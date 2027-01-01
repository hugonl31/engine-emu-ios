#include "game.hpp"
// function 9260
Value w27(const Call& c) { Globals& G = *now_; (void)c;   const Value x_8776 = c.fn->held_()[0]; Box* nx_8783 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_8777 = c.fn->held_()[2]; Box* ny_8784 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value t2_8787 = c[0]; 
return ({ const Value t413[] = {t2_8787, Value((num(x_8776) - (num(nx_8783->v) * 0.02))), Value((num(y_8777) - (num(ny_8784->v) * 0.02)))}; call(G.inside_277, undefined, t413, uint32_t(3)); });
}
// P15 19917
Value f212(double e_10164, double g_10165, Value E2_10159, Value A4_10160, Value o_10147, Value M7_10151, Value m3_10158, Value R6_10157, Value J4_10145, double ca_10149, double sa_10150) { Globals& G = *now_; 
double v_10166 = ({ Value t2919 = element(E2_10159, e_10164); (num(t2919) * G.rad2_625); }); double h4_10167 = ({ Value t2920 = element(A4_10160, Jmod(g_10165, num(lengthOf(A4_10160, SITE(1375))))); (num(t2920) * G.rad2_625); }); Value n3_10168 = listed({Value((std::cos(v_10166) * std::cos(h4_10167))), Value(std::sin(v_10166)), Value((std::cos(v_10166) * std::sin(h4_10167)))}); Value w_10169 = ((((e_10164 / (num(lengthOf(E2_10159, SITE(1377))) - 1.0)) < 0.4) && less(element(n3_10168, 0.0), Value(0.0), 1)) ? ({ const Value t2921 = get(o_10147, NM(299), SITE(1376)); truthy(t2921) ? t2921 : Value(1.0); }) : Value(1.0));
return listed({f209(listed({({ Value t2923 = element(m3_10158, 0.0); add(t2923, Value((({ Value t2922 = element(n3_10168, 0.0); (num(t2922) * num(element(R6_10157, 0.0))); }) * num(w_10169)))); }), ({ Value t2925 = element(m3_10158, 1.0); add(t2925, Value(({ Value t2924 = element(n3_10168, 1.0); (num(t2924) * num(element(R6_10157, 1.0))); }))); }), ({ Value t2927 = element(m3_10158, 2.0); add(t2927, Value((({ Value t2926 = element(n3_10168, 2.0); (num(t2926) * num(element(R6_10157, 2.0))); }) * num(w_10169)))); })}), J4_10145, ca_10149, sa_10150), f210(({ const Value t2928[] = {listed({Value(({ Value t2929 = element(n3_10168, 0.0); (num(t2929) / num(element(R6_10157, 0.0))); })), Value(({ Value t2930 = element(n3_10168, 1.0); (num(t2930) / num(element(R6_10157, 1.0))); })), Value(({ Value t2931 = element(n3_10168, 2.0); (num(t2931) / num(element(R6_10157, 2.0))); }))})}; call(G.unit2_630, undefined, t2928, uint32_t(1)); }), ca_10149, sa_10150)});
}
// function 23442
Value w241(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10348 = c.fn->held_()[0];  Value t_10384 = c[0]; 
if (equal(element(t_10384, 0.0), TX(248))) {
{
const Value t3360 = listOf(({ const Value t3358 = ({ const Value t3356 = t_10384; ({ const Value t3357[] = {Value(1.0)}; invoke(t3356, NM(74), SITE(1696), t3357, uint32_t(1)); }); }); ({ const Value t3359[] = {TX(1)}; invoke(t3358, NM(20), SITE(1697), t3359, uint32_t(1)); }); })); Value n3_10391 = element(t3360, 0.0); Value R6_10392 = element(t3360, 1.0); Value a2_10393 = element(t3360, 2.0); Value b_10394 = element(t3360, 3.0); Value t3361 = element(t3360, 4.0); if (t3361.undef()) t3361 = Value(0.0); Value dx_10395 = t3361; Value t3362 = element(t3360, 5.0); if (t3362.undef()) t3362 = Value(0.0); Value dy_10396 = t3362; Value c3_10397 = element(ax2_10348, (equal(n3_10391, TX(250)) ? (num(lengthOf(ax2_10348, SITE(1698))) - 1.0) : (equal(n3_10391, TX(249)) ? 1.0 : 0.0)));
return made(SHAPE(31), {Value(1.0), Value(({ double t3363 = (num(get(c3_10397, NM(7), SITE(1699))) * 100.0); (t3363 + num(dx_10395)); })), Value(({ double t3364 = (num(get(c3_10397, NM(61), SITE(1700))) * 100.0); (t3364 + num(dy_10396)); })), Value(num(R6_10392)), Value(num(a2_10393)), Value(num(b_10394))});
}
}
Value e_10385 = ({ const Value t3365 = t_10384; ({ const Value t3366[] = {TX(251)}; invoke(t3365, NM(229), SITE(1701), t3366, uint32_t(1)); }); }); Value on14_10386 = ({ const Value t3367 = t_10384; ({ const Value t3368[] = {TX(252)}; invoke(t3367, NM(202), SITE(1702), t3368, uint32_t(1)); }); }); Value c2_10387 = ({ const Value t3372 = ({ const Value t3371 = ({ const Value t3369 = t_10384; ({ const Value t3370[] = {TX(253)}; invoke(t3369, NM(202), SITE(1703), t3370, uint32_t(1)); }); }); truthy(t3371) ? t3371 : Value(less(e_10385, Value(0.0), 1)); }); truthy(t3372) ? t3372 : on14_10386; }); const Value t3378 = listOf(({ const Value t3373[] = {(less(e_10385, Value(0.0), 1) ? ({ const Value t3374 = t_10384; ({ const Value t3375[] = {Value(0.0), e_10385}; invoke(t3374, NM(74), SITE(1704), t3375, uint32_t(2)); }); }) : (truthy(c2_10387) ? ({ const Value t3376 = t_10384; ({ const Value t3377[] = {Value(0.0), Value((-1.0))}; invoke(t3376, NM(74), SITE(1705), t3377, uint32_t(2)); }); }) : t_10384))}; call(G.num3_687, undefined, t3373, uint32_t(1)); })); Value x_10388 = element(t3378, 0.0); Value y_10389 = element(t3378, 1.0); Value r4_10390 = element(t3378, 2.0);
return made(SHAPE(32), {x_10388, y_10389, r4_10390, on14_10386, Value((less(e_10385, Value(0.0), 1) ? num(({ const Value t3379 = t_10384; ({ const Value t3380[] = {add(e_10385, Value(1.0)), Value((-1.0))}; invoke(t3379, NM(74), SITE(1706), t3380, uint32_t(2)); }); })) : 0.0)), ({ const Value t3381 = c2_10387; truthy(t3381) ? t3381 : Value(less(r4_10390, Value(0.0), 1)); })});
}
// moto 23809
Value f275(Value st6_10639) { Globals& G = *now_; 
const Value t3795 = listOf(({ const Value t3793 = ({ const Value t3791 = ({ const Value t3789 = st6_10639; ({ const Value t3790[] = {Value(5.0)}; invoke(t3789, NM(74), SITE(1937), t3790, uint32_t(1)); }); }); ({ const Value t3792[] = {TX(255)}; invoke(t3791, NM(20), SITE(1938), t3792, uint32_t(1)); }); }); ({ const Value t3794[] = {Value(function(w276, "", 1, {}, 2))}; invoke(t3793, NM(16), SITE(1939), t3794, uint32_t(1)); }); })); Value a2_10640 = element(t3795, 0.0); Value rim4_10641 = element(t3795, 1.0); Value disc2_10642 = element(t3795, 2.0); Value hub2_10643 = element(t3795, 3.0); Value laced_10644 = ({ const Value t3796 = a2_10640; ({ const Value t3797[] = {TX(269)}; invoke(t3796, NM(201), SITE(1940), t3797, uint32_t(1)); }); }); double n3_10645 = (truthy(laced_10644) ? num(element(({ const Value t3798 = a2_10640; ({ const Value t3799[] = {TX(67)}; invoke(t3798, NM(20), SITE(1941), t3799, uint32_t(1)); }); }), 1.0)) : 0.0); Value plate6_10646 = construct(global(NM(274), SITE(1942)), nullptr, uint32_t(0)); Value hole5_10647 = construct(global(NM(274), SITE(1943)), nullptr, uint32_t(0)); const Value t3803 = listOf(({ const Value t3801 = ({ const Value t3800 = hub2_10643; truthy(t3800) ? t3800 : TX(270); }); ({ const Value t3802[] = {TX(1)}; invoke(t3801, NM(20), SITE(1944), t3802, uint32_t(1)); }); })); Value hr_10648 = element(t3803, 0.0); Value t3804 = element(t3803, 1.0); if (t3804.undef()) t3804 = TX(271); Value hm_10649 = t3804; Value p_10650 = construct(global(NM(274), SITE(1945)), nullptr, uint32_t(0)); Value q2_10651 = construct(global(NM(274), SITE(1946)), nullptr, uint32_t(0));
if (truthy(laced_10644)) {
{ double i_10653 = 0.0;
for (; (i_10653 < n3_10645); (i_10653 = (i_10653 + 1.0))) {
{
double t_10654 = (({ double t3806 = i_10653; (t3806 * G.TAU6_678); }) / n3_10645); double g_10655 = ((Jmod(i_10653, 4.0) < 2.0) ? 1.0 : (-1.0)); double h4_10656 = 0.2; double b_10657 = (t_10654 + (g_10655 * 0.98));
(void)({ const Value t3807 = p_10650; ({ const Value t3808[] = {Value((h4_10656 * std::cos(b_10657))), Value((h4_10656 * std::sin(b_10657)))}; invoke(t3807, NM(326), SITE(1947), t3808, uint32_t(2)); }); });
(void)({ const Value t3809 = p_10650; ({ const Value t3810[] = {Value((0.95 * std::cos(t_10654))), Value((0.95 * std::sin(t_10654)))}; invoke(t3809, NM(276), SITE(1948), t3810, uint32_t(2)); }); });
if ((Jmod(i_10653, 4.0) == 0.0)) {
{
(void)({ const Value t3811 = q2_10651; ({ const Value t3812[] = {Value((0.1 * std::cos(t_10654))), Value((0.1 * std::sin(t_10654)))}; invoke(t3811, NM(326), SITE(1949), t3812, uint32_t(2)); }); });
(void)({ const Value t3813 = q2_10651; ({ const Value t3814[] = {Value((0.95 * std::cos(t_10654))), Value((0.95 * std::sin(t_10654)))}; invoke(t3813, NM(276), SITE(1950), t3814, uint32_t(2)); }); });
}
}
}
} }
} else {
{
(void)({ const Value t3815 = plate6_10646; ({ const Value t3816[] = {Value(1.0), Value(0.0)}; invoke(t3815, NM(326), SITE(1951), t3816, uint32_t(2)); }); });
(void)({ const Value t3817 = plate6_10646; ({ const Value t3818[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t3817, NM(275), SITE(1952), t3818, uint32_t(5)); }); });
(void)({ const Value t3819 = plate6_10646; invoke(t3819, NM(277), SITE(1953), nullptr, uint32_t(0)); });
(void)f250(plate6_10646, hole5_10647, element(({ const Value t3822 = ({ const Value t3820 = a2_10640; ({ const Value t3821[] = {Value(5.0)}; invoke(t3820, NM(74), SITE(1954), t3821, uint32_t(1)); }); }); ({ const Value t3823[] = {TX(254)}; invoke(t3822, NM(20), SITE(1955), t3823, uint32_t(1)); }); }), 0.0), Value(true));
(void)f250(p_10650, q2_10651, ({ const Value t3824 = a2_10640; ({ const Value t3825[] = {Value(5.0)}; invoke(t3824, NM(74), SITE(1956), t3825, uint32_t(1)); }); }), Value(true));
}
}
return ({ const Value t3826 = global(NM(50), SITE(1957)); ({ const Value t3827[] = {listed({p_10650, q2_10651, Value(0.0)}), made(SHAPE(39), {made(SHAPE(40), {laced_10644, Value(n3_10645), plate6_10646, ({ const Value t3829 = ({ const Value t3828[] = {rim4_10641}; call(global(NM(352), SITE(1958)), undefined, t3828, uint32_t(1)); }); truthy(t3829) ? t3829 : Value(1.6); }), element(({ const Value t3831 = ({ const Value t3830 = rim4_10641; truthy(t3830) ? t3830 : TX(2); }); ({ const Value t3832[] = {TX(1)}; invoke(t3831, NM(20), SITE(1959), t3832, uint32_t(1)); }); }), 1.0), (truthy(disc2_10642) ? ({ const Value t3835 = ({ const Value t3833 = disc2_10642; ({ const Value t3834[] = {TX(1)}; invoke(t3833, NM(20), SITE(1960), t3834, uint32_t(1)); }); }); ({ const Value t3836[] = {global(NM(305), SITE(1961))}; invoke(t3835, NM(16), SITE(1962), t3836, uint32_t(1)); }); }) : null), Value(num(hr_10648)), hm_10649})})}; invoke(t3826, NM(55), SITE(1963), t3827, uint32_t(2)); }); });
}
// stream 38892
Value f417(Value time_11548, double rate_11549, double j_11550, Value n3_11551, Value off3_11552) { Globals& G = *now_; if (missing(off3_11552)) off3_11552 = Value(0.0); 
double p_11553 = (num(time_11548) * rate_11549); double A3_11554 = Jmin((0.42 / num(n3_11551)), 0.15); double q2_11555 = ((j_11550 * 1.71) + (num(off3_11552) * 5.3));
return ({ const Value t6273[] = {add(add(Value((p_11553 + (j_11550 / num(n3_11551)))), off3_11552), Value((A3_11554 * ((0.6 * std::sin(((p_11553 * 3.9) + (q2_11555 * 2.3)))) + (0.4 * std::sin((((p_11553 * 2.3) + (q2_11555 * 4.1)) + 1.0)))))))}; call(G.frac_1101, undefined, t6273, uint32_t(1)); });
}
// function 39501
Value w464(const Call& c) { (void)c;   const Value t_11836 = c.fn->held_()[0]; const Value o_11833 = c.fn->held_()[1]; const Value m3_11834 = c.fn->held_()[2]; const Value e_11835 = c.fn->held_()[3];  Value i_11837 = c[0]; 
return Value(({ double t6640 = ({ double t6638 = ({ double t6635 = Jpow((1.0 - num(t_11836)), 2.0); (t6635 * num(element(o_11833, i_11837))); }); (t6638 + ({ double t6637 = ({ double t6636 = (2.0 * num(t_11836)); (t6636 * (1.0 - num(t_11836))); }); (t6637 * num(element(m3_11834, i_11837))); })); }); (t6640 + ({ double t6639 = (num(t_11836) * num(t_11836)); (t6639 * num(element(e_11835, i_11837))); })); }));
}
// tube 39743
Value w496(const Call& c) { Globals& G = *now_; (void)c;   Box* P15_11926 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11913 = num(c.fn->held_()[1]); const Value css12_11909 = c.fn->held_()[2]; const Value L5_11911 = c.fn->held_()[3]; const Value c2_11908 = c.fn->held_()[4];  Value a2_12026 = c[0]; Value b_12027 = c[1]; Value w_12028 = c[2]; Value h4_12029 = c[3]; Value q2_12030 = c[4]; Value t6880 = c[5]; if (t6880.undef()) t6880 = w_12028; Value w1_12031 = t6880; 
double e_12032 = ((num(w_12028) - num(w1_12031)) / 2.0);
(void)({ const Value t6881 = P15_11926->v; ({ const Value t6882[] = {f497(0.0, 1.0, a2_12026, w_12028, b_12027, e_12032, w1_12031, h4_12029), q2_12030, Value(false)}; invoke(t6881, NM(562), SITE(4290), t6882, uint32_t(3)); }); });
if (((m3_11913 * num(w_12028)) > 2.0)) {
{
(void)({ const Value t6883 = P15_11926->v; ({ const Value t6884[] = {f497(0.62, 1.0, a2_12026, w_12028, b_12027, e_12032, w1_12031, h4_12029), Value(0.16)}; invoke(t6883, NM(215), SITE(4291), t6884, uint32_t(2)); }); });
(void)({ const Value t6885 = P15_11926->v; ({ const Value t6886[] = {f497(0.84, 1.0, a2_12026, w_12028, b_12027, e_12032, w1_12031, h4_12029), Value(0.16)}; invoke(t6885, NM(215), SITE(4292), t6886, uint32_t(2)); }); });
(void)({ const Value t6887 = P15_11926->v; ({ const Value t6888[] = {f497(0.1, 0.28, a2_12026, w_12028, b_12027, e_12032, w1_12031, h4_12029)}; invoke(t6887, NM(314), SITE(4293), t6888, uint32_t(1)); }); });
(void)({ const Value t6890 = ({ const Value t6889[] = {G.WHITE3_1156, Value((0.12 * num(get(L5_11911, NM(576), SITE(4294)))))}; call(css12_11909, undefined, t6889, uint32_t(2)); }); set(c2_11908, NM(27), t6890, SITE(4295)); t6890; });
(void)({ const Value t6891 = c2_11908; invoke(t6891, NM(204), SITE(4296), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6892 = P15_11926->v; ({ const Value t6893[] = {listed({listed({listed({a2_12026, b_12027}), listed({add(a2_12026, Value(e_12032)), add(b_12027, h4_12029)}), listed({Value((num(add(a2_12026, w_12028)) - e_12032)), add(b_12027, h4_12029)}), listed({add(a2_12026, w_12028), b_12027})})})}; invoke(t6892, NM(210), SITE(4297), t6893, uint32_t(1)); }); });
return undefined;
}
// function 39975
Value w514(const Call& c) { (void)c;   const double A3_12209 = num(c.fn->held_()[0]); const Value G23_12204 = c.fn->held_()[1];  Value q2_12217 = c[0]; 
return Value(((equal(get(q2_12217, NM(83), SITE(4545)), TX(492)) && ({ Value t7313 = add(Value(A3_12209), G23_12204); less(t7313, Value((num(get(q2_12217, NM(103), SITE(4546))) - 60.0)), 1); })) && less(Value(A3_12209), add(get(q2_12217, NM(101), SITE(4547)), Value(60.0)), 0)));
}
// function 40350
Value w531(const Call& c) { Globals& G = *now_; (void)c;   const Value wide4_12420 = c.fn->held_()[0]; const Value b_12356 = c.fn->held_()[1]; const Value c2_12357 = c.fn->held_()[2]; const Value PX_12361 = c.fn->held_()[3]; const Value PY_12362 = c.fn->held_()[4]; const Value H7_12378 = c.fn->held_()[5];  Value p_12421 = c[0]; Value i_12422 = c[1]; 
double e_12423 = (num(wide4_12420) * (0.7 + (0.5 * num(({ const Value t7703[] = {get(b_12356, NM(495), SITE(4849)), Value(3121.0), Value((num(element(p_12421, 4.0)) / 40.0))}; call(G.noise_269, undefined, t7703, uint32_t(3)); }))))); double q2_12424 = (num(element(p_12421, 6.0)) * (1.0 + (e_12423 * 1.6)));
(void)({ const Value t7704 = c2_12357; const Value t7705 = element(t7704, (truthy(i_12422) ? TX(257) : TX(258))); ({ const Value t7706[] = {({ const Value t7707[] = {element(p_12421, 4.0), Value(q2_12424)}; call(PX_12361, undefined, t7707, uint32_t(2)); }), ({ const Value t7708[] = {add(H7_12378, Value(0.3)), Value(q2_12424)}; call(PY_12362, undefined, t7708, uint32_t(2)); })}; call(t7705, t7704, t7706, uint32_t(2)); }); });
return undefined;
}
// sweep 48480
Value w661(const Call& c) { (void)c;   const Value F6_13401 = c.fn->held_()[0]; const Value d_13396 = c.fn->held_()[1]; Box* side8_13407 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* x_13405 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double stop2_13404 = num(c.fn->held_()[4]); Box* over25_13408 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value arcs_13402 = c.fn->held_()[6]; Box* psi_13406 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13397 = c.fn->held_()[8]; const Value turn8_13398 = c.fn->held_()[9]; const Value calm2_13403 = c.fn->held_()[10];   
(void)({ double t9900 = ({ Value t9899 = f659(0.72, 1.0, d_13396); (num(t9899) * num(get(F6_13401, NM(320), SITE(6143)))); }); f657(t9900, f659(0.42, 0.8, d_13396), 0.0, F6_13401, side8_13407, d_13396, x_13405, stop2_13404, over25_13408, arcs_13402, psi_13406, L5_13397, turn8_13398, calm2_13403); });
(void)f660(get(F6_13401, NM(359), SITE(6144)), d_13396, x_13405);
return undefined;
}
// fuel 48828
Value w704(const Call& c) { (void)c;   const Value taken2_13569 = c.fn->held_()[0]; const Value put7_13571 = c.fn->held_()[1]; const Value r4_13527 = c.fn->held_()[2]; const Value c2_13525 = c.fn->held_()[3]; Box* NAMES14_13461 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value items_13568 = c.fn->held_()[5];  Value x2_13740 = c[0]; Value over25_13741 = c[1]; 
(void)({ const Value t10595 = taken2_13569; ({ const Value t10596[] = {listed({Value((num(x2_13740) - 1100.0)), add(x2_13740, Value(350.0))})}; invoke(t10595, NM(2), SITE(6568), t10596, uint32_t(1)); }); });
(void)f689(TX(54), x2_13740, made(SHAPE(118), {f745(r4_13527, get(c2_13525, NM(199), SITE(6569)), NAMES14_13461), TX(638), get(c2_13525, NM(199), SITE(6570)), over25_13741, Value(std::floor((num(call(r4_13527, undefined, nullptr, uint32_t(0))) * 1000000.0))), TX(2), Value((Jround((num(add(Value(1.72), ({ const Value t10597 = r4_13527; ({ const Value t10598[] = {Value((-0.05)), Value(0.05)}; invoke(t10597, NM(664), SITE(6571), t10598, uint32_t(2)); }); }))) * 1000.0)) / 1000.0))}), c2_13525, items_13568);
return undefined;
}
// ok2 48604
Value f776(Value q2_13966, Value p_13964) { 
return ({ const Value t10844 = p_13964; ({ const Value t10845[] = {Value(function(w777, "", 1, {q2_13966}, 2))}; invoke(t10844, NM(597), SITE(6771), t10845, uint32_t(1)); }); });
}
Value w776(const Call& c) { (void)c; const Value p_13964 = c.fn->held_()[0]; return Value(f776(c[0], p_13964)); }
// heavens 49207
Value f826(Value year_14126, Value day0_14127, Value t_14128, double lat2_14129, double lon_14130, double zone_14131) { Globals& G = *now_; if (missing(lon_14130)) lon_14130 = 10.0; if (missing(zone_14131)) zone_14131 = 1.0; 
Value day17_14132 = add(day0_14127, Value(std::floor((num(t_14128) / 24.0)))); double hr_14133 = (num(t_14128) - (std::floor((num(t_14128) / 24.0)) * 24.0)); double y_14134 = ({ double t11043 = ((2.0 * G.PI2_1465) / 365.0); (t11043 * ((num(day17_14132) - 1.0) + ((hr_14133 - 12.0) / 24.0))); });
double eq_14135 = (229.18 * ((((0.000075 + (0.001868 * std::cos(y_14134))) - (0.032077 * std::sin(y_14134))) - (0.014615 * std::cos((2.0 * y_14134)))) - (0.040849 * std::sin((2.0 * y_14134)))));
double dec_14136 = ((((((0.006918 - (0.399912 * std::cos(y_14134))) + (0.070257 * std::sin(y_14134))) - (0.006758 * std::cos((2.0 * y_14134)))) + (0.000907 * std::sin((2.0 * y_14134)))) - (0.002697 * std::cos((3.0 * y_14134)))) + (0.00148 * std::sin((3.0 * y_14134))));
double ha_14137 = (((((((hr_14133 * 60.0) + eq_14135) + (4.0 * lon_14130)) - (60.0 * zone_14131)) / 4.0) - 180.0) * G.RAD4_1466); Value sun_14138 = ({ const Value t11044[] = {Value(ha_14137), Value(dec_14136), Value(lat2_14129)}; call(G.altaz_1478, undefined, t11044, uint32_t(3)); });
double d_14139 = ((num(add(Value(((num(({ const Value t11045 = global(NM(768), SITE(6952)); ({ const Value t11046[] = {year_14126, Value(0.0), Value(1.0)}; invoke(t11045, NM(769), SITE(6953), t11046, uint32_t(3)); }); })) / 86400000.0) - 10957.5)), day17_14132)) - 1.0) + ((hr_14133 - zone_14131) / 24.0)); double L5_14141 = f827(Value((218.316 + (13.176396 * d_14139)))); double M7_14142 = f827(Value((134.963 + (13.064993 * d_14139)))); double F6_14143 = f827(Value((93.272 + (13.22935 * d_14139)))); double lam2_14144 = (L5_14141 + ((6.289 * G.RAD4_1466) * std::sin(M7_14142))); double bet_14145 = ((5.128 * G.RAD4_1466) * std::sin(F6_14143)); double e_14146 = (23.439 * G.RAD4_1466);
double ra_14147 = std::atan2(((std::sin(lam2_14144) * std::cos(e_14146)) - (std::tan(bet_14145) * std::sin(e_14146))), std::cos(lam2_14144)); double md_14148 = std::asin(((std::sin(bet_14145) * std::cos(e_14146)) + ((std::cos(bet_14145) * std::sin(e_14146)) * std::sin(lam2_14144)))); double lst_14149 = f827(Value(((280.46062 + (360.98564737 * d_14139)) + lon_14130)));
double g_14150 = f827(Value((357.528 + (0.9856003 * d_14139)))); double slon_14151 = ({ double t11048 = ({ double t11047 = f827(Value((280.46 + (0.9856474 * d_14139)))); (t11047 + ((1.915 * G.RAD4_1466) * std::sin(g_14150))); }); (t11048 + ((0.02 * G.RAD4_1466) * std::sin((2.0 * g_14150)))); }); double el2_14152 = std::acos(num(({ const Value t11049[] = {Value((std::cos(bet_14145) * std::cos((lam2_14144 - slon_14151)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t11049, uint32_t(3)); }))); bool wax_14153 = (std::sin((lam2_14144 - slon_14151)) > 0.0);
Value orbit_14154 = Value(function(w828, "orbit", 1, {Value(d_14139)}, 2)); Value E2_14155 = ({ const Value t11050[] = {listed({Value(100.466), Value(0.9856091), Value(1.0), Value(0.0167), Value(102.937), Value(0.0), Value(0.0)})}; call(orbit_14154, undefined, t11050, uint32_t(1)); });
Value planets_14156 = ({ const Value t11051 = G.PLANETS_1476; ({ const Value t11052[] = {Value(function(w829, "", 1, {orbit_14154, E2_14155, Value(e_14146), Value(lst_14149), Value(lat2_14129)}, 2))}; invoke(t11051, NM(16), SITE(6954), t11052, uint32_t(1)); }); });
return made(SHAPE(126), {sun_14138, ({ Obj* t11053 = object(3); copyInto(t11053, ({ const Value t11054[] = {Value((lst_14149 - ra_14147)), Value(md_14148), Value(lat2_14129)}; call(G.altaz_1478, undefined, t11054, uint32_t(3)); })); t11053->put(NM(66), Value(((1.0 - std::cos(el2_14152)) / 2.0))); t11053->put(NM(772), Value(wax_14153)); Value{t11053}; }), planets_14156, Value(lst_14149), Value(lat2_14129)});
}
// r4 50393
double f871(double q2_14610, double t_14608) { Globals& G = *now_; 
return Jpow(Jmax(0.0, std::cos(((t_14608 + q2_14610) * G.TAU14_1579))), 2.0);
}
// thing 57322
Value f962(Value K2_15345, Value name_15346, Value R6_15347, bool far8_15348, Value L5_15349) { 
const Value t13829 = K2_15345; needObject(t13829); Value c2_15350 = get(t13829, NM(186), SITE(9055)); Value w_15351 = get(t13829, NM(4), SITE(9056)); Value t_15352 = get(t13829, NM(174), SITE(9057)); Value tint4_15353 = get(t13829, NM(168), SITE(9058)); Value line10_15354 = get(t13829, NM(49), SITE(9059)); Value bone2_15355 = get(t13829, NM(883), SITE(9060)); Value area6_15356 = get(t13829, NM(562), SITE(9061)); Value disc2_15357 = get(t13829, NM(349), SITE(9062)); Value S44_15358 = get(t13829, NM(846), SITE(9063)); Value o_15359 = get(t13829, NM(171), SITE(9064)); Value time_15360 = get(t13829, NM(502), SITE(9065)); const Value t13830 = listOf(R6_15347); Value x_15361 = element(t13830, 0.0); Value y_15362 = element(t13830, 1.0); Value it_15363 = ({ const Value t13831[] = {({ const Value t13832 = get(o_15359, NM(512), SITE(9066)); truthy(t13832) ? t13832 : TX(797); })}; call(tint4_15353, undefined, t13831, uint32_t(1)); });

Value T6_15367 = element(({ Obj* t13833 = object(92); t13833->put(NM(160), Value(function(w967, "lid", 0, {x_15361, y_15362, c2_15350, tint4_15353, o_15359, w_15351, line10_15354, area6_15356}, 2))); t13833->put(NM(903), Value(function(w969, "carton", 0, {x_15361, y_15362, it_15363, tint4_15353, area6_15356, S44_15358, c2_15350, w_15351, line10_15354}, 2))); t13833->put(NM(904), Value(function(w970, "pouch", 0, {area6_15356, x_15361, y_15362, it_15363, S44_15358, tint4_15353, c2_15350, w_15351, line10_15354}, 2))); t13833->put(NM(905), Value(function(w971, "foil", 0, {area6_15356, x_15361, y_15362, tint4_15353, it_15363, S44_15358, c2_15350, w_15351, line10_15354}, 2))); t13833->put(NM(906), Value(function(w972, "cup", 0, {x_15361, y_15362, tint4_15353, o_15359, area6_15356}, 2))); t13833->put(NM(907), Value(function(w973, "can", 0, {x_15361, y_15362, it_15363, area6_15356}, 2))); t13833->put(NM(908), Value(function(w974, "bottle", 0, {x_15361, y_15362, tint4_15353, o_15359, t_15352, c2_15350, w_15351, time_15360, S44_15358, area6_15356}, 2))); t13833->put(NM(909), Value(function(w975, "beer", 0, {x_15361, y_15362, tint4_15353, area6_15356}, 2))); t13833->put(NM(471), Value(function(w976, "cone", 0, {area6_15356, x_15361, y_15362, tint4_15353, disc2_15357, o_15359}, 2))); t13833->put(NM(910), Value(function(w977, "bread", 0, {x_15361, y_15362, tint4_15353, area6_15356}, 2))); t13833->put(NM(911), Value(function(w978, "pretzel", 0, {tint4_15353, c2_15350, x_15361, y_15362}, 2))); t13833->put(NM(912), Value(function(w979, "banana", 0, {tint4_15353, c2_15350, x_15361, y_15362}, 2))); t13833->put(NM(913), Value(function(w980, "melon", 0, {area6_15356, x_15361, y_15362, tint4_15353}, 2))); t13833->put(NM(914), Value(function(w981, "bowl", 0, {area6_15356, x_15361, y_15362, tint4_15353}, 2))); t13833->put(NM(915), Value(function(w982, "corn", 0, {x_15361, y_15362, tint4_15353, area6_15356}, 2))); t13833->put(NM(916), Value(function(w983, "cig", 0, {x_15361, y_15362, tint4_15353, c2_15350, time_15360, disc2_15357, line10_15354, w_15351}, 2))); t13833->put(NM(917), Value(function(w984, "phone", 0, {x_15361, y_15362, tint4_15353, area6_15356}, 2))); t13833->put(NM(918), Value(function(w985, "camera", 0, {x_15361, y_15362, tint4_15353, area6_15356}, 2))); t13833->put(NM(919), Value(function(w986, "binoc", 0, {x_15361, y_15362, tint4_15353, area6_15356}, 2))); t13833->put(NM(508), Value(function(w987, "bag", 0, {x_15361, y_15362, tint4_15353, o_15359, area6_15356, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(920), Value(function(w988, "case", 0, {x_15361, y_15362, tint4_15353, o_15359, area6_15356, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(921), Value(function(w989, "gascan", 0, {x_15361, y_15362, tint4_15353, area6_15356, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(922), Value(function(w990, "bucket", 0, {area6_15356, x_15361, y_15362, tint4_15353, o_15359, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(923), Value(function(w991, "ext", 0, {x_15361, y_15362, area6_15356, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(924), Value(function(w992, "broom", 0, {x_15361, y_15362, tint4_15353, area6_15356, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(925), Value(function(w993, "shovel", 0, {x_15361, y_15362, tint4_15353, area6_15356, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(926), Value(function(w994, "rake", 0, {x_15361, y_15362, tint4_15353, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(927), Value(function(w995, "squeegee", 0, {x_15361, y_15362, tint4_15353, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(928), Value(function(w996, "rag", 0, {area6_15356, x_15361, y_15362, tint4_15353, o_15359}, 2))); t13833->put(NM(929), Value(function(w997, "hose", 0, {x_15361, y_15362, tint4_15353, c2_15350, w_15351, time_15360, line10_15354}, 2))); t13833->put(NM(930), Value(function(w998, "nozzle", 0, {x_15361, y_15362, tint4_15353, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(511), Value(function(w999, "umbrella", 0, {x_15361, y_15362, S44_15358, tint4_15353, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(16), Value(function(w1000, "map", 0, {area6_15356, x_15361, y_15362, tint4_15353}, 2))); t13833->put(NM(931), Value(function(w1001, "paper", 0, {x_15361, y_15362, tint4_15353, area6_15356}, 2))); t13833->put(NM(932), Value(function(w1002, "book", 0, {x_15361, y_15362, it_15363, area6_15356}, 2))); t13833->put(NM(933), Value(function(w1003, "pistol", 0, {x_15361, y_15362, tint4_15353, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(934), Value(function(w1004, "loot", 0, {disc2_15357, x_15361, y_15362, tint4_15353, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(935), Value(function(w1005, "cash", 0, {x_15361, y_15362, tint4_15353, area6_15356}, 2))); t13833->put(NM(936), Value(function(w1006, "sticks", 0, {L5_15349, x_15361, y_15362, tint4_15353, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(937), Value(function(w1007, "skis", 0, {S44_15358, tint4_15353, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(938), Value(function(w1008, "stick", 0, {x_15361, y_15362, tint4_15353, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(939), Value(function(w1009, "cane", 0, {x_15361, y_15362, tint4_15353, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(261), Value(function(w1010, "ball", 0, {disc2_15357, x_15361, y_15362, tint4_15353, o_15359}, 2))); t13833->put(NM(940), Value(function(w1011, "bigball", 0, {disc2_15357, x_15361, y_15362, it_15363}, 2))); t13833->put(NM(941), Value(function(w1012, "club", 0, {K2_15345, x_15361, y_15362, tint4_15353, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(942), Value(function(w1013, "balloon", 0, {time_15360, x_15361, y_15362, c2_15350, it_15363, tint4_15353, line10_15354, w_15351}, 2))); t13833->put(NM(943), Value(function(w1014, "flowers", 0, {x_15361, y_15362, tint4_15353, disc2_15357, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(944), Value(function(w1015, "fish", 0, {c2_15350, x_15361, y_15362, tint4_15353, area6_15356}, 2))); t13833->put(NM(945), Value(function(w1016, "rod", 0, {x_15361, y_15362, tint4_15353, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(946), Value(function(w1017, "handfan", 0, {area6_15356, x_15361, y_15362, it_15363}, 2))); t13833->put(NM(947), Value(function(w1018, "hammer", 0, {x_15361, y_15362, tint4_15353, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(948), Value(function(w1019, "wrench", 0, {x_15361, y_15362, tint4_15353, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(949), Value(function(w1020, "ratchet", 0, {x_15361, y_15362, tint4_15353, disc2_15357, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(950), Value(function(w1021, "grinder", 0, {bone2_15355, x_15361, y_15362, tint4_15353, disc2_15357, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(951), Value(function(w1022, "torch", 0, {x_15361, y_15362, tint4_15353, c2_15350, area6_15356, line10_15354, w_15351}, 2))); t13833->put(NM(952), Value(function(w1023, "jack", 0, {x_15361, y_15362, tint4_15353, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(953), Value(function(w1024, "knife", 0, {x_15361, y_15362, tint4_15353, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(954), Value(function(w1025, "cuffs", 0, {disc2_15357, x_15361, y_15362, tint4_15353}, 2))); t13833->put(NM(955), Value(function(w1026, "ticket", 0, {x_15361, y_15362, tint4_15353, area6_15356}, 2))); t13833->put(NM(956), Value(function(w1027, "mic", 0, {x_15361, y_15362, tint4_15353, disc2_15357, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(297), Value(function(w1028, "hat", 0, {area6_15356, x_15361, y_15362, tint4_15353, o_15359}, 2))); t13833->put(NM(957), Value(function(w1029, "tray", 0, {x_15361, y_15362, tint4_15353, area6_15356}, 2))); t13833->put(NM(958), Value(function(w1030, "basket", 0, {area6_15356, x_15361, y_15362, tint4_15353, disc2_15357}, 2))); t13833->put(NM(959), Value(function(w1031, "guitar", 0, {S44_15358, L5_15349, tint4_15353, disc2_15357, o_15359, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(960), Value(function(w1032, "accordion", 0, {S44_15358, L5_15349, tint4_15353, area6_15356}, 2))); t13833->put(NM(961), Value(function(w1033, "fiddle", 0, {S44_15358, L5_15349, tint4_15353, disc2_15357, x_15361, y_15362, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(962), Value(function(w1034, "trumpet", 0, {S44_15358, tint4_15353, area6_15356, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(963), Value(function(w1035, "flute", 0, {S44_15358, tint4_15353, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(964), Value(function(w1036, "harp", 0, {S44_15358, tint4_15353, area6_15356}, 2))); t13833->put(NM(965), Value(function(w1037, "gun", 0, {x_15361, y_15362, tint4_15353, it_15363, line10_15354, c2_15350, w_15351, area6_15356}, 2))); t13833->put(NM(966), Value(function(w1038, "spraygun", 0, {x_15361, y_15362, tint4_15353, area6_15356, it_15363, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(967), Value(function(w1039, "stinger", 0, {x_15361, y_15362, tint4_15353, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(146), Value(function(w1040, "bar", 0, {x_15361, y_15362, tint4_15353, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(968), Value(function(w1041, "probe", 0, {x_15361, y_15362, tint4_15353, disc2_15357, it_15363, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(969), Value(function(w1042, "pad", 0, {x_15361, y_15362, tint4_15353, area6_15356}, 2))); t13833->put(NM(970), Value(function(w1043, "plug", 0, {x_15361, y_15362, tint4_15353, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(971), Value(function(w1044, "pan", 0, {tint4_15353, area6_15356, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(972), Value(function(w1045, "gongs", 0, {tint4_15353, disc2_15357, line10_15354, c2_15350, w_15351, area6_15356}, 2))); t13833->put(NM(153), Value(function(w1046, "pipe", 0, {x_15361, y_15362, tint4_15353, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(964), Value(function(w1047, "harp", 0, {x_15361, y_15362, tint4_15353, area6_15356}, 2))); t13833->put(NM(973), Value(function(w1048, "drum", 0, {area6_15356, tint4_15353}, 2))); t13833->put(NM(476), Value(function(w1049, "box", 0, {S44_15358, y_15362, tint4_15353, o_15359, area6_15356}, 2))); t13833->put(NM(974), Value(function(w1050, "crate", 0, {S44_15358, y_15362, tint4_15353, disc2_15357, o_15359, area6_15356}, 2))); t13833->put(NM(975), Value(function(w1051, "baby", 0, {bone2_15355, x_15361, y_15362, tint4_15353, o_15359, disc2_15357}, 2))); t13833->put(NM(976), Value(function(w1052, "case2", 0, {S44_15358, y_15362, tint4_15353, area6_15356}, 2))); t13833->put(NM(977), Value(function(w1053, "sack", 0, {c2_15350, S44_15358, tint4_15353, w_15351, line10_15354}, 2))); t13833->put(NM(937), Value(function(w1054, "skis", 0, {x_15361, y_15362, it_15363, tint4_15353, line10_15354, c2_15350, w_15351}, 2))); t13833->put(NM(978), Value(function(w1055, "surf", 0, {c2_15350, x_15361, y_15362, it_15363, line10_15354, w_15351}, 2))); t13833->put(NM(979), Value(function(w1056, "tyre", 0, {disc2_15357, x_15361, y_15362, tint4_15353}, 2))); t13833->put(NM(980), Value(function(w1057, "headload", 0, {area6_15356, S44_15358, tint4_15353, disc2_15357}, 2))); t13833->put(NM(981), Value(function(w1058, "jerry", 0, {S44_15358, tint4_15353, area6_15356}, 2))); t13833->put(NM(982), Value(function(w1059, "balls", 0, {time_15360, disc2_15357, S44_15358, tint4_15353}, 2))); Value{t13833}; }), name_15346);
(void)({ Value t13835; t13835 = ({ const Value t13836 = T6_15367; if (t13836.none()) goto L13834; call(t13836, undefined, nullptr, uint32_t(0)); }); L13834: t13835; });
return undefined;
}
// function 58681
Value w1096(const Call& c) { (void)c;   Box* c2_15442 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value suit2_15462 = c.fn->held_()[1]; const bool fine2_15457 = truthy(c.fn->held_()[2]);   
double Y_15752 = 0.98;
(void)({ const Value t15384 = c2_15442->v; invoke(t15384, NM(119), SITE(9814), nullptr, uint32_t(0)); });
(void)({ const Value t15385 = c2_15442->v; ({ const Value t15386[] = {Value((-0.28)), Value((Y_15752 + 0.02))}; invoke(t15385, NM(326), SITE(9815), t15386, uint32_t(2)); }); });
(void)({ const Value t15387 = c2_15442->v; ({ const Value t15388[] = {Value(0.12), Value((Y_15752 + 0.03))}; invoke(t15387, NM(276), SITE(9816), t15388, uint32_t(2)); }); });
(void)({ Value t15390 = c2_15442->v; ({ const Value t15389 = get(suit2_15462, NM(510), SITE(9817)); set(t15390, NM(289), t15389, SITE(9818)); t15389; }); });
(void)({ const double t15391 = 0.1; set(c2_15442->v, NM(290), Value(t15391), SITE(9819)); t15391; });
(void)({ const Value t15392 = c2_15442->v; invoke(t15392, NM(291), SITE(9820), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15393 = get(suit2_15462, NM(348), SITE(9821)); !truthy(t15393) ? t15393 : Value(fine2_15457); }))) {
{
(void)({ const Value t15394 = c2_15442->v; invoke(t15394, NM(119), SITE(9822), nullptr, uint32_t(0)); });
(void)({ const Value t15395 = c2_15442->v; ({ const Value t15396[] = {Value((-0.55)), Value(0.74)}; invoke(t15395, NM(326), SITE(9823), t15396, uint32_t(2)); }); });
(void)({ const Value t15397 = c2_15442->v; ({ const Value t15398[] = {Value(0.4), Value(0.72)}; invoke(t15397, NM(276), SITE(9824), t15398, uint32_t(2)); }); });
(void)({ Value t15400 = c2_15442->v; ({ const Value t15399 = get(suit2_15462, NM(348), SITE(9825)); set(t15400, NM(289), t15399, SITE(9826)); t15399; }); });
(void)({ const double t15401 = 0.035; set(c2_15442->v, NM(290), Value(t15401), SITE(9827)); t15401; });
(void)({ const Value t15402 = c2_15442->v; invoke(t15402, NM(291), SITE(9828), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// Y 62728
Value w1253(const Call& c) { (void)c;   const Value PY_16982 = c.fn->held_()[0]; const Value i_16974 = c.fn->held_()[1]; const Value z_16988 = c.fn->held_()[2]; const double m3_16989 = num(c.fn->held_()[3]); const Value level2_16976 = c.fn->held_()[4]; const Value world_16978 = c.fn->held_()[5];  Value y_16991 = c[0]; Value t19245 = c[1]; if (t19245.undef()) t19245 = Value(0.0); Value x_16992 = t19245; 
return Value(({ Value t19247 = ({ const Value t19246[] = {f1250(add(get(i_16974, NM(103), SITE(12197)), x_16992), level2_16976, world_16978), z_16988}; call(PY_16982, undefined, t19246, uint32_t(2)); }); (num(t19247) - (num(y_16991) * m3_16989)); }));
}
// function 63774
Value w1337(const Call& c) { (void)c;     Value y_17409 = c[0]; 
return listed({listed({Value((-19.2)), y_17409}), listed({Value((-18.65)), y_17409})});
}
// function 64247
static Sleeper g1375(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17516 = c[0]; 
Value o_17517 = ({ const Value t20906 = S44_17516; ({ const Value t20907[] = {TX(1119), ({ const Value t20908 = S44_17516; ({ const Value t20909[] = {TX(13), TX(9)}; invoke(t20908, NM(1132), SITE(13186), t20909, uint32_t(2)); }); })}; invoke(t20906, NM(1133), SITE(13187), t20907, uint32_t(2)); }); }); Value d_17518 = ({ const Value t20910 = S44_17516; ({ const Value t20911[] = {TX(1410), o_17517, made(SHAPE(284), {TX(1132), TX(1411), Value(1.45)})}; invoke(t20910, NM(1134), SITE(13188), t20911, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20912 = o_17517; ({ const Value t20913[] = {get(S44_17516, NM(7), SITE(13189)), get(S44_17516, NM(493), SITE(13190))}; invoke(t20912, NM(1131), SITE(13191), t20913, uint32_t(2)); }); })});
(void)({ const Value t20914[] = {S44_17516, d_17518, Value((-14.0))}; call(G.bark_2167, undefined, t20914, uint32_t(3)); });
(void)({ const bool t20915 = true; set(d_17518, NM(1136), Value(t20915), SITE(13192)); t20915; });
(void)({ const bool t20916 = true; set(d_17518, NM(993), Value(t20916), SITE(13193)); t20916; });
Value k_17519 = ({ const Value t20917[] = {S44_17516, listed({TX(1399), TX(1168)}), Value(2.0), TX(9), Value(0.7)}; call(G.group2_2145, undefined, t20917, uint32_t(5)); });
(void)(co_await Each{({ const Value t20918 = S44_17516; ({ Arr* t20919 = array(1); spread(t20919, ({ const Value t20920 = k_17519; ({ const Value t20921[] = {Value(function(w1376, "", 2, {d_17518, S44_17516}, 2))}; invoke(t20920, NM(16), SITE(13194), t20921, uint32_t(1)); }); })); const Value t20919r = invoke(t20918, NM(292), SITE(13195), t20919->a, uint32_t(t20919->n)); keep(t20919); t20919r; }); })});
(void)({ const Value t20922 = k_17519; ({ const Value t20923[] = {Value(function(w1377, "", 1, {}, 2))}; invoke(t20922, NM(21), SITE(13196), t20923, uint32_t(1)); }); });
(void)({ const Value t20924 = S44_17516; ({ const Value t20925[] = {TX(1412), Value((-18.0)), element(k_17519, 0.0)}; invoke(t20924, NM(1117), SITE(13197), t20925, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20926 = S44_17516; ({ Arr* t20927 = array(1); spread(t20927, ({ const Value t20928 = k_17519; ({ const Value t20929[] = {Value(function(w1378, "", 1, {S44_17516}, 2))}; invoke(t20928, NM(16), SITE(13198), t20929, uint32_t(1)); }); })); const Value t20927r = invoke(t20926, NM(292), SITE(13199), t20927->a, uint32_t(t20927->n)); keep(t20927); t20927r; }); })});
(void)({ const bool t20930 = false; set(d_17518, NM(993), Value(t20930), SITE(13200)); t20930; });
(void)({ const bool t20931 = false; set(d_17518, NM(1136), Value(t20931), SITE(13201)); t20931; });
(void)(co_await Each{({ const Value t20932 = S44_17516; ({ Arr* t20933 = array(1); spread(t20933, ({ const Value t20934 = k_17519; ({ const Value t20935[] = {Value(function(w1379, "", 1, {}, 2))}; invoke(t20934, NM(16), SITE(13202), t20935, uint32_t(1)); }); })); const Value t20933r = invoke(t20932, NM(292), SITE(13203), t20933->a, uint32_t(t20933->n)); keep(t20933); t20933r; }); })});
(void)({ const Value t20936 = S44_17516; ({ const Value t20937[] = {({ const Value t20938 = element(k_17519, 0.0); ({ const Value t20939[] = {Value(1.0)}; invoke(t20938, NM(143), SITE(13204), t20939, uint32_t(1)); }); })}; invoke(t20936, NM(453), SITE(13205), t20937, uint32_t(1)); }); });
(void)({ const Value t20940 = S44_17516; ({ const Value t20941[] = {({ const Value t20942 = element(k_17519, 1.0); ({ const Value t20943[] = {Value(1.0)}; invoke(t20942, NM(143), SITE(13206), t20943, uint32_t(1)); }); })}; invoke(t20940, NM(453), SITE(13207), t20941, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20944 = o_17517; ({ const Value t20945[] = {Value((-1.0))}; invoke(t20944, NM(143), SITE(13208), t20945, uint32_t(1)); }); })});
co_return undefined;
}
Value w1375(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1375(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64291
Value w1388(const Call& c) { (void)c;     Value S44_17538 = c[0]; 
return ({ Obj* t21026 = object(5); copyInto(t21026, ({ const Value t21027 = S44_17538; ({ const Value t21028[] = {TX(1119)}; invoke(t21027, NM(425), SITE(13257), t21028, uint32_t(1)); }); })); t21026->put(NM(297), Value(2.0)); t21026->put(NM(469), TX(1418)); t21026->put(NM(462), Value(1.0)); t21026->put(NM(890), TX(776)); Value{t21026}; });
}
// function 64847
Value w1484(const Call& c) { (void)c;   const Value S44_17727 = c.fn->held_()[0];  Value d_17734 = c[0]; 
return ({ const Value t22206 = Value(function(w1485, "", 0, {d_17734, S44_17727}, 0)); call(t22206, undefined, nullptr, uint32_t(0)); });
}
// function 65588
static Sleeper g1588(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17969 = c[0]; 
Value o_17970 = ({ const Value t23889 = S44_17969; ({ const Value t23890[] = {TX(1368), TX(13)}; invoke(t23889, NM(1133), SITE(15197), t23890, uint32_t(2)); }); }); Value d_17971 = ({ const Value t23891 = S44_17969; ({ const Value t23892[] = {({ const Value t23893 = S44_17969; ({ const Value t23894[] = {TX(1587), TX(1410)}; invoke(t23893, NM(1132), SITE(15198), t23894, uint32_t(2)); }); }), o_17970}; invoke(t23891, NM(1134), SITE(15199), t23892, uint32_t(2)); }); });
(void)({ const Value t23895 = TX(498); set(o_17970, NM(84), t23895, SITE(15200)); t23895; });
(void)({ const Value t23897 = ({ const Value t23896 = TX(1183); set(o_17970, NM(361), t23896, SITE(15201)); t23896; }); set(o_17970, NM(723), t23897, SITE(15202)); t23897; });
(void)(co_await Each{({ const Value t23898 = o_17970; ({ const Value t23899[] = {get(S44_17969, NM(7), SITE(15203)), get(S44_17969, NM(493), SITE(15204)), made(SHAPE(278), {Value(true)})}; invoke(t23898, NM(1131), SITE(15205), t23899, uint32_t(3)); }); })});
Value p_17972 = (co_await Each{({ const Value t23900[] = {S44_17969, d_17971, Value(1.8)}; call(G.poo_7526, undefined, t23900, uint32_t(3)); })});
(void)({ const bool t23901 = true; set(o_17970, NM(400), Value(t23901), SITE(15206)); t23901; });
(void)(co_await Each{({ const Value t23902 = o_17970; ({ const Value t23903[] = {add(get(S44_17969, NM(7), SITE(15207)), Value(1.6)), get(S44_17969, NM(493), SITE(15208)), made(SHAPE(278), {Value(true)})}; invoke(t23902, NM(1131), SITE(15209), t23903, uint32_t(3)); }); })});
Value b_17973 = ({ const Value t23904 = S44_17969; ({ const Value t23905[] = {TX(1131), TX(13)}; invoke(t23904, NM(1133), SITE(15210), t23905, uint32_t(2)); }); });
(void)({ const Value t23906 = TX(498); set(b_17973, NM(84), t23906, SITE(15211)); t23906; });
(void)({ const Value t23908 = ({ const Value t23907 = TX(498); set(b_17973, NM(361), t23907, SITE(15212)); t23907; }); set(b_17973, NM(723), t23908, SITE(15213)); t23908; });
(void)(co_await Each{({ const Value t23909 = b_17973; ({ const Value t23910[] = {add(get(p_17972, NM(7), SITE(15214)), Value(0.05)), get(S44_17969, NM(493), SITE(15215)), made(SHAPE(278), {Value(true)})}; invoke(t23909, NM(1131), SITE(15216), t23910, uint32_t(3)); }); })});
(void)({ const Value t23911 = S44_17969; ({ const Value t23912[] = {TX(1438), Value((-24.0)), b_17973}; invoke(t23911, NM(1117), SITE(15217), t23912, uint32_t(3)); }); });
(void)({ const double t23913 = 0.0; set(b_17973, NM(723), Value(t23913), SITE(15218)); t23913; });
(void)({ const Value t23914 = ({ 0.0; undefined; }); set(b_17973, NM(84), t23914, SITE(15219)); t23914; });
(void)({ const double t23915 = 0.0; set(p_17972, NM(1146), Value(t23915), SITE(15220)); t23915; });
(void)(co_await Each{({ const Value t23916 = b_17973; ({ const Value t23917[] = {TX(1382), Value(2.4)}; invoke(t23916, NM(1135), SITE(15221), t23917, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23918 = b_17973; ({ const Value t23919[] = {TX(1212), Value(3.0)}; invoke(t23918, NM(1135), SITE(15222), t23919, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23920 = S44_17969; ({ const Value t23921[] = {({ const Value t23922 = b_17973; ({ const Value t23923[] = {TX(1379), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t23922, NM(1135), SITE(15223), t23923, uint32_t(3)); }); }), ({ const Value t23924 = o_17970; ({ const Value t23925[] = {TX(1237), Value(3.0), made(SHAPE(277), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t23924, NM(1135), SITE(15224), t23925, uint32_t(3)); }); })}; invoke(t23920, NM(292), SITE(15225), t23921, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23926 = S44_17969; ({ const Value t23927[] = {({ const Value t23928 = o_17970; ({ const Value t23929[] = {Value(1.0), made(SHAPE(271), {Value(2.0)})}; invoke(t23928, NM(143), SITE(15226), t23929, uint32_t(2)); }); }), ({ const Value t23930 = b_17973; ({ const Value t23931[] = {Value((-1.0))}; invoke(t23930, NM(143), SITE(15227), t23931, uint32_t(1)); }); })}; invoke(t23926, NM(292), SITE(15228), t23927, uint32_t(2)); }); })});
co_return undefined;
}
Value w1588(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1588(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66329
static Sleeper g1668(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18144 = c.fn->held_()[0]; const Value v_18140 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25412 = a2_18144; ({ const Value t25413[] = {get(v_18140, NM(7), SITE(16279)), get(v_18140, NM(271), SITE(16280)), made(SHAPE(282), {Value(true)})}; invoke(t25412, NM(1131), SITE(16281), t25413, uint32_t(3)); }); })});
(void)({ const bool t25414 = true; set(a2_18144, NM(1139), Value(t25414), SITE(16282)); t25414; });
co_return undefined;
}
Value w1668(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1668(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonRest 67180
Value f1768(Value P15_18428) { Globals& G = *now_; 

(void)({ Value t27087 = made(SHAPE(348), {listed({TX(1116), TX(1125), TX(501)}), Value(1.0)}); f1769(TX(1686), 0.0, t27087, Value(function(w1772, "", 1, {}, 0)), P15_18428); });
(void)({ Value t27088 = made(SHAPE(349), {listed({TX(1116), TX(1125), TX(272)}), Value(6.0)}); f1769(TX(1687), 0.0, t27088, Value(function(w1773, "", 1, {}, 0)), P15_18428); });
(void)({ Value t27089 = made(SHAPE(349), {listed({TX(1116), TX(1125), TX(272)}), Value(8.0)}); f1769(TX(1688), 1.0, t27089, Value(function(w1774, "", 1, {}, 0)), P15_18428); });
(void)({ Value t27090 = made(SHAPE(349), {listed({TX(501), TX(1125), TX(1116)}), Value(4.0)}); f1769(TX(1689), 1.0, t27090, Value(function(w1775, "", 1, {}, 0)), P15_18428); });
(void)({ Value t27092 = made(SHAPE(350), {TX(1109)}); f1770(TX(1690), 0.0, t27092, ({ const Value t27091[] = {made(SHAPE(340), {listed({TX(1119), TX(1342), TX(1399), TX(1168), TX(1165)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1619), TX(1123), TX(1691)}), listed({TX(1463), TX(1074), TX(1692)}), listed({TX(1463), TX(1259), TX(1693)})})})}; call(G.meal_2153, undefined, t27091, uint32_t(1)); }), P15_18428); });
(void)({ Value t27094 = made(SHAPE(350), {TX(1109)}); f1770(TX(1694), 0.0, t27094, ({ const Value t27093[] = {made(SHAPE(351), {listed({TX(53), TX(1118), TX(1119), TX(1342)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0)}), listed({listed({TX(1463), TX(1259), TX(1695)}), listed({TX(1619), TX(1123), TX(865)})})})}; call(G.meal_2153, undefined, t27093, uint32_t(1)); }), P15_18428); });
(void)({ Value t27096 = made(SHAPE(350), {TX(1109)}); f1770(TX(1696), 0.0, t27096, ({ const Value t27095[] = {made(SHAPE(351), {listed({TX(1126), TX(1441), TX(1135)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1619), TX(1279), TX(1697)}), listed({TX(1463), TX(1140), TX(1283)})})})}; call(G.meal_2153, undefined, t27095, uint32_t(1)); }), P15_18428); });
(void)({ Value t27098 = made(SHAPE(350), {TX(1109)}); f1770(TX(1698), 1.0, t27098, ({ const Value t27097[] = {made(SHAPE(351), {listed({TX(53), TX(1118), TX(1119)}), listed({Value(4.0)}), listed({Value(6.0), Value(8.0)}), listed({listed({TX(1464), TX(1139)}), listed({TX(1320), TX(1139)}), listed({TX(1463), TX(1140), TX(1693)})})})}; call(G.meal_2153, undefined, t27097, uint32_t(1)); }), P15_18428); });
(void)({ Value t27099 = made(SHAPE(350), {TX(1109)}); f1770(TX(1699), 0.0, t27099, Value(function(w1776, "", 1, {}, 0)), P15_18428); });
(void)({ Value t27100 = made(SHAPE(350), {TX(1109)}); f1770(TX(1700), 0.0, t27100, Value(function(w1777, "", 1, {}, 0)), P15_18428); });
(void)({ Value t27101 = made(SHAPE(350), {TX(1109)}); f1770(TX(1701), 2.0, t27101, Value(function(w1778, "", 1, {}, 0)), P15_18428); });
(void)({ Value t27102 = made(SHAPE(352), {TX(501), Value(1.0), TX(1703)}); f1770(TX(1702), 1.0, t27102, Value(function(w1779, "", 1, {}, 0)), P15_18428); });
(void)({ Value t27103 = made(SHAPE(353), {get(G.WC_2119, NM(1078), SITE(17349)), TX(501), Value(1.0)}); f1770(TX(1704), 0.0, t27103, Value(function(w1780, "", 1, {}, 0)), P15_18428); });
(void)({ Value t27104 = made(SHAPE(353), {Value((num(get(G.WC_2119, NM(1078), SITE(17350))) - 2.0)), TX(501), Value(1.0)}); f1770(TX(1705), 0.0, t27104, Value(function(w1781, "", 1, {}, 0)), P15_18428); });
(void)({ Value t27105 = made(SHAPE(353), {get(G.WC_2119, NM(129), SITE(17351)), TX(501), Value(1.0)}); f1770(TX(1706), 0.0, t27105, Value(function(w1785, "", 1, {}, 0)), P15_18428); });
(void)({ Value t27106 = made(SHAPE(353), {Value(G.BOARD2_2122), TX(501), Value(1.0)}); f1770(TX(1707), 0.0, t27106, Value(function(w1786, "", 1, {}, 0)), P15_18428); });
(void)({ Value t27107 = made(SHAPE(353), {Value(G.SCOPE_2123), TX(272), Value(1.0)}); f1770(TX(1708), 0.0, t27107, Value(function(w1791, "", 1, {}, 0)), P15_18428); });
(void)({ Value t27108 = made(SHAPE(349), {TX(272), Value(3.0)}); f1770(TX(1709), 0.0, t27108, Value(function(w1792, "", 1, {}, 0)), P15_18428); });
(void)({ Value t27109 = made(SHAPE(349), {listed({TX(501), TX(1145), TX(1125)}), Value(2.4)}); f1770(TX(1710), 0.0, t27109, Value(function(w1795, "", 1, {}, 0)), P15_18428); });
(void)({ Value t27110 = made(SHAPE(349), {listed({TX(272), TX(1116)}), Value(3.4)}); f1770(TX(1711), 0.0, t27110, Value(function(w1796, "", 1, {}, 0)), P15_18428); });
(void)({ Value t27111 = made(SHAPE(349), {TX(272), Value(8.0)}); f1770(TX(1712), 0.0, t27111, Value(function(w1797, "", 1, {}, 0)), P15_18428); });
(void)({ Value t27112 = made(SHAPE(349), {TX(272), Value(4.0)}); f1770(TX(1713), 1.0, t27112, Value(function(w1801, "", 1, {}, 0)), P15_18428); });
(void)({ Value t27113 = made(SHAPE(349), {TX(272), Value(4.6)}); f1770(TX(1714), 1.0, t27113, Value(function(w1806, "", 1, {}, 0)), P15_18428); });
(void)({ Value t27114 = made(SHAPE(349), {TX(272), Value(4.0)}); f1770(TX(1715), 1.0, t27114, Value(function(w1812, "", 1, {}, 0)), P15_18428); });
(void)({ Value t27115 = made(SHAPE(353), {get(G.WC_2119, NM(1078), SITE(17352)), TX(501), Value(1.0)}); f1770(TX(1716), 2.0, t27115, Value(function(w1813, "", 1, {}, 0)), P15_18428); });
(void)({ Value t27116 = made(SHAPE(354), {TX(1109), Value(true), TX(1718)}); f1770(TX(1717), 3.0, t27116, Value(function(w1814, "", 1, {}, 0)), P15_18428); });
return undefined;
}
// B14 68980
Value f1837(Value id_18686, double r4_18687, Value o_18688, Value f3_18689, Value P15_18673, Value MO_18674) { 
return ({ const Value t28706[] = {id_18686, Value(r4_18687), ({ Obj* t28707 = object(4); t28707->put(NM(1115), MO_18674); t28707->put(NM(606), Value(1.0)); t28707->put(NM(754), Value(true)); copyInto(t28707, o_18688); Value{t28707}; }), f3_18689}; call(P15_18673, undefined, t28706, uint32_t(4)); });
}
// function 69428
Value w1911(const Call& c) { (void)c;   const Value P15_18849 = c.fn->held_()[0]; const Value l_18851 = c.fn->held_()[1];  Value x_18865 = c[0]; Value q2_18866 = c[1]; 
if (less(f1910(add(Value(50.0), q2_18866), P15_18849), Value(0.16), 3)) {
(void)({ Value t29692 = add(x_18865, Value((1.6 * (num(f1910(add(Value(80.0), q2_18866), P15_18849)) - 0.5)))); f1909(TX(691), t29692, Value((27.2 - (1.2 * num(f1910(add(Value(90.0), q2_18866), P15_18849))))), 0.22, 0.2, undefined, l_18851); });
}
return undefined;
}
// tone 70714
Value w1935(const Call& c) { (void)c;   const Value tint4_19018 = c.fn->held_()[0];  Value v_19025 = c[0]; 
return ({ const Value t30057[] = {add(TX(1788), ({ const Value t30060 = ({ const Value t30058 = v_19025; ({ const Value t30059[] = {Value(function(w1936, "", 1, {}, 2))}; invoke(t30058, NM(16), SITE(19343), t30059, uint32_t(1)); }); }); ({ const Value t30061[] = {TX(2)}; invoke(t30060, NM(17), SITE(19344), t30061, uint32_t(1)); }); }))}; call(tint4_19018, undefined, t30057, uint32_t(1)); });
}
// paintMarks 72154
Value f1955(Value where_19187, Value q2_19090, bool big4_19095, Value name_19085, Value c2_19084, Value C7_19093) { 
if ((!truthy(get(q2_19090, NM(1219), SITE(19720))) || ((!big4_19095 && !equal(name_19085, TX(1792))) && !equal(name_19085, TX(1791))))) {
return undefined;
}
(void)({ const Value t30444 = c2_19084; invoke(t30444, NM(35), SITE(19721), nullptr, uint32_t(0)); });
(void)({ const Value t30445 = c2_19084; ({ const Value t30446[] = {(equal(where_19187, TX(74)) ? get(q2_19090, NM(129), SITE(19722)) : get(q2_19090, NM(140), SITE(19723)))}; invoke(t30445, NM(121), SITE(19724), t30446, uint32_t(1)); }); });
for (Walk t30447(get(q2_19090, NM(1219), SITE(19725))); t30447.next();) { const Value t30448 = listOf(t30447.now()); Value W9_19188 = element(t30448, 0.0); Value how_19189 = element(t30448, 1.0); Value p_19190 = element(t30448, 2.0); Value col_19191 = element(t30448, 3.0); Value T6_19192 = element(t30448, 4.0);
if (equal(W9_19188, where_19187)) {
{
if (equal(how_19189, TX(250))) {
{
(void)({ const Value t30449 = element(C7_19093, col_19191); set(c2_19084, NM(27), t30449, SITE(19726)); t30449; });
(void)({ const Value t30450 = c2_19084; ({ const Value t30451[] = {p_19190}; invoke(t30450, NM(204), SITE(19727), t30451, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t30452 = element(C7_19093, col_19191); set(c2_19084, NM(289), t30452, SITE(19728)); t30452; });
(void)({ const Value t30453 = T6_19192; set(c2_19084, NM(290), t30453, SITE(19729)); t30453; });
(void)({ const Value t30454 = c2_19084; ({ const Value t30455[] = {p_19190}; invoke(t30454, NM(291), SITE(19730), t30455, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t30456 = c2_19084; invoke(t30456, NM(40), SITE(19731), nullptr, uint32_t(0)); });
return undefined;
}
// level2 74628
double f2001(double q2_20013) { 
return ((q2_20013 < 0.86) ? 0.0 : ((q2_20013 < 1.2) ? 1.2 : ((q2_20013 < 1.7) ? 1.7 : 2.4)));
}
// function 79484
Value w2121(const Call& c) { (void)c;   const Value c2_20876 = c.fn->held_()[0];  Value p_20989 = c[0]; Value x_20990 = c[1]; Value y_20991 = c[2]; Value k_20992 = c[3]; 
if (equal(get(p_20989, NM(152), SITE(21754)), TX(25))) {
(void)f2120(p_20989, x_20990, y_20991, k_20992, 0.0, c2_20876);
}
return undefined;
}
// wide4 79973
Value f2144(Value open11_21076, double sm_21077, Value c2_21035, Value PX_21036, Value PY_21037, Value H7_21045) { 
for (Walk t34205(open11_21076); t34205.next();) { Value m3_21128 = t34205.now();
{
(void)f2142(m3_21128, sm_21077, c2_21035, PX_21036, PY_21037, H7_21045);
(void)({ const Value t34206 = c2_21035; invoke(t34206, NM(277), SITE(22029), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dirt 80062
Value f2154(Value K2_21184, Value R6_21185, Value t_21186, double a2_21187, double b_21188) { Globals& G = *now_; 
const Value t34251 = K2_21184; needObject(t34251); Value c2_21189 = get(t34251, NM(186), SITE(22060)); Value PX_21190 = get(t34251, NM(592), SITE(22061)); Value PY_21191 = get(t34251, NM(593), SITE(22062)); Value world_21192 = get(t34251, NM(500), SITE(22063)); Value css12_21193 = get(t34251, NM(555), SITE(22064)); Value mixc18_21194 = get(t34251, NM(556), SITE(22065)); Value L5_21195 = get(t34251, NM(207), SITE(22066)); Value frost_21196 = get(t34251, NM(584), SITE(22067)); Value smear_21197 = get(t34251, NM(645), SITE(22068)); Value WHITE36_21198 = get(t34251, NM(1229), SITE(22069)); Value BLACK23_21199 = get(t34251, NM(1230), SITE(22070)); Value hash3_21200 = get(t34251, NM(1416), SITE(22071)); Value noise4_21201 = get(t34251, NM(1419), SITE(22072)); Value here3_21202 = get(t34251, NM(501), SITE(22073)); Value white2_21203 = get(t34251, NM(613), SITE(22074)); Value H7_21204 = get(world_21192, NM(42), SITE(22075)); Value sd_21205 = get(world_21192, NM(492), SITE(22076)); Value RR_21206 = ({ const Value t34252 = world_21192; ({ const Value t34253[] = {Value(a2_21187)}; invoke(t34252, NM(690), SITE(22077), t34253, uint32_t(1)); }); }); Value q2_21207 = ({ const Value t34254[] = {get(world_21192, NM(104), SITE(22078)), RR_21206}; call(G.soilOf_312, undefined, t34254, uint32_t(2)); }); Value soil_21208 = ({ const Value t34255[] = {({ const Value t34256[] = {({ const Value t34257 = L5_21195; ({ const Value t34258[] = {q2_21207}; invoke(t34257, NM(193), SITE(22079), t34258, uint32_t(1)); }); }), Value(0.7)}; call(frost_21196, undefined, t34256, uint32_t(2)); }), get(L5_21195, NM(104), SITE(22080)), Value((0.18 * num(get(L5_21195, NM(65), SITE(22081)))))}; call(mixc18_21194, undefined, t34255, uint32_t(3)); }); Value wet7_21209 = ({ const Value t34259[] = {({ const Value t34260 = get(here3_21202, NM(754), SITE(22082)); truthy(t34260) ? t34260 : Value(0.0); })}; call(G.clamp11_2547, undefined, t34259, uint32_t(1)); }); Value body3_21210 = ({ const Value t34261[] = {soil_21208, ({ const Value t34262[] = {({ const Value t34263[] = {soil_21208, listed({Value(96.0), Value(58.0), Value(34.0)}), Value(0.35)}; call(mixc18_21194, undefined, t34263, uint32_t(3)); }), BLACK23_21199, Value(0.3)}; call(mixc18_21194, undefined, t34262, uint32_t(3)); }), Value((0.75 * num(wet7_21209)))}; call(mixc18_21194, undefined, t34261, uint32_t(3)); }); Value calm2_21211 = ({ const Value t34264[] = {Value((1.0 - (num(smear_21197) / 2.0)))}; call(G.clamp11_2547, undefined, t34264, uint32_t(1)); }); Value e0_21212 = Value(function(w2155, "e0", 1, {world_21192, noise4_21201, sd_21205, calm2_21211}, 2)); Value e1_21213 = Value(function(w2156, "e1", 1, {world_21192, noise4_21201, sd_21205, calm2_21211}, 2));
Value g_21215 = Value(function(w2158, "g", 1, {t_21186}, 2));
(void)({ g_21215; undefined; });
(void)({ const Value t34265[] = {K2_21184, R6_21185, e0_21212, e1_21213, Value(a2_21187), Value(b_21188)}; call(G.band4_2549, undefined, t34265, uint32_t(6)); });
(void)({ const Value t34267 = ({ const Value t34266[] = {body3_21210}; call(css12_21193, undefined, t34266, uint32_t(1)); }); set(c2_21189, NM(27), t34267, SITE(22083)); t34267; });
(void)({ const Value t34268 = c2_21189; invoke(t34268, NM(204), SITE(22084), nullptr, uint32_t(0)); });
if ((({ Value t34269 = get(t_21186, NM(60), SITE(22085)); less(t34269, get(R6_21185, NM(498), SITE(22086)), 1); }) || ({ Value t34270 = get(t_21186, NM(129), SITE(22087)); less(t34270, get(R6_21185, NM(499), SITE(22088)), 0); }))) {
{
for (Walk t34271(listed({get(t_21186, NM(60), SITE(22089)), get(t_21186, NM(129), SITE(22090))})); t34271.next();) { Value e_21221 = t34271.now();
if ((less(e_21221, get(R6_21185, NM(498), SITE(22091)), 1) && less(e_21221, get(R6_21185, NM(499), SITE(22092)), 0))) {
{
double d_21222 = (equal(e_21221, get(t_21186, NM(60), SITE(22093))) ? (-1.0) : 1.0);
(void)({ const Value t34272 = c2_21189; invoke(t34272, NM(119), SITE(22094), nullptr, uint32_t(0)); });
Value l_21223 = Value(array());
{ double k_21224 = 0.0;
for (; (k_21224 <= 9.0); (k_21224 = (k_21224 + 1.0))) {
{
double z_21225 = (28.0 + ((8.0 * k_21224) / 9.0));
(void)({ const Value t34274 = l_21223; ({ const Value t34275[] = {listed({add(e_21221, Value((d_21222 * (1.2 + (3.4 * num(({ const Value t34276[] = {sd_21205, Value(1745.0), Value(Jround(num(e_21221))), Value(k_21224)}; call(hash3_21200, undefined, t34276, uint32_t(4)); }))))))), Value(z_21225)})}; invoke(t34274, NM(2), SITE(22095), t34275, uint32_t(1)); }); });
}
} }
(void)({ const Value t34277 = c2_21189; ({ const Value t34278[] = {({ const Value t34279[] = {Value((num(e_21221) - (d_21222 * 0.1))), Value(28.0)}; call(PX_21190, undefined, t34279, uint32_t(2)); }), ({ const Value t34280[] = {({ const Value t34281[] = {e_21221}; call(H7_21204, undefined, t34281, uint32_t(1)); }), Value(28.0)}; call(PY_21191, undefined, t34280, uint32_t(2)); })}; invoke(t34277, NM(326), SITE(22096), t34278, uint32_t(2)); }); });
for (Walk t34282(l_21223); t34282.next();) { const Value t34283 = listOf(t34282.now()); Value X_21226 = element(t34283, 0.0); Value z_21227 = element(t34283, 1.0);
(void)({ const Value t34284 = c2_21189; ({ const Value t34285[] = {({ const Value t34286[] = {X_21226, z_21227}; call(PX_21190, undefined, t34286, uint32_t(2)); }), ({ const Value t34287[] = {({ const Value t34288[] = {X_21226}; call(H7_21204, undefined, t34288, uint32_t(1)); }), z_21227}; call(PY_21191, undefined, t34287, uint32_t(2)); })}; invoke(t34284, NM(276), SITE(22097), t34285, uint32_t(2)); }); });
}
(void)({ const Value t34289 = c2_21189; ({ const Value t34290[] = {({ const Value t34291[] = {Value((num(e_21221) - (d_21222 * 0.1))), Value(36.0)}; call(PX_21190, undefined, t34291, uint32_t(2)); }), ({ const Value t34292[] = {({ const Value t34293[] = {e_21221}; call(H7_21204, undefined, t34293, uint32_t(1)); }), Value(36.0)}; call(PY_21191, undefined, t34292, uint32_t(2)); })}; invoke(t34289, NM(276), SITE(22098), t34290, uint32_t(2)); }); });
(void)({ const Value t34294 = c2_21189; invoke(t34294, NM(277), SITE(22099), nullptr, uint32_t(0)); });
(void)({ const Value t34296 = ({ const Value t34295[] = {body3_21210, Value(0.75)}; call(css12_21193, undefined, t34295, uint32_t(2)); }); set(c2_21189, NM(27), t34296, SITE(22100)); t34296; });
(void)({ const Value t34297 = c2_21189; invoke(t34297, NM(204), SITE(22101), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t34298(listed({listed({Value(29.2), Value(0.42), Value(0.16)}), listed({Value(30.8), Value(0.42), Value(0.16)}), listed({Value(32.9), Value(0.4), Value(0.13)}), listed({Value(34.5), Value(0.4), Value(0.13)})})); t34298.next();) { const Value t34299 = listOf(t34298.now()); Value z_21228 = element(t34299, 0.0); Value w_21229 = element(t34299, 1.0); Value k_21230 = element(t34299, 2.0);
{
(void)({ const Value t34300[] = {K2_21184, R6_21185, Value(function(w2159, "", 1, {z_21228, w_21229, noise4_21201, sd_21205}, 2)), Value(function(w2160, "", 1, {z_21228, w_21229, noise4_21201, sd_21205}, 2)), Value(a2_21187), Value(b_21188)}; call(G.band4_2549, undefined, t34300, uint32_t(6)); });
(void)({ const Value t34303 = ({ const Value t34301[] = {({ const Value t34302[] = {body3_21210, BLACK23_21199, Value(0.5)}; call(mixc18_21194, undefined, t34302, uint32_t(3)); }), add(k_21230, Value((0.12 * num(wet7_21209))))}; call(css12_21193, undefined, t34301, uint32_t(2)); }); set(c2_21189, NM(27), t34303, SITE(22102)); t34303; });
(void)({ const Value t34304 = c2_21189; invoke(t34304, NM(204), SITE(22103), nullptr, uint32_t(0)); });
}
}
for (Walk t34305(listed({Value(30.0), Value(31.9), Value(33.7)})); t34305.next();) { Value z_21233 = t34305.now();
{
(void)({ const Value t34306[] = {K2_21184, R6_21185, Value(function(w2161, "", 1, {z_21233, noise4_21201, sd_21205}, 2)), Value(function(w2162, "", 1, {z_21233}, 2)), Value(a2_21187), Value(b_21188)}; call(G.band4_2549, undefined, t34306, uint32_t(6)); });
(void)({ const Value t34309 = ({ const Value t34307[] = {({ const Value t34308[] = {body3_21210, WHITE36_21198, Value(0.35)}; call(mixc18_21194, undefined, t34308, uint32_t(3)); }), Value((0.22 * (1.0 - num(wet7_21209))))}; call(css12_21193, undefined, t34307, uint32_t(2)); }); set(c2_21189, NM(27), t34309, SITE(22104)); t34309; });
(void)({ const Value t34310 = c2_21189; invoke(t34310, NM(204), SITE(22105), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34311 = c2_21189; invoke(t34311, NM(119), SITE(22106), nullptr, uint32_t(0)); });
{ double i_21236 = std::floor((a2_21187 / 0.8));
for (; ((i_21236 * 0.8) < b_21188); (i_21236 = (i_21236 + 1.0))) {
{
Value h4_21237 = ({ const Value t34313[] = {sd_21205, Value(1759.0), Value(i_21236)}; call(hash3_21200, undefined, t34313, uint32_t(3)); });
if (less(h4_21237, Value(0.62), 1)) {
continue;
}
double X_21238 = (({ double t34314 = i_21236; (t34314 + (num(h4_21237) / 0.62)); }) * 0.8); Value z_21239 = ({ Value t34319 = ({ const Value t34315[] = {({ const Value t34316 = world_21192; ({ const Value t34317[] = {Value(X_21238)}; invoke(t34316, NM(497), SITE(22107), t34317, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t34315, uint32_t(1)); }); add(t34319, Value((7.6 * num(({ const Value t34318[] = {sd_21205, Value(1760.0), Value(i_21236)}; call(hash3_21200, undefined, t34318, uint32_t(3)); }))))); }); double w_21240 = ({ double t34321 = (0.05 + ((0.12 * Jpow(num(({ const Value t34320[] = {sd_21205, Value(1761.0), Value(i_21236)}; call(hash3_21200, undefined, t34320, uint32_t(3)); })), 3.0)) * 2.0)); (t34321 + (num(smear_21197) * 0.16)); }); double m3_21241 = ({ Value t34322 = get(K2_21184, NM(116), SITE(22108)); (num(t34322) / num(add(z_21239, get(K2_21184, NM(587), SITE(22109))))); });
if (((X_21238 > a2_21187) && (X_21238 < b_21188))) {
(void)({ const Value t34323 = c2_21189; ({ const Value t34324[] = {Value((num(({ const Value t34325[] = {Value(X_21238), z_21239}; call(PX_21190, undefined, t34325, uint32_t(2)); })) - (w_21240 * m3_21241))), Value((num(({ const Value t34326[] = {({ const Value t34327[] = {Value(X_21238)}; call(H7_21204, undefined, t34327, uint32_t(1)); }), z_21239}; call(PY_21191, undefined, t34326, uint32_t(2)); })) - (0.05 * m3_21241))), Value(((2.0 * w_21240) * m3_21241)), Value(Jmax(0.7, (0.05 * m3_21241)))}; invoke(t34323, NM(120), SITE(22110), t34324, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t34330 = ({ const Value t34328[] = {({ const Value t34329[] = {body3_21210, (less(white2_21203, Value(0.3), 1) ? WHITE36_21198 : BLACK23_21199), Value(0.42)}; call(mixc18_21194, undefined, t34329, uint32_t(3)); }), Value((0.5 * (0.4 + (0.6 * num(calm2_21211)))))}; call(css12_21193, undefined, t34328, uint32_t(2)); }); set(c2_21189, NM(27), t34330, SITE(22111)); t34330; });
(void)({ const Value t34331 = c2_21189; invoke(t34331, NM(204), SITE(22112), nullptr, uint32_t(0)); });
if (truthy(({ const bool t34333 = less(wet7_21209, Value(0.25), 1); t34333 ? Value(t34333) : ({ const Value t34332[] = {world_21192}; call(G.soilWet_2556, undefined, t34332, uint32_t(1)); }); }))) {
{
double W9_21242 = Jmax(num(wet7_21209), 0.3);
(void)({ const Value t34334 = c2_21189; invoke(t34334, NM(119), SITE(22113), nullptr, uint32_t(0)); });
{ Box* i_21243 = box(Value(std::floor((a2_21187 / 21.0))));
for (bool t34335 = false;; t34335 = true) { if (t34335) { i_21243 = box(i_21243->v); (i_21243->v = Value((num(i_21243->v) + 1.0)));
 } if (!((num(i_21243->v) * 21.0) < b_21188)) break;
{

if (less(f2163(0.0, hash3_21200, sd_21205, i_21243), Value((0.25 + (0.6 * W9_21242))), 1)) {
continue;
}
double X_21245 = (num(({ Value t34336 = i_21243->v; add(t34336, f2163(1.0, hash3_21200, sd_21205, i_21243)); })) * 21.0); Value z_21246 = ({ Value t34337 = listed({Value(29.2), Value(30.8), Value(32.9), Value(34.5)}); element(t34337, double(i32((num(f2163(2.0, hash3_21200, sd_21205, i_21243)) * 4.0)) | i32(0.0))); }); double m3_21247 = ({ Value t34338 = get(K2_21184, NM(116), SITE(22114)); (num(t34338) / num(add(z_21246, get(K2_21184, NM(587), SITE(22115))))); }); double r4_21248 = ((0.7 + (1.5 * num(f2163(3.0, hash3_21200, sd_21205, i_21243)))) * m3_21247);
if (((X_21245 < (a2_21187 + 2.0)) || (X_21245 > (b_21188 - 2.0)))) {
continue;
}
(void)({ const Value t34339 = c2_21189; ({ const Value t34340[] = {add(({ const Value t34341[] = {Value(X_21245), z_21246}; call(PX_21190, undefined, t34341, uint32_t(2)); }), Value(r4_21248)), ({ const Value t34342[] = {({ const Value t34343[] = {Value(X_21245)}; call(H7_21204, undefined, t34343, uint32_t(1)); }), z_21246}; call(PY_21191, undefined, t34342, uint32_t(2)); })}; invoke(t34339, NM(326), SITE(22116), t34340, uint32_t(2)); }); });
(void)({ const Value t34344 = c2_21189; ({ const Value t34345[] = {({ const Value t34346[] = {Value(X_21245), z_21246}; call(PX_21190, undefined, t34346, uint32_t(2)); }), ({ const Value t34347[] = {({ const Value t34348[] = {Value(X_21245)}; call(H7_21204, undefined, t34348, uint32_t(1)); }), z_21246}; call(PY_21191, undefined, t34347, uint32_t(2)); }), Value((r4_21248 + ((num(smear_21197) * m3_21247) * 0.3))), Value(Jmax(0.9, (r4_21248 * 0.13))), Value(0.0), Value(0.0), Value(7.0)}; invoke(t34344, NM(324), SITE(22117), t34345, uint32_t(7)); }); });
}
} }
(void)({ const Value t34351 = ({ const Value t34349[] = {({ const Value t34350[] = {get(L5_21195, NM(579), SITE(22118)), body3_21210, Value(0.35)}; call(mixc18_21194, undefined, t34350, uint32_t(3)); }), Value(0.5)}; call(css12_21193, undefined, t34349, uint32_t(2)); }); set(c2_21189, NM(27), t34351, SITE(22119)); t34351; });
(void)({ const Value t34352 = c2_21189; invoke(t34352, NM(204), SITE(22120), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 80207
Value w2183(const Call& c) { (void)c;     Value q2_21366 = c[0]; 
return Value(less(get(q2_21366, NM(452), SITE(22244)), Value(0.3), 1));
}
// filled3 80211
Value f2191(Value on14_21375, Value Q6_21264, Value c2_21252, Value PX_21253, Value X0_21266, Value dX_21268, Box* mid6_21292, Value PY_21254, Value H7_21270, Value css12_21256, Value M7_21265, Value bare6_21278, Value mixc18_21257, Value L5_21258) { 
for (Walk t34572(listed({listed({Value((-1.0)), Value(1.0)})})); t34572.next();) { const Value t34573 = listOf(t34572.now()); Value b_21376 = element(t34573, 0.0); Value a2_21377 = element(t34573, 1.0);
{
Box* l_21378 = box(Value(array()));

{ double i_21385 = 0.0;
for (; less(Value(i_21385), M7_21265, 2); (i_21385 = (i_21385 + 1.0))) {
if (truthy(({ const Value t34576 = ({ const Value t34575[] = {element(Q6_21264, i_21385)}; call(on14_21375, undefined, t34575, uint32_t(1)); }); !truthy(t34576) ? t34576 : Value(!truthy(element(bare6_21278, i_21385))); }))) {
(void)({ const Value t34577 = l_21378->v; ({ const Value t34578[] = {Value(i_21385)}; invoke(t34577, NM(2), SITE(22249), t34578, uint32_t(1)); }); });
} else {
(void)f2193(l_21378, c2_21252, PX_21253, X0_21266, dX_21268, mid6_21292, Q6_21264, a2_21377, PY_21254, H7_21270, b_21376, css12_21256, mixc18_21257, L5_21258);
}
} }
(void)f2193(l_21378, c2_21252, PX_21253, X0_21266, dX_21268, mid6_21292, Q6_21264, a2_21377, PY_21254, H7_21270, b_21376, css12_21256, mixc18_21257, L5_21258);
}
}
return undefined;
}
// beams 81250
Value f2266(Value K2_21991, double wood5_21992) { Globals& G = *now_; 
const Value t35694 = K2_21991; needObject(t35694); Value c2_21993 = get(t35694, NM(186), SITE(22712)); Value css12_21994 = get(t35694, NM(555), SITE(22713)); Value L5_21995 = get(t35694, NM(207), SITE(22714)); Value here3_21996 = get(t35694, NM(501), SITE(22715)); Value PX_21997 = get(t35694, NM(592), SITE(22716)); Value PY_21998 = get(t35694, NM(593), SITE(22717)); Value s2_21999 = get(t35694, NM(103), SITE(22718)); Value f3_22000 = get(t35694, NM(116), SITE(22719)); Value dz_22001 = get(t35694, NM(587), SITE(22720)); Value box11_22002 = get(t35694, NM(476), SITE(22721)); Value right2_22003 = get(t35694, NM(595), SITE(22722)); Value world_22004 = get(t35694, NM(500), SITE(22723)); double thick_22005 = (1.0 - std::exp((((-3.912) / Jmax(80.0, num(get(here3_21996, NM(531), SITE(22724))))) * 260.0))); double a2_22006 = ({ double t35705 = ({ double t35703 = ({ double t35701 = ({ double t35698 = ({ double t35696 = (wood5_21992 * num(get(L5_21995, NM(585), SITE(22725)))); (t35696 * num(({ const Value t35695[] = {get(L5_21995, NM(605), SITE(22726)), Value((-0.2)), Value(3.5)}; call(G.ease_267, undefined, t35695, uint32_t(3)); }))); }); (t35698 * (1.0 - num(({ const Value t35697[] = {get(L5_21995, NM(605), SITE(22727)), Value(26.0), Value(42.0)}; call(G.ease_267, undefined, t35697, uint32_t(3)); })))); }); (t35701 * num(({ const Value t35699[] = {Value((((thick_22005 - 0.03) * 2.2) + (0.5 * num(({ const Value t35700 = get(K2_21991, NM(1446), SITE(22728)); truthy(t35700) ? t35700 : Value(0.0); })))))}; call(G.clamp4_264, undefined, t35699, uint32_t(1)); }))); }); (t35703 * (1.0 - num(({ const Value t35702[] = {get(L5_21995, NM(1250), SITE(22729)), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t35702, uint32_t(3)); })))); }); (t35705 * (1.0 - num(({ const Value t35704[] = {get(K2_21991, NM(296), SITE(22730)), Value(45.0), Value(80.0)}; call(G.ease_267, undefined, t35704, uint32_t(3)); })))); });
if ((a2_22006 < 0.02)) {
return undefined;
}
if (truthy(get(K2_21991, NM(1404), SITE(22731)))) {
return undefined;
}
Value V5_22007 = f2265(K2_21991); double z_22008 = 64.0; Value Z7_22009 = add(Value(z_22008), dz_22001); double m3_22010 = (num(f3_22000) / num(Z7_22009)); double G23_22011 = 13.0; double i0_22012 = (std::floor(((num(s2_21999) - (({ Value t35707 = ({ const Value t35706[] = {s2_21999, Value(z_22008)}; call(PX_21997, undefined, t35706, uint32_t(2)); }); (num(t35707) - num(get(box11_22002, NM(7), SITE(22732)))); }) / m3_22010)) / G23_22011)) - 9.0); double i1_22013 = (std::ceil((num(add(s2_21999, Value(((num(right2_22003) - num(({ const Value t35708[] = {s2_21999, Value(z_22008)}; call(PX_21997, undefined, t35708, uint32_t(2)); }))) / m3_22010)))) / G23_22011)) + 9.0); double si_22014 = std::sin(Jmax(num(get(V5_22007, NM(605), SITE(22733))), 0.02)); bool toward3_22015 = less(get(V5_22007, NM(1131), SITE(22734)), Value(0.0), 1); double wide4_22016 = ((num(right2_22003) - num(get(box11_22002, NM(7), SITE(22735)))) * 0.75);
{ double i_22017 = i0_22012;
for (; (i_22017 <= i1_22013); (i_22017 = (i_22017 + 1.0))) {
{
Value r4_22018 = ({ const Value t35710[] = {get(world_22004, NM(492), SITE(22736)), Value(891.0), Value(i_22017)}; call(G.hash_268, undefined, t35710, uint32_t(3)); });
if (less(r4_22018, Value(0.62), 1)) {
continue;
}
double X_22019 = (num(({ double t35712 = i_22017; add(Value(t35712), ({ const Value t35711[] = {get(world_22004, NM(492), SITE(22737)), Value(892.0), Value(i_22017)}; call(G.hash_268, undefined, t35711, uint32_t(3)); })); })) * G23_22011); double high4_22020 = (4.0 + (6.0 * num(({ const Value t35713[] = {get(world_22004, NM(492), SITE(22738)), Value(893.0), Value(i_22017)}; call(G.hash_268, undefined, t35713, uint32_t(3)); }))));
if (less(({ Value t35715; t35715 = ({ const Value t35716 = get(K2_21991, NM(104), SITE(22739)); if (t35716.none()) goto L35714; const Value t35717 = get(t35716, NM(599), SITE(22740)); if (t35717.none()) goto L35714; ({ const Value t35718[] = {Value(X_22019), Value(z_22008)}; call(t35717, t35716, t35718, uint32_t(2)); }); }); L35714: t35715; }), Value(3.0), 1)) {
continue;
}
Value x02_22021 = ({ const Value t35719[] = {Value(X_22019), Value(z_22008)}; call(PX_21997, undefined, t35719, uint32_t(2)); }); Value y02_22022 = ({ const Value t35720[] = {add(({ const Value t35721 = world_22004; ({ const Value t35722[] = {Value(X_22019)}; invoke(t35721, NM(42), SITE(22741), t35722, uint32_t(1)); }); }), Value(high4_22020)), Value(z_22008)}; call(PY_21998, undefined, t35720, uint32_t(2)); }); double t_22023 = Jmin(Jmin((high4_22020 / si_22014), 75.0), (toward3_22015 ? ({ double t35723 = (num(Z7_22009) - 24.0); (t35723 / num(get(V5_22007, NM(1131), SITE(22742)))); }) : 75.0)); double k_22024 = (num(Z7_22009) / (num(Z7_22009) - (t_22023 * num(get(V5_22007, NM(1131), SITE(22743)))))); Value x12_22025 = ({ Value t35724 = get(V5_22007, NM(7), SITE(22744)); add(t35724, Value(((num(x02_22021) - num(get(V5_22007, NM(7), SITE(22745)))) * k_22024))); }); Value y12_22026 = ({ Value t35725 = get(V5_22007, NM(8), SITE(22746)); add(t35725, Value(((num(y02_22022) - num(get(V5_22007, NM(8), SITE(22747)))) * k_22024))); }); double w_22027 = ((0.5 + (1.9 * num(r4_22018))) * m3_22010);
if (((Jmax(num(x02_22021), num(x12_22025)) < (num(get(box11_22002, NM(7), SITE(22748))) - 40.0)) || less(Value(Jmin(num(x02_22021), num(x12_22025))), add(right2_22003, Value(40.0)), 1))) {
continue;
}
double dx_22028 = (num(x12_22025) - num(x02_22021)); double dy_22029 = (num(y12_22026) - num(y02_22022)); double len3_22030 = Jhypot(dx_22028, dy_22029);
if ((len3_22030 < 6.0)) {
continue;
}
double nx_22031 = ((-dy_22029) / len3_22030); double ny_22032 = (dx_22028 / len3_22030); double far8_22033 = (({ double t35726 = (num(x02_22021) - num(get(V5_22007, NM(7), SITE(22749)))); Jhypot(t35726, (num(y02_22022) - num(get(V5_22007, NM(8), SITE(22750))))); }) / wide4_22016); double al_22034 = (a2_22006 * (toward3_22015 ? (0.35 + (0.65 * std::exp(((-far8_22033) * far8_22033)))) : 0.3)); Value g_22035 = ({ const Value t35727 = c2_21993; ({ const Value t35728[] = {x02_22021, y02_22022, x12_22025, y12_22026}; invoke(t35727, NM(301), SITE(22751), t35728, uint32_t(4)); }); });
for (Walk t35729(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.2)}), listed({Value(0.3), Value(0.32)}), listed({Value(0.62), Value(0.17)}), listed({Value(1.0), Value(0.0)})})); t35729.next();) { const Value t35730 = listOf(t35729.now()); Value u_22036 = element(t35730, 0.0); Value q2_22037 = element(t35730, 1.0);
(void)({ const Value t35731 = g_22035; ({ const Value t35732[] = {u_22036, ({ const Value t35733[] = {get(L5_21995, NM(349), SITE(22752)), Value((num(q2_22037) * al_22034))}; call(css12_21994, undefined, t35733, uint32_t(2)); })}; invoke(t35731, NM(45), SITE(22753), t35732, uint32_t(2)); }); });
}
(void)({ const Value t35734 = g_22035; set(c2_21993, NM(27), t35734, SITE(22754)); t35734; });
for (Walk t35735(listed({Value(1.0), Value(0.55)})); t35735.next();) { Value e_22038 = t35735.now();
{
double p_22039 = (w_22027 * num(e_22038)); double q2_22040 = (p_22039 * k_22024);
(void)({ const Value t35736 = c2_21993; invoke(t35736, NM(119), SITE(22755), nullptr, uint32_t(0)); });
(void)({ const Value t35737 = c2_21993; ({ const Value t35738[] = {Value((num(x02_22021) - (nx_22031 * p_22039))), Value((num(y02_22022) - (ny_22032 * p_22039)))}; invoke(t35737, NM(326), SITE(22756), t35738, uint32_t(2)); }); });
(void)({ const Value t35739 = c2_21993; ({ const Value t35740[] = {add(x02_22021, Value((nx_22031 * p_22039))), add(y02_22022, Value((ny_22032 * p_22039)))}; invoke(t35739, NM(276), SITE(22757), t35740, uint32_t(2)); }); });
(void)({ const Value t35741 = c2_21993; ({ const Value t35742[] = {add(x12_22025, Value((nx_22031 * q2_22040))), add(y12_22026, Value((ny_22032 * q2_22040)))}; invoke(t35741, NM(276), SITE(22758), t35742, uint32_t(2)); }); });
(void)({ const Value t35743 = c2_21993; ({ const Value t35744[] = {Value((num(x12_22025) - (nx_22031 * q2_22040))), Value((num(y12_22026) - (ny_22032 * q2_22040)))}; invoke(t35743, NM(276), SITE(22759), t35744, uint32_t(2)); }); });
(void)({ const Value t35745 = c2_21993; invoke(t35745, NM(277), SITE(22760), nullptr, uint32_t(0)); });
(void)({ const Value t35746 = c2_21993; invoke(t35746, NM(204), SITE(22761), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 84329
Value w2421(const Call& c) { (void)c;   const Value light5_23483 = c.fn->held_()[0]; const double A4_23481 = num(c.fn->held_()[1]); const Value sun_23478 = c.fn->held_()[2]; Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value l_23466 = c.fn->held_()[4]; const Value name_23467 = c.fn->held_()[5]; Box* WX_22184 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value line_2_23476 = c.fn->held_()[7]; const Value move__23475 = c.fn->held_()[8];  Value d_23531 = c[0]; Value share9_23532 = c[1]; 
double k2_23533 = (less(d_23531, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ Value t39783 = Value(function(w2422, "", 2, {Value(k2_23533)}, 2)); f2415(t39783, light5_23483, (((0.74 * A4_23481) * num(sun_23478)) * num(share9_23532)), MISSING, c2_22125, l_23466, name_23467, WX_22184, line_2_23476, move__23475); });
return undefined;
}
// h5 85200
Value f2471(double e_23963, Box* j_23951, Value q2_23937) { Globals& G = *now_; 
return ({ const Value t41181[] = {Value((971.0 + e_23963)), j_23951->v, get(q2_23937, NM(495), SITE(26092))}; call(G.hash_268, undefined, t41181, uint32_t(3)); });
}
// zf 85544
Value f2482(Value X_24055, Value world_22127) { 
return add(f2632(X_24055, world_22127), Value(0.75));
}
// guards 85590
Value f2490(Value world_22127, Box* land2_22143, Box* X0_22261, Box* X1_22262, Value rail4_22373, Box* f3_22146, Box* dz_22138, Box* smear_22227, Box* PX_22161, Box* PY_22162, Box* c2_22125, Box* along4_22357, Box* L5_22183, Box* pale2_22221, Box* carX_22156, Box* s2_22148, Box* yh_22158, Box* H0_22155) { 
Value zf_24076 = Value(function(w2491, "zf", 1, {world_22127}, 2));
for (Walk t41480(({ const Value t41481 = get(land2_22143->v, NM(271), SITE(26262)); ({ const Value t41482[] = {Value((num(X0_22261->v) - 20.0)), add(X1_22262->v, Value(20.0)), Value((-1.0))}; invoke(t41481, NM(293), SITE(26263), t41482, uint32_t(3)); }); })); t41480.next();) { Value g_24079 = t41480.now();
if (truthy(get(g_24079, NM(83), SITE(26264)))) { (void)f2492(g_24079, zf_24076, X0_22261, X1_22262, f3_22146, dz_22138, smear_22227, PX_22161, PY_22162, world_22127, c2_22125, along4_22357, L5_22183, carX_22156, s2_22148, yh_22158, H0_22155);
 } else { (void)({ Value t41483 = get(g_24079, NM(60), SITE(26265)); Value t41484 = get(g_24079, NM(129), SITE(26266)); f2504(t41483, t41484, zf_24076, Value(0.75), Value(1.0), get(g_24079, NM(145), SITE(26267)), X0_22261, X1_22262, f3_22146, dz_22138, c2_22125, along4_22357, PX_22161, PY_22162, world_22127, L5_22183, pale2_22221, smear_22227, carX_22156, s2_22148, yh_22158, H0_22155); });
 }
}
return undefined;
}
// function 85708
Value w2509(const Call& c) { (void)c;   Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22127 = c.fn->held_()[4]; Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value t_24164 = c[0]; 
return f2511(t_24164, X0_22261, X1_22262, PX_22161, PY_22162, world_22127, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155);
}
// slab4 85830
Value f2522(Value X0__24239, Value X1__24240, double h0_24241, Value h1_24242, Value col_24243, double al_24244, Box* PX_22161, double TZ2_24180, Box* smear_22227, Box* k_22145, Box* PY_22162, Box* c2_22125, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138, Value world_22127, Box* yh_22158, Box* H0_22155) { Globals& G = *now_; 
double x02_24245 = ({ Value t41931 = f2588(X0__24239, Value(TZ2_24180), carX_22156, s2_22148, f3_22146, dz_22138); (num(t41931) - ((num(smear_22227->v) * num(k_22145->v)) * 0.35)); }); Value x12_24246 = ({ Value t41932 = f2588(X1__24240, Value(TZ2_24180), carX_22156, s2_22148, f3_22146, dz_22138); add(t41932, Value(((num(smear_22227->v) * num(k_22145->v)) * 0.35))); }); double y_24247 = f2589(f2520(Value((num(add(X0__24239, X1__24240)) / 2.0)), world_22127), Value(TZ2_24180), yh_22158, H0_22155, f3_22146, dz_22138);
(void)({ Value t41937 = c2_22125->v; ({ const Value t41936 = ({ const Value t41933[] = {col_24243, Value(({ double t41935 = (al_24244 * ({ Value t41934 = f2588(X1__24240, Value(TZ2_24180), carX_22156, s2_22148, f3_22146, dz_22138); (num(t41934) - num(f2588(X0__24239, Value(TZ2_24180), carX_22156, s2_22148, f3_22146, dz_22138))); })); (t41935 / Jpow(Jmax(0.01, (num(x12_24246) - x02_24245)), 1.0)); }))}; call(G.css2_2566, undefined, t41933, uint32_t(2)); }); set(t41937, NM(27), t41936, SITE(26511)); t41936; }); });
(void)({ const Value t41938 = c2_22125->v; ({ const Value t41939[] = {Value(x02_24245), Value((y_24247 - (num(h1_24242) * num(k_22145->v)))), Value((num(x12_24246) - x02_24245)), Value(((num(h1_24242) - h0_24241) * num(k_22145->v)))}; invoke(t41938, NM(46), SITE(26512), t41939, uint32_t(4)); }); });
return undefined;
}
// function 86343
Value w2563(const Call& c) { (void)c;   const Value st6_22128 = c.fn->held_()[0]; Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* myX_22404 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carY_22403 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* me_22392 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pitch_22405 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* mine7_22409 = reinterpret_cast<Box*>(c.fn->held_()[6].b);   
return ({ const Value t42696 = st6_22128; ({ const Value t42697[] = {c2_22125->v, myX_22404->v, carY_22403->v, me_22392->v, pitch_22405->v, mine7_22409->v}; invoke(t42696, NM(1141), SITE(27011), t42697, uint32_t(6)); }); });
}
// now4 82146
Value f2601(Value q2_24778, Box* doy_22172) { 
return (equal(Value(kindOf(q2_24778)), TX(543)) ? ({ const Value t43221[] = {doy_22172->v}; call(q2_24778, undefined, t43221, uint32_t(1)); }) : q2_24778);
}
Value w2601(const Call& c) { (void)c; Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2601(c[0], doy_22172)); }
// function 83052
Value w2674(const Call& c) { (void)c;   Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_25001 = c.fn->held_()[1];  Value X_25092 = c[0]; 
return ({ const Value t43592 = land2_22143->v; ({ const Value t43593[] = {X_25092, z_25001}; invoke(t43592, NM(81), SITE(27528), t43593, uint32_t(2)); }); });
}
// function 86740
Value w2713(const Call& c) { (void)c;   const Value T7_25257 = c.fn->held_()[0]; const double y_25249 = num(c.fn->held_()[1]); const double up6_25259 = num(c.fn->held_()[2]);  Value a2_25281 = c[0]; 
return ({ const Value t43806 = listed({get(T7_25257, NM(368), SITE(27688)), get(T7_25257, NM(369), SITE(27689))}); ({ const Value t43807[] = {Value(function(w2714, "", 1, {Value(y_25249), Value(up6_25259), a2_25281}, 2))}; invoke(t43806, NM(16), SITE(27690), t43807, uint32_t(1)); }); });
}
// function 86854
Value w2730(const Call& c) { (void)c;     Value q2_25390 = c[0]; 
return get(q2_25390, NM(91), SITE(27941));
}
// function 92372
Value w2905(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_26506 = c.fn->held_()[0]; const Value d_26507 = c.fn->held_()[1];  Value P15_26508 = c[0]; Value r4_26509 = c[1]; Value i_26510 = c[2]; Value X_26511 = c[3]; Value Q6_26512 = c[4]; Value K3_26513 = c[5]; Value on14_26514 = c[6]; 
Value k_26515 = ({ const Value t46324[] = {K3_26513, i_26510}; call(G.kindOf5_2942, undefined, t46324, uint32_t(2)); }); Value C7_26516 = ({ Value t46326 = G.NEON2_2834; element(t46326, ({ Value t46325 = G.COLS2_2869; element(t46325, Jmod((Jmod(num(i_26510), 6.0) + 6.0), 6.0)); })); }); Value D11_26517 = ({ Value t46328 = G.NEON2_2834; element(t46328, ({ Value t46327 = G.COLS2_2869; element(t46327, Jmod((Jmod(((num(i_26510) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); }); Value mat5_26518 = ({ const Value t46329[] = {K3_26513}; call(G.near5_2835, undefined, t46329, uint32_t(1)); });
if (less(k_26515, Value(0.24), 0)) {
{
double w_26519 = 21.0; double h4_26520 = 5.2; Value q2_26521 = ({ Value t46331 = listed({listed({Value(198.0), Value(172.0), Value(146.0)}), listed({Value(96.0), Value(90.0), Value(104.0)}), listed({Value(186.0), Value(112.0), Value(92.0)}), listed({Value(142.0), Value(160.0), Value(162.0)})}); element(t46331, double(i32((num(({ const Value t46330[] = {Value(1.0)}; call(r4_26509, undefined, t46330, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t46332 = P15_26508; ({ const Value t46333[] = {Value(0.0), Value(0.0), Value(w_26519), Value(h4_26520), q2_26521}; invoke(t46332, NM(476), SITE(29341), t46333, uint32_t(5)); }); });
{ double e_26522 = 0.0;
for (; (e_26522 < 3.0); (e_26522 = (e_26522 + 1.0))) {
{
double a2_26523 = (0.5 + (e_26522 * 7.0)); Value n3_26524 = ({ Value t46336 = G.SMALL4_2937; element(t46336, Jmod((Jmod(({ double t46335 = (num(i_26510) * 3.0); (t46335 + e_26522); }), 10.0) + 10.0), 10.0)); }); Value cc_26525 = ({ Value t46338 = G.NEON2_2834; element(t46338, ({ Value t46337 = G.COLS2_2869; element(t46337, Jmod((Jmod(num(add(i_26510, Value(e_26522))), 6.0) + 6.0), 6.0)); })); });
(void)({ const Value t46339 = P15_26508; ({ const Value t46340[] = {Value(a2_26523), Value(0.5), Value(5.9), Value(2.4), ({ const Value t46341 = K3_26513; ({ const Value t46342[] = {({ const Value t46343 = K3_26513; ({ const Value t46344[] = {({ const Value t46345 = L5_26506; ({ const Value t46346[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t46345, NM(193), SITE(29342), t46346, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t46347 = L5_26506; ({ const Value t46348[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t46347, NM(220), SITE(29343), t46348, uint32_t(4)); }); }))))}; invoke(t46343, NM(556), SITE(29344), t46344, uint32_t(3)); }); })}; invoke(t46341, NM(555), SITE(29345), t46342, uint32_t(1)); }); })}; invoke(t46339, NM(476), SITE(29346), t46340, uint32_t(5)); }); });
(void)({ const Value t46349[] = {K3_26513, P15_26508, Value(a2_26523), Value(0.5), Value(5.9), Value(2.4), made(SHAPE(91), {n3_26524, Value(({ double t46350 = (num(i_26510) * 3.0); (t46350 + e_26522); })), ({ const Value t46351 = L5_26506; ({ const Value t46352[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t46351, NM(220), SITE(29347), t46352, uint32_t(4)); }); })})}; call(G.goods_7389, undefined, t46349, uint32_t(7)); });
(void)({ const Value t46353 = P15_26508; ({ const Value t46354[] = {listed({listed({listed({Value((a2_26523 + 2.0)), Value(0.5)}), listed({Value((a2_26523 + 2.0)), Value(2.9)})}), listed({listed({Value((a2_26523 + 4.0)), Value(0.5)}), listed({Value((a2_26523 + 4.0)), Value(2.9)})})}), get(P15_26508, NM(190), SITE(29348)), Value(0.8)}; invoke(t46353, NM(210), SITE(29349), t46354, uint32_t(3)); }); });
(void)({ const Value t46355 = P15_26508; ({ const Value t46356[] = {Value((a2_26523 - 0.1)), Value(3.2), Value(6.1), Value(1.4), listed({Value(52.0), Value(50.0), Value(62.0)})}; invoke(t46355, NM(476), SITE(29350), t46356, uint32_t(5)); }); });
(void)({ const Value t46357[] = {K3_26513, Q6_26512, n3_26524, Value((a2_26523 + 3.0)), Value(3.5), Value(Jmin(1.0, (6.0 / num(lengthOf(n3_26524, SITE(29351)))))), cc_26525, ((e_26522 == 1.0) ? on14_26514 : Value(1.0))}; call(G.neonText_2840, undefined, t46357, uint32_t(8)); });
}
} }
(void)({ const Value t46358 = P15_26508; ({ const Value t46359[] = {Value((-0.2)), Value(h4_26520), Value((w_26519 + 0.4)), Value(0.5), listed({Value(224.0), Value(214.0), Value(196.0)})}; invoke(t46358, NM(476), SITE(29352), t46359, uint32_t(5)); }); });
}
} else {
if (less(k_26515, Value(0.42), 0)) {
{
double h4_26526 = (11.0 + (3.0 * num(({ const Value t46360[] = {Value(2.0)}; call(r4_26509, undefined, t46360, uint32_t(1)); })))); double w_26527 = 7.4; Value q2_26528 = listed({Value(58.0), Value(54.0), Value(72.0)});
(void)({ const Value t46361 = P15_26508; ({ const Value t46362[] = {Value(8.0), Value(0.0), Value(1.1), Value((h4_26526 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t46361, NM(476), SITE(29353), t46362, uint32_t(5)); }); });
(void)({ const Value t46363 = P15_26508; ({ const Value t46364[] = {Value(12.0), Value(0.0), Value(1.1), Value((h4_26526 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t46363, NM(476), SITE(29354), t46364, uint32_t(5)); }); });
(void)({ const Value t46365 = P15_26508; ({ const Value t46366[] = {Value((10.0 - (w_26527 / 2.0))), Value((h4_26526 - 6.4)), Value(w_26527), Value(6.4), q2_26528}; invoke(t46365, NM(476), SITE(29355), t46366, uint32_t(5)); }); });
Value n3_26529 = ({ const Value t46367[] = {i_26510}; call(G.signName_2940, undefined, t46367, uint32_t(1)); });
(void)({ const Value t46368[] = {K3_26513, Q6_26512, n3_26529, Value(10.0), Value((h4_26526 - 2.0)), Value(Jmin(1.7, (10.4 / num(lengthOf(n3_26529, SITE(29356)))))), C7_26516, on14_26514}; call(G.neonText_2840, undefined, t46368, uint32_t(8)); });
(void)({ const Value t46369 = P15_26508; ({ const Value t46370[] = {Value(((10.0 - (w_26527 / 2.0)) + 0.4)), Value((h4_26526 - 5.9)), Value((w_26527 - 0.8)), Value(3.0), ({ const Value t46371 = K3_26513; ({ const Value t46372[] = {({ const Value t46373 = K3_26513; ({ const Value t46374[] = {({ const Value t46375 = L5_26506; ({ const Value t46376[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t46375, NM(193), SITE(29357), t46376, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.8 * num(d_26507)))}; invoke(t46373, NM(556), SITE(29358), t46374, uint32_t(3)); }); })}; invoke(t46371, NM(555), SITE(29359), t46372, uint32_t(1)); }); })}; invoke(t46369, NM(476), SITE(29360), t46370, uint32_t(5)); }); });
(void)({ const Value t46377 = P15_26508; ({ const Value t46378[] = {({ Value t46380 = listed({TX(2120), TX(2121), TX(2122), TX(2123)}); element(t46380, double(i32((num(({ const Value t46379[] = {Value(3.0)}; call(r4_26509, undefined, t46379, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_26526 - 4.3)), Value(0.8), listed({Value(40.0), Value(36.0), Value(40.0)})}; invoke(t46377, NM(39), SITE(29361), t46378, uint32_t(5)); }); });
(void)({ const Value t46381 = P15_26508; ({ const Value t46382[] = {({ Value t46384 = listed({TX(2124), TX(2125), TX(2126), TX(2127)}); element(t46384, double(i32((num(({ const Value t46383[] = {Value(4.0)}; call(r4_26509, undefined, t46383, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_26526 - 5.5)), Value(0.7), listed({Value(150.0), Value(40.0), Value(44.0)})}; invoke(t46381, NM(39), SITE(29362), t46382, uint32_t(5)); }); });
(void)({ const Value t46385[] = {K3_26513, Q6_26512, listed({listed({listed({Value((10.0 - (w_26527 / 2.0))), Value((h4_26526 - 6.4))}), listed({Value((10.0 - (w_26527 / 2.0))), Value(h4_26526)}), listed({Value((10.0 + (w_26527 / 2.0))), Value(h4_26526)}), listed({Value((10.0 + (w_26527 / 2.0))), Value((h4_26526 - 6.4))}), listed({Value((10.0 - (w_26527 / 2.0))), Value((h4_26526 - 6.4))})})}), D11_26517, Value(1.6)}; call(G.tube5_2839, undefined, t46385, uint32_t(5)); });
(void)({ const Value t46386[] = {K3_26513, P15_26508, Value(function(w2906, "", 2, {Value(w_26527), Value(h4_26526)}, 2))}; call(G.alive_2620, undefined, t46386, uint32_t(3)); });
(void)({ const Value t46387 = P15_26508; ({ const Value t46388[] = {Value(2.0), Value(0.0), Value(1.4), TX(24), Value(double(i32(num(i_26510)) & i32(3.0)))}; invoke(t46387, NM(574), SITE(29363), t46388, uint32_t(5)); }); });
(void)({ const Value t46389[] = {P15_26508, Value(4.4), Value(0.0), Value(9.0), Value(double(i32(num(i_26510)) & i32(15.0)))}; call(G.palm2_2715, undefined, t46389, uint32_t(5)); });
(void)({ const Value t46390[] = {P15_26508, Value(17.0), Value(0.0), Value(10.5), Value(double(i32(num(add(i_26510, Value(5.0)))) & i32(15.0)))}; call(G.palm2_2715, undefined, t46390, uint32_t(5)); });
}
} else {
if (less(k_26515, Value(0.56), 0)) {
{
(void)({ const Value t46391 = P15_26508; ({ const Value t46392[] = {Value(2.0), Value(0.0), Value(11.0), Value(4.0), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t46391, NM(476), SITE(29364), t46392, uint32_t(5)); }); });
(void)({ const Value t46393 = P15_26508; ({ const Value t46394[] = {listed({listed({Value(1.4), Value(3.8)}), listed({Value(7.5), Value(8.2)}), listed({Value(13.6), Value(3.8)})}), ({ const Value t46395 = P15_26508; ({ const Value t46396[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t46395, NM(565), SITE(29365), t46396, uint32_t(1)); }); })}; invoke(t46393, NM(562), SITE(29366), t46394, uint32_t(2)); }); });
(void)({ const Value t46397 = P15_26508; ({ const Value t46398[] = {listed({listed({Value(2.6), Value(4.0)}), listed({Value(7.5), Value(7.3)}), listed({Value(12.4), Value(4.0)})}), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t46397, NM(562), SITE(29367), t46398, uint32_t(2)); }); });
(void)({ const Value t46399 = P15_26508; ({ const Value t46400[] = {Value(6.2), Value(6.4), Value(2.6), Value(2.8), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t46399, NM(476), SITE(29368), t46400, uint32_t(5)); }); });
(void)({ const Value t46401 = P15_26508; ({ const Value t46402[] = {listed({listed({Value(5.9), Value(9.2)}), listed({Value(7.5), Value(12.6)}), listed({Value(9.1), Value(9.2)})}), ({ const Value t46403 = P15_26508; ({ const Value t46404[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t46403, NM(565), SITE(29369), t46404, uint32_t(1)); }); })}; invoke(t46401, NM(562), SITE(29370), t46402, uint32_t(2)); }); });
(void)({ const Value t46405 = P15_26508; ({ const Value t46406[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(2.2)}), listed({Value(7.5), Value(2.9)}), listed({Value(8.4), Value(2.2)}), listed({Value(8.4), Value(0.0)})}), listed({Value(150.0), Value(96.0), Value(74.0)})}; invoke(t46405, NM(562), SITE(29371), t46406, uint32_t(2)); }); });
(void)({ const Value t46407 = P15_26508; ({ const Value t46408[] = {Value(3.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_26510)) & i32(255.0))), made(SHAPE(514), {Value(1.0)})}; invoke(t46407, NM(569), SITE(29372), t46408, uint32_t(10)); }); });
(void)({ const Value t46409 = P15_26508; ({ const Value t46410[] = {Value(10.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_26510)) & i32(255.0))), made(SHAPE(514), {Value(1.0)})}; invoke(t46409, NM(569), SITE(29373), t46410, uint32_t(10)); }); });
Value h4_26533 = listed({listed({Value(7.5), Value(4.4)}), listed({Value(6.6), Value(5.3)}), listed({Value(6.7), Value(6.0)}), listed({Value(7.2), Value(6.1)}), listed({Value(7.5), Value(5.7)}), listed({Value(7.8), Value(6.1)}), listed({Value(8.3), Value(6.0)}), listed({Value(8.4), Value(5.3)}), listed({Value(7.5), Value(4.4)})});
(void)({ const Value t46411[] = {K3_26513, Q6_26512, listed({h4_26533}), get(G.NEON2_2834, NM(1027), SITE(29374)), Value(1.7)}; call(G.tube5_2839, undefined, t46411, uint32_t(5)); });
(void)({ const Value t46412 = P15_26508; ({ const Value t46413[] = {Value(16.0), Value(0.0), Value(0.3), Value(4.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t46412, NM(476), SITE(29375), t46413, uint32_t(5)); }); });
(void)({ const Value t46414 = P15_26508; ({ const Value t46415[] = {Value(14.4), Value(3.0), Value(6.4), Value(1.9), listed({Value(120.0), Value(60.0), Value(90.0)})}; invoke(t46414, NM(476), SITE(29376), t46415, uint32_t(5)); }); });
(void)({ const Value t46416[] = {K3_26513, Q6_26512, TX(2128), Value(17.6), Value(3.5), Value(0.95), get(G.NEON2_2834, NM(1027), SITE(29377)), on14_26514}; call(G.neonText_2840, undefined, t46416, uint32_t(8)); });
(void)({ const Value t46417 = P15_26508; ({ const Value t46418[] = {Value(15.0), Value(0.0), Value(1.1), TX(24), Value(1.0)}; invoke(t46417, NM(574), SITE(29378), t46418, uint32_t(5)); }); });
}
} else {
if (less(k_26515, Value(0.7), 0)) {
{
double n3_26534 = 5.0; double h4_26535 = (2.9 * n3_26534);
{ double e_26536 = 0.0;
for (; (e_26536 < n3_26534); (e_26536 = (e_26536 + 1.0))) {
{
(void)({ const Value t46420 = P15_26508; ({ const Value t46421[] = {Value(1.0), Value((e_26536 * 2.9)), Value(21.0), Value(2.9), ({ const Value t46422 = K3_26513; ({ const Value t46423[] = {({ const Value t46424 = K3_26513; ({ const Value t46425[] = {({ const Value t46426 = L5_26506; ({ const Value t46427[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t46426, NM(193), SITE(29379), t46427, uint32_t(1)); }); }), listed({Value(240.0), Value(232.0), Value(200.0)}), Value((0.5 * num(({ const Value t46428 = L5_26506; ({ const Value t46429[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t46428, NM(220), SITE(29380), t46429, uint32_t(4)); }); }))))}; invoke(t46424, NM(556), SITE(29381), t46425, uint32_t(3)); }); })}; invoke(t46422, NM(555), SITE(29382), t46423, uint32_t(1)); }); })}; invoke(t46420, NM(476), SITE(29383), t46421, uint32_t(5)); }); });
(void)({ const Value t46430 = P15_26508; ({ const Value t46431[] = {Value(0.8), Value(((e_26536 * 2.9) + 1.8)), Value(21.4), Value(1.1), listed({Value(190.0), Value(178.0), Value(158.0)})}; invoke(t46430, NM(476), SITE(29384), t46431, uint32_t(5)); }); });
if (truthy(e_26536)) {
{
{ double q2_26537 = 0.0;
for (; (q2_26537 < 6.0); (q2_26537 = (q2_26537 + 1.0))) {
if (less(({ const Value t46433[] = {i_26510, Value(e_26536), Value(q2_26537)}; call(G.hash_268, undefined, t46433, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t46434 = P15_26508; ({ const Value t46435[] = {listed({listed({Value((2.0 + (q2_26537 * 3.5))), Value(((e_26536 * 2.9) + 0.1))}), listed({Value((2.2 + (q2_26537 * 3.5))), Value(((e_26536 * 2.9) + 1.0))}), listed({Value((2.8 + (q2_26537 * 3.5))), Value(((e_26536 * 2.9) + 1.45))}), listed({Value((4.0 + (q2_26537 * 3.5))), Value(((e_26536 * 2.9) + 1.45))}), listed({Value((4.8 + (q2_26537 * 3.5))), Value(((e_26536 * 2.9) + 0.95))}), listed({Value((4.9 + (q2_26537 * 3.5))), Value(((e_26536 * 2.9) + 0.1))})}), ({ Value t46437 = listed({listed({Value(150.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(196.0), Value(192.0)}), listed({Value(60.0), Value(62.0), Value(66.0)})}); element(t46437, double(i32((num(({ const Value t46436[] = {i_26510, Value(e_26536), Value((q2_26537 + 9.0))}; call(G.hash_268, undefined, t46436, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), Value(false)}; invoke(t46434, NM(562), SITE(29385), t46435, uint32_t(3)); }); });
}
} }
}
}
}
} }
(void)({ const Value t46438 = P15_26508; ({ const Value t46439[] = {Value(15.0), Value(0.0), Value(5.0), Value(2.1), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t46438, NM(476), SITE(29386), t46439, uint32_t(5)); }); });
(void)({ const Value t46440 = P15_26508; ({ const Value t46441[] = {Value(22.0), Value(0.0), Value(2.0), Value((h4_26535 + 2.0)), listed({Value(176.0), Value(160.0), Value(140.0)})}; invoke(t46440, NM(476), SITE(29387), t46441, uint32_t(5)); }); });
(void)({ const Value t46442 = P15_26508; ({ const Value t46443[] = {Value(22.2), Value((h4_26535 - 2.0)), Value(1.6), Value(1.6), listed({Value(60.0), Value(104.0), Value(160.0)})}; invoke(t46442, NM(476), SITE(29388), t46443, uint32_t(5)); }); });
(void)({ const Value t46444 = P15_26508; ({ const Value t46445[] = {TX(304), Value(23.0), Value((h4_26535 - 1.6)), Value(1.4), listed({Value(244.0), Value(244.0), Value(240.0)})}; invoke(t46444, NM(39), SITE(29389), t46445, uint32_t(5)); }); });
}
} else {
if (less(k_26515, Value(0.82), 0)) {
{
(void)({ const Value t46446 = P15_26508; ({ const Value t46447[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.7), listed({Value(190.0), Value(176.0), Value(152.0)})}; invoke(t46446, NM(476), SITE(29390), t46447, uint32_t(5)); }); });
(void)({ const Value t46448 = P15_26508; ({ const Value t46449[] = {listed({listed({Value(1.0), Value(0.7)}), listed({Value(1.0), Value(0.95)}), listed({Value(21.0), Value(0.95)}), listed({Value(21.0), Value(0.7)})}), ({ const Value t46450 = K3_26513; ({ const Value t46451[] = {({ const Value t46452 = K3_26513; ({ const Value t46453[] = {get(L5_26506, NM(579), SITE(29391)), ({ const Value t46454 = L5_26506; ({ const Value t46455[] = {listed({Value(80.0), Value(150.0), Value(170.0)})}; invoke(t46454, NM(193), SITE(29392), t46455, uint32_t(1)); }); }), Value(0.6)}; invoke(t46452, NM(556), SITE(29393), t46453, uint32_t(3)); }); })}; invoke(t46450, NM(555), SITE(29394), t46451, uint32_t(1)); }); })}; invoke(t46448, NM(562), SITE(29395), t46449, uint32_t(2)); }); });
(void)({ const Value t46456[] = {K3_26513, P15_26508, Value(function(w2908, "", 2, {i_26510, L5_26506, d_26507}, 2))}; call(G.alive_2620, undefined, t46456, uint32_t(3)); });
(void)({ const Value t46457[] = {P15_26508, Value(0.6), Value(0.0), Value(9.5), Value(double(i32(num(i_26510)) & i32(15.0)))}; call(G.palm2_2715, undefined, t46457, uint32_t(5)); });
(void)({ const Value t46458[] = {P15_26508, Value(21.6), Value(0.0), Value(10.0), Value(double(i32(num(add(i_26510, Value(3.0)))) & i32(15.0)))}; call(G.palm2_2715, undefined, t46458, uint32_t(5)); });
}
} else {
if (less(k_26515, Value(0.92), 0)) {
{
(void)({ const Value t46459 = P15_26508; ({ const Value t46460[] = {Value(0.0), Value(0.0), Value(20.0), Value(6.2), listed({Value(214.0), Value(176.0), Value(140.0)})}; invoke(t46459, NM(476), SITE(29396), t46460, uint32_t(5)); }); });
{ double f3_26550 = 0.0;
for (; (f3_26550 < 2.0); (f3_26550 = (f3_26550 + 1.0))) {
{ double e_26551 = 0.0;
for (; (e_26551 < 5.0); (e_26551 = (e_26551 + 1.0))) {
{
(void)({ const Value t46463 = P15_26508; ({ const Value t46464[] = {Value((0.8 + (e_26551 * 3.9))), Value(((f3_26550 * 3.0) + 0.2)), Value(1.0), Value(2.1), ({ Value t46465 = listed({listed({Value(52.0), Value(110.0), Value(120.0)}), listed({Value(176.0), Value(80.0), Value(60.0)})}); element(t46465, double(i32(num(i_26510)) & i32(1.0))); })}; invoke(t46463, NM(476), SITE(29397), t46464, uint32_t(5)); }); });
(void)({ const Value t46466 = P15_26508; ({ const Value t46467[] = {Value((2.2 + (e_26551 * 3.9))), Value(((f3_26550 * 3.0) + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t46469 = ({ double t46468 = (double(i32(num(i_26510)) & i32(127.0)) * 9.0); (t46468 + (f3_26550 * 5.0)); }); (t46469 + e_26551); }))}; invoke(t46466, NM(569), SITE(29398), t46467, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t46470 = P15_26508; ({ const Value t46471[] = {Value((-0.3)), Value(2.9), Value(20.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t46470, NM(476), SITE(29399), t46471, uint32_t(5)); }); });
(void)({ const Value t46472 = P15_26508; ({ const Value t46473[] = {({ const Value t46474 = global(NM(122), SITE(29400)); ({ const Value t46475[] = {made(SHAPE(6), {Value(20.0)}), Value(function(w2910, "", 2, {}, 2))}; invoke(t46474, NM(123), SITE(29401), t46475, uint32_t(2)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t46472, NM(210), SITE(29402), t46473, uint32_t(3)); }); });
(void)({ const Value t46476 = P15_26508; ({ const Value t46477[] = {Value((-0.4)), Value(6.2), Value(20.8), Value(0.5), listed({Value(120.0), Value(70.0), Value(60.0)})}; invoke(t46476, NM(476), SITE(29403), t46477, uint32_t(5)); }); });
(void)({ const Value t46478 = P15_26508; ({ const Value t46479[] = {Value(21.0), Value(0.0), Value(0.5), Value(10.0), listed({Value(170.0), Value(170.0), Value(172.0)})}; invoke(t46478, NM(476), SITE(29404), t46479, uint32_t(5)); }); });
(void)({ const Value t46480 = P15_26508; ({ const Value t46481[] = {Value(19.4), Value(7.0), Value(4.0), Value(3.4), listed({Value(40.0), Value(70.0), Value(96.0)})}; invoke(t46480, NM(476), SITE(29405), t46481, uint32_t(5)); }); });
(void)({ const Value t46482[] = {K3_26513, Q6_26512, TX(2084), Value(21.4), Value(8.6), Value(1.0), C7_26516, on14_26514}; call(G.neonText_2840, undefined, t46482, uint32_t(8)); });
(void)({ const Value t46483[] = {K3_26513, Q6_26512, (less(({ const Value t46484[] = {Value(5.0)}; call(r4_26509, undefined, t46484, uint32_t(1)); }), Value(0.5), 0) ? TX(2129) : TX(2130)), Value(21.4), Value(7.4), Value(0.55), get(G.NEON2_2834, NM(24), SITE(29406))}; call(G.neonText_2840, undefined, t46483, uint32_t(7)); });
}
} else {
{
(void)({ const Value t46485 = P15_26508; ({ const Value t46486[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t46485, NM(476), SITE(29407), t46486, uint32_t(5)); }); });
{ double e_26554 = 0.0;
for (; (e_26554 < 5.0); (e_26554 = (e_26554 + 1.0))) {
(void)({ const Value t46488 = P15_26508; ({ const Value t46489[] = {Value((2.0 + (e_26554 * 4.4))), Value(0.2), Value(1.3), TX(24), Value(e_26554)}; invoke(t46488, NM(574), SITE(29408), t46489, uint32_t(5)); }); });
} }
(void)({ const Value t46490[] = {P15_26508, Value(6.0), Value(0.0), Value(11.0), Value(double(i32(num(i_26510)) & i32(15.0)))}; call(G.palm2_2715, undefined, t46490, uint32_t(5)); });
(void)({ const Value t46491[] = {P15_26508, Value(12.0), Value(0.0), Value(9.0), Value(double(i32(num(add(i_26510, Value(2.0)))) & i32(15.0)))}; call(G.palm2_2715, undefined, t46491, uint32_t(5)); });
(void)({ const Value t46492[] = {P15_26508, Value(17.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_26510, Value(7.0)))) & i32(15.0)))}; call(G.palm2_2715, undefined, t46492, uint32_t(5)); });
(void)({ const Value t46493 = P15_26508; ({ const Value t46494[] = {Value(8.4), Value(0.0), Value(1.6), Value(3.4), listed({Value(60.0), Value(60.0), Value(70.0)})}; invoke(t46493, NM(476), SITE(29409), t46494, uint32_t(5)); }); });
(void)({ const Value t46495[] = {K3_26513, P15_26508, Value(function(w2911, "", 2, {i_26510}, 2))}; call(G.alive_2620, undefined, t46495, uint32_t(3)); });
}
}
}
}
}
}
}
return undefined;
}
// function 97045
Value w2957(const Call& c) { (void)c;   const double h4_26898 = num(c.fn->held_()[0]); const Value C7_26896 = c.fn->held_()[1];  Value K4_26904 = c[0]; Value P16_26905 = c[1]; 
return f2960(K4_26904, P16_26905, 13.0, h4_26898, C7_26896);
}
// carpet 97148
Value f2963(Value K2_26939) { Globals& G = *now_; 
Value v_26940 = get(get(K2_26939, NM(207), SITE(29893)), NM(65), SITE(29894));
if (less(v_26940, Value(0.05), 0)) {
return undefined;
}
const Value t47371 = K2_26939; needObject(t47371); Value c2_26941 = get(t47371, NM(186), SITE(29895)); double z_26942 = 47.0; double m3_26943 = ({ Value t47372 = get(K2_26939, NM(116), SITE(29896)); (num(t47372) / num(add(Value(z_26942), get(K2_26939, NM(587), SITE(29897))))); }); Value xl_26944 = ({ const Value t47373 = K2_26939; ({ const Value t47374[] = {get(K2_26939, NM(103), SITE(29898)), Value(z_26942)}; invoke(t47373, NM(592), SITE(29899), t47374, uint32_t(2)); }); }); double G23_26945 = 19.0; double a2_26946 = (std::floor((({ Value t47375 = get(K2_26939, NM(103), SITE(29900)); (num(t47375) - ((num(xl_26944) - num(get(get(K2_26939, NM(476), SITE(29901)), NM(7), SITE(29902)))) / m3_26943)); }) / G23_26945)) - 1.0); double b_26947 = (std::ceil((num(({ Value t47376 = get(K2_26939, NM(103), SITE(29903)); add(t47376, Value(((num(get(K2_26939, NM(595), SITE(29904))) - num(xl_26944)) / m3_26943))); })) / G23_26945)) + 1.0); double wet7_26948 = (1.0 + (0.4 * Jmin(1.0, num(({ const Value t47377 = get(get(K2_26939, NM(501), SITE(29905)), NM(754), SITE(29906)); truthy(t47377) ? t47377 : Value(0.0); })))));
(void)({ const Value t47378 = c2_26941; invoke(t47378, NM(35), SITE(29907), nullptr, uint32_t(0)); });
(void)({ const Value t47379 = TX(742); set(c2_26941, NM(517), t47379, SITE(29908)); t47379; });
{ double i_26949 = a2_26946;
for (; (i_26949 <= b_26947); (i_26949 = (i_26949 + 1.0))) {
{
double X_26950 = (({ double t47382 = i_26949; (t47382 + (0.5 * num(({ const Value t47381[] = {get(get(K2_26939, NM(500), SITE(29909)), NM(492), SITE(29910)), Value(1935.0), Value(i_26949)}; call(G.hash_268, undefined, t47381, uint32_t(3)); })))); }) * G23_26945); Value on14_26951 = ({ const Value t47383 = get(K2_26939, NM(500), SITE(29911)); ({ const Value t47384[] = {Value(X_26950), call(G.LIGHTS_3051, undefined, nullptr, uint32_t(0))}; invoke(t47383, NM(267), SITE(29912), t47384, uint32_t(2)); }); });
if (less(on14_26951, Value(0.1), 0)) {
continue;
}
Value x_26952 = ({ const Value t47385 = K2_26939; ({ const Value t47386[] = {Value(X_26950), Value(z_26942)}; invoke(t47385, NM(592), SITE(29913), t47386, uint32_t(2)); }); }); Value y_26953 = add(({ const Value t47387 = K2_26939; ({ const Value t47388[] = {({ const Value t47389 = get(K2_26939, NM(500), SITE(29914)); ({ const Value t47390[] = {Value(X_26950)}; invoke(t47389, NM(42), SITE(29915), t47390, uint32_t(1)); }); }), Value(z_26942)}; invoke(t47387, NM(593), SITE(29916), t47388, uint32_t(2)); }); }), Value(2.0)); double R6_26954 = ((9.0 + (7.0 * num(({ const Value t47391[] = {get(get(K2_26939, NM(500), SITE(29917)), NM(492), SITE(29918)), Value(1936.0), Value(i_26949)}; call(G.hash_268, undefined, t47391, uint32_t(3)); })))) * m3_26943); Value q2_26955 = (truthy(double(i32(i_26949) & i32(1.0))) ? listed({Value(255.0), Value(190.0), Value(112.0)}) : ({ const Value t47392[] = {K2_26939, Value(double(i32(i_26949) & i32(31.0))), Value(24.0)}; call(G.hue2_2924, undefined, t47392, uint32_t(3)); })); Value g_26956 = ({ const Value t47393 = c2_26941; ({ const Value t47394[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R6_26954)}; invoke(t47393, NM(44), SITE(29919), t47394, uint32_t(6)); }); });
(void)({ const Value t47395 = g_26956; ({ const Value t47396[] = {Value(0.0), ({ const Value t47397 = K2_26939; ({ const Value t47398[] = {q2_26955, Value((((0.3 * num(v_26940)) * num(on14_26951)) * wet7_26948))}; invoke(t47397, NM(555), SITE(29920), t47398, uint32_t(2)); }); })}; invoke(t47395, NM(45), SITE(29921), t47396, uint32_t(2)); }); });
(void)({ const Value t47399 = g_26956; ({ const Value t47400[] = {Value(1.0), ({ const Value t47401 = K2_26939; ({ const Value t47402[] = {q2_26955, Value(0.0)}; invoke(t47401, NM(555), SITE(29922), t47402, uint32_t(2)); }); })}; invoke(t47399, NM(45), SITE(29923), t47400, uint32_t(2)); }); });
(void)({ const Value t47403 = c2_26941; invoke(t47403, NM(35), SITE(29924), nullptr, uint32_t(0)); });
(void)({ const Value t47404 = c2_26941; ({ const Value t47405[] = {x_26952, y_26953}; invoke(t47404, NM(187), SITE(29925), t47405, uint32_t(2)); }); });
(void)({ const Value t47406 = c2_26941; ({ const Value t47407[] = {Value(1.0), Value(0.17)}; invoke(t47406, NM(188), SITE(29926), t47407, uint32_t(2)); }); });
(void)({ const Value t47408 = g_26956; set(c2_26941, NM(27), t47408, SITE(29927)); t47408; });
(void)({ const Value t47409 = c2_26941; ({ const Value t47410[] = {Value((-R6_26954)), Value((-R6_26954)), Value((2.0 * R6_26954)), Value((2.0 * R6_26954))}; invoke(t47409, NM(46), SITE(29928), t47410, uint32_t(4)); }); });
(void)({ const Value t47411 = c2_26941; invoke(t47411, NM(40), SITE(29929), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t47412 = c2_26941; invoke(t47412, NM(40), SITE(29930), nullptr, uint32_t(0)); });
return undefined;
}
// dark5 99559
bool f3018(Value c2_27300) { 
return less(({ Value t48207 = ({ Value t48206 = element(c2_27300, 0.0); add(t48206, element(c2_27300, 1.0)); }); add(t48207, element(c2_27300, 2.0)); }), Value(470.0), 0);
}
// function 99788
Value w3045(const Call& c) { (void)c;     Value R6_27512 = c[0]; 
return ({ const Value t48677 = get(R6_27512, NM(298), SITE(30714)); truthy(t48677) ? t48677 : Value(0.0); });
}
// function 100107
Value w3055(const Call& c) { (void)c;   const Value K2_27596 = c.fn->held_()[0]; const Value z_27598 = c.fn->held_()[1];  Value q2_27611 = c[0]; 
return ({ const Value t48818 = K2_27596; ({ const Value t48819[] = {({ const Value t48820 = K2_27596; ({ const Value t48821[] = {({ const Value t48822 = K2_27596; ({ const Value t48823[] = {z_27598, ({ const Value t48824 = get(K2_27596, NM(207), SITE(30818)); ({ const Value t48825[] = {q2_27611}; invoke(t48824, NM(193), SITE(30819), t48825, uint32_t(1)); }); })}; invoke(t48822, NM(372), SITE(30820), t48823, uint32_t(2)); }); }), get(get(K2_27596, NM(207), SITE(30821)), NM(104), SITE(30822)), Value((0.15 + (0.4 * (1.0 - num(get(get(K2_27596, NM(207), SITE(30823)), NM(576), SITE(30824)))))))}; invoke(t48820, NM(556), SITE(30825), t48821, uint32_t(3)); }); })}; invoke(t48818, NM(555), SITE(30826), t48819, uint32_t(1)); }); });
}
// heap3 100162
Value f3064(Value S44_27661, double x_27662, double y_27663, double w_27664, double h4_27665, Value col_27666, double n3_27667, double s2_27668) { if (missing(n3_27667)) n3_27667 = 5.0; if (missing(s2_27668)) s2_27668 = 0.0; 
const Value t48901 = S44_27661; needObject(t48901); Value P15_27669 = get(t48901, NM(876), SITE(30864)); Value mat5_27670 = get(t48901, NM(559), SITE(30865)); Value r4_27671 = get(t48901, NM(61), SITE(30866)); Value l_27672 = listed({listed({Value((x_27662 - (w_27664 / 2.0))), Value(y_27663)})});
{ double e_27673 = 0.0;
for (; (e_27673 <= (n3_27667 * 2.0)); (e_27673 = (e_27673 + 1.0))) {
{
double u_27674 = (e_27673 / (n3_27667 * 2.0)); double a2_27675 = Jpow(std::sin((u_27674 * M_PI)), 0.7);
(void)({ const Value t48903 = l_27672; ({ const Value t48904[] = {listed({Value(((x_27662 - (w_27664 / 2.0)) + (w_27664 * u_27674))), Value(({ double t48906 = (y_27663 + ((h4_27665 * a2_27675) * (0.92 + (0.16 * num(({ const Value t48905[] = {Value(((50.0 + e_27673) + s2_27668))}; call(r4_27671, undefined, t48905, uint32_t(1)); })))))); (t48906 + (truthy(double(i32(e_27673) & i32(1.0))) ? 0.035 : 0.0)); }))})}; invoke(t48903, NM(2), SITE(30867), t48904, uint32_t(1)); }); });
}
} }
(void)({ const Value t48907 = l_27672; ({ const Value t48908[] = {listed({Value((x_27662 + (w_27664 / 2.0))), Value(y_27663)})}; invoke(t48907, NM(2), SITE(30868), t48908, uint32_t(1)); }); });
(void)({ const Value t48909 = P15_27669; ({ const Value t48910[] = {l_27672, ({ const Value t48911[] = {col_27666}; call(mat5_27670, undefined, t48911, uint32_t(1)); }), get(S44_27661, NM(34), SITE(30869))}; invoke(t48909, NM(562), SITE(30870), t48910, uint32_t(3)); }); });
if (truthy(get(S44_27661, NM(34), SITE(30871)))) {
{ double e_27676 = 0.0;
for (; (e_27676 < 3.0); (e_27676 = (e_27676 + 1.0))) {
(void)({ const Value t48913 = P15_27669; ({ const Value t48914[] = {Value((x_27662 + (w_27664 * ((0.5 * num(({ const Value t48915[] = {Value(((60.0 + e_27676) + s2_27668))}; call(r4_27671, undefined, t48915, uint32_t(1)); }))) - 0.25)))), Value((y_27663 + (h4_27665 * (0.3 + (0.4 * num(({ const Value t48916[] = {Value(((64.0 + e_27676) + s2_27668))}; call(r4_27671, undefined, t48916, uint32_t(1)); }))))))), Value(Jmin(0.07, (h4_27665 * 0.2))), ({ const Value t48917[] = {({ const Value t48918 = col_27666; ({ const Value t48919[] = {Value(function(w3065, "", 1, {}, 2))}; invoke(t48918, NM(16), SITE(30872), t48919, uint32_t(1)); }); })}; call(mat5_27670, undefined, t48917, uint32_t(1)); }), Value(false)}; invoke(t48913, NM(349), SITE(30873), t48914, uint32_t(5)); }); });
} }
}
return undefined;
}
// sand 101655
Value f3140(Value K2_28257, Value z_28258, Value i0_28259, Value N8_28260, Value x02_28261, Value dx_28262, Value SP_28263, Value Y_28264, Value tint4_28265) { Globals& G = *now_; if (missing(tint4_28265)) tint4_28265 = listed({listed({Value(208.0), Value(190.0), Value(150.0)}), listed({Value(214.0), Value(196.0), Value(156.0)}), listed({Value(168.0), Value(150.0), Value(118.0)})}); 
const Value t50102 = K2_28257; needObject(t50102); Value c2_28266 = get(t50102, NM(186), SITE(31591)); Value L5_28267 = get(t50102, NM(207), SITE(31592)); Value css12_28268 = get(t50102, NM(555), SITE(31593)); Value mixc18_28269 = get(t50102, NM(556), SITE(31594)); Value tone3_28270 = get(t50102, NM(372), SITE(31595)); Value world_28271 = get(t50102, NM(500), SITE(31596)); Value PY_28272 = get(t50102, NM(593), SITE(31597)); Value on14_28273 = Value(array()); Value sd_28274 = get(world_28271, NM(492), SITE(31598)); double first4_28275 = double(i32(num(i0_28259)) & i32(1.0));
{ double i_28279 = first4_28275;
for (; less(Value(i_28279), N8_28260, 0); (void)(i_28279 = (i_28279 + 2.0))) {
{
double X_28280 = (num(add(i0_28259, Value(i_28279))) * num(dx_28262));
(void)({ const Value t50104 = on14_28273; ({ const Value t50105[] = {(((less(({ const Value t50106 = world_28271; ({ const Value t50107[] = {Value(X_28280), Value(function(w3141, "", 1, {}, 2))}; invoke(t50106, NM(267), SITE(31599), t50107, uint32_t(2)); }); }), Value(0.85), 1) && less(({ const Value t50108 = get(K2_28257, NM(104), SITE(31600)); ({ const Value t50109[] = {Value(X_28280), Value(95.0)}; invoke(t50108, NM(81), SITE(31601), t50109, uint32_t(2)); }); }), Value(0.2), 1)) && less(({ const Value t50110 = get(K2_28257, NM(104), SITE(31602)); ({ const Value t50111[] = {Value(X_28280), z_28258}; invoke(t50110, NM(599), SITE(31603), t50111, uint32_t(2)); }); }), Value(1.0), 0)) ? listed({add(x02_28261, Value((i_28279 * num(SP_28263)))), element(Y_28264, i_28279), Value(X_28280), Value(i_28279)}) : null)}; invoke(t50104, NM(2), SITE(31604), t50105, uint32_t(1)); }); });
}
} }
Value runs5_28276 = Value(array());
Value l_28277 = Value(array());
for (Walk t50112(({ Arr* t50113 = array(2); spread(t50113, on14_28273); t50113->push(null); Value{t50113}; })); t50112.next();) { Value p_28282 = t50112.now();
{
if (truthy(p_28282)) {
(void)({ const Value t50114 = l_28277; ({ const Value t50115[] = {p_28282}; invoke(t50114, NM(2), SITE(31605), t50115, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_28277, SITE(31606)), Value(3.0), 1)) {
(void)({ const Value t50116 = runs5_28276; ({ const Value t50117[] = {l_28277}; invoke(t50116, NM(2), SITE(31607), t50117, uint32_t(1)); }); });
}
(void)(l_28277 = Value(array()));
}
}
}
}
double z2_28278 = (less(z_28258, Value(80.0), 1) ? 68.0 : 57.0);
for (Walk t50118(runs5_28276); t50118.next();) { Value q2_28283 = t50118.now();
{
Value n3_28284 = lengthOf(q2_28283, SITE(31608)); bool a2_28285 = less(element(element(q2_28283, 0.0), 3.0), Value(2.0), 1); bool b_28286 = ({ Value t50119 = element(element(q2_28283, (num(n3_28284) - 1.0)), 3.0); less(t50119, Value((num(N8_28260) - 3.0)), 0); });
{ double i_28288 = 0.0;
for (; ((i_28288 < 4.0) && ({ double t50121 = i_28288; (t50121 < double(i32(num(n3_28284)) >> (u32(1.0) & 31))); })); (i_28288 = (i_28288 + 1.0))) {
for (Walk t50122(listed({listed({element(q2_28283, i_28288), Value(a2_28285)}), listed({element(q2_28283, ({ double t50124 = (num(n3_28284) - 1.0); (t50124 - i_28288); })), Value(b_28286)})})); t50122.next();) { const Value t50123 = listOf(t50122.now()); Value p_28289 = element(t50123, 0.0); Value cut3_28290 = element(t50123, 1.0);
if (truthy(cut3_28290)) {
(void)({ const Value t50131 = ({ const Value t50125[] = {Value(({ Value t50129 = element(p_28289, 1.0); Jmax(num(t50129), num(({ const Value t50126[] = {({ const Value t50127 = get(K2_28257, NM(104), SITE(31609)); ({ const Value t50128[] = {element(p_28289, 2.0), Value(z2_28278)}; invoke(t50127, NM(81), SITE(31610), t50128, uint32_t(2)); }); }), Value(z2_28278)}; call(PY_28272, undefined, t50126, uint32_t(2)); }))); })), element(p_28289, 1.0), ({ Value t50130 = listed({Value(0.0), Value(0.5), Value(0.82), Value(0.96)}); element(t50130, i_28288); })}; call(G.mix3_265, undefined, t50125, uint32_t(3)); }); put(p_28289, Value(1.0), t50131); t50131; });
}
}
} }
if (less(z_28258, Value(80.0), 0)) {
{
(void)({ const Value t50132 = c2_28266; invoke(t50132, NM(119), SITE(31611), nullptr, uint32_t(0)); });
(void)({ const Value t50133 = q2_28283; ({ const Value t50134[] = {Value(function(w3142, "", 2, {c2_28266}, 2))}; invoke(t50133, NM(21), SITE(31612), t50134, uint32_t(1)); }); });
for (Walk t50135(({ const Value t50137 = ({ const Value t50136 = q2_28283; invoke(t50136, NM(74), SITE(31613), nullptr, uint32_t(0)); }); invoke(t50137, NM(59), SITE(31614), nullptr, uint32_t(0)); })); t50135.next();) { Value p_28293 = t50135.now();
(void)({ const Value t50138 = c2_28266; ({ const Value t50139[] = {element(p_28293, 0.0), ({ Value t50144 = ({ const Value t50140[] = {({ const Value t50141 = get(K2_28257, NM(104), SITE(31615)); ({ const Value t50142[] = {element(p_28293, 2.0), Value(z2_28278)}; invoke(t50141, NM(81), SITE(31616), t50142, uint32_t(2)); }); }), Value(z2_28278)}; call(PY_28272, undefined, t50140, uint32_t(2)); }); add(t50144, Value((2.0 * num(({ const Value t50143[] = {sd_28274, Value(1971.0), Value((num(element(p_28293, 2.0)) / 9.0))}; call(G.noise_269, undefined, t50143, uint32_t(3)); }))))); })}; invoke(t50138, NM(276), SITE(31617), t50139, uint32_t(2)); }); });
}
(void)({ const Value t50145 = c2_28266; invoke(t50145, NM(277), SITE(31618), nullptr, uint32_t(0)); });
(void)({ const Value t50150 = ({ const Value t50146[] = {({ const Value t50147[] = {z_28258, ({ const Value t50148 = L5_28267; ({ const Value t50149[] = {element(tint4_28265, 0.0)}; invoke(t50148, NM(193), SITE(31619), t50149, uint32_t(1)); }); })}; call(tone3_28270, undefined, t50147, uint32_t(2)); })}; call(css12_28268, undefined, t50146, uint32_t(1)); }); set(c2_28266, NM(27), t50150, SITE(31620)); t50150; });
(void)({ const Value t50151 = c2_28266; invoke(t50151, NM(204), SITE(31621), nullptr, uint32_t(0)); });
continue;
}
}

(void)({ const Value t50152 = c2_28266; invoke(t50152, NM(119), SITE(31622), nullptr, uint32_t(0)); });
(void)({ const Value t50153 = q2_28283; ({ const Value t50154[] = {Value(function(w3144, "", 2, {c2_28266}, 2))}; invoke(t50153, NM(21), SITE(31623), t50154, uint32_t(1)); }); });
for (Walk t50155(({ const Value t50157 = ({ const Value t50156 = q2_28283; invoke(t50156, NM(74), SITE(31624), nullptr, uint32_t(0)); }); invoke(t50157, NM(59), SITE(31625), nullptr, uint32_t(0)); })); t50155.next();) { Value p_28297 = t50155.now();
(void)({ const Value t50158 = c2_28266; ({ const Value t50159[] = {element(p_28297, 0.0), add(({ const Value t50160[] = {({ const Value t50161 = get(K2_28257, NM(104), SITE(31626)); ({ const Value t50162[] = {element(p_28297, 2.0), Value(z2_28278)}; invoke(t50161, NM(81), SITE(31627), t50162, uint32_t(2)); }); }), Value(z2_28278)}; call(PY_28272, undefined, t50160, uint32_t(2)); }), Value(1.0))}; invoke(t50158, NM(276), SITE(31628), t50159, uint32_t(2)); }); });
}
(void)({ const Value t50163 = c2_28266; invoke(t50163, NM(277), SITE(31629), nullptr, uint32_t(0)); });
(void)({ const Value t50168 = ({ const Value t50164[] = {({ const Value t50165[] = {Value(95.0), ({ const Value t50166 = L5_28267; ({ const Value t50167[] = {element(tint4_28265, 1.0)}; invoke(t50166, NM(193), SITE(31630), t50167, uint32_t(1)); }); })}; call(tone3_28270, undefined, t50165, uint32_t(2)); })}; call(css12_28268, undefined, t50164, uint32_t(1)); }); set(c2_28266, NM(27), t50168, SITE(31631)); t50168; });
(void)({ const Value t50169 = c2_28266; invoke(t50169, NM(204), SITE(31632), nullptr, uint32_t(0)); });
(void)({ const Value t50170 = c2_28266; invoke(t50170, NM(119), SITE(31633), nullptr, uint32_t(0)); });
(void)({ const Value t50171 = q2_28283; ({ const Value t50172[] = {Value(function(w3145, "", 2, {c2_28266}, 2))}; invoke(t50171, NM(21), SITE(31634), t50172, uint32_t(1)); }); });
for (Walk t50173(({ const Value t50175 = ({ const Value t50174 = q2_28283; invoke(t50174, NM(74), SITE(31635), nullptr, uint32_t(0)); }); invoke(t50175, NM(59), SITE(31636), nullptr, uint32_t(0)); })); t50173.next();) { Value p_28300 = t50173.now();
(void)({ const Value t50176 = c2_28266; ({ const Value t50177[] = {element(p_28300, 0.0), add(({ Value t50178 = element(p_28300, 1.0); add(t50178, Value(f3143(p_28300, K2_28257, sd_28274))); }), Value(1.6))}; invoke(t50176, NM(276), SITE(31637), t50177, uint32_t(2)); }); });
}
(void)({ const Value t50179 = c2_28266; invoke(t50179, NM(277), SITE(31638), nullptr, uint32_t(0)); });
(void)({ const Value t50184 = ({ const Value t50180[] = {({ const Value t50181[] = {Value(95.0), ({ const Value t50182 = L5_28267; ({ const Value t50183[] = {element(tint4_28265, 2.0)}; invoke(t50182, NM(193), SITE(31639), t50183, uint32_t(1)); }); })}; call(tone3_28270, undefined, t50181, uint32_t(2)); }), Value(0.8)}; call(css12_28268, undefined, t50180, uint32_t(2)); }); set(c2_28266, NM(27), t50184, SITE(31640)); t50184; });
(void)({ const Value t50185 = c2_28266; invoke(t50185, NM(204), SITE(31641), nullptr, uint32_t(0)); });
(void)({ const Value t50186 = c2_28266; invoke(t50186, NM(119), SITE(31642), nullptr, uint32_t(0)); });
(void)({ const Value t50187 = q2_28283; ({ const Value t50188[] = {Value(function(w3146, "", 2, {c2_28266}, 2))}; invoke(t50187, NM(21), SITE(31643), t50188, uint32_t(1)); }); });
for (Walk t50189(({ const Value t50191 = ({ const Value t50190 = q2_28283; invoke(t50190, NM(74), SITE(31644), nullptr, uint32_t(0)); }); invoke(t50191, NM(59), SITE(31645), nullptr, uint32_t(0)); })); t50189.next();) { Value p_28303 = t50189.now();
(void)({ const Value t50192 = c2_28266; ({ const Value t50193[] = {element(p_28303, 0.0), Value(({ double t50194 = (num(element(p_28303, 1.0)) - 0.4); (t50194 + (f3143(p_28303, K2_28257, sd_28274) * 0.7)); }))}; invoke(t50192, NM(276), SITE(31646), t50193, uint32_t(2)); }); });
}
(void)({ const Value t50195 = c2_28266; invoke(t50195, NM(277), SITE(31647), nullptr, uint32_t(0)); });
(void)({ const Value t50198 = ({ const Value t50196[] = {({ const Value t50197[] = {get(L5_28267, NM(49), SITE(31648)), G.WHITE14_3176, Value((0.8 * num(get(L5_28267, NM(576), SITE(31649)))))}; call(mixc18_28269, undefined, t50197, uint32_t(3)); }), Value((0.3 + (0.5 * num(get(L5_28267, NM(576), SITE(31650))))))}; call(css12_28268, undefined, t50196, uint32_t(2)); }); set(c2_28266, NM(27), t50198, SITE(31651)); t50198; });
(void)({ const Value t50199 = c2_28266; invoke(t50199, NM(204), SITE(31652), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stilt 101821
Value f3156(Value K2_28372, Value P15_28373, double a2_28374, double w_28375, double up6_28376, Value r4_28377, double u_28378, Value mat5_28379, Value o_28380) { Globals& G = *now_; if (missing(o_28380)) o_28380 = Value(object()); 
Value wood5_28381 = ({ const Value t50327[] = {({ Value t50329 = G.TEAK_3233; element(t50329, double(i32((num(({ const Value t50328[] = {Value(u_28378)}; call(r4_28377, undefined, t50328, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28379, undefined, t50327, uint32_t(1)); }); Value old3_28382 = ({ const Value t50330[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(mat5_28379, undefined, t50330, uint32_t(1)); }); Value roof6_28383 = ({ const Value t50331[] = {(less(({ const Value t50335[] = {Value((u_28378 + 1.0))}; call(r4_28377, undefined, t50335, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t50333 = G.TIN3_3232; element(t50333, double(i32((num(({ const Value t50332[] = {Value((u_28378 + 2.0))}; call(r4_28377, undefined, t50332, uint32_t(1)); })) * 5.0)) | i32(0.0))); }) : (less(({ const Value t50334[] = {Value((u_28378 + 1.0))}; call(r4_28377, undefined, t50334, uint32_t(1)); }), Value(0.78), 0) ? listed({Value(142.0), Value(124.0), Value(92.0)}) : listed({Value(156.0), Value(88.0), Value(66.0)})))}; call(mat5_28379, undefined, t50331, uint32_t(1)); }); double h4_28384 = (2.3 + (0.4 * num(({ const Value t50336[] = {Value((u_28378 + 3.0))}; call(r4_28377, undefined, t50336, uint32_t(1)); })))); Value paint4_28385 = (less(({ const Value t50340[] = {Value((u_28378 + 4.0))}; call(r4_28377, undefined, t50340, uint32_t(1)); }), Value(0.3), 0) ? ({ const Value t50337[] = {({ Value t50339 = listed({listed({Value(96.0), Value(146.0), Value(158.0)}), listed({Value(122.0), Value(160.0), Value(122.0)}), listed({Value(196.0), Value(170.0), Value(116.0)})}); element(t50339, double(i32((num(({ const Value t50338[] = {Value((u_28378 + 5.0))}; call(r4_28377, undefined, t50338, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28379, undefined, t50337, uint32_t(1)); }) : wood5_28381); Value down5_28386 = ({ const Value t50341 = get(o_28380, NM(993), SITE(31729)); truthy(t50341) ? t50341 : Value(0.0); }); Value l_28387 = Value(array()); double n3_28388 = Jmax(2.0, Jround((w_28375 / 2.2)));
{ double e_28389 = 0.0;
for (; (e_28389 <= n3_28388); (e_28389 = (e_28389 + 1.0))) {
(void)({ const Value t50343 = l_28387; ({ const Value t50344[] = {listed({listed({Value((a2_28374 + ((w_28375 * e_28389) / n3_28388))), Value((-num(down5_28386)))}), listed({Value(({ double t50346 = (a2_28374 + ((w_28375 * e_28389) / n3_28388)); (t50346 + (0.05 * (num(({ const Value t50345[] = {Value(((u_28378 + 6.0) + e_28389))}; call(r4_28377, undefined, t50345, uint32_t(1)); })) - 0.5))); })), Value(up6_28376)})})}; invoke(t50343, NM(2), SITE(31730), t50344, uint32_t(1)); }); });
} }
(void)({ const Value t50347 = P15_28373; ({ const Value t50348[] = {l_28387, old3_28382, Value(Jmax(1.0, (0.16 * num(get(P15_28373, NM(302), SITE(31731))))))}; invoke(t50347, NM(210), SITE(31732), t50348, uint32_t(3)); }); });
if (((up6_28376 > 1.6) && less(get(P15_28373, NM(302), SITE(31733)), Value(2.0), 1))) {
(void)({ const Value t50349 = P15_28373; ({ const Value t50350[] = {listed({listed({listed({Value(a2_28374), Value((up6_28376 * 0.3))}), listed({Value((a2_28374 + (w_28375 / n3_28388))), Value((up6_28376 * 0.95))})}), listed({listed({Value((a2_28374 + w_28375)), Value((up6_28376 * 0.3))}), listed({Value(((a2_28374 + w_28375) - (w_28375 / n3_28388))), Value((up6_28376 * 0.95))})})}), old3_28382, Value(0.8)}; invoke(t50349, NM(210), SITE(31734), t50350, uint32_t(3)); }); });
}
(void)({ const Value t50351 = P15_28373; ({ const Value t50352[] = {Value((a2_28374 - 0.5)), Value((up6_28376 - 0.16)), Value((w_28375 + 1.0)), Value(0.26), old3_28382}; invoke(t50351, NM(476), SITE(31735), t50352, uint32_t(5)); }); });
(void)({ const Value t50353 = P15_28373; ({ const Value t50354[] = {add(Value(a2_28374), ({ const Value t50355 = get(o_28380, NM(1689), SITE(31736)); !t50355.none() ? t50355 : Value(1.6); })), Value((up6_28376 + 0.1)), Value((w_28375 - num(({ const Value t50356 = get(o_28380, NM(1689), SITE(31737)); !t50356.none() ? t50356 : Value(1.6); })))), Value(h4_28384), paint4_28385}; invoke(t50353, NM(476), SITE(31738), t50354, uint32_t(5)); }); });
if (less(get(P15_28373, NM(302), SITE(31739)), Value(3.0), 1)) {
{
Value b_28390 = Value(array());
{ double y_28391 = (up6_28376 + 0.5);
for (; (y_28391 < (up6_28376 + h4_28384)); (void)(y_28391 = (y_28391 + 0.42))) {
(void)({ const Value t50358 = b_28390; ({ const Value t50359[] = {listed({listed({Value((a2_28374 + 1.6)), Value(y_28391)}), listed({Value((a2_28374 + w_28375)), Value(y_28391)})})}; invoke(t50358, NM(2), SITE(31740), t50359, uint32_t(1)); }); });
} }
(void)({ const Value t50360 = P15_28373; ({ const Value t50361[] = {b_28390, ({ const Value t50362 = K2_28372; ({ const Value t50363[] = {G.BLACK12_3178, Value(0.15)}; invoke(t50362, NM(555), SITE(31741), t50363, uint32_t(2)); }); }), Value(0.6)}; invoke(t50360, NM(210), SITE(31742), t50361, uint32_t(3)); }); });
}
}
(void)({ const Value t50364 = P15_28373; ({ const Value t50365[] = {Value((a2_28374 + (w_28375 * 0.44))), Value((up6_28376 + 0.1)), Value(0.8), Value(1.8), ({ const Value t50366[] = {K2_28372, ({ const Value t50367[] = {Value((u_28378 + 12.0))}; call(r4_28377, undefined, t50367, uint32_t(1)); }), G.KEROSENE_3231}; call(G.pane7_3185, undefined, t50366, uint32_t(3)); })}; invoke(t50364, NM(476), SITE(31743), t50365, uint32_t(5)); }); });
(void)({ const Value t50368 = P15_28373; ({ const Value t50369[] = {Value((a2_28374 + (w_28375 * 0.7))), Value((up6_28376 + 0.9)), Value(0.9), Value(0.9), ({ const Value t50370[] = {K2_28372, ({ const Value t50371[] = {Value((u_28378 + 13.0))}; call(r4_28377, undefined, t50371, uint32_t(1)); }), G.KEROSENE_3231}; call(G.pane7_3185, undefined, t50370, uint32_t(3)); })}; invoke(t50368, NM(476), SITE(31744), t50369, uint32_t(5)); }); });
(void)({ const Value t50372 = P15_28373; ({ const Value t50373[] = {listed({listed({listed({Value((a2_28374 - 0.4)), Value((up6_28376 + 0.95))}), listed({Value((a2_28374 + 1.6)), Value((up6_28376 + 0.95))})}), listed({listed({Value((a2_28374 - 0.3)), Value(up6_28376)}), listed({Value((a2_28374 - 0.3)), Value((up6_28376 + h4_28384))})}), listed({listed({Value((a2_28374 + 0.6)), Value(up6_28376)}), listed({Value((a2_28374 + 0.6)), Value((up6_28376 + 0.95))})})}), old3_28382, Value(Jmax(0.8, (0.09 * num(get(P15_28373, NM(302), SITE(31745))))))}; invoke(t50372, NM(210), SITE(31746), t50373, uint32_t(3)); }); });
if (less(({ const Value t50374[] = {Value((u_28378 + 7.0))}; call(r4_28377, undefined, t50374, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t50375 = P15_28373; ({ const Value t50376[] = {listed({listed({Value((a2_28374 - 0.9)), Value(((up6_28376 + h4_28384) - 0.1))}), listed({Value((a2_28374 - 0.1)), Value(((up6_28376 + h4_28384) + 1.5))}), listed({Value(((a2_28374 + w_28375) + 0.1)), Value(((up6_28376 + h4_28384) + 1.5))}), listed({Value(((a2_28374 + w_28375) + 0.9)), Value(((up6_28376 + h4_28384) - 0.1))})}), roof6_28383}; invoke(t50375, NM(562), SITE(31747), t50376, uint32_t(2)); }); });
} else {
(void)({ const Value t50377 = P15_28373; ({ const Value t50378[] = {listed({listed({Value((a2_28374 - 0.8)), Value(((up6_28376 + h4_28384) - 0.2))}), listed({Value((a2_28374 + (w_28375 / 2.0))), Value(((up6_28376 + h4_28384) + 1.9))}), listed({Value(((a2_28374 + w_28375) + 0.8)), Value(((up6_28376 + h4_28384) - 0.2))})}), roof6_28383}; invoke(t50377, NM(562), SITE(31748), t50378, uint32_t(2)); }); });
}
if (less(get(P15_28373, NM(302), SITE(31749)), Value(3.0), 1)) {
{
Value b_28392 = Value(array());
{ double e_28393 = 1.0;
for (; (e_28393 < 8.0); (e_28393 = (e_28393 + 1.0))) {
(void)({ const Value t50380 = b_28392; ({ const Value t50381[] = {listed({listed({({ const Value t50382[] = {Value((a2_28374 - 0.8)), Value(((a2_28374 + w_28375) + 0.8)), Value((e_28393 / 8.0))}; call(G.mix3_265, undefined, t50382, uint32_t(3)); }), Value((up6_28376 + h4_28384))}), listed({({ const Value t50383[] = {Value((a2_28374 - 0.1)), Value(((a2_28374 + w_28375) + 0.1)), Value((e_28393 / 8.0))}; call(G.mix3_265, undefined, t50383, uint32_t(3)); }), Value(((up6_28376 + h4_28384) + 1.3))})})}; invoke(t50380, NM(2), SITE(31750), t50381, uint32_t(1)); }); });
} }
if (less(({ const Value t50384[] = {Value((u_28378 + 7.0))}; call(r4_28377, undefined, t50384, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t50385 = P15_28373; ({ const Value t50386[] = {b_28392, ({ const Value t50387 = K2_28372; ({ const Value t50388[] = {G.BLACK12_3178, Value(0.14)}; invoke(t50387, NM(555), SITE(31751), t50388, uint32_t(2)); }); }), Value(0.6)}; invoke(t50385, NM(210), SITE(31752), t50386, uint32_t(3)); }); });
}
}
}
if (((up6_28376 > 1.0) && !truthy(down5_28386))) {
{
(void)({ const Value t50389 = P15_28373; ({ const Value t50390[] = {listed({listed({listed({Value((a2_28374 - 0.4)), Value(0.0)}), listed({Value((a2_28374 + 0.5)), Value(up6_28376)})}), listed({listed({Value((a2_28374 + 0.1)), Value(0.0)}), listed({Value((a2_28374 + 1.0)), Value(up6_28376)})}), listed({listed({Value((a2_28374 - 0.15)), Value((up6_28376 * 0.3))}), listed({Value((a2_28374 + 0.35)), Value((up6_28376 * 0.3))})}), listed({listed({Value((a2_28374 + 0.15)), Value((up6_28376 * 0.62))}), listed({Value((a2_28374 + 0.68)), Value((up6_28376 * 0.62))})})}), old3_28382, Value(1.0)}; invoke(t50389, NM(210), SITE(31753), t50390, uint32_t(3)); }); });
}
}
return undefined;
}
// r4 103642
Value f3181(Value e_28650, Value sd_28629, Value z_28617, Box* i_28641) { Globals& G = *now_; 
return ({ const Value t50997[] = {sd_28629, add(add(Value(2310.0), z_28617), e_28650), i_28641->v}; call(G.hash_268, undefined, t50997, uint32_t(3)); });
}
Value w3181(const Call& c) { (void)c; const Value sd_28629 = c.fn->held_()[0]; const Value z_28617 = c.fn->held_()[1]; Box* i_28641 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3181(c[0], sd_28629, z_28617, i_28641)); }
// ranks 103652
Value f3184(Value K2_28653, Value z_28654, Value i0_28655, Value N8_28656, Value x02_28657, Value dx_28658, Value SP_28659, Value Y_28660) { Globals& G = *now_; 
const Value t51000 = K2_28653; needObject(t51000); Value c2_28661 = get(t51000, NM(186), SITE(32097)); Value L5_28662 = get(t51000, NM(207), SITE(32098)); Value css12_28663 = get(t51000, NM(555), SITE(32099)); Value mixc18_28664 = get(t51000, NM(556), SITE(32100)); Value tone3_28665 = get(t51000, NM(372), SITE(32101)); Value world_28666 = get(t51000, NM(500), SITE(32102)); Value PX_28667 = get(t51000, NM(592), SITE(32103)); Value PY_28668 = get(t51000, NM(593), SITE(32104)); Value sd_28669 = get(world_28666, NM(492), SITE(32105)); Value sets2_28670 = element(made(SHAPE(532), {listed({Value(140.0), Value(128.0), Value(117.0), Value(107.0)}), listed({Value(97.0), Value(88.6), Value(81.0)}), listed({Value(74.0), Value(67.6), Value(61.8)})}), z_28654);

for (Walk t51001(sets2_28670); t51001.next();) { Value zz_28681 = t51001.now();
{
double m3_28682 = ({ Value t51002 = get(K2_28653, NM(116), SITE(32106)); (num(t51002) / num(add(zz_28681, get(K2_28653, NM(587), SITE(32107))))); }); double G23_28683 = 6.6; double a2_28684 = (std::floor((num(({ Value t51005 = get(K2_28653, NM(103), SITE(32108)); add(t51005, Value((({ Value t51004 = get(get(K2_28653, NM(476), SITE(32109)), NM(7), SITE(32110)); (num(t51004) - num(({ const Value t51003[] = {get(K2_28653, NM(103), SITE(32111)), zz_28681}; call(PX_28667, undefined, t51003, uint32_t(2)); }))); }) / m3_28682))); })) / G23_28683)) - 1.0); double b_28685 = (std::ceil((num(({ Value t51008 = get(K2_28653, NM(103), SITE(32112)); add(t51008, Value((({ Value t51007 = get(K2_28653, NM(595), SITE(32113)); (num(t51007) - num(({ const Value t51006[] = {get(K2_28653, NM(103), SITE(32114)), zz_28681}; call(PX_28667, undefined, t51006, uint32_t(2)); }))); }) / m3_28682))); })) / G23_28683)) + 1.0); Value crowns2_28686 = Value(array()); Value palms2_28687 = Value(array()); Value bark2_28688 = Value(array()); Value cups2_28689 = Value(array());
{ double i_28694 = a2_28684;
for (; (i_28694 <= b_28685); (i_28694 = (i_28694 + 1.0))) {
{
double X_28695 = ({ double t51010 = (i_28694 * G23_28683); (t51010 + Jmod((num(zz_28681) * 1.7), G23_28683)); });
if (!truthy(f3187(X_28695, world_28666, sd_28669, K2_28653, z_28654))) {
continue;
}
Value x_28696 = ({ const Value t51011[] = {Value(X_28695), zz_28681}; call(PX_28667, undefined, t51011, uint32_t(2)); }); Value y_28697 = (equal(zz_28681, z_28654) ? f3185(X_28695, dx_28658, i0_28655, N8_28656, Y_28660) : ({ Value t51019 = f3185(X_28695, dx_28658, i0_28655, N8_28656, Y_28660); add(t51019, Value(({ Value t51018 = ({ const Value t51012[] = {({ const Value t51013 = get(K2_28653, NM(500), SITE(32115)); ({ const Value t51014[] = {Value(X_28695)}; invoke(t51013, NM(42), SITE(32116), t51014, uint32_t(1)); }); }), zz_28681}; call(PY_28668, undefined, t51012, uint32_t(2)); }); (num(t51018) - num(({ const Value t51015[] = {({ const Value t51016 = get(K2_28653, NM(500), SITE(32117)); ({ const Value t51017[] = {Value(X_28695)}; invoke(t51016, NM(42), SITE(32118), t51017, uint32_t(1)); }); }), z_28654}; call(PY_28668, undefined, t51015, uint32_t(2)); }))); }))); })); double k_28698 = f3186(X_28695, sd_28669); double t_28699 = (0.92 + (0.16 * num(({ const Value t51020[] = {sd_28669, Value(2322.0), Value(i_28694), Value(double(i32(num(zz_28681)) | i32(0.0)))}; call(G.hash_268, undefined, t51020, uint32_t(4)); }))));
(void)({ const Value t51021 = ((k_28698 == 1.0) ? crowns2_28686 : palms2_28687); ({ const Value t51022[] = {listed({x_28696, y_28697, Value(t_28699), Value(i_28694)})}; invoke(t51021, NM(2), SITE(32119), t51022, uint32_t(1)); }); });
if ((k_28698 == 1.0)) {
{
(void)({ const Value t51023 = bark2_28688; ({ const Value t51024[] = {listed({x_28696, y_28697, Value(t_28699)})}; invoke(t51023, NM(2), SITE(32120), t51024, uint32_t(1)); }); });
if (less(({ const Value t51025[] = {sd_28669, Value(2323.0), Value(i_28694)}; call(G.hash_268, undefined, t51025, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t51026 = cups2_28689; ({ const Value t51027[] = {listed({x_28696, y_28697})}; invoke(t51026, NM(2), SITE(32121), t51027, uint32_t(1)); }); });
}
}
}
}
} }
double deep4_28690 = ({ double t51028 = (equal(z_28654, Value(150.0)) ? 0.5 : (equal(z_28654, Value(95.0)) ? 0.3 : 0.12)); (t51028 + (0.3 * (1.0 - num(get(L5_28662, NM(576), SITE(32122)))))); }); Value leaf4_28691 = ({ const Value t51029[] = {({ const Value t51030[] = {({ const Value t51031[] = {z_28654, ({ const Value t51032 = L5_28662; ({ const Value t51033[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; invoke(t51032, NM(193), SITE(32123), t51033, uint32_t(1)); }); })}; call(tone3_28665, undefined, t51031, uint32_t(2)); }), get(L5_28662, NM(104), SITE(32124)), Value(deep4_28690)}; call(mixc18_28664, undefined, t51030, uint32_t(3)); })}; call(css12_28663, undefined, t51029, uint32_t(1)); }); Value stem2_28692 = ({ const Value t51034[] = {({ const Value t51035[] = {({ const Value t51036[] = {z_28654, ({ const Value t51037 = L5_28662; ({ const Value t51038[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t51037, NM(193), SITE(32125), t51038, uint32_t(1)); }); })}; call(tone3_28665, undefined, t51036, uint32_t(2)); }), get(L5_28662, NM(104), SITE(32126)), Value(deep4_28690)}; call(mixc18_28664, undefined, t51035, uint32_t(3)); })}; call(css12_28663, undefined, t51034, uint32_t(1)); }); Value frondy_28693 = ({ const Value t51039[] = {({ const Value t51040[] = {({ const Value t51041[] = {z_28654, ({ const Value t51042 = L5_28662; ({ const Value t51043[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t51042, NM(193), SITE(32127), t51043, uint32_t(1)); }); })}; call(tone3_28665, undefined, t51041, uint32_t(2)); }), get(L5_28662, NM(104), SITE(32128)), Value(deep4_28690)}; call(mixc18_28664, undefined, t51040, uint32_t(3)); })}; call(css12_28663, undefined, t51039, uint32_t(1)); });
if (truthy(lengthOf(crowns2_28686, SITE(32129)))) {
{
(void)({ const Value t51044 = c2_28661; invoke(t51044, NM(119), SITE(32130), nullptr, uint32_t(0)); });
for (Walk t51045(bark2_28688); t51045.next();) { const Value t51046 = listOf(t51045.now()); Value x_28700 = element(t51046, 0.0); Value y_28701 = element(t51046, 1.0); Value t_28702 = element(t51046, 2.0);
{
(void)({ const Value t51047 = c2_28661; ({ const Value t51048[] = {Value((num(x_28700) - (0.17 * m3_28682))), add(y_28701, Value(1.0))}; invoke(t51047, NM(326), SITE(32131), t51048, uint32_t(2)); }); });
(void)({ const Value t51049 = c2_28661; ({ const Value t51050[] = {Value((num(x_28700) - (0.1 * m3_28682))), Value((num(y_28701) - ((9.0 * m3_28682) * num(t_28702))))}; invoke(t51049, NM(276), SITE(32132), t51050, uint32_t(2)); }); });
(void)({ const Value t51051 = c2_28661; ({ const Value t51052[] = {add(x_28700, Value((0.1 * m3_28682))), Value((num(y_28701) - ((9.0 * m3_28682) * num(t_28702))))}; invoke(t51051, NM(276), SITE(32133), t51052, uint32_t(2)); }); });
(void)({ const Value t51053 = c2_28661; ({ const Value t51054[] = {add(x_28700, Value((0.19 * m3_28682))), add(y_28701, Value(1.0))}; invoke(t51053, NM(276), SITE(32134), t51054, uint32_t(2)); }); });
(void)({ const Value t51055 = c2_28661; ({ const Value t51056[] = {x_28700, Value((num(y_28701) - (6.4 * m3_28682)))}; invoke(t51055, NM(326), SITE(32135), t51056, uint32_t(2)); }); });
(void)({ const Value t51057 = c2_28661; ({ const Value t51058[] = {Value((num(x_28700) - (1.7 * m3_28682))), Value((num(y_28701) - (9.6 * m3_28682)))}; invoke(t51057, NM(276), SITE(32136), t51058, uint32_t(2)); }); });
(void)({ const Value t51059 = c2_28661; ({ const Value t51060[] = {Value((num(x_28700) - (1.5 * m3_28682))), Value((num(y_28701) - (9.7 * m3_28682)))}; invoke(t51059, NM(276), SITE(32137), t51060, uint32_t(2)); }); });
(void)({ const Value t51061 = c2_28661; ({ const Value t51062[] = {add(x_28700, Value((0.1 * m3_28682))), Value((num(y_28701) - (6.8 * m3_28682)))}; invoke(t51061, NM(276), SITE(32138), t51062, uint32_t(2)); }); });
(void)({ const Value t51063 = c2_28661; ({ const Value t51064[] = {x_28700, Value((num(y_28701) - (6.9 * m3_28682)))}; invoke(t51063, NM(326), SITE(32139), t51064, uint32_t(2)); }); });
(void)({ const Value t51065 = c2_28661; ({ const Value t51066[] = {add(x_28700, Value((1.6 * m3_28682))), Value((num(y_28701) - (10.0 * m3_28682)))}; invoke(t51065, NM(276), SITE(32140), t51066, uint32_t(2)); }); });
(void)({ const Value t51067 = c2_28661; ({ const Value t51068[] = {add(x_28700, Value((1.8 * m3_28682))), Value((num(y_28701) - (9.9 * m3_28682)))}; invoke(t51067, NM(276), SITE(32141), t51068, uint32_t(2)); }); });
(void)({ const Value t51069 = c2_28661; ({ const Value t51070[] = {add(x_28700, Value((0.1 * m3_28682))), Value((num(y_28701) - (6.3 * m3_28682)))}; invoke(t51069, NM(276), SITE(32142), t51070, uint32_t(2)); }); });
}
}
(void)({ const Value t51071 = stem2_28692; set(c2_28661, NM(27), t51071, SITE(32143)); t51071; });
(void)({ const Value t51072 = c2_28661; invoke(t51072, NM(204), SITE(32144), nullptr, uint32_t(0)); });
(void)({ const Value t51073 = c2_28661; invoke(t51073, NM(119), SITE(32145), nullptr, uint32_t(0)); });
for (Walk t51074(crowns2_28686); t51074.next();) { const Value t51075 = listOf(t51074.now()); Value x_28703 = element(t51075, 0.0); Value y_28704 = element(t51075, 1.0); Value t_28705 = element(t51075, 2.0); Value i_28706 = element(t51075, 3.0);
{ double e_28707 = 0.0;
for (; (e_28707 < 5.0); (e_28707 = (e_28707 + 1.0))) {
{
Value px3_28708 = ({ Value t51078 = add(x_28703, Value((((e_28707 - 2.0) * 1.7) * m3_28682))); add(t51078, Value(((0.8 * m3_28682) * (num(({ const Value t51077[] = {sd_28669, i_28706, Value(e_28707)}; call(G.hash_268, undefined, t51077, uint32_t(3)); })) - 0.5)))); }); double py2_28709 = (num(y_28704) - ((({ double t51080 = (10.6 + (1.5 * (1.0 - (std::fabs((e_28707 - 2.0)) / 2.0)))); (t51080 + (0.8 * num(({ const Value t51079[] = {sd_28669, i_28706, Value(e_28707), Value(3.0)}; call(G.hash_268, undefined, t51079, uint32_t(4)); })))); }) * m3_28682) * num(t_28705))); double w_28710 = ((1.7 + (0.5 * num(({ const Value t51081[] = {sd_28669, i_28706, Value(e_28707), Value(5.0)}; call(G.hash_268, undefined, t51081, uint32_t(4)); })))) * m3_28682);
(void)({ const Value t51082 = c2_28661; ({ const Value t51083[] = {add(px3_28708, Value(w_28710)), Value(py2_28709)}; invoke(t51082, NM(326), SITE(32146), t51083, uint32_t(2)); }); });
(void)({ const Value t51084 = c2_28661; ({ const Value t51085[] = {px3_28708, Value(py2_28709), Value(w_28710), Value((1.45 * m3_28682)), Value(0.0), Value(0.0), Value(G.TAU42_3261)}; invoke(t51084, NM(324), SITE(32147), t51085, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t51086 = leaf4_28691; set(c2_28661, NM(27), t51086, SITE(32148)); t51086; });
(void)({ const Value t51087 = c2_28661; invoke(t51087, NM(204), SITE(32149), nullptr, uint32_t(0)); });
if (less(z_28654, Value(150.0), 0)) {
{
(void)({ const Value t51088 = c2_28661; invoke(t51088, NM(119), SITE(32150), nullptr, uint32_t(0)); });
for (Walk t51089(crowns2_28686); t51089.next();) { const Value t51090 = listOf(t51089.now()); Value x_28711 = element(t51090, 0.0); Value y_28712 = element(t51090, 1.0); Value t_28713 = element(t51090, 2.0); Value i_28714 = element(t51090, 3.0);
{ double e_28715 = 0.0;
for (; (e_28715 < 5.0); (e_28715 = (e_28715 + 1.0))) {
{
Value px3_28716 = ({ Value t51093 = add(x_28711, Value((((e_28715 - 2.0) * 1.7) * m3_28682))); add(t51093, Value(((0.8 * m3_28682) * (num(({ const Value t51092[] = {sd_28669, i_28714, Value(e_28715)}; call(G.hash_268, undefined, t51092, uint32_t(3)); })) - 0.5)))); }); double py2_28717 = (num(y_28712) - ((({ double t51095 = (10.6 + (1.5 * (1.0 - (std::fabs((e_28715 - 2.0)) / 2.0)))); (t51095 + (0.8 * num(({ const Value t51094[] = {sd_28669, i_28714, Value(e_28715), Value(3.0)}; call(G.hash_268, undefined, t51094, uint32_t(4)); })))); }) * m3_28682) * num(t_28713))); double w_28718 = ((1.7 + (0.5 * num(({ const Value t51096[] = {sd_28669, i_28714, Value(e_28715), Value(5.0)}; call(G.hash_268, undefined, t51096, uint32_t(4)); })))) * m3_28682);
(void)({ const Value t51097 = c2_28661; ({ const Value t51098[] = {Value((num(px3_28716) - (w_28718 * 0.7))), Value((py2_28717 - (1.03 * m3_28682)))}; invoke(t51097, NM(326), SITE(32151), t51098, uint32_t(2)); }); });
(void)({ const Value t51099 = c2_28661; ({ const Value t51100[] = {px3_28716, Value(py2_28717), Value(w_28718), Value((1.45 * m3_28682)), Value(0.0), Value((M_PI * 1.25)), Value((M_PI * 1.75))}; invoke(t51099, NM(324), SITE(32152), t51100, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t51102 = ({ const Value t51101[] = {get(K2_28653, NM(49), SITE(32153)), Value(0.3)}; call(css12_28663, undefined, t51101, uint32_t(2)); }); set(c2_28661, NM(289), t51102, SITE(32154)); t51102; });
(void)({ const double t51103 = 0.7; set(c2_28661, NM(290), Value(t51103), SITE(32155)); t51103; });
(void)({ const Value t51104 = c2_28661; invoke(t51104, NM(291), SITE(32156), nullptr, uint32_t(0)); });
}
}
if (equal(z_28654, Value(68.0))) {
{
(void)({ const Value t51105 = c2_28661; invoke(t51105, NM(119), SITE(32157), nullptr, uint32_t(0)); });
for (Walk t51106(cups2_28689); t51106.next();) { const Value t51107 = listOf(t51106.now()); Value x_28719 = element(t51107, 0.0); Value y_28720 = element(t51107, 1.0);
(void)({ const Value t51108 = c2_28661; ({ const Value t51109[] = {add(x_28719, Value((0.1 * m3_28682))), Value((num(y_28720) - (1.35 * m3_28682))), Value((0.26 * m3_28682)), Value((0.2 * m3_28682))}; invoke(t51108, NM(120), SITE(32158), t51109, uint32_t(4)); }); });
}
(void)({ const Value t51113 = ({ const Value t51110[] = {({ const Value t51111 = L5_28662; ({ const Value t51112[] = {listed({Value(214.0), Value(208.0), Value(192.0)})}; invoke(t51111, NM(193), SITE(32159), t51112, uint32_t(1)); }); }), Value(0.9)}; call(css12_28663, undefined, t51110, uint32_t(2)); }); set(c2_28661, NM(27), t51113, SITE(32160)); t51113; });
(void)({ const Value t51114 = c2_28661; invoke(t51114, NM(204), SITE(32161), nullptr, uint32_t(0)); });
(void)({ const Value t51115 = c2_28661; invoke(t51115, NM(119), SITE(32162), nullptr, uint32_t(0)); });
for (Walk t51116(cups2_28689); t51116.next();) { const Value t51117 = listOf(t51116.now()); Value x_28721 = element(t51117, 0.0); Value y_28722 = element(t51117, 1.0);
{
(void)({ const Value t51118 = c2_28661; ({ const Value t51119[] = {Value((num(x_28721) - (0.14 * m3_28682))), Value((num(y_28722) - (1.9 * m3_28682)))}; invoke(t51118, NM(326), SITE(32163), t51119, uint32_t(2)); }); });
(void)({ const Value t51120 = c2_28661; ({ const Value t51121[] = {add(x_28721, Value((0.14 * m3_28682))), Value((num(y_28722) - (1.4 * m3_28682)))}; invoke(t51120, NM(276), SITE(32164), t51121, uint32_t(2)); }); });
}
}
(void)({ const Value t51125 = ({ const Value t51122[] = {({ const Value t51123 = L5_28662; ({ const Value t51124[] = {listed({Value(232.0), Value(224.0), Value(204.0)})}; invoke(t51123, NM(193), SITE(32165), t51124, uint32_t(1)); }); }), Value(0.8)}; call(css12_28663, undefined, t51122, uint32_t(2)); }); set(c2_28661, NM(289), t51125, SITE(32166)); t51125; });
(void)({ const double t51126 = 0.9; set(c2_28661, NM(290), Value(t51126), SITE(32167)); t51126; });
(void)({ const Value t51127 = c2_28661; invoke(t51127, NM(291), SITE(32168), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(lengthOf(palms2_28687, SITE(32169)))) {
{
Value SH3_28723 = get(get(K2_28653, NM(580), SITE(32170)), NM(1698), SITE(32171));
for (Walk t51128(palms2_28687); t51128.next();) { const Value t51129 = listOf(t51128.now()); Value x_28724 = element(t51129, 0.0); Value y_28725 = element(t51129, 1.0); Value t_28726 = element(t51129, 2.0); Value i_28727 = element(t51129, 3.0);
if (truthy(({ const double t51130 = Jmod(num(i_28727), 9.0); !truthy(t51130) ? Value(t51130) : Value((Jmod(num(add(i_28727, Value(double(i32(num(zz_28681)) | i32(0.0))))), 2.0) == 0.0)); }))) {
{
Value g_28728 = element(SH3_28723, Jmod((Jmod(num(i_28727), 6.0) + 6.0), 6.0)); Value q2_28729 = (truthy(({ const bool t51131 = less(z_28654, Value(68.0), 1); !t51131 ? Value(t51131) : get(g_28728, NM(58), SITE(32173)); })) ? get(g_28728, NM(58), SITE(32172)) : g_28728); double H7_28730 = ((10.4 * m3_28682) * num(t_28726));
(void)({ const Value t51132 = c2_28661; invoke(t51132, NM(119), SITE(32174), nullptr, uint32_t(0)); });
(void)({ const Value t51133 = K2_28653; ({ const Value t51134[] = {c2_28661, q2_28729, x_28724, add(y_28725, Value(1.0)), Value(H7_28730)}; invoke(t51133, NM(581), SITE(32175), t51134, uint32_t(5)); }); });
(void)({ const Value t51135 = frondy_28693; set(c2_28661, NM(27), t51135, SITE(32176)); t51135; });
(void)({ const Value t51136 = c2_28661; invoke(t51136, NM(204), SITE(32177), nullptr, uint32_t(0)); });
(void)({ const Value t51138 = ({ const Value t51137[] = {get(K2_28653, NM(49), SITE(32178)), Value((equal(z_28654, Value(68.0)) ? 0.34 : 0.16))}; call(css12_28663, undefined, t51137, uint32_t(2)); }); set(c2_28661, NM(289), t51138, SITE(32179)); t51138; });
(void)({ const double t51139 = 0.6; set(c2_28661, NM(290), Value(t51139), SITE(32180)); t51139; });
(void)({ const Value t51140 = c2_28661; invoke(t51140, NM(291), SITE(32181), nullptr, uint32_t(0)); });
if (truthy(get(g_28728, NM(52), SITE(32182)))) {
{
(void)({ const Value t51141 = c2_28661; invoke(t51141, NM(119), SITE(32183), nullptr, uint32_t(0)); });
(void)({ const Value t51142 = K2_28653; ({ const Value t51143[] = {c2_28661, get(g_28728, NM(52), SITE(32184)), x_28724, add(y_28725, Value(1.0)), Value(H7_28730)}; invoke(t51142, NM(581), SITE(32185), t51143, uint32_t(5)); }); });
(void)({ const Value t51149 = ({ const Value t51144[] = {({ const Value t51145[] = {({ const Value t51146[] = {z_28654, ({ const Value t51147 = L5_28662; ({ const Value t51148[] = {listed({Value(128.0), Value(114.0), Value(92.0)})}; invoke(t51147, NM(193), SITE(32186), t51148, uint32_t(1)); }); })}; call(tone3_28665, undefined, t51146, uint32_t(2)); }), get(L5_28662, NM(104), SITE(32187)), Value((deep4_28690 * 0.6))}; call(mixc18_28664, undefined, t51145, uint32_t(3)); })}; call(css12_28663, undefined, t51144, uint32_t(1)); }); set(c2_28661, NM(27), t51149, SITE(32188)); t51149; });
if (equal(z_28654, Value(68.0))) {
(void)({ const Value t51150 = c2_28661; invoke(t51150, NM(204), SITE(32189), nullptr, uint32_t(0)); });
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
// grid2 105650
Value f3258(double a2_29358, double y_29359, double ww_29360, double h4_29361, double n3_29362, double fl_29363, Value dark5_29364, double k0_29365, Value i_29345, Value c2_29349, Value P15_29342, Value K2_29341, Value L5_29348) { Globals& G = *now_; 
Value g_29366 = Value(object());
{ double e_29367 = 0.0;
for (; (e_29367 < fl_29363); (e_29367 = (e_29367 + 1.0))) {
{ double k_29368 = 0.0;
for (; (k_29368 < n3_29362); (k_29368 = (k_29368 + 1.0))) {
(void)({ const Value t52595 = ({ const Value t52592 = g_29366; const Value t52593 = Value(std::floor((num(({ const Value t52594[] = {i_29345, Value(((e_29367 * 19.0) + k0_29365)), Value(k_29368)}; call(G.hash_268, undefined, t52594, uint32_t(3)); })) * 6.0))); Value t52591 = element(t52592, t52593); if (!truthy(t52591)) { t52591 = Value(array()); put(t52592, t52593, t52591); } t52591; }); ({ const Value t52596[] = {listed({Value((a2_29358 + (((k_29368 + 0.16) * ww_29360) / n3_29362))), Value((y_29359 + (((e_29367 + 0.22) * h4_29361) / fl_29363)))})}; invoke(t52595, NM(2), SITE(32906), t52596, uint32_t(1)); }); });
} }
} }
for (Keys t52597(g_29366); t52597.next();) { Value key7_29369 = t52597.now();
{
(void)({ const Value t52598 = c2_29349; invoke(t52598, NM(119), SITE(32907), nullptr, uint32_t(0)); });
for (Walk t52599(element(g_29366, key7_29369)); t52599.next();) { const Value t52600 = listOf(t52599.now()); Value x_29370 = element(t52600, 0.0); Value b_29371 = element(t52600, 1.0);
(void)({ const Value t52601 = c2_29349; ({ const Value t52602[] = {({ const Value t52603 = P15_29342; ({ const Value t52604[] = {x_29370}; invoke(t52603, NM(477), SITE(32908), t52604, uint32_t(1)); }); }), ({ const Value t52605 = P15_29342; ({ const Value t52606[] = {add(b_29371, Value(((h4_29361 / fl_29363) * 0.58)))}; invoke(t52605, NM(560), SITE(32909), t52606, uint32_t(1)); }); }), Value((((ww_29360 / n3_29362) * 0.68) * num(get(P15_29342, NM(302), SITE(32910))))), Value((((h4_29361 / fl_29363) * 0.58) * num(get(P15_29342, NM(302), SITE(32911)))))}; invoke(t52601, NM(120), SITE(32912), t52602, uint32_t(4)); }); });
}
(void)({ const Value t52617 = ({ const Value t52607 = K2_29341; ({ const Value t52608[] = {({ const Value t52609 = K2_29341; ({ const Value t52610[] = {({ const Value t52611 = K2_29341; ({ const Value t52612[] = {({ const Value t52613 = L5_29348; ({ const Value t52614[] = {dark5_29364}; invoke(t52613, NM(193), SITE(32913), t52614, uint32_t(1)); }); }), get(L5_29348, NM(579), SITE(32914)), Value((0.16 + (0.05 * num(key7_29369))))}; invoke(t52611, NM(556), SITE(32915), t52612, uint32_t(3)); }); }), ((Jmod(num(key7_29369), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM17_3298), Value((0.9 * num(({ const Value t52615 = L5_29348; ({ const Value t52616[] = {Value(((num(key7_29369) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_29369))))}; invoke(t52615, NM(154), SITE(32916), t52616, uint32_t(2)); }); }))))}; invoke(t52609, NM(556), SITE(32917), t52610, uint32_t(3)); }); })}; invoke(t52607, NM(555), SITE(32918), t52608, uint32_t(1)); }); }); set(c2_29349, NM(27), t52617, SITE(32919)); t52617; });
(void)({ const Value t52618 = c2_29349; invoke(t52618, NM(204), SITE(32920), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 111595
Value w3332(const Call& c) { (void)c;   const double a2_30034 = num(c.fn->held_()[0]); const double w_30035 = num(c.fn->held_()[1]);  Value __30051 = c[0]; Value e_30052 = c[1]; 
return Value(((a2_30034 - 0.5) + ((num(e_30052) * (w_30035 + 1.0)) / 4.0)));
}
// downs 115404
Value f3405(Box* S44_30646) { 
return ({ const Value t55725 = get(S44_30646->v, NM(171), SITE(34721)); ({ const Value t55726[] = {Value(function(w3406, "", 3, {Value(reinterpret_cast<uint64_t>(S44_30646), 0)}, 2)), Value(0.0)}; invoke(t55725, NM(132), SITE(34722), t55726, uint32_t(2)); }); });
}
// nearGlass 118586
Value f3612(Value K2_32067) { Globals& G = *now_; 
Value t_32068 = ({ const Value t58815[] = {get(K2_32067, NM(500), SITE(36663)), get(K2_32067, NM(103), SITE(36664))}; call(G.underAt_3618, undefined, t58815, uint32_t(2)); });
if (truthy(t_32068)) {
{
for (Walk t58816(get(t_32068, NM(102), SITE(36665))); t58816.next();) { Value h4_32069 = t58816.now();
if ((({ Value t58817 = get(h4_32069, NM(129), SITE(36666)); less(t58817, get(K2_32067, NM(498), SITE(36667)), 1); }) && ({ Value t58818 = get(h4_32069, NM(60), SITE(36668)); less(t58818, get(K2_32067, NM(499), SITE(36669)), 0); }))) {
(void)f3604(K2_32067, ({ const Value t58819[] = {get(K2_32067, NM(500), SITE(36670)), h4_32069}; call(G.hallPlace_3700, undefined, t58819, uint32_t(2)); }));
}
}
}
}
for (Walk t58820(({ const Value t58821[] = {get(K2_32067, NM(500), SITE(36671)), get(K2_32067, NM(498), SITE(36672)), get(K2_32067, NM(499), SITE(36673))}; call(G.domesNear_3629, undefined, t58821, uint32_t(3)); })); t58820.next();) { Value d_32070 = t58820.now();
(void)f3604(K2_32067, ({ const Value t58822[] = {get(K2_32067, NM(500), SITE(36674)), d_32070}; call(G.domePlace_3701, undefined, t58822, uint32_t(2)); }));
}
for (Walk t58823(({ const Value t58824[] = {get(K2_32067, NM(500), SITE(36675)), Value((num(get(K2_32067, NM(103), SITE(36676))) - 60.0)), add(get(K2_32067, NM(103), SITE(36677)), Value(60.0))}; call(G.domesNear_3629, undefined, t58824, uint32_t(3)); })); t58823.next();) { Value d_32071 = t58823.now();
(void)f3590(K2_32067, ({ const Value t58825[] = {get(K2_32067, NM(500), SITE(36678)), d_32071}; call(G.domePlace_3701, undefined, t58825, uint32_t(2)); }), TX(1125));
}
return undefined;
}
// PX 118619
Value w3617(const Call& c) { (void)c;     Value X_32091 = c[0]; 
return X_32091;
}
// function 118621
Value w3623(const Call& c) { (void)c;     Value q2_32097 = c[0]; 
return q2_32097;
}
// function 119585
Value w3673(const Call& c) { (void)c;   const Value K2_32573 = c.fn->held_()[0]; const Value q2_32577 = c.fn->held_()[1];   
return f3677(K2_32573, q2_32577);
}
// function 121585
Value w3754(const Call& c) { (void)c;   const double X_33176 = num(c.fn->held_()[0]); const double G23_33170 = num(c.fn->held_()[1]);  Value q2_33181 = c[0]; 
return Value(((equal(get(q2_33181, NM(83), SITE(38066)), TX(616)) && less(get(q2_33181, NM(493), SITE(38067)), Value(90.0), 0)) && (std::fabs(((X_33176 + (G23_33170 / 2.0)) - num(get(q2_33181, NM(103), SITE(38068))))) < 26.0)));
}
// centre 126029
Value w4015(const Call& c) { Globals& G = *now_; (void)c;     Value K2_35134 = c[0]; const Value t66152 = c[1]; needObject(t66152); Value P15_35135 = get(t66152, NM(876), SITE(40579)); Value M7_35136 = get(t66152, NM(1420), SITE(40580)); Value X0_35137 = get(t66152, NM(498), SITE(40581)); Value dX_35138 = get(t66152, NM(1418), SITE(40582)); 
const Value t66153 = K2_35134; needObject(t66153); Value c2_35139 = get(t66153, NM(186), SITE(40583)); Value L5_35140 = get(t66153, NM(207), SITE(40584)); Value css12_35141 = get(t66153, NM(555), SITE(40585)); Value mixc18_35142 = get(t66153, NM(556), SITE(40586)); Value PX_35143 = get(t66153, NM(592), SITE(40587)); Value PY_35144 = get(t66153, NM(593), SITE(40588)); double z_35145 = ({ double t66157 = ({ double t66154 = G.OURS_289; (t66154 + (G.LANE_288 / 2.0)); }); (t66157 + (num(get(({ const Value t66155 = get(K2_35134, NM(500), SITE(40589)); ({ const Value t66156[] = {get(K2_35134, NM(103), SITE(40590))}; invoke(t66155, NM(497), SITE(40591), t66156, uint32_t(1)); }); }), NM(1426), SITE(40592))) / 2.0)); }); Value col_35146 = ({ const Value t66158[] = {({ const Value t66159[] = {({ const Value t66160 = L5_35140; ({ const Value t66161[] = {listed({Value(232.0), Value(142.0), Value(38.0)})}; invoke(t66160, NM(193), SITE(40593), t66161, uint32_t(1)); }); }), listed({Value(255.0), Value(176.0), Value(70.0)}), Value((0.35 * num(({ const Value t66162[] = {K2_35134}; call(G.eve3_3916, undefined, t66162, uint32_t(1)); }))))}; call(mixc18_35142, undefined, t66159, uint32_t(3)); }), Value((0.95 - (0.35 * num(({ const Value t66163[] = {Value(((num(get(K2_35134, NM(613), SITE(40594))) - 0.3) * 2.0))}; call(G.clamp4_264, undefined, t66163, uint32_t(1)); })))))}; call(css12_35141, undefined, t66158, uint32_t(2)); });
Value on14_35147 = Value(false); bool any2_35148 = false;
(void)({ const Value t66164 = c2_35139; invoke(t66164, NM(119), SITE(40595), nullptr, uint32_t(0)); });
{ double i_35149 = 0.0;
for (; less(Value(i_35149), M7_35136, 2); (i_35149 = (i_35149 + 1.0))) {
{
Value X_35150 = add(X0_35137, Value((i_35149 * num(dX_35138)))); Value q2_35151 = ({ const Value t66173 = ({ const Value t66170 = ({ const Value t66166[] = {K2_35134, X_35150}; call(G.solid2_4054, undefined, t66166, uint32_t(2)); }); !truthy(t66170) ? t66170 : ({ const Value t66167[] = {({ const Value t66168 = get(K2_35134, NM(500), SITE(40596)); ({ const Value t66169[] = {X_35150}; invoke(t66168, NM(497), SITE(40597), t66169, uint32_t(1)); }); })}; call(G.plain8_4052, undefined, t66167, uint32_t(1)); }); }); !truthy(t66173) ? t66173 : ({ const Value t66171 = K2_35134; ({ const Value t66172[] = {X_35150, Value(10.0)}; invoke(t66171, NM(598), SITE(40598), t66172, uint32_t(2)); }); }); });
if (truthy(q2_35151)) {
{
Value x_35152 = ({ const Value t66174[] = {X_35150, Value(z_35145)}; call(PX_35143, undefined, t66174, uint32_t(2)); }); Value y_35153 = ({ const Value t66175[] = {element(P15_35135, i_35149), Value(z_35145)}; call(PY_35144, undefined, t66175, uint32_t(2)); });
if (truthy(on14_35147)) { (void)({ const Value t66176 = c2_35139; ({ const Value t66177[] = {x_35152, y_35153}; invoke(t66176, NM(276), SITE(40599), t66177, uint32_t(2)); }); });
 } else { (void)({ const Value t66178 = c2_35139; ({ const Value t66179[] = {x_35152, y_35153}; invoke(t66178, NM(326), SITE(40600), t66179, uint32_t(2)); }); });
 }
(void)(any2_35148 = true);
}
}
(void)(on14_35147 = q2_35151);
}
} }
if (!any2_35148) {
return undefined;
}
(void)({ const Value t66184 = ({ const Value t66180[] = {(truthy(get(K2_35134, NM(640), SITE(40603))) ? ({ const Value t66181[] = {({ const Value t66182 = L5_35140; ({ const Value t66183[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; invoke(t66182, NM(193), SITE(40601), t66183, uint32_t(1)); }); }), get(L5_35140, NM(104), SITE(40602)), Value(0.1)}; call(mixc18_35142, undefined, t66181, uint32_t(3)); }) : listed({Value(84.0), Value(86.0), Value(90.0)}))}; call(css12_35141, undefined, t66180, uint32_t(1)); }); set(c2_35139, NM(289), t66184, SITE(40604)); t66184; });
(void)({ const double t66185 = 2.4; set(c2_35139, NM(290), Value(t66185), SITE(40605)); t66185; });
(void)({ const Value t66186 = c2_35139; invoke(t66186, NM(291), SITE(40606), nullptr, uint32_t(0)); });
(void)({ const Value t66187 = col_35146; set(c2_35139, NM(289), t66187, SITE(40607)); t66187; });
(void)({ const double t66188 = 2.0; set(c2_35139, NM(290), Value(t66188), SITE(40608)); t66188; });
(void)({ const Value t66189 = c2_35139; invoke(t66189, NM(291), SITE(40609), nullptr, uint32_t(0)); });
return undefined;
}
// function 130060
Value w4182(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36224 = c.fn->held_()[0];  Value e_36303 = c[0]; 
return ({ const Value t68204[] = {sc_36224, get(e_36303, NM(1199), SITE(41992))}; call(G.A__4220, undefined, t68204, uint32_t(2)); });
}
// G23 130097
Value f4199(Value e_36363, bool wet__36342, Value sc_36333) { Globals& G = *now_; 
return (wet__36342 ? ({ const Value t68271[] = {sc_36333, get(e_36363, NM(1199), SITE(42093))}; call(G.H_2_4225, undefined, t68271, uint32_t(2)); }) : ({ const Value t68272[] = {sc_36333, get(e_36363, NM(1199), SITE(42094))}; call(G.G__4222, undefined, t68272, uint32_t(2)); }));
}
Value w4199(const Call& c) { (void)c; const bool wet__36342 = truthy(c.fn->held_()[0]); const Value sc_36333 = c.fn->held_()[1]; return Value(f4199(c[0], wet__36342, sc_36333)); }
// r4 130584
Value f4281(double e_37061, Value sd_37043, Value P15_37048, Box* i_37055) { Globals& G = *now_; 
return ({ const Value t69465[] = {sd_37043, Value((1850.0 + e_37061)), ({ double t69466 = (num(get(P15_37048, NM(495), SITE(42877))) * 64.0); add(Value(t69466), i_37055->v); })}; call(G.hash_268, undefined, t69465, uint32_t(3)); });
}
// function 130735
Value w4310(const Call& c) { (void)c;   const Value X_37273 = c.fn->held_()[0];  Value q2_37282 = c[0]; 
return Value((less(X_37273, Value((num(get(q2_37282, NM(103), SITE(43054))) - 10.0)), 1) && less(X_37273, add(get(q2_37282, NM(101), SITE(43055)), Value(10.0)), 0)));
}
// function 130741
Value w4315(const Call& c) { (void)c;   const Value sd_37250 = c.fn->held_()[0]; const Value P15_37255 = c.fn->held_()[1]; Box* i_37270 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* j_37271 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e_37287 = c[0]; 
return f4309(add(Value(40.0), e_37287), sd_37250, P15_37255, i_37270, j_37271);
}
// pool4 132170
double f4393(Value s2_37987, Value t_37940) { Globals& G = *now_; 
return (0.74 + (0.3 * std::cos(((({ double t71313 = (num(s2_37987) - num(get(t_37940, NM(103), SITE(43937)))); (t71313 / G.LAMPS2_1018); }) * 2.0) * M_PI))));
}
// fan 132515
Value f4425(Value c2_38294, double n3_38295, double frame5_38296_p, Value tone3_38297, Value set8_38298) { Globals& G = *now_; Box* frame5_38296 = box(Value(frame5_38296_p)); if (missing(tone3_38297)) tone3_38297 = Value(function(w4426, "tone3", 1, {}, 2)); if (missing(set8_38298)) set8_38298 = null; 
Value q2_38300 = (truthy(({ const Value t71379 = set8_38298; !truthy(t71379) ? t71379 : element(G.MIX2_4371, set8_38298); })) ? ({ const Value t71378[] = {set8_38298, Value(n3_38295)}; call(G.of2_4373, undefined, t71378, uint32_t(2)); }) : null); Value HAS__38301 = (truthy(q2_38300) ? get(q2_38300, NM(84), SITE(43980)) : element(G.HAS2_4367, n3_38295));
if ((equal(frame5_38296->v, Value(3.0)) && (equal(HAS__38301, TX(250)) || equal(HAS__38301, TX(76))))) {
(void)(frame5_38296->v = Value(1.0));
}
Value worn0_38302 = (truthy(q2_38300) ? get(q2_38300, NM(729), SITE(43981)) : TX(2577)); Value does_38303 = (truthy(q2_38300) ? get(q2_38300, NM(1834), SITE(43982)) : ({ const Value t71380 = element(G.HOME5_4376, n3_38295); truthy(t71380) ? t71380 : TX(1413); }));
Value skins_38307 = (truthy(q2_38300) ? get(q2_38300, NM(123), SITE(43983)) : G.SKIN6_4363); Value skin4_38308 = (truthy(q2_38300) ? element(skins_38307, ({ double t71381 = double(i32((num(f4430(1.0, n3_38295)) * 97.0)) | i32(0.0)); Jmod(t71381, num(lengthOf(skins_38307, SITE(43984)))); })) : ({ Value t71382 = G.SKIN6_4363; element(t71382, double(i32((num(f4430(1.0, n3_38295)) * 5.0)) | i32(0.0))); })); bool dark5_38309 = less(element(skin4_38308, 0.0), Value(190.0), 0); Value hair_38310 = (truthy(({ Value t71388; t71388 = ({ const Value t71389 = q2_38300; if (t71389.none()) goto L71387; get(t71389, NM(456), SITE(43987)); }); L71387: t71388; })) ? listed({Value(176.0), Value(174.0), Value(168.0)}) : ({ Value t71386 = G.HAIR4_4364; element(t71386, (truthy(q2_38300) ? ((dark5_38309 || ({ Value t71384 = get(q2_38300, NM(123), SITE(43985)); equal(t71384, get(G.FROM_4370, NM(1412), SITE(43986))); })) ? Value((less(f4430(2.0, n3_38295), Value(0.7), 0) ? 3.0 : 0.0)) : ({ Value t71383 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(5.0)}); element(t71383, double(i32((num(f4430(2.0, n3_38295)) * 5.0)) | i32(0.0))); })) : (less(element(skin4_38308, 0.0), Value(160.0), 0) ? ({ Value t71385 = listed({Value(0.0), Value(3.0), Value(4.0)}); element(t71385, double(i32((num(f4430(2.0, n3_38295)) * 3.0)) | i32(0.0))); }) : Value(double(i32((num(f4430(2.0, n3_38295)) * 6.0)) | i32(0.0)))))); })); Value top3_38311 = (truthy(q2_38300) ? get(q2_38300, NM(60), SITE(43988)) : element(G.TOP7_4366, n3_38295)); Value legs_38312 = (equal(worn0_38302, TX(2578)) ? skin4_38308 : (truthy(q2_38300) ? get(q2_38300, NM(129), SITE(43989)) : ({ Value t71390 = G.LEGS6_4365; element(t71390, double(i32((num(f4430(3.0, n3_38295)) * 4.0)) | i32(0.0))); }))); bool up6_38313 = (less(frame5_38296->v, Value(0.0), 1) && !equal(does_38303, TX(2579))); Value has10_38314 = HAS__38301; double big4_38315 = (truthy(({ Value t71393; t71393 = ({ const Value t71394 = q2_38300; if (t71394.none()) goto L71392; get(t71394, NM(455), SITE(43990)); }); L71392: t71393; })) ? 0.74 : ({ double t71391 = (0.94 + (0.1 * num(f4430(4.0, n3_38295)))); (t71391 * (equal(has10_38314, TX(2580)) ? 0.9 : 1.0)); })); Value L5_38316 = Value(array()); bool fem_38317 = (truthy(q2_38300) ? (!!truthy(({ Value t71395 = G.FEM_4375; element(t71395, get(q2_38300, NM(729), SITE(43991))); })) || ((!truthy(get(q2_38300, NM(456), SITE(43992))) && !truthy(get(q2_38300, NM(255), SITE(43993)))) && less(f4430(5.0, n3_38295), Value(0.3), 0))) : less(f4430(5.0, n3_38295), Value(0.42), 0)); double d_38318 = (equal(frame5_38296->v, Value(1.0)) ? (-1.0) : 1.0); Value worn4_38319 = (truthy(q2_38300) ? get(q2_38300, NM(729), SITE(43994)) : TX(2577));
double hip_38323 = (up6_38313 ? 0.86 : 0.46); double sh4_38324 = (hip_38323 + 0.54); double head6_38325 = (sh4_38324 + 0.23); double lean6_38326 = (up6_38313 ? ((0.05 * d_38318) * (less(frame5_38296->v, Value(3.0), 0) ? 1.0 : 0.0)) : 0.0); Value sleeve2_38328 = (equal(worn4_38319, TX(2581)) ? skin4_38308 : top3_38311);
Value hand7_38329 = Value(array());
if ((equal(has10_38314, TX(250)) && up6_38313)) {
{
double x02_38360 = ((0.27 * d_38318) + lean6_38326); double y02_38361 = (head6_38325 + 0.1); double y12_38362 = (head6_38325 + 0.5); Value q0_38363 = (truthy(q2_38300) ? get(q2_38300, NM(220), SITE(43995)) : element(G.CLOTH6_4368, n3_38295));
(void)({ Value t71396 = listed({listed({Value((x02_38360 * 0.8)), Value((y02_38361 - 0.1))}), listed({Value(x02_38360), Value(y12_38362)})}); f4431(t71396, 0.022, listed({Value(150.0), Value(140.0), Value(120.0)}), L5_38316); });

if (equal(q0_38363, TX(2582))) {
{ double i_38367 = 0.0;
for (; (i_38367 < 4.0); (i_38367 = (i_38367 + 1.0))) {
{ double j_38368 = 0.0;
for (; (j_38368 < 3.0); (j_38368 = (j_38368 + 1.0))) {
(void)({ Value t71404 = listed({({ double t71399 = (i_38367 / 4.0); f4436(t71399, (j_38368 / 3.0), x02_38360, d_38318, y12_38362, frame5_38296); }), ({ double t71400 = ((i_38367 + 1.0) / 4.0); f4436(t71400, (j_38368 / 3.0), x02_38360, d_38318, y12_38362, frame5_38296); }), ({ double t71401 = ((i_38367 + 1.0) / 4.0); f4436(t71401, ((j_38368 + 1.0) / 3.0), x02_38360, d_38318, y12_38362, frame5_38296); }), ({ double t71402 = (i_38367 / 4.0); f4436(t71402, ((j_38368 + 1.0) / 3.0), x02_38360, d_38318, y12_38362, frame5_38296); })}); f4433(t71404, (truthy(Jmod(({ double t71403 = i_38367; (t71403 + j_38368); }), 2.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : listed({Value(26.0), Value(28.0), Value(30.0)})), L5_38316); });
} }
} }
} else {
(void)f4433(listed({f4436(0.0, 0.0, x02_38360, d_38318, y12_38362, frame5_38296), f4436(0.33, 0.0, x02_38360, d_38318, y12_38362, frame5_38296), f4436(0.66, 0.0, x02_38360, d_38318, y12_38362, frame5_38296), f4436(1.0, 0.0, x02_38360, d_38318, y12_38362, frame5_38296), f4436(1.0, 1.0, x02_38360, d_38318, y12_38362, frame5_38296), f4436(0.66, 1.0, x02_38360, d_38318, y12_38362, frame5_38296), f4436(0.33, 1.0, x02_38360, d_38318, y12_38362, frame5_38296), f4436(0.0, 1.0, x02_38360, d_38318, y12_38362, frame5_38296)}), q0_38363, L5_38316);
}
}
}
if (equal(has10_38314, TX(2583))) {
{
double x02_38369 = 0.12; double y02_38370 = (head6_38325 + 0.2); double r4_38371 = 0.42; Value col_38372 = get(q2_38300, NM(129), SITE(43996));
(void)({ Value t71405 = listed({listed({Value(0.24), Value((hip_38323 + 0.32))}), listed({Value((x02_38369 + 0.03)), Value((y02_38370 + 0.24))})}); f4431(t71405, 0.026, listed({Value(92.0), Value(78.0), Value(62.0)}), L5_38316); });
{ double i_38373 = 0.0;
for (; (i_38373 < 6.0); (i_38373 = (i_38373 + 1.0))) {
{
double a2_38374 = (i_38373 / 6.0); double b_38375 = ((i_38373 + 1.0) / 6.0);
(void)({ Value t71407 = listed({f4437(a2_38374, (0.12 - (0.1 * double(i32(i_38373) & i32(1.0)))), x02_38369, r4_38371, y02_38370), f4437(b_38375, (0.12 - (0.1 * double(i32(i_38373) & i32(1.0)))), x02_38369, r4_38371, y02_38370), f4437(b_38375, 1.0, x02_38369, r4_38371, y02_38370), f4437(a2_38374, 1.0, x02_38369, r4_38371, y02_38370)}); f4433(t71407, (truthy(double(i32(i_38373) & i32(1.0))) ? col_38372 : f4428(col_38372, 0.84)), L5_38316); });
}
} }
}
}
if (up6_38313) {
{
for (Walk t71408(listed({Value((-1.0)), Value(1.0)})); t71408.next();) { Value s2_38379 = t71408.now();
{
(void)f4431(listed({listed({Value((num(s2_38379) * 0.09)), Value(hip_38323)}), listed({Value((num(s2_38379) * 0.1)), Value(((equal(worn4_38319, TX(2584)) || equal(worn4_38319, TX(765))) ? 0.42 : 0.04))})}), 0.15, legs_38312, L5_38316);
if ((equal(worn4_38319, TX(2584)) || equal(worn4_38319, TX(765)))) {
(void)f4431(listed({listed({Value((num(s2_38379) * 0.1)), Value(0.4)}), listed({Value((num(s2_38379) * 0.1)), Value(0.06)})}), 0.09, skin4_38308, L5_38316);
}
(void)({ Value t71410 = listed({listed({Value((num(s2_38379) * 0.11)), Value(0.03)}), listed({Value((num(s2_38379) * 0.14)), Value(0.03)})}); f4431(t71410, 0.09, (truthy(({ const Value t71409 = q2_38300; !truthy(t71409) ? t71409 : Value(dark5_38309); })) ? listed({Value(92.0), Value(66.0), Value(48.0)}) : listed({Value(40.0), Value(40.0), Value(42.0)})), L5_38316); });
}
}
}
} else {
for (Walk t71411(listed({Value((-1.0)), Value(1.0)})); t71411.next();) { Value s2_38380 = t71411.now();
(void)f4431(listed({listed({Value((num(s2_38380) * 0.1)), Value((hip_38323 - 0.02))}), listed({Value((num(s2_38380) * 0.12)), Value(0.04)})}), 0.16, legs_38312, L5_38316);
}
}
if (equal(worn4_38319, TX(2584))) {
(void)f4433(listed({listed({Value((-0.2)), Value((hip_38323 + 0.02))}), listed({Value(0.2), Value((hip_38323 + 0.02))}), listed({Value(0.22), Value((up6_38313 ? 0.42 : 0.12))}), listed({Value(0.04), Value((up6_38313 ? 0.34 : 0.08))}), listed({Value((-0.21)), Value((up6_38313 ? 0.46 : 0.14))})}), legs_38312, L5_38316);
}
if (truthy(element(G.LONG6_4374, worn4_38319))) {
{
Value k_38381 = (equal(worn4_38319, TX(2585)) ? top3_38311 : (equal(worn4_38319, TX(2578)) ? top3_38311 : legs_38312)); double w0_38382 = (equal(worn4_38319, TX(2578)) ? 0.3 : 0.24); double y02_38383 = ((equal(worn4_38319, TX(2578)) && up6_38313) ? 0.4 : 0.05);
(void)f4433(listed({listed({Value((-0.18)), Value((hip_38323 + 0.06))}), listed({Value(0.18), Value((hip_38323 + 0.06))}), listed({Value(w0_38382), Value(y02_38383)}), listed({Value((-w0_38382)), Value(y02_38383)})}), k_38381, L5_38316);
if (!equal(worn4_38319, TX(2578))) {
{
(void)({ Value t71412 = listed({listed({Value(((-w0_38382) + 0.005)), Value((y02_38383 + 0.09))}), listed({Value((w0_38382 - 0.005)), Value((y02_38383 + 0.09))}), listed({Value(w0_38382), Value(y02_38383)}), listed({Value((-w0_38382)), Value(y02_38383)})}); f4433(t71412, f4428((equal(worn4_38319, TX(2586)) ? get(q2_38300, NM(60), SITE(43997)) : get(q2_38300, NM(129), SITE(43998))), 0.95), L5_38316); });
if ((equal(worn4_38319, TX(2586)) || equal(worn4_38319, TX(2587)))) {
{
for (Walk t71413(listed({Value(0.36), Value(0.62)})); t71413.next();) { Value y_38384 = t71413.now();
if (less(y_38384, Value(hip_38323), 0)) {
(void)({ Value t71414 = listed({listed({Value(((-0.19) - (0.04 * (hip_38323 - num(y_38384))))), Value(((num(y_38384) * hip_38323) / 0.86))}), listed({Value((0.19 + (0.04 * (hip_38323 - num(y_38384))))), Value(((num(y_38384) * hip_38323) / 0.86))})}); f4431(t71414, 0.025, (equal(worn4_38319, TX(2586)) ? get(G.HUE3_4369, NM(1835), SITE(43999)) : get(q2_38300, NM(60), SITE(44000))), L5_38316); });
}
}
}
}
}
} else {
(void)({ Value t71415 = listed({listed({Value((-0.17)), Value((hip_38323 + 0.1))}), listed({Value(0.17), Value((hip_38323 + 0.1))})}); f4431(t71415, 0.05, get(q2_38300, NM(129), SITE(44001)), L5_38316); });
}
if ((y02_38383 > 0.2)) {
for (Walk t71416(listed({Value((-1.0)), Value(1.0)})); t71416.next();) { Value s2_38385 = t71416.now();
(void)f4431(listed({listed({Value((num(s2_38385) * 0.1)), Value(y02_38383)}), listed({Value((num(s2_38385) * 0.11)), Value(0.06)})}), 0.08, skin4_38308, L5_38316);
}
}
}
}
Value blouse_38331 = (equal(worn4_38319, TX(2585)) ? get(q2_38300, NM(129), SITE(44002)) : (equal(worn4_38319, TX(2586)) ? get(q2_38300, NM(60), SITE(44003)) : top3_38311));
(void)f4433(listed({listed({Value((-0.17)), Value((hip_38323 - 0.05))}), listed({Value(0.17), Value((hip_38323 - 0.05))}), listed({Value((0.22 + f4434(sh4_38324, lean6_38326, hip_38323))), Value(sh4_38324)}), listed({Value((0.1 + f4434(sh4_38324, lean6_38326, hip_38323))), Value((sh4_38324 + 0.06))}), listed({Value(((-0.1) + f4434(sh4_38324, lean6_38326, hip_38323))), Value((sh4_38324 + 0.06))}), listed({Value(((-0.22) + f4434(sh4_38324, lean6_38326, hip_38323))), Value(sh4_38324)})}), blouse_38331, L5_38316);
if ((equal(worn4_38319, TX(2588)) || equal(worn4_38319, TX(2589)))) {
{
double y_38386 = (up6_38313 ? (hip_38323 - 0.36) : 0.16);
(void)f4433(listed({listed({Value((-0.17)), Value((hip_38323 + 0.04))}), listed({Value(0.17), Value((hip_38323 + 0.04))}), listed({Value(0.22), Value(y_38386)}), listed({Value((-0.22)), Value(y_38386)})}), top3_38311, L5_38316);
(void)({ Value t71417 = listed({listed({Value(0.0), Value((sh4_38324 + 0.02))}), listed({Value(0.0), Value((sh4_38324 - 0.2))})}); f4431(t71417, 0.022, f4428(top3_38311, 0.7), L5_38316); });
}
}
if (equal(worn4_38319, TX(2590))) {
{
(void)({ Value t71418 = listed({listed({Value(0.0), Value((sh4_38324 + 0.02))}), listed({Value(0.0), Value((hip_38323 - 0.02))})}); f4431(t71418, 0.024, f4428(top3_38311, 0.55), L5_38316); });
(void)({ Value t71419 = listed({listed({Value((-0.17)), Value((hip_38323 + 0.02))}), listed({Value(0.17), Value((hip_38323 + 0.02))})}); f4431(t71419, 0.05, f4428(top3_38311, 0.8), L5_38316); });
}
}
if (equal(worn4_38319, TX(2591))) {
{
(void)({ Value t71420 = listed({listed({Value((-0.15)), Value((sh4_38324 - 0.02))}), listed({Value(0.15), Value((sh4_38324 - 0.02))}), listed({Value(0.17), Value((sh4_38324 + 0.1))}), listed({Value((-0.17)), Value((sh4_38324 + 0.1))})}); f4433(t71420, f4428(top3_38311, 0.8), L5_38316); });
(void)({ Value t71421 = listed({listed({Value((-0.1)), Value((hip_38323 + 0.14))}), listed({Value(0.1), Value((hip_38323 + 0.14))})}); f4431(t71421, 0.1, f4428(top3_38311, 0.86), L5_38316); });
}
}
if (equal(worn4_38319, TX(765))) {
{
(void)({ Value t71422 = listed({listed({Value(0.0), Value(sh4_38324)}), listed({Value(0.0), Value((hip_38323 + 0.22))})}); f4431(t71422, 0.05, get(q2_38300, NM(129), SITE(44004)), L5_38316); });
}
}
if (truthy(({ const Value t71424 = ({ const bool t71423 = equal(worn4_38319, TX(2577)); !t71423 ? Value(t71423) : q2_38300; }); !truthy(t71424) ? t71424 : Value(less(f4430(8.0, n3_38295), Value(0.5), 0)); }))) {
(void)({ Value t71425 = listed({listed({Value(0.0), Value((sh4_38324 + 0.02))}), listed({Value(0.0), Value(hip_38323)})}); f4431(t71425, 0.018, f4428(top3_38311, 0.72), L5_38316); });
}
if (equal(worn4_38319, TX(2585))) {
{
(void)f4433(listed({listed({Value(0.18), Value(hip_38323)}), listed({Value(0.05), Value((hip_38323 - 0.02))}), listed({Value(((-0.21) + f4434(sh4_38324, lean6_38326, hip_38323))), Value((sh4_38324 - 0.04))}), listed({Value(((-0.17) + f4434(sh4_38324, lean6_38326, hip_38323))), Value((sh4_38324 + 0.05))}), listed({Value(((-0.05) + f4434(sh4_38324, lean6_38326, hip_38323))), Value((sh4_38324 + 0.05))})}), top3_38311, L5_38316);
(void)({ Value t71426 = listed({listed({Value(0.12), Value(hip_38323)}), listed({Value(((-0.12) + f4434(sh4_38324, lean6_38326, hip_38323))), Value((sh4_38324 + 0.02))})}); f4431(t71426, 0.025, get(q2_38300, NM(129), SITE(44005)), L5_38316); });
}
}
if (equal(worn4_38319, TX(2589))) {
{
(void)({ Value t71427 = listed({listed({Value((-0.13)), Value((sh4_38324 - 0.3))}), listed({Value((-0.12)), Value(sh4_38324)}), listed({Value(0.0), Value((sh4_38324 - 0.08))}), listed({Value(0.12), Value(sh4_38324)}), listed({Value(0.13), Value((sh4_38324 - 0.3))})}); f4431(t71427, 0.055, get(q2_38300, NM(129), SITE(44006)), L5_38316); });
}
}
if (equal(has10_38314, TX(2583))) {
{
(void)f4435(1.0, 0.29, (sh4_38324 - 0.22), 0.22, (hip_38323 + 0.36), sh4_38324, sleeve2_38328, worn4_38319, top3_38311, skin4_38308, hand7_38329, lean6_38326, hip_38323, L5_38316, n3_38295);
(void)f4435((-1.0), (-0.27), (sh4_38324 - 0.3), (-0.1), (hip_38323 + 0.04), sh4_38324, sleeve2_38328, worn4_38319, top3_38311, skin4_38308, hand7_38329, lean6_38326, hip_38323, L5_38316, n3_38295);
}
} else {
if (equal(has10_38314, TX(2580))) {
{
(void)f4435((-1.0), (-0.27), (sh4_38324 - 0.1), (-0.12), (sh4_38324 + 0.02), sh4_38324, sleeve2_38328, worn4_38319, top3_38311, skin4_38308, hand7_38329, lean6_38326, hip_38323, L5_38316, n3_38295);
(void)f4435(1.0, 0.27, (sh4_38324 - 0.1), 0.12, (sh4_38324 + 0.02), sh4_38324, sleeve2_38328, worn4_38319, top3_38311, skin4_38308, hand7_38329, lean6_38326, hip_38323, L5_38316, n3_38295);
}
} else {
if (!up6_38313) {
{
if (equal(has10_38314, TX(2592))) {
{
(void)f4435((-1.0), (-0.24), (sh4_38324 - 0.28), (-0.06), (sh4_38324 - 0.02), sh4_38324, sleeve2_38328, worn4_38319, top3_38311, skin4_38308, hand7_38329, lean6_38326, hip_38323, L5_38316, n3_38295);
(void)f4435(1.0, 0.24, (sh4_38324 - 0.28), 0.06, (sh4_38324 - 0.02), sh4_38324, sleeve2_38328, worn4_38319, top3_38311, skin4_38308, hand7_38329, lean6_38326, hip_38323, L5_38316, n3_38295);
}
} else {
if ((equal(has10_38314, TX(199)) || equal(has10_38314, TX(1958)))) {
{
(void)f4435((-1.0), (-0.27), (sh4_38324 - 0.3), (-0.1), (hip_38323 + 0.04), sh4_38324, sleeve2_38328, worn4_38319, top3_38311, skin4_38308, hand7_38329, lean6_38326, hip_38323, L5_38316, n3_38295);
(void)f4435(1.0, 0.27, (sh4_38324 - 0.26), 0.11, (sh4_38324 - 0.1), sh4_38324, sleeve2_38328, worn4_38319, top3_38311, skin4_38308, hand7_38329, lean6_38326, hip_38323, L5_38316, n3_38295);
const Value t71428 = listOf(element(hand7_38329, 1.0)); Value x_38387 = element(t71428, 0.0); Value y_38388 = element(t71428, 1.0);
if (equal(has10_38314, TX(199))) {
(void)({ Value t71429 = listed({listed({Value((num(x_38387) - 0.045)), add(y_38388, Value(0.03))}), listed({add(x_38387, Value(0.045)), add(y_38388, Value(0.03))}), listed({add(x_38387, Value(0.05)), add(y_38388, Value(0.13))}), listed({Value((num(x_38387) - 0.05)), add(y_38388, Value(0.13))})}); f4433(t71429, listed({Value(176.0), Value(112.0), Value(62.0)}), L5_38316); });
} else {
(void)({ Value t71430 = listed({listed({Value((num(x_38387) - 0.02)), y_38388}), listed({add(x_38387, Value(0.02)), y_38388}), listed({add(x_38387, Value(0.16)), add(y_38388, Value(0.16))}), listed({x_38387, add(y_38388, Value(0.22))}), listed({Value((num(x_38387) - 0.16)), add(y_38388, Value(0.16))})}); f4433(t71430, get(q2_38300, NM(129), SITE(44007)), L5_38316); });
}
}
} else {
if (truthy(({ const bool t71431 = less(f4430(9.0, n3_38295), Value(0.3), 0); !t71431 ? Value(t71431) : q2_38300; }))) {
{
(void)f4431(listed({listed({Value((-0.19)), Value((sh4_38324 - 0.06))}), listed({Value((-0.25)), Value((sh4_38324 - 0.28))}), listed({Value(0.1), Value((sh4_38324 - 0.24))})}), 0.1, sleeve2_38328, L5_38316);
(void)({ Value t71432 = listed({listed({Value(0.19), Value((sh4_38324 - 0.06))}), listed({Value(0.25), Value((sh4_38324 - 0.3))}), listed({Value((-0.08)), Value((sh4_38324 - 0.2))})}); f4431(t71432, 0.1, f4428(sleeve2_38328, 0.92), L5_38316); });
}
} else {
{
(void)f4435((-1.0), (-0.27), (sh4_38324 - 0.3), (-0.1), (hip_38323 + 0.04), sh4_38324, sleeve2_38328, worn4_38319, top3_38311, skin4_38308, hand7_38329, lean6_38326, hip_38323, L5_38316, n3_38295);
(void)f4435(1.0, 0.27, (sh4_38324 - 0.3), 0.1, (hip_38323 + 0.04), sh4_38324, sleeve2_38328, worn4_38319, top3_38311, skin4_38308, hand7_38329, lean6_38326, hip_38323, L5_38316, n3_38295);
}
}
}
}
}
} else {
if ((equal(does_38303, TX(2593)) && !((equal(has10_38314, TX(250)) || equal(has10_38314, TX(295))) || equal(has10_38314, TX(76))))) {
{
double o_38389 = (less(f4430(10.0, n3_38295), Value(0.5), 0) ? (-1.0) : 1.0);
(void)f4435(o_38389, ((o_38389 * 0.3) + (0.04 * d_38318)), (sh4_38324 + 0.13), ((o_38389 * 0.25) + (0.1 * d_38318)), (head6_38325 + 0.24), sh4_38324, sleeve2_38328, worn4_38319, top3_38311, skin4_38308, hand7_38329, lean6_38326, hip_38323, L5_38316, n3_38295);
(void)f4435((-o_38389), ((-o_38389) * 0.28), (sh4_38324 - 0.26), ((-o_38389) * 0.13), (equal(frame5_38296->v, Value(3.0)) ? (sh4_38324 - 0.06) : (hip_38323 + 0.08)), sh4_38324, sleeve2_38328, worn4_38319, top3_38311, skin4_38308, hand7_38329, lean6_38326, hip_38323, L5_38316, n3_38295);
}
} else {
if ((equal(does_38303, TX(925)) && less(frame5_38296->v, Value(3.0), 0))) {
{
(void)f4435(1.0, 0.3, (sh4_38324 + 0.0), 0.47, ((sh4_38324 + 0.06) + (0.03 * d_38318)), sh4_38324, sleeve2_38328, worn4_38319, top3_38311, skin4_38308, hand7_38329, lean6_38326, hip_38323, L5_38316, n3_38295);
(void)f4435((-1.0), (-0.28), (sh4_38324 - 0.26), (-0.14), (hip_38323 + 0.06), sh4_38324, sleeve2_38328, worn4_38319, top3_38311, skin4_38308, hand7_38329, lean6_38326, hip_38323, L5_38316, n3_38295);
}
} else {
if ((equal(frame5_38296->v, Value(3.0)) || equal(does_38303, TX(1428)))) {
{
if (equal(has10_38314, TX(295))) {
{
(void)f4435((-1.0), (-0.32), (sh4_38324 + 0.12), (-0.3), (head6_38325 + 0.24), sh4_38324, sleeve2_38328, worn4_38319, top3_38311, skin4_38308, hand7_38329, lean6_38326, hip_38323, L5_38316, n3_38295);
(void)f4435(1.0, 0.32, (sh4_38324 + 0.12), 0.3, (head6_38325 + 0.24), sh4_38324, sleeve2_38328, worn4_38319, top3_38311, skin4_38308, hand7_38329, lean6_38326, hip_38323, L5_38316, n3_38295);
}
} else {
{
double w_38390 = (equal(frame5_38296->v, Value(1.0)) ? 0.13 : 0.05); double y_38391 = ((equal(does_38303, TX(1428)) && less(frame5_38296->v, Value(3.0), 0)) ? 0.02 : 0.06);
(void)f4435((-1.0), (-0.3), (sh4_38324 - 0.14), (-w_38390), (sh4_38324 + y_38391), sh4_38324, sleeve2_38328, worn4_38319, top3_38311, skin4_38308, hand7_38329, lean6_38326, hip_38323, L5_38316, n3_38295);
(void)f4435(1.0, 0.3, (sh4_38324 - 0.14), w_38390, (sh4_38324 + y_38391), sh4_38324, sleeve2_38328, worn4_38319, top3_38311, skin4_38308, hand7_38329, lean6_38326, hip_38323, L5_38316, n3_38295);
}
}
}
} else {
if (equal(has10_38314, TX(295))) {
{
(void)f4435((-1.0), ((-0.3) + (0.05 * d_38318)), (sh4_38324 + 0.14), ((-0.3) + (0.09 * d_38318)), (head6_38325 + 0.2), sh4_38324, sleeve2_38328, worn4_38319, top3_38311, skin4_38308, hand7_38329, lean6_38326, hip_38323, L5_38316, n3_38295);
(void)f4435(1.0, (0.3 + (0.05 * d_38318)), (sh4_38324 + 0.14), (0.3 + (0.09 * d_38318)), (head6_38325 + 0.2), sh4_38324, sleeve2_38328, worn4_38319, top3_38311, skin4_38308, hand7_38329, lean6_38326, hip_38323, L5_38316, n3_38295);
}
} else {
if ((equal(has10_38314, TX(250)) || equal(has10_38314, TX(76)))) {
{
(void)f4435(d_38318, (0.3 * d_38318), (sh4_38324 + 0.12), ((0.23 * d_38318) + lean6_38326), (head6_38325 + 0.14), sh4_38324, sleeve2_38328, worn4_38319, top3_38311, skin4_38308, hand7_38329, lean6_38326, hip_38323, L5_38316, n3_38295);
(void)f4435((-d_38318), ((-0.29) * d_38318), (sh4_38324 - 0.24), ((-0.22) * d_38318), (hip_38323 + 0.1), sh4_38324, sleeve2_38328, worn4_38319, top3_38311, skin4_38308, hand7_38329, lean6_38326, hip_38323, L5_38316, n3_38295);
}
} else {
{
double k_38392 = (truthy(({ Value t71434; t71434 = ({ const Value t71435 = q2_38300; if (t71435.none()) goto L71433; get(t71435, NM(455), SITE(44008)); }); L71433: t71434; })) ? 0.8 : 1.0);
(void)f4435((-1.0), ((-0.31) + (0.05 * d_38318)), (sh4_38324 + (0.16 * k_38392)), ((-0.27) + (0.12 * d_38318)), (head6_38325 + (0.26 * k_38392)), sh4_38324, sleeve2_38328, worn4_38319, top3_38311, skin4_38308, hand7_38329, lean6_38326, hip_38323, L5_38316, n3_38295);
(void)f4435(1.0, (0.31 + (0.05 * d_38318)), (sh4_38324 + (0.16 * k_38392)), (0.27 + (0.12 * d_38318)), (head6_38325 + (0.26 * k_38392)), sh4_38324, sleeve2_38328, worn4_38319, top3_38311, skin4_38308, hand7_38329, lean6_38326, hip_38323, L5_38316, n3_38295);
}
}
}
}
}
}
}
}
}
if ((equal(has10_38314, TX(295)) && up6_38313)) {
{
const Value t71436 = listOf(hand7_38329); Value a2_38393 = element(t71436, 0.0); Value b_38394 = element(t71436, 1.0); Value q1_38395 = element(G.CLOTH6_4368, n3_38295);
{ double i_38396 = 0.0;
for (; (i_38396 < 6.0); (i_38396 = (i_38396 + 1.0))) {
{
double u_38397 = (i_38396 / 6.0); double v_38398 = ((i_38396 + 1.0) / 6.0);
(void)({ Value t71438 = listed({listed({f4439(u_38397, a2_38393, b_38394), Value((f4438(u_38397, a2_38393, b_38394) + 0.06))}), listed({f4439(v_38398, a2_38393, b_38394), Value((f4438(v_38398, a2_38393, b_38394) + 0.06))}), listed({f4439(v_38398, a2_38393, b_38394), Value((f4438(v_38398, a2_38393, b_38394) - 0.06))}), listed({f4439(u_38397, a2_38393, b_38394), Value((f4438(u_38397, a2_38393, b_38394) - 0.06))})}); f4433(t71438, (truthy(Jmod(i_38396, 2.0)) ? listed({Value(232.0), Value(230.0), Value(222.0)}) : q1_38395), L5_38316); });
}
} }
}
} else {
if (equal(has10_38314, TX(295))) {
(void)({ Value t71439 = listed({listed({Value((-0.09)), Value((sh4_38324 + 0.05))}), listed({Value(0.0), Value((sh4_38324 - 0.02))}), listed({Value(0.09), Value((sh4_38324 + 0.05))})}); f4431(t71439, 0.08, element(G.CLOTH6_4368, n3_38295), L5_38316); });
}
}
if (equal(has10_38314, TX(2580))) {
{
double y_38403 = (sh4_38324 + 0.1); Value t_38404 = element(listed({get(q2_38300, NM(129), SITE(44009)), get(G.HUE3_4369, NM(1836), SITE(44010)), get(G.HUE3_4369, NM(1027), SITE(44011))}), Jmod(n3_38295, 3.0)); double w_38405 = (less(frame5_38296->v, Value(0.0), 1) ? 1.0 : 0.0); double H7_38406 = (head6_38325 + 0.29);
(void)f4433(listed({listed({Value((-0.12)), Value(y_38403)}), listed({Value(0.12), Value(y_38403)}), listed({Value(0.13), Value((H7_38406 - 0.1))}), listed({Value((-0.13)), Value((H7_38406 - 0.1))})}), t_38404, L5_38316);
for (Walk t71440(listed({Value((-1.0)), Value(1.0)})); t71440.next();) { Value e_38407 = t71440.now();
{
double hy2_38408 = (truthy(w_38405) ? ((H7_38406 + 0.15) + ((0.05 * num(e_38407)) * d_38318)) : (less(e_38407, Value(0.0), 1) ? (head6_38325 + 0.08) : (H7_38406 - 0.02)));
(void)f4431(listed({listed({Value((num(e_38407) * 0.11)), Value((H7_38406 - 0.13))}), listed({Value((num(e_38407) * 0.22)), Value((H7_38406 - (truthy(w_38405) ? 0.04 : 0.16)))}), listed({Value((num(e_38407) * (truthy(w_38405) ? 0.21 : (less(e_38407, Value(0.0), 1) ? 0.12 : 0.3)))), Value(hy2_38408)})}), 0.06, skin4_38308, L5_38316);
}
}
(void)f4432(0.0, H7_38406, 0.09, 0.105, skin4_38308, L5_38316);
(void)({ Value t71441 = listed({listed({Value((-0.1)), Value(H7_38406)}), listed({Value((-0.085)), Value((H7_38406 + 0.09))}), listed({Value(0.0), Value((H7_38406 + 0.13))}), listed({Value(0.085), Value((H7_38406 + 0.09))}), listed({Value(0.1), Value(H7_38406)}), listed({Value(0.06), Value((H7_38406 + 0.05))}), listed({Value((-0.06)), Value((H7_38406 + 0.05))})}); f4433(t71441, element(G.HAIR4_4364, (truthy(Jmod(n3_38295, 2.0)) ? 3.0 : 0.0)), L5_38316); });
}
}
double hx7_38332 = (f4434(head6_38325, lean6_38326, hip_38323) * 1.1); Value hat3_38333 = ({ Value t71443; t71443 = ({ const Value t71444 = q2_38300; if (t71444.none()) goto L71442; get(t71444, NM(255), SITE(44012)); }); L71442: t71443; }); Value on14_38334 = ({ Value t71446; t71446 = ({ const Value t71447 = q2_38300; if (t71447.none()) goto L71445; get(t71447, NM(220), SITE(44013)); }); L71445: t71446; });
if ((equal(hat3_38333, TX(2594)) || equal(hat3_38333, TX(2595)))) {
{
(void)f4432(hx7_38332, (head6_38325 + 0.02), 0.155, 0.185, on14_38334, L5_38316);
(void)f4433(listed({listed({Value((hx7_38332 - 0.15)), Value(head6_38325)}), listed({Value((hx7_38332 + 0.15)), Value(head6_38325)}), listed({Value((0.2 + f4434(sh4_38324, lean6_38326, hip_38323))), Value((sh4_38324 - 0.03))}), listed({Value(((-0.2) + f4434(sh4_38324, lean6_38326, hip_38323))), Value((sh4_38324 - 0.03))})}), on14_38334, L5_38316);
}
} else {
if (fem_38317) {
(void)f4432(hx7_38332, (head6_38325 - 0.03), 0.135, 0.165, hair_38310, L5_38316);
}
}
(void)f4431(listed({listed({Value(f4434(sh4_38324, lean6_38326, hip_38323)), Value((sh4_38324 + 0.02))}), listed({Value(hx7_38332), Value((head6_38325 - 0.06))})}), 0.09, skin4_38308, L5_38316);
(void)f4432(hx7_38332, head6_38325, 0.105, 0.13, skin4_38308, L5_38316);
(void)({ Value t71448 = listed({listed({Value((hx7_38332 - 0.115)), Value(head6_38325)}), listed({Value((hx7_38332 - 0.11)), Value((head6_38325 + 0.09))}), listed({Value((hx7_38332 - 0.05)), Value((head6_38325 + 0.15))}), listed({Value((hx7_38332 + 0.05)), Value((head6_38325 + 0.15))}), listed({Value((hx7_38332 + 0.11)), Value((head6_38325 + 0.09))}), listed({Value((hx7_38332 + 0.115)), Value(head6_38325)}), listed({Value((hx7_38332 + 0.08)), Value((head6_38325 + 0.055))}), listed({Value((hx7_38332 - 0.08)), Value((head6_38325 + 0.055))})}); f4433(t71448, (equal(hat3_38333, TX(2595)) ? on14_38334 : hair_38310), L5_38316); });
if (truthy(({ const Value t71452 = ({ const Value t71451 = ({ const Value t71450 = ({ const Value t71449 = q2_38300; !truthy(t71449) ? t71449 : Value(!fem_38317); }); !truthy(t71450) ? t71450 : Value(!truthy(get(q2_38300, NM(455), SITE(44014)))); }); !truthy(t71451) ? t71451 : Value(dark5_38309); }); !truthy(t71452) ? t71452 : Value(less(f4430(11.0, n3_38295), Value(0.55), 0)); }))) {
(void)f4431(listed({listed({Value((hx7_38332 - 0.045)), Value((head6_38325 - 0.035))}), listed({Value((hx7_38332 + 0.045)), Value((head6_38325 - 0.035))})}), 0.024, hair_38310, L5_38316);
}
if (truthy(({ const Value t71456 = ({ Value t71454; t71454 = ({ const Value t71455 = q2_38300; if (t71455.none()) goto L71453; get(t71455, NM(456), SITE(44015)); }); L71453: t71454; }); !truthy(t71456) ? t71456 : Value(!fem_38317); }))) {
(void)f4433(listed({listed({Value((hx7_38332 - 0.07)), Value((head6_38325 - 0.07))}), listed({Value((hx7_38332 + 0.07)), Value((head6_38325 - 0.07))}), listed({Value((hx7_38332 + 0.04)), Value((head6_38325 - 0.14))}), listed({Value((hx7_38332 - 0.04)), Value((head6_38325 - 0.14))})}), hair_38310, L5_38316);
}
if (equal(hat3_38333, TX(2596))) {
{
(void)f4432(hx7_38332, (head6_38325 + 0.115), 0.15, 0.1, on14_38334, L5_38316);
(void)({ Value t71457 = listed({listed({Value((hx7_38332 - 0.12)), Value((head6_38325 + 0.07))}), listed({Value((hx7_38332 + 0.02)), Value((head6_38325 + 0.15))}), listed({Value((hx7_38332 + 0.12)), Value((head6_38325 + 0.16))})}); f4431(t71457, 0.03, f4428(on14_38334, 0.84), L5_38316); });
(void)({ Value t71458 = listed({listed({Value((hx7_38332 + 0.12)), Value((head6_38325 + 0.07))}), listed({Value((hx7_38332 - 0.03)), Value((head6_38325 + 0.13))}), listed({Value((hx7_38332 - 0.11)), Value((head6_38325 + 0.16))})}); f4431(t71458, 0.03, f4428(on14_38334, 0.92), L5_38316); });
}
} else {
if (equal(hat3_38333, TX(2594))) {
(void)f4433(listed({listed({Value((hx7_38332 - 0.125)), Value((head6_38325 - 0.02))}), listed({Value((hx7_38332 - 0.12)), Value((head6_38325 + 0.1))}), listed({Value((hx7_38332 - 0.05)), Value((head6_38325 + 0.17))}), listed({Value((hx7_38332 + 0.05)), Value((head6_38325 + 0.17))}), listed({Value((hx7_38332 + 0.12)), Value((head6_38325 + 0.1))}), listed({Value((hx7_38332 + 0.125)), Value((head6_38325 - 0.02))}), listed({Value((hx7_38332 + 0.09)), Value((head6_38325 + 0.085))}), listed({Value((hx7_38332 - 0.09)), Value((head6_38325 + 0.085))})}), on14_38334, L5_38316);
} else {
if (equal(hat3_38333, TX(2587))) {
{
(void)f4433(listed({listed({Value((hx7_38332 - 0.125)), Value((head6_38325 + 0.05))}), listed({Value((hx7_38332 - 0.13)), Value((head6_38325 + 0.14))}), listed({Value((hx7_38332 - 0.04)), Value((head6_38325 + 0.22))}), listed({Value((hx7_38332 + 0.06)), Value((head6_38325 + 0.21))}), listed({Value((hx7_38332 + 0.13)), Value((head6_38325 + 0.13))}), listed({Value((hx7_38332 + 0.125)), Value((head6_38325 + 0.05))})}), on14_38334, L5_38316);
(void)({ Value t71459 = listed({listed({Value((hx7_38332 - 0.12)), Value((head6_38325 + 0.07))}), listed({Value((hx7_38332 + 0.12)), Value((head6_38325 + 0.09))})}); f4431(t71459, 0.03, f4428(on14_38334, 0.8), L5_38316); });
}
} else {
if (equal(hat3_38333, TX(2597))) {
{
(void)f4433(listed({listed({Value((hx7_38332 - 0.12)), Value((head6_38325 + 0.04))}), listed({Value((hx7_38332 - 0.11)), Value((head6_38325 + 0.14))}), listed({Value(hx7_38332), Value((head6_38325 + 0.2))}), listed({Value((hx7_38332 + 0.11)), Value((head6_38325 + 0.14))}), listed({Value((hx7_38332 + 0.12)), Value((head6_38325 + 0.04))})}), on14_38334, L5_38316);
(void)({ Value t71460 = listed({listed({Value((hx7_38332 - 0.11)), Value((head6_38325 + 0.055))}), listed({Value((hx7_38332 + 0.11)), Value((head6_38325 + 0.055))})}); f4431(t71460, 0.045, f4428(on14_38334, 0.84), L5_38316); });
}
} else {
if (equal(hat3_38333, TX(2397))) {
(void)f4431(listed({listed({Value((hx7_38332 - 0.11)), Value((head6_38325 + 0.07))}), listed({Value((hx7_38332 + 0.11)), Value((head6_38325 + 0.07))})}), 0.04, on14_38334, L5_38316);
} else {
if ((equal(hat3_38333, TX(88)) || equal(hat3_38333, TX(2598)))) {
{
double w_38409 = (equal(hat3_38333, TX(2598)) ? 0.25 : 0.2);
if ((equal(hat3_38333, TX(2598)) && equal(element(element(G.MIX2_4371, set8_38298), 0.0), TX(2599)))) {
(void)f4433(listed({listed({Value((hx7_38332 - w_38409)), Value((head6_38325 + 0.04))}), listed({Value(hx7_38332), Value((head6_38325 + 0.22))}), listed({Value((hx7_38332 + w_38409)), Value((head6_38325 + 0.04))})}), on14_38334, L5_38316);
} else {
{
(void)f4433(listed({listed({Value((hx7_38332 - 0.11)), Value((head6_38325 + 0.07))}), listed({Value((hx7_38332 - 0.09)), Value((head6_38325 + 0.18))}), listed({Value((hx7_38332 + 0.09)), Value((head6_38325 + 0.18))}), listed({Value((hx7_38332 + 0.11)), Value((head6_38325 + 0.07))})}), on14_38334, L5_38316);
(void)({ Value t71461 = listed({listed({Value((hx7_38332 - w_38409)), Value((head6_38325 + 0.065))}), listed({Value((hx7_38332 + w_38409)), Value((head6_38325 + 0.065))})}); f4431(t71461, 0.04, f4428(on14_38334, 0.94), L5_38316); });
(void)({ Value t71462 = listed({listed({Value((hx7_38332 - 0.1)), Value((head6_38325 + 0.095))}), listed({Value((hx7_38332 + 0.1)), Value((head6_38325 + 0.095))})}); f4431(t71462, 0.025, f4428(on14_38334, 0.6), L5_38316); });
}
}
}
}
}
}
}
}
}
bool cap5_38335 = (truthy(q2_38300) ? equal(hat3_38333, TX(267)) : (equal(has10_38314, TX(76)) ? (!up6_38313 || equal(frame5_38296->v, Value(3.0))) : less(f4430(7.0, n3_38295), Value(0.34), 0)));
if (cap5_38335) {
{
Value k_38410 = (truthy(q2_38300) ? on14_38334 : element(G.TOP7_4366, Jmod(((n3_38295 * 5.0) + 3.0), 16.0)));
(void)f4433(listed({listed({Value((hx7_38332 - 0.12)), Value((head6_38325 + 0.05))}), listed({Value((hx7_38332 - 0.1)), Value((head6_38325 + 0.14))}), listed({Value(hx7_38332), Value((head6_38325 + 0.18))}), listed({Value((hx7_38332 + 0.1)), Value((head6_38325 + 0.14))}), listed({Value((hx7_38332 + 0.12)), Value((head6_38325 + 0.05))})}), k_38410, L5_38316);
(void)f4431(listed({listed({Value((hx7_38332 - 0.1)), Value((head6_38325 + 0.055))}), listed({Value((hx7_38332 + 0.1)), Value((head6_38325 + 0.055))})}), 0.035, k_38410, L5_38316);
}
}
if (((equal(has10_38314, TX(76)) && up6_38313) && less(frame5_38296->v, Value(3.0), 0))) {
{
const Value t71463 = listOf(element(hand7_38329, 0.0)); Value x_38411 = element(t71463, 0.0); Value y_38412 = element(t71463, 1.0);
(void)({ Value t71464 = listed({listed({Value((num(x_38411) - 0.1)), add(y_38412, Value(0.02))}), listed({Value((num(x_38411) - 0.08)), add(y_38412, Value(0.12))}), listed({add(x_38411, Value(0.06)), add(y_38412, Value(0.13))}), listed({add(x_38411, Value(0.1)), add(y_38412, Value(0.02))})}); f4433(t71464, element(G.TOP7_4366, Jmod(((n3_38295 * 5.0) + 3.0), 16.0)), L5_38316); });
}
}
if (truthy(({ const bool t71466 = equal(has10_38314, TX(2592)); !t71466 ? Value(t71466) : ({ const bool t71465 = !up6_38313; t71465 ? Value(t71465) : q2_38300; }); }))) {
{
const Value t71467 = listOf(hand7_38329); Value a2_38413 = element(t71467, 0.0); Value b_38414 = element(t71467, 1.0);
if (!up6_38313) {
(void)({ Value t71468 = listed({listed({Value((-0.08)), element(a2_38413, 1.0)}), listed({Value(0.08), element(b_38414, 1.0)}), listed({Value(0.08), add(element(a2_38413, 1.0), Value(0.09))}), listed({Value((-0.08)), add(element(a2_38413, 1.0), Value(0.09))})}); f4433(t71468, listed({Value(28.0), Value(30.0), Value(34.0)}), L5_38316); });
}
}
} else {
if ((!equal(hat3_38333, TX(2594)) || up6_38313)) {
(void)f4432(hx7_38332, (head6_38325 - 0.055), 0.03, (up6_38313 ? 0.022 : 0.008), listed({Value(92.0), Value(40.0), Value(36.0)}), L5_38316);
}
}
if (equal(has10_38314, TX(2580))) {
for (Walk t71469(listed({Value((-1.0)), Value(1.0)})); t71469.next();) { Value e_38415 = t71469.now();
{
(void)({ Value t71470 = listed({listed({Value((num(e_38415) * 0.1)), Value((sh4_38324 + 0.1))}), listed({Value((num(e_38415) * 0.13)), Value((sh4_38324 - 0.16))})}); f4431(t71470, 0.08, get(G.HUE3_4369, NM(1837), SITE(44016)), L5_38316); });
(void)f4431(listed({listed({Value((num(e_38415) * 0.13)), Value((sh4_38324 - 0.16))}), listed({Value((num(e_38415) * 0.12)), Value((sh4_38324 - 0.22))})}), 0.07, skin4_38308, L5_38316);
}
}
}
(void)({ const Value t71471 = c2_38294; invoke(t71471, NM(35), SITE(44017), nullptr, uint32_t(0)); });
(void)({ const Value t71472 = c2_38294; ({ const Value t71473[] = {Value(big4_38315), Value(big4_38315)}; invoke(t71472, NM(188), SITE(44018), t71473, uint32_t(2)); }); });
(void)({ const Value t71475 = ({ const Value t71474 = TX(225); set(c2_38294, NM(303), t71474, SITE(44019)); t71474; }); set(c2_38294, NM(325), t71475, SITE(44020)); t71475; });
for (Walk t71476(listed({Value(0.0), Value(1.0)})); t71476.next();) { Value pass2_38416 = t71476.now();
for (Walk t71477(L5_38316); t71477.next();) { const Value t71478 = listOf(t71477.now()); Value k_38417 = element(t71478, 0.0); Value p_38418 = element(t71478, 1.0); Value w_38419 = element(t71478, 2.0); Value col_38420 = element(t71478, 3.0);
{
(void)({ const Value t71480 = ({ const Value t71479 = (truthy(pass2_38416) ? f4427(col_38420, tone3_38297) : f4427(G.INK7_4361, tone3_38297)); set(c2_38294, NM(289), t71479, SITE(44021)); t71479; }); set(c2_38294, NM(27), t71480, SITE(44022)); t71480; });
double g_38421 = (truthy(pass2_38416) ? 0.0 : 0.034);
(void)({ const Value t71481 = c2_38294; invoke(t71481, NM(119), SITE(44023), nullptr, uint32_t(0)); });
if (equal(k_38417, Value(1.0))) {
{
(void)({ const Value t71482 = c2_38294; ({ const Value t71483[] = {element(p_38418, 0.0), element(p_38418, 1.0), add(element(p_38418, 2.0), Value((g_38421 / 2.0))), add(element(p_38418, 3.0), Value((g_38421 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU56_4362)}; invoke(t71482, NM(324), SITE(44024), t71483, uint32_t(7)); }); });
(void)({ const Value t71484 = c2_38294; invoke(t71484, NM(204), SITE(44025), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t71485 = p_38418; ({ const Value t71486[] = {Value(function(w4440, "", 2, {c2_38294}, 2))}; invoke(t71485, NM(21), SITE(44026), t71486, uint32_t(1)); }); });
if (equal(k_38417, Value(0.0))) {
{
(void)({ const Value t71487 = add(w_38419, Value(g_38421)); set(c2_38294, NM(290), t71487, SITE(44027)); t71487; });
(void)({ const Value t71488 = c2_38294; invoke(t71488, NM(291), SITE(44028), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t71489 = c2_38294; invoke(t71489, NM(277), SITE(44029), nullptr, uint32_t(0)); });
(void)({ const Value t71490 = c2_38294; invoke(t71490, NM(204), SITE(44030), nullptr, uint32_t(0)); });
if (truthy(g_38421)) {
{
(void)({ const double t71491 = g_38421; set(c2_38294, NM(290), Value(t71491), SITE(44031)); t71491; });
(void)({ const Value t71492 = c2_38294; invoke(t71492, NM(291), SITE(44032), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t71493 = c2_38294; invoke(t71493, NM(40), SITE(44033), nullptr, uint32_t(0)); });
return undefined;
}
// function 134739
Value w4459(const Call& c) { (void)c;   const Value out10_38494 = c.fn->held_()[0]; const Value L5_38495 = c.fn->held_()[1]; const Value R6_38496 = c.fn->held_()[2];  Value i_38542 = c[0]; Value X_38543 = c[1]; Value h4_38544 = c[2]; 
if (less(({ const Value t71856[] = {Value(0.0)}; call(h4_38544, undefined, t71856, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t71857 = out10_38494; ({ const Value t71858[] = {made(SHAPE(684), {listed({listed({X_38543, L5_38495}), listed({add(X_38543, Value(0.5)), add(Value((-3.0)), ({ const Value t71859[] = {Value(1.0)}; call(h4_38544, undefined, t71859, uint32_t(1)); }))}), listed({add(X_38543, Value(0.2)), R6_38496})}), Value(0.07), listed({Value(0.58), Value(0.58), Value(0.59)})})}; invoke(t71857, NM(2), SITE(44179), t71858, uint32_t(1)); }); });
}
return undefined;
}
// plate6 134781
Value f4472(Value X_38613, Value l_38614, Value o_38615, Value w_38616, Value out10_38494) { 
Value c2_38617 = listed({Value(156.0), Value(152.0), Value(142.0)});
(void)({ Value t71921 = listed({listed({Value((num(X_38613) - 0.12)), Value((num(o_38615) - 0.1))}), listed({add(add(X_38613, l_38614), Value(0.1)), Value((num(o_38615) - 0.08))}), listed({add(add(X_38613, l_38614), Value(0.08)), add(add(o_38615, w_38616), Value(0.1))}), listed({Value((num(X_38613) - 0.1)), add(add(o_38615, w_38616), Value(0.08))})}); f4462(t71921, listed({Value(86.0), Value(82.0), Value(76.0)}), 3.0, undefined, out10_38494); });
(void)f4462(listed({listed({X_38613, o_38615}), listed({add(X_38613, l_38614), add(o_38615, Value(0.05))}), listed({Value((num(add(X_38613, l_38614)) - 0.05)), add(o_38615, w_38616)}), listed({add(X_38613, Value(0.04)), Value((num(add(o_38615, w_38616)) - 0.04))})}), c2_38617, 4.0, undefined, out10_38494);
(void)({ Value t71922 = listed({add(X_38613, Value((num(l_38614) * 0.48))), o_38615}); Value t71923 = listed({add(X_38613, Value((num(l_38614) * 0.5))), add(o_38615, w_38616)}); f4463(t71922, t71923, 0.05, listed({Value(116.0), Value(112.0), Value(104.0)}), 5.0, MISSING, out10_38494); });
(void)({ Value t71924 = listed({add(X_38613, Value((num(l_38614) * 0.5))), add(o_38615, Value((num(w_38616) * 0.4)))}); Value t71925 = listed({add(X_38613, Value((num(l_38614) * 0.8))), add(o_38615, Value((num(w_38616) * 0.62)))}); f4463(t71924, t71925, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_38494); });
(void)({ Value t71926 = listed({add(X_38613, Value((num(l_38614) * 0.8))), add(o_38615, Value((num(w_38616) * 0.62)))}); Value t71927 = listed({add(X_38613, l_38614), add(o_38615, Value((num(w_38616) * 0.55)))}); f4463(t71926, t71927, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_38494); });
(void)({ Value t71928 = listed({listed({add(X_38613, Value((num(l_38614) * 0.1))), add(o_38615, Value((num(w_38616) * 0.2)))}), listed({add(X_38613, Value((num(l_38614) * 0.34))), add(o_38615, Value((num(w_38616) * 0.16)))}), listed({add(X_38613, Value((num(l_38614) * 0.3))), add(o_38615, Value((num(w_38616) * 0.6)))}), listed({add(X_38613, Value((num(l_38614) * 0.14))), add(o_38615, Value((num(w_38616) * 0.5)))})}); f4462(t71928, listed({Value(142.0), Value(137.0), Value(126.0)}), 5.0, undefined, out10_38494); });
return undefined;
}
// function 135011
Value w4504(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38809 = c.fn->held_()[0]; const double k_38812 = num(c.fn->held_()[1]); const Value c2_38811 = c.fn->held_()[2];  Value v_38813 = c[0]; Value i_38814 = c[1]; 
return ({ const Value t72192[] = {Value(1.95), Value(({ double t72194 = (num(v_38813) * num(element(t_38809, i_38814))); (t72194 / ({ double t72193 = (k_38812 * num(element(c2_38811, i_38814))); (t72193 + ((1.0 - k_38812) * num(element(t_38809, i_38814)))); })); }))}; call(G.min10_4406, undefined, t72192, uint32_t(2)); });
}
// function 135237
Value w4530(const Call& c) { Globals& G = *now_; (void)c;   const double lit8_39008 = num(c.fn->held_()[0]); const Value light5_39012 = c.fn->held_()[1]; const double tone3_39019 = num(c.fn->held_()[2]); const Value air_39014 = c.fn->held_()[3]; const Value more8_39009 = c.fn->held_()[4];  Value u_39021 = c[0]; Value i_39022 = c[1]; 
return ({ const Value t72446[] = {Value((((num(u_39021) * lit8_39008) * num(light5_39012)) * tone3_39019)), element(G.AIR7_4429, i_39022), Value(Jmin(0.92, num(add(air_39014, more8_39009))))}; call(G.mix3_265, undefined, t72446, uint32_t(3)); });
}
// w 137839
Value f4638(Value x_39805, double ha_39795, double hb_39796, Value a2_39793, Value b_39794) { Globals& G = *now_; 
return ({ const Value t74136[] = {Value(ha_39795), Value(hb_39796), ({ const Value t74137[] = {Value(({ double t74138 = (num(x_39805) - num(a2_39793)); (t74138 / (num(b_39794) - num(a2_39793))); }))}; call(G.clamp4_264, undefined, t74137, uint32_t(1)); })}; call(G.mix3_265, undefined, t74136, uint32_t(3)); });
}
// fan2 137890
Value f4657(Value l_39887, double k_39888, Value c2_39889, Value n3_39890, Value uv_39891, Value w_39892, Value V5_39693, Box* at19_39717) { Globals& G = *now_; 
{ double i_39893 = 1.0;
for (; ({ double t74196 = (i_39893 + 1.0); less(Value(t74196), lengthOf(l_39887, SITE(45874)), 0); }); (i_39893 = (i_39893 + 1.0))) {
for (Walk t74197(listed({element(l_39887, 0.0), element(l_39887, i_39893), element(l_39887, (i_39893 + 1.0))})); t74197.next();) { Value q2_39894 = t74197.now();
(void)({ const Value t74198 = V5_39693; ({ const Value t74199[] = {({ Arr* t74200 = array(1); spread(t74200, q2_39894); const Value t74200r = call(at19_39717->v, undefined, t74200->a, uint32_t(t74200->n)); keep(t74200); t74200r; }), (truthy(uv_39891) ? ({ Arr* t74201 = array(1); spread(t74201, q2_39894); const Value t74201r = call(uv_39891, undefined, t74201->a, uint32_t(t74201->n)); keep(t74201); t74201r; }) : G.NIL_4528), c2_39889, Value(k_39888), n3_39890, w_39892}; invoke(t74198, NM(716), SITE(45875), t74199, uint32_t(6)); }); });
}
} }
return undefined;
}
// b0 138084
Value f4697(Value q2_40103) { 
return (truthy(get(q2_40103, NM(302), SITE(46094))) ? get(get(q2_40103, NM(302), SITE(46090)), NM(129), SITE(46091)) : get(get(q2_40103, NM(103), SITE(46092)), NM(129), SITE(46093)));
}
// function 138529
Value w4758(const Call& c) { (void)c;   const Value e_40491 = c.fn->held_()[0];  Value x_40493 = c[0]; 
return Value((less(x_40493, element(e_40491, 0.0), 1) && less(x_40493, element(e_40491, 1.0), 0)));
}
// e 138628
Value f4777(Value x_40609, Value g_40592, Value P15_40566, Value mid6_40589) { 
return listed({({ Value t75138 = element(g_40592, 0.0); add(t75138, Value(({ Value t75137 = element(get(P15_40566, NM(1881), SITE(46713)), 0.0); (num(t75137) * (num(x_40609) - num(mid6_40589))); }))); }), ({ Value t75140 = element(g_40592, 2.0); add(t75140, Value(({ Value t75139 = element(get(P15_40566, NM(1881), SITE(46714)), 1.0); (num(t75139) * (num(x_40609) - num(mid6_40589))); }))); })});
}
// tone 144235
Value w5066(const Call& c) { (void)c;     Value q2_42425 = c[0]; 
return q2_42425;
}
// bare6 144463
Value f5099(Value z_42605, Value Ol_42516, Value len3_42508) { Globals& G = *now_; 
return element(({ const Value t79237 = Ol_42516; ({ const Value t79238[] = {({ const Value t79239[] = {z_42605, Value(1.0), Value((num(len3_42508) - 1.0))}; call(G.clamp4_264, undefined, t79239, uint32_t(3)); })}; invoke(t79237, NM(81), SITE(49211), t79238, uint32_t(1)); }); }), 0.0);
}
// us_ 144704
Value f5149(Value i_42890, Value ring7_42764) { 
return element(element(element(ring7_42764, i_42890), 0.0), 2.0);
}
// piece2 147743
Value f5315(Value a2_43886, Value b_43887, Value mid6_43888, Value half6_43889, Value ya_43890, Value yb_43891, Value c0_43892, Value c1_43893, Value c2_43894, Value da_43895, Value db5_43896, Value lat2_43897, Value q2_43898, Value T6_43869, Value E2_43870, Box* n3_43871) { Globals& G = *now_; 
(void)({ const Value t80516 = T6_43869; ({ const Value t80517[] = {a2_43886, G.Q4_4882}; invoke(t80516, NM(81), SITE(49874), t80517, uint32_t(2)); }); });
(void)({ const Value t80518 = T6_43869; ({ const Value t80519[] = {b_43887, G.R5_4883}; invoke(t80518, NM(81), SITE(49875), t80519, uint32_t(2)); }); });
for (Walk t80520(G.CORNER4_4891); t80520.next();) { const Value t80521 = listOf(t80520.now()); Value e_43899 = element(t80521, 0.0); Value k_43900 = element(t80521, 1.0);
(void)({ Value t80522 = (truthy(e_43899) ? G.R5_4883 : G.Q4_4882); Value t80523 = add(mid6_43888, Value((num(k_43900) * num(half6_43889)))); Value t80524 = (truthy(e_43899) ? yb_43891 : ya_43890); double t80525 = (num(k_43900) * num(half6_43889)); double t80526 = (num((truthy(e_43899) ? b_43887 : a2_43886)) - num(lat2_43897)); f5314(t80522, t80523, t80524, t80525, t80526, c0_43892, c1_43893, c2_43894, (truthy(e_43899) ? db5_43896 : da_43895), q2_43898, E2_43870, n3_43871); });
}
return undefined;
}
// tone3 154571
Value f5371(double v_44457, Value light5_44443, Value c2_44451) { 
return ({ const Value t81772 = light5_44443; ({ const Value t81773[] = {({ const Value t81774 = c2_44451; ({ const Value t81775[] = {Value(function(w5372, "", 1, {Value(v_44457)}, 2))}; invoke(t81774, NM(16), SITE(50819), t81775, uint32_t(1)); }); })}; invoke(t81772, NM(193), SITE(50820), t81773, uint32_t(1)); }); });
}
// function 154676
Value w5386(const Call& c) { (void)c;     Value v_44553 = c[0]; 
return Value((num(v_44553) * 0.86));
}
// field4 157776
Value f5452(Value me_45050, Value track3_45051, Value cars6_45052, double n3_45053, Value level2_45054, Value r4_45055) { Globals& G = *now_; 
Value T6_45056 = ({ const Value t82940[] = {get(me_45050, NM(495), SITE(51629)), track3_45051, get(me_45050, NM(2011), SITE(51630)), ({ const Value t82941 = get(me_45050, NM(449), SITE(51631)); truthy(t82941) ? t82941 : Value(1.0); })}; call(G.taken_5285, undefined, t82940, uint32_t(4)); }); double want_45057 = (num(T6_45056) * ({ Value t82944 = add(Value(1.0), element(G.BIAS_5276, level2_45054)); (num(t82944) - ({ Value t82943 = ({ const Value t82942[] = {get(track3_45051, NM(85), SITE(51632)), get(me_45050, NM(495), SITE(51633))}; call(G.longer2_5273, undefined, t82942, uint32_t(2)); }); (num(t82943) * num(get(element(G.LONG10_5272, level2_45054), NM(1141), SITE(51634)))); })); })); Value two11_45058 = ({ const Value t82945[] = {get(me_45050, NM(495), SITE(51635))}; call(G.bike_5281, undefined, t82945, uint32_t(1)); }); Value l_45059 = Value(array()); Value out10_45060 = Value(array()); Value far8_45061 = Value(array());
if (({ Value t82946 = get(me_45050, NM(495), SITE(51636)); !equal(t82946, Value(G.LORRY_5278)); })) {
{
for (Walk t82947(cars6_45052); t82947.next();) { Value i_45064 = t82947.now();
if (truthy(({ const Value t82952 = ({ const bool t82950 = (!equal(i_45064, get(me_45050, NM(495), SITE(51637))) && !truthy(({ const Value t82948 = G.LAW2_5280; ({ const Value t82949[] = {i_45064}; invoke(t82948, NM(84), SITE(51638), t82949, uint32_t(1)); }); }))); !t82950 ? Value(t82950) : f5449(i_45064); }); !truthy(t82952) ? t82952 : Value(equal(({ const Value t82951[] = {i_45064}; call(G.bike_5281, undefined, t82951, uint32_t(1)); }), two11_45058)); }))) {
(void)({ const Value t82953 = l_45059; ({ const Value t82954[] = {made(SHAPE(806), {i_45064, get(f5449(i_45064), NM(2011), SITE(51639)), ({ const Value t82955[] = {i_45064, track3_45051}; call(G.taken_5285, undefined, t82955, uint32_t(2)); }), TX(2), Value(1.0)})}; invoke(t82953, NM(2), SITE(51640), t82954, uint32_t(1)); }); });
}
}
}
}
Value near14_45062 = ({ const Value t82956 = l_45059; ({ const Value t82957[] = {Value(function(w5453, "", 1, {Value(want_45057)}, 2))}; invoke(t82956, NM(70), SITE(51641), t82957, uint32_t(1)); }); });
while (truthy(({ const bool t82958 = less(lengthOf(out10_45060, SITE(51642)), Value(n3_45053), 0); !t82958 ? Value(t82958) : lengthOf(near14_45062, SITE(51643)); }))) {
(void)({ const Value t82959 = out10_45060; ({ const Value t82960[] = {element(({ const Value t82961 = near14_45062; ({ const Value t82962[] = {Value(({ double t82964 = (num(lengthOf(near14_45062, SITE(51644))) - 1.0); Jmin(t82964, double(i32(({ Value t82963 = call(r4_45055, undefined, nullptr, uint32_t(0)); (num(t82963) * num(lengthOf(near14_45062, SITE(51645)))); })) | i32(0.0))); })), Value(1.0)}; invoke(t82961, NM(526), SITE(51646), t82962, uint32_t(2)); }); }), 0.0)}; invoke(t82959, NM(2), SITE(51647), t82960, uint32_t(1)); }); });
}
if (less(lengthOf(out10_45060, SITE(51648)), Value(n3_45053), 0)) {
{
for (Walk t82965(l_45059); t82965.next();) { Value q2_45066 = t82965.now();
if ((!truthy(({ const Value t82966 = out10_45060; ({ const Value t82967[] = {q2_45066}; invoke(t82966, NM(443), SITE(51649), t82967, uint32_t(1)); }); })) && (std::fabs(((num(get(q2_45066, NM(174), SITE(51650))) / want_45057) - 1.0)) < 0.2))) {
{
Value w_45067 = f5455(q2_45066, track3_45051, want_45057);
if (({ double t82968 = std::fabs(num(get(w_45067, NM(442), SITE(51651)))); (t82968 <= G.NEAR7_5277); })) {
(void)({ const Value t82969 = far8_45061; ({ const Value t82970[] = {w_45067}; invoke(t82969, NM(2), SITE(51652), t82970, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t82971 = far8_45061; ({ const Value t82972[] = {Value(function(w5454, "", 2, {}, 2))}; invoke(t82971, NM(78), SITE(51653), t82972, uint32_t(1)); }); });
while (truthy(({ const bool t82973 = less(lengthOf(out10_45060, SITE(51654)), Value(n3_45053), 0); !t82973 ? Value(t82973) : lengthOf(far8_45061, SITE(51655)); }))) {
(void)({ const Value t82974 = out10_45060; ({ const Value t82975[] = {({ const Value t82976 = far8_45061; invoke(t82976, NM(224), SITE(51656), nullptr, uint32_t(0)); })}; invoke(t82974, NM(2), SITE(51657), t82975, uint32_t(1)); }); });
}
}
}
while (less(lengthOf(out10_45060, SITE(51658)), Value(n3_45053), 0)) {
{
Value q2_45070 = made(SHAPE(806), {get(me_45050, NM(495), SITE(51659)), get(f5449(get(me_45050, NM(495), SITE(51660))), NM(2011), SITE(51661)), T6_45056, TX(2876), ({ const Value t82977 = get(me_45050, NM(449), SITE(51662)); truthy(t82977) ? t82977 : Value(1.0); })});
(void)({ const Value t82979 = ({ const Value t82978[] = {get(q2_45070, NM(495), SITE(51663)), track3_45051, get(q2_45070, NM(2011), SITE(51664)), get(q2_45070, NM(449), SITE(51665))}; call(G.taken_5285, undefined, t82978, uint32_t(4)); }); set(q2_45070, NM(174), t82979, SITE(51666)); t82979; });
(void)({ const Value t82980 = out10_45060; ({ const Value t82981[] = {q2_45070}; invoke(t82980, NM(2), SITE(51667), t82981, uint32_t(1)); }); });
}
}
{ double k_45071 = 0.0;
for (; ({ double t82983 = k_45071; less(Value(t82983), lengthOf(out10_45060, SITE(51668)), 0); }); (k_45071 = (k_45071 + 1.0))) {
{
Value q2_45072 = element(out10_45060, k_45071); double to2_45073 = (want_45057 * (1.0 + (0.012 * (num(call(r4_45055, undefined, nullptr, uint32_t(0))) - 0.5))));
if (((std::fabs(((num(get(q2_45072, NM(174), SITE(51669))) / to2_45073) - 1.0)) > 0.003) && ({ Value t82984 = get(q2_45072, NM(495), SITE(51670)); !equal(t82984, get(me_45050, NM(495), SITE(51671))); }))) {
{
Value w_45074 = f5455(made(SHAPE(807), {get(q2_45072, NM(495), SITE(51672)), get(f5449(get(q2_45072, NM(495), SITE(51673))), NM(2011), SITE(51674))}), track3_45051, to2_45073);
if (({ double t82985 = std::fabs(num(get(w_45074, NM(442), SITE(51675)))); (t82985 < std::fabs(((num(get(q2_45072, NM(174), SITE(51676))) / to2_45073) - 1.0))); })) {
(void)({ const Value t82986 = w_45074; put(out10_45060, Value(k_45071), t82986); t82986; });
}
}
}
}
} }
Value who3_45063 = ({ const Value t82987 = G.DRIVERS_5275; invoke(t82987, NM(74), SITE(51677), nullptr, uint32_t(0)); });
for (Walk t82988(out10_45060); t82988.next();) { Value q2_45075 = t82988.now();
{
(void)({ const Value t82992 = element(({ const Value t82989 = who3_45063; ({ const Value t82990[] = {Value(double(i32(({ Value t82991 = call(r4_45055, undefined, nullptr, uint32_t(0)); (num(t82991) * num(lengthOf(who3_45063, SITE(51678)))); })) | i32(0.0))), Value(1.0)}; invoke(t82989, NM(526), SITE(51679), t82990, uint32_t(2)); }); }), 0.0); set(q2_45075, NM(425), t82992, SITE(51680)); t82992; });
(void)({ const Value t82993 = get(f5449(get(q2_45075, NM(495), SITE(51681))), NM(91), SITE(51682)); set(q2_45075, NM(91), t82993, SITE(51683)); t82993; });
}
}
return out10_45060;
}
// P15 165382
Value f5522(Value l_45463) { 
return ({ const Value t83702 = ({ const Value t83700 = l_45463; ({ const Value t83701[] = {Value(function(w5523, "", 1, {}, 2))}; invoke(t83700, NM(16), SITE(52313), t83701, uint32_t(1)); }); }); ({ const Value t83703[] = {TX(67)}; invoke(t83702, NM(17), SITE(52314), t83703, uint32_t(1)); }); });
}
// function 171311
Value w5560(const Call& c) { (void)c;     Value f3_45720 = c[0]; 
return made(SHAPE(838), {f3_45720, Value(false)});
}
// door5 171635
Value f5574(Value s2_45769, Value c2_45770, Box* cap5_45631, Box* stamp3_45613, Box* die2_45619) { Globals& G = *now_; 
if (truthy(({ const Value t84282 = get(c2_45770, NM(2181), SITE(52901)); truthy(t84282) ? t84282 : Value((less(get(c2_45770, NM(495), SITE(52902)), Value((-10.0)), 1) && !truthy(({ const Value t84280 = ({ Arr* t84275 = array(2); spread(t84275, ({ const Value t84276 = global(NM(50), SITE(52903)); ({ const Value t84277[] = {G.KITS_130}; invoke(t84276, NM(1415), SITE(52904), t84277, uint32_t(1)); }); })); spread(t84275, ({ const Value t84278 = global(NM(50), SITE(52905)); ({ const Value t84279[] = {G.DOOMED_131}; invoke(t84278, NM(1415), SITE(52906), t84279, uint32_t(1)); }); })); Value{t84275}; }); ({ const Value t84281[] = {Value(function(w5575, "", 1, {c2_45770}, 2))}; invoke(t84280, NM(73), SITE(52907), t84281, uint32_t(1)); }); })))); }))) {
return Value(array());
}
Value k_45771 = ({ const Value t84283[] = {get(c2_45770, NM(495), SITE(52908))}; call(G.kitOf_132, undefined, t84283, uint32_t(1)); }); Value off3_45772 = (!truthy(f5600(s2_45769, c2_45770, stamp3_45613)) ? TX(3085) : TX(2));
if (truthy(k_45771)) {
return listed({made(SHAPE(847), {TX(2), listed({made(SHAPE(848), {TX(3086), listed({TX(1563), Value(toStr(get(c2_45770, NM(80), SITE(52909))))}), glue({({ const Value t84284[] = {get(element(G.KITS_130, k_45771), NM(1309), SITE(52910))}; call(cap5_45631->v, undefined, t84284, uint32_t(1)); }), TX(3087)}), off3_45772})})})});
}
Value l_45773 = ({ const Value t84287 = ({ const Value t84285 = global(NM(50), SITE(52911)); ({ const Value t84286[] = {G.KITS_130}; invoke(t84285, NM(112), SITE(52912), t84286, uint32_t(1)); }); }); ({ const Value t84288[] = {Value(function(w5576, "", 1, {c2_45770, s2_45769}, 2))}; invoke(t84287, NM(70), SITE(52913), t84288, uint32_t(1)); }); }); Value d_45774 = f5611(s2_45769, c2_45770, die2_45619); Value more8_45775 = ({ const Value t84291 = ({ const Value t84289 = global(NM(50), SITE(52914)); ({ const Value t84290[] = {G.KITS_130}; invoke(t84289, NM(112), SITE(52915), t84290, uint32_t(1)); }); }); ({ const Value t84292[] = {Value(function(w5577, "", 1, {c2_45770, s2_45769}, 2))}; invoke(t84291, NM(73), SITE(52916), t84292, uint32_t(1)); }); });
if (((!truthy(lengthOf(l_45773, SITE(52917))) && !truthy(d_45774)) && !truthy(more8_45775))) {
return Value(array());
}
return listed({made(SHAPE(847), {TX(2), listed({made(SHAPE(848), {TX(3086), listed({TX(1563), Value(toStr(get(c2_45770, NM(80), SITE(52918))))}), ({ const Value t84298 = ({ const Value t84296 = ({ Arr* t84293 = array(2); spread(t84293, ({ const Value t84294 = l_45773; ({ const Value t84295[] = {Value(function(w5578, "", 1, {}, 2))}; invoke(t84294, NM(16), SITE(52919), t84295, uint32_t(1)); }); })); spread(t84293, (truthy(d_45774) ? listed({get(element(G.DOOMED_131, d_45774), NM(91), SITE(52920))}) : Value(array()))); Value{t84293}; }); ({ const Value t84297[] = {TX(3038)}; invoke(t84296, NM(17), SITE(52921), t84297, uint32_t(1)); }); }); truthy(t84298) ? t84298 : TX(3088); }), off3_45772})})})});
}
Value w5574(const Call& c) { (void)c; Box* cap5_45631 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_45613 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* die2_45619 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f5574(c[0], c[1], cap5_45631, stamp3_45613, die2_45619)); }
// function 171476
Value w5643(const Call& c) { (void)c;   const Value eid_45958 = c.fn->held_()[0];  Value x_45961 = c[0]; 
return Value(({ Value t84845 = get(x_45961, NM(80), SITE(53447)); equal(t84845, Value(num(eid_45958))); }));
}
// function 171696
Value w5666(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_45620 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap5_45631 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_45622 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_45634 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e2_46004 = c[0]; 
return ({ const Value t84949[] = {glue({TX(3227), get(({ Value t84950 = G.KITS_130; element(t84950, get(e2_46004, NM(152), SITE(53545))); }), NM(466), SITE(53546))}), listed({TX(3228), get(e2_46004, NM(80), SITE(53547))}), made(SHAPE(876), {f5615(e2_46004, round53_45634), glue({(truthy(get(e2_46004, NM(687), SITE(53549))) ? TX(3229) : ({ const Value t84951[] = {({ const Value t84952[] = {get(e2_46004, NM(2149), SITE(53548))}; call(cond2_45622->v, undefined, t84952, uint32_t(1)); })}; call(cap5_45631->v, undefined, t84951, uint32_t(1)); })), TX(3230)})})}; call(ch2_45620->v, undefined, t84949, uint32_t(3)); });
}
// joining 172666
Value f5674(Value w_46044, Box* SPARE2_46026, Box* TELL_46025, Box* FIXED_46027) { Globals& G = *now_; 
{ double k_46045 = 0.0;
for (; ({ double t84990 = k_46045; less(Value(t84990), lengthOf(SPARE2_46026->v, SITE(53596)), 2); }); (k_46045 = (k_46045 + 1.0))) {
{
Value gone2_46046 = ({ const Value t84993 = ({ const Value t84991 = SPARE2_46026->v; ({ const Value t84992[] = {Value(0.0), Value(k_46045)}; invoke(t84991, NM(74), SITE(53597), t84992, uint32_t(2)); }); }); ({ const Value t84994[] = {Value(function(w5675, "", 1, {}, 2))}; invoke(t84993, NM(206), SITE(53598), t84994, uint32_t(1)); }); }); Value plan9_46047 = Value(object());
Value at19_46048 = w_46044; double room9_46049 = 2.0; bool ok2_46050 = true;
for (Walk t84995(G.ORDER2_5691); t84995.next();) { Value id_46052 = t84995.now();
{
Value c2_46053 = element(G.SCENES_5690, id_46052);
if (truthy(({ const bool t84998 = less(get(c2_46053, NM(126), SITE(53599)), Value(17.0), 1); t84998 ? Value(t84998) : ({ const Value t84996 = gone2_46046; ({ const Value t84997[] = {id_46052}; invoke(t84996, NM(443), SITE(53600), t84997, uint32_t(1)); }); }); }))) {
continue;
}
if (equal(id_46052, TX(769))) {
{
(void)({ const Value t84999 = get(plan9_46047, NM(1714), SITE(53601)); set(plan9_46047, NM(2220), t84999, SITE(53602)); t84999; });
continue;
}
}
if (truthy(({ const Value t85002 = ({ const Value t85000 = TELL_46025->v; ({ const Value t85001[] = {id_46052}; invoke(t85000, NM(443), SITE(53603), t85001, uint32_t(1)); }); }); !truthy(t85002) ? t85002 : Value(!equal(id_46052, element(TELL_46025->v, 0.0))); }))) {
{
(void)({ const Value t85003 = element(plan9_46047, element(TELL_46025->v, 0.0)); put(plan9_46047, id_46052, t85003); t85003; });
continue;
}
}
if (!truthy(room9_46049)) {
{
(at19_46048 = Value((num(at19_46048) + 1.0)));
(void)(room9_46049 = 2.0);
}
}
if (({ Value t85004 = get(c2_46053, NM(126), SITE(53604)); less(t85004, at19_46048, 1); })) {
{
(void)(at19_46048 = get(c2_46053, NM(126), SITE(53605)));
(void)(room9_46049 = 2.0);
}
}
(room9_46049 = (room9_46049 - 1.0));
(void)({ const Value t85005 = at19_46048; put(plan9_46047, id_46052, t85005); t85005; });
if (truthy(({ const bool t85008 = less(at19_46048, Value(17.0), 1); t85008 ? Value(t85008) : ({ const Value t85007 = element(FIXED_46027->v, id_46052); !truthy(t85007) ? t85007 : Value(({ Value t85006 = at19_46048; !equal(t85006, element(FIXED_46027->v, id_46052)); })); }); }))) {
(void)(ok2_46050 = false);
}
}
}
if ((ok2_46050 && !({ Value t85009 = get(plan9_46047, NM(2221), SITE(53606)); less(t85009, Value((num(get(plan9_46047, NM(2222), SITE(53607))) - 3.0)), 1); }))) {
return made(SHAPE(879), {plan9_46047, gone2_46046});
}
}
} }
return null;
}
// week2 172769
Value f5680(Value s2_46075, Box* begin4_46029, Box* ctx_46021, Value D11_46019, Box* CATCH_46024, Box* SPARE2_46026, Box* TELL_46025, Box* FIXED_46027, Box* n3_46020) { 
(void)f5676(s2_46075, CATCH_46024, D11_46019, SPARE2_46026, TELL_46025, FIXED_46027);
Value x_46076 = f5693(s2_46075, n3_46020, D11_46019);
if (truthy(({ const Value t85071 = ({ const bool t85070 = (less(get(x_46076, NM(126), SITE(53670)), Value(8.0), 3) && less(get(x_46076, NM(126), SITE(53671)), Value(18.0), 0)); !t85070 ? Value(t85070) : get(get(x_46076, NM(116), SITE(53672)), NM(100), SITE(53673)); }); !truthy(t85071) ? t85071 : Value(!truthy(get(get(x_46076, NM(116), SITE(53674)), NM(1093), SITE(53675)))); }))) {
{
(void)({ const double t85072 = 1.0; set(get(x_46076, NM(116), SITE(53676)), NM(1093), Value(t85072), SITE(53677)); t85072; });
(void)({ const Value t85073 = D11_46019; ({ const Value t85074[] = {s2_46075, TX(3257)}; invoke(t85073, NM(742), SITE(53678), t85074, uint32_t(2)); }); });
}
}
return undefined;
}
Value w5680(const Call& c) { (void)c; Box* begin4_46029 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_46021 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46019 = c.fn->held_()[2]; Box* CATCH_46024 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* SPARE2_46026 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* TELL_46025 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* FIXED_46027 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* n3_46020 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f5680(c[0], begin4_46029, ctx_46021, D11_46019, CATCH_46024, SPARE2_46026, TELL_46025, FIXED_46027, n3_46020)); }
// function 172907
Value w5723(const Call& c) { Globals& G = *now_; (void)c;   const Value round53_46171 = c.fn->held_()[0]; const Value q2_46216 = c.fn->held_()[1];  Value v_46220 = c[0]; 
return ({ const Value t85288[] = {Value((num(v_46220) * num(({ Value t85290 = G.LONGER2_5710; element(t85290, get(({ const Value t85289[] = {get(q2_46216, NM(80), SITE(53910))}; call(G.courseIn_5720, undefined, t85289, uint32_t(1)); }), NM(111), SITE(53911))); }))))}; call(round53_46171, undefined, t85288, uint32_t(1)); });
}
// week 172932
Value w5730(const Call& c) { Globals& G = *now_; (void)c;   const Value stamp3_46164 = c.fn->held_()[0]; const Value may_46187 = c.fn->held_()[1]; const Value D11_46161 = c.fn->held_()[2]; const Value ready7_46174 = c.fn->held_()[3];  Value s2_46237 = c[0]; 
Value now4_46238 = ({ const Value t85341[] = {s2_46237}; call(stamp3_46164, undefined, t85341, uint32_t(1)); }); Value W9_46239 = get(s2_46237, NM(2089), SITE(53950));
if (truthy(W9_46239)) {
(void)({ const Value t85342 = null; set(W9_46239, NM(219), t85342, SITE(53951)); t85342; });
}
if ((!truthy(({ const Value t85343 = get(s2_46237, NM(1512), SITE(53952)); ({ const Value t85344[] = {Value(function(w5731, "", 1, {may_46187, s2_46237, D11_46161, stamp3_46164, ready7_46174}, 2))}; invoke(t85343, NM(73), SITE(53953), t85344, uint32_t(1)); }); })) || (!truthy(W9_46239) && (less(now4_46238, Value(G.FIRST4_5711), 0) || less(get(get(s2_46237, NM(2103), SITE(53954)), NM(293), SITE(53955)), Value(3.0), 0))))) {
return undefined;
}
double gap3_46240 = (truthy(W9_46239) ? (num(now4_46238) - num(get(W9_46239, NM(1290), SITE(53956)))) : 9.0);
if (!((gap3_46240 > 2.0) || less(f5712(s2_46237, 1.0, stamp3_46164), Value(((gap3_46240 > 1.0) ? 0.7 : 0.25)), 0))) {
return undefined;
}
Value all6_46241 = ({ const Value t85346 = ({ const Value t85345 = D11_46161; invoke(t85345, NM(1115), SITE(53957), nullptr, uint32_t(0)); }); ({ const Value t85347[] = {Value(function(w5732, "", 1, {}, 2))}; invoke(t85346, NM(70), SITE(53958), t85347, uint32_t(1)); }); }); Value home2_46242 = (truthy(({ const Value t85349 = all6_46241; ({ const Value t85350[] = {({ const Value t85351 = D11_46161; invoke(t85351, NM(501), SITE(53960), nullptr, uint32_t(0)); })}; invoke(t85349, NM(443), SITE(53961), t85350, uint32_t(1)); }); })) ? ({ const Value t85348 = D11_46161; invoke(t85348, NM(501), SITE(53959), nullptr, uint32_t(0)); }) : element(all6_46241, 0.0));
if (!truthy(home2_46242)) {
return undefined;
}
Value w_46243 = ({ const Value t85353 = s2_46237; Value t85352 = get(t85353, NM(2089), SITE(53962)); if (!truthy(t85352)) { t85352 = made(SHAPE(890), {Value(0.0), Value(0.0), Value(0.0), TX(2), null, Value(array()), Value(object()), Value(object()), Value(object())}); set(t85353, NM(2089), t85352, SITE(53963)); } t85352; });
Value rest5_46244 = ({ const Value t85354 = all6_46241; ({ const Value t85355[] = {Value(function(w5734, "", 1, {home2_46242}, 2))}; invoke(t85354, NM(70), SITE(53964), t85355, uint32_t(1)); }); }); Value land2_46245 = (((!truthy(get(w_46243, NM(81), SITE(53965))) || !truthy(lengthOf(rest5_46244, SITE(53966)))) || less(f5712(s2_46237, 2.0, stamp3_46164), Value(0.5), 0)) ? home2_46242 : f5713(s2_46237, 3.0, rest5_46244, stamp3_46164)); Value x_46246 = f5712(s2_46237, 4.0, stamp3_46164); Value l_46247 = ({ const Value t85356 = G.COURSES_5301; ({ const Value t85357[] = {Value(function(w5735, "", 1, {land2_46245}, 2))}; invoke(t85356, NM(70), SITE(53967), t85357, uint32_t(1)); }); });
double k_46248 = ((less(get(w_46243, NM(126), SITE(53968)), Value(3.0), 0) || less(x_46246, Value(0.45), 0)) ? 0.0 : (less(x_46246, Value(0.8), 0) ? 1.0 : 2.0));
if (({ Value t85358 = get(element(l_46247, k_46248), NM(80), SITE(53969)); equal(t85358, get(w_46243, NM(81), SITE(53970))); })) {
(void)(k_46248 = ({ double t85359 = (k_46248 + 1.0); Jmod(t85359, (less(get(w_46243, NM(126), SITE(53971)), Value(3.0), 0) ? 2.0 : 3.0)); }));
}
(void)({ const Value t85360 = made(SHAPE(891), {now4_46238, get(element(l_46247, k_46248), NM(80), SITE(53972)), land2_46245, Value(((less(get(w_46243, NM(126), SITE(53973)), Value(1.0), 1) && less(f5712(s2_46237, 5.0, stamp3_46164), Value(0.2), 0)) ? 1.0 : 0.0)), Value(((less(get(w_46243, NM(126), SITE(53974)), Value(0.0), 1) && less(f5712(s2_46237, 6.0, stamp3_46164), Value(0.5), 0)) ? 1.0 : 0.0))}); set(w_46243, NM(219), t85360, SITE(53975)); t85360; });
(void)({ const Value t85361 = now4_46238; set(w_46243, NM(1290), t85361, SITE(53976)); t85361; });
(void)({ const Value t85362 = get(element(l_46247, k_46248), NM(80), SITE(53977)); set(w_46243, NM(81), t85362, SITE(53978)); t85362; });
return undefined;
}
// function 173013
Value w5742(const Call& c) { (void)c;   const Value c2_46273 = c.fn->held_()[0];  Value f3_46303 = c[0]; 
return Value(less(element(c2_46273, f3_46303), Value(0.0), 2));
}
// whoSells 173889
Value f5825(Value s2_46591, Value i_46592, Value mood_46593) { Globals& G = *now_; 
Value all6_46594 = ({ const Value t86522 = ({ const Value t86520 = element(G.SELLER_5895, mood_46593); ({ const Value t86521[] = {Value(function(w5826, "", 1, {i_46592}, 2))}; invoke(t86520, NM(70), SITE(54987), t86521, uint32_t(1)); }); }); ({ const Value t86523[] = {Value(function(w5827, "", 1, {}, 2))}; invoke(t86522, NM(16), SITE(54988), t86523, uint32_t(1)); }); }); Value had_46595 = ({ const Value t86525 = get(s2_46591, NM(2157), SITE(54991)); Value t86524 = get(t86525, NM(2332), SITE(54989)); if (!truthy(t86524)) { t86524 = Value(array()); set(t86525, NM(2332), t86524, SITE(54990)); } t86524; }); Value here3_46596 = ({ const Value t86526 = get(s2_46591, NM(1314), SITE(54992)); ({ const Value t86527[] = {Value(function(w5828, "", 1, {}, 2))}; invoke(t86526, NM(16), SITE(54993), t86527, uint32_t(1)); }); }); Value fresh5_46597 = ({ const Value t86528 = all6_46594; ({ const Value t86529[] = {Value(function(w5829, "", 1, {here3_46596, had_46595}, 2))}; invoke(t86528, NM(70), SITE(54994), t86529, uint32_t(1)); }); }); Value some2_46598 = (truthy(lengthOf(fresh5_46597, SITE(54996))) ? fresh5_46597 : ({ const Value t86530 = all6_46594; ({ const Value t86531[] = {Value(function(w5830, "", 1, {here3_46596, had_46595}, 2))}; invoke(t86530, NM(70), SITE(54995), t86531, uint32_t(1)); }); })); Value from4_46599 = ({ const Value t86532[] = {s2_46591, (truthy(lengthOf(some2_46598, SITE(54997))) ? some2_46598 : all6_46594)}; call(G.pick4_5733, undefined, t86532, uint32_t(2)); });
(void)({ const Value t86533 = had_46595; ({ const Value t86534[] = {from4_46599}; invoke(t86533, NM(2), SITE(54998), t86534, uint32_t(1)); }); });
if (less(lengthOf(had_46595, SITE(54999)), Value(12.0), 1)) {
(void)({ const Value t86535 = had_46595; invoke(t86535, NM(224), SITE(55000), nullptr, uint32_t(0)); });
}
return from4_46599;
}
// function 173922
Value w5834(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46607 = c.fn->held_()[0];  Value k_46615 = c[0]; 
return Value(({ Value t86636 = get(element(G.CARS6_5739, k_46615), NM(2177), SITE(55089)); less(t86636, Value((num(t_46607) - 1.0)), 3); }));
}
// function 176081
Value w5979(const Call& c) { (void)c;     Value x_47135 = c[0]; Value y_47136 = c[1]; 
return Value(({ Value t88866 = ({ const Value t88862 = regex(TX(3970), ""); ({ const Value t88863[] = {x_47135}; invoke(t88862, NM(72), SITE(57336), t88863, uint32_t(1)); }); }); (num(t88866) - num(({ const Value t88864 = regex(TX(3970), ""); ({ const Value t88865[] = {y_47136}; invoke(t88864, NM(72), SITE(57337), t88865, uint32_t(1)); }); }))); }));
}
// at19 177188
Value f6039(Value id_47388, Value P15_47352) { 
return element(get(P15_47352, NM(81), SITE(57753)), id_47388);
}
// function 178172
Value w6139(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47694 = c[0]; 
return ({ const Value t90077[] = {p2_47694}; call(G.silencer_2441, undefined, t90077, uint32_t(1)); });
}
// plan6 178237
Value f6150(Value i_47731, Value wide4_47732, Value G23_47733) { Globals& G = *now_; if (missing(wide4_47732)) wide4_47732 = Value(0.0); 
Value A3_47734 = element(G.ART2_708, i_47731); double c2_47735 = (num(({ Value t90129 = get(A3_47734, NM(394), SITE(58194)); add(t90129, get(A3_47734, NM(166), SITE(58195))); })) / 2.0); double h4_47736 = ({ double t90130 = G.HALF6_6083; Jmax(t90130, (num(lengthOf(A3_47734, SITE(58196))) / 2.0)); }); double l_47737 = ((c2_47735 - h4_47736) - 0.22); double r4_47738 = ((c2_47735 + h4_47736) + 0.2); Value W9_47739 = Value(array());
(void)f6151(TX(4249), (l_47737 - 1.66), 0.0, TX(2604), undefined, W9_47739);
(void)f6151(TX(4250), (l_47737 - 1.6), 1.62, TX(1531), undefined, W9_47739);
(void)f6151(TX(4251), (c2_47735 - 2.16), 1.34, TX(1531), undefined, W9_47739);
(void)f6151(TX(4252), (c2_47735 - 0.88), 1.96, TX(1531), undefined, W9_47739);
(void)f6151(TX(4253), (c2_47735 - 0.22), 1.44, TX(1531), undefined, W9_47739);
(void)f6151(TX(4254), (c2_47735 - 0.16), 2.1, TX(4253), made(SHAPE(287), {listed({Value(1.06), Value(0.2)})}), W9_47739);
(void)f6151(TX(4255), (c2_47735 + 1.2), 1.5, TX(1531), undefined, W9_47739);
(void)f6151(TX(1071), (c2_47735 + 1.36), 2.3, TX(1531), made(SHAPE(287), {listed({Value(0.4), Value(0.3)})}), W9_47739);
(void)f6151(TX(4256), (r4_47738 + 0.06), 0.0, TX(2604), undefined, W9_47739);
(void)f6151(TX(4257), (r4_47738 + 0.15), 0.74, TX(4256), undefined, W9_47739);
(void)f6151(TX(4258), (r4_47738 + 0.64), 0.0, TX(2604), undefined, W9_47739);
(void)f6151(TX(4259), (r4_47738 + 1.86), 0.0, TX(2604), undefined, W9_47739);
(void)f6151(TX(4260), (r4_47738 + 0.7), 1.72, TX(1531), undefined, W9_47739);
if (less(wide4_47732, Value(0.8), 1)) {
(void)f6151(TX(4261), (l_47737 - 2.5), 0.0, TX(2604), made(SHAPE(287), {listed({Value(0.74), Value(0.8)})}), W9_47739);
}
if (less(wide4_47732, Value(1.7), 1)) {
(void)f6151(TX(4262), (r4_47738 + 2.7), 0.0, TX(2604), made(SHAPE(287), {listed({Value(0.8), Value(0.9)})}), W9_47739);
}
Value R6_47741 = ({ const Value t90131[] = {({ const Value t90132 = G23_47733; truthy(t90132) ? t90132 : made(SHAPE(1016), {Value(c2_47735), made(SHAPE(754), {Value(c2_47735), Value(0.0)}), made(SHAPE(754), {Value(c2_47735), Value(0.0)})}); })}; call(G.run8_6095, undefined, t90131, uint32_t(1)); });
return made(SHAPE(1017), {W9_47739, ({ const Value t90133 = global(NM(50), SITE(58197)); ({ const Value t90134[] = {({ const Value t90135 = W9_47739; ({ const Value t90136[] = {Value(function(w6152, "", 1, {}, 2))}; invoke(t90135, NM(16), SITE(58198), t90136, uint32_t(1)); }); })}; invoke(t90133, NM(1384), SITE(58199), t90134, uint32_t(1)); }); }), Value(l_47737), Value(r4_47738), Value(c2_47735), R6_47741, listed({Value(((c2_47735 - num(R6_47741)) - 0.13)), add(add(Value(c2_47735), R6_47741), Value(0.13))}), listed({Value((c2_47735 - 1.25)), Value((c2_47735 + 1.05))}), Value((r4_47738 + 1.22)), Value((l_47737 - 0.58)), Value((l_47737 - 0.06)), ({ const bool t90138 = !!truthy(G23_47733); !t90138 ? Value(t90138) : ({ const Value t90137[] = {G23_47733}; call(G.fits_6093, undefined, t90137, uint32_t(1)); }); }), Value((r4_47738 + 0.27)), Value(Jmin((c2_47735 - 0.5), 9.0))});
}
Value w6150(const Call& c) { (void)c;  return Value(f6150(c[0], c[1], c[2])); }
// function 178452
Value w6156(const Call& c) { (void)c;     Value p2_47779 = c[0]; 
(void)({ const Value t90267 = p2_47779; ({ const Value t90268[] = {TX(4280), TX(4281)}; invoke(t90267, NM(550), SITE(58268), t90268, uint32_t(2)); }); });
{ double n3_47780 = 0.0;
for (; (n3_47780 < 11.0); (n3_47780 = (n3_47780 + 1.0))) {
(void)({ const Value t90270 = p2_47779; ({ const Value t90271[] = {listed({listed({Value((0.15 + (n3_47780 * 0.3))), Value(0.03)}), listed({Value((0.15 + (n3_47780 * 0.3))), Value(0.33)})}), TX(4282), Value(0.01)}; invoke(t90270, NM(117), SITE(58269), t90271, uint32_t(3)); }); });
} }
(void)({ const Value t90272 = p2_47779; ({ const Value t90273[] = {Value(2.7), Value(0.18), Value(0.1), TX(4283), Value(0.0)}; invoke(t90272, NM(171), SITE(58270), t90273, uint32_t(5)); }); });
(void)({ const Value t90274 = p2_47779; ({ const Value t90275[] = {Value(2.7), Value(0.18), Value(0.06), TX(2643), Value(0.0)}; invoke(t90274, NM(171), SITE(58271), t90275, uint32_t(5)); }); });
(void)({ const Value t90276 = p2_47779; ({ const Value t90277[] = {Value(2.7), Value(0.18), Value(0.025), TX(4284), Value(0.0)}; invoke(t90276, NM(171), SITE(58272), t90277, uint32_t(5)); }); });
return undefined;
}
// function 178510
Value w6161(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47800 = c[0]; 
for (Walk t90304(listed({listed({Value((-0.09)), Value(0.0), Value(0.055), Value(12.0)}), listed({Value(0.02), Value(0.02), Value(0.042), Value(9.0)}), listed({Value(0.095), Value((-0.015)), Value(0.028), Value(7.0)})})); t90304.next();) { const Value t90305 = listOf(t90304.now()); Value a2_47801 = element(t90305, 0.0); Value b_47802 = element(t90305, 1.0); Value r4_47803 = element(t90305, 2.0); Value n3_47804 = element(t90305, 3.0);
{
{ double q3_47805 = 0.0;
for (; less(Value(q3_47805), n3_47804, 0); (q3_47805 = (q3_47805 + 1.0))) {
(void)({ const Value t90307 = p2_47800; ({ const Value t90308[] = {a2_47801, b_47802, Value(function(w6162, "", 1, {r4_47803}, 2)), Value((({ double t90309 = q3_47805; (t90309 * num(G.TAU73_6071)); }) / num(n3_47804)))}; invoke(t90307, NM(664), SITE(58286), t90308, uint32_t(4)); }); });
} }
(void)({ const Value t90310 = p2_47800; ({ const Value t90311[] = {a2_47801, b_47802, r4_47803, TX(4293), TX(4183), Value(0.006)}; invoke(t90310, NM(171), SITE(58287), t90311, uint32_t(6)); }); });
(void)({ const Value t90312 = p2_47800; ({ const Value t90313[] = {a2_47801, b_47802, Value((num(r4_47803) * 0.3)), TX(4294), Value(0.0)}; invoke(t90312, NM(171), SITE(58288), t90313, uint32_t(5)); }); });
}
}
return undefined;
}
// function 178742
Value w6190(const Call& c) { (void)c;   const Value d_47865 = c.fn->held_()[0];  Value q2_47873 = c[0]; 
return Value((num(q2_47873) * (0.2 + (0.8 * num(d_47865)))));
}
// function 178747
Value w6193(const Call& c) { (void)c;   const Value z_47870 = c.fn->held_()[0]; const Value t_47864 = c.fn->held_()[1]; const Value d_47865 = c.fn->held_()[2];  Value p3_47876 = c[0]; 
(void)({ const Value t90575 = p3_47876; ({ const Value t90576[] = {TX(4370), Value(0.0), f6188(listed({Value(84.0), Value(64.0), Value(48.0)}), d_47865), Value(0.03)}; invoke(t90575, NM(550), SITE(58405), t90576, uint32_t(4)); }); });
if (!equal(z_47870, TX(4371))) {
for (Walk t90577(listed({listed({Value((-0.12)), Value(0.5), Value(0.13)}), listed({Value(0.02), Value(0.58), Value(0.15)}), listed({Value(0.14), Value(0.46), Value(0.12)}), listed({Value(0.0), Value(0.44), Value(0.13)})})); t90577.next();) { const Value t90578 = listOf(t90577.now()); Value a2_47877 = element(t90578, 0.0); Value b_47878 = element(t90578, 1.0); Value r4_47879 = element(t90578, 2.0);
(void)({ const Value t90579 = p3_47876; ({ const Value t90580[] = {add(a2_47877, Value((0.005 * std::sin(num(add(t_47864, Value((num(b_47878) * 9.0)))))))), b_47878, r4_47879, f6188((equal(z_47870, TX(4372)) ? listed({Value(226.0), Value(196.0), Value(200.0)}) : (equal(z_47870, TX(4369)) ? listed({Value(180.0), Value(120.0), Value(58.0)}) : listed({Value(84.0), Value(124.0), Value(66.0)}))), d_47865), Value(0.0)}; invoke(t90579, NM(171), SITE(58406), t90580, uint32_t(5)); }); });
}
}
if ((equal(z_47870, TX(4369)) || equal(z_47870, TX(4373)))) {
{ double n3_47880 = 0.0;
for (; (n3_47880 < 6.0); (n3_47880 = (n3_47880 + 1.0))) {
(void)({ const Value t90582 = p3_47876; ({ const Value t90583[] = {Value(((-0.16) + (n3_47880 * 0.06))), Value((0.44 + (Jmod((n3_47880 * 5.0), 4.0) * 0.045))), Value(0.014), f6188(listed({Value(190.0), Value(52.0), Value(38.0)}), d_47865), Value(0.0)}; invoke(t90582, NM(171), SITE(58407), t90583, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 179381
Value w6233(const Call& c) { (void)c;   const Value R6_48037 = c.fn->held_()[0];  Value q2_48065 = c[0]; 
return Value((num(q2_48065) * (0.86 + (0.28 * num(call(R6_48037, undefined, nullptr, uint32_t(0)))))));
}
// function 180292
Value w6313(const Call& c) { (void)c;     Value p3_48280 = c[0]; 
(void)({ const Value t91850 = p3_48280; ({ const Value t91851[] = {Value((-0.018)), Value(0.16), Value(0.036), Value(0.13), TX(4381), Value(1.0), Value(0.012)}; invoke(t91850, NM(61), SITE(59081), t91851, uint32_t(7)); }); });
(void)({ const Value t91852 = p3_48280; ({ const Value t91853[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.0), Value(0.0)})}), TX(1900), Value(0.012)}; invoke(t91852, NM(117), SITE(59082), t91853, uint32_t(3)); }); });
return undefined;
}
// function 181658
Value w6443(const Call& c) { (void)c;   const Value h4_48654 = c.fn->held_()[0];  Value p_48657 = c[0]; 
if (equal(get(h4_48654, NM(361), SITE(59583)), TX(1375))) {
(void)({ const Value t92717 = p_48657; ({ const Value t92718[] = {Value((num(get(h4_48654, NM(7), SITE(59584))) - 0.34)), Value(1.0), Value(function(w6444, "", 1, {}, 2))}; invoke(t92717, NM(664), SITE(59585), t92718, uint32_t(3)); }); });
}
return undefined;
}
// at 181923
Value w6528(const Call& c) { Globals& G = *now_; (void)c;   const double b_48899 = num(c.fn->held_()[0]); const double a2_48898 = num(c.fn->held_()[1]); const Value from4_48909 = c.fn->held_()[2]; const double go4_48904 = num(c.fn->held_()[3]); const double top3_48905 = num(c.fn->held_()[4]); const Value G23_48897 = c.fn->held_()[5]; const Value x02_48902 = c.fn->held_()[6]; const Value x12_48903 = c.fn->held_()[7]; const Value tall2_48908 = c.fn->held_()[8]; const double m3_48907 = num(c.fn->held_()[9]); const double c2_48900 = num(c.fn->held_()[10]); const double d_48901 = num(c.fn->held_()[11]); const double back6_48910 = num(c.fn->held_()[12]); const double low9_48906 = num(c.fn->held_()[13]);  Value t_48911 = c[0]; 
if (less(t_48911, Value(b_48899), 0)) {
{
Value u2_48914 = ({ const Value t93216[] = {Value(((num(t_48911) - a2_48898) / (b_48899 - a2_48898)))}; call(G.clamp51_6257, undefined, t93216, uint32_t(1)); }); Value x2_48915 = add(from4_48909, Value((go4_48904 * num(u2_48914))));
return made(SHAPE(1098), {x2_48915, Value(top3_48905), Value(1.0), (less(t_48911, Value(a2_48898), 0) ? (less(get(G23_48897, NM(227), SITE(59934)), Value(2.1), 1) ? listed({listed({Value((num(x02_48902) - 0.3)), add(x12_48903, Value(0.3)), tall2_48908, add(get(G23_48897, NM(227), SITE(59933)), Value(0.3))})}) : Value(array())) : ({ Arr* t93217 = array(2); spread(t93217, (less(get(G23_48897, NM(227), SITE(59936)), Value(2.1), 1) ? listed({listed({Value((num(x02_48902) - 0.3)), add(x12_48903, Value(0.3)), tall2_48908, add(get(G23_48897, NM(227), SITE(59935)), Value(0.3))})}) : Value(array()))); t93217->push(listed({Value((num(x02_48902) - 0.3)), x2_48915, Value((m3_48907 - 0.08)), tall2_48908})); Value{t93217}; }))});
}
}
Value u_48912 = ({ const Value t93218[] = {Value(((num(t_48911) - c2_48900) / (d_48901 - c2_48900)))}; call(G.clamp51_6257, undefined, t93218, uint32_t(1)); }); double x_48913 = (back6_48910 + (go4_48904 * num(u_48912)));
return made(SHAPE(1098), {Value(x_48913), Value(low9_48906), Value(0.0), (less(t_48911, Value(d_48901), 0) ? listed({listed({Value((num(x02_48902) - 0.3)), add(x12_48903, Value(0.3)), Value((m3_48907 - 0.08)), add(get(G23_48897, NM(227), SITE(59937)), Value(0.3))}), listed({Value((num(x02_48902) - 0.3)), Value(x_48913), Value((-0.2)), Value((m3_48907 + 0.06))})}) : null)});
}
// filmOf3 185262
Value f6757(Value a2_49878, Value s2_49879, Value n3_49880, Value coat3_49881, Value classes_49882, Value show4_49883, Value homeOf2_49884) { Globals& G = *now_; 
Value w_49885 = made(SHAPE(1188), {get(n3_49880, NM(2135), SITE(61017)), ({ double t94857 = ((num(get(n3_49880, NM(678), SITE(61018))) - 1.0) * 20.0); add(Value(t94857), get(n3_49880, NM(2135), SITE(61019))); })});
if ((equal(({ Value t94859; t94859 = ({ const Value t94860 = show4_49883; if (t94860.none()) goto L94858; get(t94860, NM(2204), SITE(61020)); }); L94858: t94859; }), TX(3019)) && !equal(a2_49878, TX(3096)))) {
{
Value c2_49887 = ({ const Value t94861 = get(n3_49880, NM(1512), SITE(61021)); ({ const Value t94862[] = {Value(function(w6758, "", 1, {show4_49883}, 2))}; invoke(t94861, NM(208), SITE(61022), t94862, uint32_t(1)); }); }); Value b_49888 = ({ const Value t94863 = get(s2_49879, NM(1512), SITE(61023)); ({ const Value t94864[] = {Value(function(w6759, "", 1, {c2_49887}, 2))}; invoke(t94863, NM(208), SITE(61024), t94864, uint32_t(1)); }); });
if (truthy(({ const Value t94868 = ({ const Value t94867 = ({ const Value t94865 = c2_49887; !truthy(t94865) ? t94865 : b_49888; }); !truthy(t94867) ? t94867 : Value(({ Value t94866 = get(b_49888, NM(495), SITE(61025)); !equal(t94866, get(c2_49887, NM(495), SITE(61026))); })); }); !truthy(t94868) ? t94868 : Value(less(get(c2_49887, NM(495), SITE(61027)), Value(0.0), 0)); }))) {
return made(SHAPE(1096), {TX(3026), ({ Obj* t94869 = object(8); copyInto(t94869, w_49885); t94869->put(NM(495), get(c2_49887, NM(495), SITE(61028))); t94869->put(NM(1227), ({ const Value t94870[] = {c2_49887}; call(coat3_49881, undefined, t94870, uint32_t(1)); })); t94869->put(NM(673), get(show4_49883, NM(673), SITE(61029))); t94869->put(NM(1516), ({ const Value t94871 = get(get(show4_49883, NM(171), SITE(61030)), NM(1516), SITE(61031)); truthy(t94871) ? t94871 : null; })); t94869->put(NM(2431), get(get(show4_49883, NM(171), SITE(61032)), NM(2431), SITE(61033))); t94869->put(NM(2432), get(get(show4_49883, NM(171), SITE(61034)), NM(2432), SITE(61035))); copyInto(t94869, (equal(get(show4_49883, NM(673), SITE(61036)), TX(3335)) ? made(SHAPE(1189), {({ const Value t94872[] = {n3_49880}; call(homeOf2_49884, undefined, t94872, uint32_t(1)); })}) : Value(0.0))); Value{t94869}; })});
}
}
}
Value e_49886 = get(s2_49879, NM(2254), SITE(61037));
if (truthy(({ const Value t94877 = ({ const bool t94873 = equal(a2_49878, TX(3355)); !t94873 ? Value(t94873) : e_49886; }); !truthy(t94877) ? t94877 : ({ Value t94875; t94875 = ({ const Value t94876 = get(n3_49880, NM(2221), SITE(61038)); if (t94876.none()) goto L94874; get(t94876, NM(2265), SITE(61039)); }); L94874: t94875; }); }))) {
{
Value l_49891 = ({ const Value t94878 = get(get(n3_49880, NM(2221), SITE(61040)), NM(2103), SITE(61041)); ({ const Value t94879[] = {Value((-1.0))}; invoke(t94878, NM(81), SITE(61042), t94879, uint32_t(1)); }); }); Value car3_49892 = (equal(get(e_49886, NM(2251), SITE(61047)), TX(3614)) ? get(s2_49879, NM(2102), SITE(61043)) : ({ const Value t94882 = ({ const Value t94880 = get(s2_49879, NM(1512), SITE(61044)); ({ const Value t94881[] = {Value(function(w6760, "", 1, {e_49886}, 2))}; invoke(t94880, NM(208), SITE(61045), t94881, uint32_t(1)); }); }); truthy(t94882) ? t94882 : element(get(s2_49879, NM(1512), SITE(61046)), 0.0); })); Value q2_49893 = ({ const Value t94886 = car3_49892; !truthy(t94886) ? t94886 : ({ Obj* t94883 = object(5); copyInto(t94883, w_49885); t94883->put(NM(495), get(car3_49892, NM(495), SITE(61048))); t94883->put(NM(1227), ((looseEqual(get(car3_49892, NM(1227), SITE(61049)), null) && equal(get(e_49886, NM(2251), SITE(61050)), TX(3614))) ? Value(0.0) : ({ const Value t94884[] = {car3_49892}; call(coat3_49881, undefined, t94884, uint32_t(1)); }))); t94883->put(NM(678), get(s2_49879, NM(678), SITE(61051))); t94883->put(NM(488), ({ const Value t94885[] = {e_49886}; call(G.hourOf2_6396, undefined, t94885, uint32_t(1)); })); Value{t94883}; }); });
if (truthy(({ const bool t94889 = ((!truthy(q2_49893) || !truthy(l_49891)) || !less(get(l_49891, NM(2104), SITE(61052)), Value(0.0), 1)); t94889 ? Value(t94889) : ({ const Value t94887 = listed({TX(3553), TX(3554), TX(767)}); ({ const Value t94888[] = {get(e_49886, NM(83), SITE(61053))}; invoke(t94887, NM(443), SITE(61054), t94888, uint32_t(1)); }); }); }))) {
return null;
}
if (equal(get(e_49886, NM(83), SITE(61055)), TX(3551))) {
{
Value m3_49896 = ({ Value t94890 = get(n3_49880, NM(1219), SITE(61056)); element(t94890, glue({get(car3_49892, NM(495), SITE(61057)), TX(2883), get(e_49886, NM(1454), SITE(61058))})); });
return (truthy(m3_49896) ? made(SHAPE(1096), {TX(3306), ({ Obj* t94891 = object(5); copyInto(t94891, q2_49893); t94891->put(NM(83), TX(3551)); t94891->put(NM(2104), get(m3_49896, NM(2104), SITE(61059))); t94891->put(NM(1309), get(e_49886, NM(986), SITE(61060))); t94891->put(NM(2508), Value(equal(get(e_49886, NM(1454), SITE(61061)), Value(4.0)))); Value{t94891}; })}) : null);
}
}
Value key7_49894 = ({ const Value t94893 = ({ const Value t94892 = get(e_49886, NM(2309), SITE(61062)); truthy(t94892) ? t94892 : get(e_49886, NM(2341), SITE(61063)); }); truthy(t94893) ? t94893 : (truthy(get(e_49886, NM(1576), SITE(61065))) ? TX(2646) : get(e_49886, NM(83), SITE(61064))); });
if (truthy(({ Value t94895; t94895 = ({ const Value t94896 = get(get(n3_49880, NM(2221), SITE(61066)), NM(2209), SITE(61067)); if (t94896.none()) goto L94894; get(t94896, NM(203), SITE(61068)); }); L94894: t94895; }))) {
return null;
}
if (truthy(({ const bool t94901 = !truthy(({ const Value t94899 = ({ const Value t94897 = global(NM(50), SITE(61069)); ({ const Value t94898[] = {get(s2_49879, NM(2294), SITE(61070))}; invoke(t94897, NM(1415), SITE(61071), t94898, uint32_t(1)); }); }); ({ const Value t94900[] = {global(NM(332), SITE(61072))}; invoke(t94899, NM(73), SITE(61073), t94900, uint32_t(1)); }); })); t94901 ? Value(t94901) : get(get(s2_49879, NM(2157), SITE(61074)), NM(2386), SITE(61075)); }))) {
return made(SHAPE(1096), {TX(3306), ({ Obj* t94902 = object(4); copyInto(t94902, q2_49893); t94902->put(NM(83), TX(4896)); t94902->put(NM(1768), Value((truthy(get(get(s2_49879, NM(2157), SITE(61076)), NM(2386), SITE(61077))) ? 1.0 : 0.0))); t94902->put(NM(2104), ({ const Value t94903 = get(l_49891, NM(2104), SITE(61078)); ({ const Value t94904[] = {Value(3.0)}; invoke(t94903, NM(437), SITE(61079), t94904, uint32_t(1)); }); })); Value{t94902}; })});
}
if (truthy(({ const Value t94905 = get(e_49886, NM(2309), SITE(61080)); !truthy(t94905) ? t94905 : Value(!truthy(element(get(s2_49879, NM(2294), SITE(61081)), key7_49894))); }))) {
return made(SHAPE(1096), {TX(3306), ({ Obj* t94906 = object(4); copyInto(t94906, q2_49893); t94906->put(NM(83), TX(4836)); t94906->put(NM(2309), ({ Value t94908; t94908 = ({ const Value t94909 = element(classes_49882, get(e_49886, NM(2309), SITE(61082))); if (t94909.none()) goto L94907; get(t94909, NM(91), SITE(61083)); }); L94907: t94908; })); t94906->put(NM(2104), ({ const Value t94910 = get(l_49891, NM(2104), SITE(61084)); ({ const Value t94911[] = {Value(3.0)}; invoke(t94910, NM(437), SITE(61085), t94911, uint32_t(1)); }); })); Value{t94906}; })});
}
}
}
if (truthy(({ const Value t94916 = ({ Value t94913; t94913 = ({ const Value t94915 = ({ const Value t94914 = get(n3_49880, NM(159), SITE(61086)); if (t94914.none()) goto L94912; get(t94914, NM(107), SITE(61087)); }); if (t94915.none()) goto L94912; lengthOf(t94915, SITE(61088)); }); L94912: t94913; }); !truthy(t94916) ? t94916 : Value(!truthy(get(s2_49879, NM(159), SITE(61089)))); }))) {
{
Value k_49897 = ({ const Value t94917 = get(get(n3_49880, NM(159), SITE(61090)), NM(107), SITE(61091)); ({ const Value t94918[] = {Value((-1.0))}; invoke(t94917, NM(81), SITE(61092), t94918, uint32_t(1)); }); }); Value p_49898 = get(n3_49880, NM(159), SITE(61093)); Value c2_49899 = element(({ const Value t94919 = get(n3_49880, NM(1512), SITE(61094)); ({ const Value t94920[] = {Value(function(w6761, "", 1, {}, 2))}; invoke(t94919, NM(70), SITE(61095), t94920, uint32_t(1)); }); }), 0.0);
if (truthy(c2_49899)) {
return made(SHAPE(1096), {TX(4923), ({ Obj* t94921 = object(7); copyInto(t94921, w_49885); t94921->put(NM(495), get(c2_49899, NM(495), SITE(61096))); t94921->put(NM(1227), ({ const Value t94922[] = {c2_49899}; call(coat3_49881, undefined, t94922, uint32_t(1)); })); t94921->put(NM(2309), get(element(classes_49882, k_49897), NM(91), SITE(61097))); t94921->put(NM(986), element(get(element(classes_49882, k_49897), NM(91), SITE(61098)), 0.0)); t94921->put(NM(678), get(p_49898, NM(678), SITE(61099))); t94921->put(NM(126), lengthOf(get(n3_49880, NM(2293), SITE(61100)), SITE(61101))); Value{t94921}; })});
}
}
}
return null;
}
// function 196880
Value w6885(const Call& c) { (void)c;   const Value course2_50337 = c.fn->held_()[0];  Value q2_50344 = c[0]; 
return Value(equal(get(q2_50344, NM(80), SITE(62730)), course2_50337));
}
// function 197200
Value w6897(const Call& c) { Globals& G = *now_; (void)c;   const Value d_50382 = c.fn->held_()[0];  Value e_50384 = c[0]; 
return Value((truthy(get(G.focusOn_7142, NM(80), SITE(62952))) ? ({ Value t96782 = get(e_50384, NM(80), SITE(62947)); equal(t96782, get(G.focusOn_7142, NM(80), SITE(62948))); }) : (!equal(d_50382, TX(5211)) && equal(({ const Value t96783 = global(NM(2614), SITE(62949)); ({ const Value t96784[] = {({ Obj* t96785 = object(1); copyInto(t96785, get(e_50384, NM(105), SITE(62950))); Value{t96785}; })}; invoke(t96783, NM(2615), SITE(62951), t96784, uint32_t(1)); }); }), d_50382))));
}
// function 472
Value w6992(const Call& c) { (void)c;   const Value a2_50643 = c.fn->held_()[0]; Box* l_50641 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_50644 = c[0]; Value i_50645 = c[1]; 
if (equal(q2_50644, ({ 0.0; undefined; }))) {
return undefined;
}
Value p_50646 = ({ const Value t98317 = element(a2_50643, (num(i_50645) - 1.0)); !t98317.none() ? t98317 : q2_50644; }); Value r4_50647 = ({ const Value t98318 = element(a2_50643, add(i_50645, Value(1.0))); !t98318.none() ? t98318 : q2_50644; });
(void)({ Value t98320 = l_50641->v; ({ const double t98319 = (num(add(add(p_50646, Value((2.0 * num(q2_50644)))), r4_50647)) / 4.0); put(t98320, i_50645, Value(t98319)); t98319; }); });
return undefined;
}
// flanks 908
Value w7065(const Call& c) { Globals& G = *now_; (void)c;     Value w_50923 = c[0]; 
return (truthy(get(G.HUD_71, NM(551), SITE(65107))) ? listed({Value(0.0), Value(0.0)}) : listed({({ const Value t98882[] = {w_50923}; call(G.flank_109, undefined, t98882, uint32_t(1)); }), (truthy(({ const Value t98884 = get(G.low_68, NM(2578), SITE(65106)); !truthy(t98884) ? t98884 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); })) ? Value(0.0) : ({ const Value t98883[] = {w_50923}; call(G.flank_109, undefined, t98883, uint32_t(1)); }))}));
}
// function 1135
Value w7109(const Call& c) { Globals& G = *now_; (void)c;   const Value x_51056 = c.fn->held_()[0]; const Value cw_51062 = c.fn->held_()[1]; const double ch2_51063 = num(c.fn->held_()[2]); const Value row9_51061 = c.fn->held_()[3]; const Value h4_51059 = c.fn->held_()[4]; const double L5_51060 = num(c.fn->held_()[5]); const Value w_51058 = c.fn->held_()[6]; const double y02_51064 = num(c.fn->held_()[7]);  Value c2_51090 = c[0]; Value i_51091 = c[1]; 
if (!truthy(({ const Value t99250 = G.RUN_91; ({ const Value t99251[] = {element(c2_51090, 0.0)}; invoke(t99250, NM(443), SITE(65500), t99251, uint32_t(1)); }); }))) {
{
const Value t99252 = listOf(f7103(i_51091, row9_51061, cw_51062, h4_51059, ch2_51063, L5_51060, w_51058, y02_51064)); Value px3_51092 = element(t99252, 0.0); Value py2_51093 = element(t99252, 1.0);
(void)({ const Value t99253 = x_51056; ({ const Value t99254[] = {Value((num(px3_51092) - 2.0)), py2_51093, add(cw_51062, Value(4.0)), Value(ch2_51063)}; invoke(t99253, NM(46), SITE(65501), t99254, uint32_t(4)); }); });
}
}
return undefined;
}
// back 2234
Value w7218(const Call& c) { (void)c; Value self = c.self;  const Value figured_51372 = c.fn->held_()[0]; const Value U2_51353 = c.fn->held_()[1]; const Value clk2_51342 = c.fn->held_()[2]; const Value TOP17_51364 = c.fn->held_()[3]; const Value bodyOf3_51354 = c.fn->held_()[4];  Value p_51757 = c[0]; Value S44_51758 = c[1]; Value D11_51759 = c[2]; 
Value W9_51760 = TX(5786); Value st6_51761 = made(SHAPE(1271), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t100864 = p_51757; ({ const Value t100865[] = {row({-178.0, 88.0, -174.0, -78.0, -162.0, -92.0, 162.0, -92.0, 174.0, -78.0, 178.0, 88.0, 170.0, 94.0, -170.0, 94.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(5.0), Value(5.0)}), ({ const Value t100866 = p_51757; ({ const Value t100867[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(94.0), TX(5787), TX(5788), TX(5789)}; invoke(t100866, NM(335), SITE(66597), t100867, uint32_t(7)); }); }), TX(5790), Value(1.4)}; invoke(t100864, NM(581), SITE(66598), t100865, uint32_t(5)); }); });
for (Walk t100868(listed({Value((-96.0)), Value(40.0)})); t100868.next();) { Value X_51768 = t100868.now();
{
(void)({ const Value t100869 = p_51757; ({ const Value t100870[] = {f7219(X_51768, (-6.0), 131.0, 140.0, 26.0), Value(0.0), TX(5791)}; invoke(t100869, NM(581), SITE(66599), t100870, uint32_t(3)); }); });
(void)({ const Value t100871 = p_51757; ({ const Value t100872[] = {f7219(X_51768, (-6.0), 126.0, 135.0, 24.0), Value(0.0), ({ const Value t100873 = p_51757; ({ const Value t100874[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(62.0), TX(1913), TX(5698)}; invoke(t100873, NM(335), SITE(66600), t100874, uint32_t(6)); }); }), TX(5516), Value(1.0)}; invoke(t100871, NM(581), SITE(66601), t100872, uint32_t(5)); }); });
}
}
(void)({ const Value t100875 = p_51757; ({ const Value t100876[] = {f7219(Value(139.0), (-6.0), 55.0, 154.0, 14.0), Value(0.0), TX(5791)}; invoke(t100875, NM(581), SITE(66602), t100876, uint32_t(3)); }); });
(void)({ const Value t100877 = p_51757; ({ const Value t100878[] = {f7219(Value(139.0), (-6.0), 51.0, 150.0, 13.0), Value(0.0), ({ const Value t100879 = p_51757; ({ const Value t100880[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(70.0), TX(1913), TX(5698)}; invoke(t100879, NM(335), SITE(66603), t100880, uint32_t(6)); }); }), TX(5516), Value(1.0)}; invoke(t100877, NM(581), SITE(66604), t100878, uint32_t(5)); }); });
(void)({ const Value t100881[] = {p_51757, Value((-96.0)), Value((-6.0)), Value(57.0), f7159(D11_51759, TOP17_51364, bodyOf3_51354), made(SHAPE(1322), {Value((-132.0)), Value(132.0), Value(8.4), st6_51761, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.7), Value(100.0), Value(0.33)})}; call(figured_51372, undefined, t100881, uint32_t(6)); });
(void)({ const Value t100882 = p_51757; ({ const Value t100883[] = {get(U2_51353, NM(126), SITE(66605)), Value((-96.0)), Value((-26.0)), Value(7.4), W9_51760}; invoke(t100882, NM(440), SITE(66606), t100883, uint32_t(5)); }); });
(void)({ const Value t100884 = p_51757; ({ const Value t100885[] = {S44_51758, Value(57.0), made(SHAPE(1297), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.2), Value(1.2), Value(0.0)}), listed({W9_51760, W9_51760, W9_51760}), TX(5792)})}; invoke(t100884, NM(2747), SITE(66607), t100885, uint32_t(3)); }); });
(void)({ const Value t100886 = p_51757; ({ const Value t100887[] = {S44_51758, get(S44_51758, NM(24), SITE(66608)), get(S44_51758, NM(130), SITE(66609)), Value(58.4), Value(3.0), TX(5793)}; invoke(t100886, NM(1116), SITE(66610), t100887, uint32_t(6)); }); });
(void)({ const Value t100888 = p_51757; ({ const Value t100889[] = {S44_51758, Value(41.0), Value(10.4), W9_51760, made(SHAPE(1298), {st6_51761, TX(5794)})}; invoke(t100888, NM(2748), SITE(66611), t100889, uint32_t(5)); }); });
(void)({ const Value t100890 = p_51757; ({ const Value t100891[] = {add(TX(5795), get(S44_51758, NM(2749), SITE(66612))), Value(40.0), Value((-26.0)), Value(7.0), W9_51760, made(SHAPE(1301), {Value(48.0)})}; invoke(t100890, NM(440), SITE(66613), t100891, uint32_t(6)); }); });
(void)({ const Value t100892 = get(self, NM(1257), SITE(66614)); ({ const Value t100893[] = {Value(function(w7220, "", 2, {clk2_51342, p_51757, W9_51760}, 2))}; invoke(t100892, NM(21), SITE(66615), t100893, uint32_t(1)); }); });
{ double i_51777 = 0.0;
for (; (i_51777 < 4.0); (i_51777 = (i_51777 + 1.0))) {
{
(void)({ const Value t100895 = p_51757; ({ const Value t100896[] = {Value(((-158.0) + (i_51777 * 21.0))), Value(73.0), Value(17.0), Value(13.0), Value(1.5), ((i_51777 < 2.0) ? TX(5796) : TX(5797)), TX(5798), Value(0.8)}; invoke(t100895, NM(476), SITE(66616), t100896, uint32_t(8)); }); });
if ((i_51777 < 2.0)) {
(void)({ const Value t100897 = p_51757; ({ const Value t100898[] = {Value(((-155.4) + (i_51777 * 21.0))), Value(75.0), Value(11.8), Value(9.0), Value(1.0), (truthy(i_51777) ? TX(652) : TX(5799))}; invoke(t100897, NM(476), SITE(66617), t100898, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// back 3205
Value w7301(const Call& c) { (void)c; Value self = c.self;  const Value figured_51372 = c.fn->held_()[0]; const Value U2_51353 = c.fn->held_()[1]; const Value clk2_51342 = c.fn->held_()[2]; const Value TOP17_51364 = c.fn->held_()[3]; const Value bodyOf3_51354 = c.fn->held_()[4];  Value p_52369 = c[0]; Value S44_52370 = c[1]; Value D11_52371 = c[2]; 
Value W9_52372 = TX(6042); Value st6_52373 = made(SHAPE(1271), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t102349 = p_52369; ({ const Value t102350[] = {row({-186.0, 88.0, -184.0, -20.0, -164.0, -60.0, -110.0, -84.0, -40.0, -94.0, 40.0, -94.0, 110.0, -84.0, 164.0, -60.0, 184.0, -20.0, 186.0, 88.0}), row({10.0, 40.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 40.0, 10.0}), ({ const Value t102351 = p_52369; ({ const Value t102352[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(88.0), TX(6043), TX(6044), TX(5805)}; invoke(t102351, NM(335), SITE(67454), t102352, uint32_t(7)); }); }), TX(5889), Value(1.4)}; invoke(t102349, NM(581), SITE(67455), t102350, uint32_t(5)); }); });
(void)({ const Value t102353 = p_52369; ({ const Value t102354[] = {row({-177.0, 82.0, -175.0, -16.0, -157.0, -52.0, -106.0, -74.0, -40.0, -84.0, 40.0, -84.0, 106.0, -74.0, 157.0, -52.0, 175.0, -16.0, 177.0, 82.0}), row({8.0, 36.0, 40.0, 46.0, 56.0, 56.0, 46.0, 40.0, 36.0, 8.0}), TX(4852), TX(5542), Value(1.0)}; invoke(t102353, NM(581), SITE(67456), t102354, uint32_t(5)); }); });
(void)({ const Value t102355 = p_52369; ({ const Value t102356[] = {S44_52370, get(S44_52370, NM(24), SITE(67457)), get(S44_52370, NM(130), SITE(67458)), Value(53.6), Value(3.8), TX(5950)}; invoke(t102355, NM(1116), SITE(67459), t102356, uint32_t(6)); }); });
(void)({ const Value t102357 = p_52369; ({ const Value t102358[] = {S44_52370, Value(56.0), made(SHAPE(1326), {listed({Value(8.4), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_52372, W9_52372, TX(5951)}), Value(5.0), TX(5794)})}; invoke(t102357, NM(2747), SITE(67460), t102358, uint32_t(3)); }); });
(void)({ const Value t102359 = p_52369; ({ const Value t102360[] = {S44_52370, Value(40.6), Value(11.2), W9_52372, made(SHAPE(1298), {st6_52373, TX(5794)})}; invoke(t102359, NM(2748), SITE(67461), t102360, uint32_t(5)); }); });
(void)({ const Value t102361 = p_52369; ({ const Value t102362[] = {add(add(TX(5533), get(S44_52370, NM(2749), SITE(67462))), TX(2828)), Value((-58.0)), Value((-16.0)), Value(6.0), TX(5949), made(SHAPE(1301), {Value(44.0)})}; invoke(t102361, NM(440), SITE(67463), t102362, uint32_t(6)); }); });
(void)({ const Value t102363[] = {p_52369, Value(58.0), Value(6.0), Value(56.0), f7159(D11_52371, TOP17_51364, bodyOf3_51354), made(SHAPE(1325), {Value((-140.0)), Value(128.0), Value(40.0), Value(8.8), st6_52373, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.73), Value(0.3)})}; call(figured_51372, undefined, t102363, uint32_t(6)); });
(void)({ const Value t102364 = p_52369; ({ const Value t102365[] = {get(U2_51353, NM(126), SITE(67464)), Value(58.0), Value((-16.0)), Value(6.4), TX(5949)}; invoke(t102364, NM(440), SITE(67465), t102365, uint32_t(5)); }); });
for (Walk t102366(get(self, NM(1257), SITE(67466))); t102366.next();) { const Value t102367 = listOf(t102366.now()); Value X_52374 = element(t102367, 0.0); Value y_52375 = element(t102367, 1.0); Value n3_52376 = element(t102367, 2.0); Value a2_52377 = element(t102367, 3.0); Value b_52378 = element(t102367, 4.0);
{
{ double k_52379 = 0.0;
for (; (k_52379 <= 8.0); (k_52379 = (k_52379 + 1.0))) {
{
Value w_52380 = ({ const Value t102369[] = {Value(((-120.0) + (30.0 * k_52379)))}; call(clk2_51342, undefined, t102369, uint32_t(1)); }); double c2_52381 = std::cos(num(w_52380)); double s2_52382 = std::sin(num(w_52380)); bool q2_52383 = (Jmod(k_52379, 4.0) == 0.0);
(void)({ const Value t102370 = p_52369; ({ const Value t102371[] = {((equal(n3_52376, TX(5491)) ? (k_52379 == 8.0) : (k_52379 == 0.0)) ? TX(5953) : W9_52372), Value((q2_52383 ? 1.9 : 1.0)), add(X_52374, Value((c2_52381 * 26.0))), add(y_52375, Value((s2_52382 * 26.0))), add(X_52374, Value((c2_52381 * (q2_52383 ? 20.0 : 22.6)))), add(y_52375, Value((s2_52382 * (q2_52383 ? 20.0 : 22.6))))}; invoke(t102370, NM(49), SITE(67467), t102371, uint32_t(6)); }); });
}
} }
for (Walk t102372(listed({listed({a2_52377, Value((-14.0))}), listed({b_52378, Value(14.0)})})); t102372.next();) { const Value t102373 = listOf(t102372.now()); Value q2_52384 = element(t102373, 0.0); Value u_52385 = element(t102373, 1.0);
if (truthy(({ const Value t102374[] = {q2_52384}; call(global(NM(344), SITE(67468)), undefined, t102374, uint32_t(1)); }))) {
(void)({ const Value t102375 = p_52369; ({ const Value t102376[] = {q2_52384, add(X_52374, u_52385), add(y_52375, Value(17.0)), Value(7.0), W9_52372, made(SHAPE(186), {Value(5.0)})}; invoke(t102375, NM(440), SITE(67469), t102376, uint32_t(6)); }); });
} else {
(void)({ const Value t102377 = p_52369; ({ const Value t102378[] = {q2_52384, add(X_52374, u_52385), add(y_52375, Value(17.0)), Value(6.4), W9_52372, st6_52373}; invoke(t102377, NM(2746), SITE(67470), t102378, uint32_t(6)); }); });
}
}
(void)({ const Value t102379 = p_52369; ({ const Value t102380[] = {n3_52376, X_52374, add(y_52375, Value(25.0)), Value(5.4), TX(5949), made(SHAPE(1316), {Value(26.0), Value(5.0)})}; invoke(t102379, NM(440), SITE(67471), t102380, uint32_t(6)); }); });
}
}
return undefined;
}
// figs 4457
Value w7371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52758 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_52794 = c[0]; Value px3_52795 = c[1]; Value py2_52796 = c[2]; Box* h4_52797 = box(c[3]); Value color_52798 = c[4]; Value t103296 = c[5]; if (t103296.undef()) t103296 = Value(object()); Value st6_52799 = t103296; Value t103297 = c[6]; if (t103297.undef()) t103297 = Value(0.0); Value rot_52800 = t103297; 
if (truthy(({ const Value t103298 = self; ({ const Value t103299[] = {px3_52795, py2_52796}; invoke(t103298, NM(1139), SITE(68032), t103299, uint32_t(2)); }); }))) {
return Value(0.0);
}
if (truthy(get(self, NM(774), SITE(68033)))) {
(void)({ const Value t103300 = self; ({ const Value t103301[] = {s2_52794, px3_52795, py2_52796}; invoke(t103300, NM(2197), SITE(68034), t103301, uint32_t(3)); }); });
}
(void)(s2_52794 = Value(toStr(s2_52794)));
Value x_52801 = get(self, NM(7), SITE(68035)); const Value t103302 = st6_52799; needObject(t103302); Value t103303 = get(t103302, NM(4), SITE(68036)); if (t103303.undef()) t103303 = Value(0.6); Value w_52802 = t103303; Value t103304 = get(t103302, NM(174), SITE(68037)); if (t103304.undef()) t103304 = Value(0.14); Value t_52803 = t103304; Value t103305 = get(t103302, NM(61), SITE(68038)); if (t103305.undef()) t103305 = Value(1.0); Value r4_52804 = t103305; Value t103306 = get(t103302, NM(2724), SITE(68039)); if (t103306.undef()) t103306 = Value(0.0); Value sl_52805 = t103306; Value t103307 = get(t103302, NM(359), SITE(68040)); if (t103307.undef()) t103307 = Value(0.24); Value gap3_52806 = t103307; Value t103308 = get(t103302, NM(440), SITE(68041)); if (t103308.undef()) t103308 = TX(241); Value cap5_52807 = t103308; Value t103309 = get(t103302, NM(1961), SITE(68042)); if (t103309.undef()) t103309 = Value(0.0); Value fit5_52808 = t103309; Value t103310 = get(t103302, NM(1306), SITE(68043)); if (t103310.undef()) t103310 = Value(0.0); Value jit_52809 = t103310; Value t103311 = get(t103302, NM(265), SITE(68044)); if (t103311.undef()) t103311 = Value(0.0); Value al_52810 = t103311;
(void)(h4_52797->v = Value(({ Value t103312 = h4_52797->v; Jmax(num(t103312), (7.0 / num(get(self, NM(152), SITE(68045))))); })));
double G23_52812 = (num(gap3_52806) * num(h4_52797->v));
double total2_52813 = (-G23_52812);
for (Walk t103313(s2_52794); t103313.next();) { Value c2_52821 = t103313.now();
(void)(total2_52813 = ({ double t103314 = total2_52813; (t103314 + (f7372(c2_52821, t_52803, r4_52804, w_52802, h4_52797) + G23_52812)); }));
}
double outer2_52814 = ({ double t103315 = total2_52813; (t103315 + (num(t_52803) * num(h4_52797->v))); }); double sx_52815 = (truthy(fit5_52808) ? Jmin(1.0, (num(fit5_52808) / outer2_52814)) : 1.0);
(void)({ const Value t103316 = x_52801; invoke(t103316, NM(35), SITE(68046), nullptr, uint32_t(0)); });
(void)({ const Value t103317 = x_52801; ({ const Value t103318[] = {px3_52795, py2_52796}; invoke(t103317, NM(187), SITE(68047), t103318, uint32_t(2)); }); });
if (truthy(rot_52800)) {
(void)({ const Value t103319 = x_52801; ({ const Value t103320[] = {rot_52800}; invoke(t103319, NM(279), SITE(68048), t103320, uint32_t(1)); }); });
}
if (truthy(sl_52805)) {
(void)({ const Value t103321 = x_52801; ({ const Value t103322[] = {Value(1.0), Value(0.0), Value((-num(sl_52805))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t103321, NM(1532), SITE(68049), t103322, uint32_t(6)); }); });
}
(void)({ const Value t103323 = x_52801; ({ const Value t103324[] = {Value(sx_52815), Value(1.0)}; invoke(t103323, NM(188), SITE(68050), t103324, uint32_t(2)); }); });
double p_52816 = (truthy(al_52810) ? (less(al_52810, Value(0.0), 1) ? ({ double t103325 = (-total2_52813); (t103325 - ((num(t_52803) * num(h4_52797->v)) / 2.0)); }) : ((num(t_52803) * num(h4_52797->v)) / 2.0)) : ((-total2_52813) / 2.0));
double p0_52817 = p_52816;
(void)({ const Value t103326 = color_52798; set(x_52801, NM(289), t103326, SITE(68051)); t103326; });
(void)({ const double t103327 = (num(t_52803) * num(h4_52797->v)); set(x_52801, NM(290), Value(t103327), SITE(68052)); t103327; });
(void)({ const Value t103328 = cap5_52807; set(x_52801, NM(325), t103328, SITE(68053)); t103328; });
(void)({ const Value t103329 = ((less(r4_52804, Value(0.5), 1) || equal(cap5_52807, TX(225))) ? TX(225) : TX(1789)); set(x_52801, NM(303), t103329, SITE(68054)); t103329; });
(void)({ const double t103330 = 3.0; set(x_52801, NM(2765), Value(t103330), SITE(68055)); t103330; });
(void)({ const Value t103331 = x_52801; invoke(t103331, NM(119), SITE(68056), nullptr, uint32_t(0)); });
double ih_52818 = ({ Value t103332 = h4_52797->v; (num(t103332) * (1.0 - num(t_52803))); }); double T6_52819 = ((-ih_52818) / 2.0);
for (Walk t103333(s2_52794); t103333.next();) { Value c2_52822 = t103333.now();
{
double cw_52823 = f7372(c2_52822, t_52803, r4_52804, w_52802, h4_52797); double L5_52824 = ({ double t103334 = p_52816; (t103334 + ((equal(c2_52822, TX(4904)) && less(r4_52804, Value(0.5), 1)) ? ((-cw_52823) * 0.12) : 0.0)); });
for (Walk t103335(({ const Value t103337 = element(G.GL_140, c2_52822); truthy(t103337) ? t103337 : Value(array()); })); t103335.next();) { const Value t103336 = listOf(t103335.now()); Value shut3_52825 = element(t103336, 0.0); Value q2_52826 = tail(t103336, 1);
{
double n3_52827 = (num(lengthOf(q2_52826, SITE(68057))) / 2.0);
(void)({ const Value t103338 = x_52801; ({ const Value t103339[] = {Value(f7373(0.0, L5_52824, q2_52826, cw_52823, jit_52809, px3_52795, h4_52797)), Value(f7374(0.0, T6_52819, q2_52826, ih_52818, jit_52809, py2_52796, h4_52797))}; invoke(t103338, NM(326), SITE(68058), t103339, uint32_t(2)); }); });
{ double i_52832 = 1.0;
for (; (i_52832 < (n3_52827 - 1.0)); (i_52832 = (i_52832 + 1.0))) {
{
if (truthy(element(G.SHARP_141, c2_52822))) {
{
(void)({ const Value t103341 = x_52801; ({ const Value t103342[] = {Value(f7373(i_52832, L5_52824, q2_52826, cw_52823, jit_52809, px3_52795, h4_52797)), Value(f7374(i_52832, T6_52819, q2_52826, ih_52818, jit_52809, py2_52796, h4_52797))}; invoke(t103341, NM(276), SITE(68059), t103342, uint32_t(2)); }); });
continue;
}
}
double a2_52833 = ({ double t103345 = ({ double t103343 = f7373(i_52832, L5_52824, q2_52826, cw_52823, jit_52809, px3_52795, h4_52797); (t103343 - f7373((i_52832 - 1.0), L5_52824, q2_52826, cw_52823, jit_52809, px3_52795, h4_52797)); }); Jhypot(t103345, ({ double t103344 = f7374(i_52832, T6_52819, q2_52826, ih_52818, jit_52809, py2_52796, h4_52797); (t103344 - f7374((i_52832 - 1.0), T6_52819, q2_52826, ih_52818, jit_52809, py2_52796, h4_52797)); })); }); double b_52834 = ({ double t103348 = ({ double t103346 = f7373((i_52832 + 1.0), L5_52824, q2_52826, cw_52823, jit_52809, px3_52795, h4_52797); (t103346 - f7373(i_52832, L5_52824, q2_52826, cw_52823, jit_52809, px3_52795, h4_52797)); }); Jhypot(t103348, ({ double t103347 = f7374((i_52832 + 1.0), T6_52819, q2_52826, ih_52818, jit_52809, py2_52796, h4_52797); (t103347 - f7374(i_52832, T6_52819, q2_52826, ih_52818, jit_52809, py2_52796, h4_52797)); })); }); bool sharp_52835 = (((equal(c2_52822, TX(5971)) && (i_52832 > 3.0)) || ((equal(c2_52822, TX(5971)) && (i_52832 == 3.0)) && less(r4_52804, Value(0.5), 0))) || (equal(c2_52822, TX(5893)) && (i_52832 < 3.0)));
(void)({ const Value t103349 = x_52801; ({ const Value t103350[] = {Value(f7373(i_52832, L5_52824, q2_52826, cw_52823, jit_52809, px3_52795, h4_52797)), Value(f7374(i_52832, T6_52819, q2_52826, ih_52818, jit_52809, py2_52796, h4_52797)), Value(f7373((i_52832 + 1.0), L5_52824, q2_52826, cw_52823, jit_52809, px3_52795, h4_52797)), Value(f7374((i_52832 + 1.0), T6_52819, q2_52826, ih_52818, jit_52809, py2_52796, h4_52797)), Value((sharp_52835 ? 0.0 : (num(r4_52804) * Jmin(Jmin(Jmin((cw_52823 * 0.5), (ih_52818 * 0.27)), (a2_52833 * 0.98)), (b_52834 * 0.98)))))}; invoke(t103349, NM(2766), SITE(68060), t103350, uint32_t(5)); }); });
}
} }
(void)({ const Value t103351 = x_52801; ({ const Value t103352[] = {Value(f7373((n3_52827 - 1.0), L5_52824, q2_52826, cw_52823, jit_52809, px3_52795, h4_52797)), Value(f7374((n3_52827 - 1.0), T6_52819, q2_52826, ih_52818, jit_52809, py2_52796, h4_52797))}; invoke(t103351, NM(276), SITE(68061), t103352, uint32_t(2)); }); });
if (truthy(shut3_52825)) {
(void)({ const Value t103353 = x_52801; invoke(t103353, NM(277), SITE(68062), nullptr, uint32_t(0)); });
}
}
}
(void)(p_52816 = (p_52816 + (cw_52823 + G23_52812)));
}
}
(void)({ const Value t103354 = x_52801; invoke(t103354, NM(291), SITE(68063), nullptr, uint32_t(0)); });
(void)({ Value t103356; t103356 = ({ const Value t103357 = _Pen_52758->v; const Value t103358 = get(t103357, NM(742), SITE(68064)); if (t103358.none()) goto L103355; ({ const Value t103359[] = {x_52801, s2_52794, Value((p0_52817 - ((num(t_52803) * num(h4_52797->v)) / 2.0))), Value(((-num(h4_52797->v)) / 2.0)), Value(outer2_52814), h4_52797->v}; call(t103358, t103357, t103359, uint32_t(6)); }); }); L103355: t103356; });
(void)({ const Value t103360 = x_52801; invoke(t103360, NM(40), SITE(68065), nullptr, uint32_t(0)); });
return Value((outer2_52814 * sx_52815));
}
// w 8298
double f7781(Value q2_54838, Value r4_54811, Value kc_54814) { 
return ({ double t108595 = (num(r4_54811) * num(q2_54838)); Jmax(t108595, (0.75 / num(kc_54814))); });
}
// function 9046
Value w7879(const Call& c) { (void)c;      
Value g_55227 = ({ const Value t109647[] = {Value(8192.0)}; construct(global(NM(205), SITE(73063)), t109647, uint32_t(1)); });
double q2_55228 = 1234567.0;
{ double i_55229 = 0.0;
for (; (i_55229 < 8192.0); (i_55229 = (i_55229 + 1.0))) {
{
(void)(q2_55228 = double(i32((Jimul(({ double t109649 = q2_55228; double(i32(t109649) ^ i32(double(u32(q2_55228) >> (u32(15.0) & 31)))); }), 739982445.0) + 1831565813.0)) | i32(0.0)));
(void)({ double t109652 = i_55229; ({ const double t109651 = (double(u32(({ double t109650 = q2_55228; double(i32(t109650) ^ i32(double(u32(q2_55228) >> (u32(13.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0); put(g_55227, Value(t109652), Value(t109651)); t109651; }); });
}
} }
return g_55227;
}
// function 11259
Value w8069(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56218 = c.fn->held_()[0];  Value s2_56220 = c[0]; 
(void)({ const Value t111462[] = {K2_56218, listed({Value(200.0), Value(30.0), Value((num(s2_56220) * 7.0))}), listed({Value(178.0), Value(92.0), Value((num(s2_56220) * 7.0))}), Value(2.0), G.CHROME_417}; call(G.rod_433, undefined, t111462, uint32_t(5)); });
(void)({ const Value t111463[] = {K2_56218, listed({Value(75.0), Value(30.0), Value((num(s2_56220) * 8.0))}), listed({Value(118.0), Value(48.0), Value((num(s2_56220) * 6.0))}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t111463, uint32_t(5)); });
(void)({ const Value t111464[] = {K2_56218, listed({Value(75.0), Value(34.0), Value((num(s2_56220) * 9.0))}), listed({Value(90.0), Value(78.0), Value((num(s2_56220) * 8.0))}), Value(2.2), G.DARK3_418}; call(G.rod_433, undefined, t111464, uint32_t(5)); });
return undefined;
}
// wipe 11437
Value w8097(const Call& c) { (void)c;     Value P15_56322 = c[0]; Value y_56323 = c[1]; Value l_56324 = c[2]; Value t111639 = c[3]; if (t111639.undef()) t111639 = Value(true); Value two11_56325 = t111639; 
(void)({ const Value t111640 = P15_56322; ({ const Value t111641[] = {glue({TX(89), Value(((-num(l_56324)) * 0.1)), TX(1), y_56323, TX(69), Value(((-num(l_56324)) * 0.96)), TX(1), add(y_56323, Value(4.0))}), Value(1.0), TX(70), Value(0.9)}; invoke(t111640, NM(117), SITE(74180), t111641, uint32_t(4)); }); });
if (truthy(two11_56325)) {
(void)({ const Value t111642 = P15_56322; ({ const Value t111643[] = {glue({TX(89), Value((num(l_56324) * 0.9)), TX(1), y_56323, TX(69), Value((num(l_56324) * 0.12)), TX(1), add(y_56323, Value(4.4))}), Value(1.0), TX(70), Value(0.9)}; invoke(t111642, NM(117), SITE(74181), t111643, uint32_t(4)); }); });
}
return undefined;
}
// back 11779
Value w8117(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56369 = c[0]; 
(void)({ const Value t111847 = P15_56369; ({ const Value t111848[] = {TX(6954), Value(0.5), TX(123), Value(0.7)}; invoke(t111847, NM(117), SITE(74239), t111848, uint32_t(4)); }); });
(void)({ const Value t111849[] = {P15_56369, TX(6955)}; call(G.line_468, undefined, t111849, uint32_t(2)); });
(void)({ const Value t111850 = P15_56369; ({ const Value t111851[] = {({ const Value t111852[] = {Value(66.0), Value(29.5), Value(80.0), Value(31.0), Value(2.5)}; call(G.pan_447, undefined, t111852, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111850, NM(116), SITE(74240), t111851, uint32_t(3)); }); });
(void)({ const Value t111853 = P15_56369; ({ const Value t111854[] = {({ const Value t111855[] = {Value((-87.0)), Value(42.0), Value(87.0), Value(44.4)}; call(G.bx3_445, undefined, t111855, uint32_t(4)); }), TX(119), Value(0.6)}; invoke(t111853, NM(116), SITE(74241), t111854, uint32_t(3)); }); });
(void)({ const Value t111856[] = {P15_56369, listed({listed({Value(43.0), Value(71.0)}), listed({Value(86.6), Value(71.0)}), listed({Value(85.0), Value(87.0)}), listed({Value(46.0), Value(88.0)})}), TX(6956), Value(false), Value(2.4)}; call(G.lam_7253, undefined, t111856, uint32_t(5)); });
(void)({ const Value t111857 = P15_56369; ({ const Value t111858[] = {TX(287), ({ const Value t111859[] = {Value((-9.0)), Value(100.6), Value(9.0), Value(102.6), Value(0.8)}; call(G.bx3_445, undefined, t111859, uint32_t(5)); })}; invoke(t111857, NM(133), SITE(74242), t111858, uint32_t(2)); }); });
(void)({ const Value t111860 = P15_56369; ({ const Value t111861[] = {({ const Value t111862[] = {Value(58.0), Value(32.0), Value(70.0), Value(34.6), Value(1.0)}; call(G.bx3_445, undefined, t111862, uint32_t(5)); }), TX(6946)}; invoke(t111860, NM(129), SITE(74243), t111861, uint32_t(2)); }); });
return undefined;
}
// lid 12178
Value w8149(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56456 = c[0]; 
(void)({ const Value t112199[] = {P15_56456, ({ const Value t112200[] = {G.PICK_495}; call(G.shell_450, undefined, t112200, uint32_t(1)); }), Value(function(w8150, "", 0, {P15_56456}, 2))}; call(G.inside3_452, undefined, t112199, uint32_t(3)); });
(void)({ const Value t112201 = P15_56456; ({ const Value t112202[] = {({ const Value t112203[] = {Value((-96.0)), Value(109.0), Value(96.0), Value(113.6), Value(2.0)}; call(G.bx3_445, undefined, t112203, uint32_t(5)); }), Value(109.0), Value(114.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t112201, NM(127), SITE(74355), t112202, uint32_t(4)); }); });
return undefined;
}
// lamps 13883
Value w8273(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56728 = c[0]; 
(void)({ const Value t114033 = ({ const Value t114032[] = {Value(68.0), Value(118.0), Value(66.0), Value(90.0), Value(5.0)}; call(G.pair_530, undefined, t114032, uint32_t(5)); }); ({ const Value t114034[] = {P16_56728}; call(t114033, undefined, t114034, uint32_t(1)); }); });
(void)({ const Value t114035[] = {P16_56728, ({ const Value t114036[] = {Value(50.0), Value(46.0), Value(88.0), Value(52.0), Value(5.0)}; call(G.pan_447, undefined, t114036, uint32_t(5)); }), Value(50.0), Value(88.0)}; call(G.hole_470, undefined, t114035, uint32_t(4)); });
(void)({ const Value t114037[] = {P16_56728, Value(54.0), Value(86.0), Value(3.0), Value(44.0), Value(49.0), TX(129), Value(0.5), Value(1.4)}; call(G.slats_469, undefined, t114037, uint32_t(9)); });
(void)({ const Value t114038 = P16_56728; ({ const Value t114039[] = {({ const Value t114040[] = {Value(84.0), Value(50.0), Value(6.4)}; call(G.ov3_446, undefined, t114040, uint32_t(3)); }), TX(70)}; invoke(t114038, NM(129), SITE(74865), t114039, uint32_t(2)); }); });
(void)f107(P16_56728, 84.0, 50.0, 4.6);
return undefined;
}
// nose 13923
Value w8275(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56734 = c[0]; 
(void)({ const Value t114060 = P15_56734; ({ const Value t114061[] = {({ const Value t114062[] = {Value((-110.0)), Value(92.0), Value(110.0), Value(246.0)}; call(G.bx3_445, undefined, t114062, uint32_t(4)); }), TX(70), Value(0.3)}; invoke(t114060, NM(116), SITE(74873), t114061, uint32_t(3)); }); });
(void)({ const Value t114063[] = {P15_56734, Value(100.0), Value(312.0), TX(149)}; call(G.tops_524, undefined, t114063, uint32_t(4)); });
(void)f130(P15_56734, made(SHAPE(1424), {Value(98.0), Value(40.0), Value(244.0), listed({Value(152.0), Value(88.0), Value(222.0), Value(83.0), Value(9.0), Value((-1.4)), Value(1.6)}), listed({Value(98.0), Value(126.0), Value(50.0), Value(56.0), Value(3.0)}), listed({Value(40.0), Value(82.0)}), Value(function(w8276, "lamps", 1, {}, 0))}));
(void)({ const Value t114064 = P15_56734; ({ const Value t114065[] = {({ const Value t114066[] = {Value(132.0), Value(74.0), Value(146.0), Value(82.0), Value(4.0)}; call(G.pan_447, undefined, t114066, uint32_t(5)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t114064, NM(117), SITE(74874), t114065, uint32_t(4)); }); });
(void)({ const Value t114067 = P15_56734; ({ const Value t114068[] = {({ const Value t114069[] = {Value((-14.0)), Value(233.0), Value(14.0), Value(238.0), Value(1.0)}; call(G.bx3_445, undefined, t114069, uint32_t(5)); }), TX(149), Value(0.9)}; invoke(t114067, NM(116), SITE(74875), t114068, uint32_t(3)); }); });
return undefined;
}
// crowd 15287
Value w8373(const Call& c) { (void)c;     Value P15_57022 = c[0]; Value l_57023 = c[1]; Value t115711 = c[2]; if (t115711.undef()) t115711 = Value(0.9); Value s2_57024 = t115711; 
return ({ const Value t115712 = l_57023; ({ const Value t115713[] = {Value(function(w8374, "", 1, {P15_57022, s2_57024}, 2))}; invoke(t115712, NM(21), SITE(75470), t115713, uint32_t(1)); }); });
}
// function 16945
Value w8490(const Call& c) { (void)c;   const Value x_57367 = c.fn->held_()[0]; const Value z_57369 = c.fn->held_()[1]; const Value y_57368 = c.fn->held_()[2];  Value t_57374 = c[0]; 
Value h4_57375 = ({ const Value t118225 = t_57374; ({ const Value t118226[] = {TX(253)}; invoke(t118225, NM(202), SITE(76293), t118226, uint32_t(1)); }); }); const Value t118233 = listOf(({ const Value t118231 = ({ const Value t118229 = ({ const Value t118227 = t_57374; ({ const Value t118228[] = {TX(253), TX(2)}; invoke(t118227, NM(1659), SITE(76294), t118228, uint32_t(2)); }); }); ({ const Value t118230[] = {TX(1)}; invoke(t118229, NM(20), SITE(76295), t118230, uint32_t(1)); }); }); ({ const Value t118232[] = {global(NM(305), SITE(76296))}; invoke(t118231, NM(16), SITE(76297), t118232, uint32_t(1)); }); })); Value a2_57376 = element(t118233, 0.0); Value b_57377 = element(t118233, 1.0);
return glue({add(x_57367, Value((num(a2_57376) * num(z_57369)))), TX(1), add(y_57368, Value((num(b_57377) * num(z_57369)))), (truthy(h4_57375) ? TX(253) : TX(2))});
}
// function 17192
Value w8497(const Call& c) { (void)c;   const Value k_57446 = c.fn->held_()[0];  Value t_57448 = c[0]; 
const Value t118807 = listOf(({ const Value t118805 = ({ const Value t118803 = t_57448; ({ const Value t118804[] = {TX(1)}; invoke(t118803, NM(20), SITE(76482), t118804, uint32_t(1)); }); }); ({ const Value t118806[] = {global(NM(305), SITE(76483))}; invoke(t118805, NM(16), SITE(76484), t118806, uint32_t(1)); }); })); Value a2_57449 = element(t118807, 0.0); Value b_57450 = element(t118807, 1.0);
return glue({Value((num(a2_57449) * num(k_57446))), TX(1), b_57450});
}
// list 25400
Value w8702(const Call& c) { (void)c;     Value s2_58249 = c[0]; 
return ({ const Value t122139 = ({ const Value t122137 = ({ const Value t122136 = s2_58249; invoke(t122136, NM(328), SITE(77887), nullptr, uint32_t(0)); }); ({ const Value t122138[] = {regex(TX(244), "")}; invoke(t122137, NM(20), SITE(77888), t122138, uint32_t(1)); }); }); ({ const Value t122140[] = {Value(function(w8703, "", 1, {}, 2))}; invoke(t122139, NM(16), SITE(77889), t122140, uint32_t(1)); }); });
}
// function 26706
Value w8771(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_58584 = c.fn->held_()[0];   
Value b_58585 = ({ const Value t124892[] = {TX(8702)}; call(G.shut_739, undefined, t124892, uint32_t(1)); });
(void)({ const Value t124893 = P15_58584; ({ const Value t124894[] = {b_58585, Value((-30.0)), Value((-16.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124893, NM(127), SITE(78783), t124894, uint32_t(4)); }); });
(void)({ const Value t124895 = P15_58584; ({ const Value t124896[] = {({ const Value t124897[] = {TX(8703)}; call(G.run2_740, undefined, t124897, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124895, NM(117), SITE(78784), t124896, uint32_t(4)); }); });
(void)({ const Value t124898 = P15_58584; ({ const Value t124899[] = {({ const Value t124900[] = {TX(8704)}; call(G.run2_740, undefined, t124900, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124898, NM(117), SITE(78785), t124899, uint32_t(4)); }); });
(void)({ const Value t124901 = P15_58584; ({ const Value t124902[] = {({ const Value t124903[] = {TX(8705)}; call(G.run2_740, undefined, t124903, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124901, NM(117), SITE(78786), t124902, uint32_t(4)); }); });
(void)({ const Value t124904 = P15_58584; ({ const Value t124905[] = {({ const Value t124906[] = {TX(8706)}; call(G.run2_740, undefined, t124906, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124904, NM(117), SITE(78787), t124905, uint32_t(4)); }); });
return undefined;
}
// hull2 29764
Value w8920(const Call& c) { Globals& G = *now_; (void)c;     Value p_59313 = c[0]; 
Value e_59314 = element(p_59313, (num(lengthOf(p_59313, SITE(80493))) - 1.0)); Value all6_59315 = ({ Arr* t129379 = array(2); spread(t129379, p_59313); spread(t129379, ({ const Value t129383 = ({ const Value t129382 = ({ const Value t129380 = p_59313; ({ const Value t129381[] = {Value(0.0), Value((-1.0))}; invoke(t129380, NM(74), SITE(80494), t129381, uint32_t(2)); }); }); invoke(t129382, NM(59), SITE(80495), nullptr, uint32_t(0)); }); ({ const Value t129384[] = {Value(function(w8921, "", 1, {}, 2))}; invoke(t129383, NM(16), SITE(80496), t129384, uint32_t(1)); }); })); Value{t129379}; });
if ((std::fabs(num(element(e_59314, 0.0))) > 0.01)) {
(void)({ const Value t129385 = all6_59315; ({ const Value t129386[] = {lengthOf(p_59313, SITE(80497)), Value(0.0), listed({Value((-num(element(e_59314, 0.0)))), element(e_59314, 1.0), element(e_59314, 2.0)})}; invoke(t129385, NM(526), SITE(80498), t129386, uint32_t(3)); }); });
}
Value s2_59316 = element(p_59313, 0.0);
return glue({TX(89), element(s2_59316, 0.0), TX(1), element(s2_59316, 1.0), ({ const Value t129387[] = {all6_59315}; call(G.seg_834, undefined, t129387, uint32_t(1)); }), TX(4007)});
}
// F6 31635
Value f9012(double d_59830) { Globals& G = *now_; 
return ({ const Value t132583[] = {glue({TX(122), Value((67.4 - d_59830)), TX(10135), Value((67.4 - d_59830)), TX(10136), Value((67.2 - d_59830)), TX(10137), Value((65.4 - d_59830)), TX(10138), Value((65.2 - d_59830)), TX(10139), Value((65.4 - d_59830)), TX(124), Value((86.0 + d_59830)), TX(1), Value((65.6 - d_59830)), TX(67), Value((88.6 + d_59830)), TX(10140), Value((89.0 + d_59830)), TX(6918), Value((89.2 + d_59830)), TX(10141), Value((89.0 + d_59830)), TX(1), Value((82.6 + d_59830)), TX(67), Value((87.4 + d_59830)), TX(1), Value((83.6 + d_59830)), TX(10142), Value((83.7 + d_59830)), TX(9213), Value((84.3 + d_59830)), TX(7111), Value((84.4 + d_59830)), TX(160), Value((84.4 + d_59830))})}; call(G.sym_803, undefined, t132583, uint32_t(1)); });
}
// rear 32264
Value w9034(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59998 = c[0]; 
Value D11_59999 = ({ const Value t133663[] = {G.B39_877}; call(G.sym_803, undefined, t133663, uint32_t(1)); });
(void)({ const Value t133664 = P15_59998; ({ const Value t133665[] = {Value(74.0), Value(32.0), Value(22.5)}; invoke(t133664, NM(150), SITE(82162), t133665, uint32_t(3)); }); });
(void)({ const Value t133666[] = {P15_59998, Value(124.0), Value(14.0), Value(36.0)}; call(G.under2_809, undefined, t133666, uint32_t(4)); });
(void)({ const Value t133667 = P15_59998; ({ const Value t133668[] = {D11_59999}; invoke(t133667, NM(116), SITE(82163), t133668, uint32_t(1)); }); });
(void)({ const Value t133669[] = {P15_59998, D11_59999, Value(88.5), Value(25.0), Value(141.5)}; call(G.round6_807, undefined, t133669, uint32_t(5)); });
(void)({ const Value t133670[] = {P15_59998, D11_59999, Value(52.0), Value(60.0), Value(66.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t133670, uint32_t(7)); });
(void)({ const Value t133671[] = {P15_59998, D11_59999, Value(32.0), Value(38.0), Value(43.0), TX(113), Value(0.22)}; call(G.band3_808, undefined, t133671, uint32_t(7)); });
Value W9_60000 = TX(10367);
(void)({ const Value t133672[] = {P15_59998, W9_60000, TX(10368), Value(106.0), Value(134.0)}; call(G.pane3_810, undefined, t133672, uint32_t(5)); });
{ double y_60005 = 109.0;
for (; (y_60005 < 133.0); (void)(y_60005 = (y_60005 + 2.0))) {
(void)({ const Value t133674 = P15_59998; ({ const Value t133675[] = {glue({TX(89), Value((-(56.4 - ((y_60005 - 109.0) * 0.37)))), TX(1), Value(y_60005), TX(125), Value((y_60005 - 1.4)), TX(67), Value((56.4 - ((y_60005 - 109.0) * 0.37))), TX(1), Value(y_60005)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.3)}; invoke(t133674, NM(117), SITE(82164), t133675, uint32_t(4)); }); });
} }
(void)({ const Value t133676 = P15_59998; ({ const Value t133677[] = {TX(10369), Value(0.4), TX(123), Value(0.35)}; invoke(t133676, NM(128), SITE(82165), t133677, uint32_t(4)); }); });
(void)({ const Value t133678 = P15_59998; ({ const Value t133679[] = {TX(10370), Value(96.0), Value(103.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133678, NM(127), SITE(82166), t133679, uint32_t(4)); }); });
Value K2_60001 = TX(10371);
(void)({ const Value t133680 = P15_59998; ({ const Value t133681[] = {TX(10372), Value(88.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.06)})})}; invoke(t133680, NM(127), SITE(82167), t133681, uint32_t(4)); }); });
(void)({ const Value t133682 = P15_59998; ({ const Value t133683[] = {TX(10373), Value(64.0), Value(88.4), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(0.7), TX(281), Value(0.16)}), listed({Value(1.0), TX(1971), Value(0.34)})})}; invoke(t133682, NM(127), SITE(82168), t133683, uint32_t(4)); }); });
(void)({ const Value t133684 = P15_59998; ({ const Value t133685[] = {K2_60001, Value(0.55), TX(123), Value(0.85)}; invoke(t133684, NM(128), SITE(82169), t133685, uint32_t(4)); }); });
(void)({ const Value t133686 = P15_59998; ({ const Value t133687[] = {TX(10374), Value(0.35), TX(123), Value(0.4)}; invoke(t133686, NM(117), SITE(82170), t133687, uint32_t(4)); }); });
(void)({ const Value t133688 = P15_59998; ({ const Value t133689[] = {({ const Value t133690[] = {Value(29.0), Value(79.4), Value(1.7)}; call(G.ell_805, undefined, t133690, uint32_t(3)); }), TX(281)}; invoke(t133688, NM(116), SITE(82171), t133689, uint32_t(2)); }); });
(void)({ const Value t133691 = P15_59998; ({ const Value t133692[] = {({ const Value t133693[] = {Value(29.0), Value(79.4), Value(1.2)}; call(G.ell_805, undefined, t133693, uint32_t(3)); }), TX(152)}; invoke(t133691, NM(116), SITE(82172), t133692, uint32_t(2)); }); });
(void)({ const Value t133694 = P15_59998; ({ const Value t133695[] = {({ const Value t133696[] = {Value(0.0), Value(90.0), Value(38.0), Value(1.8), Value(0.6)}; call(G.box5_806, undefined, t133696, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t133694, NM(116), SITE(82173), t133695, uint32_t(3)); }); });
Value L5_60002 = TX(10375);
(void)({ const Value t133697 = P15_59998; ({ const Value t133698[] = {L5_60002, listed({Value(30.0), Value(14.0), Value(14.0)})}; invoke(t133697, NM(129), SITE(82174), t133698, uint32_t(2)); }); });
(void)({ const Value t133699 = P15_59998; ({ const Value t133700[] = {TX(60), TX(10376), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t133699, NM(133), SITE(82175), t133700, uint32_t(3)); }); });
(void)({ const Value t133701 = P15_59998; ({ const Value t133702[] = {TX(143), TX(10377), listed({Value(206.0), Value(74.0), Value(34.0)})}; invoke(t133701, NM(133), SITE(82176), t133702, uint32_t(3)); }); });
(void)({ const Value t133703 = P15_59998; ({ const Value t133704[] = {TX(144), TX(10378), listed({Value(204.0), Value(202.0), Value(196.0)})}; invoke(t133703, NM(133), SITE(82177), t133704, uint32_t(3)); }); });
{ double y_60006 = 75.0;
for (; (y_60006 < 84.0); (void)(y_60006 = (y_60006 + 1.4))) {
(void)({ const Value t133706 = P15_59998; ({ const Value t133707[] = {glue({TX(89), Value((47.0 + ((y_60006 - 73.0) * 0.4))), TX(1), Value(y_60006), TX(10379), Value((y_60006 + 1.0))}), Value(0.2), TX(70), Value(0.35)}; invoke(t133706, NM(128), SITE(82178), t133707, uint32_t(4)); }); });
} }
(void)({ const Value t133708 = P15_59998; ({ const Value t133709[] = {L5_60002, Value(73.0), Value(98.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t133708, NM(135), SITE(82179), t133709, uint32_t(4)); }); });
(void)({ const Value t133710 = P15_59998; ({ const Value t133711[] = {L5_60002, Value(0.5), TX(123), Value(0.85)}; invoke(t133710, NM(128), SITE(82180), t133711, uint32_t(4)); }); });
(void)({ const Value t133712 = P15_59998; ({ const Value t133713[] = {TX(60), TX(10380), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t133712, NM(133), SITE(82181), t133713, uint32_t(3)); }); });
(void)({ const Value t133714 = P15_59998; ({ const Value t133715[] = {TX(10381), Value(0.5), TX(123), Value(0.85)}; invoke(t133714, NM(128), SITE(82182), t133715, uint32_t(4)); }); });
(void)({ const Value t133716 = P15_59998; ({ const Value t133717[] = {TX(10382), Value(0.5), TX(123), Value(0.7)}; invoke(t133716, NM(128), SITE(82183), t133717, uint32_t(4)); }); });
(void)({ const Value t133718 = P15_59998; ({ const Value t133719[] = {TX(10383), Value(0.4), TX(123), Value(0.5)}; invoke(t133718, NM(128), SITE(82184), t133719, uint32_t(4)); }); });
(void)({ const Value t133720 = P15_59998; ({ const Value t133721[] = {TX(10384), Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t133720, NM(135), SITE(82185), t133721, uint32_t(4)); }); });
Value N8_60003 = TX(10385);
(void)({ const Value t133722 = P15_59998; ({ const Value t133723[] = {N8_60003, Value(43.0), Value(47.0), listed({listed({Value(0.0), TX(113), Value(0.24)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t133722, NM(127), SITE(82186), t133723, uint32_t(4)); }); });
(void)({ const Value t133724 = P15_59998; ({ const Value t133725[] = {TX(10386), Value(0.4), TX(123), Value(0.6)}; invoke(t133724, NM(117), SITE(82187), t133725, uint32_t(4)); }); });
(void)({ const Value t133726 = P15_59998; ({ const Value t133727[] = {({ const Value t133728[] = {Value(0.0), Value(44.6), Value(76.0), Value(1.9), Value(0.5)}; call(G.box5_806, undefined, t133728, uint32_t(5)); }), TX(70)}; invoke(t133726, NM(116), SITE(82188), t133727, uint32_t(2)); }); });
for (Walk t133729(listed({Value((-19.0)), Value(0.0), Value(19.0)})); t133729.next();) { Value x_60007 = t133729.now();
(void)({ const Value t133730 = P15_59998; ({ const Value t133731[] = {({ const Value t133732[] = {x_60007, Value(44.6), Value(1.0), Value(1.9)}; call(G.box5_806, undefined, t133732, uint32_t(4)); }), TX(281)}; invoke(t133730, NM(116), SITE(82189), t133731, uint32_t(2)); }); });
}
(void)({ const Value t133733 = P15_59998; ({ const Value t133734[] = {TX(10387), Value(0.35), TX(123), Value(0.45)}; invoke(t133733, NM(117), SITE(82190), t133734, uint32_t(4)); }); });
(void)({ const Value t133735 = P15_59998; ({ const Value t133736[] = {TX(10388), Value(0.4), TX(123), Value(0.45)}; invoke(t133735, NM(128), SITE(82191), t133736, uint32_t(4)); }); });
(void)({ const Value t133737 = P15_59998; ({ const Value t133738[] = {TX(10389), Value(0.5), TX(1971), Value(0.8)}; invoke(t133737, NM(117), SITE(82192), t133738, uint32_t(4)); }); });
(void)({ const Value t133739 = P15_59998; ({ const Value t133740[] = {Value(0.0), Value(79.6), Value(33.0), Value(16.5)}; invoke(t133739, NM(136), SITE(82193), t133740, uint32_t(4)); }); });
(void)({ const Value t133741 = P15_59998; ({ const Value t133742[] = {TX(10390), TX(70)}; invoke(t133741, NM(116), SITE(82194), t133742, uint32_t(2)); }); });
(void)({ const Value t133743 = P15_59998; ({ const Value t133744[] = {Value((-47.0)), Value(31.6), Value(5.6), Value(5.6), Value(false)}; invoke(t133743, NM(153), SITE(82195), t133744, uint32_t(5)); }); });
Value G23_60004 = TX(10391);
(void)({ const Value t133745 = P15_59998; ({ const Value t133746[] = {({ const Value t133747[] = {Value(0.0), Value(106.6), Value(3.4), Value(9.0)}; call(G.box5_806, undefined, t133747, uint32_t(4)); }), TX(281)}; invoke(t133745, NM(116), SITE(82196), t133746, uint32_t(2)); }); });
(void)({ const Value t133748 = P15_59998; ({ const Value t133749[] = {G23_60004}; invoke(t133748, NM(116), SITE(82197), t133749, uint32_t(1)); }); });
(void)({ const Value t133750 = P15_59998; ({ const Value t133751[] = {G23_60004, Value(103.0), Value(114.6), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t133750, NM(127), SITE(82198), t133751, uint32_t(4)); }); });
(void)({ const Value t133752 = P15_59998; ({ const Value t133753[] = {G23_60004, Value(0.4), TX(123), Value(0.65)}; invoke(t133752, NM(117), SITE(82199), t133753, uint32_t(4)); }); });
(void)({ const Value t133754 = P15_59998; ({ const Value t133755[] = {TX(287), TX(10392)}; invoke(t133754, NM(133), SITE(82200), t133755, uint32_t(2)); }); });
if (!truthy(get(get(P15_59998, NM(171), SITE(82201)), NM(1189), SITE(82202)))) {
{
Value U2_60008 = TX(10393); Value T6_60009 = TX(10394);
(void)({ const Value t133756 = P15_59998; ({ const Value t133757[] = {T6_60009}; invoke(t133756, NM(116), SITE(82203), t133757, uint32_t(1)); }); });
(void)({ const Value t133758 = P15_59998; ({ const Value t133759[] = {T6_60009, Value(121.8), Value(125.4), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t133758, NM(127), SITE(82204), t133759, uint32_t(4)); }); });
(void)({ const Value t133760 = P15_59998; ({ const Value t133761[] = {T6_60009, Value(0.35), TX(123), Value(0.6)}; invoke(t133760, NM(117), SITE(82205), t133761, uint32_t(4)); }); });
(void)({ const Value t133762 = P15_59998; ({ const Value t133763[] = {U2_60008}; invoke(t133762, NM(129), SITE(82206), t133763, uint32_t(1)); }); });
(void)({ const Value t133764 = P15_59998; ({ const Value t133765[] = {U2_60008, Value(100.0), Value(128.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t133764, NM(135), SITE(82207), t133765, uint32_t(4)); }); });
(void)({ const Value t133766 = P15_59998; ({ const Value t133767[] = {TX(10395), Value(0.3), TX(123), Value(0.35)}; invoke(t133766, NM(128), SITE(82208), t133767, uint32_t(4)); }); });
(void)({ const Value t133768 = P15_59998; ({ const Value t133769[] = {U2_60008, Value(0.4), TX(123), Value(0.65)}; invoke(t133768, NM(128), SITE(82209), t133769, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 33811
Value w9086(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60358 = c[0]; 
Value d_60359 = ({ const Value t136495[] = {TX(10926)}; call(G.shut_739, undefined, t136495, uint32_t(1)); });
(void)({ const Value t136496 = P15_60358; ({ const Value t136497[] = {d_60359}; invoke(t136496, NM(116), SITE(83217), t136497, uint32_t(1)); }); });
(void)({ const Value t136498 = P15_60358; ({ const Value t136499[] = {d_60359, Value((-34.0)), Value((-17.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t136498, NM(127), SITE(83218), t136499, uint32_t(4)); }); });
(void)({ const Value t136500 = P15_60358; ({ const Value t136501[] = {({ const Value t136502[] = {TX(10927)}; call(G.run2_740, undefined, t136502, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t136500, NM(117), SITE(83219), t136501, uint32_t(4)); }); });
(void)({ const Value t136503 = P15_60358; ({ const Value t136504[] = {({ const Value t136505[] = {TX(10928)}; call(G.run2_740, undefined, t136505, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t136503, NM(117), SITE(83220), t136504, uint32_t(4)); }); });
return undefined;
}
// plain 35134
Value w9151(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60794 = c[0]; Value L5_60795 = c[1]; Value X_60796 = c[2]; Value t139020 = c[3]; if (t139020.undef()) t139020 = Value(object()); Value o_60797 = t139020; 
const Value t139022 = listOf(({ const Value t139021[] = {P15_60794, L5_60795, X_60796, o_60797}; call(G.gap_926, undefined, t139021, uint32_t(4)); })); Value x_60798 = element(t139022, 0.0); Value y_60799 = element(t139022, 1.0); double a2_60800 = (num(x_60798) * num(({ const Value t139023 = get(o_60797, NM(2744), SITE(84102)); !t139023.none() ? t139023 : Value(0.66); }))); double b_60801 = (num(x_60798) * num(({ const Value t139024 = get(o_60797, NM(1872), SITE(84103)); !t139024.none() ? t139024 : Value(0.46); }))); Value q2_60802 = ({ const Value t139025 = get(o_60797, NM(368), SITE(84104)); !t139025.none() ? t139025 : Value(0.0); });
if (truthy(({ const Value t139026 = get(o_60797, NM(13), SITE(84105)); truthy(t139026) ? t139026 : get(get(P15_60794, NM(171), SITE(84106)), NM(655), SITE(84107)); }))) {
(void)({ const Value t139027[] = {P15_60794, ({ const Value t139028[] = {Value(a2_60800), q2_60802, Value(b_60801), Value((num(y_60799) - 2.0)), ({ const Value t139029 = get(o_60797, NM(2897), SITE(84108)); truthy(t139029) ? t139029 : Value(0.0); })}; call(G.between_937, undefined, t139028, uint32_t(5)); }), q2_60802, y_60799, ({ const Value t139030 = get(o_60797, NM(13), SITE(84109)); truthy(t139030) ? t139030 : Value(0.05); })}; call(G.raise_929, undefined, t139027, uint32_t(5)); });
}
(void)({ const Value t139031[] = {P15_60794, ({ const Value t139032[] = {Value(a2_60800), q2_60802, Value(b_60801), Value((num(y_60799) - 2.0)), ({ const Value t139033 = get(o_60797, NM(2897), SITE(84110)); truthy(t139033) ? t139033 : Value(0.0); })}; call(G.two3_935, undefined, t139032, uint32_t(5)); }), ({ const Value t139034 = get(o_60797, NM(116), SITE(84111)); !t139034.none() ? t139034 : Value(0.3); })}; call(G.fold_928, undefined, t139031, uint32_t(3)); });
if (truthy(get(o_60797, NM(2898), SITE(84112)))) {
(void)({ const Value t139035[] = {P15_60794, Value((num(x_60798) * 0.42)), get(o_60797, NM(2898), SITE(84113))}; call(G.jets_934, undefined, t139035, uint32_t(3)); });
}
return listed({x_60798, y_60799});
}
// draw 35364
Value w9180(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60947 = c[0]; Value L5_60948 = c[1]; Value X_60949 = c[2]; 
const Value t139381 = listOf(({ const Value t139380[] = {P15_60947, L5_60948, X_60949, made(SHAPE(1479), {Value(0.8), Value(0.8), Value(7.0), Value(5.0), Value(4.0)})}; call(G.gap_926, undefined, t139380, uint32_t(4)); })); Value x_60950 = element(t139381, 0.0); Value y_60951 = element(t139381, 1.0);
(void)({ const Value t139382[] = {P15_60947, ({ const Value t139383[] = {Value((num(x_60950) * 0.44)), Value((num(L5_60948) * 0.2)), Value((num(x_60950) * 0.52)), Value((num(y_60951) - 4.0))}; call(G.two3_935, undefined, t139383, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_928, undefined, t139382, uint32_t(4)); });
(void)({ const Value t139384[] = {P15_60947, ({ const Value t139385[] = {Value((num(x_60950) * 0.47)), Value((num(L5_60948) * 0.2)), Value((num(x_60950) * 0.55)), Value((num(y_60951) - 4.0))}; call(G.two3_935, undefined, t139385, uint32_t(4)); }), Value(1.8), Value(0.18)}; call(G.dim2_925, undefined, t139384, uint32_t(4)); });
Value q2_60952 = listed({Value((num(x_60950) * 0.22)), Value((num(L5_60948) * 0.16)), Value((num(x_60950) * 0.6)), Value((num(L5_60948) * 0.34))});
(void)({ const Value t139386[] = {P15_60947, Value((num(x_60950) * 0.6)), Value((num(x_60950) * 0.6)), Value((num(L5_60948) * 0.16)), Value((num(L5_60948) * 0.34)), Value((-2.2)), Value(3.0), made(SHAPE(1488), {Value(4.0), Value(4.0)})}; call(G.swell_923, undefined, t139386, uint32_t(8)); });
(void)({ const Value t139387[] = {P15_60947, Value((num(x_60950) * 0.22)), Value((num(x_60950) * 0.22)), Value((num(L5_60948) * 0.16)), Value((num(L5_60948) * 0.34)), Value(2.2), Value(3.0), made(SHAPE(1488), {Value(4.0), Value(4.0)})}; call(G.swell_923, undefined, t139387, uint32_t(8)); });
(void)({ const Value t139388[] = {P15_60947, Value((num(x_60950) * 0.48)), Value((num(x_60950) * 0.56)), Value((num(L5_60948) * 0.2)), Value((num(y_60951) - 2.0)), Value(1.8), Value(10.0), made(SHAPE(1483), {Value(30.0)})}; call(G.swell_923, undefined, t139388, uint32_t(8)); });
if (!truthy(get(get(P15_60947, NM(171), SITE(84149)), NM(655), SITE(84150)))) {
(void)({ const Value t139389 = P15_60947; ({ const Value t139390[] = {({ Arr* t139391 = array(2); spread(t139391, q2_60952); t139391->push(Value(3.0)); const Value t139391r = call(G.box6_932, undefined, t139391->a, uint32_t(t139391->n)); keep(t139391); t139391r; }), TX(70), Value(0.3)}; invoke(t139389, NM(129), SITE(84151), t139390, uint32_t(3)); }); });
}
(void)({ const Value t139392 = P15_60947; ({ const Value t139393[] = {({ Arr* t139394 = array(2); spread(t139394, q2_60952); t139394->push(Value(3.0)); const Value t139394r = call(G.box6_932, undefined, t139394->a, uint32_t(t139394->n)); keep(t139394); t139394r; }), Value(0.5), TX(70), Value(0.7)}; invoke(t139392, NM(128), SITE(84152), t139393, uint32_t(4)); }); });
(void)({ const Value t139395[] = {P15_60947, Value((num(x_60950) * 0.41)), Value((num(L5_60948) * 0.2)), Value((num(L5_60948) * 0.3)), Value((num(x_60950) * 0.13)), Value(4.0)}; call(G.slits_931, undefined, t139395, uint32_t(6)); });
return undefined;
}
// draw 35530
Value w9201(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61065 = c[0]; Value L5_61066 = c[1]; Value X_61067 = c[2]; 
double y_61068 = (num(L5_61066) - 9.0); Value q2_61069 = ({ const Value t139685[] = {Value((num(L5_61066) - 20.0))}; call(X_61067, undefined, t139685, uint32_t(1)); }); double a2_61070 = (num(q2_61069) * 0.44); double b_61071 = (num(({ const Value t139686[] = {Value(4.0)}; call(X_61067, undefined, t139686, uint32_t(1)); })) * 0.82); double c2_61072 = (num(({ const Value t139687[] = {Value((num(L5_61066) - 36.0))}; call(X_61067, undefined, t139687, uint32_t(1)); })) * 0.84);
(void)f9202(0.0, 0.7, TX(70), 0.85, P15_61065, b_61071, c2_61072, L5_61066, a2_61070, y_61068);
if (truthy(get(get(P15_61065, NM(171), SITE(84189)), NM(655), SITE(84190)))) {
(void)f9202(0.55, 0.3, TX(92), (truthy(({ const Value t139688[] = {P15_61065}; call(G.pale_927, undefined, t139688, uint32_t(1)); })) ? 0.5 : 0.26), P15_61065, b_61071, c2_61072, L5_61066, a2_61070, y_61068);
}
(void)({ const Value t139689[] = {P15_61065, ({ const Value t139690[] = {Value((b_61071 * 0.7)), Value(0.0), Value((a2_61070 * 1.02)), Value((y_61068 - 3.0)), Value(1.0)}; call(G.between_937, undefined, t139690, uint32_t(5)); }), Value(0.0), Value(y_61068), Value(0.06)}; call(G.raise_929, undefined, t139689, uint32_t(5)); });
(void)({ const Value t139691[] = {P15_61065, ({ const Value t139692[] = {Value((b_61071 * 0.7)), Value(0.0), Value((a2_61070 * 1.02)), Value((y_61068 - 3.0)), Value(1.0)}; call(G.two3_935, undefined, t139692, uint32_t(5)); }), Value(0.3)}; call(G.fold_928, undefined, t139691, uint32_t(3)); });
(void)({ const Value t139693[] = {P15_61065, Value(a2_61070), Value((num(q2_61069) * 0.84)), Value((num(L5_61066) - 34.0)), Value((num(L5_61066) - 10.0))}; call(G.lid3_933, undefined, t139693, uint32_t(5)); });
(void)({ const Value t139694[] = {P15_61065, Value((b_61071 * 0.34)), Value(13.0)}; call(G.jets_934, undefined, t139694, uint32_t(3)); });
return undefined;
}
// curve2 35618
Value w9219(const Call& c) { Globals& G = *now_; (void)c;     Value a2_61138 = c[0]; Value shut3_61139 = c[1]; 
Value n3_61140 = lengthOf(a2_61138, SITE(84217));

Value d_61144 = glue({TX(89), ({ const Value t139808[] = {element(element(a2_61138, 0.0), 0.0)}; call(G.R3_945, undefined, t139808, uint32_t(1)); }), TX(1), ({ const Value t139809[] = {element(element(a2_61138, 0.0), 1.0)}; call(G.R3_945, undefined, t139809, uint32_t(1)); })});
{ double i_61153 = 0.0;
for (; ({ double t139811 = i_61153; less(Value(t139811), (truthy(shut3_61139) ? n3_61140 : Value((num(n3_61140) - 1.0))), 0); }); (i_61153 = (i_61153 + 1.0))) {
{
Value p_61154 = f9220(i_61153, shut3_61139, a2_61138, n3_61140); Value q2_61155 = f9220((i_61153 + 1.0), shut3_61139, a2_61138, n3_61140); double l_61156 = (f9221(p_61154, q2_61155) / 3.0); Value s2_61157 = f9222(i_61153, shut3_61139, n3_61140, a2_61138); Value t_61158 = f9222((truthy(shut3_61139) ? Jmod((i_61153 + 1.0), num(n3_61140)) : (i_61153 + 1.0)), shut3_61139, n3_61140, a2_61138);
if ((!truthy(s2_61157) && !truthy(t_61158))) {
{
(void)(d_61144 = ({ Value t139814 = d_61144; add(t139814, glue({TX(69), ({ const Value t139812[] = {element(q2_61155, 0.0)}; call(G.R3_945, undefined, t139812, uint32_t(1)); }), TX(1), ({ const Value t139813[] = {element(q2_61155, 1.0)}; call(G.R3_945, undefined, t139813, uint32_t(1)); })})); }));
continue;
}
}
Value c2_61159 = (truthy(s2_61157) ? listed({({ Value t139815 = element(p_61154, 0.0); add(t139815, Value((num(element(s2_61157, 0.0)) * l_61156))); }), ({ Value t139816 = element(p_61154, 1.0); add(t139816, Value((num(element(s2_61157, 1.0)) * l_61156))); })}) : listed({({ const Value t139817[] = {element(p_61154, 0.0), element(q2_61155, 0.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139817, uint32_t(3)); }), ({ const Value t139818[] = {element(p_61154, 1.0), element(q2_61155, 1.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139818, uint32_t(3)); })})); Value e_61160 = (truthy(t_61158) ? listed({Value(({ Value t139819 = element(q2_61155, 0.0); (num(t139819) - (num(element(t_61158, 0.0)) * l_61156)); })), Value(({ Value t139820 = element(q2_61155, 1.0); (num(t139820) - (num(element(t_61158, 1.0)) * l_61156)); }))}) : listed({({ const Value t139821[] = {element(q2_61155, 0.0), element(p_61154, 0.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139821, uint32_t(3)); }), ({ const Value t139822[] = {element(q2_61155, 1.0), element(p_61154, 1.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139822, uint32_t(3)); })}));
(void)(d_61144 = ({ Value t139829 = d_61144; add(t139829, glue({TX(124), ({ const Value t139823[] = {element(c2_61159, 0.0)}; call(G.R3_945, undefined, t139823, uint32_t(1)); }), TX(1), ({ const Value t139824[] = {element(c2_61159, 1.0)}; call(G.R3_945, undefined, t139824, uint32_t(1)); }), TX(67), ({ const Value t139825[] = {element(e_61160, 0.0)}; call(G.R3_945, undefined, t139825, uint32_t(1)); }), TX(1), ({ const Value t139826[] = {element(e_61160, 1.0)}; call(G.R3_945, undefined, t139826, uint32_t(1)); }), TX(67), ({ const Value t139827[] = {element(q2_61155, 0.0)}; call(G.R3_945, undefined, t139827, uint32_t(1)); }), TX(1), ({ const Value t139828[] = {element(q2_61155, 1.0)}; call(G.R3_945, undefined, t139828, uint32_t(1)); })})); }));
}
} }
return ({ Value t139830 = d_61144; add(t139830, (truthy(shut3_61139) ? TX(91) : TX(2))); });
}
// sail 35775
Value w9259(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61323 = c[0]; Value b_61324 = c[1]; Value t140132 = c[2]; if (t140132.undef()) t140132 = TX(119); Value col_61325 = t140132; 
const Value t140134 = listOf(({ const Value t140133 = get(get(self, NM(806), SITE(84369)), NM(62), SITE(84370)); truthy(t140133) ? t140133 : listed({Value(9.0)}); })); Value wf_61326 = element(t140134, 0.0); double u_61327 = (num(add(element(get(get(self, NM(806), SITE(84371)), NM(191), SITE(84372)), 0.0), wf_61326)) - 0.5); Value fr_61328 = (truthy(get(get(self, NM(806), SITE(84375)), NM(386), SITE(84376))) ? element(get(get(self, NM(806), SITE(84373)), NM(386), SITE(84374)), 0.0) : Value(0.0)); double t_61329 = (num(b_61324) / ({ Value t140135 = element(get(get(self, NM(806), SITE(84377)), NM(13), SITE(84378)), 1.0); (num(t140135) - num(element(get(get(self, NM(806), SITE(84379)), NM(191), SITE(84380)), 1.0))); })); Value e_61330 = ({ const Value t140136 = self; ({ const Value t140137[] = {Value(t_61329), Value(1.0)}; invoke(t140136, NM(1076), SITE(84381), t140137, uint32_t(2)); }); }); Value q2_61331 = listed({listed({Value((num(add(Value(u_61327), fr_61328)) - 4.0)), Value((num(({ const Value t140138 = self; ({ const Value t140139[] = {Value((num(add(Value(u_61327), fr_61328)) - 4.0))}; invoke(t140138, NM(13), SITE(84382), t140139, uint32_t(1)); }); })) - 0.4)), Value(true)}), listed({add(add(Value(u_61327), fr_61328), a2_61323), Value((num(({ const Value t140140 = self; ({ const Value t140141[] = {add(add(Value(u_61327), fr_61328), a2_61323)}; invoke(t140140, NM(13), SITE(84383), t140141, uint32_t(1)); }); })) - 0.2)), Value(true)}), listed({add(add(element(e_61330, 0.0), fr_61328), Value(0.3)), element(e_61330, 1.0), Value(true)}), listed({Value((num(add(element(e_61330, 0.0), fr_61328)) - 4.0)), element(e_61330, 1.0), Value(true)})}); Value d_61332 = ({ const Value t140142 = self; ({ const Value t140143[] = {q2_61331}; invoke(t140142, NM(124), SITE(84384), t140143, uint32_t(1)); }); });
(void)({ const Value t140144 = get(self, NM(876), SITE(84385)); ({ const Value t140145[] = {d_61332, col_61325}; invoke(t140144, NM(116), SITE(84386), t140145, uint32_t(2)); }); });
(void)({ const Value t140146 = get(self, NM(876), SITE(84387)); ({ const Value t140147[] = {d_61332, Value((num(get(self, NM(103), SITE(84388))) * u_61327)), Value(({ Value t140148 = get(self, NM(103), SITE(84389)); (num(t140148) * num(add(Value(u_61327), a2_61323))); })), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.12)})})}; invoke(t140146, NM(131), SITE(84390), t140147, uint32_t(4)); }); });
(void)({ const Value t140149 = get(self, NM(876), SITE(84391)); ({ const Value t140150[] = {d_61332, Value(0.35), TX(70), Value(0.8)}; invoke(t140149, NM(117), SITE(84392), t140150, uint32_t(4)); }); });
return undefined;
}
// far 36625
Value w9318(const Call& c) { (void)c;     Value v_61555 = c[0]; Value t141270 = c[1]; if (t141270.undef()) t141270 = Value(0.0); Value x_61556 = t141270; 
return made(SHAPE(1505), {listed({add(Value(71.0), x_61556), v_61555}), listed({add(Value(98.0), x_61556), Value(24.0)}), listed({Value(7.0), Value(9.0)}), listed({add(Value(82.0), x_61556), Value((num(v_61555) - 0.8))}), Value((num(v_61555) - 1.6)), Value(128.0)});
}
// function 37472
Value w9356(const Call& c) { (void)c;     Value r4_61688 = c[0]; Value i_61689 = c[1]; 
return Value(({ Value t142114 = element(r4_61688, 8.0); (num(t142114) / num(element(r4_61688, i_61689))); }));
}
// blob3 38506
Value f9452(Value P15_61975, double cx_61976, double cy2_61977, double rx_61978, double ry2_61979, double low9_61980, double N8_61966, Value round14_61961, bool crown3_61964, bool stone3_61965, Value n3_61963, Value kind3_61960) { 
{ double e_61981 = 0.0;
for (; (e_61981 < N8_61966); (e_61981 = (e_61981 + 1.0))) {
{
double g_61982 = (((e_61981 / N8_61966) * M_PI) * 2.0);
(void)({ const Value t142547 = P15_61975; const Value t142548 = element(t142547, (truthy(e_61981) ? TX(257) : TX(258))); ({ const Value t142549[] = {Value((cx_61976 + ((std::cos(g_61982) * f9451(e_61981, round14_61961, crown3_61964, stone3_61965, n3_61963, kind3_61960)) * rx_61978))), Value((cy2_61977 + (Jmin(low9_61980, (std::sin(g_61982) * f9451(e_61981, round14_61961, crown3_61964, stone3_61965, n3_61963, kind3_61960))) * ry2_61979)))}; call(t142548, t142547, t142549, uint32_t(2)); }); });
}
} }
(void)({ const Value t142550 = P15_61975; invoke(t142550, NM(277), SITE(85676), nullptr, uint32_t(0)); });
return undefined;
}
// bay 38662
Value w9479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62103 = c[0]; 
for (Walk t142794(get(self, NM(365), SITE(85829))); t142794.next();) { const Value t142795 = listOf(t142794.now()); Value a2_62104 = element(t142795, 0.0); Value b_62105 = element(t142795, 1.0);
if ((less(X_62103, a2_62104, 1) && less(X_62103, b_62105, 0))) {
return Value((2.25 * ({ Value t142798 = ({ const Value t142796[] = {X_62103, a2_62104, add(a2_62104, Value(1.6))}; call(G.ease_267, undefined, t142796, uint32_t(3)); }); Jmin(num(t142798), (1.0 - num(({ const Value t142797[] = {X_62103, Value((num(b_62105) - 1.6)), b_62105}; call(G.ease_267, undefined, t142797, uint32_t(3)); })))); })));
}
}
return Value(0.0);
}
// sun 40455
Value w9589(const Call& c) { (void)c;   const Value K2_62627 = c.fn->held_()[0];  Value q2_62629 = c[0]; 
return ({ const Value t143631 = K2_62627; ({ const Value t143632[] = {({ const Value t143633 = K2_62627; ({ const Value t143634[] = {({ const Value t143635 = get(K2_62627, NM(207), SITE(86530)); ({ const Value t143636[] = {q2_62629}; invoke(t143635, NM(651), SITE(86531), t143636, uint32_t(1)); }); }), get(get(K2_62627, NM(207), SITE(86532)), NM(104), SITE(86533)), Value(0.14)}; invoke(t143633, NM(556), SITE(86534), t143634, uint32_t(3)); }); })}; invoke(t143631, NM(555), SITE(86535), t143632, uint32_t(1)); }); });
}
// at19 40824
Value f9633(Value u_62960, Value v_62961, Value L1_62945, Value R1_62946, Value l2_62947, Value r22_62948, Value ya_62949, Value yb_62950, Value yc_62951, Value yd_62952) { Globals& G = *now_; 
return listed({({ const Value t144513[] = {({ const Value t144514[] = {L1_62945, R1_62946, u_62960}; call(G.mix3_265, undefined, t144514, uint32_t(3)); }), ({ const Value t144515[] = {l2_62947, r22_62948, u_62960}; call(G.mix3_265, undefined, t144515, uint32_t(3)); }), v_62961}; call(G.mix3_265, undefined, t144513, uint32_t(3)); }), ({ const Value t144516[] = {({ const Value t144517[] = {ya_62949, yb_62950, u_62960}; call(G.mix3_265, undefined, t144517, uint32_t(3)); }), ({ const Value t144518[] = {yc_62951, yd_62952, u_62960}; call(G.mix3_265, undefined, t144518, uint32_t(3)); }), v_62961}; call(G.mix3_265, undefined, t144516, uint32_t(3)); })});
}
// domview 41692
Value w9710(const Call& c) { (void)c;     Value K2_63320 = c[0]; Value i_63321 = c[1]; Value T6_63322 = c[2]; 
Value P15_63323 = f477(K2_63320, T6_63322, made(SHAPE(1085), {Value((-72.0))}));
(void)({ const Value t145384 = P15_63323; ({ const Value t145385[] = {Value((-30.0)), Value((-3.0)), Value(210.0), Value(9.0), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t145384, NM(476), SITE(87634), t145385, uint32_t(5)); }); });
(void)({ Value t145389 = ({ Obj* t145386 = object(3); copyInto(t145386, T6_63322); t145386->put(NM(477), Value(({ Value t145387 = get(T6_63322, NM(477), SITE(87635)); (num(t145387) - (72.0 * num(get(T6_63322, NM(302), SITE(87636))))); }))); t145386->put(NM(8), Value(({ Value t145388 = get(T6_63322, NM(8), SITE(87637)); (num(t145388) - (6.0 * num(get(T6_63322, NM(302), SITE(87638))))); }))); Value{t145386}; }); f566(K2_63320, t145389, get(i_63321, NM(492), SITE(87639))); });
return undefined;
}
// japan 42125
Value w9747(const Call& c) { Globals& G = *now_; (void)c;     Value i_63549 = c[0]; 
return (equal(get(i_63549, NM(256), SITE(88045)), TX(555)) ? TX(2) : (equal(get(i_63549, NM(650), SITE(88044)), TX(1289)) ? (truthy(Jmod(num(({ const Value t145988 = get(i_63549, NM(741), SITE(88043)); !t145988.none() ? t145988 : Value(0.0); })), 2.0)) ? TX(53) : TX(2182)) : ({ const Value t145990 = ({ const Value t145989[] = {i_63549, listed({listed({TX(2182), G.RICE_1299}), listed({TX(53), G.TILES_1300})})}; call(G.second3_1301, undefined, t145989, uint32_t(2)); }); truthy(t145990) ? t145990 : TX(2); })));
}
// shop 42302
Value w9795(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63704 = c[0]; Value i_63705 = c[1]; Value B14_63706 = c[2]; Value T6_63707 = c[3]; 
Value P15_63708 = get(T6_63707, NM(876), SITE(88283)); Value c2_63709 = get(T6_63707, NM(1084), SITE(88284)); Value tile2_63710 = (truthy(double(i32(num(get(i_63705, NM(492), SITE(88285)))) & i32(1.0))) ? listed({Value(122.0), Value(63.0), Value(50.0)}) : listed({Value(214.0), Value(212.0), Value(202.0)}));
(void)({ const Value t146346 = B14_63706; ({ const Value t146347[] = {Value((-4.8)), Value(0.0), Value(9.6), Value(4.2), ({ const Value t146348[] = {G.CREAM3_1283}; call(P15_63708, undefined, t146348, uint32_t(1)); })}; invoke(t146346, NM(120), SITE(88286), t146347, uint32_t(5)); }); });
(void)({ const Value t146349 = B14_63706; ({ const Value t146350[] = {Value((-4.8)), Value(0.0), Value(9.6), Value(0.42), ({ const Value t146351[] = {tile2_63710}; call(P15_63708, undefined, t146351, uint32_t(1)); }), Value(false)}; invoke(t146349, NM(120), SITE(88287), t146350, uint32_t(6)); }); });
if (less(get(B14_63706, NM(302), SITE(88288)), Value(6.0), 1)) {
(void)({ const Value t146352 = B14_63706; ({ const Value t146353[] = {({ const Value t146356 = ({ const Value t146354 = global(NM(122), SITE(88289)); ({ const Value t146355[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w9796, "", 2, {}, 2))}; invoke(t146354, NM(123), SITE(88290), t146355, uint32_t(2)); }); }); ({ const Value t146357[] = {listed({listed({listed({Value((-4.8)), Value(0.21)}), listed({Value(4.8), Value(0.21)})})})}; invoke(t146356, NM(358), SITE(88291), t146357, uint32_t(1)); }); }), Value(0.5), Value(0.35)}; invoke(t146352, NM(210), SITE(88292), t146353, uint32_t(3)); }); });
}
(void)({ const Value t146358 = T6_63707; ({ const Value t146359[] = {B14_63706}; invoke(t146358, NM(673), SITE(88293), t146359, uint32_t(1)); }); });
(void)({ const Value t146360 = B14_63706; ({ const Value t146361[] = {Value((-5.7)), Value(4.15), Value(11.1), Value(0.3), ({ const Value t146362[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_63708, undefined, t146362, uint32_t(1)); })}; invoke(t146360, NM(120), SITE(88294), t146361, uint32_t(5)); }); });
(void)({ const Value t146363 = B14_63706; ({ const Value t146364[] = {Value((-5.7)), Value(4.25), Value(11.1), Value(0.1), ({ const Value t146365[] = {K2_63704, T6_63707, c2_63709, Value(0.95)}; call(G.glow_1330, undefined, t146365, uint32_t(4)); }), Value(false)}; invoke(t146363, NM(120), SITE(88295), t146364, uint32_t(6)); }); });
(void)({ const Value t146366 = B14_63706; ({ const Value t146367[] = {Value((-4.8)), Value(2.78), Value(9.6), Value(0.12), ({ const Value t146368[] = {c2_63709}; call(P15_63708, undefined, t146368, uint32_t(1)); }), Value(false)}; invoke(t146366, NM(120), SITE(88296), t146367, uint32_t(6)); }); });
(void)({ const Value t146369 = B14_63706; ({ const Value t146370[] = {Value(4.8), Value(0.0), Value(8.4), Value(3.5), ({ const Value t146371[] = {G.CREAM3_1283}; call(P15_63708, undefined, t146371, uint32_t(1)); })}; invoke(t146369, NM(120), SITE(88297), t146370, uint32_t(5)); }); });
(void)({ const Value t146372 = B14_63706; ({ const Value t146373[] = {Value(4.6), Value(3.5), Value(8.8), Value(0.24), ({ const Value t146374[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_63708, undefined, t146374, uint32_t(1)); })}; invoke(t146372, NM(120), SITE(88298), t146373, uint32_t(5)); }); });
(void)({ const Value t146375 = B14_63706; ({ const Value t146376[] = {Value(4.8), Value(0.0), Value(8.4), Value(0.5), ({ const Value t146377[] = {tile2_63710}; call(P15_63708, undefined, t146377, uint32_t(1)); }), Value(false)}; invoke(t146375, NM(120), SITE(88299), t146376, uint32_t(6)); }); });
for (Walk t146378(listed({Value(5.4), Value(9.3)})); t146378.next();) { Value x_63713 = t146378.now();
{
(void)({ const Value t146379 = B14_63706; ({ const Value t146380[] = {x_63713, Value(0.0), Value(3.3), Value(2.95), ({ const Value t146381[] = {(less(x_63713, Value(9.0), 1) ? c2_63709 : listed({Value(54.0), Value(58.0), Value(60.0)}))}; call(P15_63708, undefined, t146381, uint32_t(1)); })}; invoke(t146379, NM(120), SITE(88300), t146380, uint32_t(5)); }); });
if (less(x_63713, Value(9.0), 1)) {
{
{ double u_63714 = 0.0;
for (; (u_63714 < 4.0); (u_63714 = (u_63714 + 1.0))) {
{ double v_63715 = 0.0;
for (; (v_63715 < 2.0); (v_63715 = (v_63715 + 1.0))) {
(void)({ const Value t146384 = B14_63706; ({ const Value t146385[] = {({ Value t146386 = add(x_63713, Value(0.14)); add(t146386, Value((u_63714 * 0.79))); }), Value((1.55 + (v_63715 * 0.66))), Value(0.64), Value(0.54), ({ const Value t146387 = K2_63704; ({ const Value t146388[] = {({ const Value t146389 = K2_63704; ({ const Value t146390[] = {({ const Value t146391[] = {G.GLASS3_1326}; call(P15_63708, undefined, t146391, uint32_t(1)); }), G.WARM6_1327, Value((0.5 * num(get(get(K2_63704, NM(207), SITE(88301)), NM(65), SITE(88302)))))}; invoke(t146389, NM(556), SITE(88303), t146390, uint32_t(3)); }); })}; invoke(t146387, NM(555), SITE(88304), t146388, uint32_t(1)); }); }), Value(false)}; invoke(t146384, NM(120), SITE(88305), t146385, uint32_t(6)); }); });
} }
} }
(void)({ const Value t146392 = B14_63706; ({ const Value t146393[] = {listed({listed({listed({add(x_63713, Value(1.65)), Value(0.0)}), listed({add(x_63713, Value(1.65)), Value(2.95)})})}), Value(0.9)}; invoke(t146392, NM(210), SITE(88306), t146393, uint32_t(2)); }); });
}
}
}
}
if (!truthy(get(T6_63707, NM(682), SITE(88307)))) {
{
Value q2_63716 = ({ const Value t146394[] = {({ Value t146395 = listed({listed({Value(126.0), Value(150.0), Value(146.0)}), listed({Value(168.0), Value(74.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}); element(t146395, Jmod(num(get(i_63705, NM(492), SITE(88308))), 3.0)); })}; call(P15_63708, undefined, t146394, uint32_t(1)); });
(void)({ const Value t146396 = B14_63706; ({ const Value t146397[] = {listed({listed({Value(6.0), Value(0.34)}), listed({Value(5.92), Value(0.8)}), listed({Value(6.15), Value(1.05)}), listed({Value(6.4), Value(1.5)}), listed({Value(6.8), Value(1.62)}), listed({Value(7.4), Value(1.62)}), listed({Value(7.8), Value(1.5)}), listed({Value(8.05), Value(1.05)}), listed({Value(8.28), Value(0.8)}), listed({Value(8.2), Value(0.34)})}), q2_63716}; invoke(t146396, NM(581), SITE(88309), t146397, uint32_t(2)); }); });
(void)({ const Value t146398 = B14_63706; ({ const Value t146399[] = {listed({listed({Value(6.5), Value(1.1)}), listed({Value(6.65), Value(1.45)}), listed({Value(7.55), Value(1.45)}), listed({Value(7.7), Value(1.1)})}), ({ const Value t146400[] = {listed({Value(70.0), Value(82.0), Value(88.0)})}; call(P15_63708, undefined, t146400, uint32_t(1)); })}; invoke(t146398, NM(581), SITE(88310), t146399, uint32_t(2)); }); });
for (Walk t146401(listed({Value(6.12), Value(7.82)})); t146401.next();) { Value x_63717 = t146401.now();
{
(void)({ const Value t146402 = B14_63706; ({ const Value t146403[] = {x_63717, Value(0.1), Value(0.3), Value(0.3), ({ const Value t146404[] = {listed({Value(34.0), Value(36.0), Value(38.0)})}; call(P15_63708, undefined, t146404, uint32_t(1)); }), Value(false)}; invoke(t146402, NM(120), SITE(88311), t146403, uint32_t(6)); }); });
(void)({ const Value t146405 = B14_63706; ({ const Value t146406[] = {add(x_63717, Value(0.02)), Value(0.78), Value(0.2), Value(0.13), ({ const Value t146407[] = {listed({Value(176.0), Value(50.0), Value(42.0)})}; call(P15_63708, undefined, t146407, uint32_t(1)); }), Value(false)}; invoke(t146405, NM(120), SITE(88312), t146406, uint32_t(6)); }); });
}
}
(void)({ const Value t146408 = B14_63706; ({ const Value t146409[] = {Value(6.75), Value(0.5), Value(0.7), Value(0.16), ({ const Value t146410[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P15_63708, undefined, t146410, uint32_t(1)); }), Value(false)}; invoke(t146408, NM(120), SITE(88313), t146409, uint32_t(6)); }); });
}
}
(void)({ const Value t146411[] = {K2_63704, B14_63706, T6_63707, TX(11674), Value(9.0), Value(3.02), Value(0.36), listed({Value(90.0), Value(84.0), Value(74.0)})}; call(G.word_1329, undefined, t146411, uint32_t(8)); });
(void)({ const Value t146412 = B14_63706; ({ const Value t146413[] = {Value((-6.9)), Value(0.0), Value(1.3), Value(0.55), ({ const Value t146414[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(P15_63708, undefined, t146414, uint32_t(1)); })}; invoke(t146412, NM(120), SITE(88314), t146413, uint32_t(5)); }); });
{ double e_63718 = 0.0;
for (; (e_63718 < 6.0); (e_63718 = (e_63718 + 1.0))) {
(void)({ const Value t146416 = B14_63706; ({ const Value t146417[] = {Value(((-6.75) + (e_63718 * 0.2))), Value((0.68 + (0.08 * double(i32(e_63718) & i32(1.0))))), Value(0.13), ({ const Value t146418[] = {(truthy(Jmod(e_63718, 3.0)) ? listed({Value(94.0), Value(122.0), Value(72.0)}) : listed({Value(196.0), Value(70.0), Value(62.0)}))}; call(P15_63708, undefined, t146418, uint32_t(1)); })}; invoke(t146416, NM(349), SITE(88315), t146417, uint32_t(4)); }); });
} }
(void)({ const Value t146419 = B14_63706; ({ const Value t146420[] = {Value((-8.1)), Value(0.0), Value(0.42), Value(1.25), ({ const Value t146421[] = {c2_63709}; call(P15_63708, undefined, t146421, uint32_t(1)); })}; invoke(t146419, NM(120), SITE(88316), t146420, uint32_t(5)); }); });
(void)({ const Value t146422 = B14_63706; ({ const Value t146423[] = {Value((-7.89)), Value(1.42), Value(0.24), ({ const Value t146424[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; call(P15_63708, undefined, t146424, uint32_t(1)); })}; invoke(t146422, NM(349), SITE(88317), t146423, uint32_t(4)); }); });
(void)({ const Value t146425 = B14_63706; ({ const Value t146426[] = {listed({listed({listed({Value((-7.7)), Value(0.9)}), listed({Value((-7.45)), Value(0.4)}), listed({Value((-7.7)), Value(0.25)})})}), Value(1.2), Value(0.8)}; invoke(t146425, NM(210), SITE(88318), t146426, uint32_t(3)); }); });
return undefined;
}
// X 42883
Value f9846(Value a2_63956, Value x_63945, Value m3_63947) { 
return add(x_63945, Value((num(a2_63956) * num(m3_63947))));
}
// function 43179
Value w9889(const Call& c) { (void)c;     Value p_64186 = c[0]; 
return element(p_64186, 0.0);
}
// high4 43397
double f9906(double u_64313, Value i_64305) { Globals& G = *now_; 
return ((50.0 * Jpow(std::cos(((Jmin(1.0, std::fabs(u_64313)) * M_PI) / 2.0)), 1.5)) + ((5.0 * num(({ const Value t148022[] = {get(i_64305, NM(492), SITE(89360)), Value(4.0), Value((u_64313 * 5.0))}; call(G.noise_269, undefined, t148022, uint32_t(3)); }))) * (1.0 - (u_64313 * u_64313))));
}
// carriage 47766
Value w10205(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66298 = c[0]; Value q2_66299 = c[1]; Value T6_66300 = c[2]; 
if (!truthy(({ const Value t153622[] = {K2_66298}; call(G.out_1443, undefined, t153622, uint32_t(1)); }))) {
return undefined;
}
Value g_66301 = ({ const Value t153623[] = {K2_66298, Value(90.0), Value(1.7), Value((num(({ const Value t153624 = T6_66300; ({ const Value t153625[] = {Value(1.0)}; invoke(t153624, NM(61), SITE(93023), t153625, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153623, uint32_t(4)); }); Value X_66302 = ({ Value t153626 = get(q2_66299, NM(103), SITE(93024)); add(t153626, get(g_66301, NM(7), SITE(93025))); }); Value d_66303 = get(g_66301, NM(370), SITE(93026)); const Value t153629 = listOf(({ const Value t153627 = T6_66300; ({ const Value t153628[] = {Value((num(X_66302) - (num(d_66303) * 3.8)))}; invoke(t153627, NM(81), SITE(93027), t153628, uint32_t(1)); }); })); Value x_66304 = element(t153629, 0.0); Value y_66305 = element(t153629, 1.0); Value P15_66306 = ({ Value t153631 = ({ Obj* t153630 = object(3); copyInto(t153630, T6_66300); t153630->put(NM(7), x_66304); t153630->put(NM(8), y_66305); Value{t153630}; }); f477(K2_66298, t153631, made(SHAPE(273), {d_66303})); });
(void)({ const Value t153632 = K2_66298; ({ const Value t153633[] = {TX(1431), add(X_66302, Value((num(d_66303) * 0.4))), get(q2_66299, NM(493), SITE(93028)), made(SHAPE(482), {d_66303, Value(((num(get(g_66301, NM(474), SITE(93029))) * 1.8) + 1.0)), TX(11775), get(K2_66298, NM(502), SITE(93030))})}; invoke(t153632, NM(1156), SITE(93031), t153633, uint32_t(4)); }); });
(void)({ const Value t153634 = K2_66298; ({ const Value t153635[] = {TX(1431), X_66302, get(q2_66299, NM(493), SITE(93032)), made(SHAPE(482), {d_66303, Value((num(get(g_66301, NM(474), SITE(93033))) * 1.8)), TX(1172), get(K2_66298, NM(502), SITE(93034))})}; invoke(t153634, NM(1156), SITE(93035), t153635, uint32_t(4)); }); });
for (Walk t153636(listed({listed({Value((-1.1)), Value(0.62)}), listed({Value(1.2), Value(0.5)})})); t153636.next();) { const Value t153637 = listOf(t153636.now()); Value a2_66308 = element(t153637, 0.0); Value r4_66309 = element(t153637, 1.0);
{
(void)({ const Value t153638 = P15_66306; ({ const Value t153639[] = {a2_66308, r4_66309, r4_66309, null}; invoke(t153638, NM(349), SITE(93036), t153639, uint32_t(4)); }); });
(void)({ const Value t153640 = P15_66306; ({ const Value t153641[] = {({ const Value t153642 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t153643[] = {Value(function(w10206, "", 1, {g_66301, r4_66309, a2_66308}, 2))}; invoke(t153642, NM(16), SITE(93037), t153643, uint32_t(1)); }); }), get(P15_66306, NM(190), SITE(93038)), Value(0.7)}; invoke(t153640, NM(210), SITE(93039), t153641, uint32_t(3)); }); });
}
}
(void)({ const Value t153644 = P15_66306; ({ const Value t153645[] = {listed({listed({Value((-2.0)), Value(1.8)}), listed({Value((-1.7)), Value(0.95)}), listed({Value(0.7), Value(0.9)}), listed({Value(1.0), Value(1.5)}), listed({Value(0.2), Value(1.3)}), listed({Value((-1.0)), Value(1.3)})}), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t153644, NM(562), SITE(93040), t153645, uint32_t(2)); }); });
(void)({ const Value t153646 = P15_66306; ({ const Value t153647[] = {listed({listed({listed({Value(1.0), Value(1.1)}), listed({Value(3.4), Value(1.2)})})}), get(P15_66306, NM(190), SITE(93041)), Value(1.1)}; invoke(t153646, NM(210), SITE(93042), t153647, uint32_t(3)); }); });
(void)({ const Value t153648 = P15_66306; ({ const Value t153649[] = {listed({listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(1.6), Value(1.1)})})}), get(P15_66306, NM(190), SITE(93043)), Value(1.0)}; invoke(t153648, NM(210), SITE(93044), t153649, uint32_t(3)); }); });

(void)f10207((-1.5), made(SHAPE(1035), {listed({Value(176.0), Value(90.0), Value(96.0)})}), T6_66300, X_66302, d_66303, K2_66298, P15_66306);
(void)f10207((-0.8), made(SHAPE(1035), {listed({Value(110.0), Value(130.0), Value(160.0)})}), T6_66300, X_66302, d_66303, K2_66298, P15_66306);
(void)f10207(1.0, made(SHAPE(1593), {listed({Value(50.0), Value(52.0), Value(60.0)}), Value(2.0)}), T6_66300, X_66302, d_66303, K2_66298, P15_66306);
return undefined;
}
// function 48519
Value w10255(const Call& c) { (void)c;   const Value r4_66525 = c.fn->held_()[0]; const Value a2_66521 = c.fn->held_()[1]; const Value b_66522 = c.fn->held_()[2]; const Value c2_66523 = c.fn->held_()[3]; Box* n3_66524 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value l_66528 = c[0]; 
return element(l_66528, std::floor(({ Value t154225 = f10253(a2_66521, b_66522, c2_66523, n3_66524); (num(t154225) * num(lengthOf(l_66528, SITE(93377)))); })));
}
// quick 50658
Value w10363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value how_66825 = c[0]; 
return ((equal(how_66825, Value(G.LONG2_1620)) && !truthy(({ Value t154714 = get(get(self, NM(1257), SITE(93626)), NM(2089), SITE(93627)); element(t154714, G.LONG2_1620); }))) ? Value((less(({ const Value t154713 = self; invoke(t154713, NM(1387), SITE(93625), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.DOUBLE_1621 : G.SHORT4_1619)) : how_66825);
}
// guard 53322
Value w10591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68045 = c[0]; Value me_68046 = c[1]; 
Value T6_68047 = get(self, NM(790), SITE(96861)); Value S44_68048 = get(self, NM(846), SITE(96862));
if (({ Value t157879 = get(o_68045, NM(1760), SITE(96863)); less(t157879, get(T6_68047, NM(502), SITE(96864)), 1); })) {
return undefined;
}
Value h4_68049 = ({ const Value t157880[] = {o_68045}; call(G.halfOf_1700, undefined, t157880, uint32_t(1)); }); Value a2_68050 = ({ const Value t157881 = get(T6_68047, NM(4), SITE(96865)); ({ const Value t157882[] = {get(o_68045, NM(103), SITE(96866)), ({ const Value t157883 = get(o_68045, NM(428), SITE(96867)); !t157883.none() ? t157883 : get(o_68045, NM(81), SITE(96868)); }), get(o_68045, NM(370), SITE(96869))}; invoke(t157881, NM(493), SITE(96870), t157882, uint32_t(3)); }); }); Value z_68051 = ({ const Value t157884 = S44_68048; ({ const Value t157885[] = {o_68045}; invoke(t157884, NM(493), SITE(96871), t157885, uint32_t(1)); }); }); Value e_68052 = element(({ const Value t157890 = ({ const Value t157888 = ({ const Value t157886 = S44_68048; ({ const Value t157887[] = {o_68045, Value(1.7)}; invoke(t157886, NM(1190), SITE(96872), t157887, uint32_t(2)); }); }); ({ const Value t157889[] = {Value(function(w10592, "", 1, {o_68045, a2_68050, z_68051, h4_68049}, 2))}; invoke(t157888, NM(70), SITE(96873), t157889, uint32_t(1)); }); }); ({ const Value t157891[] = {Value(function(w10593, "", 2, {}, 2))}; invoke(t157890, NM(78), SITE(96874), t157891, uint32_t(1)); }); }), 0.0);
if (!truthy(e_68052)) {
return undefined;
}
if (({ Value t157892 = get(get(e_68052, NM(806), SITE(96875)), NM(2998), SITE(96876)); !equal(t157892, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t157896 = (({ double t157895 = std::fabs(({ Value t157893 = get(o_68045, NM(103), SITE(96878)); (num(t157893) - num(get(T6_68047, NM(103), SITE(96879)))); })); (t157895 < ((num(({ Value t157894 = get(o_68045, NM(85), SITE(96880)); add(t157894, get(T6_68047, NM(85), SITE(96881))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T6_68047, NM(502), SITE(96877)), Value(0.4))); set(o_68045, NM(2999), t157896, SITE(96882)); t157896; });
return undefined;
}
}
(void)({ const Value t157897 = add(get(T6_68047, NM(502), SITE(96883)), Value(0.2)); set(o_68045, NM(1760), t157897, SITE(96884)); t157897; });
Value B14_68053 = ({ const Value t157903 = ({ const Value t157898 = self; ({ const Value t157899[] = {o_68045}; invoke(t157898, NM(417), SITE(96885), t157899, uint32_t(1)); }); }); truthy(t157903) ? t157903 : ({ Obj* t157900 = object(3); copyInto(t157900, ({ const Value t157901 = self; ({ const Value t157902[] = {Value(0.0), Value(0.1), o_68045}; invoke(t157901, NM(1270), SITE(96886), t157902, uint32_t(3)); }); })); t157900->put(NM(1241), Value(0.0)); t157900->put(NM(101), Value(9.0)); Value{t157900}; }); }); Value r4_68054 = ({ const Value t157904 = self; ({ const Value t157905[] = {o_68045, get(B14_68053, NM(1241), SITE(96887)), B14_68053, Value(2.5)}; invoke(t157904, NM(474), SITE(96888), t157905, uint32_t(4)); }); });
if (truthy(({ const Value t157906 = r4_68054; !truthy(t157906) ? t157906 : Value(!less(get(r4_68054, NM(1074), SITE(96889)), Value(0.0), 1)); }))) {
{
(void)({ const Value t157907 = self; ({ const Value t157908[] = {o_68045, r4_68054, get(e_68052, NM(1241), SITE(96890)), (truthy(get(r4_68054, NM(442), SITE(96891))) ? TX(11843) : TX(1404))}; invoke(t157907, NM(3051), SITE(96892), t157908, uint32_t(4)); }); });
return undefined;
}
}
Value q2_68055 = get(e_68052, NM(806), SITE(96893)); Value m3_68056 = made(SHAPE(1655), {Value((Jmin(num(a2_68050), num(z_68051)) - num(h4_68049))), add(Value(Jmax(num(a2_68050), num(z_68051))), h4_68049), get(e_68052, NM(1242), SITE(96894))}); Value f3_68057 = ({ const Value t157913 = ({ const Value t157909 = S44_68048; ({ const Value t157910[] = {q2_68055, get(e_68052, NM(1241), SITE(96895)), m3_68056, add(get(e_68052, NM(1242), SITE(96896)), Value(1.5))}; invoke(t157909, NM(208), SITE(96897), t157910, uint32_t(4)); }); }); truthy(t157913) ? t157913 : ({ const Value t157911 = S44_68048; ({ const Value t157912[] = {q2_68055, get(e_68052, NM(1241), SITE(96898)), m3_68056, add(get(e_68052, NM(1242), SITE(96899)), Value(1.5))}; invoke(t157911, NM(86), SITE(96900), t157912, uint32_t(4)); }); }); });
if (truthy(f3_68057)) {
{
(void)({ const Value t157914 = self; ({ const Value t157915[] = {q2_68055, f3_68057, get(e_68052, NM(1241), SITE(96901)), (truthy(get(f3_68057, NM(442), SITE(96902))) ? TX(11843) : TX(11844)), Value(G.LONG2_1620)}; invoke(t157914, NM(3051), SITE(96903), t157915, uint32_t(5)); }); });
(void)({ const Value t157916 = get(T6_68047, NM(1049), SITE(96904)); ({ const Value t157917[] = {q2_68055, get(q2_68055, NM(2998), SITE(96905)), add(get(e_68052, NM(1242), SITE(96906)), Value(0.2)), Value(true)}; invoke(t157916, NM(2221), SITE(96907), t157917, uint32_t(4)); }); });
}
} else {
{
(void)({ const double t157918 = 0.5; set(q2_68055, NM(2152), Value(t157918), SITE(96908)); t157918; });
(void)({ const Value t157922 = (({ double t157921 = std::fabs(({ Value t157919 = get(o_68045, NM(103), SITE(96910)); (num(t157919) - num(get(T6_68047, NM(103), SITE(96911)))); })); (t157921 < ((num(({ Value t157920 = get(o_68045, NM(85), SITE(96912)); add(t157920, get(T6_68047, NM(85), SITE(96913))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T6_68047, NM(502), SITE(96909)), Value(0.4))); set(o_68045, NM(2999), t157922, SITE(96914)); t157922; });
}
}
return undefined;
}
// lets 53995
Value w10633(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_68348 = c[0]; 
Value l_68349 = get(x_68348, NM(3057), SITE(98001));
if (!truthy(l_68349)) {
return null;
}
if (((({ Value t158950 = get(get(self, NM(790), SITE(98002)), NM(502), SITE(98003)); less(t158950, get(l_68349, NM(1086), SITE(98004)), 1); }) || !less(get(get(l_68349, NM(171), SITE(98005)), NM(2997), SITE(98006)), Value(0.0), 1)) || !truthy(({ const Value t158951 = get(get(self, NM(790), SITE(98007)), NM(117), SITE(98008)); ({ const Value t158952[] = {get(l_68349, NM(171), SITE(98009))}; invoke(t158951, NM(443), SITE(98010), t158952, uint32_t(1)); }); })))) {
{
(void)({ const Value t158953 = ({ 0.0; undefined; }); set(x_68348, NM(3057), t158953, SITE(98011)); t158953; });
return null;
}
}
return get(l_68349, NM(704), SITE(98012));
}
// nose 54046
Value w10639(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68369 = c[0]; 
double r4_68370 = 99.0;
if ((less(get(o_68369, NM(81), SITE(98077)), Value(0.1), 0) && !(equal(get(o_68369, NM(2997), SITE(98078)), Value(2.0)) && less(get(o_68369, NM(1140), SITE(98079)), Value(0.1), 1)))) {
return Value(r4_68370);
}
for (Walk t159005(get(get(self, NM(790), SITE(98080)), NM(117), SITE(98081))); t159005.next();) { Value x_68371 = t159005.now();
if (((((less(get(x_68371, NM(370), SITE(98082)), Value(0.0), 0) && !equal(x_68371, o_68369)) && ({ Value t159006 = get(x_68371, NM(103), SITE(98083)); less(t159006, Value((num(get(o_68369, NM(103), SITE(98084))) - 1.0)), 1); })) && (({ Value t159007 = get(x_68371, NM(103), SITE(98085)); (num(t159007) - num(get(o_68369, NM(103), SITE(98086)))); }) < 90.0)) && !truthy(({ const Value t159008 = self; ({ const Value t159009[] = {o_68369, Value((({ Value t159011 = get(o_68369, NM(81), SITE(98087)); Jmax(num(t159011), num((equal(get(o_68369, NM(2997), SITE(98089)), Value(2.0)) ? ({ const Value t159010 = get(o_68369, NM(1140), SITE(98088)); truthy(t159010) ? t159010 : Value(0.0); }) : Value(0.0)))); }) - 0.03)), x_68371}; invoke(t159008, NM(1850), SITE(98090), t159009, uint32_t(3)); }); })))) {
{
double g_68372 = ({ double t159016 = (({ double t159014 = ({ Value t159012 = get(x_68371, NM(103), SITE(98091)); (num(t159012) - num(get(o_68369, NM(103), SITE(98092)))); }); (t159014 - (num(({ Value t159013 = get(x_68371, NM(85), SITE(98093)); add(t159013, get(o_68369, NM(85), SITE(98094))); })) / 2.0)); }) - 1.0); (t159016 - (truthy(get(x_68371, NM(780), SITE(98097))) ? 0.0 : (({ Value t159015 = get(x_68371, NM(296), SITE(98095)); (num(t159015) * num(get(x_68371, NM(296), SITE(98096)))); }) / 7.0))); });
if (((g_68372 > (-num(get(o_68369, NM(85), SITE(98098))))) && (g_68372 < r4_68370))) {
(void)(r4_68370 = g_68372);
}
}
}
}
return Value(r4_68370);
}
// function 54508
Value w10688(const Call& c) { (void)c;   const Value o_68564 = c.fn->held_()[0]; const Value secs2_68565 = c.fn->held_()[1]; const Value E2_68566 = c.fn->held_()[2];  Value x_68567 = c[0]; 
return Value((((less(get(x_68567, NM(370), SITE(98655)), Value(0.0), 0) && !truthy(get(x_68567, NM(780), SITE(98656)))) && ({ Value t159585 = get(x_68567, NM(103), SITE(98657)); less(t159585, Value((num(get(o_68564, NM(103), SITE(98658))) - 6.0)), 1); })) && less(Value(({ double t159589 = ({ Value t159586 = get(x_68567, NM(103), SITE(98659)); (num(t159586) - (num(get(x_68567, NM(85), SITE(98660))) / 2.0)); }); (t159589 - ((less(get(x_68567, NM(296), SITE(98663)), Value(0.5), 1) ? ({ Value t159588 = get(x_68567, NM(296), SITE(98661)); Jmax(num(t159588), num(({ const Value t159587 = get(x_68567, NM(2536), SITE(98662)); truthy(t159587) ? t159587 : Value(0.0); }))); }) : 0.0) * num(secs2_68565))); })), E2_68566, 0)));
}
// function 56324
Value w10822(const Call& c) { (void)c;     Value q2_69332 = c[0]; 
return ({ const Value t161847 = get(q2_69332, NM(1688), SITE(101132)); truthy(t161847) ? t161847 : Value(0.0); });
}
// function 56370
Value w10828(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const double S03_69172 = num(c.fn->held_()[0]); const Value on14_69198 = c.fn->held_()[1]; const double dry6_69366 = num(c.fn->held_()[2]); const Value free4_69180 = c.fn->held_()[3]; const Value N8_69173 = c.fn->held_()[4]; const Value near14_69181 = c.fn->held_()[5]; const Value far8_69182 = c.fn->held_()[6]; const Value pit3_69187 = c.fn->held_()[7];  Value h4_69367 = c[0]; 
double X_69368 = (S03_69172 + ({ Value t161941 = ({ const Value t161940[] = {Value(0.0)}; call(h4_69367, undefined, t161940, uint32_t(1)); }); (num(t161941) * G.CELL6_1813); })); double l_69369 = (6.0 + (20.0 * Jpow(num(({ const Value t161942[] = {Value(1.0)}; call(h4_69367, undefined, t161942, uint32_t(1)); })), 1.4))); double side8_69370 = (less(({ const Value t161943[] = {Value(2.0)}; call(h4_69367, undefined, t161943, uint32_t(1)); }), Value(0.6), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t161946 = f10814(Value(X_69368), Value((X_69368 + l_69369)), free4_69180, N8_69173); !truthy(t161946) ? t161946 : Value(!truthy(({ const Value t161944 = self; ({ const Value t161945[] = {Value(X_69368), Value((X_69368 + l_69369)), Value(side8_69370)}; invoke(t161944, NM(474), SITE(101147), t161945, uint32_t(3)); }); }))); }))) {
(void)({ double t161949 = (0.4 + (0.9 * num(({ const Value t161947[] = {Value(3.0)}; call(h4_69367, undefined, t161947, uint32_t(1)); })))); f10812(4.0, X_69368, l_69369, t161949, side8_69370, h4_69367, made(SHAPE(1491), {Value((0.75 + ((0.25 * num(({ const Value t161948[] = {Value(5.0)}; call(h4_69367, undefined, t161948, uint32_t(1)); }))) * dry6_69366)))}), near14_69181, far8_69182, pit3_69187); });
}
return undefined;
}
// steady 56803
Value w10995(const Call& c) { Globals& G = *now_; (void)c;     Value t_69758 = c[0]; 
return made(SHAPE(1737), {Value(0.1), listed({Value(0.46), Value(((-0.02) + (0.02 * num(({ const Value t162576[] = {Value((num(t_69758) * 3.0))}; call(G.sin3_1842, undefined, t162576, uint32_t(1)); })))))}), listed({Value(0.44), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), Value((-0.05))});
}
// grow3 61021
Value f11087(Value v2_70141, double r4_70142, bool on14_70143) { 
return ({ const Value t163236 = v2_70141; ({ const Value t163237[] = {Value(function(w11088, "", 2, {Value(r4_70142), v2_70141, Value(on14_70143)}, 2))}; invoke(t163236, NM(16), SITE(101660), t163237, uint32_t(1)); }); });
}
// track 61105
Value w11103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70221 = c[0]; Value z_70222 = c[1]; Value side8_70223 = c[2]; 
Value w_70224 = get(self, NM(4), SITE(101784)); Value q2_70225 = ({ const Value t163408 = w_70224; ({ const Value t163409[] = {X_70221}; invoke(t163408, NM(497), SITE(101785), t163409, uint32_t(1)); }); });
if (truthy(({ const Value t163415 = ({ const Value t163412 = ({ const Value t163410 = self; ({ const Value t163411[] = {X_70221, side8_70223, Value(16.0)}; invoke(t163410, NM(656), SITE(101786), t163411, uint32_t(3)); }); }); truthy(t163412) ? t163412 : Value(less(get(q2_70225, NM(763), SITE(101787)), Value(0.02), 1)); }); truthy(t163415) ? t163415 : ({ const Value t163413 = self; ({ const Value t163414[] = {X_70221, side8_70223}; invoke(t163413, NM(754), SITE(101788), t163414, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t163416(listed({Value((-16.0)), Value(0.0), Value(16.0)})); t163416.next();) { Value d_70228 = t163416.now();
if (truthy(({ const Value t163417 = self; ({ const Value t163418[] = {Value(std::floor(({ Value t163419 = add(X_70221, d_70228); (num(t163419) / G.STEP4_1983); }))), side8_70223}; invoke(t163417, NM(220), SITE(101789), t163418, uint32_t(2)); }); }))) {
return Value(false);
}
}
if (truthy(({ const bool t163425 = less(side8_70223, Value(0.0), 0); !t163425 ? Value(t163425) : ({ Value t163421; t163421 = lengthOf(({ const Value t163422 = get(self, NM(104), SITE(101790)); const Value t163423 = get(t163422, NM(1476), SITE(101791)); if (t163423.none()) goto L163420; ({ const Value t163424[] = {Value((num(X_70221) - 20.0)), add(X_70221, Value(20.0))}; call(t163423, t163422, t163424, uint32_t(2)); }); }), SITE(101792)); L163420: t163421; }); }))) {
return Value(false);
}
Value was_70226 = ({ const Value t163426 = w_70224; ({ const Value t163427[] = {X_70221}; invoke(t163426, NM(42), SITE(101793), t163427, uint32_t(1)); }); }); double at19_70227 = 45.0;
if ((std::fabs(({ Value t163430 = ({ const Value t163428 = self; ({ const Value t163429[] = {X_70221, Value(53.0), side8_70223}; invoke(t163428, NM(640), SITE(101794), t163429, uint32_t(3)); }); }); (num(t163430) - num(was_70226)); })) > 1.6)) {
return Value(false);
}
{ double e_70229 = 53.0;
for (; less(Value(e_70229), z_70222, 2); (void)(e_70229 = (e_70229 + 5.0))) {
{
Value h4_70230 = ({ const Value t163432 = self; ({ const Value t163433[] = {X_70221, Value(e_70229), side8_70223}; invoke(t163432, NM(640), SITE(101795), t163433, uint32_t(3)); }); });
if (({ double t163435 = std::fabs((num(h4_70230) - num(was_70226))); (t163435 > ((0.24 * ({ double t163434 = e_70229; (t163434 - at19_70227); })) + 0.3)); })) {
return Value(false);
}
(void)(was_70226 = h4_70230);
(void)(at19_70227 = e_70229);
}
} }
return Value(true);
}
// block 61171
Value w11117(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70278 = c[0]; Value side8_70279 = c[1]; 
Value w_70280 = get(self, NM(4), SITE(101853));
if (truthy(get(w_70280, NM(482), SITE(101854)))) {
return null;
}
Value k_70281 = ({ const Value t163525 = self; ({ const Value t163526[] = {X_70278, side8_70279}; invoke(t163525, NM(656), SITE(101855), t163526, uint32_t(2)); }); }); Value q2_70282 = ({ const Value t163527 = w_70280; ({ const Value t163528[] = {X_70278}; invoke(t163527, NM(497), SITE(101856), t163528, uint32_t(1)); }); });
if (equal(k_70281, TX(495))) {
return made(SHAPE(1745), {Value(0.24), TX(11873)});
}
if (equal(k_70281, TX(61))) {
return made(SHAPE(1745), {Value(0.24), TX(11874)});
}
if (equal(k_70281, TX(62))) {
return made(SHAPE(1745), {Value(0.24), TX(11875)});
}
if ((equal(k_70281, TX(775)) || equal(k_70281, TX(1101)))) {
return made(SHAPE(1745), {Value(0.24), TX(11876)});
}
if (equal(k_70281, TX(1803))) {
return made(SHAPE(1745), {Value((num(get(G.WALL_1802, NM(442), SITE(101857))) - 0.03)), TX(11876)});
}
double d_70283 = 99.0;
for (Walk t163529(({ const Value t163530 = w_70280; ({ const Value t163531[] = {Value((num(X_70278) - 40.0)), add(X_70278, Value(40.0)), TX(495)}; invoke(t163530, NM(100), SITE(101858), t163531, uint32_t(3)); }); })); t163529.next();) { Value i_70285 = t163529.now();
(void)(d_70283 = ({ double t163533 = d_70283; Jmin(t163533, ({ double t163532 = (num(get(i_70285, NM(103), SITE(101859))) - num(X_70278)); Jmax(Jmax(0.0, t163532), (num(X_70278) - num(get(i_70285, NM(101), SITE(101860))))); })); }));
}
Value rail4_70284 = ({ const Value t163534 = self; ({ const Value t163535[] = {X_70278, side8_70279}; invoke(t163534, NM(763), SITE(101861), t163535, uint32_t(2)); }); });
if (truthy(({ const Value t163536 = rail4_70284; truthy(t163536) ? t163536 : Value((d_70283 < 16.0)); }))) {
return made(SHAPE(1745), {Value((num(((d_70283 > 26.0) ? ({ const Value t163537[] = {q2_70282, side8_70279}; call(G.railOff_1992, undefined, t163537, uint32_t(2)); }) : ({ const Value t163538[] = {Value(0.24), ({ const Value t163539[] = {q2_70282, side8_70279}; call(G.railOff_1992, undefined, t163539, uint32_t(2)); }), ({ const Value t163540[] = {Value(d_70283), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t163540, uint32_t(3)); })}; call(G.mix3_265, undefined, t163538, uint32_t(3)); }))) - 0.05)), (truthy(({ const Value t163542 = rail4_70284; !truthy(t163542) ? t163542 : Value(equal(get(rail4_70284, NM(83), SITE(101863)), Value(2.0))); })) ? TX(11877) : (truthy(({ const Value t163541 = rail4_70284; !truthy(t163541) ? t163541 : Value(equal(get(rail4_70284, NM(83), SITE(101862)), Value(1.0))); })) ? TX(11876) : ((d_70283 < 26.0) ? TX(11873) : TX(11878))))});
}
for (Walk t163543(({ const Value t163544 = self; ({ const Value t163545[] = {X_70278, add(X_70278, Value(0.01)), side8_70279}; invoke(t163544, NM(1558), SITE(101864), t163545, uint32_t(3)); }); })); t163543.next();) { Value b_70286 = t163543.now();
if (truthy(({ const Value t163554 = ({ const Value t163550 = get(b_70286, NM(806), SITE(101865)); !truthy(t163550) ? t163550 : Value(!truthy(({ Value t163547; t163547 = ({ const Value t163548 = get(w_70280, NM(1557), SITE(101866)); if (t163548.none()) goto L163546; ({ const Value t163549[] = {get(get(b_70286, NM(806), SITE(101867)), NM(495), SITE(101868))}; invoke(t163548, NM(84), SITE(101869), t163549, uint32_t(1)); }); }); L163546: t163547; }))); }); !truthy(t163554) ? t163554 : Value(({ double t163553 = std::fabs((num(X_70278) - num(get(get(b_70286, NM(806), SITE(101870)), NM(103), SITE(101871))))); (t163553 < (equal(get(get(b_70286, NM(806), SITE(101875)), NM(91), SITE(101876)), TX(11879)) ? 13.5 : (truthy(({ const Value t163551 = G.LONGER_1999; ({ const Value t163552[] = {get(get(b_70286, NM(806), SITE(101872)), NM(91), SITE(101873))}; invoke(t163551, NM(84), SITE(101874), t163552, uint32_t(1)); }); })) ? 5.0 : 2.4))); })); }))) {
return made(SHAPE(1745), {Value((num(get(get(b_70286, NM(806), SITE(101877)), NM(442), SITE(101878))) - 0.9)), TX(11880)});
}
}
return (truthy(({ const bool t163560 = less(side8_70279, Value(0.0), 0); !t163560 ? Value(t163560) : ({ Value t163556; t163556 = lengthOf(({ const Value t163557 = get(self, NM(104), SITE(101879)); const Value t163558 = get(t163557, NM(1476), SITE(101880)); if (t163558.none()) goto L163555; ({ const Value t163559[] = {Value((num(X_70278) - 0.5)), add(X_70278, Value(0.5))}; call(t163558, t163557, t163559, uint32_t(2)); }); }), SITE(101881)); L163555: t163556; }); })) ? made(SHAPE(1745), {Value(2.2), TX(11881)}) : null);
}
// need 61412
Value w11147(const Call& c) { Globals& G = *now_; (void)c;     Value len3_70377 = c[0]; Value t163758 = c[1]; if (t163758.undef()) t163758 = Value(1.8); Value wid_70378 = t163758; 
Value k_70379 = add(add(Value(Jround((num(len3_70377) * 5.0))), TX(67)), wid_70378);
Value n3_70380 = ({ const Value t163759 = G.need__2038; ({ const Value t163760[] = {k_70379}; invoke(t163759, NM(75), SITE(102009), t163760, uint32_t(1)); }); });
if (({ Value t163761 = n3_70380; equal(t163761, ({ 0.0; undefined; })); })) {
{
{ (void)(n3_70380 = Value(0.3));
for (; less(n3_70380, Value(6.0), 0); (void)(n3_70380 = add(n3_70380, Value(0.1)))) {
if (!truthy(get(({ Value t163765 = made(SHAPE(1748), {Value(0.0), get(G.STOP_1480, NM(442), SITE(102010)), Value(0.0), len3_70377, Value(0.0), wid_70378}); Value t163766 = get(G.YARD_2012, NM(1079), SITE(102011)); f1181(t163765, t163766, Value(0.0), listed({made(SHAPE(1747), {({ const Value t163763[] = {add(({ double t163764 = (num(len3_70377) / 2.0); add(Value(t163764), n3_70380); }), Value(2.2)), get(G.STOP_1480, NM(442), SITE(102012)), Value(4.4), Value(1.8)}; call(G.box8_2028, undefined, t163763, uint32_t(4)); })})}), Value(14.0), MISSING, undefined, undefined, undefined); }), NM(1075), SITE(102013)))) {
break;
}
} }
(void)({ const Value t163767 = G.need__2038; ({ const Value t163768[] = {k_70379, n3_70380}; invoke(t163767, NM(76), SITE(102014), t163768, uint32_t(2)); }); });
}
}
return n3_70380;
}
// sit 61705
static Sleeper g11193(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_70512 = c[0]; Value secs2_70513 = c[1]; 
Value S44_70514 = get(a2_70512, NM(846), SITE(102368)); Value p_70515 = get(self, NM(124), SITE(102369));
if (looseEqual(get(p_70515, NM(790), SITE(102370)), null)) {
co_return Value(false);
}
Value n3_70516 = ({ const Value t164136 = get(self, NM(1169), SITE(102371)); ({ const Value t164137[] = {null}; invoke(t164136, NM(229), SITE(102372), t164137, uint32_t(1)); }); });
if (less(n3_70516, Value(0.0), 0)) {
co_return Value(false);
}
(void)({ const Value t164138 = a2_70512; put(get(self, NM(1169), SITE(102373)), n3_70516, t164138); t164138; });
(void)(co_await Each{({ const Value t164139 = a2_70512; ({ const Value t164140[] = {({ Value t164141 = get(p_70515, NM(790), SITE(102374)); add(t164141, Value((truthy(n3_70516) ? 0.62 : (-0.62)))); }), add(get(G.IN_2068, NM(149), SITE(102375)), Value(0.3)), made(SHAPE(1754), {Value(true)})}; invoke(t164139, NM(1131), SITE(102376), t164140, uint32_t(3)); }); })});
(void)({ const double t164142 = (truthy(n3_70516) ? (-1.0) : 1.0); set(a2_70512, NM(370), Value(t164142), SITE(102377)); t164142; });
(void)({ const Value t164144 = ({ const Value t164143 = TX(1320); set(a2_70512, NM(361), t164143, SITE(102378)); t164143; }); set(a2_70512, NM(723), t164144, SITE(102379)); t164144; });
Value T6_70517 = add(get(S44_70514, NM(174), SITE(102380)), secs2_70513);
while ((less(get(S44_70514, NM(174), SITE(102381)), T6_70517, 0) && !truthy(get(self, NM(3134), SITE(102382))))) {
{
Value two11_70518 = ({ const Value t164145 = get(self, NM(1169), SITE(102383)); ({ const Value t164146[] = {global(NM(332), SITE(102384))}; invoke(t164145, NM(597), SITE(102385), t164146, uint32_t(1)); }); }); Value k_70519 = (truthy(({ const Value t164151 = two11_70518; !truthy(t164151) ? t164151 : ({ const Value t164149 = S44_70514; ({ const Value t164150[] = {Value(0.6)}; invoke(t164149, NM(124), SITE(102387), t164150, uint32_t(1)); }); }); })) ? TX(1464) : ({ const Value t164147 = S44_70514; ({ const Value t164148[] = {TX(1463), TX(1619), TX(1320), TX(1463), TX(498), TX(1139)}; invoke(t164147, NM(1132), SITE(102386), t164148, uint32_t(6)); }); }));
if ((equal(k_70519, TX(498)) || equal(k_70519, TX(1139)))) {
(void)(co_await Each{({ const Value t164152 = a2_70512; ({ const Value t164153[] = {TX(1320), ({ const Value t164154 = S44_70514; ({ const Value t164155[] = {Value(5.0), Value(12.0)}; invoke(t164154, NM(126), SITE(102388), t164155, uint32_t(2)); }); }), made(SHAPE(182), {k_70519})}; invoke(t164152, NM(1135), SITE(102389), t164153, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t164156 = a2_70512; ({ const Value t164157[] = {k_70519, ({ const Value t164158 = S44_70514; ({ const Value t164159[] = {Value(4.0), Value(11.0)}; invoke(t164158, NM(126), SITE(102390), t164159, uint32_t(2)); }); }), made(SHAPE(182), {(equal(k_70519, TX(1463)) ? TX(1074) : (equal(k_70519, TX(1619)) ? TX(1123) : ({ 0.0; undefined; })))})}; invoke(t164156, NM(1135), SITE(102391), t164157, uint32_t(3)); }); })});
}
}
}
(void)({ const double t164160 = 0.0; set(a2_70512, NM(723), Value(t164160), SITE(102392)); t164160; });
(void)({ const Value t164161 = TX(500); set(a2_70512, NM(361), t164161, SITE(102393)); t164161; });
(void)({ const Value t164162 = null; put(get(self, NM(1169), SITE(102394)), n3_70516, t164162); t164162; });
co_return Value(true);
}
Value w11193(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11193(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 62259
Value w11220(const Call& c) { (void)c;   const Value B14_70634 = c.fn->held_()[0]; const double t_70651 = num(c.fn->held_()[1]); const double w_70650 = num(c.fn->held_()[2]); const Value P15_70636 = c.fn->held_()[3]; const bool swiss_70654 = truthy(c.fn->held_()[4]); const Value red_70652 = c.fn->held_()[5]; const Value WH_70653 = c.fn->held_()[6];  const Value t164687 = listOf(c[0]); Value x_70656 = element(t164687, 0.0); Value q2_70657 = element(t164687, 1.0); Value n3_70658 = c[1]; 
(void)({ const Value t164688 = B14_70634; ({ const Value t164689[] = {listed({listed({listed({x_70656, Value(0.0)}), listed({x_70656, Value(7.4)})})}), Value(Jmax(1.2, (0.09 * num(get(B14_70634, NM(302), SITE(102709)))))), Value(1.0), listed({Value(206.0), Value(206.0), Value(202.0)})}; invoke(t164688, NM(210), SITE(102710), t164689, uint32_t(4)); }); });

if (swiss_70654) {
{
(void)f11222(0.0, 1.35, 5.9, 7.25, red_70652, B14_70634, x_70656, w_70650, P15_70636, t_70651, n3_70658);
(void)f11222(0.27, 1.08, 6.44, 6.71, WH_70653, B14_70634, x_70656, w_70650, P15_70636, t_70651, n3_70658);
(void)f11222(0.54, 0.81, 6.17, 6.98, WH_70653, B14_70634, x_70656, w_70650, P15_70636, t_70651, n3_70658);
return undefined;
}
}
if (!truthy(q2_70657)) {
{
(void)({ const Value t164690 = listed({listed({Value(92.0), Value(140.0), Value(90.0)}), WH_70653, red_70652}); ({ const Value t164691[] = {Value(function(w11223, "", 2, {B14_70634, x_70656, Value(w_70650), P15_70636, Value(t_70651), n3_70658}, 2))}; invoke(t164690, NM(21), SITE(102711), t164691, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t164692 = q2_70657; ({ const Value t164693[] = {Value(function(w11224, "", 2, {q2_70657, B14_70634, x_70656, Value(w_70650), P15_70636, Value(t_70651), n3_70658}, 2))}; invoke(t164692, NM(21), SITE(102712), t164693, uint32_t(1)); }); });
return undefined;
}
// function 62445
Value w11239(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_70758 = c.fn->held_()[0]; const Value B14_70760 = c.fn->held_()[1]; const Value T6_70761 = c.fn->held_()[2];  Value t_70776 = c[0]; Value e_70777 = c[1]; 
return ({ const Value t165066[] = {K2_70758, B14_70760, T6_70761, t_70776, Value((-0.5)), Value((8.05 - (num(e_70777) * 1.16))), Value(1.05), listed({Value(255.0), Value(248.0), Value(232.0)}), listed({Value(255.0), Value(150.0), Value(160.0)})}; call(G.say2_2078, undefined, t165066, uint32_t(9)); });
}
// function 67963
static Sleeper g11396(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71346 = c[0]; 
Value a2_71347 = ({ const Value t167169 = S44_71346; ({ const Value t167170[] = {TX(1131)}; invoke(t167169, NM(1133), SITE(104603), t167170, uint32_t(1)); }); }); Value x_71348 = get(S44_71346, NM(7), SITE(104604));
(void)({ const Value t167171 = TX(498); set(a2_71347, NM(84), t167171, SITE(104605)); t167171; });
(void)({ const Value t167172 = TX(1183); set(a2_71347, NM(723), t167172, SITE(104606)); t167172; });
(void)(co_await Each{({ const Value t167173 = a2_71347; ({ const Value t167174[] = {x_71348, get(S44_71346, NM(493), SITE(104607))}; invoke(t167173, NM(1131), SITE(104608), t167174, uint32_t(2)); }); })});
{ double i_71349 = 0.0;
for (; ({ double t167178 = i_71349; less(Value(t167178), ({ const Value t167176 = S44_71346; ({ const Value t167177[] = {Value(3.0), Value(8.0)}; invoke(t167176, NM(126), SITE(104609), t167177, uint32_t(2)); }); }), 0); }); (i_71349 = (i_71349 + 1.0))) {
{
(void)({ const bool t167179 = true; set(a2_71347, NM(400), Value(t167179), SITE(104610)); t167179; });
(void)(co_await Each{({ const Value t167180 = a2_71347; ({ const Value t167181[] = {add(x_71348, ({ const Value t167182 = S44_71346; ({ const Value t167183[] = {Value((-1.8)), Value(1.8)}; invoke(t167182, NM(126), SITE(104611), t167183, uint32_t(2)); }); })), get(S44_71346, NM(493), SITE(104612)), made(SHAPE(293), {Value(0.7), Value(true)})}; invoke(t167180, NM(1131), SITE(104613), t167181, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167184 = a2_71347; ({ const Value t167185[] = {({ const Value t167186 = S44_71346; ({ const Value t167187[] = {TX(1183), TX(1183), TX(497)}; invoke(t167186, NM(1132), SITE(104614), t167187, uint32_t(3)); }); }), ({ const Value t167188 = S44_71346; ({ const Value t167189[] = {Value(2.0), Value(6.0)}; invoke(t167188, NM(126), SITE(104615), t167189, uint32_t(2)); }); })}; invoke(t167184, NM(1135), SITE(104616), t167185, uint32_t(2)); }); })});
if (truthy(({ const Value t167190 = S44_71346; ({ const Value t167191[] = {Value(0.15)}; invoke(t167190, NM(124), SITE(104617), t167191, uint32_t(1)); }); }))) {
{
(void)({ const Value t167192 = a2_71347; ({ const Value t167193[] = {(truthy(get(a2_71347, NM(454), SITE(104618))) ? TX(1488) : TX(1180)), Value((-20.0))}; invoke(t167192, NM(1177), SITE(104619), t167193, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t167194 = S44_71346; ({ const Value t167195[] = {Value(0.3)}; invoke(t167194, NM(124), SITE(104620), t167195, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167196 = a2_71347; ({ const Value t167197[] = {TX(1379), Value(4.0)}; invoke(t167196, NM(1135), SITE(104621), t167197, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167198 = a2_71347; ({ const Value t167199[] = {TX(1382), Value(2.0)}; invoke(t167198, NM(1135), SITE(104622), t167199, uint32_t(2)); }); })});
}
}
(void)({ const Value t167200 = ({ 0.0; undefined; }); set(a2_71347, NM(84), t167200, SITE(104623)); t167200; });
(void)({ const double t167201 = 0.0; set(a2_71347, NM(723), Value(t167201), SITE(104624)); t167201; });
(void)(co_await Each{({ const Value t167202 = a2_71347; invoke(t167202, NM(143), SITE(104625), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11396(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11396(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67995
static Sleeper g11398(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71353 = c[0]; 
Value a2_71354 = ({ const Value t167223 = S44_71353; ({ const Value t167224[] = {TX(1363), TX(78)}; invoke(t167223, NM(1133), SITE(104638), t167224, uint32_t(2)); }); });
Value b_71355 = (co_await Each{({ const Value t167225[] = {S44_71353, a2_71354, add(get(S44_71353, NM(7), SITE(104639)), Value(0.5))}; call(G.bring_7522, undefined, t167225, uint32_t(3)); })});
(void)(co_await Each{({ const Value t167226 = a2_71354; ({ const Value t167227[] = {TX(117), Value(3.0)}; invoke(t167226, NM(1135), SITE(104640), t167227, uint32_t(2)); }); })});
(void)({ const double t167228 = 1.0; set(a2_71354, NM(508), Value(t167228), SITE(104641)); t167228; });
(void)({ const Value t167229 = TX(514); set(a2_71354, NM(509), t167229, SITE(104642)); t167229; });
(void)(co_await Each{({ const Value t167230 = a2_71354; ({ const Value t167231[] = {TX(499), Value(1.2)}; invoke(t167230, NM(1135), SITE(104643), t167231, uint32_t(2)); }); })});
if (truthy(({ const Value t167232 = S44_71353; ({ const Value t167233[] = {Value(0.25)}; invoke(t167232, NM(124), SITE(104644), t167233, uint32_t(1)); }); }))) {
{
(void)({ const Value t167234 = S44_71353; ({ const Value t167235[] = {TX(1421), Value((-14.0)), b_71355}; invoke(t167234, NM(1117), SITE(104645), t167235, uint32_t(3)); }); });
(void)({ const double t167236 = 1.0; set(b_71355, NM(1155), Value(t167236), SITE(104646)); t167236; });
(void)(co_await Each{({ const Value t167237 = a2_71354; ({ const Value t167238[] = {TX(1382), Value(2.0)}; invoke(t167237, NM(1135), SITE(104647), t167238, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167239 = a2_71354; ({ const Value t167240[] = {TX(1234), Value(3.0)}; invoke(t167239, NM(1135), SITE(104648), t167240, uint32_t(2)); }); })});
(void)({ const double t167241 = 0.0; set(b_71355, NM(1155), Value(t167241), SITE(104649)); t167241; });
}
}
(void)(co_await Each{({ const Value t167242[] = {S44_71353, a2_71354, b_71355}; call(G.takeIn_7523, undefined, t167242, uint32_t(3)); })});
co_return undefined;
}
Value w11398(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11398(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clamp7 69621
Value w11494(const Call& c) { (void)c;     Value x_71644 = c[0]; Value t169195 = c[1]; if (t169195.undef()) t169195 = Value(0.0); Value a2_71645 = t169195; Value t169196 = c[2]; if (t169196.undef()) t169196 = Value(1.0); Value b_71646 = t169196; 
return (less(x_71644, a2_71645, 0) ? a2_71645 : (less(x_71644, b_71646, 1) ? b_71646 : x_71644));
}
// quiet 70386
Value w11587(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t170291 = ({ const Value t170290 = self; invoke(t170290, NM(2495), SITE(107057), nullptr, uint32_t(0)); }); less(t170291, get(self, NM(440), SITE(107058)), 0); }) && less(({ const Value t170292 = self; invoke(t170292, NM(1398), SITE(107059), nullptr, uint32_t(0)); }), Value(5.0), 0)));
}
// on14 70568
Value f11628(Value a2_72089, Value b_72090, Value l_72087, Value P15_72081) { 
return ({ const Value t170652 = l_72087; ({ const Value t170653[] = {Value(function(w11629, "", 1, {a2_72089, P15_72081, b_72090}, 2))}; invoke(t170652, NM(73), SITE(107417), t170653, uint32_t(1)); }); });
}
// q2 72854
double f11867(double a2_73063, double b_73064, double dx_73065, double dy_73066, double j_73057, Value P15_73049, double i_73056, Value g_73051) { 
double o_73067 = (({ double t172660 = (Jmod((j_73057 + b_73064), num(P15_73049)) * num(P15_73049)); (t172660 + Jmod((i_73056 + a2_73063), num(P15_73049))); }) * 2.0);
return ({ double t172661 = (num(element(g_73051, o_73067)) * dx_73065); (t172661 + (num(element(g_73051, (o_73067 + 1.0))) * dy_73066)); });
}
// function 73252
Value w11892(const Call& c) { Globals& G = *now_; (void)c;   const Value lean6_73270 = c.fn->held_()[0]; const Value s2_73269 = c.fn->held_()[1]; const Value ph_73267 = c.fn->held_()[2]; const Value C7_73272 = c.fn->held_()[3]; const double reach9_73273 = num(c.fn->held_()[4]);  Value x_73275 = c[0]; Value y_73276 = c[1]; 
Value X_73277 = add(x_73275, Value((num(lean6_73270) * (num(y_73276) - 0.82)))); Value m3_73278 = ({ const Value t173005[] = {add(Value((num(X_73277) * 0.7)), s2_73269), Value(({ double t173006 = (num(y_73276) * 0.22); (t173006 + (num(ph_73267) * 0.05)); }))}; call(G.fb_2276, undefined, t173005, uint32_t(2)); }); Value n12_73279 = ({ const Value t173007[] = {add(Value((num(X_73277) * 1.6)), s2_73269), Value(({ double t173008 = (num(y_73276) * 0.13); (t173008 + (num(ph_73267) * 0.09)); }))}; call(G.fb_2276, undefined, t173007, uint32_t(2)); }); Value n22_73280 = ({ const Value t173009[] = {add(Value((num(X_73277) * 4.1)), s2_73269), Value(({ double t173010 = (num(y_73276) * 0.18); (t173010 + (num(ph_73267) * 0.14)); }))}; call(G.fb_2276, undefined, t173009, uint32_t(2)); }); Value b_73281 = ({ const Value t173011[] = {Value(({ double t173012 = (num(x_73275) * 1.9); (t173012 + (num(s2_73269) * 3.0)); })), Value(({ double t173013 = (num(y_73276) * 3.1); (t173013 + (num(ph_73267) * 0.04)); }))}; call(G.fb_2276, undefined, t173011, uint32_t(2)); }); Value b2_73282 = ({ const Value t173014[] = {add(Value((num(x_73275) * 5.2)), s2_73269), Value(({ double t173015 = (num(y_73276) * 7.3); (t173015 + (num(ph_73267) * 0.06)); }))}; call(G.fb_2276, undefined, t173014, uint32_t(2)); });
double v_73283 = 0.0; double cap5_73284 = 0.0;
for (Walk t173016(C7_73272); t173016.next();) { const Value t173017 = listOf(t173016.now()); Value c2_73287 = element(t173017, 0.0); Value w_73288 = element(t173017, 1.0); Value k_73289 = element(t173017, 2.0);
{
double d_73290 = ({ double t173018 = (num(X_73277) - num(c2_73287)); (t173018 / (num(w_73288) * (1.45 - (0.45 * num(y_73276))))); }); double e_73291 = ({ double t173019 = (num(x_73275) - num(c2_73287)); (t173019 / (num(w_73288) * 2.3)); }); double h4_73292 = ({ double t173021 = ({ double t173020 = (num(y_73276) - 0.845); (t173020 - (0.03 * num(b_73281))); }); (t173021 / (less(y_73276, Value(0.845), 1) ? 0.1 : (0.055 + (0.03 * num(b2_73282))))); });
(void)(v_73283 = ({ double t173022 = v_73283; Jmax(t173022, (num(k_73289) * std::exp((((-d_73290) * d_73290) * 1.2)))); }));
(void)(cap5_73284 = ({ double t173023 = cap5_73284; Jmax(t173023, (num(k_73289) * std::exp(((((-e_73291) * e_73291) * 1.6) - (h4_73292 * h4_73292))))); }));
}
}
(void)(v_73283 = ({ double t173027 = v_73283; (t173027 * num(({ const Value t173024[] = {Value(({ double t173026 = ({ double t173025 = (1.0 + (0.55 * num(m3_73278))); (t173025 + (0.3 * num(n12_73279))); }); (t173026 + (0.1 * num(n22_73280))); }))}; call(G.clamp4_264, undefined, t173024, uint32_t(1)); }))); }));
Value foot8_73285 = ((reach9_73273 > 0.0) ? ({ const Value t173028[] = {y_73276, Value((reach9_73273 * (0.6 + (0.8 * num(add(Value(0.5), n12_73279)))))), Value((reach9_73273 + 0.34))}; call(G.ease_267, undefined, t173028, uint32_t(3)); }) : Value((0.55 + (0.45 * num(({ const Value t173029[] = {y_73276, Value(0.0), Value(0.45)}; call(G.ease_267, undefined, t173029, uint32_t(3)); })))))); double up6_73286 = (1.0 - num(({ const Value t173030[] = {y_73276, Value(0.8), Value(0.9)}; call(G.ease_267, undefined, t173030, uint32_t(3)); })));
(void)(cap5_73284 = ({ Value t173035 = ({ const Value t173031[] = {Value(({ double t173033 = ({ double t173032 = cap5_73284; (t173032 + (0.35 * num(b_73281))); }); (t173033 + (0.14 * num(b2_73282))); })), Value(0.22), Value(0.8)}; call(G.ease_267, undefined, t173031, uint32_t(3)); }); (num(t173035) * num(({ const Value t173034[] = {Value(cap5_73284), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t173034, uint32_t(3)); }))); }));
(void)(G.A_2278 = Value(({ double t173037 = (((0.62 * num(({ const Value t173036[] = {Value(v_73283), Value(0.0), Value(1.05)}; call(G.ease_267, undefined, t173036, uint32_t(3)); }))) * num(foot8_73285)) * up6_73286); Jmax(t173037, (0.92 * cap5_73284)); })));
(void)(G.H3_2279 = Value(0.0));
(void)(G.O_2280 = ({ const Value t173038[] = {Value(({ double t173040 = ({ double t173039 = (0.1 + ((0.62 * v_73283) * up6_73286)); (t173039 + (0.55 * cap5_73284)); }); (t173040 + (0.08 * num(n22_73280))); }))}; call(G.clamp4_264, undefined, t173038, uint32_t(1)); }));
return undefined;
}
// function 73454
Value w11919(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73582 = c.fn->held_()[0]; const Value s1_73583 = c.fn->held_()[1]; const Value ph_73576 = c.fn->held_()[2]; const double ca_73579 = num(c.fn->held_()[3]); const double sa_73580 = num(c.fn->held_()[4]); const Value k_73581 = c.fn->held_()[5]; const Value s2_73575 = c.fn->held_()[6];  Value U2_73584 = c[0]; Value Z7_73585 = c[1]; Value lod_73586 = c[2]; 
Value m3_73587 = ({ const Value t173379[] = {add(Value((num(U2_73584) * 0.12)), s0_73582), ({ Value t173380 = add(Value((num(Z7_73585) * 0.12)), s1_73583); add(t173380, Value((num(ph_73576) * 0.003))); })}; call(G.fb_2276, undefined, t173379, uint32_t(2)); }); Value n3_73588 = ({ const Value t173381[] = {add(Value((num(U2_73584) * 0.5)), s1_73583), Value((num(Z7_73585) * 0.5))}; call(G.fb_2276, undefined, t173381, uint32_t(2)); }); double X_73589 = (({ double t173384 = ({ double t173383 = ({ double t173382 = (num(U2_73584) * ca_73579); (t173382 + (num(Z7_73585) * sa_73580)); }); (t173383 + (0.16 * num(m3_73587))); }); (t173384 + (0.06 * num(n3_73588))); }) * num(k_73581)); double Y_73590 = (({ double t173386 = (({ double t173385 = ((-num(U2_73584)) * sa_73580); (t173385 + (num(Z7_73585) * ca_73579)); }) * 0.62); (t173386 + (0.16 * num(m3_73587))); }) * num(k_73581));
double best2_73591 = 0.0; double foot8_73592 = 9.0;
double i_73593 = std::floor(X_73589); double j_73594 = std::floor(Y_73590);
{ double e_73596 = (-1.0);
for (; (e_73596 < 2.0); (e_73596 = (e_73596 + 1.0))) {
{ double q2_73597 = (-1.0);
for (; (q2_73597 < 2.0); (q2_73597 = (q2_73597 + 1.0))) {
{
double cx_73598 = ({ double t173390 = ((i_73593 + q2_73597) + 0.5); (t173390 + (0.62 * (num(({ const Value t173389[] = {s2_73575, Value(41.0), Value((i_73593 + q2_73597)), Value((j_73594 + e_73596))}; call(G.hash_268, undefined, t173389, uint32_t(4)); })) - 0.5))); }); double cy_73599 = ({ double t173392 = ((j_73594 + e_73596) + 0.5); (t173392 + (0.62 * (num(({ const Value t173391[] = {s2_73575, Value(42.0), Value((i_73593 + q2_73597)), Value((j_73594 + e_73596))}; call(G.hash_268, undefined, t173391, uint32_t(4)); })) - 0.5))); }); double R6_73600 = (0.46 + (0.22 * num(({ const Value t173393[] = {s2_73575, Value(43.0), Value((i_73593 + q2_73597)), Value((j_73594 + e_73596))}; call(G.hash_268, undefined, t173393, uint32_t(4)); })))); double d_73601 = ((Jpow((X_73589 - cx_73598), 2.0) + Jpow((Y_73590 - cy_73599), 2.0)) / (R6_73600 * R6_73600));
if ((d_73601 < foot8_73592)) {
(void)(foot8_73592 = d_73601);
}
double h4_73602 = (1.0 - d_73601);
if ((h4_73602 > 0.0)) {
(void)(best2_73591 = Jmax(best2_73591, (R6_73600 * std::sqrt(h4_73602))));
}
}
} }
} }
Value thick_73595 = ({ const Value t173394[] = {({ Value t173396 = ({ const Value t173395[] = {add(Value((num(U2_73584) * 0.1)), s1_73583), add(Value((num(Z7_73585) * 0.1)), s0_73582)}; call(G.fb_2276, undefined, t173395, uint32_t(2)); }); add(t173396, Value((0.3 * num(n3_73588)))); }), Value((-0.42)), Value(0.12)}; call(G.ease_267, undefined, t173394, uint32_t(3)); });
(void)(G.A_2278 = ({ const Value t173397[] = {Value((num(thick_73595) * (0.86 + (0.2 * num(m3_73587)))))}; call(G.clamp4_264, undefined, t173397, uint32_t(1)); }));
(void)(G.H3_2279 = Value((((0.42 * best2_73591) * num(lod_73586)) * num(thick_73595))));
(void)(G.O_2280 = ({ const Value t173398[] = {Value(({ double t173401 = ({ double t173400 = (0.3 + ((0.42 * num(({ const Value t173399[] = {Value(foot8_73592), Value(0.45), Value(1.5)}; call(G.ease_267, undefined, t173399, uint32_t(3)); }))) * num(lod_73586))); (t173400 - (0.16 * best2_73591)); }); (t173401 + (0.3 * num(m3_73587))); }))}; call(G.clamp4_264, undefined, t173398, uint32_t(1)); }));
return undefined;
}
// lot 74214
Value w11956(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_73798 = c[0]; 
Value q2_73799 = ({ const Value t173767 = get(self, NM(1313), SITE(109140)); ({ const Value t173768[] = {id_73798}; invoke(t173767, NM(75), SITE(109141), t173768, uint32_t(1)); }); });
if ((!truthy(q2_73799) || ({ Value t173769 = get(q2_73799, NM(126), SITE(109142)); less(t173769, Value((num(get(self, NM(639), SITE(109143))) - 1.0)), 0); }))) {
(void)({ const Value t173770 = get(self, NM(1313), SITE(109144)); ({ const Value t173771[] = {id_73798, (q2_73799 = made(SHAPE(1843), {Value(0.0), Value((-1.0)), Value(1.0), Value(false), Value(0.0), Value(0.0), Value(false)}))}; invoke(t173770, NM(76), SITE(109145), t173771, uint32_t(2)); }); });
}
(void)({ Value t173773 = q2_73799; ({ const Value t173772 = get(self, NM(639), SITE(109146)); set(t173773, NM(126), t173772, SITE(109147)); t173772; }); });
return q2_73799;
}
// dry 75635
Value w12027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_74200 = get(self, NM(1290), SITE(110628));
return Value((!truthy(o_74200) || !(((((less(get(o_74200, NM(489), SITE(110629)), Value(0.02), 1) || less(get(o_74200, NM(754), SITE(110630)), Value(0.05), 1)) || less(get(o_74200, NM(1389), SITE(110631)), Value(0.02), 1)) || less(get(o_74200, NM(3185), SITE(110632)), Value(0.02), 1)) || less(get(o_74200, NM(1372), SITE(110633)), Value(0.02), 1)) || less(get(o_74200, NM(1282), SITE(110634)), Value(0.1), 1))));
}
// put7 76190
Value f12076(Value X_74417, Value f3_74418, Value a2_74419, Value c2_74395, Value x_74393, Value m3_74394, Value at19_74401) { if (missing(a2_74419)) a2_74419 = Value(1.0); 
if (less(a2_74419, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t175952 = c2_74395; invoke(t175952, NM(35), SITE(111160), nullptr, uint32_t(0)); });
(void)({ const Value t175953 = a2_74419; set(c2_74395, NM(30), t175953, SITE(111161)); t175953; });
(void)({ const Value t175954 = c2_74395; ({ const Value t175955[] = {add(x_74393, Value((num(X_74417) * num(m3_74394)))), ({ const Value t175956[] = {X_74417}; call(at19_74401, undefined, t175956, uint32_t(1)); })}; invoke(t175954, NM(187), SITE(111162), t175955, uint32_t(2)); }); });
(void)({ const Value t175957 = c2_74395; ({ const Value t175958[] = {m3_74394, Value((-num(m3_74394)))}; invoke(t175957, NM(188), SITE(111163), t175958, uint32_t(2)); }); });
(void)({ const double t175959 = (0.9 / num(m3_74394)); set(c2_74395, NM(290), Value(t175959), SITE(111164)); t175959; });
(void)call(f3_74418, undefined, nullptr, uint32_t(0));
(void)({ const Value t175960 = c2_74395; invoke(t175960, NM(40), SITE(111165), nullptr, uint32_t(0)); });
return undefined;
}
// off3 76199
double f12077(double a2_74420, double b_74421, Value v_74422, Value st6_74403) { Globals& G = *now_; if (missing(v_74422)) v_74422 = st6_74403; 
return (1.0 - num(({ const Value t175961[] = {v_74422, Value(a2_74420), Value(b_74421)}; call(G.ease_267, undefined, t175961, uint32_t(3)); })));
}
// xAt 76669
Value f12109(Value h4_74610, Value K2_74578, Value q2_74579, Value time_74585, Value z_74587) { Globals& G = *now_; 
return ({ const Value t176727 = K2_74578; ({ const Value t176728[] = {({ Value t176738 = ({ Value t176734 = ({ Value t176729 = get(q2_74579, NM(477), SITE(111771)); add(t176729, Value(((num(get(q2_74579, NM(1966), SITE(111772))) * num(h4_74610)) * 0.55))); }); add(t176734, Value(({ double t176733 = (22.0 * num(({ const Value t176730[] = {Value(7.0), Value(1.0), Value(({ double t176731 = (num(h4_74610) / 120.0); (t176731 + (num(time_74585) * 0.16)); }))}; call(G.noise_269, undefined, t176730, uint32_t(3)); }))); (t176733 * num(({ const Value t176732[] = {h4_74610, Value(0.0), Value(80.0)}; call(G.ease_267, undefined, t176732, uint32_t(3)); }))); }))); }); add(t176738, Value(({ double t176737 = (6.0 * std::sin(({ double t176735 = (num(h4_74610) / 38.0); (t176735 - (num(time_74585) * 1.3)); }))); (t176737 * num(({ const Value t176736[] = {h4_74610, Value(0.0), Value(40.0)}; call(G.ease_267, undefined, t176736, uint32_t(3)); }))); }))); }), z_74587}; invoke(t176727, NM(592), SITE(111773), t176728, uint32_t(2)); }); });
}
// ease5 77693
Value w12185(const Call& c) { Globals& G = *now_; (void)c;     Value u_75548 = c[0]; 
(void)(u_75548 = ({ const Value t178317[] = {u_75548}; call(G.clamp8_2410, undefined, t178317, uint32_t(1)); }));
return Value(({ double t178319 = ({ Value t178318 = u_75548; (num(t178318) * num(u_75548)); }); (t178319 * (3.0 - (2.0 * num(u_75548)))); }));
}
// function 78132
Value w12228(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75730 = c[0]; 
{ double n3_75731 = 0.0;
for (; (n3_75731 < 6.0); (n3_75731 = (n3_75731 + 1.0))) {
(void)({ const Value t178689 = p2_75730; ({ const Value t178690[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t178691 = n3_75731; (t178691 * G.TAU29_2409); }) / 6.0)) * 0.04)), Value((std::sin((({ double t178692 = n3_75731; (t178692 * G.TAU29_2409); }) / 6.0)) * 0.04))})}), TX(4068), Value(0.008)}; invoke(t178689, NM(117), SITE(113368), t178690, uint32_t(3)); }); });
} }
return undefined;
}
// box9 78398
Value w12259(const Call& c) { Globals& G = *now_; (void)c;     Value p_75843 = c[0]; Value t_75844 = c[1]; Value t179123 = c[2]; if (t179123.undef()) t179123 = Value(object()); Value s2_75845 = t179123; 
(void)({ const Value t179124 = p_75843; ({ const Value t179125[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.27), ({ const Value t179126 = p_75843; ({ const Value t179127[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.27), listed({Value(0.0), TX(12179)}), listed({Value(1.0), G.CARD_2422})}; invoke(t179126, NM(127), SITE(113597), t179127, uint32_t(6)); }); })}; invoke(t179124, NM(61), SITE(113598), t179125, uint32_t(5)); }); });
(void)({ const Value t179128 = p_75843; ({ const Value t179129[] = {listed({listed({Value(0.0), Value(0.27)}), listed({Value((-0.05)), Value(0.31)})}), G.CARD_2422, Value(0.018)}; invoke(t179128, NM(117), SITE(113599), t179129, uint32_t(3)); }); });
(void)({ const Value t179130 = p_75843; ({ const Value t179131[] = {listed({listed({Value(0.42), Value(0.27)}), listed({Value(0.47), Value(0.31)})}), G.CARD_2422, Value(0.018)}; invoke(t179130, NM(117), SITE(113600), t179131, uint32_t(3)); }); });
(void)({ const Value t179132 = p_75843; ({ const Value t179133[] = {Value(0.17), Value(0.2), Value(0.08), Value(0.07), TX(12180), Value(0.0)}; invoke(t179132, NM(61), SITE(113601), t179133, uint32_t(6)); }); });
Value l_75846 = ({ const Value t179134 = t_75844; ({ const Value t179135[] = {TX(254)}; invoke(t179134, NM(20), SITE(113602), t179135, uint32_t(1)); }); });
(void)({ const Value t179136 = l_75846; ({ const Value t179137[] = {Value(function(w12260, "", 2, {p_75843, l_75846}, 2))}; invoke(t179136, NM(21), SITE(113603), t179137, uint32_t(1)); }); });
return undefined;
}
// stubs 78961
Value w12348(const Call& c) { Globals& G = *now_; (void)c;     Value place9_76094 = c[0]; 
return Value(!!truthy(({ const Value t179725 = element(G.OUT2_2504, place9_76094); !truthy(t179725) ? t179725 : ({ Value t179724 = G.STUBS_2509; element(t179724, element(element(G.OUT2_2504, place9_76094), 0.0)); }); })));
}
// r4 79076
Value f12359(double e_76141, Value s2_76133) { Globals& G = *now_; 
return ({ const Value t179790[] = {s2_76133, Value(e_76141)}; call(G.hash_268, undefined, t179790, uint32_t(2)); });
}
// function 79531
Value w12376(const Call& c) { (void)c;   Box* seed2_76194 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(seed2_76194->v = Value(({ Value t179838 = seed2_76194->v; double(i32(num(t179838)) ^ i32(double(int32_t(u32(num(seed2_76194->v)) << (u32(13.0) & 31))))); })));
(void)(seed2_76194->v = Value(({ Value t179839 = seed2_76194->v; double(i32(num(t179839)) ^ i32(double(u32(num(seed2_76194->v)) >> (u32(17.0) & 31)))); })));
(void)(seed2_76194->v = Value(({ Value t179840 = seed2_76194->v; double(i32(num(t179840)) ^ i32(double(int32_t(u32(num(seed2_76194->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(seed2_76194->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// due2 79603
double f12384(double i_76244, Value e_76241, Value rnd5_76238) { 
double n3_76245 = 0.0;
while (less(element(e_76241, i_76244), Value(0.0), 1)) {
{
(void)({ const Value t179923 = e_76241; const Value t179924 = Value(i_76244); const Value t179925 = element(t179923, t179924); const double t179926 = (num(t179925) - (0.3 - (0.72 * std::log((1.0 - (0.985 * num(call(rnd5_76238, undefined, nullptr, uint32_t(0))))))))); put(t179923, t179924, Value(t179926)); t179926; });
(n3_76245 = (n3_76245 + 1.0));
}
}
return Jmin(n3_76245, 12.0);
}
// cloud 79779
Value w12397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76387 = c[0]; 
const Value t180305 = K2_76387; needObject(t180305); Value L5_76388 = get(t180305, NM(207), SITE(114286)); Value mixc18_76389 = get(t180305, NM(556), SITE(114287)); Value world_76390 = get(t180305, NM(500), SITE(114288)); Value S44_76391 = get(world_76390, NM(1903), SITE(114289)); Value t_76392 = get(S44_76391, NM(168), SITE(114290)); bool salt_76393 = equal(get(S44_76391, NM(749), SITE(114291)), TX(2605)); Value c2_76394 = ({ const Value t180306[] = {({ const Value t180307 = L5_76388; ({ const Value t180308[] = {(salt_76393 ? listed({Value(255.0), Value(253.0), Value(246.0)}) : ({ const Value t180309 = t_76392; ({ const Value t180310[] = {Value(function(w12398, "", 2, {}, 2))}; invoke(t180309, NM(16), SITE(114292), t180310, uint32_t(1)); }); }))}; invoke(t180307, NM(193), SITE(114293), t180308, uint32_t(1)); }); }), get(L5_76388, NM(579), SITE(114294)), Value((salt_76393 ? 0.06 : 0.08))}; call(mixc18_76389, undefined, t180306, uint32_t(3)); });
return ({ const Value t180311[] = {c2_76394, ({ const Value t180312 = t_76392; ({ const Value t180313[] = {Value(function(w12399, "", 1, {}, 2))}; invoke(t180312, NM(16), SITE(114295), t180313, uint32_t(1)); }); }), Value((0.8 * num(get(L5_76388, NM(65), SITE(114296)))))}; call(mixc18_76389, undefined, t180311, uint32_t(3)); });
}
// window_ 80940
Value w12449(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76644 = c[0]; Value h4_76645 = c[1]; Value r4_76646 = c[2]; Value p_76647 = c[3]; 
(void)(h4_76645 = Value(Jmod((Jmod(num(h4_76645), 24.0) + 24.0), 24.0)));
Value d_76648 = ({ const Value t180664[] = {get(L5_76644, NM(630), SITE(114498)), p_76647, Value(1.5), Value((-3.5)), Value(0.3)}; call(G.lampAt_2602, undefined, t180664, uint32_t(5)); });
if (less(d_76648, Value(0.0), 2)) {
return Value(0.0);
}
if (less(r4_76646, Value(0.968), 1)) {
return d_76648;
}
if (less(r4_76646, Value(0.8), 1)) {
return Value(0.0);
}
double w_76649 = (1.0 / 50.0); double on14_76650 = (16.4 + (3.6 * num(({ const Value t180665[] = {Value(({ double t180666 = (num(r4_76646) * 7.31); (t180666 + (num(p_76647) * 0.37)); }))}; call(G.frac3_2608, undefined, t180665, uint32_t(1)); })))); double off3_76651 = (21.0 + (3.1 * num(({ const Value t180667[] = {({ const Value t180668[] = {Value(({ double t180669 = (num(p_76647) * 5.17); (t180669 + (num(r4_76646) * 2.3)); }))}; call(G.frac3_2608, undefined, t180668, uint32_t(1)); })}; call(G.S12_2603, undefined, t180667, uint32_t(1)); })))); double e_76652 = ({ double t180676 = ({ Value t180672 = ({ const Value t180670[] = {Value(((num(h4_76645) - on14_76650) / w_76649))}; call(G.clamp4_264, undefined, t180670, uint32_t(1)); }); (num(t180672) * num(({ const Value t180671[] = {Value(((off3_76651 - num(h4_76645)) / w_76649))}; call(G.clamp4_264, undefined, t180671, uint32_t(1)); }))); }); (t180676 + ({ Value t180675 = ({ const Value t180673[] = {Value(((num(add(h4_76645, Value(24.0))) - on14_76650) / w_76649))}; call(G.clamp4_264, undefined, t180673, uint32_t(1)); }); (num(t180675) * num(({ const Value t180674[] = {Value((((off3_76651 - num(h4_76645)) - 24.0) / w_76649))}; call(G.clamp4_264, undefined, t180674, uint32_t(1)); }))); })); }); double m0_76653 = (4.9 + (2.2 * num(({ const Value t180677[] = {Value((num(r4_76646) * 13.7))}; call(G.frac3_2608, undefined, t180677, uint32_t(1)); })))); double m3_76654 = ((Jmod((num(r4_76646) * 10.0), 1.0) < 0.62) ? ({ Value t180681 = ({ const Value t180678[] = {Value(((num(h4_76645) - m0_76653) / w_76649))}; call(G.clamp4_264, undefined, t180678, uint32_t(1)); }); (num(t180681) * num(({ const Value t180679[] = {Value((({ double t180680 = ((m0_76653 + 0.5) + (1.4 * num(p_76647))); (t180680 - num(h4_76645)); }) / w_76649))}; call(G.clamp4_264, undefined, t180679, uint32_t(1)); }))); }) : 0.0);
return Value((num(d_76648) * Jmax(e_76652, m3_76654)));
}
// old 81143
Value w12469(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_76705 = c[0]; 
Value a2_76706 = get(e_76705, NM(2714), SITE(114620)); Value b_76707 = get(self, NM(2714), SITE(114621));
{ double i_76708 = 0.0;
for (; ({ double t180833 = i_76708; less(Value(t180833), lengthOf(b_76707, SITE(114622)), 0); }); (i_76708 = (i_76708 + 1.0))) {
if (((({ Value t180834 = element(a2_76706, i_76708); (num(t180834) - num(element(b_76707, i_76708))); }) > 1.2) || (({ Value t180835 = element(b_76707, i_76708); (num(t180835) - num(element(a2_76706, i_76708))); }) > 1.2))) {
return Value(true);
}
} }
return Value((std::fabs((({ Value t180836 = get(e_76705, NM(302), SITE(114623)); (num(t180836) / num(get(e_76705, NM(3261), SITE(114624)))); }) - 1.0)) > 0.012));
}
// L5 81501
double f12478(double q2_76801, double T03_76795) { 
return ((T03_76795 + 1.0) + Jmin(5.0, Jmax(0.0, q2_76801)));
}
// function 81856
Value w12512(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_77048 = c.fn->held_()[0];  const Value t181591 = listOf(c[0]); Value x_77055 = element(t181591, 0.0); Value y_77056 = element(t181591, 1.0); Value i_77057 = c[1]; 
return listed({Value((num(x_77055) * 0.9)), Value(({ double t181593 = (num(y_77056) - 0.16); (t181593 - (0.1 * num(({ const Value t181592[] = {s2_77048, add(Value(30.0), i_77057)}; call(G.hash_268, undefined, t181592, uint32_t(2)); })))); }))});
}
// arm3 81904
Value f12520(double x_77095, double y_77096, double a2_77097, double len3_77098, double w_77099, double deep4_77100, Value m3_77093, Value s2_77092) { Globals& G = *now_; 
double x12_77101 = (x_77095 + (std::sin(a2_77097) * len3_77098)); double y12_77102 = (y_77096 + (std::cos(a2_77097) * len3_77098)); double u_77103 = (std::cos(a2_77097) * w_77099); double v_77104 = ((-std::sin(a2_77097)) * w_77099);
(void)({ const Value t181634 = m3_77093; ({ const Value t181635[] = {listed({listed({Value((x_77095 - u_77103)), Value((y_77096 - v_77104))}), listed({Value((x12_77101 - (u_77103 * 0.8))), Value((y12_77102 - (v_77104 * 0.8)))}), listed({Value((x12_77101 + (u_77103 * 0.8))), Value((y12_77102 + (v_77104 * 0.8)))}), listed({Value((x_77095 + u_77103)), Value((y_77096 + v_77104))})})}; invoke(t181634, NM(2), SITE(115155), t181635, uint32_t(1)); }); });
if (!truthy(deep4_77100)) {
{
(void)({ const Value t181636 = m3_77093; ({ const Value t181637[] = {({ const Value t181638[] = {Value(x12_77101), Value((y12_77102 + 0.03)), Value(0.1), add(s2_77092, lengthOf(m3_77093, SITE(115156)))}; call(G.spiky_2664, undefined, t181638, uint32_t(4)); })}; invoke(t181636, NM(2), SITE(115157), t181637, uint32_t(1)); }); });
return undefined;
}
}
double n3_77105 = (2.0 + (less(({ const Value t181639[] = {s2_77092, add(Value(40.0), lengthOf(m3_77093, SITE(115158)))}; call(G.hash_268, undefined, t181639, uint32_t(2)); }), Value(0.45), 0) ? 1.0 : 0.0));
{ double i_77106 = 0.0;
for (; (i_77106 < n3_77105); (i_77106 = (i_77106 + 1.0))) {
(void)({ double t181644 = ((a2_77097 * 0.4) + ({ double t181642 = (i_77106 - ((n3_77105 - 1.0) / 2.0)); (t181642 * (0.75 + (0.4 * num(({ const Value t181641[] = {s2_77092, add(Value(50.0), lengthOf(m3_77093, SITE(115159)))}; call(G.hash_268, undefined, t181641, uint32_t(2)); }))))); })); f12520(x12_77101, (y12_77102 - 0.02), t181644, (len3_77098 * (0.55 + (0.25 * num(({ const Value t181643[] = {s2_77092, add(Value(60.0), lengthOf(m3_77093, SITE(115160)))}; call(G.hash_268, undefined, t181643, uint32_t(2)); }))))), (w_77099 * 0.75), (deep4_77100 - 1.0), m3_77093, s2_77092); });
} }
return undefined;
}
// function 87055
Value w12557(const Call& c) { (void)c;   const Value h4_77274 = c.fn->held_()[0]; const Value a2_77272 = c.fn->held_()[1]; const double lean6_77276 = num(c.fn->held_()[2]); const Value b_77273 = c.fn->held_()[3];  Value __77282 = c[0]; Value e_77283 = c[1]; 
double u_77284 = ({ Value t182020 = add(e_77283, Value(0.6)); (num(t182020) / (num(h4_77274) * 2.2)); }); Value x_77285 = add(a2_77272, Value((lean6_77276 * u_77284))); double w_77286 = (0.24 - (0.08 * u_77284));
return listed({listed({Value((num(x_77285) - w_77286)), add(add(b_77273, Value((num(h4_77274) * u_77284))), Value(0.05))}), listed({x_77285, Value((num(add(b_77273, Value((num(h4_77274) * u_77284)))) - 0.05))}), listed({add(x_77285, Value(w_77286)), add(add(b_77273, Value((num(h4_77274) * u_77284))), Value(0.05))})});
}
// over8 88356
Value w12692(const Call& c) { (void)c;     Value first4_78131 = c[0]; 
return Value(function(w12693, "", 9, {first4_78131}, 2));
}
// snowy4 89395
Value w12808(const Call& c) { Globals& G = *now_; (void)c;     Value e_78623 = c[0]; 
return ({ const Value t185251 = ({ const Value t185249[] = {e_78623}; call(G.cold_2813, undefined, t185249, uint32_t(1)); }); !truthy(t185251) ? t185251 : ({ const Value t185250[] = {e_78623}; call(G.day3_2814, undefined, t185250, uint32_t(1)); }); });
}
// function 89781
Value w12831(const Call& c) { (void)c;      
return Value(0.0);
}
// function 93803
Value w13164(const Call& c) { (void)c;     Value p_80274 = c[0]; Value q2_80275 = c[1]; 
return Value(({ Value t189154 = element(p_80274, 1.0); (num(t189154) - num(element(q2_80275, 1.0))); }));
}
// tradepost 94001
Value w13184(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80409 = c[0]; Value i_80410 = c[1]; Value T6_80411 = c[2]; 
Value P15_80412 = ({ const Value t189505[] = {K2_80409, T6_80411}; call(G.kit3_2990, undefined, t189505, uint32_t(2)); }); Value Q6_80413 = ({ const Value t189506[] = {K2_80409, get(T6_80411, NM(477), SITE(119880)), get(T6_80411, NM(8), SITE(119881)), get(T6_80411, NM(302), SITE(119882)), get(T6_80411, NM(49), SITE(119883))}; call(G.pen4_2837, undefined, t189506, uint32_t(5)); }); Value log_80414 = listed({Value(138.0), Value(98.0), Value(70.0)});
(void)({ const Value t189507 = P15_80412; ({ const Value t189508[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(4.0), log_80414}; invoke(t189507, NM(476), SITE(119884), t189508, uint32_t(5)); }); });
(void)({ const Value t189509 = P15_80412; ({ const Value t189510[] = {({ const Value t189511 = global(NM(122), SITE(119885)); ({ const Value t189512[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w13185, "", 2, {}, 2))}; invoke(t189511, NM(123), SITE(119886), t189512, uint32_t(2)); }); }), listed({Value(104.0), Value(72.0), Value(52.0)}), Value(0.8)}; invoke(t189509, NM(210), SITE(119887), t189510, uint32_t(3)); }); });
(void)({ const Value t189513 = P15_80412; ({ const Value t189514[] = {Value((-12.6)), Value(4.0), Value(25.2), Value(1.7), listed({Value(186.0), Value(82.0), Value(58.0)})}; invoke(t189513, NM(476), SITE(119888), t189514, uint32_t(5)); }); });
(void)({ const Value t189515 = P15_80412; ({ const Value t189516[] = {({ Value t189517 = listed({TX(11891), TX(12840), TX(12841)}); element(t189517, Jmod(num(get(i_80410, NM(492), SITE(119889))), 3.0)); }), Value(0.0), Value(4.35), Value(1.2), listed({Value(246.0), Value(236.0), Value(208.0)})}; invoke(t189515, NM(39), SITE(119890), t189516, uint32_t(5)); }); });
(void)({ const Value t189518 = P15_80412; ({ const Value t189519[] = {Value((-9.8)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.8), Value(1.8), get(i_80410, NM(492), SITE(119891)), made(SHAPE(514), {Value(1.0)})}; invoke(t189518, NM(569), SITE(119892), t189519, uint32_t(10)); }); });
(void)({ const Value t189520 = P15_80412; ({ const Value t189521[] = {Value(4.0), Value(1.1), Value(2.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(1.8), add(get(i_80410, NM(492), SITE(119893)), Value(1.0)), made(SHAPE(514), {Value(1.0)})}; invoke(t189520, NM(569), SITE(119894), t189521, uint32_t(10)); }); });
(void)({ const Value t189522 = P15_80412; ({ const Value t189523[] = {Value((-0.7)), Value(0.0), Value(1.6), Value(2.5), listed({Value(70.0), Value(110.0), Value(116.0)})}; invoke(t189522, NM(476), SITE(119895), t189523, uint32_t(5)); }); });
(void)({ const Value t189524 = P15_80412; ({ const Value t189525[] = {listed({listed({Value((-13.0)), Value(3.0)}), listed({Value((-13.0)), Value(3.4)}), listed({Value(13.0), Value(3.4)}), listed({Value(13.0), Value(3.0)})}), listed({Value(160.0), Value(132.0), Value(100.0)})}; invoke(t189524, NM(562), SITE(119896), t189525, uint32_t(2)); }); });
(void)({ const Value t189526 = P15_80412; ({ const Value t189527[] = {({ const Value t189528 = listed({Value((-12.6)), Value((-4.4)), Value(4.4), Value(12.6)}); ({ const Value t189529[] = {Value(function(w13186, "", 1, {}, 2))}; invoke(t189528, NM(16), SITE(119897), t189529, uint32_t(1)); }); }), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(Jmax(1.3, (0.24 * num(get(P15_80412, NM(302), SITE(119898))))))}; invoke(t189526, NM(210), SITE(119899), t189527, uint32_t(3)); }); });
(void)({ const Value t189530 = P15_80412; ({ const Value t189531[] = {listed({listed({listed({Value((-12.6)), Value(1.0)}), listed({Value((-2.0)), Value(1.0)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.4)}; invoke(t189530, NM(210), SITE(119900), t189531, uint32_t(3)); }); });
if (less(get(get(K2_80409, NM(501), SITE(119901)), NM(489), SITE(119902)), Value(0.2), 0)) {
{ double e_80418 = 0.0;
for (; (e_80418 < 4.0); (e_80418 = (e_80418 + 1.0))) {
{
double a2_80419 = ((-11.6) + (e_80418 * 2.5));
(void)({ const Value t189533 = P15_80412; ({ const Value t189534[] = {Value(a2_80419), Value(0.3), Value(1.8), Value(0.9), ({ Value t189535 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(70.0), Value(74.0), Value(90.0)}), listed({Value(206.0), Value(150.0), Value(74.0)})}); element(t189535, e_80418); })}; invoke(t189533, NM(476), SITE(119903), t189534, uint32_t(5)); }); });
(void)({ const Value t189536 = P15_80412; ({ const Value t189537[] = {Value(a2_80419), Value(0.65), Value(1.8), Value(0.2), ({ Value t189538 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(74.0)}), listed({Value(70.0), Value(74.0), Value(90.0)})}); element(t189538, e_80418); }), Value(false)}; invoke(t189536, NM(476), SITE(119904), t189537, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t189539 = P15_80412; ({ const Value t189540[] = {listed({listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(9.0)})})}), get(P15_80412, NM(190), SITE(119905)), Value(1.8)}; invoke(t189539, NM(210), SITE(119906), t189540, uint32_t(3)); }); });
(void)({ const Value t189541 = P15_80412; ({ const Value t189542[] = {listed({listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(9.4)}), listed({Value(20.0), Value(9.4)}), listed({Value(22.0), Value(7.9)}), listed({Value(20.0), Value(6.4)})}), listed({Value(58.0), Value(116.0), Value(122.0)})}; invoke(t189541, NM(562), SITE(119907), t189542, uint32_t(2)); }); });
(void)({ const Value t189543[] = {K2_80409, Q6_80413, TX(12842), Value(18.0), Value(7.4), Value(1.2), get(G.NEON2_2834, NM(1111), SITE(119908)), ({ const Value t189544[] = {K2_80409, get(i_80410, NM(492), SITE(119909))}; call(G.flick2_2841, undefined, t189544, uint32_t(2)); })}; call(G.neonText_2840, undefined, t189543, uint32_t(8)); });
(void)({ const Value t189545 = P15_80412; ({ const Value t189546[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-17.4)), Value(5.6)}), listed({Value((-15.8)), Value(0.0)})}), listed({Value(226.0), Value(208.0), Value(176.0)})}; invoke(t189545, NM(562), SITE(119910), t189546, uint32_t(2)); }); });
(void)({ const Value t189547 = P15_80412; ({ const Value t189548[] = {listed({listed({listed({Value((-17.9)), Value(5.0)}), listed({Value((-17.0)), Value(6.6)})}), listed({listed({Value((-16.9)), Value(5.0)}), listed({Value((-17.8)), Value(6.6)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.0)}; invoke(t189547, NM(210), SITE(119911), t189548, uint32_t(3)); }); });
(void)({ const Value t189549[] = {K2_80409, i_80410, Value((num(get(i_80410, NM(493), SITE(119912))) - 1.0)), listed({listed({Value((-22.0)), TX(187), element(G.PAINT_3000, 4.0)}), listed({Value(9.0), TX(757), TX(12843), Value(1.0), Value(7.0)})})}; call(G.cars2_2997, undefined, t189549, uint32_t(4)); });
(void)({ const Value t189550[] = {K2_80409, i_80410, Value((num(get(i_80410, NM(493), SITE(119913))) - 1.4)), listed({listed({Value(2.4), made(SHAPE(1594), {Value(2.0), TX(12502), Value((-1.0))})}), listed({Value((-7.0)), made(SHAPE(277), {Value(1.0), TX(1074)})})})}; call(G.people3_2996, undefined, t189550, uint32_t(4)); });
return undefined;
}
// function 94654
Value w13240(const Call& c) { (void)c;   const double a2_80775 = num(c.fn->held_()[0]);  Value __80779 = c[0]; Value k_80780 = c[1]; 
return listed({listed({Value(((a2_80775 + 10.0) + (num(k_80780) * 6.0))), Value(0.0)}), listed({Value(((a2_80775 + 10.0) + (num(k_80780) * 6.0))), Value(10.0)})});
}
// petroglyphs 95375
Value w13326(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81269 = c[0]; Value q2_81270 = c[1]; Value T6_81271 = c[2]; 
Value P15_81272 = f477(K2_81269, T6_81271, undefined);
(void)({ const Value t191886 = P15_81272; ({ const Value t191887[] = {listed({listed({Value((-3.6)), Value((-0.2))}), listed({Value((-3.3)), Value(2.0)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(1.4), Value(3.5)}), listed({Value(3.2), Value(2.5)}), listed({Value(3.8), Value((-0.2))})}), listed({Value(134.0), Value(80.0), Value(62.0)})}; invoke(t191886, NM(562), SITE(121394), t191887, uint32_t(2)); }); });
Value c2_81273 = listed({Value(232.0), Value(186.0), Value(148.0)}); double w_81274 = Jmax(1.0, (0.09 * num(get(T6_81271, NM(302), SITE(121395)))));
(void)({ const Value t191888 = P15_81272; ({ const Value t191889[] = {listed({listed({listed({Value((-2.6)), Value(1.6)}), listed({Value((-1.6)), Value(1.6)})}), listed({listed({Value((-2.5)), Value(1.6)}), listed({Value((-2.5)), Value(1.2)})}), listed({listed({Value((-1.7)), Value(1.6)}), listed({Value((-1.7)), Value(1.2)})}), listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.4)), Value(1.9)}), listed({Value((-1.7)), Value(2.1)})}), listed({listed({Value(1.6), Value(2.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.2), Value(2.4)}), listed({Value(1.6), Value(2.4)})}), listed({listed({Value(1.7), Value(1.5)}), listed({Value(1.6), Value(1.0)})}), listed({listed({Value(2.1), Value(1.5)}), listed({Value(2.2), Value(1.0)})}), listed({listed({Value(1.6), Value(2.2)}), listed({Value(1.2), Value(1.8)})}), listed({listed({Value(2.2), Value(2.2)}), listed({Value(2.6), Value(1.8)})})}), c2_81273, Value(w_81274)}; invoke(t191888, NM(210), SITE(121396), t191889, uint32_t(3)); }); });
Value s2_81275 = Value(array());
{ double e_81276 = 0.0;
for (; (e_81276 < 18.0); (e_81276 = (e_81276 + 1.0))) {
(void)({ const Value t191891 = s2_81275; ({ const Value t191892[] = {listed({Value((0.1 + (({ double t191893 = std::cos((e_81276 * 0.62)); (t191893 * e_81276); }) * 0.035))), Value((2.1 + (({ double t191894 = std::sin((e_81276 * 0.62)); (t191894 * e_81276); }) * 0.035)))})}; invoke(t191891, NM(2), SITE(121397), t191892, uint32_t(1)); }); });
} }
(void)({ const Value t191895 = P15_81272; ({ const Value t191896[] = {listed({s2_81275}), c2_81273, Value(w_81274)}; invoke(t191895, NM(210), SITE(121398), t191896, uint32_t(3)); }); });
if (truthy(({ const Value t191897[] = {K2_81269}; call(G.out5_3013, undefined, t191897, uint32_t(1)); }))) {
(void)({ const Value t191898[] = {K2_81269, q2_81270, Value((-5.0)), made(SHAPE(299), {TX(1075), Value(1.0)})}; call(G.one7_3016, undefined, t191898, uint32_t(4)); });
}
return undefined;
}
// yardsale 95651
Value w13356(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81436 = c[0]; Value q2_81437 = c[1]; Value T6_81438 = c[2]; 
Value P15_81439 = f477(K2_81436, T6_81438, undefined);
(void)({ const Value t192268[] = {P15_81439, Value((-3.4)), Value(2.4)}; call(G.table5_3024, undefined, t192268, uint32_t(3)); });
(void)({ const Value t192269[] = {P15_81439, Value(0.2), Value(2.4)}; call(G.table5_3024, undefined, t192269, uint32_t(3)); });
{ double e_81440 = 0.0;
for (; (e_81440 < 9.0); (e_81440 = (e_81440 + 1.0))) {
(void)({ const Value t192271 = P15_81439; ({ const Value t192272[] = {Value(({ double t192273 = ((-3.3) + (Jmod(e_81440, 5.0) * 0.46)); (t192273 + ((e_81440 > 4.0) ? 3.7 : 0.0)); })), Value(0.8), Value(0.3), Value((0.2 + (0.3 * num(({ const Value t192274[] = {Value(e_81440), get(q2_81437, NM(495), SITE(121636))}; call(G.hash_268, undefined, t192274, uint32_t(2)); }))))), ({ Value t192275 = listed({listed({Value(190.0), Value(70.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(150.0)}), listed({Value(220.0), Value(190.0), Value(100.0)}), listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(180.0), Value(120.0), Value(160.0)})}); element(t192275, Jmod(e_81440, 5.0)); }), Value(false)}; invoke(t192271, NM(476), SITE(121637), t192272, uint32_t(6)); }); });
} }
(void)({ const Value t192276 = P15_81439; ({ const Value t192277[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(1.6)}), listed({Value(5.6), Value(1.6)}), listed({Value(5.6), Value(0.0)})})}), get(P15_81439, NM(190), SITE(121638)), Value(1.0)}; invoke(t192276, NM(210), SITE(121639), t192277, uint32_t(3)); }); });
{ double e_81441 = 0.0;
for (; (e_81441 < 5.0); (e_81441 = (e_81441 + 1.0))) {
(void)({ const Value t192279 = P15_81439; ({ const Value t192280[] = {Value((3.6 + (e_81441 * 0.4))), Value(0.7), Value(0.32), Value(0.88), ({ Value t192281 = listed({listed({Value(150.0), Value(60.0), Value(60.0)}), listed({Value(60.0), Value(90.0), Value(130.0)}), listed({Value(210.0), Value(200.0), Value(180.0)}), listed({Value(90.0), Value(110.0), Value(80.0)}), listed({Value(200.0), Value(150.0), Value(80.0)})}); element(t192281, e_81441); }), Value(false)}; invoke(t192279, NM(476), SITE(121640), t192280, uint32_t(6)); }); });
} }
(void)({ const Value t192282[] = {P15_81439, TX(12908), Value((-5.4)), Value(0.7), Value(0.34), listed({Value(206.0), Value(80.0), Value(50.0)}), Value(0.0)}; call(G.board4_3022, undefined, t192282, uint32_t(7)); });
if (truthy(({ const Value t192283[] = {K2_81436}; call(G.out5_3013, undefined, t192283, uint32_t(1)); }))) {
{ double e_81442 = 0.0;
for (; (e_81442 < 4.0); (e_81442 = (e_81442 + 1.0))) {
(void)({ const Value t192285[] = {K2_81436, q2_81437, ({ Value t192286 = listed({Value((-4.0)), Value((-1.0)), Value(2.9), Value(6.2)}); element(t192286, e_81442); }), made(SHAPE(1914), {Value((truthy(double(i32(e_81442) & i32(1.0))) ? (-1.0) : 1.0)), ((e_81442 == 1.0) ? TX(1076) : TX(500)), ((e_81442 == 3.0) ? TX(1074) : ({ 0.0; undefined; }))}), Value(e_81442)}; call(G.one7_3016, undefined, t192285, uint32_t(5)); });
} }
}
return undefined;
}
// R6 95944
Value f13389(Value l_81606) { 
return ({ const Value t192724 = l_81606; ({ const Value t192725[] = {Value(function(w13390, "", 1, {}, 2))}; invoke(t192724, NM(16), SITE(121896), t192725, uint32_t(1)); }); });
}
// umbrella4 97689
Value w13527(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82395 = c[0]; 
double lean6_82397 = (0.12 * (num(f13528(1.0, s2_82395)) - 0.5)); Value L5_82398 = Value(array()); Value W9_82399 = listed({({ const Value t194680[] = {Value(0.0), Value(0.0), Value((lean6_82397 * 0.6)), Value(0.34), Value(0.03), Value(0.024)}; call(G.stick2_3067, undefined, t194680, uint32_t(6)); })}); double n3_82400 = (3.0 + double(i32((num(f13528(2.0, s2_82395)) * 2.6)) | i32(0.0))); double y02_82401 = (0.74 + (0.06 * num(f13528(3.0, s2_82395))));
{ double i_82403 = 0.0;
for (; (i_82403 < n3_82400); (i_82403 = (i_82403 + 1.0))) {
{
double u_82404 = ((n3_82400 > 1.0) ? (((i_82403 / (n3_82400 - 1.0)) * 2.0) - 1.0) : 0.0); double x_82405 = (lean6_82397 + (u_82404 * (0.46 + (0.14 * num(f13528(4.0, s2_82395)))))); double y_82406 = ((y02_82401 - ((0.05 * u_82404) * u_82404)) + (0.06 * num(f13528((10.0 + i_82403), s2_82395))));
(void)({ const Value t194682 = W9_82399; ({ const Value t194683[] = {({ const Value t194684[] = {Value((lean6_82397 * 0.6)), Value(0.33), Value((x_82405 * 0.55)), Value((y02_82401 - 0.16)), Value(0.02), Value(0.013)}; call(G.stick2_3067, undefined, t194684, uint32_t(6)); }), ({ const Value t194685[] = {Value((x_82405 * 0.55)), Value((y02_82401 - 0.16)), Value(x_82405), Value((y_82406 + 0.02)), Value(0.013), Value(0.007)}; call(G.stick2_3067, undefined, t194685, uint32_t(6)); })}; invoke(t194682, NM(2), SITE(123099), t194683, uint32_t(2)); }); });
(void)({ const Value t194686 = L5_82398; ({ const Value t194687[] = {({ const Value t194688[] = {Value(({ double t194689 = (num(s2_82395) * 9.0); (t194689 + i_82403); })), Value(x_82405), Value(y_82406), Value((0.27 + (0.12 * num(f13528((20.0 + i_82403), s2_82395))))), Value((0.13 + (0.07 * num(f13528((30.0 + i_82403), s2_82395)))))}; call(G.cushion2_3069, undefined, t194688, uint32_t(5)); })}; invoke(t194686, NM(2), SITE(123100), t194687, uint32_t(1)); }); });
}
} }
(void)({ const Value t194690 = L5_82398; ({ const Value t194691[] = {({ const Value t194692[] = {Value(((num(s2_82395) * 9.0) + 8.0)), Value(lean6_82397), Value((y02_82401 + 0.1)), Value(0.34), Value(0.15)}; call(G.cushion2_3069, undefined, t194692, uint32_t(5)); })}; invoke(t194690, NM(2), SITE(123101), t194691, uint32_t(1)); }); });
return ({ const Value t194693[] = {({ const Value t194694[] = {L5_82398, W9_82399}; call(G.many2_3066, undefined, t194694, uint32_t(2)); }), G.flat6_3071}; call(G.far4_3070, undefined, t194693, uint32_t(2)); });
}
// gum 97886
Value w13571(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194949[] = {Value(6.0), G.gum_3078}; call(G.set6_3065, undefined, t194949, uint32_t(2)); });
}
// basin 98189
Value w13602(const Call& c) { (void)c;     Value P15_82726 = c[0]; Value col_82727 = c[1]; Value up6_82728 = c[2]; Value fill_82729 = c[3]; 
(void)({ const Value t195114 = P15_82726; ({ const Value t195115[] = {listed({listed({Value((-0.3)), add(up6_82728, Value(0.16))}), listed({Value((-0.2)), up6_82728}), listed({Value(0.2), up6_82728}), listed({Value(0.3), add(up6_82728, Value(0.16))})}), col_82727}; invoke(t195114, NM(562), SITE(123226), t195115, uint32_t(2)); }); });
if (truthy(fill_82729)) {
(void)({ const Value t195116 = P15_82726; ({ const Value t195117[] = {listed({listed({Value((-0.27)), add(up6_82728, Value(0.16))}), listed({Value((-0.1)), add(up6_82728, Value(0.32))}), listed({Value(0.12), add(up6_82728, Value(0.33))}), listed({Value(0.27), add(up6_82728, Value(0.16))})}), fill_82729}; invoke(t195116, NM(562), SITE(123227), t195117, uint32_t(2)); }); });
}
return undefined;
}
// parasol 98215
Value w13608(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82756 = c[0]; Value P15_82757 = c[1]; Value x_82758 = c[2]; Value col_82759 = c[3]; 
(void)({ const Value t195140 = P15_82757; ({ const Value t195141[] = {listed({listed({listed({x_82758, Value(0.0)}), listed({x_82758, Value(2.2)})})}), get(K2_82756, NM(190), SITE(123245)), Value(1.2)}; invoke(t195140, NM(210), SITE(123246), t195141, uint32_t(3)); }); });
(void)({ const Value t195142 = P15_82757; ({ const Value t195143[] = {listed({listed({Value((num(x_82758) - 1.2)), Value(1.9)}), listed({Value((num(x_82758) - 0.7)), Value(2.3)}), listed({x_82758, Value(2.45)}), listed({add(x_82758, Value(0.7)), Value(2.3)}), listed({add(x_82758, Value(1.2)), Value(1.9)})}), col_82759}; invoke(t195142, NM(562), SITE(123247), t195143, uint32_t(2)); }); });
(void)({ const Value t195144 = P15_82757; ({ const Value t195145[] = {listed({listed({Value((num(x_82758) - 0.4)), Value(1.92)}), listed({Value((num(x_82758) - 0.25)), Value(2.38)}), listed({x_82758, Value(2.45)}), listed({add(x_82758, Value(0.25)), Value(2.38)}), listed({add(x_82758, Value(0.4)), Value(1.92)})}), ({ const Value t195146 = K2_82756; ({ const Value t195147[] = {G.WHITE12_3097, Value(0.55)}; invoke(t195146, NM(555), SITE(123248), t195147, uint32_t(2)); }); }), Value(false)}; invoke(t195144, NM(562), SITE(123249), t195145, uint32_t(3)); }); });
return undefined;
}
// pupils 98426
Value w13660(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82972 = c[0]; Value q2_82973 = c[1]; Value T6_82974 = c[2]; 
const Value t195528 = listOf(({ const Value t195527[] = {K2_82972, q2_82973, T6_82974, Value(40.0), Value(1.1)}; call(G.walkOf_3117, undefined, t195527, uint32_t(5)); })); Value X_82975 = element(t195528, 0.0); Value dir_82976 = element(t195528, 1.0); Value walk6_82977 = element(t195528, 2.0); Value col_82978 = ({ Value t195531 = listed({listed({TX(13045), TX(13046)}), listed({TX(13047), TX(13048)}), listed({TX(1008), TX(13049)})}); element(t195531, double(i32((num(({ const Value t195529 = T6_82974; ({ const Value t195530[] = {Value(3.0)}; invoke(t195529, NM(61), SITE(123481), t195530, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value n3_82979 = ({ const Value t195532[] = {T6_82974, Value(2.0), Value(3.0), Value(6.0)}; call(G.some_3110, undefined, t195532, uint32_t(4)); });
{ double j_82980 = 0.0;
for (; less(Value(j_82980), n3_82979, 0); (j_82980 = (j_82980 + 1.0))) {
(void)({ const Value t195534 = K2_82972; ({ const Value t195535[] = {Value((num(X_82975) - (num(dir_82976) * ({ double t195537 = (j_82980 * 0.95); (t195537 + (({ double t195536 = j_82980; (t195536 == (num(n3_82979) - 1.0)); }) ? (0.7 + (0.6 * std::sin((num(get(K2_82972, NM(502), SITE(123482))) * 0.4)))) : 0.0)); })))), Value((num(({ Value t195538 = get(q2_82973, NM(493), SITE(123483)); add(t195538, Value((0.5 * Jmod(j_82980, 3.0)))); })) - 0.4)), ({ Obj* t195539 = object(8); copyInto(t195539, ({ const Value t195540 = K2_82972; ({ const Value t195541[] = {({ Value t195542 = get(q2_82973, NM(495), SITE(123484)); add(t195542, Value(j_82980)); })}; invoke(t195540, NM(631), SITE(123485), t195541, uint32_t(1)); }); })); t195539->put(NM(460), element(col_82978, 0.0)); t195539->put(NM(258), element(col_82978, 1.0)); t195539->put(NM(152), Value((0.66 + (0.18 * num(({ const Value t195543 = T6_82974; ({ const Value t195544[] = {Value((10.0 + j_82980))}; invoke(t195543, NM(61), SITE(123486), t195544, uint32_t(1)); }); })))))); t195539->put(NM(370), dir_82976); t195539->put(NM(496), Value(({ double t195545 = (num(walk6_82977) * 1.35); (t195545 + (j_82980 * 2.0)); }))); t195539->put(NM(84), (truthy(double(i32(j_82980) & i32(1.0))) ? TX(511) : ({ 0.0; undefined; }))); t195539->put(NM(510), TX(13050)); Value{t195539}; })}; invoke(t195534, NM(505), SITE(123487), t195535, uint32_t(3)); }); });
} }
return undefined;
}
// lodge 98989
Value w13732(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83358 = c[0]; Value i_83359 = c[1]; Value T6_83360 = c[2]; 
if (!truthy(({ const Value t196728[] = {K2_83358, i_83359, Value((-44.0)), Value(44.0)}; call(G.wide2_3130, undefined, t196728, uint32_t(4)); }))) {
return undefined;
}
Value P15_83361 = ({ const Value t196729[] = {K2_83358, i_83359, T6_83360}; call(G.at9_3129, undefined, t196729, uint32_t(3)); }); Value th2_83362 = ({ const Value t196730 = T6_83360; ({ const Value t196731[] = {listed({Value(164.0), Value(134.0), Value(88.0)})}; invoke(t196730, NM(559), SITE(124258), t196731, uint32_t(1)); }); }); Value wood5_83363 = ({ const Value t196732 = T6_83360; ({ const Value t196733[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; invoke(t196732, NM(559), SITE(124259), t196733, uint32_t(1)); }); }); Value n3_83364 = ({ const Value t196734[] = {K2_83358, get(i_83359, NM(492), SITE(124260))}; call(G.lamp4_3093, undefined, t196734, uint32_t(2)); });
for (Walk t196735(listed({Value((-33.0)), Value((-24.0)), Value(26.0), Value(35.0)})); t196735.next();) { Value x_83365 = t196735.now();
{
(void)({ const Value t196736 = P15_83361; ({ const Value t196737[] = {Value((num(x_83365) - 2.8)), Value(0.3), Value(5.6), Value(0.25), wood5_83363}; invoke(t196736, NM(476), SITE(124261), t196737, uint32_t(5)); }); });
(void)({ const Value t196738 = P15_83361; ({ const Value t196739[] = {listed({listed({Value((num(x_83365) - 2.5)), Value(0.5)}), listed({Value((num(x_83365) - 2.6)), Value(2.4)}), listed({x_83365, Value(3.7)}), listed({add(x_83365, Value(2.6)), Value(2.4)}), listed({add(x_83365, Value(2.5)), Value(0.5)})}), ({ const Value t196740 = K2_83358; ({ const Value t196741[] = {({ const Value t196742 = K2_83358; ({ const Value t196743[] = {({ const Value t196744 = K2_83358; ({ const Value t196745[] = {({ const Value t196746 = get(K2_83358, NM(207), SITE(124262)); ({ const Value t196747[] = {listed({Value(222.0), Value(206.0), Value(172.0)})}; invoke(t196746, NM(193), SITE(124263), t196747, uint32_t(1)); }); }), get(get(K2_83358, NM(207), SITE(124264)), NM(104), SITE(124265)), Value((0.16 * (1.0 - num(n3_83364))))}; invoke(t196744, NM(556), SITE(124266), t196745, uint32_t(3)); }); }), G.WARM13_3098, Value((0.55 * num(n3_83364)))}; invoke(t196742, NM(556), SITE(124267), t196743, uint32_t(3)); }); })}; invoke(t196740, NM(555), SITE(124268), t196741, uint32_t(1)); }); })}; invoke(t196738, NM(562), SITE(124269), t196739, uint32_t(2)); }); });
(void)({ const Value t196748 = P15_83361; ({ const Value t196749[] = {listed({listed({Value((num(x_83365) - 0.6)), Value(0.5)}), listed({x_83365, Value(2.6)}), listed({add(x_83365, Value(0.6)), Value(0.5)})}), ({ const Value t196750 = T6_83360; ({ const Value t196751[] = {listed({Value(84.0), Value(72.0), Value(60.0)})}; invoke(t196750, NM(559), SITE(124270), t196751, uint32_t(1)); }); })}; invoke(t196748, NM(562), SITE(124271), t196749, uint32_t(2)); }); });
}
}
(void)({ const Value t196752 = P15_83361; ({ const Value t196753[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.5), wood5_83363}; invoke(t196752, NM(476), SITE(124272), t196753, uint32_t(5)); }); });
(void)({ const Value t196754 = P15_83361; ({ const Value t196755[] = {Value((-13.0)), Value(0.5), Value(26.0), Value(2.6), ({ const Value t196756 = K2_83358; ({ const Value t196757[] = {({ const Value t196758 = K2_83358; ({ const Value t196759[] = {({ const Value t196760 = K2_83358; ({ const Value t196761[] = {({ const Value t196762 = get(K2_83358, NM(207), SITE(124273)); ({ const Value t196763[] = {listed({Value(134.0), Value(110.0), Value(88.0)})}; invoke(t196762, NM(193), SITE(124274), t196763, uint32_t(1)); }); }), get(get(K2_83358, NM(207), SITE(124275)), NM(104), SITE(124276)), Value((0.16 * (1.0 - num(n3_83364))))}; invoke(t196760, NM(556), SITE(124277), t196761, uint32_t(3)); }); }), G.WARM13_3098, Value((0.75 * num(n3_83364)))}; invoke(t196758, NM(556), SITE(124278), t196759, uint32_t(3)); }); })}; invoke(t196756, NM(555), SITE(124279), t196757, uint32_t(1)); }); })}; invoke(t196754, NM(476), SITE(124280), t196755, uint32_t(5)); }); });
(void)({ const Value t196764 = P15_83361; ({ const Value t196765[] = {({ const Value t196766 = listed({Value((-13.0)), Value((-8.0)), Value((-3.0)), Value(3.0), Value(8.0), Value(13.0)}); ({ const Value t196767[] = {Value(function(w13733, "", 1, {}, 2))}; invoke(t196766, NM(16), SITE(124281), t196767, uint32_t(1)); }); }), wood5_83363, Value(Jmax(1.3, (0.24 * num(get(P15_83361, NM(302), SITE(124282))))))}; invoke(t196764, NM(210), SITE(124283), t196765, uint32_t(3)); }); });
(void)({ const Value t196768 = P15_83361; ({ const Value t196769[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-9.0)), Value(7.6)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(9.0), Value(7.6)}), listed({Value(16.0), Value(2.8)}), listed({Value(12.0), Value(3.2)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(3.2)}), listed({Value((-6.0)), Value(2.9)}), listed({Value((-12.0)), Value(3.2)})}), th2_83362}; invoke(t196768, NM(562), SITE(124284), t196769, uint32_t(2)); }); });
(void)({ const Value t196770 = P15_83361; ({ const Value t196771[] = {({ const Value t196772 = listed({Value((-9.0)), Value((-4.0)), Value(1.0), Value(6.0), Value(11.0)}); ({ const Value t196773[] = {Value(function(w13734, "", 1, {}, 2))}; invoke(t196772, NM(16), SITE(124285), t196773, uint32_t(1)); }); }), ({ const Value t196774[] = {K2_83358}; call(G.SKIRT_3126, undefined, t196774, uint32_t(1)); }), Value(0.8)}; invoke(t196770, NM(210), SITE(124286), t196771, uint32_t(3)); }); });
{ double j_83368 = 0.0;
for (; (j_83368 < 4.0); (j_83368 = (j_83368 + 1.0))) {
(void)({ const Value t196776 = K2_83358; ({ const Value t196777[] = {Value(({ double t196778 = (num(get(i_83359, NM(103), SITE(124287))) - 9.0); (t196778 + (j_83368 * 5.0)); })), Value((num(get(i_83359, NM(493), SITE(124288))) - 1.0)), ({ Obj* t196779 = object(5); copyInto(t196779, ({ const Value t196780 = K2_83358; ({ const Value t196781[] = {Value(Jmod(num(({ Value t196782 = get(i_83359, NM(492), SITE(124289)); add(t196782, Value(j_83368)); })), 71.0))}; invoke(t196780, NM(631), SITE(124290), t196781, uint32_t(1)); }); })); t196779->put(NM(361), TX(1320)); t196779->put(NM(801), TX(1384)); t196779->put(NM(297), Value((truthy(double(i32(j_83368) & i32(1.0))) ? 2.0 : 0.0))); t196779->put(NM(469), TX(2172)); Value{t196779}; })}; invoke(t196776, NM(505), SITE(124291), t196777, uint32_t(3)); }); });
} }
(void)({ const Value t196783 = K2_83358; ({ const Value t196784[] = {made(SHAPE(521), {TX(679), add(get(i_83359, NM(103), SITE(124292)), Value(20.0)), Value(1.0), Value(0.0), Value(5.4), TX(2170), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_83359, NM(493), SITE(124293))) - 2.0)), get(get(K2_83358, NM(500), SITE(124294)), NM(42), SITE(124295))}; invoke(t196783, NM(1601), SITE(124296), t196784, uint32_t(3)); }); });
if (less(n3_83364, Value(0.01), 1)) {
for (Walk t196785(listed({Value((-15.0)), Value(15.0)})); t196785.next();) { Value x_83369 = t196785.now();
(void)({ const Value t196786[] = {K2_83358, ({ const Value t196787 = P15_83361; ({ const Value t196788[] = {x_83369}; invoke(t196787, NM(477), SITE(124297), t196788, uint32_t(1)); }); }), ({ const Value t196789 = P15_83361; ({ const Value t196790[] = {Value(2.2)}; invoke(t196789, NM(560), SITE(124298), t196790, uint32_t(1)); }); }), Value((3.0 * num(get(P15_83361, NM(302), SITE(124299))))), G.WARM13_3098, Value((0.5 * num(n3_83364)))}; call(G.glow2_2838, undefined, t196786, uint32_t(6)); });
}
}
(void)({ double t196791 = (num(get(i_83359, NM(103), SITE(124300))) - 18.5); Value t196792 = get(i_83359, NM(493), SITE(124301)); Value t196793 = get(i_83359, NM(492), SITE(124302)); f2999(K2_83358, TX(512), Value(t196791), t196792, Value(9.0), t196793, get(T6_83360, NM(559), SITE(124303)), undefined, undefined); });
return undefined;
}
// function 99011
Value w13736(const Call& c) { Globals& G = *now_; (void)c;   const Value i_83371 = c.fn->held_()[0]; Box* e_83374 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_83377 = c[0]; 
return ({ const Value t196818[] = {({ Value t196819 = get(i_83371, NM(492), SITE(124319)); add(t196819, Value((num(e_83374->v) * 11.0))); }), n3_83377}; call(G.hash_268, undefined, t196818, uint32_t(2)); });
}
// function 99931
Value w13794(const Call& c) { (void)c;     Value __83750 = c[0]; Value e_83751 = c[1]; 
return listed({listed({Value(((-2.55) + (num(e_83751) * 0.73))), Value(6.1)}), listed({Value(((-2.55) + (num(e_83751) * 0.73))), Value(7.1)})});
}
// tuft3 100242
Value w13837(const Call& c) { (void)c;     Value S44_83903 = c[0]; Value x_83904 = c[1]; Value y_83905 = c[2]; 
return ({ const Value t198482 = get(S44_83903, NM(876), SITE(125444)); ({ const Value t198483[] = {listed({listed({Value((num(x_83904) - 0.16)), y_83905}), listed({Value((num(x_83904) - 0.3)), add(y_83905, Value(0.3))}), listed({Value((num(x_83904) - 0.08)), add(y_83905, Value(0.22))}), listed({x_83904, add(y_83905, Value(0.42))}), listed({add(x_83904, Value(0.1)), add(y_83905, Value(0.22))}), listed({add(x_83904, Value(0.3)), add(y_83905, Value(0.3))}), listed({add(x_83904, Value(0.16)), y_83905})}), ({ const Value t198484 = S44_83903; ({ const Value t198485[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; invoke(t198484, NM(559), SITE(125445), t198485, uint32_t(1)); }); }), Value(false)}; invoke(t198482, NM(562), SITE(125446), t198483, uint32_t(3)); }); });
}
// function 100687
Value w13896(const Call& c) { (void)c;   const Value K2_84080 = c.fn->held_()[0]; const Value i_84081 = c.fn->held_()[1]; const Value z_84084 = c.fn->held_()[2]; const Value P15_84086 = c.fn->held_()[3]; const Value mat5_84085 = c.fn->held_()[4];   
{ Box* e_84092 = box(Value(0.0));
for (bool t199104 = false;; t199104 = true) { if (t199104) { e_84092 = box(e_84092->v); (e_84092->v = Value((num(e_84092->v) + 1.0)));
 } if (!less(e_84092->v, Value(4.0), 0)) break;
(void)({ const Value t199105 = K2_84080; ({ const Value t199106[] = {made(SHAPE(1892), {Value(({ double t199107 = (num(get(i_84081, NM(103), SITE(125806))) - 17.0); (t199107 + (num(e_84092->v) * 11.0)); })), Value(({ double t199108 = (num(z_84084) - 1.2); (t199108 - (0.5 * double(i32(num(e_84092->v)) & i32(1.0)))); })), Value(double(i32(num(({ Value t199109 = get(i_84081, NM(492), SITE(125807)); add(t199109, Value((num(e_84092->v) * 13.0))); }))) & i32(4095.0))), Value(function(w13897, "r", 1, {i_84081, Value(reinterpret_cast<uint64_t>(e_84092), 0)}, 2))}), (equal(e_84092->v, Value(2.0)) ? TX(1685) : TX(1142)), made(SHAPE(1546), {Value(5.0), Value(9.0)})}; invoke(t199105, NM(1575), SITE(125808), t199106, uint32_t(3)); }); });
} }
{ double e_84094 = 0.0;
for (; (e_84094 < 13.0); (e_84094 = (e_84094 + 1.0))) {
{
bool w_84095 = (Jmod(e_84094, 4.0) == 0.0); double u_84096 = ({ double t199111 = (num(get(K2_84080, NM(502), SITE(125809))) * 0.12); (t199111 + (e_84094 * 1.7)); });
(void)({ const Value t199112 = K2_84080; ({ const Value t199113[] = {Value((({ double t199114 = (num(get(i_84081, NM(103), SITE(125810))) - 22.0); (t199114 + (e_84094 * 3.6)); }) + (w_84095 ? (1.5 * std::sin(u_84096)) : 0.0))), Value(({ double t199115 = (num(z_84084) - 2.4); (t199115 - (0.4 * Jmod(e_84094, 3.0))); })), ({ Obj* t199116 = object(7); copyInto(t199116, ({ const Value t199117 = K2_84080; ({ const Value t199118[] = {Value(double(i32(num(({ Value t199119 = get(i_84081, NM(492), SITE(125811)); add(t199119, Value(e_84094)); }))) & i32(1023.0)))}; invoke(t199117, NM(631), SITE(125812), t199118, uint32_t(1)); }); })); t199116->put(NM(370), Value(((std::cos(u_84096) > 0.0) ? 1.0 : (-1.0)))); t199116->put(NM(496), (w_84095 ? Value(((1.5 * std::sin(u_84096)) / 0.23)) : ({ 0.0; undefined; }))); t199116->put(NM(84), ((Jmod(e_84094, 3.0) == 1.0) ? TX(1389) : ({ 0.0; undefined; }))); t199116->put(NM(297), Value((truthy(Jmod(e_84094, 3.0)) ? 2.0 : 0.0))); t199116->put(NM(469), ({ Value t199120 = listed({TX(2172), TX(872), TX(13111)}); element(t199120, Jmod(e_84094, 3.0)); })); t199116->put(NM(361), ((Jmod(e_84094, 5.0) == 2.0) ? TX(498) : TX(500))); Value{t199116}; })}; invoke(t199112, NM(505), SITE(125813), t199113, uint32_t(3)); }); });
}
} }
(void)({ const Value t199121 = P15_84086; ({ const Value t199122[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.2)), Value(0.4)}), listed({Value((-2.4)), Value(0.4)}), listed({Value((-2.6)), Value(0.0)})}), ({ const Value t199123[] = {listed({Value(128.0), Value(138.0), Value(142.0)})}; call(mat5_84085, undefined, t199123, uint32_t(1)); })}; invoke(t199121, NM(562), SITE(125814), t199122, uint32_t(2)); }); });
(void)({ const Value t199124 = P15_84086; ({ const Value t199125[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.4), Value(0.8)}), listed({Value(11.0), Value(0.9)}), listed({Value(11.6), Value(0.0)})}), ({ const Value t199126[] = {listed({Value(126.0), Value(145.0), Value(92.0)})}; call(mat5_84085, undefined, t199126, uint32_t(1)); })}; invoke(t199124, NM(562), SITE(125815), t199125, uint32_t(2)); }); });
return undefined;
}
// function 100709
Value w13901(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_84103 = c.fn->held_()[0]; const Value mat5_84102 = c.fn->held_()[1]; const Value K2_84098 = c.fn->held_()[2]; const Value i_84099 = c.fn->held_()[3]; const Value z_84101 = c.fn->held_()[4];   
{ double e_84106 = 0.0;
for (; (e_84106 < 4.0); (e_84106 = (e_84106 + 1.0))) {
{
double x_84107 = ((-3.6) + (e_84106 * 1.1));
(void)({ const Value t199166 = P15_84103; ({ const Value t199167[] = {listed({listed({Value((x_84107 - 0.7)), Value(0.0)}), listed({Value((x_84107 - 0.5)), Value(0.8)}), listed({Value(x_84107), Value(1.1)}), listed({Value((x_84107 + 0.5)), Value(0.8)}), listed({Value((x_84107 + 0.7)), Value(0.0)})}), ({ const Value t199168[] = {listed({Value((112.0 + (8.0 * e_84106))), Value(146.0), Value(70.0)})}; call(mat5_84102, undefined, t199168, uint32_t(1)); })}; invoke(t199166, NM(562), SITE(125846), t199167, uint32_t(2)); }); });
}
} }
{ double e_84108 = 0.0;
for (; (e_84108 < 7.0); (e_84108 = (e_84108 + 1.0))) {
{
double u_84109 = Jmod(({ double t199172 = (num(get(K2_84098, NM(502), SITE(125847))) * 0.05); (t199172 + (({ double t199171 = e_84108; (t199171 + (0.7 * num(({ const Value t199170[] = {get(i_84099, NM(492), SITE(125848)), Value(e_84108), Value(41.0)}; call(G.hash_268, undefined, t199170, uint32_t(3)); })))); }) / 7.0)); }), 1.0); bool back6_84110 = (u_84109 > 0.5); double x_84111 = ((-14.0) + (15.0 * (back6_84110 ? (2.0 - (2.0 * u_84109)) : (2.0 * u_84109))));
(void)({ const Value t199173 = K2_84098; ({ const Value t199174[] = {add(get(i_84099, NM(103), SITE(125849)), Value(x_84111)), Value(({ double t199175 = (num(z_84101) - 1.8); (t199175 - (0.3 * double(i32(e_84108) & i32(1.0)))); })), ({ Obj* t199176 = object(3); copyInto(t199176, ({ const Value t199177 = K2_84098; ({ const Value t199178[] = {Value(double(i32(num(({ Value t199179 = get(i_84099, NM(492), SITE(125850)); add(t199179, Value(e_84108)); }))) & i32(1023.0)))}; invoke(t199177, NM(631), SITE(125851), t199178, uint32_t(1)); }); })); t199176->put(NM(370), Value((back6_84110 ? (-1.0) : 1.0))); t199176->put(NM(496), Value(({ double t199180 = (num(get(K2_84098, NM(502), SITE(125852))) * 5.0); (t199180 + e_84108); }))); Value{t199176}; })}; invoke(t199173, NM(505), SITE(125853), t199174, uint32_t(3)); }); });
if (!back6_84110) {
(void)({ const Value t199181 = P15_84103; ({ const Value t199182[] = {listed({listed({Value((x_84111 - 0.36)), Value(1.7)}), listed({Value((x_84111 - 0.3)), Value(2.1)}), listed({Value((x_84111 + 0.3)), Value(2.1)}), listed({Value((x_84111 + 0.36)), Value(1.7)})}), ({ const Value t199183[] = {(truthy(double(i32(e_84108) & i32(1.0))) ? listed({Value(126.0), Value(147.0), Value(90.0)}) : listed({Value(214.0), Value(202.0), Value(172.0)}))}; call(mat5_84102, undefined, t199183, uint32_t(1)); })}; invoke(t199181, NM(562), SITE(125854), t199182, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// text 100813
Value w13915(const Call& c) { (void)c;   const Value m3_84122 = c.fn->held_()[0]; const Value K2_84119 = c.fn->held_()[1]; const Value c2_84125 = c.fn->held_()[2]; const Value X_84126 = c.fn->held_()[3]; const Value Y_84127 = c.fn->held_()[4]; const Value x_84120 = c.fn->held_()[5]; const Value dir_84124 = c.fn->held_()[6]; const Value y_84121 = c.fn->held_()[7];  Value t_84156 = c[0]; Value a2_84157 = c[1]; Value b_84158 = c[2]; Value h4_84159 = c[3]; Value col_84160 = c[4]; Value t199254 = c[5]; if (t199254.undef()) t199254 = TX(11); Value al_84161 = t199254; Value t199255 = c[6]; if (t199255.undef()) t199255 = Value(700.0); Value w_84162 = t199255; 
if (((num(h4_84159) * num(m3_84122)) < 3.4)) {
return undefined;
}
(void)({ const Value t199258 = ({ const Value t199256 = K2_84119; ({ const Value t199257[] = {Value((num(h4_84159) * num(m3_84122))), w_84162}; invoke(t199256, NM(586), SITE(125908), t199257, uint32_t(2)); }); }); set(c2_84125, NM(26), t199258, SITE(125909)); t199258; });
(void)({ const Value t199259 = al_84161; set(c2_84125, NM(31), t199259, SITE(125910)); t199259; });
(void)({ const Value t199260 = col_84160; set(c2_84125, NM(27), t199260, SITE(125911)); t199260; });
(void)({ const Value t199261 = c2_84125; ({ const Value t199262[] = {t_84156, f13908(a2_84157, x_84120, m3_84122, dir_84124), Value(f13909(b_84158, y_84121, m3_84122))}; invoke(t199261, NM(33), SITE(125912), t199262, uint32_t(3)); }); });
(void)({ const Value t199263 = TX(13); set(c2_84125, NM(31), t199263, SITE(125913)); t199263; });
return undefined;
}
// at19 100973
Value f13938(Value y_84323, Value x_84311, Value lean6_84314) { 
return add(x_84311, Value(((num(lean6_84314) * num(y_84323)) * num(y_84323))));
}
// pagoda 101951
Value w14002(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84623 = c[0]; Value i_84624 = c[1]; Value T6_84625 = c[2]; 
const Value t200076 = T6_84625; needObject(t200076); Value r4_84626 = get(t200076, NM(61), SITE(126295)); double n3_84627 = (less(({ const Value t200077[] = {Value(1.0)}; call(r4_84626, undefined, t200077, uint32_t(1)); }), Value(0.4), 0) ? 7.0 : 5.0); double m3_84628 = ({ Value t200079 = get(T6_84625, NM(302), SITE(126296)); (num(t200079) * (1.0 + (0.4 * num(({ const Value t200078[] = {Value(2.0)}; call(r4_84626, undefined, t200078, uint32_t(1)); }))))); }); Value P15_84629 = ({ const Value t200080[] = {K2_84623, get(T6_84625, NM(477), SITE(126297)), add(get(T6_84625, NM(8), SITE(126298)), Value(1.0)), Value(m3_84628), get(T6_84625, NM(49), SITE(126299))}; call(G.pen5_3186, undefined, t200080, uint32_t(5)); }); Value wall6_84630 = ({ const Value t200081 = T6_84625; ({ const Value t200082[] = {listed({Value(206.0), Value(176.0), Value(122.0)})}; invoke(t200081, NM(559), SITE(126300), t200082, uint32_t(1)); }); }); Value roof6_84631 = ({ const Value t200083 = T6_84625; ({ const Value t200084[] = {listed({Value(152.0), Value(78.0), Value(54.0)})}; invoke(t200083, NM(559), SITE(126301), t200084, uint32_t(1)); }); }); Value red_84632 = ({ const Value t200085 = T6_84625; ({ const Value t200086[] = {listed({Value(138.0), Value(54.0), Value(44.0)})}; invoke(t200085, NM(559), SITE(126302), t200086, uint32_t(1)); }); }); const Value t200087 = K2_84623; needObject(t200087); Value c2_84633 = get(t200087, NM(186), SITE(126303));
(void)({ const double t200088 = 0.9; set(c2_84633, NM(290), Value(t200088), SITE(126304)); t200088; });
(void)({ const Value t200089 = P15_84629; ({ const Value t200090[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(1.2), ({ const Value t200091 = T6_84625; ({ const Value t200092[] = {listed({Value(160.0), Value(152.0), Value(136.0)})}; invoke(t200091, NM(559), SITE(126305), t200092, uint32_t(1)); }); })}; invoke(t200089, NM(476), SITE(126306), t200090, uint32_t(5)); }); });
for (Walk t200093(listed({Value((-1.0)), Value(1.0)})); t200093.next();) { Value d_84636 = t200093.now();
{
(void)({ const Value t200094 = P15_84629; ({ const Value t200095[] = {Value(((num(d_84636) * 15.0) - 5.0)), Value(0.0), Value(10.0), Value(3.0), wall6_84630}; invoke(t200094, NM(476), SITE(126307), t200095, uint32_t(5)); }); });
(void)({ const Value t200096 = P15_84629; ({ const Value t200097[] = {listed({listed({Value(((num(d_84636) * 15.0) - 6.6)), Value(3.4)}), listed({Value(((num(d_84636) * 15.0) - 5.0)), Value(3.1), Value(((num(d_84636) * 15.0) - 3.6)), Value(5.0)}), listed({Value(((num(d_84636) * 15.0) + 3.6)), Value(5.0)}), listed({Value(((num(d_84636) * 15.0) + 5.0)), Value(3.1), Value(((num(d_84636) * 15.0) + 6.6)), Value(3.4)}), listed({Value(((num(d_84636) * 15.0) + 5.4)), Value(2.7)}), listed({Value(((num(d_84636) * 15.0) - 5.4)), Value(2.7)})}), roof6_84631}; invoke(t200096, NM(747), SITE(126308), t200097, uint32_t(2)); }); });
}
}
Box* y_84634 = box(Value(1.2)); Box* w_84635 = box(Value(5.4));
{ double e_84637 = 0.0;
for (; (e_84637 < n3_84627); (e_84637 = (e_84637 + 1.0))) {
{
double h4_84638 = (3.0 - (e_84637 * 0.16));
(void)({ const Value t200099 = P15_84629; ({ const Value t200100[] = {Value((-num(w_84635->v))), y_84634->v, Value((num(w_84635->v) * 2.0)), Value(h4_84638), wall6_84630}; invoke(t200099, NM(476), SITE(126309), t200100, uint32_t(5)); }); });
(void)({ const Value t200101 = P15_84629; ({ const Value t200102[] = {Value(((-num(w_84635->v)) * 0.32)), add(y_84634->v, Value(0.2)), Value((num(w_84635->v) * 0.64)), Value((h4_84638 * 0.72)), ({ const Value t200103[] = {K2_84623, ({ const Value t200104[] = {Value((20.0 + e_84637))}; call(r4_84626, undefined, t200104, uint32_t(1)); }), G.KEROSENE_3231}; call(G.pane7_3185, undefined, t200103, uint32_t(3)); })}; invoke(t200101, NM(476), SITE(126310), t200102, uint32_t(5)); }); });
if ((m3_84628 > 2.0)) {
(void)({ const Value t200105 = P15_84629; ({ const Value t200106[] = {({ const Value t200107 = listed({Value((-0.66)), Value(0.66)}); ({ const Value t200108[] = {Value(function(w14003, "", 1, {Value(reinterpret_cast<uint64_t>(w_84635), 0), Value(reinterpret_cast<uint64_t>(y_84634), 0), Value(h4_84638)}, 2))}; invoke(t200107, NM(16), SITE(126311), t200108, uint32_t(1)); }); }), red_84632, Value(Jmax(1.0, (0.2 * m3_84628)))}; invoke(t200105, NM(210), SITE(126312), t200106, uint32_t(3)); }); });
}
(void)({ const Value t200109 = P15_84629; ({ const Value t200110[] = {listed({listed({Value(((-num(w_84635->v)) - 2.2)), add(add(y_84634->v, Value(h4_84638)), Value(0.9))}), listed({Value(((-num(w_84635->v)) - 0.6)), add(add(y_84634->v, Value(h4_84638)), Value(0.1)), Value(((-num(w_84635->v)) + 0.5)), add(add(y_84634->v, Value(h4_84638)), Value(1.5))}), listed({Value((num(w_84635->v) - 0.5)), add(add(y_84634->v, Value(h4_84638)), Value(1.5))}), listed({add(w_84635->v, Value(0.6)), add(add(y_84634->v, Value(h4_84638)), Value(0.1)), add(w_84635->v, Value(2.2)), add(add(y_84634->v, Value(h4_84638)), Value(0.9))}), listed({add(w_84635->v, Value(0.8)), Value((num(add(y_84634->v, Value(h4_84638))) - 0.3))}), listed({Value(((-num(w_84635->v)) - 0.8)), Value((num(add(y_84634->v, Value(h4_84638))) - 0.3))})}), roof6_84631}; invoke(t200109, NM(747), SITE(126313), t200110, uint32_t(2)); }); });
(void)(y_84634->v = add(y_84634->v, Value((h4_84638 + 1.3))));
(void)(w_84635->v = Value((num(w_84635->v) * 0.84)));
}
} }
(void)({ const Value t200111 = P15_84629; ({ const Value t200112[] = {listed({listed({listed({Value(0.0), y_84634->v}), listed({Value(0.0), add(y_84634->v, Value(4.0))})})}), ({ const Value t200113 = T6_84625; ({ const Value t200114[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t200113, NM(559), SITE(126314), t200114, uint32_t(1)); }); }), Value(Jmax(1.2, (0.3 * m3_84628)))}; invoke(t200111, NM(210), SITE(126315), t200112, uint32_t(3)); }); });
(void)({ const Value t200115 = P15_84629; ({ const Value t200116[] = {Value(0.0), add(y_84634->v, Value(1.4)), Value(0.5), ({ const Value t200117 = T6_84625; ({ const Value t200118[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t200117, NM(559), SITE(126316), t200118, uint32_t(1)); }); })}; invoke(t200115, NM(349), SITE(126317), t200116, uint32_t(4)); }); });
if (less(get(get(K2_84623, NM(207), SITE(126318)), NM(65), SITE(126319)), Value(0.01), 1)) {
{
(void)({ const Value t200119[] = {K2_84623, ({ const Value t200120 = P15_84629; ({ const Value t200121[] = {Value(0.0)}; invoke(t200120, NM(477), SITE(126320), t200121, uint32_t(1)); }); }), ({ const Value t200122 = P15_84629; ({ const Value t200123[] = {Value((num(y_84634->v) * 0.5))}; invoke(t200122, NM(560), SITE(126321), t200123, uint32_t(1)); }); }), Value(((num(y_84634->v) * 0.6) * m3_84628)), G.WARM15_3177, Value((0.14 * num(get(get(K2_84623, NM(207), SITE(126322)), NM(65), SITE(126323)))))}; call(G.glow3_3187, undefined, t200119, uint32_t(6)); });
}
}
return undefined;
}
// P0 103508
Value w14104(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85555 = c[0]; Value T6_85556 = c[1]; Value t202960 = c[2]; if (t202960.undef()) t202960 = Value(1.0); Value dir_85557 = t202960; Value t202961 = c[3]; if (t202961.undef()) t202961 = Value(1.0); Value up6_85558 = t202961; 
(void)({ const double t202962 = 0.9; set(get(K2_85555, NM(186), SITE(128261)), NM(290), Value(t202962), SITE(128262)); t202962; });
return ({ const Value t202963[] = {K2_85555, get(T6_85556, NM(477), SITE(128263)), add(get(T6_85556, NM(8), SITE(128264)), up6_85558), get(T6_85556, NM(302), SITE(128265)), get(T6_85556, NM(49), SITE(128266)), dir_85557}; call(G.pen5_3186, undefined, t202963, uint32_t(6)); });
}
// function 104334
Value w14138(const Call& c) { (void)c;   const double a2_85779 = num(c.fn->held_()[0]);  Value q2_85780 = c[0]; 
return listed({listed({add(Value(a2_85779), q2_85780), Value(3.9)}), listed({add(Value(a2_85779), q2_85780), Value(5.6)})});
}
// function 104841
Value w14185(const Call& c) { (void)c;     const Value t204794 = listOf(c[0]); Value x_86168 = element(t204794, 0.0); Value b_86169 = element(t204794, 1.0); 
return listed({x_86168, Value(Jmax((-0.2), num(b_86169)))});
}
// squarefire 106145
Value w14281(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86855 = c[0]; Value i_86856 = c[1]; Value T6_86857 = c[2]; 
Value P15_86858 = ({ const Value t206609[] = {K2_86855, i_86856, T6_86857}; call(G.PT2_3303, undefined, t206609, uint32_t(3)); }); const Value t206610 = K2_86855; needObject(t206610); Value L5_86859 = get(t206610, NM(207), SITE(130375)); Value c2_86860 = get(t206610, NM(186), SITE(130376)); Value time_86861 = get(t206610, NM(502), SITE(130377)); double t_86862 = Jmod((Jmod(num(get(get(K2_86855, NM(268), SITE(130378)), NM(174), SITE(130379))), 24.0) + 24.0), 24.0); Value eve6_86863 = ({ Value t206613 = ({ const Value t206611[] = {Value(t_86862), Value(16.5), Value(18.5)}; call(G.ease_267, undefined, t206611, uint32_t(3)); }); add(t206613, Value(((t_86862 < 6.0) ? (1.0 - num(({ const Value t206612[] = {Value(t_86862), Value(0.6), Value(2.0)}; call(G.ease_267, undefined, t206612, uint32_t(3)); }))) : 0.0))); });
{ double y_86864 = 1.0;
for (; (y_86864 >= 0.0); (y_86864 = (y_86864 - 1.0))) {
{ double e_86865 = 0.0;
for (; (e_86865 < 7.0); (e_86865 = (e_86865 + 1.0))) {
{
double a2_86866 = ({ double t206616 = ((-23.0) + (e_86865 * 6.6)); (t206616 + (y_86864 * 3.0)); }); double b_86867 = (y_86864 * 1.5);
(void)({ const Value t206617 = P15_86858; ({ const Value t206618[] = {listed({listed({listed({Value(a2_86866), Value(b_86867)}), listed({Value(a2_86866), Value((b_86867 + 2.4))})}), listed({listed({Value((a2_86866 + 5.0)), Value(b_86867)}), listed({Value((a2_86866 + 5.0)), Value((b_86867 + 2.4))})})}), ({ const Value t206619 = T6_86857; ({ const Value t206620[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t206619, NM(559), SITE(130380), t206620, uint32_t(1)); }); }), Value(1.0)}; invoke(t206617, NM(210), SITE(130381), t206618, uint32_t(3)); }); });
(void)({ const Value t206621 = P15_86858; ({ const Value t206622[] = {listed({listed({Value((a2_86866 - 0.3)), Value((b_86867 + 2.3))}), listed({Value(a2_86866), Value((b_86867 + 3.0))}), listed({Value((a2_86866 + 5.0)), Value((b_86867 + 3.0))}), listed({Value((a2_86866 + 5.3)), Value((b_86867 + 2.3))})}), ({ const Value t206623 = T6_86857; ({ const Value t206624[] = {({ Value t206626 = listed({listed({Value(232.0), Value(228.0), Value(214.0)}), listed({Value(214.0), Value(158.0), Value(72.0)}), listed({Value(196.0), Value(82.0), Value(60.0)})}); element(t206626, Jmod(({ double t206625 = e_86865; (t206625 + y_86864); }), 3.0)); })}; invoke(t206623, NM(559), SITE(130382), t206624, uint32_t(1)); }); })}; invoke(t206621, NM(562), SITE(130383), t206622, uint32_t(2)); }); });
(void)({ const Value t206627 = P15_86858; ({ const Value t206628[] = {Value((a2_86866 + 0.3)), Value(b_86867), Value(4.4), Value(0.9), ({ const Value t206629 = T6_86857; ({ const Value t206630[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; invoke(t206629, NM(559), SITE(130384), t206630, uint32_t(1)); }); })}; invoke(t206627, NM(476), SITE(130385), t206628, uint32_t(5)); }); });
{ double k_86868 = 0.0;
for (; (k_86868 < 7.0); (k_86868 = (k_86868 + 1.0))) {
(void)({ const Value t206632 = P15_86858; ({ const Value t206633[] = {Value(((a2_86866 + 0.6) + (k_86868 * 0.62))), Value((b_86867 + 1.08)), Value(0.2), ({ const Value t206634 = T6_86857; ({ const Value t206635[] = {({ Value t206637 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(226.0), Value(132.0), Value(40.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(150.0), Value(159.0), Value(99.0)})}); element(t206637, Jmod(({ double t206636 = e_86865; (t206636 + double(i32(k_86868) >> (u32(2.0) & 31))); }), 4.0)); })}; invoke(t206634, NM(559), SITE(130386), t206635, uint32_t(1)); }); }), Value(false)}; invoke(t206632, NM(349), SITE(130387), t206633, uint32_t(5)); }); });
} }
if (less(get(L5_86859, NM(65), SITE(130388)), Value(0.01), 1)) {
{
(void)({ const Value t206641 = ({ const Value t206638 = K2_86855; ({ const Value t206639[] = {G.WARM17_3298, Value(({ double t206640 = (0.3 * num(eve6_86863)); (t206640 * num(get(L5_86859, NM(65), SITE(130389)))); }))}; invoke(t206638, NM(555), SITE(130390), t206639, uint32_t(2)); }); }); set(c2_86860, NM(27), t206641, SITE(130391)); t206641; });
(void)({ const Value t206642 = c2_86860; ({ const Value t206643[] = {({ const Value t206644 = P15_86858; ({ const Value t206645[] = {Value(a2_86866)}; invoke(t206644, NM(477), SITE(130392), t206645, uint32_t(1)); }); }), ({ const Value t206646 = P15_86858; ({ const Value t206647[] = {Value((b_86867 + 2.3))}; invoke(t206646, NM(560), SITE(130393), t206647, uint32_t(1)); }); }), Value((5.0 * num(get(T6_86857, NM(302), SITE(130394))))), Value((2.3 * num(get(T6_86857, NM(302), SITE(130395)))))}; invoke(t206642, NM(46), SITE(130396), t206643, uint32_t(4)); }); });
}
}
}
} }
} }
if (less(eve6_86863, Value(0.05), 1)) {
{ double j_86869 = 0.0;
for (; (j_86869 < 4.0); (j_86869 = (j_86869 + 1.0))) {
{ double e_86870 = 0.0;
for (; (e_86870 < 6.0); (e_86870 = (e_86870 + 1.0))) {
{
Value u_86871 = ({ double t206650 = e_86870; f417(time_86861, 0.13, t206650, Value(6.0), Value((j_86869 * 0.1))); });
(void)({ Value t206660 = ({ const Value t206651 = P15_86858; ({ const Value t206652[] = {Value(({ double t206653 = ((-18.0) + (j_86869 * 12.0)); (t206653 + (3.0 * num(u_86871))); }))}; invoke(t206651, NM(477), SITE(130397), t206652, uint32_t(1)); }); }); Value t206661 = ({ const Value t206654 = P15_86858; ({ const Value t206655[] = {Value((2.6 + (9.0 * num(u_86871))))}; invoke(t206654, NM(560), SITE(130398), t206655, uint32_t(1)); }); }); double t206662 = ({ double t206656 = (0.6 + (2.8 * num(u_86871))); (t206656 * num(get(T6_86857, NM(302), SITE(130399)))); }); Value t206663 = ({ const Value t206657 = K2_86855; ({ const Value t206658[] = {get(L5_86859, NM(579), SITE(130400)), G.WARM17_3298, Value((0.4 * num(get(L5_86859, NM(65), SITE(130401)))))}; invoke(t206657, NM(556), SITE(130402), t206658, uint32_t(3)); }); }); double t206664 = ({ double t206659 = (0.4 * num(eve6_86863)); (t206659 * (1.0 - num(u_86871))); }); f425(c2_86860, t206660, t206661, t206662, t206663, Value(t206664), Value(e_86870)); });
}
} }
} }
}
{ double e_86872 = 0.0;
for (; (e_86872 < 11.0); (e_86872 = (e_86872 + 1.0))) {
(void)({ double t206672 = ({ double t206668 = ({ double t206666 = (num(get(i_86856, NM(103), SITE(130403))) - 24.0); (t206666 + (e_86872 * 4.8)); }); (t206668 + (1.8 * std::sin(({ double t206667 = (num(time_86861) * 0.14); (t206667 + (e_86872 * 2.0)); })))); }); double t206673 = (num(get(i_86856, NM(493), SITE(130404))) - 2.0); Value t206674 = ({ Value t206669 = get(i_86856, NM(492), SITE(130405)); add(t206669, Value(e_86872)); }); double t206675 = ((std::cos(({ double t206670 = (num(time_86861) * 0.14); (t206670 + (e_86872 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f3274(K2_86855, Value(t206672), Value(t206673), t206674, Value(t206675), (truthy(Jmod(e_86872, 3.0)) ? Value(({ double t206671 = (num(time_86861) * 2.4); (t206671 + e_86872); })) : ({ 0.0; undefined; }))); });
} }
if (less(get(L5_86859, NM(65), SITE(130406)), Value(0.01), 1)) {
{
(void)({ const Value t206676[] = {K2_86855, P15_86858, ({ const Value t206677 = global(NM(122), SITE(130407)); ({ const Value t206678[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14282, "", 2, {}, 2))}; invoke(t206677, NM(123), SITE(130408), t206678, uint32_t(2)); }); }), G.WARM17_3298, eve6_86863, Value(2.4)}; call(G.lampRow_3246, undefined, t206676, uint32_t(6)); });
(void)({ const Value t206679[] = {K2_86855, ({ const Value t206680 = P15_86858; ({ const Value t206681[] = {Value(0.0)}; invoke(t206680, NM(477), SITE(130409), t206681, uint32_t(1)); }); }), ({ const Value t206682 = P15_86858; ({ const Value t206683[] = {Value(4.0)}; invoke(t206682, NM(560), SITE(130410), t206683, uint32_t(1)); }); }), Value((27.0 * num(get(T6_86857, NM(302), SITE(130411))))), G.WARM17_3298, Value(({ double t206684 = (0.3 * num(eve6_86863)); (t206684 * num(get(L5_86859, NM(65), SITE(130412)))); }))}; call(G.glow3_3187, undefined, t206679, uint32_t(6)); });
}
}
return undefined;
}
// snow 106854
Value w14371(const Call& c) { (void)c;     Value d_87401 = c[0]; 
return Value((5000.0 + (500.0 * std::cos(((((num(d_87401) - 20.0) / 365.0) * 2.0) * M_PI)))));
}
// table7 108054
Value w14416(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87461 = c[0]; Value x_87462 = c[1]; Value e_87463 = c[2]; 
const Value t208101 = S44_87461; needObject(t208101); Value P15_87464 = get(t208101, NM(876), SITE(131274)); Value mat5_87465 = get(t208101, NM(559), SITE(131275)); Value q2_87466 = ({ const Value t208102[] = {({ Value t208103 = listed({listed({Value(196.0), Value(52.0), Value(46.0)}), listed({Value(58.0), Value(104.0), Value(170.0)}), listed({Value(106.0), Value(135.0), Value(87.0)})}); element(t208103, Jmod(num(add(get(S44_87461, NM(495), SITE(131276)), e_87463)), 3.0)); })}; call(mat5_87465, undefined, t208102, uint32_t(1)); });
(void)({ const Value t208104 = P15_87464; ({ const Value t208105[] = {Value((num(x_87462) - 0.42)), Value(0.42), Value(0.84), Value(0.07), q2_87466}; invoke(t208104, NM(476), SITE(131277), t208105, uint32_t(5)); }); });
(void)({ const Value t208106 = P15_87464; ({ const Value t208107[] = {listed({listed({listed({Value((num(x_87462) - 0.34)), Value(0.0)}), listed({Value((num(x_87462) - 0.34)), Value(0.42)})}), listed({listed({add(x_87462, Value(0.34)), Value(0.0)}), listed({add(x_87462, Value(0.34)), Value(0.42)})})}), q2_87466, Value(1.1)}; invoke(t208106, NM(210), SITE(131278), t208107, uint32_t(3)); }); });
if (truthy(get(S44_87461, NM(34), SITE(131279)))) {
{
(void)({ const Value t208108 = P15_87464; ({ const Value t208109[] = {Value((num(x_87462) - 0.2)), Value(0.49), Value(0.1), Value(0.14), ({ const Value t208110[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(mat5_87465, undefined, t208110, uint32_t(1)); }), Value(false)}; invoke(t208108, NM(476), SITE(131280), t208109, uint32_t(6)); }); });
(void)({ const Value t208111 = P15_87464; ({ const Value t208112[] = {add(x_87462, Value(0.12)), Value(0.53), Value(0.07), ({ const Value t208113[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_87465, undefined, t208113, uint32_t(1)); }), Value(false)}; invoke(t208111, NM(349), SITE(131281), t208112, uint32_t(5)); }); });
}
}
(void)({ const Value t208114[] = {S44_87461, Value((num(x_87462) - 0.72)), Value((num(e_87463) * 2.0)), made(SHAPE(277), {Value(1.0), TX(1074)})}; call(G.sit_3369, undefined, t208114, uint32_t(4)); });
if (less(({ const Value t208115 = S44_87461; ({ const Value t208116[] = {add(Value(20.0), e_87463)}; invoke(t208115, NM(61), SITE(131282), t208116, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t208117[] = {S44_87461, add(x_87462, Value(0.72)), Value(((num(e_87463) * 2.0) + 1.0)), made(SHAPE(273), {Value((-1.0))})}; call(G.sit_3369, undefined, t208117, uint32_t(4)); });
}
return undefined;
}
// mangrove 109500
Value w14551(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87918 = c[0]; 
Value m3_87919 = Value(array());
{ double i_87921 = 0.0;
for (; (i_87921 < 7.0); (i_87921 = (i_87921 + 1.0))) {
{
double u_87922 = (((i_87921 / 6.0) * 2.0) - 1.0);
(void)({ const Value t209120 = m3_87919; ({ const Value t209121[] = {({ const Value t209122[] = {Value(({ double t209123 = (num(s2_87918) * 7.0); (t209123 + i_87921); })), Value((u_87922 * 0.56)), Value(((0.62 + (0.1 * (1.0 - (u_87922 * u_87922)))) + (0.06 * num(({ const Value t209124[] = {s2_87918, Value(i_87921)}; call(G.hash_268, undefined, t209124, uint32_t(2)); }))))), Value(0.22), Value(0.2), Value(11.0), Value(0.24)}; call(G.blob2_3199, undefined, t209122, uint32_t(7)); })}; invoke(t209120, NM(2), SITE(131852), t209121, uint32_t(1)); }); });
}
} }
(void)({ const Value t209125 = m3_87919; ({ const Value t209126[] = {({ const Value t209127[] = {Value((num(s2_87918) * 3.0)), Value(0.0), Value(0.8), Value(0.36), Value(0.17), Value(12.0), Value(0.2)}; call(G.blob2_3199, undefined, t209127, uint32_t(7)); })}; invoke(t209125, NM(2), SITE(131853), t209126, uint32_t(1)); }); });
{ double i_87923 = 0.0;
for (; (i_87923 < 9.0); (i_87923 = (i_87923 + 1.0))) {
{
double x_87924 = ((((i_87923 / 8.0) * 2.0) - 1.0) * 0.6); double k_87925 = (0.06 * (num(({ const Value t209129[] = {s2_87918, Value(i_87923), Value(2.0)}; call(G.hash_268, undefined, t209129, uint32_t(3)); })) - 0.5));
(void)({ const Value t209130 = m3_87919; ({ const Value t209131[] = {listed({listed({Value((x_87924 * 0.7)), Value(0.5)}), listed({Value(((x_87924 * 0.95) + k_87925)), Value(0.24)}), listed({Value(((x_87924 * 1.05) + k_87925)), Value(0.0)}), listed({Value((((x_87924 * 1.05) + k_87925) + 0.022)), Value(0.0)}), listed({Value((((x_87924 * 0.95) + k_87925) + 0.024)), Value(0.25)}), listed({Value(((x_87924 * 0.7) + 0.03)), Value(0.5)})})}; invoke(t209130, NM(2), SITE(131854), t209131, uint32_t(1)); }); });
}
} }
Value g_87920 = ({ const Value t209132[] = {m3_87919}; call(G.many3_3195, undefined, t209132, uint32_t(1)); });
(void)({ const double t209133 = 12.0; set(g_87920, NM(56), Value(t209133), SITE(131855)); t209133; });
(void)({ const Value t209134 = listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.76)), Value(0.5)}), listed({Value((-0.5)), Value(0.84)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(0.3), Value(0.96)}), listed({Value(0.62), Value(0.76)}), listed({Value(0.78), Value(0.46)}), listed({Value(0.68), Value(0.0)})}); set(g_87920, NM(57), t209134, SITE(131856)); t209134; });
return g_87920;
}
// w 110054
Value f14588(double y_88081, double H7_88076) { Globals& G = *now_; 
return ({ const Value t209570[] = {Value(3.4), Value(2.1), Value((y_88081 / H7_88076))}; call(G.mix3_265, undefined, t209570, uint32_t(3)); });
}
// guardtower 110842
Value w14649(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88609 = c[0]; Value q2_88610 = c[1]; Value T6_88611 = c[2]; 
const Value t211350 = T6_88611; needObject(t211350); Value r4_88612 = get(t211350, NM(61), SITE(133131)); Value m3_88613 = get(t211350, NM(302), SITE(133132)); Value P15_88614 = ({ const Value t211351[] = {K2_88609, T6_88611}; call(G.small6_3434, undefined, t211351, uint32_t(2)); }); Value f3_88615 = get(T6_88611, NM(204), SITE(133133)); Value a2_88616 = ({ Value t211353 = G.SHADE_3429; element(t211353, double(i32((num(({ const Value t211352[] = {Value(1.0)}; call(r4_88612, undefined, t211352, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value b_88617 = ({ Value t211355 = G.PASTEL_3426; element(t211355, double(i32((num(({ const Value t211354[] = {Value(2.0)}; call(r4_88612, undefined, t211354, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); bool day_2_88618 = (less(get(get(K2_88609, NM(207), SITE(133134)), NM(65), SITE(133135)), Value(0.4), 0) && less(get(get(K2_88609, NM(501), SITE(133136)), NM(489), SITE(133137)), Value(0.4), 0));
(void)({ const Value t211356 = T6_88611; ({ const Value t211357[] = {get(T6_88611, NM(7), SITE(133138)), get(T6_88611, NM(8), SITE(133139)), Value(2.4)}; invoke(t211356, NM(239), SITE(133140), t211357, uint32_t(3)); }); });
(void)({ const Value t211358 = P15_88614; ({ const Value t211359[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.3)), Value(1.7)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.3), Value(1.7)})}), listed({listed({Value((-1.5)), Value(0.1)}), listed({Value(1.3), Value(1.6)})}), listed({listed({Value(1.5), Value(0.1)}), listed({Value((-1.3)), Value(1.6)})}), listed({listed({Value(1.6), Value(1.7)}), listed({Value(3.4), Value(0.0)})}), listed({listed({Value(2.0), Value(1.7)}), listed({Value(3.8), Value(0.0)})})}), ({ const Value t211360[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; call(f3_88615, undefined, t211360, uint32_t(1)); }), Value(Jmax(1.1, (0.13 * num(m3_88613))))}; invoke(t211358, NM(210), SITE(133141), t211359, uint32_t(3)); }); });
(void)({ const Value t211361 = P15_88614; ({ const Value t211362[] = {Value((-2.0)), Value(1.6), Value(4.1), Value(0.2), ({ const Value t211363[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(f3_88615, undefined, t211363, uint32_t(1)); })}; invoke(t211361, NM(476), SITE(133142), t211362, uint32_t(5)); }); });
(void)({ const Value t211364 = P15_88614; ({ const Value t211365[] = {Value((-1.3)), Value(1.8), Value(2.6), Value(2.1), ({ const Value t211366[] = {b_88617}; call(f3_88615, undefined, t211366, uint32_t(1)); })}; invoke(t211364, NM(476), SITE(133143), t211365, uint32_t(5)); }); });
{ double e_88619 = 0.0;
for (; (e_88619 < 3.0); (e_88619 = (e_88619 + 1.0))) {
(void)({ const Value t211368 = P15_88614; ({ const Value t211369[] = {Value(((-1.3) + (e_88619 * 0.96))), Value(1.8), Value(0.42), Value(2.1), ({ const Value t211370[] = {a2_88616}; call(f3_88615, undefined, t211370, uint32_t(1)); }), Value(false)}; invoke(t211368, NM(476), SITE(133144), t211369, uint32_t(6)); }); });
} }
(void)({ const Value t211371 = P15_88614; ({ const Value t211372[] = {Value((-0.8)), Value(2.6), Value(1.6), Value(0.85), ({ const Value t211373 = K2_88609; ({ const Value t211374[] = {({ const Value t211375 = K2_88609; ({ const Value t211376[] = {({ const Value t211377 = get(K2_88609, NM(207), SITE(133145)); ({ const Value t211378[] = {listed({Value(64.0), Value(84.0), Value(92.0)})}; invoke(t211377, NM(193), SITE(133146), t211378, uint32_t(1)); }); }), get(get(K2_88609, NM(207), SITE(133147)), NM(104), SITE(133148)), Value(0.3)}; invoke(t211375, NM(556), SITE(133149), t211376, uint32_t(3)); }); })}; invoke(t211373, NM(555), SITE(133150), t211374, uint32_t(1)); }); }), Value(true)}; invoke(t211371, NM(476), SITE(133151), t211372, uint32_t(6)); }); });
if (less(({ const Value t211379[] = {Value(3.0)}; call(r4_88612, undefined, t211379, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t211380 = P15_88614; ({ const Value t211381[] = {listed({listed({Value((-1.9)), Value(3.7)}), listed({Value((-1.7)), Value(4.3)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.2), Value(4.0)})}), ({ const Value t211382[] = {a2_88616}; call(f3_88615, undefined, t211382, uint32_t(1)); })}; invoke(t211380, NM(562), SITE(133152), t211381, uint32_t(2)); }); });
 } else { (void)({ const Value t211383 = P15_88614; ({ const Value t211384[] = {listed({listed({Value((-1.9)), Value(3.8)}), listed({Value(0.0), Value(4.9)}), listed({Value(1.9), Value(3.8)})}), ({ const Value t211385[] = {a2_88616}; call(f3_88615, undefined, t211385, uint32_t(1)); })}; invoke(t211383, NM(562), SITE(133153), t211384, uint32_t(2)); }); });
 }
(void)({ const Value t211386 = P15_88614; ({ const Value t211387[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.3)), Value(2.6)})}), listed({listed({Value(1.3), Value(2.6)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(2.1), Value(1.8)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(1.6), Value(4.3)}), listed({Value(1.6), Value(6.0)})})}), get(T6_88611, NM(190), SITE(133154))}; invoke(t211386, NM(210), SITE(133155), t211387, uint32_t(2)); }); });
(void)({ const Value t211388 = P15_88614; ({ const Value t211389[] = {listed({listed({Value(1.6), Value(6.0)}), listed({Value((2.6 + (0.1 * std::sin((num(get(K2_88609, NM(502), SITE(133156))) * 5.0))))), Value(5.75)}), listed({Value(1.6), Value(5.4)})}), ({ const Value t211390[] = {(less(({ const Value t211391[] = {Value(4.0)}; call(r4_88612, undefined, t211391, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(117.0), Value(144.0), Value(95.0)}) : listed({Value(220.0), Value(186.0), Value(80.0)}))}; call(f3_88615, undefined, t211390, uint32_t(1)); }), Value(false)}; invoke(t211388, NM(562), SITE(133157), t211389, uint32_t(3)); }); });
if (day_2_88618) {
{
const Value t211396 = listOf(listed({({ const Value t211392 = P15_88614; ({ const Value t211393[] = {Value(1.7)}; invoke(t211392, NM(477), SITE(133158), t211393, uint32_t(1)); }); }), ({ const Value t211394 = P15_88614; ({ const Value t211395[] = {Value(1.8)}; invoke(t211394, NM(560), SITE(133159), t211395, uint32_t(1)); }); })})); Value x_88620 = element(t211396, 0.0); Value y_88621 = element(t211396, 1.0);
(void)({ x_88620; undefined; });
(void)({ y_88621; undefined; });
(void)({ const Value t211397 = P15_88614; ({ const Value t211398[] = {Value(1.5), Value(1.8), Value(0.3), Value(0.7), ({ const Value t211399[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_88615, undefined, t211399, uint32_t(1)); }), Value(false)}; invoke(t211397, NM(476), SITE(133160), t211398, uint32_t(6)); }); });
(void)({ const Value t211400 = P15_88614; ({ const Value t211401[] = {Value(1.65), Value(2.66), Value(0.15), ({ const Value t211402[] = {listed({Value(186.0), Value(140.0), Value(108.0)})}; call(f3_88615, undefined, t211402, uint32_t(1)); }), Value(false)}; invoke(t211400, NM(349), SITE(133161), t211401, uint32_t(5)); }); });
}
}
(void)({ const Value t211403 = P15_88614; ({ const Value t211404[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.5)), Value(1.9)}), listed({Value((-2.2)), Value(2.1)}), listed({Value((-1.95)), Value(1.9)}), listed({Value((-2.0)), Value(0.0)})}), ({ const Value t211405[] = {listed({Value(232.0), Value(204.0), Value(96.0)})}; call(f3_88615, undefined, t211405, uint32_t(1)); })}; invoke(t211403, NM(562), SITE(133162), t211404, uint32_t(2)); }); });
return undefined;
}
// turtlenest 110953
Value w14659(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88705 = c[0]; Value q2_88706 = c[1]; Value T6_88707 = c[2]; 
Value P15_88708 = ({ const Value t211606[] = {K2_88705, T6_88707}; call(G.small6_3434, undefined, t211606, uint32_t(2)); });
for (Walk t211607(listed({Value((-1.2)), Value(1.2), Value(0.0)})); t211607.next();) { Value a2_88709 = t211607.now();
(void)({ const Value t211608 = P15_88708; ({ const Value t211609[] = {listed({listed({listed({a2_88709, Value(0.0)}), listed({a2_88709, Value(1.1)})})}), ({ const Value t211610 = T6_88707; ({ const Value t211611[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; invoke(t211610, NM(204), SITE(133282), t211611, uint32_t(1)); }); }), Value(1.4)}; invoke(t211608, NM(210), SITE(133283), t211609, uint32_t(3)); }); });
}
(void)({ const Value t211612 = P15_88708; ({ const Value t211613[] = {listed({listed({listed({Value((-1.2)), Value(0.8)}), listed({Value(0.0), Value(0.8)}), listed({Value(1.2), Value(0.8)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), ({ const Value t211614 = T6_88707; ({ const Value t211615[] = {listed({Value(226.0), Value(140.0), Value(70.0)})}; invoke(t211614, NM(204), SITE(133284), t211615, uint32_t(1)); }); }), Value(1.2)}; invoke(t211612, NM(210), SITE(133285), t211613, uint32_t(3)); }); });
(void)({ const Value t211616 = P15_88708; ({ const Value t211617[] = {Value((-0.4)), Value(0.7), Value(0.8), Value(0.6), ({ const Value t211618 = T6_88707; ({ const Value t211619[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t211618, NM(204), SITE(133286), t211619, uint32_t(1)); }); })}; invoke(t211616, NM(476), SITE(133287), t211617, uint32_t(5)); }); });
(void)({ const Value t211620 = P15_88708; ({ const Value t211621[] = {Value(0.0), Value(1.0), Value(0.15), ({ const Value t211622 = T6_88707; ({ const Value t211623[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t211622, NM(204), SITE(133288), t211623, uint32_t(1)); }); }), Value(false)}; invoke(t211620, NM(349), SITE(133289), t211621, uint32_t(5)); }); });
(void)({ const Value t211624 = P15_88708; ({ const Value t211625[] = {Value(0.19), Value(1.03), Value(0.06), ({ const Value t211626 = T6_88707; ({ const Value t211627[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t211626, NM(204), SITE(133290), t211627, uint32_t(1)); }); }), Value(false)}; invoke(t211624, NM(349), SITE(133291), t211625, uint32_t(5)); }); });
(void)({ const Value t211628 = P15_88708; ({ const Value t211629[] = {listed({listed({listed({Value((-0.2)), Value(1.16)}), listed({Value(0.2), Value(0.86)})}), listed({listed({Value((-0.18)), Value(0.86)}), listed({Value(0.12), Value(1.18)})})}), ({ const Value t211630 = T6_88707; ({ const Value t211631[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t211630, NM(204), SITE(133292), t211631, uint32_t(1)); }); }), Value(1.2)}; invoke(t211628, NM(210), SITE(133293), t211629, uint32_t(3)); }); });
return undefined;
}
// airboat 111212
Value w14690(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88914 = c[0]; Value q2_88915 = c[1]; Value T6_88916 = c[2]; 
const Value t212208 = listOf(({ const Value t212204[] = {({ Value t212207 = get(K2_88914, NM(502), SITE(133700)); add(t212207, Value((num(({ const Value t212205 = T6_88916; ({ const Value t212206[] = {Value(2.0)}; invoke(t212205, NM(61), SITE(133701), t212206, uint32_t(1)); }); })) * 90.0))); }), Value(13.0), Value(170.0), Value(9.0)}; call(G.lap_2984, undefined, t212204, uint32_t(4)); })); Value u_88917 = element(t212208, 0.0); Value off3_88918 = element(t212208, 1.0); Value h4_88919 = element(t212208, 2.0); Value z_88920 = add(get(q2_88915, NM(493), SITE(133702)), off3_88918); Value X_88921 = add(get(q2_88915, NM(103), SITE(133703)), u_88917); double m3_88922 = ({ Value t212209 = get(K2_88914, NM(116), SITE(133704)); (num(t212209) / num(add(z_88920, get(K2_88914, NM(587), SITE(133705))))); }); Value x_88923 = ({ const Value t212210 = K2_88914; ({ const Value t212211[] = {X_88921, z_88920}; invoke(t212210, NM(592), SITE(133706), t212211, uint32_t(2)); }); });
if ((less(x_88923, Value((num(get(get(K2_88914, NM(476), SITE(133707)), NM(7), SITE(133708))) - 60.0)), 0) || less(x_88923, add(get(K2_88914, NM(595), SITE(133709)), Value(60.0)), 1))) {
return undefined;
}
(void)({ const double t212212 = 0.9; set(get(K2_88914, NM(186), SITE(133710)), NM(290), Value(t212212), SITE(133711)); t212212; });
(void)({ Value t212219 = ({ const Value t212213[] = {K2_88914, x_88923, ({ const Value t212214 = K2_88914; ({ const Value t212215[] = {({ const Value t212216 = get(K2_88914, NM(104), SITE(133712)); ({ const Value t212217[] = {X_88921, z_88920}; invoke(t212216, NM(81), SITE(133713), t212217, uint32_t(2)); }); }), z_88920}; invoke(t212214, NM(593), SITE(133714), t212215, uint32_t(2)); }); }), Value(m3_88922), get(T6_88916, NM(190), SITE(133715)), ({ const Value t212218[] = {h4_88919, Value(0.4)}; call(G.broad_2986, undefined, t212218, uint32_t(2)); })}; call(G.pen5_3186, undefined, t212213, uint32_t(6)); }); Value t212220 = Value(function(w14691, "", 1, {T6_88916}, 2)); f3307(K2_88914, t212219, t212220, get(q2_88915, NM(495), SITE(133716)), u_88917, true); });
(void)({ const double t212221 = 1.0; set(get(K2_88914, NM(186), SITE(133717)), NM(30), Value(t212221), SITE(133718)); t212221; });
return undefined;
}
// r4 114146
Value f14932(Value n3_90430, Value K2_90422, Value i_90423) { Globals& G = *now_; 
return ({ const Value t216711[] = {get(get(K2_90422, NM(500), SITE(136241)), NM(492), SITE(136242)), add(Value(2780.0), n3_90430), i_90423}; call(G.hash_268, undefined, t216711, uint32_t(3)); });
}
// r4 114184
Value f14938(double n3_90462, Value i_90446, Box* e_90453) { Globals& G = *now_; 
return ({ const Value t216807[] = {get(i_90446, NM(492), SITE(136289)), e_90453->v, Value(n3_90462)}; call(G.hash_268, undefined, t216807, uint32_t(3)); });
}
// function 114222
Value w14941(const Call& c) { (void)c;     Value x_90478 = c[0]; 
return listed({listed({x_90478, Value(31.6)}), listed({x_90478, Value(32.5)})});
}
// function 115534
Value w15035(const Call& c) { (void)c;     Value i_90687 = c[0]; 
return Value(equal(get(i_90687, NM(83), SITE(136544)), TX(492)));
}
// path 115657
Value w15059(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_90773 = c[0]; 
const Value t217251 = self; needObject(t217251); Value c2_90774 = get(t217251, NM(186), SITE(136637));
(void)({ const Value t217252 = c2_90774; invoke(t217252, NM(119), SITE(136638), nullptr, uint32_t(0)); });
for (Walk t217253(l_90773); t217253.next();) { Value p_90775 = t217253.now();
if (less(lengthOf(p_90775, SITE(136639)), Value(2.0), 1)) { (void)({ const Value t217254 = c2_90774; ({ const Value t217255[] = {element(p_90775, 0.0), element(p_90775, 1.0), element(p_90775, 2.0), element(p_90775, 3.0)}; invoke(t217254, NM(327), SITE(136640), t217255, uint32_t(4)); }); });
 } else { (void)({ const Value t217256 = c2_90774; ({ const Value t217257[] = {element(p_90775, 0.0), element(p_90775, 1.0)}; invoke(t217256, NM(276), SITE(136641), t217257, uint32_t(2)); }); });
 }
}
return undefined;
}
// pieces 120917
Value w15410(const Call& c) { (void)c;     Value K2_92397 = c[0]; 
return ({ Arr* t221091 = array(2); spread(t221091, f3669(K2_92397)); spread(t221091, f3613(K2_92397)); Value{t221091}; });
}
// to2 122359
Value f15564(Value n3_93236, Value q2_93237, Value u_93238, Value l2_93233) { Globals& G = *now_; 
if (truthy(element(l2_93233, n3_93236))) {
(void)({ const Value t222893 = ({ const Value t222891[] = {element(l2_93233, n3_93236), q2_93237, ({ const Value t222892[] = {u_93238}; call(G.clamp4_264, undefined, t222892, uint32_t(1)); })}; call(G.rgb9_3911, undefined, t222891, uint32_t(3)); }); put(l2_93233, n3_93236, t222893); t222893; });
}
return undefined;
}
// way 122866
Value w15577(const Call& c) { Globals& G = *now_; (void)c;     Value time_93319 = c[0]; Value v_93320 = c[1]; Value len3_93321 = c[2]; Value t223069 = c[3]; if (t223069.undef()) t223069 = Value(0.0); Value off3_93322 = t223069; Value t223070 = c[4]; if (t223070.undef()) t223070 = Value(6.0); Value r4_93323 = t223070; 
double u_93324 = Jmod(num(add(Value(Jmod(num(add(Value((num(time_93319) * num(v_93320))), off3_93322)), num(len3_93321))), len3_93321)), num(len3_93321));
return listed({Value((u_93324 - (num(len3_93321) / 2.0))), ({ const Value t223071[] = {Value(u_93324), Value(0.0), len3_93321, r4_93323}; call(G.fadeAt_3966, undefined, t223071, uint32_t(4)); })});
}
// can3 122919
Value w15590(const Call& c) { (void)c;     Value w_93376 = c[0]; Value h4_93377 = c[1]; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value o_93378 = ({ const Value t223116 = global(NM(5), SITE(139873)); ({ const Value t223117[] = {TX(19)}; invoke(t223116, NM(41), SITE(139874), t223117, uint32_t(1)); }); });
(void)({ const Value t223118 = w_93376; set(o_93378, NM(29), t223118, SITE(139875)); t223118; });
(void)({ const Value t223119 = h4_93377; set(o_93378, NM(42), t223119, SITE(139876)); t223119; });
return o_93378;
}
// function 124403
Value w15649(const Call& c) { (void)c;   const Value K2_93651 = c.fn->held_()[0]; const Value z_93653 = c.fn->held_()[1];  Value x_93659 = c[0]; 
return ({ const Value t223539 = get(K2_93651, NM(104), SITE(140068)); ({ const Value t223540[] = {x_93659, z_93653}; invoke(t223539, NM(81), SITE(140069), t223540, uint32_t(2)); }); });
}
// function 124415
Value w15652(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93674 = c.fn->held_()[0]; const Value P15_93675 = c.fn->held_()[1]; const Value seed2_93677 = c.fn->held_()[2];  const Value t223556 = listOf(c[0]); Value a2_93678 = element(t223556, 0.0); Value h4_93679 = element(t223556, 1.0); Value n3_93680 = element(t223556, 2.0); Value e_93681 = c[1]; 
return ({ const Value t223557[] = {K2_93674, P15_93675, a2_93678, h4_93679, n3_93680, ({ const Value t223558[] = {add(seed2_93677, e_93681), Value(6.0)}; call(G.mod2_3970, undefined, t223558, uint32_t(2)); })}; call(G.grow2_3957, undefined, t223557, uint32_t(6)); });
}
// px3 125181
Value f15669(Value X_93815, Value K2_93800, Value z_93805) { 
return ({ const Value t223957 = K2_93800; ({ const Value t223958[] = {X_93815, z_93805}; invoke(t223957, NM(592), SITE(140307), t223958, uint32_t(2)); }); });
}
// posts 126075
Value w15750(const Call& c) { (void)c;     Value K2_94454 = c[0]; Value a2_94455 = c[1]; Value b_94456 = c[2]; Value z_94457 = c[3]; Value S44_94458 = c[4]; Value h0_94459 = c[5]; Value h1_94460 = c[6]; Value col_94461 = c[7]; Value w_94462 = c[8]; 
const Value t225818 = K2_94454; needObject(t225818); Value c2_94463 = get(t225818, NM(186), SITE(141238)); Value PX_94464 = get(t225818, NM(592), SITE(141239)); Value PY_94465 = get(t225818, NM(593), SITE(141240)); Value world_94466 = get(t225818, NM(500), SITE(141241));
(void)({ const Value t225819 = c2_94463; invoke(t225819, NM(119), SITE(141242), nullptr, uint32_t(0)); });
{ Value X_94467 = Value((std::ceil((num(a2_94455) / num(S44_94458))) * num(S44_94458)));
for (; less(X_94467, b_94456, 2); (void)(X_94467 = add(X_94467, S44_94458))) {
{
Value x_94468 = ({ const Value t225821[] = {X_94467, z_94457}; call(PX_94464, undefined, t225821, uint32_t(2)); });
(void)({ const Value t225822 = c2_94463; ({ const Value t225823[] = {x_94468, ({ const Value t225824[] = {add(({ const Value t225825 = world_94466; ({ const Value t225826[] = {X_94467}; invoke(t225825, NM(42), SITE(141243), t225826, uint32_t(1)); }); }), h0_94459), z_94457}; call(PY_94465, undefined, t225824, uint32_t(2)); })}; invoke(t225822, NM(326), SITE(141244), t225823, uint32_t(2)); }); });
(void)({ const Value t225827 = c2_94463; ({ const Value t225828[] = {x_94468, ({ const Value t225829[] = {add(({ const Value t225830 = world_94466; ({ const Value t225831[] = {X_94467}; invoke(t225830, NM(42), SITE(141245), t225831, uint32_t(1)); }); }), h1_94460), z_94457}; call(PY_94465, undefined, t225829, uint32_t(2)); })}; invoke(t225827, NM(276), SITE(141246), t225828, uint32_t(2)); }); });
}
} }
(void)({ const Value t225832 = col_94461; set(c2_94463, NM(289), t225832, SITE(141247)); t225832; });
(void)({ const Value t225833 = w_94462; set(c2_94463, NM(290), t225833, SITE(141248)); t225833; });
(void)({ const Value t225834 = c2_94463; invoke(t225834, NM(291), SITE(141249), nullptr, uint32_t(0)); });
return undefined;
}
// neon 126328
Value w15772(const Call& c) { Globals& G = *now_; (void)c;     Value t_94557 = c[0]; 
return Value(Jmin(1.0, ({ double t225988 = (0.1 + (0.5 * num(({ const Value t225986[] = {t_94557, Value(13.0), Value(3.0)}; call(G.bump2_4080, undefined, t225986, uint32_t(3)); })))); (t225988 + (0.95 * num(({ const Value t225987[] = {t_94557, Value(20.5), Value(2.6)}; call(G.bump2_4080, undefined, t225987, uint32_t(3)); })))); })));
}
// postbox 126813
Value w15824(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94902 = c[0]; Value q2_94903 = c[1]; Value T6_94904 = c[2]; 
Value P15_94905 = ({ const Value t227095[] = {K2_94902, T6_94904}; call(G.at11_4063, undefined, t227095, uint32_t(2)); }); Value f3_94906 = ({ const Value t227096[] = {K2_94902}; call(G.near6_3183, undefined, t227096, uint32_t(1)); }); Value old3_94907 = ({ const bool t227103 = less(({ const Value t227097 = T6_94904; ({ const Value t227098[] = {Value(1.0)}; invoke(t227097, NM(61), SITE(141972), t227098, uint32_t(1)); }); }), Value(0.4), 0); t227103 ? Value(t227103) : ({ const Value t227099 = listed({TX(1780), TX(602), TX(2476)}); ({ const Value t227100[] = {get(get(({ const Value t227101 = get(K2_94902, NM(500), SITE(141973)); ({ const Value t227102[] = {get(q2_94903, NM(103), SITE(141974))}; invoke(t227101, NM(480), SITE(141975), t227102, uint32_t(1)); }); }), NM(329), SITE(141976)), NM(256), SITE(141977))}; invoke(t227099, NM(443), SITE(141978), t227100, uint32_t(1)); }); }); });
(void)({ const Value t227104 = T6_94904; ({ const Value t227105[] = {get(T6_94904, NM(7), SITE(141979)), get(T6_94904, NM(8), SITE(141980)), Value(0.4)}; invoke(t227104, NM(239), SITE(141981), t227105, uint32_t(3)); }); });
if (truthy(old3_94907)) {
{
(void)({ const Value t227106 = P15_94905; ({ const Value t227107[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.16), ({ const Value t227108[] = {listed({Value(70.0), Value(40.0), Value(38.0)})}; call(f3_94906, undefined, t227108, uint32_t(1)); })}; invoke(t227106, NM(476), SITE(141982), t227107, uint32_t(5)); }); });
(void)({ const Value t227109 = P15_94905; ({ const Value t227110[] = {Value((-0.2)), Value(0.16), Value(0.4), Value(1.0), ({ const Value t227111[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_94906, undefined, t227111, uint32_t(1)); })}; invoke(t227109, NM(476), SITE(141983), t227110, uint32_t(5)); }); });
(void)({ const Value t227112 = P15_94905; ({ const Value t227113[] = {listed({listed({Value((-0.27)), Value(1.14)}), listed({Value((-0.24)), Value(1.4), Value(0.0), Value(1.44)}), listed({Value(0.24), Value(1.4), Value(0.27), Value(1.14)})}), ({ const Value t227114[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_94906, undefined, t227114, uint32_t(1)); })}; invoke(t227112, NM(747), SITE(141984), t227113, uint32_t(2)); }); });
(void)({ const Value t227115 = P15_94905; ({ const Value t227116[] = {Value((-0.12)), Value(0.96), Value(0.24), Value(0.05), ({ const Value t227117[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_94906, undefined, t227117, uint32_t(1)); }), Value(false)}; invoke(t227115, NM(476), SITE(141985), t227116, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t227118 = P15_94905; ({ const Value t227119[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.6), ({ const Value t227120[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(f3_94906, undefined, t227120, uint32_t(1)); })}; invoke(t227118, NM(476), SITE(141986), t227119, uint32_t(5)); }); });
(void)({ const Value t227121 = P15_94905; ({ const Value t227122[] = {Value((-0.28)), Value(0.6), Value(0.56), Value(0.74), ({ const Value t227123[] = {listed({Value(214.0), Value(48.0), Value(42.0)})}; call(f3_94906, undefined, t227123, uint32_t(1)); })}; invoke(t227121, NM(476), SITE(141987), t227122, uint32_t(5)); }); });
(void)({ const Value t227124 = P15_94905; ({ const Value t227125[] = {Value((-0.2)), Value(1.12), Value(0.4), Value(0.06), ({ const Value t227126[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_94906, undefined, t227126, uint32_t(1)); }), Value(false)}; invoke(t227124, NM(476), SITE(141988), t227125, uint32_t(6)); }); });
}
}
(void)({ const Value t227127 = P15_94905; ({ const Value t227128[] = {listed({listed({listed({Value((-0.08)), Value(0.84)}), listed({Value(0.08), Value(0.84)})}), listed({listed({Value((-0.08)), Value(0.78)}), listed({Value(0.08), Value(0.78)})}), listed({listed({Value(0.0), Value(0.78)}), listed({Value(0.0), Value(0.68)})})}), ({ const Value t227129[] = {listed({Value(244.0), Value(240.0), Value(232.0)})}; call(f3_94906, undefined, t227129, uint32_t(1)); }), Value(1.0)}; invoke(t227127, NM(210), SITE(141989), t227128, uint32_t(3)); }); });
return undefined;
}
// r4 127008
Value f15845(double n4_95048, Value q2_95028, Box* j_95033, double k_95035) { Globals& G = *now_; 
return ({ const Value t227573[] = {({ double t227574 = (num(get(q2_95028, NM(495), SITE(142279))) * 13.0); add(Value(t227574), j_95033->v); }), Value(k_95035), Value(n4_95048)}; call(G.hash_268, undefined, t227573, uint32_t(3)); });
}
// lerp32 130130
Value w16088(const Call& c) { (void)c;     Value a2_96096 = c[0]; Value b_96097 = c[1]; Value t_96098 = c[2]; 
return listed({({ Value t229652 = element(a2_96096, 0.0); add(t229652, Value((({ Value t229651 = element(b_96097, 0.0); (num(t229651) - num(element(a2_96096, 0.0))); }) * num(t_96098)))); }), ({ Value t229654 = element(a2_96096, 1.0); add(t229654, Value((({ Value t229653 = element(b_96097, 1.0); (num(t229653) - num(element(a2_96096, 1.0))); }) * num(t_96098)))); }), ({ Value t229656 = element(a2_96096, 2.0); add(t229656, Value((({ Value t229655 = element(b_96097, 2.0); (num(t229655) - num(element(a2_96096, 2.0))); }) * num(t_96098)))); })});
}
// grown4 130321
Value w16091(const Call& c) { Globals& G = *now_; (void)c;     Value name_96102 = c[0]; Value r4_96103 = c[1]; Value steep3_96104 = c[2]; Value d_96105 = c[3]; 
if (truthy(({ const Value t229659 = G.SHRUB_4248; ({ const Value t229660[] = {name_96102}; invoke(t229659, NM(84), SITE(143611), t229660, uint32_t(1)); }); }))) {
return Value((2.2 + (1.7 * num(r4_96103))));
}
const Value t229662 = listOf(({ const Value t229661 = element(G.SPAN4_4246, name_96102); truthy(t229661) ? t229661 : listed({Value(6.6), Value(11.4)}); })); Value a2_96106 = element(t229662, 0.0); Value b_96107 = element(t229662, 1.0);
return ({ const Value t229663[] = {Value(({ double t229664 = (equal(name_96102, TX(2387)) ? 4.4 : 3.0); (t229664 + (2.0 * num(r4_96103))); })), Value(({ double t229669 = ({ double t229668 = ({ Value t229666 = ({ const Value t229665[] = {a2_96106, b_96107, r4_96103}; call(G.mix3_265, undefined, t229665, uint32_t(3)); }); (num(t229666) * (1.0 + (0.8 * num(element(G.SINK_4245, name_96102))))); }); (t229668 * (1.0 - (0.5 * num(({ const Value t229667[] = {steep3_96104, Value(0.8), Value(2.4)}; call(G.ease_267, undefined, t229667, uint32_t(3)); }))))); }); (t229669 * (1.0 + (num(d_96105) * 0.003))); })), ({ const Value t229670[] = {d_96105, Value(24.0), Value(46.0)}; call(G.ease_267, undefined, t229670, uint32_t(3)); })}; call(G.mix3_265, undefined, t229663, uint32_t(3)); });
}
// p 131139
Value f16146(double x_96481, double y_96482, Value a2_96420, double s2_96433, double d_96475, double o_96434, Value g_96435) { 
return ({ const Value t230175[] = {Value((s2_96433 + d_96475)), Value((o_96434 + x_96481)), add(g_96435, Value(y_96482))}; call(a2_96420, undefined, t230175, uint32_t(3)); });
}
// list 135149
Value w16415(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_98135 = c[0]; Value K2_98136 = c[1]; Value st6_98137 = c[2]; Value s2_98138 = c[3]; 
Value out10_98139 = Value(array()); const Value t233681 = A3_98135; needObject(t233681); Value T6_98140 = get(t233681, NM(1561), SITE(145672)); Value w_98141 = get(t233681, NM(4), SITE(145673)); Value l_98142 = Value(array());
for (Walk t233682(({ const Value t233683 = get(get(A3_98135, NM(173), SITE(145674)), NM(450), SITE(145675)); invoke(t233683, NM(1415), SITE(145676), nullptr, uint32_t(0)); })); t233682.next();) { Value q2_98143 = t233682.now();
for (Walk t233684(get(q2_98143, NM(663), SITE(145677))); t233684.next();) { Value i_98144 = t233684.now();
if (truthy(({ const Value t233692 = ({ const Value t233690 = ({ const Value t233688 = ({ Value t233686; t233686 = ({ const Value t233687 = i_98144; if (t233687.none()) goto L233685; get(t233687, NM(1015), SITE(145678)); }); L233685: t233686; }); !truthy(t233688) ? t233688 : Value(!truthy(get(get(i_98144, NM(1015), SITE(145679)), NM(763), SITE(145680)))); }); !truthy(t233690) ? t233690 : Value(({ Value t233689 = get(i_98144, NM(477), SITE(145681)); less(t233689, Value((num(s2_98138) - 100.0)), 1); })); }); !truthy(t233692) ? t233692 : Value(({ Value t233691 = get(i_98144, NM(477), SITE(145682)); less(t233691, add(s2_98138, Value(G.FAR8_4420)), 0); })); }))) {
(void)({ const Value t233693 = l_98142; ({ const Value t233694[] = {i_98144}; invoke(t233693, NM(2), SITE(145683), t233694, uint32_t(1)); }); });
}
}
}
(void)({ const Value t233695 = l_98142; ({ const Value t233696[] = {Value(function(w16416, "", 2, {s2_98138}, 2))}; invoke(t233695, NM(78), SITE(145684), t233696, uint32_t(1)); }); });
for (Walk t233697(l_98142); t233697.next();) { const Value t233698 = t233697.now(); needObject(t233698); Value X_98147 = get(t233698, NM(477), SITE(145685)); Value v_98148 = get(t233698, NM(1015), SITE(145686));
{
if (({ Value t233699 = lengthOf(out10_98139, SITE(145687)); less(t233699, Value(G.MOST12_4421), 1); })) {
break;
}
Value q2_98149 = made(SHAPE(2274), {get(v_98148, NM(103), SITE(145688)), get(v_98148, NM(493), SITE(145689)), get(v_98148, NM(495), SITE(145690)), get(v_98148, NM(91), SITE(145691)), get(v_98148, NM(1504), SITE(145692)), Value(function(w16417, "r", 1, {w_98141, v_98148}, 2))}); double turn8_98150 = (truthy(({ const bool t233700 = less(get(v_98148, NM(271), SITE(145693)), Value(0.0), 0); t233700 ? Value(t233700) : get(v_98148, NM(1504), SITE(145694)); })) ? 1.0 : (-1.0));
double n3_98151 = 0.0;
for (Walk t233701(({ const Value t233703 = K2_98136; ({ const Value t233704[] = {q2_98149}; invoke(t233703, NM(1602), SITE(145695), t233704, uint32_t(1)); }); })); t233701.next();) { const Value t233702 = listOf(t233701.now()); Value kind3_98153 = element(t233702, 0.0); Value x_98154 = element(t233702, 1.0); Value z_98155 = element(t233702, 2.0); Value o_98156 = element(t233702, 3.0); Value a2_98157 = element(t233702, 4.0);
{
if (equal(kind3_98153, TX(2052))) {
continue;
}
Value id_98158 = glue({TX(5129), get(v_98148, NM(495), SITE(145696)), TX(254), Value(double(i32(num(get(v_98148, NM(103), SITE(145697)))) | i32(0.0))), TX(254), get(v_98148, NM(271), SITE(145698)), TX(254), Value(({ const double t233705 = n3_98151; n3_98151 = (t233705 + 1.0); t233705; }))}); double d_98159 = ((num(x_98154) - num(get(v_98148, NM(103), SITE(145699)))) * turn8_98150); Value X1_98160 = add(X_98147, Value(d_98159));
if (((less(a2_98157, Value(0.35), 0) || less(X1_98160, Value((num(s2_98138) - 4.0)), 0)) || less(X1_98160, add(s2_98138, Value(G.FAR8_4420)), 1))) {
continue;
}
double across4_98161 = (less(get(v_98148, NM(271), SITE(145702)), Value(0.0), 0) ? (num(get(v_98148, NM(493), SITE(145700))) - num(z_98155)) : (num(z_98155) - num(get(v_98148, NM(493), SITE(145701))))); double foot8_98162 = f4521(v_98148, d_98159, across4_98161);
Value B14_98163 = ({ const bool t233710 = !equal(kind3_98153, TX(2020)); !t233710 ? Value(t233710) : ({ const Value t233709 = ({ Value t233707; t233707 = ({ const Value t233708 = get(get(w_98141, NM(104), SITE(145703)), NM(1223), SITE(145704)); if (t233708.none()) goto L233706; element(t233708, kind3_98153); }); L233706: t233707; }); truthy(t233709) ? t233709 : element(G.BEASTS_1948, kind3_98153); }); }); Value k_98164 = ({ const Value t233711 = get(o_98156, NM(152), SITE(145705)); truthy(t233711) ? t233711 : Value(1.0); }); double up6_98165 = (truthy(B14_98163) ? ((({ Value t233713 = ({ const Value t233712 = get(B14_98163, NM(226), SITE(145706)); truthy(t233712) ? t233712 : Value(0.0); }); Jmax(num(t233713), (num(get(B14_98163, NM(227), SITE(145707))) * 1.35)); }) * num(k_98164)) + 0.3) : (2.55 * num(k_98164))); double wide4_98166 = (truthy(B14_98163) ? ((({ Value t233715 = ({ const Value t233714 = get(B14_98163, NM(62), SITE(145708)); truthy(t233714) ? t233714 : Value(0.0); }); Jmax(Jmax(num(t233715), num(get(B14_98163, NM(227), SITE(145709)))), 0.5); }) * 2.4) * num(k_98164)) : (equal(get(o_98156, NM(84), SITE(145710)), TX(512)) ? 3.0 : 2.3)); Value p_98167 = ({ const Value t233716 = T6_98140; ({ const Value t233717[] = {X1_98160, Value(object())}; invoke(t233716, NM(81), SITE(145711), t233717, uint32_t(2)); }); });
(void)({ const Value t233718 = out10_98139; ({ const Value t233719[] = {made(SHAPE(2275), {id_98158, X1_98160, ({ const Value t233720[] = {({ Obj* t233721 = object(2); copyInto(t233721, p_98167); copyInto(t233721, ({ const Value t233722 = T6_98140; ({ const Value t233723[] = {X1_98160, Value(object())}; invoke(t233722, NM(1192), SITE(145712), t233723, uint32_t(2)); }); })); Value{t233721}; }), add(get(v_98148, NM(677), SITE(145713)), Value(across4_98161))}; call(G.bow2_4163, undefined, t233720, uint32_t(2)); }), Value(foot8_98162), get(K2_98136, NM(103), SITE(145714)), get(v_98148, NM(493), SITE(145715)), Value(wide4_98166), Value(up6_98165), Value(0.25), Value(true), ({ const Value t233724[] = {kind3_98153, k_98164}; call(G.fullAt_1959, undefined, t233724, uint32_t(2)); }), Value(function(w16418, "paint", 0, {K2_98136, B14_98163, kind3_98153, v_98148, o_98156}, 2))})}; invoke(t233718, NM(2), SITE(145716), t233719, uint32_t(1)); }); });
}
}
}
}
return out10_98139;
}
// own6 135686
Value w16438(const Call& c) { (void)c;     Value l_98227 = restArgs(c, 0); 
return ({ const Value t233782 = l_98227; ({ const Value t233783[] = {Value(function(w16439, "", 1, {}, 2))}; invoke(t233782, NM(16), SITE(145753), t233783, uint32_t(1)); }); });
}
// build 136128
Value w16508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_98545 = c[0]; Value L5_98546 = c[1]; Value out10_98547 = c[2]; Value M7_98548 = c[3]; Value len3_98549 = c[4]; Value step5_98550 = c[5]; Value fine2_98551 = c[6]; 
Box* kit5_98563 = box();
Value S03_98552 = get(out10_98547, NM(103), SITE(146248)); Value S110_98553 = add(S03_98552, len3_98549); Value cache2_98554 = construct(global(NM(679), SITE(146249)), nullptr, uint32_t(0)); Value F6_98555 = Value(function(w16509, "F6", 1, {cache2_98554, sc_98545, out10_98547}, 2)); Value sheets2_98556 = construct(global(NM(306), SITE(146250)), nullptr, uint32_t(0));
(void)({ const Value t234428 = out10_98547; set(self, NM(143), t234428, SITE(146251)); t234428; });
Value pt_98557 = Value(function(w16510, "pt", 3, {out10_98547}, 2)); Value W9_98558 = Value(function(w16511, "W9", 2, {S03_98552}, 2));
Value band7_98559 = Value(function(w16512, "band7", 7, {F6_98555, L5_98546, pt_98557, W9_98558, cache2_98554, sc_98545, out10_98547, S03_98552}, 2));
Value across4_98560 = Value(function(w16514, "across4", 7, {F6_98555, L5_98546, pt_98557, cache2_98554, sc_98545, out10_98547}, 2));
Value line10_98561 = Value(function(w16515, "line10", 3, {}, 2));
Value bore2_98562 = Value(function(w16518, "bore2", 2, {M7_98548, Value(reinterpret_cast<uint64_t>(kit5_98563), 0), self}, 2)); kit5_98563->v = made(SHAPE(2283), {sc_98545, L5_98546, out10_98547, M7_98548, F6_98555, pt_98557, band7_98559, across4_98560, line10_98561, fine2_98551, step5_98550, S03_98552, S110_98553, W9_98558});
(void)({ const Value t234429 = Value(array()); set(self, NM(211), t234429, SITE(146252)); t234429; });
if (truthy(get(M7_98548, NM(174), SITE(146253)))) {
{
Value t_98617 = get(M7_98548, NM(174), SITE(146254));
double x_98618 = Jmax(num(get(t_98617, NM(103), SITE(146255))), num(S03_98552));
for (Walk t234430(({ const Value t234432 = ({ Arr* t234431 = array(1); spread(t234431, get(M7_98548, NM(102), SITE(146256))); Value{t234431}; }); ({ const Value t234433[] = {Value(function(w16520, "", 2, {}, 2))}; invoke(t234432, NM(78), SITE(146257), t234433, uint32_t(1)); }); })); t234430.next();) { Value h4_98621 = t234430.now();
{
double a2_98622 = Jmax(num(get(h4_98621, NM(60), SITE(146258))), num(S03_98552)); double b_98623 = Jmin(num(get(h4_98621, NM(129), SITE(146259))), num(S110_98553));
if (({ Value t234434 = get(h4_98621, NM(60), SITE(146260)); less(t234434, Value(x_98618), 1); })) {
(void)({ const Value t234435[] = {Value(x_98618), Value(Jmin(num(get(h4_98621, NM(60), SITE(146261))), num(S110_98553)))}; call(bore2_98562, undefined, t234435, uint32_t(2)); });
}
if ((b_98623 > a2_98622)) {
(void)({ const Value t234436 = self; ({ const Value t234437[] = {kit5_98563->v, t_98617, h4_98621, Value(a2_98622), Value(b_98623)}; invoke(t234436, NM(1714), SITE(146262), t234437, uint32_t(5)); }); });
}
(void)(x_98618 = ({ double t234438 = x_98618; Jmax(t234438, num(get(h4_98621, NM(129), SITE(146263)))); }));
}
}
if (({ double t234439 = x_98618; (t234439 < Jmin(num(get(t_98617, NM(101), SITE(146264))), num(S110_98553))); })) {
(void)({ const Value t234440[] = {Value(x_98618), Value(Jmin(num(get(t_98617, NM(101), SITE(146265))), num(S110_98553)))}; call(bore2_98562, undefined, t234440, uint32_t(2)); });
}
}
}
for (Walk t234441(get(M7_98548, NM(3126), SITE(146266))); t234441.next();) { Value q2_98624 = t234441.now();
if ((less(get(q2_98624, NM(129), SITE(146267)), S03_98552, 1) && less(get(q2_98624, NM(60), SITE(146268)), S110_98553, 0))) {
(void)({ const Value t234442 = self; ({ const Value t234443[] = {kit5_98563->v, q2_98624}; invoke(t234442, NM(1188), SITE(146269), t234443, uint32_t(2)); }); });
}
}
for (Walk t234444(get(M7_98548, NM(3434), SITE(146270))); t234444.next();) { Value d_98625 = t234444.now();
(void)({ const Value t234445 = self; ({ const Value t234446[] = {kit5_98563->v, d_98625}; invoke(t234445, NM(1060), SITE(146271), t234446, uint32_t(2)); }); });
}
Value add11_98564 = Value(function(w16521, "add11", 3, {sheets2_98556, S03_98552, S110_98553, out10_98547, self}, 2));
for (Walk t234447(get(M7_98548, NM(102), SITE(146272))); t234447.next();) { Value h4_98632 = t234447.now();
if ((less(get(h4_98632, NM(129), SITE(146273)), S03_98552, 1) && less(get(h4_98632, NM(60), SITE(146274)), S110_98553, 0))) {
(void)({ const Value t234448[] = {h4_98632, get(h4_98632, NM(60), SITE(146275)), get(h4_98632, NM(129), SITE(146276))}; call(add11_98564, undefined, t234448, uint32_t(3)); });
}
}
for (Walk t234449(get(M7_98548, NM(3434), SITE(146277))); t234449.next();) { Value d_98633 = t234449.now();
if ((less(({ Value t234450 = get(d_98633, NM(331), SITE(146278)); add(t234450, get(d_98633, NM(329), SITE(146279))); }), S03_98552, 1) && less(Value(({ Value t234451 = get(d_98633, NM(331), SITE(146280)); (num(t234451) - num(get(d_98633, NM(329), SITE(146281)))); })), S110_98553, 0))) {
(void)({ const Value t234452[] = {d_98633, Value(({ Value t234453 = get(d_98633, NM(331), SITE(146282)); (num(t234453) - num(get(d_98633, NM(329), SITE(146283)))); })), ({ Value t234454 = get(d_98633, NM(331), SITE(146284)); add(t234454, get(d_98633, NM(329), SITE(146285))); })}; call(add11_98564, undefined, t234452, uint32_t(3)); });
}
}
for (Walk t234455(get(M7_98548, NM(3126), SITE(146286))); t234455.next();) { Value q2_98634 = t234455.now();
if ((less(get(q2_98634, NM(129), SITE(146287)), S03_98552, 1) && less(get(q2_98634, NM(60), SITE(146288)), S110_98553, 0))) {
(void)({ const Value t234456[] = {q2_98634, get(q2_98634, NM(60), SITE(146289)), get(q2_98634, NM(129), SITE(146290))}; call(add11_98564, undefined, t234456, uint32_t(3)); });
}
}
(void)({ const Value t234458 = ({ Arr* t234457 = array(1); spread(t234457, sheets2_98556); Value{t234457}; }); set(out10_98547, NM(2809), t234458, SITE(146291)); t234458; });
if (truthy(lengthOf(get(self, NM(211), SITE(146292)), SITE(146293)))) {
(void)({ const Value t234459 = get(out10_98547, NM(663), SITE(146294)); ({ const Value t234460[] = {made(SHAPE(2284), {TX(13882), Value(true), Value(true), add(S03_98552, Value((num(len3_98549) / 2.0))), ({ const Value t234461 = get(self, NM(522), SITE(146295)); ({ const Value t234462[] = {TX(2575), ({ const Value t234463[] = {get(self, NM(211), SITE(146296))}; construct(global(NM(205), SITE(146297)), t234463, uint32_t(1)); })}; invoke(t234461, NM(1890), SITE(146298), t234462, uint32_t(2)); }); })})}; invoke(t234459, NM(2), SITE(146299), t234460, uint32_t(1)); }); });
}
(void)({ const Value t234464 = null; set(self, NM(211), t234464, SITE(146300)); t234464; });
return undefined;
}
// field 136207
Value w16525(const Call& c) { (void)c; Value self = c.self;    Value f3_98647 = c[0]; Value u_98648 = c[1]; Value t234544 = c[2]; if (t234544.undef()) t234544 = Value(0.0); Value d_98649 = t234544; 
return Value(function(w16526, "ARC", 2, {}, 2));
}
// function 136326
Value w16561(const Call& c) { (void)c;   const Value lats_98788 = c.fn->held_()[0]; const Value R6_98797 = c.fn->held_()[1]; const Value l_98786 = c.fn->held_()[2]; const Value h4_98770 = c.fn->held_()[3]; const Value side8_98796 = c.fn->held_()[4]; const Value base11_98784 = c.fn->held_()[5];  Value s2_98801 = c[0]; Value i_98802 = c[1]; 
return ({ const Value t234953 = lats_98788; ({ const Value t234954[] = {Value(function(w16562, "", 2, {R6_98797, i_98802, lats_98788, l_98786, h4_98770, s2_98801, side8_98796, base11_98784}, 2))}; invoke(t234953, NM(16), SITE(146503), t234954, uint32_t(1)); }); });
}
// function 137125
Value w16733(const Call& c) { (void)c;     Value e_99712 = c[0]; 
return Value(({ Value t236153 = get(get(e_99712, NM(550), SITE(147420)), NM(7), SITE(147421)); !equal(t236153, ({ 0.0; undefined; })); }));
}
// span22 137246
Value w16762(const Call& c) { Globals& G = *now_; (void)c;     Value p_99878 = c[0]; Value x_99879 = c[1]; 
return ({ const Value t236285[] = {({ const Value t236286 = p_99878; ({ const Value t236287[] = {Value(function(w16763, "", 1, {}, 2))}; invoke(t236286, NM(16), SITE(147538), t236287, uint32_t(1)); }); }), x_99879}; call(G.span5_4499, undefined, t236285, uint32_t(2)); });
}
// wall 138660
Value w16829(const Call& c) { Globals& G = *now_; (void)c;      
return G.wall4_8135;
}
// free 140485
Value w16885(const Call& c) { (void)c;      
return undefined;
}
// lowOf 141141
Value w16946(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100434 = c[0]; 
Value M7_100435 = ({ const Value t237635 = self; Value t237634 = get(t237635, NM(1370), SITE(148537)); if (t237634.none()) { t237634 = construct(global(NM(679), SITE(148539)), nullptr, uint32_t(0)); set(t237635, NM(1370), t237634, SITE(148538)); } t237634; });
Value v_100436 = ({ const Value t237636 = M7_100435; ({ const Value t237637[] = {s2_100434}; invoke(t237636, NM(75), SITE(148540), t237637, uint32_t(1)); }); });
if (({ Value t237638 = v_100436; equal(t237638, ({ 0.0; undefined; })); })) {
{
(void)(v_100436 = Value(1000000000.0));
{ double e_100437 = (-2400.0);
for (; (e_100437 <= 6400.0); (void)(e_100437 = (e_100437 + 400.0))) {
(void)(v_100436 = Value(({ Value t237642 = v_100436; Jmin(num(t237642), num(({ const Value t237640 = get(self, NM(4), SITE(148541)); ({ const Value t237641[] = {add(s2_100434, Value(e_100437))}; invoke(t237640, NM(42), SITE(148542), t237641, uint32_t(1)); }); }))); })));
} }
(void)(v_100436 = Value((num(v_100436) - 40.0)));
if (less(get(M7_100435, NM(111), SITE(148543)), Value(600.0), 1)) {
(void)({ const Value t237643 = M7_100435; invoke(t237643, NM(530), SITE(148544), nullptr, uint32_t(0)); });
}
(void)({ const Value t237644 = M7_100435; ({ const Value t237645[] = {s2_100434, v_100436}; invoke(t237644, NM(76), SITE(148545), t237645, uint32_t(2)); }); });
}
}
return v_100436;
}
// calm_ 141283
Value w16960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100565 = c[0]; Value side8_100566 = c[1]; Value o_100567 = c[2]; Value z_100568 = c[3]; 
Value f0_100569 = Value(function(w16961, "f0", 1, {side8_100566, z_100568, self}, 2)); Value k_100570 = (less(side8_100566, Value(0.0), 0) ? get(p_100565, NM(1859), SITE(148684)) : get(p_100565, NM(1499), SITE(148685)));
if ((!less(k_100570, Value(0.00002), 1) || less(o_100567, Value(80.0), 0))) {
return ({ const Value t237858[] = {get(p_100565, NM(103), SITE(148686))}; call(f0_100569, undefined, t237858, uint32_t(1)); });
}
double b0_100571 = std::fabs(num(({ const Value t237859[] = {p_100565, Value((num(side8_100566) * num(o_100567)))}; call(G.bow2_4163, undefined, t237859, uint32_t(2)); }))); double r0_100572 = ((b0_100571 * num(k_100570)) / 0.9); double out10_100573 = (truthy(get(self, NM(606), SITE(148687))) ? 0.0 : ({ Value t237862 = ({ const Value t237860[] = {Value(r0_100572), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t237860, uint32_t(3)); }); Jmax(num(t237862), num(({ const Value t237861[] = {Value((num(o_100567) - b0_100571)), Value(120.0), Value(480.0)}; call(G.ease_267, undefined, t237861, uint32_t(3)); }))); })); Value H8_100574 = ((out10_100573 > 0.0) ? ({ const Value t237863[] = {Value((num(({ const Value t237864 = get(self, NM(4), SITE(148688)); ({ const Value t237865[] = {get(p_100565, NM(103), SITE(148689))}; invoke(t237864, NM(42), SITE(148690), t237865, uint32_t(1)); }); })) - 8.0)), ({ const Value t237866 = self; ({ const Value t237867[] = {get(p_100565, NM(103), SITE(148691)), o_100567}; invoke(t237866, NM(3484), SITE(148692), t237867, uint32_t(2)); }); }), Value(({ Value t237870 = ({ const Value t237868[] = {Value(r0_100572), Value(0.55), Value(0.98)}; call(G.ease_267, undefined, t237868, uint32_t(3)); }); Jmax(num(t237870), num(({ const Value t237869[] = {Value((num(o_100567) - b0_100571)), Value(200.0), Value(800.0)}; call(G.ease_267, undefined, t237869, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t237863, uint32_t(3)); }) : Value(0.0));
Value u_100576 = ({ const Value t237871[] = {Value((num(k_100570) * std::fabs(num(({ const Value t237872[] = {p_100565, o_100567}; call(G.bow2_4163, undefined, t237872, uint32_t(2)); }))))), Value(0.35), Value(0.86)}; call(G.ease_267, undefined, t237871, uint32_t(3)); });
if (less(u_100576, Value(0.02), 0)) {
return f16962(get(p_100565, NM(103), SITE(148693)), f0_100569, out10_100573, H8_100574);
}
double W9_100577 = (num(u_100576) * Jmin(620.0, (0.8 / num(k_100570))));
Value at__100578 = ({ Value t237877 = get(p_100565, NM(103), SITE(148694)); add(t237877, Value((truthy(get(self, NM(606), SITE(148697))) ? 0.0 : ({ double t237876 = ((num(u_100576) * num(({ const Value t237873[] = {o_100567, Value(400.0), Value(1300.0)}; call(G.ease_267, undefined, t237873, uint32_t(3)); }))) * 0.7); (t237876 * num(({ const Value t237874 = self; ({ const Value t237875[] = {get(p_100565, NM(103), SITE(148695)), o_100567}; invoke(t237874, NM(2645), SITE(148696), t237875, uint32_t(2)); }); }))); })))); });
double a2_100579 = 0.0; double n3_100580 = 0.0;
{ double e_100585 = (-3.0);
for (; (e_100585 <= 3.0); (e_100585 = (e_100585 + 1.0))) {
{
double g_100586 = (1.0 - (std::fabs(e_100585) / 4.5));
(void)(a2_100579 = ({ double t237879 = a2_100579; (t237879 + (g_100586 * num(f16962(add(at__100578, Value(((e_100585 * W9_100577) / 3.0))), f0_100569, out10_100573, H8_100574)))); }));
(void)(n3_100580 = (n3_100580 + g_100586));
}
} }
(void)(a2_100579 = ({ double t237880 = a2_100579; (t237880 / n3_100580); }));
double v_100581 = (truthy(get(self, NM(606), SITE(148698))) ? 0.0 : (num(u_100576) * num(({ const Value t237881[] = {o_100567, Value(480.0), Value(1250.0)}; call(G.ease_267, undefined, t237881, uint32_t(3)); }))));
if ((v_100581 > 0.0)) {
{
Value sd_100587 = get(get(self, NM(4), SITE(148699)), NM(492), SITE(148700)); double q2_100588 = ({ double t237884 = (26.0 * num(({ const Value t237882[] = {sd_100587, Value(633.0), Value((num(o_100567) / 830.0)), Value((num(get(p_100565, NM(103), SITE(148701))) / 210.0))}; call(G.noise2_270, undefined, t237882, uint32_t(4)); }))); (t237884 + (13.0 * num(({ const Value t237883[] = {sd_100587, Value(634.0), Value((num(o_100567) / 390.0)), Value((num(get(p_100565, NM(103), SITE(148702))) / 90.0))}; call(G.noise2_270, undefined, t237883, uint32_t(4)); })))); });
(void)(a2_100579 = ({ double t237887 = a2_100579; (t237887 + (v_100581 * ((q2_100588 > 0.0) ? q2_100588 : (q2_100588 * num(({ const Value t237885 = get(self, NM(104), SITE(148703)); ({ const Value t237886[] = {get(p_100565, NM(103), SITE(148704)), Value(100.0)}; invoke(t237885, NM(3270), SITE(148705), t237886, uint32_t(2)); }); })))))); }));
}
}
return Value(a2_100579);
}
// function 141343
Value w16970(const Call& c) { (void)c;     Value a2_100617 = c[0]; Value b_100618 = c[1]; 
return Value((num(a2_100617) - num(b_100618)));
}
// function 142032
Value w17089(const Call& c) { (void)c;     Value i_101242 = c[0]; 
return Value((equal(get(i_101242, NM(83), SITE(149940)), TX(492)) && !truthy(get(i_101242, NM(484), SITE(149941)))));
}
// relight 142670
Value w17195(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)f4920(self);
for (Walk t240516(({ const Value t240517 = get(self, NM(450), SITE(151011)); invoke(t240517, NM(1415), SITE(151012), nullptr, uint32_t(0)); })); t240516.next();) { Value q2_101909 = t240516.now();
for (Walk t240518(get(q2_101909, NM(663), SITE(151013))); t240518.next();) { Value i_101910 = t240518.now();
if (truthy(get(i_101910, NM(1077), SITE(151014)))) {
(void)({ const Value t240522 = ({ const bool t240521 = !equal(get(i_101910, NM(83), SITE(151015)), TX(132)); t240521 ? Value(t240521) : ({ const Value t240519 = get(self, NM(606), SITE(151016)); ({ const Value t240520[] = {i_101910}; invoke(t240519, NM(2579), SITE(151017), t240520, uint32_t(1)); }); }); }); set(i_101910, NM(456), t240522, SITE(151018)); t240522; });
}
}
}
for (Walk t240523(({ const Value t240524 = get(self, NM(721), SITE(151019)); invoke(t240524, NM(1415), SITE(151020), nullptr, uint32_t(0)); })); t240523.next();) { Value q2_101911 = t240523.now();
if (truthy(get(q2_101911, NM(1077), SITE(151021)))) {
(void)({ const bool t240525 = true; set(q2_101911, NM(456), Value(t240525), SITE(151022)); t240525; });
}
}
return undefined;
}
// tend 143494
Value w17286(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_102542 = c[0]; Value tex2_102543 = c[1]; Value all6_102544 = c[2]; 
Value q2_102545 = get(self, NM(1754), SITE(152677));
if (!truthy(q2_102545)) {
return undefined;
}
(void)({ const Value t241939 = tex2_102543; set(self, NM(1438), t241939, SITE(152678)); t241939; });
Value A3_102546 = ({ const Value t241940 = tex2_102543; ({ const Value t241941[] = {get(q2_102545, NM(80), SITE(152679))}; invoke(t241940, NM(75), SITE(152680), t241941, uint32_t(1)); }); }); Value g_102547 = get(gl_102542, NM(127), SITE(152681));
if (!truthy(A3_102546)) {
return undefined;
}
if (!truthy(get(self, NM(1498), SITE(152682)))) {
{
(void)({ const Value t241943 = self; Value t241942 = get(t241943, NM(1071), SITE(152683)); if (!truthy(t241942)) { t241942 = Value(array()); set(t241943, NM(1071), t241942, SITE(152684)); } t241942; });
Value i_102549 = ({ const Value t241944 = get(self, NM(1071), SITE(152685)); ({ const Value t241945[] = {Value(function(w17287, "", 1, {self}, 2))}; invoke(t241944, NM(711), SITE(152686), t241945, uint32_t(1)); }); });
Value t_102550 = (less(i_102549, Value(0.0), 0) ? null : element(get(self, NM(1071), SITE(152687)), i_102549));
if (((!truthy(t_102550) || ({ Value t241946 = get(t_102550, NM(4), SITE(152688)); !equal(t241946, get(A3_102546, NM(4), SITE(152689))); })) || ({ Value t241947 = get(t_102550, NM(140), SITE(152690)); !equal(t241947, get(A3_102546, NM(140), SITE(152691))); }))) {
{
if (truthy(t_102550)) {
{
(void)({ const Value t241948 = gl_102542; ({ const Value t241949[] = {t_102550}; invoke(t241948, NM(1139), SITE(152692), t241949, uint32_t(1)); }); });
(void)({ const Value t241950 = get(self, NM(1071), SITE(152693)); ({ const Value t241951[] = {i_102549, Value(1.0)}; invoke(t241950, NM(526), SITE(152694), t241951, uint32_t(2)); }); });
}
}
(void)({ const Value t241952 = get(self, NM(1071), SITE(152695)); ({ const Value t241953[] = {(t_102550 = ({ const Value t241954 = gl_102542; ({ const Value t241955[] = {get(A3_102546, NM(4), SITE(152696)), get(A3_102546, NM(140), SITE(152697))}; invoke(t241954, NM(1623), SITE(152698), t241955, uint32_t(2)); }); }))}; invoke(t241952, NM(2), SITE(152699), t241953, uint32_t(1)); }); });
}
}
(void)({ const Value t241956 = t_102550; set(q2_102545, NM(174), t241956, SITE(152700)); t241956; });
}
}
Value n3_102548 = (truthy(({ const Value t241957 = all6_102544; truthy(t241957) ? t241957 : Value(!truthy(element(get(self, NM(152), SITE(152702)), 0.0))); })) ? get(A3_102546, NM(140), SITE(152701)) : Value(128.0));
(void)({ const Value t241958 = g_102547; ({ const Value t241959[] = {get(g_102547, NM(3538), SITE(152703)), get(get(q2_102545, NM(174), SITE(152704)), NM(116), SITE(152705))}; invoke(t241958, NM(3539), SITE(152706), t241959, uint32_t(2)); }); });
(void)({ const Value t241960 = g_102547; ({ const Value t241961[] = {Value(0.0), Value(0.0), get(A3_102546, NM(4), SITE(152707)), get(A3_102546, NM(140), SITE(152708))}; invoke(t241960, NM(3540), SITE(152709), t241961, uint32_t(4)); }); });
(void)({ const Value t241962 = g_102547; ({ const Value t241963[] = {get(g_102547, NM(3541), SITE(152710))}; invoke(t241962, NM(1827), SITE(152711), t241963, uint32_t(1)); }); });
(void)({ const Value t241964 = g_102547; ({ const Value t241965[] = {Value(0.0), get(self, NM(1498), SITE(152712)), get(A3_102546, NM(4), SITE(152713)), n3_102548}; invoke(t241964, NM(3542), SITE(152714), t241965, uint32_t(4)); }); });
(void)({ const Value t241966 = g_102547; ({ const Value t241967[] = {get(g_102547, NM(1826), SITE(152715))}; invoke(t241966, NM(1984), SITE(152716), t241967, uint32_t(1)); }); });
(void)({ const Value t241968 = g_102547; ({ const Value t241969[] = {get(g_102547, NM(3543), SITE(152717))}; invoke(t241968, NM(1984), SITE(152718), t241969, uint32_t(1)); }); });
(void)({ const Value t241970 = gl_102542; ({ const Value t241971[] = {A3_102546, Value(0.0)}; invoke(t241970, NM(1132), SITE(152719), t241971, uint32_t(2)); }); });
(void)({ const Value t241972 = gl_102542; ({ const Value t241973[] = {TX(2579), made(SHAPE(2277), {Value(0.0)})}; invoke(t241972, NM(839), SITE(152720), t241973, uint32_t(2)); }); });
(void)({ const Value t241974 = g_102547; ({ const Value t241975[] = {get(get(gl_102542, NM(1069), SITE(152721)), NM(296), SITE(152722))}; invoke(t241974, NM(3544), SITE(152723), t241975, uint32_t(1)); }); });
(void)({ const Value t241976 = g_102547; ({ const Value t241977[] = {get(g_102547, NM(3545), SITE(152724)), Value(0.0), Value(4.0)}; invoke(t241976, NM(3546), SITE(152725), t241977, uint32_t(3)); }); });
(void)({ const Value t241978 = g_102547; ({ const Value t241979[] = {get(g_102547, NM(3541), SITE(152726))}; invoke(t241978, NM(1984), SITE(152727), t241979, uint32_t(1)); }); });
(void)({ const Value t241980 = g_102547; ({ const Value t241981[] = {get(g_102547, NM(3538), SITE(152728)), null}; invoke(t241980, NM(3539), SITE(152729), t241981, uint32_t(2)); }); });
(void)({ const Value t241982 = g_102547; ({ const Value t241983[] = {null}; invoke(t241982, NM(3544), SITE(152730), t241983, uint32_t(1)); }); });
(void)({ const Value t241984 = self; const Value t241986 = get(t241984, NM(1498), SITE(152731)); const Value t241987 = add(t241986, n3_102548); set(t241984, NM(1498), t241987, SITE(152732)); t241987; });
if (({ Value t241988 = get(self, NM(1498), SITE(152733)); less(t241988, get(A3_102546, NM(140), SITE(152734)), 3); })) {
{
(void)({ const Value t241989 = null; set(self, NM(1754), t241989, SITE(152735)); t241989; });
(void)({ const Value t241990 = self; ({ const Value t241991[] = {q2_102545}; invoke(t241990, NM(233), SITE(152736), t241991, uint32_t(1)); }); });
}
}
return undefined;
}
// herd 143556
Value w17290(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102554 = c[0]; 
bool first4_102555 = !truthy(get(self, NM(3536), SITE(152764))); Value F6_102556 = ({ const Value t242016 = self; Value t242015 = get(t242016, NM(3536), SITE(152765)); if (!truthy(t242015)) { t242015 = construct(global(NM(679), SITE(152767)), nullptr, uint32_t(0)); set(t242016, NM(3536), t242015, SITE(152766)); } t242015; });
for (Walk t242017(({ const Value t242018 = F6_102556; invoke(t242018, NM(1415), SITE(152768), nullptr, uint32_t(0)); })); t242017.next();) { Value e_102558 = t242017.now();
(void)({ const double t242019 = 0.0; set(e_102558, NM(220), Value(t242019), SITE(152769)); t242019; });
}
(void)({ const Value t242020 = get(q2_102554, NM(1373), SITE(152770)); set(self, NM(1373), t242020, SITE(152771)); t242020; });
double S44_102557 = (truthy(get(q2_102554, NM(485), SITE(152773))) ? 1.0 : (truthy(get(self, NM(1296), SITE(152772))) ? 12.0 : 24.0));
(void)({ const Value t242021 = get(q2_102554, NM(3177), SITE(152774)); ({ const Value t242022[] = {Value(function(w17291, "", 2, {F6_102556, q2_102554, Value(first4_102555), Value(S44_102557), self}, 2))}; invoke(t242021, NM(21), SITE(152775), t242022, uint32_t(1)); }); });
for (Walk t242023(({ const Value t242024 = F6_102556; invoke(t242024, NM(1415), SITE(152776), nullptr, uint32_t(0)); })); t242023.next();) { Value e_102565 = t242023.now();
if (truthy(({ const bool t242026 = !truthy(get(e_102565, NM(220), SITE(152777))); !t242026 ? Value(t242026) : ({ const Value t242025[] = {e_102565}; call(G.great2_4729, undefined, t242025, uint32_t(1)); }); }))) {
(void)({ const double t242028 = Jmax(0.004, ({ Value t242027 = get(e_102565, NM(171), SITE(152778)); (num(t242027) / (truthy(get(q2_102554, NM(485), SITE(152779))) ? 1.0 : 25.0)); })); set(e_102565, NM(681), Value(t242028), SITE(152780)); t242028; });
}
}
(void)({ const Value t242029 = null; set(q2_102554, NM(3177), t242029, SITE(152781)); t242029; });
return undefined;
}
// gx 143852
Value w17325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102721 = c[0]; Value x02_102722 = c[1]; Value x12_102723 = c[2]; Value stops2_102724 = c[3]; 
(void)({ const Value t242535 = self; ({ const Value t242536[] = {element(({ const Value t242537[] = {d_102721}; call(G.path3_4738, undefined, t242537, uint32_t(1)); }), 0.0), ({ const Value t242538 = get(self, NM(186), SITE(153256)); ({ const Value t242539[] = {x02_102722, Value(0.0), x12_102723, Value(0.0)}; invoke(t242538, NM(301), SITE(153257), t242539, uint32_t(4)); }); }), stops2_102724}; invoke(t242535, NM(3561), SITE(153258), t242536, uint32_t(3)); }); });
return undefined;
}
// lamp 143872
Value w17331(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_102743 = c[0]; Value d_102744 = c[1]; Value t242569 = c[2]; if (t242569.undef()) t242569 = (equal(kind3_102743, TX(143)) ? TX(149) : (truthy(({ const Value t242570 = regex(TX(13926), ""); ({ const Value t242571[] = {kind3_102743}; invoke(t242570, NM(72), SITE(153288), t242571, uint32_t(1)); }); })) ? TX(59) : TX(118))); Value col_102745 = t242569; 
Value p_102746 = ({ Value t242573 = ({ const Value t242572[] = {d_102744}; call(G.path3_4738, undefined, t242572, uint32_t(1)); }); element(t242573, (equal(kind3_102743, TX(287)) ? 0.0 : 1.0)); }); Value raw_102747 = (equal(Value(kindOf(col_102745)), TX(523)) ? element(get(self, NM(152), SITE(153289)), col_102745) : col_102745); Value glass3_102748 = ({ const Value t242574[] = {raw_102747, get(get(self, NM(152), SITE(153290)), NM(6), SITE(153291)), Value(1.0)}; call(G.ruby_390, undefined, t242574, uint32_t(3)); }); bool red_102749 = !equal(glass3_102748, raw_102747); Value on14_102750 = (equal(get(get(self, NM(171), SITE(153294)), NM(66), SITE(153295)), TX(8182)) ? Value(1.0) : ({ const Value t242578 = ({ Value t242576; t242576 = ({ const Value t242577 = get(get(self, NM(171), SITE(153292)), NM(66), SITE(153293)); if (t242577.none()) goto L242575; element(t242577, (equal(kind3_102743, TX(60)) ? TX(279) : (equal(kind3_102743, TX(287)) ? TX(5217) : (equal(kind3_102743, TX(7019)) ? TX(117) : kind3_102743)))); }); L242575: t242576; }); truthy(t242578) ? t242578 : Value(0.0); }));
(void)({ const bool t242579 = true; set(self, NM(524), Value(t242579), SITE(153296)); t242579; });
(void)({ const Value t242580 = self; ({ const Value t242581[] = {p_102746, glass3_102748, Value(1.0)}; invoke(t242580, NM(3560), SITE(153297), t242581, uint32_t(3)); }); });
if (red_102749) {
(void)({ const Value t242582 = self; ({ const Value t242583[] = {p_102746, Value(0.8), listed({Value(11.0), Value(8.0), Value(9.0)}), Value(0.85)}; invoke(t242582, NM(49), SITE(153298), t242583, uint32_t(4)); }); });
} else {
(void)({ const Value t242584 = self; ({ const Value t242585[] = {p_102746, Value(0.35), listed({Value(8.0), Value(9.0), Value(10.0)}), Value(0.55)}; invoke(t242584, NM(49), SITE(153299), t242585, uint32_t(4)); }); });
}
if (truthy(get(get(self, NM(171), SITE(153300)), NM(742), SITE(153301)))) {
{
Value n3_102751 = ({ const Value t242586[] = {d_102744}; call(G.nums2_4739, undefined, t242586, uint32_t(1)); }); Value x_102752 = ({ const Value t242587 = n3_102751; ({ const Value t242588[] = {Value(function(w17332, "", 2, {}, 2))}; invoke(t242587, NM(70), SITE(153302), t242588, uint32_t(1)); }); }); Value y_102753 = ({ const Value t242589 = n3_102751; ({ const Value t242590[] = {Value(function(w17333, "", 2, {}, 2))}; invoke(t242589, NM(70), SITE(153303), t242590, uint32_t(1)); }); });
(void)({ const Value t242591 = get(get(self, NM(171), SITE(153304)), NM(742), SITE(153305)); ({ const Value t242592[] = {made(SHAPE(1463), {kind3_102743, ({ const Value t242603 = ({ const Value t242593 = self; ({ const Value t242594[] = {d_102744}; invoke(t242593, NM(476), SITE(153306), t242594, uint32_t(1)); }); }); truthy(t242603) ? t242603 : listed({({ const Value t242595 = global(NM(14), SITE(153307)); ({ Arr* t242596 = array(1); spread(t242596, x_102752); const Value t242596r = invoke(t242595, NM(134), SITE(153308), t242596->a, uint32_t(t242596->n)); keep(t242596); t242596r; }); }), ({ const Value t242597 = global(NM(14), SITE(153309)); ({ Arr* t242598 = array(1); spread(t242598, y_102753); const Value t242598r = invoke(t242597, NM(134), SITE(153310), t242598->a, uint32_t(t242598->n)); keep(t242598); t242598r; }); }), ({ const Value t242599 = global(NM(14), SITE(153311)); ({ Arr* t242600 = array(1); spread(t242600, x_102752); const Value t242600r = invoke(t242599, NM(130), SITE(153312), t242600->a, uint32_t(t242600->n)); keep(t242600); t242600r; }); }), ({ const Value t242601 = global(NM(14), SITE(153313)); ({ Arr* t242602 = array(1); spread(t242602, y_102753); const Value t242602r = invoke(t242601, NM(130), SITE(153314), t242602->a, uint32_t(t242602->n)); keep(t242602); t242602r; }); })}); })})}; invoke(t242591, NM(2), SITE(153315), t242592, uint32_t(1)); }); });
}
}
if (less(on14_102750, Value(0.01), 1)) {
{
(void)({ const Value t242604 = self; ({ const Value t242605[] = {p_102746, element(G.GLOW2_4744, kind3_102743), on14_102750}; invoke(t242604, NM(3560), SITE(153316), t242605, uint32_t(3)); }); });
(void)({ const Value t242606 = self; ({ const Value t242607[] = {p_102746, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((((equal(kind3_102743, TX(279)) || (equal(kind3_102743, TX(60)) && !truthy(({ Value t242609; t242609 = ({ const Value t242610 = get(get(self, NM(171), SITE(153317)), NM(66), SITE(153318)); if (t242610.none()) goto L242608; get(t242610, NM(392), SITE(153319)); }); L242608: t242609; })))) ? 0.04 : 0.12) * num(on14_102750)))}; invoke(t242606, NM(3560), SITE(153320), t242607, uint32_t(3)); }); });
}
}
(void)({ const bool t242611 = false; set(self, NM(524), Value(t242611), SITE(153321)); t242611; });
return undefined;
}
// people 143915
Value w17336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_102771 = get(self, NM(171), SITE(153337));
if (truthy(({ const Value t242646 = get(o_102771, NM(1964), SITE(153338)); !truthy(t242646) ? t242646 : Value(!truthy(get(o_102771, NM(1931), SITE(153339)))); }))) {
{
(void)({ const bool t242647 = true; set(o_102771, NM(1931), Value(t242647), SITE(153340)); t242647; });
if (truthy(get(o_102771, NM(761), SITE(153341)))) {
{
(void)({ const Value t242648 = get(self, NM(186), SITE(153342)); invoke(t242648, NM(40), SITE(153343), nullptr, uint32_t(0)); });
(void)({ const Value t242649 = null; set(o_102771, NM(761), t242649, SITE(153344)); t242649; });
}
} else {
{
(void)({ const Value t242650 = get(self, NM(186), SITE(153345)); invoke(t242650, NM(119), SITE(153346), nullptr, uint32_t(0)); });
(void)({ const Value t242651 = get(self, NM(186), SITE(153347)); ({ const Value t242652[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t242651, NM(120), SITE(153348), t242652, uint32_t(4)); }); });
(void)({ const Value t242653 = get(self, NM(186), SITE(153349)); invoke(t242653, NM(121), SITE(153350), nullptr, uint32_t(0)); });
}
}
}
}
return Value(!!truthy(get(o_102771, NM(172), SITE(153351))));
}
// function 144203
Value w17349(const Call& c) { (void)c;   const Value s2_102812 = c.fn->held_()[0];  Value i_102813 = c[0]; 
return ({ const Value t242705[] = {({ const Value t242706 = s2_102812; ({ const Value t242707[] = {i_102813, add(i_102813, Value(2.0))}; invoke(t242706, NM(74), SITE(153372), t242707, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(153371)), undefined, t242705, uint32_t(2)); });
}
// function 145217
Value w17359(const Call& c) { (void)c;   const Value b_102851 = c.fn->held_()[0]; const Value k_102852 = c.fn->held_()[1];  Value v_102853 = c[0]; Value i_102854 = c[1]; 
return add(v_102853, Value((num(element(b_102851, i_102854)) * num(k_102852))));
}
// function 145321
Value w17396(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_102980 = c.fn->held_()[0]; const Value top3_102976 = c.fn->held_()[1]; const Value H7_102979 = c.fn->held_()[2];  Value z_102982 = c[0]; Value i_102983 = c[1]; 
return ({ const Value t242954[] = {element(W9_102980, i_102983), Value((num(({ const Value t242955[] = {z_102982}; call(top3_102976, undefined, t242955, uint32_t(1)); })) - 7.0)), ({ Value t242957 = ({ const Value t242956[] = {z_102982}; call(top3_102976, undefined, t242956, uint32_t(1)); }); add(t242957, element(H7_102979, i_102983)); }), z_102982, Value(0.32)}; call(G.rounded_4766, undefined, t242954, uint32_t(5)); });
}
// id 145665
Value f17441(Value m3_103162) { 
return ({ const Value t243353 = ({ Value t243351; t243351 = ({ const Value t243352 = m3_103162; if (t243352.none()) goto L243350; get(t243352, NM(80), SITE(153881)); }); L243350: t243351; }); truthy(t243353) ? t243353 : Value(0.0); });
}
// hear 145724
Value w17449(const Call& c) { (void)c;     Value k_103182 = c[0]; Value n3_103183 = c[1]; Value q2_103184 = c[2]; Value up6_103185 = c[3]; 
Box* on14_103186 = box(Value(false));
(void)({ const Value t243390 = Value(function(w17450, "", 1, {n3_103183, Value(reinterpret_cast<uint64_t>(on14_103186), 0), up6_103185, q2_103184}, 2)); set(k_103182, NM(3574), t243390, SITE(153940)); t243390; });
return undefined;
}
// footOf 146076
Value w17482(const Call& c) { (void)c;     Value most2_103276 = c[0]; Value now4_103277 = c[1]; Value t243768 = c[2]; if (t243768.undef()) t243768 = Value(1.0); Value more8_103278 = t243768; 
return (less(more8_103278, Value(1.6), 1) ? now4_103277 : Value(Jmax(num(most2_103276), num(now4_103277))));
}
// function 146195
Value w17505(const Call& c) { (void)c;     Value a2_103346 = c[0]; Value b_103347 = c[1]; 
return Value(({ Value t243976 = get(b_103347, NM(57), SITE(154498)); (num(t243976) - num(get(a2_103346, NM(57), SITE(154499)))); }));
}
// run9 146301
Value w17518(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value Q6_103423 = c.fn->held_()[0]; const Value s2_103410 = c.fn->held_()[1]; const Value T6_103414 = c.fn->held_()[2]; const Value side8_103422 = c.fn->held_()[3]; const Value w_103407 = c.fn->held_()[4]; const Value E2_103415 = c.fn->held_()[5]; const Value hall5_103419 = c.fn->held_()[6];  Value S44_103427 = c[0]; Value z_103428 = c[1]; Value H7_103429 = c[2]; Value X_103430 = c[3]; Value d_103431 = c[4]; Value j_103432 = c[5]; Value off3_103433 = c[6]; Value a0_103434 = c[7]; Value b0_103435 = c[8]; 
{ double e_103436 = 0.0;
for (; ({ double t244130 = e_103436; less(Value(t244130), get(S44_103427, NM(126), SITE(154634)), 0); }); (e_103436 = (e_103436 + 1.0))) {
{
double C7_103437 = (num(X_103430) - ({ double t244131 = (num(d_103431) * e_103436); (t244131 * num(get(S44_103427, NM(380), SITE(154635)))); })); double x02_103438 = (C7_103437 - (num(get(S44_103427, NM(85), SITE(154636))) / 2.0)); double x12_103439 = (C7_103437 + (num(get(S44_103427, NM(85), SITE(154637))) / 2.0));
if ((less(Value(x02_103438), a0_103434, 0) || less(Value(x12_103439), b0_103435, 1))) {
continue;
}
Value f3_103440 = ({ const Value t244132 = Q6_103423; ({ const Value t244133[] = {Value((less(d_103431, Value(0.0), 1) ? x12_103439 : x02_103438))}; invoke(t244132, NM(103), SITE(154638), t244133, uint32_t(1)); }); }); Value r4_103441 = ({ const Value t244134 = Q6_103423; ({ const Value t244135[] = {Value((less(d_103431, Value(0.0), 1) ? x02_103438 : x12_103439))}; invoke(t244134, NM(103), SITE(154639), t244135, uint32_t(1)); }); });
if (((Jmax(num(f3_103440), num(r4_103441)) < (num(s2_103410) - 30.0)) || less(Value(Jmin(num(f3_103440), num(r4_103441))), add(s2_103410, Value(2400.0)), 1))) {
continue;
}

(void)({ const Value t244136 = self; ({ const Value t244137[] = {S44_103427, f17519(f3_103440, T6_103414, side8_103422, z_103428, w_103407, off3_103433, E2_103415, H7_103429), f17519(r4_103441, T6_103414, side8_103422, z_103428, w_103407, off3_103433, E2_103415, H7_103429), Value(e_103436), j_103432, Value((truthy(hall5_103419) ? 8.0 : 0.0))}; invoke(t244136, NM(2942), SITE(154640), t244137, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 146328
Value w17521(const Call& c) { (void)c;   const double len3_103468 = num(c.fn->held_()[0]);  Value v_103490 = c[0]; 
return Value((num(v_103490) / len3_103468));
}
// spotOf 146902
Value w17572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_103850 = c[0]; 
bool far8_103851 = less(get(a2_103850, NM(493), SITE(155332)), Value(22.7), 1);
if (equal(get(get(self, NM(81), SITE(155333)), NM(83), SITE(155334)), TX(55))) {
return (far8_103851 ? listed({get(a2_103850, NM(7), SITE(155335)), ((({ Value t245072 = get(a2_103850, NM(7), SITE(155339)); less(t245072, Value((num(get(G.WC_2119, NM(60), SITE(155340))) - 0.1)), 1); }) && ({ Value t245073 = get(a2_103850, NM(7), SITE(155341)); less(t245073, add(get(G.WC_2119, NM(129), SITE(155342)), Value(0.1)), 0); })) ? ({ const Value t245071[] = {get(a2_103850, NM(493), SITE(155336)), Value((num(get(G.WC_2119, NM(493), SITE(155337))) - 0.35))}; call(G.min11_4829, undefined, t245071, uint32_t(2)); }) : get(a2_103850, NM(493), SITE(155338)))}) : listed({get(a2_103850, NM(7), SITE(155343)), Value((30.0 - num(get(a2_103850, NM(493), SITE(155344)))))}));
}
return (far8_103851 ? listed({Value((-num(get(a2_103850, NM(7), SITE(155345))))), ({ const Value t245074[] = {Value((G.SHOP3_4449 - 0.35)), add(get(a2_103850, NM(493), SITE(155346)), Value(2.9))}; call(G.min11_4829, undefined, t245074, uint32_t(2)); })}) : listed({get(a2_103850, NM(7), SITE(155347)), ({ const Value t245075[] = {Value((G.SHOP3_4449 - 0.35)), Value(({ double t245083 = (30.0 - num(get(a2_103850, NM(493), SITE(155348)))); (t245083 + ({ Value t245082 = ({ const Value t245076 = self; ({ const Value t245077[] = {get(a2_103850, NM(7), SITE(155349))}; invoke(t245076, NM(1558), SITE(155350), t245077, uint32_t(1)); }); }); (num(t245082) * num(({ const Value t245078[] = {Value(1.0), ({ const Value t245079[] = {Value(0.0), Value((({ Value t245081 = add(({ const Value t245080[] = {get(a2_103850, NM(7), SITE(155351))}; call(G.verge_2023, undefined, t245080, uint32_t(1)); }), Value(1.6)); (num(t245081) - num(get(a2_103850, NM(493), SITE(155352)))); }) / 1.6))}; call(G.max11_4830, undefined, t245079, uint32_t(2)); })}; call(G.min11_4829, undefined, t245078, uint32_t(2)); }))); })); }))}; call(G.min11_4829, undefined, t245075, uint32_t(2)); })}));
}
// function 148753
Value w17675(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4944;
}
// keep 150141
Value w17838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value to2_105443 = c[0]; Value a2_105444 = c[1]; Value b_105445 = c[2]; Value under13_105446 = c[3]; 
(void)({ const Value t249344 = get(a2_105444, NM(29), SITE(159123)); set(to2_105443, NM(29), t249344, SITE(159124)); t249344; });
(void)({ const Value t249345 = get(a2_105444, NM(42), SITE(159125)); set(to2_105443, NM(42), t249345, SITE(159126)); t249345; });
Value c2_105447 = ({ const Value t249346[] = {to2_105443}; call(G.blank2_4966, undefined, t249346, uint32_t(1)); });
(void)({ const Value t249347 = c2_105447; ({ const Value t249348[] = {a2_105444, Value(0.0), Value(0.0)}; invoke(t249347, NM(47), SITE(159127), t249348, uint32_t(3)); }); });
if ((less(under13_105446, Value(0.004), 1) && ({ Value t249349 = get(b_105445, NM(29), SITE(159128)); equal(t249349, get(a2_105444, NM(29), SITE(159129))); }))) {
{
(void)({ const Value t249350 = under13_105446; set(c2_105447, NM(30), t249350, SITE(159130)); t249350; });
(void)({ const Value t249351 = c2_105447; ({ const Value t249352[] = {b_105445, Value(0.0), Value(0.0)}; invoke(t249351, NM(47), SITE(159131), t249352, uint32_t(3)); }); });
(void)({ const double t249353 = 1.0; set(c2_105447, NM(30), Value(t249353), SITE(159132)); t249353; });
}
}
(void)({ const Value t249354 = c2_105447; invoke(t249354, NM(40), SITE(159133), nullptr, uint32_t(0)); });
return undefined;
}
// wipe 150629
Value w17872(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Glass_105567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value W9_105699 = c[0]; Value turned3_105700 = c[1]; Value rain2_105701 = c[2]; 
Value D11_105702 = get(self, NM(1079), SITE(159882)); Value L5_105703 = get(get(self, NM(124), SITE(159883)), NM(257), SITE(159884));
(void)({ const Value t250146 = L5_105703; ({ const Value t250147[] = {Value(function(w17873, "", 2, {Value(reinterpret_cast<uint64_t>(_Glass_105567), 0), D11_105702, turned3_105700, rain2_105701, self}, 2))}; invoke(t250146, NM(21), SITE(159885), t250147, uint32_t(1)); }); });
return undefined;
}
// hold 151786
Value w17963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_106209 = c[0]; Value what_106210 = c[1]; 
if (((((equal(what_106210, TX(1140)) || equal(what_106210, TX(498))) || equal(what_106210, TX(1735))) || equal(what_106210, TX(1213))) || equal(what_106210, TX(617)))) {
return undefined;
}
if (equal(get(self, NM(84), SITE(160590)), TX(1140))) {
{
(void)({ const double t251186 = ((num(element(n3_106209, 11.0)) * 0.2) + 0.02); put(n3_106209, Value(11.0), Value(t251186)); t251186; });
(void)({ const double t251187 = (-0.655); put(n3_106209, Value(12.0), Value(t251187)); t251187; });
if (equal(what_106210, TX(501))) {
(void)({ const double t251188 = ((-3.0) * G.D6_5013); put(n3_106209, Value(1.0), Value(t251188)); t251188; });
}
}
} else {
if ((equal(get(self, NM(84), SITE(160591)), TX(2774)) || equal(get(self, NM(84), SITE(160592)), TX(267)))) {
{
if ((!equal(what_106210, TX(1413)) && !equal(what_106210, TX(1237)))) {
{
(void)({ const double t251189 = ((num(element(n3_106209, 9.0)) * 0.25) + 0.02); put(n3_106209, Value(9.0), Value(t251189)); t251189; });
(void)({ const double t251190 = (-0.6); put(n3_106209, Value(10.0), Value(t251190)); t251190; });
}
}
}
} else {
if (equal(get(self, NM(84), SITE(160593)), TX(2785))) {
{
(void)({ const Value t251191[] = {n3_106209, Value(0.0), TX(1375)}; call(G.hand_5053, undefined, t251191, uint32_t(3)); });
(void)({ const Value t251192[] = {n3_106209, Value(1.0), TX(1375)}; call(G.hand_5053, undefined, t251192, uint32_t(3)); });
}
}
}
}
return undefined;
}
// driver 152477
Value w18005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106398 = c[0]; Value layer_106399 = c[1]; 
Value a2_106400 = ({ const Value t251759 = ({ const Value t251758[] = {TX(4719), x_106398, layer_106399}; construct(G.Actor2_5057, t251758, uint32_t(3)); }); set(self, NM(1782), t251759, SITE(161144)); t251759; });
(void)({ const Value t251762 = ({ const Value t251761 = ({ const Value t251760 = self; invoke(t251760, NM(880), SITE(161145), nullptr, uint32_t(0)); }); set(a2_106400, NM(256), t251761, SITE(161146)); t251761; }); set(a2_106400, NM(481), t251762, SITE(161147)); t251762; });
if (truthy(get(self, NM(1087), SITE(161148)))) {
(void)({ const bool t251763 = false; set(a2_106400, NM(310), Value(t251763), SITE(161149)); t251763; });
}
(void)({ const Value t251764 = get(self, NM(200), SITE(161150)); ({ const Value t251765[] = {a2_106400}; invoke(t251764, NM(2), SITE(161151), t251765, uint32_t(1)); }); });
return a2_106400;
}
// swapped 153330
Value w18051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106818 = c[0]; Value ox_106819 = c[1]; Value y_106820 = c[2]; Value k_106821 = c[3]; Value o_106822 = c[4]; Value look7_106823 = c[5]; 
Value room9_106824 = ({ const Value t253331 = look7_106823; !truthy(t253331) ? t253331 : Value(isIn(TX(14050), look7_106823)); });
if (truthy(({ const Value t253335 = room9_106824; !truthy(t253335) ? t253335 : ({ const Value t253334 = ({ const Value t253332 = get(look7_106823, NM(430), SITE(162437)); truthy(t253332) ? t253332 : get(self, NM(172), SITE(162438)); }); truthy(t253334) ? t253334 : ({ const Value t253333[] = {get(self, NM(425), SITE(162439))}; call(G.doomed_2513, undefined, t253333, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ Value t253339 = get(self, NM(425), SITE(162440)); f2071(x_106818, t253339, ox_106819, y_106820, k_106821, made(SHAPE(2478), {get(o_106822, NM(380), SITE(162441)), Value(less(({ const Value t253336 = get(get(self, NM(219), SITE(162442)), NM(0), SITE(162443)); truthy(t253336) ? t253336 : Value(0.0); }), Value(100.0), 1)), Value((num(({ const Value t253337 = global(NM(218), SITE(162444)); invoke(t253337, NM(219), SITE(162445), nullptr, uint32_t(0)); })) / 1000.0)), get(self, NM(1227), SITE(162446)), (truthy(room9_106824) ? ({ const Value t253338 = get(self, NM(164), SITE(162447)); truthy(t253338) ? t253338 : Value(0.0); }) : Value(0.0)), get(self, NM(3823), SITE(162448))})); });
return undefined;
}
// waits 155065
Value w18191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t255824; t255824 = ({ const Value t255825 = get(self, NM(3860), SITE(164750)); if (t255825.none()) goto L255823; get(t255825, NM(2602), SITE(164751)); }); L255823: t255824; }))) {
return made(SHAPE(2488), {get(get(self, NM(3860), SITE(164752)), NM(2602), SITE(164753))});
}
return ((!truthy(get(self, NM(1850), SITE(164757))) || !truthy(get(self, NM(2398), SITE(164758)))) ? null : (truthy(get(self, NM(1600), SITE(164756))) ? ({ const Value t255826 = get(self, NM(1600), SITE(164754)); invoke(t255826, NM(1718), SITE(164755), nullptr, uint32_t(0)); }) : made(SHAPE(2384), {G.START_252})));
}
// pre 155867
Value w18253(const Call& c) { (void)c;     Value id_108147 = c[0]; 
return (truthy(id_108147) ? glue({TX(14125), id_108147, TX(2883)}) : TX(14126));
}
// function 156345
Value w18329(const Call& c) { Globals& G = *now_; (void)c;   const Value o_108319 = c.fn->held_()[0]; const Value s2_108317 = c.fn->held_()[1];  Value r4_108330 = c[0]; Value g_108331 = c[1]; 
return ({ const Value t257780[] = {add(TX(199), g_108331), glue({({ const Value t257781 = G.U_21; ({ const Value t257782[] = {Value(((((num(get(s2_108317, NM(2006), SITE(166754))) * M_PI) / 30.0) / num(r4_108330)) * 3.6))}; invoke(t257781, NM(296), SITE(166755), t257782, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(166756))})}; call(o_108319, undefined, t257780, uint32_t(2)); });
}
// lockOf 157254
Value w18394(const Call& c) { Globals& G = *now_; (void)c;     Value K2_108545 = c[0]; Value v_108546 = c[1]; Value A3_108547 = c[2]; 
return Value(({ double t258393 = (1.0 / num(get(K2_108545, NM(2058), SITE(167335)))); Jmin(t258393, ({ double t258392 = (G.LOCK3_5235 * num(A3_108547)); (t258392 / Jmax(1.0, (num(v_108546) * num(v_108546)))); })); }));
}
// function 159533
Value w18588(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_109356 = c.fn->held_()[0];  Value t_109358 = c[0]; 
return Value(less(Value((num(get(self, NM(174), SITE(170028))) - num(t_109358))), s2_109356, 0));
}
// cue 159550
Value w18595(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109379 = c[0]; Value pri_109380 = c[1]; Value late3_109381 = c[2]; Value q2_109382 = c[3]; Value t261155 = c[4]; if (t261155.undef()) t261155 = Value(object()); const Value t261156 = t261155; needObject(t261156); Value t261157 = get(t261156, NM(57), SITE(170072)); if (t261157.undef()) t261157 = Value(0.3); Value far8_109383 = t261157; Value t261158 = get(t261156, NM(971), SITE(170073)); if (t261158.undef()) t261158 = null; Value pan3_109384 = t261158; Value t261159 = get(t261156, NM(215), SITE(170074)); if (t261159.undef()) t261159 = Value(0.0); Value dim15_109385 = t261159; Value t261160 = get(t261156, NM(4011), SITE(170075)); if (t261160.undef()) t261160 = Value(false); Value inHush_109386 = t261160; Value t261161 = get(t261156, NM(1964), SITE(170076)); if (t261161.undef()) t261161 = Value(false); Value layer_109387 = t261161; 
Value many4_109388 = element(({ Value t261162 = G.KIND14_5327; element(t261162, get(c2_109379, NM(2341), SITE(170077))); }), 3.0); Value p_109389 = made(SHAPE(2579), {c2_109379, pri_109380, add(get(self, NM(174), SITE(170078)), late3_109381), q2_109382, far8_109383, ({ const Value t261165 = pan3_109384; !t261165.none() ? t261165 : Value(({ double t261164 = ((num(({ const Value t261163 = self; invoke(t261163, NM(1387), SITE(170079), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t261164 * (truthy(many4_109388) ? 0.35 : 0.85)); })); }), Value((1.0 + ({ double t261167 = ((num(({ const Value t261166 = self; invoke(t261166, NM(1387), SITE(170080), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t261167 * (truthy(many4_109388) ? 0.03 : 0.05)); }))), Value(({ Value t261172 = ({ Value t261171 = add(element(({ Value t261168 = G.KIND14_5327; element(t261168, get(c2_109379, NM(2341), SITE(170081))); }), 0.0), dim15_109385); add(t261171, Value((truthy(many4_109388) ? ({ double t261169 = ((-7.0) + (7.0 * num(q2_109382))); (t261169 + ((num(get(self, NM(3993), SITE(170082))) - 2.0) * 1.5)); }) : ((-2.0) * num(({ const Value t261170 = self; invoke(t261170, NM(1387), SITE(170083), nullptr, uint32_t(0)); })))))); }); (num(t261172) - (num(far8_109383) * 5.0)); })), inHush_109386, layer_109387, Value((truthy(many4_109388) ? ({ double t261174 = (3.5 + (10.0 * num(q2_109382))); (t261174 + (2.0 * num(({ const Value t261173 = self; invoke(t261173, NM(1387), SITE(170084), nullptr, uint32_t(0)); })))); }) : 99.0))});
(void)({ Value t261181 = get(self, NM(723), SITE(170089)); Value t261182 = get(c2_109379, NM(2341), SITE(170090)); ({ const Value t261180 = ({ Value t261179 = ({ Value t261176 = get(p_109389, NM(81), SITE(170085)); add(t261176, element(({ Value t261175 = G.KIND14_5327; element(t261175, get(c2_109379, NM(2341), SITE(170086))); }), 1.0)); }); add(t261179, Value((truthy(many4_109388) ? 0.0 : ({ double t261178 = (6.0 * num(({ const Value t261177 = self; invoke(t261177, NM(1387), SITE(170087), nullptr, uint32_t(0)); }))); (t261178 / num(add(Value(0.3), get(self, NM(3992), SITE(170088))))); })))); }); put(t261181, t261182, t261180); t261180; }); });
(void)({ const Value t261183 = get(self, NM(142), SITE(170091)); ({ const Value t261184[] = {p_109389}; invoke(t261183, NM(2), SITE(170092), t261184, uint32_t(1)); }); });
(void)({ const Value t261185 = self; ({ const Value t261186[] = {get(c2_109379, NM(80), SITE(170093))}; invoke(t261185, NM(1325), SITE(170094), t261186, uint32_t(1)); }); });
return undefined;
}
// function 160022
Value w18744(const Call& c) { Globals& G = *now_; (void)c;     Value e_109641 = c[0]; 
return Value((({ Value t262470 = ({ Value t262467 = ({ const Value t262464[] = {e_109641, TX(13264)}; call(G.at16_5343, undefined, t262464, uint32_t(2)); }); add(t262467, Value((0.7 * num(({ const Value t262465 = e_109641; ({ const Value t262466[] = {TX(34)}; invoke(t262465, NM(81), SITE(171052), t262466, uint32_t(1)); }); }))))); }); (num(t262470) * num(({ const Value t262468 = e_109641; ({ const Value t262469[] = {Value(0.0), Value(6.0)}; invoke(t262468, NM(651), SITE(171053), t262469, uint32_t(2)); }); }))); }) * 0.6));
}
// function 160043
Value w18763(const Call& c) { (void)c;     Value e_109660 = c[0]; 
return Value((({ double t262596 = ({ double t262593 = ({ Value t262590 = ({ const Value t262588 = e_109660; ({ const Value t262589[] = {TX(2054), TX(628), TX(492)}; invoke(t262588, NM(81), SITE(171114), t262589, uint32_t(3)); }); }); (num(t262590) * (equal(get(e_109660, NM(650), SITE(171115)), TX(14464)) ? 0.2 : 1.0)); }); (t262593 * num(({ const Value t262591 = e_109660; ({ const Value t262592[] = {Value((-2.0)), Value(3.0)}; invoke(t262591, NM(651), SITE(171116), t262592, uint32_t(2)); }); }))); }); (t262596 * (0.5 + (0.5 * num(({ const Value t262594 = e_109660; ({ const Value t262595[] = {Value(60.0), Value(290.0)}; invoke(t262594, NM(678), SITE(171117), t262595, uint32_t(2)); }); }))))); }) * 0.9));
}
// function 160051
Value w18770(const Call& c) { Globals& G = *now_; (void)c;     Value e_109667 = c[0]; 
return Value(({ double t262652 = (({ double t262651 = (truthy(({ const Value t262649 = ({ const Value t262646 = e_109667; ({ const Value t262647[] = {TX(2054)}; invoke(t262646, NM(81), SITE(171137), t262647, uint32_t(1)); }); }); truthy(t262649) ? t262649 : ({ const Value t262648[] = {e_109667, TX(2104), TX(2105), TX(14436), TX(14437)}; call(G.at16_5343, undefined, t262648, uint32_t(5)); }); })) ? 1.0 : 0.0); (t262651 * num(({ const Value t262650[] = {e_109667, Value(1.8), Value(4.0)}; call(G.airy_5348, undefined, t262650, uint32_t(3)); }))); }) * 0.7); (t262652 * double(less(get(e_109667, NM(140), SITE(171138)), Value(2000.0), 0))); }));
}
// function 160082
Value w18800(const Call& c) { Globals& G = *now_; (void)c;     Value e_109697 = c[0]; 
return Value(({ double t262931 = ({ double t262930 = ({ double t262928 = (truthy(({ const Value t262925[] = {e_109697, TX(14440), TX(14479)}; call(G.at16_5343, undefined, t262925, uint32_t(3)); })) ? 0.0 : 1.0); (t262928 * num(({ const Value t262926 = e_109697; ({ const Value t262927[] = {Value(8.0), Value(16.0)}; invoke(t262926, NM(651), SITE(171248), t262927, uint32_t(2)); }); }))); }); (t262930 * (1.0 - num(({ const Value t262929[] = {get(e_109697, NM(578), SITE(171249)), Value(6.0), Value(9.0)}; call(G.up3_5341, undefined, t262929, uint32_t(3)); })))); }); (t262931 * ((equal(get(e_109697, NM(2135), SITE(171250)), Value(6.0)) || equal(get(e_109697, NM(2135), SITE(171251)), Value(0.0))) ? 0.3 : 0.16)); }));
}
// eve5 160124
Value w18841(const Call& c) { (void)c;     Value e_109740 = c[0]; 
return Value(({ Value t263170 = ({ Value t263169 = get(e_109740, NM(426), SITE(171377)); add(t263169, get(e_109740, NM(607), SITE(171378))); }); (num(t263170) * double((less(get(e_109740, NM(488), SITE(171379)), Value(4.0), 1) || less(get(e_109740, NM(488), SITE(171380)), Value(1.0), 0)))); }));
}
// function 160125
Value w18843(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_109741 = c.fn->held_()[0]; const Value b_109742 = c.fn->held_()[1];  Value e_109743 = c[0]; 
return ({ const Value t263171[] = {e_109743, a2_109741, b_109742, Value(0.3)}; call(G.hours_5344, undefined, t263171, uint32_t(4)); });
}
// function 160242
Value w18900(const Call& c) { (void)c;     Value e_109805 = c[0]; 
return Value(({ double t263462 = ({ double t263461 = ({ double t263458 = ({ bool t263455 = less(get(e_109805, NM(140), SITE(171511)), Value(1200.0), 1); (double(t263455) * num(get(e_109805, NM(1063), SITE(171512)))); }); (t263458 * num(({ const Value t263456 = e_109805; ({ const Value t263457[] = {Value(355.0), Value(125.0), Value(20.0)}; invoke(t263456, NM(678), SITE(171513), t263457, uint32_t(3)); }); }))); }); (t263461 * num(({ const Value t263459 = e_109805; ({ const Value t263460[] = {Value(5.0), Value(25.0)}; invoke(t263459, NM(651), SITE(171514), t263460, uint32_t(2)); }); }))); }); (t263462 * (less(get(e_109805, NM(490), SITE(171515)), Value((-3.0)), 1) ? 0.5 : 0.12)); }));
}
// function 160296
Value w18950(const Call& c) { (void)c;     Value e_109855 = c[0]; 
return Value(({ Value t263784 = ({ const Value t263780 = e_109855; ({ const Value t263781[] = {TX(3653), TX(628), TX(492), TX(34)}; invoke(t263780, NM(81), SITE(171695), t263781, uint32_t(4)); }); }); (num(t263784) * num(({ const Value t263782 = e_109855; ({ const Value t263783[] = {Value((-2.0)), Value(3.0)}; invoke(t263782, NM(651), SITE(171696), t263783, uint32_t(2)); }); }))); }));
}
// function 160304
Value w18957(const Call& c) { (void)c;     Value e_109862 = c[0]; 
return Value((({ Value t263820 = ({ const Value t263817 = e_109862; ({ const Value t263818[] = {TX(492), TX(628)}; invoke(t263817, NM(81), SITE(171721), t263818, uint32_t(2)); }); }); (num(t263820) * num(({ Value t263819 = get(e_109862, NM(576), SITE(171722)); add(t263819, get(e_109862, NM(426), SITE(171723))); }))); }) * 0.4));
}
// wave 160445
Value w19025(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_109940 = c.fn->held_()[0];  Value p_109956 = c[0]; 
return Value((0.12 + (0.88 * num(({ const Value t264411[] = {({ const Value t264412[] = {Value(77.0), Value(3.0), Value((num(get(S44_109940, NM(174), SITE(172085))) / num(p_109956)))}; call(G.noise_269, undefined, t264412, uint32_t(3)); }), Value((-0.35)), Value(0.25)}; call(G.up4_5363, undefined, t264411, uint32_t(3)); })))));
}
// noise 161185
Value w19117(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t265747 = c[0]; if (t265747.undef()) t265747 = Value(object()); const Value t265748 = t265747; needObject(t265748); Value what_110314 = get(t265748, NM(478), SITE(173370)); Value t265749 = get(t265748, NM(1454), SITE(173371)); if (t265749.undef()) t265749 = Value(40.0); Value dist_110315 = t265749; Value t265750 = get(t265748, NM(971), SITE(173372)); if (t265750.undef()) t265750 = Value(0.0); Value pan3_110316 = t265750; Value t265751 = get(t265748, NM(702), SITE(173373)); if (t265751.undef()) t265751 = Value(1.0); Value level2_110317 = t265751; 
if (truthy(({ const Value t265755 = ({ const bool t265754 = (!truthy(get(self, NM(2112), SITE(173374))) || !truthy(what_110314)); t265754 ? Value(t265754) : ({ const Value t265752 = G.NOT_MINE_5388; ({ const Value t265753[] = {what_110314}; invoke(t265752, NM(84), SITE(173375), t265753, uint32_t(1)); }); }); }); truthy(t265755) ? t265755 : get(self, NM(1130), SITE(173376)); }))) {
return Value(false);
}
if (equal(what_110314, TX(12054))) {
{
(void)({ const Value t265758 = ({ const Value t265756[] = {Value(({ const double t265757 = num(level2_110317); truthy(t265757) ? t265757 : 0.0; }))}; call(G.lim5_5375, undefined, t265756, uint32_t(1)); }); set(self, NM(489), t265758, SITE(173377)); t265758; });
(void)({ const Value t265759 = get(self, NM(174), SITE(173378)); set(self, NM(3241), t265759, SITE(173379)); t265759; });
return Value(true);
}
}
if (truthy(({ const bool t265760 = equal(what_110314, TX(1965)); !t265760 ? Value(t265760) : get(self, NM(1893), SITE(173380)); }))) {
{
(void)({ const Value t265761 = get(self, NM(4118), SITE(173381)); ({ const Value t265762[] = {Value((Jmax(80.0, num(dist_110315)) / G.SOUND_5378))}; invoke(t265761, NM(1266), SITE(173382), t265762, uint32_t(1)); }); });
return Value(true);
}
}
if (equal(what_110314, TX(1965))) {
{
double d_110323 = Jmax(80.0, num(dist_110315)); Value k2_110324 = ((d_110323 < 900.0) ? TX(14525) : ((d_110323 < 2600.0) ? ({ Value t265764 = listed({TX(14526), TX(14527)}); element(t265764, double(i32((num(({ const Value t265763 = self; invoke(t265763, NM(1387), SITE(173383), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); }) : ({ Value t265766 = listed({TX(14527), TX(14528)}); element(t265766, double(i32((num(({ const Value t265765 = self; invoke(t265765, NM(1387), SITE(173384), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); })));
if (((d_110323 > 16000.0) || ({ Value t265768 = get(self, NM(174), SITE(173385)); less(t265768, ({ const Value t265767 = get(get(self, NM(723), SITE(173386)), NM(1266), SITE(173387)); !t265767.none() ? t265767 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
(void)({ Value t265770 = get(self, NM(723), SITE(173389)); ({ const Value t265769 = add(get(self, NM(174), SITE(173388)), Value(3.0)); set(t265770, NM(1266), t265769, SITE(173390)); t265769; }); });
(void)({ const Value t265771 = get(self, NM(4118), SITE(173391)); ({ const Value t265772[] = {Value((d_110323 / G.SOUND_5378))}; invoke(t265771, NM(1266), SITE(173392), t265772, uint32_t(1)); }); });
(void)({ const Value t265773 = self; ({ const Value t265774[] = {k2_110324, Value((d_110323 / G.SOUND_5378)), Value((1.0 - (13.0 * std::log10((d_110323 / 300.0))))), made(SHAPE(2625), {Value((num(pan3_110316) * 0.5)), ({ const Value t265775[] = {Value((d_110323 / 9000.0)), Value(0.0), Value(0.85)}; call(G.lim5_5375, undefined, t265775, uint32_t(3)); }), Value(2.0)})}; invoke(t265773, NM(4035), SITE(173393), t265774, uint32_t(4)); }); });
return Value(true);
}
}
Value q2_110318 = element(G.SAYS2_5385, what_110314);
if ((!truthy(q2_110318) || ({ Value t265777 = get(self, NM(174), SITE(173394)); less(t265777, ({ const Value t265776 = element(get(self, NM(723), SITE(173395)), what_110314); !t265776.none() ? t265776 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
Value by3_110319 = ({ const Value t265778[] = {Value((1.15 - Jpow((num(get(self, NM(1992), SITE(173396))) / 95.0), 1.4)))}; call(G.lim5_5375, undefined, t265778, uint32_t(1)); });
if (less(by3_110319, Value(0.08), 0)) {
return Value(false);
}
Value all6_110320 = ({ const Value t265779 = element(q2_110318, 0.0); ({ const Value t265780[] = {Value(function(w19118, "", 1, {self}, 2))}; invoke(t265779, NM(206), SITE(173397), t265780, uint32_t(1)); }); }); Value L5_110321 = ({ const Value t265781 = all6_110320; ({ const Value t265782[] = {Value(function(w19119, "", 1, {all6_110320, what_110314, self}, 2))}; invoke(t265781, NM(70), SITE(173398), t265782, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_110321, SITE(173399)))) {
return Value(false);
}
Value k_110322 = element(L5_110321, double(i32(({ Value t265784 = ({ const Value t265783 = self; invoke(t265783, NM(1387), SITE(173400), nullptr, uint32_t(0)); }); (num(t265784) * num(lengthOf(L5_110321, SITE(173401)))); })) | i32(0.0)));
(void)({ const Value t265787 = k_110322; put(({ const Value t265786 = self; Value t265785 = get(t265786, NM(2130), SITE(173402)); if (!truthy(t265785)) { t265785 = Value(object()); set(t265786, NM(2130), t265785, SITE(173403)); } t265785; }), what_110314, t265787); t265787; });
(void)({ Value t265792 = get(self, NM(723), SITE(173406)); ({ const Value t265791 = ({ Value t265790 = get(self, NM(174), SITE(173404)); add(t265790, Value(({ Value t265789 = element(q2_110318, 2.0); (num(t265789) * (0.8 + (0.6 * num(({ const Value t265788 = self; invoke(t265788, NM(1387), SITE(173405), nullptr, uint32_t(0)); }))))); }))); }); put(t265792, what_110314, t265791); t265791; }); });
(void)({ const Value t265793 = self; ({ const Value t265794[] = {k_110322, Value((0.05 + (0.2 * num(({ const Value t265795 = self; invoke(t265795, NM(1387), SITE(173407), nullptr, uint32_t(0)); }))))), Value(((num(element(q2_110318, 1.0)) - (14.0 * std::log10((Jmax(10.0, num(dist_110315)) / 10.0)))) + (20.0 * std::log10(num(by3_110319))))), made(SHAPE(2626), {pan3_110316, dist_110315, Value((equal(what_110314, TX(12060)) ? 1.0 : 0.0)), Value(({ Value t265798 = ({ const Value t265796 = element(q2_110318, 3.0); truthy(t265796) ? t265796 : Value(1.0); }); (num(t265798) * (0.96 + (0.08 * num(({ const Value t265797 = self; invoke(t265797, NM(1387), SITE(173408), nullptr, uint32_t(0)); }))))); }))})}; invoke(t265793, NM(4035), SITE(173409), t265794, uint32_t(4)); }); });
return Value(true);
}
// G23 161623
Value f19170(Value v_110487, Value c2_110480) { 
Value g_110488 = ({ const Value t266471 = c2_110480; invoke(t266471, NM(4056), SITE(174093), nullptr, uint32_t(0)); });
(void)({ const Value t266472 = v_110487; set(get(g_110488, NM(870), SITE(174094)), NM(114), t266472, SITE(174095)); t266472; });
return g_110488;
}
// function 162643
Value w19305(const Call& c) { (void)c;     Value w_111010 = c[0]; 
return ({ const Value t268047 = regex(TX(14552), ""); ({ const Value t268048[] = {w_111010}; invoke(t268047, NM(72), SITE(175457), t268048, uint32_t(1)); }); });
}
// function 162645
Value w19307(const Call& c) { (void)c;   const Value car3_110999 = c.fn->held_()[0]; const Value N8_111000 = c.fn->held_()[1];  Value q2_111012 = c[0]; 
return ({ const Value t268049 = car3_110999; ({ const Value t268050[] = {Value(function(w19308, "", 1, {N8_111000, q2_111012}, 2))}; invoke(t268049, NM(597), SITE(175458), t268050, uint32_t(1)); }); });
}
// PX 164458
Value f19488(Value X_111946, Value d_111947, Value x02_111920, Value s2_111914, Value sc_111921, Value m3_111907) { 
return add(x02_111920, Value(({ double t270835 = (num(X_111946) - num(s2_111914)); (t270835 * f19487(d_111947, m3_111907)); })));
}
Value w19488(const Call& c) { (void)c; const Value x02_111920 = c.fn->held_()[0]; const Value s2_111914 = c.fn->held_()[1]; const Value sc_111921 = c.fn->held_()[2]; const Value m3_111907 = c.fn->held_()[3]; return Value(f19488(c[0], c[1], x02_111920, s2_111914, sc_111921, m3_111907)); }
// w 164976
Value f19563(Value t_112341, Value f3_112342, double b_112343, Value x_112323) { Globals& G = *now_; 
(void)({ const Value t271441 = ({ const Value t271440[] = {f3_112342, Value(b_112343)}; call(G.F_31, undefined, t271440, uint32_t(2)); }); set(x_112323, NM(26), t271441, SITE(178302)); t271441; });
return get(({ const Value t271442 = x_112323; ({ const Value t271443[] = {t_112341}; invoke(t271442, NM(28), SITE(178303), t271443, uint32_t(1)); }); }), NM(29), SITE(178304));
}
// function 166475
Value w19666(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_112825 = c.fn->held_()[0];  Value a2_112832 = c[0]; Value b_112833 = c[1]; Value o_112834 = c[2]; 
Value B14_112835 = ({ const Value t272997 = get(({ const Value t272995 = global(NM(50), SITE(179893)); ({ const Value t272996[] = {H7_112825}; invoke(t272995, NM(543), SITE(179894), t272996, uint32_t(1)); }); }), NM(1270), SITE(179895)); ({ const Value t272998[] = {H7_112825, a2_112832, b_112833, o_112834}; invoke(t272997, NM(516), SITE(179896), t272998, uint32_t(4)); }); });
(void)({ const Value t272999 = B14_112835; const Value t273001 = get(t272999, NM(60), SITE(179897)); const double t273002 = (num(t273001) - G.ROOM13_5527); set(t272999, NM(60), Value(t273002), SITE(179898)); t273002; });
(void)({ const Value t273003 = B14_112835; const Value t273005 = get(t273003, NM(129), SITE(179899)); const Value t273006 = add(t273005, Value(G.ROOM13_5527)); set(t273003, NM(129), t273006, SITE(179900)); t273006; });
return B14_112835;
}
// fresh 166979
Value w19701(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t273801 = ({ const double t273800 = ({ const double t273799 = ({ const double t273798 = ({ const double t273797 = ({ const double t273796 = ({ const double t273795 = ({ const double t273794 = ({ const double t273793 = ({ const double t273792 = ({ const double t273791 = ({ const double t273790 = 0.0; set(self, NM(474), Value(t273790), SITE(180690)); t273790; }); set(self, NM(3639), Value(t273791), SITE(180691)); t273791; }); set(self, NM(2536), Value(t273792), SITE(180692)); t273792; }); set(self, NM(2449), Value(t273793), SITE(180693)); t273793; }); set(self, NM(1852), Value(t273794), SITE(180694)); t273794; }); set(self, NM(4212), Value(t273795), SITE(180695)); t273795; }); set(self, NM(850), Value(t273796), SITE(180696)); t273796; }); set(self, NM(847), Value(t273797), SITE(180697)); t273797; }); set(self, NM(374), Value(t273798), SITE(180698)); t273798; }); set(self, NM(849), Value(t273799), SITE(180699)); t273799; }); set(self, NM(882), Value(t273800), SITE(180700)); t273800; }); set(self, NM(143), Value(t273801), SITE(180701)); t273801; });
(void)({ const Value t273802 = null; set(self, NM(1309), t273802, SITE(180702)); t273802; });
(void)({ const Value t273803 = null; set(self, NM(493), t273803, SITE(180703)); t273803; });
(void)({ const double t273804 = 0.0; set(self, NM(125), Value(t273804), SITE(180704)); t273804; });
return undefined;
}
// step 166985
Value w19702(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t273805 = c[0]; needObject(t273805); Value s2_113037 = get(t273805, NM(103), SITE(180705)); Value v_113038 = get(t273805, NM(296), SITE(180706)); Value side8_113039 = get(t273805, NM(271), SITE(180707)); Value t273806 = get(t273805, NM(1411), SITE(180708)); if (t273806.undef()) t273806 = Value(0.0); Value verge5_113040 = t273806; Value t273807 = get(t273805, NM(83), SITE(180709)); if (t273807.undef()) t273807 = TX(1116); Value kind3_113041 = t273807; Value t273808 = get(t273805, NM(2647), SITE(180710)); if (t273808.undef()) t273808 = Value(0.016); Value dt_113042 = t273808; Value t273809 = get(t273805, NM(110), SITE(180711)); if (t273809.undef()) t273809 = Value(false); Value wild3_113043 = t273809; Value t273810 = get(t273805, NM(203), SITE(180712)); if (t273810.undef()) t273810 = Value(false); Value hard_113044 = t273810; 
(void)(dt_113042 = ({ const Value t273811[] = {dt_113042, Value(0.0), Value(0.1)}; call(G.clamp33_5530, undefined, t273811, uint32_t(3)); }));
if (((equal(get(self, NM(493), SITE(180713)), null) || (std::fabs((num(side8_113039) - num(get(self, NM(493), SITE(180714))))) > 1.5)) || (std::fabs((num(s2_113037) - num(({ const Value t273812 = get(self, NM(103), SITE(180715)); !t273812.none() ? t273812 : s2_113037; })))) > 30.0))) {
{
(void)({ const Value t273813 = side8_113039; set(self, NM(493), t273813, SITE(180716)); t273813; });
(void)({ const double t273814 = 0.0; set(self, NM(125), Value(t273814), SITE(180717)); t273814; });
(void)({ const double t273818 = ({ const double t273817 = ({ const double t273816 = ({ const double t273815 = 0.0; set(self, NM(3639), Value(t273815), SITE(180718)); t273815; }); set(self, NM(2536), Value(t273816), SITE(180719)); t273816; }); set(self, NM(850), Value(t273817), SITE(180720)); t273817; }); set(self, NM(847), Value(t273818), SITE(180721)); t273818; });
}
}
Value u_113045 = (less(dt_113042, Value(0.0), 1) ? ({ const Value t273819[] = {Value(({ double t273820 = (num(side8_113039) - num(get(self, NM(493), SITE(180722)))); (t273820 / num(dt_113042)); })), Value((-7.0)), Value(7.0)}; call(G.clamp33_5530, undefined, t273819, uint32_t(3)); }) : get(self, NM(125), SITE(180723))); double a2_113046 = std::fabs(num(v_113038));
(void)({ const Value t273821 = side8_113039; set(self, NM(493), t273821, SITE(180724)); t273821; });
(void)({ const Value t273822 = s2_113037; set(self, NM(103), t273822, SITE(180725)); t273822; });
double push_113047 = (num(u_113045) - num(get(self, NM(125), SITE(180726))));
(void)({ const Value t273823 = self; const Value t273825 = get(t273823, NM(125), SITE(180727)); const Value t273826 = add(t273825, Value(({ double t273827 = (num(u_113045) - num(get(self, NM(125), SITE(180728)))); (t273827 * Jmin(1.0, (num(dt_113042) * 12.0))); }))); set(t273823, NM(125), t273826, SITE(180729)); t273826; });
Value out10_113048 = (less(verge5_113040, Value(0.0), 2) ? Value(0.0) : ({ Value t273830 = ({ const Value t273828[] = {Value((num(verge5_113040) / 0.9))}; call(G.clamp33_5530, undefined, t273828, uint32_t(1)); }); add(t273830, ({ const Value t273829[] = {Value(((num(verge5_113040) - 1.4) / 0.35))}; call(G.clamp33_5530, undefined, t273829, uint32_t(1)); })); })); double loose3_113049 = ({ double t273832 = (num(out10_113048) / 2.0); (t273832 * num(({ const Value t273831 = element(G.LOOSE4_5533, kind3_113041); !t273831.none() ? t273831 : Value(1.0); }))); });
(void)({ const Value t273833 = out10_113048; set(self, NM(143), t273833, SITE(180730)); t273833; });
(void)({ const double t273834 = loose3_113049; set(self, NM(1534), Value(t273834), SITE(180731)); t273834; });
double n3_113050 = (less(out10_113048, Value(1.5), 1) ? 2.0 : (less(out10_113048, Value(0.3), 1) ? 1.0 : 0.0));
(void)({ const Value t273836 = (((!equal(get(self, NM(1309), SITE(180732)), null) && !equal(Value(n3_113050), get(self, NM(1309), SITE(180733)))) && (a2_113046 > 4.0)) ? ({ const Value t273835[] = {Value((0.25 + (a2_113046 / 60.0)))}; call(G.clamp33_5530, undefined, t273835, uint32_t(1)); }) : Value(0.0)); set(self, NM(1852), t273836, SITE(180734)); t273836; });
(void)({ const double t273837 = n3_113050; set(self, NM(1309), Value(t273837), SITE(180735)); t273837; });
if (truthy(({ const Value t273838 = hard_113044; !truthy(t273838) ? t273838 : Value(less(get(self, NM(1852), SITE(180736)), Value(0.0), 1)); }))) {
{
(void)({ const Value t273840 = ({ const Value t273839[] = {Value((0.55 + (a2_113046 / 50.0)))}; call(G.clamp33_5530, undefined, t273839, uint32_t(1)); }); set(self, NM(1852), t273840, SITE(180737)); t273840; });
(void)({ const double t273841 = 1.0; set(self, NM(3639), Value(t273841), SITE(180738)); t273841; });
(void)({ const double t273843 = ((Jsign(num(u_113045)) * 0.1) * num(({ const Value t273842[] = {Value(a2_113046), Value(8.0), Value(27.0)}; call(G.ease15_5531, undefined, t273842, uint32_t(3)); }))); set(self, NM(474), Value(t273843), SITE(180739)); t273843; });
}
}
(void)({ const double t273845 = Jmax(0.0, ({ Value t273844 = get(self, NM(3639), SITE(180740)); (num(t273844) - (num(dt_113042) * 1.6)); })); set(self, NM(3639), Value(t273845), SITE(180741)); t273845; });
(void)({ const Value t273847 = ({ const Value t273846 = hard_113044; !truthy(t273846) ? t273846 : Value(less(get(self, NM(1852), SITE(180742)), Value(0.0), 1)); }); set(self, NM(203), t273847, SITE(180743)); t273847; });
Value fast_113051 = ({ const Value t273848[] = {Value(a2_113046), Value(6.0), Value(16.0)}; call(G.ease15_5531, undefined, t273848, uint32_t(3)); }); double k_113052 = ({ double t273854 = ({ double t273852 = ({ double t273850 = (num(out10_113048) / 2.0); (t273850 * num(({ const Value t273849 = element(G.BUMPS_5532, kind3_113041); !t273849.none() ? t273849 : Value(1.0); }))); }); (t273852 * num(({ const Value t273851[] = {Value(a2_113046), Value(3.0), Value(17.0)}; call(G.ease15_5531, undefined, t273851, uint32_t(3)); }))); }); (t273854 * (1.0 - (0.35 * num(({ const Value t273853[] = {Value(a2_113046), Value(33.0), Value(55.0)}; call(G.ease15_5531, undefined, t273853, uint32_t(3)); }))))); }); double h4_113053 = (k_113052 * 0.055);
double lift6_113054 = 0.0; double nod_113055 = 0.0; double roll6_113056 = 0.0;
if ((k_113052 > 0.0)) {
{
Value f3_113062 = ({ const Value t273855[] = {add(s2_113037, Value(1.3)), fast_113051}; call(G.ground6_5534, undefined, t273855, uint32_t(2)); }); Value r4_113063 = ({ const Value t273856[] = {Value((num(s2_113037) - 1.3)), fast_113051}; call(G.ground6_5534, undefined, t273856, uint32_t(2)); }); Value l_113064 = ({ const Value t273857[] = {Value(((num(s2_113037) * 1.07) + 40.0)), fast_113051}; call(G.ground6_5534, undefined, t273857, uint32_t(2)); });
(void)(lift6_113054 = ((h4_113053 * num(add(f3_113062, r4_113063))) / 2.0));
(void)(nod_113055 = (((h4_113053 * (num(f3_113062) - num(r4_113063))) / 2.6) * 0.5));
(void)(roll6_113056 = (((h4_113053 * (num(l_113064) - (num(add(f3_113062, r4_113063)) / 2.0))) / 1.5) * 0.55));
}
}
double q2_113057 = (1.0 - std::exp(((-num(dt_113042)) * 26.0)));
(void)({ const Value t273858 = self; const Value t273860 = get(t273858, NM(882), SITE(180744)); const Value t273861 = add(t273860, Value((({ double t273862 = lift6_113054; (t273862 - num(get(self, NM(882), SITE(180745)))); }) * q2_113057))); set(t273858, NM(882), t273861, SITE(180746)); t273861; });
(void)({ const Value t273863 = self; const Value t273865 = get(t273863, NM(849), SITE(180747)); const Value t273866 = add(t273865, Value((({ double t273867 = nod_113055; (t273867 - num(get(self, NM(849), SITE(180748)))); }) * q2_113057))); set(t273863, NM(849), t273866, SITE(180749)); t273866; });
(void)({ const Value t273868 = self; const Value t273870 = get(t273868, NM(374), SITE(180750)); const Value t273871 = add(t273870, Value((({ double t273872 = roll6_113056; (t273872 - num(get(self, NM(374), SITE(180751)))); }) * q2_113057))); set(t273868, NM(374), t273871, SITE(180752)); t273871; });
Value big4_113058 = (truthy(({ const Value t273874 = wild3_113043; !truthy(t273874) ? t273874 : Value(less(out10_113048, Value(1.4), 1)); })) ? add(Value(1.0), ({ const Value t273873[] = {Value(a2_113046), Value(30.0), Value(40.0)}; call(G.ease15_5531, undefined, t273873, uint32_t(3)); })) : Value(1.0)); double top3_113059 = (0.066 * num(big4_113058)); Value asks_113060 = ({ const Value t273875[] = {Value((push_113047 * 12.0)), Value((-9.0)), Value(9.0)}; call(G.clamp33_5530, undefined, t273875, uint32_t(3)); });
(void)({ const Value t273876 = self; const Value t273878 = get(t273876, NM(2536), SITE(180753)); const Value t273879 = add(t273878, Value(({ double t273884 = ({ Value t273883 = ({ const Value t273880[] = {Value(({ double t273882 = ((((-num(asks_113060)) * 0.011) * num(big4_113058)) * loose3_113049); (t273882 * num(({ const Value t273881[] = {Value(a2_113046), Value(7.0), Value(24.0)}; call(G.ease15_5531, undefined, t273881, uint32_t(3)); }))); })), Value((-top3_113059)), Value(top3_113059)}; call(G.clamp33_5530, undefined, t273880, uint32_t(3)); }); (num(t273883) - num(get(self, NM(2536), SITE(180754)))); }); (t273884 * (1.0 - std::exp(((-num(dt_113042)) * 7.0)))); }))); set(t273876, NM(2536), t273879, SITE(180755)); t273879; });
Value to2_113061 = ({ const Value t273885[] = {({ Value t273887 = get(self, NM(2536), SITE(180756)); add(t273887, Value(({ Value t273886 = get(self, NM(3639), SITE(180757)); (num(t273886) * num(get(self, NM(474), SITE(180758)))); }))); }), Value((-0.13)), Value(0.13)}; call(G.clamp33_5530, undefined, t273885, uint32_t(3)); });
{ Value t_113065 = dt_113042;
for (; less(t_113065, Value(0.000001), 1); (void)(t_113065 = Value((num(t_113065) - 0.01)))) {
{
double e_113066 = Jmin(0.01, num(t_113065));
(void)({ const Value t273889 = self; const Value t273891 = get(t273889, NM(850), SITE(180759)); const Value t273892 = add(t273891, Value((num(({ const Value t273893[] = {Value(({ double t273894 = (20.0 * (num(to2_113061) - num(get(self, NM(847), SITE(180760))))); (t273894 - (7.2 * num(get(self, NM(850), SITE(180761))))); })), Value((-G.TURN3_5535)), Value(G.TURN3_5535)}; call(G.clamp33_5530, undefined, t273893, uint32_t(3)); })) * e_113066))); set(t273889, NM(850), t273892, SITE(180762)); t273892; });
(void)({ const Value t273895 = self; const Value t273897 = get(t273895, NM(847), SITE(180763)); const Value t273898 = add(t273897, Value((num(get(self, NM(850), SITE(180764))) * e_113066))); set(t273895, NM(847), t273898, SITE(180765)); t273898; });
}
} }
if (((((loose3_113049 <= 0.05) && (std::fabs(num(to2_113061)) < 0.002)) && (std::fabs(num(get(self, NM(847), SITE(180766)))) < 0.002)) && (std::fabs(num(get(self, NM(850), SITE(180767)))) < 0.01))) {
(void)({ const double t273900 = ({ const double t273899 = 0.0; set(self, NM(850), Value(t273899), SITE(180768)); t273899; }); set(self, NM(847), Value(t273900), SITE(180769)); t273900; });
}
(void)({ const Value t273904 = ({ const Value t273901[] = {Value(({ double t273903 = ((num(out10_113048) / 2.0) * 1.15); (t273903 * (0.6 + (0.4 * num(({ const Value t273902 = element(G.BUMPS_5532, kind3_113041); !t273902.none() ? t273902 : Value(1.0); }))))); }))}; call(G.clamp33_5530, undefined, t273901, uint32_t(1)); }); set(self, NM(2449), t273904, SITE(180770)); t273904; });
return self;
}
// visit 167418
Value w19739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_113197 = c[0]; 
(void)({ const Value t274382 = self; invoke(t274382, NM(137), SITE(181260), nullptr, uint32_t(0)); });
(void)({ const Value t274384 = self; Value t274383 = get(t274384, NM(715), SITE(181261)); if (t274383.none()) { t274383 = made(SHAPE(2738), {get(self, NM(76), SITE(181263)), get(self, NM(400), SITE(181264)), get(self, NM(1312), SITE(181265)), get(self, NM(1912), SITE(181266)), get(self, NM(2601), SITE(181267)), get(self, NM(1119), SITE(181268)), made(SHAPE(2739), {get(self, NM(576), SITE(181269)), get(self, NM(488), SITE(181270)), get(get(self, NM(76), SITE(181271)), NM(693), SITE(181272)), get(get(self, NM(2474), SITE(181273)), NM(219), SITE(181274))})}); set(t274384, NM(715), t274383, SITE(181262)); } t274383; });
Value H7_113198 = get(self, NM(715), SITE(181275)); Value land2_113199 = ({ const Value t274385 = get(o_113197, NM(104), SITE(181276)); !t274385.none() ? t274385 : get(get(H7_113198, NM(76), SITE(181277)), NM(104), SITE(181278)); });
Box* n3_113200 = box(Value(0.0));
(void)({ const Value t274388 = ({ Obj* t274386 = object(3); copyInto(t274386, get(H7_113198, NM(76), SITE(181279))); t274386->put(NM(104), land2_113199); t274386->put(NM(693), ({ const Value t274387 = get(o_113197, NM(4), SITE(181280)); !t274387.none() ? t274387 : get(get(H7_113198, NM(76), SITE(181281)), NM(693), SITE(181282)); })); Value{t274386}; }); set(self, NM(76), t274388, SITE(181283)); t274388; });
(void)({ const Value t274391 = ({ Obj* t274389 = object(1); copyInto(t274389, (truthy(get(o_113197, NM(81), SITE(181289))) ? Value(object()) : (equal(land2_113199, get(get(H7_113198, NM(76), SITE(181287)), NM(104), SITE(181288))) ? get(H7_113198, NM(400), SITE(181284)) : ({ Value t274390 = get(H7_113198, NM(1312), SITE(181285)); element(t274390, get(element(G.LANDS2_4141, land2_113199), NM(80), SITE(181286))); })))); Value{t274389}; }); set(self, NM(400), t274391, SITE(181290)); t274391; });
if (truthy(get(o_113197, NM(81), SITE(181291)))) {
(void)({ Value t274393 = get(self, NM(400), SITE(181293)); ({ const Value t274392 = get(o_113197, NM(492), SITE(181292)); set(t274393, NM(492), t274392, SITE(181294)); t274392; }); });
} else {
(void)({ const Value t274395 = get(self, NM(400), SITE(181297)); Value t274394 = get(t274395, NM(492), SITE(181295)); if (t274394.none()) { t274394 = get(o_113197, NM(492), SITE(181298)); set(t274395, NM(492), t274394, SITE(181296)); } t274394; });
}
(void)({ const Value t274397 = (truthy(get(o_113197, NM(81), SITE(181304))) ? Value(5000.0) : (equal(land2_113199, get(get(H7_113198, NM(76), SITE(181302)), NM(104), SITE(181303))) ? get(H7_113198, NM(1912), SITE(181299)) : ({ const Value t274396 = get(get(self, NM(400), SITE(181300)), NM(103), SITE(181301)); !t274396.none() ? t274396 : Value(1200.0); }))); set(self, NM(1912), t274397, SITE(181305)); t274397; });
(void)({ const Value t274399 = (equal(land2_113199, get(get(H7_113198, NM(76), SITE(181309)), NM(104), SITE(181310))) ? get(H7_113198, NM(2601), SITE(181306)) : ({ const Value t274398 = get(get(self, NM(400), SITE(181307)), NM(2601), SITE(181308)); !t274398.none() ? t274398 : Value(0.0); })); set(self, NM(2601), t274399, SITE(181311)); t274399; });
(void)({ const Value t274400 = made(SHAPE(2740), {get(o_113197, NM(680), SITE(181312)), get(o_113197, NM(576), SITE(181313)), Value(function(w19740, "rnd", 0, {o_113197, Value(reinterpret_cast<uint64_t>(n3_113200), 0)}, 2))}); set(self, NM(1123), t274400, SITE(181314)); t274400; });
(void)({ const Value t274401 = null; set(self, NM(500), t274401, SITE(181315)); t274401; });
(void)({ const Value t274402 = self; invoke(t274402, NM(137), SITE(181316), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_113197, NM(140), SITE(181317)), null)) {
(void)({ const Value t274403 = get(o_113197, NM(140), SITE(181318)); set(self, NM(488), t274403, SITE(181319)); t274403; });
}
return undefined;
}
// car 168282
Value w19821(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value i_113518 = c.fn->held_()[0]; const Value w_113516 = c.fn->held_()[1]; const Value H7_113528 = c.fn->held_()[2];  Value c2_113601 = c[0]; Value px3_113602 = c[1]; Value py2_113603 = c[2]; Value k_113604 = c[3]; Value pitch_113605 = c[4]; Value now4_113606 = c[5]; 
double half6_113607 = (({ Value t276393 = get(element(G.ART2_708, i_113518), NM(166), SITE(183835)); (num(t276393) - num(get(element(G.ART2_708, i_113518), NM(394), SITE(183836)))); }) / 2.0); Value sc_113608 = get(self, NM(2216), SITE(183837));
(void)({ const Value t276394 = c2_113601; invoke(t276394, NM(35), SITE(183838), nullptr, uint32_t(0)); });
(void)({ const Value t276395 = c2_113601; ({ const Value t276396[] = {px3_113602, py2_113603}; invoke(t276395, NM(187), SITE(183839), t276396, uint32_t(2)); }); });
(void)({ const Value t276397 = c2_113601; ({ const Value t276398[] = {Value((-num(pitch_113605)))}; invoke(t276397, NM(279), SITE(183840), t276398, uint32_t(1)); }); });
(void)({ const Value t276399 = c2_113601; ({ const Value t276400[] = {Value((-num(px3_113602))), Value((-num(py2_113603)))}; invoke(t276399, NM(187), SITE(183841), t276400, uint32_t(2)); }); });
Value o2_113609 = made(SHAPE(2499), {Value(function(w19822, "X", 1, {px3_113602, Value(half6_113607), k_113604, self}, 2)), py2_113603, k_113604, w_113516, H7_113528});
Value mo_113610 = get(self, NM(1456), SITE(183842)); Value A3_113611 = element(G.ART2_708, i_113518);
if (truthy(get(mo_113610, NM(220), SITE(183843)))) {
(void)({ const Value t276401 = mo_113610; ({ const Value t276402[] = {c2_113601, px3_113602, py2_113603, k_113604, lengthOf(A3_113611, SITE(183844)), ({ const Value t276403 = self; invoke(t276403, NM(572), SITE(183845), nullptr, uint32_t(0)); })}; invoke(t276401, NM(394), SITE(183846), t276402, uint32_t(6)); }); });
}
(void)({ Value t276405 = get(sc_113608, NM(2040), SITE(183848)); ({ const bool t276404 = !truthy(get(self, NM(4261), SITE(183847))); set(t276405, NM(362), Value(t276404), SITE(183849)); t276404; }); });
(void)({ const Value t276406 = sc_113608; ({ const Value t276407[] = {c2_113601, o2_113609}; invoke(t276406, NM(1503), SITE(183850), t276407, uint32_t(2)); }); });
(void)({ const Value t276408 = sc_113608; ({ const Value t276409[] = {c2_113601, o2_113609, made(SHAPE(2771), {({ const Value t276410 = self; invoke(t276410, NM(572), SITE(183851), nullptr, uint32_t(0)); }), Value(less(({ Value t276412; t276412 = ({ const Value t276413 = get(self, NM(197), SITE(183852)); if (t276413.none()) goto L276411; get(t276413, NM(392), SITE(183853)); }); L276411: t276412; }), Value(0.05), 1)), ({ const Value t276414 = get(now4_113606, NM(190), SITE(183854)); truthy(t276414) ? t276414 : get(G.C_30, NM(39), SITE(183855)); }), get(now4_113606, NM(372), SITE(183856)), get(now4_113606, NM(66), SITE(183857)), get(mo_113610, NM(448), SITE(183858)), get(mo_113610, NM(723), SITE(183859))})}; invoke(t276408, NM(1141), SITE(183860), t276409, uint32_t(3)); }); });
if (truthy(({ const Value t276415 = get(mo_113610, NM(220), SITE(183861)); !truthy(t276415) ? t276415 : get(self, NM(720), SITE(183862)); }))) {
(void)({ const Value t276416 = mo_113610; ({ const Value t276417[] = {c2_113601, px3_113602, py2_113603, k_113604, lengthOf(A3_113611, SITE(183863)), get(A3_113611, NM(42), SITE(183864)), get(self, NM(1912), SITE(183865))}; invoke(t276416, NM(4265), SITE(183866), t276417, uint32_t(7)); }); });
}
(void)({ const Value t276418 = sc_113608; ({ const Value t276419[] = {c2_113601, o2_113609}; invoke(t276418, NM(149), SITE(183867), t276419, uint32_t(2)); }); });
(void)({ const Value t276420 = c2_113601; invoke(t276420, NM(40), SITE(183868), nullptr, uint32_t(0)); });
return undefined;
}
// shade10 168336
Value f19831(double y02_113633, Value y12_113634, double a0_113635, Value a1_113636, Value x_113515, Value w_113516) { 
Value q2_113637 = ({ const Value t276431 = x_113515; ({ const Value t276432[] = {Value(0.0), Value(y02_113633), Value(0.0), y12_113634}; invoke(t276431, NM(301), SITE(183879), t276432, uint32_t(4)); }); });
(void)({ const Value t276433 = q2_113637; ({ const Value t276434[] = {Value(0.0), glue({TX(21), Value(a0_113635), TX(22)})}; invoke(t276433, NM(45), SITE(183880), t276434, uint32_t(2)); }); });
(void)({ const Value t276435 = q2_113637; ({ const Value t276436[] = {Value(1.0), glue({TX(21), a1_113636, TX(22)})}; invoke(t276435, NM(45), SITE(183881), t276436, uint32_t(2)); }); });
(void)({ const Value t276437 = q2_113637; set(x_113515, NM(27), t276437, SITE(183882)); t276437; });
(void)({ const Value t276438 = x_113515; ({ const Value t276439[] = {Value(0.0), Value(Jmin(y02_113633, num(y12_113634))), w_113516, Value(std::fabs((num(y12_113634) - y02_113633)))}; invoke(t276438, NM(46), SITE(183883), t276439, uint32_t(4)); }); });
return undefined;
}
// wide_ 168389
Value f19833(Value q2_113658, Value x_113515) { 
return ({ double t276457 = (truthy(element(q2_113658, 3.0)) ? 16.0 : 0.0); add(Value(t276457), get(({ const Value t276455 = x_113515; ({ const Value t276456[] = {element(q2_113658, 1.0)}; invoke(t276455, NM(28), SITE(183892), t276456, uint32_t(1)); }); }), NM(29), SITE(183893))); });
}
// function 169085
Value w19906(const Call& c) { Globals& G = *now_; (void)c;     const Value t277045 = listOf(c[0]); Value n3_113967 = element(t277045, 0.0); Value w_113968 = element(t277045, 1.0); 
return ({ const Value t277046[] = {n3_113967, w_113968}; call(G.pic2_5599, undefined, t277046, uint32_t(2)); });
}
// draw 169367
Value w19946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value turn8_114061 = c[0]; 
Value c2_114062 = get(self, NM(186), SITE(184693)); Value x_114063 = get(self, NM(1397), SITE(184694)); Value w_114064 = get(c2_114062, NM(3855), SITE(184695)); Value h4_114065 = get(c2_114062, NM(3897), SITE(184696)); double d_114066 = Jmin(2.5, num(({ const Value t277368 = global(NM(422), SITE(184697)); truthy(t277368) ? t277368 : Value(1.0); })));
if ((!truthy(w_114064) || !truthy(h4_114065))) {
return undefined;
}
double W9_114067 = Jround((num(w_114064) * d_114066)); double H7_114068 = Jround((num(h4_114065) * d_114066));
if ((!equal(get(c2_114062, NM(29), SITE(184698)), Value(W9_114067)) || !equal(get(c2_114062, NM(42), SITE(184699)), Value(H7_114068)))) {
{
(void)({ const double t277369 = W9_114067; set(c2_114062, NM(29), Value(t277369), SITE(184700)); t277369; });
(void)({ const double t277370 = H7_114068; set(c2_114062, NM(42), Value(t277370), SITE(184701)); t277370; });
(void)({ const Value t277371 = null; set(self, NM(127), t277371, SITE(184702)); t277371; });
}
}
bool flat12_114069 = less(w_114064, h4_114065, 1); double vx_114070 = (flat12_114069 ? (num(w_114064) * 0.33) : (num(w_114064) / 2.0)); double hy2_114071 = (flat12_114069 ? (num(h4_114065) * 0.47) : (num(h4_114065) * 0.585)); double foot8_114072 = (flat12_114069 ? (num(h4_114065) * 0.84) : (num(h4_114065) * 0.925)); double cw_114073 = (flat12_114069 ? Jmin(150.0, (num(h4_114065) * 0.33)) : ({ double t277372 = (num(w_114064) * 0.31); Jmin(t277372, (num(h4_114065) * 0.27)); })); double F6_114074 = 420.0; double Z7_114075 = 6.0; double high4_114076 = (((foot8_114072 - hy2_114071) * 1.9) / cw_114073); Value S44_114077 = get(self, NM(474), SITE(184703)); double bend4_114078 = ({ double t277373 = (0.0011 * std::sin((num(S44_114077) / 310.0))); (t277373 + (0.0007 * std::sin(((num(S44_114077) / 117.0) + 1.0)))); });
(void)({ const Value t277374 = x_114063; ({ const Value t277375[] = {Value(d_114066), Value(0.0), Value(0.0), Value(d_114066), Value(0.0), Value(0.0)}; invoke(t277374, NM(118), SITE(184704), t277375, uint32_t(6)); }); });
if (!truthy(get(self, NM(127), SITE(184705)))) {
(void)({ const Value t277378 = ({ const Value t277376 = self; ({ const Value t277377[] = {x_114063, w_114064, h4_114065, Value(hy2_114071), Value(vx_114070)}; invoke(t277376, NM(4282), SITE(184706), t277377, uint32_t(5)); }); }); set(self, NM(127), t277378, SITE(184707)); t277378; });
}
Value g_114079 = get(self, NM(127), SITE(184708)); double K2_114080 = ((cw_114073 / 1.9) * Z7_114075); double me_114081 = ((num(get(self, NM(7), SITE(184709))) - 1.0) * 3.6); double eye5_114082 = (me_114081 * 0.6);
(void)({ const Value t277379 = get(g_114079, NM(602), SITE(184710)); set(x_114063, NM(27), t277379, SITE(184711)); t277379; });
(void)({ const Value t277380 = x_114063; ({ const Value t277381[] = {Value(0.0), Value(0.0), w_114064, Value((hy2_114071 + 1.0))}; invoke(t277380, NM(46), SITE(184712), t277381, uint32_t(4)); }); });
(void)({ const Value t277382 = get(g_114079, NM(575), SITE(184713)); set(x_114063, NM(27), t277382, SITE(184714)); t277382; });
(void)({ const Value t277383 = x_114063; ({ const Value t277384[] = {Value(0.0), Value(0.0), w_114064, Value((hy2_114071 + 1.0))}; invoke(t277383, NM(46), SITE(184715), t277384, uint32_t(4)); }); });
(void)({ const Value t277385 = self; const Value t277387 = get(t277385, NM(152), SITE(184716)); const Value t277388 = add(t277387, Value((((bend4_114078 * 33.0) * num(get(self, NM(2647), SITE(184717)))) * 420.0))); set(t277385, NM(152), t277388, SITE(184718)); t277388; });
{ double r4_114095 = 0.0;
for (; (r4_114095 < 3.0); (r4_114095 = (r4_114095 + 1.0))) {
{
double a2_114096 = (num(({ Value t277390 = listed({Value(30.0), Value(21.0), Value(12.0)}); element(t277390, r4_114095); })) * (flat12_114069 ? 1.1 : 1.0)); double off3_114097 = ({ double t277395 = ({ double t277393 = ({ Value t277392 = get(self, NM(152), SITE(184719)); (num(t277392) * num(({ Value t277391 = listed({Value(0.4), Value(0.7), Value(1.0)}); element(t277391, r4_114095); }))); }); (t277393 + (r4_114095 * 400.0)); }); (t277395 + (eye5_114082 * num(({ Value t277394 = listed({Value(0.3), Value(0.7), Value(1.4)}); element(t277394, r4_114095); })))); });
(void)({ const Value t277397 = ({ Value t277396 = get(g_114079, NM(1465), SITE(184720)); element(t277396, r4_114095); }); set(x_114063, NM(27), t277397, SITE(184721)); t277397; });
(void)({ const Value t277398 = x_114063; invoke(t277398, NM(119), SITE(184722), nullptr, uint32_t(0)); });
(void)({ const Value t277399 = x_114063; ({ const Value t277400[] = {Value(0.0), Value((hy2_114071 + 1.0))}; invoke(t277399, NM(326), SITE(184723), t277400, uint32_t(2)); }); });
{ double i_114098 = 0.0;
for (; (i_114098 <= 44.0); (i_114098 = (i_114098 + 1.0))) {
{
double p_114099 = ((i_114098 * num(w_114064)) / 44.0); double u_114100 = ((p_114099 + off3_114097) / num(({ Value t277402 = listed({Value(120.0), Value(84.0), Value(58.0)}); element(t277402, r4_114095); })));
(void)({ const Value t277403 = x_114063; ({ const Value t277404[] = {Value(p_114099), Value((hy2_114071 - (a2_114096 * ({ double t277405 = ((0.55 + (0.3 * std::sin(u_114100))) + (0.22 * std::sin(((u_114100 * 2.3) + r4_114095)))); (t277405 + (0.12 * std::fabs(std::sin(((u_114100 * 4.1) + (2.0 * r4_114095)))))); }))))}; invoke(t277403, NM(276), SITE(184724), t277404, uint32_t(2)); }); });
}
} }
(void)({ const Value t277406 = x_114063; ({ const Value t277407[] = {w_114064, Value((hy2_114071 + 1.0))}; invoke(t277406, NM(276), SITE(184725), t277407, uint32_t(2)); }); });
(void)({ const Value t277408 = x_114063; invoke(t277408, NM(204), SITE(184726), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t277409 = get(g_114079, NM(104), SITE(184727)); set(x_114063, NM(27), t277409, SITE(184728)); t277409; });
(void)({ const Value t277410 = x_114063; ({ const Value t277411[] = {Value(0.0), Value(hy2_114071), w_114064, Value((num(h4_114065) - hy2_114071))}; invoke(t277410, NM(46), SITE(184729), t277411, uint32_t(4)); }); });
Value ZS_114085 = get(self, NM(4283), SITE(184730));

(void)f19950((-60.0), (-6.6), 9.0, 18.0, get(g_114079, NM(1411), SITE(184731)), MISSING, MISSING, x_114063, S44_114077, vx_114070, eye5_114082, bend4_114078, K2_114080, hy2_114071, high4_114076);
(void)f19950(6.6, 60.0, 9.0, 18.0, get(g_114079, NM(1411), SITE(184732)), MISSING, MISSING, x_114063, S44_114077, vx_114070, eye5_114082, bend4_114078, K2_114080, hy2_114071, high4_114076);
(void)f19949((-6.6), 6.6, get(g_114079, NM(899), SITE(184733)), x_114063, ZS_114085, vx_114070, eye5_114082, bend4_114078, K2_114080, hy2_114071, high4_114076);
(void)f19949((-6.0), 6.0, get(g_114079, NM(695), SITE(184734)), x_114063, ZS_114085, vx_114070, eye5_114082, bend4_114078, K2_114080, hy2_114071, high4_114076);
(void)f19950((-5.4), 5.4, 11.0, 37.0, TX(14850), MISSING, MISSING, x_114063, S44_114077, vx_114070, eye5_114082, bend4_114078, K2_114080, hy2_114071, high4_114076);
(void)f19949((-5.55), (-5.38), get(g_114079, NM(49), SITE(184735)), x_114063, ZS_114085, vx_114070, eye5_114082, bend4_114078, K2_114080, hy2_114071, high4_114076);
(void)f19949(5.38, 5.55, get(g_114079, NM(49), SITE(184736)), x_114063, ZS_114085, vx_114070, eye5_114082, bend4_114078, K2_114080, hy2_114071, high4_114076);
(void)f19950((-1.88), (-1.72), 4.0, 12.0, get(g_114079, NM(49), SITE(184737)), MISSING, MISSING, x_114063, S44_114077, vx_114070, eye5_114082, bend4_114078, K2_114080, hy2_114071, high4_114076);
(void)f19950(1.72, 1.88, 4.0, 12.0, get(g_114079, NM(49), SITE(184738)), MISSING, MISSING, x_114063, S44_114077, vx_114070, eye5_114082, bend4_114078, K2_114080, hy2_114071, high4_114076);
for (Walk t277412(listed({Value((-1.0)), Value(1.0)})); t277412.next();) { Value s2_114116 = t277412.now();
{

{ double i_114125 = std::floor((num(add(S44_114077, Value(230.0))) / 13.0));
for (; ({ double t277414 = (i_114125 * 13.0); less(Value(t277414), add(S44_114077, Value(3.0)), 1); }); (i_114125 = (i_114125 - 1.0))) {
{
double z_114126 = ((i_114125 * 13.0) - num(S44_114077)); double j_114127 = Jmod(({ double t277415 = (i_114125 * 37.0); (t277415 + (less(s2_114116, Value(0.0), 1) ? 11.0 : 0.0)); }), 17.0); double o_114128 = (num(s2_114116) * (10.5 + (j_114127 * 1.15))); double u_114129 = (K2_114080 / z_114126); Value a2_114130 = ({ const Value t277416[] = {Value(((230.0 - z_114126) / 70.0))}; call(G.clamp37_5587, undefined, t277416, uint32_t(1)); }); double tall2_114131 = (5.0 + (Jmod(j_114127, 5.0) * 1.1)); double q2_114132 = f19947(o_114128, Value(z_114126), vx_114070, eye5_114082, bend4_114078, K2_114080); double y2_114133 = f19948(Value(z_114126), hy2_114071, high4_114076, K2_114080);
if (((q2_114132 < ((-tall2_114131) * u_114129)) || less(Value(q2_114132), add(w_114064, Value((tall2_114131 * u_114129))), 1))) {
continue;
}
(void)({ const Value t277417 = a2_114130; set(x_114063, NM(30), t277417, SITE(184739)); t277417; });
(void)({ const Value t277418 = element(get(g_114079, NM(574), SITE(184740)), Jmod(j_114127, 3.0)); set(x_114063, NM(27), t277418, SITE(184741)); t277418; });
(void)({ const Value t277419 = x_114063; invoke(t277419, NM(119), SITE(184742), nullptr, uint32_t(0)); });
{ double k2_114134 = 0.0;
for (; (k2_114134 < 3.0); (k2_114134 = (k2_114134 + 1.0))) {
{
double b_114135 = (y2_114133 - ((tall2_114131 * u_114129) * (0.14 + (k2_114134 * 0.25)))); double e_114136 = ((tall2_114131 * u_114129) * (0.24 - (k2_114134 * 0.055)));
(void)({ const Value t277421 = x_114063; ({ const Value t277422[] = {Value((q2_114132 - e_114136)), Value(b_114135)}; invoke(t277421, NM(326), SITE(184743), t277422, uint32_t(2)); }); });
(void)({ const Value t277423 = x_114063; ({ const Value t277424[] = {Value(q2_114132), Value((b_114135 - ((tall2_114131 * u_114129) * 0.42)))}; invoke(t277423, NM(276), SITE(184744), t277424, uint32_t(2)); }); });
(void)({ const Value t277425 = x_114063; ({ const Value t277426[] = {Value((q2_114132 + e_114136)), Value(b_114135)}; invoke(t277425, NM(276), SITE(184745), t277426, uint32_t(2)); }); });
}
} }
(void)({ const Value t277427 = x_114063; invoke(t277427, NM(204), SITE(184746), nullptr, uint32_t(0)); });
(void)({ const Value t277428 = x_114063; ({ const Value t277429[] = {Value((q2_114132 - (0.12 * u_114129))), Value((y2_114133 - ((tall2_114131 * u_114129) * 0.16))), Value((0.24 * u_114129)), Value(((tall2_114131 * u_114129) * 0.17))}; invoke(t277428, NM(46), SITE(184747), t277429, uint32_t(4)); }); });
}
} }
(void)({ const double t277430 = 1.0; set(x_114063, NM(30), Value(t277430), SITE(184748)); t277430; });
(void)({ const Value t277431 = TX(14851); set(x_114063, NM(27), t277431, SITE(184749)); t277431; });
(void)({ const Value t277432 = x_114063; invoke(t277432, NM(119), SITE(184750), nullptr, uint32_t(0)); });
{ double i_114137 = std::ceil((num(add(S44_114077, Value(2.0))) / 4.0));
for (; (((i_114137 * 4.0) - num(S44_114077)) < 90.0); (i_114137 = (i_114137 + 1.0))) {
{
double z_114138 = ((i_114137 * 4.0) - num(S44_114077)); double u_114139 = (K2_114080 / z_114138);
(void)({ const Value t277434 = x_114063; ({ const Value t277435[] = {Value((f19947((num(s2_114116) * 7.18), Value(z_114138), vx_114070, eye5_114082, bend4_114078, K2_114080) - (0.05 * u_114139))), Value((f19948(Value(z_114138), hy2_114071, high4_114076, K2_114080) - (0.7 * u_114139))), Value((0.1 * u_114139)), Value((0.7 * u_114139))}; invoke(t277434, NM(120), SITE(184751), t277435, uint32_t(4)); }); });
}
} }
(void)({ const Value t277436 = x_114063; invoke(t277436, NM(204), SITE(184752), nullptr, uint32_t(0)); });
(void)f19951(0.45, 0.78, TX(14852), x_114063, ZS_114085, K2_114080, s2_114116, hy2_114071, high4_114076, vx_114070, eye5_114082, bend4_114078);
(void)f19951(0.7, 0.78, TX(1835), x_114063, ZS_114085, K2_114080, s2_114116, hy2_114071, high4_114076, vx_114070, eye5_114082, bend4_114078);
(void)({ const Value t277437 = TX(14853); set(x_114063, NM(27), t277437, SITE(184753)); t277437; });
(void)({ const Value t277438 = x_114063; invoke(t277438, NM(119), SITE(184754), nullptr, uint32_t(0)); });
{ double i_114140 = std::ceil((num(add(S44_114077, Value(4.0))) / 25.0));
for (; (((i_114140 * 25.0) - num(S44_114077)) < 170.0); (i_114140 = (i_114140 + 1.0))) {
{
double z_114141 = ((i_114140 * 25.0) - num(S44_114077)); double u_114142 = (K2_114080 / z_114141); double r4_114143 = Jmax(0.7, (0.07 * u_114142));
(void)({ const Value t277440 = x_114063; ({ const Value t277441[] = {Value((f19947((num(s2_114116) * 6.9), Value(z_114141), vx_114070, eye5_114082, bend4_114078, K2_114080) - r4_114143)), Value(((f19948(Value(z_114141), hy2_114071, high4_114076, K2_114080) - (0.95 * u_114142)) - r4_114143)), Value((2.0 * r4_114143)), Value((2.0 * r4_114143))}; invoke(t277440, NM(120), SITE(184755), t277441, uint32_t(4)); }); });
}
} }
(void)({ const Value t277442 = x_114063; invoke(t277442, NM(204), SITE(184756), nullptr, uint32_t(0)); });
}
}
double cx_114088 = f19947(me_114081, Value(Z7_114075), vx_114070, eye5_114082, bend4_114078, K2_114080); Value k_114089 = get(self, NM(1141), SITE(184757)); double y_114090 = f19948(Value(Z7_114075), hy2_114071, high4_114076, K2_114080); Value lean6_114091 = ({ const Value t277443[] = {Value((num(get(self, NM(847), SITE(184758))) * 0.02)), Value((-0.045)), Value(0.045)}; call(G.clamp37_5587, undefined, t277443, uint32_t(3)); });
(void)({ const Value t277444 = x_114063; invoke(t277444, NM(35), SITE(184759), nullptr, uint32_t(0)); });
(void)({ const Value t277445 = x_114063; ({ const Value t277446[] = {Value(cx_114088), Value(y_114090)}; invoke(t277445, NM(187), SITE(184760), t277446, uint32_t(2)); }); });
if (truthy(k_114089)) {
{
(void)({ const Value t277447 = x_114063; ({ const Value t277448[] = {Value(1.0), Value((num(lean6_114091) * 0.35)), Value(((-num(lean6_114091)) * 1.6)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t277447, NM(1532), SITE(184761), t277448, uint32_t(6)); }); });
double u_114144 = (cw_114073 / num(get(k_114089, NM(62), SITE(184762))));
(void)({ const Value t277449 = x_114063; ({ const Value t277450[] = {get(k_114089, NM(186), SITE(184763)), Value(((-num(get(k_114089, NM(58), SITE(184764)))) * u_114144)), Value(((-num(get(k_114089, NM(433), SITE(184765)))) * u_114144)), Value((num(get(k_114089, NM(4), SITE(184766))) * u_114144)), Value((num(get(k_114089, NM(140), SITE(184767))) * u_114144))}; invoke(t277449, NM(47), SITE(184768), t277450, uint32_t(5)); }); });
(void)({ const Value t277451 = TX(742); set(x_114063, NM(517), t277451, SITE(184769)); t277451; });
for (Walk t277452(listed({Value((-1.0)), Value(1.0)})); t277452.next();) { Value q2_114145 = t277452.now();
{
(void)({ const Value t277453 = get(g_114079, NM(133), SITE(184770)); set(x_114063, NM(27), t277453, SITE(184771)); t277453; });
(void)({ const Value t277454 = x_114063; invoke(t277454, NM(35), SITE(184772), nullptr, uint32_t(0)); });
(void)({ const Value t277455 = x_114063; ({ const Value t277456[] = {Value(((num(q2_114145) * cw_114073) * 0.345)), Value(((-cw_114073) * 0.41))}; invoke(t277455, NM(187), SITE(184773), t277456, uint32_t(2)); }); });
(void)({ const Value t277457 = x_114063; ({ const Value t277458[] = {Value(((-cw_114073) * 0.2)), Value(((-cw_114073) * 0.2)), Value((cw_114073 * 0.4)), Value((cw_114073 * 0.4))}; invoke(t277457, NM(46), SITE(184774), t277458, uint32_t(4)); }); });
(void)({ const Value t277459 = x_114063; invoke(t277459, NM(40), SITE(184775), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t277460 = x_114063; invoke(t277460, NM(40), SITE(184776), nullptr, uint32_t(0)); });
if (truthy(get(g_114079, NM(101), SITE(184777)))) {
{
(void)({ const Value t277461 = get(g_114079, NM(101), SITE(184778)); set(x_114063, NM(27), t277461, SITE(184779)); t277461; });
(void)({ const Value t277462 = x_114063; ({ const Value t277463[] = {Value(0.0), Value((num(h4_114065) * 0.9)), w_114064, Value(((num(h4_114065) * 0.1) + 1.0))}; invoke(t277462, NM(46), SITE(184780), t277463, uint32_t(4)); }); });
}
}
(void)({ const Value t277464 = self; ({ const Value t277465[] = {x_114063, Value((flat12_114069 ? vx_114070 : (num(w_114064) / 2.0))), Value((flat12_114069 ? (hy2_114071 * 0.56) : ((hy2_114071 - Jmin(86.0, (hy2_114071 * 0.235))) - 12.0))), Value((flat12_114069 ? Jmin(74.0, (hy2_114071 * 0.34)) : Jmin(86.0, (hy2_114071 * 0.235)))), turn8_114061, Value(flat12_114069)}; invoke(t277464, NM(2577), SITE(184781), t277465, uint32_t(6)); }); });
return undefined;
}
// near14 171100
Value f20078(Value b_114706, Value g_114707, bool ahead3_114708, Value m3_114699) { 
if (truthy(({ const bool t279462 = !truthy(b_114706); t279462 ? Value(t279462) : get(b_114706, NM(143), SITE(186808)); }))) {
return null;
}
(void)({ const Value t279463 = get(b_114706, NM(91), SITE(186809)); set(g_114707, NM(91), t279463, SITE(186810)); t279463; });
(void)({ const double t279465 = std::fabs(({ Value t279464 = get(b_114706, NM(103), SITE(186811)); (num(t279464) - num(get(m3_114699, NM(103), SITE(186812)))); })); set(g_114707, NM(302), Value(t279465), SITE(186813)); t279465; });
(void)({ const double t279468 = ((!equal(get(b_114706, NM(502), SITE(186819)), null) && !equal(get(m3_114699, NM(502), SITE(186820)), null)) ? std::fabs(({ Value t279466 = get(b_114706, NM(502), SITE(186814)); (num(t279466) - num(get(m3_114699, NM(502), SITE(186815)))); })) : ({ Value t279467 = get(g_114707, NM(302), SITE(186816)); (num(t279467) / Jmax(5.0, num((ahead3_114708 ? get(m3_114699, NM(296), SITE(186817)) : get(b_114706, NM(296), SITE(186818)))))); })); set(g_114707, NM(359), Value(t279468), SITE(186821)); t279468; });
return g_114707;
}
// log 171885
Value w20143(const Call& c) { (void)c;     Value x_114795 = c[0]; Value k_114796 = c[1]; 
return glue({TX(15088), (equal(k_114796, TX(15078)) ? TX(15089) : TX(15090))});
}
// tease 171942
Value w20162(const Call& c) { (void)c;      
return TX(15146);
}
// log 171984
Value w20174(const Call& c) { (void)c;      
return TX(15200);
}
// function 173881
Value w20549(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115326 = c[0]; 
return ({ const Value t280240 = ({ const Value t280239 = ({ const Value t280238[] = {q2_115326}; call(G.wet5_5894, undefined, t280238, uint32_t(1)); }); truthy(t280239) ? t280239 : Value(equal(get(q2_115326, NM(495), SITE(187628)), Value(30.0))); }); truthy(t280240) ? t280240 : Value(equal(get(q2_115326, NM(495), SITE(187629)), Value(22.0))); });
}
// rounds 173984
Value w20560(const Call& c) { (void)c;     Value s2_115346 = c[0]; Value t280276 = c[1]; if (t280276.undef()) t280276 = Value(8.0); Value n3_115347 = t280276; 
return made(SHAPE(2826), {TX(3500), n3_115347, glue({TX(15946), n3_115347, TX(15947)})});
}
// function 174000
Value w20570(const Call& c) { (void)c;     Value x_115364 = c[0]; Value y_115365 = c[1]; 
return Value((num(x_115364) - num(y_115365)));
}
// function 174271
Value w20677(const Call& c) { (void)c;   const Value f3_115475 = c.fn->held_()[0];  Value y_115477 = c[0]; 
return Value(equal(get(y_115477, NM(116), SITE(187909)), f3_115475));
}
// function 174728
Value w20727(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115624 = c.fn->held_()[0];  Value c3_115643 = c[0]; 
return ({ const Value t281418 = ({ const Value t281417 = ({ const Value t281416[] = {s2_115624, c3_115643}; call(G.fit2_5907, undefined, t281416, uint32_t(2)); }); !truthy(t281417) ? t281417 : Value(less(get(get(c3_115643, NM(1845), SITE(188503)), NM(12), SITE(188504)), Value(35.0), 1)); }); !truthy(t281418) ? t281418 : Value(less(get(c3_115643, NM(2151), SITE(188505)), Value(30.0), 1)); });
}
// waydrop 174965
Value w20747(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115703 = c[0]; 
(void)({ const Value t281585 = G.WAY6_5995; ({ const Value t281586[] = {s2_115703}; invoke(t281585, NM(1126), SITE(188660), t281586, uint32_t(1)); }); });
return undefined;
}
// winterCar 175932
Value w20807(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115817 = c[0]; 
return Value((((less(get(({ Value t281802 = G.CARS6_5739; element(t281802, get(c2_115817, NM(495), SITE(188852))); }), NM(2260), SITE(188853)), Value(100000.0), 0) && !truthy(get(c2_115817, NM(2160), SITE(188854)))) && !truthy(get(c2_115817, NM(288), SITE(188855)))) && !equal(({ Value t281804; t281804 = ({ const Value t281805 = get(c2_115817, NM(2147), SITE(188856)); if (t281805.none()) goto L281803; get(t281805, NM(478), SITE(188857)); }); L281803: t281804; }), TX(3019))));
}
// week 176160
Value w20839(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115884 = c[0]; 
Value g_115885 = Value(array()); Value ev_115886 = f5871(s2_115884); Value show4_115887 = ({ const Value t281941 = ({ const Value t281939 = ev_115886; ({ const Value t281940[] = {Value(function(w20840, "", 1, {s2_115884}, 2))}; invoke(t281939, NM(16), SITE(189006), t281940, uint32_t(1)); }); }); ({ const Value t281942[] = {Value(function(w20841, "", 1, {}, 2))}; invoke(t281941, NM(70), SITE(189007), t281942, uint32_t(1)); }); }); Value refs_115888 = ({ const Value t281943[] = {s2_115884}; call(G.refsOf_5980, undefined, t281943, uint32_t(1)); }); Value fits3_115889 = Value(function(w20842, "fits3", 1, {refs_115888, s2_115884}, 2));
if (truthy(get(s2_115884, NM(244), SITE(189008)))) {
(void)({ const Value t281944 = g_115885; ({ const Value t281945[] = {made(SHAPE(850), {get(get(s2_115884, NM(244), SITE(189009)), NM(107), SITE(189010)), get(get(s2_115884, NM(244), SITE(189011)), NM(39), SITE(189012)), listed({({ const Value t281946[] = {element(get(get(s2_115884, NM(244), SITE(189013)), NM(60), SITE(189014)), 0.0), listed({TX(1320), Value(1.0)}), ({ Obj* t281947 = object(3); copyInto(t281947, (less(({ const Value t281950[] = {s2_115884}; call(G.sitPay_5906, undefined, t281950, uint32_t(1)); }), Value(0.0), 0) ? made(SHAPE(2846), {Value((-num(({ const Value t281948[] = {s2_115884}; call(G.sitPay_5906, undefined, t281948, uint32_t(1)); }))))}) : made(SHAPE(2839), {({ const Value t281949[] = {s2_115884}; call(G.sitPay_5906, undefined, t281949, uint32_t(1)); })}))); t281947->put(NM(742), element(get(get(s2_115884, NM(244), SITE(189015)), NM(60), SITE(189016)), 1.0)); t281947->put(NM(442), ((equal(get(get(s2_115884, NM(244), SITE(189045)), NM(152), SITE(189046)), TX(3044)) && ({ Value t281962 = get(s2_115884, NM(2120), SITE(189047)); less(t281962, Value((-num(({ const Value t281961[] = {s2_115884}; call(G.sitPay_5906, undefined, t281961, uint32_t(1)); })))), 0); })) ? TX(3526) : (truthy(({ const bool t281960 = equal(get(get(s2_115884, NM(244), SITE(189042)), NM(152), SITE(189043)), TX(16118)); !t281960 ? Value(t281960) : get(s2_115884, NM(2284), SITE(189044)); })) ? TX(3617) : (truthy(({ const Value t281959 = ({ const Value t281957 = listed({TX(4932), TX(1399), TX(13597), TX(16143), TX(765), TX(768)}); ({ const Value t281958[] = {get(get(s2_115884, NM(244), SITE(189038)), NM(152), SITE(189039))}; invoke(t281957, NM(443), SITE(189040), t281958, uint32_t(1)); }); }); !truthy(t281959) ? t281959 : Value(!truthy(get(s2_115884, NM(2187), SITE(189041)))); })) ? TX(3199) : ((((((equal(get(get(s2_115884, NM(244), SITE(189023)), NM(152), SITE(189024)), TX(3370)) && less(get(s2_115884, NM(2120), SITE(189025)), Value(5.0), 0)) || (equal(get(get(s2_115884, NM(244), SITE(189026)), NM(152), SITE(189027)), TX(178)) && less(get(s2_115884, NM(2120), SITE(189028)), Value(120.0), 0))) || (equal(get(get(s2_115884, NM(244), SITE(189029)), NM(152), SITE(189030)), TX(966)) && less(get(s2_115884, NM(2120), SITE(189031)), Value(60.0), 0))) || (equal(get(get(s2_115884, NM(244), SITE(189032)), NM(152), SITE(189033)), TX(1101)) && less(get(s2_115884, NM(2120), SITE(189034)), Value(90.0), 0))) || (equal(get(get(s2_115884, NM(244), SITE(189035)), NM(152), SITE(189036)), TX(3070)) && less(get(s2_115884, NM(2120), SITE(189037)), Value(400.0), 0))) ? TX(3526) : (truthy(({ const Value t281956 = ({ const Value t281952 = ({ Value t281951 = G.SITS4_5908; element(t281951, get(get(s2_115884, NM(244), SITE(189017)), NM(152), SITE(189018))); }); ({ const Value t281953[] = {s2_115884}; invoke(t281952, NM(1332), SITE(189019), t281953, uint32_t(1)); }); }); truthy(t281956) ? t281956 : ({ const Value t281954 = listed({TX(1071), TX(16118), TX(16119)}); ({ const Value t281955[] = {get(get(s2_115884, NM(244), SITE(189020)), NM(152), SITE(189021))}; invoke(t281954, NM(443), SITE(189022), t281955, uint32_t(1)); }); }); })) ? TX(2) : TX(16120))))))); Value{t281947}; })}; call(G.ch_5985, undefined, t281946, uint32_t(3)); }), ({ const Value t281963[] = {element(get(get(s2_115884, NM(244), SITE(189048)), NM(129), SITE(189049)), 0.0), listed({TX(1320), Value(0.0)}), made(SHAPE(852), {element(get(get(s2_115884, NM(244), SITE(189050)), NM(129), SITE(189051)), 1.0)})}; call(G.ch_5985, undefined, t281963, uint32_t(3)); })})})}; invoke(t281944, NM(2), SITE(189052), t281945, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_115884, NM(2158), SITE(189053)), SITE(189054)))) {
(void)({ const Value t281964 = g_115885; ({ const Value t281965[] = {made(SHAPE(850), {glue({TX(16284), ({ const Value t281966[] = {({ Value t281968; t281968 = ({ const Value t281969 = element(get(s2_115884, NM(1512), SITE(189055)), 0.0); if (t281969.none()) goto L281967; get(t281969, NM(495), SITE(189056)); }); L281967: t281968; })}; call(G.ride5_5754, undefined, t281966, uint32_t(1)); })}), TX(16285), ({ Arr* t281970 = array(2); spread(t281970, ({ const Value t281971 = get(s2_115884, NM(2158), SITE(189057)); ({ const Value t281972[] = {Value(function(w20844, "", 2, {s2_115884}, 2))}; invoke(t281971, NM(16), SITE(189058), t281972, uint32_t(1)); }); })); t281970->push(({ const Value t281973[] = {TX(16286), listed({TX(16287)})}; call(G.ch_5985, undefined, t281973, uint32_t(2)); })); Value{t281970}; })})}; invoke(t281964, NM(2), SITE(189059), t281965, uint32_t(1)); }); });
}
for (Walk t281974(listed({TX(3236), TX(3235)})); t281974.next();) { Value day17_115897 = t281974.now();
{
Value l_115898 = ({ const Value t281975 = show4_115887; ({ const Value t281976[] = {Value(function(w20845, "", 1, {day17_115897}, 2))}; invoke(t281975, NM(70), SITE(189060), t281976, uint32_t(1)); }); }); Value ok2_115899 = ({ const Value t281977 = l_115898; ({ const Value t281978[] = {fits3_115889}; invoke(t281977, NM(70), SITE(189061), t281978, uint32_t(1)); }); }); double rest5_115900 = ({ Value t281979 = lengthOf(l_115898, SITE(189062)); (num(t281979) - num(lengthOf(ok2_115899, SITE(189063)))); });
if (truthy(lengthOf(l_115898, SITE(189064)))) {
(void)({ const Value t281980 = g_115885; ({ const Value t281981[] = {made(SHAPE(850), {day17_115897, (truthy(lengthOf(ok2_115899, SITE(189066))) ? (truthy(({ const double t281982 = rest5_115900; !truthy(t281982) ? Value(t281982) : Value(equal(day17_115897, TX(3235))); })) ? glue({Value(rest5_115900), TX(16288)}) : TX(2)) : (truthy(lengthOf(refs_115888, SITE(189065))) ? TX(16289) : TX(16290))), ({ const Value t281983 = ok2_115899; ({ const Value t281984[] = {Value(function(w20846, "", 1, {s2_115884, refs_115888}, 2))}; invoke(t281983, NM(16), SITE(189067), t281984, uint32_t(1)); }); })})}; invoke(t281980, NM(2), SITE(189068), t281981, uint32_t(1)); }); });
} else {
(void)({ const Value t281985 = g_115885; ({ const Value t281986[] = {made(SHAPE(850), {day17_115897, TX(16291), Value(array())})}; invoke(t281985, NM(2), SITE(189069), t281986, uint32_t(1)); }); });
}
}
}
(void)({ const Value t281987 = g_115885; ({ const Value t281988[] = {made(SHAPE(850), {TX(3124), glue({get(s2_115884, NM(2187), SITE(189070)), TX(16185)}), ({ Arr* t281989 = array(5); t281989->push(({ const Value t281990[] = {TX(16292), listed({TX(5199)}), made(SHAPE(2847), {({ const Value t281991[] = {s2_115884}; call(G.shiftPay_5841, undefined, t281991, uint32_t(1)); }), add((truthy(get(s2_115884, NM(2284), SITE(189071))) ? TX(2) : TX(16293)), TX(16294)), Value(1.0), (less(get(s2_115884, NM(2282), SITE(189072)), Value(3.0), 3) ? TX(16295) : TX(2))})}; call(G.ch_5985, undefined, t281990, uint32_t(3)); })); spread(t281989, ({ const Value t281994 = ({ const Value t281992 = get(s2_115884, NM(1512), SITE(189073)); ({ const Value t281993[] = {Value(function(w20850, "", 1, {}, 2))}; invoke(t281992, NM(70), SITE(189074), t281993, uint32_t(1)); }); }); ({ const Value t281995[] = {Value(function(w20851, "", 1, {}, 2))}; invoke(t281994, NM(16), SITE(189075), t281995, uint32_t(1)); }); })); spread(t281989, ({ const Value t281998 = ({ const Value t281996 = get(s2_115884, NM(1512), SITE(189076)); ({ const Value t281997[] = {Value(function(w20852, "", 1, {s2_115884}, 2))}; invoke(t281996, NM(70), SITE(189077), t281997, uint32_t(1)); }); }); ({ const Value t281999[] = {Value(function(w20853, "", 1, {}, 2))}; invoke(t281998, NM(16), SITE(189078), t281999, uint32_t(1)); }); })); spread(t281989, ({ const Value t282002 = ({ const Value t282000 = get(s2_115884, NM(1512), SITE(189079)); ({ const Value t282001[] = {Value(function(w20854, "", 1, {s2_115884}, 2))}; invoke(t282000, NM(70), SITE(189080), t282001, uint32_t(1)); }); }); ({ const Value t282003[] = {Value(function(w20855, "", 1, {}, 2))}; invoke(t282002, NM(16), SITE(189081), t282003, uint32_t(1)); }); })); spread(t281989, (truthy(({ const Value t282018 = lengthOf(get(s2_115884, NM(695), SITE(189100)), SITE(189101)); truthy(t282018) ? t282018 : ({ const Value t282016 = get(s2_115884, NM(1512), SITE(189102)); ({ const Value t282017[] = {Value(function(w20856, "", 1, {}, 2))}; invoke(t282016, NM(73), SITE(189103), t282017, uint32_t(1)); }); }); })) ? listed({({ const Value t282004[] = {(truthy(lengthOf(get(s2_115884, NM(695), SITE(189083)), SITE(189084))) ? ({ const Value t282005[] = {element(get(s2_115884, NM(695), SITE(189082)), 0.0)}; call(G.jobName_5889, undefined, t282005, uint32_t(1)); }) : TX(16296)), listed({TX(3062)}), ({ Obj* t282006 = object(4); copyInto(t282006, (truthy(lengthOf(get(s2_115884, NM(695), SITE(189087)), SITE(189088))) ? made(SHAPE(2839), {get(element(get(s2_115884, NM(695), SITE(189085)), 0.0), NM(1080), SITE(189086))}) : Value(object()))); t282006->put(NM(742), (less(lengthOf(get(s2_115884, NM(695), SITE(189097)), SITE(189098)), Value(1.0), 1) ? glue({TX(16297), ({ const Value t282007[] = {({ const Value t282008[] = {element(get(s2_115884, NM(695), SITE(189089)), 1.0)}; call(G.jobName_5889, undefined, t282008, uint32_t(1)); })}; call(G.low6_5803, undefined, t282007, uint32_t(1)); }), TX(2834), ({ const Value t282009[] = {get(element(get(s2_115884, NM(695), SITE(189090)), 1.0), NM(1080), SITE(189091))}; call(G.money_5728, undefined, t282009, uint32_t(1)); }), TX(2883)}) : (truthy(lengthOf(get(s2_115884, NM(695), SITE(189095)), SITE(189096))) ? TX(16298) : glue({TX(16299), ({ const Value t282010[] = {({ Value t282012; t282012 = ({ const Value t282015 = ({ const Value t282013 = get(s2_115884, NM(1512), SITE(189092)); ({ const Value t282014[] = {Value(function(w20857, "", 1, {}, 2))}; invoke(t282013, NM(208), SITE(189093), t282014, uint32_t(1)); }); }); if (t282015.none()) goto L282011; get(t282015, NM(495), SITE(189094)); }); L282011: t282012; })}; call(G.ride5_5754, undefined, t282010, uint32_t(1)); }), TX(2883)})))); t282006->put(NM(2187), Value(1.0)); t282006->put(NM(442), (truthy(get(s2_115884, NM(2187), SITE(189099))) ? TX(2) : TX(3199))); Value{t282006}; })}; call(G.go_5986, undefined, t282004, uint32_t(3)); })}) : Value(array()))); Value{t281989}; })})}; invoke(t281987, NM(2), SITE(189104), t281988, uint32_t(1)); }); });
{
Value q2_115914 = ({ const Value t282019 = G.WAY6_5995; ({ const Value t282020[] = {s2_115884}; invoke(t282019, NM(1821), SITE(189105), t282020, uint32_t(1)); }); });
if (truthy(q2_115914)) {
(void)({ const Value t282021 = g_115885; ({ const Value t282022[] = {made(SHAPE(850), {get(q2_115914, NM(107), SITE(189106)), get(q2_115914, NM(39), SITE(189107)), listed({({ const Value t282023[] = {get(q2_115914, NM(680), SITE(189108)), listed({TX(3297)}), made(SHAPE(852), {glue({get(q2_115914, NM(576), SITE(189109)), TX(16300)})})}; call(G.go_5986, undefined, t282023, uint32_t(3)); })})})}; invoke(t282021, NM(2), SITE(189110), t282022, uint32_t(1)); }); });
}
}
for (Walk t282024(get(s2_115884, NM(2159), SITE(189111))); t282024.next();) { Value p_115915 = t282024.now();
(void)({ const Value t282025 = g_115885; ({ const Value t282026[] = {made(SHAPE(850), {({ const Value t282027[] = {get(p_115915, NM(1630), SITE(189112))}; call(G.cap3_5802, undefined, t282027, uint32_t(1)); }), glue({get(p_115915, NM(39), SITE(189113)), TX(3038), get(p_115915, NM(219), SITE(189114)), TX(2937), get(p_115915, NM(1324), SITE(189115)), TX(16301), get(p_115915, NM(1086), SITE(189116)), TX(3038), ({ const Value t282028[] = {Value(({ Value t282029 = get(p_115915, NM(1080), SITE(189117)); (num(t282029) - num(get(p_115915, NM(145), SITE(189118)))); }))}; call(G.money_5728, undefined, t282028, uint32_t(1)); }), TX(2883)}), Value(array())})}; invoke(t282025, NM(2), SITE(189119), t282026, uint32_t(1)); }); });
}
(void)({ const Value t282030 = g_115885; ({ const Value t282031[] = {made(SHAPE(847), {TX(2), listed({({ const Value t282032[] = {(({ Value t282033 = get(s2_115884, NM(2135), SITE(189120)); less(t282033, Value(G.WEEKS_5722), 3); }) ? TX(3940) : TX(3941)), listed({TX(3166)}), ({ Obj* t282034 = object(3); t282034->put(NM(742), ({ const Value t282040 = ({ const Value t282038 = listed({(!truthy(get(s2_115884, NM(2284), SITE(189121))) ? TX(16302) : TX(2)), ({ const Value t282036 = ({ const Value t282035[] = {s2_115884}; call(G.weekText_5928, undefined, t282035, uint32_t(1)); }); ({ const Value t282037[] = {TX(2834)}; invoke(t282036, NM(17), SITE(189122), t282037, uint32_t(1)); }); })}); ({ const Value t282039[] = {global(NM(332), SITE(189123))}; invoke(t282038, NM(70), SITE(189124), t282039, uint32_t(1)); }); }); ({ const Value t282041[] = {TX(67)}; invoke(t282040, NM(17), SITE(189125), t282041, uint32_t(1)); }); })); t282034->put(NM(2190), Value(true)); copyInto(t282034, ({ const Value t282042[] = {({ const Value t282043[] = {({ const Value t282045 = ({ const Value t282044[] = {s2_115884}; call(G.weekSum_5927, undefined, t282044, uint32_t(1)); }); ({ const Value t282046[] = {Value(function(w20858, "", 1, {}, 2))}; invoke(t282045, NM(16), SITE(189126), t282046, uint32_t(1)); }); })}; call(G.sum3_5727, undefined, t282043, uint32_t(1)); })}; call(G.net4_5929, undefined, t282042, uint32_t(1)); })); Value{t282034}; })}; call(G.ch_5985, undefined, t282032, uint32_t(3)); })})})}; invoke(t282030, NM(2), SITE(189127), t282031, uint32_t(1)); }); });
return made(SHAPE(2848), {TX(3166), ({ const Value t282047[] = {get(s2_115884, NM(2253), SITE(189128))}; call(G.movesText_5808, undefined, t282047, uint32_t(1)); }), glue({TX(3911), get(s2_115884, NM(678), SITE(189129)), TX(16252), get(s2_115884, NM(2135), SITE(189130)), TX(2937), Value(G.WEEKS_5722)}), ({ const Value t282053 = ({ Value t282049; t282049 = ({ const Value t282052 = ({ const Value t282050 = get(s2_115884, NM(2292), SITE(189131)); ({ const Value t282051[] = {Value((-1.0))}; invoke(t282050, NM(81), SITE(189132), t282051, uint32_t(1)); }); }); if (t282052.none()) goto L282048; get(t282052, NM(174), SITE(189133)); }); L282048: t282049; }); truthy(t282053) ? t282053 : TX(2); }), g_115885, G.SCREENS_5988});
}
// function 176248
Value w20881(const Call& c) { Globals& G = *now_; (void)c;     Value x_115985 = c[0]; 
return ({ const Value t282517[] = {glue({TX(3332), ({ const Value t282518[] = {get(x_115985, NM(495), SITE(189612))}; call(G.the_5749, undefined, t282518, uint32_t(1)); })}), listed({TX(3062), get(x_115985, NM(80), SITE(189613))})}; call(G.go_5986, undefined, t282517, uint32_t(2)); });
}
// asks 176561
Value w21028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t283573 = get(self, NM(3866), SITE(190748)); needObject(t283573); Value S44_116261 = get(t283573, NM(846), SITE(190749)); Value r4_116262 = get(S44_116261, NM(680), SITE(190750));
if (truthy(({ Value t283575; t283575 = ({ const Value t283576 = r4_116262; if (t283576.none()) goto L283574; get(t283576, NM(474), SITE(190751)); }); L283574: t283575; }))) {
return ((!truthy(get(r4_116262, NM(2250), SITE(190752))) && equal(({ Value t283578; t283578 = get(({ const Value t283580 = get(({ const Value t283579 = get(self, NM(3866), SITE(190753)); invoke(t283579, NM(3860), SITE(190754), nullptr, uint32_t(0)); }), NM(2539), SITE(190755)); if (t283580.none()) goto L283577; get(t283580, NM(219), SITE(190756)); }), NM(1913), SITE(190757)); L283577: t283578; }), TX(2896))) ? TX(16719) : TX(2));
}
if (truthy(({ const Value t283589 = ({ const Value t283588 = ({ const bool t283584 = !truthy(({ Value t283582; t283582 = ({ const Value t283583 = r4_116262; if (t283583.none()) goto L283581; get(t283583, NM(695), SITE(190758)); }); L283581: t283582; })); t283584 ? Value(t283584) : get(r4_116262, NM(2193), SITE(190759)); }); truthy(t283588) ? t283588 : Value(!truthy(({ Value t283586; t283586 = ({ const Value t283587 = get(r4_116262, NM(147), SITE(190760)); if (t283587.none()) goto L283585; get(t283587, NM(1625), SITE(190761)); }); L283585: t283586; }))); }); truthy(t283589) ? t283589 : get(r4_116262, NM(2324), SITE(190762)); }))) {
return TX(2);
}
Value km_116263 = ({ const Value t283590 = self; ({ const Value t283591[] = {r4_116262}; invoke(t283590, NM(57), SITE(190763), t283591, uint32_t(1)); }); }); double left_116264 = (num(get(get(r4_116262, NM(147), SITE(190764)), NM(1625), SITE(190765))) - num(km_116263));
if ((less(km_116263, Value(0.3), 2) || (left_116264 <= 0.0))) {
return TX(2);
}
Value l_116265 = (truthy(get(get(r4_116262, NM(147), SITE(190768)), NM(104), SITE(190769))) ? listed({TX(16720)}) : listed({glue({TX(16721), get(get(r4_116262, NM(147), SITE(190766)), NM(1080), SITE(190767)), TX(16722)})}));
if (less(km_116263, Value(2.0), 3)) {
(void)({ const Value t283592 = l_116265; ({ const Value t283593[] = {TX(16723)}; invoke(t283592, NM(2), SITE(190770), t283593, uint32_t(1)); }); });
}
return glue({TX(2944), ({ const Value t283594 = G.U_21; ({ const Value t283595[] = {TX(3062), Value(left_116264), Value(1.0)}; invoke(t283594, NM(103), SITE(190771), t283595, uint32_t(3)); }); }), TX(16724), ({ const Value t283596 = l_116265; ({ const Value t283597[] = {TX(67)}; invoke(t283596, NM(17), SITE(190772), t283597, uint32_t(1)); }); }), TX(16725)});
}
// function 177900
Value w21172(const Call& c) { (void)c;     Value c2_116646 = c[0]; 
if (truthy(({ Value t284633; t284633 = ({ const Value t284634 = get(get(c2_116646, NM(103), SITE(191964)), NM(1573), SITE(191965)); if (t284634.none()) goto L284632; ({ const Value t284635[] = {TX(4215)}; invoke(t284634, NM(443), SITE(191966), t284635, uint32_t(1)); }); }); L284632: t284633; }))) {
return undefined;
}
(void)({ const Value t284636 = get(c2_116646, NM(1618), SITE(191967)); ({ const Value t284637[] = {get(c2_116646, NM(7), SITE(191968)), made(SHAPE(2931), {Value((1200.0 + (900.0 * std::sin((num(get(c2_116646, NM(174), SITE(191969))) * 0.8))))), Value(6000.0), Value(1.0)})}; invoke(t284636, NM(4176), SITE(191970), t284637, uint32_t(2)); }); });
return undefined;
}
// wood3 178087
Value w21238(const Call& c) { (void)c;     Value p_116723 = c[0]; Value y_116724 = c[1]; 
return ({ const Value t284760 = p_116723; ({ const Value t284761[] = {Value((-0.1)), y_116724, Value(0.14), Value(0.035), TX(4361)}; invoke(t284760, NM(61), SITE(192083), t284761, uint32_t(5)); }); });
}
// kettle 178321
Value w21253(const Call& c) { (void)c;     Value p_116768 = c[0]; Value t_116769 = c[1]; Value boil_116770 = c[2]; 
double j_116771 = (truthy(boil_116770) ? (std::sin((num(t_116769) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t284900 = p_116768; ({ const Value t284901[] = {Value(j_116771), Value(0.0), Value(function(w21254, "", 1, {}, 2))}; invoke(t284900, NM(664), SITE(192160), t284901, uint32_t(3)); }); });
{ double n3_116773 = 0.0;
for (; ({ double t284903 = n3_116773; (t284903 < (truthy(boil_116770) ? 5.0 : 2.0)); }); (n3_116773 = (n3_116773 + 1.0))) {
{
Value u_116774 = ({ double t284904 = (truthy(boil_116770) ? 0.9 : 0.28); double t284905 = n3_116773; f417(t_116769, t284904, t284905, Value((truthy(boil_116770) ? 5.0 : 2.0)), undefined); });
(void)({ const Value t284906 = p_116768; ({ const Value t284907[] = {Value(({ double t284909 = (0.3 + (num(u_116774) * (truthy(boil_116770) ? 0.3 : 0.06))); (t284909 + (0.02 * std::sin(({ double t284908 = (num(t_116769) * 2.0); (t284908 + n3_116773); })))); })), Value((0.16 + (num(u_116774) * 0.42))), Value((0.025 + (num(u_116774) * 0.09))), listed({Value(236.0), Value(238.0), Value(234.0)}), Value(({ double t284910 = (truthy(boil_116770) ? 0.5 : 0.22); (t284910 * std::sin((num(u_116774) * M_PI))); }))}; invoke(t284906, NM(524), SITE(192161), t284907, uint32_t(5)); }); });
}
} }
return undefined;
}
// block6 178908
Value w21320(const Call& c) { Globals& G = *now_; (void)c;     Value p_116956 = c[0]; Value c2_116957 = c[1]; Value x_116958 = c[2]; Value hook_116959 = c[3]; Value t285412 = c[4]; if (t285412.undef()) t285412 = Value(0.0); Value a2_116960 = t285412; Value t285413 = c[5]; if (t285413.undef()) t285413 = Value(0.0); Value t_116961 = t285413; Value t285414 = c[6]; if (t285414.undef()) t285414 = Value(0.0); Value pull2_116962 = t285414; Value t285415 = c[7]; if (t285415.undef()) t285415 = Value(1.0); Value side8_116963 = t285415; 
return ({ const Value t285416 = p_116956; ({ const Value t285417[] = {({ const Value t285418 = c2_116957; ({ const Value t285419[] = {x_116958}; invoke(t285418, NM(477), SITE(192515), t285419, uint32_t(1)); }); }), Value(({ Value t285421 = get(get(c2_116957, NM(789), SITE(192516)), NM(8), SITE(192517)); (num(t285421) - ({ double t285420 = G.BEAM2_6085; (t285420 * num(get(get(c2_116957, NM(789), SITE(192518)), NM(152), SITE(192519)))); })); })), Value(function(w21321, "", 1, {hook_116959, a2_116960, t_116961, pull2_116962, side8_116963}, 2))}; invoke(t285416, NM(81), SITE(192520), t285417, uint32_t(3)); }); });
}
// function 180418
Value w21525(const Call& c) { (void)c;     const Value t286611 = listOf(c[0]); Value k_117388 = element(t286611, 0.0); const Value t286612 = listOf(element(t286611, 1.0)); Value l_117389 = element(t286612, 0.0); Value f3_117390 = element(t286612, 1.0); 
return listed({add(TX(17064), k_117388), listed({l_117389, Value(function(w21526, "", 1, {f3_117390}, 2))})});
}
// at 180675
Value w21574(const Call& c) { (void)c;   const Value g_117502 = c.fn->held_()[0]; const Value h4_117503 = c.fn->held_()[1]; const Value t1_117506 = c.fn->held_()[2];  Value t_117507 = c[0]; 
Value m3_117508 = ({ const Value t286921 = g_117502; ({ const Value t286922[] = {t_117507}; invoke(t286921, NM(81), SITE(193649), t286922, uint32_t(1)); }); });
return made(SHAPE(2958), {({ const Value t286923 = h4_117503; ({ const Value t286924[] = {t_117507}; invoke(t286923, NM(81), SITE(193650), t286924, uint32_t(1)); }); }), listed({m3_117508}), (truthy(({ const bool t286925 = less(t_117507, t1_117506, 3); !t286925 ? Value(t286925) : m3_117508; })) ? listed({Value(function(w21575, "", 1, {m3_117508}, 2))}) : Value(array()))});
}
// function 181309
Value w21691(const Call& c) { (void)c;     Value a3_117830 = c[0]; Value b_117831 = c[1]; 
return (({ Value t287891 = element(b_117831, 0.0); less(t287891, element(a3_117830, 0.0), 1); }) ? b_117831 : a3_117830);
}
// at 182490
Value w21775(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_118037 = c.fn->held_()[0];  Value t_118051 = c[0]; 
return ({ const Value t288239 = a2_118037; ({ const Value t288240[] = {Value(({ double t288241 = G.HALF9_6287; Jmax(t288241, num(add(t_118051, Value(G.HALF9_6287)))); }))}; invoke(t288239, NM(81), SITE(194449), t288240, uint32_t(1)); }); });
}
// function 182829
Value w21788(const Call& c) { (void)c;     Value q2_118070 = c[0]; 
return get(q2_118070, NM(174), SITE(194455));
}
// function 183056
Value w21861(const Call& c) { (void)c;   const Value f3_118270 = c.fn->held_()[0];  Value p2_118273 = c[0]; 
return ({ const Value t288752 = p2_118273; ({ const Value t288753[] = {Value(0.0), Value(0.0), Value(function(w21862, "", 1, {}, 2)), Value(((M_PI / 2.0) + ((1.0 - num(f3_118270)) * 5.0)))}; invoke(t288752, NM(664), SITE(194857), t288753, uint32_t(4)); }); });
}
// function 183100
Value w21873(const Call& c) { (void)c;     Value c2_118310 = c[0]; 
return get(get(c2_118310, NM(703), SITE(194958)), NM(1141), SITE(194959));
}
// tick 183831
Value w21984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t289693 = c[0]; if (t289693.undef()) t289693 = Value(array()); Value alive2_118596 = t289693; 
Value c2_118597 = get(self, NM(2219), SITE(195679));
if (!truthy(c2_118597)) {
{
(void)({ const Value t289694 = get(self, NM(1478), SITE(195680)); invoke(t289694, NM(530), SITE(195681), nullptr, uint32_t(0)); });
(void)({ const Value t289695 = Value(object()); set(self, NM(1572), t289695, SITE(195682)); t289695; });
return undefined;
}
}
if (equal(({ Value t289697; t289697 = ({ const Value t289698 = get(self, NM(2220), SITE(195683)); if (t289698.none()) goto L289696; get(t289698, NM(4047), SITE(195684)); }); L289696: t289697; }), c2_118597)) {
(void)({ const Value t289699 = get(get(self, NM(2220), SITE(195685)), NM(870), SITE(195686)); ({ const Value t289700[] = {Value(({ Value t289701 = get(self, NM(870), SITE(195687)); (num(t289701) * num(get(self, NM(4127), SITE(195688)))); })), get(c2_118597, NM(4038), SITE(195689)), Value((less(get(self, NM(4127), SITE(195690)), Value(1.0), 0) ? 0.05 : 0.2))}; invoke(t289699, NM(4040), SITE(195691), t289700, uint32_t(3)); }); });
}
(void)({ const Value t289702 = get(c2_118597, NM(4038), SITE(195692)); set(self, NM(1039), t289702, SITE(195693)); t289702; });
if (truthy(({ const Value t289703 = get(get(self, NM(1478), SITE(195694)), NM(111), SITE(195695)); !truthy(t289703) ? t289703 : Value(!truthy(get(self, NM(2326), SITE(195696)))); }))) {
(void)({ const Value t289705 = ({ const Value t289704[] = {Value(function(w21985, "", 0, {self}, 2)), Value(150.0)}; call(global(NM(2558), SITE(195697)), undefined, t289704, uint32_t(2)); }); set(self, NM(2326), t289705, SITE(195698)); t289705; });
}
for (Walk t289706(({ Arr* t289707 = array(1); spread(t289707, get(self, NM(1478), SITE(195699))); Value{t289707}; })); t289706.next();) { Value v_118598 = t289706.now();
{
if (truthy(get(v_118598, NM(1139), SITE(195700)))) {
{
(void)({ const Value t289708 = get(self, NM(1478), SITE(195701)); ({ const Value t289709[] = {v_118598}; invoke(t289708, NM(115), SITE(195702), t289709, uint32_t(1)); }); });
continue;
}
}
Value own9_118599 = get(get(v_118598, NM(171), SITE(195703)), NM(1167), SITE(195704)); Value a2_118600 = get(c2_118597, NM(4038), SITE(195705));
if (truthy(({ const Value t289712 = own9_118599; !truthy(t289712) ? t289712 : Value(!truthy(({ const Value t289710 = alive2_118596; ({ const Value t289711[] = {own9_118599}; invoke(t289710, NM(443), SITE(195706), t289711, uint32_t(1)); }); }))); }))) {
{
if (truthy(({ const Value t289714 = ({ const Value t289713 = get(own9_118599, NM(4422), SITE(195707)); truthy(t289713) ? t289713 : get(v_118598, NM(101), SITE(195708)); }); truthy(t289714) ? t289714 : Value(less(get(v_118598, NM(123), SITE(195709)), a2_118600, 1)); }))) {
(void)({ const Value t289715 = self; ({ const Value t289716[] = {v_118598, Value((truthy(get(own9_118599, NM(4422), SITE(195710))) ? 0.05 : 0.12))}; invoke(t289715, NM(1126), SITE(195711), t289716, uint32_t(2)); }); });
}
continue;
}
}
if ((({ Value t289717 = get(v_118598, NM(123), SITE(195712)); less(t289717, add(a2_118600, Value(0.02)), 1); }) && ({ double t289720 = std::fabs(num(({ const Value t289718 = self; ({ const Value t289719[] = {v_118598}; invoke(t289718, NM(1304), SITE(195713), t289719, uint32_t(1)); }); }))); (t289720 > G.LATE6_6328); }))) {
{
(void)({ const Value t289721 = null; set(get(v_118598, NM(1061), SITE(195714)), NM(4068), t289721, SITE(195715)); t289721; });
{ try {
(void)({ const Value t289723 = get(v_118598, NM(1061), SITE(195716)); invoke(t289723, NM(1154), SITE(195717), nullptr, uint32_t(0)); });
(void)({ const Value t289724 = get(v_118598, NM(127), SITE(195718)); invoke(t289724, NM(3898), SITE(195719), nullptr, uint32_t(0)); });
}
 catch (Thrown& t289722) { (void)t289722; 
} }
(void)({ const Value t289725 = self; ({ const Value t289726[] = {c2_118597, v_118598}; invoke(t289725, NM(1289), SITE(195720), t289726, uint32_t(2)); }); });
}
}
if (truthy(get(v_118598, NM(101), SITE(195721)))) {
{
double e_118601 = ({ double t289731 = ({ Value t289730 = ({ const Value t289727 = v_118598; invoke(t289727, NM(101), SITE(195722), nullptr, uint32_t(0)); }); (num(t289730) - num(({ const Value t289729 = ({ const Value t289728 = get(c2_118597, NM(4420), SITE(195723)); truthy(t289728) ? t289728 : get(c2_118597, NM(4421), SITE(195724)); }); truthy(t289729) ? t289729 : Value(0.0); }))); }); (t289731 - (num(get(v_118598, NM(211), SITE(195725))) / 2.0)); });
if ((e_118601 < 0.05)) {
{
Value s2_118602 = add(a2_118600, Value(Jmax(0.0, e_118601)));
(void)({ const Value t289732 = get(get(v_118598, NM(127), SITE(195726)), NM(870), SITE(195727)); ({ const Value t289733[] = {a2_118600}; invoke(t289732, NM(4039), SITE(195728), t289733, uint32_t(1)); }); });
(void)({ const Value t289734 = get(get(v_118598, NM(127), SITE(195729)), NM(870), SITE(195730)); ({ const Value t289735[] = {get(v_118598, NM(739), SITE(195731)), a2_118600}; invoke(t289734, NM(4063), SITE(195732), t289735, uint32_t(2)); }); });
(void)({ const Value t289736 = get(get(v_118598, NM(127), SITE(195733)), NM(870), SITE(195734)); ({ const Value t289737[] = {get(v_118598, NM(739), SITE(195735)), s2_118602}; invoke(t289736, NM(4063), SITE(195736), t289737, uint32_t(2)); }); });
(void)({ const Value t289738 = get(get(v_118598, NM(127), SITE(195737)), NM(870), SITE(195738)); ({ const Value t289739[] = {Value(0.0), add(s2_118602, get(v_118598, NM(211), SITE(195739)))}; invoke(t289738, NM(4064), SITE(195740), t289739, uint32_t(2)); }); });
{ try {
(void)({ const Value t289741 = get(v_118598, NM(1061), SITE(195741)); ({ const Value t289742[] = {add(add(s2_118602, get(v_118598, NM(211), SITE(195742))), Value(0.02))}; invoke(t289741, NM(1154), SITE(195743), t289742, uint32_t(1)); }); });
}
 catch (Thrown& t289740) { (void)t289740; 
} }
(void)({ const Value t289743 = get(self, NM(1478), SITE(195744)); ({ const Value t289744[] = {v_118598}; invoke(t289743, NM(115), SITE(195745), t289744, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// HOST 183913
Value w21989(const Call& c) { Globals& G = *now_; (void)c;     Value room9_118609 = c[0]; 
return (truthy(element(G.OWN9_6253, room9_118609)) ? get(element(G.OWN9_6253, room9_118609), NM(2427), SITE(195773)) : room9_118609);
}
// function 184422
Value w22073(const Call& c) { (void)c;   const Value f3_118856 = c.fn->held_()[0];  Value p2_118857 = c[0]; 
return ({ const Value t290826 = p2_118857; ({ const Value t290827[] = {TX(247), Value(0.0), Value(0.0), Value((0.13 + (0.07 * num(f3_118856)))), glue({TX(17075), Value((1.0 - num(f3_118856))), TX(22)})}; invoke(t290826, NM(174), SITE(196822), t290827, uint32_t(5)); }); });
}
// back 184864
Value w22162(const Call& c) { (void)c;     Value p_119097 = c[0]; Value P15_119098 = c[1]; 
return ({ const Value t291476 = p_119097; ({ const Value t291477[] = {Value((num(get(P15_119098, NM(595), SITE(197469))) - 0.42)), Value(0.02), Value(function(w22163, "", 1, {}, 2)), Value(0.18)}; invoke(t291476, NM(664), SITE(197470), t291477, uint32_t(4)); }); });
}
// lamps 185831
Value w22304(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119551 = c[0]; 
Value L5_119552 = ({ const Value t292504 = G.barn_6447; ({ const Value t292505[] = {c2_119551}; invoke(t292504, NM(189), SITE(198125), t292505, uint32_t(1)); }); }); double o_119553 = (truthy(get(c2_119551, NM(220), SITE(198126))) ? 1.0 : 0.0);
return listed({listed({Value(0.7), Value(1.5), Value(4.6), Value(3.1), G.WARM27_6419, Value((1.25 * num(L5_119552)))}), listed({Value(0.7), Value(1.2), Value(2.6), Value(1.9), G.WARM27_6419, Value((0.5 * num(L5_119552)))}), listed({Value(0.7), Value((-0.7)), Value(4.4), Value(1.1), G.WARM27_6419, Value((0.62 * num(L5_119552)))}), listed({Value(4.6), Value(0.55), Value(2.0), Value(0.9), G.COOL6_6420, Value((0.75 * o_119553))}), listed({Value(5.8), Value((-0.4)), Value(2.6), Value(0.5), G.COOL6_6420, Value((0.5 * o_119553))}), listed({Value((-1.0)), Value(0.7), Value(0.7), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.5 * o_119553))})});
}
// function 186926
Value w22429(const Call& c) { Globals& G = *now_; (void)c;   const double l_120126 = num(c.fn->held_()[0]);  Value p3_120140 = c[0]; 
(void)({ const Value t294184 = p3_120140; ({ const Value t294185[] = {Value(0.0), Value((-0.019)), Value((l_120126 - 0.06)), Value(0.038), TX(4447), Value(1.0), Value(0.006), Value(0.005)}; invoke(t294184, NM(61), SITE(199533), t294185, uint32_t(8)); }); });
(void)({ const Value t294186 = p3_120140; ({ const Value t294187[] = {listed({listed({Value((l_120126 - 0.06)), Value((-0.019))}), listed({Value(l_120126), Value(0.0)}), listed({Value((l_120126 - 0.06)), Value(0.019)})}), TX(17659), G.INK18_6466, Value(0.005)}; invoke(t294186, NM(124), SITE(199534), t294187, uint32_t(4)); }); });
(void)({ const Value t294188 = p3_120140; ({ const Value t294189[] = {listed({listed({Value((l_120126 - 0.018)), Value((-0.006))}), listed({Value(l_120126), Value(0.0)}), listed({Value((l_120126 - 0.018)), Value(0.006)})}), TX(17657), Value(0.0)}; invoke(t294188, NM(124), SITE(199535), t294189, uint32_t(3)); }); });
(void)({ const Value t294190 = p3_120140; ({ const Value t294191[] = {Value(0.0), Value((-0.019)), Value(0.03), Value(0.038), TX(4587), G.INK18_6466, Value(0.0), Value(0.005)}; invoke(t294190, NM(61), SITE(199536), t294191, uint32_t(8)); }); });
return undefined;
}
// function 187105
Value w22470(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double w_120280 = num(c.fn->held_()[0]); const double h4_120281 = num(c.fn->held_()[1]); const Value u_120278 = c.fn->held_()[2];  Value p_120315 = c[0]; 
(void)({ const Value t294519 = p_120315; ({ const Value t294520[] = {TX(17707), Value((((-w_120280) / 2.0) + 0.012)), Value(((h4_120281 / 2.0) - 0.036)), Value(0.036), TX(17708), TX(13)}; invoke(t294519, NM(174), SITE(199729), t294520, uint32_t(6)); }); });
(void)({ const Value t294521 = p_120315; ({ const Value t294522[] = {listed({listed({Value((((-w_120280) / 2.0) + 0.012)), Value(((h4_120281 / 2.0) - 0.043))}), listed({Value(((w_120280 / 2.0) - 0.012)), Value(((h4_120281 / 2.0) - 0.043))})}), TX(17513), Value(0.003)}; invoke(t294521, NM(117), SITE(199730), t294522, uint32_t(3)); }); });
(void)({ const Value t294523 = p_120315; ({ const Value t294524[] = {TX(17709), Value((((-w_120280) / 2.0) + 0.012)), Value(((h4_120281 / 2.0) - 0.065)), Value(0.0168), TX(17710), TX(13), Value(600.0)}; invoke(t294523, NM(174), SITE(199731), t294524, uint32_t(7)); }); });
{ double i_120316 = 0.0;
for (; (i_120316 < 6.0); (i_120316 = (i_120316 + 1.0))) {
(void)({ const Value t294526 = p_120315; ({ const Value t294527[] = {listed({listed({Value((((-w_120280) / 2.0) + 0.012)), Value((((h4_120281 / 2.0) - 0.078) - (i_120316 * 0.0105)))}), listed({Value((((w_120280 / 2.0) - 0.014) - (0.03 * num(({ const Value t294528[] = {Value(3.0), Value(i_120316)}; call(G.hash_268, undefined, t294528, uint32_t(2)); }))))), Value((((h4_120281 / 2.0) - 0.078) - (i_120316 * 0.0105)))})}), TX(17711), Value(0.0024)}; invoke(t294526, NM(117), SITE(199732), t294527, uint32_t(3)); }); });
} }
(void)({ const Value t294529 = p_120315; ({ const Value t294530[] = {listed({listed({Value((((-w_120280) / 2.0) + 0.02)), Value((((-h4_120281) / 2.0) + 0.024))}), listed({Value(((w_120280 / 2.0) - 0.02)), Value((((-h4_120281) / 2.0) + 0.024))})}), TX(17710), Value(0.0016)}; invoke(t294529, NM(117), SITE(199733), t294530, uint32_t(3)); }); });
(void)({ const Value t294531 = p_120315; ({ const Value t294532[] = {listed({listed({Value((((-w_120280) / 2.0) + 0.01)), Value((((-h4_120281) / 2.0) + 0.024))}), listed({Value((((-w_120280) / 2.0) + 0.016)), Value((((-h4_120281) / 2.0) + 0.034))})}), TX(17513), Value(0.002)}; invoke(t294531, NM(117), SITE(199734), t294532, uint32_t(3)); }); });
(void)({ const Value t294533 = p_120315; ({ const Value t294534[] = {listed({listed({Value((((-w_120280) / 2.0) + 0.016)), Value((((-h4_120281) / 2.0) + 0.024))}), listed({Value((((-w_120280) / 2.0) + 0.01)), Value((((-h4_120281) / 2.0) + 0.034))})}), TX(17513), Value(0.002)}; invoke(t294533, NM(117), SITE(199735), t294534, uint32_t(3)); }); });
(void)({ const Value t294535 = p_120315; ({ const Value t294536[] = {Value(0.004), Value((((-h4_120281) / 2.0) + 0.03)), Value(function(w22471, "", 1, {u_120278, self}, 2))}; invoke(t294535, NM(664), SITE(199736), t294536, uint32_t(3)); }); });
return undefined;
}
// function 187717
Value w22551(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value a2_120550 = c.fn->held_()[0]; const double f3_120554 = num(c.fn->held_()[1]); const double g_120555 = num(c.fn->held_()[2]); const Value y02_120551 = c.fn->held_()[3]; const Value w_120552 = c.fn->held_()[4]; const Value h4_120553 = c.fn->held_()[5];  Value p2_120557 = c[0]; 
(void)({ const Value t295231 = p2_120557; ({ const Value t295232[] = {Value((((num(a2_120550) - f3_120554) - g_120555) + 0.006)), Value((((num(y02_120551) - f3_120554) - g_120555) - 0.008)), add(w_120552, Value((2.0 * (f3_120554 + g_120555)))), add(h4_120553, Value((2.0 * (f3_120554 + g_120555)))), TX(17794), Value(0.0)}; invoke(t295231, NM(61), SITE(200284), t295232, uint32_t(6)); }); });
(void)({ const Value t295233 = p2_120557; ({ const Value t295234[] = {Value(((num(a2_120550) - f3_120554) - g_120555)), Value((num(y02_120551) - f3_120554)), add(w_120552, Value((2.0 * (f3_120554 + g_120555)))), add(add(h4_120553, Value((2.0 * f3_120554))), Value(g_120555)), TX(17613), G.INK20_6517, Value(0.0), Value(0.002)}; invoke(t295233, NM(61), SITE(200285), t295234, uint32_t(8)); }); });
(void)({ const Value t295235 = p2_120557; ({ const Value t295236[] = {Value((num(a2_120550) - g_120555)), Value((num(y02_120551) - g_120555)), add(w_120552, Value((2.0 * g_120555))), add(h4_120553, Value((2.0 * g_120555))), TX(17614), G.INK20_6517, Value(0.0), Value(0.002)}; invoke(t295235, NM(61), SITE(200286), t295236, uint32_t(8)); }); });
(void)({ const Value t295237 = p2_120557; ({ const Value t295238[] = {Value((num(a2_120550) - g_120555)), add(add(y02_120551, h4_120553), Value((g_120555 * 0.6))), add(w_120552, Value((2.0 * g_120555))), Value((g_120555 * 0.4)), TX(17617), Value(0.0)}; invoke(t295237, NM(61), SITE(200287), t295238, uint32_t(6)); }); });
(void)({ const Value t295239 = p2_120557; ({ const Value t295240[] = {add(add(a2_120550, w_120552), Value((g_120555 * 0.25))), add(y02_120551, Value((num(h4_120553) * 0.46))), Value((g_120555 * 0.5)), Value(0.03), TX(17552), G.INK20_6517, Value(0.0), Value(0.0014)}; invoke(t295239, NM(61), SITE(200288), t295240, uint32_t(8)); }); });
(void)({ const Value t295241 = p2_120557; ({ const Value t295242[] = {add(add(a2_120550, w_120552), Value((g_120555 * 0.3))), Value((num(add(y02_120551, Value((num(h4_120553) * 0.46)))) - 0.045)), Value((g_120555 * 0.36)), Value(0.055), TX(432), G.INK20_6517, Value(0.003), Value(0.0014)}; invoke(t295241, NM(61), SITE(200289), t295242, uint32_t(8)); }); });
(void)({ const Value t295243 = p2_120557; ({ const Value t295244[] = {Value((-0.01)), Value((-0.03)), Value(1.02), Value(0.03), TX(17757), Value(0.0)}; invoke(t295243, NM(61), SITE(200290), t295244, uint32_t(6)); }); });
(void)({ const Value t295245 = self; ({ const Value t295246[] = {p2_120557}; invoke(t295245, NM(1868), SITE(200291), t295246, uint32_t(1)); }); });
(void)({ const Value t295247 = self; ({ const Value t295248[] = {p2_120557}; invoke(t295247, NM(4455), SITE(200292), t295248, uint32_t(1)); }); });
(void)({ const Value t295249 = p2_120557; ({ const Value t295250[] = {element(G.NAIL_6526, 0.0), element(G.NAIL_6526, 1.0), Value(0.005), TX(12099), G.INK20_6517, Value(0.0014)}; invoke(t295249, NM(171), SITE(200293), t295250, uint32_t(6)); }); });
(void)({ const Value t295251 = p2_120557; ({ const Value t295252[] = {Value((((num(a2_120550) - f3_120554) - g_120555) - 0.012)), Value((((num(y02_120551) - f3_120554) - g_120555) - 0.006)), add(add(w_120552, Value((2.0 * (f3_120554 + g_120555)))), Value(0.024)), Value(0.02), TX(17616), G.INK20_6517, Value(0.002), Value(0.0018)}; invoke(t295251, NM(61), SITE(200294), t295252, uint32_t(8)); }); });
(void)({ const Value t295253 = p2_120557; ({ const Value t295254[] = {Value(0.66), Value(0.0), Value(function(w22552, "", 1, {}, 2))}; invoke(t295253, NM(664), SITE(200295), t295254, uint32_t(3)); }); });
return undefined;
}
// function 187969
Value w22585(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value b_120739 = c.fn->held_()[0]; const Value lit8_120740 = c.fn->held_()[1];  Value p2_120741 = c[0]; 
if (!truthy(b_120739)) {
(void)({ const Value t295646 = p2_120741; ({ const Value t295647[] = {Value(0.0), Value(0.06), Value(0.5), Value(0.007)}; invoke(t295646, NM(239), SITE(200536), t295647, uint32_t(4)); }); });
}
(void)({ const Value t295648[] = {p2_120741, Value(0.215), made(SHAPE(346), {Value(toStr(get(get(self, NM(550), SITE(200537)), NM(3458), SITE(200538))))})}; call(G.trophy_6388, undefined, t295648, uint32_t(3)); });
if (less(lit8_120740, Value(0.02), 1)) {
(void)({ const Value t295649 = p2_120741; ({ const Value t295650[] = {Value((-0.02)), Value(0.14), Value(0.035), listed({Value(255.0), Value(250.0), Value(226.0)}), Value((0.5 * num(lit8_120740)))}; invoke(t295649, NM(524), SITE(200539), t295650, uint32_t(5)); }); });
}
return undefined;
}
// function 188243
Value w22622(const Call& c) { Globals& G = *now_; (void)c;   const double C7_120931 = num(c.fn->held_()[0]); const Value q2_120927 = c.fn->held_()[1];  Value p2_120946 = c[0]; 
(void)({ const Value t296091 = p2_120946; ({ const Value t296092[] = {Value((-2.35)), Value(0.16), Value(4.7), Value(0.13), TX(1840)}; invoke(t296091, NM(61), SITE(200714), t296092, uint32_t(5)); }); });
{ double a2_120947 = (-2.2);
for (; (a2_120947 < 2.2); (void)(a2_120947 = (a2_120947 + 0.5))) {
(void)({ const Value t296094 = p2_120946; ({ const Value t296095[] = {Value(a2_120947), Value(0.19), Value(0.3), Value(0.04), ((a2_120947 > 1.6) ? TX(17887) : TX(945)), Value(0.0)}; invoke(t296094, NM(61), SITE(200715), t296095, uint32_t(6)); }); });
} }
(void)({ const Value t296096 = p2_120946; ({ const Value t296097[] = {listed({listed({Value(2.3), Value(0.2)}), listed({Value(3.35), Value(0.1)}), listed({Value(3.35), Value(0.17)}), listed({Value(2.3), Value(0.28)})}), TX(12075)}; invoke(t296096, NM(124), SITE(200716), t296097, uint32_t(2)); }); });
(void)({ const Value t296098 = p2_120946; ({ const Value t296099[] = {Value(3.1), Value((-0.24)), Value(0.05), Value(0.4), TX(1829)}; invoke(t296098, NM(61), SITE(200717), t296099, uint32_t(5)); }); });
if (truthy(C7_120931)) {
(void)({ const Value t296100[] = {p2_120946, get(q2_120927, NM(2971), SITE(200718)), Value((-0.15)), Value(1.0), Value(object()), Value(0.29)}; call(G.auto_6553, undefined, t296100, uint32_t(6)); });
} else {
{
for (Walk t296101(listed({Value((-2.3)), Value(2.28)})); t296101.next();) { Value a2_120948 = t296101.now();
(void)({ const Value t296102 = p2_120946; ({ const Value t296103[] = {a2_120948, Value(0.28), Value(0.05), Value(0.5), TX(1840)}; invoke(t296102, NM(61), SITE(200719), t296103, uint32_t(5)); }); });
}
}
}
return undefined;
}
// back 188327
Value w22629(const Call& c) { (void)c;     Value p_120968 = c[0]; 
(void)({ const Value t296161 = p_120968; ({ const Value t296162[] = {Value((-0.1)), Value(2.2), Value(6.0), Value(0.4), TX(4469)}; invoke(t296161, NM(61), SITE(200737), t296162, uint32_t(5)); }); });
return undefined;
}
// function 189886
Value w22860(const Call& c) { Globals& G = *now_; (void)c;     Value __121668 = c[0]; Value i_121669 = c[1]; 
return listed({Value(({ double t297915 = (3.05 + (0.012 * num(({ const Value t297914[] = {Value((num(i_121669) * 1.7))}; call(G.sin12_6597, undefined, t297914, uint32_t(1)); })))); (t297915 - (0.2 * Jpow((num(i_121669) / 60.0), 2.0))); })), Value((1.25 - (num(i_121669) * 0.021)))});
}
// bike2 190083
Value w22892(const Call& c) { Globals& G = *now_; (void)c;     Value p_121746 = c[0]; Value a2_121747 = c[1]; Value dir_121748 = c[2]; Value t298159 = c[3]; if (t298159.undef()) t298159 = Value(object()); Value o_121749 = t298159; 
return ({ const Value t298160[] = {p_121746, made(SHAPE(1201), {Value(14.0), Value(1.0)}), a2_121747, dir_121748, ({ Obj* t298161 = object(2); t298161->put(NM(362), Value(false)); copyInto(t298161, o_121749); Value{t298161}; })}; call(G.auto_6553, undefined, t298160, uint32_t(5)); });
}
// back 190605
Value w22990(const Call& c) { Globals& G = *now_; (void)c;     Value p_121965 = c[0]; Value w_121966 = c[1]; Value h4_121967 = c[2]; Value q2_121968 = c[3]; 
(void)({ const Value t298899[] = {p_121965, Value((-0.1)), add(w_121966, Value(0.2)), add(h4_121967, Value(0.2)), TX(17558)}; call(G.block7_6561, undefined, t298899, uint32_t(5)); });
(void)({ const Value t298900 = p_121965; ({ const Value t298901[] = {Value((-0.1)), Value((-2.0)), add(w_121966, Value(0.2)), Value(2.0), ({ const Value t298902 = p_121965; ({ const Value t298903[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18341)}), listed({Value(1.0), TX(18342)})}; invoke(t298902, NM(127), SITE(201974), t298903, uint32_t(6)); }); }), Value(0.0)}; invoke(t298900, NM(61), SITE(201975), t298901, uint32_t(6)); }); });
(void)({ const Value t298904 = p_121965; ({ const Value t298905[] = {Value(2.35), Value(1.35), Value(function(w22991, "", 1, {}, 2))}; invoke(t298904, NM(664), SITE(201976), t298905, uint32_t(3)); }); });
(void)({ const Value t298906 = p_121965; ({ const Value t298907[] = {Value(4.3), Value(1.2), Value(0.9), Value(0.7), ({ const Value t298908 = p_121965; ({ const Value t298909[] = {Value(0.0), Value(1.2), Value(0.0), Value(1.9), listed({Value(0.0), TX(18313)}), listed({Value(1.0), TX(18312)})}; invoke(t298908, NM(127), SITE(201977), t298909, uint32_t(6)); }); }), TX(18130), Value(0.0), Value(0.06)}; invoke(t298906, NM(61), SITE(201978), t298907, uint32_t(8)); }); });
(void)({ const Value t298910 = p_121965; ({ const Value t298911[] = {Value(0.22), Value(0.0), Value(function(w22992, "", 1, {}, 2))}; invoke(t298910, NM(664), SITE(201979), t298911, uint32_t(3)); }); });
if (truthy(get(q2_121968, NM(1062), SITE(201980)))) {
(void)({ const Value t298912[] = {p_121965, get(q2_121968, NM(1062), SITE(201981)), Value(4.4), Value(1.0)}; call(G.auto_6553, undefined, t298912, uint32_t(4)); });
}
return undefined;
}
// live 190808
Value w23021(const Call& c) { Globals& G = *now_; (void)c;     Value p_122045 = c[0]; Value t_122046 = c[1]; Value q2_122047 = c[2]; 
if (truthy(get(q2_122047, NM(1062), SITE(202092)))) {
(void)({ const Value t299165[] = {p_122045, get(q2_122047, NM(1062), SITE(202093)), Value(5.3), Value(1.0)}; call(G.auto_6553, undefined, t299165, uint32_t(4)); });
}
(void)({ const Value t299166 = p_122045; ({ const Value t299167[] = {Value(1.5), Value(0.0), Value(function(w23022, "", 1, {}, 2))}; invoke(t299166, NM(664), SITE(202094), t299167, uint32_t(3)); }); });
(void)({ const Value t299168 = q2_122047; ({ const Value t299169[] = {p_122045, t_122046, TX(2651), Value(1.52), made(SHAPE(3181), {Value(1.0), TX(1463), TX(1074), Value(1.0)})}; invoke(t299168, NM(2204), SITE(202095), t299169, uint32_t(5)); }); });
return undefined;
}
// live 191116
Value w23077(const Call& c) { Globals& G = *now_; (void)c;     Value p_122223 = c[0]; Value t_122224 = c[1]; Value q3_122225 = c[2]; 
(void)({ const Value t299557 = p_122223; ({ const Value t299558[] = {listed({listed({Value((-0.1)), Value((-0.28))}), listed({Value(3.0), Value((-0.28))})}), TX(18225), Value(0.022)}; invoke(t299557, NM(117), SITE(202280), t299558, uint32_t(3)); }); });
(void)({ const Value t299559 = p_122223; ({ const Value t299560[] = {listed({listed({Value((-0.1)), Value((-0.294))}), listed({Value(3.0), Value((-0.294))})}), TX(18232), Value(0.007)}; invoke(t299559, NM(117), SITE(202281), t299560, uint32_t(3)); }); });
(void)({ const Value t299561 = p_122223; ({ const Value t299562[] = {Value(0.72), Value((-0.05)), Value(function(w23078, "", 1, {}, 2))}; invoke(t299561, NM(664), SITE(202282), t299562, uint32_t(3)); }); });
(void)({ const Value t299563 = q3_122225; ({ const Value t299564[] = {p_122223, t_122224, TX(2651), Value(1.25), made(SHAPE(3192), {Value(1.0), TX(1320), TX(1320), Value(1.05), made(SHAPE(1706), {Value(0.1), Value((0.12 + (0.02 * num(({ const Value t299565[] = {Value((num(t_122224) * 0.8))}; call(G.sin12_6597, undefined, t299565, uint32_t(1)); }))))), listed({Value(0.3), Value((-0.28))}), listed({Value(0.27), Value((-0.3))}), listed({listed({Value(0.56), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value(0.42)})})}; invoke(t299563, NM(2204), SITE(202283), t299564, uint32_t(5)); }); });
(void)({ const Value t299566[] = {p_122223, t_122224, Value(0.74), Value(0.34), Value(0.14), Value(1.3)}; call(G.moth_6591, undefined, t299566, uint32_t(6)); });
return undefined;
}
// photo 191243
Value w23102(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122302 = c[0]; 
return ({ const Value t299792[] = {Value(0.62), Value(0.0), Value(function(w23103, "", 3, {}, 2)), made(SHAPE(3195), {listed({Value(214.0), Value(200.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.25)})}), Value(function(w23105, "live", 3, {}, 2))})}; call(G.FLAT3_6637, undefined, t299792, uint32_t(4)); });
}
// over 191345
Value w23124(const Call& c) { Globals& G = *now_; (void)c;     Value p_122376 = c[0]; Value t_122377 = c[1]; 
(void)({ const Value t299972 = p_122376; ({ const Value t299973[] = {Value(1.45), Value(0.55), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.4), Value(0.35)}; invoke(t299972, NM(524), SITE(202467), t299973, uint32_t(6)); }); });
{ double i_122378 = 0.0;
for (; (i_122378 < 6.0); (i_122378 = (i_122378 + 1.0))) {
{
double u_122379 = Jmod(num(({ double t299976 = (num(t_122377) * 0.12); add(Value(t299976), ({ const Value t299975[] = {Value(i_122378), Value(5.0)}; call(G.hash_268, undefined, t299975, uint32_t(2)); })); })), 1.0);
(void)({ const Value t299977 = p_122376; ({ const Value t299978[] = {Value((1.1 + (0.7 * num(({ const Value t299979[] = {Value(i_122378), Value(1.0)}; call(G.hash_268, undefined, t299979, uint32_t(2)); }))))), Value((0.35 + (0.4 * u_122379))), Value(0.006), glue({TX(350), Value((0.6 * (1.0 - u_122379))), TX(22)}), Value(0.0)}; invoke(t299977, NM(171), SITE(202468), t299978, uint32_t(5)); }); });
}
} }
return undefined;
}
// gate94 191413
Value w23138(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122420 = c[0]; 
return ({ const Value t300069[] = {Value(2.0), Value(0.0), Value(function(w23139, "", 3, {}, 2)), made(SHAPE(3182), {listed({Value(255.0), Value(232.0), Value(196.0)}), listed({listed({Value(1.0), Value(0.7), Value(1.2), Value(0.8), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4897), Value((-16.0)), Value(0.5), Value(0.8)}), listed({Value(2.0), TX(18250), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w23141, "live", 3, {}, 2))})}; call(G.FLAT3_6637, undefined, t300069, uint32_t(4)); });
}
// function 191415
Value w23140(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122424 = c[0]; 
return ({ const Value t300075[] = {p2_122424, Value(0.0), Value(0.0), Value(0.13), made(SHAPE(425), {listed({Value(10.0), Value(0.0)})})}; call(G.tower5_6614, undefined, t300075, uint32_t(5)); });
}
// sweet 191665
Value w23191(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122585 = c[0]; 
return ({ const Value t300470[] = {Value(0.8), Value(0.0), Value(function(w23192, "", 3, {}, 2)), made(SHAPE(3182), {listed({Value(240.0), Value(230.0), Value(210.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4708), Value((-4.0)), Value(0.5)})}), Value(function(w23193, "live", 3, {}, 2))})}; call(G.FLAT3_6637, undefined, t300470, uint32_t(4)); });
}
// scene 192124
Value w23268(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t301146 = listOf(c[0]); Value name_122810 = element(t301146, 1.0); Value t301147 = element(t301146, 2.0); if (t301147.undef()) t301147 = TX(2); Value here3_122811 = t301147; 
(void)({ const Value t301148 = name_122810; set(self, NM(76), t301148, SITE(203268)); t301148; });
(void)({ Value t301152 = get(self, NM(1514), SITE(203273)); ({ const Value t301151 = ({ const Value t301149 = self; ({ const Value t301150[] = {get(self, NM(846), SITE(203269)), name_122810, get(self, NM(147), SITE(203270)), get(self, NM(81), SITE(203271))}; invoke(t301149, NM(425), SITE(203272), t301150, uint32_t(4)); }); }); set(t301152, NM(234), t301151, SITE(203274)); t301151; }); });
(void)({ Value t301154 = get(get(self, NM(1514), SITE(203275)), NM(550), SITE(203276)); ({ const Value t301153 = add(name_122810, Value(chance())); set(t301154, NM(221), t301153, SITE(203277)); t301153; }); });
(void)({ const Value t301155 = get(self, NM(1514), SITE(203278)); ({ const Value t301156[] = {name_122810, here3_122811}; invoke(t301155, NM(1962), SITE(203279), t301156, uint32_t(2)); }); });
return undefined;
}
// way 192323
Value w23312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_122917 = c[0]; 
Value V5_122918 = get(self, NM(296), SITE(203588)); Value h4_122919 = get(self, NM(140), SITE(203589)); Value t_122920 = get(v_122917, NM(2238), SITE(203590)); Value me_122921 = (truthy(({ const Value t301461 = get(v_122917, NM(1141), SITE(203593)); !truthy(t301461) ? t301461 : t_122920; })) ? ({ const Value t301459 = self; ({ const Value t301460[] = {get(v_122917, NM(1141), SITE(203591))}; invoke(t301459, NM(1062), SITE(203592), t301460, uint32_t(1)); }); }) : null); Value time_122922 = (truthy(me_122921) ? ({ const Value t301462[] = {me_122921, get(({ const Value t301463 = self; ({ const Value t301464[] = {get(get(v_122917, NM(1831), SITE(203594)), NM(80), SITE(203595))}; invoke(t301463, NM(1831), SITE(203596), t301464, uint32_t(1)); }); }), NM(1561), SITE(203597))}; call(G.timeFor_6665, undefined, t301462, uint32_t(2)); }) : Value(0.0)); Value c2_122923 = get(element(get(v_122917, NM(2185), SITE(203598)), 0.0), NM(2182), SITE(203599)); Value enter2_122924 = element(c2_122923, 0.0); Value best2_122925 = get(v_122917, NM(2085), SITE(203600)); Value can5_122926 = ({ const Value t301465 = c2_122923; ({ const Value t301466[] = {Value(1.0)}; invoke(t301465, NM(74), SITE(203601), t301466, uint32_t(1)); }); });
Value body3_122927 = listed({({ const Value t301467 = self; ({ const Value t301468[] = {v_122917, TX(3297)}; invoke(t301467, NM(1962), SITE(203602), t301468, uint32_t(2)); }); }), glue({TX(18672), ({ const Value t301469[] = {get(v_122917, NM(39), SITE(203603))}; call(h4_122919, undefined, t301469, uint32_t(1)); }), TX(2803)}), glue({TX(18667), ({ const Value t301470 = self; ({ const Value t301471[] = {v_122917, time_122922}; invoke(t301470, NM(16), SITE(203604), t301471, uint32_t(2)); }); }), (truthy(t_122920) ? ({ const Value t301472 = self; ({ const Value t301473[] = {get(t_122920, NM(2247), SITE(203605)), get(v_122917, NM(2249), SITE(203606))}; invoke(t301472, NM(2272), SITE(203607), t301473, uint32_t(2)); }); }) : TX(2)), (truthy(t_122920) ? glue({TX(18673), (truthy(get(v_122917, NM(2249), SITE(203608))) ? TX(18674) : TX(18675)), TX(18676), ({ const Value t301474[] = {get(t_122920, NM(87), SITE(203609))}; call(G.___6668, undefined, t301474, uint32_t(1)); }), TX(18677), ({ const Value t301475[] = {Value(G.TOW2_5718)}; call(G.___6668, undefined, t301475, uint32_t(1)); }), TX(18678), (({ Value t301478 = get(get(V5_122918, NM(103), SITE(203610)), NM(2120), SITE(203611)); less(t301478, ({ Value t301477 = get(t_122920, NM(3), SITE(203612)); add(t301477, Value(G.KEEP9_5719)); }), 0); }) ? glue({TX(18679), ({ const Value t301476[] = {Value(G.KEEP9_5719)}; call(G.___6668, undefined, t301476, uint32_t(1)); }), TX(18680)}) : TX(2)), (truthy(get(v_122917, NM(227), SITE(203613))) ? TX(18681) : TX(2)), TX(2803)}) : TX(2)), TX(2848)}), (truthy(best2_122925) ? glue({TX(18682), ({ const Value t301479[] = {element(best2_122925, 0.0)}; call(G.clock6_6670, undefined, t301479, uint32_t(1)); }), TX(18683), ({ const Value t301480[] = {({ const Value t301481[] = {element(best2_122925, 1.0)}; call(G.ours2_5748, undefined, t301481, uint32_t(1)); })}; call(h4_122919, undefined, t301480, uint32_t(1)); }), TX(16745)}) : TX(2)), (truthy(get(v_122917, NM(1309), SITE(203617))) ? glue({TX(18684), ({ const Value t301484 = ({ const Value t301482 = get(v_122917, NM(1309), SITE(203614)); ({ const Value t301483[] = {Value(function(w23313, "", 1, {h4_122919}, 2))}; invoke(t301482, NM(16), SITE(203615), t301483, uint32_t(1)); }); }); ({ const Value t301485[] = {TX(16058)}; invoke(t301484, NM(17), SITE(203616), t301485, uint32_t(1)); }); }), TX(16745)}) : TX(2)), ({ const Value t301486 = self; ({ const Value t301487[] = {get(v_122917, NM(2216), SITE(203618))}; invoke(t301486, NM(2250), SITE(203619), t301487, uint32_t(1)); }); }), (truthy(get(v_122917, NM(1141), SITE(203631))) ? glue({TX(18685), get(get(v_122917, NM(1141), SITE(203620)), NM(80), SITE(203621)), TX(18686), ({ const Value t301488[] = {({ const Value t301489[] = {get(get(v_122917, NM(1141), SITE(203622)), NM(495), SITE(203623))}; call(G.ours2_5748, undefined, t301489, uint32_t(1)); })}; call(h4_122919, undefined, t301488, uint32_t(1)); }), TX(18687), get(v_122917, NM(495), SITE(203624)), TX(18688), get(v_122917, NM(1227), SITE(203625)), TX(18689), (truthy(get(enter2_122924, NM(442), SITE(203627))) ? ({ const Value t301490[] = {get(enter2_122924, NM(442), SITE(203626))}; call(h4_122919, undefined, t301490, uint32_t(1)); }) : TX(18690)), TX(66), ({ const Value t301491 = V5_122918; ({ const Value t301492[] = {({ const Value t301493[] = {get(V5_122918, NM(103), SITE(203628)), get(v_122917, NM(1141), SITE(203629))}; call(G.asLeft_5991, undefined, t301493, uint32_t(2)); })}; invoke(t301491, NM(4473), SITE(203630), t301492, uint32_t(1)); }); }), TX(5148)}) : TX(2)), glue({TX(18667), ({ const Value t301496 = ({ const Value t301494 = can5_122926; ({ const Value t301495[] = {Value(function(w23314, "", 1, {V5_122918}, 2))}; invoke(t301494, NM(16), SITE(203632), t301495, uint32_t(1)); }); }); ({ const Value t301497[] = {TX(2)}; invoke(t301496, NM(17), SITE(203633), t301497, uint32_t(1)); }); }), TX(2848)})});
return made(SHAPE(3228), {get(v_122917, NM(107), SITE(203634)), get(v_122917, NM(1640), SITE(203635)), get(v_122917, NM(158), SITE(203636)), ({ const Value t301498 = body3_122927; ({ const Value t301499[] = {TX(2)}; invoke(t301498, NM(17), SITE(203637), t301499, uint32_t(1)); }); }), ({ const Value t301500 = V5_122918; ({ const Value t301501[] = {enter2_122924, (truthy(get(enter2_122924, NM(442), SITE(203638))) ? TX(2) : TX(18691))}; invoke(t301500, NM(2190), SITE(203639), t301501, uint32_t(2)); }); })});
}
// function 192848
Value w23414(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123283 = c.fn->held_()[0];  Value p2_123305 = c[0]; 
return ({ const Value t302284[] = {p2_123305, get(q2_123283, NM(1062), SITE(204047)), Value(0.0), Value(1.0), Value(object()), Value(0.0001)}; call(G.auto_6553, undefined, t302284, uint32_t(6)); });
}
// coatIn 193060
Value w23450(const Call& c) { (void)c;     Value v_123395 = c[0]; 
return (truthy(({ const Value t302543 = regex(TX(6774), ""); ({ const Value t302544[] = {v_123395}; invoke(t302543, NM(72), SITE(204200), t302544, uint32_t(1)); }); })) ? Value(num(v_123395)) : v_123395);
}
// reveal 193615
Value w23555(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123581 = c[0]; 
Value b_123582 = ({ const Value t303429 = ({ Arr* t303426 = array(1); spread(t303426, ({ const Value t303427 = get(self, NM(605), SITE(205187)); ({ const Value t303428[] = {TX(18953)}; invoke(t303427, NM(2589), SITE(205188), t303428, uint32_t(1)); }); })); Value{t303426}; }); ({ const Value t303430[] = {Value(function(w23556, "", 1, {id_123581}, 2))}; invoke(t303429, NM(208), SITE(205189), t303430, uint32_t(1)); }); }); Value p_123583 = ({ const Value t303431 = get(self, NM(605), SITE(205190)); ({ const Value t303432[] = {TX(18897)}; invoke(t303431, NM(2585), SITE(205191), t303432, uint32_t(1)); }); });
if ((!truthy(b_123582) || !truthy(p_123583))) {
return undefined;
}
Value a2_123584 = ({ const Value t303433 = b_123582; invoke(t303433, NM(11), SITE(205192), nullptr, uint32_t(0)); }); Value e_123585 = ({ const Value t303435 = ({ const Value t303434 = get(b_123582, NM(4490), SITE(205193)); truthy(t303434) ? t303434 : b_123582; }); invoke(t303435, NM(11), SITE(205194), nullptr, uint32_t(0)); }); Value q2_123586 = ({ const Value t303436 = p_123583; invoke(t303436, NM(11), SITE(205195), nullptr, uint32_t(0)); }); double by3_123587 = ({ double t303439 = (({ Value t303437 = get(e_123585, NM(2095), SITE(205196)); (num(t303437) - num(get(q2_123586, NM(2095), SITE(205197)))); }) + 12.0); Jmin(t303439, (({ Value t303438 = get(a2_123584, NM(13), SITE(205198)); (num(t303438) - num(get(q2_123586, NM(13), SITE(205199)))); }) - 8.0)); });
if ((by3_123587 > 0.0)) {
(void)({ const Value t303440 = p_123583; ({ const Value t303441[] = {made(SHAPE(3264), {Value(by3_123587), (truthy(({ Value t303443; t303443 = ({ const Value t303444 = get(self, NM(3866), SITE(205200)); const Value t303445 = get(t303444, NM(2583), SITE(205201)); if (t303445.none()) goto L303442; call(t303445, t303444, nullptr, uint32_t(0)); }); L303442: t303443; })) ? TX(14243) : TX(307))})}; invoke(t303440, NM(4491), SITE(205202), t303441, uint32_t(1)); }); });
}
return undefined;
}
// function 193778
Value w23634(const Call& c) { (void)c;     Value c2_123772 = c[0]; 
return ({ const Value t304021 = ({ const Value t304020 = get(c2_123772, NM(2310), SITE(205793)); truthy(t304020) ? t304020 : Value(array()); }); ({ const Value t304022[] = {Value(function(w23635, "", 2, {}, 2))}; invoke(t304021, NM(206), SITE(205794), t304022, uint32_t(1)); }); });
}
// function 193825
Value w23666(const Call& c) { (void)c;     Value f3_123829 = c[0]; 
return Value(!equal(element(f3_123829, 0.0), TX(3964)));
}
// lampDown 195248
Value w23820(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(call(G.noLamps_6921, undefined, nullptr, uint32_t(0)))) {
(void)({ const double t305343 = 1.0; set(G.lamps3_6920, NM(227), Value(t305343), SITE(207035)); t305343; });
}
return undefined;
}
// function 195320
Value w23827(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6929 = Value(0.0));
(void)({ const Value t305394[] = {Value(true)}; call(G.crank7_6943, undefined, t305394, uint32_t(1)); });
return undefined;
}
// peek 195477
Value w23867(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t305531 = get(G.body2_6756, NM(18), SITE(207220)); ({ const Value t305532[] = {TX(5353)}; invoke(t305531, NM(307), SITE(207221), t305532, uint32_t(1)); }); });
(void)({ const Value t305533[] = {G.peekT_6964}; call(global(NM(1331), SITE(207222)), undefined, t305533, uint32_t(1)); });
(void)(G.peekT_6964 = ({ const Value t305534[] = {Value(function(w23868, "", 0, {}, 2)), Value(5000.0)}; call(global(NM(223), SITE(207223)), undefined, t305534, uint32_t(2)); }));
return undefined;
}
// function 196174
Value w24041(const Call& c) { Globals& G = *now_; (void)c;     Value k_124332 = c[0]; 
return Value(({ Value t306527 = element(get(G.S43_6782, NM(2576), SITE(208090)), k_124332); equal(t306527, element(G.CONTROLS_6780, k_124332)); }));
}
// hum 196812
Value w24129(const Call& c) { Globals& G = *now_; (void)c;     Value k_124415 = c[0]; Value dB_124416 = c[1]; 
return ({ const Value t307059 = G.station4_6766; ({ const Value t307060[] = {k_124415, dB_124416}; invoke(t307059, NM(4451), SITE(208563), t307060, uint32_t(2)); }); });
}
// fuelTo 196875
Value w24157(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124451 = c[0]; 
return ({ const Value t307194[] = {made(SHAPE(3299), {get(get(G.S43_6782, NM(1141), SITE(208688)), NM(2003), SITE(208689)), get(get(G.S43_6782, NM(1141), SITE(208690)), NM(2012), SITE(208691)), get(get(get(G.S43_6782, NM(1141), SITE(208692)), NM(775), SITE(208693)), NM(130), SITE(208694))}), get(c2_124451, NM(85), SITE(208695))}; call(G.raceFuel_5248, undefined, t307194, uint32_t(2)); });
}
// function 197313
Value w24227(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downDown_6955, undefined, nullptr, uint32_t(0));
}
// nav 197357
Value w24256(const Call& c) { Globals& G = *now_; (void)c;     Value d_124531 = c[0]; 
Value c2_124532 = call(G.here2_7154, undefined, nullptr, uint32_t(0));
if (!truthy(c2_124532)) {
return ({ const Value t307602[] = {call(G.first3_7155, undefined, nullptr, uint32_t(0))}; call(G.point_7151, undefined, t307602, uint32_t(1)); });
}
if (truthy(({ const bool t307604 = G.grip_7143; !t307604 ? Value(t307604) : ({ const Value t307603[] = {c2_124532}; call(G.typing_7145, undefined, t307603, uint32_t(1)); }); }))) {
return ({ const Value t307605[] = {c2_124532, d_124531}; call(G.writes_7153, undefined, t307605, uint32_t(2)); });
}
if ((G.grip_7143 && (equal(d_124531, TX(13)) || equal(d_124531, TX(9))))) {
{
double st6_124540 = ({ const double t307606 = num(get(c2_124532, NM(681), SITE(208969))); truthy(t307606) ? t307606 : 1.0; });
(void)({ const double t307610 = ({ double t307609 = num(get(c2_124532, NM(114), SITE(208970))); (t307609 + ({ double t307608 = (equal(d_124531, TX(9)) ? 1.0 : (-1.0)); (t307608 * Jmax(st6_124540, (({ Value t307607 = get(c2_124532, NM(130), SITE(208971)); (num(t307607) - num(get(c2_124532, NM(134), SITE(208972)))); }) / 40.0))); })); }); set(c2_124532, NM(114), Value(t307610), SITE(208973)); t307610; });
(void)({ const Value t307611 = c2_124532; ({ const Value t307612[] = {({ const Value t307613[] = {TX(5212), made(SHAPE(1245), {Value(true)})}; construct(global(NM(2617), SITE(208974)), t307613, uint32_t(2)); })}; invoke(t307611, NM(2618), SITE(208975), t307612, uint32_t(1)); }); });
(void)({ const Value t307614 = c2_124532; ({ const Value t307615[] = {({ const Value t307616[] = {TX(5213), made(SHAPE(1245), {Value(true)})}; construct(global(NM(2617), SITE(208976)), t307616, uint32_t(2)); })}; invoke(t307614, NM(2618), SITE(208977), t307615, uint32_t(1)); }); });
return undefined;
}
}
if (G.grip_7143) {
(void)f6898();
}
Value ln_124533 = ({ const Value t307617 = c2_124532; ({ const Value t307618[] = {TX(19794)}; invoke(t307617, NM(2613), SITE(208978), t307618, uint32_t(1)); }); }); Value info_124534 = ({ Value t307620; t307620 = ({ const Value t307621 = ln_124533; if (t307621.none()) goto L307619; ({ const Value t307622[] = {TX(19784)}; invoke(t307621, NM(2585), SITE(208979), t307622, uint32_t(1)); }); }); L307619: t307620; }); Value hit3_124535 = ({ Value t307624; t307624 = ({ const Value t307625 = ln_124533; if (t307625.none()) goto L307623; ({ const Value t307626[] = {TX(19795)}; invoke(t307625, NM(2585), SITE(208980), t307626, uint32_t(1)); }); }); L307623: t307624; });
if (truthy(({ const Value t307628 = ({ const Value t307627 = info_124534; !truthy(t307627) ? t307627 : Value(equal(c2_124532, hit3_124535)); }); !truthy(t307628) ? t307628 : Value(equal(d_124531, TX(13))); }))) {
return ({ const Value t307629[] = {info_124534}; call(G.point_7151, undefined, t307629, uint32_t(1)); });
}
if (truthy(({ const Value t307632 = ({ const Value t307631 = ({ const Value t307630 = info_124534; !truthy(t307630) ? t307630 : Value(equal(c2_124532, info_124534)); }); !truthy(t307631) ? t307631 : hit3_124535; }); !truthy(t307632) ? t307632 : Value(equal(d_124531, TX(9))); }))) {
return ({ const Value t307633[] = {hit3_124535}; call(G.point_7151, undefined, t307633, uint32_t(1)); });
}
bool up6_124536 = (equal(d_124531, TX(286)) || equal(d_124531, TX(3002))); Value n3_124537 = ({ Value t307638 = (truthy(({ const Value t307635 = ({ const Value t307634 = info_124534; !truthy(t307634) ? t307634 : Value(equal(c2_124532, info_124534)); }); !truthy(t307635) ? t307635 : hit3_124535; })) ? hit3_124535 : c2_124532); f5535(t307638, ({ const Value t307636 = call(G.things20_7141, undefined, nullptr, uint32_t(0)); ({ const Value t307637[] = {Value(function(w24257, "", 1, {info_124534, hit3_124535, Value(up6_124536), c2_124532}, 2))}; invoke(t307636, NM(70), SITE(208981), t307637, uint32_t(1)); }); }), d_124531); }); Value p_124538 = ({ const bool t307640 = up6_124536; !t307640 ? Value(t307640) : ({ const Value t307639[] = {c2_124532}; call(G.rollOf_7146, undefined, t307639, uint32_t(1)); }); }); double by3_124539 = (truthy(p_124538) ? ({ Value t307641 = get(p_124538, NM(3897), SITE(208982)); (num(t307641) * (equal(d_124531, TX(3002)) ? 0.6 : (-0.6))); }) : 0.0);
if (truthy(({ const Value t307652 = n3_124537; !truthy(t307652) ? t307652 : Value(!truthy(({ const Value t307651 = ({ const Value t307649 = ({ const Value t307644 = p_124538; !truthy(t307644) ? t307644 : ({ const Value t307642 = p_124538; ({ const Value t307643[] = {n3_124537}; invoke(t307642, NM(2096), SITE(208983), t307643, uint32_t(1)); }); }); }); !truthy(t307649) ? t307649 : Value(({ double t307648 = std::fabs(({ Value t307647 = get(({ const Value t307645 = n3_124537; invoke(t307645, NM(11), SITE(208984), nullptr, uint32_t(0)); }), NM(13), SITE(208985)); (num(t307647) - num(get(({ const Value t307646 = c2_124532; invoke(t307646, NM(11), SITE(208986), nullptr, uint32_t(0)); }), NM(13), SITE(208987)))); })); less(Value(t307648), get(p_124538, NM(3897), SITE(208988)), 1); })); }); !truthy(t307651) ? t307651 : ({ const Value t307650[] = {c2_124532}; call(G.inSight_7147, undefined, t307650, uint32_t(1)); }); }))); }))) {
return ({ const Value t307653[] = {n3_124537}; call(G.point_7151, undefined, t307653, uint32_t(1)); });
}
if (truthy(({ const Value t307654 = n3_124537; !truthy(t307654) ? t307654 : p_124538; }))) {
{
(void)({ const Value t307655 = p_124538; ({ const Value t307656[] = {Value(0.0), Value(by3_124539)}; invoke(t307655, NM(4491), SITE(208989), t307656, uint32_t(2)); }); });
return (truthy(({ const Value t307658[] = {n3_124537}; call(G.inSight_7147, undefined, t307658, uint32_t(1)); })) ? ({ const Value t307657[] = {n3_124537}; call(G.point_7151, undefined, t307657, uint32_t(1)); }) : null);
}
}
if (truthy(p_124538)) {
(void)({ const Value t307659 = p_124538; ({ const Value t307660[] = {Value(0.0), Value((by3_124539 / 2.0))}; invoke(t307659, NM(4491), SITE(208990), t307660, uint32_t(2)); }); });
}
return undefined;
}
// heat 198465
Value w24307(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.tour_7099, NM(2539), SITE(209350));
}
void endOf27() {}
extern const Place PLACES27[] = {{(const void*)w27, "leafwork.js:46 function"},
{(const void*)f212, "bones.js:87 P15"},
{(const void*)w241, "carart.js:1344 function"},
{(const void*)f275, "carart.js:1436 moto"},
{(const void*)f417, "flow.js:8 stream"},
{(const void*)w464, "mould.js:35 function"},
{(const void*)w496, "germanykit.js:26 tube"},
{(const void*)w514, "germanykit.js:64 function"},
{(const void*)w531, "waterface.js:38 function"},
{(const void*)w661, "bends.js:19 sweep"},
{(const void*)w704, "road.js:136 fuel"},
{(const void*)f776, "road.js:50 ok2"}, {(const void*)w776, "road.js:50 ok2"},
{(const void*)f826, "road.js:231 heavens"},
{(const void*)f871, "roadcars.js:138 r4"},
{(const void*)f962, "figure.js:199 thing"},
{(const void*)w1096, "fauna.js:218 function"},
{(const void*)w1253, "roadstop.js:34 Y"},
{(const void*)w1337, "restplace.js:89 function"},
{(const void*)g1375, "stationlocal.js:70 function"}, {(const void*)w1375, "stationlocal.js:70 function"},
{(const void*)w1388, "stationlocal.js:74 function"},
{(const void*)w1484, "stationlocal.js:134 function"},
{(const void*)g1588, "stationwild.js:32 function"}, {(const void*)w1588, "stationwild.js:32 function"},
{(const void*)g1668, "stationwild.js:62 function"}, {(const void*)w1668, "stationwild.js:62 function"},
{(const void*)f1768, "stationmoonrest.js:12 moonRest"},
{(const void*)f1837, "stationmoon.js:11 B14"},
{(const void*)w1911, "stationway.js:22 function"},
{(const void*)w1935, "stationlife.js:238 tone"},
{(const void*)f1955, "africabeasts.js:105 paintMarks"},
{(const void*)f2001, "clouds.js:223 level2"},
{(const void*)w2121, "groundwork.js:22 function"},
{(const void*)f2144, "roadpaint.js:33 wide4"},
{(const void*)f2154, "roadpaint.js:47 dirt"},
{(const void*)w2183, "roadpaint.js:70 function"},
{(const void*)f2191, "roadpaint.js:75 filled3"},
{(const void*)f2266, "lightview.js:17 beams"},
{(const void*)w2421, "roadview.js:571 function"},
{(const void*)f2471, "roadview.js:661 h5"},
{(const void*)f2482, "roadview.js:725 zf"},
{(const void*)f2490, "roadview.js:731 guards"},
{(const void*)w2509, "roadview.js:750 function"},
{(const void*)f2522, "roadview.js:765 slab4"},
{(const void*)w2563, "roadview.js:856 function"},
{(const void*)f2601, "roadview.js:206 now4"}, {(const void*)w2601, "roadview.js:206 now4"},
{(const void*)w2674, "roadview.js:362 function"},
{(const void*)w2713, "roadview.js:916 function"},
{(const void*)w2730, "roadview.js:951 function"},
{(const void*)w2905, "nevadaland.js:156 function"},
{(const void*)w2957, "nevadacity.js:132 function"},
{(const void*)f2963, "nevadacity.js:150 carpet"},
{(const void*)f3018, "africaview.js:87 dark5"},
{(const void*)w3045, "africaview.js:133 function"},
{(const void*)w3055, "stalls.js:27 function"},
{(const void*)f3064, "stalls.js:40 heap3"},
{(const void*)f3140, "asiaview.js:188 sand"},
{(const void*)f3156, "asiaview.js:222 stilt"},
{(const void*)f3181, "asiaplaces.js:50 r4"}, {(const void*)w3181, "asiaplaces.js:50 r4"},
{(const void*)f3184, "asiaplaces.js:55 ranks"},
{(const void*)f3258, "africaplaces.js:97 grid2"},
{(const void*)w3332, "floridaview.js:345 function"},
{(const void*)f3405, "moonlock.js:61 downs"},
{(const void*)f3612, "mooncity.js:232 nearGlass"},
{(const void*)w3617, "mooncity.js:247 PX"},
{(const void*)w3623, "mooncity.js:248 function"},
{(const void*)w3673, "moonlockview.js:90 function"},
{(const void*)w3754, "dreamview.js:171 function"},
{(const void*)w4015, "japanroad.js:7 centre"},
{(const void*)w4182, "earth.js:86 function"},
{(const void*)f4199, "earth.js:100 G23"}, {(const void*)w4199, "earth.js:100 G23"},
{(const void*)f4281, "sown.js:11 r4"},
{(const void*)w4310, "sown.js:49 function"},
{(const void*)w4315, "sown.js:51 function"},
{(const void*)f4393, "borewall.js:8 pool4"},
{(const void*)f4425, "fans.js:29 fan"},
{(const void*)w4459, "sites.js:315 function"},
{(const void*)f4472, "sites.js:323 plate6"},
{(const void*)w4504, "mend.js:18 function"},
{(const void*)w4530, "canyon.js:28 function"},
{(const void*)f4638, "form3.js:153 w"},
{(const void*)f4657, "form3.js:117 fan2"},
{(const void*)f4697, "form3.js:174 b0"},
{(const void*)w4758, "houses.js:42 function"},
{(const void*)f4777, "houses.js:58 e"},
{(const void*)w5066, "solid.js:13 tone"},
{(const void*)f5099, "solid.js:45 bare6"},
{(const void*)f5149, "solid.js:76 us_"},
{(const void*)f5315, "pools.js:10 piece2"},
{(const void*)f5371, "crash.js:129 tone3"},
{(const void*)w5386, "crash.js:143 function"},
{(const void*)f5452, "rivals.js:43 field4"},
{(const void*)f5522, "board.js:140 P15"},
{(const void*)w5560, "builder.js:31 function"},
{(const void*)f5574, "builder.js:101 door5"}, {(const void*)w5574, "builder.js:101 door5"},
{(const void*)w5643, "builder.js:54 function"},
{(const void*)w5666, "builder.js:135 function"},
{(const void*)f5674, "story.js:541 joining"},
{(const void*)f5680, "story.js:564 week2"}, {(const void*)w5680, "story.js:564 week2"},
{(const void*)w5723, "careerroad.js:22 function"},
{(const void*)w5730, "careerroad.js:30 week"},
{(const void*)w5742, "careerroad.js:53 function"},
{(const void*)f5825, "career.js:414 whoSells"},
{(const void*)w5834, "career.js:424 function"},
{(const void*)w5979, "career.js:929 function"},
{(const void*)f6039, "shoprudy.js:30 at19"},
{(const void*)w6139, "shopunder.js:39 function"},
{(const void*)f6150, "shopollie.js:15 plan6"}, {(const void*)w6150, "shopollie.js:15 plan6"},
{(const void*)w6156, "shopollie.js:55 function"},
{(const void*)w6161, "shopollie.js:62 function"},
{(const void*)w6190, "shopollie.js:89 function"},
{(const void*)w6193, "shopollie.js:91 function"},
{(const void*)w6233, "shopdrive.js:33 function"},
{(const void*)w6313, "shophome.js:64 function"},
{(const void*)w6443, "shopshed.js:226 function"},
{(const void*)w6528, "shoppaint.js:12 at"},
{(const void*)f6757, "shopbig.js:70 filmOf3"},
{(const void*)w6885, "main.js:563 function"},
{(const void*)w6897, "main.js:612 function"},
{(const void*)w6992, "draw.js:92 function"},
{(const void*)w7065, "draw.js:241 flanks"},
{(const void*)w7109, "draw.js:295 function"},
{(const void*)w7218, "dials2.js:151 back"},
{(const void*)w7301, "dials2.js:358 back"},
{(const void*)w7371, "dials.js:45 figs"},
{(const void*)f7781, "clocks.js:282 w"},
{(const void*)w7879, "noise.js:9 function"},
{(const void*)w8069, "threewheel.js:64 function"},
{(const void*)w8097, "traffic.js:40 wipe"},
{(const void*)w8117, "traffic.js:101 back"},
{(const void*)w8149, "traffic.js:172 lid"},
{(const void*)w8273, "traffic.js:402 lamps"},
{(const void*)w8275, "traffic.js:406 nose"},
{(const void*)w8373, "traffic.js:570 crowd"},
{(const void*)w8490, "eight.js:277 function"},
{(const void*)w8497, "eight.js:363 function"},
{(const void*)w8702, "young.js:6 list"},
{(const void*)w8771, "young.js:481 function"},
{(const void*)w8920, "icons.js:4 hull2"},
{(const void*)f9012, "cars3.js:54 F6"},
{(const void*)w9034, "cars3.js:223 rear"},
{(const void*)w9086, "cars2.js:245 bonnet"},
{(const void*)w9151, "hoods.js:31 plain"},
{(const void*)w9180, "hoods.js:77 draw"},
{(const void*)w9201, "hoods.js:100 draw"},
{(const void*)w9219, "room.js:11 curve2"},
{(const void*)w9259, "room.js:60 sail"},
{(const void*)w9318, "icons.js:4 far"},
{(const void*)w9356, "blades.js:25 function"},
{(const void*)f9452, "townside.js:19 blob3"},
{(const void*)w9479, "townside.js:56 bay"},
{(const void*)w9589, "germanyview.js:5 sun"},
{(const void*)f9633, "germanyview.js:93 at19"},
{(const void*)w9710, "germanydom.js:61 domview"},
{(const void*)w9747, "pumproofs.js:25 japan"},
{(const void*)w9795, "germanystation.js:25 shop"},
{(const void*)f9846, "alpsview.js:33 X"},
{(const void*)w9889, "alpsview.js:79 function"},
{(const void*)f9906, "alpsview.js:103 high4"},
{(const void*)w10205, "germanylittles.js:91 carriage"},
{(const void*)w10255, "road.js:7 function"},
{(const void*)w10363, "roadhorn.js:20 quick"},
{(const void*)w10591, "roadhand.js:129 guard"},
{(const void*)w10633, "roadpast.js:60 lets"},
{(const void*)w10639, "roadpast.js:70 nose"},
{(const void*)w10688, "traffic.js:83 function"},
{(const void*)w10822, "roadage.js:120 function"},
{(const void*)w10828, "roadage.js:130 function"},
{(const void*)w10995, "figure.js:135 steady"},
{(const void*)f11087, "roadside.js:55 grow3"},
{(const void*)w11103, "roadside.js:86 track"},
{(const void*)w11117, "roadside.js:107 block"},
{(const void*)w11147, "roadyard.js:59 need"},
{(const void*)g11193, "stationroom.js:37 sit"}, {(const void*)w11193, "stationroom.js:37 sit"},
{(const void*)w11220, "stationkinds.js:57 function"},
{(const void*)w11239, "stationkinds.js:112 function"},
{(const void*)g11396, "stationplays.js:77 function"}, {(const void*)w11396, "stationplays.js:77 function"},
{(const void*)g11398, "stationplays.js:79 function"}, {(const void*)w11398, "stationplays.js:79 function"},
{(const void*)w11494, "stationlife.js:17 clamp7"},
{(const void*)w11587, "stationlife.js:152 quiet"},
{(const void*)f11628, "stationlife.js:201 on14"},
{(const void*)f11867, "cloudpaint.js:10 q2"},
{(const void*)w11892, "cloudpaint.js:136 function"},
{(const void*)w11919, "cloudpaint.js:188 function"},
{(const void*)w11956, "clouds.js:147 lot"},
{(const void*)w12027, "weather.js:226 dry"},
{(const void*)f12076, "wild.js:83 put7"},
{(const void*)f12077, "wild.js:83 off3"},
{(const void*)f12109, "wild.js:145 xAt"},
{(const void*)w12185, "shopthings.js:5 ease5"},
{(const void*)w12228, "shopthings.js:86 function"},
{(const void*)w12259, "shopthings.js:118 box9"},
{(const void*)w12348, "outside.js:12 stubs"},
{(const void*)f12359, "cropforms.js:9 r4"},
{(const void*)w12376, "roaddust.js:6 function"},
{(const void*)f12384, "roaddust.js:30 due2"},
{(const void*)w12397, "roaddust.js:77 cloud"},
{(const void*)w12449, "light.js:154 window_"},
{(const void*)w12469, "stills.js:23 old"},
{(const void*)f12478, "roadview.js:55 L5"},
{(const void*)w12512, "roadview.js:138 function"},
{(const void*)f12520, "roadview.js:148 arm3"},
{(const void*)w12557, "alpssights.js:13 function"},
{(const void*)w12692, "alpsland.js:27 over8"},
{(const void*)w12808, "alps.js:4 snowy4"},
{(const void*)w12831, "alps.js:88 function"},
{(const void*)w13164, "nevadasights.js:36 function"},
{(const void*)w13184, "nevadasights.js:57 tradepost"},
{(const void*)w13240, "nevadasights.js:123 function"},
{(const void*)w13326, "nevadalittles.js:60 petroglyphs"},
{(const void*)w13356, "nevadalittles.js:98 yardsale"},
{(const void*)f13389, "nevadalittles.js:134 R6"},
{(const void*)w13527, "africaplants.js:9 umbrella4"},
{(const void*)w13571, "africaplants.js:35 gum"},
{(const void*)w13602, "africalittles.js:17 basin"},
{(const void*)w13608, "africalittles.js:24 parasol"},
{(const void*)w13660, "africalittles.js:62 pupils"},
{(const void*)w13732, "africaview.js:33 lodge"},
{(const void*)w13736, "africaview.js:34 function"},
{(const void*)w13794, "africaview.js:154 function"},
{(const void*)w13837, "africamarket.js:7 tuft3"},
{(const void*)w13896, "africamarket.js:77 function"},
{(const void*)w13901, "africamarket.js:83 function"},
{(const void*)w13915, "asiaview.js:17 text"},
{(const void*)f13938, "asiaview.js:48 at19"},
{(const void*)w14002, "asiaview.js:253 pagoda"},
{(const void*)w14104, "asiaplaces.js:7 P0"},
{(const void*)w14138, "asiaplaces.js:166 function"},
{(const void*)w14185, "asiaplaces.js:212 function"},
{(const void*)w14281, "africaplaces.js:162 squarefire"},
{(const void*)w14371, "africa.js:47 snow"},
{(const void*)w14416, "asiabazaar.js:10 table7"},
{(const void*)w14551, "floridaview.js:24 mangrove"},
{(const void*)f14588, "floridaview.js:146 w"},
{(const void*)w14649, "floridaview.js:226 guardtower"},
{(const void*)w14659, "floridaview.js:235 turtlenest"},
{(const void*)w14690, "floridaview.js:267 airboat"},
{(const void*)f14932, "floridacity.js:42 r4"},
{(const void*)f14938, "floridacity.js:48 r4"},
{(const void*)w14941, "floridacity.js:53 function"},
{(const void*)w15035, "moonplace.js:17 function"},
{(const void*)w15059, "moonstamp.js:14 path"},
{(const void*)w15410, "dreamview.js:54 pieces"},
{(const void*)f15564, "japankit.js:110 to2"},
{(const void*)w15577, "japankit.js:189 way"},
{(const void*)w15590, "japantokyo.js:25 can3"},
{(const void*)w15649, "japansights.js:9 function"},
{(const void*)w15652, "japansights.js:12 function"},
{(const void*)f15669, "japanplaces.js:25 px3"},
{(const void*)w15750, "japanroad.js:13 posts"},
{(const void*)w15772, "japanlittles.js:40 neon"},
{(const void*)w15824, "japanlittles.js:93 postbox"},
{(const void*)f15845, "japanlittles.js:116 r4"},
{(const void*)w16088, "earth.js:112 lerp32"},
{(const void*)w16091, "gorge.js:31 grown4"},
{(const void*)f16146, "roofs.js:70 p"},
{(const void*)w16415, "alive.js:10 list"},
{(const void*)w16438, "backs.js:4 own6"},
{(const void*)w16508, "moon.js:44 build"},
{(const void*)w16525, "moon.js:65 field"},
{(const void*)w16561, "moon.js:91 function"},
{(const void*)w16733, "moon.js:221 function"},
{(const void*)w16762, "form3.js:9 span22"},
{(const void*)w16829, "meet.js:1 wall"},
{(const void*)w16885, "lines.js:14 free"},
{(const void*)w16946, "scene.js:69 lowOf"},
{(const void*)w16960, "scene.js:103 calm_"},
{(const void*)w16970, "scene.js:116 function"},
{(const void*)w17089, "scene.js:242 function"},
{(const void*)w17195, "scene.js:371 relight"},
{(const void*)w17286, "sky.js:38 tend"},
{(const void*)w17290, "sky.js:47 herd"},
{(const void*)w17325, "pen.js:32 gx"},
{(const void*)w17331, "pen.js:40 lamp"},
{(const void*)w17336, "pen.js:47 people"},
{(const void*)w17349, "solid.js:4 function"},
{(const void*)w17359, "out.js:6 function"},
{(const void*)w17396, "out.js:40 function"},
{(const void*)f17441, "maker.js:31 id"},
{(const void*)w17449, "mirror.js:5 hear"},
{(const void*)w17482, "rules.js:47 footOf"},
{(const void*)w17505, "herd.js:30 function"},
{(const void*)w17518, "moonview.js:11 run9"},
{(const void*)w17521, "moonview.js:18 function"},
{(const void*)w17572, "yard.js:16 spotOf"},
{(const void*)w17675, "hall.js:9 function"},
{(const void*)w17838, "cab.js:58 keep"},
{(const void*)w17872, "glass.js:53 wipe"},
{(const void*)w17963, "scene.js:178 hold"},
{(const void*)w18005, "scene.js:356 driver"},
{(const void*)w18051, "scene.js:566 swapped"},
{(const void*)w18191, "strip.js:20 waits"},
{(const void*)w18253, "profile.js:4 pre"},
{(const void*)w18329, "garage.js:85 function"},
{(const void*)w18394, "manual.js:16 lockOf"},
{(const void*)w18588, "crowd.js:227 function"},
{(const void*)w18595, "crowd.js:234 cue"},
{(const void*)w18744, "surroundlife.js:112 function"},
{(const void*)w18763, "surroundlife.js:132 function"},
{(const void*)w18770, "surroundlife.js:140 function"},
{(const void*)w18800, "surroundlife.js:171 function"},
{(const void*)w18841, "surroundlife.js:206 eve5"},
{(const void*)w18843, "surroundlife.js:206 function"},
{(const void*)w18900, "surround.js:65 function"},
{(const void*)w18950, "surround.js:118 function"},
{(const void*)w18957, "surround.js:125 function"},
{(const void*)w19025, "surround.js:186 wave"},
{(const void*)w19117, "station.js:72 noise"},
{(const void*)f19170, "station.js:162 G23"},
{(const void*)w19305, "announcer.js:95 function"},
{(const void*)w19307, "announcer.js:95 function"},
{(const void*)f19488, "venue.js:121 PX"}, {(const void*)w19488, "venue.js:121 PX"},
{(const void*)f19563, "board.js:43 w"},
{(const void*)w19666, "reins.js:24 function"},
{(const void*)w19701, "offroad.js:11 fresh"},
{(const void*)w19702, "offroad.js:12 step"},
{(const void*)w19739, "tour.js:40 visit"},
{(const void*)w19821, "tour.js:241 car"},
{(const void*)f19831, "tour.js:250 shade10"},
{(const void*)f19833, "tour.js:260 wide_"},
{(const void*)w19906, "hello.js:26 function"},
{(const void*)w19946, "hello.js:70 draw"},
{(const void*)f20078, "heat.js:89 near14"},
{(const void*)w20143, "story.js:109 log"},
{(const void*)w20162, "story.js:140 tease"},
{(const void*)w20174, "story.js:163 log"},
{(const void*)w20549, "career.js:409 function"},
{(const void*)w20560, "career.js:459 rounds"},
{(const void*)w20570, "career.js:466 function"},
{(const void*)w20677, "career.js:558 function"},
{(const void*)w20727, "career.js:607 function"},
{(const void*)w20747, "career.js:637 waydrop"},
{(const void*)w20807, "career.js:890 winterCar"},
{(const void*)w20839, "career.js:969 week"},
{(const void*)w20881, "career.js:1011 function"},
{(const void*)w21028, "careerrun.js:62 asks"},
{(const void*)w21172, "shopmarta.js:43 function"},
{(const void*)w21238, "shopunder.js:10 wood3"},
{(const void*)w21253, "shopollie.js:31 kettle"},
{(const void*)w21320, "shopollie.js:115 block6"},
{(const void*)w21525, "shophome.js:85 function"},
{(const void*)w21574, "shophome.js:131 at"},
{(const void*)w21691, "shopshed.js:101 function"},
{(const void*)w21775, "shopacts.js:169 at"},
{(const void*)w21788, "shoplife.js:16 function"},
{(const void*)w21861, "shoplife.js:38 function"},
{(const void*)w21873, "shoplife.js:43 function"},
{(const void*)w21984, "shopsound.js:57 tick"},
{(const void*)w21989, "shop.js:9 HOST"},
{(const void*)w22073, "shop.js:96 function"},
{(const void*)w22162, "shopdeal.js:47 back"},
{(const void*)w22304, "firstplaces.js:86 lamps"},
{(const void*)w22429, "firstevening.js:153 function"},
{(const void*)w22470, "firstevening.js:186 function"},
{(const void*)w22551, "lastweek.js:30 function"},
{(const void*)w22585, "lastweek.js:92 function"},
{(const void*)w22622, "weekcard.js:68 function"},
{(const void*)w22629, "weekcard.js:81 back"},
{(const void*)w22860, "storyart.js:56 function"},
{(const void*)w22892, "storyart.js:81 bike2"},
{(const void*)w22990, "storyart.js:132 back"},
{(const void*)w23021, "storyart.js:143 live"},
{(const void*)w23077, "storyart.js:181 live"},
{(const void*)w23102, "storyart.js:190 photo"},
{(const void*)w23124, "storyart.js:196 over"},
{(const void*)w23138, "storyart.js:203 gate94"},
{(const void*)w23140, "storyart.js:203 function"},
{(const void*)w23191, "storyart.js:220 sweet"},
{(const void*)w23268, "storyview.js:49 scene"},
{(const void*)w23312, "roadpages.js:40 way"},
{(const void*)w23414, "roadcards.js:89 function"},
{(const void*)w23450, "careerview.js:8 coatIn"},
{(const void*)w23555, "careerview.js:173 reveal"},
{(const void*)w23634, "careerview.js:260 function"},
{(const void*)w23666, "careerview.js:277 function"},
{(const void*)w23820, "main.js:287 lampDown"},
{(const void*)w23827, "main.js:296 function"},
{(const void*)w23867, "main.js:315 peek"},
{(const void*)w24041, "main.js:473 function"},
{(const void*)w24129, "main.js:552 hum"},
{(const void*)w24157, "main.js:560 fuelTo"},
{(const void*)w24227, "main.js:633 function"},
{(const void*)w24256, "main.js:636 nav"},
{(const void*)w24307, "main.js:830 heat"},
{(const void*)endOf27, nullptr}};
extern const size_t PLACED27 = sizeof PLACES27 / sizeof(Place);
