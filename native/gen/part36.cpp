#include "game.hpp"
// on14 9444
bool f40(Value i_8961, Value j_8962, double a2_8951, double b_8952, Value M7_8948, double W9_8949) { 
return ((less(i_8961, Value(a2_8951), 3) && less(i_8961, Value(b_8952), 0)) && equal(element(M7_8948, add(Value((num(j_8962) * W9_8949)), i_8961)), Value(1.0)));
}
// function 10892
Value w81(const Call& c) { (void)c;     Value v_9275 = c[0]; 
return Value((num(v_9275) * 0.85));
}
// hays 14903
Value f140(Value P15_9556) { Globals& G = *now_; 
for (Walk t1833(listed({listed({Value(176.0), listed({Value(57.0)})}), listed({Value(266.0), listed({Value(54.0)})})})); t1833.next();) { const Value t1834 = listOf(t1833.now()); Value y_9557 = element(t1834, 0.0); Value xs_9558 = element(t1834, 1.0);
for (Walk t1835(xs_9558); t1835.next();) { Value x_9559 = t1835.now();
for (Walk t1836(listed({Value((-1.0)), Value(1.0)})); t1836.next();) { Value s2_9560 = t1836.now();
{
double r4_9561 = (less(y_9557, Value(200.0), 1) ? 46.0 : 58.0); double X_9562 = (num(s2_9560) * num(x_9559)); Value e_9563 = ({ const Value t1837[] = {Value(X_9562), Value((less(y_9557, Value(200.0), 1) ? 264.0 : 170.0)), Value(r4_9561), Value((less(y_9557, Value(200.0), 1) ? 46.0 : 58.0))}; call(G.ov3_446, undefined, t1837, uint32_t(4)); }); double Y_9564 = (less(y_9557, Value(200.0), 1) ? 264.0 : 170.0);
(void)({ const Value t1838 = P15_9556; ({ const Value t1839[] = {e_9563, listed({Value(186.0), Value(152.0), Value(86.0)})}; invoke(t1838, NM(116), SITE(832), t1839, uint32_t(2)); }); });
{ double i_9565 = 1.0;
for (; (i_9565 < 8.0); (i_9565 = (i_9565 + 1.0))) {
(void)({ const Value t1841 = P15_9556; ({ const Value t1842[] = {({ const Value t1843[] = {Value((X_9562 + (1.4 * std::sin((i_9565 * 2.0))))), Value((Y_9564 + (1.2 * std::cos((i_9565 * 3.0))))), Value(((r4_9561 * i_9565) / 8.0))}; call(G.ov3_446, undefined, t1843, uint32_t(3)); }), Value(1.0), (truthy(double(i32(i_9565) & i32(1.0))) ? listed({Value(142.0), Value(110.0), Value(56.0)}) : listed({Value(212.0), Value(180.0), Value(112.0)})), Value(0.7)}; invoke(t1841, NM(117), SITE(833), t1842, uint32_t(4)); }); });
} }
{ double i_9566 = 0.0;
for (; (i_9566 < 34.0); (i_9566 = (i_9566 + 1.0))) {
{
Value a2_9567 = add(Value((i_9566 * 2.4)), y_9557); double q2_9568 = ((r4_9561 * std::sqrt(((i_9566 + 1.0) / 35.0))) * 0.96);
(void)({ const Value t1845 = P15_9556; ({ const Value t1846[] = {glue({TX(89), ({ const Value t1847[] = {Value((X_9562 + (q2_9568 * std::cos(num(a2_9567)))))}; call(G.N2_442, undefined, t1847, uint32_t(1)); }), TX(1), ({ const Value t1848[] = {Value((Y_9564 + (q2_9568 * std::sin(num(a2_9567)))))}; call(G.N2_442, undefined, t1848, uint32_t(1)); }), TX(155), ({ const Value t1849[] = {Value((5.0 * std::sin((num(a2_9567) * 3.0))))}; call(G.N2_442, undefined, t1849, uint32_t(1)); }), TX(1), ({ const Value t1850[] = {Value((4.0 * std::cos((num(a2_9567) * 5.0))))}; call(G.N2_442, undefined, t1850, uint32_t(1)); })}), Value(0.7), (truthy(Jmod(i_9566, 3.0)) ? listed({Value(218.0), Value(188.0), Value(124.0)}) : listed({Value(128.0), Value(98.0), Value(50.0)})), Value(0.7)}; invoke(t1845, NM(117), SITE(834), t1846, uint32_t(4)); }); });
}
} }
(void)({ const Value t1851 = P15_9556; ({ const Value t1852[] = {e_9563, Value((Y_9564 - r4_9561)), Value((Y_9564 + r4_9561)), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t1851, NM(127), SITE(835), t1852, uint32_t(4)); }); });
(void)({ const Value t1853 = P15_9556; ({ const Value t1854[] = {e_9563, Value(0.7), listed({Value(80.0), Value(60.0), Value(30.0)}), Value(0.7)}; invoke(t1853, NM(117), SITE(836), t1854, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t1855 = P15_9556; ({ const Value t1856[] = {TX(156), Value(2.2), listed({Value(196.0), Value(116.0), Value(40.0)}), Value(1.0)}; invoke(t1855, NM(128), SITE(837), t1856, uint32_t(4)); }); });
return undefined;
}
// podend 15648
Value f144(Value P15_9585) { Globals& G = *now_; 
Value d_9586 = ({ const Value t1920[] = {Value(84.0), Value(72.0), Value(188.0), Value(60.0), Value(16.0), Value((-1.0)), Value(3.0)}; call(G.pan_447, undefined, t1920, uint32_t(7)); });
(void)({ const Value t1921[] = {P15_9585, d_9586, Value(84.0), Value(190.0), Value(2.8)}; call(G.one_488, undefined, t1921, uint32_t(5)); });
(void)({ const Value t1922 = P15_9585; ({ const Value t1923[] = {TX(166), Value(1.6), TX(70), Value(0.9)}; invoke(t1922, NM(117), SITE(864), t1923, uint32_t(4)); }); });
(void)({ const Value t1924 = P15_9585; ({ const Value t1925[] = {({ const Value t1926[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(200.0), Value(2.0)}; call(G.bx3_445, undefined, t1926, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t1924, NM(116), SITE(865), t1925, uint32_t(3)); }); });
(void)({ const Value t1927 = P15_9585; ({ const Value t1928[] = {({ const Value t1929[] = {Value((-18.0)), Value(196.0), Value(18.0), Value(198.4), Value(1.0)}; call(G.bx3_445, undefined, t1929, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t1927, NM(116), SITE(866), t1928, uint32_t(3)); }); });
return undefined;
}
// pose 19698
Value f185(Value s2_9994) { Globals& G = *now_; 
Value B14_9995 = G.BODY_624; double L5_9996 = ({ Value t2676 = get(s2_9994, NM(245), SITE(1199)); (num(t2676) * G.rad2_625); }); Value H7_9997 = listed({element(get(s2_9994, NM(246), SITE(1200)), 0.0), element(get(s2_9994, NM(246), SITE(1201)), 1.0), Value(0.0)}); Value up6_9998 = listed({Value(std::sin(L5_9996)), Value(std::cos(L5_9996)), Value(0.0)}); Value C7_9999 = ({ const Value t2677[] = {H7_9997, up6_9998, get(B14_9995, NM(247), SITE(1202))}; call(G.add_626, undefined, t2677, uint32_t(3)); }); double nk2_10000 = ({ Value t2679 = ({ const Value t2678 = get(s2_9994, NM(248), SITE(1203)); !t2678.none() ? t2678 : Value((num(get(s2_9994, NM(245), SITE(1204))) * 0.5)); }); (num(t2679) * G.rad2_625); }); Value head6_10001 = ({ const Value t2680[] = {C7_9999, listed({Value(std::sin(nk2_10000)), Value(std::cos(nk2_10000)), Value(0.0)}), get(B14_9995, NM(248), SITE(1205))}; call(G.add_626, undefined, t2680, uint32_t(3)); }); Value out10_10002 = ({ const Value t2681 = get(s2_9994, NM(249), SITE(1206)); !t2681.none() ? t2681 : Value(0.35); }); Value kn_10003 = ({ const Value t2682 = get(s2_9994, NM(250), SITE(1207)); !t2682.none() ? t2682 : Value(0.15); }); double f3_10004 = ({ Value t2684 = ({ const Value t2683 = get(s2_9994, NM(251), SITE(1208)); truthy(t2683) ? t2683 : Value(0.0); }); (num(t2684) * G.rad2_625); }); Value al_10005 = listed({Value(std::cos(f3_10004)), Value(std::sin(f3_10004)), Value(0.0)}); Value fu_10006 = listed({Value((-std::sin(f3_10004))), Value(std::cos(f3_10004)), Value(0.0)});
Value arms_10007 = ({ const Value t2685 = listed({Value(1.0), Value((-1.0))}); ({ const Value t2686[] = {Value(function(w186, "", 2, {C7_9999, s2_9994, B14_9995, out10_10002}, 2))}; invoke(t2685, NM(16), SITE(1209), t2686, uint32_t(1)); }); });
Value legs_10008 = ((!truthy(get(s2_9994, NM(252), SITE(1211))) && !truthy(get(s2_9994, NM(253), SITE(1212)))) ? Value(array()) : ({ const Value t2687 = listed({Value(1.0), Value((-1.0))}); ({ const Value t2688[] = {Value(function(w187, "", 2, {s2_9994, al_10005, B14_9995, fu_10006, H7_9997, kn_10003}, 2))}; invoke(t2687, NM(16), SITE(1210), t2688, uint32_t(1)); }); }));
return made(SHAPE(18), {H7_9997, up6_9998, C7_9999, head6_10001, Value(({ Value t2690 = ({ const Value t2689 = get(s2_9994, NM(256), SITE(1213)); truthy(t2689) ? t2689 : Value(0.0); }); (num(t2690) * G.rad2_625); })), ({ const Value t2691 = get(s2_9994, NM(15), SITE(1214)); !t2691.none() ? t2691 : Value(2.5); }), arms_10007, legs_10008, s2_9994});
}
// function 23546
Value w251(const Call& c) { (void)c;     Value t_10479 = c[0]; 
return ({ const Value t3509 = t_10479; invoke(t3509, NM(328), SITE(1811), nullptr, uint32_t(0)); });
}
// f3 23636
Value w270(const Call& c) { (void)c;   const Value g_10592 = c.fn->held_()[0]; const double c2_10594 = num(c.fn->held_()[1]); const double d_10595 = num(c.fn->held_()[2]);  const Value t3700 = listOf(c[0]); Value x_10597 = element(t3700, 0.0); Value y_10598 = element(t3700, 1.0); 
return listed({Value(({ double t3701 = ((num(g_10592) * num(x_10597)) * c2_10594); (t3701 - (num(y_10598) * d_10595)); })), Value(({ double t3702 = ((num(g_10592) * num(x_10597)) * d_10595); (t3702 + (num(y_10598) * c2_10594)); }))});
}
// moto 23809
Value f275(Value st6_10651) { Globals& G = *now_; 
const Value t3795 = listOf(({ const Value t3793 = ({ const Value t3791 = ({ const Value t3789 = st6_10651; ({ const Value t3790[] = {Value(5.0)}; invoke(t3789, NM(74), SITE(1937), t3790, uint32_t(1)); }); }); ({ const Value t3792[] = {TX(255)}; invoke(t3791, NM(20), SITE(1938), t3792, uint32_t(1)); }); }); ({ const Value t3794[] = {Value(function(w276, "", 1, {}, 2))}; invoke(t3793, NM(16), SITE(1939), t3794, uint32_t(1)); }); })); Value a2_10652 = element(t3795, 0.0); Value rim4_10653 = element(t3795, 1.0); Value disc2_10654 = element(t3795, 2.0); Value hub2_10655 = element(t3795, 3.0); Value laced_10656 = ({ const Value t3796 = a2_10652; ({ const Value t3797[] = {TX(269)}; invoke(t3796, NM(201), SITE(1940), t3797, uint32_t(1)); }); }); double n3_10657 = (truthy(laced_10656) ? num(element(({ const Value t3798 = a2_10652; ({ const Value t3799[] = {TX(67)}; invoke(t3798, NM(20), SITE(1941), t3799, uint32_t(1)); }); }), 1.0)) : 0.0); Value plate6_10658 = construct(global(NM(274), SITE(1942)), nullptr, uint32_t(0)); Value hole5_10659 = construct(global(NM(274), SITE(1943)), nullptr, uint32_t(0)); const Value t3803 = listOf(({ const Value t3801 = ({ const Value t3800 = hub2_10655; truthy(t3800) ? t3800 : TX(270); }); ({ const Value t3802[] = {TX(1)}; invoke(t3801, NM(20), SITE(1944), t3802, uint32_t(1)); }); })); Value hr_10660 = element(t3803, 0.0); Value t3804 = element(t3803, 1.0); if (t3804.undef()) t3804 = TX(271); Value hm_10661 = t3804; Value p_10662 = construct(global(NM(274), SITE(1945)), nullptr, uint32_t(0)); Value q2_10663 = construct(global(NM(274), SITE(1946)), nullptr, uint32_t(0));
if (truthy(laced_10656)) {
{ double i_10665 = 0.0;
for (; (i_10665 < n3_10657); (i_10665 = (i_10665 + 1.0))) {
{
double t_10666 = (({ double t3806 = i_10665; (t3806 * G.TAU6_678); }) / n3_10657); double g_10667 = ((Jmod(i_10665, 4.0) < 2.0) ? 1.0 : (-1.0)); double h4_10668 = 0.2; double b_10669 = (t_10666 + (g_10667 * 0.98));
(void)({ const Value t3807 = p_10662; ({ const Value t3808[] = {Value((h4_10668 * std::cos(b_10669))), Value((h4_10668 * std::sin(b_10669)))}; invoke(t3807, NM(326), SITE(1947), t3808, uint32_t(2)); }); });
(void)({ const Value t3809 = p_10662; ({ const Value t3810[] = {Value((0.95 * std::cos(t_10666))), Value((0.95 * std::sin(t_10666)))}; invoke(t3809, NM(276), SITE(1948), t3810, uint32_t(2)); }); });
if ((Jmod(i_10665, 4.0) == 0.0)) {
{
(void)({ const Value t3811 = q2_10663; ({ const Value t3812[] = {Value((0.1 * std::cos(t_10666))), Value((0.1 * std::sin(t_10666)))}; invoke(t3811, NM(326), SITE(1949), t3812, uint32_t(2)); }); });
(void)({ const Value t3813 = q2_10663; ({ const Value t3814[] = {Value((0.95 * std::cos(t_10666))), Value((0.95 * std::sin(t_10666)))}; invoke(t3813, NM(276), SITE(1950), t3814, uint32_t(2)); }); });
}
}
}
} }
} else {
{
(void)({ const Value t3815 = plate6_10658; ({ const Value t3816[] = {Value(1.0), Value(0.0)}; invoke(t3815, NM(326), SITE(1951), t3816, uint32_t(2)); }); });
(void)({ const Value t3817 = plate6_10658; ({ const Value t3818[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t3817, NM(275), SITE(1952), t3818, uint32_t(5)); }); });
(void)({ const Value t3819 = plate6_10658; invoke(t3819, NM(277), SITE(1953), nullptr, uint32_t(0)); });
(void)f250(plate6_10658, hole5_10659, element(({ const Value t3822 = ({ const Value t3820 = a2_10652; ({ const Value t3821[] = {Value(5.0)}; invoke(t3820, NM(74), SITE(1954), t3821, uint32_t(1)); }); }); ({ const Value t3823[] = {TX(254)}; invoke(t3822, NM(20), SITE(1955), t3823, uint32_t(1)); }); }), 0.0), Value(true));
(void)f250(p_10662, q2_10663, ({ const Value t3824 = a2_10652; ({ const Value t3825[] = {Value(5.0)}; invoke(t3824, NM(74), SITE(1956), t3825, uint32_t(1)); }); }), Value(true));
}
}
return ({ const Value t3826 = global(NM(50), SITE(1957)); ({ const Value t3827[] = {listed({p_10662, q2_10663, Value(0.0)}), made(SHAPE(39), {made(SHAPE(40), {laced_10656, Value(n3_10657), plate6_10658, ({ const Value t3829 = ({ const Value t3828[] = {rim4_10653}; call(global(NM(352), SITE(1958)), undefined, t3828, uint32_t(1)); }); truthy(t3829) ? t3829 : Value(1.6); }), element(({ const Value t3831 = ({ const Value t3830 = rim4_10653; truthy(t3830) ? t3830 : TX(2); }); ({ const Value t3832[] = {TX(1)}; invoke(t3831, NM(20), SITE(1959), t3832, uint32_t(1)); }); }), 1.0), (truthy(disc2_10654) ? ({ const Value t3835 = ({ const Value t3833 = disc2_10654; ({ const Value t3834[] = {TX(1)}; invoke(t3833, NM(20), SITE(1960), t3834, uint32_t(1)); }); }); ({ const Value t3836[] = {global(NM(305), SITE(1961))}; invoke(t3835, NM(16), SITE(1962), t3836, uint32_t(1)); }); }) : null), Value(num(hr_10660)), hm_10661})})}; invoke(t3826, NM(55), SITE(1963), t3827, uint32_t(2)); }); });
}
// function 23900
Value w288(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10702 = c.fn->held_()[0];  Value q2_10718 = c[0]; 
Value P15_10719 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10719, get(q2_10718, NM(314), SITE(2048)), ax2_10702, undefined);
Value n3_10720 = ({ const Value t3957 = get(P15_10719, NM(292), SITE(2049)); invoke(t3957, NM(212), SITE(2050), nullptr, uint32_t(0)); }); Value X_10721 = ({ const Value t3958 = n3_10720; ({ const Value t3959[] = {Value(function(w289, "", 1, {}, 2))}; invoke(t3958, NM(16), SITE(2051), t3959, uint32_t(1)); }); }); Value Y_10722 = ({ const Value t3960 = n3_10720; ({ const Value t3961[] = {Value(function(w290, "", 1, {}, 2))}; invoke(t3960, NM(16), SITE(2052), t3961, uint32_t(1)); }); }); Value b_10723 = listed({({ const Value t3962 = global(NM(14), SITE(2053)); ({ Arr* t3963 = array(1); spread(t3963, X_10721); const Value t3963r = invoke(t3962, NM(134), SITE(2054), t3963->a, uint32_t(t3963->n)); keep(t3963); t3963r; }); }), ({ const Value t3964 = global(NM(14), SITE(2055)); ({ Arr* t3965 = array(1); spread(t3965, Y_10722); const Value t3965r = invoke(t3964, NM(134), SITE(2056), t3965->a, uint32_t(t3965->n)); keep(t3965); t3965r; }); }), ({ const Value t3966 = global(NM(14), SITE(2057)); ({ Arr* t3967 = array(1); spread(t3967, X_10721); const Value t3967r = invoke(t3966, NM(130), SITE(2058), t3967->a, uint32_t(t3967->n)); keep(t3967); t3967r; }); }), ({ const Value t3968 = global(NM(14), SITE(2059)); ({ Arr* t3969 = array(1); spread(t3969, Y_10722); const Value t3969r = invoke(t3968, NM(130), SITE(2060), t3969->a, uint32_t(t3969->n)); keep(t3969); t3969r; }); })}); Value p_10724 = f283(get(q2_10718, NM(314), SITE(2061)), ax2_10702); Value o_10725 = ({ const Value t3970[] = {p_10724}; construct(global(NM(274), SITE(2062)), t3970, uint32_t(1)); });
(void)({ const Value t3971 = o_10725; ({ const Value t3972[] = {Value((num(element(b_10723, 0.0)) - 60.0)), Value((num(element(b_10723, 1.0)) - 60.0)), Value((({ Value t3973 = element(b_10723, 2.0); (num(t3973) - num(element(b_10723, 0.0))); }) + 120.0)), Value((({ Value t3974 = element(b_10723, 3.0); (num(t3974) - num(element(b_10723, 1.0))); }) + 120.0))}; invoke(t3971, NM(120), SITE(2063), t3972, uint32_t(4)); }); });
return ({ Obj* t3975 = object(4); copyInto(t3975, q2_10718); t3975->put(NM(124), p_10724); t3975->put(NM(171), o_10725); t3975->put(NM(129), b_10723); Value{t3975}; });
}
// function 23931
Value w299(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10702 = c.fn->held_()[0];  Value f3_10747 = c[0]; 
Value P15_10748 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10748, get(f3_10747, NM(314), SITE(2093)), ax2_10702, undefined);
return ({ Obj* t4002 = object(2); copyInto(t4002, f3_10747); t4002->put(NM(210), get(P15_10748, NM(292), SITE(2094))); Value{t4002}; });
}
// function 24053
Value w302(const Call& c) { (void)c;     Value h4_10828 = c[0]; 
return h4_10828;
}
// area 38101
Value w425(const Call& c) { (void)c;   Box* P15_11526 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value col_11524 = c.fn->held_()[1]; const Value c2_11508 = c.fn->held_()[2]; const bool edge8_11522 = truthy(c.fn->held_()[3]); const Value ink2_11517 = c.fn->held_()[4]; const double w0_11521 = num(c.fn->held_()[5]); const Value mat5_11518 = c.fn->held_()[6];  Value l_11534 = c[0]; Value q2_11535 = c[1]; Value t6115 = c[2]; if (t6115.undef()) t6115 = Value(true); Value s2_11536 = t6115; 
(void)({ const Value t6116 = P15_11526->v; ({ const Value t6117[] = {l_11534}; invoke(t6116, NM(314), SITE(3695), t6117, uint32_t(1)); }); });
if (truthy(q2_11535)) {
{
(void)({ const Value t6118 = f422(q2_11535, mat5_11518); set(c2_11508, NM(27), t6118, SITE(3696)); t6118; });
(void)({ const Value t6119 = c2_11508; invoke(t6119, NM(204), SITE(3697), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6120 = s2_11536; !truthy(t6120) ? t6120 : Value((edge8_11522 || !truthy(q2_11535))); }))) {
{
(void)({ const Value t6121 = ink2_11517; set(c2_11508, NM(289), t6121, SITE(3698)); t6121; });
(void)({ const double t6122 = w0_11521; set(c2_11508, NM(290), Value(t6122), SITE(3699)); t6122; });
(void)({ const Value t6123 = c2_11508; invoke(t6123, NM(291), SITE(3700), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// l 38215
Value f439(double u_11634, double v_11635, Value a2_11626, Value w_11628, Value b_11627, double e_11632, Value w1_11631, Value h4_11629) { 
return listed({listed({add(a2_11626, Value((num(w_11628) * u_11634))), b_11627}), listed({({ Value t6275 = add(a2_11626, Value(e_11632)); add(t6275, Value((num(w1_11631) * u_11634))); }), add(b_11627, h4_11629)}), listed({({ Value t6276 = add(a2_11626, Value(e_11632)); add(t6276, Value((num(w1_11631) * v_11635))); }), add(b_11627, h4_11629)}), listed({add(a2_11626, Value((num(w_11628) * v_11635))), b_11627})});
}
// at19 38228
Value f441(Value g_11643, double u_11644) { Globals& G = *now_; 
double j_11645 = ({ double t6283 = (num(lengthOf(g_11643, SITE(3778))) - 2.0); Jmin(t6283, double(i32((u_11644 * (num(lengthOf(g_11643, SITE(3779))) - 1.0))) | i32(0.0))); }); double v_11646 = ((u_11644 * (num(lengthOf(g_11643, SITE(3780))) - 1.0)) - j_11645);
return listed({({ const Value t6284[] = {element(element(g_11643, j_11645), 0.0), element(element(g_11643, (j_11645 + 1.0)), 0.0), Value(v_11646)}; call(G.mix3_265, undefined, t6284, uint32_t(3)); }), ({ const Value t6285[] = {element(element(g_11643, j_11645), 1.0), element(element(g_11643, (j_11645 + 1.0)), 1.0), Value(v_11646)}; call(G.mix3_265, undefined, t6285, uint32_t(3)); })});
}
// cover 38422
bool f453(Value K2_11776, Value z_11777, Value i0_11778, Value N8_11779, Value x02_11780, Value dx_11781, Value SP_11782, Value Y_11783, Value col_11784, Value share9_11785, double al_11786) { Globals& G = *now_; if (missing(al_11786)) al_11786 = 1.0; 
const Value t6599 = K2_11776; needObject(t6599); Value c2_11787 = get(t6599, NM(186), SITE(3942)); Value css12_11788 = get(t6599, NM(479), SITE(3943)); Value q2_11789 = ({ const Value t6600 = K2_11776; ({ const Value t6601[] = {z_11777, ({ const Value t6602 = K2_11776; ({ const Value t6603[] = {({ const Value t6604 = get(K2_11776, NM(207), SITE(3944)); ({ const Value t6605[] = {col_11784}; invoke(t6604, NM(193), SITE(3945), t6605, uint32_t(1)); }); }), Value(0.8)}; invoke(t6602, NM(512), SITE(3946), t6603, uint32_t(2)); }); })}; invoke(t6600, NM(372), SITE(3947), t6601, uint32_t(2)); }); }); Value g_11790 = ({ const Value t6606 = c2_11787; ({ const Value t6607[] = {x02_11780, Value(0.0), add(x02_11780, Value(((num(N8_11779) - 1.0) * num(SP_11782)))), Value(0.0)}; invoke(t6606, NM(301), SITE(3948), t6607, uint32_t(4)); }); });
double any2_11791 = 0.0;
{ double e_11792 = 0.0;
for (; (e_11792 <= 12.0); (e_11792 = (e_11792 + 1.0))) {
{
Value v_11793 = ({ const Value t6609[] = {({ const Value t6610[] = {Value((num(add(i0_11778, Value(({ double t6611 = (e_11792 / 12.0); (t6611 * (num(N8_11779) - 1.0)); })))) * num(dx_11781)))}; call(share9_11785, undefined, t6610, uint32_t(1)); })}; call(G.clamp4_264, undefined, t6609, uint32_t(1)); });
(void)(any2_11791 = Jmax(any2_11791, num(v_11793)));
(void)({ const Value t6612 = g_11790; ({ const Value t6613[] = {Value((e_11792 / 12.0)), ({ const Value t6614[] = {q2_11789, Value((num(v_11793) * al_11786))}; call(css12_11788, undefined, t6614, uint32_t(2)); })}; invoke(t6612, NM(45), SITE(3949), t6613, uint32_t(2)); }); });
}
} }
if ((any2_11791 < 0.01)) {
return false;
}
(void)({ const Value t6615 = c2_11787; invoke(t6615, NM(119), SITE(3950), nullptr, uint32_t(0)); });
{ double i_11794 = 0.0;
for (; less(Value(i_11794), N8_11779, 0); (i_11794 = (i_11794 + 1.0))) {
(void)({ const Value t6617 = c2_11787; ({ const Value t6618[] = {add(x02_11780, Value((i_11794 * num(SP_11782)))), element(Y_11783, i_11794)}; invoke(t6617, NM(276), SITE(3951), t6618, uint32_t(2)); }); });
} }
(void)({ const Value t6619 = c2_11787; ({ const Value t6620[] = {add(x02_11780, Value(((num(N8_11779) - 1.0) * num(SP_11782)))), add(get(K2_11776, NM(521), SITE(3952)), Value(2.0))}; invoke(t6619, NM(276), SITE(3953), t6620, uint32_t(2)); }); });
(void)({ const Value t6621 = c2_11787; ({ const Value t6622[] = {x02_11780, add(get(K2_11776, NM(521), SITE(3954)), Value(2.0))}; invoke(t6621, NM(276), SITE(3955), t6622, uint32_t(2)); }); });
(void)({ const Value t6623 = c2_11787; invoke(t6623, NM(277), SITE(3956), nullptr, uint32_t(0)); });
(void)({ const Value t6624 = g_11790; set(c2_11787, NM(27), t6624, SITE(3957)); t6624; });
(void)({ const Value t6625 = c2_11787; invoke(t6625, NM(204), SITE(3958), nullptr, uint32_t(0)); });
return true;
}
// function 47570
Value w619(const Call& c) { (void)c;     Value i_13126 = c[0]; 
return Value(less(get(i_13126, NM(103), SITE(5795)), Value(4000.0), 1));
}
// run9 47670
double f627(Value h4_13281, Value V5_13277, Value R6_13202) { 
return Jmax(900.0, ({ double t9988 = (1.5 * std::fabs((num(h4_13281) - num(V5_13277)))); (t9988 / ((num(get(R6_13202, NM(130), SITE(6116))) / 100.0) * 0.7)); }));
}
// open_ 47898
Value f662(Value sights9_13255, Value seen4_13254, Box* x2_13437, Value was_13256, Value put__13257) { 
Value l_13444 = ({ const Value t10163 = sights9_13255; ({ const Value t10164[] = {Value(function(w663, "", 1, {seen4_13254, Value(reinterpret_cast<uint64_t>(x2_13437), 0), put__13257}, 2))}; invoke(t10163, NM(70), SITE(6205), t10164, uint32_t(1)); }); }); Value n4_13445 = ({ const Value t10165 = l_13444; ({ const Value t10166[] = {Value(function(w664, "", 1, {was_13256}, 2))}; invoke(t10165, NM(70), SITE(6206), t10166, uint32_t(1)); }); });
return (truthy(lengthOf(n4_13445, SITE(6207))) ? n4_13445 : l_13444);
}
// function 48154
Value w762(const Call& c) { (void)c;     Value R6_13754 = c[0]; 
return get(R6_13754, NM(505), SITE(6546));
}
// poolsIn 49369
Value f834(Value w_14227, double a2_14228, Value b_14229) { Globals& G = *now_; 
Value out10_14230 = Value(array()); double G23_14231 = 11.0;
if (truthy(({ const bool t11150 = equal(get(get(w_14227, NM(104), SITE(6981)), NM(80), SITE(6982)), TX(191)); t11150 ? Value(t11150) : get(w_14227, NM(457), SITE(6983)); }))) {
return out10_14230;
}
Value built3_14232 = f378(w_14227, Value((a2_14228 - 40.0)), add(b_14229, Value(40.0))); Value stops2_14233 = ({ const Value t11153 = ({ const Value t11151 = w_14227; ({ const Value t11152[] = {Value((a2_14228 - 200.0)), add(b_14229, Value(200.0))}; invoke(t11151, NM(100), SITE(6984), t11152, uint32_t(2)); }); }); ({ const Value t11154[] = {Value(function(w835, "", 1, {}, 2))}; invoke(t11153, NM(70), SITE(6985), t11154, uint32_t(1)); }); });
{ Box* i_14235 = box(Value(std::floor((a2_14228 / G23_14231))));
for (bool t11155 = false;; t11155 = true) { if (t11155) { i_14235 = box(i_14235->v); (i_14235->v = Value((num(i_14235->v) + 1.0)));
 } if (!({ Value t11156 = i_14235->v; less(t11156, Value(std::ceil((num(b_14229) / G23_14231))), 2); })) break;
{
double X_14236 = (num(i_14235->v) * G23_14231); Value c2_14237 = ({ const Value t11157 = w_14227; ({ const Value t11158[] = {Value(X_14236)}; invoke(t11157, NM(455), SITE(6986), t11158, uint32_t(1)); }); });
if ((!truthy(({ Value t11160; t11160 = ({ const Value t11161 = get(c2_14237, NM(329), SITE(6987)); if (t11161.none()) goto L11159; get(t11161, NM(462), SITE(6988)); }); L11159: t11160; })) || (X_14236 < 0.0))) {
continue;
}
Value T6_14238 = ({ const Value t11162[] = {c2_14237}; call(G.townOf_1555, undefined, t11162, uint32_t(1)); });
if (truthy(({ const Value t11163 = T6_14238; !truthy(t11163) ? t11163 : Value((less(Value(X_14236), add(get(T6_14238, NM(103), SITE(6989)), Value(8.0)), 0) || (X_14236 > (num(get(T6_14238, NM(101), SITE(6990))) - 8.0)))); }))) {
continue;
}
Value g_14239 = ({ const Value t11164[] = {w_14227, Value(X_14236)}; call(G.glowOf2_1549, undefined, t11164, uint32_t(2)); }); Value S44_14240 = ({ const Value t11165 = w_14227; ({ const Value t11166[] = {Value(X_14236)}; invoke(t11165, NM(661), SITE(6991), t11166, uint32_t(1)); }); });
for (Walk t11167(listed({Value((-1.0)), Value(1.0)})); t11167.next();) { Value side8_14241 = t11167.now();
{

if (truthy(({ const bool t11176 = (({ Value t11168 = f836(0.0, w_14227, side8_14241, i_14235); less(t11168, Value((0.35 + (0.6 * num(g_14239)))), 1); }) || !truthy(({ const Value t11169 = built3_14232; ({ const Value t11170[] = {Value(function(w837, "", 1, {Value(X_14236)}, 2))}; invoke(t11169, NM(73), SITE(6992), t11170, uint32_t(1)); }); }))); t11176 ? Value(t11176) : ({ const bool t11175 = less(side8_14241, Value(0.0), 1); !t11175 ? Value(t11175) : ({ const Value t11174 = ({ const Value t11171[] = {w_14227, Value((X_14236 - 8.0)), Value((X_14236 + 8.0))}; call(G.placeNear_1553, undefined, t11171, uint32_t(3)); }); truthy(t11174) ? t11174 : ({ const Value t11172 = stops2_14233; ({ const Value t11173[] = {Value(function(w838, "", 1, {Value(X_14236)}, 2))}; invoke(t11172, NM(73), SITE(6993), t11173, uint32_t(1)); }); }); }); }); }))) {
continue;
}
double kerb2_14243 = (less(side8_14241, Value(0.0), 0) ? (num(({ const Value t11177[] = {S44_14240}; call(G.farOf_299, undefined, t11177, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t11178[] = {S44_14240}; call(G.nearOf_298, undefined, t11178, uint32_t(1)); }))));
(void)({ const Value t11179 = out10_14230; ({ const Value t11180[] = {made(SHAPE(129), {Value((X_14236 + ((G23_14231 * (num(f836(1.0, w_14227, side8_14241, i_14235)) - 0.5)) * 0.7))), Value((num(side8_14241) * ((kerb2_14243 + 5.2) + (2.6 * num(f836(2.0, w_14227, side8_14241, i_14235)))))), Value((6.0 + (5.0 * num(f836(3.0, w_14227, side8_14241, i_14235))))), Value((5.4 + (3.0 * num(f836(4.0, w_14227, side8_14241, i_14235))))), ((less(g_14239, Value(1.0), 3) && less(f836(5.0, w_14227, side8_14241, i_14235), Value(0.55), 0)) ? ({ Value t11181 = G.NEON_1556; element(t11181, double(i32((num(f836(6.0, w_14227, side8_14241, i_14235)) * 6.0)) | i32(0.0))); }) : ({ Value t11182 = G.WARM7_1557; element(t11182, double(i32((num(f836(6.0, w_14227, side8_14241, i_14235)) * 3.0)) | i32(0.0))); })), Value(({ double t11183 = (0.3 + (0.3 * num(f836(7.0, w_14227, side8_14241, i_14235)))); (t11183 * (0.4 + (0.6 * num(g_14239)))); }))})}; invoke(t11179, NM(2), SITE(6994), t11180, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_14235->v), 2.0) == 0.0)) {
(void)({ const Value t11184 = out10_14230; ({ const Value t11185[] = {made(SHAPE(129), {Value(X_14236), Value(((({ Value t11188 = ({ const Value t11186[] = {S44_14240}; call(G.nearOf_298, undefined, t11186, uint32_t(1)); }); (num(t11188) - num(({ const Value t11187[] = {S44_14240}; call(G.farOf_299, undefined, t11187, uint32_t(1)); }))); }) / 2.0) + 1.0)), Value(25.0), Value(((({ Value t11191 = ({ const Value t11189[] = {S44_14240}; call(G.farOf_299, undefined, t11189, uint32_t(1)); }); (num(t11191) - num(({ const Value t11190[] = {S44_14240}; call(G.nearOf_298, undefined, t11190, uint32_t(1)); }))); }) / 2.0) + 9.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value((0.1 + (0.13 * num(g_14239))))})}; invoke(t11184, NM(2), SITE(6995), t11185, uint32_t(1)); }); });
}
}
} }
return out10_14230;
}
// light 50101
Value f856(Value cast2_14371, Value most2_14372) { 
double k_14373 = Jmin(1.0, (num(most2_14372) / num(get(cast2_14371, NM(85), SITE(7160))))); double x_14374 = (num(get(cast2_14371, NM(7), SITE(7161))) * k_14373); double z_14375 = (num(get(cast2_14371, NM(522), SITE(7162))) * k_14373); double l_14376 = ({ const double t11361 = Jhypot(x_14374, z_14375); truthy(t11361) ? t11361 : 1.0; });
return made(SHAPE(133), {Value(x_14374), Value(z_14375), Value(l_14376), Value(((-z_14375) / l_14376)), Value((x_14374 / l_14376)), Value(((Jround((std::atan2(x_14374, z_14375) * 20.0)) * 1000.0) + Jround((l_14376 * 4.0))))});
}
// follow2 52786
Value f916(Value T6_14956, Value o_14957, Value dt_14958) { Globals& G = *now_; 
Value p_14959 = ({ const Value t12722[] = {o_14957}; call(G.partsOf_1745, undefined, t12722, uint32_t(1)); }); double y_14960 = (-(num(({ const Value t12723 = get(T6_14956, NM(4), SITE(8256)); ({ const Value t12724[] = {get(o_14957, NM(103), SITE(8257)), get(o_14957, NM(81), SITE(8258)), get(o_14957, NM(370), SITE(8259))}; invoke(t12723, NM(522), SITE(8260), t12724, uint32_t(3)); }); })) - 30.0));
(void)({ Value t12734 = ({ const Value t12726 = o_14957; Value t12725 = get(t12726, NM(639), SITE(8261)); if (!truthy(t12725)) { t12725 = Value(object()); set(t12726, NM(639), t12725, SITE(8262)); } t12725; }); Value t12735 = get(o_14957, NM(103), SITE(8263)); Value t12736 = get(o_14957, NM(370), SITE(8264)); double t12737 = (0.28 * num((truthy(p_14959) ? get(element(p_14959, 0.0), NM(85), SITE(8265)) : get(o_14957, NM(85), SITE(8266))))); Value t12738 = ({ const Value t12727[] = {o_14957}; call(G.two5_1615, undefined, t12727, uint32_t(1)); }); Value t12739 = ({ const Value t12731 = ({ Value t12729; t12729 = ({ const Value t12730 = p_14959; if (t12730.none()) goto L12728; element(t12730, 1.0); }); L12728: t12729; }); truthy(t12731) ? t12731 : null; }); f915(t12734, t12735, Value(y_14960), t12736, t12737, dt_14958, 0.0, Value(0.0), t12738, t12739, (truthy(({ const Value t12733[] = {o_14957}; call(G.two5_1615, undefined, t12733, uint32_t(1)); })) ? ({ const Value t12732 = get(o_14957, NM(804), SITE(8267)); truthy(t12732) ? t12732 : Value(0.0); }) : null)); });
return get(o_14957, NM(639), SITE(8268));
}
// at19 56339
double f936(double k_15133, Value K2_15037, Value row9_15040, double i0_15041, Value j_15123, Value side8_15118, double g_15054) { 
return ({ Value t13220 = get(K2_15037, NM(867), SITE(8633)); (num(t13220) - (({ Value t13219 = ({ const Value t13216 = row9_15040; ({ const Value t13217[] = {({ Value t13218 = add(Value(i0_15041), j_15123); add(t13218, Value((num(side8_15118) * k_15133))); })}; invoke(t13216, NM(81), SITE(8634), t13217, uint32_t(1)); }); }); (num(t13219) - num(get(K2_15037, NM(868), SITE(8635)))); }) * g_15054)); });
}
// high 56466
double f938(double a2_15193, double b_15194, double v_15195, Value gap3_15196) { Globals& G = *now_; if (missing(gap3_15196)) gap3_15196 = Value(0.55); 
if ((a2_15193 < 2.0)) {
return 0.0;
}
Value w_15197 = add(add(gap3_15196, Value(0.9)), Value((0.1 * a2_15193))); double u_15198 = Jmax(0.0, (v_15195 - (0.035 * a2_15193)));
return (({ double t13231 = (num(({ const Value t13230[] = {Value(a2_15193), Value(2.0), Value(34.0)}; call(G.ease_267, undefined, t13230, uint32_t(3)); })) * std::exp(((-Jmax(0.0, (a2_15193 - 34.0))) / 95.0))); (t13231 * std::exp((((-b_15194) * b_15194) / (num(w_15197) * num(w_15197))))); }) * std::exp((((-u_15198) * u_15198) / (0.3 + ((0.0016 * a2_15193) * a2_15193)))));
}
// ground3 56569
Value f943(Value a2_15263, Value b_15264, Value z0_15265, Value z1_15266, double dz_15267, Value tint4_15268) { Globals& G = *now_; 
double q2_15269 = (std::floor((dz_15267 * 2.0)) / 2.0); double k_15270 = ((dz_15267 - q2_15269) * 2.0);
(void)({ const Value t13332[] = {tint4_15268}; call(G.toned_1854, undefined, t13332, uint32_t(1)); });

return ((k_15270 < 0.01) ? listed({f944(q2_15269, 1.0, z0_15265, z1_15266, a2_15263, b_15264, tint4_15268, dz_15267)}) : ((k_15270 > 0.99) ? listed({f944((q2_15269 + 0.5), 1.0, z0_15265, z1_15266, a2_15263, b_15264, tint4_15268, dz_15267)}) : listed({f944(q2_15269, (1.0 - k_15270), z0_15265, z1_15266, a2_15263, b_15264, tint4_15268, dz_15267), f944((q2_15269 + 0.5), k_15270, z0_15265, z1_15266, a2_15263, b_15264, tint4_15268, dz_15267)})));
}
// figure2 57416
Value f951(Value c2_15320, Value x_15321, Value y_15322, Value m3_15323, Value o_15324) { Globals& G = *now_; if (missing(o_15324)) o_15324 = Value(object()); 
Value k_15325 = ({ const Value t13374 = get(o_15324, NM(152), SITE(8688)); truthy(t13374) ? t13374 : Value(1.0); }); double M7_15326 = (num(m3_15323) * num(k_15325)); double w_15327 = (1.0 / M7_15326); Value t_15328 = ({ const Value t13376 = ({ const Value t13375 = get(o_15324, NM(174), SITE(8689)); !t13375.none() ? t13375 : get(o_15324, NM(507), SITE(8690)); }); !t13376.none() ? t13376 : Value(0.0); }); Value tint4_15329 = ({ const Value t13377 = get(o_15324, NM(168), SITE(8691)); truthy(t13377) ? t13377 : Value(function(w952, "", 1, {}, 2)); }); Value line10_15330 = ({ const Value t13378 = get(o_15324, NM(49), SITE(8692)); truthy(t13378) ? t13378 : TX(648); }); bool going2_15331 = ({ Value t13379 = get(o_15324, NM(784), SITE(8693)); !equal(t13379, ({ 0.0; undefined; })); }); Value P15_15332 = ({ Obj* t13380 = object(3); copyInto(t13380, ({ const Value t13383 = ({ const Value t13382 = ({ Value t13381 = G.POSES_1902; element(t13381, get(o_15324, NM(361), SITE(8694))); }); truthy(t13382) ? t13382 : get(G.POSES_1902, NM(886), SITE(8695)); }); ({ const Value t13384[] = {t_15328, o_15324}; call(t13383, undefined, t13384, uint32_t(2)); }); })); copyInto(t13380, (truthy(get(o_15324, NM(737), SITE(8698))) ? made(SHAPE(161), {get(o_15324, NM(737), SITE(8696)), get(o_15324, NM(737), SITE(8697))}) : Value(0.0))); copyInto(t13380, get(o_15324, NM(887), SITE(8699))); Value{t13380}; }); bool big4_15333 = (M7_15326 > 9.0);
if (going2_15331) {
{
Value a2_15371 = get(o_15324, NM(784), SITE(8700)); Value s2_15372 = ({ const Value t13385[] = {a2_15371}; call(G.sin3_1887, undefined, t13385, uint32_t(1)); }); double run9_15373 = (truthy(get(o_15324, NM(563), SITE(8701))) ? 1.0 : 0.0);

(void)({ const Value t13386 = listed({f953(a2_15371, run9_15373), f953(add(a2_15371, G.PI3_1892), run9_15373)}); set(P15_15332, NM(116), t13386, SITE(8702)); t13386; });
(void)({ const double t13390 = (({ Value t13389 = ({ const Value t13387 = get(o_15324, NM(888), SITE(8703)); truthy(t13387) ? t13387 : Value(0.9); }); (num(t13389) - (0.02 * num(({ const Value t13388[] = {s2_15372}; call(G.abs2_1889, undefined, t13388, uint32_t(1)); })))); }) - (truthy(run9_15373) ? 0.04 : 0.0)); set(P15_15332, NM(140), Value(t13390), SITE(8704)); t13390; });
(void)({ const double t13393 = (truthy(run9_15373) ? (0.06 * num(({ const Value t13391[] = {({ const Value t13392[] = {a2_15371}; call(G.cos2_1888, undefined, t13392, uint32_t(1)); })}; call(G.abs2_1889, undefined, t13391, uint32_t(1)); }))) : 0.0); set(P15_15332, NM(145), Value(t13393), SITE(8705)); t13393; });
(void)({ const double t13394 = 0.0; set(P15_15332, NM(889), Value(t13394), SITE(8706)); t13394; });
(void)({ const double t13395 = 0.0; set(P15_15332, NM(212), Value(t13395), SITE(8707)); t13395; });
(void)({ const double t13396 = 0.0; set(P15_15332, NM(158), Value(t13396), SITE(8708)); t13396; });
if (!truthy(get(o_15324, NM(400), SITE(8709)))) {
{
(void)({ const Value t13398 = (truthy(run9_15373) ? listed({Value((0.18 - (0.2 * num(s2_15372)))), Value(((-0.22) + (0.08 * num(s2_15372))))}) : listed({Value(((-0.02) - (num(s2_15372) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t13397[] = {s2_15372}; call(G.abs2_1889, undefined, t13397, uint32_t(1)); })))))})); set(P15_15332, NM(329), t13398, SITE(8710)); t13398; });
(void)({ const Value t13400 = (truthy(run9_15373) ? listed({Value((0.14 + (0.2 * num(s2_15372)))), Value(((-0.22) - (0.08 * num(s2_15372))))}) : listed({Value((0.02 + (num(s2_15372) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t13399[] = {s2_15372}; call(G.abs2_1889, undefined, t13399, uint32_t(1)); })))))})); set(P15_15332, NM(207), t13400, SITE(8711)); t13400; });
(void)({ const double t13401 = (truthy(run9_15373) ? 0.24 : 0.05); set(P15_15332, NM(245), Value(t13401), SITE(8712)); t13401; });
(void)({ const double t13402 = 0.0; set(P15_15332, NM(860), Value(t13402), SITE(8713)); t13402; });
}
} else {
(void)({ const double t13404 = ((num(({ const Value t13403 = get(P15_15332, NM(245), SITE(8714)); truthy(t13403) ? t13403 : Value(0.0); })) * 0.6) + 0.04); set(P15_15332, NM(245), Value(t13404), SITE(8715)); t13404; });
}
(void)({ const double t13405 = 0.0; set(P15_15332, NM(7), Value(t13405), SITE(8716)); t13405; });
if (truthy(get(o_15324, NM(890), SITE(8717)))) {
(void)({ const Value t13406 = P15_15332; const Value t13408 = get(t13406, NM(245), SITE(8718)); const Value t13409 = add(t13408, Value((0.1 * num(({ const Value t13410[] = {Value(0.0), s2_15372}; call(G.max3_1890, undefined, t13410, uint32_t(2)); }))))); set(t13406, NM(245), t13409, SITE(8719)); t13409; });
}
if (truthy(get(o_15324, NM(891), SITE(8720)))) {
(void)({ const Value t13411 = P15_15332; const Value t13413 = get(t13411, NM(145), SITE(8721)); const Value t13414 = add(t13413, Value((((truthy(run9_15373) ? 0.2 : 0.11) * num(s2_15372)) * num(s2_15372)))); set(t13411, NM(145), t13414, SITE(8722)); t13414; });
}
}
}
if (truthy(({ const Value t13416 = ({ const Value t13415 = get(o_15324, NM(584), SITE(8723)); !truthy(t13415) ? t13415 : Value(!truthy(get(P15_15332, NM(212), SITE(8724)))); }); !truthy(t13416) ? t13416 : Value(!truthy(get(P15_15332, NM(889), SITE(8725)))); }))) {
{
(void)({ const Value t13419 = ({ Value t13418 = ({ const Value t13417 = get(P15_15332, NM(245), SITE(8726)); truthy(t13417) ? t13417 : Value(0.0); }); add(t13418, Value((0.15 * num(get(o_15324, NM(584), SITE(8727)))))); }); set(P15_15332, NM(245), t13419, SITE(8728)); t13419; });
(void)({ const double t13422 = ({ Value t13421 = ({ const Value t13420 = get(P15_15332, NM(860), SITE(8729)); truthy(t13420) ? t13420 : Value(0.0); }); (num(t13421) - (0.04 * num(get(o_15324, NM(584), SITE(8730))))); }); set(P15_15332, NM(860), Value(t13422), SITE(8731)); t13422; });
if (less(({ const Value t13423 = get(P15_15332, NM(140), SITE(8732)); !t13423.none() ? t13423 : Value(0.9); }), Value(0.7), 1)) {
{
(void)({ const double t13426 = ({ Value t13425 = ({ const Value t13424 = get(P15_15332, NM(140), SITE(8733)); !t13424.none() ? t13424 : Value(0.9); }); (num(t13425) - (0.04 * num(get(o_15324, NM(584), SITE(8734))))); }); set(P15_15332, NM(140), Value(t13426), SITE(8735)); t13426; });
(void)({ const double t13429 = ({ Value t13428 = ({ const Value t13427 = get(P15_15332, NM(7), SITE(8736)); truthy(t13427) ? t13427 : Value(0.0); }); (num(t13428) - (0.05 * num(get(o_15324, NM(584), SITE(8737))))); }); set(P15_15332, NM(7), Value(t13429), SITE(8738)); t13429; });
}
}
}
}
if (truthy(({ const Value t13434 = ({ const Value t13433 = ({ const Value t13432 = ({ const Value t13430 = G.DRINK_1906; ({ const Value t13431[] = {get(o_15324, NM(84), SITE(8739))}; invoke(t13430, NM(84), SITE(8740), t13431, uint32_t(1)); }); }); !truthy(t13432) ? t13432 : Value(!truthy(get(o_15324, NM(400), SITE(8741)))); }); !truthy(t13433) ? t13433 : Value(!truthy(get(o_15324, NM(887), SITE(8742)))); }); !truthy(t13434) ? t13434 : Value(less(element(get(P15_15332, NM(329), SITE(8743)), 1.0), Value((-0.42)), 0)); }))) {
(void)({ const Value t13436 = listed({Value(0.27), Value(((-0.28) + (going2_15331 ? (0.02 * num(({ const Value t13435[] = {Value((num(get(o_15324, NM(784), SITE(8744))) * 2.0))}; call(G.sin3_1887, undefined, t13435, uint32_t(1)); }))) : 0.0)))}); set(P15_15332, NM(329), t13436, SITE(8745)); t13436; });
}
if (truthy(get(o_15324, NM(183), SITE(8746)))) {
(void)({ const Value t13437 = get(o_15324, NM(183), SITE(8747)); set(P15_15332, NM(329), t13437, SITE(8748)); t13437; });
}
if (truthy(get(o_15324, NM(892), SITE(8749)))) {
(void)({ const Value t13438 = get(o_15324, NM(892), SITE(8750)); set(P15_15332, NM(207), t13438, SITE(8751)); t13438; });
}
Value h4_15334 = ({ const Value t13439 = get(P15_15332, NM(140), SITE(8752)); !t13439.none() ? t13439 : Value(0.9); }); Value hx7_15335 = ({ const Value t13440 = get(P15_15332, NM(7), SITE(8753)); truthy(t13440) ? t13440 : Value(0.0); }); Value lean6_15336 = ({ const Value t13441 = get(P15_15332, NM(245), SITE(8754)); truthy(t13441) ? t13441 : Value(0.0); }); Value ls_15337 = ({ const Value t13442[] = {lean6_15336}; call(G.sin3_1887, undefined, t13442, uint32_t(1)); }); Value lc_15338 = ({ const Value t13443[] = {lean6_15336}; call(G.cos2_1888, undefined, t13443, uint32_t(1)); }); Value hip_15339 = listed({hx7_15335, h4_15334}); Value S44_15340 = listed({add(hx7_15335, Value((num(ls_15337) * 0.52))), add(h4_15334, Value((num(lc_15338) * 0.52)))}); Value tr_15342 = ({ const Value t13444[] = {({ const Value t13445 = get(o_15324, NM(258), SITE(8755)); truthy(t13445) ? t13445 : TX(536); })}; call(tint4_15329, undefined, t13444, uint32_t(1)); }); Value tp_15343 = ({ const Value t13446[] = {({ const Value t13447 = get(o_15324, NM(588), SITE(8756)); truthy(t13447) ? t13447 : TX(779); })}; call(tint4_15329, undefined, t13446, uint32_t(1)); }); Value skin4_15344 = ({ const Value t13449 = ({ const Value t13448 = get(o_15324, NM(169), SITE(8757)); truthy(t13448) ? t13448 : tint4_15329; }); ({ const Value t13450[] = {({ const Value t13451 = get(o_15324, NM(284), SITE(8758)); truthy(t13451) ? t13451 : TX(374); })}; call(t13449, undefined, t13450, uint32_t(1)); }); }); Value shoe_15345 = ({ const Value t13452[] = {({ const Value t13453 = get(o_15324, NM(273), SITE(8759)); truthy(t13453) ? t13453 : TX(639); })}; call(tint4_15329, undefined, t13452, uint32_t(1)); });
(void)({ const Value t13454 = c2_15320; invoke(t13454, NM(35), SITE(8760), nullptr, uint32_t(0)); });
(void)({ const Value t13455 = c2_15320; ({ const Value t13456[] = {x_15321, y_15322}; invoke(t13455, NM(187), SITE(8761), t13456, uint32_t(2)); }); });
(void)({ const Value t13457 = c2_15320; ({ const Value t13458[] = {Value((num(({ const Value t13459 = get(o_15324, NM(370), SITE(8762)); truthy(t13459) ? t13459 : Value(1.0); })) * M7_15326)), Value((-M7_15326))}; invoke(t13457, NM(188), SITE(8763), t13458, uint32_t(2)); }); });
if (truthy(({ const Value t13461 = ({ const Value t13460 = get(P15_15332, NM(145), SITE(8764)); truthy(t13460) ? t13460 : get(P15_15332, NM(8), SITE(8765)); }); truthy(t13461) ? t13461 : get(o_15324, NM(893), SITE(8766)); }))) {
(void)({ const Value t13462 = c2_15320; ({ const Value t13463[] = {Value(0.0), ({ Value t13468 = ({ Value t13466 = ({ const Value t13464 = get(P15_15332, NM(145), SITE(8767)); truthy(t13464) ? t13464 : Value(0.0); }); add(t13466, ({ const Value t13465 = get(P15_15332, NM(8), SITE(8768)); truthy(t13465) ? t13465 : Value(0.0); })); }); add(t13468, Value((num(({ const Value t13467 = get(o_15324, NM(893), SITE(8769)); truthy(t13467) ? t13467 : Value(0.0); })) / num(k_15325)))); })}; invoke(t13462, NM(187), SITE(8770), t13463, uint32_t(2)); }); });
}
if (truthy(get(P15_15332, NM(889), SITE(8771)))) {
{
(void)({ const Value t13469 = c2_15320; ({ const Value t13470[] = {Value(0.0), h4_15334}; invoke(t13469, NM(187), SITE(8772), t13470, uint32_t(2)); }); });
(void)({ const Value t13471 = c2_15320; ({ const Value t13472[] = {Value((-num(get(P15_15332, NM(889), SITE(8773)))))}; invoke(t13471, NM(279), SITE(8774), t13472, uint32_t(1)); }); });
(void)({ const Value t13473 = c2_15320; ({ const Value t13474[] = {Value(0.0), Value((-num(h4_15334)))}; invoke(t13473, NM(187), SITE(8775), t13474, uint32_t(2)); }); });
}
}
(void)({ const Value t13476 = ({ const Value t13475 = TX(225); set(c2_15320, NM(303), t13475, SITE(8776)); t13475; }); set(c2_15320, NM(325), t13476, SITE(8777)); t13476; });
Box* few2_15346 = box(Value(((M7_15326 < 14.0) && !truthy(get(o_15324, NM(891), SITE(8778))))));
Value got_15347 = Value(array());
Value bone2_15350 = Value(function(w962, "bone2", 3, {Value(reinterpret_cast<uint64_t>(few2_15346), 0), got_15347, c2_15320, Value(big4_15333), line10_15330, Value(w_15327)}, 2));

Value area6_15352 = Value(function(w966, "area6", 2, {c2_15320, Value(big4_15333), line10_15330, Value(w_15327), got_15347}, 2)); Value disc2_15353 = Value(function(w968, "disc2", 4, {Value(reinterpret_cast<uint64_t>(few2_15346), 0), got_15347, c2_15320, Value(big4_15333), line10_15330, Value(w_15327)}, 2));
Value kit5_15354 = made(SHAPE(162), {c2_15320, Value(w_15327), t_15328, tint4_15329, line10_15330, bone2_15350, area6_15352, disc2_15353, S44_15340, hip_15339, lean6_15336, o_15324, P15_15332, ({ const Value t13477 = get(o_15324, NM(507), SITE(8779)); truthy(t13477) ? t13477 : Value(0.0); })}); Value fat_15355 = ({ const Value t13478 = get(o_15324, NM(787), SITE(8780)); truthy(t13478) ? t13478 : Value(0.0); }); Value f3_15356 = ({ const Value t13479 = get(P15_15332, NM(116), SITE(8781)); truthy(t13479) ? t13479 : listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}); }); Value shorts_15357 = get(o_15324, NM(590), SITE(8782));

Value R6_15359 = ({ Value t13480 = get(P15_15332, NM(329), SITE(8783)); f954(t13480, G.D4_1900, S44_15340); }); Value L5_15360 = ({ Value t13481 = get(P15_15332, NM(207), SITE(8784)); f954(t13481, G.E_1901, S44_15340); }); Value sleeve2_15361 = (truthy(get(o_15324, NM(294), SITE(8785))) ? skin4_15344 : tp_15343);
if (truthy(({ const Value t13482 = get(o_15324, NM(790), SITE(8786)); !truthy(t13482) ? t13482 : get(o_15324, NM(891), SITE(8787)); }))) {
(void)({ Value t13485 = listed({listed({Value(({ double t13483 = (num(element(hip_15339, 0.0)) - 0.14); (t13483 + (num(ls_15337) * 0.1)); })), add(h4_15334, Value(0.17))}), listed({Value((num(element(S44_15340, 0.0)) - 0.15)), Value((num(element(S44_15340, 1.0)) - 0.07))})}); f962(t13485, Value(0.085), ({ const Value t13484[] = {get(o_15324, NM(790), SITE(8788))}; call(tint4_15329, undefined, t13484, uint32_t(1)); }), few2_15346, got_15347, c2_15320, big4_15333, line10_15330, w_15327); });
} else {
if (truthy(get(o_15324, NM(790), SITE(8789)))) {
(void)({ Value t13488 = listed({listed({Value(({ double t13486 = (num(element(hip_15339, 0.0)) - 0.17); (t13486 + (num(ls_15337) * 0.1)); })), add(h4_15334, Value(0.16))}), listed({Value((num(element(S44_15340, 0.0)) - 0.19)), Value((num(element(S44_15340, 1.0)) - 0.06))})}); f962(t13488, Value(0.2), ({ const Value t13487[] = {get(o_15324, NM(790), SITE(8790))}; call(tint4_15329, undefined, t13487, uint32_t(1)); }), few2_15346, got_15347, c2_15320, big4_15333, line10_15330, w_15327); });
}
}
if (truthy(get(o_15324, NM(895), SITE(8791)))) {
(void)({ Value t13492 = listed({listed({add(element(S44_15340, 0.0), Value(0.04)), add(element(S44_15340, 1.0), Value(0.05))}), listed({Value((num(element(S44_15340, 0.0)) - 0.12)), add(element(S44_15340, 1.0), Value(0.02))}), listed({Value(({ double t13490 = (num(element(S44_15340, 0.0)) - 0.34); (t13490 - (0.05 * num(({ const Value t13489[] = {Value((num(t_15328) * 6.0))}; call(G.sin3_1887, undefined, t13489, uint32_t(1)); })))); })), Value((num(h4_15334) - 0.3))}), listed({add(hx7_15335, Value(0.02)), Value((num(h4_15334) - 0.36))})}); f966(t13492, ({ const Value t13491[] = {get(o_15324, NM(895), SITE(8792))}; call(tint4_15329, undefined, t13491, uint32_t(1)); }), undefined, c2_15320, big4_15333, line10_15330, w_15327, got_15347); });
}
(void)f969(element(f3_15356, 1.0), Value(true), hx7_15335, h4_15334, P15_15332, going2_15331, bone2_15350, shorts_15357, o_15324, skin4_15344, tr_15342, big4_15333, tint4_15329, shoe_15345, few2_15346, got_15347, c2_15320, line10_15330, w_15327);
Value Lh_15363 = f970(L5_15360, Value(true), S44_15340, P15_15332, bone2_15350, o_15324, skin4_15344, sleeve2_15361, tp_15343, big4_15333, tint4_15329, M7_15326, disc2_15353, few2_15346, got_15347, c2_15320, line10_15330, w_15327);
if (truthy(get(o_15324, NM(896), SITE(8793)))) {
(void)f961(Value(function(w971, "", 0, {kit5_15354, o_15324, Lh_15363}, 2)), few2_15346, got_15347, c2_15320, big4_15333, w_15327, line10_15330);
}
(void)f969(element(f3_15356, 0.0), undefined, hx7_15335, h4_15334, P15_15332, going2_15331, bone2_15350, shorts_15357, o_15324, skin4_15344, tr_15342, big4_15333, tint4_15329, shoe_15345, few2_15346, got_15347, c2_15320, line10_15330, w_15327);
(void)({ Value t13493 = listed({listed({hx7_15335, add(h4_15334, Value(0.02))}), listed({element(S44_15340, 0.0), Value((num(element(S44_15340, 1.0)) - 0.04))})}); f962(t13493, Value((0.21 + (num(fat_15355) * 0.16))), tp_15343, few2_15346, got_15347, c2_15320, big4_15333, line10_15330, w_15327); });
if (less(fat_15355, Value(0.0), 1)) {
(void)({ Value t13494 = add(add(hx7_15335, Value((num(ls_15337) * 0.16))), Value(0.05)); Value t13495 = add(h4_15334, Value(0.16)); f968(t13494, t13495, Value((0.13 + (num(fat_15355) * 0.09))), tp_15343, Value(false), few2_15346, got_15347, c2_15320, big4_15333, line10_15330, w_15327); });
}
Value ts_15364 = (truthy(get(o_15324, NM(891), SITE(8795))) ? ({ const Value t13496[] = {get(o_15324, NM(897), SITE(8794))}; call(tint4_15329, undefined, t13496, uint32_t(1)); }) : tr_15342); Value U2_15365 = get(o_15324, NM(891), SITE(8796));
if (truthy(({ const Value t13497 = U2_15365; !truthy(t13497) ? t13497 : Value(big4_15333); }))) {
{
if (truthy(get(U2_15365, NM(898), SITE(8797)))) {
(void)({ Value t13501 = listed({listed({Value(({ Value t13498 = element(S44_15340, 0.0); (num(t13498) - (num(ls_15337) * 0.08)); })), Value(({ Value t13499 = element(S44_15340, 1.0); (num(t13499) - (0.1 * num(lc_15338))); }))}), listed({element(S44_15340, 0.0), Value((num(element(S44_15340, 1.0)) - 0.03))})}); double t13502 = (0.19 + (num(fat_15355) * 0.1)); f964(t13501, t13502, ({ const Value t13500[] = {get(U2_15365, NM(898), SITE(8798))}; call(tint4_15329, undefined, t13500, uint32_t(1)); }), c2_15320, w_15327); });
}
if (truthy(get(U2_15365, NM(899), SITE(8799)))) {
for (Walk t13503(listed({Value(0.16), Value(0.27), Value(0.38)})); t13503.next();) { Value e_15433 = t13503.now();
(void)f964(listed({listed({Value((num(add(hx7_15335, Value((num(ls_15337) * num(e_15433))))) - 0.09)), add(h4_15334, Value((num(lc_15338) * num(e_15433))))}), listed({add(add(hx7_15335, Value((num(ls_15337) * num(e_15433)))), Value(0.1)), add(h4_15334, Value((num(lc_15338) * num(e_15433))))})}), (0.7 * w_15327), line10_15330, c2_15320, w_15327);
}
}
if (truthy(get(U2_15365, NM(900), SITE(8800)))) {
(void)f964(listed({listed({Value((num(hx7_15335) - 0.1)), add(h4_15334, Value(0.02))}), listed({add(hx7_15335, Value(0.12)), add(h4_15334, Value(0.02))})}), 0.03, tr_15342, c2_15320, w_15327);
}
}
}
if (truthy(get(o_15324, NM(151), SITE(8801)))) {
{
double n4_15434 = (truthy(get(P15_15332, NM(212), SITE(8802))) ? 0.0 : 1.0); Value ft_15435 = ({ const Value t13504 = f3_15356; ({ const Value t13505[] = {Value(function(w972, "", 1, {}, 2))}; invoke(t13504, NM(16), SITE(8803), t13505, uint32_t(1)); }); }); Value l_15436 = get(o_15324, NM(151), SITE(8804));
if (less(h4_15334, Value(0.7), 0)) {
(void)f966(listed({listed({Value((num(hx7_15335) - 0.12)), add(h4_15334, Value(0.1))}), listed({add(hx7_15335, Value(0.1)), add(h4_15334, Value(0.1))}), listed({Value((num(({ Arr* t13506 = array(1); spread(t13506, ft_15435); const Value t13506r = call(G.max3_1890, undefined, t13506->a, uint32_t(t13506->n)); keep(t13506); t13506r; })) - 0.02)), Value((num(h4_15334) - 0.02))}), listed({Value((num(({ Arr* t13507 = array(1); spread(t13507, ft_15435); const Value t13507r = call(G.max3_1890, undefined, t13507->a, uint32_t(t13507->n)); keep(t13507); t13507r; })) - 0.02)), ({ const Value t13508[] = {Value(0.06), Value((num(h4_15334) - 0.34))}; call(G.max3_1890, undefined, t13508, uint32_t(2)); })}), listed({Value((num(hx7_15335) - 0.06)), Value((num(h4_15334) - 0.14))})}), ts_15364, undefined, c2_15320, big4_15333, line10_15330, w_15327, got_15347);
} else {
if (truthy(n4_15434)) {
(void)f966(listed({listed({Value((num(hx7_15335) - 0.1)), add(h4_15334, Value(0.1))}), listed({add(hx7_15335, Value(0.1)), add(h4_15334, Value(0.1))}), listed({({ const Value t13509[] = {add(hx7_15335, Value(0.12)), Value(((num(({ Arr* t13510 = array(1); spread(t13510, ft_15435); const Value t13510r = call(G.max3_1890, undefined, t13510->a, uint32_t(t13510->n)); keep(t13510); t13510r; })) * num(l_15436)) + 0.1))}; call(G.max3_1890, undefined, t13509, uint32_t(2)); }), Value((num(h4_15334) - (0.75 * num(l_15436))))}), listed({({ const Value t13511[] = {Value((num(hx7_15335) - 0.12)), Value(((num(({ Arr* t13512 = array(1); spread(t13512, ft_15435); const Value t13512r = call(G.min3_1891, undefined, t13512->a, uint32_t(t13512->n)); keep(t13512); t13512r; })) * num(l_15436)) - 0.1))}; call(G.min3_1891, undefined, t13511, uint32_t(2)); }), Value((num(h4_15334) - (0.75 * num(l_15436))))})}), ts_15364, undefined, c2_15320, big4_15333, line10_15330, w_15327, got_15347);
}
}
}
}
if (truthy(get(o_15324, NM(901), SITE(8805)))) {
{
(void)({ Value t13514 = listed({listed({add(hx7_15335, Value(0.01)), add(h4_15334, Value(0.14))}), listed({element(S44_15340, 0.0), Value((num(element(S44_15340, 1.0)) - 0.06))})}); double t13515 = (0.23 + (num(fat_15355) * 0.16)); f962(t13514, Value(t13515), ({ const Value t13513[] = {get(o_15324, NM(901), SITE(8806))}; call(tint4_15329, undefined, t13513, uint32_t(1)); }), few2_15346, got_15347, c2_15320, big4_15333, line10_15330, w_15327); });
(void)f955(got_15347, c2_15320, big4_15333, w_15327, line10_15330);
(void)({ const Value t13517 = ({ const Value t13516[] = {TX(780)}; call(tint4_15329, undefined, t13516, uint32_t(1)); }); set(c2_15320, NM(289), t13517, SITE(8807)); t13517; });
(void)({ const double t13518 = 0.03; set(c2_15320, NM(290), Value(t13518), SITE(8808)); t13518; });
(void)({ const Value t13519 = c2_15320; invoke(t13519, NM(119), SITE(8809), nullptr, uint32_t(0)); });
(void)({ const Value t13520 = c2_15320; ({ const Value t13521[] = {Value((num(hx7_15335) - 0.1)), add(h4_15334, Value(0.26))}; invoke(t13520, NM(326), SITE(8810), t13521, uint32_t(2)); }); });
(void)({ const Value t13522 = c2_15320; ({ const Value t13523[] = {add(hx7_15335, Value(0.13)), add(h4_15334, Value(0.26))}; invoke(t13522, NM(276), SITE(8811), t13523, uint32_t(2)); }); });
(void)({ const Value t13524 = c2_15320; invoke(t13524, NM(291), SITE(8812), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13526 = ({ const Value t13525 = get(o_15324, NM(902), SITE(8813)); !truthy(t13525) ? t13525 : Value(less(h4_15334, Value(0.7), 0)); }); !truthy(t13526) ? t13526 : Value(!truthy(get(P15_15332, NM(212), SITE(8814)))); }))) {
(void)({ Value t13528 = listed({listed({add(hx7_15335, Value(0.02)), add(h4_15334, Value(0.36))}), listed({add(hx7_15335, Value(0.13)), add(h4_15334, Value(0.34))}), listed({add(hx7_15335, Value(0.15)), add(h4_15334, Value(0.09))}), listed({add(hx7_15335, Value(0.38)), add(h4_15334, Value(0.07))}), listed({add(hx7_15335, Value(0.4)), Value((num(h4_15334) - 0.12))}), listed({add(hx7_15335, Value(0.05)), Value((num(h4_15334) - 0.02))})}); f966(t13528, ({ const Value t13527[] = {get(o_15324, NM(902), SITE(8815))}; call(tint4_15329, undefined, t13527, uint32_t(1)); }), undefined, c2_15320, big4_15333, line10_15330, w_15327, got_15347); });
} else {
if (truthy(get(o_15324, NM(902), SITE(8816)))) {
(void)({ Value t13531 = listed({listed({add(hx7_15335, Value(0.02)), add(h4_15334, Value(0.36))}), listed({add(hx7_15335, Value(0.13)), add(h4_15334, Value(0.34))}), listed({({ Value t13529 = add(hx7_15335, Value(0.15)); add(t13529, Value((less(element(element(f3_15356, 0.0), 0.0), Value(0.2), 1) ? 0.06 : 0.0))); }), Value((num(h4_15334) - 0.26))}), listed({add(hx7_15335, Value(0.02)), Value((num(h4_15334) - 0.28))})}); f966(t13531, ({ const Value t13530[] = {get(o_15324, NM(902), SITE(8817))}; call(tint4_15329, undefined, t13530, uint32_t(1)); }), undefined, c2_15320, big4_15333, line10_15330, w_15327, got_15347); });
}
}
if (truthy(get(o_15324, NM(138), SITE(8818)))) {
{
(void)f955(got_15347, c2_15320, big4_15333, w_15327, line10_15330);
(void)({ const Value t13533 = ({ const Value t13532[] = {get(o_15324, NM(138), SITE(8819))}; call(tint4_15329, undefined, t13532, uint32_t(1)); }); set(c2_15320, NM(289), t13533, SITE(8820)); t13533; });
(void)({ const double t13534 = 0.045; set(c2_15320, NM(290), Value(t13534), SITE(8821)); t13534; });
(void)({ const Value t13535 = c2_15320; invoke(t13535, NM(119), SITE(8822), nullptr, uint32_t(0)); });
(void)({ const Value t13536 = c2_15320; ({ const Value t13537[] = {Value((num(hx7_15335) - 0.1)), add(h4_15334, Value(0.03))}; invoke(t13536, NM(326), SITE(8823), t13537, uint32_t(2)); }); });
(void)({ const Value t13538 = c2_15320; ({ const Value t13539[] = {add(hx7_15335, Value(0.12)), add(h4_15334, Value(0.03))}; invoke(t13538, NM(276), SITE(8824), t13539, uint32_t(2)); }); });
(void)({ const Value t13540 = c2_15320; invoke(t13540, NM(291), SITE(8825), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15324, NM(903), SITE(8826)))) {
{
(void)f955(got_15347, c2_15320, big4_15333, w_15327, line10_15330);
(void)({ const Value t13542 = ({ const Value t13541[] = {get(o_15324, NM(903), SITE(8827))}; call(tint4_15329, undefined, t13541, uint32_t(1)); }); set(c2_15320, NM(289), t13542, SITE(8828)); t13542; });
(void)({ const double t13543 = 0.035; set(c2_15320, NM(290), Value(t13543), SITE(8829)); t13543; });
(void)({ const Value t13544 = c2_15320; invoke(t13544, NM(119), SITE(8830), nullptr, uint32_t(0)); });
(void)({ const Value t13545 = c2_15320; ({ const Value t13546[] = {add(element(S44_15340, 0.0), Value(0.09)), Value((num(element(S44_15340, 1.0)) - 0.06))}; invoke(t13545, NM(326), SITE(8831), t13546, uint32_t(2)); }); });
(void)({ const Value t13547 = c2_15320; ({ const Value t13548[] = {add(hx7_15335, Value(0.12)), add(h4_15334, Value(0.16))}; invoke(t13547, NM(276), SITE(8832), t13548, uint32_t(2)); }); });
(void)({ const Value t13549 = c2_15320; invoke(t13549, NM(291), SITE(8833), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15324, NM(904), SITE(8834)))) {
(void)({ Value t13551 = add(element(S44_15340, 0.0), Value(0.07)); double t13552 = (num(element(S44_15340, 1.0)) - 0.16); f968(t13551, Value(t13552), Value(0.028), ({ const Value t13550[] = {TX(781)}; call(tint4_15329, undefined, t13550, uint32_t(1)); }), Value(false), few2_15346, got_15347, c2_15320, big4_15333, line10_15330, w_15327); });
}
if ((((((M7_15326 > G.NEAR4_1905) && !truthy(U2_15365)) && !truthy(get(o_15324, NM(902), SITE(8835)))) && !truthy(get(o_15324, NM(901), SITE(8836)))) && !truthy(get(P15_15332, NM(212), SITE(8837))))) {
{
(void)f955(got_15347, c2_15320, big4_15333, w_15327, line10_15330);
double e_15439 = (0.105 + (num(fat_15355) * 0.08));
(void)f974(listed({f973(0.52, (-0.06), hx7_15335, ls_15337, lc_15338, h4_15334), f973(0.535, 0.07, hx7_15335, ls_15337, lc_15338, h4_15334)}), 0.055, tp_15343, c2_15320);
(void)f974(listed({f973(0.5, (-0.075), hx7_15335, ls_15337, lc_15338, h4_15334), f973(0.515, 0.085, hx7_15335, ls_15337, lc_15338, h4_15334)}), (0.8 * w_15327), line10_15330, c2_15320);
if (truthy(({ const Value t13553 = get(o_15324, NM(594), SITE(8838)); truthy(t13553) ? t13553 : get(o_15324, NM(294), SITE(8839)); }))) {
{
(void)f974(listed({f973(0.44, (e_15439 * 0.72), hx7_15335, ls_15337, lc_15338, h4_15334), f973(0.36, (e_15439 * 0.8), hx7_15335, ls_15337, lc_15338, h4_15334)}), (0.8 * w_15327), line10_15330, c2_15320);
}
} else {
{
(void)f974(listed({f973(0.51, (e_15439 * 0.55), hx7_15335, ls_15337, lc_15338, h4_15334), f973(0.02, (e_15439 * 0.72), hx7_15335, ls_15337, lc_15338, h4_15334)}), (0.9 * w_15327), line10_15330, c2_15320);
(void)f974(listed({f973(0.17, (-0.01), hx7_15335, ls_15337, lc_15338, h4_15334), f973(0.09, (e_15439 * 0.45), hx7_15335, ls_15337, lc_15338, h4_15334)}), (0.9 * w_15327), line10_15330, c2_15320);
}
}
if (!truthy(get(o_15324, NM(151), SITE(8840)))) {
(void)f974(listed({f973((-0.045), (-e_15439), hx7_15335, ls_15337, lc_15338, h4_15334), f973((-0.045), e_15439, hx7_15335, ls_15337, lc_15338, h4_15334)}), (0.8 * w_15327), line10_15330, c2_15320);
}
}
}
double n3_15366 = ({ double t13555 = (-num(({ const Value t13554 = get(P15_15332, NM(860), SITE(8841)); truthy(t13554) ? t13554 : Value(0.0); }))); (t13555 - (num(lean6_15336) * 0.55)); }); double R03_15367 = (0.115 * (less(k_15325, Value(0.8), 0) ? 1.25 : 1.0)); Value H7_15368 = listed({Value(({ Value t13563 = ({ Value t13561 = ({ Value t13558 = add(({ Value t13556 = element(S44_15340, 0.0); add(t13556, Value((num(ls_15337) * 0.06))); }), Value(0.02)); add(t13558, Value((0.035 * num(({ const Value t13557 = get(o_15324, NM(584), SITE(8842)); truthy(t13557) ? t13557 : Value(0.0); }))))); }); add(t13561, Value((0.1 * num(({ const Value t13559[] = {Value((num(({ const Value t13560[] = {Value((-1.0)), lean6_15336}; call(G.max3_1890, undefined, t13560, uint32_t(2)); })) * 0.5))}; call(G.sin3_1887, undefined, t13559, uint32_t(1)); }))))); }); (num(t13563) - (0.06 * num(({ const Value t13562[] = {Value(n3_15366)}; call(G.sin3_1887, undefined, t13562, uint32_t(1)); })))); })), ({ Value t13565 = element(S44_15340, 1.0); add(t13565, Value((0.2 * num(({ const Value t13564[] = {Value(0.2), lc_15338}; call(G.max3_1890, undefined, t13564, uint32_t(2)); }))))); })});
(void)f955(got_15347, c2_15320, big4_15333, w_15327, line10_15330);
(void)({ const Value t13566 = c2_15320; invoke(t13566, NM(35), SITE(8843), nullptr, uint32_t(0)); });
(void)({ const Value t13567 = c2_15320; ({ const Value t13568[] = {element(H7_15368, 0.0), element(H7_15368, 1.0)}; invoke(t13567, NM(187), SITE(8844), t13568, uint32_t(2)); }); });
(void)({ const Value t13569 = c2_15320; ({ const Value t13570[] = {Value(n3_15366)}; invoke(t13569, NM(279), SITE(8845), t13570, uint32_t(1)); }); });
if (!truthy(get(o_15324, NM(172), SITE(8846)))) {
(void)f961(Value(function(w976, "", 0, {kit5_15354, o_15324, Value(R03_15367), skin4_15344, tint4_15329}, 2)), few2_15346, got_15347, c2_15320, big4_15333, w_15327, line10_15330);
}
(void)({ const Value t13571 = c2_15320; invoke(t13571, NM(40), SITE(8847), nullptr, uint32_t(0)); });
if (truthy(U2_15365)) {
(void)({ const Value t13572[] = {kit5_15354, listed({add(({ Value t13573 = element(S44_15340, 0.0); add(t13573, Value((num(ls_15337) * 0.07))); }), Value(0.015)), add(({ Value t13575 = element(S44_15340, 1.0); add(t13575, Value((0.2 * num(({ const Value t13574[] = {Value(0.2), lc_15338}; call(G.max3_1890, undefined, t13574, uint32_t(2)); }))))); }), Value(0.012))}), Value((R03_15367 * 1.62)), tp_15343, ({ const Value t13576 = get(o_15324, NM(470), SITE(8848)); truthy(t13576) ? t13576 : Value(0.0); }), get(U2_15365, NM(65), SITE(8849))}; call(G.bubble_7474, undefined, t13572, uint32_t(6)); });
}
if (truthy(({ const Value t13579 = get(o_15324, NM(84), SITE(8850)); !truthy(t13579) ? t13579 : ({ const Value t13577 = G.BEFORE_1907; ({ const Value t13578[] = {get(o_15324, NM(84), SITE(8851))}; invoke(t13577, NM(84), SITE(8852), t13578, uint32_t(1)); }); }); }))) {
(void)f961(Value(function(w977, "", 0, {kit5_15354, o_15324, R6_15359, L5_15360}, 2)), few2_15346, got_15347, c2_15320, big4_15333, w_15327, line10_15330);
}
Value Rh_15369 = f970(R6_15359, undefined, S44_15340, P15_15332, bone2_15350, o_15324, skin4_15344, sleeve2_15361, tp_15343, big4_15333, tint4_15329, M7_15326, disc2_15353, few2_15346, got_15347, c2_15320, line10_15330, w_15327);
if (truthy(({ const Value t13582 = get(o_15324, NM(84), SITE(8853)); !truthy(t13582) ? t13582 : Value(!truthy(({ const Value t13580 = G.BEFORE_1907; ({ const Value t13581[] = {get(o_15324, NM(84), SITE(8854))}; invoke(t13580, NM(84), SITE(8855), t13581, uint32_t(1)); }); }))); }))) {
(void)f961(Value(function(w978, "", 0, {kit5_15354, o_15324, Rh_15369, L5_15360}, 2)), few2_15346, got_15347, c2_15320, big4_15333, w_15327, line10_15330);
}
if (truthy(get(o_15324, NM(788), SITE(8856)))) {
(void)f961(Value(function(w979, "", 0, {kit5_15354, Rh_15369}, 2)), few2_15346, got_15347, c2_15320, big4_15333, w_15327, line10_15330);
}
(void)f955(got_15347, c2_15320, big4_15333, w_15327, line10_15330);
(void)({ const Value t13583 = c2_15320; invoke(t13583, NM(40), SITE(8857), nullptr, uint32_t(0)); });
if (equal(get(o_15324, NM(84), SITE(8858)), TX(646))) {
{
Value d_15448 = ({ const Value t13584 = get(o_15324, NM(370), SITE(8859)); truthy(t13584) ? t13584 : Value(1.0); });
(void)({ const Value t13585 = c2_15320; invoke(t13585, NM(119), SITE(8860), nullptr, uint32_t(0)); });
(void)({ const Value t13586 = c2_15320; ({ const Value t13587[] = {add(x_15321, Value((((num(element(S44_15340, 0.0)) - 0.62) * M7_15326) * num(d_15448)))), Value((num(y_15322) - (num(add(element(S44_15340, 1.0), Value(0.5))) * M7_15326)))}; invoke(t13586, NM(326), SITE(8861), t13587, uint32_t(2)); }); });
(void)({ const Value t13588 = c2_15320; ({ const Value t13589[] = {add(x_15321, Value(((num(element(S44_15340, 0.0)) * M7_15326) * num(d_15448)))), Value((num(y_15322) - (num(add(element(S44_15340, 1.0), Value(1.12))) * M7_15326))), add(x_15321, Value(((num(add(element(S44_15340, 0.0), Value(0.74))) * M7_15326) * num(d_15448)))), Value((num(y_15322) - (num(add(element(S44_15340, 1.0), Value(0.5))) * M7_15326)))}; invoke(t13588, NM(327), SITE(8862), t13589, uint32_t(4)); }); });
(void)({ const Value t13590 = c2_15320; invoke(t13590, NM(277), SITE(8863), nullptr, uint32_t(0)); });
(void)({ const Value t13593 = ({ const Value t13591[] = {({ const Value t13592 = get(o_15324, NM(792), SITE(8864)); truthy(t13592) ? t13592 : TX(647); })}; call(tint4_15329, undefined, t13591, uint32_t(1)); }); set(c2_15320, NM(27), t13593, SITE(8865)); t13593; });
(void)({ const Value t13594 = c2_15320; invoke(t13594, NM(204), SITE(8866), nullptr, uint32_t(0)); });
if (big4_15333) {
{
(void)({ const Value t13595 = line10_15330; set(c2_15320, NM(289), t13595, SITE(8867)); t13595; });
(void)({ const double t13596 = 0.8; set(c2_15320, NM(290), Value(t13596), SITE(8868)); t13596; });
(void)({ const Value t13597 = c2_15320; invoke(t13597, NM(291), SITE(8869), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// arm3 57554
Value f970(Value q2_15427, Value far8_15428, Value S44_15340, Value P15_15332, Value bone2_15350, Value o_15324, Value skin4_15344, Value sleeve2_15361, Value tp_15343, bool big4_15333, Value tint4_15329, double M7_15326, Value disc2_15353, Box* few2_15346, Value got_15347, Value c2_15320, Value line10_15330, double w_15327) { Globals& G = *now_; 
Value a2_15429 = listed({Value(({ Value t13713 = element(S44_15340, 0.0); (num(t13713) - (truthy(far8_15428) ? 0.03 : 0.0)); })), element(S44_15340, 1.0)}); const Value t13717 = listOf(({ const Value t13714[] = {a2_15429, q2_15427, Value(0.28), Value(0.27), Value((truthy(get(P15_15332, NM(158), SITE(8929))) ? 1.0 : ((2.0 * num(({ const Value t13715[] = {Value(({ Value t13716 = element(q2_15427, 1.0); (num(t13716) - num(element(S44_15340, 1.0))); })), Value(0.12), Value(0.48)}; call(G.ease3_1897, undefined, t13715, uint32_t(3)); }))) - 1.0)))}; call(G.joint_1903, undefined, t13714, uint32_t(5)); })); Value e_15430 = element(t13717, 0.0); Value b_15431 = element(t13717, 1.0);
(void)({ Value t13718 = listed({a2_15429, e_15430, b_15431}); f962(t13718, Value(0.075), (truthy(get(o_15324, NM(594), SITE(8930))) ? skin4_15344 : sleeve2_15361), few2_15346, got_15347, c2_15320, big4_15333, line10_15330, w_15327); });
if (truthy(get(o_15324, NM(594), SITE(8931)))) {
(void)f962(listed({a2_15429, ({ const Value t13719[] = {a2_15429, e_15430, Value(0.55)}; call(G.mid2_1899, undefined, t13719, uint32_t(3)); })}), Value(0.095), tp_15343, few2_15346, got_15347, c2_15320, big4_15333, line10_15330, w_15327);
}
if (truthy(({ const Value t13724 = ({ const Value t13723 = ({ Value t13721; t13721 = ({ const Value t13722 = get(o_15324, NM(891), SITE(8932)); if (t13722.none()) goto L13720; get(t13722, NM(348), SITE(8933)); }); L13720: t13721; }); !truthy(t13723) ? t13723 : Value(!truthy(far8_15428)); }); !truthy(t13724) ? t13724 : Value(big4_15333); }))) {
(void)({ Value t13726 = listed({a2_15429, e_15430, b_15431}); f964(t13726, 0.026, ({ const Value t13725[] = {get(get(o_15324, NM(891), SITE(8934)), NM(348), SITE(8935))}; call(tint4_15329, undefined, t13725, uint32_t(1)); }), c2_15320, w_15327); });
}
if (((((M7_15326 > G.NEAR4_1905) && !truthy(get(o_15324, NM(891), SITE(8936)))) && !truthy(get(o_15324, NM(594), SITE(8937)))) && !truthy(get(o_15324, NM(294), SITE(8938))))) {
(void)f964(listed({listed({Value((num(({ const Value t13727[] = {element(e_15430, 0.0), element(b_15431, 0.0), Value(0.86)}; call(G.mix6_1896, undefined, t13727, uint32_t(3)); })) - 0.001)), ({ const Value t13728[] = {element(e_15430, 1.0), element(b_15431, 1.0), Value(0.86)}; call(G.mix6_1896, undefined, t13728, uint32_t(3)); })}), listed({({ const Value t13729[] = {element(e_15430, 0.0), element(b_15431, 0.0), Value(0.9)}; call(G.mix6_1896, undefined, t13729, uint32_t(3)); }), ({ const Value t13730[] = {element(e_15430, 1.0), element(b_15431, 1.0), Value(0.9)}; call(G.mix6_1896, undefined, t13730, uint32_t(3)); })})}), 0.082, tp_15343, c2_15320, w_15327);
}
if (!truthy(get(P15_15332, NM(905), SITE(8939)))) {
(void)({ Value t13733 = element(b_15431, 0.0); Value t13734 = element(b_15431, 1.0); double t13735 = (truthy(get(o_15324, NM(891), SITE(8940))) ? 0.042 : 0.036); f968(t13733, t13734, Value(t13735), (truthy(get(o_15324, NM(891), SITE(8945))) ? ({ const Value t13731[] = {get(get(o_15324, NM(891), SITE(8941)), NM(405), SITE(8942))}; call(tint4_15329, undefined, t13731, uint32_t(1)); }) : (truthy(get(o_15324, NM(405), SITE(8944))) ? ({ const Value t13732[] = {get(o_15324, NM(405), SITE(8943))}; call(tint4_15329, undefined, t13732, uint32_t(1)); }) : skin4_15344)), Value(false), few2_15346, got_15347, c2_15320, big4_15333, line10_15330, w_15327); });
}
if (truthy(({ const Value t13737 = ({ const Value t13736 = get(o_15324, NM(906), SITE(8946)); !truthy(t13736) ? t13736 : Value(!truthy(far8_15428)); }); !truthy(t13737) ? t13737 : Value((M7_15326 > 40.0)); }))) {
{
Value q3_15432 = ({ const Value t13738[] = {a2_15429, e_15430, Value(0.42)}; call(G.mid2_1899, undefined, t13738, uint32_t(3)); });
(void)({ Value t13740 = element(q3_15432, 0.0); Value t13741 = element(q3_15432, 1.0); f968(t13740, t13741, Value(0.044), ({ const Value t13739[] = {TX(782)}; call(tint4_15329, undefined, t13739, uint32_t(1)); }), undefined, few2_15346, got_15347, c2_15320, big4_15333, line10_15330, w_15327); });
(void)({ Value t13743 = element(q3_15432, 0.0); Value t13744 = element(q3_15432, 1.0); f968(t13743, t13744, Value(0.029), ({ const Value t13742[] = {get(o_15324, NM(906), SITE(8947))}; call(tint4_15329, undefined, t13742, uint32_t(1)); }), Value(false), few2_15346, got_15347, c2_15320, big4_15333, line10_15330, w_15327); });
}
}
return b_15431;
}
// corn 58012
Value w1002(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value area6_15491 = c.fn->held_()[3];   
return ({ double t14152 = (num(x_15496) - 0.02); double t14153 = (num(y_15497) - 0.02); f983(Value(t14152), Value(t14153), 0.05, 0.2, ({ const Value t14151[] = {TX(818)}; call(tint4_15488, undefined, t14151, uint32_t(1)); }), undefined, area6_15491); });
}
// ear 58697
Value f1088(Value e_15718, bool far8_15719, Value sg_15720, Value base12_15721, Value hcol_15603, double flick22_15613, double flick3_15612, Value face7_15651, Value ha_15645, bool step5_15591, double ph_15617, Value eat_15616, Box* c2_15577, bool near14_15593, Value al_15615, Value line10_15596, double lw_15595, double hs_15642) { Globals& G = *now_; if (missing(sg_15720)) sg_15720 = Value(1.0); if (missing(base12_15721)) base12_15721 = hcol_15603; 
const Value t15003 = listOf(e_15718); Value X_15722 = element(t15003, 0.0); Value Y_15723 = element(t15003, 1.0); Value l_15724 = element(t15003, 2.0); Value w_15725 = element(t15003, 3.0); Value a2_15726 = element(t15003, 4.0); Value t_15727 = element(t15003, 5.0);
(void)(a2_15726 = ({ Value t15008 = a2_15726; add(t15008, Value(({ double t15007 = ({ double t15006 = (((far8_15719 ? (-0.22) : 0.0) + ((far8_15719 ? flick22_15613 : flick3_15612) * 0.5)) - (((!equal(t_15727, TX(926)) && !equal(t_15727, TX(927))) && !truthy(face7_15651)) ? (num(ha_15645) * 0.8) : 0.0)); (t15006 + ((equal(t_15727, TX(926)) && !truthy(face7_15651)) ? ({ double t15005 = (-num(ha_15645)); (t15005 + (step5_15591 ? (0.22 * num(({ const Value t15004[] = {Value(((ph_15617 * G.TAU17_1908) * 2.0))}; call(G.sin4_1909, undefined, t15004, uint32_t(1)); }))) : 0.0)); }) : 0.0)); }); (t15007 + (truthy(eat_15616) ? 0.0 : 0.0)); }))); }));
double dx_15728 = (num(({ const Value t15009[] = {a2_15726}; call(G.cos3_1910, undefined, t15009, uint32_t(1)); })) * num(sg_15720)); Value dy_15729 = ({ const Value t15010[] = {a2_15726}; call(G.sin4_1909, undefined, t15010, uint32_t(1)); }); double nx_15730 = ((-num(dy_15729)) * num(w_15725)); double ny_15731 = (dx_15728 * num(w_15725));
(void)(X_15722 = ({ Value t15011 = X_15722; add(t15011, Value(((far8_15719 && !truthy(face7_15651)) ? 0.035 : 0.0))); }));
(void)({ const Value t15012 = c2_15577->v; invoke(t15012, NM(119), SITE(9536), nullptr, uint32_t(0)); });
if (equal(t_15727, TX(927))) {
{
(void)({ const Value t15013 = c2_15577->v; ({ const Value t15014[] = {({ Value t15015 = X_15722; add(t15015, Value(((dx_15728 * num(l_15724)) * 0.5))); }), add(Y_15723, Value(((num(dy_15729) * num(l_15724)) * 0.5))), w_15725, Value((num(l_15724) * 0.62)), Value((std::atan2(num(dy_15729), dx_15728) - (num(G.PI4_1918) / 2.0))), Value(0.0), Value(G.TAU17_1908)}; invoke(t15013, NM(324), SITE(9537), t15014, uint32_t(7)); }); });
}
} else {
if (equal(t_15727, TX(225))) {
(void)({ const Value t15016 = c2_15577->v; ({ const Value t15017[] = {({ Value t15018 = X_15722; add(t15018, Value(((dx_15728 * num(l_15724)) * 0.35))); }), add(Y_15723, Value(((num(dy_15729) * num(l_15724)) * 0.35))), Value((num(l_15724) * 0.62)), Value(0.0), Value(G.TAU17_1908)}; invoke(t15016, NM(275), SITE(9538), t15017, uint32_t(5)); }); });
} else {
{
(void)({ const Value t15019 = c2_15577->v; ({ const Value t15020[] = {Value((num(X_15722) - (nx_15730 * 0.7))), Value((num(Y_15723) - (ny_15731 * 0.7)))}; invoke(t15019, NM(326), SITE(9539), t15020, uint32_t(2)); }); });
(void)({ const Value t15021 = c2_15577->v; ({ const Value t15022[] = {Value(({ Value t15024 = ({ Value t15023 = X_15722; add(t15023, Value(((dx_15728 * num(l_15724)) * 0.5))); }); (num(t15024) - (nx_15730 * (equal(t_15727, TX(928)) ? 0.9 : 1.25))); })), Value(({ Value t15025 = add(Y_15723, Value(((num(dy_15729) * num(l_15724)) * 0.5))); (num(t15025) - (ny_15731 * (equal(t_15727, TX(928)) ? 0.9 : 1.25))); })), ({ Value t15026 = X_15722; add(t15026, Value((dx_15728 * num(l_15724)))); }), add(Y_15723, Value((num(dy_15729) * num(l_15724))))}; invoke(t15021, NM(327), SITE(9540), t15022, uint32_t(4)); }); });
(void)({ const Value t15027 = c2_15577->v; ({ const Value t15028[] = {({ Value t15030 = ({ Value t15029 = X_15722; add(t15029, Value(((dx_15728 * num(l_15724)) * 0.5))); }); add(t15030, Value((nx_15730 * (equal(t_15727, TX(928)) ? 0.9 : 1.25)))); }), ({ Value t15031 = add(Y_15723, Value(((num(dy_15729) * num(l_15724)) * 0.5))); add(t15031, Value((ny_15731 * (equal(t_15727, TX(928)) ? 0.9 : 1.25)))); }), add(X_15722, Value((nx_15730 * 0.7))), add(Y_15723, Value((ny_15731 * 0.7)))}; invoke(t15027, NM(327), SITE(9541), t15028, uint32_t(4)); }); });
(void)({ const Value t15032 = c2_15577->v; invoke(t15032, NM(277), SITE(9542), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t15035 = c2_15577->v; ({ const Value t15034 = (far8_15719 ? ({ const Value t15033[] = {base12_15721, TX(929), Value(0.28)}; call(G.blend3_1923, undefined, t15033, uint32_t(3)); }) : base12_15721); set(t15035, NM(27), t15034, SITE(9543)); t15034; }); });
(void)({ const Value t15036 = c2_15577->v; invoke(t15036, NM(204), SITE(9544), nullptr, uint32_t(0)); });
if (near14_15593) {
{
(void)({ Value t15038 = c2_15577->v; ({ const double t15037 = (num(al_15615) * 0.5); set(t15038, NM(30), Value(t15037), SITE(9545)); t15037; }); });
(void)({ const Value t15039 = line10_15596; set(c2_15577->v, NM(289), t15039, SITE(9546)); t15039; });
(void)({ const double t15040 = (lw_15595 / hs_15642); set(c2_15577->v, NM(290), Value(t15040), SITE(9547)); t15040; });
(void)({ const Value t15041 = c2_15577->v; invoke(t15041, NM(291), SITE(9548), nullptr, uint32_t(0)); });
(void)({ const Value t15042 = al_15615; set(c2_15577->v, NM(30), t15042, SITE(9549)); t15042; });
}
}
if (((near14_15593 && !far8_15719) && (equal(t_15727, TX(28)) || equal(t_15727, TX(928))))) {
{
(void)({ const Value t15043 = c2_15577->v; invoke(t15043, NM(119), SITE(9550), nullptr, uint32_t(0)); });
(void)({ const Value t15044 = c2_15577->v; ({ const Value t15045[] = {({ Value t15046 = X_15722; add(t15046, Value(((dx_15728 * num(l_15724)) * 0.18))); }), add(Y_15723, Value(((num(dy_15729) * num(l_15724)) * 0.18)))}; invoke(t15044, NM(326), SITE(9551), t15045, uint32_t(2)); }); });
(void)({ const Value t15047 = c2_15577->v; ({ const Value t15048[] = {add(({ Value t15049 = X_15722; add(t15049, Value(((dx_15728 * num(l_15724)) * 0.5))); }), Value((nx_15730 * 0.55))), add(add(Y_15723, Value(((num(dy_15729) * num(l_15724)) * 0.5))), Value((ny_15731 * 0.55))), ({ Value t15050 = X_15722; add(t15050, Value(((dx_15728 * num(l_15724)) * 0.84))); }), add(Y_15723, Value(((num(dy_15729) * num(l_15724)) * 0.84)))}; invoke(t15047, NM(327), SITE(9552), t15048, uint32_t(4)); }); });
(void)({ const Value t15051 = c2_15577->v; ({ const Value t15052[] = {Value((num(({ Value t15053 = X_15722; add(t15053, Value(((dx_15728 * num(l_15724)) * 0.5))); })) - (nx_15730 * 0.4))), Value((num(add(Y_15723, Value(((num(dy_15729) * num(l_15724)) * 0.5)))) - (ny_15731 * 0.4))), ({ Value t15054 = X_15722; add(t15054, Value(((dx_15728 * num(l_15724)) * 0.18))); }), add(Y_15723, Value(((num(dy_15729) * num(l_15724)) * 0.18)))}; invoke(t15051, NM(327), SITE(9553), t15052, uint32_t(4)); }); });
(void)({ Value t15057 = c2_15577->v; ({ const Value t15056 = ({ const Value t15055[] = {base12_15721, TX(930), Value(0.45)}; call(G.blend3_1923, undefined, t15055, uint32_t(3)); }); set(t15057, NM(27), t15056, SITE(9554)); t15056; }); });
(void)({ const Value t15058 = c2_15577->v; invoke(t15058, NM(204), SITE(9555), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// horn3 58730
Value f1089(bool far8_15732, Value q2_15583, bool young2_15588, Value o_15582, bool near14_15593, double m3_15586, Box* c2_15577, bool close3_15594, Value face7_15651, Value id_15589) { Globals& G = *now_; 
if ((!truthy(get(q2_15583, NM(1023), SITE(9556))) || (young2_15588 && !equal(get(q2_15583, NM(1023), SITE(9557)), TX(909))))) {
return undefined;
}
Value col_15733 = ({ const Value t15059 = get(o_15582, NM(1023), SITE(9558)); truthy(t15059) ? t15059 : TX(931); }); Value H7_15734 = ({ const Value t15060[] = {col_15733, TX(929), Value(((truthy(get(q2_15583, NM(998), SITE(9563))) ? 0.5 : (truthy(get(o_15582, NM(1023), SITE(9562))) ? 0.0 : (equal(get(q2_15583, NM(1023), SITE(9561)), TX(932)) ? 0.62 : (truthy(({ const Value t15061 = get(q2_15583, NM(786), SITE(9559)); !truthy(t15061) ? t15061 : get(q2_15583, NM(1024), SITE(9560)); })) ? 0.5 : 0.0)))) + (far8_15732 ? 0.3 : 0.0)))}; call(G.blend3_1923, undefined, t15060, uint32_t(3)); }); Value rings4_15736 = Value(array()); double e_15737 = (far8_15732 ? 0.035 : 0.0);
Value F6_15738 = face7_15651; double sg_15739 = (far8_15732 ? (-1.0) : 1.0);
(void)({ const Value t15062 = c2_15577->v; invoke(t15062, NM(119), SITE(9564), nullptr, uint32_t(0)); });
if (equal(get(q2_15583, NM(1023), SITE(9565)), TX(933))) {
{
if (less(({ const Value t15063[] = {id_15589, Value(47.0)}; call(G.hash_268, undefined, t15063, uint32_t(2)); }), Value(0.18), 0)) {
return undefined;
}
double l_15754 = (0.7 + (0.6 * num(({ const Value t15064[] = {id_15589, Value(48.0)}; call(G.hash_268, undefined, t15064, uint32_t(2)); }))));
if (truthy(F6_15738)) { (void)f1090(listed({listed({Value((sg_15739 * 0.035)), Value(0.1)}), listed({Value((sg_15739 * 0.06)), Value((0.1 + (0.14 * l_15754)))}), listed({Value((sg_15739 * 0.15)), Value((0.1 + (0.2 * l_15754)))})}), 0.034, MISSING, near14_15593, m3_15586, c2_15577, close3_15594, q2_15583, rings4_15736);
 } else { (void)f1090(listed({listed({Value((0.035 + e_15737)), Value(0.095)}), listed({Value((0.02 + e_15737)), Value((0.1 + (0.17 * l_15754)))}), listed({Value((((-0.13) * l_15754) + e_15737)), Value((0.1 + (0.2 * l_15754)))})}), 0.038, MISSING, near14_15593, m3_15586, c2_15577, close3_15594, q2_15583, rings4_15736);
 }
}
}
if (equal(get(q2_15583, NM(1023), SITE(9566)), TX(909))) {
{
if (young2_15588) {
return undefined;
}
if (truthy(F6_15738)) { (void)f1090(listed({listed({Value((sg_15739 * 0.085)), Value(0.09)}), listed({Value((sg_15739 * 0.19)), Value(0.1)}), listed({Value((sg_15739 * 0.2)), Value(0.22)})}), 0.036, MISSING, near14_15593, m3_15586, c2_15577, close3_15594, q2_15583, rings4_15736);
 } else { (void)f1090(listed({listed({Value(((-0.01) + e_15737)), Value(0.1)}), listed({Value((0.05 + e_15737)), Value(0.19)}), listed({Value((0.12 + e_15737)), Value(0.2)})}), 0.038, MISSING, near14_15593, m3_15586, c2_15577, close3_15594, q2_15583, rings4_15736);
 }
}
}
if (equal(get(q2_15583, NM(1023), SITE(9567)), TX(934))) {
(void)f1090(listed({listed({Value((0.0 + e_15737)), Value(0.065)}), listed({Value(((-0.085) + e_15737)), Value(0.035)}), listed({Value(((-0.175) + e_15737)), Value((0.125 + e_15737))})}), 0.05, 0.014, near14_15593, m3_15586, c2_15577, close3_15594, q2_15583, rings4_15736);
}
if (equal(get(q2_15583, NM(1023), SITE(9568)), TX(932))) {
if (truthy(F6_15738)) { (void)f1090(listed({listed({Value((sg_15739 * 0.08)), Value(0.09)}), listed({Value((sg_15739 * 0.42)), Value(0.08)}), listed({Value((sg_15739 * 0.34)), Value(0.34)})}), 0.055, 0.014, near14_15593, m3_15586, c2_15577, close3_15594, q2_15583, rings4_15736);
 } else { (void)f1090(listed({listed({Value((0.0 + e_15737)), Value(0.07)}), listed({Value(((-0.34) + e_15737)), Value(0.02)}), listed({Value(((-0.52) + e_15737)), Value(0.2)})}), 0.07, 0.016, near14_15593, m3_15586, c2_15577, close3_15594, q2_15583, rings4_15736);
 }
}
if (equal(get(q2_15583, NM(1023), SITE(9569)), TX(935))) {
if (truthy(F6_15738)) { (void)f1090(listed({listed({Value((sg_15739 * 0.07)), Value(0.1)}), listed({Value((sg_15739 * 0.2)), Value(0.2)}), listed({Value((sg_15739 * 0.1)), Value(0.36)})}), 0.038, MISSING, near14_15593, m3_15586, c2_15577, close3_15594, q2_15583, rings4_15736);
 } else { (void)f1090(listed({listed({Value(((-0.01) + e_15737)), Value(0.1)}), listed({Value(((-0.02) + e_15737)), Value(0.25)}), listed({Value((0.06 + e_15737)), Value(0.34)})}), 0.04, MISSING, near14_15593, m3_15586, c2_15577, close3_15594, q2_15583, rings4_15736);
 }
}
if (equal(get(q2_15583, NM(1023), SITE(9570)), TX(642))) {
if (truthy(F6_15738)) { (void)f1090(listed({listed({Value((sg_15739 * 0.09)), Value(0.09)}), listed({Value((sg_15739 * 0.5)), Value(0.04)}), listed({Value((sg_15739 * 0.62)), Value(0.22)})}), 0.05, MISSING, near14_15593, m3_15586, c2_15577, close3_15594, q2_15583, rings4_15736);
 } else { if (far8_15732) { (void)f1090(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.12), Value(0.3)}), listed({Value(0.26), Value(0.42)})}), 0.042, MISSING, near14_15593, m3_15586, c2_15577, close3_15594, q2_15583, rings4_15736);
 } else { (void)f1090(listed({listed({Value(0.0), Value(0.09)}), listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.2)), Value(0.02)}), listed({Value((-0.12)), Value(0.2)})}), 0.052, 0.02, near14_15593, m3_15586, c2_15577, close3_15594, q2_15583, rings4_15736);
 }
 }
}
if (equal(get(q2_15583, NM(1023), SITE(9571)), TX(936))) {
if (truthy(F6_15738)) { (void)f1090(listed({listed({Value((sg_15739 * 0.025)), Value(0.09)}), listed({Value((sg_15739 * 0.03)), Value(0.2)}), listed({Value((sg_15739 * 0.035)), Value(0.26)})}), 0.02, MISSING, near14_15593, m3_15586, c2_15577, close3_15594, q2_15583, rings4_15736);
 } else { (void)f1090(listed({listed({Value((0.03 + e_15737)), Value(0.085)}), listed({Value((0.09 + e_15737)), Value(0.24)}), listed({Value((0.06 + e_15737)), Value(0.34)}), listed({Value((0.0 + e_15737)), Value(0.25)})}), 0.022, 0.01, near14_15593, m3_15586, c2_15577, close3_15594, q2_15583, rings4_15736);
 }
}
if (equal(get(q2_15583, NM(1023), SITE(9572)), TX(937))) {
if (truthy(F6_15738)) { (void)f1090(listed({listed({Value((sg_15739 * 0.035)), Value(0.1)}), listed({Value((sg_15739 * 0.1)), Value(0.34)}), listed({Value((sg_15739 * 0.2)), Value(0.52)})}), 0.06, MISSING, near14_15593, m3_15586, c2_15577, close3_15594, q2_15583, rings4_15736);
 } else { (void)f1090(listed({listed({Value((0.05 + e_15737)), Value(0.1)}), listed({Value((0.02 + e_15737)), Value(0.5)}), listed({Value(((-0.34) + e_15737)), Value(0.62)}), listed({Value(((-0.42) + e_15737)), Value(0.34)})}), 0.07, 0.02, near14_15593, m3_15586, c2_15577, close3_15594, q2_15583, rings4_15736);
 }
}
if (equal(get(q2_15583, NM(1023), SITE(9573)), TX(938))) {
if (truthy(F6_15738)) { (void)f1090(listed({listed({Value((sg_15739 * 0.04)), Value(0.1)}), listed({Value((sg_15739 * 0.22)), Value(0.2)}), listed({Value((sg_15739 * 0.26)), Value((-0.08))}), listed({Value((sg_15739 * 0.15)), Value((-0.06))})}), 0.075, 0.02, near14_15593, m3_15586, c2_15577, close3_15594, q2_15583, rings4_15736);
 } else { (void)f1090(listed({listed({Value((0.04 + e_15737)), Value(0.1)}), listed({Value(((-0.16) + e_15737)), Value(0.3)}), listed({Value(((-0.26) + e_15737)), Value((-0.12))}), listed({Value((0.08 + e_15737)), Value((-0.08))})}), 0.085, 0.02, near14_15593, m3_15586, c2_15577, close3_15594, q2_15583, rings4_15736);
 }
}
if (equal(get(q2_15583, NM(1023), SITE(9574)), TX(939))) {
if (truthy(F6_15738)) { (void)f1090(listed({listed({Value((sg_15739 * 0.035)), Value(0.09)}), listed({Value((sg_15739 * 0.06)), Value(0.22)}), listed({Value((sg_15739 * 0.03)), Value(0.3)})}), 0.026, MISSING, near14_15593, m3_15586, c2_15577, close3_15594, q2_15583, rings4_15736);
 } else { (void)f1090(listed({listed({Value((0.05 + e_15737)), Value(0.09)}), listed({Value((0.07 + e_15737)), Value(0.2)}), listed({Value((0.02 + e_15737)), Value(0.3)})}), 0.03, MISSING, near14_15593, m3_15586, c2_15577, close3_15594, q2_15583, rings4_15736);
(void)f1090(listed({listed({Value((0.06 + e_15737)), Value(0.17)}), listed({Value((0.1 + e_15737)), Value(0.19)}), listed({Value((0.12 + e_15737)), Value(0.22)})}), 0.02, MISSING, near14_15593, m3_15586, c2_15577, close3_15594, q2_15583, rings4_15736);
 }
}
if (equal(get(q2_15583, NM(1023), SITE(9575)), TX(940))) {
{
Value A3_15755 = (truthy(F6_15738) ? listed({listed({Value((sg_15739 * 0.03)), Value(0.09)}), listed({Value((sg_15739 * 0.22)), Value(0.26)}), listed({Value((sg_15739 * 0.16)), Value(0.6)})}) : listed({listed({Value((0.01 + e_15737)), Value(0.09)}), listed({Value(((-0.2) + e_15737)), Value(0.34)}), listed({Value(((-0.04) + e_15737)), Value(0.66)})}));
(void)f1090(A3_15755, 0.03, 0.014, near14_15593, m3_15586, c2_15577, close3_15594, q2_15583, rings4_15736);
for (Walk t15065(listed({listed({Value(0.12), Value(0.16), Value(0.07)}), listed({Value(0.3), Value(0.16), Value(0.1)}), listed({Value(0.55), Value(0.15), Value(0.14)}), listed({Value(0.78), Value(0.1), Value(0.14)})})); t15065.next();) { const Value t15066 = listOf(t15065.now()); Value t_15756 = element(t15066, 0.0); Value dx_15757 = element(t15066, 1.0); Value dy_15758 = element(t15066, 2.0);
{
double u_15759 = (1.0 - num(t_15756)); double X_15760 = ({ double t15070 = ({ double t15068 = ((u_15759 * u_15759) * num(element(element(A3_15755, 0.0), 0.0))); (t15068 + ({ double t15067 = ((2.0 * u_15759) * num(t_15756)); (t15067 * num(element(element(A3_15755, 1.0), 0.0))); })); }); (t15070 + ({ double t15069 = (num(t_15756) * num(t_15756)); (t15069 * num(element(element(A3_15755, 2.0), 0.0))); })); }); double Y_15761 = ({ double t15074 = ({ double t15072 = ((u_15759 * u_15759) * num(element(element(A3_15755, 0.0), 1.0))); (t15072 + ({ double t15071 = ((2.0 * u_15759) * num(t_15756)); (t15071 * num(element(element(A3_15755, 1.0), 1.0))); })); }); (t15074 + ({ double t15073 = (num(t_15756) * num(t_15756)); (t15073 * num(element(element(A3_15755, 2.0), 1.0))); })); }); double d_15762 = (truthy(F6_15738) ? ((-sg_15739) * 0.6) : 1.0);
(void)f1090(listed({listed({Value(X_15760), Value(Y_15761)}), listed({Value((X_15760 + ((num(dx_15757) * d_15762) * 0.7))), Value((Y_15761 + (num(dy_15758) * 0.2)))}), listed({Value((X_15760 + (num(dx_15757) * d_15762))), add(Value(Y_15761), dy_15758)})}), 0.02, 0.009, near14_15593, m3_15586, c2_15577, close3_15594, q2_15583, rings4_15736);
}
}
}
}
(void)({ const Value t15075 = H7_15734; set(c2_15577->v, NM(27), t15075, SITE(9576)); t15075; });
(void)({ const Value t15076 = c2_15577->v; invoke(t15076, NM(204), SITE(9577), nullptr, uint32_t(0)); });
if (truthy(lengthOf(rings4_15736, SITE(9578)))) {
{
(void)({ const Value t15077 = c2_15577->v; invoke(t15077, NM(119), SITE(9579), nullptr, uint32_t(0)); });
for (Walk t15078(rings4_15736); t15078.next();) { Value v_15763 = t15078.now();
{
(void)({ const Value t15079 = c2_15577->v; ({ const Value t15080[] = {element(v_15763, 0.0), element(v_15763, 1.0)}; invoke(t15079, NM(326), SITE(9580), t15080, uint32_t(2)); }); });
(void)({ const Value t15081 = c2_15577->v; ({ const Value t15082[] = {element(v_15763, 2.0), element(v_15763, 3.0)}; invoke(t15081, NM(276), SITE(9581), t15082, uint32_t(2)); }); });
}
}
(void)({ Value t15085 = c2_15577->v; ({ const Value t15084 = ({ const Value t15083[] = {col_15733, TX(941), Value(0.45)}; call(G.blend3_1923, undefined, t15083, uint32_t(3)); }); set(t15085, NM(289), t15084, SITE(9582)); t15084; }); });
(void)({ const double t15086 = 0.008; set(c2_15577->v, NM(290), Value(t15086), SITE(9583)); t15086; });
(void)({ const Value t15087 = c2_15577->v; invoke(t15087, NM(291), SITE(9584), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// slabSide 62639
Value f1222(Value K2_16819, Value i_16820, Value S44_16821, Value T6_16822, Value box11_16823) { Globals& G = *now_; 
const Value t18918 = K2_16819; needObject(t18918); Value c2_16824 = get(t18918, NM(186), SITE(11967)); Value L5_16825 = get(t18918, NM(207), SITE(11968)); Value P15_16826 = get(T6_16822, NM(887), SITE(11969)); Value N8_16827 = ({ const Value t18919[] = {add(get(S44_16821, NM(1095), SITE(11970)), Value(6.4))}; call(box11_16823, undefined, t18919, uint32_t(1)); }); Value F6_16828 = ({ const Value t18920[] = {add(get(S44_16821, NM(1096), SITE(11971)), Value(6.4))}; call(box11_16823, undefined, t18920, uint32_t(1)); }); Value y02_16829 = ({ const Value t18921 = S44_16821; ({ const Value t18922[] = {get(S44_16821, NM(1095), SITE(11972))}; invoke(t18921, NM(140), SITE(11973), t18922, uint32_t(1)); }); }); Value y12_16830 = ({ const Value t18923 = S44_16821; ({ const Value t18924[] = {get(S44_16821, NM(1096), SITE(11974))}; invoke(t18923, NM(140), SITE(11975), t18924, uint32_t(1)); }); }); Value n3_16831 = ({ const Value t18925 = get(S44_16821, NM(166), SITE(11976)); truthy(t18925) ? t18925 : Value(0.0); }); Value M7_16832 = ({ const Value t18927 = n3_16831; !truthy(t18927) ? t18927 : ({ const Value t18926[] = {add(add(get(S44_16821, NM(1095), SITE(11977)), n3_16831), Value(6.4))}; call(box11_16823, undefined, t18926, uint32_t(1)); }); }); Value ym_16833 = ({ const Value t18930 = n3_16831; !truthy(t18930) ? t18930 : ({ const Value t18928 = S44_16821; ({ const Value t18929[] = {add(get(S44_16821, NM(1095), SITE(11978)), n3_16831)}; invoke(t18928, NM(140), SITE(11979), t18929, uint32_t(1)); }); }); });

(void)({ Value t18932 = f1223(Value(0.0), n3_16831, F6_16828, S44_16821, y12_16830, M7_16832, ym_16833, N8_16827, y02_16829); f1226(t18932, ({ const Value t18931[] = {K2_16819, P15_16826, get(S44_16821, NM(176), SITE(11980))}; call(G.below2_1271, undefined, t18931, uint32_t(3)); }), c2_16824); });
Value t_16836 = f1223(get(S44_16821, NM(174), SITE(11981)), n3_16831, F6_16828, S44_16821, y12_16830, M7_16832, ym_16833, N8_16827, y02_16829);
if (({ Value t18933 = element(element(t_16836, 0.0), 1.0); less(t18933, element(element(t_16836, (truthy(n3_16831) ? 2.0 : 1.0)), 1.0), 0); })) {
{
(void)f1226(t_16836, ({ const Value t18934 = K2_16819; ({ const Value t18935[] = {({ const Value t18936[] = {K2_16819, T6_16822, get(S44_16821, NM(13), SITE(11982))}; call(G.top2_2091, undefined, t18936, uint32_t(3)); })}; invoke(t18934, NM(479), SITE(11983), t18935, uint32_t(1)); }); }), c2_16824);
if (truthy(({ const Value t18937 = get(S44_16821, NM(339), SITE(11984)); !truthy(t18937) ? t18937 : Value(!truthy(get(S44_16821, NM(627), SITE(11985)))); }))) {
{
Value q3_16853 = ({ const Value t18938 = K2_16819; ({ const Value t18939[] = {({ const Value t18940[] = {get(S44_16821, NM(339), SITE(11986))}; call(P15_16826, undefined, t18940, uint32_t(1)); }), Value(0.7)}; invoke(t18938, NM(479), SITE(11987), t18939, uint32_t(2)); }); });
(void)({ const Value t18941 = q3_16853; set(c2_16824, NM(289), t18941, SITE(11988)); t18941; });
(void)({ const double t18942 = 0.8; set(c2_16824, NM(290), Value(t18942), SITE(11989)); t18942; });
(void)({ const Value t18943 = c2_16824; invoke(t18943, NM(119), SITE(11990), nullptr, uint32_t(0)); });
{ Value x_16854 = add(get(S44_16821, NM(60), SITE(11991)), Value(1.0));
for (; ({ Value t18945 = x_16854; less(t18945, get(S44_16821, NM(129), SITE(11992)), 0); }); (void)(x_16854 = add(x_16854, Value(1.0)))) {
{
(void)({ const Value t18946 = c2_16824; ({ const Value t18947[] = {({ const Value t18948 = N8_16827; ({ const Value t18949[] = {x_16854}; invoke(t18948, NM(481), SITE(11993), t18949, uint32_t(1)); }); }), ({ const Value t18950 = N8_16827; ({ const Value t18951[] = {add(y02_16829, get(S44_16821, NM(174), SITE(11994)))}; invoke(t18950, NM(485), SITE(11995), t18951, uint32_t(1)); }); })}; invoke(t18946, NM(326), SITE(11996), t18947, uint32_t(2)); }); });
(void)({ const Value t18952 = c2_16824; ({ const Value t18953[] = {({ const Value t18954 = F6_16828; ({ const Value t18955[] = {x_16854}; invoke(t18954, NM(481), SITE(11997), t18955, uint32_t(1)); }); }), ({ const Value t18956 = F6_16828; ({ const Value t18957[] = {add(y12_16830, get(S44_16821, NM(174), SITE(11998)))}; invoke(t18956, NM(485), SITE(11999), t18957, uint32_t(1)); }); })}; invoke(t18952, NM(276), SITE(12000), t18953, uint32_t(2)); }); });
}
} }
(void)({ const Value t18958 = c2_16824; invoke(t18958, NM(291), SITE(12001), nullptr, uint32_t(0)); });
}
}
}
}

if (truthy(get(S44_16821, NM(627), SITE(12002)))) {
{
Value y_16860 = add(y02_16829, get(S44_16821, NM(174), SITE(12003))); Value mid6_16861 = ({ const Value t18959[] = {Value(((num(({ Value t18960 = get(S44_16821, NM(1095), SITE(12004)); add(t18960, get(S44_16821, NM(1096), SITE(12005))); })) / 2.0) + 6.4))}; call(box11_16823, undefined, t18959, uint32_t(1)); }); Value r4_16864 = listed({({ double t18961 = (num(get(S44_16821, NM(60), SITE(12006))) - 0.3); f1230(Value(t18961), (num(y_16860) - 0.1), N8_16827); }), ({ Value t18962 = get(S44_16821, NM(60), SITE(12007)); f1229(t18962, add(y_16860, get(S44_16821, NM(627), SITE(12008))), mid6_16861); }), ({ Value t18963 = get(S44_16821, NM(129), SITE(12009)); f1229(t18963, add(y_16860, get(S44_16821, NM(627), SITE(12010))), mid6_16861); }), ({ Value t18964 = add(get(S44_16821, NM(129), SITE(12011)), Value(0.3)); f1230(t18964, (num(y_16860) - 0.1), N8_16827); })});
(void)f1226(r4_16864, ({ const Value t18965 = K2_16819; ({ const Value t18966[] = {({ const Value t18967[] = {K2_16819, T6_16822, get(S44_16821, NM(13), SITE(12012))}; call(G.top2_2091, undefined, t18967, uint32_t(3)); })}; invoke(t18965, NM(479), SITE(12013), t18966, uint32_t(1)); }); }), c2_16824);
(void)({ const Value t18971 = ({ const Value t18968 = K2_16819; ({ const Value t18969[] = {({ const Value t18970[] = {get(S44_16821, NM(339), SITE(12014))}; call(P15_16826, undefined, t18970, uint32_t(1)); }), Value(0.8)}; invoke(t18968, NM(479), SITE(12015), t18969, uint32_t(2)); }); }); set(c2_16824, NM(289), t18971, SITE(12016)); t18971; });
(void)({ const double t18972 = 0.9; set(c2_16824, NM(290), Value(t18972), SITE(12017)); t18972; });
(void)({ const Value t18973 = c2_16824; invoke(t18973, NM(119), SITE(12018), nullptr, uint32_t(0)); });
if (truthy(({ const Value t18974[] = {S44_16821}; call(G.reedy_2097, undefined, t18974, uint32_t(1)); }))) {
for (Walk t18975(listed({Value(0.25), Value(0.5), Value(0.75)})); t18975.next();) { Value u_16869 = t18975.now();
{
Value p_16871 = ({ Value t18976 = element(r4_16864, 0.0); f1231(t18976, element(r4_16864, 1.0), u_16869); }); Value q3_16872 = ({ Value t18977 = element(r4_16864, 3.0); f1231(t18977, element(r4_16864, 2.0), u_16869); });
(void)({ const Value t18978 = c2_16824; ({ const Value t18979[] = {element(p_16871, 0.0), element(p_16871, 1.0)}; invoke(t18978, NM(326), SITE(12019), t18979, uint32_t(2)); }); });
(void)({ const Value t18980 = c2_16824; ({ const Value t18981[] = {element(q3_16872, 0.0), element(q3_16872, 1.0)}; invoke(t18980, NM(276), SITE(12020), t18981, uint32_t(2)); }); });
}
}
} else {
{ Value x_16875 = add(get(S44_16821, NM(60), SITE(12021)), Value(0.8));
for (; ({ Value t18983 = x_16875; less(t18983, get(S44_16821, NM(129), SITE(12022)), 0); }); (void)(x_16875 = add(x_16875, Value(0.8)))) {
{
(void)({ const Value t18984 = c2_16824; ({ const Value t18985[] = {({ const Value t18986 = N8_16827; ({ const Value t18987[] = {x_16875}; invoke(t18986, NM(481), SITE(12023), t18987, uint32_t(1)); }); }), ({ const Value t18988 = N8_16827; ({ const Value t18989[] = {y_16860}; invoke(t18988, NM(485), SITE(12024), t18989, uint32_t(1)); }); })}; invoke(t18984, NM(326), SITE(12025), t18985, uint32_t(2)); }); });
(void)({ const Value t18990 = c2_16824; ({ const Value t18991[] = {({ const Value t18992 = mid6_16861; ({ const Value t18993[] = {x_16875}; invoke(t18992, NM(481), SITE(12026), t18993, uint32_t(1)); }); }), ({ const Value t18994 = mid6_16861; ({ const Value t18995[] = {add(y_16860, get(S44_16821, NM(627), SITE(12027)))}; invoke(t18994, NM(485), SITE(12028), t18995, uint32_t(1)); }); })}; invoke(t18990, NM(276), SITE(12029), t18991, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t18996 = c2_16824; invoke(t18996, NM(291), SITE(12030), nullptr, uint32_t(0)); });
(void)({ const Value t18997 = c2_16824; invoke(t18997, NM(119), SITE(12031), nullptr, uint32_t(0)); });
(void)({ const Value t18998 = r4_16864; ({ const Value t18999[] = {Value(function(w1232, "", 2, {c2_16824}, 2))}; invoke(t18998, NM(21), SITE(12032), t18999, uint32_t(1)); }); });
(void)({ const Value t19000 = c2_16824; invoke(t19000, NM(277), SITE(12033), nullptr, uint32_t(0)); });
(void)({ const Value t19001 = get(T6_16822, NM(190), SITE(12034)); set(c2_16824, NM(289), t19001, SITE(12035)); t19001; });
(void)({ const double t19002 = 1.0; set(c2_16824, NM(290), Value(t19002), SITE(12036)); t19002; });
(void)({ const Value t19003 = c2_16824; invoke(t19003, NM(291), SITE(12037), nullptr, uint32_t(0)); });
}
}
(void)({ Value t19007 = get(S44_16821, NM(174), SITE(12038)); f1228(Value(0.0), t19007, ({ const Value t19004 = K2_16819; ({ const Value t19005[] = {({ const Value t19006[] = {get(S44_16821, NM(452), SITE(12039))}; call(P15_16826, undefined, t19006, uint32_t(1)); })}; invoke(t19004, NM(479), SITE(12040), t19005, uint32_t(1)); }); }), n3_16831, N8_16827, S44_16821, y02_16829, c2_16824, F6_16828, y12_16830, M7_16832, ym_16833); });
for (Walk t19008(listed({get(S44_16821, NM(49), SITE(12041)), get(S44_16821, NM(1097), SITE(12042))})); t19008.next();) { Value q3_16879 = t19008.now();
if (truthy(q3_16879)) {
(void)({ Value t19014 = element(q3_16879, 1.0); Value t19015 = element(q3_16879, 2.0); f1228(t19014, t19015, ({ const Value t19009 = K2_16819; ({ const Value t19010[] = {({ const Value t19011 = K2_16819; ({ const Value t19012[] = {({ const Value t19013[] = {element(q3_16879, 0.0)}; call(P15_16826, undefined, t19013, uint32_t(1)); }), element(q3_16879, 0.0), Value((0.6 * num(get(L5_16825, NM(65), SITE(12043)))))}; invoke(t19011, NM(480), SITE(12044), t19012, uint32_t(3)); }); })}; invoke(t19009, NM(479), SITE(12045), t19010, uint32_t(1)); }); }), n3_16831, N8_16827, S44_16821, y02_16829, c2_16824, F6_16828, y12_16830, M7_16832, ym_16833); });
}
}
(void)({ const Value t19016 = get(T6_16822, NM(190), SITE(12046)); set(c2_16824, NM(289), t19016, SITE(12047)); t19016; });
(void)({ const double t19017 = 1.0; set(c2_16824, NM(290), Value(t19017), SITE(12048)); t19017; });
(void)({ const Value t19018 = c2_16824; invoke(t19018, NM(119), SITE(12049), nullptr, uint32_t(0)); });
{
Value p_16880 = f1223(Value(0.0), n3_16831, F6_16828, S44_16821, y12_16830, M7_16832, ym_16833, N8_16827, y02_16829); Value q3_16881 = f1223(get(S44_16821, NM(174), SITE(12050)), n3_16831, F6_16828, S44_16821, y12_16830, M7_16832, ym_16833, N8_16827, y02_16829); Value o_16882 = (truthy(n3_16831) ? listed({element(p_16880, 1.0), element(p_16880, 2.0), element(p_16880, 3.0), element(p_16880, 4.0), element(q3_16881, 4.0), element(q3_16881, 3.0), element(q3_16881, 2.0), element(q3_16881, 1.0)}) : listed({element(p_16880, 1.0), element(p_16880, 2.0), element(q3_16881, 2.0), element(q3_16881, 1.0)}));
(void)({ const Value t19019 = o_16882; ({ const Value t19020[] = {Value(function(w1233, "", 2, {c2_16824}, 2))}; invoke(t19019, NM(21), SITE(12051), t19020, uint32_t(1)); }); });
(void)({ const Value t19021 = c2_16824; invoke(t19021, NM(277), SITE(12052), nullptr, uint32_t(0)); });
(void)({ const Value t19022 = c2_16824; invoke(t19022, NM(291), SITE(12053), nullptr, uint32_t(0)); });
}
if (less(get(L5_16825, NM(65), SITE(12054)), Value(0.01), 1)) {
{
(void)({ const Value t19025 = ({ const Value t19023 = K2_16819; ({ const Value t19024[] = {listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.9 * num(get(L5_16825, NM(65), SITE(12055)))))}; invoke(t19023, NM(479), SITE(12056), t19024, uint32_t(2)); }); }); set(c2_16824, NM(27), t19025, SITE(12057)); t19025; });
{ Value x_16886 = add(get(S44_16821, NM(60), SITE(12058)), Value(1.0));
for (; ({ Value t19027 = x_16886; less(t19027, Value((num(get(S44_16821, NM(129), SITE(12059))) - 1.2)), 0); }); (void)(x_16886 = add(x_16886, Value(2.8)))) {
(void)({ const Value t19028 = c2_16824; ({ const Value t19029[] = {({ const Value t19030 = N8_16827; ({ const Value t19031[] = {x_16886}; invoke(t19030, NM(481), SITE(12060), t19031, uint32_t(1)); }); }), Value((num(({ const Value t19032 = N8_16827; ({ const Value t19033[] = {y02_16829}; invoke(t19032, NM(485), SITE(12061), t19033, uint32_t(1)); }); })) - 1.0)), Value((1.3 * num(get(N8_16827, NM(302), SITE(12062))))), Value(1.6)}; invoke(t19028, NM(46), SITE(12063), t19029, uint32_t(4)); }); });
} }
}
}
Value q2_16838 = ({ Value t19034 = get(K2_16819, NM(515), SITE(12064)); f526(t19034, i_16820, get(T6_16822, NM(1089), SITE(12065))); }); double x02_16839 = (num(({ Value t19035 = get(S44_16821, NM(60), SITE(12066)); add(t19035, get(S44_16821, NM(129), SITE(12067))); })) / 2.0); Value z_16840 = ({ const Value t19036[] = {S44_16821}; call(G.wordSize_2098, undefined, t19036, uint32_t(1)); });
if (truthy(q2_16838)) {
{
Value y_16887 = add(y02_16829, (truthy(get(S44_16821, NM(627), SITE(12070))) ? add(get(S44_16821, NM(174), SITE(12068)), Value(0.12)) : Value((num(get(S44_16821, NM(174), SITE(12069))) - 0.02)))); Value y2_16888 = y_16887;
if (!truthy(get(q2_16838, NM(602), SITE(12071)))) {
for (Walk t19037(listed({Value((-1.0)), Value(1.0)})); t19037.next();) { Value e_16889 = t19037.now();
(void)({ const Value t19038 = N8_16827; ({ const Value t19039[] = {Value((x02_16839 + (((num(e_16889) * num(get(q2_16838, NM(4), SITE(12072)))) * num(z_16840)) * 0.36))), Value((num(y_16887) - 0.1)), Value(0.06), Value(0.4), ({ const Value t19040[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(P15_16826, undefined, t19040, uint32_t(1)); }), Value(false)}; invoke(t19038, NM(120), SITE(12073), t19039, uint32_t(6)); }); });
}
}
(void)f527(K2_16819, made(SHAPE(173), {get(N8_16827, NM(302), SITE(12074)), Value(function(w1234, "rect", 6, {N8_16827, Value(x02_16839), z_16840, y2_16888}, 2)), Value(function(w1235, "text", 7, {N8_16827, Value(x02_16839), z_16840, y2_16888}, 2))}), q2_16838);
}
}
return undefined;
}
// see 62847
Value w1256(const Call& c) { (void)c;   const Value PX_17014 = c.fn->held_()[0]; const Value i_17007 = c.fn->held_()[1]; const Value z_17021 = c.fn->held_()[2]; const Value K2_17006 = c.fn->held_()[3];  Value a2_17026 = c[0]; Value b_17027 = c[1]; 
return Value((({ Value t19295 = ({ const Value t19294[] = {add(get(i_17007, NM(103), SITE(12246)), b_17027), z_17021}; call(PX_17014, undefined, t19294, uint32_t(2)); }); less(t19295, Value((num(get(get(K2_17006, NM(488), SITE(12247)), NM(7), SITE(12248))) - 5.0)), 1); }) && ({ Value t19297 = ({ const Value t19296[] = {add(get(i_17007, NM(103), SITE(12249)), a2_17026), z_17021}; call(PX_17014, undefined, t19296, uint32_t(2)); }); less(t19297, add(get(K2_17006, NM(526), SITE(12250)), Value(5.0)), 0); })));
}
// function 62939
Value w1272(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17088 = c.fn->held_()[0]; const Value i_17084 = c.fn->held_()[1]; const Value look7_17098 = c.fn->held_()[2]; const Value own9_17099 = c.fn->held_()[3]; const Value K2_17083 = c.fn->held_()[4]; const Value B14_17108 = c.fn->held_()[5]; const Value T6_17101 = c.fn->held_()[6];   
return ({ const Value t19470 = ({ const Value t19469 = ({ const Value t19468 = ({ Value t19467 = G.KINDS5_2094; element(t19467, ({ const Value t19466[] = {get(get(world_17088, NM(104), SITE(12361)), NM(80), SITE(12362)), i_17084}; call(G.kindOf2_1242, undefined, t19466, uint32_t(2)); })); }); truthy(t19468) ? t19468 : get(look7_17098, NM(606), SITE(12363)); }); truthy(t19469) ? t19469 : get(own9_17099, NM(606), SITE(12364)); }); ({ const Value t19471[] = {K2_17083, i_17084, B14_17108, T6_17101}; call(t19470, undefined, t19471, uint32_t(4)); }); });
}
// function 63831
Value w1331(const Call& c) { (void)c;   const Value a2_17394 = c.fn->held_()[0]; const Value b_17395 = c.fn->held_()[1];  Value y_17400 = c[0]; 
return listed({listed({a2_17394, y_17400}), listed({b_17395, y_17400})});
}
// function 64257
Value w1357(const Call& c) { (void)c;     Value a2_17505 = c[0]; 
return ({ const Value t20724 = a2_17505; ({ const Value t20725[] = {TX(634), Value(4.0)}; invoke(t20724, NM(1140), SITE(13077), t20725, uint32_t(2)); }); });
}
// function 64345
Value w1371(const Call& c) { (void)c;   const Value v_17541 = c.fn->held_()[0]; const Value S44_17540 = c.fn->held_()[1];  Value a2_17543 = c[0]; Value i_17544 = c[1]; 
return ({ const Value t20936 = a2_17543; ({ const Value t20937[] = {({ Value t20938 = add(get(v_17541, NM(7), SITE(13219)), Value(1.0)); add(t20938, Value((num(i_17544) * 0.75))); }), Value(({ Value t20939 = get(v_17541, NM(271), SITE(13220)); (num(t20939) - (equal(get(get(S44_17540, NM(1145), SITE(13221)), NM(83), SITE(13222)), TX(55)) ? 0.95 : 0.35)); })), made(SHAPE(282), {Value(less(get(a2_17543, NM(152), SITE(13223)), Value(0.8), 0))})}; invoke(t20936, NM(1136), SITE(13224), t20937, uint32_t(3)); }); });
}
// function 64998
Value w1492(const Call& c) { (void)c;   Box* i_17780 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_17781 = c[0]; 
return ({ const Value t22338 = a2_17781; ({ const Value t22339[] = {(truthy(Jmod(num(i_17780->v), 2.0)) ? TX(1431) : TX(1430)), Value(8.0)}; invoke(t22338, NM(1140), SITE(14200), t22339, uint32_t(2)); }); });
}
// function 65196
Value w1526(const Call& c) { (void)c;   const Value S44_17851 = c.fn->held_()[0]; const Value KIMONO_17466 = c.fn->held_()[1];  Value i_17853 = c[0]; 
return ({ const Value t22811 = S44_17851; ({ const Value t22812[] = {({ const Value t22813 = S44_17851; ({ const Value t22814[] = {TX(1345), made(SHAPE(300), {element(KIMONO_17466, Jmod(num(({ double t22817 = (num(i_17853) * 2.0); add(Value(t22817), ({ const Value t22815 = S44_17851; ({ const Value t22816[] = {Value(0.0), Value(1.0)}; invoke(t22815, NM(1137), SITE(14510), t22816, uint32_t(2)); }); })); })), 5.0)), Value(1.05), element(KIMONO_17466, Jmod(num(({ double t22820 = (num(i_17853) * 2.0); add(Value(t22820), ({ const Value t22818 = S44_17851; ({ const Value t22819[] = {Value(0.0), Value(1.0)}; invoke(t22818, NM(1137), SITE(14511), t22819, uint32_t(2)); }); })); })), 5.0)), Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.75)})}; invoke(t22813, NM(425), SITE(14512), t22814, uint32_t(2)); }); }), TX(13)}; invoke(t22811, NM(1138), SITE(14513), t22812, uint32_t(2)); }); });
}
// police 65293
static Sleeper g1538(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17877 = c[0]; Value x_17878 = c[1]; Value t22959 = c[2]; if (t22959.undef()) t22959 = Value(false); Value loud_17879 = t22959; 
double s2_17880 = (truthy(loud_17879) ? ({ ({ const Value t22960 = S44_17877; ({ const Value t22961[] = {TX(1188), Value((-8.0)), made(SHAPE(288), {Value((num(element(get(S44_17877, NM(545), SITE(14603)), 0.0)) - 20.0)), Value(23.0)})}; invoke(t22960, NM(1122), SITE(14604), t22961, uint32_t(3)); }); }); (0.0); }) : 0.0);
(void)({ s2_17880; undefined; });
Value v_17881 = (co_await Each{({ const Value t22962 = S44_17877; ({ const Value t22963[] = {made(SHAPE(303), {TX(1390), ({ const Value t22965 = ({ Value t22964 = G.COPS_2146; element(t22964, get(get(S44_17877, NM(219), SITE(14605)), NM(104), SITE(14606))); }); truthy(t22965) ? t22965 : TX(763); }), x_17878, loud_17879})}; invoke(t22962, NM(1146), SITE(14607), t22963, uint32_t(1)); }); })});
if (!truthy(v_17881)) {
co_return null;
}
(void)({ const Value t22968 = ({ const Value t22967 = loud_17879; !truthy(t22967) ? t22967 : ({ const Value t22966[] = {S44_17877, TX(1518), v_17881, made(SHAPE(304), {Value(1.5)})}; call(G.ride3_2159, undefined, t22966, uint32_t(4)); }); }); set(v_17881, NM(98), t22968, SITE(14608)); t22968; });
co_return v_17881;
}
Value w1538(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1538(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65533
static Sleeper g1575(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17959 = c[0]; 
Value l_17960 = ({ const Value t23579 = S44_17959; ({ const Value t23580[] = {TX(1581), get(S44_17959, NM(7), SITE(14985)), get(S44_17959, NM(522), SITE(14986))}; invoke(t23579, NM(411), SITE(14987), t23580, uint32_t(3)); }); }); Value a2_17961 = ({ const Value t23581 = S44_17959; ({ const Value t23582[] = {({ Obj* t23583 = object(6); copyInto(t23583, ({ const Value t23584 = S44_17959; ({ const Value t23585[] = {TX(1129)}; invoke(t23584, NM(425), SITE(14988), t23585, uint32_t(1)); }); })); t23583->put(NM(901), Value(0.0)); t23583->put(NM(297), Value(1.0)); t23583->put(NM(597), TX(653)); t23583->put(NM(588), TX(653)); t23583->put(NM(258), TX(653)); Value{t23583}; }), TX(13)}; invoke(t23581, NM(1138), SITE(14989), t23582, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23586 = a2_17961; ({ const Value t23587[] = {Value((num(get(S44_17959, NM(7), SITE(14990))) - 0.3)), get(S44_17959, NM(522), SITE(14991))}; invoke(t23586, NM(1136), SITE(14992), t23587, uint32_t(2)); }); })});
double t_17962 = 0.0;
while ((t_17962 < 1.0)) {
{
(void)(t_17962 = ({ double t23588 = t_17962; (t23588 + (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t23589 = (1.6 * t_17962); set(a2_17961, NM(145), Value(t23589), SITE(14993)); t23589; });
(void)({ const Value t23590 = TX(1378); set(a2_17961, NM(361), t23590, SITE(14994)); t23590; });
}
}
(void)({ const Value t23591 = TX(1080); set(a2_17961, NM(84), t23591, SITE(14995)); t23591; });
{ double i_17963 = 0.0;
for (; (i_17963 < 4.0); (i_17963 = (i_17963 + 1.0))) {
(void)(co_await Each{({ const Value t23593 = a2_17961; ({ const Value t23594[] = {TX(1141), ({ const Value t23595 = S44_17959; ({ const Value t23596[] = {Value(4.0), Value(7.0)}; invoke(t23595, NM(126), SITE(14996), t23596, uint32_t(2)); }); }), made(SHAPE(323), {Value(1.0), Value(true)})}; invoke(t23593, NM(1140), SITE(14997), t23594, uint32_t(3)); }); })});
} }
if (truthy(({ const Value t23597 = S44_17959; ({ const Value t23598[] = {Value(0.5)}; invoke(t23597, NM(124), SITE(14998), t23598, uint32_t(1)); }); }))) {
{
Value b_17964 = ({ const Value t23599 = S44_17959; ({ const Value t23600[] = {TX(1439), add(get(S44_17959, NM(7), SITE(14999)), Value(0.6)), Value((num(get(S44_17959, NM(522), SITE(15000))) - 0.1))}; invoke(t23599, NM(411), SITE(15001), t23600, uint32_t(3)); }); });
(void)({ const Value t23601 = S44_17959; ({ const Value t23602[] = {TX(1424), Value((-12.0)), b_17964}; invoke(t23601, NM(1122), SITE(15002), t23602, uint32_t(3)); }); });
(void)({ const Value t23603 = S44_17959; ({ const Value t23604[] = {TX(1452), add(get(S44_17959, NM(7), SITE(15003)), Value(0.8)), Value((num(get(S44_17959, NM(522), SITE(15004))) - 0.1)), Value(120.0), made(SHAPE(287), {Value(0.7)})}; invoke(t23603, NM(1149), SITE(15005), t23604, uint32_t(5)); }); });
(void)({ const Value t23605 = ({ 0.0; undefined; }); set(a2_17961, NM(84), t23605, SITE(15006)); t23605; });
(void)(co_await Each{({ const Value t23606 = a2_17961; ({ const Value t23607[] = {TX(1385), Value(2.4), made(SHAPE(324), {Value(true)})}; invoke(t23606, NM(1140), SITE(15007), t23607, uint32_t(3)); }); })});
(void)({ const bool t23608 = true; set(b_17964, NM(1144), Value(t23608), SITE(15008)); t23608; });
}
}
(void)({ const Value t23609 = ({ 0.0; undefined; }); set(a2_17961, NM(84), t23609, SITE(15009)); t23609; });
while ((t_17962 > 0.0)) {
{
(void)(t_17962 = ({ double t23610 = t_17962; (t23610 - (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t23611 = Jmax(0.0, (1.6 * t_17962)); set(a2_17961, NM(145), Value(t23611), SITE(15010)); t23611; });
}
}
(void)({ const double t23612 = 0.0; set(a2_17961, NM(145), Value(t23612), SITE(15011)); t23612; });
(void)(co_await Each{({ const Value t23613 = a2_17961; ({ const Value t23614[] = {TX(1212), Value(3.0)}; invoke(t23613, NM(1140), SITE(15012), t23614, uint32_t(2)); }); })});
(void)({ const bool t23615 = true; set(l_17960, NM(1144), Value(t23615), SITE(15013)); t23615; });
(void)(co_await Each{({ const Value t23616 = a2_17961; ({ const Value t23617[] = {Value((-1.0))}; invoke(t23616, NM(143), SITE(15014), t23617, uint32_t(1)); }); })});
co_return undefined;
}
Value w1575(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1575(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65836
Value w1614(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_18022 = c.fn->held_()[0];  Value a2_18050 = c[0]; Value i_18051 = c[1]; 
return ({ const Value t24262 = a2_18050; ({ const Value t24263[] = {Value(({ double t24264 = (num(D11_18022) - 3.0); (t24264 - (num(i_18051) * 0.8)); })), get(G.Z_2173, NM(784), SITE(15476)), made(SHAPE(282), {Value(true)})}; invoke(t24262, NM(1136), SITE(15477), t24263, uint32_t(3)); }); });
}
// function 66329
static Sleeper g1656(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18142 = c[0]; 
Value w_18143 = ({ const Value t25220 = S44_18142; ({ const Value t25221[] = {TX(1366), TX(9)}; invoke(t25220, NM(1138), SITE(16155), t25221, uint32_t(2)); }); }); Value b_18144 = (co_await Each{({ const Value t25222[] = {S44_18142, w_18143, add(get(S44_18142, NM(7), SITE(16156)), Value(0.8))}; call(G.bring_7534, undefined, t25222, uint32_t(3)); })});
(void)(co_await Each{({ const Value t25223 = w_18143; ({ const Value t25224[] = {Value(1.0)}; invoke(t25223, NM(143), SITE(16157), t25224, uint32_t(1)); }); })});
Value k_18145 = ({ const Value t25225 = S44_18142; ({ const Value t25226[] = {TX(1611), null, made(SHAPE(331), {Value((num(element(get(S44_18142, NM(545), SITE(16158)), 0.0)) - 2.0)), Value((num(get(S44_18142, NM(522), SITE(16159))) - 0.05)), Value(2.0)})}; invoke(t25225, NM(1139), SITE(16160), t25226, uint32_t(3)); }); }); Value l_18146 = ({ const Value t25227[] = {S44_18142, TX(1134), Value(2.0), TX(9)}; call(G.group3_2158, undefined, t25227, uint32_t(4)); });
(void)({ const Value t25228 = S44_18142; ({ const Value t25229[] = {({ const Value t25230 = S44_18142; ({ Arr* t25231 = array(1); spread(t25231, ({ const Value t25232 = l_18146; ({ const Value t25233[] = {Value(function(w1657, "", 2, {S44_18142}, 2))}; invoke(t25232, NM(16), SITE(16161), t25233, uint32_t(1)); }); })); const Value t25231r = invoke(t25230, NM(292), SITE(16162), t25231->a, uint32_t(t25231->n)); keep(t25231); t25231r; }); })}; invoke(t25228, NM(453), SITE(16163), t25229, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25234 = k_18145; ({ const Value t25235[] = {Value((num(get(S44_18142, NM(7), SITE(16164))) - 0.5)), get(S44_18142, NM(522), SITE(16165)), made(SHAPE(271), {Value(1.2)})}; invoke(t25234, NM(1136), SITE(16166), t25235, uint32_t(3)); }); })});
(void)({ const Value t25236 = S44_18142; ({ const Value t25237[] = {TX(1443), Value((-10.0)), element(l_18146, 0.0)}; invoke(t25236, NM(1122), SITE(16167), t25237, uint32_t(3)); }); });
(void)({ const Value t25238 = S44_18142; ({ const Value t25239[] = {({ const Value t25240 = element(l_18146, 0.0); ({ const Value t25241[] = {TX(1074), Value(8.0), made(SHAPE(299), {TX(635), Value((-1.0))})}; invoke(t25240, NM(1140), SITE(16168), t25241, uint32_t(3)); }); })}; invoke(t25238, NM(453), SITE(16169), t25239, uint32_t(1)); }); });
(void)({ const Value t25242 = S44_18142; ({ const Value t25243[] = {({ const Value t25244 = element(l_18146, 1.0); ({ const Value t25245[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t25244, NM(143), SITE(16170), t25245, uint32_t(2)); }); })}; invoke(t25242, NM(453), SITE(16171), t25243, uint32_t(1)); }); });
(void)({ const Value t25246 = S44_18142; ({ const Value t25247[] = {TX(1601), Value((-8.0)), k_18145}; invoke(t25246, NM(1122), SITE(16172), t25247, uint32_t(3)); }); });
(void)({ const Value t25248 = S44_18142; ({ const Value t25249[] = {TX(1424), Value((-10.0)), b_18144, Value(0.6)}; invoke(t25248, NM(1122), SITE(16173), t25249, uint32_t(4)); }); });
(void)({ const double t25250 = 1.0; set(b_18144, NM(1160), Value(t25250), SITE(16174)); t25250; });
(void)({ const double t25251 = 1.0; set(k_18145, NM(1001), Value(t25251), SITE(16175)); t25251; });
(void)(co_await Each{({ const Value t25252 = S44_18142; ({ const Value t25253[] = {({ const Value t25254 = S44_18142; ({ const Value t25255[] = {Value(9.0), Value(15.0)}; invoke(t25254, NM(126), SITE(16176), t25255, uint32_t(2)); }); })}; invoke(t25252, NM(1079), SITE(16177), t25253, uint32_t(1)); }); })});
(void)({ const double t25256 = 0.0; set(k_18145, NM(1001), Value(t25256), SITE(16178)); t25256; });
(void)(co_await Each{({ const Value t25257 = S44_18142; ({ const Value t25258[] = {Value(function(w1658, "", 0, {S44_18142}, 2)), Value(5.0)}; invoke(t25257, NM(1151), SITE(16179), t25258, uint32_t(2)); }); })});
(void)({ const Value t25259 = S44_18142; ({ const Value t25260[] = {TX(1601), Value((-8.0)), k_18145}; invoke(t25259, NM(1122), SITE(16180), t25260, uint32_t(3)); }); });
(void)({ const Value t25261 = S44_18142; ({ const Value t25262[] = {({ const Value t25263 = element(l_18146, 0.0); ({ const Value t25264[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t25263, NM(143), SITE(16181), t25264, uint32_t(2)); }); })}; invoke(t25261, NM(453), SITE(16182), t25262, uint32_t(1)); }); });
(void)({ const double t25265 = (-1.0); set(k_18145, NM(370), Value(t25265), SITE(16183)); t25265; });
(void)(co_await Each{({ const Value t25266 = k_18145; ({ const Value t25267[] = {Value((num(element(get(S44_18142, NM(545), SITE(16184)), 0.0)) - 3.0)), get(S44_18142, NM(522), SITE(16185)), made(SHAPE(271), {Value(3.0)})}; invoke(t25266, NM(1136), SITE(16186), t25267, uint32_t(3)); }); })});
(void)({ const bool t25268 = true; set(k_18145, NM(1144), Value(t25268), SITE(16187)); t25268; });
Value m3_18147 = ({ const Value t25269 = S44_18142; ({ const Value t25270[] = {TX(1366), TX(9)}; invoke(t25269, NM(1138), SITE(16188), t25270, uint32_t(2)); }); });
(void)({ const Value t25271 = TX(1080); set(m3_18147, NM(84), t25271, SITE(16189)); t25271; });
(void)(co_await Each{({ const Value t25272 = m3_18147; ({ const Value t25273[] = {add(get(S44_18142, NM(7), SITE(16190)), Value(1.5)), get(S44_18142, NM(522), SITE(16191))}; invoke(t25272, NM(1136), SITE(16192), t25273, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25274 = m3_18147; ({ const Value t25275[] = {TX(1385), Value(2.0)}; invoke(t25274, NM(1140), SITE(16193), t25275, uint32_t(2)); }); })});
(void)({ const double t25276 = 0.0; set(b_18144, NM(1160), Value(t25276), SITE(16194)); t25276; });
(void)(co_await Each{({ const Value t25277 = m3_18147; ({ const Value t25278[] = {TX(588), Value(5.0)}; invoke(t25277, NM(1140), SITE(16195), t25278, uint32_t(2)); }); })});
(void)({ const Value t25279 = ({ 0.0; undefined; }); set(m3_18147, NM(84), t25279, SITE(16196)); t25279; });
(void)(co_await Each{({ const Value t25280[] = {S44_18142, m3_18147, b_18144}; call(G.takeIn_7535, undefined, t25280, uint32_t(3)); })});
co_return undefined;
}
Value w1656(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1656(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66783
static Sleeper g1709(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18280 = c[0]; 
Value a2_18281 = ({ const Value t26042 = S44_18280; ({ const Value t26043[] = {TX(1134), ({ const Value t26044 = S44_18280; ({ const Value t26045[] = {TX(13), TX(9)}; invoke(t26044, NM(1137), SITE(16678), t26045, uint32_t(2)); }); })}; invoke(t26042, NM(1138), SITE(16679), t26043, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26046 = a2_18281; ({ const Value t26047[] = {({ Value t26050 = get(G.WC_2129, NM(1083), SITE(16680)); add(t26050, Value((num(({ const Value t26048 = S44_18280; ({ const Value t26049[] = {Value((-1.0)), Value(1.0)}; invoke(t26048, NM(1137), SITE(16681), t26049, uint32_t(2)); }); })) * 2.0))); }), get(G.Z_2173, NM(568), SITE(16682)), made(SHAPE(282), {({ const Value t26051 = S44_18280; ({ const Value t26052[] = {Value(0.4)}; invoke(t26051, NM(124), SITE(16683), t26052, uint32_t(1)); }); })})}; invoke(t26046, NM(1136), SITE(16684), t26047, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26053[] = {S44_18280, a2_18281}; call(G.toilet_7529, undefined, t26053, uint32_t(2)); })});
if (truthy(({ const Value t26054 = S44_18280; ({ const Value t26055[] = {Value(0.4)}; invoke(t26054, NM(124), SITE(16685), t26055, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26056 = a2_18281; ({ const Value t26057[] = {TX(1181), Value(3.0)}; invoke(t26056, NM(1140), SITE(16686), t26057, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t26058 = a2_18281; invoke(t26058, NM(143), SITE(16687), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1709(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1709(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66846
static Sleeper g1720(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18304 = c[0]; 
Value a2_18305 = ({ const Value t26218 = S44_18304; ({ const Value t26219[] = {({ const Value t26220 = S44_18304; ({ const Value t26221[] = {TX(1122), TX(1138), TX(1168), TX(1345)}; invoke(t26220, NM(1137), SITE(16780), t26221, uint32_t(4)); }); }), ({ const Value t26222 = S44_18304; ({ const Value t26223[] = {TX(13), TX(9)}; invoke(t26222, NM(1137), SITE(16781), t26223, uint32_t(2)); }); })}; invoke(t26218, NM(1138), SITE(16782), t26219, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26224 = a2_18305; ({ const Value t26225[] = {get(S44_18304, NM(7), SITE(16783)), get(S44_18304, NM(522), SITE(16784))}; invoke(t26224, NM(1136), SITE(16785), t26225, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26226 = a2_18305; ({ const Value t26227[] = {TX(117), Value(1.6)}; invoke(t26226, NM(1140), SITE(16786), t26227, uint32_t(2)); }); })});
Value b_18306 = ({ const Value t26228 = S44_18304; ({ const Value t26229[] = {TX(1397), get(S44_18304, NM(7), SITE(16787)), add(get(S44_18304, NM(522), SITE(16788)), Value(0.1)), made(SHAPE(280), {({ const Value t26230 = S44_18304; ({ const Value t26231[] = {TX(1668), TX(1669), TX(1670)}; invoke(t26230, NM(1137), SITE(16789), t26231, uint32_t(3)); }); })})}; invoke(t26228, NM(411), SITE(16790), t26229, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t26232 = a2_18305; ({ const Value t26233[] = {TX(1082), Value(3.0)}; invoke(t26232, NM(1140), SITE(16791), t26233, uint32_t(2)); }); })});
Value t0_18307 = get(S44_18304, NM(174), SITE(16792)); Value T6_18308 = ({ const Value t26234 = S44_18304; ({ const Value t26235[] = {Value(35.0), Value(80.0)}; invoke(t26234, NM(126), SITE(16793), t26235, uint32_t(2)); }); });
while (less(Value((num(get(S44_18304, NM(174), SITE(16794))) - num(t0_18307))), T6_18308, 0)) {
{
(void)(co_await Each{({ const Value t26236 = a2_18305; ({ const Value t26237[] = {TX(1671), Value(8.0)}; invoke(t26236, NM(1140), SITE(16795), t26237, uint32_t(2)); }); })});
if (truthy(({ const Value t26238 = S44_18304; ({ const Value t26239[] = {Value(0.6)}; invoke(t26238, NM(124), SITE(16796), t26239, uint32_t(1)); }); }))) {
(void)({ const Value t26240 = S44_18304; ({ const Value t26241[] = {TX(1464), Value((-28.0)), a2_18305}; invoke(t26240, NM(1122), SITE(16797), t26241, uint32_t(3)); }); });
}
}
}
(void)(co_await Each{({ const Value t26242 = a2_18305; ({ const Value t26243[] = {TX(1082), Value(2.0)}; invoke(t26242, NM(1140), SITE(16798), t26243, uint32_t(2)); }); })});
(void)({ const Value t26244 = a2_18305; ({ const Value t26245[] = {TX(1672), Value((-24.0))}; invoke(t26244, NM(1182), SITE(16799), t26245, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26246 = a2_18305; ({ const Value t26247[] = {TX(1181), Value(3.3)}; invoke(t26246, NM(1140), SITE(16800), t26247, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26248 = a2_18305; ({ const Value t26249[] = {TX(117), Value(1.6)}; invoke(t26248, NM(1140), SITE(16801), t26249, uint32_t(2)); }); })});
(void)({ const bool t26250 = true; set(b_18306, NM(1144), Value(t26250), SITE(16802)); t26250; });
(void)(co_await Each{({ const Value t26251 = a2_18305; invoke(t26251, NM(143), SITE(16803), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1720(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1720(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66962
Value w1735(const Call& c) { (void)c;   const Value S44_18347 = c.fn->held_()[0];  Value i_18351 = c[0]; 
Value a2_18352 = ({ const Value t26512 = S44_18347; ({ const Value t26513[] = {({ const Value t26514 = S44_18347; ({ const Value t26515[] = {TX(1122), TX(1345), TX(1168)}; invoke(t26514, NM(1137), SITE(16967), t26515, uint32_t(3)); }); }), TX(13)}; invoke(t26512, NM(1138), SITE(16968), t26513, uint32_t(2)); }); });
(void)({ const Value t26516 = a2_18352; const Value t26518 = get(t26516, NM(7), SITE(16969)); const double t26519 = (num(t26518) - (num(i_18351) * 1.8)); set(t26516, NM(7), Value(t26519), SITE(16970)); t26519; });
(void)({ const double t26520 = 4.0; set(a2_18352, NM(297), Value(t26520), SITE(16971)); t26520; });
(void)({ const Value t26521 = (truthy(i_18351) ? TX(1679) : TX(1302)); set(a2_18352, NM(597), t26521, SITE(16972)); t26521; });
return a2_18352;
}
// function 67356
static Sleeper g1777(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18490 = c[0]; 
Value o_18491 = ({ const Value t27307 = S44_18490; ({ const Value t27308[] = {({ const Value t27309 = S44_18490; ({ const Value t27310[] = {TX(1121), TX(1171), TX(1345)}; invoke(t27309, NM(1137), SITE(17504), t27310, uint32_t(3)); }); }), TX(13)}; invoke(t27307, NM(1138), SITE(17505), t27308, uint32_t(2)); }); }); Value c2_18492 = ({ const Value t27311 = S44_18490; ({ const Value t27312[] = {TX(1369), o_18491}; invoke(t27311, NM(1139), SITE(17506), t27312, uint32_t(2)); }); });
(void)({ const Value t27313 = ({ 0.0; undefined; }); set(o_18491, NM(84), t27313, SITE(17507)); t27313; });
(void)(co_await Each{({ const Value t27314 = o_18491; ({ const Value t27315[] = {get(S44_18490, NM(7), SITE(17508)), get(S44_18490, NM(522), SITE(17509)), G.slow2_2167}; invoke(t27314, NM(1136), SITE(17510), t27315, uint32_t(3)); }); })});
(void)({ const bool t27316 = true; set(c2_18492, NM(1141), Value(t27316), SITE(17511)); t27316; });
(void)({ const Value t27317 = TX(1722); set(c2_18492, NM(1161), t27317, SITE(17512)); t27317; });
(void)(co_await Each{({ const Value t27318 = o_18491; ({ const Value t27319[] = {TX(636), Value(4.0)}; invoke(t27318, NM(1140), SITE(17513), t27319, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27320 = o_18491; ({ const Value t27321[] = {TX(634), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t27320, NM(1140), SITE(17514), t27321, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27322 = o_18491; ({ const Value t27323[] = {TX(1212), Value(4.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t27322, NM(1140), SITE(17515), t27323, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27324 = o_18491; ({ const Value t27325[] = {TX(635), ({ const Value t27326 = S44_18490; ({ const Value t27327[] = {Value(6.0), Value(12.0)}; invoke(t27326, NM(126), SITE(17516), t27327, uint32_t(2)); }); }), made(SHAPE(182), {TX(635)})}; invoke(t27324, NM(1140), SITE(17517), t27325, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27328 = o_18491; ({ const Value t27329[] = {TX(1238), Value(2.4), made(SHAPE(273), {Value((-1.0))})}; invoke(t27328, NM(1140), SITE(17518), t27329, uint32_t(3)); }); })});
(void)({ const Value t27330 = TX(1369); set(c2_18492, NM(1161), t27330, SITE(17519)); t27330; });
(void)({ const bool t27331 = false; set(c2_18492, NM(1141), Value(t27331), SITE(17520)); t27331; });
(void)(co_await Each{({ const Value t27332 = o_18491; ({ const Value t27333[] = {Value(1.0), G.slow2_2167}; invoke(t27332, NM(143), SITE(17521), t27333, uint32_t(2)); }); })});
co_return undefined;
}
Value w1777(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1777(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67577
Value w1802(const Call& c) { (void)c;     Value a2_18562 = c[0]; 
return ({ const Value t27854 = a2_18562; ({ const Value t27855[] = {Value((-1.0)), made(SHAPE(271), {Value(1.2)})}; invoke(t27854, NM(143), SITE(17832), t27855, uint32_t(2)); }); });
}
// board2 72700
Value f1964(Value K2_19247, double X_19248, Value g_19249) { Globals& G = *now_; 
const Value t30676 = K2_19247; needObject(t30676); Value c2_19250 = get(t30676, NM(186), SITE(20013)); Value css12_19251 = get(t30676, NM(479), SITE(20014)); Value mixc18_19252 = get(t30676, NM(480), SITE(20015)); Value L5_19253 = get(t30676, NM(207), SITE(20016)); Value f3_19254 = get(t30676, NM(116), SITE(20017)); Value dz_19255 = get(t30676, NM(517), SITE(20018)); Value WHITE36_19256 = get(t30676, NM(1234), SITE(20019)); Value BLACK23_19257 = get(t30676, NM(1235), SITE(20020)); Value land2_19258 = get(t30676, NM(104), SITE(20021)); Value world_19259 = get(t30676, NM(515), SITE(20022)); double z_19260 = 36.9; double m3_19261 = (num(f3_19254) / num(add(Value(z_19260), dz_19255))); Value x_19262 = ({ const Value t30677 = K2_19247; ({ const Value t30678[] = {Value(X_19248), Value(z_19260)}; invoke(t30677, NM(523), SITE(20023), t30678, uint32_t(2)); }); }); Value y_19263 = ({ const Value t30679 = K2_19247; ({ const Value t30680[] = {({ const Value t30681 = world_19259; ({ const Value t30682[] = {Value(X_19248)}; invoke(t30681, NM(42), SITE(20024), t30682, uint32_t(1)); }); }), Value(z_19260)}; invoke(t30679, NM(524), SITE(20025), t30680, uint32_t(2)); }); }); double up6_19264 = (2.5 * m3_19261); double R6_19265 = 12.5; double lit8_19266 = (0.5 + (0.5 * (1.0 - num(get(L5_19253, NM(549), SITE(20026)))))); bool usa_19267 = equal(({ Value t30684; t30684 = ({ const Value t30685 = get(get(world_19259, NM(104), SITE(20027)), NM(843), SITE(20028)); if (t30685.none()) goto L30683; get(t30685, NM(844), SITE(20029)); }); L30683: t30684; }), TX(1798));
if ((less(x_19262, Value((num(get(get(K2_19247, NM(488), SITE(20030)), NM(7), SITE(20031))) - 30.0)), 0) || less(x_19262, add(get(K2_19247, NM(526), SITE(20032)), Value(30.0)), 1))) {
return undefined;
}
(void)({ land2_19258; undefined; });
(void)({ const Value t30687 = ({ const Value t30686[] = {get(L5_19253, NM(49), SITE(20033)), Value(0.9)}; call(css12_19251, undefined, t30686, uint32_t(2)); }); set(c2_19250, NM(289), t30687, SITE(20034)); t30687; });
(void)({ const double t30688 = 1.2; set(c2_19250, NM(290), Value(t30688), SITE(20035)); t30688; });
(void)({ const Value t30689 = c2_19250; invoke(t30689, NM(119), SITE(20036), nullptr, uint32_t(0)); });
(void)({ const Value t30690 = c2_19250; ({ const Value t30691[] = {x_19262, y_19263}; invoke(t30690, NM(326), SITE(20037), t30691, uint32_t(2)); }); });
(void)({ const Value t30692 = c2_19250; ({ const Value t30693[] = {x_19262, Value(((num(y_19263) - up6_19264) + (R6_19265 * 0.6)))}; invoke(t30692, NM(276), SITE(20038), t30693, uint32_t(2)); }); });
(void)({ const Value t30694 = c2_19250; invoke(t30694, NM(291), SITE(20039), nullptr, uint32_t(0)); });
(void)({ const Value t30695 = c2_19250; invoke(t30695, NM(119), SITE(20040), nullptr, uint32_t(0)); });
if (usa_19267) {
{
(void)({ const Value t30696 = c2_19250; ({ const Value t30697[] = {x_19262, Value(((num(y_19263) - up6_19264) - R6_19265))}; invoke(t30696, NM(326), SITE(20041), t30697, uint32_t(2)); }); });
(void)({ const Value t30698 = c2_19250; ({ const Value t30699[] = {add(x_19262, Value(R6_19265)), Value((num(y_19263) - up6_19264))}; invoke(t30698, NM(276), SITE(20042), t30699, uint32_t(2)); }); });
(void)({ const Value t30700 = c2_19250; ({ const Value t30701[] = {x_19262, Value(((num(y_19263) - up6_19264) + R6_19265))}; invoke(t30700, NM(276), SITE(20043), t30701, uint32_t(2)); }); });
(void)({ const Value t30702 = c2_19250; ({ const Value t30703[] = {Value((num(x_19262) - R6_19265)), Value((num(y_19263) - up6_19264))}; invoke(t30702, NM(276), SITE(20044), t30703, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t30704 = c2_19250; ({ const Value t30705[] = {x_19262, Value(((num(y_19263) - up6_19264) - (R6_19265 * 1.05)))}; invoke(t30704, NM(326), SITE(20045), t30705, uint32_t(2)); }); });
(void)({ const Value t30706 = c2_19250; ({ const Value t30707[] = {add(x_19262, Value((R6_19265 * 1.1))), Value(((num(y_19263) - up6_19264) + (R6_19265 * 0.8)))}; invoke(t30706, NM(276), SITE(20046), t30707, uint32_t(2)); }); });
(void)({ const Value t30708 = c2_19250; ({ const Value t30709[] = {Value((num(x_19262) - (R6_19265 * 1.1))), Value(((num(y_19263) - up6_19264) + (R6_19265 * 0.8)))}; invoke(t30708, NM(276), SITE(20047), t30709, uint32_t(2)); }); });
}
}
(void)({ const Value t30710 = c2_19250; invoke(t30710, NM(277), SITE(20048), nullptr, uint32_t(0)); });
(void)({ const Value t30713 = ({ const Value t30711[] = {({ const Value t30712[] = {get(L5_19253, NM(104), SITE(20049)), (usa_19267 ? listed({Value(240.0), Value(190.0), Value(40.0)}) : WHITE36_19256), Value((0.85 * lit8_19266))}; call(mixc18_19252, undefined, t30712, uint32_t(3)); })}; call(css12_19251, undefined, t30711, uint32_t(1)); }); set(c2_19250, NM(27), t30713, SITE(20050)); t30713; });
(void)({ const Value t30714 = c2_19250; invoke(t30714, NM(204), SITE(20051), nullptr, uint32_t(0)); });
(void)({ const Value t30715 = TX(225); set(c2_19250, NM(303), t30715, SITE(20052)); t30715; });
(void)({ const Value t30718 = (usa_19267 ? TX(798) : ({ const Value t30716[] = {({ const Value t30717[] = {get(L5_19253, NM(104), SITE(20053)), listed({Value(206.0), Value(40.0), Value(36.0)}), Value(lit8_19266)}; call(mixc18_19252, undefined, t30717, uint32_t(3)); })}; call(css12_19251, undefined, t30716, uint32_t(1)); })); set(c2_19250, NM(289), t30718, SITE(20054)); t30718; });
(void)({ const double t30719 = (usa_19267 ? 1.2 : 2.4); set(c2_19250, NM(290), Value(t30719), SITE(20055)); t30719; });
(void)({ const Value t30720 = c2_19250; invoke(t30720, NM(291), SITE(20056), nullptr, uint32_t(0)); });
Value B14_19268 = ({ const Value t30725 = ({ Value t30722; t30722 = ({ const Value t30723 = get(get(get(K2_19247, NM(515), SITE(20057)), NM(104), SITE(20058)), NM(1228), SITE(20059)); if (t30723.none()) goto L30721; element(t30723, get(g_19249, NM(152), SITE(20060))); }); L30721: t30722; }); truthy(t30725) ? t30725 : ({ Value t30724 = G.BEASTS_1993; element(t30724, get(g_19249, NM(152), SITE(20061))); }); });
if (!truthy(B14_19268)) {
return undefined;
}
Value dark5_19269 = TX(798); Value tall2_19270 = ({ const Value t30726 = get(B14_19268, NM(226), SITE(20062)); truthy(t30726) ? t30726 : get(B14_19268, NM(227), SITE(20063)); }); double k_19271 = (({ double t30727 = (10.5 / num(tall2_19270)); Jmin(t30727, (14.0 / (truthy(get(B14_19268, NM(62), SITE(20066))) ? (num(get(B14_19268, NM(62), SITE(20064))) * 2.0) : (num(get(B14_19268, NM(227), SITE(20065))) * 1.9)))); }) * (usa_19267 ? 1.05 : 0.82)); double yy_19272 = ({ double t30728 = (num(y_19263) - up6_19264); (t30728 + (usa_19267 ? ((num(tall2_19270) * k_19271) / 2.0) : (R6_19265 * 0.56))); });
(void)({ const Value t30729 = c2_19250; invoke(t30729, NM(35), SITE(20067), nullptr, uint32_t(0)); });
if (truthy(get(B14_19268, NM(451), SITE(20068)))) {
(void)({ const Value t30730 = B14_19268; ({ const Value t30731[] = {c2_19250, x_19262, Value(yy_19272), Value(k_19271), made(SHAPE(375), {Value(1.0), Value(0.0), Value(function(w1965, "tone", 0, {dark5_19269}, 2)), dark5_19269, Value(0.3), listed({Value(23.0), Value(25.0), Value(28.0)})})}; invoke(t30730, NM(451), SITE(20069), t30731, uint32_t(5)); }); });
} else {
(void)({ Value t30733; t30733 = ({ const Value t30734 = K2_19247; const Value t30735 = get(t30734, NM(626), SITE(20070)); if (t30735.none()) goto L30732; ({ const Value t30736[] = {get(g_19249, NM(152), SITE(20071)), x_19262, Value(yy_19272), Value(k_19271), dark5_19269}; call(t30735, t30734, t30736, uint32_t(5)); }); }); L30732: t30733; });
}
(void)({ const Value t30737 = c2_19250; invoke(t30737, NM(40), SITE(20072), nullptr, uint32_t(0)); });
return undefined;
}
// family 74165
Value f1997(Value seed2_19963, Value r4_19964, double i_19965, Value W9_19966, Value B14_19967) { Globals& G = *now_; if (missing(B14_19967)) B14_19967 = element(G.BUILD_2338, 0.0); 
Value key7_19968 = glue({seed2_19963, TX(115), get(r4_19964, NM(1291), SITE(20559)), TX(115), Value(i_19965), TX(115), Value(double(i32(num(W9_19966)) | i32(0.0)))});
Value old3_19969 = ({ const Value t32047 = G.FAM_2341; ({ const Value t32048[] = {key7_19968}; invoke(t32047, NM(75), SITE(20560), t32048, uint32_t(1)); }); });
if (truthy(old3_19969)) {
return old3_19969;
}
if (less(get(G.FAM_2341, NM(111), SITE(20561)), Value(300.0), 1)) {
(void)({ const Value t32049 = G.FAM_2341; invoke(t32049, NM(478), SITE(20562), nullptr, uint32_t(0)); });
}
Box* n3_19970 = box(Value(0.0));
Value l_19973 = Value(array()); bool cb_19974 = equal(get(r4_19964, NM(83), SITE(20563)), TX(1799)); double R6_19975 = (cb_19974 ? (num(W9_19966) * 0.5) : (num(W9_19966) * 0.5));
if (cb_19974) {
{ double e_19981 = 0.0; double m3_19982 = ((equal(B14_19967, element(G.BUILD_2338, 0.0)) || equal(B14_19967, element(G.BUILD_2338, 3.0))) ? (1.0 + double(i32(f1998(0.0, Value((num(get(B14_19967, NM(450), SITE(20564))) - 1.0)), seed2_19963, r4_19964, i_19965, n3_19970)) | i32(0.0))) : double(i32(f1998(0.0, get(B14_19967, NM(450), SITE(20565)), seed2_19963, r4_19964, i_19965, n3_19970)) | i32(0.0)));
for (; (e_19981 < m3_19982); (e_19981 = (e_19981 + 1.0))) {
{
double w_19983 = ({ double t32051 = f1998(4600.0, Value(8200.0), seed2_19963, r4_19964, i_19965, n3_19970); (t32051 * (1.0 - (0.22 * e_19981))); });
(void)({ const Value t32052 = l_19973; ({ const Value t32053[] = {listed({TX(1803), Value(({ double t32055 = (num(W9_19966) * num(get(B14_19967, NM(58), SITE(20566)))); (t32055 + (R6_19975 * ({ double t32054 = (0.55 + (0.38 * e_19981)); (t32054 + f1998((-0.06), Value(0.1), seed2_19963, r4_19964, i_19965, n3_19970)); }))); })), Value(f1998((-3000.0), Value(4000.0), seed2_19963, r4_19964, i_19965, n3_19970)), Value(w_19983), Value(({ double t32056 = f1998(0.62, Value(1.0), seed2_19963, r4_19964, i_19965, n3_19970); (t32056 * (1.0 - (0.16 * e_19981))); })), Value(f1998(850.0, Value(1000.0), seed2_19963, r4_19964, i_19965, n3_19970)), Value(0.9)})}; invoke(t32052, NM(2), SITE(20567), t32053, uint32_t(1)); }); });
}
} }
} else {
{ double e_19984 = 0.0; double m3_19985 = double(i32(f1998(0.0, Value(2.6), seed2_19963, r4_19964, i_19965, n3_19970)) | i32(0.0));
for (; (e_19984 < m3_19985); (e_19984 = (e_19984 + 1.0))) {
(void)({ const Value t32058 = l_19973; ({ const Value t32059[] = {listed({TX(1806), Value(({ double t32060 = (((f1998(0.0, Value(1.0), seed2_19963, r4_19964, i_19965, n3_19970) < 0.66) ? 1.0 : (-1.0)) * R6_19975); (t32060 * f1998(0.9, Value(2.1), seed2_19963, r4_19964, i_19965, n3_19970)); })), Value(f1998((-2500.0), Value(4000.0), seed2_19963, r4_19964, i_19965, n3_19970)), Value(f1999(1800.0, 4200.0, seed2_19963, r4_19964, i_19965, n3_19970)), Value(f1998(0.36, Value(0.5), seed2_19963, r4_19964, i_19965, n3_19970)), Value(f1998(980.0, Value(1080.0), seed2_19963, r4_19964, i_19965, n3_19970)), Value(0.86)})}; invoke(t32058, NM(2), SITE(20568), t32059, uint32_t(1)); }); });
} }
}
{ double e_19986 = 0.0; double m3_19987 = Jround((cb_19974 ? f1998(5.0, Value(11.0), seed2_19963, r4_19964, i_19965, n3_19970) : f1998(3.0, Value(7.0), seed2_19963, r4_19964, i_19965, n3_19970)));
for (; (e_19986 < m3_19987); (e_19986 = (e_19986 + 1.0))) {
{
double side8_19988 = ((f1998(0.0, Value(1.0), seed2_19963, r4_19964, i_19965, n3_19970) < 0.58) ? 1.0 : (-1.0)); double w_19989 = f1999((cb_19974 ? 900.0 : 480.0), (cb_19974 ? 5200.0 : 2600.0), seed2_19963, r4_19964, i_19965, n3_19970);
(void)({ const Value t32062 = l_19973; ({ const Value t32063[] = {listed({TX(1807), Value(({ double t32064 = (cb_19974 ? (num(W9_19966) * num(get(B14_19967, NM(58), SITE(20569)))) : 0.0); (t32064 + ((side8_19988 * R6_19975) * f1998((cb_19974 ? 0.5 : 0.8), Value((cb_19974 ? 1.9 : 3.0)), seed2_19963, r4_19964, i_19965, n3_19970))); })), Value(f1998((-5000.0), Value(5000.0), seed2_19963, r4_19964, i_19965, n3_19970)), Value(w_19989), Value(f1998(0.26, Value(0.42), seed2_19963, r4_19964, i_19965, n3_19970)), Value(f1998(980.0, Value(1150.0), seed2_19963, r4_19964, i_19965, n3_19970)), Value(f1998(0.5, Value(0.85), seed2_19963, r4_19964, i_19965, n3_19970))})}; invoke(t32062, NM(2), SITE(20570), t32063, uint32_t(1)); }); });
}
} }
Value kin5_19976 = made(SHAPE(382), {l_19973, ({ const Value t32065 = l_19973; ({ const Value t32066[] = {Value(function(w2000, "", 2, {}, 2)), Value((num(W9_19966) / 2.0))}; invoke(t32065, NM(132), SITE(20571), t32066, uint32_t(2)); }); })});
(void)({ const Value t32067 = G.FAM_2341; ({ const Value t32068[] = {key7_19968, kin5_19976}; invoke(t32067, NM(76), SITE(20572), t32068, uint32_t(2)); }); });
return kin5_19976;
}
// heap5 79501
double f2112(Value X_20902, Value sd_20699) { Globals& G = *now_; 
return ({ double t33794 = (0.16 + (0.55 * Jmax(0.0, num(({ const Value t33792[] = {sd_20699, Value(1080.0), Value((num(X_20902) / 4.3))}; call(G.noise_269, undefined, t33792, uint32_t(3)); }))))); (t33794 + (0.16 * Jmax(0.0, num(({ const Value t33793[] = {sd_20699, Value(1081.0), Value((num(X_20902) / 1.3))}; call(G.noise_269, undefined, t33793, uint32_t(3)); }))))); });
}
// g 80183
double f2160(Value X_21253, Value t_21219) { 
return f2159(X_21253, 7.0, t_21219);
}
Value w2160(const Call& c) { (void)c; const Value t_21219 = c.fn->held_()[0]; return Value(f2160(c[0], t_21219)); }
// wallOf 83198
Value f2303(Value id_22654, Box* rock3_22253, Box* ground8_22252) { Globals& G = *now_; 
return ((equal(id_22654, TX(527)) || equal(id_22654, TX(531))) ? ({ const Value t37839[] = {({ const Value t37840[] = {rock3_22253->v, listed({Value(94.0), Value(98.0), Value(88.0)}), Value(0.8)}; call(G.mixc3_2577, undefined, t37840, uint32_t(3)); }), ground8_22252->v, Value(0.3)}; call(G.mixc3_2577, undefined, t37839, uint32_t(3)); }) : (equal(id_22654, TX(487)) ? ({ const Value t37841[] = {rock3_22253->v, ground8_22252->v, Value(0.7)}; call(G.mixc3_2577, undefined, t37841, uint32_t(3)); }) : listed({Value((num(element(rock3_22253->v, 0.0)) * 1.05)), element(rock3_22253->v, 1.0), Value((num(element(rock3_22253->v, 2.0)) * 0.9))})));
}
// eachTree 84359
Value f2410(Value l_23492, Value draw5_23493, Value line11_23494, Box* c2_22158) { Globals& G = *now_; 

{ double i_23498 = 0.0;
for (; ({ double t39726 = i_23498; less(Value(t39726), lengthOf(l_23492, SITE(25260)), 0); }); (void)(i_23498 = (i_23498 + 5.0))) {
if (less(element(l_23492, (i_23498 + 3.0)), Value(34.0), 1)) {
{
(void)({ const Value t39727 = c2_22158->v; invoke(t39727, NM(119), SITE(25261), nullptr, uint32_t(0)); });
(void)({ const Value t39728[] = {Value(i_23498)}; call(draw5_23493, undefined, t39728, uint32_t(1)); });
(void)({ const Value t39729 = c2_22158->v; invoke(t39729, NM(204), SITE(25262), nullptr, uint32_t(0)); });
}
}
} }
(void)f2411(34.0, c2_22158, l_23492, draw5_23493);
(void)({ const Value t39730[] = {Value(function(w2412, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22158), 0)}, 2))}; call(G.plain2_1077, undefined, t39730, uint32_t(1)); });
if (truthy(line11_23494)) {
(void)f2411(1000000000.0, c2_22158, l_23492, draw5_23493);
}
return undefined;
}
// footLow 84533
Value f2432(Value what_23631, Value X_23632, Value z_23633, Value st6_22161, Box* land2_22176) { Globals& G = *now_; 
Value w2_23634 = (truthy(get(st6_22161, NM(224), SITE(25397))) ? Value(0.0) : element(G.SPAN2_2684, what_23631));
if (!truthy(w2_23634)) {
return ({ const Value t39960 = land2_22176->v; ({ const Value t39961[] = {X_23632, z_23633}; invoke(t39960, NM(81), SITE(25398), t39961, uint32_t(2)); }); });
}
double low9_23635 = 1000000000.0;
{ double e_23636 = (-4.0);
for (; (e_23636 <= 4.0); (e_23636 = (e_23636 + 1.0))) {
(void)(low9_23635 = ({ double t39965 = low9_23635; Jmin(t39965, num(({ const Value t39963 = land2_22176->v; ({ const Value t39964[] = {add(X_23632, Value(((e_23636 * num(w2_23634)) / 4.0))), z_23633}; invoke(t39963, NM(81), SITE(25399), t39964, uint32_t(2)); }); }))); }));
} }
return Value(low9_23635);
}
// function 82300
Value w2621(const Call& c) { (void)c;   const Value q2_24845 = c.fn->held_()[0]; const Value a2_24846 = c.fn->held_()[1];  Value K3_24847 = c[0]; 
return ({ const Value t43307 = K3_24847; const Value t43308 = element(t43307, q2_24845); ({ Arr* t43309 = array(1); spread(t43309, a2_24846); const Value t43309r = call(t43308, t43307, t43309->a, uint32_t(t43309->n)); keep(t43309); t43309r; }); });
}
// lamped 82818
Value f2638(Value p_24954, Value q2_24955, double k2_24956) { Globals& G = *now_; 
return (truthy(k2_24956) ? ({ const Value t43512[] = {p_24954, ({ const Value t43513[] = {({ const Value t43514[] = {q2_24955}; call(G.hex5_2575, undefined, t43514, uint32_t(1)); }), Value(0.95)}; call(G.lampOn_2103, undefined, t43513, uint32_t(2)); }), Value((0.7 * k2_24956))}; call(G.mixc3_2577, undefined, t43512, uint32_t(3)); }) : p_24954);
}
// function 82868
Value w2651(const Call& c) { (void)c;   Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box11_22159 = c.fn->held_()[2]; Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value b_24988 = c[0]; Value i_24989 = c[1]; Value l_24990 = c[2]; 
return Value(((equal(({ const Value t43541 = l_24990; ({ const Value t43542[] = {b_24988}; invoke(t43541, NM(229), SITE(27517), t43542, uint32_t(1)); }); }), i_24989) && ({ Value t43545 = ({ Value t43543 = get(b_24988, NM(103), SITE(27518)); add(t43543, get(b_24988, NM(295), SITE(27519))); }); less(t43545, Value((num(s2_22181->v) - (({ double t43544 = ((num(carX_22189->v) - num(get(box11_22159, NM(7), SITE(27520)))) + 60.0); (t43544 * num(add(get(b_24988, NM(57), SITE(27521)), dz_22171->v))); }) / num(f3_22179->v)))), 1); })) && ({ double t43548 = ({ Value t43546 = get(b_24988, NM(103), SITE(27522)); (num(t43546) - num(get(b_24988, NM(295), SITE(27523)))); }); less(Value(t43548), add(s2_22181->v, Value((({ double t43547 = ((num(right2_22193->v) - num(carX_22189->v)) + 60.0); (t43547 * num(add(get(b_24988, NM(57), SITE(27524)), dz_22171->v))); }) / num(f3_22179->v)))), 0); })));
}
// to2 91906
Value f2842(Value q2_26092, Value w_26093, double bare6_26090) { 
return ({ const Value t45583 = q2_26092; ({ const Value t45584[] = {Value(function(w2843, "", 2, {w_26093, Value(bare6_26090)}, 2))}; invoke(t45583, NM(16), SITE(28885), t45584, uint32_t(1)); }); });
}
// function 92113
Value w2869(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_26318 = c.fn->held_()[0]; const Value x02_26314 = c.fn->held_()[1]; const Value SP_26316 = c.fn->held_()[2]; const Value Y_26317 = c.fn->held_()[3]; const Value d_26324 = c.fn->held_()[4]; const Value sd_26321 = c.fn->held_()[5]; const Value i0_26312 = c.fn->held_()[6]; const double m3_26322 = num(c.fn->held_()[7]); const Value K2_26309 = c.fn->held_()[8]; const Value z_26311 = c.fn->held_()[9];  Value a2_26328 = c[0]; Value b_26329 = c[1]; 
{ Value e_26330 = a2_26328;
for (; less(e_26330, b_26329, 2); (e_26330 = Value((num(e_26330) + 1.0)))) {
(void)({ const Value t45949 = c2_26318; const Value t45950 = element(t45949, (equal(e_26330, a2_26328) ? TX(258) : TX(257))); ({ const Value t45951[] = {add(x02_26314, Value((num(e_26330) * num(SP_26316)))), Value(({ Value t45954 = element(Y_26317, e_26330); (num(t45954) - (({ double t45953 = Jmin(1.0, (num(element(d_26324, e_26330)) * 5.0)); (t45953 * (9.0 + (17.0 * num(({ const Value t45952[] = {sd_26321, Value(1826.0), add(i0_26312, e_26330)}; call(G.hash_268, undefined, t45952, uint32_t(3)); }))))); }) * m3_26322)); }))}; call(t45950, t45949, t45951, uint32_t(2)); }); });
} }
{ Value e_26331 = b_26329;
for (; less(e_26331, a2_26328, 3); (e_26331 = Value((num(e_26331) - 1.0)))) {
(void)({ const Value t45956 = c2_26318; ({ const Value t45957[] = {add(x02_26314, Value((num(e_26331) * num(SP_26316)))), Value(({ Value t45961 = ({ const Value t45958 = K2_26309; ({ const Value t45959[] = {add(get(G.LEVEL5_2904, NM(1656), SITE(29131)), Value(1.5)), z_26311}; invoke(t45958, NM(524), SITE(29132), t45959, uint32_t(2)); }); }); Jmin(num(t45961), num(({ Value t45960 = element(Y_26317, e_26331); add(t45960, Value((((Jmin(1.0, (num(element(d_26324, e_26331)) * 2.0)) * num(z_26311)) * 0.1) * m3_26322))); }))); }))}; invoke(t45956, NM(276), SITE(29133), t45957, uint32_t(2)); }); });
} }
(void)({ const Value t45962 = c2_26318; invoke(t45962, NM(277), SITE(29134), nullptr, uint32_t(0)); });
return undefined;
}
// function 92386
Value w2890(const Call& c) { (void)c;     Value q2_26471 = c[0]; 
return Value((equal(get(q2_26471, NM(83), SITE(29302)), TX(486)) && !truthy(get(q2_26471, NM(459), SITE(29303)))));
}
// function 92601
Value w2920(const Call& c) { (void)c;   const double w_26592 = num(c.fn->held_()[0]); const double g_26600 = num(c.fn->held_()[1]);  Value b_26612 = c[0]; 
return listed({listed({Value(((w_26592 - g_26600) + 0.7)), b_26612}), listed({Value((w_26592 - 0.7)), b_26612})});
}
// function 92653
Value w2926(const Call& c) { (void)c;   const double X_26641 = num(c.fn->held_()[0]); const double G23_26635 = num(c.fn->held_()[1]);  Value q2_26645 = c[0]; 
return Value((((equal(get(q2_26645, NM(83), SITE(29555)), TX(587)) && less(get(q2_26645, NM(522), SITE(29556)), Value(210.0), 0)) && ((X_26641 + G23_26635) > (num(get(q2_26645, NM(103), SITE(29557))) - 46.0))) && less(Value(X_26641), add(get(q2_26645, NM(103), SITE(29558)), Value(60.0)), 0)));
}
// counter2 99678
Value f3022(double a2_27337, double w_27338, double b_27339, double h4_27340, Value P15_27317, Value K2_27316, Value r4_27318, Value lit8_27323, bool all6_27327) { Globals& G = *now_; if (missing(b_27339)) b_27339 = 0.9; if (missing(h4_27340)) h4_27340 = 1.3; 
(void)({ const Value t48262 = P15_27317; ({ const Value t48263[] = {Value(a2_27337), Value(b_27339), Value(w_27338), Value(h4_27340), ({ const Value t48264 = K2_27316; ({ const Value t48265[] = {({ const Value t48266 = K2_27316; ({ const Value t48267[] = {({ const Value t48268 = get(K2_27316, NM(207), SITE(30466)); ({ const Value t48269[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t48268, NM(193), SITE(30467), t48269, uint32_t(1)); }); }), G.WARM13_3108, Value(((less(({ const Value t48270[] = {Value(9.0)}; call(r4_27318, undefined, t48270, uint32_t(1)); }), Value(0.75), 0) ? 0.7 : 0.1) * num(lit8_27323)))}; invoke(t48266, NM(480), SITE(30468), t48267, uint32_t(3)); }); })}; invoke(t48264, NM(479), SITE(30469), t48265, uint32_t(1)); }); })}; invoke(t48262, NM(488), SITE(30470), t48263, uint32_t(5)); }); });
if (all6_27327) {
(void)({ const Value t48271 = P15_27317; ({ const Value t48272[] = {listed({listed({listed({Value((a2_27337 + (w_27338 / 3.0))), Value(b_27339)}), listed({Value((a2_27337 + (w_27338 / 3.0))), Value((b_27339 + h4_27340))})}), listed({listed({Value((a2_27337 + (w_27338 * 0.66))), Value(b_27339)}), listed({Value((a2_27337 + (w_27338 * 0.66))), Value((b_27339 + h4_27340))})})}), ({ const Value t48273 = K2_27316; ({ const Value t48274[] = {G.BLACK10_3109, Value(0.45)}; invoke(t48273, NM(479), SITE(30471), t48274, uint32_t(2)); }); }), Value(0.7)}; invoke(t48271, NM(210), SITE(30472), t48272, uint32_t(3)); }); });
}
return undefined;
}
// isTea 101461
bool f3117(double X_28066, bool tea2_28038, Value world_28032) { 
return (tea2_28038 && less(({ const Value t49795 = world_28032; ({ const Value t49796[] = {Value(X_28066), Value(function(w3118, "", 1, {}, 2))}; invoke(t49795, NM(267), SITE(31405), t49796, uint32_t(2)); }); }), Value(0.5), 1));
}
// function 101583
Value w3123(const Call& c) { (void)c;   const Value c2_28028 = c.fn->held_()[0]; const double A3_28125 = num(c.fn->held_()[1]);  Value p_28127 = c[0]; Value i_28128 = c[1]; 
return ({ const Value t49821 = c2_28028; const Value t49822 = element(t49821, (truthy(i_28128) ? TX(257) : TX(258))); ({ const Value t49823[] = {element(p_28127, 0.0), ({ Value t49824 = element(p_28127, 1.0); add(t49824, Value((num(element(p_28127, 3.0)) * A3_28125))); })}; call(t49822, t49821, t49823, uint32_t(2)); }); });
}
// function 104271
Value w3229(const Call& c) { (void)c;   const Value s2_29075 = c.fn->held_()[0];  Value q2_29099 = c[0]; 
return Value(((equal(get(q2_29099, NM(83), SITE(32619)), TX(486)) && less(Value((num(get(q2_29099, NM(103), SITE(32620))) - 900.0)), s2_29075, 0)) && less(add(get(q2_29099, NM(101), SITE(32621)), Value(900.0)), s2_29075, 1)));
}
// mudhouse 105667
Value f3248(Value K2_29293, Value P15_29294, Value mat5_29295, Value r4_29296, Value w_29297, Value h4_29298, Value col_29299, bool big4_29300) { Globals& G = *now_; 
Value c1_29301 = ({ const Value t52292[] = {col_29299}; call(mat5_29295, undefined, t52292, uint32_t(1)); });
(void)({ const Value t52293 = P15_29294; ({ const Value t52294[] = {listed({listed({Value((((-num(w_29297)) / 2.0) - 0.2)), Value(0.0)}), listed({Value(((-num(w_29297)) / 2.0)), h4_29298}), listed({Value((num(w_29297) / 2.0)), h4_29298}), listed({Value(((num(w_29297) / 2.0) + 0.2)), Value(0.0)})}), c1_29301}; invoke(t52293, NM(487), SITE(32811), t52294, uint32_t(2)); }); });
if (big4_29300) {
{
{ double e_29302 = 0.0;
for (; ({ double t52296 = e_29302; (t52296 < (num(w_29297) / 1.1)); }); (e_29302 = (e_29302 + 1.0))) {
(void)({ const Value t52297 = P15_29294; ({ const Value t52298[] = {Value((({ double t52299 = ((-num(w_29297)) / 2.0); (t52299 + (e_29302 * 1.1)); }) + 0.1)), h4_29298, Value(0.55), Value(0.45), c1_29301}; invoke(t52297, NM(488), SITE(32812), t52298, uint32_t(5)); }); });
} }
(void)({ const Value t52300 = P15_29294; ({ const Value t52301[] = {listed({listed({listed({Value(((-num(w_29297)) / 2.0)), Value((num(h4_29298) - 0.3))}), listed({Value((num(w_29297) / 2.0)), Value((num(h4_29298) - 0.3))})})}), ({ const Value t52302[] = {K2_29293, Value(0.2)}; call(G.shade8_3314, undefined, t52302, uint32_t(2)); }), Value(0.8)}; invoke(t52300, NM(210), SITE(32813), t52301, uint32_t(3)); }); });
}
}
(void)({ const Value t52303 = P15_29294; ({ const Value t52304[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.55)), Value(1.4)}), listed({Value((-0.66)), Value(2.0), Value(0.0), Value(2.2)}), listed({Value(0.66), Value(2.0), Value(0.55), Value(1.4)}), listed({Value(0.55), Value(0.0)})}), ({ const Value t52305[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; call(mat5_29295, undefined, t52305, uint32_t(1)); })}; invoke(t52303, NM(722), SITE(32814), t52304, uint32_t(2)); }); });
for (Walk t52306(listed({Value((-1.0)), Value(1.0)})); t52306.next();) { Value d_29303 = t52306.now();
if (less(w_29297, Value(5.0), 1)) {
(void)({ const Value t52307 = P15_29294; ({ const Value t52308[] = {Value((((num(d_29303) * num(w_29297)) * 0.32) - 0.3)), Value((num(h4_29298) * 0.6)), Value(0.6), Value(0.7), ({ const Value t52309[] = {K2_29293, ({ const Value t52310[] = {add(Value(30.0), d_29303)}; call(r4_29296, undefined, t52310, uint32_t(1)); })}; call(G.pane7_3195, undefined, t52309, uint32_t(2)); })}; invoke(t52307, NM(488), SITE(32815), t52308, uint32_t(5)); }); });
}
}
return undefined;
}
// run9 111597
Value f3319(double G23_29967, bool kind3_29968, Value draw5_29969, Value s2_29955, Value PX_29951, double z_29959, Value box11_29950, double m3_29960, Value right2_29949, Value world_29948, Value K2_29947, Value c2_29958, Value ink2_29962, Value clearOf_29957, Value around2_29956, Value wide4_29964, Value PY_29952, Value mat5_29961) { Globals& G = *now_; 
double a2_29970 = (std::floor(((num(s2_29955) - ((({ Value t53695 = ({ const Value t53694[] = {s2_29955, Value(z_29959)}; call(PX_29951, undefined, t53694, uint32_t(2)); }); (num(t53695) - num(get(box11_29950, NM(7), SITE(33653)))); }) + 60.0) / m3_29960)) / G23_29967)) - 1.0); double b_29971 = std::ceil((num(add(s2_29955, Value((((num(right2_29949) - num(({ const Value t53696[] = {s2_29955, Value(z_29959)}; call(PX_29951, undefined, t53696, uint32_t(2)); }))) + 40.0) / m3_29960)))) / G23_29967));
{ Box* i_29972 = box(Value(a2_29970));
for (bool t53697 = false;; t53697 = true) { if (t53697) { i_29972 = box(i_29972->v); (i_29972->v = Value((num(i_29972->v) + 1.0)));
 } if (!less(i_29972->v, Value(b_29971), 2)) break;
{
double X_29973 = (num(i_29972->v) * G23_29967); Value r4_29974 = Value(function(w3320, "r4", 1, {world_29948, Value(reinterpret_cast<uint64_t>(i_29972), 0)}, 2)); Value t_29975 = ({ const Value t53698[] = {K2_29947, Value(X_29973), Value((X_29973 + G23_29967))}; call(G.homeAt_996, undefined, t53698, uint32_t(3)); });
(void)({ const double t53699 = 0.9; set(c2_29958, NM(290), Value(t53699), SITE(33654)); t53699; });
(void)({ const Value t53700 = ink2_29962; set(c2_29958, NM(289), t53700, SITE(33655)); t53700; });
if (truthy(({ const bool t53704 = (((!truthy(t_29975) || !(f3318((X_29973 + (G23_29967 / 2.0)), world_29948) == kind3_29968)) || less(f3320(Value(0.0), world_29948, i_29972), Value(0.93), 1)) || !truthy(({ const Value t53701[] = {Value((X_29973 + (G23_29967 / 2.0))), Value(26.0)}; call(clearOf_29957, undefined, t53701, uint32_t(2)); }))); t53704 ? Value(t53704) : ({ const Value t53702 = around2_29956; ({ const Value t53703[] = {Value(function(w3321, "", 1, {Value(X_29973), Value(G23_29967), wide4_29964}, 2))}; invoke(t53702, NM(73), SITE(33656), t53703, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t53705[] = {K2_29947, ({ const Value t53706[] = {K2_29947, ({ const Value t53707[] = {Value(X_29973), Value(z_29959)}; call(PX_29951, undefined, t53707, uint32_t(2)); }), add(({ const Value t53708[] = {({ const Value t53709 = world_29948; ({ const Value t53710[] = {Value((X_29973 + (G23_29967 / 2.0)))}; invoke(t53709, NM(42), SITE(33657), t53710, uint32_t(1)); }); }), Value(z_29959)}; call(PY_29952, undefined, t53708, uint32_t(2)); }), Value(2.0)), Value(m3_29960), ink2_29962}; call(G.pen5_3196, undefined, t53706, uint32_t(5)); }), r4_29974, mat5_29961, i_29972->v, Value(G23_29967), Value(X_29973)}; call(draw5_29969, undefined, t53705, uint32_t(7)); });
}
} }
return undefined;
}
// r4 112072
Value f3342(double e_30158, Value world_30138, Value n3_30129, Box* i_30152) { Globals& G = *now_; 
return ({ const Value t54125[] = {get(world_30138, NM(516), SITE(33853)), Value(((1750.0 + e_30158) + (num(n3_30129) * 7.0))), i_30152->v}; call(G.hash_268, undefined, t54125, uint32_t(3)); });
}
// garage3 112266
Value f3359(double h4_30335, Value q2_30336, Value P15_30323, double w_30332, Value mat5_30325, Value K2_30322, Value L5_30329, Value i_30326) { Globals& G = *now_; 
(void)({ const Value t54575 = P15_30323; ({ const Value t54576[] = {Value(0.0), Value(0.0), Value(w_30332), Value(h4_30335), ({ const Value t54577[] = {q2_30336}; call(mat5_30325, undefined, t54577, uint32_t(1)); })}; invoke(t54575, NM(488), SITE(34066), t54576, uint32_t(5)); }); });
{ double y_30337 = 4.2;
for (; (y_30337 < (h4_30335 - 1.0)); (void)(y_30337 = (y_30337 + 2.9))) {
(void)({ const Value t54579 = P15_30323; ({ const Value t54580[] = {Value(0.5), Value(y_30337), Value((w_30332 - 1.0)), Value(1.3), ({ const Value t54581 = K2_30322; ({ const Value t54582[] = {({ const Value t54583 = K2_30322; ({ const Value t54584[] = {({ const Value t54585 = L5_30329; ({ const Value t54586[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t54585, NM(193), SITE(34067), t54586, uint32_t(1)); }); }), listed({Value(216.0), Value(226.0), Value(236.0)}), Value((0.35 * num(get(L5_30329, NM(65), SITE(34068)))))}; invoke(t54583, NM(480), SITE(34069), t54584, uint32_t(3)); }); })}; invoke(t54581, NM(479), SITE(34070), t54582, uint32_t(1)); }); }), Value(false)}; invoke(t54579, NM(488), SITE(34071), t54580, uint32_t(6)); }); });
} }
(void)({ const Value t54587 = P15_30323; ({ const Value t54588[] = {Value(1.0), Value(0.1), Value((w_30332 - 2.0)), Value(3.0), ({ const Value t54589[] = {K2_30322, Value(0.3)}; call(G.glass2_3514, undefined, t54589, uint32_t(2)); })}; invoke(t54587, NM(488), SITE(34072), t54588, uint32_t(5)); }); });
(void)({ double t54592 = (num(i_30326) * 3.0); f568(K2_30322, P15_30323, Value(1.0), 0.1, (w_30332 - 2.0), 3.0, Value(t54592), ({ const Value t54590 = L5_30329; ({ const Value t54591[] = {Value(0.3), Value(0.7)}; invoke(t54590, NM(154), SITE(34073), t54591, uint32_t(2)); }); })); });
(void)({ const Value t54593 = P15_30323; ({ const Value t54594[] = {Value((w_30332 * 0.4)), Value(0.0), Value((w_30332 * 0.2)), Value(3.6), ({ const Value t54595[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(mat5_30325, undefined, t54595, uint32_t(1)); })}; invoke(t54593, NM(488), SITE(34074), t54594, uint32_t(5)); }); });
return undefined;
}
// function 115324
Value w3390(const Call& c) { Globals& G = *now_; (void)c;   const Value t_30625 = c.fn->held_()[0]; const Value X_30623 = c.fn->held_()[1]; const Value back6_30628 = c.fn->held_()[2];  Value g_30646 = c[0]; 
double q2_30647 = (num(t_30625) - num(get(g_30646, NM(174), SITE(34437))));
return Value(((({ double t55353 = (num(get(g_30646, NM(8), SITE(34438))) * q2_30647); (t55353 - (((G.G9_3599 / 2.0) * q2_30647) * q2_30647)); }) >= 0.0) && less(Value(std::fabs((num(({ Value t55354 = get(g_30646, NM(481), SITE(34439)); add(t55354, Value((num(get(g_30646, NM(7), SITE(34440))) * q2_30647))); })) - num(X_30623)))), back6_30628, 0)));
}
// function 115467
Value w3401(const Call& c) { (void)c;   const Value me_30670 = c.fn->held_()[0];  Value o2_30735 = c[0]; 
return Value(((less(get(o2_30735, NM(370), SITE(34754)), Value(0.0), 1) && ({ Value t55760 = get(o2_30735, NM(103), SITE(34755)); less(t55760, get(me_30670, NM(103), SITE(34756)), 0); })) && less(get(o2_30735, NM(296), SITE(34757)), Value(1.5), 0)));
}
// function 117568
Value w3480(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_31288 = c.fn->held_()[0]; const Value z_31309 = c.fn->held_()[1]; Box* i_31314 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value n3_31315 = c[0]; 
return ({ const Value t56899[] = {get(Q6_31288, NM(516), SITE(35550)), ({ Value t56900 = add(Value(7400.0), n3_31315); add(t56900, Value((double(i32(num(z_31309)) | i32(0.0)) * 3.0))); }), i_31314->v}; call(G.hash_268, undefined, t56899, uint32_t(3)); });
}
// function 118143
Value w3555(const Call& c) { Globals& G = *now_; (void)c;   const double w_31669 = num(c.fn->held_()[0]); const double h4_31670 = num(c.fn->held_()[1]); const double sd_31668 = num(c.fn->held_()[2]);  Value B14_31672 = c[0]; 
return ({ const Value t57791 = G.TOWER2_3663; ({ const Value t57792[] = {B14_31672, Value(w_31669), Value(h4_31670), Value(sd_31668)}; invoke(t57791, NM(500), SITE(36008), t57792, uint32_t(4)); }); });
}
// at19 118930
Value f3645(double y02_32261, double wide4_32262, double a3_32263, Value col_32264, double streak2_32265, double v_32252, double u_32251, Box* R6_32254, Box* G23_32255, Box* B14_32256) { Globals& G = *now_; 
double q2_32266 = ((v_32252 - y02_32261) / wide4_32262);
double k_32267 = ((a3_32263 * std::exp(((-q2_32266) * q2_32266))) * (1.0 + (streak2_32265 * num(({ const Value t59147[] = {Value(77.0), Value(3.0), Value((q2_32266 * 3.1)), Value((u_32251 * 1.3))}; call(G.noise_269, undefined, t59147, uint32_t(4)); })))));
(void)(R6_32254->v = ({ Value t59148 = R6_32254->v; add(t59148, Value((num(element(col_32264, 0.0)) * k_32267))); }));
(void)(G23_32255->v = ({ Value t59149 = G23_32255->v; add(t59149, Value((num(element(col_32264, 1.0)) * k_32267))); }));
(void)(B14_32256->v = ({ Value t59150 = B14_32256->v; add(t59150, Value((num(element(col_32264, 2.0)) * k_32267))); }));
return undefined;
}
// boardFace 119915
Value f3699(Value B14_32768, Value w_32769, Value q2_32770, Value S44_32771, Value i_32772, Value k_32773, Value time_32774) { Globals& G = *now_; 
(void)({ const Value t60213 = G.PANEL_3790; const Value t60214 = element(t60213, k_32773); ({ const Value t60215[] = {B14_32768, Value(12.0), Value(G.H4_3771), i_32772}; call(t60214, t60213, t60215, uint32_t(4)); }); });
(void)({ const Value t60216[] = {B14_32768, Value(function(w3700, "", 1, {w_32769, time_32774, q2_32770, S44_32771, i_32772, k_32773}, 2))}; call(G.onto3_3800, undefined, t60216, uint32_t(2)); });
return undefined;
}
// span7 120928
Value f3722(double G23_32963, Value K2_32900, Value PX_32914, Value z_32902, Value box11_32919, Value dz_32913, Value f3_32912, Value right2_32918) { 
return listed({Value((std::floor((({ Value t60750 = get(K2_32900, NM(103), SITE(37836)); (num(t60750) - (({ double t60749 = ({ Value t60748 = ({ const Value t60747[] = {get(K2_32900, NM(103), SITE(37837)), z_32902}; call(PX_32914, undefined, t60747, uint32_t(2)); }); (num(t60748) - num(get(box11_32919, NM(7), SITE(37838)))); }); (t60749 * num(add(z_32902, dz_32913))); }) / num(f3_32912))); }) / G23_32963)) - 2.0)), Value((std::ceil((num(({ Value t60753 = get(K2_32900, NM(103), SITE(37839)); add(t60753, Value((({ double t60752 = (num(right2_32918) - num(({ const Value t60751[] = {get(K2_32900, NM(103), SITE(37840)), z_32902}; call(PX_32914, undefined, t60751, uint32_t(2)); }))); (t60752 * num(add(z_32902, dz_32913))); }) / num(f3_32912)))); })) / G23_32963)) + 2.0))});
}
// path4 122671
Value f3781(Value c2_33337, Value l1_33367, Value r12_33368, Value l2_33369, Value r22_33370, Value ya_33371, Value yb_33372, Value yc_33373, Value yd_33374) { 
(void)({ const Value t61547 = c2_33337; invoke(t61547, NM(119), SITE(38357), nullptr, uint32_t(0)); });
(void)({ const Value t61548 = c2_33337; ({ Arr* t61549 = array(1); spread(t61549, f3780(0.0, 0.0, l1_33367, r12_33368, l2_33369, r22_33370, ya_33371, yb_33372, yc_33373, yd_33374)); const Value t61549r = invoke(t61548, NM(326), SITE(38358), t61549->a, uint32_t(t61549->n)); keep(t61549); t61549r; }); });
(void)({ const Value t61550 = c2_33337; ({ Arr* t61551 = array(1); spread(t61551, f3780(1.0, 0.0, l1_33367, r12_33368, l2_33369, r22_33370, ya_33371, yb_33372, yc_33373, yd_33374)); const Value t61551r = invoke(t61550, NM(276), SITE(38359), t61551->a, uint32_t(t61551->n)); keep(t61551); t61551r; }); });
(void)({ const Value t61552 = c2_33337; ({ Arr* t61553 = array(1); spread(t61553, f3780(1.0, 1.0, l1_33367, r12_33368, l2_33369, r22_33370, ya_33371, yb_33372, yc_33373, yd_33374)); const Value t61553r = invoke(t61552, NM(276), SITE(38360), t61553->a, uint32_t(t61553->n)); keep(t61553); t61553r; }); });
(void)({ const Value t61554 = c2_33337; ({ Arr* t61555 = array(1); spread(t61555, f3780(0.0, 1.0, l1_33367, r12_33368, l2_33369, r22_33370, ya_33371, yb_33372, yc_33373, yd_33374)); const Value t61555r = invoke(t61554, NM(276), SITE(38361), t61555->a, uint32_t(t61555->n)); keep(t61555); t61555r; }); });
(void)({ const Value t61556 = c2_33337; invoke(t61556, NM(277), SITE(38362), nullptr, uint32_t(0)); });
return undefined;
}
// dice5 122815
Value f3790(Value world_33471, Value n3_33472, double i_33473, double X_33474) { Globals& G = *now_; 
Value M7_33475 = ({ const Value t61686 = ({ const Value t61689 = world_33471; Value t61688 = get(t61689, NM(1762), SITE(38424)); if (!truthy(t61688)) { t61688 = Value(object()); set(t61689, NM(1762), t61688, SITE(38425)); } t61688; }); const Value t61687 = n3_33472; Value t61685 = element(t61686, t61687); if (!truthy(t61685)) { t61685 = made(SHAPE(411), {({ const Value t61691 = ({ const Value t61690[] = {Value(1024.0)}; construct(global(NM(1411), SITE(38426)), t61690, uint32_t(1)); }); ({ const Value t61692[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t61691, NM(204), SITE(38427), t61692, uint32_t(1)); }); }), Value(array())}); put(t61686, t61687, t61685); } t61685; }); double at19_33476 = double(i32(i_33473) & i32(1023.0));
if (equal(element(get(M7_33475, NM(532), SITE(38428)), at19_33476), Value(i_33473))) {
return element(get(M7_33475, NM(296), SITE(38429)), at19_33476);
}
Value sd_33477 = get(world_33471, NM(516), SITE(38430));
(void)({ const double t61693 = i_33473; put(get(M7_33475, NM(532), SITE(38431)), Value(at19_33476), Value(t61693)); t61693; });
return ({ Value t61701 = get(M7_33475, NM(296), SITE(38432)); ({ const Value t61700 = made(SHAPE(606), {Value(({ double t61696 = (num(({ const Value t61694[] = {sd_33477, add(Value(3580.0), n3_33472), Value((X_33474 / 90.0))}; call(G.noise_269, undefined, t61694, uint32_t(3)); })) * 0.7); (t61696 + (num(({ const Value t61695[] = {sd_33477, add(Value(3581.0), n3_33472), Value((X_33474 / 26.0))}; call(G.noise_269, undefined, t61695, uint32_t(3)); })) * 0.3)); })), ({ Value t61699 = ({ const Value t61697[] = {sd_33477, add(Value(3585.0), n3_33472), Value((X_33474 / 130.0))}; call(G.noise_269, undefined, t61697, uint32_t(3)); }); add(t61699, Value((0.3 * num(({ const Value t61698[] = {sd_33477, add(Value(3586.0), n3_33472), Value((X_33474 / 40.0))}; call(G.noise_269, undefined, t61698, uint32_t(3)); }))))); }), Value(array()), Value(array()), Value(array())}); put(t61701, Value(at19_33476), t61700); t61700; }); });
}
// flats_ 123532
Value f3854(Value K2_34009, Value P15_34010, Value a2_34011, Value w_34012, Value s2_34013, Value X_34014, Value fl_34015, Value Z7_34016) { Globals& G = *now_; if (missing(Z7_34016)) Z7_34016 = Value(G.FZ_3979); 
const Value t62910 = K2_34009; needObject(t62910); Value L5_34017 = get(t62910, NM(207), SITE(39090)); Value f3_34018 = ({ const Value t62911[] = {K2_34009}; call(G.near6_3193, undefined, t62911, uint32_t(1)); }); double h4_34020 = 2.95; double g_34021 = 3.6; double top3_34022 = (g_34021 + (num(fl_34015) * h4_34020)); Value ti_34023 = ({ Value t62912 = listed({listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(188.0), Value(172.0), Value(156.0)}), listed({Value(214.0), Value(212.0), Value(204.0)}), listed({Value(172.0), Value(150.0), Value(130.0)}), listed({Value(196.0), Value(200.0), Value(200.0)})}); element(t62912, double(i32((num(f3855(1.0, s2_34013)) * 5.0)) | i32(0.0))); }); double n3_34024 = Jmax(2.0, double(i32((num(w_34012) / 3.4)) | i32(0.0))); bool fine2_34025 = ((less(get(get(K2_34009, NM(504), SITE(39091)), NM(542), SITE(39092)), Value(0.05), 0) && less(get(L5_34017, NM(502), SITE(39093)), Value(0.4), 1)) && less(({ const Value t62913[] = {K2_34009}; call(G.hourOf_3915, undefined, t62913, uint32_t(1)); }), Value(15.5), 0));
(void)({ const Value t62914[] = {K2_34009, P15_34010, X_34014, a2_34011, w_34012, Value(top3_34022), Z7_34016, Value(11.0), ({ const Value t62915[] = {({ const Value t62916 = ti_34023; ({ const Value t62917[] = {Value(function(w3856, "", 1, {}, 2))}; invoke(t62916, NM(16), SITE(39094), t62917, uint32_t(1)); }); })}; call(f3_34018, undefined, t62915, uint32_t(1)); })}; call(G.flank2_3987, undefined, t62914, uint32_t(9)); });
(void)({ const Value t62918 = P15_34010; ({ const Value t62919[] = {a2_34011, Value(0.0), w_34012, Value(top3_34022), ({ const Value t62920[] = {ti_34023}; call(f3_34018, undefined, t62920, uint32_t(1)); })}; invoke(t62918, NM(488), SITE(39095), t62919, uint32_t(5)); }); });
(void)({ const Value t62921[] = {K2_34009, P15_34010, add(a2_34011, Value(0.2)), Value(g_34021), Value((num(w_34012) - 0.4)), Value((num(fl_34015) * h4_34020)), Value((n3_34024 * 2.0)), fl_34015, s2_34013, made(SHAPE(616), {Value(0.82), Value(0.62), Value(0.55)})}; call(G.panes4_3933, undefined, t62921, uint32_t(10)); });
Value rail4_34026 = ({ const Value t62922[] = {({ const Value t62923 = ti_34023; ({ const Value t62924[] = {Value(function(w3857, "", 1, {}, 2))}; invoke(t62923, NM(16), SITE(39096), t62924, uint32_t(1)); }); })}; call(f3_34018, undefined, t62922, uint32_t(1)); });
{ double e_34030 = 0.0;
for (; less(Value(e_34030), fl_34015, 0); (e_34030 = (e_34030 + 1.0))) {
{
(void)({ const Value t62926 = P15_34010; ({ const Value t62927[] = {add(a2_34011, Value(0.1)), Value(((g_34021 + (e_34030 * h4_34020)) + 0.08)), Value((num(w_34012) - 0.2)), Value(0.92), rail4_34026, Value(false)}; invoke(t62926, NM(488), SITE(39097), t62927, uint32_t(6)); }); });
if (less(get(P15_34010, NM(302), SITE(39098)), Value(5.0), 1)) {
{ double k_34031 = 0.0;
for (; (k_34031 < n3_34024); (k_34031 = (k_34031 + 1.0))) {
{
Value v_34032 = ({ const Value t62929[] = {s2_34013, Value(e_34030), Value((k_34031 + 9.0))}; call(G.hash_268, undefined, t62929, uint32_t(3)); });
if ((fine2_34025 && less(v_34032, Value(0.22), 0))) {
(void)({ const Value t62930 = P15_34010; ({ const Value t62931[] = {({ Value t62932 = add(a2_34011, Value(0.4)); add(t62932, Value(((k_34031 * num(w_34012)) / n3_34024))); }), Value(((g_34021 + (e_34030 * h4_34020)) + 0.2)), Value(((num(w_34012) / n3_34024) * 0.5)), Value(0.9), ({ const Value t62933[] = {({ const Value t62934[] = {listed({listed({Value(232.0), Value(206.0), Value(206.0)}), listed({Value(206.0), Value(218.0), Value(232.0)}), listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(214.0), Value(196.0), Value(160.0)})}), Value((num(v_34032) * 4.5))}; call(G.pickOf3_3981, undefined, t62934, uint32_t(2)); })}; call(f3_34018, undefined, t62933, uint32_t(1)); }), Value(false)}; invoke(t62930, NM(488), SITE(39099), t62931, uint32_t(6)); }); });
} else {
if (less(v_34032, Value(0.8), 1)) {
(void)({ const Value t62935 = P15_34010; ({ const Value t62936[] = {({ Value t62937 = add(a2_34011, Value(0.3)); add(t62937, Value((((k_34031 + 0.6) * num(w_34012)) / n3_34024))); }), Value(((g_34021 + (e_34030 * h4_34020)) + 1.02)), Value(0.7), Value(0.5), ({ const Value t62938[] = {listed({Value(216.0), Value(216.0), Value(210.0)})}; call(f3_34018, undefined, t62938, uint32_t(1)); }), Value(false)}; invoke(t62935, NM(488), SITE(39100), t62936, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
(void)({ const Value t62939 = P15_34010; ({ const Value t62940[] = {({ const Value t62943 = ({ const Value t62941 = global(NM(122), SITE(39101)); ({ const Value t62942[] = {made(SHAPE(6), {Value((n3_34024 + 1.0))}), Value(function(w3858, "", 2, {a2_34011, w_34012, Value(n3_34024), Value(g_34021), Value(top3_34022)}, 2))}; invoke(t62941, NM(123), SITE(39102), t62942, uint32_t(2)); }); }); ({ const Value t62944[] = {({ const Value t62945 = global(NM(122), SITE(39103)); ({ const Value t62946[] = {made(SHAPE(6), {fl_34015}), Value(function(w3859, "", 2, {a2_34011, Value(g_34021), Value(h4_34020), w_34012}, 2))}; invoke(t62945, NM(123), SITE(39104), t62946, uint32_t(2)); }); })}; invoke(t62943, NM(358), SITE(39105), t62944, uint32_t(1)); }); }), ({ const Value t62947[] = {K2_34009, Value(0.22)}; call(G.shade9_3934, undefined, t62947, uint32_t(2)); }), Value(0.7)}; invoke(t62939, NM(210), SITE(39106), t62940, uint32_t(3)); }); });
(void)({ const Value t62948 = P15_34010; ({ const Value t62949[] = {Value((num(a2_34011) - 0.05)), Value(top3_34022), add(w_34012, Value(0.1)), Value(0.5), ({ const Value t62950[] = {({ const Value t62951 = ti_34023; ({ const Value t62952[] = {Value(function(w3860, "", 1, {}, 2))}; invoke(t62951, NM(16), SITE(39107), t62952, uint32_t(1)); }); })}; call(f3_34018, undefined, t62950, uint32_t(1)); })}; invoke(t62948, NM(488), SITE(39108), t62949, uint32_t(5)); }); });
if (less(f3855(2.0, s2_34013), Value(0.5), 0)) {
(void)({ const Value t62953 = P15_34010; ({ const Value t62954[] = {add(a2_34011, Value((num(w_34012) * 0.3))), Value((top3_34022 + 0.5)), Value(2.6), Value(2.1), ({ const Value t62955[] = {listed({Value(190.0), Value(192.0), Value(188.0)})}; call(f3_34018, undefined, t62955, uint32_t(1)); })}; invoke(t62953, NM(488), SITE(39109), t62954, uint32_t(5)); }); });
}
if (less(f3855(3.0, s2_34013), Value(0.5), 0)) {
{
(void)({ Value t62956 = add(a2_34011, Value(0.2)); double t62957 = (num(w_34012) * 0.5); f3838(K2_34009, P15_34010, t62956, t62957, g_34021, add(s2_34013, Value(5.0)), X_34014, undefined); });
(void)({ const Value t62958 = P15_34010; ({ const Value t62959[] = {add(a2_34011, Value((num(w_34012) * 0.56))), Value(0.0), Value((num(w_34012) * 0.4)), Value((g_34021 - 0.6)), ({ const Value t62960 = K2_34009; ({ const Value t62961[] = {({ const Value t62962 = K2_34009; ({ const Value t62963[] = {({ const Value t62964 = L5_34017; ({ const Value t62965[] = {listed({Value(110.0), Value(104.0), Value(96.0)})}; invoke(t62964, NM(193), SITE(39110), t62965, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.7 * num(({ const Value t62966[] = {K2_34009}; call(G.eve3_3926, undefined, t62966, uint32_t(1)); }))))}; invoke(t62962, NM(480), SITE(39111), t62963, uint32_t(3)); }); })}; invoke(t62960, NM(479), SITE(39112), t62961, uint32_t(1)); }); })}; invoke(t62958, NM(488), SITE(39113), t62959, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t62967 = P15_34010; ({ const Value t62968[] = {add(a2_34011, Value(0.2)), Value(0.0), Value((num(w_34012) - 0.4)), Value((g_34021 - 0.3)), ({ const Value t62969[] = {({ const Value t62970 = ti_34023; ({ const Value t62971[] = {Value(function(w3861, "", 1, {}, 2))}; invoke(t62970, NM(16), SITE(39114), t62971, uint32_t(1)); }); })}; call(f3_34018, undefined, t62969, uint32_t(1)); })}; invoke(t62967, NM(488), SITE(39115), t62968, uint32_t(5)); }); });
(void)({ const Value t62972 = P15_34010; ({ const Value t62973[] = {add(a2_34011, Value((num(w_34012) * 0.4))), Value(0.0), Value((num(w_34012) * 0.2)), Value(2.5), ({ const Value t62974 = K2_34009; ({ const Value t62975[] = {({ const Value t62976 = K2_34009; ({ const Value t62977[] = {({ const Value t62978 = L5_34017; ({ const Value t62979[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t62978, NM(193), SITE(39116), t62979, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.85 * num(({ const Value t62980[] = {K2_34009}; call(G.eve3_3926, undefined, t62980, uint32_t(1)); }))))}; invoke(t62976, NM(480), SITE(39117), t62977, uint32_t(3)); }); })}; invoke(t62974, NM(479), SITE(39118), t62975, uint32_t(1)); }); })}; invoke(t62972, NM(488), SITE(39119), t62973, uint32_t(5)); }); });
{ double e_34039 = 0.0;
for (; (e_34039 < 3.0); (e_34039 = (e_34039 + 1.0))) {
(void)({ const Value t62982 = P15_34010; ({ const Value t62983[] = {({ const Value t62984[] = {Value(({ double t62985 = (num(s2_34013) * 3.0); (t62985 + e_34039); })), add(a2_34011, Value((num(w_34012) * (0.1 + (0.12 * e_34039))))), Value(0.5), Value(0.7), Value(0.5), Value(9.0), Value(0.3)}; call(G.blob2_3209, undefined, t62984, uint32_t(7)); }), ({ const Value t62986[] = {listed({Value(91.0), Value(108.0), Value(69.0)})}; call(f3_34018, undefined, t62986, uint32_t(1)); }), Value(false)}; invoke(t62982, NM(487), SITE(39120), t62983, uint32_t(3)); }); });
} }
}
}
return undefined;
}
Value w3854(const Call& c) { (void)c;  return Value(f3854(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 124122
Value w3924(const Call& c) { (void)c;   const Value PX_34451 = c.fn->held_()[0]; const Value K2_34447 = c.fn->held_()[1];  const Value t64109 = listOf(c[0]); Value X_34461 = element(t64109, 0.0); 
Value x_34462 = ({ const Value t64110[] = {X_34461, Value(40.0)}; call(PX_34451, undefined, t64110, uint32_t(2)); });
return Value((less(x_34462, Value((num(get(get(K2_34447, NM(488), SITE(39660)), NM(7), SITE(39661))) - 60.0)), 1) && less(x_34462, add(get(K2_34447, NM(526), SITE(39662)), Value(60.0)), 0)));
}
// gasholder 125141
Value f4000(Value K2_35084, Value i_35085, Value T6_35086) { Globals& G = *now_; 
Value P15_35087 = ({ const Value t65973[] = {K2_35084, T6_35086}; call(G.at10_4034, undefined, t65973, uint32_t(2)); }); Value q2_35088 = get(T6_35086, NM(484), SITE(40521)); Value side8_35089 = (({ Value t65975 = get(K2_35084, NM(875), SITE(40522)); equal(t65975, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t65974[] = {K2_35084}; call(G.sunSide_1027, undefined, t65974, uint32_t(1)); }));
for (Walk t65976(listed({Value((-24.0)), Value(24.0)})); t65976.next();) { Value a2_35090 = t65976.now();
{
(void)({ const Value t65977 = P15_35087; ({ const Value t65978[] = {Value((num(a2_35090) - 15.0)), Value(0.0), Value(30.0), Value(0.7), ({ const Value t65979[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(q2_35088, undefined, t65979, uint32_t(1)); })}; invoke(t65977, NM(488), SITE(40523), t65978, uint32_t(5)); }); });
(void)({ const Value t65980 = P15_35087; ({ const Value t65981[] = {a2_35090, Value(19.0), Value(16.0), ({ const Value t65982[] = {listed({Value(112.0), Value(158.0), Value(126.0)})}; call(q2_35088, undefined, t65982, uint32_t(1)); })}; invoke(t65980, NM(349), SITE(40524), t65981, uint32_t(4)); }); });
(void)({ const Value t65983 = P15_35087; ({ const Value t65984[] = {({ const Value t65985 = global(NM(122), SITE(40525)); ({ const Value t65986[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w4001, "", 2, {a2_35090}, 2))}; invoke(t65985, NM(123), SITE(40526), t65986, uint32_t(2)); }); }), ({ const Value t65987[] = {listed({Value(168.0), Value(176.0), Value(166.0)})}; call(q2_35088, undefined, t65987, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P15_35087, NM(302), SITE(40527))))))}; invoke(t65983, NM(210), SITE(40528), t65984, uint32_t(3)); }); });
(void)({ const Value t65988 = P15_35087; ({ const Value t65989[] = {({ const Value t65992 = ({ const Value t65990 = listed({Value(1.0), Value(2.0)}); ({ const Value t65991[] = {Value(function(w4002, "", 1, {a2_35090}, 2))}; invoke(t65990, NM(16), SITE(40529), t65991, uint32_t(1)); }); }); ({ const Value t65993[] = {({ const Value t65994 = listed({Value(1.0), Value(2.0)}); ({ const Value t65995[] = {Value(function(w4003, "", 1, {a2_35090}, 2))}; invoke(t65994, NM(16), SITE(40530), t65995, uint32_t(1)); }); })}; invoke(t65992, NM(358), SITE(40531), t65993, uint32_t(1)); }); }), ({ const Value t65996[] = {listed({Value(150.0), Value(160.0), Value(150.0)})}; call(q2_35088, undefined, t65996, uint32_t(1)); }), Value(1.0)}; invoke(t65988, NM(210), SITE(40532), t65989, uint32_t(3)); }); });
(void)({ const Value t65997 = P15_35087; ({ const Value t65998[] = {listed({listed({listed({Value((num(a2_35090) - 15.6)), Value(21.0)}), listed({Value((num(a2_35090) - 19.0)), Value(12.0)}), listed({Value((num(a2_35090) - 17.0)), Value(6.0)}), listed({Value((num(a2_35090) - 19.0)), Value(0.7)})})}), ({ const Value t65999[] = {listed({Value(176.0), Value(180.0), Value(174.0)})}; call(q2_35088, undefined, t65999, uint32_t(1)); }), Value(1.4)}; invoke(t65997, NM(210), SITE(40533), t65998, uint32_t(3)); }); });
for (Walk t66000(listed({listed({Value(19.0), Value(15.9)}), listed({Value(28.0), Value(13.2)}), listed({Value(10.0), Value(13.2)})})); t66000.next();) { const Value t66001 = listOf(t66000.now()); Value y_35095 = element(t66001, 0.0); Value r4_35096 = element(t66001, 1.0);
(void)({ const Value t66002 = P15_35087; ({ const Value t66003[] = {listed({listed({Value((num(a2_35090) - num(r4_35096))), y_35095}), listed({a2_35090, Value((num(y_35095) - 1.6)), add(a2_35090, r4_35096), y_35095})}), null, ({ const Value t66004[] = {listed({Value(84.0), Value(124.0), Value(98.0)})}; call(q2_35088, undefined, t66004, uint32_t(1)); })}; invoke(t66002, NM(722), SITE(40534), t66003, uint32_t(3)); }); });
}
(void)({ const Value t66005 = P15_35087; ({ const Value t66006[] = {listed({listed({add(a2_35090, Value((num(side8_35089) * 13.4))), Value(27.0)}), listed({add(a2_35090, Value((num(side8_35089) * 15.2))), Value(20.0), add(a2_35090, Value((num(side8_35089) * 12.0))), Value(9.0)}), listed({add(a2_35090, Value((num(side8_35089) * 11.4))), Value(19.0), add(a2_35090, Value((num(side8_35089) * 13.4))), Value(27.0)})}), ({ const Value t66007 = K2_35084; ({ const Value t66008[] = {({ const Value t66009 = K2_35084; ({ const Value t66010[] = {get(get(K2_35084, NM(207), SITE(40535)), NM(506), SITE(40536)), G.WHITE25_3906, Value(0.3)}; invoke(t66009, NM(480), SITE(40537), t66010, uint32_t(3)); }); }), Value((0.22 * num(get(get(K2_35084, NM(207), SITE(40538)), NM(502), SITE(40539)))))}; invoke(t66007, NM(479), SITE(40540), t66008, uint32_t(2)); }); }), Value(false)}; invoke(t66005, NM(722), SITE(40541), t66006, uint32_t(3)); }); });
}
}
if (less(({ const Value t66011[] = {K2_35084}; call(G.eve3_3926, undefined, t66011, uint32_t(1)); }), Value(0.2), 1)) {
{
(void)({ const Value t66012 = T6_35086; ({ const Value t66013[] = {({ const Value t66014 = P15_35087; ({ const Value t66015[] = {Value((-24.0))}; invoke(t66014, NM(481), SITE(40542), t66015, uint32_t(1)); }); }), ({ const Value t66016 = P15_35087; ({ const Value t66017[] = {Value(35.0)}; invoke(t66016, NM(485), SITE(40543), t66017, uint32_t(1)); }); }), Value(1.8), G.RED17_3910}; invoke(t66012, NM(66), SITE(40544), t66013, uint32_t(4)); }); });
(void)({ const Value t66018 = T6_35086; ({ const Value t66019[] = {({ const Value t66020 = P15_35087; ({ const Value t66021[] = {Value(24.0)}; invoke(t66020, NM(481), SITE(40545), t66021, uint32_t(1)); }); }), ({ const Value t66022 = P15_35087; ({ const Value t66023[] = {Value(35.0)}; invoke(t66022, NM(485), SITE(40546), t66023, uint32_t(1)); }); }), Value(1.8), G.RED17_3910}; invoke(t66018, NM(66), SITE(40547), t66019, uint32_t(4)); }); });
}
}
return undefined;
}
Value w4000(const Call& c) { (void)c;  return Value(f4000(c[0], c[1], c[2])); }
// function 127664
Value w4041(const Call& c) { Globals& G = *now_; (void)c;   const Value z_35411 = c.fn->held_()[0]; const Value K2_35409 = c.fn->held_()[1]; const Value n3_35410 = c.fn->held_()[2]; const Value i0_35412 = c.fn->held_()[3]; const Value N8_35413 = c.fn->held_()[4]; const Value x02_35414 = c.fn->held_()[5]; const Value dx_35415 = c.fn->held_()[6]; const Value SP_35416 = c.fn->held_()[7]; const Value Y_35417 = c.fn->held_()[8]; const Value A3_35418 = c.fn->held_()[9]; const Value B14_35419 = c.fn->held_()[10];   
if (truthy(({ const bool t66766 = equal(z_35411, Value(15000.0)); !t66766 ? Value(t66766) : ({ const Value t66765 = f4040(TX(2559), A3_35418, B14_35419); truthy(t66765) ? t66765 : f4040(TX(2560), A3_35418, B14_35419); }); }))) {
(void)f3767(K2_35409);
}
if (truthy(({ const bool t66767 = (less(z_35411, Value(1800.0), 2) && less(z_35411, Value(480.0), 1)); !t66767 ? Value(t66767) : f4040(TX(2561), A3_35418, B14_35419); }))) {
(void)f3791(K2_35409, n3_35410, z_35411, i0_35412, N8_35413, x02_35414, dx_35415, SP_35416, Y_35417);
}
if (truthy(({ const Value t66770 = ({ const Value t66769 = element(G.FIELD4_4104, z_35411); truthy(t66769) ? t66769 : Value((equal(z_35411, Value(53.0)) && less(({ const Value t66768[] = {get(K2_35409, NM(515), SITE(40998)), get(K2_35409, NM(103), SITE(40999)), Value((-1.0))}; call(G.tarAt_1495, undefined, t66768, uint32_t(3)); }), Value(40.0), 0))); }); !truthy(t66770) ? t66770 : f4040(TX(2183), A3_35418, B14_35419); }))) {
(void)f3775(K2_35409, n3_35410, z_35411, i0_35412, N8_35413, x02_35414, dx_35415, SP_35416, Y_35417);
}
if (truthy(({ const Value t66771 = element(G.FIELD4_4104, z_35411); !truthy(t66771) ? t66771 : f4040(TX(1292), A3_35418, B14_35419); }))) {
(void)f3782(K2_35409, n3_35410, z_35411, i0_35412, N8_35413, x02_35414, dx_35415, SP_35416, Y_35417);
}
return undefined;
}
// function 130089
Value w4150(const Call& c) { (void)c;   const Value o_36262 = c.fn->held_()[0];   
return get(o_36262, NM(902), SITE(41923));
}
// sheer 130182
Value f4188(Value o_36340, Value l_36341) { Globals& G = *now_; 
double g_36342 = 0.0;
{ double i_36343 = 0.0;
for (; (i_36343 < 4.0); (i_36343 = (i_36343 + 1.0))) {
{
Value a2_36344 = element(l_36341, i_36343); Value b_36345 = element(l_36341, double(i32((i_36343 + 1.0)) & i32(3.0))); double m3_36346 = ({ double t68256 = ({ Value t68254 = get(a2_36344, NM(103), SITE(42045)); (num(t68254) - num(get(b_36345, NM(103), SITE(42046)))); }); Jhypot(t68256, ({ Value t68255 = get(a2_36344, NM(522), SITE(42047)); (num(t68255) - num(get(b_36345, NM(522), SITE(42048)))); })); });
if ((m3_36346 > 0.5)) {
(void)(g_36342 = ({ double t68258 = g_36342; Jmax(t68258, (std::fabs(({ Value t68257 = get(a2_36344, NM(140), SITE(42049)); (num(t68257) - num(get(b_36345, NM(140), SITE(42050)))); })) / m3_36346)); }));
}
}
} }
return ({ const Value t68259[] = {Value(g_36342), Value(0.8), Value(1.3)}; call(G.ease_267, undefined, t68259, uint32_t(3)); });
}
// function 131477
Value w4358(const Call& c) { (void)c;   const Value W9_37660 = c.fn->held_()[0];  const Value t70364 = listOf(c[0]); Value x_37665 = element(t70364, 0.0); Value o_37666 = element(t70364, 1.0); 
return ({ const Value t70365 = W9_37660; ({ const Value t70366[] = {x_37665, o_37666}; invoke(t70365, NM(140), SITE(43508), t70366, uint32_t(2)); }); });
}
// function 132249
Value w4388(const Call& c) { Globals& G = *now_; (void)c;   const Value r5_37959 = c.fn->held_()[0]; const double t2_37960 = num(c.fn->held_()[1]);  Value z2_37961 = c[0]; Value j2_37962 = c[1]; 
return ({ const Value t70871[] = {z2_37961, element(r5_37959, j2_37962), Value(t2_37960)}; call(G.mix3_265, undefined, t70871, uint32_t(3)); });
}
// function 132312
Value w4402(const Call& c) { Globals& G = *now_; (void)c;   const Value e_38060 = c.fn->held_()[0]; const double m3_38055 = num(c.fn->held_()[1]);  Value h4_38063 = c[0]; 
return Value((equal(get(h4_38063, NM(271), SITE(43997)), e_38060) && ({ double t71381 = std::fabs((num(get(h4_38063, NM(481), SITE(43998))) - m3_38055)); less(Value(t71381), get(({ const Value t71380[] = {h4_38063}; call(G.niche_1539, undefined, t71380, uint32_t(1)); }), NM(295), SITE(43999)), 0); })));
}
// ears2 137791
Value f4606(Value p_39680) { 
(void)(p_39680 = ({ const Value t73823 = p_39680; invoke(t73823, NM(74), SITE(45609), nullptr, uint32_t(0)); }));
Value out10_39681 = Value(array());
double guard2_39682 = 200.0;
while (truthy(({ const bool t73825 = less(lengthOf(p_39680, SITE(45610)), Value(3.0), 1); !t73825 ? Value(t73825) : Value(({ const double t73824 = guard2_39682; guard2_39682 = (t73824 - 1.0); t73824; })); }))) {
{
bool hit3_39683 = false;
{ double i_39684 = 0.0;
for (; ({ double t73827 = i_39684; less(Value(t73827), lengthOf(p_39680, SITE(45611)), 0); }); (i_39684 = (i_39684 + 1.0))) {
{
Value a2_39685 = ({ Value t73830 = p_39680; element(t73830, ({ double t73829 = (num(({ double t73828 = i_39684; add(Value(t73828), lengthOf(p_39680, SITE(45612))); })) - 1.0); Jmod(t73829, num(lengthOf(p_39680, SITE(45613)))); })); }); Value b_39686 = ({ Value t73831 = p_39680; element(t73831, i_39684); }); Value c2_39687 = ({ Value t73833 = p_39680; element(t73833, ({ double t73832 = (i_39684 + 1.0); Jmod(t73832, num(lengthOf(p_39680, SITE(45614)))); })); }); double k_39688 = ({ double t73840 = ({ double t73836 = ({ Value t73834 = element(b_39686, 0.0); (num(t73834) - num(element(a2_39685, 0.0))); }); (t73836 * ({ Value t73835 = element(c2_39687, 1.0); (num(t73835) - num(element(b_39686, 1.0))); })); }); (t73840 - ({ double t73839 = ({ Value t73837 = element(b_39686, 1.0); (num(t73837) - num(element(a2_39685, 1.0))); }); (t73839 * ({ Value t73838 = element(c2_39687, 0.0); (num(t73838) - num(element(b_39686, 0.0))); })); })); });
if ((k_39688 < 1e-7)) {
{
if ((k_39688 > (-1e-7))) {
{
(void)({ const Value t73841 = p_39680; ({ const Value t73842[] = {Value(i_39684), Value(1.0)}; invoke(t73841, NM(540), SITE(45615), t73842, uint32_t(2)); }); });
(void)(hit3_39683 = true);
break;
}
}
continue;
}
}
if (truthy(({ const Value t73843 = p_39680; ({ const Value t73844[] = {Value(function(w4607, "", 1, {a2_39685, b_39686, c2_39687}, 2))}; invoke(t73843, NM(73), SITE(45616), t73844, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t73845 = out10_39681; ({ const Value t73846[] = {listed({a2_39685, b_39686, c2_39687})}; invoke(t73845, NM(2), SITE(45617), t73846, uint32_t(1)); }); });
(void)({ const Value t73847 = p_39680; ({ const Value t73848[] = {Value(i_39684), Value(1.0)}; invoke(t73847, NM(540), SITE(45618), t73848, uint32_t(2)); }); });
(void)(hit3_39683 = true);
break;
}
} }
if (!hit3_39683) {
break;
}
}
}
if (equal(lengthOf(p_39680, SITE(45619)), Value(3.0))) {
(void)({ const Value t73849 = out10_39681; ({ const Value t73850[] = {p_39680}; invoke(t73849, NM(2), SITE(45620), t73850, uint32_t(1)); }); });
}
return out10_39681;
}
// function 138492
Value w4729(const Call& c) { (void)c;     Value s2_40321 = c[0]; Value i_40322 = c[1]; 
(void)({ const Value t74792 = i_40322; set(s2_40321, NM(1318), t74792, SITE(46371)); t74792; });
return undefined;
}
// body 138578
Value w4744(const Call& c) { (void)c;   const Value at19_40429 = c.fn->held_()[0]; const Value ex_40427 = c.fn->held_()[1]; const Value eb_40428 = c.fn->held_()[2]; const Value H7_40419 = c.fn->held_()[3];  Value s2_40433 = c[0]; 
return made(SHAPE(708), {at19_40429, ex_40427, eb_40428, get(H7_40419, NM(566), SITE(46479)), Value((truthy(({ const Value t74927 = ({ const Value t74926 = get(s2_40433, NM(176), SITE(46480)); truthy(t74926) ? t74926 : Value(equal(get(s2_40433, NM(1870), SITE(46481)), TX(2612))); }); truthy(t74927) ? t74927 : Value(equal(get(s2_40433, NM(1870), SITE(46482)), TX(2300))); })) ? 0.0 : 8.0))});
}
// function 139419
Value w4801(const Call& c) { (void)c;   const Value X_40792 = c.fn->held_()[0]; const Value d_40793 = c.fn->held_()[1]; const double e_40797 = num(c.fn->held_()[2]);  const Value t75597 = listOf(c[0]); Value a2_40800 = element(t75597, 0.0); Value y_40801 = element(t75597, 1.0); 
return listed({add(X_40792, a2_40800), y_40801, Value((num(d_40793) - e_40797))});
}
// function 139511
Value w4809(const Call& c) { (void)c;     Value a2_40853 = c[0]; Value b_40854 = c[1]; 
return Value(({ Value t75741 = get(b_40854, NM(473), SITE(47151)); (num(t75741) - num(get(a2_40853, NM(473), SITE(47152)))); }));
}
// at19 139842
Value f4853(Value X_41065, Value o_41066, Value h4_41067, Value out10_40945, Value cache2_40950, Value sc_40943, Value S03_40947) { 
Value p_41068 = f4852(X_41065, cache2_40950, sc_40943, S03_40947, out10_40945);
return listed({({ Value t76357 = get(p_41068, NM(7), SITE(47425)); add(t76357, Value((num(get(p_41068, NM(186), SITE(47426))) * num(o_41066)))); }), add(Value(({ Value t76358 = get(p_41068, NM(552), SITE(47427)); (num(t76358) - num(get(out10_40945, NM(8), SITE(47428)))); })), h4_41067), ({ Value t76359 = get(p_41068, NM(522), SITE(47429)); add(t76359, Value((num(get(p_41068, NM(126), SITE(47430))) * num(o_41066)))); })});
}
// function 140121
Value w4867(const Call& c) { (void)c;   const double f3_41202 = num(c.fn->held_()[0]);  Value v_41203 = c[0]; 
return Value((num(v_41203) * f3_41202));
}
// front 144127
Value w5014(const Call& c) { (void)c;   const Value front7_42143 = c.fn->held_()[0]; const Value base11_42132 = c.fn->held_()[1]; const double N8_42136 = num(c.fn->held_()[2]);  Value y_42165 = c[0]; 
return f5007(front7_42143, y_42165, base11_42132, N8_42136);
}
// tile2 144498
Value f5090(double q2_42594, double r4_42595, Value f3_42596, Value lit8_42597, Value n3_42598, Value far8_42599, double xA_42559, double tw_42545, double sideY_42544, double th2_42546, Value c2_42548, Value E2_42526, Value body3_42527, Value cut3_42551, double kE_42547, double kA_42558, Box* more8_42530, Value ink2_42534, Value dusk5_42532, Value side8_42525, Value note2_42553, Value wheels2_42555, Value wheelsF_42556, Value pipes_42557) { Globals& G = *now_; 
double x_42600 = (truthy(far8_42599) ? xA_42559 : (q2_42594 * tw_42545)); double y_42601 = (truthy(far8_42599) ? 0.0 : (sideY_42544 + (r4_42595 * th2_42546)));
(void)({ const Value t79201 = c2_42548; invoke(t79201, NM(35), SITE(49199), nullptr, uint32_t(0)); });
(void)({ const Value t79202 = c2_42548; ({ const Value t79203[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t79202, NM(118), SITE(49200), t79203, uint32_t(6)); }); });
(void)({ const Value t79204 = c2_42548; invoke(t79204, NM(119), SITE(49201), nullptr, uint32_t(0)); });
(void)({ const Value t79205 = c2_42548; ({ const Value t79206[] = {Value(x_42600), Value(y_42601), Value(tw_42545), Value((truthy(far8_42599) ? sideY_42544 : th2_42546))}; invoke(t79205, NM(120), SITE(49202), t79206, uint32_t(4)); }); });
(void)({ const Value t79207 = c2_42548; invoke(t79207, NM(121), SITE(49203), nullptr, uint32_t(0)); });
if ((!truthy(get(E2_42526, NM(212), SITE(49204))) && !truthy(get(E2_42526, NM(1952), SITE(49205))))) {
{
(void)({ const Value t79211 = ({ const Value t79208[] = {({ const Value t79209 = body3_42527; ({ const Value t79210[] = {Value(function(w5091, "", 1, {}, 2))}; invoke(t79209, NM(16), SITE(49206), t79210, uint32_t(1)); }); })}; call(G.css5_4761, undefined, t79208, uint32_t(1)); }); set(c2_42548, NM(27), t79211, SITE(49207)); t79211; });
if (!truthy(cut3_42551)) {
(void)({ const Value t79212 = c2_42548; ({ const Value t79213[] = {Value(x_42600), Value(y_42601), Value(tw_42545), Value(th2_42546)}; invoke(t79212, NM(46), SITE(49208), t79213, uint32_t(4)); }); });
} else {
{
(void)({ const Value t79214 = c2_42548; invoke(t79214, NM(119), SITE(49209), nullptr, uint32_t(0)); });
Value s2_42606 = get(E2_42526, NM(141), SITE(49210)); Value l_42607 = ({ Arr* t79215 = array(2); t79215->push(listed({add(element(element(s2_42606, 0.0), 0.0), Value(3.0)), Value((num(element(element(s2_42606, 0.0), 1.0)) - 3.0))})); spread(t79215, ({ const Value t79216 = s2_42606; ({ const Value t79217[] = {Value(function(w5094, "", 2, {s2_42606}, 2))}; invoke(t79216, NM(16), SITE(49211), t79217, uint32_t(1)); }); })); Value{t79215}; });
(void)({ const Value t79218 = l_42607; ({ const Value t79219[] = {Value(function(w5095, "", 2, {c2_42548, Value(x_42600), Value(tw_42545), Value(kE_42547), Value(y_42601), Value(th2_42546)}, 2))}; invoke(t79218, NM(21), SITE(49212), t79219, uint32_t(1)); }); });
for (Walk t79220(({ const Value t79223 = ({ const Value t79222 = l_42607; invoke(t79222, NM(74), SITE(49213), nullptr, uint32_t(0)); }); invoke(t79223, NM(59), SITE(49214), nullptr, uint32_t(0)); })); t79220.next();) { const Value t79221 = listOf(t79220.now()); Value a2_42616 = element(t79221, 0.0); Value b_42617 = element(t79221, 1.0);
(void)({ const Value t79224 = c2_42548; ({ const Value t79225[] = {Value(f5092(Value((-num(a2_42616))), x_42600, tw_42545, kE_42547)), Value(f5093(b_42617, y_42601, th2_42546, kE_42547))}; invoke(t79224, NM(276), SITE(49215), t79225, uint32_t(2)); }); });
}
(void)({ const Value t79226 = c2_42548; invoke(t79226, NM(277), SITE(49216), nullptr, uint32_t(0)); });
(void)({ const Value t79227 = c2_42548; invoke(t79227, NM(204), SITE(49217), nullptr, uint32_t(0)); });
(void)({ const Value t79228 = c2_42548; invoke(t79228, NM(119), SITE(49218), nullptr, uint32_t(0)); });
(void)({ const Value t79229 = c2_42548; ({ const Value t79230[] = {Value(x_42600), Value(y_42601), Value(tw_42545), Value(th2_42546)}; invoke(t79229, NM(120), SITE(49219), t79230, uint32_t(4)); }); });
}
}
}
}
if (truthy(far8_42599)) {
(void)({ const Value t79231 = c2_42548; ({ const Value t79232[] = {Value(kA_42558), Value(0.0), Value(0.0), Value((-kA_42558)), Value((x_42600 + (tw_42545 / 2.0))), Value((sideY_42544 - 2.0))}; invoke(t79231, NM(118), SITE(49220), t79232, uint32_t(6)); }); });
} else {
(void)({ const Value t79233 = c2_42548; ({ const Value t79234[] = {Value(kE_42547), Value(0.0), Value(0.0), Value((-kE_42547)), Value((x_42600 + (tw_42545 / 2.0))), Value(((y_42601 + th2_42546) - 2.0))}; invoke(t79233, NM(118), SITE(49221), t79234, uint32_t(6)); }); });
}
Value P15_42602 = ({ const Value t79235[] = {c2_42548, ({ Obj* t79236 = object(7); copyInto(t79236, more8_42530->v); t79236->put(NM(6), body3_42527); t79236->put(NM(328), ink2_42534); t79236->put(NM(66), lit8_42597); t79236->put(NM(717), n3_42598); t79236->put(NM(1194), Value(1.0)); t79236->put(NM(394), Value((r4_42595 == 0.0))); Value{t79236}; })}; construct(G.Pen3_4756, t79235, uint32_t(2)); });
if (truthy(dusk5_42532)) {
(void)({ Value t79239 = get(P15_42602, NM(171), SITE(49226)); ({ const Value t79238 = ({ const Value t79237[] = {get(dusk5_42532, NM(221), SITE(49222)), get(dusk5_42532, NM(857), SITE(49223)), Value((num(get(dusk5_42532, NM(81), SITE(49224))) * (truthy(r4_42595) ? (-1.0) : 1.0))), Value((r4_42595 == 1.0)), (truthy(get(side8_42525, NM(459), SITE(49225))) ? ({ 0.0; undefined; }) : Value(false))}; call(G.fromEnd_667, undefined, t79237, uint32_t(5)); }); set(t79239, NM(426), t79238, SITE(49227)); t79238; }); });
}
if (truthy(({ const double t79240 = kA_42558; !truthy(t79240) ? Value(t79240) : Value((r4_42595 == 0.0)); }))) {
(void)({ Value t79242 = get(P15_42602, NM(171), SITE(49228)); ({ const Value t79241 = (truthy(far8_42599) ? TX(2689) : TX(1128)); set(t79242, NM(1964), t79241, SITE(49229)); t79241; }); });
}
if (equal(get(get(P15_42602, NM(171), SITE(49230)), NM(1964), SITE(49231)), TX(1128))) {
{
(void)({ const Value t79243 = c2_42548; invoke(t79243, NM(35), SITE(49232), nullptr, uint32_t(0)); });
(void)({ Value t79246 = get(P15_42602, NM(171), SITE(49234)); ({ const Value t79245 = listed({({ const Value t79244 = c2_42548; invoke(t79244, NM(471), SITE(49233), nullptr, uint32_t(0)); })}); set(t79246, NM(737), t79245, SITE(49235)); t79245; }); });
(void)({ const Value t79247 = c2_42548; ({ const Value t79248[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t79247, NM(118), SITE(49236), t79248, uint32_t(6)); }); });
(void)({ const Value t79249 = c2_42548; invoke(t79249, NM(119), SITE(49237), nullptr, uint32_t(0)); });
(void)({ const Value t79250 = c2_42548; ({ const Value t79251[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t79250, NM(120), SITE(49238), t79251, uint32_t(4)); }); });
(void)({ const Value t79252 = c2_42548; ({ const Value t79253[] = {element(get(get(P15_42602, NM(171), SITE(49239)), NM(737), SITE(49240)), 0.0)}; invoke(t79252, NM(118), SITE(49241), t79253, uint32_t(1)); }); });
(void)({ const Value t79254 = c2_42548; invoke(t79254, NM(121), SITE(49242), nullptr, uint32_t(0)); });
}
}
if (truthy(n3_42598)) {
{
Value o_42618 = ({ const Value t79255 = get(P15_42602, NM(150), SITE(49243)); ({ const Value t79256[] = {P15_42602}; invoke(t79255, NM(1965), SITE(49244), t79256, uint32_t(1)); }); }); Value l_42619 = (equal(n3_42598, note2_42553) ? wheels2_42555 : wheelsF_42556);
(void)({ const Value t79257 = Value(function(w5096, "", 0, {l_42619, o_42618}, 2)); set(P15_42602, NM(150), t79257, SITE(49245)); t79257; });
if (equal(n3_42598, note2_42553)) {
{
Value t_42621 = ({ const Value t79258 = get(P15_42602, NM(153), SITE(49246)); ({ const Value t79259[] = {P15_42602}; invoke(t79258, NM(1965), SITE(49247), t79259, uint32_t(1)); }); });
(void)({ const Value t79260 = Value(function(w5097, "", 3, {pipes_42557, t_42621}, 2)); set(P15_42602, NM(153), t79260, SITE(49248)); t79260; });
}
}
}
}
(void)({ const Value t79261 = f3_42596; ({ const Value t79262[] = {E2_42526, P15_42602}; invoke(t79261, NM(467), SITE(49249), t79262, uint32_t(2)); }); });
if (truthy(get(get(P15_42602, NM(171), SITE(49250)), NM(737), SITE(49251)))) {
{
(void)({ const Value t79263 = c2_42548; invoke(t79263, NM(40), SITE(49252), nullptr, uint32_t(0)); });
if (((r4_42595 == 0.0) && !truthy(far8_42599))) {
(void)({ const bool t79264 = true; set(note2_42553, NM(294), Value(t79264), SITE(49253)); t79264; });
}
}
}
(void)({ const Value t79265 = c2_42548; invoke(t79265, NM(40), SITE(49254), nullptr, uint32_t(0)); });
return undefined;
}
// top3 144592
Value f5098(double m4_42634, Value Ol_42549, Value len3_42541) { Globals& G = *now_; 
return element(({ const Value t79279 = Ol_42549; ({ const Value t79280[] = {({ const Value t79281[] = {Value((num(len3_42541) - m4_42634)), Value(1.0), Value((num(len3_42541) - 1.0))}; call(G.clamp4_264, undefined, t79281, uint32_t(3)); })}; invoke(t79279, NM(81), SITE(49258), t79280, uint32_t(1)); }); }), 0.0);
}
// function 145320
Value w5264(const Call& c) { (void)c;     Value q2_43578 = c[0]; 
return Value((equal(get(q2_43578, NM(83), SITE(49551)), TX(60)) || equal(get(q2_43578, NM(83), SITE(49552)), TX(279))));
}
// function 145580
Value w5276(const Call& c) { (void)c;     Value q2_43630 = c[0]; 
return element(q2_43630, 0.0);
}
// add11 145605
Value f5280(Value side8_43649, Value ends4_43650, Value body4_43651, Value trim2_43652, Value o_43653, double mid6_43654, Value n3_43655, Value gl_43640, Value q2_43641, Value out10_43642) { Globals& G = *now_; 
Value sh4_43656 = ({ const Value t80069[] = {gl_43640, made(SHAPE(780), {side8_43649, ends4_43650, body4_43651, trim2_43652, get(q2_43641, NM(34), SITE(49624)), o_43653})}; call(G.shape10_8178, undefined, t80069, uint32_t(2)); });
(void)eraseName(sh4_43656, NM(710));
(void)({ const Value t80071 = ({ const Value t80070 = get(get(sh4_43656, NM(1890), SITE(49625)), NM(80), SITE(49626)); !t80070.none() ? t80070 : get(sh4_43656, NM(1890), SITE(49627)); }); set(sh4_43656, NM(1890), t80071, SITE(49628)); t80071; });
(void)({ const Value t80073 = ({ const Value t80072 = get(get(sh4_43656, NM(1442), SITE(49629)), NM(80), SITE(49630)); !t80072.none() ? t80072 : get(sh4_43656, NM(1442), SITE(49631)); }); set(sh4_43656, NM(1442), t80073, SITE(49632)); t80073; });
(void)({ const double t80074 = mid6_43654; set(sh4_43656, NM(58), Value(t80074), SITE(49633)); t80074; });
(void)({ const Value t80075 = n3_43655; set(sh4_43656, NM(126), t80075, SITE(49634)); t80075; });
(void)({ const Value t80076 = get(ends4_43650, NM(146), SITE(49635)); set(sh4_43656, NM(146), t80076, SITE(49636)); t80076; });
(void)({ const Value t80077 = out10_43642; ({ const Value t80078[] = {sh4_43656}; invoke(t80077, NM(2), SITE(49637), t80078, uint32_t(1)); }); });
return undefined;
}
// function 146519
Value w5302(const Call& c) { (void)c;     Value h4_43741 = c[0]; 
return listed({add(get(h4_43741, NM(60), SITE(49711)), Value(20.0)), Value((num(get(h4_43741, NM(129), SITE(49712))) - 20.0))});
}
// slowed 156554
Value w5416(const Call& c) { Globals& G = *now_; (void)c;     Value g_44688 = c[0]; Value G23_44689 = c[1]; Value t82255 = c[2]; if (t82255.undef()) t82255 = Value(object()); const Value t82256 = t82255; needObject(t82256); Value t82257 = get(t82256, NM(532), SITE(51173)); if (t82257.undef()) t82257 = Value((-1.0)); Value i_44690 = t82257; Value t82258 = get(t82256, NM(87), SITE(51174)); if (t82258.undef()) t82258 = null; Value share9_44691 = t82258; Value t82259 = get(t82256, NM(505), SITE(51175)); if (t82259.undef()) t82259 = Value(0.0); Value wind_44692 = t82259; Value t82260 = get(t82256, NM(2018), SITE(51176)); if (t82260.undef()) t82260 = Value(0.0); Value mm_44693 = t82260; Value t82261 = get(t82256, NM(2019), SITE(51177)); if (t82261.undef()) t82261 = Value(false); Value through_44694 = t82261; 
if (((!truthy(g_44688) || less(lengthOf(g_44688, SITE(51178)), Value(20.0), 0)) || ((((!truthy(through_44694) && !truthy(share9_44691)) && !truthy(wind_44692)) && !truthy(get(G23_44689, NM(2020), SITE(51179)))) && equal(get(G23_44689, NM(183), SITE(51180)), Value(1.0))))) {
return g_44688;
}
Value n3_44695 = lengthOf(g_44688, SITE(51181)); Value V5_44696 = Value(array()); Value A3_44697 = Value(array());
{ double k2_44706 = 0.0;
for (; less(Value(k2_44706), n3_44695, 0); (k2_44706 = (k2_44706 + 1.0))) {
(void)({ const Value t82263 = V5_44696; ({ const Value t82264[] = {Value((({ double t82269 = ({ Value t82266 = element(g_44688, ({ double t82265 = (num(n3_44695) - 1.0); Jmin(t82265, (k2_44706 + 2.0)); })); (num(t82266) - num(element(g_44688, Jmax(0.0, (k2_44706 - 2.0))))); }); (t82269 / ({ double t82268 = ({ double t82267 = (num(n3_44695) - 1.0); Jmin(t82267, (k2_44706 + 2.0)); }); (t82268 - Jmax(0.0, (k2_44706 - 2.0))); })); }) * 10.0))}; invoke(t82263, NM(2), SITE(51182), t82264, uint32_t(1)); }); });
} }
{ double k2_44707 = 0.0;
for (; less(Value(k2_44707), n3_44695, 0); (k2_44707 = (k2_44707 + 1.0))) {
{
double a2_44708 = Jmax(0.0, (k2_44707 - 2.0)); double b_44709 = ({ double t82271 = (num(n3_44695) - 1.0); Jmin(t82271, (k2_44707 + 2.0)); });
(void)({ const Value t82272 = A3_44697; ({ const Value t82273[] = {Value(((({ Value t82274 = element(V5_44696, b_44709); (num(t82274) - num(element(V5_44696, a2_44708))); }) / (b_44709 - a2_44708)) * 10.0))}; invoke(t82272, NM(2), SITE(51183), t82273, uint32_t(1)); }); });
}
} }
double top3_44698 = num(({ const Value t82275 = global(NM(14), SITE(51184)); ({ Arr* t82276 = array(2); t82276->push(Value(5.2)); spread(t82276, ({ const Value t82277 = A3_44697; ({ const Value t82278[] = {Value(0.0), Value(40.0)}; invoke(t82277, NM(74), SITE(51185), t82278, uint32_t(2)); }); })); const Value t82276r = invoke(t82275, NM(130), SITE(51186), t82276->a, uint32_t(t82276->n)); keep(t82276); t82276r; }); })); double go4_44699 = Jmax(0.0, num(({ const Value t82279 = g_44688; ({ const Value t82280[] = {Value(function(w5417, "", 1, {}, 2))}; invoke(t82279, NM(686), SITE(51187), t82280, uint32_t(1)); }); }))); Value out10_44700 = ({ const Value t82281 = g_44688; ({ const Value t82282[] = {Value(0.0), Value((go4_44699 + 1.0))}; invoke(t82281, NM(74), SITE(51188), t82282, uint32_t(2)); }); }); Value end2_44701 = element(g_44688, (num(n3_44695) - 1.0));
Value p_44702 = ({ const Value t82283 = element(out10_44700, go4_44699); !t82283.none() ? t82283 : Value(0.0); }); Value v_44703 = ({ const Value t82284 = element(V5_44696, go4_44699); truthy(t82284) ? t82284 : Value(0.0); }); double k_44704 = go4_44699;
Value lay5_44705 = (truthy(get(G23_44689, NM(2020), SITE(51190))) ? ({ const Value t82285 = Value(function(w5418, "", 1, {Value(top3_44698)}, 2)); ({ const Value t82286[] = {Value((({ double t82289 = ({ Value t82287 = get(G23_44689, NM(2020), SITE(51189)); (num(t82287) * G.HOLD_5176); }); (t82289 * num(({ const Value t82288[] = {i_44690}; call(G.bears2_5177, undefined, t82288, uint32_t(1)); }))); }) * 9.81))}; call(t82285, undefined, t82286, uint32_t(1)); }); }) : Value(function(w5420, "", 2, {Value(top3_44698), G23_44689}, 2)));
while ((less(p_44702, end2_44701, 0) && less(lengthOf(out10_44700, SITE(51191)), Value(1800.0), 0))) {
{
{ double e_44716 = 0.0;
for (; (e_44716 < 5.0); (e_44716 = (e_44716 + 1.0))) {
{
while ((({ double t82291 = k_44704; (t82291 < (num(n3_44695) - 2.0)); }) && ({ Value t82292 = element(V5_44696, k_44704); less(t82292, v_44703, 0); }))) {
(k_44704 = (k_44704 + 1.0));
}
double a2_44717 = ({ double t82301 = ({ double t82299 = ({ double t82295 = Jmax(num(element(A3_44697, k_44704)), 0.05); Jmin(t82295, num(({ const Value t82293[] = {p_44702, (truthy(share9_44691) ? ({ const Value t82294[] = {v_44703}; call(share9_44691, undefined, t82294, uint32_t(1)); }) : Value(1.0))}; call(lay5_44705, undefined, t82293, uint32_t(2)); }))); }); (t82299 - (0.00035 * ({ double t82298 = ({ Value t82296 = add(v_44703, wind_44692); (num(t82296) * std::fabs(num(add(v_44703, wind_44692)))); }); (t82298 - ({ Value t82297 = v_44703; (num(t82297) * num(v_44703)); })); }))); }); (t82301 - ({ double t82300 = ((0.000105 * Jmax(0.0, (Jmin(200.0, num(mm_44693)) - 1.0))) * num(v_44703)); (t82300 * num(v_44703)); })); });
(void)(v_44703 = Value(Jmax(1.0, num(add(v_44703, Value((a2_44717 * 0.02)))))));
(void)(p_44702 = ({ Value t82302 = p_44702; add(t82302, Value((num(v_44703) * 0.02))); }));
}
} }
(void)({ const Value t82303 = out10_44700; ({ const Value t82304[] = {p_44702}; invoke(t82303, NM(2), SITE(51192), t82304, uint32_t(1)); }); });
}
}
return out10_44700;
}
// function 165065
Value w5482(const Call& c) { (void)c;     Value a2_45238 = c[0]; Value q2_45239 = c[1]; 
return (({ Value t83332 = lengthOf(q2_45239, SITE(51958)); less(t83332, lengthOf(a2_45238, SITE(51959)), 1); }) ? q2_45239 : a2_45238);
}
// function 165215
Value w5495(const Call& c) { (void)c;     Value a2_45322 = c[0]; Value q2_45323 = c[1]; 
return add(a2_45322, element(q2_45323, 0.0));
}
// door5 171847
Value f5576(Value s2_45805, Value c2_45806, Box* cap5_45667, Box* stamp3_45649, Box* die2_45655) { Globals& G = *now_; 
if (truthy(({ const Value t84342 = get(c2_45806, NM(2182), SITE(52952)); truthy(t84342) ? t84342 : Value((less(get(c2_45806, NM(532), SITE(52953)), Value((-10.0)), 1) && !truthy(({ const Value t84340 = ({ Arr* t84335 = array(2); spread(t84335, ({ const Value t84336 = global(NM(50), SITE(52954)); ({ const Value t84337[] = {G.KITS_130}; invoke(t84336, NM(1419), SITE(52955), t84337, uint32_t(1)); }); })); spread(t84335, ({ const Value t84338 = global(NM(50), SITE(52956)); ({ const Value t84339[] = {G.DOOMED_131}; invoke(t84338, NM(1419), SITE(52957), t84339, uint32_t(1)); }); })); Value{t84335}; }); ({ const Value t84341[] = {Value(function(w5577, "", 1, {c2_45806}, 2))}; invoke(t84340, NM(73), SITE(52958), t84341, uint32_t(1)); }); })))); }))) {
return Value(array());
}
Value k_45807 = ({ const Value t84343[] = {get(c2_45806, NM(532), SITE(52959))}; call(G.kitOf_132, undefined, t84343, uint32_t(1)); }); Value off3_45808 = (!truthy(f5602(s2_45805, c2_45806, stamp3_45649)) ? TX(3086) : TX(2));
if (truthy(k_45807)) {
return listed({made(SHAPE(847), {TX(2), listed({made(SHAPE(848), {TX(3087), listed({TX(1566), Value(toStr(get(c2_45806, NM(80), SITE(52960))))}), glue({({ const Value t84344[] = {get(element(G.KITS_130, k_45807), NM(1313), SITE(52961))}; call(cap5_45667->v, undefined, t84344, uint32_t(1)); }), TX(3088)}), off3_45808})})})});
}
Value l_45809 = ({ const Value t84347 = ({ const Value t84345 = global(NM(50), SITE(52962)); ({ const Value t84346[] = {G.KITS_130}; invoke(t84345, NM(112), SITE(52963), t84346, uint32_t(1)); }); }); ({ const Value t84348[] = {Value(function(w5578, "", 1, {c2_45806, s2_45805}, 2))}; invoke(t84347, NM(70), SITE(52964), t84348, uint32_t(1)); }); }); Value d_45810 = f5613(s2_45805, c2_45806, die2_45655); Value more8_45811 = ({ const Value t84351 = ({ const Value t84349 = global(NM(50), SITE(52965)); ({ const Value t84350[] = {G.KITS_130}; invoke(t84349, NM(112), SITE(52966), t84350, uint32_t(1)); }); }); ({ const Value t84352[] = {Value(function(w5579, "", 1, {c2_45806, s2_45805}, 2))}; invoke(t84351, NM(73), SITE(52967), t84352, uint32_t(1)); }); });
if (((!truthy(lengthOf(l_45809, SITE(52968))) && !truthy(d_45810)) && !truthy(more8_45811))) {
return Value(array());
}
return listed({made(SHAPE(847), {TX(2), listed({made(SHAPE(848), {TX(3087), listed({TX(1566), Value(toStr(get(c2_45806, NM(80), SITE(52969))))}), ({ const Value t84358 = ({ const Value t84356 = ({ Arr* t84353 = array(2); spread(t84353, ({ const Value t84354 = l_45809; ({ const Value t84355[] = {Value(function(w5580, "", 1, {}, 2))}; invoke(t84354, NM(16), SITE(52970), t84355, uint32_t(1)); }); })); spread(t84353, (truthy(d_45810) ? listed({get(element(G.DOOMED_131, d_45810), NM(91), SITE(52971))}) : Value(array()))); Value{t84353}; }); ({ const Value t84357[] = {TX(3039)}; invoke(t84356, NM(17), SITE(52972), t84357, uint32_t(1)); }); }); truthy(t84358) ? t84358 : TX(3089); }), off3_45808})})})});
}
Value w5576(const Call& c) { (void)c; Box* cap5_45667 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_45649 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* die2_45655 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f5576(c[0], c[1], cap5_45667, stamp3_45649, die2_45655)); }
// function 171851
Value w5578(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45806 = c.fn->held_()[0]; const Value s2_45805 = c.fn->held_()[1];  Value k2_45813 = c[0]; 
return ({ const bool t84361 = ({ Value t84360 = get(element(G.KITS_130, k2_45813), NM(6), SITE(52975)); equal(t84360, get(c2_45806, NM(532), SITE(52976))); }); !t84361 ? Value(t84361) : element(f5605(s2_45805), k2_45813); });
}
// wonder 171902
Value f5597(Value s2_45875, Value c2_45876, Box* stamp3_45649, Box* ours3_45660, Value K2_45636, Box* ch2_45656) { Globals& G = *now_; 
Value D11_45877 = ({ Value t84544 = G.DOOMED_131; element(t84544, get(c2_45876, NM(2161), SITE(53185))); }); bool dead2_45878 = (less(get(c2_45876, NM(2001), SITE(53186)), Value(0.0), 2) || less(get(c2_45876, NM(2008), SITE(53187)), Value(0.0), 2)); Value off3_45879 = (({ Value t84546 = get(c2_45876, NM(143), SITE(53188)); less(t84546, ({ const Value t84545[] = {s2_45875}; call(stamp3_45649->v, undefined, t84545, uint32_t(1)); }), 1); }) ? TX(3165) : (dead2_45878 ? TX(3166) : TX(2)));
return made(SHAPE(861), {TX(609), ({ const Value t84547[] = {get(c2_45876, NM(532), SITE(53189))}; call(ours3_45660->v, undefined, t84547, uint32_t(1)); }), get(c2_45876, NM(532), SITE(53190)), ({ const Value t84548 = K2_45636; ({ const Value t84549[] = {c2_45876}; invoke(t84548, NM(2187), SITE(53191), t84549, uint32_t(1)); }); }), listed({TX(3167)}), (dead2_45878 ? glue({get(D11_45877, NM(2162), SITE(53192)), TX(3168)}) : (truthy(off3_45879) ? TX(3169) : get(D11_45877, NM(219), SITE(53193)))), (truthy(({ const bool t84552 = dead2_45878; t84552 ? Value(t84552) : off3_45879; })) ? null : ({ const Value t84550 = K2_45636; ({ const Value t84551[] = {s2_45875, c2_45876}; invoke(t84550, NM(2197), SITE(53194), t84551, uint32_t(2)); }); })), (truthy(({ const bool t84553 = dead2_45878; t84553 ? Value(t84553) : off3_45879; })) ? null : get(c2_45876, NM(80), SITE(53195))), get(D11_45877, NM(2198), SITE(53196)), listed({listed({TX(2814), ((dead2_45878 && less(get(c2_45876, NM(2001), SITE(53197)), Value(0.0), 2)) ? TX(3170) : TX(3171))}), listed({TX(2832), (less(get(c2_45876, NM(2008), SITE(53198)), Value(0.0), 2) ? TX(3172) : TX(3173))}), listed({TX(3174), TX(305)})}), listed({made(SHAPE(847), {TX(2), listed({made(SHAPE(848), {TX(3175), listed({TX(3063), get(c2_45876, NM(80), SITE(53199))}), TX(3176), off3_45879}), ({ const Value t84554[] = {TX(3177), listed({TX(3011), get(c2_45876, NM(80), SITE(53200))}), made(SHAPE(862), {Value(200.0), Value(1.0), off3_45879})}; call(ch2_45656->v, undefined, t84554, uint32_t(3)); }), ({ const Value t84555[] = {TX(3178), listed({TX(3179), get(c2_45876, NM(80), SITE(53201))}), made(SHAPE(860), {TX(3180), off3_45879})}; call(ch2_45656->v, undefined, t84555, uint32_t(3)); })})}), made(SHAPE(850), {TX(3181), TX(3182), Value(array())})})});
}
Value w5597(const Call& c) { (void)c; Box* stamp3_45649 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_45660 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K2_45636 = c.fn->held_()[2]; Box* ch2_45656 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5597(c[0], c[1], stamp3_45649, ours3_45660, K2_45636, ch2_45656)); }
// function 171470
Value w5612(const Call& c) { (void)c;   const Value gone2_45901 = c.fn->held_()[0];  Value k_45906 = c[0]; 
return Value(!truthy(({ const Value t84605 = gone2_45901; ({ const Value t84606[] = {k_45906}; invoke(t84605, NM(443), SITE(53250), t84606, uint32_t(1)); }); })));
}
// worthOf 171477
Value f5617(Value e_45917, Box* round53_45670) { Globals& G = *now_; 
return ({ const Value t84623[] = {Value((({ double t84627 = ({ double t84626 = ({ double t84625 = G.SHARE5_5686; (t84625 * num(get(get(get(({ Value t84624 = G.KITS_130; element(t84624, get(e_45917, NM(152), SITE(53267))); }), NM(123), SITE(53268)), NM(1533), SITE(53269)), NM(718), SITE(53270)))); }); (t84626 * (truthy(get(e_45917, NM(1892), SITE(53271))) ? 0.6 : 1.0)); }); (t84627 * num(get(e_45917, NM(2150), SITE(53272)))); }) / 100.0))}; call(round53_45670->v, undefined, t84623, uint32_t(1)); });
}
// function 171568
Value w5629(const Call& c) { (void)c;   const Value mine7_45947 = c.fn->held_()[0]; Box* FAULTS2_45639 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_45949 = c[0]; 
return Value(!truthy(f5628(x_45949, FAULTS2_45639)));
}
// function 176170
Value w5959(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47104 = c.fn->held_()[0];  Value c3_47116 = c[0]; 
return ({ const Value t88653 = ({ const Value t88652[] = {s2_47104, c3_47116}; call(G.ready6_5850, undefined, t88652, uint32_t(2)); }); truthy(t88653) ? t88653 : Value(less(get(c3_47116, NM(2001), SITE(57160)), Value(20.0), 1)); });
}
// function 177054
Value w6014(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_47235 = c.fn->held_()[0]; const double x02_47239 = num(c.fn->held_()[1]); const double W9_47237 = num(c.fn->held_()[2]); const double S44_47236 = num(c.fn->held_()[3]); const double y02_47240 = num(c.fn->held_()[4]); const double H7_47238 = num(c.fn->held_()[5]); const Value i_47232 = c.fn->held_()[6]; const Value coat3_47233 = c.fn->held_()[7]; const Value m3_47230 = c.fn->held_()[8];  Value p2_47245 = c[0]; 
double mid6_47246 = (num(({ Value t89086 = get(A3_47235, NM(394), SITE(57560)); add(t89086, get(A3_47235, NM(166), SITE(57561))); })) / 2.0); double at19_47247 = ((x02_47239 + (W9_47237 / 2.0)) - (mid6_47246 * S44_47236)); double g_47248 = (y02_47240 + 0.052);
if (equal(m3_47230, Value(0.0))) {
{
(void)f6015(TX(4001), TX(4002), p2_47245, x02_47239, y02_47240, W9_47237, H7_47238);
(void)({ const Value t89087 = p2_47245; ({ const Value t89088[] = {glue({TX(89), Value(x02_47239), TX(67), Value((y02_47240 + 0.15)), TX(4003), Value((y02_47240 + 0.21)), TX(4004), Value((y02_47240 + 0.17)), TX(4005), Value((y02_47240 + 0.23)), TX(4006), Value((y02_47240 + 0.18)), TX(4007), Value((y02_47240 + 0.22)), TX(1828), Value(y02_47240), TX(2091), Value(x02_47239), TX(4008)}), TX(4009), Value(0.0)}; invoke(t89087, NM(473), SITE(57562), t89088, uint32_t(3)); }); });
(void)f6017(undefined, p2_47245, i_47232, at19_47247, g_47248, S44_47236, coat3_47233, A3_47235);
(void)({ const Value t89089 = p2_47245; ({ const Value t89090[] = {glue({TX(89), Value(x02_47239), TX(67), Value(y02_47240), TX(1828), Value((g_47248 + ((num(get(A3_47235, NM(42), SITE(57563))) * S44_47236) * 0.23))), TX(4010), Value((g_47248 + ((num(get(A3_47235, NM(42), SITE(57564))) * S44_47236) * 0.33))), TX(4011), Value((g_47248 + ((num(get(A3_47235, NM(42), SITE(57565))) * S44_47236) * 0.24))), TX(4012), Value((g_47248 + ((num(get(A3_47235, NM(42), SITE(57566))) * S44_47236) * 0.33))), TX(4013), Value((g_47248 + ((num(get(A3_47235, NM(42), SITE(57567))) * S44_47236) * 0.25))), TX(1828), Value(y02_47240), TX(4008)}), TX(4014), Value(0.0)}; invoke(t89089, NM(473), SITE(57568), t89090, uint32_t(3)); }); });
{ double n4_47261 = 0.0;
for (; (n4_47261 < 26.0); (n4_47261 = (n4_47261 + 1.0))) {
(void)({ const Value t89092 = p2_47245; ({ const Value t89093[] = {Value((x02_47239 + ((Jmod((n4_47261 * 73.0), 100.0) / 100.0) * W9_47237))), Value((y02_47240 + ((Jmod((n4_47261 * 41.0), 97.0) / 97.0) * H7_47238))), Value(0.003), TX(309), Value(0.0)}; invoke(t89092, NM(171), SITE(57569), t89093, uint32_t(5)); }); });
} }
}
}
if (equal(m3_47230, Value(1.0))) {
{
(void)f6015(TX(4015), TX(2716), p2_47245, x02_47239, y02_47240, W9_47237, H7_47238);
(void)f6016(TX(4016), MISSING, p2_47245, x02_47239, y02_47240, W9_47237);
for (Walk t89094(listed({Value(0.05), Value(0.1), Value(0.34), Value(0.38)})); t89094.next();) { Value a3_47265 = t89094.now();
(void)({ const Value t89095 = p2_47245; ({ const Value t89096[] = {listed({listed({a3_47265, Value(g_47248)}), listed({a3_47265, Value((g_47248 + 0.13))}), listed({Value((num(a3_47265) - 0.02)), Value((g_47248 + 0.17))}), listed({a3_47265, Value((g_47248 + 0.12))}), listed({add(a3_47265, Value(0.02)), Value((g_47248 + 0.18))})}), TX(4017), Value(0.005)}; invoke(t89095, NM(117), SITE(57570), t89096, uint32_t(3)); }); });
}
(void)f6019(p2_47245, x02_47239, W9_47237, g_47248, A3_47235, S44_47236);
(void)f6017(undefined, p2_47245, i_47232, at19_47247, g_47248, S44_47236, coat3_47233, A3_47235);
const Value t89097 = listOf(f6018(Value(1.75), 1.525, at19_47247, S44_47236, g_47248)); Value a2_47262 = element(t89097, 0.0); Value b_47263 = element(t89097, 1.0); const Value t89098 = listOf(f6018(Value(0.35), 1.5, at19_47247, S44_47236, g_47248)); Value c2_47264 = element(t89098, 0.0);
(void)({ const Value t89099 = p2_47245; ({ const Value t89100[] = {c2_47264, Value((num(b_47263) - 0.002)), Value((num(a2_47262) - num(c2_47264))), Value(0.02), TX(4018), Value(0.0)}; invoke(t89099, NM(61), SITE(57571), t89100, uint32_t(6)); }); });
(void)({ const Value t89101 = p2_47245; ({ const Value t89102[] = {c2_47264, add(b_47263, Value(0.002)), Value(0.009), TX(4019)}; invoke(t89101, NM(171), SITE(57572), t89102, uint32_t(4)); }); });
(void)({ const Value t89103 = p2_47245; ({ const Value t89104[] = {c2_47264, add(b_47263, Value(0.002)), Value(0.004), TX(1842)}; invoke(t89103, NM(171), SITE(57573), t89104, uint32_t(4)); }); });
{ double n4_47266 = 0.0;
for (; (n4_47266 < 14.0); (n4_47266 = (n4_47266 + 1.0))) {
(void)({ const Value t89106 = p2_47245; ({ const Value t89107[] = {listed({listed({Value((x02_47239 + (n4_47266 * 0.028))), Value(((y02_47240 + 0.25) - (Jmod(n4_47266, 3.0) * 0.02)))}), listed({Value(((x02_47239 + (n4_47266 * 0.028)) - 0.006)), Value(((y02_47240 + 0.235) - (Jmod(n4_47266, 3.0) * 0.02)))})}), TX(4020), Value(0.002)}; invoke(t89106, NM(117), SITE(57574), t89107, uint32_t(3)); }); });
} }
}
}
if (equal(m3_47230, Value(2.0))) {
{
(void)f6015(TX(4021), TX(4022), p2_47245, x02_47239, y02_47240, W9_47237, H7_47238);
(void)f6016(TX(4023), MISSING, p2_47245, x02_47239, y02_47240, W9_47237);
(void)f6019(p2_47245, x02_47239, W9_47237, g_47248, A3_47235, S44_47236);
(void)f6017(undefined, p2_47245, i_47232, at19_47247, g_47248, S44_47236, coat3_47233, A3_47235);
const Value t89108 = listOf(f6018(add(get(A3_47235, NM(394), SITE(57575)), Value(0.02)), 0.96, at19_47247, S44_47236, g_47248)); Value a2_47267 = element(t89108, 0.0); Value b_47268 = element(t89108, 1.0);
(void)({ const Value t89109 = p2_47245; ({ const Value t89110[] = {listed({listed({a2_47267, b_47268}), listed({Value((num(a2_47267) - 0.036)), add(b_47268, Value(0.012))}), listed({Value((num(a2_47267) - 0.038)), add(b_47268, Value(0.02))}), listed({a2_47267, add(b_47268, Value(0.01))})}), TX(1837)}; invoke(t89109, NM(124), SITE(57576), t89110, uint32_t(2)); }); });
(void)({ const Value t89111 = p2_47245; ({ const Value t89112[] = {Value((num(a2_47267) - 0.003)), Value((num(b_47268) - 0.034)), Value(0.013), Value(0.034), TX(4024), Value(0.0)}; invoke(t89111, NM(61), SITE(57577), t89112, uint32_t(6)); }); });
(void)({ const Value t89113 = p2_47245; ({ const Value t89114[] = {add(a2_47267, Value(0.003)), Value((num(b_47268) - 0.018)), Value(0.008), TX(1837)}; invoke(t89113, NM(171), SITE(57578), t89114, uint32_t(4)); }); });
}
}
if (equal(m3_47230, Value(3.0))) {
{
(void)f6015(TX(4025), TX(4026), p2_47245, x02_47239, y02_47240, W9_47237, H7_47238);
(void)f6016(TX(4027), MISSING, p2_47245, x02_47239, y02_47240, W9_47237);
(void)f6019(p2_47245, x02_47239, W9_47237, g_47248, A3_47235, S44_47236);
(void)f6017(undefined, p2_47245, i_47232, at19_47247, g_47248, S44_47236, coat3_47233, A3_47235);
{ double n4_47269 = 0.0;
for (; (n4_47269 < 46.0); (n4_47269 = (n4_47269 + 1.0))) {
{
double a2_47270 = (x02_47239 + ((Jmod((n4_47269 * 61.0), 100.0) / 100.0) * W9_47237)); double b_47271 = (y02_47240 + ((Jmod((n4_47269 * 37.0), 89.0) / 89.0) * H7_47238));
(void)({ const Value t89116 = p2_47245; ({ const Value t89117[] = {listed({listed({Value(a2_47270), Value(b_47271)}), listed({Value((a2_47270 - 0.006)), Value((b_47271 - 0.022))})}), TX(4028), Value(0.0018)}; invoke(t89116, NM(117), SITE(57579), t89117, uint32_t(3)); }); });
}
} }
}
}
if (equal(m3_47230, Value(4.0))) {
{
(void)f6015(TX(4029), TX(4030), p2_47245, x02_47239, y02_47240, W9_47237, H7_47238);
(void)f6016(TX(4031), MISSING, p2_47245, x02_47239, y02_47240, W9_47237);
(void)f6019(p2_47245, x02_47239, W9_47237, g_47248, A3_47235, S44_47236);
const Value t89118 = listOf(f6018(Value(2.02), 0.0, at19_47247, S44_47236, g_47248)); Value a2_47272 = element(t89118, 0.0); const Value t89119 = listOf(f6018(Value((num(get(A3_47235, NM(166), SITE(57580))) - 0.25)), 0.42, at19_47247, S44_47236, g_47248)); Value n4_47273 = element(t89119, 0.0); Value z_47274 = element(t89119, 1.0); Value x_47275 = get(p2_47245, NM(7), SITE(57581));
(void)({ const Value t89120 = x_47275; invoke(t89120, NM(35), SITE(57582), nullptr, uint32_t(0)); });
(void)({ const Value t89121 = x_47275; invoke(t89121, NM(119), SITE(57583), nullptr, uint32_t(0)); });
(void)({ const Value t89122 = x_47275; ({ const Value t89123[] = {Value(x02_47239), Value(y02_47240), Value((num(a2_47272) - x02_47239)), Value(H7_47238)}; invoke(t89122, NM(120), SITE(57584), t89123, uint32_t(4)); }); });
(void)({ const Value t89124 = x_47275; invoke(t89124, NM(121), SITE(57585), nullptr, uint32_t(0)); });
(void)f6017(undefined, p2_47245, i_47232, at19_47247, g_47248, S44_47236, coat3_47233, A3_47235);
(void)({ const Value t89125 = x_47275; invoke(t89125, NM(40), SITE(57586), nullptr, uint32_t(0)); });
const Value t89128 = listOf(f6018(get(({ const Value t89126 = get(A3_47235, NM(236), SITE(57587)); ({ const Value t89127[] = {Value((-1.0))}; invoke(t89126, NM(81), SITE(57588), t89127, uint32_t(1)); }); }), NM(7), SITE(57589)), 0.32, at19_47247, S44_47236, g_47248)); Value f3_47276 = element(t89128, 0.0); Value q2_47277 = element(t89128, 1.0);
(void)({ const Value t89129 = p2_47245; ({ const Value t89130[] = {a2_47272, Value((num(q2_47277) - 0.004)), Value((num(n4_47273) - num(a2_47272))), Value(0.014), TX(1841), Value(0.0)}; invoke(t89129, NM(61), SITE(57590), t89130, uint32_t(6)); }); });
(void)({ const Value t89131 = p2_47245; ({ const Value t89132[] = {element(f6018(Value(2.2), 0.0, at19_47247, S44_47236, g_47248), 0.0), add(q2_47277, Value(0.01)), Value(function(w6020, "", 1, {}, 2))}; invoke(t89131, NM(638), SITE(57591), t89132, uint32_t(3)); }); });
(void)({ const Value t89133 = p2_47245; ({ const Value t89134[] = {f3_47276, q2_47277, Value(function(w6021, "", 1, {i_47232, A3_47235, Value(S44_47236), coat3_47233}, 2))}; invoke(t89133, NM(638), SITE(57592), t89134, uint32_t(3)); }); });
(void)({ const Value t89135 = x_47275; invoke(t89135, NM(35), SITE(57593), nullptr, uint32_t(0)); });
(void)({ const Value t89136 = x_47275; ({ const Value t89137[] = {n4_47273, z_47274}; invoke(t89136, NM(187), SITE(57594), t89137, uint32_t(2)); }); });
(void)({ const Value t89138 = x_47275; ({ const Value t89139[] = {Value((-0.92))}; invoke(t89138, NM(279), SITE(57595), t89139, uint32_t(1)); }); });
(void)({ const Value t89140 = x_47275; ({ const Value t89141[] = {Value((-num(n4_47273))), Value((-num(z_47274)))}; invoke(t89140, NM(187), SITE(57596), t89141, uint32_t(2)); }); });
(void)({ const Value t89142 = x_47275; invoke(t89142, NM(119), SITE(57597), nullptr, uint32_t(0)); });
(void)({ const Value t89143 = x_47275; ({ const Value t89144[] = {a2_47272, Value((g_47248 + (0.2 * S44_47236))), Value(0.3), Value((1.1 * S44_47236))}; invoke(t89143, NM(120), SITE(57598), t89144, uint32_t(4)); }); });
(void)({ const Value t89145 = x_47275; invoke(t89145, NM(121), SITE(57599), nullptr, uint32_t(0)); });
(void)f6017(made(SHAPE(945), {({ const Value t89146 = get(A3_47235, NM(236), SITE(57600)); ({ const Value t89147[] = {Value(function(w6022, "", 2, {}, 2))}; invoke(t89146, NM(16), SITE(57601), t89147, uint32_t(1)); }); })}), p2_47245, i_47232, at19_47247, g_47248, S44_47236, coat3_47233, A3_47235);
(void)({ const Value t89148 = x_47275; invoke(t89148, NM(40), SITE(57602), nullptr, uint32_t(0)); });
}
}
if (equal(m3_47230, Value(5.0))) {
{
(void)({ const Value t89149 = p2_47245; ({ const Value t89150[] = {Value(x02_47239), Value(y02_47240), Value(W9_47237), Value(H7_47238), TX(4032), Value(0.0)}; invoke(t89149, NM(61), SITE(57603), t89150, uint32_t(6)); }); });
(void)({ const Value t89151 = p2_47245; ({ const Value t89152[] = {Value((x02_47239 + (W9_47237 / 2.0))), Value((g_47248 + 0.07)), Value(0.2), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(0.5), Value(0.13)}; invoke(t89151, NM(470), SITE(57604), t89152, uint32_t(6)); }); });
(void)f6016(TX(4033), 0.055, p2_47245, x02_47239, y02_47240, W9_47237);
(void)f6019(p2_47245, x02_47239, W9_47237, g_47248, A3_47235, S44_47236);
(void)f6017(undefined, p2_47245, i_47232, at19_47247, g_47248, S44_47236, coat3_47233, A3_47235);
double k_47282 = (S44_47236 * 0.33);
(void)({ const Value t89153 = p2_47245; ({ const Value t89154[] = {i_47232, Value(((x02_47239 + 0.05) - (num(get(A3_47235, NM(394), SITE(57605))) * k_47282))), Value((y02_47240 + 0.215)), Value(k_47282), made(SHAPE(986), {coat3_47233, Value(1.0)})}; invoke(t89153, NM(1146), SITE(57606), t89154, uint32_t(5)); }); });
(void)({ const Value t89155 = p2_47245; ({ const Value t89156[] = {i_47232, Value((((x02_47239 + W9_47237) - 0.05) + (num(get(A3_47235, NM(394), SITE(57607))) * k_47282))), Value((y02_47240 + 0.215)), Value(k_47282), made(SHAPE(987), {coat3_47233, Value(1.0), Value((-1.0))})}; invoke(t89155, NM(1146), SITE(57608), t89156, uint32_t(5)); }); });
}
}
if (equal(m3_47230, Value(6.0))) {
{
(void)f6015(TX(4034), TX(4035), p2_47245, x02_47239, y02_47240, W9_47237, H7_47238);
(void)({ const Value t89157 = p2_47245; ({ const Value t89158[] = {Value((x02_47239 + 0.29)), Value((y02_47240 + 0.13)), Value(0.035), TX(4036), Value(0.0)}; invoke(t89157, NM(171), SITE(57609), t89158, uint32_t(5)); }); });
(void)f6016(TX(4037), 0.07, p2_47245, x02_47239, y02_47240, W9_47237);
(void)f6019(p2_47245, x02_47239, W9_47237, g_47248, A3_47235, S44_47236);
(void)f6017(made(SHAPE(988), {Value(true)}), p2_47245, i_47232, at19_47247, g_47248, S44_47236, coat3_47233, A3_47235);
const Value t89159 = listOf(f6018(get(get(element(G.ART2_708, 11.0), NM(842), SITE(57610)), NM(7), SITE(57611)), 0.68, at19_47247, S44_47236, g_47248)); Value a2_47283 = element(t89159, 0.0); Value b_47284 = element(t89159, 1.0);
(void)({ const Value t89160 = p2_47245; ({ const Value t89161[] = {add(a2_47283, Value(0.02)), b_47284, Value(0.045), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.9)}; invoke(t89160, NM(470), SITE(57612), t89161, uint32_t(5)); }); });
(void)({ const Value t89162 = p2_47245; ({ const Value t89163[] = {listed({listed({Value((num(a2_47283) - 0.002)), add(b_47284, Value(0.014))}), listed({add(a2_47283, Value(0.004)), add(b_47284, Value(0.021))})}), G.INK4_2423, Value(0.002)}; invoke(t89162, NM(117), SITE(57613), t89163, uint32_t(3)); }); });
(void)({ const Value t89164 = p2_47245; ({ const Value t89165[] = {listed({listed({add(a2_47283, Value(0.004)), add(b_47284, Value(0.012))}), listed({add(a2_47283, Value(0.012)), add(b_47284, Value(0.019))})}), G.INK4_2423, Value(0.002)}; invoke(t89164, NM(117), SITE(57614), t89165, uint32_t(3)); }); });
}
}
if (equal(m3_47230, Value(7.0))) {
{
(void)f6015(TX(4038), TX(4039), p2_47245, x02_47239, y02_47240, W9_47237, H7_47238);
(void)({ const Value t89166 = p2_47245; ({ const Value t89167[] = {Value(x02_47239), Value((y02_47240 + 0.062)), Value(W9_47237), Value(0.05), TX(4040), Value(0.0)}; invoke(t89166, NM(61), SITE(57615), t89167, uint32_t(6)); }); });
(void)f6016(TX(4041), 0.075, p2_47245, x02_47239, y02_47240, W9_47237);
(void)({ const Value t89168 = p2_47245; ({ const Value t89169[] = {Value(0.36), Value((y02_47240 + 0.24)), Value(0.018), TX(4042), Value(0.0)}; invoke(t89168, NM(171), SITE(57616), t89169, uint32_t(5)); }); });
(void)({ const Value t89170 = p2_47245; ({ const Value t89171[] = {listed({listed({Value(0.075), Value((y02_47240 + 0.04))}), listed({Value(0.085), Value((y02_47240 + 0.19))})}), TX(4043), Value(0.004)}; invoke(t89170, NM(117), SITE(57617), t89171, uint32_t(3)); }); });
(void)({ const Value t89172 = p2_47245; ({ const Value t89173[] = {glue({TX(4044), Value((y02_47240 + 0.175)), TX(4045), Value((y02_47240 + 0.24)), TX(4046), Value((y02_47240 + 0.185)), TX(4008)}), TX(4047)}; invoke(t89172, NM(473), SITE(57618), t89173, uint32_t(2)); }); });
(void)f6019(p2_47245, x02_47239, W9_47237, g_47248, A3_47235, S44_47236);
(void)f6017(undefined, p2_47245, i_47232, at19_47247, g_47248, S44_47236, coat3_47233, A3_47235);
const Value t89174 = listOf(f6018(Value(1.0), 1.43, at19_47247, S44_47236, g_47248)); Value a2_47285 = element(t89174, 0.0); Value b_47286 = element(t89174, 1.0);
(void)({ const Value t89175 = p2_47245; ({ const Value t89176[] = {glue({TX(89), a2_47285, TX(67), b_47286, TX(473), add(a2_47285, Value(0.05)), TX(67), b_47286, TX(473), add(a2_47285, Value(0.047)), TX(67), Value((num(b_47286) - 0.05)), TX(473), add(a2_47285, Value(0.003)), TX(67), Value((num(b_47286) - 0.05)), TX(4008)}), TX(797)}; invoke(t89175, NM(473), SITE(57619), t89176, uint32_t(2)); }); });
for (Walk t89177(listed({Value(0.01), Value(0.024), Value(0.038)})); t89177.next();) { Value q2_47287 = t89177.now();
(void)({ const Value t89178 = p2_47245; ({ const Value t89179[] = {add(a2_47285, q2_47287), Value((num(b_47286) - 0.05)), Value(0.006), Value(0.05), TX(4048), Value(0.0)}; invoke(t89178, NM(61), SITE(57620), t89179, uint32_t(6)); }); });
}
}
}
if (equal(m3_47230, Value(8.0))) {
{
(void)({ const Value t89180 = p2_47245; ({ const Value t89181[] = {Value(x02_47239), Value(y02_47240), Value(W9_47237), Value(H7_47238), TX(4049), Value(0.0)}; invoke(t89180, NM(61), SITE(57621), t89181, uint32_t(6)); }); });
(void)({ const Value t89182 = p2_47245; ({ const Value t89183[] = {glue({TX(4050), Value((y02_47240 + H7_47238)), TX(4051), Value((y02_47240 + H7_47238)), TX(4052), Value((y02_47240 + 0.03)), TX(4053)}), TX(4054), Value(0.0)}; invoke(t89182, NM(473), SITE(57622), t89183, uint32_t(3)); }); });
(void)f6016(TX(4055), 0.055, p2_47245, x02_47239, y02_47240, W9_47237);
(void)f6019(p2_47245, x02_47239, W9_47237, g_47248, A3_47235, S44_47236);
(void)f6017(undefined, p2_47245, i_47232, at19_47247, g_47248, S44_47236, coat3_47233, A3_47235);
const Value t89184 = listOf(f6018(Value(0.0), 0.78, at19_47247, S44_47236, g_47248)); Value a2_47288 = element(t89184, 0.0); Value b_47289 = element(t89184, 1.0);
(void)({ const Value t89185 = p2_47245; ({ const Value t89186[] = {glue({TX(89), Value((num(a2_47288) - 0.035)), TX(67), Value((num(b_47289) - 0.025)), TX(393), a2_47288, TX(67), add(b_47289, Value(0.035)), TX(67), add(a2_47288, Value(0.045)), TX(67), Value((num(b_47289) - 0.01))}), Value(0.0), TX(2052), Value(0.004)}; invoke(t89185, NM(473), SITE(57623), t89186, uint32_t(4)); }); });
}
}
if (equal(m3_47230, Value(9.0))) {
{
(void)({ const Value t89187 = p2_47245; ({ const Value t89188[] = {Value(x02_47239), Value(y02_47240), Value(W9_47237), Value(H7_47238), TX(4056), Value(0.0)}; invoke(t89187, NM(61), SITE(57624), t89188, uint32_t(6)); }); });
(void)f6016(TX(4057), 0.055, p2_47245, x02_47239, y02_47240, W9_47237);
(void)({ const Value t89189 = p2_47245; ({ const Value t89190[] = {Value(0.13), Value((g_47248 + 0.05)), Value(0.15), listed({Value(214.0), Value(190.0), Value(160.0)}), Value(0.3)}; invoke(t89189, NM(470), SITE(57625), t89190, uint32_t(5)); }); });
(void)f6019(p2_47245, x02_47239, W9_47237, g_47248, A3_47235, S44_47236);
(void)f6017(undefined, p2_47245, i_47232, at19_47247, g_47248, S44_47236, coat3_47233, A3_47235);
{ double n4_47290 = 0.0;
for (; (n4_47290 < 7.0); (n4_47290 = (n4_47290 + 1.0))) {
(void)({ const Value t89192 = p2_47245; ({ const Value t89193[] = {Value((0.275 + (n4_47290 * 0.019))), Value(y02_47240), Value(0.0195), Value(H7_47238), (truthy(double(i32(n4_47290) & i32(1.0))) ? TX(4058) : TX(4059)), Value(0.0)}; invoke(t89192, NM(61), SITE(57626), t89193, uint32_t(6)); }); });
} }
(void)({ const Value t89194 = p2_47245; ({ const Value t89195[] = {listed({listed({Value(0.275), Value(y02_47240)}), listed({Value(0.268), Value(y02_47240)}), listed({Value(0.272), Value((y02_47240 + H7_47238))}), listed({Value(0.275), Value((y02_47240 + H7_47238))})}), TX(4060), Value(0.0)}; invoke(t89194, NM(124), SITE(57627), t89195, uint32_t(3)); }); });
}
}
if (equal(m3_47230, Value(10.0))) {
{
(void)({ const Value t89196 = p2_47245; ({ const Value t89197[] = {Value(x02_47239), Value(y02_47240), Value(W9_47237), Value(H7_47238), TX(4061), Value(0.0)}; invoke(t89196, NM(61), SITE(57628), t89197, uint32_t(6)); }); });
{ double n4_47291 = 0.0;
for (; (n4_47291 < 10.0); (n4_47291 = (n4_47291 + 1.0))) {
(void)({ const Value t89199 = p2_47245; ({ const Value t89200[] = {Value((x02_47239 + (n4_47291 * 0.04))), Value(y02_47240), Value(0.018), Value(H7_47238), TX(4062), Value(0.0)}; invoke(t89199, NM(61), SITE(57629), t89200, uint32_t(6)); }); });
} }
(void)f6016(TX(4063), 0.055, p2_47245, x02_47239, y02_47240, W9_47237);
(void)({ const Value t89201 = p2_47245; ({ const Value t89202[] = {Value(0.35), Value((y02_47240 + 0.12)), Value(0.1), listed({Value(255.0), Value(200.0), Value(120.0)}), Value(0.6)}; invoke(t89201, NM(470), SITE(57630), t89202, uint32_t(5)); }); });
(void)f6019(p2_47245, x02_47239, W9_47237, g_47248, A3_47235, S44_47236);
(void)f6017(undefined, p2_47245, i_47232, at19_47247, g_47248, S44_47236, coat3_47233, A3_47235);
(void)({ const Value t89203 = p2_47245; ({ const Value t89204[] = {Value(0.345), Value(g_47248), Value(0.01), Value(0.045), TX(4064)}; invoke(t89203, NM(61), SITE(57631), t89204, uint32_t(5)); }); });
(void)({ const Value t89205 = p2_47245; ({ const Value t89206[] = {TX(4065), TX(4066), Value(0.0)}; invoke(t89205, NM(473), SITE(57632), t89206, uint32_t(3)); }); });
(void)({ const Value t89207 = p2_47245; ({ const Value t89208[] = {TX(4067), TX(4068), TX(4069), Value(0.002)}; invoke(t89207, NM(473), SITE(57633), t89208, uint32_t(4)); }); });
}
}
if (equal(m3_47230, Value(11.0))) {
{
(void)f6015(TX(4070), TX(4071), p2_47245, x02_47239, y02_47240, W9_47237, H7_47238);
(void)f6016(TX(4072), 0.062, p2_47245, x02_47239, y02_47240, W9_47237);
(void)({ const Value t89209 = p2_47245; ({ const Value t89210[] = {listed({listed({Value(0.32), Value(g_47248)}), listed({Value(0.4), Value(g_47248)}), listed({Value(0.36), Value((g_47248 + 0.15))})}), TX(4073)}; invoke(t89209, NM(124), SITE(57634), t89210, uint32_t(2)); }); });
for (Walk t89211(listed({listed({Value(0.345), Value(0.03), TX(4074)}), listed({Value(0.37), Value(0.05), TX(4047)}), listed({Value(0.36), Value(0.09), TX(4074)})})); t89211.next();) { const Value t89212 = listOf(t89211.now()); Value a3_47295 = element(t89212, 0.0); Value b2_47296 = element(t89212, 1.0); Value c3_47297 = element(t89212, 2.0);
(void)({ const Value t89213 = p2_47245; ({ const Value t89214[] = {a3_47295, add(Value(g_47248), b2_47296), Value(0.005), c3_47297, Value(0.0)}; invoke(t89213, NM(171), SITE(57635), t89214, uint32_t(5)); }); });
}
(void)f6019(p2_47245, x02_47239, W9_47237, g_47248, A3_47235, S44_47236);
(void)f6017(undefined, p2_47245, i_47232, at19_47247, g_47248, S44_47236, coat3_47233, A3_47235);
const Value t89215 = listOf(f6018(Value(1.1), 1.13, at19_47247, S44_47236, g_47248)); Value a2_47292 = element(t89215, 0.0); Value b_47293 = element(t89215, 1.0); const Value t89216 = listOf(f6018(Value(1.1), 0.1, at19_47247, S44_47236, g_47248)); Value c2_47294 = element(t89216, 0.0);
(void)({ const Value t89217 = p2_47245; ({ const Value t89218[] = {Value((num(a2_47292) - 0.006)), Value((g_47248 + (0.15 * S44_47236))), Value(0.012), Value(((num(b_47293) - g_47248) - (0.15 * S44_47236))), TX(4075), Value(0.0)}; invoke(t89217, NM(61), SITE(57636), t89218, uint32_t(6)); }); });
(void)({ const Value t89219 = p2_47245; ({ const Value t89220[] = {glue({TX(89), a2_47292, TX(67), b_47293, TX(393), Value((num(a2_47292) - 0.05)), TX(67), add(b_47293, Value(0.045)), TX(67), Value((num(a2_47292) - 0.045)), TX(67), add(b_47293, Value(0.008)), TX(393), Value((num(a2_47292) - 0.04)), TX(67), Value((num(b_47293) - 0.01)), TX(67), a2_47292, TX(67), b_47293, TX(393), add(a2_47292, Value(0.05)), TX(67), add(b_47293, Value(0.045)), TX(67), add(a2_47292, Value(0.045)), TX(67), add(b_47293, Value(0.008)), TX(393), add(a2_47292, Value(0.04)), TX(67), Value((num(b_47293) - 0.01)), TX(67), a2_47292, TX(67), b_47293, TX(4008)}), TX(4076), TX(4077), Value(0.002)}; invoke(t89219, NM(473), SITE(57637), t89220, uint32_t(4)); }); });
(void)({ const Value t89221 = p2_47245; ({ const Value t89222[] = {a2_47292, b_47293, Value(0.008), TX(4078)}; invoke(t89221, NM(171), SITE(57638), t89222, uint32_t(4)); }); });
}
}
return undefined;
}
// function 178403
Value w6147(const Call& c) { (void)c;   const bool old3_47750 = truthy(c.fn->held_()[0]); const Value i1_47736 = c.fn->held_()[1]; const Value i2_47737 = c.fn->held_()[2];  Value p2_47759 = c[0]; 
return f2053(p2_47759, (old3_47750 ? i1_47736 : i2_47737), made(SHAPE(992), {Value(0.0)}));
}
// function 179200
Value w6204(const Call& c) { (void)c;     Value p2_47955 = c[0]; 
(void)({ const Value t90698 = p2_47955; ({ const Value t90699[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.13), TX(4384)}; invoke(t90698, NM(61), SITE(58512), t90699, uint32_t(5)); }); });
(void)({ const Value t90700 = p2_47955; ({ const Value t90701[] = {listed({listed({Value(0.0), Value(0.13)}), listed({Value(0.11), Value(0.06)}), listed({Value(0.22), Value(0.13)})}), TX(4385), Value(0.006)}; invoke(t90700, NM(117), SITE(58513), t90701, uint32_t(3)); }); });
(void)({ const Value t90702 = p2_47955; ({ const Value t90703[] = {Value(0.17), Value(0.085), Value(0.035), Value(0.035), TX(4378), Value(0.0)}; invoke(t90702, NM(61), SITE(58514), t90703, uint32_t(6)); }); });
(void)({ const Value t90704 = p2_47955; ({ const Value t90705[] = {TX(4386), Value(0.11), Value(0.02), Value(0.017), TX(4310)}; invoke(t90704, NM(174), SITE(58515), t90705, uint32_t(5)); }); });
return undefined;
}
// function 179206
Value w6205(const Call& c) { (void)c;     Value p2_47956 = c[0]; 
(void)({ const Value t90706 = p2_47956; ({ const Value t90707[] = {Value(0.06), Value(0.02), Value(function(w6206, "", 1, {}, 2)), Value((-0.5))}; invoke(t90706, NM(638), SITE(58516), t90707, uint32_t(4)); }); });
return undefined;
}
// function 179213
Value w6207(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47952 = c.fn->held_()[0]; const Value s2_47951 = c.fn->held_()[1]; const Value r4_47960 = c.fn->held_()[2];  Value p2_47961 = c[0]; 
return ({ const Value t90709 = p2_47961; ({ const Value t90710[] = {Value(0.0), Value((-0.004)), Value(function(w6208, "", 1, {t_47952, s2_47951}, 2)), ({ const Value t90711[] = {r4_47960, Value((-0.3)), Value(0.3)}; call(G.clamp48_6082, undefined, t90711, uint32_t(3)); })}; invoke(t90709, NM(638), SITE(58517), t90710, uint32_t(4)); }); });
}
// function 180346
Value w6283(const Call& c) { (void)c;   const Value w_48230 = c.fn->held_()[0]; const Value k_48227 = c.fn->held_()[1]; const Value X_48228 = c.fn->held_()[2]; const Value P15_48224 = c.fn->held_()[3];  Value p2_48265 = c[0]; 
double L5_48266 = (num(w_48230) / num(k_48227));
(void)({ const Value t91733 = p2_48265; ({ const Value t91734[] = {Value(0.0), Value(0.0), Value(L5_48266), Value(0.13), TX(4130)}; invoke(t91733, NM(61), SITE(59044), t91734, uint32_t(5)); }); });
(void)({ const Value t91735 = p2_48265; ({ const Value t91736[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(L5_48266), Value(0.015)})}), TX(4537), Value(0.01)}; invoke(t91735, NM(117), SITE(59045), t91736, uint32_t(3)); }); });
{ double a2_48267 = (Jmod((num(({ const Value t91738[] = {get(P15_48224, NM(186), SITE(59046))}; call(X_48228, undefined, t91738, uint32_t(1)); })) / num(k_48227)), 1.2) - 1.2);
for (; (a2_48267 < L5_48266); (void)(a2_48267 = (a2_48267 + 1.2))) {
(void)({ const Value t91739 = p2_48265; ({ const Value t91740[] = {Value(a2_48267), Value((-0.02)), Value(0.07), Value(0.15), TX(4538)}; invoke(t91739, NM(61), SITE(59047), t91740, uint32_t(5)); }); });
} }
return undefined;
}
// function 182047
Value w6512(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48886 = c.fn->held_()[0]; const Value X_48883 = c.fn->held_()[1]; const bool v_48882 = truthy(c.fn->held_()[2]);  Value p_48890 = c[0]; 
if (truthy(({ const Value t93098[] = {t_48886, Value(3.6), Value(8.0)}; call(G.on7_6225, undefined, t93098, uint32_t(3)); }))) {
(void)({ const Value t93099 = p_48890; ({ const Value t93100[] = {add(X_48883, Value(0.58)), Value(1.1), Value(function(w6513, "", 1, {Value(v_48882)}, 2))}; invoke(t93099, NM(638), SITE(59871), t93100, uint32_t(3)); }); });
}
if (less(t_48886, Value(9.0), 1)) {
(void)({ const Value t93101 = p_48890; ({ const Value t93102[] = {add(X_48883, Value(0.72)), Value(1.12), Value(function(w6514, "", 1, {}, 2))}; invoke(t93101, NM(638), SITE(59872), t93102, uint32_t(3)); }); });
}
return undefined;
}
// function 182086
Value w6520(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48914 = c[0]; 
return ({ const Value t93179[] = {p2_48914, Value(1.15)}; call(G.bow3_6262, undefined, t93179, uint32_t(2)); });
}
// painter 182144
Value f6531(Value who3_48952, Value q2_48953, Value t_48954, double v_48955, Value more8_48956) { Globals& G = *now_; 
Value m3_48957 = ({ Obj* t93279 = object(9); t93279->put(NM(425), who3_48952); t93279->put(NM(7), Value(((({ Value t93280 = get(q2_48953, NM(7), SITE(59989)); (num(t93280) - G.GAP5_6272); }) - 0.115) - 0.42))); t93279->put(NM(370), Value(1.0)); t93279->put(NM(361), TX(1216)); t93279->put(NM(174), t_48954); t93279->put(NM(84), TX(4767)); t93279->put(NM(784), Value((num(get(q2_48953, NM(7), SITE(59990))) / 0.42))); t93279->put(NM(888), Value((truthy(get(q2_48953, NM(145), SITE(59991))) ? 0.0 : 0.58))); copyInto(t93279, more8_48956); Value{t93279}; });
(void)({ const Value t93281 = made(SHAPE(1099), {listed({Value(0.12), Value((-0.4))}), Value((truthy(get(q2_48953, NM(145), SITE(59992))) ? 0.06 : 1.15)), Value((truthy(get(q2_48953, NM(145), SITE(59993))) ? 0.0 : (-0.35)))}); set(m3_48957, NM(887), t93281, SITE(59994)); t93281; });
double h4_48958 = ((truthy(get(q2_48953, NM(145), SITE(59995))) ? 0.9 : 0.58) - 0.01); double a2_48959 = ((num(get(get(m3_48957, NM(887), SITE(59996)), NM(245), SITE(59997))) * 0.6) + 0.04); Value k_48960 = ({ const Value t93285 = ({ Value t93283; t93283 = ({ const Value t93284 = more8_48956; if (t93284.none()) goto L93282; get(t93284, NM(152), SITE(59998)); }); L93282: t93283; }); truthy(t93285) ? t93285 : Value(1.0); }); double sx_48961 = (std::sin(a2_48959) * 0.52); double sy_48962 = (h4_48958 + (std::cos(a2_48959) * 0.52));
(void)({ Value t93289 = get(m3_48957, NM(887), SITE(60002)); ({ const Value t93288 = listed({Value(((({ double t93287 = (({ Value t93286 = get(q2_48953, NM(7), SITE(59999)); (num(t93286) - G.GAP5_6272); }) - 0.115); (t93287 - num(get(m3_48957, NM(7), SITE(60000)))); }) / num(k_48960)) - sx_48961)), Value((((num(get(q2_48953, NM(8), SITE(60001))) - 0.03) / num(k_48960)) - sy_48962))}); set(t93289, NM(329), t93288, SITE(60003)); t93288; }); });
return m3_48957;
}
// function 182459
Value w6588(const Call& c) { Globals& G = *now_; (void)c;   const Value what_49198 = c.fn->held_()[0]; const Value t_49205 = c.fn->held_()[1];  Value p2_49214 = c[0]; 
return (equal(what_49198, TX(3007)) ? ({ const Value t93747[] = {p2_49214, made(SHAPE(1008), {Value(less(t_49205, Value(2.3), 1))})}; call(G.clutch_2449, undefined, t93747, uint32_t(2)); }) : (equal(what_49198, TX(2876)) ? ({ const Value t93748 = p2_49214; ({ const Value t93749[] = {Value(0.0), Value((-0.1)), Value(function(w6589, "", 1, {t_49205}, 2))}; invoke(t93748, NM(638), SITE(60261), t93749, uint32_t(3)); }); }) : ({ const Value t93750[] = {p2_49214, t_49205}; call(G.gears_2486, undefined, t93750, uint32_t(2)); })));
}
// fx 182641
Value w6632(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_49365 = c.fn->held_()[0]; const Value wux_49367 = c.fn->held_()[1]; const Value wy_49362 = c.fn->held_()[2]; const Value t_49364 = c.fn->held_()[3]; const Value gr_49369 = c.fn->held_()[4]; const Value gx_49370 = c.fn->held_()[5];  Value x_49373 = c[0]; Value V5_49374 = c[1]; Value X_49375 = c[2]; 
if (truthy(arc2_49365)) {
(void)({ const Value t94002[] = {x_49373, ({ const Value t94003[] = {wux_49367}; call(X_49375, undefined, t94003, uint32_t(1)); }), Value(({ Value t94004 = get(V5_49374, NM(8), SITE(60403)); (num(t94004) - (num(wy_49362) * num(get(V5_49374, NM(152), SITE(60404))))); })), get(V5_49374, NM(152), SITE(60405)), t_49364, Value(22.0), Value(0.7)}; call(G.sparks2_6044, undefined, t94002, uint32_t(7)); });
}
if (truthy(gr_49369)) {
(void)({ const Value t94005[] = {x_49373, ({ const Value t94006[] = {gx_49370}; call(X_49375, undefined, t94006, uint32_t(1)); }), Value(({ Value t94008 = get(V5_49374, NM(8), SITE(60406)); (num(t94008) - ({ Value t94007 = add(wy_49362, Value(0.045)); (num(t94007) * num(get(V5_49374, NM(152), SITE(60407)))); })); })), get(V5_49374, NM(152), SITE(60408)), t_49364, wy_49362}; call(G.stream5_6294, undefined, t94005, uint32_t(6)); });
}
return undefined;
}
// function 185259
Value w6712(const Call& c) { (void)c;   const Value s2_49747 = c.fn->held_()[0];  Value q3_49757 = c[0]; 
return ({ const Value t94736 = get(q3_49757, NM(2332), SITE(60942)); !truthy(t94736) ? t94736 : Value(!truthy(({ Value t94732; t94732 = ({ const Value t94735 = ({ const Value t94733 = get(s2_49747, NM(1318), SITE(60943)); ({ const Value t94734[] = {Value(function(w6713, "", 1, {q3_49757}, 2))}; invoke(t94733, NM(208), SITE(60944), t94734, uint32_t(1)); }); }); if (t94735.none()) goto L94731; get(t94735, NM(2332), SITE(60945)); }); L94731: t94732; }))); });
}
// function 185263
Value w6715(const Call& c) { (void)c;   const Value l_49750 = c.fn->held_()[0];  Value c2_49760 = c[0]; 
return Value(({ Value t94739 = get(c2_49760, NM(80), SITE(60950)); equal(t94739, get(get(l_49750, NM(1146), SITE(60951)), NM(80), SITE(60952))); }));
}
// card4 194851
Value f6844(bool on14_50248, Value asked6_50249) { Globals& G = *now_; if (missing(asked6_50249)) asked6_50249 = Value(false); 
if (truthy(({ const bool t95923 = on14_50248; !t95923 ? Value(t95923) : get(({ const Value t95922[] = {TX(5066)}; call(G.__6765, undefined, t95922, uint32_t(1)); }), NM(1167), SITE(62028)); }))) {
(void)(G.cardAt_6838 = (truthy(asked6_50249) ? Value((-9000000000.0)) : ({ const Value t95924 = global(NM(218), SITE(62029)); invoke(t95924, NM(219), SITE(62030), nullptr, uint32_t(0)); })));
}
Value H7_50250 = call(G.overHeat_6837, undefined, nullptr, uint32_t(0)); Value r4_50251 = ({ const Value t95925 = H7_50250; truthy(t95925) ? t95925 : get(G.S43_6792, NM(563), SITE(62031)); }); Value el2_50252 = ({ const Value t95926[] = {TX(5066)}; call(G.__6765, undefined, t95926, uint32_t(1)); }); Value b_50253 = ({ const Value t95927[] = {TX(5067)}; call(G.__6765, undefined, t95927, uint32_t(1)); }); bool can5_50254 = (!!truthy(({ Value t95929; t95929 = ({ const Value t95930 = r4_50251; if (t95930.none()) goto L95928; get(t95930, NM(555), SITE(62032)); }); L95928: t95929; })) && (!!truthy(H7_50250) || !equal(get(G.S43_6792, NM(545), SITE(62033)), TX(3063))));
if (truthy(({ const Value t95931 = r4_50251; !truthy(t95931) ? t95931 : Value(can5_50254); }))) {
(void)({ const bool t95932 = on14_50248; set(r4_50251, NM(778), Value(t95932), SITE(62034)); t95932; });
}
(void)({ const bool t95933 = !on14_50248; set(el2_50252, NM(1167), Value(t95933), SITE(62035)); t95933; });
(void)({ const bool t95934 = (on14_50248 || !can5_50254); set(b_50253, NM(1167), Value(t95934), SITE(62036)); t95934; });
(void)({ const Value t95939 = (truthy(get(G.pad2_7180, NM(220), SITE(62040))) ? glue({({ const Value t95938 = ({ const Value t95935 = G.pad2_7180; ({ const Value t95936[] = {element(({ const Value t95937[] = {get(get(G.pad2_7180, NM(16), SITE(62037)), NM(967), SITE(62038))}; call(G.codes_5615, undefined, t95937, uint32_t(1)); }), 0.0)}; invoke(t95935, NM(91), SITE(62039), t95936, uint32_t(1)); }); }); truthy(t95938) ? t95938 : TX(5068); }), TX(5069)}) : TX(5070)); set(b_50253, NM(109), t95939, SITE(62041)); t95939; });
return undefined;
}
// hints 197717
Value f6902() { Globals& G = *now_; 
(void)f6901();
(void)({ const Value t96869 = get(G.body2_6766, NM(18), SITE(63029)); ({ const Value t96870[] = {TX(5215), Value(!!truthy(get(G.pad2_7180, NM(220), SITE(63030))))}; invoke(t96869, NM(19), SITE(63031), t96870, uint32_t(2)); }); });
for (Walk t96871(listed({listed({TX(5216), TX(286)}), listed({TX(5107), TX(5217)}), listed({TX(5108), TX(5218)}), listed({TX(5219), TX(5042)}), listed({TX(5197), TX(54)}), listed({TX(5186), (equal(get(G.S43_6792, NM(1230), SITE(63036)), TX(3063)) ? (truthy(get(get(G.pad2_7180, NM(16), SITE(63032)), NM(2621), SITE(63033))) ? TX(5220) : TX(5221)) : (truthy(get(get(G.pad2_7180, NM(16), SITE(63034)), NM(2545), SITE(63035))) ? TX(5222) : TX(5042)))}), listed({TX(5223), TX(4928)}), listed({TX(5224), TX(4879)}), listed({TX(5225), TX(777)}), listed({TX(5226), TX(1783)}), listed({TX(5227), TX(5228)}), listed({TX(5166), TX(616)}), listed({TX(5229), TX(1141)}), listed({TX(5230), TX(5168)}), listed({TX(5231), TX(5169)}), listed({TX(5159), TX(178)})})); t96871.next();) { const Value t96872 = listOf(t96871.now()); Value q2_50429 = element(t96872, 0.0); Value a2_50430 = element(t96872, 1.0);
{
Value n3_50431 = (truthy(get(G.pad2_7180, NM(220), SITE(63039))) ? ({ const Value t96873 = G.pad2_7180; ({ const Value t96874[] = {element(({ const Value t96875[] = {element(get(G.pad2_7180, NM(16), SITE(63037)), a2_50430)}; call(G.codes_5615, undefined, t96875, uint32_t(1)); }), 0.0)}; invoke(t96873, NM(91), SITE(63038), t96874, uint32_t(1)); }); }) : TX(2));
Value s2_50432 = ({ const Value t96876 = n3_50431; ({ const Value t96877[] = {regex(TX(5232), ""), TX(5233)}; invoke(t96876, NM(1662), SITE(63040), t96877, uint32_t(2)); }); });
{
Value m3_50435 = (equal(q2_50429, TX(5234)) ? TX(2) : n3_50431);
(void)({ const Value t96879 = get(({ const Value t96878[] = {q2_50429}; call(G.__6765, undefined, t96878, uint32_t(1)); }), NM(18), SITE(63041)); ({ const Value t96880[] = {TX(5235), Value(!!truthy(m3_50435))}; invoke(t96879, NM(19), SITE(63042), t96880, uint32_t(2)); }); });
}
bool small11_50433 = (equal(q2_50429, TX(5225)) || equal(q2_50429, TX(5226))); Value w_50434 = (small11_50433 ? ({ const Value t96881 = s2_50432; ({ const Value t96882[] = {regex(TX(5236), "")}; invoke(t96881, NM(309), SITE(63043), t96882, uint32_t(1)); }); }) : null);
if (equal(q2_50429, TX(5229))) {
(void)({ const Value t96884 = n3_50431; set(get(({ const Value t96883[] = {TX(5237)}; call(G.__6765, undefined, t96883, uint32_t(1)); }), NM(105), SITE(63044)), NM(980), t96884, SITE(63045)); t96884; });
}
(void)({ Value t96887 = get(({ const Value t96885[] = {q2_50429}; call(G.__6765, undefined, t96885, uint32_t(1)); }), NM(105), SITE(63047)); ({ const Value t96886 = (!small11_50433 ? n3_50431 : (truthy(w_50434) ? element(w_50434, 1.0) : (less(lengthOf(s2_50432, SITE(63046)), Value(4.0), 1) ? TX(2) : s2_50432))); set(t96887, NM(980), t96886, SITE(63048)); t96886; }); });
if (small11_50433) {
{
(void)({ const Value t96889 = get(({ const Value t96888[] = {q2_50429}; call(G.__6765, undefined, t96888, uint32_t(1)); }), NM(18), SITE(63049)); ({ const Value t96890[] = {TX(5238), Value(!!truthy(w_50434))}; invoke(t96889, NM(19), SITE(63050), t96890, uint32_t(2)); }); });
Value b_50436 = ({ const Value t96891[] = {add(q2_50429, TX(5239))}; call(G.__6765, undefined, t96891, uint32_t(1)); }); Value t_50437 = (truthy(w_50434) ? element(w_50434, 2.0) : TX(2));
if (!equal(get(get(b_50436, NM(105), SITE(63051)), NM(4), SITE(63052)), t_50437)) {
{
(void)({ const Value t96892 = t_50437; set(get(b_50436, NM(105), SITE(63053)), NM(4), t96892, SITE(63054)); t96892; });
(void)({ const Value t96894 = (truthy(t_50437) ? ({ const Value t96893[] = {t_50437}; call(G.way3_7068, undefined, t96893, uint32_t(1)); }) : TX(2)); set(b_50436, NM(108), t96894, SITE(63055)); t96894; });
}
}
}
}
}
}
return undefined;
}
// __export 2
Value w6931(const Call& c) { Globals& G = *now_; (void)c;     Value target_50556 = c[0]; Value all6_50557 = c[1]; Value name_50558{};
for (Keys t97964(all6_50557); t97964.next();) { name_50558 = t97964.now();
(void)({ const Value t97965[] = {target_50556, name_50558, made(SHAPE(1253), {element(all6_50557, name_50558), Value(true)})}; call(G.__defProp_1, undefined, t97965, uint32_t(3)); });
}
return undefined;
}
// set 59
Value w6954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value mode_50564 = c[0]; Value car3_50565 = c[1]; 
if (!looseEqual(mode_50564, null)) {
(void)({ const double t97974 = num(mode_50564); set(self, NM(1230), Value(t97974), SITE(64274)); t97974; });
}
(void)({ const Value t97977 = (equal(get(self, NM(1230), SITE(64278)), Value(1.0)) ? G.US_19 : (truthy(({ const bool t97976 = equal(get(self, NM(1230), SITE(64277)), Value(2.0)); !t97976 ? Value(t97976) : car3_50565; })) ? ({ const Value t97975[] = {get(car3_50565, NM(711), SITE(64275)), get(car3_50565, NM(652), SITE(64276))}; call(G.own_20, undefined, t97975, uint32_t(2)); }) : G.METRIC_18)); set(self, NM(780), t97977, SITE(64279)); t97977; });
(void)({ const Value t97978 = get(get(self, NM(780), SITE(64282)), NM(1119), SITE(64283)); const Value t97979 = listOf(t97978); ({ const Value t97980 = element(t97979, 0.0); set(self, NM(152), t97980, SITE(64280)); t97980; }); ({ const Value t97981 = element(t97979, 1.0); set(self, NM(126), t97981, SITE(64281)); t97981; }); t97978; });
return undefined;
}
// live 1819
Value w7196(const Call& c) { (void)c; Value self = c.self;  const Value water5_51383 = c.fn->held_()[0]; const Value oilP2_51381 = c.fn->held_()[1]; const Value fuel2_51384 = c.fn->held_()[2]; const Value oilT2_51382 = c.fn->held_()[3]; const Value volt2_51386 = c.fn->held_()[4]; const Value num22_51387 = c.fn->held_()[5]; const Value ITAL_51395 = c.fn->held_()[6];  Value p_51602 = c[0]; Value S44_51603 = c[1]; Value D11_51604 = c[2]; Value v_51605 = c[3]; 
Value t_51606 = get(v_51605, NM(174), SITE(66308));
(void)({ const Value t100343 = listed({({ const Value t100337[] = {t_51606}; call(water5_51383, undefined, t100337, uint32_t(1)); }), ({ const Value t100338[] = {t_51606}; call(oilP2_51381, undefined, t100338, uint32_t(1)); }), ({ const Value t100339[] = {t_51606, D11_51604}; call(fuel2_51384, undefined, t100339, uint32_t(2)); }), ({ const Value t100340[] = {t_51606}; call(oilT2_51382, undefined, t100340, uint32_t(1)); }), ({ const Value t100341[] = {t_51606}; call(volt2_51386, undefined, t100341, uint32_t(1)); }), Value((num(({ const Value t100342[] = {t_51606}; call(volt2_51386, undefined, t100342, uint32_t(1)); })) * 0.8))}); ({ const Value t100344[] = {Value(function(w7197, "", 2, {p_51602, self}, 2))}; invoke(t100343, NM(21), SITE(66309), t100344, uint32_t(1)); }); });
(void)({ const Value t100345[] = {p_51602, get(v_51605, NM(1119), SITE(66310)), Value(122.0), Value(9.0), Value(24.0), TX(5647), Value(60.0)}; call(num22_51387, undefined, t100345, uint32_t(7)); });
(void)({ const Value t100346 = p_51602; ({ const Value t100347[] = {get(v_51605, NM(2755), SITE(66311)), Value(122.0), Value(26.0), Value(7.8), TX(5651), made(SHAPE(1301), {Value(60.0)})}; invoke(t100346, NM(39), SITE(66312), t100347, uint32_t(6)); }); });
(void)({ const Value t100348 = p_51602; ({ const Value t100349[] = {get(v_51605, NM(38), SITE(66313)), Value(0.0), Value(44.0), Value(18.0), ({ const Value t100350 = v_51605; ({ const Value t100351[] = {TX(5647), TX(5654)}; invoke(t100350, NM(190), SITE(66314), t100351, uint32_t(2)); }); }), ({ Obj* t100352 = object(2); copyInto(t100352, ITAL_51395); t100352->put(NM(1961), Value(24.0)); Value{t100352}; })}; invoke(t100348, NM(2747), SITE(66315), t100349, uint32_t(6)); }); });
(void)({ const Value t100353 = p_51602; ({ const Value t100354[] = {Value(0.0), Value((-8.0)), ({ const Value t100355 = p_51602; ({ const Value t100356[] = {S44_51603, get(v_51605, NM(0), SITE(66316))}; invoke(t100355, NM(1510), SITE(66317), t100356, uint32_t(2)); }); }), TX(5537), Value(69.0), Value(5.0), TX(5655), Value(14.0)}; invoke(t100353, NM(1520), SITE(66318), t100354, uint32_t(8)); }); });
(void)({ const Value t100357 = p_51602; ({ const Value t100358[] = {Value(0.0), Value((-8.0)), Value(10.0), TX(1915)}; invoke(t100357, NM(349), SITE(66319), t100358, uint32_t(4)); }); });
(void)({ const Value t100359 = p_51602; ({ const Value t100360[] = {Value(0.0), Value((-8.0)), Value(10.0), Value(1.0), TX(5656)}; invoke(t100359, NM(48), SITE(66320), t100360, uint32_t(5)); }); });
return undefined;
}
// back 1837
Value w7198(const Call& c) { (void)c;   const Value SOFT11_51396 = c.fn->held_()[0]; const Value clk2_51378 = c.fn->held_()[1];  Value p_51609 = c[0]; Value S44_51610 = c[1]; 
(void)({ const Value t100363 = p_51609; ({ const Value t100364[] = {Value((-142.0)), Value(40.0), Value(284.0), Value(46.0), Value(12.0), ({ const Value t100365 = p_51609; ({ const Value t100366[] = {Value(0.0), Value(40.0), Value(0.0), Value(86.0), TX(5657), TX(5658), TX(5659)}; invoke(t100365, NM(335), SITE(66323), t100366, uint32_t(7)); }); }), TX(5660), Value(1.2)}; invoke(t100363, NM(488), SITE(66324), t100364, uint32_t(8)); }); });
(void)({ const Value t100367 = p_51609; ({ const Value t100368[] = {Value((-136.0)), Value(46.0), Value(272.0), Value(8.0), Value(4.0), TX(4367)}; invoke(t100367, NM(488), SITE(66325), t100368, uint32_t(6)); }); });
{ double i_51611 = 0.0;
for (; (i_51611 < 16.0); (i_51611 = (i_51611 + 1.0))) {
(void)({ const Value t100370 = p_51609; ({ const Value t100371[] = {Value((66.0 + (i_51611 * 4.4))), Value(62.0), Value(1.8), Value(15.0), Value(0.9), TX(5660)}; invoke(t100370, NM(488), SITE(66326), t100371, uint32_t(6)); }); });
} }
(void)({ const Value t100372 = p_51609; ({ const Value t100373[] = {row({-124.0, -78.0, -106.0, -96.0, 38.0, -96.0, 56.0, -78.0, 56.0, 60.0, -124.0, 60.0}), listed({Value(16.0), Value(16.0), Value(16.0), Value(16.0), Value(7.0), Value(7.0)}), ({ const Value t100374 = p_51609; ({ const Value t100375[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(60.0), TX(5661), TX(5662), TX(5663)}; invoke(t100374, NM(335), SITE(66327), t100375, uint32_t(7)); }); }), TX(5664), Value(1.4)}; invoke(t100372, NM(509), SITE(66328), t100373, uint32_t(5)); }); });
(void)({ const Value t100376 = p_51609; ({ const Value t100377[] = {Value((-34.0)), Value((-14.0)), Value(74.0), TX(5665)}; invoke(t100376, NM(349), SITE(66329), t100377, uint32_t(4)); }); });
(void)({ const Value t100378 = p_51609; ({ const Value t100379[] = {Value((-34.0)), Value((-14.0)), Value(72.0), TX(5666), TX(5667)}; invoke(t100378, NM(925), SITE(66330), t100379, uint32_t(5)); }); });
(void)({ const Value t100380 = p_51609; ({ const Value t100381[] = {S44_51610, Value(68.0), made(SHAPE(1297), {listed({Value(11.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(5668), TX(5668), TX(5669)}), TX(5670)})}; invoke(t100380, NM(2748), SITE(66331), t100381, uint32_t(3)); }); });
(void)({ const Value t100382 = p_51609; ({ const Value t100383[] = {S44_51610, get(S44_51610, NM(24), SITE(66332)), get(S44_51610, NM(130), SITE(66333)), Value(69.0), Value(2.6), TX(5670)}; invoke(t100382, NM(1121), SITE(66334), t100383, uint32_t(6)); }); });
(void)({ const Value t100384 = p_51609; ({ const Value t100385[] = {S44_51610, Value(49.0), Value(14.0), TX(5668), made(SHAPE(1298), {SOFT11_51396, TX(5670)})}; invoke(t100384, NM(2749), SITE(66335), t100385, uint32_t(5)); }); });
(void)({ const Value t100386 = p_51609; ({ const Value t100387[] = {add(TX(5628), get(S44_51610, NM(2750), SITE(66336))), Value((-34.0)), Value((-36.0)), Value(7.6), TX(5671)}; invoke(t100386, NM(440), SITE(66337), t100387, uint32_t(5)); }); });
(void)({ const Value t100388 = p_51609; ({ const Value t100389[] = {Value(70.0), Value((-76.0)), Value(62.0), Value(104.0), Value(8.0), ({ const Value t100390 = p_51609; ({ const Value t100391[] = {Value(0.0), Value((-76.0)), Value(0.0), Value(28.0), TX(5661), TX(5672)}; invoke(t100390, NM(335), SITE(66338), t100391, uint32_t(6)); }); }), TX(5664), Value(1.2)}; invoke(t100388, NM(488), SITE(66339), t100389, uint32_t(8)); }); });
(void)({ const Value t100392 = p_51609; ({ const Value t100393[] = {Value(80.0), Value((-68.0)), Value(14.0), Value(84.0), Value(2.0), TX(5666), TX(5664)}; invoke(t100392, NM(488), SITE(66340), t100393, uint32_t(7)); }); });
{ double i_51612 = 0.0;
for (; (i_51612 <= 4.0); (i_51612 = (i_51612 + 1.0))) {
(void)({ const Value t100395 = p_51609; ({ const Value t100396[] = {((i_51612 == 4.0) ? TX(5670) : TX(5668)), Value(1.4), Value(80.0), Value(((-64.0) + (i_51612 * 19.0))), Value(87.0), Value(((-64.0) + (i_51612 * 19.0)))}; invoke(t100395, NM(49), SITE(66341), t100396, uint32_t(6)); }); });
} }
(void)({ const Value t100397 = p_51609; ({ const Value t100398[] = {TX(5633), Value(87.0), Value(22.0), Value(7.0), TX(5673), made(SHAPE(1311), {Value(5.6), Value(28.0)})}; invoke(t100397, NM(440), SITE(66342), t100398, uint32_t(6)); }); });
(void)({ const Value t100399 = p_51609; ({ const Value t100400[] = {Value(103.0), Value((-68.0)), Value(22.0), Value(40.0), Value(2.0), TX(5666), TX(5664)}; invoke(t100399, NM(488), SITE(66343), t100400, uint32_t(7)); }); });
(void)({ const Value t100401 = p_51609; ({ const Value t100402[] = {TX(5610), Value(114.0), Value((-21.0)), Value(7.0), TX(5673), made(SHAPE(1311), {Value(5.6), Value(24.0)})}; invoke(t100401, NM(440), SITE(66344), t100402, uint32_t(6)); }); });
{ double i_51613 = 0.0;
for (; (i_51613 < 3.0); (i_51613 = (i_51613 + 1.0))) {
{
Value a2_51614 = ({ const Value t100404[] = {Value(((-38.0) + (i_51613 * 38.0)))}; call(clk2_51378, undefined, t100404, uint32_t(1)); });
(void)({ const Value t100405 = p_51609; ({ const Value t100406[] = {TX(5668), Value(1.4), Value((114.0 + (std::cos(num(a2_51614)) * 15.0))), Value(((-38.0) + (std::sin(num(a2_51614)) * 26.0))), Value((114.0 + (std::cos(num(a2_51614)) * 11.0))), Value(((-38.0) + (std::sin(num(a2_51614)) * 20.0)))}; invoke(t100405, NM(49), SITE(66345), t100406, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 1907
Value w7201(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51384 = c.fn->held_()[0]; const Value water5_51383 = c.fn->held_()[1]; const Value clk2_51378 = c.fn->held_()[2]; const Value clamp66_51380 = c.fn->held_()[3]; const Value num22_51387 = c.fn->held_()[4]; const Value DIN3_51391 = c.fn->held_()[5]; const Value TOP17_51400 = c.fn->held_()[6]; const Value bodyOf3_51390 = c.fn->held_()[7]; const Value U2_51389 = c.fn->held_()[8];  Value p_51640 = c[0]; Value S44_51641 = c[1]; Value D11_51642 = c[2]; Value v_51643 = c[3]; 
Value t_51644 = get(v_51643, NM(174), SITE(66385)); Value R6_51645 = TX(5691);
(void)({ const Value t100475 = p_51640; ({ const Value t100476[] = {element(get(self, NM(481), SITE(66386)), 0.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t100477[] = {t_51644, D11_51642}; call(fuel2_51384, undefined, t100477, uint32_t(2)); }), R6_51645}; invoke(t100475, NM(2753), SITE(66387), t100476, uint32_t(7)); }); });
(void)({ const Value t100478 = p_51640; ({ const Value t100479[] = {element(get(self, NM(481), SITE(66388)), 1.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t100480[] = {t_51644}; call(water5_51383, undefined, t100480, uint32_t(1)); }), R6_51645}; invoke(t100478, NM(2753), SITE(66389), t100479, uint32_t(7)); }); });
Value a2_51646 = ({ const Value t100481[] = {Value((218.0 - (76.0 * num(({ const Value t100482[] = {Value(((num(({ const Value t100483 = get(t_51644, NM(2544), SITE(66390)); !t100483.none() ? t100483 : Value(20.0); })) - 50.0) / 100.0))}; call(clamp66_51380, undefined, t100482, uint32_t(1)); })))))}; call(clk2_51378, undefined, t100481, uint32_t(1)); }); double c2_51647 = std::cos(num(a2_51646)); double s2_51648 = std::sin(num(a2_51646));
(void)({ const Value t100484 = p_51640; ({ const Value t100485[] = {R6_51645, Value(2.4), Value((60.0 + (c2_51647 * 55.0))), Value(((-14.0) + (s2_51648 * 55.0))), Value((60.0 + (c2_51647 * 42.0))), Value(((-14.0) + (s2_51648 * 42.0)))}; invoke(t100484, NM(49), SITE(66391), t100485, uint32_t(6)); }); });
(void)({ const Value t100486[] = {p_51640, get(v_51643, NM(1119), SITE(66392)), Value((-60.0)), Value(21.5), Value(16.0), TX(5679), Value(32.0)}; call(num22_51387, undefined, t100486, uint32_t(7)); });
(void)({ const Value t100487 = p_51640; ({ const Value t100488[] = {get(v_51643, NM(38), SITE(66393)), Value(60.0), Value(10.0), Value(14.0), ({ const Value t100489 = v_51643; ({ const Value t100490[] = {TX(5679), TX(5692)}; invoke(t100489, NM(190), SITE(66394), t100490, uint32_t(2)); }); }), ({ Obj* t100491 = object(2); copyInto(t100491, DIN3_51391); t100491->put(NM(1961), Value(18.0)); Value{t100491}; })}; invoke(t100487, NM(2747), SITE(66395), t100488, uint32_t(6)); }); });
(void)({ const Value t100492 = p_51640; ({ const Value t100493[] = {Value((-134.0)), Value(78.0), Value(3.6), TX(5589), ({ const Value t100494 = get(v_51643, NM(220), SITE(66396)); !truthy(t100494) ? t100494 : Value(!truthy(get(t_51644, NM(2543), SITE(66397)))); }), TX(5590)}; invoke(t100492, NM(133), SITE(66398), t100493, uint32_t(6)); }); });
for (Walk t100495(listed({listed({Value((-60.0)), ({ const Value t100497[] = {Value(((-128.0) + (256.0 * num(f7165(v_51643, f7161(D11_51642, TOP17_51400, bodyOf3_51390), clamp66_51380, U2_51389)))))}; call(clk2_51378, undefined, t100497, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t100498 = p_51640; ({ const Value t100499[] = {S44_51641, get(v_51643, NM(0), SITE(66399))}; invoke(t100498, NM(1510), SITE(66400), t100499, uint32_t(2)); }); })})})); t100495.next();) { const Value t100496 = listOf(t100495.now()); Value x_51649 = element(t100496, 0.0); Value w_51650 = element(t100496, 1.0);
{
(void)({ const Value t100500 = p_51640; ({ const Value t100501[] = {x_51649, Value((-14.0)), w_51650, TX(1392), Value(52.0), Value(3.0), R6_51645, Value(0.0)}; invoke(t100500, NM(1520), SITE(66401), t100501, uint32_t(8)); }); });
(void)({ const Value t100502 = p_51640; ({ const Value t100503[] = {x_51649, Value((-14.0)), Value(10.5), TX(5693)}; invoke(t100502, NM(349), SITE(66402), t100503, uint32_t(4)); }); });
(void)({ const Value t100504 = p_51640; ({ const Value t100505[] = {x_51649, Value((-14.0)), Value(10.5), Value(1.0), TX(5694)}; invoke(t100504, NM(48), SITE(66403), t100505, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2585
Value w7251(const Call& c) { (void)c;   const Value water5_51383 = c.fn->held_()[0]; const Value fuel2_51384 = c.fn->held_()[1]; const Value clamp66_51380 = c.fn->held_()[2]; const Value LEAN4_51394 = c.fn->held_()[3]; const Value num22_51387 = c.fn->held_()[4]; const Value U2_51389 = c.fn->held_()[5];  Value p_52017 = c[0]; Value S44_52018 = c[1]; Value D11_52019 = c[2]; Value v_52020 = c[3]; 
Value t_52021 = get(v_52020, NM(174), SITE(66958)); bool hot3_52022 = ({ Value t101447 = get(v_52020, NM(0), SITE(66959)); less(t101447, get(S44_52018, NM(24), SITE(66960)), 1); });
if (truthy(get(v_52020, NM(220), SITE(66961)))) {
{
(void)({ const Value t101452 = listed({listed({Value((-122.0)), ({ const Value t101448[] = {t_52021}; call(water5_51383, undefined, t101448, uint32_t(1)); }), Value(less(({ const Value t101449[] = {t_52021}; call(water5_51383, undefined, t101449, uint32_t(1)); }), Value(0.92), 1))}), listed({Value(122.0), ({ const Value t101450[] = {t_52021, D11_52019}; call(fuel2_51384, undefined, t101450, uint32_t(2)); }), Value(less(({ const Value t101451[] = {t_52021, D11_52019}; call(fuel2_51384, undefined, t101451, uint32_t(2)); }), Value(0.12), 0))})}); ({ const Value t101453[] = {Value(function(w7252, "", 1, {clamp66_51380, p_52017}, 2))}; invoke(t101452, NM(21), SITE(66962), t101453, uint32_t(1)); }); });
if (hot3_52022) {
(void)({ const Value t101454 = p_52017; ({ const Value t101455[] = {Value(0.0), Value((-2.0)), Value(50.0), Value(3.0), TX(5861)}; invoke(t101454, NM(48), SITE(66963), t101455, uint32_t(5)); }); });
}
}
}
(void)({ const Value t101456 = p_52017; ({ const Value t101457[] = {get(v_52020, NM(38), SITE(66964)), Value(0.0), Value((-14.0)), Value(30.0), ({ const Value t101458 = v_52020; ({ const Value t101459[] = {(hot3_52022 ? TX(5547) : TX(309)), TX(5883)}; invoke(t101458, NM(190), SITE(66965), t101459, uint32_t(2)); }); }), ({ Obj* t101460 = object(2); copyInto(t101460, LEAN4_51394); t101460->put(NM(1961), Value(34.0)); Value{t101460}; })}; invoke(t101456, NM(2747), SITE(66966), t101457, uint32_t(6)); }); });
(void)({ const Value t101461[] = {p_52017, get(v_52020, NM(1119), SITE(66967)), Value(0.0), Value(24.0), Value(21.0), TX(4381), Value(56.0)}; call(num22_51387, undefined, t101461, uint32_t(7)); });
(void)({ const Value t101462 = p_52017; ({ const Value t101463[] = {get(U2_51389, NM(126), SITE(66968)), Value(0.0), Value(40.0), Value(7.4), TX(5881)}; invoke(t101462, NM(440), SITE(66969), t101463, uint32_t(5)); }); });
{
Value w_52027 = ({ const Value t101464 = p_52017; ({ const Value t101465[] = {S44_52018, Value(({ Value t101466 = get(v_52020, NM(0), SITE(66970)); Jmin(num(t101466), num(get(S44_52018, NM(130), SITE(66971)))); }))}; invoke(t101464, NM(1510), SITE(66972), t101465, uint32_t(2)); }); }); double c2_52028 = std::cos(num(w_52027)); double s2_52029 = std::sin(num(w_52027));
(void)({ const Value t101467 = p_52017; ({ const Value t101468[] = {TX(5655), Value(4.0), Value((c2_52028 * 47.0)), Value(((-2.0) + (s2_52029 * 47.0))), Value((c2_52028 * 84.0)), Value(((-2.0) + (s2_52029 * 84.0)))}; invoke(t101467, NM(49), SITE(66973), t101468, uint32_t(6)); }); });
}
return undefined;
}
// tape2 2952
Value f7281(Value s2_52247, double x_52248, double y_52249, double w_52250, Value p_52242) { 
(void)({ const Value t102067 = p_52242; ({ const Value t102068[] = {Value((x_52248 - (w_52250 / 2.0))), Value((y_52249 - 6.0)), Value(w_52250), Value(12.0), Value(1.0), TX(6001), TX(5615), Value(0.5)}; invoke(t102067, NM(488), SITE(67317), t102068, uint32_t(8)); }); });
(void)({ const Value t102069 = p_52242; ({ const Value t102070[] = {s2_52247, Value(x_52248), Value(y_52249), Value(8.4), TX(5985), made(SHAPE(1332), {TX(5979), Value(700.0), Value((w_52250 - 4.0)), Value(4.5)})}; invoke(t102069, NM(440), SITE(67318), t102070, uint32_t(6)); }); });
return undefined;
}
// live 3040
Value w7287(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_51382 = c.fn->held_()[0]; const Value water5_51383 = c.fn->held_()[1]; const Value oilP2_51381 = c.fn->held_()[2]; const Value clamp66_51380 = c.fn->held_()[3]; const Value press3_51385 = c.fn->held_()[4]; const Value fuel2_51384 = c.fn->held_()[5]; const Value clk2_51378 = c.fn->held_()[6]; const Value SANS3_51392 = c.fn->held_()[7]; const Value SOFT11_51396 = c.fn->held_()[8]; const Value TOP17_51400 = c.fn->held_()[9]; const Value bodyOf3_51390 = c.fn->held_()[10]; const Value U2_51389 = c.fn->held_()[11];  Value p_52294 = c[0]; Value S44_52295 = c[1]; Value D11_52296 = c[2]; Value v_52297 = c[3]; 
Value t_52298 = get(v_52297, NM(174), SITE(67369)); Value N8_52299 = TX(6017); Value hub2_52300 = TX(684);
(void)({ const Value t102163 = listed({({ const Value t102157[] = {t_52298}; call(oilT2_51382, undefined, t102157, uint32_t(1)); }), ({ const Value t102158[] = {t_52298}; call(water5_51383, undefined, t102158, uint32_t(1)); }), ({ const Value t102159[] = {t_52298}; call(oilP2_51381, undefined, t102159, uint32_t(1)); }), ({ const Value t102160[] = {({ const Value t102161[] = {t_52298, D11_52296}; call(press3_51385, undefined, t102161, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp66_51380, undefined, t102160, uint32_t(3)); }), ({ const Value t102162[] = {t_52298, D11_52296}; call(fuel2_51384, undefined, t102162, uint32_t(2)); })}); ({ const Value t102164[] = {Value(function(w7288, "", 2, {p_52294, clk2_51378, clamp66_51380, N8_52299, hub2_52300, self}, 2))}; invoke(t102163, NM(21), SITE(67370), t102164, uint32_t(1)); }); });
(void)({ const Value t102170 = listed({listed({TX(5833), ({ const Value t102165 = get(v_52297, NM(220), SITE(67371)); !truthy(t102165) ? t102165 : Value(!truthy(get(t_52298, NM(2543), SITE(67372)))); })}), listed({TX(5833), ({ const Value t102168 = ({ const Value t102166 = get(v_52297, NM(220), SITE(67373)); !truthy(t102166) ? t102166 : get(t_52298, NM(2543), SITE(67374)); }); !truthy(t102168) ? t102168 : Value(less(({ const Value t102167 = get(t_52298, NM(2711), SITE(67375)); truthy(t102167) ? t102167 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102169 = get(v_52297, NM(220), SITE(67376)); !truthy(t102169) ? t102169 : Value(!!truthy(get(t_52298, NM(2712), SITE(67377)))); })}), listed({TX(5833), Value(!!truthy(get(t_52298, NM(1520), SITE(67378))))})}); ({ const Value t102171[] = {Value(function(w7289, "", 2, {p_52294}, 2))}; invoke(t102170, NM(21), SITE(67379), t102171, uint32_t(1)); }); });
(void)f7160(p_52294, get(v_52297, NM(1119), SITE(67380)), Value((-58.0)), Value(38.0), 10.6, 3.0, undefined, undefined, SOFT11_51396);
(void)({ const Value t102172 = p_52294; ({ const Value t102173[] = {get(v_52297, NM(38), SITE(67381)), Value(58.0), Value(38.0), Value(14.0), ({ const Value t102174 = v_52297; ({ const Value t102175[] = {TX(5772), TX(5958)}; invoke(t102174, NM(190), SITE(67382), t102175, uint32_t(2)); }); }), ({ Obj* t102176 = object(2); copyInto(t102176, SANS3_51392); t102176->put(NM(1961), Value(15.0)); Value{t102176}; })}; invoke(t102172, NM(2747), SITE(67383), t102173, uint32_t(6)); }); });
for (Walk t102177(listed({listed({Value((-58.0)), ({ const Value t102179[] = {Value(((-125.0) + (250.0 * num(f7165(v_52297, f7161(D11_52296, TOP17_51400, bodyOf3_51390), clamp66_51380, U2_51389)))))}; call(clk2_51378, undefined, t102179, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t102180 = p_52294; ({ const Value t102181[] = {S44_52295, get(v_52297, NM(0), SITE(67384))}; invoke(t102180, NM(1510), SITE(67385), t102181, uint32_t(2)); }); })})})); t102177.next();) { const Value t102178 = listOf(t102177.now()); Value X_52312 = element(t102178, 0.0); Value w_52313 = element(t102178, 1.0);
{
(void)({ const Value t102182 = p_52294; ({ const Value t102183[] = {X_52312, Value(4.0), w_52313, TX(5537), Value(51.0), Value(2.8), N8_52299, Value(0.0)}; invoke(t102182, NM(1520), SITE(67386), t102183, uint32_t(8)); }); });
(void)({ const Value t102184 = p_52294; ({ const Value t102185[] = {X_52312, Value(4.0), Value(9.6), hub2_52300}; invoke(t102184, NM(349), SITE(67387), t102185, uint32_t(4)); }); });
(void)({ const Value t102186 = p_52294; ({ const Value t102187[] = {X_52312, Value(4.0), Value(9.6), Value(0.9), TX(6018)}; invoke(t102186, NM(48), SITE(67388), t102187, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3444
Value w7328(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52560 = c.fn->held_()[0]; const Value clk2_51378 = c.fn->held_()[1]; const Value clamp66_51380 = c.fn->held_()[2]; const Value O2_52565 = c.fn->held_()[3]; const Value hub2_52566 = c.fn->held_()[4];  Value f3_52567 = c[0]; Value i_52568 = c[1]; 
const Value t102809 = listOf(element(get(self, NM(1262), SITE(67743)), i_52568)); Value x_52569 = element(t102809, 0.0); Value y_52570 = element(t102809, 1.0);
(void)({ const Value t102810 = p_52560; ({ const Value t102811[] = {x_52569, add(y_52570, Value(9.0)), ({ const Value t102812[] = {Value(((-58.0) + (116.0 * num(({ const Value t102813[] = {f3_52567, Value((-0.02)), Value(1.02)}; call(clamp66_51380, undefined, t102813, uint32_t(3)); })))))}; call(clk2_51378, undefined, t102812, uint32_t(1)); }), TX(5537), Value(21.0), Value(3.0), O2_52565, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102810, NM(1520), SITE(67744), t102811, uint32_t(9)); }); });
(void)({ const Value t102814 = p_52560; ({ const Value t102815[] = {x_52569, add(y_52570, Value(9.0)), Value(5.0), hub2_52566}; invoke(t102814, NM(349), SITE(67745), t102815, uint32_t(4)); }); });
return undefined;
}
// live 3713
Value w7349(const Call& c) { (void)c;   const Value SANS3_51392 = c.fn->held_()[0];  Value p_52723 = c[0]; Value S44_52724 = c[1]; Value D11_52725 = c[2]; Value v_52726 = c[3]; 
(void)({ const Value t103188 = p_52723; ({ const Value t103189[] = {get(v_52726, NM(38), SITE(67965)), Value(0.0), Value(34.0), Value(21.0), ({ const Value t103190 = v_52726; ({ const Value t103191[] = {TX(6134), TX(6123)}; invoke(t103190, NM(190), SITE(67966), t103191, uint32_t(2)); }); }), ({ Obj* t103192 = object(2); copyInto(t103192, SANS3_51392); t103192->put(NM(1961), Value(24.0)); Value{t103192}; })}; invoke(t103188, NM(2747), SITE(67967), t103189, uint32_t(6)); }); });
(void)({ const Value t103193 = p_52723; ({ const Value t103194[] = {get(v_52726, NM(1119), SITE(67968)), Value(0.0), Value(57.5), Value(12.5), TX(6134), ({ Obj* t103195 = object(2); copyInto(t103195, SANS3_51392); t103195->put(NM(1961), Value(34.0)); Value{t103195}; })}; invoke(t103193, NM(2747), SITE(67969), t103194, uint32_t(6)); }); });
(void)({ const Value t103196 = p_52723; ({ const Value t103197[] = {get(v_52726, NM(2755), SITE(67970)), Value(0.0), Value(74.6), Value(6.0), TX(6139), made(SHAPE(1301), {Value(26.0)})}; invoke(t103196, NM(39), SITE(67971), t103197, uint32_t(6)); }); });
(void)({ const Value t103198 = p_52723; ({ const Value t103199[] = {Value(0.0), Value(2.0), ({ const Value t103200 = p_52723; ({ const Value t103201[] = {S44_52724, get(v_52726, NM(0), SITE(67972))}; invoke(t103200, NM(1510), SITE(67973), t103201, uint32_t(2)); }); }), TX(5537), Value(73.0), Value(5.0), TX(6142), Value(18.0)}; invoke(t103198, NM(1520), SITE(67974), t103199, uint32_t(8)); }); });
(void)({ const Value t103202 = p_52723; ({ const Value t103203[] = {Value(0.0), Value(2.0), Value(10.0), ({ const Value t103204 = p_52723; ({ const Value t103205[] = {Value(0.0), Value((-8.0)), Value(0.0), Value(12.0), TX(6143), TX(1915)}; invoke(t103204, NM(335), SITE(67975), t103205, uint32_t(6)); }); })}; invoke(t103202, NM(349), SITE(67976), t103203, uint32_t(4)); }); });
(void)({ const Value t103206 = p_52723; ({ const Value t103207[] = {Value(0.0), Value(2.0), Value(3.0), TX(6144)}; invoke(t103206, NM(349), SITE(67977), t103207, uint32_t(4)); }); });
return undefined;
}
// heat 4352
Value w7361(const Call& c) { (void)c;     Value p_52749 = c[0]; Value x_52750 = c[1]; Value y_52751 = c[2]; Value h4_52752 = c[3]; Value c2_52753 = c[4]; Value w_52754 = c[5]; 
double q2_52755 = (num(h4_52752) / 2.0);
(void)({ const Value t103235 = p_52749; ({ const Value t103236[] = {c2_52753, w_52754, x_52750, Value((num(y_52751) - q2_52755)), x_52750, add(y_52751, Value((q2_52755 * 0.3)))}; invoke(t103235, NM(49), SITE(67994), t103236, uint32_t(6)); }); });
(void)({ const Value t103237 = p_52749; ({ const Value t103238[] = {c2_52753, w_52754, x_52750, Value((num(y_52751) - (q2_52755 * 0.8))), add(x_52750, Value((q2_52755 * 0.5))), Value((num(y_52751) - (q2_52755 * 0.8)))}; invoke(t103237, NM(49), SITE(67995), t103238, uint32_t(6)); }); });
(void)({ const Value t103239 = p_52749; ({ const Value t103240[] = {c2_52753, w_52754, x_52750, Value((num(y_52751) - (q2_52755 * 0.3))), add(x_52750, Value((q2_52755 * 0.5))), Value((num(y_52751) - (q2_52755 * 0.3)))}; invoke(t103239, NM(49), SITE(67996), t103240, uint32_t(6)); }); });
(void)({ const Value t103241 = p_52749; ({ const Value t103242[] = {x_52750, add(y_52751, Value((q2_52755 * 0.35))), Value((q2_52755 * 0.26)), c2_52753}; invoke(t103241, NM(349), SITE(67997), t103242, uint32_t(4)); }); });
for (Walk t103243(listed({Value((-1.0)), Value(1.0)})); t103243.next();) { Value m3_52756 = t103243.now();
(void)({ const Value t103244 = p_52749; ({ const Value t103245[] = {c2_52753, w_52754, add(x_52750, Value(((num(m3_52756) * q2_52755) * 0.45))), add(y_52751, Value((q2_52755 * 0.55))), add(x_52750, Value(((num(m3_52756) * q2_52755) * 0.75))), add(y_52751, Value((q2_52755 * 0.4))), add(x_52750, Value((num(m3_52756) * q2_52755))), add(y_52751, Value((q2_52755 * 0.55)))}; invoke(t103244, NM(49), SITE(67998), t103245, uint32_t(8)); }); });
}
(void)({ const Value t103246 = p_52749; ({ const Value t103247[] = {c2_52753, w_52754, Value((num(x_52750) - q2_52755)), add(y_52751, Value(q2_52755)), Value((num(x_52750) - (q2_52755 * 0.5))), add(y_52751, Value((q2_52755 * 0.82))), x_52750, add(y_52751, Value(q2_52755)), add(x_52750, Value((q2_52755 * 0.5))), add(y_52751, Value((q2_52755 * 0.82))), add(x_52750, Value(q2_52755)), add(y_52751, Value(q2_52755))}; invoke(t103246, NM(49), SITE(67999), t103247, uint32_t(12)); }); });
return undefined;
}
// constructor 4403
Value w7367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52795 = c[0]; Value k_52796 = c[1]; 
(void)({ const Value t103287 = x_52795; set(self, NM(7), t103287, SITE(68023)); t103287; });
(void)({ const Value t103288 = k_52796; set(self, NM(152), t103288, SITE(68024)); t103288; });
return self;
}
// function 4692
Value w7394(const Call& c) { (void)c;   const Value g_53009 = c.fn->held_()[0]; const Value s2_53008 = c.fn->held_()[1];  Value c2_53010 = c[0]; Value i_53011 = c[1]; 
return ({ const Value t103642 = g_53009; ({ const Value t103643[] = {Value((num(i_53011) / (num(lengthOf(s2_53008, SITE(68271))) - 1.0))), c2_53010}; invoke(t103642, NM(45), SITE(68272), t103643, uint32_t(2)); }); });
}
// oilT 5005
Value w7445(const Call& c) { (void)c;     Value t_53269 = c[0]; 
return Value(((num(({ const Value t104105 = get(t_53269, NM(2544), SITE(68583)); !t104105.none() ? t104105 : Value(20.0); })) - 20.0) / 130.0));
}
// Y 6231
Value w7542(const Call& c) { (void)c;     Value f3_53784 = c[0]; 
return Value((60.0 - (104.0 * num(f3_53784))));
}
// pos 6628
Value w7595(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53982 = c[0]; Value r4_53983 = c[1]; 
return listed({({ const Value t106534 = self; ({ const Value t106535[] = {({ const Value t106536[] = {Value((num(r4_53983) / num(get(S44_53982, NM(130), SITE(70142)))))}; call(G.clamp2_136, undefined, t106536, uint32_t(1)); })}; invoke(t106534, NM(481), SITE(70143), t106535, uint32_t(1)); }); }), Value((-10.0)), Value(0.0), Value((-1.0))});
}
// X 6722
Value w7603(const Call& c) { (void)c;     Value f3_54022 = c[0]; 
return Value(((-140.0) + (280.0 * num(f3_54022))));
}
// live 6729
Value w7606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_54028 = c[0]; Value S44_54029 = c[1]; Value D11_54030 = c[2]; Value v_54031 = c[3]; 
(void)({ const Value t106678[] = {Value(38.0), Value(function(w7607, "", 2, {v_54031, S44_54029, p_54028, self}, 2))}; call(G.rowOf_175, undefined, t106678, uint32_t(2)); });
(void)({ const Value t106679 = p_54028; ({ const Value t106680[] = {get(v_54031, NM(1119), SITE(70231)), Value((-2.0)), Value(5.0), Value(38.0), TX(6647), TX(6648), made(SHAPE(1302), {Value(3.0), Value(78.0)})}; invoke(t106679, NM(343), SITE(70232), t106680, uint32_t(7)); }); });
(void)({ const Value t106681 = p_54028; ({ const Value t106682[] = {get(v_54031, NM(2755), SITE(70233)), Value(54.0), Value(18.0), Value(9.0), TX(6649), made(SHAPE(1301), {Value(24.0)})}; invoke(t106681, NM(39), SITE(70234), t106682, uint32_t(6)); }); });
(void)({ const Value t106683 = p_54028; ({ const Value t106684[] = {get(v_54031, NM(38), SITE(70235)), Value((-96.0)), Value(5.0), Value(38.0), ({ const Value t106685 = v_54031; ({ const Value t106686[] = {TX(6647), TX(6650)}; invoke(t106685, NM(190), SITE(70236), t106686, uint32_t(2)); }); }), TX(6648)}; invoke(t106683, NM(343), SITE(70237), t106684, uint32_t(6)); }); });
Value f3_54032 = (truthy(get(v_54031, NM(72), SITE(70240))) ? Value(1.0) : (truthy(get(v_54031, NM(220), SITE(70239))) ? ({ const Value t106687[] = {get(v_54031, NM(174), SITE(70238)), D11_54030}; call(G.fuel_157, undefined, t106687, uint32_t(2)); }) : Value(0.0)));
(void)({ const Value t106688 = p_54028; ({ const Value t106689[] = {TX(5491), Value(108.0), Value((-8.0)), Value(8.4), TX(6649)}; invoke(t106688, NM(39), SITE(70241), t106689, uint32_t(5)); }); });
(void)({ const Value t106690[] = {Value(8.0), Value(function(w7608, "", 2, {p_54028, f3_54032}, 2))}; call(G.rowOf_175, undefined, t106690, uint32_t(2)); });
return undefined;
}
// function 8148
Value w7765(const Call& c) { (void)c;   const Value n3_54770 = c.fn->held_()[0]; const Value glow4_54759 = c.fn->held_()[1];  Value a2_54771 = c[0]; Value i_54772 = c[1]; 
return Value(Jmax(num(a2_54771), ((num(element(n3_54770, i_54772)) * num(glow4_54759)) * 0.92)));
}
// function 8195
Value w7768(const Call& c) { (void)c;   const Value g_54787 = c.fn->held_()[0]; const Value ink2_54766 = c.fn->held_()[1]; const Value tone3_54758 = c.fn->held_()[2]; const Value glow4_54759 = c.fn->held_()[3];  const Value t108424 = listOf(c[0]); Value a2_54788 = element(t108424, 0.0); Value q2_54789 = element(t108424, 1.0); 
return ({ const Value t108425 = g_54787; ({ const Value t108426[] = {a2_54788, f7766(q2_54789, undefined, undefined, tone3_54758, glow4_54759)}; invoke(t108425, NM(45), SITE(71949), t108426, uint32_t(2)); }); });
}
// rgb2 8964
Value w7868(const Call& c) { (void)c;     Value c2_55197 = c[0]; Value a2_55198 = c[1]; 
return glue({TX(218), Value(double(i32(num(element(c2_55197, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_55197, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_55197, 2.0))) | i32(0.0))), TX(1), a2_55198, TX(22)});
}
// inside 9079
Value w7885(const Call& c) { (void)c;     Value l_55278 = c[0]; Value x_55279 = c[1]; Value y_55280 = c[2]; 
bool q2_55281 = false;
{ double i_55282 = 0.0; double j_55283 = (num(lengthOf(l_55278, SITE(73119))) - 1.0);
for (; ({ double t109733 = i_55282; less(Value(t109733), lengthOf(l_55278, SITE(73120)), 0); }); (void)(j_55283 = ({ const double t109731 = i_55282; i_55282 = (t109731 + 1.0); t109731; }))) {
if ((({ bool t109734 = less(element(element(l_55278, i_55282), 1.0), y_55280, 1); !(t109734 == less(element(element(l_55278, j_55283), 1.0), y_55280, 1)); }) && less(x_55279, ({ double t109739 = ({ double t109738 = ({ double t109736 = ({ Value t109735 = element(element(l_55278, j_55283), 0.0); (num(t109735) - num(element(element(l_55278, i_55282), 0.0))); }); (t109736 * (num(y_55280) - num(element(element(l_55278, i_55282), 1.0)))); }); (t109738 / ({ Value t109737 = element(element(l_55278, j_55283), 1.0); (num(t109737) - num(element(element(l_55278, i_55282), 1.0))); })); }); add(Value(t109739), element(element(l_55278, i_55282), 0.0)); }), 0))) {
(void)(q2_55281 = !q2_55281);
}
} }
return Value(q2_55281);
}
// spring 9688
Value w7912(const Call& c) { (void)c;     Value q2_55372 = c[0]; Value to2_55373 = c[1]; Value w_55374 = c[2]; Value dt_55375 = c[3]; 
double e_55376 = std::exp(((-num(w_55374)) * num(dt_55375))); double d_55377 = (num(get(q2_55372, NM(7), SITE(73182))) - num(to2_55373)); double j_55378 = (num(({ Value t109859 = get(q2_55372, NM(296), SITE(73183)); add(t109859, Value((num(w_55374) * d_55377))); })) * num(dt_55375));
(void)({ const double t109861 = (({ Value t109860 = get(q2_55372, NM(296), SITE(73184)); (num(t109860) - (num(w_55374) * j_55378)); }) * e_55376); set(q2_55372, NM(296), Value(t109861), SITE(73185)); t109861; });
(void)({ const Value t109862 = add(to2_55373, Value(((d_55377 + j_55378) * e_55376))); set(q2_55372, NM(7), t109862, SITE(73186)); t109862; });
return undefined;
}
// open 9947
Value w7929(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55520 = c[0]; Value X_55521 = c[1]; 
for (Walk t110234(get(K2_55520, NM(450), SITE(73488))); t110234.next();) { Value i_55522 = t110234.now();
if ((equal(get(i_55522, NM(83), SITE(73495)), TX(54)) ? (std::fabs((num(X_55521) - num(get(i_55522, NM(103), SITE(73489))))) < 170.0) : ((((({ Value t110235 = get(i_55522, NM(101), SITE(73490)); !equal(t110235, ({ 0.0; undefined; })); }) && !equal(get(i_55522, NM(83), SITE(73491)), TX(595))) && !equal(get(i_55522, NM(83), SITE(73492)), TX(587))) && less(X_55521, Value((num(get(i_55522, NM(103), SITE(73493))) - 14.0)), 1)) && less(X_55521, add(get(i_55522, NM(101), SITE(73494)), Value(14.0)), 0)))) {
return Value(false);
}
}
return Value(true);
}
// function 13227
Value w8231(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56666 = c.fn->held_()[0];   
(void)({ const Value t113615 = P15_56666; ({ const Value t113616[] = {({ const Value t113617[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113617, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t113615, NM(116), SITE(74784), t113616, uint32_t(2)); }); });
(void)({ const Value t113618 = P15_56666; ({ const Value t113619[] = {({ const Value t113620[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113620, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113618, NM(127), SITE(74785), t113619, uint32_t(4)); }); });
return undefined;
}
// face 14399
Value w8309(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56870 = c[0]; 
(void)({ const Value t114594 = P15_56870; ({ const Value t114595[] = {({ const Value t114596[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx3_445, undefined, t114596, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t114594, NM(116), SITE(75080), t114595, uint32_t(3)); }); });
return undefined;
}
// head 14979
Value w8363(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57009 = c[0]; Value y_57010 = c[1]; Value front7_57011 = c[2]; Value skin4_57012 = c[3]; Value top3_57013 = c[4]; Value brim_57014 = c[5]; 
if (truthy(({ const Value t115313 = P15_57009; invoke(t115313, NM(200), SITE(75314), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t115314 = P15_57009; ({ const Value t115315[] = {({ const Value t115316[] = {Value((-5.0)), Value((num(y_57010) - 17.0)), Value(5.0), Value((num(y_57010) - 7.0)), Value(2.0)}; call(G.bx3_445, undefined, t115316, uint32_t(5)); }), skin4_57012}; invoke(t115314, NM(116), SITE(75315), t115315, uint32_t(2)); }); });
(void)({ const Value t115317 = P15_57009; ({ const Value t115318[] = {({ const Value t115319[] = {Value(0.0), y_57010, Value(8.2), Value(10.6)}; call(G.ov3_446, undefined, t115319, uint32_t(4)); }), (truthy(front7_57011) ? skin4_57012 : listed({Value(36.0), Value(30.0), Value(28.0)}))}; invoke(t115317, NM(116), SITE(75316), t115318, uint32_t(2)); }); });
if (truthy(front7_57011)) {
(void)({ const Value t115320 = P15_57009; ({ const Value t115321[] = {({ const Value t115322[] = {Value(0.0), y_57010, Value(8.2), Value(10.6)}; call(G.ov3_446, undefined, t115322, uint32_t(4)); }), Value((num(y_57010) - 11.0)), add(y_57010, Value(11.0)), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.5), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t115320, NM(127), SITE(75317), t115321, uint32_t(4)); }); });
}
Value d_57015 = glue({TX(7159), Value((num(y_57010) - (truthy(front7_57011) ? (-2.0) : 3.0))), TX(7160), add(y_57010, Value(15.0)), TX(7161), add(y_57010, Value(15.0)), TX(7162), Value((num(y_57010) - (truthy(front7_57011) ? (-2.0) : 3.0))), TX(125), add(y_57010, Value((truthy(front7_57011) ? 4.0 : (-4.4)))), TX(7163), Value((num(y_57010) - (truthy(front7_57011) ? (-2.0) : 3.0))), TX(91)});
(void)({ const Value t115323 = P15_57009; ({ const Value t115324[] = {d_57015, top3_57013}; invoke(t115323, NM(116), SITE(75318), t115324, uint32_t(2)); }); });
(void)({ const Value t115325 = P15_57009; ({ const Value t115326[] = {d_57015, Value((num(y_57010) - 4.0)), add(y_57010, Value(14.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.36)})})}; invoke(t115325, NM(127), SITE(75319), t115326, uint32_t(4)); }); });
(void)({ const Value t115327 = P15_57009; ({ const Value t115328[] = {d_57015, Value(0.4), TX(70), Value(0.6)}; invoke(t115327, NM(117), SITE(75320), t115328, uint32_t(4)); }); });
if (truthy(brim_57014)) {
(void)({ const Value t115329 = P15_57009; ({ const Value t115330[] = {({ const Value t115331[] = {Value(0.0), add(y_57010, Value(3.0)), Value(17.0), Value(3.0)}; call(G.ov3_446, undefined, t115331, uint32_t(4)); }), top3_57013}; invoke(t115329, NM(116), SITE(75321), t115330, uint32_t(2)); }); });
}
return undefined;
}
// back 16097
Value w8446(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57216 = c[0]; 
Value e_57217 = ({ const Value t116636[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov3_446, undefined, t116636, uint32_t(4)); });
(void)({ const Value t116637 = P15_57216; ({ const Value t116638[] = {e_57217, Value(0.9), TX(123), Value(0.6)}; invoke(t116637, NM(117), SITE(75782), t116638, uint32_t(4)); }); });
(void)({ const Value t116639 = P15_57216; ({ const Value t116640[] = {e_57217, Value(131.0), Value(307.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.45), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t116639, NM(127), SITE(75783), t116640, uint32_t(4)); }); });
(void)({ const Value t116641[] = {P15_57216, Value(50.0), Value(78.0), Value(104.0), Value(326.0), Value(9.0)}; call(G.rungs_489, undefined, t116641, uint32_t(6)); });
Value m3_57218 = ({ const Value t116642[] = {Value((-34.0)), Value(120.0), Value(34.0), Value(160.0), Value(6.0)}; call(G.bx3_445, undefined, t116642, uint32_t(5)); });
(void)({ const Value t116643 = P15_57216; ({ const Value t116644[] = {m3_57218, TX(128)}; invoke(t116643, NM(116), SITE(75784), t116644, uint32_t(2)); }); });
(void)({ const Value t116645 = P15_57216; ({ const Value t116646[] = {m3_57218, Value(120.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t116645, NM(127), SITE(75785), t116646, uint32_t(4)); }); });
(void)({ const Value t116647 = P15_57216; ({ const Value t116648[] = {m3_57218, Value(0.7), TX(70), Value(0.7)}; invoke(t116647, NM(117), SITE(75786), t116648, uint32_t(4)); }); });
for (Walk t116649(listed({Value((-17.0)), Value(17.0)})); t116649.next();) { Value x_57219 = t116649.now();
{
(void)({ const Value t116650 = P15_57216; ({ const Value t116651[] = {({ const Value t116652[] = {x_57219, Value(140.0), Value(11.0)}; call(G.ov3_446, undefined, t116652, uint32_t(3)); }), TX(129)}; invoke(t116650, NM(116), SITE(75787), t116651, uint32_t(2)); }); });
(void)({ const Value t116653 = P15_57216; ({ const Value t116654[] = {({ const Value t116655[] = {x_57219, Value(140.0), Value(11.0)}; call(G.ov3_446, undefined, t116655, uint32_t(3)); }), Value(1.4), TX(70), Value(0.7)}; invoke(t116653, NM(117), SITE(75788), t116654, uint32_t(4)); }); });
(void)({ const Value t116656 = P15_57216; ({ const Value t116657[] = {({ const Value t116658[] = {x_57219, Value(140.0), Value(4.0)}; call(G.ov3_446, undefined, t116658, uint32_t(3)); }), TX(70)}; invoke(t116656, NM(116), SITE(75789), t116657, uint32_t(2)); }); });
}
}
(void)({ const Value t116659[] = {P15_57216, Value((-112.0)), Value(84.0), Value(112.0), Value(120.0)}; call(G.dust_569, undefined, t116659, uint32_t(5)); });
(void)({ const Value t116660[] = {P15_57216, Value(112.0), Value(84.0)}; call(G.moontail_567, undefined, t116660, uint32_t(3)); });
(void)({ const Value t116661 = P15_57216; ({ const Value t116662[] = {TX(287), ({ const Value t116663[] = {Value((-20.0)), Value(310.0), Value(20.0), Value(314.0), Value(1.6)}; call(G.bx3_445, undefined, t116663, uint32_t(5)); })}; invoke(t116661, NM(133), SITE(75790), t116662, uint32_t(2)); }); });
return undefined;
}
// v 16945
Value f8491(Value q2_57409, Value x_57403, Value z_57405, Value y_57404) { Globals& G = *now_; 
return ({ const Value t118278[] = {add(({ const Value t118283 = ({ const Value t118281 = ({ const Value t118279 = q2_57409; ({ const Value t118280[] = {TX(67)}; invoke(t118279, NM(20), SITE(76341), t118280, uint32_t(1)); }); }); ({ const Value t118282[] = {Value(function(w8492, "", 1, {x_57403, z_57405, y_57404}, 2))}; invoke(t118281, NM(16), SITE(76342), t118282, uint32_t(1)); }); }); ({ const Value t118284[] = {TX(67)}; invoke(t118283, NM(17), SITE(76343), t118284, uint32_t(1)); }); }), TX(7611))}; call(G.s_576, undefined, t118278, uint32_t(1)); });
}
// bonnet 17156
Value w8497(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57470 = c[0]; 
Value d_57471 = ({ const Value t118669[] = {TX(7694)}; call(G.s_576, undefined, t118669, uint32_t(1)); });
(void)({ const Value t118670 = P15_57470; ({ const Value t118671[] = {d_57471}; invoke(t118670, NM(116), SITE(76467), t118671, uint32_t(1)); }); });
(void)({ const Value t118672 = P15_57470; ({ const Value t118673[] = {d_57471, Value((-30.0)), Value((-14.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118672, NM(127), SITE(76468), t118673, uint32_t(4)); }); });
return undefined;
}
// f3 20031
Value f8617(double g_58045, Value l_58041) { Globals& G = *now_; 
return ({ const Value t121654[] = {({ const Value t121656 = ({ const Value t121655[] = {call(l_58041, undefined, nullptr, uint32_t(0)), Value(g_58045)}; call(G.grown_658, undefined, t121655, uint32_t(2)); }); ({ const Value t121657[] = {Value(function(w8618, "", 1, {}, 2))}; invoke(t121656, NM(16), SITE(77641), t121657, uint32_t(1)); }); })}; call(G.over_645, undefined, t121654, uint32_t(1)); });
}
// HAT 23846
Value w8650(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121923 = G.hat_696; if (t121923.none()) { t121923 = ({ const Value t121924[] = {TX(8168)}; call(G.make2_690, undefined, t121924, uint32_t(1)); }); G.hat_696 = t121923; } t121923; });
}
// tailAt 24006
Value w8678(const Call& c) { Globals& G = *now_; (void)c;     Value i_58226 = c[0]; 
if (truthy(element(G.TAILS_715, i_58226))) {
return element(G.TAILS_715, i_58226);
}
Value best2_58227 = null;
for (Walk t122060(({ const Value t122061 = get(element(G.D_685, i_58226), NM(394), SITE(77872)); ({ const Value t122062[] = {TX(243)}; invoke(t122061, NM(20), SITE(77873), t122062, uint32_t(1)); }); })); t122060.next();) { Value part3_58228 = t122060.now();
{
Value b_58229 = ({ const Value t122069 = ({ const Value t122063 = regex(TX(8174), ""); ({ const Value t122064[] = {part3_58228}; invoke(t122063, NM(72), SITE(77874), t122064, uint32_t(1)); }); }); !truthy(t122069) ? t122069 : ({ const Value t122067 = ({ const Value t122065 = part3_58228; ({ const Value t122066[] = {regex(TX(8175), "g")}; invoke(t122065, NM(309), SITE(77875), t122066, uint32_t(1)); }); }); ({ const Value t122068[] = {global(NM(305), SITE(77876))}; invoke(t122067, NM(16), SITE(77877), t122068, uint32_t(1)); }); }); });
if (truthy(b_58229)) {
{
Value q2_58233 = listed({({ Value t122070 = element(b_58229, 0.0); add(t122070, Value((num(element(b_58229, 2.0)) / 2.0))); }), ({ Value t122071 = element(b_58229, 1.0); add(t122071, Value((num(element(b_58229, 3.0)) / 2.0))); })});
if ((!truthy(best2_58227) || ({ Value t122072 = element(q2_58233, 0.0); less(t122072, element(best2_58227, 0.0), 0); }))) {
(void)(best2_58227 = q2_58233);
}
continue;
}
}
Value n3_58230 = ({ const Value t122076 = ({ const Value t122075 = ({ const Value t122073 = part3_58228; ({ const Value t122074[] = {regex(TX(256), "g")}; invoke(t122073, NM(309), SITE(77878), t122074, uint32_t(1)); }); }); truthy(t122075) ? t122075 : Value(array()); }); ({ const Value t122077[] = {Value(function(w8679, "", 1, {}, 2))}; invoke(t122076, NM(16), SITE(77879), t122077, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_58230, SITE(77880)))) {
continue;
}
double x_58231 = ({ Value t122080 = ({ const Value t122078 = n3_58230; ({ const Value t122079[] = {Value(function(w8680, "", 2, {}, 2)), Value(0.0)}; invoke(t122078, NM(132), SITE(77881), t122079, uint32_t(2)); }); }); (num(t122080) / num(lengthOf(n3_58230, SITE(77882)))); }); double y_58232 = ({ Value t122083 = ({ const Value t122081 = n3_58230; ({ const Value t122082[] = {Value(function(w8681, "", 2, {}, 2)), Value(0.0)}; invoke(t122081, NM(132), SITE(77883), t122082, uint32_t(2)); }); }); (num(t122083) / num(lengthOf(n3_58230, SITE(77884)))); });
if ((!truthy(best2_58227) || less(Value(x_58231), element(best2_58227, 0.0), 0))) {
(void)(best2_58227 = listed({Value(x_58231), Value(y_58232)}));
}
}
}
return ({ Value t122085 = G.TAILS_715; ({ const Value t122084 = best2_58227; put(t122085, i_58226, t122084); t122084; }); });
}
// vent4 29815
Value w8936(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59406 = c[0]; Value x_59407 = c[1]; Value y_59408 = c[2]; Value w_59409 = c[3]; Value h4_59410 = c[4]; Value t129530 = c[5]; if (t129530.undef()) t129530 = Value(4.0); Value n3_59411 = t129530; Value t129531 = c[6]; if (t129531.undef()) t129531 = Value(0.0); Value up6_59412 = t129531; 
(void)({ const Value t129532 = P15_59406; ({ const Value t129533[] = {({ const Value t129534[] = {x_59407, y_59408, w_59409, h4_59410, Value(0.8)}; call(G.rr_837, undefined, t129534, uint32_t(5)); }), TX(70)}; invoke(t129532, NM(116), SITE(80587), t129533, uint32_t(2)); }); });
{ double i_59413 = 1.0;
for (; less(Value(i_59413), n3_59411, 2); (i_59413 = (i_59413 + 1.0))) {
(void)({ const Value t129536 = P15_59406; ({ const Value t129537[] = {glue({TX(89), add(x_59407, Value(0.9)), TX(1), add(y_59408, Value(({ double t129538 = (num(h4_59410) * i_59413); (t129538 / num(add(n3_59411, Value(1.0)))); }))), TX(69), Value((num(add(x_59407, w_59409)) - 0.9)), TX(1), add(y_59408, Value(({ double t129539 = (num(h4_59410) * i_59413); (t129539 / num(add(n3_59411, Value(1.0)))); })))}), Value(((num(h4_59410) / num(add(n3_59411, Value(1.0)))) * 0.34)), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t129536, NM(117), SITE(80588), t129537, uint32_t(4)); }); });
} }
if (truthy(up6_59412)) {
(void)({ const Value t129540 = P15_59406; ({ const Value t129541[] = {glue({TX(89), add(x_59407, Value((num(w_59409) / 2.0))), TX(1), add(y_59408, Value(0.5)), TX(69), add(x_59407, Value((num(w_59409) / 2.0))), TX(1), Value((num(add(y_59408, h4_59410)) - 0.5))}), Value(0.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t129540, NM(117), SITE(80589), t129541, uint32_t(4)); }); });
}
(void)({ const Value t129542 = P15_59406; ({ const Value t129543[] = {({ const Value t129544[] = {x_59407, y_59408, w_59409, h4_59410, Value(0.8)}; call(G.rr_837, undefined, t129544, uint32_t(5)); }), Value(0.45), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.7)}; invoke(t129542, NM(117), SITE(80590), t129543, uint32_t(4)); }); });
return undefined;
}
// draw 31308
Value w8993(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59742 = c[0]; 
Value s2_59743 = TX(10050);
(void)({ const Value t132136 = P15_59742; ({ const Value t132137[] = {s2_59743, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t132136, NM(129), SITE(81587), t132137, uint32_t(2)); }); });
(void)({ const Value t132138 = P15_59742; ({ const Value t132139[] = {s2_59743, Value((-5.0)), Value(3.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.4)})})}; invoke(t132138, NM(135), SITE(81588), t132139, uint32_t(4)); }); });
(void)({ const Value t132140 = P15_59742; ({ const Value t132141[] = {s2_59743, Value(0.35), TX(70), Value(0.8)}; invoke(t132140, NM(128), SITE(81589), t132141, uint32_t(4)); }); });
(void)({ const Value t132142 = P15_59742; ({ const Value t132143[] = {({ const Value t132144[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_837, undefined, t132144, uint32_t(5)); }), TX(70)}; invoke(t132142, NM(129), SITE(81590), t132143, uint32_t(2)); }); });
(void)({ const Value t132145 = P15_59742; ({ const Value t132146[] = {({ const Value t132147[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_837, undefined, t132147, uint32_t(5)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.8)}; invoke(t132145, NM(128), SITE(81591), t132146, uint32_t(4)); }); });
(void)({ const Value t132148 = P15_59742; ({ const Value t132149[] = {TX(10051), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t132148, NM(116), SITE(81592), t132149, uint32_t(2)); }); });
(void)({ const Value t132150 = P15_59742; ({ const Value t132151[] = {TX(10052), TX(70)}; invoke(t132150, NM(116), SITE(81593), t132151, uint32_t(2)); }); });
Value r4_59744 = TX(10053);
(void)({ const Value t132152 = P15_59742; ({ const Value t132153[] = {r4_59744, Value(3.5), TX(70), Value(1.0)}; invoke(t132152, NM(117), SITE(81594), t132153, uint32_t(4)); }); });
(void)({ const Value t132154 = P15_59742; ({ const Value t132155[] = {r4_59744, Value(2.9), listed({Value(38.0), Value(40.0), Value(43.0)}), Value(1.0)}; invoke(t132154, NM(117), SITE(81595), t132155, uint32_t(4)); }); });
(void)({ const Value t132156 = P15_59742; ({ const Value t132157[] = {TX(10054), Value(0.7), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t132156, NM(117), SITE(81596), t132157, uint32_t(4)); }); });
(void)({ const Value t132158 = P15_59742; ({ const Value t132159[] = {({ const Value t132160[] = {Value(0.0), Value((-0.6)), Value(7.4)}; call(G.el_838, undefined, t132160, uint32_t(3)); }), TX(70)}; invoke(t132158, NM(116), SITE(81597), t132159, uint32_t(2)); }); });
(void)({ const Value t132161 = P15_59742; ({ const Value t132162[] = {({ const Value t132163[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_838, undefined, t132163, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t132161, NM(116), SITE(81598), t132162, uint32_t(2)); }); });
(void)({ const Value t132164 = P15_59742; ({ const Value t132165[] = {({ const Value t132166[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_838, undefined, t132166, uint32_t(3)); }), Value((-8.0)), Value(6.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.35)})})}; invoke(t132164, NM(127), SITE(81599), t132165, uint32_t(4)); }); });
(void)({ const Value t132167 = P15_59742; ({ const Value t132168[] = {({ const Value t132169[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_838, undefined, t132169, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t132167, NM(116), SITE(81600), t132168, uint32_t(2)); }); });
(void)({ const Value t132170 = P15_59742; ({ const Value t132171[] = {({ const Value t132172[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_838, undefined, t132172, uint32_t(3)); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t132170, NM(117), SITE(81601), t132171, uint32_t(4)); }); });
return undefined;
}
// wing2 35057
Value w9135(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60721 = c[0]; Value x02_60722 = c[1]; Value x12_60723 = c[2]; Value y02_60724 = c[3]; Value y12_60725 = c[4]; Value h4_60726 = c[5]; Value s2_60727 = c[6]; Value t138877 = c[7]; if (t138877.undef()) t138877 = Value(object()); Value o_60728 = t138877; 
return ({ const Value t138878[] = {P15_60721, x02_60722, x12_60723, y02_60724, y12_60725, h4_60726, s2_60727, ({ Obj* t138879 = object(2); t138879->put(NM(81), Value(1.0)); copyInto(t138879, o_60728); Value{t138879}; })}; call(G.swell_923, undefined, t138878, uint32_t(8)); });
}
// draw 35402
Value w9185(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61005 = c[0]; Value L5_61006 = c[1]; Value X_61007 = c[2]; 
const Value t139495 = listOf(({ const Value t139494[] = {P15_61005, L5_61006, X_61007, made(SHAPE(1479), {Value(0.88), Value(0.8), Value(7.0), Value(9.0), Value(5.0)})}; call(G.gap_926, undefined, t139494, uint32_t(4)); })); Value x_61008 = element(t139495, 0.0); Value y_61009 = element(t139495, 1.0);
(void)({ const Value t139496[] = {P15_61005, ({ const Value t139497[] = {Value((num(x_61008) * 0.84)), Value(0.0), Value((num(x_61008) * 0.36)), Value((num(y_61009) - 2.0))}; call(G.between_937, undefined, t139497, uint32_t(4)); }), Value(0.0), y_61009, Value(0.08)}; call(G.raise_929, undefined, t139496, uint32_t(5)); });
(void)({ const Value t139498[] = {P15_61005, ({ const Value t139499[] = {Value((num(x_61008) * 0.84)), Value(0.0), Value((num(x_61008) * 0.36)), Value((num(y_61009) - 2.0))}; call(G.two3_935, undefined, t139499, uint32_t(4)); }), Value(0.34)}; call(G.fold_928, undefined, t139498, uint32_t(3)); });
for (Walk t139500(listed({Value((-1.0)), Value(1.0)})); t139500.next();) { Value s2_61010 = t139500.now();
(void)({ const Value t139501[] = {P15_61005, listed({listed({Value(((num(s2_61010) * num(x_61008)) * 0.05)), Value((num(L5_61006) * 0.42))}), listed({Value(((num(s2_61010) * num(x_61008)) * 0.46)), Value((num(L5_61006) * 0.36))}), listed({Value(((num(s2_61010) * num(x_61008)) * 0.4)), Value((num(L5_61006) * 0.56))}), listed({Value(((num(s2_61010) * num(x_61008)) * 0.05)), Value((num(L5_61006) * 0.6))})}), made(SHAPE(1498), {Value(1.0), Value(2.0), Value(2.2)})}; call(G.hole3_930, undefined, t139501, uint32_t(3)); });
}
(void)({ const Value t139502[] = {P15_61005, listed({listed({Value((num(x_61008) * 0.6)), Value((num(L5_61006) * 0.5))}), listed({Value((num(x_61008) * 0.8)), Value((num(L5_61006) * 0.42))}), listed({Value((num(x_61008) * 0.76)), Value((num(L5_61006) * 0.56))})}), made(SHAPE(1499), {Value(1.0), Value(0.3)})}; call(G.hole3_930, undefined, t139502, uint32_t(3)); });
return undefined;
}
// draw 35551
Value w9207(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61123 = c[0]; Value L5_61124 = c[1]; Value X_61125 = c[2]; 
double y_61126 = (num(L5_61124) - 4.0); double q2_61127 = (num(({ const Value t139780[] = {Value((y_61126 - 6.0))}; call(X_61125, undefined, t139780, uint32_t(1)); })) * 0.74);
(void)({ const Value t139781 = P15_61123; ({ const Value t139782[] = {glue({TX(89), ({ const Value t139783[] = {Value((-q2_61127))}; call(G.N3_922, undefined, t139783, uint32_t(1)); }), TX(1), ({ const Value t139784[] = {Value((y_61126 - 8.0))}; call(G.N3_922, undefined, t139784, uint32_t(1)); }), TX(90), ({ const Value t139785[] = {Value(((-q2_61127) * 0.5))}; call(G.N3_922, undefined, t139785, uint32_t(1)); }), TX(1), ({ const Value t139786[] = {Value((y_61126 + 0.6))}; call(G.N3_922, undefined, t139786, uint32_t(1)); }), TX(160), ({ const Value t139787[] = {Value((y_61126 + 1.0))}; call(G.N3_922, undefined, t139787, uint32_t(1)); }), TX(90), ({ const Value t139788[] = {Value((q2_61127 * 0.5))}; call(G.N3_922, undefined, t139788, uint32_t(1)); }), TX(1), ({ const Value t139789[] = {Value((y_61126 + 0.6))}; call(G.N3_922, undefined, t139789, uint32_t(1)); }), TX(67), ({ const Value t139790[] = {Value(q2_61127)}; call(G.N3_922, undefined, t139790, uint32_t(1)); }), TX(1), ({ const Value t139791[] = {Value((y_61126 - 8.0))}; call(G.N3_922, undefined, t139791, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.85)}; invoke(t139781, NM(117), SITE(84243), t139782, uint32_t(4)); }); });
(void)({ const Value t139792[] = {P15_61123, Value(26.0), Value(3.0)}; call(G.jets_934, undefined, t139792, uint32_t(3)); });
return undefined;
}
// far 36625
Value w9320(const Call& c) { (void)c;     Value v_61591 = c[0]; Value t141330 = c[1]; if (t141330.undef()) t141330 = Value(0.0); Value x_61592 = t141330; 
return made(SHAPE(1505), {listed({add(Value(71.0), x_61592), v_61591}), listed({add(Value(98.0), x_61592), Value(24.0)}), listed({Value(7.0), Value(9.0)}), listed({add(Value(82.0), x_61592), Value((num(v_61591) - 0.8))}), Value((num(v_61591) - 1.6)), Value(128.0)});
}
// edge8 37488
Value w9361(const Call& c) { (void)c;     const Value t142224 = c[0]; needObject(t142224); const Value t142225 = listOf(get(t142224, NM(191), SITE(85432))); Value a2_61748 = element(t142225, 0.0); Value b_61749 = element(t142225, 1.0); const Value t142226 = listOf(get(t142224, NM(13), SITE(85433))); Value c2_61750 = element(t142226, 0.0); Value d_61751 = element(t142226, 1.0); Value y_61752 = c[1]; 
return add(a2_61748, Value(({ double t142228 = ({ double t142227 = (num(c2_61750) - num(a2_61748)); (t142227 * (num(y_61752) - num(b_61749))); }); (t142228 / (num(d_61751) - num(b_61749))); })));
}
// stall 39526
Value w9489(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62338 = c[0]; Value i_62339 = c[1]; Value T6_62340 = c[2]; 
const Value t143391 = T6_62340; needObject(t143391); Value r4_62341 = get(t143391, NM(61), SITE(86327)); Value m3_62342 = get(T6_62340, NM(302), SITE(86328)); Value P15_62343 = ({ const Value t143392[] = {K2_62338, get(T6_62340, NM(481), SITE(86329)), add(get(T6_62340, NM(8), SITE(86330)), Value(1.0)), m3_62342, get(T6_62340, NM(49), SITE(86331))}; call(G.pen_1102, undefined, t143392, uint32_t(5)); }); Value wood5_62344 = ({ const Value t143393 = T6_62340; ({ const Value t143394[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t143393, NM(484), SITE(86332), t143394, uint32_t(1)); }); }); double w_62345 = (17.0 + (5.0 * num(({ const Value t143395[] = {Value(1.0)}; call(r4_62341, undefined, t143395, uint32_t(1)); }))));
(void)({ Value t143397 = get(K2_62338, NM(186), SITE(86333)); ({ const double t143396 = (less(m3_62342, Value(2.5), 1) ? 1.0 : 0.8); set(t143397, NM(290), Value(t143396), SITE(86334)); t143396; }); });
(void)({ const Value t143398 = P15_62343; ({ const Value t143399[] = {Value(0.0), Value((-0.3)), Value(w_62345), Value(2.2), wood5_62344}; invoke(t143398, NM(488), SITE(86335), t143399, uint32_t(5)); }); });
if (less(m3_62342, Value(2.0), 1)) {
{
Value l_62346 = Value(array());
{ double a2_62347 = 0.8;
for (; (a2_62347 < w_62345); (void)(a2_62347 = (a2_62347 + 0.8))) {
(void)({ const Value t143401 = l_62346; ({ const Value t143402[] = {listed({listed({Value(a2_62347), Value(0.0)}), listed({Value(a2_62347), Value(1.7)})})}; invoke(t143401, NM(2), SITE(86336), t143402, uint32_t(1)); }); });
} }
(void)({ const Value t143403 = P15_62343; ({ const Value t143404[] = {l_62346, ({ const Value t143405 = K2_62338; ({ const Value t143406[] = {G.BLACK5_1100, Value(0.22)}; invoke(t143405, NM(479), SITE(86337), t143406, uint32_t(2)); }); }), Value(0.6)}; invoke(t143403, NM(210), SITE(86338), t143404, uint32_t(3)); }); });
}
}
(void)({ const Value t143407 = P15_62343; ({ const Value t143408[] = {Value((w_62345 * 0.42)), Value((-0.2)), Value(3.0), Value(2.1), ({ const Value t143409 = T6_62340; ({ const Value t143410[] = {listed({Value(44.0), Value(36.0), Value(32.0)})}; invoke(t143409, NM(484), SITE(86339), t143410, uint32_t(1)); }); })}; invoke(t143407, NM(488), SITE(86340), t143408, uint32_t(5)); }); });
(void)({ const Value t143411[] = {K2_62338, P15_62343, Value((-0.8)), Value((w_62345 + 1.6)), Value(1.3), Value(7.4), Value(3.6), (less(get(K2_62338, NM(559), SITE(86343)), Value(0.4), 1) ? ({ const Value t143412 = T6_62340; ({ const Value t143413[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t143412, NM(484), SITE(86341), t143413, uint32_t(1)); }); }) : ({ const Value t143414 = T6_62340; ({ const Value t143415[] = {listed({Value(126.0), Value(110.0), Value(86.0)})}; invoke(t143414, NM(484), SITE(86342), t143415, uint32_t(1)); }); })), Value(0.0)}; call(G.longRoof_1104, undefined, t143411, uint32_t(9)); });
(void)({ const Value t143416 = P15_62343; ({ const Value t143417[] = {listed({listed({Value(2.6), Value(7.2)}), listed({Value(2.4), Value(7.9)}), listed({Value((w_62345 - 2.4)), Value(7.9)}), listed({Value((w_62345 - 2.6)), Value(7.2)})}), ({ const Value t143418 = T6_62340; ({ const Value t143419[] = {listed({Value(94.0), Value(74.0), Value(72.0)})}; invoke(t143418, NM(484), SITE(86344), t143419, uint32_t(1)); }); })}; invoke(t143416, NM(487), SITE(86345), t143417, uint32_t(2)); }); });
if (less(({ const Value t143420[] = {Value(2.0)}; call(r4_62341, undefined, t143420, uint32_t(1)); }), Value(0.7), 0)) {
{ double e_62348 = 0.0;
for (; (e_62348 < 9.0); (e_62348 = (e_62348 + 1.0))) {
(void)({ const Value t143422 = P15_62343; ({ const Value t143423[] = {listed({listed({listed({Value(((w_62345 + 2.0) + (e_62348 * 1.8))), Value(0.0)}), listed({Value(((w_62345 + 2.0) + (e_62348 * 1.8))), Value(1.1)})})}), get(T6_62340, NM(49), SITE(86346)), Value(0.9)}; invoke(t143422, NM(210), SITE(86347), t143423, uint32_t(3)); }); });
} }
}
return undefined;
}
// archbridge 40550
Value w9594(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62881 = c[0]; Value i_62882 = c[1]; Value T6_62883 = c[2]; 
Value R6_62884 = ({ const Value t144709[] = {K2_62881}; call(G.wet_1163, undefined, t144709, uint32_t(1)); });
if ((!truthy(R6_62884) || ({ Value t144712 = ({ const Value t144710 = get(K2_62881, NM(104), SITE(87161)); ({ const Value t144711[] = {get(i_62882, NM(103), SITE(87162)), Value(150.0)}; invoke(t144710, NM(81), SITE(87163), t144711, uint32_t(2)); }); }); less(t144712, get(R6_62884, NM(677), SITE(87164)), 1); }))) {
return undefined;
}
const Value t144713 = K2_62881; needObject(t144713); Value c2_62885 = get(t144713, NM(186), SITE(87165)); Value L5_62886 = get(t144713, NM(207), SITE(87166)); Value B14_62887 = add(({ const Value t144714[] = {get(K2_62881, NM(515), SITE(87167)), get(i_62882, NM(103), SITE(87168))}; call(G.far3_1114, undefined, t144714, uint32_t(2)); }), Value(6.0)); double z0_62888 = 80.0; double wide4_62889 = 24.0; Value H7_62890 = add(get(R6_62884, NM(677), SITE(87169)), Value(12.0)); Value mat5_62891 = ({ const Value t144715[] = {K2_62881, Value(130.0)}; call(G.matAt_1150, undefined, t144715, uint32_t(2)); }); Value steel_62892 = ({ const Value t144716[] = {listed({Value(92.0), Value(124.0), Value(112.0)})}; call(mat5_62891, undefined, t144716, uint32_t(1)); }); Value dark5_62893 = ({ const Value t144717[] = {listed({Value(70.0), Value(96.0), Value(88.0)})}; call(mat5_62891, undefined, t144717, uint32_t(1)); }); Value stone3_62894 = ({ const Value t144718[] = {listed({Value(164.0), Value(152.0), Value(134.0)})}; call(mat5_62891, undefined, t144718, uint32_t(1)); }); Value deckq_62895 = ({ const Value t144719[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(mat5_62891, undefined, t144719, uint32_t(1)); }); double x02_62898 = (num(get(i_62882, NM(103), SITE(87170))) - (wide4_62889 / 2.0)); Value x12_62899 = add(get(i_62882, NM(103), SITE(87171)), Value((wide4_62889 / 2.0)));
if ((({ double t144721 = ({ Value t144720 = element(f9595(x12_62899, H7_62890, Value(z0_62888), K2_62881), 0.0); Jmax(num(t144720), num(element(f9595(x12_62899, H7_62890, B14_62887, K2_62881), 0.0))); }); (t144721 < (num(get(get(K2_62881, NM(488), SITE(87172)), NM(7), SITE(87173))) - 60.0)); }) || ({ double t144723 = ({ Value t144722 = element(f9595(Value(x02_62898), H7_62890, Value(z0_62888), K2_62881), 0.0); Jmin(num(t144722), num(element(f9595(Value(x02_62898), H7_62890, B14_62887, K2_62881), 0.0))); }); less(Value(t144723), add(get(K2_62881, NM(526), SITE(87174)), Value(60.0)), 1); }))) {
return undefined;
}
Value cut3_62900 = listed({Value(0.0), Value(0.29), Value(0.71), Value(1.0)}); double N8_62902 = 14.0;
Value near__62904 = (({ Value t144728 = ({ const Value t144724 = K2_62881; ({ const Value t144725[] = {get(i_62882, NM(103), SITE(87175)), Value(130.0)}; invoke(t144724, NM(523), SITE(87176), t144725, uint32_t(2)); }); }); less(t144728, ({ const Value t144726 = K2_62881; ({ const Value t144727[] = {get(K2_62881, NM(103), SITE(87177)), Value(130.0)}; invoke(t144726, NM(523), SITE(87178), t144727, uint32_t(2)); }); }), 1); }) ? Value(x02_62898) : x12_62899); Value far_2_62905 = (equal(near__62904, Value(x02_62898)) ? x12_62899 : Value(x02_62898));
for (Walk t144729(listed({element(cut3_62900, 2.0), element(cut3_62900, 1.0)})); t144729.next();) { Value u_62932 = t144729.now();
{
Value z_62933 = f9598(u_62932, z0_62888, B14_62887);
(void)f9596(listed({({ double t144730 = (num(get(R6_62884, NM(677), SITE(87179))) - 1.0); f9595(Value((x02_62898 - 2.0)), Value(t144730), add(z_62933, Value(4.0)), K2_62881); }), ({ double t144731 = (num(H7_62890) - 2.0); f9595(Value((x02_62898 - 2.0)), Value(t144731), add(z_62933, Value(4.0)), K2_62881); }), ({ Value t144732 = add(x12_62899, Value(2.0)); double t144733 = (num(H7_62890) - 2.0); f9595(t144732, Value(t144733), add(z_62933, Value(4.0)), K2_62881); }), ({ Value t144734 = add(x12_62899, Value(2.0)); double t144735 = (num(get(R6_62884, NM(677), SITE(87180))) - 1.0); f9595(t144734, Value(t144735), add(z_62933, Value(4.0)), K2_62881); })}), stone3_62894, undefined, c2_62885, K2_62881);
(void)({ Value t144741 = listed({({ double t144736 = (num(get(R6_62884, NM(677), SITE(87181))) - 1.0); f9595(near__62904, Value(t144736), Value((num(z_62933) - 4.0)), K2_62881); }), ({ double t144737 = (num(H7_62890) - 2.0); f9595(near__62904, Value(t144737), Value((num(z_62933) - 4.0)), K2_62881); }), ({ double t144738 = (num(H7_62890) - 2.0); f9595(near__62904, Value(t144738), add(z_62933, Value(4.0)), K2_62881); }), ({ double t144739 = (num(get(R6_62884, NM(677), SITE(87182))) - 1.0); f9595(near__62904, Value(t144739), add(z_62933, Value(4.0)), K2_62881); })}); f9596(t144741, ({ const Value t144740[] = {listed({Value(140.0), Value(128.0), Value(112.0)})}; call(mat5_62891, undefined, t144740, uint32_t(1)); }), undefined, c2_62885, K2_62881); });
(void)f9596(listed({({ double t144742 = (num(get(R6_62884, NM(677), SITE(87183))) - 1.0); f9595(Value((x02_62898 - 2.0)), Value(t144742), Value((num(z_62933) - 4.0)), K2_62881); }), ({ double t144743 = (num(H7_62890) - 2.0); f9595(Value((x02_62898 - 2.0)), Value(t144743), Value((num(z_62933) - 4.0)), K2_62881); }), ({ Value t144744 = add(x12_62899, Value(2.0)); double t144745 = (num(H7_62890) - 2.0); f9595(t144744, Value(t144745), Value((num(z_62933) - 4.0)), K2_62881); }), ({ Value t144746 = add(x12_62899, Value(2.0)); double t144747 = (num(get(R6_62884, NM(677), SITE(87184))) - 1.0); f9595(t144746, Value(t144747), Value((num(z_62933) - 4.0)), K2_62881); })}), stone3_62894, undefined, c2_62885, K2_62881);
}
}
(void)f9599(far_2_62905, dark5_62893, 1.0, cut3_62900, N8_62902, H7_62890, c2_62885, z0_62888, B14_62887, K2_62881);
(void)({ Value t144750 = listed({f9595(Value(x02_62898), Value((num(H7_62890) - 2.0)), Value(z0_62888), K2_62881), f9595(Value(x02_62898), Value((num(H7_62890) - 2.0)), B14_62887, K2_62881), f9595(x12_62899, Value((num(H7_62890) - 2.0)), B14_62887, K2_62881), f9595(x12_62899, Value((num(H7_62890) - 2.0)), Value(z0_62888), K2_62881)}); f9596(t144750, ({ const Value t144748 = K2_62881; ({ const Value t144749[] = {G.BLACK3_1032, Value(0.35)}; invoke(t144748, NM(479), SITE(87185), t144749, uint32_t(2)); }); }), Value(false), c2_62885, K2_62881); });
(void)f9596(listed({f9595(near__62904, Value((num(H7_62890) - 2.2)), Value(z0_62888), K2_62881), f9595(near__62904, Value((num(H7_62890) - 2.2)), B14_62887, K2_62881), f9595(near__62904, H7_62890, B14_62887, K2_62881), f9595(near__62904, H7_62890, Value(z0_62888), K2_62881)}), deckq_62895, undefined, c2_62885, K2_62881);
{
double len3_62934 = 70.0; double way4_62935 = ((num(B14_62887) - z0_62888) + (len3_62934 * 2.0)); double t_62936 = Jmod(num(({ double t144751 = (num(get(K2_62881, NM(507), SITE(87186))) * 9.0); add(Value(t144751), get(i_62882, NM(516), SITE(87187))); })), (way4_62935 * 2.0)); double dir_62937 = ((t_62936 < way4_62935) ? 1.0 : (-1.0)); double a2_62938 = ((dir_62937 > 0.0) ? ((z0_62888 - len3_62934) + t_62936) : (num(add(B14_62887, Value(len3_62934))) - (t_62936 - way4_62935))); Value za_62939 = ({ const Value t144752[] = {Value(a2_62938), Value(z0_62888), B14_62887}; call(G.clamp4_264, undefined, t144752, uint32_t(3)); }); Value zb_62940 = ({ const Value t144753[] = {Value((a2_62938 + len3_62934)), Value(z0_62888), B14_62887}; call(G.clamp4_264, undefined, t144753, uint32_t(3)); }); Value X_62941 = get(i_62882, NM(103), SITE(87188));
if (((num(zb_62940) - num(za_62939)) > 2.0)) {
{
(void)({ Value t144755 = listed({f9595(X_62941, H7_62890, za_62939, K2_62881), f9595(X_62941, add(H7_62890, Value(3.7)), za_62939, K2_62881), f9595(X_62941, add(H7_62890, Value(3.7)), zb_62940, K2_62881), f9595(X_62941, H7_62890, zb_62940, K2_62881)}); f9596(t144755, ({ const Value t144754[] = {listed({Value(196.0), Value(52.0), Value(46.0)})}; call(mat5_62891, undefined, t144754, uint32_t(1)); }), undefined, c2_62885, K2_62881); });
Value w_62942 = Value(array());
{ Value z_62943 = add(za_62939, Value(3.0));
for (; ({ Value t144757 = z_62943; less(t144757, Value((num(zb_62940) - 3.0)), 0); }); (void)(z_62943 = add(z_62943, Value(6.0)))) {
(void)({ const Value t144758 = w_62942; ({ const Value t144759[] = {listed({({ Value t144760 = add(H7_62890, Value(1.7)); f9595(X_62941, t144760, z_62943, K2_62881); }), ({ Value t144761 = add(H7_62890, Value(2.9)); f9595(X_62941, t144761, z_62943, K2_62881); }), ({ Value t144762 = add(H7_62890, Value(2.9)); f9595(X_62941, t144762, add(z_62943, Value(4.0)), K2_62881); }), ({ Value t144763 = add(H7_62890, Value(1.7)); f9595(X_62941, t144763, add(z_62943, Value(4.0)), K2_62881); })})}; invoke(t144758, NM(2), SITE(87189), t144759, uint32_t(1)); }); });
} }
for (Walk t144764(w_62942); t144764.next();) { Value q2_62944 = t144764.now();
(void)f9596(q2_62944, ({ const Value t144765 = K2_62881; ({ const Value t144766[] = {({ const Value t144767 = K2_62881; ({ const Value t144768[] = {({ const Value t144769 = L5_62886; ({ const Value t144770[] = {listed({Value(60.0), Value(70.0), Value(80.0)})}; invoke(t144769, NM(193), SITE(87190), t144770, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t144771 = L5_62886; ({ const Value t144772[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t144771, NM(220), SITE(87191), t144772, uint32_t(4)); }); }))))}; invoke(t144767, NM(480), SITE(87192), t144768, uint32_t(3)); }); })}; invoke(t144765, NM(479), SITE(87193), t144766, uint32_t(1)); }); }), Value(false), c2_62885, K2_62881);
}
}
}
}
(void)f9599(near__62904, steel_62892, 1.4, cut3_62900, N8_62902, H7_62890, c2_62885, z0_62888, B14_62887, K2_62881);
if (less(get(L5_62886, NM(65), SITE(87194)), Value(0.02), 1)) {
{ double e_62945 = 0.0;
for (; (e_62945 <= 24.0); (e_62945 = (e_62945 + 1.0))) {
{
Value z_62946 = f9598(Value((e_62945 / 24.0)), z0_62888, B14_62887); const Value t144774 = listOf(f9595(near__62904, add(H7_62890, Value(1.4)), z_62946, K2_62881)); Value x_62947 = element(t144774, 0.0); Value y_62948 = element(t144774, 1.0); Value r4_62949 = ({ const Value t144775[] = {Value(((70.0 / num(z_62946)) * 2.2)), Value(1.0), Value(2.6)}; call(G.clamp4_264, undefined, t144775, uint32_t(3)); });
(void)({ const Value t144780 = ({ const Value t144776 = K2_62881; ({ const Value t144777[] = {listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.9 * num(({ const Value t144778 = L5_62886; ({ const Value t144779[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t144778, NM(220), SITE(87195), t144779, uint32_t(4)); }); }))))}; invoke(t144776, NM(479), SITE(87196), t144777, uint32_t(2)); }); }); set(c2_62885, NM(27), t144780, SITE(87197)); t144780; });
(void)({ const Value t144781 = c2_62885; ({ const Value t144782[] = {Value((num(x_62947) - (num(r4_62949) / 2.0))), Value((num(y_62948) - (num(r4_62949) / 2.0))), r4_62949, r4_62949}; invoke(t144781, NM(46), SITE(87198), t144782, uint32_t(4)); }); });
}
} }
}
double zr_62906 = (z0_62888 - 3.0);
(void)({ Value t144784 = listed({f9595(Value(x02_62898), H7_62890, Value(zr_62906), K2_62881), f9595(Value((x02_62898 - 96.0)), add(get(R6_62884, NM(677), SITE(87199)), Value(4.0)), Value(zr_62906), K2_62881), f9595(Value((x02_62898 - 96.0)), Value((num(get(R6_62884, NM(677), SITE(87200))) - 1.0)), Value(zr_62906), K2_62881), f9595(Value(x02_62898), Value((num(get(R6_62884, NM(677), SITE(87201))) - 1.0)), Value(zr_62906), K2_62881)}); f9596(t144784, ({ const Value t144783[] = {listed({Value(156.0), Value(146.0), Value(130.0)})}; call(mat5_62891, undefined, t144783, uint32_t(1)); }), undefined, c2_62885, K2_62881); });
for (Walk t144785(listed({x12_62899, Value(x02_62898)})); t144785.next();) { Value X_62950 = t144785.now();
{
Value P15_62951 = f419(K2_62881, made(SHAPE(76), {({ const Value t144786 = K2_62881; ({ const Value t144787[] = {X_62950, Value((z0_62888 - 2.0))}; invoke(t144786, NM(523), SITE(87202), t144787, uint32_t(2)); }); }), ({ const Value t144788 = K2_62881; ({ const Value t144789[] = {H7_62890, Value((z0_62888 - 2.0))}; invoke(t144788, NM(524), SITE(87203), t144789, uint32_t(2)); }); }), Value(({ Value t144790 = get(K2_62881, NM(116), SITE(87204)); (num(t144790) / num(add(Value((z0_62888 - 2.0)), get(K2_62881, NM(517), SITE(87205))))); })), mat5_62891, ({ const Value t144791 = K2_62881; ({ const Value t144792[] = {get(K2_62881, NM(49), SITE(87206)), Value(0.6)}; invoke(t144791, NM(479), SITE(87207), t144792, uint32_t(2)); }); }), get(T6_62883, NM(61), SITE(87208))}), undefined);
(void)({ const Value t144793 = P15_62951; ({ const Value t144794[] = {Value((-3.0)), Value((-16.0)), Value(6.0), Value(25.0), listed({Value(172.0), Value(160.0), Value(142.0)})}; invoke(t144793, NM(488), SITE(87209), t144794, uint32_t(5)); }); });
(void)({ const Value t144795 = P15_62951; ({ const Value t144796[] = {listed({listed({Value((-3.6)), Value(9.0)}), listed({Value((-2.0)), Value(12.4)}), listed({Value(2.0), Value(12.4)}), listed({Value(3.6), Value(9.0)})}), ({ const Value t144797 = P15_62951; ({ const Value t144798[] = {listed({Value(96.0), Value(104.0), Value(104.0)})}; invoke(t144797, NM(491), SITE(87210), t144798, uint32_t(1)); }); })}; invoke(t144795, NM(487), SITE(87211), t144796, uint32_t(2)); }); });
(void)({ const Value t144799 = P15_62951; ({ const Value t144800[] = {Value((-1.4)), Value(2.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(2.8), Value(4.6), Value(double(i32(num(get(i_62882, NM(516), SITE(87212)))) & i32(511.0))), made(SHAPE(511), {Value(1.0), Value(0.3)})}; invoke(t144799, NM(495), SITE(87213), t144800, uint32_t(10)); }); });
}
}
{
Value l_62952 = Value(array());
{ double e_62953 = 0.0;
for (; (e_62953 < 7.0); (e_62953 = (e_62953 + 1.0))) {
{
double a2_62954 = ((x02_62898 - 12.0) - (e_62953 * 11.0)); double h4_62955 = (num(({ const Value t144802[] = {H7_62890, add(get(R6_62884, NM(677), SITE(87214)), Value(4.0)), Value((((e_62953 * 11.0) + 9.0) / 93.0))}; call(G.mix3_265, undefined, t144802, uint32_t(3)); })) - 2.4); Value f0_62956 = ({ const Value t144803 = get(K2_62881, NM(104), SITE(87215)); ({ const Value t144804[] = {Value(a2_62954), Value(zr_62906)}; invoke(t144803, NM(81), SITE(87216), t144804, uint32_t(2)); }); });
if (((h4_62955 - num(f0_62956)) > 2.6)) {
(void)({ const Value t144805 = l_62952; ({ const Value t144806[] = {listed({Value(a2_62954), f0_62956, Value(h4_62955)})}; invoke(t144805, NM(2), SITE(87217), t144806, uint32_t(1)); }); });
}
}
} }
for (Walk t144807(l_62952); t144807.next();) { const Value t144808 = listOf(t144807.now()); Value a2_62957 = element(t144808, 0.0); Value f0_62958 = element(t144808, 1.0); Value h4_62959 = element(t144808, 2.0);
{
(void)({ const Value t144809 = c2_62885; invoke(t144809, NM(119), SITE(87218), nullptr, uint32_t(0)); });
(void)({ const Value t144810 = c2_62885; ({ Arr* t144811 = array(1); spread(t144811, f9595(Value((num(a2_62957) - 3.4)), f0_62958, Value(zr_62906), K2_62881)); const Value t144811r = invoke(t144810, NM(326), SITE(87219), t144811->a, uint32_t(t144811->n)); keep(t144811); t144811r; }); });
(void)({ const Value t144812 = c2_62885; ({ Arr* t144813 = array(1); spread(t144813, ({ double t144814 = (num(a2_62957) - 3.4); f9595(Value(t144814), Value((num(add(f0_62958, h4_62959)) / 2.0)), Value(zr_62906), K2_62881); })); const Value t144813r = invoke(t144812, NM(276), SITE(87220), t144813->a, uint32_t(t144813->n)); keep(t144813); t144813r; }); });
(void)({ const Value t144815 = c2_62885; ({ Arr* t144816 = array(2); spread(t144816, f9595(Value((num(a2_62957) - 3.0)), h4_62959, Value(zr_62906), K2_62881)); spread(t144816, f9595(a2_62957, h4_62959, Value(zr_62906), K2_62881)); const Value t144816r = invoke(t144815, NM(327), SITE(87221), t144816->a, uint32_t(t144816->n)); keep(t144816); t144816r; }); });
(void)({ const Value t144817 = c2_62885; ({ Arr* t144818 = array(2); spread(t144818, f9595(add(a2_62957, Value(3.0)), h4_62959, Value(zr_62906), K2_62881)); spread(t144818, ({ Value t144819 = add(a2_62957, Value(3.4)); f9595(t144819, Value((num(add(f0_62958, h4_62959)) / 2.0)), Value(zr_62906), K2_62881); })); const Value t144818r = invoke(t144817, NM(327), SITE(87222), t144818->a, uint32_t(t144818->n)); keep(t144818); t144818r; }); });
(void)({ const Value t144820 = c2_62885; ({ Arr* t144821 = array(1); spread(t144821, f9595(add(a2_62957, Value(3.4)), f0_62958, Value(zr_62906), K2_62881)); const Value t144821r = invoke(t144820, NM(276), SITE(87223), t144821->a, uint32_t(t144821->n)); keep(t144821); t144821r; }); });
(void)({ const Value t144822 = c2_62885; invoke(t144822, NM(277), SITE(87224), nullptr, uint32_t(0)); });
(void)({ const Value t144824 = ({ const Value t144823[] = {listed({Value(74.0), Value(70.0), Value(68.0)})}; call(mat5_62891, undefined, t144823, uint32_t(1)); }); set(c2_62885, NM(27), t144824, SITE(87225)); t144824; });
(void)({ const Value t144825 = c2_62885; invoke(t144825, NM(204), SITE(87226), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// shopstreet 40668
Value w9601(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62978 = c[0]; Value i_62979 = c[1]; Value T6_62980 = c[2]; 
Value P15_62981 = f419(K2_62978, T6_62980, undefined); const Value t144934 = K2_62978; needObject(t144934); Value c2_62982 = get(t144934, NM(186), SITE(87296)); Value L5_62983 = get(t144934, NM(207), SITE(87297)); double W9_62984 = 8.4; double D11_62985 = 13.0;
(void)({ const Value t144935 = P15_62981; ({ const Value t144936[] = {listed({listed({Value((-W9_62984)), Value(0.0)}), f9603(Value((-W9_62984)), 0.0, Value(f9602(Value(D11_62985)))), f9603(Value(W9_62984), 0.0, Value(f9602(Value(D11_62985)))), listed({Value(W9_62984), Value(0.0)})}), listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t144935, NM(487), SITE(87298), t144936, uint32_t(2)); }); });
{
double u_62994 = f9602(Value(D11_62985)); const Value t144937 = listOf(f9603(Value((-W9_62984)), 0.0, Value(u_62994))); Value a2_62995 = element(t144937, 0.0); Value b_62996 = element(t144937, 1.0); const Value t144938 = listOf(f9603(Value(W9_62984), 0.0, Value(u_62994))); Value d_62997 = element(t144938, 0.0);
(void)({ const Value t144939 = P15_62981; ({ const Value t144940[] = {listed({listed({a2_62995, b_62996}), listed({a2_62995, add(b_62996, Value(4.0))}), listed({d_62997, add(b_62996, Value(4.0))}), listed({d_62997, b_62996})}), ({ const Value t144941 = K2_62978; ({ const Value t144942[] = {get(get(K2_62978, NM(207), SITE(87299)), NM(506), SITE(87300))}; invoke(t144941, NM(479), SITE(87301), t144942, uint32_t(1)); }); })}; invoke(t144939, NM(487), SITE(87302), t144940, uint32_t(2)); }); });
(void)({ const Value t144943 = P15_62981; ({ const Value t144944[] = {listed({listed({Value((-0.7)), b_62996}), listed({Value((-0.7)), Value(5.6)}), listed({Value(0.05), Value(6.9)}), listed({Value(0.8), Value(5.6)}), listed({Value(0.8), b_62996})}), ({ const Value t144945[] = {Value(0.86)}; call(G.stone_1157, undefined, t144945, uint32_t(1)); })}; invoke(t144943, NM(487), SITE(87303), t144944, uint32_t(2)); }); });
(void)({ const Value t144946 = P15_62981; ({ const Value t144947[] = {Value((-0.35)), b_62996, Value(0.8), Value(1.5), listed({Value(74.0), Value(70.0), Value(68.0)}), Value(false)}; invoke(t144946, NM(488), SITE(87304), t144947, uint32_t(6)); }); });
for (Walk t144948(listed({Value((-1.35)), Value(0.55)})); t144948.next();) { Value q2_62998 = t144948.now();
{
(void)({ const Value t144949 = P15_62981; ({ const Value t144950[] = {q2_62998, b_62996, Value(0.9), Value((6.2 - num(b_62996))), ({ const Value t144951[] = {Value(0.94)}; call(G.stone_1157, undefined, t144951, uint32_t(1)); })}; invoke(t144949, NM(488), SITE(87305), t144950, uint32_t(5)); }); });
(void)({ const Value t144952 = P15_62981; ({ const Value t144953[] = {add(q2_62998, Value(0.2)), Value(3.6), Value(0.5), Value(1.9), listed({Value(74.0), Value(76.0), Value(82.0)}), Value(false)}; invoke(t144952, NM(488), SITE(87306), t144953, uint32_t(6)); }); });
(void)({ const Value t144954 = P15_62981; ({ const Value t144955[] = {listed({listed({q2_62998, Value(6.2)}), listed({add(q2_62998, Value(0.45)), Value(9.4)}), listed({add(q2_62998, Value(0.9)), Value(6.2)})}), ({ const Value t144956[] = {Value(0.8)}; call(G.stone_1157, undefined, t144956, uint32_t(1)); })}; invoke(t144954, NM(487), SITE(87307), t144955, uint32_t(2)); }); });
}
}
}
{ double e_62999 = (D11_62985 - 1.0);
for (; (e_62999 >= 0.0); (e_62999 = (e_62999 - 1.0))) {
for (Walk t144958(listed({Value((-1.0)), Value(1.0)})); t144958.next();) { Value d_63000 = t144958.now();
{
double u0_63001 = f9602(Value(e_62999)); double u1_63002 = f9602(Value((e_62999 + 1.0))); double h4_63003 = (12.0 + (5.0 * num(({ const Value t144959[] = {get(i_62979, NM(516), SITE(87308)), Value(e_62999), add(d_63000, Value(2.0))}; call(G.hash_268, undefined, t144959, uint32_t(3)); })))); Value q2_63004 = ({ Value t144961 = G.TINTS_1158; element(t144961, double(i32((num(({ const Value t144960[] = {get(i_62979, NM(516), SITE(87309)), Value(e_62999), add(d_63000, Value(5.0))}; call(G.hash_268, undefined, t144960, uint32_t(3)); })) * 9.0)) | i32(0.0))); }); Value A3_63005 = f9603(Value((num(d_63000) * W9_62984)), 0.0, Value(u0_63001)); Value B14_63006 = f9603(Value((num(d_63000) * W9_62984)), h4_63003, Value(u0_63001)); Value C7_63007 = f9603(Value((num(d_63000) * W9_62984)), h4_63003, Value(u1_63002)); Value E2_63008 = f9603(Value((num(d_63000) * W9_62984)), 0.0, Value(u1_63002));
(void)({ const Value t144962 = P15_62981; ({ const Value t144963[] = {listed({A3_63005, B14_63006, C7_63007, E2_63008}), q2_63004}; invoke(t144962, NM(487), SITE(87310), t144963, uint32_t(2)); }); });
(void)({ const Value t144964 = P15_62981; ({ const Value t144965[] = {listed({A3_63005, B14_63006, C7_63007, E2_63008}), Value((less(d_63000, Value(0.0), 0) ? 0.1 : 0.22))}; invoke(t144964, NM(215), SITE(87311), t144965, uint32_t(2)); }); });
Value s2_63009 = listed({({ double t144967 = (num(d_63000) * W9_62984); f9603(Value(t144967), 0.3, ({ const Value t144966[] = {Value(u0_63001), Value(u1_63002), Value(0.1)}; call(G.mix3_265, undefined, t144966, uint32_t(3)); })); }), ({ double t144969 = (num(d_63000) * W9_62984); f9603(Value(t144969), 3.2, ({ const Value t144968[] = {Value(u0_63001), Value(u1_63002), Value(0.1)}; call(G.mix3_265, undefined, t144968, uint32_t(3)); })); }), ({ double t144971 = (num(d_63000) * W9_62984); f9603(Value(t144971), 3.2, ({ const Value t144970[] = {Value(u0_63001), Value(u1_63002), Value(0.9)}; call(G.mix3_265, undefined, t144970, uint32_t(3)); })); }), ({ double t144973 = (num(d_63000) * W9_62984); f9603(Value(t144973), 0.3, ({ const Value t144972[] = {Value(u0_63001), Value(u1_63002), Value(0.9)}; call(G.mix3_265, undefined, t144972, uint32_t(3)); })); })});
(void)({ const Value t144974 = P15_62981; ({ const Value t144975[] = {s2_63009, ({ const Value t144976 = K2_62978; ({ const Value t144977[] = {({ const Value t144978 = K2_62978; ({ const Value t144979[] = {({ const Value t144980 = L5_62983; ({ const Value t144981[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t144980, NM(193), SITE(87312), t144981, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(({ double t144984 = (0.85 * num(({ const Value t144982 = L5_62983; ({ const Value t144983[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t144982, NM(220), SITE(87313), t144983, uint32_t(4)); }); }))); (t144984 * ((less(get(K2_62978, NM(633), SITE(87314)), Value(21.5), 1) || less(get(K2_62978, NM(633), SITE(87315)), Value(7.0), 0)) ? 0.5 : 1.0)); }))}; invoke(t144978, NM(480), SITE(87316), t144979, uint32_t(3)); }); })}; invoke(t144976, NM(479), SITE(87317), t144977, uint32_t(1)); }); }), Value((e_62999 < 4.0))}; invoke(t144974, NM(487), SITE(87318), t144975, uint32_t(3)); }); });
(void)({ const Value t144985 = P15_62981; ({ const Value t144986[] = {listed({({ double t144988 = (num(d_63000) * W9_62984); f9603(Value(t144988), 3.3, ({ const Value t144987[] = {Value(u0_63001), Value(u1_63002), Value(0.06)}; call(G.mix3_265, undefined, t144987, uint32_t(3)); })); }), ({ double t144990 = (num(d_63000) * W9_62984); f9603(Value(t144990), 4.0, ({ const Value t144989[] = {Value(u0_63001), Value(u1_63002), Value(0.06)}; call(G.mix3_265, undefined, t144989, uint32_t(3)); })); }), ({ double t144992 = (num(d_63000) * W9_62984); f9603(Value(t144992), 4.0, ({ const Value t144991[] = {Value(u0_63001), Value(u1_63002), Value(0.94)}; call(G.mix3_265, undefined, t144991, uint32_t(3)); })); }), ({ double t144994 = (num(d_63000) * W9_62984); f9603(Value(t144994), 3.3, ({ const Value t144993[] = {Value(u0_63001), Value(u1_63002), Value(0.94)}; call(G.mix3_265, undefined, t144993, uint32_t(3)); })); })}), ({ Value t144995 = listed({listed({Value(150.0), Value(58.0), Value(52.0)}), listed({Value(58.0), Value(92.0), Value(130.0)}), listed({Value(70.0), Value(110.0), Value(86.0)}), listed({Value(196.0), Value(154.0), Value(70.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t144995, Jmod(num(add(add(Value((e_62999 * 2.0)), d_63000), Value(7.0))), 5.0)); }), Value(false)}; invoke(t144985, NM(487), SITE(87319), t144986, uint32_t(3)); }); });
if ((e_62999 < 6.0)) {
{ double f3_63010 = 0.0;
for (; (f3_63010 < 3.0); (f3_63010 = (f3_63010 + 1.0))) {
{ double k_63011 = 0.0;
for (; (k_63011 < 2.0); (k_63011 = (k_63011 + 1.0))) {
{
Value g_63012 = ({ const Value t144998[] = {Value(u0_63001), Value(u1_63002), Value((0.2 + (k_63011 * 0.42)))}; call(G.mix3_265, undefined, t144998, uint32_t(3)); }); Value g2_63013 = ({ const Value t144999[] = {Value(u0_63001), Value(u1_63002), Value((0.4 + (k_63011 * 0.42)))}; call(G.mix3_265, undefined, t144999, uint32_t(3)); }); double y_63014 = (5.0 + (f3_63010 * 3.0));
if (((y_63014 + 1.8) > h4_63003)) {
continue;
}
(void)({ const Value t145000 = P15_62981; ({ const Value t145001[] = {listed({f9603(Value((num(d_63000) * W9_62984)), y_63014, g_63012), f9603(Value((num(d_63000) * W9_62984)), (y_63014 + 1.7), g_63012), f9603(Value((num(d_63000) * W9_62984)), (y_63014 + 1.7), g2_63013), f9603(Value((num(d_63000) * W9_62984)), y_63014, g2_63013)}), ({ const Value t145002 = K2_62978; ({ const Value t145003[] = {({ const Value t145004 = K2_62978; ({ const Value t145005[] = {({ const Value t145006 = L5_62983; ({ const Value t145007[] = {listed({Value(76.0), Value(88.0), Value(98.0)})}; invoke(t145006, NM(193), SITE(87320), t145007, uint32_t(1)); }); }), G.WARM3_1031, Value((0.85 * num(({ const Value t145008 = L5_62983; ({ const Value t145009[] = {({ const Value t145010[] = {get(i_62979, NM(516), SITE(87321)), Value(e_62999), Value(f3_63010)}; call(G.hash_268, undefined, t145010, uint32_t(3)); }), ({ const Value t145011[] = {get(i_62979, NM(516), SITE(87322)), Value(e_62999), Value((f3_63010 + 4.0))}; call(G.hash_268, undefined, t145011, uint32_t(3)); })}; invoke(t145008, NM(154), SITE(87323), t145009, uint32_t(2)); }); }))))}; invoke(t145004, NM(480), SITE(87324), t145005, uint32_t(3)); }); })}; invoke(t145002, NM(479), SITE(87325), t145003, uint32_t(1)); }); }), Value(false)}; invoke(t145000, NM(487), SITE(87326), t145001, uint32_t(3)); }); });
}
} }
} }
}
}
}
} }
Value doy_62988 = ({ const Value t145012[] = {K2_62978}; call(G.doyOf_1039, undefined, t145012, uint32_t(1)); }); bool xmas_62989 = (less(doy_62988, Value(328.0), 1) || less(doy_62988, Value(6.0), 0));
for (Walk t145013(listed({Value(6.0), Value(4.0), Value(2.4), Value(1.2)})); t145013.next();) { Value e_63015 = t145013.now();
{
double u_63016 = f9602(e_63015); Value l_63017 = Value(array());
{ double k_63018 = 0.0;
for (; (k_63018 <= 12.0); (k_63018 = (k_63018 + 1.0))) {
(void)({ const Value t145015 = l_63017; ({ const Value t145016[] = {({ double t145017 = ((-W9_62984) + (((2.0 * W9_62984) * k_63018) / 12.0)); f9603(Value(t145017), (8.6 - (1.4 * std::sin(((k_63018 / 12.0) * M_PI)))), Value(u_63016)); })}; invoke(t145015, NM(2), SITE(87327), t145016, uint32_t(1)); }); });
} }
(void)({ const Value t145018 = P15_62981; ({ const Value t145019[] = {listed({l_63017}), get(P15_62981, NM(190), SITE(87328)), Value(0.8)}; invoke(t145018, NM(210), SITE(87329), t145019, uint32_t(3)); }); });
if (xmas_62989) {
{ double k_63019 = 1.0;
for (; (k_63019 < 12.0); (k_63019 = (k_63019 + 1.0))) {
{
(void)({ const Value t145021 = P15_62981; ({ Arr* t145022 = array(4); spread(t145022, element(l_63017, k_63019)); t145022->push(Value(Jmax(1.2, ((0.3 * num(get(P15_62981, NM(302), SITE(87330)))) * (1.0 - u_63016))))); t145022->push(({ Value t145023 = listed({listed({Value(255.0), Value(214.0), Value(140.0)}), listed({Value(255.0), Value(236.0), Value(200.0)}), listed({Value(255.0), Value(190.0), Value(120.0)})}); element(t145023, Jmod(k_63019, 3.0)); })); t145022->push(Value(0.95)); const Value t145022r = invoke(t145021, NM(133), SITE(87331), t145022->a, uint32_t(t145022->n)); keep(t145022); t145022r; }); });
}
} }
}
}
}
if (less(get(get(K2_62978, NM(207), SITE(87332)), NM(577), SITE(87333)), Value((-12.0)), 1)) {
{ double e_63020 = 0.0;
for (; (e_63020 < 16.0); (e_63020 = (e_63020 + 1.0))) {
{
double u_63021 = f9602(Value(((6.4 * (1.0 - (e_63020 / 16.0))) + 0.1))); Value v_63022 = ({ const Value t145025[] = {K2_62978, Value(0.8), Value(0.3), ({ const Value t145026[] = {Value(e_63020), Value(4.0)}; call(G.hash_268, undefined, t145026, uint32_t(2)); })}; call(G.toFro_1038, undefined, t145025, uint32_t(4)); }); const Value t145029 = listOf(f9603(({ double t145028 = (((num(({ const Value t145027[] = {Value(e_63020), get(i_62979, NM(516), SITE(87334))}; call(G.hash_268, undefined, t145027, uint32_t(2)); })) - 0.5) * W9_62984) * 1.7); add(Value(t145028), get(v_63022, NM(7), SITE(87335))); }), 0.0, Value(u_63021))); Value x_63023 = element(t145029, 0.0); Value y_63024 = element(t145029, 1.0); double k_63025 = (1.0 - u_63021); const Value t145032 = listOf(listed({({ const Value t145030 = P15_62981; ({ const Value t145031[] = {x_63023}; invoke(t145030, NM(481), SITE(87336), t145031, uint32_t(1)); }); })})); Value X_63026 = element(t145032, 0.0); double h4_63027 = ((1.72 * k_63025) * num(get(P15_62981, NM(302), SITE(87337))));
for (Walk t145033(listed({Value((-1.0)), Value(1.0)})); t145033.next();) { Value q2_63028 = t145033.now();
{
(void)({ const Value t145034 = c2_62982; invoke(t145034, NM(119), SITE(87338), nullptr, uint32_t(0)); });
(void)({ const Value t145035 = c2_62982; ({ const Value t145036[] = {add(X_63026, Value(((num(q2_63028) * h4_63027) * 0.02))), Value((num(({ const Value t145037 = P15_62981; ({ const Value t145038[] = {y_63024}; invoke(t145037, NM(485), SITE(87339), t145038, uint32_t(1)); }); })) - (h4_63027 * 0.5)))}; invoke(t145035, NM(326), SITE(87340), t145036, uint32_t(2)); }); });
(void)({ const Value t145039 = c2_62982; ({ const Value t145040[] = {add(X_63026, Value(({ double t145042 = (num(q2_63028) * h4_63027); (t145042 * (0.05 + (0.05 * std::fabs(std::sin(({ double t145041 = (num(get(K2_62978, NM(507), SITE(87341))) * 2.6); (t145041 + e_63020); })))))); }))), ({ const Value t145043 = P15_62981; ({ const Value t145044[] = {y_63024}; invoke(t145043, NM(485), SITE(87342), t145044, uint32_t(1)); }); })}; invoke(t145039, NM(276), SITE(87343), t145040, uint32_t(2)); }); });
(void)({ const Value t145047 = ({ const Value t145045 = P15_62981; ({ const Value t145046[] = {listed({Value(58.0), Value(60.0), Value(68.0)})}; invoke(t145045, NM(178), SITE(87344), t145046, uint32_t(1)); }); }); set(c2_62982, NM(289), t145047, SITE(87345)); t145047; });
(void)({ const double t145048 = Jmax(0.8, (h4_63027 * 0.085)); set(c2_62982, NM(290), Value(t145048), SITE(87346)); t145048; });
(void)({ const Value t145049 = c2_62982; invoke(t145049, NM(291), SITE(87347), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t145050 = c2_62982; invoke(t145050, NM(119), SITE(87348), nullptr, uint32_t(0)); });
(void)({ const Value t145051 = c2_62982; ({ const Value t145052[] = {X_63026, Value((num(({ const Value t145053 = P15_62981; ({ const Value t145054[] = {y_63024}; invoke(t145053, NM(485), SITE(87349), t145054, uint32_t(1)); }); })) - (h4_63027 * 0.65))), Value((h4_63027 * 0.12)), Value((h4_63027 * 0.2)), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t145051, NM(324), SITE(87350), t145052, uint32_t(7)); }); });
(void)({ const Value t145058 = ({ const Value t145055 = P15_62981; ({ const Value t145056[] = {({ Value t145057 = listed({listed({Value(150.0), Value(60.0), Value(56.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(72.0), Value(74.0), Value(78.0)}), listed({Value(190.0), Value(176.0), Value(150.0)}), listed({Value(90.0), Value(116.0), Value(90.0)})}); element(t145057, Jmod(e_63020, 5.0)); })}; invoke(t145055, NM(178), SITE(87351), t145056, uint32_t(1)); }); }); set(c2_62982, NM(27), t145058, SITE(87352)); t145058; });
(void)({ const Value t145059 = c2_62982; invoke(t145059, NM(204), SITE(87353), nullptr, uint32_t(0)); });
(void)({ const Value t145060 = c2_62982; invoke(t145060, NM(119), SITE(87354), nullptr, uint32_t(0)); });
(void)({ const Value t145061 = c2_62982; ({ const Value t145062[] = {X_63026, Value((num(({ const Value t145063 = P15_62981; ({ const Value t145064[] = {y_63024}; invoke(t145063, NM(485), SITE(87355), t145064, uint32_t(1)); }); })) - (h4_63027 * 0.92))), Value((h4_63027 * 0.085)), Value(0.0), Value(G.TAU7_1029)}; invoke(t145061, NM(275), SITE(87356), t145062, uint32_t(5)); }); });
(void)({ const Value t145067 = ({ const Value t145065 = P15_62981; ({ const Value t145066[] = {listed({Value(190.0), Value(156.0), Value(132.0)})}; invoke(t145065, NM(178), SITE(87357), t145066, uint32_t(1)); }); }); set(c2_62982, NM(27), t145067, SITE(87358)); t145067; });
(void)({ const Value t145068 = c2_62982; invoke(t145068, NM(204), SITE(87359), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t145069[] = {K2_62978, i_62979, Value((num(get(i_62979, NM(522), SITE(87360))) - 1.0)), listed({listed({Value((-5.6)), made(SHAPE(182), {TX(1077)})}), listed({Value((-1.0)), made(SHAPE(1524), {Value(1.0), Value((num(get(K2_62978, NM(507), SITE(87361))) * 5.0))})}), listed({Value(3.4), made(SHAPE(636), {TX(635)})}), listed({Value(6.0), made(SHAPE(273), {Value((-1.0))})})})}; call(G.people_1164, undefined, t145069, uint32_t(4)); });
(void)({ const Value t145070 = P15_62981; ({ const Value t145071[] = {Value(0.0), Value(2.0), Value(12.0), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.34)}; invoke(t145070, NM(498), SITE(87362), t145071, uint32_t(5)); }); });
for (Walk t145072(listed({Value((-1.0)), Value(1.0)})); t145072.next();) { Value d_63029 = t145072.now();
{
double a2_63030 = (less(d_63029, Value(0.0), 0) ? ((-W9_62984) - 15.0) : W9_62984);
(void)({ double t145073 = (16.5 + (2.0 * num(d_63029))); double t145074 = double(i32(num(add(get(i_62979, NM(516), SITE(87363)), d_63029))) & i32(1023.0)); f520(P15_62981, a2_63030, 15.0, t145073, t145074, get(P15_62981, NM(302), SITE(87364)), Value(true)); });
(void)({ const Value t145075 = P15_62981; ({ const Value t145076[] = {Value((a2_63030 + 0.5)), Value(0.2), Value(14.0), Value(3.0), ({ const Value t145077 = K2_62978; ({ const Value t145078[] = {({ const Value t145079 = K2_62978; ({ const Value t145080[] = {({ const Value t145081 = L5_62983; ({ const Value t145082[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t145081, NM(193), SITE(87365), t145082, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.85 * num(({ const Value t145083 = L5_62983; ({ const Value t145084[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145083, NM(220), SITE(87366), t145084, uint32_t(4)); }); }))))}; invoke(t145079, NM(480), SITE(87367), t145080, uint32_t(3)); }); })}; invoke(t145077, NM(479), SITE(87368), t145078, uint32_t(1)); }); })}; invoke(t145075, NM(488), SITE(87369), t145076, uint32_t(5)); }); });
(void)({ const Value t145085 = P15_62981; ({ const Value t145086[] = {Value(a2_63030), Value(3.1), Value(15.0), Value(1.3), (less(d_63029, Value(0.0), 0) ? listed({Value(70.0), Value(72.0), Value(78.0)}) : listed({Value(150.0), Value(58.0), Value(52.0)}))}; invoke(t145085, NM(488), SITE(87370), t145086, uint32_t(5)); }); });
(void)({ const Value t145087 = P15_62981; ({ const Value t145088[] = {(less(d_63029, Value(0.0), 0) ? TX(11612) : TX(11613)), Value((a2_63030 + 7.5)), Value(3.34), Value(1.12)}; invoke(t145087, NM(39), SITE(87371), t145088, uint32_t(4)); }); });
}
}
return undefined;
}
// peopleAt 40946
Value w9619(const Call& c) { Globals& G = *now_; (void)c;     Value w_63085 = c[0]; Value X_63086 = c[1]; 
return ({ const Value t145257[] = {get(get(w_63085, NM(104), SITE(87517)), NM(80), SITE(87518)), ({ const Value t145258[] = {w_63085, X_63086}; call(G.typeAt_1188, undefined, t145258, uint32_t(2)); })}; call(G.peopleOf_1184, undefined, t145257, uint32_t(2)); });
}
// function 41178
Value w9683(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t145451 = ({ const Value t145449 = G.FLYING_1227; ({ const Value t145450[] = {Value(7.2)}; invoke(t145449, NM(140), SITE(87629), t145450, uint32_t(1)); }); }); add(t145451, get(G.FLYING_1227, NM(174), SITE(87630))); });
}
// function 43682
Value w9882(const Call& c) { (void)c;   const Value a2_64347 = c.fn->held_()[0];  const Value t148924 = listOf(c[0]); Value x_64361 = element(t148924, 0.0); Value b_64362 = element(t148924, 1.0); 
return listed({add(a2_64347, Value(((num(x_64361) - num(a2_64347)) * 0.35))), b_64362});
}
// needle 44404
Value w9928(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64799 = c[0]; Value i_64800 = c[1]; Value T6_64801 = c[2]; 
double g_64802 = Jmax(1.3, (0.9 / num(get(T6_64801, NM(302), SITE(90818))))); Value P15_64803 = f419(K2_64799, T6_64801, made(SHAPE(965), {Value(g_64802)})); Value rock3_64804 = listed({Value(172.0), Value(150.0), Value(120.0)}); double n3_64805 = 5.0;
{ double e_64806 = 0.0;
for (; (e_64806 < n3_64805); (e_64806 = (e_64806 + 1.0))) {
{
double a2_64807 = ({ double t150190 = ((e_64806 - 2.0) * 27.0); (t150190 + (12.0 * num(({ const Value t150188 = T6_64801; ({ const Value t150189[] = {Value(1.0), Value(e_64806)}; invoke(t150188, NM(61), SITE(90819), t150189, uint32_t(2)); }); })))); }); double h4_64808 = (40.0 + ({ double t150193 = (42.0 * num(({ const Value t150191 = T6_64801; ({ const Value t150192[] = {Value(2.0), Value(e_64806)}; invoke(t150191, NM(61), SITE(90820), t150192, uint32_t(2)); }); }))); (t150193 * std::sin((((e_64806 + 0.7) / 5.4) * M_PI))); })); double w_64809 = (11.0 + (9.0 * num(({ const Value t150194 = T6_64801; ({ const Value t150195[] = {Value(3.0), Value(e_64806)}; invoke(t150194, NM(61), SITE(90821), t150195, uint32_t(2)); }); })))); Value l_64810 = listed({listed({Value((a2_64807 - (w_64809 * 0.8))), Value((-8.0))})});
{ double q2_64811 = 0.0;
for (; (q2_64811 <= 8.0); (q2_64811 = (q2_64811 + 1.0))) {
(void)({ const Value t150197 = l_64810; ({ const Value t150198[] = {listed({Value((a2_64807 - (w_64809 * ({ double t150201 = (0.5 - (0.16 * (q2_64811 / 8.0))); (t150201 + (0.12 * num(({ const Value t150199 = T6_64801; ({ const Value t150200[] = {Value((20.0 + q2_64811)), Value(e_64806)}; invoke(t150199, NM(61), SITE(90822), t150200, uint32_t(2)); }); })))); })))), Value(((h4_64808 * q2_64811) / 8.0))})}; invoke(t150197, NM(2), SITE(90823), t150198, uint32_t(1)); }); });
} }
{ double q2_64812 = 8.0;
for (; (q2_64812 >= 0.0); (q2_64812 = (q2_64812 - 1.0))) {
(void)({ const Value t150203 = l_64810; ({ const Value t150204[] = {listed({Value((a2_64807 + (w_64809 * ({ double t150207 = (0.46 - (0.12 * (q2_64812 / 8.0))); (t150207 + (0.14 * num(({ const Value t150205 = T6_64801; ({ const Value t150206[] = {Value((30.0 + q2_64812)), Value(e_64806)}; invoke(t150205, NM(61), SITE(90824), t150206, uint32_t(2)); }); })))); })))), Value(((h4_64808 * q2_64812) / 8.0))})}; invoke(t150203, NM(2), SITE(90825), t150204, uint32_t(1)); }); });
} }
(void)({ const Value t150208 = l_64810; ({ const Value t150209[] = {listed({Value((a2_64807 + (w_64809 * 0.8))), Value((-8.0))})}; invoke(t150208, NM(2), SITE(90826), t150209, uint32_t(1)); }); });
(void)({ const Value t150210 = P15_64803; ({ const Value t150211[] = {l_64810, rock3_64804}; invoke(t150210, NM(487), SITE(90827), t150211, uint32_t(2)); }); });
(void)({ const Value t150212 = P15_64803; ({ const Value t150213[] = {({ const Value t150216 = ({ const Value t150214 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t150215[] = {Value(function(w9929, "", 1, {Value(a2_64807), Value(w_64809), Value(h4_64808)}, 2))}; invoke(t150214, NM(16), SITE(90828), t150215, uint32_t(1)); }); }); ({ const Value t150217[] = {listed({listed({listed({Value((a2_64807 + (w_64809 * 0.08))), Value((h4_64808 * 0.95))}), listed({Value((a2_64807 + (w_64809 * 0.14))), Value((h4_64808 * 0.1))})})})}; invoke(t150216, NM(358), SITE(90829), t150217, uint32_t(1)); }); }), ({ const Value t150218 = K2_64799; ({ const Value t150219[] = {G.BLACK3_1032, Value(0.28)}; invoke(t150218, NM(479), SITE(90830), t150219, uint32_t(2)); }); }), Value(0.8)}; invoke(t150212, NM(210), SITE(90831), t150213, uint32_t(3)); }); });
(void)({ const Value t150220 = P15_64803; ({ const Value t150221[] = {listed({listed({Value((a2_64807 + (w_64809 * 0.12))), Value(h4_64808)}), listed({Value((a2_64807 + (w_64809 * 0.4))), Value(h4_64808)}), listed({Value((a2_64807 + (w_64809 * 0.5))), Value(0.0)}), listed({Value((a2_64807 + (w_64809 * 0.16))), Value(0.0)})}), Value(0.16)}; invoke(t150220, NM(215), SITE(90832), t150221, uint32_t(2)); }); });
if (((less(get(get(K2_64799, NM(207), SITE(90833)), NM(577), SITE(90834)), Value(0.0), 1) && less(get(get(K2_64799, NM(504), SITE(90835)), NM(542), SITE(90836)), Value(0.05), 0)) && (e_64806 < 2.0))) {
{
double u_64814 = (0.3 + (0.5 * std::fabs(std::sin(({ double t150222 = (num(get(K2_64799, NM(507), SITE(90837))) * 0.008); (t150222 + e_64806); }))))); double y_64815 = (h4_64808 * u_64814);
(void)({ const Value t150223 = P15_64803; ({ const Value t150224[] = {listed({listed({listed({Value((a2_64807 - (w_64809 * 0.2))), Value(h4_64808)}), listed({Value((a2_64807 - (w_64809 * 0.3))), Value(y_64815)})})}), listed({Value(214.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t150223, NM(210), SITE(90838), t150224, uint32_t(3)); }); });
(void)({ const Value t150225 = P15_64803; ({ const Value t150226[] = {Value((a2_64807 - (w_64809 * 0.34))), Value(y_64815), Value(1.0), Value(1.7), ({ Value t150227 = listed({listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t150227, e_64806); }), Value(false)}; invoke(t150225, NM(488), SITE(90839), t150226, uint32_t(6)); }); });
(void)({ const Value t150228 = P15_64803; ({ const Value t150229[] = {Value((a2_64807 - (w_64809 * 0.3))), Value(h4_64808), Value(1.0), Value(1.8), listed({Value(220.0), Value(180.0), Value(70.0)}), Value(false)}; invoke(t150228, NM(488), SITE(90840), t150229, uint32_t(6)); }); });
}
}
}
} }
(void)({ const Value t150230[] = {K2_64799, P15_64803, Value(104.0), Value(15.0), get(i_64800, NM(516), SITE(90841))}; call(G.skirt_1320, undefined, t150230, uint32_t(5)); });
return undefined;
}
// over4 45302
Value w10009(const Call& c) { (void)c;     Value first4_65391 = c[0]; 
return Value(function(w10010, "", 9, {first4_65391}, 2));
}
// umbrella 46299
Value w10080(const Call& c) { (void)c;     Value P15_65618 = c[0]; Value a2_65619 = c[1]; Value h4_65620 = c[2]; Value w_65621 = c[3]; Value q2_65622 = c[4]; 
(void)({ const Value t152204 = P15_65618; ({ const Value t152205[] = {listed({listed({listed({a2_65619, Value(0.0)}), listed({a2_65619, h4_65620})})}), get(P15_65618, NM(190), SITE(92069)), Value(1.0)}; invoke(t152204, NM(210), SITE(92070), t152205, uint32_t(3)); }); });
(void)({ const Value t152206 = P15_65618; ({ const Value t152207[] = {listed({listed({Value((num(a2_65619) - num(w_65621))), Value((num(h4_65620) - 0.5))}), listed({Value((num(a2_65619) - (num(w_65621) * 0.5))), Value((num(h4_65620) - 0.05))}), listed({a2_65619, add(h4_65620, Value(0.15))}), listed({add(a2_65619, Value((num(w_65621) * 0.5))), Value((num(h4_65620) - 0.05))}), listed({add(a2_65619, w_65621), Value((num(h4_65620) - 0.5))})}), q2_65622}; invoke(t152206, NM(487), SITE(92071), t152207, uint32_t(2)); }); });
return undefined;
}
// function 46920
Value w10136(const Call& c) { (void)c;     Value __65993 = c[0]; Value e_65994 = c[1]; 
return listed({Value(((-7.0) + ((num(e_65994) * 14.0) / 24.0))), Value((3.0 - (0.3 * std::sin((num(e_65994) * 0.525)))))});
}
// on 49620
Value w10311(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66728 = c[0]; 
for (Walk t154685(get(self, NM(329), SITE(93678))); t154685.next();) { Value r4_66729 = t154685.now();
if ((less(X_66728, element(r4_66729, 0.0), 1) && less(X_66728, element(r4_66729, 1.0), 0))) {
return Value(true);
}
}
return Value(false);
}
// floor 49711
Value w10323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t154830 = c[0]; needObject(t154830); Value zb_66798 = get(t154830, NM(1595), SITE(93738)); Value floor9_66799 = get(t154830, NM(175), SITE(93739)); Value tar5_66800 = get(t154830, NM(1512), SITE(93740)); Value ground8_66801 = get(t154830, NM(611), SITE(93741)); Value slabs2_66802 = get(t154830, NM(94), SITE(93742)); Value sharp_66803 = get(t154830, NM(1596), SITE(93743)); 
Value K2_66804 = get(self, NM(1204), SITE(93744)); const Value t154831 = K2_66804; needObject(t154831); Value c2_66805 = get(t154831, NM(186), SITE(93745)); Value L5_66806 = get(t154831, NM(207), SITE(93746)); Value css12_66807 = get(t154831, NM(479), SITE(93747)); Value mixc18_66808 = get(t154831, NM(480), SITE(93748)); Value frost_66809 = get(t154831, NM(512), SITE(93749)); Value PX_66810 = get(t154831, NM(523), SITE(93750)); Value PY_66811 = get(t154831, NM(524), SITE(93751)); Value edge8_66812 = Value(function(w10324, "edge8", 1, {self}, 2)); Value high4_66813 = Value(function(w10325, "high4", 1, {self}, 2)); Value dX_66814 = get(get(self, NM(81), SITE(93752)), NM(1422), SITE(93753)); Value O2_66815 = get(get(self, NM(81), SITE(93754)), NM(613), SITE(93755)); Value X0_66816 = get(self, NM(60), SITE(93756)); Value Xe_66817 = get(self, NM(129), SITE(93757)); Value look7_66818 = get(self, NM(256), SITE(93758)); Value KB_66819 = Value(function(w10326, "KB", 1, {self}, 2)); Value stone3_66820 = ({ const Value t154832[] = {({ const Value t154833 = L5_66806; ({ const Value t154834[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t154833, NM(193), SITE(93759), t154834, uint32_t(1)); }); }), Value(0.5)}; call(frost_66809, undefined, t154832, uint32_t(2)); }); Value pave2_66821 = ({ const Value t154835[] = {({ const Value t154836 = L5_66806; ({ const Value t154837[] = {({ const Value t154838 = floor9_66799; ({ const Value t154839[] = {Value(function(w10327, "", 1, {}, 2))}; invoke(t154838, NM(16), SITE(93760), t154839, uint32_t(1)); }); })}; invoke(t154836, NM(193), SITE(93761), t154837, uint32_t(1)); }); }), Value(0.6)}; call(frost_66809, undefined, t154835, uint32_t(2)); });

Value band7_66823 = Value(function(w10330, "band7", 4, {X0_66816, Xe_66817, c2_66805, zb_66798, edge8_66812, PX_66810, PY_66811, high4_66813, dX_66814, O2_66815}, 2));
(void)({ const Value t154840 = c2_66805; invoke(t154840, NM(119), SITE(93762), nullptr, uint32_t(0)); });
for (Walk t154841(get(self, NM(329), SITE(93763))); t154841.next();) { const Value t154842 = listOf(t154841.now()); Value a2_66855 = element(t154842, 0.0); Value b_66856 = element(t154842, 1.0);
(void)f10330(a2_66855, b_66856, Value(G.KERB2_1563), Value(99.0), undefined, undefined, X0_66816, Xe_66817, c2_66805, zb_66798, edge8_66812, PX_66810, PY_66811, high4_66813, dX_66814, O2_66815);
}
(void)f10331(pave2_66821, css12_66807, c2_66805);
if (truthy(lengthOf(get(self, NM(365), SITE(93764)), SITE(93765)))) {
{
(void)({ const Value t154843 = c2_66805; invoke(t154843, NM(119), SITE(93766), nullptr, uint32_t(0)); });
for (Walk t154844(get(self, NM(365), SITE(93767))); t154844.next();) { const Value t154845 = listOf(t154844.now()); Value a2_66857 = element(t154845, 0.0); Value b_66858 = element(t154845, 1.0);
(void)f10330(a2_66857, b_66858, Value((G.KERB2_1563 - 0.05)), KB_66819, Value((-0.12)), Value((-0.12)), X0_66816, Xe_66817, c2_66805, zb_66798, edge8_66812, PX_66810, PY_66811, high4_66813, dX_66814, O2_66815);
}
(void)f10331(({ const Value t154846[] = {tar5_66800, get(L5_66806, NM(104), SITE(93768)), Value(0.14)}; call(mixc18_66808, undefined, t154846, uint32_t(3)); }), css12_66807, c2_66805);
(void)({ const Value t154847 = c2_66805; invoke(t154847, NM(119), SITE(93769), nullptr, uint32_t(0)); });
for (Walk t154848(get(self, NM(365), SITE(93770))); t154848.next();) { const Value t154849 = listOf(t154848.now()); Value a2_66859 = element(t154849, 0.0); Value b_66860 = element(t154849, 1.0);
{ double n3_66861 = 0.0;
for (; (n3_66861 <= 4.0); (n3_66861 = (n3_66861 + 1.0))) {
{
Value X_66862 = ({ const Value t154851[] = {add(a2_66859, Value(1.6)), Value((num(b_66860) - 1.6)), Value((n3_66861 / 4.0))}; call(G.mix3_265, undefined, t154851, uint32_t(3)); }); Value z_66863 = ({ const Value t154852[] = {X_66862}; call(edge8_66812, undefined, t154852, uint32_t(1)); });
(void)({ const Value t154853 = c2_66805; ({ const Value t154854[] = {({ const Value t154855[] = {X_66862, Value(((num(z_66863) - G.KERB2_1563) - 0.1))}; call(PX_66810, undefined, t154855, uint32_t(2)); }), ({ const Value t154856[] = {Value((num(({ const Value t154857[] = {X_66862}; call(high4_66813, undefined, t154857, uint32_t(1)); })) - 0.12)), Value(((num(z_66863) - G.KERB2_1563) - 0.1))}; call(PY_66811, undefined, t154856, uint32_t(2)); })}; invoke(t154853, NM(326), SITE(93771), t154854, uint32_t(2)); }); });
(void)({ const Value t154858 = c2_66805; ({ const Value t154859[] = {({ const Value t154860[] = {X_66862, Value(((num(z_66863) - G.KERB2_1563) - 2.0))}; call(PX_66810, undefined, t154860, uint32_t(2)); }), ({ const Value t154861[] = {Value((num(({ const Value t154862[] = {X_66862}; call(high4_66813, undefined, t154862, uint32_t(1)); })) - 0.12)), Value(((num(z_66863) - G.KERB2_1563) - 2.0))}; call(PY_66811, undefined, t154861, uint32_t(2)); })}; invoke(t154858, NM(276), SITE(93772), t154859, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t154866 = ({ const Value t154863[] = {({ const Value t154864 = L5_66806; ({ const Value t154865[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t154864, NM(193), SITE(93773), t154865, uint32_t(1)); }); }), Value(0.55)}; call(css12_66807, undefined, t154863, uint32_t(2)); }); set(c2_66805, NM(289), t154866, SITE(93774)); t154866; });
(void)({ const double t154867 = 1.6; set(c2_66805, NM(290), Value(t154867), SITE(93775)); t154867; });
(void)({ const Value t154868 = c2_66805; invoke(t154868, NM(291), SITE(93776), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t154869 = c2_66805; invoke(t154869, NM(119), SITE(93777), nullptr, uint32_t(0)); });
for (Walk t154870(get(self, NM(329), SITE(93778))); t154870.next();) { const Value t154871 = listOf(t154870.now()); Value a2_66864 = element(t154871, 0.0); Value b_66865 = element(t154871, 1.0);
(void)f10330(a2_66864, b_66865, Value(function(w10332, "", 1, {KB_66819}, 2)), KB_66819, Value((-0.12)), Value(0.0), X0_66816, Xe_66817, c2_66805, zb_66798, edge8_66812, PX_66810, PY_66811, high4_66813, dX_66814, O2_66815);
}
(void)f10331(({ const Value t154872[] = {stone3_66820, get(L5_66806, NM(104), SITE(93779)), Value(0.45)}; call(mixc18_66808, undefined, t154872, uint32_t(3)); }), css12_66807, c2_66805);
(void)({ const Value t154873 = c2_66805; invoke(t154873, NM(119), SITE(93780), nullptr, uint32_t(0)); });
for (Walk t154874(get(self, NM(329), SITE(93781))); t154874.next();) { const Value t154875 = listOf(t154874.now()); Value a2_66867 = element(t154875, 0.0); Value b_66868 = element(t154875, 1.0);
(void)f10330(a2_66867, b_66868, KB_66819, Value(function(w10333, "", 1, {KB_66819}, 2)), undefined, undefined, X0_66816, Xe_66817, c2_66805, zb_66798, edge8_66812, PX_66810, PY_66811, high4_66813, dX_66814, O2_66815);
}
(void)f10331(stone3_66820, css12_66807, c2_66805);
Value ink2_66825 = ({ const Value t154876[] = {({ const Value t154877[] = {get(K2_66804, NM(49), SITE(93782)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.4)}; call(mixc18_66808, undefined, t154877, uint32_t(3)); }), Value(0.32)}; call(css12_66807, undefined, t154876, uint32_t(2)); });
if (truthy(slabs2_66802)) {
{
(void)({ const Value t154878 = c2_66805; invoke(t154878, NM(119), SITE(93783), nullptr, uint32_t(0)); });
for (Walk t154879(get(self, NM(329), SITE(93784))); t154879.next();) { const Value t154880 = listOf(t154879.now()); Value a__66875 = element(t154880, 0.0); Value b__66876 = element(t154880, 1.0);
{
double a2_66877 = Jmax(num(a__66875), num(X0_66816)); double b_66878 = Jmin(num(b__66876), num(Xe_66817));
if ((b_66878 <= a2_66877)) {
continue;
}
for (Walk t154881(listed({Value(3.5), Value(4.2)})); t154881.next();) { Value d_66879 = t154881.now();
(void)f10328(Value(a2_66877), Value(b_66878), d_66879, Value(0.0), false, zb_66798, edge8_66812, c2_66805, PX_66810, PY_66811, high4_66813, dX_66814, X0_66816, O2_66815);
}
if (less(sharp_66803, Value(0.05), 1)) {
{ double X_66880 = (std::ceil((a2_66877 / 1.4)) * 1.4);
for (; (X_66880 < b_66878); (void)(X_66880 = (X_66880 + 1.4))) {
(void)({ double t154885 = X_66880; Value t154886 = ({ Value t154884 = ({ const Value t154883[] = {Value(X_66880)}; call(KB_66819, undefined, t154883, uint32_t(1)); }); add(t154884, Value(G.EDGE3_1564)); }); f10334(Value(t154885), t154886, G.WALK_1565, edge8_66812, high4_66813, c2_66805, PX_66810, PY_66811, zb_66798); });
} }
}
}
}
(void)({ const Value t154887 = ink2_66825; set(c2_66805, NM(289), t154887, SITE(93785)); t154887; });
(void)({ const double t154888 = 0.8; set(c2_66805, NM(290), Value(t154888), SITE(93786)); t154888; });
(void)({ const Value t154889 = c2_66805; invoke(t154889, NM(291), SITE(93787), nullptr, uint32_t(0)); });
}
}
Value turf_66827 = ({ const Value t154890[] = {({ const Value t154891[] = {ground8_66801, ({ const Value t154892 = L5_66806; ({ const Value t154893[] = {listed({Value(96.0), Value(122.0), Value(62.0)})}; invoke(t154892, NM(193), SITE(93788), t154893, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_66808, undefined, t154891, uint32_t(3)); }), Value(0.9)}; call(frost_66809, undefined, t154890, uint32_t(2)); }); Value earth2_66828 = ({ const Value t154894[] = {({ const Value t154895 = L5_66806; ({ const Value t154896[] = {get(look7_66818, NM(1399), SITE(93789))}; invoke(t154895, NM(193), SITE(93790), t154896, uint32_t(1)); }); }), Value(0.7)}; call(frost_66809, undefined, t154894, uint32_t(2)); });
(void)({ const Value t154897 = c2_66805; invoke(t154897, NM(119), SITE(93791), nullptr, uint32_t(0)); });
for (Walk t154898(get(self, NM(887), SITE(93792))); t154898.next();) { Value p_66885 = t154898.now();
(void)({ double t154899 = (G.WALK_1565 - 0.16); double t154900 = (G.STRIP_1566 + 0.1); f10335(p_66885, t154899, t154900, Value(function(w10336, "", 4, {band7_66823, X0_66816, Xe_66817, c2_66805, zb_66798, edge8_66812, PX_66810, PY_66811, high4_66813, dX_66814, O2_66815}, 2))); });
}
(void)f10331(({ const Value t154901[] = {stone3_66820, pave2_66821, Value(0.3)}; call(mixc18_66808, undefined, t154901, uint32_t(3)); }), css12_66807, c2_66805);
(void)({ const Value t154902 = c2_66805; invoke(t154902, NM(119), SITE(93793), nullptr, uint32_t(0)); });
for (Walk t154903(get(self, NM(887), SITE(93794))); t154903.next();) { Value p_66890 = t154903.now();
{
if (!equal(get(p_66890, NM(83), SITE(93795)), TX(11806))) {
continue;
}
(void)({ double t154904 = G.WALK_1565; f10335(p_66890, t154904, G.STRIP_1566, band7_66823); });
(void)f10335(p_66890, (G.STRIP_1566 + 0.1), 99.0, band7_66823);
}
}
(void)f10331(turf_66827, css12_66807, c2_66805);
(void)({ const Value t154905 = c2_66805; invoke(t154905, NM(119), SITE(93796), nullptr, uint32_t(0)); });
for (Walk t154906(get(self, NM(887), SITE(93797))); t154906.next();) { Value p_66891 = t154906.now();
{
if (equal(get(p_66891, NM(83), SITE(93798)), TX(11806))) {
continue;
}
(void)({ double t154907 = G.WALK_1565; f10335(p_66891, t154907, G.STRIP_1566, band7_66823); });
if (equal(get(p_66891, NM(83), SITE(93799)), TX(11807))) {
(void)f10335(p_66891, (G.STRIP_1566 + 0.4), 99.0, band7_66823);
}
}
}
(void)f10331(earth2_66828, css12_66807, c2_66805);
Value courts_66830 = ({ const Value t154908 = get(self, NM(887), SITE(93800)); ({ const Value t154909[] = {Value(function(w10337, "", 1, {}, 2))}; invoke(t154908, NM(70), SITE(93801), t154909, uint32_t(1)); }); });
if (truthy(({ const Value t154911 = lengthOf(courts_66830, SITE(93802)); !truthy(t154911) ? t154911 : ({ const Value t154910 = get(look7_66818, NM(2954), SITE(93803)); truthy(t154910) ? t154910 : slabs2_66802; }); }))) {
{
Value tint4_66893 = ({ const Value t154912 = get(look7_66818, NM(2954), SITE(93804)); truthy(t154912) ? t154912 : floor9_66799; });
if (truthy(get(look7_66818, NM(2954), SITE(93805)))) {
{
(void)({ const Value t154913 = c2_66805; invoke(t154913, NM(119), SITE(93806), nullptr, uint32_t(0)); });
for (Walk t154914(courts_66830); t154914.next();) { Value p_66894 = t154914.now();
(void)({ Value t154915 = get(p_66894, NM(60), SITE(93807)); Value t154916 = get(p_66894, NM(129), SITE(93808)); f10330(t154915, t154916, Value((G.STRIP_1566 + 0.1)), Value(99.0), undefined, undefined, X0_66816, Xe_66817, c2_66805, zb_66798, edge8_66812, PX_66810, PY_66811, high4_66813, dX_66814, O2_66815); });
}
(void)f10331(({ const Value t154917[] = {({ const Value t154918 = L5_66806; ({ const Value t154919[] = {tint4_66893}; invoke(t154918, NM(193), SITE(93809), t154919, uint32_t(1)); }); }), Value(0.6)}; call(frost_66809, undefined, t154917, uint32_t(2)); }), css12_66807, c2_66805);
}
}
(void)({ const Value t154920 = c2_66805; invoke(t154920, NM(119), SITE(93810), nullptr, uint32_t(0)); });
for (Walk t154921(courts_66830); t154921.next();) { Value p_66895 = t154921.now();
{
{ double d_66896 = (G.STRIP_1566 + 1.6); double n3_66897 = 0.0;
for (; (d_66896 < 18.0); (void)(d_66896 = (d_66896 + 1.5)), (n3_66897 = (n3_66897 + 1.0))) {
{
(void)({ double t154923 = Jmax(num(X0_66816), num(get(p_66895, NM(60), SITE(93811)))); double t154924 = Jmin(num(Xe_66817), num(get(p_66895, NM(129), SITE(93812)))); f10328(Value(t154923), Value(t154924), Value(d_66896), Value(0.0), false, zb_66798, edge8_66812, c2_66805, PX_66810, PY_66811, high4_66813, dX_66814, X0_66816, O2_66815); });
if (less(sharp_66803, Value(0.05), 1)) {
{
{ Value X_66898 = ({ Value t154926 = get(p_66895, NM(60), SITE(93813)); add(t154926, Value((truthy(double(i32(n3_66897) & i32(1.0))) ? 0.8 : 1.6))); });
for (; ({ Value t154927 = X_66898; less(t154927, get(p_66895, NM(129), SITE(93814)), 0); }); (void)(X_66898 = add(X_66898, Value(1.6)))) {
if ((less(X_66898, X0_66816, 1) && less(X_66898, Xe_66817, 0))) {
(void)({ Value t154928 = X_66898; double t154929 = (d_66896 - 1.5); f10334(t154928, Value(t154929), d_66896, edge8_66812, high4_66813, c2_66805, PX_66810, PY_66811, zb_66798); });
}
} }
}
}
}
} }
}
}
(void)({ const Value t154934 = ({ const Value t154930[] = {({ const Value t154931[] = {get(K2_66804, NM(49), SITE(93815)), ({ const Value t154932 = L5_66806; ({ const Value t154933[] = {tint4_66893}; invoke(t154932, NM(193), SITE(93816), t154933, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_66808, undefined, t154931, uint32_t(3)); }), Value((0.2 + (0.16 * num(sharp_66803))))}; call(css12_66807, undefined, t154930, uint32_t(2)); }); set(c2_66805, NM(289), t154934, SITE(93817)); t154934; });
(void)({ const double t154935 = 0.8; set(c2_66805, NM(290), Value(t154935), SITE(93818)); t154935; });
(void)({ const Value t154936 = c2_66805; invoke(t154936, NM(291), SITE(93819), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// high4 49873
Value w10345(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_66990 = c[0]; 
return ({ const Value t155137 = self; ({ const Value t155138[] = {X_66990}; invoke(t155137, NM(227), SITE(94016), t155138, uint32_t(1)); }); });
}
// tinged 50225
Value w10370(const Call& c) { Globals& G = *now_; (void)c;     Value c2_67076 = c[0]; Value t_67077 = c[1]; 
Value q2_67078 = (less(t_67077, Value(0.0), 1) ? G.DRY2_1601 : G.FULL_1602); double u_67079 = Jmin(1.0, std::fabs(num(t_67077)));
double g_67080 = ({ Value t155243 = element(c2_67076, 1.0); (num(t155243) * num(({ const Value t155242[] = {Value(1.0), element(q2_67078, 1.0), Value(u_67079)}; call(G.mix3_265, undefined, t155242, uint32_t(3)); }))); });
return listed({Value(({ Value t155245 = element(c2_67076, 0.0); (num(t155245) * num(({ const Value t155244[] = {Value(1.0), element(q2_67078, 0.0), Value(u_67079)}; call(G.mix3_265, undefined, t155244, uint32_t(3)); }))); })), Value(g_67080), Value((less(t_67077, Value(0.0), 1) ? ({ double t155250 = ({ Value t155247 = element(c2_67076, 2.0); (num(t155247) * num(({ const Value t155246[] = {Value(1.0), element(q2_67078, 2.0), Value(u_67079)}; call(G.mix3_265, undefined, t155246, uint32_t(3)); }))); }); Jmin(t155250, ({ double t155249 = (G.STRAW_1603 * g_67080); Jmax(t155249, ({ double t155248 = (num(element(c2_67076, 2.0)) * g_67080); (t155248 / num(element(c2_67076, 1.0))); })); })); }) : ({ Value t155252 = element(c2_67076, 2.0); (num(t155252) * num(({ const Value t155251[] = {Value(1.0), element(q2_67078, 2.0), Value(u_67079)}; call(G.mix3_265, undefined, t155251, uint32_t(3)); }))); })))});
}
// alone 53250
Value w10621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_68137 = c[0]; Value f3_68138 = c[1]; 
Value was_68139 = get(self, NM(382), SITE(96523));
(void)({ const Value t157805 = (less(get(q2_68137, NM(370), SITE(96524)), Value(0.0), 1) ? q2_68137 : was_68139); set(self, NM(382), t157805, SITE(96525)); t157805; });
Value r4_68140 = call(f3_68138, undefined, nullptr, uint32_t(0));
(void)({ const Value t157806 = was_68139; set(self, NM(382), t157806, SITE(96526)); t157806; });
return r4_68140;
}
// ask 54604
Value w10718(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68785 = c[0]; 
Value T6_68786 = get(self, NM(807), SITE(98581)); Value E2_68787 = add(({ Value t159821 = ({ Value t159820 = get(T6_68786, NM(103), SITE(98582)); add(t159820, Value((num(get(T6_68786, NM(85), SITE(98583))) / 2.0))); }); add(t159821, get(o_68785, NM(85), SITE(98584))); }), Value(8.0));
if (truthy(({ const Value t159826 = get(o_68785, NM(2428), SITE(98585)); !truthy(t159826) ? t159826 : Value(({ Value t159825 = get(T6_68786, NM(507), SITE(98586)); less(t159825, add(({ Value t159823; t159823 = ({ const Value t159824 = get(get(o_68785, NM(2428), SITE(98587)), NM(3066), SITE(98588)); if (t159824.none()) goto L159822; get(t159824, NM(1091), SITE(98589)); }); L159822: t159823; }), Value(6.0)), 0); })); }))) {
return undefined;
}
Value x_68788 = null;
for (Walk t159827(get(T6_68786, NM(117), SITE(98590))); t159827.next();) { Value q2_68789 = t159827.now();
if ((((((((less(get(q2_68789, NM(370), SITE(98591)), Value(0.0), 0) && !truthy(get(q2_68789, NM(757), SITE(98592)))) && !truthy(get(q2_68789, NM(838), SITE(98593)))) && ({ Value t159828 = get(q2_68789, NM(3008), SITE(98594)); equal(t159828, ({ 0.0; undefined; })); })) && ({ Value t159829 = get(o_68785, NM(3077), SITE(98595)); less(t159829, Value((less(get(q2_68789, NM(296), SITE(98596)), Value(15.0), 0) ? 7.0 : 12.0)), 1); })) && ({ double t159832 = (({ Value t159830 = get(q2_68789, NM(103), SITE(98597)); (num(t159830) - (num(get(q2_68789, NM(85), SITE(98598))) / 2.0)); }) - num(E2_68787)); (t159832 > ((({ Value t159831 = get(q2_68789, NM(296), SITE(98599)); (num(t159831) * num(get(q2_68789, NM(296), SITE(98600)))); }) / 3.2) + 1.0)); })) && ((num(get(q2_68789, NM(103), SITE(98601))) - num(E2_68787)) < 160.0)) && (!truthy(x_68788) || ({ Value t159833 = get(q2_68789, NM(103), SITE(98602)); less(t159833, get(x_68788, NM(103), SITE(98603)), 0); })))) {
(void)(x_68788 = q2_68789);
}
}
if (truthy(({ const bool t159834 = !truthy(x_68788); t159834 ? Value(t159834) : lengthOf(get(T6_68786, NM(3084), SITE(98604)), SITE(98605)); }))) {
return undefined;
}
(void)({ const Value t159835 = x_68788; set(o_68785, NM(2428), t159835, SITE(98606)); t159835; });
(void)({ Value t159838 = x_68788; ({ const Value t159837 = made(SHAPE(1669), {E2_68787, ({ Value t159836 = add(get(T6_68786, NM(507), SITE(98607)), Value(16.0)); add(t159836, Value((num(get(x_68788, NM(296), SITE(98608))) * 0.5))); }), o_68785}); set(t159838, NM(3066), t159837, SITE(98609)); t159837; }); });
(void)({ const double t159839 = 0.8; set(x_68788, NM(66), Value(t159839), SITE(98610)); t159839; });
return undefined;
}
// pick0 54900
Value w10748(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_68877 = c[0]; 
return ({ const Value t160103 = self; ({ const Value t160104[] = {({ const Value t160105 = self; ({ const Value t160106[] = {p_68877}; invoke(t160105, NM(3091), SITE(98898), t160106, uint32_t(1)); }); }), get(p_68877, NM(670), SITE(98899))}; invoke(t160103, NM(425), SITE(98900), t160104, uint32_t(2)); }); });
}
// home 54944
Value w10756(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68906 = c[0]; Value lane3_68907 = c[1]; Value q2_68908 = c[2]; 
double edge8_68909 = (equal(get(o_68906, NM(152), SITE(98957)), TX(2165)) ? 0.4 : 0.0);
return (less(get(o_68906, NM(370), SITE(98961)), Value(0.0), 1) ? ({ const Value t160165 = lane3_68907; truthy(t160165) ? t160165 : Value((-edge8_68909)); }) : Value(((truthy(get(o_68906, NM(3015), SITE(98960))) ? (num(lane3_68907) - num(get(q2_68908, NM(302), SITE(98958)))) : Jmin((-1.0), (num(lane3_68907) - num(get(q2_68908, NM(302), SITE(98959)))))) - edge8_68909)));
}
// shove 57313
Value w11019(const Call& c) { (void)c;     Value t_70127 = c[0]; 
return made(SHAPE(1727), {listed({Value(0.52), Value((-0.1))}), listed({Value(0.5), Value((-0.14))}), Value(0.45), Value(0.84), listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})})});
}
// swat 57364
Value w11055(const Call& c) { Globals& G = *now_; (void)c;     Value t_70163 = c[0]; 
return made(SHAPE(1706), {listed({Value((0.3 + (0.16 * num(({ const Value t163392[] = {Value((num(t_70163) * 11.0))}; call(G.sin3_1887, undefined, t163392, uint32_t(1)); }))))), Value((0.16 + (0.14 * num(({ const Value t163393[] = {Value((num(t_70163) * 9.0))}; call(G.cos2_1888, undefined, t163393, uint32_t(1)); })))))}), listed({Value((0.12 + (0.1 * num(({ const Value t163394[] = {Value((num(t_70163) * 8.0))}; call(G.sin3_1887, undefined, t163394, uint32_t(1)); }))))), Value(0.04)}), Value((0.08 * num(({ const Value t163395[] = {Value((num(t_70163) * 4.0))}; call(G.sin3_1887, undefined, t163395, uint32_t(1)); })))), Value((0.05 * num(({ const Value t163396[] = {Value((num(t_70163) * 6.0))}; call(G.sin3_1887, undefined, t163396, uint32_t(1)); }))))});
}
// overone 57384
Value w11068(const Call& c) { Globals& G = *now_; (void)c;     Value t_70178 = c[0]; 
return made(SHAPE(1702), {Value((-0.04)), listed({Value((0.16 + (0.03 * num(({ const Value t163423[] = {Value((num(t_70178) * 5.0))}; call(G.sin3_1887, undefined, t163423, uint32_t(1)); }))))), Value(0.47)}), G.E_1901, Value((-0.4))});
}
// function 61041
Value w11131(const Call& c) { (void)c;   const double X_70427 = num(c.fn->held_()[0]); const double Y_70428 = num(c.fn->held_()[1]);  Value p_70432 = c[0]; 
return Value(({ double t163844 = (num(element(p_70432, 0.0)) - X_70427); Jhypot(t163844, (num(element(p_70432, 1.0)) - Y_70428)); }));
}
// function 61739
Value w11193(const Call& c) { (void)c;     Value a2_70617 = c[0]; 
return get(a2_70617, NM(1193), SITE(102336));
}
// function 61751
Value w11201(const Call& c) { Globals& G = *now_; (void)c;     Value u_70630 = c[0]; 
return made(SHAPE(275), {({ Value t164249 = get(u_70630, NM(7), SITE(102394)); add(t164249, Value((num(get(u_70630, NM(4), SITE(102395))) / 2.0))); }), get(G.IN_2078, NM(158), SITE(102396)), get(u_70630, NM(152), SITE(102397))});
}
// function 62551
Value w11250(const Call& c) { (void)c;     Value v_70908 = c[0]; 
return Value((num(v_70908) * 0.95));
}
// function 63964
static Sleeper g11352(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value kind3_71335 = c.fn->held_()[0]; const Value o_71336 = c.fn->held_()[1]; Value S44_71337 = c[0]; 
Value s2_71338 = ({ const Value t166703 = S44_71337; ({ const Value t166704[] = {Value((-1.0)), Value(1.0)}; invoke(t166703, NM(1137), SITE(104224), t166704, uint32_t(2)); }); }); Value X_71339 = ({ const Value t166705 = Value(function(w11353, "", 1, {S44_71337}, 2)); ({ const Value t166706[] = {Value(({ Value t166716 = ({ const Value t166710 = ({ Value t166708; t166708 = ({ const Value t166709 = get(get(S44_71337, NM(1145), SITE(104225)), NM(214), SITE(104226)); if (t166709.none()) goto L166707; element(t166709, 0.0); }); L166707: t166708; }); !t166710.none() ? t166710 : Value((-12.0)); }); Jmax(num(t166716), ({ Value t166715 = ({ const Value t166714 = ({ Value t166712; t166712 = ({ const Value t166713 = get(get(S44_71337, NM(1145), SITE(104227)), NM(214), SITE(104228)); if (t166713.none()) goto L166711; element(t166713, 1.0); }); L166711: t166712; }); !t166714.none() ? t166714 : Value(12.0); }); Jmin(num(t166715), num(get(S44_71337, NM(7), SITE(104229)))); })); }))}; call(t166705, undefined, t166706, uint32_t(1)); }); }); Value y_71340 = ({ const Value t166722 = ({ Value t166718; t166718 = ({ const Value t166719 = get(S44_71337, NM(1145), SITE(104230)); const Value t166720 = get(t166719, NM(491), SITE(104231)); if (t166720.none()) goto L166717; ({ const Value t166721[] = {X_71339}; call(t166720, t166719, t166721, uint32_t(1)); }); }); L166717: t166718; }); !t166722.none() ? t166722 : Value(5.45); }); Value b_71341 = ({ const Value t166723 = S44_71337; ({ const Value t166724[] = {kind3_71335, null, made(SHAPE(1767), {Value((num(X_71339) - (num(s2_71338) * 15.0))), Value(14.25), add(y_71340, ({ const Value t166725 = S44_71337; ({ const Value t166726[] = {Value(2.5), Value(6.0)}; invoke(t166725, NM(126), SITE(104232), t166726, uint32_t(2)); }); })), s2_71338, ({ const Value t166727 = get(o_71336, NM(152), SITE(104233)); truthy(t166727) ? t166727 : Value(1.0); }), Value(0.02)})}; invoke(t166723, NM(1139), SITE(104234), t166724, uint32_t(3)); }); });
(void)({ const bool t166728 = true; set(S44_71337, NM(62), Value(t166728), SITE(104235)); t166728; });
(void)(co_await Each{({ const Value t166729 = b_71341; ({ const Value t166730[] = {X_71339, y_71340, made(SHAPE(343), {Value(true)})}; invoke(t166729, NM(1155), SITE(104236), t166730, uint32_t(3)); }); })});
Value T6_71342 = ({ const Value t166731 = S44_71337; ({ const Value t166732[] = {Value(18.0), Value(55.0)}; invoke(t166731, NM(126), SITE(104237), t166732, uint32_t(2)); }); });
{ double t_71344 = 0.0;
for (; less(Value(t_71344), T6_71342, 0); (void)(t_71344 = (t_71344 + 4.0))) {
{
if ((t_71344 > 13.0)) {
(void)({ const bool t166734 = false; set(S44_71337, NM(62), Value(t166734), SITE(104238)); t166734; });
}
if (truthy(({ const Value t166737 = ({ const Value t166735 = S44_71337; ({ const Value t166736[] = {Value(0.35)}; invoke(t166735, NM(124), SITE(104239), t166736, uint32_t(1)); }); }); !truthy(t166737) ? t166737 : get(o_71336, NM(1122), SITE(104240)); }))) {
(void)({ const Value t166738 = S44_71337; ({ const Value t166739[] = {({ const Value t166740 = S44_71337; ({ const Value t166741[] = {get(o_71336, NM(1122), SITE(104241))}; invoke(t166740, NM(1137), SITE(104242), t166741, uint32_t(1)); }); }), ({ const Value t166742 = get(o_71336, NM(1123), SITE(104243)); truthy(t166742) ? t166742 : Value((-16.0)); }), b_71341}; invoke(t166738, NM(1122), SITE(104244), t166739, uint32_t(3)); }); });
}
if (truthy(({ const Value t166743 = S44_71337; ({ const Value t166744[] = {Value(0.3)}; invoke(t166743, NM(124), SITE(104245), t166744, uint32_t(1)); }); }))) {
(void)({ const double t166745 = (-num(get(b_71341, NM(370), SITE(104246)))); set(b_71341, NM(370), Value(t166745), SITE(104247)); t166745; });
}
(void)({ const double t166748 = (truthy(({ const Value t166746 = S44_71337; ({ const Value t166747[] = {Value(0.3)}; invoke(t166746, NM(124), SITE(104248), t166747, uint32_t(1)); }); })) ? 0.6 : 0.0); set(b_71341, NM(1001), Value(t166748), SITE(104249)); t166748; });
(void)(co_await Each{({ const Value t166749 = S44_71337; ({ const Value t166750[] = {({ const Value t166751 = S44_71337; ({ const Value t166752[] = {Value(2.0), Value(5.0)}; invoke(t166751, NM(126), SITE(104250), t166752, uint32_t(2)); }); })}; invoke(t166749, NM(1079), SITE(104251), t166750, uint32_t(1)); }); })});
if (truthy(({ const Value t166753 = get(get(S44_71337, NM(219), SITE(104252)), NM(1023), SITE(104253)); truthy(t166753) ? t166753 : Value(less(get(get(S44_71337, NM(219), SITE(104254)), NM(1162), SITE(104255)), Value(0.75), 1)); }))) {
break;
}
if (truthy(({ const Value t166754 = S44_71337; ({ const Value t166755[] = {Value(0.06)}; invoke(t166754, NM(124), SITE(104256), t166755, uint32_t(1)); }); }))) {
(void)({ const Value t166756 = S44_71337; ({ const Value t166757[] = {TX(1452), get(b_71341, NM(7), SITE(104257)), Value(14.0), Value(60.0), made(SHAPE(287), {Value(0.08)})}; invoke(t166756, NM(1149), SITE(104258), t166757, uint32_t(5)); }); });
}
}
} }
(void)({ const double t166758 = 0.0; set(b_71341, NM(1001), Value(t166758), SITE(104259)); t166758; });
(void)(co_await Each{({ const Value t166759 = b_71341; ({ const Value t166760[] = {({ Value t166763 = get(b_71341, NM(7), SITE(104260)); add(t166763, Value((num(({ const Value t166761 = S44_71337; ({ const Value t166762[] = {Value((-1.0)), Value(1.0)}; invoke(t166761, NM(1137), SITE(104261), t166762, uint32_t(2)); }); })) * 17.0))); }), add(y_71340, ({ const Value t166764 = S44_71337; ({ const Value t166765[] = {Value(3.0), Value(7.0)}; invoke(t166764, NM(126), SITE(104262), t166765, uint32_t(2)); }); })), made(SHAPE(344), {Value(false)})}; invoke(t166759, NM(1155), SITE(104263), t166760, uint32_t(3)); }); })});
(void)({ const bool t166766 = true; set(b_71341, NM(1144), Value(t166766), SITE(104264)); t166766; });
co_return undefined;
}
Value w11352(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11352(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68238
static Sleeper g11420(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71523 = c[0]; 
Value a2_71524 = ({ const Value t167678 = S44_71523; ({ const Value t167679[] = {TX(1134), TX(13)}; invoke(t167678, NM(1138), SITE(104935), t167679, uint32_t(2)); }); }); Value b_71525 = ({ const Value t167680 = S44_71523; ({ const Value t167681[] = {TX(1134), TX(9)}; invoke(t167680, NM(1138), SITE(104936), t167681, uint32_t(2)); }); }); Value d_71526 = ({ const Value t167682 = S44_71523; ({ const Value t167683[] = {({ const Value t167684[] = {S44_71523}; call(G.breed_2176, undefined, t167684, uint32_t(1)); }), a2_71524}; invoke(t167682, NM(1139), SITE(104937), t167683, uint32_t(2)); }); }); Value e_71527 = ({ const Value t167685 = S44_71523; ({ const Value t167686[] = {({ const Value t167687[] = {S44_71523}; call(G.breed_2176, undefined, t167687, uint32_t(1)); }), b_71525}; invoke(t167685, NM(1139), SITE(104938), t167686, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167688 = S44_71523; ({ const Value t167689[] = {({ const Value t167690 = a2_71524; ({ const Value t167691[] = {Value((num(get(S44_71523, NM(7), SITE(104939))) - 1.4)), get(S44_71523, NM(522), SITE(104940))}; invoke(t167690, NM(1136), SITE(104941), t167691, uint32_t(2)); }); }), ({ const Value t167692 = b_71525; ({ const Value t167693[] = {add(get(S44_71523, NM(7), SITE(104942)), Value(1.4)), get(S44_71523, NM(522), SITE(104943))}; invoke(t167692, NM(1136), SITE(104944), t167693, uint32_t(2)); }); })}; invoke(t167688, NM(292), SITE(104945), t167689, uint32_t(2)); }); })});
(void)({ const bool t167695 = ({ const bool t167694 = true; set(e_71527, NM(1141), Value(t167694), SITE(104946)); t167694; }); set(d_71526, NM(1141), Value(t167695), SITE(104947)); t167695; });
Value D11_71528 = add(({ const Value t167696 = S44_71523; ({ const Value t167697[] = {d_71526}; invoke(t167696, NM(295), SITE(104948), t167697, uint32_t(1)); }); }), Value(0.08)); Value F6_71529 = add(({ const Value t167698 = S44_71523; ({ const Value t167699[] = {e_71527}; invoke(t167698, NM(295), SITE(104949), t167699, uint32_t(1)); }); }), Value(0.08));
(void)(co_await Each{({ const Value t167700 = S44_71523; ({ const Value t167701[] = {({ const Value t167702 = d_71526; ({ const Value t167703[] = {Value((num(get(S44_71523, NM(7), SITE(104950))) - num(D11_71528))), Value((num(get(S44_71523, NM(522), SITE(104951))) - 0.5))}; invoke(t167702, NM(1136), SITE(104952), t167703, uint32_t(2)); }); }), ({ const Value t167704 = e_71527; ({ const Value t167705[] = {add(get(S44_71523, NM(7), SITE(104953)), F6_71529), Value((num(get(S44_71523, NM(522), SITE(104954))) - 0.5))}; invoke(t167704, NM(1136), SITE(104955), t167705, uint32_t(2)); }); })}; invoke(t167700, NM(292), SITE(104956), t167701, uint32_t(2)); }); })});
(void)({ const double t167706 = 1.0; set(d_71526, NM(370), Value(t167706), SITE(104957)); t167706; });
(void)({ const double t167707 = (-1.0); set(e_71527, NM(370), Value(t167707), SITE(104958)); t167707; });
(void)({ const double t167709 = ({ const double t167708 = 0.4; set(e_71527, NM(1001), Value(t167708), SITE(104959)); t167708; }); set(d_71526, NM(1001), Value(t167709), SITE(104960)); t167709; });
(void)({ const Value t167710[] = {S44_71523, d_71526, Value((-22.0))}; call(G.bark_2177, undefined, t167710, uint32_t(3)); });
Value q2_71530 = ({ const Value t167711 = S44_71523; ({ const Value t167712[] = {({ const Value t167713[] = {S44_71523, a2_71524, b_71525, ({ const Value t167714 = S44_71523; ({ const Value t167715[] = {Value(9.0), Value(18.0)}; invoke(t167714, NM(126), SITE(104961), t167715, uint32_t(2)); }); })}; call(G.chat_7542, undefined, t167713, uint32_t(4)); })}; invoke(t167711, NM(453), SITE(104962), t167712, uint32_t(1)); }); });
{ double i_71531 = 0.0;
for (; (i_71531 < 3.0); (i_71531 = (i_71531 + 1.0))) {
{
(void)(co_await Each{({ const Value t167717 = S44_71523; ({ const Value t167718[] = {({ const Value t167719 = S44_71523; ({ const Value t167720[] = {Value(1.0), Value(3.0)}; invoke(t167719, NM(126), SITE(104963), t167720, uint32_t(2)); }); })}; invoke(t167717, NM(1079), SITE(104964), t167718, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t167721 = S44_71523; ({ const Value t167722[] = {({ const Value t167723 = d_71526; ({ const Value t167724[] = {({ Value t167725 = get(S44_71523, NM(7), SITE(104965)); add(t167725, (truthy(double(i32(i_71531) & i32(1.0))) ? Value((-num(D11_71528))) : D11_71528)); }), Value((num(get(S44_71523, NM(522), SITE(104966))) - 0.5))}; invoke(t167723, NM(1136), SITE(104967), t167724, uint32_t(2)); }); }), ({ const Value t167726 = e_71527; ({ const Value t167727[] = {({ Value t167728 = get(S44_71523, NM(7), SITE(104968)); add(t167728, (truthy(double(i32(i_71531) & i32(1.0))) ? F6_71529 : Value((-num(F6_71529))))); }), Value((num(get(S44_71523, NM(522), SITE(104969))) - 0.9))}; invoke(t167726, NM(1136), SITE(104970), t167727, uint32_t(2)); }); })}; invoke(t167721, NM(292), SITE(104971), t167722, uint32_t(2)); }); })});
(void)({ const double t167730 = (({ Value t167729 = get(d_71526, NM(7), SITE(104972)); less(t167729, get(e_71527, NM(7), SITE(104973)), 0); }) ? 1.0 : (-1.0)); set(d_71526, NM(370), Value(t167730), SITE(104974)); t167730; });
(void)({ const double t167731 = (-num(get(d_71526, NM(370), SITE(104975)))); set(e_71527, NM(370), Value(t167731), SITE(104976)); t167731; });
}
} }
(void)(co_await Each{({ const Value t167732 = S44_71523; ({ const Value t167733[] = {Value(function(w11421, "", 0, {q2_71530}, 2))}; invoke(t167732, NM(1151), SITE(104977), t167733, uint32_t(1)); }); })});
(void)({ const double t167735 = ({ const double t167734 = 0.0; set(e_71527, NM(1001), Value(t167734), SITE(104978)); t167734; }); set(d_71526, NM(1001), Value(t167735), SITE(104979)); t167735; });
(void)({ const bool t167737 = ({ const bool t167736 = false; set(e_71527, NM(1141), Value(t167736), SITE(104980)); t167736; }); set(d_71526, NM(1141), Value(t167737), SITE(104981)); t167737; });
(void)(co_await Each{({ const Value t167738 = S44_71523; ({ const Value t167739[] = {({ const Value t167740 = a2_71524; ({ const Value t167741[] = {Value(1.0)}; invoke(t167740, NM(143), SITE(104982), t167741, uint32_t(1)); }); }), ({ const Value t167742 = b_71525; ({ const Value t167743[] = {Value((-1.0))}; invoke(t167742, NM(143), SITE(104983), t167743, uint32_t(1)); }); })}; invoke(t167738, NM(292), SITE(104984), t167739, uint32_t(2)); }); })});
co_return undefined;
}
Value w11420(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11420(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68693
static Sleeper g11459(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71637 = c[0]; 
if ((({ double t168627 = G.BINS_2178; less(Value(t168627), add(element(get(S44_71637, NM(545), SITE(105603)), 0.0), Value(0.5)), 0); }) || ({ double t168628 = G.BINS_2178; (t168628 > (num(element(get(S44_71637, NM(545), SITE(105604)), 1.0)) - 2.0)); }))) {
co_return undefined;
}
Value a2_71638 = ({ const Value t168629 = S44_71637; ({ const Value t168630[] = {TX(1134)}; invoke(t168629, NM(1138), SITE(105605), t168630, uint32_t(1)); }); });
(void)({ const Value t168631 = TX(1143); set(a2_71638, NM(84), t168631, SITE(105606)); t168631; });
(void)(co_await Each{({ const Value t168632 = a2_71638; ({ const Value t168633[] = {Value((G.BINS_2178 + 1.8)), get(S44_71637, NM(522), SITE(105607))}; invoke(t168632, NM(1136), SITE(105608), t168633, uint32_t(2)); }); })});
(void)({ const double t168634 = (-1.0); set(a2_71638, NM(370), Value(t168634), SITE(105609)); t168634; });
Value hit3_71639 = ({ const Value t168635 = S44_71637; ({ const Value t168636[] = {Value(0.35)}; invoke(t168635, NM(124), SITE(105610), t168636, uint32_t(1)); }); }); Value c2_71640 = ({ const Value t168637 = S44_71637; ({ const Value t168638[] = {TX(1143), get(a2_71638, NM(7), SITE(105611)), get(S44_71637, NM(522), SITE(105612)), made(SHAPE(359), {Value(true)})}; invoke(t168637, NM(411), SITE(105613), t168638, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t168639 = a2_71638; ({ const Value t168640[] = {TX(1393), Value(1.1)}; invoke(t168639, NM(1140), SITE(105614), t168640, uint32_t(2)); }); })});
(void)({ const Value t168641 = ({ 0.0; undefined; }); set(a2_71638, NM(84), t168641, SITE(105615)); t168641; });
(void)({ const bool t168642 = false; set(c2_71640, NM(1167), Value(t168642), SITE(105616)); t168642; });
double t_71641 = 0.0;
while ((t_71641 < 1.0)) {
{
(void)(t_71641 = ({ double t168643 = t_71641; (t168643 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const double t168646 = ({ double t168645 = (num(get(a2_71638, NM(7), SITE(105617))) - 0.3); (t168645 - ({ double t168644 = t_71641; (t168644 * (truthy(hit3_71639) ? 1.5 : 0.95)); })); }); set(c2_71640, NM(7), Value(t168646), SITE(105618)); t168646; });
(void)({ const double t168649 = Jmax(0.0, ({ double t168648 = (1.4 + (1.6 * t_71641)); (t168648 - ({ double t168647 = (3.0 * t_71641); (t168647 * t_71641); })); })); set(c2_71640, NM(145), Value(t168649), SITE(105619)); t168649; });
}
}
(void)({ const Value t168650 = S44_71637; ({ const Value t168651[] = {(truthy(hit3_71639) ? TX(1389) : TX(1424)), Value((-22.0)), c2_71640}; invoke(t168650, NM(1122), SITE(105620), t168651, uint32_t(3)); }); });
if (truthy(hit3_71639)) {
{
(void)({ const bool t168652 = true; set(c2_71640, NM(1144), Value(t168652), SITE(105621)); t168652; });
(void)(co_await Each{({ const Value t168653 = a2_71638; ({ const Value t168654[] = {TX(1239), Value(1.8)}; invoke(t168653, NM(1140), SITE(105622), t168654, uint32_t(2)); }); })});
}
} else {
{
(void)({ const double t168655 = 0.0; set(c2_71640, NM(145), Value(t168655), SITE(105623)); t168655; });
(void)(co_await Each{({ const Value t168656 = a2_71638; ({ const Value t168657[] = {TX(1385), Value(1.4)}; invoke(t168656, NM(1140), SITE(105624), t168657, uint32_t(2)); }); })});
if (truthy(({ const Value t168658 = S44_71637; ({ const Value t168659[] = {Value(0.7)}; invoke(t168658, NM(124), SITE(105625), t168659, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t168660 = a2_71638; ({ const Value t168661[] = {add(get(c2_71640, NM(7), SITE(105626)), Value(0.3)), get(S44_71637, NM(522), SITE(105627))}; invoke(t168660, NM(1136), SITE(105628), t168661, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168662 = a2_71638; ({ const Value t168663[] = {TX(1237), Value(1.2)}; invoke(t168662, NM(1140), SITE(105629), t168663, uint32_t(2)); }); })});
(void)({ const bool t168664 = true; set(c2_71640, NM(1144), Value(t168664), SITE(105630)); t168664; });
(void)(co_await Each{({ const Value t168665 = a2_71638; ({ const Value t168666[] = {Value((G.BINS_2178 + 0.6)), get(S44_71637, NM(522), SITE(105631))}; invoke(t168665, NM(1136), SITE(105632), t168666, uint32_t(2)); }); })});
(void)({ const double t168667 = (-1.0); set(a2_71638, NM(370), Value(t168667), SITE(105633)); t168667; });
(void)(co_await Each{({ const Value t168668 = a2_71638; ({ const Value t168669[] = {TX(117), Value(1.0)}; invoke(t168668, NM(1140), SITE(105634), t168669, uint32_t(2)); }); })});
}
} else {
{
(void)({ const bool t168670 = true; set(c2_71640, NM(1144), Value(t168670), SITE(105635)); t168670; });
(void)({ const Value t168671 = S44_71637; ({ const Value t168672[] = {TX(1143), get(c2_71640, NM(7), SITE(105636)), get(S44_71637, NM(522), SITE(105637)), Value(90.0)}; invoke(t168671, NM(1149), SITE(105638), t168672, uint32_t(4)); }); });
}
}
}
}
(void)(co_await Each{({ const Value t168673 = a2_71638; invoke(t168673, NM(143), SITE(105639), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11459(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11459(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68766
Value w11465(const Call& c) { (void)c;   const Value S44_71649 = c.fn->held_()[0];  Value b_71664 = c[0]; 
return ({ const Value t168772 = Value(function(w11466, "", 0, {b_71664, S44_71649}, 0)); call(t168772, undefined, nullptr, uint32_t(0)); });
}
// function 69864
Value w11517(const Call& c) { (void)c;   const Value R6_71826 = c.fn->held_()[0];   
return Value(less(get(R6_71826, NM(137), SITE(106312)), Value(0.05), 0));
}
// shop 69925
static Sleeper g11523(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t169642 = c[0]; if (t169642.undef()) t169642 = Value(12.0); Value secs2_71853 = t169642; Value t169643 = c[1]; if (t169643.undef()) t169643 = Value(object()); Value o_71854 = t169643; 
Value P15_71855 = get(get(self, NM(1093), SITE(106371)), NM(1145), SITE(106372));
if (({ Value t169644 = get(P15_71855, NM(1083), SITE(106373)); equal(t169644, ({ 0.0; undefined; })); })) {
co_return undefined;
}
(void)(co_await Each{({ const Value t169645 = self; ({ const Value t169646[] = {get(P15_71855, NM(1083), SITE(106374)), get(G.Z2_2218, NM(568), SITE(106375)), o_71854}; invoke(t169645, NM(1136), SITE(106376), t169646, uint32_t(3)); }); })});
(void)({ const Value t169647 = get(self, NM(857), SITE(106377)); ({ const Value t169648[] = {TX(1592), Value((-20.0)), self}; invoke(t169647, NM(1122), SITE(106378), t169648, uint32_t(3)); }); });
Value R6_71856 = get(get(self, NM(1093), SITE(106379)), NM(647), SITE(106380));
if (truthy(R6_71856)) {
{
(void)(co_await Each{({ const Value t169649 = R6_71856; ({ const Value t169650[] = {self, secs2_71853, o_71854}; invoke(t169649, NM(2599), SITE(106381), t169650, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169651 = self; ({ const Value t169652[] = {get(P15_71855, NM(1083), SITE(106382)), get(G.Z2_2218, NM(568), SITE(106383)), o_71854}; invoke(t169651, NM(1136), SITE(106384), t169652, uint32_t(3)); }); })});
(void)({ const Value t169653 = get(self, NM(857), SITE(106385)); ({ const Value t169654[] = {TX(1592), Value((-22.0)), self}; invoke(t169653, NM(1122), SITE(106386), t169654, uint32_t(3)); }); });
co_return undefined;
}
}
(void)({ const bool t169655 = true; set(self, NM(1167), Value(t169655), SITE(106387)); t169655; });
(void)(co_await Each{({ const Value t169656 = get(self, NM(857), SITE(106388)); ({ const Value t169657[] = {secs2_71853}; invoke(t169656, NM(1079), SITE(106389), t169657, uint32_t(1)); }); })});
(void)({ const bool t169658 = false; set(self, NM(1167), Value(t169658), SITE(106390)); t169658; });
(void)({ const Value t169659 = get(P15_71855, NM(1083), SITE(106391)); set(self, NM(7), t169659, SITE(106392)); t169659; });
(void)({ const Value t169660 = get(G.Z2_2218, NM(568), SITE(106393)); set(self, NM(522), t169660, SITE(106394)); t169660; });
co_return undefined;
}
Value w11523(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11523(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// inCar 70204
Value w11557(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71966 = c[0]; 
Value L5_71967 = self; bool near14_71969 = (equal(get(g_71966, NM(753), SITE(106683)), TX(1564)) || equal(get(g_71966, NM(753), SITE(106684)), TX(1390)));
return ({ Obj* t170025 = object(12); t170025->put(NM(127), g_71966); accessor(t170025, NM(7), Value(function(w11559, "x", 0, {g_71966, L5_71967}, 0)), false); accessor(t170025, NM(522), Value(function(w11560, "z", 0, {g_71966}, 0)), false); accessor(t170025, NM(271), Value(function(w11561, "side", 0, {g_71966, Value(near14_71969)}, 0)), false); t170025->put(NM(85), get(g_71966, NM(85), SITE(106685))); accessor(t170025, NM(158), Value(function(w11562, "back", 0, {g_71966}, 0)), false); accessor(t170025, NM(149), Value(function(w11563, "front", 0, {g_71966}, 0)), false); t170025->put(NM(143), Value(function(w11564, "out", 1, {L5_71967, Value(near14_71969)}, 0))); t170025->put(NM(1147), Value(function(w11565, "into", 1, {L5_71967, g_71966}, 0))); t170025->put(NM(1148), Value(function(w11566, "start", 0, {L5_71967}, 0))); t170025->put(NM(1149), Value(function(w11567, "leave", 0, {g_71966, L5_71967}, 0))); t170025->put(NM(1170), Value(function(w11568, "dash", 0, {g_71966, L5_71967}, 0))); Value{t170025}; });
}
// function 70444
Value w11585(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value a2_72056 = c.fn->held_()[0];  Value g_72059 = c[0]; 
return ({ const Value t170437 = ({ const bool t170433 = less(get(g_72059, NM(174), SITE(107086)), Value(0.0), 0); t170433 ? Value(t170433) : get(g_72059, NM(1144), SITE(107087)); }); !truthy(t170437) ? t170437 : ({ const Value t170434[] = {g_72059, ({ Value t170435 = get(a2_72056, NM(7), SITE(107088)); add(t170435, get(get(self, NM(1145), SITE(107089)), NM(103), SITE(107090))); }), get(a2_72056, NM(522), SITE(107091)), Value(((num(({ const Value t170436[] = {g_72059}; call(G.width_2037, undefined, t170436, uint32_t(1)); })) / 2.0) + 0.2)), Value(0.3)}; call(G.near4_2228, undefined, t170434, uint32_t(5)); }); });
}
// constructor 71335
Value w11748(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_72891 = c[0]; 
(void)({ const Value t171899 = w_72891; set(self, NM(4), t171899, SITE(108124)); t171899; });
(void)({ const Value t171900 = Value(array()); set(self, NM(117), t171900, SITE(108125)); t171900; });
(void)({ const double t171901 = 0.0; set(self, NM(126), Value(t171901), SITE(108126)); t171901; });
(void)({ const Value t171902 = Value(array()); set(self, NM(1294), t171902, SITE(108127)); t171902; });
(void)({ const double t171903 = 2.0; set(self, NM(1079), Value(t171903), SITE(108128)); t171903; });
(void)({ const Value t171904 = Value(array()); set(self, NM(1457), t171904, SITE(108129)); t171904; });
return self;
}
// spanner 72944
Value w11868(const Call& c) { Globals& G = *now_; (void)c;      
return G.spanner_2461;
}
// function 73572
Value w11932(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73720 = c.fn->held_()[0]; const Value s1_73721 = c.fn->held_()[1]; const Value ph_73714 = c.fn->held_()[2]; const double ca_73717 = num(c.fn->held_()[3]); const double sa_73718 = num(c.fn->held_()[4]); const Value k_73719 = c.fn->held_()[5]; const Value s2_73713 = c.fn->held_()[6];  Value U2_73722 = c[0]; Value Z7_73723 = c[1]; Value lod_73724 = c[2]; 
Value m3_73725 = ({ const Value t173601[] = {add(Value((num(U2_73722) * 0.12)), s0_73720), ({ Value t173602 = add(Value((num(Z7_73723) * 0.12)), s1_73721); add(t173602, Value((num(ph_73714) * 0.003))); })}; call(G.fb_2286, undefined, t173601, uint32_t(2)); }); Value n3_73726 = ({ const Value t173603[] = {add(Value((num(U2_73722) * 0.5)), s1_73721), Value((num(Z7_73723) * 0.5))}; call(G.fb_2286, undefined, t173603, uint32_t(2)); }); double X_73727 = (({ double t173606 = ({ double t173605 = ({ double t173604 = (num(U2_73722) * ca_73717); (t173604 + (num(Z7_73723) * sa_73718)); }); (t173605 + (0.16 * num(m3_73725))); }); (t173606 + (0.06 * num(n3_73726))); }) * num(k_73719)); double Y_73728 = (({ double t173608 = (({ double t173607 = ((-num(U2_73722)) * sa_73718); (t173607 + (num(Z7_73723) * ca_73717)); }) * 0.62); (t173608 + (0.16 * num(m3_73725))); }) * num(k_73719));
double best2_73729 = 0.0; double foot8_73730 = 9.0;
double i_73731 = std::floor(X_73727); double j_73732 = std::floor(Y_73728);
{ double e_73734 = (-1.0);
for (; (e_73734 < 2.0); (e_73734 = (e_73734 + 1.0))) {
{ double q2_73735 = (-1.0);
for (; (q2_73735 < 2.0); (q2_73735 = (q2_73735 + 1.0))) {
{
double cx_73736 = ({ double t173612 = ((i_73731 + q2_73735) + 0.5); (t173612 + (0.62 * (num(({ const Value t173611[] = {s2_73713, Value(41.0), Value((i_73731 + q2_73735)), Value((j_73732 + e_73734))}; call(G.hash_268, undefined, t173611, uint32_t(4)); })) - 0.5))); }); double cy_73737 = ({ double t173614 = ((j_73732 + e_73734) + 0.5); (t173614 + (0.62 * (num(({ const Value t173613[] = {s2_73713, Value(42.0), Value((i_73731 + q2_73735)), Value((j_73732 + e_73734))}; call(G.hash_268, undefined, t173613, uint32_t(4)); })) - 0.5))); }); double R6_73738 = (0.46 + (0.22 * num(({ const Value t173615[] = {s2_73713, Value(43.0), Value((i_73731 + q2_73735)), Value((j_73732 + e_73734))}; call(G.hash_268, undefined, t173615, uint32_t(4)); })))); double d_73739 = ((Jpow((X_73727 - cx_73736), 2.0) + Jpow((Y_73728 - cy_73737), 2.0)) / (R6_73738 * R6_73738));
if ((d_73739 < foot8_73730)) {
(void)(foot8_73730 = d_73739);
}
double h4_73740 = (1.0 - d_73739);
if ((h4_73740 > 0.0)) {
(void)(best2_73729 = Jmax(best2_73729, (R6_73738 * std::sqrt(h4_73740))));
}
}
} }
} }
Value thick_73733 = ({ const Value t173616[] = {({ Value t173618 = ({ const Value t173617[] = {add(Value((num(U2_73722) * 0.1)), s1_73721), add(Value((num(Z7_73723) * 0.1)), s0_73720)}; call(G.fb_2286, undefined, t173617, uint32_t(2)); }); add(t173618, Value((0.3 * num(n3_73726)))); }), Value((-0.42)), Value(0.12)}; call(G.ease_267, undefined, t173616, uint32_t(3)); });
(void)(G.A_2288 = ({ const Value t173619[] = {Value((num(thick_73733) * (0.86 + (0.2 * num(m3_73725)))))}; call(G.clamp4_264, undefined, t173619, uint32_t(1)); }));
(void)(G.H3_2289 = Value((((0.42 * best2_73729) * num(lod_73724)) * num(thick_73733))));
(void)(G.O_2290 = ({ const Value t173620[] = {Value(({ double t173623 = ({ double t173622 = (0.3 + ((0.42 * num(({ const Value t173621[] = {Value(foot8_73730), Value(0.45), Value(1.5)}; call(G.ease_267, undefined, t173621, uint32_t(3)); }))) * num(lod_73724))); (t173622 - (0.16 * best2_73729)); }); (t173623 + (0.3 * num(m3_73725))); }))}; call(G.clamp4_264, undefined, t173620, uint32_t(1)); }));
return undefined;
}
// function 75255
Value w12003(const Call& c) { (void)c;     Value a2_74106 = c[0]; Value e_74107 = c[1]; 
return add(a2_74106, element(e_74107, 1.0));
}
// u 75664
Value f12031(double n3_74286, double a2_74287, double b_74288, Value h4_74262) { Globals& G = *now_; 
return ({ const Value t175364[] = {Value(a2_74287), Value(b_74288), ({ const Value t175365[] = {Value(n3_74286)}; call(h4_74262, undefined, t175365, uint32_t(1)); })}; call(G.mix3_265, undefined, t175364, uint32_t(3)); });
}
// r 77904
Value w12206(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75710 = c[0]; Value b_75711 = c[1]; Value w_75712 = c[2]; Value h4_75713 = c[3]; Value f3_75714 = c[4]; Value t178597 = c[5]; if (t178597.undef()) t178597 = Value(1.0); Value s2_75715 = t178597; Value t178598 = c[6]; if (t178598.undef()) t178598 = Value(0.0); Value r4_75716 = t178598; Value lw_75717 = c[7]; 
Value x_75718 = get(self, NM(7), SITE(113300));
(void)({ const Value t178599 = x_75718; invoke(t178599, NM(119), SITE(113301), nullptr, uint32_t(0)); });
if (truthy(r4_75716)) {
(void)({ const Value t178600 = x_75718; ({ const Value t178601[] = {a2_75710, b_75711, w_75712, h4_75713, r4_75716}; invoke(t178600, NM(1634), SITE(113302), t178601, uint32_t(5)); }); });
} else {
(void)({ const Value t178602 = x_75718; ({ const Value t178603[] = {a2_75710, b_75711, w_75712, h4_75713}; invoke(t178602, NM(120), SITE(113303), t178603, uint32_t(4)); }); });
}
if (truthy(f3_75714)) {
{
(void)({ const Value t178604 = f3_75714; set(x_75718, NM(27), t178604, SITE(113304)); t178604; });
(void)({ const Value t178605 = x_75718; invoke(t178605, NM(204), SITE(113305), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t178606 = self; ({ const Value t178607[] = {s2_75715, lw_75717}; invoke(t178606, NM(190), SITE(113306), t178607, uint32_t(2)); }); });
return undefined;
}
// o 77937
Value w12212(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75735 = c[0]; Value b_75736 = c[1]; Value r4_75737 = c[2]; Value f3_75738 = c[3]; Value t178634 = c[4]; if (t178634.undef()) t178634 = Value(1.0); Value s2_75739 = t178634; Value lw_75740 = c[5]; 
Value x_75741 = get(self, NM(7), SITE(113325));
(void)({ const Value t178635 = x_75741; invoke(t178635, NM(119), SITE(113326), nullptr, uint32_t(0)); });
(void)({ const Value t178636 = x_75741; ({ const Value t178637[] = {a2_75735, b_75736, r4_75737, Value(0.0), Value(G.TAU29_2419)}; invoke(t178636, NM(275), SITE(113327), t178637, uint32_t(5)); }); });
if (truthy(f3_75738)) {
{
(void)({ const Value t178638 = f3_75738; set(x_75741, NM(27), t178638, SITE(113328)); t178638; });
(void)({ const Value t178639 = x_75741; invoke(t178639, NM(204), SITE(113329), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t178640 = self; ({ const Value t178641[] = {s2_75739, lw_75740}; invoke(t178640, NM(190), SITE(113330), t178641, uint32_t(2)); }); });
return undefined;
}
// head3 78590
Value w12285(const Call& c) { Globals& G = *now_; (void)c;     Value p_76026 = c[0]; Value s2_76027 = c[1]; Value f3_76028 = c[2]; Value d_76029 = c[3]; Value w_76030 = c[4]; 
(void)({ const Value t179469 = p_76026; ({ const Value t179470[] = {TX(12209), f3_76028}; invoke(t179469, NM(473), SITE(113793), t179470, uint32_t(2)); }); });
(void)({ const Value t179471 = p_76026; ({ const Value t179472[] = {TX(12210), w_76030, Value(0.0)}; invoke(t179471, NM(473), SITE(113794), t179472, uint32_t(3)); }); });
(void)({ const Value t179473 = p_76026; ({ const Value t179474[] = {Value(0.205), Value(0.008), Value(0.018), Value(0.014), G.BLACK6_2433, Value(0.0)}; invoke(t179473, NM(472), SITE(113795), t179474, uint32_t(6)); }); });
(void)({ const Value t179475 = p_76026; ({ const Value t179476[] = {(truthy(({ const bool t179477 = equal(get(s2_76027, NM(1870), SITE(113796)), TX(637)); t179477 ? Value(t179477) : get(s2_76027, NM(144), SITE(113797)); })) ? TX(12211) : TX(12212)), d_76029}; invoke(t179475, NM(473), SITE(113798), t179476, uint32_t(2)); }); });
if (truthy(({ const Value t179478 = get(s2_76027, NM(287), SITE(113799)); truthy(t179478) ? t179478 : get(s2_76027, NM(1870), SITE(113800)); }))) {
(void)({ const Value t179479 = p_76026; ({ const Value t179480[] = {Value(0.075), Value(0.052), Value(0.013), G.BLACK6_2433, Value(0.0)}; invoke(t179479, NM(171), SITE(113801), t179480, uint32_t(5)); }); });
} else {
(void)({ const Value t179481 = p_76026; ({ const Value t179482[] = {listed({listed({Value(0.055), Value(0.05)}), listed({Value(0.095), Value(0.048)})}), G.BLACK6_2433, Value(0.009)}; invoke(t179481, NM(117), SITE(113802), t179482, uint32_t(3)); }); });
}
if (truthy(get(s2_76027, NM(3254), SITE(113803)))) {
(void)({ const Value t179483 = p_76026; ({ const Value t179484[] = {TX(12213), TX(12214), Value(0.0)}; invoke(t179483, NM(473), SITE(113804), t179484, uint32_t(3)); }); });
}
if (truthy(get(s2_76027, NM(2206), SITE(113805)))) {
(void)({ const Value t179485 = p_76026; ({ const Value t179486[] = {Value(0.17), Value((-0.045)), Value(function(w12286, "", 1, {}, 2)), Value(1.3)}; invoke(t179485, NM(638), SITE(113806), t179486, uint32_t(4)); }); });
}
if (truthy(get(s2_76027, NM(1960), SITE(113807)))) {
(void)({ const Value t179487 = p_76026; ({ const Value t179488[] = {listed({listed({Value(0.05), Value(0.085)}), listed({Value(0.1), Value(0.075)})}), d_76029, Value(0.012)}; invoke(t179487, NM(117), SITE(113808), t179488, uint32_t(3)); }); });
}
return undefined;
}
// function 78653
Value w12298(const Call& c) { (void)c;   const Value p_76058 = c.fn->held_()[0];  const Value t179580 = listOf(c[0]); Value a2_76059 = element(t179580, 0.0); Value r4_76060 = element(t179580, 1.0); 
(void)({ const Value t179581 = p_76058; ({ const Value t179582[] = {a2_76059, Value((-num(r4_76060))), Value(0.028), Value((num(r4_76060) * 2.0)), TX(4354)}; invoke(t179581, NM(61), SITE(113858), t179582, uint32_t(5)); }); });
(void)({ const Value t179583 = p_76058; ({ const Value t179584[] = {listed({listed({add(a2_76059, Value(0.009)), Value((-num(r4_76060)))}), listed({add(a2_76059, Value(0.009)), r4_76060})}), TX(1842), Value(0.004)}; invoke(t179583, NM(117), SITE(113859), t179584, uint32_t(3)); }); });
(void)({ const Value t179585 = p_76058; ({ const Value t179586[] = {listed({listed({add(a2_76059, Value(0.019)), Value((-num(r4_76060)))}), listed({add(a2_76059, Value(0.019)), r4_76060})}), TX(1842), Value(0.004)}; invoke(t179585, NM(117), SITE(113860), t179586, uint32_t(3)); }); });
return undefined;
}
// orange 79207
Value w12377(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76291 = c[0]; 
Value out10_76293 = Value(array()); double n3_76294 = 26.0; double wide4_76295 = (0.47 + (0.05 * num(f12378(1.0, s2_76291)))); double tilt2_76296 = (0.06 * (num(f12378(2.0, s2_76291)) - 0.5));
{ double i_76299 = 0.0;
for (; (i_76299 <= n3_76294); (i_76299 = (i_76299 + 1.0))) {
{
double a2_76300 = (M_PI * (1.19 - ((1.38 * i_76299) / n3_76294))); double k_76301 = ({ double t180019 = (1.0 + (0.1 * (num(f12378((10.0 + i_76299), s2_76291)) - 0.5))); (t180019 - (truthy(double(i32(i_76299) & i32(1.0))) ? 0.05 : 0.0)); });
(void)({ const Value t180020 = out10_76293; ({ const Value t180021[] = {listed({Value((((std::cos(a2_76300) * wide4_76295) * k_76301) + (tilt2_76296 * std::sin(a2_76300)))), Value((0.47 + ((std::sin(a2_76300) * (((a2_76300 > M_PI) || (a2_76300 < 0.0)) ? 0.52 : 0.52)) * k_76301)))})}; invoke(t180020, NM(2), SITE(114075), t180021, uint32_t(1)); }); });
}
} }
{ double i_76302 = 1.0;
for (; (i_76302 < 9.0); (i_76302 = (i_76302 + 1.0))) {
(void)({ const Value t180023 = out10_76293; ({ const Value t180024[] = {listed({({ const Value t180025[] = {element(element(out10_76293, n3_76294), 0.0), element(element(out10_76293, 0.0), 0.0), Value((i_76302 / 9.0))}; call(G.mix3_265, undefined, t180025, uint32_t(3)); }), Value(({ double t180027 = ({ double t180026 = (0.145 + (0.075 * num(f12378((40.0 + i_76302), s2_76291)))); (t180026 + (truthy(double(i32(i_76302) & i32(1.0))) ? 0.03 : 0.0)); }); (t180027 + (0.03 * std::sin(((M_PI * i_76302) / 9.0)))); }))})}; invoke(t180023, NM(2), SITE(114076), t180024, uint32_t(1)); }); });
} }
Value wood5_76297 = listed({({ const Value t180028[] = {Value((0.03 * (num(f12378(3.0, s2_76291)) - 0.5))), Value(0.0), Value(0.0), Value(0.3), Value(0.034), Value(0.026)}; call(G.pole_2533, undefined, t180028, uint32_t(6)); })});
return made(SHAPE(1877), {({ Arr* t180029 = array(2); spread(t180029, wood5_76297); t180029->push(out10_76293); Value{t180029}; }), wood5_76297});
}
// bears 79514
Value w12386(const Call& c) { (void)c;     Value R6_76327 = c[0]; 
return (truthy(get(R6_76327, NM(1395), SITE(114085))) ? listed({Value(0.1), Value(0.55), Value(0.2), Value(0.0)}) : (truthy(get(R6_76327, NM(719), SITE(114084))) ? listed({Value(0.34), Value(0.3), Value(0.22), Value(0.03)}) : (truthy(get(R6_76327, NM(1555), SITE(114083))) ? listed({Value(0.42), Value(0.3), Value(0.12), Value(0.1)}) : (truthy(get(R6_76327, NM(1538), SITE(114082))) ? listed({Value(0.5), Value(0.12), Value(0.22), Value(0.02)}) : listed({Value(0.62), Value(0.05), Value(0.1), Value(0.17)})))));
}
// ease6 79656
Value w12391(const Call& c) { Globals& G = *now_; (void)c;     Value x_76336 = c[0]; Value a2_76337 = c[1]; Value b_76338 = c[2]; 
(void)(x_76336 = ({ const Value t180065[] = {Value(({ double t180066 = (num(x_76336) - num(a2_76337)); (t180066 / (num(b_76338) - num(a2_76337))); }))}; call(G.clamp11_2545, undefined, t180065, uint32_t(1)); }));
return Value(({ double t180068 = ({ Value t180067 = x_76336; (num(t180067) * num(x_76336)); }); (t180068 * (3.0 - (2.0 * num(x_76336)))); }));
}
// function 79782
Value w12405(const Call& c) { (void)c;     Value v_76438 = c[0]; 
return Value((num(v_76438) * 0.8));
}
// r 87325
Value w12583(const Call& c) { (void)c;   const Value T6_77537 = c.fn->held_()[0]; const Value e_77538 = c.fn->held_()[1];  Value n3_77540 = c[0]; 
return (equal(n3_77540, Value(3.0)) ? ({ Value t182544 = ({ const Value t182542 = T6_77537; ({ const Value t182543[] = {Value(3.0)}; invoke(t182542, NM(61), SITE(115641), t182543, uint32_t(1)); }); }); add(t182544, Value((num(e_77538) * 0.5))); }) : ({ const Value t182545 = T6_77537; ({ const Value t182546[] = {n3_77540}; invoke(t182545, NM(61), SITE(115642), t182546, uint32_t(1)); }); }));
}
// way4 87464
Value f12592(Value u2_77615, Value z0_77605, Value i_77602, double d_77606, Value K2_77601) { 
double z_77616 = (num(z0_77605) * (1.0 + (1.9 * num(u2_77615)))); Value X_77617 = ({ Value t182835 = get(i_77602, NM(103), SITE(115819)); add(t182835, Value((d_77606 * ({ double t182834 = ((-70.0) + (260.0 * num(u2_77615))); (t182834 + (26.0 * std::sin((num(u2_77615) * 5.0)))); })))); }); double m3_77618 = ({ Value t182836 = get(K2_77601, NM(116), SITE(115820)); (num(t182836) / num(add(Value(z_77616), get(K2_77601, NM(517), SITE(115821))))); });
return listed({({ const Value t182837 = K2_77601; ({ const Value t182838[] = {X_77617, Value(z_77616)}; invoke(t182837, NM(523), SITE(115822), t182838, uint32_t(2)); }); }), ({ const Value t182839 = K2_77601; ({ const Value t182840[] = {({ const Value t182841 = get(K2_77601, NM(104), SITE(115823)); ({ const Value t182842[] = {X_77617, Value(z_77616)}; invoke(t182841, NM(81), SITE(115824), t182842, uint32_t(2)); }); }), Value(z_77616)}; invoke(t182839, NM(524), SITE(115825), t182840, uint32_t(2)); }); }), Value(m3_77618)});
}
// lift6 87725
double f12611(Value x_77798, Value a2_77790, double flat12_77793, Value w_77791, Value h4_77792, Value i_77783) { Globals& G = *now_; 
double d_77799 = ({ double t183339 = Jmax(0.0, (std::fabs((num(x_77798) - num(a2_77790))) - flat12_77793)); (t183339 / (num(w_77791) - flat12_77793)); }); double n3_77800 = Jmin(1.0, (d_77799 * 6.0));
return ({ double t183341 = ((num(h4_77792) * (0.98 - (0.98 * Jpow(d_77799, 1.15)))) - 8.0); (t183341 + ((n3_77800 * (1.0 - d_77799)) * ((9.0 * num(({ const Value t183340[] = {get(i_77783, NM(516), SITE(116101)), add(a2_77790, Value(200.0)), Value((num(x_77798) / 13.0))}; call(G.noise_269, undefined, t183340, uint32_t(3)); }))) - 4.0))); });
}
// function 88220
Value w12665(const Call& c) { (void)c;   const Value a2_78081 = c.fn->held_()[0];  Value __78084 = c[0]; Value e_78085 = c[1]; 
return listed({listed({({ Value t184140 = add(a2_78081, Value(0.44)); add(t184140, Value((num(e_78085) * 0.62))); }), Value(0.0)}), listed({({ Value t184141 = add(a2_78081, Value(0.4)); add(t184141, Value((num(e_78085) * 0.62))); }), Value(1.66)})});
}
// function 88510
Value w12713(const Call& c) { (void)c;     Value R6_78320 = c[0]; 
return Value((truthy(get(R6_78320, NM(1986), SITE(116927))) ? 1.0 : 0.0));
}
// open3 88762
Value w12738(const Call& c) { Globals& G = *now_; (void)c;     Value e_78420 = c[0]; 
return ({ const Value t184787 = ({ const Value t184785[] = {e_78420}; call(G.warm5_2795, undefined, t184785, uint32_t(1)); }); !truthy(t184787) ? t184787 : ({ const Value t184786[] = {e_78420}; call(G.day2_2796, undefined, t184786, uint32_t(1)); }); });
}
// board3 89053
Value w12773(const Call& c) { (void)c;     Value P15_78496 = c[0]; Value t_78497 = c[1]; Value a2_78498 = c[2]; Value b_78499 = c[3]; Value size2_78500 = c[4]; Value q2_78501 = c[5]; Value post2_78502 = c[6]; 
double w_78503 = (((num(lengthOf(t_78497, SITE(117120))) * num(size2_78500)) * 0.62) + 0.5);
if (!equal(post2_78502, ({ 0.0; undefined; }))) {
(void)({ const Value t184861 = P15_78496; ({ const Value t184862[] = {listed({listed({listed({Value((num(a2_78498) - (w_78503 * 0.4))), post2_78502}), listed({Value((num(a2_78498) - (w_78503 * 0.4))), b_78499})}), listed({listed({add(a2_78498, Value((w_78503 * 0.4))), post2_78502}), listed({add(a2_78498, Value((w_78503 * 0.4))), b_78499})})}), get(P15_78496, NM(190), SITE(117121)), Value(Jmax(1.0, (0.07 * num(get(P15_78496, NM(302), SITE(117122))))))}; invoke(t184861, NM(210), SITE(117123), t184862, uint32_t(3)); }); });
}
(void)({ const Value t184863 = P15_78496; ({ const Value t184864[] = {Value((num(a2_78498) - (w_78503 / 2.0))), b_78499, Value(w_78503), Value((num(size2_78500) * 1.3)), q2_78501}; invoke(t184863, NM(488), SITE(117124), t184864, uint32_t(5)); }); });
(void)({ const Value t184865 = P15_78496; ({ const Value t184866[] = {t_78497, a2_78498, add(b_78499, Value((num(size2_78500) * 0.32))), size2_78500, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t184865, NM(39), SITE(117125), t184866, uint32_t(5)); }); });
return undefined;
}
// crystals 89363
Value w12802(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78672 = c[0]; Value q2_78673 = c[1]; Value T6_78674 = c[2]; 
Value P15_78675 = f419(K2_78672, T6_78674, undefined);
(void)({ const Value t185266[] = {P15_78675, Value((-1.4)), Value(2.8)}; call(G.table4_2816, undefined, t185266, uint32_t(3)); });
{ double e_78676 = 0.0;
for (; (e_78676 < 7.0); (e_78676 = (e_78676 + 1.0))) {
{
double a2_78677 = ((-1.2) + (e_78676 * 0.38)); double h4_78678 = (0.16 + (0.22 * num(({ const Value t185268[] = {get(q2_78673, NM(532), SITE(117346)), Value(e_78676)}; call(G.hash_268, undefined, t185268, uint32_t(2)); }))));
(void)({ const Value t185269 = P15_78675; ({ const Value t185270[] = {listed({listed({Value((a2_78677 - 0.09)), Value(0.8)}), listed({Value((a2_78677 - 0.06)), Value((0.8 + (h4_78678 * 0.7)))}), listed({Value(a2_78677), Value((0.8 + h4_78678))}), listed({Value((a2_78677 + 0.08)), Value((0.8 + (h4_78678 * 0.66)))}), listed({Value((a2_78677 + 0.1)), Value(0.8)})}), (truthy(Jmod(e_78676, 3.0)) ? listed({Value(206.0), Value(214.0), Value(222.0)}) : listed({Value(150.0), Value(120.0), Value(170.0)}))}; invoke(t185269, NM(487), SITE(117347), t185270, uint32_t(2)); }); });
}
} }
(void)({ const Value t185271[] = {P15_78675, TX(12483), Value(0.0), Value(1.7), Value(0.5), listed({Value(84.0), Value(96.0), Value(120.0)}), Value(0.8)}; call(G.board3_2820, undefined, t185271, uint32_t(7)); });
if (truthy(({ const Value t185272[] = {K2_78672}; call(G.out4_2811, undefined, t185272, uint32_t(1)); }))) {
{
(void)({ const Value t185273[] = {K2_78672, q2_78673, Value((-2.3)), made(SHAPE(1904), {Value(1.0), Value(2.0), TX(11708)})}; call(G.one6_2814, undefined, t185273, uint32_t(4)); });
(void)({ const Value t185274[] = {K2_78672, q2_78673, Value(2.4), made(SHAPE(273), {Value((-1.0))}), Value(1.0)}; call(G.one6_2814, undefined, t185274, uint32_t(5)); });
}
}
return undefined;
}
// prickly 90178
Value w12895(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t186028[] = {Value(6.0), G.prickly_2860}; call(G.set4_2852, undefined, t186028, uint32_t(2)); });
}
// rockpile 93915
Value w13176(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80404 = c[0]; Value i_80405 = c[1]; Value T6_80406 = c[2]; 
Value P15_80407 = ({ const Value t189358[] = {K2_80404, T6_80406, made(SHAPE(965), {Value(Jmax(1.0, ((1.5 / num(get(T6_80406, NM(302), SITE(119809)))) * 0.7)))})}; call(G.kit3_3000, undefined, t189358, uint32_t(3)); }); Value s2_80408 = get(i_80405, NM(516), SITE(119810)); Value l_80409 = Value(array());
{ double e_80410 = 0.0;
for (; (e_80410 < 15.0); (e_80410 = (e_80410 + 1.0))) {
{
double u_80411 = ((num(({ const Value t189360[] = {s2_80408, Value(e_80410)}; call(G.hash_268, undefined, t189360, uint32_t(2)); })) * 2.0) - 1.0); double v_80412 = Jpow(num(({ const Value t189361[] = {s2_80408, Value(e_80410), Value(1.0)}; call(G.hash_268, undefined, t189361, uint32_t(3)); })), 1.3); double w_80413 = (4.0 + (6.0 * num(({ const Value t189362[] = {s2_80408, Value(e_80410), Value(2.0)}; call(G.hash_268, undefined, t189362, uint32_t(3)); }))));
(void)({ const Value t189363 = l_80409; ({ const Value t189364[] = {listed({Value(((u_80411 * 20.0) * (1.0 - (0.5 * v_80412)))), Value((((v_80412 * 12.0) * (1.0 - (0.5 * std::fabs(u_80411)))) - 1.4)), Value(w_80413), Value((w_80413 * (0.6 + (0.35 * num(({ const Value t189365[] = {s2_80408, Value(e_80410), Value(3.0)}; call(G.hash_268, undefined, t189365, uint32_t(3)); })))))), Value(e_80410)})}; invoke(t189363, NM(2), SITE(119811), t189364, uint32_t(1)); }); });
}
} }
(void)({ const Value t189366 = l_80409; ({ const Value t189367[] = {listed({Value((-13.0)), Value((-1.6)), Value(9.0), Value(6.4), Value(40.0)}), listed({Value((-3.0)), Value((-1.6)), Value(11.0), Value(7.0), Value(41.0)}), listed({Value(8.0), Value((-1.6)), Value(10.0), Value(6.0), Value(42.0)}), listed({Value(16.0), Value((-1.4)), Value(7.0), Value(4.4), Value(43.0)})}; invoke(t189366, NM(2), SITE(119812), t189367, uint32_t(4)); }); });
(void)({ const Value t189368 = l_80409; ({ const Value t189369[] = {Value(function(w13177, "", 2, {}, 2))}; invoke(t189368, NM(78), SITE(119813), t189369, uint32_t(1)); }); });
(void)({ const Value t189370 = l_80409; ({ const Value t189371[] = {listed({Value(1.0), Value(9.0), Value(6.0), Value(6.4), Value(44.0)})}; invoke(t189370, NM(2), SITE(119814), t189371, uint32_t(1)); }); });
{ double n3_80416 = 0.0;
for (; ({ double t189373 = n3_80416; less(Value(t189373), lengthOf(l_80409, SITE(119815)), 0); }); (n3_80416 = (n3_80416 + 1.0))) {
{
Value q2_80417 = element(l_80409, n3_80416);
double top3_80418 = (-1.4);
{ double k_80419 = 0.0;
for (; ({ double t189375 = k_80419; (t189375 < n3_80416); }); (k_80419 = (k_80419 + 1.0))) {
{
Value o_80420 = element(l_80409, k_80419);
if (({ double t189378 = std::fabs(({ Value t189376 = element(o_80420, 0.0); (num(t189376) - num(element(q2_80417, 0.0))); })); (t189378 < (num(({ Value t189377 = element(o_80420, 2.0); add(t189377, element(q2_80417, 2.0)); })) * 0.2)); })) {
(void)(top3_80418 = ({ double t189380 = top3_80418; Jmax(t189380, num(({ Value t189379 = element(o_80420, 1.0); add(t189379, Value((num(element(o_80420, 3.0)) * 0.72))); }))); }));
}
}
} }
(void)({ const double t189382 = ({ Value t189381 = element(q2_80417, 1.0); Jmin(num(t189381), top3_80418); }); put(q2_80417, Value(1.0), Value(t189382)); t189382; });
}
} }
(void)({ const Value t189383 = l_80409; ({ const Value t189384[] = {Value(function(w13178, "", 2, {}, 2))}; invoke(t189383, NM(78), SITE(119816), t189384, uint32_t(1)); }); });
for (Walk t189385(l_80409); t189385.next();) { const Value t189386 = listOf(t189385.now()); Value a2_80423 = element(t189386, 0.0); Value b_80424 = element(t189386, 1.0); Value w_80425 = element(t189386, 2.0); Value h4_80426 = element(t189386, 3.0); Value e_80427 = element(t189386, 4.0);
(void)({ const Value t189387[] = {K2_80404, P15_80407, a2_80423, b_80424, w_80425, h4_80426, add(s2_80408, Value((num(e_80427) * 11.0))), ({ Value t189388 = listed({listed({Value(206.0), Value(170.0), Value(138.0)}), listed({Value(194.0), Value(158.0), Value(128.0)}), listed({Value(214.0), Value(180.0), Value(150.0)})}); element(t189388, Jmod(num(e_80427), 3.0)); })}; call(G.block3_3011, undefined, t189387, uint32_t(8)); });
}
return undefined;
}
// function 94606
Value w13239(const Call& c) { (void)c;   const Value a2_80815 = c.fn->held_()[0];  Value e_80816 = c[0]; 
return listed({listed({Value((num(a2_80815) - (0.6 * std::cos((num(e_80816) * 1.047))))), Value((0.6 - (0.6 * std::sin((num(e_80816) * 1.047)))))}), listed({add(a2_80815, Value((0.6 * std::cos((num(e_80816) * 1.047))))), Value((0.6 + (0.6 * std::sin((num(e_80816) * 1.047)))))})});
}
// mudspires 94969
Value w13272(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81039 = c[0]; Value i_81040 = c[1]; Value T6_81041 = c[2]; 
Value P15_81042 = ({ const Value t191204[] = {K2_81039, T6_81041}; call(G.kit3_3000, undefined, t191204, uint32_t(2)); }); Value s2_81043 = get(i_81040, NM(516), SITE(120912));
for (Walk t191205(listed({listed({Value((-46.0)), Value(8.0), Value(24.0), Value(4.0)}), listed({Value(36.0), Value(10.0), Value(26.0), Value(3.0)}), listed({Value((-27.0)), Value(14.0), Value(24.0), Value(0.0)}), listed({Value(18.0), Value(13.0), Value(22.0), Value(1.0)}), listed({Value((-5.0)), Value(20.0), Value(28.0), Value(2.0)}), listed({Value(56.0), Value(6.0), Value(20.0), Value(5.0)})})); t191205.next();) { const Value t191206 = listOf(t191205.now()); Value a2_81044 = element(t191206, 0.0); Value h4_81045 = element(t191206, 1.0); Value w_81046 = element(t191206, 2.0); Value e_81047 = element(t191206, 3.0);
{
Value l_81048 = listed({listed({Value((num(a2_81044) - (num(w_81046) * 0.72))), Value((-2.0))})}); Value c2_81049 = get(K2_81039, NM(186), SITE(120913)); double n3_81050 = 7.0; double q0_81051 = (((num(({ const Value t191207[] = {s2_81043, e_81047}; call(G.hash_268, undefined, t191207, uint32_t(2)); })) - 0.5) * 0.2) * num(w_81046));
{ double q2_81053 = 0.0;
for (; (q2_81053 <= n3_81050); (q2_81053 = (q2_81053 + 1.0))) {
(void)({ const Value t191209 = l_81048; ({ const Value t191210[] = {listed({Value(({ Value t191213 = add(a2_81044, Value(((q0_81051 * q2_81053) / n3_81050))); (num(t191213) - ({ double t191212 = (num(w_81046) * (0.62 - (0.55 * Jpow((q2_81053 / n3_81050), 1.25)))); (t191212 * (0.93 + (0.16 * num(({ const Value t191211[] = {s2_81043, e_81047, Value(q2_81053)}; call(G.hash_268, undefined, t191211, uint32_t(3)); }))))); })); })), Value((num(h4_81045) * (q2_81053 / n3_81050)))})}; invoke(t191209, NM(2), SITE(120914), t191210, uint32_t(1)); }); });
} }
{ double q2_81054 = n3_81050;
for (; (q2_81054 >= 0.0); (q2_81054 = (q2_81054 - 1.0))) {
(void)({ const Value t191215 = l_81048; ({ const Value t191216[] = {listed({({ Value t191219 = add(a2_81044, Value(((q0_81051 * q2_81054) / n3_81050))); add(t191219, Value(({ double t191218 = (num(w_81046) * (0.62 - (0.55 * Jpow((q2_81054 / n3_81050), 1.25)))); (t191218 * (0.93 + (0.16 * num(({ const Value t191217[] = {s2_81043, e_81047, Value((q2_81054 + 20.0))}; call(G.hash_268, undefined, t191217, uint32_t(3)); }))))); }))); }), Value(({ double t191221 = (num(h4_81045) * (q2_81054 / n3_81050)); (t191221 * (0.97 + (0.05 * num(({ const Value t191220[] = {s2_81043, Value(q2_81054)}; call(G.hash_268, undefined, t191220, uint32_t(2)); }))))); }))})}; invoke(t191215, NM(2), SITE(120915), t191216, uint32_t(1)); }); });
} }
(void)({ const Value t191222 = l_81048; ({ const Value t191223[] = {listed({add(a2_81044, Value((num(w_81046) * 0.72))), Value((-2.0))})}; invoke(t191222, NM(2), SITE(120916), t191223, uint32_t(1)); }); });
(void)({ const Value t191224 = P15_81042; ({ const Value t191225[] = {l_81048, ({ const Value t191226 = K2_81039; ({ const Value t191227[] = {listed({Value(196.0), Value(178.0), Value(164.0)}), Value(0.5)}; invoke(t191226, NM(512), SITE(120917), t191227, uint32_t(2)); }); })}; invoke(t191224, NM(487), SITE(120918), t191225, uint32_t(2)); }); });
(void)({ const Value t191228 = c2_81049; invoke(t191228, NM(35), SITE(120919), nullptr, uint32_t(0)); });
(void)({ const Value t191229 = P15_81042; ({ const Value t191230[] = {l_81048}; invoke(t191229, NM(314), SITE(120920), t191230, uint32_t(1)); }); });
(void)({ const Value t191231 = c2_81049; invoke(t191231, NM(121), SITE(120921), nullptr, uint32_t(0)); });
{ double q2_81055 = 0.0;
for (; (q2_81055 < 5.0); (q2_81055 = (q2_81055 + 1.0))) {
{
double y_81056 = (num(h4_81045) * ({ double t191234 = (q2_81055 * 0.19); (t191234 + (0.07 * num(({ const Value t191233[] = {s2_81043, Value(q2_81055)}; call(G.hash_268, undefined, t191233, uint32_t(2)); })))); })); double y2_81057 = (y_81056 + (num(h4_81045) * (0.04 + (0.07 * num(({ const Value t191235[] = {s2_81043, e_81047, Value((q2_81055 + 40.0))}; call(G.hash_268, undefined, t191235, uint32_t(3)); }))))));
(void)({ const Value t191236 = P15_81042; ({ const Value t191237[] = {listed({listed({Value((num(a2_81044) - num(w_81046))), Value(y_81056)}), listed({Value((num(a2_81044) - (num(w_81046) * 0.2))), Value((y_81056 + 0.3))}), listed({add(a2_81044, Value((num(w_81046) * 0.3))), Value((y_81056 - 0.2))}), listed({add(a2_81044, w_81046), Value((y_81056 + 0.2))}), listed({add(a2_81044, w_81046), Value(y2_81057)}), listed({a2_81044, Value((y2_81057 + 0.4))}), listed({Value((num(a2_81044) - num(w_81046))), Value(y2_81057)})}), ({ const Value t191238 = K2_81039; ({ const Value t191239[] = {({ const Value t191240 = get(K2_81039, NM(207), SITE(120922)); ({ const Value t191241[] = {({ Value t191242 = listed({listed({Value(170.0), Value(112.0), Value(100.0)}), listed({Value(150.0), Value(130.0), Value(138.0)}), listed({Value(212.0), Value(200.0), Value(188.0)}), listed({Value(176.0), Value(116.0), Value(96.0)})}); element(t191242, double(i32(num(add(Value(q2_81055), e_81047))) & i32(3.0))); })}; invoke(t191240, NM(193), SITE(120923), t191241, uint32_t(1)); }); }), Value((0.5 * (0.35 + (0.65 * num(get(get(K2_81039, NM(207), SITE(120924)), NM(502), SITE(120925)))))))}; invoke(t191238, NM(479), SITE(120926), t191239, uint32_t(2)); }); }), Value(false)}; invoke(t191236, NM(487), SITE(120927), t191237, uint32_t(3)); }); });
}
} }
(void)({ const Value t191243 = P15_81042; ({ const Value t191244[] = {listed({listed({add(add(a2_81044, Value((num(w_81046) * 0.06))), Value(q0_81051)), Value((num(h4_81045) * 1.1))}), listed({add(a2_81044, w_81046), Value((num(h4_81045) * 1.1))}), listed({add(a2_81044, w_81046), Value((-2.0))}), listed({add(a2_81044, Value((num(w_81046) * 0.16))), Value((-2.0))}), listed({add(a2_81044, Value((num(w_81046) * 0.22))), Value((num(h4_81045) * 0.3))})}), Value(0.15)}; invoke(t191243, NM(215), SITE(120928), t191244, uint32_t(2)); }); });
(void)({ const Value t191245 = c2_81049; invoke(t191245, NM(40), SITE(120929), nullptr, uint32_t(0)); });
Value p_81052 = Value(array());
{ double q2_81058 = 0.0;
for (; (q2_81058 < 6.0); (q2_81058 = (q2_81058 + 1.0))) {
{
double u_81059 = ({ double t191248 = ((q2_81058 - 2.5) / 3.0); (t191248 + (0.2 * (num(({ const Value t191247[] = {s2_81043, e_81047, Value((q2_81058 + 60.0))}; call(G.hash_268, undefined, t191247, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t191249 = p_81052; ({ const Value t191250[] = {listed({listed({({ Value t191251 = add(a2_81044, Value(q0_81051)); add(t191251, Value(((u_81059 * num(w_81046)) * 0.06))); }), Value((num(h4_81045) * 0.88))}), listed({({ Value t191252 = add(a2_81044, Value((q0_81051 * 0.5))); add(t191252, Value(((u_81059 * num(w_81046)) * 0.32))); }), Value((num(h4_81045) * 0.44))}), listed({add(a2_81044, Value(((u_81059 * num(w_81046)) * 0.55))), Value(0.0)})})}; invoke(t191249, NM(2), SITE(120930), t191250, uint32_t(1)); }); });
}
} }
(void)({ const Value t191253 = P15_81042; ({ const Value t191254[] = {p_81052, ({ const Value t191255 = K2_81039; ({ const Value t191256[] = {get(get(K2_81039, NM(207), SITE(120931)), NM(104), SITE(120932)), Value(0.24)}; invoke(t191255, NM(479), SITE(120933), t191256, uint32_t(2)); }); }), Value(0.8)}; invoke(t191253, NM(210), SITE(120934), t191254, uint32_t(3)); }); });
if ((equal(e_81047, Value(2.0)) || equal(e_81047, Value(1.0)))) {
(void)({ const Value t191257[] = {K2_81039, P15_81042, add(a2_81044, Value(q0_81051)), Value((num(h4_81045) - 0.5)), Value((num(w_81046) * 0.16)), Value((num(h4_81045) * 0.1)), add(s2_81043, e_81047), listed({Value(160.0), Value(118.0), Value(100.0)})}; call(G.block3_3011, undefined, t191257, uint32_t(8)); });
}
}
}
return undefined;
}
// function 95735
Value w13365(const Call& c) { (void)c;   const Value d_81554 = c.fn->held_()[0];  const Value t192465 = listOf(c[0]); Value a2_81555 = element(t192465, 0.0); Value b_81556 = element(t192465, 1.0); 
return listed({Value((num(a2_81555) * num(d_81554))), b_81556});
}
// swather 96257
Value w13426(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81880 = c[0]; Value q2_81881 = c[1]; Value T6_81882 = c[2]; 
Value g_81883 = ({ const Value t193267[] = {K2_81880, Value(150.0), Value(1.9), Value((num(({ const Value t193268 = T6_81882; ({ const Value t193269[] = {Value(1.0)}; invoke(t193268, NM(61), SITE(122220), t193269, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t193267, uint32_t(4)); }); Value d_81884 = ({ const Value t193270 = get(g_81883, NM(370), SITE(122221)); truthy(t193270) ? t193270 : Value(1.0); }); Value X_81885 = ({ Value t193271 = get(q2_81881, NM(103), SITE(122222)); add(t193271, get(g_81883, NM(7), SITE(122223))); }); const Value t193274 = listOf(({ const Value t193272 = T6_81882; ({ const Value t193273[] = {X_81885}; invoke(t193272, NM(81), SITE(122224), t193273, uint32_t(1)); }); })); Value x_81886 = element(t193274, 0.0); Value y_81887 = element(t193274, 1.0); Value P15_81888 = ({ Value t193276 = ({ Obj* t193275 = object(3); copyInto(t193275, T6_81882); t193275->put(NM(7), x_81886); t193275->put(NM(8), y_81887); Value{t193275}; }); f419(K2_81880, t193276, made(SHAPE(273), {d_81884})); });
(void)({ const Value t193277 = T6_81882; ({ const Value t193278[] = {x_81886, y_81887, Value(3.0)}; invoke(t193277, NM(239), SITE(122225), t193278, uint32_t(3)); }); });
(void)({ const Value t193279 = P15_81888; ({ const Value t193280[] = {Value((-2.6)), Value(0.9), Value(3.6), Value(1.3), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t193279, NM(488), SITE(122226), t193280, uint32_t(5)); }); });
(void)({ const Value t193281 = P15_81888; ({ const Value t193282[] = {Value((-0.6)), Value(2.2), Value(1.7), Value(1.5), listed({Value(70.0), Value(92.0), Value(100.0)})}; invoke(t193281, NM(488), SITE(122227), t193282, uint32_t(5)); }); });
(void)({ const Value t193283 = P15_81888; ({ const Value t193284[] = {Value((-0.8)), Value(3.7), Value(2.1), Value(0.2), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t193283, NM(488), SITE(122228), t193284, uint32_t(5)); }); });
(void)({ const Value t193285 = P15_81888; ({ const Value t193286[] = {Value(0.6), Value(0.9), Value(0.9), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t193285, NM(349), SITE(122229), t193286, uint32_t(4)); }); });
(void)({ const Value t193287 = P15_81888; ({ const Value t193288[] = {Value((-2.0)), Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t193287, NM(349), SITE(122230), t193288, uint32_t(4)); }); });
(void)({ const Value t193289 = P15_81888; ({ const Value t193290[] = {Value(1.4), Value(0.15), Value(1.4), Value(0.9), listed({Value(196.0), Value(160.0), Value(60.0)})}; invoke(t193289, NM(488), SITE(122231), t193290, uint32_t(5)); }); });
double w_81889 = (num(get(K2_81880, NM(507), SITE(122232))) * 3.0);
(void)({ const Value t193291 = P15_81888; ({ const Value t193292[] = {({ const Value t193293 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t193294[] = {Value(function(w13427, "", 1, {Value(w_81889)}, 2))}; invoke(t193293, NM(16), SITE(122233), t193294, uint32_t(1)); }); }), listed({Value(170.0), Value(60.0), Value(50.0)}), Value(1.0)}; invoke(t193291, NM(210), SITE(122234), t193292, uint32_t(3)); }); });
return undefined;
}
// cars3 96476
Value w13453(const Call& c) { (void)c;     Value K2_82018 = c[0]; Value i_82019 = c[1]; Value z_82020 = c[2]; Value l_82021 = c[3]; 
for (Walk t193645(l_82021); t193645.next();) { const Value t193646 = listOf(t193645.now()); Value d_82022 = element(t193646, 0.0); Value k_82023 = element(t193646, 1.0); Value paint4_82024 = element(t193646, 2.0); Value t193647 = element(t193646, 3.0); if (t193647.undef()) t193647 = Value(1.0); Value dir_82025 = t193647; Value t193648 = element(t193646, 4.0); if (t193648.undef()) t193648 = Value(4.7); Value len3_82026 = t193648;
(void)({ const Value t193649 = K2_82018; ({ const Value t193650[] = {made(SHAPE(521), {k_82023, add(get(i_82019, NM(103), SITE(122479)), d_82022), dir_82025, Value(0.0), len3_82026, paint4_82024, Value(0.0), Value(1.0), Value(true)}), z_82020, Value(function(w13454, "", 1, {z_82020, K2_82018}, 2))}; invoke(t193649, NM(1604), SITE(122480), t193650, uint32_t(3)); }); });
}
return undefined;
}
// function 96498
Value w13457(const Call& c) { (void)c;   const Value n3_82045 = c.fn->held_()[0]; const Value a2_82041 = c.fn->held_()[1]; const Value d_82043 = c.fn->held_()[2]; const Value b_82042 = c.fn->held_()[3]; const Value e_82044 = c.fn->held_()[4]; const Value v_82048 = c.fn->held_()[5]; const Value r4_82047 = c.fn->held_()[6]; const Value q2_82046 = c.fn->held_()[7];  Value K3_82049 = c[0]; Value P16_82050 = c[1]; 
return ({ const Value t193684 = P16_82050; ({ const Value t193685[] = {n3_82045, Value(function(w13458, "", 1, {n3_82045, a2_82041, d_82043, b_82042, e_82044, K3_82049, v_82048}, 2)), Value(Jmax(1.0, num(r4_82047))), q2_82046}; invoke(t193684, NM(197), SITE(122502), t193685, uint32_t(4)); }); });
}
// pool2 96508
Value w13463(const Call& c) { (void)c;     Value K2_82074 = c[0]; Value P15_82075 = c[1]; Value a2_82076 = c[2]; Value w_82077 = c[3]; Value t193698 = c[4]; if (t193698.undef()) t193698 = Value(0.5); Value y_82078 = t193698; 
(void)({ const Value t193699 = P15_82075; ({ const Value t193700[] = {Value((num(a2_82076) - 0.6)), Value((-1.4)), add(w_82077, Value(1.2)), Value(1.9), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t193699, NM(488), SITE(122507), t193700, uint32_t(5)); }); });
(void)({ const Value t193701 = P15_82075; ({ const Value t193702[] = {listed({listed({a2_82076, y_82078}), listed({add(a2_82076, Value(1.4)), add(y_82078, Value(0.7))}), listed({Value((num(add(a2_82076, w_82077)) - 1.4)), add(y_82078, Value(0.7))}), listed({add(a2_82076, w_82077), y_82078})}), ({ const Value t193703 = K2_82074; ({ const Value t193704[] = {({ const Value t193705 = K2_82074; ({ const Value t193706[] = {({ const Value t193707 = K2_82074; ({ const Value t193708[] = {get(get(K2_82074, NM(207), SITE(122508)), NM(506), SITE(122509)), ({ const Value t193709 = get(K2_82074, NM(207), SITE(122510)); ({ const Value t193710[] = {listed({Value(70.0), Value(140.0), Value(160.0)})}; invoke(t193709, NM(193), SITE(122511), t193710, uint32_t(1)); }); }), Value(0.4)}; invoke(t193707, NM(480), SITE(122512), t193708, uint32_t(3)); }); }), get(get(K2_82074, NM(207), SITE(122513)), NM(104), SITE(122514)), Value(0.2)}; invoke(t193705, NM(480), SITE(122515), t193706, uint32_t(3)); }); })}; invoke(t193703, NM(479), SITE(122516), t193704, uint32_t(1)); }); }), Value(false)}; invoke(t193701, NM(487), SITE(122517), t193702, uint32_t(3)); }); });
return undefined;
}
// lamp4 98026
Value w13597(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82770 = c[0]; Value t195202 = c[1]; if (t195202.undef()) t195202 = Value(0.0); Value s2_82771 = t195202; 
return ({ const Value t195203 = get(K2_82770, NM(207), SITE(123285)); ({ const Value t195204[] = {({ const Value t195205[] = {s2_82771, Value(772.0)}; call(G.hash_268, undefined, t195205, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t195203, NM(220), SITE(123286), t195204, uint32_t(4)); }); });
}
// P25 98192
Value w13604(const Call& c) { (void)c;     Value t_82808 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_82808 : ({ const Value t195254[] = {t_82808}; construct(global(NM(274), SITE(123317)), t195254, uint32_t(1)); }));
}
// r 98371
Value w13633(const Call& c) { (void)c;   const Value T6_82939 = c.fn->held_()[0];  Value n3_82941 = c[0]; 
return (equal(n3_82941, Value(33.0)) ? Value(0.0) : ({ const Value t195429 = T6_82939; ({ const Value t195430[] = {n3_82941}; invoke(t195429, NM(61), SITE(123405), t195430, uint32_t(1)); }); }));
}
// cheetah 98453
Value w13656(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83023 = c[0]; Value q2_83024 = c[1]; Value T6_83025 = c[2]; 
Value P15_83026 = ({ const Value t195568[] = {K2_83023, q2_83024, T6_83025}; call(G.straight3_3119, undefined, t195568, uint32_t(3)); });
(void)({ const Value t195569 = P15_83026; ({ const Value t195570[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.1)), Value(0.7)}), listed({Value((-0.4)), Value(0.95)}), listed({Value(0.6), Value(0.9)}), listed({Value(1.1), Value(0.5)}), listed({Value(1.4), Value(0.0)})}), ({ const Value t195571 = T6_83025; ({ const Value t195572[] = {listed({Value(170.0), Value(100.0), Value(66.0)})}; invoke(t195571, NM(204), SITE(123489), t195572, uint32_t(1)); }); })}; invoke(t195569, NM(487), SITE(123490), t195570, uint32_t(2)); }); });
(void)({ const Value t195573 = K2_83023; ({ const Value t195574[] = {TX(13040), get(q2_83024, NM(103), SITE(123491)), get(q2_83024, NM(522), SITE(123492)), made(SHAPE(2039), {Value((less(({ const Value t195575 = T6_83025; ({ const Value t195576[] = {Value(3.0)}; invoke(t195575, NM(61), SITE(123493), t195576, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t195577 = P15_83026; ({ const Value t195578[] = {Value(0.92)}; invoke(t195577, NM(485), SITE(123494), t195578, uint32_t(1)); }); }), Value((num(get(K2_83023, NM(507), SITE(123495))) * 0.7))})}; invoke(t195573, NM(1161), SITE(123496), t195574, uint32_t(4)); }); });
return undefined;
}
// tailor 98735
Value w13699(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83251 = c[0]; Value q2_83252 = c[1]; Value T6_83253 = c[2]; 
Value P15_83254 = ({ const Value t196283[] = {K2_83251, q2_83252, T6_83253}; call(G.straight3_3119, undefined, t196283, uint32_t(3)); });
(void)({ const Value t196284[] = {K2_83251, P15_83254, Value(0.0), Value(3.4), Value(2.2), ({ const Value t196285 = T6_83253; ({ const Value t196286[] = {listed({Value(92.0), Value(128.0), Value(146.0)})}; invoke(t196285, NM(204), SITE(123946), t196286, uint32_t(1)); }); })}; call(G.shade6_3129, undefined, t196284, uint32_t(6)); });
(void)({ const Value t196287 = P15_83254; ({ const Value t196288[] = {listed({listed({listed({Value((-1.6)), Value(1.8)}), listed({Value(1.6), Value(1.86)})})}), get(T6_83253, NM(190), SITE(123947)), Value(0.9)}; invoke(t196287, NM(210), SITE(123948), t196288, uint32_t(3)); }); });
{ Box* e_83255 = box(Value(0.0));
for (bool t196289 = false;; t196289 = true) { if (t196289) { e_83255 = box(e_83255->v); (e_83255->v = Value((num(e_83255->v) + 1.0)));
 } if (!less(e_83255->v, Value(4.0), 0)) break;
{
double a2_83256 = ((-1.5) + (num(e_83255->v) * 0.8)); Value col_83257 = ({ const Value t196290 = T6_83253; ({ const Value t196291[] = {({ const Value t196292 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t196293[] = {Value(function(w13700, "", 1, {q2_83252, Value(reinterpret_cast<uint64_t>(e_83255), 0)}, 2))}; invoke(t196292, NM(16), SITE(123949), t196293, uint32_t(1)); }); })}; invoke(t196290, NM(204), SITE(123950), t196291, uint32_t(1)); }); });
(void)({ const Value t196294 = P15_83254; ({ const Value t196295[] = {listed({listed({Value(a2_83256), Value(1.84)}), listed({Value((a2_83256 - 0.12)), Value(1.6)}), listed({Value((a2_83256 + 0.02)), Value(1.55)}), listed({Value((a2_83256 - 0.08)), Value(0.95)}), listed({Value((a2_83256 + 0.5)), Value(0.95)}), listed({Value((a2_83256 + 0.4)), Value(1.55)}), listed({Value((a2_83256 + 0.54)), Value(1.6)}), listed({Value((a2_83256 + 0.42)), Value(1.84)})}), col_83257}; invoke(t196294, NM(487), SITE(123951), t196295, uint32_t(2)); }); });
}
} }
(void)({ const Value t196296[] = {K2_83251, P15_83254, T6_83253, Value(0.5), Value(1.2), ({ const Value t196297 = T6_83253; ({ const Value t196298[] = {listed({Value(132.0), Value(98.0), Value(72.0)})}; invoke(t196297, NM(204), SITE(123952), t196298, uint32_t(1)); }); })}; call(G.table6_3128, undefined, t196296, uint32_t(6)); });
(void)({ const Value t196299 = P15_83254; ({ const Value t196300[] = {listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.2), Value(1.02)}), listed({Value(0.8), Value(1.06)}), listed({Value(0.86), Value(0.72)}), listed({Value(0.7), Value(0.72)}), listed({Value(0.68), Value(0.9)}), listed({Value(0.36), Value(0.9)}), listed({Value(0.36), Value(0.72)})}), ({ const Value t196301 = T6_83253; ({ const Value t196302[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t196301, NM(204), SITE(123953), t196302, uint32_t(1)); }); })}; invoke(t196299, NM(487), SITE(123954), t196300, uint32_t(2)); }); });
(void)({ const Value t196303 = P15_83254; ({ const Value t196304[] = {Value(0.94), Value(0.9), Value(0.1), ({ const Value t196305 = T6_83253; ({ const Value t196306[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t196305, NM(204), SITE(123955), t196306, uint32_t(1)); }); }), Value(true)}; invoke(t196303, NM(349), SITE(123956), t196304, uint32_t(5)); }); });
(void)({ const Value t196307 = K2_83251; ({ const Value t196308[] = {Value((num(get(q2_83252, NM(103), SITE(123957))) - 0.5)), get(q2_83252, NM(522), SITE(123958)), ({ Obj* t196309 = object(3); copyInto(t196309, ({ const Value t196310 = K2_83251; ({ const Value t196311[] = {get(q2_83252, NM(532), SITE(123959))}; invoke(t196310, NM(578), SITE(123960), t196311, uint32_t(1)); }); })); t196309->put(NM(361), TX(1323)); t196309->put(NM(818), TX(1500)); Value{t196309}; })}; invoke(t196307, NM(579), SITE(123961), t196308, uint32_t(3)); }); });
return undefined;
}
// function 99515
Value w13783(const Call& c) { (void)c;     Value a2_83743 = c[0]; 
return listed({listed({a2_83743, Value(0.0)}), listed({a2_83743, Value(4.4)})});
}
// deadpan 99562
Value w13788(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83774 = c[0]; Value i_83775 = c[1]; Value T6_83776 = c[2]; 
if (!truthy(({ const Value t197948[] = {K2_83774, i_83775, Value((-46.0)), Value(46.0)}; call(G.wide2_3140, undefined, t197948, uint32_t(4)); }))) {
return undefined;
}
const Value t197949 = K2_83774; needObject(t197949); Value c2_83777 = get(t197949, NM(186), SITE(125095));
(void)({ const Value t197950 = c2_83777; invoke(t197950, NM(119), SITE(125096), nullptr, uint32_t(0)); });
(void)({ const Value t197951 = c2_83777; ({ const Value t197952[] = {get(T6_83776, NM(481), SITE(125097)), add(get(T6_83776, NM(8), SITE(125098)), Value(1.0)), Value((46.0 * num(get(T6_83776, NM(302), SITE(125099))))), Value(Jmax(3.0, (1.3 * num(get(T6_83776, NM(302), SITE(125100)))))), Value(0.0), Value(0.0), Value(G.TAU39_3106)}; invoke(t197951, NM(324), SITE(125101), t197952, uint32_t(7)); }); });
(void)({ const Value t197955 = ({ const Value t197953 = T6_83776; ({ const Value t197954[] = {listed({Value(232.0), Value(220.0), Value(198.0)})}; invoke(t197953, NM(484), SITE(125102), t197954, uint32_t(1)); }); }); set(c2_83777, NM(27), t197955, SITE(125103)); t197955; });
(void)({ const Value t197956 = c2_83777; invoke(t197956, NM(204), SITE(125104), nullptr, uint32_t(0)); });
{ Box* e_83778 = box(Value(0.0));
for (bool t197957 = false;; t197957 = true) { if (t197957) { e_83778 = box(e_83778->v); (e_83778->v = Value((num(e_83778->v) + 1.0)));
 } if (!less(e_83778->v, Value(7.0), 0)) break;
{
Value P15_83779 = ({ const Value t197958[] = {K2_83774, i_83775, T6_83776, Value(({ double t197961 = ((-38.0) + (num(e_83778->v) * 12.0)); (t197961 + (8.0 * num(({ const Value t197959 = T6_83776; ({ const Value t197960[] = {e_83778->v}; invoke(t197959, NM(61), SITE(125105), t197960, uint32_t(1)); }); })))); }))}; call(G.at9_3139, undefined, t197958, uint32_t(4)); }); double h4_83781 = ({ double t197963 = (3.0 + ({ double t197962 = (4.4 * num(f13789(1.0, i_83775, e_83778))); (t197962 * num(f13789(1.0, i_83775, e_83778))); })); (t197963 + (1.2 * num(f13789(2.0, i_83775, e_83778)))); }); double d_83782 = (less(f13789(3.0, i_83775, e_83778), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_83783 = ({ const Value t197964 = T6_83776; ({ const Value t197965[] = {listed({Value(62.0), Value(46.0), Value(42.0)})}; invoke(t197964, NM(484), SITE(125106), t197965, uint32_t(1)); }); }); double lean6_83784 = ((num(f13789(4.0, i_83775, e_83778)) - 0.5) * 1.5); Value l_83785 = listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(((lean6_83784 * 0.3) + (0.2 * d_83782))), Value((h4_83781 * 0.4))}), listed({Value(((lean6_83784 * 0.8) - (0.2 * d_83782))), Value((h4_83781 * 0.74))}), listed({Value(lean6_83784), Value(h4_83781)})})});
{ double b_83787 = 0.0; double nb_83788 = (2.0 + double(i32((num(f13789(5.0, i_83775, e_83778)) * 4.0)) | i32(0.0)));
for (; (b_83787 < nb_83788); (b_83787 = (b_83787 + 1.0))) {
{
double o_83789 = (truthy(double(i32(b_83787) & i32(1.0))) ? (-d_83782) : d_83782); double y02_83790 = (h4_83781 * ({ double t197967 = (0.34 + (0.13 * b_83787)); (t197967 + (0.08 * num(f13789((10.0 + b_83787), i_83775, e_83778)))); })); double x02_83791 = (lean6_83784 * Jpow((y02_83790 / h4_83781), 1.3)); double r12_83792 = ({ double t197968 = (0.9 + (1.5 * num(f13789((20.0 + b_83787), i_83775, e_83778)))); (t197968 * (1.0 - (0.1 * b_83787))); }); double up6_83793 = (h4_83781 * (0.1 + (0.24 * num(f13789((30.0 + b_83787), i_83775, e_83778)))));
(void)({ const Value t197969 = l_83785; ({ const Value t197970[] = {listed({listed({Value(x02_83791), Value(y02_83790)}), listed({Value((x02_83791 + ((o_83789 * r12_83792) * 0.55))), Value((y02_83790 + (up6_83793 * 0.35)))}), listed({Value((x02_83791 + (o_83789 * r12_83792))), Value((y02_83790 + up6_83793))})})}; invoke(t197969, NM(2), SITE(125107), t197970, uint32_t(1)); }); });
if (less(f13789((40.0 + b_83787), i_83775, e_83778), Value(0.6), 0)) {
(void)({ const Value t197971 = l_83785; ({ const Value t197972[] = {listed({listed({Value((x02_83791 + ((o_83789 * r12_83792) * 0.55))), Value((y02_83790 + (up6_83793 * 0.35)))}), listed({Value((x02_83791 + ((o_83789 * r12_83792) * 1.35))), Value((y02_83790 + (up6_83793 * 0.45)))})})}; invoke(t197971, NM(2), SITE(125108), t197972, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t197973 = P15_83779; ({ const Value t197974[] = {listed({element(l_83785, 0.0)}), w_83783, Value(Jmax(1.6, ({ double t197975 = (0.2 + (0.16 * num(f13789(6.0, i_83775, e_83778)))); (t197975 * num(get(P15_83779, NM(302), SITE(125109)))); })))}; invoke(t197973, NM(210), SITE(125110), t197974, uint32_t(3)); }); });
(void)({ const Value t197976 = P15_83779; ({ const Value t197977[] = {({ const Value t197978 = l_83785; ({ const Value t197979[] = {Value(1.0)}; invoke(t197978, NM(74), SITE(125111), t197979, uint32_t(1)); }); }), w_83783, Value(Jmax(1.1, (0.15 * num(get(P15_83779, NM(302), SITE(125112))))))}; invoke(t197976, NM(210), SITE(125113), t197977, uint32_t(3)); }); });
if (less(f13789(7.0, i_83775, e_83778), Value(0.3), 0)) {
(void)({ const Value t197980 = P15_83779; ({ const Value t197981[] = {listed({listed({listed({Value((2.2 * d_83782)), Value(0.15)}), listed({Value((4.6 * d_83782)), Value(0.3)}), listed({Value((5.4 * d_83782)), Value(0.9)})})}), w_83783, Value(Jmax(1.2, (0.2 * num(get(P15_83779, NM(302), SITE(125114))))))}; invoke(t197980, NM(210), SITE(125115), t197981, uint32_t(3)); }); });
}
}
} }
if (less(({ const Value t197982 = T6_83776; ({ const Value t197983[] = {Value(3.0)}; invoke(t197982, NM(61), SITE(125116), t197983, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t197984[] = {K2_83774, ({ const Value t197985[] = {K2_83774, get(i_83775, NM(516), SITE(125117)), Value(0.0)}; call(G.day10_3102, undefined, t197985, uint32_t(3)); }), Value(function(w13790, "", 0, {K2_83774, i_83775}, 2))}; call(G.show_3104, undefined, t197984, uint32_t(3)); });
}
return undefined;
}
// function 101241
Value w13988(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84583 = c[0]; 
return ({ const Value t199959[] = {add(s2_84583, Value(9.0))}; call(G.thicket_3223, undefined, t199959, uint32_t(1)); });
}
// function 101938
Value w14003(const Call& c) { (void)c;   const Value G23_84650 = c.fn->held_()[0];  Value g_84655 = c[0]; 
return Value(!equal(g_84655, get(G23_84650, NM(52), SITE(126301))));
}
// function 102564
Value w14046(const Call& c) { (void)c;   const Value K2_85095 = c.fn->held_()[0]; const Value i_85096 = c.fn->held_()[1];  Value X_85110 = c[0]; 
return ({ const Value t201518 = get(K2_85095, NM(104), SITE(127215)); ({ const Value t201519[] = {X_85110, Value((num(get(i_85096, NM(522), SITE(127216))) - 2.0))}; invoke(t201518, NM(81), SITE(127217), t201519, uint32_t(2)); }); });
}
// treefern 103649
Value w14122(const Call& c) { Globals& G = *now_; (void)c;     Value s2_85713 = c[0]; 
Value m3_85714 = listed({({ const Value t203221[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.72), Value(0.022), Value(0.018)}; call(G.stick3_3206, undefined, t203221, uint32_t(6)); })});
{ double i_85716 = 0.0;
for (; (i_85716 < 9.0); (i_85716 = (i_85716 + 1.0))) {
{
Value a2_85717 = ({ Value t203225 = ({ const Value t203223[] = {Value((-0.05)), Value((M_PI + 0.05)), Value((i_85716 / 8.0))}; call(G.mix3_265, undefined, t203223, uint32_t(3)); }); add(t203225, Value((0.12 * (num(({ const Value t203224[] = {s2_85713, Value(i_85716)}; call(G.hash_268, undefined, t203224, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t203226 = m3_85714; ({ const Value t203227[] = {({ const Value t203228[] = {Value(0.0), Value(0.72), a2_85717, Value((0.44 + (0.08 * num(({ const Value t203229[] = {s2_85713, Value(i_85716), Value(2.0)}; call(G.hash_268, undefined, t203229, uint32_t(3)); }))))), Value(((0.22 * std::fabs(std::cos(num(a2_85717)))) + 0.05)), Value(0.045), Value(4.0)}; call(G.frond_3210, undefined, t203228, uint32_t(7)); })}; invoke(t203226, NM(2), SITE(128416), t203227, uint32_t(1)); }); });
}
} }
Value g_85715 = ({ const Value t203230[] = {m3_85714}; call(G.many3_3205, undefined, t203230, uint32_t(1)); });
(void)({ const Value t203231 = element(m3_85714, 0.0); set(g_85715, NM(52), t203231, SITE(128417)); t203231; });
return g_85715;
}
// function 104622
Value w14167(const Call& c) { (void)c;     Value e_86047 = c[0]; 
return listed({listed({Value(((-2.6) + (num(e_86047) * 3.0))), Value(0.7)}), listed({Value(((-2.6) + (num(e_86047) * 3.0))), Value(3.5)})});
}
// vn 108705
Value w14514(const Call& c) { (void)c;     Value k_87928 = c[0]; 
return listed({listed({TX(13236), TX(13237), TX(13238), TX(13239), TX(13240), TX(13241), TX(13242), TX(13243), TX(13244), TX(13245), TX(13246)}), (equal(k_87928, TX(2102)) ? listed({TX(13247), TX(13248), TX(13249), TX(13250), TX(13251), TX(13252)}) : ((equal(k_87928, TX(13265)) || equal(k_87928, TX(594))) ? listed({TX(13253), TX(13254), TX(13255), TX(13256), TX(13257)}) : (equal(k_87928, TX(13264)) ? listed({TX(13258), TX(13259), TX(13260), TX(13261)}) : listed({TX(13262), TX(13263), TX(13259), TX(13261), TX(13260)}))))});
}
// species 108969
Value w14530(const Call& c) { (void)c;     Value r4_87941 = c[0]; 
return (less(r4_87941, Value(0.56), 0) ? listed({TX(34), Value(6.0), Value(13.0)}) : (less(r4_87941, Value(0.7), 0) ? listed({TX(2565), Value(5.0), Value(9.0)}) : (less(r4_87941, Value(0.84), 0) ? listed({TX(13314), Value(1.2), Value(2.8)}) : listed({TX(1493), Value(2.4), Value(4.0)}))));
}
// P27 109521
Value w14550(const Call& c) { (void)c;     Value t_87979 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_87979 : ({ const Value t209235[] = {t_87979}; construct(global(NM(274), SITE(131906)), t209235, uint32_t(1)); }));
}
// palmetto 109680
Value w14579(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209433[] = {G.palmetto_3457}; call(G.soft4_3460, undefined, t209433, uint32_t(1)); });
}
// jogger 111163
Value w14682(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88930 = c[0]; Value q2_88931 = c[1]; Value T6_88932 = c[2]; 
const Value t212045 = listOf(({ const Value t212041[] = {({ Value t212044 = get(K2_88930, NM(507), SITE(133555)); add(t212044, Value((num(({ const Value t212042 = T6_88932; ({ const Value t212043[] = {Value(2.0)}; invoke(t212042, NM(61), SITE(133556), t212043, uint32_t(1)); }); })) * 50.0))); }), Value(2.9), Value(40.0)}; call(G.turn_3475, undefined, t212041, uint32_t(3)); })); Value at19_88933 = element(t212045, 0.0); Value dir_88934 = element(t212045, 1.0);
(void)({ const Value t212046[] = {K2_88930, add(get(q2_88931, NM(103), SITE(133557)), at19_88933), get(q2_88931, NM(522), SITE(133558)), get(q2_88931, NM(532), SITE(133559)), made(SHAPE(2123), {Value(0.0), Value(1.0), ({ Value t212047 = listed({TX(13409), TX(13410), TX(13411)}); element(t212047, Jmod(double(u32(num(get(q2_88931, NM(532), SITE(133560)))) >> (u32(0.0) & 31)), 3.0)); }), TX(13406), TX(2286), dir_88934, Value((num(get(K2_88930, NM(507), SITE(133561))) * 9.5)), Value(1.0)})}; call(G.swim_3450, undefined, t212046, uint32_t(5)); });
return undefined;
}
// roll4 111946
Value w14755(const Call& c) { Globals& G = *now_; (void)c;     Value sd_89331 = c[0]; Value k_89332 = c[1]; Value X_89333 = c[2]; Value z_89334 = c[3]; 
return Value(({ double t213214 = ({ double t213212 = (num(({ const Value t213210[] = {sd_89331, k_89332, Value((num(X_89333) / ((num(z_89334) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t213210, uint32_t(3)); })) * 0.6); (t213212 + (num(({ const Value t213211[] = {sd_89331, add(k_89332, Value(40.0)), Value((num(X_89333) / ((num(z_89334) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t213211, uint32_t(3)); })) * 0.27)); }); (t213214 + (num(({ const Value t213213[] = {sd_89331, add(k_89332, Value(80.0)), Value((num(X_89333) / ((num(z_89334) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t213213, uint32_t(3)); })) * 0.13)); }));
}
// slough 112009
Value w14766(const Call& c) { Globals& G = *now_; (void)c;     Value sd_89397 = c[0]; Value X_89398 = c[1]; 
Value q2_89399 = ({ const Value t213311[] = {sd_89397, Value(std::floor((num(X_89398) / G.POOL2_3529)))}; call(G.pool3_3530, undefined, t213311, uint32_t(2)); });
return Value((truthy(q2_89399) ? Jmax(0.0, (1.0 - (({ double t213312 = std::fabs((num(X_89398) - num(element(q2_89399, 0.0)))); (t213312 / num(element(q2_89399, 1.0))); }) / 0.9))) : 0.0));
}
// B6 114046
Value w14923(const Call& c) { (void)c;     Value w_90500 = c[0]; Value d_90501 = c[1]; Value h4_90502 = c[2]; Value m3_90503 = restArgs(c, 3); 
return made(SHAPE(2093), {listed({w_90500, d_90501, h4_90502}), m3_90503});
}
// function 114497
Value w14973(const Call& c) { (void)c;     Value q2_90675 = c[0]; 
return Value((!equal(element(q2_90675, 0.0), TX(13513)) && !equal(element(q2_90675, 0.0), TX(1477))));
}
// function 115392
Value w15035(const Call& c) { (void)c;      
return Value(0.0);
}
// garden 116279
Value w15131(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91263 = c[0]; Value w_91264 = c[1]; Value h4_91265 = c[2]; Value sd_91266 = c[3]; 
double W9_91268 = (7.6 + (num(f15132(Value(1.0), sd_91266)) * 1.6)); double x_91269 = ((-6.6) + (num(f15132(Value(2.0), sd_91266)) * 1.2)); double H7_91270 = (less(h4_91265, Value(7.0), 1) ? 5.4 : 2.9); Value wall6_91271 = ({ Value t218120 = G.PLASTER3_3676; element(t218120, std::floor((6.0 * num(f15132(Value(3.0), sd_91266))))); }); Value roof6_91272 = (less(f15132(Value(4.0), sd_91266), Value(0.4), 0) ? null : ({ Value t218121 = G.ROOFS4_3677; element(t218121, std::floor((4.0 * num(f15132(Value(5.0), sd_91266))))); }));
(void)({ const Value t218122 = B14_91263; ({ const Value t218123[] = {Value(x_91269), Value(0.0), Value(W9_91268), Value(H7_91270), wall6_91271}; invoke(t218122, NM(488), SITE(137062), t218123, uint32_t(5)); }); });
(void)({ const Value t218124[] = {B14_91263, Value((x_91269 + 0.8)), Value(1.0), Value(1.5), Value(1.3), G.WARM21_3646, Value(less(f15132(Value(6.0), sd_91266), Value(0.8), 0))}; call(G.win2_3673, undefined, t218124, uint32_t(7)); });
(void)({ const Value t218125[] = {B14_91263, Value((x_91269 + 3.0)), Value(1.0), Value(2.1), ({ Value t218126 = listed({listed({Value(86.0), Value(122.0), Value(96.0)}), listed({Value(166.0), Value(80.0), Value(60.0)}), listed({Value(74.0), Value(104.0), Value(134.0)})}); element(t218126, std::floor((3.0 * num(f15132(Value(7.0), sd_91266))))); })}; call(G.door2_3674, undefined, t218125, uint32_t(5)); });
(void)({ const Value t218127[] = {B14_91263, Value((x_91269 + 5.0)), Value(1.0), Value(1.6), Value(1.3), G.WARM21_3646, Value(less(f15132(Value(8.0), sd_91266), Value(0.7), 0))}; call(G.win2_3673, undefined, t218127, uint32_t(7)); });
if ((H7_91270 > 4.0)) {
for (Walk t218128(listed({listed({Value(0.9), Value(9.0)}), listed({Value(3.0), Value(10.0)}), listed({Value(5.1), Value(11.0)})})); t218128.next();) { const Value t218129 = listOf(t218128.now()); Value e_91276 = element(t218129, 0.0); Value k_91277 = element(t218129, 1.0);
(void)({ const Value t218130[] = {B14_91263, add(Value(x_91269), e_91276), Value(3.5), Value(1.3), Value(1.3), G.WARM21_3646, Value(less(f15132(k_91277, sd_91266), Value(0.6), 0))}; call(G.win2_3673, undefined, t218130, uint32_t(7)); });
}
}
if (truthy(roof6_91272)) {
{
(void)({ const Value t218131[] = {B14_91263, listed({listed({Value((x_91269 - 0.5)), Value(H7_91270)}), listed({Value((x_91269 + (W9_91268 * 0.2))), Value((H7_91270 + 2.4))}), listed({Value((x_91269 + (W9_91268 * 0.8))), Value((H7_91270 + 2.4))}), listed({Value(((x_91269 + W9_91268) + 0.5)), Value(H7_91270)})}), roof6_91272}; call(G.tiles2_3675, undefined, t218131, uint32_t(3)); });
(void)({ const Value t218132[] = {B14_91263, Value((x_91269 + (W9_91268 * 0.42))), Value((H7_91270 + 0.5)), Value(1.2), Value(1.1), G.WARM21_3646, Value(less(f15132(Value(12.0), sd_91266), Value(0.5), 0))}; call(G.win2_3673, undefined, t218132, uint32_t(7)); });
}
} else {
{
(void)({ const Value t218133 = B14_91263; ({ const Value t218134[] = {Value((x_91269 - 0.3)), Value(H7_91270), Value((W9_91268 + 0.6)), Value(0.3), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t218133, NM(488), SITE(137063), t218134, uint32_t(5)); }); });
(void)({ const Value t218135 = B14_91263; ({ const Value t218136[] = {Value((x_91269 - 0.2)), Value((H7_91270 + 0.3)), Value((W9_91268 + 0.4)), Value(1.0), sd_91266, Value(1.0)}; invoke(t218135, NM(97), SITE(137064), t218136, uint32_t(6)); }); });
}
}
double gx_91273 = ((x_91269 + W9_91268) + 0.7); double gw_91274 = (6.9 - gx_91273);
if ((gw_91274 > 3.0)) {
{
if (less(f15132(Value(13.0), sd_91266), Value(0.5), 0)) {
{
(void)({ const Value t218137 = B14_91263; ({ const Value t218138[] = {listed({listed({Value(gx_91273), Value(0.0)}), listed({Value(gx_91273), Value(1.7)}), listed({Value((gx_91273 + (gw_91274 / 2.0))), Value(2.6)}), listed({Value((gx_91273 + gw_91274)), Value(1.7)}), listed({Value((gx_91273 + gw_91274)), Value(0.0)})}), ({ const Value t218139 = B14_91263; ({ const Value t218140[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.55), Value(0.7)}; invoke(t218139, NM(220), SITE(137065), t218140, uint32_t(3)); }); }), Value(0.7)}; invoke(t218137, NM(487), SITE(137066), t218138, uint32_t(3)); }); });
(void)({ const Value t218141 = B14_91263; ({ const Value t218142[] = {Value((gx_91273 + 0.2)), Value(0.1), Value((gw_91274 - 0.4)), Value(0.9), add(sd_91266, Value(2.0)), Value(1.0)}; invoke(t218141, NM(97), SITE(137067), t218142, uint32_t(6)); }); });
{ double e_91278 = (gx_91273 + 0.9);
for (; (e_91278 < (gx_91273 + gw_91274)); (void)(e_91278 = (e_91278 + 0.9))) {
(void)({ const Value t218144 = B14_91263; ({ const Value t218145[] = {listed({listed({Value(e_91278), Value(0.0)}), listed({Value(e_91278), Value(2.1)})}), G.WHITE19_3666, Value(0.05), Value(0.8)}; invoke(t218144, NM(49), SITE(137068), t218145, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t218146 = B14_91263; ({ const Value t218147[] = {listed({listed({Value((gx_91273 + (gw_91274 / 2.0))), Value(0.0)}), listed({Value((gx_91273 + (gw_91274 / 2.0))), Value(1.7)})}), listed({Value(104.0), Value(84.0), Value(64.0)}), Value(0.22)}; invoke(t218146, NM(49), SITE(137069), t218147, uint32_t(3)); }); });
for (Walk t218148(listed({listed({Value((-0.8)), Value(2.6), Value(1.1)}), listed({Value(0.8), Value(2.7), Value(1.1)}), listed({Value(0.0), Value(3.4), Value(1.2)})})); t218148.next();) { const Value t218149 = listOf(t218148.now()); Value a2_91279 = element(t218149, 0.0); Value b_91280 = element(t218149, 1.0); Value q2_91281 = element(t218149, 2.0);
(void)({ const Value t218150 = B14_91263; ({ const Value t218151[] = {add(Value((gx_91273 + (gw_91274 / 2.0))), a2_91279), b_91280, q2_91281, ({ Value t218152 = G.LEAFS_3652; element(t218152, double(i32(num(add(sd_91266, Value(less(a2_91279, Value(0.0), 1))))) & i32(3.0))); })}; invoke(t218150, NM(349), SITE(137070), t218151, uint32_t(4)); }); });
}
{ double i_91282 = 0.0;
for (; (i_91282 < 12.0); (i_91282 = (i_91282 + 1.0))) {
(void)({ const Value t218154 = B14_91263; ({ const Value t218155[] = {Value(((gx_91273 + (gw_91274 / 2.0)) + (1.5 * ((num(f15132(Value((20.0 + i_91282)), sd_91266)) * 2.0) - 1.0)))), Value((2.0 + (2.2 * num(f15132(Value((40.0 + i_91282)), sd_91266))))), Value(0.13), (less(f15132(Value(14.0), sd_91266), Value(0.5), 0) ? listed({Value(214.0), Value(62.0), Value(48.0)}) : listed({Value(238.0), Value(176.0), Value(60.0)}))}; invoke(t218154, NM(349), SITE(137071), t218155, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const Value t218156 = B14_91263; ({ const Value t218157[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), add(sd_91266, Value(5.0)), Value(1.3)}; invoke(t218156, NM(97), SITE(137072), t218157, uint32_t(6)); }); });
{ double e_91283 = (x_91269 + 2.6);
for (; (e_91283 < (x_91269 + 4.4)); (void)(e_91283 = (e_91283 + 0.26))) {
(void)({ const Value t218159 = B14_91263; ({ const Value t218160[] = {Value(e_91283), Value(0.0), Value(0.14), Value(1.0), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t218159, NM(488), SITE(137073), t218160, uint32_t(6)); }); });
} }
return undefined;
}
// campus 116350
Value w15135(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91310 = c[0]; Value w_91311 = c[1]; Value h4_91312 = c[2]; Value sd_91313 = c[3]; Value n3_91314 = c[4]; 
double H7_91316 = Jmin(num(h4_91312), 12.5); Value brick2_91317 = ({ Value t218225 = (truthy(double(i32(num(n3_91314)) & i32(1.0))) ? listed({listed({Value(158.0), Value(92.0), Value(72.0)}), listed({Value(196.0), Value(186.0), Value(166.0)})}) : listed({listed({Value(176.0), Value(124.0), Value(92.0)}), listed({Value(170.0), Value(166.0), Value(160.0)})})); element(t218225, (less(f15136(1.0, sd_91313), Value(0.6), 0) ? 0.0 : 1.0)); }); Value stone3_91318 = listed({Value(222.0), Value(214.0), Value(196.0)}); double t_91319 = Jmod((Jmod(num(n3_91314), 7.0) + 7.0), 7.0); Value what_91320 = element(({ Value t218226 = G.FACULTY_3681; element(t218226, Jmod((Jmod(std::floor((num(n3_91314) / 7.0)), 3.0) + 3.0), 3.0)); }), t_91319);
(void)({ const Value t218227 = B14_91310; ({ const Value t218228[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H7_91316), brick2_91317}; invoke(t218227, NM(488), SITE(137096), t218228, uint32_t(5)); }); });
(void)({ const Value t218229 = B14_91310; ({ const Value t218230[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), stone3_91318}; invoke(t218229, NM(488), SITE(137097), t218230, uint32_t(5)); }); });
(void)({ const Value t218231 = B14_91310; ({ const Value t218232[] = {Value((-7.2)), Value((H7_91316 - 0.5)), Value(14.4), Value(0.5), stone3_91318}; invoke(t218231, NM(488), SITE(137098), t218232, uint32_t(5)); }); });
double f3_91321 = Jmax(1.0, Jround(((H7_91316 - 1.4) / 4.4))); double hh_91322 = ((H7_91316 - 1.6) / f3_91321);
{ double i_91324 = 0.0;
for (; (i_91324 < f3_91321); (i_91324 = (i_91324 + 1.0))) {
{ double e_91325 = 0.0;
for (; (e_91325 < 5.0); (e_91325 = (e_91325 + 1.0))) {
{
if (((e_91325 == 2.0) && !truthy(i_91324))) {
continue;
}
double X_91326 = ((-6.4) + (e_91325 * 2.85)); double Y_91327 = (1.3 + (i_91324 * hh_91322));
(void)({ const Value t218235 = B14_91310; ({ const Value t218236[] = {Value((X_91326 - 0.12)), Value((Y_91327 - 0.12)), Value(1.64), Value(((hh_91322 * 0.74) + 0.24)), stone3_91318, Value(0.2)}; invoke(t218235, NM(488), SITE(137099), t218236, uint32_t(6)); }); });
(void)({ const Value t218237 = B14_91310; ({ const Value t218238[] = {Value(X_91326), Value(Y_91327), Value(1.4), Value((hh_91322 * 0.74)), ({ const Value t218239 = B14_91310; ({ const Value t218240[] = {(truthy(Jmod(e_91325, 3.0)) ? G.WARM21_3646 : G.COOL2_3647), Value(0.95), Value(0.34)}; invoke(t218239, NM(220), SITE(137100), t218240, uint32_t(3)); }); }), Value(0.5)}; invoke(t218237, NM(488), SITE(137101), t218238, uint32_t(6)); }); });
(void)({ const Value t218241 = B14_91310; ({ const Value t218242[] = {listed({listed({Value((X_91326 + 0.7)), Value(Y_91327)}), listed({Value((X_91326 + 0.7)), Value((Y_91327 + (hh_91322 * 0.74)))})}), stone3_91318, Value(0.07)}; invoke(t218241, NM(49), SITE(137102), t218242, uint32_t(3)); }); });
(void)({ const Value t218243 = B14_91310; ({ const Value t218244[] = {listed({listed({Value(X_91326), Value((Y_91327 + (hh_91322 * 0.4)))}), listed({Value((X_91326 + 1.4)), Value((Y_91327 + (hh_91322 * 0.4)))})}), stone3_91318, Value(0.06)}; invoke(t218243, NM(49), SITE(137103), t218244, uint32_t(3)); }); });
if ((!truthy(t_91319) && !truthy(i_91324))) {
{ double k_91328 = 0.0;
for (; (k_91328 < 4.0); (k_91328 = (k_91328 + 1.0))) {
(void)({ const Value t218246 = B14_91310; ({ const Value t218247[] = {Value(((X_91326 + 0.08) + (k_91328 * 0.32))), Value((Y_91327 + 0.1)), Value(0.26), Value((hh_91322 * 0.28)), ({ const Value t218248[] = {B14_91310, ({ Value t218250 = listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(84.0), Value(104.0), Value(86.0)}), listed({Value(176.0), Value(140.0), Value(74.0)}), listed({Value(80.0), Value(92.0), Value(126.0)})}); element(t218250, double(i32(({ double t218249 = k_91328; (t218249 + e_91325); })) & i32(3.0))); })}; call(G.dim4_3672, undefined, t218248, uint32_t(2)); }), Value(0.0)}; invoke(t218246, NM(488), SITE(137104), t218247, uint32_t(6)); }); });
} }
}
}
} }
} }
(void)({ const Value t218251 = B14_91310; ({ const Value t218252[] = {listed({listed({Value((-2.0)), Value(3.7)}), listed({Value(0.0), Value(4.9)}), listed({Value(2.0), Value(3.7)})}), stone3_91318, Value(0.5)}; invoke(t218251, NM(487), SITE(137105), t218252, uint32_t(3)); }); });
(void)({ const Value t218253 = B14_91310; ({ const Value t218254[] = {Value((-2.0)), Value(3.3), Value(4.0), Value(0.45), stone3_91318}; invoke(t218253, NM(488), SITE(137106), t218254, uint32_t(5)); }); });
for (Walk t218255(listed({Value((-1.8)), Value((-0.8)), Value(0.6), Value(1.6)})); t218255.next();) { Value x_91329 = t218255.now();
(void)({ const Value t218256 = B14_91310; ({ const Value t218257[] = {x_91329, Value(0.3), Value(0.24), Value(3.0), stone3_91318, Value(0.3)}; invoke(t218256, NM(488), SITE(137107), t218257, uint32_t(6)); }); });
}
(void)({ const Value t218258 = B14_91310; ({ const Value t218259[] = {Value((-0.55)), Value(0.0), Value(1.1), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(0.5)}; invoke(t218258, NM(488), SITE(137108), t218259, uint32_t(6)); }); });
(void)({ const Value t218260 = B14_91310; ({ const Value t218261[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.3), stone3_91318}; invoke(t218260, NM(488), SITE(137109), t218261, uint32_t(5)); }); });
(void)({ const Value t218262 = B14_91310; ({ const Value t218263[] = {what_91320, Value(0.0), Value(3.38), Value(0.36), (truthy(get(B14_91310, NM(126), SITE(137110))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(84.0), Value(70.0), Value(58.0)}))}; invoke(t218262, NM(39), SITE(137111), t218263, uint32_t(5)); }); });
if (less(f15136(3.0, sd_91313), Value(0.5), 0)) {
{ double y_91330 = 0.0;
for (; (y_91330 < (H7_91316 * 0.8)); (void)(y_91330 = (y_91330 + 0.62))) {
(void)({ const Value t218265 = B14_91310; ({ const Value t218266[] = {Value((-7.1)), Value(y_91330), Value((1.1 + ({ double t218268 = (1.5 * num(({ const Value t218267[] = {sd_91313, Value(77.0), Value(double(i32((y_91330 * 10.0)) | i32(0.0)))}; call(G.hash_268, undefined, t218267, uint32_t(3)); }))); (t218268 * (1.0 - (y_91330 / H7_91316))); }))), Value(0.8), add(sd_91313, Value((y_91330 > 3.0))), Value(1.6)}; invoke(t218265, NM(97), SITE(137112), t218266, uint32_t(6)); }); });
} }
}
if ((t_91319 == 4.0)) {
{
(void)({ const Value t218269 = B14_91310; ({ const Value t218270[] = {Value((-2.6)), Value(H7_91316), Value(5.2), Value(0.8), stone3_91318}; invoke(t218269, NM(488), SITE(137113), t218270, uint32_t(5)); }); });
(void)({ const Value t218271 = B14_91310; ({ const Value t218272[] = {listed({listed({Value((-2.6)), Value((H7_91316 + 0.8))}), listed({Value((-2.6)), Value((H7_91316 + 3.6)), Value(0.0), Value((H7_91316 + 3.6))}), listed({Value(2.6), Value((H7_91316 + 3.6)), Value(2.6), Value((H7_91316 + 0.8))})}), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t218271, NM(487), SITE(137114), t218272, uint32_t(2)); }); });
(void)({ const Value t218273 = B14_91310; ({ const Value t218274[] = {listed({listed({Value(0.3), Value((H7_91316 + 0.8))}), listed({Value(0.4), Value((H7_91316 + 3.1))}), listed({Value(1.1), Value((H7_91316 + 2.8))}), listed({Value(1.1), Value((H7_91316 + 0.8))})}), listed({Value(40.0), Value(46.0), Value(56.0)}), Value(0.5)}; invoke(t218273, NM(487), SITE(137115), t218274, uint32_t(3)); }); });
(void)({ const Value t218275 = B14_91310; ({ const Value t218276[] = {listed({listed({Value(0.7), Value((H7_91316 + 1.4))}), listed({Value(1.9), Value((H7_91316 + 3.4))})}), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.34)}; invoke(t218275, NM(49), SITE(137116), t218276, uint32_t(3)); }); });
}
} else {
if ((t_91319 == 6.0)) {
{
(void)({ const Value t218277 = B14_91310; ({ const Value t218278[] = {listed({listed({Value((-4.0)), Value(H7_91316)}), listed({Value((-4.0)), Value((H7_91316 + 1.6))}), listed({Value(0.0), Value((H7_91316 + 2.8))}), listed({Value(4.0), Value((H7_91316 + 1.6))}), listed({Value(4.0), Value(H7_91316)})}), ({ const Value t218279 = B14_91310; ({ const Value t218280[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.6), Value(0.7)}; invoke(t218279, NM(220), SITE(137117), t218280, uint32_t(3)); }); }), Value(0.6)}; invoke(t218277, NM(487), SITE(137118), t218278, uint32_t(3)); }); });
(void)({ const Value t218281 = B14_91310; ({ const Value t218282[] = {Value((-3.6)), Value(H7_91316), Value(7.2), Value(1.4), sd_91313, Value(1.2)}; invoke(t218281, NM(97), SITE(137119), t218282, uint32_t(6)); }); });
}
} else {
(void)({ const Value t218283 = B14_91310; ({ const Value t218284[] = {Value((-7.0)), Value(H7_91316), Value(14.0), Value(0.9), sd_91313, Value(0.7)}; invoke(t218283, NM(97), SITE(137120), t218284, uint32_t(6)); }); });
}
}
return undefined;
}
// r4 116387
Value f15138(double i_91347, Value sd_91334, Box* s2_91337) { Globals& G = *now_; 
return ({ const Value t218338[] = {add(sd_91334, Value((num(s2_91337->v) * 11.0))), Value(63.0), Value(i_91347)}; call(G.hash_268, undefined, t218338, uint32_t(3)); });
}
// boardWord 119911
Value w15347(const Call& c) { (void)c;     Value q2_92045 = c[0]; Value S44_92046 = c[1]; Value i_92047 = c[2]; Value k_92048 = c[3]; Value time_92049 = c[4]; 
bool pump_92050 = (std::fabs(num(element(get(S44_92046, NM(473), SITE(138051)), i_92047))) > 0.012);
return ({ Value t219872 = ({ Value t219871 = add(k_92048, Value(Jround(({ Value t219869 = element(get(S44_92046, NM(124), SITE(138052)), i_92047); (num(t219869) * (equal(k_92048, TX(2356)) ? 1013.0 : 300.0)); })))); add(t219871, (pump_92050 ? ({ Value t219870 = add(TX(2593), Value(Jsign(num(element(get(S44_92046, NM(473), SITE(138053)), i_92047))))); add(t219870, (equal(k_92048, TX(2356)) ? Value((Jmod((num(time_92049) * 2.0), 1.0) < 0.7)) : TX(2))); }) : TX(2))); }); add(t219872, (less(element(get(S44_92046, NM(1725), SITE(138054)), i_92047), Value(0.3), 1) ? TX(2289) : TX(2))); });
}
// windows2 122162
Value w15530(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93050 = c[0]; Value u_93051 = c[1]; Value p_93052 = c[2]; 
return Value(({ Value t222539 = ({ const Value t222532 = get(K2_93050, NM(207), SITE(139632)); ({ const Value t222533[] = {u_93051, p_93052}; invoke(t222532, NM(154), SITE(139633), t222533, uint32_t(2)); }); }); Jmax(num(t222539), ((Jmod(num(get(get(K2_93050, NM(268), SITE(139636)), NM(174), SITE(139637))), 24.0) > 12.0) ? ({ double t222538 = ({ Value t222537 = ({ const Value t222534[] = {({ const Value t222535[] = {K2_93050}; call(G.eve3_3926, undefined, t222535, uint32_t(1)); }), Value((0.25 + (0.6 * num(u_93051)))), Value((0.4 + (0.6 * num(u_93051))))}; call(G.ease_267, undefined, t222534, uint32_t(3)); }); (num(t222537) * num(({ const Value t222536[] = {get(get(K2_93050, NM(207), SITE(139634)), NM(65), SITE(139635)), Value(0.75), Value(0.35)}; call(G.ease_267, undefined, t222536, uint32_t(3)); }))); }); (t222538 * (less(u_93051, add(p_93052, Value(0.25)), 0) ? 1.0 : 0.0)); }) : 0.0)); }));
}
// function 124248
Value w15652(const Call& c) { (void)c;   const Value x_93725 = c.fn->held_()[0]; const Value w_93726 = c.fn->held_()[1]; const double W9_93735 = num(c.fn->held_()[2]); const Value b_93727 = c.fn->held_()[3]; const Value h4_93728 = c.fn->held_()[4];  Value __93741 = c[0]; Value e_93742 = c[1]; 
return listed({listed({Value(({ double t223662 = (num(x_93725) - (num(w_93726) / 2.0)); (t223662 + (num(e_93742) * W9_93735)); })), b_93727}), listed({Value(({ double t223663 = (num(x_93725) - (num(w_93726) / 2.0)); (t223663 + (num(e_93742) * W9_93735)); })), add(b_93727, h4_93728)})});
}
// farmhouse 125266
Value w15675(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93917 = c[0]; Value i_93918 = c[1]; Value T6_93919 = c[2]; 
(void)({ Value t224040 = ({ const Value t224039[] = {K2_93917, T6_93919}; call(G.at10_4034, undefined, t224039, uint32_t(2)); }); f4007(K2_93917, t224040, 0.0, get(i_93918, NM(516), SITE(140328)), undefined); });
if (less(({ const Value t224041 = T6_93919; ({ const Value t224042[] = {Value(1.0)}; invoke(t224041, NM(61), SITE(140329), t224042, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t224043[] = {K2_93917, Value((num(get(i_93918, NM(103), SITE(140330))) - 9.0)), Value((num(get(i_93918, NM(522), SITE(140331))) - 3.0)), (less(({ const Value t224044 = T6_93919; ({ const Value t224045[] = {Value(2.0)}; invoke(t224044, NM(61), SITE(140332), t224045, uint32_t(1)); }); }), Value(0.6), 0) ? TX(2529) : TX(2438)), Value(1.0), get(i_93918, NM(516), SITE(140333))}; call(G.park3_4037, undefined, t224043, uint32_t(6)); });
}
return undefined;
}
// function 125468
Value w15699(const Call& c) { (void)c;   const double dir_94072 = num(c.fn->held_()[0]);  Value __94075 = c[0]; Value e_94076 = c[1]; 
return f15698(Value((num(e_94076) / 12.0)), dir_94072);
}
// fair4 127862
Value w15926(const Call& c) { Globals& G = *now_; (void)c;     Value e_95545 = c[0]; 
return ({ const Value t228690 = ({ const Value t228689[] = {e_95545}; call(G.day16_4116, undefined, t228689, uint32_t(1)); }); !truthy(t228690) ? t228690 : Value(less(get(get(e_95545, NM(504), SITE(142873)), NM(542), SITE(142874)), Value(0.15), 0)); });
}
// room_ 128872
Value w15998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95841 = c[0]; Value l_95842 = c[1]; 
double h4_95843 = Jmax(1.0, (std::fabs(num(l_95842)) * 0.03)); Value q2_95844 = ({ const Value t229265 = self; ({ const Value t229266[] = {add(s2_95841, Value(h4_95843)), l_95842}; invoke(t229265, NM(1054), SITE(143180), t229266, uint32_t(2)); }); }); Value x_95845 = element(q2_95844, 0.0); Value z_95846 = element(q2_95844, 2.0); Value r4_95847 = ({ const Value t229267 = self; ({ const Value t229268[] = {Value((num(s2_95841) - h4_95843)), l_95842}; invoke(t229267, NM(1054), SITE(143181), t229268, uint32_t(2)); }); }); Value a2_95848 = ({ const Value t229269 = self; ({ const Value t229270[] = {s2_95841, Value(std::fabs(num(l_95842)))}; invoke(t229269, NM(169), SITE(143182), t229270, uint32_t(2)); }); });
return Value((({ double t229271 = ((num(x_95845) - num(element(r4_95847, 0.0))) * std::sin(num(a2_95848))); (t229271 - ((num(z_95846) - num(element(r4_95847, 2.0))) * std::cos(num(a2_95848)))); }) / (2.0 * h4_95843)));
}
// put7 129068
Value f16033(Value n3_96003, Box* text2_95945, bool left_96001, Value own9_96000, Value out10_95941) { 
return Value(function(w16034, "", 3, {Value(reinterpret_cast<uint64_t>(text2_95945), 0), Value(left_96001), own9_96000, n3_96003, out10_95941}, 2));
}
// function 129239
Value w16050(const Call& c) { (void)c;      
return undefined;
}
// function 131293
Value w16167(const Call& c) { (void)c;   const Value y_96636 = c.fn->held_()[0];   
return Value((num(y_96636) - 0.1));
}
// place9 131890
Value f16222(double X_96971, Value h4_96962, Value l_96961, double end2_96967, Value T6_96956, Value o_96966, Value E2_96957) { Globals& G = *now_; 
double k_96972 = std::floor((X_96971 / 100.0)); Value H7_96973 = ({ const Value t230930 = h4_96962; ({ const Value t230931[] = {Value(k_96972)}; invoke(t230930, NM(75), SITE(144329), t230931, uint32_t(1)); }); });
if ((!truthy(H7_96973) || (std::fabs((X_96971 - num(get(l_96961, NM(103), SITE(144330))))) > end2_96967))) {
return null;
}
double u_96974 = ((X_96971 - (k_96972 * 100.0)) / G.PACE3_4337); double i_96975 = Jmin((num(lengthOf(H7_96973, SITE(144331))) - 2.0), std::floor(u_96974)); Value p_96976 = ({ const Value t230932 = T6_96956; ({ const Value t230933[] = {Value(X_96971), Value(object())}; invoke(t230932, NM(81), SITE(144332), t230933, uint32_t(2)); }); }); Value b_96977 = ({ const Value t230934 = T6_96956; ({ const Value t230935[] = {p_96976, Value(X_96971), o_96966}; invoke(t230934, NM(2467), SITE(144333), t230935, uint32_t(3)); }); });
return listed({Value(({ Value t230937 = ({ Value t230936 = get(p_96976, NM(7), SITE(144334)); add(t230936, element(b_96977, 0.0)); }); (num(t230937) - num(element(E2_96957, 0.0))); })), Value(({ Value t230939 = add(({ const Value t230938[] = {element(H7_96973, i_96975), element(H7_96973, (i_96975 + 1.0)), Value((u_96974 - i_96975))}; call(G.mix3_265, undefined, t230938, uint32_t(3)); }), Value(0.16)); (num(t230939) - num(element(E2_96957, 1.0))); })), Value(({ Value t230941 = ({ Value t230940 = get(p_96976, NM(522), SITE(144335)); add(t230940, element(b_96977, 1.0)); }); (num(t230941) - num(element(E2_96957, 2.0))); }))});
}
// P15 133200
Value f16294(Value u_97417, Value v_97418, Value across4_97408, Value X_97403, Value y_97404, Value d_97405, Value S44_97411) { 
return (truthy(across4_97408) ? listed({X_97403, add(y_97404, v_97418), add(d_97405, Value((num(S44_97411) * num(u_97417))))}) : listed({Value((num(X_97403) - (num(S44_97411) * num(u_97417)))), add(y_97404, v_97418), d_97405}));
}
// mixc10 135846
Value w16462(const Call& c) { (void)c;     Value a2_98393 = c[0]; Value b_98394 = c[1]; Value t_98395 = c[2]; 
return listed({({ Value t234061 = element(a2_98393, 0.0); add(t234061, Value((({ Value t234060 = element(b_98394, 0.0); (num(t234060) - num(element(a2_98393, 0.0))); }) * num(t_98395)))); }), ({ Value t234063 = element(a2_98393, 1.0); add(t234063, Value((({ Value t234062 = element(b_98394, 1.0); (num(t234062) - num(element(a2_98393, 1.0))); }) * num(t_98395)))); }), ({ Value t234065 = element(a2_98393, 2.0); add(t234065, Value((({ Value t234064 = element(b_98394, 2.0); (num(t234064) - num(element(a2_98393, 2.0))); }) * num(t_98395)))); })});
}
// ground8 136024
Value f16486(Value p_98509, Value side8_98510, Value d_98511, Value sc_98487) { 
return (less(d_98511, Value(0.5), 0) ? Value((num(get(p_98509, NM(552), SITE(146194))) - 0.02)) : ({ const Value t234468 = sc_98487; ({ const Value t234469[] = {p_98509, side8_98510, add((less(side8_98510, Value(0.0), 0) ? get(p_98509, NM(768), SITE(146195)) : get(p_98509, NM(774), SITE(146196))), d_98511), get(p_98509, NM(103), SITE(146197))}; invoke(t234468, NM(775), SITE(146198), t234469, uint32_t(4)); }); }));
}
// add11 136312
Value w16534(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value sheets2_98707 = c.fn->held_()[0]; const Value S03_98703 = c.fn->held_()[1]; const Value S110_98704 = c.fn->held_()[2]; const Value out10_98698 = c.fn->held_()[3];  Value q2_98777 = c[0]; Value a2_98778 = c[1]; Value b_98779 = c[2]; 
Value A3_98780 = ({ const Value t234768 = self; ({ const Value t234769[] = {q2_98777}; invoke(t234768, NM(775), SITE(146479), t234769, uint32_t(1)); }); });
if (!truthy(({ const Value t234770 = sheets2_98707; ({ const Value t234771[] = {A3_98780}; invoke(t234770, NM(84), SITE(146480), t234771, uint32_t(1)); }); }))) {
{
(void)({ const Value t234772 = sheets2_98707; ({ const Value t234773[] = {A3_98780}; invoke(t234772, NM(307), SITE(146481), t234773, uint32_t(1)); }); });
({ const Value t234774 = A3_98780; const Value t234776 = get(t234774, NM(3442), SITE(146482)); const double t234777 = (num(t234776) + 1.0); set(t234774, NM(3442), Value(t234777), SITE(146483)); t234777; });
}
}
{ double k_98781 = std::floor((Jmax(num(a2_98778), num(S03_98703)) / G.CHUNK_4484));
for (; (({ double t234779 = k_98781; (t234779 * G.CHUNK_4484); }) < Jmin(num(b_98779), num(S110_98704))); (k_98781 = (k_98781 + 1.0))) {
(void)({ const Value t234780 = get(out10_98698, NM(637), SITE(146484)); ({ const Value t234781[] = {made(SHAPE(2285), {TX(2836), Value(true), A3_98780, Value(k_98781), Value((({ double t234782 = k_98781; (t234782 * G.CHUNK_4484); }) + 50.0)), ({ const Value t234783 = get(out10_98698, NM(100), SITE(146485)); ({ const Value t234784[] = {Value(function(w16535, "", 1, {}, 2))}; invoke(t234783, NM(70), SITE(146486), t234784, uint32_t(1)); }); })})}; invoke(t234780, NM(2), SITE(146487), t234781, uint32_t(1)); }); });
} }
return undefined;
}
// function 136601
Value w16603(const Call& c) { Globals& G = *now_; (void)c;   const Value S03_99088 = c.fn->held_()[0]; const Value S110_99089 = c.fn->held_()[1]; const Value F6_99081 = c.fn->held_()[2]; const Value r0_99096 = c.fn->held_()[3]; const Value L5_99080 = c.fn->held_()[4]; const Value pt_99082 = c.fn->held_()[5]; const double l0_99095 = num(c.fn->held_()[6]); const double H7_99092 = num(c.fn->held_()[7]); const Value fine2_99086 = c.fn->held_()[8]; const Value sc_99079 = c.fn->held_()[9]; const Value at19_99097 = c.fn->held_()[10]; const bool glass3_99094 = truthy(c.fn->held_()[11]); const Value q2_99078 = c.fn->held_()[12];  Value g_99145 = c[0]; Value n3_99146 = c[1]; 
if ((less(g_99145, S03_99088, 0) || less(g_99145, S110_99089, 3))) {
return undefined;
}
Value f3_99147 = ({ const Value t235339[] = {Value((num(g_99145) - 0.6))}; call(F6_99081, undefined, t235339, uint32_t(1)); }); Value e_99148 = ({ const Value t235340[] = {add(g_99145, Value(0.6))}; call(F6_99081, undefined, t235340, uint32_t(1)); }); double jl_99149 = (-7.7); Value jr_99150 = add(get(f3_99147, NM(770), SITE(146717)), Value(0.7)); double G23_99151 = 5.6; Value c2_99152 = listed({Value(96.0), Value(102.0), Value(108.0)}); Value rr2_99153 = f16589(f3_99147);
for (Walk t235341(listed({listed({f3_99147, Value(1.0)}), listed({e_99148, Value(0.94)})})); t235341.next();) { const Value t235342 = listOf(t235341.now()); Value p_99155 = element(t235342, 0.0); Value s2_99156 = element(t235342, 1.0);
{

(void)f16604(Value(l0_99095), Value(jl_99149), 0.0, H7_99092, c2_99152, L5_99080, pt_99082, p_99155, s2_99156);
(void)f16604(jr_99150, rr2_99153, 0.0, H7_99092, c2_99152, L5_99080, pt_99082, p_99155, s2_99156);
(void)f16604(Value(jl_99149), jr_99150, G23_99151, H7_99092, listed({Value(78.0), Value(84.0), Value(90.0)}), L5_99080, pt_99082, p_99155, s2_99156);
}
}
for (Walk t235343(listed({listed({Value(jl_99149), Value(0.0), Value(jl_99149), Value(G23_99151), Value(0.7)}), listed({jr_99150, Value(0.0), jr_99150, Value(G23_99151), Value(0.62)}), listed({Value(jl_99149), Value(G23_99151), jr_99150, Value(G23_99151), Value(0.42)})})); t235343.next();) { const Value t235344 = listOf(t235343.now()); Value x02_99163 = element(t235344, 0.0); Value y02_99164 = element(t235344, 1.0); Value x12_99165 = element(t235344, 2.0); Value y12_99166 = element(t235344, 3.0); Value s2_99167 = element(t235344, 4.0);
(void)({ const Value t235345 = L5_99080; ({ const Value t235346[] = {({ const Value t235347[] = {f3_99147, x02_99163, y02_99164}; call(pt_99082, undefined, t235347, uint32_t(3)); }), ({ const Value t235348[] = {e_99148, x02_99163, y02_99164}; call(pt_99082, undefined, t235348, uint32_t(3)); }), ({ const Value t235349[] = {e_99148, x12_99165, y12_99166}; call(pt_99082, undefined, t235349, uint32_t(3)); }), ({ const Value t235350[] = {f3_99147, x12_99165, y12_99166}; call(pt_99082, undefined, t235350, uint32_t(3)); }), ({ const Value t235351[] = {c2_99152, s2_99167}; call(G.dim12_4487, undefined, t235351, uint32_t(2)); }), Value(18.0)}; invoke(t235345, NM(767), SITE(146718), t235346, uint32_t(6)); }); });
}

(void)f16605((-0.9), 0.9, jl_99149, jr_99150, listed({Value(104.0), Value(108.0), Value(112.0)}), 0.025, F6_99081, g_99145, L5_99080, pt_99082);
(void)f16605((-0.33), 0.33, jl_99149, jr_99150, listed({Value(26.0), Value(28.0), Value(32.0)}), 0.032, F6_99081, g_99145, L5_99080, pt_99082);
if (truthy(fine2_99086)) {
{
{ double x_99176 = jl_99149;
for (; ({ double t235353 = x_99176; (t235353 < (num(jr_99150) - 0.3)); }); (void)(x_99176 = (x_99176 + 1.2))) {
{
(void)({ double t235354 = x_99176; double t235355 = Jmin(num(jr_99150), (x_99176 + 0.6)); f16605((-0.9), (-0.5), t235354, Value(t235355), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_99081, g_99145, L5_99080, pt_99082); });
(void)({ double t235356 = Jmin(num(jr_99150), (x_99176 + 0.6)); double t235357 = Jmin(num(jr_99150), (x_99176 + 1.2)); f16605(0.5, 0.9, t235356, Value(t235357), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_99081, g_99145, L5_99080, pt_99082); });
}
} }
}
}
(void)({ const Value t235358 = sc_99079; ({ const Value t235359[] = {L5_99080, ({ const Value t235360[] = {Value((num(g_99145) - 0.98))}; call(F6_99081, undefined, t235360, uint32_t(1)); }), at19_99097, Value(0.0), Value(1.9), Value(0.56), Value(0.36), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(5.62), Value(18.0)}; invoke(t235358, NM(766), SITE(146719), t235359, uint32_t(10)); }); });
(void)({ const Value t235361 = sc_99079; ({ const Value t235362[] = {L5_99080, ({ const Value t235363[] = {Value((num(g_99145) - 0.9))}; call(F6_99081, undefined, t235363, uint32_t(1)); }), at19_99097, Value((num(jr_99150) - 0.02)), Value(0.4), Value(1.9), Value(0.28), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(2.0), Value(18.0)}; invoke(t235361, NM(766), SITE(146720), t235362, uint32_t(10)); }); });
if (glass3_99094) {
{
double h1_99177 = 9.9; double lo_99178 = (-8.85); Value ro_99179 = add(get(f3_99147, NM(770), SITE(146721)), Value(1.85)); Value p_99180 = ({ const Value t235364[] = {Value((num(g_99145) - 1.5))}; call(F6_99081, undefined, t235364, uint32_t(1)); }); Value r4_99181 = ({ const Value t235365[] = {add(g_99145, Value(1.5))}; call(F6_99081, undefined, t235365, uint32_t(1)); }); Value W9_99182 = listed({Value(206.0), Value(208.0), Value(204.0)});
for (Walk t235366(listed({p_99180, r4_99181})); t235366.next();) { Value m3_99187 = t235366.now();
{
(void)({ Value t235367 = listed({m3_99187, Value(lo_99178), Value(7.6)}); f16606(t235367, listed({m3_99187, ro_99179}), W9_99182, L5_99080, pt_99082, h1_99177); });
(void)({ const Value t235368 = L5_99080; ({ const Value t235369[] = {({ const Value t235370[] = {m3_99187, Value(lo_99178), Value((-1.6))}; call(pt_99082, undefined, t235370, uint32_t(3)); }), ({ const Value t235371[] = {m3_99187, Value((lo_99178 + 0.32)), Value((-1.6))}; call(pt_99082, undefined, t235371, uint32_t(3)); }), ({ const Value t235372[] = {m3_99187, Value((lo_99178 + 0.32)), Value(7.7)}; call(pt_99082, undefined, t235372, uint32_t(3)); }), ({ const Value t235373[] = {m3_99187, Value(lo_99178), Value(7.7)}; call(pt_99082, undefined, t235373, uint32_t(3)); }), W9_99182, Value(3.0)}; invoke(t235368, NM(767), SITE(146722), t235369, uint32_t(6)); }); });
(void)({ const Value t235374 = L5_99080; ({ const Value t235375[] = {({ const Value t235376[] = {m3_99187, Value((num(ro_99179) - 0.32)), Value((-1.6))}; call(pt_99082, undefined, t235376, uint32_t(3)); }), ({ const Value t235377[] = {m3_99187, ro_99179, Value((-1.6))}; call(pt_99082, undefined, t235377, uint32_t(3)); }), ({ const Value t235378[] = {m3_99187, ro_99179, Value(7.7)}; call(pt_99082, undefined, t235378, uint32_t(3)); }), ({ const Value t235379[] = {m3_99187, Value((num(ro_99179) - 0.32)), Value(7.7)}; call(pt_99082, undefined, t235379, uint32_t(3)); }), W9_99182, Value(3.0)}; invoke(t235374, NM(767), SITE(146723), t235375, uint32_t(6)); }); });
}
}
(void)({ Value t235381 = listed({p_99180, Value(lo_99178), Value((-1.6))}); Value t235382 = listed({r4_99181, Value(lo_99178)}); f16606(t235381, t235382, ({ const Value t235380[] = {W9_99182, Value(0.84)}; call(G.dim12_4487, undefined, t235380, uint32_t(2)); }), L5_99080, pt_99082, h1_99177); });
(void)({ Value t235384 = listed({p_99180, ro_99179, Value((-1.6))}); Value t235385 = listed({r4_99181, ro_99179}); f16606(t235384, t235385, ({ const Value t235383[] = {W9_99182, Value(0.74)}; call(G.dim12_4487, undefined, t235383, uint32_t(2)); }), L5_99080, pt_99082, h1_99177); });
(void)({ const Value t235386 = L5_99080; ({ const Value t235387[] = {({ const Value t235388[] = {p_99180, Value(lo_99178), Value(h1_99177)}; call(pt_99082, undefined, t235388, uint32_t(3)); }), ({ const Value t235389[] = {p_99180, ro_99179, Value(h1_99177)}; call(pt_99082, undefined, t235389, uint32_t(3)); }), ({ const Value t235390[] = {r4_99181, ro_99179, Value(h1_99177)}; call(pt_99082, undefined, t235390, uint32_t(3)); }), ({ const Value t235391[] = {r4_99181, Value(lo_99178), Value(h1_99177)}; call(pt_99082, undefined, t235391, uint32_t(3)); }), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; invoke(t235386, NM(767), SITE(146724), t235387, uint32_t(6)); }); });
for (Walk t235392(listed({p_99180, r4_99181})); t235392.next();) { Value m3_99188 = t235392.now();
{
Value m22_99189 = ({ const Value t235393[] = {({ Value t235394 = get(m3_99188, NM(103), SITE(146725)); add(t235394, Value((equal(m3_99188, p_99180) ? (-0.03) : 0.03))); })}; call(F6_99081, undefined, t235393, uint32_t(1)); });
(void)({ const Value t235395 = L5_99080; ({ const Value t235396[] = {({ const Value t235397[] = {m22_99189, Value(lo_99178), Value(7.95)}; call(pt_99082, undefined, t235397, uint32_t(3)); }), ({ const Value t235398[] = {m22_99189, ro_99179, Value(7.95)}; call(pt_99082, undefined, t235398, uint32_t(3)); }), ({ const Value t235399[] = {m22_99189, ro_99179, Value(8.25)}; call(pt_99082, undefined, t235399, uint32_t(3)); }), ({ const Value t235400[] = {m22_99189, Value(lo_99178), Value(8.25)}; call(pt_99082, undefined, t235400, uint32_t(3)); }), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(3.0)}; invoke(t235395, NM(767), SITE(146726), t235396, uint32_t(6)); }); });
}
}
if ((({ Value t235401 = get(q2_99078, NM(271), SITE(146727)); equal(t235401, Value((truthy(n3_99146) ? (-1.0) : 1.0))); }) && (equal(n3_99146, Value(0.0)) || equal(n3_99146, Value((num(lengthOf(get(q2_99078, NM(1718), SITE(146728)), SITE(146729))) - 1.0)))))) {
{
Value s2_99190 = (truthy(n3_99146) ? r4_99181 : p_99180);
(void)({ const Value t235402 = sc_99079; ({ const Value t235403[] = {L5_99080, s2_99190, at19_99097, Value((-5.2)), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_99177), Value(3.0)}; invoke(t235402, NM(766), SITE(146730), t235403, uint32_t(10)); }); });
(void)({ const Value t235404 = sc_99079; ({ const Value t235405[] = {L5_99080, s2_99190, at19_99097, Value(0.0), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_99177), Value(3.0)}; invoke(t235404, NM(766), SITE(146731), t235405, uint32_t(10)); }); });
(void)({ const Value t235406 = L5_99080; ({ const Value t235407[] = {({ const Value t235408[] = {s2_99190, Value((-5.8)), Value(10.2)}; call(pt_99082, undefined, t235408, uint32_t(3)); }), ({ const Value t235409[] = {s2_99190, Value(0.6), Value(10.2)}; call(pt_99082, undefined, t235409, uint32_t(3)); }), ({ const Value t235410[] = {s2_99190, Value(0.6), Value(11.25)}; call(pt_99082, undefined, t235410, uint32_t(3)); }), ({ const Value t235411[] = {s2_99190, Value((-5.8)), Value(11.25)}; call(pt_99082, undefined, t235411, uint32_t(3)); }), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(3.0)}; invoke(t235406, NM(767), SITE(146732), t235407, uint32_t(6)); }); });
}
}
}
}
return undefined;
}
// sub3 136667
Value f16616(Value p_99249, Value q2_99250) { 
return listed({Value(({ Value t235521 = element(p_99249, 0.0); (num(t235521) - num(element(q2_99250, 0.0))); })), Value(({ Value t235522 = element(p_99249, 1.0); (num(t235522) - num(element(q2_99250, 1.0))); })), Value(({ Value t235523 = element(p_99249, 2.0); (num(t235523) - num(element(q2_99250, 2.0))); }))});
}
// curled 137583
Value w16784(const Call& c) { Globals& G = *now_; (void)c;     Value r4_100051 = c[0]; 
if ((((less(lengthOf(get(r4_100051, NM(124), SITE(147700)), SITE(147701)), Value(8.0), 0) || ({ Value t236574 = get(r4_100051, NM(140), SITE(147702)); less(t236574, Value((0.95 * num(get(r4_100051, NM(4), SITE(147703))))), 1); })) || ({ Value t236575 = get(r4_100051, NM(140), SITE(147704)); less(t236575, Value((0.22 * num(get(r4_100051, NM(4), SITE(147705))))), 0); })) || ({ Value t236576 = get(r4_100051, NM(13), SITE(147706)); less(t236576, Value((0.5 * num(get(r4_100051, NM(433), SITE(147707))))), 1); }))) {
return Value(false);
}
Value p_100052 = ({ const Value t236577[] = {get(r4_100051, NM(124), SITE(147708))}; call(G.ccw_4523, undefined, t236577, uint32_t(1)); }); Value b_100053 = ({ const Value t236578[] = {p_100052, ({ Value t236579 = get(r4_100051, NM(368), SITE(147709)); add(t236579, Value((0.03 * num(get(r4_100051, NM(140), SITE(147710)))))); })}; call(G.span5_4509, undefined, t236578, uint32_t(2)); });
if ((!truthy(b_100053) || ({ double t236581 = ({ Value t236580 = element(b_100053, 1.0); (num(t236580) - num(element(b_100053, 0.0))); }); (t236581 < (0.93 * num(get(r4_100051, NM(4), SITE(147711))))); }))) {
return Value(false);
}
double n3_100054 = 0.0;
{ double i_100055 = 0.0;
for (; ({ double t236583 = i_100055; less(Value(t236583), lengthOf(p_100052, SITE(147712)), 0); }); (i_100055 = (i_100055 + 1.0))) {
{
Value a2_100056 = element(p_100052, i_100055); Value c2_100057 = element(p_100052, ({ double t236584 = (i_100055 + 1.0); Jmod(t236584, num(lengthOf(p_100052, SITE(147713)))); })); Value e_100058 = element(p_100052, ({ double t236585 = (i_100055 + 2.0); Jmod(t236585, num(lengthOf(p_100052, SITE(147714)))); })); Value u_100059 = listed({Value(({ Value t236586 = element(c2_100057, 0.0); (num(t236586) - num(element(a2_100056, 0.0))); })), Value(({ Value t236587 = element(c2_100057, 1.0); (num(t236587) - num(element(a2_100056, 1.0))); }))}); Value v_100060 = listed({Value(({ Value t236588 = element(e_100058, 0.0); (num(t236588) - num(element(c2_100057, 0.0))); })), Value(({ Value t236589 = element(e_100058, 1.0); (num(t236589) - num(element(c2_100057, 1.0))); }))});
if ((({ double t236599 = ({ double t236592 = ({ Value t236590 = element(u_100059, 0.0); (num(t236590) * num(element(v_100060, 1.0))); }); (t236592 - ({ Value t236591 = element(u_100059, 1.0); (num(t236591) * num(element(v_100060, 0.0))); })); }); (t236599 / ({ const double t236598 = ({ Value t236597 = ({ const Value t236593 = global(NM(14), SITE(147715)); ({ Arr* t236594 = array(1); spread(t236594, u_100059); const Value t236594r = invoke(t236593, NM(1882), SITE(147716), t236594->a, uint32_t(t236594->n)); keep(t236594); t236594r; }); }); (num(t236597) * num(({ const Value t236595 = global(NM(14), SITE(147717)); ({ Arr* t236596 = array(1); spread(t236596, v_100060); const Value t236596r = invoke(t236595, NM(1882), SITE(147718), t236596->a, uint32_t(t236596->n)); keep(t236596); t236596r; }); }))); }); truthy(t236598) ? t236598 : 1.0; })); }) < (-0.08))) {
(n3_100054 = (n3_100054 + 1.0));
}
}
} }
return Value((n3_100054 > 1.0));
}
// function 138439
Value w16812(const Call& c) { (void)c;     Value v_100162 = c[0]; 
return Value(Jround((num(v_100162) * 6.0)));
}
// with 141104
Value w16933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_100512 = c[0]; Value b_100513 = c[1]; 
Value d_100514 = ({ const Value t237644[] = {Value((num(({ Value t237646 = ({ Value t237645 = get(self, NM(126), SITE(148456)); add(t237645, get(a2_100512, NM(126), SITE(148457))); }); add(t237646, get(b_100513, NM(126), SITE(148458))); })) * 28.0))}; construct(global(NM(77), SITE(148459)), t237644, uint32_t(1)); });
(void)({ const Value t237647 = d_100514; ({ const Value t237648[] = {({ const Value t237649 = self; invoke(t237649, NM(235), SITE(148460), nullptr, uint32_t(0)); }), Value(0.0)}; invoke(t237647, NM(76), SITE(148461), t237648, uint32_t(2)); }); });
(void)({ const Value t237650 = d_100514; ({ const Value t237651[] = {({ const Value t237652 = a2_100512; invoke(t237652, NM(235), SITE(148462), nullptr, uint32_t(0)); }), Value((num(get(self, NM(126), SITE(148463))) * 28.0))}; invoke(t237650, NM(76), SITE(148464), t237651, uint32_t(2)); }); });
(void)({ const Value t237653 = d_100514; ({ const Value t237654[] = {({ const Value t237655 = b_100513; invoke(t237655, NM(235), SITE(148465), nullptr, uint32_t(0)); }), Value((num(({ Value t237656 = get(self, NM(126), SITE(148466)); add(t237656, get(a2_100512, NM(126), SITE(148467))); })) * 28.0))}; invoke(t237653, NM(76), SITE(148468), t237654, uint32_t(2)); }); });
return d_100514;
}
// line10 141797
Value w17031(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value T6_101065 = c.fn->held_()[0]; const Value w_101064 = c.fn->held_()[1]; const Value ox_101068 = c.fn->held_()[2]; const Value oy_101069 = c.fn->held_()[3]; const Value oz_101070 = c.fn->held_()[4]; const Value stops2_101083 = c.fn->held_()[5]; const Value tun_101080 = c.fn->held_()[6];  Value s2_101111 = c[0]; 
Value p_101112 = ({ const Value t239211 = T6_101065; ({ const Value t239212[] = {s2_101111, Value(object())}; invoke(t239211, NM(81), SITE(149762), t239212, uint32_t(2)); }); }); Value q2_101113 = ({ const Value t239213 = w_101064; ({ const Value t239214[] = {s2_101111}; invoke(t239213, NM(661), SITE(149763), t239214, uint32_t(1)); }); });
return ({ Obj* t239215 = object(13); t239215->put(NM(103), s2_101111); copyInto(t239215, ({ const Value t239216 = T6_101065; ({ const Value t239217[] = {s2_101111, Value(object())}; invoke(t239216, NM(1197), SITE(149764), t239217, uint32_t(2)); }); })); t239215->put(NM(7), Value((num(get(p_101112, NM(7), SITE(149765))) - num(ox_101068)))); t239215->put(NM(8), Value((num(get(p_101112, NM(8), SITE(149766))) - num(oy_101069)))); t239215->put(NM(522), Value((num(get(p_101112, NM(522), SITE(149767))) - num(oz_101070)))); t239215->put(NM(186), Value(std::cos(num(get(p_101112, NM(60), SITE(149768)))))); t239215->put(NM(126), Value(std::sin(num(get(p_101112, NM(60), SITE(149769)))))); t239215->put(NM(552), get(p_101112, NM(8), SITE(149770))); t239215->put(NM(780), q2_101113); t239215->put(NM(768), Value((num(({ const Value t239218[] = {q2_101113}; call(G.farOf_299, undefined, t239218, uint32_t(1)); })) - 30.0))); t239215->put(NM(774), ({ double t239223 = (30.0 - num(({ const Value t239219[] = {q2_101113}; call(G.nearOf_298, undefined, t239219, uint32_t(1)); }))); add(Value(t239223), (truthy(f17029(s2_101111, stops2_101083)) ? ({ const Value t239220 = self; ({ const Value t239221[] = {f17029(s2_101111, stops2_101083), s2_101111, Value((30.0 - num(({ const Value t239222[] = {q2_101113}; call(G.nearOf_298, undefined, t239222, uint32_t(1)); }))))}; invoke(t239220, NM(1533), SITE(149771), t239221, uint32_t(3)); }); }) : Value(0.0))); })); t239215->put(NM(770), Value((30.0 - num(({ const Value t239224[] = {q2_101113}; call(G.nearOf_298, undefined, t239224, uint32_t(1)); }))))); t239215->put(NM(1797), f17025(s2_101111, tun_101080)); Value{t239215}; });
}
// function 142889
Value w17223(const Call& c) { (void)c;   const Value i_102067 = c.fn->held_()[0];   
return Value(({ Value t241227 = get(i_102067, NM(271), SITE(151778)); (num(t241227) * (num(get(i_102067, NM(522), SITE(151779))) - 30.0)); }));
}
// function 143375
Value w17279(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_102602 = c[0]; 
return (truthy(({ const Value t241867 = self; ({ const Value t241868[] = {k_102602}; invoke(t241867, NM(2113), SITE(152422), t241868, uint32_t(1)); }); })) ? ({ const Value t241863 = self; ({ const Value t241864[] = {k_102602, Value(G.PIECE_4690), Value(10.0), ({ const Value t241865 = self; ({ const Value t241866[] = {k_102602}; invoke(t241865, NM(3490), SITE(152420), t241866, uint32_t(1)); }); }), Value(true)}; invoke(t241863, NM(3530), SITE(152421), t241864, uint32_t(5)); }); }) : null);
}
// weld 145394
Value w17382(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_103039 = construct(global(NM(653), SITE(153587)), nullptr, uint32_t(0));
for (Walk t243067(get(self, NM(100), SITE(153588))); t243067.next();) { const Value t243068 = listOf(t243067.now()); Value p_103043 = element(t243068, 0.0); Value n3_103044 = element(t243068, 1.0);
{
Value k_103045 = f17383(p_103043); Value l_103046 = ({ const Value t243069 = m3_103039; ({ const Value t243070[] = {k_103045}; invoke(t243069, NM(75), SITE(153589), t243070, uint32_t(1)); }); });
if (!truthy(l_103046)) {
(void)({ const Value t243071 = m3_103039; ({ const Value t243072[] = {k_103045, listed({n3_103044})}; invoke(t243071, NM(76), SITE(153590), t243072, uint32_t(2)); }); });
} else {
if (truthy(({ const Value t243073 = l_103046; ({ const Value t243074[] = {Value(function(w17385, "", 1, {n3_103044}, 2))}; invoke(t243073, NM(529), SITE(153591), t243074, uint32_t(1)); }); }))) {
(void)({ const Value t243075 = l_103046; ({ const Value t243076[] = {n3_103044}; invoke(t243075, NM(2), SITE(153592), t243076, uint32_t(1)); }); });
}
}
}
}
for (Walk t243077(get(self, NM(100), SITE(153593))); t243077.next();) { const Value t243078 = listOf(t243077.now()); Value p_103048 = element(t243078, 0.0); Value uv_103049 = element(t243078, 2.0); Value k_103050 = element(t243078, 3.0);
(void)({ const Value t243079 = get(self, NM(174), SITE(153594)); ({ const Value t243080[] = {p_103048, uv_103049, k_103050, Value(0.0), ({ const Value t243081[] = {({ const Value t243084 = ({ const Value t243082 = m3_103039; ({ const Value t243083[] = {f17383(p_103048)}; invoke(t243082, NM(75), SITE(153595), t243083, uint32_t(1)); }); }); ({ const Value t243085[] = {Value(function(w17386, "", 2, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t243084, NM(132), SITE(153596), t243085, uint32_t(2)); }); })}; call(G.unit3_4772, undefined, t243081, uint32_t(1)); })}; invoke(t243079, NM(691), SITE(153597), t243080, uint32_t(5)); }); });
}
(void)({ const double t243086 = 0.0; set(get(self, NM(100), SITE(153598)), NM(82), Value(t243086), SITE(153599)); t243086; });
return undefined;
}
// able 146232
Value w17502(const Call& c) { Globals& G = *now_; (void)c;      
return G.able_5112;
}
// sh3 146431
Value w17525(const Call& c) { (void)c;     Value c2_103559 = c[0]; Value k_103560 = c[1]; 
return ({ const Value t244361 = c2_103559; ({ const Value t244362[] = {Value(function(w17526, "", 1, {k_103560}, 2))}; invoke(t244361, NM(16), SITE(154774), t244362, uint32_t(1)); }); });
}
// wagon 146474
Value w17533(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_103616 = c[0]; Value f3_103617 = c[1]; Value r4_103618 = c[2]; Value e_103619 = c[3]; Value j_103620 = c[4]; Value m3_103621 = c[5]; 
Value L5_103622 = get(self, NM(207), SITE(154823)); Value d_103623 = listed({Value(({ Value t244430 = element(f3_103617, 0.0); (num(t244430) - num(element(r4_103618, 0.0))); })), Value(({ Value t244431 = element(f3_103617, 1.0); (num(t244431) - num(element(r4_103618, 1.0))); })), Value(({ Value t244432 = element(f3_103617, 2.0); (num(t244432) - num(element(r4_103618, 2.0))); }))}); double len3_103624 = ({ const double t244434 = ({ Value t244433 = element(d_103623, 0.0); Jhypot(num(t244433), num(element(d_103623, 2.0))); }); truthy(t244434) ? t244434 : 1.0; }); Value U2_103625 = ({ const Value t244435 = d_103623; ({ const Value t244436[] = {Value(function(w17534, "", 1, {Value(len3_103624)}, 2))}; invoke(t244435, NM(16), SITE(154824), t244436, uint32_t(1)); }); }); Value V5_103626 = listed({Value((-num(element(U2_103625, 2.0)))), Value(0.0), element(U2_103625, 0.0)}); Value C7_103627 = ({ const Value t244437 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t244438[] = {Value(function(w17535, "", 1, {f3_103617, r4_103618}, 2))}; invoke(t244437, NM(16), SITE(154825), t244438, uint32_t(1)); }); }); double h4_103628 = (len3_103624 / 2.0); double near14_103630 = ((({ double t244441 = ({ Value t244439 = element(C7_103627, 0.0); (num(t244439) * num(element(V5_103626, 0.0))); }); (t244441 + ({ Value t244440 = element(C7_103627, 2.0); (num(t244440) * num(element(V5_103626, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); Value PANE4_103631 = get(self, NM(2961), SITE(154826)); double back6_103632 = ((({ double t244444 = ({ Value t244442 = element(C7_103627, 0.0); (num(t244442) * num(element(U2_103625, 0.0))); }); (t244444 + ({ Value t244443 = element(C7_103627, 2.0); (num(t244443) * num(element(U2_103625, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value W9_103633 = get(S44_103616, NM(4), SITE(154827)); bool tram2_103634 = equal(S44_103616, G.TRAM_4825); Value body3_103635 = (tram2_103634 ? listed({Value(220.0), Value(222.0), Value(218.0)}) : listed({Value(226.0), Value(230.0), Value(230.0)})); Value band7_103636 = (tram2_103634 ? (truthy(j_103620) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)})) : listed({Value(96.0), Value(150.0), Value(170.0)})); Value k_103637 = add(Value(3.0), m3_103621); bool far8_103638 = (({ Value t244445 = element(C7_103627, 0.0); Jhypot(num(t244445), num(element(C7_103627, 2.0))); }) > 420.0);
double end2_103640 = (equal(e_103619, Value(0.0)) ? 1.0 : (equal(e_103619, Value((num(get(S44_103616, NM(126), SITE(154828))) - 1.0))) ? (-1.0) : 0.0)); double y2_103641 = (num(get(S44_103616, NM(369), SITE(154829))) - 0.55);
(void)f17537((-h4_103628), h4_103628, get(S44_103616, NM(368), SITE(154830)), Value(y2_103641), body3_103635, undefined, MISSING, k_103637, L5_103622, near14_103630, W9_103633, C7_103627, U2_103625, V5_103626);
(void)({ const Value t244446 = L5_103622; ({ const Value t244447[] = {f17536((-h4_103628), Value(y2_103641), Value((near14_103630 * num(W9_103633))), C7_103627, U2_103625, V5_103626), f17536(h4_103628, Value(y2_103641), Value((near14_103630 * num(W9_103633))), C7_103627, U2_103625, V5_103626), ({ Value t244448 = get(S44_103616, NM(369), SITE(154831)); f17536(h4_103628, t244448, Value(((near14_103630 * num(W9_103633)) * 0.72)), C7_103627, U2_103625, V5_103626); }), ({ Value t244449 = get(S44_103616, NM(369), SITE(154832)); f17536((-h4_103628), t244449, Value(((near14_103630 * num(W9_103633)) * 0.72)), C7_103627, U2_103625, V5_103626); }), ({ const Value t244450[] = {body3_103635, Value(1.05)}; call(G.sh3_4823, undefined, t244450, uint32_t(2)); }), k_103637}; invoke(t244446, NM(767), SITE(154833), t244447, uint32_t(6)); }); });
(void)({ const Value t244451 = L5_103622; ({ const Value t244452[] = {({ Value t244453 = get(S44_103616, NM(369), SITE(154834)); f17536((-h4_103628), t244453, Value(((-num(W9_103633)) * 0.72)), C7_103627, U2_103625, V5_103626); }), ({ Value t244454 = get(S44_103616, NM(369), SITE(154835)); f17536(h4_103628, t244454, Value(((-num(W9_103633)) * 0.72)), C7_103627, U2_103625, V5_103626); }), ({ Value t244455 = get(S44_103616, NM(369), SITE(154836)); f17536(h4_103628, t244455, Value((num(W9_103633) * 0.72)), C7_103627, U2_103625, V5_103626); }), ({ Value t244456 = get(S44_103616, NM(369), SITE(154837)); f17536((-h4_103628), t244456, Value((num(W9_103633) * 0.72)), C7_103627, U2_103625, V5_103626); }), ({ const Value t244457[] = {body3_103635, Value(0.92)}; call(G.sh3_4823, undefined, t244457, uint32_t(2)); }), k_103637}; invoke(t244451, NM(767), SITE(154838), t244452, uint32_t(6)); }); });
(void)({ Value t244458 = add(get(S44_103616, NM(368), SITE(154839)), Value(0.1)); f17537((-h4_103628), h4_103628, t244458, add(get(S44_103616, NM(368), SITE(154840)), Value(0.62)), band7_103636, k_103637, 0.015, k_103637, L5_103622, near14_103630, W9_103633, C7_103627, U2_103625, V5_103626); });
Value y02_103642 = add(get(S44_103616, NM(368), SITE(154841)), Value(1.0)); double y12_103643 = (y2_103641 - 0.08);
if (far8_103638) {
(void)f17537(((-h4_103628) + 0.5), (h4_103628 - 0.5), y02_103642, Value(y12_103643), PANE4_103631, Value(2.0), 0.015, k_103637, L5_103622, near14_103630, W9_103633, C7_103627, U2_103625, V5_103626);
} else {
{ double u_103658 = ((-h4_103628) + 0.5);
for (; ((u_103658 + 1.5) < h4_103628); (void)(u_103658 = (u_103658 + 1.75))) {
(void)({ double t244460 = u_103658; f17537(t244460, Jmin((h4_103628 - 0.4), (u_103658 + 1.55)), y02_103642, Value(y12_103643), PANE4_103631, Value(2.0), 0.015, k_103637, L5_103622, near14_103630, W9_103633, C7_103627, U2_103625, V5_103626); });
} }
}
double g_103644 = (back6_103632 * h4_103628);
(void)({ Value t244462 = get(S44_103616, NM(368), SITE(154842)); f17538(t244462, Value(y2_103641), W9_103633, W9_103633, ({ const Value t244461[] = {body3_103635, Value(0.86)}; call(G.sh3_4823, undefined, t244461, uint32_t(2)); }), k_103637, MISSING, L5_103622, g_103644, back6_103632, C7_103627, U2_103625, V5_103626); });
(void)({ Value t244464 = get(S44_103616, NM(369), SITE(154843)); double t244465 = (num(W9_103633) * 0.72); f17538(Value(y2_103641), t244464, W9_103633, Value(t244465), ({ const Value t244463[] = {body3_103635, Value(0.86)}; call(G.sh3_4823, undefined, t244463, uint32_t(2)); }), k_103637, MISSING, L5_103622, g_103644, back6_103632, C7_103627, U2_103625, V5_103626); });
if ((end2_103640 == back6_103632)) {
{
(void)({ Value t244467 = add(get(S44_103616, NM(368), SITE(154844)), Value(0.1)); Value t244468 = add(get(S44_103616, NM(368), SITE(154845)), Value(0.62)); f17538(t244467, t244468, W9_103633, W9_103633, ({ const Value t244466[] = {band7_103636, Value(0.86)}; call(G.sh3_4823, undefined, t244466, uint32_t(2)); }), k_103637, 0.015, L5_103622, g_103644, back6_103632, C7_103627, U2_103625, V5_103626); });
(void)({ Value t244469 = add(y02_103642, Value(0.1)); double t244470 = (num(W9_103633) * 0.82); double t244471 = (num(W9_103633) * 0.82); f17538(t244469, Value(y12_103643), Value(t244470), Value(t244471), listed({Value(70.0), Value(82.0), Value(92.0)}), k_103637, 0.015, L5_103622, g_103644, back6_103632, C7_103627, U2_103625, V5_103626); });
Value lit8_103666 = ((back6_103632 > 0.0) ? listed({Value(255.0), Value(250.0), Value(232.0)}) : listed({Value(255.0), Value(72.0), Value(58.0)}));
for (Walk t244472(listed({Value((-1.0)), Value(1.0)})); t244472.next();) { Value v_103667 = t244472.now();
{
(void)({ const Value t244473 = L5_103622; ({ const Value t244474[] = {({ Value t244475 = add(get(S44_103616, NM(368), SITE(154846)), Value(0.68)); f17536((g_103644 + (back6_103632 * 0.03)), t244475, Value(((num(v_103667) * num(W9_103633)) * 0.5)), C7_103627, U2_103625, V5_103626); }), ({ Value t244476 = add(get(S44_103616, NM(368), SITE(154847)), Value(0.68)); f17536((g_103644 + (back6_103632 * 0.03)), t244476, Value(((num(v_103667) * num(W9_103633)) * 0.82)), C7_103627, U2_103625, V5_103626); }), ({ Value t244477 = add(get(S44_103616, NM(368), SITE(154848)), Value(0.9)); f17536((g_103644 + (back6_103632 * 0.03)), t244477, Value(((num(v_103667) * num(W9_103633)) * 0.82)), C7_103627, U2_103625, V5_103626); }), ({ Value t244478 = add(get(S44_103616, NM(368), SITE(154849)), Value(0.9)); f17536((g_103644 + (back6_103632 * 0.03)), t244478, Value(((num(v_103667) * num(W9_103633)) * 0.5)), C7_103627, U2_103625, V5_103626); }), lit8_103666, Value(2.0)}; invoke(t244473, NM(767), SITE(154850), t244474, uint32_t(6)); }); });
(void)({ const Value t244479 = get(self, NM(197), SITE(154851)); ({ const Value t244480[] = {listed({({ Value t244481 = add(get(S44_103616, NM(368), SITE(154852)), Value(0.79)); f17536((g_103644 + (back6_103632 * 0.06)), t244481, Value(((num(v_103667) * num(W9_103633)) * 0.66)), C7_103627, U2_103625, V5_103626); }), ({ const Value t244482 = lit8_103666; ({ const Value t244483[] = {Value(function(w17539, "", 1, {}, 2))}; invoke(t244482, NM(16), SITE(154853), t244483, uint32_t(1)); }); }), Value(((back6_103632 > 0.0) ? 0.8 : 0.45))})}; invoke(t244479, NM(2), SITE(154854), t244480, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 148102
Value w17635(const Call& c) { Globals& G = *now_; (void)c;   const Value o_104321 = c.fn->held_()[0]; const Value H7_104314 = c.fn->held_()[1];   
return ({ const Value t246418[] = {o_104321, H7_104314}; call(G.stands2_4913, undefined, t246418, uint32_t(2)); });
}
// front7 149884
Value f17798(Value q2_105319) { 
Value l_105320 = ({ const Value t249140 = ({ Value t249137; t249137 = ({ const Value t249138 = get(get(q2_105319, NM(124), SITE(158919)), NM(149), SITE(158920)); if (t249138.none()) goto L249136; ({ const Value t249139[] = {Value(function(w17799, "", 1, {}, 2))}; invoke(t249138, NM(70), SITE(158921), t249139, uint32_t(1)); }); }); L249136: t249137; }); truthy(t249140) ? t249140 : Value(array()); }); Value low9_105321 = ({ const Value t249143 = ({ const Value t249141 = l_105320; ({ const Value t249142[] = {Value(function(w17800, "", 1, {}, 2))}; invoke(t249141, NM(208), SITE(158922), t249142, uint32_t(1)); }); }); truthy(t249143) ? t249143 : element(l_105320, 0.0); });
return (truthy(low9_105321) ? made(SHAPE(2412), {Value(((std::fabs(num(get(low9_105321, NM(7), SITE(158924)))) < 0.04) ? 0.0 : std::fabs(num(get(low9_105321, NM(7), SITE(158923)))))), get(low9_105321, NM(8), SITE(158925)), Value((num(get(get(q2_105319, NM(124), SITE(158926)), NM(85), SITE(158927))) / 2.0))}) : made(SHAPE(2412), {Value((num(get(get(q2_105319, NM(124), SITE(158928)), NM(4), SITE(158929))) * 0.36)), Value(0.66), Value((num(get(get(q2_105319, NM(124), SITE(158930)), NM(85), SITE(158931))) / 2.0))}));
}
// function 149904
Value w17804(const Call& c) { (void)c;     Value a2_105334 = c[0]; Value b_105335 = c[1]; 
return Value(({ Value t249172 = get(get(element(b_105335, 1.0), NM(171), SITE(158960)), NM(3625), SITE(158961)); (num(t249172) - num(get(get(element(a2_105334, 1.0), NM(171), SITE(158962)), NM(3625), SITE(158963)))); }));
}
// worn 150147
Value w17833(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 150305
Value w17853(const Call& c) { (void)c;      
return Value(0.755);
}
// function 151039
Value w17904(const Call& c) { (void)c;     Value v_106075 = c[0]; 
return Value(double(i32(num(v_106075)) >> (u32(3.0) & 31)));
}
// P14 151470
Value w17930(const Call& c) { (void)c;     Value kind3_106221 = c[0]; Value out10_106222 = c[1]; Value sill3_106223 = c[2]; Value top3_106224 = c[3]; Value eng_106225 = c[4]; Value deg_106226 = c[5]; Value hz_106227 = c[6]; Value shake_106228 = c[7]; Value order3_106229 = c[8]; Value more8_106230 = c[9]; 
return ({ Obj* t251049 = object(10); t251049->put(NM(83), kind3_106221); t251049->put(NM(143), out10_106222); t251049->put(NM(813), sill3_106223); t251049->put(NM(13), top3_106224); t251049->put(NM(2149), eng_106225); t251049->put(NM(2076), deg_106226); t251049->put(NM(2706), hz_106227); t251049->put(NM(2450), shake_106228); t251049->put(NM(3749), order3_106229); copyInto(t251049, more8_106230); Value{t251049}; });
}
// function 151543
Value w17938(const Call& c) { (void)c;     Value a2_106244 = c[0]; Value p_106245 = c[1]; 
return add(a2_106244, element(p_106245, 0.0));
}
// step 151867
Value w17975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_106354 = c[0]; 
Value p_106355 = get(self, NM(124), SITE(160681));
if (!truthy(p_106355)) {
{
(void)({ const bool t251383 = true; set(self, NM(1082), Value(t251383), SITE(160682)); t251383; });
return undefined;
}
}
(void)({ const Value t251384 = self; const Value t251386 = get(t251384, NM(174), SITE(160683)); const Value t251387 = add(t251386, dt_106354); set(t251384, NM(174), t251387, SITE(160684)); t251387; });
Value u_106356 = get(self, NM(174), SITE(160685)); Value n3_106357 = get(self, NM(126), SITE(160686)); Value s2_106358 = get(self, NM(103), SITE(160687));
(void)({ const double t251388 = 0.0; put(n3_106357, Value(13.0), Value(t251388)); t251388; });
if (equal(get(p_106355, NM(1136), SITE(160688)), TX(1186))) {
{
(void)({ const Value t251389 = p_106355; ({ const Value t251390[] = {self}; invoke(t251389, NM(116), SITE(160689), t251390, uint32_t(1)); }); });
(void)({ const Value t251391 = self; invoke(t251391, NM(113), SITE(160690), nullptr, uint32_t(0)); });
return ({ const Value t251392 = self; ({ const Value t251393[] = {Value(0.0)}; invoke(t251392, NM(655), SITE(160691), t251393, uint32_t(1)); }); });
}
}
if (equal(get(p_106355, NM(1136), SITE(160692)), TX(143))) {
{
(void)({ const Value t251397 = ({ const Value t251394[] = {get(self, NM(3751), SITE(160693)), Value(({ Value t251395 = get(p_106355, NM(428), SITE(160694)); (num(t251395) * G.D6_5023); })), ({ const Value t251396[] = {Value((num(u_106356) / num(get(p_106355, NM(473), SITE(160695)))))}; call(G.ease10_5029, undefined, t251396, uint32_t(1)); })}; call(G.mix12_5028, undefined, t251394, uint32_t(3)); }); set(self, NM(169), t251397, SITE(160696)); t251397; });
(void)({ const Value t251398 = s2_106358; ({ const Value t251399[] = {get(self, NM(171), SITE(160697))}; invoke(t251398, NM(76), SITE(160698), t251399, uint32_t(1)); }); });
(void)({ const double t251400 = 0.0; put(s2_106358, Value(13.0), Value(t251400)); t251400; });
double l_106359 = (std::sin(({ Value t251402 = ({ const Value t251401[] = {Value((num(u_106356) / num(get(p_106355, NM(473), SITE(160699)))))}; call(G.clamp20_5027, undefined, t251401, uint32_t(1)); }); (num(t251402) * G.TAU63_5022); })) * 0.05);
(void)({ const Value t251403 = add(element(get(self, NM(171), SITE(160700)), 4.0), Value(Jmax(0.0, l_106359))); put(s2_106358, Value(4.0), t251403); t251403; });
(void)({ const Value t251404 = add(element(get(self, NM(171), SITE(160701)), 7.0), Value(Jmax(0.0, (-l_106359)))); put(s2_106358, Value(7.0), t251404); t251404; });
if (less(u_106356, get(p_106355, NM(473), SITE(160702)), 3)) {
(void)({ const Value t251405 = self; invoke(t251405, NM(113), SITE(160703), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_106355, NM(1136), SITE(160704)), TX(14031))) {
{
(void)({ const Value t251406 = G.DO_5064; const Value t251407 = element(t251406, get(p_106355, NM(126), SITE(160705))); ({ const Value t251408[] = {n3_106357, u_106356, get(p_106355, NM(473), SITE(160706))}; call(t251407, t251406, t251408, uint32_t(3)); }); });
(void)({ const Value t251409 = self; ({ const Value t251410[] = {n3_106357, get(p_106355, NM(126), SITE(160707))}; invoke(t251409, NM(737), SITE(160708), t251410, uint32_t(2)); }); });
(void)({ const Value t251411 = self; ({ const Value t251412[] = {Value((num(u_106356) / 0.3))}; invoke(t251411, NM(658), SITE(160709), t251412, uint32_t(1)); }); });
if (less(u_106356, get(p_106355, NM(473), SITE(160710)), 3)) {
(void)({ const Value t251413 = self; invoke(t251413, NM(113), SITE(160711), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_106355, NM(1136), SITE(160712)), TX(637))) {
{
double want_106360 = (less(get(p_106355, NM(370), SITE(160713)), Value(0.0), 1) ? 0.0 : 180.0); Value turn8_106361 = ({ const Value t251416 = get(p_106355, NM(3752), SITE(160714)); truthy(t251416) ? t251416 : Value(({ const double t251415 = ((std::fabs(({ Value t251414 = get(self, NM(3751), SITE(160715)); (num(t251414) - (want_106360 * G.D6_5023)); })) > 1.0) ? 0.4 : 0.2); set(p_106355, NM(3752), Value(t251415), SITE(160716)); t251415; })); });
(void)({ const Value t251419 = (less(u_106356, turn8_106361, 0) ? ({ const Value t251417[] = {get(self, NM(3751), SITE(160717)), Value((want_106360 * G.D6_5023)), ({ const Value t251418[] = {Value((num(u_106356) / num(turn8_106361)))}; call(G.ease10_5029, undefined, t251418, uint32_t(1)); })}; call(G.mix12_5028, undefined, t251417, uint32_t(3)); }) : Value((want_106360 * G.D6_5023))); set(self, NM(169), t251419, SITE(160718)); t251419; });
if (less(u_106356, Value((num(turn8_106361) * 0.5)), 0)) {
{
(void)({ const Value t251420 = self; ({ const Value t251421[] = {Value(0.0)}; invoke(t251420, NM(658), SITE(160719), t251421, uint32_t(1)); }); });
return undefined;
}
}
double dp_106362 = (truthy(get(p_106355, NM(563), SITE(160723))) ? ({ double t251424 = ({ double t251422 = (num(get(p_106355, NM(296), SITE(160720))) * num(dt_106354)); (t251422 / G.RUNLONG_5050); }); (t251424 * num(({ const Value t251423[] = {Value((0.25 + ((num(u_106356) - (num(turn8_106361) * 0.5)) * 1.6)))}; call(G.clamp20_5027, undefined, t251423, uint32_t(1)); }))); }) : ({ double t251425 = (num(get(p_106355, NM(296), SITE(160721))) * num(dt_106354)); (t251425 / num(get(p_106355, NM(207), SITE(160722)))); })); double go4_106363 = (truthy(get(p_106355, NM(563), SITE(160725))) ? (G.RUNLONG_5050 * dp_106362) : (num(get(p_106355, NM(207), SITE(160724))) * dp_106362));
(void)({ const Value t251426 = p_106355; const Value t251428 = get(t251426, NM(124), SITE(160726)); const Value t251429 = add(t251428, Value(dp_106362)); set(t251426, NM(124), t251429, SITE(160727)); t251429; });
(void)({ const Value t251430 = p_106355; const Value t251432 = get(t251430, NM(1144), SITE(160728)); const Value t251433 = add(t251432, Value(go4_106363)); set(t251430, NM(1144), t251433, SITE(160729)); t251433; });
(void)({ const Value t251434 = self; const Value t251436 = get(t251434, NM(7), SITE(160730)); const Value t251437 = add(t251436, Value((go4_106363 * num(get(p_106355, NM(370), SITE(160731)))))); set(t251434, NM(7), t251437, SITE(160732)); t251437; });
(void)({ Value t251438 = get(p_106355, NM(124), SITE(160733)); Value t251439 = get(p_106355, NM(714), SITE(160734)); f5360(t251438, t251439, get(p_106355, NM(563), SITE(160735)), n3_106357); });
(void)({ const Value t251440 = self; ({ const Value t251441[] = {n3_106357, TX(637)}; invoke(t251440, NM(737), SITE(160736), t251441, uint32_t(2)); }); });
(void)({ const Value t251442 = self; ({ const Value t251443[] = {Value(((num(u_106356) - (num(turn8_106361) * 0.5)) / 0.28))}; invoke(t251442, NM(658), SITE(160737), t251443, uint32_t(1)); }); });
if ((truthy(get(p_106355, NM(563), SITE(160743))) ? (({ Value t251444 = get(p_106355, NM(1144), SITE(160738)); less(t251444, Value((num(get(p_106355, NM(85), SITE(160739))) - 0.35)), 3); }) && (Jmod((num(get(p_106355, NM(124), SITE(160740))) * 2.0), 1.0) < 0.24)) : ({ Value t251445 = get(p_106355, NM(124), SITE(160741)); less(t251445, Value((0.13 + (num(get(p_106355, NM(880), SITE(160742))) * 0.5))), 3); }))) {
{
double c2_106364 = ({ Value t251446 = get(p_106355, NM(124), SITE(160744)); (num(t251446) - std::floor(num(get(p_106355, NM(124), SITE(160745))))); });
(void)({ const Value t251449 = made(SHAPE(2451), {TX(5328), Value(0.42), ({ Value t251448 = get(self, NM(7), SITE(160746)); add(t251448, Value(({ Value t251447 = get(p_106355, NM(370), SITE(160747)); (num(t251447) * num(element(n3_106357, ((c2_106364 < 0.5) ? 3.0 : 6.0)))); }))); })}); set(self, NM(124), t251449, SITE(160748)); t251449; });
(void)({ const Value t251450 = get(self, NM(171), SITE(160749)); ({ const Value t251451[] = {s2_106358}; invoke(t251450, NM(76), SITE(160750), t251451, uint32_t(1)); }); });
(void)({ const Value t251452 = get(self, NM(7), SITE(160751)); set(self, NM(321), t251452, SITE(160752)); t251452; });
(void)({ const double t251453 = 0.0; set(self, NM(174), Value(t251453), SITE(160753)); t251453; });
}
}
return undefined;
}
}
if (equal(get(p_106355, NM(1136), SITE(160754)), TX(5328))) {
{
(void)({ const Value t251454 = G.DO_5064; ({ const Value t251455[] = {n3_106357, Value(0.0)}; invoke(t251454, NM(886), SITE(160755), t251455, uint32_t(2)); }); });
(void)({ const Value t251456 = self; ({ const Value t251457[] = {n3_106357, TX(509)}; invoke(t251456, NM(737), SITE(160756), t251457, uint32_t(2)); }); });
(void)({ const Value t251460 = ({ const Value t251458[] = {get(self, NM(321), SITE(160757)), get(p_106355, NM(7), SITE(160758)), ({ const Value t251459[] = {Value((num(u_106356) / num(get(p_106355, NM(473), SITE(160759)))))}; call(G.ease10_5029, undefined, t251459, uint32_t(1)); })}; call(G.mix12_5028, undefined, t251458, uint32_t(3)); }); set(self, NM(7), t251460, SITE(160760)); t251460; });
(void)({ const Value t251461 = self; ({ const Value t251462[] = {Value((num(u_106356) / num(get(p_106355, NM(473), SITE(160761)))))}; invoke(t251461, NM(658), SITE(160762), t251462, uint32_t(1)); }); });
(void)({ const Value t251463 = s2_106358; const Value t251464 = Value((({ Value t251467 = element(get(self, NM(171), SITE(160763)), 3.0); less(t251467, element(get(self, NM(171), SITE(160764)), 6.0), 0); }) ? 4.0 : 7.0)); const Value t251465 = element(t251463, t251464); const Value t251466 = add(t251465, Value((std::sin((num(({ const Value t251468[] = {Value((num(u_106356) / num(get(p_106355, NM(473), SITE(160765)))))}; call(G.clamp20_5027, undefined, t251468, uint32_t(1)); })) * M_PI)) * 0.045))); put(t251463, t251464, t251466); t251466; });
if (less(u_106356, get(p_106355, NM(473), SITE(160766)), 3)) {
(void)({ const Value t251469 = self; invoke(t251469, NM(113), SITE(160767), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_106355, NM(1136), SITE(160768)), TX(14032))) {
{
(void)({ const Value t251470 = self; ({ const Value t251471[] = {p_106355, u_106356}; invoke(t251470, NM(121), SITE(160769), t251471, uint32_t(2)); }); });
if (less(u_106356, get(p_106355, NM(101), SITE(160770)), 3)) {
(void)({ const Value t251472 = self; invoke(t251472, NM(113), SITE(160771), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// getUp 152618
Value w18016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_106553 = c[0]; 
return listed({({ const Value t252033[] = {Value(0.0), Value(0.0), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_5042), Value(34.0)}), listed({Value(0.44), Value(G.AN_5042), Value(6.0)}), TX(14030), TX(14030), Value(180.0)}; call(G.key3_5068, undefined, t252033, uint32_t(10)); }), ({ const Value t252034[] = {Value((0.45 / num(w_106553))), Value(0.0), Value(0.22), Value(24.0), Value(14.0), listed({Value(0.4), Value(G.AN_5042), Value(0.0)}), listed({Value(0.3), Value(G.AN_5042), Value(0.0)}), TX(14026), TX(14030), Value(180.0)}; call(G.key3_5068, undefined, t252034, uint32_t(10)); }), ({ const Value t252035[] = {Value((1.0 / num(w_106553))), Value((-0.22)), Value(0.44), Value(40.0), Value(10.0), listed({Value(0.18), Value(G.AN_5042), Value(0.0)}), listed({Value((-0.2)), Value(0.1), Value((-50.0))}), TX(14026), TX(14026), Value(180.0)}; call(G.key3_5068, undefined, t252035, uint32_t(10)); }), ({ const Value t252036[] = {Value((1.6 / num(w_106553))), Value((-0.36)), Value(0.72), Value(26.0), Value(8.0), listed({Value(0.04), Value(G.AN_5042), Value(0.0)}), listed({Value((-0.05)), Value(0.09), Value((-25.0))}), TX(14026), TX(14027), Value(180.0)}; call(G.key3_5068, undefined, t252036, uint32_t(10)); }), ({ const Value t252037[] = {Value((2.1 / num(w_106553))), Value((-0.4)), Value(G.STAND2_5046), Value(2.0), Value(6.0), listed({Value(0.0), Value(G.AN_5042), Value(0.0)}), listed({Value(0.0), Value(G.AN_5042), Value(0.0)}), TX(2300), TX(2300), Value(180.0)}; call(G.key3_5068, undefined, t252037, uint32_t(10)); })});
}
// stand 154216
Value w18115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_107335 = c[0]; Value u_107336 = c[1]; Value h4_107337 = c[2]; Value pitch_107338 = c[3]; Value heave_107339 = c[4]; Value lie2_107340 = c[5]; 
Value C7_107341 = get(self, NM(186), SITE(163534)); Value s2_107342 = get(self, NM(516), SITE(163535)); double big4_107343 = Jmin(1.0, num(h4_107337)); Value k_107344 = get(C7_107341, NM(83), SITE(163536)); double heavy2_107345 = ((equal(k_107344, TX(769)) || equal(k_107344, TX(772))) ? 0.35 : 1.0); double sw_107346 = (1.0 - std::exp(((-Jmax(0.0, (num(u_107336) - 0.03))) * 5.5))); double way4_107347 = ({ const double t254628 = (less(element(s2_107342, 0.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(762), Value(t254628), SITE(163537)); t254628; });
(void)({ const double t254629 = ((((way4_107347 * (0.06 + (0.17 * std::fabs(num(element(s2_107342, 0.0)))))) * big4_107343) * sw_107346) * heavy2_107345); set(p_107335, NM(858), Value(t254629), SITE(163538)); t254629; });
(void)({ const double t254632 = ({ double t254631 = (-std::sin(num(get(p_107335, NM(858), SITE(163539))))); (t254631 * ({ double t254630 = (num(get(C7_107341, NM(85), SITE(163540))) / 2.0); (t254630 - num(get(p_107335, NM(1991), SITE(163541)))); })); }); set(p_107335, NM(271), Value(t254632), SITE(163542)); t254632; });
(void)({ const double t254635 = ({ double t254634 = ({ double t254633 = ((((way4_107347 * 0.1) * big4_107343) * heavy2_107345) * std::exp(((-num(u_107336)) * 2.6))); (t254633 * std::sin(((num(u_107336) * G.TAU64_5103) * 1.35))); }); (t254634 + ((num(element(s2_107342, 1.0)) * 0.012) * big4_107343)); }); set(p_107335, NM(374), Value(t254635), SITE(163543)); t254635; });
(void)({ const Value t254636 = heave_107339; set(p_107335, NM(145), t254636, SITE(163544)); t254636; });
if (truthy(pitch_107338)) {
(void)({ const Value t254637 = self; ({ const Value t254638[] = {p_107335, pitch_107338, get(C7_107341, NM(149), SITE(163545))}; invoke(t254637, NM(245), SITE(163546), t254638, uint32_t(3)); }); });
}
if (less(lie2_107340, Value(0.0), 1)) {
{
(void)({ const double t254640 = ({ double t254639 = ((way4_107347 * num(lie2_107340)) * 82.0); (t254639 * G.D7_5104); }); set(p_107335, NM(374), Value(t254640), SITE(163547)); t254640; });
(void)({ const Value t254641 = p_107335; const Value t254643 = get(t254641, NM(145), SITE(163548)); const Value t254644 = add(t254643, Value((0.16 * num(lie2_107340)))); set(t254641, NM(145), t254644, SITE(163549)); t254644; });
(void)({ const Value t254645 = p_107335; const Value t254647 = get(t254645, NM(380), SITE(163550)); const double t254648 = (num(t254647) * (1.0 - num(lie2_107340))); set(t254645, NM(380), Value(t254648), SITE(163551)); t254648; });
}
}
return undefined;
}
// ease12 155175
Value w18196(const Call& c) { (void)c;     Value x_107944 = c[0]; 
return Value(({ double t256111 = (num(x_107944) * num(x_107944)); (t256111 * (3.0 - (2.0 * num(x_107944)))); }));
}
// called 156108
Value w18291(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108344 = c[0]; 
return ({ const Value t257576 = ({ const Value t257575[] = {get(c2_108344, NM(532), SITE(166384))}; call(G.own7_5164, undefined, t257575, uint32_t(1)); }); truthy(t257576) ? t257576 : get(get(c2_108344, NM(1274), SITE(166385)), NM(91), SITE(166386)); });
}
// function 156210
Value w18298(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value store5_108355 = c.fn->held_()[0]; const Value cars6_108354 = c.fn->held_()[1];  Value e_108358 = c[0]; 
Value d_108359 = get(e_108358, NM(235), SITE(166446));
if ((({ Value t257619 = get(d_108359, NM(532), SITE(166447)); !equal(t257619, get(self, NM(532), SITE(166448))); }) || ({ Value t257620 = get(d_108359, NM(221), SITE(166449)); !equal(t257620, get(self, NM(221), SITE(166450))); }))) {
return undefined;
}
if (truthy(get(d_108359, NM(1082), SITE(166451)))) {
{
(void)({ const Value t257621 = store5_108355; ({ const Value t257622[] = {add(TX(14145), get(d_108359, NM(532), SITE(166452))), made(SHAPE(2526), {get(d_108359, NM(221), SITE(166453)), get(d_108359, NM(2066), SITE(166454))})}; invoke(t257621, NM(76), SITE(166455), t257622, uint32_t(2)); }); });
(void)({ const Value t257623 = null; set(self, NM(779), t257623, SITE(166456)); t257623; });
(void)({ const Value t257624 = get(self, NM(3871), SITE(166457)); invoke(t257624, NM(3893), SITE(166458), nullptr, uint32_t(0)); });
(void)({ const Value t257625 = self; invoke(t257625, NM(3892), SITE(166459), nullptr, uint32_t(0)); });
}
} else {
if (less(lengthOf(get(get(d_108359, NM(2066), SITE(166460)), NM(0), SITE(166461)), SITE(166462)), Value(1.0), 1)) {
{
(void)({ const Value t257626 = get(d_108359, NM(2066), SITE(166463)); set(self, NM(779), t257626, SITE(166464)); t257626; });
(void)({ const Value t257627 = get(self, NM(722), SITE(166465)); ({ const Value t257628[] = {({ const Value t257629 = self; invoke(t257629, NM(1146), SITE(166466), nullptr, uint32_t(0)); }), get(element(cars6_108354, get(d_108359, NM(532), SITE(166467))), NM(2066), SITE(166468)), get(d_108359, NM(2066), SITE(166469))}; invoke(t257627, NM(76), SITE(166470), t257628, uint32_t(3)); }); });
}
}
}
return undefined;
}
// tell 158443
Value w18482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_109160 = c[0]; 
(void)({ const Value t259827 = get(self, NM(126), SITE(168534)); ({ const Value t259828[] = {l_109160}; invoke(t259827, NM(2356), SITE(168535), t259828, uint32_t(1)); }); });
return undefined;
}
// beside 158840
Value w18532(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t260309 = get(self, NM(60), SITE(169075)); needObject(t260309); Value group8_109278 = get(t260309, NM(2342), SITE(169076)); Value line10_109279 = get(t260309, NM(49), SITE(169077)); Value esc4_109280 = get(t260309, NM(3962), SITE(169078)); Value n3_109281 = get(self, NM(1400), SITE(169079));
if (!truthy(get(self, NM(736), SITE(169080)))) {
return ({ const Value t260310[] = {TX(2), ({ const Value t260311 = self; ({ const Value t260312[] = {Value(2.0)}; invoke(t260311, NM(660), SITE(169081), t260312, uint32_t(1)); }); })}; call(group8_109278, undefined, t260310, uint32_t(2)); });
}
Value i_109282 = get(n3_109281, NM(2028), SITE(169082)); Value level2_109283 = ({ Value t260314; t260314 = ({ const Value t260318 = ({ Value t260317 = G.LEVELS3_4806; element(t260317, num(({ const Value t260315 = n3_109281; ({ const Value t260316[] = {TX(3249)}; invoke(t260315, NM(2029), SITE(169083), t260316, uint32_t(1)); }); }))); }); if (t260318.none()) goto L260313; get(t260318, NM(91), SITE(169084)); }); L260313: t260314; });
return ({ const Value t260319[] = {TX(2), ({ const Value t260320[] = {TX(14340), get(self, NM(425), SITE(169085)), glue({TX(14341), ((looseEqual(i_109282, null) || !truthy(element(get(get(self, NM(60), SITE(169088)), NM(1516), SITE(169089)), i_109282))) ? TX(14342) : ({ Value t260324 = ({ const Value t260321[] = {({ const Value t260322 = get(self, NM(60), SITE(169086)); ({ const Value t260323[] = {i_109282}; invoke(t260322, NM(3954), SITE(169087), t260323, uint32_t(1)); }); })}; call(esc4_109280, undefined, t260321, uint32_t(1)); }); add(t260324, (truthy(level2_109283) ? glue({TX(2835), level2_109283}) : TX(2))); })), TX(6835)})}; call(line10_109279, undefined, t260320, uint32_t(3)); }), ({ const Value t260325[] = {TX(14343), (truthy(get(get(self, NM(670), SITE(169094)), NM(1893), SITE(169095))) ? glue({get(self, NM(425), SITE(169090)), TX(14344)}) : (truthy(get(n3_109281, NM(3953), SITE(169093))) ? glue({get(self, NM(425), SITE(169091)), TX(14345)}) : glue({get(self, NM(425), SITE(169092)), TX(14346)}))), TX(14347)}; call(line10_109279, undefined, t260325, uint32_t(3)); })}; call(group8_109278, undefined, t260319, uint32_t(3)); });
}
// function 160029
Value w18652(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_109683 = c[0]; 
(void)({ const Value t262050 = b_109683; set(self, NM(835), t262050, SITE(170891)); t262050; });
(void)({ const bool t262051 = false; set(self, NM(3533), Value(t262051), SITE(170892)); t262051; });
return undefined;
}
// function 160125
Value w18707(const Call& c) { (void)c;     Value e_109753 = c[0]; 
return Value((({ double t262472 = ({ Value t262469 = ({ Value t262466 = ({ const Value t262462 = e_109753; ({ const Value t262463[] = {TX(486)}; invoke(t262462, NM(81), SITE(171101), t262463, uint32_t(1)); }); }); add(t262466, Value((0.4 * num(({ const Value t262464 = e_109753; ({ const Value t262465[] = {Value(600.0)}; invoke(t262464, NM(450), SITE(171102), t262465, uint32_t(1)); }); }))))); }); (num(t262469) * num(({ const Value t262467 = e_109753; ({ const Value t262468[] = {Value((-1.0)), Value(4.0)}; invoke(t262467, NM(624), SITE(171103), t262468, uint32_t(2)); }); }))); }); (t262472 * num(add(Value(0.35), ({ const Value t262470 = e_109753; ({ const Value t262471[] = {Value(45.0), Value(215.0)}; invoke(t262470, NM(652), SITE(171104), t262471, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160156
Value w18735(const Call& c) { Globals& G = *now_; (void)c;     Value e_109781 = c[0]; 
return Value((({ double t262657 = ({ double t262654 = ({ double t262652 = ({ Value t262649 = ({ const Value t262645 = G.SOUTH2_5359; ({ const Value t262646[] = {get(e_109781, NM(623), SITE(171186))}; invoke(t262645, NM(443), SITE(171187), t262646, uint32_t(1)); }); }); (num(t262649) * num(({ const Value t262647 = e_109781; ({ const Value t262648[] = {TX(13078), TX(179), TX(486), TX(24), TX(1968), TX(1954)}; invoke(t262647, NM(81), SITE(171188), t262648, uint32_t(6)); }); }))); }); (t262652 * (truthy(({ const Value t262650 = e_109781; ({ const Value t262651[] = {TX(1951)}; invoke(t262650, NM(81), SITE(171189), t262651, uint32_t(1)); }); })) ? 0.3 : 1.0)); }); (t262654 * num(({ Value t262653 = get(e_109781, NM(549), SITE(171190)); add(t262653, Value((0.4 * num(get(e_109781, NM(426), SITE(171191)))))); }))); }); (t262657 * num(add(Value(0.4), ({ const Value t262655 = e_109781; ({ const Value t262656[] = {Value(100.0), Value(240.0)}; invoke(t262655, NM(652), SITE(171192), t262656, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160163
Value w18742(const Call& c) { Globals& G = *now_; (void)c;     Value e_109788 = c[0]; 
return Value((({ Value t262696 = ({ Value t262693 = ({ const Value t262691[] = {e_109788, TX(2102)}; call(G.at16_5353, undefined, t262691, uint32_t(2)); }); add(t262693, Value((0.6 * num(({ const Value t262692[] = {e_109788, TX(13078), TX(14453), TX(14451), TX(13074)}; call(G.at16_5353, undefined, t262692, uint32_t(5)); }))))); }); (num(t262696) * num(({ Value t262695 = ({ Value t262694 = get(e_109788, NM(502), SITE(171205)); add(t262694, get(e_109788, NM(426), SITE(171206))); }); add(t262695, Value((0.35 * num(get(e_109788, NM(549), SITE(171207)))))); }))); }) * 0.7));
}
// function 160210
Value w18784(const Call& c) { Globals& G = *now_; (void)c;     Value e_109830 = c[0]; 
return Value(({ double t262973 = (({ double t262972 = (truthy(({ const Value t262970 = ({ const Value t262967 = e_109830; ({ const Value t262968[] = {TX(2056)}; invoke(t262967, NM(81), SITE(171343), t262968, uint32_t(1)); }); }); truthy(t262970) ? t262970 : ({ const Value t262969[] = {e_109830, TX(2106), TX(2107), TX(14437), TX(14438)}; call(G.at16_5353, undefined, t262969, uint32_t(5)); }); })) ? 1.0 : 0.0); (t262972 * num(({ const Value t262971[] = {e_109830, Value(1.8), Value(4.0)}; call(G.airy_5358, undefined, t262971, uint32_t(3)); }))); }) * 0.7); (t262973 * double(less(get(e_109830, NM(140), SITE(171344)), Value(2000.0), 0))); }));
}
// run6 160284
Value w18856(const Call& c) { (void)c;     Value a2_109904 = c[0]; Value b_109905 = c[1]; 
return Value(function(w18857, "", 1, {a2_109904, b_109905}, 2));
}
// C8 161521
Value w19146(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* q2_110549 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_110551 = c[0]; Value w_110552 = c[1]; Value d_110553 = c[2]; 
if (truthy(({ const bool t266379 = !equal(get(self, NM(104), SITE(173855)), TX(452)); t266379 ? Value(t266379) : ({ const Value t266377 = k_110551; ({ const Value t266378[] = {TX(78)}; invoke(t266377, NM(201), SITE(173856), t266378, uint32_t(1)); }); }); }))) {
(void)({ const Value t266380 = self; ({ const Value t266381[] = {k_110551, w_110552, Value((num(d_110553) - 3.0)), made(SHAPE(2578), {get(q2_110549->v, NM(271), SITE(173857)), Value(0.3)})}; invoke(t266380, NM(4040), SITE(173858), t266381, uint32_t(4)); }); });
}
return undefined;
}
// wide 162091
Value w19203(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_110773 = c[0]; Value buf2_110774 = c[1]; const Value t267167 = listOf(c[2]); Value i_110775 = element(t267167, 0.0); Value o_110776 = element(t267167, 1.0); Value dr_110777 = c[3]; 
Value c2_110778 = get(self, NM(2220), SITE(174669)); Value g_110779 = ({ const Value t267168 = c2_110778; invoke(t267168, NM(4061), SITE(174670), nullptr, uint32_t(0)); }); Value f3_110780 = ({ const Value t267169 = c2_110778; invoke(t267169, NM(4062), SITE(174671), nullptr, uint32_t(0)); }); Value f22_110781 = ({ const Value t267170 = c2_110778; invoke(t267170, NM(4062), SITE(174672), nullptr, uint32_t(0)); }); double L5_110782 = (num(o_110776) - num(i_110775)); Value S44_110783 = Value(array()); Value a2_110784 = add(i_110775, Value((num(({ const Value t267171 = self; invoke(t267171, NM(1391), SITE(174673), nullptr, uint32_t(0)); })) * L5_110782)));
(void)({ const double t267172 = 0.0; set(get(g_110779, NM(881), SITE(174674)), NM(114), Value(t267172), SITE(174675)); t267172; });
(void)({ const Value t267174 = ({ const Value t267173 = TX(14430); set(f22_110781, NM(199), t267173, SITE(174676)); t267173; }); set(f3_110780, NM(199), t267174, SITE(174677)); t267174; });
(void)({ Value t267177 = get(f3_110780, NM(1262), SITE(174680)); ({ const double t267176 = ({ const double t267175 = (-6.02); set(get(f22_110781, NM(1262), SITE(174678)), NM(114), Value(t267175), SITE(174679)); t267175; }); set(t267177, NM(114), Value(t267176), SITE(174681)); t267176; }); });
(void)({ Value t267180 = get(f3_110780, NM(4063), SITE(174684)); ({ const double t267179 = ({ const double t267178 = 16000.0; set(get(f22_110781, NM(4063), SITE(174682)), NM(114), Value(t267178), SITE(174683)); t267178; }); set(t267180, NM(114), Value(t267179), SITE(174685)); t267179; }); });
(void)({ const Value t267181 = f3_110780; ({ const Value t267182[] = {f22_110781}; invoke(t267181, NM(4053), SITE(174686), t267182, uint32_t(1)); }); });
(void)({ const Value t267183 = f22_110781; ({ const Value t267184[] = {g_110779}; invoke(t267183, NM(4053), SITE(174687), t267184, uint32_t(1)); }); });
Value n3_110785 = ({ const Value t267189 = dr_110777; !truthy(t267189) ? t267189 : ({ Value t267186; t267186 = ({ const Value t267187 = c2_110778; const Value t267188 = get(t267187, NM(4071), SITE(174688)); if (t267188.none()) goto L267185; call(t267188, t267187, nullptr, uint32_t(0)); }); L267185: t267186; }); });
if (truthy(n3_110785)) {
{
(void)({ const Value t267190 = g_110779; ({ const Value t267191[] = {n3_110785}; invoke(t267190, NM(4053), SITE(174689), t267191, uint32_t(1)); }); });
(void)({ const Value t267192 = n3_110785; ({ const Value t267193[] = {get(self, NM(2393), SITE(174690))}; invoke(t267192, NM(4053), SITE(174691), t267193, uint32_t(1)); }); });
}
} else {
(void)({ const Value t267194 = g_110779; ({ const Value t267195[] = {get(self, NM(2393), SITE(174692))}; invoke(t267194, NM(4053), SITE(174693), t267195, uint32_t(1)); }); });
}
Box* h4_110786 = box(null);
if (equal(({ Value t267197; t267197 = ({ const Value t267198 = dr_110777; if (t267198.none()) goto L267196; get(t267198, NM(152), SITE(174694)); }); L267196: t267197; }), TX(4092))) {
{
(void)(h4_110786->v = ({ const Value t267199 = c2_110778; invoke(t267199, NM(4062), SITE(174695), nullptr, uint32_t(0)); }));
(void)({ const Value t267200 = TX(14539); set(h4_110786->v, NM(199), t267200, SITE(174696)); t267200; });
(void)({ const double t267201 = 1250.0; set(get(h4_110786->v, NM(4063), SITE(174697)), NM(114), Value(t267201), SITE(174698)); t267201; });
(void)({ const double t267202 = 0.9; set(get(h4_110786->v, NM(1262), SITE(174699)), NM(114), Value(t267202), SITE(174700)); t267202; });
(void)({ const Value t267203 = h4_110786->v; ({ const Value t267204[] = {f3_110780}; invoke(t267203, NM(4053), SITE(174701), t267204, uint32_t(1)); }); });
}
}
for (Walk t267205((truthy(dr_110777) ? listed({Value(0.0)}) : listed({Value((-0.75)), Value(0.75)}))); t267205.next();) { Value side8_110787 = t267205.now();
{
Value s2_110788 = ({ const Value t267206 = c2_110778; invoke(t267206, NM(4066), SITE(174702), nullptr, uint32_t(0)); });
(void)({ const Value t267207 = buf2_110774; set(s2_110788, NM(1788), t267207, SITE(174703)); t267207; });
(void)({ const bool t267208 = true; set(s2_110788, NM(1153), Value(t267208), SITE(174704)); t267208; });
(void)({ const Value t267209 = i_110775; set(s2_110788, NM(4075), t267209, SITE(174705)); t267209; });
(void)({ const Value t267210 = o_110776; set(s2_110788, NM(4076), t267210, SITE(174706)); t267210; });
(void)({ Value t267216 = get(s2_110788, NM(4067), SITE(174712)); ({ const Value t267215 = (truthy(dr_110777) ? get(dr_110777, NM(1723), SITE(174707)) : Value(({ double t267214 = (1.0 + (num(side8_110787) * 0.02)); (t267214 * num((equal(get(b_110773, NM(152), SITE(174711)), TX(1265)) ? Value(1.0) : ({ const Value t267212 = b_110773; Value t267211 = get(t267212, NM(2359), SITE(174708)); if (t267211.none()) { t267211 = Value((0.94 + (0.12 * num(({ const Value t267213 = self; invoke(t267213, NM(1391), SITE(174710), nullptr, uint32_t(0)); }))))); set(t267212, NM(2359), t267211, SITE(174709)); } t267211; })))); }))); set(t267216, NM(114), t267215, SITE(174713)); t267215; }); });
if (truthy(({ const Value t267217 = dr_110777; truthy(t267217) ? t267217 : Value(!truthy(get(c2_110778, NM(4071), SITE(174714)))); }))) {
(void)({ const Value t267218 = s2_110788; ({ const Value t267219[] = {({ const Value t267220 = h4_110786->v; truthy(t267220) ? t267220 : f3_110780; })}; invoke(t267218, NM(4053), SITE(174715), t267219, uint32_t(1)); }); });
} else {
{
Value p_110789 = ({ const Value t267221 = c2_110778; invoke(t267221, NM(4071), SITE(174716), nullptr, uint32_t(0)); });
(void)({ const Value t267222 = side8_110787; set(get(p_110789, NM(982), SITE(174717)), NM(114), t267222, SITE(174718)); t267222; });
Value w_110790 = ({ const Value t267223 = c2_110778; invoke(t267223, NM(4061), SITE(174719), nullptr, uint32_t(0)); });
(void)({ const double t267224 = 0.7; set(get(w_110790, NM(881), SITE(174720)), NM(114), Value(t267224), SITE(174721)); t267224; });
(void)({ const Value t267225 = s2_110788; ({ const Value t267226[] = {p_110789}; invoke(t267225, NM(4053), SITE(174722), t267226, uint32_t(1)); }); });
(void)({ const Value t267227 = p_110789; ({ const Value t267228[] = {w_110790}; invoke(t267227, NM(4053), SITE(174723), t267228, uint32_t(1)); }); });
(void)({ const Value t267229 = w_110790; ({ const Value t267230[] = {f3_110780}; invoke(t267229, NM(4053), SITE(174724), t267230, uint32_t(1)); }); });
(void)({ const Value t267233 = ({ const Value t267232 = b_110773; Value t267231 = get(t267232, NM(1543), SITE(174725)); if (!truthy(t267231)) { t267231 = Value(array()); set(t267232, NM(1543), t267231, SITE(174726)); } t267231; }); ({ const Value t267234[] = {w_110790}; invoke(t267233, NM(2), SITE(174727), t267234, uint32_t(1)); }); });
}
}
(void)({ const Value t267235 = s2_110788; ({ const Value t267236[] = {Value(0.0), add(i_110775, Value(Jmod(({ double t267237 = (num(a2_110784) - num(i_110775)); (t267237 + (less(side8_110787, Value(0.0), 1) ? (L5_110782 * 0.47) : 0.0)); }), L5_110782)))}; invoke(t267235, NM(1148), SITE(174728), t267236, uint32_t(2)); }); });
(void)({ const Value t267238 = S44_110783; ({ const Value t267239[] = {s2_110788}; invoke(t267238, NM(2), SITE(174729), t267239, uint32_t(1)); }); });
}
}
(void)({ const Value t267240 = made(SHAPE(335), {Value(function(w19204, "stop", 1, {S44_110783}, 2))}); set(b_110773, NM(1071), t267240, SITE(174730)); t267240; });
(void)({ Value t267242 = element(S44_110783, 0.0); ({ const Value t267241 = Value(function(w19206, "", 0, {g_110779, f3_110780, f22_110781, n3_110785, Value(reinterpret_cast<uint64_t>(h4_110786), 0)}, 2)); set(t267242, NM(4073), t267241, SITE(174731)); t267241; }); });
(void)({ const Value t267243 = g_110779; set(b_110773, NM(881), t267243, SITE(174732)); t267243; });
(void)({ const Value t267244 = made(SHAPE(2645), {f3_110780, f22_110781, n3_110785, element(S44_110783, 0.0)}); set(b_110773, NM(4156), t267244, SITE(174733)); t267244; });
return undefined;
}
// function 162647
Value w19275(const Call& c) { (void)c;   const Value file2_111038 = c.fn->held_()[0];  Value r4_111044 = c[0]; 
if (!truthy(get(r4_111044, NM(1336), SITE(175432)))) {
throw Thrown{({ Value t268027 = add(file2_111038, TX(67)); add(t268027, get(r4_111044, NM(2865), SITE(175433))); })};
}
return ({ const Value t268028 = r4_111044; invoke(t268028, NM(4048), SITE(175434), nullptr, uint32_t(0)); });
}
// open11 162663
static Sleeper g19276(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[3]; const Value take3_111034 = c.fn->held_()[0]; const Value on14_111030 = c.fn->held_()[1]; const Value more8_111033 = c.fn->held_()[2]; Value who3_111054 = c[0]; Value name_111055 = c[1]; 
Value j_111056 = (co_await Wait{({ const Value t268029[] = {f19273(add(name_111055, TX(14552)))}; call(global(NM(1329), SITE(175435)), undefined, t268029, uint32_t(1)); })});
if (!truthy(get(j_111056, NM(1336), SITE(175436)))) {
co_return undefined;
}
Value d_111057 = (co_await Wait{({ const Value t268030 = j_111056; invoke(t268030, NM(1337), SITE(175437), nullptr, uint32_t(0)); })}); Value files_111058 = ({ const Value t268031 = get(d_111057, NM(815), SITE(175438)); truthy(t268031) ? t268031 : listed({add(name_111055, TX(14429))}); }); Value all6_111059 = ({ const Value t268032 = global(NM(50), SITE(175439)); ({ const Value t268033[] = {({ const Value t268034 = get(d_111057, NM(3996), SITE(175440)); truthy(t268034) ? t268034 : d_111057; })}; invoke(t268032, NM(71), SITE(175441), t268033, uint32_t(1)); }); });
for (Walk t268035(all6_111059); t268035.next();) { const Value t268036 = listOf(t268035.now()); Value id_111063 = element(t268036, 0.0); Value c2_111064 = element(t268036, 1.0);
(void)({ const Value t268044 = ({ const Value t268038 = get(self, NM(292), SITE(175442)); const Value t268039 = add(who3_111054, ({ const Value t268040 = id_111063; ({ const Value t268041[] = {Value(0.0), ({ const Value t268042 = id_111063; ({ const Value t268043[] = {TX(2884)}; invoke(t268042, NM(230), SITE(175443), t268043, uint32_t(1)); }); })}; invoke(t268040, NM(74), SITE(175444), t268041, uint32_t(2)); }); })); Value t268037 = element(t268038, t268039); if (!truthy(t268037)) { t268037 = Value(array()); put(t268038, t268039, t268037); } t268037; }); ({ const Value t268045[] = {({ const Value t268046 = element(c2_111064, 4.0); !t268046.none() ? t268046 : Value(0.2); })}; invoke(t268044, NM(2), SITE(175445), t268045, uint32_t(1)); }); });
}
(void)(co_await Wait{({ const Value t268047[] = {who3_111054, element(files_111058, 0.0), f19277(Value(0.0), all6_111059), ({ const Value t268048 = get(d_111057, NM(1723), SITE(175446)); truthy(t268048) ? t268048 : Value(24000.0); })}; call(take3_111034, undefined, t268047, uint32_t(4)); })});
for (Walk t268049(({ const Value t268050 = get(d_111057, NM(1833), SITE(175447)); truthy(t268050) ? t268050 : Value(array()); })); t268049.next();) { Value n3_111065 = t268049.now();
if (truthy(call(on14_111030, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t268053 = ({ const Value t268051[] = {who3_111054, element(files_111058, n3_111065), f19277(n3_111065, all6_111059), ({ const Value t268052 = get(d_111057, NM(1723), SITE(175448)); truthy(t268052) ? t268052 : Value(24000.0); })}; call(take3_111034, undefined, t268051, uint32_t(4)); }); ({ const Value t268054[] = {Value(function(w19279, "", 1, {files_111058, n3_111065}, 2))}; invoke(t268053, NM(2830), SITE(175449), t268054, uint32_t(1)); }); })});
}
}
(void)({ const Value t268057 = ({ const Value t268055 = files_111058; ({ const Value t268056[] = {Value(1.0)}; invoke(t268055, NM(74), SITE(175450), t268056, uint32_t(1)); }); }); ({ const Value t268058[] = {Value(function(w19280, "", 2, {d_111057, more8_111033, who3_111054, all6_111059}, 2))}; invoke(t268057, NM(21), SITE(175451), t268058, uint32_t(1)); }); });
co_return undefined;
}
Value w19276(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19276(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// play 162824
Value w19326(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_111184 = c[0]; Value cut3_111185 = c[1]; Value who3_111186 = c[2]; 
if (truthy(({ Value t268377; t268377 = ({ const Value t268378 = self; const Value t268379 = get(t268378, NM(1580), SITE(175668)); if (t268379.none()) goto L268376; call(t268379, t268378, nullptr, uint32_t(0)); }); L268376: t268377; }))) {
return Value(false);
}
if (truthy(({ const Value t268380 = l_111184; ({ const Value t268381[] = {Value(function(w19327, "", 1, {}, 2))}; invoke(t268380, NM(73), SITE(175669), t268381, uint32_t(1)); }); }))) {
{
Value t_111190 = ({ const Value t268382 = l_111184; ({ const Value t268383[] = {Value(function(w19328, "", 1, {}, 2))}; invoke(t268382, NM(70), SITE(175670), t268383, uint32_t(1)); }); }); Value sec8_111191 = ({ const Value t268384 = t_111190; ({ const Value t268385[] = {Value(function(w19329, "", 2, {}, 2)), Value(0.0)}; invoke(t268384, NM(132), SITE(175671), t268385, uint32_t(2)); }); }); Value now5_111192 = ({ const Value t268386 = global(NM(218), SITE(175672)); invoke(t268386, NM(219), SITE(175673), nullptr, uint32_t(0)); }); Value at19_111193 = (truthy(cut3_111185) ? now5_111192 : Value(Jmax(num(now5_111192), num(({ const Value t268387 = get(self, NM(1151), SITE(175674)); truthy(t268387) ? t268387 : Value(0.0); })))));
if (((num(at19_111193) - num(now5_111192)) > 9000.0)) {
return Value(false);
}
(void)({ const Value t268388 = self; ({ const Value t268389[] = {Value((num(at19_111193) - num(now5_111192))), listed({({ const Value t268392 = ({ const Value t268390 = t_111190; ({ const Value t268391[] = {Value(function(w19330, "", 1, {}, 2))}; invoke(t268390, NM(16), SITE(175675), t268391, uint32_t(1)); }); }); ({ const Value t268393[] = {TX(67)}; invoke(t268392, NM(17), SITE(175676), t268393, uint32_t(1)); }); }), sec8_111191, ({ const Value t268397 = ({ Value t268395; t268395 = ({ const Value t268396 = get(self, NM(887), SITE(175677)); if (t268396.none()) goto L268394; get(t268396, NM(1481), SITE(175678)); }); L268394: t268395; }); truthy(t268397) ? t268397 : TX(2); })}), cut3_111185}; invoke(t268388, NM(1901), SITE(175679), t268389, uint32_t(3)); }); });
(void)({ const Value t268398 = add(add(at19_111193, Value((num(sec8_111191) * 1000.0))), Value(250.0)); set(self, NM(1151), t268398, SITE(175680)); t268398; });
(void)({ const Value t268399 = get(self, NM(1151), SITE(175681)); set(self, NM(2349), t268399, SITE(175682)); t268399; });
(void)({ const Value t268400 = get(self, NM(2104), SITE(175683)); ({ const Value t268401[] = {({ const Value t268404 = ({ const Value t268402 = t_111190; ({ const Value t268403[] = {Value(function(w19331, "", 1, {}, 2))}; invoke(t268402, NM(16), SITE(175684), t268403, uint32_t(1)); }); }); ({ const Value t268405[] = {TX(67)}; invoke(t268404, NM(17), SITE(175685), t268405, uint32_t(1)); }); })}; invoke(t268400, NM(2), SITE(175686), t268401, uint32_t(1)); }); });
return Value(true);
}
}
Value now4_111187 = ({ const Value t268406 = global(NM(218), SITE(175687)); invoke(t268406, NM(219), SITE(175688), nullptr, uint32_t(0)); }); Value sec7_111188 = ({ const Value t268407 = l_111184; ({ const Value t268408[] = {Value(function(w19332, "", 2, {}, 2)), Value(0.0)}; invoke(t268407, NM(132), SITE(175689), t268408, uint32_t(2)); }); });
(void)({ const Value t268409 = get(self, NM(140), SITE(175690)); ({ const Value t268410[] = {TX(14555), made(SHAPE(2658), {({ const Value t268411 = l_111184; ({ const Value t268412[] = {Value(function(w19333, "", 1, {}, 2))}; invoke(t268411, NM(16), SITE(175691), t268412, uint32_t(1)); }); }), ({ const Value t268413 = l_111184; ({ const Value t268414[] = {Value(function(w19334, "", 1, {}, 2))}; invoke(t268413, NM(16), SITE(175692), t268414, uint32_t(1)); }); }), cut3_111185})}; invoke(t268409, NM(2539), SITE(175693), t268410, uint32_t(2)); }); });
(void)({ const Value t268416 = add(({ Value t268415 = (truthy(cut3_111185) ? now4_111187 : Value(Jmax(num(now4_111187), num(get(self, NM(1151), SITE(175694)))))); add(t268415, Value((num(sec7_111188) * 1000.0))); }), Value(250.0)); set(self, NM(1151), t268416, SITE(175695)); t268416; });
(void)({ const Value t268417 = get(self, NM(1151), SITE(175696)); set(self, NM(2349), t268417, SITE(175697)); t268417; });
(void)({ const Value t268418 = who3_111186; set(self, NM(425), t268418, SITE(175698)); t268418; });
(void)({ const Value t268419 = get(self, NM(2104), SITE(175699)); ({ const Value t268420[] = {({ const Value t268423 = ({ const Value t268421 = l_111184; ({ const Value t268422[] = {Value(function(w19335, "", 1, {}, 2))}; invoke(t268421, NM(16), SITE(175700), t268422, uint32_t(1)); }); }); ({ const Value t268424[] = {TX(67)}; invoke(t268423, NM(17), SITE(175701), t268424, uint32_t(1)); }); })}; invoke(t268419, NM(2), SITE(175702), t268420, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2104), SITE(175703)), SITE(175704)), Value(60.0), 1)) {
(void)({ const Value t268425 = get(self, NM(2104), SITE(175705)); invoke(t268425, NM(224), SITE(175706), nullptr, uint32_t(0)); });
}
return Value(true);
}
// function 164129
Value w19431(const Call& c) { (void)c;   const Value h4_111749 = c.fn->held_()[0];  Value i_111750 = c[0]; 
return ({ const Value t270125[] = {({ const Value t270126 = h4_111749; ({ const Value t270127[] = {i_111750, add(i_111750, Value(2.0))}; invoke(t270126, NM(74), SITE(177142), t270127, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(177141)), undefined, t270125, uint32_t(2)); });
}
// constructor 164153
Value w19436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_111766 = c[0]; 
(void)({ const Value t270160 = tour2_111766; set(self, NM(3865), t270160, SITE(177159)); t270160; });
(void)({ const double t270161 = 0.0; set(self, NM(507), Value(t270161), SITE(177160)); t270161; });
(void)({ const Value t270162 = null; set(self, NM(504), t270162, SITE(177161)); t270162; });
(void)({ const Value t270163 = construct(G.Lamp_2625, nullptr, uint32_t(0)); set(self, NM(133), t270163, SITE(177162)); t270163; });
(void)({ const double t270164 = 0.0; set(self, NM(126), Value(t270164), SITE(177163)); t270164; });
(void)({ const Value t270165 = null; set(self, NM(545), t270165, SITE(177164)); t270165; });
(void)({ const bool t270166 = true; set(self, NM(1268), Value(t270166), SITE(177165)); t270166; });
(void)({ const double t270167 = 1.0; set(self, NM(3140), Value(t270167), SITE(177166)); t270167; });
return self;
}
// roam 164768
Value w19522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_112233 = c[0]; Value far8_112234 = c[1]; Value t271267 = c[2]; if (t271267.undef()) t271267 = Value(1.0); Value k_112235 = t271267; Value t271268 = c[3]; if (t271268.undef()) t271268 = Value(0.0); Value y02_112236 = t271268; 
Value K2_112237 = get(self, NM(1204), SITE(178101)); Value P15_112238 = get(self, NM(887), SITE(178102)); Value L5_112239 = get(K2_112237, NM(207), SITE(178103)); Value line10_112240 = ({ const Value t271269[] = {get(K2_112237, NM(49), SITE(178104)), Value(0.7)}; call(G.css2_2576, undefined, t271269, uint32_t(2)); }); Value lk_112241 = ({ Value t271270 = add(get(self, NM(4188), SITE(178105)), TX(254)); add(t271270, Value(Jround((num(get(L5_112239, NM(65), SITE(178106))) * 40.0)))); }); Value I2_112242 = (equal(({ Value t271275; t271275 = ({ const Value t271276 = get(self, NM(1577), SITE(178112)); if (t271276.none()) goto L271274; get(t271276, NM(152), SITE(178113)); }); L271274: t271275; }), lk_112241) ? get(self, NM(1577), SITE(178107)) : ({ const Value t271273 = ({ const Value t271271 = global(NM(50), SITE(178108)); ({ const Value t271272[] = {construct(global(NM(653), SITE(178109)), nullptr, uint32_t(0)), made(SHAPE(230), {lk_112241})}; invoke(t271271, NM(55), SITE(178110), t271272, uint32_t(2)); }); }); set(self, NM(1577), t271273, SITE(178111)); t271273; })); Value tone3_112243 = Value(function(w19523, "tone3", 1, {I2_112242, L5_112239}, 2));
if ((!truthy(get(self, NM(234), SITE(178114))) || !truthy(P15_112238))) {
return undefined;
}
Value l_112244 = ({ const Value t271280 = ({ const Value t271278 = ({ const Value t271277 = get(self, NM(234), SITE(178115)); invoke(t271277, NM(100), SITE(178116), nullptr, uint32_t(0)); }); ({ const Value t271279[] = {Value(function(w19524, "", 1, {far8_112234}, 2))}; invoke(t271278, NM(70), SITE(178117), t271279, uint32_t(1)); }); }); ({ const Value t271281[] = {Value(function(w19525, "", 2, {}, 2))}; invoke(t271280, NM(78), SITE(178118), t271281, uint32_t(1)); }); });
for (Walk t271282(l_112244); t271282.next();) { Value q2_112250 = t271282.now();
{
Value x_112251 = undefined; Value y_112252 = undefined; Value m3_112253 = undefined;
if (less(get(q2_112250, NM(171), SITE(178119)), Value((-7.15)), 0)) {
{
double d_112254 = ((-7.15) - num(get(q2_112250, NM(171), SITE(178120))));
(void)(m3_112253 = Value(({ double t271284 = ({ Value t271283 = get(P15_112238, NM(302), SITE(178121)); (num(t271283) * G.Z02_5450); }); (t271284 / (G.Z02_5450 + d_112254)); })));
(void)(x_112251 = ({ const Value t271285 = P15_112238; ({ const Value t271286[] = {get(q2_112250, NM(481), SITE(178122)), Value(d_112254)}; invoke(t271285, NM(523), SITE(178123), t271286, uint32_t(2)); }); }));
(void)(y_112252 = ({ const Value t271287 = P15_112238; ({ const Value t271288[] = {({ const Value t271289 = get(q2_112250, NM(8), SITE(178124)); truthy(t271289) ? t271289 : Value(0.0); }), Value(d_112254)}; invoke(t271287, NM(524), SITE(178125), t271288, uint32_t(2)); }); }));
}
} else {
{
Value u_112255 = ({ const Value t271290[] = {Value((num(add(get(q2_112250, NM(171), SITE(178126)), Value(7.15))) / 3.45))}; call(G.clamp4_264, undefined, t271290, uint32_t(1)); }); Value at19_112256 = listed({get(self, NM(57), SITE(178127)), get(self, NM(450), SITE(178128))});
(void)(m3_112253 = ({ const Value t271291[] = {get(P15_112238, NM(302), SITE(178129)), k_112235, u_112255}; call(G.mix3_265, undefined, t271291, uint32_t(3)); }));
(void)(x_112251 = ({ Value t271297 = ({ Value t271293 = get(get(K2_112237, NM(488), SITE(178130)), NM(7), SITE(178131)); add(t271293, Value(({ Value t271292 = get(get(K2_112237, NM(488), SITE(178132)), NM(4), SITE(178133)); (num(t271292) * num(get(K2_112237, NM(81), SITE(178134)))); }))); }); add(t271297, Value(({ double t271296 = ({ Value t271294 = get(q2_112250, NM(481), SITE(178135)); (num(t271294) - num(get(K2_112237, NM(103), SITE(178136)))); }); (t271296 * num(({ const Value t271295[] = {get(P15_112238, NM(302), SITE(178137)), k_112235, u_112255}; call(G.mix3_265, undefined, t271295, uint32_t(3)); }))); }))); }));
(void)(y_112252 = Value(({ Value t271304 = (less(get(q2_112250, NM(171), SITE(178139)), Value((-3.7)), 0) ? ({ const Value t271298[] = {y02_112236, element(at19_112256, 0.0), u_112255}; call(G.mix3_265, undefined, t271298, uint32_t(3)); }) : ({ Value t271301 = element(at19_112256, 1.0); add(t271301, Value((({ Value t271300 = get(q2_112250, NM(171), SITE(178138)); (num(t271300) * ({ Value t271299 = element(at19_112256, 1.0); (num(t271299) - num(element(at19_112256, 0.0))); })); }) / 3.7))); })); (num(t271304) - ({ Value t271303 = ({ const Value t271302 = get(q2_112250, NM(8), SITE(178140)); truthy(t271302) ? t271302 : Value(0.0); }); (num(t271303) * num(m3_112253)); })); })));
}
}
if ((({ Value t271306 = x_112251; less(t271306, Value(({ Value t271305 = get(get(K2_112237, NM(488), SITE(178141)), NM(7), SITE(178142)); (num(t271305) - (3.0 * num(m3_112253))); })), 0); }) || ({ Value t271308 = x_112251; less(t271308, ({ Value t271307 = get(K2_112237, NM(526), SITE(178143)); add(t271307, Value((3.0 * num(m3_112253)))); }), 1); }))) {
continue;
}
if (truthy(({ const bool t271309 = less(get(L5_112239, NM(501), SITE(178144)), Value(0.05), 1); t271309 ? Value(t271309) : get(get(K2_112237, NM(1903), SITE(178145)), NM(491), SITE(178146)); }))) {
{
(void)({ const Value t271310 = glue({TX(14626), Value((truthy(get(get(K2_112237, NM(1903), SITE(178148)), NM(491), SITE(178149))) ? 0.3 : (0.28 * num(get(L5_112239, NM(501), SITE(178147)))))), TX(22)}); set(c2_112233, NM(27), t271310, SITE(178150)); t271310; });
(void)({ const Value t271311 = c2_112233; invoke(t271311, NM(119), SITE(178151), nullptr, uint32_t(0)); });
(void)({ const Value t271312 = c2_112233; ({ const Value t271313[] = {x_112251, y_112252, Value(({ double t271319 = (0.4 * num(({ const Value t271318 = ({ Value t271315; t271315 = ({ const Value t271317 = ({ Value t271316 = G.SIZES_4608; element(t271316, get(q2_112250, NM(152), SITE(178152))); }); if (t271317.none()) goto L271314; element(t271317, 0.0); }); L271314: t271315; }); truthy(t271318) ? t271318 : Value(1.0); }))); (t271319 * num(m3_112253)); })), Value((0.09 * num(m3_112253))), Value(0.0), Value(0.0), Value(G.TAU67_5442)}; invoke(t271312, NM(324), SITE(178153), t271313, uint32_t(7)); }); });
(void)({ const Value t271320 = c2_112233; invoke(t271320, NM(204), SITE(178154), nullptr, uint32_t(0)); });
}
}
(void)({ Value t271321 = x_112251; Value t271322 = y_112252; Value t271323 = m3_112253; f4814(c2_112233, t271321, t271322, t271323, q2_112250, tone3_112243, line10_112240, get(self, NM(507), SITE(178155))); });
}
}
return undefined;
}
// function 164830
Value w19533(const Call& c) { (void)c;   const Value c2_112260 = c.fn->held_()[0]; const Value box11_112261 = c.fn->held_()[1]; const Value K2_112259 = c.fn->held_()[2]; const Value s2_112263 = c.fn->held_()[3]; const Value k_112264 = c.fn->held_()[4]; const Value at19_112267 = c.fn->held_()[5]; const Value y02_112257 = c.fn->held_()[6]; const Value y12_112258 = c.fn->held_()[7];  Value p_112297 = c[0]; Value i_112298 = c[1]; 
return (truthy(i_112298) ? ({ const Value t271448 = c2_112260; ({ const Value t271449[] = {f19527(element(p_112297, 0.0), box11_112261, K2_112259, s2_112263, k_112264), f19528(element(p_112297, 1.0), at19_112267, y02_112257, y12_112258)}; invoke(t271448, NM(276), SITE(178281), t271449, uint32_t(2)); }); }) : ({ const Value t271450 = c2_112260; ({ const Value t271451[] = {f19527(element(p_112297, 0.0), box11_112261, K2_112259, s2_112263, k_112264), f19528(element(p_112297, 1.0), at19_112267, y02_112257, y12_112258)}; invoke(t271450, NM(326), SITE(178282), t271451, uint32_t(2)); }); }));
}
// marks 164870
Value w19537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value finish2_112318 = c[0]; Value k_112319 = c[1]; 
Value K2_112320 = get(self, NM(1204), SITE(178303));
if ((!truthy(({ Value t271472; t271472 = ({ const Value t271473 = K2_112320; if (t271473.none()) goto L271471; get(t271473, NM(175), SITE(178304)); }); L271471: t271472; })) || less(get(get(K2_112320, NM(504), SITE(178305)), NM(1393), SITE(178306)), Value(0.5), 1))) {
return undefined;
}
const Value t271474 = K2_112320; needObject(t271474); Value c2_112321 = get(t271474, NM(186), SITE(178307)); Value box11_112322 = get(t271474, NM(488), SITE(178308)); Value right2_112323 = get(t271474, NM(526), SITE(178309)); Value s2_112324 = get(t271474, NM(103), SITE(178310)); Value L5_112325 = get(t271474, NM(207), SITE(178311)); Value S44_112326 = get(t271474, NM(1903), SITE(178312)); double y02_112327 = (num(element(get(K2_112320, NM(175), SITE(178313)), 0.0)) - 3.0); Value y12_112328 = element(get(K2_112320, NM(175), SITE(178314)), 1.0); Value near14_112330 = ({ const Value t271475 = get(self, NM(450), SITE(178315)); !t271475.none() ? t271475 : Value((y02_112327 + 60.0)); }); Value far8_112331 = ({ const Value t271476 = get(self, NM(57), SITE(178316)); !t271476.none() ? t271476 : Value((y02_112327 + 14.0)); }); double edge8_112332 = Jmin(num(y12_112328), num(add(near14_112330, Value(((3.25 * (num(near14_112330) - num(far8_112331))) / 3.7))))); Value pale2_112333 = (equal(get(S44_112326, NM(93), SITE(178317)), Value(1.0)) ? listed({Value(226.0), Value(224.0), Value(216.0)}) : listed({Value(224.0), Value(226.0), Value(224.0)})); Value ink2_112334 = Value(function(w19539, "ink2", 1, {L5_112325, K2_112320}, 2)); Value flat12_112335 = Value(function(w19540, "flat12", 1, {self}, 2));
(void)({ const Value t271477 = c2_112321; invoke(t271477, NM(35), SITE(178318), nullptr, uint32_t(0)); });
(void)({ const Value t271478 = c2_112321; const Value t271480 = get(t271478, NM(30), SITE(178319)); const double t271481 = (num(t271480) * 0.86); set(t271478, NM(30), Value(t271481), SITE(178320)); t271481; });
if ((!equal(get(S44_112326, NM(724), SITE(178321)), TX(916)) && !equal(get(S44_112326, NM(724), SITE(178322)), TX(2605)))) {
{
if (f19541(Value((-0.4)), Value(0.1), box11_112322, right2_112323, K2_112320, s2_112324, k_112319)) {
{
(void)({ const Value t271483 = ({ const Value t271482[] = {pale2_112333}; call(flat12_112335, undefined, t271482, uint32_t(1)); }); set(c2_112321, NM(27), t271483, SITE(178323)); t271483; });
(void)({ const Value t271484 = c2_112321; ({ const Value t271485[] = {f19538(Value((-0.09)), box11_112322, K2_112320, s2_112324, k_112319), Value(y02_112327), Value(Jmax(2.0, (0.18 * num(k_112319)))), Value((edge8_112332 - y02_112327))}; invoke(t271484, NM(46), SITE(178324), t271485, uint32_t(4)); }); });
(void)({ const Value t271486 = c2_112321; const Value t271488 = get(t271486, NM(30), SITE(178325)); const double t271489 = (num(t271488) * 0.8); set(t271486, NM(30), Value(t271489), SITE(178326)); t271489; });
(void)({ const Value t271490 = c2_112321; ({ const Value t271491[] = {f19538(Value((-0.33)), box11_112322, K2_112320, s2_112324, k_112319), Value(y02_112327), Value(Jmax(1.0, (0.06 * num(k_112319)))), Value((edge8_112332 - y02_112327))}; invoke(t271490, NM(46), SITE(178327), t271491, uint32_t(4)); }); });
(void)({ const Value t271492 = c2_112321; const Value t271494 = get(t271492, NM(30), SITE(178328)); const double t271495 = (num(t271494) / 0.8); set(t271492, NM(30), Value(t271495), SITE(178329)); t271495; });
}
}
if (f19541(finish2_112318, add(finish2_112318, Value(1.7)), box11_112322, right2_112323, K2_112320, s2_112324, k_112319)) {
{ double i_112346 = 0.0;
for (; (i_112346 < 16.0); (i_112346 = (i_112346 + 1.0))) {
for (Walk t271497(listed({Value(0.0), Value(1.0)})); t271497.next();) { Value j_112347 = t271497.now();
{
double a2_112348 = (y02_112327 + (((edge8_112332 - y02_112327) * i_112346) / 16.0));
(void)({ const Value t271499 = ({ const Value t271498[] = {(truthy(double(i32(num(add(Value(i_112346), j_112347))) & i32(1.0))) ? pale2_112333 : listed({Value(30.0), Value(32.0), Value(34.0)}))}; call(flat12_112335, undefined, t271498, uint32_t(1)); }); set(c2_112321, NM(27), t271499, SITE(178330)); t271499; });
(void)({ const Value t271500 = c2_112321; ({ const Value t271501[] = {f19538(add(finish2_112318, Value((num(j_112347) * 0.8))), box11_112322, K2_112320, s2_112324, k_112319), Value(a2_112348), Value(((0.8 * num(k_112319)) + 0.5)), Value((((edge8_112332 - y02_112327) / 16.0) + 0.5))}; invoke(t271500, NM(46), SITE(178331), t271501, uint32_t(4)); }); });
}
}
} }
}
}
}
(void)({ const Value t271502 = c2_112321; invoke(t271502, NM(40), SITE(178332), nullptr, uint32_t(0)); });
if (less(get(c2_112321, NM(30), SITE(178333)), Value(0.98), 1)) {
{
double m4_112350 = (num(k_112319) * 0.62);
for (Walk t271503(({ const Value t271504 = get(self, NM(220), SITE(178334)); truthy(t271504) ? t271504 : Value(array()); })); t271503.next();) { Value f3_112352 = t271503.now();
{
if (!({ double t271505 = (num(element(element(get(f3_112352, NM(124), SITE(178335)), 0.0), 0.0)) - 1.0); f19541(Value(t271505), add(element(element(get(f3_112352, NM(124), SITE(178336)), 2.0), 0.0), Value(1.0)), box11_112322, right2_112323, K2_112320, s2_112324, k_112319); })) {
continue;
}
Value base11_112353 = ({ const Value t271506[] = {f19542(((-7.15) - num(element(get(f3_112352, NM(127), SITE(178337)), 1.0))), far8_112331, y02_112327, near14_112330), Value(y02_112327), y12_112328}; call(G.clamp4_264, undefined, t271506, uint32_t(3)); });
(void)({ const Value t271509 = ({ const Value t271507 = self; ({ const Value t271508[] = {get(f3_112352, NM(186), SITE(178338)), get(f3_112352, NM(152), SITE(178339)), get(f3_112352, NM(174), SITE(178340))}; invoke(t271507, NM(372), SITE(178341), t271508, uint32_t(3)); }); }); set(c2_112321, NM(27), t271509, SITE(178342)); t271509; });
(void)({ const Value t271510 = c2_112321; invoke(t271510, NM(119), SITE(178343), nullptr, uint32_t(0)); });
if (truthy(get(f3_112352, NM(171), SITE(178344)))) {
{
double r4_112354 = (({ Value t271511 = element(element(get(f3_112352, NM(124), SITE(178345)), 1.0), 0.0); (num(t271511) - num(element(element(get(f3_112352, NM(124), SITE(178346)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t271512 = c2_112321; ({ const Value t271513[] = {f19538(add(element(element(get(f3_112352, NM(124), SITE(178347)), 0.0), 0.0), Value(r4_112354)), box11_112322, K2_112320, s2_112324, k_112319), Value(({ double t271515 = (num(base11_112353) - (num(add(element(element(get(f3_112352, NM(124), SITE(178348)), 0.0), 1.0), Value(r4_112354))) * m4_112350)); (t271515 + ((({ Value t271514 = element(get(f3_112352, NM(127), SITE(178349)), 1.0); (num(t271514) - num(get(f3_112352, NM(473), SITE(178350)))); }) * m4_112350) * 0.25)); })), Value(Jmax(0.3, (r4_112354 * m4_112350))), Value(0.0), Value(G.TAU67_5442)}; invoke(t271512, NM(275), SITE(178351), t271513, uint32_t(5)); }); });
(void)({ const Value t271516 = c2_112321; invoke(t271516, NM(204), SITE(178352), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t271517 = get(f3_112352, NM(124), SITE(178353)); ({ const Value t271518[] = {Value(function(w19543, "", 2, {base11_112353, Value(m4_112350), f3_112352, c2_112321, box11_112322, K2_112320, s2_112324, k_112319}, 2))}; invoke(t271517, NM(21), SITE(178354), t271518, uint32_t(1)); }); });
(void)({ const Value t271519 = c2_112321; invoke(t271519, NM(204), SITE(178355), nullptr, uint32_t(0)); });
}
}
if (({ double t271520 = (G.TREE4_5452 - 1.0); f19541(Value(t271520), Value((G.TREE4_5452 + 1.0)), box11_112322, right2_112323, K2_112320, s2_112324, k_112319); })) {
(void)({ const Value t271521 = self; ({ const Value t271522[] = {f19538(Value(G.TREE4_5452), box11_112322, K2_112320, s2_112324, k_112319), f19542((-1.85), far8_112331, y02_112327, near14_112330), Value((num(k_112319) * 0.8)), ink2_112334, S44_112326}; invoke(t271521, NM(4194), SITE(178356), t271522, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t271524 = get(S44_112326, NM(491), SITE(178357)); truthy(t271524) ? t271524 : Value(!({ double t271523 = (num(finish2_112318) - 6.0); f19541(Value(t271523), add(finish2_112318, Value(6.0)), box11_112322, right2_112323, K2_112320, s2_112324, k_112319); })); }))) {
return undefined;
}
double foot8_112337 = y02_112327; double m3_112338 = (num(k_112319) * 0.6);
if (truthy(get(S44_112326, NM(1520), SITE(178358)))) {
{
Value bam_112368 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold2_112369 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
for (Walk t271525(listed({Value(0.0), Value(0.13)})); t271525.next();) { Value e_112370 = t271525.now();
(void)({ Value t271527 = listed({listed({Value((num(e_112370) - 0.05)), Value(0.0)}), listed({add(e_112370, Value(0.05)), Value(0.0)}), listed({add(e_112370, Value(0.09)), Value(5.3)}), listed({e_112370, Value(5.3)})}); f19545(t271527, ({ const Value t271526[] = {bam_112368, Value((truthy(e_112370) ? 0.84 : 1.0))}; call(G.dim14_5451, undefined, t271526, uint32_t(2)); }), ink2_112334, c2_112321, L5_112325, K2_112320, finish2_112318, m3_112338, foot8_112337, box11_112322, s2_112324, k_112319); });
}
(void)({ Value t271528 = listed({listed({Value((-0.1)), Value(4.3)}), listed({Value((-0.02)), Value(4.25)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f19545(t271528, listed({Value(218.0), Value(212.0), Value(196.0)}), ink2_112334, c2_112321, L5_112325, K2_112320, finish2_112318, m3_112338, foot8_112337, box11_112322, s2_112324, k_112319); });
(void)({ Value t271529 = listed({listed({Value((-0.1)), Value(4.72)}), listed({Value((-0.02)), Value(4.7)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f19545(t271529, listed({Value(44.0), Value(46.0), Value(48.0)}), ink2_112334, c2_112321, L5_112325, K2_112320, finish2_112318, m3_112338, foot8_112337, box11_112322, s2_112324, k_112319); });
{ double i_112371 = 0.0;
for (; (i_112371 < 26.0); (i_112371 = (i_112371 + 1.0))) {
{
const Value t271532 = listOf(({ double t271531 = (0.06 + (0.1 * std::sin((i_112371 * 1.1)))); f19544(Value(t271531), Value((0.5 + (i_112371 * 0.16))), finish2_112318, m3_112338, foot8_112337, box11_112322, K2_112320, s2_112324, k_112319); })); Value x_112372 = element(t271532, 0.0); Value y_112373 = element(t271532, 1.0);
(void)({ const Value t271533 = f19539(element(gold2_112369, (truthy(Jmod(i_112371, 4.0)) ? 0.0 : 1.0)), L5_112325, K2_112320); set(c2_112321, NM(27), t271533, SITE(178359)); t271533; });
(void)({ const Value t271534 = c2_112321; invoke(t271534, NM(119), SITE(178360), nullptr, uint32_t(0)); });
(void)({ const Value t271535 = c2_112321; ({ const Value t271536[] = {x_112372, y_112373, Value(Jmax(1.0, (0.1 * m3_112338))), Value(0.0), Value(G.TAU67_5442)}; invoke(t271535, NM(275), SITE(178361), t271536, uint32_t(5)); }); });
(void)({ const Value t271537 = c2_112321; invoke(t271537, NM(204), SITE(178362), nullptr, uint32_t(0)); });
}
} }
}
} else {
{
Value steel_112374 = listed({Value(128.0), Value(133.0), Value(137.0)});
(void)f19545(listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value((-0.3)), Value(7.5)})}), steel_112374, ink2_112334, c2_112321, L5_112325, K2_112320, finish2_112318, m3_112338, foot8_112337, box11_112322, s2_112324, k_112319);
(void)({ Value t271539 = listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value(0.12), Value(7.5)})}); f19545(t271539, ({ const Value t271538[] = {steel_112374, Value(0.8)}; call(G.dim14_5451, undefined, t271538, uint32_t(2)); }), ink2_112334, c2_112321, L5_112325, K2_112320, finish2_112318, m3_112338, foot8_112337, box11_112322, s2_112324, k_112319); });
(void)({ Value t271540 = listed({listed({Value((-0.34)), Value(5.9)}), listed({Value(0.34), Value(5.9)}), listed({Value(0.34), Value(7.2)}), listed({Value((-0.34)), Value(7.2)})}); f19545(t271540, listed({Value(30.0), Value(33.0), Value(36.0)}), ink2_112334, c2_112321, L5_112325, K2_112320, finish2_112318, m3_112338, foot8_112337, box11_112322, s2_112324, k_112319); });
{ double j_112375 = 0.0;
for (; (j_112375 < 3.0); (j_112375 = (j_112375 + 1.0))) {
(void)({ Value t271542 = listed({listed({Value(((-0.34) + (double(i32(j_112375) & i32(1.0)) * 0.34))), Value((5.9 + (j_112375 * 0.43)))}), listed({Value((double(i32(j_112375) & i32(1.0)) * 0.34)), Value((5.9 + (j_112375 * 0.43)))}), listed({Value((double(i32(j_112375) & i32(1.0)) * 0.34)), Value((6.33 + (j_112375 * 0.43)))}), listed({Value(((-0.34) + (double(i32(j_112375) & i32(1.0)) * 0.34))), Value((6.33 + (j_112375 * 0.43)))})}); f19545(t271542, listed({Value(228.0), Value(230.0), Value(228.0)}), ink2_112334, c2_112321, L5_112325, K2_112320, finish2_112318, m3_112338, foot8_112337, box11_112322, s2_112324, k_112319); });
} }
}
}
return undefined;
}
// leave 166333
Value w19654(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_112873 = get(self, NM(807), SITE(179733)); Value C7_112874 = get(self, NM(811), SITE(179734));
if (truthy(C7_112874)) {
{
(void)eraseName(C7_112874, NM(1054));
(void)({ Value t272961; t272961 = ({ const Value t272962 = get(C7_112874, NM(1032), SITE(179735)); if (t272962.none()) goto L272960; invoke(t272962, NM(478), SITE(179736), nullptr, uint32_t(0)); }); L272960: t272961; });
}
}
(void)({ const Value t272963 = Value(array()); set(T6_112873, NM(117), t272963, SITE(179737)); t272963; });
(void)({ const Value t272964 = null; set(T6_112873, NM(507), t272964, SITE(179738)); t272964; });
(void)({ const Value t272965 = get(T6_112873, NM(765), SITE(179739)); invoke(t272965, NM(1398), SITE(179740), nullptr, uint32_t(0)); });
return undefined;
}
// layout3 169837
Value w19978(const Call& c) { Globals& G = *now_; (void)c;     Value t278019 = c[0]; if (t278019.undef()) t278019 = Value(0.0); Value steer3_114386 = t278019; Value t278020 = c[1]; if (t278020.undef()) t278020 = Value(1.0); Value feet4_114387 = t278020; 
Value m3_114388 = element(G.STEERS_5623, steer3_114386); Value x_114389 = (equal(steer3_114386, Value(2.0)) ? TX(14888) : TX(14889));
return (equal(feet4_114387, Value(2.0)) ? ({ Obj* t278021 = object(10); copyInto(t278021, m3_114388); t278021->put(NM(2152), TX(14890)); t278021->put(NM(392), TX(14891)); t278021->put(NM(1520), TX(14892)); t278021->put(NM(2051), TX(11818)); t278021->put(NM(98), add(x_114389, TX(114))); t278021->put(NM(1763), add(x_114389, TX(2974))); t278021->put(NM(474), TX(5246)); t278021->put(NM(1023), TX(5242)); t278021->put(NM(1850), TX(5243)); Value{t278021}; }) : (equal(feet4_114387, Value(3.0)) ? ({ Obj* t278022 = object(9); copyInto(t278022, m3_114388); t278022->put(NM(2027), TX(5246)); t278022->put(NM(392), TX(14891)); t278022->put(NM(2152), TX(14890)); t278022->put(NM(1520), TX(14893)); t278022->put(NM(474), TX(11818)); t278022->put(NM(98), TX(14894)); t278022->put(NM(1023), TX(5242)); t278022->put(NM(1850), TX(5243)); Value{t278022}; }) : m3_114388));
}
// wake 171048
Value w20081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_114797 = c[0]; 
Value X_114798 = get(self, NM(1565), SITE(186584)); Value n3_114799 = ({ const Value t279453[] = {made(SHAPE(2799), {get(b_114797, NM(532), SITE(186585)), get(b_114797, NM(2011), SITE(186586)), get(b_114797, NM(449), SITE(186587)), get(b_114797, NM(425), SITE(186588))}), X_114798, get(self, NM(677), SITE(186589)), get(self, NM(61), SITE(186590))}; construct(G.Rival_5305, t279453, uint32_t(4)); });
for (Walk t279454(listed({TX(3059), TX(295), TX(6148), TX(1813), TX(14910), TX(14911), TX(14912), TX(14913), TX(2917), TX(3021), TX(14914), TX(5439), TX(1399), TX(80), TX(5064), TX(3276), TX(40), TX(14915), TX(13891), TX(14916)})); t279454.next();) { Value k_114803 = t279454.now();
(void)({ const Value t279455 = element(b_114797, k_114803); put(n3_114799, k_114803, t279455); t279455; });
}
if (!truthy(get(self, NM(1136), SITE(186591)))) {
(void)({ const double t279456 = 0.0; set(n3_114799, NM(296), Value(t279456), SITE(186592)); t279456; });
}
(void)({ const Value t279457 = get(n3_114799, NM(8), SITE(186593)); set(n3_114799, NM(809), t279457, SITE(186594)); t279457; });
(void)({ const double t279458 = (truthy(get(self, NM(1136), SITE(186595))) ? 9.0 : 0.0); set(n3_114799, NM(2055), Value(t279458), SITE(186596)); t279458; });
(void)({ Value t279460 = get(n3_114799, NM(302), SITE(186598)); ({ const Value t279459 = get(n3_114799, NM(296), SITE(186597)); set(t279460, NM(296), t279459, SITE(186599)); t279459; }); });
(void)({ Value t279463 = get(n3_114799, NM(302), SITE(186603)); ({ const Value t279462 = ({ const Value t279461[] = {get(b_114797, NM(38), SITE(186600)), Value(1.0), get(get(n3_114799, NM(780), SITE(186601)), NM(2068), SITE(186602))}; call(G.clamp4_264, undefined, t279461, uint32_t(3)); }); set(t279463, NM(38), t279462, SITE(186604)); t279462; }); });
(void)({ Value t279466 = get(n3_114799, NM(302), SITE(186608)); ({ const double t279465 = ({ Value t279464 = get(b_114797, NM(0), SITE(186605)); Jmin(num(t279464), num(get(get(n3_114799, NM(780), SITE(186606)), NM(24), SITE(186607)))); }); set(t279466, NM(0), Value(t279465), SITE(186609)); t279465; }); });
(void)({ const Value t279467 = get(b_114797, NM(1614), SITE(186610)); set(n3_114799, NM(12), t279467, SITE(186611)); t279467; });
for (Walk t279468(listed({get(self, NM(3922), SITE(186612)), get(self, NM(2181), SITE(186613)), get(self, NM(3749), SITE(186614)), get(self, NM(292), SITE(186615))})); t279468.next();) { Value l_114804 = t279468.now();
(void)f20082(l_114804, b_114797, n3_114799);
}
if (truthy(get(b_114797, NM(1614), SITE(186616)))) {
{
(void)({ const Value t279469 = get(self, NM(2181), SITE(186617)); ({ const Value t279470[] = {n3_114799}; invoke(t279469, NM(2), SITE(186618), t279470, uint32_t(1)); }); });
(void)({ const Value t279471 = get(self, NM(200), SITE(186619)); ({ const Value t279472[] = {({ const Value t279473 = get(self, NM(200), SITE(186620)); ({ const Value t279474[] = {b_114797}; invoke(t279473, NM(229), SITE(186621), t279474, uint32_t(1)); }); }), Value(1.0)}; invoke(t279471, NM(540), SITE(186622), t279472, uint32_t(2)); }); });
}
} else {
(void)({ const Value t279475 = get(self, NM(3933), SITE(186623)); ({ const Value t279476[] = {({ const Value t279477 = get(self, NM(3933), SITE(186624)); ({ const Value t279478[] = {b_114797}; invoke(t279477, NM(229), SITE(186625), t279478, uint32_t(1)); }); }), Value(1.0)}; invoke(t279475, NM(540), SITE(186626), t279476, uint32_t(2)); }); });
}
return n3_114799;
}
// log 172221
Value w20196(const Call& c) { Globals& G = *now_; (void)c;     Value x_115010 = c[0]; Value k_115011 = c[1]; 
return (equal(k_115011, TX(52)) ? glue({TX(15239), G.FOOT4_5692, TX(15240)}) : glue({TX(15241), k_115011, TX(3039), (equal(k_115011, TX(2681)) ? TX(15242) : TX(15243))}));
}
// none 172222
Value w20197(const Call& c) { (void)c;      
return TX(15244);
}
// log 172312
Value w20224(const Call& c) { (void)c;     Value x_115038 = c[0]; Value k_115039 = c[1]; 
return glue({TX(15378), (equal(k_115039, TX(2651)) ? TX(15379) : TX(15380))});
}
// lines 172321
Value w20228(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15383)}), listed({TX(2650), TX(15384), TX(15385)}), listed({TX(2), TX(15386)}), listed({TX(2650), TX(15387), TX(6779)}), listed({TX(2650), TX(15388), TX(6779)}), listed({TX(2650), TX(15389), TX(15390)})});
}
// tease 172387
Value w20251(const Call& c) { (void)c;      
return TX(15430);
}
// function 176384
Value w20868(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116091 = c[0]; 
return ({ const Value t282465[] = {glue({TX(16310), ({ const Value t282466[] = {get(c2_116091, NM(532), SITE(189428))}; call(G.the_5759, undefined, t282466, uint32_t(1)); })}), listed({TX(1566), Value(toStr(get(c2_116091, NM(80), SITE(189429))))}), made(SHAPE(852), {TX(16311)})}; call(G.go_5996, undefined, t282465, uint32_t(3)); });
}
// function 176518
Value w20952(const Call& c) { Globals& G = *now_; (void)c;     Value x_116259 = c[0]; Value y_116260 = c[1]; 
return Value(({ Value t283392 = ({ const Value t283390[] = {get(y_116260, NM(780), SITE(190338))}; call(G.RANK_5984, undefined, t283390, uint32_t(1)); }); (num(t283392) - num(({ const Value t283391[] = {get(x_116259, NM(780), SITE(190339))}; call(G.RANK_5984, undefined, t283391, uint32_t(1)); }))); }));
}
// function 176527
Value w20953(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116253 = c.fn->held_()[0];  const Value t283393 = c[0]; needObject(t283393); Value q2_116261 = get(t283393, NM(780), SITE(190340)); Value m3_116262 = get(t283393, NM(302), SITE(190341)); Value n3_116263 = c[1]; 
return ({ const Value t283394[] = {glue({get(q2_116261, NM(502), SITE(190342)), TX(2954), get(q2_116261, NM(91), SITE(190343))}), listed({TX(3933), get(q2_116261, NM(221), SITE(190344))}), made(SHAPE(2895), {({ const Value t283395[] = {q2_116261, s2_116253}; call(G.shortly_5986, undefined, t283395, uint32_t(2)); }), ({ const Value t283396 = get(m3_116262, NM(2344), SITE(190345)); !t283396.none() ? t283396 : Value(0.0); }), (truthy(({ const Value t283399 = get(m3_116262, NM(442), SITE(190347)); !truthy(t283399) ? t283399 : Value(!truthy(({ const Value t283397 = regex(TX(3969), ""); ({ const Value t283398[] = {get(m3_116262, NM(442), SITE(190348))}; invoke(t283397, NM(72), SITE(190349), t283398, uint32_t(1)); }); }))); })) ? get(m3_116262, NM(442), SITE(190346)) : TX(2)), Value(!truthy(n3_116263))})}; call(G.go_5996, undefined, t283394, uint32_t(3)); });
}
// function 176558
Value w20977(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116307 = c.fn->held_()[0];  Value c2_116308 = c[0]; 
return made(SHAPE(2906), {get(element(G.CLASSES_5785, c2_116308), NM(91), SITE(190568)), ({ const Value t283593 = ({ const Value t283591 = f5790(s2_116307, c2_116308); ({ const Value t283592[] = {Value(0.0), Value(10.0)}; invoke(t283591, NM(74), SITE(190569), t283592, uint32_t(2)); }); }); ({ const Value t283594[] = {Value(function(w20978, "", 2, {}, 2))}; invoke(t283593, NM(16), SITE(190570), t283594, uint32_t(1)); }); })});
}
// function 178049
Value w21168(const Call& c) { (void)c;     Value c2_116789 = c[0]; 
Value w_116790 = get(get(c2_116789, NM(1621), SITE(192084)), NM(568), SITE(192085));
(void)({ const Value t284922 = get(c2_116789, NM(1621), SITE(192086)); ({ Arr* t284923 = array(3); t284923->push(get(c2_116789, NM(7), SITE(192087))); t284923->push(made(SHAPE(2929), {({ const Value t284924 = get(get(c2_116789, NM(103), SITE(192088)), NM(0), SITE(192089)); truthy(t284924) ? t284924 : Value(0.0); }), Value(6500.0), Value((truthy(get(get(c2_116789, NM(103), SITE(192090)), NM(563), SITE(192091))) ? 1.0 : 0.0)), Value(0.0), Value(0.0), Value(0.0)})); spread(t284923, w_116790); const Value t284923r = invoke(t284922, NM(2185), SITE(192092), t284923->a, uint32_t(t284923->n)); keep(t284923); t284923r; }); });
const Value t284925 = listOf(w_116790); Value a2_116791 = element(t284925, 0.0); Value b_116792 = element(t284925, 1.0); Value W9_116793 = element(t284925, 2.0); Value H7_116794 = element(t284925, 3.0); double u_116795 = (Jmod(num(get(c2_116789, NM(174), SITE(192093))), 9.0) / 7.0);
if (truthy(get(get(c2_116789, NM(103), SITE(192094)), NM(4382), SITE(192095)))) {
{
(void)({ const Value t284926 = TX(16797); set(get(c2_116789, NM(7), SITE(192096)), NM(27), t284926, SITE(192097)); t284926; });
(void)({ const Value t284927 = get(c2_116789, NM(7), SITE(192098)); ({ const Value t284928[] = {add(a2_116791, Value(3.0)), add(b_116792, Value(3.0)), Value((num(W9_116793) - 6.0)), Value(17.0)}; invoke(t284927, NM(46), SITE(192099), t284928, uint32_t(4)); }); });
(void)({ const Value t284929 = get(c2_116789, NM(124), SITE(192100)); ({ const Value t284930[] = {add(a2_116791, Value((num(W9_116793) / 2.0))), add(b_116792, Value(15.0)), Value(function(w21169, "", 1, {c2_116789}, 2))}; invoke(t284929, NM(81), SITE(192101), t284930, uint32_t(3)); }); });
}
}
if ((u_116795 < 1.0)) {
{
(void)({ const Value t284931 = TX(16798); set(get(c2_116789, NM(7), SITE(192102)), NM(27), t284931, SITE(192103)); t284931; });
(void)({ const Value t284932 = get(c2_116789, NM(7), SITE(192104)); ({ const Value t284933[] = {({ Value t284934 = add(a2_116791, Value(6.0)); add(t284934, Value(((num(W9_116793) - 12.0) * u_116795))); }), add(b_116792, Value(22.0)), Value(1.4), Value((num(H7_116794) - 36.0))}; invoke(t284932, NM(46), SITE(192105), t284933, uint32_t(4)); }); });
}
}
return undefined;
}
// still 179491
Value w21435(const Call& c) { Globals& G = *now_; (void)c;      
return G.still11_8385;
}
// function 179912
Value w21472(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117375 = c[0]; 
if (!truthy(get(get(c2_117375, NM(103), SITE(193204)), NM(2472), SITE(193205)))) {
return undefined;
}
{ Box* n3_117376 = box(Value(0.0));
for (bool t286384 = false;; t286384 = true) { if (t286384) { n3_117376 = box(n3_117376->v); (n3_117376->v = Value((num(n3_117376->v) + 1.0)));
 } if (!less(n3_117376->v, Value(3.0), 0)) break;
{
Value u_117377 = ({ const Value t286385[] = {Value(({ double t286386 = (num(get(get(c2_117375, NM(103), SITE(193206)), NM(2472), SITE(193207))) * 1.6); (t286386 - (num(n3_117376->v) * 0.3)); }))}; call(G.clamp49_6151, undefined, t286385, uint32_t(1)); }); double a2_117378 = ({ double t286387 = (num(element(get(get(c2_117375, NM(887), SITE(193208)), NM(688), SITE(193209)), 0.0)) - 0.42); (t286387 - (num(n3_117376->v) * 0.42)); });
if (less(u_117377, Value(0.0), 1)) {
(void)({ const Value t286388 = get(c2_117375, NM(124), SITE(193210)); ({ const Value t286389[] = {({ const Value t286390 = c2_117375; ({ const Value t286391[] = {Value(a2_117378)}; invoke(t286390, NM(481), SITE(193211), t286391, uint32_t(1)); }); }), Value(({ Value t286395 = get(get(c2_117375, NM(806), SITE(193212)), NM(456), SITE(193213)); (num(t286395) - ({ double t286394 = ({ double t286393 = (0.62 + (0.3 * num(u_117377))); (t286393 + (0.012 * std::sin(({ double t286392 = (num(get(c2_117375, NM(174), SITE(193214))) * 2.3); (t286392 + (num(n3_117376->v) * 2.0)); })))); }); (t286394 * num(get(get(c2_117375, NM(806), SITE(193215)), NM(152), SITE(193216)))); })); })), Value(function(w21473, "", 1, {u_117377, Value(reinterpret_cast<uint64_t>(n3_117376), 0)}, 2))}; invoke(t286388, NM(81), SITE(193217), t286389, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// state2 180031
Value w21493(const Call& c) { (void)c;     Value shop2_117448 = c[0]; Value s2_117449 = c[1]; 
return ({ Obj* t286555 = object(2); t286555->put(NM(98), Value(1.0)); copyInto(t286555, (({ Value t286556 = get(get(shop2_117448, NM(780), SITE(193379)), NM(729), SITE(193380)); !equal(t286556, ({ 0.0; undefined; })); }) ? made(SHAPE(1875), {get(get(shop2_117448, NM(780), SITE(193377)), NM(729), SITE(193378))}) : Value(0.0))); Value{t286555}; });
}
// function 180693
Value w21563(const Call& c) { (void)c;   const Value c2_117616 = c.fn->held_()[0];  Value p_117617 = c[0]; 
(void)({ const Value t287094 = p_117617; ({ const Value t287095[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.085), TX(660), Value(1.0), Value(0.012)}; invoke(t287094, NM(61), SITE(193713), t287095, uint32_t(7)); }); });
if (truthy(get(get(c2_117616, NM(103), SITE(193714)), NM(4407), SITE(193715)))) {
{
Value d_117618 = ({ const Value t287096 = get(get(c2_117616, NM(103), SITE(193716)), NM(2458), SITE(193717)); truthy(t287096) ? t287096 : construct(global(NM(745), SITE(193718)), nullptr, uint32_t(0)); });
(void)({ const Value t287097 = p_117617; ({ const Value t287098[] = {glue({({ const Value t287099 = d_117618; invoke(t287099, NM(1389), SITE(193719), nullptr, uint32_t(0)); }), TX(115), ({ const Value t287101 = Value(toStr(({ const Value t287100 = d_117618; invoke(t287100, NM(1390), SITE(193720), nullptr, uint32_t(0)); }))); ({ const Value t287102[] = {Value(2.0), TX(10)}; invoke(t287101, NM(1203), SITE(193721), t287102, uint32_t(2)); }); })}), Value(0.08), Value(0.022), Value(0.05), TX(17077)}; invoke(t287097, NM(174), SITE(193722), t287098, uint32_t(5)); }); });
}
} else {
if ((Jmod(num(get(c2_117616, NM(174), SITE(193723))), 1.2) < 0.7)) {
(void)({ const Value t287103 = p_117617; ({ const Value t287104[] = {TX(17078), Value(0.08), Value(0.022), Value(0.05), TX(17077)}; invoke(t287103, NM(174), SITE(193724), t287104, uint32_t(5)); }); });
}
}
return undefined;
}
// at 180965
Value w21616(const Call& c) { (void)c;   const Value h4_117754 = c.fn->held_()[0]; const Value g_117753 = c.fn->held_()[1];  Value t_117756 = c[0]; 
return made(SHAPE(2950), {({ const Value t287521 = h4_117754; ({ const Value t287522[] = {t_117756}; invoke(t287521, NM(81), SITE(194043), t287522, uint32_t(1)); }); }), listed({({ const Value t287523 = g_117753; ({ const Value t287524[] = {t_117756}; invoke(t287523, NM(81), SITE(194044), t287524, uint32_t(1)); }); })})});
}
// key 181329
Value w21675(const Call& c) { (void)c;      
return TX(17166);
}
// fumes2 181833
Value w21755(const Call& c) { (void)c;     Value x_118116 = c[0]; Value V5_118117 = c[1]; Value G23_118118 = c[2]; Value t_118119 = c[3]; Value a2_118120 = c[4]; Value t288463 = c[5]; if (t288463.undef()) t288463 = Value(0.0); Value dx_118121 = t288463; 
{ double q2_118122 = 0.0;
for (; (q2_118122 < 9.0); (q2_118122 = (q2_118122 + 1.0))) {
{
Value f3_118123 = f379(t_118119, 0.42, q2_118122, Value(9.0), undefined);
(void)({ Value t288473 = ({ const Value t288465 = V5_118117; ({ const Value t288466[] = {Value(({ Value t288468 = ({ Value t288467 = add(Value((num(get(G23_118118, NM(166), SITE(194582))) - 0.1)), dx_118121); add(t288467, Value((0.14 * std::sin((q2_118122 * 5.0))))); }); (num(t288468) - (num(f3_118123) * 0.3)); }))}; invoke(t288465, NM(481), SITE(194583), t288466, uint32_t(1)); }); }); double t288474 = ({ Value t288471 = get(V5_118117, NM(8), SITE(194584)); (num(t288471) - ({ double t288470 = ({ double t288469 = (0.5 + (Jmod(q2_118122, 4.0) * 0.24)); (t288469 + (num(f3_118123) * 0.9)); }); (t288470 * num(get(V5_118117, NM(152), SITE(194585)))); })); }); double t288475 = ({ double t288472 = (0.07 + (num(f3_118123) * 0.3)); (t288472 * num(get(V5_118117, NM(152), SITE(194586)))); }); Value t288476 = (truthy(double(i32(q2_118122) & i32(1.0))) ? listed({Value(214.0), Value(218.0), Value(224.0)}) : listed({Value(176.0), Value(186.0), Value(204.0)})); double t288477 = (num(a2_118120) * (1.0 - num(f3_118123))); f417(x_118116, t288473, Value(t288474), t288475, t288476, Value(t288477), Value(q2_118122)); });
}
} }
return undefined;
}
// wrecked 181908
Value w21758(const Call& c) { Globals& G = *now_; (void)c;     Value d_118130 = c[0]; Value G23_118131 = c[1]; 
return (equal(get(d_118130, NM(152), SITE(194591)), TX(4686)) ? made(SHAPE(1128), {Value(1.0)}) : ({ const Value t288488[] = {d_118130}; call(G.lying4_6247, undefined, t288488, uint32_t(1)); }));
}
// paint 182703
Value w21794(const Call& c) { (void)c;     Value c2_118237 = c[0]; 
return f6532(c2_118237);
}
// on10 183016
Value w21801(const Call& c) { (void)c;     Value t_118248 = c[0]; Value a2_118249 = c[1]; Value b_118250 = c[2]; 
return Value((less(t_118248, a2_118249, 3) && less(t_118248, b_118250, 0)));
}
// function 183396
Value w21918(const Call& c) { (void)c;     Value c2_118563 = c[0]; 
return Value(!looseEqual(get(c2_118563, NM(2413), SITE(195320)), null));
}
// hush 183687
Value w21956(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_118658 = c[0]; 
Value q2_118659 = ({ const Value t289694 = get(self, NM(220), SITE(195583)); ({ const Value t289695[] = {who3_118658}; invoke(t289694, NM(75), SITE(195584), t289695, uint32_t(1)); }); });
if (!truthy(q2_118659)) {
return undefined;
}
(void)({ const Value t289696 = get(self, NM(220), SITE(195585)); ({ const Value t289697[] = {who3_118658}; invoke(t289696, NM(115), SITE(195586), t289697, uint32_t(1)); }); });
{ try {
Value t_118660 = get(get(self, NM(2220), SITE(195587)), NM(4043), SITE(195588));
(void)({ const Value t289699 = get(get(q2_118659, NM(296), SITE(195589)), NM(881), SITE(195590)); ({ const Value t289700[] = {Value(0.0), t_118660, Value(0.02)}; invoke(t289699, NM(4045), SITE(195591), t289700, uint32_t(3)); }); });
(void)({ const Value t289701 = get(q2_118659, NM(103), SITE(195592)); ({ const Value t289702[] = {add(t_118660, Value(0.12))}; invoke(t289701, NM(1159), SITE(195593), t289702, uint32_t(1)); }); });
}
 catch (Thrown& t289698) { (void)t289698; 
} }
return undefined;
}
// readable 184136
Value w22007(const Call& c) { (void)c;     Value x_118799 = c[0]; 
Value f3_118800 = get(x_118799, NM(33), SITE(196032));
(void)({ const Value t290174 = Value(function(w22008, "", 4, {x_118799, f3_118800}, 2)); set(x_118799, NM(33), t290174, SITE(196033)); t290174; });
return Value(function(w22009, "", 0, {x_118799}, 2));
}
// step 184269
Value w22026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_118842 = c[0]; 
if (truthy(({ const bool t290383 = !truthy(get(self, NM(647), SITE(196261))); t290383 ? Value(t290383) : ({ const Value t290382 = get(self, NM(647), SITE(196262)); !truthy(t290382) ? t290382 : Value(!truthy(get(self, NM(142), SITE(196263)))); }); }))) {
return undefined;
}
(void)(dt_118842 = Value(Jmin(0.1, num(dt_118842))));
(void)({ const Value t290384 = self; const Value t290386 = get(t290384, NM(174), SITE(196264)); const Value t290387 = add(t290386, dt_118842); set(t290384, NM(174), t290387, SITE(196265)); t290387; });
Value c2_118843 = get(self, NM(1464), SITE(196266)); Value g_118844 = (truthy(({ Value t290403; t290403 = ({ const Value t290404 = get(self, NM(563), SITE(196280)); if (t290404.none()) goto L290402; get(t290404, NM(545), SITE(196281)); }); L290402: t290403; })) ? ({ const Value t290388 = self; ({ const Value t290389[] = {get(self, NM(545), SITE(196267))}; invoke(t290388, NM(386), SITE(196268), t290389, uint32_t(1)); }); }) : ({ const Value t290401 = ({ const Value t290398 = get(self, NM(428), SITE(196269)); truthy(t290398) ? t290398 : (truthy(({ const Value t290397 = ({ Value t290395; t290395 = ({ const Value t290396 = get(self, NM(2356), SITE(196275)); if (t290396.none()) goto L290394; get(t290396, NM(545), SITE(196276)); }); L290394: t290395; }); !truthy(t290397) ? t290397 : Value(equal(get(self, NM(2584), SITE(196277)), Value(2.0))); })) ? ({ const Value t290390 = self; ({ const Value t290391[] = {({ const Value t290392 = get(self, NM(2356), SITE(196270)); ({ const Value t290393[] = {get(get(self, NM(2356), SITE(196271)), NM(174), SITE(196272))}; invoke(t290392, NM(545), SITE(196273), t290393, uint32_t(1)); }); })}; invoke(t290390, NM(386), SITE(196274), t290391, uint32_t(1)); }); }) : null); }); truthy(t290401) ? t290401 : made(SHAPE(3016), {Value(1.0), Value(({ const double t290399 = (num(get(c2_118843, NM(4), SITE(196278))) / 2.0); truthy(t290399) ? t290399 : 0.0; })), Value(({ const double t290400 = (num(get(c2_118843, NM(140), SITE(196279))) / 2.0); truthy(t290400) ? t290400 : 0.0; }))}); })); double u_118845 = (1.0 - std::exp(((-num(dt_118842)) * 7.0)));
(void)({ const Value t290405 = c2_118843; const Value t290407 = get(t290405, NM(522), SITE(196282)); const Value t290408 = add(t290407, Value((({ Value t290409 = get(g_118844, NM(522), SITE(196283)); (num(t290409) - num(get(c2_118843, NM(522), SITE(196284)))); }) * u_118845))); set(t290405, NM(522), t290408, SITE(196285)); t290408; });
(void)({ const Value t290410 = c2_118843; const Value t290412 = get(t290410, NM(7), SITE(196286)); const Value t290413 = add(t290412, Value((({ Value t290414 = get(g_118844, NM(7), SITE(196287)); (num(t290414) - num(get(c2_118843, NM(7), SITE(196288)))); }) * u_118845))); set(t290410, NM(7), t290413, SITE(196289)); t290413; });
(void)({ const Value t290415 = c2_118843; const Value t290417 = get(t290415, NM(8), SITE(196290)); const Value t290418 = add(t290417, Value((({ Value t290419 = get(g_118844, NM(8), SITE(196291)); (num(t290419) - num(get(c2_118843, NM(8), SITE(196292)))); }) * u_118845))); set(t290415, NM(8), t290418, SITE(196293)); t290418; });
if ((std::fabs(({ Value t290420 = get(c2_118843, NM(522), SITE(196294)); (num(t290420) - num(get(g_118844, NM(522), SITE(196295)))); })) < 0.004)) {
(void)({ const Value t290421 = global(NM(50), SITE(196296)); ({ const Value t290422[] = {c2_118843, made(SHAPE(3022), {get(g_118844, NM(522), SITE(196297)), get(g_118844, NM(7), SITE(196298)), get(g_118844, NM(8), SITE(196299)), Value(true)})}; invoke(t290421, NM(55), SITE(196300), t290422, uint32_t(2)); }); });
} else {
(void)({ const bool t290423 = false; set(c2_118843, NM(757), Value(t290423), SITE(196301)); t290423; });
}
if (truthy(({ const Value t290428 = get(self, NM(428), SITE(196302)); !truthy(t290428) ? t290428 : Value((({ const Value t290424 = get(self, NM(428), SITE(196303)); const Value t290426 = get(t290424, NM(103), SITE(196304)); const double t290427 = (num(t290426) - num(dt_118842)); set(t290424, NM(103), Value(t290427), SITE(196305)); t290427; }) < 0.0)); }))) {
(void)({ const Value t290429 = self; invoke(t290429, NM(158), SITE(196306), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t290435 = get(self, NM(2253), SITE(196307)); !truthy(t290435) ? t290435 : Value(({ Value t290434 = ({ const Value t290430 = get(self, NM(2253), SITE(196308)); const Value t290432 = get(t290430, NM(174), SITE(196309)); const Value t290433 = add(t290432, dt_118842); set(t290430, NM(174), t290433, SITE(196310)); t290433; }); less(t290434, get(get(self, NM(2253), SITE(196311)), NM(103), SITE(196312)), 1); })); }))) {
(void)({ const Value t290436 = null; set(self, NM(2253), t290436, SITE(196313)); t290436; });
}
Value fire4_118846 = Value(function(w22027, "fire4", 3, {self}, 2)); Value r4_118847 = get(self, NM(563), SITE(196314));
(void)({ const Value t290437 = self; ({ const Value t290438[] = {dt_118842}; invoke(t290437, NM(2198), SITE(196315), t290438, uint32_t(1)); }); });
if (truthy(r4_118847)) {
{
Value a2_118854 = get(r4_118847, NM(125), SITE(196316));
(void)({ const Value t290439 = r4_118847; const Value t290441 = get(t290439, NM(125), SITE(196317)); const Value t290442 = add(t290441, dt_118842); set(t290439, NM(125), t290442, SITE(196318)); t290442; });
if (truthy(({ const Value t290447 = ({ Value t290444; t290444 = ({ const Value t290445 = get(r4_118847, NM(2427), SITE(196319)); if (t290445.none()) goto L290443; ({ const Value t290446[] = {Value(function(w22028, "", 1, {a2_118854, r4_118847}, 2))}; invoke(t290445, NM(73), SITE(196320), t290446, uint32_t(1)); }); }); L290443: t290444; }); !truthy(t290447) ? t290447 : get(self, NM(142), SITE(196321)); }))) {
(void)({ const Value t290448 = global(NM(50), SITE(196322)); ({ const Value t290449[] = {c2_118843, ({ const Value t290450 = self; ({ const Value t290451[] = {get(self, NM(545), SITE(196323))}; invoke(t290450, NM(386), SITE(196324), t290451, uint32_t(1)); }); }), made(SHAPE(367), {Value(true)})}; invoke(t290448, NM(55), SITE(196325), t290449, uint32_t(3)); }); });
}
(void)({ const Value t290452[] = {r4_118847, (equal(a2_118854, get(r4_118847, NM(123), SITE(196326))) ? Value((num(a2_118854) - 0.01)) : a2_118854), get(r4_118847, NM(125), SITE(196327))}; call(fire4_118846, undefined, t290452, uint32_t(3)); });
if (truthy(({ const Value t290455 = ({ const Value t290453 = get(r4_118847, NM(1148), SITE(196328)); !truthy(t290453) ? t290453 : Value(less(a2_118854, Value((num(element(get(r4_118847, NM(1148), SITE(196329)), 0.0)) - 0.6)), 0)); }); !truthy(t290455) ? t290455 : Value(({ Value t290454 = get(r4_118847, NM(125), SITE(196330)); less(t290454, Value((num(element(get(r4_118847, NM(1148), SITE(196331)), 0.0)) - 0.6)), 3); })); }))) {
(void)({ Value t290457; t290457 = ({ const Value t290458 = get(r4_118847, NM(171), SITE(196332)); const Value t290459 = get(t290458, NM(2001), SITE(196333)); if (t290459.none()) goto L290456; ({ const Value t290460[] = {Value(true)}; call(t290459, t290458, t290460, uint32_t(1)); }); }); L290456: t290457; });
}
if (({ Value t290461 = get(r4_118847, NM(125), SITE(196334)); less(t290461, get(r4_118847, NM(428), SITE(196335)), 3); })) {
(void)({ const Value t290462 = self; invoke(t290462, NM(225), SITE(196336), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (truthy(get(self, NM(2356), SITE(196337)))) {
{
Value s3_118856 = get(self, NM(2356), SITE(196338)); Value a2_118857 = get(s3_118856, NM(174), SITE(196339));
(void)({ const Value t290463 = s3_118856; const Value t290465 = get(t290463, NM(174), SITE(196340)); const Value t290466 = add(t290465, dt_118842); set(t290463, NM(174), t290466, SITE(196341)); t290466; });
(void)({ const Value t290467[] = {s3_118856, a2_118857, get(s3_118856, NM(174), SITE(196342))}; call(fire4_118846, undefined, t290467, uint32_t(3)); });
if (({ Value t290468 = get(s3_118856, NM(174), SITE(196343)); less(t290468, get(s3_118856, NM(85), SITE(196344)), 3); })) {
{
(void)({ const Value t290469 = null; set(self, NM(2356), t290469, SITE(196345)); t290469; });
(void)({ const Value t290470 = get(self, NM(174), SITE(196346)); set(self, NM(4008), t290470, SITE(196347)); t290470; });
}
}
return undefined;
}
}
Value n3_118848 = ({ Value t290472; t290472 = ({ const Value t290473 = get(self, NM(3393), SITE(196348)); if (t290473.none()) goto L290471; element(t290473, 0.0); }); L290471: t290472; });
if (truthy(({ const Value t290479 = ({ const Value t290478 = ({ const Value t290477 = n3_118848; !truthy(t290477) ? t290477 : Value(({ double t290476 = ({ Value t290475 = get(self, NM(174), SITE(196349)); (num(t290475) - num(({ const Value t290474 = get(self, NM(2349), SITE(196350)); truthy(t290474) ? t290474 : Value(0.0); }))); }); less(Value(t290476), get(n3_118848, NM(81), SITE(196351)), 1); })); }); !truthy(t290478) ? t290478 : Value(!truthy(get(self, NM(428), SITE(196352)))); }); !truthy(t290479) ? t290479 : Value(!truthy(get(self, NM(2253), SITE(196353)))); }))) {
{
(void)({ const Value t290480 = get(self, NM(3393), SITE(196354)); invoke(t290480, NM(224), SITE(196355), nullptr, uint32_t(0)); });
(void)({ const Value t290484 = ({ Obj* t290481 = object(2); copyInto(t290481, ({ const Value t290482[] = {get(n3_118848, NM(80), SITE(196356)), ({ const Value t290483 = self; invoke(t290483, NM(2220), SITE(196357), nullptr, uint32_t(0)); })}; call(G.story2_6320, undefined, t290482, uint32_t(2)); })); t290481->put(NM(174), Value(0.0)); Value{t290481}; }); set(self, NM(2356), t290484, SITE(196358)); t290484; });
if (truthy(get(get(self, NM(2356), SITE(196359)), NM(1131), SITE(196360)))) {
{
(void)({ Value t290487 = get(self, NM(2855), SITE(196363)); ({ const Value t290486 = add(({ const Value t290485 = get(get(self, NM(2855), SITE(196361)), NM(4430), SITE(196362)); truthy(t290485) ? t290485 : Value(0.0); }), Value(1.0)); set(t290487, NM(4430), t290486, SITE(196364)); t290486; }); });
({ const Value t290488 = get(self, NM(337), SITE(196365)); const Value t290490 = get(t290488, NM(1983), SITE(196366)); const double t290491 = (num(t290490) + 1.0); set(t290488, NM(1983), Value(t290491), SITE(196367)); t290491; });
(void)({ const Value t290492 = null; set(get(self, NM(4281), SITE(196368)), NM(424), t290492, SITE(196369)); t290492; });
(void)({ const Value t290493 = self; invoke(t290493, NM(35), SITE(196370), nullptr, uint32_t(0)); });
}
}
}
}
Value s2_118849 = get(self, NM(76), SITE(196371));
if (truthy(({ const Value t290496 = ({ const Value t290495 = ({ const Value t290494 = s2_118849; !truthy(t290494) ? t290494 : Value(equal(get(self, NM(647), SITE(196372)), TX(3159))); }); !truthy(t290495) ? t290495 : Value(!truthy(get(self, NM(2356), SITE(196373)))); }); !truthy(t290496) ? t290496 : Value(!truthy(get(self, NM(428), SITE(196374)))); }))) {
{
Value on14_118858 = ({ const Value t290497[] = {get(self, NM(174), SITE(196375)), s2_118849}; call(G.pumping_6037, undefined, t290497, uint32_t(2)); });
if (truthy(({ const Value t290499 = ({ const Value t290498 = on14_118858; !truthy(t290498) ? t290498 : Value(!truthy(get(self, NM(1102), SITE(196376)))); }); !truthy(t290499) ? t290499 : Value(!truthy(get(self, NM(4429), SITE(196377)))); }))) {
{
(void)({ const Value t290500 = get(self, NM(174), SITE(196378)); set(self, NM(2268), t290500, SITE(196379)); t290500; });
(void)({ const double t290501 = 1.0; set(self, NM(4429), Value(t290501), SITE(196380)); t290501; });
if (!truthy(get(self, NM(2253), SITE(196381)))) {
{
Value l_118859 = ({ Value t290504 = ({ const Value t290503 = get(self, NM(2855), SITE(196384)); Value t290502 = get(t290503, NM(2253), SITE(196382)); if (!truthy(t290502)) { t290502 = Value(object()); set(t290503, NM(2253), t290502, SITE(196383)); } t290502; }); f6655(t290504, TX(3159), TX(1407), get(get(self, NM(296), SITE(196385)), NM(126), SITE(196386)), undefined); });
if (truthy(l_118859)) {
(void)({ const Value t290505 = self; ({ const Value t290506[] = {TX(3159), l_118859, Value(0.9)}; invoke(t290505, NM(4397), SITE(196387), t290506, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t290507 = on14_118858; set(self, NM(1102), t290507, SITE(196388)); t290507; });
}
}
return undefined;
}
// function 184544
Value w22073(const Call& c) { (void)c;   const Value P15_118952 = c.fn->held_()[0];  Value p2_118993 = c[0]; 
return f6090(p2_118993, P15_118952, undefined);
}
// person 184683
Value w22094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_119066 = c[0]; Value m3_119067 = c[1]; Value s2_119068 = c[2]; 
Value V5_119069 = get(self, NM(806), SITE(197148)); double y_119070 = ({ double t291271 = ({ Value t291269 = get(V5_119069, NM(8), SITE(197149)); (num(t291269) - ({ Value t291268 = ({ const Value t291267 = get(m3_119067, NM(8), SITE(197150)); truthy(t291267) ? t291267 : Value(0.0); }); (num(t291268) * num(get(V5_119069, NM(152), SITE(197151)))); })); }); (t291271 - (truthy(get(m3_119067, NM(522), SITE(197154))) ? ({ double t291270 = (equal(get(self, NM(647), SITE(197152)), TX(3161)) ? 0.13 : 0.2); (t291270 * num(get(V5_119069, NM(152), SITE(197153)))); }) : 0.0)); }); Value a2_119071 = ({ const Value t291272 = V5_119069; ({ const Value t291273[] = {get(m3_119067, NM(7), SITE(197155))}; invoke(t291272, NM(481), SITE(197156), t291273, uint32_t(1)); }); }); Value L5_119072 = ({ const Value t291276 = ({ Value t291275 = G.LOOKS6_6311; element(t291275, ({ const Value t291274 = get(m3_119067, NM(256), SITE(197157)); truthy(t291274) ? t291274 : get(m3_119067, NM(425), SITE(197158)); })); }); truthy(t291276) ? t291276 : get(G.LOOKS6_6311, NM(1128), SITE(197159)); });
(void)({ double t291277 = (0.3 * num(get(V5_119069, NM(152), SITE(197160)))); double t291278 = Jmax(2.0, (0.055 * num(get(V5_119069, NM(152), SITE(197161))))); f2046(x_119066, a2_119071, Value(y_119070), Value(t291277), Value(t291278), listed({Value(6.0), Value(8.0), Value(10.0)}), Value(0.5)); });
Value o_119073 = ({ Obj* t291279 = object(4); copyInto(t291279, L5_119072); copyInto(t291279, m3_119067); t291279->put(NM(152), ({ const Value t291280 = get(L5_119072, NM(152), SITE(197162)); truthy(t291280) ? t291280 : Value(1.0); })); t291279->put(NM(507), get(self, NM(174), SITE(197163))); Value{t291279}; });
if (truthy(({ const bool t291283 = ({ Value t291281 = get(o_119073, NM(784), SITE(197164)); !equal(t291281, ({ 0.0; undefined; })); }); !t291283 ? Value(t291283) : ({ const Value t291282 = get(o_119073, NM(84), SITE(197165)); truthy(t291282) ? t291282 : get(o_119073, NM(887), SITE(197166)); }); }))) {
(void)({ const double t291284 = 1.0; set(o_119073, NM(400), Value(t291284), SITE(197167)); t291284; });
}
(void)eraseName(o_119073, NM(7));
(void)eraseName(o_119073, NM(8));
(void)f951(x_119066, a2_119071, Value(y_119070), get(V5_119069, NM(152), SITE(197168)), o_119073);
if (truthy(({ const Value t291290 = ({ const Value t291288 = ({ Value t291286; t291286 = ({ const Value t291287 = get(self, NM(2356), SITE(197169)); if (t291287.none()) goto L291285; get(t291287, NM(2184), SITE(197170)); }); L291285: t291286; }); !truthy(t291288) ? t291288 : Value(equal(get(m3_119067, NM(84), SITE(197171)), TX(178))); }); !truthy(t291290) ? t291290 : Value((({ Value t291289 = get(V5_119069, NM(152), SITE(197172)); (num(t291289) * num(get(G.Pen2_2427, NM(522), SITE(197173)))); }) > 30.0)); }))) {
{
Value d_119074 = ({ const Value t291291 = get(m3_119067, NM(370), SITE(197174)); truthy(t291291) ? t291291 : Value(1.0); });
(void)({ const Value t291293 = ({ const Value t291292[] = {x_119066, get(V5_119069, NM(152), SITE(197175))}; construct(G.Pen2_2427, t291292, uint32_t(2)); }); ({ const Value t291294[] = {add(a2_119071, Value(({ double t291295 = (num(d_119074) * 0.33); (t291295 * num(get(V5_119069, NM(152), SITE(197176)))); }))), Value((y_119070 - ({ double t291297 = (({ Value t291296 = get(m3_119067, NM(784), SITE(197177)); equal(t291296, ({ 0.0; undefined; })); }) ? 1.18 : 1.2); (t291297 * num(get(V5_119069, NM(152), SITE(197178)))); }))), Value(function(w22095, "", 1, {self}, 2))}; invoke(t291293, NM(81), SITE(197179), t291294, uint32_t(3)); }); });
}
}
return undefined;
}
// function 184853
Value w22140(const Call& c) { (void)c;   const Value c3_119179 = c.fn->held_()[0];  Value q2_119180 = c[0]; 
return Value(({ Value t291615 = get(q2_119180, NM(80), SITE(197489)); equal(t291615, get(c3_119179, NM(80), SITE(197490))); }));
}
// function 185455
Value w22232(const Call& c) { Globals& G = *now_; (void)c;   const Value play_119419 = c.fn->held_()[0]; const Value d_119418 = c.fn->held_()[1];  Value c2_119420 = c[0]; 
Value a2_119421 = ({ const Value t292091[] = {c2_119420, d_119418}; call(play_119419, undefined, t292091, uint32_t(2)); }); Value b_119422 = ({ const Value t292092[] = {get(d_119418, NM(532), SITE(197873))}; call(G.bodyOf_127, undefined, t292092, uint32_t(1)); }); Value q2_119423 = ({ const Value t292093[] = {b_119422, get(({ const Value t292094[] = {get(d_119418, NM(532), SITE(197874)), get(d_119418, NM(1232), SITE(197875))}; call(G.paintOf_378, undefined, t292094, uint32_t(2)); }), NM(186), SITE(197876))}; call(G.dress_726, undefined, t292093, uint32_t(2)); }); Value own9_119424 = ({ Obj* t292095 = object(5); t292095->put(NM(588), get(q2_119423, NM(204), SITE(197877))); t292095->put(NM(258), get(q2_119423, NM(204), SITE(197878))); t292095->put(NM(273), TX(376)); copyInto(t292095, (truthy(get(q2_119423, NM(49), SITE(197880))) ? made(SHAPE(2268), {get(q2_119423, NM(49), SITE(197879))}) : Value(0.0))); t292095->put(NM(160), ({ const Value t292096 = get(q2_119423, NM(297), SITE(197881)); truthy(t292096) ? t292096 : (truthy(get(element(G.ART2_708, b_119422), NM(137), SITE(197882))) ? TX(314) : TX(438)); })); Value{t292095}; }); Value was_119425 = get(a2_119421, NM(81), SITE(197883));
return ({ Obj* t292097 = object(2); copyInto(t292097, a2_119421); t292097->put(NM(81), Value(function(w22233, "at", 1, {was_119425, own9_119424}, 2))); Value{t292097}; });
}
// now 185587
Value w22254(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return get(self, NM(219), SITE(198016));
}
// function 185717
Value w22284(const Call& c) { (void)c;   const Value r4_119525 = c.fn->held_()[0]; const Value col_119526 = c.fn->held_()[1]; const Value al_119527 = c.fn->held_()[2]; const Value n3_119528 = c.fn->held_()[3];  Value x_119529 = c[0]; Value k_119530 = c[1]; 
return f417(x_119529, Value(0.0), Value(0.0), (num(r4_119525) * num(k_119530)), col_119526, al_119527, n3_119528);
}
// constructor 186470
Value w22387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_119998 = c[0]; Value take3_119999 = c[1]; 
(void)({ const Value t293543 = app_119998; set(self, NM(3871), t293543, SITE(198766)); t293543; });
(void)({ const Value t293544 = take3_119999; set(self, NM(304), t293544, SITE(198767)); t293544; });
(void)({ const double t293545 = 40.0; set(self, NM(807), Value(t293545), SITE(198768)); t293545; });
(void)({ const Value t293546 = null; set(self, NM(220), t293546, SITE(198769)); t293546; });
(void)({ const double t293547 = 0.0; set(self, NM(174), Value(t293547), SITE(198770)); t293547; });
(void)({ const Value t293548 = null; set(self, NM(1294), t293548, SITE(198771)); t293548; });
(void)({ const Value t293549 = Value(object()); set(self, NM(4011), t293549, SITE(198772)); t293549; });
(void)({ const Value t293550 = made(SHAPE(3066), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1464), t293550, SITE(198773)); t293550; });
(void)({ const Value t293551 = made(SHAPE(3067), {TX(17590), null, Value(1.0)}); set(self, NM(446), t293551, SITE(198774)); t293551; });
Value b_120000 = ({ const Value t293554 = ({ const Value t293552 = global(NM(5), SITE(198775)); ({ const Value t293553[] = {TX(17402)}; invoke(t293552, NM(41), SITE(198776), t293553, uint32_t(1)); }); }); set(self, NM(488), t293554, SITE(198777)); t293554; });
(void)({ const Value t293555 = TX(17591); set(b_120000, NM(2566), t293555, SITE(198778)); t293555; });
(void)({ const Value t293556 = b_120000; ({ const Value t293557[] = {TX(64), TX(17592)}; invoke(t293556, NM(106), SITE(198779), t293557, uint32_t(2)); }); });
(void)({ const Value t293558 = TX(17593); set(b_120000, NM(108), t293558, SITE(198780)); t293558; });
(void)({ const Value t293561 = ({ const Value t293559 = b_120000; ({ const Value t293560[] = {TX(19)}; invoke(t293559, NM(2586), SITE(198781), t293560, uint32_t(1)); }); }); set(self, NM(186), t293561, SITE(198782)); t293561; });
(void)({ const Value t293564 = ({ const Value t293562 = get(self, NM(186), SITE(198783)); ({ const Value t293563[] = {TX(20), made(SHAPE(2774), {Value(true)})}; invoke(t293562, NM(43), SITE(198784), t293563, uint32_t(2)); }); }); set(self, NM(7), t293564, SITE(198785)); t293564; });
(void)({ const Value t293567 = ({ const Value t293565 = b_120000; ({ const Value t293566[] = {TX(3005)}; invoke(t293565, NM(2586), SITE(198786), t293566, uint32_t(1)); }); }); set(self, NM(2323), t293567, SITE(198787)); t293567; });
(void)({ const Value t293568 = Value(object()); set(self, NM(4446), t293568, SITE(198788)); t293568; });
for (Walk t293569(listed({TX(3346), TX(3344), TX(3345)})); t293569.next();) { Value id_120001 = t293569.now();
{
Value q2_120002 = ({ Value t293573 = get(self, NM(4446), SITE(198791)); ({ const Value t293572 = ({ const Value t293570 = global(NM(5), SITE(198789)); ({ const Value t293571[] = {TX(14143)}; invoke(t293570, NM(41), SITE(198790), t293571, uint32_t(1)); }); }); put(t293573, id_120001, t293572); t293572; }); });
(void)({ const Value t293574 = TX(14143); set(q2_120002, NM(199), t293574, SITE(198792)); t293574; });
(void)({ const Value t293575 = id_120001; set(get(q2_120002, NM(105), SITE(198793)), NM(1293), t293575, SITE(198794)); t293575; });
(void)({ const Value t293576 = q2_120002; ({ const Value t293577[] = {TX(5170), TX(17594)}; invoke(t293576, NM(106), SITE(198795), t293577, uint32_t(2)); }); });
(void)({ const Value t293578 = b_120000; ({ const Value t293579[] = {q2_120002}; invoke(t293578, NM(2565), SITE(198796), t293579, uint32_t(1)); }); });
}
}
(void)({ const Value t293582 = ({ const Value t293580 = global(NM(5), SITE(198797)); ({ const Value t293581[] = {TX(2593)}; invoke(t293580, NM(41), SITE(198798), t293581, uint32_t(1)); }); }); set(self, NM(2338), t293582, SITE(198799)); t293582; });
(void)({ const Value t293583 = get(self, NM(2338), SITE(198800)); ({ const Value t293584[] = {TX(17595), TX(17596)}; invoke(t293583, NM(106), SITE(198801), t293584, uint32_t(2)); }); });
(void)({ const Value t293585 = b_120000; ({ const Value t293586[] = {get(self, NM(2338), SITE(198802))}; invoke(t293585, NM(2565), SITE(198803), t293586, uint32_t(1)); }); });
(void)({ const Value t293587 = b_120000; ({ const Value t293588[] = {TX(4714), Value(function(w22388, "", 1, {self}, 2))}; invoke(t293587, NM(2572), SITE(198804), t293588, uint32_t(2)); }); });
(void)({ Value t293590; t293590 = ({ const Value t293592 = ({ const Value t293591 = get(global(NM(421), SITE(198805)), NM(5), SITE(198806)); if (t293591.none()) goto L293589; get(t293591, NM(4447), SITE(198807)); }); if (t293592.none()) goto L293589; const Value t293593 = get(t293592, NM(2572), SITE(198808)); if (t293593.none()) goto L293589; ({ const Value t293594[] = {TX(17325), Value(function(w22389, "", 0, {self}, 2))}; call(t293593, t293592, t293594, uint32_t(2)); }); }); L293589: t293590; });
return self;
}
// function 186498
Value w22388(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_120003 = c[0]; 
(void)({ const Value t293595 = e_120003; invoke(t293595, NM(3912), SITE(198809), nullptr, uint32_t(0)); });
Value q2_120004 = ({ const Value t293596 = get(e_120003, NM(3890), SITE(198810)); ({ const Value t293597[] = {TX(14143)}; invoke(t293596, NM(2614), SITE(198811), t293597, uint32_t(1)); }); });
if (truthy(q2_120004)) {
(void)({ const Value t293598 = self; ({ const Value t293599[] = {get(get(q2_120004, NM(105), SITE(198812)), NM(1293), SITE(198813))}; invoke(t293598, NM(4290), SITE(198814), t293599, uint32_t(1)); }); });
} else {
(void)({ const Value t293600 = self; invoke(t293600, NM(1764), SITE(198815), nullptr, uint32_t(0)); });
}
return undefined;
}
// n0 187250
Value f22462(double s2_120410) { Globals& G = *now_; 
return (truthy(s2_120410) ? add(element(G.LOTTIME_6472, (s2_120410 - 1.0)), Value(0.04)) : Value(0.55));
}
// function 187485
Value w22509(const Call& c) { (void)c;     Value a2_120541 = c[0]; Value b_120542 = c[1]; 
return Value(({ Value t294995 = element(a2_120541, 0.0); (num(t294995) - num(element(b_120542, 0.0))); }));
}
// pack 187746
Value w22542(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120658 = c[0]; Value a2_120659 = c[1]; Value b_120660 = c[2]; Value n3_120661 = c[3]; Value held6_120662 = c[4]; 
(void)({ const Value t295387 = p_120658; ({ const Value t295388[] = {Value((num(a2_120659) - 0.078)), b_120660, Value(0.156), Value(0.021), ({ const Value t295389 = p_120658; ({ const Value t295390[] = {Value(0.0), b_120660, Value(0.0), add(b_120660, Value(0.021)), listed({Value(0.0), TX(17768)}), listed({Value(1.0), TX(17769)})}; invoke(t295389, NM(127), SITE(200364), t295390, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0016)}; invoke(t295387, NM(61), SITE(200365), t295388, uint32_t(8)); }); });
{ double i_120663 = 1.0;
for (; (i_120663 < 5.0); (i_120663 = (i_120663 + 1.0))) {
(void)({ const Value t295392 = p_120658; ({ const Value t295393[] = {listed({listed({Value((num(a2_120659) - 0.075)), add(b_120660, Value((i_120663 * 0.0042)))}), listed({add(a2_120659, Value(0.075)), add(b_120660, Value((i_120663 * 0.0042)))})}), TX(17770), Value(0.0008)}; invoke(t295392, NM(117), SITE(200366), t295393, uint32_t(3)); }); });
} }
(void)({ const Value t295394 = p_120658; ({ const Value t295395[] = {Value(({ double t295397 = (num(a2_120659) - 0.012); (t295397 + (truthy(held6_120662) ? 0.0 : ((num(({ const Value t295396[] = {Value(9.0), n3_120661}; call(G.hash_268, undefined, t295396, uint32_t(2)); })) - 0.5) * 0.03))); })), Value((num(b_120660) - 0.001)), Value(0.02), Value(0.023), TX(17771), TX(17772), Value(0.002), Value(0.001)}; invoke(t295394, NM(61), SITE(200367), t295395, uint32_t(8)); }); });
return undefined;
}
// function 187929
Value w22566(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value a2_120732 = c.fn->held_()[0]; const double f3_120736 = num(c.fn->held_()[1]); const double g_120737 = num(c.fn->held_()[2]); const Value y02_120733 = c.fn->held_()[3]; const Value w_120734 = c.fn->held_()[4]; const Value h4_120735 = c.fn->held_()[5];  Value p2_120739 = c[0]; 
(void)({ const Value t295609 = p2_120739; ({ const Value t295610[] = {Value((((num(a2_120732) - f3_120736) - g_120737) + 0.006)), Value((((num(y02_120733) - f3_120736) - g_120737) - 0.008)), add(w_120734, Value((2.0 * (f3_120736 + g_120737)))), add(h4_120735, Value((2.0 * (f3_120736 + g_120737)))), TX(17795), Value(0.0)}; invoke(t295609, NM(61), SITE(200527), t295610, uint32_t(6)); }); });
(void)({ const Value t295611 = p2_120739; ({ const Value t295612[] = {Value(((num(a2_120732) - f3_120736) - g_120737)), Value((num(y02_120733) - f3_120736)), add(w_120734, Value((2.0 * (f3_120736 + g_120737)))), add(add(h4_120735, Value((2.0 * f3_120736))), Value(g_120737)), TX(17614), G.INK20_6527, Value(0.0), Value(0.002)}; invoke(t295611, NM(61), SITE(200528), t295612, uint32_t(8)); }); });
(void)({ const Value t295613 = p2_120739; ({ const Value t295614[] = {Value((num(a2_120732) - g_120737)), Value((num(y02_120733) - g_120737)), add(w_120734, Value((2.0 * g_120737))), add(h4_120735, Value((2.0 * g_120737))), TX(17615), G.INK20_6527, Value(0.0), Value(0.002)}; invoke(t295613, NM(61), SITE(200529), t295614, uint32_t(8)); }); });
(void)({ const Value t295615 = p2_120739; ({ const Value t295616[] = {Value((num(a2_120732) - g_120737)), add(add(y02_120733, h4_120735), Value((g_120737 * 0.6))), add(w_120734, Value((2.0 * g_120737))), Value((g_120737 * 0.4)), TX(17618), Value(0.0)}; invoke(t295615, NM(61), SITE(200530), t295616, uint32_t(6)); }); });
(void)({ const Value t295617 = p2_120739; ({ const Value t295618[] = {add(add(a2_120732, w_120734), Value((g_120737 * 0.25))), add(y02_120733, Value((num(h4_120735) * 0.46))), Value((g_120737 * 0.5)), Value(0.03), TX(17553), G.INK20_6527, Value(0.0), Value(0.0014)}; invoke(t295617, NM(61), SITE(200531), t295618, uint32_t(8)); }); });
(void)({ const Value t295619 = p2_120739; ({ const Value t295620[] = {add(add(a2_120732, w_120734), Value((g_120737 * 0.3))), Value((num(add(y02_120733, Value((num(h4_120735) * 0.46)))) - 0.045)), Value((g_120737 * 0.36)), Value(0.055), TX(432), G.INK20_6527, Value(0.003), Value(0.0014)}; invoke(t295619, NM(61), SITE(200532), t295620, uint32_t(8)); }); });
(void)({ const Value t295621 = p2_120739; ({ const Value t295622[] = {Value((-0.01)), Value((-0.03)), Value(1.02), Value(0.03), TX(17758), Value(0.0)}; invoke(t295621, NM(61), SITE(200533), t295622, uint32_t(6)); }); });
(void)({ const Value t295623 = self; ({ const Value t295624[] = {p2_120739}; invoke(t295623, NM(1868), SITE(200534), t295624, uint32_t(1)); }); });
(void)({ const Value t295625 = self; ({ const Value t295626[] = {p2_120739}; invoke(t295625, NM(4461), SITE(200535), t295626, uint32_t(1)); }); });
(void)({ const Value t295627 = p2_120739; ({ const Value t295628[] = {element(G.NAIL_6536, 0.0), element(G.NAIL_6536, 1.0), Value(0.005), TX(12100), G.INK20_6527, Value(0.0014)}; invoke(t295627, NM(171), SITE(200536), t295628, uint32_t(6)); }); });
(void)({ const Value t295629 = p2_120739; ({ const Value t295630[] = {Value((((num(a2_120732) - f3_120736) - g_120737) - 0.012)), Value((((num(y02_120733) - f3_120736) - g_120737) - 0.006)), add(add(w_120734, Value((2.0 * (f3_120736 + g_120737)))), Value(0.024)), Value(0.02), TX(17617), G.INK20_6527, Value(0.002), Value(0.0018)}; invoke(t295629, NM(61), SITE(200537), t295630, uint32_t(8)); }); });
(void)({ const Value t295631 = p2_120739; ({ const Value t295632[] = {Value(0.66), Value(0.0), Value(function(w22567, "", 1, {}, 2))}; invoke(t295631, NM(638), SITE(200538), t295632, uint32_t(3)); }); });
return undefined;
}
// live 188699
Value w22676(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121206 = c.fn->held_()[0];  Value p_121210 = c[0]; Value t_121211 = c[1]; 
Value how_121212 = ({ const Value t296701 = ({ Value t296700 = G.PUMP2_6573; element(t296700, get(q2_121206, NM(391), SITE(201049))); }); truthy(t296701) ? t296701 : Value(array()); }); Value like_121213 = made(SHAPE(1201), {({ const Value t296702 = get(q2_121206, NM(1733), SITE(201050)); !t296702.none() ? t296702 : Value(11.0); }), Value(1.0)}); Value L5_121214 = ({ const Value t296703[] = {like_121213}; call(G.long3_6561, undefined, t296703, uint32_t(1)); });
if (equal(element(how_121212, 0.0), TX(5258))) {
{
double X_121217 = (4.75 + (num(L5_121214) / 2.0)); double a2_121218 = (less(element(how_121212, 1.0), Value(0.0), 0) ? 4.35 : (X_121217 + ({ double t296704 = (num(L5_121214) * 0.5); (t296704 * num(element(how_121212, 1.0))); })));
(void)({ const Value t296705[] = {p_121210, get(q2_121206, NM(1072), SITE(201051)), Value((2.0 - (num(({ const Value t296706[] = {get(q2_121206, NM(1072), SITE(201052))}; call(G.long3_6561, undefined, t296706, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_6563, undefined, t296705, uint32_t(4)); });
(void)({ const Value t296707 = p_121210; ({ const Value t296708[] = {listed({listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(0.5)}), listed({Value(2.2), Value(0.52)}), listed({Value(2.0), Value(0.86)})}), TX(5539), Value(0.03)}; invoke(t296707, NM(496), SITE(201053), t296708, uint32_t(3)); }); });
(void)({ const Value t296709[] = {p_121210, Value(2.42), TX(3155), made(SHAPE(3101), {t_121211, Value((-1.0)), TX(490), made(SHAPE(3102), {Value((0.1 * num(({ const Value t296710[] = {Value((num(t_121211) * 0.8))}; call(G.sin10_6554, undefined, t296710, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_6559, undefined, t296709, uint32_t(4)); });
if (less(element(how_121212, 1.0), Value(0.0), 3)) {
(void)({ const Value t296711 = p_121210; ({ const Value t296712[] = {Value(0.0), Value(0.16), Value(function(w22677, "", 1, {Value(a2_121218), how_121212, t_121211}, 2))}; invoke(t296711, NM(638), SITE(201054), t296712, uint32_t(3)); }); });
}
(void)({ const Value t296713[] = {p_121210, like_121213, Value(X_121217), Value(1.0)}; call(G.auto_6563, undefined, t296713, uint32_t(4)); });
if (less(element(how_121212, 1.0), Value(0.0), 0)) {
(void)({ const Value t296714[] = {p_121210, Value(a2_121218), element(how_121212, 2.0), made(SHAPE(3098), {t_121211, element(how_121212, 3.0), (less(t_121211, Value(3.0), 0) ? TX(509) : ({ const Value t296715 = element(how_121212, 4.0); truthy(t296715) ? t296715 : TX(634); }))})}; call(G.man2_6559, undefined, t296714, uint32_t(4)); });
}
return undefined;
}
}
bool slow5_121215 = equal(get(q2_121206, NM(391), SITE(201055)), TX(1616)); double u_121216 = (slow5_121215 ? (num(t_121211) / 7.4) : ((num(t_121211) - 1.4) / 4.0));
if (((!truthy(element(how_121212, 0.0)) && (u_121216 > 0.0)) && (u_121216 < 1.0))) {
{
Value x_121220 = (slow5_121215 ? ({ const Value t296716[] = {Value(3.0), Value(9.0), Value(u_121216)}; call(G.mix37_6551, undefined, t296716, uint32_t(3)); }) : ({ const Value t296717[] = {Value(5.0), Value(14.0), Value((u_121216 * u_121216))}; call(G.mix37_6551, undefined, t296717, uint32_t(3)); }));
(void)({ const Value t296718 = p_121210; ({ const Value t296719[] = {get(like_121213, NM(532), SITE(201056)), x_121220, Value(0.22), Value(0.94), made(SHAPE(1873), {Value(1.0), Value(1.0), Value((num(x_121220) * 3.0))})}; invoke(t296718, NM(1146), SITE(201057), t296719, uint32_t(5)); }); });
if ((equal(get(q2_121206, NM(391), SITE(201058)), TX(17925)) && (u_121216 > 0.4))) {
(void)({ const Value t296720[] = {p_121210, t_121211, Value((num(x_121220) - 2.0)), Value(0.3), Value(9.0), Value(1.0), Value(0.4), listed({Value(214.0), Value(214.0), Value(212.0)}), Value(0.4), Value((-0.8)), Value(0.5)}; call(G.smoke5_6566, undefined, t296720, uint32_t(11)); });
}
}
}
if (truthy(get(q2_121206, NM(3471), SITE(201059)))) {
(void)({ const Value t296721[] = {p_121210, Value(9.3), t_121211, Value((u_121216 > 1.0))}; call(G.boy_6574, undefined, t296721, uint32_t(4)); });
}
if (equal(element(how_121212, 0.0), TX(1091))) {
(void)({ const Value t296722 = p_121210; ({ const Value t296723[] = {Value(0.0), Value(0.1), Value(function(w22678, "", 1, {t_121211}, 2))}; invoke(t296722, NM(638), SITE(201060), t296723, uint32_t(3)); }); });
}
if (equal(element(how_121212, 0.0), TX(17926))) {
(void)({ const Value t296724[] = {p_121210, t_121211, element(how_121212, 1.0), (less(element(how_121212, 2.0), Value(0.0), 0) ? listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.0), Value(2.75)}), listed({Value(9.0), Value(2.75)})}) : listed({listed({Value(0.0), Value(10.4)}), listed({Value(2.4), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t296725[] = {get(q2_121206, NM(1072), SITE(201061))}; call(G.long3_6561, undefined, t296725, uint32_t(1)); })))))}), listed({Value(9.0), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t296726[] = {get(q2_121206, NM(1072), SITE(201062))}; call(G.long3_6561, undefined, t296726, uint32_t(1)); })))))})})), made(SHAPE(124), {(less(t_121211, Value(3.6), 0) ? TX(4670) : TX(634)), Value((less(element(how_121212, 2.0), Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.walk4_6560, undefined, t296724, uint32_t(5)); });
}
(void)({ const Value t296727[] = {p_121210, get(q2_121206, NM(1072), SITE(201063)), Value(((3.9 + (num(({ const Value t296728[] = {get(q2_121206, NM(1072), SITE(201064))}; call(G.long3_6561, undefined, t296728, uint32_t(1)); })) / 2.0)) - 0.2)), Value(1.0)}; call(G.auto_6563, undefined, t296727, uint32_t(4)); });
(void)({ const Value t296729 = p_121210; ({ const Value t296730[] = {listed({listed({Value(3.1), Value(0.9)}), listed({Value(3.3), Value(0.5)}), listed({Value(3.6), Value(0.52)}), listed({Value(3.86), Value(0.86)})}), TX(5539), Value(0.03)}; invoke(t296729, NM(496), SITE(201065), t296730, uint32_t(3)); }); });
(void)({ const Value t296731[] = {p_121210, Value(3.45), TX(3155), made(SHAPE(3103), {t_121211, TX(490), made(SHAPE(3102), {Value((0.14 * num(({ const Value t296732[] = {Value((num(t_121211) * 0.8))}; call(G.sin10_6554, undefined, t296732, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_6559, undefined, t296731, uint32_t(4)); });
return undefined;
}
// function 188983
Value w22722(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121339 = c[0]; 
(void)({ const Value t297023[] = {p3_121339, made(SHAPE(1035), {TX(17949)})}; call(G.drum_2466, undefined, t297023, uint32_t(2)); });
(void)({ const Value t297024 = p3_121339; ({ const Value t297025[] = {Value(0.07), Value(0.3), Value(0.44), Value(0.3), TX(17950), G.INK21_6549, Value(0.01)}; invoke(t297024, NM(61), SITE(201190), t297025, uint32_t(7)); }); });
(void)({ const Value t297026 = p3_121339; ({ const Value t297027[] = {TX(17951), TX(12076), G.INK21_6549, Value(0.008)}; invoke(t297026, NM(473), SITE(201191), t297027, uint32_t(4)); }); });
(void)({ const Value t297028 = p3_121339; ({ const Value t297029[] = {Value(0.255), Value(0.465), Value(0.011), TX(17894), Value(0.0)}; invoke(t297028, NM(171), SITE(201192), t297029, uint32_t(5)); }); });
(void)({ const Value t297030 = p3_121339; ({ const Value t297031[] = {Value(0.325), Value(0.465), Value(0.011), TX(17894), Value(0.0)}; invoke(t297030, NM(171), SITE(201193), t297031, uint32_t(5)); }); });
(void)({ const Value t297032 = p3_121339; ({ const Value t297033[] = {Value(0.29), Value(0.37), Value(0.014), TX(1915), Value(0.0)}; invoke(t297032, NM(171), SITE(201194), t297033, uint32_t(5)); }); });
return undefined;
}
// back 189369
Value w22788(const Call& c) { Globals& G = *now_; (void)c;   const bool T6_121502 = truthy(c.fn->held_()[0]);  Value p_121509 = c[0]; Value w_121510 = c[1]; Value h4_121511 = c[2]; 
(void)({ const Value t297556 = p_121509; ({ const Value t297557[] = {Value((-0.1)), Value((-0.1)), add(w_121510, Value(0.2)), add(h4_121511, Value(0.2)), TX(18034), Value(0.0)}; invoke(t297556, NM(61), SITE(201370), t297557, uint32_t(6)); }); });
{ double a2_121512 = 0.0; double n3_121513 = 0.0;
for (; less(Value(a2_121512), w_121510, 0); (n3_121513 = (n3_121513 + 1.0))) {
{
double b_121514 = (0.15 + (num(({ const Value t297559[] = {Value(n3_121513), Value(1.0)}; call(G.hash_268, undefined, t297559, uint32_t(2)); })) * 0.06));
(void)({ const Value t297560 = p_121509; ({ const Value t297561[] = {Value(a2_121512), Value(0.0), Value((b_121514 - 0.008)), h4_121511, glue({TX(470), Value(double(i32((92.0 + (num(({ const Value t297562[] = {Value(n3_121513), Value(2.0)}; call(G.hash_268, undefined, t297562, uint32_t(2)); })) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(({ const Value t297563[] = {Value(n3_121513), Value(2.0)}; call(G.hash_268, undefined, t297563, uint32_t(2)); })) * 24.0))) | i32(0.0))), TX(1), Value(double(i32((50.0 + (num(({ const Value t297564[] = {Value(n3_121513), Value(2.0)}; call(G.hash_268, undefined, t297564, uint32_t(2)); })) * 18.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t297560, NM(61), SITE(201371), t297561, uint32_t(6)); }); });
(void)(a2_121512 = (a2_121512 + b_121514));
}
} }
(void)({ const Value t297565 = p_121509; ({ const Value t297566[] = {Value((-0.1)), Value(0.0), Value(0.1), h4_121511, TX(4320), Value(0.0)}; invoke(t297565, NM(61), SITE(201372), t297566, uint32_t(6)); }); });
for (Walk t297567(listed({Value(0.5), Value(1.5)})); t297567.next();) { Value y_121515 = t297567.now();
(void)({ const Value t297568 = p_121509; ({ const Value t297569[] = {Value((-0.1)), y_121515, add(w_121510, Value(0.2)), Value(0.08), TX(18035), Value(0.0)}; invoke(t297568, NM(61), SITE(201373), t297569, uint32_t(6)); }); });
}
if (T6_121502) {
{
(void)({ const Value t297570 = p_121509; ({ const Value t297571[] = {Value(0.25), Value(0.0), Value(1.5), h4_121511, TX(18036), G.INK21_6549}; invoke(t297570, NM(61), SITE(201374), t297571, uint32_t(6)); }); });
(void)({ const Value t297572 = p_121509; ({ const Value t297573[] = {Value(0.25), Value(0.7), Value(1.5), h4_121511, TX(18037), Value(0.0)}; invoke(t297572, NM(61), SITE(201375), t297573, uint32_t(6)); }); });
(void)({ const Value t297574 = p_121509; ({ const Value t297575[] = {Value(0.2), Value(0.0), Value(0.1), h4_121511, TX(12119)}; invoke(t297574, NM(61), SITE(201376), t297575, uint32_t(5)); }); });
(void)({ const Value t297576 = p_121509; ({ const Value t297577[] = {Value(1.72), Value(0.0), Value(0.1), h4_121511, TX(12119)}; invoke(t297576, NM(61), SITE(201377), t297577, uint32_t(5)); }); });
{ double i_121516 = 0.0;
for (; (i_121516 < 26.0); (i_121516 = (i_121516 + 1.0))) {
(void)({ const Value t297579 = p_121509; ({ const Value t297580[] = {listed({listed({Value((0.3 + (num(({ const Value t297581[] = {Value(i_121516), Value(3.0)}; call(G.hash_268, undefined, t297581, uint32_t(2)); })) * 1.4))), Value(0.06)}), listed({Value((0.32 + (num(({ const Value t297582[] = {Value(i_121516), Value(3.0)}; call(G.hash_268, undefined, t297582, uint32_t(2)); })) * 1.4))), Value((0.2 + (0.2 * num(({ const Value t297583[] = {Value(i_121516), Value(4.0)}; call(G.hash_268, undefined, t297583, uint32_t(2)); })))))})}), TX(17122), Value(0.012)}; invoke(t297579, NM(117), SITE(201378), t297580, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t297584 = p_121509; ({ const Value t297585[] = {Value(4.7), Value(1.02), Value(1.6), Value(0.04), TX(12119)}; invoke(t297584, NM(61), SITE(201379), t297585, uint32_t(5)); }); });
{ double i_121517 = 0.0;
for (; (i_121517 < 6.0); (i_121517 = (i_121517 + 1.0))) {
{
(void)({ const Value t297587 = p_121509; ({ const Value t297588[] = {Value((4.76 + (i_121517 * 0.25))), Value(1.06), Value(0.2), Value(0.11), TX(4646), G.INK21_6549, Value(0.01)}; invoke(t297587, NM(61), SITE(201380), t297588, uint32_t(7)); }); });
(void)({ const Value t297589 = p_121509; ({ const Value t297590[] = {Value((4.8 + (i_121517 * 0.25))), Value(1.09), Value(0.1), Value(0.04), TX(17131), Value(0.0)}; invoke(t297589, NM(61), SITE(201381), t297590, uint32_t(6)); }); });
}
} }
(void)({ const Value t297591[] = {p_121509, w_121510, TX(18038), Value(0.06)}; call(G.tarmac2_6570, undefined, t297591, uint32_t(4)); });
return undefined;
}
// doomtruth 189427
Value w22796(const Call& c) { (void)c;     Value q2_121530 = c[0]; 
return made(SHAPE(3090), {Value(8.4), Value(8.0), listed({TX(3336), Value(6.6), Value(17.0)}), listed({Value(246.0), Value(226.0), Value(206.0)}), listed({listed({Value(0.0), TX(14494), Value((-14.0)), Value(0.7), Value(0.7)}), listed({Value(0.2), TX(4722), Value((-9.0)), Value(0.2)}), listed({Value(3.4), TX(4714), Value((-1.0)), Value(0.4)}), listed({Value(3.55), TX(4714), Value((-4.0)), Value(0.4)})}), Value(function(w22797, "live", 2, {q2_121530}, 2))});
}
// chalkout 190500
Value w22947(const Call& c) { (void)c;      
return made(SHAPE(3132), {listed({Value(5.9), Value(0.55), Value(0.3)}), Value(6.8), Value(0.5), listed({Value(226.0), Value(210.0), Value(190.0)}), listed({listed({Value(1.0), Value(2.0), Value(4.0), Value(2.0), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.25)})}), listed({listed({Value(0.8), TX(18251), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w22948, "back", 3, {}, 2)), Value(function(w22949, "live", 3, {}, 2))});
}
// garage 190640
Value w22974(const Call& c) { (void)c;     Value q2_122071 = c[0]; 
return made(SHAPE(1194), {Value(8.0), Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), listed({listed({Value(1.4), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(4.2), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(7.0), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(3.0), Value((-0.3)), Value(3.6), Value(0.3), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(2110), Value((-18.0)), Value(0.5)}), listed({Value(2.6), TX(4497), Value((-20.0)), Value(0.9), Value(0.9)})}), Value(function(w22975, "back", 3, {}, 2)), Value(function(w22976, "live", 3, {}, 2)), Value(function(w22980, "over", 3, {}, 2))});
}
// over 190714
Value w22984(const Call& c) { (void)c;     Value p_122102 = c[0]; 
return ({ const Value t299154 = p_122102; ({ const Value t299155[] = {Value(5.5), Value(2.1), Value(0.9), listed({Value(255.0), Value(80.0), Value(60.0)}), Value(0.22)}; invoke(t299154, NM(470), SITE(202173), t299155, uint32_t(5)); }); });
}
// function 190820
Value w23006(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122151 = c[0]; 
return ({ const Value t299291[] = {p2_122151}; call(G.pegboard_2462, undefined, t299291, uint32_t(1)); });
}
// function 191233
Value w23064(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_122311 = c.fn->held_()[0]; const Value r4_122313 = c.fn->held_()[1]; const Value b_122312 = c.fn->held_()[2];  Value __122317 = c[0]; Value i_122318 = c[1]; 
return listed({add(a2_122311, Value(({ double t299776 = (0.5 * num(r4_122313)); (t299776 * num(({ const Value t299774[] = {Value(({ double t299775 = ((num(i_122318) * num(G.TAU88_6603)) / 6.0); (t299775 + (num(a2_122311) * 9.0)); }))}; call(G.cos11_6608, undefined, t299774, uint32_t(1)); }))); }))), add(b_122312, Value(({ double t299779 = (0.5 * num(r4_122313)); (t299779 * num(({ const Value t299777[] = {Value(({ double t299778 = ((num(i_122318) * num(G.TAU88_6603)) / 6.0); (t299778 + (num(a2_122311) * 9.0)); }))}; call(G.sin12_6607, undefined, t299777, uint32_t(1)); }))); })))});
}
// live 191606
Value w23151(const Call& c) { Globals& G = *now_; (void)c;     Value p_122595 = c[0]; Value t_122596 = c[1]; Value q3_122597 = c[2]; 
double y_122598 = (num(get(q3_122597, NM(552), SITE(202744))) * 0.44);
(void)({ const Value t300419 = p_122595; ({ const Value t300420[] = {Value((-0.1)), Value(y_122598), Value(function(w23152, "", 1, {}, 2)), Value(0.02)}; invoke(t300419, NM(638), SITE(202745), t300420, uint32_t(4)); }); });
(void)({ const Value t300421 = p_122595; ({ const Value t300422[] = {listed({listed({Value(0.4), Value((y_122598 + 0.07))}), listed({Value(0.405), Value((num(get(q3_122597, NM(552), SITE(202746))) * 0.7))})}), TX(4333), Value(0.012)}; invoke(t300421, NM(117), SITE(202747), t300422, uint32_t(3)); }); });
(void)f6786(p_122595, TX(5017), Value(0.14), Value((y_122598 - 0.12)), Value(0.55), 1.1, get(G.CUFF_6657, NM(2214), SITE(202748)));
(void)({ const Value t300423 = p_122595; ({ const Value t300424[] = {listed({listed({Value((-0.1)), Value((y_122598 - 0.32))}), listed({Value(0.12), Value((y_122598 - 0.19))}), listed({Value(0.1), Value((y_122598 - 0.1))}), listed({Value((-0.1)), Value((y_122598 - 0.16))})}), TX(4996), G.INK22_6604, Value(0.003)}; invoke(t300423, NM(124), SITE(202749), t300424, uint32_t(4)); }); });
(void)f6786(p_122595, TX(5017), Value(0.62), Value((y_122598 + 0.24)), Value(0.64), 1.0, ({ Obj* t300425 = object(2); copyInto(t300425, get(G.CUFF_6657, NM(2214), SITE(202750))); t300425->put(NM(370), Value((-1.0))); Value{t300425}; }));
(void)({ const Value t300426 = p_122595; ({ const Value t300427[] = {Value(0.415), Value(((num(get(q3_122597, NM(552), SITE(202751))) * 0.7) - 0.02)), Value(0.012), Value(0.03), TX(4333), G.INK22_6604, Value(0.002), Value(0.001)}; invoke(t300426, NM(61), SITE(202752), t300427, uint32_t(8)); }); });
(void)({ const Value t300428[] = {p_122595, t_122596, Value(0.9), get(q3_122597, NM(552), SITE(202753)), Value(26.0)}; call(G.drops2_6626, undefined, t300428, uint32_t(5)); });
return undefined;
}
// tow 193036
Value w23424(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123465 = c[0]; 
Value l_123466 = ({ const Value t302616[] = {get(q2_123465, NM(1072), SITE(204271))}; call(G.long3_6561, undefined, t302616, uint32_t(1)); }); double bed3_123467 = Jmax(4.6, num(add(l_123466, Value(0.5)))); double W9_123468 = (bed3_123467 + 5.3); Value D11_123469 = ({ Obj* t302617 = object(2); copyInto(t302617, q2_123465); t302617->put(NM(633), Value((equal(get(q2_123465, NM(633), SITE(204272)), Value(6.0)) ? 6.0 : 5.0))); Value{t302617}; }); Value pull2_123470 = ({ const Value t302620 = ({ const Value t302619 = get(q2_123465, NM(2052), SITE(204273)); truthy(t302619) ? t302619 : ({ Value t302618 = made(SHAPE(3243), {TX(180), TX(771)}); element(t302618, get(q2_123465, NM(104), SITE(204274))); }); }); truthy(t302620) ? t302620 : TX(769); }); double b0_123471 = 0.75; double X_123472 = (b0_123471 + bed3_123467);
return ({ Obj* t302621 = object(6); copyInto(t302621, ({ const Value t302622[] = {D11_123469, Value(W9_123468), made(SHAPE(2774), {Value(function(w23425, "live", 0, {}, 2))})}; call(G.base10_6738, undefined, t302622, uint32_t(3)); })); t302621->put(NM(101), Value(9.0)); t302621->put(NM(197), listed({listed({Value((W9_123468 - 0.2)), Value(0.6), Value(1.8), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}), listed({Value((X_123472 + 1.6)), Value(1.9), Value(1.8), Value(1.1), listed({Value(255.0), Value(176.0), Value(70.0)}), Value(0.3)})})); t302621->put(NM(2358), listed({listed({Value(0.0), TX(5031), Value((-10.0)), Value(0.4), Value(0.4)}), listed({Value(4.0), TX(5031), Value((-13.0)), Value(0.6), Value(0.5)})})); t302621->put(NM(779), Value(function(w23426, "live", 2, {Value(W9_123468), Value(b0_123471), Value(bed3_123467), Value(X_123472), q2_123465, l_123466, pull2_123470}, 2))); t302621->put(NM(159), Value(function(w23432, "over", 2, {pull2_123470, Value(X_123472)}, 2))); Value{t302621}; });
}
// function 193175
Value w23444(const Call& c) { Globals& G = *now_; (void)c;   const double a2_123526 = num(c.fn->held_()[0]); const Value i_123523 = c.fn->held_()[1]; const Value coat3_123525 = c.fn->held_()[2];  Value p2_123527 = c[0]; 
return ({ const Value t302781 = p2_123527; ({ const Value t302782[] = {Value(a2_123526), Value((G.FAR16_6693 + 0.12)), Value(function(w23445, "", 1, {i_123523, coat3_123525, Value(a2_123526)}, 2)), Value(0.0), Value(0.7)}; invoke(t302781, NM(638), SITE(204342), t302782, uint32_t(5)); }); });
}
// low8 193334
Value w23477(const Call& c) { (void)c;     Value v_123593 = c[0]; 
return (less(v_123593, Value(15.0), 0) ? TX(3021) : (less(v_123593, Value(38.0), 0) ? TX(117) : TX(2)));
}
// function 193925
Value w23620(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_123863 = c.fn->held_()[0];   
return ({ const Value t304209 = ({ const Value t304207 = l_123863; ({ const Value t304208[] = {Value(function(w23621, "", 1, {self}, 2))}; invoke(t304207, NM(16), SITE(205812), t304208, uint32_t(1)); }); }); ({ const Value t304210[] = {TX(2)}; invoke(t304209, NM(17), SITE(205813), t304210, uint32_t(1)); }); });
}
// function 195088
Value w23783(const Call& c) { (void)c;   Box* id_124167 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value out10_124165 = c.fn->held_()[1]; const Value n3_124179 = c.fn->held_()[2]; Box* gone2_124169 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value can5_124166 = c.fn->held_()[4]; const Value el2_124162 = c.fn->held_()[5]; const Value up6_124164 = c.fn->held_()[6];  Value e_124180 = c[0]; 
if (({ Value t305399 = get(e_124180, NM(2575), SITE(206961)); equal(t305399, id_124167->v); })) {
{
if (truthy(({ const Value t305402 = ({ const Value t305401 = ({ const Value t305400 = out10_124165; !truthy(t305400) ? t305400 : Value(equal(n3_124179, TX(5112))); }); !truthy(t305401) ? t305401 : Value(!truthy(gone2_124169->v)); }); !truthy(t305402) ? t305402 : call(can5_124166, undefined, nullptr, uint32_t(0)); }))) {
(void)f23779(true, gone2_124169, el2_124162, out10_124165);
}
(void)(id_124167->v = null);
(void)({ const Value t305403 = get(el2_124162, NM(18), SITE(206962)); ({ const Value t305404[] = {TX(3233)}; invoke(t305403, NM(2593), SITE(206963), t305404, uint32_t(1)); }); });
if (!truthy(gone2_124169->v)) {
(void)({ Value t305406; t305406 = ({ const Value t305407 = up6_124164; if (t305407.none()) goto L305405; call(t305407, undefined, nullptr, uint32_t(0)); }); L305405: t305406; });
}
}
}
return undefined;
}
// function 195529
Value w23841(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6939 = Value(0.0));
(void)({ const Value t305771[] = {Value(false)}; call(G.power_6945, undefined, t305771, uint32_t(1)); });
return undefined;
}
// function 195588
Value w23854(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305814 = G.host4_6773; ({ const Value t305815[] = {TX(3010), made(SHAPE(1211), {Value(6.0), Value(1.0)})}; invoke(t305814, NM(2539), SITE(207375), t305815, uint32_t(2)); }); });
}
// auto2 195644
Value w23866(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_6875, undefined, nullptr, uint32_t(0)), Value(0.0)) && !truthy(({ Value t305856; t305856 = ({ const Value t305857 = get(G.S43_6792, NM(1146), SITE(207418)); if (t305857.none()) goto L305855; get(t305857, NM(411), SITE(207419)); }); L305855: t305856; }))));
}
// gearAuto 195645
Value w23867(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t305858 = !less(get(get(G.host4_6773, NM(219), SITE(207420)), NM(38), SITE(207421)), Value(0.0), 1); !t305858 ? Value(t305858) : get(G.S43_6792, NM(1905), SITE(207422)); }))) {
return call(G.down4_6962, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t305859 = true; set(G.S43_6792, NM(1878), Value(t305859), SITE(207423)); t305859; });
(void)({ const Value t305860 = G.host4_6773; ({ const Value t305861[] = {TX(5200), made(SHAPE(107), {Value((less(get(get(G.host4_6773, NM(219), SITE(207424)), NM(38), SITE(207425)), Value(0.0), 1) ? 0.0 : (-1.0)))})}; invoke(t305860, NM(2539), SITE(207426), t305861, uint32_t(2)); }); });
return undefined;
}
// fixed2 196107
Value w23928(const Call& c) { Globals& G = *now_; (void)c;     Value k_124312 = c[0]; 
return ({ const Value t306176 = ({ Value t306162; t306162 = ({ const Value t306163 = G.evening2_7028; if (t306163.none()) goto L306161; ({ const Value t306164[] = {k_124312}; invoke(t306163, NM(996), SITE(207724), t306164, uint32_t(1)); }); }); L306161: t306162; }); truthy(t306176) ? t306176 : ({ const bool t306175 = !!truthy(get(G.S43_6792, NM(654), SITE(207725))); !t306175 ? Value(t306175) : ({ const Value t306174 = ({ const Value t306165 = listed({TX(3249), TX(2639), TX(3077), TX(19290), TX(3655)}); ({ const Value t306166[] = {k_124312}; invoke(t306165, NM(443), SITE(207726), t306166, uint32_t(1)); }); }); truthy(t306174) ? t306174 : ({ const Value t306173 = ({ const Value t306167 = k_124312; ({ const Value t306168[] = {TX(19291)}; invoke(t306167, NM(201), SITE(207727), t306168, uint32_t(1)); }); }); !truthy(t306173) ? t306173 : Value(!truthy(({ const Value t306169 = G.OURS4_7005; ({ const Value t306170[] = {({ const Value t306171 = k_124312; ({ const Value t306172[] = {Value(5.0)}; invoke(t306171, NM(74), SITE(207728), t306172, uint32_t(1)); }); })}; invoke(t306169, NM(443), SITE(207729), t306170, uint32_t(1)); }); }))); }); }); }); });
}
// learn2 196266
Value w24025(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306749 = get(G.body2_6766, NM(18), SITE(208217)); ({ const Value t306750[] = {TX(19693), Value(({ Value t306753 = ({ const Value t306751 = G.store4_5158; ({ const Value t306752[] = {TX(5260), Value(0.0)}; invoke(t306751, NM(75), SITE(208218), t306752, uint32_t(2)); }); }); less(t306753, Value(G.LEARN_7070), 0); }))}; invoke(t306749, NM(19), SITE(208219), t306750, uint32_t(2)); }); });
}
// race 196386
Value w24054(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((((equal(get(G.S43_6792, NM(57), SITE(208315)), Value(2.0)) && !truthy(get(G.S43_6792, NM(1903), SITE(208316)))) && equal(get(G.S43_6792, NM(1914), SITE(208317)), TX(3004))) && equal(get(G.S43_6792, NM(2564), SITE(208318)), Value(1.0))) && !truthy(get(G.S43_6792, NM(1895), SITE(208319)))));
}
// function 196549
Value w24082(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_124543 = c.fn->held_()[0]; const Value code_124542 = c.fn->held_()[1];  Value a2_124545 = c[0]; 
return ({ const bool t307323 = !equal(a2_124545, G.asking_7055); !t307323 ? Value(t307323) : ({ const Value t307321 = ({ const Value t307320[] = {element(m3_124543, a2_124545)}; call(G.codes_5615, undefined, t307320, uint32_t(1)); }); ({ const Value t307322[] = {code_124542}; invoke(t307321, NM(443), SITE(208669), t307322, uint32_t(1)); }); }); });
}
// key 196921
Value w24116(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307381 = ({ const Value t307380 = get(G.pad2_7180, NM(220), SITE(208744)); !truthy(t307380) ? t307380 : ({ const Value t307378 = G.pad2_7180; ({ const Value t307379[] = {get(get(G.pad2_7180, NM(16), SITE(208745)), NM(685), SITE(208746))}; invoke(t307378, NM(91), SITE(208747), t307379, uint32_t(1)); }); }); }); truthy(t307381) ? t307381 : TX(5330); });
}
// function 197527
Value w24247(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307943[] = {Value(false)}; call(G.horn2_6918, undefined, t307943, uint32_t(1)); });
}
// function 197559
Value w24268(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307972 = G.tour_7109; ({ const Value t307973[] = {TX(1399), Value(0.0)}; invoke(t307972, NM(737), SITE(209208), t307973, uint32_t(2)); }); });
}
// back 197624
Value w24276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(call(G.justUp_6839, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if (G.grip_7153) {
{
if (truthy(({ const Value t308073[] = {G.focusOn_7152}; call(G.typing_7155, undefined, t308073, uint32_t(1)); }))) {
(void)({ Value t308075 = G.focusOn_7152; ({ const Value t308074 = G.gripWas_7154; set(t308075, NM(114), t308074, SITE(209248)); t308074; }); });
}
return f6900();
}
}
if (truthy(G.hello_7013)) {
return ({ const Value t308076 = G.hello_7013; ({ const Value t308077[] = {Value((-1.0))}; invoke(t308076, NM(610), SITE(209249), t308077, uint32_t(1)); }); });
}
if ((!truthy(get(G.S43_6792, NM(2558), SITE(209250))) && !truthy(G.sheet9_7017))) {
return undefined;
}
if (truthy(G.openK_7022)) {
{
Value k_124727 = G.openK_7022;
(void)(G.openK_7022 = TX(2));
(void)f6869(G.sheet9_7017, Value(true));
return ({ const Value t308078[] = {({ const Value t308080 = ({ const Value t308079[] = {k_124727}; call(G.lineOf_7166, undefined, t308079, uint32_t(1)); }); truthy(t308080) ? t308080 : call(G.first3_7165, undefined, nullptr, uint32_t(0)); })}; call(G.point_7161, undefined, t308078, uint32_t(1)); });
}
}
if (truthy(({ const Value t308083 = G.sheet9_7017; !truthy(t308083) ? t308083 : Value(!truthy(({ const Value t308081 = listed({TX(5093), TX(3503), TX(3249), TX(3027)}); ({ const Value t308082[] = {G.sheet9_7017}; invoke(t308081, NM(443), SITE(209251), t308082, uint32_t(1)); }); }))); }))) {
{
Value k_124728 = G.sheet9_7017;
(void)f6869(TX(5093), Value(true));
return ({ const Value t308084[] = {({ const Value t308086 = ({ const Value t308085[] = {k_124728}; call(G.lineOf_7166, undefined, t308085, uint32_t(1)); }); truthy(t308086) ? t308086 : call(G.first3_7165, undefined, nullptr, uint32_t(0)); })}; call(G.point_7161, undefined, t308084, uint32_t(1)); });
}
}
if (truthy(G.sheet9_7017)) {
return ({ const Value t308087 = self; invoke(t308087, NM(1148), SITE(209252), nullptr, uint32_t(0)); });
} else {
if (truthy(call(G.open9_7148, undefined, nullptr, uint32_t(0)))) {
(void)f6844(false, undefined);
} else {
if (truthy(call(G.ended_6840, undefined, nullptr, uint32_t(0)))) {
return ({ f6844(true, Value(true)); (({ const Value t308088[] = {call(G.first3_7165, undefined, nullptr, uint32_t(0))}; call(G.point_7161, undefined, t308088, uint32_t(1)); })); });
} else {
if (equal(get(G.S43_6792, NM(545), SITE(209253)), TX(5101))) {
{
if (truthy(({ const Value t308089 = G.career_7118; invoke(t308089, NM(158), SITE(209254), nullptr, uint32_t(0)); }))) {
(void)({ const Value t308090[] = {call(G.first3_7165, undefined, nullptr, uint32_t(0))}; call(G.point_7161, undefined, t308090, uint32_t(1)); });
}
return undefined;
}
} else {
if (equal(get(G.S43_6792, NM(545), SITE(209255)), TX(609))) {
{
Value q2_124729 = G.came_7107;
if (!truthy(q2_124729)) {
return undefined;
}
if (!truthy(get(q2_124729, NM(545), SITE(209256)))) {
return f6929();
}
(void)f6877(get(q2_124729, NM(545), SITE(209257)), undefined);
if (equal(get(q2_124729, NM(545), SITE(209258)), TX(2386))) {
(void)(G.came_7107 = ({ const Value t308091 = get(q2_124729, NM(145), SITE(209259)); truthy(t308091) ? t308091 : null; }));
}
if (truthy(get(q2_124729, NM(654), SITE(209260)))) {
(void)f6869(TX(3027), undefined);
}
}
}
}
}
}
}
(void)call(G.settle4_7173, undefined, nullptr, uint32_t(0));
return undefined;
}
// idleRev 197887
Value w24289(const Call& c) { Globals& G = *now_; (void)c;     Value t_124760 = c[0]; 
Value now4_124761 = ({ const Value t308165 = global(NM(218), SITE(209344)); invoke(t308165, NM(219), SITE(209345), nullptr, uint32_t(0)); });
if (!(((((((equal(get(G.S43_6792, NM(1230), SITE(209346)), TX(3063)) && !G.shut2_6807) && less(get(t_124760, NM(2543), SITE(209347)), Value(0.0), 1)) && equal(get(t_124760, NM(38), SITE(209348)), Value(0.0))) && !truthy(get(t_124760, NM(2607), SITE(209349)))) && less(get(G.S43_6792, NM(2027), SITE(209350)), Value(0.15), 1)) && (std::fabs(num(get(t_124760, NM(1992), SITE(209351)))) < 2.0)) && !truthy(get(get(G.S43_6792, NM(1146), SITE(209352)), NM(411), SITE(209353))))) {
(void)(G.revAt_7199 = now4_124761);
}
return Value(((num(now4_124761) - num(G.revAt_7199)) > 1000.0));
}
// function 198619
Value w24311(const Call& c) { Globals& G = *now_; (void)c;   const Value b_124805 = c.fn->held_()[0];   
Value w_124806 = get(get(b_124805, NM(105), SITE(209567)), NM(762), SITE(209568));
if (equal(w_124806, TX(3356))) {
(void)({ const Value t308334 = TX(3356); set(G.pick6_7119, NM(603), t308334, SITE(209569)); t308334; });
}
(void)f6877((equal(w_124806, TX(3356)) ? TX(3063) : w_124806), undefined);
(void)call(G.begin3_8541, undefined, nullptr, uint32_t(0));
if (equal(w_124806, TX(3356))) {
(void)f6869(TX(3027), undefined);
}
return undefined;
}
void endOf36() {}
extern const Place PLACES36[] = {{(const void*)f40, "leafwork.js:88 on14"},
{(const void*)w81, "loads.js:61 function"},
{(const void*)f140, "traffic.js:523 hays"},
{(const void*)f144, "traffic.js:619 podend"},
{(const void*)f185, "bones.js:11 pose"},
{(const void*)w251, "carart.js:1378 function"},
{(const void*)w270, "carart.js:1397 f3"},
{(const void*)f275, "carart.js:1436 moto"},
{(const void*)w288, "carart.js:1458 function"},
{(const void*)w299, "carart.js:1462 function"},
{(const void*)w302, "carart.js:1511 function"},
{(const void*)w425, "germanykit.js:10 area"},
{(const void*)f439, "germanykit.js:26 l"},
{(const void*)f441, "germanykit.js:28 at19"},
{(const void*)f453, "germanykit.js:59 cover"},
{(const void*)w619, "road.js:10 function"},
{(const void*)f627, "road.js:65 run9"},
{(const void*)f662, "road.js:143 open_"},
{(const void*)w762, "road.js:206 function"},
{(const void*)f834, "townfolk.js:49 poolsIn"},
{(const void*)f856, "shadows.js:21 light"},
{(const void*)f916, "roadsolid.js:19 follow2"},
{(const void*)f936, "massif.js:35 at19"},
{(const void*)f938, "lampmap.js:10 high"},
{(const void*)f943, "townlight.js:23 ground3"},
{(const void*)f951, "figure.js:145 figure2"},
{(const void*)f970, "figure.js:162 arm3"},
{(const void*)w1002, "figure.js:207 corn"},
{(const void*)f1088, "fauna.js:157 ear"},
{(const void*)f1089, "fauna.js:159 horn3"},
{(const void*)f1222, "stationkinds.js:136 slabSide"},
{(const void*)w1256, "roadstop.js:34 see"},
{(const void*)w1272, "roadstop.js:54 function"},
{(const void*)w1331, "restplace.js:76 function"},
{(const void*)w1357, "stationlocal.js:58 function"},
{(const void*)w1371, "stationlocal.js:65 function"},
{(const void*)w1492, "stationlocal.js:139 function"},
{(const void*)w1526, "stationlocal.js:162 function"},
{(const void*)g1538, "stationwild.js:8 police"}, {(const void*)w1538, "stationwild.js:8 police"},
{(const void*)g1575, "stationwild.js:25 function"}, {(const void*)w1575, "stationwild.js:25 function"},
{(const void*)w1614, "stationwild.js:42 function"},
{(const void*)g1656, "stationwild.js:59 function"}, {(const void*)w1656, "stationwild.js:59 function"},
{(const void*)g1709, "stationrest.js:52 function"}, {(const void*)w1709, "stationrest.js:52 function"},
{(const void*)g1720, "stationrest.js:57 function"}, {(const void*)w1720, "stationrest.js:57 function"},
{(const void*)w1735, "stationrest.js:63 function"},
{(const void*)g1777, "stationmoonrest.js:18 function"}, {(const void*)w1777, "stationmoonrest.js:18 function"},
{(const void*)w1802, "stationmoonrest.js:38 function"},
{(const void*)f1964, "roadherd.js:73 board2"},
{(const void*)f1997, "clouds.js:104 family"},
{(const void*)f2112, "roadcut.js:50 heap5"},
{(const void*)f2160, "roadpaint.js:49 g"}, {(const void*)w2160, "roadpaint.js:49 g"},
{(const void*)f2303, "roadview.js:374 wallOf"},
{(const void*)f2410, "roadview.js:563 eachTree"},
{(const void*)f2432, "roadview.js:587 footLow"},
{(const void*)w2621, "roadview.js:218 function"},
{(const void*)f2638, "roadview.js:308 lamped"},
{(const void*)w2651, "roadview.js:319 function"},
{(const void*)f2842, "nevadaland.js:34 to2"},
{(const void*)w2869, "nevadaland.js:68 function"},
{(const void*)w2890, "nevadaland.js:128 function"},
{(const void*)w2920, "nevadaland.js:169 function"},
{(const void*)w2926, "nevadaland.js:180 function"},
{(const void*)f3022, "africaview.js:87 counter2"},
{(const void*)f3117, "asiaview.js:135 isTea"},
{(const void*)w3123, "asiaview.js:154 function"},
{(const void*)w3229, "asiaplaces.js:138 function"},
{(const void*)f3248, "africaplaces.js:74 mudhouse"},
{(const void*)f3319, "floridaview.js:316 run9"},
{(const void*)f3342, "floridaplaces.js:56 r4"},
{(const void*)f3359, "floridaplaces.js:92 garage3"},
{(const void*)w3390, "grains.js:13 function"},
{(const void*)w3401, "moonlock.js:48 function"},
{(const void*)w3480, "mooncity.js:95 function"},
{(const void*)w3555, "mooncity.js:172 function"},
{(const void*)f3645, "moonsky.js:48 at19"},
{(const void*)f3699, "moonlockview.js:131 boardFace"},
{(const void*)f3722, "dreamview.js:36 span7"},
{(const void*)f3781, "japankit.js:144 path4"},
{(const void*)f3790, "japankit.js:164 dice5"},
{(const void*)f3854, "japantokyo.js:135 flats_"}, {(const void*)w3854, "japantokyo.js:135 flats_"},
{(const void*)w3924, "japantokyo.js:226 function"},
{(const void*)f4000, "japansights.js:90 gasholder"}, {(const void*)w4000, "japansights.js:90 gasholder"},
{(const void*)w4041, "japanview.js:12 function"},
{(const void*)w4150, "earth.js:70 function"},
{(const void*)f4188, "earth.js:89 sheer"},
{(const void*)w4358, "roofs.js:139 function"},
{(const void*)w4388, "portal.js:54 function"},
{(const void*)w4402, "borewall.js:16 function"},
{(const void*)f4606, "form3.js:89 ears2"},
{(const void*)w4729, "houses.js:13 function"},
{(const void*)w4744, "houses.js:28 body"},
{(const void*)w4801, "storypeople.js:16 function"},
{(const void*)w4809, "storypeople.js:35 function"},
{(const void*)f4853, "meet.js:17 at19"},
{(const void*)w4867, "meet.js:82 function"},
{(const void*)w5014, "skin.js:13 front"},
{(const void*)f5090, "solid.js:39 tile2"},
{(const void*)f5098, "solid.js:44 top3"},
{(const void*)w5264, "solid.js:160 function"},
{(const void*)w5276, "out.js:81 function"},
{(const void*)f5280, "fleet.js:8 add11"},
{(const void*)w5302, "moonview.js:38 function"},
{(const void*)w5416, "ground.js:26 slowed"},
{(const void*)w5482, "board.js:27 function"},
{(const void*)w5495, "board.js:61 function"},
{(const void*)f5576, "builder.js:101 door5"}, {(const void*)w5576, "builder.js:101 door5"},
{(const void*)w5578, "builder.js:104 function"},
{(const void*)f5597, "builder.js:134 wonder"}, {(const void*)w5597, "builder.js:134 wonder"},
{(const void*)w5612, "builder.js:15 function"},
{(const void*)f5617, "builder.js:18 worthOf"},
{(const void*)w5629, "builder.js:41 function"},
{(const void*)w5959, "career.js:892 function"},
{(const void*)w6014, "shopcal.js:9 function"},
{(const void*)w6147, "shopunder.js:47 function"},
{(const void*)w6204, "shopollie.js:129 function"},
{(const void*)w6205, "shopollie.js:129 function"},
{(const void*)w6207, "shopollie.js:131 function"},
{(const void*)w6283, "shophome.js:49 function"},
{(const void*)w6512, "shopshed.js:287 function"},
{(const void*)w6520, "shopshed.js:296 function"},
{(const void*)f6531, "shoppaint.js:18 painter"},
{(const void*)w6588, "shopacts.js:56 function"},
{(const void*)w6632, "shopacts.js:133 fx"},
{(const void*)w6712, "shopdeal.js:113 function"},
{(const void*)w6715, "shopdeal.js:114 function"},
{(const void*)f6844, "main.js:180 card4"},
{(const void*)f6902, "main.js:651 hints"},
{(const void*)w6931, "game:2 __export"},
{(const void*)w6954, "units.js:17 set"},
{(const void*)w7196, "dials2.js:72 live"},
{(const void*)w7198, "dials2.js:75 back"},
{(const void*)w7201, "dials2.js:89 live"},
{(const void*)w7251, "dials2.js:230 live"},
{(const void*)f7281, "dials2.js:310 tape2"},
{(const void*)w7287, "dials2.js:327 live"},
{(const void*)w7328, "dials2.js:413 function"},
{(const void*)w7349, "dials2.js:470 live"},
{(const void*)w7361, "dials.js:25 heat"},
{(const void*)w7367, "dials.js:36 constructor"},
{(const void*)w7394, "dials.js:85 function"},
{(const void*)w7445, "dials.js:151 oilT"},
{(const void*)w7542, "dials.js:381 Y"},
{(const void*)w7595, "dials.js:433 pos"},
{(const void*)w7603, "dials.js:445 X"},
{(const void*)w7606, "dials.js:446 live"},
{(const void*)w7765, "clocks.js:248 function"},
{(const void*)w7768, "clocks.js:256 function"},
{(const void*)w7868, "ready.js:26 rgb2"},
{(const void*)w7885, "leafwork.js:11 inside"},
{(const void*)w7912, "motion.js:25 spring"},
{(const void*)w7929, "motion.js:96 open"},
{(const void*)w8231, "traffic.js:295 function"},
{(const void*)w8309, "traffic.js:465 face"},
{(const void*)w8363, "traffic.js:544 head"},
{(const void*)w8446, "traffic.js:667 back"},
{(const void*)f8491, "eight.js:277 v"},
{(const void*)w8497, "eight.js:352 bonnet"},
{(const void*)f8617, "dusk.js:37 f3"},
{(const void*)w8650, "carart.js:1445 HAT"},
{(const void*)w8678, "carart.js:1495 tailAt"},
{(const void*)w8936, "icons.js:25 vent4"},
{(const void*)w8993, "icons.js:651 draw"},
{(const void*)w9135, "hoods.js:7 wing2"},
{(const void*)w9185, "hoods.js:81 draw"},
{(const void*)w9207, "hoods.js:104 draw"},
{(const void*)w9320, "icons.js:4 far"},
{(const void*)w9361, "blades.js:31 edge8"},
{(const void*)w9489, "germanyview.js:69 stall"},
{(const void*)w9594, "germanydom.js:65 archbridge"},
{(const void*)w9601, "germanydom.js:80 shopstreet"},
{(const void*)w9619, "peoples.js:15 peopleAt"},
{(const void*)w9683, "pumproofs.js:40 function"},
{(const void*)w9882, "germanysights.js:6 function"},
{(const void*)w9928, "germanysights.js:104 needle"},
{(const void*)w10009, "germanyland.js:63 over4"},
{(const void*)w10080, "germanylittles.js:7 umbrella"},
{(const void*)w10136, "germanylittles.js:103 function"},
{(const void*)w10311, "townside.js:34 on"},
{(const void*)w10323, "townside.js:58 floor"},
{(const void*)w10345, "townside.js:85 high4"},
{(const void*)w10370, "meadow.js:26 tinged"},
{(const void*)w10621, "roadroom.js:66 alone"},
{(const void*)w10718, "roadpast.js:56 ask"},
{(const void*)w10748, "traffic.js:28 pick0"},
{(const void*)w10756, "traffic.js:38 home"},
{(const void*)w11019, "figure.js:79 shove"},
{(const void*)w11055, "figure.js:115 swat"},
{(const void*)w11068, "figure.js:129 overone"},
{(const void*)w11131, "roadbeasts.js:31 function"},
{(const void*)w11193, "stationroom.js:23 function"},
{(const void*)w11201, "stationroom.js:26 function"},
{(const void*)w11250, "stationkinds.js:110 function"},
{(const void*)g11352, "stationlocal.js:16 function"}, {(const void*)w11352, "stationlocal.js:16 function"},
{(const void*)g11420, "stationplays.js:86 function"}, {(const void*)w11420, "stationplays.js:86 function"},
{(const void*)g11459, "stationplays.js:108 function"}, {(const void*)w11459, "stationplays.js:108 function"},
{(const void*)w11465, "stationplays.js:112 function"},
{(const void*)w11517, "stationlife.js:45 function"},
{(const void*)g11523, "stationlife.js:54 shop"}, {(const void*)w11523, "stationlife.js:54 shop"},
{(const void*)w11557, "stationlife.js:106 inCar"},
{(const void*)w11585, "stationlife.js:137 function"},
{(const void*)w11748, "roadsky.js:31 constructor"},
{(const void*)w11868, "shopthings.js:1 spanner"},
{(const void*)w11932, "cloudpaint.js:188 function"},
{(const void*)w12003, "weather.js:84 function"},
{(const void*)f12031, "weather.js:199 u"},
{(const void*)w12206, "shopthings.js:25 r"},
{(const void*)w12212, "shopthings.js:29 o"},
{(const void*)w12285, "shopthings.js:130 head3"},
{(const void*)w12298, "shopthings.js:138 function"},
{(const void*)w12377, "cropforms.js:11 orange"},
{(const void*)w12386, "groundwork.js:6 bears"},
{(const void*)w12391, "roaddust.js:6 ease6"},
{(const void*)w12405, "roaddust.js:49 function"},
{(const void*)w12583, "alpssights.js:35 r"},
{(const void*)f12592, "alpssights.js:46 way4"},
{(const void*)f12611, "alpssights.js:80 lift6"},
{(const void*)w12665, "alpsvillage.js:57 function"},
{(const void*)w12713, "alpsland.js:34 function"},
{(const void*)w12738, "alpsregions.js:5 open3"},
{(const void*)w12773, "alpslittles.js:11 board3"},
{(const void*)w12802, "alpslittles.js:60 crystals"},
{(const void*)w12895, "nevadaview.js:46 prickly"},
{(const void*)w13176, "nevadasights.js:36 rockpile"},
{(const void*)w13239, "nevadasights.js:104 function"},
{(const void*)w13272, "nevadasights.js:144 mudspires"},
{(const void*)w13365, "nevadalittles.js:93 function"},
{(const void*)w13426, "nevadalittles.js:162 swather"},
{(const void*)w13453, "nevadacity.js:8 cars3"},
{(const void*)w13457, "nevadacity.js:11 function"},
{(const void*)w13463, "nevadacity.js:15 pool2"},
{(const void*)w13597, "africahouses.js:6 lamp4"},
{(const void*)w13604, "africahouses.js:39 P25"},
{(const void*)w13633, "africalittles.js:36 r"},
{(const void*)w13656, "africalittles.js:47 cheetah"},
{(const void*)w13699, "africalittles.js:83 tailor"},
{(const void*)w13783, "africaview.js:66 function"},
{(const void*)w13788, "africaview.js:71 deadpan"},
{(const void*)w13988, "asiaview.js:65 function"},
{(const void*)w14003, "asiaview.js:220 function"},
{(const void*)w14046, "asiaview.js:328 function"},
{(const void*)w14122, "asiaplaces.js:15 treefern"},
{(const void*)w14167, "asiaplaces.js:183 function"},
{(const void*)w14514, "asia.js:31 vn"},
{(const void*)w14530, "asia.js:64 species"},
{(const void*)w14550, "floridaview.js:9 P27"},
{(const void*)w14579, "floridaview.js:30 palmetto"},
{(const void*)w14682, "floridaview.js:245 jogger"},
{(const void*)w14755, "floridaplaces.js:20 roll4"},
{(const void*)w14766, "floridaplaces.js:38 slough"},
{(const void*)w14923, "floridaplaces.js:300 B6"},
{(const void*)w14973, "florida.js:33 function"},
{(const void*)w15035, "moonlock.js:28 function"},
{(const void*)w15131, "moontown.js:25 garden"},
{(const void*)w15135, "moontown.js:36 campus"},
{(const void*)f15138, "moontown.js:40 r4"},
{(const void*)w15347, "moonlockview.js:130 boardWord"},
{(const void*)w15530, "japankit.js:44 windows2"},
{(const void*)w15652, "japantowns.js:12 function"},
{(const void*)w15675, "japanplaces.js:17 farmhouse"},
{(const void*)w15699, "japanplaces.js:40 function"},
{(const void*)w15926, "japan.js:4 fair4"},
{(const void*)w15998, "track.js:58 room_"},
{(const void*)f16033, "stamps.js:30 put7"},
{(const void*)w16050, "stamps.js:57 function"},
{(const void*)w16167, "roofs.js:78 function"},
{(const void*)f16222, "rails.js:62 place9"},
{(const void*)f16294, "sites.js:67 P15"},
{(const void*)w16462, "close.js:5 mixc10"},
{(const void*)f16486, "close.js:24 ground8"},
{(const void*)w16534, "moon.js:56 add11"},
{(const void*)w16603, "moon.js:116 function"},
{(const void*)f16616, "moon.js:130 sub3"},
{(const void*)w16784, "form3.js:46 curled"},
{(const void*)w16812, "houses.js:4 function"},
{(const void*)w16933, "scene.js:40 with"},
{(const void*)w17031, "scene.js:192 line10"},
{(const void*)w17223, "scene.js:382 function"},
{(const void*)w17279, "scene.js:469 function"},
{(const void*)w17382, "out.js:17 weld"},
{(const void*)w17502, "ride.js:1 able"},
{(const void*)w17525, "moonview.js:5 sh3"},
{(const void*)w17533, "moonview.js:17 wagon"},
{(const void*)w17635, "others.js:44 function"},
{(const void*)f17798, "view.js:174 front7"},
{(const void*)w17804, "view.js:176 function"},
{(const void*)w17833, "cab.js:26 worn"},
{(const void*)w17853, "cab.js:61 function"},
{(const void*)w17904, "glass.js:95 function"},
{(const void*)w17930, "scene.js:21 P14"},
{(const void*)w17938, "scene.js:87 function"},
{(const void*)w17975, "scene.js:165 step"},
{(const void*)w18016, "scene.js:352 getUp"},
{(const void*)w18115, "crash.js:25 stand"},
{(const void*)w18196, "strip.js:4 ease12"},
{(const void*)w18291, "names.js:6 called"},
{(const void*)w18298, "garage.js:26 function"},
{(const void*)w18482, "eveningroad.js:5 tell"},
{(const void*)w18532, "evening.js:67 beside"},
{(const void*)w18652, "crowd.js:310 function"},
{(const void*)w18707, "surroundlife.js:58 function"},
{(const void*)w18735, "surroundlife.js:88 function"},
{(const void*)w18742, "surroundlife.js:95 function"},
{(const void*)w18784, "surroundlife.js:140 function"},
{(const void*)w18856, "surroundlife.js:206 run6"},
{(const void*)w19146, "station.js:107 C8"},
{(const void*)w19203, "station.js:210 wide"},
{(const void*)w19275, "announcer.js:57 function"},
{(const void*)g19276, "announcer.js:62 open11"}, {(const void*)w19276, "announcer.js:62 open11"},
{(const void*)w19326, "announcer.js:102 play"},
{(const void*)w19431, "venue.js:7 function"},
{(const void*)w19436, "venue.js:14 constructor"},
{(const void*)w19522, "venue.js:150 roam"},
{(const void*)w19533, "venue.js:158 function"},
{(const void*)w19537, "venue.js:163 marks"},
{(const void*)w19654, "cast.js:8 leave"},
{(const void*)w19978, "pad.js:25 layout3"},
{(const void*)w20081, "heat.js:52 wake"},
{(const void*)w20196, "story.js:179 log"},
{(const void*)w20197, "story.js:180 none"},
{(const void*)w20224, "story.js:236 log"},
{(const void*)w20228, "story.js:241 lines"},
{(const void*)w20251, "story.js:275 tease"},
{(const void*)w20868, "career.js:974 function"},
{(const void*)w20952, "career.js:1037 function"},
{(const void*)w20953, "career.js:1039 function"},
{(const void*)w20977, "career.js:1055 function"},
{(const void*)w21168, "shopmarta.js:33 function"},
{(const void*)w21435, "shophome.js:1 still"},
{(const void*)w21472, "shopdrive.js:61 function"},
{(const void*)w21493, "shopdrive.js:70 state2"},
{(const void*)w21563, "shophome.js:96 function"},
{(const void*)w21616, "shophome.js:139 at"},
{(const void*)w21675, "shopshed.js:66 key"},
{(const void*)w21755, "shopshed.js:211 fumes2"},
{(const void*)w21758, "shopshed.js:244 wrecked"},
{(const void*)w21794, "shopacts.js:170 paint"},
{(const void*)w21801, "shoplife.js:4 on10"},
{(const void*)w21918, "shoplife.js:56 function"},
{(const void*)w21956, "shopvoice.js:70 hush"},
{(const void*)w22007, "shop.js:14 readable"},
{(const void*)w22026, "shop.js:35 step"},
{(const void*)w22073, "shop.js:86 function"},
{(const void*)w22094, "shop.js:106 person"},
{(const void*)w22140, "shopview.js:34 function"},
{(const void*)w22232, "shopbig.js:60 function"},
{(const void*)w22254, "shopfilm.js:37 now"},
{(const void*)w22284, "firstplaces.js:13 function"},
{(const void*)w22387, "firstevening.js:36 constructor"},
{(const void*)w22388, "firstevening.js:40 function"},
{(const void*)f22462, "firstevening.js:175 n0"},
{(const void*)w22509, "tin.js:44 function"},
{(const void*)w22542, "tin.js:102 pack"},
{(const void*)w22566, "lastweek.js:30 function"},
{(const void*)w22676, "weekcard.js:105 live"},
{(const void*)w22722, "weekcard.js:135 function"},
{(const void*)w22788, "weekcard.js:181 back"},
{(const void*)w22796, "weekcard.js:185 doomtruth"},
{(const void*)w22947, "storyart.js:102 chalkout"},
{(const void*)w22974, "storyart.js:118 garage"},
{(const void*)w22984, "storyart.js:121 over"},
{(const void*)w23006, "storyart.js:132 function"},
{(const void*)w23064, "storyart.js:166 function"},
{(const void*)w23151, "storyart.js:201 live"},
{(const void*)w23424, "roadcards.js:85 tow"},
{(const void*)w23444, "roadcards.js:103 function"},
{(const void*)w23477, "careerview.js:65 low8"},
{(const void*)w23620, "careerview.js:216 function"},
{(const void*)w23783, "main.js:236 function"},
{(const void*)w23841, "main.js:296 function"},
{(const void*)w23854, "main.js:302 function"},
{(const void*)w23866, "main.js:310 auto2"},
{(const void*)w23867, "main.js:310 gearAuto"},
{(const void*)w23928, "main.js:381 fixed2"},
{(const void*)w24025, "main.js:453 learn2"},
{(const void*)w24054, "main.js:473 race"},
{(const void*)w24082, "main.js:496 function"},
{(const void*)w24116, "main.js:538 key"},
{(const void*)w24247, "main.js:633 function"},
{(const void*)w24268, "main.js:635 function"},
{(const void*)w24276, "main.js:642 back"},
{(const void*)w24289, "main.js:683 idleRev"},
{(const void*)w24311, "main.js:823 function"},
{(const void*)endOf36, nullptr}};
extern const size_t PLACED36 = sizeof PLACES36 / sizeof(Place);
