#include "game.hpp"
// hays 14907
Value f140(Value P15_9518) { Globals& G = *now_; 
for (Walk t1833(listed({listed({Value(176.0), listed({Value(57.0)})}), listed({Value(266.0), listed({Value(54.0)})})})); t1833.next();) { const Value t1834 = listOf(t1833.now()); Value y_9519 = element(t1834, 0.0); Value xs_9520 = element(t1834, 1.0);
for (Walk t1835(xs_9520); t1835.next();) { Value x_9521 = t1835.now();
for (Walk t1836(listed({Value((-1.0)), Value(1.0)})); t1836.next();) { Value s2_9522 = t1836.now();
{
double r4_9523 = (less(y_9519, Value(200.0), 1) ? 46.0 : 58.0); double X_9524 = (num(s2_9522) * num(x_9521)); Value e_9525 = ({ const Value t1837[] = {Value(X_9524), Value((less(y_9519, Value(200.0), 1) ? 264.0 : 170.0)), Value(r4_9523), Value((less(y_9519, Value(200.0), 1) ? 46.0 : 58.0))}; call(G.ov3_446, undefined, t1837, uint32_t(4)); }); double Y_9526 = (less(y_9519, Value(200.0), 1) ? 264.0 : 170.0);
(void)({ const Value t1838 = P15_9518; ({ const Value t1839[] = {e_9525, listed({Value(186.0), Value(152.0), Value(86.0)})}; invoke(t1838, NM(116), SITE(832), t1839, uint32_t(2)); }); });
{ double i_9527 = 1.0;
for (; (i_9527 < 8.0); (i_9527 = (i_9527 + 1.0))) {
(void)({ const Value t1841 = P15_9518; ({ const Value t1842[] = {({ const Value t1843[] = {Value((X_9524 + (1.4 * std::sin((i_9527 * 2.0))))), Value((Y_9526 + (1.2 * std::cos((i_9527 * 3.0))))), Value(((r4_9523 * i_9527) / 8.0))}; call(G.ov3_446, undefined, t1843, uint32_t(3)); }), Value(1.0), (truthy(double(i32(i_9527) & i32(1.0))) ? listed({Value(142.0), Value(110.0), Value(56.0)}) : listed({Value(212.0), Value(180.0), Value(112.0)})), Value(0.7)}; invoke(t1841, NM(117), SITE(833), t1842, uint32_t(4)); }); });
} }
{ double i_9528 = 0.0;
for (; (i_9528 < 34.0); (i_9528 = (i_9528 + 1.0))) {
{
Value a2_9529 = add(Value((i_9528 * 2.4)), y_9519); double q2_9530 = ((r4_9523 * std::sqrt(((i_9528 + 1.0) / 35.0))) * 0.96);
(void)({ const Value t1845 = P15_9518; ({ const Value t1846[] = {glue({TX(89), ({ const Value t1847[] = {Value((X_9524 + (q2_9530 * std::cos(num(a2_9529)))))}; call(G.N2_442, undefined, t1847, uint32_t(1)); }), TX(1), ({ const Value t1848[] = {Value((Y_9526 + (q2_9530 * std::sin(num(a2_9529)))))}; call(G.N2_442, undefined, t1848, uint32_t(1)); }), TX(155), ({ const Value t1849[] = {Value((5.0 * std::sin((num(a2_9529) * 3.0))))}; call(G.N2_442, undefined, t1849, uint32_t(1)); }), TX(1), ({ const Value t1850[] = {Value((4.0 * std::cos((num(a2_9529) * 5.0))))}; call(G.N2_442, undefined, t1850, uint32_t(1)); })}), Value(0.7), (truthy(Jmod(i_9528, 3.0)) ? listed({Value(218.0), Value(188.0), Value(124.0)}) : listed({Value(128.0), Value(98.0), Value(50.0)})), Value(0.7)}; invoke(t1845, NM(117), SITE(834), t1846, uint32_t(4)); }); });
}
} }
(void)({ const Value t1851 = P15_9518; ({ const Value t1852[] = {e_9525, Value((Y_9526 - r4_9523)), Value((Y_9526 + r4_9523)), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t1851, NM(127), SITE(835), t1852, uint32_t(4)); }); });
(void)({ const Value t1853 = P15_9518; ({ const Value t1854[] = {e_9525, Value(0.7), listed({Value(80.0), Value(60.0), Value(30.0)}), Value(0.7)}; invoke(t1853, NM(117), SITE(836), t1854, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t1855 = P15_9518; ({ const Value t1856[] = {TX(156), Value(2.2), listed({Value(196.0), Value(116.0), Value(40.0)}), Value(1.0)}; invoke(t1855, NM(128), SITE(837), t1856, uint32_t(4)); }); });
return undefined;
}
// moto 23813
Value f275(Value st6_10613) { Globals& G = *now_; 
const Value t3795 = listOf(({ const Value t3793 = ({ const Value t3791 = ({ const Value t3789 = st6_10613; ({ const Value t3790[] = {Value(5.0)}; invoke(t3789, NM(74), SITE(1937), t3790, uint32_t(1)); }); }); ({ const Value t3792[] = {TX(255)}; invoke(t3791, NM(20), SITE(1938), t3792, uint32_t(1)); }); }); ({ const Value t3794[] = {Value(function(w276, "", 1, {}, 2))}; invoke(t3793, NM(16), SITE(1939), t3794, uint32_t(1)); }); })); Value a2_10614 = element(t3795, 0.0); Value rim4_10615 = element(t3795, 1.0); Value disc2_10616 = element(t3795, 2.0); Value hub2_10617 = element(t3795, 3.0); Value laced_10618 = ({ const Value t3796 = a2_10614; ({ const Value t3797[] = {TX(269)}; invoke(t3796, NM(201), SITE(1940), t3797, uint32_t(1)); }); }); double n3_10619 = (truthy(laced_10618) ? num(element(({ const Value t3798 = a2_10614; ({ const Value t3799[] = {TX(67)}; invoke(t3798, NM(20), SITE(1941), t3799, uint32_t(1)); }); }), 1.0)) : 0.0); Value plate6_10620 = construct(global(NM(274), SITE(1942)), nullptr, uint32_t(0)); Value hole5_10621 = construct(global(NM(274), SITE(1943)), nullptr, uint32_t(0)); const Value t3803 = listOf(({ const Value t3801 = ({ const Value t3800 = hub2_10617; truthy(t3800) ? t3800 : TX(270); }); ({ const Value t3802[] = {TX(1)}; invoke(t3801, NM(20), SITE(1944), t3802, uint32_t(1)); }); })); Value hr_10622 = element(t3803, 0.0); Value t3804 = element(t3803, 1.0); if (t3804.undef()) t3804 = TX(271); Value hm_10623 = t3804; Value p_10624 = construct(global(NM(274), SITE(1945)), nullptr, uint32_t(0)); Value q2_10625 = construct(global(NM(274), SITE(1946)), nullptr, uint32_t(0));
if (truthy(laced_10618)) {
{ double i_10627 = 0.0;
for (; (i_10627 < n3_10619); (i_10627 = (i_10627 + 1.0))) {
{
double t_10628 = (({ double t3806 = i_10627; (t3806 * G.TAU6_678); }) / n3_10619); double g_10629 = ((Jmod(i_10627, 4.0) < 2.0) ? 1.0 : (-1.0)); double h4_10630 = 0.2; double b_10631 = (t_10628 + (g_10629 * 0.98));
(void)({ const Value t3807 = p_10624; ({ const Value t3808[] = {Value((h4_10630 * std::cos(b_10631))), Value((h4_10630 * std::sin(b_10631)))}; invoke(t3807, NM(326), SITE(1947), t3808, uint32_t(2)); }); });
(void)({ const Value t3809 = p_10624; ({ const Value t3810[] = {Value((0.95 * std::cos(t_10628))), Value((0.95 * std::sin(t_10628)))}; invoke(t3809, NM(276), SITE(1948), t3810, uint32_t(2)); }); });
if ((Jmod(i_10627, 4.0) == 0.0)) {
{
(void)({ const Value t3811 = q2_10625; ({ const Value t3812[] = {Value((0.1 * std::cos(t_10628))), Value((0.1 * std::sin(t_10628)))}; invoke(t3811, NM(326), SITE(1949), t3812, uint32_t(2)); }); });
(void)({ const Value t3813 = q2_10625; ({ const Value t3814[] = {Value((0.95 * std::cos(t_10628))), Value((0.95 * std::sin(t_10628)))}; invoke(t3813, NM(276), SITE(1950), t3814, uint32_t(2)); }); });
}
}
}
} }
} else {
{
(void)({ const Value t3815 = plate6_10620; ({ const Value t3816[] = {Value(1.0), Value(0.0)}; invoke(t3815, NM(326), SITE(1951), t3816, uint32_t(2)); }); });
(void)({ const Value t3817 = plate6_10620; ({ const Value t3818[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t3817, NM(275), SITE(1952), t3818, uint32_t(5)); }); });
(void)({ const Value t3819 = plate6_10620; invoke(t3819, NM(277), SITE(1953), nullptr, uint32_t(0)); });
(void)f250(plate6_10620, hole5_10621, element(({ const Value t3822 = ({ const Value t3820 = a2_10614; ({ const Value t3821[] = {Value(5.0)}; invoke(t3820, NM(74), SITE(1954), t3821, uint32_t(1)); }); }); ({ const Value t3823[] = {TX(254)}; invoke(t3822, NM(20), SITE(1955), t3823, uint32_t(1)); }); }), 0.0), Value(true));
(void)f250(p_10624, q2_10625, ({ const Value t3824 = a2_10614; ({ const Value t3825[] = {Value(5.0)}; invoke(t3824, NM(74), SITE(1956), t3825, uint32_t(1)); }); }), Value(true));
}
}
return ({ const Value t3826 = global(NM(50), SITE(1957)); ({ const Value t3827[] = {listed({p_10624, q2_10625, Value(0.0)}), made(SHAPE(39), {made(SHAPE(40), {laced_10618, Value(n3_10619), plate6_10620, ({ const Value t3829 = ({ const Value t3828[] = {rim4_10615}; call(global(NM(352), SITE(1958)), undefined, t3828, uint32_t(1)); }); truthy(t3829) ? t3829 : Value(1.6); }), element(({ const Value t3831 = ({ const Value t3830 = rim4_10615; truthy(t3830) ? t3830 : TX(2); }); ({ const Value t3832[] = {TX(1)}; invoke(t3831, NM(20), SITE(1959), t3832, uint32_t(1)); }); }), 1.0), (truthy(disc2_10616) ? ({ const Value t3835 = ({ const Value t3833 = disc2_10616; ({ const Value t3834[] = {TX(1)}; invoke(t3833, NM(20), SITE(1960), t3834, uint32_t(1)); }); }); ({ const Value t3836[] = {global(NM(305), SITE(1961))}; invoke(t3835, NM(16), SITE(1962), t3836, uint32_t(1)); }); }) : null), Value(num(hr_10622)), hm_10623})})}; invoke(t3826, NM(55), SITE(1963), t3827, uint32_t(2)); }); });
}
// rim4 24107
Value f313(Value q2_10817, Value P15_10736, Value lv_10732, double W9_10744, Value edge7_10752, Value ctx_10719, Value lit8_10754, double fin2_10734, double u_10745, Value base11_10747, Value topL_10750, Value footL_10751, Value lum2_10740, Value fill_10739, Value d_10726) { 
(void)f309(q2_10817, lit8_10754, ctx_10719, W9_10744, lv_10732, fin2_10734, u_10745, base11_10747, P15_10736, topL_10750, footL_10751, lum2_10740, fill_10739, d_10726);
(void)f303(Value((truthy(({ const Value t4377 = P15_10736; !truthy(t4377) ? t4377 : Value(less(lv_10732, Value(2.0), 0)); })) ? (W9_10744 * 0.9) : W9_10744)), Value(0.95), u_10745, ctx_10719, base11_10747);
(void)({ const Value t4378 = edge7_10752; set(ctx_10719, NM(289), t4378, SITE(2433)); t4378; });
(void)({ const Value t4379 = ctx_10719; ({ const Value t4380[] = {q2_10817}; invoke(t4379, NM(291), SITE(2434), t4380, uint32_t(1)); }); });
return undefined;
}
// oval 39673
Value w488(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11882 = c.fn->held_()[0]; const Value X_11893 = c.fn->held_()[1]; const Value Y_11894 = c.fn->held_()[2]; const double m3_11887 = num(c.fn->held_()[3]); const Value col_11898 = c.fn->held_()[4]; const bool edge7_11896 = truthy(c.fn->held_()[5]); const Value ink2_11891 = c.fn->held_()[6]; const double w0_11895 = num(c.fn->held_()[7]); const Value x_11889 = c.fn->held_()[8]; Box* ox_11899 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_11888 = c.fn->held_()[10]; const double y_11890 = num(c.fn->held_()[11]); const Value mat5_11892 = c.fn->held_()[12];  Value a2_11936 = c[0]; Value b_11937 = c[1]; Value rx_11938 = c[2]; Value ry_11939 = c[3]; Value q2_11940 = c[4]; Value t6772 = c[5]; if (t6772.undef()) t6772 = Value(true); Value s2_11941 = t6772; 
(void)({ const Value t6773 = c2_11882; invoke(t6773, NM(119), SITE(4237), nullptr, uint32_t(0)); });
(void)({ const Value t6774 = c2_11882; ({ const Value t6775[] = {f478(a2_11936, x_11889, ox_11899, m3_11887, dir_11888), Value(f479(b_11937, y_11890, m3_11887)), Value(Jmax(0.5, (num(rx_11938) * m3_11887))), Value(Jmax(0.5, (num(ry_11939) * m3_11887))), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t6774, NM(324), SITE(4238), t6775, uint32_t(7)); }); });
if (truthy(q2_11940)) {
{
(void)({ const Value t6776 = f480(q2_11940, mat5_11892); set(c2_11882, NM(27), t6776, SITE(4239)); t6776; });
(void)({ const Value t6777 = c2_11882; invoke(t6777, NM(204), SITE(4240), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6778 = s2_11941; !truthy(t6778) ? t6778 : Value((edge7_11896 || !truthy(q2_11940))); }))) {
{
(void)({ const Value t6779 = ink2_11891; set(c2_11882, NM(289), t6779, SITE(4241)); t6779; });
(void)({ const double t6780 = w0_11895; set(c2_11882, NM(290), Value(t6780), SITE(4242)); t6780; });
(void)({ const Value t6781 = c2_11882; invoke(t6781, NM(291), SITE(4243), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// plate3 42193
Value f577(Value K2_12758, Value B14_12759, Value q2_12760) { Globals& G = *now_; 
Value n3_12761 = get(get(K2_12758, NM(207), SITE(5208)), NM(65), SITE(5209)); Value size2_12763 = ({ const Value t8356[] = {get(q2_12760, NM(174), SITE(5210)), Value((num(get(q2_12760, NM(4), SITE(5211))) - 0.5)), Value((num(get(q2_12760, NM(140), SITE(5212))) * 0.78))}; call(G.fitOf_1007, undefined, t8356, uint32_t(3)); });
if (truthy(get(q2_12760, NM(635), SITE(5213)))) {
(void)({ const Value t8357 = B14_12759; ({ const Value t8358[] = {Value(((-num(get(q2_12760, NM(4), SITE(5214)))) / 2.0)), Value(0.0), get(q2_12760, NM(4), SITE(5215)), get(q2_12760, NM(140), SITE(5216)), (less(n3_12761, Value(0.01), 1) ? ({ const Value t8359 = K2_12758; ({ const Value t8360[] = {f578(get(q2_12760, NM(635), SITE(5217)), K2_12758), ({ const Value t8361 = get(q2_12760, NM(476), SITE(5218)); truthy(t8361) ? t8361 : get(q2_12760, NM(635), SITE(5219)); }), Value(((truthy(get(q2_12760, NM(476), SITE(5220))) ? 0.9 : 0.5) * num(n3_12761)))}; invoke(t8359, NM(556), SITE(5221), t8360, uint32_t(3)); }); }) : f578(get(q2_12760, NM(635), SITE(5222)), K2_12758)), Value(false)}; invoke(t8357, NM(120), SITE(5223), t8358, uint32_t(6)); }); });
}
if (truthy(({ const Value t8362 = get(q2_12760, NM(452), SITE(5224)); !truthy(t8362) ? t8362 : Value(less(n3_12761, Value(0.3), 0)); }))) {
(void)({ const Value t8363[] = {B14_12759, get(q2_12760, NM(174), SITE(5225)), Value(0.0), Value((({ Value t8364 = get(q2_12760, NM(140), SITE(5226)); (num(t8364) - (num(size2_12763) * 0.72)); }) / 2.0)), size2_12763, ({ const Value t8365 = K2_12758; ({ const Value t8366[] = {f578(get(q2_12760, NM(452), SITE(5227)), K2_12758)}; invoke(t8365, NM(555), SITE(5228), t8366, uint32_t(1)); }); })}; call(G.edged_1321, undefined, t8363, uint32_t(6)); });
}
(void)({ const Value t8367 = B14_12759; ({ const Value t8368[] = {get(q2_12760, NM(174), SITE(5229)), Value(0.0), Value((({ Value t8369 = get(q2_12760, NM(140), SITE(5230)); (num(t8369) - (num(size2_12763) * 0.72)); }) / 2.0)), size2_12763, ({ const Value t8370 = K2_12758; ({ const Value t8371[] = {(less(n3_12761, Value(0.01), 1) ? ({ const Value t8372 = K2_12758; ({ const Value t8373[] = {f578(get(q2_12760, NM(190), SITE(5231)), K2_12758), ({ const Value t8374 = get(q2_12760, NM(66), SITE(5232)); truthy(t8374) ? t8374 : get(q2_12760, NM(190), SITE(5233)); }), Value((0.85 * num(n3_12761)))}; invoke(t8372, NM(556), SITE(5234), t8373, uint32_t(3)); }); }) : f578(get(q2_12760, NM(190), SITE(5235)), K2_12758)), Value(1.0)}; invoke(t8370, NM(555), SITE(5236), t8371, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t8367, NM(39), SITE(5237), t8368, uint32_t(7)); }); });
return undefined;
}
// function 44597
Value w618(const Call& c) { (void)c;   const double up6_13132 = num(c.fn->held_()[0]);  Value v_13135 = c[0]; 
return Value((num(v_13135) * up6_13132));
}
// function 48892
Value w715(const Call& c) { (void)c;     Value q2_13754 = c[0]; 
return element(q2_13754, 0.0);
}
// free4 48966
Value f731(Value x_13809, double r4_13810, Value out10_13796, Value was_13804, Value what_13798) { 
return ({ const Value t10656 = ({ const bool t10653 = (less(x_13809, Value(4000.0), 1) && less(x_13809, Value((num(get(out10_13796, NM(207), SITE(6609))) - 4000.0)), 0)); !t10653 ? Value(t10653) : ({ const Value t10651 = was_13804; ({ const Value t10652[] = {Value(function(w732, "", 1, {x_13809}, 2))}; invoke(t10651, NM(597), SITE(6610), t10652, uint32_t(1)); }); }); }); !truthy(t10656) ? t10656 : Value(!truthy(({ const Value t10654 = get(out10_13796, NM(663), SITE(6611)); ({ const Value t10655[] = {Value(function(w733, "", 1, {x_13809, what_13798, Value(r4_13810)}, 2))}; invoke(t10654, NM(73), SITE(6612), t10655, uint32_t(1)); }); }))); });
}
// function 48562
Value w747(const Call& c) { Globals& G = *now_; (void)c;   Box* JOURNEYS_13434 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_13870 = c.fn->held_()[1]; Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
Value list6_13871 = element(JOURNEYS_13434->v, f744(j_13870, JOURNEYS_13434, seed2_13430)); Value raw_13872 = ({ const Value t10748 = list6_13871; ({ const Value t10749[] = {Value(function(w748, "", 2, {Value(reinterpret_cast<uint64_t>(seed2_13430), 0), j_13870}, 2))}; invoke(t10748, NM(16), SITE(6704), t10749, uint32_t(1)); }); }); Value sum5_13873 = ({ const Value t10750 = raw_13872; ({ const Value t10751[] = {Value(function(w749, "", 2, {}, 2))}; invoke(t10750, NM(132), SITE(6705), t10751, uint32_t(1)); }); }); Value out10_13874 = Value(array());
Box* s2_13875 = box(Value((num(j_13870) * G.J2_1470)));
(void)({ const Value t10752 = list6_13871; ({ const Value t10753[] = {Value(function(w750, "", 2, {raw_13872, sum5_13873, out10_13874, Value(reinterpret_cast<uint64_t>(s2_13875), 0), j_13870}, 2))}; invoke(t10752, NM(21), SITE(6706), t10753, uint32_t(1)); }); });
(void)({ Value t10757 = element(out10_13874, (num(lengthOf(out10_13874, SITE(6709))) - 1.0)); ({ const double t10756 = ({ double t10755 = ({ Value t10754 = add(j_13870, Value(1.0)); (num(t10754) * G.J2_1470); }); (t10755 - num(get(element(out10_13874, (num(lengthOf(out10_13874, SITE(6707))) - 1.0)), NM(486), SITE(6708)))); }); set(t10757, NM(207), Value(t10756), SITE(6710)); t10756; }); });
return out10_13874;
}
// function 49063
Value w792(const Call& c) { (void)c;   Box* c2_13993 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_13440 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_13434 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_13432 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* REG_13433 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value r4_13996 = Value(array());
Value e_13998 = f788(f753(c2_13993->v, journeys9_13440, JOURNEYS_13434, seed2_13430), land2_13432, REG_13433, seed2_13430);
{ double i_14004 = 1.0;
for (; ({ double t10926 = i_14004; less(Value(t10926), lengthOf(get(c2_13993->v, NM(732), SITE(6861)), SITE(6862)), 0); }); (i_14004 = (i_14004 + 1.0))) {
(void)({ Value t10931 = ({ Value t10928 = get(c2_13993->v, NM(486), SITE(6863)); add(t10928, get(({ Value t10927 = get(c2_13993->v, NM(732), SITE(6864)); element(t10927, i_14004); }), NM(7), SITE(6865))); }); Value t10932 = get(({ Value t10929 = get(c2_13993->v, NM(732), SITE(6866)); element(t10929, (i_14004 - 1.0)); }), NM(80), SITE(6867)); f793(t10931, t10932, get(({ Value t10930 = get(c2_13993->v, NM(732), SITE(6868)); element(t10930, i_14004); }), NM(80), SITE(6869)), r4_13996); });
} }
if (!equal(e_13998, get(({ const Value t10933 = get(c2_13993->v, NM(732), SITE(6870)); ({ const Value t10934[] = {Value((-1.0))}; invoke(t10933, NM(81), SITE(6871), t10934, uint32_t(1)); }); }), NM(80), SITE(6872)))) {
(void)({ Value t10937 = get(c2_13993->v, NM(101), SITE(6873)); f793(t10937, get(({ const Value t10935 = get(c2_13993->v, NM(732), SITE(6874)); ({ const Value t10936[] = {Value((-1.0))}; invoke(t10935, NM(81), SITE(6875), t10936, uint32_t(1)); }); }), NM(80), SITE(6876)), e_13998, r4_13996); });
}
return r4_13996;
}
// plan 49450
Value f835(Value o_14219, double d_14220, Value acc_14221, double top3_14222, Value kind3_14223) { Globals& G = *now_; 
Value c2_14224 = ({ const Value t11160[] = {o_14219}; call(G.share_1528, undefined, t11160, uint32_t(1)); }); double fast_14225 = (num(element(G.FAST_1522, kind3_14223)) * num(c2_14224)); double most2_14226 = ({ double t11162 = (num(acc_14221) * G.LANE2_1520); Jmin(t11162, ({ double t11161 = G.G3_1519; (t11161 * std::tan((num(element(G.MOST4_1523, kind3_14223)) * num(c2_14224)))); })); }); double v_14227 = ({ Value t11164 = ({ const Value t11163 = get(o_14219, NM(786), SITE(7035)); truthy(t11163) ? t11163 : Value(0.0); }); (num(t11164) * G.LANE2_1520); }); double a2_14228 = ({ double t11165 = G.G3_1519; (t11165 * std::tan(num(get(o_14219, NM(787), SITE(7036))))); }); double j_14229 = ({ double t11168 = ({ Value t11166 = get(o_14219, NM(278), SITE(7037)); (num(t11166) * G.G3_1519); }); (t11168 * (1.0 + ({ double t11167 = ((a2_14228 * a2_14228) / G.G3_1519); (t11167 / G.G3_1519); }))); }); double V5_14230 = (Jmax((top3_14222 * G.LANE2_1520), std::fabs(v_14227)) * 1.05); double A3_14231 = (Jmax(most2_14226, std::fabs(a2_14228)) * 1.03); double F6_14232 = (Jmax(fast_14225, std::fabs(num(get(o_14219, NM(278), SITE(7038))))) * 1.03);
Value best2_14233 = null; double least_14234 = 1000000000.0; double T6_14235 = Jmax(0.35, (num(({ const Value t11169[] = {Value(std::fabs(d_14220)), Value(most2_14226), Value((top3_14222 * G.LANE2_1520)), Value(fast_14225)}; call(G.secs_1529, undefined, t11169, uint32_t(4)); })) * (((d_14220 * v_14227) > 0.0) ? 0.5 : 1.0)));
double lo_14236 = Jmin(0.0, d_14220); double hi_14237 = Jmax(0.0, d_14220); double u_14238 = Jsign(v_14227); double tr_14239 = (0.3 + ((Jmax(0.0, (a2_14228 * u_14238)) / G.G3_1519) / fast_14225)); double vp_14240 = (std::fabs(v_14227) + ((Jmax(0.0, (a2_14228 * u_14238)) * tr_14239) / 2.0)); double more8_14241 = ((0.15 + (vp_14240 * tr_14239)) + (((vp_14240 * vp_14240) / 2.0) / most2_14226));
{ double n3_14242 = 0.0;
for (; (n3_14242 < 26.0); (n3_14242 = (n3_14242 + 1.0)), (void)(T6_14235 = (T6_14235 * 1.09))) {
{
Value C7_14243 = ({ const Value t11171[] = {Value(d_14220), Value(v_14227), Value(a2_14228), Value(j_14229), Value(T6_14235)}; call(G.curve3_1530, undefined, t11171, uint32_t(5)); });
double bad_14244 = (({ double t11174 = (std::fabs(num(({ const Value t11172[] = {Value(a2_14228), Value(({ double t11173 = (24.0 * num(element(get(C7_14243, NM(186), SITE(7039)), 0.0))); (t11173 / Jpow(T6_14235, 4.0)); }))}; call(G.tipOf_1532, undefined, t11172, uint32_t(2)); }))) / fast_14225); (t11174 / G.SOFT2_1524); }) / 1.6);
{ double i_14245 = 1.0;
for (; ((i_14245 < 14.0) && ({ double t11176 = bad_14244; (t11176 < least_14234); })); (i_14245 = (i_14245 + 1.0))) {
{
const Value t11178 = listOf(({ const Value t11177[] = {C7_14243, Value((i_14245 / 14.0))}; call(G.at4_1531, undefined, t11177, uint32_t(2)); })); Value x_14246 = element(t11178, 0.0); Value q2_14247 = element(t11178, 1.0); Value r4_14248 = element(t11178, 2.0); Value s2_14249 = element(t11178, 3.0);
(void)(bad_14244 = ({ double t11181 = bad_14244; double t11182 = (std::fabs(num(({ const Value t11179[] = {r4_14248, s2_14249}; call(G.tipOf_1532, undefined, t11179, uint32_t(2)); }))) / F6_14232); Jmax(Jmax(Jmax(Jmax(t11181, (std::fabs(num(q2_14247)) / V5_14230)), (std::fabs(num(r4_14248)) / A3_14231)), t11182), ((({ double t11180 = (lo_14236 - num(x_14246)); Jmax(t11180, (num(x_14246) - hi_14237)); }) - (((d_14220 * v_14227) < 0.0) ? more8_14241 : 0.0)) / 0.25)); }));
}
} }
if (({ double t11183 = bad_14244; (t11183 < least_14234); })) {
{
(void)(least_14234 = bad_14244);
(void)(best2_14233 = C7_14243);
}
}
if ((bad_14244 <= 1.0)) {
break;
}
}
} }
return best2_14233;
}
// stand 50003
Value f854(Value k_14435, Value rear2_14436, Value s2_14437, Value dir_14438, Value H7_14439) { 
const Value t11675 = f852(k_14435, rear2_14436); needObject(t11675); Value parts5_14440 = get(t11675, NM(798), SITE(7405)); Value mid6_14441 = get(t11675, NM(58), SITE(7406)); const Value t11676 = listOf(parts5_14440); Value q2_14443 = element(t11676, 0.0); Value r4_14444 = element(t11676, 1.0);
const Value t11677 = listOf(f856(get(q2_14443, NM(4), SITE(7407)), undefined)); Value xa_14447 = element(t11677, 0.0); Value xb_14448 = element(t11677, 1.0); const Value t11683 = listOf(({ Value t11680 = f855(xa_14447, s2_14437, dir_14438, mid6_14441); Value t11681 = ({ const Value t11678[] = {f855(xa_14447, s2_14437, dir_14438, mid6_14441)}; call(H7_14439, undefined, t11678, uint32_t(1)); }); Value t11682 = f855(xb_14448, s2_14437, dir_14438, mid6_14441); f858(t11680, t11681, t11682, ({ const Value t11679[] = {f855(xb_14448, s2_14437, dir_14438, mid6_14441)}; call(H7_14439, undefined, t11679, uint32_t(1)); })); })); Value g_14449 = element(t11683, 0.0); Value y_14450 = element(t11683, 1.0); Value out10_14451 = listed({made(SHAPE(146), {q2_14443, f855(Value(0.0), s2_14437, dir_14438, mid6_14441), ({ const Value t11684[] = {f855(Value(0.0), s2_14437, dir_14438, mid6_14441)}; call(y_14450, undefined, t11684, uint32_t(1)); }), Value(std::atan(num(g_14449)))})});
if (!truthy(r4_14444)) {
return out10_14451;
}
Value Xp_14452 = f855(element(get(q2_14443, NM(418), SITE(7408)), 0.0), s2_14437, dir_14438, mid6_14441); Value hp_14453 = ({ const Value t11685[] = {Xp_14452}; call(y_14450, undefined, t11685, uint32_t(1)); }); Value w_14454 = ({ Value t11686 = get(r4_14444, NM(4), SITE(7409)); f856(t11686, element(get(q2_14443, NM(418), SITE(7410)), 0.0)); }); Value Xw_14455 = f855(Value((num(({ Value t11687 = element(w_14454, 0.0); add(t11687, element(w_14454, 1.0)); })) / 2.0)), s2_14437, dir_14438, mid6_14441); const Value t11689 = listOf(f858(Xw_14455, ({ const Value t11688[] = {Xw_14455}; call(H7_14439, undefined, t11688, uint32_t(1)); }), Xp_14452, hp_14453)); Value g2_14456 = element(t11689, 0.0);
(void)({ const Value t11690 = out10_14451; ({ const Value t11691[] = {made(SHAPE(146), {r4_14444, Xp_14452, hp_14453, Value(std::atan(num(g2_14456)))})}; invoke(t11690, NM(2), SITE(7411), t11691, uint32_t(1)); }); });
return out10_14451;
}
// inside5 52187
Value f898(Value p_14802, Value q2_14803) { 
double a2_14804 = ({ double t12557 = ({ Value t12555 = get(p_14802, NM(103), SITE(8178)); (num(t12555) - num(get(p_14802, NM(140), SITE(8179)))); }); Jmax(t12557, ({ Value t12556 = get(q2_14803, NM(103), SITE(8180)); (num(t12556) - num(get(q2_14803, NM(140), SITE(8181)))); })); }); double b_14805 = ({ Value t12560 = ({ Value t12558 = get(p_14802, NM(103), SITE(8182)); add(t12558, get(p_14802, NM(140), SITE(8183))); }); Jmin(num(t12560), num(({ Value t12559 = get(q2_14803, NM(103), SITE(8184)); add(t12559, get(q2_14803, NM(140), SITE(8185))); }))); });
if ((b_14805 <= a2_14804)) {
return null;
}
double ya_14807 = f899(a2_14804, q2_14803, p_14802); double yb_14808 = f899(b_14805, q2_14803, p_14802); double side8_14809 = (((ya_14807 + yb_14808) >= 0.0) ? 1.0 : (-1.0));
return made(SHAPE(154), {Value((num(({ Value t12561 = get(p_14802, NM(4), SITE(8186)); add(t12561, get(q2_14803, NM(4), SITE(8187))); })) - Jmin((ya_14807 * side8_14809), (yb_14808 * side8_14809)))), Value(side8_14809), Value((b_14805 - a2_14804)), Value(({ Value t12562 = get(q2_14803, NM(103), SITE(8188)); less(t12562, get(p_14802, NM(103), SITE(8189)), 1); }))});
}
// squeegee 57433
Value w995(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value line10_15328 = c.fn->held_()[3]; const Value c2_15324 = c.fn->held_()[4]; const Value w_15325 = c.fn->held_()[5];   
(void)({ Value t14008 = listed({listed({Value((num(x_15335) - 0.22)), Value((num(y_15336) - 0.16))}), listed({add(x_15335, Value(0.06)), add(y_15336, Value(0.05))})}); f964(t14008, 0.025, ({ const Value t14007[] = {TX(828)}; call(tint4_15327, undefined, t14007, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
(void)({ Value t14010 = listed({listed({add(x_15335, Value(0.04)), add(y_15336, Value(0.13))}), listed({add(x_15335, Value(0.1)), Value((num(y_15336) - 0.06))})}); f964(t14010, 0.05, ({ const Value t14009[] = {TX(829)}; call(tint4_15327, undefined, t14009, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
return undefined;
}
// function 58429
Value w1086(const Call& c) { (void)c;   Box* c2_15416 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_15422 = c.fn->held_()[1];   
(void)({ const Value t15244 = c2_15416->v; ({ const Value t15245[] = {get(q2_15422, NM(365), SITE(9700))}; invoke(t15244, NM(291), SITE(9701), t15245, uint32_t(1)); }); });
if (truthy(get(q2_15422, NM(89), SITE(9702)))) {
{
(void)f1085(q2_15422, c2_15416);
(void)({ const Value t15246 = c2_15416->v; invoke(t15246, NM(291), SITE(9703), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// l 62314
Value f1205(Value d_16702, Value n3_16692, Value F6_16689, Value S44_16682, Value y12_16691, Value M7_16693, Value ym_16694, Value N8_16688, Value y02_16690) { 
return (truthy(n3_16692) ? ({ const Value t18885 = listed({listed({F6_16689, get(S44_16682, NM(60), SITE(11975)), y12_16691}), listed({M7_16693, get(S44_16682, NM(60), SITE(11976)), ym_16694}), listed({N8_16688, add(get(S44_16682, NM(60), SITE(11977)), n3_16692), y02_16690}), listed({N8_16688, Value((num(get(S44_16682, NM(129), SITE(11978))) - num(n3_16692))), y02_16690}), listed({M7_16693, get(S44_16682, NM(129), SITE(11979)), ym_16694}), listed({F6_16689, get(S44_16682, NM(129), SITE(11980)), y12_16691})}); ({ const Value t18886[] = {Value(function(w1206, "", 1, {d_16702}, 2))}; invoke(t18885, NM(16), SITE(11981), t18886, uint32_t(1)); }); }) : ({ const Value t18887 = listed({listed({F6_16689, get(S44_16682, NM(60), SITE(11982)), y12_16691}), listed({N8_16688, get(S44_16682, NM(60), SITE(11983)), y02_16690}), listed({N8_16688, get(S44_16682, NM(129), SITE(11984)), y02_16690}), listed({F6_16689, get(S44_16682, NM(129), SITE(11985)), y12_16691})}); ({ const Value t18888[] = {Value(function(w1207, "", 1, {d_16702}, 2))}; invoke(t18887, NM(16), SITE(11986), t18888, uint32_t(1)); }); }));
}
// function 63293
Value w1275(const Call& c) { (void)c;   const Value near15_17055 = c.fn->held_()[0]; const Value i_17040 = c.fn->held_()[1];  Value X_17086 = c[0]; 
return add(f1267(X_17086, i_17040), Value(0.25));
}
// function 64124
Value w1382(const Call& c) { (void)c;   const Value c2_17441 = c.fn->held_()[0];   
return ({ const Value t21011 = c2_17441; ({ const Value t21012[] = {Value(function(w1383, "", 1, {}, 2))}; invoke(t21011, NM(597), SITE(13270), t21012, uint32_t(1)); }); });
}
// function 64153
static Sleeper g1386(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17460 = c[0]; 
Value o_17461 = ({ const Value t21055 = S44_17460; ({ const Value t21056[] = {TX(1206), TX(13)}; invoke(t21055, NM(1129), SITE(13305), t21056, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21057 = o_17461; ({ const Value t21058[] = {Value((num(get(S44_17460, NM(7), SITE(13306))) - 2.0)), get(S44_17460, NM(493), SITE(13307))}; invoke(t21057, NM(1127), SITE(13308), t21058, uint32_t(2)); }); })});
(void)({ const double t21059 = 1.0; set(o_17461, NM(370), Value(t21059), SITE(13309)); t21059; });
Value c2_17462 = ({ const Value t21060 = S44_17460; ({ const Value t21061[] = {TX(998), add(get(S44_17460, NM(7), SITE(13310)), Value(1.4)), get(S44_17460, NM(493), SITE(13311))}; invoke(t21060, NM(411), SITE(13312), t21061, uint32_t(3)); }); });
{ double i_17463 = 0.0;
for (; (i_17463 < 3.0); (i_17463 = (i_17463 + 1.0))) {
{
(void)(co_await Each{({ const Value t21063 = o_17461; ({ const Value t21064[] = {TX(1413), Value(3.0), made(SHAPE(181), {TX(1127)})}; invoke(t21063, NM(1131), SITE(13313), t21064, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21065 = o_17461; ({ const Value t21066[] = {TX(1390), Value(1.2), made(SHAPE(181), {TX(1127)})}; invoke(t21065, NM(1131), SITE(13314), t21066, uint32_t(3)); }); })});
if ((i_17463 == 2.0)) {
{
(void)({ const Value t21067 = S44_17460; ({ const Value t21068[] = {TX(1236), Value((-20.0)), o_17461}; invoke(t21067, NM(1113), SITE(13315), t21068, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21069 = o_17461; ({ const Value t21070[] = {TX(1236), Value(2.0)}; invoke(t21069, NM(1131), SITE(13316), t21070, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t21071 = o_17461; ({ const Value t21072[] = {TX(1382), Value(1.3)}; invoke(t21071, NM(1131), SITE(13317), t21072, uint32_t(2)); }); })});
}
}
} }
(void)({ const bool t21073 = true; set(c2_17462, NM(1135), Value(t21073), SITE(13318)); t21073; });
(void)(co_await Each{({ const Value t21074 = o_17461; ({ const Value t21075[] = {Value((-1.0))}; invoke(t21074, NM(143), SITE(13319), t21075, uint32_t(1)); }); })});
co_return undefined;
}
Value w1386(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1386(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64211
Value w1395(const Call& c) { (void)c;   const Value S44_17477 = c.fn->held_()[0];  Value b_17480 = c[0]; Value i_17481 = c[1]; 
return ({ const Value t21204 = b_17480; ({ const Value t21205[] = {({ Value t21206 = add(get(S44_17477, NM(7), SITE(13399)), Value(0.8)); add(t21206, Value((num(i_17481) * 0.7))); }), get(S44_17477, NM(493), SITE(13400))}; invoke(t21204, NM(1127), SITE(13401), t21205, uint32_t(2)); }); });
}
// function 65458
Value w1589(const Call& c) { (void)c;     Value a2_17903 = c[0]; 
return Value(({ const bool t24081 = true; set(a2_17903, NM(1158), Value(t24081), SITE(15354)); t24081; }));
}
// toilet 66318
static Sleeper g1673(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18088 = c[0]; Value a2_18089 = c[1]; Value t25567 = c[2]; if (t25567.undef()) t25567 = ({ const Value t25568 = S44_18088; ({ const Value t25569[] = {Value(15.0), Value(40.0)}; invoke(t25568, NM(126), SITE(16416), t25569, uint32_t(2)); }); }); Value secs2_18090 = t25567; 
(void)(co_await Each{({ const Value t25570 = a2_18089; ({ const Value t25571[] = {get(G.WC_2107, NM(1073), SITE(16417)), get(G.Z_2151, NM(621), SITE(16418))}; invoke(t25570, NM(1127), SITE(16419), t25571, uint32_t(2)); }); })});
(void)({ const Value t25572 = S44_18088; ({ const Value t25573[] = {TX(1580), Value((-26.0)), a2_18089}; invoke(t25572, NM(1113), SITE(16420), t25573, uint32_t(3)); }); });
(void)({ const bool t25574 = true; set(a2_18089, NM(1158), Value(t25574), SITE(16421)); t25574; });
(void)({ const Value t25575 = S44_18088; ({ const Value t25576[] = {TX(1617), Value((-28.0)), ({ const Value t25577[] = {S44_18088}; call(G.wc_2142, undefined, t25577, uint32_t(1)); }), Value((num(secs2_18090) * 0.8))}; invoke(t25575, NM(1113), SITE(16422), t25576, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25578 = S44_18088; ({ const Value t25579[] = {secs2_18090}; invoke(t25578, NM(1069), SITE(16423), t25579, uint32_t(1)); }); })});
(void)({ const bool t25580 = false; set(a2_18089, NM(1158), Value(t25580), SITE(16424)); t25580; });
(void)({ const Value t25581 = S44_18088; ({ const Value t25582[] = {TX(1618), Value((-24.0)), a2_18089}; invoke(t25581, NM(1113), SITE(16425), t25582, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25583 = a2_18089; ({ const Value t25584[] = {TX(1133), Value(1.6), made(SHAPE(272), {Value((-1.0))})}; invoke(t25583, NM(1131), SITE(16426), t25584, uint32_t(3)); }); })});
co_return undefined;
}
Value w1673(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1673(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// O2 66972
Value f1753(Value id_18326, double r4_18327, Value o_18328, Value f3_18329, Value P15_18322) { 
return ({ const Value t27007[] = {id_18326, Value(r4_18327), ({ Obj* t27008 = object(5); t27008->put(NM(1111), listed({TX(191)})); t27008->put(NM(606), Value(1.0)); t27008->put(NM(1126), Value(1.0)); t27008->put(NM(754), Value(true)); copyInto(t27008, o_18328); Value{t27008}; }), f3_18329}; call(P15_18322, undefined, t27007, uint32_t(4)); });
}
// function 66973
static Sleeper g1756(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18335 = c[0]; 
Value from4_18336 = ({ const Value t27010 = S44_18335; ({ const Value t27011[] = {TX(13), TX(9)}; invoke(t27010, NM(1128), SITE(17302), t27011, uint32_t(2)); }); }); Value o_18337 = ({ const Value t27012 = S44_18335; ({ const Value t27013[] = {({ const Value t27014 = S44_18335; ({ const Value t27015[] = {TX(1342), TX(1119), TX(1165), TX(1118), TX(53)}; invoke(t27014, NM(1128), SITE(17303), t27015, uint32_t(5)); }); }), from4_18336}; invoke(t27012, NM(1129), SITE(17304), t27013, uint32_t(2)); }); }); Value d_18338 = ({ const Value t27016 = S44_18335; ({ const Value t27017[] = {({ const Value t27018 = S44_18335; ({ const Value t27019[] = {G.DOGS_2146}; invoke(t27018, NM(1128), SITE(17305), t27019, uint32_t(1)); }); }), o_18337}; invoke(t27016, NM(1130), SITE(17306), t27017, uint32_t(2)); }); });
(void)({ const Value t27020 = ({ 0.0; undefined; }); set(o_18337, NM(84), t27020, SITE(17307)); t27020; });
(void)(co_await Each{({ const Value t27021 = o_18337; ({ const Value t27022[] = {get(S44_18335, NM(7), SITE(17308)), get(S44_18335, NM(493), SITE(17309)), G.slow2_2145}; invoke(t27021, NM(1127), SITE(17310), t27022, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27023 = S44_18335; ({ const Value t27024[] = {({ const Value t27025[] = {S44_18335, d_18338, ({ const Value t27026 = S44_18335; ({ const Value t27027[] = {Value(2.0), Value(3.0)}; invoke(t27026, NM(1128), SITE(17311), t27027, uint32_t(2)); }); })}; call(G.sniff_7499, undefined, t27025, uint32_t(3)); }), ({ const Value t27028 = o_18337; ({ const Value t27029[] = {({ const Value t27030 = S44_18335; ({ const Value t27031[] = {TX(498), TX(1209), TX(499)}; invoke(t27030, NM(1128), SITE(17312), t27031, uint32_t(3)); }); }), Value(6.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t27028, NM(1131), SITE(17313), t27029, uint32_t(3)); }); })}; invoke(t27023, NM(292), SITE(17314), t27024, uint32_t(2)); }); })});
if (truthy(({ const Value t27032 = S44_18335; ({ const Value t27033[] = {Value(0.5)}; invoke(t27032, NM(124), SITE(17315), t27033, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t27034 = o_18337; ({ const Value t27035[] = {({ Value t27036 = get(S44_18335, NM(7), SITE(17316)); add(t27036, Value((num(get(o_18337, NM(370), SITE(17317))) * 1.6))); }), get(S44_18335, NM(493), SITE(17318)), G.slow2_2145}; invoke(t27034, NM(1127), SITE(17319), t27035, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27037 = S44_18335; ({ const Value t27038[] = {({ const Value t27039[] = {S44_18335, d_18338, Value(2.0)}; call(G.sniff_7499, undefined, t27039, uint32_t(3)); }), ({ const Value t27040 = o_18337; ({ const Value t27041[] = {TX(1129), Value(5.0)}; invoke(t27040, NM(1131), SITE(17320), t27041, uint32_t(2)); }); })}; invoke(t27037, NM(292), SITE(17321), t27038, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t27042 = S44_18335; ({ const Value t27043[] = {Value(0.4)}; invoke(t27042, NM(124), SITE(17322), t27043, uint32_t(1)); }); }))) {
{
(void)({ const bool t27044 = true; set(d_18338, NM(1132), Value(t27044), SITE(17323)); t27044; });
(void)(co_await Each{({ const Value t27045 = o_18337; ({ const Value t27046[] = {TX(1235), Value(3.0)}; invoke(t27045, NM(1131), SITE(17324), t27046, uint32_t(2)); }); })});
(void)({ const bool t27047 = false; set(d_18338, NM(1132), Value(t27047), SITE(17325)); t27047; });
}
}
(void)(co_await Each{({ const Value t27048 = o_18337; ({ const Value t27049[] = {Value((equal(from4_18336, TX(13)) ? 1.0 : (-1.0))), G.slow2_2145}; invoke(t27048, NM(143), SITE(17326), t27049, uint32_t(2)); }); })});
co_return undefined;
}
Value w1756(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1756(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67048
static Sleeper g1760(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18354 = c[0]; 
Value T6_18355 = ({ const Value t27178 = get(S44_18354, NM(1083), SITE(17422)); ({ const Value t27179[] = {S44_18354, get(S44_18354, NM(7), SITE(17423))}; invoke(t27178, NM(1165), SITE(17424), t27179, uint32_t(2)); }); });
if (!truthy(T6_18355)) {
co_return undefined;
}
Value a2_18356 = ({ const Value t27180 = S44_18354; ({ const Value t27181[] = {({ const Value t27182 = S44_18354; ({ const Value t27183[] = {TX(1135), TX(1342), TX(1119), TX(1165), TX(53)}; invoke(t27182, NM(1128), SITE(17425), t27183, uint32_t(5)); }); }), ({ const Value t27184 = S44_18354; ({ const Value t27185[] = {TX(13), TX(9)}; invoke(t27184, NM(1128), SITE(17426), t27185, uint32_t(2)); }); })}; invoke(t27180, NM(1129), SITE(17427), t27181, uint32_t(2)); }); }); const Value t27187 = listOf(({ const Value t27186[] = {T6_18355}; call(G.seats2_2139, undefined, t27186, uint32_t(1)); })); Value q2_18357 = element(t27187, 0.0);
(void)({ const Value t27188 = ({ 0.0; undefined; }); set(a2_18356, NM(84), t27188, SITE(17428)); t27188; });
(void)(co_await Each{({ const Value t27189 = a2_18356; ({ const Value t27190[] = {element(q2_18357, 0.0), element(q2_18357, 1.0), G.slow2_2145}; invoke(t27189, NM(1127), SITE(17429), t27190, uint32_t(3)); }); })});
(void)({ const Value t27191 = element(q2_18357, 2.0); set(a2_18356, NM(370), t27191, SITE(17430)); t27191; });
Value k_18358 = ({ const Value t27192 = S44_18354; ({ const Value t27193[] = {TX(1721), Value((num(get(T6_18355, NM(7), SITE(17431))) - 0.2)), Value((G.TZ_2106 - 0.06)), made(SHAPE(294), {Value(0.77), ({ const Value t27194 = S44_18354; ({ const Value t27195[] = {TX(1722), TX(1723), TX(1695)}; invoke(t27194, NM(1128), SITE(17432), t27195, uint32_t(3)); }); })})}; invoke(t27192, NM(411), SITE(17433), t27193, uint32_t(4)); }); });
(void)({ const Value t27197 = ({ const Value t27196 = TX(1320); set(a2_18356, NM(361), t27196, SITE(17434)); t27196; }); set(a2_18356, NM(723), t27197, SITE(17435)); t27197; });
{ double i_18359 = 0.0;
for (; ({ double t27201 = i_18359; less(Value(t27201), ({ const Value t27199 = S44_18354; ({ const Value t27200[] = {Value(4.0), Value(6.0), Value(8.0)}; invoke(t27199, NM(1128), SITE(17436), t27200, uint32_t(3)); }); }), 0); }); (i_18359 = (i_18359 + 1.0))) {
{
Value p_18360 = ({ const Value t27202 = S44_18354; ({ const Value t27203[] = {TX(1619), TX(1463), TX(1320), TX(1464), ((i_18359 > 3.0) ? TX(1465) : TX(1320))}; invoke(t27202, NM(1128), SITE(17437), t27203, uint32_t(5)); }); });
(void)({ const bool t27204 = equal(p_18360, TX(1463)); set(k_18358, NM(1158), Value(t27204), SITE(17438)); t27204; });
(void)(co_await Each{({ const Value t27205 = a2_18356; ({ const Value t27206[] = {p_18360, (equal(p_18360, TX(1465)) ? ({ const Value t27207 = S44_18354; ({ const Value t27208[] = {Value(10.0), Value(20.0)}; invoke(t27207, NM(126), SITE(17439), t27208, uint32_t(2)); }); }) : ({ const Value t27209 = S44_18354; ({ const Value t27210[] = {Value(4.0), Value(9.0)}; invoke(t27209, NM(126), SITE(17440), t27210, uint32_t(2)); }); })), made(SHAPE(184), {(equal(p_18360, TX(1619)) ? TX(1123) : (equal(p_18360, TX(1463)) ? TX(1140) : (equal(p_18360, TX(1464)) ? TX(498) : ({ 0.0; undefined; })))), get(k_18358, NM(512), SITE(17441))})}; invoke(t27205, NM(1131), SITE(17442), t27206, uint32_t(3)); }); })});
(void)({ const bool t27211 = false; set(k_18358, NM(1158), Value(t27211), SITE(17443)); t27211; });
}
} }
(void)({ const double t27212 = 0.0; set(a2_18356, NM(723), Value(t27212), SITE(17444)); t27212; });
(void)({ const bool t27213 = true; set(k_18358, NM(1135), Value(t27213), SITE(17445)); t27213; });
(void)(co_await Each{({ const Value t27214 = a2_18356; ({ const Value t27215[] = {TX(1178), Value(3.0)}; invoke(t27214, NM(1131), SITE(17446), t27215, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27216 = a2_18356; ({ const Value t27217[] = {Value(0.0), G.slow2_2145}; invoke(t27216, NM(143), SITE(17447), t27217, uint32_t(2)); }); })});
co_return undefined;
}
Value w1760(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1760(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68959
Value w1855(const Call& c) { (void)c;     Value a2_18654 = c[0]; Value i_18655 = c[1]; 
return ({ const Value t29083 = a2_18654; ({ const Value t29084[] = {Value((truthy(double(i32(num(i_18655)) & i32(1.0))) ? 1.0 : (-1.0)))}; invoke(t29083, NM(143), SITE(18646), t29084, uint32_t(1)); }); });
}
// function 69034
static Sleeper g1860(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18679 = c[0]; 
Value t_18680 = ({ const Value t29247 = S44_18679; ({ const Value t29248[] = {TX(1342), TX(13)}; invoke(t29247, NM(1129), SITE(18768), t29248, uint32_t(2)); }); }); Value l_18681 = ({ const Value t29249[] = {S44_18679, listed({TX(1119), TX(1368), TX(1118)}), Value(3.0)}; call(G.group5_2164, undefined, t29249, uint32_t(3)); });
(void)({ const Value t29250 = ({ 0.0; undefined; }); set(t_18680, NM(84), t29250, SITE(18769)); t29250; });
(void)({ const Value t29251 = TX(1777); set(t_18680, NM(890), t29251, SITE(18770)); t29251; });
(void)({ const Value t29252 = l_18681; ({ const Value t29253[] = {Value(function(w1861, "", 1, {}, 2))}; invoke(t29252, NM(21), SITE(18771), t29253, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29254 = S44_18679; ({ Arr* t29255 = array(2); t29255->push(({ const Value t29256 = t_18680; ({ const Value t29257[] = {add(get(S44_18679, NM(7), SITE(18772)), Value(2.2)), get(S44_18679, NM(493), SITE(18773))}; invoke(t29256, NM(1127), SITE(18774), t29257, uint32_t(2)); }); })); spread(t29255, ({ const Value t29258 = l_18681; ({ const Value t29259[] = {Value(function(w1862, "", 2, {S44_18679}, 2))}; invoke(t29258, NM(16), SITE(18775), t29259, uint32_t(1)); }); })); const Value t29255r = invoke(t29254, NM(292), SITE(18776), t29255->a, uint32_t(t29255->n)); keep(t29255); t29255r; }); })});
(void)({ const double t29260 = (-1.0); set(t_18680, NM(370), Value(t29260), SITE(18777)); t29260; });
(void)({ const Value t29261 = l_18681; ({ const Value t29262[] = {Value(function(w1863, "", 1, {}, 2))}; invoke(t29261, NM(21), SITE(18778), t29262, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29263 = S44_18679; ({ Arr* t29264 = array(2); t29264->push(({ const Value t29265 = t_18680; ({ const Value t29266[] = {TX(497), Value(4.0)}; invoke(t29265, NM(1131), SITE(18779), t29266, uint32_t(2)); }); })); spread(t29264, ({ const Value t29267 = l_18681; ({ const Value t29268[] = {Value(function(w1864, "", 1, {}, 2))}; invoke(t29267, NM(16), SITE(18780), t29268, uint32_t(1)); }); })); const Value t29264r = invoke(t29263, NM(292), SITE(18781), t29264->a, uint32_t(t29264->n)); keep(t29264); t29264r; }); })});
(void)(co_await Each{({ const Value t29269[] = {S44_18679, t_18680, add(get(S44_18679, NM(7), SITE(18782)), Value(0.6)), Value(0.12)}; call(G.bound_7512, undefined, t29269, uint32_t(4)); })});
(void)({ const double t29270 = (-1.0); set(t_18680, NM(370), Value(t29270), SITE(18783)); t29270; });
for (Walk t29271(l_18681); t29271.next();) { Value a2_18687 = t29271.now();
{
Value x_18688 = get(a2_18687, NM(7), SITE(18784));
(void)(co_await Each{({ const Value t29272[] = {S44_18679, a2_18687, add(x_18688, Value(1.6)), ({ const Value t29273 = S44_18679; ({ const Value t29274[] = {Value(0.3), Value(0.9)}; invoke(t29273, NM(126), SITE(18785), t29274, uint32_t(2)); }); })}; call(G.bound_7512, undefined, t29272, uint32_t(4)); })});
(void)(co_await Each{({ const Value t29275 = a2_18687; ({ const Value t29276[] = {({ const Value t29277 = S44_18679; ({ const Value t29278[] = {TX(1260), TX(1382), TX(1179)}; invoke(t29277, NM(1128), SITE(18786), t29278, uint32_t(3)); }); }), Value(1.6)}; invoke(t29275, NM(1131), SITE(18787), t29276, uint32_t(2)); }); })});
(void)({ const double t29279 = (-1.0); set(a2_18687, NM(370), Value(t29279), SITE(18788)); t29279; });
(void)(co_await Each{({ const Value t29280 = a2_18687; ({ const Value t29281[] = {x_18688, get(S44_18679, NM(493), SITE(18789))}; invoke(t29280, NM(1127), SITE(18790), t29281, uint32_t(2)); }); })});
(void)({ const double t29282 = 1.0; set(a2_18687, NM(370), Value(t29282), SITE(18791)); t29282; });
}
}
(void)({ const Value t29283 = S44_18679; ({ const Value t29284[] = {TX(1180), Value((-20.0)), element(l_18681, 0.0)}; invoke(t29283, NM(1113), SITE(18792), t29284, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29285 = S44_18679; ({ Arr* t29286 = array(2); t29286->push(({ const Value t29287 = t_18680; ({ const Value t29288[] = {TX(1261), Value(2.0)}; invoke(t29287, NM(1131), SITE(18793), t29288, uint32_t(2)); }); })); spread(t29286, ({ const Value t29289 = l_18681; ({ const Value t29290[] = {Value(function(w1865, "", 1, {}, 2))}; invoke(t29289, NM(16), SITE(18794), t29290, uint32_t(1)); }); })); const Value t29286r = invoke(t29285, NM(292), SITE(18795), t29286->a, uint32_t(t29286->n)); keep(t29286); t29286r; }); })});
(void)(co_await Each{({ const Value t29291 = S44_18679; ({ Arr* t29292 = array(2); t29292->push(({ const Value t29293 = t_18680; ({ const Value t29294[] = {Value(1.0)}; invoke(t29293, NM(143), SITE(18796), t29294, uint32_t(1)); }); })); spread(t29292, ({ const Value t29295 = l_18681; ({ const Value t29296[] = {Value(function(w1866, "", 1, {}, 2))}; invoke(t29295, NM(16), SITE(18797), t29296, uint32_t(1)); }); })); const Value t29292r = invoke(t29291, NM(292), SITE(18798), t29292->a, uint32_t(t29292->n)); keep(t29292); t29292r; }); })});
co_return undefined;
}
Value w1860(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1860(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69103
Value w1877(const Call& c) { (void)c;     Value a2_18719 = c[0]; 
return ({ const Value t29447 = a2_18719; ({ const Value t29448[] = {TX(1235), Value(3.0)}; invoke(t29447, NM(1131), SITE(18895), t29448, uint32_t(2)); }); });
}
// X 71086
Value f1924(double i_18956, Value g_18939, Value q2_18949) { Globals& G = *now_; 
return ({ Value t30099 = get(g_18939, NM(477), SITE(19455)); add(t30099, Value((truthy(get(q2_18949, NM(722), SITE(19458))) ? (({ double t30098 = (num(({ const Value t30097[] = {get(g_18939, NM(80), SITE(19456)), Value(i_18956)}; call(G.hash_268, undefined, t30097, uint32_t(2)); })) - 0.5); (t30098 * num(get(q2_18949, NM(722), SITE(19457)))); }) * 2.0) : 0.0))); });
}
// put7 75540
Value f2026(Value kind3_20323, double n3_20324, Value hues_20325, Value o_20326, Value l_20299) { 
if ((n3_20324 >= 0.6)) {
(void)({ const Value t32639 = l_20299; ({ const Value t32640[] = {({ Obj* t32641 = object(10); t32641->put(NM(83), kind3_20323); t32641->put(NM(126), Value(n3_20324)); t32641->put(NM(1388), hues_20325); t32641->put(NM(111), Value(0.035)); t32641->put(NM(227), Value(2.4)); t32641->put(NM(319), Value(0.28)); t32641->put(NM(320), Value(0.62)); t32641->put(NM(87), Value(0.0)); t32641->put(NM(780), Value(false)); copyInto(t32641, o_20326); Value{t32641}; })}; invoke(t32639, NM(2), SITE(21129), t32640, uint32_t(1)); }); });
}
return undefined;
}
// die2 80420
Value f2222(double k_21602, Value seed2_21492, Value t_21491) { Globals& G = *now_; 
return ({ const Value t35276[] = {seed2_21492, Value((2100.0 + k_21602)), Value((((num(t_21491) / 24.0) * 2.0) + 0.5))}; call(G.noise_269, undefined, t35276, uint32_t(3)); });
}
// function 82440
Value w2281(const Call& c) { (void)c;   const double X_22485 = num(c.fn->held_()[0]);  Value i_22491 = c[0]; 
return Value((((equal(get(i_22491, NM(83), SITE(24124)), TX(61)) || equal(get(i_22491, NM(83), SITE(24125)), TX(495))) && (X_22485 > (num(get(i_22491, NM(103), SITE(24126))) - 5.0))) && less(Value(X_22485), add(get(i_22491, NM(101), SITE(24127)), Value(5.0)), 0)));
}
// h22 82954
Value f2298(double X_22612, Value R22_22610, Box* land2_22037, double n3_22591, Box* f3_22040, double dx2_22609, Value world_22021) { 
return (truthy(R22_22610) ? ({ Value t37957 = get(R22_22610, NM(140), SITE(24281)); element(t37957, ({ const Value t37955 = land2_22037->v; ({ const Value t37956[] = {Value((n3_22591 + 1.0)), f3_22040->v, Value(Jround((X_22612 / dx2_22609)))}; invoke(t37955, NM(1494), SITE(24282), t37956, uint32_t(3)); }); })); }) : Value(({ Value t37962 = ({ const Value t37958 = world_22021; ({ const Value t37959[] = {Value(X_22612)}; invoke(t37958, NM(42), SITE(24283), t37959, uint32_t(1)); }); }); (num(t37962) - num(({ const Value t37960 = land2_22037->v; ({ const Value t37961[] = {Value(X_22612), Value(30.0)}; invoke(t37960, NM(599), SITE(24284), t37961, uint32_t(2)); }); }))); })));
}
// headland 83422
Value f2337(double n3_22950, Value z_22951, double dx_22952, double i0_22953, double N8_22954, Value x02_22955, Box* B14_22188, Box* Y_22187, Value RIM3_22191, Box* RG_22033, Box* ra_22072, Box* rb_22073, Value world_22021, Box* c2_22019, Box* SP_22122, Box* airy2_22118, Box* time_22034, Box* L5_22077, Box* f3_22040, Box* dz_22032, Box* tone3_22120, Box* rock3_22114, Value J4_22189, Box* ground8_22113, Value st6_22022, Box* here3_22047) { 
double m3_22956 = (num(f3_22040->v) / num(add(z_22951, dz_22032->v))); Value r4_22957 = f2592(z_22951, rock3_22114->v, ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047);
double a2_22958 = (-1.0);
{ double i_22978 = 0.0;
for (; (i_22978 <= N8_22954); (i_22978 = (i_22978 + 1.0))) {
{
bool on14_22979 = (((i_22978 < N8_22954) && (({ Value t38543 = element(B14_22188->v, i_22978); (num(t38543) - num(element(Y_22187->v, i_22978))); }) > 3.0)) && !truthy(element(J4_22189, i_22978)));
if ((on14_22979 && (a2_22958 < 0.0))) {
(void)(a2_22958 = i_22978);
}
if ((!on14_22979 && (a2_22958 >= 0.0))) {
{
(void)({ double t38544 = a2_22958; f2338(t38544, (i_22978 - 1.0), m3_22956, B14_22188, Y_22187, RIM3_22191, RG_22033, ra_22072, rb_22073, world_22021, n3_22950, i0_22953, c2_22019, x02_22955, SP_22122, r4_22957, z_22951, airy2_22118, time_22034, L5_22077, st6_22022, here3_22047); });
(void)(a2_22958 = (-1.0));
}
}
}
} }
return undefined;
}
// ln 83511
Value f2349(Value v2_23041, Box* land2_22037, Value b_23001) { 
return ({ const Value t38777 = land2_22037->v; ({ const Value t38778[] = {b_23001, (less(v2_23041, Value(50.0), 0) ? Value(30.0) : v2_23041), Value(0.0)}; invoke(t38777, NM(245), SITE(24657), t38778, uint32_t(3)); }); });
}
// w2 84598
double f2426(double k2_23638, double m3_23497) { 
return ((3.4 - (2.5 * k2_23638)) * m3_23497);
}
// flush2 85332
Value f2472(Box* l_23944, Box* c2_22019, Box* PX_22055, Box* PY_22056, Value world_22021, Value low9_23943, Value up6_23942, double m3_23938, Value z_23936, Box* L5_22077, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032, Box* yh_22052, Box* H0_22049) { Globals& G = *now_; 
if (less(lengthOf(l_23944->v, SITE(26167)), Value(2.0), 1)) {
{
(void)({ const Value t41299 = c2_22019->v; invoke(t41299, NM(119), SITE(26168), nullptr, uint32_t(0)); });
for (Walk t41300(l_23944->v); t41300.next();) { const Value t41301 = listOf(t41300.now()); Value X_23954 = element(t41301, 0.0); Value h5_23955 = element(t41301, 1.0);
(void)({ const Value t41302 = c2_22019->v; ({ const Value t41303[] = {f2571(X_23954, f2466(X_23954, world_22021), carX_22050, s2_22042, f3_22040, dz_22032), Value(({ Value t41306 = add(({ const Value t41304 = world_22021; ({ const Value t41305[] = {X_23954}; invoke(t41304, NM(42), SITE(26169), t41305, uint32_t(1)); }); }), h5_23955); f2572(t41306, f2466(X_23954, world_22021), yh_22052, H0_22049, f3_22040, dz_22032); }))}; invoke(t41302, NM(276), SITE(26170), t41303, uint32_t(2)); }); });
}
{ double i_23956 = (num(lengthOf(l_23944->v, SITE(26171))) - 1.0);
for (; (i_23956 >= 0.0); (i_23956 = (i_23956 - 1.0))) {
(void)({ const Value t41308 = c2_22019->v; ({ const Value t41309[] = {({ Value t41312 = element(({ Value t41310 = l_23944->v; element(t41310, i_23956); }), 0.0); f2571(t41312, f2466(element(({ Value t41311 = l_23944->v; element(t41311, i_23956); }), 0.0), world_22021), carX_22050, s2_22042, f3_22040, dz_22032); }), Value(({ Value t41317 = ({ const Value t41313 = world_22021; ({ const Value t41314[] = {element(({ Value t41315 = l_23944->v; element(t41315, i_23956); }), 0.0)}; invoke(t41313, NM(42), SITE(26172), t41314, uint32_t(1)); }); }); f2572(t41317, f2466(element(({ Value t41316 = l_23944->v; element(t41316, i_23956); }), 0.0), world_22021), yh_22052, H0_22049, f3_22040, dz_22032); }))}; invoke(t41308, NM(276), SITE(26173), t41309, uint32_t(2)); }); });
} }
(void)({ const Value t41318 = c2_22019->v; invoke(t41318, NM(277), SITE(26174), nullptr, uint32_t(0)); });
(void)({ Value t41321 = c2_22019->v; ({ const Value t41320 = ({ const Value t41319[] = {low9_23943}; call(G.css2_2554, undefined, t41319, uint32_t(1)); }); set(t41321, NM(27), t41320, SITE(26175)); t41320; }); });
(void)({ const Value t41322 = c2_22019->v; invoke(t41322, NM(204), SITE(26176), nullptr, uint32_t(0)); });
(void)({ const Value t41323 = c2_22019->v; invoke(t41323, NM(119), SITE(26177), nullptr, uint32_t(0)); });
for (Walk t41324(l_23944->v); t41324.next();) { const Value t41325 = listOf(t41324.now()); Value X_23957 = element(t41325, 0.0); Value h5_23958 = element(t41325, 1.0);
(void)({ const Value t41326 = c2_22019->v; ({ const Value t41327[] = {f2571(X_23957, f2466(X_23957, world_22021), carX_22050, s2_22042, f3_22040, dz_22032), Value(({ Value t41330 = add(({ const Value t41328 = world_22021; ({ const Value t41329[] = {X_23957}; invoke(t41328, NM(42), SITE(26178), t41329, uint32_t(1)); }); }), h5_23958); f2572(t41330, f2466(X_23957, world_22021), yh_22052, H0_22049, f3_22040, dz_22032); }))}; invoke(t41326, NM(276), SITE(26179), t41327, uint32_t(2)); }); });
}
(void)({ Value t41333 = c2_22019->v; ({ const Value t41332 = ({ const Value t41331[] = {up6_23942}; call(G.css2_2554, undefined, t41331, uint32_t(1)); }); set(t41333, NM(289), t41332, SITE(26180)); t41332; }); });
(void)({ const double t41334 = Jmax(1.6, (0.16 * m3_23938)); set(c2_22019->v, NM(290), Value(t41334), SITE(26181)); t41334; });
(void)({ const Value t41335 = c2_22019->v; invoke(t41335, NM(291), SITE(26182), nullptr, uint32_t(0)); });
if (truthy(({ const Value t41336 = l_23944->v; ({ const Value t41337[] = {Value(function(w2473, "", 1, {}, 2))}; invoke(t41336, NM(73), SITE(26183), t41337, uint32_t(1)); }); }))) {
{
(void)({ const Value t41338 = c2_22019->v; invoke(t41338, NM(119), SITE(26184), nullptr, uint32_t(0)); });
for (Walk t41339(listed({Value(0.3), Value(0.55), Value(0.8)})); t41339.next();) { Value e_23960 = t41339.now();
{
bool pen7_23961 = false;
for (Walk t41340(l_23944->v); t41340.next();) { const Value t41341 = listOf(t41340.now()); Value X_23962 = element(t41341, 0.0); Value h5_23963 = element(t41341, 1.0);
{
if (less(h5_23963, Value(0.9), 0)) {
{
(void)(pen7_23961 = false);
continue;
}
}
Value x_23964 = f2571(X_23962, z_23936, carX_22050, s2_22042, f3_22040, dz_22032); double y_23965 = f2572(({ Value t41347 = ({ Value t41344 = ({ const Value t41342 = world_22021; ({ const Value t41343[] = {X_23962}; invoke(t41342, NM(42), SITE(26185), t41343, uint32_t(1)); }); }); add(t41344, Value((num(h5_23963) * num(e_23960)))); }); add(t41347, Value((0.05 * num(({ const Value t41345[] = {get(world_22021, NM(492), SITE(26186)), Value(834.0), Value(({ double t41346 = (num(X_23962) / 9.0); (t41346 + (num(e_23960) * 9.0)); }))}; call(G.noise_269, undefined, t41345, uint32_t(3)); }))))); }), z_23936, yh_22052, H0_22049, f3_22040, dz_22032);
if (pen7_23961) { (void)({ const Value t41348 = c2_22019->v; ({ const Value t41349[] = {x_23964, Value(y_23965)}; invoke(t41348, NM(276), SITE(26187), t41349, uint32_t(2)); }); });
 } else { (void)({ const Value t41350 = c2_22019->v; ({ const Value t41351[] = {x_23964, Value(y_23965)}; invoke(t41350, NM(326), SITE(26188), t41351, uint32_t(2)); }); });
 }
(void)(pen7_23961 = true);
}
}
}
}
(void)({ Value t41355 = c2_22019->v; ({ const Value t41354 = ({ const Value t41352[] = {({ const Value t41353[] = {low9_23943, get(L5_22077->v, NM(104), SITE(26189)), Value(0.35)}; call(G.mixc3_2555, undefined, t41353, uint32_t(3)); }), Value(0.5)}; call(G.css2_2554, undefined, t41352, uint32_t(2)); }); set(t41355, NM(289), t41354, SITE(26190)); t41354; }); });
(void)({ const double t41356 = 0.7; set(c2_22019->v, NM(290), Value(t41356), SITE(26191)); t41356; });
(void)({ const Value t41357 = c2_22019->v; invoke(t41357, NM(291), SITE(26192), nullptr, uint32_t(0)); });
}
}
}
}
(void)(l_23944->v = Value(array()));
return undefined;
}
// function 81961
Value w2597(const Call& c) { (void)c;   Box* moves_24687 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_24691 = c.fn->held_()[1];  Value a2_24692 = restArgs(c, 0); 
(void)(moves_24687->v = Value(true));
return ({ Arr* t43126 = array(1); spread(t43126, a2_24692); const Value t43126r = call(q2_24691, undefined, t43126->a, uint32_t(t43126->n)); keep(t43126); t43126r; });
}
// function 82512
Value w2623(const Call& c) { (void)c;   Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24825 = c[0]; 
return Value(((equal(get(i_24825, NM(83), SITE(27369)), TX(495)) && less(get(i_24825, NM(103), SITE(27370)), X1_22156->v, 0)) && less(get(i_24825, NM(101), SITE(27371)), X0_22155->v, 1)));
}
// function 82540
Value w2632(const Call& c) { (void)c;   Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box11_22020 = c.fn->held_()[2]; Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value b_24843 = c[0]; Value i_24844 = c[1]; Value l_24845 = c[2]; 
return Value(((equal(({ const Value t43368 = l_24845; ({ const Value t43369[] = {b_24843}; invoke(t43368, NM(229), SITE(27399), t43369, uint32_t(1)); }); }), i_24844) && ({ Value t43372 = ({ Value t43370 = get(b_24843, NM(103), SITE(27400)); add(t43370, get(b_24843, NM(295), SITE(27401))); }); less(t43372, Value((num(s2_22042->v) - (({ double t43371 = ((num(carX_22050->v) - num(get(box11_22020, NM(7), SITE(27402)))) + 60.0); (t43371 * num(add(get(b_24843, NM(57), SITE(27403)), dz_22032->v))); }) / num(f3_22040->v)))), 1); })) && ({ double t43375 = ({ Value t43373 = get(b_24843, NM(103), SITE(27404)); (num(t43373) - num(get(b_24843, NM(295), SITE(27405)))); }); less(Value(t43375), add(s2_22042->v, Value((({ double t43374 = ((num(right2_22054->v) - num(carX_22050->v)) + 60.0); (t43374 * num(add(get(b_24843, NM(57), SITE(27406)), dz_22032->v))); }) / num(f3_22040->v)))), 0); })));
}
// function 85316
Value w2674(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_22078 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q__22168 = c.fn->held_()[1]; const double M7_22157 = num(c.fn->held_()[2]); const Value edge7_22255 = c.fn->held_()[3]; const Value back6_22256 = c.fn->held_()[4]; const Value A3_22160 = c.fn->held_()[5]; const Value N__22161 = c.fn->held_()[6]; const Value P15_22158 = c.fn->held_()[7]; const double dX_22154 = num(c.fn->held_()[8]); Box* FARS2_22150 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value lane3_22146 = c.fn->held_()[10]; const Value asphalt_22253 = c.fn->held_()[11]; Box* stop2_22175 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* blocked_22177 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* near15_22171 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value DIRTY_22152 = c.fn->held_()[15]; const Value st6_22022 = c.fn->held_()[16]; Box* keep4_22131 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* big4_22124 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn8_22036 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_22061 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* view10_22057 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* along4_22251 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* inTunnel_22137 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value box11_22020 = c.fn->held_()[25]; Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value world_22021 = c.fn->held_()[27]; Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* v_22029 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* vel_22028 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* k_22039 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_22053 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* line10_22116 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* pale2_22115 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__22075 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* time_22034 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky3_22058 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps4_22090 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_22087 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare2_22094 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_22096 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_22099 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_22095 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_22123 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_22059 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_22068 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_22067 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_22069 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_22072 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_22073 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_22074 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* now4_22102 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* own9_22027 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* len3_22038 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_22136 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_22145 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_22151 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* across4_22203 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* frost_22110 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dry6_22111 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* rock3_22114 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* smear_22121 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* ride6_22288 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* veh_22290 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* folk4_22244 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* lives_22240 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* herd_22248 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* animal_22246 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* stroll2_22245 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* looks_22243 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* dust2_22249 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* blinkOn_22250 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* headlamp_22292 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* clearOf_22178 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* kit__22127 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return ({ const Value t43515 = WX_22078->v; ({ const Value t43516[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), made(SHAPE(496), {Value(function(w2675, "tracks", 0, {Q__22168, Value(M7_22157)}, 2)), edge7_22255, back6_22256, A3_22160, N__22161, P15_22158, Value(M7_22157), Value(dX_22154), FARS2_22150->v, Value(G.NEAR6_2627), lane3_22146, asphalt_22253, stop2_22175->v, blocked_22177->v, near15_22171->v, Q__22168, DIRTY_22152})}; invoke(t43515, NM(695), SITE(27479), t43516, uint32_t(2)); }); });
}
// function 92045
Value w2876(const Call& c) { Globals& G = *now_; (void)c;   const Value zr_26314 = c.fn->held_()[0]; const Value W9_26343 = c.fn->held_()[1]; const Value H7_26344 = c.fn->held_()[2]; const double s2_26347 = num(c.fn->held_()[3]); const Value world_26315 = c.fn->held_()[4]; const double X_26342 = num(c.fn->held_()[5]); const Value towns2_26318 = c.fn->held_()[6]; const Value G22_26330 = c.fn->held_()[7]; Box* g_26340 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value sd_26316 = c.fn->held_()[9];  Value K3_26350 = c[0]; Value P15_26351 = c[1]; 
if (equal(zr_26314, Value(150.0))) {
(void)f2878(K3_26350, P15_26351, W9_26343, H7_26344, s2_26347);
} else {
{
Value l_26352 = (equal(zr_26314, Value(480.0)) ? ({ const Value t46073[] = {world_26315, ({ const Value t46075 = ({ const Value t46074[] = {K3_26350, Value((X_26342 + (num(W9_26343) / 2.0)))}; call(G.townAt_1136, undefined, t46074, uint32_t(2)); }); truthy(t46075) ? t46075 : element(towns2_26318, 0.0); }), G22_26330, Value(5.0), Value(3.0)}; call(G.once2_1135, undefined, t46073, uint32_t(5)); }) : Value(array())); Value o_26353 = ({ const Value t46076 = l_26352; ({ const Value t46077[] = {g_26340->v}; invoke(t46076, NM(229), SITE(29196), t46077, uint32_t(1)); }); });
(void)({ Value t46080 = (equal(o_26353, Value(4.0)) ? Value(4.0) : (less(o_26353, Value(0.0), 3) ? Value(0.0) : ({ Value t46079 = G.TOWER_2920; element(t46079, Jmod((Jmod(num(({ Value t46078 = add(g_26340->v, sd_26316); add(t46078, Value((equal(zr_26314, Value(480.0)) ? 3.0 : 0.0))); })), 9.0) + 9.0), 9.0)); }))); f2859(K3_26350, P15_26351, W9_26343, H7_26344, t46080, s2_26347, element(listed({TX(2109), TX(2110), TX(2111), TX(2112)}), o_26353)); });
}
}
return undefined;
}
// on14 96941
double f2946(double X_26858, Value K2_26841, Value zr_26842) { 
Value w_26859 = get(K2_26841, NM(500), SITE(29903)); Value c2_26860 = ({ const Value t47327 = w_26859; ({ const Value t47328[] = {Value(X_26858)}; invoke(t47327, NM(480), SITE(29904), t47328, uint32_t(1)); }); }); Value R6_26861 = ({ Value t47329 = get(K2_26841, NM(646), SITE(29905)); element(t47329, get(c2_26860, NM(199), SITE(29906))); });
if (!truthy(get(R6_26861, NM(1657), SITE(29907)))) {
return 0.0;
}
if (less(get(R6_26861, NM(1657), SITE(29908)), zr_26842, 2)) {
return 1.0;
}
if (!truthy(get(R6_26861, NM(366), SITE(29909)))) {
return 0.0;
}
Value CITY4_26862 = listed({TX(52), TX(2119), TX(2103)}); double d_26863 = (truthy(({ const Value t47334 = CITY4_26862; ({ const Value t47335[] = {get(({ const Value t47336 = w_26859; ({ const Value t47337[] = {add(get(c2_26860, NM(101), SITE(29916)), Value(1.0))}; invoke(t47336, NM(480), SITE(29917), t47337, uint32_t(1)); }); }), NM(199), SITE(29918))}; invoke(t47334, NM(443), SITE(29919), t47335, uint32_t(1)); }); })) ? (num(get(c2_26860, NM(101), SITE(29910))) - X_26858) : (truthy(({ const Value t47330 = CITY4_26862; ({ const Value t47331[] = {get(({ const Value t47332 = w_26859; ({ const Value t47333[] = {Value((num(get(c2_26860, NM(486), SITE(29912))) - 1.0))}; invoke(t47332, NM(480), SITE(29913), t47333, uint32_t(1)); }); }), NM(199), SITE(29914))}; invoke(t47330, NM(443), SITE(29915), t47331, uint32_t(1)); }); })) ? (X_26858 - num(get(c2_26860, NM(486), SITE(29911)))) : 1000000000.0));
return (less(Value(d_26863), element(made(SHAPE(517), {Value(5200.0), Value(1700.0)}), zr_26842), 0) ? 1.0 : 0.0);
}
// sunshade 99918
Value w3044(const Call& c) { (void)c;     Value S44_27536 = c[0]; Value x_27537 = c[1]; Value col_27538 = c[2]; Value t48749 = c[3]; if (t48749.undef()) t48749 = Value(object()); const Value t48750 = t48749; needObject(t48750); Value t48751 = get(t48750, NM(140), SITE(30779)); if (t48751.undef()) t48751 = Value(2.35); Value h4_27539 = t48751; Value t48752 = get(t48750, NM(4), SITE(30780)); if (t48752.undef()) t48752 = Value(1.35); Value w_27540 = t48752; Value two11_27541 = get(t48750, NM(760), SITE(30781)); 
const Value t48753 = S44_27536; needObject(t48753); Value P15_27542 = get(t48753, NM(876), SITE(30782)); Value mat5_27543 = get(t48753, NM(559), SITE(30783));
(void)({ const Value t48754 = P15_27542; ({ const Value t48755[] = {listed({listed({listed({x_27537, Value(0.0)}), listed({x_27537, h4_27539})})}), get(S44_27536, NM(190), SITE(30784)), Value(1.3)}; invoke(t48754, NM(210), SITE(30785), t48755, uint32_t(3)); }); });
Value e_27544 = listed({listed({Value((num(x_27537) - num(w_27540))), Value((num(h4_27539) - 0.52))}), listed({Value((num(x_27537) - (num(w_27540) * 0.62))), Value((num(h4_27539) - 0.12))}), listed({x_27537, add(h4_27539, Value(0.1))}), listed({add(x_27537, Value((num(w_27540) * 0.62))), Value((num(h4_27539) - 0.12))}), listed({add(x_27537, w_27540), Value((num(h4_27539) - 0.52))}), listed({add(x_27537, Value((num(w_27540) * 0.5))), Value((num(h4_27539) - 0.44))}), listed({x_27537, Value((num(h4_27539) - 0.54))}), listed({Value((num(x_27537) - (num(w_27540) * 0.5))), Value((num(h4_27539) - 0.44))})});
(void)({ const Value t48756 = P15_27542; ({ const Value t48757[] = {e_27544, ({ const Value t48758[] = {col_27538}; call(mat5_27543, undefined, t48758, uint32_t(1)); })}; invoke(t48756, NM(562), SITE(30786), t48757, uint32_t(2)); }); });
if (truthy(two11_27541)) {
(void)({ const Value t48759 = P15_27542; ({ const Value t48760[] = {listed({listed({Value((num(x_27537) - (num(w_27540) * 0.34))), Value((num(h4_27539) - 0.48))}), listed({Value((num(x_27537) - (num(w_27540) * 0.2))), Value((num(h4_27539) - 0.02))}), listed({x_27537, add(h4_27539, Value(0.1))}), listed({add(x_27537, Value((num(w_27540) * 0.2))), Value((num(h4_27539) - 0.02))}), listed({add(x_27537, Value((num(w_27540) * 0.34))), Value((num(h4_27539) - 0.48))}), listed({x_27537, Value((num(h4_27539) - 0.54))})}), ({ const Value t48761[] = {two11_27541}; call(mat5_27543, undefined, t48761, uint32_t(1)); }), Value(false)}; invoke(t48759, NM(562), SITE(30787), t48760, uint32_t(3)); }); });
}
return undefined;
}
// at19 102999
Value f3144(double q2_28335, double n3_28336, double id_28288) { 
return ({ const Value t50453 = global(NM(122), SITE(31791)); ({ const Value t50454[] = {made(SHAPE(6), {Value(n3_28336)}), Value(function(w3145, "", 2, {Value(n3_28336), Value(q2_28335), Value(id_28288)}, 2))}; invoke(t50453, NM(123), SITE(31792), t50454, uint32_t(2)); }); });
}
// function 105201
Value w3219(const Call& c) { (void)c;   const Value c2_28997 = c.fn->held_()[0];   
return ({ const Value t51956 = c2_28997; invoke(t51956, NM(204), SITE(32607), nullptr, uint32_t(0)); });
}
// function 116816
Value w3424(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_30875 = c.fn->held_()[0];  Value B14_30877 = c[0]; 
return ({ const Value t56005 = G.TOWER2_3641; const Value t56006 = element(t56005, get(D11_30875, NM(83), SITE(34949))); ({ const Value t56007[] = {B14_30877, get(D11_30875, NM(4), SITE(34950)), get(D11_30875, NM(140), SITE(34951)), get(D11_30875, NM(1723), SITE(34952))}; call(t56006, t56005, t56007, uint32_t(4)); }); });
}
// function 117141
Value w3454(const Call& c) { (void)c;     Value v_31136 = c[0]; 
return Value((num(v_31136) * 0.35));
}
// P15 118102
Value f3567(Value q2_31773, Value K2_31753) { 
return ({ const Value t58304 = K2_31753; ({ const Value t58305[] = {({ const Value t58306 = K2_31753; ({ const Value t58307[] = {q2_31773, listed({Value(8.0), Value(9.0), Value(12.0)}), Value(0.35)}; invoke(t58306, NM(556), SITE(36309), t58307, uint32_t(3)); }); })}; invoke(t58304, NM(555), SITE(36310), t58305, uint32_t(1)); }); });
}
// after 118418
Value w3609(const Call& c) { Globals& G = *now_; (void)c;   const double v_32001 = num(c.fn->held_()[0]); const double d_32002 = num(c.fn->held_()[1]);  Value L5_32006 = c[0]; Value q2_32007 = c[1]; 
(void)({ const double t58735 = 1.0; set(L5_32006, NM(1464), Value(t58735), SITE(36632)); t58735; });
{
double up6_32010 = (num(({ const Value t58736[] = {get(q2_32007, NM(1746), SITE(36633)), Value((-0.9)), Value(1.0)}; call(G.ease_267, undefined, t58736, uint32_t(3)); })) * (1.0 - v_32001)); double e_32011 = ({ double t58737 = Jmax(num(get(q2_32007, NM(1746), SITE(36634))), 2.6); (t58737 * G.RAD9_3727); }); double len3_32012 = Jmin(16.0, (1.0 / std::tan(e_32011)));
(void)({ const Value t58740 = made(SHAPE(417), {Value(((-std::sin(num(({ const Value t58738 = get(q2_32007, NM(608), SITE(36635)); !t58738.none() ? t58738 : Value(1.4); })))) * len3_32012)), Value(((-std::cos(num(({ const Value t58739 = get(q2_32007, NM(608), SITE(36636)); !t58739.none() ? t58739 : Value(1.4); })))) * len3_32012)), Value(len3_32012), Value(0.95)}); set(L5_32006, NM(234), t58740, SITE(36637)); t58740; });
(void)({ const double t58741 = up6_32010; set(L5_32006, NM(585), Value(t58741), SITE(36638)); t58741; });
(void)({ const double t58743 = (up6_32010 * (1.0 - num(({ const Value t58742[] = {get(q2_32007, NM(1746), SITE(36639)), Value(6.0), Value(46.0)}; call(G.ease_267, undefined, t58742, uint32_t(3)); })))); set(L5_32006, NM(433), Value(t58743), SITE(36640)); t58743; });
}
Value T6_32008 = get(L5_32006, NM(1434), SITE(36641));
{ double r4_32013 = 0.0;
for (; ({ double t58745 = r4_32013; less(Value(t58745), get(L5_32006, NM(1436), SITE(36642)), 0); }); (r4_32013 = (r4_32013 + 1.0))) {
{
Value c2_32014 = ({ const Value t58746[] = {Value(((1.0 - ({ double t58747 = r4_32013; (t58747 / (num(get(L5_32006, NM(1436), SITE(36643))) - 1.0)); })) * 0.48))}; call(G.space_3731, undefined, t58746, uint32_t(1)); });
{ double k_32015 = 0.0;
for (; ({ double t58749 = k_32015; less(Value(t58749), get(L5_32006, NM(1435), SITE(36644)), 0); }); (k_32015 = (k_32015 + 1.0))) {
{
double o_32016 = (({ double t58751 = ({ double t58750 = r4_32013; (t58750 * num(get(L5_32006, NM(1435), SITE(36645)))); }); (t58751 + k_32015); }) * 4.0);
(void)({ const Value t58752 = element(c2_32014, 0.0); put(T6_32008, Value(o_32016), t58752); t58752; });
(void)({ const Value t58753 = element(c2_32014, 1.0); put(T6_32008, Value((o_32016 + 1.0)), t58753); t58753; });
(void)({ const Value t58754 = element(c2_32014, 2.0); put(T6_32008, Value((o_32016 + 2.0)), t58754); t58754; });
}
} }
}
} }
(void)({ const Value t58756 = ({ const Value t58755[] = {Value(0.005)}; call(G.space_3731, undefined, t58755, uint32_t(1)); }); set(L5_32006, NM(579), t58756, SITE(36646)); t58756; });
(void)({ const Value t58758 = ({ const Value t58757[] = {Value(0.37)}; call(G.space_3731, undefined, t58757, uint32_t(1)); }); set(L5_32006, NM(13), t58758, SITE(36647)); t58758; });
(void)({ const Value t58760 = ({ const Value t58759[] = {Value(1.0)}; call(G.space_3731, undefined, t58759, uint32_t(1)); }); set(L5_32006, NM(159), t58760, SITE(36648)); t58760; });
(void)({ const Value t58761 = Value(function(w3610, "", 0, {}, 2)); set(L5_32006, NM(626), t58761, SITE(36649)); t58761; });
(void)({ const Value t58762 = Value(function(w3611, "", 2, {}, 2)); set(L5_32006, NM(602), t58762, SITE(36650)); t58762; });
Value cl_32009 = get(L5_32006, NM(533), SITE(36651));
(void)({ const Value t58763 = Value(function(w3612, "", 3, {cl_32009}, 2)); set(L5_32006, NM(533), t58763, SITE(36652)); t58763; });
(void)({ const double t58764 = 0.0; set(L5_32006, NM(863), Value(t58764), SITE(36653)); t58764; });
(void)({ const double t58765 = 0.0; set(L5_32006, NM(1439), Value(t58765), SITE(36654)); t58765; });
(void)({ const Value t58767 = ({ const Value t58766[] = {Value(0.01)}; call(G.space_3731, undefined, t58766, uint32_t(1)); }); set(L5_32006, NM(57), t58767, SITE(36655)); t58767; });
if (truthy(get(L5_32006, NM(1438), SITE(36656)))) {
(void)({ const Value t58768 = Value(function(w3614, "", 0, {}, 2)); set(L5_32006, NM(1438), t58768, SITE(36657)); t58768; });
}
(void)({ const Value t58769 = listed({Value(255.0), Value(252.0), Value(244.0)}); set(L5_32006, NM(349), t58769, SITE(36658)); t58769; });
(void)({ const Value t58771 = ({ const Value t58770[] = {get(L5_32006, NM(104), SITE(36659)), listed({Value(15.0), Value(16.0), Value(20.0)}), Value(((0.55 * (1.0 - num(get(L5_32006, NM(576), SITE(36660))))) * (1.0 - v_32001)))}; call(G.mixc3_2555, undefined, t58770, uint32_t(3)); }); set(L5_32006, NM(104), t58771, SITE(36661)); t58771; });
if ((v_32001 > 0.0)) {
(void)({ const Value t58773 = ({ const Value t58772[] = {get(L5_32006, NM(104), SITE(36662)), listed({Value(34.0), Value(34.0), Value(42.0)}), Value(((0.5 * v_32001) * (1.0 - d_32002)))}; call(G.mixc3_2555, undefined, t58772, uint32_t(3)); }); set(L5_32006, NM(104), t58773, SITE(36663)); t58773; });
}
(void)({ const Value t58774 = L5_32006; const Value t58776 = get(t58774, NM(68), SITE(36664)); const double t58777 = (num(t58776) * 0.4); set(t58774, NM(68), Value(t58777), SITE(36665)); t58777; });
(void)({ const Value t58778 = L5_32006; const Value t58780 = get(t58778, NM(575), SITE(36666)); const double t58781 = (num(t58780) * (1.0 - v_32001)); set(t58778, NM(575), Value(t58781), SITE(36667)); t58781; });
(void)({ const Value t58782 = listed({Value(0.0), Value(0.0)}); set(L5_32006, NM(1318), t58782, SITE(36668)); t58782; });
return undefined;
}
// at19 118764
Value f3632(Value az_32238, double h4_32239, Value turn8_32199, Value v0_32232) { 
return ({ const Value t59201[] = {add(v0_32232, az_32238), Value(h4_32239)}; call(turn8_32199, undefined, t59201, uint32_t(2)); });
}
// frame2 119286
Value f3648(Value K2_32413, Value q2_32414, Value S44_32415, Value X_32416) { Globals& G = *now_; 
Value k_32417 = ({ const Value t59551 = get(q2_32414, NM(1710), SITE(37133)); ({ const Value t59552[] = {X_32416}; invoke(t59551, NM(229), SITE(37134), t59552, uint32_t(1)); }); }); Value o_32418 = element(get(S44_32415, NM(171), SITE(37135)), k_32417); bool move3_32419 = (std::fabs(num(element(get(S44_32415, NM(296), SITE(37136)), k_32417))) > 0.01); const Value t59553 = K2_32413; needObject(t59553); Value c2_32420 = get(t59553, NM(186), SITE(37137)); Value f3_32421 = get(t59553, NM(116), SITE(37138)); Value dz_32422 = get(t59553, NM(587), SITE(37139)); Value time_32423 = get(t59553, NM(502), SITE(37140)); double m3_32424 = (num(f3_32421) / num(add(G.Z0_3747, dz_32422))); double m1_32425 = (num(f3_32421) / num(add(G.Z1_3748, dz_32422))); const Value t59555 = ({ const Value t59554[] = {K2_32413, X_32416}; call(G.quadOf_3775, undefined, t59554, uint32_t(2)); }); needObject(t59555); Value p_32426 = get(t59555, NM(124), SITE(37141)); Value quad2_32427 = get(t59555, NM(1749), SITE(37142)); double s2_32428 = (less(get(K2_32413, NM(103), SITE(37143)), X_32416, 1) ? 1.0 : (-1.0)); double r4_32429 = Jmax(0.0, (num(k_32417) - 1.0)); double light5_32430 = 0.8; Value steel_32431 = listed({Value(142.0), Value(148.0), Value(154.0)}); double y_32432 = ({ double t59557 = ({ double t59556 = G.GATE_3581; (t59556 - G.HALF4_3750); }); (t59557 + (G.HALF4_3750 * num(o_32418))); });
{
Value P16_32438 = ({ Arr* t59558 = array(4); t59558->push(K2_32413); spread(t59558, ({ const Value t59559[] = {Value((num(G.Z1_3748) - 0.1)), Value(0.0)}; call(p_32426, undefined, t59559, uint32_t(2)); })); t59558->push(Value(m1_32425)); t59558->push(({ const Value t59560 = K2_32413; ({ const Value t59561[] = {G.BLACK18_3752, Value(0.6)}; invoke(t59560, NM(555), SITE(37144), t59561, uint32_t(2)); }); })); const Value t59558r = call(G.pen5_3174, undefined, t59558->a, uint32_t(t59558->n)); keep(t59558); t59558r; });
(void)({ const double t59562 = 0.8; set(c2_32420, NM(290), Value(t59562), SITE(37145)); t59562; });
(void)({ const Value t59563 = P16_32438; ({ const Value t59564[] = {Value((-1.25)), Value(0.0), Value(2.5), Value(G.H4_3749), ({ const Value t59565[] = {K2_32413, listed({Value(116.0), Value(124.0), Value(132.0)}), Value(light5_32430)}; call(G.lit5_3757, undefined, t59565, uint32_t(3)); }), Value(true)}; invoke(t59563, NM(476), SITE(37146), t59564, uint32_t(6)); }); });
(void)({ const Value t59566 = P16_32438; ({ const Value t59567[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(G.H4_3749), ({ const Value t59568[] = {K2_32413, listed({Value(52.0), Value(58.0), Value(64.0)}), Value(light5_32430)}; call(G.lit5_3757, undefined, t59568, uint32_t(3)); }), Value(true)}; invoke(t59566, NM(476), SITE(37147), t59567, uint32_t(6)); }); });
for (Walk t59569(listed({Value((-0.42)), Value(0.3)})); t59569.next();) { Value e_32442 = t59569.now();
(void)({ const Value t59570 = P16_32438; ({ const Value t59571[] = {e_32442, Value(0.0), Value(0.12), Value(G.H4_3749), ({ const Value t59572[] = {K2_32413, listed({Value(206.0), Value(210.0), Value(210.0)}), Value(light5_32430)}; call(G.lit5_3757, undefined, t59572, uint32_t(3)); }), Value(false)}; invoke(t59570, NM(476), SITE(37148), t59571, uint32_t(6)); }); });
}
double w2_32439 = (1.0 + (3.2 * (1.0 - num(o_32418))));
(void)({ const Value t59573 = P16_32438; ({ const Value t59574[] = {listed({listed({listed({Value((-0.85)), Value(G.H4_3749)}), listed({Value((-0.85)), Value((w2_32439 + 1.0))})})}), ({ const Value t59575[] = {K2_32413, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(light5_32430)}; call(G.lit5_3757, undefined, t59575, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m1_32425)))}; invoke(t59573, NM(210), SITE(37149), t59574, uint32_t(3)); }); });
(void)({ const Value t59576 = P16_32438; ({ const Value t59577[] = {Value((-1.1)), Value((w2_32439 - 0.4)), Value(0.5), Value(1.4), ({ const Value t59578[] = {K2_32413, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(light5_32430)}; call(G.lit5_3757, undefined, t59578, uint32_t(3)); }), Value(true)}; invoke(t59576, NM(476), SITE(37150), t59577, uint32_t(6)); }); });
Value col_32440 = (less(o_32418, Value(0.97), 1) ? G.GREEN6_3754 : ((move3_32419 || less(o_32418, Value(0.0), 1)) ? G.AMBER_3628 : G.RED16_3753)); Value on14_32441 = ({ const bool t59579 = less(o_32418, Value(0.97), 1); t59579 ? Value(t59579) : (move3_32419 ? Value((Jmod((num(time_32423) * 3.0), 1.0) < 0.55)) : Value(1.0)); });
(void)({ const Value t59580 = P16_32438; ({ const Value t59581[] = {Value(0.62), Value(2.1), Value(0.44), Value(2.2), ({ const Value t59582[] = {K2_32413, listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; call(G.lit5_3757, undefined, t59582, uint32_t(3)); }), Value(true)}; invoke(t59580, NM(476), SITE(37151), t59581, uint32_t(6)); }); });
for (Walk t59583(listed({listed({Value(0.0), G.GREEN6_3754}), listed({Value(1.0), G.AMBER_3628}), listed({Value(2.0), G.RED16_3753})})); t59583.next();) { const Value t59584 = listOf(t59583.now()); Value e_32443 = element(t59584, 0.0); Value q__32444 = element(t59584, 1.0);
(void)({ const Value t59585 = P16_32438; ({ const Value t59586[] = {Value(0.84), Value((2.5 + (num(e_32443) * 0.7))), Value(0.17), ({ const Value t59587 = K2_32413; ({ const Value t59588[] = {q__32444, Value((truthy(({ const bool t59589 = equal(q__32444, col_32440); !t59589 ? Value(t59589) : on14_32441; })) ? 1.0 : 0.16))}; invoke(t59587, NM(555), SITE(37152), t59588, uint32_t(2)); }); }), Value(false)}; invoke(t59585, NM(349), SITE(37153), t59586, uint32_t(5)); }); });
}
if (truthy(on14_32441)) {
(void)({ const Value t59590[] = {K2_32413, ({ const Value t59591 = P16_32438; ({ const Value t59592[] = {Value(0.84)}; invoke(t59591, NM(477), SITE(37154), t59592, uint32_t(1)); }); }), ({ const Value t59593 = P16_32438; ({ const Value t59594[] = {Value((2.5 + (num(({ const Value t59595 = listed({G.GREEN6_3754, G.AMBER_3628, G.RED16_3753}); ({ const Value t59596[] = {col_32440}; invoke(t59595, NM(229), SITE(37155), t59596, uint32_t(1)); }); })) * 0.7)))}; invoke(t59593, NM(560), SITE(37156), t59594, uint32_t(1)); }); }), Value((2.2 * m1_32425)), col_32440, Value(0.55)}; call(G.glow3_3175, undefined, t59590, uint32_t(6)); });
}
(void)({ const Value t59597 = P16_32438; ({ const Value t59598[] = {Value(toStr(add(k_32417, Value(1.0)))), Value(0.0), Value(5.2), Value(0.7), ({ const Value t59599[] = {K2_32413, listed({Value(232.0), Value(220.0), Value(180.0)}), Value(1.0)}; call(G.lit5_3757, undefined, t59599, uint32_t(3)); })}; invoke(t59597, NM(39), SITE(37157), t59598, uint32_t(5)); }); });
}
double h1_32433 = (({ double t59600 = G.H4_3749; (t59600 + G.HALF4_3750); }) + 0.9); Value wall6_32434 = ({ const Value t59601[] = {K2_32413, (equal(get(q2_32414, NM(83), SITE(37158)), TX(273)) ? listed({Value(206.0), Value(208.0), Value(204.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)})), (equal(get(q2_32414, NM(83), SITE(37161)), TX(273)) ? ({ const Value t59602[] = {Value(0.9), Value(0.3), get(get(K2_32413, NM(207), SITE(37159)), NM(65), SITE(37160))}; call(G.mix3_265, undefined, t59602, uint32_t(3)); }) : Value(0.5))}; call(G.lit5_3757, undefined, t59601, uint32_t(3)); });
(void)({ const Value t59603[] = {G.Z0_3747, G.Z1_3748, Value(G.H4_3749), Value(h1_32433), wall6_32434, Value((1.5 * s2_32428)), Value((1.5 * s2_32428)), Value(0.4)}; call(quad2_32427, undefined, t59603, uint32_t(8)); });
(void)({ const Value t59604[] = {G.Z0_3747, G.Z1_3748, Value((G.H4_3749 - 0.02)), Value((G.H4_3749 + 0.02)), wall6_32434, Value(0.0), Value(0.0), Value(0.0)}; call(quad2_32427, undefined, t59604, uint32_t(8)); });
Value P15_32435 = ({ Arr* t59605 = array(4); t59605->push(K2_32413); spread(t59605, ({ const Value t59606[] = {G.Z0_3747, Value(0.0)}; call(p_32426, undefined, t59606, uint32_t(2)); })); t59605->push(Value(m3_32424)); t59605->push(({ const Value t59607 = K2_32413; ({ const Value t59608[] = {G.BLACK18_3752, Value(0.6)}; invoke(t59607, NM(555), SITE(37162), t59608, uint32_t(2)); }); })); const Value t59605r = call(G.pen5_3174, undefined, t59605->a, uint32_t(t59605->n)); keep(t59605); t59605r; });
(void)({ const double t59609 = 0.9; set(c2_32420, NM(290), Value(t59609), SITE(37163)); t59609; });
(void)({ const Value t59610 = P15_32435; ({ const Value t59611[] = {Value((-1.5)), Value(G.H4_3749), Value(3.0), Value((h1_32433 - G.H4_3749)), wall6_32434, Value(true)}; invoke(t59610, NM(476), SITE(37164), t59611, uint32_t(6)); }); });
(void)({ const Value t59612 = P15_32435; ({ const Value t59613[] = {Value((-1.15)), Value(G.H4_3749), Value(2.3), Value(((h1_32433 - G.H4_3749) - 0.3)), ({ const Value t59614[] = {K2_32413, listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.9)}; call(G.lit5_3757, undefined, t59614, uint32_t(3)); }), Value(true)}; invoke(t59612, NM(476), SITE(37165), t59613, uint32_t(6)); }); });
for (Walk t59615(listed({Value(((-G.T2_3776) - 0.16)), Value((G.T2_3776 + 0.04))})); t59615.next();) { Value e_32445 = t59615.now();
(void)({ const Value t59616 = P15_32435; ({ const Value t59617[] = {e_32445, Value(G.H4_3749), Value(0.12), Value((G.HALF4_3750 + 0.3)), ({ const Value t59618[] = {K2_32413, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(0.8)}; call(G.lit5_3757, undefined, t59618, uint32_t(3)); }), Value(false)}; invoke(t59616, NM(476), SITE(37166), t59617, uint32_t(6)); }); });
}
double top3_32436 = (y_32432 + G.HALF4_3750);
if ((top3_32436 > G.H4_3749)) {
(void)f3649(K2_32413, P15_32435, Jmax(G.H4_3749, y_32432), top3_32436, MISSING);
}
double w_32437 = (y_32432 * 1.4);
for (Walk t59619(listed({Value((-0.62)), Value(0.62)})); t59619.next();) { Value e_32446 = t59619.now();
{
(void)({ const Value t59620 = P15_32435; ({ const Value t59621[] = {e_32446, Value((h1_32433 - 0.62)), Value(0.27), ({ const Value t59622[] = {K2_32413, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(0.85)}; call(G.lit5_3757, undefined, t59622, uint32_t(3)); }), Value(true)}; invoke(t59620, NM(349), SITE(37167), t59621, uint32_t(5)); }); });
(void)({ const Value t59623 = P15_32435; ({ const Value t59624[] = {listed({listed({listed({Value((num(e_32446) - (0.24 * std::cos(w_32437)))), Value(((h1_32433 - 0.62) - (0.24 * std::sin(w_32437))))}), listed({add(e_32446, Value((0.24 * std::cos(w_32437)))), Value(((h1_32433 - 0.62) + (0.24 * std::sin(w_32437))))})})}), ({ const Value t59625[] = {K2_32413, listed({Value(60.0), Value(50.0), Value(40.0)}), Value(0.9)}; call(G.lit5_3757, undefined, t59625, uint32_t(3)); }), Value(1.0)}; invoke(t59623, NM(210), SITE(37168), t59624, uint32_t(3)); }); });
}
}
(void)({ const Value t59626 = P15_32435; ({ const Value t59627[] = {listed({listed({listed({Value((-0.62)), Value((h1_32433 - 0.35))}), listed({Value(0.62), Value((h1_32433 - 0.35))})}), listed({listed({Value(0.0), Value((h1_32433 - 0.35))}), listed({Value(0.0), Value(Jmax(G.H4_3749, top3_32436))})})}), ({ const Value t59628[] = {K2_32413, listed({Value(200.0), Value(204.0), Value(204.0)}), Value(0.8)}; call(G.lit5_3757, undefined, t59628, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m3_32424)))}; invoke(t59626, NM(210), SITE(37169), t59627, uint32_t(3)); }); });
(void)({ const Value t59629[] = {K2_32413, ({ const Value t59630 = P15_32435; ({ const Value t59631[] = {Value(0.0)}; invoke(t59630, NM(477), SITE(37170), t59631, uint32_t(1)); }); }), ({ const Value t59632 = P15_32435; ({ const Value t59633[] = {Value((h1_32433 - 0.5))}; invoke(t59632, NM(560), SITE(37171), t59633, uint32_t(1)); }); }), Value((1.6 * m3_32424)), G.WARM21_3624, Value(0.3)}; call(G.glow3_3175, undefined, t59629, uint32_t(6)); });
(void)({ r4_32429; undefined; });
if ((equal(k_32417, Value(0.0)) || equal(k_32417, Value((num(lengthOf(get(q2_32414, NM(1710), SITE(37172)), SITE(37173))) - 1.0))))) {
{
double out10_32447 = (truthy(k_32417) ? 1.0 : (-1.0));
if (({ Value t59634 = get(q2_32414, NM(271), SITE(37174)); equal(t59634, Value((truthy(k_32417) ? (-1.0) : 1.0))); })) {
{
double Y_32448 = (h1_32433 + 0.3);
for (Walk t59635(listed({Value((-1.35)), Value(1.05)})); t59635.next();) { Value e_32449 = t59635.now();
(void)({ const Value t59636 = P15_32435; ({ const Value t59637[] = {e_32449, Value((h1_32433 - 0.1)), Value(0.3), Value(0.5), ({ const Value t59638[] = {K2_32413, listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.95)}; call(G.lit5_3757, undefined, t59638, uint32_t(3)); }), Value(true)}; invoke(t59636, NM(476), SITE(37175), t59637, uint32_t(6)); }); });
}
(void)({ const Value t59639 = P15_32435; ({ const Value t59640[] = {Value((-3.2)), Value(Y_32448), Value(6.4), Value(1.05), ({ const Value t59641[] = {K2_32413, listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.95)}; call(G.lit5_3757, undefined, t59641, uint32_t(3)); }), Value(true)}; invoke(t59639, NM(476), SITE(37176), t59640, uint32_t(6)); }); });
(void)({ const Value t59642 = P15_32435; ({ const Value t59643[] = {({ const Value t59644 = get(q2_32414, NM(91), SITE(37177)); invoke(t59644, NM(1689), SITE(37178), nullptr, uint32_t(0)); }), Value(0.0), Value((Y_32448 + 0.28)), Value(0.74), ({ const Value t59645 = K2_32413; ({ const Value t59646[] = {listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t59645, NM(555), SITE(37179), t59646, uint32_t(1)); }); })}; invoke(t59642, NM(39), SITE(37180), t59643, uint32_t(5)); }); });
}
}
(void)({ out10_32447; undefined; });
}
}
return undefined;
}
// function 122400
Value w3765(const Call& c) { (void)c;   const Value N8_33249 = c.fn->held_()[0]; const Value c2_33254 = c.fn->held_()[1]; const Value x02_33250 = c.fn->held_()[2]; const Value SP_33252 = c.fn->held_()[3]; const Value Y_33253 = c.fn->held_()[4]; const Value H22_33266 = c.fn->held_()[5]; const Value css12_33256 = c.fn->held_()[6]; const Value col_33271 = c.fn->held_()[7]; const Value here3_33268 = c.fn->held_()[8];  Value l_33292 = c[0]; 
Value a2_33293 = element(l_33292, 0.0); Value b_33294 = element(l_33292, (num(lengthOf(l_33292, SITE(38285))) - 1.0)); Value A3_33295 = ({ const Value t61459 = a2_33293; !truthy(t61459) ? t61459 : f3764(a2_33293, Value((num(a2_33293) - 1.0)), 2.5, here3_33268, H22_33266, Y_33253, x02_33250, SP_33252); }); Value B14_33296 = ({ const bool t61460 = less(b_33294, Value((num(N8_33249) - 1.0)), 0); !t61460 ? Value(t61460) : f3764(b_33294, add(b_33294, Value(1.0)), 2.5, here3_33268, H22_33266, Y_33253, x02_33250, SP_33252); });
(void)({ const Value t61461 = c2_33254; invoke(t61461, NM(119), SITE(38286), nullptr, uint32_t(0)); });
if (truthy(A3_33295)) {
(void)({ const Value t61462 = c2_33254; ({ const Value t61463[] = {element(A3_33295, 0.0), element(A3_33295, 1.0)}; invoke(t61462, NM(276), SITE(38287), t61463, uint32_t(2)); }); });
}
for (Walk t61464(l_33292); t61464.next();) { Value i_33297 = t61464.now();
(void)({ const Value t61465 = c2_33254; ({ const Value t61466[] = {add(x02_33250, Value((num(i_33297) * num(SP_33252)))), element(Y_33253, i_33297)}; invoke(t61465, NM(276), SITE(38288), t61466, uint32_t(2)); }); });
}
if (truthy(B14_33296)) {
{
(void)({ const Value t61467 = c2_33254; ({ const Value t61468[] = {element(B14_33296, 0.0), element(B14_33296, 1.0)}; invoke(t61467, NM(276), SITE(38289), t61468, uint32_t(2)); }); });
(void)({ const Value t61469 = c2_33254; ({ const Value t61470[] = {element(B14_33296, 0.0), add(element(B14_33296, 2.0), Value(1.0))}; invoke(t61469, NM(276), SITE(38290), t61470, uint32_t(2)); }); });
}
}
{ double e_33298 = (num(lengthOf(l_33292, SITE(38291))) - 1.0);
for (; (e_33298 >= 0.0); (e_33298 = (e_33298 - 1.0))) {
(void)({ const Value t61472 = c2_33254; ({ const Value t61473[] = {add(x02_33250, Value((num(element(l_33292, e_33298)) * num(SP_33252)))), add(element(H22_33266, element(l_33292, e_33298)), Value(1.0))}; invoke(t61472, NM(276), SITE(38292), t61473, uint32_t(2)); }); });
} }
if (truthy(A3_33295)) {
(void)({ const Value t61474 = c2_33254; ({ const Value t61475[] = {element(A3_33295, 0.0), add(element(A3_33295, 2.0), Value(1.0))}; invoke(t61474, NM(276), SITE(38293), t61475, uint32_t(2)); }); });
}
(void)({ const Value t61476 = c2_33254; invoke(t61476, NM(277), SITE(38294), nullptr, uint32_t(0)); });
(void)({ const Value t61478 = ({ const Value t61477[] = {col_33271}; call(css12_33256, undefined, t61477, uint32_t(1)); }); set(c2_33254, NM(27), t61478, SITE(38295)); t61478; });
(void)({ const Value t61479 = c2_33254; invoke(t61479, NM(204), SITE(38296), nullptr, uint32_t(0)); });
return undefined;
}
// function 122480
Value w3777(const Call& c) { (void)c;     Value q2_33384 = c[0]; 
return Value(equal(get(q2_33384, NM(83), SITE(38430)), TX(55)));
}
// function 123916
Value w3917(const Call& c) { (void)c;   const double x_34366 = num(c.fn->held_()[0]); const double w_34367 = num(c.fn->held_()[1]);  Value y_34375 = c[0]; 
return listed({listed({Value((x_34366 - (w_34367 * 0.165))), y_34375}), listed({Value((x_34366 + (w_34367 * 0.165))), y_34375})});
}
// scramble 124272
Value f3943(Value K2_34555, Value i_34556, Value T6_34557) { Globals& G = *now_; 
Value P15_34558 = ({ const Value t64535[] = {K2_34555, T6_34557}; call(G.at10_4012, undefined, t64535, uint32_t(2)); }); Value f3_34559 = ({ const Value t64536[] = {K2_34555}; call(G.near6_3171, undefined, t64536, uint32_t(1)); }); const Value t64537 = K2_34555; needObject(t64537); Value L5_34560 = get(t64537, NM(207), SITE(39815)); Value c2_34561 = get(t64537, NM(186), SITE(39816)); Value s2_34562 = get(i_34556, NM(492), SITE(39817)); const Value t64538 = T6_34557; needObject(t64538); Value r4_34563 = get(t64538, NM(61), SITE(39818));
(void)({ const Value t64539 = P15_34558; ({ const Value t64540[] = {Value((-24.0)), Value(0.0), Value(15.0), Value(36.0), ({ const Value t64541[] = {listed({Value(148.0), Value(152.0), Value(154.0)})}; call(f3_34559, undefined, t64541, uint32_t(1)); })}; invoke(t64539, NM(476), SITE(39819), t64540, uint32_t(5)); }); });
(void)({ const Value t64542[] = {K2_34555, P15_34558, Value((-23.4)), Value(4.0), Value(13.8), Value(31.0), Value(6.0), Value(9.0), s2_34562, made(SHAPE(618), {Value(0.8), Value(0.6)})}; call(G.panes4_3911, undefined, t64542, uint32_t(10)); });
(void)({ const Value t64543[] = {K2_34555, P15_34558, Value((-23.0)), Value(14.0), Value(13.0), Value(9.0), Value(0.0), s2_34562}; call(G.face4_4021, undefined, t64543, uint32_t(8)); });
(void)({ const Value t64544[] = {K2_34555, P15_34558, Value((-22.6)), Value(25.0), Value(5.0), Value(9.0), Value(1.0), add(s2_34562, Value(3.0))}; call(G.face4_4021, undefined, t64544, uint32_t(8)); });
{ double e_34569 = 0.0;
for (; (e_34569 < 4.0); (e_34569 = (e_34569 + 1.0))) {
(void)({ const Value t64546[] = {K2_34555, P15_34558, Value(((-16.4) + (e_34569 * 1.85))), Value(24.6), Value(1.6), Value(9.4), ({ const Value t64547[] = {get(G.WORD_3901, NM(226), SITE(39820)), ({ const Value t64548[] = {Value((20.0 + e_34569))}; call(r4_34563, undefined, t64548, uint32_t(1)); })}; call(G.pickOf3_3959, undefined, t64547, uint32_t(2)); }), ({ Value t64550 = G.BAND_3891; element(t64550, ({ const Value t64549[] = {add(s2_34562, Value(e_34569)), Value(8.0)}; call(G.mod2_3958, undefined, t64549, uint32_t(2)); })); }), made(SHAPE(636), {Value(1.0)})}; call(G.plate5_3910, undefined, t64546, uint32_t(9)); });
} }
(void)({ const Value t64551 = P15_34558; ({ const Value t64552[] = {Value(9.0), Value(0.0), Value(15.0), Value(30.0), ({ const Value t64553[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_34559, undefined, t64553, uint32_t(1)); })}; invoke(t64551, NM(476), SITE(39821), t64552, uint32_t(5)); }); });
(void)({ const Value t64554[] = {K2_34555, P15_34558, Value(9.6), Value(14.4), Value(13.8), Value(15.0), Value(6.0), Value(4.0), add(s2_34562, Value(9.0)), made(SHAPE(618), {Value(0.8), Value(0.6)})}; call(G.panes4_3911, undefined, t64554, uint32_t(10)); });
(void)({ const Value t64555[] = {K2_34555, P15_34558, Value(9.8), Value(5.4), Value(13.4), Value(8.0), Value(2.0), add(s2_34562, Value(6.0))}; call(G.face4_4021, undefined, t64555, uint32_t(8)); });
(void)({ const Value t64556[] = {K2_34555, P15_34558, Value(10.0), Value(30.4), Value(13.0), Value(3.2), ({ const Value t64557[] = {get(G.WORD_3901, NM(1762), SITE(39822)), ({ const Value t64558[] = {Value(3.0)}; call(r4_34563, undefined, t64558, uint32_t(1)); })}; call(G.pickOf3_3959, undefined, t64557, uint32_t(2)); }), ({ Value t64560 = G.BAND_3891; element(t64560, ({ const Value t64559[] = {add(s2_34562, Value(2.0)), Value(8.0)}; call(G.mod2_3958, undefined, t64559, uint32_t(2)); })); }), Value(object())}; call(G.plate5_3910, undefined, t64556, uint32_t(9)); });
Value g_34564 = ({ const Value t64561 = c2_34561; ({ const Value t64562[] = {({ const Value t64563 = P15_34558; ({ const Value t64564[] = {Value((-9.0))}; invoke(t64563, NM(477), SITE(39823), t64564, uint32_t(1)); }); }), Value(0.0), ({ const Value t64565 = P15_34558; ({ const Value t64566[] = {Value(9.0)}; invoke(t64565, NM(477), SITE(39824), t64566, uint32_t(1)); }); }), Value(0.0)}; invoke(t64561, NM(301), SITE(39825), t64562, uint32_t(4)); }); }); Value ga_34565 = ({ const Value t64567 = L5_34560; ({ const Value t64568[] = {listed({Value(96.0), Value(122.0), Value(142.0)})}; invoke(t64567, NM(193), SITE(39826), t64568, uint32_t(1)); }); }); Value hi_34566 = ({ const Value t64569 = K2_34555; ({ const Value t64570[] = {ga_34565, get(L5_34560, NM(579), SITE(39827)), Value(0.45)}; invoke(t64569, NM(556), SITE(39828), t64570, uint32_t(3)); }); });
(void)({ const Value t64571 = g_34564; ({ const Value t64572[] = {Value(0.0), ({ const Value t64573 = K2_34555; ({ const Value t64574[] = {({ const Value t64575 = K2_34555; ({ const Value t64576[] = {ga_34565, G.BLACK21_3887, Value(0.3)}; invoke(t64575, NM(556), SITE(39829), t64576, uint32_t(3)); }); })}; invoke(t64573, NM(555), SITE(39830), t64574, uint32_t(1)); }); })}; invoke(t64571, NM(45), SITE(39831), t64572, uint32_t(2)); }); });
(void)({ const Value t64577 = g_34564; ({ const Value t64578[] = {Value(0.36), ({ const Value t64579 = K2_34555; ({ const Value t64580[] = {hi_34566}; invoke(t64579, NM(555), SITE(39832), t64580, uint32_t(1)); }); })}; invoke(t64577, NM(45), SITE(39833), t64578, uint32_t(2)); }); });
(void)({ const Value t64581 = g_34564; ({ const Value t64582[] = {Value(1.0), ({ const Value t64583 = K2_34555; ({ const Value t64584[] = {({ const Value t64585 = K2_34555; ({ const Value t64586[] = {ga_34565, G.BLACK21_3887, Value(0.34)}; invoke(t64585, NM(556), SITE(39834), t64586, uint32_t(3)); }); })}; invoke(t64583, NM(555), SITE(39835), t64584, uint32_t(1)); }); })}; invoke(t64581, NM(45), SITE(39836), t64582, uint32_t(2)); }); });
(void)({ const Value t64587 = P15_34558; ({ const Value t64588[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(27.0), g_34564}; invoke(t64587, NM(476), SITE(39837), t64588, uint32_t(5)); }); });
{ double e_34570 = 1.0;
for (; (e_34570 < 9.0); (e_34570 = (e_34570 + 1.0))) {
(void)({ const Value t64590 = P15_34558; ({ const Value t64591[] = {Value((-9.0)), Value((e_34570 * 3.0)), Value(18.0), Value(0.3), ({ const Value t64592[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(f3_34559, undefined, t64592, uint32_t(1)); }), Value(false)}; invoke(t64590, NM(476), SITE(39838), t64591, uint32_t(6)); }); });
} }
if (less(({ const Value t64593[] = {K2_34555}; call(G.eve3_3904, undefined, t64593, uint32_t(1)); }), Value(0.03), 1)) {
{
{ double e_34571 = 0.0;
for (; (e_34571 < 8.0); (e_34571 = (e_34571 + 1.0))) {
if (((e_34571 < 3.0) || less(({ const Value t64595[] = {Value((30.0 + e_34571))}; call(r4_34563, undefined, t64595, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t64596 = P15_34558; ({ const Value t64597[] = {Value((-9.0)), Value(((e_34571 * 3.0) + 0.4)), Value(18.0), Value(2.4), ({ const Value t64598 = K2_34555; ({ const Value t64599[] = {({ const Value t64600 = K2_34555; ({ const Value t64601[] = {G.WARM25_3885, G.COOL5_3886, ({ const Value t64602[] = {Value((40.0 + e_34571))}; call(r4_34563, undefined, t64602, uint32_t(1)); })}; invoke(t64600, NM(556), SITE(39839), t64601, uint32_t(3)); }); }), Value((0.5 * num(({ const Value t64603[] = {K2_34555}; call(G.eve3_3904, undefined, t64603, uint32_t(1)); }))))}; invoke(t64598, NM(555), SITE(39840), t64599, uint32_t(2)); }); }), Value(false)}; invoke(t64596, NM(476), SITE(39841), t64597, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t64604[] = {K2_34555, P15_34558, Value((-6.2)), Value(18.6), Value(12.4), Value(3.0), ({ Value t64606 = listed({TX(2480), TX(2481), TX(2482)}); element(t64606, ({ const Value t64605[] = {s2_34562, Value(3.0)}; call(G.mod2_3958, undefined, t64605, uint32_t(2)); })); }), listed({Value(226.0), Value(60.0), Value(110.0)}), Value(object())}; call(G.plate5_3910, undefined, t64604, uint32_t(9)); });
(void)({ const Value t64607 = P15_34558; ({ const Value t64608[] = {Value((-8.4)), Value(0.1), Value(16.8), Value(2.6), ({ const Value t64609 = K2_34555; ({ const Value t64610[] = {({ const Value t64611 = K2_34555; ({ const Value t64612[] = {({ const Value t64613 = L5_34560; ({ const Value t64614[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t64613, NM(193), SITE(39842), t64614, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.3 + (0.65 * num(({ const Value t64615[] = {K2_34555}; call(G.eve3_3904, undefined, t64615, uint32_t(1)); })))))}; invoke(t64611, NM(556), SITE(39843), t64612, uint32_t(3)); }); })}; invoke(t64609, NM(555), SITE(39844), t64610, uint32_t(1)); }); })}; invoke(t64607, NM(476), SITE(39845), t64608, uint32_t(5)); }); });
(void)({ const Value t64616 = P15_34558; ({ const Value t64617[] = {Value((-24.6)), Value(0.0), Value(16.0), Value(3.4), ({ const Value t64618[] = {K2_34555, ({ Value t64620 = G.BAND_3891; element(t64620, ({ const Value t64619[] = {s2_34562, Value(8.0)}; call(G.mod2_3958, undefined, t64619, uint32_t(2)); })); }), Value(0.8)}; call(G.lit6_3906, undefined, t64618, uint32_t(3)); })}; invoke(t64616, NM(476), SITE(39846), t64617, uint32_t(5)); }); });
(void)({ const Value t64621 = P15_34558; ({ const Value t64622[] = {({ const Value t64623[] = {get(G.WORD_3901, NM(1073), SITE(39847)), ({ const Value t64624[] = {Value(4.0)}; call(r4_34563, undefined, t64624, uint32_t(1)); })}; call(G.pickOf3_3959, undefined, t64623, uint32_t(2)); }), Value((-16.6)), Value(1.3), Value(1.1), ({ const Value t64625 = K2_34555; ({ const Value t64626[] = {G.WHITE25_3884, Value(0.95)}; invoke(t64625, NM(555), SITE(39848), t64626, uint32_t(2)); }); })}; invoke(t64621, NM(39), SITE(39849), t64622, uint32_t(5)); }); });
(void)({ const Value t64627 = P15_34558; ({ const Value t64628[] = {Value(9.0), Value(0.0), Value(15.0), Value(3.6), ({ const Value t64629[] = {listed({Value(70.0), Value(76.0), Value(84.0)})}; call(f3_34559, undefined, t64629, uint32_t(1)); })}; invoke(t64627, NM(476), SITE(39850), t64628, uint32_t(5)); }); });
(void)({ const Value t64630 = P15_34558; ({ const Value t64631[] = {Value(9.5), Value(0.2), Value(14.0), Value(2.5), ({ const Value t64632 = K2_34555; ({ const Value t64633[] = {({ const Value t64634 = K2_34555; ({ const Value t64635[] = {({ const Value t64636 = L5_34560; ({ const Value t64637[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t64636, NM(193), SITE(39851), t64637, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.25 + (0.7 * num(({ const Value t64638[] = {K2_34555}; call(G.eve3_3904, undefined, t64638, uint32_t(1)); })))))}; invoke(t64634, NM(556), SITE(39852), t64635, uint32_t(3)); }); })}; invoke(t64632, NM(555), SITE(39853), t64633, uint32_t(1)); }); })}; invoke(t64630, NM(476), SITE(39854), t64631, uint32_t(5)); }); });
double y_34567 = (-1.05);
(void)({ const Value t64639 = P15_34558; ({ const Value t64640[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value(9.0), Value(0.0)}), listed({Value(10.4), Value((-1.5))}), listed({Value((-10.4)), Value((-1.5))})}), ({ const Value t64641[] = {listed({Value(74.0), Value(76.0), Value(80.0)})}; call(f3_34559, undefined, t64641, uint32_t(1)); }), Value(false)}; invoke(t64639, NM(562), SITE(39855), t64640, uint32_t(3)); }); });
{ double e_34572 = 0.0;
for (; (e_34572 < 11.0); (e_34572 = (e_34572 + 1.0))) {
{
double x_34573 = ((-8.2) + (e_34572 * 1.62));
(void)({ const Value t64643 = P15_34558; ({ const Value t64644[] = {listed({listed({Value(x_34573), Value((-0.16))}), listed({Value((x_34573 + 0.8)), Value((-0.16))}), listed({Value(((x_34573 + 0.8) + ((x_34573 + 0.8) * 0.12))), Value(y_34567)}), listed({Value((x_34573 + (x_34573 * 0.12))), Value(y_34567)})}), ({ const Value t64645[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(f3_34559, undefined, t64645, uint32_t(1)); }), Value(false)}; invoke(t64643, NM(562), SITE(39856), t64644, uint32_t(3)); }); });
}
} }
double walk6_34568 = Jmod(num(({ double t64647 = (num(get(K2_34555, NM(502), SITE(39857))) * 0.036); add(Value(t64647), ({ const Value t64646[] = {Value(5.0)}; call(r4_34563, undefined, t64646, uint32_t(1)); })); })), 1.0);
(void)({ const Value t64648[] = {K2_34555, Value((num(get(i_34556, NM(103), SITE(39858))) - 13.0)), Value((num(get(i_34556, NM(493), SITE(39859))) - 0.6)), Value(6.0), s2_34562, Value(7.0)}; call(G.crowd3_4014, undefined, t64648, uint32_t(6)); });
(void)({ const Value t64649[] = {K2_34555, add(get(i_34556, NM(103), SITE(39860)), Value(13.0)), Value((num(get(i_34556, NM(493), SITE(39861))) - 0.6)), Value(6.0), add(s2_34562, Value(1.0)), Value(7.0)}; call(G.crowd3_4014, undefined, t64649, uint32_t(6)); });
{ double e_34574 = 0.0;
for (; (e_34574 < 9.0); (e_34574 = (e_34574 + 1.0))) {
{
double d_34575 = (truthy(double(i32(e_34574) & i32(1.0))) ? 1.0 : (-1.0)); double u_34576 = (((walk6_34568 * 34.0) - 4.0) - (2.4 * num(({ const Value t64651[] = {s2_34562, Value(e_34574), Value(8.0)}; call(G.hash_268, undefined, t64651, uint32_t(3)); })))); Value a2_34577 = ({ const Value t64652[] = {Value(u_34576), Value(0.0), Value(26.0), Value(2.0)}; call(G.fadeAt_3954, undefined, t64652, uint32_t(4)); });
if (less(a2_34577, Value(0.02), 1)) {
{
Value g0_34578 = get(c2_34561, NM(30), SITE(39862));
(void)({ const double t64653 = (num(g0_34578) * num(a2_34577)); set(c2_34561, NM(30), Value(t64653), SITE(39863)); t64653; });
(void)({ const Value t64654 = K2_34555; ({ const Value t64655[] = {add(get(i_34556, NM(103), SITE(39864)), Value((d_34575 * (u_34576 - 13.0)))), Value(({ double t64656 = (num(get(i_34556, NM(493), SITE(39865))) - 0.3); (t64656 - (0.5 * Jmod(e_34574, 3.0))); })), ({ Obj* t64657 = object(4); copyInto(t64657, ({ const Value t64658 = K2_34555; ({ const Value t64659[] = {Value(({ double t64660 = (num(s2_34562) * 3.0); (t64660 + e_34574); }))}; invoke(t64658, NM(631), SITE(39866), t64659, uint32_t(1)); }); })); t64657->put(NM(370), Value(d_34575)); t64657->put(NM(496), Value(((u_34576 / 0.72) * M_PI))); t64657->put(NM(84), ((Jmod(e_34574, 4.0) == 1.0) ? TX(511) : ({ 0.0; undefined; }))); Value{t64657}; })}; invoke(t64654, NM(505), SITE(39867), t64655, uint32_t(3)); }); });
(void)({ const Value t64661 = g0_34578; set(c2_34561, NM(30), t64661, SITE(39868)); t64661; });
}
}
}
} }
(void)f3944(K2_34555, P15_34558, (-10.6), 0.0, s2_34562);
(void)f3944(K2_34555, P15_34558, 10.6, 1.0, s2_34562);
return undefined;
}
Value w3943(const Call& c) { (void)c;  return Value(f3943(c[0], c[1], c[2])); }
// function 124853
Value w3990(const Call& c) { (void)c;   const double h4_34977 = num(c.fn->held_()[0]); const Value w_34980 = c.fn->held_()[1]; const Value K2_34974 = c.fn->held_()[2]; const Value s2_34978 = c.fn->held_()[3]; const double a2_34976 = num(c.fn->held_()[4]); const Value P15_34975 = c.fn->held_()[5]; const Value f3_34979 = c.fn->held_()[6];  const Value t65944 = listOf(c[0]); Value q2_34983 = element(t65944, 0.0); Value L__34984 = element(t65944, 1.0); Value e_34985 = c[1]; 
double y_34986 = ((h4_34977 - 0.9) - (num(e_34985) * 1.5)); double d_34987 = ((1.0 - num(w_34980)) * 0.9); Value up6_34990 = Value(array()); Value lo_34991 = Value(array());
{ double i_34994 = 0.0;
for (; (i_34994 <= 6.0); (i_34994 = (i_34994 + 1.0))) {
{
double u_34995 = (i_34994 / 6.0); double k_34996 = ((0.46 * (1.0 - (0.55 * u_34995))) * (0.8 + (0.2 * num(w_34980))));
(void)({ const Value t65946 = up6_34990; ({ const Value t65947[] = {listed({Value(f3992(u_34995, a2_34976, L__34984, w_34980)), Value(((y_34986 + f3991(u_34995, K2_34974, e_34985, s2_34978, d_34987, L__34984)) + k_34996))})}; invoke(t65946, NM(2), SITE(40482), t65947, uint32_t(1)); }); });
(void)({ const Value t65948 = lo_34991; ({ const Value t65949[] = {listed({Value(f3992(u_34995, a2_34976, L__34984, w_34980)), Value(((y_34986 + f3991(u_34995, K2_34974, e_34985, s2_34978, d_34987, L__34984)) - k_34996))})}; invoke(t65948, NM(2), SITE(40483), t65949, uint32_t(1)); }); });
}
} }
(void)({ const Value t65950 = P15_34975; ({ const Value t65951[] = {({ Arr* t65952 = array(5); spread(t65952, up6_34990); t65952->push(listed({Value(f3992(1.12, a2_34976, L__34984, w_34980)), Value(((y_34986 + f3991(1.0, K2_34974, e_34985, s2_34978, d_34987, L__34984)) + 0.42))})); t65952->push(listed({Value(f3992(1.05, a2_34976, L__34984, w_34980)), Value((y_34986 + f3991(1.0, K2_34974, e_34985, s2_34978, d_34987, L__34984)))})); t65952->push(listed({Value(f3992(1.12, a2_34976, L__34984, w_34980)), Value(((y_34986 + f3991(1.0, K2_34974, e_34985, s2_34978, d_34987, L__34984)) - 0.42))})); spread(t65952, ({ const Value t65953 = lo_34991; invoke(t65953, NM(59), SITE(40484), nullptr, uint32_t(0)); })); Value{t65952}; }), ({ const Value t65954[] = {q2_34983}; call(f3_34979, undefined, t65954, uint32_t(1)); })}; invoke(t65950, NM(562), SITE(40485), t65951, uint32_t(2)); }); });
(void)({ const Value t65955 = P15_34975; ({ const Value t65956[] = {Value(f3992(0.12, a2_34976, L__34984, w_34980)), Value(((y_34986 + f3991(0.12, K2_34974, e_34985, s2_34978, d_34987, L__34984)) + 0.08)), Value(0.15), ({ const Value t65957[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_34979, undefined, t65957, uint32_t(1)); }), Value(false)}; invoke(t65955, NM(349), SITE(40486), t65956, uint32_t(5)); }); });
if (less(get(P15_34975, NM(302), SITE(40487)), Value(4.0), 1)) {
(void)({ const Value t65958 = P15_34975; ({ const Value t65959[] = {({ const Value t65960 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t65961[] = {Value(function(w3993, "", 1, {Value(y_34986), Value(a2_34976), L__34984, w_34980, K2_34974, e_34985, s2_34978, Value(d_34987)}, 2))}; invoke(t65960, NM(16), SITE(40488), t65961, uint32_t(1)); }); }), ({ const Value t65962[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(f3_34979, undefined, t65962, uint32_t(1)); }), Value(0.8)}; invoke(t65958, NM(210), SITE(40489), t65959, uint32_t(3)); }); });
}
return undefined;
}
// function 129132
Value w4045(const Call& c) { (void)c;   const double M7_35461 = num(c.fn->held_()[0]); const double wide4_35453 = num(c.fn->held_()[1]); const double h4_35452 = num(c.fn->held_()[2]); const Value put7_35456 = c.fn->held_()[3]; const Value q2_35457 = c.fn->held_()[4]; const Value side8_35451 = c.fn->held_()[5]; const double d0_35458 = num(c.fn->held_()[6]); const Value y02_35459 = c.fn->held_()[7]; const double lean6_35462 = num(c.fn->held_()[8]); const Value seed2_35454 = c.fn->held_()[9];  const Value t66848 = listOf(c[0]); Value u_35470 = element(t66848, 0.0); Value k_35471 = element(t66848, 1.0); Value e_35472 = c[1]; 
return ({ const Value t66849 = global(NM(122), SITE(40971)); ({ const Value t66850[] = {made(SHAPE(6), {Value(M7_35461)}), Value(function(w4046, "", 2, {Value(M7_35461), Value(wide4_35453), k_35471, e_35472, Value(h4_35452), u_35470, put7_35456, q2_35457, side8_35451, Value(d0_35458), y02_35459, Value(lean6_35462), seed2_35454}, 2))}; invoke(t66849, NM(123), SITE(40972), t66850, uint32_t(2)); }); });
}
// sh4 129245
Value f4062(Value c2_35600, double k_35601) { 
return listed({Value((num(element(c2_35600, 0.0)) * k_35601)), Value((num(element(c2_35600, 1.0)) * k_35601)), Value((num(element(c2_35600, 2.0)) * k_35601))});
}
// strip6 129484
Value f4100(Value a2_35891, Value b2_35892, Box* last4_35854, Value now4_35868, Value L5_35828, Value m3_35883) { 
for (Walk t67399(listed({listed({last4_35854->v, a2_35891}), listed({last4_35854->v, b2_35892}), listed({now4_35868, b2_35892}), listed({last4_35854->v, a2_35891}), listed({now4_35868, b2_35892}), listed({now4_35868, a2_35891})})); t67399.next();) { const Value t67400 = listOf(t67399.now()); Value t_35893 = element(t67400, 0.0); Value k_35894 = element(t67400, 1.0);
(void)f4099(t_35893, k_35894, L5_35828, m3_35883);
}
return undefined;
}
// function 129840
Value w4174(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36208 = c.fn->held_()[0];  Value e_36214 = c[0]; 
return ({ const Value t68092[] = {sc_36208, get(e_36214, NM(1195), SITE(41954))}; call(G.A__4208, undefined, t68092, uint32_t(2)); });
}
// face7 130966
Value f4325(Value d0_37409, Value d1_37410, Value c2_37411, double z_37412, Value S44_37372, double mid6_37380, Value p_37405, Value q2_37406, Value L5_37370, Value a2_37373, Value m3_37375, Value k_37407) { Globals& G = *now_; if (missing(z_37412)) z_37412 = 0.0; 
Value u_37414 = f4326(p_37405, S44_37372, z_37412, mid6_37380); Value w_37415 = f4326(q2_37406, S44_37372, z_37412, mid6_37380);
(void)({ const Value t70007 = L5_37370; ({ const Value t70008[] = {({ const Value t70009[] = {add(m3_37375, element(w_37415, 0.0)), element(w_37415, 1.0), add(({ const Value t70010 = S44_37372; ({ const Value t70011[] = {element(q2_37406, 1.0)}; invoke(t70010, NM(140), SITE(43292), t70011, uint32_t(1)); }); }), d0_37409)}; call(a2_37373, undefined, t70009, uint32_t(3)); }), ({ const Value t70012[] = {add(m3_37375, element(u_37414, 0.0)), element(u_37414, 1.0), add(({ const Value t70013 = S44_37372; ({ const Value t70014[] = {element(p_37405, 1.0)}; invoke(t70013, NM(140), SITE(43293), t70014, uint32_t(1)); }); }), d0_37409)}; call(a2_37373, undefined, t70012, uint32_t(3)); }), ({ const Value t70015[] = {add(m3_37375, element(u_37414, 0.0)), element(u_37414, 1.0), add(({ const Value t70016 = S44_37372; ({ const Value t70017[] = {element(p_37405, 1.0)}; invoke(t70016, NM(140), SITE(43294), t70017, uint32_t(1)); }); }), d1_37410)}; call(a2_37373, undefined, t70015, uint32_t(3)); }), ({ const Value t70018[] = {add(m3_37375, element(w_37415, 0.0)), element(w_37415, 1.0), add(({ const Value t70019 = S44_37372; ({ const Value t70020[] = {element(q2_37406, 1.0)}; invoke(t70019, NM(140), SITE(43295), t70020, uint32_t(1)); }); }), d1_37410)}; call(a2_37373, undefined, t70018, uint32_t(3)); }), ({ const Value t70021[] = {c2_37411, k_37407}; call(G.dim6_4271, undefined, t70021, uint32_t(2)); }), Value(3.0)}; invoke(t70007, NM(1749), SITE(43296), t70008, uint32_t(6)); }); });
return undefined;
}
// bar4 131019
Value f4332(double x_37471, double y_37472, double w_37473, double h4_37474, double d_37475, Value c3_37476, Value e_37460, Value a2_37446, Value dock_37443, Value L5_37441) { 
return f4330(listed({listed({Value(x_37471), Value(y_37472)}), listed({Value((x_37471 + w_37473)), Value(y_37472)}), listed({Value((x_37471 + w_37473)), Value((y_37472 + h4_37474))}), listed({Value(x_37471), Value((y_37472 + h4_37474))})}), d_37475, c3_37476, e_37460, a2_37446, dock_37443, L5_37441);
}
// outline3 131115
Value f4336(Value land2_37505, Value i_37506, bool high4_37507, bool gable_37508) { Globals& G = *now_; 
Value k_37509 = ({ const Value t70138[] = {land2_37505, i_37506}; call(G.kindOf2_1303, undefined, t70138, uint32_t(2)); }); Value S44_37510 = element(G.SLABS_1268, k_37509); Value W9_37511 = G.SWEPT_1304; Value A3_37512 = G.PLANE_1305;
if (truthy(S44_37510)) {
return (truthy(get(S44_37510, NM(654), SITE(43341))) ? ({ const Value t70139[] = {Value((num(get(S44_37510, NM(60), SITE(43329))) - 0.3)), add(get(S44_37510, NM(129), SITE(43330)), Value(0.3)), Value((num(get(S44_37510, NM(1085), SITE(43331))) - 0.3)), add(get(S44_37510, NM(1086), SITE(43332)), Value(0.3)), ({ Value t70142 = ({ const Value t70140 = S44_37510; ({ const Value t70141[] = {get(S44_37510, NM(1085), SITE(43333))}; invoke(t70140, NM(140), SITE(43334), t70141, uint32_t(1)); }); }); add(t70142, get(S44_37510, NM(174), SITE(43335))); })}; call(G.around_4293, undefined, t70139, uint32_t(5)); }) : made(SHAPE(43), {({ const Value t70143[] = {S44_37510}; call(G.rimOf_1272, undefined, t70143, uint32_t(1)); }), ({ double t70149 = ({ Value t70148 = ({ const Value t70144 = S44_37510; ({ const Value t70145[] = {get(S44_37510, NM(1085), SITE(43336))}; invoke(t70144, NM(140), SITE(43337), t70145, uint32_t(1)); }); }); Jmax(num(t70148), num(({ const Value t70146 = S44_37510; ({ const Value t70147[] = {get(S44_37510, NM(1086), SITE(43338))}; invoke(t70146, NM(140), SITE(43339), t70147, uint32_t(1)); }); }))); }); add(Value(t70149), get(S44_37510, NM(174), SITE(43340))); })}));
}
if (equal(k_37509, TX(559))) {
{
Value c2_37514 = element(get(W9_37511, NM(1818), SITE(43342)), 3.0); Value p_37515 = listed({listed({get(W9_37511, NM(278), SITE(43343)), ({ const Value t70150 = W9_37511; ({ const Value t70151[] = {get(W9_37511, NM(278), SITE(43344))}; invoke(t70150, NM(450), SITE(43345), t70151, uint32_t(1)); }); })}), listed({get(W9_37511, NM(101), SITE(43346)), ({ const Value t70152 = W9_37511; ({ const Value t70153[] = {get(W9_37511, NM(101), SITE(43347))}; invoke(t70152, NM(450), SITE(43348), t70153, uint32_t(1)); }); })}), listed({get(W9_37511, NM(101), SITE(43349)), ({ const Value t70154 = W9_37511; ({ const Value t70155[] = {get(W9_37511, NM(101), SITE(43350))}; invoke(t70154, NM(57), SITE(43351), t70155, uint32_t(1)); }); })}), listed({c2_37514, ({ const Value t70156 = W9_37511; ({ const Value t70157[] = {c2_37514}; invoke(t70156, NM(57), SITE(43352), t70157, uint32_t(1)); }); })}), listed({get(W9_37511, NM(278), SITE(43353)), ({ const Value t70158 = W9_37511; ({ const Value t70159[] = {get(W9_37511, NM(278), SITE(43354))}; invoke(t70158, NM(57), SITE(43355), t70159, uint32_t(1)); }); })})});
return made(SHAPE(43), {p_37515, ({ Value t70164 = ({ const Value t70160 = global(NM(14), SITE(43356)); ({ Arr* t70161 = array(1); spread(t70161, ({ const Value t70162 = p_37515; ({ const Value t70163[] = {Value(function(w4337, "", 1, {W9_37511}, 2))}; invoke(t70162, NM(16), SITE(43357), t70163, uint32_t(1)); }); })); const Value t70161r = invoke(t70160, NM(130), SITE(43358), t70161->a, uint32_t(t70161->n)); keep(t70161); t70161r; }); }); add(t70164, get(W9_37511, NM(68), SITE(43359))); })});
}
}
if (equal(k_37509, TX(558))) {
return made(SHAPE(43), {listed({listed({Value((-num(get(A3_37512, NM(390), SITE(43360))))), Value(9.2)}), listed({Value(0.0), Value(6.5)}), listed({get(A3_37512, NM(390), SITE(43361)), Value(9.2)}), listed({get(A3_37512, NM(390), SITE(43362)), Value(16.2)}), listed({Value(0.0), Value(18.8)}), listed({Value((-num(get(A3_37512, NM(390), SITE(43363))))), Value(16.2)})}), ({ Value t70165 = get(A3_37512, NM(176), SITE(43364)); add(t70165, get(A3_37512, NM(1819), SITE(43365))); })});
}
if (equal(k_37509, TX(563))) {
return made(SHAPE(43), {listed({listed({Value((-4.4)), Value(7.2)}), listed({Value(4.4), Value(7.2)}), listed({Value(8.0), Value(11.5)}), listed({Value(8.0), Value(18.6)}), listed({Value((-8.0)), Value(18.6)}), listed({Value((-8.0)), Value(11.5)})}), ({ Value t70168 = ({ const Value t70166 = G.FLYING_1288; ({ const Value t70167[] = {Value(7.2)}; invoke(t70166, NM(140), SITE(43366), t70167, uint32_t(1)); }); }); add(t70168, get(G.FLYING_1288, NM(174), SITE(43367))); })});
}
if (equal(k_37509, TX(1102))) {
{
const Value t70169 = listOf(element(get(G.THATCH2_1306, NM(541), SITE(43368)), 0.0)); Value x_37518 = element(t70169, 0.0); Value o_37519 = element(t70169, 1.0); Value y_37520 = element(t70169, 2.0);
return ({ const Value t70170[] = {Value((-num(x_37518))), x_37518, Value((num(get(G.THATCH2_1306, NM(58), SITE(43369))) - num(o_37519))), add(get(G.THATCH2_1306, NM(58), SITE(43370)), o_37519), y_37520}; call(G.around_4293, undefined, t70170, uint32_t(5)); });
}
}
if (equal(k_37509, TX(179))) {
return ({ const Value t70171[] = {Value((-15.5)), Value(15.5), Value(7.0), Value(18.4), Value(4.92)}; call(G.around_4293, undefined, t70171, uint32_t(5)); });
}
if (equal(k_37509, TX(557))) {
return ({ const Value t70172[] = {Value((-14.6)), Value(14.6), Value(7.2), Value(18.2), Value(5.8)}; call(G.around_4293, undefined, t70172, uint32_t(5)); });
}
if (equal(k_37509, TX(554))) {
return ({ const Value t70173[] = {Value((-6.4)), Value(6.4), Value(7.0), Value(17.6), Value(4.97)}; call(G.around_4293, undefined, t70173, uint32_t(5)); });
}
if (equal(k_37509, TX(562))) {
return ({ const Value t70174[] = {get(G.FAMILY_1290, NM(60), SITE(43371)), get(G.FAMILY_1290, NM(129), SITE(43372)), get(G.FAMILY_1290, NM(1085), SITE(43373)), get(G.FAMILY_1290, NM(1086), SITE(43374)), ({ Value t70177 = ({ const Value t70175 = G.FAMILY_1290; ({ const Value t70176[] = {get(G.FAMILY_1290, NM(1085), SITE(43375))}; invoke(t70175, NM(140), SITE(43376), t70176, uint32_t(1)); }); }); add(t70177, get(G.FAMILY_1290, NM(174), SITE(43377))); })}; call(G.around_4293, undefined, t70174, uint32_t(5)); });
}
double e_37513 = (gable_37508 ? 0.5 : 0.0);
return ({ const Value t70178[] = {Value((-num(get(G.PLAIN5_4292, NM(7), SITE(43378))))), get(G.PLAIN5_4292, NM(7), SITE(43379)), Value((num(get(G.PLAIN5_4292, NM(1085), SITE(43380))) - e_37513)), add(get(G.PLAIN5_4292, NM(1086), SITE(43381)), Value(e_37513)), add((high4_37507 ? get(G.PLAIN5_4292, NM(227), SITE(43382)) : get(G.PLAIN5_4292, NM(13), SITE(43383))), Value(0.4))}; call(G.around_4293, undefined, t70178, uint32_t(5)); });
}
// function 132040
Value w4397(const Call& c) { Globals& G = *now_; (void)c;   const Value e_37991 = c.fn->held_()[0]; const double m3_37986 = num(c.fn->held_()[1]);  Value h4_37994 = c[0]; 
return Value((equal(get(h4_37994, NM(271), SITE(43925)), e_37991) && ({ double t71305 = std::fabs((num(get(h4_37994, NM(477), SITE(43926))) - m3_37986)); less(Value(t71305), get(({ const Value t71304[] = {h4_37994}; call(G.niche_1019, undefined, t71304, uint32_t(1)); }), NM(295), SITE(43927)), 0); })));
}
// function 132125
Value w4405(const Call& c) { (void)c;     Value u_38067 = c[0]; 
return Value((1.0 - num(u_38067)));
}
// function 137250
Value w4580(const Call& c) { (void)c;   const Value base11_39506 = c.fn->held_()[0];  Value s2_39510 = c[0]; 
return Value(!truthy(({ const Value t73451 = base11_39506; ({ const Value t73452[] = {s2_39510}; invoke(t73451, NM(84), SITE(45171), t73452, uint32_t(1)); }); })));
}
// function 137380
Value w4589(const Call& c) { Globals& G = *now_; (void)c;   const Value x_39568 = c.fn->held_()[0]; const double d_39569 = num(c.fn->held_()[1]);  Value q2_39570 = c[0]; 
return (less(({ const Value t73607[] = {Value((num(element(q2_39570, 0.0)) - num(x_39568)))}; call(G.abs10_4496, undefined, t73607, uint32_t(1)); }), Value(0.03), 0) ? listed({add(element(q2_39570, 0.0), Value(d_39569)), element(q2_39570, 1.0)}) : q2_39570);
}
// function 137383
Value w4593(const Call& c) { Globals& G = *now_; (void)c;   const Value l_39558 = c.fn->held_()[0]; const Value by3_39563 = c.fn->held_()[1]; const double G22_39561 = num(c.fn->held_()[2]); const Value box11_39559 = c.fn->held_()[3];  Value i_39576 = c[0]; Value n3_39577 = c[1]; 
Value s2_39578 = element(l_39558, i_39576);
{ double r4_39579 = 0.0; bool go4_39580 = true;
for (; (go4_39580 && (r4_39579 < 6.0)); (r4_39579 = (r4_39579 + 1.0))) {
{
(void)(go4_39580 = false);
{ double m3_39581 = 0.0;
for (; less(Value(m3_39581), n3_39577, 0); (m3_39581 = (m3_39581 + 1.0))) {
{
Value q2_39582 = element(l_39558, element(by3_39563, m3_39581));
if (!f4587(i_39576, element(by3_39563, m3_39581), box11_39559)) {
continue;
}
bool wide4_39583 = less(({ const Value t73613[] = {get(s2_39578, NM(321), SITE(45353)), get(s2_39578, NM(322), SITE(45354)), get(q2_39582, NM(321), SITE(45355)), get(q2_39582, NM(322), SITE(45356))}; call(G.cross4_4505, undefined, t73613, uint32_t(4)); }), Value(0.15), 1); bool deep4_39584 = less(({ const Value t73614[] = {get(s2_39578, NM(129), SITE(45357)), ({ Value t73615 = get(s2_39578, NM(129), SITE(45358)); add(t73615, get(s2_39578, NM(1074), SITE(45359))); }), get(q2_39582, NM(129), SITE(45360)), ({ Value t73616 = get(q2_39582, NM(129), SITE(45361)); add(t73616, get(q2_39582, NM(1074), SITE(45362))); })}; call(G.cross4_4505, undefined, t73614, uint32_t(4)); }), Value(0.15), 1);
if ((wide4_39583 && less(({ const Value t73617[] = {Value(({ double t73620 = ({ Value t73619 = ({ Value t73618 = get(s2_39578, NM(129), SITE(45363)); add(t73618, get(s2_39578, NM(1074), SITE(45364))); }); (num(t73619) - num(get(q2_39582, NM(129), SITE(45365)))); }); (t73620 - num(get(q2_39582, NM(1074), SITE(45366)))); }))}; call(G.abs10_4496, undefined, t73617, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t73621 = s2_39578; const Value t73623 = get(t73621, NM(1074), SITE(45367)); const Value t73624 = add(t73623, Value((less(get(s2_39578, NM(1074), SITE(45368)), Value(0.5), 1) ? (-G22_39561) : G22_39561))); set(t73621, NM(1074), t73624, SITE(45369)); t73624; });
(void)(go4_39580 = true);
}
}
if ((wide4_39583 && less(({ const Value t73625[] = {Value(({ Value t73626 = get(s2_39578, NM(129), SITE(45370)); (num(t73626) - num(get(q2_39582, NM(129), SITE(45371)))); }))}; call(G.abs10_4496, undefined, t73625, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t73627 = s2_39578; const Value t73629 = get(t73627, NM(129), SITE(45372)); const double t73630 = (num(t73629) - G22_39561); set(t73627, NM(129), Value(t73630), SITE(45373)); t73630; });
(void)({ const Value t73631 = s2_39578; const Value t73633 = get(t73631, NM(1074), SITE(45374)); const Value t73634 = add(t73633, Value(G22_39561)); set(t73631, NM(1074), t73634, SITE(45375)); t73634; });
(void)(go4_39580 = true);
}
}
if (((((wide4_39583 && deep4_39584) && !truthy(get(s2_39578, NM(565), SITE(45376)))) && !truthy(get(q2_39582, NM(565), SITE(45377)))) && less(({ const Value t73635[] = {Value(({ Value t73636 = get(s2_39578, NM(369), SITE(45378)); (num(t73636) - num(get(q2_39582, NM(369), SITE(45379)))); }))}; call(G.abs10_4496, undefined, t73635, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t73639 = ({ const Value t73637 = get(s2_39578, NM(124), SITE(45380)); ({ const Value t73638[] = {Value(function(w4594, "", 1, {s2_39578, Value(G22_39561)}, 2))}; invoke(t73637, NM(16), SITE(45381), t73638, uint32_t(1)); }); }); set(s2_39578, NM(124), t73639, SITE(45382)); t73639; });
(void)({ const Value t73640 = s2_39578; const Value t73642 = get(t73640, NM(369), SITE(45383)); const double t73643 = (num(t73642) - G22_39561); set(t73640, NM(369), Value(t73643), SITE(45384)); t73643; });
(void)(go4_39580 = true);
}
}
if ((deep4_39584 && less(({ const Value t73644[] = {Value(({ Value t73645 = get(s2_39578, NM(321), SITE(45385)); (num(t73645) - num(get(q2_39582, NM(321), SITE(45386)))); }))}; call(G.abs10_4496, undefined, t73644, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f4588(s2_39578, get(s2_39578, NM(321), SITE(45387)), G22_39561);
(void)({ const Value t73646 = s2_39578; const Value t73648 = get(t73646, NM(321), SITE(45388)); const Value t73649 = add(t73648, Value(G22_39561)); set(t73646, NM(321), t73649, SITE(45389)); t73649; });
(void)(go4_39580 = true);
}
}
if ((deep4_39584 && less(({ const Value t73650[] = {Value(({ Value t73651 = get(s2_39578, NM(322), SITE(45390)); (num(t73651) - num(get(q2_39582, NM(322), SITE(45391)))); }))}; call(G.abs10_4496, undefined, t73650, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f4588(s2_39578, get(s2_39578, NM(322), SITE(45392)), (-G22_39561));
(void)({ const Value t73652 = s2_39578; const Value t73654 = get(t73652, NM(322), SITE(45393)); const double t73655 = (num(t73654) - G22_39561); set(t73652, NM(322), Value(t73655), SITE(45394)); t73655; });
(void)(go4_39580 = true);
}
}
}
} }
}
} }
(void)({ const double t73657 = ({ Value t73656 = get(s2_39578, NM(322), SITE(45395)); (num(t73656) - num(get(s2_39578, NM(321), SITE(45396)))); }); set(s2_39578, NM(4), Value(t73657), SITE(45397)); t73657; });
return undefined;
}
// uv 137712
Value f4648(Value t_39820, double y2_39821, Value w2_39822, Value U2_39665, double xs_39796, Value tube8_39795, Value card5_39654, double W9_39663, double T6_39664) { 
double k_39823 = (std::fabs((Jmod((Jmod(((num(t_39820) / (M_PI / 2.0)) + 1.0), 4.0) + 4.0), 4.0) - 2.0)) - 1.0);
(void)(k_39823 = (-k_39823));
return f4621(Value((xs_39796 + (((truthy(tube8_39795) ? ((-0.04) + (0.15 * k_39823)) : ((0.97 * k_39823) * 0.5)) * 2.0) * num(w2_39822)))), Value(y2_39821), card5_39654, W9_39663, T6_39664);
}
// function 138082
Value w4716(const Call& c) { (void)c;   const double nx_40138 = num(c.fn->held_()[0]); Box* y12_40172 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_40171 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_40168 = c.fn->held_()[3];   
double a2_40208 = nx_40138; double b2_40209 = 0.0; double u_40210 = nx_40138; double v_40211 = 0.0;
double h5_40212 = ({ Value t74662 = y12_40172->v; (num(t74662) - num(y02_40171->v)); });
for (Walk t74663(l_40168); t74663.next();) { Value e_40213 = t74663.now();
{
double x_40214 = Jmod(num(e_40213), nx_40138); double y_40215 = double(i32((num(e_40213) / nx_40138)) | i32(0.0));
if (less(Value(y_40215), add(y02_40171->v, Value((h5_40212 * 0.68))), 1)) {
{
(void)(a2_40208 = Jmin(a2_40208, x_40214));
(void)(b2_40209 = Jmax(b2_40209, (x_40214 + 1.0)));
}
}
if (less(Value(y_40215), add(y02_40171->v, Value((h5_40212 * 0.4))), 0)) {
{
(void)(u_40210 = Jmin(u_40210, x_40214));
(void)(v_40211 = Jmax(v_40211, (x_40214 + 1.0)));
}
}
}
}
return Value(({ double t74666 = ({ double t74664 = b2_40209; (t74664 - a2_40208); }); (t74666 < (0.42 * ({ double t74665 = v_40211; (t74665 - u_40210); }))); }));
}
// function 138207
Value w4724(const Call& c) { (void)c;     Value s2_40252 = c[0]; Value i_40253 = c[1]; 
(void)({ const Value t74716 = i_40253; set(s2_40252, NM(1310), t74716, SITE(46299)); t74716; });
return undefined;
}
// H7 138304
Value f4744(Value x_40395, double b_40396, Value ground8_40372, Value off3_40371, Value sg_40375, Value M7_40376, Value cols3_40377, Value sc_40367, Value out10_40369) { 
Value p_40397 = f4742(x_40395, cols3_40377, sc_40367, M7_40376, sg_40375, out10_40369);
return ({ const Value t74875[] = {p_40397, ({ Value t74877 = ({ const Value t74876[] = {p_40397}; call(off3_40371, undefined, t74876, uint32_t(1)); }); add(t74877, Value((num(sg_40375) * b_40396))); }), Value((num(M7_40376) - (num(sg_40375) * num(x_40395))))}; call(ground8_40372, undefined, t74875, uint32_t(3)); });
}
// function 138424
Value w4764(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_40515 = c.fn->held_()[0]; const Value o_40516 = c.fn->held_()[1];  Value v_40522 = c[0]; Value k_40523 = c[1]; 
return (truthy(({ const Value t75013 = a2_40515; !truthy(t75013) ? t75013 : o_40516; })) ? Value(Jmin(255.0, (num(v_40522) * num(({ const Value t75011[] = {Value(({ Value t75012 = element(a2_40515, k_40523); (num(t75012) / Jmax(1.0, num(element(o_40516, k_40523)))); })), Value(0.5), Value(6.0)}; call(G.clamp4_264, undefined, t75011, uint32_t(3)); }))))) : v_40522);
}
// one11 138456
Value f4771(Value a2_40559, Value d_40560, Value g_40556, Box* x02_40548, Value y02_40549, Box* x12_40550, Value y12_40551, Value L5_40537, Value c2_40532) { 
Value y_40561 = element(g_40556, 1.0);
for (Walk t75090(listed({listed({a2_40559, x02_40548->v, y02_40549}), listed({d_40560, x12_40550->v, y02_40549}), listed({d_40560, x12_40550->v, y12_40551}), listed({a2_40559, x02_40548->v, y02_40549}), listed({d_40560, x12_40550->v, y12_40551}), listed({a2_40559, x02_40548->v, y12_40551})})); t75090.next();) { const Value t75091 = listOf(t75090.now()); Value q2_40562 = element(t75091, 0.0); Value u_40563 = element(t75091, 1.0); Value v_40564 = element(t75091, 2.0);
(void)({ const Value t75092 = L5_40537; ({ const Value t75093[] = {element(q2_40562, 0.0), add(y_40561, v_40564), element(q2_40562, 1.0), Value(f4769(u_40563, c2_40532)), Value(f4770(v_40564, c2_40532))}; invoke(t75092, NM(2), SITE(46682), t75093, uint32_t(5)); }); });
}
return undefined;
}
// sc 139232
double f4805(Value d_40792) { 
return (34.0 / (34.0 + Jmax(0.0, (num(d_40792) - 0.7))));
}
// at 139536
Value w4828(const Call& c) { (void)c; Value self = c.self;  const Value w_40853 = c.fn->held_()[0]; const Value height_40860 = c.fn->held_()[1]; const Value a0_40858 = c.fn->held_()[2]; const Value H0_40857 = c.fn->held_()[3]; const Value m3_40854 = c.fn->held_()[4];  Value s2_40871 = c[0]; Value t_40872 = c[1]; 
Value q2_40873 = ({ Obj* t75850 = object(13); copyInto(t75850, ({ const Value t75851 = w_40853; ({ const Value t75852[] = {s2_40871, t_40872}; invoke(t75851, NM(81), SITE(47216), t75852, uint32_t(2)); }); })); t75850->put(NM(42), f4817(s2_40871, H0_40857, w_40853, m3_40854)); t75850->put(NM(674), Value(0.0)); t75850->put(NM(708), Value(0.0)); t75850->put(NM(747), Value(0.0)); t75850->put(NM(694), a0_40858); t75850->put(NM(695), TX(621)); t75850->put(NM(749), TX(43)); t75850->put(NM(93), TX(52)); t75850->put(NM(92), Value(0.1)); t75850->put(NM(720), null); t75850->put(NM(751), null); t75850->put(NM(487), null); Value{t75850}; });
if (truthy(({ const Value t75853 = global(NM(50), SITE(47217)); ({ const Value t75854[] = {self, TX(2680)}; invoke(t75853, NM(1903), SITE(47218), t75854, uint32_t(2)); }); }))) {
(void)({ const Value t75855 = self; ({ const Value t75856[] = {q2_40873, s2_40871, t_40872}; invoke(t75855, NM(756), SITE(47219), t75856, uint32_t(3)); }); });
}
return q2_40873;
}
// h4 139618
Value f4856(double e_41058, Box* n3_41038, Value s2_41039, Box* r4_41054, Box* i_41055) { Globals& G = *now_; 
return ({ const Value t76293[] = {Value(({ double t76294 = (num(n3_41038->v) * 2.0); (t76294 + (less(s2_41039, Value(0.0), 1) ? 1.0 : 0.0)); })), r4_41054->v, i_41055->v, Value(e_41058)}; call(G.hash_268, undefined, t76293, uint32_t(4)); });
}
// t 140214
Value f4911(double x_41488, double y_41489, Value X_41484, Value o_41486, Value out10_41375, Value cache2_41380, Value sc_41373) { 
return ({ double t77026 = (num(X_41484) - 0.05); f4899(Value(t77026), add(o_41486, Value(x_41488)), Value((2.1 + y_41489)), out10_41375, cache2_41380, sc_41373); });
}
// ok2 140516
Value f4952(double X_41768, Value q2_41759, Value out10_41758) { Globals& G = *now_; 
return ({ const bool t77357 = (less(Value(X_41768), get(q2_41759, NM(60), SITE(48103)), 1) && less(Value(X_41768), get(q2_41759, NM(129), SITE(48104)), 0)); !t77357 ? Value(t77357) : ({ const Value t77356[] = {get(out10_41758, NM(100), SITE(48105)), Value(X_41768), Value(14.0)}; call(G.clear_1032, undefined, t77356, uint32_t(3)); }); });
}
// seams 143795
Value w4997(const Call& c) { Globals& G = *now_; (void)c;     const Value t77648 = c[0]; needObject(t77648); Value W9_42042 = get(t77648, NM(997), SITE(48257)); Value X_42043 = get(t77648, NM(477), SITE(48258)); Value plan9_42044 = get(t77648, NM(142), SITE(48259)); Value len3_42045 = get(t77648, NM(85), SITE(48260)); Value from4_42046 = get(t77648, NM(123), SITE(48261)); Value base11_42047 = get(t77648, NM(481), SITE(48262)); Value roof6_42048 = get(t77648, NM(565), SITE(48263)); Value belt2_42049 = get(t77648, NM(138), SITE(48264)); Value corner5_42050 = get(t77648, NM(1941), SITE(48265)); 
double N8_42051 = (std::ceil((num(roof6_42048) - num(base11_42047))) + 1.0); double reach9_42053 = (num(len3_42045) * 0.22); Value turn8_42054 = ({ const Value t77649 = listed({Value(1.0), Value((-1.0))}); ({ const Value t77650[] = {Value(function(w4999, "", 1, {Value(reach9_42053), plan9_42044, from4_42046, len3_42045}, 2))}; invoke(t77649, NM(16), SITE(48266), t77650, uint32_t(1)); }); });
Value ys_42056 = ({ const Value t77651 = global(NM(122), SITE(48267)); ({ const Value t77652[] = {made(SHAPE(6), {Value(N8_42051)}), Value(function(w5001, "", 2, {base11_42047}, 2))}; invoke(t77651, NM(123), SITE(48268), t77652, uint32_t(2)); }); }); Value rear2_42057 = ({ const Value t77653[] = {({ const Value t77654 = ys_42056; ({ const Value t77655[] = {Value(function(w5002, "", 1, {corner5_42050, from4_42046, len3_42045, turn8_42054, W9_42042, Value(reach9_42053), X_42043}, 2))}; invoke(t77654, NM(16), SITE(48269), t77655, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_4747, undefined, t77653, uint32_t(2)); }); Value front7_42058 = ({ const Value t77656[] = {({ const Value t77657 = ys_42056; ({ const Value t77658[] = {Value(function(w5003, "", 1, {from4_42046, len3_42045, corner5_42050, turn8_42054, W9_42042, Value(reach9_42053), X_42043}, 2))}; invoke(t77657, NM(16), SITE(48270), t77658, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_4747, undefined, t77656, uint32_t(2)); });
Value top3_42059 = roof6_42048;
while ((({ Value t77659 = top3_42059; less(t77659, add(belt2_42049, Value(4.0)), 1); }) && (std::fabs(({ Value t77662 = ({ const Value t77660[] = {Value((num(top3_42059) - 1.0))}; call(W9_42042, undefined, t77660, uint32_t(1)); }); (num(t77662) - num(({ const Value t77661[] = {top3_42059}; call(W9_42042, undefined, t77661, uint32_t(1)); }))); })) > 3.8))) {
(top3_42059 = Value((num(top3_42059) - 1.0)));
}
return made(SHAPE(740), {Value(function(w5004, "rear", 1, {rear2_42057, base11_42047, Value(N8_42051)}, 2)), Value(function(w5005, "front", 1, {front7_42058, base11_42047, Value(N8_42051)}, 2)), Value((num(top3_42059) - 0.5))});
}
// function 143799
Value w4999(const Call& c) { (void)c;   const double reach9_42053 = num(c.fn->held_()[0]); const Value plan9_42044 = c.fn->held_()[1]; const Value from4_42046 = c.fn->held_()[2]; const Value len3_42045 = c.fn->held_()[3];  Value dir_42064 = c[0]; 
Value l_42065 = Value(array());
{ double d_42066 = 0.0;
for (; (d_42066 < reach9_42053); (void)(d_42066 = (d_42066 + 0.5))) {
(void)({ const Value t77666 = l_42065; ({ const Value t77667[] = {Value(std::fabs(({ Value t77672 = ({ const Value t77668[] = {({ Value t77669 = (less(dir_42064, Value(0.0), 1) ? from4_42046 : len3_42045); add(t77669, Value((num(dir_42064) * (d_42066 + 0.5)))); })}; call(plan9_42044, undefined, t77668, uint32_t(1)); }); (num(t77672) - num(({ const Value t77670[] = {({ Value t77671 = (less(dir_42064, Value(0.0), 1) ? from4_42046 : len3_42045); add(t77671, Value((num(dir_42064) * d_42066))); })}; call(plan9_42044, undefined, t77670, uint32_t(1)); }))); })))}; invoke(t77666, NM(2), SITE(48271), t77667, uint32_t(1)); }); });
} }
return l_42065;
}
// sideOf 144036
Value f5044(Value o_42329) { Globals& G = *now_; 
if (({ Value t77990 = get(o_42329, NM(1510), SITE(48424)); !equal(t77990, ({ 0.0; undefined; })); })) {
{
Value A3_42342 = ({ Value t77991 = G.ART2_708; element(t77991, get(o_42329, NM(1510), SITE(48425))); });
return made(SHAPE(742), {Value(true), (truthy(({ const bool t77994 = !truthy(get(o_42329, NM(172), SITE(48428))); !t77994 ? Value(t77994) : ({ Value t77993 = G.SITS_650; element(t77993, get(o_42329, NM(1510), SITE(48429))); }); })) ? made(SHAPE(743), {get(o_42329, NM(1510), SITE(48426)), ({ Value t77992 = G.SITS_650; element(t77992, get(o_42329, NM(1510), SITE(48427))); })}) : null), (truthy(({ const Value t77997 = get(A3_42342, NM(361), SITE(48438)); !truthy(t77997) ? t77997 : Value(!truthy(get(o_42329, NM(172), SITE(48439)))); })) ? listed({made(SHAPE(744), {get(A3_42342, NM(361), SITE(48430)), ({ Obj* t77995 = object(7); copyInto(t77995, G.LEATHERS_727); t77995->put(NM(406), (truthy(get(A3_42342, NM(1523), SITE(48431))) ? TX(2689) : TX(2690))); t77995->put(NM(407), (truthy(get(A3_42342, NM(1523), SITE(48432))) ? TX(2691) : TX(2692))); t77995->put(NM(281), ({ const Value t77996 = get(A3_42342, NM(297), SITE(48433)); truthy(t77996) ? t77996 : (truthy(get(A3_42342, NM(1523), SITE(48435))) ? TX(355) : get(A3_42342, NM(1944), SITE(48434))); })); t77995->put(NM(198), TX(2693)); t77995->put(NM(284), TX(354)); t77995->put(NM(239), TX(376)); Value{t77995}; }), Value((truthy(get(A3_42342, NM(1523), SITE(48436))) ? 1.0 : 2.0)), Value(!!truthy(get(A3_42342, NM(298), SITE(48437))))})}) : null), Value((num(get(A3_42342, NM(394), SITE(48440))) * 100.0)), Value((({ Value t77998 = get(A3_42342, NM(166), SITE(48441)); (num(t77998) - num(get(A3_42342, NM(394), SITE(48442)))); }) * 100.0)), ({ const Value t77999 = get(A3_42342, NM(236), SITE(48443)); ({ const Value t78000[] = {Value(function(w5045, "", 1, {A3_42342}, 2))}; invoke(t77999, NM(16), SITE(48444), t78000, uint32_t(1)); }); }), get(A3_42342, NM(137), SITE(48445)), (truthy(get(A3_42342, NM(363), SITE(48456))) ? made(SHAPE(745), {get(A3_42342, NM(363), SITE(48446)), Value(!!truthy(get(o_42329, NM(172), SITE(48447)))), ({ const Value t78001 = Value(function(w5046, "", 1, {A3_42342}, 2)); ({ const Value t78002[] = {({ Obj* t78003 = object(2); copyInto(t78003, G.DRIVES_730); copyInto(t78003, (truthy(({ const Value t78005 = get(o_42329, NM(680), SITE(48451)); truthy(t78005) ? t78005 : get(A3_42342, NM(281), SITE(48452)); })) ? ({ const Value t78004[] = {get(o_42329, NM(1510), SITE(48448)), get(get(o_42329, NM(193), SITE(48449)), NM(186), SITE(48450))}; call(G.racer_729, undefined, t78004, uint32_t(2)); }) : Value(object()))); Value{t78003}; })}; call(t78001, undefined, t78002, uint32_t(1)); }); }), Value((truthy(({ const Value t78006 = get(A3_42342, NM(281), SITE(48453)); truthy(t78006) ? t78006 : get(o_42329, NM(680), SITE(48454)); })) ? 2.0 : 0.0)), Value(!!truthy(get(A3_42342, NM(298), SITE(48455))))}) : null), Value(function(w5047, "wing", 1, {A3_42342}, 2)), Value(function(w5048, "draw", 2, {o_42329, A3_42342}, 2))});
}
}
if (({ Value t78007 = get(o_42329, NM(1945), SITE(48457)); !equal(t78007, ({ 0.0; undefined; })); })) {
{
Value K3_42349 = ({ Value t78008 = get(o_42329, NM(83), SITE(48458)); f852(t78008, get(o_42329, NM(148), SITE(48459))); }); Value p2_42350 = ({ Value t78009 = get(K3_42349, NM(798), SITE(48460)); element(t78009, get(o_42329, NM(1945), SITE(48461))); }); double tail4_42351 = (truthy(get(o_42329, NM(1945), SITE(48465))) ? 0.0 : ({ Value t78011 = get(p2_42350, NM(158), SITE(48462)); (num(t78011) - ({ Value t78010 = get(K3_42349, NM(58), SITE(48463)); (num(t78010) - (num(get(K3_42349, NM(85), SITE(48464))) / 2.0)); })); })); Value all6_42352 = f5044(({ Obj* t78012 = object(3); copyInto(t78012, o_42329); t78012->put(NM(1945), ({ 0.0; undefined; })); t78012->put(NM(171), ({ Obj* t78013 = object(2); copyInto(t78013, get(o_42329, NM(171), SITE(48466))); t78013->put(NM(382), get(o_42329, NM(1945), SITE(48467))); Value{t78013}; })); Value{t78012}; }));
return made(SHAPE(746), {Value((({ Value t78014 = get(p2_42350, NM(166), SITE(48468)); (num(t78014) - num(get(p2_42350, NM(158), SITE(48469)))); }) * 100.0)), Value((num(get(p2_42350, NM(227), SITE(48470))) * 100.0)), Value(true), (truthy(get(o_42329, NM(1945), SITE(48472))) ? null : get(all6_42352, NM(426), SITE(48471))), ({ const Value t78015 = get(p2_42350, NM(4), SITE(48473)); ({ const Value t78016[] = {Value(function(w5050, "", 1, {p2_42350}, 2))}; invoke(t78015, NM(16), SITE(48474), t78016, uint32_t(1)); }); }), Value(function(w5051, "draw", 2, {Value(tail4_42351), all6_42352}, 2))});
}
}
Value K2_42330 = ({ Value t78017 = get(o_42329, NM(83), SITE(48475)); f852(t78017, get(o_42329, NM(148), SITE(48476))); }); double len3_42331 = (num(get(K2_42330, NM(85), SITE(48477))) * 100.0); double back6_42332 = ((num(get(K2_42330, NM(58), SITE(48478))) * 100.0) - (len3_42331 / 2.0)); Value axles_42333 = ({ const Value t78018 = get(K2_42330, NM(798), SITE(48479)); ({ const Value t78019[] = {Value(function(w5052, "", 2, {K2_42330, Value(back6_42332)}, 2))}; invoke(t78018, NM(206), SITE(48480), t78019, uint32_t(1)); }); });
Value p_42335 = ({ const Value t78020 = get(o_42329, NM(373), SITE(48481)); truthy(t78020) ? t78020 : TX(2049); });
Value wear5_42336 = ({ const Value t78026 = ({ Value t78022; t78022 = ({ const Value t78023 = get(o_42329, NM(171), SITE(48482)); if (t78023.none()) goto L78021; get(t78023, NM(504), SITE(48483)); }); L78021: t78022; }); truthy(t78026) ? t78026 : ({ Value t78025 = made(SHAPE(747), {made(SHAPE(748), {p_42335, TX(2694), TX(2695)}), made(SHAPE(749), {TX(2696), TX(2696), p_42335}), made(SHAPE(749), {TX(2696), TX(2696), TX(2697)}), made(SHAPE(750), {({ const Value t78024 = get(o_42329, NM(1949), SITE(48484)); truthy(t78024) ? t78024 : p_42335; }), TX(2698), TX(2699), TX(2700)})}); element(t78025, get(o_42329, NM(83), SITE(48485))); }); });
Value n3_42337 = ({ const Value t78028 = ({ Arr* t78027 = array(1); spread(t78027, p_42335); Value{t78027}; }); ({ const Value t78029[] = {Value(function(w5056, "", 2, {}, 2)), Value(0.0)}; invoke(t78028, NM(132), SITE(48486), t78029, uint32_t(2)); }); }); Value coat3_42338 = ({ Value t78030 = listed({TX(2701), TX(2702), TX(2703), TX(2704), TX(2705)}); element(t78030, Jmod(num(n3_42337), 5.0)); }); Value sits2_42339 = (equal(get(o_42329, NM(83), SITE(48489)), TX(265)) ? made(SHAPE(751), {({ const Value t78031[] = {Value((-0.18)), Value(1.0)}; call(G.steers_1559, undefined, t78031, uint32_t(2)); }), Value(!!truthy(({ Value t78033; t78033 = ({ const Value t78034 = get(o_42329, NM(171), SITE(48487)); if (t78034.none()) goto L78032; get(t78034, NM(172), SITE(48488)); }); L78032: t78033; }))), Value(0.0), made(SHAPE(752), {coat3_42338, TX(2706), TX(2706), TX(2706), (truthy(Jmod(num(n3_42337), 3.0)) ? TX(2706) : TX(678)), ({ Value t78035 = listed({TX(2707), TX(2708), TX(2709)}); element(t78035, Jmod(num(n3_42337), 3.0)); })})}) : null); Value riders_42340 = ({ const Value t78045 = ({ const bool t78044 = !truthy(({ Value t78037; t78037 = ({ const Value t78038 = get(o_42329, NM(171), SITE(48490)); if (t78038.none()) goto L78036; get(t78038, NM(172), SITE(48491)); }); L78036: t78037; })); !t78044 ? Value(t78044) : ({ Value t78040; t78040 = ({ const Value t78042 = ({ const Value t78041[] = {get(o_42329, NM(83), SITE(48492)), get(o_42329, NM(148), SITE(48493))}; call(G.company_1565, undefined, t78041, uint32_t(2)); }); if (t78042.none()) goto L78039; ({ const Value t78043[] = {Value(function(w5057, "", 1, {n3_42337, o_42329}, 2))}; invoke(t78042, NM(16), SITE(48494), t78043, uint32_t(1)); }); }); L78039: t78040; }); }); truthy(t78045) ? t78045 : null; });
Value who3_42341 = ({ const bool t78050 = (!truthy(({ Value t78047; t78047 = ({ const Value t78048 = get(o_42329, NM(171), SITE(48495)); if (t78048.none()) goto L78046; get(t78048, NM(172), SITE(48496)); }); L78046: t78047; })) && !truthy(get(o_42329, NM(1945), SITE(48497)))); !t78050 ? Value(t78050) : ({ const Value t78049[] = {element(get(K2_42330, NM(798), SITE(48498)), 0.0), get(o_42329, NM(83), SITE(48499))}; call(G.sitter_1600, undefined, t78049, uint32_t(2)); }); });
return made(SHAPE(753), {Value(len3_42331), axles_42333, sits2_42339, riders_42340, (truthy(({ Value t78056; t78056 = ({ const Value t78057 = who3_42341; if (t78057.none()) goto L78055; get(t78057, NM(846), SITE(48502)); }); L78055: t78056; })) ? ({ Obj* t78051 = object(2); copyInto(t78051, who3_42341); t78051->put(NM(271), ({ Value t78053; t78053 = ({ const Value t78054 = get(o_42329, NM(171), SITE(48500)); if (t78054.none()) goto L78052; get(t78054, NM(1512), SITE(48501)); }); L78052: t78053; })); Value{t78051}; }) : null), Value(back6_42332), Value((num(get(K2_42330, NM(227), SITE(48503))) * 100.0)), get(element(get(K2_42330, NM(798), SITE(48504)), 0.0), NM(162), SITE(48505)), Value(function(w5058, "draw", 2, {o_42329, sits2_42339, riders_42340, wear5_42336, p_42335, K2_42330}, 2))});
}
// function 147108
Value w5298(const Call& c) { (void)c;   const double cr_43680 = num(c.fn->held_()[0]); Box* Y_43684 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_43681 = num(c.fn->held_()[2]);  Value q2_43690 = c[0]; Value i_43691 = c[1]; 
return Value(({ double t80130 = (num(q2_43690) * cr_43680); (t80130 + (num(element(Y_43684->v, i_43691)) * sr_43681)); }));
}
// put7 147540
Value f5307(Value p_43823, Value o_43824, Value y_43825, double x_43826, double along4_43827, Value a2_43828, Value b_43829, Value c2_43830, Value d_43831, Value q2_43832, Value E2_43818, Box* n3_43819) { Globals& G = *now_; 
(void)({ Value t80432 = G.B13_4886; double t80433 = ({ const double t80430 = num(n3_43819->v); n3_43819->v = Value((t80430 + 1.0)); t80430; }); ({ const double t80431 = ({ Value t80429 = ({ Value t80428 = get(p_43823, NM(7), SITE(49843)); add(t80428, Value((std::cos(num(get(p_43823, NM(60), SITE(49844)))) * num(o_43824)))); }); (num(t80429) - num(element(E2_43818, 0.0))); }); put(t80432, Value(t80433), Value(t80431)); t80431; }); });
(void)({ Value t80436 = G.B13_4886; double t80437 = ({ const double t80434 = num(n3_43819->v); n3_43819->v = Value((t80434 + 1.0)); t80434; }); ({ const double t80435 = (num(y_43825) - num(element(E2_43818, 1.0))); put(t80436, Value(t80437), Value(t80435)); t80435; }); });
(void)({ Value t80442 = G.B13_4886; double t80443 = ({ const double t80440 = num(n3_43819->v); n3_43819->v = Value((t80440 + 1.0)); t80440; }); ({ const double t80441 = ({ Value t80439 = ({ Value t80438 = get(p_43823, NM(493), SITE(49845)); add(t80438, Value((std::sin(num(get(p_43823, NM(60), SITE(49846)))) * num(o_43824)))); }); (num(t80439) - num(element(E2_43818, 2.0))); }); put(t80442, Value(t80443), Value(t80441)); t80441; }); });
(void)({ Value t80446 = G.B13_4886; ({ const double t80445 = x_43826; put(t80446, Value(({ const double t80444 = num(n3_43819->v); n3_43819->v = Value((t80444 + 1.0)); t80444; })), Value(t80445)); t80445; }); });
(void)({ Value t80449 = G.B13_4886; ({ const double t80448 = along4_43827; put(t80449, Value(({ const double t80447 = num(n3_43819->v); n3_43819->v = Value((t80447 + 1.0)); t80447; })), Value(t80448)); t80448; }); });
(void)({ Value t80452 = G.B13_4886; ({ const Value t80451 = a2_43828; put(t80452, Value(({ const double t80450 = num(n3_43819->v); n3_43819->v = Value((t80450 + 1.0)); t80450; })), t80451); t80451; }); });
(void)({ Value t80455 = G.B13_4886; ({ const Value t80454 = b_43829; put(t80455, Value(({ const double t80453 = num(n3_43819->v); n3_43819->v = Value((t80453 + 1.0)); t80453; })), t80454); t80454; }); });
(void)({ Value t80458 = G.B13_4886; ({ const Value t80457 = c2_43830; put(t80458, Value(({ const double t80456 = num(n3_43819->v); n3_43819->v = Value((t80456 + 1.0)); t80456; })), t80457); t80457; }); });
(void)({ Value t80461 = G.B13_4886; ({ const Value t80460 = d_43831; put(t80461, Value(({ const double t80459 = num(n3_43819->v); n3_43819->v = Value((t80459 + 1.0)); t80459; })), t80460); t80460; }); });
{ double i_43833 = 0.0;
for (; (i_43833 < 16.0); (i_43833 = (i_43833 + 1.0))) {
(void)({ Value t80465 = G.B13_4886; double t80466 = ({ const double t80463 = num(n3_43819->v); n3_43819->v = Value((t80463 + 1.0)); t80463; }); ({ const Value t80464 = element(q2_43832, i_43833); put(t80465, Value(t80466), t80464); t80464; }); });
} }
return undefined;
}
// function 148179
Value w5314(const Call& c) { (void)c;     Value a2_43942 = c[0]; Value b2_43943 = c[1]; 
return Value(({ double t80704 = ({ Value t80702 = get(b2_43943, NM(61), SITE(50086)); (num(t80702) * num(get(b2_43943, NM(60), SITE(50087)))); }); (t80704 - ({ Value t80703 = get(a2_43942, NM(61), SITE(50088)); (num(t80703) * num(get(a2_43942, NM(60), SITE(50089)))); })); }));
}
// function 148397
Value w5334(const Call& c) { (void)c;     Value n3_44038 = c[0]; 
return Value((num(n3_44038) * 0.92));
}
// col 150736
Value f5340(Value c2_44119, double a2_44120, Value q2_44100) { if (missing(a2_44120)) a2_44120 = 1.0; 
return glue({TX(218), ({ const Value t81250 = ({ const Value t81248 = q2_44100; ({ const Value t81249[] = {c2_44119}; invoke(t81248, NM(372), SITE(50515), t81249, uint32_t(1)); }); }); ({ const Value t81251[] = {Value(function(w5341, "", 1, {}, 2))}; invoke(t81250, NM(16), SITE(50516), t81251, uint32_t(1)); }); }), TX(1), Value(a2_44120), TX(22)});
}
// function 156199
Value w5416(const Call& c) { Globals& G = *now_; (void)c;     Value v_44654 = c[0]; 
return Value(({ double t82251 = G.COLD_5159; (t82251 * num(({ const Value t82250[] = {v_44654, Value(G.FILM_5158)}; call(G.wetShare_5164, undefined, t82250, uint32_t(2)); }))); }));
}
// W9 164669
Value f5487(Value q2_45161, Value z_45162, Value short2_45163, Value x_45152) { Globals& G = *now_; 
(void)({ const Value t83091 = ({ const Value t83090[] = {z_45162, Value(500.0)}; call(G.F_31, undefined, t83090, uint32_t(2)); }); set(x_45152, NM(26), t83091, SITE(51769)); t83091; });
Value a2_45164 = get(({ const Value t83092 = x_45152; ({ const Value t83093[] = {(truthy(({ const Value t83094 = short2_45163; !truthy(t83094) ? t83094 : get(q2_45161, NM(302), SITE(51772)); })) ? get(q2_45161, NM(302), SITE(51770)) : get(q2_45161, NM(126), SITE(51771)))}; invoke(t83092, NM(28), SITE(51773), t83093, uint32_t(1)); }); }), NM(29), SITE(51774)); double more8_45165 = (truthy(get(q2_45161, NM(997), SITE(51778))) ? Jmax(0.0, (num(get(({ const Value t83095 = x_45152; ({ const Value t83096[] = {get(q2_45161, NM(529), SITE(51775))}; invoke(t83095, NM(28), SITE(51776), t83096, uint32_t(1)); }); }), NM(29), SITE(51777))) - num(a2_45164))) : 0.0); Value u_45166 = (truthy(get(q2_45161, NM(125), SITE(51782))) ? add(get(({ const Value t83097 = x_45152; ({ const Value t83098[] = {get(q2_45161, NM(125), SITE(51779))}; invoke(t83097, NM(28), SITE(51780), t83098, uint32_t(1)); }); }), NM(29), SITE(51781)), Value(2.5)) : Value(0.0));
(void)({ const Value t83100 = ({ const Value t83099[] = {add(z_45162, Value(0.5)), Value(600.0)}; call(G.F_31, undefined, t83099, uint32_t(2)); }); set(x_45152, NM(26), t83100, SITE(51783)); t83100; });
return listed({a2_45164, get(({ const Value t83101 = x_45152; ({ const Value t83102[] = {get(q2_45161, NM(4), SITE(51784))}; invoke(t83101, NM(28), SITE(51785), t83102, uint32_t(1)); }); }), NM(29), SITE(51786)), u_45166, Value(more8_45165)});
}
// at19 164722
Value f5495(Value s2_45213, Value c2_45195, double n3_45197, Value L5_45196) { Globals& G = *now_; 
double q2_45214 = (num(({ const Value t83215[] = {Value(({ double t83216 = (num(s2_45213) - num(get(c2_45195, NM(103), SITE(51902)))); (t83216 / num(get(c2_45195, NM(85), SITE(51903)))); }))}; call(G.clamp27_5426, undefined, t83215, uint32_t(1)); })) * n3_45197); double i_45215 = Jmin((n3_45197 - 1.0), double(i32(q2_45214) | i32(0.0)));
return ({ Value t83218 = element(L5_45196, i_45215); add(t83218, Value((({ Value t83217 = element(L5_45196, (i_45215 + 1.0)); (num(t83217) - num(element(L5_45196, i_45215))); }) * (q2_45214 - i_45215)))); });
}
// seen4 170961
Value f5648(Value s2_45845, Value c2_45846, Box* cond2_45481) { 
if ((!truthy(get(c2_45846, NM(687), SITE(53291))) || less(get(c2_45846, NM(2000), SITE(53292)), Value(0.0), 2))) {
return TX(2);
}
(void)eraseName(c2_45846, NM(687));
return glue({TX(3221), ({ const Value t84619[] = {get(c2_45846, NM(2000), SITE(53293))}; call(cond2_45481->v, undefined, t84619, uint32_t(1)); }), TX(2883)});
}
Value w5648(const Call& c) { (void)c; Box* cond2_45481 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5648(c[0], c[1], cond2_45481)); }
// hear2 172113
Value f5672(Value s2_45936, Box* ctx_45880, Box* n3_45879, Value D11_45878) { Globals& G = *now_; 
Value st6_45937 = get(s2_45936, NM(2197), SITE(53470));
if (!truthy(st6_45937)) {
return undefined;
}
Value x_45938 = f5684(s2_45936, n3_45879, D11_45878);
(void)({ const Value t84788 = TX(2); set(st6_45937, NM(1173), t84788, SITE(53471)); t84788; });
if (less(({ const Value t84789[] = {({ const Value t84790 = get(s2_45936, NM(492), SITE(53472)); truthy(t84790) ? t84790 : Value(1.0); }), get(x_45938, NM(1455), SITE(53473)), get(s2_45936, NM(2173), SITE(53474)), Value(77.0)}; call(G.hash_268, undefined, t84789, uint32_t(4)); }), Value(0.62), 1)) {
return undefined;
}
Value l_45939 = ({ const Value t84791 = G.TALK2_5676; ({ const Value t84792[] = {Value(function(w5673, "", 1, {st6_45937, x_45938}, 2))}; invoke(t84791, NM(70), SITE(53475), t84792, uint32_t(1)); }); });
if (!truthy(lengthOf(l_45939, SITE(53476)))) {
{
if (less(get(x_45938, NM(126), SITE(53477)), Value(40.0), 1)) {
(void)({ const Value t84793 = Value(array()); set(st6_45937, NM(2116), t84793, SITE(53478)); t84793; });
}
return undefined;
}
}
Value near15_45940 = ({ const Value t84794 = l_45939; ({ const Value t84795[] = {Value(function(w5674, "", 1, {}, 2))}; invoke(t84794, NM(70), SITE(53479), t84795, uint32_t(1)); }); }); Value from4_45941 = (truthy(({ const Value t84798 = lengthOf(near15_45940, SITE(53480)); !truthy(t84798) ? t84798 : Value(less(({ const Value t84796[] = {({ const Value t84797 = get(s2_45936, NM(492), SITE(53481)); truthy(t84797) ? t84797 : Value(1.0); }), get(x_45938, NM(1455), SITE(53482)), get(s2_45936, NM(2173), SITE(53483)), Value(78.0)}; call(G.hash_268, undefined, t84796, uint32_t(4)); }), Value(0.7), 0)); })) ? near15_45940 : l_45939); Value t_45942 = element(from4_45941, std::floor(({ Value t84801 = ({ const Value t84799[] = {({ const Value t84800 = get(s2_45936, NM(492), SITE(53484)); truthy(t84800) ? t84800 : Value(1.0); }), get(x_45938, NM(1455), SITE(53485)), get(s2_45936, NM(2173), SITE(53486)), Value(79.0)}; call(G.hash_268, undefined, t84799, uint32_t(4)); }); (num(t84801) * num(lengthOf(from4_45941, SITE(53487)))); })));
(void)({ const Value t84802 = element(t_45942, 0.0); set(st6_45937, NM(1173), t84802, SITE(53488)); t84802; });
(void)({ const Value t84803 = get(st6_45937, NM(2116), SITE(53489)); ({ const Value t84804[] = {element(t_45942, 0.0)}; invoke(t84803, NM(2), SITE(53490), t84804, uint32_t(1)); }); });
return undefined;
}
Value w5672(const Call& c) { (void)c; Box* ctx_45880 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_45879 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_45878 = c.fn->held_()[2]; return Value(f5672(c[0], ctx_45880, n3_45879, D11_45878)); }
// phood 173061
Value w5802(const Call& c) { (void)c;      
return TX(3418);
}
// function 175107
Value w5923(const Call& c) { (void)c;     Value x_46860 = c[0]; 
return ({ const Value t87966 = regex(TX(3814), ""); ({ const Value t87967[] = {x_46860}; invoke(t87966, NM(72), SITE(56565), t87967, uint32_t(1)); }); });
}
// under13 176179
Value f6008(Value p2_47068, double x02_47062, double W9_47060, double g_47071, Value A3_47058, double S44_47059) { 
return ({ const Value t88886 = p2_47068; ({ const Value t88887[] = {Value((x02_47062 + (W9_47060 / 2.0))), Value(g_47071), Value(((num(lengthOf(A3_47058, SITE(57385))) * S44_47059) * 0.52)), Value(0.008), TX(4078), Value(0.0)}; invoke(t88886, NM(549), SITE(57386), t88887, uint32_t(6)); }); });
}
// hang3 176524
Value f6031(Value id_47248, Value f3_47249, Value o_47250, Value p_47219, Value X_47214, Value B14_47218, Value k_47213, Value P15_47211) { if (missing(o_47250)) o_47250 = Value(object()); 
Value q2_47251 = f6030(id_47248, P15_47211);
if (truthy(q2_47251)) {
(void)({ const Value t89171 = p_47219; ({ const Value t89172[] = {({ const Value t89173[] = {get(q2_47251, NM(7), SITE(57545))}; call(X_47214, undefined, t89173, uint32_t(1)); }), Value((num(B14_47218) - (num(get(q2_47251, NM(8), SITE(57546))) * num(k_47213)))), f3_47249, o_47250}; invoke(t89171, NM(81), SITE(57547), t89172, uint32_t(4)); }); });
}
return undefined;
}
// function 178078
Value w6182(const Call& c) { (void)c;   const Value d_47724 = c.fn->held_()[0];  Value q2_47733 = c[0]; 
return Value((num(q2_47733) * (0.2 + (0.8 * num(d_47724)))));
}
// function 178343
Value w6201(const Call& c) { (void)c;     Value p3_47790 = c[0]; 
(void)({ const Value t90375 = p3_47790; ({ const Value t90376[] = {TX(4388), TX(4389)}; invoke(t90375, NM(550), SITE(58264), t90376, uint32_t(2)); }); });
(void)({ const Value t90377 = p3_47790; ({ const Value t90378[] = {Value(0.0), Value(0.11), Value(0.028), Value(0.036), TX(4390)}; invoke(t90377, NM(549), SITE(58265), t90378, uint32_t(5)); }); });
return undefined;
}
// cooks 180968
Value f6419(Value c2_48472, Value d_48473) { Globals& G = *now_; 
const Value t92373 = c2_48472; needObject(t92373); Value P15_48474 = get(t92373, NM(876), SITE(59341)); Value G22_48475 = get(t92373, NM(703), SITE(59342)); Value X_48476 = add(get(G22_48475, NM(166), SITE(59343)), Value(0.95)); double dies_48477 = 6.6; double len3_48478 = 15.6; double mid6_48479 = ((num(add(add(get(G22_48475, NM(394), SITE(59344)), X_48476), Value(1.0))) / 2.0) + 0.15); Value pitch_48481 = get(({ const Value t92374[] = {d_48473}; call(G.low7_6215, undefined, t92374, uint32_t(1)); }), NM(380), SITE(59345));
return made(SHAPE(1050), {Value(len3_48478), listed({Value(8.6), Value(10.6)}), listed({Value(0.7)}), Value(dies_48477), Value(function(w6421, "view", 1, {G22_48475, Value(mid6_48479)}, 2)), listed({listed({Value(1.5), TX(3070), TX(4702)}), listed({Value(7.4), TX(3070), TX(4703)})}), listed({listed({Value(dies_48477), TX(268), Value(5.0), Value(0.6)}), listed({Value(9.2), TX(4713), Value(0.0), Value(0.2)}), listed({Value(9.9), TX(4713), Value(0.0), Value(0.2)}), listed({Value(11.0), TX(4704), Value(0.0), Value(0.5), Value(len3_48478)})}), Value(function(w6422, "at", 1, {Value(dies_48477), X_48476, G22_48475, d_48473, pitch_48481, Value(len3_48478)}, 0))});
}
Value w6419(const Call& c) { (void)c;  return Value(f6419(c[0], c[1])); }
// function 181524
Value w6561(const Call& c) { (void)c;   const Value w_48969 = c.fn->held_()[0]; const Value G22_48967 = c.fn->held_()[1]; const Value n3_48968 = c.fn->held_()[2]; const Value c2_48966 = c.fn->held_()[3];  Value p2_48988 = c[0]; 
(void)({ const Value t93317 = p2_48988; ({ const Value t93318[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t93317, NM(239), SITE(59961), t93318, uint32_t(3)); }); });
(void)({ const Value t93319 = p2_48988; ({ const Value t93320[] = {Value(0.0), get(w_48969, NM(61), SITE(59962)), Value(function(w6562, "", 1, {G22_48967, n3_48968, c2_48966}, 2))}; invoke(t93319, NM(664), SITE(59963), t93320, uint32_t(3)); }); });
return undefined;
}
// keep2 184811
Value f6759(Value store5_49772, Value s2_49773, Value f3_49774) { Globals& G = *now_; 
Value m3_49775 = ({ const Value t94665 = store5_49772; ({ const Value t94666[] = {TX(4925), Value(object())}; invoke(t94665, NM(75), SITE(60922), t94666, uint32_t(2)); }); }); Value l_49776 = ({ const Value t94667 = get(s2_49773, NM(2278), SITE(60923)); ({ const Value t94668[] = {Value((-1.0))}; invoke(t94667, NM(81), SITE(60924), t94668, uint32_t(1)); }); });
if (!truthy(l_49776)) {
return undefined;
}
Value k_49777 = ({ const Value t94669[] = {s2_49773, l_49776}; call(G.line7_6386, undefined, t94669, uint32_t(2)); }); Value q2_49778 = ({ const Value t94671 = m3_49775; const Value t94672 = k_49777; Value t94670 = element(t94671, t94672); if (!truthy(t94670)) { t94670 = Value(array()); put(t94671, t94672, t94670); } t94670; });
if (!truthy(({ const Value t94673 = q2_49778; ({ const Value t94674[] = {Value(function(w6760, "", 1, {f3_49774}, 2))}; invoke(t94673, NM(73), SITE(60925), t94674, uint32_t(1)); }); }))) {
(void)({ const Value t94675 = q2_49778; ({ const Value t94676[] = {f3_49774}; invoke(t94675, NM(2), SITE(60926), t94676, uint32_t(1)); }); });
}
Value all6_49779 = ({ const Value t94677 = global(NM(50), SITE(60927)); ({ const Value t94678[] = {m3_49775}; invoke(t94677, NM(112), SITE(60928), t94678, uint32_t(1)); }); });
while (less(lengthOf(all6_49779, SITE(60929)), Value(60.0), 1)) {
(void)eraseAt(m3_49775, ({ const Value t94679 = all6_49779; invoke(t94679, NM(224), SITE(60930), nullptr, uint32_t(0)); }));
}
(void)({ const Value t94680 = store5_49772; ({ const Value t94681[] = {TX(4925), m3_49775}; invoke(t94680, NM(76), SITE(60931), t94681, uint32_t(2)); }); });
return undefined;
}
// slip2 194009
Value f6834(Value t_50078) { Globals& G = *now_; 
if (truthy(get(G.S43_6761, NM(680), SITE(61782)))) {
return ({ const Value t95593 = G.runs4_7087; ({ const Value t95594[] = {({ const Value t95595[] = {TX(5065)}; call(G.__6734, undefined, t95595, uint32_t(1)); }), t_50078}; invoke(t95593, NM(2207), SITE(61783), t95594, uint32_t(2)); }); });
}
Value r4_50079 = get(G.S43_6761, NM(617), SITE(61784)); Value c2_50080 = ({ Value t95596 = G.cars5_6739; element(t95596, get(G.S43_6761, NM(495), SITE(61785))); }); Value b_50081 = ({ const Value t95597[] = {get(G.S43_6761, NM(495), SITE(61786))}; call(G.best_6792, undefined, t95597, uint32_t(1)); }); bool foul_50082 = less(get(t_50078, NM(1910), SITE(61787)), Value(0.0), 1); Value mine7_50083 = (!looseEqual(get(r4_50079, NM(2090), SITE(61790)), null) ? ({ Value t95598 = get(t_50078, NM(1591), SITE(61788)); add(t95598, get(r4_50079, NM(2090), SITE(61789))); }) : null); Value rv_50084 = call(G.rivalData_6794, undefined, nullptr, uint32_t(0)); Value theirs2_50085 = ({ const Value t95599 = rv_50084; !truthy(t95599) ? t95599 : get(rv_50084, NM(732), SITE(61791)); });
(void)({ const bool t95600 = true; set(r4_50079, NM(610), Value(t95600), SITE(61792)); t95600; });
bool counts_50086 = (!looseEqual(get(r4_50079, NM(2090), SITE(61793)), null) && !foul_50082); bool record_50087 = ((counts_50086 && !truthy(get(r4_50079, NM(754), SITE(61794)))) && (!truthy(b_50081) || ({ Value t95601 = get(r4_50079, NM(2090), SITE(61795)); less(t95601, get(b_50081, NM(2090), SITE(61796)), 0); })));
if (record_50087) {
(void)({ const Value t95602 = G.strip5_6753; ({ const Value t95603[] = {Value(101.0)}; invoke(t95602, NM(2240), SITE(61797), t95603, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t95605 = ({ const Value t95604 = theirs2_50085; !truthy(t95604) ? t95604 : Value(counts_50086); }); !truthy(t95605) ? t95605 : Value(less(mine7_50083, theirs2_50085, 0)); }))) {
(void)({ const Value t95606 = G.strip5_6753; ({ const Value t95607[] = {Value(102.0), Value(1.0)}; invoke(t95606, NM(2240), SITE(61798), t95607, uint32_t(2)); }); });
}
}
Value title_50088 = (looseEqual(get(r4_50079, NM(2090), SITE(61801)), null) ? TX(2945) : (foul_50082 ? TX(2884) : (record_50087 ? glue({({ const Value t95608[] = {get(r4_50079, NM(2090), SITE(61799))}; call(G.f2_6801, undefined, t95608, uint32_t(1)); }), TX(5070)}) : ({ const Value t95609[] = {get(r4_50079, NM(2090), SITE(61800))}; call(G.f2_6801, undefined, t95609, uint32_t(1)); })))); Value sub3_50089 = Value(array());
if (!looseEqual(get(r4_50079, NM(2195), SITE(61802)), null)) {
(void)({ const Value t95610 = sub3_50089; ({ const Value t95611[] = {glue({TX(5071), ({ const Value t95612 = G.U_21; ({ const Value t95613[] = {get(r4_50079, NM(2195), SITE(61803))}; invoke(t95612, NM(296), SITE(61804), t95613, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(61805)), TX(2883)})}; invoke(t95610, NM(2), SITE(61806), t95611, uint32_t(1)); }); });
} else {
if ((!looseEqual(get(r4_50079, NM(12), SITE(61807)), null) && !looseEqual(get(r4_50079, NM(2090), SITE(61808)), null))) {
(void)({ const Value t95614 = sub3_50089; ({ const Value t95615[] = {glue({TX(5072), ({ const Value t95616 = G.U_21; ({ const Value t95617[] = {TX(2638), get(r4_50079, NM(12), SITE(61809))}; invoke(t95616, NM(103), SITE(61810), t95617, uint32_t(2)); }); }), TX(5073)})}; invoke(t95614, NM(2), SITE(61811), t95615, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t95619 = ({ const Value t95618 = theirs2_50085; !truthy(t95618) ? t95618 : Value(counts_50086); }); !truthy(t95619) ? t95619 : Value(!truthy(get(rv_50084, NM(1015), SITE(61812)))); }))) {
(void)({ const Value t95620 = sub3_50089; ({ const Value t95621[] = {(equal(get(rv_50084, NM(91), SITE(61813)), TX(5055)) ? glue({TX(5074), ({ const Value t95622[] = {Value(std::fabs((num(theirs2_50085) - num(mine7_50083))))}; call(G.f2_6801, undefined, t95622, uint32_t(1)); }), TX(5075), (less(mine7_50083, theirs2_50085, 0) ? TX(5076) : TX(612)), TX(5077)}) : (less(mine7_50083, theirs2_50085, 0) ? glue({TX(5078), ({ const Value t95623[] = {Value((num(theirs2_50085) - num(mine7_50083)))}; call(G.f2_6801, undefined, t95623, uint32_t(1)); }), TX(2939)}) : glue({TX(5079), ({ const Value t95624[] = {Value((num(mine7_50083) - num(theirs2_50085)))}; call(G.f2_6801, undefined, t95624, uint32_t(1)); }), TX(2939)})))}; invoke(t95620, NM(2), SITE(61814), t95621, uint32_t(1)); }); });
}
if (truthy(({ const Value t95625 = get(r4_50079, NM(754), SITE(61815)); !truthy(t95625) ? t95625 : Value(counts_50086); }))) {
(void)({ const Value t95626 = sub3_50089; ({ const Value t95627[] = {glue({get(r4_50079, NM(754), SITE(61816)), TX(5080)})}; invoke(t95626, NM(2), SITE(61817), t95627, uint32_t(1)); }); });
}
(void)({ const Value t95628 = sub3_50089; ({ Arr* t95629 = array(1); spread(t95629, ({ const Value t95632 = ({ Arr* t95630 = array(1); spread(t95630, ({ const Value t95631[] = {get(r4_50079, NM(1883), SITE(61818))}; construct(global(NM(306), SITE(61819)), t95631, uint32_t(1)); })); Value{t95630}; }); ({ const Value t95633[] = {Value(function(w6835, "", 1, {}, 2))}; invoke(t95632, NM(16), SITE(61820), t95633, uint32_t(1)); }); })); const Value t95629r = invoke(t95628, NM(2), SITE(61821), t95629->a, uint32_t(t95629->n)); keep(t95629); t95629r; }); });
bool broken_50090 = ((less(get(t_50078, NM(2000), SITE(61822)), Value(99.0), 0) || less(get(t_50078, NM(2007), SITE(61823)), Value(99.0), 0)) || less(get(t_50078, NM(2245), SITE(61824)), Value(0.0), 1)); bool finished_50091 = (less(get(t_50078, NM(2000), SITE(61825)), Value(0.0), 2) || less(get(t_50078, NM(2007), SITE(61826)), Value(0.0), 2));
Value old3_50092 = ({ const Value t95637 = ({ Value t95635; t95635 = ({ const Value t95636 = b_50081; if (t95636.none()) goto L95634; get(t95636, NM(2549), SITE(61827)); }); L95634: t95635; }); truthy(t95637) ? t95637 : Value(array()); }); Value rows6_50093 = ({ const Value t95642 = ({ const Value t95640 = ({ const Value t95638 = G.SPLITS_26; ({ const Value t95639[] = {Value(function(w6836, "", 1, {}, 2))}; invoke(t95638, NM(70), SITE(61828), t95639, uint32_t(1)); }); }); ({ const Value t95641[] = {Value(function(w6837, "", 2, {r4_50079, old3_50092}, 2))}; invoke(t95640, NM(16), SITE(61829), t95641, uint32_t(1)); }); }); ({ const Value t95643[] = {TX(2)}; invoke(t95642, NM(17), SITE(61830), t95643, uint32_t(1)); }); });
(void)f6827(t_50078);
if (truthy(({ const Value t95650 = ({ const Value t95647 = ({ Value t95645; t95645 = ({ const Value t95646 = rv_50084; if (t95646.none()) goto L95644; get(t95646, NM(1015), SITE(61831)); }); L95644: t95645; }); !truthy(t95647) ? t95647 : call(G.friend_5175, undefined, nullptr, uint32_t(0)); }); truthy(t95650) ? t95650 : ({ const Value t95649 = get(G.evening2_6996, NM(2558), SITE(61832)); !truthy(t95649) ? t95649 : Value(({ Value t95648 = get(get(G.evening2_6996, NM(2558), SITE(61833)), NM(61), SITE(61834)); equal(t95648, get(G.S43_6761, NM(617), SITE(61835))); })); }); }))) {
return ({ const Value t95651 = G.evening2_6996; ({ const Value t95652[] = {t_50078, ({ const Value t95656 = ({ const Value t95654 = ({ Arr* t95653 = array(2); t95653->push((record_50087 ? TX(5081) : TX(2))); spread(t95653, sub3_50089); Value{t95653}; }); ({ const Value t95655[] = {global(NM(332), SITE(61836))}; invoke(t95654, NM(70), SITE(61837), t95655, uint32_t(1)); }); }); ({ const Value t95657[] = {TX(67)}; invoke(t95656, NM(17), SITE(61838), t95657, uint32_t(1)); }); })}; invoke(t95651, NM(2207), SITE(61839), t95652, uint32_t(2)); }); });
}
Value el2_50094 = ({ const Value t95658[] = {TX(5065)}; call(G.__6734, undefined, t95658, uint32_t(1)); });
(void)({ const Value t95669 = glue({TX(2944), title_50088, TX(2947), ({ const Value t95659 = sub3_50089; ({ const Value t95660[] = {TX(67)}; invoke(t95659, NM(17), SITE(61840), t95660, uint32_t(1)); }); }), TX(2948), ({ const Value t95661[] = {get(G.S43_6761, NM(702), SITE(61841)), call(G.ruled2_6845, undefined, nullptr, uint32_t(0))}; call(G.levelName_4797, undefined, t95661, uint32_t(2)); }), TX(5082), ({ const Value t95662[] = {get(get(G.S43_6761, NM(1137), SITE(61842)), NM(91), SITE(61843))}; call(G.esc3_7020, undefined, t95662, uint32_t(1)); }), TX(5083), get(G.U_21, NM(126), SITE(61844)), TX(5084), (truthy(b_50081) ? TX(5085) : TX(2)), TX(5086), (truthy(({ const Value t95664 = lengthOf(get(r4_50079, NM(2549), SITE(61846)), SITE(61847)); truthy(t95664) ? t95664 : Value(foul_50082); })) ? ({ const Value t95663[] = {get(t_50078, NM(1591), SITE(61845))}; call(G.f2_6801, undefined, t95663, uint32_t(1)); }) : TX(2920)), TX(5087), rows6_50093, TX(5088), (truthy(lengthOf(get(r4_50079, NM(2268), SITE(61851)), SITE(61852))) ? glue({TX(5089), ({ const Value t95667 = ({ const Value t95665 = get(r4_50079, NM(2268), SITE(61848)); ({ const Value t95666[] = {Value(function(w6838, "", 2, {}, 2))}; invoke(t95665, NM(16), SITE(61849), t95666, uint32_t(1)); }); }); ({ const Value t95668[] = {TX(2)}; invoke(t95667, NM(17), SITE(61850), t95668, uint32_t(1)); }); }), TX(2848)}) : TX(2)), TX(5090), ((broken_50090 && equal(get(get(G.S43_6761, NM(2537), SITE(61853)), NM(2538), SITE(61854)), Value(2.0))) ? glue({TX(5091), (finished_50091 ? TX(5092) : TX(2)), TX(5093)}) : TX(2)), ((finished_50091 && equal(get(get(G.S43_6761, NM(2537), SITE(61855)), NM(2538), SITE(61856)), Value(2.0))) ? TX(2) : TX(5094)), TX(2848)}); set(el2_50094, NM(108), t95669, SITE(61857)); t95669; });
return undefined;
}
// spray2 194181
Value f6847(Value v_50136) { Globals& G = *now_; 
(void)(v_50136 = ({ const Value t95771 = v_50136; !truthy(t95771) ? t95771 : call(G.nosOn_6826, undefined, nullptr, uint32_t(0)); }));
if (({ Value t95772 = v_50136; equal(t95772, G.spraying_6828); })) {
return undefined;
}
(void)(G.spraying_6828 = v_50136);
(void)({ const Value t95773 = G.host4_6742; ({ const Value t95774[] = {TX(3009), made(SHAPE(1209), {Value(11.0), Value(num(v_50136))})}; invoke(t95773, NM(2528), SITE(61962), t95774, uint32_t(2)); }); });
if (truthy(v_50136)) {
(void)({ const Value t95775[] = {Value(15.0)}; call(G.buzz_6800, undefined, t95775, uint32_t(1)); });
}
return undefined;
}
// startHeat 196216
Value w6875(const Call& c) { Globals& G = *now_; (void)c;     const Value t96247 = c[0]; needObject(t96247); Value course2_50197 = get(t96247, NM(1830), SITE(62445)); Value t96248 = get(t96247, NM(2166), SITE(62446)); if (t96248.undef()) t96248 = Value(3.0); Value rivals_50198 = t96248; Value t96249 = get(t96247, NM(702), SITE(62447)); if (t96249.undef()) t96249 = get(G.S43_6761, NM(702), SITE(62448)); Value level2_50199 = t96249; Value own9_50200 = get(t96247, NM(2070), SITE(62449)); Value two11_50201 = get(t96247, NM(760), SITE(62450)); 
Value c2_50202 = ({ const Value t96250 = G.COURSES_5282; ({ const Value t96251[] = {Value(function(w6876, "", 1, {course2_50197}, 2))}; invoke(t96250, NM(208), SITE(62451), t96251, uint32_t(1)); }); });
if (!truthy(c2_50202)) {
return Value(false);
}
(void)({ const Value t96252[] = {G.cars5_6739}; call(G.useCars_5241, undefined, t96252, uint32_t(1)); });
{
Value no_50205 = ({ const Value t96253[] = {({ const Value t96254[] = {get(G.S43_6761, NM(495), SITE(62452))}; call(G.bodyOf_127, undefined, t96254, uint32_t(1)); })}; call(G.mayRace_5264, undefined, t96253, uint32_t(1)); });
if (truthy(no_50205)) {
{
if (truthy(G.sheet9_6985)) {
(void)f6858(G.sheet9_6985, undefined);
}
(void)({ const Value t96255[] = {no_50205, TX(2), Value(4000.0)}; call(G.say4_8456, undefined, t96255, uint32_t(3)); });
return Value(false);
}
}
}
(void)f6818();
(void)f6880();
if (truthy(G.sheet9_6985)) {
(void)f6858(G.sheet9_6985, undefined);
}
(void)(G.starting_7101 = true);
(void)f6866(TX(3062), undefined);
(void)(G.starting_7101 = false);
if (!truthy(get(G.S43_6761, NM(2547), SITE(62453)))) {
(void)call(G.begin3_8503, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t96256 = G.tour_7079; ({ const Value t96257[] = {made(SHAPE(1227), {({ const Value t96258 = G.LANDS2_4129; ({ const Value t96259[] = {Value(function(w6877, "", 1, {c2_50202}, 2))}; invoke(t96258, NM(711), SITE(62454), t96259, uint32_t(1)); }); }), get(c2_50202, NM(492), SITE(62455)), get(c2_50202, NM(492), SITE(62456)), ({ const Value t96261 = ({ Value t96260 = listed({null, Value(105.0), Value(190.0), Value(285.0), Value(20.0), Value(190.0)}); element(t96260, get(c2_50202, NM(1460), SITE(62457))); }); !t96261.none() ? t96261 : ({ 0.0; undefined; }); }), get(c2_50202, NM(2462), SITE(62458)), Value(1.0), Value(1.0)})}; invoke(t96256, NM(2588), SITE(62459), t96257, uint32_t(1)); }); });
(void)({ const Value t96262 = global(NM(50), SITE(62460)); ({ const Value t96263[] = {get(G.tour_7079, NM(76), SITE(62461)), made(SHAPE(1228), {get(c2_50202, NM(488), SITE(62462)), Value(0.0), Value(0.0)})}; invoke(t96262, NM(55), SITE(62463), t96263, uint32_t(2)); }); });
(void)({ Value t96266 = G.tour_7079; ({ const Value t96265 = ({ const Value t96264 = G.tour_7079; invoke(t96264, NM(1139), SITE(62464), nullptr, uint32_t(0)); }); set(t96266, NM(488), t96265, SITE(62465)); t96265; }); });
(void)({ const Value t96267 = null; set(G.tour_7079, NM(1222), t96267, SITE(62466)); t96267; });
(void)({ const Value t96268[] = {G.cars5_6739}; call(G.useCars_5241, undefined, t96268, uint32_t(1)); });
(void)({ const Value t96269 = get(G.tour_7079, NM(2462), SITE(62467)); ({ const Value t96270[] = {Value(0.02), made(SHAPE(1229), {get(c2_50202, NM(103), SITE(62468)), Value(0.0), get(G.tour_7079, NM(488), SITE(62469)), Value(1.0), Value(0.0)})}; invoke(t96269, NM(681), SITE(62470), t96270, uint32_t(2)); }); });
Value h4_50203 = ({ const Value t96271[] = {({ Obj* t96272 = object(10); t96272->put(NM(2019), ({ const Value t96273[] = {get(get(G.tour_7079, NM(2462), SITE(62471)), NM(1286), SITE(62472))}; call(G.ground5_5230, undefined, t96273, uint32_t(1)); })); t96272->put(NM(1830), ({ const Value t96274[] = {get(c2_50202, NM(80), SITE(62473)), get(G.tour_7079, NM(500), SITE(62474))}; call(G.courseOf_5283, undefined, t96274, uint32_t(2)); })); t96272->put(NM(500), get(G.tour_7079, NM(500), SITE(62475))); t96272->put(NM(1137), made(SHAPE(1230), {({ const Value t96275[] = {get(G.S43_6761, NM(495), SITE(62476))}; call(G.bodyOf_127, undefined, t96275, uint32_t(1)); }), ({ const Value t96276[] = {get(G.S43_6761, NM(495), SITE(62477))}; call(G.worn_383, undefined, t96276, uint32_t(1)); }), get(get(({ Value t96277 = G.cars5_6739; element(t96277, get(G.S43_6761, NM(495), SITE(62478))); }), NM(1266), SITE(62479)), NM(2518), SITE(62480)), ({ const Value t96278[] = {({ Value t96279 = G.cars5_6739; element(t96279, get(G.S43_6761, NM(495), SITE(62481))); })}; call(G.called_5151, undefined, t96278, uint32_t(1)); }), get(get(get(G.S43_6761, NM(1137), SITE(62482)), NM(2346), SITE(62483)), NM(2054), SITE(62484))})); t96272->put(NM(1508), ({ const Value t96283 = ({ const Value t96281 = ({ const Value t96280[] = {G.cars5_6739}; call(G.inPlay_5126, undefined, t96280, uint32_t(1)); }); ({ const Value t96282[] = {Value(function(w6878, "", 1, {}, 2))}; invoke(t96281, NM(16), SITE(62485), t96282, uint32_t(1)); }); }); ({ const Value t96284[] = {G.hasPace_5243}; invoke(t96283, NM(70), SITE(62486), t96284, uint32_t(1)); }); })); t96272->put(NM(2166), rivals_50198); t96272->put(NM(702), level2_50199); t96272->put(NM(492), Value((1.0 + Jmod(num(({ Value t96286 = ({ const Value t96285 = global(NM(768), SITE(62487)); invoke(t96285, NM(219), SITE(62488), nullptr, uint32_t(0)); }); add(t96286, Value(((G.heats_7102 = (G.heats_7102 + 1.0)) * 7919.0))); })), 1000000.0)))); copyInto(t96272, (truthy(own9_50200) ? made(SHAPE(1231), {get(own9_50200, NM(2589), SITE(62489)), get(own9_50200, NM(492), SITE(62490)), made(SHAPE(1230), {({ const Value t96287[] = {get(G.S43_6761, NM(495), SITE(62491))}; call(G.bodyOf_127, undefined, t96287, uint32_t(1)); }), ({ const Value t96288[] = {get(G.S43_6761, NM(495), SITE(62492))}; call(G.worn_383, undefined, t96288, uint32_t(1)); }), get(own9_50200, NM(2010), SITE(62493)), get(own9_50200, NM(91), SITE(62494)), get(own9_50200, NM(449), SITE(62495))})}) : Value(object()))); copyInto(t96272, ({ const Value t96289 = two11_50201; truthy(t96289) ? t96289 : Value(object()); })); Value{t96272}; })}; construct(G.Heat2_5648, t96271, uint32_t(1)); });
if (truthy(own9_50200)) {
{
(void)({ const Value t96290 = made(SHAPE(1232), {get(own9_50200, NM(183), SITE(62496))}); set(h4_50203, NM(2070), t96290, SITE(62497)); t96290; });
(void)({ const Value t96291 = get(own9_50200, NM(984), SITE(62498)); ({ const Value t96292[] = {Value(function(w6879, "", 2, {h4_50203}, 2))}; invoke(t96291, NM(21), SITE(62499), t96292, uint32_t(1)); }); });
}
}
(void)({ const Value t96293 = global(NM(50), SITE(62500)); ({ const Value t96294[] = {h4_50203, made(SHAPE(1233), {made(SHAPE(1234), {course2_50197, (truthy(two11_50201) ? get(G.pick6_7089, NM(2166), SITE(62501)) : rivals_50198), (truthy(two11_50201) ? get(G.S43_6761, NM(702), SITE(62502)) : level2_50199)}), Value(0.0), get(get(h4_50203, NM(1136), SITE(62503)), NM(103), SITE(62504)), Value(false), Value(false)})}; invoke(t96293, NM(55), SITE(62505), t96294, uint32_t(2)); }); });
(void)({ const bool t96295 = true; set(get(h4_50203, NM(219), SITE(62506)), NM(1567), Value(t96295), SITE(62507)); t96295; });
(void)({ const Value t96296 = get(G.S43_6761, NM(495), SITE(62508)); set(h4_50203, NM(801), t96296, SITE(62509)); t96296; });
(void)({ Value t96298 = G.tour_7079; ({ const Value t96297 = get(get(h4_50203, NM(1136), SITE(62510)), NM(103), SITE(62511)); set(t96298, NM(1911), t96297, SITE(62512)); t96297; }); });
(void)({ const double t96299 = 0.0; set(G.tour_7079, NM(2591), Value(t96299), SITE(62513)); t96299; });
(void)({ const Value t96300 = h4_50203; set(G.tour_7079, NM(2529), t96300, SITE(62514)); t96300; });
(void)({ Value t96302 = G.news_7103; ({ const Value t96301 = construct(G.News_5452, nullptr, uint32_t(0)); set(t96302, NM(219), t96301, SITE(62515)); t96301; }); });
(void)({ const double t96303 = 0.0; set(G.trip3_7163, NM(13), Value(t96303), SITE(62516)); t96303; });
(void)({ const Value t96304 = get(G.body2_6735, NM(18), SITE(62517)); ({ const Value t96305[] = {TX(5201)}; invoke(t96304, NM(307), SITE(62518), t96305, uint32_t(1)); }); });
if (truthy(({ const Value t96310 = ({ const Value t96306 = get(G.tour_7079, NM(1764), SITE(62519)); truthy(t96306) ? t96306 : get(G.tour_7079, NM(2592), SITE(62520)); }); truthy(t96310) ? t96310 : ({ Value t96308; t96308 = ({ const Value t96309 = get(G.tour_7079, NM(1595), SITE(62521)); if (t96309.none()) goto L96307; get(t96309, NM(2360), SITE(62522)); }); L96307: t96308; }); }))) {
(void)({ const Value t96311 = G.tour_7079; invoke(t96311, NM(2593), SITE(62523), nullptr, uint32_t(0)); });
}
(void)({ const Value t96312 = G.wipers_6891; invoke(t96312, NM(530), SITE(62524), nullptr, uint32_t(0)); });
(void)({ const Value t96313 = G.host4_6742; ({ const Value t96314[] = {TX(5101)}; invoke(t96313, NM(2528), SITE(62525), t96314, uint32_t(1)); }); });
if (!truthy(get(G.S43_6761, NM(680), SITE(62526)))) {
(void)({ const Value t96315 = G.host4_6742; ({ const Value t96316[] = {TX(3518)}; invoke(t96315, NM(2528), SITE(62527), t96316, uint32_t(1)); }); });
}
(void)({ const Value t96317 = G.host4_6742; ({ const Value t96318[] = {TX(3009), made(SHAPE(1209), {Value(13.0), ({ const Value t96319[] = {c2_50202}; call(G.fuelTo_7100, undefined, t96319, uint32_t(1)); })})}; invoke(t96317, NM(2528), SITE(62528), t96318, uint32_t(2)); }); });
if (!less(get(get(G.host4_6742, NM(219), SITE(62529)), NM(2532), SITE(62530)), Value(0.0), 1)) {
(void)({ const Value t96320 = G.host4_6742; ({ const Value t96321[] = {TX(3502), made(SHAPE(1210), {Value(true)})}; invoke(t96320, NM(2528), SITE(62531), t96321, uint32_t(2)); }); });
}
(void)({ const bool t96322 = true; set(G.host4_6742, NM(2594), Value(t96322), SITE(62532)); t96322; });
(void)({ const double t96323 = 0.0; set(G.tour_7079, NM(1822), Value(t96323), SITE(62533)); t96323; });
(void)f6862();
return Value(true);
}
// frame4 197462
Value f6904(Value now4_50356) { Globals& G = *now_; 
(void)({ const Value t97284[] = {G.frame4_8499}; call(global(NM(2636), SITE(63652)), undefined, t97284, uint32_t(1)); });
if ((((num(now4_50356) - num(G.drawnAt_7191)) < 11.5) && less(now4_50356, G.drawnAt_7191, 3))) {
return undefined;
}
(void)(G.drawnAt_7191 = now4_50356);
if (truthy(({ const Value t97286 = G.sheet9_6985; !truthy(t97286) ? t97286 : Value(({ Value t97285 = G.laid2_6986; !equal(t97285, call(G.flatWay_7000, undefined, nullptr, uint32_t(0))); })); }))) {
(void)f6858(G.sheet9_6985, Value(true));
}
(void)({ const Value t97287 = G.report_247; ({ const Value t97288[] = {now4_50356}; invoke(t97287, NM(1139), SITE(63653), t97288, uint32_t(1)); }); });
{ Finally fin_97289([&] {
(void)({ const Value t97290 = G.report_247; invoke(t97290, NM(1150), SITE(63654), nullptr, uint32_t(0)); });
});
{
(void)f6905(now4_50356);
(void)f6887(now4_50356);
}
}
return undefined;
}
Value w6904(const Call& c) { (void)c;  return Value(f6904(c[0])); }
// function 792
Value w7036(const Call& c) { (void)c;   const Value but_50684 = c.fn->held_()[0];  Value c2_50686 = c[0]; 
return Value(!truthy(({ Value t98429; t98429 = ({ const Value t98430 = but_50684; if (t98430.none()) goto L98428; ({ const Value t98431[] = {element(c2_50686, 0.0)}; invoke(t98430, NM(443), SITE(64803), t98431, uint32_t(1)); }); }); L98428: t98429; })));
}
// function 792
Value w7037(const Call& c) { Globals& G = *now_; (void)c;   const Value t_50682 = c.fn->held_()[0]; const Value calm2_50683 = c.fn->held_()[1];  Value c2_50687 = c[0]; 
return ({ const Value t98432[] = {c2_50687, t_50682, calm2_50683}; call(G.value_106, undefined, t98432, uint32_t(3)); });
}
// spot7 1536
Value f7156(Value i_51282, Value clk2_51199, Value mix40_51200, Value a0_51255, Value a1_51256, double n3_51270, Value x_51251, Value r4_51253, Value q2_51261, Value y_51252) { 
Value a2_51283 = ({ const Value t99596[] = {({ const Value t99597[] = {a0_51255, a1_51256, Value((num(i_51282) / n3_51270))}; call(mix40_51200, undefined, t99597, uint32_t(3)); })}; call(clk2_51199, undefined, t99596, uint32_t(1)); });
return listed({add(x_51251, Value(((std::cos(num(a2_51283)) * num(r4_51253)) * num(q2_51261)))), add(y_51252, Value(((std::sin(num(a2_51283)) * num(r4_51253)) * num(q2_51261))))});
}
// back 1800
Value w7182(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_51216 = c.fn->held_()[0];  Value p_51414 = c[0]; Value S44_51415 = c[1]; Value D11_51416 = c[2]; 
Value x_51417 = get(p_51414, NM(7), SITE(66051));
(void)({ const Value t99973 = p_51414; ({ const Value t99974[] = {row({-166.0, -70.0, -120.0, -94.0, 120.0, -94.0, 166.0, -70.0, 166.0, 88.0, -166.0, 88.0}), listed({Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(6.0), Value(6.0)}), TX(5597), TX(5637), Value(1.4)}; invoke(t99973, NM(581), SITE(66052), t99974, uint32_t(5)); }); });
(void)({ const Value t99975 = p_51414; ({ const Value t99976[] = {Value((-160.0)), Value((-72.0)), Value(320.0), Value(154.0), Value(5.0), ({ const Value t99977 = p_51414; ({ const Value t99978[] = {Value((-160.0)), Value(0.0), Value(160.0), Value(0.0), TX(5638), TX(5639), TX(5640), TX(5641), TX(5642)}; invoke(t99977, NM(335), SITE(66053), t99978, uint32_t(9)); }); })}; invoke(t99975, NM(476), SITE(66054), t99976, uint32_t(6)); }); });
(void)({ const Value t99979 = x_51417; invoke(t99979, NM(35), SITE(66055), nullptr, uint32_t(0)); });
(void)({ const Value t99980 = x_51417; invoke(t99980, NM(121), SITE(66056), nullptr, uint32_t(0)); });
{ double i_51418 = 0.0;
for (; (i_51418 < 78.0); (i_51418 = (i_51418 + 1.0))) {
(void)({ const Value t99982 = p_51414; ({ const Value t99983[] = {(truthy(Jmod(i_51418, 3.0)) ? TX(5643) : TX(5644)), Value(0.7), Value((-160.0)), Value(((-72.0) + (i_51418 * 2.0))), Value(160.0), Value(((-72.0) + (i_51418 * 2.0)))}; invoke(t99982, NM(49), SITE(66057), t99983, uint32_t(6)); }); });
} }
(void)({ const Value t99984 = x_51417; invoke(t99984, NM(40), SITE(66058), nullptr, uint32_t(0)); });
(void)({ const Value t99985 = p_51414; ({ const Value t99986[] = {Value(0.0), Value((-8.0)), Value(82.0), TX(5544)}; invoke(t99985, NM(349), SITE(66059), t99986, uint32_t(4)); }); });
(void)({ const Value t99987 = p_51414; ({ const Value t99988[] = {Value(0.0), Value((-8.0)), Value(80.4), Value(2.4), TX(5645)}; invoke(t99987, NM(48), SITE(66060), t99988, uint32_t(5)); }); });
(void)({ const Value t99989 = p_51414; ({ const Value t99990[] = {Value(0.0), Value((-8.0)), Value(77.0), TX(5597), TX(4852)}; invoke(t99989, NM(914), SITE(66061), t99990, uint32_t(5)); }); });
(void)({ const Value t99991 = p_51414; ({ const Value t99992[] = {S44_51415, get(S44_51415, NM(24), SITE(66062)), get(S44_51415, NM(130), SITE(66063)), Value(73.5), Value(3.4), TX(5646)}; invoke(t99991, NM(1112), SITE(66064), t99992, uint32_t(6)); }); });
(void)({ const Value t99993 = p_51414; ({ const Value t99994[] = {S44_51415, Value(75.0), made(SHAPE(1298), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5647), TX(5647), TX(5648)})})}; invoke(t99993, NM(2733), SITE(66065), t99994, uint32_t(3)); }); });
(void)({ const Value t99995 = p_51414; ({ const Value t99996[] = {S44_51415, Value(53.0), Value(13.5), TX(5647), made(SHAPE(1296), {ITAL_51216, TX(5649)})}; invoke(t99995, NM(2734), SITE(66066), t99996, uint32_t(5)); }); });
(void)({ const Value t99997 = p_51414; ({ const Value t99998[] = {add(TX(5650), get(S44_51415, NM(2735), SITE(66067))), Value(0.0), Value(18.0), Value(7.6), TX(5651)}; invoke(t99997, NM(440), SITE(66068), t99998, uint32_t(5)); }); });
(void)({ const Value t99999 = listed({TX(5607), TX(5609), TX(5652), TX(5606), TX(5489), TX(5610)}); ({ const Value t100000[] = {Value(function(w7183, "", 2, {p_51414, self}, 2))}; invoke(t99999, NM(21), SITE(66069), t100000, uint32_t(1)); }); });
(void)({ const Value t100001 = p_51414; ({ const Value t100002[] = {Value(87.0), Value((-6.0)), Value(70.0), Value(40.0), Value(3.0), TX(5544), TX(5653), Value(1.4)}; invoke(t100001, NM(154), SITE(66070), t100002, uint32_t(8)); }); });
{ double i_51421 = 0.0;
for (; (i_51421 < 9.0); (i_51421 = (i_51421 + 1.0))) {
if (((i_51421 < 3.0) || (i_51421 > 5.0))) {
{
double q2_51422 = ((-140.0) + (i_51421 * 35.0));
(void)({ const Value t100004 = p_51414; ({ const Value t100005[] = {Value(q2_51422), Value(64.0), Value(5.4), ({ const Value t100006 = p_51414; ({ const Value t100007[] = {Value(q2_51422), Value(64.0), Value(6.0)}; invoke(t100006, NM(1847), SITE(66071), t100007, uint32_t(3)); }); })}; invoke(t100004, NM(349), SITE(66072), t100005, uint32_t(4)); }); });
(void)({ const Value t100008 = p_51414; ({ const Value t100009[] = {TX(2892), Value(2.8), Value(q2_51422), Value(64.0), Value(q2_51422), Value((55.0 + (double(i32(i_51421) & i32(1.0)) * 18.0)))}; invoke(t100008, NM(49), SITE(66073), t100009, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// live 2643
Value w7243(const Call& c) { (void)c;   const Value SANS3_51213 = c.fn->held_()[0]; const Value clk2_51199 = c.fn->held_()[1]; const Value clamp64_51201 = c.fn->held_()[2];  Value p_51865 = c[0]; Value S44_51866 = c[1]; Value D11_51867 = c[2]; Value v_51868 = c[3]; 
Value t_51869 = get(v_51868, NM(174), SITE(66768)); Value I2_51870 = TX(5900);
(void)({ const Value t101198 = p_51865; ({ const Value t101199[] = {Value(toStr(get(v_51868, NM(1110), SITE(66769)))), Value((-45.5)), Value(60.0), Value(11.5), I2_51870, ({ Obj* t101200 = object(2); copyInto(t101200, SANS3_51213); t101200->put(NM(1960), Value(25.0)); Value{t101200}; })}; invoke(t101198, NM(2732), SITE(66770), t101199, uint32_t(6)); }); });
(void)({ const Value t101201 = p_51865; ({ const Value t101202[] = {get(v_51868, NM(38), SITE(66771)), Value((-70.4)), Value(60.0), Value(11.5), ({ const Value t101203 = v_51868; ({ const Value t101204[] = {I2_51870, TX(5901)}; invoke(t101203, NM(190), SITE(66772), t101204, uint32_t(2)); }); }), ({ Obj* t101205 = object(2); copyInto(t101205, SANS3_51213); t101205->put(NM(1960), Value(9.0)); Value{t101205}; })}; invoke(t101201, NM(2732), SITE(66773), t101202, uint32_t(6)); }); });
(void)({ const Value t101206 = p_51865; ({ const Value t101207[] = {Value(106.0), Value((-49.0)), ({ const Value t101208[] = {Value(((-120.0) + (240.0 * num(({ const Value t101209[] = {Value((num((truthy(get(v_51868, NM(220), SITE(66775))) ? ({ const Value t101210 = get(t_51869, NM(2695), SITE(66774)); truthy(t101210) ? t101210 : Value(0.0); }) : Value(0.0))) / 10.0)), Value((-0.02)), Value(1.02)}; call(clamp64_51201, undefined, t101209, uint32_t(3)); })))))}; call(clk2_51199, undefined, t101208, uint32_t(1)); }), TX(5537), Value(33.0), Value(2.6), TX(5885), Value(8.0)}; invoke(t101206, NM(1512), SITE(66776), t101207, uint32_t(8)); }); });
(void)({ const Value t101211 = p_51865; ({ const Value t101212[] = {Value(106.0), Value((-49.0)), Value(5.0), TX(5902)}; invoke(t101211, NM(349), SITE(66777), t101212, uint32_t(4)); }); });
(void)({ const Value t101213 = p_51865; ({ const Value t101214[] = {Value(106.0), Value(47.0), ({ const Value t101215[] = {Value(((-120.0) + (240.0 * num(({ const Value t101216[] = {Value(((num(({ const Value t101217 = get(t_51869, NM(2694), SITE(66778)); !t101217.none() ? t101217 : Value(20.0); })) - 30.0) / 90.0)), Value((-0.02)), Value(1.02)}; call(clamp64_51201, undefined, t101216, uint32_t(3)); })))))}; call(clk2_51199, undefined, t101215, uint32_t(1)); }), TX(5537), Value(33.0), Value(2.6), TX(5885), Value(8.0)}; invoke(t101213, NM(1512), SITE(66779), t101214, uint32_t(8)); }); });
(void)({ const Value t101218 = p_51865; ({ const Value t101219[] = {Value(106.0), Value(47.0), Value(5.0), TX(5902)}; invoke(t101218, NM(349), SITE(66780), t101219, uint32_t(4)); }); });
(void)({ const Value t101220 = p_51865; ({ const Value t101221[] = {Value((-48.0)), Value(0.0), ({ const Value t101222 = p_51865; ({ const Value t101223[] = {S44_51866, get(v_51868, NM(0), SITE(66781))}; invoke(t101222, NM(1502), SITE(66782), t101223, uint32_t(2)); }); }), TX(5537), Value(78.0), Value(4.0), TX(5885), Value(16.0)}; invoke(t101220, NM(1512), SITE(66783), t101221, uint32_t(8)); }); });
(void)({ const Value t101224 = p_51865; ({ const Value t101225[] = {Value((-48.0)), Value(0.0), Value(9.0), ({ const Value t101226 = p_51865; ({ const Value t101227[] = {Value(0.0), Value((-9.0)), Value(0.0), Value(9.0), TX(5903), TX(1913)}; invoke(t101226, NM(335), SITE(66784), t101227, uint32_t(6)); }); })}; invoke(t101224, NM(349), SITE(66785), t101225, uint32_t(4)); }); });
return undefined;
}
// max 2953
Value w7267(const Call& c) { (void)c;      
return Value(9000.0);
}
// live 3344
Value w7304(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51205 = c.fn->held_()[0]; const Value water5_51204 = c.fn->held_()[1]; const Value oilP2_51202 = c.fn->held_()[2]; const Value clk2_51199 = c.fn->held_()[3]; const Value clamp64_51201 = c.fn->held_()[4]; const Value SANS3_51213 = c.fn->held_()[5]; const Value SOFT11_51217 = c.fn->held_()[6]; const Value TOP17_51221 = c.fn->held_()[7]; const Value bodyOf3_51211 = c.fn->held_()[8]; const Value U2_51210 = c.fn->held_()[9];  Value p_52313 = c[0]; Value S44_52314 = c[1]; Value D11_52315 = c[2]; Value v_52316 = c[3]; 
Value t_52317 = get(v_52316, NM(174), SITE(67395)); Value N8_52318 = TX(6068); Value hub2_52319 = TX(5543);
(void)({ const Value t102298 = listed({({ const Value t102295[] = {t_52317, D11_52315}; call(fuel2_51205, undefined, t102295, uint32_t(2)); }), ({ const Value t102296[] = {t_52317}; call(water5_51204, undefined, t102296, uint32_t(1)); }), ({ const Value t102297[] = {t_52317}; call(oilP2_51202, undefined, t102297, uint32_t(1)); })}); ({ const Value t102299[] = {Value(function(w7305, "", 2, {p_52313, clk2_51199, clamp64_51201, N8_52318, hub2_52319, self}, 2))}; invoke(t102298, NM(21), SITE(67396), t102299, uint32_t(1)); }); });
(void)({ const Value t102303 = listed({listed({TX(5833), ({ const Value t102301 = get(v_52316, NM(220), SITE(67397)); !truthy(t102301) ? t102301 : Value((!truthy(get(t_52317, NM(2532), SITE(67398))) || less(({ const Value t102300 = get(t_52317, NM(2695), SITE(67399)); truthy(t102300) ? t102300 : Value(0.0); }), Value(0.4), 0))); })}), listed({TX(5557), ({ const Value t102302 = get(v_52316, NM(220), SITE(67400)); !truthy(t102302) ? t102302 : Value(!!truthy(get(t_52317, NM(2696), SITE(67401)))); })}), listed({TX(5833), Value(!!truthy(get(t_52317, NM(1512), SITE(67402))))})}); ({ const Value t102304[] = {Value(function(w7306, "", 2, {p_52313}, 2))}; invoke(t102303, NM(21), SITE(67403), t102304, uint32_t(1)); }); });
(void)f7148(p_52313, get(v_52316, NM(1110), SITE(67404)), Value(60.0), Value((-9.0)), 12.0, 3.0, undefined, undefined, SOFT11_51217);
(void)({ const Value t102305 = p_52313; ({ const Value t102306[] = {get(v_52316, NM(38), SITE(67405)), Value((-60.0)), Value(31.5), Value(12.0), ({ const Value t102307 = v_52316; ({ const Value t102308[] = {TX(6064), TX(5844)}; invoke(t102307, NM(190), SITE(67406), t102308, uint32_t(2)); }); }), ({ Obj* t102309 = object(2); copyInto(t102309, SANS3_51213); t102309->put(NM(1960), Value(14.0)); Value{t102309}; })}; invoke(t102305, NM(2732), SITE(67407), t102306, uint32_t(6)); }); });
for (Walk t102310(listed({listed({Value((-60.0)), ({ const Value t102312 = p_52313; ({ const Value t102313[] = {S44_52314, get(v_52316, NM(0), SITE(67408))}; invoke(t102312, NM(1502), SITE(67409), t102313, uint32_t(2)); }); })}), listed({Value(60.0), ({ const Value t102314[] = {Value(((-140.0) + (280.0 * num(f7153(v_52316, f7149(D11_52315, TOP17_51221, bodyOf3_51211), clamp64_51201, U2_51210)))))}; call(clk2_51199, undefined, t102314, uint32_t(1)); })})})); t102310.next();) { const Value t102311 = listOf(t102310.now()); Value X_52327 = element(t102311, 0.0); Value w_52328 = element(t102311, 1.0);
{
(void)({ const Value t102315 = p_52313; ({ const Value t102316[] = {X_52327, Value(8.0), w_52328, TX(5566), Value(50.0), Value(3.0), N8_52318, Value(15.0)}; invoke(t102315, NM(1512), SITE(67410), t102316, uint32_t(8)); }); });
(void)({ const Value t102317 = p_52313; ({ const Value t102318[] = {X_52327, Value(8.0), Value(11.0), hub2_52319}; invoke(t102317, NM(349), SITE(67411), t102318, uint32_t(4)); }); });
(void)({ const Value t102319 = p_52313; ({ const Value t102320[] = {X_52327, Value(8.0), Value(11.0), Value(0.9), TX(5957)}; invoke(t102319, NM(48), SITE(67412), t102320, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3717
Value w7337(const Call& c) { (void)c;   const Value SANS3_51213 = c.fn->held_()[0];  Value p_52544 = c[0]; Value S44_52545 = c[1]; Value D11_52546 = c[2]; Value v_52547 = c[3]; 
(void)({ const Value t102863 = p_52544; ({ const Value t102864[] = {get(v_52547, NM(38), SITE(67733)), Value(0.0), Value(34.0), Value(21.0), ({ const Value t102865 = v_52547; ({ const Value t102866[] = {TX(6134), TX(6123)}; invoke(t102865, NM(190), SITE(67734), t102866, uint32_t(2)); }); }), ({ Obj* t102867 = object(2); copyInto(t102867, SANS3_51213); t102867->put(NM(1960), Value(24.0)); Value{t102867}; })}; invoke(t102863, NM(2732), SITE(67735), t102864, uint32_t(6)); }); });
(void)({ const Value t102868 = p_52544; ({ const Value t102869[] = {get(v_52547, NM(1110), SITE(67736)), Value(0.0), Value(57.5), Value(12.5), TX(6134), ({ Obj* t102870 = object(2); copyInto(t102870, SANS3_51213); t102870->put(NM(1960), Value(34.0)); Value{t102870}; })}; invoke(t102868, NM(2732), SITE(67737), t102869, uint32_t(6)); }); });
(void)({ const Value t102871 = p_52544; ({ const Value t102872[] = {get(v_52547, NM(2740), SITE(67738)), Value(0.0), Value(74.6), Value(6.0), TX(6139), made(SHAPE(1299), {Value(26.0)})}; invoke(t102871, NM(39), SITE(67739), t102872, uint32_t(6)); }); });
(void)({ const Value t102873 = p_52544; ({ const Value t102874[] = {Value(0.0), Value(2.0), ({ const Value t102875 = p_52544; ({ const Value t102876[] = {S44_52545, get(v_52547, NM(0), SITE(67740))}; invoke(t102875, NM(1502), SITE(67741), t102876, uint32_t(2)); }); }), TX(5537), Value(73.0), Value(5.0), TX(6142), Value(18.0)}; invoke(t102873, NM(1512), SITE(67742), t102874, uint32_t(8)); }); });
(void)({ const Value t102877 = p_52544; ({ const Value t102878[] = {Value(0.0), Value(2.0), Value(10.0), ({ const Value t102879 = p_52544; ({ const Value t102880[] = {Value(0.0), Value((-8.0)), Value(0.0), Value(12.0), TX(6143), TX(1913)}; invoke(t102879, NM(335), SITE(67743), t102880, uint32_t(6)); }); })}; invoke(t102877, NM(349), SITE(67744), t102878, uint32_t(4)); }); });
(void)({ const Value t102881 = p_52544; ({ const Value t102882[] = {Value(0.0), Value(2.0), Value(3.0), TX(6144)}; invoke(t102881, NM(349), SITE(67745), t102882, uint32_t(4)); }); });
return undefined;
}
// small 4892
Value w7404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52973 = c[0]; Value py2_52974 = c[1]; Value r4_52975 = c[2]; Value a0_52976 = c[3]; Value a1_52977 = c[4]; Value t103596 = c[5]; if (t103596.undef()) t103596 = Value(object()); Value o_52978 = t103596; 
Value n3_52979 = ({ const Value t103597 = get(o_52978, NM(126), SITE(68236)); truthy(t103597) ? t103597 : Value(4.0); });
(void)({ const Value t103598 = self; ({ const Value t103599[] = {px3_52973, py2_52974, r4_52975, ({ const Value t103600 = get(o_52978, NM(68), SITE(68237)); truthy(t103600) ? t103600 : TX(5518); })}; invoke(t103598, NM(349), SITE(68238), t103599, uint32_t(4)); }); });
(void)({ const Value t103601 = self; ({ Arr* t103602 = array(4); t103602->push(px3_52973); t103602->push(py2_52974); t103602->push(Value((num(r4_52975) - num(({ const Value t103603 = get(o_52978, NM(2736), SITE(68239)); truthy(t103603) ? t103603 : Value(1.6); }))))); spread(t103602, ({ const Value t103604 = get(o_52978, NM(169), SITE(68240)); truthy(t103604) ? t103604 : listed({TX(5539), TX(5527)}); })); const Value t103602r = invoke(t103601, NM(914), SITE(68241), t103602->a, uint32_t(t103602->n)); keep(t103602); t103602r; }); });
{ double i_52980 = 0.0;
for (; less(Value(i_52980), n3_52979, 2); (i_52980 = (i_52980 + 1.0))) {
{
Value a2_52981 = ({ const Value t103606[] = {({ const Value t103607[] = {a0_52976, a1_52977, Value((i_52980 / num(n3_52979)))}; call(G.mix_138, undefined, t103607, uint32_t(3)); })}; call(G.clk_137, undefined, t103606, uint32_t(1)); }); double c2_52982 = std::cos(num(a2_52981)); double s2_52983 = std::sin(num(a2_52981)); double R6_52984 = ({ double t103609 = (num(r4_52975) - num(({ const Value t103608 = get(o_52978, NM(2736), SITE(68242)); truthy(t103608) ? t103608 : Value(1.6); }))); (t103609 - (num(r4_52975) * 0.07)); });
(void)({ const Value t103610 = self; ({ const Value t103611[] = {(truthy(({ const Value t103615 = get(o_52978, NM(457), SITE(68245)); !truthy(t103615) ? t103615 : Value(({ double t103614 = i_52980; (t103614 >= (num(n3_52979) - num(({ const Value t103613 = get(o_52978, NM(2756), SITE(68246)); !t103613.none() ? t103613 : Value(1.0); })))); })); })) ? get(o_52978, NM(457), SITE(68243)) : ({ const Value t103612 = get(o_52978, NM(190), SITE(68244)); truthy(t103612) ? t103612 : TX(6161); })), Value((truthy(Jmod(i_52980, 2.0)) ? (num(r4_52975) * 0.035) : (num(r4_52975) * 0.06))), add(px3_52973, Value((c2_52982 * R6_52984))), add(py2_52974, Value((s2_52983 * R6_52984))), add(px3_52973, Value(((c2_52982 * R6_52984) * 0.8))), add(py2_52974, Value(((s2_52983 * R6_52984) * 0.8)))}; invoke(t103610, NM(49), SITE(68247), t103611, uint32_t(6)); }); });
}
} }
if (truthy(get(o_52978, NM(91), SITE(68248)))) {
(void)({ const Value t103616 = self; ({ const Value t103617[] = {get(o_52978, NM(91), SITE(68249)), px3_52973, add(py2_52974, Value((num(r4_52975) * num(({ const Value t103618 = get(o_52978, NM(318), SITE(68250)); truthy(t103618) ? t103618 : Value(0.52); }))))), ({ const Value t103619 = get(o_52978, NM(2737), SITE(68251)); truthy(t103619) ? t103619 : Value((num(r4_52975) * 0.34)); }), ({ const Value t103621 = ({ const Value t103620 = get(o_52978, NM(1635), SITE(68252)); truthy(t103620) ? t103620 : get(o_52978, NM(190), SITE(68253)); }); truthy(t103621) ? t103621 : TX(5523); }), (truthy(({ Value t103622 = G.SIGN_146; element(t103622, get(o_52978, NM(91), SITE(68254))); })) ? made(SHAPE(185), {Value(6.6)}) : made(SHAPE(1309), {Value(0.1), Value((num(r4_52975) * 1.2))}))}; invoke(t103616, NM(440), SITE(68255), t103617, uint32_t(6)); }); });
}
return undefined;
}
// num2 5047
Value w7441(const Call& c) { (void)c;     Value p_53104 = c[0]; Value s2_53105 = c[1]; Value x_53106 = c[2]; Value y_53107 = c[3]; Value h4_53108 = c[4]; Value c2_53109 = c[5]; Value t103817 = c[6]; if (t103817.undef()) t103817 = Value(0.0); Value fit5_53110 = t103817; Value t103818 = c[7]; if (t103818.undef()) t103818 = Value(object()); Value o_53111 = t103818; 
return ({ const Value t103819 = p_53104; ({ const Value t103820[] = {Value(toStr(s2_53105)), x_53106, y_53107, h4_53108, c2_53109, ({ Obj* t103821 = object(3); t103821->put(NM(4), Value(600.0)); t103821->put(NM(1960), fit5_53110); copyInto(t103821, o_53111); Value{t103821}; })}; invoke(t103819, NM(39), SITE(68386), t103820, uint32_t(6)); }); });
}
// X 6585
Value w7575(const Call& c) { (void)c;     Value f3_53779 = c[0]; 
return Value(((-132.0) + (152.0 * num(f3_53779))));
}
// function 7314
Value w7642(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_54144 = c.fn->held_()[0]; const Value at19_54150 = c.fn->held_()[1]; const double y_54148 = num(c.fn->held_()[2]); const double w_54146 = num(c.fn->held_()[3]);  const Value t107181 = listOf(c[0]); Value name_54151 = element(t107181, 0.0); Value v_54152 = element(t107181, 1.0); Value i_54153 = c[1]; 
if (less(v_54152, Value(99.5), 0)) {
(void)({ const Value t107182 = self; ({ const Value t107183[] = {x_54144, name_54151, element(at19_54150, i_54153), Value(y_54148), Value(w_54146), v_54152}; invoke(t107182, NM(504), SITE(70835), t107183, uint32_t(6)); }); });
}
return undefined;
}
// norm 7993
Value w7712(const Call& c) { Globals& G = *now_; (void)c;     Value i_54464 = c[0]; 
Value P15_54465 = element(G.PANELS_224, i_54464);
if (!truthy(P15_54465)) {
return Value(array());
}
const Value t107739 = P15_54465; needObject(t107739); Value list5_54466 = get(t107739, NM(100), SITE(71333)); Value look7_54467 = restOf(t107739, {NM(100)});
return ({ const Value t107740 = list5_54466; ({ const Value t107741[] = {Value(function(w7713, "", 1, {look7_54467}, 2))}; invoke(t107740, NM(16), SITE(71334), t107741, uint32_t(1)); }); });
}
// of4 8010
Value f7725(Value l2_54489, Value D11_54483) { 
return listed({({ const Value t107782 = global(NM(14), SITE(71376)); ({ Arr* t107783 = array(2); t107783->push(Value(({ Value t107784 = get(D11_54483, NM(7), SITE(71377)); (num(t107784) - num(get(D11_54483, NM(61), SITE(71378)))); }))); spread(t107783, ({ const Value t107785 = l2_54489; ({ const Value t107786[] = {Value(function(w7726, "", 1, {}, 2))}; invoke(t107785, NM(16), SITE(71379), t107786, uint32_t(1)); }); })); const Value t107783r = invoke(t107782, NM(134), SITE(71380), t107783->a, uint32_t(t107783->n)); keep(t107783); t107783r; }); }), ({ const Value t107787 = global(NM(14), SITE(71381)); ({ Arr* t107788 = array(2); t107788->push(({ Value t107789 = get(D11_54483, NM(7), SITE(71382)); add(t107789, get(D11_54483, NM(61), SITE(71383))); })); spread(t107788, ({ const Value t107790 = l2_54489; ({ const Value t107791[] = {Value(function(w7727, "", 1, {}, 2))}; invoke(t107790, NM(16), SITE(71384), t107791, uint32_t(1)); }); })); const Value t107788r = invoke(t107787, NM(130), SITE(71385), t107788->a, uint32_t(t107788->n)); keep(t107788); t107788r; }); })});
}
// open 9951
Value w7917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55341 = c[0]; Value X_55342 = c[1]; 
for (Walk t109909(get(K2_55341, NM(450), SITE(73256))); t109909.next();) { Value i_55343 = t109909.now();
if ((equal(get(i_55343, NM(83), SITE(73263)), TX(54)) ? (std::fabs((num(X_55342) - num(get(i_55343, NM(103), SITE(73257))))) < 170.0) : ((((({ Value t109910 = get(i_55343, NM(101), SITE(73258)); !equal(t109910, ({ 0.0; undefined; })); }) && !equal(get(i_55343, NM(83), SITE(73259)), TX(623))) && !equal(get(i_55343, NM(83), SITE(73260)), TX(616))) && less(X_55342, Value((num(get(i_55343, NM(103), SITE(73261))) - 14.0)), 1)) && less(X_55342, add(get(i_55343, NM(101), SITE(73262)), Value(14.0)), 0)))) {
return Value(false);
}
}
return Value(true);
}
// function 10589
Value w7968(const Call& c) { Globals& G = *now_; (void)c;     const Value t110609 = listOf(c[0]); Value n3_55739 = element(t110609, 0.0); Value c2_55740 = element(t110609, 1.0); 
return made(SHAPE(1413), {n3_55739, c2_55740, G.SILVER_361, TX(6838)});
}
// at19 11065
Value f8030(double q2_56002, Value w_55992, Value y_55991, Value up6_55993) { 
return listed({Value((num(w_55992) * q2_56002)), add(y_55991, Value((num(up6_55993) * (1.0 - (q2_56002 * q2_56002)))))});
}
// first 13201
Value w8213(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56479 = c[0]; 
(void)({ const Value t113201 = P15_56479; ({ const Value t113202[] = {({ const Value t113203[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan_447, undefined, t113203, uint32_t(7)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t113201, NM(116), SITE(74526), t113202, uint32_t(2)); }); });
(void)({ const Value t113204 = P15_56479; ({ const Value t113205[] = {({ const Value t113206[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan_447, undefined, t113206, uint32_t(7)); }), Value(294.0), Value(316.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113204, NM(127), SITE(74527), t113205, uint32_t(4)); }); });
for (Walk t113207(listed({Value((-42.0)), Value((-14.0)), Value(14.0), Value(42.0)})); t113207.next();) { Value x_56480 = t113207.now();
{
(void)({ const Value t113208 = P15_56479; ({ const Value t113209[] = {({ const Value t113210[] = {Value((num(x_56480) - 11.0)), Value(301.0), add(x_56480, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx3_445, undefined, t113210, uint32_t(5)); }), listed({Value(40.0), Value(50.0), Value(54.0)})}; invoke(t113208, NM(116), SITE(74528), t113209, uint32_t(2)); }); });
(void)({ const Value t113211 = P15_56479; ({ const Value t113212[] = {({ const Value t113213[] = {Value((num(x_56480) - 11.0)), Value(301.0), add(x_56480, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx3_445, undefined, t113213, uint32_t(5)); }), Value(0.8), TX(165), Value(0.8)}; invoke(t113211, NM(117), SITE(74529), t113212, uint32_t(4)); }); });
}
}
return undefined;
}
// bare 14368
Value w8292(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56683 = c[0]; Value t114240 = c[1]; if (t114240.undef()) t114240 = Value(96.0); Value h4_56684 = t114240; 
(void)({ const Value t114241 = P15_56683; ({ const Value t114242[] = {({ const Value t114243[] = {Value((-116.0)), Value(56.0), Value(116.0), Value(118.0), Value(4.0)}; call(G.bx3_445, undefined, t114243, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t114241, NM(116), SITE(74839), t114242, uint32_t(2)); }); });
(void)({ const Value t114244 = P15_56683; ({ const Value t114245[] = {({ const Value t114246[] = {Value(56.0), Value(100.0), Value(120.0), Value(112.0), Value(6.0)}; call(G.bx3_445, undefined, t114246, uint32_t(5)); }), TX(129)}; invoke(t114244, NM(129), SITE(74840), t114245, uint32_t(2)); }); });
(void)({ const Value t114247 = P15_56683; ({ const Value t114248[] = {({ const Value t114249[] = {Value(0.0), Value(120.0), Value(46.0), Value(9.0)}; call(G.ov3_446, undefined, t114249, uint32_t(4)); }), TX(129)}; invoke(t114247, NM(116), SITE(74841), t114248, uint32_t(2)); }); });
(void)({ const Value t114250 = P15_56683; ({ const Value t114251[] = {({ const Value t114252[] = {Value((-6.0)), Value(108.0), Value(6.0), Value(124.0)}; call(G.bx3_445, undefined, t114252, uint32_t(4)); }), TX(70)}; invoke(t114250, NM(116), SITE(74842), t114251, uint32_t(2)); }); });
(void)f134(P15_56683, h4_56684, 118.0);
return undefined;
}
// bonnet 16739
Value w8472(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57178 = c[0]; 
Value d_57179 = ({ const Value t117451[] = {TX(7498)}; call(G.s_576, undefined, t117451, uint32_t(1)); });
(void)({ const Value t117452 = P15_57178; ({ const Value t117453[] = {d_57179}; invoke(t117452, NM(116), SITE(75939), t117453, uint32_t(1)); }); });
(void)({ const Value t117454 = P15_57178; ({ const Value t117455[] = {d_57179, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t117454, NM(127), SITE(75940), t117455, uint32_t(4)); }); });
(void)({ const Value t117456 = P15_57178; ({ const Value t117457[] = {({ const Value t117458[] = {TX(7499)}; call(G.s_576, undefined, t117458, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t117456, NM(117), SITE(75941), t117457, uint32_t(4)); }); });
(void)({ const Value t117459 = P15_57178; ({ const Value t117460[] = {({ const Value t117461[] = {TX(7500)}; call(G.s_576, undefined, t117461, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t117459, NM(117), SITE(75942), t117460, uint32_t(4)); }); });
return undefined;
}
// q2 17662
Value f8501(double r4_57410, double w_57411, double c2_57406, double t_57407) { Globals& G = *now_; 
return glue({({ const Value t119438[] = {Value(((c2_57406 * r4_57410) - (t_57407 * w_57411)))}; call(G.n2_574, undefined, t119438, uint32_t(1)); }), TX(1), ({ const Value t119439[] = {Value(((t_57407 * r4_57410) + (c2_57406 * w_57411)))}; call(G.n2_574, undefined, t119439, uint32_t(1)); }), TX(253)});
}
// soft 18548
Value w8533(const Call& c) { (void)c;     Value v_57655 = c[0]; 
(void)(v_57655 = (less(v_57655, Value(0.0), 0) ? Value(0.0) : (less(v_57655, Value(1.0), 1) ? Value(1.0) : v_57655)));
return Value(({ double t120934 = ({ Value t120933 = v_57655; (num(t120933) * num(v_57655)); }); (t120934 * (3.0 - (2.0 * num(v_57655)))); }));
}
// blur 19351
Value w8541(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57679 = c[0]; Value n3_57680 = c[1]; Value r4_57681 = c[2]; 
if (less(r4_57681, Value(1.0), 0)) {
return a2_57679;
}
Value b_57682 = ({ const Value t120973[] = {n3_57680}; construct(global(NM(205), SITE(77181)), t120973, uint32_t(1)); }); double w_57683 = ((2.0 * num(r4_57681)) + 1.0);
{ double p_57684 = 0.0;
for (; (p_57684 < 3.0); (p_57684 = (p_57684 + 1.0))) {
{
Value s2_57685 = Value(0.0);
{ double i_57686 = (-num(r4_57681));
for (; less(Value(i_57686), r4_57681, 2); (i_57686 = (i_57686 + 1.0))) {
(void)(s2_57685 = ({ Value t120977 = s2_57685; add(t120977, element(a2_57679, ({ const Value t120976[] = {Value(i_57686), Value(0.0), Value((num(n3_57680) - 1.0))}; call(G.clamp5_610, undefined, t120976, uint32_t(3)); }))); }));
} }
{ double i_57687 = 0.0;
for (; less(Value(i_57687), n3_57680, 0); (i_57687 = (i_57687 + 1.0))) {
{
(void)({ double t120980 = i_57687; ({ const double t120979 = (num(s2_57685) / w_57683); put(b_57682, Value(t120980), Value(t120979)); t120979; }); });
(void)(s2_57685 = ({ Value t120983 = s2_57685; add(t120983, Value(({ Value t120982 = element(a2_57679, ({ double t120981 = (num(n3_57680) - 1.0); Jmin(t120981, num(add(add(Value(i_57687), r4_57681), Value(1.0)))); })); (num(t120982) - num(element(a2_57679, Jmax(0.0, (i_57687 - num(r4_57681)))))); }))); }));
}
} }
(void)({ const Value t120984 = a2_57679; ({ const Value t120985[] = {b_57682}; invoke(t120984, NM(76), SITE(77182), t120985, uint32_t(1)); }); });
}
} }
return a2_57679;
}
// grown 19997
Value w8584(const Call& c) { (void)c;     Value l_57813 = c[0]; Value g_57814 = c[1]; 
return ({ const Value t121232 = l_57813; ({ const Value t121233[] = {Value(function(w8585, "", 1, {g_57814}, 2))}; invoke(t121232, NM(16), SITE(77368), t121233, uint32_t(1)); }); });
}
// lumOf 24035
Value w8677(const Call& c) { Globals& G = *now_; (void)c;     Value h4_58069 = c[0]; 
return ({ const Value t121809 = G.lums_721; const Value t121810 = h4_58069; Value t121808 = element(t121809, t121810); if (t121808.none()) { t121808 = Value((({ double t121821 = ({ double t121817 = (num(({ const Value t121811[] = {({ const Value t121812 = h4_58069; ({ const Value t121813[] = {Value(1.0), Value(3.0)}; invoke(t121812, NM(74), SITE(77679), t121813, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77678)), undefined, t121811, uint32_t(2)); })) * 0.3); (t121817 + (num(({ const Value t121814[] = {({ const Value t121815 = h4_58069; ({ const Value t121816[] = {Value(3.0), Value(5.0)}; invoke(t121815, NM(74), SITE(77681), t121816, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77680)), undefined, t121814, uint32_t(2)); })) * 0.59)); }); (t121821 + (num(({ const Value t121818[] = {({ const Value t121819 = h4_58069; ({ const Value t121820[] = {Value(5.0), Value(7.0)}; invoke(t121819, NM(74), SITE(77683), t121820, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77682)), undefined, t121818, uint32_t(2)); })) * 0.11)); }) / 255.0)); put(t121809, t121810, t121808); } t121808; });
}
// function 25397
Value w8690(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_58100 = c.fn->held_()[0]; const Value f3_58101 = c.fn->held_()[1];  Value s2_58102 = c[0]; 
Value k_58103 = add(n3_58100, s2_58102);
Value v_58104 = ({ const Value t121865 = G.kept4_731; ({ const Value t121866[] = {k_58103}; invoke(t121865, NM(75), SITE(77704), t121866, uint32_t(1)); }); });
if (({ Value t121867 = v_58104; equal(t121867, ({ 0.0; undefined; })); })) {
(void)({ const Value t121868 = G.kept4_731; ({ const Value t121869[] = {k_58103, (v_58104 = ({ const Value t121870[] = {s2_58102}; call(f3_58101, undefined, t121870, uint32_t(1)); }))}; invoke(t121868, NM(76), SITE(77705), t121869, uint32_t(2)); }); });
}
return v_58104;
}
// tan 25410
Value f8697(Value i_58121, Value shut3_58112, Value n3_58113, Value a2_58111) { 
Value p_58122 = f8695(i_58121, shut3_58112, a2_58111, n3_58113); Value u_58123 = f8695(Value((num(i_58121) - 1.0)), shut3_58112, a2_58111, n3_58113); Value v_58124 = f8695(add(i_58121, Value(1.0)), shut3_58112, a2_58111, n3_58113); double l_58125 = ({ double t121917 = f8696(p_58122, u_58123); (t121917 + f8696(v_58124, p_58122)); });
return (truthy(({ const Value t121920 = element(p_58122, 2.0); truthy(t121920) ? t121920 : Value((!truthy(shut3_58112) && (equal(i_58121, Value(0.0)) || equal(i_58121, Value((num(n3_58113) - 1.0)))))); })) ? null : listed({Value((({ Value t121918 = element(v_58124, 0.0); (num(t121918) - num(element(u_58123, 0.0))); }) / l_58125)), Value((({ Value t121919 = element(v_58124, 1.0); (num(t121919) - num(element(u_58123, 1.0))); }) / l_58125))}));
}
// flip 25422
Value w8698(const Call& c) { (void)c;     Value a2_58134 = c[0]; 
return ({ const Value t121923 = ({ const Value t121921 = a2_58134; ({ const Value t121922[] = {Value(function(w8699, "", 1, {}, 2))}; invoke(t121921, NM(16), SITE(77715), t121922, uint32_t(1)); }); }); invoke(t121923, NM(59), SITE(77716), nullptr, uint32_t(0)); });
}
// front 30190
Value w8941(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59310 = c[0]; 
(void)({ const Value t129868 = P15_59310; ({ const Value t129869[] = {Value(74.0), Value(32.7), Value(24.6)}; invoke(t129868, NM(150), SITE(80604), t129869, uint32_t(3)); }); });
(void)({ const Value t129870 = P15_59310; ({ const Value t129871[] = {TX(9679), TX(70)}; invoke(t129870, NM(116), SITE(80605), t129871, uint32_t(2)); }); });
(void)({ const Value t129872 = P15_59310; ({ const Value t129873[] = {TX(9680), TX(1971)}; invoke(t129872, NM(116), SITE(80606), t129873, uint32_t(2)); }); });
(void)({ const Value t129874 = P15_59310; ({ const Value t129875[] = {TX(9681), TX(281)}; invoke(t129874, NM(129), SITE(80607), t129875, uint32_t(2)); }); });
Value O2_59311 = ({ const Value t129876[] = {listed({listed({Value(70.0), Value(12.6), Value(1.0)}), listed({Value(80.0), Value(13.4)}), listed({Value(86.4), Value(18.0)}), listed({Value(88.0), Value(27.0)}), listed({Value(89.0), Value(38.0)}), listed({Value(89.2), Value(50.0)}), listed({Value(87.6), Value(60.0)}), listed({Value(84.4), Value(69.0)}), listed({Value(80.0), Value(77.4)}), listed({Value(74.0), Value(86.0)}), listed({Value(66.4), Value(94.6), Value(1.0)}), listed({Value(60.0), Value(105.6)}), listed({Value(53.2), Value(119.0)}), listed({Value(47.4), Value(129.0)}), listed({Value(40.6), Value(133.4)}), listed({Value(22.0), Value(135.4)}), listed({Value(0.0), Value(136.0)})})}; call(G.hull2_835, undefined, t129876, uint32_t(1)); });
(void)({ const Value t129877[] = {P15_59310, O2_59311, Value(89.2), Value(136.0), made(SHAPE(1469), {Value(0.3)})}; call(G.shell2_839, undefined, t129877, uint32_t(5)); });
(void)({ const Value t129878[] = {P15_59310, ({ const Value t129879[] = {listed({listed({Value(0.0), Value(96.4)}), listed({Value(40.0), Value(95.4)}), listed({Value(62.4), Value(93.6), Value(1.0)}), listed({Value(63.8), Value(96.0), Value(1.0)}), listed({Value(54.6), Value(114.0)}), listed({Value(47.6), Value(126.4)}), listed({Value(44.0), Value(129.4)}), listed({Value(38.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull2_835, undefined, t129879, uint32_t(1)); }), ({ const Value t129880[] = {listed({listed({Value(0.0), Value(97.8)}), listed({Value(40.0), Value(96.8)}), listed({Value(60.6), Value(95.2), Value(1.0)}), listed({Value(52.0), Value(112.0)}), listed({Value(45.4), Value(124.4)}), listed({Value(42.0), Value(127.2)}), listed({Value(36.0), Value(128.6)}), listed({Value(0.0), Value(130.2)})})}; call(G.hull2_835, undefined, t129880, uint32_t(1)); }), Value(96.0), Value(130.0)}; call(G.pane4_840, undefined, t129878, uint32_t(5)); });
(void)({ const Value t129881 = P15_59310; ({ const Value t129882[] = {TX(9682), Value(0.9), TX(70)}; invoke(t129881, NM(117), SITE(80608), t129882, uint32_t(3)); }); });
(void)({ const Value t129883 = P15_59310; ({ const Value t129884[] = {TX(9683), Value(0.9), TX(70)}; invoke(t129883, NM(117), SITE(80609), t129884, uint32_t(3)); }); });
(void)({ const Value t129885 = P15_59310; ({ const Value t129886[] = {({ const Value t129887[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(44.0), Value(67.2)}), listed({Value(74.0), Value(71.6), Value(1.0)}), listed({Value(70.4), Value(82.0)}), listed({Value(62.0), Value(92.6), Value(1.0)}), listed({Value(40.0), Value(94.6)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull2_835, undefined, t129887, uint32_t(1)); }), Value(67.0), Value(95.6), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.45), TX(113), Value(0.28)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t129885, NM(127), SITE(80610), t129886, uint32_t(4)); }); });
(void)({ const Value t129888 = P15_59310; ({ const Value t129889[] = {TX(9684), Value(0.5), TX(123), Value(0.8)}; invoke(t129888, NM(128), SITE(80611), t129889, uint32_t(4)); }); });
(void)({ const Value t129890 = P15_59310; ({ const Value t129891[] = {TX(9685), TX(281), Value(0.5)}; invoke(t129890, NM(129), SITE(80612), t129891, uint32_t(3)); }); });
(void)({ const Value t129892 = P15_59310; ({ const Value t129893[] = {TX(9686), Value(0.8), TX(113), Value(0.6)}; invoke(t129892, NM(128), SITE(80613), t129893, uint32_t(4)); }); });
(void)({ const Value t129894 = P15_59310; ({ const Value t129895[] = {TX(9687), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t129894, NM(135), SITE(80614), t129895, uint32_t(4)); }); });
(void)({ const Value t129896 = P15_59310; ({ const Value t129897[] = {({ const Value t129898[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull2_835, undefined, t129898, uint32_t(1)); }), TX(120)}; invoke(t129896, NM(116), SITE(80615), t129897, uint32_t(2)); }); });
(void)({ const Value t129899 = P15_59310; ({ const Value t129900[] = {({ const Value t129901[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull2_835, undefined, t129901, uint32_t(1)); }), Value(52.0), Value(68.4), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t129899, NM(127), SITE(80616), t129900, uint32_t(4)); }); });
(void)({ const Value t129902 = P15_59310; ({ const Value t129903[] = {({ const Value t129905 = ({ const Value t129904[] = {listed({listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull2_835, undefined, t129904, uint32_t(1)); }); ({ const Value t129906[] = {TX(4007), TX(2)}; invoke(t129905, NM(1654), SITE(80617), t129906, uint32_t(2)); }); }), Value(0.5), TX(123), Value(0.8)}; invoke(t129902, NM(117), SITE(80618), t129903, uint32_t(4)); }); });
Value g_59312 = ({ const Value t129907[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(35.0), Value(54.0)}), listed({Value(37.6), Value(57.0)}), listed({Value(39.0), Value(64.6), Value(1.0)}), listed({Value(0.0), Value(65.2)})})}; call(G.hull2_835, undefined, t129907, uint32_t(1)); });
(void)({ const Value t129908 = P15_59310; ({ const Value t129909[] = {g_59312, TX(70)}; invoke(t129908, NM(116), SITE(80619), t129909, uint32_t(2)); }); });
{ double y_59316 = 55.6;
for (; (y_59316 < 64.6); (void)(y_59316 = (y_59316 + 1.8))) {
(void)({ const Value t129911 = P15_59310; ({ const Value t129912[] = {glue({TX(89), Value(((-37.0) - ((y_59316 - 56.0) * 0.2))), TX(1), Value(y_59316), TX(69), Value((37.0 + ((y_59316 - 56.0) * 0.2))), TX(1), Value(y_59316)}), Value(0.3), listed({Value(54.0), Value(60.0), Value(64.0)}), Value(0.7)}; invoke(t129911, NM(117), SITE(80620), t129912, uint32_t(4)); }); });
} }
(void)({ const Value t129913 = P15_59310; ({ const Value t129914[] = {g_59312, Value(0.4), TX(123), Value(0.8)}; invoke(t129913, NM(117), SITE(80621), t129914, uint32_t(4)); }); });
Value L5_59313 = TX(9688);
(void)({ const Value t129915 = P15_59310; ({ const Value t129916[] = {L5_59313, TX(70)}; invoke(t129915, NM(129), SITE(80622), t129916, uint32_t(2)); }); });
(void)({ const Value t129917 = P15_59310; ({ const Value t129918[] = {TX(117), L5_59313, listed({Value(74.0), Value(84.0), Value(90.0)})}; invoke(t129917, NM(133), SITE(80623), t129918, uint32_t(3)); }); });
if (!truthy(({ const Value t129919[] = {P15_59310, TX(117)}; call(G.on_841, undefined, t129919, uint32_t(2)); }))) {
{
(void)({ const Value t129920 = P15_59310; ({ const Value t129921[] = {L5_59313, Value(56.0), Value(73.0), listed({listed({Value(0.0), listed({Value(164.0), Value(174.0), Value(180.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.8)})})}; invoke(t129920, NM(135), SITE(80624), t129921, uint32_t(4)); }); });
(void)({ const Value t129922 = P15_59310; ({ const Value t129923[] = {({ const Value t129924[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_838, undefined, t129924, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t129922, NM(129), SITE(80625), t129923, uint32_t(2)); }); });
(void)({ const Value t129925 = P15_59310; ({ const Value t129926[] = {({ const Value t129927[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_838, undefined, t129927, uint32_t(3)); }), Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(92), Value(0.4)}), listed({Value(0.5), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.6)})})}; invoke(t129925, NM(135), SITE(80626), t129926, uint32_t(4)); }); });
(void)({ const Value t129928 = P15_59310; ({ const Value t129929[] = {({ const Value t129930[] = {Value(51.6), Value(61.8), Value(1.7)}; call(G.el_838, undefined, t129930, uint32_t(3)); }), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t129928, NM(129), SITE(80627), t129929, uint32_t(2)); }); });
(void)({ const Value t129931 = P15_59310; ({ const Value t129932[] = {({ const Value t129933[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_838, undefined, t129933, uint32_t(4)); }), listed({Value(168.0), Value(177.0), Value(182.0)})}; invoke(t129931, NM(129), SITE(80628), t129932, uint32_t(2)); }); });
(void)({ const Value t129934 = P15_59310; ({ const Value t129935[] = {({ const Value t129936[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_838, undefined, t129936, uint32_t(4)); }), Value(58.0), Value(70.0), listed({listed({Value(0.0), TX(92), Value(0.45)}), listed({Value(0.5), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(146.0), Value(156.0), Value(162.0)}), Value(0.6)})})}; invoke(t129934, NM(135), SITE(80629), t129935, uint32_t(4)); }); });
(void)({ const Value t129937 = P15_59310; ({ const Value t129938[] = {({ const Value t129939[] = {Value(66.6), Value(64.2), Value(2.0)}; call(G.el_838, undefined, t129939, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(68.0)})}; invoke(t129937, NM(129), SITE(80630), t129938, uint32_t(2)); }); });
(void)({ const Value t129940 = P15_59310; ({ const Value t129941[] = {TX(9689), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.75)}; invoke(t129940, NM(129), SITE(80631), t129941, uint32_t(3)); }); });
}
}
(void)({ const Value t129942 = P15_59310; ({ const Value t129943[] = {TX(9690), TX(92), Value(0.3)}; invoke(t129942, NM(129), SITE(80632), t129943, uint32_t(3)); }); });
(void)({ const Value t129944 = P15_59310; ({ const Value t129945[] = {L5_59313, Value(0.5), TX(70), Value(0.9)}; invoke(t129944, NM(128), SITE(80633), t129945, uint32_t(4)); }); });
(void)({ const Value t129946 = P15_59310; ({ const Value t129947[] = {TX(9691), Value(0.5), TX(123), Value(0.8)}; invoke(t129946, NM(128), SITE(80634), t129947, uint32_t(4)); }); });
(void)({ const Value t129948 = P15_59310; ({ const Value t129949[] = {({ const Value t129950[] = {listed({listed({Value(0.0), Value(45.0)}), listed({Value(88.8), Value(45.0), Value(1.0)}), listed({Value(87.8), Value(58.0), Value(1.0)}), listed({Value(82.0), Value(58.4)}), listed({Value(46.0), Value(54.6)}), listed({Value(40.0), Value(52.4)}), listed({Value(0.0), Value(52.0)})})}; call(G.hull2_835, undefined, t129950, uint32_t(1)); }), Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t129948, NM(127), SITE(80635), t129949, uint32_t(4)); }); });
(void)({ const Value t129951 = P15_59310; ({ const Value t129952[] = {TX(9692), TX(281)}; invoke(t129951, NM(129), SITE(80636), t129952, uint32_t(2)); }); });
(void)({ const Value t129953 = P15_59310; ({ const Value t129954[] = {TX(9693), TX(70)}; invoke(t129953, NM(129), SITE(80637), t129954, uint32_t(2)); }); });
(void)({ const Value t129955 = P15_59310; ({ const Value t129956[] = {TX(143), TX(9694), listed({Value(170.0), Value(164.0), Value(152.0)})}; invoke(t129955, NM(133), SITE(80638), t129956, uint32_t(3)); }); });
{ double x_59317 = 70.4;
for (; (x_59317 < 79.0); (void)(x_59317 = (x_59317 + 1.5))) {
(void)({ const Value t129958 = P15_59310; ({ const Value t129959[] = {glue({TX(89), Value(x_59317), TX(9695), Value(x_59317), TX(9696)}), Value(0.22), listed({Value(96.0), Value(90.0), Value(80.0)}), Value(0.6)}; invoke(t129958, NM(128), SITE(80639), t129959, uint32_t(4)); }); });
} }
(void)({ const Value t129960 = P15_59310; ({ const Value t129961[] = {TX(9697), TX(70)}; invoke(t129960, NM(129), SITE(80640), t129961, uint32_t(2)); }); });
(void)({ const Value t129962 = P15_59310; ({ const Value t129963[] = {TX(9698), Value(0.4), TX(123), Value(0.45)}; invoke(t129962, NM(128), SITE(80641), t129963, uint32_t(4)); }); });
(void)({ const Value t129964 = P15_59310; ({ const Value t129965[] = {TX(9699), TX(113), Value(0.3)}; invoke(t129964, NM(129), SITE(80642), t129965, uint32_t(3)); }); });
Value m3_59314 = TX(9700);
(void)({ const Value t129966 = P15_59310; ({ const Value t129967[] = {m3_59314, TX(70)}; invoke(t129966, NM(116), SITE(80643), t129967, uint32_t(2)); }); });
(void)({ const Value t129968 = P15_59310; ({ const Value t129969[] = {TX(9701), Value(28.0), Value(43.0), listed({listed({Value(0.0), listed({Value(52.0), Value(57.0), Value(61.0)})}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)})})})}; invoke(t129968, NM(127), SITE(80644), t129969, uint32_t(4)); }); });
{ double y_59318 = 29.8;
for (; (y_59318 < 42.6); (void)(y_59318 = (y_59318 + 1.7))) {
(void)({ const Value t129971 = P15_59310; ({ const Value t129972[] = {glue({TX(9702), Value(y_59318), TX(9703), Value(y_59318)}), Value(0.7), TX(70), Value(0.75)}; invoke(t129971, NM(117), SITE(80645), t129972, uint32_t(4)); }); });
} }
(void)({ const Value t129973 = P15_59310; ({ const Value t129974[] = {TX(9704), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t129973, NM(129), SITE(80646), t129974, uint32_t(2)); }); });
(void)({ const Value t129975 = P15_59310; ({ const Value t129976[] = {m3_59314, Value(0.5), TX(123), Value(0.8)}; invoke(t129975, NM(117), SITE(80647), t129976, uint32_t(4)); }); });
(void)({ const Value t129977 = P15_59310; ({ const Value t129978[] = {Value(0.0), Value(43.4), Value(33.0), Value(16.4)}; invoke(t129977, NM(136), SITE(80648), t129978, uint32_t(4)); }); });
(void)({ const Value t129979 = P15_59310; ({ const Value t129980[] = {TX(9705), TX(70)}; invoke(t129979, NM(129), SITE(80649), t129980, uint32_t(2)); }); });
(void)({ const Value t129981 = P15_59310; ({ const Value t129982[] = {TX(9706), Value(0.8), TX(281)}; invoke(t129981, NM(128), SITE(80650), t129982, uint32_t(3)); }); });
(void)({ const Value t129983 = P15_59310; ({ const Value t129984[] = {TX(9707), Value(0.4), TX(123), Value(0.5)}; invoke(t129983, NM(117), SITE(80651), t129984, uint32_t(4)); }); });
Value li_59315 = TX(9708);
(void)({ const Value t129985 = P15_59310; ({ const Value t129986[] = {li_59315, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t129985, NM(116), SITE(80652), t129986, uint32_t(2)); }); });
(void)({ const Value t129987 = P15_59310; ({ const Value t129988[] = {li_59315, Value(11.8), Value(24.0), listed({listed({Value(0.0), TX(70)}), listed({Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t129987, NM(127), SITE(80653), t129988, uint32_t(4)); }); });
(void)({ const Value t129989 = P15_59310; ({ const Value t129990[] = {TX(9709), Value(0.5), TX(123), Value(0.5)}; invoke(t129989, NM(128), SITE(80654), t129990, uint32_t(4)); }); });
return undefined;
}
// bonnet 30254
Value w8942(const Call& c) { (void)c;     Value P15_59319 = c[0]; 
Value d_59320 = TX(9710);
(void)({ const Value t129991 = P15_59319; ({ const Value t129992[] = {d_59320, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t129991, NM(127), SITE(80655), t129992, uint32_t(4)); }); });
(void)({ const Value t129993 = P15_59319; ({ const Value t129994[] = {TX(9711), Value(0.8), TX(281), Value(0.5)}; invoke(t129993, NM(117), SITE(80656), t129994, uint32_t(4)); }); });
(void)({ const Value t129995 = P15_59319; ({ const Value t129996[] = {TX(9712), Value(0.8), TX(281), Value(0.5)}; invoke(t129995, NM(117), SITE(80657), t129996, uint32_t(4)); }); });
return undefined;
}
// draw 31791
Value w9009(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59718 = c[0]; 
(void)({ const Value t132524 = P15_59718; ({ const Value t132525[] = {({ const Value t132526[] = {Value(0.0), Value(0.0), Value(19.1)}; call(G.ell_805, undefined, t132526, uint32_t(3)); }), Value(2.1), listed({Value(92.0), Value(54.0), Value(38.0)}), Value(1.0)}; invoke(t132524, NM(117), SITE(81636), t132525, uint32_t(4)); }); });
(void)({ const Value t132527 = P15_59718; ({ const Value t132528[] = {({ const Value t132529[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ell_805, undefined, t132529, uint32_t(3)); }), Value(0.5), listed({Value(156.0), Value(104.0), Value(78.0)}), Value(0.8)}; invoke(t132527, NM(117), SITE(81637), t132528, uint32_t(4)); }); });
(void)({ const Value t132530 = P15_59718; ({ const Value t132531[] = {({ const Value t132532[] = {Value(0.0), Value(0.0), Value(18.3)}; call(G.ell_805, undefined, t132532, uint32_t(3)); }), Value(0.4), listed({Value(50.0), Value(28.0), Value(20.0)}), Value(0.8)}; invoke(t132530, NM(117), SITE(81638), t132531, uint32_t(4)); }); });
{ double i_59719 = 0.0;
for (; (i_59719 < 40.0); (i_59719 = (i_59719 + 1.0))) {
{
double a2_59720 = (i_59719 * 0.157); double r4_59721 = 19.4;
(void)({ const Value t132534 = P15_59718; ({ const Value t132535[] = {glue({TX(89), ({ const Value t132536 = Value((r4_59721 * std::cos(a2_59720))); ({ const Value t132537[] = {Value(2.0)}; invoke(t132536, NM(437), SITE(81639), t132537, uint32_t(1)); }); }), TX(1), ({ const Value t132538 = Value((r4_59721 * std::sin(a2_59720))); ({ const Value t132539[] = {Value(2.0)}; invoke(t132538, NM(437), SITE(81640), t132539, uint32_t(1)); }); }), TX(69), ({ const Value t132540 = Value((r4_59721 * std::cos((a2_59720 + 0.1)))); ({ const Value t132541[] = {Value(2.0)}; invoke(t132540, NM(437), SITE(81641), t132541, uint32_t(1)); }); }), TX(1), ({ const Value t132542 = Value((r4_59721 * std::sin((a2_59720 + 0.1)))); ({ const Value t132543[] = {Value(2.0)}; invoke(t132542, NM(437), SITE(81642), t132543, uint32_t(1)); }); })}), Value(0.16), listed({Value(60.0), Value(34.0), Value(24.0)}), Value(0.6)}; invoke(t132534, NM(117), SITE(81643), t132535, uint32_t(4)); }); });
}
} }
for (Walk t132544(listed({Value(90.0), Value(210.0), Value(330.0)})); t132544.next();) { Value a2_59722 = t132544.now();
{
double c2_59723 = std::cos(((num(a2_59722) * M_PI) / 180.0)); double s2_59724 = std::sin(((num(a2_59722) * M_PI) / 180.0)); Value S44_59726 = glue({TX(89), f9010(Value(3.0), 1.9, c2_59723, s2_59724), TX(69), f9010(Value(18.4), 1.4, c2_59723, s2_59724), TX(69), f9010(Value(18.4), (-1.4), c2_59723, s2_59724), TX(69), f9010(Value(3.0), (-1.9), c2_59723, s2_59724), TX(91)});
(void)({ const Value t132545 = P15_59718; ({ const Value t132546[] = {S44_59726, listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t132545, NM(116), SITE(81644), t132546, uint32_t(2)); }); });
(void)({ const Value t132547 = P15_59718; ({ const Value t132548[] = {S44_59726, Value(0.35), TX(123), Value(0.6)}; invoke(t132547, NM(117), SITE(81645), t132548, uint32_t(4)); }); });
(void)({ const Value t132549 = P15_59718; ({ const Value t132550[] = {glue({TX(89), f9010(Value(5.0), 1.45, c2_59723, s2_59724), TX(69), f9010(Value(18.0), 1.05, c2_59723, s2_59724)}), Value(0.25), TX(92), Value(0.7)}; invoke(t132549, NM(117), SITE(81646), t132550, uint32_t(4)); }); });
for (Walk t132551(listed({listed({Value(6.6), Value(10.0)}), listed({Value(11.2), Value(15.0)})})); t132551.next();) { const Value t132552 = listOf(t132551.now()); Value f3_59729 = element(t132552, 0.0); Value t_59730 = element(t132552, 1.0);
(void)({ const Value t132553 = P15_59718; ({ const Value t132554[] = {glue({TX(89), f9010(f3_59729, 0.72, c2_59723, s2_59724), TX(69), f9010(t_59730, 0.6, c2_59723, s2_59724), TX(69), f9010(t_59730, (-0.6), c2_59723, s2_59724), TX(69), f9010(f3_59729, (-0.72), c2_59723, s2_59724), TX(91)}), TX(70)}; invoke(t132553, NM(116), SITE(81647), t132554, uint32_t(2)); }); });
}
}
}
(void)({ const Value t132555 = P15_59718; ({ const Value t132556[] = {({ const Value t132557[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_805, undefined, t132557, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(38.0)})}; invoke(t132555, NM(116), SITE(81648), t132556, uint32_t(2)); }); });
(void)({ const Value t132558 = P15_59718; ({ const Value t132559[] = {({ const Value t132560[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_805, undefined, t132560, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(114.0), Value(114.0)}), Value(0.5)})})}; invoke(t132558, NM(127), SITE(81649), t132559, uint32_t(4)); }); });
(void)({ const Value t132561 = P15_59718; ({ const Value t132562[] = {({ const Value t132563[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_805, undefined, t132563, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t132561, NM(117), SITE(81650), t132562, uint32_t(4)); }); });
(void)({ const Value t132564 = P15_59718; ({ const Value t132565[] = {({ const Value t132566[] = {Value(0.0), Value(0.0), Value(1.8)}; call(G.ell_805, undefined, t132566, uint32_t(3)); }), TX(116)}; invoke(t132564, NM(116), SITE(81651), t132565, uint32_t(2)); }); });
(void)({ const Value t132567 = P15_59718; ({ const Value t132568[] = {({ const Value t132569[] = {Value(0.0), Value(0.0), Value(1.4)}; call(G.ell_805, undefined, t132569, uint32_t(3)); }), TX(70)}; invoke(t132567, NM(116), SITE(81652), t132568, uint32_t(2)); }); });
(void)({ const Value t132570 = P15_59718; ({ const Value t132571[] = {({ const Value t132572[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ell_805, undefined, t132572, uint32_t(3)); }), Value(0.25), TX(70), Value(0.5)}; invoke(t132570, NM(117), SITE(81653), t132571, uint32_t(4)); }); });
return undefined;
}
// front 33939
Value w9080(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60244 = c[0]; 
(void)({ const Value t136473 = P15_60244; ({ const Value t136474[] = {({ const Value t136475[] = {Value((-66.0)), Value(13.0), Value(132.0), Value(24.0)}; call(G.box4_742, undefined, t136475, uint32_t(4)); }), TX(70)}; invoke(t136473, NM(116), SITE(83116), t136474, uint32_t(2)); }); });
(void)({ const Value t136476 = P15_60244; ({ const Value t136477[] = {Value(79.6), Value(31.4), Value(24.5)}; invoke(t136476, NM(150), SITE(83117), t136477, uint32_t(3)); }); });
(void)({ const Value t136478[] = {P15_60244, ({ const Value t136479[] = {G.E51f_905}; call(G.half_737, undefined, t136479, uint32_t(1)); }), Value(197.0), Value(12.0), Value(112.4), Value(76.0)}; call(G.paint_744, undefined, t136478, uint32_t(6)); });
(void)({ const Value t136480[] = {P15_60244, ({ const Value t136481[] = {TX(10956)}; call(G.half_737, undefined, t136481, uint32_t(1)); }), ({ const Value t136482[] = {TX(10957)}; call(G.half_737, undefined, t136482, uint32_t(1)); }), Value(81.0), Value(109.0)}; call(G.pane2_746, undefined, t136480, uint32_t(5)); });
(void)({ const Value t136483 = P15_60244; ({ const Value t136484[] = {({ const Value t136485[] = {TX(10958)}; call(G.run2_740, undefined, t136485, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t136483, NM(117), SITE(83118), t136484, uint32_t(4)); }); });
(void)({ const Value t136486 = P15_60244; ({ const Value t136487[] = {({ const Value t136488[] = {TX(10959)}; call(G.half_737, undefined, t136488, uint32_t(1)); }), Value(33.0), Value(80.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.3), TX(113), Value(0.12)}), listed({Value(0.75), TX(113), Value(0.34)}), listed({Value(1.0), TX(113), Value(0.16)})})}; invoke(t136486, NM(127), SITE(83119), t136487, uint32_t(4)); }); });
(void)({ const Value t136489 = P15_60244; ({ const Value t136490[] = {({ const Value t136491[] = {TX(10960)}; call(G.run2_740, undefined, t136491, uint32_t(1)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t136489, NM(128), SITE(83120), t136490, uint32_t(4)); }); });
(void)({ const Value t136492 = P15_60244; ({ const Value t136493[] = {({ const Value t136494[] = {TX(10961)}; call(G.shut_739, undefined, t136494, uint32_t(1)); }), Value(38.0), Value(79.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t136492, NM(135), SITE(83121), t136493, uint32_t(4)); }); });
(void)({ const Value t136495 = P15_60244; ({ const Value t136496[] = {({ const Value t136497[] = {TX(10962)}; call(G.shut_739, undefined, t136497, uint32_t(1)); }), Value(50.0), Value(80.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136495, NM(135), SITE(83122), t136496, uint32_t(4)); }); });
{
Value d_60250 = ({ const Value t136498[] = {TX(10963)}; call(G.shut_739, undefined, t136498, uint32_t(1)); });
(void)({ const Value t136499 = P15_60244; ({ const Value t136500[] = {d_60250, TX(281)}; invoke(t136499, NM(129), SITE(83123), t136500, uint32_t(2)); }); });
(void)({ const Value t136501 = P15_60244; ({ const Value t136502[] = {({ const Value t136503[] = {TX(10964)}; call(G.shut_739, undefined, t136503, uint32_t(1)); }), TX(70)}; invoke(t136501, NM(129), SITE(83124), t136502, uint32_t(2)); }); });
(void)({ const Value t136504 = P15_60244; ({ const Value t136505[] = {d_60250, Value(0.35), TX(123), Value(0.7)}; invoke(t136504, NM(128), SITE(83125), t136505, uint32_t(4)); }); });
}
(void)({ const Value t136506 = P15_60244; ({ const Value t136507[] = {({ const Value t136508[] = {TX(10965)}; call(G.shut_739, undefined, t136508, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136506, NM(128), SITE(83126), t136507, uint32_t(4)); }); });
(void)({ const Value t136509 = P15_60244; ({ const Value t136510[] = {({ const Value t136511[] = {TX(10965)}; call(G.shut_739, undefined, t136511, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t136509, NM(135), SITE(83127), t136510, uint32_t(4)); }); });
Value L5_60245 = ({ const Value t136512[] = {TX(10966)}; call(G.shut_739, undefined, t136512, uint32_t(1)); });
(void)({ const Value t136513 = P15_60244; ({ const Value t136514[] = {L5_60245, TX(70)}; invoke(t136513, NM(129), SITE(83128), t136514, uint32_t(2)); }); });
Value I2_60246 = ({ const Value t136515[] = {TX(10967)}; call(G.shut_739, undefined, t136515, uint32_t(1)); });
(void)({ const Value t136516 = P15_60244; ({ const Value t136517[] = {I2_60246, listed({Value(74.0), Value(82.0), Value(86.0)})}; invoke(t136516, NM(129), SITE(83129), t136517, uint32_t(2)); }); });
(void)({ const Value t136518 = P15_60244; ({ const Value t136519[] = {I2_60246, Value(37.0), Value(46.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)})}), listed({Value(0.6), listed({Value(92.0), Value(101.0), Value(106.0)})}), listed({Value(1.0), listed({Value(60.0), Value(67.0), Value(71.0)})})})}; invoke(t136518, NM(135), SITE(83130), t136519, uint32_t(4)); }); });
(void)({ const Value t136520 = P15_60244; ({ const Value t136521[] = {({ const Value t136522[] = {Value(66.4), Value(39.0), Value(10.4), Value(5.8), Value(0.8)}; call(G.box4_742, undefined, t136522, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t136520, NM(129), SITE(83131), t136521, uint32_t(2)); }); });
(void)({ const Value t136523 = P15_60244; ({ const Value t136524[] = {TX(117), ({ const Value t136525[] = {Value(67.2), Value(39.6), Value(8.8), Value(4.6), Value(0.6)}; call(G.box4_742, undefined, t136525, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t136523, NM(133), SITE(83132), t136524, uint32_t(3)); }); });
(void)({ const Value t136526 = P15_60244; ({ const Value t136527[] = {TX(143), ({ const Value t136528[] = {TX(10968)}; call(G.shut_739, undefined, t136528, uint32_t(1)); }), listed({Value(206.0), Value(108.0), Value(34.0)})}; invoke(t136526, NM(133), SITE(83133), t136527, uint32_t(3)); }); });
(void)({ const Value t136529 = P15_60244; ({ const Value t136530[] = {TX(7020), ({ const Value t136531[] = {Value(67.2), Value(38.4), Value(8.8), Value(0.8), Value(0.3)}; call(G.box4_742, undefined, t136531, uint32_t(5)); }), listed({Value(180.0), Value(186.0), Value(189.0)})}; invoke(t136529, NM(133), SITE(83134), t136530, uint32_t(3)); }); });
(void)({ const Value t136532 = P15_60244; ({ const Value t136533[] = {I2_60246, Value(37.0), Value(46.0), listed({listed({Value(0.0), TX(92), Value(0.12)}), listed({Value(0.4), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t136532, NM(135), SITE(83135), t136533, uint32_t(4)); }); });
(void)({ const Value t136534 = P15_60244; ({ const Value t136535[] = {L5_60245, Value(0.4), TX(123), Value(0.8)}; invoke(t136534, NM(128), SITE(83136), t136535, uint32_t(4)); }); });
(void)({ const Value t136536 = P15_60244; ({ const Value t136537[] = {({ const Value t136538[] = {TX(10969)}; call(G.arch_738, undefined, t136538, uint32_t(1)); }), Value(2.0), TX(70), Value(0.95)}; invoke(t136536, NM(117), SITE(83137), t136537, uint32_t(4)); }); });
(void)({ const Value t136539 = P15_60244; ({ const Value t136540[] = {({ const Value t136541[] = {TX(10970)}; call(G.half_737, undefined, t136541, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.7), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t136539, NM(127), SITE(83138), t136540, uint32_t(4)); }); });
Value M7_60247 = ({ const Value t136542[] = {TX(10971)}; call(G.half_737, undefined, t136542, uint32_t(1)); });
(void)({ const Value t136543 = P15_60244; ({ const Value t136544[] = {M7_60247, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t136543, NM(116), SITE(83139), t136544, uint32_t(2)); }); });
{ double y_60251 = 21.0; double q2_60252 = 0.0;
for (; (y_60251 < 28.6); (void)(y_60251 = (y_60251 + 1.5)), (q2_60252 = (q2_60252 + 1.0))) {
{ double x_60253 = (0.6 + (Jmod(q2_60252, 2.0) * 1.1));
for (; (x_60253 < 50.0); (void)(x_60253 = (x_60253 + 2.2))) {
(void)({ const Value t136547 = P15_60244; ({ const Value t136548[] = {({ const Value t136549[] = {Value(x_60253), Value(y_60251), Value(0.5), Value(0.35)}; call(G.ov4_741, undefined, t136549, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.6)}; invoke(t136547, NM(129), SITE(83140), t136548, uint32_t(3)); }); });
} }
} }
(void)({ const Value t136550 = P15_60244; ({ const Value t136551[] = {M7_60247, Value(0.5), TX(123), Value(0.8)}; invoke(t136550, NM(117), SITE(83141), t136551, uint32_t(4)); }); });
Value D11_60248 = ({ const Value t136552[] = {TX(10972)}; call(G.shut_739, undefined, t136552, uint32_t(1)); });
(void)({ const Value t136553 = P15_60244; ({ const Value t136554[] = {D11_60248, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t136553, NM(129), SITE(83142), t136554, uint32_t(2)); }); });
{ double x_60254 = 72.4;
for (; (x_60254 < 86.0); (void)(x_60254 = (x_60254 + 2.0))) {
(void)({ const Value t136556 = P15_60244; ({ const Value t136557[] = {glue({TX(89), Value(x_60254), TX(10973)}), Value(0.25), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.7)}; invoke(t136556, NM(128), SITE(83143), t136557, uint32_t(4)); }); });
} }
(void)({ const Value t136558 = P15_60244; ({ const Value t136559[] = {D11_60248, Value(0.5), TX(123), Value(0.7)}; invoke(t136558, NM(128), SITE(83144), t136559, uint32_t(4)); }); });
Value lip_60249 = ({ const Value t136560[] = {TX(10974)}; call(G.half_737, undefined, t136560, uint32_t(1)); });
(void)({ const Value t136561 = P15_60244; ({ const Value t136562[] = {lip_60249, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t136561, NM(116), SITE(83145), t136562, uint32_t(2)); }); });
(void)({ const Value t136563 = P15_60244; ({ const Value t136564[] = {lip_60249, Value(11.0), Value(20.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.6)})})}; invoke(t136563, NM(127), SITE(83146), t136564, uint32_t(4)); }); });
(void)({ const Value t136565 = P15_60244; ({ const Value t136566[] = {Value(0.0), Value(24.6), Value(36.0), Value(9.0)}; invoke(t136565, NM(136), SITE(83147), t136566, uint32_t(4)); }); });
return undefined;
}
// dash 35005
Value w9119(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60517 = c[0]; 
Value W9_60518 = ({ const Value t138461[] = {TX(11313)}; call(G.half_737, undefined, t138461, uint32_t(1)); });
(void)({ const Value t138462 = P15_60517; ({ const Value t138463[] = {W9_60518, listed({Value(196.0), Value(208.0), Value(206.0)}), Value(0.1)}; invoke(t138462, NM(116), SITE(83820), t138463, uint32_t(3)); }); });
(void)({ const Value t138464 = P15_60517; ({ const Value t138465[] = {W9_60518, Value((-24.0)), Value((-2.6)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t138464, NM(127), SITE(83821), t138465, uint32_t(4)); }); });
(void)({ const Value t138466 = P15_60517; ({ const Value t138467[] = {({ const Value t138468[] = {TX(11314)}; call(G.run2_740, undefined, t138468, uint32_t(1)); }), Value(0.55), listed({Value(222.0), Value(230.0), Value(230.0)}), Value(0.75)}; invoke(t138466, NM(117), SITE(83822), t138467, uint32_t(4)); }); });
(void)({ const Value t138469 = P15_60517; ({ const Value t138470[] = {({ const Value t138471[] = {TX(11315)}; call(G.run2_740, undefined, t138471, uint32_t(1)); }), Value(1.6), TX(92), Value(0.1)}; invoke(t138469, NM(117), SITE(83823), t138470, uint32_t(4)); }); });
Value R6_60519 = ({ const Value t138472[] = {TX(11316)}; call(G.half_737, undefined, t138472, uint32_t(1)); });
(void)({ const Value t138473 = P15_60517; ({ const Value t138474[] = {R6_60519, TX(120)}; invoke(t138473, NM(116), SITE(83824), t138474, uint32_t(2)); }); });
(void)({ const Value t138475 = P15_60517; ({ const Value t138476[] = {R6_60519, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138475, NM(127), SITE(83825), t138476, uint32_t(4)); }); });
{ double x_60522 = 3.0;
for (; (x_60522 < 34.0); (void)(x_60522 = (x_60522 + 3.1))) {
for (Walk t138478(listed({Value(1.0), Value((-1.0))})); t138478.next();) { Value s2_60523 = t138478.now();
(void)({ const Value t138479 = P15_60517; ({ const Value t138480[] = {({ const Value t138481[] = {Value((num(s2_60523) * x_60522)), Value(((-18.5) - (Jpow((x_60522 / 34.0), 2.0) * 5.2))), Value(0.38)}; call(G.ov4_741, undefined, t138481, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t138479, NM(116), SITE(83826), t138480, uint32_t(3)); }); });
}
} }
Value I2_60520 = ({ const Value t138482[] = {TX(11317)}; call(G.half_737, undefined, t138482, uint32_t(1)); });
(void)({ const Value t138483 = P15_60517; ({ const Value t138484[] = {I2_60520, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t138483, NM(116), SITE(83827), t138484, uint32_t(2)); }); });
(void)({ const Value t138485 = P15_60517; ({ const Value t138486[] = {I2_60520, Value(1.1), TX(70), Value(0.85)}; invoke(t138485, NM(117), SITE(83828), t138486, uint32_t(4)); }); });
(void)({ const Value t138487 = P15_60517; ({ const Value t138488[] = {I2_60520, Value((-50.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.35)})})}; invoke(t138487, NM(127), SITE(83829), t138488, uint32_t(4)); }); });
Value D11_60521 = ({ const Value t138489[] = {TX(11318)}; call(G.half_737, undefined, t138489, uint32_t(1)); });
(void)({ const Value t138490 = P15_60517; ({ const Value t138491[] = {D11_60521, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t138490, NM(116), SITE(83830), t138491, uint32_t(2)); }); });
(void)({ const Value t138492 = P15_60517; ({ const Value t138493[] = {D11_60521, Value((-37.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.35)})})}; invoke(t138492, NM(127), SITE(83831), t138493, uint32_t(4)); }); });
(void)({ const Value t138494 = P15_60517; ({ const Value t138495[] = {D11_60521, Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.6)}; invoke(t138494, NM(117), SITE(83832), t138495, uint32_t(4)); }); });
(void)({ const Value t138496[] = {P15_60517, Value(10.6), Value((-34.0))}; call(G.flick_912, undefined, t138496, uint32_t(3)); });
(void)({ const Value t138497[] = {P15_60517, Value((-10.6)), Value((-34.0))}; call(G.flick_912, undefined, t138497, uint32_t(3)); });
(void)({ const Value t138498 = P15_60517; ({ const Value t138499[] = {({ const Value t138500[] = {Value(10.6), Value((-34.0)), Value(0.6)}; call(G.ov4_741, undefined, t138500, uint32_t(3)); }), listed({Value(190.0), Value(30.0), Value(28.0)})}; invoke(t138498, NM(116), SITE(83833), t138499, uint32_t(2)); }); });
(void)({ const Value t138501[] = {P15_60517, Value(0.0), Value((-35.4)), Value(1.0), listed({Value(196.0), Value(30.0), Value(28.0)})}; call(G.bulb_911, undefined, t138501, uint32_t(5)); });
(void)({ const Value t138502 = P15_60517; ({ const Value t138503[] = {TX(11319), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t138502, NM(117), SITE(83834), t138503, uint32_t(4)); }); });
(void)({ const Value t138504 = P15_60517; ({ const Value t138505[] = {TX(11320), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t138504, NM(117), SITE(83835), t138505, uint32_t(4)); }); });
(void)({ const Value t138506 = P15_60517; ({ const Value t138507[] = {TX(11321), Value(1.5), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138506, NM(117), SITE(83836), t138507, uint32_t(4)); }); });
(void)({ const Value t138508 = P15_60517; ({ const Value t138509[] = {({ const Value t138510[] = {Value(36.4), Value((-44.6)), Value(2.5)}; call(G.ov4_741, undefined, t138510, uint32_t(3)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t138508, NM(116), SITE(83837), t138509, uint32_t(2)); }); });
(void)({ const Value t138511 = P15_60517; ({ const Value t138512[] = {({ const Value t138513[] = {Value(35.8), Value((-43.8)), Value(0.7)}; call(G.ov4_741, undefined, t138513, uint32_t(3)); }), TX(92), Value(0.4)}; invoke(t138511, NM(116), SITE(83838), t138512, uint32_t(3)); }); });
return undefined;
}
// jets 35134
Value w9138(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60638 = c[0]; Value x_60639 = c[1]; Value y_60640 = c[2]; 
return ({ const Value t138737 = P15_60638; ({ const Value t138738[] = {({ const Value t138739[] = {Value((num(x_60639) - 1.4)), Value((num(y_60640) - 0.8)), add(x_60639, Value(1.4)), add(y_60640, Value(0.8)), Value(0.5)}; call(G.box6_932, undefined, t138739, uint32_t(5)); }), TX(70), Value(0.95)}; invoke(t138737, NM(129), SITE(83919), t138738, uint32_t(3)); }); });
}
// draw 35555
Value w9195(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60944 = c[0]; Value L5_60945 = c[1]; Value X_60946 = c[2]; 
double y_60947 = (num(L5_60945) - 4.0); double q2_60948 = (num(({ const Value t139455[] = {Value((y_60947 - 6.0))}; call(X_60946, undefined, t139455, uint32_t(1)); })) * 0.74);
(void)({ const Value t139456 = P15_60944; ({ const Value t139457[] = {glue({TX(89), ({ const Value t139458[] = {Value((-q2_60948))}; call(G.N3_922, undefined, t139458, uint32_t(1)); }), TX(1), ({ const Value t139459[] = {Value((y_60947 - 8.0))}; call(G.N3_922, undefined, t139459, uint32_t(1)); }), TX(90), ({ const Value t139460[] = {Value(((-q2_60948) * 0.5))}; call(G.N3_922, undefined, t139460, uint32_t(1)); }), TX(1), ({ const Value t139461[] = {Value((y_60947 + 0.6))}; call(G.N3_922, undefined, t139461, uint32_t(1)); }), TX(160), ({ const Value t139462[] = {Value((y_60947 + 1.0))}; call(G.N3_922, undefined, t139462, uint32_t(1)); }), TX(90), ({ const Value t139463[] = {Value((q2_60948 * 0.5))}; call(G.N3_922, undefined, t139463, uint32_t(1)); }), TX(1), ({ const Value t139464[] = {Value((y_60947 + 0.6))}; call(G.N3_922, undefined, t139464, uint32_t(1)); }), TX(67), ({ const Value t139465[] = {Value(q2_60948)}; call(G.N3_922, undefined, t139465, uint32_t(1)); }), TX(1), ({ const Value t139466[] = {Value((y_60947 - 8.0))}; call(G.N3_922, undefined, t139466, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.85)}; invoke(t139456, NM(117), SITE(84011), t139457, uint32_t(4)); }); });
(void)({ const Value t139467[] = {P15_60944, Value(26.0), Value(3.0)}; call(G.jets_934, undefined, t139467, uint32_t(3)); });
return undefined;
}
// function 35756
Value w9245(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_61170 = c.fn->held_()[0];  Value p_61172 = c[0]; Value i_61173 = c[1]; 
return listed({Value(({ Value t139861 = element(p_61172, 0.0); (num(t139861) * num(get(self, NM(103), SITE(84182)))); })), element(p_61172, 1.0), Value((equal(i_61173, Value(0.0)) || equal(i_61173, Value((num(lengthOf(a2_61170, SITE(84183))) - 1.0)))))});
}
// flush 38150
Value w9409(const Call& c) { Globals& G = *now_; (void)c;      
if (G.held_1069) {
{
(void)(G.held_1069 = false);
(void)({ const Value t142152 = get(G.P_1053, NM(276), SITE(85387)); ({ const Value t142153[] = {G.c_1055, G.px_1072, G.py_1073}; invoke(t142152, NM(516), SITE(85388), t142153, uint32_t(3)); }); });
(void)(G.ax_1070 = G.px_1072);
(void)(G.ay_1071 = G.py_1073);
}
}
return undefined;
}
// less 38212
Value w9411(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61747 = c[0]; 
return Value((G.up_1082 ? 1.0 : Jmin(1.0, Jmax(0.0, (2.0 - ({ double t142170 = (2.0 * num(W9_61747)); (t142170 / num(get(G.S9_1060, NM(62), SITE(85399)))); }))))));
}
// n 38943
Value w9508(const Call& c) { (void)c;     Value r4_62191 = c[0]; 
return Value((5.0 + double(i32((num(({ const Value t142900[] = {Value(4.0)}; call(r4_62191, undefined, t142900, uint32_t(1)); })) * 3.0)) | i32(0.0))));
}
// toFro 39879
Value w9545(const Call& c) { (void)c;     Value K2_62317 = c[0]; Value reach9_62318 = c[1]; Value speed_62319 = c[2]; Value t143060 = c[3]; if (t143060.undef()) t143060 = Value(0.0); Value ph_62320 = t143060; 
double T6_62321 = ((num(reach9_62318) * 2.0) / num(speed_62319)); double u_62322 = Jmod(num(add(Value((num(get(K2_62317, NM(502), SITE(86069))) / T6_62321)), ph_62320)), 2.0); double go4_62323 = ((u_62322 < 1.0) ? u_62322 : (2.0 - u_62322));
return made(SHAPE(1517), {Value((((go4_62323 - 0.5) * 2.0) * num(reach9_62318))), Value(((u_62322 < 1.0) ? 1.0 : (-1.0))), Value(((go4_62323 * num(reach9_62318)) * 2.0))});
}
// view 40203
Value w9571(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62472 = c[0]; Value z_62473 = c[1]; 
if (((({ Value t143336 = get(self, NM(60), SITE(86321)); equal(t143336, ({ 0.0; undefined; })); }) || less(X_62472, get(self, NM(60), SITE(86322)), 0)) || less(X_62472, get(self, NM(129), SITE(86323)), 1))) {
(void)({ const Value t143337 = self; ({ const Value t143338[] = {X_62472, X_62472}; invoke(t143337, NM(100), SITE(86324), t143338, uint32_t(2)); }); });
}
for (Walk t143339(get(self, NM(117), SITE(86325))); t143339.next();) { Value b_62474 = t143339.now();
if ((less(z_62473, get(b_62474, NM(450), SITE(86326)), 0) && ({ double t143341 = std::fabs((num(X_62472) - num(get(b_62474, NM(103), SITE(86327))))); (t143341 < ({ double t143340 = (num(get(b_62474, NM(295), SITE(86328))) * 0.92); (t143340 + (num(z_62473) * 0.42)); })); }))) {
return Value((less(get(b_62474, NM(450), SITE(86329)), Value(2000.0), 1) ? 0.5 : 0.14));
}
}
return Value(1.0);
}
// function 40788
Value w9609(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_62727 = c.fn->held_()[0]; const double up6_62720 = num(c.fn->held_()[1]);  Value q2_62729 = c[0]; Value e_62730 = c[1]; 
return ({ const Value t144045[] = {element(n3_62727, e_62730), q2_62729, Value(up6_62720)}; call(G.mix3_265, undefined, t144045, uint32_t(3)); });
}
// day 41975
Value w9714(const Call& c) { (void)c;     Value e_63372 = c[0]; 
return Value(less(get(e_63372, NM(604), SITE(87786)), Value((-4.0)), 1));
}
// japan 42129
Value w9737(const Call& c) { Globals& G = *now_; (void)c;     Value i_63406 = c[0]; 
return (equal(get(i_63406, NM(256), SITE(87864)), TX(555)) ? TX(2) : (equal(get(i_63406, NM(650), SITE(87863)), TX(1289)) ? (truthy(Jmod(num(({ const Value t145723 = get(i_63406, NM(741), SITE(87862)); !t145723.none() ? t145723 : Value(0.0); })), 2.0)) ? TX(53) : TX(2182)) : ({ const Value t145725 = ({ const Value t145724[] = {i_63406, listed({listed({TX(2182), G.RICE_1299}), listed({TX(53), G.TILES_1300})})}; call(G.second3_1301, undefined, t145724, uint32_t(2)); }); truthy(t145725) ? t145725 : TX(2); })));
}
// shop 42410
Value w9798(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63628 = c[0]; Value i_63629 = c[1]; Value B14_63630 = c[2]; Value T6_63631 = c[3]; 
Value P15_63632 = get(T6_63631, NM(876), SITE(88215)); const Value t146311 = ({ const Value t146310[] = {i_63629}; call(G.familyOf_1289, undefined, t146310, uint32_t(1)); }); needObject(t146311); Value alp2_63633 = get(t146311, NM(860), SITE(88216)); Value wall6_63634 = get(t146311, NM(621), SITE(88217)); Value tile2_63635 = get(t146311, NM(1771), SITE(88218)); Value ridge9_63636 = get(t146311, NM(341), SITE(88219)); double e0_63637 = (truthy(alp2_63633) ? 6.4 : 5.5); Value door5_63638 = listed({Value(70.0), Value(99.0), Value(122.0)}); const Value t146312 = K2_63628; needObject(t146312); Value L5_63639 = get(t146312, NM(207), SITE(88220));
(void)({ const Value t146313 = B14_63630; ({ const Value t146314[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(6.0), ({ const Value t146315[] = {wall6_63634}; call(P15_63632, undefined, t146315, uint32_t(1)); })}; invoke(t146313, NM(120), SITE(88221), t146314, uint32_t(5)); }); });
(void)({ const Value t146316 = B14_63630; ({ const Value t146317[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t146318[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(P15_63632, undefined, t146318, uint32_t(1)); }), Value(false)}; invoke(t146316, NM(120), SITE(88222), t146317, uint32_t(6)); }); });
(void)({ const Value t146319 = B14_63630; ({ const Value t146320[] = {listed({listed({Value((-e0_63637)), Value(5.8)}), listed({Value(((-e0_63637) + 0.2)), ridge9_63636}), listed({Value((e0_63637 - 0.2)), ridge9_63636}), listed({Value(e0_63637), Value(5.8)})}), ({ const Value t146321[] = {tile2_63635}; call(P15_63632, undefined, t146321, uint32_t(1)); })}; invoke(t146319, NM(581), SITE(88223), t146320, uint32_t(2)); }); });
(void)({ const Value t146322 = B14_63630; ({ const Value t146323[] = {Value(2.9), Value((num(ridge9_63636) - 0.4)), Value(0.8), Value(1.5), ({ const Value t146324[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(P15_63632, undefined, t146324, uint32_t(1)); })}; invoke(t146322, NM(120), SITE(88224), t146323, uint32_t(5)); }); });
if (less(get(B14_63630, NM(302), SITE(88225)), Value(6.0), 1)) {
(void)({ const Value t146325 = B14_63630; ({ const Value t146326[] = {({ const Value t146329 = ({ const Value t146327 = listed({Value(6.8), Value(7.7), Value(8.6), Value(9.5)}); ({ const Value t146328[] = {Value(function(w9800, "", 1, {ridge9_63636}, 2))}; invoke(t146327, NM(70), SITE(88226), t146328, uint32_t(1)); }); }); ({ const Value t146330[] = {Value(function(w9801, "", 1, {}, 2))}; invoke(t146329, NM(16), SITE(88227), t146330, uint32_t(1)); }); }), Value(0.5), Value(0.2)}; invoke(t146325, NM(210), SITE(88228), t146326, uint32_t(3)); }); });
}
(void)({ const Value t146331 = T6_63631; ({ const Value t146332[] = {B14_63630}; invoke(t146331, NM(673), SITE(88229), t146332, uint32_t(1)); }); });
{ double n3_63644 = 0.0;
for (; (n3_63644 < 3.0); (n3_63644 = (n3_63644 + 1.0))) {
{
double x_63645 = ((-3.9) + (n3_63644 * 3.1));
(void)({ const Value t146334 = B14_63630; ({ const Value t146335[] = {Value(x_63645), Value(3.95), Value(1.3), Value(1.35), ({ const Value t146336[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(P15_63632, undefined, t146336, uint32_t(1)); })}; invoke(t146334, NM(120), SITE(88230), t146335, uint32_t(5)); }); });
(void)({ const Value t146337 = B14_63630; ({ const Value t146338[] = {Value((x_63645 + 0.1)), Value(4.05), Value(1.1), Value(1.15), f9799(n3_63644, K2_63628, P15_63632, L5_63639), Value(false)}; invoke(t146337, NM(120), SITE(88231), t146338, uint32_t(6)); }); });
(void)({ const Value t146339 = B14_63630; ({ const Value t146340[] = {listed({listed({listed({Value((x_63645 + 0.65)), Value(4.05)}), listed({Value((x_63645 + 0.65)), Value(5.2)})})}), Value(0.8)}; invoke(t146339, NM(210), SITE(88232), t146340, uint32_t(2)); }); });
for (Walk t146341(listed({Value((x_63645 - 0.5)), Value((x_63645 + 1.3))})); t146341.next();) { Value q2_63646 = t146341.now();
(void)({ const Value t146342 = B14_63630; ({ const Value t146343[] = {q2_63646, Value(3.95), Value(0.5), Value(1.35), ({ const Value t146344[] = {door5_63638}; call(P15_63632, undefined, t146344, uint32_t(1)); })}; invoke(t146342, NM(120), SITE(88233), t146343, uint32_t(5)); }); });
}
(void)({ const Value t146345 = B14_63630; ({ const Value t146346[] = {Value((x_63645 - 0.05)), Value(3.69), Value(1.4), Value(0.22), ({ const Value t146347[] = {listed({Value(116.0), Value(78.0), Value(56.0)})}; call(P15_63632, undefined, t146347, uint32_t(1)); })}; invoke(t146345, NM(120), SITE(88234), t146346, uint32_t(5)); }); });
{ double e_63647 = 0.0;
for (; (e_63647 < 6.0); (e_63647 = (e_63647 + 1.0))) {
(void)({ const Value t146349 = B14_63630; ({ const Value t146350[] = {Value(((x_63645 + 0.1) + (e_63647 * 0.24))), Value(3.95), Value(0.1), ({ const Value t146351[] = {(truthy(double(i32(e_63647) & i32(1.0))) ? listed({Value(198.0), Value(52.0), Value(50.0)}) : listed({Value(88.0), Value(124.0), Value(70.0)}))}; call(P15_63632, undefined, t146351, uint32_t(1)); })}; invoke(t146349, NM(349), SITE(88235), t146350, uint32_t(4)); }); });
} }
}
} }
if (truthy(alp2_63633)) {
{
(void)({ const Value t146352 = B14_63630; ({ const Value t146353[] = {Value((-4.8)), Value(3.05), Value(9.6), Value(0.85), ({ const Value t146354[] = {listed({Value(124.0), Value(84.0), Value(54.0)})}; call(P15_63632, undefined, t146354, uint32_t(1)); })}; invoke(t146352, NM(120), SITE(88236), t146353, uint32_t(5)); }); });
if (less(get(B14_63630, NM(302), SITE(88237)), Value(6.0), 1)) {
(void)({ const Value t146355 = B14_63630; ({ const Value t146356[] = {({ const Value t146357 = global(NM(122), SITE(88238)); ({ const Value t146358[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w9802, "", 2, {}, 2))}; invoke(t146357, NM(123), SITE(88239), t146358, uint32_t(2)); }); }), Value(0.6), Value(0.4)}; invoke(t146355, NM(210), SITE(88240), t146356, uint32_t(3)); }); });
}
{ double e_63650 = 0.0;
for (; (e_63650 < 24.0); (e_63650 = (e_63650 + 1.0))) {
(void)({ const Value t146360 = B14_63630; ({ const Value t146361[] = {Value(((-4.6) + (e_63650 * 0.4))), Value((3.92 + (0.05 * double(i32(e_63650) & i32(1.0))))), Value(0.15), ({ const Value t146362[] = {(truthy(Jmod(e_63650, 3.0)) ? listed({Value(198.0), Value(52.0), Value(50.0)}) : listed({Value(88.0), Value(124.0), Value(70.0)}))}; call(P15_63632, undefined, t146362, uint32_t(1)); })}; invoke(t146360, NM(349), SITE(88241), t146361, uint32_t(4)); }); });
} }
for (Walk t146363(listed({Value((-4.8)), Value(4.65)})); t146363.next();) { Value x_63651 = t146363.now();
(void)({ const Value t146364 = B14_63630; ({ const Value t146365[] = {x_63651, Value(3.05), Value(0.15), Value(2.8), ({ const Value t146366[] = {listed({Value(124.0), Value(84.0), Value(54.0)})}; call(P15_63632, undefined, t146366, uint32_t(1)); }), Value(false)}; invoke(t146364, NM(120), SITE(88242), t146365, uint32_t(6)); }); });
}
}
}
(void)({ const Value t146367 = B14_63630; ({ const Value t146368[] = {Value(5.0), Value(0.0), Value(9.4), Value(4.0), ({ const Value t146369[] = {listed({Value(216.0), Value(208.0), Value(190.0)})}; call(P15_63632, undefined, t146369, uint32_t(1)); })}; invoke(t146367, NM(120), SITE(88243), t146368, uint32_t(5)); }); });
(void)({ const Value t146370 = B14_63630; ({ const Value t146371[] = {Value(4.9), Value(4.0), Value(9.6), Value(0.3), ({ const Value t146372[] = {listed({Value(110.0), Value(108.0), Value(104.0)})}; call(P15_63632, undefined, t146372, uint32_t(1)); })}; invoke(t146370, NM(120), SITE(88244), t146371, uint32_t(5)); }); });
for (Walk t146373(listed({Value(5.6), Value(10.0)})); t146373.next();) { Value x_63652 = t146373.now();
{
bool open11_63653 = less(x_63652, Value(6.0), 0);
(void)({ const Value t146374 = B14_63630; ({ const Value t146375[] = {x_63652, Value(0.0), Value(3.6), Value(3.1), ({ const Value t146376[] = {(open11_63653 ? listed({Value(58.0), Value(58.0), Value(56.0)}) : door5_63638)}; call(P15_63632, undefined, t146376, uint32_t(1)); })}; invoke(t146374, NM(120), SITE(88245), t146375, uint32_t(5)); }); });
if (open11_63653) {
{
(void)({ const Value t146377 = B14_63630; ({ const Value t146378[] = {add(x_63652, Value(0.3)), Value(1.2), Value(0.12), Value(1.7), ({ const Value t146379[] = {listed({Value(196.0), Value(150.0), Value(50.0)})}; call(P15_63632, undefined, t146379, uint32_t(1)); }), Value(false)}; invoke(t146377, NM(120), SITE(88246), t146378, uint32_t(6)); }); });
(void)({ const Value t146380 = B14_63630; ({ const Value t146381[] = {add(x_63652, Value(3.1)), Value(1.2), Value(0.12), Value(1.7), ({ const Value t146382[] = {listed({Value(196.0), Value(150.0), Value(50.0)})}; call(P15_63632, undefined, t146382, uint32_t(1)); }), Value(false)}; invoke(t146380, NM(120), SITE(88247), t146381, uint32_t(6)); }); });
(void)({ const Value t146383 = B14_63630; ({ const Value t146384[] = {listed({listed({add(x_63652, Value(0.5)), Value(1.75)}), listed({add(x_63652, Value(0.55)), Value(2.1)}), listed({add(x_63652, Value(1.1)), Value(2.2)}), listed({add(x_63652, Value(1.4)), Value(2.6)}), listed({add(x_63652, Value(2.4)), Value(2.6)}), listed({add(x_63652, Value(2.75)), Value(2.2)}), listed({add(x_63652, Value(3.05)), Value(2.1)}), listed({add(x_63652, Value(3.05)), Value(1.75)})}), ({ const Value t146385[] = {({ Value t146386 = listed({listed({Value(164.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(120.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(170.0)})}); element(t146386, Jmod(num(get(i_63629, NM(492), SITE(88248))), 3.0)); })}; call(P15_63632, undefined, t146385, uint32_t(1)); })}; invoke(t146383, NM(581), SITE(88249), t146384, uint32_t(2)); }); });
for (Walk t146387(listed({add(x_63652, Value(1.0)), add(x_63652, Value(2.6))})); t146387.next();) { Value q2_63654 = t146387.now();
(void)({ const Value t146388 = B14_63630; ({ const Value t146389[] = {q2_63654, Value(1.75), Value(0.28), ({ const Value t146390[] = {listed({Value(34.0), Value(36.0), Value(38.0)})}; call(P15_63632, undefined, t146390, uint32_t(1)); })}; invoke(t146388, NM(349), SITE(88250), t146389, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t146391 = B14_63630; ({ const Value t146392[] = {({ const Value t146393 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4)}); ({ const Value t146394[] = {Value(function(w9803, "", 1, {x_63652}, 2))}; invoke(t146393, NM(16), SITE(88251), t146394, uint32_t(1)); }); }), Value(0.7), Value(0.5)}; invoke(t146391, NM(210), SITE(88252), t146392, uint32_t(3)); }); });
}
}
}
(void)({ const Value t146395 = B14_63630; ({ const Value t146396[] = {TX(11677), Value(9.7), Value(3.36), Value(0.44), ({ const Value t146397 = K2_63628; ({ const Value t146398[] = {({ const Value t146399[] = {listed({Value(88.0), Value(74.0), Value(60.0)})}; call(P15_63632, undefined, t146399, uint32_t(1)); })}; invoke(t146397, NM(555), SITE(88253), t146398, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146395, NM(39), SITE(88254), t146396, uint32_t(7)); }); });
{ double q2_63656 = 0.0;
for (; (q2_63656 < 4.0); (q2_63656 = (q2_63656 + 1.0))) {
(void)({ const Value t146401 = B14_63630; ({ const Value t146402[] = {Value(14.6), Value((q2_63656 * 0.24)), Value(0.8), Value(0.24), ({ const Value t146403[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_63632, undefined, t146403, uint32_t(1)); })}; invoke(t146401, NM(120), SITE(88255), t146402, uint32_t(5)); }); });
} }
(void)({ const Value t146404 = B14_63630; ({ const Value t146405[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-8.4)), Value(0.8)}), listed({Value((-7.7)), Value(1.25)}), listed({Value((-7.0)), Value(0.8)}), listed({Value((-7.0)), Value(0.0)})}), ({ const Value t146406[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; call(P15_63632, undefined, t146406, uint32_t(1)); })}; invoke(t146404, NM(581), SITE(88256), t146405, uint32_t(2)); }); });
(void)({ const Value t146407 = B14_63630; ({ const Value t146408[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.5)}), listed({Value((-7.7)), Value(0.65)}), listed({Value((-7.4)), Value(0.5)}), listed({Value((-7.4)), Value(0.0)})}), ({ const Value t146409[] = {listed({Value(52.0), Value(46.0), Value(42.0)})}; call(P15_63632, undefined, t146409, uint32_t(1)); }), Value(false)}; invoke(t146407, NM(581), SITE(88257), t146408, uint32_t(3)); }); });
return undefined;
}
// function 42517
Value w9817(const Call& c) { (void)c;     Value __63712 = c[0]; Value e_63713 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_63713) * 0.5))), Value(2.9)}), listed({Value(((-9.0) + (num(e_63713) * 0.5))), Value(3.95)})});
}
// function 42536
Value w9820(const Call& c) { (void)c;   const double a2_63730 = num(c.fn->held_()[0]); const Value b_63731 = c.fn->held_()[1];  Value __63734 = c[0]; Value e_63735 = c[1]; 
return Value((a2_63730 + (((num(b_63731) - a2_63730) * num(e_63735)) / 16.0)));
}
// rim4 43235
Value f9887(Value q2_64098, double d_64099, double n3_64085, Value c2_64073, Value X_64077, double w_64081, Value m3_64076, Value y_64078) { 
{ double e_64100 = 0.0;
for (; (e_64100 <= n3_64085); (e_64100 = (e_64100 + 1.0))) {
{
double u_64101 = (((((d_64099 > 0.0) ? e_64100 : (n3_64085 - e_64100)) / n3_64085) * 2.0) - 1.0);
(void)({ const Value t147608 = c2_64073; ({ const Value t147609[] = {add(X_64077, Value(((u_64101 * w_64081) * num(m3_64076)))), Value((num(y_64078) - (num(({ const Value t147610[] = {Value(u_64101)}; call(q2_64098, undefined, t147610, uint32_t(1)); })) * num(m3_64076))))}; invoke(t147608, NM(276), SITE(89073), t147609, uint32_t(2)); }); });
}
} }
return undefined;
}
// storehouses 44835
Value w9967(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64735 = c[0]; Value i_64736 = c[1]; Value T6_64737 = c[2]; 
Value R6_64738 = ({ const Value t149603[] = {K2_64735}; call(G.river2_1370, undefined, t149603, uint32_t(1)); }); Value y_64739 = (truthy(R6_64738) ? ({ const Value t149604 = K2_64735; ({ const Value t149605[] = {get(R6_64738, NM(702), SITE(90546)), get(i_64736, NM(493), SITE(90547))}; invoke(t149604, NM(593), SITE(90548), t149605, uint32_t(2)); }); }) : get(T6_64737, NM(8), SITE(90549))); double n3_64740 = 7.0;
{ double e_64741 = 0.0;
for (; (e_64741 < n3_64740); (e_64741 = (e_64741 + 1.0))) {
{
double w_64742 = 23.0; Value P15_64743 = ({ Value t149608 = ({ Obj* t149607 = object(2); copyInto(t149607, T6_64737); t149607->put(NM(8), y_64739); Value{t149607}; }); f477(K2_64735, t149608, made(SHAPE(1083), {Value(((e_64741 - (n3_64740 / 2.0)) * w_64742))})); }); Value s2_64744 = ({ Value t149609 = get(i_64736, NM(492), SITE(90550)); add(t149609, Value((e_64741 * 5.0))); }); double h4_64745 = (23.0 + (5.0 * num(({ const Value t149610 = T6_64737; ({ const Value t149611[] = {Value(2.0), Value(e_64741)}; invoke(t149610, NM(61), SITE(90551), t149611, uint32_t(2)); }); })))); Value wall6_64746 = ({ Value t149614 = listed({listed({Value(148.0), Value(70.0), Value(54.0)}), listed({Value(158.0), Value(82.0), Value(62.0)}), listed({Value(134.0), Value(66.0), Value(54.0)})}); element(t149614, double(i32((num(({ const Value t149612 = T6_64737; ({ const Value t149613[] = {Value(3.0), Value(e_64741)}; invoke(t149612, NM(61), SITE(90552), t149613, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t149615 = P15_64743; ({ const Value t149616[] = {Value(0.0), Value((-1.0)), Value(w_64742), Value(h4_64745), wall6_64746}; invoke(t149615, NM(476), SITE(90553), t149616, uint32_t(5)); }); });
(void)({ const Value t149617 = P15_64743; ({ const Value t149618[] = {Value(0.0), Value((-1.0)), Value(w_64742), Value(3.0), listed({Value(122.0), Value(112.0), Value(104.0)}), Value(false)}; invoke(t149617, NM(476), SITE(90554), t149618, uint32_t(6)); }); });
(void)({ const Value t149619 = P15_64743; ({ const Value t149620[] = {Value(1.4), Value(4.0), Value(7.0), Value(5.0), Value(3.1), Value(4.2), Value(1.3), Value(2.4), s2_64744, made(SHAPE(1560), {Value(0.92), Value(0.75)})}; invoke(t149619, NM(569), SITE(90555), t149620, uint32_t(10)); }); });
bool gab_64747 = less(({ const Value t149621 = T6_64737; ({ const Value t149622[] = {Value(4.0), Value(e_64741)}; invoke(t149621, NM(61), SITE(90556), t149622, uint32_t(2)); }); }), Value(0.55), 0);
if (gab_64747) {
(void)({ const Value t149623 = P15_64743; ({ const Value t149624[] = {listed({listed({Value((w_64742 * 0.3)), Value((h4_64745 - 1.0))}), listed({Value((w_64742 * 0.3)), Value((h4_64745 + 3.0))}), listed({Value((w_64742 * 0.37)), Value((h4_64745 + 3.0))}), listed({Value((w_64742 * 0.37)), Value((h4_64745 + 6.0))}), listed({Value((w_64742 * 0.44)), Value((h4_64745 + 6.0))}), listed({Value((w_64742 * 0.5)), Value((h4_64745 + 9.6))}), listed({Value((w_64742 * 0.56)), Value((h4_64745 + 6.0))}), listed({Value((w_64742 * 0.63)), Value((h4_64745 + 6.0))}), listed({Value((w_64742 * 0.63)), Value((h4_64745 + 3.0))}), listed({Value((w_64742 * 0.7)), Value((h4_64745 + 3.0))}), listed({Value((w_64742 * 0.7)), Value((h4_64745 - 1.0))})}), wall6_64746}; invoke(t149623, NM(562), SITE(90557), t149624, uint32_t(2)); }); });
}
(void)({ const Value t149625 = P15_64743; ({ const Value t149626[] = {({ Arr* t149627 = array(4); t149627->push(listed({Value((-0.2)), Value((h4_64745 - 1.0))})); t149627->push(listed({Value(2.4), Value((h4_64745 + 4.4))})); t149627->push(listed({Value((gab_64747 ? (w_64742 * 0.3) : (w_64742 - 2.4))), Value((h4_64745 + 4.4))})); spread(t149627, (gab_64747 ? listed({listed({Value((w_64742 * 0.3)), Value((h4_64745 - 1.0))})}) : listed({listed({Value((w_64742 + 0.2)), Value((h4_64745 - 1.0))})}))); Value{t149627}; }), ({ const Value t149628 = P15_64743; ({ const Value t149629[] = {G.COPPER2_1376}; invoke(t149628, NM(565), SITE(90558), t149629, uint32_t(1)); }); })}; invoke(t149625, NM(562), SITE(90559), t149626, uint32_t(2)); }); });
if (gab_64747) {
(void)({ const Value t149630 = P15_64743; ({ const Value t149631[] = {listed({listed({Value((w_64742 * 0.7)), Value((h4_64745 - 1.0))}), listed({Value((w_64742 * 0.7)), Value((h4_64745 + 4.4))}), listed({Value((w_64742 - 2.4)), Value((h4_64745 + 4.4))}), listed({Value((w_64742 + 0.2)), Value((h4_64745 - 1.0))})}), ({ const Value t149632 = P15_64743; ({ const Value t149633[] = {G.COPPER2_1376}; invoke(t149632, NM(565), SITE(90560), t149633, uint32_t(1)); }); })}; invoke(t149630, NM(562), SITE(90561), t149631, uint32_t(2)); }); });
}
if ((Jmod(e_64741, 3.0) == 1.0)) {
{
(void)({ const Value t149634 = P15_64743; ({ const Value t149635[] = {Value((w_64742 - 3.4)), Value(0.0), Value(5.4), Value((h4_64745 + 8.0)), wall6_64746}; invoke(t149634, NM(476), SITE(90562), t149635, uint32_t(5)); }); });
(void)({ const Value t149636 = P15_64743; ({ const Value t149637[] = {listed({listed({Value((w_64742 - 4.0)), Value((h4_64745 + 8.0))}), listed({Value((w_64742 - 0.7)), Value((h4_64745 + 17.0))}), listed({Value((w_64742 + 2.6)), Value((h4_64745 + 8.0))})}), G.COPPER2_1376}; invoke(t149636, NM(562), SITE(90563), t149637, uint32_t(2)); }); });
}
}
if (less(get(T6_64737, NM(302), SITE(90564)), Value(0.9), 1)) {
{
Value l_64748 = Value(array());
{ double q2_64749 = 0.0;
for (; (q2_64749 < 5.0); (q2_64749 = (q2_64749 + 1.0))) {
(void)({ const Value t149639 = l_64748; ({ const Value t149640[] = {listed({listed({Value(((w_64742 * 0.5) - 1.4)), Value((3.5 + (q2_64749 * 4.2)))}), listed({Value(((w_64742 * 0.5) + 1.4)), Value((3.5 + (q2_64749 * 4.2)))})})}; invoke(t149639, NM(2), SITE(90565), t149640, uint32_t(1)); }); });
} }
(void)({ const Value t149641 = P15_64743; ({ const Value t149642[] = {l_64748, listed({Value(206.0), Value(190.0), Value(160.0)}), Value(1.0)}; invoke(t149641, NM(210), SITE(90566), t149642, uint32_t(3)); }); });
}
}
(void)({ const Value t149643 = P15_64743; ({ const Value t149644[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_64745)}), listed({Value(w_64742), Value(h4_64745)}), listed({Value(w_64742), Value(0.0)})}), Value(0.34), Value(0.3)}; invoke(t149643, NM(567), SITE(90567), t149644, uint32_t(3)); }); });
}
} }
(void)({ const Value t149645[] = {K2_64735, f477(K2_64735, ({ Obj* t149646 = object(2); copyInto(t149646, T6_64737); t149646->put(NM(8), y_64739); Value{t149646}; }), undefined), Value((-80.0)), Value(80.0), Value(3.0)}; call(G.mirror3_1168, undefined, t149645, uint32_t(5)); });
return undefined;
}
// function 46629
Value w10106(const Call& c) { Globals& G = *now_; (void)c;   const Value world_65740 = c.fn->held_()[0]; const double G22_65742 = num(c.fn->held_()[1]);  Value g_65745 = c[0]; 
return ({ const bool t152344 = equal(({ const Value t152340[] = {world_65740, Value((num(add(g_65745, Value(0.5))) * G22_65742)), g_65745}; call(G.lookOf2_1408, undefined, t152340, uint32_t(3)); }), TX(53)); !t152344 ? Value(t152344) : ({ const Value t152341[] = {({ const Value t152342 = world_65740; ({ const Value t152343[] = {Value(((num(g_65745) * G22_65742) - 3000.0)), Value(((num(g_65745) * G22_65742) + 3000.0))}; invoke(t152342, NM(100), SITE(92174), t152343, uint32_t(2)); }); }), Value((num(add(g_65745, Value(0.5))) * G22_65742)), Value(46.0)}; call(G.clear_1032, undefined, t152341, uint32_t(3)); }); });
}
// species 47199
Value w10143(const Call& c) { (void)c;     Value r4_65829 = c[0]; 
return (less(r4_65829, Value(0.5), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : (less(r4_65829, Value(0.62), 0) ? listed({TX(1979), Value(13.0), Value(20.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// busker 47737
Value w10192(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66134 = c[0]; Value q2_66135 = c[1]; Value T6_66136 = c[2]; 
if (!truthy(({ const Value t153293[] = {K2_66134}; call(G.out_1443, undefined, t153293, uint32_t(1)); }))) {
return undefined;
}
Value P15_66137 = f477(K2_66134, T6_66136, undefined); double t_66138 = (num(get(K2_66134, NM(502), SITE(92797))) * 5.0);
(void)({ const Value t153294[] = {K2_66134, q2_66135, Value(0.0), made(SHAPE(1582), {TX(530), Value(1.0), Value(2.0), TX(11774)})}; call(G.one5_1445, undefined, t153294, uint32_t(4)); });
(void)({ const Value t153295 = P15_66137; ({ const Value t153296[] = {Value(0.28), Value(1.02), Value(0.28), Value(0.2), listed({Value(176.0), Value(118.0), Value(62.0)})}; invoke(t153295, NM(564), SITE(92798), t153296, uint32_t(5)); }); });
(void)({ const Value t153297 = P15_66137; ({ const Value t153298[] = {listed({listed({listed({Value(0.35), Value(1.05)}), listed({Value((-0.55)), Value((1.4 + (0.02 * std::sin(t_66138))))})})}), listed({Value(110.0), Value(78.0), Value(52.0)}), Value(1.6)}; invoke(t153297, NM(210), SITE(92799), t153298, uint32_t(3)); }); });
(void)({ const Value t153299 = P15_66137; ({ const Value t153300[] = {Value(1.3), Value(0.06), Value(0.24), Value(0.08), listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t153299, NM(564), SITE(92800), t153300, uint32_t(5)); }); });
{ double e_66139 = 0.0;
for (; (e_66139 < 5.0); (e_66139 = (e_66139 + 1.0))) {
(void)({ const Value t153302[] = {K2_66134, q2_66135, Value((2.6 + (e_66139 * 0.85))), made(SHAPE(1579), {Value((-1.0)), ((e_66139 == 2.0) ? TX(1413) : TX(500))}), Value((e_66139 + 1.0))}; call(G.one5_1445, undefined, t153302, uint32_t(5)); });
} }
(void)({ const Value t153303 = K2_66134; ({ const Value t153304[] = {add(get(q2_66135, NM(103), SITE(92801)), Value(2.0)), get(q2_66135, NM(493), SITE(92802)), ({ const Value t153305[] = {K2_66134, add(get(q2_66135, NM(495), SITE(92803)), Value(9.0)), made(SHAPE(272), {Value((-1.0))})}; call(G.kids_1166, undefined, t153305, uint32_t(3)); })}; invoke(t153303, NM(505), SITE(92804), t153304, uint32_t(3)); }); });
return undefined;
}
// steers 49764
Value w10288(const Call& c) { Globals& G = *now_; (void)c;     Value x_66527 = c[0]; Value y_66528 = c[1]; 
return ({ const Value t154127[] = {get(({ const Value t154128[] = {Value(1.0), Value(0.0)}; call(G.sits_1557, undefined, t154128, uint32_t(2)); }), NM(800), SITE(93267)), x_66527, y_66528}; call(G.placed2_1558, undefined, t154127, uint32_t(3)); });
}
// constructor 51027
Value w10376(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_66776 = c[0]; 
(void)({ const Value t154735 = w_66776; set(self, NM(4), t154735, SITE(93750)); t154735; });
(void)({ const Value t154736 = construct(global(NM(679), SITE(93751)), nullptr, uint32_t(0)); set(self, NM(302), t154736, SITE(93752)); t154736; });
return self;
}
// dress 51331
Value w10397(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66845 = c[0]; Value k0_66846 = c[1]; Value e_66847 = c[2]; Value q2_66848 = c[3]; 
Value D11_66849 = ({ const Value t154901 = get(q2_66848, NM(1566), SITE(93922)); truthy(t154901) ? t154901 : Value(object()); });
(void)({ const Value t154903 = ({ const Value t154902 = element(G.VOICE_1634, k0_66846); truthy(t154902) ? t154902 : Value(0.0); }); set(o_66845, NM(1113), t154903, SITE(93923)); t154903; });
(void)({ const double t154904 = 760.0; set(o_66845, NM(57), Value(t154904), SITE(93924)); t154904; });
(void)({ const Value t154910 = ({ const Value t154905[] = {Value((num(({ const Value t154909 = ({ Value t154907; t154907 = ({ const Value t154908 = element(G.CAN_1626, k0_66846); if (t154908.none()) goto L154906; element(t154908, 0.0); }); L154906: t154907; }); truthy(t154909) ? t154909 : Value(150.0); })) / 65.0)), Value(1.8), Value(3.4)}; call(G.clamp4_264, undefined, t154905, uint32_t(3)); }); set(o_66845, NM(2977), t154910, SITE(93925)); t154910; });
(void)({ const double t154911 = 2.8; set(o_66845, NM(840), Value(t154911), SITE(93926)); t154911; });
(void)({ const double t154912 = 0.95; set(o_66845, NM(359), Value(t154912), SITE(93927)); t154912; });
(void)({ const double t154913 = 6.0; set(o_66845, NM(271), Value(t154913), SITE(93928)); t154913; });
(void)({ const Value t154917 = ({ Value t154916 = element(e_66847, 2.0); element(t154916, std::floor(({ Value t154915 = ({ const Value t154914 = self; invoke(t154914, NM(1383), SITE(93929), nullptr, uint32_t(0)); }); (num(t154915) * num(lengthOf(element(e_66847, 2.0), SITE(93930)))); }))); }); set(o_66845, NM(193), t154917, SITE(93931)); t154917; });
(void)({ const bool t154918 = true; set(o_66845, NM(1581), Value(t154918), SITE(93932)); t154918; });
if (({ Value t154921 = ({ const Value t154919 = self; invoke(t154919, NM(1383), SITE(93933), nullptr, uint32_t(0)); }); less(t154921, ({ const Value t154920 = get(D11_66849, NM(821), SITE(93934)); truthy(t154920) ? t154920 : Value(0.0); }), 0); })) {
(void)({ const Value t154925 = ({ Value t154924 = get(q2_66848, NM(2978), SITE(93935)); element(t154924, std::floor(({ Value t154923 = ({ const Value t154922 = self; invoke(t154922, NM(1383), SITE(93936), nullptr, uint32_t(0)); }); (num(t154923) * num(lengthOf(get(q2_66848, NM(2978), SITE(93937)), SITE(93938)))); }))); }); set(o_66845, NM(821), t154925, SITE(93939)); t154925; });
}
if (({ Value t154928 = ({ const Value t154926 = self; invoke(t154926, NM(1383), SITE(93940), nullptr, uint32_t(0)); }); less(t154928, ({ const Value t154927 = get(D11_66849, NM(823), SITE(93941)); truthy(t154927) ? t154927 : Value(0.0); }), 0); })) {
(void)({ const double t154930 = (1.0 + std::floor((num(({ const Value t154929 = self; invoke(t154929, NM(1383), SITE(93942), nullptr, uint32_t(0)); })) * 3.0))); set(o_66845, NM(823), Value(t154930), SITE(93943)); t154930; });
}
if ((({ Value t154933 = ({ const Value t154931 = self; invoke(t154931, NM(1383), SITE(93944), nullptr, uint32_t(0)); }); less(t154933, ({ const Value t154932 = get(D11_66849, NM(390), SITE(93945)); truthy(t154932) ? t154932 : Value(0.0); }), 0); }) && !truthy(({ const Value t154934 = listed({Value(7.0), Value(10.0), Value(25.0)}); ({ const Value t154935[] = {k0_66846}; invoke(t154934, NM(443), SITE(93946), t154935, uint32_t(1)); }); })))) {
(void)({ const bool t154936 = true; set(o_66845, NM(390), Value(t154936), SITE(93947)); t154936; });
}
if ((((({ Value t154939 = ({ const Value t154937 = self; invoke(t154937, NM(1383), SITE(93948), nullptr, uint32_t(0)); }); less(t154939, ({ const Value t154938 = get(D11_66849, NM(2979), SITE(93949)); truthy(t154938) ? t154938 : Value(0.0); }), 0); }) && equal(Value(kindOf(k0_66846)), TX(1960))) && !equal(k0_66846, Value(12.0))) && !equal(k0_66846, Value(1.0)))) {
(void)({ const bool t154940 = true; set(o_66845, NM(348), Value(t154940), SITE(93950)); t154940; });
}
return undefined;
}
// rest 51612
Value w10429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_67016 = c[0]; Value t_67017 = c[1]; 
Value T6_67018 = get(self, NM(790), SITE(94422)); Value S44_67019 = get(self, NM(2968), SITE(94423)); Value M7_67020 = get(self, NM(855), SITE(94424)); Value here3_67022 = ({ const Value t155389[] = {get(T6_67018, NM(117), SITE(94425))}; construct(global(NM(306), SITE(94426)), t155389, uint32_t(1)); }); Value drop4_67023 = Value(function(w10431, "drop4", 1, {M7_67020, t_67017, self}, 2));
for (Walk t155390(({ const Value t155391 = M7_67020; invoke(t155391, NM(112), SITE(94427), nullptr, uint32_t(0)); })); t155390.next();) { Value o_67027 = t155390.now();
if (truthy(({ const Value t155398 = ({ const Value t155397 = ({ const bool t155394 = !truthy(({ const Value t155392 = here3_67022; ({ const Value t155393[] = {o_67027}; invoke(t155392, NM(84), SITE(94428), t155393, uint32_t(1)); }); })); t155394 ? Value(t155394) : get(o_67027, NM(780), SITE(94429)); }); truthy(t155397) ? t155397 : ({ const Value t155395 = S44_67019; ({ const Value t155396[] = {o_67027}; invoke(t155395, NM(84), SITE(94430), t155396, uint32_t(1)); }); }); }); truthy(t155398) ? t155398 : Value((f10430(o_67027, T6_67018) > 470.0)); }))) {
(void)({ const Value t155399[] = {o_67027}; call(drop4_67023, undefined, t155399, uint32_t(1)); });
}
}
Value wait_67024 = ({ const Value t155402 = ({ const Value t155400 = get(T6_67018, NM(117), SITE(94431)); ({ const Value t155401[] = {Value(function(w10432, "", 1, {S44_67019, M7_67020, T6_67018}, 2))}; invoke(t155400, NM(70), SITE(94432), t155401, uint32_t(1)); }); }); ({ const Value t155403[] = {Value(function(w10433, "", 2, {T6_67018}, 2))}; invoke(t155402, NM(78), SITE(94433), t155403, uint32_t(1)); }); });
(void)({ const Value t155406 = ({ const Value t155404 = get(self, NM(12), SITE(94434)); ({ const Value t155405[] = {Value(function(w10434, "", 1, {out10_67016, t_67017, self}, 2))}; invoke(t155404, NM(70), SITE(94435), t155405, uint32_t(1)); }); }); set(self, NM(12), t155406, SITE(94436)); t155406; });
for (Walk t155407(wait_67024); t155407.next();) { Value o_67032 = t155407.now();
{
if (!truthy(lengthOf(get(self, NM(735), SITE(94437)), SITE(94438)))) {
{
Value far8_67033 = null;
for (Walk t155408(({ const Value t155409 = M7_67020; invoke(t155409, NM(112), SITE(94439), nullptr, uint32_t(0)); })); t155408.next();) { Value q2_67034 = t155408.now();
if ((!truthy(far8_67033) || ({ double t155410 = f10430(q2_67034, T6_67018); (t155410 > f10430(far8_67033, T6_67018)); }))) {
(void)(far8_67033 = q2_67034);
}
}
if (truthy(({ const Value t155412 = far8_67033; !truthy(t155412) ? t155412 : Value(({ double t155411 = f10430(far8_67033, T6_67018); (t155411 > (f10430(o_67032, T6_67018) + 40.0)); })); }))) {
(void)({ const Value t155413[] = {far8_67033}; call(drop4_67023, undefined, t155413, uint32_t(1)); });
}
break;
}
}
(void)({ const Value t155414 = M7_67020; ({ const Value t155415[] = {o_67032, ({ const Value t155416 = get(self, NM(735), SITE(94440)); invoke(t155416, NM(224), SITE(94441), nullptr, uint32_t(0)); })}; invoke(t155414, NM(76), SITE(94442), t155415, uint32_t(2)); }); });
}
}
for (Walk t155417(M7_67020); t155417.next();) { const Value t155418 = listOf(t155417.now()); Value o_67035 = element(t155418, 0.0); Value id_67036 = element(t155418, 1.0);
{
double full_67037 = ({ Value t155419 = get(o_67035, NM(835), SITE(94443)); (num(t155419) / Jmax(5.0, num(get(o_67035, NM(296), SITE(94444))))); }); Value pull2_67038 = ({ Value t155422 = ({ const Value t155420 = get(o_67035, NM(60), SITE(94445)); truthy(t155420) ? t155420 : Value(0.0); }); add(t155422, Value((full_67037 * Jpow(({ Value t155421 = get(o_67035, NM(296), SITE(94446)); (num(t155421) / num(get(o_67035, NM(13), SITE(94447)))); }), 3.0)))); });
(void)({ const Value t155423 = out10_67016; ({ const Value t155424[] = {made(SHAPE(1626), {id_67036, ({ const Value t155425[] = {o_67035}; call(G.rush_1617, undefined, t155425, uint32_t(1)); }), Value(({ Value t155426 = get(o_67035, NM(103), SITE(94448)); (num(t155426) - num(get(T6_67018, NM(103), SITE(94449)))); })), ({ const Value t155427 = get(T6_67018, NM(1446), SITE(94450)); ({ const Value t155428[] = {o_67035}; invoke(t155427, NM(271), SITE(94451), t155428, uint32_t(1)); }); }), Value(({ Value t155429 = get(o_67035, NM(296), SITE(94452)); (num(t155429) * num(get(o_67035, NM(370), SITE(94453)))); })), ({ const Value t155430[] = {Value((num(pull2_67038) / full_67037)), Value(0.04), Value(1.0)}; call(G.clamp4_264, undefined, t155430, uint32_t(3)); })})}; invoke(t155423, NM(2), SITE(94454), t155424, uint32_t(1)); }); });
}
}
return undefined;
}
// lean 52318
Value w10491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_67331 = c[0]; 
Value T6_67332 = get(self, NM(790), SITE(95329)); Value me_67333 = ({ const Value t156197[] = {T6_67332}; call(G.mine2_1689, undefined, t156197, uint32_t(1)); }); Value v_67334 = get(T6_67332, NM(296), SITE(95330));
Box* need3_67335 = box(Value(0.0)); Box* when2_67336 = box(Value(9.0)); Box* who3_67337 = box(null);
if (less(v_67334, Value(3.0), 1)) {
for (Walk t156198(get(T6_67332, NM(117), SITE(95331))); t156198.next();) { Value o_67342 = t156198.now();
{
if (truthy(get(o_67342, NM(780), SITE(95332)))) {
continue;
}
double u_67343 = (num(v_67334) - ({ Value t156199 = get(o_67342, NM(296), SITE(95333)); (num(t156199) * num(get(o_67342, NM(370), SITE(95334)))); })); double d_67344 = ({ Value t156200 = get(o_67342, NM(103), SITE(95335)); (num(t156200) - num(get(T6_67332, NM(103), SITE(95336)))); }); double far8_67345 = (less(get(o_67342, NM(370), SITE(95337)), Value(0.0), 1) ? G.SOON2_1694 : 1.7);
if ((((u_67343 < 0.5) || (d_67344 < ({ double t156201 = ((-num(get(o_67342, NM(85), SITE(95338)))) / 2.0); (t156201 - num(get(me_67333, NM(140), SITE(95339)))); }))) || (({ double t156202 = (d_67344 - (num(get(o_67342, NM(85), SITE(95340))) / 2.0)); (t156202 - num(get(me_67333, NM(140), SITE(95341)))); }) > (u_67343 * far8_67345)))) {
continue;
}
(void)({ const Value t156203 = f896(T6_67332, o_67342, G.B_1695); ({ const Value t156204[] = {Value(function(w10492, "", 2, {me_67333, Value(u_67343), Value(far8_67345), o_67342, T6_67332, want_67331, Value(reinterpret_cast<uint64_t>(when2_67336), 0), Value(reinterpret_cast<uint64_t>(need3_67335), 0), Value(reinterpret_cast<uint64_t>(who3_67337), 0), self}, 2))}; invoke(t156203, NM(21), SITE(95342), t156204, uint32_t(1)); }); });
}
}
}
if (!truthy(who3_67337->v)) {
{
if ((({ const Value t156205 = self; const Value t156207 = get(t156205, NM(1081), SITE(95343)); const double t156208 = (num(t156207) - num(get(T6_67332, NM(3010), SITE(95344)))); set(t156205, NM(1081), Value(t156208), SITE(95345)); t156208; }) < 0.0)) {
(void)({ const double t156209 = 0.0; set(self, NM(2958), Value(t156209), SITE(95346)); t156209; });
}
}
} else {
{
(void)({ const Value t156210 = who3_67337->v; set(self, NM(425), t156210, SITE(95347)); t156210; });
if (!truthy(get(self, NM(2958), SITE(95348)))) {
({ const Value t156211 = self; const Value t156213 = get(t156211, NM(3007), SITE(95349)); const double t156214 = (num(t156213) + 1.0); set(t156211, NM(3007), Value(t156214), SITE(95350)); t156214; });
}
(void)({ const Value t156215 = need3_67335->v; set(self, NM(2958), t156215, SITE(95351)); t156215; });
(void)({ const double t156216 = 0.25; set(self, NM(1081), Value(t156216), SITE(95352)); t156216; });
(void)({ const bool t156217 = true; set(T6_67332, NM(1155), Value(t156217), SITE(95353)); t156217; });
}
}
if (!truthy(get(self, NM(2958), SITE(95354)))) {
return want_67331;
}
const Value t156220 = listOf(({ const Value t156218 = self; ({ const Value t156219[] = {(less(when2_67336->v, Value(9.0), 0) ? add(when2_67336->v, Value(0.1)) : Value(0.3))}; invoke(t156218, NM(673), SITE(95355), t156219, uint32_t(1)); }); })); Value lo_67338 = element(t156220, 0.0); Value hi_67339 = element(t156220, 1.0); Value y_67340 = ({ const Value t156221[] = {({ Value t156225 = (less(when2_67336->v, Value(9.0), 0) ? ({ const Value t156222 = self; ({ const Value t156223[] = {when2_67336->v}; invoke(t156222, NM(491), SITE(95356), t156223, uint32_t(1)); }); }) : Value((-num(({ const Value t156224[] = {get(T6_67332, NM(732), SITE(95357)), want_67331}; call(G.oursAt_297, undefined, t156224, uint32_t(2)); }))))); add(t156225, get(self, NM(2958), SITE(95358))); }), lo_67338, hi_67339}; call(G.clamp4_264, undefined, t156221, uint32_t(3)); }); double a2_67341 = ({ double t156226 = (-num(y_67340)); (t156226 / G.LANE3_1692); });
return ((a2_67341 < 0.0) ? Value(((-num(y_67340)) / 2.4)) : ({ const Value t156227 = get(T6_67332, NM(1512), SITE(95359)); ({ const Value t156228[] = {Value(a2_67341)}; invoke(t156227, NM(143), SITE(95360), t156228, uint32_t(1)); }); }));
}
// past 52450
Value w10503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67399 = c[0]; Value d_67400 = c[1]; Value dz_67401 = c[2]; 
(void)(d_67400 = Value(({ double t156385 = Jmax(0.0, std::fabs(num(d_67400))); (t156385 / G.LANE_288); })));
double D11_67402 = ({ Value t156386 = d_67400; Jmax(num(t156386), (std::fabs(num(dz_67401)) / G.LANE_288)); }); double a2_67403 = ({ double t156390 = ({ Value t156388 = ({ const Value t156387[] = {o_67399, Value(2.0)}; call(G.sway_1706, undefined, t156387, uint32_t(2)); }); (num(t156388) * num(get(self, NM(183), SITE(95513)))); }); (t156390 * num(({ const Value t156389 = self; invoke(t156389, NM(3013), SITE(95514), nullptr, uint32_t(0)); }))); }); double k_67404 = 0.98;
if (truthy(({ const Value t156394 = ({ const Value t156391[] = {o_67399}; call(G.two5_1527, undefined, t156391, uint32_t(1)); }); !truthy(t156394) ? t156394 : Value(({ Value t156393 = get(o_67399, NM(296), SITE(95515)); less(t156393, ({ const Value t156392[] = {o_67399}; call(G.walk_1533, undefined, t156392, uint32_t(1)); }), 3); })); }))) {
return ({ const Value t156395 = self; ({ const Value t156396[] = {o_67399, Value(({ double t156397 = Jmin(num(d_67400), (D11_67402 * 0.97)); (t156397 * G.LANE_288); })), dz_67401, Value(a2_67403)}; invoke(t156395, NM(3014), SITE(95516), t156396, uint32_t(4)); }); });
}
double V5_67405 = Jmin(num(({ const Value t156398 = self; ({ const Value t156399[] = {o_67399}; invoke(t156398, NM(1715), SITE(95517), t156399, uint32_t(1)); }); })), std::sqrt(((D11_67402 * a2_67403) / k_67404))); double A3_67406 = (((V5_67405 * V5_67405) / 2.0) / a2_67403); double B14_67407 = ((((k_67404 * V5_67405) * V5_67405) / a2_67403) - A3_67406); double back6_67408 = (D11_67402 - num(d_67400));
return add(({ Value t156402 = ({ const Value t156400 = self; ({ const Value t156401[] = {o_67399, dz_67401, Value(a2_67403)}; invoke(t156400, NM(1164), SITE(95518), t156401, uint32_t(3)); }); }); add(t156402, Value((less(d_67400, Value(A3_67406), 0) ? std::sqrt(((2.0 * num(d_67400)) / a2_67403)) : ((back6_67408 >= B14_67407) ? ((V5_67405 / a2_67403) + ((num(d_67400) - A3_67406) / V5_67405)) : (((V5_67405 / a2_67403) + (((D11_67402 - A3_67406) - B14_67407) / V5_67405)) + ((((V5_67405 - std::sqrt((((V5_67405 * V5_67405) * Jmax(0.0, back6_67408)) / Jmax(0.000001, B14_67407)))) * 2.0) * B14_67407) / (V5_67405 * V5_67405))))))); }), Value(0.04));
}
// frame 53810
Value w10612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68122 = c[0]; Value v_68123 = c[1]; Value off3_68124 = c[2]; 
Value T6_68125 = get(self, NM(790), SITE(97475)); Value m3_68126 = ({ const Value t158328[] = {T6_68125}; call(G.mine2_1689, undefined, t158328, uint32_t(1)); }); Value was_68127 = get(self, NM(8), SITE(97476));
(void)({ const Value t158329 = get(m3_68126, NM(8), SITE(97477)); set(self, NM(8), t158329, SITE(97478)); t158329; });
if ((!equal(was_68127, null) && less(dt_68122, Value(0.0), 1))) {
(void)({ const Value t158330 = self; const Value t158332 = get(t158330, NM(125), SITE(97479)); const Value t158333 = add(t158332, Value(({ double t158336 = ({ Value t158335 = ({ const Value t158334[] = {Value(((num(get(m3_68126, NM(8), SITE(97480))) - num(was_68127)) / num(dt_68122))), Value((-6.0)), Value(6.0)}; call(G.clamp4_264, undefined, t158334, uint32_t(3)); }); (num(t158335) - num(get(self, NM(125), SITE(97481)))); }); (t158336 * Jmin(1.0, (num(dt_68122) * 6.0))); }))); set(t158330, NM(125), t158333, SITE(97482)); t158333; });
}
if (truthy(({ const bool t158338 = less(get(T6_68125, NM(224), SITE(97483)), Value(6.0), 1); t158338 ? Value(t158338) : ({ const Value t158337 = off3_68124; !truthy(t158337) ? t158337 : Value(!less(get(T6_68125, NM(224), SITE(97484)), Value(0.0), 1)); }); }))) {
{
(void)({ const double t158340 = ({ const double t158339 = G.GONE_1727; set(self, NM(1314), Value(t158339), SITE(97485)); t158339; }); set(self, NM(12), Value(t158340), SITE(97486)); t158340; });
(void)({ const bool t158341 = false; set(self, NM(1154), Value(t158341), SITE(97487)); t158341; });
return undefined;
}
}
(void)({ const double t158345 = ({ Value t158344 = ({ Value t158343 = get(m3_68126, NM(4), SITE(97488)); add(t158343, Value(({ Value t158342 = get(m3_68126, NM(140), SITE(97489)); (num(t158342) * std::fabs(std::sin(num(get(m3_68126, NM(60), SITE(97490)))))); }))); }); (num(t158344) - num(get(m3_68126, NM(8), SITE(97491)))); }); set(self, NM(12), Value(t158345), SITE(97492)); t158345; });
(void)({ const double t158349 = ({ double t158348 = ({ Value t158346 = get(self, NM(12), SITE(97493)); (num(t158346) - (2.0 * num(get(m3_68126, NM(4), SITE(97494))))); }); (t158348 - ({ double t158347 = (2.0 * num(get(m3_68126, NM(140), SITE(97495)))); (t158347 * std::fabs(std::sin(num(get(m3_68126, NM(60), SITE(97496)))))); })); }); set(self, NM(595), Value(t158349), SITE(97497)); t158349; });
(void)({ const double t158352 = ({ Value t158351 = get(self, NM(12), SITE(97498)); Jmax(num(t158351), Jmin(1.0, num(({ Value t158350 = get(self, NM(12), SITE(97499)); add(t158350, Value((Jmax(0.0, (-num(get(self, NM(125), SITE(97500))))) * 1.4))); })))); }); set(self, NM(1314), Value(t158352), SITE(97501)); t158352; });
(void)({ const Value t158354 = ((std::fabs(num(v_68123)) < 0.05) ? add(({ const Value t158353 = get(self, NM(1850), SITE(97502)); truthy(t158353) ? t158353 : Value(0.0); }), dt_68122) : Value(0.0)); set(self, NM(1850), t158354, SITE(97503)); t158354; });
(void)({ const bool t158355 = ((less(v_68123, Value(7.0), 0) || less(get(T6_68125, NM(143), SITE(97504)), Value((-0.35)), 0)) || less(get(T6_68125, NM(224), SITE(97505)), Value(0.05), 1)); set(self, NM(1154), Value(t158355), SITE(97506)); t158355; });
return undefined;
}
// tick 54982
Value w10709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68612 = c[0]; Value s2_68613 = c[1]; Value v_68614 = c[2]; Value here3_68615 = c[3]; Value moto2_68616 = c[4]; Value flow2_68617 = c[5]; Value R6_68618 = c[6]; Value back6_68619 = c[7]; Value st6_68620 = c[8]; Value calm2_68621 = c[9]; 
(void)({ const Value t159878 = s2_68613; set(self, NM(103), t159878, SITE(99308)); t159878; });
(void)({ const Value t159879 = v_68614; set(self, NM(296), t159879, SITE(99309)); t159879; });
(void)({ const Value t159880 = dt_68612; set(self, NM(3010), t159880, SITE(99310)); t159880; });
(void)({ const Value t159881 = get(st6_68620, NM(83), SITE(99311)); set(self, NM(83), t159881, SITE(99312)); t159881; });
(void)({ const bool t159882 = equal(get(st6_68620, NM(83), SITE(99313)), Value(15.0)); set(self, NM(834), Value(t159882), SITE(99314)); t159882; });
Value w_68622 = get(self, NM(4), SITE(99315)); Value W9_68623 = get(self, NM(474), SITE(99316)); Value u0_68624 = ({ const Value t159883 = self; ({ const Value t159884[] = {here3_68615}; invoke(t159883, NM(2159), SITE(99317), t159884, uint32_t(1)); }); }); bool idler_68625 = (!truthy(get(st6_68620, NM(442), SITE(99318))) && less(v_68614, Value(3.0), 0)); Value hold4_68626 = ({ const Value t159886 = get(here3_68615, NM(720), SITE(99319)); truthy(t159886) ? t159886 : get(({ Value t159885 = get(get(w_68622, NM(104), SITE(99320)), NM(675), SITE(99321)); element(t159885, get(here3_68615, NM(650), SITE(99322))); }), NM(699), SITE(99323)); }); double me_68627 = (num(get(self, NM(85), SITE(99324))) / 2.0); Value l_68628 = get(self, NM(117), SITE(99325));
(void)({ const Value t159887 = ((!truthy(get(st6_68620, NM(442), SITE(99326))) && ((less(get(self, NM(143), SITE(99327)), Value((-0.6)), 1) || less(get(self, NM(792), SITE(99328)), Value(0.0), 3)) || less(v_68614, Value(2.0), 1))) ? Value(1.0) : null); set(self, NM(3024), t159887, SITE(99329)); t159887; });
(void)({ const bool t159890 = (less(get(self, NM(143), SITE(99330)), Value(((std::fabs(num(v_68614)) < 0.5) ? (-0.7) : (-0.35))), 0) && !truthy(({ const Value t159888 = get(self, NM(845), SITE(99331)); ({ const Value t159889[] = {s2_68613}; invoke(t159888, NM(2037), SITE(99332), t159889, uint32_t(1)); }); }))); set(self, NM(1713), Value(t159890), SITE(99333)); t159890; });
bool inLane2_68629 = (!truthy(get(st6_68620, NM(442), SITE(99334))) && less(get(self, NM(143), SITE(99335)), Value((-0.6)), 1));
(void)({ const Value t159897 = ({ const Value t159896 = ({ Value t159892; t159892 = ({ const Value t159893 = w_68622; const Value t159894 = get(t159893, NM(2985), SITE(99336)); if (t159894.none()) goto L159891; ({ const Value t159895[] = {Value(((num(s2_68613) - num(back6_68619)) - 300.0)), add(add(s2_68613, R6_68618), Value(300.0))}; call(t159894, t159893, t159895, uint32_t(2)); }); }); L159891: t159892; }); truthy(t159896) ? t159896 : Value(array()); }); set(self, NM(2985), t159897, SITE(99337)); t159897; });
{
Value shut3_68637 = ({ Value t159899; t159899 = ({ const Value t159900 = get(w_68622, NM(104), SITE(99338)); const Value t159901 = get(t159900, NM(2989), SITE(99339)); if (t159901.none()) goto L159898; ({ const Value t159902[] = {w_68622, dt_68612, made(SHAPE(1669), {s2_68613, v_68614, get(self, NM(85), SITE(99340))}), l_68628}; call(t159901, t159900, t159902, uint32_t(4)); }); }); L159898: t159899; });
if (truthy(({ Value t159904; t159904 = ({ const Value t159905 = shut3_68637; if (t159905.none()) goto L159903; lengthOf(t159905, SITE(99341)); }); L159903: t159904; }))) {
(void)({ const Value t159907 = ({ Arr* t159906 = array(2); spread(t159906, get(self, NM(2985), SITE(99342))); spread(t159906, shut3_68637); Value{t159906}; }); set(self, NM(2985), t159907, SITE(99343)); t159907; });
}
Value red_68638 = ({ const Value t159908 = get(self, NM(98), SITE(99344)); ({ const Value t159909[] = {s2_68613, back6_68619, add(R6_68618, Value(120.0)), get(self, NM(502), SITE(99345))}; invoke(t159908, NM(2989), SITE(99346), t159909, uint32_t(4)); }); });
if (truthy(lengthOf(red_68638, SITE(99347)))) {
(void)({ const Value t159911 = ({ Arr* t159910 = array(2); spread(t159910, get(self, NM(2985), SITE(99348))); spread(t159910, red_68638); Value{t159910}; }); set(self, NM(2985), t159911, SITE(99349)); t159911; });
}
}
bool pass2_68630 = false;
for (Walk t159912(l_68628); t159912.next();) { Value o_68639 = t159912.now();
if (((((less(get(o_68639, NM(370), SITE(99350)), Value(0.0), 1) && !truthy(get(o_68639, NM(780), SITE(99351)))) && ({ Value t159913 = get(o_68639, NM(103), SITE(99352)); less(t159913, Value((num(s2_68613) - 8.0)), 1); })) && less(v_68614, add(get(o_68639, NM(296), SITE(99353)), Value(0.5)), 1)) && (({ double t159914 = (num(get(o_68639, NM(103), SITE(99354))) - num(s2_68613)); (t159914 / (num(v_68614) - num(get(o_68639, NM(296), SITE(99355))))); }) < 9.0))) {
(void)(pass2_68630 = true);
}
}
Value cross6_68631 = ({ const Value t159917 = ({ const Value t159915 = w_68622; ({ const Value t159916[] = {s2_68613}; invoke(t159915, NM(497), SITE(99356), t159916, uint32_t(1)); }); }); set(self, NM(732), t159917, SITE(99357)); t159917; }); Value N1_68632 = ({ const Value t159919 = ({ const Value t159918[] = {cross6_68631, Value(1.0)}; call(G.lanesOf_300, undefined, t159918, uint32_t(2)); }); set(self, NM(1509), t159919, SITE(99358)); t159919; }); bool multi_68633 = (Jmin(num(N1_68632), num(get(({ const Value t159920 = W9_68623; ({ const Value t159921[] = {add(add(s2_68613, Value(60.0)), Value((Jmax(0.0, num(v_68614)) * 4.0)))}; invoke(t159920, NM(81), SITE(99359), t159921, uint32_t(1)); }); }), NM(126), SITE(99360)))) > 1.0); Value near15_68634 = ({ const bool t159922 = (!truthy(get(get(self, NM(1512), SITE(99361)), NM(220), SITE(99362))) && ((less(get(self, NM(143), SITE(99363)), Value(0.05), 1) && less(N1_68632, Value(2.0), 0)) || (pass2_68630 && less(N1_68632, Value(2.0), 0)))); t159922 ? Value(t159922) : get(get(self, NM(845), SITE(99364)), NM(2973), SITE(99365)); });
(void)({ moto2_68616; undefined; });
if (less(flow2_68617, Value(0.0), 1)) {
{
double lone3_68640 = ((((less(({ const Value t159923 = get(st6_68620, NM(87), SITE(99366)); !t159923.none() ? t159923 : Value(1.0); }), Value(1.0), 1) && less(v_68614, Value(3.0), 1)) && !truthy(get(st6_68620, NM(442), SITE(99367)))) && !truthy(({ const Value t159924 = l_68628; ({ const Value t159925[] = {Value(function(w10710, "", 1, {s2_68613}, 2))}; invoke(t159924, NM(73), SITE(99368), t159925, uint32_t(1)); }); }))) ? 5.0 : 1.0);
if (((({ Value t159928 = ({ const Value t159926 = self; invoke(t159926, NM(1383), SITE(99369), nullptr, uint32_t(0)); }); less(t159928, Value(((({ double t159927 = (num(flow2_68617) / num(u0_68624)); (t159927 * Jmax(4.0, num(add(u0_68624, v_68614)))); }) * num(dt_68612)) * lone3_68640)), 0); }) && !truthy(near15_68634)) && !truthy(get(get(self, NM(845), SITE(99370)), NM(2584), SITE(99371))))) {
(void)({ const Value t159929 = self; ({ const Value t159930[] = {add(s2_68613, R6_68618), Value((-1.0)), ({ const Value t159931 = w_68622; ({ const Value t159932[] = {add(s2_68613, R6_68618), Value(0.0)}; invoke(t159931, NM(81), SITE(99372), t159932, uint32_t(2)); }); }), Value(0.0), get(st6_68620, NM(1510), SITE(99373))}; invoke(t159929, NM(307), SITE(99374), t159930, uint32_t(5)); }); });
}
if (({ Value t159934 = ({ const Value t159933 = self; invoke(t159933, NM(1383), SITE(99375), nullptr, uint32_t(0)); }); less(t159934, Value((((num(flow2_68617) / num(u0_68624)) * 45.0) * num(dt_68612))), 0); })) {
{
Value who3_68642 = ({ const Value t159935 = self; ({ const Value t159936[] = {here3_68615}; invoke(t159935, NM(1128), SITE(99376), t159936, uint32_t(1)); }); }); Value was_68643 = lengthOf(l_68628, SITE(99377)); bool ahead3_68644 = (less(v_68614, Value(1.0), 1) && less(({ const Value t159937 = self; invoke(t159937, NM(1383), SITE(99378), nullptr, uint32_t(0)); }), Value(0.5), 0)); Value at19_68645 = (ahead3_68644 ? add(s2_68613, R6_68618) : Value(((num(s2_68613) - num(back6_68619)) + 20.0))); Value p_68646 = (ahead3_68644 ? ({ const Value t159938 = w_68622; ({ const Value t159939[] = {at19_68645, Value(0.0)}; invoke(t159938, NM(81), SITE(99379), t159939, uint32_t(2)); }); }) : here3_68615);
if ((!ahead3_68644 || !truthy(lengthOf(({ const Value t159940 = w_68622; ({ const Value t159941[] = {Value((num(at19_68645) - 200.0)), add(at19_68645, Value(200.0)), TX(54)}; invoke(t159940, NM(100), SITE(99380), t159941, uint32_t(3)); }); }), SITE(99381))))) {
{
Value o_68647 = ({ const Value t159942 = self; ({ const Value t159943[] = {at19_68645, Value(1.0), p_68646, Value(0.0), get(st6_68620, NM(1510), SITE(99382)), who3_68642}; invoke(t159942, NM(307), SITE(99383), t159943, uint32_t(6)); }); });
if (truthy(o_68647)) {
{
double d_68648 = (num(get(o_68647, NM(296), SITE(99384))) - num(v_68614)); double soft9_68649 = ((d_68648 < 0.0) ? (truthy(get(get(self, NM(845), SITE(99385)), NM(2972), SITE(99386))) ? 0.0 : (14.0 * (1.0 - std::exp((d_68648 / 14.0))))) : Jmin(45.0, d_68648));
if (truthy(({ const bool t159950 = (!(ahead3_68644 == (d_68648 < 0.0)) || ({ Value t159947 = ({ const Value t159944 = self; invoke(t159944, NM(1383), SITE(99387), nullptr, uint32_t(0)); }); less(t159947, Value(({ double t159946 = ({ double t159945 = ((soft9_68649 / 45.0) * num(u0_68624)); (t159945 / Jmax(3.0, num(get(o_68647, NM(296), SITE(99388))))); }); (t159946 * (less(v_68614, Value(1.0), 1) ? 2.0 : 1.0)); })), 1); })); t159950 ? Value(t159950) : ({ const Value t159948 = get(self, NM(817), SITE(99389)); ({ const Value t159949[] = {Value(ahead3_68644)}; invoke(t159948, NM(1075), SITE(99390), t159949, uint32_t(1)); }); }); }))) {
(void)({ const Value t159951 = was_68643; set(l_68628, NM(82), t159951, SITE(99391)); t159951; });
} else {
if ((d_68648 > 14.0)) {
{
(void)({ const Value t159952 = was_68643; set(l_68628, NM(82), t159952, SITE(99392)); t159952; });
(void)({ const double t159953 = (num(s2_68613) - (40.0 + (d_68648 * 9.0))); set(o_68647, NM(103), Value(t159953), SITE(99393)); t159953; });
(void)({ const double t159954 = (90.0 + (d_68648 * 9.0)); set(o_68647, NM(57), Value(t159954), SITE(99394)); t159954; });
if (truthy(({ const Value t159955 = self; ({ const Value t159956[] = {o_68647}; invoke(t159955, NM(3006), SITE(99395), t159956, uint32_t(1)); }); }))) {
(void)({ const Value t159957 = l_68628; ({ const Value t159958[] = {o_68647}; invoke(t159957, NM(2), SITE(99396), t159958, uint32_t(1)); }); });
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
}
}
if (!truthy(calm2_68621)) {
(void)({ const Value t159959 = get(self, NM(845), SITE(99397)); ({ const Value t159960[] = {dt_68612, s2_68613, v_68614, here3_68615, st6_68620}; invoke(t159959, NM(681), SITE(99398), t159960, uint32_t(5)); }); });
}
(void)({ const Value t159963 = ({ const Value t159961 = l_68628; ({ const Value t159962[] = {Value(function(w10711, "", 1, {}, 2))}; invoke(t159961, NM(70), SITE(99399), t159962, uint32_t(1)); }); }); set(self, NM(3065), t159963, SITE(99400)); t159963; });
(void)({ const Value t159964 = get(self, NM(3015), SITE(99401)); ({ const Value t159965[] = {dt_68612, v_68614, get(st6_68620, NM(442), SITE(99402))}; invoke(t159964, NM(386), SITE(99403), t159965, uint32_t(3)); }); });
{ double i_68651 = (num(lengthOf(l_68628, SITE(99404))) - 1.0);
for (; (i_68651 >= 0.0); (i_68651 = (i_68651 - 1.0))) {
{
Value o_68652 = element(l_68628, i_68651); double d_68653 = (num(get(o_68652, NM(103), SITE(99405))) - num(s2_68613));
if (truthy(get(o_68652, NM(780), SITE(99406)))) {
{
if ((std::fabs(d_68653) > 1100.0)) {
(void)({ const Value t159967 = l_68628; ({ const Value t159968[] = {Value(i_68651), Value(1.0)}; invoke(t159967, NM(526), SITE(99407), t159968, uint32_t(2)); }); });
}
continue;
}
}
if (((d_68653 > ({ Value t159970 = add(R6_68618, Value(60.0)); Jmax(num(t159970), num(({ const Value t159969 = get(o_68652, NM(57), SITE(99408)); truthy(t159969) ? t159969 : Value(0.0); }))); })) || (d_68653 < (-Jmax(num(back6_68619), num(({ const Value t159971 = get(o_68652, NM(57), SITE(99409)); truthy(t159971) ? t159971 : Value(0.0); }))))))) {
{
(void)({ const Value t159972 = l_68628; ({ const Value t159973[] = {Value(i_68651), Value(1.0)}; invoke(t159972, NM(526), SITE(99410), t159973, uint32_t(2)); }); });
(void)({ const Value t159974 = get(self, NM(1135), SITE(99411)); ({ const Value t159975[] = {o_68652}; invoke(t159974, NM(2), SITE(99412), t159975, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1135), SITE(99413)), SITE(99414)), Value(12.0), 1)) {
(void)({ const Value t159976 = get(self, NM(1135), SITE(99415)); invoke(t159976, NM(224), SITE(99416), nullptr, uint32_t(0)); });
}
if (!truthy(calm2_68621)) {
(void)({ const Value t159977 = get(self, NM(817), SITE(99417)); ({ const Value t159978[] = {o_68652}; invoke(t159977, NM(400), SITE(99418), t159978, uint32_t(1)); }); });
}
continue;
}
}
if ((!truthy(get(o_68652, NM(2211), SITE(99419))) && (std::fabs(d_68653) < G.MET_1685))) {
(void)({ const bool t159979 = true; set(o_68652, NM(2211), Value(t159979), SITE(99420)); t159979; });
}
Value p_68654 = ({ const Value t159980 = W9_68623; ({ const Value t159981[] = {get(o_68652, NM(103), SITE(99421))}; invoke(t159980, NM(81), SITE(99422), t159981, uint32_t(1)); }); }); Value q2_68655 = ({ const Value t159982 = w_68622; ({ const Value t159983[] = {get(o_68652, NM(103), SITE(99423))}; invoke(t159982, NM(497), SITE(99424), t159983, uint32_t(1)); }); }); double dm_68656 = ({ Value t159984 = get(get(o_68652, NM(806), SITE(99425)), NM(302), SITE(99426)); (num(t159984) - num(get(q2_68655, NM(302), SITE(99427)))); }); Value N8_68657 = ({ const Value t159985[] = {q2_68655, get(o_68652, NM(370), SITE(99428))}; call(G.lanesOf_300, undefined, t159985, uint32_t(2)); }); bool m3_68658 = less(N8_68657, Value(1.0), 1);
if (truthy(({ const double t159986 = dm_68656; !truthy(t159986) ? Value(t159986) : Value(less(get(o_68652, NM(370), SITE(99429)), Value(0.0), 0)); }))) {
{
(void)({ const Value t159987 = o_68652; const Value t159989 = get(t159987, NM(81), SITE(99430)); const Value t159990 = add(t159989, Value(dm_68656)); set(t159987, NM(81), t159990, SITE(99431)); t159990; });
if (truthy(({ const Value t159992 = ({ const Value t159991 = get(o_68652, NM(776), SITE(99432)); !truthy(t159991) ? t159991 : Value(!truthy(get(o_68652, NM(2994), SITE(99433)))); }); !truthy(t159992) ? t159992 : Value(less(get(o_68652, NM(81), SITE(99434)), Value((-1.0)), 1)); }))) {
(void)({ const double t159993 = Jmax((-1.0), (num(get(o_68652, NM(81), SITE(99435))) - dm_68656)); set(o_68652, NM(81), Value(t159993), SITE(99436)); t159993; });
}
if (({ Value t159994 = get(o_68652, NM(428), SITE(99437)); !equal(t159994, ({ 0.0; undefined; })); })) {
(void)({ const Value t159995 = o_68652; const Value t159997 = get(t159995, NM(428), SITE(99438)); const Value t159998 = add(t159997, Value(dm_68656)); set(t159995, NM(428), t159998, SITE(99439)); t159998; });
}
}
}
(void)({ const Value t159999 = q2_68655; set(o_68652, NM(806), t159999, SITE(99440)); t159999; });
(void)({ const Value t160000 = o_68652; const Value t160002 = get(t160000, NM(1236), SITE(99441)); const Value t160003 = add(t160002, dt_68612); set(t160000, NM(1236), t160003, SITE(99442)); t160003; });
(void)({ const Value t160004 = o_68652; const Value t160006 = get(t160004, NM(2517), SITE(99443)); const Value t160007 = add(t160006, dt_68612); set(t160004, NM(2517), t160007, SITE(99444)); t160007; });
if ((({ const Value t160008 = o_68652; const Value t160010 = get(t160008, NM(1307), SITE(99445)); const double t160011 = (num(t160010) - num(dt_68612)); set(t160008, NM(1307), Value(t160011), SITE(99446)); t160011; }) <= 0.0)) {
{
(void)({ const Value t160012 = o_68652; const Value t160014 = get(t160012, NM(1307), SITE(99447)); const Value t160015 = add(t160014, Value(0.3)); set(t160012, NM(1307), t160015, SITE(99448)); t160015; });
(void)({ const Value t160018 = ({ const Value t160016 = self; ({ const Value t160017[] = {o_68652, p_68654}; invoke(t160016, NM(1513), SITE(99449), t160017, uint32_t(2)); }); }); set(o_68652, NM(2526), t160018, SITE(99450)); t160018; });
if (truthy(({ const Value t160024 = ({ const Value t160023 = ({ const Value t160022 = ({ const Value t160021 = ({ const Value t160020 = ({ const bool t160019 = less(get(o_68652, NM(1236), SITE(99451)), Value(0.2), 0); !t160019 ? Value(t160019) : get(p_68654, NM(733), SITE(99452)); }); !truthy(t160020) ? t160020 : Value(less(get(o_68652, NM(370), SITE(99453)), Value(0.0), 1)); }); !truthy(t160021) ? t160021 : Value(less(get(o_68652, NM(103), SITE(99454)), s2_68613, 0)); }); !truthy(t160022) ? t160022 : Value(!truthy(get(o_68652, NM(845), SITE(99455)))); }); !truthy(t160023) ? t160023 : Value(!truthy(get(o_68652, NM(822), SITE(99456)))); }); !truthy(t160024) ? t160024 : Value(!truthy(get(o_68652, NM(2957), SITE(99457)))); }))) {
(void)({ const double t160026 = ({ Value t160025 = get(o_68652, NM(296), SITE(99458)); Jmin(num(t160025), num(get(o_68652, NM(2526), SITE(99459)))); }); set(o_68652, NM(296), Value(t160026), SITE(99460)); t160026; });
}
(void)({ const double t160027 = G.FAR2_1758; set(o_68652, NM(2981), Value(t160027), SITE(99461)); t160027; });
Value b_68689 = get(o_68652, NM(840), SITE(99462)); double far8_68690 = (({ double t160030 = ({ double t160029 = ({ Value t160028 = get(o_68652, NM(296), SITE(99463)); (num(t160028) * num(get(o_68652, NM(296), SITE(99464)))); }); (t160029 / (2.0 * num(b_68689))); }); (t160030 + (num(get(o_68652, NM(296), SITE(99465))) * 2.0)); }) + 40.0); double n3_68691 = Jmin(90.0, std::ceil((far8_68690 / G.STEP_1638)));
Value best2_68692 = add(get(o_68652, NM(296), SITE(99466)), Value(9.0));
{ double k_68693 = 1.0;
for (; (k_68693 <= n3_68691); (k_68693 = (k_68693 + 1.0))) {
{
Value q3_68694 = ({ const Value t160032 = W9_68623; ({ const Value t160033[] = {Value(({ Value t160036 = add(({ Value t160035 = get(p_68654, NM(152), SITE(99467)); add(t160035, Value(({ double t160034 = k_68693; (t160034 * num(get(o_68652, NM(370), SITE(99468)))); }))); }), Value(0.5)); (num(t160036) * G.STEP_1638); }))}; invoke(t160032, NM(81), SITE(99469), t160033, uint32_t(1)); }); }); Value x_68695 = ({ const Value t160037 = self; ({ const Value t160038[] = {o_68652, q3_68694}; invoke(t160037, NM(1513), SITE(99470), t160038, uint32_t(2)); }); });
if (less(x_68695, Value((num(get(o_68652, NM(2526), SITE(99471))) - 0.2)), 0)) {
{
double dist_68696 = Jmax(0.0, (({ double t160044 = ({ double t160039 = (k_68693 - 0.5); (t160039 * G.STEP_1638); }); (t160044 - ({ double t160043 = ({ Value t160040 = get(o_68652, NM(103), SITE(99472)); (num(t160040) * num(get(o_68652, NM(370), SITE(99473)))); }); (t160043 - ({ double t160042 = ({ Value t160041 = add(get(p_68654, NM(152), SITE(99474)), Value(0.5)); (num(t160041) * G.STEP_1638); }); (t160042 * num(get(o_68652, NM(370), SITE(99475)))); })); })); }) - 14.0)); double va_68697 = std::sqrt(({ double t160045 = (num(x_68695) * num(x_68695)); (t160045 + ((2.0 * num(b_68689)) * dist_68696)); }));
if (less(Value(va_68697), best2_68692, 0)) {
{
(void)(best2_68692 = Value(va_68697));
(void)({ const Value t160046 = x_68695; set(o_68652, NM(2981), t160046, SITE(99476)); t160046; });
(void)({ const Value t160048 = ({ Value t160047 = get(o_68652, NM(103), SITE(99477)); add(t160047, Value((num(get(o_68652, NM(370), SITE(99478))) * dist_68696))); }); set(o_68652, NM(2982), t160048, SITE(99479)); t160048; });
}
}
}
}
}
} }
{
Value E2_68698 = N8_68657;
if (m3_68658) {
for (Walk t160049(listed({Value(60.0), Value((150.0 + (num(get(o_68652, NM(296), SITE(99480))) * 2.0))), Value((170.0 + (num(get(o_68652, NM(296), SITE(99481))) * 7.0)))})); t160049.next();) { Value a3_68699 = t160049.now();
{
Value c2_68700 = ({ const Value t160050 = W9_68623; ({ const Value t160051[] = {({ Value t160052 = get(o_68652, NM(103), SITE(99482)); add(t160052, Value((num(get(o_68652, NM(370), SITE(99483))) * num(a3_68699)))); })}; invoke(t160050, NM(81), SITE(99484), t160051, uint32_t(1)); }); });
(void)(E2_68698 = Value(({ Value t160053 = E2_68698; Jmin(num(t160053), num((less(get(o_68652, NM(370), SITE(99487)), Value(0.0), 1) ? get(c2_68700, NM(126), SITE(99485)) : get(c2_68700, NM(2017), SITE(99486))))); })));
}
}
}
(void)({ const double t160054 = (num(E2_68698) - 1.0); set(o_68652, NM(1286), Value(t160054), SITE(99488)); t160054; });
(void)({ const bool t160055 = less(E2_68698, N8_68657, 0); set(o_68652, NM(225), Value(t160055), SITE(99489)); t160055; });
}
}
}
if (equal(get(o_68652, NM(152), SITE(99490)), TX(2164))) {
(void)({ const double t160059 = ({ Value t160058 = get(o_68652, NM(296), SITE(99491)); Jmin(num(t160058), num(({ const Value t160056[] = {Value((8.5 - ({ double t160057 = (45.0 * num(get(p_68654, NM(674), SITE(99492)))); (t160057 * num(get(o_68652, NM(370), SITE(99493)))); }))), Value(2.6), get(o_68652, NM(13), SITE(99494))}; call(G.clamp4_264, undefined, t160056, uint32_t(3)); }))); }); set(o_68652, NM(296), Value(t160059), SITE(99495)); t160059; });
}
Value want2_68659 = get(o_68652, NM(2526), SITE(99496));
Value A3_68660 = ({ const Value t160060 = self; ({ const Value t160061[] = {o_68652, get(o_68652, NM(81), SITE(99497)), G.F1_1765}; invoke(t160060, NM(256), SITE(99498), t160061, uint32_t(3)); }); });
Value lead_68661 = get(A3_68660, NM(149), SITE(99499)); Value lv_68662 = get(A3_68660, NM(3069), SITE(99500)); Value whoLead_68663 = get(A3_68660, NM(425), SITE(99501));
if (less(get(o_68652, NM(370), SITE(99502)), Value(0.0), 1)) {
(void)({ const Value t160062 = get(self, NM(3015), SITE(99503)); ({ const Value t160063[] = {o_68652, dt_68612, A3_68660, Value((({ double t160064 = (num(s2_68613) - num(get(o_68652, NM(103), SITE(99504)))); (t160064 - (num(get(o_68652, NM(85), SITE(99505))) / 2.0)); }) - me_68627)), get(o_68652, NM(2526), SITE(99506)), N8_68657}; invoke(t160062, NM(681), SITE(99507), t160063, uint32_t(6)); }); });
}
if ((std::fabs(({ Value t160065 = get(o_68652, NM(428), SITE(99508)); (num(t160065) - num(get(o_68652, NM(81), SITE(99509)))); })) > 0.3)) {
{
Value B14_68701 = ({ const Value t160066 = self; ({ const Value t160067[] = {o_68652, get(o_68652, NM(428), SITE(99510)), G.F25_1766}; invoke(t160066, NM(256), SITE(99511), t160067, uint32_t(3)); }); });
if ((({ Value t160068 = get(B14_68701, NM(149), SITE(99512)); less(t160068, lead_68661, 0); }) && !((((m3_68658 && ({ Value t160069 = get(o_68652, NM(428), SITE(99513)); less(t160069, Value((num(get(o_68652, NM(81), SITE(99514))) - 0.45)), 0); })) && less(get(A3_68660, NM(158), SITE(99515)), Value(70.0), 0)) && ({ Value t160070 = get(A3_68660, NM(3074), SITE(99516)); less(t160070, add(get(o_68652, NM(296), SITE(99517)), Value(1.0)), 1); })) && ({ Value t160072 = get(B14_68701, NM(149), SITE(99518)); less(t160072, Value((4.5 + (Jpow(Jmax(0.0, ({ Value t160071 = get(o_68652, NM(296), SITE(99519)); (num(t160071) - num(get(B14_68701, NM(3069), SITE(99520)))); })), 2.0) / 14.0))), 1); })))) {
{
(void)(lead_68661 = get(B14_68701, NM(149), SITE(99521)));
(void)(lv_68662 = get(B14_68701, NM(3069), SITE(99522)));
(void)(whoLead_68663 = get(B14_68701, NM(425), SITE(99523)));
}
}
}
}
if (truthy(get(o_68652, NM(225), SITE(99524)))) {
{
Value B14_68702 = ({ const Value t160073 = self; ({ const Value t160074[] = {o_68652, ({ const Value t160075 = self; ({ const Value t160076[] = {o_68652, Value((({ Value t160078 = get(o_68652, NM(776), SITE(99527)); less(t160078, get(o_68652, NM(1286), SITE(99528)), 1); }) ? (num(get(o_68652, NM(776), SITE(99525))) - 1.0) : ({ double t160077 = (num(N8_68657) - 1.0); Jmin(t160077, num(add(get(o_68652, NM(776), SITE(99526)), Value(1.0)))); }))), q2_68655}; invoke(t160075, NM(715), SITE(99529), t160076, uint32_t(3)); }); }), G.F25_1766}; invoke(t160073, NM(256), SITE(99530), t160074, uint32_t(3)); }); });
if (({ Value t160079 = get(B14_68702, NM(149), SITE(99531)); less(t160079, lead_68661, 0); })) {
{
(void)(lead_68661 = Value(Jmax(1.0, num(get(B14_68702, NM(149), SITE(99532))))));
(void)(lv_68662 = get(B14_68702, NM(3069), SITE(99533)));
}
}
}
}
bool odd3_68664 = (!truthy(get(st6_68620, NM(442), SITE(99534))) && (less(v_68614, Value((-0.3)), 0) || (less(v_68614, Value(0.4), 0) && inLane2_68629))); double gap3_68665 = (({ double t160080 = (num(s2_68613) - num(get(o_68652, NM(103), SITE(99535)))); (t160080 - (num(get(o_68652, NM(85), SITE(99536))) / 2.0)); }) - me_68627);
if ((((odd3_68664 && less(get(o_68652, NM(370), SITE(99537)), Value(0.0), 1)) && (gap3_68665 > ((-num(get(o_68652, NM(85), SITE(99538)))) - 6.0))) && (gap3_68665 < (95.0 - (Jmin(0.0, num(v_68614)) * 4.0))))) {
(void)(want2_68659 = Value(Jmin(num(want2_68659), (7.0 + (Jmax(0.0, (gap3_68665 + (Jmin(0.0, num(v_68614)) * 3.0))) * 0.22)))));
} else {
if (((((((idler_68625 && !truthy(get(here3_68615, NM(487), SITE(99539)))) && less(get(o_68652, NM(370), SITE(99540)), Value(0.0), 1)) && (gap3_68665 > (-num(get(o_68652, NM(85), SITE(99541)))))) && (gap3_68665 < (m3_68658 ? 80.0 : 130.0))) && !truthy(get(o_68652, NM(822), SITE(99542)))) && !truthy(({ const bool t160082 = m3_68658; !t160082 ? Value(t160082) : ({ const Value t160081 = get(o_68652, NM(776), SITE(99543)); truthy(t160081) ? t160081 : Value(less(get(o_68652, NM(81), SITE(99544)), Value(0.3), 1)); }); })))) {
(void)(want2_68659 = Value((num(want2_68659) * 0.8)));
}
}
if ((((((idler_68625 && !truthy(calm2_68621)) && ((gap3_68665 * num(get(o_68652, NM(370), SITE(99545)))) > 0.0)) && ({ Value t160083 = get(o_68652, NM(2953), SITE(99546)); equal(t160083, ({ 0.0; undefined; })); })) && !truthy(get(o_68652, NM(822), SITE(99547)))) && less(Value(std::fabs(d_68653)), ({ const Value t160085 = o_68652; Value t160084 = get(t160085, NM(3091), SITE(99548)); if (!truthy(t160084)) { t160084 = Value(({ double t160088 = Jmax(9.0, ({ Value t160087 = get(o_68652, NM(296), SITE(99550)); (num(t160087) * (0.45 + (1.5 * num(({ const Value t160086 = self; invoke(t160086, NM(1383), SITE(99551), nullptr, uint32_t(0)); }))))); })); (t160088 + (num(get(o_68652, NM(85), SITE(99552))) / 2.0)); })); set(t160085, NM(3091), t160084, SITE(99549)); } t160084; }), 0))) {
(void)({ const Value t160089 = get(self, NM(1446), SITE(99553)); ({ const Value t160090[] = {o_68652, Value(odd3_68664), Value(less(v_68614, Value((-0.3)), 0)), get(here3_68615, NM(487), SITE(99554))}; invoke(t160089, NM(2953), SITE(99555), t160090, uint32_t(4)); }); });
}
if (((((((odd3_68664 && less(get(o_68652, NM(370), SITE(99556)), Value(0.0), 1)) && less(get(o_68652, NM(296), SITE(99557)), Value(0.6), 0)) && (gap3_68665 > (-1.0))) && (gap3_68665 < 12.0)) && ({ Value t160091 = get(o_68652, NM(2953), SITE(99558)); !equal(t160091, ({ 0.0; undefined; })); })) && (({ const double t160096 = (num(({ const Value t160095 = get(o_68652, NM(1069), SITE(99559)); !t160095.none() ? t160095 : Value((truthy(({ const Value t160094 = get(self, NM(393), SITE(99562)); truthy(t160094) ? t160094 : get(self, NM(2360), SITE(99563)); })) ? (3.0 + (8.0 * num(({ const Value t160092 = self; invoke(t160092, NM(1383), SITE(99560), nullptr, uint32_t(0)); })))) : (7.0 + (16.0 * num(({ const Value t160093 = self; invoke(t160093, NM(1383), SITE(99561), nullptr, uint32_t(0)); })))))); })) - num(dt_68612)); set(o_68652, NM(1069), Value(t160096), SITE(99564)); t160096; }) < 0.0))) {
{
(void)({ const Value t160097 = ({ 0.0; undefined; }); set(o_68652, NM(1069), t160097, SITE(99565)); t160097; });
(void)({ const Value t160098 = ({ 0.0; undefined; }); set(o_68652, NM(2953), t160098, SITE(99566)); t160098; });
}
}
if ((((((((equal(whoLead_68663, self) && inLane2_68629) && less(get(self, NM(143), SITE(99567)), Value(0.7), 1)) && less(v_68614, Value(20.0), 1)) && ({ Value t160099 = want2_68659; less(t160099, add(v_68614, Value(3.0)), 1); })) && less(lead_68661, Value(45.0), 0)) && !truthy(get(o_68652, NM(822), SITE(99568)))) && !truthy(get(o_68652, NM(834), SITE(99569))))) {
{
(void)({ const Value t160101 = add(({ const Value t160100 = get(o_68652, NM(1567), SITE(99570)); truthy(t160100) ? t160100 : Value(0.0); }), dt_68612); set(o_68652, NM(1567), t160101, SITE(99571)); t160101; });
if ((less(get(o_68652, NM(1567), SITE(99572)), Value(5.0), 1) && !less(get(o_68652, NM(2178), SITE(99573)), Value(1.0), 1))) {
{
(void)({ const Value t160103 = add(({ const Value t160102 = get(o_68652, NM(2178), SITE(99574)); truthy(t160102) ? t160102 : Value(0.0); }), Value(1.0)); set(o_68652, NM(2178), t160103, SITE(99575)); t160103; });
(void)({ const double t160104 = (-22.0); set(o_68652, NM(1567), Value(t160104), SITE(99576)); t160104; });
(void)({ const double t160105 = 0.42; set(o_68652, NM(66), Value(t160105), SITE(99577)); t160105; });
}
}
}
} else {
if (less(get(o_68652, NM(1567), SITE(99578)), Value(0.0), 1)) {
(void)({ const double t160106 = 0.0; set(o_68652, NM(1567), Value(t160106), SITE(99579)); t160106; });
}
}
if (truthy(get(o_68652, NM(999), SITE(99580)))) {
{
if (((less(get(o_68652, NM(3062), SITE(99581)), Value(0.1), 1) && ({ Value t160108 = get(o_68652, NM(103), SITE(99582)); less(t160108, add(({ Value t160107 = add(s2_68613, Value(me_68627)); add(t160107, Value((num(get(o_68652, NM(85), SITE(99583))) / 2.0))); }), Value(5.0)), 0); })) && !truthy(get(get(self, NM(1512), SITE(99584)), NM(3018), SITE(99585))))) {
{
(void)({ const double t160109 = 0.56; set(o_68652, NM(2207), Value(t160109), SITE(99586)); t160109; });
(void)({ const double t160110 = 0.2; set(o_68652, NM(2984), Value(t160110), SITE(99587)); t160110; });
(void)({ const bool t160111 = false; set(o_68652, NM(1224), Value(t160111), SITE(99588)); t160111; });
}
} else {
(void)({ const bool t160112 = false; set(o_68652, NM(999), Value(t160112), SITE(99589)); t160112; });
}
}
}
if (less(get(o_68652, NM(3062), SITE(99590)), Value(0.0), 1)) {
{
(void)({ const Value t160113 = o_68652; const Value t160115 = get(t160113, NM(3062), SITE(99591)); const double t160116 = (num(t160115) - num(dt_68612)); set(t160113, NM(3062), Value(t160116), SITE(99592)); t160116; });
if (({ Value t160117 = get(o_68652, NM(103), SITE(99593)); less(t160117, add(s2_68613, Value(14.0)), 0); })) {
{
Value L5_68703 = get(({ const Value t160118 = get(self, NM(474), SITE(99594)); ({ const Value t160119[] = {get(o_68652, NM(103), SITE(99595))}; invoke(t160118, NM(81), SITE(99596), t160119, uint32_t(1)); }); }), NM(733), SITE(99597));
(void)(want2_68659 = Value(({ Value t160123 = want2_68659; Jmax(num(t160123), ({ Value t160121 = get(o_68652, NM(440), SITE(99598)); Value t160122 = add(v_68614, Value(4.5)); Jmin(Jmin(num(t160121), num(t160122)), (truthy(L5_68703) ? ({ double t160120 = (num(L5_68703) / 3.6); (t160120 * num(element(get(get(self, NM(790), SITE(99599)), NM(159), SITE(99600)), 2.0))); }) : 99.0)); })); })));
}
}
}
}
if ((equal(get(o_68652, NM(2986), SITE(99601)), Value(2.0)) && less(v_68614, Value(3.0), 3))) {
(void)(want2_68659 = Value(({ Value t160124 = want2_68659; Jmax(num(t160124), num(get(o_68652, NM(3059), SITE(99602)))); })));
}
if (less(get(o_68652, NM(805), SITE(99603)), Value(0.0), 1)) {
(void)({ const Value t160125 = o_68652; const Value t160127 = get(t160125, NM(805), SITE(99604)); const double t160128 = (num(t160127) - num(dt_68612)); set(t160125, NM(805), Value(t160128), SITE(99605)); t160128; });
}
if (less(get(o_68652, NM(2958), SITE(99606)), Value(0.0), 1)) {
{
(void)({ const Value t160129 = o_68652; const Value t160131 = get(t160129, NM(2958), SITE(99607)); const double t160132 = (num(t160131) - num(dt_68612)); set(t160129, NM(2958), Value(t160132), SITE(99608)); t160132; });
if ((!m3_68658 || equal(get(o_68652, NM(776), SITE(99609)), Value(0.0)))) {
(void)(want2_68659 = Value((num(want2_68659) * 0.88)));
}
}
}
if (less(get(o_68652, NM(2454), SITE(99610)), Value(0.0), 1)) {
(void)({ const Value t160133 = o_68652; const Value t160135 = get(t160133, NM(2454), SITE(99611)); const double t160136 = (num(t160135) - num(dt_68612)); set(t160133, NM(2454), Value(t160136), SITE(99612)); t160136; });
}
if (({ Value t160137 = get(o_68652, NM(2993), SITE(99613)); !equal(t160137, ({ 0.0; undefined; })); })) {
(void)(want2_68659 = get(o_68652, NM(2993), SITE(99614)));
} else {
if (truthy(get(o_68652, NM(2), SITE(99615)))) {
(void)(want2_68659 = Value(Jmax(1.0, ({ Value t160140 = (truthy(get(p_68654, NM(733), SITE(99622))) ? Value(({ Value t160139 = want2_68659; Jmax(num(t160139), ({ double t160138 = (num(get(p_68654, NM(733), SITE(99616))) / 3.6); (t160138 * num(element((truthy(get(o_68652, NM(834), SITE(99621))) ? get(get(self, NM(790), SITE(99617)), NM(834), SITE(99618)) : get(get(self, NM(790), SITE(99619)), NM(159), SITE(99620))), 2.0))); })); })) : add(want2_68659, Value(6.0))); Value t160141 = get(o_68652, NM(440), SITE(99623)); Jmin(Jmin(num(t160140), num(t160141)), num(add(v_68614, get(o_68652, NM(2), SITE(99624))))); }))));
}
}
{
Value c2_68704 = get(get(self, NM(845), SITE(99625)), NM(2971), SITE(99626)); Value i2_68705 = (truthy(c2_68704) ? ({ const Value t160142 = get(c2_68704, NM(117), SITE(99627)); ({ const Value t160143[] = {o_68652}; invoke(t160142, NM(229), SITE(99628), t160143, uint32_t(1)); }); }) : Value(0.0));
if (less(i2_68705, Value(0.0), 1)) {
{
Value q3_68706 = ({ Value t160144 = get(c2_68704, NM(117), SITE(99629)); element(t160144, (num(i2_68705) - 1.0)); }); double g_68707 = ({ double t160148 = ({ double t160146 = ({ Value t160145 = get(q3_68706, NM(103), SITE(99630)); (num(t160145) - num(get(o_68652, NM(103), SITE(99631)))); }); (t160146 * num(get(o_68652, NM(370), SITE(99632)))); }); (t160148 - (num(({ Value t160147 = get(q3_68706, NM(85), SITE(99633)); add(t160147, get(o_68652, NM(85), SITE(99634))); })) / 2.0)); });
(void)(want2_68659 = Value(({ Value t160149 = want2_68659; Jmin(num(t160149), Jmax(0.0, num(add(get(q3_68706, NM(296), SITE(99635)), Value(((g_68707 - 9.0) * 0.5)))))); })));
}
}
}
double full_68666 = ({ Value t160153 = ({ const Value t160150[] = {o_68652}; call(G.drive_1637, undefined, t160150, uint32_t(1)); }); (num(t160153) - ({ double t160152 = ({ double t160151 = G.G6_1757; (t160151 * num(get(p_68654, NM(674), SITE(99636)))); }); (t160152 * num(get(o_68652, NM(370), SITE(99637)))); })); }); Value soft9_68667 = (truthy(get(o_68652, NM(2977), SITE(99639))) ? Value(0.95) : get(o_68652, NM(839), SITE(99638)));
Value a2_68668 = Value((({ Value t160160 = get(o_68652, NM(296), SITE(99645)); less(t160160, want2_68659, 0); }) ? ({ double t160157 = ({ Value t160156 = ({ const Value t160154 = get(o_68652, NM(2977), SITE(99640)); truthy(t160154) ? t160154 : get(o_68652, NM(838), SITE(99641)); }); (num(t160156) * (1.0 - Jpow(({ Value t160155 = get(o_68652, NM(296), SITE(99642)); (num(t160155) / Jmax(2.0, num(want2_68659))); }), 4.0))); }); Jmin(t160157, ((full_68666 > 0.0) ? (num(soft9_68667) * full_68666) : full_68666)); }) : (-({ double t160159 = (num(get(o_68652, NM(840), SITE(99643))) * 1.6); Jmin(t160159, (({ Value t160158 = get(o_68652, NM(296), SITE(99644)); (num(t160158) - num(want2_68659)); }) * 0.9)); }))));
if ((({ Value t160161 = get(o_68652, NM(296), SITE(99646)); less(t160161, want2_68659, 3); }) && less(Value(full_68666), a2_68668, 0))) {
(void)(a2_68668 = Value(full_68666));
}
if (({ Value t160162 = get(o_68652, NM(2981), SITE(99647)); less(t160162, Value(G.FAR2_1758), 0); })) {
{
double x_68708 = ({ double t160164 = ({ Value t160163 = get(o_68652, NM(2982), SITE(99648)); (num(t160163) - num(get(o_68652, NM(103), SITE(99649)))); }); (t160164 * num(get(o_68652, NM(370), SITE(99650)))); }); double va_68709 = std::sqrt(({ double t160166 = ({ Value t160165 = get(o_68652, NM(2981), SITE(99651)); (num(t160165) * num(get(o_68652, NM(2981), SITE(99652)))); }); (t160166 + ((2.0 * num(get(o_68652, NM(840), SITE(99653)))) * Jmax(0.0, x_68708))); }));
if (less(Value(va_68709), add(want2_68659, Value(4.0)), 0)) {
(void)(a2_68668 = Value(({ Value t160169 = a2_68668; Jmin(num(t160169), num(({ const Value t160167[] = {Value(({ double t160168 = ((x_68708 > 0.0) ? (-num(get(o_68652, NM(840), SITE(99654)))) : 0.0); (t160168 + ((va_68709 - num(get(o_68652, NM(296), SITE(99655)))) * 1.3)); })), Value((-4.0)), Value(3.0)}; call(G.clamp4_264, undefined, t160167, uint32_t(3)); }))); })));
}
}
}
(void)({ const bool t160170 = false; set(o_68652, NM(1570), Value(t160170), SITE(99656)); t160170; });
double bar4_68669 = 99.0;
for (Walk t160171(get(self, NM(2985), SITE(99657))); t160171.next();) { Value h4_68710 = t160171.now();
if (truthy(({ const Value t160176 = (less(get(o_68652, NM(370), SITE(99660)), Value(0.0), 1) ? get(h4_68710, NM(491), SITE(99658)) : get(h4_68710, NM(1719), SITE(99659))); !truthy(t160176) ? t160176 : Value(!truthy(({ Value t160173; t160173 = ({ const Value t160174 = get(h4_68710, NM(735), SITE(99661)); if (t160174.none()) goto L160172; ({ const Value t160175[] = {o_68652}; invoke(t160174, NM(84), SITE(99662), t160175, uint32_t(1)); }); }); L160172: t160173; }))); }))) {
{
double x_68711 = ({ double t160180 = ({ double t160179 = ({ double t160178 = ({ Value t160177 = get(h4_68710, NM(103), SITE(99663)); (num(t160177) - num(get(o_68652, NM(103), SITE(99664)))); }); (t160178 * num(get(o_68652, NM(370), SITE(99665)))); }); (t160179 - num(get(h4_68710, NM(295), SITE(99666)))); }); (t160180 - (num(get(o_68652, NM(85), SITE(99667))) / 2.0)); });
if (((x_68711 > 1.0) && (x_68711 < 250.0))) {
{
(void)(bar4_68669 = Jmin(bar4_68669, x_68711));
double b_68712 = 1.5; double va_68713 = std::sqrt(((2.0 * b_68712) * Jmax(0.0, (x_68711 - 8.0))));
(void)({ const bool t160181 = true; set(o_68652, NM(1570), Value(t160181), SITE(99668)); t160181; });
if (less(Value(va_68713), add(get(o_68652, NM(296), SITE(99669)), Value(5.0)), 0)) {
(void)(a2_68668 = Value(({ Value t160184 = a2_68668; Jmin(num(t160184), num(({ const Value t160182[] = {Value(({ double t160183 = ((x_68711 > 8.0) ? ((-b_68712) * (less(get(o_68652, NM(296), SITE(99670)), Value(1.0), 1) ? 1.0 : 0.0)) : (-4.0)); (t160183 + ((va_68713 - num(get(o_68652, NM(296), SITE(99671)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp4_264, undefined, t160182, uint32_t(3)); }))); })));
}
}
}
}
}
}
if (({ Value t160185 = get(o_68652, NM(621), SITE(99672)); less(t160185, get(self, NM(502), SITE(99673)), 1); })) {
(void)(a2_68668 = Value(({ Value t160188 = a2_68668; Jmin(num(t160188), (less(get(o_68652, NM(296), SITE(99677)), Value(0.3), 1) ? (-Jmin(9.0, (({ double t160187 = ({ Value t160186 = get(o_68652, NM(296), SITE(99674)); (num(t160186) * num(get(o_68652, NM(296), SITE(99675)))); }); (t160187 / (2.0 * Jmax(0.4, (((std::fabs(d_68653) - me_68627) - (num(get(o_68652, NM(85), SITE(99676))) / 2.0)) - 2.5)))); }) * 1.1))) : (-4.0))); })));
}
if (less(get(o_68652, NM(2138), SITE(99678)), Value(0.0), 1)) {
{
(void)({ const Value t160189 = o_68652; const Value t160191 = get(t160189, NM(2138), SITE(99679)); const double t160192 = (num(t160191) - num(dt_68612)); set(t160189, NM(2138), Value(t160192), SITE(99680)); t160192; });
(void)(a2_68668 = Value(({ Value t160194 = a2_68668; Jmin(num(t160194), (truthy(({ const Value t160193 = get(o_68652, NM(776), SITE(99681)); !truthy(t160193) ? t160193 : get(o_68652, NM(2994), SITE(99682)); })) ? 0.0 : (-1.9))); })));
}
}
if (({ Value t160195 = get(o_68652, NM(2691), SITE(99683)); !equal(t160195, ({ 0.0; undefined; })); })) {
(void)(a2_68668 = ({ const Value t160196[] = {get(o_68652, NM(2691), SITE(99684)), Value((-4.0)), Value(Jmax(0.2, (0.98 * full_68666)))}; call(G.clamp4_264, undefined, t160196, uint32_t(3)); }));
}
double safe2_68670 = ({ Value t160207 = ((equal(get(o_68652, NM(2986), SITE(99687)), Value(1.0)) && equal(whoLead_68663, self)) ? ({ const Value t160197 = get(self, NM(3015), SITE(99685)); ({ const Value t160198[] = {o_68652}; invoke(t160197, NM(673), SITE(99686), t160198, uint32_t(1)); }); }) : Value(0.0)); Jmax(num(t160207), ({ double t160206 = (3.0 + (({ Value t160199 = get(o_68652, NM(296), SITE(99688)); (num(t160199) * num(get(o_68652, NM(359), SITE(99689)))); }) * 0.75)); (t160206 + (({ Value t160205 = get(o_68652, NM(296), SITE(99695)); less(t160205, lv_68662, 1); }) ? ({ double t160202 = ({ Value t160201 = get(o_68652, NM(296), SITE(99690)); (num(t160201) * ({ Value t160200 = get(o_68652, NM(296), SITE(99691)); (num(t160200) - num(lv_68662)); })); }); (t160202 / (truthy(get(o_68652, NM(2977), SITE(99692))) ? 9.0 : 6.0)); }) : (({ Value t160204 = get(o_68652, NM(296), SITE(99693)); (num(t160204) * ({ Value t160203 = get(o_68652, NM(296), SITE(99694)); (num(t160203) - num(lv_68662)); })); }) / 7.0))); })); });
if ((less(lead_68661, Value((safe2_68670 * 2.2)), 0) && (safe2_68670 > 0.0))) {
(void)(a2_68668 = Value(({ Value t160208 = a2_68668; (num(t160208) - (2.2 * Jpow((safe2_68670 / Jmax(1.5, num(lead_68661))), 2.0))); })));
}
if (((((((((((((less(get(o_68652, NM(370), SITE(99696)), Value(0.0), 1) && !truthy(get(o_68652, NM(1570), SITE(99697)))) && inLane2_68629) && less(s2_68613, get(o_68652, NM(103), SITE(99698)), 0)) && !odd3_68664) && (std::fabs(({ Value t160209 = get(self, NM(143), SITE(99699)); (num(t160209) - num(get(o_68652, NM(81), SITE(99700)))); })) < 0.5)) && less(v_68614, add(get(o_68652, NM(296), SITE(99701)), Value(0.2)), 1)) && ((num(v_68614) - num(get(o_68652, NM(296), SITE(99702)))) < 12.0)) && !truthy(get(o_68652, NM(2976), SITE(99703)))) && less(lead_68661, Value((safe2_68670 * 0.9)), 1)) && ({ Value t160210 = get(o_68652, NM(2981), SITE(99704)); less(t160210, Value(G.FAR2_1758), 3); })) && ({ Value t160211 = get(o_68652, NM(296), SITE(99705)); less(t160211, add(get(o_68652, NM(2526), SITE(99706)), Value(3.0)), 0); })) && (!truthy(get(p_68654, NM(733), SITE(99707))) || ({ Value t160214 = get(o_68652, NM(296), SITE(99708)); less(t160214, Value(({ double t160213 = (num(get(p_68654, NM(733), SITE(99709))) / 3.6); (t160213 * num(({ Value t160212 = get(get(self, NM(790), SITE(99710)), NM(159), SITE(99711)); element(t160212, (truthy(get(o_68652, NM(834), SITE(99712))) ? 0.0 : 1.0)); }))); })), 0); })))) {
{
double b_68714 = ({ double t160216 = Jpow((num(v_68614) - num(get(o_68652, NM(296), SITE(99713)))), 2.0); (t160216 / (2.0 * Jmax(0.6, (({ double t160215 = ((-gap3_68665) - num(get(o_68652, NM(85), SITE(99714)))); (t160215 - num(get(self, NM(85), SITE(99715)))); }) - 1.0)))); });
if ((b_68714 > 0.8)) {
(void)(a2_68668 = Value(Jmax(num(a2_68668), Jmin(5.0, (b_68714 * 1.3)))));
}
}
}
if (truthy(get(o_68652, NM(1135), SITE(99716)))) {
(void)(a2_68668 = Value(Jmin(num(a2_68668), (-3.0))));
}
(void)(a2_68668 = ({ const Value t160217[] = {a2_68668, Value((truthy(({ const Value t160221 = get(o_68652, NM(225), SITE(99720)); !truthy(t160221) ? t160221 : Value(less(lead_68661, Value(2.0), 0)); })) ? (-3.5) : (((!truthy(get(o_68652, NM(834), SITE(99717))) && ({ Value t160218 = get(o_68652, NM(296), SITE(99718)); less(t160218, lv_68662, 1); })) && ({ Value t160220 = lead_68661; less(t160220, Value((4.0 + (Jpow(({ Value t160219 = get(o_68652, NM(296), SITE(99719)); (num(t160219) - num(lv_68662)); }), 2.0) / 11.0))), 0); })) ? (-9.2) : (-7.5)))), Value(6.0)}; call(G.clamp4_264, undefined, t160217, uint32_t(3)); }));
{
bool free4_68715 = ((((((((less(get(o_68652, NM(296), SITE(99721)), Value(1.6), 0) && less(want2_68659, Value(1.0), 1)) && !truthy(get(o_68652, NM(2986), SITE(99722)))) && !truthy(get(o_68652, NM(1570), SITE(99723)))) && !({ Value t160222 = get(o_68652, NM(621), SITE(99724)); less(t160222, get(self, NM(502), SITE(99725)), 1); })) && less(get(A3_68660, NM(149), SITE(99726)), Value(3.5), 1)) && !truthy(get(o_68652, NM(1135), SITE(99727)))) && ({ Value t160223 = get(o_68652, NM(2691), SITE(99728)); equal(t160223, ({ 0.0; undefined; })); })) && !(less(get(o_68652, NM(2981), SITE(99729)), Value(1.0), 0) && (({ double t160225 = ({ Value t160224 = get(o_68652, NM(2982), SITE(99730)); (num(t160224) - num(get(o_68652, NM(103), SITE(99731)))); }); (t160225 * num(get(o_68652, NM(370), SITE(99732)))); }) < 12.0)));
if ((free4_68715 && less(get(o_68652, NM(296), SITE(99733)), Value(0.3), 0))) {
(void)({ const Value t160227 = add(({ const Value t160226 = get(o_68652, NM(3076), SITE(99734)); truthy(t160226) ? t160226 : Value(0.0); }), dt_68612); set(o_68652, NM(3076), t160227, SITE(99735)); t160227; });
} else {
if (!free4_68715) {
(void)({ const double t160228 = 0.0; set(o_68652, NM(3076), Value(t160228), SITE(99736)); t160228; });
}
}
if (({ Value t160229 = get(o_68652, NM(3076), SITE(99737)); less(t160229, Value(G.PATIENCE_1763), 1); })) {
{
if (less(get(o_68652, NM(296), SITE(99738)), Value(1.5), 1)) {
(void)({ const double t160230 = (G.PATIENCE_1763 - 0.5); set(o_68652, NM(3076), Value(t160230), SITE(99739)); t160230; });
} else {
(void)(a2_68668 = Value(Jmax(num(a2_68668), 0.7)));
}
}
}
(void)(a2_68668 = ({ const Value t160231 = self; ({ const Value t160232[] = {o_68652, A3_68660, a2_68668, Value(gap3_68665), Value(m3_68658), Value((odd3_68664 && less(v_68614, Value((-0.3)), 1)))}; invoke(t160231, NM(3092), SITE(99740), t160232, uint32_t(6)); }); }));
}
if (less(get(o_68652, NM(370), SITE(99741)), Value(0.0), 1)) {
{
if (truthy(({ const Value t160235 = get(o_68652, NM(3066), SITE(99742)); !truthy(t160235) ? t160235 : ({ const Value t160234 = ({ const bool t160233 = less(get(o_68652, NM(81), SITE(99743)), Value(0.12), 0); t160233 ? Value(t160233) : get(o_68652, NM(776), SITE(99744)); }); truthy(t160234) ? t160234 : Value(m3_68658); }); }))) {
(void)({ const bool t160236 = false; set(o_68652, NM(3066), Value(t160236), SITE(99745)); t160236; });
}
(void)({ const bool t160238 = ((less(get(o_68652, NM(2986), SITE(99746)), Value(1.0), 1) && ({ Value t160237 = get(o_68652, NM(2207), SITE(99747)); !equal(t160237, ({ 0.0; undefined; })); })) || !!truthy(get(o_68652, NM(3066), SITE(99748)))); set(o_68652, NM(3093), Value(t160238), SITE(99749)); t160238; });
(void)({ const bool t160239 = equal(get(o_68652, NM(2986), SITE(99750)), Value(3.0)); set(o_68652, NM(1257), Value(t160239), SITE(99751)); t160239; });
}
}
if (truthy(({ const Value t160242 = ({ const bool t160241 = less(get(o_68652, NM(370), SITE(99752)), Value(0.0), 0); !t160241 ? Value(t160241) : ({ const Value t160240 = lengthOf(get(self, NM(3065), SITE(99753)), SITE(99754)); truthy(t160240) ? t160240 : get(o_68652, NM(3047), SITE(99755)); }); }); !truthy(t160242) ? t160242 : Value(less(get(q2_68655, NM(302), SITE(99756)), Value(2.0), 0)); }))) {
(void)(a2_68668 = ({ const Value t160243 = self; ({ const Value t160244[] = {o_68652, a2_68668, dt_68612}; invoke(t160243, NM(3094), SITE(99757), t160244, uint32_t(3)); }); }));
}
if (((less(get(o_68652, NM(370), SITE(99758)), Value(0.0), 1) && less(get(o_68652, NM(776), SITE(99759)), Value(0.0), 1)) && (({ Value t160245 = get(self, NM(502), SITE(99760)); (num(t160245) - num(get(self, NM(3095), SITE(99761)))); }) < 1.0))) {
(void)(a2_68668 = ({ const Value t160246 = self; ({ const Value t160247[] = {o_68652, a2_68668}; invoke(t160246, NM(3096), SITE(99762), t160247, uint32_t(2)); }); }));
}
(void)({ const Value t160248 = a2_68668; set(o_68652, NM(60), t160248, SITE(99763)); t160248; });
Value v0_68671 = get(o_68652, NM(296), SITE(99764));
(void)({ const double t160250 = Jmax(0.0, num(({ Value t160249 = get(o_68652, NM(296), SITE(99765)); add(t160249, Value((num(a2_68668) * num(dt_68612)))); }))); set(o_68652, NM(296), Value(t160250), SITE(99766)); t160250; });
if (truthy(({ const Value t160258 = ({ const Value t160257 = ({ const Value t160256 = ({ const Value t160253 = ({ const bool t160252 = ({ Value t160251 = get(o_68652, NM(2207), SITE(99767)); !equal(t160251, ({ 0.0; undefined; })); }); !t160252 ? Value(t160252) : get(o_68652, NM(20), SITE(99768)); }); !truthy(t160253) ? t160253 : Value(less(get(o_68652, NM(296), SITE(99769)), Value(0.7), 0)); }); !truthy(t160256) ? t160256 : Value((std::fabs(({ Value t160255 = get(o_68652, NM(2207), SITE(99770)); (num(t160255) - num((less(get(o_68652, NM(370), SITE(99774)), Value(0.0), 1) ? get(o_68652, NM(81), SITE(99771)) : ({ Value t160254 = get(o_68652, NM(81), SITE(99772)); add(t160254, get(q2_68655, NM(302), SITE(99773))); })))); })) > 0.06)); }); !truthy(t160257) ? t160257 : Value(less(lead_68661, Value(2.2), 1)); }); !truthy(t160258) ? t160258 : Value((bar4_68669 > 6.0)); }))) {
(void)({ const double t160260 = ({ Value t160259 = get(o_68652, NM(296), SITE(99775)); Jmax(num(t160259), Jmin(0.7, num(add(v0_68671, Value((1.5 * num(dt_68612))))))); }); set(o_68652, NM(296), Value(t160260), SITE(99776)); t160260; });
}
if (truthy(({ const bool t160264 = ({ Value t160261 = a2_68668; less(t160261, Value((truthy(get(o_68652, NM(834), SITE(99777))) ? (-0.6) : (-0.8))), 0); }); t160264 ? Value(t160264) : ({ const bool t160263 = less(get(o_68652, NM(296), SITE(99778)), Value(0.4), 0); !t160263 ? Value(t160263) : ({ const bool t160262 = less(lead_68661, Value(9.0), 0); t160262 ? Value(t160262) : get(o_68652, NM(1570), SITE(99779)); }); }); }))) {
{
(void)({ const Value t160266 = (less(get(o_68652, NM(296), SITE(99780)), Value(0.4), 0) ? Value(0.5) : ({ const Value t160265[] = {Value((0.35 + (((-num(a2_68668)) - 0.6) * 0.11))), Value(0.35), Value(1.0)}; call(G.clamp4_264, undefined, t160265, uint32_t(3)); })); set(o_68652, NM(392), t160266, SITE(99781)); t160266; });
(void)({ const double t160267 = 0.35; set(o_68652, NM(761), Value(t160267), SITE(99782)); t160267; });
}
} else {
if ((({ const Value t160268 = o_68652; const Value t160270 = get(t160268, NM(761), SITE(99783)); const double t160271 = (num(t160270) - num(dt_68612)); set(t160268, NM(761), Value(t160271), SITE(99784)); t160271; }) <= 0.0)) {
(void)({ const double t160272 = 0.0; set(o_68652, NM(392), Value(t160272), SITE(99785)); t160272; });
}
}
double ds_68672 = (({ Value t160273 = get(o_68652, NM(296), SITE(99786)); (num(t160273) * num(get(o_68652, NM(370), SITE(99787)))); }) * num(dt_68612));
if (equal(get(o_68652, NM(3068), SITE(99788)), Value(2.0))) {
{
(void)(ds_68672 = ((-0.6) * num(dt_68612)));
(void)({ const double t160274 = 0.0; set(o_68652, NM(296), Value(t160274), SITE(99789)); t160274; });
}
}
if (equal(whoLead_68663, self)) {
{
if ((((gap3_68665 < 0.6) && (gap3_68665 > (-3.0))) && !truthy(({ const Value t160275 = get(self, NM(3015), SITE(99790)); ({ const Value t160276[] = {o_68652}; invoke(t160275, NM(159), SITE(99791), t160276, uint32_t(1)); }); })))) {
(void)(ds_68672 = ({ double t160277 = ds_68672; Jmin(t160277, Jmax(0.0, (num(v_68614) * num(dt_68612)))); }));
}
}
} else {
if ((((less(lead_68661, Value(0.8), 0) && less(lead_68661, Value((-2.5)), 1)) && !truthy(get(o_68652, NM(225), SITE(99792)))) && (std::fabs(({ Value t160278 = get(whoLead_68663, NM(81), SITE(99793)); (num(t160278) - num(get(o_68652, NM(81), SITE(99794)))); })) < 0.5))) {
{
double m__68716 = Jmax(0.0, ({ double t160279 = (num(lv_68662) * num(dt_68612)); (t160279 + ((num(lead_68661) - 0.8) * 0.2)); }));
if ((std::fabs(ds_68672) > m__68716)) {
{
(void)(ds_68672 = (m__68716 * num(get(o_68652, NM(370), SITE(99795)))));
(void)({ const double t160283 = ({ Value t160282 = get(o_68652, NM(296), SITE(99796)); Jmin(num(t160282), ({ Value t160281 = lv_68662; Jmax(num(t160281), ({ Value t160280 = get(o_68652, NM(296), SITE(99797)); (num(t160280) - (9.0 * num(dt_68612))); })); })); }); set(o_68652, NM(296), Value(t160283), SITE(99798)); t160283; });
}
}
}
}
}
if (((less(v_68614, Value((-0.3)), 0) && less(get(o_68652, NM(370), SITE(99799)), Value(0.0), 1)) && less(s2_68613, get(o_68652, NM(103), SITE(99800)), 1))) {
{
(void)({ const Value t160286 = ({ const Value t160284 = get(self, NM(3015), SITE(99801)); ({ const Value t160285[] = {o_68652, A3_68660, Value(gap3_68665), v_68614}; invoke(t160284, NM(158), SITE(99802), t160285, uint32_t(4)); }); }); set(o_68652, NM(3048), t160286, SITE(99803)); t160286; });
if (less(get(o_68652, NM(3048), SITE(99804)), Value(0.0), 0)) {
{
(void)(ds_68672 = ({ double t160287 = ds_68672; Jmin(t160287, (num(get(o_68652, NM(3048), SITE(99805))) * num(dt_68612))); }));
(void)({ const double t160289 = Jmax(0.0, ({ Value t160288 = get(o_68652, NM(296), SITE(99806)); (num(t160288) - (9.0 * num(dt_68612))); })); set(o_68652, NM(296), Value(t160289), SITE(99807)); t160289; });
}
}
}
} else {
(void)({ const double t160290 = 0.0; set(o_68652, NM(3048), Value(t160290), SITE(99808)); t160290; });
}
if (less(get(o_68652, NM(370), SITE(99809)), Value(0.0), 1)) {
{
if ((ds_68672 < 0.0)) {
{
(void)(ds_68672 = ({ double t160293 = ds_68672; Jmax(t160293, Jmin(0.0, ({ Value t160292 = ({ const Value t160291 = get(o_68652, NM(3064), SITE(99810)); truthy(t160291) ? t160291 : Value(0.0); }); (num(t160292) - G.BACK_1728); }))); }));
(void)({ const double t160296 = ({ Value t160295 = ({ const Value t160294 = get(o_68652, NM(3064), SITE(99811)); truthy(t160294) ? t160294 : Value(0.0); }); (num(t160295) - ds_68672); }); set(o_68652, NM(3064), Value(t160296), SITE(99812)); t160296; });
}
} else {
if ((less(get(o_68652, NM(296), SITE(99813)), Value(3.0), 1) && (gap3_68665 > 15.0))) {
(void)({ const double t160297 = 0.0; set(o_68652, NM(3064), Value(t160297), SITE(99814)); t160297; });
}
}
}
}
if (({ Value t160298 = get(o_68652, NM(296), SITE(99815)); less(t160298, Value((num(v0_68671) - (9.4 * num(dt_68612)))), 0); })) {
(void)({ const double t160299 = (num(v0_68671) - (9.4 * num(dt_68612))); set(o_68652, NM(296), Value(t160299), SITE(99816)); t160299; });
}
(void)({ const Value t160300 = o_68652; const Value t160302 = get(t160300, NM(103), SITE(99817)); const Value t160303 = add(t160302, Value(ds_68672)); set(t160300, NM(103), t160303, SITE(99818)); t160303; });
(void)({ const Value t160304 = o_68652; const Value t160306 = get(t160304, NM(374), SITE(99819)); const Value t160307 = add(t160306, Value(({ double t160308 = ds_68672; (t160308 * num(get(o_68652, NM(370), SITE(99820)))); }))); set(t160304, NM(374), t160307, SITE(99821)); t160307; });
(void)({ const Value t160309 = self; ({ const Value t160310[] = {o_68652, dt_68612, s2_68613, v_68614, made(SHAPE(1670), {want2_68659, lead_68661, lv_68662, Value(odd3_68664), Value(gap3_68665), Value(idler_68625), Value(inLane2_68629), hold4_68626, Value(me_68627), Value(m3_68658), q2_68655, N8_68657, whoLead_68663})}; invoke(t160309, NM(685), SITE(99822), t160310, uint32_t(5)); }); });
bool dodge_68673 = ((less(get(o_68652, NM(370), SITE(99823)), Value(0.0), 0) && less(get(q2_68655, NM(126), SITE(99824)), Value(1.5), 0)) && ((((less(get(self, NM(143), SITE(99825)), Value(0.3), 1) && less(N1_68632, Value(2.0), 0)) || (equal(get(self, NM(792), SITE(99826)), Value(1.0)) && less(N1_68632, Value(2.0), 0))) && ({ Value t160312 = get(o_68652, NM(103), SITE(99827)); less(t160312, Value((({ double t160311 = (num(s2_68613) - me_68627); (t160311 - (num(get(o_68652, NM(85), SITE(99828))) / 2.0)); }) - 4.0)), 1); })) && ({ double t160313 = (num(get(o_68652, NM(103), SITE(99829))) - num(s2_68613)); (t160313 < (90.0 + (num(add(Value(Jmax(0.0, num(v_68614))), get(o_68652, NM(296), SITE(99830)))) * 3.0))); })));
(void)({ const double t160314 = Jmax(0.0, (num(get(o_68652, NM(66), SITE(99831))) - num(dt_68612))); set(o_68652, NM(66), Value(t160314), SITE(99832)); t160314; });
(void)({ const double t160321 = ({ Value t160320 = get(o_68652, NM(66), SITE(99833)); Jmax(num(t160320), (truthy(({ const bool t160319 = (dodge_68673 && less(get(o_68652, NM(103), SITE(99834)), s2_68613, 1)); !t160319 ? Value(t160319) : ({ const Value t160315 = self; ({ const Value t160316[] = {o_68652, Value(({ double t160318 = ({ double t160317 = ((num(get(o_68652, NM(103), SITE(99835))) - num(s2_68613)) - me_68627); (t160317 - (num(get(o_68652, NM(85), SITE(99836))) / 2.0)); }); (t160318 / Jmax(2.0, num(add(Value(Jmax(0.0, num(v_68614))), get(o_68652, NM(296), SITE(99837)))))); }))}; invoke(t160315, NM(2998), SITE(99838), t160316, uint32_t(2)); }); }); })) ? 0.4 : 0.0)); }); set(o_68652, NM(399), Value(t160321), SITE(99839)); t160321; });
bool wide4_68674 = (((((idler_68625 && !odd3_68664) && less(get(o_68652, NM(370), SITE(99840)), Value(0.0), 1)) && equal(get(o_68652, NM(776), SITE(99841)), Value(0.0))) && (gap3_68665 > ((-num(get(o_68652, NM(85), SITE(99842)))) - 8.0))) && (gap3_68665 < (m3_68658 ? (90.0 + (num(get(o_68652, NM(296), SITE(99843))) * 5.0)) : 90.0)));
if (((less(get(o_68652, NM(2454), SITE(99844)), Value(0.0), 1) && equal(get(o_68652, NM(776), SITE(99845)), Value(1.0))) && less(get(o_68652, NM(81), SITE(99846)), Value(0.3), 0))) {
{
(void)({ const double t160322 = 0.0; set(o_68652, NM(776), Value(t160322), SITE(99847)); t160322; });
(void)({ const double t160323 = 0.0; set(o_68652, NM(2517), Value(t160323), SITE(99848)); t160323; });
}
}
if ((((((wide4_68674 && m3_68658) && !truthy(get(o_68652, NM(225), SITE(99849)))) && less(lead_68661, Value(20.0), 1)) && less(get(({ const Value t160324 = self; ({ const Value t160325[] = {o_68652, Value(1.0), G.F25_1766}; invoke(t160324, NM(256), SITE(99850), t160325, uint32_t(3)); }); }), NM(149), SITE(99851)), Value(15.0), 1)) && ({ Value t160330 = get(G.F25_1766, NM(158), SITE(99852)); less(t160330, Value((20.0 + (({ Value t160329 = get(G.F25_1766, NM(3074), SITE(99857)); less(t160329, get(o_68652, NM(296), SITE(99858)), 1); }) ? ({ double t160328 = (({ Value t160326 = get(G.F25_1766, NM(3074), SITE(99853)); (num(t160326) - num(get(o_68652, NM(296), SITE(99854)))); }) * 1.4); (t160328 + (Jpow(({ Value t160327 = get(G.F25_1766, NM(3074), SITE(99855)); (num(t160327) - num(get(o_68652, NM(296), SITE(99856)))); }), 2.0) / 3.6)); }) : 0.0))), 1); }))) {
{
(void)({ const double t160331 = 1.0; set(o_68652, NM(776), Value(t160331), SITE(99859)); t160331; });
(void)({ const double t160332 = 0.0; set(o_68652, NM(2517), Value(t160332), SITE(99860)); t160332; });
}
}
if ((((((m3_68658 && less(get(o_68652, NM(370), SITE(99861)), Value(0.0), 1)) && ({ Value t160333 = get(o_68652, NM(776), SITE(99862)); less(t160333, Value((num(get(o_68652, NM(81), SITE(99863))) - 0.35)), 0); })) && inLane2_68629) && less(s2_68613, get(o_68652, NM(103), SITE(99864)), 0)) && (std::fabs(({ Value t160334 = get(self, NM(143), SITE(99865)); (num(t160334) - num(get(o_68652, NM(776), SITE(99866)))); })) < 0.7))) {
{
double g_68717 = ({ double t160336 = (num(get(o_68652, NM(103), SITE(99867))) - num(s2_68613)); (t160336 - (num(({ Value t160335 = get(o_68652, NM(85), SITE(99868)); add(t160335, get(self, NM(85), SITE(99869))); })) / 2.0)); }); double dv3_68718 = (num(v_68614) - num(get(o_68652, NM(296), SITE(99870))));
if ((g_68717 < (3.0 + (Jmax(0.0, dv3_68718) * 1.9)))) {
{
(void)({ const double t160338 = ({ double t160337 = (num(N8_68657) - 1.0); Jmin(t160337, std::ceil((num(get(o_68652, NM(81), SITE(99871))) - 0.3))); }); set(o_68652, NM(776), Value(t160338), SITE(99872)); t160338; });
(void)({ const double t160339 = 0.0; set(o_68652, NM(2517), Value(t160339), SITE(99873)); t160339; });
(void)({ const double t160340 = 1.2; set(o_68652, NM(1038), Value(t160340), SITE(99874)); t160340; });
}
}
}
}
(void)({ const Value t160341 = get(self, NM(3015), SITE(99875)); ({ const Value t160342[] = {o_68652}; invoke(t160341, NM(3099), SITE(99876), t160342, uint32_t(1)); }); });
if (!odd3_68664) {
{
Value r4_68719 = ({ const Value t160343 = get(self, NM(15), SITE(99877)); ({ const Value t160344[] = {o_68652, dt_68612, lead_68661, whoLead_68663, want2_68659}; invoke(t160343, NM(681), SITE(99878), t160344, uint32_t(5)); }); });
if (!equal(r4_68719, null)) {
{
(void)({ const Value t160345 = r4_68719; set(o_68652, NM(2207), t160345, SITE(99879)); t160345; });
(void)({ const double t160346 = 0.2; set(o_68652, NM(2984), Value(t160346), SITE(99880)); t160346; });
(void)({ const bool t160347 = false; set(o_68652, NM(1224), Value(t160347), SITE(99881)); t160347; });
}
}
}
}
bool slip3_68675 = ({ Value t160348 = get(o_68652, NM(2207), SITE(99882)); !equal(t160348, ({ 0.0; undefined; })); }); Value base11_68676 = ({ const Value t160349 = self; ({ const Value t160350[] = {o_68652, get(o_68652, NM(776), SITE(99883)), q2_68655}; invoke(t160349, NM(715), SITE(99884), t160350, uint32_t(3)); }); }); Value stays2_68677 = ({ const bool t160354 = ((!slip3_68675 && !odd3_68664) && less((less(get(o_68652, NM(370), SITE(99888)), Value(0.0), 1) ? get(o_68652, NM(81), SITE(99885)) : ({ Value t160351 = get(o_68652, NM(81), SITE(99886)); add(t160351, get(q2_68655, NM(302), SITE(99887))); })), Value((-0.25)), 0)); !t160354 ? Value(t160354) : ({ const Value t160352 = l_68628; ({ const Value t160353[] = {Value(function(w10712, "", 1, {o_68652, q2_68655}, 2))}; invoke(t160352, NM(73), SITE(99889), t160353, uint32_t(1)); }); }); }); Value side8_68678 = (truthy(stays2_68677) ? get(o_68652, NM(81), SITE(99890)) : (slip3_68675 ? (less(get(o_68652, NM(370), SITE(99894)), Value(0.0), 1) ? get(o_68652, NM(2207), SITE(99891)) : Value(({ Value t160355 = get(o_68652, NM(2207), SITE(99892)); (num(t160355) - num(get(q2_68655, NM(302), SITE(99893)))); }))) : (less(get(o_68652, NM(370), SITE(99910)), Value(0.0), 0) ? ((dodge_68673 && !equal(get(o_68652, NM(152), SITE(99896)), TX(2164))) ? Value((num(base11_68676) - Jmin(0.24, (Jmax(0.0, ({ Value t160357 = add(Value(1.9), get(q2_68655, NM(57), SITE(99895))); (num(t160357) - num(({ const Value t160356[] = {o_68652}; call(G.halfOf_1700, undefined, t160356, uint32_t(1)); }))); })) / 3.7)))) : base11_68676) : ((less(get(o_68652, NM(2454), SITE(99908)), Value(0.0), 1) && equal(get(o_68652, NM(776), SITE(99909)), Value(0.0))) ? Value((less(get(q2_68655, NM(203), SITE(99897)), Value(1.5), 1) ? (-0.78) : (-0.55))) : (((wide4_68674 && !m3_68658) || (((less(base11_68676, Value(0.0), 0) && less(get(self, NM(143), SITE(99906)), Value((-0.2)), 0)) && (gap3_68665 > ((-num(get(o_68652, NM(85), SITE(99907)))) - 12.0))) && (gap3_68665 < 70.0))) ? ((m3_68658 || less(get(o_68652, NM(370), SITE(99903)), Value(0.0), 0)) ? Value((truthy(({ const Value t160358 = self; ({ const Value t160359[] = {o_68652}; invoke(t160358, NM(735), SITE(99899), t160359, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_68655, NM(1422), SITE(99898)))))) : 0.1)) : ({ const Value t160360 = self; ({ const Value t160361[] = {o_68652, Value((truthy(({ const Value t160362 = self; ({ const Value t160363[] = {o_68652}; invoke(t160362, NM(735), SITE(99901), t160363, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_68655, NM(1422), SITE(99900)))))) : 0.1))}; invoke(t160360, NM(245), SITE(99902), t160361, uint32_t(2)); }); })) : ((less(get(o_68652, NM(2958), SITE(99904)), Value(0.0), 1) && equal(get(o_68652, NM(776), SITE(99905)), Value(0.0))) ? Value((-0.3)) : base11_68676)))))); Value to2_68679 = ({ const Value t160367 = (less(side8_68678, Value((num(base11_68676) - (equal(get(o_68652, NM(152), SITE(99914)), TX(2164)) ? 0.05 : 0.2))), 0) ? Value(Jmax(num(side8_68678), Jmin(num(base11_68676), ({ Value t160366 = ({ const Value t160364 = self; ({ const Value t160365[] = {o_68652}; invoke(t160364, NM(673), SITE(99911), t160365, uint32_t(1)); }); }); (num(t160366) - num((less(get(o_68652, NM(370), SITE(99913)), Value(0.0), 1) ? Value(0.0) : get(q2_68655, NM(302), SITE(99912))))); })))) : side8_68678); set(o_68652, NM(428), t160367, SITE(99915)); t160367; }); Value rate_68680 = ((({ Value t160372 = get(o_68652, NM(2987), SITE(99928)); !equal(t160372, ({ 0.0; undefined; })); }) && slip3_68675) ? ({ const Value t160368 = get(get(self, NM(1512), SITE(99916)), NM(846), SITE(99917)); ({ const Value t160369[] = {o_68652}; invoke(t160368, NM(1715), SITE(99918), t160369, uint32_t(1)); }); }) : Value((slip3_68675 ? ({ double t160370 = (truthy(get(o_68652, NM(1224), SITE(99919))) ? 1.25 : 0.8); Jmin(t160370, (truthy(get(o_68652, NM(1224), SITE(99922))) ? (0.1 + (num(get(o_68652, NM(296), SITE(99920))) * 0.14)) : (0.32 + (num(get(o_68652, NM(296), SITE(99921))) * 0.1)))); }) : ({ double t160371 = (odd3_68664 ? 1.3 : (less(get(o_68652, NM(2454), SITE(99924)), Value(0.0), 1) ? 1.1 : (truthy(get(o_68652, NM(2977), SITE(99923))) ? 0.85 : 0.7))); Jmin(t160371, ((dodge_68673 && less(get(o_68652, NM(296), SITE(99927)), Value(0.05), 1)) ? Jmax(0.3, (0.05 + (num(get(o_68652, NM(296), SITE(99925))) * 0.14))) : (0.05 + (num(get(o_68652, NM(296), SITE(99926))) * 0.14)))); })))); double turn8_68681 = (truthy(({ const Value t160373 = get(o_68652, NM(2986), SITE(99937)); !truthy(t160373) ? t160373 : Value((slip3_68675 || ((equal(get(o_68652, NM(2986), SITE(99938)), Value(1.0)) && less(get(o_68652, NM(296), SITE(99939)), Value(2.0), 0)) && (gap3_68665 < 14.0)))); })) ? ((less(get(o_68652, NM(2986), SITE(99929)), Value(3.0), 0) && (!slip3_68675 || less(to2_68679, add(get(o_68652, NM(81), SITE(99930)), Value(0.05)), 1))) ? (-1.0) : 0.0) : (((((!slip3_68675 && !dodge_68673) && (less(get(o_68652, NM(370), SITE(99932)), Value(0.0), 1) || m3_68658)) && !((less(get(o_68652, NM(81), SITE(99933)), Value((-0.12)), 0) && less(get(o_68652, NM(370), SITE(99934)), Value(0.0), 1)) && less(to2_68679, get(o_68652, NM(81), SITE(99935)), 1))) && (std::fabs((num(to2_68679) - num(get(o_68652, NM(81), SITE(99936))))) > 0.1)) ? (less(to2_68679, get(o_68652, NM(81), SITE(99931)), 1) ? (-1.0) : 1.0) : 0.0));
if (!slip3_68675) {
(void)({ const bool t160374 = false; set(o_68652, NM(20), Value(t160374), SITE(99940)); t160374; });
}
(void)({ const Value t160376 = (truthy(({ const double t160375 = turn8_68681; !truthy(t160375) ? Value(t160375) : Value(equal(Value(turn8_68681), get(o_68652, NM(653), SITE(99942)))); })) ? add(get(o_68652, NM(1986), SITE(99941)), dt_68612) : Value(0.0)); set(o_68652, NM(1986), t160376, SITE(99943)); t160376; });
(void)({ const double t160381 = (truthy(({ const Value t160380 = ({ const Value t160379 = ({ const double t160377 = turn8_68681; !truthy(t160377) ? Value(t160377) : Value(!equal(Value(turn8_68681), get(o_68652, NM(653), SITE(99944)))); }); !truthy(t160379) ? t160379 : Value((std::fabs(num(({ const Value t160378 = get(o_68652, NM(786), SITE(99945)); truthy(t160378) ? t160378 : Value(0.0); }))) > 0.03)); }); !truthy(t160380) ? t160380 : Value(!less(get(o_68652, NM(2454), SITE(99946)), Value(0.0), 1)); })) ? 0.0 : turn8_68681); set(o_68652, NM(653), Value(t160381), SITE(99947)); t160381; });
if (truthy(({ const Value t160388 = ({ const Value t160387 = ({ const Value t160386 = ({ const Value t160385 = ({ const Value t160384 = ({ const Value t160383 = ({ const double t160382 = turn8_68681; !truthy(t160382) ? Value(t160382) : Value(less(get(o_68652, NM(1986), SITE(99948)), Value(1.0), 0)); }); !truthy(t160383) ? t160383 : Value(less(get(o_68652, NM(370), SITE(99949)), Value(0.0), 1)); }); !truthy(t160384) ? t160384 : Value((m3_68658 || (turn8_68681 > 0.0))); }); !truthy(t160385) ? t160385 : Value(!odd3_68664); }); !truthy(t160386) ? t160386 : Value(!truthy(get(o_68652, NM(225), SITE(99950)))); }); !truthy(t160387) ? t160387 : Value((std::fabs((num(to2_68679) - num(get(o_68652, NM(81), SITE(99951))))) > 0.6)); }); !truthy(t160388) ? t160388 : Value((std::fabs((num(to2_68679) - num(get(o_68652, NM(776), SITE(99952))))) < 0.1)); }))) {
{
Value B14_68722 = ({ const Value t160389 = self; ({ const Value t160390[] = {o_68652, to2_68679, G.F25_1766}; invoke(t160389, NM(256), SITE(99953), t160390, uint32_t(3)); }); });
if ((({ Value t160392 = get(B14_68722, NM(158), SITE(99954)); less(t160392, Value((2.0 + (Jmax(0.0, ({ Value t160391 = get(B14_68722, NM(3074), SITE(99955)); (num(t160391) - num(get(o_68652, NM(296), SITE(99956)))); })) * 2.4))), 0); }) || less(get(B14_68722, NM(149), SITE(99957)), Value(1.0), 0))) {
{
(void)({ const double t160394 = Jmax(0.0, ({ double t160393 = (num(N8_68657) - 1.0); Jmin(t160393, Jround(num(get(o_68652, NM(81), SITE(99958))))); })); set(o_68652, NM(776), Value(t160394), SITE(99959)); t160394; });
(void)({ const double t160395 = 0.0; set(o_68652, NM(2517), Value(t160395), SITE(99960)); t160395; });
(void)({ const double t160396 = 0.0; set(o_68652, NM(1986), Value(t160396), SITE(99961)); t160396; });
}
}
}
}
Value at0_68682 = get(o_68652, NM(81), SITE(99962)); Value V0_68683 = ({ const Value t160397 = get(o_68652, NM(786), SITE(99963)); truthy(t160397) ? t160397 : Value(0.0); }); bool wall6_68684 = ((less(add(at0_68682, (less(get(o_68652, NM(370), SITE(99965)), Value(0.0), 0) ? get(q2_68655, NM(302), SITE(99964)) : Value(0.0))), Value((-0.12)), 0) && less(to2_68679, add(at0_68682, Value(0.03)), 1)) && ({ Value t160400 = add(at0_68682, (less(get(o_68652, NM(370), SITE(99967)), Value(0.0), 0) ? get(q2_68655, NM(302), SITE(99966)) : Value(0.0))); less(t160400, ({ const Value t160398 = self; ({ const Value t160399[] = {o_68652}; invoke(t160398, NM(673), SITE(99968), t160399, uint32_t(1)); }); }), 0); }));
if (less(get(o_68652, NM(1038), SITE(99969)), Value(0.0), 1)) {
(void)({ const Value t160401 = o_68652; const Value t160403 = get(t160401, NM(1038), SITE(99970)); const double t160404 = (num(t160403) - num(dt_68612)); set(t160401, NM(1038), Value(t160404), SITE(99971)); t160404; });
}
Value go4_68685 = ({ const Value t160407 = ({ const Value t160406 = ({ const bool t160405 = (((((((!truthy(turn8_68681) || less(get(o_68652, NM(2986), SITE(99972)), Value(1.0), 1)) || less(get(o_68652, NM(1038), SITE(99973)), Value(0.0), 1)) || (less(to2_68679, Value(0.2), 1) && less(to2_68679, Value(0.4), 0))) || (((less(to2_68679, Value(0.0), 3) && less(to2_68679, Value(0.4), 0)) && less(at0_68682, Value(0.5), 0)) && less(get(o_68652, NM(370), SITE(99974)), Value(0.0), 1))) || less(get(o_68652, NM(1986), SITE(99975)), Value(1.0), 3)) || less(get(o_68652, NM(2454), SITE(99976)), Value(0.0), 1)) || odd3_68664); t160405 ? Value(t160405) : get(o_68652, NM(822), SITE(99977)); }); truthy(t160406) ? t160406 : get(o_68652, NM(2957), SITE(99978)); }); truthy(t160407) ? t160407 : Value(equal(get(o_68652, NM(152), SITE(99979)), TX(2164))); }); double lo_68686 = (less(get(o_68652, NM(370), SITE(99981)), Value(0.0), 0) ? (-num(get(q2_68655, NM(302), SITE(99980)))) : 0.0); Value mid6_68687 = (truthy(go4_68685) ? to2_68679 : ({ const Value t160408[] = {Value(Jround(num(get(o_68652, NM(81), SITE(99982))))), Value(lo_68686), Value(((lo_68686 + Jmax(1.0, num(N8_68657))) - 1.0))}; call(G.clamp4_264, undefined, t160408, uint32_t(3)); })); bool sets2_68688 = ((!truthy(go4_68685) && (std::fabs((num(to2_68679) - num(mid6_68687))) > 0.5)) && (({ double t160409 = (num(mid6_68687) - num(get(o_68652, NM(81), SITE(99983)))); (t160409 * (num(to2_68679) - num(get(o_68652, NM(81), SITE(99984))))); }) > 0.02));
(void)({ const Value t160410 = self; ({ const Value t160411[] = {o_68652, (sets2_68688 ? mid6_68687 : to2_68679), Value((truthy(({ const Value t160412 = go4_68685; truthy(t160412) ? t160412 : Value(sets2_68688); })) ? 1.0 : 0.0)), dt_68612, (wall6_68684 ? Value(1.25) : rate_68680), (truthy(({ const bool t160416 = wall6_68684; t160416 ? Value(t160416) : ({ const bool t160415 = slip3_68675; !t160415 ? Value(t160415) : ({ const bool t160414 = ({ Value t160413 = get(o_68652, NM(2987), SITE(99987)); !equal(t160413, ({ 0.0; undefined; })); }); t160414 ? Value(t160414) : get(o_68652, NM(1224), SITE(99988)); }); }); })) ? Value(2.0) : Value(((((slip3_68675 || dodge_68673) || odd3_68664) || less(get(o_68652, NM(2454), SITE(99985)), Value(0.0), 1)) || less(get(o_68652, NM(1038), SITE(99986)), Value(0.0), 1))))}; invoke(t160410, NM(2613), SITE(99989), t160411, uint32_t(6)); }); });
if (truthy(({ const bool t160419 = (less(get(o_68652, NM(370), SITE(99990)), Value(0.0), 1) && !equal(get(o_68652, NM(81), SITE(99991)), at0_68682)); !t160419 ? Value(t160419) : ({ const Value t160417 = get(self, NM(3015), SITE(99992)); ({ const Value t160418[] = {o_68652, at0_68682}; invoke(t160417, NM(432), SITE(99993), t160418, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t160420 = at0_68682; set(o_68652, NM(81), t160420, SITE(99994)); t160420; });
(void)({ const double t160421 = 0.0; set(o_68652, NM(786), Value(t160421), SITE(99995)); t160421; });
}
}
if (!equal(get(o_68652, NM(81), SITE(99996)), at0_68682)) {
{
for (Walk t160422(l_68628); t160422.next();) { Value q3_68723 = t160422.now();
if ((((!equal(q3_68723, o_68652) && ({ Value t160423 = get(q3_68723, NM(370), SITE(99997)); equal(t160423, get(o_68652, NM(370), SITE(99998))); })) && !truthy(get(q3_68723, NM(780), SITE(99999)))) && ({ double t160426 = std::fabs(({ Value t160424 = get(q3_68723, NM(103), SITE(100000)); (num(t160424) - num(get(o_68652, NM(103), SITE(100001)))); })); (t160426 < ((num(({ Value t160425 = get(q3_68723, NM(85), SITE(100002)); add(t160425, get(o_68652, NM(85), SITE(100003))); })) / 2.0) + 0.4)); }))) {
{
double n3_68724 = std::fabs(({ Value t160427 = get(o_68652, NM(81), SITE(100004)); (num(t160427) - num(get(q3_68723, NM(81), SITE(100005)))); })); double W_2_68725 = Jmax(0.5, num(({ Value t160436 = ({ double t160433 = (num(add(({ Value t160430 = ({ const Value t160428[] = {o_68652}; call(G.halfOf_1700, undefined, t160428, uint32_t(1)); }); add(t160430, ({ const Value t160429[] = {q3_68723}; call(G.halfOf_1700, undefined, t160429, uint32_t(1)); })); }), Value(0.05))) / 3.7); add(Value(t160433), ({ const Value t160431 = self; ({ const Value t160432[] = {o_68652}; invoke(t160431, NM(2436), SITE(100006), t160432, uint32_t(1)); }); })); }); add(t160436, ({ const Value t160434 = self; ({ const Value t160435[] = {q3_68723}; invoke(t160434, NM(2436), SITE(100007), t160435, uint32_t(1)); }); })); }))); double F_2_68726 = ({ double t160438 = (G.FIRMER_1705 * 1.15); (t160438 * num(({ const Value t160437[] = {o_68652, Value(2.0)}; call(G.sway_1706, undefined, t160437, uint32_t(2)); }))); });
if ((n3_68724 >= std::fabs((num(at0_68682) - num(get(q3_68723, NM(81), SITE(100008))))))) {
continue;
}
if ((n3_68724 < W_2_68725)) {
{
(void)({ const Value t160439 = at0_68682; set(o_68652, NM(81), t160439, SITE(100009)); t160439; });
(void)({ const double t160440 = 0.0; set(o_68652, NM(786), Value(t160440), SITE(100010)); t160440; });
break;
}
}
if (((({ Value t160443 = ({ const Value t160441 = get(o_68652, NM(786), SITE(100011)); truthy(t160441) ? t160441 : Value(0.0); }); (num(t160443) * ({ Value t160442 = get(q3_68723, NM(81), SITE(100012)); (num(t160442) - num(get(o_68652, NM(81), SITE(100013)))); })); }) > 0.0) && ((n3_68724 - (({ Value t160444 = get(o_68652, NM(786), SITE(100014)); (num(t160444) * num(get(o_68652, NM(786), SITE(100015)))); }) / (2.0 * F_2_68726))) < W_2_68725))) {
{
double w2_68727 = Jsign(num(get(o_68652, NM(786), SITE(100016)))); double k_68728 = Jmax(0.0, ({ double t160445 = Jmax((num(V0_68683) * w2_68727), 0.0); (t160445 - (F_2_68726 * num(dt_68612))); }));
if (((num(get(o_68652, NM(786), SITE(100017))) * w2_68727) > k_68728)) {
(void)({ const double t160446 = (w2_68727 * k_68728); set(o_68652, NM(786), Value(t160446), SITE(100018)); t160446; });
}
}
}
}
}
}
}
}
if (less(dt_68612, Value(0.0), 1)) {
(void)({ const Value t160452 = ({ Value t160451 = ({ const Value t160447 = get(o_68652, NM(1300), SITE(100019)); truthy(t160447) ? t160447 : Value(0.0); }); add(t160451, Value(({ double t160450 = ({ double t160449 = (((num(get(o_68652, NM(81), SITE(100020))) - num(at0_68682)) / num(dt_68612)) * 3.7); (t160449 - num(({ const Value t160448 = get(o_68652, NM(1300), SITE(100021)); truthy(t160448) ? t160448 : Value(0.0); }))); }); (t160450 * Jmin(1.0, (num(dt_68612) * 8.0))); }))); }); set(o_68652, NM(1300), t160452, SITE(100022)); t160452; });
}
(void)({ const Value t160453 = (((slip3_68675 && less(get(o_68652, NM(2207), SITE(100026)), Value((-0.4)), 0)) && !truthy(get(o_68652, NM(20), SITE(100027)))) ? TX(11850) : (less(get(o_68652, NM(2454), SITE(100025)), Value(0.0), 1) ? TX(11851) : (((((dodge_68673 || slip3_68675) || less(get(o_68652, NM(2958), SITE(100024)), Value(0.0), 1)) || (less(to2_68679, Value(0.2), 1) && less(to2_68679, Value(0.4), 0))) || (less(base11_68676, Value(0.0), 0) && less(to2_68679, base11_68676, 1))) ? TX(11852) : (truthy(get(o_68652, NM(776), SITE(100023))) ? TX(11853) : TX(2))))); set(o_68652, NM(2292), t160453, SITE(100028)); t160453; });
}
} }
(void)({ const double t160455 = Jmax(0.0, (num(({ const Value t160454 = get(self, NM(1127), SITE(100029)); truthy(t160454) ? t160454 : Value(0.0); })) - num(dt_68612))); set(self, NM(1127), Value(t160455), SITE(100030)); t160455; });
(void)({ const double t160457 = Jmax(0.0, (num(({ const Value t160456 = get(self, NM(1123), SITE(100031)); truthy(t160456) ? t160456 : Value(0.0); })) - num(dt_68612))); set(self, NM(1123), Value(t160457), SITE(100032)); t160457; });
if (!truthy(calm2_68621)) {
(void)({ const Value t160458 = get(self, NM(1446), SITE(100033)); ({ const Value t160459[] = {dt_68612, s2_68613, v_68614, here3_68615, made(SHAPE(1671), {get(st6_68620, NM(442), SITE(100034)), get(st6_68620, NM(1511), SITE(100035)), Value(idler_68625)})}; invoke(t160458, NM(681), SITE(100036), t160459, uint32_t(5)); }); });
}
(void)({ const Value t160462 = ({ const Value t160460 = self; ({ const Value t160461[] = {s2_68613, v_68614, st6_68620, (multi_68633 ? N1_68632 : Value(1.0))}; invoke(t160460, NM(2526), SITE(100037), t160461, uint32_t(4)); }); }); set(self, NM(792), t160462, SITE(100038)); t160462; });
if (truthy(({ const Value t160464 = ({ const Value t160463 = get(self, NM(271), SITE(100039)); !truthy(t160463) ? t160463 : Value(less(get(self, NM(792), SITE(100040)), Value(0.0), 0)); }); !truthy(t160464) ? t160464 : Value(!truthy(get(st6_68620, NM(442), SITE(100041)))); }))) {
(void)({ const double t160468 = ({ Value t160467 = get(self, NM(792), SITE(100042)); Jmax(num(t160467), num(({ const Value t160465 = self; ({ const Value t160466[] = {s2_68613, v_68614}; invoke(t160465, NM(640), SITE(100043), t160466, uint32_t(2)); }); }))); }); set(self, NM(792), Value(t160468), SITE(100044)); t160468; });
}
if (((less(get(self, NM(143), SITE(100045)), Value(1.2), 1) && less(get(self, NM(792), SITE(100046)), Value(1.5), 0)) && !truthy(get(get(self, NM(1512), SITE(100047)), NM(220), SITE(100048))))) {
{
for (Walk t160469(l_68628); t160469.next();) { Value q2_68729 = t160469.now();
if ((((less(get(q2_68729, NM(370), SITE(100049)), Value(0.0), 1) && !truthy(get(q2_68729, NM(780), SITE(100050)))) && less(get(q2_68729, NM(81), SITE(100051)), Value(0.45), 1)) && less(get(q2_68729, NM(81), SITE(100052)), Value(1.55), 0))) {
{
double d_68730 = (num(get(q2_68729, NM(103), SITE(100053))) - num(s2_68613)); double g_68731 = (std::fabs(d_68730) - (num(({ Value t160470 = get(q2_68729, NM(85), SITE(100054)); add(t160470, get(self, NM(85), SITE(100055))); })) / 2.0)); double dv3_68732 = ((d_68730 > 0.0) ? (num(v_68614) - num(get(q2_68729, NM(296), SITE(100056)))) : (num(get(q2_68729, NM(296), SITE(100057))) - num(v_68614)));
if ((g_68731 < (3.0 + (Jmax(0.0, dv3_68732) * 1.6)))) {
{
(void)({ const double t160471 = 2.0; set(self, NM(792), Value(t160471), SITE(100058)); t160471; });
break;
}
}
}
}
}
}
}
(void)({ const Value t160472 = get(self, NM(1049), SITE(100059)); ({ const Value t160473[] = {dt_68612, s2_68613, v_68614, cross6_68631, (multi_68633 ? N1_68632 : Value(1.0)), st6_68620, here3_68615}; invoke(t160472, NM(681), SITE(100060), t160473, uint32_t(7)); }); });
Value F6_68635 = (truthy(({ const Value t160477 = get(get(self, NM(1512), SITE(100063)), NM(220), SITE(100064)); !truthy(t160477) ? t160477 : Value(less(({ Value t160475; t160475 = ({ const Value t160476 = get(get(self, NM(1049), SITE(100065)), NM(2983), SITE(100066)); if (t160476.none()) goto L160474; get(t160476, NM(81), SITE(100067)); }); L160474: t160475; }), Value(0.0), 0)); })) ? null : get(get(self, NM(1049), SITE(100061)), NM(2983), SITE(100062)));
Value want_68636 = get(self, NM(792), SITE(100068));
if (truthy(F6_68635)) {
(void)(want_68636 = ((less(get(F6_68635, NM(81), SITE(100074)), Value(0.0), 0) || equal(get(F6_68635, NM(81), SITE(100075)), Value(0.0))) ? get(F6_68635, NM(81), SITE(100069)) : ((less(get(self, NM(792), SITE(100072)), Value(0.3), 1) || less(get(self, NM(143), SITE(100073)), Value(0.3), 1)) ? get(F6_68635, NM(81), SITE(100070)) : get(self, NM(792), SITE(100071)))));
}
if (truthy(({ const Value t160478 = F6_68635; !truthy(t160478) ? t160478 : Value(less(get(F6_68635, NM(81), SITE(100076)), Value(0.0), 3)); }))) {
(void)({ const Value t160479 = want_68636; set(self, NM(792), t160479, SITE(100077)); t160479; });
}
if (!truthy(calm2_68621)) {
{
(void)({ const Value t160480 = get(self, NM(1185), SITE(100078)); ({ const Value t160481[] = {dt_68612}; invoke(t160480, NM(639), SITE(100079), t160481, uint32_t(1)); }); });
if (!truthy(get(st6_68620, NM(442), SITE(100080)))) {
(void)(want_68636 = ({ const Value t160482 = get(self, NM(1185), SITE(100081)); ({ const Value t160483[] = {want_68636}; invoke(t160482, NM(245), SITE(100082), t160483, uint32_t(1)); }); }));
}
}
}
{
Value I2_68733 = ({ const Value t160486 = (truthy(get(st6_68620, NM(442), SITE(100084))) ? null : ({ const Value t160484 = self; ({ const Value t160485[] = {s2_68613, v_68614, cross6_68631}; invoke(t160484, NM(1985), SITE(100083), t160485, uint32_t(3)); }); })); set(self, NM(3008), t160486, SITE(100085)); t160486; });
if (truthy(I2_68733)) {
(void)(want_68636 = ({ const Value t160487[] = {want_68636, element(I2_68733, 0.0), element(I2_68733, 1.0)}; call(G.clamp4_264, undefined, t160487, uint32_t(3)); }));
}
}
{
Value fast_68734 = ({ const Value t160494 = ({ const Value t160491 = ({ Value t160489; t160489 = ({ const Value t160490 = F6_68635; if (t160490.none()) goto L160488; get(t160490, NM(1224), SITE(100086)); }); L160488: t160489; }); truthy(t160491) ? t160491 : get(self, NM(1155), SITE(100087)); }); truthy(t160494) ? t160494 : ({ const Value t160493 = get(self, NM(271), SITE(100088)); !truthy(t160493) ? t160493 : Value(({ Value t160492 = want_68636; less(t160492, add(get(self, NM(143), SITE(100089)), Value(0.05)), 1); })); }); }); double top3_68735 = Jmin((truthy(fast_68734) ? 1.55 : (truthy(get(self, NM(271), SITE(100090))) ? 1.25 : 0.95)), (std::fabs(num(v_68614)) * 0.11)); double acc_68736 = ((less(want_68636, Value((-0.9)), 0) && (std::fabs(num(v_68614)) < 9.0)) ? 5.0 : (truthy(fast_68734) ? 2.6 : (truthy(get(self, NM(271), SITE(100091))) ? 1.9 : 1.05))); double d_68737 = ({ Value t160495 = want_68636; (num(t160495) - num(get(self, NM(143), SITE(100092)))); }); Value u_68738 = ({ const Value t160496[] = {Value((Jsign(d_68737) * Jmin((4.5 * std::fabs(d_68737)), std::sqrt(((1.7 * acc_68736) * std::fabs(d_68737)))))), Value((-top3_68735)), Value(top3_68735)}; call(G.clamp4_264, undefined, t160496, uint32_t(3)); }); Value was_68739 = get(self, NM(1583), SITE(100093));
{
double a2_68740 = (((std::fabs(num(u_68738)) < std::fabs(num(get(self, NM(1583), SITE(100094))))) || ((num(u_68738) * num(get(self, NM(1583), SITE(100095)))) < 0.0)) ? Jmax(acc_68736, 2.2) : acc_68736);
(void)({ const Value t160497 = self; const Value t160499 = get(t160497, NM(1583), SITE(100096)); const Value t160500 = add(t160499, ({ const Value t160501[] = {Value((num(u_68738) - num(get(self, NM(1583), SITE(100097))))), Value(((-a2_68740) * num(dt_68612))), Value((a2_68740 * num(dt_68612)))}; call(G.clamp4_264, undefined, t160501, uint32_t(3)); })); set(t160497, NM(1583), t160500, SITE(100098)); t160500; });
}
if ((std::fabs(num(get(self, NM(1583), SITE(100099)))) > top3_68735)) {
(void)({ const double t160502 = (Jsign(num(get(self, NM(1583), SITE(100100)))) * top3_68735); set(self, NM(1583), Value(t160502), SITE(100101)); t160502; });
}
(void)({ const Value t160503 = self; const Value t160505 = get(t160503, NM(143), SITE(100102)); const Value t160506 = add(t160505, Value((num(get(self, NM(1583), SITE(100103))) * num(dt_68612)))); set(t160503, NM(143), t160506, SITE(100104)); t160506; });
if (((std::fabs(({ Value t160507 = want_68636; (num(t160507) - num(get(self, NM(143), SITE(100105)))); })) < 0.004) && (std::fabs(num(get(self, NM(1583), SITE(100106)))) < 0.03))) {
{
(void)({ const Value t160508 = want_68636; set(self, NM(143), t160508, SITE(100107)); t160508; });
(void)({ const double t160509 = 0.0; set(self, NM(1583), Value(t160509), SITE(100108)); t160509; });
}
}
(void)({ const Value t160510 = self; const Value t160512 = get(t160510, NM(3012), SITE(100109)); const Value t160513 = add(t160512, Value(({ double t160515 = ({ double t160514 = (less(dt_68612, Value(0.0), 1) ? (((num(get(self, NM(1583), SITE(100110))) - num(was_68739)) / num(dt_68612)) * 3.7) : 0.0); (t160514 - num(get(self, NM(3012), SITE(100111)))); }); (t160515 * Jmin(1.0, (num(dt_68612) * 9.0))); }))); set(t160510, NM(3012), t160513, SITE(100112)); t160513; });
}
if ((!truthy(calm2_68621) && !truthy(get(st6_68620, NM(442), SITE(100113))))) {
(void)({ const Value t160516 = self; ({ const Value t160517[] = {dt_68612, s2_68613, v_68614, here3_68615}; invoke(t160516, NM(3100), SITE(100114), t160517, uint32_t(4)); }); });
}
(void)({ const Value t160518 = self; ({ const Value t160519[] = {s2_68613, v_68614}; invoke(t160518, NM(530), SITE(100115), t160519, uint32_t(2)); }); });
if (!truthy(calm2_68621)) {
(void)({ const Value t160520 = get(self, NM(1185), SITE(100116)); ({ const Value t160521[] = {dt_68612, get(st6_68620, NM(442), SITE(100117))}; invoke(t160520, NM(681), SITE(100118), t160521, uint32_t(2)); }); });
}
if (!truthy(get(st6_68620, NM(442), SITE(100119)))) {
(void)({ const Value t160522 = get(self, NM(1512), SITE(100120)); ({ const Value t160523[] = {s2_68613, v_68614, Value(Jmin(num(dt_68612), 0.1))}; invoke(t160522, NM(3101), SITE(100121), t160523, uint32_t(3)); }); });
} else {
(void)({ const bool t160524 = false; set(get(self, NM(1512), SITE(100122)), NM(3028), Value(t160524), SITE(100123)); t160524; });
}
if (truthy(get(self, NM(3008), SITE(100124)))) {
{
Value I2_68741 = get(self, NM(3008), SITE(100125)); double r4_68742 = ((1.5 * Jmin(num(dt_68612), 0.1)) * Jmin(1.0, (std::fabs(num(v_68614)) * 0.4)));
if (({ Value t160525 = get(self, NM(143), SITE(100126)); less(t160525, element(I2_68741, 0.0), 0); })) {
(void)({ const double t160527 = ({ Value t160526 = element(I2_68741, 0.0); Jmin(num(t160526), num(add(get(self, NM(143), SITE(100127)), Value((r4_68742 / 2.4))))); }); set(self, NM(143), Value(t160527), SITE(100128)); t160527; });
} else {
if (({ Value t160528 = get(self, NM(143), SITE(100129)); less(t160528, element(I2_68741, 1.0), 1); })) {
(void)({ const double t160530 = ({ Value t160529 = element(I2_68741, 1.0); Jmax(num(t160529), (num(get(self, NM(143), SITE(100130))) - (r4_68742 / 3.7))); }); set(self, NM(143), Value(t160530), SITE(100131)); t160530; });
}
}
}
}
return undefined;
}
// function 55906
Value w10729(const Call& c) { (void)c;   const Value tint4_68853 = c.fn->held_()[0];  Value v_68854 = c[0]; Value n3_68855 = c[1]; 
return Value(((num(v_68854) * num(element(tint4_68853, n3_68855))) / 255.0));
}
// g 56291
Value w10811(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value j_69002 = c.fn->held_()[0]; Box* e_69173 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value h4_69167 = c.fn->held_()[2];  Value q2_69177 = c[0]; 
return ({ const Value t161512 = self; ({ const Value t161513[] = {add(Value(213.0), q2_69177), ({ double t161514 = (num(j_69002) * 8.0); add(Value(t161514), e_69173->v); }), ({ const Value t161515[] = {Value((num(({ const Value t161516[] = {Value(6.0)}; call(h4_69167, undefined, t161516, uint32_t(1)); })) * 999.0))}; call(G.floor_1820, undefined, t161515, uint32_t(1)); })}; invoke(t161512, NM(140), SITE(100877), t161513, uint32_t(3)); }); });
}
// function 56404
Value w10824(const Call& c) { (void)c;   const Value b_69285 = c.fn->held_()[0]; const Value u_69286 = c.fn->held_()[1]; const Value c2_69277 = c.fn->held_()[2]; Box* i_69283 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double n3_69279 = num(c.fn->held_()[4]);  Value v_69289 = c[0]; Value k_69290 = c[1]; 
return ({ Value t161688 = add(v_69289, Value(((num(element(b_69285, k_69290)) - num(v_69289)) * num(u_69286)))); add(t161688, Value((0.02 * ({ double t161687 = ({ Value t161686 = add(v_69289, element(b_69285, k_69290)); (num(t161686) - num(element(element(c2_69277, Jmod((num(add(i_69283->v, Value(n3_69279))) - 1.0), n3_69279)), k_69290))); }); (t161687 - num(element(element(c2_69277, Jmod(num(add(i_69283->v, Value(2.0))), n3_69279)), k_69290))); })))); });
}
// dirt2 56422
Value w10828(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_69318 = c[0]; 
return Value(equal(get(({ const Value t161721 = self; ({ const Value t161722[] = {X_69318}; invoke(t161721, NM(256), SITE(100928), t161722, uint32_t(1)); }); }), NM(83), SITE(100929)), TX(42)));
}
// cross 56548
Value w10862(const Call& c) { Globals& G = *now_; (void)c;     Value t_69445 = c[0]; 
return made(SHAPE(1694), {Value((-0.03)), listed({Value(0.2), Value((-0.22))}), listed({Value(0.24), Value((-0.26))}), Value((0.06 * num(({ const Value t161964[] = {Value((num(t_69445) * 0.6))}; call(G.sin3_1842, undefined, t161964, uint32_t(1)); }))))});
}
// head 56689
Value w10932(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(714), {listed({Value(0.08), Value(0.36)}), G.E_1856, Value(0.0)});
}
// low 56691
Value w10934(const Call& c) { Globals& G = *now_; (void)c;     Value t_69537 = c[0]; 
return made(SHAPE(1720), {listed({Value(0.44), Value(((-0.36) + (0.1 * num(({ const Value t162133[] = {Value((num(t_69537) * 4.0))}; call(G.sin3_1842, undefined, t162133, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), Value(0.5), Value(0.84), Value(0.2)});
}
// P7 60369
Value w11034(const Call& c) { Globals& G = *now_; (void)c;     Value t_69826 = c[0]; 
return (truthy(({ const Value t162594 = t_69826; !truthy(t162594) ? t162594 : Value(G.DOM5_1946); })) ? ({ const Value t162593[] = {t_69826}; construct(global(NM(274), SITE(101191)), t162593, uint32_t(1)); }) : t_69826);
}
// bays 61013
Value w11093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_70077 = c[0]; Value b_70078 = c[1]; Value side8_70079 = c[2]; 
Value out10_70080 = Value(array());
for (Walk t163094(listed({listed({Value(G.SPOT_1976), Value(false)}), listed({Value(G.TOWN2_1970), Value(true)})})); t163094.next();) { const Value t163095 = listOf(t163094.now()); Value G22_70081 = element(t163095, 0.0); Value town2_70082 = element(t163095, 1.0);
{ double n3_70083 = std::floor(((num(a2_70077) - 40.0) / num(G22_70081)));
for (; ({ double t163097 = (n3_70083 * num(G22_70081)); less(Value(t163097), add(b_70078, Value(40.0)), 0); }); (n3_70083 = (n3_70083 + 1.0))) {
{
Value q2_70084 = ({ const Value t163098 = self; ({ const Value t163099[] = {Value(n3_70083), side8_70079, town2_70082}; invoke(t163098, NM(1044), SITE(101547), t163099, uint32_t(3)); }); });
if (truthy(({ const Value t163101 = ({ const Value t163100 = q2_70084; !truthy(t163100) ? t163100 : Value(less(get(q2_70084, NM(129), SITE(101548)), a2_70077, 1)); }); !truthy(t163101) ? t163101 : Value(less(get(q2_70084, NM(60), SITE(101549)), b_70078, 0)); }))) {
(void)({ const Value t163102 = out10_70080; ({ const Value t163103[] = {q2_70084}; invoke(t163102, NM(2), SITE(101550), t163103, uint32_t(1)); }); });
}
}
} }
}
return out10_70080;
}
// function 61290
Value w11131(const Call& c) { (void)c;   const Value q3_70198 = c.fn->held_()[0]; const double mid6_70185 = num(c.fn->held_()[1]); const Value T6_70197 = c.fn->held_()[2]; const double far8_70199 = num(c.fn->held_()[3]);  Value q5_70212 = c[0]; 
return listed({q5_70212, get(f11129(q5_70212, q3_70198, mid6_70185, T6_70197, far8_70199), NM(735), SITE(101789))});
}
// function 61426
Value w11161(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_70267 = c.fn->held_()[0];  Value a2_70268 = c[0]; 
return ({ const Value t163525 = ({ const Value t163522 = ({ const Value t163519 = get(a2_70268, NM(664), SITE(101906)); !truthy(t163519) ? t163519 : Value(!truthy(get(a2_70268, NM(1135), SITE(101907)))); }); !truthy(t163522) ? t163522 : Value(less(({ const Value t163520[] = {Value(({ Value t163521 = get(a2_70268, NM(7), SITE(101908)); (num(t163521) - num(get(q2_70267, NM(7), SITE(101909)))); }))}; call(G.abs6_2049, undefined, t163520, uint32_t(1)); }), Value(0.6), 0)); }); !truthy(t163525) ? t163525 : Value(less(({ const Value t163523[] = {Value(({ Value t163524 = get(a2_70268, NM(493), SITE(101910)); (num(t163524) - num(get(q2_70267, NM(493), SITE(101911)))); }))}; call(G.abs6_2049, undefined, t163523, uint32_t(1)); }), Value(0.5), 0)); });
}
// function 62152
Value w11199(const Call& c) { (void)c;     Value __70496 = c[0]; Value e_70497 = c[1]; 
double x_70498 = ((-7.6) + (num(e_70497) * 0.53)); double y_70499 = (2.5 + (Jmod((num(e_70497) * 7.0), 5.0) * 0.55));
return listed({listed({Value(x_70498), Value(y_70499)}), listed({Value((x_70498 + 0.1)), Value((y_70499 + 0.45))})});
}
// step5 69514
static Sleeper g11473(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_71462 = c[0]; Value z_71463 = c[1]; 
while (less(({ const Value t168836[] = {Value((num(get(a2_71462, NM(493), SITE(105809))) - num(z_71463)))}; call(G.abs8_2190, undefined, t168836, uint32_t(1)); }), Value(0.02), 1)) {
{
Value q2_71464 = ({ const Value t168837[] = {({ const Value t168838[] = {Value((num(get(a2_71462, NM(493), SITE(105810))) - num(z_71463)))}; call(G.abs8_2190, undefined, t168838, uint32_t(1)); }), Value((0.9 * num((co_await Rest{undefined}))))}; call(G.min9_2188, undefined, t168837, uint32_t(2)); });
(void)({ const Value t168839 = a2_71462; const Value t168841 = get(t168839, NM(493), SITE(105811)); const Value t168842 = add(t168841, Value((Jsign((num(z_71463) - num(get(a2_71462, NM(493), SITE(105812))))) * num(q2_71464)))); set(t168839, NM(493), t168842, SITE(105813)); t168842; });
(void)({ const Value t168843 = a2_71462; ({ const Value t168844[] = {q2_71464, Value(0.9)}; invoke(t168843, NM(1877), SITE(105814), t168844, uint32_t(2)); }); });
}
}
(void)({ const Value t168845 = a2_71462; invoke(t168845, NM(780), SITE(105815), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w11473(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11473(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 72655
Value w11840(const Call& c) { (void)c;   const Value P15_72841 = c.fn->held_()[0]; const Value g_72843 = c.fn->held_()[1];  Value x_72845 = c[0]; Value y_72846 = c[1]; 
(void)(x_72845 = Value((num(x_72845) * num(P15_72841))));
(void)(y_72846 = Value((num(y_72846) * num(P15_72841))));
double i_72847 = std::floor(num(x_72845)); double j_72848 = std::floor(num(y_72846));
double m3_72849 = 9.0;
{ double b_72850 = (-1.0);
for (; (b_72850 < 2.0); (b_72850 = (b_72850 + 1.0))) {
{ double a2_72851 = (-1.0);
for (; (a2_72851 < 2.0); (a2_72851 = (a2_72851 + 1.0))) {
{
double o_72852 = (({ double t172158 = (Jmod(num(add(Value((j_72848 + b_72850)), P15_72841)), num(P15_72841)) * num(P15_72841)); (t172158 + Jmod(num(add(Value((i_72847 + a2_72851)), P15_72841)), num(P15_72841))); }) * 2.0); double dx_72853 = ({ Value t172160 = ({ double t172159 = (i_72847 + a2_72851); add(Value(t172159), element(g_72843, o_72852)); }); (num(t172160) - num(x_72845)); }); double dy_72854 = ({ Value t172162 = ({ double t172161 = (j_72848 + b_72850); add(Value(t172161), element(g_72843, (o_72852 + 1.0))); }); (num(t172162) - num(y_72846)); }); double d_72855 = ((dx_72853 * dx_72853) + (dy_72854 * dy_72854));
if ((d_72855 < m3_72849)) {
(void)(m3_72849 = d_72855);
}
}
} }
} }
return Value(m3_72849);
}
// pass 73969
Value w11925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_73555 = c[0]; 
Value stay_73556 = get(get(K2_73555, NM(268), SITE(108719)), NM(1123), SITE(108720)); Value at19_73557 = (truthy(stay_73556) ? get(stay_73556, NM(219), SITE(108721)) : get(K2_73555, NM(502), SITE(108722))); Value l_73558 = get(self, NM(1286), SITE(108723)); Value t_73559 = get(get(K2_73555, NM(268), SITE(108724)), NM(174), SITE(108725));
({ const Value t173217 = self; const Value t173219 = get(t173217, NM(639), SITE(108726)); const double t173220 = (num(t173219) + 1.0); set(t173217, NM(639), Value(t173220), SITE(108727)); t173220; });
bool leap3_73560 = (!truthy(l_73558) || !!truthy(({ const Value t173221 = stay_73556; !truthy(t173221) ? t173221 : get(stay_73556, NM(485), SITE(108728)); })));
if (truthy(l_73558)) {
{
double gap3_73561 = (num(at19_73557) - num(get(l_73558, NM(81), SITE(108729)))); double way4_73562 = std::fabs(({ Value t173222 = get(K2_73555, NM(103), SITE(108730)); (num(t173222) - num(get(l_73558, NM(103), SITE(108731)))); })); double d_73563 = (num(t_73559) - num(get(l_73558, NM(174), SITE(108732)))); double h4_73564 = std::fabs((d_73563 - (24.0 * Jround((d_73563 / 24.0))))); double long4_73565 = Jmax(0.0, gap3_73561);
(void)({ const Value t173224 = ({ const Value t173223[] = {Value(gap3_73561), Value(0.0), Value((truthy(stay_73556) ? 60.0 : 0.25))}; call(G.clamp4_264, undefined, t173223, uint32_t(3)); }); set(self, NM(1307), t173224, SITE(108733)); t173224; });
if (((((gap3_73561 < (-1.0)) || (way4_73562 > (300.0 + (130.0 * long4_73565)))) || (h4_73564 > (0.06 + (0.1 * long4_73565)))) || ((!truthy(stay_73556) && (gap3_73561 > 2.0)) && (way4_73562 > 60.0)))) {
(void)(leap3_73560 = true);
}
}
} else {
(void)({ const double t173225 = 0.0; set(self, NM(1307), Value(t173225), SITE(108734)); t173225; });
}
if (leap3_73560) {
(void)({ const Value t173226 = (truthy(stay_73556) ? at19_73557 : add(at19_73557, Value(0.15))); set(self, NM(1530), t173226, SITE(108735)); t173226; });
}
(void)({ const bool t173227 = less(at19_73557, get(self, NM(1530), SITE(108736)), 2); set(self, NM(485), Value(t173227), SITE(108737)); t173227; });
(void)({ const bool t173230 = ((!truthy(l_73558) || (std::fabs(({ Value t173228 = get(K2_73555, NM(4), SITE(108738)); (num(t173228) - num(get(l_73558, NM(4), SITE(108739)))); })) > 1.0)) || (std::fabs((({ Value t173229 = get(K2_73555, NM(116), SITE(108740)); (num(t173229) / num(get(l_73558, NM(116), SITE(108741)))); }) - 1.0)) > 0.2)); set(self, NM(3164), Value(t173230), SITE(108742)); t173230; });
(void)({ const Value t173231 = made(SHAPE(1840), {at19_73557, get(K2_73555, NM(103), SITE(108743)), t_73559, get(K2_73555, NM(4), SITE(108744)), get(K2_73555, NM(116), SITE(108745))}); set(self, NM(1286), t173231, SITE(108746)); t173231; });
if (truthy(({ const Value t173234 = ({ const bool t173232 = !truthy(stay_73556); !t173232 ? Value(t173232) : l_73558; }); !truthy(t173234) ? t173234 : ({ const bool t173233 = leap3_73560; t173233 ? Value(t173233) : get(self, NM(3164), SITE(108747)); }); }))) {
{
(void)({ const Value t173235 = add(get(self, NM(126), SITE(108748)), Value(24.0)); set(self, NM(1314), t173235, SITE(108749)); t173235; });
(void)({ const Value t173236 = add(get(self, NM(126), SITE(108750)), Value(150.0)); set(self, NM(1081), t173236, SITE(108751)); t173236; });
}
}
if (truthy(({ const Value t173238 = ({ const bool t173237 = leap3_73560; !t173237 ? Value(t173237) : l_73558; }); !truthy(t173238) ? t173238 : Value(!truthy(stay_73556)); }))) {
{
(void)({ const Value t173239 = null; set(self, NM(3157), t173239, SITE(108752)); t173239; });
for (Walk t173240(({ const Value t173241 = get(self, NM(663), SITE(108753)); invoke(t173241, NM(1411), SITE(108754), nullptr, uint32_t(0)); })); t173240.next();) { Value q2_73566 = t173240.now();
if (truthy(get(q2_73566, NM(907), SITE(108755)))) {
{
(void)({ const bool t173242 = true; set(q2_73566, NM(1390), Value(t173242), SITE(108756)); t173242; });
if (truthy(get(q2_73566, NM(1317), SITE(108757)))) {
{
(void)({ const Value t173243 = self; ({ const Value t173244[] = {get(q2_73566, NM(1317), SITE(108758))}; invoke(t173243, NM(735), SITE(108759), t173244, uint32_t(1)); }); });
(void)({ const Value t173245 = null; set(q2_73566, NM(1317), t173245, SITE(108760)); t173245; });
}
}
}
}
}
}
}
if ((Jmod(num(get(self, NM(639), SITE(108761))), 60.0) == 0.0)) {
{
for (Walk t173246(get(self, NM(1309), SITE(108762))); t173246.next();) { const Value t173247 = listOf(t173246.now()); Value id_73567 = element(t173247, 0.0); Value q2_73568 = element(t173247, 1.0);
if (({ Value t173248 = get(q2_73568, NM(126), SITE(108763)); less(t173248, Value((num(get(self, NM(639), SITE(108764))) - 2.0)), 0); })) {
(void)({ const Value t173249 = get(self, NM(1309), SITE(108765)); ({ const Value t173250[] = {id_73567}; invoke(t173249, NM(115), SITE(108766), t173250, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// lamps 76302
Value w12067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74263 = c[0]; Value o_74264 = c[1]; Value z_74265 = c[2]; 
const Value t175884 = K2_74263; needObject(t175884); Value c2_74266 = get(t175884, NM(186), SITE(111093)); Value here3_74267 = get(t175884, NM(501), SITE(111094)); Value time_74268 = get(t175884, NM(502), SITE(111095)); Value css12_74269 = get(t175884, NM(555), SITE(111096)); double m3_74270 = ({ Value t175885 = get(K2_74263, NM(116), SITE(111097)); (num(t175885) / num(add(z_74265, get(K2_74263, NM(587), SITE(111098))))); }); Value x_74271 = ({ const Value t175886 = K2_74263; ({ const Value t175887[] = {get(o_74264, NM(103), SITE(111099)), z_74265}; invoke(t175886, NM(592), SITE(111100), t175887, uint32_t(2)); }); }); double W9_74272 = (num(({ const Value t175888 = get(o_74264, NM(85), SITE(111101)); truthy(t175888) ? t175888 : Value(4.0); })) * m3_74270);
if ((less(x_74271, Value((num(get(get(K2_74263, NM(476), SITE(111102)), NM(7), SITE(111103))) - W9_74272)), 0) || less(x_74271, add(get(K2_74263, NM(595), SITE(111104)), Value(W9_74272)), 1))) {
return undefined;
}
Value H7_74273 = get(get(self, NM(4), SITE(111105)), NM(42), SITE(111106)); Value y_74274 = ({ const Value t175889 = K2_74263; ({ const Value t175890[] = {({ const Value t175891[] = {get(o_74264, NM(103), SITE(111107))}; call(H7_74273, undefined, t175891, uint32_t(1)); }), z_74265}; invoke(t175889, NM(593), SITE(111108), t175890, uint32_t(2)); }); }); Value g_74275 = ({ const Value t175892 = get(self, NM(296), SITE(111109)); ({ const Value t175893[] = {o_74264}; invoke(t175892, NM(228), SITE(111110), t175893, uint32_t(1)); }); });
if (!truthy(g_74275)) {
return undefined;
}
(void)({ const Value t175894 = c2_74266; invoke(t175894, NM(35), SITE(111111), nullptr, uint32_t(0)); });
(void)({ const Value t175895 = c2_74266; ({ const Value t175896[] = {x_74271, y_74274}; invoke(t175895, NM(187), SITE(111112), t175896, uint32_t(2)); }); });
(void)({ const Value t175897 = c2_74266; ({ const Value t175898[] = {Value((-std::atan((({ Value t175901 = ({ const Value t175899[] = {add(get(o_74264, NM(103), SITE(111113)), Value(1.0))}; call(H7_74273, undefined, t175899, uint32_t(1)); }); (num(t175901) - num(({ const Value t175900[] = {Value((num(get(o_74264, NM(103), SITE(111114))) - 1.0))}; call(H7_74273, undefined, t175900, uint32_t(1)); }))); }) / 2.0))))}; invoke(t175897, NM(279), SITE(111115), t175898, uint32_t(1)); }); });
(void)({ const Value t175902 = c2_74266; ({ const Value t175903[] = {get(o_74264, NM(370), SITE(111116)), Value(1.0)}; invoke(t175902, NM(188), SITE(111117), t175903, uint32_t(2)); }); });
Value id_74276 = ({ const Value t175904 = get(o_74264, NM(80), SITE(111118)); !t175904.none() ? t175904 : Value(double(i32((num(get(o_74264, NM(85), SITE(111119))) * 100.0)) | i32(0.0))); });
if (truthy(get(g_74275, NM(4), SITE(111120)))) {
(void)({ const Value t175905 = self; ({ const Value t175906[] = {K2_74263, get(g_74275, NM(4), SITE(111121)), Value(m3_74270), Value((0.5 + (0.5 * std::sin(({ Value t175909 = ({ const Value t175907 = self; ({ const Value t175908[] = {here3_74267, id_74276}; invoke(t175907, NM(1039), SITE(111122), t175908, uint32_t(2)); }); }); (num(t175909) * G.TAU27_2380); }))))), Value(({ Value t175914 = ({ const Value t175910[] = {get(here3_74267, NM(489), SITE(111123)), Value(0.03), Value(0.1)}; call(G.ease_267, undefined, t175910, uint32_t(3)); }); Jmax(num(t175914), ({ Value t175913 = ({ const Value t175911[] = {get(here3_74267, NM(754), SITE(111124)), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t175911, uint32_t(3)); }); (num(t175913) * num(({ const Value t175912[] = {get(o_74264, NM(296), SITE(111125)), Value(8.0), Value(16.0)}; call(G.ease_267, undefined, t175912, uint32_t(3)); }))); })); }))}; invoke(t175905, NM(3220), SITE(111126), t175906, uint32_t(5)); }); });
}
if ((less(get(here3_74267, NM(531), SITE(111127)), Value(420.0), 0) && less(({ const Value t175915[] = {id_74276, Value(71.0)}; call(G.hash_268, undefined, t175915, uint32_t(2)); }), Value(0.85), 0))) {
{
double near15_74277 = (1.0 - num(({ const Value t175916[] = {get(here3_74267, NM(531), SITE(111128)), Value(160.0), Value(420.0)}; call(G.ease_267, undefined, t175916, uint32_t(3)); }))); double r4_74278 = Jmax(2.2, (0.16 * m3_74270));
if (truthy(get(g_74275, NM(61), SITE(111129)))) {
{
(void)({ const Value t175917 = get(self, NM(296), SITE(111130)); ({ const Value t175918[] = {c2_74266, Value((num(element(get(g_74275, NM(61), SITE(111131)), 0.0)) * m3_74270)), Value(((-num(element(get(g_74275, NM(61), SITE(111132)), 1.0))) * m3_74270)), Value(((1.5 * m3_74270) * (0.5 + (0.5 * near15_74277)))), Value(((1.1 * m3_74270) * (0.5 + (0.5 * near15_74277)))), get(K2_74263, NM(1445), SITE(111133)), Value((0.8 * near15_74277))}; invoke(t175917, NM(211), SITE(111134), t175918, uint32_t(7)); }); });
(void)({ const Value t175921 = ({ const Value t175919[] = {listed({Value(255.0), Value(62.0), Value(48.0)}), ({ const Value t175920[] = {Value(near15_74277), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t175920, uint32_t(3)); })}; call(css12_74269, undefined, t175919, uint32_t(2)); }); set(c2_74266, NM(27), t175921, SITE(111135)); t175921; });
(void)({ const Value t175922 = c2_74266; ({ const Value t175923[] = {Value(((num(element(get(g_74275, NM(61), SITE(111136)), 0.0)) * m3_74270) - (r4_74278 * 0.3))), Value((((-num(element(get(g_74275, NM(61), SITE(111137)), 1.0))) * m3_74270) - (r4_74278 * 0.4))), Value((r4_74278 * 0.8)), Value((r4_74278 * 0.8))}; invoke(t175922, NM(46), SITE(111138), t175923, uint32_t(4)); }); });
}
}
if (truthy(get(g_74275, NM(116), SITE(111139)))) {
{
(void)({ const Value t175924 = get(self, NM(296), SITE(111140)); ({ const Value t175925[] = {c2_74266, Value((num(add(element(get(g_74275, NM(116), SITE(111141)), 0.0), Value(0.9))) * m3_74270)), Value(((-0.32) * m3_74270)), Value((2.2 * m3_74270)), Value((0.5 * m3_74270)), get(K2_74263, NM(1443), SITE(111142)), Value((0.34 * near15_74277))}; invoke(t175924, NM(211), SITE(111143), t175925, uint32_t(7)); }); });
(void)({ const Value t175928 = ({ const Value t175926[] = {get(K2_74263, NM(1443), SITE(111144)), Value((0.95 * num(({ const Value t175927[] = {Value(near15_74277), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t175927, uint32_t(3)); }))))}; call(css12_74269, undefined, t175926, uint32_t(2)); }); set(c2_74266, NM(27), t175928, SITE(111145)); t175928; });
(void)({ const Value t175929 = c2_74266; ({ const Value t175930[] = {Value(((num(element(get(g_74275, NM(116), SITE(111146)), 0.0)) * m3_74270) - 1.6)), Value(((-0.38) * m3_74270)), Value(2.2), Value(1.8)}; invoke(t175929, NM(46), SITE(111147), t175930, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t175931 = c2_74266; invoke(t175931, NM(40), SITE(111148), nullptr, uint32_t(0)); });
return undefined;
}
// arc 77630
Value w12172(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75385 = c[0]; Value b_75386 = c[1]; Value r4_75387 = c[2]; Value u_75388 = c[3]; Value v_75389 = c[4]; Value s2_75390 = c[5]; Value w_75391 = c[6]; 
Value x_75392 = get(self, NM(7), SITE(112842));
(void)({ const Value t177916 = x_75392; invoke(t177916, NM(119), SITE(112843), nullptr, uint32_t(0)); });
(void)({ const Value t177917 = x_75392; ({ const Value t177918[] = {a2_75385, b_75386, r4_75387, u_75388, v_75389}; invoke(t177917, NM(275), SITE(112844), t177918, uint32_t(5)); }); });
(void)({ const Value t177919 = self; ({ const Value t177920[] = {s2_75390, w_75391}; invoke(t177919, NM(190), SITE(112845), t177920, uint32_t(2)); }); });
return undefined;
}
// packed 78732
Value w12314(const Call& c) { Globals& G = *now_; (void)c;     Value p_75861 = c[0]; Value t179190 = c[1]; if (t179190.undef()) t179190 = Value(0.34); Value w_75862 = t179190; 
(void)({ const Value t179191 = p_75861; ({ const Value t179192[] = {Value(((-num(w_75862)) / 2.0)), Value(0.0), w_75862, Value((num(w_75862) * 0.72)), TX(12300), G.INK5_2470, Value(0.05)}; invoke(t179191, NM(61), SITE(113554), t179192, uint32_t(7)); }); });
(void)({ const Value t179193 = p_75861; ({ const Value t179194[] = {listed({listed({Value(((-num(w_75862)) / 2.0)), Value((num(w_75862) * 0.5))}), listed({Value((num(w_75862) / 2.0)), Value((num(w_75862) * 0.5))})}), TX(12324), Value(0.012)}; invoke(t179193, NM(117), SITE(113555), t179194, uint32_t(3)); }); });
for (Walk t179195(listed({Value((-0.28)), Value(0.28)})); t179195.next();) { Value a2_75863 = t179195.now();
(void)({ const Value t179196 = p_75861; ({ const Value t179197[] = {Value(((num(a2_75863) * num(w_75862)) - 0.012)), Value(0.0), Value(0.024), Value((num(w_75862) * 0.72)), TX(12324), Value(0.0)}; invoke(t179196, NM(61), SITE(113556), t179197, uint32_t(6)); }); });
}
(void)({ const Value t179198 = p_75861; ({ const Value t179199[] = {Value(((-num(w_75862)) * 0.2)), Value((num(w_75862) * 0.16)), Value((num(w_75862) * 0.4)), Value((num(w_75862) * 0.2)), TX(4700), G.INK5_2470, Value(0.004)}; invoke(t179198, NM(61), SITE(113557), t179199, uint32_t(7)); }); });
(void)({ const Value t179200 = p_75861; ({ const Value t179201[] = {TX(12325), Value(0.0), Value((num(w_75862) * 0.2)), Value((num(w_75862) * 0.13)), TX(1832)}; invoke(t179200, NM(174), SITE(113558), t179201, uint32_t(5)); }); });
(void)({ const Value t179202 = p_75861; ({ const Value t179203[] = {glue({TX(89), Value((num(w_75862) * 0.5)), TX(67), Value((num(w_75862) * 0.3)), TX(12326)}), Value(0.0), TX(1922), Value(0.012)}; invoke(t179202, NM(550), SITE(113559), t179203, uint32_t(4)); }); });
return undefined;
}
// function 79603
Value w12380(const Call& c) { (void)c;   const Value l_76224 = c.fn->held_()[0]; const Value f3_76211 = c.fn->held_()[1]; const Value dz_76212 = c.fn->held_()[2]; const Value PX_76208 = c.fn->held_()[3]; const Value PY_76209 = c.fn->held_()[4]; const Value H7_76219 = c.fn->held_()[5]; const Value box11_76206 = c.fn->held_()[6]; const Value right2_76207 = c.fn->held_()[7]; const Value c2_76216 = c.fn->held_()[8]; const Value css12_76213 = c.fn->held_()[9]; const Value mixc18_76214 = c.fn->held_()[10]; const Value K2_76205 = c.fn->held_()[11]; const Value L5_76215 = c.fn->held_()[12]; const Value WHITE36_76217 = c.fn->held_()[13]; const Value BLACK23_76218 = c.fn->held_()[14];   
for (Walk t179866(l_76224); t179866.next();) { Value p_76225 = t179866.now();
{
double m3_76226 = (num(f3_76211) / num(add(get(p_76225, NM(493), SITE(114006)), dz_76212))); Value x_76227 = ({ const Value t179867[] = {get(p_76225, NM(477), SITE(114007)), get(p_76225, NM(493), SITE(114008))}; call(PX_76208, undefined, t179867, uint32_t(2)); }); Value y_76228 = ({ const Value t179868[] = {({ Value t179870 = ({ const Value t179869[] = {get(p_76225, NM(477), SITE(114009))}; call(H7_76219, undefined, t179869, uint32_t(1)); }); add(t179870, get(p_76225, NM(140), SITE(114010))); }), get(p_76225, NM(493), SITE(114011))}; call(PY_76209, undefined, t179868, uint32_t(2)); });
if ((less(x_76227, Value((num(get(box11_76206, NM(7), SITE(114012))) - 40.0)), 0) || less(x_76227, add(right2_76207, Value(40.0)), 1))) {
continue;
}
if (!truthy(get(p_76225, NM(203), SITE(114013)))) {
{
double u_76229 = ({ Value t179871 = get(p_76225, NM(174), SITE(114014)); (num(t179871) / num(get(p_76225, NM(101), SITE(114015)))); });
(void)({ double t179874 = (num(y_76228) - ((num(get(p_76225, NM(61), SITE(114016))) * m3_76226) * 0.3)); double t179875 = (num(get(p_76225, NM(61), SITE(114017))) * m3_76226); Value t179876 = ({ const Value t179872 = get(p_76225, NM(186), SITE(114018)); truthy(t179872) ? t179872 : get(p_76225, NM(178), SITE(114019)); }); double t179877 = (({ Value t179873 = get(p_76225, NM(152), SITE(114020)); (num(t179873) * Jmin(1.0, (num(get(p_76225, NM(174), SITE(114021))) * 14.0))); }) * Jpow((1.0 - u_76229), 1.3)); f425(c2_76216, x_76227, Value(t179874), t179875, t179876, Value(t179877), get(p_76225, NM(126), SITE(114022))); });
}
} else {
{
bool blade_76230 = (equal(get(p_76225, NM(83), SITE(114023)), TX(1116)) && less(get(p_76225, NM(127), SITE(114024)), Value(0.4), 0)); double r4_76231 = (equal(get(p_76225, NM(83), SITE(114027)), TX(452)) ? Jmax(0.6, ((num(get(p_76225, NM(61), SITE(114025))) * 0.45) * m3_76226)) : Jmax(0.55, (num(get(p_76225, NM(61), SITE(114026))) * m3_76226)));
(void)({ const Value t179886 = ({ const Value t179878[] = {(equal(get(p_76225, NM(83), SITE(114040)), TX(12327)) ? get(p_76225, NM(178), SITE(114028)) : (blade_76230 ? ({ const Value t179879[] = {({ const Value t179880 = get(K2_76205, NM(207), SITE(114029)); ({ const Value t179881[] = {listed({Value(104.0), Value(142.0), Value(62.0)})}; invoke(t179880, NM(193), SITE(114030), t179881, uint32_t(1)); }); }), get(L5_76215, NM(104), SITE(114031)), Value(0.1)}; call(mixc18_76214, undefined, t179879, uint32_t(3)); }) : (less(get(p_76225, NM(127), SITE(114039)), Value(0.75), 1) ? ({ const Value t179882[] = {({ const Value t179883 = get(p_76225, NM(186), SITE(114032)); truthy(t179883) ? t179883 : get(p_76225, NM(178), SITE(114033)); }), WHITE36_76217, Value((0.2 * (1.0 - (0.9 * num(get(L5_76215, NM(65), SITE(114034)))))))}; call(mixc18_76214, undefined, t179882, uint32_t(3)); }) : ({ const Value t179884[] = {({ const Value t179885 = get(p_76225, NM(186), SITE(114035)); truthy(t179885) ? t179885 : get(p_76225, NM(178), SITE(114036)); }), BLACK23_76218, Value((equal(get(p_76225, NM(83), SITE(114038)), TX(452)) ? 0.05 : (0.3 + (0.25 * num(get(p_76225, NM(127), SITE(114037)))))))}; call(mixc18_76214, undefined, t179884, uint32_t(3)); })))), Value(0.92)}; call(css12_76213, undefined, t179878, uint32_t(2)); }); set(c2_76216, NM(27), t179886, SITE(114041)); t179886; });
if (blade_76230) {
{
double a2_76232 = ({ double t179888 = (num(get(p_76225, NM(127), SITE(114042))) * 40.0); (t179888 + ({ double t179887 = (num(get(p_76225, NM(174), SITE(114043))) * 13.0); (t179887 * num(get(p_76225, NM(103), SITE(114044)))); })); }); double q2_76233 = (0.1 * m3_76226);
(void)({ const Value t179889 = c2_76216; invoke(t179889, NM(119), SITE(114045), nullptr, uint32_t(0)); });
(void)({ const Value t179890 = c2_76216; ({ const Value t179891[] = {Value((num(x_76227) - (q2_76233 * std::cos(a2_76232)))), Value((num(y_76228) - (q2_76233 * std::sin(a2_76232))))}; invoke(t179890, NM(326), SITE(114046), t179891, uint32_t(2)); }); });
(void)({ const Value t179892 = c2_76216; ({ const Value t179893[] = {add(x_76227, Value((q2_76233 * std::cos(a2_76232)))), add(y_76228, Value((q2_76233 * std::sin(a2_76232))))}; invoke(t179892, NM(276), SITE(114047), t179893, uint32_t(2)); }); });
(void)({ const double t179894 = 1.0; set(c2_76216, NM(290), Value(t179894), SITE(114048)); t179894; });
(void)({ const Value t179895 = get(c2_76216, NM(27), SITE(114049)); set(c2_76216, NM(289), t179895, SITE(114050)); t179895; });
(void)({ const Value t179896 = c2_76216; invoke(t179896, NM(291), SITE(114051), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t179897 = c2_76216; ({ const Value t179898[] = {Value((num(x_76227) - r4_76231)), Value((num(y_76228) - (r4_76231 * 0.8))), Value((2.0 * r4_76231)), Value((1.6 * r4_76231))}; invoke(t179897, NM(46), SITE(114052), t179898, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// band4 79645
Value w12383(const Call& c) { (void)c;     Value K2_76251 = c[0]; Value R6_76252 = c[1]; Value za_76253 = c[2]; Value zb_76254 = c[3]; Value a2_76255 = c[4]; Value b_76256 = c[5]; 
const Value t179917 = K2_76251; needObject(t179917); Value c2_76257 = get(t179917, NM(186), SITE(114062)); Value PX_76258 = get(t179917, NM(592), SITE(114063)); Value PY_76259 = get(t179917, NM(593), SITE(114064)); Value world_76260 = get(t179917, NM(500), SITE(114065)); Value XS_76261 = ({ const Value t179918 = K2_76251; ({ const Value t179919[] = {a2_76255, b_76256, get(R6_76252, NM(1414), SITE(114066))}; invoke(t179918, NM(642), SITE(114067), t179919, uint32_t(3)); }); }); double n3_76262 = (num(lengthOf(XS_76261, SITE(114068))) - 1.0);
(void)({ const Value t179920 = c2_76257; invoke(t179920, NM(119), SITE(114069), nullptr, uint32_t(0)); });
{ double k_76266 = 0.0;
for (; (k_76266 <= n3_76262); (k_76266 = (k_76266 + 1.0))) {
{
Value X_76267 = element(XS_76261, k_76266); Value z_76268 = f12384(za_76253, X_76267);
(void)({ const Value t179922 = c2_76257; ({ const Value t179923[] = {({ const Value t179924[] = {X_76267, z_76268}; call(PX_76258, undefined, t179924, uint32_t(2)); }), ({ const Value t179925[] = {({ const Value t179926 = world_76260; ({ const Value t179927[] = {X_76267}; invoke(t179926, NM(42), SITE(114070), t179927, uint32_t(1)); }); }), z_76268}; call(PY_76259, undefined, t179925, uint32_t(2)); })}; invoke(t179922, NM(276), SITE(114071), t179923, uint32_t(2)); }); });
}
} }
{ double k_76269 = n3_76262;
for (; (k_76269 >= 0.0); (k_76269 = (k_76269 - 1.0))) {
{
Value X_76270 = element(XS_76261, k_76269); Value z_76271 = f12384(zb_76254, X_76270);
(void)({ const Value t179929 = c2_76257; ({ const Value t179930[] = {({ const Value t179931[] = {X_76270, z_76271}; call(PX_76258, undefined, t179931, uint32_t(2)); }), ({ const Value t179932[] = {({ const Value t179933 = world_76260; ({ const Value t179934[] = {X_76270}; invoke(t179933, NM(42), SITE(114072), t179934, uint32_t(1)); }); }), z_76271}; call(PY_76259, undefined, t179932, uint32_t(2)); })}; invoke(t179929, NM(276), SITE(114073), t179930, uint32_t(2)); }); });
}
} }
(void)({ const Value t179935 = c2_76257; invoke(t179935, NM(277), SITE(114074), nullptr, uint32_t(0)); });
return undefined;
}
// function 80406
Value w12413(const Call& c) { Globals& G = *now_; (void)c;     Value r4_76398 = c[0]; 
Value o_76399 = Value(array());
{ double i_76400 = 1.0;
for (; ({ double t180125 = i_76400; less(Value(t180125), lengthOf(r4_76398, SITE(114125)), 0); }); (void)(i_76400 = (i_76400 + 3.0))) {
(void)({ const Value t180126 = o_76399; ({ const Value t180127[] = {element(r4_76398, i_76400), Value(({ Value t180129 = element(r4_76398, (i_76400 + 1.0)); (num(t180129) * std::cos(({ Value t180128 = element(r4_76398, (i_76400 + 2.0)); (num(t180128) * G.RAD7_2557); }))); })), Value(({ Value t180131 = element(r4_76398, (i_76400 + 1.0)); (num(t180131) * std::sin(({ Value t180130 = element(r4_76398, (i_76400 + 2.0)); (num(t180130) * G.RAD7_2557); }))); }))}; invoke(t180126, NM(2), SITE(114126), t180127, uint32_t(3)); }); });
} }
return o_76399;
}
// get 80855
Value w12427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_76442 = c[0]; 
double i_76443 = 0.0; bool same_76444 = !!truthy(get(self, NM(207), SITE(114161)));
for (Keys t180219(G.STEP6_2602); t180219.next();) { Value k_76446 = t180219.now();
{
Value v_76447 = element(q2_76442, k_76446);
if (equal(v_76447, ({ 0.0; undefined; }))) {
{
(i_76443 = (i_76443 + 1.0));
continue;
}
}
if (!(({ double t180221 = std::fabs((num(v_76447) - num(({ Value t180220 = get(self, NM(221), SITE(114162)); element(t180220, i_76443); })))); (t180221 * num(element(G.STEP6_2602, k_76446))); }) < 1.0)) {
{
(void)(same_76444 = false);
}
}
(i_76443 = (i_76443 + 1.0));
}
}
double s2_76445 = (std::log(Jmax(30.0, num(({ const Value t180222 = get(q2_76442, NM(531), SITE(114163)); !t180222.none() ? t180222 : Value(30000.0); })))) * 60.0);
if (!(std::fabs((s2_76445 - num(({ Value t180223 = get(self, NM(221), SITE(114164)); element(t180223, i_76443); })))) < 1.0)) {
(void)(same_76444 = false);
}
if ((({ Value t180225 = ({ Value t180224 = get(self, NM(221), SITE(114165)); element(t180224, (i_76443 + 1.0)); }); !equal(t180225, get(q2_76442, NM(492), SITE(114166))); }) || ({ Value t180227 = ({ Value t180226 = get(self, NM(221), SITE(114167)); element(t180226, (i_76443 + 2.0)); }); !equal(t180227, get(q2_76442, NM(708), SITE(114168))); }))) {
(void)(same_76444 = false);
}
if (same_76444) {
return get(self, NM(207), SITE(114169));
}
(void)(i_76443 = 0.0);
for (Keys t180228(G.STEP6_2602); t180228.next();) { Value k_76448 = t180228.now();
(void)({ Value t180231 = get(self, NM(221), SITE(114170)); double t180232 = ({ const double t180229 = i_76443; i_76443 = (t180229 + 1.0); t180229; }); ({ const Value t180230 = element(q2_76442, k_76448); put(t180231, Value(t180232), t180230); t180230; }); });
}
(void)({ Value t180234 = get(self, NM(221), SITE(114171)); ({ const double t180233 = s2_76445; put(t180234, Value(i_76443), Value(t180233)); t180233; }); });
(void)({ Value t180236 = get(self, NM(221), SITE(114173)); double t180237 = (i_76443 + 1.0); ({ const Value t180235 = get(q2_76442, NM(492), SITE(114172)); put(t180236, Value(t180237), t180235); t180235; }); });
(void)({ Value t180239 = get(self, NM(221), SITE(114175)); double t180240 = (i_76443 + 2.0); ({ const Value t180238 = get(q2_76442, NM(708), SITE(114174)); put(t180239, Value(t180240), t180238); t180238; }); });
(void)({ const Value t180242 = f2220(({ Obj* t180241 = object(2); copyInto(t180241, q2_76442); t180241->put(NM(1434), get(self, NM(1434), SITE(114176))); Value{t180241}; })); set(self, NM(207), t180242, SITE(114177)); t180242; });
(void)({ Value t180248 = get(self, NM(207), SITE(114180)); ({ const double t180247 = ({ const Value t180243 = self; const Value t180245 = get(t180243, NM(126), SITE(114178)); const double t180246 = (num(t180245) + 1.0); set(t180243, NM(126), Value(t180246), SITE(114179)); t180246; }); set(t180248, NM(126), Value(t180247), SITE(114181)); t180247; }); });
return get(self, NM(207), SITE(114182));
}
// seaShare 81424
Value w12464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76670 = c[0]; Value z_76671 = c[1]; Value t180727 = c[2]; if (t180727.undef()) t180727 = ({ const Value t180728 = get(self, NM(4), SITE(114524)); ({ const Value t180729[] = {X_76670}; invoke(t180728, NM(684), SITE(114525), t180729, uint32_t(1)); }); }); Value b_76672 = t180727; 
Value G22_76673 = get(self, NM(646), SITE(114526));
if (({ Value t180730 = get(self, NM(3256), SITE(114527)); equal(t180730, ({ 0.0; undefined; })); })) {
(void)({ const Value t180736 = ({ const bool t180735 = !truthy(get(get(get(self, NM(4), SITE(114528)), NM(104), SITE(114529)), NM(64), SITE(114530))); !t180735 ? Value(t180735) : ({ const Value t180733 = ({ const Value t180731 = global(NM(50), SITE(114531)); ({ const Value t180732[] = {G22_76673}; invoke(t180731, NM(1411), SITE(114532), t180732, uint32_t(1)); }); }); ({ const Value t180734[] = {Value(function(w12465, "", 1, {}, 2))}; invoke(t180733, NM(73), SITE(114533), t180734, uint32_t(1)); }); }); }); set(self, NM(3256), t180736, SITE(114534)); t180736; });
}
if (!truthy(get(self, NM(3256), SITE(114535)))) {
return ({ double t180737 = (truthy(get(element(G22_76673, element(b_76672, 0.0)), NM(724), SITE(114536))) ? (1.0 - num(element(b_76672, 2.0))) : 0.0); add(Value(t180737), (truthy(get(element(G22_76673, element(b_76672, 1.0)), NM(724), SITE(114537))) ? element(b_76672, 2.0) : Value(0.0))); });
}
if (less(z_76671, Value(150.0), 1)) {
{
Value u_76675 = ({ const Value t180738[] = {z_76671, Value(150.0), Value(1100.0)}; call(G.ease_267, undefined, t180738, uint32_t(3)); });
(void)(b_76672 = ({ const Value t180739 = get(self, NM(4), SITE(114538)); ({ const Value t180740[] = {add(X_76670, Value((num(u_76675) * ({ double t180745 = ({ double t180743 = (560.0 * num(({ const Value t180741[] = {get(get(self, NM(4), SITE(114539)), NM(492), SITE(114540)), Value(623.0), Value((num(z_76671) / 760.0))}; call(G.noise_269, undefined, t180741, uint32_t(3)); }))); (t180743 + (260.0 * num(({ const Value t180742[] = {get(get(self, NM(4), SITE(114541)), NM(492), SITE(114542)), Value(624.0), Value((num(z_76671) / 210.0))}; call(G.noise_269, undefined, t180742, uint32_t(3)); })))); }); (t180745 + (70.0 * num(({ const Value t180744[] = {get(get(self, NM(4), SITE(114543)), NM(492), SITE(114544)), Value(628.0), Value((num(z_76671) / 60.0))}; call(G.noise_269, undefined, t180744, uint32_t(3)); })))); }))))}; invoke(t180739, NM(684), SITE(114545), t180740, uint32_t(1)); }); }));
}
}
return ({ double t180746 = (truthy(get(element(G22_76673, element(b_76672, 0.0)), NM(724), SITE(114546))) ? (1.0 - num(element(b_76672, 2.0))) : 0.0); add(Value(t180746), (truthy(get(element(G22_76673, element(b_76672, 1.0)), NM(724), SITE(114547))) ? element(b_76672, 2.0) : Value(0.0))); });
}
// function 87404
Value w12571(const Call& c) { (void)c;     Value __77444 = c[0]; Value e_77445 = c[1]; 
return listed({Value(((-134.0) + (num(e_77445) * 1.55))), Value((61.0 + double(i32(double(i32(num(e_77445)) >> (u32(1.0) & 31))) & i32(1.0))))});
}
// h4 87839
Value f12620(double n3_77702, Value sd_77699) { Globals& G = *now_; 
return ({ const Value t183390[] = {sd_77699, Value(n3_77702)}; call(G.hash_268, undefined, t183390, uint32_t(2)); });
}
// has 88204
Value w12680(const Call& c) { (void)c;     Value R6_77985 = c[0]; 
return get(R6_77985, NM(3272), SITE(116434));
}
// one6 88683
Value w12725(const Call& c) { (void)c;     Value K2_78100 = c[0]; Value q2_78101 = c[1]; Value d_78102 = c[2]; Value o_78103 = c[3]; Value t184074 = c[4]; if (t184074.undef()) t184074 = Value(0.0); Value i_78104 = t184074; 
return ({ const Value t184075 = K2_78100; ({ const Value t184076[] = {add(get(q2_78101, NM(103), SITE(116598)), d_78102), get(q2_78101, NM(493), SITE(116599)), ({ Obj* t184077 = object(2); copyInto(t184077, ({ const Value t184078 = K2_78100; ({ const Value t184079[] = {add(Value((num(get(q2_78101, NM(495), SITE(116600))) * 3.0)), i_78104)}; invoke(t184078, NM(631), SITE(116601), t184079, uint32_t(1)); }); })); copyInto(t184077, o_78103); Value{t184077}; })}; invoke(t184075, NM(505), SITE(116602), t184076, uint32_t(3)); }); });
}
// function 89596
Value w12812(const Call& c) { (void)c;   const Value K2_78493 = c.fn->held_()[0];  Value q2_78494 = c[0]; 
return ({ const Value t184969 = K2_78493; ({ const Value t184970[] = {({ const Value t184971 = K2_78493; ({ const Value t184972[] = {({ const Value t184973 = get(K2_78493, NM(207), SITE(117122)); ({ const Value t184974[] = {q2_78494}; invoke(t184973, NM(193), SITE(117123), t184974, uint32_t(1)); }); }), get(get(K2_78493, NM(207), SITE(117124)), NM(104), SITE(117125)), Value(0.14)}; invoke(t184971, NM(556), SITE(117126), t184972, uint32_t(3)); }); })}; invoke(t184969, NM(555), SITE(117127), t184970, uint32_t(1)); }); });
}
// q2 90518
Value f12883(double a2_78905, double b_78906, double big4_78903) { 
return listed({Value((a2_78905 * big4_78903)), Value((b_78906 * big4_78903))});
}
// howl 90920
Value w12931(const Call& c) { (void)c;     Value K2_79170 = c[0]; Value q2_79171 = c[1]; Value T6_79172 = c[2]; 
{ double j_79173 = 0.0;
for (; ({ double t186896 = j_79173; (t186896 < (1.0 + double(i32((num(({ const Value t186894 = T6_79172; ({ const Value t186895[] = {Value(1.0)}; invoke(t186894, NM(61), SITE(118282), t186895, uint32_t(1)); }); })) * 2.4)) | i32(0.0)))); }); (j_79173 = (j_79173 + 1.0))) {
{
Value X_79174 = ({ Value t186897 = get(q2_79171, NM(103), SITE(118283)); add(t186897, Value((j_79173 * 5.0))); });
(void)({ const Value t186898 = K2_79170; ({ const Value t186899[] = {TX(12569), X_79174, get(q2_79171, NM(493), SITE(118284)), made(SHAPE(1931), {Value((truthy(double(i32(j_79173) & i32(1.0))) ? (-1.0) : 1.0)), TX(12570)})}; invoke(t186898, NM(1152), SITE(118285), t186899, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 91372
Value w12970(const Call& c) { (void)c;   const Value g_79405 = c.fn->held_()[0];  Value q2_79406 = c[0]; Value h4_79407 = c[1]; Value S44_79408 = c[2]; 
return ({ const Value t187551[] = {q2_79406, h4_79407, S44_79408}; call(g_79405, undefined, t187551, uint32_t(3)); });
}
// r4 91384
Value f12973(double n3_79421, Value i_79411) { Globals& G = *now_; 
return ({ const Value t187613[] = {get(i_79411, NM(492), SITE(118779)), Value(n3_79421)}; call(G.hash_268, undefined, t187613, uint32_t(2)); });
}
// tamarisk 91546
Value w13011(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t187831[] = {Value(6.0), G.feather_2901}; call(G.set5_2894, undefined, t187831, uint32_t(2)); });
}
// palmtree 91546
Value w13014(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t187834[] = {Value(6.0), Value(function(w13015, "", 1, {}, 2))}; call(G.set5_2894, undefined, t187834, uint32_t(2)); });
}
// ridge3 92842
Value w13080(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79779 = c[0]; Value k_79780 = c[1]; Value x_79781 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t188146[] = {sd_79779, k_79780, x_79781}; call(G.noise_269, undefined, t188146, uint32_t(3)); })))));
}
// haybarn 94720
Value w13239(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80741 = c[0]; Value i_80742 = c[1]; Value T6_80743 = c[2]; 
Value P15_80744 = ({ const Value t190657[] = {K2_80741, T6_80743, made(SHAPE(272), {Value((less(({ const Value t190658 = T6_80743; ({ const Value t190659[] = {Value(1.0)}; invoke(t190658, NM(61), SITE(120525), t190659, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190657, uint32_t(3)); }); double h4_80745 = (truthy(Jmod(num(get(i_80742, NM(492), SITE(120526))), 3.0)) ? 7.0 : 5.0);

(void)f13240((-15.0), 0.0, 24.0, h4_80745, P15_80744);
(void)({ const Value t190660 = P15_80744; ({ const Value t190661[] = {({ const Value t190664 = ({ const Value t190662 = listed({Value((-17.0)), Value((-8.4)), Value(0.4), Value(9.0), Value(12.0)}); ({ const Value t190663[] = {Value(0.0), Value(4.0)}; invoke(t190662, NM(74), SITE(120527), t190663, uint32_t(2)); }); }); ({ const Value t190665[] = {Value(function(w13241, "", 1, {}, 2))}; invoke(t190664, NM(16), SITE(120528), t190665, uint32_t(1)); }); }), get(P15_80744, NM(190), SITE(120529)), Value(1.6)}; invoke(t190660, NM(210), SITE(120530), t190661, uint32_t(3)); }); });
(void)({ const Value t190666 = P15_80744; ({ const Value t190667[] = {listed({listed({Value((-18.4)), Value(8.2)}), listed({Value((-4.0)), Value(11.4)}), listed({Value(10.4), Value(8.2)}), listed({Value(10.4), Value(7.8)}), listed({Value((-18.4)), Value(7.8)})}), ({ const Value t190668 = P15_80744; ({ const Value t190669[] = {listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t190668, NM(565), SITE(120531), t190669, uint32_t(1)); }); })}; invoke(t190666, NM(562), SITE(120532), t190667, uint32_t(2)); }); });
(void)f13240(16.0, 0.0, 14.4, 4.8, P15_80744);
(void)({ const Value t190670 = P15_80744; ({ const Value t190671[] = {listed({listed({Value(15.6), Value(4.6)}), listed({Value(16.4), Value(6.0)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.8), Value(4.6)})}), listed({Value(92.0), Value(122.0), Value(140.0)})}; invoke(t190670, NM(562), SITE(120533), t190671, uint32_t(2)); }); });
{ double e_80755 = 0.0;
for (; (e_80755 < 5.0); (e_80755 = (e_80755 + 1.0))) {
(void)({ const Value t190673 = P15_80744; ({ const Value t190674[] = {Value(((-26.0) + (e_80755 * 1.7))), Value(0.8), Value(0.8), listed({Value(178.0), Value(160.0), Value(92.0)})}; invoke(t190673, NM(349), SITE(120534), t190674, uint32_t(4)); }); });
} }
(void)({ const Value t190675 = K2_80741; ({ const Value t190676[] = {made(SHAPE(520), {TX(1735), add(get(i_80742, NM(103), SITE(120535)), Value(12.0)), Value(1.0), Value(0.0), Value(5.4), ({ Value t190677 = G.PAINT_2988; element(t190677, Jmod(num(get(i_80742, NM(492), SITE(120536))), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_80742, NM(493), SITE(120537))) - 1.0)), Value(function(w13242, "", 1, {K2_80741, i_80742}, 2))}; invoke(t190675, NM(1596), SITE(120538), t190676, uint32_t(3)); }); });
(void)({ const Value t190678[] = {K2_80741, i_80742, Value((num(get(i_80742, NM(493), SITE(120539))) - 1.0)), listed({listed({Value(8.0), made(SHAPE(1958), {TX(1076), Value(2.0), Value(1.0)})})})}; call(G.people3_2984, undefined, t190678, uint32_t(4)); });
return undefined;
}
// slottour 95137
Value w13296(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81038 = c[0]; Value q2_81039 = c[1]; Value T6_81040 = c[2]; 
(void)({ const Value t191370[] = {K2_81038, q2_81039, Value(0.0), TX(1735), Value(5.6), TX(12602)}; call(G.lying2_3009, undefined, t191370, uint32_t(6)); });
if (!truthy(({ const Value t191371[] = {K2_81038}; call(G.out5_3001, undefined, t191371, uint32_t(1)); }))) {
return undefined;
}
{ double e_81041 = 0.0;
for (; (e_81041 < 6.0); (e_81041 = (e_81041 + 1.0))) {
(void)({ const Value t191373[] = {K2_81038, q2_81039, Value((4.0 + (e_81041 * 0.95))), made(SHAPE(1967), {Value((truthy(e_81041) ? (-1.0) : 1.0)), Value((truthy(double(i32(e_81041) & i32(1.0))) ? 2.0 : 1.0)), ((e_81041 == 2.0) ? TX(1075) : ((e_81041 == 4.0) ? TX(511) : ({ 0.0; undefined; }))), Value(((e_81041 == 5.0) ? 0.7 : 1.0))}), Value(e_81041)}; call(G.one7_3004, undefined, t191373, uint32_t(5)); });
} }
return undefined;
}
// function 95158
Value w13299(const Call& c) { (void)c;     Value a2_81054 = c[0]; 
return listed({listed({a2_81054, Value(0.3)}), listed({a2_81054, Value(2.2)})});
}
// yardsale 95419
Value w13327(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81209 = c[0]; Value q2_81210 = c[1]; Value T6_81211 = c[2]; 
Value P15_81212 = f477(K2_81209, T6_81211, undefined);
(void)({ const Value t191756[] = {P15_81212, Value((-3.4)), Value(2.4)}; call(G.table5_3012, undefined, t191756, uint32_t(3)); });
(void)({ const Value t191757[] = {P15_81212, Value(0.2), Value(2.4)}; call(G.table5_3012, undefined, t191757, uint32_t(3)); });
{ double e_81213 = 0.0;
for (; (e_81213 < 9.0); (e_81213 = (e_81213 + 1.0))) {
(void)({ const Value t191759 = P15_81212; ({ const Value t191760[] = {Value(({ double t191761 = ((-3.3) + (Jmod(e_81213, 5.0) * 0.46)); (t191761 + ((e_81213 > 4.0) ? 3.7 : 0.0)); })), Value(0.8), Value(0.3), Value((0.2 + (0.3 * num(({ const Value t191762[] = {Value(e_81213), get(q2_81210, NM(495), SITE(121267))}; call(G.hash_268, undefined, t191762, uint32_t(2)); }))))), ({ Value t191763 = listed({listed({Value(190.0), Value(70.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(150.0)}), listed({Value(220.0), Value(190.0), Value(100.0)}), listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(180.0), Value(120.0), Value(160.0)})}); element(t191763, Jmod(e_81213, 5.0)); }), Value(false)}; invoke(t191759, NM(476), SITE(121268), t191760, uint32_t(6)); }); });
} }
(void)({ const Value t191764 = P15_81212; ({ const Value t191765[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(1.6)}), listed({Value(5.6), Value(1.6)}), listed({Value(5.6), Value(0.0)})})}), get(P15_81212, NM(190), SITE(121269)), Value(1.0)}; invoke(t191764, NM(210), SITE(121270), t191765, uint32_t(3)); }); });
{ double e_81214 = 0.0;
for (; (e_81214 < 5.0); (e_81214 = (e_81214 + 1.0))) {
(void)({ const Value t191767 = P15_81212; ({ const Value t191768[] = {Value((3.6 + (e_81214 * 0.4))), Value(0.7), Value(0.32), Value(0.88), ({ Value t191769 = listed({listed({Value(150.0), Value(60.0), Value(60.0)}), listed({Value(60.0), Value(90.0), Value(130.0)}), listed({Value(210.0), Value(200.0), Value(180.0)}), listed({Value(90.0), Value(110.0), Value(80.0)}), listed({Value(200.0), Value(150.0), Value(80.0)})}); element(t191769, e_81214); }), Value(false)}; invoke(t191767, NM(476), SITE(121271), t191768, uint32_t(6)); }); });
} }
(void)({ const Value t191770[] = {P15_81212, TX(12909), Value((-5.4)), Value(0.7), Value(0.34), listed({Value(206.0), Value(80.0), Value(50.0)}), Value(0.0)}; call(G.board4_3010, undefined, t191770, uint32_t(7)); });
if (truthy(({ const Value t191771[] = {K2_81209}; call(G.out5_3001, undefined, t191771, uint32_t(1)); }))) {
{ double e_81215 = 0.0;
for (; (e_81215 < 4.0); (e_81215 = (e_81215 + 1.0))) {
(void)({ const Value t191773[] = {K2_81209, q2_81210, ({ Value t191774 = listed({Value((-4.0)), Value((-1.0)), Value(2.9), Value(6.2)}); element(t191774, e_81215); }), made(SHAPE(1912), {Value((truthy(double(i32(e_81215) & i32(1.0))) ? (-1.0) : 1.0)), ((e_81215 == 1.0) ? TX(1076) : TX(500)), ((e_81215 == 3.0) ? TX(1074) : ({ 0.0; undefined; }))}), Value(e_81215)}; call(G.one7_3004, undefined, t191773, uint32_t(5)); });
} }
}
return undefined;
}
// convoy 95744
Value w13364(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81397 = c[0]; Value q2_81398 = c[1]; Value T6_81399 = c[2]; 
Value g_81400 = ({ const Value t192247[] = {K2_81397, Value(360.0), Value(11.0), ({ const Value t192248 = T6_81399; ({ const Value t192249[] = {Value(1.0)}; invoke(t192248, NM(61), SITE(121544), t192249, uint32_t(1)); }); }), Value((less(({ const Value t192250 = T6_81399; ({ const Value t192251[] = {Value(2.0)}; invoke(t192250, NM(61), SITE(121545), t192251, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run3_1163, undefined, t192247, uint32_t(5)); }); double d_81401 = (less(({ const Value t192252 = T6_81399; ({ const Value t192253[] = {Value(2.0)}; invoke(t192252, NM(61), SITE(121546), t192253, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_81402 = 0.0;
for (; (e_81402 < 4.0); (e_81402 = (e_81402 + 1.0))) {
(void)({ const Value t192255 = K2_81397; ({ const Value t192256[] = {made(SHAPE(476), {(truthy(Jmod(e_81402, 3.0)) ? TX(12945) : TX(1735)), Value(({ Value t192257 = add(get(q2_81398, NM(103), SITE(121547)), g_81400); (num(t192257) - ((d_81401 * e_81402) * 22.0)); })), Value(d_81401), Value(11.0), Value((truthy(Jmod(e_81402, 3.0)) ? 7.0 : 5.4)), TX(12946), Value((num(g_81400) * d_81401))}), get(q2_81398, NM(493), SITE(121548)), Value(function(w13365, "", 1, {K2_81397, q2_81398}, 2))}; invoke(t192255, NM(1596), SITE(121549), t192256, uint32_t(3)); }); });
} }
if (less(get(get(K2_81397, NM(501), SITE(121550)), NM(754), SITE(121551)), Value(0.3), 0)) {
(void)({ const Value t192258 = K2_81397; ({ const Value t192259[] = {Value((num(add(get(q2_81398, NM(103), SITE(121552)), g_81400)) - (d_81401 * 70.0))), Value(function(w13366, "", 1, {K2_81397, q2_81398}, 2)), get(q2_81398, NM(493), SITE(121553)), Value(d_81401), Value(8.0), Value(40.0), Value(3.0), Value(0.24), Value(11.0)}; invoke(t192258, NM(899), SITE(121554), t192259, uint32_t(9)); }); });
}
return undefined;
}
// each 98014
Value w13589(const Call& c) { (void)c;     Value j_82569 = c[0]; 
return made(SHAPE(229), {Value((equal(j_82569, Value(1.0)) ? 0.7 : 1.0))});
}
// function 98647
Value w13686(const Call& c) { (void)c;     Value a2_83059 = c[0]; Value b_83060 = c[1]; 
return Value(({ Value t195995 = element(b_83060, 1.0); (num(t195995) - num(element(a2_83059, 1.0))); }));
}
// airstrip 99261
Value w13752(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83443 = c[0]; Value i_83444 = c[1]; Value T6_83445 = c[2]; 
if (!truthy(({ const Value t197323[] = {K2_83443, i_83444, Value((-30.0)), Value(30.0)}; call(G.wide2_3118, undefined, t197323, uint32_t(4)); }))) {
return undefined;
}
Value P15_83446 = ({ const Value t197324[] = {K2_83443, i_83444, T6_83445, Value((-4.0))}; call(G.at9_3117, undefined, t197324, uint32_t(4)); }); Value w_83447 = ({ const Value t197325 = T6_83445; ({ const Value t197326[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t197325, NM(559), SITE(124667), t197326, uint32_t(1)); }); }); Value r4_83448 = ({ const Value t197327 = T6_83445; ({ const Value t197328[] = {listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t197327, NM(559), SITE(124668), t197328, uint32_t(1)); }); });
(void)({ const Value t197329 = P15_83446; ({ const Value t197330[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(2.6), Value(1.1)}), listed({Value(2.6), Value(0.3)})})}), get(T6_83445, NM(49), SITE(124669)), Value(1.4)}; invoke(t197329, NM(210), SITE(124670), t197330, uint32_t(3)); }); });
for (Walk t197331(listed({listed({Value((-1.9)), Value(0.3)}), listed({Value(2.6), Value(0.3)})})); t197331.next();) { const Value t197332 = listOf(t197331.now()); Value a2_83450 = element(t197332, 0.0); Value b_83451 = element(t197332, 1.0);
(void)({ const Value t197333 = P15_83446; ({ const Value t197334[] = {a2_83450, b_83451, Value(0.3), ({ const Value t197335 = T6_83445; ({ const Value t197336[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t197335, NM(559), SITE(124671), t197336, uint32_t(1)); }); }), Value(true)}; invoke(t197333, NM(349), SITE(124672), t197334, uint32_t(5)); }); });
}
(void)({ const Value t197337 = P15_83446; ({ const Value t197338[] = {listed({listed({Value((-5.4)), Value(1.7)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-5.2)), Value(3.0)}), listed({Value((-4.2)), Value(2.1)}), listed({Value((-1.0)), Value(2.4)}), listed({Value(1.0), Value(2.4)}), listed({Value(2.1), Value(1.9)}), listed({Value(3.1), Value(1.8)}), listed({Value(3.3), Value(1.3)}), listed({Value(2.6), Value(0.9)}), listed({Value((-1.0)), Value(0.8)})}), w_83447}; invoke(t197337, NM(562), SITE(124673), t197338, uint32_t(2)); }); });
(void)({ const Value t197339 = P15_83446; ({ const Value t197340[] = {listed({listed({Value((-1.0)), Value(1.7)}), listed({Value((-0.9)), Value(2.3)}), listed({Value(0.8), Value(2.3)}), listed({Value(1.8), Value(1.8)})}), ({ const Value t197341 = T6_83445; ({ const Value t197342[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t197341, NM(559), SITE(124674), t197342, uint32_t(1)); }); })}; invoke(t197339, NM(562), SITE(124675), t197340, uint32_t(2)); }); });
(void)({ const Value t197343 = P15_83446; ({ const Value t197344[] = {listed({listed({Value((-2.2)), Value(2.5)}), listed({Value((-2.0)), Value(2.75)}), listed({Value(1.6), Value(2.75)}), listed({Value(1.8), Value(2.5)})}), r4_83448}; invoke(t197343, NM(562), SITE(124676), t197344, uint32_t(2)); }); });
(void)({ const Value t197345 = P15_83446; ({ const Value t197346[] = {listed({listed({listed({Value(3.4), Value(0.6)}), listed({Value(3.4), Value(2.5)})})}), get(T6_83445, NM(49), SITE(124677)), Value(1.4)}; invoke(t197345, NM(210), SITE(124678), t197346, uint32_t(3)); }); });
(void)({ const Value t197347 = P15_83446; ({ const Value t197348[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(5.0)})})}), get(T6_83445, NM(49), SITE(124679)), Value(1.2)}; invoke(t197347, NM(210), SITE(124680), t197348, uint32_t(3)); }); });
double s2_83449 = ({ double t197350 = Jsign(({ const double t197349 = (-num(get(get(K2_83443, NM(501), SITE(124681)), NM(578), SITE(124682)))); truthy(t197349) ? t197349 : 1.0; })); (t197350 * Jmin(1.0, (num(get(get(K2_83443, NM(501), SITE(124683)), NM(600), SITE(124684))) / 7.0))); });
(void)({ const Value t197351 = P15_83446; ({ const Value t197352[] = {listed({listed({Value(14.0), Value(5.0)}), listed({Value((14.0 + (2.8 * s2_83449))), Value((4.7 - (1.8 * (1.0 - std::fabs(s2_83449)))))}), listed({Value((14.0 + (2.8 * s2_83449))), Value((4.3 - (1.8 * (1.0 - std::fabs(s2_83449)))))}), listed({Value(14.0), Value(4.0)})}), ({ const Value t197353 = T6_83445; ({ const Value t197354[] = {listed({Value(226.0), Value(120.0), Value(50.0)})}; invoke(t197353, NM(559), SITE(124685), t197354, uint32_t(1)); }); })}; invoke(t197351, NM(562), SITE(124686), t197352, uint32_t(2)); }); });
(void)({ const Value t197355[] = {K2_83443, P15_83446, get(T6_83445, NM(559), SITE(124687)), get(i_83444, NM(492), SITE(124688)), made(SHAPE(2060), {Value(17.0), Value(6.0), listed({Value(222.0), Value(210.0), Value(184.0)})})}; call(G.tinhouse_7654, undefined, t197355, uint32_t(5)); });
return undefined;
}
// sandtown 99276
Value w13753(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83452 = c[0]; Value i_83453 = c[1]; Value T6_83454 = c[2]; 
if (!truthy(({ const Value t197356[] = {K2_83452, i_83453, Value((-40.0)), Value(40.0)}; call(G.wide2_3118, undefined, t197356, uint32_t(4)); }))) {
return undefined;
}
Value sandc_83455 = ({ const Value t197357 = K2_83452; ({ const Value t197358[] = {({ const Value t197359 = K2_83452; ({ const Value t197360[] = {get(i_83453, NM(493), SITE(124689)), ({ const Value t197361 = get(K2_83452, NM(207), SITE(124690)); ({ const Value t197362[] = {listed({Value(212.0), Value(162.0), Value(118.0)})}; invoke(t197361, NM(193), SITE(124691), t197362, uint32_t(1)); }); })}; invoke(t197359, NM(372), SITE(124692), t197360, uint32_t(2)); }); })}; invoke(t197357, NM(555), SITE(124693), t197358, uint32_t(1)); }); });
{ double e_83456 = 0.0;
for (; (e_83456 < 4.0); (e_83456 = (e_83456 + 1.0))) {
{
Value P15_83457 = ({ const Value t197364[] = {K2_83452, i_83453, T6_83454, Value(((-30.0) + (e_83456 * 17.0)))}; call(G.at9_3117, undefined, t197364, uint32_t(4)); }); double up6_83458 = Jmod(e_83456, 2.0); double w_83459 = (9.0 + (3.0 * num(({ const Value t197365 = T6_83454; ({ const Value t197366[] = {Value(e_83456)}; invoke(t197365, NM(61), SITE(124694), t197366, uint32_t(1)); }); })))); double h4_83460 = (3.6 + (up6_83458 * 3.2)); Value wall6_83461 = ({ const Value t197367 = T6_83454; ({ const Value t197368[] = {({ Value t197369 = listed({listed({Value(214.0), Value(184.0), Value(146.0)}), listed({Value(196.0), Value(168.0), Value(140.0)}), listed({Value(220.0), Value(200.0), Value(168.0)}), listed({Value(204.0), Value(160.0), Value(128.0)})}); element(t197369, e_83456); })}; invoke(t197367, NM(559), SITE(124695), t197368, uint32_t(1)); }); });
(void)({ const Value t197370 = P15_83457; ({ const Value t197371[] = {Value(0.0), Value(0.0), Value(w_83459), Value(h4_83460), wall6_83461}; invoke(t197370, NM(476), SITE(124696), t197371, uint32_t(5)); }); });
(void)({ const Value t197372 = P15_83457; ({ const Value t197373[] = {listed({listed({Value((-0.4)), Value(h4_83460)}), listed({Value((w_83459 * 0.24)), Value((h4_83460 + 2.4))}), listed({Value((w_83459 * 0.5)), Value((h4_83460 + 2.2))}), listed({Value((w_83459 * 0.56)), Value((h4_83460 + 1.1))}), listed({Value((w_83459 * 0.7)), Value((h4_83460 + 2.3))}), listed({Value((w_83459 + 0.4)), Value(h4_83460)})}), ({ const Value t197374 = T6_83454; ({ const Value t197375[] = {listed({Value(140.0), Value(96.0), Value(80.0)})}; invoke(t197374, NM(559), SITE(124697), t197375, uint32_t(1)); }); })}; invoke(t197372, NM(562), SITE(124698), t197373, uint32_t(2)); }); });
{ double q2_83463 = 0.0;
for (; (q2_83463 < 3.0); (q2_83463 = (q2_83463 + 1.0))) {
{ double u_83464 = 0.0;
for (; (u_83464 <= up6_83458); (u_83464 = (u_83464 + 1.0))) {
(void)({ const Value t197378 = P15_83457; ({ const Value t197379[] = {Value((w_83459 * (0.12 + (0.3 * q2_83463)))), Value((1.2 + (u_83464 * 3.2))), Value(1.1), Value(1.6), ({ const Value t197380 = T6_83454; ({ const Value t197381[] = {listed({Value(54.0), Value(46.0), Value(46.0)})}; invoke(t197380, NM(559), SITE(124699), t197381, uint32_t(1)); }); })}; invoke(t197378, NM(476), SITE(124700), t197379, uint32_t(5)); }); });
} }
} }
Value l_83462 = listed({listed({Value((-3.0)), Value((-0.2))})});
{ double q2_83465 = 0.0;
for (; (q2_83465 <= 10.0); (q2_83465 = (q2_83465 + 1.0))) {
(void)({ const Value t197383 = l_83462; ({ const Value t197384[] = {listed({Value(((-3.0) + ((q2_83465 * (w_83459 + 5.0)) / 10.0))), Value(Jmax(0.0, ({ double t197389 = ({ double t197387 = (1.2 + (1.3 * num(({ const Value t197385 = T6_83454; ({ const Value t197386[] = {Value((e_83456 + 20.0))}; invoke(t197385, NM(61), SITE(124701), t197386, uint32_t(1)); }); })))); (t197387 * Jpow(std::sin(((q2_83465 / 10.0) * M_PI)), 0.8)); }); (t197389 * (0.7 + (0.5 * std::sin(({ double t197388 = (q2_83465 * 0.9); (t197388 + e_83456); }))))); })))})}; invoke(t197383, NM(2), SITE(124702), t197384, uint32_t(1)); }); });
} }
(void)({ const Value t197390 = l_83462; ({ const Value t197391[] = {listed({Value((w_83459 + 2.0)), Value((-0.2))})}; invoke(t197390, NM(2), SITE(124703), t197391, uint32_t(1)); }); });
(void)({ const Value t197392 = P15_83457; ({ const Value t197393[] = {l_83462, sandc_83455, Value(false)}; invoke(t197392, NM(562), SITE(124704), t197393, uint32_t(3)); }); });
}
} }
return undefined;
}
// ohi 100890
Value w13940(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199204[] = {Value(5.0), ({ const Value t199205[] = {G.ohi_3202}; call(G.mid3_3204, undefined, t199205, uint32_t(1)); })}; call(G.set7_3181, undefined, t199204, uint32_t(2)); });
}
// stool 102346
Value w14014(const Call& c) { (void)c;     Value P15_84841 = c[0]; Value a2_84842 = c[1]; Value q2_84843 = c[2]; 
(void)({ const Value t201056 = P15_84841; ({ const Value t201057[] = {listed({listed({Value((num(a2_84842) - 0.16)), Value(0.0)}), listed({Value((num(a2_84842) - 0.12)), Value(0.34)}), listed({add(a2_84842, Value(0.12)), Value(0.34)}), listed({add(a2_84842, Value(0.16)), Value(0.0)})}), q2_84843, Value(false)}; invoke(t201056, NM(562), SITE(126888), t201057, uint32_t(3)); }); });
(void)({ const Value t201058 = P15_84841; ({ const Value t201059[] = {Value((num(a2_84842) - 0.17)), Value(0.3), Value(0.34), Value(0.08), q2_84843, Value(false)}; invoke(t201058, NM(476), SITE(126889), t201059, uint32_t(6)); }); });
return undefined;
}
// roof 103172
Value w14071(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85303 = c[0]; Value i_85304 = c[1]; Value B14_85305 = c[2]; Value T6_85306 = c[3]; Value box11_85307 = c[4]; 
Value P15_85308 = ({ const Value t202366[] = {K2_85303, ({ const Value t202367 = B14_85305; ({ const Value t202368[] = {Value(0.0)}; invoke(t202367, NM(477), SITE(127842), t202368, uint32_t(1)); }); }), ({ const Value t202369 = B14_85305; ({ const Value t202370[] = {Value(0.0)}; invoke(t202369, NM(560), SITE(127843), t202370, uint32_t(1)); }); }), get(B14_85305, NM(302), SITE(127844)), get(T6_85306, NM(190), SITE(127845))}; call(G.pen5_3174, undefined, t202366, uint32_t(5)); }); Value F6_85309 = ({ const Value t202371[] = {Value(22.0)}; call(box11_85307, undefined, t202371, uint32_t(1)); }); double y_85310 = 4.9; const Value t202372 = K2_85303; needObject(t202372); Value c2_85312 = get(t202372, NM(186), SITE(127846)); Value L5_85313 = get(t202372, NM(207), SITE(127847)); Value acc_85314 = ({ const Value t202373 = K2_85303; ({ const Value t202374[] = {({ const Value t202375 = T6_85306; ({ const Value t202376[] = {get(T6_85306, NM(1079), SITE(127848))}; invoke(t202375, NM(876), SITE(127849), t202376, uint32_t(1)); }); })}; invoke(t202373, NM(555), SITE(127850), t202374, uint32_t(1)); }); });
for (Walk t202377(listed({Value((-11.5)), Value(11.5)})); t202377.next();) { Value a2_85317 = t202377.now();
(void)({ const Value t202378 = P15_85308; ({ const Value t202379[] = {Value((num(a2_85317) - 0.3)), Value(0.0), Value(0.6), Value(y_85310), f14072(listed({Value(206.0), Value(202.0), Value(190.0)}), K2_85303, T6_85306)}; invoke(t202378, NM(476), SITE(127851), t202379, uint32_t(5)); }); });
}
(void)({ const Value t202380 = c2_85312; invoke(t202380, NM(119), SITE(127852), nullptr, uint32_t(0)); });
(void)({ const Value t202381 = c2_85312; ({ const Value t202382[] = {({ const Value t202383 = B14_85305; ({ const Value t202384[] = {Value((-13.0))}; invoke(t202383, NM(477), SITE(127853), t202384, uint32_t(1)); }); }), ({ const Value t202385 = B14_85305; ({ const Value t202386[] = {Value(y_85310)}; invoke(t202385, NM(560), SITE(127854), t202386, uint32_t(1)); }); })}; invoke(t202381, NM(326), SITE(127855), t202382, uint32_t(2)); }); });
(void)({ const Value t202387 = c2_85312; ({ const Value t202388[] = {({ const Value t202389 = B14_85305; ({ const Value t202390[] = {Value(13.0)}; invoke(t202389, NM(477), SITE(127856), t202390, uint32_t(1)); }); }), ({ const Value t202391 = B14_85305; ({ const Value t202392[] = {Value(y_85310)}; invoke(t202391, NM(560), SITE(127857), t202392, uint32_t(1)); }); })}; invoke(t202387, NM(276), SITE(127858), t202388, uint32_t(2)); }); });
(void)({ const Value t202393 = c2_85312; ({ const Value t202394[] = {({ const Value t202395 = F6_85309; ({ const Value t202396[] = {Value(13.0)}; invoke(t202395, NM(477), SITE(127859), t202396, uint32_t(1)); }); }), ({ const Value t202397 = F6_85309; ({ const Value t202398[] = {Value(y_85310)}; invoke(t202397, NM(560), SITE(127860), t202398, uint32_t(1)); }); })}; invoke(t202393, NM(276), SITE(127861), t202394, uint32_t(2)); }); });
(void)({ const Value t202399 = c2_85312; ({ const Value t202400[] = {({ const Value t202401 = F6_85309; ({ const Value t202402[] = {Value((-13.0))}; invoke(t202401, NM(477), SITE(127862), t202402, uint32_t(1)); }); }), ({ const Value t202403 = F6_85309; ({ const Value t202404[] = {Value(y_85310)}; invoke(t202403, NM(560), SITE(127863), t202404, uint32_t(1)); }); })}; invoke(t202399, NM(276), SITE(127864), t202400, uint32_t(2)); }); });
(void)({ const Value t202405 = c2_85312; invoke(t202405, NM(277), SITE(127865), nullptr, uint32_t(0)); });
(void)({ const Value t202412 = ({ const Value t202406 = K2_85303; ({ const Value t202407[] = {({ const Value t202408 = K2_85303; ({ const Value t202409[] = {({ const Value t202410 = T6_85306; ({ const Value t202411[] = {listed({Value(190.0), Value(188.0), Value(178.0)})}; invoke(t202410, NM(876), SITE(127866), t202411, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.6 * num(get(L5_85313, NM(65), SITE(127867)))))}; invoke(t202408, NM(556), SITE(127868), t202409, uint32_t(3)); }); })}; invoke(t202406, NM(555), SITE(127869), t202407, uint32_t(1)); }); }); set(c2_85312, NM(27), t202412, SITE(127870)); t202412; });
(void)({ const Value t202413 = c2_85312; invoke(t202413, NM(204), SITE(127871), nullptr, uint32_t(0)); });
(void)({ const Value t202414 = P15_85308; ({ const Value t202415[] = {Value((-13.6)), Value((y_85310 - 0.1)), Value(27.2), Value(1.3), f14072(listed({Value(226.0), Value(222.0), Value(208.0)}), K2_85303, T6_85306)}; invoke(t202414, NM(476), SITE(127872), t202415, uint32_t(5)); }); });
Value fuel2_85315 = ({ const Value t202417 = ({ const Value t202416[] = {get(K2_85303, NM(500), SITE(127873)), get(i_85304, NM(103), SITE(127874)), TX(54)}; call(G.wordAt_998, undefined, t202416, uint32_t(3)); }); truthy(t202417) ? t202417 : TX(13169); });
(void)({ const Value t202418 = P15_85308; ({ const Value t202419[] = {Value((-13.6)), Value((y_85310 + 0.04)), Value(27.2), Value((truthy(({ const Value t202420[] = {fuel2_85315}; call(G.own2_1005, undefined, t202420, uint32_t(1)); })) ? 0.92 : 0.84)), acc_85314, Value(false)}; invoke(t202418, NM(476), SITE(127875), t202419, uint32_t(6)); }); });
if (equal(({ const Value t202421[] = {get(K2_85303, NM(500), SITE(127876)), get(i_85304, NM(103), SITE(127877))}; call(G.peopleAt_991, undefined, t202421, uint32_t(2)); }), TX(1293))) {
(void)({ const Value t202422 = P15_85308; ({ const Value t202423[] = {Value((-13.6)), Value((y_85310 + 1.0)), Value(27.2), Value(0.1), f14072(listed({Value(76.0), Value(154.0), Value(150.0)}), K2_85303, T6_85306), Value(false)}; invoke(t202422, NM(476), SITE(127878), t202423, uint32_t(6)); }); });
}
(void)({ const Value t202424 = P15_85308; ({ const Value t202425[] = {fuel2_85315, Value(0.0), Value((y_85310 + (truthy(({ const Value t202426[] = {fuel2_85315}; call(G.own2_1005, undefined, t202426, uint32_t(1)); })) ? 0.22 : 0.16))), Value((truthy(({ const Value t202427[] = {fuel2_85315}; call(G.own2_1005, undefined, t202427, uint32_t(1)); })) ? 0.52 : 0.62)), ({ const Value t202428 = K2_85303; ({ const Value t202429[] = {G.WHITE14_3164, Value(0.96)}; invoke(t202428, NM(555), SITE(127879), t202429, uint32_t(2)); }); })}; invoke(t202424, NM(39), SITE(127880), t202425, uint32_t(5)); }); });
(void)({ const Value t202430[] = {K2_85303, P15_85308, listed({listed({listed({Value((-13.6)), Value((y_85310 + 1.22))}), listed({Value(13.6), Value((y_85310 + 1.22))})})}), ({ Value t202432 = G.NEON3_3169; element(t202432, ({ Value t202431 = listed({TX(57), TX(59), TX(2254)}); element(t202431, Jmod(num(get(i_85304, NM(492), SITE(127881))), 3.0)); })); }), Value(1.2)}; call(G.tube6_3176, undefined, t202430, uint32_t(5)); });
if (less(get(L5_85313, NM(65), SITE(127882)), Value(0.01), 1)) {
{
(void)({ const Value t202436 = ({ const Value t202433 = K2_85303; ({ const Value t202434[] = {listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.9 * num(({ const Value t202435[] = {get(L5_85313, NM(65), SITE(127883)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t202435, uint32_t(3)); }))))}; invoke(t202433, NM(555), SITE(127884), t202434, uint32_t(2)); }); }); set(c2_85312, NM(27), t202436, SITE(127885)); t202436; });
{ double e_85318 = (-10.0);
for (; (e_85318 <= 10.0); (void)(e_85318 = (e_85318 + 4.0))) {
(void)({ const Value t202438 = c2_85312; ({ const Value t202439[] = {({ const Value t202440 = B14_85305; ({ const Value t202441[] = {Value(e_85318)}; invoke(t202440, NM(477), SITE(127886), t202441, uint32_t(1)); }); }), ({ const Value t202442 = B14_85305; ({ const Value t202443[] = {Value((y_85310 - 0.16))}; invoke(t202442, NM(560), SITE(127887), t202443, uint32_t(1)); }); }), Value((1.8 * num(get(B14_85305, NM(302), SITE(127888))))), Value(1.7)}; invoke(t202438, NM(46), SITE(127889), t202439, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// g 104605
Value f14155(Value e_85936, Value i_85927, Value P15_85931, Value T6_85928) { Globals& G = *now_; 
Value a2_85937 = e_85936; double h4_85938 = (5.4 + (2.0 * num(({ const Value t204273[] = {get(i_85927, NM(492), SITE(128936)), Value(double(i32((num(e_85936) * 3.0)) | i32(0.0)))}; call(G.hash_268, undefined, t204273, uint32_t(2)); }))));
{ double q2_85939 = 0.0;
for (; (q2_85939 < 7.0); (q2_85939 = (q2_85939 + 1.0))) {
{
double u_85940 = (((q2_85939 / 6.0) * 2.0) - 0.93);
(void)({ const Value t204275 = P15_85931; ({ const Value t204276[] = {({ const Value t204278 = ({ const Value t204277[] = {a2_85937, Value(0.0), Value(((M_PI / 2.0) - (u_85940 * 0.75))), Value(h4_85938), Value((0.4 + (1.2 * std::fabs(u_85940)))), Value(0.62), Value(4.0)}; call(G.frond_3188, undefined, t204277, uint32_t(7)); }); ({ const Value t204279[] = {Value(function(w14156, "", 1, {}, 2))}; invoke(t204278, NM(16), SITE(128937), t204279, uint32_t(1)); }); }), ({ const Value t204280 = T6_85928; ({ const Value t204281[] = {(truthy(double(i32(q2_85939) & i32(1.0))) ? listed({Value(114.0), Value(134.0), Value(82.0)}) : listed({Value(96.0), Value(116.0), Value(70.0)}))}; invoke(t204280, NM(559), SITE(128938), t204281, uint32_t(1)); }); }), Value(false)}; invoke(t204275, NM(562), SITE(128939), t204276, uint32_t(3)); }); });
}
} }
return undefined;
}
// shadow2 105050
Value w14192(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86232 = c[0]; Value P15_86233 = c[1]; Value l_86234 = c[2]; Value t205055 = c[3]; if (t205055.undef()) t205055 = Value(0.13); Value a2_86235 = t205055; 
if (less(get(get(K2_86232, NM(207), SITE(129468)), NM(575), SITE(129469)), Value(0.05), 1)) {
(void)({ const Value t205056[] = {({ const Value t205057[] = {K2_86232}; call(G.sunSide_1153, undefined, t205057, uint32_t(1)); }), Value(function(w14193, "", 2, {P15_86233, l_86234, K2_86232, a2_86235}, 2))}; call(G.halves_1154, undefined, t205056, uint32_t(2)); });
}
return undefined;
}
// dry 107182
Value w14360(const Call& c) { Globals& G = *now_; (void)c;     Value d_87193 = c[0]; 
return Value(((0.22 * num(({ const Value t207530[] = {d_87193}; call(G.capeGreen_3344, undefined, t207530, uint32_t(1)); }))) - 0.06));
}
// function 107819
Value w14385(const Call& c) { (void)c;   const Value l_87231 = c.fn->held_()[0]; const Value S44_87230 = c.fn->held_()[1];   
return ({ const Value t207577 = l_87231; ({ const Value t207578[] = {Value(function(w14386, "", 2, {S44_87230}, 2))}; invoke(t207577, NM(21), SITE(130899), t207578, uint32_t(1)); }); });
}
// levOf 111673
Value w14727(const Call& c) { (void)c;     Value K2_89046 = c[0]; Value X_89047 = c[1]; 
return ({ Value t212587 = ({ const Value t212584 = ({ const Value t212583 = ({ Value t212576; t212576 = ({ const Value t212578 = get(({ Value t212577 = get(K2_89046, NM(646), SITE(133902)); element(t212577, get(K2_89046, NM(647), SITE(133903))); }), NM(701), SITE(133904)); if (t212578.none()) goto L212575; get(t212578, NM(702), SITE(133905)); }); L212575: t212576; }); truthy(t212583) ? t212583 : ({ Value t212580; t212580 = ({ const Value t212582 = get(({ Value t212581 = get(K2_89046, NM(646), SITE(133906)); element(t212581, get(K2_89046, NM(649), SITE(133907))); }), NM(701), SITE(133908)); if (t212582.none()) goto L212579; get(t212582, NM(702), SITE(133909)); }); L212579: t212580; }); }); truthy(t212584) ? t212584 : Value(0.0); }); add(t212587, Value(Jmax(0.0, (num(({ const Value t212585 = get(K2_89046, NM(500), SITE(133910)); ({ const Value t212586[] = {X_89047}; invoke(t212585, NM(42), SITE(133911), t212586, uint32_t(1)); }); })) - 5.5)))); });
}
// glassboats 112830
Value w14785(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89494 = c[0]; Value i_89495 = c[1]; Value T6_89496 = c[2]; 
Value P15_89497 = ({ const Value t214023[] = {K2_89494, ({ const Value t214024 = K2_89494; ({ const Value t214025[] = {get(i_89495, NM(103), SITE(134679)), Value(90.0)}; invoke(t214024, NM(592), SITE(134680), t214025, uint32_t(2)); }); }), ({ const Value t214026 = K2_89494; ({ const Value t214027[] = {({ const Value t214028 = get(K2_89494, NM(104), SITE(134681)); ({ const Value t214029[] = {get(i_89495, NM(103), SITE(134682)), Value(90.0)}; invoke(t214028, NM(81), SITE(134683), t214029, uint32_t(2)); }); }), Value(90.0)}; invoke(t214026, NM(593), SITE(134684), t214027, uint32_t(2)); }); }), Value(({ Value t214030 = get(K2_89494, NM(116), SITE(134685)); (num(t214030) / num(add(Value(90.0), get(K2_89494, NM(587), SITE(134686))))); })), get(T6_89496, NM(49), SITE(134687))}; call(G.pen5_3174, undefined, t214023, uint32_t(5)); }); const Value t214031 = T6_89496; needObject(t214031); Value mat5_89498 = get(t214031, NM(559), SITE(134688)); Value r4_89499 = get(t214031, NM(61), SITE(134689));
(void)({ const Value t214032[] = {K2_89494, P15_89497, Value((-22.0)), Value(0.0), Value(7.0), Value(3.0), ({ const Value t214033[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_89498, undefined, t214033, uint32_t(1)); }), ({ const Value t214034[] = {listed({Value(88.0), Value(130.0), Value(104.0)})}; call(mat5_89498, undefined, t214034, uint32_t(1)); }), Value(double(i32(num(get(i_89495, NM(492), SITE(134690)))) & i32(1023.0)))}; call(G.cabin_3523, undefined, t214032, uint32_t(9)); });
(void)({ const Value t214035 = P15_89497; ({ const Value t214036[] = {TX(13475), Value((-18.5)), Value(3.3), Value(0.55), ({ const Value t214037[] = {listed({Value(60.0), Value(82.0), Value(72.0)})}; call(mat5_89498, undefined, t214037, uint32_t(1)); })}; invoke(t214035, NM(39), SITE(134691), t214036, uint32_t(5)); }); });
for (Walk t214038(listed({Value((-28.0)), Value((-10.0)), Value(14.0), Value(24.0)})); t214038.next();) { Value x_89500 = t214038.now();
(void)({ double t214041 = (13.0 + (5.0 * num(({ const Value t214039[] = {add(x_89500, Value(40.0))}; call(r4_89499, undefined, t214039, uint32_t(1)); })))); double t214042 = double(i32(num(add(get(i_89495, NM(492), SITE(134692)), x_89500))) & i32(1023.0)); Value t214043 = ({ const Value t214040[] = {(truthy(double(i32(num(x_89500)) & i32(4.0))) ? G.OAK_3481 : G.LEAF2_3480)}; call(mat5_89498, undefined, t214040, uint32_t(1)); }); f3284(K2_89494, P15_89497, x_89500, Value(t214041), Value(t214042), t214043, (truthy(double(i32(num(x_89500)) & i32(4.0))) ? TX(2241) : TX(2247))); });
}
{ double e_89501 = 0.0;
for (; (e_89501 < 2.0); (e_89501 = (e_89501 + 1.0))) {
{
double z_89502 = (70.0 - (e_89501 * 6.0)); const Value t214049 = listOf(({ const Value t214045[] = {({ Value t214048 = ({ Value t214047 = get(K2_89494, NM(502), SITE(134693)); add(t214047, Value((num(({ const Value t214046[] = {Value(e_89501)}; call(r4_89499, undefined, t214046, uint32_t(1)); })) * 80.0))); }); add(t214048, Value((e_89501 * 50.0))); }), Value(1.0), Value(26.0)}; call(G.turn_3453, undefined, t214045, uint32_t(3)); })); Value u_89503 = element(t214049, 0.0); Value dir_89504 = element(t214049, 1.0); Value X_89505 = ({ Value t214050 = add(get(i_89495, NM(103), SITE(134694)), u_89503); add(t214050, Value((e_89501 * 6.0))); }); Value Q6_89506 = ({ const Value t214051[] = {K2_89494, ({ const Value t214052 = K2_89494; ({ const Value t214053[] = {X_89505, Value(z_89502)}; invoke(t214052, NM(592), SITE(134695), t214053, uint32_t(2)); }); }), ({ const Value t214054 = K2_89494; ({ const Value t214055[] = {({ const Value t214056[] = {K2_89494, X_89505}; call(G.levOf_3513, undefined, t214056, uint32_t(2)); }), Value(z_89502)}; invoke(t214054, NM(593), SITE(134696), t214055, uint32_t(2)); }); }), Value(({ Value t214057 = get(K2_89494, NM(116), SITE(134697)); (num(t214057) / num(add(Value(z_89502), get(K2_89494, NM(587), SITE(134698))))); })), get(T6_89496, NM(49), SITE(134699)), dir_89504}; call(G.pen5_3174, undefined, t214051, uint32_t(6)); }); Value q2_89507 = ({ const Value t214058[] = {({ Value t214059 = listed({listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(176.0), Value(84.0), Value(70.0)})}); element(t214059, e_89501); })}; call(mat5_89498, undefined, t214058, uint32_t(1)); });
(void)({ const Value t214060 = Q6_89506; ({ const Value t214061[] = {listed({listed({Value((-7.4)), Value(0.0)}), listed({Value((-8.0)), Value(1.0)}), listed({Value(7.4), Value(1.1)}), listed({Value(9.0), Value(1.2), Value(8.0), Value(0.1)})}), ({ const Value t214062[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_89498, undefined, t214062, uint32_t(1)); })}; invoke(t214060, NM(747), SITE(134700), t214061, uint32_t(2)); }); });
(void)({ const Value t214063 = Q6_89506; ({ const Value t214064[] = {Value((-7.4)), Value(0.5), Value(15.0), Value(0.3), q2_89507, Value(false)}; invoke(t214063, NM(476), SITE(134701), t214064, uint32_t(6)); }); });
{ double k_89508 = 0.0;
for (; (k_89508 < 7.0); (k_89508 = (k_89508 + 1.0))) {
(void)({ const Value t214066[] = {K2_89494, Q6_89506, Value(((-5.6) + (k_89508 * 1.7))), Value(0.95), ({ const Value t214067[] = {({ Value t214069 = G.SHADE_3417; element(t214069, Jmod(num(({ double t214068 = k_89508; add(Value(t214068), get(i_89495, NM(492), SITE(134702))); })), 6.0)); })}; call(mat5_89498, undefined, t214067, uint32_t(1)); }), ({ const Value t214070[] = {({ Value t214071 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t214071, Jmod(k_89508, 3.0)); })}; call(mat5_89498, undefined, t214070, uint32_t(1)); })}; call(G.body_3494, undefined, t214066, uint32_t(6)); });
} }
(void)({ const Value t214072 = Q6_89506; ({ const Value t214073[] = {({ const Value t214074[] = {Q6_89506, Value((-7.0)), Value(6.6), Value(4.0), Value(1.0), Value(3.0)}; call(G.rows__3524, undefined, t214074, uint32_t(6)); }), ({ const Value t214075[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_89498, undefined, t214075, uint32_t(1)); }), Value(1.4)}; invoke(t214072, NM(210), SITE(134703), t214073, uint32_t(3)); }); });
(void)({ const Value t214076 = Q6_89506; ({ const Value t214077[] = {listed({listed({Value((-7.8)), Value(2.9)}), listed({Value((-7.0)), Value(3.4)}), listed({Value(6.8), Value(3.4)}), listed({Value(7.6), Value(2.9)})}), q2_89507}; invoke(t214076, NM(562), SITE(134704), t214077, uint32_t(2)); }); });
(void)({ const Value t214078 = Q6_89506; ({ const Value t214079[] = {listed({({ const Value t214080 = global(NM(122), SITE(134705)); ({ const Value t214081[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w14786, "", 2, {}, 2))}; invoke(t214080, NM(123), SITE(134706), t214081, uint32_t(2)); }); })}), ({ const Value t214082[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_89498, undefined, t214082, uint32_t(1)); }), Value(1.0)}; invoke(t214078, NM(210), SITE(134707), t214079, uint32_t(3)); }); });
(void)({ const Value t214083[] = {K2_89494, Q6_89506, listed({listed({Value((-6.0)), Value(2.7)}), listed({Value(6.0), Value(2.7)})}), G.WARM19_3477, Value(1.0), Value(2.0)}; call(G.lampRow_3234, undefined, t214083, uint32_t(6)); });
}
} }
return undefined;
}
// manatees 113373
Value w14846(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89889 = c[0]; Value q2_89890 = c[1]; Value T6_89891 = c[2]; 
double n3_89892 = (1.0 + double(i32((num(({ const Value t215370 = T6_89891; ({ const Value t215371[] = {Value(1.0)}; invoke(t215370, NM(61), SITE(135393), t215371, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_89893 = 0.0;
for (; (e_89893 < n3_89892); (e_89893 = (e_89893 + 1.0))) {
{
Value z_89894 = ({ Value t215373 = get(q2_89890, NM(493), SITE(135394)); add(t215373, Value((e_89893 * 3.2))); }); const Value t215378 = listOf(({ const Value t215374[] = {({ Value t215377 = get(K2_89889, NM(502), SITE(135395)); add(t215377, Value((num(({ const Value t215375 = T6_89891; ({ const Value t215376[] = {Value((e_89893 + 4.0))}; invoke(t215375, NM(61), SITE(135396), t215376, uint32_t(1)); }); })) * 80.0))); }), Value(0.3), Value(9.0)}; call(G.turn_3453, undefined, t215374, uint32_t(3)); })); Value u_89895 = element(t215378, 0.0); Value dir_89896 = element(t215378, 1.0); Value X_89897 = ({ Value t215379 = add(get(q2_89890, NM(103), SITE(135397)), u_89895); add(t215379, Value((e_89893 * 3.0))); });
(void)({ Value t215386 = ({ const Value t215380 = K2_89889; ({ const Value t215381[] = {X_89897, z_89894}; invoke(t215380, NM(592), SITE(135398), t215381, uint32_t(2)); }); }); Value t215387 = ({ const Value t215382 = K2_89889; ({ const Value t215383[] = {({ const Value t215384[] = {K2_89889, X_89897}; call(G.levOf_3513, undefined, t215384, uint32_t(2)); }), z_89894}; invoke(t215382, NM(593), SITE(135399), t215383, uint32_t(2)); }); }); double t215388 = ({ Value t215385 = get(K2_89889, NM(116), SITE(135400)); (num(t215385) / num(add(z_89894, get(K2_89889, NM(587), SITE(135401))))); }); f3359(K2_89889, t215386, t215387, t215388, dir_89896, ((e_89893 == 1.0) ? 0.55 : 1.0), T6_89891); });
}
} }
return undefined;
}
// function 113494
Value w14861(const Call& c) { Globals& G = *now_; (void)c;   const double cx_89997 = num(c.fn->held_()[0]); const double h4_89995 = num(c.fn->held_()[1]); const double r4_89994 = num(c.fn->held_()[2]); const double d_89986 = num(c.fn->held_()[3]);  Value __90002 = c[0]; Value e_90003 = c[1]; 
double a2_90004 = ({ double t215646 = (num(e_90003) / 9.0); (t215646 * G.TAU45_3475); });
return listed({listed({Value(f14859(cx_89997, d_89986)), Value((h4_89995 + 0.3))}), listed({Value(f14859((cx_89997 + (std::cos(a2_90004) * r4_89994)), d_89986)), Value((h4_89995 + ((std::sin(a2_90004) * r4_89994) * 0.4)))})});
}
// glades 114074
Value w14925(const Call& c) { Globals& G = *now_; (void)c;     Value X_90292 = c[0]; Value z_90293 = c[1]; Value base11_90294 = c[2]; Value k_90295 = c[3]; Value sd_90296 = c[4]; 
Value q2_90297 = ({ const Value t216409[] = {sd_90296, add(Value(1440.0), k_90295), Value((num(X_90292) / ((num(z_90293) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t216409, uint32_t(3)); }); double up6_90298 = Jmax(0.0, (num(base11_90294) - 5.5));
if (less(z_90293, Value(58.0), 0)) {
return Value(({ double t216410 = ((G.CANAL_3563 + 1.0) + up6_90298); Jmax(t216410, ((num(base11_90294) - 1.0) - (up6_90298 * 0.2))); }));
}
if (less(z_90293, Value(78.0), 0)) {
return Value(((G.CANAL_3563 + up6_90298) - 1.5));
}
return Value(({ double t216413 = (({ double t216412 = G.CANAL_3563; (t216412 + (up6_90298 * num(({ const Value t216411[] = {z_90293, Value(700.0), Value(90.0)}; call(G.ease_267, undefined, t216411, uint32_t(3)); })))); }) + 0.5); (t216413 + (0.22 * num(q2_90297))); }));
}
// function 114308
Value w14941(const Call& c) { Globals& G = *now_; (void)c;     Value e_90318 = c[0]; 
return ({ const Value t216425 = ({ const Value t216424[] = {e_90318}; call(G.fair3_3561, undefined, t216424, uint32_t(1)); }); !truthy(t216425) ? t216425 : Value((less(get(e_90318, NM(614), SITE(135990)), Value(290.0), 1) || less(get(e_90318, NM(614), SITE(135991)), Value(150.0), 0))); });
}
// line 115453
Value w15033(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_90559 = c[0]; Value v_90560 = c[1]; Value t216773 = c[2]; if (t216773.undef()) t216773 = Value(0.0); Value w_90561 = t216773; Value t216774 = c[3]; if (t216774.undef()) t216774 = Value(1.0); Value a2_90562 = t216774; 
(void)({ const Value t216775 = self; ({ const Value t216776[] = {l_90559}; invoke(t216775, NM(314), SITE(136294), t216776, uint32_t(1)); }); });
if (truthy(v_90560)) {
(void)({ Value t216782 = get(self, NM(186), SITE(136298)); ({ const Value t216781 = (!truthy(({ const Value t216779 = global(NM(122), SITE(136296)); ({ const Value t216780[] = {v_90560}; invoke(t216779, NM(785), SITE(136297), t216780, uint32_t(1)); }); })) ? v_90560 : ({ const Value t216777 = self; ({ const Value t216778[] = {v_90560, a2_90562}; invoke(t216777, NM(806), SITE(136295), t216778, uint32_t(2)); }); })); set(t216782, NM(289), t216781, SITE(136299)); t216781; }); });
} else {
(void)({ const Value t216783 = self; ({ const Value t216784[] = {(equal(a2_90562, Value(1.0)) ? Value(0.34) : a2_90562)}; invoke(t216783, NM(190), SITE(136300), t216784, uint32_t(1)); }); });
}
(void)({ Value t216786 = get(self, NM(186), SITE(136302)); ({ const double t216785 = Jmax(num(w_90561), (0.8 * num(get(self, NM(185), SITE(136301))))); set(t216786, NM(290), Value(t216785), SITE(136303)); t216785; }); });
(void)({ const Value t216787 = get(self, NM(186), SITE(136304)); invoke(t216787, NM(291), SITE(136305), nullptr, uint32_t(0)); });
return undefined;
}
// roofing 115607
Value w15043(const Call& c) { (void)c;     Value B14_90633 = c[0]; Value w_90634 = c[1]; Value y_90635 = c[2]; Value sd_90636 = c[3]; 

(void)({ const Value t216901 = B14_90633; ({ const Value t216902[] = {Value(((-num(w_90634)) * 0.3)), y_90635, Value((num(w_90634) * 0.22)), Value((2.4 + (2.0 * num(f15044(1.0, sd_90636))))), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t216901, NM(476), SITE(136367), t216902, uint32_t(5)); }); });
(void)({ const Value t216903 = B14_90633; ({ const Value t216904[] = {Value((num(w_90634) * 0.06)), y_90635, Value((num(w_90634) * 0.3)), Value(1.8), listed({Value(140.0), Value(142.0), Value(140.0)})}; invoke(t216903, NM(476), SITE(136368), t216904, uint32_t(5)); }); });
(void)({ const Value t216905 = B14_90633; ({ const Value t216906[] = {listed({listed({Value(({ double t216907 = (num(w_90634) * 0.2); (t216907 * (num(f15044(2.0, sd_90636)) - 0.5)); })), y_90635}), listed({Value(({ double t216908 = (num(w_90634) * 0.2); (t216908 * (num(f15044(2.0, sd_90636)) - 0.5)); })), ({ Value t216909 = add(y_90635, Value(7.0)); add(t216909, Value((9.0 * num(f15044(3.0, sd_90636))))); })})}), listed({Value(170.0), Value(178.0), Value(182.0)}), Value(0.4)}; invoke(t216905, NM(49), SITE(136369), t216906, uint32_t(3)); }); });
if (less(f15044(4.0, sd_90636), Value(0.5), 0)) {
{
(void)({ const Value t216910 = B14_90633; ({ const Value t216911[] = {Value(((-num(w_90634)) * 0.46)), y_90635, Value((num(w_90634) * 0.92)), Value(2.4), sd_90636}; invoke(t216910, NM(97), SITE(136370), t216911, uint32_t(5)); }); });
}
}
return undefined;
}
// r4 115857
Value f15075(double i_90837, Value sd_90833) { Globals& G = *now_; 
return ({ const Value t217301[] = {sd_90833, Value(50.0), Value(i_90837)}; call(G.hash_268, undefined, t217301, uint32_t(3)); });
}
// market 116118
Value w15104(const Call& c) { (void)c;     Value r4_91015 = c[0]; 
return Value((8.6 + (5.0 * num(r4_91015))));
}
// tower 116266
Value w15126(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91089 = c[0]; 
for (Walk t217879(listed({Value((-0.7)), Value(0.7)})); t217879.next();) { Value x_91090 = t217879.now();
(void)({ const Value t217880 = B14_91089; ({ const Value t217881[] = {listed({listed({x_91090, Value(0.0)}), listed({Value((num(x_91090) * 0.8)), Value(7.4)})}), G.WHITE19_3644, Value(0.14)}; invoke(t217880, NM(49), SITE(136751), t217881, uint32_t(3)); }); });
}
{ double y_91091 = 0.4;
for (; (y_91091 < 7.2); (void)(y_91091 = (y_91091 + 0.4))) {
(void)({ const Value t217883 = B14_91089; ({ const Value t217884[] = {listed({listed({Value((-0.7)), Value(y_91091)}), listed({Value(0.7), Value(y_91091)})}), listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.06)}; invoke(t217883, NM(49), SITE(136752), t217884, uint32_t(3)); }); });
} }
(void)({ const Value t217885 = B14_91089; ({ const Value t217886[] = {Value((-1.0)), Value(7.4), Value(3.4), Value(0.16), listed({Value(92.0), Value(164.0), Value(190.0)})}; invoke(t217885, NM(476), SITE(136753), t217886, uint32_t(5)); }); });
(void)({ const Value t217887 = B14_91089; ({ const Value t217888[] = {listed({listed({Value((-1.0)), Value(8.4)}), listed({Value(1.0), Value(8.4)})}), G.WHITE19_3644, Value(0.06)}; invoke(t217887, NM(49), SITE(136754), t217888, uint32_t(3)); }); });
(void)({ const Value t217889 = B14_91089; ({ const Value t217890[] = {listed({listed({Value((-1.0)), Value(7.4)}), listed({Value((-1.0)), Value(8.4)})}), G.WHITE19_3644, Value(0.06)}; invoke(t217889, NM(49), SITE(136755), t217890, uint32_t(3)); }); });
return undefined;
}
// lawn 116406
Value w15146(const Call& c) { (void)c;     Value E2_91170 = c[0]; 
if (less(get(E2_91170, NM(1132), SITE(136905)), Value(0.25), 0)) {
return undefined;
}
Value p_91171 = listed({TX(1079), TX(1381), TX(1668), TX(1079), TX(13604)});
{ double k_91172 = 0.0;
for (; (k_91172 < 4.0); (k_91172 = (k_91172 + 1.0))) {
if (less(({ const Value t218094 = E2_91170; ({ const Value t218095[] = {Value((5.0 + k_91172))}; invoke(t218094, NM(61), SITE(136906), t218095, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t218096 = E2_91170; ({ const Value t218097[] = {Value((1.0 + k_91172)), Value(((-2.4) + (k_91172 * 1.5))), made(SHAPE(2155), {element(p_91171, Jmod((({ double t218098 = k_91172; (t218098 + Jmod(num(get(E2_91170, NM(495), SITE(136907))), 5.0)); }) + 5.0), 5.0)), Value((truthy(double(i32(k_91172) & i32(1.0))) ? (-1.0) : 1.0)), Value(0.0), Value(1.0)})}; invoke(t218096, NM(425), SITE(136908), t218097, uint32_t(3)); }); });
}
} }
return undefined;
}
// pickItem 116608
Value w15169(const Call& c) { (void)c;     Value sq_91263 = c[0]; Value r4_91264 = c[1]; 
Value l_91265 = ({ const Value t218340 = get(sq_91263, NM(663), SITE(137090)); ({ const Value t218341[] = {Value(function(w15170, "", 1, {}, 2))}; invoke(t218340, NM(70), SITE(137091), t218341, uint32_t(1)); }); });
double q2_91266 = (num(r4_91264) * num(({ const Value t218342 = l_91265; ({ const Value t218343[] = {Value(function(w15171, "", 2, {}, 2)), Value(0.0)}; invoke(t218342, NM(132), SITE(137092), t218343, uint32_t(2)); }); })));
for (Walk t218344(l_91265); t218344.next();) { Value e_91270 = t218344.now();
if (((q2_91266 = ({ double t218345 = q2_91266; (t218345 - num(element(e_91270, 1.0))); })) < 0.0)) {
return element(e_91270, 0.0);
}
}
return element(element(l_91265, 0.0), 0.0);
}
// function 116750
Value w15182(const Call& c) { (void)c;   const Value h4_91314 = c.fn->held_()[0]; const Value w_91313 = c.fn->held_()[1];   

return made(SHAPE(2172), {h4_91314, add(TX(975), get(h4_91314, NM(492), SITE(137127))), get(h4_91314, NM(492), SITE(137128)), get(h4_91314, NM(83), SITE(137129)), Value(true), f15183(0.0, h4_91314), f15183(1.0, h4_91314), Value(function(w15185, "ground", 1, {w_91313, h4_91314}, 2)), Value(function(w15186, "roof", 2, {h4_91314, w_91313}, 2)), Value(function(w15187, "top", 1, {h4_91314}, 2)), Value(function(w15188, "may", 2, {h4_91314, w_91313}, 2))});
}
// KIOSK 117147
Value w15204(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91353 = c[0]; Value w_91354 = c[1]; Value h4_91355 = c[2]; Value sd_91356 = c[3]; 
Value q2_91357 = ({ Value t218441 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(110.0), Value(140.0), Value(104.0)})}); element(t218441, Jmod(num(sd_91356), 3.0)); });
(void)({ const Value t218442 = B14_91353; ({ const Value t218443[] = {Value(((-num(w_91354)) / 2.0)), Value(0.0), w_91354, Value(1.1), q2_91357}; invoke(t218442, NM(476), SITE(137177), t218443, uint32_t(5)); }); });
(void)({ const Value t218444 = B14_91353; ({ const Value t218445[] = {Value((((-num(w_91354)) / 2.0) + 0.1)), Value(1.1), Value((num(w_91354) - 0.2)), Value(1.2), ({ const Value t218446 = B14_91353; ({ const Value t218447[] = {G.WARM21_3624, Value(0.95), Value(0.4)}; invoke(t218446, NM(220), SITE(137178), t218447, uint32_t(3)); }); }), Value(0.5)}; invoke(t218444, NM(476), SITE(137179), t218445, uint32_t(6)); }); });
(void)({ const Value t218448 = B14_91353; ({ const Value t218449[] = {listed({listed({Value((((-num(w_91354)) / 2.0) - 0.5)), Value(2.3)}), listed({Value(((-num(w_91354)) / 2.0)), Value(2.9)}), listed({Value((num(w_91354) / 2.0)), Value(2.9)}), listed({Value(((num(w_91354) / 2.0) + 0.5)), Value(2.3)})}), element(G.STONE3_3631, 2.0)}; invoke(t218448, NM(562), SITE(137180), t218449, uint32_t(2)); }); });
{ double i_91358 = 0.0;
for (; (i_91358 < 6.0); (i_91358 = (i_91358 + 1.0))) {
(void)({ const Value t218451 = B14_91353; ({ const Value t218452[] = {Value(({ double t218454 = (((-num(w_91354)) / 2.0) + 0.4); (t218454 + (({ double t218453 = i_91358; (t218453 * (num(w_91354) - 0.8)); }) / 5.0)); })), Value(1.25), Value(0.16), ({ Value t218455 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t218455, double(i32(num(add(Value(i_91358), sd_91356))) & i32(3.0))); })}; invoke(t218451, NM(349), SITE(137181), t218452, uint32_t(4)); }); });
} }
(void)({ const Value t218456 = B14_91353; ({ const Value t218457[] = {({ Value t218458 = listed({TX(12290), TX(13616), TX(11893)}); element(t218458, Jmod(num(sd_91356), 3.0)); }), Value(0.0), Value(2.42), Value(0.38), (truthy(get(B14_91353, NM(126), SITE(137182))) ? listed({Value(255.0), Value(240.0), Value(210.0)}) : listed({Value(60.0), Value(60.0), Value(60.0)}))}; invoke(t218456, NM(39), SITE(137183), t218457, uint32_t(5)); }); });
return undefined;
}
// PY 117464
Value w15219(const Call& c) { (void)c;   const double S44_91406 = num(c.fn->held_()[0]);  Value y_91410 = c[0]; 
return Value(((-num(y_91410)) * S44_91406));
}
// hx6 120501
Value w15376(const Call& c) { (void)c;     Value v_92150 = c[0]; 
return (equal(Value(kindOf(v_92150)), TX(523)) ? ({ const Value t220554 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t220555[] = {Value(function(w15377, "", 1, {v_92150}, 2))}; invoke(t220554, NM(16), SITE(138404), t220555, uint32_t(1)); }); }) : v_92150);
}
// function 120808
Value w15387(const Call& c) { (void)c;   const Value K2_92177 = c.fn->held_()[0];  Value q2_92181 = c[0]; 
return ({ const Value t220592 = K2_92177; ({ const Value t220593[] = {({ const Value t220594 = get(K2_92177, NM(207), SITE(138429)); ({ const Value t220595[] = {q2_92181}; invoke(t220594, NM(193), SITE(138430), t220595, uint32_t(1)); }); }), get(get(K2_92177, NM(207), SITE(138431)), NM(104), SITE(138432)), Value((0.3 * num(get(get(K2_92177, NM(207), SITE(138433)), NM(65), SITE(138434)))))}; invoke(t220592, NM(556), SITE(138435), t220593, uint32_t(3)); }); });
}
// function 121211
Value w15422(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_92447 = c.fn->held_()[0];  Value v_92452 = c[0]; 
return ({ const Value t221335 = ({ const Value t221334[] = {K2_92447}; call(G.near6_3171, undefined, t221334, uint32_t(1)); }); ({ const Value t221336[] = {v_92452}; call(t221335, undefined, t221336, uint32_t(1)); }); });
}
// nanohana 121755
Value w15467(const Call& c) { Globals& G = *now_; (void)c;     Value d_92644 = c[0]; 
return ({ const Value t221730[] = {d_92644, Value(62.0), Value(76.0), Value(98.0), Value(108.0)}; call(G.span4_3896, undefined, t221730, uint32_t(5)); });
}
// bon 121765
Value w15477(const Call& c) { (void)c;     Value d_92654 = c[0]; 
return Value((less(d_92654, Value(222.0), 1) && less(d_92654, Value(230.0), 0)));
}
// pencil 123121
Value w15573(const Call& c) { Globals& G = *now_; (void)c;     Value l_93242 = restArgs(c, 0); 
return ({ Arr* t222747 = array(3); t222747->push(TX(4934)); t222747->push(G.pencil__7901); spread(t222747, l_93242); const Value t222747r = call(G.whole_3962, undefined, t222747->a, uint32_t(t222747->n)); keep(t222747); t222747r; });
}
// face4 124236
Value w15627(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93478 = c[0]; Value P15_93479 = c[1]; Value a2_93480 = c[2]; Value b_93481 = c[3]; Value w_93482 = c[4]; Value h4_93483 = c[5]; Value k_93484 = c[6]; Value seed2_93485 = c[7]; 
const Value t223090 = K2_93478; needObject(t223090); Value c2_93486 = get(t223090, NM(186), SITE(139725)); Value L5_93487 = get(t223090, NM(207), SITE(139726)); Value t_93488 = add(Value((num(get(K2_93478, NM(502), SITE(139727))) * 0.35)), seed2_93485); double n3_93489 = std::floor(num(t_93488)); double u_93490 = (num(t_93488) - n3_93489); double on14_93491 = (0.4 + (0.6 * num(({ const Value t223091[] = {K2_93478}; call(G.eve3_3904, undefined, t223091, uint32_t(1)); }))));
(void)({ const Value t223092 = P15_93479; ({ const Value t223093[] = {a2_93480, b_93481, w_93482, h4_93483, ({ const Value t223094 = K2_93478; ({ const Value t223095[] = {({ const Value t223096 = K2_93478; ({ const Value t223097[] = {({ const Value t223098 = L5_93487; ({ const Value t223099[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; invoke(t223098, NM(193), SITE(139728), t223099, uint32_t(1)); }); }), f15628(n3_93489, seed2_93485), Value(((0.55 * on14_93491) + 0.1))}; invoke(t223096, NM(556), SITE(139729), t223097, uint32_t(3)); }); })}; invoke(t223094, NM(555), SITE(139730), t223095, uint32_t(1)); }); })}; invoke(t223092, NM(476), SITE(139731), t223093, uint32_t(5)); }); });
(void)({ const Value t223100 = c2_93486; invoke(t223100, NM(35), SITE(139732), nullptr, uint32_t(0)); });
(void)({ const Value t223101 = c2_93486; invoke(t223101, NM(119), SITE(139733), nullptr, uint32_t(0)); });
(void)({ const Value t223102 = c2_93486; ({ const Value t223103[] = {({ const Value t223104 = P15_93479; ({ const Value t223105[] = {a2_93480}; invoke(t223104, NM(477), SITE(139734), t223105, uint32_t(1)); }); }), ({ const Value t223106 = P15_93479; ({ const Value t223107[] = {add(b_93481, h4_93483)}; invoke(t223106, NM(560), SITE(139735), t223107, uint32_t(1)); }); }), Value((num(w_93482) * num(get(P15_93479, NM(302), SITE(139736))))), Value((num(h4_93483) * num(get(P15_93479, NM(302), SITE(139737)))))}; invoke(t223102, NM(120), SITE(139738), t223103, uint32_t(4)); }); });
(void)({ const Value t223108 = c2_93486; invoke(t223108, NM(121), SITE(139739), nullptr, uint32_t(0)); });
Value A3_93493 = ({ const Value t223109[] = {add(add(Value(n3_93489), seed2_93485), k_93484), Value(4.0)}; call(G.mod2_3958, undefined, t223109, uint32_t(2)); }); Value B14_93494 = f15628((n3_93489 + 3.0), seed2_93485); Value col_93495 = ({ const Value t223110 = K2_93478; ({ const Value t223111[] = {B14_93494, Value(0.9)}; invoke(t223110, NM(555), SITE(139740), t223111, uint32_t(2)); }); }); double up6_93496 = ({ Value t223114 = ({ const Value t223112[] = {Value(u_93490), Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t223112, uint32_t(3)); }); (num(t223114) * (1.0 - num(({ const Value t223113[] = {Value(u_93490), Value(0.9), Value(1.0)}; call(G.ease_267, undefined, t223113, uint32_t(3)); })))); });
if (equal(A3_93493, Value(0.0))) {
{
(void)({ const Value t223115 = P15_93479; ({ const Value t223116[] = {add(a2_93480, Value((num(w_93482) * (0.3 + (0.4 * u_93490))))), add(b_93481, Value((num(h4_93483) * 0.5))), Value((num(h4_93483) * 0.34)), col_93495, Value(false)}; invoke(t223115, NM(349), SITE(139741), t223116, uint32_t(5)); }); });
(void)({ const Value t223117 = P15_93479; ({ const Value t223118[] = {({ Value t223120 = listed({TX(2434), TX(13678), TX(13679), TX(13680)}); element(t223120, ({ const Value t223119[] = {Value(n3_93489), Value(4.0)}; call(G.mod2_3958, undefined, t223119, uint32_t(2)); })); }), add(a2_93480, Value((num(w_93482) / 2.0))), add(b_93481, Value((num(h4_93483) * 0.38))), Value((num(h4_93483) * 0.26)), ({ const Value t223121 = K2_93478; ({ const Value t223122[] = {G.WHITE25_3884, Value((0.96 * up6_93496))}; invoke(t223121, NM(555), SITE(139742), t223122, uint32_t(2)); }); })}; invoke(t223117, NM(39), SITE(139743), t223118, uint32_t(5)); }); });
}
} else {
if (equal(A3_93493, Value(1.0))) {
{
{ double e_93498 = 0.0;
for (; (e_93498 < 5.0); (e_93498 = (e_93498 + 1.0))) {
{
double x_93499 = ({ Value t223124 = add(a2_93480, Value(((Jmod(((e_93498 / 5.0) + (u_93490 * 0.3)), 1.0) * num(w_93482)) * 1.3))); (num(t223124) - (num(w_93482) * 0.15)); });
(void)({ const Value t223125 = P15_93479; ({ const Value t223126[] = {listed({listed({Value(x_93499), b_93481}), listed({Value((x_93499 + (num(w_93482) * 0.12))), b_93481}), listed({Value((x_93499 + (num(w_93482) * 0.26))), add(b_93481, h4_93483)}), listed({Value((x_93499 + (num(w_93482) * 0.14))), add(b_93481, h4_93483)})}), ({ const Value t223127 = K2_93478; ({ const Value t223128[] = {f15628((n3_93489 + e_93498), seed2_93485), Value(0.6)}; invoke(t223127, NM(555), SITE(139744), t223128, uint32_t(2)); }); }), Value(false)}; invoke(t223125, NM(562), SITE(139745), t223126, uint32_t(3)); }); });
}
} }
(void)({ const Value t223129 = P15_93479; ({ const Value t223130[] = {({ Value t223132 = listed({TX(13681), TX(13682), TX(13683), TX(2418)}); element(t223132, ({ const Value t223131[] = {Value(n3_93489), Value(4.0)}; call(G.mod2_3958, undefined, t223131, uint32_t(2)); })); }), add(a2_93480, Value((num(w_93482) / 2.0))), add(b_93481, Value((num(h4_93483) * 0.34))), Value((num(h4_93483) * 0.36)), ({ const Value t223133 = K2_93478; ({ const Value t223134[] = {G.WHITE25_3884, Value((0.96 * up6_93496))}; invoke(t223133, NM(555), SITE(139746), t223134, uint32_t(2)); }); })}; invoke(t223129, NM(39), SITE(139747), t223130, uint32_t(5)); }); });
}
} else {
if (equal(A3_93493, Value(2.0))) {
{
(void)({ const Value t223135 = P15_93479; ({ const Value t223136[] = {listed({listed({a2_93480, b_93481}), listed({add(a2_93480, Value((num(w_93482) * 0.3))), add(b_93481, Value((num(h4_93483) * 0.62)))}), listed({add(a2_93480, Value((num(w_93482) * 0.46))), add(b_93481, Value((num(h4_93483) * 0.4)))}), listed({add(a2_93480, Value((num(w_93482) * 0.7))), add(b_93481, Value((num(h4_93483) * 0.8)))}), listed({add(a2_93480, w_93482), add(b_93481, Value((num(h4_93483) * 0.3)))}), listed({add(a2_93480, w_93482), b_93481})}), col_93495, Value(false)}; invoke(t223135, NM(562), SITE(139748), t223136, uint32_t(3)); }); });
(void)({ const Value t223137 = P15_93479; ({ const Value t223138[] = {add(a2_93480, Value((num(w_93482) * 0.8))), add(b_93481, Value((num(h4_93483) * 0.74))), Value((num(h4_93483) * 0.1)), ({ const Value t223139 = K2_93478; ({ const Value t223140[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.9)}; invoke(t223139, NM(555), SITE(139749), t223140, uint32_t(2)); }); }), Value(false)}; invoke(t223137, NM(349), SITE(139750), t223138, uint32_t(5)); }); });
(void)({ const Value t223141 = P15_93479; ({ const Value t223142[] = {TX(13684), add(a2_93480, Value((num(w_93482) * 0.4))), add(b_93481, Value((num(h4_93483) * 0.12))), Value((num(h4_93483) * 0.2)), ({ const Value t223143 = K2_93478; ({ const Value t223144[] = {G.WHITE25_3884, Value((0.96 * up6_93496))}; invoke(t223143, NM(555), SITE(139751), t223144, uint32_t(2)); }); })}; invoke(t223141, NM(39), SITE(139752), t223142, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t223145 = P15_93479; ({ const Value t223146[] = {add(a2_93480, Value((num(w_93482) * 0.3))), add(b_93481, Value((num(h4_93483) * 0.46))), Value((num(h4_93483) * 0.22)), ({ const Value t223147 = K2_93478; ({ const Value t223148[] = {listed({Value(236.0), Value(196.0), Value(160.0)}), Value(0.95)}; invoke(t223147, NM(555), SITE(139753), t223148, uint32_t(2)); }); }), Value(false)}; invoke(t223145, NM(349), SITE(139754), t223146, uint32_t(5)); }); });
(void)({ const Value t223149 = P15_93479; ({ const Value t223150[] = {listed({listed({add(a2_93480, Value((num(w_93482) * 0.16))), b_93481}), listed({add(a2_93480, Value((num(w_93482) * 0.18))), add(b_93481, Value((num(h4_93483) * 0.3))), add(a2_93480, Value((num(w_93482) * 0.3))), add(b_93481, Value((num(h4_93483) * 0.3)))}), listed({add(a2_93480, Value((num(w_93482) * 0.44))), add(b_93481, Value((num(h4_93483) * 0.3))), add(a2_93480, Value((num(w_93482) * 0.46))), b_93481})}), col_93495, Value(false)}; invoke(t223149, NM(747), SITE(139755), t223150, uint32_t(3)); }); });
{
Value x_93500 = add(a2_93480, Value((num(w_93482) * 0.3))); Value y_93501 = add(b_93481, Value((num(h4_93483) * 0.46))); double R6_93502 = (num(h4_93483) * 0.22); Value hair_93503 = ({ const Value t223151 = K2_93478; ({ const Value t223152[] = {listed({Value(44.0), Value(36.0), Value(40.0)}), Value(0.95)}; invoke(t223151, NM(555), SITE(139756), t223152, uint32_t(2)); }); });
(void)({ const Value t223153 = P15_93479; ({ const Value t223154[] = {listed({listed({Value((num(x_93500) - (R6_93502 * 1.08))), Value((num(y_93501) - (R6_93502 * 0.5)))}), listed({Value((num(x_93500) - (R6_93502 * 1.3))), add(y_93501, Value((R6_93502 * 1.2))), x_93500, add(y_93501, Value((R6_93502 * 1.2)))}), listed({add(x_93500, Value((R6_93502 * 1.3))), add(y_93501, Value((R6_93502 * 1.2))), add(x_93500, Value((R6_93502 * 1.08))), Value((num(y_93501) - (R6_93502 * 0.5)))}), listed({add(x_93500, Value((R6_93502 * 0.9))), add(y_93501, Value((R6_93502 * 0.5))), Value((num(x_93500) - (R6_93502 * 0.1))), add(y_93501, Value((R6_93502 * 0.42)))}), listed({Value((num(x_93500) - (R6_93502 * 0.8))), add(y_93501, Value((R6_93502 * 0.46))), Value((num(x_93500) - (R6_93502 * 1.08))), Value((num(y_93501) - (R6_93502 * 0.5)))})}), hair_93503, Value(false)}; invoke(t223153, NM(747), SITE(139757), t223154, uint32_t(3)); }); });
for (Walk t223155(listed({Value((-1.0)), Value(1.0)})); t223155.next();) { Value d_93504 = t223155.now();
(void)({ const Value t223156 = P15_93479; ({ const Value t223157[] = {add(x_93500, Value(((num(d_93504) * R6_93502) * 0.42))), Value((num(y_93501) - (R6_93502 * 0.02))), Value((R6_93502 * 0.09)), hair_93503, Value(false)}; invoke(t223156, NM(349), SITE(139758), t223157, uint32_t(5)); }); });
}
(void)({ const Value t223158 = P15_93479; ({ const Value t223159[] = {listed({listed({listed({Value((num(x_93500) - (R6_93502 * 0.2))), Value((num(y_93501) - (R6_93502 * 0.5)))}), listed({x_93500, Value((num(y_93501) - (R6_93502 * 0.56)))}), listed({add(x_93500, Value((R6_93502 * 0.2))), Value((num(y_93501) - (R6_93502 * 0.5)))})})}), ({ const Value t223160 = K2_93478; ({ const Value t223161[] = {listed({Value(176.0), Value(66.0), Value(66.0)}), Value(0.95)}; invoke(t223160, NM(555), SITE(139759), t223161, uint32_t(2)); }); }), Value(Jmax(1.0, ((0.08 * R6_93502) * num(get(P15_93479, NM(302), SITE(139760))))))}; invoke(t223158, NM(210), SITE(139761), t223159, uint32_t(3)); }); });
}
(void)({ const Value t223162[] = {K2_93478, P15_93479, ({ Value t223164 = listed({TX(13685), TX(13686), TX(13687)}); element(t223164, ({ const Value t223163[] = {Value(n3_93489), Value(3.0)}; call(G.mod2_3958, undefined, t223163, uint32_t(2)); })); }), add(a2_93480, Value((num(w_93482) * 0.74))), add(b_93481, Value((num(h4_93483) * 0.94))), Value((num(h4_93483) * 0.26)), ({ const Value t223165 = K2_93478; ({ const Value t223166[] = {G.WHITE25_3884, Value((0.96 * up6_93496))}; invoke(t223165, NM(555), SITE(139762), t223166, uint32_t(2)); }); })}; call(G.down2_3903, undefined, t223162, uint32_t(7)); });
}
}
}
}
(void)({ const Value t223167 = c2_93486; invoke(t223167, NM(40), SITE(139763), nullptr, uint32_t(0)); });
(void)({ const Value t223168[] = {K2_93478, P15_93479, a2_93480, b_93481, w_93482, h4_93483, f15628(n3_93489, seed2_93485), Value(0.7)}; call(G.halo4_3909, undefined, t223168, uint32_t(8)); });
(void)({ const Value t223169 = P15_93479; ({ const Value t223170[] = {a2_93480, b_93481, w_93482, h4_93483, null}; invoke(t223169, NM(476), SITE(139764), t223170, uint32_t(5)); }); });
return undefined;
}
// mikan 125267
Value w15668(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93813 = c[0]; Value i_93814 = c[1]; Value T6_93815 = c[2]; 
Value P15_93816 = ({ const Value t224073[] = {K2_93813, T6_93815}; call(G.at10_4012, undefined, t224073, uint32_t(2)); }); Value f3_93817 = ({ const Value t224074[] = {K2_93813}; call(G.near6_3171, undefined, t224074, uint32_t(1)); }); Value s2_93818 = get(i_93814, NM(492), SITE(140232)); Value d_93819 = ({ const Value t224075[] = {K2_93813}; call(G.dayOf2_3892, undefined, t224075, uint32_t(1)); }); double ripe_93820 = ({ double t224079 = ({ Value t224078 = ({ const Value t224076[] = {d_93819, Value(285.0), Value(320.0)}; call(G.ease_267, undefined, t224076, uint32_t(3)); }); (num(t224078) * (1.0 - num(({ const Value t224077[] = {d_93819, Value(350.0), Value(364.0)}; call(G.ease_267, undefined, t224077, uint32_t(3)); })))); }); (t224079 + (less(d_93819, Value(25.0), 0) ? (1.0 - (num(d_93819) / 25.0)) : 0.0)); });
{ double y2_93826 = 2.0;
for (; (y2_93826 >= 0.0); (y2_93826 = (y2_93826 - 1.0))) {
{
(void)({ const Value t224081 = P15_93816; ({ const Value t224082[] = {Value(((-22.0) + (y2_93826 * 2.0))), Value(((y2_93826 * 3.0) - 0.9)), Value((44.0 - (y2_93826 * 4.0))), Value(1.1), ({ const Value t224083[] = {listed({Value(150.0), Value(146.0), Value(134.0)})}; call(f3_93817, undefined, t224083, uint32_t(1)); })}; invoke(t224081, NM(476), SITE(140233), t224082, uint32_t(5)); }); });
{ double e_93827 = 0.0;
for (; ({ double t224085 = e_93827; (t224085 < (10.0 - y2_93826)); }); (e_93827 = (e_93827 + 1.0))) {
{
Value a3_93828 = ({ double t224088 = ({ double t224086 = ((-20.0) + (y2_93826 * 2.0)); (t224086 + (e_93827 * 4.4)); }); add(Value(t224088), ({ const Value t224087[] = {s2_93818, Value(e_93827), Value(y2_93826)}; call(G.hash_268, undefined, t224087, uint32_t(3)); })); });
(void)({ const Value t224089 = P15_93816; ({ const Value t224090[] = {({ const Value t224091[] = {({ Value t224092 = add(s2_93818, Value((e_93827 * 3.0))); add(t224092, Value(y2_93826)); }), a3_93828, Value(((y2_93826 * 3.0) + 1.7)), Value(1.7), Value(1.5), Value(13.0), Value(0.2)}; call(G.blob2_3187, undefined, t224091, uint32_t(7)); }), ({ const Value t224093[] = {listed({Value(74.0), Value(91.0), Value(55.0)})}; call(f3_93817, undefined, t224093, uint32_t(1)); })}; invoke(t224089, NM(562), SITE(140234), t224090, uint32_t(2)); }); });
if ((ripe_93820 > 0.05)) {
{
{ double k_93829 = 0.0;
for (; (k_93829 < 9.0); (k_93829 = (k_93829 + 1.0))) {
if (less(({ const Value t224095[] = {s2_93818, Value(({ double t224096 = (e_93827 * 9.0); (t224096 + k_93829); })), Value(y2_93826)}; call(G.hash_268, undefined, t224095, uint32_t(3)); }), Value(ripe_93820), 0)) {
(void)({ const Value t224097 = P15_93816; ({ const Value t224098[] = {add(a3_93828, Value((2.6 * (num(({ const Value t224099[] = {s2_93818, Value(k_93829), Value(e_93827)}; call(G.hash_268, undefined, t224099, uint32_t(3)); })) - 0.5)))), Value(({ double t224101 = ((y2_93826 * 3.0) + 0.9); (t224101 + (1.7 * num(({ const Value t224100[] = {s2_93818, Value((k_93829 + 9.0)), Value(e_93827)}; call(G.hash_268, undefined, t224100, uint32_t(3)); })))); })), Value(0.17), ({ const Value t224102[] = {listed({Value(238.0), Value(140.0), Value(36.0)})}; call(f3_93817, undefined, t224102, uint32_t(1)); }), Value(false)}; invoke(t224097, NM(349), SITE(140235), t224098, uint32_t(5)); }); });
}
} }
}
}
}
} }
}
} }
(void)({ const Value t224103 = P15_93816; ({ const Value t224104[] = {listed({listed({listed({Value((-24.0)), Value(0.4)}), listed({Value(24.0), Value(8.6)})})}), ({ const Value t224105[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(f3_93817, undefined, t224105, uint32_t(1)); }), Value(1.4)}; invoke(t224103, NM(210), SITE(140236), t224104, uint32_t(3)); }); });
double u_93821 = Jmod(num(({ double t224108 = (num(get(K2_93813, NM(502), SITE(140237))) * 0.02); add(Value(t224108), ({ const Value t224106 = T6_93815; ({ const Value t224107[] = {Value(2.0)}; invoke(t224106, NM(61), SITE(140238), t224107, uint32_t(1)); }); })); })), 1.0); double a2_93822 = Jmin(Jmin(1.0, (u_93821 * 9.0)), ((1.0 - u_93821) * 9.0)); Value g_93823 = get(get(K2_93813, NM(186), SITE(140239)), NM(30), SITE(140240));
(void)({ Value t224110 = get(K2_93813, NM(186), SITE(140241)); ({ const double t224109 = (num(g_93823) * a2_93822); set(t224110, NM(30), Value(t224109), SITE(140242)); t224109; }); });
double x_93824 = ((-23.0) + (46.0 * u_93821)); double y_93825 = (0.4 + ((8.2 * (x_93824 + 24.0)) / 48.0));
(void)({ const Value t224111 = P15_93816; ({ const Value t224112[] = {Value((x_93824 - 1.0)), Value((y_93825 + 0.15)), Value(2.0), Value(0.8), ({ const Value t224113[] = {listed({Value(200.0), Value(70.0), Value(50.0)})}; call(f3_93817, undefined, t224113, uint32_t(1)); })}; invoke(t224111, NM(476), SITE(140243), t224112, uint32_t(5)); }); });
(void)({ const Value t224114 = P15_93816; ({ const Value t224115[] = {Value((x_93824 - 3.4)), Value((y_93825 - 0.25)), Value(2.0), Value(0.7), ({ const Value t224116[] = {listed({Value(236.0), Value(150.0), Value(50.0)})}; call(f3_93817, undefined, t224116, uint32_t(1)); })}; invoke(t224114, NM(476), SITE(140244), t224115, uint32_t(5)); }); });
(void)({ const Value t224117 = g_93823; set(get(K2_93813, NM(186), SITE(140245)), NM(30), t224117, SITE(140246)); t224117; });
return undefined;
}
// onsenhotel 125334
Value w15674(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93871 = c[0]; Value i_93872 = c[1]; Value T6_93873 = c[2]; 
Value P15_93874 = ({ const Value t224240[] = {K2_93871, T6_93873}; call(G.at10_4012, undefined, t224240, uint32_t(2)); }); Value f3_93875 = ({ const Value t224241[] = {K2_93871}; call(G.near6_3171, undefined, t224241, uint32_t(1)); }); Value s2_93876 = get(i_93872, NM(492), SITE(140317)); const Value t224242 = K2_93871; needObject(t224242); Value L5_93877 = get(t224242, NM(207), SITE(140318)); double fl_93878 = (7.0 + double(i32((num(({ const Value t224243 = T6_93873; ({ const Value t224244[] = {Value(1.0)}; invoke(t224243, NM(61), SITE(140319), t224244, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double h4_93879 = (fl_93878 * 3.2);
(void)({ const Value t224245 = P15_93874; ({ const Value t224246[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(h4_93879), ({ const Value t224247[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; call(f3_93875, undefined, t224247, uint32_t(1)); })}; invoke(t224245, NM(476), SITE(140320), t224246, uint32_t(5)); }); });
{ double e_93880 = 1.0;
for (; (e_93880 < fl_93878); (e_93880 = (e_93880 + 1.0))) {
{
(void)({ const Value t224249 = P15_93874; ({ const Value t224250[] = {Value((-17.3)), Value(((e_93880 * 3.2) + 0.2)), Value(34.6), Value(0.9), ({ const Value t224251[] = {listed({Value(206.0), Value(192.0), Value(168.0)})}; call(f3_93875, undefined, t224251, uint32_t(1)); }), Value(false)}; invoke(t224249, NM(476), SITE(140321), t224250, uint32_t(6)); }); });
}
} }
(void)({ const Value t224252[] = {K2_93871, P15_93874, Value((-16.6)), Value(3.6), Value(33.2), Value((h4_93879 - 4.4)), Value(11.0), Value((fl_93878 - 1.0)), s2_93876, made(SHAPE(615), {Value(0.78), Value(0.44), Value(0.8)})}; call(G.panes4_3911, undefined, t224252, uint32_t(10)); });
(void)({ const Value t224253[] = {K2_93871, P15_93874, Value(0.0), Value(34.0), Value(h4_93879), Value(2.6), ({ const Value t224254[] = {({ Value t224256 = G.TILE5_4000; element(t224256, ({ const Value t224255[] = {s2_93876, Value(3.0)}; call(G.mod2_3958, undefined, t224255, uint32_t(2)); })); })}; call(f3_93875, undefined, t224254, uint32_t(1)); }), made(SHAPE(2217), {Value(1.2), TX(607)})}; call(G.roof4_3913, undefined, t224253, uint32_t(8)); });
(void)({ const Value t224257[] = {K2_93871, P15_93874, Value((-8.0)), Value((h4_93879 - 2.9)), Value(16.0), Value(2.6), ({ Value t224259 = listed({TX(13704), TX(13705), TX(13706), TX(13707)}); element(t224259, ({ const Value t224258[] = {s2_93876, Value(4.0)}; call(G.mod2_3958, undefined, t224258, uint32_t(2)); })); }), listed({Value(250.0), Value(246.0), Value(236.0)}), made(SHAPE(614), {listed({Value(150.0), Value(40.0), Value(40.0)}), Value(0.9)})}; call(G.plate5_3910, undefined, t224257, uint32_t(9)); });
(void)({ const Value t224260 = P15_93874; ({ const Value t224261[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(3.6), ({ const Value t224262 = K2_93871; ({ const Value t224263[] = {({ const Value t224264 = K2_93871; ({ const Value t224265[] = {({ const Value t224266 = L5_93877; ({ const Value t224267[] = {listed({Value(120.0), Value(100.0), Value(82.0)})}; invoke(t224266, NM(193), SITE(140322), t224267, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.2 + (0.65 * num(({ const Value t224268[] = {K2_93871}; call(G.eve3_3904, undefined, t224268, uint32_t(1)); })))))}; invoke(t224264, NM(556), SITE(140323), t224265, uint32_t(3)); }); })}; invoke(t224262, NM(555), SITE(140324), t224263, uint32_t(1)); }); })}; invoke(t224260, NM(476), SITE(140325), t224261, uint32_t(5)); }); });
(void)({ const Value t224269 = P15_93874; ({ const Value t224270[] = {listed({listed({Value((-8.0)), Value(3.2)}), listed({Value((-7.0)), Value(4.4)}), listed({Value(7.0), Value(4.4)}), listed({Value(8.0), Value(3.2)})}), ({ const Value t224271[] = {element(G.TILE5_4000, 0.0)}; call(f3_93875, undefined, t224271, uint32_t(1)); })}; invoke(t224269, NM(562), SITE(140326), t224270, uint32_t(2)); }); });
(void)({ const Value t224272 = P15_93874; ({ const Value t224273[] = {listed({listed({listed({Value((-6.6)), Value(0.0)}), listed({Value((-6.6)), Value(3.2)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.2)})})}), ({ const Value t224274[] = {element(G.WOOD5_4001, 1.0)}; call(f3_93875, undefined, t224274, uint32_t(1)); }), Value(2.0)}; invoke(t224272, NM(210), SITE(140327), t224273, uint32_t(3)); }); });
(void)({ const Value t224275[] = {K2_93871, P15_93874, Value(13.0), Value((h4_93879 + 2.0)), Value(1.8), Value(12.0), Value(0.7), s2_93876}; call(G.steam_3953, undefined, t224275, uint32_t(8)); });
(void)({ const Value t224276[] = {K2_93871, P15_93874, listed({listed({Value((-20.0)), Value(8.0), TX(2439)}), listed({Value(20.0), Value(7.0), TX(2477)}), listed({Value((-23.0)), Value(6.0), TX(2439)})}), s2_93876}; call(G.trees_4017, undefined, t224276, uint32_t(4)); });
(void)({ const Value t224277[] = {K2_93871, Value((num(get(i_93872, NM(103), SITE(140328))) - 11.0)), Value((num(get(i_93872, NM(493), SITE(140329))) - 3.4)), TX(2191), Value(1.0), s2_93876}; call(G.park3_4015, undefined, t224277, uint32_t(6)); });
(void)({ const Value t224278 = K2_93871; ({ const Value t224279[] = {add(get(i_93872, NM(103), SITE(140330)), Value(3.0)), Value((num(get(i_93872, NM(493), SITE(140331))) - 0.6)), ({ Obj* t224280 = object(3); copyInto(t224280, ({ const Value t224281 = K2_93871; ({ const Value t224282[] = {s2_93876}; invoke(t224281, NM(631), SITE(140332), t224282, uint32_t(1)); }); })); t224280->put(NM(460), TX(13708)); t224280->put(NM(258), TX(13708)); Value{t224280}; })}; invoke(t224278, NM(505), SITE(140333), t224279, uint32_t(3)); }); });
return undefined;
}
// seatorii 125365
Value w15676(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93891 = c[0]; Value i_93892 = c[1]; Value T6_93893 = c[2]; 
Value P15_93894 = ({ const Value t224319[] = {K2_93891, get(T6_93893, NM(477), SITE(140352)), ({ const Value t224320 = K2_93891; ({ const Value t224321[] = {Value(0.0), get(i_93892, NM(493), SITE(140353))}; invoke(t224320, NM(593), SITE(140354), t224321, uint32_t(2)); }); }), get(T6_93893, NM(302), SITE(140355)), get(T6_93893, NM(49), SITE(140356))}; call(G.pen6_3895, undefined, t224319, uint32_t(5)); });
for (Walk t224322(listed({Value((-1.0)), Value(1.0)})); t224322.next();) { Value d_93895 = t224322.now();
(void)({ const Value t224323 = P15_93894; ({ const Value t224324[] = {listed({listed({listed({Value((num(d_93895) * 7.0)), Value(0.0)}), listed({Value((num(d_93895) * 6.1)), Value(6.0)})})}), ({ const Value t224325 = T6_93893; ({ const Value t224326[] = {listed({Value(176.0), Value(60.0), Value(40.0)})}; invoke(t224325, NM(559), SITE(140357), t224326, uint32_t(1)); }); }), Value(Jmax(1.6, (0.7 * num(get(P15_93894, NM(302), SITE(140358))))))}; invoke(t224323, NM(210), SITE(140359), t224324, uint32_t(3)); }); });
}
(void)({ const Value t224327[] = {K2_93891, P15_93894, Value(0.0), Value(16.0), G.VERM_3889, made(SHAPE(2218), {null, Value(1.0)})}; call(G.torii_3915, undefined, t224327, uint32_t(6)); });
(void)({ const Value t224328[] = {K2_93891, P15_93894, listed({listed({Value((-5.6)), Value(1.2), Value(13.0)}), listed({Value(5.6), Value(1.2), Value(13.0)}), listed({Value(0.0), Value(9.0), Value(3.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_4034, undefined, t224328, uint32_t(4)); });
if (less(({ const Value t224329[] = {K2_93891}; call(G.eve3_3904, undefined, t224329, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t224330[] = {K2_93891, P15_93894, Value((-9.0)), Value(0.0), Value(18.0), Value(17.0), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(0.5)}; call(G.halo4_3909, undefined, t224330, uint32_t(8)); });
}
return undefined;
}
// noticeboard 125498
Value w15687(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93978 = c[0]; Value i_93979 = c[1]; Value T6_93980 = c[2]; 
Value P15_93981 = ({ const Value t224637[] = {K2_93978, T6_93980}; call(G.at10_4012, undefined, t224637, uint32_t(2)); }); Value f3_93982 = ({ const Value t224638[] = {K2_93978}; call(G.near6_3171, undefined, t224638, uint32_t(1)); });
(void)({ const Value t224639 = P15_93981; ({ const Value t224640[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(1.1), ({ const Value t224641[] = {listed({Value(152.0), Value(148.0), Value(138.0)})}; call(f3_93982, undefined, t224641, uint32_t(1)); })}; invoke(t224639, NM(476), SITE(140542), t224640, uint32_t(5)); }); });
(void)({ const Value t224642 = P15_93981; ({ const Value t224643[] = {listed({listed({listed({Value((-2.8)), Value(1.1)}), listed({Value((-2.8)), Value(4.2)})}), listed({listed({Value(2.8), Value(1.1)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t224644[] = {element(G.WOOD5_4001, 0.0)}; call(f3_93982, undefined, t224644, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(P15_93981, NM(302), SITE(140543))))))}; invoke(t224642, NM(210), SITE(140544), t224643, uint32_t(3)); }); });
for (Walk t224645(listed({listed({Value((-2.4)), Value(3.0), Value(1.7), TX(13715)}), listed({Value((-0.5)), Value(3.0), Value(1.2), TX(13716)}), listed({Value(0.9), Value(3.0), Value(1.6), TX(13717)}), listed({Value((-1.7)), Value(2.0), Value(1.5), TX(2459)}), listed({Value(0.1), Value(2.0), Value(2.0), TX(13718)})})); t224645.next();) { const Value t224646 = listOf(t224645.now()); Value a2_93983 = element(t224646, 0.0); Value b_93984 = element(t224646, 1.0); Value w_93985 = element(t224646, 2.0); Value t_93986 = element(t224646, 3.0);
{
(void)({ const Value t224647 = P15_93981; ({ const Value t224648[] = {a2_93983, b_93984, w_93985, Value(0.84), ({ const Value t224649[] = {listed({Value(206.0), Value(178.0), Value(130.0)})}; call(f3_93982, undefined, t224649, uint32_t(1)); })}; invoke(t224647, NM(476), SITE(140545), t224648, uint32_t(5)); }); });
(void)({ const Value t224650 = P15_93981; ({ const Value t224651[] = {t_93986, add(a2_93983, Value((num(w_93985) / 2.0))), add(b_93984, Value(0.22)), Value(0.46), ({ const Value t224652[] = {listed({Value(50.0), Value(40.0), Value(34.0)})}; call(f3_93982, undefined, t224652, uint32_t(1)); })}; invoke(t224650, NM(39), SITE(140546), t224651, uint32_t(5)); }); });
}
}
(void)({ const Value t224653[] = {K2_93978, P15_93981, Value(0.0), Value(6.4), Value(4.1), Value(1.0), ({ const Value t224654[] = {listed({Value(110.0), Value(94.0), Value(78.0)})}; call(f3_93982, undefined, t224654, uint32_t(1)); }), made(SHAPE(2220), {TX(603), Value(0.4), Value(0.5), Value(true)})}; call(G.roof4_3913, undefined, t224653, uint32_t(8)); });
(void)({ const Value t224655[] = {K2_93978, P15_93981, Value(5.4), Value(2.0)}; call(G.lantern_4006, undefined, t224655, uint32_t(4)); });
(void)({ const Value t224656[] = {K2_93978, P15_93981, Value(8.4), Value(6.0), TX(2439), ({ const Value t224657[] = {get(i_93979, NM(492), SITE(140547)), Value(6.0)}; call(G.mod2_3958, undefined, t224657, uint32_t(2)); })}; call(G.grow2_3945, undefined, t224656, uint32_t(6)); });
return undefined;
}
// redbridge 125610
Value w15700(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94058 = c[0]; Value i_94059 = c[1]; Value T6_94060 = c[2]; 
Value P15_94061 = ({ const Value t224907[] = {K2_94058, T6_94060}; call(G.at10_4012, undefined, t224907, uint32_t(2)); }); Value f3_94062 = ({ const Value t224908[] = {K2_94058}; call(G.near6_3171, undefined, t224908, uint32_t(1)); }); Value q2_94063 = ({ const Value t224909[] = {G.VERM_3889}; call(f3_94062, undefined, t224909, uint32_t(1)); }); Value s2_94064 = get(i_94059, NM(492), SITE(140671));
(void)({ const Value t224910 = P15_94061; ({ const Value t224911[] = {listed({listed({Value((-16.0)), Value((-0.8))}), listed({Value((-13.0)), Value(0.3)}), listed({Value(13.0), Value(0.3)}), listed({Value(16.0), Value((-0.8))}), listed({Value(15.0), Value((-2.0))}), listed({Value((-15.0)), Value((-2.0))})}), ({ const Value t224912 = K2_94058; ({ const Value t224913[] = {({ const Value t224914 = K2_94058; ({ const Value t224915[] = {get(get(K2_94058, NM(207), SITE(140672)), NM(579), SITE(140673)), ({ const Value t224916 = get(K2_94058, NM(207), SITE(140674)); ({ const Value t224917[] = {listed({Value(84.0), Value(116.0), Value(110.0)})}; invoke(t224916, NM(193), SITE(140675), t224917, uint32_t(1)); }); }), Value(0.45)}; invoke(t224914, NM(556), SITE(140676), t224915, uint32_t(3)); }); })}; invoke(t224912, NM(555), SITE(140677), t224913, uint32_t(1)); }); }), Value(false)}; invoke(t224910, NM(562), SITE(140678), t224911, uint32_t(3)); }); });
for (Walk t224918(listed({Value((-1.0)), Value(1.0)})); t224918.next();) { Value d_94069 = t224918.now();
{
(void)({ const Value t224919 = P15_94061; ({ const Value t224920[] = {listed({listed({Value((num(d_94069) * 11.0)), Value((-0.6))}), listed({Value((num(d_94069) * 11.6)), Value(1.6)}), listed({Value((num(d_94069) * 17.0)), Value(2.0)}), listed({Value((num(d_94069) * 18.0)), Value((-0.6))})}), ({ const Value t224921[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(f3_94062, undefined, t224921, uint32_t(1)); })}; invoke(t224919, NM(562), SITE(140679), t224920, uint32_t(2)); }); });
(void)({ const Value t224922[] = {K2_94058, P15_94061, Value((num(d_94069) * 15.0)), Value(6.4), TX(2477), ({ const Value t224923[] = {add(s2_94064, d_94069), Value(6.0)}; call(G.mod2_3958, undefined, t224923, uint32_t(2)); }), null, Value(1.8)}; call(G.grow2_3945, undefined, t224922, uint32_t(8)); });
}
}
(void)({ const Value t224924[] = {K2_94058, P15_94061, Value((-14.6)), Value(14.6), Value((-1.9)), s2_94064, Value(13.0)}; call(G.rim3_4035, undefined, t224924, uint32_t(7)); });
Value l_94066 = Value(array()); Value top3_94067 = Value(array());
{ double e_94070 = (-6.0);
for (; (e_94070 <= 6.0); (e_94070 = (e_94070 + 1.0))) {
{
double x_94071 = (e_94070 * 2.1);
(void)({ const Value t224926 = l_94066; ({ const Value t224927[] = {listed({listed({Value(x_94071), Value((f15701(Value(x_94071)) - 0.4))}), listed({Value(x_94071), Value((f15701(Value(x_94071)) + 1.3))})})}; invoke(t224926, NM(2), SITE(140680), t224927, uint32_t(1)); }); });
(void)({ const Value t224928 = top3_94067; ({ const Value t224929[] = {listed({Value(x_94071), Value((f15701(Value(x_94071)) + 1.1))})}; invoke(t224928, NM(2), SITE(140681), t224929, uint32_t(1)); }); });
}
} }
(void)({ const Value t224930 = P15_94061; ({ const Value t224931[] = {listed({listed({listed({Value((-6.0)), Value((-0.8))}), listed({Value((-6.0)), Value(2.4)})}), listed({listed({Value(6.0), Value((-0.8))}), listed({Value(6.0), Value(2.4)})})}), q2_94063, Value(Jmax(2.0, (0.4 * num(get(P15_94061, NM(302), SITE(140682))))))}; invoke(t224930, NM(210), SITE(140683), t224931, uint32_t(3)); }); });
(void)({ const Value t224932 = P15_94061; ({ const Value t224933[] = {listed({({ const Value t224934 = global(NM(122), SITE(140684)); ({ const Value t224935[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15702, "", 2, {}, 2))}; invoke(t224934, NM(123), SITE(140685), t224935, uint32_t(2)); }); })}), ({ const Value t224936[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_94062, undefined, t224936, uint32_t(1)); }), Value(Jmax(2.4, (0.5 * num(get(P15_94061, NM(302), SITE(140686))))))}; invoke(t224932, NM(210), SITE(140687), t224933, uint32_t(3)); }); });
(void)({ const Value t224937 = P15_94061; ({ const Value t224938[] = {({ Arr* t224939 = array(2); spread(t224939, l_94066); t224939->push(top3_94067); Value{t224939}; }), q2_94063, Value(Jmax(1.3, (0.17 * num(get(P15_94061, NM(302), SITE(140688))))))}; invoke(t224937, NM(210), SITE(140689), t224938, uint32_t(3)); }); });
for (Walk t224940(listed({Value((-12.6)), Value(0.0), Value(12.6)})); t224940.next();) { Value x_94074 = t224940.now();
(void)({ const Value t224941 = P15_94061; ({ const Value t224942[] = {x_94074, Value((f15701(x_94074) + 1.45)), Value(0.2), ({ const Value t224943[] = {listed({Value(196.0), Value(160.0), Value(70.0)})}; call(f3_94062, undefined, t224943, uint32_t(1)); }), Value(false)}; invoke(t224941, NM(349), SITE(140690), t224942, uint32_t(5)); }); });
}
{ double e_94075 = 0.0;
for (; (e_94075 < 2.0); (e_94075 = (e_94075 + 1.0))) {
{
const Value t224946 = listOf(({ const Value t224945[] = {get(K2_94058, NM(502), SITE(140691)), Value(0.7), Value(24.0), Value(((12.0 * e_94075) + 5.0)), Value(3.0)}; call(G.way_3955, undefined, t224945, uint32_t(5)); })); Value u_94076 = element(t224946, 0.0); Value a2_94077 = element(t224946, 1.0); Value x_94078 = (truthy(e_94075) ? Value((-num(u_94076))) : u_94076); Value g_94079 = get(get(K2_94058, NM(186), SITE(140692)), NM(30), SITE(140693));
(void)({ Value t224948 = get(K2_94058, NM(186), SITE(140694)); ({ const double t224947 = (num(g_94079) * num(a2_94077)); set(t224948, NM(30), Value(t224947), SITE(140695)); t224947; }); });
(void)({ const Value t224949 = get(K2_94058, NM(186), SITE(140696)); invoke(t224949, NM(35), SITE(140697), nullptr, uint32_t(0)); });
(void)({ const Value t224950 = get(K2_94058, NM(186), SITE(140698)); ({ const Value t224951[] = {Value(0.0), Value(({ double t224952 = (-f15701(x_94078)); (t224952 * num(get(P15_94061, NM(302), SITE(140699)))); }))}; invoke(t224950, NM(187), SITE(140700), t224951, uint32_t(2)); }); });
(void)({ const Value t224953 = K2_94058; ({ const Value t224954[] = {add(get(i_94059, NM(103), SITE(140701)), x_94078), get(i_94059, NM(493), SITE(140702)), ({ Obj* t224955 = object(5); copyInto(t224955, ({ const Value t224956 = K2_94058; ({ const Value t224957[] = {add(s2_94064, Value(e_94075))}; invoke(t224956, NM(631), SITE(140703), t224957, uint32_t(1)); }); })); t224955->put(NM(460), TX(13721)); t224955->put(NM(258), TX(13721)); t224955->put(NM(370), Value((truthy(e_94075) ? (-1.0) : 1.0))); t224955->put(NM(496), Value(((num(u_94076) / 0.72) * M_PI))); Value{t224955}; })}; invoke(t224953, NM(505), SITE(140704), t224954, uint32_t(3)); }); });
(void)({ const Value t224958 = get(K2_94058, NM(186), SITE(140705)); invoke(t224958, NM(40), SITE(140706), nullptr, uint32_t(0)); });
(void)({ const Value t224959 = g_94079; set(get(K2_94058, NM(186), SITE(140707)), NM(30), t224959, SITE(140708)); t224959; });
}
} }
if (less(({ const Value t224960[] = {K2_94058}; call(G.eve3_3904, undefined, t224960, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t224961(listed({Value((-9.0)), Value(9.0)})); t224961.next();) { Value x_94080 = t224961.now();
{
(void)({ const Value t224962[] = {K2_94058, P15_94061, x_94080, Value((f15701(x_94080) + 2.2)), Value(0.5), Value(0.7), TX(2)}; call(G.chochin_3917, undefined, t224962, uint32_t(7)); });
}
}
}
(void)({ const Value t224963[] = {K2_94058, P15_94061, Value(5.0), Value((-0.6)), Value(2.0), Value(6.0), Value(0.5), s2_94064}; call(G.steam_3953, undefined, t224963, uint32_t(8)); });
return undefined;
}
// function 126030
Value w15731(const Call& c) { Globals& G = *now_; (void)c;     Value v_94263 = c[0]; 
return ({ const Value t225364 = ({ const Value t225362 = Value(Jround(num(({ const Value t225361[] = {v_94263, Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t225361, uint32_t(3)); })))); ({ const Value t225363[] = {Value(16.0)}; invoke(t225362, NM(1193), SITE(140914), t225363, uint32_t(1)); }); }); ({ const Value t225365[] = {Value(2.0), TX(10)}; invoke(t225364, NM(1194), SITE(140915), t225365, uint32_t(2)); }); });
}
// cats 126223
Value w15755(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94392 = c[0]; Value q2_94393 = c[1]; Value T6_94394 = c[2]; 
double n3_94395 = (1.0 + double(i32((num(({ const Value t225719 = T6_94394; ({ const Value t225720[] = {Value(1.0)}; invoke(t225719, NM(61), SITE(141085), t225720, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value C7_94396 = listed({TX(13735), TX(519), TX(2307), TX(12545), TX(13736)});
{ Box* e_94398 = box(Value(0.0));
for (bool t225721 = false;; t225721 = true) { if (t225721) { e_94398 = box(e_94398->v); (e_94398->v = Value((num(e_94398->v) + 1.0)));
 } if (!less(e_94398->v, Value(n3_94395), 0)) break;
{
bool w_94399 = less(({ const Value t225722 = T6_94394; ({ const Value t225723[] = {add(Value(3.0), e_94398->v)}; invoke(t225722, NM(61), SITE(141086), t225723, uint32_t(1)); }); }), Value(0.35), 0);
if (w_94399) {
(void)({ const Value t225724[] = {K2_94392, get(q2_94393, NM(103), SITE(141087)), get(q2_94393, NM(493), SITE(141088)), ({ double t225725 = (num(get(q2_94393, NM(495), SITE(141089))) * 3.0); add(Value(t225725), e_94398->v); }), Value(14.0), Value(0.5), Value(object()), Value(function(w15756, "", 3, {K2_94392, q2_94393, C7_94396, Value(reinterpret_cast<uint64_t>(e_94398), 0)}, 2))}; call(G.goes_4016, undefined, t225724, uint32_t(8)); });
} else {
(void)({ const Value t225726 = K2_94392; ({ const Value t225727[] = {TX(1720), ({ Value t225728 = get(q2_94393, NM(103), SITE(141090)); add(t225728, Value(((num(e_94398->v) - (n3_94395 / 2.0)) * 0.9))); }), get(q2_94393, NM(493), SITE(141091)), made(SHAPE(1931), {Value((less(({ const Value t225729 = T6_94394; ({ const Value t225730[] = {add(Value(6.0), e_94398->v)}; invoke(t225729, NM(61), SITE(141092), t225730, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(C7_94396, ({ const Value t225731[] = {({ Value t225732 = get(q2_94393, NM(495), SITE(141093)); add(t225732, e_94398->v); }), Value(5.0)}; call(G.mod2_3958, undefined, t225731, uint32_t(2)); }))})}; invoke(t225726, NM(1152), SITE(141094), t225727, uint32_t(4)); }); });
}
}
} }
Value P15_94397 = ({ const Value t225733[] = {K2_94392, T6_94394}; call(G.at11_4051, undefined, t225733, uint32_t(2)); });
(void)({ const Value t225734 = P15_94397; ({ const Value t225735[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value(1.4), Value(0.5)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(0.5)})})}), ({ const Value t225737 = ({ const Value t225736[] = {K2_94392}; call(G.near6_3171, undefined, t225736, uint32_t(1)); }); ({ const Value t225738[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t225737, undefined, t225738, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P15_94397, NM(302), SITE(141095))))))}; invoke(t225734, NM(210), SITE(141096), t225735, uint32_t(3)); }); });
return undefined;
}
// spotOf 128431
Value w15945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95403 = c[0]; 
double u_95404 = ({ double t228396 = (num(s2_95403) - num(get(self, NM(486), SITE(142598)))); (t228396 / G.STEP9_4130); });
double n3_95405 = std::floor(u_95404);
if (less(Value((n3_95405 + 2.0)), get(self, NM(126), SITE(142599)), 1)) {
(void)({ const Value t228397 = self; ({ const Value t228398[] = {Value((n3_95405 + 400.0))}; invoke(t228397, NM(1544), SITE(142600), t228398, uint32_t(1)); }); });
}
if (less(Value(n3_95405), get(self, NM(302), SITE(142601)), 2)) {
(void)({ const Value t228399 = self; ({ const Value t228400[] = {Value((n3_95405 - 400.0))}; invoke(t228399, NM(158), SITE(142602), t228400, uint32_t(1)); }); });
}
(void)({ Value t228402 = G.R02_4146; ({ const Value t228401 = add(Value(n3_95405), get(self, NM(171), SITE(142603))); set(t228402, NM(495), t228401, SITE(142604)); t228401; }); });
(void)({ Value t228404 = G.R02_4146; ({ const double t228403 = ((u_95404 - n3_95405) * G.STEP9_4130); set(t228404, NM(125), Value(t228403), SITE(142605)); t228403; }); });
return G.R02_4146;
}
// function 129019
Value w16019(const Call& c) { (void)c; Value self = c.self;    Value a2_95747 = c[0]; Value b_95748 = c[1]; 
Value out10_95749 = Value(array());
(void)({ const Value t228959 = self; ({ const Value t228960[] = {Value((num(add(a2_95747, b_95748)) / 2.0)), Value(function(w16020, "", 1, {a2_95747, b_95748, out10_95749}, 2)), Value(1100.0), Value(4.0)}; invoke(t228959, NM(1936), SITE(143080), t228960, uint32_t(4)); }); });
return out10_95749;
}
// fanned 129584
Value w16049(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95840 = c[0]; Value p_95841 = c[1]; Value o_95842 = c[2]; Value step5_95843 = c[3]; Value t229075 = c[4]; if (t229075.undef()) t229075 = ({ const Value t229076[] = {sc_95840, p_95841, step5_95843}; call(G.fanOf_4203, undefined, t229076, uint32_t(3)); }); Value f3_95844 = t229075; 
return Value(Jmax(1.0, num(({ const Value t229077[] = {sc_95840, p_95841, o_95842, step5_95843, f3_95844}; call(G.spread2_4206, undefined, t229077, uint32_t(5)); }))));
}
// stood 130089
Value w16063(const Call& c) { (void)c;     Value D11_95880 = c[0]; Value drop4_95881 = c[1]; 
return Value(Jmax(num(D11_95880), (24.0 + (3.0 * (num(drop4_95881) - 5.0)))));
}
// hasWord 131144
Value w16143(const Call& c) { Globals& G = *now_; (void)c;     Value w_96395 = c[0]; Value i_96396 = c[1]; 
return Value(!!truthy(({ const Value t229841[] = {w_96395, i_96396}; call(G.wordFor_4295, undefined, t229841, uint32_t(2)); })));
}
// turn 132943
Value w16259(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i0_97078 = c[0]; Value X_97079 = c[1]; Value d_97080 = c[2]; Value a2_97081 = c[3]; 
double u_97082 = std::cos(num(a2_97081)); double v_97083 = std::sin(num(a2_97081));
{ Value i_97084 = i0_97078;
for (; ({ Value t230853 = i_97084; less(t230853, lengthOf(get(self, NM(116), SITE(144187)), SITE(144188)), 0); }); (i_97084 = Value((num(i_97084) + 1.0)))) {
{
Value f3_97085 = ({ Value t230854 = get(self, NM(116), SITE(144189)); element(t230854, i_97084); });
(void)({ const Value t230857 = ({ const Value t230855 = get(f3_97085, NM(124), SITE(144190)); ({ const Value t230856[] = {Value(function(w16260, "", 1, {X_97079, Value(u_97082), d_97080, Value(v_97083)}, 2))}; invoke(t230855, NM(16), SITE(144191), t230856, uint32_t(1)); }); }); set(f3_97085, NM(124), t230857, SITE(144192)); t230857; });
(void)({ const Value t230862 = ({ const Value t230858 = global(NM(14), SITE(144193)); ({ Arr* t230859 = array(1); spread(t230859, ({ const Value t230860 = get(f3_97085, NM(124), SITE(144194)); ({ const Value t230861[] = {Value(function(w16261, "", 1, {}, 2))}; invoke(t230860, NM(16), SITE(144195), t230861, uint32_t(1)); }); })); const Value t230859r = invoke(t230858, NM(134), SITE(144196), t230859->a, uint32_t(t230859->n)); keep(t230859); t230859r; }); }); set(f3_97085, NM(550), t230862, SITE(144197)); t230862; });
}
} }
return undefined;
}
// tyres 133300
Value w16287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97335 = c[0]; Value d_97336 = c[1]; Value t231422 = c[2]; if (t231422.undef()) t231422 = Value(4.0); Value n3_97337 = t231422; 
(void)({ const Value t231423 = self; ({ const Value t231424[] = {X_97335, d_97336}; invoke(t231423, NM(81), SITE(144437), t231424, uint32_t(2)); }); });
{ double i_97338 = 0.0;
for (; less(Value(i_97338), n3_97337, 0); (i_97338 = (i_97338 + 1.0))) {
(void)({ const Value t231426 = self; ({ const Value t231427[] = {X_97335, add(X_97335, Value(0.62)), d_97336, add(d_97336, Value(0.62)), Value((i_97338 * 0.21)), Value(((i_97338 * 0.21) + 0.19)), ({ const Value t231428[] = {get(G.C2_4379, NM(979), SITE(144438)), Value((1.0 + (0.25 * double(i32(i_97338) & i32(1.0)))))}; call(G.dim10_4378, undefined, t231428, uint32_t(2)); })}; invoke(t231426, NM(476), SITE(144439), t231427, uint32_t(7)); }); });
} }
return undefined;
}
// function 133483
Value w16316(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97441 = c.fn->held_()[0];  Value X_97515 = c[0]; Value i_97516 = c[1]; Value h4_97517 = c[2]; 
double n3_97518 = (3.0 + double(less(({ const Value t231715[] = {Value(8.0)}; call(h4_97517, undefined, t231715, uint32_t(1)); }), Value(0.45), 0)));
{ double e_97519 = 0.0;
for (; (e_97519 < n3_97518); (e_97519 = (e_97519 + 1.0))) {
{
Value c2_97520 = ({ const Value t231717[] = {(less(({ const Value t231718[] = {Value(e_97519)}; call(h4_97517, undefined, t231718, uint32_t(1)); }), Value(0.25), 0) ? listed({Value(122.0), Value(128.0), Value(104.0)}) : listed({Value(176.0), Value(160.0), Value(128.0)})), Value((0.84 + (0.26 * num(({ const Value t231719[] = {Value(e_97519), Value(1.0)}; call(h4_97517, undefined, t231719, uint32_t(2)); })))))}; call(G.dim10_4378, undefined, t231717, uint32_t(2)); }); double q2_97521 = (double(i32(e_97519) & i32(1.0)) * 0.33); double k_97522 = (0.1 * num(({ const Value t231720[] = {Value(e_97519), Value(2.0)}; call(h4_97517, undefined, t231720, uint32_t(2)); }))); double y_97523 = (e_97519 * 0.2);
if (!truthy(get(K2_97441, NM(1849), SITE(144557)))) {
{
(void)({ const Value t231721 = K2_97441; ({ const Value t231722[] = {listed({listed({add(add(X_97515, Value(q2_97521)), Value(0.04)), Value(y_97523), Value((0.03 + k_97522))}), listed({add(add(X_97515, Value(q2_97521)), Value(0.62)), Value(y_97523), Value((0.03 + k_97522))}), listed({add(add(X_97515, Value(q2_97521)), Value(0.6)), Value((y_97523 + 0.19)), Value((0.03 + k_97522))}), listed({add(add(X_97515, Value(q2_97521)), Value(0.06)), Value((y_97523 + 0.19)), Value((0.03 + k_97522))})}), ({ const Value t231723[] = {c2_97520, Value((0.8 + (0.16 * num(({ const Value t231724[] = {Value(e_97519), Value(3.0)}; call(h4_97517, undefined, t231724, uint32_t(2)); })))))}; call(G.dim10_4378, undefined, t231723, uint32_t(2)); })}; invoke(t231721, NM(169), SITE(144558), t231722, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t231725 = K2_97441; ({ const Value t231726[] = {listed({listed({add(add(X_97515, Value(q2_97521)), Value(0.05)), Value(y_97523), Value((0.04 + k_97522))}), listed({add(add(X_97515, Value(q2_97521)), Value(0.6)), Value(y_97523), Value((0.04 + k_97522))}), listed({add(add(X_97515, Value(q2_97521)), Value(0.66)), Value((y_97523 + 0.12)), Value((0.02 + k_97522))}), listed({add(X_97515, Value(q2_97521)), Value((y_97523 + 0.12)), Value((0.02 + k_97522))})}), ({ const Value t231727[] = {c2_97520, Value(0.8)}; call(G.dim10_4378, undefined, t231727, uint32_t(2)); })}; invoke(t231725, NM(169), SITE(144559), t231726, uint32_t(2)); }); });
(void)({ const Value t231728 = K2_97441; ({ const Value t231729[] = {listed({listed({add(X_97515, Value(q2_97521)), Value((y_97523 + 0.12)), Value((0.02 + k_97522))}), listed({add(add(X_97515, Value(q2_97521)), Value(0.66)), Value((y_97523 + 0.12)), Value((0.02 + k_97522))}), listed({add(add(X_97515, Value(q2_97521)), Value(0.58)), Value((y_97523 + 0.21)), Value((0.16 + k_97522))}), listed({add(add(X_97515, Value(q2_97521)), Value(0.08)), Value((y_97523 + 0.21)), Value((0.16 + k_97522))})}), c2_97520}; invoke(t231728, NM(169), SITE(144560), t231729, uint32_t(2)); }); });
(void)({ const Value t231730 = K2_97441; ({ const Value t231731[] = {add(X_97515, Value(q2_97521)), Value((0.03 + k_97522)), Value((0.5 + k_97522)), Value(y_97523), Value((y_97523 + 0.2)), ({ const Value t231732[] = {c2_97520, Value(0.7)}; call(G.dim10_4378, undefined, t231732, uint32_t(2)); })}; invoke(t231730, NM(271), SITE(144561), t231731, uint32_t(6)); }); });
if ((e_97519 == (n3_97518 - 1.0))) {
(void)({ const Value t231733 = K2_97441; ({ const Value t231734[] = {add(add(X_97515, Value(q2_97521)), Value(0.06)), add(add(X_97515, Value(q2_97521)), Value(0.6)), Value((0.14 + k_97522)), Value((0.5 + k_97522)), Value((y_97523 + 0.21)), Value((y_97523 + 0.19)), ({ const Value t231735[] = {c2_97520, Value(1.08)}; call(G.dim10_4378, undefined, t231735, uint32_t(2)); })}; invoke(t231733, NM(700), SITE(144562), t231734, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// up 133632
Value w16335(const Call& c) { (void)c;     Value X_97628 = c[0]; 
return (less(X_97628, Value(170.0), 0) ? TX(13860) : TX(2598));
}
// ARC 136054
Value w16501(const Call& c) { (void)c;     Value f3_98428 = c[0]; Value u_98429 = c[1]; Value t234042 = c[2]; if (t234042.undef()) t234042 = Value(0.0); Value d_98430 = t234042; 
double a2_98431 = (-8.3); Value b_98432 = add(get(f3_98428, NM(1788), SITE(145985)), Value(1.4)); double r4_98433 = ((num(b_98432) - a2_98431) / 2.0); double t_98434 = (M_PI * num(u_98429));
return listed({Value(({ double t234043 = (num(add(Value(a2_98431), b_98432)) / 2.0); (t234043 - ((r4_98433 - num(d_98430)) * std::cos(t_98434))); })), Value((3.2 + ((3.7 - num(d_98430)) * Jpow(Jmax(0.0, std::sin(t_98434)), 0.92))))});
}
// V5 136069
Value f16508(Value f3_98466, Value u_98467, Value d_98468, Value pt_98449, Value A3_98459) { 
return ({ Arr* t234178 = array(2); t234178->push(f3_98466); spread(t234178, ({ const Value t234179[] = {f3_98466, u_98467, d_98468}; call(A3_98459, undefined, t234179, uint32_t(3)); })); const Value t234178r = call(pt_98449, undefined, t234178->a, uint32_t(t234178->n)); keep(t234178); t234178r; });
}
// function 136437
Value w16596(const Call& c) { (void)c;   const Value f3_98972 = c.fn->held_()[0];  Value q2_98975 = c[0]; 
return Value((({ Value t234834 = get(f3_98972, NM(103), SITE(146326)); less(t234834, Value((num(get(q2_98975, NM(60), SITE(146327))) - 0.05)), 1); }) && ({ Value t234835 = get(f3_98972, NM(103), SITE(146328)); less(t234835, add(get(q2_98975, NM(129), SITE(146329)), Value(0.05)), 0); })));
}
// function 136543
Value w16634(const Call& c) { (void)c;   const Value o_99117 = c.fn->held_()[0];  Value f3_99127 = c[0]; 
return add(({ const Value t235062[] = {f3_99127}; call(o_99117, undefined, t235062, uint32_t(1)); }), Value(0.7));
}
// u 137060
Value w16733(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_99629 = c.fn->held_()[0];  Value m3_99639 = c[0]; 
return Value(({ Value t235763 = ({ Value t235762 = get(d_99629, NM(7), SITE(147165)); add(t235762, Value(({ double t235761 = (num(m3_99639) - num(element(get(d_99629, NM(476), SITE(147166)), 0.0))); (t235761 * num(get(d_99629, NM(806), SITE(147167)))); }))); }); (num(t235763) / num(get(self, NM(3437), SITE(147168)))); }));
}
// U3 141695
Value f17020(Value q2_100897) { 
return listed({element(get(q2_100897, NM(124), SITE(149438)), 0.0), add(element(get(q2_100897, NM(124), SITE(149439)), 1.0), Value(0.7)), element(get(q2_100897, NM(124), SITE(149440)), 2.0)});
}
// P15 142191
Value w17124(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value e_101333 = c.fn->held_()[0]; const Value X_101331 = c.fn->held_()[1]; const Value out10_101247 = c.fn->held_()[2]; const Value at19_101246 = c.fn->held_()[3]; const Value side8_101266 = c.fn->held_()[4];  Value o_101337 = c[0]; Value d_101338 = c[1]; 
double w_101339 = (num(d_101338) * (1.35 + (1.6 * (1.0 - num(({ const Value t239387[] = {o_101337, e_101333, add(e_101333, Value(5.0))}; call(G.ease_267, undefined, t239387, uint32_t(3)); })))))); Value c2_101340 = ({ const Value t239388 = self; ({ const Value t239389[] = {add(X_101331, Value(w_101339)), out10_101247}; invoke(t239388, NM(178), SITE(150060), t239389, uint32_t(2)); }); });
return ({ const Value t239390[] = {c2_101340, Value((num(side8_101266) * num(o_101337))), add((less(o_101337, add(e_101333, Value(0.7)), 0) ? get(c2_101340, NM(542), SITE(150061)) : ({ const Value t239391 = self; ({ const Value t239392[] = {c2_101340, side8_101266, o_101337, add(X_101331, Value(w_101339))}; invoke(t239391, NM(1264), SITE(150062), t239392, uint32_t(4)); }); })), Value(0.06))}; call(at19_101246, undefined, t239390, uint32_t(3)); });
}
// function 142693
Value w17193(const Call& c) { (void)c;   const Value i_101686 = c.fn->held_()[0];  Value t_101794 = c[0]; 
return Value((((equal(get(t_101794, NM(83), SITE(151275)), TX(492)) && !truthy(get(t_101794, NM(484), SITE(151276)))) && ({ Value t240475 = get(i_101686, NM(477), SITE(151277)); less(t240475, add(get(t_101794, NM(103), SITE(151278)), Value(70.0)), 1); })) && ({ Value t240476 = get(i_101686, NM(477), SITE(151279)); less(t240476, Value((num(get(t_101794, NM(101), SITE(151280))) - 120.0)), 0); })));
}
// size 143305
Value w17257(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_102298 = c[0]; Value h4_102299 = c[1]; Value f3_102300 = c[2]; Value dpr2_102301 = c[3]; 
Value f1_102302 = ({ const Value t241400 = get(self, NM(481), SITE(152282)); truthy(t241400) ? t241400 : Value((less(w_102298, h4_102299, 1) ? (num(h4_102299) * 0.86) : (num(w_102298) * 0.76))); }); double wide4_102303 = Jmin(num(f3_102300), (num(f1_102302) * 0.85)); double up6_102304 = (((G.TOP9_4722 * num(h4_102299)) / wide4_102303) + 0.27); double half6_102305 = ({ double t241401 = std::atan(((num(w_102298) / 2.0) / wide4_102303)); (t241401 + G.EDGE5_4727); }); double B14_102306 = ((2.0 * half6_102305) * num(f1_102302)); double A3_102307 = ((up6_102304 + G.DOWN_4721) * num(f1_102302)); double q2_102308 = Jmin(Jmin(Jmin(num(dpr2_102301), 2.0), (2048.0 / B14_102306)), std::sqrt((2700000.0 / (A3_102307 * B14_102306)))); double W9_102309 = Jround((B14_102306 * q2_102308)); double H7_102310 = Jround((A3_102307 * q2_102308)); double F6_102311 = (num(f1_102302) * q2_102308);
if (truthy(({ const Value t241407 = ({ const Value t241406 = ({ const Value t241403 = ({ const Value t241402 = get(self, NM(997), SITE(152283)); !truthy(t241402) ? t241402 : Value((std::fabs((num(get(self, NM(997), SITE(152284))) - W9_102309)) < (W9_102309 * 0.1))); }); !truthy(t241403) ? t241403 : Value((std::fabs((num(get(self, NM(586), SITE(152285))) - F6_102311)) < (F6_102311 * 0.2))); }); !truthy(t241406) ? t241406 : Value((({ double t241405 = ({ Value t241404 = get(self, NM(542), SITE(152286)); (num(t241404) / num(get(self, NM(586), SITE(152287)))); }); (t241405 - G.DOWN_4721); }) > (up6_102304 - 0.1))); }); !truthy(t241407) ? t241407 : Value(less(get(self, NM(542), SITE(152288)), Value((H7_102310 * 1.2)), 0)); }))) {
return undefined;
}
(void)({ const double t241408 = W9_102309; set(self, NM(997), Value(t241408), SITE(152289)); t241408; });
(void)({ const double t241409 = H7_102310; set(self, NM(542), Value(t241409), SITE(152290)); t241409; });
(void)({ const double t241410 = F6_102311; set(self, NM(586), Value(t241410), SITE(152291)); t241410; });
(void)({ const bool t241411 = true; set(self, NM(3524), Value(t241411), SITE(152292)); t241411; });
return undefined;
}
// nums2 143596
Value w17279(const Call& c) { (void)c;     Value d_102427 = c[0]; 
return ({ const Value t241877 = ({ const Value t241876 = ({ const Value t241874 = d_102427; ({ const Value t241875[] = {regex(TX(7215), "g")}; invoke(t241874, NM(309), SITE(152778), t241875, uint32_t(1)); }); }); truthy(t241876) ? t241876 : Value(array()); }); ({ const Value t241878[] = {global(NM(305), SITE(152779))}; invoke(t241877, NM(16), SITE(152780), t241878, uint32_t(1)); }); });
}
// rear 143684
Value w17299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102497 = c[0]; Value lo_102498 = c[1]; Value hi_102499 = c[2]; Value both2_102500 = c[3]; 
if (truthy(({ const Value t242015 = both2_102500; !truthy(t242015) ? t242015 : get(get(self, NM(171), SITE(152878)), NM(2505), SITE(152879)); }))) {
{
const Value t242017 = listOf(({ const Value t242016[] = {d_102497}; call(G.span6_4744, undefined, t242016, uint32_t(1)); })); Value x02_102505 = element(t242017, 0.0); Value x12_102506 = element(t242017, 1.0);
for (Walk t242018(listed({Value(1.0), Value((-1.0))})); t242018.next();) { Value s2_102507 = t242018.now();
(void)({ const Value t242019 = get(get(self, NM(171), SITE(152880)), NM(2505), SITE(152881)); ({ const Value t242020[] = {made(SHAPE(2363), {(less(s2_102507, Value(0.0), 1) ? d_102497 : null), d_102497, Value(((num(s2_102507) * num(add(x02_102505, x12_102506))) / 2.0)), add(lo_102498, Value(((num(hi_102499) - num(lo_102498)) * 0.45))), Value((num(x12_102506) - num(x02_102505))), s2_102507, Value(true), Value(!!truthy(get(get(self, NM(171), SITE(152882)), NM(1055), SITE(152883))))})}; invoke(t242019, NM(2), SITE(152884), t242020, uint32_t(1)); }); });
}
}
}
Value B14_102501 = get(get(self, NM(171), SITE(152885)), NM(1499), SITE(152886)); Value p_102502 = ({ Value t242022 = ({ const Value t242021[] = {d_102497}; call(G.path3_4737, undefined, t242021, uint32_t(1)); }); element(t242022, (truthy(both2_102500) ? 1.0 : 0.0)); });
if (truthy(({ const bool t242023 = !truthy(B14_102501); t242023 ? Value(t242023) : get(B14_102501, NM(664), SITE(152887)); }))) {
{
(void)({ const Value t242024 = self; ({ const Value t242025[] = {p_102502, ({ const Value t242026 = get(self, NM(186), SITE(152888)); ({ const Value t242027[] = {Value(0.0), lo_102498, Value(0.0), hi_102499}; invoke(t242026, NM(301), SITE(152889), t242027, uint32_t(4)); }); }), (truthy(B14_102501) ? listed({listed({Value(0.0), listed({Value(66.0), Value(62.0), Value(56.0)})}), listed({Value(0.42), listed({Value(84.0), Value(78.0), Value(66.0)})}), listed({Value(0.44), listed({Value(196.0), Value(186.0), Value(158.0)})}), listed({Value(0.66), listed({Value(178.0), Value(168.0), Value(142.0)})}), listed({Value(0.8), listed({Value(92.0), Value(84.0), Value(70.0)})}), listed({Value(1.0), listed({Value(58.0), Value(52.0), Value(44.0)})})}) : listed({listed({Value(0.0), listed({Value(66.0), Value(72.0), Value(70.0)})}), listed({Value(0.4), listed({Value(104.0), Value(112.0), Value(108.0)})}), listed({Value(0.46), listed({Value(150.0), Value(160.0), Value(166.0)})}), listed({Value(1.0), listed({Value(172.0), Value(192.0), Value(210.0)})})}))}; invoke(t242024, NM(3548), SITE(152890), t242025, uint32_t(3)); }); });
return undefined;
}
}
Value g_102504 = ({ const Value t242028 = get(self, NM(186), SITE(152891)); ({ const Value t242029[] = {Value(0.0), lo_102498, Value(0.0), hi_102499}; invoke(t242028, NM(301), SITE(152892), t242029, uint32_t(4)); }); });
for (Walk t242030(listed({listed({Value(0.0), ({ const Value t242032 = get(B14_102501, NM(104), SITE(152893)); ({ const Value t242033[] = {Value(function(w17302, "", 1, {}, 2))}; invoke(t242032, NM(16), SITE(152894), t242033, uint32_t(1)); }); })}), listed({Value(0.38), get(B14_102501, NM(104), SITE(152895))}), listed({Value(0.44), ({ const Value t242034 = get(B14_102501, NM(104), SITE(152896)); ({ const Value t242035[] = {Value(function(w17303, "", 2, {B14_102501}, 2))}; invoke(t242034, NM(16), SITE(152897), t242035, uint32_t(1)); }); })}), listed({Value(0.46), get(B14_102501, NM(579), SITE(152898))}), listed({Value(1.0), get(B14_102501, NM(602), SITE(152899))})})); t242030.next();) { const Value t242031 = listOf(t242030.now()); Value t_102513 = element(t242031, 0.0); Value c2_102514 = element(t242031, 1.0);
(void)({ const Value t242036 = g_102504; ({ const Value t242037[] = {t_102513, f17300(c2_102514)}; invoke(t242036, NM(45), SITE(152900), t242037, uint32_t(2)); }); });
}
(void)({ const Value t242038 = g_102504; set(get(self, NM(186), SITE(152901)), NM(27), t242038, SITE(152902)); t242038; });
(void)({ const Value t242039 = get(self, NM(186), SITE(152903)); ({ const Value t242040[] = {p_102502}; invoke(t242039, NM(204), SITE(152904), t242040, uint32_t(1)); }); });
return undefined;
}
// round12 143791
Value w17317(const Call& c) { Globals& G = *now_; (void)c;     Value g_102576 = c[0]; Value y_102577 = c[1]; 
double d_102578 = ({ double t242165 = (num(element(get(g_102576, NM(8), SITE(152979)), 0.0)) - num(y_102577)); Jmax(t242165, (num(y_102577) - num(element(get(g_102576, NM(8), SITE(152980)), 1.0)))); });
return ((d_102578 <= 0.0) ? Value(1.0) : ({ const Value t242166[] = {Value((d_102578 / num(({ const Value t242167 = get(g_102576, NM(670), SITE(152981)); truthy(t242167) ? t242167 : Value(11.0); }))))}; call(G.soft8_4746, undefined, t242166, uint32_t(1)); }));
}
// outOf 145229
Value w17387(const Call& c) { Globals& G = *now_; (void)c;     Value place9_102858 = c[0]; Value tail4_102859 = c[1]; 
return (truthy(element(G.OUT2_2492, place9_102858)) ? Value(function(w17388, "", 1, {place9_102858, tail4_102859}, 2)) : null);
}
// step 145433
Value w17410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t242701 = c[0]; if (t242701.undef()) t242701 = Value(10.0); Value budget_102911 = t242701; Value t242702 = c[1]; if (t242702.undef()) t242702 = Value(3.0); Value most2_102912 = t242702; 
if (truthy(get(self, NM(2133), SITE(153329)))) {
{
Value j_102923 = get(self, NM(2133), SITE(153330)); Value r4_102924 = ({ const Value t242703 = get(j_102923, NM(2960), SITE(153331)); invoke(t242703, NM(113), SITE(153332), nullptr, uint32_t(0)); });
if (truthy(get(r4_102924, NM(1072), SITE(153333)))) {
{
(void)({ const Value t242704 = null; set(self, NM(2133), t242704, SITE(153334)); t242704; });
(void)({ const Value t242705 = self; ({ const Value t242706[] = {TX(1718), get(j_102923, NM(126), SITE(153335)), get(r4_102924, NM(114), SITE(153336))}; invoke(t242705, NM(1173), SITE(153337), t242706, uint32_t(3)); }); });
(void)({ const Value t242707 = get(self, NM(522), SITE(153338)); invoke(t242707, NM(172), SITE(153339), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(r4_102924, NM(114), SITE(153340)))) {
(void)({ const Value t242708 = self; ({ const Value t242709[] = {TX(13939), get(j_102923, NM(126), SITE(153341)), get(r4_102924, NM(114), SITE(153342))}; invoke(t242708, NM(1173), SITE(153343), t242709, uint32_t(3)); }); });
}
}
}
}
Value l_102913 = ({ const Value t242710 = get(self, NM(1508), SITE(153344)); truthy(t242710) ? t242710 : Value(array()); }); Value own9_102914 = ({ const Value t242711 = l_102913; ({ const Value t242712[] = {Value(function(w17411, "", 1, {}, 2))}; invoke(t242711, NM(711), SITE(153345), t242712, uint32_t(1)); }); }); Value car3_102915 = Value(function(w17412, "car3", 1, {l_102913, self}, 2));
if (less(own9_102914, Value(0.0), 3)) {
return ({ const Value t242713[] = {own9_102914}; call(car3_102915, undefined, t242713, uint32_t(1)); });
}
if (truthy(({ const Value t242715 = lengthOf(l_102913, SITE(153346)); !truthy(t242715) ? t242715 : Value(({ const bool t242714 = !truthy(get(self, NM(639), SITE(153347))); set(self, NM(639), Value(t242714), SITE(153348)); t242714; })); }))) {
return ({ const Value t242716[] = {Value(0.0)}; call(car3_102915, undefined, t242716, uint32_t(1)); });
}
Value q2_102916 = get(self, NM(806), SITE(153349));
if ((!truthy(q2_102916) || !truthy(get(self, NM(1973), SITE(153350))))) {
return (truthy(lengthOf(l_102913, SITE(153352))) ? ({ const Value t242717[] = {Value(0.0)}; call(car3_102915, undefined, t242717, uint32_t(1)); }) : Value(!!truthy(get(self, NM(2133), SITE(153351)))));
}
Value st6_102917 = get(self, NM(3554), SITE(153353));
(void)({ const Value t242718 = get(q2_102916, NM(174), SITE(153354)); set(st6_102917, NM(488), t242718, SITE(153355)); t242718; });
(void)({ const Value t242719 = get(q2_102916, NM(502), SITE(153356)); set(st6_102917, NM(502), t242719, SITE(153357)); t242719; });
(void)({ const Value t242720 = get(q2_102916, NM(103), SITE(153358)); set(st6_102917, NM(81), t242720, SITE(153359)); t242720; });
(void)({ const Value t242721 = get(q2_102916, NM(66), SITE(153360)); set(st6_102917, NM(66), t242721, SITE(153361)); t242721; });
if (!equal(get(self, NM(3555), SITE(153362)), q2_102916)) {
{
(void)({ const Value t242722 = q2_102916; set(self, NM(3555), t242722, SITE(153363)); t242722; });
(void)({ const Value t242723 = st6_102917; ({ const Value t242724[] = {get(q2_102916, NM(103), SITE(153364))}; invoke(t242723, NM(3556), SITE(153365), t242724, uint32_t(1)); }); });
}
}
Value sc_102918 = ({ const Value t242726 = self; Value t242725 = get(t242726, NM(2202), SITE(153366)); if (!truthy(t242725)) { t242725 = ({ const Value t242727[] = {get(self, NM(522), SITE(153368)), get(self, NM(4), SITE(153369)), get(self, NM(1556), SITE(153370)), st6_102917, get(q2_102916, NM(103), SITE(153371))}; construct(G.Scene2_4720, t242727, uint32_t(5)); }); set(t242726, NM(2202), t242725, SITE(153367)); } t242725; });
(void)({ const Value t242728 = get(q2_102916, NM(613), SITE(153372)); set(sc_102918, NM(613), t242728, SITE(153373)); t242728; });
(void)({ const Value t242729 = get(q2_102916, NM(614), SITE(153374)); set(sc_102918, NM(614), t242729, SITE(153375)); t242729; });
(void)({ const Value t242730 = get(q2_102916, NM(440), SITE(153376)); set(sc_102918, NM(440), t242730, SITE(153377)); t242730; });
double lead_102919 = (less(get(q2_102916, NM(296), SITE(153380)), Value((-0.2)), 0) ? (-Jmin(500.0, (110.0 - (num(get(q2_102916, NM(296), SITE(153378))) * 7.0)))) : Jmin(400.0, (Jmax(0.0, num(get(q2_102916, NM(296), SITE(153379)))) * 1.6)));
if (truthy(({ const Value t242737 = get(self, NM(3557), SITE(153381)); !truthy(t242737) ? t242737 : Value(((({ double t242735 = ({ double t242733 = std::fabs(({ Value t242731 = element(get(self, NM(3557), SITE(153382)), 0.0); (num(t242731) - num(element(get(q2_102916, NM(66), SITE(153383)), 0.0))); })); (t242733 + std::fabs(({ Value t242732 = element(get(self, NM(3557), SITE(153384)), 1.0); (num(t242732) - num(element(get(q2_102916, NM(66), SITE(153385)), 1.0))); }))); }); (t242735 + std::fabs(({ Value t242734 = element(get(self, NM(3557), SITE(153386)), 2.0); (num(t242734) - num(element(get(q2_102916, NM(66), SITE(153387)), 2.0))); }))); }) > 0.22) || (std::fabs(({ Value t242736 = get(self, NM(3558), SITE(153388)); (num(t242736) - num(get(q2_102916, NM(65), SITE(153389)))); })) > 0.14))); }))) {
{
(void)({ const Value t242738 = sc_102918; invoke(t242738, NM(3518), SITE(153390), nullptr, uint32_t(0)); });
(void)({ const Value t242739 = null; set(self, NM(3557), t242739, SITE(153391)); t242739; });
}
}
if (!truthy(get(self, NM(3557), SITE(153392)))) {
{
(void)({ const Value t242740 = get(q2_102916, NM(66), SITE(153393)); set(self, NM(3557), t242740, SITE(153394)); t242740; });
(void)({ const Value t242741 = get(q2_102916, NM(65), SITE(153395)); set(self, NM(3558), t242741, SITE(153396)); t242741; });
}
}
Value t0_102920 = ({ const Value t242742 = global(NM(218), SITE(153397)); invoke(t242742, NM(219), SITE(153398), nullptr, uint32_t(0)); });
Value n3_102921 = Value(0.0); Value m3_102922 = undefined;
do {
{
(void)(m3_102922 = (truthy(({ const Value t242745 = sc_102918; ({ const Value t242746[] = {get(q2_102916, NM(103), SITE(153401)), Value(lead_102919)}; invoke(t242745, NM(294), SITE(153402), t242746, uint32_t(2)); }); })) ? ({ const Value t242743 = sc_102918; ({ const Value t242744[] = {get(q2_102916, NM(103), SITE(153399)), Value(1.0), budget_102911, Value(lead_102919)}; invoke(t242743, NM(1288), SITE(153400), t242744, uint32_t(4)); }); }) : Value(0.0)));
(void)({ Value t242747 = m3_102922; if (!truthy(t242747)) { t242747 = ({ const Value t242748 = sc_102918; ({ const Value t242749[] = {get(q2_102916, NM(103), SITE(153403)), Value(1.0), Value(lead_102919)}; invoke(t242748, NM(2526), SITE(153404), t242749, uint32_t(3)); }); }); m3_102922 = t242747; } t242747; });
if (!truthy(m3_102922)) {
(void)(m3_102922 = ({ Value t242752 = m3_102922; add(t242752, ({ const Value t242750 = sc_102918; ({ const Value t242751[] = {get(q2_102916, NM(103), SITE(153405)), Value(2.0), budget_102911, Value(lead_102919)}; invoke(t242750, NM(1288), SITE(153406), t242751, uint32_t(4)); }); })); }));
}
if (!truthy(m3_102922)) {
(void)(m3_102922 = ({ Value t242755 = m3_102922; add(t242755, ({ const Value t242753 = sc_102918; ({ const Value t242754[] = {get(q2_102916, NM(103), SITE(153407))}; invoke(t242753, NM(3285), SITE(153408), t242754, uint32_t(1)); }); })); }));
}
(void)(n3_102921 = ({ Value t242756 = n3_102921; add(t242756, m3_102922); }));
}
} while (truthy(({ const Value t242759 = ({ const Value t242758 = m3_102922; !truthy(t242758) ? t242758 : Value(less(Value((num(({ const Value t242757 = global(NM(218), SITE(153409)); invoke(t242757, NM(219), SITE(153410), nullptr, uint32_t(0)); })) - num(t0_102920))), budget_102911, 0)); }); !truthy(t242759) ? t242759 : Value(less(n3_102921, most2_102912, 0)); })));
(void)({ const Value t242760 = self; ({ const Value t242761[] = {sc_102918}; invoke(t242760, NM(2343), SITE(153411), t242761, uint32_t(1)); }); });
return Value(((less(n3_102921, Value(0.0), 1) || less(lengthOf(l_102913, SITE(153412)), Value(0.0), 1)) || !!truthy(get(self, NM(2133), SITE(153413)))));
}
// function 145509
Value w17417(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* e_102939 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value map_102935 = c.fn->held_()[1]; const Value k_102936 = c.fn->held_()[2];  Value i_102942 = c[0]; Value n3_102943 = c[1]; 
Value mine7_102944 = ({ const Value t242832 = ({ const Value t242831 = get(i_102942, NM(713), SITE(153509)); truthy(t242831) ? t242831 : get(i_102942, NM(302), SITE(153510)); }); truthy(t242832) ? t242832 : Value(0.0); });
if (truthy(({ const Value t242835 = get(i_102942, NM(1072), SITE(153511)); !truthy(t242835) ? t242835 : Value(!equal(({ const Value t242833 = get(e_102939->v, NM(663), SITE(153512)); ({ const Value t242834[] = {n3_102943}; invoke(t242833, NM(75), SITE(153513), t242834, uint32_t(1)); }); }), mine7_102944)); }))) {
{
(void)({ const Value t242836 = get(e_102939->v, NM(663), SITE(153514)); ({ const Value t242837[] = {n3_102943, mine7_102944}; invoke(t242836, NM(76), SITE(153515), t242837, uint32_t(2)); }); });
(void)({ const Value t242838 = self; ({ const Value t242839[] = {TX(13945), get(self, NM(1973), SITE(153516)), map_102935, k_102936, n3_102943, (truthy(({ const Value t242850 = get(i_102942, NM(302), SITE(153541)); truthy(t242850) ? t242850 : get(i_102942, NM(713), SITE(153542)); })) ? made(SHAPE(2377), {f17414(get(i_102942, NM(302), SITE(153517))), f17414(get(i_102942, NM(234), SITE(153518))), f17414(({ Value t242841; t242841 = ({ const Value t242842 = get(i_102942, NM(1820), SITE(153519)); if (t242842.none()) goto L242840; get(t242842, NM(174), SITE(153520)); }); L242840: t242841; })), Value((truthy(get(i_102942, NM(1820), SITE(153529))) ? ({ const double t242846 = ({ double t242845 = ({ Value t242843 = get(get(i_102942, NM(1820), SITE(153521)), NM(369), SITE(153522)); (num(t242843) - num(get(get(i_102942, NM(1820), SITE(153523)), NM(368), SITE(153524)))); }); Jmax(t242845, (({ Value t242844 = get(get(i_102942, NM(1820), SITE(153525)), NM(322), SITE(153526)); (num(t242844) - num(get(get(i_102942, NM(1820), SITE(153527)), NM(321), SITE(153528)))); }) / 2.0)); }); truthy(t242846) ? t242846 : 0.0; }) : 0.0)), f17414(get(i_102942, NM(713), SITE(153530))), f17414(get(i_102942, NM(568), SITE(153531))), get(i_102942, NM(3512), SITE(153532)), get(i_102942, NM(477), SITE(153533)), ({ Value t242848; t242848 = ({ const Value t242849 = get(i_102942, NM(1820), SITE(153534)); if (t242849.none()) goto L242847; get(t242849, NM(66), SITE(153535)); }); L242847: t242848; }), get(i_102942, NM(1821), SITE(153536)), get(i_102942, NM(1887), SITE(153537))}) : (truthy(get(i_102942, NM(1015), SITE(153540))) ? made(SHAPE(2378), {get(i_102942, NM(1015), SITE(153538)), get(i_102942, NM(477), SITE(153539))}) : null))}; invoke(t242838, NM(1173), SITE(153543), t242839, uint32_t(6)); }); });
}
}
return undefined;
}
// skyJob 145536
Value w17419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102952 = c[0]; 
(void)({ const Value t242857 = made(SHAPE(2379), {get(q2_102952, NM(126), SITE(153547)), ({ const Value t242855 = get(self, NM(602), SITE(153548)); ({ const Value t242856[] = {q2_102952}; invoke(t242855, NM(3517), SITE(153549), t242856, uint32_t(1)); }); })}); set(self, NM(2133), t242857, SITE(153550)); t242857; });
return undefined;
}
// done 145803
Value w17445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103020 = c[0]; Value t243191 = c[1]; if (t243191.undef()) t243191 = Value(260.0); Value far8_103021 = t243191; 
{ double k_103022 = std::floor(((num(s2_103020) - 30.0) / 100.0));
for (; ({ double t243193 = k_103022; (t243193 < std::floor((num(add(s2_103020, far8_103021)) / 100.0))); }); (k_103022 = (k_103022 + 1.0))) {
{
Value q2_103023 = ({ const Value t243194 = get(self, NM(450), SITE(153888)); ({ const Value t243195[] = {Value(k_103022)}; invoke(t243194, NM(75), SITE(153889), t243195, uint32_t(1)); }); });
if (!truthy(q2_103023)) {
return Value(false);
}
double n3_103024 = 0.0;
for (Walk t243196(get(q2_103023, NM(663), SITE(153890))); t243196.next();) { Value i_103025 = t243196.now();
if (!equal(i_103025, ({ 0.0; undefined; }))) {
(n3_103024 = (n3_103024 + 1.0));
}
}
if (({ double t243198 = n3_103024; less(Value(t243198), ({ const Value t243197 = get(q2_103023, NM(126), SITE(153891)); truthy(t243197) ? t243197 : Value(0.0); }), 0); })) {
return Value(false);
}
}
} }
return Value(true);
}
// P15 146556
Value f17535(Value X_103536, Value o_103537, Value u_103538, Value v_103539, Value c2_103540, Value a2_103541, Value T6_103530, Box* n3_103533, Value eye5_103531, Value F6_103532, Value w_103529, Value dark5_103525) { 
Value e_103542 = ({ const Value t244275 = T6_103530; ({ const Value t244276[] = {X_103536, Value(object())}; invoke(t244275, NM(81), SITE(154726), t244276, uint32_t(2)); }); }); double i_103543 = (num(n3_103533->v) * 9.0);
(void)({ const double t244279 = ({ Value t244278 = ({ Value t244277 = get(e_103542, NM(7), SITE(154727)); add(t244277, Value((std::cos(num(get(e_103542, NM(60), SITE(154728)))) * num(o_103537)))); }); (num(t244278) - num(element(eye5_103531, 0.0))); }); put(F6_103532, Value(i_103543), Value(t244279)); t244279; });
(void)({ const double t244283 = ({ Value t244282 = add(({ const Value t244280 = w_103529; ({ const Value t244281[] = {X_103536}; invoke(t244280, NM(42), SITE(154729), t244281, uint32_t(1)); }); }), Value(0.2)); (num(t244282) - num(element(eye5_103531, 1.0))); }); put(F6_103532, Value((i_103543 + 1.0)), Value(t244283)); t244283; });
(void)({ const double t244286 = ({ Value t244285 = ({ Value t244284 = get(e_103542, NM(493), SITE(154730)); add(t244284, Value((std::sin(num(get(e_103542, NM(60), SITE(154731)))) * num(o_103537)))); }); (num(t244285) - num(element(eye5_103531, 2.0))); }); put(F6_103532, Value((i_103543 + 2.0)), Value(t244286)); t244286; });
(void)({ const Value t244287 = u_103538; put(F6_103532, Value((i_103543 + 3.0)), t244287); t244287; });
(void)({ const Value t244288 = v_103539; put(F6_103532, Value((i_103543 + 4.0)), t244288); t244288; });
{ double k_103544 = 0.0;
for (; (k_103544 < 3.0); (k_103544 = (k_103544 + 1.0))) {
(void)({ double t244291 = ((i_103543 + 5.0) + k_103544); ({ const double t244290 = (num(element(c2_103540, k_103544)) / 255.0); put(F6_103532, Value(t244291), Value(t244290)); t244290; }); });
} }
(void)({ const double t244292 = (num(a2_103541) * num(dark5_103525)); put(F6_103532, Value((i_103543 + 8.0)), Value(t244292)); t244292; });
(n3_103533->v = Value((num(n3_103533->v) + 1.0)));
return undefined;
}
// look 147137
Value w17558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103730 = c[0]; Value K2_103731 = c[1]; Value L5_103732 = c[2]; Value s2_103733 = c[3]; Value off3_103734 = c[4]; 
Value u_103735 = get(self, NM(3591), SITE(155170)); Value sun_103736 = get(get(K2_103731, NM(602), SITE(155171)), NM(575), SITE(155172)); double up6_103737 = std::sin(num(get(sun_103736, NM(605), SITE(155173)))); Value space2_103738 = ({ const Value t244765 = get(L5_103732, NM(1464), SITE(155174)); truthy(t244765) ? t244765 : Value(0.0); }); Value air_103739 = f428(get(K2_103731, NM(501), SITE(155175)), space2_103738); double k_103740 = (truthy(off3_103734) ? 0.0 : ({ double t244770 = ({ Value t244768 = ({ const Value t244766[] = {Value((0.46 + (0.14 * num(({ const Value t244767[] = {Value(up6_103737), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t244767, uint32_t(3)); }))))), Value(0.9), space2_103738}; call(G.mix3_265, undefined, t244766, uint32_t(3)); }); (num(t244768) * num(get(L5_103732, NM(585), SITE(155176)))); }); (t244770 * num(({ const Value t244769[] = {Value(up6_103737), Value(0.03), Value(0.14)}; call(G.ease_267, undefined, t244769, uint32_t(3)); }))); }));
(void)({ const bool t244771 = (k_103740 > 0.02); set(self, NM(220), Value(t244771), SITE(155177)); t244771; });
(void)({ const Value t244772 = listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}); set(u_103735, NM(3589), t244772, SITE(155178)); t244772; });
if (!truthy(get(self, NM(220), SITE(155179)))) {
return undefined;
}
const Value t244773 = self; needObject(t244773); Value gl_103741 = get(t244773, NM(522), SITE(155180)); Value g_103742 = get(gl_103741, NM(127), SITE(155181)); double n3_103743 = ({ double t244774 = G.LONG7_4847; Jmin(t244774, (1.0 / std::tan(Jmax(0.02, num(get(sun_103736, NM(605), SITE(155182))))))); }); Value S44_103744 = listed({Value(((-std::sin(num(get(sun_103736, NM(608), SITE(155183))))) * n3_103743)), Value((std::cos(num(get(sun_103736, NM(608), SITE(155184)))) * n3_103743))}); Value e_103745 = get(A3_103730, NM(287), SITE(155185)); Value T6_103746 = get(A3_103730, NM(1556), SITE(155186)); Value W9_103747 = get(A3_103730, NM(4), SITE(155187));
(void)({ const Value t244775 = S44_103744; set(self, NM(846), t244775, SITE(155188)); t244775; });
Value soft9_103748 = get(gl_103741, NM(295), SITE(155189)); const Value t244776 = listOf((truthy(soft9_103748) ? G.SOFT5_4848 : G.HARD3_4849)); Value near15_103749 = element(t244776, 0.0); Value wide4_103750 = element(t244776, 1.0);
(void)({ const Value t244777 = listed({element(S44_103744, 0.0), element(S44_103744, 1.0), Value((k_103740 * num((truthy(soft9_103748) ? get(air_103739, NM(36), SITE(155190)) : Value(1.0))))), Value((truthy(soft9_103748) ? (num(get(air_103739, NM(452), SITE(155191))) * Jhypot(1.0, n3_103743)) : (truthy(space2_103738) ? 1.0 : 3.0)))}); set(u_103735, NM(3589), t244777, SITE(155192)); t244777; });
(void)({ Value t244779 = get(u_103735, NM(3590), SITE(155194)); ({ const Value t244778 = get(air_103739, NM(191), SITE(155193)); put(t244779, Value(2.0), t244778); t244778; }); });
if (!truthy(get(self, NM(60), SITE(155195)))) {
{
(void)({ const Value t244784 = (truthy(soft9_103748) ? ({ const Value t244780 = gl_103741; ({ const Value t244781[] = {get(near15_103749, NM(126), SITE(155196))}; invoke(t244780, NM(1063), SITE(155197), t244781, uint32_t(1)); }); }) : ({ const Value t244782 = gl_103741; ({ const Value t244783[] = {get(near15_103749, NM(126), SITE(155198))}; invoke(t244782, NM(718), SITE(155199), t244783, uint32_t(1)); }); })); set(self, NM(60), t244784, SITE(155200)); t244784; });
(void)({ const Value t244789 = (truthy(soft9_103748) ? ({ const Value t244785 = gl_103741; ({ const Value t244786[] = {get(wide4_103750, NM(126), SITE(155201))}; invoke(t244785, NM(1063), SITE(155202), t244786, uint32_t(1)); }); }) : ({ const Value t244787 = gl_103741; ({ const Value t244788[] = {get(wide4_103750, NM(126), SITE(155203))}; invoke(t244787, NM(718), SITE(155204), t244788, uint32_t(1)); }); })); set(self, NM(129), t244789, SITE(155205)); t244789; });
}
}
(void)({ const Value t244790 = g_103742; ({ const Value t244791[] = {get(g_103742, NM(1825), SITE(155206))}; invoke(t244790, NM(1983), SITE(155207), t244791, uint32_t(1)); }); });
(void)({ const Value t244792 = g_103742; ({ const Value t244793[] = {get(g_103742, NM(3578), SITE(155208))}; invoke(t244792, NM(1983), SITE(155209), t244793, uint32_t(1)); }); });
(void)({ const Value t244794 = g_103742; ({ const Value t244795[] = {get(g_103742, NM(3592), SITE(155210))}; invoke(t244794, NM(1983), SITE(155211), t244795, uint32_t(1)); }); });
(void)({ const Value t244796 = g_103742; ({ const Value t244797[] = {get(g_103742, NM(3528), SITE(155212))}; invoke(t244796, NM(1983), SITE(155213), t244797, uint32_t(1)); }); });
(void)({ const Value t244798 = g_103742; ({ const Value t244799[] = {get(g_103742, NM(3530), SITE(155214))}; invoke(t244798, NM(1826), SITE(155215), t244799, uint32_t(1)); }); });
(void)({ const Value t244800 = g_103742; ({ const Value t244801[] = {get(g_103742, NM(3593), SITE(155216))}; invoke(t244800, NM(3594), SITE(155217), t244801, uint32_t(1)); }); });
(void)({ const Value t244802 = g_103742; ({ const Value t244803[] = {Value(true)}; invoke(t244802, NM(1827), SITE(155218), t244803, uint32_t(1)); }); });
(void)({ const Value t244804 = g_103742; ({ const Value t244805[] = {Value(1.0)}; invoke(t244804, NM(3595), SITE(155219), t244805, uint32_t(1)); }); });
(void)({ const Value t244806 = g_103742; ({ const Value t244807[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t244806, NM(3596), SITE(155220), t244807, uint32_t(4)); }); });
double y02_103751 = (Jround((num(({ const Value t244808 = W9_103747; ({ const Value t244809[] = {s2_103733}; invoke(t244808, NM(42), SITE(155221), t244809, uint32_t(1)); }); })) / 64.0)) * 64.0);
for (Walk t244810(listed({listed({get(self, NM(129), SITE(155222)), wide4_103750, TX(13970)}), listed({get(self, NM(60), SITE(155223)), near15_103749, TX(13971)})})); t244810.next();) { const Value t244811 = listOf(t244810.now()); Value t_103752 = element(t244811, 0.0); Value q2_103753 = element(t244811, 1.0); Value name_103754 = element(t244811, 2.0);
{
Value p_103755 = ({ const Value t244812 = T6_103746; ({ const Value t244813[] = {add(s2_103733, get(q2_103753, NM(682), SITE(155224))), Value(object())}; invoke(t244812, NM(81), SITE(155225), t244813, uint32_t(2)); }); }); double y_103756 = (num(get(p_103755, NM(8), SITE(155226))) - y02_103751); double cell3_103757 = ({ double t244815 = ({ Value t244814 = get(q2_103753, NM(111), SITE(155227)); (num(t244814) / num(get(q2_103753, NM(126), SITE(155228)))); }); (t244815 * (truthy(soft9_103748) ? 16.0 : 1.0)); }); double cx_103758 = (Jround((num(({ Value t244816 = get(p_103755, NM(7), SITE(155229)); add(t244816, Value((num(element(S44_103744, 0.0)) * y_103756))); })) / cell3_103757)) * cell3_103757); double cz_103759 = (Jround((num(({ Value t244817 = get(p_103755, NM(493), SITE(155230)); add(t244817, Value((num(element(S44_103744, 1.0)) * y_103756))); })) / cell3_103757)) * cell3_103757); Value box11_103760 = ({ const Value t244824 = listed({Value((({ double t244820 = (num(({ Value t244819 = element(e_103745, 0.0); add(t244819, Value(({ Value t244818 = element(S44_103744, 0.0); (num(t244818) * (num(element(e_103745, 1.0)) - y02_103751)); }))); })) - cx_103758); (t244820 / num(get(q2_103753, NM(111), SITE(155231)))); }) + 0.5)), Value((({ double t244823 = (num(({ Value t244822 = element(e_103745, 2.0); add(t244822, Value(({ Value t244821 = element(S44_103744, 1.0); (num(t244821) * (num(element(e_103745, 1.0)) - y02_103751)); }))); })) - cz_103759); (t244823 / num(get(q2_103753, NM(111), SITE(155232)))); }) + 0.5)), Value((1.0 / num(get(q2_103753, NM(111), SITE(155233))))), Value((num(element(e_103745, 1.0)) - y02_103751))}); put(u_103735, name_103754, t244824); t244824; });
(void)({ const Value t244825 = gl_103741; ({ const Value t244826[] = {t_103752, Value((equal(name_103754, TX(13971)) ? 6.0 : 7.0))}; invoke(t244825, NM(1128), SITE(155234), t244826, uint32_t(2)); }); });
(void)({ const Value t244827 = g_103742; ({ const Value t244828[] = {get(g_103742, NM(3597), SITE(155235)), null}; invoke(t244827, NM(3598), SITE(155236), t244828, uint32_t(2)); }); });
(void)({ const Value t244829 = g_103742; ({ const Value t244830[] = {get(g_103742, NM(3599), SITE(155237))}; invoke(t244829, NM(3600), SITE(155238), t244830, uint32_t(1)); }); });
(void)({ const Value t244831 = g_103742; ({ const Value t244832[] = {get(g_103742, NM(3525), SITE(155239)), get(t_103752, NM(116), SITE(155240))}; invoke(t244831, NM(3526), SITE(155241), t244832, uint32_t(2)); }); });
(void)({ const Value t244833 = g_103742; ({ const Value t244834[] = {Value(0.0), Value(0.0), get(q2_103753, NM(126), SITE(155242)), get(q2_103753, NM(126), SITE(155243))}; invoke(t244833, NM(3527), SITE(155244), t244834, uint32_t(4)); }); });
(void)({ const Value t244835 = g_103742; ({ const Value t244836[] = {Value(({ Value t244837 = get(g_103742, NM(3601), SITE(155245)); double(i32(num(t244837)) | i32(num((truthy(soft9_103748) ? get(g_103742, NM(3602), SITE(155246)) : Value(0.0))))); }))}; invoke(t244835, NM(530), SITE(155247), t244836, uint32_t(1)); }); });
(void)({ const double t244838 = (num(element(box11_103760, 3.0)) - y_103756); set(self, NM(433), Value(t244838), SITE(155248)); t244838; });
(void)({ Value t244840 = get(u_103735, NM(3590), SITE(155249)); ({ const double t244839 = y_103756; put(t244840, Value((equal(q2_103753, wide4_103750) ? 1.0 : 0.0)), Value(t244839)); t244839; }); });
(void)({ const Value t244841 = self; ({ const Value t244842[] = {A3_103730, s2_103733, box11_103760, Value((num(s2_103733) - 85.0)), add(({ Value t244843 = add(s2_103733, get(q2_103753, NM(682), SITE(155250))); add(t244843, Value((num(get(q2_103753, NM(111), SITE(155251))) * 0.5))); }), Value(30.0)), Value(equal(q2_103753, wide4_103750)), get(q2_103753, NM(162), SITE(155252))}; invoke(t244841, NM(292), SITE(155253), t244842, uint32_t(7)); }); });
if (truthy(soft9_103748)) {
(void)({ const Value t244844 = gl_103741; ({ const Value t244845[] = {t_103752}; invoke(t244844, NM(3386), SITE(155254), t244845, uint32_t(1)); }); });
}
}
}
(void)({ const Value t244846 = g_103742; ({ const Value t244847[] = {get(g_103742, NM(3525), SITE(155255)), null}; invoke(t244846, NM(3526), SITE(155256), t244847, uint32_t(2)); }); });
(void)({ const Value t244848 = g_103742; ({ const Value t244849[] = {null}; invoke(t244848, NM(3531), SITE(155257), t244849, uint32_t(1)); }); });
(void)({ const Value t244850 = gl_103741; ({ const Value t244851[] = {get(self, NM(60), SITE(155258)), Value(6.0)}; invoke(t244850, NM(1128), SITE(155259), t244851, uint32_t(2)); }); });
(void)({ const Value t244852 = gl_103741; ({ const Value t244853[] = {get(self, NM(129), SITE(155260)), Value(7.0)}; invoke(t244852, NM(1128), SITE(155261), t244853, uint32_t(2)); }); });
(void)({ const Value t244854 = g_103742; ({ const Value t244855[] = {get(g_103742, NM(3599), SITE(155262))}; invoke(t244854, NM(3600), SITE(155263), t244855, uint32_t(1)); }); });
return undefined;
}
// function 148929
Value w17692(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st6_104448 = c.fn->held_()[0]; const Value s2_104452 = c.fn->held_()[1]; const Value time_104457 = c.fn->held_()[2];   
return ({ const Value t247403 = get(self, NM(606), SITE(157525)); ({ const Value t247404[] = {st6_104448, s2_104452, time_104457}; invoke(t247403, NM(2239), SITE(157526), t247404, uint32_t(3)); }); });
}
// stand 151258
Value w17895(const Call& c) { Globals& G = *now_; (void)c;     Value o_105840 = c[0]; Value u_105841 = c[1]; 
return ({ const Value t250187[] = {o_105840, Value(G.STAND2_5032), Value((1.0 + (std::sin((num(u_105841) * 1.4)) * 0.5))), Value(2.0), TX(2299), TX(55)}; call(G.pose3_5048, undefined, t250187, uint32_t(6)); });
}
// script 151455
Value w17925(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105924 = c[0]; 
(void)({ const Value t250436 = q2_105924; set(self, NM(806), t250436, SITE(159993)); t250436; });
(void)({ const double t250437 = (-1.0); set(self, NM(152), Value(t250437), SITE(159994)); t250437; });
(void)({ const Value t250438 = self; invoke(t250438, NM(113), SITE(159995), nullptr, uint32_t(0)); });
return undefined;
}
// walk3 151902
Value w17935(const Call& c) { (void)c;     Value x_105987 = c[0]; Value o_105988 = c[1]; 
return ({ Obj* t250622 = object(3); t250622->put(NM(1127), TX(501)); t250622->put(NM(7), x_105987); copyInto(t250622, o_105988); Value{t250622}; });
}
// clamp20 153738
Value w18057(const Call& c) { (void)c;     Value x_106884 = c[0]; Value t253596 = c[1]; if (t253596.undef()) t253596 = Value(0.0); Value a2_106885 = t253596; Value t253597 = c[2]; if (t253597.undef()) t253597 = Value(1.0); Value b_106886 = t253597; 
return (less(x_106884, a2_106885, 0) ? a2_106885 : (less(x_106884, b_106886, 1) ? b_106886 : x_106884));
}
// on 153785
Value w18066(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(174), SITE(162783)), Value(0.0), 3));
}
// ground 153998
Value w18077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107007 = c[0]; Value L5_107008 = c[1]; Value k_107009 = c[2]; Value u_107010 = c[3]; 
Value m3_107011 = get(self, NM(302), SITE(163133)); Value C7_107012 = get(self, NM(186), SITE(163134)); Value v_107013 = get(self, NM(1110), SITE(163135)); double ca_107014 = std::cos(num(get(m3_107011, NM(60), SITE(163136)))); double sa_107015 = std::sin(num(get(m3_107011, NM(60), SITE(163137)))); double slip3_107016 = std::fabs(({ double t253978 = ((-num(get(m3_107011, NM(2863), SITE(163138)))) * sa_107015); (t253978 + (num(get(m3_107011, NM(3814), SITE(163139))) * ca_107014)); })); Value hot3_107017 = (equal(k_107009, TX(5323)) ? ({ const Value t253979[] = {Value((num(v_107013) / 14.0))}; call(G.clamp20_5086, undefined, t253979, uint32_t(1)); }) : ({ const Value t253980[] = {Value((slip3_107016 / 6.0))}; call(G.clamp20_5086, undefined, t253980, uint32_t(1)); }));
if (less(hot3_107017, Value(0.06), 1)) {
{
{ Value i_107018 = ({ const Value t253982 = L5_107008; ({ const Value t253983[] = {Value(3.0), Value((55.0 * num(hot3_107017))), dt_107007}; invoke(t253982, NM(669), SITE(163140), t253983, uint32_t(3)); }); });
for (; truthy(({ const double t253984 = num(i_107018); i_107018 = Value((t253984 - 1.0)); t253984; })); ) {
(void)({ const Value t253985 = L5_107008; ({ const Value t253986[] = {Value(0.0), ({ Value t253987 = get(m3_107011, NM(7), SITE(163141)); add(t253987, Value((num((truthy(double(i32(num(i_107018)) & i32(1.0))) ? get(C7_107012, NM(149), SITE(163142)) : get(C7_107012, NM(148), SITE(163143)))) * ca_107014))); }), Value(0.06), Value((num(get(m3_107011, NM(2863), SITE(163144))) * 0.35)), Value(0.4), Value((1.0 + (1.3 * num(({ const Value t253988[] = {({ double t253989 = (num(u_107010) * 50.0); add(Value(t253989), i_107018); })}; call(G.rand_5092, undefined, t253988, uint32_t(1)); }))))), Value((0.6 + (0.6 * num(hot3_107017))))}; invoke(t253985, NM(1018), SITE(163145), t253986, uint32_t(7)); }); });
} }
}
}
for (Walk t253990(({ const Value t253992 = listed({get(C7_107012, NM(149), SITE(163146)), get(C7_107012, NM(148), SITE(163147))}); invoke(t253992, NM(71), SITE(163148), nullptr, uint32_t(0)); })); t253990.next();) { const Value t253991 = listOf(t253990.now()); Value j_107019 = element(t253991, 0.0); Value d_107020 = element(t253991, 1.0);
for (Walk t253993(listed({Value((-1.0)), Value(1.0)})); t253993.next();) { Value s2_107021 = t253993.now();
{
double o_107022 = ((num(s2_107021) * num(get(C7_107012, NM(4), SITE(163149)))) * 0.42); double X_107023 = (num(({ Value t253994 = get(m3_107011, NM(7), SITE(163150)); add(t253994, Value((num(d_107020) * ca_107014))); })) - (o_107022 * sa_107015)); Value Z7_107024 = add(({ Value t253995 = get(m3_107011, NM(493), SITE(163151)); add(t253995, Value((num(d_107020) * sa_107015))); }), Value((o_107022 * ca_107014))); double n3_107025 = ({ double t253996 = (num(j_107019) * 2.0); (t253996 + (less(s2_107021, Value(0.0), 1) ? 1.0 : 0.0)); }); Value was_107026 = element(({ const Value t253998 = self; Value t253997 = get(t253998, NM(1286), SITE(163152)); if (!truthy(t253997)) { t253997 = Value(array()); set(t253998, NM(1286), t253997, SITE(163153)); } t253997; }), n3_107025); Value on14_107027 = ({ const bool t254001 = less(hot3_107017, Value(0.1), 1); t254001 ? Value(t254001) : ({ const Value t254000 = ({ const bool t253999 = equal(k_107009, TX(11934)); !t253999 ? Value(t253999) : j_107019; }); !truthy(t254000) ? t254000 : Value(less(s2_107021, Value(0.0), 1)); }); });
if (truthy(({ const Value t254004 = ({ const Value t254002 = on14_107027; !truthy(t254002) ? t254002 : was_107026; }); !truthy(t254004) ? t254004 : Value((({ double t254003 = (X_107023 - num(element(was_107026, 0.0))); Jhypot(t254003, (num(Z7_107024) - num(element(was_107026, 1.0)))); }) > 0.22)); }))) {
{
if (less(lengthOf(get(self, NM(3811), SITE(163154)), SITE(163155)), Value(700.0), 0)) {
(void)({ const Value t254005 = get(self, NM(3811), SITE(163156)); ({ const Value t254006[] = {listed({element(was_107026, 0.0), element(was_107026, 1.0), Value(X_107023), Z7_107024, Value((equal(k_107009, TX(11934)) ? 0.7 : (0.35 + (0.5 * num(hot3_107017))))), Value((equal(k_107009, TX(11934)) ? 2.0 : 0.0))})}; invoke(t254005, NM(2), SITE(163157), t254006, uint32_t(1)); }); });
}
(void)({ Value t254008 = get(self, NM(1286), SITE(163158)); ({ const Value t254007 = listed({Value(X_107023), Z7_107024}); put(t254008, Value(n3_107025), t254007); t254007; }); });
}
} else {
if ((!truthy(on14_107027) || !truthy(was_107026))) {
(void)({ Value t254010 = get(self, NM(1286), SITE(163159)); ({ const Value t254009 = listed({Value(X_107023), Z7_107024}); put(t254010, Value(n3_107025), t254009); t254009; }); });
}
}
}
}
}
if (truthy(({ const Value t254011 = get(self, NM(3817), SITE(163160)); !truthy(t254011) ? t254011 : Value(less(v_107013, Value(3.0), 1)); }))) {
{ Value i_107028 = ({ const Value t254013 = L5_107008; ({ const Value t254014[] = {Value(1.0), Value((80.0 * num(({ const Value t254015[] = {Value((num(v_107013) / 20.0))}; call(G.clamp20_5086, undefined, t254015, uint32_t(1)); })))), dt_107007}; invoke(t254013, NM(669), SITE(163161), t254014, uint32_t(3)); }); });
for (; truthy(({ const double t254016 = num(i_107028); i_107028 = Value((t254016 - 1.0)); t254016; })); ) {
(void)({ const Value t254017 = L5_107008; ({ const Value t254018[] = {element(get(self, NM(1439), SITE(163162)), 0.0), Value((0.3 + (0.4 * num(({ const Value t254019[] = {({ double t254020 = (num(u_107010) * 60.0); add(Value(t254020), i_107028); })}; call(G.rand_5092, undefined, t254019, uint32_t(1)); }))))), Value(({ Value t254022 = get(m3_107011, NM(2863), SITE(163163)); (num(t254022) * (0.5 + (0.4 * num(({ const Value t254021[] = {add(u_107010, i_107028)}; call(G.rand_5092, undefined, t254021, uint32_t(1)); }))))); })), Value((3.0 * num(({ const Value t254023[] = {({ double t254024 = (num(u_107010) * 20.0); add(Value(t254024), i_107028); })}; call(G.rand_5092, undefined, t254023, uint32_t(1)); })))), Value((0.2 + (0.35 * num(({ const Value t254025[] = {i_107028}; call(G.rand_5092, undefined, t254025, uint32_t(1)); })))))}; invoke(t254017, NM(3453), SITE(163164), t254018, uint32_t(5)); }); });
} }
}
if (equal(k_107009, TX(1563))) {
{ Value i_107029 = ({ const Value t254027 = L5_107008; ({ const Value t254028[] = {Value(0.0), Value((34.0 * std::exp(((-num(u_107010)) * 0.32)))), dt_107007}; invoke(t254027, NM(669), SITE(163165), t254028, uint32_t(3)); }); });
for (; truthy(({ const double t254029 = num(i_107029); i_107029 = Value((t254029 - 1.0)); t254029; })); ) {
(void)({ const Value t254030 = L5_107008; ({ const Value t254031[] = {Value((less(({ const Value t254032[] = {({ double t254033 = (num(u_107010) * 70.0); add(Value(t254033), i_107029); })}; call(G.rand_5092, undefined, t254032, uint32_t(1)); }), Value(0.7), 0) ? 3.0 : 1.0)), ({ Value t254034 = get(m3_107011, NM(7), SITE(163166)); add(t254034, get(C7_107012, NM(2134), SITE(163167))); }), Value((num(get(C7_107012, NM(140), SITE(163168))) * 0.5)), Value((num(v_107013) * 0.8)), Value(1.2), Value(1.8), Value(1.1)}; invoke(t254030, NM(1018), SITE(163169), t254031, uint32_t(7)); }); });
} }
}
if ((equal(k_107009, TX(14074)) || equal(k_107009, TX(11934)))) {
{ Value i_107030 = ({ const Value t254036 = L5_107008; ({ const Value t254037[] = {Value(1.0), Value((num(({ const Value t254038[] = {Value((num(v_107013) / 20.0))}; call(G.clamp20_5086, undefined, t254038, uint32_t(1)); })) * 70.0)), dt_107007}; invoke(t254036, NM(669), SITE(163170), t254037, uint32_t(3)); }); });
for (; truthy(({ const double t254039 = num(i_107030); i_107030 = Value((t254039 - 1.0)); t254039; })); ) {
(void)({ const Value t254040 = L5_107008; ({ const Value t254041[] = {({ Value t254042 = get(m3_107011, NM(7), SITE(163171)); add(t254042, (equal(k_107009, TX(11934)) ? get(C7_107012, NM(148), SITE(163172)) : Value(0.0))); }), Value(0.03), Value((num(v_107013) * (0.5 + (0.4 * num(({ const Value t254043[] = {({ double t254044 = (num(u_107010) * 40.0); add(Value(t254044), i_107030); })}; call(G.rand_5092, undefined, t254043, uint32_t(1)); })))))), Value((3.0 * num(({ const Value t254045[] = {({ double t254046 = (num(u_107010) * 17.0); add(Value(t254046), i_107030); })}; call(G.rand_5092, undefined, t254045, uint32_t(1)); })))), Value((0.2 + (0.3 * num(({ const Value t254047[] = {i_107030}; call(G.rand_5092, undefined, t254047, uint32_t(1)); })))))}; invoke(t254040, NM(3453), SITE(163173), t254041, uint32_t(5)); }); });
} }
}
return undefined;
}
// ahead 154835
Value w18158(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ve_107518 = c[0]; Value FIN_107519 = c[1]; Value end2_107520 = c[2]; 
(void)({ const bool t255191 = !!truthy(ve_107518); set(self, NM(2386), Value(t255191), SITE(164275)); t255191; });
if ((!truthy(get(self, NM(1849), SITE(164276))) || !truthy(ve_107518))) {
{
if (truthy(({ const Value t255195 = get(self, NM(1595), SITE(164277)); !truthy(t255195) ? t255195 : Value(!truthy(({ const Value t255194 = ve_107518; !truthy(t255194) ? t255194 : ({ const Value t255192 = get(self, NM(1595), SITE(164278)); ({ const Value t255193[] = {Value((1.0 / 60.0))}; invoke(t255192, NM(723), SITE(164279), t255193, uint32_t(1)); }); }); }))); }))) {
(void)({ const Value t255196 = self; invoke(t255196, NM(2580), SITE(164280), nullptr, uint32_t(0)); });
}
return null;
}
}
if (!truthy(get(self, NM(1595), SITE(164281)))) {
{
if (!truthy(get(self, NM(2954), SITE(164282)))) {
(void)({ const Value t255207 = ({ const Value t255205 = ({ const Value t255197 = global(NM(3239), SITE(164283)); ({ const Value t255198[] = {listed({({ const Value t255199 = global(NM(3239), SITE(164284)); ({ const Value t255200[] = {G.ride_exports_4803}; invoke(t255199, NM(3240), SITE(164285), t255200, uint32_t(1)); }); }), ({ const Value t255201 = global(NM(3239), SITE(164286)); ({ const Value t255202[] = {G.meet_exports_4539}; invoke(t255201, NM(3240), SITE(164287), t255202, uint32_t(1)); }); }), ({ const Value t255203 = global(NM(3239), SITE(164288)); ({ const Value t255204[] = {G.crash_exports_4996}; invoke(t255203, NM(3240), SITE(164289), t255204, uint32_t(1)); }); })})}; invoke(t255197, NM(292), SITE(164290), t255198, uint32_t(1)); }); }); ({ const Value t255206[] = {Value(function(w18159, "", 1, {self}, 2)), Value(function(w18160, "", 1, {self}, 2))}; invoke(t255205, NM(1332), SITE(164291), t255206, uint32_t(2)); }); }); set(self, NM(2954), t255207, SITE(164292)); t255207; });
}
return null;
}
}
Value R6_107521 = get(self, NM(329), SITE(164293)); double s2_107522 = (Jround((num(get(ve_107518, NM(103), SITE(164294))) / 100.0)) * 100.0);
if (((((({ Value t255208 = get(R6_107521, NM(481), SITE(164295)); !equal(t255208, get(ve_107518, NM(446), SITE(164296))); }) || !equal(get(R6_107521, NM(103), SITE(164297)), Value(s2_107522))) || !equal(get(R6_107521, NM(1751), SITE(164298)), FIN_107519)) || !equal(get(R6_107521, NM(101), SITE(164299)), end2_107520)) || ({ Value t255209 = get(R6_107521, NM(425), SITE(164300)); !equal(t255209, get(ve_107518, NM(425), SITE(164301))); }))) {
{
(void)({ const Value t255210 = global(NM(50), SITE(164302)); ({ const Value t255211[] = {R6_107521, made(SHAPE(2497), {get(ve_107518, NM(446), SITE(164303)), Value(s2_107522), FIN_107519, end2_107520, get(ve_107518, NM(425), SITE(164304))})}; invoke(t255210, NM(55), SITE(164305), t255211, uint32_t(2)); }); });
Value w_107527 = ({ const Value t255215 = ({ const Value t255212 = self; ({ const Value t255213[] = {get(ve_107518, NM(446), SITE(164306)), made(SHAPE(2498), {Value(s2_107522), FIN_107519, end2_107520, ({ const Value t255214 = get(ve_107518, NM(425), SITE(164307)); truthy(t255214) ? t255214 : TX(2); })})}; invoke(t255212, NM(482), SITE(164308), t255213, uint32_t(2)); }); }); set(R6_107521, NM(500), t255215, SITE(164309)); t255215; });
(void)({ const Value t255216 = Value(function(w18161, "", 1, {ve_107518}, 2)); set(w_107527, NM(756), t255216, SITE(164310)); t255216; });
}
}
return get(self, NM(1595), SITE(164311));
}
// headOf2 155591
Value w18210(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107863 = c[0]; 
return ({ const Value t256455 = ({ const Value t256454 = ({ Value t256448 = G.OWN8_5128; element(t256448, ({ const Value t256447 = get(c2_107863, NM(2000), SITE(165567)); !t256447.none() ? t256447 : get(c2_107863, NM(495), SITE(165568)); })); }); truthy(t256454) ? t256454 : ({ Value t256450; t256450 = ({ const Value t256453 = ({ const Value t256451 = G.HEADS_5127; ({ const Value t256452[] = {Value(function(w18211, "", 1, {c2_107863}, 2))}; invoke(t256451, NM(208), SITE(165569), t256452, uint32_t(1)); }); }); if (t256453.none()) goto L256449; element(t256453, 0.0); }); L256449: t256450; }); }); truthy(t256455) ? t256455 : G.FUN_5130; });
}
// function 155591
Value w18211(const Call& c) { (void)c;   const Value c2_107863 = c.fn->held_()[0];  Value h4_107864 = c[0]; 
return ({ const Value t256456 = h4_107864; const Value t256457 = element(t256456, Value(1.0)); ({ const Value t256458[] = {c2_107863}; call(t256457, t256456, t256458, uint32_t(1)); }); });
}
// frame 156119
Value w18297(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t257152; t257152 = ({ const Value t257153 = get(self, NM(747), SITE(166290)); if (t257153.none()) goto L257151; ({ const Value t257154[] = {null}; invoke(t257153, NM(451), SITE(166291), t257154, uint32_t(1)); }); }); L257151: t257152; });
return undefined;
}
// m3 156217
double f18306(double p_108089, double q2_108090) { 
return (((p_108089 > 0.0) && (q2_108090 > 0.0)) ? Jmin(Jmin(((p_108089 + q2_108090) / 2.0), (3.0 * p_108089)), (3.0 * q2_108090)) : 0.0);
}
// tail3 156384
Value w18322(const Call& c) { Globals& G = *now_; (void)c;     Value o_108124 = c[0]; Value foe_108125 = c[1]; 
return Value((!equal(foe_108125, G.WALL6_5195) && ({ double t257256 = ({ Value t257254 = get(o_108124, NM(103), SITE(166347)); (num(t257254) - num(get(foe_108125, NM(103), SITE(166348)))); }); (t257256 > (0.35 * num(({ Value t257255 = get(o_108124, NM(85), SITE(166349)); add(t257255, get(foe_108125, NM(85), SITE(166350))); })))); })));
}
// constructor 157009
Value w18360(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257762 = c[0]; if (t257762.undef()) t257762 = Value(object()); Value o_108276 = t257762; 
(void)({ const Value t257763 = self; ({ const Value t257764[] = {o_108276}; invoke(t257763, NM(1960), SITE(166841), t257764, uint32_t(1)); }); });
(void)({ const Value t257765 = self; invoke(t257765, NM(1390), SITE(166842), nullptr, uint32_t(0)); });
return self;
}
// both 157923
Value w18433(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108708 = c[0]; 
if (truthy(({ const Value t258844 = ({ const Value t258841 = get(self, NM(1891), SITE(167852)); !truthy(t258841) ? t258841 : get(self, NM(1892), SITE(167853)); }); !truthy(t258844) ? t258844 : Value(!truthy(({ const Value t258842 = self; ({ const Value t258843[] = {n3_108708}; invoke(t258842, NM(1156), SITE(167854), t258843, uint32_t(1)); }); }))); }))) {
(void)({ const Value t258845 = self; ({ const Value t258846[] = {n3_108708}; invoke(t258845, NM(222), SITE(167855), t258846, uint32_t(1)); }); });
}
return undefined;
}
// tick 158288
Value w18479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_108838 = c[0]; 
if (!truthy(get(self, NM(2526), SITE(168402)))) {
return undefined;
}
(void)({ const Value t259326 = get(self, NM(695), SITE(168403)); invoke(t259326, NM(2183), SITE(168404), nullptr, uint32_t(0)); });
if (((num(now4_108838) - num(get(self, NM(81), SITE(168405)))) < 200.0)) {
return undefined;
}
(void)({ const Value t259327 = now4_108838; set(self, NM(81), t259327, SITE(168406)); t259327; });
const Value t259328 = get(self, NM(60), SITE(168407)); needObject(t259328); Value S44_108839 = get(t259328, NM(846), SITE(168408)); Value n3_108840 = get(self, NM(1392), SITE(168409)); Value sheet10_108841 = ({ const Value t259329 = get(self, NM(60), SITE(168410)); invoke(t259329, NM(1264), SITE(168411), nullptr, uint32_t(0)); });
if (truthy(get(S44_108839, NM(680), SITE(168412)))) {
return ({ const Value t259330 = self; invoke(t259330, NM(101), SITE(168413), nullptr, uint32_t(0)); });
}
Value place9_108842 = (truthy(n3_108840) ? get(n3_108840, NM(1136), SITE(168414)) : Value(G.FAILED_5291));
if ((!equal(place9_108842, Value(G.TOGETHER_5290)) && !equal(sheet10_108841, TX(3026)))) {
return ({ const Value t259331 = self; invoke(t259331, NM(101), SITE(168415), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t259332 = n3_108840; !truthy(t259332) ? t259332 : Value(!equal(place9_108842, Value(G.TOGETHER_5290))); }))) {
{
Value w_108844 = ({ const Value t259333 = get(self, NM(60), SITE(168416)); invoke(t259333, NM(3944), SITE(168417), nullptr, uint32_t(0)); });
if (!equal(w_108844, get(self, NM(91), SITE(168418)))) {
(void)({ const Value t259334 = n3_108840; ({ const Value t259335[] = {({ const Value t259336 = w_108844; set(self, NM(91), t259336, SITE(168419)); t259336; })}; invoke(t259334, NM(3958), SITE(168420), t259335, uint32_t(1)); }); });
}
(void)({ const Value t259337 = get(n3_108840, NM(450), SITE(168421)); set(self, NM(659), t259337, SITE(168422)); t259337; });
}
}
if (equal(place9_108842, Value(G.TOGETHER_5290))) {
{
(void)({ const Value t259338[] = {n3_108840, get(S44_108839, NM(495), SITE(168423)), ({ const Value t259339 = get(self, NM(60), SITE(168424)); ({ const Value t259340[] = {get(S44_108839, NM(495), SITE(168425))}; invoke(t259339, NM(1223), SITE(168426), t259340, uint32_t(1)); }); }), ({ Obj* t259341 = object(3); t259341->put(NM(2021), Value(Jround((num(({ const Value t259342 = get(self, NM(60), SITE(168427)); invoke(t259342, NM(2021), SITE(168428), nullptr, uint32_t(0)); })) * 1000.0)))); t259341->put(NM(702), get(S44_108839, NM(702), SITE(168429))); copyInto(t259341, ({ const Value t259343 = get(self, NM(60), SITE(168430)); invoke(t259343, NM(3959), SITE(168431), nullptr, uint32_t(0)); })); Value{t259341}; })}; call(G.myCar_5179, undefined, t259338, uint32_t(4)); });
(void)({ const Value t259344 = get(self, NM(695), SITE(168432)); invoke(t259344, NM(681), SITE(168433), nullptr, uint32_t(0)); });
if (truthy(get(n3_108840, NM(3933), SITE(168434)))) {
(void)({ const Value t259345 = self; ({ const Value t259346[] = {n3_108840}; invoke(t259345, NM(1512), SITE(168435), t259346, uint32_t(1)); }); });
}
bool there2_108845 = ((equal(get(S44_108839, NM(603), SITE(168436)), TX(52)) && equal(get(S44_108839, NM(1221), SITE(168437)), TX(52))) && !equal(sheet10_108841, TX(3026))); bool idle5_108846 = less(get(({ const Value t259347 = get(self, NM(60), SITE(168438)); invoke(t259347, NM(219), SITE(168439), nullptr, uint32_t(0)); }), NM(1912), SITE(168440)), Value(1.0), 0);
if (!truthy(get(n3_108840, NM(15), SITE(168441)))) {
{
if (!equal(get(n3_108840, NM(3960), SITE(168442)), Value(there2_108845))) {
(void)({ const Value t259348 = n3_108840; ({ const Value t259349[] = {Value(there2_108845)}; invoke(t259348, NM(2098), SITE(168443), t259349, uint32_t(1)); }); });
}
}
} else {
if (((((there2_108845 && idle5_108846) && !truthy(({ Value t259351; t259351 = ({ const Value t259352 = get(S44_108839, NM(617), SITE(168444)); if (t259352.none()) goto L259350; get(t259352, NM(610), SITE(168445)); }); L259350: t259351; }))) && !equal(get(n3_108840, NM(2220), SITE(168446)), null)) && !truthy(get(n3_108840, NM(3961), SITE(168447))))) {
(void)({ const Value t259353 = n3_108840; invoke(t259353, NM(1756), SITE(168448), nullptr, uint32_t(0)); });
}
}
}
}
Value sign4_108843 = ({ const Value t259359 = listed({place9_108842, ({ const Value t259354 = get(self, NM(659), SITE(168449)); invoke(t259354, NM(17), SITE(168450), nullptr, uint32_t(0)); }), ({ const Value t259358 = n3_108840; !truthy(t259358) ? t259358 : ({ const Value t259357 = listed({get(n3_108840, NM(2029), SITE(168451)), get(n3_108840, NM(3951), SITE(168452)), get(n3_108840, NM(1371), SITE(168453)), get(n3_108840, NM(3952), SITE(168454)), get(n3_108840, NM(2027), SITE(168455)), get(n3_108840, NM(3957), SITE(168456)), get(n3_108840, NM(3933), SITE(168457)), get(n3_108840, NM(1852), SITE(168458)), get(n3_108840, NM(1894), SITE(168459)), get(n3_108840, NM(1764), SITE(168460)), ({ const Value t259355 = n3_108840; ({ const Value t259356[] = {TX(5043)}; invoke(t259355, NM(3950), SITE(168461), t259356, uint32_t(1)); }); }), get(n3_108840, NM(15), SITE(168462)), get(n3_108840, NM(3961), SITE(168463)), get(n3_108840, NM(3962), SITE(168464)), get(n3_108840, NM(3931), SITE(168465)), get(n3_108840, NM(2220), SITE(168466)), get(n3_108840, NM(2292), SITE(168467)), get(n3_108840, NM(2293), SITE(168468)), get(n3_108840, NM(1891), SITE(168469)), get(n3_108840, NM(1892), SITE(168470))}); invoke(t259357, NM(17), SITE(168471), nullptr, uint32_t(0)); }); })}); ({ const Value t259360[] = {TX(254)}; invoke(t259359, NM(17), SITE(168472), t259360, uint32_t(1)); }); });
if (!equal(sign4_108843, get(self, NM(653), SITE(168473)))) {
{
(void)({ const Value t259361 = sign4_108843; set(self, NM(653), t259361, SITE(168474)); t259361; });
if (equal(place9_108842, Value(G.WAITING_5287))) {
(void)({ const Value t259362 = TX(2); set(self, NM(3941), t259362, SITE(168475)); t259362; });
}
(void)({ const Value t259363 = get(self, NM(60), SITE(168476)); invoke(t259363, NM(3936), SITE(168477), nullptr, uint32_t(0)); });
if (truthy(({ const Value t259364 = get(self, NM(1820), SITE(168478)); !truthy(t259364) ? t259364 : Value(!truthy(get(get(self, NM(1820), SITE(168479)), NM(12), SITE(168480)))); }))) {
(void)({ const Value t259365 = self; invoke(t259365, NM(233), SITE(168481), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// seated 159112
Value w18540(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109048 = c[0]; 
return ({ const Value t260367 = get(self, NM(801), SITE(169478)); const Value t260368 = get(c2_109048, NM(425), SITE(169479)); Value t260366 = element(t260367, t260368); if (!truthy(t260366)) { t260366 = made(SHAPE(2574), {Value(({ double t260371 = (less(({ const Value t260369 = self; invoke(t260369, NM(1383), SITE(169480), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t260371 * (0.15 + (0.7 * num(({ const Value t260370 = self; invoke(t260370, NM(1383), SITE(169481), nullptr, uint32_t(0)); }))))); })), Value((0.2 + (0.6 * num(({ const Value t260372 = self; invoke(t260372, NM(1383), SITE(169482), nullptr, uint32_t(0)); })))))}); put(t260367, t260368, t260366); } t260366; });
}
// function 159132
Value w18550(const Call& c) { (void)c;   const Value c2_109068 = c.fn->held_()[0];  Value x_109073 = c[0]; 
return Value(!equal(x_109073, get(c2_109068, NM(80), SITE(169537))));
}
// function 159512
Value w18611(const Call& c) { Globals& G = *now_; (void)c;     Value e_109247 = c[0]; 
return Value(({ double t261102 = ({ double t261101 = ({ Value t261098 = ({ const Value t261095[] = {e_109247, TX(2213), TX(14435), TX(11665), TX(11731), TX(610)}; call(G.at16_5324, undefined, t261095, uint32_t(6)); }); (num(t261098) * num(({ const Value t261096 = e_109247; ({ const Value t261097[] = {Value((-3.0)), Value(2.0)}; invoke(t261096, NM(651), SITE(170199), t261097, uint32_t(2)); }); }))); }); (t261101 * num(({ const Value t261099 = e_109247; ({ const Value t261100[] = {Value(128.0), Value(204.0), Value(7.0)}; invoke(t261099, NM(678), SITE(170200), t261100, uint32_t(3)); }); }))); }); (t261102 * (truthy(get(e_109247, NM(1885), SITE(170201))) ? 0.5 : 1.0)); }));
}
// function 159661
Value w18750(const Call& c) { Globals& G = *now_; (void)c;     Value e_109386 = c[0]; 
return Value((({ double t262170 = ({ double t262167 = ({ Value t262163 = ({ Value t262161 = ({ Value t262158 = ({ const Value t262154 = e_109386; ({ const Value t262155[] = {Value(1500.0)}; invoke(t262154, NM(450), SITE(170697), t262155, uint32_t(1)); }); }); add(t262158, Value((0.5 * num(({ const Value t262156 = e_109386; ({ const Value t262157[] = {TX(492)}; invoke(t262156, NM(81), SITE(170698), t262157, uint32_t(1)); }); }))))); }); add(t262161, ({ const Value t262159 = e_109386; ({ const Value t262160[] = {TX(765), Value(1000.0)}; invoke(t262159, NM(2416), SITE(170699), t262160, uint32_t(2)); }); })); }); (num(t262163) * num(({ const Value t262162[] = {e_109386}; call(G.week_5326, undefined, t262162, uint32_t(1)); }))); }); (t262167 * num(({ Value t262166 = ({ const Value t262164[] = {e_109386, Value(9.4), Value(10.2), Value(0.1)}; call(G.hours_5325, undefined, t262164, uint32_t(4)); }); add(t262166, ({ const Value t262165[] = {e_109386, Value(11.7), Value(12.7), Value(0.1)}; call(G.hours_5325, undefined, t262165, uint32_t(4)); })); }))); }); (t262170 * ((equal(get(e_109386, NM(104), SITE(170701)), TX(49)) || equal(get(e_109386, NM(104), SITE(170702)), TX(56))) ? (1.0 - num(({ const Value t262168 = e_109386; ({ const Value t262169[] = {Value(205.0), Value(243.0), Value(1.0)}; invoke(t262168, NM(678), SITE(170700), t262169, uint32_t(3)); }); }))) : 1.0)); }) * 0.8));
}
// function 159712
Value w18800(const Call& c) { Globals& G = *now_; (void)c;     Value e_109439 = c[0]; 
return ({ const Value t262448[] = {get(e_109439, NM(490), SITE(170847)), Value(0.0), Value(4.0)}; call(G.up3_5322, undefined, t262448, uint32_t(3)); });
}
// cools 160422
Value w19035(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109864 = c[0]; Value dt_109865 = c[1]; 
Value t_109866 = get(self, NM(174), SITE(172264));
if (truthy(get(o_109864, NM(2532), SITE(172265)))) {
{
(void)({ const double t264431 = Jmin(1.0, num(({ Value t264430 = ({ const Value t264429 = get(self, NM(457), SITE(172266)); truthy(t264429) ? t264429 : Value(0.0); }); add(t264430, Value((num(dt_109865) / 90.0))); }))); set(self, NM(457), Value(t264431), SITE(172267)); t264431; });
(void)({ const Value t264434 = ({ Value t264433 = add(t_109866, Value(7.0)); add(t264433, Value((6.0 * num(({ const Value t264432 = self; invoke(t264432, NM(1383), SITE(172268), nullptr, uint32_t(0)); }))))); }); set(self, NM(4090), t264434, SITE(172269)); t264434; });
return undefined;
}
}
if (!less(get(self, NM(457), SITE(172270)), Value(0.0), 1)) {
return undefined;
}
(void)({ const double t264436 = Jmax(0.0, ({ Value t264435 = get(self, NM(457), SITE(172271)); (num(t264435) - (num(dt_109865) / 190.0)); })); set(self, NM(457), Value(t264436), SITE(172272)); t264436; });
if (((less(get(self, NM(780), SITE(172273)), Value(2.0), 0) || less(get(self, NM(457), SITE(172274)), Value(0.12), 0)) || less(t_109866, ({ const Value t264437 = get(self, NM(4090), SITE(172275)); !t264437.none() ? t264437 : Value(0.0); }), 0))) {
return undefined;
}
Value k_109867 = ({ Value t264440 = ({ const Value t264438 = self; ({ const Value t264439[] = {TX(14496)}; invoke(t264438, NM(4086), SITE(172276), t264439, uint32_t(1)); }); }); element(t264440, (less(get(self, NM(457), SITE(172277)), Value(0.6), 1) ? 0.0 : 1.0)); });
(void)({ const Value t264444 = ({ Value t264443 = add(t_109866, Value(15.0)); add(t264443, Value(({ double t264442 = (30.0 * (1.0 - num(get(self, NM(457), SITE(172278))))); (t264442 * num(add(Value(1.0), ({ const Value t264441 = self; invoke(t264441, NM(1383), SITE(172279), nullptr, uint32_t(0)); })))); }))); }); set(self, NM(4090), t264444, SITE(172280)); t264444; });
if (truthy(k_109867)) {
{
(void)({ Value t264446; t264446 = ({ const Value t264447 = get(self, NM(171), SITE(172281)); const Value t264448 = get(t264447, NM(4020), SITE(172282)); if (t264448.none()) goto L264445; ({ const Value t264449[] = {k_109867, Value(((-39.0) - (6.0 * (1.0 - num(get(self, NM(457), SITE(172283)))))))}; call(t264448, t264447, t264449, uint32_t(2)); }); }); L264445: t264446; });
(void)({ Value t264451; t264451 = ({ const Value t264452 = self; const Value t264453 = get(t264452, NM(2089), SITE(172284)); if (t264453.none()) goto L264450; ({ const Value t264454[] = {made(SHAPE(2599), {t_109866, k_109867})}; call(t264453, t264452, t264454, uint32_t(1)); }); }); L264450: t264451; });
}
}
return undefined;
}
// vacuum 160440
Value w19036(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109868 = c[0]; 
Value t_109869 = get(self, NM(174), SITE(172285));
if (truthy(({ const Value t264456 = ({ const bool t264455 = less(get(self, NM(780), SITE(172286)), Value(40.0), 0); t264455 ? Value(t264455) : get(o_109868, NM(2532), SITE(172287)); }); truthy(t264456) ? t264456 : Value(less(get(o_109868, NM(450), SITE(172288)), Value(0.0), 1)); }))) {
{
(void)({ const double t264458 = ({ Value t264457 = get(self, NM(660), SITE(172289)); Jmax(num(t264457), num(add(t_109869, Value(30.0)))); }); set(self, NM(660), Value(t264458), SITE(172290)); t264458; });
return undefined;
}
}
if (less(t_109869, get(self, NM(660), SITE(172291)), 0)) {
return undefined;
}
Value k_109870 = (less(({ const Value t264460 = self; invoke(t264460, NM(1383), SITE(172293), nullptr, uint32_t(0)); }), Value(0.1), 0) ? TX(14497) : (less(({ const Value t264459 = self; invoke(t264459, NM(1383), SITE(172292), nullptr, uint32_t(0)); }), Value(0.45), 0) ? TX(14498) : TX(14499))); Value L5_109871 = ({ const Value t264461 = self; ({ const Value t264462[] = {k_109870}; invoke(t264461, NM(4086), SITE(172294), t264462, uint32_t(1)); }); });
(void)({ const Value t264465 = ({ Value t264464 = add(t_109869, Value(75.0)); add(t264464, Value((150.0 * num(({ const Value t264463 = self; invoke(t264463, NM(1383), SITE(172295), nullptr, uint32_t(0)); }))))); }); set(self, NM(660), t264465, SITE(172296)); t264465; });
if (!truthy(lengthOf(L5_109871, SITE(172297)))) {
return undefined;
}
Value c2_109872 = element(L5_109871, double(i32(({ Value t264467 = ({ const Value t264466 = self; invoke(t264466, NM(1383), SITE(172298), nullptr, uint32_t(0)); }); (num(t264467) * num(lengthOf(L5_109871, SITE(172299)))); })) | i32(0.0)));
(void)({ Value t264469; t264469 = ({ const Value t264470 = get(self, NM(171), SITE(172300)); const Value t264471 = get(t264470, NM(4020), SITE(172301)); if (t264471.none()) goto L264468; ({ const Value t264472[] = {c2_109872, element(made(SHAPE(2600), {Value((-27.0)), Value((-37.0)), Value((-36.0))}), k_109870), Value(!equal(k_109870, TX(14497)))}; call(t264471, t264470, t264472, uint32_t(3)); }); }); L264468: t264469; });
(void)({ Value t264474; t264474 = ({ const Value t264475 = self; const Value t264476 = get(t264475, NM(2089), SITE(172302)); if (t264476.none()) goto L264473; ({ const Value t264477[] = {made(SHAPE(2601), {t_109869, c2_109872})}; call(t264476, t264475, t264477, uint32_t(1)); }); }); L264473: t264474; });
return undefined;
}
// function 160662
Value w19056(const Call& c) { (void)c;     Value v_109947 = c[0]; 
return made(SHAPE(2613), {get(get(v_109947, NM(124), SITE(172614)), NM(296), SITE(172615)), get(get(v_109947, NM(124), SITE(172616)), NM(4085), SITE(172617))});
}
// any 160836
Value w19077(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_110038 = c[0]; 
Value L5_110039 = ({ const Value t265139 = ({ const Value t265138 = self; Value t265137 = get(t265138, NM(4113), SITE(172931)); if (!truthy(t265137)) { t265137 = construct(global(NM(679), SITE(172933)), nullptr, uint32_t(0)); set(t265138, NM(4113), t265137, SITE(172932)); } t265137; }); ({ const Value t265140[] = {name_110038}; invoke(t265139, NM(75), SITE(172934), t265140, uint32_t(1)); }); });
if (!truthy(L5_110039)) {
(void)({ const Value t265141 = get(self, NM(4113), SITE(172935)); ({ const Value t265142[] = {name_110038, (L5_110039 = ({ const Value t265145 = ({ const Value t265143 = global(NM(50), SITE(172936)); ({ const Value t265144[] = {get(self, NM(3976), SITE(172937))}; invoke(t265143, NM(112), SITE(172938), t265144, uint32_t(1)); }); }); ({ const Value t265146[] = {Value(function(w19078, "", 1, {name_110038}, 2))}; invoke(t265145, NM(70), SITE(172939), t265146, uint32_t(1)); }); }))}; invoke(t265141, NM(76), SITE(172940), t265142, uint32_t(2)); }); });
}
return L5_110039;
}
// function 162252
Value w19269(const Call& c) { (void)c;     Value c2_110721 = c[0]; 
return get(c2_110721, NM(2753), SITE(174967));
}
// duo 162288
Value w19282(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value moment2_110746 = c[0]; Value t267422 = c[1]; if (t267422.undef()) t267422 = Value(1.0); Value chance_110747 = t267422; 
if ((less(lengthOf(({ const Value t267423 = global(NM(50), SITE(175001)); ({ const Value t267424[] = {get(self, NM(219), SITE(175002))}; invoke(t267423, NM(112), SITE(175003), t267424, uint32_t(1)); }); }), SITE(175004)), Value(2.0), 0) || less(({ const Value t267425 = self; invoke(t267425, NM(1383), SITE(175005), nullptr, uint32_t(0)); }), chance_110747, 1))) {
return Value(false);
}
Value o_110748 = get(self, NM(2389), SITE(175006)); Value H7_110749 = get(self, NM(2116), SITE(175007)); Value day17_110750 = ({ const Value t267426 = global(NM(768), SITE(175008)); invoke(t267426, NM(219), SITE(175009), nullptr, uint32_t(0)); }); Value n3_110751 = ({ const Value t267428 = ({ const Value t267427 = element(G.DUO_5391, moment2_110746); truthy(t267427) ? t267427 : Value(array()); }); ({ const Value t267429[] = {Value(function(w19283, "", 1, {o_110748, day17_110750, H7_110749, self}, 2))}; invoke(t267428, NM(70), SITE(175010), t267429, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_110751, SITE(175011)))) {
return Value(false);
}
Value k_110752 = element(n3_110751, std::floor(({ Value t267431 = ({ const Value t267430 = self; invoke(t267430, NM(1383), SITE(175012), nullptr, uint32_t(0)); }); (num(t267431) * num(lengthOf(n3_110751, SITE(175013)))); }))); Value seq_110753 = ({ const Value t267439 = ({ Arr* t267432 = array(2); spread(t267432, ({ const Value t267434 = ({ Value t267433 = get(get(self, NM(296), SITE(175014)), NM(64), SITE(175015)); element(t267433, add(TX(14556), k_110752)); }); ({ const Value t267435[] = {Value(function(w19284, "", 1, {}, 2))}; invoke(t267434, NM(16), SITE(175016), t267435, uint32_t(1)); }); })); spread(t267432, ({ const Value t267437 = ({ Value t267436 = element(get(self, NM(296), SITE(175017)), o_110748); element(t267436, add(TX(14556), k_110752)); }); ({ const Value t267438[] = {Value(function(w19285, "", 1, {o_110748}, 2))}; invoke(t267437, NM(16), SITE(175018), t267438, uint32_t(1)); }); })); Value{t267432}; }); ({ const Value t267440[] = {Value(function(w19286, "", 2, {}, 2))}; invoke(t267439, NM(78), SITE(175019), t267440, uint32_t(1)); }); });
if (truthy(({ const Value t267441 = seq_110753; ({ const Value t267442[] = {Value(function(w19287, "", 1, {self}, 2))}; invoke(t267441, NM(73), SITE(175020), t267442, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t267443 = day17_110750; put(H7_110749, add(TX(14556), k_110752), t267443); t267443; });
(void)({ const Value t267444 = self; invoke(t267444, NM(400), SITE(175021), nullptr, uint32_t(0)); });
for (Walk t267445(seq_110753); t267445.next();) { const Value t267446 = listOf(t267445.now()); Value w_110761 = element(t267446, 0.0); Value c2_110762 = element(t267446, 1.0);
(void)({ const Value t267447 = self; ({ const Value t267448[] = {listed({Value(0.22), c2_110762}), Value(false), w_110761}; invoke(t267447, NM(1103), SITE(175022), t267448, uint32_t(3)); }); });
}
return Value(true);
}
// best 162663
Value w19324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_110900 = ({ const Value t267880 = ({ const Value t267878 = listed({get(self, NM(2057), SITE(175515)), get(self, NM(1286), SITE(175516))}); ({ const Value t267879[] = {Value(function(w19325, "", 1, {}, 2))}; invoke(t267878, NM(16), SITE(175517), t267879, uint32_t(1)); }); }); ({ const Value t267881[] = {Value(function(w19326, "", 1, {}, 2))}; invoke(t267880, NM(208), SITE(175518), t267881, uint32_t(1)); }); });
if ((!truthy(l_110900) || !truthy(get(self, NM(2237), SITE(175519))))) {
return null;
}
Value B14_110901 = ({ const Value t267882 = listed({Value(0.0), Value(1.0)}); ({ const Value t267883[] = {Value(function(w19328, "", 1, {l_110900}, 2))}; invoke(t267882, NM(16), SITE(175520), t267883, uint32_t(1)); }); }); Value own9_110902 = ({ const Value t267884[] = {get(self, NM(2237), SITE(175521))}; call(G.peaks_57, undefined, t267884, uint32_t(1)); });
return (truthy(({ const Value t267885 = B14_110901; ({ const Value t267886[] = {Value(function(w19330, "", 2, {own9_110902}, 2))}; invoke(t267885, NM(597), SITE(175522), t267886, uint32_t(1)); }); })) ? own9_110902 : B14_110901);
}
// foot8 162706
Value f19334(Value a2_110957, Value b_110958, Value l_110959, Value al_110960, Value x_110927, Value k_110930) { if (missing(al_110960)) al_110960 = Value(0.4); 
return ({ double t268262 = Jmax(2.0, (0.07 * num(k_110930))); f2028(x_110927, a2_110957, b_110958, l_110959, Value(t268262), listed({Value(8.0), Value(12.0), Value(14.0)}), al_110960); });
}
Value w19334(const Call& c) { (void)c; const Value x_110927 = c.fn->held_()[0]; const Value k_110930 = c.fn->held_()[1]; return Value(f19334(c[0], c[1], c[2], c[3], x_110927, k_110930)); }
// function 163556
Value w19375(const Call& c) { (void)c;   const Value h4_111283 = c.fn->held_()[0];  Value i_111284 = c[0]; 
return ({ const Value t269085[] = {({ const Value t269086 = h4_111283; ({ const Value t269087[] = {i_111284, add(i_111284, Value(2.0))}; invoke(t269086, NM(74), SITE(176405), t269087, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(176404)), undefined, t269085, uint32_t(2)); });
}
// dark 163756
Value w19407(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(1195), SITE(176685))) ? less(get(get(self, NM(1195), SITE(176683)), NM(66), SITE(176684)), Value(0.3), 1) : true));
}
// function 163937
Value w19429(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_111485 = c.fn->held_()[0]; const double li_111532 = num(c.fn->held_()[1]); const double hz_111531 = num(c.fn->held_()[2]);  Value q2_111539 = c[0]; 
return ({ const Value t269880[] = {({ const Value t269881[] = {({ const Value t269882 = L5_111485; ({ const Value t269883[] = {q2_111539}; invoke(t269882, NM(193), SITE(177103), t269883, uint32_t(1)); }); }), q2_111539, Value((0.3 * li_111532))}; call(G.mixc3_2555, undefined, t269881, uint32_t(3)); }), get(L5_111485, NM(579), SITE(177104)), Value(hz_111531)}; call(G.mixc3_2555, undefined, t269880, uint32_t(3)); });
}
// lane3 164058
double f19449(Value d_111655) { 
return (less(d_111655, Value(2.0), 0) ? 0.0 : (less(d_111655, Value(5.0), 0) ? 1.0 : (less(d_111655, Value(10.0), 0) ? 2.0 : (less(d_111655, Value(17.0), 0) ? 3.0 : (less(d_111655, Value(30.0), 0) ? 4.0 : (less(d_111655, Value(50.0), 0) ? 5.0 : 6.0))))));
}
// bayOf 164975
Value w19540(const Call& c) { Globals& G = *now_; (void)c;     Value land2_112105 = c[0]; Value i_112106 = c[1]; 
if (!equal(get(i_112106, NM(83), SITE(177974)), TX(54))) {
return Value(0.0);
}
const Value t270896 = listOf(({ const Value t270895[] = {land2_112105, i_112106}; call(G.reachOf_1318, undefined, t270895, uint32_t(2)); })); Value a2_112107 = element(t270896, 0.0); Value b_112108 = element(t270896, 1.0);
double x_112109 = 1000000000.0;
{ double q2_112110 = 0.0;
for (; ({ double t270898 = q2_112110; less(Value(t270898), get(G.STOP_1480, NM(1089), SITE(177975)), 0); }); (q2_112110 = (q2_112110 + 1.0))) {
{
double e_112111 = ({ Value t270900 = ({ const Value t270899[] = {i_112106, Value(q2_112110)}; call(G.dockAt_1486, undefined, t270899, uint32_t(2)); }); (num(t270900) - num(get(i_112106, NM(103), SITE(177976)))); });
if (((less(Value(e_112111), a2_112107, 3) && less(Value(e_112111), b_112108, 2)) && (std::fabs(e_112111) < std::fabs(x_112109)))) {
(void)(x_112109 = e_112111);
}
}
} }
return Value(((x_112109 < 100000000.0) ? x_112109 : 0.0));
}
// feel 165517
Value w19579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112290 = c[0]; Value dt_112291 = c[1]; Value pedal2_112292 = c[2]; Value brakes2_112293 = c[3]; 
double f3_112294 = Jmin(1.0, (num(dt_112291) * 7.0));
if ((({ Value t271572 = get(self, NM(1305), SITE(178689)); equal(t271572, ({ 0.0; undefined; })); }) || less(dt_112291, Value(0.5), 1))) {
{
(void)({ const Value t271573 = v_112290; set(self, NM(1305), t271573, SITE(178690)); t271573; });
(void)({ const Value t271574 = pedal2_112292; set(self, NM(4182), t271574, SITE(178691)); t271574; });
(void)({ const double t271575 = 0.0; set(self, NM(735), Value(t271575), SITE(178692)); t271575; });
return undefined;
}
}
(void)({ const Value t271576 = self; const Value t271578 = get(t271576, NM(60), SITE(178693)); const Value t271579 = add(t271578, Value((({ Value t271581 = ({ const Value t271580[] = {Value(((num(v_112290) - num(get(self, NM(1305), SITE(178694)))) / num(dt_112291))), Value((-9.0)), Value(9.0)}; call(G.clamp29_5477, undefined, t271580, uint32_t(3)); }); (num(t271581) - num(get(self, NM(60), SITE(178695)))); }) * f3_112294))); set(t271576, NM(60), t271579, SITE(178696)); t271579; });
(void)({ const Value t271582 = self; const Value t271584 = get(t271582, NM(4182), SITE(178697)); const Value t271585 = add(t271584, Value(((num(pedal2_112292) - num(get(self, NM(4182), SITE(178698)))) * f3_112294))); set(t271582, NM(4182), t271585, SITE(178699)); t271585; });
(void)({ const Value t271586 = v_112290; set(self, NM(1305), t271586, SITE(178700)); t271586; });
(void)({ const Value t271587 = (less(brakes2_112293, Value(0.005), 1) ? Value(0.0) : add(get(self, NM(735), SITE(178701)), dt_112291)); set(self, NM(735), t271587, SITE(178702)); t271587; });
if (less(get(self, NM(735), SITE(178703)), Value(0.3), 0)) {
return undefined;
}
Value M7_112295 = get(self, NM(1416), SITE(178704)); double w_112296 = Jmin(1.0, (num(dt_112291) * 0.5)); double p_112297 = ({ Value t271588 = get(self, NM(4182), SITE(178705)); (num(t271588) - num(get(M7_112295, NM(124), SITE(178706)))); }); double a2_112298 = ({ Value t271589 = get(self, NM(60), SITE(178707)); (num(t271589) - num(get(M7_112295, NM(60), SITE(178708)))); });
(void)({ const Value t271590 = M7_112295; const Value t271592 = get(t271590, NM(124), SITE(178709)); const Value t271593 = add(t271592, Value((p_112297 * w_112296))); set(t271590, NM(124), t271593, SITE(178710)); t271593; });
(void)({ const Value t271594 = M7_112295; const Value t271596 = get(t271594, NM(60), SITE(178711)); const Value t271597 = add(t271596, Value((a2_112298 * w_112296))); set(t271594, NM(60), t271597, SITE(178712)); t271597; });
(void)({ const Value t271598 = M7_112295; const Value t271600 = get(t271598, NM(4184), SITE(178713)); const Value t271601 = add(t271600, Value((((p_112297 * p_112297) - num(get(M7_112295, NM(4184), SITE(178714)))) * w_112296))); set(t271598, NM(4184), t271601, SITE(178715)); t271601; });
(void)({ const Value t271602 = M7_112295; const Value t271604 = get(t271602, NM(2543), SITE(178716)); const Value t271605 = add(t271604, Value((((p_112297 * a2_112298) - num(get(M7_112295, NM(2543), SITE(178717)))) * w_112296))); set(t271602, NM(2543), t271605, SITE(178718)); t271605; });
Value k_112299 = ({ const Value t271606[] = {Value(({ Value t271610 = ({ Value t271608 = get(M7_112295, NM(2543), SITE(178719)); add(t271608, Value(({ double t271607 = G.LITTLE_5481; (t271607 * num(get(self, NM(3109), SITE(178720)))); }))); }); (num(t271610) / num(({ Value t271609 = get(M7_112295, NM(4184), SITE(178721)); add(t271609, Value(G.LITTLE_5481)); }))); })), Value(3.0), Value(40.0)}; call(G.clamp29_5477, undefined, t271606, uint32_t(3)); });
(void)({ const Value t271611 = self; const Value t271613 = get(t271611, NM(3109), SITE(178722)); const Value t271614 = add(t271613, Value(({ double t271615 = (num(k_112299) - num(get(self, NM(3109), SITE(178723)))); (t271615 * Jmin(1.0, (num(dt_112291) * 4.0))); }))); set(t271611, NM(3109), t271614, SITE(178724)); t271614; });
(void)({ const Value t271619 = ({ const Value t271616[] = {Value(({ Value t271618 = get(M7_112295, NM(60), SITE(178725)); (num(t271618) - ({ Value t271617 = get(self, NM(3109), SITE(178726)); (num(t271617) * num(get(M7_112295, NM(124), SITE(178727)))); })); })), Value((-6.0)), Value(0.6)}; call(G.clamp29_5477, undefined, t271616, uint32_t(3)); }); set(self, NM(4183), t271619, SITE(178728)); t271619; });
return undefined;
}
// ease14 166317
Value w19640(const Call& c) { Globals& G = *now_; (void)c;     Value x_112619 = c[0]; Value a2_112620 = c[1]; Value b_112621 = c[2]; 
(void)(x_112619 = ({ const Value t272748[] = {Value(({ double t272749 = (num(x_112619) - num(a2_112620)); (t272749 / (num(b_112621) - num(a2_112620))); }))}; call(G.clamp32_5509, undefined, t272748, uint32_t(1)); }));
return Value(({ double t272751 = ({ Value t272750 = x_112619; (num(t272750) * num(x_112619)); }); (t272751 * (3.0 - (2.0 * num(x_112619)))); }));
}
// today 166628
Value w19667(const Call& c) { (void)c;      
Value d_112747 = construct(global(NM(768), SITE(180170)), nullptr, uint32_t(0));
return Value(Jround(((num(d_112747) - num(({ const Value t273152[] = {({ const Value t273153 = d_112747; invoke(t273153, NM(4195), SITE(180171), nullptr, uint32_t(0)); }), Value(0.0), Value(0.0)}; construct(global(NM(768), SITE(180172)), t273152, uint32_t(3)); }))) / 86400000.0)));
}
// see 166915
Value w19695(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_112808 = c[0]; 
(void)({ const bool t273505 = false; set(self, NM(1764), Value(t273505), SITE(180645)); t273505; });
if (truthy(on14_112808)) {
(void)({ const Value t273506 = TX(2); set(self, NM(2592), t273506, SITE(180646)); t273506; });
}
(void)({ const Value t273507 = self; ({ const Value t273508[] = {TX(3926), Value((truthy(on14_112808) ? 1.0 : 0.0))}; invoke(t273507, NM(716), SITE(180647), t273508, uint32_t(2)); }); });
if (!truthy(on14_112808)) {
(void)({ Value t273510; t273510 = ({ const Value t273511 = get(self, NM(1595), SITE(180648)); if (t273511.none()) goto L273509; ({ const Value t273512[] = {Value(0.0)}; invoke(t273511, NM(723), SITE(180649), t273512, uint32_t(1)); }); }); L273509: t273510; });
}
return undefined;
}
// function 168393
Value w19839(const Call& c) { (void)c;   const Value n3_113530 = c.fn->held_()[0];  Value k_113531 = c[0]; 
return glue({TX(2999), Value(((num(k_113531) * 6.0) + 1.0)), TX(2987), Value((15.0 - (3.4 * num(k_113531)))), TX(14779), Value((6.0 + (3.4 * num(k_113531)))), TX(14780), (less(k_113531, n3_113530, 2) ? TX(6169) : TX(14781)), TX(3001)});
}
// mark 168503
Value w19863(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t276011 = get(self, NM(1041), SITE(183467)); ({ const Value t276012[] = {Value(function(w19864, "", 2, {self}, 2))}; invoke(t276011, NM(21), SITE(183468), t276012, uint32_t(1)); }); });
(void)({ const Value t276015 = get(({ const Value t276013 = get(self, NM(605), SITE(183469)); ({ const Value t276014[] = {TX(14809)}; invoke(t276013, NM(2575), SITE(183470), t276014, uint32_t(1)); }); }), NM(18), SITE(183471)); ({ const Value t276016[] = {TX(4126), Value(({ Value t276017 = get(self, NM(2125), SITE(183472)); equal(t276017, Value((G.PAGES_5570 - 1.0))); }))}; invoke(t276015, NM(19), SITE(183473), t276016, uint32_t(2)); }); });
(void)({ const Value t276018 = self; invoke(t276018, NM(1301), SITE(183474), nullptr, uint32_t(0)); });
return undefined;
}
// tease 171078
Value w20040(const Call& c) { (void)c;      
return TX(14919);
}
// ask 171453
Value w20151(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14030), TX(15391), TX(15392)}), listed({TX(13892), TX(15393), TX(15394)})})});
}
// useNames 172559
Value w20348(const Call& c) { Globals& G = *now_; (void)c;     Value f3_114659 = c[0]; 
(void)(G.given_5725 = f3_114659);
return undefined;
}
// function 172946
Value w20445(const Call& c) { Globals& G = *now_; (void)c;   const Value i_114845 = c.fn->held_()[0];  Value h4_114846 = c[0]; 
return ({ const bool t279012 = (!equal(get(h4_114846, NM(4312), SITE(186595)), Value(false)) && less(get(h4_114846, NM(743), SITE(186596)), Value(0.0), 1)); !t279012 ? Value(t279012) : ({ const Value t279008 = get(h4_114846, NM(3006), SITE(186597)); ({ const Value t279009[] = {({ const Value t279011 = ({ Value t279010 = made(SHAPE(930), {TX(15934), TX(766)}); element(t279010, get(element(G.CARS6_5718, i_114845), NM(83), SITE(186598))); }); truthy(t279011) ? t279011 : TX(2743); })}; invoke(t279008, NM(443), SITE(186599), t279009, uint32_t(1)); }); }); });
}
// function 174346
Value w20702(const Call& c) { (void)c;     Value x_115310 = c[0]; 
return element(x_115310, 1.0);
}
// function 177172
Value w21089(const Call& c) { (void)c;   const Value c2_116181 = c.fn->held_()[0];  Value p_116182 = c[0]; 
return ({ Value t283447 = get(get(get(get(c2_116181, NM(876), SITE(190894)), NM(81), SITE(190895)), NM(2407), SITE(190896)), NM(4), SITE(190897)); Value t283448 = get(get(get(get(c2_116181, NM(876), SITE(190898)), NM(81), SITE(190899)), NM(2407), SITE(190900)), NM(140), SITE(190901)); Value t283449 = get(c2_116181, NM(103), SITE(190902)); f6012(p_116182, t283447, t283448, t283449, get(c2_116181, NM(174), SITE(190903)), TX(2603)); });
}
// function 177252
Value w21111(const Call& c) { (void)c;     Value c2_116227 = c[0]; 
return ({ const Value t283559 = get(c2_116227, NM(124), SITE(191056)); ({ const Value t283560[] = {({ const Value t283561 = c2_116227; ({ const Value t283562[] = {add(get(get(get(get(c2_116227, NM(876), SITE(191057)), NM(81), SITE(191058)), NM(3420), SITE(191059)), NM(7), SITE(191060)), Value(0.52))}; invoke(t283561, NM(477), SITE(191061), t283562, uint32_t(1)); }); }), get(get(c2_116227, NM(789), SITE(191062)), NM(481), SITE(191063)), Value(function(w21112, "", 1, {c2_116227}, 2))}; invoke(t283559, NM(81), SITE(191064), t283560, uint32_t(3)); }); });
}
// ALWAYS 177372
Value w21135(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS_6116;
}
// DIM 177375
Value w21138(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM_6061;
}
// function 178389
Value w21279(const Call& c) { (void)c;     Value q2_116621 = c[0]; 
return listed({q2_116621, TX(4815), Value((-4.0)), Value(0.5), add(q2_116621, Value(0.6))});
}
// function 178455
Value w21285(const Call& c) { (void)c;   const Value x_116632 = c.fn->held_()[0]; const Value t_116634 = c.fn->held_()[1];  Value p_116635 = c[0]; 
(void)({ const Value t284491 = p_116635; ({ const Value t284492[] = {add(x_116632, Value(0.3)), Value(1.36), Value(function(w21286, "", 1, {t_116634}, 2)), Value((-0.5)), Value(0.95)}; invoke(t284491, NM(664), SITE(191709), t284492, uint32_t(5)); }); });
(void)({ const Value t284493 = p_116635; ({ const Value t284494[] = {add(x_116632, Value(0.52)), Value(1.02), Value(function(w21287, "", 1, {}, 2))}; invoke(t284493, NM(664), SITE(191710), t284494, uint32_t(3)); }); });
(void)({ const Value t284495 = p_116635; ({ const Value t284496[] = {listed({listed({add(x_116632, Value(0.54)), Value(1.36)}), listed({add(x_116632, Value(0.54)), Value(1.12)})}), TX(16931), Value(0.012)}; invoke(t284495, NM(117), SITE(191711), t284496, uint32_t(3)); }); });
return undefined;
}
// function 179817
Value w21485(const Call& c) { (void)c;   const Value c2_117010 = c.fn->held_()[0];  Value p_117011 = c[0]; 
(void)({ const Value t285622 = p_117011; ({ const Value t285623[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.085), TX(652), Value(1.0), Value(0.012)}; invoke(t285622, NM(61), SITE(192533), t285623, uint32_t(7)); }); });
if (truthy(get(get(c2_117010, NM(103), SITE(192534)), NM(4381), SITE(192535)))) {
{
Value d_117012 = ({ const Value t285624 = get(get(c2_117010, NM(103), SITE(192536)), NM(2445), SITE(192537)); truthy(t285624) ? t285624 : construct(global(NM(768), SITE(192538)), nullptr, uint32_t(0)); });
(void)({ const Value t285625 = p_117011; ({ const Value t285626[] = {glue({({ const Value t285627 = d_117012; invoke(t285627, NM(1381), SITE(192539), nullptr, uint32_t(0)); }), TX(115), ({ const Value t285629 = Value(toStr(({ const Value t285628 = d_117012; invoke(t285628, NM(1382), SITE(192540), nullptr, uint32_t(0)); }))); ({ const Value t285630[] = {Value(2.0), TX(10)}; invoke(t285629, NM(1194), SITE(192541), t285630, uint32_t(2)); }); })}), Value(0.08), Value(0.022), Value(0.05), TX(17077)}; invoke(t285625, NM(174), SITE(192542), t285626, uint32_t(5)); }); });
}
} else {
if ((Jmod(num(get(c2_117010, NM(174), SITE(192543))), 1.2) < 0.7)) {
(void)({ const Value t285631 = p_117011; ({ const Value t285632[] = {TX(17078), Value(0.08), Value(0.022), Value(0.05), TX(17077)}; invoke(t285631, NM(174), SITE(192544), t285632, uint32_t(5)); }); });
}
}
return undefined;
}
// at 180097
Value w21540(const Call& c) { (void)c;   const Value h4_117155 = c.fn->held_()[0]; const Value g_117154 = c.fn->held_()[1];  Value t_117157 = c[0]; 
return made(SHAPE(2943), {({ const Value t286082 = h4_117155; ({ const Value t286083[] = {t_117157}; invoke(t286082, NM(81), SITE(192882), t286083, uint32_t(1)); }); }), listed({({ const Value t286084 = g_117154; ({ const Value t286085[] = {t_117157}; invoke(t286084, NM(81), SITE(192883), t286085, uint32_t(1)); }); })})});
}
// half3 180241
Value w21566(const Call& c) { Globals& G = *now_; (void)c;     Value p_117184 = c[0]; Value t286130 = c[1]; if (t286130.undef()) t286130 = Value(0.5); Value w_117185 = t286130; 
(void)({ const Value t286131 = p_117184; ({ const Value t286132[] = {glue({TX(89), Value(((-num(w_117185)) / 2.0)), TX(12304), Value(((-num(w_117185)) / 2.0)), TX(67), Value((num(w_117185) * 0.5)), TX(17107), Value((num(w_117185) * 0.52)), TX(393), Value((num(w_117185) / 2.0)), TX(67), Value((num(w_117185) * 0.5)), TX(67), Value((num(w_117185) / 2.0)), TX(11858)}), TX(4760), G.INK14_6192, Value(0.01)}; invoke(t286131, NM(550), SITE(192912), t286132, uint32_t(4)); }); });
(void)({ const Value t286133 = p_117184; ({ const Value t286134[] = {glue({TX(89), Value(((-num(w_117185)) / 2.0)), TX(12304), Value(((-num(w_117185)) / 2.0)), TX(67), Value((num(w_117185) * 0.5)), TX(17107), Value((num(w_117185) * 0.52))}), Value(0.0), TX(4381), Value(0.02)}; invoke(t286133, NM(550), SITE(192913), t286134, uint32_t(4)); }); });
for (Walk t286135(listed({listed({Value((-0.12)), Value(0.06), Value(0.02)}), listed({Value(0.04), Value(0.13), Value(0.026)}), listed({Value(0.13), Value(0.05), Value(0.016)}), listed({Value((-0.03)), Value(0.05), Value(0.014)})})); t286135.next();) { const Value t286136 = listOf(t286135.now()); Value a2_117186 = element(t286136, 0.0); Value b_117187 = element(t286136, 1.0); Value r4_117188 = element(t286136, 2.0);
(void)({ const Value t286137 = p_117184; ({ const Value t286138[] = {Value(((num(a2_117186) * num(w_117185)) * 2.0)), Value(((num(b_117187) * num(w_117185)) * 2.0)), r4_117188, Value((num(r4_117188) * 0.8)), TX(17108), Value(0.0)}; invoke(t286137, NM(549), SITE(192914), t286138, uint32_t(6)); }); });
}
return undefined;
}
// function 182381
Value w21793(const Call& c) { (void)c;   const Value u_117835 = c.fn->held_()[0]; const Value t_117832 = c.fn->held_()[1];  Value p_117836 = c[0]; 
return ({ const Value t287625 = p_117836; ({ const Value t287626[] = {u_117835, Value(0.0), Value(function(w21794, "", 1, {t_117832}, 2))}; invoke(t287625, NM(664), SITE(193896), t287626, uint32_t(3)); }); });
}
// get 182995
static Sleeper g21895(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value u_118086 = c[0]; Value how_118087 = c[1]; 
Value r4_118088 = (co_await Wait{({ const Value t288347[] = {({ const Value t288348[] = {u_118086, TX(13947)}; construct(global(NM(3559), SITE(194524)), t288348, uint32_t(2)); })}; call(global(NM(1321), SITE(194523)), undefined, t288347, uint32_t(1)); })});
if (!truthy(get(r4_118088, NM(1328), SITE(194525)))) {
throw Thrown{({ const Value t288349[] = {u_118086}; construct(global(NM(1611), SITE(194526)), t288349, uint32_t(1)); })};
}
co_return ({ const Value t288350 = r4_118088; const Value t288351 = element(t288350, how_118087); call(t288351, t288350, nullptr, uint32_t(0)); });
}
Value w21895(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21895(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// go4 183337
Value w21938(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_118215 = c.fn->held_()[0];   
(void)({ const Value t288855 = null; set(self, NM(617), t288855, SITE(195027)); t288855; });
(void)({ const Value t288856 = null; set(self, NM(428), t288856, SITE(195028)); t288856; });
(void)({ Value t288858; t288858 = ({ const Value t288859 = o_118215; const Value t288860 = get(t288859, NM(1072), SITE(195029)); if (t288860.none()) goto L288857; call(t288860, t288859, nullptr, uint32_t(0)); }); L288857: t288858; });
return undefined;
}
// function 183846
Value w22025(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118509 = c[0]; 
return ({ const Value t289911[] = {p3_118509}; call(G.brick_2466, undefined, t289911, uint32_t(1)); });
}
// function 184200
Value w22100(const Call& c) { (void)c;     Value p2_118675 = c[0]; 
(void)({ const Value t290384 = p2_118675; ({ const Value t290385[] = {listed({listed({Value((-0.04)), Value(0.0)}), listed({Value(0.04), Value(0.0)}), listed({Value(0.012), Value(0.62)}), listed({Value((-0.012)), Value(0.62)})}), TX(4447)}; invoke(t290384, NM(124), SITE(196534), t290385, uint32_t(2)); }); });
(void)({ const Value t290386 = p2_118675; ({ const Value t290387[] = {listed({listed({Value(0.0), Value(0.62)}), listed({Value(0.0), Value(0.78)})}), TX(4886), Value(0.02)}; invoke(t290386, NM(117), SITE(196535), t290387, uint32_t(3)); }); });
(void)({ const Value t290388 = p2_118675; ({ const Value t290389[] = {Value(0.03), Value(0.78), Value(0.03), Value(0.0), Value(M_PI), TX(4886), Value(0.02)}; invoke(t290388, NM(275), SITE(196536), t290389, uint32_t(7)); }); });
return undefined;
}
// over23 184300
Value w22123(const Call& c) { (void)c;     Value p_118735 = c[0]; Value x_118736 = c[1]; Value y_118737 = c[2]; Value what_118738 = c[3]; 
return (equal(what_118738, TX(3343)) ? ({ const Value t290469 = p_118735; ({ const Value t290470[] = {x_118736, y_118737, Value(function(w22124, "", 1, {}, 2))}; invoke(t290469, NM(664), SITE(196607), t290470, uint32_t(3)); }); }) : ({ const Value t290471 = p_118735; ({ const Value t290472[] = {x_118736, y_118737, Value(function(w22126, "", 1, {}, 2))}; invoke(t290471, NM(664), SITE(196608), t290472, uint32_t(3)); }); }));
}
// start 184594
Value w22160(const Call& c) { Globals& G = *now_; (void)c;     Value d_118830 = c[0]; 
return made(SHAPE(2964), {TX(17394), listed({({ const Value t290636[] = {d_118830, made(SHAPE(3043), {get(d_118830, NM(673), SITE(196721)), get(d_118830, NM(715), SITE(196722)), Value(17.0), Value(function(w22161, "play", 1, {d_118830}, 2))})}; call(G.at17_6377, undefined, t290636, uint32_t(2)); }), ({ const Value t290637[] = {d_118830, made(SHAPE(3044), {TX(3335), Value(17.4), Value(0.0), Value(function(w22162, "play", 1, {d_118830}, 2))})}; call(G.at17_6377, undefined, t290637, uint32_t(2)); })})});
}
// function 185305
Value w22269(const Call& c) { (void)c;   const Value a2_119247 = c.fn->held_()[0];  Value p2_119251 = c[0]; 
for (Walk t291698(listed({Value((-0.6)), Value(0.6)})); t291698.next();) { Value s2_119252 = t291698.now();
(void)({ const Value t291699 = p2_119251; ({ const Value t291700[] = {add(a2_119247, s2_119252), Value((-0.75)), Value(0.14), listed({Value(255.0), Value(240.0), Value(208.0)}), Value(0.8), Value(0.62)}; invoke(t291699, NM(524), SITE(197353), t291700, uint32_t(6)); }); });
}
return undefined;
}
// function 185330
Value w22273(const Call& c) { Globals& G = *now_; (void)c;   const double H7_119245 = num(c.fn->held_()[0]);  Value p2_119266 = c[0]; 
(void)({ const Value t291709 = p2_119266; ({ const Value t291710[] = {Value((H7_119245 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(17523), G.INK17_6389, Value(0.0), Value(0.02)}; invoke(t291709, NM(61), SITE(197358), t291710, uint32_t(8)); }); });
(void)({ const Value t291711 = p2_119266; ({ const Value t291712[] = {listed({listed({Value((H7_119245 + 1.05)), Value(1.5)}), listed({Value((H7_119245 + 1.05)), Value(2.22)})}), TX(17524), Value(0.045)}; invoke(t291711, NM(117), SITE(197359), t291712, uint32_t(3)); }); });
(void)({ const Value t291713 = p2_119266; ({ const Value t291714[] = {glue({TX(89), Value((H7_119245 + 0.46)), TX(17525), Value((H7_119245 + 0.47)), TX(17526), Value((H7_119245 + 0.68)), TX(17527), Value((H7_119245 + 0.89)), TX(17526), Value((H7_119245 + 0.9)), TX(17528)}), TX(17529), Value(0.0)}; invoke(t291713, NM(550), SITE(197360), t291714, uint32_t(3)); }); });
(void)({ const Value t291715 = p2_119266; ({ const Value t291716[] = {Value((H7_119245 + 0.68)), Value(1.89), Value(0.1), TX(17529), Value(0.0)}; invoke(t291715, NM(171), SITE(197361), t291716, uint32_t(5)); }); });
return undefined;
}
// function 186128
Value w22352(const Call& c) { (void)c;   const Value q2_119581 = c.fn->held_()[0]; const Value c2_119584 = c.fn->held_()[1];  Value p2_119606 = c[0]; 
return ({ const Value t292900 = q2_119581; ({ const Value t292901[] = {p2_119606, c2_119584}; invoke(t292900, NM(159), SITE(198450), t292901, uint32_t(2)); }); });
}
// rag 186384
Value f22386(double i_119809) { Globals& G = *now_; 
return listed({Value(((num(({ const Value t293318[] = {Value(7.0), Value(i_119809)}; call(G.hash_268, undefined, t293318, uint32_t(2)); })) - 0.5) * 0.13)), Value(((num(({ const Value t293319[] = {Value(8.0), Value(i_119809)}; call(G.hash_268, undefined, t293319, uint32_t(2)); })) - 0.5) * 0.006)), Value(((num(({ const Value t293320[] = {Value(9.0), Value(i_119809)}; call(G.hash_268, undefined, t293320, uint32_t(2)); })) - 0.5) * 0.006))});
}
// function 187090
Value w22491(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value raced3_120139 = c.fn->held_()[0];  Value p2_120140 = c[0]; 
(void)({ const Value t294186 = p2_120140; ({ const Value t294187[] = {Value(0.0), Value(0.0), Value(1.0), Value(1.42), TX(17801), G.INK20_6496, Value(0.006)}; invoke(t294186, NM(61), SITE(199372), t294187, uint32_t(7)); }); });
(void)({ const Value t294188 = p2_120140; ({ const Value t294189[] = {Value(0.0), Value(1.15), Value(1.0), Value(0.27), TX(17653), G.INK20_6496, Value(0.006)}; invoke(t294188, NM(61), SITE(199373), t294189, uint32_t(7)); }); });
(void)({ const Value t294190 = self; ({ const Value t294191[] = {p2_120140, TX(17654), Value(0.5), Value(1.23), Value(0.15), Value(0.9), TX(17655), Value(700.0)}; invoke(t294190, NM(39), SITE(199374), t294191, uint32_t(8)); }); });
(void)({ const Value t294192 = p2_120140; ({ const Value t294193[] = {Value(0.5), Value(1.4), Value(0.016), TX(12099), G.INK20_6496, Value(0.006)}; invoke(t294192, NM(171), SITE(199375), t294193, uint32_t(6)); }); });
double W9_120141 = (0.92 / 4.0); double H7_120142 = (1.06 / 5.0);
{ double n3_120143 = 0.0;
for (; ({ double t294195 = n3_120143; (t294195 < G.WEEKS2_6508); }); (n3_120143 = (n3_120143 + 1.0))) {
{
double u_120144 = (0.04 + (Jmod(n3_120143, 4.0) * W9_120141)); double v_120145 = (1.1 - ((double(i32((n3_120143 / 4.0)) | i32(0.0)) + 1.0) * H7_120142));
if (truthy(({ const Value t294196 = raced3_120139; ({ const Value t294197[] = {Value((n3_120143 + 1.0))}; invoke(t294196, NM(84), SITE(199376), t294197, uint32_t(1)); }); }))) {
(void)({ const Value t294198 = p2_120140; ({ const Value t294199[] = {Value(u_120144), Value(v_120145), Value(W9_120141), Value(H7_120142), TX(17802), Value(0.0)}; invoke(t294198, NM(61), SITE(199377), t294199, uint32_t(6)); }); });
}
(void)({ const Value t294200 = p2_120140; ({ const Value t294201[] = {Value(u_120144), Value(v_120145), Value(W9_120141), Value(H7_120142), Value(0.0), TX(17656), Value(0.0), Value(0.007)}; invoke(t294200, NM(61), SITE(199378), t294201, uint32_t(8)); }); });
(void)({ const Value t294202 = p2_120140; ({ const Value t294203[] = {Value(toStr(Value((n3_120143 + 1.0)))), Value((u_120144 + (W9_120141 / 2.0))), Value(((v_120145 + (H7_120142 * 0.5)) - 0.042)), Value(0.118), TX(17657)}; invoke(t294202, NM(174), SITE(199379), t294203, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 187249
Value w22514(const Call& c) { Globals& G = *now_; (void)c;   const double n3_120290 = num(c.fn->held_()[0]);  Value p2_120291 = c[0]; 
{ double i_120292 = 0.0;
for (; (i_120292 < n3_120290); (i_120292 = (i_120292 + 1.0))) {
{
double e_120293 = ({ double t294469 = ((i_120292 - ((n3_120290 - 1.0) / 2.0)) * ((n3_120290 > 5.0) ? 0.085 : 0.12)); (t294469 + ((num(({ const Value t294468[] = {Value(61.0), Value(i_120292)}; call(G.hash_268, undefined, t294468, uint32_t(2)); })) - 0.5) * 0.05)); }); Value c2_120294 = ({ Value t294471 = G.BAND3_6513; element(t294471, ({ double t294470 = i_120292; Jmod(t294470, num(lengthOf(G.BAND3_6513, SITE(199520)))); })); }); double l_120295 = (0.088 + (0.014 * num(({ const Value t294472[] = {Value(62.0), Value(i_120292)}; call(G.hash_268, undefined, t294472, uint32_t(2)); }))));
(void)({ const Value t294473 = p2_120291; ({ const Value t294474[] = {Value(0.0), Value(0.0), Value(function(w22515, "", 1, {Value(l_120295), c2_120294}, 2)), Value(e_120293)}; invoke(t294473, NM(664), SITE(199521), t294474, uint32_t(4)); }); });
}
} }
return undefined;
}
// car3 188129
Value f22647(Value q2_120734, Value p_120735, double a2_120737) { Globals& G = *now_; 
return ({ const Value t295569 = get(q2_120734, NM(1890), SITE(200019)); truthy(t295569) ? t295569 : ({ const Value t295568[] = {p_120735, get(q2_120734, NM(1062), SITE(200020)), Value(a2_120737)}; call(G.auto_6532, undefined, t295568, uint32_t(3)); }); });
}
// function 188250
Value w22669(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120796 = c[0]; 
(void)({ const Value t295747[] = {p2_120796, Value(0.3)}; call(G.boxstand_2416, undefined, t295747, uint32_t(2)); });
return undefined;
}
// function 188601
Value w22728(const Call& c) { Globals& G = *now_; (void)c;   const double W9_120939 = num(c.fn->held_()[0]); const double H7_120940 = num(c.fn->held_()[1]);  Value p3_120949 = c[0]; 
(void)({ const Value t296233 = p3_120949; ({ const Value t296234[] = {TX(18048), Value((W9_120939 / 2.0)), Value((H7_120940 - 0.052)), Value(0.026), TX(18049)}; invoke(t296233, NM(174), SITE(200246), t296234, uint32_t(5)); }); });
for (Walk t296235(listed({Value(0.02), Value(0.19), Value(0.36)})); t296235.next();) { Value a2_120950 = t296235.now();
(void)({ const Value t296236[] = {p3_120949, a2_120950, Value((H7_120940 - 0.075)), Value(0.14), Value(27.0)}; call(G.lines6_6552, undefined, t296236, uint32_t(5)); });
}
return undefined;
}
// lamppost 189102
Value w22777(const Call& c) { (void)c;     Value p_121138 = c[0]; Value a2_121139 = c[1]; Value y_121140 = c[2]; Value h4_121141 = c[3]; 
(void)({ const Value t296593 = p_121138; ({ const Value t296594[] = {listed({listed({a2_121139, y_121140}), listed({a2_121139, add(y_121140, h4_121141)}), listed({add(a2_121139, Value(0.5)), add(add(y_121140, h4_121141), Value(0.1))})}), TX(1840), Value(0.06)}; invoke(t296593, NM(570), SITE(200498), t296594, uint32_t(3)); }); });
(void)({ const Value t296595 = p_121138; ({ const Value t296596[] = {add(a2_121139, Value(0.36)), add(add(y_121140, h4_121141), Value(0.02)), Value(0.34), Value(0.1), TX(5932)}; invoke(t296595, NM(61), SITE(200499), t296596, uint32_t(5)); }); });
(void)({ const Value t296597 = p_121138; ({ const Value t296598[] = {add(a2_121139, Value(0.4)), add(y_121140, h4_121141), Value(0.26), Value(0.03), TX(18117), Value(0.0)}; invoke(t296597, NM(61), SITE(200500), t296598, uint32_t(6)); }); });
return undefined;
}
// function 189213
Value w22796(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121242 = c[0]; 
return ({ const Value t296819[] = {p2_121242, TX(2), Value(object())}; call(G.box9_2451, undefined, t296819, uint32_t(3)); });
}
// over 189324
Value w22817(const Call& c) { (void)c;     Value p_121292 = c[0]; 
return ({ const Value t296956 = p_121292; ({ const Value t296957[] = {Value(6.8), Value(0.3), Value(0.7), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.45)}; invoke(t296956, NM(524), SITE(200678), t296957, uint32_t(5)); }); });
}
// function 189421
Value w22831(const Call& c) { (void)c;      
return Value(0.0);
}
// hall 189707
Value w22887(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297485[] = {Value(0.0)}; call(G.HALL4_6608, undefined, t297485, uint32_t(1)); });
}
// live 189925
Value w22922(const Call& c) { Globals& G = *now_; (void)c;     Value p_121532 = c[0]; Value t_121533 = c[1]; Value q2_121534 = c[2]; 
(void)({ const Value t297781[] = {p_121532, Value((-0.1)), Value(2.9), Value(4.05), Value(2.1), Value(0.3), t_121533}; call(G.bunting_6594, undefined, t297781, uint32_t(7)); });
(void)({ const Value t297782[] = {p_121532, Value(4.05), Value(2.1), Value(7.5), Value(3.0), Value(0.3), t_121533}; call(G.bunting_6594, undefined, t297782, uint32_t(7)); });
Value go4_121535 = ({ const Value t297783 = q2_121534; ({ const Value t297784[] = {TX(18340)}; invoke(t297783, NM(2517), SITE(201028), t297784, uint32_t(1)); }); }); double at19_121536 = (6.35 - (2.3 * num(({ const Value t297785[] = {Value((num((truthy(get(q2_121534, NM(1820), SITE(201029))) ? Value(0.0) : go4_121535)) / 9.0))}; call(G.clamp62_6574, undefined, t297785, uint32_t(1)); }))));
(void)({ const Value t297786[] = {p_121532, Value(at19_121536), Value((less(go4_121535, Value(0.0), 1) ? (-0.2) : (-0.02))), Value(function(w22923, "", 2, {t_121533, go4_121535}, 2))}; call(G.px2_6400, undefined, t297786, uint32_t(4)); });
(void)({ const Value t297787 = q2_121534; ({ const Value t297788[] = {p_121532, t_121533, TX(15456), Value(4.6), made(SHAPE(3156), {TX(1413), Value((-1.0)), Value(1.0), TX(1448)})}; invoke(t297787, NM(2190), SITE(201030), t297788, uint32_t(5)); }); });
(void)({ const Value t297789 = q2_121534; ({ const Value t297790[] = {p_121532, t_121533, TX(15210), Value(0.95), made(SHAPE(635), {TX(1209)})}; invoke(t297789, NM(2190), SITE(201031), t297790, uint32_t(5)); }); });
(void)({ const Value t297791[] = {p_121532, Value(2.2), Value(1.0), TX(17830)}; call(G.chair2_6598, undefined, t297791, uint32_t(4)); });
(void)({ const Value t297792 = q2_121534; ({ const Value t297793[] = {p_121532, t_121533, TX(2678), Value(2.2), made(SHAPE(3157), {Value(1.0), TX(1320)})}; invoke(t297792, NM(2190), SITE(201032), t297793, uint32_t(5)); }); });
(void)({ const Value t297794 = p_121532; ({ const Value t297795[] = {Value(3.3), Value((-0.3)), Value(function(w22925, "", 1, {}, 2))}; invoke(t297794, NM(664), SITE(201033), t297795, uint32_t(3)); }); });
return undefined;
}
// speck2 190331
Value w22981(const Call& c) { Globals& G = *now_; (void)c;     Value p_121688 = c[0]; Value w_121689 = c[1]; Value h4_121690 = c[2]; Value base11_121691 = c[3]; 
(void)({ const Value t298245 = p_121688; ({ const Value t298246[] = {Value((-0.1)), Value((-0.2)), add(w_121689, Value(0.2)), add(h4_121690, Value(0.4)), base11_121691, Value(0.0)}; invoke(t298245, NM(61), SITE(201243), t298246, uint32_t(6)); }); });
{ double i_121692 = 0.0;
for (; (i_121692 < 420.0); (i_121692 = (i_121692 + 1.0))) {
(void)({ const Value t298248 = p_121688; ({ const Value t298249[] = {Value((num(({ const Value t298250[] = {Value(1.0), Value(i_121692)}; call(G.hash_268, undefined, t298250, uint32_t(2)); })) * num(w_121689))), Value((num(({ const Value t298251[] = {Value(2.0), Value(i_121692)}; call(G.hash_268, undefined, t298251, uint32_t(2)); })) * num(h4_121690))), Value((0.006 * num(w_121689))), Value((0.004 * num(w_121689))), (truthy(Jmod(i_121692, 2.0)) ? TX(18221) : TX(18395)), Value(0.0)}; invoke(t298248, NM(61), SITE(201244), t298249, uint32_t(6)); }); });
} }
return undefined;
}
// over 191094
Value w23147(const Call& c) { (void)c;     Value p_122219 = c[0]; 
return ({ const Value t299498 = p_122219; ({ const Value t299499[] = {Value(0.8), Value(0.6), Value(1.0), listed({Value(255.0), Value(230.0), Value(170.0)}), Value(0.25)}; invoke(t299498, NM(524), SITE(201828), t299499, uint32_t(5)); }); });
}
// timeboard 192001
Value w23313(const Call& c) { Globals& G = *now_; (void)c;     Value p_122773 = c[0]; Value a2_122774 = c[1]; Value y_122775 = c[2]; Value on14_122776 = c[3]; 
(void)({ const Value t300982 = p_122773; ({ const Value t300983[] = {Value((num(a2_122774) - 0.06)), Value(G.FAR16_6662), Value(0.12), Value((num(y_122775) - G.FAR16_6662)), TX(1840), G.INK23_6656, Value(0.012)}; invoke(t300982, NM(61), SITE(203025), t300983, uint32_t(7)); }); });
(void)({ const Value t300984 = p_122773; ({ const Value t300985[] = {Value((num(a2_122774) - 0.85)), y_122775, Value(1.7), Value(0.95), TX(5853), G.INK23_6656, Value(0.02)}; invoke(t300984, NM(61), SITE(203026), t300985, uint32_t(7)); }); });
(void)({ const Value t300986 = p_122773; ({ const Value t300987[] = {TX(473), Value((num(a2_122774) - 0.42)), add(y_122775, Value(0.62)), Value(0.22), TX(1868)}; invoke(t300986, NM(174), SITE(203027), t300987, uint32_t(5)); }); });
(void)({ const Value t300988 = p_122773; ({ const Value t300989[] = {TX(17), add(a2_122774, Value(0.42)), add(y_122775, Value(0.62)), Value(0.22), TX(1868)}; invoke(t300988, NM(174), SITE(203028), t300989, uint32_t(5)); }); });
(void)({ const Value t300990 = p_122773; ({ const Value t300991[] = {Value((num(a2_122774) - 0.01)), add(y_122775, Value(0.08)), Value(0.02), Value(0.78), TX(1876), Value(0.0)}; invoke(t300990, NM(61), SITE(203029), t300991, uint32_t(6)); }); });
for (Walk t300992(listed({Value((-1.0)), Value(1.0)})); t300992.next();) { Value s2_122777 = t300992.now();
(void)({ const Value t300993 = p_122773; ({ const Value t300994[] = {add(a2_122774, Value((num(s2_122777) * 0.42))), add(y_122775, Value(0.3)), Value(0.17), (truthy(({ const bool t300995 = less(s2_122777, Value(0.0), 0); !t300995 ? Value(t300995) : on14_122776; })) ? TX(18830) : TX(18831)), G.INK23_6656, Value(0.016)}; invoke(t300993, NM(171), SITE(203030), t300994, uint32_t(6)); }); });
}
return undefined;
}
// grid 192031
Value w23318(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122785 = c[0]; 
Value A3_122786 = ({ Arr* t301011 = array(2); t301011->push(get(q2_122785, NM(1062), SITE(203037))); spread(t301011, get(q2_122785, NM(2196), SITE(203038))); Value{t301011}; }); double m3_122787 = num(({ const Value t301012 = global(NM(14), SITE(203039)); ({ Arr* t301013 = array(1); spread(t301013, ({ const Value t301014 = A3_122786; ({ const Value t301015[] = {G.long3_6530}; invoke(t301014, NM(16), SITE(203040), t301015, uint32_t(1)); }); })); const Value t301013r = invoke(t301012, NM(130), SITE(203041), t301013->a, uint32_t(t301013->n)); keep(t301013); t301013r; }); })); bool few2_122788 = less(lengthOf(A3_122786, SITE(203042)), Value(3.0), 0); double gap3_122789 = (m3_122787 * 1.24); double W9_122790 = Jmax((few2_122788 ? 9.6 : 13.2), (((few2_122788 ? 1.62 : 2.9) * m3_122787) + 2.5)); double X_122791 = (W9_122790 - 1.9);
return ({ const Value t301016[] = {q2_122785, Value(W9_122790), made(SHAPE(3230), {Value(0.5), Value(7.5), listed({listed({Value(0.1), TX(5030), Value((-15.0)), Value(0.4), Value(0.5)}), listed({Value(3.2), TX(5030), Value((-13.0)), Value(0.7), Value(0.4)})}), Value(function(w23319, "back", 1, {Value(X_122791), Value(W9_122790)}, 2)), Value(function(w23320, "live", 2, {q2_122785, Value(W9_122790), Value(X_122791), Value(gap3_122789)}, 2))})}; call(G.base10_6707, undefined, t301016, uint32_t(3)); });
}
// shake 192043
double f23321(Value k_122799, Value t_122794) { Globals& G = *now_; 
return (0.005 * num(({ const Value t301031[] = {Value(({ double t301032 = (num(t_122794) * 31.0); (t301032 + (num(k_122799) * 2.0)); }))}; call(G.sin13_6659, undefined, t301031, uint32_t(1)); })));
}
// round 192248
Value w23355(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122891 = c[0]; 
Value W9_122892 = ({ const Value t301266[] = {q2_122891, Value(9.6)}; call(G.fit4_6704, undefined, t301266, uint32_t(2)); }); Value l_122893 = ({ const Value t301267[] = {get(q2_122891, NM(1062), SITE(203151))}; call(G.long3_6530, undefined, t301267, uint32_t(1)); });
return ({ const Value t301268[] = {q2_122891, W9_122892, made(SHAPE(3238), {Value(6.5), listed({listed({Value(0.2), TX(5030), Value((-11.0)), Value(0.2), Value(0.3)}), listed({Value(3.6), TX(4713), Value((-6.0)), Value(0.8)})}), Value(function(w23356, "back", 1, {W9_122892}, 2)), Value(function(w23357, "live", 2, {W9_122892, l_122893, q2_122891}, 2)), Value(function(w23358, "over", 2, {W9_122892}, 2))})}; call(G.at18_6709, undefined, t301268, uint32_t(3)); });
}
// none 192314
Value w23369(const Call& c) { (void)c;     Value q2_122924 = c[0]; 
return made(SHAPE(3242), {Value(7.6), Value(0.5), listed({Value(150.0), Value(146.0), Value(144.0)}), listed({listed({Value(3.7), Value(1.6), Value(2.6), Value(2.1), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.62)}), listed({Value(3.7), Value(0.1), Value(2.4), Value(0.6), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.4)})}), Value(6.5), listed({listed({Value(0.8), TX(4709), Value((-12.0)), Value(0.7)}), listed({Value(4.2), TX(4713), Value((-14.0)), Value(0.4)})}), Value(function(w23370, "back", 3, {}, 2)), Value(function(w23372, "live", 2, {}, 2)), Value(function(w23373, "over", 1, {}, 2))});
}
// put 192354
Value w23375(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_122939 = c[0]; 
(void)({ const Value t301371 = get(self, NM(476), SITE(203189)); ({ const Value t301372[] = {TX(64), get(d_122939, NM(39), SITE(203190))}; invoke(t301371, NM(106), SITE(203191), t301372, uint32_t(2)); }); });
if (({ Value t301376 = ({ Value t301374; t301374 = ({ const Value t301375 = get(self, NM(550), SITE(203192)); if (t301375.none()) goto L301373; get(t301375, NM(221), SITE(203193)); }); L301373: t301374; }); equal(t301376, get(d_122939, NM(221), SITE(203194))); })) {
return undefined;
}
Value E2_122940 = ({ const Value t301380 = ({ const Value t301377 = G.SHOW3_6711; const Value t301378 = element(t301377, get(d_122939, NM(152), SITE(203195))); ({ const Value t301379[] = {d_122939}; call(t301378, t301377, t301379, uint32_t(1)); }); }); set(self, NM(704), t301380, SITE(203196)); t301380; });
(void)({ const Value t301386 = ({ Arr* t301381 = array(1); spread(t301381, ({ const Value t301382[] = {({ const Value t301384 = ({ const Value t301383 = get(E2_122940, NM(2345), SITE(203197)); truthy(t301383) ? t301383 : Value(array()); }); ({ const Value t301385[] = {Value(function(w23376, "", 1, {}, 2))}; invoke(t301384, NM(16), SITE(203198), t301385, uint32_t(1)); }); })}; construct(global(NM(306), SITE(203199)), t301382, uint32_t(1)); })); Value{t301381}; }); set(self, NM(2116), t301386, SITE(203200)); t301386; });
(void)({ const Value t301387 = self; ({ const Value t301388[] = {d_122939, made(SHAPE(3116), {add(get(E2_122940, NM(101), SITE(203201)), Value(0.5)), ({ const Value t301390 = ({ const Value t301389 = get(E2_122940, NM(2345), SITE(203202)); truthy(t301389) ? t301389 : Value(array()); }); ({ const Value t301391[] = {Value(function(w23377, "", 1, {}, 2))}; invoke(t301390, NM(16), SITE(203203), t301391, uint32_t(1)); }); }), Value(array()), listed({listed({Value(0.0), TX(3154)})})}), Value(true)}; invoke(t301387, NM(1285), SITE(203204), t301388, uint32_t(3)); }); });
return undefined;
}
// function 193110
Value w23568(const Call& c) { (void)c;     Value l_123341 = c[0]; 
return Value(equal(get(l_123341, NM(1221), SITE(204828)), TX(3355)));
}
// function 193141
Value w23596(const Call& c) { (void)c;     Value c2_123394 = c[0]; 
return get(c2_123394, NM(742), SITE(204988));
}
// function 193768
Value w23678(const Call& c) { (void)c;     Value q2_123520 = c[0]; 
return Value(equal(element(q2_123520, 0.0), Value(3.0)));
}
// pedals 194087
Value w23690(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.heldAt_6813 = ({ const Value t303789 = global(NM(218), SITE(205655)); invoke(t303789, NM(219), SITE(205656), nullptr, uint32_t(0)); }));
Value G22_123541 = G.onGrid2_6815;
if (truthy(get(G22_123541, NM(1567), SITE(205657)))) {
return ({ const Value t303790 = G.host4_6742; ({ const Value t303791[] = {TX(5053), made(SHAPE(1215), {(truthy(get(G22_123541, NM(735), SITE(205659))) ? get(G.S43_6761, NM(2026), SITE(205658)) : Value(0.0)), Value(0.24), Value(1.0)})}; invoke(t303790, NM(2528), SITE(205660), t303791, uint32_t(2)); }); });
}
(void)({ const Value t303792 = G.host4_6742; ({ const Value t303793[] = {TX(5053), made(SHAPE(1215), {(truthy(G.reined_6814) ? Value(0.0) : (truthy(({ Value t303795; t303795 = ({ const Value t303796 = G.aided_6812; if (t303796.none()) goto L303794; get(t303796, NM(485), SITE(205663)); }); L303794: t303795; })) ? get(G.aided_6812, NM(2026), SITE(205661)) : get(G.S43_6761, NM(2026), SITE(205662)))), Value(({ Value t303801 = get(G.S43_6761, NM(392), SITE(205664)); Value t303802 = ({ const Value t303800 = ({ Value t303798; t303798 = ({ const Value t303799 = G.aided_6812; if (t303799.none()) goto L303797; get(t303799, NM(392), SITE(205665)); }); L303797: t303798; }); truthy(t303800) ? t303800 : Value(0.0); }); Jmax(Jmax(num(t303801), num(t303802)), num(G.reined_6814)); })), Value(({ Value t303807 = get(G.S43_6761, NM(2137), SITE(205666)); Jmax(num(t303807), num(({ const Value t303806 = ({ Value t303804; t303804 = ({ const Value t303805 = G.aided_6812; if (t303805.none()) goto L303803; get(t303805, NM(2137), SITE(205667)); }); L303803: t303804; }); truthy(t303806) ? t303806 : Value(0.0); }))); }))})}; invoke(t303792, NM(2528), SITE(205668), t303793, uint32_t(2)); }); });
return undefined;
}
// function 194210
Value w23704(const Call& c) { (void)c;   Box* id_123561 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value can5_123560 = c.fn->held_()[1]; Box* gone2_123563 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r4_123562 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value el2_123556 = c.fn->held_()[4]; const Value out10_123559 = c.fn->held_()[5];  Value e_123567 = c[0]; 
if ((({ Value t303920 = get(e_123567, NM(2564), SITE(205770)); !equal(t303920, id_123561->v); }) || !truthy(call(can5_123560, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
double m3_123568 = (truthy(gone2_123563->v) ? 4.0 : 18.0); bool off3_123570 = (((({ double t303922 = ({ Value t303921 = get(r4_123562->v, NM(12), SITE(205771)); (num(t303921) - num(get(e_123567, NM(2559), SITE(205772)))); }); f23705(t303922, get(r4_123562->v, NM(12), SITE(205773)), m3_123568); }) || ({ double t303925 = ({ Value t303923 = get(e_123567, NM(2559), SITE(205774)); (num(t303923) - num(get(r4_123562->v, NM(595), SITE(205775)))); }); f23705(t303925, Value(({ Value t303924 = global(NM(9), SITE(205776)); (num(t303924) - num(get(r4_123562->v, NM(595), SITE(205777)))); })), m3_123568); })) || ({ double t303927 = ({ Value t303926 = get(r4_123562->v, NM(13), SITE(205778)); (num(t303926) - num(get(e_123567, NM(2560), SITE(205779)))); }); f23705(t303927, get(r4_123562->v, NM(13), SITE(205780)), m3_123568); })) || ({ double t303930 = ({ Value t303928 = get(e_123567, NM(2560), SITE(205781)); (num(t303928) - num(get(r4_123562->v, NM(2081), SITE(205782)))); }); f23705(t303930, Value(({ Value t303929 = global(NM(10), SITE(205783)); (num(t303929) - num(get(r4_123562->v, NM(2081), SITE(205784)))); })), m3_123568); }));
if (!equal(Value(off3_123570), gone2_123563->v)) {
(void)f23702(off3_123570, gone2_123563, el2_123556, out10_123559);
}
return undefined;
}
// byHand 194544
Value w23749(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S43_6761, NM(2537), SITE(206047)), NM(4487), SITE(206048))));
}
// standStill 194882
Value w23820(const Call& c) { Globals& G = *now_; (void)c;     Value dt_123674 = c[0]; 
Value h4_123675 = ((equal(get(G.S43_6761, NM(603), SITE(206350)), TX(3062)) && equal(get(G.S43_6761, NM(1221), SITE(206351)), TX(3062))) ? get(G.tour_7079, NM(2529), SITE(206349)) : null); Value blind_123676 = ({ const bool t304515 = !!truthy(h4_123675); !t304515 ? Value(t304515) : get(G.tour_7079, NM(687), SITE(206352)); }); bool two11_123677 = !!truthy(({ Value t304517; t304517 = ({ const Value t304518 = h4_123675; if (t304518.none()) goto L304516; get(t304518, NM(2597), SITE(206353)); }); L304516: t304517; }));
if ((two11_123677 && !equal(blind_123676, get(G.halt_6952, NM(760), SITE(206354))))) {
{
(void)({ const Value t304519 = blind_123676; set(G.halt_6952, NM(760), t304519, SITE(206355)); t304519; });
(void)({ const Value t304520[] = {(truthy(blind_123676) ? TX(19266) : TX(19267)), (truthy(blind_123676) ? TX(5301) : TX(3061)), Value((truthy(blind_123676) ? 9000.0 : 1800.0))}; call(G.say4_8456, undefined, t304520, uint32_t(3)); });
}
}
if (!truthy(h4_123675)) {
(void)({ const bool t304521 = false; set(G.halt_6952, NM(760), Value(t304521), SITE(206356)); t304521; });
}
if (!truthy(get(G.halt_6952, NM(220), SITE(206357)))) {
{
if ((!truthy(blind_123676) || two11_123677)) {
return undefined;
}
(void)({ const bool t304522 = true; set(G.halt_6952, NM(220), Value(t304522), SITE(206358)); t304522; });
(void)({ const double t304523 = 0.0; set(G.halt_6952, NM(174), Value(t304523), SITE(206359)); t304523; });
(void)({ Value t304525 = G.halt_6952; ({ const double t304524 = G.COUNT_6954; set(t304525, NM(12), Value(t304524), SITE(206360)); t304524; }); });
(void)({ const Value t304526 = G.rum_7149; invoke(t304526, NM(780), SITE(206361), nullptr, uint32_t(0)); });
(void)({ const Value t304527 = G.host4_6742; ({ const Value t304528[] = {Value(true)}; invoke(t304527, NM(1568), SITE(206362), t304528, uint32_t(1)); }); });
return undefined;
}
}
if ((!truthy(h4_123675) || two11_123677)) {
{
(void)({ const bool t304529 = false; set(G.halt_6952, NM(220), Value(t304529), SITE(206363)); t304529; });
return ({ const Value t304530 = G.host4_6742; ({ const Value t304531[] = {({ const Value t304532 = get(global(NM(5), SITE(206364)), NM(1158), SITE(206365)); truthy(t304532) ? t304532 : Value(!!truthy(G.hello_6982)); })}; invoke(t304530, NM(1568), SITE(206366), t304531, uint32_t(1)); }); });
}
}
if (truthy(get(global(NM(5), SITE(206367)), NM(1158), SITE(206368)))) {
return undefined;
}
if (truthy(blind_123676)) {
{
(void)({ Value t304534 = G.halt_6952; ({ const double t304533 = G.COUNT_6954; set(t304534, NM(12), Value(t304533), SITE(206369)); t304533; }); });
if (less(({ const Value t304535 = G.halt_6952; const Value t304537 = get(t304535, NM(174), SITE(206370)); const Value t304538 = add(t304537, dt_123674); set(t304535, NM(174), t304538, SITE(206371)); t304538; }), Value(45.0), 1)) {
(void)({ const Value t304539[] = {TX(2), Value(true)}; call(G.no3D_6951, undefined, t304539, uint32_t(2)); });
}
return undefined;
}
}
(void)({ const Value t304540 = G.halt_6952; const Value t304542 = get(t304540, NM(12), SITE(206372)); const double t304543 = (num(t304542) - num(dt_123674)); set(t304540, NM(12), Value(t304543), SITE(206373)); t304543; });
if (less(get(G.halt_6952, NM(12), SITE(206374)), Value(0.0), 1)) {
return ({ const Value t304544[] = {glue({TX(19268), Value(std::ceil(num(get(G.halt_6952, NM(12), SITE(206375)))))}), TX(2), Value(1200.0)}; call(G.say4_8456, undefined, t304544, uint32_t(3)); });
}
(void)({ const bool t304545 = false; set(G.halt_6952, NM(220), Value(t304545), SITE(206376)); t304545; });
(void)({ const Value t304546 = G.host4_6742; ({ const Value t304547[] = {Value(!!truthy(G.hello_6982))}; invoke(t304546, NM(1568), SITE(206377), t304547, uint32_t(1)); }); });
(void)({ const Value t304548[] = {TX(3341), TX(3061), Value(900.0)}; call(G.say4_8456, undefined, t304548, uint32_t(3)); });
return undefined;
}
// nextMuch 194971
Value w23823(const Call& c) { Globals& G = *now_; (void)c;      
Value k_123690 = call(G.muchKey_6959, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t304612 = !truthy(k_123690); t304612 ? Value(t304612) : call(G.away2_7076, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t304614 = get(G.S43_6761, NM(233), SITE(206453)); ({ const double t304613 = Jmod(num(add(element(get(G.S43_6761, NM(233), SITE(206452)), k_123690), Value(1.0))), 4.0); put(t304614, k_123690, Value(t304613)); t304613; }); });
(void)({ const Value t304615 = G.store4_5144; ({ const Value t304616[] = {TX(767), get(G.S43_6761, NM(233), SITE(206454))}; invoke(t304615, NM(76), SITE(206455), t304616, uint32_t(2)); }); });
(void)f6848();
(void)({ const Value t304617[] = {({ Value t304618 = G.MUCH_6958; element(t304618, element(get(G.S43_6761, NM(233), SITE(206456)), k_123690)); }), TX(19277)}; call(G.showEar_6949, undefined, t304617, uint32_t(2)); });
if ((equal(G.sheet9_6985, TX(19278)) || equal(G.sheet9_6985, TX(5092)))) {
(void)f6858(G.sheet9_6985, Value(true));
}
return undefined;
}
// flip3 195048
Value w23827(const Call& c) { Globals& G = *now_; (void)c;     Value k_123692 = c[0]; Value t304623 = c[1]; if (t304623.undef()) t304623 = Value(2.0); Value n3_123693 = t304623; 
return f6853(k_123692, Value(Jmod(num(add(element(get(G.S43_6761, NM(2537), SITE(206473)), k_123692), Value(1.0))), num(n3_123693))));
}
// feet3 195437
Value w23965(const Call& c) { Globals& G = *now_; (void)c;     Value t305366 = c[0]; if (t305366.undef()) t305366 = ({ const Value t305367 = G.store4_5144; ({ const Value t305368[] = {TX(31), Value(object())}; invoke(t305367, NM(75), SITE(207099), t305368, uint32_t(2)); }); }); Value c2_123902 = t305366; 
return ({ const Value t305369 = get(c2_123902, NM(2612), SITE(207100)); truthy(t305369) ? t305369 : Value((equal(call(G.boxNow_6844, undefined, nullptr, uint32_t(0)), Value(2.0)) ? 2.0 : 1.0)); });
}
// rules 195464
Value w23973(const Call& c) { Globals& G = *now_; (void)c;      
return f6854(get(G.S43_6761, NM(702), SITE(207122)), Value(true));
}
// function 195514
Value w23996(const Call& c) { Globals& G = *now_; (void)c;     Value k_123929 = c[0]; 
return Value(({ Value t305500 = element(get(G.S43_6761, NM(233), SITE(207214)), k_123929); equal(t305500, element(G.SPEED2_323, k_123929)); }));
}
// gauges 196047
Value w24047(const Call& c) { Globals& G = *now_; (void)c;      
return G.S43_6761;
}
// auto 196047
Value w24048(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.auto2_6936, undefined, nullptr, uint32_t(0));
}
// airless 196047
Value w24049(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.airless_6774);
}
// function 196175
Value w24095(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_124018 = c.fn->held_()[0];  Value c2_124020 = c[0]; 
return Value(({ Value t306048 = get(c2_124020, NM(80), SITE(207673)); equal(t306048, element(get(G.pick6_7089, NM(1830), SITE(207674)), n3_124018)); }));
}
// keep3 196591
Value w24155(const Call& c) { Globals& G = *now_; (void)c;     Value f3_124105 = c[0]; 
Value p0_124106 = call(G.pageNow_7139, undefined, nullptr, uint32_t(0)); Value k0_124107 = G.openK_6990; Value o_124108 = G.focusOn_7122; Value d_124109 = ({ const Value t306431 = o_124108; !truthy(t306431) ? t306431 : ({ Obj* t306430 = object(1); copyInto(t306430, get(o_124108, NM(105), SITE(207974))); Value{t306430}; }); }); Value n3_124110 = ({ const Value t306432 = call(G.things20_7121, undefined, nullptr, uint32_t(0)); ({ const Value t306433[] = {o_124108}; invoke(t306432, NM(229), SITE(207975), t306433, uint32_t(1)); }); });
(void)call(f3_124105, undefined, nullptr, uint32_t(0));
if (!truthy(call(G.inMenu_7119, undefined, nullptr, uint32_t(0)))) {
return ({ const Value t306434[] = {null}; call(G.point_7131, undefined, t306434, uint32_t(1)); });
}
if (truthy(G.aim2_7138)) {
{
Value e_124112 = G.aim2_7138;
(void)(G.aim2_7138 = null);
return ({ const Value t306435[] = {e_124112}; call(G.point_7131, undefined, t306435, uint32_t(1)); });
}
}
if (!equal(G.openK_6990, k0_124107)) {
return ({ const Value t306436[] = {(truthy(G.openK_6990) ? call(G.first3_7135, undefined, nullptr, uint32_t(0)) : ({ const Value t306438 = ({ const Value t306437[] = {k0_124107}; call(G.lineOf_7136, undefined, t306437, uint32_t(1)); }); truthy(t306438) ? t306438 : call(G.first3_7135, undefined, nullptr, uint32_t(0)); }))}; call(G.point_7131, undefined, t306436, uint32_t(1)); });
}
if (!equal(call(G.pageNow_7139, undefined, nullptr, uint32_t(0)), p0_124106)) {
return ({ const Value t306439[] = {call(G.first3_7135, undefined, nullptr, uint32_t(0))}; call(G.point_7131, undefined, t306439, uint32_t(1)); });
}
Value l_124111 = call(G.things20_7121, undefined, nullptr, uint32_t(0));
(void)({ const Value t306440[] = {(truthy(({ const Value t306445 = l_124111; ({ const Value t306446[] = {o_124108}; invoke(t306445, NM(443), SITE(207978), t306446, uint32_t(1)); }); })) ? o_124108 : ({ const Value t306444 = ({ const Value t306443 = ({ const Value t306441 = l_124111; ({ const Value t306442[] = {Value(function(w24156, "", 1, {d_124109}, 2))}; invoke(t306441, NM(208), SITE(207976), t306442, uint32_t(1)); }); }); truthy(t306443) ? t306443 : element(l_124111, Jmin(Jmax(0.0, num(n3_124110)), (num(lengthOf(l_124111, SITE(207977))) - 1.0))); }); truthy(t306444) ? t306444 : call(G.first3_7135, undefined, nullptr, uint32_t(0)); }))}; call(G.point_7131, undefined, t306440, uint32_t(1)); });
return undefined;
}
// wake5 197019
Value w24226(const Call& c) { Globals& G = *now_; (void)c;     Value t_124173 = c[0]; 
return (truthy(({ const Value t306733 = get(G.tour_7079, NM(2529), SITE(208209)); !truthy(t306733) ? t306733 : Value(less(get(t_124173, NM(2585), SITE(208210)), Value(0.0), 2)); })) ? TX(5292) : (less(get(t_124173, NM(1519), SITE(208208)), Value((-2.0)), 0) ? TX(5334) : ((less(get(t_124173, NM(2585), SITE(208206)), Value(0.0), 2) && equal(get(G.S43_6761, NM(1221), SITE(208207)), TX(3062))) ? (less(get(t_124173, NM(1991), SITE(208193)), Value(2.0), 0) ? TX(14725) : G.DRY4_7171) : (truthy(({ const bool t306732 = less(get(t_124173, NM(1991), SITE(208205)), Value(8.0), 1); !t306732 ? Value(t306732) : call(G.live2_6858, undefined, nullptr, uint32_t(0)); })) ? (less(get(t_124173, NM(449), SITE(208195)), Value(0.0), 1) ? (less(get(t_124173, NM(38), SITE(208194)), Value(0.0), 1) ? TX(19804) : TX(19805)) : TX(19806)) : (truthy(({ const Value t306731 = ({ const Value t306729 = ({ const Value t306728 = call(G.easy_6932, undefined, nullptr, uint32_t(0)); !truthy(t306728) ? t306728 : Value(!less(get(t_124173, NM(2618), SITE(208202)), Value(0.0), 1)); }); !truthy(t306729) ? t306729 : Value(less(get(t_124173, NM(2585), SITE(208203)), Value(0.0), 1)); }); !truthy(t306731) ? t306731 : Value(!truthy(({ const Value t306730[] = {get(t_124173, NM(38), SITE(208204))}; call(G.stuckIn_7170, undefined, t306730, uint32_t(1)); }))); })) ? (truthy(({ const Value t306725 = call(G.live2_6858, undefined, nullptr, uint32_t(0)); !truthy(t306725) ? t306725 : Value(less(get(t_124173, NM(449), SITE(208196)), Value(0.0), 1)); })) ? TX(19807) : TX(19808)) : (!less(get(t_124173, NM(449), SITE(208201)), Value(0.0), 1) ? (truthy(call(G.live2_6858, undefined, nullptr, uint32_t(0))) ? TX(19809) : TX(19810)) : (less(get(t_124173, NM(2585), SITE(208200)), Value(0.0), 2) ? TX(19811) : ({ const Value t306727 = ({ const Value t306726[] = {get(t_124173, NM(38), SITE(208197))}; call(G.stuckIn_7170, undefined, t306726, uint32_t(1)); }); truthy(t306727) ? t306727 : (less(get(t_124173, NM(2618), SITE(208199)), Value(0.0), 1) ? (less(get(t_124173, NM(2533), SITE(208198)), Value(45.0), 0) ? TX(19812) : TX(19813)) : TX(19814)); }))))))));
}
// coat 197800
Value w24253(const Call& c) { Globals& G = *now_; (void)c;     Value i_124219 = c[0]; 
return ({ const Value t306902 = element(({ const Value t306899 = G.store4_5144; ({ const Value t306900[] = {TX(557), Value(object())}; invoke(t306899, NM(75), SITE(208401), t306900, uint32_t(2)); }); }), i_124219); !t306902.none() ? t306902 : ({ const Value t306901[] = {i_124219}; call(G.first_380, undefined, t306901, uint32_t(1)); }); });
}
void endOf4() {}
extern const Place PLACES4[] = {{(const void*)f140, "traffic.js:523 hays"},
{(const void*)f275, "carart.js:1436 moto"},
{(const void*)f313, "carart.js:1521 rim4"},
{(const void*)w488, "germanykit.js:15 oval"},
{(const void*)f577, "pumproofs.js:57 plate3"},
{(const void*)w618, "window.js:20 function"},
{(const void*)w715, "road.js:143 function"},
{(const void*)f731, "road.js:168 free4"},
{(const void*)w747, "road.js:26 function"},
{(const void*)w792, "road.js:192 function"},
{(const void*)f835, "roadlean.js:15 plan"},
{(const void*)f854, "roadcars.js:74 stand"},
{(const void*)f898, "roadsolid.js:26 inside5"},
{(const void*)w995, "figure.js:210 squeegee"},
{(const void*)w1086, "fauna.js:195 function"},
{(const void*)f1205, "stationkinds.js:138 l"},
{(const void*)w1275, "restplace.js:26 function"},
{(const void*)w1382, "stationlocal.js:81 function"},
{(const void*)g1386, "stationlocal.js:85 function"}, {(const void*)w1386, "stationlocal.js:85 function"},
{(const void*)w1395, "stationlocal.js:93 function"},
{(const void*)w1589, "stationwild.js:39 function"},
{(const void*)g1673, "stationrest.js:35 toilet"}, {(const void*)w1673, "stationrest.js:35 toilet"},
{(const void*)f1753, "stationmoonrest.js:13 O2"},
{(const void*)g1756, "stationmoonrest.js:15 function"}, {(const void*)w1756, "stationmoonrest.js:15 function"},
{(const void*)g1760, "stationmoonrest.js:22 function"}, {(const void*)w1760, "stationmoonrest.js:22 function"},
{(const void*)w1855, "stationmoon.js:25 function"},
{(const void*)g1860, "stationmoon.js:30 function"}, {(const void*)w1860, "stationmoon.js:30 function"},
{(const void*)w1877, "stationmoon.js:33 function"},
{(const void*)f1924, "roadsky.js:54 X"},
{(const void*)f2026, "drift.js:11 put7"},
{(const void*)f2222, "light.js:60 die2"},
{(const void*)w2281, "roadview.js:301 function"},
{(const void*)f2298, "roadview.js:390 h22"},
{(const void*)f2337, "roadview.js:465 headland"},
{(const void*)f2349, "roadview.js:478 ln"},
{(const void*)f2426, "roadview.js:608 w2"},
{(const void*)f2472, "roadview.js:726 flush2"},
{(const void*)w2597, "roadview.js:218 function"},
{(const void*)w2623, "roadview.js:311 function"},
{(const void*)w2632, "roadview.js:319 function"},
{(const void*)w2674, "roadview.js:721 function"},
{(const void*)w2876, "nevadaland.js:130 function"},
{(const void*)f2946, "nevadacity.js:153 on14"},
{(const void*)w3044, "stalls.js:37 sunshade"},
{(const void*)f3144, "asiaview.js:429 at19"},
{(const void*)w3219, "africaplaces.js:46 function"},
{(const void*)w3424, "mooncity.js:38 function"},
{(const void*)w3454, "mooncity.js:84 function"},
{(const void*)f3567, "mooncity.js:199 P15"},
{(const void*)w3609, "moonsky.js:12 after"},
{(const void*)f3632, "moonsky.js:77 at19"},
{(const void*)f3648, "moonlockview.js:75 frame2"},
{(const void*)w3765, "japankit.js:157 function"},
{(const void*)w3777, "japankit.js:170 function"},
{(const void*)w3917, "japantowns.js:16 function"},
{(const void*)f3943, "japansights.js:28 scramble"}, {(const void*)w3943, "japansights.js:28 scramble"},
{(const void*)w3990, "japanplaces.js:11 function"},
{(const void*)w4045, "coarse.js:53 function"},
{(const void*)f4062, "coarse.js:89 sh4"},
{(const void*)f4100, "bridges.js:49 strip6"},
{(const void*)w4174, "earth.js:93 function"},
{(const void*)f4325, "roofs.js:90 face7"},
{(const void*)f4332, "roofs.js:106 bar4"},
{(const void*)f4336, "roofs.js:137 outline3"},
{(const void*)w4397, "borewall.js:16 function"},
{(const void*)w4405, "borewall.js:36 function"},
{(const void*)w4580, "form3.js:39 function"},
{(const void*)w4589, "form3.js:68 function"},
{(const void*)w4593, "form3.js:69 function"},
{(const void*)f4648, "form3.js:159 uv"},
{(const void*)w4716, "form3.js:203 function"},
{(const void*)w4724, "houses.js:13 function"},
{(const void*)f4744, "houses.js:32 H7"},
{(const void*)w4764, "houses.js:52 function"},
{(const void*)f4771, "houses.js:58 one11"},
{(const void*)f4805, "storypeople.js:36 sc"},
{(const void*)w4828, "meet.js:11 at"},
{(const void*)f4856, "meet.js:35 h4"},
{(const void*)f4911, "gate.js:40 t"},
{(const void*)f4952, "tokyo.js:41 ok2"},
{(const void*)w4997, "skin.js:9 seams"},
{(const void*)w4999, "skin.js:10 function"},
{(const void*)f5044, "solid.js:7 sideOf"},
{(const void*)w5298, "gl.js:342 function"},
{(const void*)f5307, "pools.js:9 put7"},
{(const void*)w5314, "rear.js:30 function"},
{(const void*)w5334, "rear.js:74 function"},
{(const void*)f5340, "fork.js:16 col"},
{(const void*)w5416, "ground.js:41 function"},
{(const void*)f5487, "board.js:68 W9"},
{(const void*)f5495, "board.js:79 at19"},
{(const void*)f5648, "builder.js:95 seen4"}, {(const void*)w5648, "builder.js:95 seen4"},
{(const void*)f5672, "story.js:566 hear2"}, {(const void*)w5672, "story.js:566 hear2"},
{(const void*)w5802, "career.js:365 phood"},
{(const void*)w5923, "career.js:845 function"},
{(const void*)f6008, "shopcal.js:10 under13"},
{(const void*)f6031, "shoprudy.js:30 hang3"},
{(const void*)w6182, "shopollie.js:89 function"},
{(const void*)w6201, "shopollie.js:132 function"},
{(const void*)f6419, "shopshed.js:214 cooks"}, {(const void*)w6419, "shopshed.js:214 cooks"},
{(const void*)w6561, "shopacts.js:39 function"},
{(const void*)f6759, "shopfilm.js:58 keep2"},
{(const void*)f6834, "main.js:188 slip2"},
{(const void*)f6847, "main.js:230 spray2"},
{(const void*)w6875, "main.js:567 startHeat"},
{(const void*)f6904, "main.js:787 frame4"}, {(const void*)w6904, "main.js:787 frame4"},
{(const void*)w7036, "draw.js:210 function"},
{(const void*)w7037, "draw.js:210 function"},
{(const void*)f7156, "dials2.js:15 spot7"},
{(const void*)w7182, "dials2.js:68 back"},
{(const void*)w7243, "dials2.js:240 live"},
{(const void*)w7267, "dials2.js:308 max"},
{(const void*)w7304, "dials2.js:388 live"},
{(const void*)w7337, "dials2.js:470 live"},
{(const void*)w7404, "dials.js:124 small"},
{(const void*)w7441, "dials.js:164 num2"},
{(const void*)w7575, "dials.js:427 X"},
{(const void*)w7642, "dials.js:579 function"},
{(const void*)w7712, "clocks.js:208 norm"},
{(const void*)f7725, "clocks.js:215 of4"},
{(const void*)w7917, "motion.js:96 open"},
{(const void*)w7968, "paint.js:93 function"},
{(const void*)f8030, "threewheel.js:21 at19"},
{(const void*)w8213, "traffic.js:293 first"},
{(const void*)w8292, "traffic.js:458 bare"},
{(const void*)w8472, "eight.js:201 bonnet"},
{(const void*)f8501, "eight.js:510 q2"},
{(const void*)w8533, "carlines.js:74 soft"},
{(const void*)w8541, "bodylight.js:11 blur"},
{(const void*)w8584, "dusk.js:19 grown"},
{(const void*)w8677, "carart.js:1499 lumOf"},
{(const void*)w8690, "young.js:5 function"},
{(const void*)f8697, "young.js:8 tan"},
{(const void*)w8698, "young.js:11 flip"},
{(const void*)w8941, "icons.js:200 front"},
{(const void*)w8942, "icons.js:227 bonnet"},
{(const void*)w9009, "cars3.js:97 draw"},
{(const void*)w9080, "cars2.js:288 front"},
{(const void*)w9119, "groupc.js:191 dash"},
{(const void*)w9138, "hoods.js:27 jets"},
{(const void*)w9195, "hoods.js:104 draw"},
{(const void*)w9245, "room.js:52 function"},
{(const void*)w9409, "form.js:10 flush"},
{(const void*)w9411, "form.js:21 less"},
{(const void*)w9508, "trains.js:6 n"},
{(const void*)w9545, "germanykit.js:42 toFro"},
{(const void*)w9571, "water.js:85 view"},
{(const void*)w9609, "germanyview.js:86 function"},
{(const void*)w9714, "germanydom.js:101 day"},
{(const void*)w9737, "pumproofs.js:25 japan"},
{(const void*)w9798, "germanystation.js:57 shop"},
{(const void*)w9817, "germanystation.js:83 function"},
{(const void*)w9820, "germanystation.js:96 function"},
{(const void*)f9887, "alpsview.js:85 rim4"},
{(const void*)w9967, "germanysights.js:49 storehouses"},
{(const void*)w10106, "germanyland.js:145 function"},
{(const void*)w10143, "germanyregions.js:58 species"},
{(const void*)w10192, "germanylittles.js:85 busker"},
{(const void*)w10288, "roadfine.js:42 steers"},
{(const void*)w10376, "roaddrivers.js:80 constructor"},
{(const void*)w10397, "roadfast.js:26 dress"},
{(const void*)w10429, "roadfast.js:80 rest"},
{(const void*)w10491, "roadsolid.js:60 lean"},
{(const void*)w10503, "roadroom.js:21 past"},
{(const void*)w10612, "roadpast.js:13 frame"},
{(const void*)w10709, "traffic.js:176 tick"},
{(const void*)w10729, "townlight.js:17 function"},
{(const void*)w10811, "roadage.js:121 g"},
{(const void*)w10824, "roadage.js:146 function"},
{(const void*)w10828, "roadage.js:151 dirt2"},
{(const void*)w10862, "figure.js:12 cross"},
{(const void*)w10932, "figure.js:84 head"},
{(const void*)w10934, "figure.js:86 low"},
{(const void*)w11034, "roadbeasts.js:5 P7"},
{(const void*)w11093, "roadside.js:95 bays"},
{(const void*)w11131, "roadyard.js:86 function"},
{(const void*)w11161, "stationroom.js:26 function"},
{(const void*)w11199, "stationkinds.js:89 function"},
{(const void*)g11473, "stationlife.js:45 step5"}, {(const void*)w11473, "stationlife.js:45 step5"},
{(const void*)w11840, "cloudpaint.js:11 function"},
{(const void*)w11925, "clouds.js:139 pass"},
{(const void*)w12067, "wild.js:124 lamps"},
{(const void*)w12172, "shopthings.js:31 arc"},
{(const void*)w12314, "shopwrecks.js:118 packed"},
{(const void*)w12380, "roaddust.js:86 function"},
{(const void*)w12383, "roadpaint.js:9 band4"},
{(const void*)w12413, "light.js:51 function"},
{(const void*)w12427, "light.js:187 get"},
{(const void*)w12464, "roadview.js:95 seaShare"},
{(const void*)w12571, "alpssights.js:82 function"},
{(const void*)f12620, "alpsvillage.js:50 h4"},
{(const void*)w12680, "alpsland.js:44 has"},
{(const void*)w12725, "alpslittles.js:4 one6"},
{(const void*)w12812, "nevadaview.js:9 function"},
{(const void*)f12883, "nevadaview.js:206 q2"},
{(const void*)w12931, "nevadaview.js:275 howl"},
{(const void*)w12970, "nevadaview.js:347 function"},
{(const void*)f12973, "nevadaview.js:350 r4"},
{(const void*)w13011, "nevadaland.js:30 tamarisk"},
{(const void*)w13014, "nevadaland.js:30 palmtree"},
{(const void*)w13080, "nevadacanyon.js:10 ridge3"},
{(const void*)w13239, "nevadasights.js:155 haybarn"},
{(const void*)w13296, "nevadalittles.js:58 slottour"},
{(const void*)w13299, "nevadalittles.js:62 function"},
{(const void*)w13327, "nevadalittles.js:98 yardsale"},
{(const void*)w13364, "nevadalittles.js:138 convoy"},
{(const void*)w13589, "africalittles.js:34 each"},
{(const void*)w13686, "africaview.js:18 function"},
{(const void*)w13752, "africaview.js:75 airstrip"},
{(const void*)w13753, "africaview.js:77 sandtown"},
{(const void*)w13940, "asiaview.js:65 ohi"},
{(const void*)w14014, "asiaview.js:341 stool"},
{(const void*)w14071, "asiaview.js:463 roof"},
{(const void*)f14155, "asiaplaces.js:212 g"},
{(const void*)w14192, "africaplaces.js:8 shadow2"},
{(const void*)w14360, "africa.js:111 dry"},
{(const void*)w14385, "asiabazaar.js:9 function"},
{(const void*)w14727, "floridaplaces.js:42 levOf"},
{(const void*)w14785, "floridaplaces.js:202 glassboats"},
{(const void*)w14846, "floridaplaces.js:254 manatees"},
{(const void*)w14861, "floridaplaces.js:272 function"},
{(const void*)w14925, "florida.js:16 glades"},
{(const void*)w14941, "florida.js:51 function"},
{(const void*)w15033, "moonstamp.js:17 line"},
{(const void*)w15043, "moonstamp.js:50 roofing"},
{(const void*)f15075, "moonstamp.js:82 r4"},
{(const void*)w15104, "moontown.js:46 market"},
{(const void*)w15126, "moontown.js:68 tower"},
{(const void*)w15146, "moontown.js:95 lawn"},
{(const void*)w15169, "moontown.js:135 pickItem"},
{(const void*)w15182, "mooncity.js:15 function"},
{(const void*)w15204, "mooncity.js:86 KIOSK"},
{(const void*)w15219, "mooncity.js:127 PY"},
{(const void*)w15376, "dreamview.js:15 hx6"},
{(const void*)w15387, "dreamview.js:95 function"},
{(const void*)w15422, "dreamview.js:145 function"},
{(const void*)w15467, "japankit.js:15 nanohana"},
{(const void*)w15477, "japankit.js:16 bon"},
{(const void*)w15573, "japantokyo.js:117 pencil"},
{(const void*)w15627, "japansights.js:26 face4"},
{(const void*)w15668, "japanplaces.js:50 mikan"},
{(const void*)w15674, "japanplaces.js:56 onsenhotel"},
{(const void*)w15676, "japanplaces.js:59 seatorii"},
{(const void*)w15687, "japanplaces.js:71 noticeboard"},
{(const void*)w15700, "japanplaces.js:81 redbridge"},
{(const void*)w15731, "japanlittles.js:19 function"},
{(const void*)w15755, "japanlittles.js:59 cats"},
{(const void*)w15945, "track.js:40 spotOf"},
{(const void*)w16019, "stamps.js:76 function"},
{(const void*)w16049, "earth.js:37 fanned"},
{(const void*)w16063, "gorge.js:32 stood"},
{(const void*)w16143, "roofs.js:148 hasWord"},
{(const void*)w16259, "sites.js:71 turn"},
{(const void*)w16287, "sites.js:114 tyres"},
{(const void*)w16316, "sites.js:143 function"},
{(const void*)w16335, "sites.js:171 up"},
{(const void*)w16501, "moon.js:65 ARC"},
{(const void*)f16508, "moon.js:69 V5"},
{(const void*)w16596, "moon.js:139 function"},
{(const void*)w16634, "moon.js:157 function"},
{(const void*)w16733, "moon.js:244 u"},
{(const void*)f17020, "scene.js:205 U3"},
{(const void*)w17124, "scene.js:298 P15"},
{(const void*)w17193, "scene.js:384 function"},
{(const void*)w17257, "sky.js:31 size"},
{(const void*)w17279, "pen.js:14 nums2"},
{(const void*)w17299, "pen.js:35 rear"},
{(const void*)w17317, "skin.js:8 round12"},
{(const void*)w17387, "out.js:71 outOf"},
{(const void*)w17410, "maker.js:22 step"},
{(const void*)w17417, "maker.js:33 function"},
{(const void*)w17419, "maker.js:39 skyJob"},
{(const void*)w17445, "mirror.js:41 done"},
{(const void*)f17535, "folk.js:16 P15"},
{(const void*)w17558, "sunmap.js:9 look"},
{(const void*)w17692, "view.js:62 function"},
{(const void*)w17895, "scene.js:125 stand"},
{(const void*)w17925, "scene.js:159 script"},
{(const void*)w17935, "scene.js:250 walk3"},
{(const void*)w18057, "crash.js:9 clamp20"},
{(const void*)w18066, "crash.js:15 on"},
{(const void*)w18077, "crash.js:58 ground"},
{(const void*)w18158, "strip.js:22 ahead"},
{(const void*)w18210, "order.js:7 headOf2"},
{(const void*)w18211, "order.js:7 function"},
{(const void*)w18297, "garage.js:91 frame"},
{(const void*)f18306, "rival.js:6 m3"},
{(const void*)w18322, "body.js:10 tail3"},
{(const void*)w18360, "wheel.js:24 constructor"},
{(const void*)w18433, "eveningroad.js:16 both"},
{(const void*)w18479, "evening.js:85 tick"},
{(const void*)w18540, "crowd.js:225 seated"},
{(const void*)w18550, "crowd.js:232 function"},
{(const void*)w18611, "surroundlife.js:19 function"},
{(const void*)w18750, "surroundlife.js:165 function"},
{(const void*)w18800, "surroundlife.js:208 function"},
{(const void*)w19035, "surround.js:271 cools"},
{(const void*)w19036, "surround.js:273 vacuum"},
{(const void*)w19056, "station.js:37 function"},
{(const void*)w19077, "station.js:85 any"},
{(const void*)w19269, "announcer.js:103 function"},
{(const void*)w19282, "announcer.js:111 duo"},
{(const void*)w19324, "stage.js:75 best"},
{(const void*)f19334, "stage.js:83 foot8"}, {(const void*)w19334, "stage.js:83 foot8"},
{(const void*)w19375, "venue.js:7 function"},
{(const void*)w19407, "venue.js:65 dark"},
{(const void*)w19429, "venue.js:107 function"},
{(const void*)f19449, "venue.js:123 lane3"},
{(const void*)w19540, "roaddock.js:13 bayOf"},
{(const void*)w19579, "roadaid.js:66 feel"},
{(const void*)w19640, "offroad.js:4 ease14"},
{(const void*)w19667, "tour.js:19 today"},
{(const void*)w19695, "tour.js:68 see"},
{(const void*)w19839, "hello.js:19 function"},
{(const void*)w19863, "hello.js:41 mark"},
{(const void*)w20040, "story.js:29 tease"},
{(const void*)w20151, "story.js:245 ask"},
{(const void*)w20348, "career.js:81 useNames"},
{(const void*)w20445, "career.js:302 function"},
{(const void*)w20702, "career.js:652 function"},
{(const void*)w21089, "shopmarta.js:32 function"},
{(const void*)w21111, "shopmarta.js:45 function"},
{(const void*)w21135, "shopollie.js:1 ALWAYS"},
{(const void*)w21138, "shopollie.js:1 DIM"},
{(const void*)w21279, "shopollie.js:150 function"},
{(const void*)w21285, "shopollie.js:177 function"},
{(const void*)w21485, "shophome.js:96 function"},
{(const void*)w21540, "shophome.js:140 at"},
{(const void*)w21566, "shopshed.js:35 half3"},
{(const void*)w21793, "shoplife.js:37 function"},
{(const void*)g21895, "shopsound.js:30 get"}, {(const void*)w21895, "shopsound.js:30 get"},
{(const void*)w21938, "shop.js:29 go4"},
{(const void*)w22025, "shop.js:112 function"},
{(const void*)w22100, "shopdeal.js:47 function"},
{(const void*)w22123, "shopdeal.js:83 over23"},
{(const void*)w22160, "shopbig.js:65 start"},
{(const void*)w22269, "firstplaces.js:121 function"},
{(const void*)w22273, "firstplaces.js:124 function"},
{(const void*)w22352, "firstevening.js:131 function"},
{(const void*)f22386, "firstevening.js:176 rag"},
{(const void*)w22491, "lastweek.js:41 function"},
{(const void*)w22514, "lastweek.js:79 function"},
{(const void*)f22647, "weekcard.js:138 car3"},
{(const void*)w22669, "weekcard.js:150 function"},
{(const void*)w22728, "weekcard.js:191 function"},
{(const void*)w22777, "storyart.js:33 lamppost"},
{(const void*)w22796, "storyart.js:55 function"},
{(const void*)w22817, "storyart.js:69 over"},
{(const void*)w22831, "storyart.js:84 function"},
{(const void*)w22887, "storyart.js:112 hall"},
{(const void*)w22922, "storyart.js:131 live"},
{(const void*)w22981, "storyart.js:163 speck2"},
{(const void*)w23147, "storyart.js:228 over"},
{(const void*)w23313, "roadcards.js:62 timeboard"},
{(const void*)w23318, "roadcards.js:67 grid"},
{(const void*)f23321, "roadcards.js:70 shake"},
{(const void*)w23355, "roadcards.js:98 round"},
{(const void*)w23369, "roadcards.js:104 none"},
{(const void*)w23375, "roadcards.js:111 put"},
{(const void*)w23568, "careerview.js:256 function"},
{(const void*)w23596, "careerview.js:271 function"},
{(const void*)w23678, "main.js:137 function"},
{(const void*)w23690, "main.js:210 pedals"},
{(const void*)w23704, "main.js:235 function"},
{(const void*)w23749, "main.js:284 byHand"},
{(const void*)w23820, "main.js:325 standStill"},
{(const void*)w23823, "main.js:336 nextMuch"},
{(const void*)w23827, "main.js:348 flip3"},
{(const void*)w23965, "main.js:463 feet3"},
{(const void*)w23973, "main.js:471 rules"},
{(const void*)w23996, "main.js:477 function"},
{(const void*)w24047, "main.js:543 gauges"},
{(const void*)w24048, "main.js:543 auto"},
{(const void*)w24049, "main.js:543 airless"},
{(const void*)w24095, "main.js:561 function"},
{(const void*)w24155, "main.js:630 keep3"},
{(const void*)w24226, "main.js:691 wake5"},
{(const void*)w24253, "main.js:835 coat"},
{(const void*)endOf4, nullptr}};
extern const size_t PLACED4 = sizeof PLACES4 / sizeof(Place);
