#include "game.hpp"
// at18 12118
Value f186(Value o_9494, double a2_9495, Value view10_9488, Value box11_9485, double w_9490, Value f3_9487, Value K2_9481, Value here3_9483) { Globals& G = *now_; 
double d_9496 = (num(get(o_9494, NM(353), SITE(1352))) - num(view10_9488));
(void)(d_9496 = ({ double t2033 = d_9496; (t2033 - ({ double t2032 = G.TAU9_522; (t2032 * Jround(({ double t2031 = d_9496; (t2031 / G.TAU9_522); }))); })); }));
return listed({({ Value t2038 = add(get(box11_9485, NM(7), SITE(1353)), Value((w_9490 / 2.0))); add(t2038, Value((num(f3_9487) * (truthy(({ Value t2036; t2036 = ({ const Value t2037 = get(K2_9481, NM(152), SITE(1354)); if (t2037.none()) goto L2035; get(t2037, NM(15), SITE(1355)); }); L2035: t2036; })) ? d_9496 : std::tan(num(({ const Value t2034[] = {Value(d_9496), Value((-1.4)), Value(1.4)}; call(G.clamp4_260, undefined, t2034, uint32_t(3)); }))))))); }), Value(({ double t2040 = (a2_9495 * (1.0 - num(({ const Value t2039[] = {Value(std::fabs(d_9496)), Value(1.0), Value(1.3)}; call(G.ease_263, undefined, t2039, uint32_t(3)); })))); (t2040 * (1.0 - (num(get(here3_9483, NM(207), SITE(1356))) * 0.9))); }))});
}
// r 16283
Value f270(double n3_10254, Value world_10234, Box* i_10244) { Globals& G = *now_; 
return ({ const Value t3698[] = {get(world_10234, NM(137), SITE(2410)), Value((940.0 + n3_10254)), i_10244->v}; call(G.hash_264, undefined, t3698, uint32_t(3)); });
}
// goods 16398
Value w275(const Call& c) { Globals& G = *now_; (void)c;     Value K2_10322 = c[0]; Value P15_10323 = c[1]; Value a2_10324 = c[2]; Value b_10325 = c[3]; Value w_10326 = c[4]; Value h4_10327 = c[5]; Value t3811 = c[6]; if (t3811.undef()) t3811 = Value(object()); const Value t3812 = t3811; needObject(t3812); Value t3813 = get(t3812, NM(116), SITE(2492)); if (t3813.undef()) t3813 = TX(2); Value what_10328 = t3813; Value t3814 = get(t3812, NM(137), SITE(2493)); if (t3814.undef()) t3814 = Value(1.0); Value seed2_10329 = t3814; Value t3815 = get(t3812, NM(399), SITE(2494)); if (t3815.undef()) t3815 = Value(1.0); Value open11_10330 = t3815; 
if (((less(get(P15_10323, NM(265), SITE(2495)), Value(4.0), 0) || less(w_10326, Value(1.0), 0)) || less(h4_10327, Value(1.0), 0))) {
return undefined;
}
const Value t3816 = K2_10322; needObject(t3816); Value L5_10331 = get(t3816, NM(192), SITE(2496)); double on13_10333 = (num(open11_10330) * num(get(L5_10331, NM(224), SITE(2497)))); Value kind3_10334 = ({ const Value t3817[] = {what_10328, seed2_10329}; call(G.kindOf2_713, undefined, t3817, uint32_t(2)); });

const Value t3818 = K2_10322; needObject(t3818); Value c2_10337 = get(t3818, NM(160), SITE(2498)); Value x02_10338 = ({ const Value t3819 = P15_10323; ({ const Value t3820[] = {a2_10324}; invoke(t3819, NM(114), SITE(2499), t3820, uint32_t(1)); }); }); Value x12_10339 = ({ const Value t3821 = P15_10323; ({ const Value t3822[] = {add(a2_10324, w_10326)}; invoke(t3821, NM(114), SITE(2500), t3822, uint32_t(1)); }); }); Value y02_10340 = ({ const Value t3823 = P15_10323; ({ const Value t3824[] = {add(b_10325, h4_10327)}; invoke(t3823, NM(271), SITE(2501), t3824, uint32_t(1)); }); }); Value y12_10341 = ({ const Value t3825 = P15_10323; ({ const Value t3826[] = {b_10325}; invoke(t3825, NM(271), SITE(2502), t3826, uint32_t(1)); }); }); Value G21_10342 = ({ const Value t3827 = c2_10337; ({ const Value t3828[] = {Value(0.0), y02_10340, Value(0.0), y12_10341}; invoke(t3827, NM(295), SITE(2503), t3828, uint32_t(4)); }); });
(void)({ const Value t3829 = G21_10342; ({ const Value t3830[] = {Value(0.0), ({ const Value t3831 = K2_10322; ({ const Value t3832[] = {G.LAMP_703, Value((0.34 * on13_10333))}; invoke(t3831, NM(263), SITE(2504), t3832, uint32_t(2)); }); })}; invoke(t3829, NM(45), SITE(2505), t3830, uint32_t(2)); }); });
(void)({ const Value t3833 = G21_10342; ({ const Value t3834[] = {Value(0.3), ({ const Value t3835 = K2_10322; ({ const Value t3836[] = {listed({Value(120.0), Value(84.0), Value(52.0)}), Value((0.1 * on13_10333))}; invoke(t3835, NM(263), SITE(2506), t3836, uint32_t(2)); }); })}; invoke(t3833, NM(45), SITE(2507), t3834, uint32_t(2)); }); });
(void)({ const Value t3837 = G21_10342; ({ const Value t3838[] = {Value(1.0), ({ const Value t3839 = K2_10322; ({ const Value t3840[] = {listed({Value(74.0), Value(48.0), Value(34.0)}), Value(((0.5 * on13_10333) + 0.08))}; invoke(t3839, NM(263), SITE(2508), t3840, uint32_t(2)); }); })}; invoke(t3837, NM(45), SITE(2509), t3838, uint32_t(2)); }); });
(void)({ const Value t3841 = G21_10342; set(c2_10337, NM(27), t3841, SITE(2510)); t3841; });
(void)({ const Value t3842 = c2_10337; invoke(t3842, NM(180), SITE(2511), nullptr, uint32_t(0)); });
(void)({ const Value t3843 = c2_10337; ({ const Value t3844[] = {x02_10338, y02_10340}; invoke(t3843, NM(187), SITE(2512), t3844, uint32_t(2)); }); });
(void)({ const Value t3845 = c2_10337; ({ const Value t3846[] = {x12_10339, y02_10340}; invoke(t3845, NM(186), SITE(2513), t3846, uint32_t(2)); }); });
(void)({ const Value t3847 = c2_10337; ({ const Value t3848[] = {x12_10339, y12_10341}; invoke(t3847, NM(186), SITE(2514), t3848, uint32_t(2)); }); });
(void)({ const Value t3849 = c2_10337; ({ const Value t3850[] = {x02_10338, y12_10341}; invoke(t3849, NM(186), SITE(2515), t3850, uint32_t(2)); }); });
(void)({ const Value t3851 = c2_10337; invoke(t3851, NM(185), SITE(2516), nullptr, uint32_t(0)); });
(void)({ const Value t3852 = c2_10337; invoke(t3852, NM(182), SITE(2517), nullptr, uint32_t(0)); });

if (equal(kind3_10334, TX(182))) {
{
double n3_10363 = Jmax(2.0, Jround((num(h4_10327) / 0.55))); double d_10364 = ((num(h4_10327) * 0.86) / n3_10363);
{ double j_10365 = 0.0;
for (; (j_10365 < n3_10363); (j_10365 = (j_10365 + 1.0))) {
{
double y_10366 = (0.08 + (j_10365 * d_10364));
(void)({ double t3854 = (num(w_10326) - 0.24); f280(0.12, y_10366, Value(t3854), 0.05, G.WOOD2_708, 0.75, P15_10323, a2_10324, b_10325, K2_10322, L5_10331, on13_10333); });
{ double x_10367 = 0.2; double e_10368 = 0.0;
for (; ({ double t3856 = x_10367; (t3856 < (num(w_10326) - 0.4)); }); (e_10368 = (e_10368 + 1.0))) {
{
double u_10369 = (0.1 + (0.16 * num(({ double t3857 = e_10368; f276(t3857, j_10365, seed2_10329); })))); double v_10370 = (d_10364 * (0.42 + (0.38 * num(({ double t3858 = e_10368; f276(t3858, (j_10365 + 9.0), seed2_10329); })))));
if (less(({ double t3859 = e_10368; f276(t3859, (j_10365 + 20.0), seed2_10329); }), Value(0.86), 0)) {
(void)({ double t3862 = x_10367; f280(t3862, (y_10366 + 0.05), Value(u_10369), v_10370, ({ Value t3861 = G.BOOKS_705; element(t3861, double(i32((num(({ double t3860 = e_10368; f276(t3860, (j_10365 + 30.0), seed2_10329); })) * 6.0)) | i32(0.0))); }), 0.82, P15_10323, a2_10324, b_10325, K2_10322, L5_10331, on13_10333); });
}
(void)(x_10367 = (x_10367 + (u_10369 + 0.035)));
}
} }
}
} }
if ((less(w_10326, Value(2.4), 1) && less(f276(5.0, MISSING, seed2_10329), Value(0.7), 0))) {
(void)f281((num(w_10326) * (0.25 + (0.5 * num(f276(6.0, MISSING, seed2_10329))))), 7.0, MISSING, P15_10323, a2_10324, b_10325, seed2_10329, K2_10322, L5_10331, on13_10333);
}
}
} else {
if (equal(kind3_10334, TX(183))) {
{
{ double j_10371 = 0.0;
for (; (j_10371 < 3.0); (j_10371 = (j_10371 + 1.0))) {
{
double y_10372 = (0.3 + ((j_10371 * num(h4_10327)) * 0.27));
(void)({ double t3864 = (num(w_10326) - 0.3); f280(0.15, y_10372, Value(t3864), 0.045, listed({Value(196.0), Value(190.0), Value(176.0)}), 0.8, P15_10323, a2_10324, b_10325, K2_10322, L5_10331, on13_10333); });
{ double x_10373 = 0.3; double e_10374 = 0.0;
for (; ({ double t3866 = x_10373; (t3866 < (num(w_10326) - 0.35)); }); (e_10374 = (e_10374 + 1.0)), (void)(x_10373 = (x_10373 + 0.34))) {
if (less(({ double t3867 = e_10374; f276(t3867, j_10371, seed2_10329); }), Value(0.74), 0)) {
{
(void)({ double t3871 = x_10373; double t3872 = (0.1 + (0.1 * num(({ double t3868 = e_10374; f276(t3868, (j_10371 + 4.0), seed2_10329); })))); f280(t3871, (y_10372 + 0.045), Value(0.2), t3872, ({ Value t3870 = listed({listed({Value(92.0), Value(34.0), Value(44.0)}), listed({Value(40.0), Value(48.0), Value(72.0)}), listed({Value(226.0), Value(222.0), Value(210.0)})}); element(t3870, double(i32((num(({ double t3869 = double(i32(e_10374) >> (u32(2.0) & 31)); f276(t3869, (j_10371 + 8.0), seed2_10329); })) * 3.0)) | i32(0.0))); }), 0.8, P15_10323, a2_10324, b_10325, K2_10322, L5_10331, on13_10333); });
(void)({ double t3874 = (x_10373 + 0.06); double t3875 = ((y_10372 + 0.13) + (0.1 * num(({ double t3873 = e_10374; f276(t3873, (j_10371 + 4.0), seed2_10329); })))); f280(t3874, t3875, Value(0.08), 0.06, listed({Value(246.0), Value(222.0), Value(150.0)}), 1.0, P15_10323, a2_10324, b_10325, K2_10322, L5_10331, on13_10333); });
}
}
} }
}
} }
if (less(w_10326, Value(2.2), 1)) {
(void)f281((num(w_10326) * (0.3 + (0.5 * num(f276(6.0, MISSING, seed2_10329))))), 7.0, MISSING, P15_10323, a2_10324, b_10325, seed2_10329, K2_10322, L5_10331, on13_10333);
}
}
} else {
if (equal(kind3_10334, TX(184))) {
{
double n3_10375 = Jmax(1.0, Jround((num(w_10326) / 1.25)));
(void)f280(0.0, 0.0, w_10326, 0.16, G.WOOD2_708, 0.7, P15_10323, a2_10324, b_10325, K2_10322, L5_10331, on13_10333);
{ double e_10376 = 0.0;
for (; (e_10376 < n3_10375); (e_10376 = (e_10376 + 1.0))) {
{
double x_10377 = ((num(w_10326) * (e_10376 + 0.5)) / n3_10375); Value q2_10378 = ({ Value t3877 = G.CLOTH_706; element(t3877, double(i32((num(f276(e_10376, 1.0, seed2_10329)) * 6.0)) | i32(0.0))); }); double t_10379 = Jmin((num(h4_10327) - 0.1), 1.62);
if (less(f276(e_10376, 2.0, seed2_10329), Value(0.78), 0)) {
{
(void)({ const Value t3878 = P15_10323; ({ const Value t3879[] = {listed({listed({Value((num(add(a2_10324, Value(x_10377))) - 0.24)), add(b_10325, Value((t_10379 * 0.84)))}), listed({add(add(a2_10324, Value(x_10377)), Value(0.24)), add(b_10325, Value((t_10379 * 0.84)))}), listed({add(add(a2_10324, Value(x_10377)), Value(0.17)), add(b_10325, Value((t_10379 * 0.58)))}), listed({add(add(a2_10324, Value(x_10377)), Value(0.26)), add(b_10325, Value((t_10379 * 0.34)))}), listed({Value((num(add(a2_10324, Value(x_10377))) - 0.26)), add(b_10325, Value((t_10379 * 0.34)))}), listed({Value((num(add(a2_10324, Value(x_10377))) - 0.17)), add(b_10325, Value((t_10379 * 0.58)))})}), f277(q2_10378, 0.85, K2_10322, L5_10331, on13_10333), Value(false)}; invoke(t3878, NM(275), SITE(2518), t3879, uint32_t(3)); }); });
(void)f280((x_10377 - 0.07), (t_10379 * 0.84), Value(0.14), (t_10379 * 0.15), listed({Value(224.0), Value(214.0), Value(200.0)}), 0.9, P15_10323, a2_10324, b_10325, K2_10322, L5_10331, on13_10333);
(void)f280((x_10377 - 0.03), 0.16, Value(0.06), ((t_10379 * 0.34) - 0.16), G.DARK3_709, 0.6, P15_10323, a2_10324, b_10325, K2_10322, L5_10331, on13_10333);
}
} else {
{
(void)f280((x_10377 - 0.4), 0.16, Value(0.8), 0.5, G.WOOD2_708, 0.8, P15_10323, a2_10324, b_10325, K2_10322, L5_10331, on13_10333);
{ double i_10380 = 0.0;
for (; (i_10380 < 3.0); (i_10380 = (i_10380 + 1.0))) {
(void)({ double t3884 = ((x_10377 - 0.34) + (i_10380 * 0.24)); double t3885 = (0.12 + (0.2 * num(({ double t3881 = e_10376; f276(t3881, (i_10380 + 5.0), seed2_10329); })))); f280(t3884, 0.66, Value(0.18), t3885, ({ Value t3883 = G.CLOTH_706; element(t3883, double(i32((num(({ double t3882 = e_10376; f276(t3882, (i_10380 + 11.0), seed2_10329); })) * 6.0)) | i32(0.0))); }), 0.9, P15_10323, a2_10324, b_10325, K2_10322, L5_10331, on13_10333); });
} }
}
}
}
} }
}
} else {
if (equal(kind3_10334, TX(185))) {
{
{ double x_10381 = 0.25; double e_10382 = 0.0;
for (; ({ double t3887 = x_10381; (t3887 < (num(w_10326) - 0.3)); }); (e_10382 = (e_10382 + 1.0)), (void)(x_10381 = (x_10381 + 0.42))) {
{
double v_10383 = ({ double t3888 = (0.28 + (0.5 * double(i32(e_10382) & i32(1.0)))); (t3888 + (0.2 * num(f276(e_10382, 1.0, seed2_10329)))); }); Value q2_10384 = ({ Value t3889 = G.BLOOM_707; element(t3889, double(i32((num(f276(e_10382, 2.0, seed2_10329)) * 4.0)) | i32(0.0))); });
(void)({ double t3890 = (x_10381 - 0.13); f280(t3890, 0.0, Value(0.26), v_10383, listed({Value(126.0), Value(132.0), Value(130.0)}), 0.7, P15_10323, a2_10324, b_10325, K2_10322, L5_10331, on13_10333); });
(void)({ const Value t3891 = P15_10323; ({ const Value t3892[] = {listed({listed({Value((num(add(a2_10324, Value(x_10381))) - 0.1)), add(b_10325, Value(v_10383))}), listed({add(add(a2_10324, Value(x_10381)), Value(0.1)), add(b_10325, Value(v_10383))}), listed({add(add(a2_10324, Value(x_10381)), Value(0.27)), add(add(b_10325, Value(v_10383)), Value(0.36))}), listed({Value((num(add(a2_10324, Value(x_10381))) - 0.27)), add(add(b_10325, Value(v_10383)), Value(0.36))})}), f277(listed({Value(92.0), Value(122.0), Value(74.0)}), 0.8, K2_10322, L5_10331, on13_10333), Value(false)}; invoke(t3891, NM(275), SITE(2519), t3892, uint32_t(3)); }); });
for (Walk t3893(listed({Value((-0.18)), Value(0.0), Value(0.17)})); t3893.next();) { Value d_10385 = t3893.now();
(void)({ double t3895 = (num(add(Value(x_10381), d_10385)) - 0.08); f280(t3895, ((v_10383 + 0.3) + (0.1 * num(({ double t3894 = e_10382; f276(t3894, ((num(d_10385) * 9.0) + 4.0), seed2_10329); })))), Value(0.16), 0.15, q2_10384, 0.95, P15_10323, a2_10324, b_10325, K2_10322, L5_10331, on13_10333); });
}
}
} }
if (less(w_10326, Value(2.2), 1)) {
(void)f281((num(w_10326) * 0.7), 5.0, MISSING, P15_10323, a2_10324, b_10325, seed2_10329, K2_10322, L5_10331, on13_10333);
}
}
} else {
if (equal(kind3_10334, TX(186))) {
{
{ double x_10386 = 0.8; double e_10387 = 0.0;
for (; ({ double t3897 = x_10386; (t3897 < (num(w_10326) - 0.4)); }); (e_10387 = (e_10387 + 1.0)), (void)(x_10386 = (x_10386 + 1.75))) {
{
(void)({ double t3898 = (x_10386 - 0.4); f280(t3898, 0.42, Value(0.8), 0.06, G.WOOD2_708, 0.8, P15_10323, a2_10324, b_10325, K2_10322, L5_10331, on13_10333); });
(void)({ double t3899 = (x_10386 - 0.03); f280(t3899, 0.0, Value(0.06), 0.42, G.DARK3_709, 0.7, P15_10323, a2_10324, b_10325, K2_10322, L5_10331, on13_10333); });
for (Walk t3900(listed({Value((-0.56)), Value(0.56)})); t3900.next();) { Value d_10388 = t3900.now();
if (((less(({ double t3901 = e_10387; f276(t3901, ((num(d_10388) * 9.0) + 9.0), seed2_10329); }), Value(0.66), 0) && less(add(Value(x_10386), d_10388), Value(0.2), 1)) && ({ Value t3902 = add(Value(x_10386), d_10388); less(t3902, Value((num(w_10326) - 0.2)), 0); }))) {
{
(void)({ Value t3904; t3904 = ({ const Value t3905 = P15_10323; const Value t3906 = get(t3905, NM(262), SITE(2520)); if (t3906.none()) goto L3903; ({ const Value t3907[] = {add(add(a2_10324, Value(x_10386)), d_10388), add(b_10325, Value(0.94)), Value(0.12), f277(G.SKIN2_710, 0.7, K2_10322, L5_10331, on13_10333), Value(false)}; call(t3906, t3905, t3907, uint32_t(5)); }); }); L3903: t3904; });
(void)({ double t3910 = (num(add(Value(x_10386), d_10388)) - 0.19); f280(t3910, 0.1, Value(0.38), 0.72, ({ Value t3909 = G.CLOTH_706; element(t3909, double(i32((num(({ double t3908 = e_10387; f276(t3908, ((num(d_10388) * 9.0) + 20.0), seed2_10329); })) * 6.0)) | i32(0.0))); }), 0.6, P15_10323, a2_10324, b_10325, K2_10322, L5_10331, on13_10333); });
}
}
}
(void)({ const Value t3911 = P15_10323; ({ const Value t3912[] = {listed({listed({listed({add(a2_10324, Value(x_10386)), add(b_10325, h4_10327)}), listed({add(a2_10324, Value(x_10386)), Value((num(add(b_10325, h4_10327)) - 0.36))})})}), f277(G.DARK3_709, 0.6, K2_10322, L5_10331, on13_10333), Value(0.7)}; invoke(t3911, NM(276), SITE(2521), t3912, uint32_t(3)); }); });
(void)({ double t3913 = (x_10386 - 0.16); double t3914 = (num(h4_10327) - 0.5); f280(t3913, t3914, Value(0.32), 0.16, G.LAMP_703, 1.05, P15_10323, a2_10324, b_10325, K2_10322, L5_10331, on13_10333); });
}
} }
}
} else {
{
(void)f280(0.0, 0.0, w_10326, 0.78, listed({Value(150.0), Value(116.0), Value(84.0)}), 0.74, P15_10323, a2_10324, b_10325, K2_10322, L5_10331, on13_10333);
(void)f280(0.0, 0.78, w_10326, 0.06, listed({Value(220.0), Value(212.0), Value(196.0)}), 0.95, P15_10323, a2_10324, b_10325, K2_10322, L5_10331, on13_10333);
{ double x_10389 = 0.14; double e_10390 = 0.0;
for (; ({ double t3916 = x_10389; (t3916 < (num(w_10326) - 0.3)); }); (e_10390 = (e_10390 + 1.0)), (void)(x_10389 = (x_10389 + 0.36))) {
if (less(f276(e_10390, 1.0, seed2_10329), Value(0.85), 0)) {
(void)({ double t3918 = x_10389; double t3919 = (0.1 + (0.14 * num(f276(e_10390, 2.0, seed2_10329)))); f280(t3918, 0.84, Value(0.28), t3919, ({ Value t3917 = listed({listed({Value(196.0), Value(138.0), Value(78.0)}), listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(168.0), Value(104.0), Value(66.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t3917, double(i32((num(f276(e_10390, 3.0, seed2_10329)) * 4.0)) | i32(0.0))); }), 0.9, P15_10323, a2_10324, b_10325, K2_10322, L5_10331, on13_10333); });
}
} }
(void)({ double t3920 = (num(w_10326) * 0.08); double t3921 = (num(h4_10327) * 0.78); double t3922 = (num(w_10326) * 0.84); f280(t3920, t3921, Value(t3922), 0.05, G.WOOD2_708, 0.7, P15_10323, a2_10324, b_10325, K2_10322, L5_10331, on13_10333); });
{ double x_10391 = (num(w_10326) * 0.1); double e_10392 = 0.0;
for (; ({ double t3924 = x_10391; (t3924 < (num(w_10326) * 0.88)); }); (e_10392 = (e_10392 + 1.0)), (void)(x_10391 = (x_10391 + 0.24))) {
(void)({ double t3926 = x_10391; double t3927 = ((num(h4_10327) * 0.78) + 0.05); double t3928 = (0.14 + (0.12 * num(f276(e_10392, 6.0, seed2_10329)))); f280(t3926, t3927, Value(0.16), t3928, ({ Value t3925 = G.BOOKS_705; element(t3925, double(i32((num(f276(e_10392, 7.0, seed2_10329)) * 6.0)) | i32(0.0))); }), 0.8, P15_10323, a2_10324, b_10325, K2_10322, L5_10331, on13_10333); });
} }
if (less(w_10326, Value(1.8), 1)) {
(void)f281((num(w_10326) * num(({ const Value t3929[] = {Value(0.25), Value(0.7), f276(8.0, MISSING, seed2_10329)}; call(G.mix3_261, undefined, t3929, uint32_t(3)); }))), 9.0, 0.62, P15_10323, a2_10324, b_10325, seed2_10329, K2_10322, L5_10331, on13_10333);
}
}
}
}
}
}
}
return undefined;
}
// function 20477
Value w428(const Call& c) { (void)c;   Box* REG_10709 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_11184 = c[0]; 
return f407(q2_11184, TX(224), REG_10709);
}
// function 20492
Value w440(const Call& c) { (void)c;   const Value key7_11204 = c.fn->held_()[0];  Value q2_11206 = c[0]; 
return Value(equal(f437(element(q2_11206, 0.0)), key7_11204));
}
// seek 20890
Value f451(Value l_11228, double x_11229) { 
double a2_11230 = 0.0;
while ((({ double t5555 = (a2_11230 + 1.0); less(Value(t5555), lengthOf(l_11228, SITE(3556)), 0); }) && less(get(element(l_11228, (a2_11230 + 1.0)), NM(7), SITE(3557)), Value(x_11229), 2))) {
(a2_11230 = (a2_11230 + 1.0));
}
return element(l_11228, a2_11230);
}
// function 20994
Value w467(const Call& c) { (void)c;   Box* day0_10714 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_11301 = c.fn->held_()[1];  Value R5_11303 = c[0]; 
return (equal(Value(kindOf(get(R5_11303, NM(376), SITE(3677)))), TX(125)) ? ({ const Value t5671 = R5_11303; ({ const Value t5672[] = {Value(Jmod(num(add(add(day0_10714->v, Value((num(t_11301) / 24.0))), Value(365.0))), 365.0))}; invoke(t5671, NM(376), SITE(3675), t5672, uint32_t(1)); }); }) : ({ const Value t5673 = get(R5_11303, NM(376), SITE(3676)); truthy(t5673) ? t5673 : Value(0.0); }));
}
// list5 21065
Value f480(Value a2_11340, Value b_11341, Value kind4_11342, Box* land2_10708, Box* find2_10747, Box* here3_10746, Box* journeys9_10716, Box* JOURNEYS_10710, Box* seed2_10706, Box* N9_10724, Box* chapters_10718, Box* build9_10742) { Globals& G = *now_; 
Value out10_11343 = Value(array());
(void)({ double t5702 = Jmax((num(a2_11340) - 3000.0), (-1000000000000.0)); Value t5703 = (truthy(get(land2_10708->v, NM(124), SITE(3700))) ? add(b_11341, element(G.PAVED_376, 0.0)) : b_11341); f479(t5702, t5703, Value(function(w481, "", 1, {b_11341, a2_11340, kind4_11342, out10_11343}, 2)), find2_10747, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742); });
return ({ const Value t5704 = out10_11343; ({ const Value t5705[] = {Value(function(w482, "", 2, {}, 2))}; invoke(t5704, NM(68), SITE(3701), t5705, uint32_t(1)); }); });
}
Value w480(const Call& c) { (void)c; Box* land2_10708 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_10747 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10746 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10716 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10710 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N9_10724 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10718 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10742 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f480(c[0], c[1], c[2], land2_10708, find2_10747, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742)); }
// picture 23199
Value f557(Value p_12061, double w_12062, Value h4_12063) { Globals& G = *now_; 
Value key7_12064 = glue({get(p_12061, NM(604), SITE(4208)), TX(235), Value(double(i32(w_12062) | i32(0.0))), TX(235), Value(double(i32(num(h4_12063)) | i32(0.0)))});
Value c2_12065 = ({ const Value t6741 = G.pics_940; ({ const Value t6742[] = {key7_12064}; invoke(t6741, NM(197), SITE(4209), t6742, uint32_t(1)); }); });
if (!truthy(c2_12065)) {
{
(void)(c2_12065 = ({ const Value t6743 = global(NM(5), SITE(4210)); ({ const Value t6744[] = {TX(19)}; invoke(t6743, NM(41), SITE(4211), t6744, uint32_t(1)); }); }));
double k_12066 = 2.0;
(void)({ const double t6745 = (w_12062 * k_12066); set(c2_12065, NM(29), Value(t6745), SITE(4212)); t6745; });
(void)({ Value t6747 = c2_12065; ({ const double t6746 = (num(h4_12063) * k_12066); set(t6747, NM(42), Value(t6746), SITE(4213)); t6746; }); });
Box* s2_12067 = box(Value(7.0));
Value r_12068 = Value(function(w558, "r", 0, {Value(reinterpret_cast<uint64_t>(s2_12067), 0)}, 2));
(void)({ const Value t6748 = G.DRAWS_927; const Value t6749 = element(t6748, get(p_12061, NM(604), SITE(4214))); ({ const Value t6750[] = {({ const Value t6751 = c2_12065; ({ const Value t6752[] = {TX(20)}; invoke(t6751, NM(43), SITE(4215), t6752, uint32_t(1)); }); }), get(c2_12065, NM(29), SITE(4216)), get(c2_12065, NM(42), SITE(4217)), r_12068}; call(t6749, t6748, t6750, uint32_t(4)); }); });
if (less(get(G.pics_940, NM(198), SITE(4218)), Value(6.0), 1)) {
(void)({ const Value t6753 = G.pics_940; ({ const Value t6754[] = {get(({ const Value t6756 = ({ const Value t6755 = G.pics_940; invoke(t6755, NM(479), SITE(4219), nullptr, uint32_t(0)); }); invoke(t6756, NM(535), SITE(4220), nullptr, uint32_t(0)); }), NM(536), SITE(4221))}; invoke(t6753, NM(537), SITE(4222), t6754, uint32_t(1)); }); });
}
(void)({ const Value t6757 = G.pics_940; ({ const Value t6758[] = {key7_12064, c2_12065}; invoke(t6757, NM(200), SITE(4223), t6758, uint32_t(2)); }); });
}
}
return c2_12065;
}
// at18 26669
Value f652(double i_12754, Value P15_12746, Value n3_12747) { 
return element(P15_12746, Jmax(0.0, Jmin((num(n3_12747) - 1.0), i_12754)));
}
// function 26914
Value w685(const Call& c) { (void)c;   const Value ctx_12832 = c.fn->held_()[0]; const Value tone3_12850 = c.fn->held_()[1];  Value r_12927 = c[0]; 
Value g_12928 = ({ const Value t8437 = ctx_12832; ({ const Value t8438[] = {Value(0.0), r_12927, Value(0.0), Value((-num(r_12927)))}; invoke(t8437, NM(295), SITE(5444), t8438, uint32_t(4)); }); });
(void)({ const Value t8439 = g_12928; ({ const Value t8440[] = {Value(0.0), ({ const Value t8441[] = {TX(448)}; call(tone3_12850, undefined, t8441, uint32_t(1)); })}; invoke(t8439, NM(45), SITE(5445), t8440, uint32_t(2)); }); });
(void)({ const Value t8442 = g_12928; ({ const Value t8443[] = {Value(0.35), ({ const Value t8444[] = {TX(449)}; call(tone3_12850, undefined, t8444, uint32_t(1)); })}; invoke(t8442, NM(45), SITE(5446), t8443, uint32_t(2)); }); });
(void)({ const Value t8445 = g_12928; ({ const Value t8446[] = {Value(1.0), ({ const Value t8447[] = {TX(450)}; call(tone3_12850, undefined, t8447, uint32_t(1)); })}; invoke(t8445, NM(45), SITE(5447), t8446, uint32_t(2)); }); });
return g_12928;
}
// disc 27592
Value f717(Value m3_13117, bool fine2_13122, Value base11_12860, Value ctx_12832, Value line10_13121, Value lv_12845, Value tone3_12850, double fin2_12847, Value blur3_13115, double turn7_13116, double u_12858) { Globals& G = *now_; 
if ((!truthy(get(m3_13117, NM(262), SITE(6148))) || !fine2_13122)) {
return undefined;
}
const Value t9349 = listOf(get(m3_13117, NM(262), SITE(6149))); Value A3_13132 = element(t9349, 0.0); Value B13_13133 = element(t9349, 1.0); Value H6_13134 = element(t9349, 3.0);
(void)f713(Value(function(w718, "", 0, {A3_13132, B13_13133, base11_12860, ctx_12832, line10_13121, tone3_12850, Value(u_12858)}, 2)), ctx_12832, turn7_13116);
if (equal(lv_12845, Value(2.0))) {
{
(void)({ const Value t9351 = ({ const Value t9350[] = {TX(482)}; call(tone3_12850, undefined, t9350, uint32_t(1)); }); set(ctx_12832, NM(27), t9351, SITE(6150)); t9351; });
(void)({ const double t9353 = ({ double t9352 = (num(base11_12860) * fin2_12847); (t9352 * (1.0 - num(blur3_13115))); }); set(ctx_12832, NM(30), Value(t9353), SITE(6151)); t9353; });
(void)({ const Value t9354 = ctx_12832; invoke(t9354, NM(180), SITE(6152), nullptr, uint32_t(0)); });
{ double k2_13135 = 0.0;
for (; ({ double t9356 = k2_13135; (t9356 < (num(H6_13134) * 3.0)); }); (k2_13135 = (k2_13135 + 1.0))) {
{
double t_13136 = ({ double t9358 = ({ double t9357 = k2_13135; (t9357 * G.TAU12_997); }); (t9358 / (num(H6_13134) * 3.0)); }); Value q2_13137 = add(B13_13133, Value(({ double t9360 = (num(A3_13132) - num(B13_13133)); (t9360 * num(({ Value t9359 = listed({Value(0.24), Value(0.5), Value(0.76)}); element(t9359, Jmod(k2_13135, 3.0)); }))); }))); double x2_13138 = (num(q2_13137) * std::cos(t_13136)); double y2_13139 = (num(q2_13137) * std::sin(t_13136));
(void)({ const Value t9361 = ctx_12832; ({ const Value t9362[] = {Value((x2_13138 + 0.42)), Value(y2_13139)}; invoke(t9361, NM(187), SITE(6153), t9362, uint32_t(2)); }); });
(void)({ const Value t9363 = ctx_12832; ({ const Value t9364[] = {Value(x2_13138), Value(y2_13139), Value(0.42), Value(0.0), Value(G.TAU12_997)}; invoke(t9363, NM(196), SITE(6154), t9364, uint32_t(5)); }); });
}
} }
(void)({ const Value t9365 = ctx_12832; invoke(t9365, NM(182), SITE(6155), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9366 = base11_12860; set(ctx_12832, NM(30), t9366, SITE(6156)); t9366; });
(void)({ const Value t9368 = ({ const Value t9367[] = {TX(508)}; call(tone3_12850, undefined, t9367, uint32_t(1)); }); set(ctx_12832, NM(179), t9368, SITE(6157)); t9368; });
(void)({ const double t9369 = 1.3; set(ctx_12832, NM(183), Value(t9369), SITE(6158)); t9369; });
(void)({ const Value t9370 = ctx_12832; invoke(t9370, NM(180), SITE(6159), nullptr, uint32_t(0)); });
{ double k2_13140 = 0.0;
for (; (k2_13140 < 6.0); (k2_13140 = (k2_13140 + 1.0))) {
{
double t_13141 = (({ double t9372 = k2_13140; (t9372 * G.TAU12_997); }) / 6.0);
(void)({ const Value t9373 = ctx_12832; ({ const Value t9374[] = {Value(((num(get(m3_13117, NM(672), SITE(6160))) * 0.7) * std::cos((t_13141 - 0.3)))), Value(((num(get(m3_13117, NM(672), SITE(6161))) * 0.7) * std::sin((t_13141 - 0.3))))}; invoke(t9373, NM(187), SITE(6162), t9374, uint32_t(2)); }); });
(void)({ const Value t9375 = ctx_12832; ({ const Value t9376[] = {Value((num(add(B13_13133, Value(0.5))) * std::cos(t_13141))), Value((num(add(B13_13133, Value(0.5))) * std::sin(t_13141)))}; invoke(t9375, NM(186), SITE(6163), t9376, uint32_t(2)); }); });
}
} }
(void)({ const Value t9377 = ctx_12832; invoke(t9377, NM(184), SITE(6164), nullptr, uint32_t(0)); });
return undefined;
}
// function 27700
Value w722(const Call& c) { (void)c;   const Value g_13152 = c.fn->held_()[0]; const Value S37_13151 = c.fn->held_()[1]; const Value tone3_12850 = c.fn->held_()[2];  Value h4_13153 = c[0]; Value n3_13154 = c[1]; 
return ({ const Value t9437 = g_13152; ({ const Value t9438[] = {Value((num(n3_13154) / (num(lengthOf(S37_13151, SITE(6214))) - 1.0))), ({ const Value t9439[] = {h4_13153}; call(tone3_12850, undefined, t9439, uint32_t(1)); })}; invoke(t9437, NM(45), SITE(6215), t9438, uint32_t(2)); }); });
}
// wheel 28206
Value f739(Value c2_13277, Value o_13278, Value q2_13279, Value x_13280, Value r_13281, Value m3_13282, Value w_13283, Value T6_13284, Value metal_13285, Value roll5_13286) { Globals& G = *now_; 
Value al_13287 = get(c2_13277, NM(30), SITE(6447)); double turn7_13288 = ((-num(roll5_13286)) / num(r_13281)); Value sp_13289 = ({ const Value t9776[] = {Value(1.0), Value(((num(({ const Value t9777 = get(o_13278, NM(720), SITE(6448)); truthy(t9777) ? t9777 : Value(0.0); })) / num(r_13281)) / 0.75))}; call(G.min_1051, undefined, t9776, uint32_t(2)); });
if (truthy(get(q2_13279, NM(370), SITE(6449)))) {
{
(void)({ const Value t9779 = ({ const Value t9778[] = {TX(552)}; call(T6_13284, undefined, t9778, uint32_t(1)); }); set(c2_13277, NM(179), t9779, SITE(6450)); t9779; });
(void)({ const Value t9781 = ({ const Value t9780[] = {Value(0.035), w_13283}; call(G.max_1052, undefined, t9780, uint32_t(2)); }); set(c2_13277, NM(183), t9781, SITE(6451)); t9781; });
(void)({ const Value t9782 = c2_13277; invoke(t9782, NM(180), SITE(6452), nullptr, uint32_t(0)); });
(void)({ const Value t9783 = c2_13277; ({ const Value t9784[] = {x_13280, r_13281, Value((num(r_13281) - 0.018)), Value(0.0), Value(G.TAU13_1050)}; invoke(t9783, NM(196), SITE(6453), t9784, uint32_t(5)); }); });
(void)({ const Value t9785 = c2_13277; invoke(t9785, NM(184), SITE(6454), nullptr, uint32_t(0)); });
if ((less(m3_13282, Value(7.0), 1) && less(sp_13289, Value(1.0), 0))) {
{
(void)({ const Value t9786 = metal_13285; set(c2_13277, NM(179), t9786, SITE(6455)); t9786; });
(void)({ const double t9787 = (num(w_13283) * 0.6); set(c2_13277, NM(183), Value(t9787), SITE(6456)); t9787; });
(void)({ const double t9789 = ({ double t9788 = (num(al_13287) * 0.5); (t9788 * (1.0 - num(sp_13289))); }); set(c2_13277, NM(30), Value(t9789), SITE(6457)); t9789; });
(void)({ const Value t9790 = c2_13277; invoke(t9790, NM(180), SITE(6458), nullptr, uint32_t(0)); });
{ double e_13296 = 0.0;
for (; (e_13296 < 9.0); (e_13296 = (e_13296 + 1.0))) {
{
double t_13297 = ((({ double t9792 = e_13296; (t9792 * G.TAU13_1050); }) / 9.0) + turn7_13288);
(void)({ const Value t9793 = c2_13277; ({ const Value t9794[] = {x_13280, r_13281}; invoke(t9793, NM(187), SITE(6459), t9794, uint32_t(2)); }); });
(void)({ const Value t9795 = c2_13277; ({ const Value t9796[] = {add(x_13280, Value(((num(({ const Value t9797[] = {Value(t_13297)}; call(G.cos_1056, undefined, t9797, uint32_t(1)); })) * num(r_13281)) * 0.95))), add(r_13281, Value(((num(({ const Value t9798[] = {Value(t_13297)}; call(G.sin_1055, undefined, t9798, uint32_t(1)); })) * num(r_13281)) * 0.95)))}; invoke(t9795, NM(186), SITE(6460), t9796, uint32_t(2)); }); });
}
} }
(void)({ const Value t9799 = c2_13277; invoke(t9799, NM(184), SITE(6461), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9800 = al_13287; set(c2_13277, NM(30), t9800, SITE(6462)); t9800; });
return undefined;
}
}
(void)f740(r_13281, ({ const Value t9801[] = {TX(499)}; call(T6_13284, undefined, t9801, uint32_t(1)); }), c2_13277, x_13280, r_13281);
if (less(m3_13282, Value(7.0), 2)) {
return undefined;
}
(void)({ double t9803 = (num(r_13281) * 0.93); f740(Value(t9803), ({ const Value t9802[] = {TX(553)}; call(T6_13284, undefined, t9802, uint32_t(1)); }), c2_13277, x_13280, r_13281); });
Value deep4_13291 = ({ const Value t9809 = ({ const Value t9807 = ({ const Value t9806 = ({ const Value t9804 = get(q2_13279, NM(748), SITE(6463)); truthy(t9804) ? t9804 : get(q2_13279, NM(751), SITE(6464)); }); truthy(t9806) ? t9806 : Value((less(lengthOf(get(q2_13279, NM(4), SITE(6465)), SITE(6466)), Value(2.0), 1) && !({ Value t9805 = get(o_13278, NM(164), SITE(6467)); isIn(t9805, G.RIDER_1086); }))); }); truthy(t9807) ? t9807 : Value((less(get(q2_13279, NM(471), SITE(6468)), Value(2.9), 1) && less(r_13281, Value(0.36), 1))); }); truthy(t9809) ? t9809 : Value((less(r_13281, Value(0.44), 3) && (({ Value t9808 = get(q2_13279, NM(752), SITE(6469)); (num(t9808) - num(get(q2_13279, NM(694), SITE(6470)))); }) > 5.8))); }); Value steel_13292 = ({ const Value t9810 = G.STEEL2_1069; ({ const Value t9811[] = {get(o_13278, NM(164), SITE(6471))}; invoke(t9810, NM(58), SITE(6472), t9811, uint32_t(1)); }); }); Value moto2_13293 = get(q2_13279, NM(305), SITE(6473));
if (truthy(deep4_13291)) {
{
double R5_13298 = (num(r_13281) * (truthy(get(q2_13279, NM(748), SITE(6474))) ? 0.56 : 0.6));
(void)f740(Value(R5_13298), ({ const Value t9812[] = {(truthy(get(q2_13279, NM(748), SITE(6475))) ? TX(554) : TX(555))}; call(T6_13284, undefined, t9812, uint32_t(1)); }), c2_13277, x_13280, r_13281);
(void)f740(Value((R5_13298 * 0.8)), ({ const Value t9813[] = {TX(556)}; call(T6_13284, undefined, t9813, uint32_t(1)); }), c2_13277, x_13280, r_13281);
(void)f740(Value((R5_13298 * 0.52)), ({ const Value t9814[] = {TX(557)}; call(T6_13284, undefined, t9814, uint32_t(1)); }), c2_13277, x_13280, r_13281);
if (less(sp_13289, Value(1.0), 0)) {
{
(void)({ const double t9815 = (num(al_13287) * (1.0 - num(sp_13289))); set(c2_13277, NM(30), Value(t9815), SITE(6476)); t9815; });
(void)({ const Value t9817 = ({ const Value t9816[] = {TX(482)}; call(T6_13284, undefined, t9816, uint32_t(1)); }); set(c2_13277, NM(27), t9817, SITE(6477)); t9817; });
(void)({ const Value t9818 = c2_13277; invoke(t9818, NM(180), SITE(6478), nullptr, uint32_t(0)); });
{ double e_13299 = 0.0;
for (; (e_13299 < 8.0); (e_13299 = (e_13299 + 1.0))) {
{
double t_13300 = ((({ double t9820 = e_13299; (t9820 * G.TAU13_1050); }) / 8.0) + turn7_13288); Value a2_13301 = add(x_13280, Value(((num(({ const Value t9821[] = {Value(t_13300)}; call(G.cos_1056, undefined, t9821, uint32_t(1)); })) * R5_13298) * 0.4))); Value b_13302 = add(r_13281, Value(((num(({ const Value t9822[] = {Value(t_13300)}; call(G.sin_1055, undefined, t9822, uint32_t(1)); })) * R5_13298) * 0.4)));
(void)({ const Value t9823 = c2_13277; ({ const Value t9824[] = {add(a2_13301, Value((R5_13298 * 0.07))), b_13302}; invoke(t9823, NM(187), SITE(6479), t9824, uint32_t(2)); }); });
(void)({ const Value t9825 = c2_13277; ({ const Value t9826[] = {a2_13301, b_13302, Value((R5_13298 * 0.07)), Value(0.0), Value(G.TAU13_1050)}; invoke(t9825, NM(196), SITE(6480), t9826, uint32_t(5)); }); });
}
} }
(void)({ const Value t9827 = c2_13277; invoke(t9827, NM(182), SITE(6481), nullptr, uint32_t(0)); });
(void)({ const Value t9828 = al_13287; set(c2_13277, NM(30), t9828, SITE(6482)); t9828; });
}
}
(void)f740(Value((R5_13298 * 0.2)), ({ const Value t9829[] = {TX(558)}; call(T6_13284, undefined, t9829, uint32_t(1)); }), c2_13277, x_13280, r_13281);
}
} else {
if (truthy(steel_13292)) {
{
double R5_13303 = (num(r_13281) * 0.64);
(void)f740(Value(R5_13303), ({ const Value t9830[] = {TX(559)}; call(T6_13284, undefined, t9830, uint32_t(1)); }), c2_13277, x_13280, r_13281);
(void)f740(Value((R5_13303 * 0.86)), ({ const Value t9831[] = {TX(560)}; call(T6_13284, undefined, t9831, uint32_t(1)); }), c2_13277, x_13280, r_13281);
if (less(sp_13289, Value(1.0), 0)) {
{
(void)({ const double t9832 = (num(al_13287) * (1.0 - num(sp_13289))); set(c2_13277, NM(30), Value(t9832), SITE(6483)); t9832; });
(void)({ const Value t9834 = ({ const Value t9833[] = {TX(482)}; call(T6_13284, undefined, t9833, uint32_t(1)); }); set(c2_13277, NM(27), t9834, SITE(6484)); t9834; });
(void)({ const Value t9835 = c2_13277; invoke(t9835, NM(180), SITE(6485), nullptr, uint32_t(0)); });
{ double e_13304 = 0.0;
for (; (e_13304 < 10.0); (e_13304 = (e_13304 + 1.0))) {
{
double t_13305 = ((({ double t9837 = e_13304; (t9837 * G.TAU13_1050); }) / 10.0) + turn7_13288); Value a2_13306 = add(x_13280, Value(((num(({ const Value t9838[] = {Value(t_13305)}; call(G.cos_1056, undefined, t9838, uint32_t(1)); })) * R5_13303) * 0.68))); Value b_13307 = add(r_13281, Value(((num(({ const Value t9839[] = {Value(t_13305)}; call(G.sin_1055, undefined, t9839, uint32_t(1)); })) * R5_13303) * 0.68)));
(void)({ const Value t9840 = c2_13277; ({ const Value t9841[] = {add(a2_13306, Value((R5_13303 * 0.1))), b_13307}; invoke(t9840, NM(187), SITE(6486), t9841, uint32_t(2)); }); });
(void)({ const Value t9842 = c2_13277; ({ const Value t9843[] = {a2_13306, b_13307, Value((R5_13303 * 0.1)), Value(0.0), Value(G.TAU13_1050)}; invoke(t9842, NM(196), SITE(6487), t9843, uint32_t(5)); }); });
}
} }
(void)({ const Value t9844 = c2_13277; invoke(t9844, NM(182), SITE(6488), nullptr, uint32_t(0)); });
(void)({ const Value t9845 = al_13287; set(c2_13277, NM(30), t9845, SITE(6489)); t9845; });
}
}
(void)f740(Value((R5_13303 * 0.36)), ({ const Value t9846[] = {TX(561)}; call(T6_13284, undefined, t9846, uint32_t(1)); }), c2_13277, x_13280, r_13281);
}
} else {
{
double R5_13308 = (num(r_13281) * (truthy(moto2_13293) ? 0.7 : 0.68)); double n3_13309 = (truthy(moto2_13293) ? 6.0 : (less(({ const Value t9847[] = {Value(double(i32(num(get(o_13278, NM(50), SITE(6490)))) | i32(0.0))), Value(54.0)}; call(G.hash_264, undefined, t9847, uint32_t(2)); }), Value(0.4), 0) ? 10.0 : 5.0));
(void)f740(Value(R5_13308), ({ const Value t9848[] = {TX(562)}; call(T6_13284, undefined, t9848, uint32_t(1)); }), c2_13277, x_13280, r_13281);
if (less(sp_13289, Value(0.0), 1)) {
{
(void)({ const double t9849 = (num(al_13287) * num(sp_13289)); set(c2_13277, NM(30), Value(t9849), SITE(6491)); t9849; });
(void)f740(Value(R5_13308), ({ const Value t9850[] = {TX(563)}; call(T6_13284, undefined, t9850, uint32_t(1)); }), c2_13277, x_13280, r_13281);
}
}
(void)({ const double t9851 = (num(al_13287) * (1.0 - num(sp_13289))); set(c2_13277, NM(30), Value(t9851), SITE(6492)); t9851; });
(void)({ const Value t9853 = ({ const Value t9852[] = {TX(564)}; call(T6_13284, undefined, t9852, uint32_t(1)); }); set(c2_13277, NM(179), t9853, SITE(6493)); t9853; });
(void)({ const double t9854 = (R5_13308 * ((n3_13309 > 6.0) ? 0.13 : 0.24)); set(c2_13277, NM(183), Value(t9854), SITE(6494)); t9854; });
(void)({ const Value t9855 = c2_13277; invoke(t9855, NM(180), SITE(6495), nullptr, uint32_t(0)); });
if (less(sp_13289, Value(1.0), 0)) {
{ double e_13310 = 0.0;
for (; (e_13310 < n3_13309); (e_13310 = (e_13310 + 1.0))) {
{
double t_13311 = ((({ double t9857 = e_13310; (t9857 * G.TAU13_1050); }) / n3_13309) + turn7_13288);
(void)({ const Value t9858 = c2_13277; ({ const Value t9859[] = {add(x_13280, Value(((num(({ const Value t9860[] = {Value(t_13311)}; call(G.cos_1056, undefined, t9860, uint32_t(1)); })) * R5_13308) * 0.15))), add(r_13281, Value(((num(({ const Value t9861[] = {Value(t_13311)}; call(G.sin_1055, undefined, t9861, uint32_t(1)); })) * R5_13308) * 0.15)))}; invoke(t9858, NM(187), SITE(6496), t9859, uint32_t(2)); }); });
(void)({ const Value t9862 = c2_13277; ({ const Value t9863[] = {add(x_13280, Value(((num(({ const Value t9864[] = {Value(t_13311)}; call(G.cos_1056, undefined, t9864, uint32_t(1)); })) * R5_13308) * 0.92))), add(r_13281, Value(((num(({ const Value t9865[] = {Value(t_13311)}; call(G.sin_1055, undefined, t9865, uint32_t(1)); })) * R5_13308) * 0.92)))}; invoke(t9862, NM(186), SITE(6497), t9863, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t9866 = c2_13277; invoke(t9866, NM(184), SITE(6498), nullptr, uint32_t(0)); });
(void)({ const Value t9867 = al_13287; set(c2_13277, NM(30), t9867, SITE(6499)); t9867; });
(void)({ const double t9868 = (R5_13308 * 0.11); set(c2_13277, NM(183), Value(t9868), SITE(6500)); t9868; });
(void)({ const Value t9869 = c2_13277; invoke(t9869, NM(180), SITE(6501), nullptr, uint32_t(0)); });
(void)({ const Value t9870 = c2_13277; ({ const Value t9871[] = {x_13280, r_13281, Value((R5_13308 * 0.95)), Value(0.0), Value(G.TAU13_1050)}; invoke(t9870, NM(196), SITE(6502), t9871, uint32_t(5)); }); });
(void)({ const Value t9872 = c2_13277; invoke(t9872, NM(184), SITE(6503), nullptr, uint32_t(0)); });
(void)f740(Value((R5_13308 * 0.2)), ({ const Value t9873[] = {TX(565)}; call(T6_13284, undefined, t9873, uint32_t(1)); }), c2_13277, x_13280, r_13281);
}
}
}
return undefined;
}
// y 34180
double f804(Value h4_13880, Value K2_13835, double g_13852) { 
return ({ Value t11372 = get(K2_13835, NM(814), SITE(7730)); (num(t11372) - ((num(h4_13880) - num(get(K2_13835, NM(815), SITE(7731)))) * g_13852)); });
}
// thing 35188
Value f846(Value K2_14195, Value name_14196, Value R5_14197, bool far8_14198, Value L5_14199) { 
const Value t12170 = K2_14195; needObject(t12170); Value c2_14200 = get(t12170, NM(160), SITE(8277)); Value w_14201 = get(t12170, NM(4), SITE(8278)); Value t_14202 = get(t12170, NM(153), SITE(8279)); Value tint4_14203 = get(t12170, NM(318), SITE(8280)); Value line10_14204 = get(t12170, NM(49), SITE(8281)); Value bone2_14205 = get(t12170, NM(840), SITE(8282)); Value area5_14206 = get(t12170, NM(275), SITE(8283)); Value disc_14207 = get(t12170, NM(262), SITE(8284)); Value S37_14208 = get(t12170, NM(804), SITE(8285)); Value o_14209 = get(t12170, NM(143), SITE(8286)); Value time_14210 = get(t12170, NM(154), SITE(8287)); const Value t12171 = listOf(R5_14197); Value x_14211 = element(t12171, 0.0); Value y_14212 = element(t12171, 1.0); Value it_14213 = ({ const Value t12172[] = {({ const Value t12173 = get(o_14209, NM(171), SITE(8288)); truthy(t12173) ? t12173 : TX(700); })}; call(tint4_14203, undefined, t12172, uint32_t(1)); });

Value T6_14217 = element(({ Obj* t12174 = object(92); t12174->put(NM(861), Value(function(w851, "lid", 0, {x_14211, y_14212, c2_14200, tint4_14203, o_14209, w_14201, line10_14204, area5_14206}, 2))); t12174->put(NM(862), Value(function(w853, "carton", 0, {x_14211, y_14212, it_14213, tint4_14203, area5_14206, S37_14208, c2_14200, w_14201, line10_14204}, 2))); t12174->put(NM(863), Value(function(w854, "pouch", 0, {area5_14206, x_14211, y_14212, it_14213, S37_14208, tint4_14203, c2_14200, w_14201, line10_14204}, 2))); t12174->put(NM(864), Value(function(w855, "foil", 0, {area5_14206, x_14211, y_14212, tint4_14203, it_14213, S37_14208, c2_14200, w_14201, line10_14204}, 2))); t12174->put(NM(865), Value(function(w856, "cup", 0, {x_14211, y_14212, tint4_14203, o_14209, area5_14206}, 2))); t12174->put(NM(866), Value(function(w857, "can", 0, {x_14211, y_14212, it_14213, area5_14206}, 2))); t12174->put(NM(867), Value(function(w858, "bottle", 0, {x_14211, y_14212, tint4_14203, o_14209, t_14202, c2_14200, w_14201, time_14210, S37_14208, area5_14206}, 2))); t12174->put(NM(868), Value(function(w859, "beer", 0, {x_14211, y_14212, tint4_14203, area5_14206}, 2))); t12174->put(NM(107), Value(function(w860, "cone", 0, {area5_14206, x_14211, y_14212, tint4_14203, disc_14207, o_14209}, 2))); t12174->put(NM(869), Value(function(w861, "bread", 0, {x_14211, y_14212, tint4_14203, area5_14206}, 2))); t12174->put(NM(870), Value(function(w862, "pretzel", 0, {tint4_14203, c2_14200, x_14211, y_14212}, 2))); t12174->put(NM(871), Value(function(w863, "banana", 0, {tint4_14203, c2_14200, x_14211, y_14212}, 2))); t12174->put(NM(872), Value(function(w864, "melon", 0, {area5_14206, x_14211, y_14212, tint4_14203}, 2))); t12174->put(NM(873), Value(function(w865, "bowl", 0, {area5_14206, x_14211, y_14212, tint4_14203}, 2))); t12174->put(NM(874), Value(function(w866, "corn", 0, {x_14211, y_14212, tint4_14203, area5_14206}, 2))); t12174->put(NM(875), Value(function(w867, "cig", 0, {x_14211, y_14212, tint4_14203, c2_14200, time_14210, disc_14207, line10_14204, w_14201}, 2))); t12174->put(NM(876), Value(function(w868, "phone", 0, {x_14211, y_14212, tint4_14203, area5_14206}, 2))); t12174->put(NM(877), Value(function(w869, "camera", 0, {x_14211, y_14212, tint4_14203, area5_14206}, 2))); t12174->put(NM(878), Value(function(w870, "binoc", 0, {x_14211, y_14212, tint4_14203, area5_14206}, 2))); t12174->put(NM(167), Value(function(w871, "bag", 0, {x_14211, y_14212, tint4_14203, o_14209, area5_14206, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(879), Value(function(w872, "case", 0, {x_14211, y_14212, tint4_14203, o_14209, area5_14206, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(880), Value(function(w873, "gascan", 0, {x_14211, y_14212, tint4_14203, area5_14206, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(881), Value(function(w874, "bucket", 0, {area5_14206, x_14211, y_14212, tint4_14203, o_14209, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(882), Value(function(w875, "ext", 0, {x_14211, y_14212, area5_14206, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(883), Value(function(w876, "broom", 0, {x_14211, y_14212, tint4_14203, area5_14206, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(884), Value(function(w877, "shovel", 0, {x_14211, y_14212, tint4_14203, area5_14206, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(885), Value(function(w878, "rake", 0, {x_14211, y_14212, tint4_14203, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(886), Value(function(w879, "squeegee", 0, {x_14211, y_14212, tint4_14203, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(887), Value(function(w880, "rag", 0, {area5_14206, x_14211, y_14212, tint4_14203, o_14209}, 2))); t12174->put(NM(888), Value(function(w881, "hose", 0, {x_14211, y_14212, tint4_14203, c2_14200, w_14201, time_14210, line10_14204}, 2))); t12174->put(NM(889), Value(function(w882, "nozzle", 0, {x_14211, y_14212, tint4_14203, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(170), Value(function(w883, "umbrella", 0, {x_14211, y_14212, S37_14208, tint4_14203, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(16), Value(function(w884, "map", 0, {area5_14206, x_14211, y_14212, tint4_14203}, 2))); t12174->put(NM(890), Value(function(w885, "paper", 0, {x_14211, y_14212, tint4_14203, area5_14206}, 2))); t12174->put(NM(891), Value(function(w886, "book", 0, {x_14211, y_14212, it_14213, area5_14206}, 2))); t12174->put(NM(892), Value(function(w887, "pistol", 0, {x_14211, y_14212, tint4_14203, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(893), Value(function(w888, "loot", 0, {disc_14207, x_14211, y_14212, tint4_14203, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(894), Value(function(w889, "cash", 0, {x_14211, y_14212, tint4_14203, area5_14206}, 2))); t12174->put(NM(895), Value(function(w890, "sticks", 0, {L5_14199, x_14211, y_14212, tint4_14203, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(896), Value(function(w891, "skis", 0, {S37_14208, tint4_14203, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(897), Value(function(w892, "stick", 0, {x_14211, y_14212, tint4_14203, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(898), Value(function(w893, "cane", 0, {x_14211, y_14212, tint4_14203, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(621), Value(function(w894, "ball", 0, {disc_14207, x_14211, y_14212, tint4_14203, o_14209}, 2))); t12174->put(NM(899), Value(function(w895, "bigball", 0, {disc_14207, x_14211, y_14212, it_14213}, 2))); t12174->put(NM(900), Value(function(w896, "club", 0, {K2_14195, x_14211, y_14212, tint4_14203, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(901), Value(function(w897, "balloon", 0, {time_14210, x_14211, y_14212, c2_14200, it_14213, tint4_14203, line10_14204, w_14201}, 2))); t12174->put(NM(902), Value(function(w898, "flowers", 0, {x_14211, y_14212, tint4_14203, disc_14207, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(903), Value(function(w899, "fish", 0, {c2_14200, x_14211, y_14212, tint4_14203, area5_14206}, 2))); t12174->put(NM(904), Value(function(w900, "rod", 0, {x_14211, y_14212, tint4_14203, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(905), Value(function(w901, "handfan", 0, {area5_14206, x_14211, y_14212, it_14213}, 2))); t12174->put(NM(906), Value(function(w902, "hammer", 0, {x_14211, y_14212, tint4_14203, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(907), Value(function(w903, "wrench", 0, {x_14211, y_14212, tint4_14203, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(908), Value(function(w904, "ratchet", 0, {x_14211, y_14212, tint4_14203, disc_14207, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(909), Value(function(w905, "grinder", 0, {bone2_14205, x_14211, y_14212, tint4_14203, disc_14207, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(910), Value(function(w906, "torch", 0, {x_14211, y_14212, tint4_14203, c2_14200, area5_14206, line10_14204, w_14201}, 2))); t12174->put(NM(911), Value(function(w907, "jack", 0, {x_14211, y_14212, tint4_14203, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(912), Value(function(w908, "knife", 0, {x_14211, y_14212, tint4_14203, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(913), Value(function(w909, "cuffs", 0, {disc_14207, x_14211, y_14212, tint4_14203}, 2))); t12174->put(NM(914), Value(function(w910, "ticket", 0, {x_14211, y_14212, tint4_14203, area5_14206}, 2))); t12174->put(NM(915), Value(function(w911, "mic", 0, {x_14211, y_14212, tint4_14203, disc_14207, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(104), Value(function(w912, "hat", 0, {area5_14206, x_14211, y_14212, tint4_14203, o_14209}, 2))); t12174->put(NM(916), Value(function(w913, "tray", 0, {x_14211, y_14212, tint4_14203, area5_14206}, 2))); t12174->put(NM(917), Value(function(w914, "basket", 0, {area5_14206, x_14211, y_14212, tint4_14203, disc_14207}, 2))); t12174->put(NM(918), Value(function(w915, "guitar", 0, {S37_14208, L5_14199, tint4_14203, disc_14207, o_14209, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(919), Value(function(w916, "accordion", 0, {S37_14208, L5_14199, tint4_14203, area5_14206}, 2))); t12174->put(NM(920), Value(function(w917, "fiddle", 0, {S37_14208, L5_14199, tint4_14203, disc_14207, x_14211, y_14212, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(921), Value(function(w918, "trumpet", 0, {S37_14208, tint4_14203, area5_14206, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(922), Value(function(w919, "flute", 0, {S37_14208, tint4_14203, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(923), Value(function(w920, "harp", 0, {S37_14208, tint4_14203, area5_14206}, 2))); t12174->put(NM(924), Value(function(w921, "gun", 0, {x_14211, y_14212, tint4_14203, it_14213, line10_14204, c2_14200, w_14201, area5_14206}, 2))); t12174->put(NM(925), Value(function(w922, "spraygun", 0, {x_14211, y_14212, tint4_14203, area5_14206, it_14213, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(926), Value(function(w923, "stinger", 0, {x_14211, y_14212, tint4_14203, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(778), Value(function(w924, "bar", 0, {x_14211, y_14212, tint4_14203, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(927), Value(function(w925, "probe", 0, {x_14211, y_14212, tint4_14203, disc_14207, it_14213, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(928), Value(function(w926, "pad", 0, {x_14211, y_14212, tint4_14203, area5_14206}, 2))); t12174->put(NM(929), Value(function(w927, "plug", 0, {x_14211, y_14212, tint4_14203, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(930), Value(function(w928, "pan", 0, {tint4_14203, area5_14206, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(931), Value(function(w929, "gongs", 0, {tint4_14203, disc_14207, line10_14204, c2_14200, w_14201, area5_14206}, 2))); t12174->put(NM(932), Value(function(w930, "pipe", 0, {x_14211, y_14212, tint4_14203, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(923), Value(function(w931, "harp", 0, {x_14211, y_14212, tint4_14203, area5_14206}, 2))); t12174->put(NM(933), Value(function(w932, "drum", 0, {area5_14206, tint4_14203}, 2))); t12174->put(NM(113), Value(function(w933, "box", 0, {S37_14208, y_14212, tint4_14203, o_14209, area5_14206}, 2))); t12174->put(NM(934), Value(function(w934, "crate", 0, {S37_14208, y_14212, tint4_14203, disc_14207, o_14209, area5_14206}, 2))); t12174->put(NM(935), Value(function(w935, "baby", 0, {bone2_14205, x_14211, y_14212, tint4_14203, o_14209, disc_14207}, 2))); t12174->put(NM(936), Value(function(w936, "case2", 0, {S37_14208, y_14212, tint4_14203, area5_14206}, 2))); t12174->put(NM(937), Value(function(w937, "sack", 0, {c2_14200, S37_14208, tint4_14203, w_14201, line10_14204}, 2))); t12174->put(NM(896), Value(function(w938, "skis", 0, {x_14211, y_14212, it_14213, tint4_14203, line10_14204, c2_14200, w_14201}, 2))); t12174->put(NM(938), Value(function(w939, "surf", 0, {c2_14200, x_14211, y_14212, it_14213, line10_14204, w_14201}, 2))); t12174->put(NM(939), Value(function(w940, "tyre", 0, {disc_14207, x_14211, y_14212, tint4_14203}, 2))); t12174->put(NM(940), Value(function(w941, "headload", 0, {area5_14206, S37_14208, tint4_14203, disc_14207}, 2))); t12174->put(NM(941), Value(function(w942, "jerry", 0, {S37_14208, tint4_14203, area5_14206}, 2))); t12174->put(NM(942), Value(function(w943, "balls", 0, {time_14210, disc_14207, S37_14208, tint4_14203}, 2))); Value{t12174}; }), name_14196);
(void)({ Value t12176; t12176 = ({ const Value t12177 = T6_14217; if (t12177.none()) goto L12175; call(t12177, undefined, nullptr, uint32_t(0)); }); L12175: t12176; });
return undefined;
}
// function 36289
Value w967(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_14292 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_14556 = c.fn->held_()[1]; const Value Y_14557 = c.fn->held_()[2]; const Value a2_14558 = c.fn->held_()[3]; const Value b_14559 = c.fn->held_()[4]; const Value pale2_14320 = c.fn->held_()[5]; const bool near14_14308 = truthy(c.fn->held_()[6]);   
(void)({ const Value t13553 = c2_14292->v; invoke(t13553, NM(180), SITE(8895), nullptr, uint32_t(0)); });
(void)({ const Value t13554 = c2_14292->v; ({ const Value t13555[] = {X_14556, Y_14557, a2_14558, b_14559, Value(0.0), Value(0.0), Value(G.TAU17_1320)}; invoke(t13554, NM(181), SITE(8896), t13555, uint32_t(7)); }); });
(void)({ Value t13558 = c2_14292->v; ({ const Value t13557 = ({ const Value t13556[] = {pale2_14320, TX(850), Value(0.6)}; call(G.blend3_1335, undefined, t13556, uint32_t(3)); }); set(t13558, NM(27), t13557, SITE(8897)); t13557; }); });
(void)({ const Value t13559 = c2_14292->v; invoke(t13559, NM(182), SITE(8898), nullptr, uint32_t(0)); });
if (near14_14308) {
{
(void)({ const Value t13560 = c2_14292->v; invoke(t13560, NM(180), SITE(8899), nullptr, uint32_t(0)); });
(void)({ const Value t13561 = c2_14292->v; ({ const Value t13562[] = {Value((num(X_14556) - 0.03)), Value((num(Y_14557) - (num(b_14559) * 0.8)))}; invoke(t13561, NM(187), SITE(8900), t13562, uint32_t(2)); }); });
(void)({ const Value t13563 = c2_14292->v; ({ const Value t13564[] = {Value((num(X_14556) - 0.03)), Value((num(Y_14557) - (num(b_14559) * 1.35)))}; invoke(t13563, NM(186), SITE(8901), t13564, uint32_t(2)); }); });
(void)({ const Value t13565 = c2_14292->v; ({ const Value t13566[] = {add(X_14556, Value(0.05)), Value((num(Y_14557) - (num(b_14559) * 0.8)))}; invoke(t13565, NM(187), SITE(8902), t13566, uint32_t(2)); }); });
(void)({ const Value t13567 = c2_14292->v; ({ const Value t13568[] = {add(X_14556, Value(0.055)), Value((num(Y_14557) - (num(b_14559) * 1.3)))}; invoke(t13567, NM(186), SITE(8903), t13568, uint32_t(2)); }); });
(void)({ Value t13570 = c2_14292->v; ({ const Value t13569 = get(c2_14292->v, NM(27), SITE(8904)); set(t13570, NM(179), t13569, SITE(8905)); t13569; }); });
(void)({ const double t13571 = 0.028; set(c2_14292->v, NM(183), Value(t13571), SITE(8906)); t13571; });
(void)({ const Value t13572 = c2_14292->v; invoke(t13572, NM(184), SITE(8907), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 37212
Value w995(const Call& c) { (void)c;   const Value q2_14658 = c.fn->held_()[0];   
return get(q2_14658, NM(146), SITE(9775));
}
// bird 38591
Value f1033(Value c2_15169, Value x_15170, Value y_15171, Value r_15172, Value f3_15173, Value up6_15174, Value bank7_15175, Value kind3_15176, Value way4_15177, Value neck_15178) { if (missing(up6_15174)) up6_15174 = Value(1.0); if (missing(bank7_15175)) bank7_15175 = Value(0.0); if (missing(kind3_15176)) kind3_15176 = Value(0.0); if (missing(way4_15177)) way4_15177 = Value(0.0); if (missing(neck_15178)) neck_15178 = Value(0.42); 
if (truthy(({ const Value t16176 = way4_15177; !truthy(t16176) ? t16176 : Value(less(r_15172, Value(1.6), 1)); }))) {
{
double q2_15181 = std::fabs(num(way4_15177)); double g_15182 = Jsign(num(way4_15177)); double d_15183 = ((g_15182 * num(r_15172)) * (0.35 + (0.65 * q2_15181))); double a3_15184 = (({ double t16177 = ((std::sin(num(f3_15173)) * 0.8) * num(up6_15174)); (t16177 - (0.26 * (1.0 - num(up6_15174)))); }) * num(r_15172)); double t2_15185 = ((num(bank7_15175) * num(r_15172)) * 0.3); double open11_15186 = (num(r_15172) * (0.95 - (0.75 * q2_15181))); double root_15187 = (num(r_15172) * 0.17); double bow4_15188 = ((-num(r_15172)) * 0.16);
for (Walk t16178(listed({Value((-1.0)), Value(1.0)})); t16178.next();) { Value e_15192 = t16178.now();
{
double k2_15193 = (less(e_15192, Value(0.0), 1) ? 0.86 : 1.0); double tx_15194 = ({ double t16180 = ({ Value t16179 = add(x_15170, Value((num(e_15192) * open11_15186))); (num(t16179) - (((g_15182 * num(r_15172)) * 0.3) * q2_15181)); }); (t16180 + (less(e_15192, Value(0.0), 1) ? (((g_15182 * num(r_15172)) * 0.26) * q2_15181) : 0.0)); }); Value ty_15195 = ({ Value t16181 = add(y_15171, Value((a3_15184 * k2_15193))); add(t16181, Value((num(e_15192) * (-t2_15185)))); });
(void)({ const Value t16182 = c2_15169; ({ const Value t16183[] = {add(x_15170, Value(((g_15182 * root_15187) * 1.2))), y_15171}; invoke(t16182, NM(187), SITE(10546), t16183, uint32_t(2)); }); });
(void)({ const Value t16184 = c2_15169; ({ const Value t16185[] = {Value(({ double t16186 = (num(add(add(x_15170, Value((g_15182 * root_15187))), Value(tx_15194))) / 2.0); (t16186 + ((g_15182 * num(r_15172)) * 0.1)); })), Value(((num(add(y_15171, ty_15195)) / 2.0) + bow4_15188)), Value(tx_15194), ty_15195}; invoke(t16184, NM(243), SITE(10547), t16185, uint32_t(4)); }); });
if (less(r_15172, Value(3.0), 1)) {
(void)({ const Value t16187 = c2_15169; ({ const Value t16188[] = {Value(({ double t16189 = (((num(x_15170) - (g_15182 * root_15187)) + tx_15194) / 2.0); (t16189 - ((g_15182 * num(r_15172)) * 0.04)); })), Value(((num(add(y_15171, ty_15195)) / 2.0) + (bow4_15188 * 0.3))), Value((num(x_15170) - ((g_15182 * root_15187) * 1.3))), y_15171}; invoke(t16187, NM(243), SITE(10548), t16188, uint32_t(4)); }); });
}
}
}
double n3_15189 = (d_15183 * num(neck_15178)); double l_15190 = (d_15183 * 0.5); double k_15191 = (num(r_15172) * 0.1);
(void)({ const Value t16190 = c2_15169; ({ const Value t16191[] = {Value((num(x_15170) - l_15190)), add(y_15171, Value((num(r_15172) * 0.04)))}; invoke(t16190, NM(187), SITE(10549), t16191, uint32_t(2)); }); });
(void)({ const Value t16192 = c2_15169; ({ const Value t16193[] = {x_15170, Value((num(y_15171) - (k_15191 * 0.6))), add(x_15170, Value(n3_15189)), Value((num(y_15171) - (num(r_15172) * 0.05)))}; invoke(t16192, NM(243), SITE(10550), t16193, uint32_t(4)); }); });
if (less(r_15172, Value(3.0), 1)) {
(void)({ const Value t16194 = c2_15169; ({ const Value t16195[] = {add(x_15170, Value((d_15183 * 0.05))), add(y_15171, Value((k_15191 * 1.5))), Value((num(x_15170) - l_15190)), add(y_15171, Value((num(r_15172) * 0.04)))}; invoke(t16194, NM(243), SITE(10551), t16195, uint32_t(4)); }); });
}
return undefined;
}
}
double a2_15179 = ({ double t16197 = (((std::sin(num(f3_15173)) * num(r_15172)) * 0.6) * num(up6_15174)); (t16197 - ({ double t16196 = (num(r_15172) * (equal(kind3_15176, Value(2.0)) ? 0.16 : 0.22)); (t16196 * (1.0 - num(up6_15174))); })); }); double t_15180 = ((num(bank7_15175) * num(r_15172)) * 0.3);
(void)({ const Value t16198 = c2_15169; ({ const Value t16199[] = {Value((num(x_15170) - num(r_15172))), add(add(y_15171, Value(a2_15179)), Value(t_15180))}; invoke(t16198, NM(187), SITE(10552), t16199, uint32_t(2)); }); });
(void)({ const Value t16200 = c2_15169; ({ const Value t16201[] = {Value((num(x_15170) - (num(r_15172) * 0.45))), Value((({ double t16202 = (num(y_15171) - (num(r_15172) * 0.3)); (t16202 - (truthy(up6_15174) ? ((std::sin(num(f3_15173)) * num(r_15172)) * 0.12) : 0.0)); }) + (t_15180 * 0.4))), x_15170, y_15171}; invoke(t16200, NM(243), SITE(10553), t16201, uint32_t(4)); }); });
(void)({ const Value t16203 = c2_15169; ({ const Value t16204[] = {add(x_15170, Value((num(r_15172) * 0.45))), Value((({ double t16205 = (num(y_15171) - (num(r_15172) * 0.3)); (t16205 - (truthy(up6_15174) ? ((std::sin(num(f3_15173)) * num(r_15172)) * 0.12) : 0.0)); }) - (t_15180 * 0.4))), add(x_15170, r_15172), Value((num(add(y_15171, Value(a2_15179))) - t_15180))}; invoke(t16203, NM(243), SITE(10554), t16204, uint32_t(4)); }); });
if ((equal(kind3_15176, Value(2.0)) && less(r_15172, Value(4.0), 1))) {
{
(void)({ const Value t16206 = c2_15169; ({ const Value t16207[] = {x_15170, Value((num(y_15171) - (num(r_15172) * 0.05)))}; invoke(t16206, NM(187), SITE(10555), t16207, uint32_t(2)); }); });
(void)({ const Value t16208 = c2_15169; ({ const Value t16209[] = {add(x_15170, Value((num(r_15172) * 0.02))), add(y_15171, Value((num(r_15172) * 0.2)))}; invoke(t16208, NM(186), SITE(10556), t16209, uint32_t(2)); }); });
(void)({ const Value t16210 = c2_15169; ({ const Value t16211[] = {Value((num(x_15170) - num(r_15172))), add(add(y_15171, Value(a2_15179)), Value(t_15180))}; invoke(t16210, NM(187), SITE(10557), t16211, uint32_t(2)); }); });
(void)({ const Value t16212 = c2_15169; ({ const Value t16213[] = {Value((num(x_15170) - (num(r_15172) * 1.08))), Value(({ Value t16214 = add(add(y_15171, Value(a2_15179)), Value(t_15180)); (num(t16214) - (num(r_15172) * 0.1)); }))}; invoke(t16212, NM(186), SITE(10558), t16213, uint32_t(2)); }); });
(void)({ const Value t16215 = c2_15169; ({ const Value t16216[] = {add(x_15170, r_15172), Value((num(add(y_15171, Value(a2_15179))) - t_15180))}; invoke(t16215, NM(187), SITE(10559), t16216, uint32_t(2)); }); });
(void)({ const Value t16217 = c2_15169; ({ const Value t16218[] = {add(x_15170, Value((num(r_15172) * 1.08))), Value(({ double t16219 = (num(add(y_15171, Value(a2_15179))) - t_15180); (t16219 - (num(r_15172) * 0.1)); }))}; invoke(t16217, NM(186), SITE(10560), t16218, uint32_t(2)); }); });
}
}
return undefined;
}
Value w1033(const Call& c) { (void)c;  return Value(f1033(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], c[9])); }
// function 39686
Value w1082(const Call& c) { (void)c;   const Value x_15513 = c.fn->held_()[0]; const double w_15515 = num(c.fn->held_()[1]);  Value y_15516 = c[0]; 
return listed({listed({x_15513, y_15516}), listed({add(x_15513, Value(w_15515)), y_15516})});
}
// function 42614
static Sleeper g1365(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16531 = c[0]; 
Value s2_16532 = ({ const Value t20616 = S37_16531; ({ const Value t20617[] = {Value((-1.0)), Value(1.0)}; invoke(t20616, NM(1090), SITE(13394), t20617, uint32_t(2)); }); }); Value o_16533 = ({ const Value t20618 = S37_16531; ({ const Value t20619[] = {TX(1235), null, made(SHAPE(275), {(less(s2_16532, Value(0.0), 1) ? Value((num(element(get(S37_16531, NM(348), SITE(13395)), 0.0)) - 2.0)) : add(element(get(S37_16531, NM(348), SITE(13396)), 1.0), Value(2.0))), get(S37_16531, NM(139), SITE(13397))})}; invoke(t20618, NM(1092), SITE(13398), t20619, uint32_t(3)); }); });
(void)({ const Value t20620 = s2_16532; set(o_16533, NM(145), t20620, SITE(13399)); t20620; });
Value a2_16534 = ({ const Value t20621 = S37_16531; ({ const Value t20622[] = {TX(1035), (less(s2_16532, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t20621, NM(1091), SITE(13400), t20622, uint32_t(2)); }); });
(void)({ const Value t20623 = TX(263); set(a2_16534, NM(58), t20623, SITE(13401)); t20623; });
(void)(co_await Each{({ const Value t20624 = S37_16531; ({ const Value t20625[] = {({ const Value t20626 = o_16533; ({ const Value t20627[] = {Value((num(get(S37_16531, NM(7), SITE(13402))) - num(s2_16532))), get(S37_16531, NM(139), SITE(13403)), made(SHAPE(258), {Value(1.4)})}; invoke(t20626, NM(1089), SITE(13404), t20627, uint32_t(3)); }); }), ({ const Value t20628 = a2_16534; ({ const Value t20629[] = {({ Value t20630 = get(S37_16531, NM(7), SITE(13405)); add(t20630, Value((num(s2_16532) * 0.4))); }), get(S37_16531, NM(139), SITE(13406))}; invoke(t20628, NM(1089), SITE(13407), t20629, uint32_t(2)); }); })}; invoke(t20624, NM(300), SITE(13408), t20625, uint32_t(2)); }); })});
(void)({ const double t20631 = (-num(s2_16532)); set(a2_16534, NM(145), Value(t20631), SITE(13409)); t20631; });
(void)({ const double t20632 = 0.2; set(o_16533, NM(950), Value(t20632), SITE(13410)); t20632; });
(void)(co_await Each{({ const Value t20633 = a2_16534; ({ const Value t20634[] = {TX(68), Value(2.4)}; invoke(t20633, NM(1093), SITE(13411), t20634, uint32_t(2)); }); })});
(void)({ const Value t20635 = ({ 0.0; undefined; }); set(a2_16534, NM(58), t20635, SITE(13412)); t20635; });
(void)({ const Value t20636 = S37_16531; ({ const Value t20637[] = {TX(1344), Value((-14.0)), a2_16534}; invoke(t20636, NM(1075), SITE(13413), t20637, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20638 = a2_16534; ({ const Value t20639[] = {TX(1286), Value(1.6)}; invoke(t20638, NM(1093), SITE(13414), t20639, uint32_t(2)); }); })});
(void)({ const Value t20640 = S37_16531; ({ const Value t20641[] = {({ const Value t20642 = Value(function(w1366, "", 0, {o_16533, s2_16532, S37_16531}, 0)); call(t20642, undefined, nullptr, uint32_t(0)); })}; invoke(t20640, NM(343), SITE(13415), t20641, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20643 = a2_16534; ({ const Value t20644[] = {Value((-num(s2_16532))), made(SHAPE(269), {Value(true)})}; invoke(t20643, NM(590), SITE(13416), t20644, uint32_t(2)); }); })});
co_return undefined;
}
Value w1365(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1365(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42753
Value w1387(const Call& c) { (void)c;   const Value S37_16575 = c.fn->held_()[0]; const Value p_16580 = c.fn->held_()[1]; const Value d_16581 = c.fn->held_()[2];  Value a2_16582 = c[0]; Value i_16583 = c[1]; 
return ({ const Value t20956 = Value(function(w1388, "", 0, {S37_16575, i_16583, a2_16582, p_16580, d_16581}, 0)); call(t20956, undefined, nullptr, uint32_t(0)); });
}
// function 42941
Value w1418(const Call& c) { (void)c;     Value a2_16644 = c[0]; 
return ({ const Value t21387 = a2_16644; ({ const Value t21388[] = {TX(376), Value(1.8), made(SHAPE(260), {Value(1.0)})}; invoke(t21387, NM(1093), SITE(13861), t21388, uint32_t(3)); }); });
}
// function 42981
Value w1424(const Call& c) { (void)c;     Value b_16656 = c[0]; 
return Value(({ const double t21506 = (-1.0); set(b_16656, NM(145), Value(t21506), SITE(13933)); t21506; }));
}
// function 43830
Value w1516(const Call& c) { (void)c;   const Value g_16868 = c.fn->held_()[0];   
return Value(({ Value t23336 = get(g_16868, NM(142), SITE(15228)); equal(t23336, ({ 0.0; undefined; })); }));
}
// function 45034
Value w1649(const Call& c) { (void)c;   const Value l_17255 = c.fn->held_()[0]; const Value S37_17254 = c.fn->held_()[1];  Value a2_17256 = c[0]; Value i_17257 = c[1]; 
return ({ const Value t25723 = Value(function(w1650, "", 0, {a2_17256, i_17257, l_17255, S37_17254}, 0)); call(t25723, undefined, nullptr, uint32_t(0)); });
}
// function 45070
Value w1654(const Call& c) { Globals& G = *now_; (void)c;     Value a2_17264 = c[0]; Value i_17265 = c[1]; 
return ({ const Value t25815 = a2_17264; ({ const Value t25816[] = {Value(({ double t25817 = G.BOARD2_1566; (t25817 + (truthy(i_17265) ? 1.1 : (-0.9))); })), Value(24.7), G.slow2_1601}; invoke(t25815, NM(1089), SITE(16825), t25816, uint32_t(3)); }); });
}
// function 45159
Value w1671(const Call& c) { (void)c;   const Value S37_17297 = c.fn->held_()[0];  Value q2_17304 = c[0]; 
(void)({ const bool t26089 = true; set(q2_17304, NM(1097), Value(t26089), SITE(16986)); t26089; });
(void)({ const Value t26090 = S37_17297; ({ const Value t26091[] = {TX(98), get(q2_17304, NM(7), SITE(16987)), get(q2_17304, NM(139), SITE(16988)), Value(90.0), made(SHAPE(345), {get(q2_17304, NM(198), SITE(16989)), get(q2_17304, NM(171), SITE(16990))})}; invoke(t26090, NM(1102), SITE(16991), t26091, uint32_t(5)); }); });
return undefined;
}
// function 46843
Value w1733(const Call& c) { (void)c;     Value a2_17520 = c[0]; 
return ({ const Value t27409 = ({ 0.0; undefined; }); set(a2_17520, NM(58), t27409, SITE(17860)); t27409; });
}
// function 46965
static Sleeper g1757(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_17575 = c[0]; 
const Value t27702 = listOf(({ const Value t27701[] = {S37_17575, TX(1069), Value(2.0)}; call(G.group5_1620, undefined, t27701, uint32_t(3)); })); Value a2_17576 = element(t27702, 0.0); Value b_17577 = element(t27702, 1.0);
(void)(co_await Each{({ const Value t27703 = S37_17575; ({ const Value t27704[] = {({ const Value t27705 = a2_17576; ({ const Value t27706[] = {Value((num(get(S37_17575, NM(7), SITE(18062))) - 1.2)), get(S37_17575, NM(139), SITE(18063))}; invoke(t27705, NM(1089), SITE(18064), t27706, uint32_t(2)); }); }), ({ const Value t27707 = b_17577; ({ const Value t27708[] = {add(get(S37_17575, NM(7), SITE(18065)), Value(1.2)), get(S37_17575, NM(139), SITE(18066))}; invoke(t27707, NM(1089), SITE(18067), t27708, uint32_t(2)); }); })}; invoke(t27703, NM(300), SITE(18068), t27704, uint32_t(2)); }); })});
(void)({ const double t27709 = 1.0; set(a2_17576, NM(145), Value(t27709), SITE(18069)); t27709; });
(void)({ const double t27710 = (-1.0); set(b_17577, NM(145), Value(t27710), SITE(18070)); t27710; });
Value q2_17578 = ({ const Value t27711 = S37_17575; ({ const Value t27712[] = {TX(1304), add(get(a2_17576, NM(7), SITE(18071)), Value(0.3)), get(S37_17575, NM(139), SITE(18072)), made(SHAPE(323), {Value(1.0)})}; invoke(t27711, NM(719), SITE(18073), t27712, uint32_t(4)); }); });
Value from3_17579 = a2_17576; Value to2_17580 = b_17577;
{ double i_17581 = 0.0;
for (; ({ double t27716 = i_17581; less(Value(t27716), ({ const Value t27714 = S37_17575; ({ const Value t27715[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t27714, NM(1090), SITE(18074), t27715, uint32_t(3)); }); }), 0); }); (i_17581 = (i_17581 + 1.0))) {
{
(void)(co_await Each{({ const Value t27717 = from3_17579; ({ const Value t27718[] = {TX(1294), Value(0.5)}; invoke(t27717, NM(1093), SITE(18075), t27718, uint32_t(2)); }); })});
Value x02_17582 = get(q2_17578, NM(7), SITE(18076)); double x12_17583 = ({ Value t27719 = get(to2_17580, NM(7), SITE(18077)); (num(t27719) - (0.3 * num(get(from3_17579, NM(145), SITE(18078))))); }); double T6_17584 = 5.4;
double t_17585 = 0.0;
(void)({ const Value t27720 = S37_17575; ({ const Value t27721[] = {({ const Value t27722 = to2_17580; ({ const Value t27723[] = {TX(1033), Value((T6_17584 - 0.5))}; invoke(t27722, NM(1093), SITE(18079), t27723, uint32_t(2)); }); })}; invoke(t27720, NM(343), SITE(18080), t27721, uint32_t(1)); }); });
while ((t_17585 < 1.0)) {
{
(void)(t_17585 = Jmin(1.0, ({ double t27724 = t_17585; (t27724 + (num((co_await Rest{undefined})) / T6_17584)); })));
(void)({ const Value t27726 = add(x02_17582, Value(({ double t27725 = (x12_17583 - num(x02_17582)); (t27725 * t_17585); }))); set(q2_17578, NM(7), t27726, SITE(18081)); t27726; });
(void)({ const double t27728 = (1.0 + ({ double t27727 = ((((1.62 / 2.0) * T6_17584) * T6_17584) * t_17585); (t27727 * (1.0 - t_17585)); })); set(q2_17578, NM(614), Value(t27728), SITE(18082)); t27728; });
}
}
(void)(co_await Each{({ const Value t27729 = to2_17580; ({ const Value t27730[] = {TX(1390), Value(0.6)}; invoke(t27729, NM(1093), SITE(18083), t27730, uint32_t(2)); }); })});
(void)({ const Value t27731 = listed({to2_17580, from3_17579}); const Value t27732 = listOf(t27731); from3_17579 = element(t27732, 0.0); to2_17580 = element(t27732, 1.0); t27731; });
}
} }
(void)({ const bool t27733 = true; set(q2_17578, NM(1097), Value(t27733), SITE(18084)); t27733; });
(void)(co_await Each{({ const Value t27734 = S37_17575; ({ const Value t27735[] = {({ const Value t27736 = a2_17576; ({ const Value t27737[] = {Value(1.0)}; invoke(t27736, NM(590), SITE(18085), t27737, uint32_t(1)); }); }), ({ const Value t27738 = b_17577; ({ const Value t27739[] = {Value(1.0)}; invoke(t27738, NM(590), SITE(18086), t27739, uint32_t(1)); }); })}; invoke(t27734, NM(300), SITE(18087), t27735, uint32_t(2)); }); })});
co_return undefined;
}
Value w1757(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1757(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 48374
Value w1798(const Call& c) { (void)c;   const Value K2_17774 = c.fn->held_()[0];  Value a2_17778 = c[0]; 
return ({ const Value t28171 = K2_17774; ({ const Value t28172[] = {listed({Value(5.0), Value(7.0), Value(8.0)}), a2_17778}; invoke(t28171, NM(263), SITE(18394), t28172, uint32_t(2)); }); });
}
// range 51332
Value f1849(Value l_18290, Value r_18291, double x_18292, Value foot8_18293, Value tall2_18294, Value wa_18295, double n3_18296, Value lean5_18297, Value W9_18298, Value steep3_18299) { Globals& G = *now_; if (missing(steep3_18299)) steep3_18299 = Value(0.0); 
(void)f1848(l_18290, r_18291, Value(x_18292), foot8_18293, tall2_18294, wa_18295, add(({ const Value t29366[] = {Value(1.5), Value(2.6)}; call(r_18291, undefined, t29366, uint32_t(2)); }), steep3_18299), lean5_18297, undefined);
{ double i_18300 = 0.0;
for (; (i_18300 < n3_18296); (i_18300 = (i_18300 + 1.0))) {
{
double d_18301 = (less(call(r_18291, undefined, nullptr, uint32_t(0)), Value(0.66), 0) ? 1.0 : (-1.0)); double k_18302 = ({ Value t29369 = ({ const Value t29368[] = {Value(0.25), Value(0.82)}; call(r_18291, undefined, t29368, uint32_t(2)); }); (num(t29369) * (1.0 - (0.1 * i_18300))); }); double off3_18303 = (num(wa_18295) * num(({ const Value t29370[] = {Value(0.45), Value(1.25)}; call(r_18291, undefined, t29370, uint32_t(2)); })));
(void)({ Value t29377 = ({ const Value t29371[] = {Value((x_18292 + (d_18301 * off3_18303))), Value((num(W9_18298) * 0.14)), Value((num(W9_18298) * 0.86))}; call(G.clamp4_260, undefined, t29371, uint32_t(3)); }); double t29378 = ({ double t29372 = (num(tall2_18294) * k_18302); (t29372 * (1.0 - ((0.35 * off3_18303) / num(wa_18295)))); }); double t29379 = (num(wa_18295) * num(({ const Value t29373[] = {Value(0.32), Value(0.62)}; call(r_18291, undefined, t29373, uint32_t(2)); }))); Value t29380 = ({ const Value t29374[] = {Value(1.3), Value(2.4)}; call(r_18291, undefined, t29374, uint32_t(2)); }); double t29381 = (num(lean5_18297) * num(({ const Value t29375[] = {Value(0.6), Value(1.3)}; call(r_18291, undefined, t29375, uint32_t(2)); }))); f1848(l_18290, r_18291, t29377, foot8_18293, Value(t29378), Value(t29379), t29380, Value(t29381), ({ const Value t29376[] = {Value((-0.04)), Value(0.12)}; call(r_18291, undefined, t29376, uint32_t(2)); })); });
}
} }
return undefined;
}
// band7 57252
Value f1945(Value Yb_19430, Value thick_19431, Value paint4_19432, Value c2_19390, Value pts3_19399, Value m3_19401) { 
(void)({ const Value t31768 = c2_19390; invoke(t31768, NM(180), SITE(20728), nullptr, uint32_t(0)); });
(void)({ const Value t31769 = pts3_19399; ({ const Value t31770[] = {Value(function(w1946, "", 2, {c2_19390, Yb_19430}, 2))}; invoke(t31769, NM(21), SITE(20729), t31770, uint32_t(1)); }); });
{ Value i_19435 = lengthOf(pts3_19399, SITE(20730));
for (; truthy(({ const double t31772 = num(i_19435); i_19435 = Value((t31772 - 1.0)); t31772; })); ) {
(void)({ const Value t31773 = c2_19390; ({ const Value t31774[] = {element(element(pts3_19399, i_19435), 0.0), ({ Value t31777 = ({ const Value t31775[] = {element(pts3_19399, i_19435)}; call(Yb_19430, undefined, t31775, uint32_t(1)); }); add(t31777, Value((num(({ const Value t31776[] = {element(element(pts3_19399, i_19435), 3.0)}; call(thick_19431, undefined, t31776, uint32_t(1)); })) * num(m3_19401)))); })}; invoke(t31773, NM(186), SITE(20731), t31774, uint32_t(2)); }); });
} }
(void)({ const Value t31778 = c2_19390; invoke(t31778, NM(185), SITE(20732), nullptr, uint32_t(0)); });
(void)({ const Value t31779 = paint4_19432; set(c2_19390, NM(27), t31779, SITE(20733)); t31779; });
(void)({ const Value t31780 = c2_19390; invoke(t31780, NM(182), SITE(20734), nullptr, uint32_t(0)); });
return undefined;
}
// shape12 57268
Value f1954(Value l_19448, Value c2_19390) { 
return ({ const Value t31799 = l_19448; ({ const Value t31800[] = {Value(function(w1955, "", 2, {c2_19390}, 2))}; invoke(t31799, NM(21), SITE(20735), t31800, uint32_t(1)); }); });
}
// function 59026
Value w2121(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_20376 = c.fn->held_()[0];  Value r_20618 = c[0]; Value t33692 = c[1]; if (t33692.undef()) t33692 = Value(0.0); Value from3_20619 = t33692; Value t33693 = c[2]; if (t33693.undef()) t33693 = Value((-4.0)); Value to2_20620 = t33693; Value t33694 = c[3]; if (t33694.undef()) t33694 = Value(0.8); Value soft9_20621 = t33694; 
return ({ const Value t33695[] = {get(L5_20376, NM(378), SITE(21730)), r_20618, from3_20619, to2_20620, soft9_20621}; call(G.lampAt_2059, undefined, t33695, uint32_t(5)); });
}
// frame5 62022
Value f2220(Value X_21434, Value q2_21435, Value L5_21361, Value sc_21360, Value cache2_21367, Value out10_21362) { Globals& G = *now_; 
for (Walk t34935(listed({get(q2_21435, NM(192), SITE(22323)), get(q2_21435, NM(121), SITE(22324))})); t34935.next();) { Value o_21438 = t34935.now();
{
double y_21439 = f2217(X_21434, o_21438, sc_21360, cache2_21367, out10_21362);
(void)({ double t34936 = (num(X_21434) - 0.16); Value t34937 = add(X_21434, Value(0.16)); double t34938 = (num(o_21438) - 0.16); Value t34939 = add(o_21438, Value(0.16)); double t34940 = G.TOP4_2142; Value t34941 = G.STEEL4_2134; f2215(t34936, t34937, t34938, t34939, y_21439, t34940, t34941, get(q2_21435, NM(433), SITE(22325)), L5_21361, out10_21362, cache2_21367, sc_21360); });
if ((y_21439 > (-1.0))) {
(void)({ double t34942 = (num(X_21434) - 0.7); Value t34943 = add(X_21434, Value(0.7)); double t34944 = (num(o_21438) - 0.42); Value t34945 = add(o_21438, Value(0.42)); Value t34946 = listed({Value(150.0), Value(150.0), Value(144.0)}); f2215(t34942, t34943, t34944, t34945, y_21439, 0.32, t34946, get(q2_21435, NM(433), SITE(22326)), L5_21361, out10_21362, cache2_21367, sc_21360); });
}
}
}
for (Walk t34947(listed({Value(G.LOW6_2141), Value((G.TOP4_2142 - 0.12))})); t34947.next();) { Value y_21440 = t34947.now();
(void)({ double t34948 = (num(X_21434) - 0.17); double t34949 = (num(X_21434) - 0.17); Value t34950 = get(q2_21435, NM(192), SITE(22327)); Value t34951 = get(q2_21435, NM(121), SITE(22328)); Value t34952 = add(y_21440, Value(0.12)); f2213(Value(t34948), Value(t34949), t34950, t34951, y_21440, t34952, f2211(G.STEEL4_2134, 0.9), MISSING, L5_21361, out10_21362, cache2_21367, sc_21360); });
}
(void)({ double t34953 = (num(X_21434) - 0.17); Value t34954 = add(X_21434, Value(0.17)); Value t34955 = get(q2_21435, NM(192), SITE(22329)); Value t34956 = get(q2_21435, NM(121), SITE(22330)); double t34957 = G.LOW6_2141; f2214(Value(t34953), t34954, t34955, t34956, t34957, f2211(G.STEEL4_2134, 0.5), MISSING, L5_21361, out10_21362, cache2_21367, sc_21360); });
double n3_21436 = Jround((({ Value t34958 = get(q2_21435, NM(121), SITE(22331)); (num(t34958) - num(get(q2_21435, NM(192), SITE(22332)))); }) / 1.1)); double d_21437 = (({ Value t34959 = get(q2_21435, NM(121), SITE(22333)); (num(t34959) - num(get(q2_21435, NM(192), SITE(22334)))); }) / n3_21436);
{ double i_21441 = 0.0;
for (; (i_21441 < n3_21436); (i_21441 = (i_21441 + 1.0))) {
{
Value o0_21442 = ({ Value t34961 = get(q2_21435, NM(192), SITE(22335)); add(t34961, Value((i_21441 * d_21437))); }); Value o1_21443 = add(o0_21442, Value(d_21437)); const Value t34962 = listOf((truthy(double(i32(i_21441) & i32(1.0))) ? listed({Value((G.TOP4_2142 - 0.12)), Value((G.LOW6_2141 + 0.12))}) : listed({Value((G.LOW6_2141 + 0.12)), Value((G.TOP4_2142 - 0.12))}))); Value y02_21444 = element(t34962, 0.0); Value y12_21445 = element(t34962, 1.0);
(void)({ const Value t34963 = L5_21361; ({ const Value t34964[] = {({ double t34965 = (num(X_21434) - 0.16); f2210(Value(t34965), o0_21442, Value((num(y02_21444) - 0.04)), out10_21362, cache2_21367, sc_21360); }), ({ double t34966 = (num(X_21434) - 0.16); f2210(Value(t34966), o1_21443, Value((num(y12_21445) - 0.04)), out10_21362, cache2_21367, sc_21360); }), ({ double t34967 = (num(X_21434) - 0.16); f2210(Value(t34967), o1_21443, add(y12_21445, Value(0.04)), out10_21362, cache2_21367, sc_21360); }), ({ double t34968 = (num(X_21434) - 0.16); f2210(Value(t34968), o0_21442, add(y02_21444, Value(0.04)), out10_21362, cache2_21367, sc_21360); }), f2211(G.STEEL4_2134, 0.8), Value(3.0)}; invoke(t34963, NM(1437), SITE(22336), t34964, uint32_t(6)); }); });
}
} }
return undefined;
}
// at18 63349
Value f2252(double u_21987, Value v2_21988, Value w__21989, double al_21990, Value g_21967, Value sky4_21963, Value body3_21961, Value rim4_21962, double full_21964, double hide_21966) { Globals& G = *now_; 
return ({ const Value t36688 = g_21967; ({ const Value t36689[] = {Value(u_21987), ({ const Value t36690[] = {({ const Value t36691[] = {sky4_21963, ({ const Value t36692[] = {body3_21961, rim4_21962, v2_21988}; call(G.mixc2_2024, undefined, t36692, uint32_t(3)); }), Value((full_21964 * num(w__21989)))}; call(G.mixc2_2024, undefined, t36691, uint32_t(3)); }), Value((al_21990 * hide_21966))}; call(G.css2_2023, undefined, t36690, uint32_t(2)); })}; invoke(t36688, NM(45), SITE(23577), t36689, uint32_t(2)); }); });
}
// lay4 64674
Value f2342(Value n3_22696, Value z_22697, Box* CASTS_21722, Box* c2_21661, Box* ROW7_21723, Box* L5_21718, Box* SUN2_21720, Box* SOFT10_21721, Box* PX_21697, Box* PY_21698, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, Box* yh_21694, Box* H0_21691) { Globals& G = *now_; 
if (!truthy(lengthOf(CASTS_21722->v, SITE(24362)))) {
return undefined;
}
Value next3_22698 = ({ const Value t38256 = ({ Value t38255 = G.Z3_2159; element(t38255, add(n3_22696, Value(1.0))); }); !t38256.none() ? t38256 : Value((-1000000000.0)); }); Value far8_22699 = ({ const Value t38257 = CASTS_21722->v; ({ const Value t38258[] = {Value(function(w2343, "", 1, {}, 2))}; invoke(t38257, NM(56), SITE(24363), t38258, uint32_t(1)); }); });
if (truthy(far8_22699)) {
{
(void)({ const Value t38259 = c2_21661->v; invoke(t38259, NM(35), SITE(24364), nullptr, uint32_t(0)); });
(void)({ const Value t38260 = c2_21661->v; invoke(t38260, NM(180), SITE(24365), nullptr, uint32_t(0)); });
Value T7_22703 = get(ROW7_21723->v, NM(13), SITE(24366));
(void)call(T7_22703, undefined, nullptr, uint32_t(0));
(void)({ const Value t38261 = c2_21661->v; invoke(t38261, NM(317), SITE(24367), nullptr, uint32_t(0)); });
}
}
Value N9_22700 = ({ const Value t38262 = CASTS_21722->v; ({ const Value t38263[] = {Value(function(w2344, "", 2, {}, 2)), Value(1.0)}; invoke(t38262, NM(429), SITE(24368), t38263, uint32_t(2)); }); });
(void)({ Value t38277 = c2_21661->v; ({ const Value t38276 = ({ const Value t38264[] = {({ const Value t38265[] = {({ const Value t38266[] = {G.BLACK8_2169, G.SKYDARK_2170, get(L5_21718->v, NM(293), SITE(24369))}; call(G.mixc2_2024, undefined, t38266, uint32_t(3)); }), get(L5_21718->v, NM(79), SITE(24370)), Value((0.3 * num(get(L5_21718->v, NM(1402), SITE(24371)))))}; call(G.mixc2_2024, undefined, t38265, uint32_t(3)); }), ({ const Value t38267[] = {Value(({ double t38275 = ({ double t38274 = ({ double t38270 = (0.3 + (0.16 * num(get(L5_21718->v, NM(1402), SITE(24372))))); (t38270 * ({ double t38269 = (0.8 * num(get(L5_21718->v, NM(1402), SITE(24373)))); Jmax(t38269, ({ double t38268 = (num(get(L5_21718->v, NM(292), SITE(24374))) * 1.5); Jmin(t38268, (0.25 + (0.75 * num(get(L5_21718->v, NM(292), SITE(24375)))))); })); })); }); (t38274 * num(({ const Value t38271[] = {Value(0.62), Value(1.0), Value(({ Value t38273 = get(SUN2_21720->v, NM(204), SITE(24376)); (num(t38273) / num(({ const Value t38272 = get(get(L5_21718->v, NM(595), SITE(24377)), NM(59), SITE(24378)); truthy(t38272) ? t38272 : Value(1.0); }))); }))}; call(G.mix3_261, undefined, t38271, uint32_t(3)); }))); }); (t38275 * num(get(SOFT10_21721->v, NM(36), SITE(24379)))); })), N9_22700}; call(G.each_429, undefined, t38267, uint32_t(2)); })}; call(G.css2_2023, undefined, t38264, uint32_t(2)); }); set(t38277, NM(27), t38276, SITE(24380)); t38276; }); });
{ double e_22706 = 0.0;
for (; less(Value(e_22706), N9_22700, 0); (e_22706 = (e_22706 + 1.0))) {
{
(void)({ const Value t38279 = c2_21661->v; invoke(t38279, NM(180), SITE(24381), nullptr, uint32_t(0)); });
for (Walk t38280(CASTS_21722->v); t38280.next();) { Value o_22707 = t38280.now();
{
Value q2_22708 = ({ Value t38282 = get(o_22707, NM(220), SITE(24382)); element(t38282, (equal(N9_22700, lengthOf(get(o_22707, NM(220), SITE(24385)), SITE(24386))) ? e_22706 : double(i32((({ double t38281 = e_22706; (t38281 * num(lengthOf(get(o_22707, NM(220), SITE(24383)), SITE(24384)))); }) / num(N9_22700))) | i32(0.0)))); });
{ double i_22709 = 0.0;
for (; ({ double t38284 = i_22709; less(Value(t38284), lengthOf(q2_22708, SITE(24387)), 0); }); (void)(i_22709 = (i_22709 + 3.0))) {
{
Value x_22710 = ({ Value t38285 = element(q2_22708, i_22709); f2528(t38285, element(q2_22708, (i_22709 + 2.0)), carX_21692, s2_21684, f3_21682, dz_21674); }); double y_22711 = (({ Value t38286 = element(q2_22708, (i_22709 + 1.0)); f2529(t38286, element(q2_22708, (i_22709 + 2.0)), yh_21694, H0_21691, f3_21682, dz_21674); }) + 0.8);
if (truthy(i_22709)) { (void)({ const Value t38287 = c2_21661->v; ({ const Value t38288[] = {x_22710, Value(y_22711)}; invoke(t38287, NM(186), SITE(24388), t38288, uint32_t(2)); }); });
 } else { (void)({ const Value t38289 = c2_21661->v; ({ const Value t38290[] = {x_22710, Value(y_22711)}; invoke(t38289, NM(187), SITE(24389), t38290, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t38291 = c2_21661->v; invoke(t38291, NM(185), SITE(24390), nullptr, uint32_t(0)); });
(void)({ const Value t38292 = n3_22696; set(o_22707, NM(1436), t38292, SITE(24391)); t38292; });
}
}
(void)({ const Value t38293 = c2_21661->v; invoke(t38293, NM(182), SITE(24392), nullptr, uint32_t(0)); });
}
} }
if (truthy(far8_22699)) {
(void)({ const Value t38294 = c2_21661->v; invoke(t38294, NM(40), SITE(24393), nullptr, uint32_t(0)); });
}
double k2_22701 = 0.0;
for (Walk t38295(CASTS_21722->v); t38295.next();) { Value q2_22712 = t38295.now();
if (less(get(q2_22712, NM(76), SITE(24394)), next3_22698, 0)) {
(void)({ const Value t38297 = q2_22712; put(CASTS_21722->v, Value(({ const double t38296 = k2_22701; k2_22701 = (t38296 + 1.0); t38296; })), t38297); t38297; });
}
}
(void)({ const double t38298 = k2_22701; set(CASTS_21722->v, NM(55), Value(t38298), SITE(24395)); t38298; });
return undefined;
}
// draw 63580
Value w2591(const Call& c) { Globals& G = *now_; (void)c;   const Value rill_21742 = c.fn->held_()[0]; const Value st6_21664 = c.fn->held_()[1]; Box* keep4_21772 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_21765 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn7_21678 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_21703 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_21699 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_21879 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_21778 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_21662 = c.fn->held_()[10]; Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_21663 = c.fn->held_()[12]; Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_21671 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_21670 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_21681 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_21757 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_21756 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__21716 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_21700 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_21731 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_21728 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_21735 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_21737 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_21736 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_21764 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_21701 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_21708 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_21710 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_21713 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_21714 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_21715 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_21743 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_21680 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_21777 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_21791 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_21792 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_21837 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_21752 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_21755 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_21917 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_21919 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_21872 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_21868 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_21876 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_21874 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_21873 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_21871 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_21877 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_21878 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_21921 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_21805 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_21812 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__21768 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ const Value t42407[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), rill_21742, Value(1500.0), listed({Value(44.0), Value(84.0), Value(96.0)})}; call(G.still3_531, undefined, t42407, uint32_t(4)); });
}
// full 69210
Value f2701(double X_24892, Value items_24864) { 
return ({ const Value t43394 = items_24864; ({ const Value t43395[] = {Value(function(w2702, "", 1, {Value(X_24892)}, 2))}; invoke(t43394, NM(56), SITE(27574), t43395, uint32_t(1)); }); });
}
// function 72616
Value w2800(const Call& c) { (void)c;   Box* e_25627 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_25635 = c[0]; 
return Value((num(v_25635) * (1.0 - (0.05 * num(e_25627->v)))));
}
// foot8 72832
Value f2812(Value K3_25713, Value P16_25714, Value glow_2_25715, Value k_25674, Value W9_25672, Value H6_25673, Value tops2_25682) { Globals& G = *now_; 
if (equal(k_25674, Value(6.0))) {
for (Walk t44992(listed({listed({Value(0.0), Value(0.82)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.7), Value(0.9)})})); t44992.next();) { const Value t44993 = listOf(t44992.now()); Value a2_25716 = element(t44993, 0.0); Value h4_25717 = element(t44993, 1.0);
{
double w_25718 = 0.32; double d_25719 = ((w_25718 * 0.3) * num(W9_25672));
(void)({ const Value t44994[] = {K3_25713, P16_25714, listed({listed({Value((num(W9_25672) * num(a2_25716))), Value(0.0)}), listed({Value((num(W9_25672) * num(a2_25716))), Value(((num(H6_25673) * num(h4_25717)) - d_25719))}), listed({Value((num(W9_25672) * num(add(a2_25716, Value((w_25718 * 0.2)))))), Value((num(H6_25673) * num(h4_25717)))}), listed({Value((num(W9_25672) * num(add(a2_25716, Value((w_25718 * 0.8)))))), Value((num(H6_25673) * num(h4_25717)))}), listed({Value((num(W9_25672) * num(add(a2_25716, Value(w_25718))))), Value(((num(H6_25673) * num(h4_25717)) - d_25719))}), listed({Value((num(W9_25672) * num(add(a2_25716, Value(w_25718))))), Value(0.0)})}), glow_2_25715, Value(0.42)}; call(G.LIT3_2449, undefined, t44994, uint32_t(5)); });
}
}
} else {
(void)({ const Value t44995[] = {K3_25713, P16_25714, ({ Arr* t44996 = array(3); t44996->push(listed({Value(0.0), Value(0.0)})); spread(t44996, ({ const Value t44997 = tops2_25682; ({ const Value t44998[] = {Value(function(w2813, "", 1, {W9_25672, H6_25673}, 2))}; invoke(t44997, NM(16), SITE(28529), t44998, uint32_t(1)); }); })); t44996->push(listed({W9_25672, Value(0.0)})); Value{t44996}; }), glow_2_25715, Value(0.42)}; call(G.LIT3_2449, undefined, t44995, uint32_t(5)); });
}
return undefined;
}
// T6 80255
Value f2964(double i_26690, Value T_2_26686) { 
return element(T_2_26686, i_26690);
}
// dome3 84014
Value f3100(double y02_27798, double y12_27799, double k_27800, Value col_27801, Value P15_27776, double a2_27777, double w_27788, Value h4_27778, bool fine2_27783) { Globals& G = *now_; 
return ({ const Value t49578 = P15_27776; ({ const Value t49579[] = {listed({listed({Value((a2_27777 - (w_27788 * k_27800))), Value((num(h4_27778) * y02_27798))}), listed({Value((a2_27777 - ((w_27788 * k_27800) * 0.96))), Value((num(h4_27778) * num(({ const Value t49580[] = {Value(y02_27798), Value(y12_27799), Value(0.5)}; call(G.mix3_261, undefined, t49580, uint32_t(3)); })))), Value((a2_27777 - ((w_27788 * k_27800) * 0.34))), Value((num(h4_27778) * num(({ const Value t49581[] = {Value(y02_27798), Value(y12_27799), Value(0.82)}; call(G.mix3_261, undefined, t49581, uint32_t(3)); }))))}), listed({Value((a2_27777 - (w_27788 * 0.035))), Value((num(h4_27778) * y12_27799))}), listed({Value((a2_27777 + (w_27788 * 0.035))), Value((num(h4_27778) * y12_27799))}), listed({Value((a2_27777 + ((w_27788 * k_27800) * 0.34))), Value((num(h4_27778) * num(({ const Value t49582[] = {Value(y02_27798), Value(y12_27799), Value(0.82)}; call(G.mix3_261, undefined, t49582, uint32_t(3)); }))))}), listed({Value((a2_27777 + ((w_27788 * k_27800) * 0.96))), Value((num(h4_27778) * num(({ const Value t49583[] = {Value(y02_27798), Value(y12_27799), Value(0.5)}; call(G.mix3_261, undefined, t49583, uint32_t(3)); })))), Value((a2_27777 + (w_27788 * k_27800))), Value((num(h4_27778) * y02_27798))})}), col_27801, Value(fine2_27783)}; invoke(t49578, NM(522), SITE(31301), t49579, uint32_t(3)); }); });
}
// function 84527
Value w3141(const Call& c) { (void)c;   const Value c2_28161 = c.fn->held_()[0]; const Value PX_28165 = c.fn->held_()[1]; const double z_28170 = num(c.fn->held_()[2]); const double m3_28171 = num(c.fn->held_()[3]); const Value PY_28166 = c.fn->held_()[4]; const Value world_28164 = c.fn->held_()[5];  Value X_28207 = c[0]; Value i_28208 = c[1]; 
return ({ const Value t50522 = c2_28161; const Value t50523 = element(t50522, (truthy(i_28208) ? TX(116) : TX(117))); ({ const Value t50524[] = {({ const Value t50525[] = {X_28207, Value(z_28170)}; call(PX_28165, undefined, t50525, uint32_t(2)); }), Value((f3140(X_28207, PY_28166, world_28164, z_28170, m3_28171) - (1.1 * m3_28171)))}; call(t50523, t50522, t50524, uint32_t(2)); }); });
}
// medinahouse 86000
Value f3174(Value K2_28479, Value P15_28480, Value r_28481, Value mat5_28482, Value i_28483, Value W9_28484, Value X_28485) { Globals& G = *now_; 
const Value t50933 = K2_28479; needObject(t50933); Value L5_28486 = get(t50933, NM(192), SITE(32041)); Value w_28487 = add(W9_28484, Value(0.03)); double fl_28488 = (less(({ const Value t50935[] = {Value(1.0)}; call(r_28481, undefined, t50935, uint32_t(1)); }), Value(0.3), 0) ? 1.0 : (less(({ const Value t50934[] = {Value(1.0)}; call(r_28481, undefined, t50934, uint32_t(1)); }), Value(0.8), 0) ? 2.0 : 3.0)); double h4_28489 = ((3.4 * fl_28488) + 0.4); Value wall6_28490 = ({ const Value t50936[] = {({ Value t50938 = listed({listed({Value(206.0), Value(138.0), Value(104.0)}), listed({Value(214.0), Value(158.0), Value(116.0)}), listed({Value(196.0), Value(122.0), Value(92.0)}), listed({Value(222.0), Value(176.0), Value(132.0)})}); element(t50938, double(i32((num(({ const Value t50937[] = {Value(2.0)}; call(r_28481, undefined, t50937, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28482, undefined, t50936, uint32_t(1)); }); Value wood5_28491 = ({ const Value t50939[] = {listed({Value(102.0), Value(74.0), Value(56.0)})}; call(mat5_28482, undefined, t50939, uint32_t(1)); }); Value pale2_28492 = ({ const Value t50940[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; call(mat5_28482, undefined, t50940, uint32_t(1)); }); bool big4_28493 = less(get(P15_28480, NM(265), SITE(32042)), Value(4.0), 1); Value q2_28494 = ({ Value t50942 = G.STRONG_2621; element(t50942, double(i32((num(({ const Value t50941[] = {Value(3.0)}; call(r_28481, undefined, t50941, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); bool open11_28495 = (less(get(get(K2_28479, NM(152), SITE(32043)), NM(153), SITE(32044)), Value(8.0), 1) && less(get(get(K2_28479, NM(152), SITE(32045)), NM(153), SITE(32046)), Value(22.0), 0));
(void)({ const Value t50943 = P15_28480; ({ const Value t50944[] = {Value(0.0), Value(0.0), w_28487, Value(h4_28489), wall6_28490}; invoke(t50943, NM(113), SITE(32047), t50944, uint32_t(5)); }); });
{ double e_28497 = 0.0;
for (; ({ double t50946 = e_28497; (t50946 < ((num(w_28487) / 1.2) - 0.5)); }); (e_28497 = (e_28497 + 1.0))) {
(void)({ const Value t50947 = P15_28480; ({ const Value t50948[] = {listed({listed({Value(((e_28497 * 1.2) + 0.15)), Value(h4_28489)}), listed({Value(((e_28497 * 1.2) + 0.15)), Value((h4_28489 + 0.5))}), listed({Value(((e_28497 * 1.2) + 0.45)), Value((h4_28489 + 0.8))}), listed({Value(((e_28497 * 1.2) + 0.75)), Value((h4_28489 + 0.5))}), listed({Value(((e_28497 * 1.2) + 0.75)), Value(h4_28489)})}), wall6_28490}; invoke(t50947, NM(275), SITE(32048), t50948, uint32_t(2)); }); });
} }
double x_28496 = (num(w_28487) * (0.24 + (0.1 * num(({ const Value t50949[] = {Value(4.0)}; call(r_28481, undefined, t50949, uint32_t(1)); })))));
(void)({ const Value t50950 = P15_28480; ({ const Value t50951[] = {Value((x_28496 - 1.0)), Value(0.0), Value(2.0), Value(3.0), pale2_28492}; invoke(t50950, NM(113), SITE(32049), t50951, uint32_t(5)); }); });
(void)({ const Value t50952 = P15_28480; ({ const Value t50953[] = {listed({listed({Value((x_28496 - 0.7)), Value(0.0)}), listed({Value((x_28496 - 0.7)), Value(1.5)}), listed({Value((x_28496 - 1.0)), Value(2.5), Value(x_28496), Value(2.8)}), listed({Value((x_28496 + 1.0)), Value(2.5), Value((x_28496 + 0.7)), Value(1.5)}), listed({Value((x_28496 + 0.7)), Value(0.0)})}), ({ const Value t50954[] = {({ Value t50956 = listed({listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(92.0), Value(70.0), Value(52.0)}), listed({Value(86.0), Value(120.0), Value(92.0)})}); element(t50956, double(i32((num(({ const Value t50955[] = {Value(5.0)}; call(r_28481, undefined, t50955, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28482, undefined, t50954, uint32_t(1)); })}; invoke(t50952, NM(522), SITE(32050), t50953, uint32_t(2)); }); });
if (less(({ const Value t50957[] = {Value(6.0)}; call(r_28481, undefined, t50957, uint32_t(1)); }), Value(0.75), 0)) {
{
double a2_28498 = (num(w_28487) * 0.5); double b_28499 = (num(w_28487) * 0.42);
(void)({ const Value t50958 = P15_28480; ({ const Value t50959[] = {Value(a2_28498), Value(0.0), Value(b_28499), Value(2.4), ({ const Value t50960 = K2_28479; ({ const Value t50961[] = {({ const Value t50962 = K2_28479; ({ const Value t50963[] = {({ const Value t50964 = L5_28486; ({ const Value t50965[] = {listed({Value(56.0), Value(46.0), Value(42.0)})}; invoke(t50964, NM(297), SITE(32051), t50965, uint32_t(1)); }); }), G.OIL_2820, Value(((0.8 * num(get(L5_28486, NM(224), SITE(32052)))) * (open11_28495 ? 1.0 : 0.1)))}; invoke(t50962, NM(264), SITE(32053), t50963, uint32_t(3)); }); })}; invoke(t50960, NM(263), SITE(32054), t50961, uint32_t(1)); }); })}; invoke(t50958, NM(113), SITE(32055), t50959, uint32_t(5)); }); });
(void)({ const Value t50966 = P15_28480; ({ const Value t50967[] = {listed({listed({Value((a2_28498 - 0.2)), Value(2.9)}), listed({Value(a2_28498), Value(3.1)}), listed({Value((a2_28498 + b_28499)), Value(3.1)}), listed({Value(((a2_28498 + b_28499) + 0.3)), Value(2.3)}), listed({Value((a2_28498 - 0.4)), Value(2.3)})}), ({ const Value t50968[] = {q2_28494}; call(mat5_28482, undefined, t50968, uint32_t(1)); })}; invoke(t50966, NM(275), SITE(32056), t50967, uint32_t(2)); }); });
if (open11_28495) {
{
double kind3_28500 = double(i32((num(({ const Value t50969[] = {Value(7.0)}; call(r_28481, undefined, t50969, uint32_t(1)); })) * 3.0)) | i32(0.0));
{ double e_28501 = 0.0;
for (; (e_28501 < 5.0); (e_28501 = (e_28501 + 1.0))) {
{
double g_28502 = ((a2_28498 + 0.3) + ((e_28501 * b_28499) / 5.4));
if ((kind3_28500 == 0.0)) {
{
(void)({ const Value t50971 = P15_28480; ({ const Value t50972[] = {Value(g_28502), Value(0.3), Value((b_28499 / 6.6)), Value(1.7), ({ const Value t50973[] = {({ Value t50974 = listed({listed({Value(176.0), Value(60.0), Value(52.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(150.0), Value(74.0), Value(66.0)}), listed({Value(112.0), Value(122.0), Value(84.0)})}); element(t50974, Jmod(double(i32(num(add(Value(e_28501), i_28483))) & i32(255.0)), 5.0)); })}; call(mat5_28482, undefined, t50973, uint32_t(1)); })}; invoke(t50971, NM(113), SITE(32057), t50972, uint32_t(5)); }); });
if (big4_28493) {
(void)({ const Value t50975 = P15_28480; ({ const Value t50976[] = {listed({listed({listed({Value((g_28502 + 0.1)), Value(1.6)}), listed({Value((g_28502 + (b_28499 / 7.6))), Value(1.6)})}), listed({listed({Value((g_28502 + 0.1)), Value(0.8)}), listed({Value((g_28502 + (b_28499 / 7.6))), Value(0.8)})})}), pale2_28492, Value(0.8)}; invoke(t50975, NM(276), SITE(32058), t50976, uint32_t(3)); }); });
}
}
} else {
if ((kind3_28500 == 1.0)) {
{
(void)({ const Value t50977 = P15_28480; ({ const Value t50978[] = {Value((g_28502 + 0.24)), Value(0.34), Value(0.32), ({ const Value t50979[] = {({ Value t50980 = listed({listed({Value(214.0), Value(146.0), Value(62.0)}), listed({Value(186.0), Value(70.0), Value(50.0)}), listed({Value(206.0), Value(178.0), Value(96.0)}), listed({Value(150.0), Value(92.0), Value(60.0)}), listed({Value(122.0), Value(131.0), Value(84.0)})}); element(t50980, e_28501); })}; call(mat5_28482, undefined, t50979, uint32_t(1)); })}; invoke(t50977, NM(262), SITE(32059), t50978, uint32_t(4)); }); });
(void)({ const Value t50981 = P15_28480; ({ const Value t50982[] = {listed({listed({Value(g_28502), Value(0.5)}), listed({Value((g_28502 + 0.24)), Value(1.05)}), listed({Value((g_28502 + 0.5)), Value(0.5)})}), ({ const Value t50983[] = {({ Value t50984 = listed({listed({Value(222.0), Value(158.0), Value(66.0)}), listed({Value(196.0), Value(76.0), Value(50.0)}), listed({Value(216.0), Value(190.0), Value(100.0)}), listed({Value(160.0), Value(98.0), Value(62.0)}), listed({Value(132.0), Value(141.0), Value(91.0)})}); element(t50984, e_28501); })}; call(mat5_28482, undefined, t50983, uint32_t(1)); }), Value(false)}; invoke(t50981, NM(275), SITE(32060), t50982, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t50985 = P15_28480; ({ const Value t50986[] = {Value((g_28502 + 0.25)), Value((1.9 - (0.5 * double(i32(e_28501) & i32(1.0))))), Value(0.24), ({ const Value t50987[] = {listed({Value(212.0), Value(166.0), Value(84.0)})}; call(mat5_28482, undefined, t50987, uint32_t(1)); })}; invoke(t50985, NM(262), SITE(32061), t50986, uint32_t(4)); }); });
(void)({ const Value t50988 = P15_28480; ({ const Value t50989[] = {Value((g_28502 + 0.25)), Value(0.3), Value(0.28), ({ const Value t50990[] = {listed({Value(196.0), Value(146.0), Value(78.0)})}; call(mat5_28482, undefined, t50990, uint32_t(1)); })}; invoke(t50988, NM(262), SITE(32062), t50989, uint32_t(4)); }); });
}
}
}
}
} }
if (less(({ const Value t50991[] = {Value(8.0)}; call(r_28481, undefined, t50991, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t50992 = K2_28479; ({ const Value t50993[] = {add(add(X_28485, Value(a2_28498)), Value((b_28499 * 0.4))), Value(60.0), ({ Obj* t50994 = object(4); copyInto(t50994, ({ const Value t50995 = K2_28479; ({ const Value t50996[] = {i_28483}; invoke(t50995, NM(379), SITE(32063), t50996, uint32_t(1)); }); })); t50994->put(NM(144), (less(({ const Value t50997[] = {Value(9.0)}; call(r_28481, undefined, t50997, uint32_t(1)); }), Value(0.5), 0) ? TX(1224) : TX(70))); t50994->put(NM(756), TX(1288)); t50994->put(NM(145), Value((less(({ const Value t50998[] = {Value(10.0)}; call(r_28481, undefined, t50998, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t50994}; })}; invoke(t50992, NM(157), SITE(32064), t50993, uint32_t(3)); }); });
}
}
}
}
}
{ double f3_28503 = 1.0;
for (; (f3_28503 < fl_28488); (f3_28503 = (f3_28503 + 1.0))) {
(void)({ const Value t51000[] = {K2_28479, P15_28480, Value(0.5), Value((num(w_28487) - 1.0)), Value(((3.4 * f3_28503) + 0.7)), Value(2.0), Value(1.3), r_28481, Value((20.0 + (f3_28503 * 3.0))), ({ const Value t51001[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(mat5_28482, undefined, t51001, uint32_t(1)); }), Value((f3_28503 == 1.0))}; call(G.wins_2840, undefined, t51000, uint32_t(11)); });
} }
if (less(get(L5_28486, NM(224), SITE(32065)), Value(0.01), 1)) {
(void)({ const Value t51002[] = {K2_28479, P15_28480, listed({listed({Value(x_28496), Value(3.2)})}), G.OIL_2820, Value(1.0), Value(2.2)}; call(G.lampRow_2763, undefined, t51002, uint32_t(6)); });
}
return undefined;
}
Value w3174(const Call& c) { (void)c;  return Value(f3174(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// run9 91912
Value f3240(double G21_29124, bool kind3_29125, Value draw4_29126, Value s2_29112, Value PX_29108, double z_29116, Value box11_29107, double m3_29117, Value right2_29106, Value world_29105, Value K2_29104, Value c2_29115, Value ink2_29119, Value clearOf_29114, Value around2_29113, Value wide4_29121, Value PY_29109, Value mat5_29118) { Globals& G = *now_; 
double a2_29127 = (std::floor(((num(s2_29112) - ((({ Value t52279 = ({ const Value t52278[] = {s2_29112, Value(z_29116)}; call(PX_29108, undefined, t52278, uint32_t(2)); }); (num(t52279) - num(get(box11_29107, NM(7), SITE(32847)))); }) + 60.0) / m3_29117)) / G21_29124)) - 1.0); double b_29128 = std::ceil((num(add(s2_29112, Value((((num(right2_29106) - num(({ const Value t52280[] = {s2_29112, Value(z_29116)}; call(PX_29108, undefined, t52280, uint32_t(2)); }))) + 40.0) / m3_29117)))) / G21_29124));
{ Box* i_29129 = box(Value(a2_29127));
for (bool t52281 = false;; t52281 = true) { if (t52281) { i_29129 = box(i_29129->v); (i_29129->v = Value((num(i_29129->v) + 1.0)));
 } if (!less(i_29129->v, Value(b_29128), 2)) break;
{
double X_29130 = (num(i_29129->v) * G21_29124); Value r_29131 = Value(function(w3241, "r", 1, {world_29105, Value(reinterpret_cast<uint64_t>(i_29129), 0)}, 2)); Value t_29132 = ({ const Value t52282[] = {K2_29104, Value(X_29130), Value((X_29130 + G21_29124))}; call(G.homeAt_380, undefined, t52282, uint32_t(3)); });
(void)({ const double t52283 = 0.9; set(c2_29115, NM(183), Value(t52283), SITE(32848)); t52283; });
(void)({ const Value t52284 = ink2_29119; set(c2_29115, NM(179), t52284, SITE(32849)); t52284; });
if (truthy(({ const bool t52288 = (((!truthy(t_29132) || !(f3239((X_29130 + (G21_29124 / 2.0)), world_29105) == kind3_29125)) || less(f3241(Value(0.0), world_29105, i_29129), Value(0.93), 1)) || !truthy(({ const Value t52285[] = {Value((X_29130 + (G21_29124 / 2.0))), Value(26.0)}; call(clearOf_29114, undefined, t52285, uint32_t(2)); }))); t52288 ? Value(t52288) : ({ const Value t52286 = around2_29113; ({ const Value t52287[] = {Value(function(w3242, "", 1, {Value(X_29130), Value(G21_29124), wide4_29121}, 2))}; invoke(t52286, NM(56), SITE(32850), t52287, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t52289[] = {K2_29104, ({ const Value t52290[] = {K2_29104, ({ const Value t52291[] = {Value(X_29130), Value(z_29116)}; call(PX_29108, undefined, t52291, uint32_t(2)); }), add(({ const Value t52292[] = {({ const Value t52293 = world_29105; ({ const Value t52294[] = {Value((X_29130 + (G21_29124 / 2.0)))}; invoke(t52293, NM(42), SITE(32851), t52294, uint32_t(1)); }); }), Value(z_29116)}; call(PY_29109, undefined, t52292, uint32_t(2)); }), Value(2.0)), Value(m3_29117), ink2_29119}; call(G.pen5_2707, undefined, t52290, uint32_t(5)); }), r_29131, mat5_29118, i_29129->v, Value(G21_29124), Value(X_29130)}; call(draw4_29126, undefined, t52289, uint32_t(7)); });
}
} }
return undefined;
}
// tree 97308
Value w3349(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_30023 = c.fn->held_()[0]; const double X_30025 = num(c.fn->held_()[1]); const double z_30026 = num(c.fn->held_()[2]);  Value x_30056 = c[0]; Value dz_30057 = c[1]; Value w_30058 = c[2]; Value h4_30059 = c[3]; Value sd_30060 = c[4]; 
return ({ const Value t54514 = U2_30023; ({ const Value t54515[] = {TX(591), add(Value(X_30025), x_30056), add(Value(z_30026), dz_30057), w_30058, h4_30059, sd_30060, get(G.TOWER3_3173, NM(291), SITE(34076))}; invoke(t54514, NM(1105), SITE(34077), t54515, uint32_t(7)); }); });
}
// function 97971
Value w3411(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_30446 = c.fn->held_()[0]; const Value seen2_30454 = c.fn->held_()[1]; const Value at18_30458 = c.fn->held_()[2]; const Value K2_30444 = c.fn->held_()[3]; const Value Q6_30445 = c.fn->held_()[4]; const Value U2_30459 = c.fn->held_()[5]; const Value thing2_30456 = c.fn->held_()[6]; const Value busy3_30451 = c.fn->held_()[7]; const Value time_30449 = c.fn->held_()[8]; const Value c2_30447 = c.fn->held_()[9]; const Value row8_30457 = c.fn->held_()[10];  Value i_30530 = c[0]; Value r_30531 = c[1]; 
double X_30532 = (num(({ Value t55603 = add(i_30530, Value(0.5)); add(t55603, Value((0.5 * (num(({ const Value t55602[] = {Value(1.0)}; call(r_30531, undefined, t55602, uint32_t(1)); })) - 0.5)))); })) * 9.0); Value q2_30533 = ({ const Value t55604[] = {Value(0.0)}; call(r_30531, undefined, t55604, uint32_t(1)); }); double z_30534 = (52.0 + (3.0 * num(({ const Value t55605[] = {Value(2.0)}; call(r_30531, undefined, t55605, uint32_t(1)); })))); double sd_30535 = std::floor((num(({ const Value t55606[] = {Value(3.0)}; call(r_30531, undefined, t55606, uint32_t(1)); })) * 12.0));
if (truthy(get(st6_30446, NM(418), SITE(34801)))) {
{
double g_30536 = Jmod((Jmod(num(i_30530), 24.0) + 24.0), 24.0); double C7_30537 = (num(add(i_30530, Value(0.5))) * 9.0);
if (truthy(({ const Value t55608 = ({ const Value t55607 = get(st6_30446, NM(34), SITE(34802)); !truthy(t55607) ? t55607 : Value((g_30536 > 9.0)); }); !truthy(t55608) ? t55608 : Value((g_30536 < 13.0)); }))) {
{
if (((g_30536 == 11.0) && f3399(Value(C7_30537), Value(54.0), Value(16.0), K2_30444, Q6_30445))) {
(void)f3408(Value(54.0), Value(function(w3412, "", 0, {K2_30444, Q6_30445, U2_30459, st6_30446, Value(C7_30537), r_30531, i_30530}, 2)), row8_30457);
}
return undefined;
}
}
if (truthy(double(i32(num(i_30530)) & i32(1.0)))) {
{
Value own9_30538 = ({ const Value t55609[] = {st6_30446, get(Q6_30445, NM(137), SITE(34803)), i_30530}; call(G.landmark_3206, undefined, t55609, uint32_t(3)); });
if (truthy(({ const Value t55611 = ({ const Value t55610 = own9_30538; truthy(t55610) ? t55610 : Value(less(q2_30533, get(st6_30446, NM(61), SITE(34804)), 0)); }); !truthy(t55611) ? t55611 : Value(f3399(Value(C7_30537), Value(z_30534), Value(6.0), K2_30444, Q6_30445)); }))) {
{
Value it_30539 = ({ const Value t55614 = own9_30538; truthy(t55614) ? t55614 : ({ const Value t55612[] = {st6_30446, ({ const Value t55613[] = {Value(4.0)}; call(r_30531, undefined, t55613, uint32_t(1)); })}; call(G.pickItem_3207, undefined, t55612, uint32_t(2)); }); });
(void)f3408(Value(z_30534), Value(function(w3413, "", 0, {K2_30444, Q6_30445, U2_30459, it_30539, Value(C7_30537), Value(z_30534), r_30531, i_30530}, 2)), row8_30457);
return undefined;
}
}
}
}
}
}
if (!f3399(Value(X_30532), Value(z_30534), undefined, K2_30444, Q6_30445)) {
return undefined;
}
if (less(q2_30533, get(st6_30446, NM(250), SITE(34805)), 0)) {
(void)f3408(Value(z_30534), Value(function(w3414, "", 0, {st6_30446, thing2_30456, Value(X_30532), Value(z_30534), Value(sd_30535), seen2_30454, K2_30444, Q6_30445}, 2)), row8_30457);
} else {
if ((less(q2_30533, add(get(st6_30446, NM(250), SITE(34806)), Value(0.1)), 0) && !equal(get(Q6_30445, NM(57), SITE(34807)), TX(1931)))) {
(void)f3408(Value(z_30534), Value(function(w3415, "", 0, {thing2_30456, Value(X_30532), Value(z_30534), Value(sd_30535), seen2_30454, K2_30444, Q6_30445}, 2)), row8_30457);
} else {
if (truthy(({ const bool t55615 = less(q2_30533, add(get(st6_30446, NM(250), SITE(34808)), Value(0.18)), 0); !t55615 ? Value(t55615) : get(st6_30446, NM(1625), SITE(34809)); }))) {
(void)f3408(Value(z_30534), Value(function(w3416, "", 0, {Value(X_30532), K2_30444, Q6_30445, Value(z_30534), r_30531, busy3_30451}, 2)), row8_30457);
} else {
if (truthy(({ const bool t55616 = less(q2_30533, add(get(st6_30446, NM(250), SITE(34810)), Value(0.24)), 0); !t55616 ? Value(t55616) : get(st6_30446, NM(1625), SITE(34811)); }))) {
(void)f3408(Value(z_30534), Value(function(w3417, "", 0, {thing2_30456, Value(X_30532), Value(z_30534), Value(sd_30535), seen2_30454, K2_30444, Q6_30445}, 2)), row8_30457);
} else {
if (truthy(({ const bool t55617 = less(q2_30533, add(get(st6_30446, NM(250), SITE(34812)), Value(0.27)), 0); !t55617 ? Value(t55617) : get(st6_30446, NM(1065), SITE(34813)); }))) {
(void)f3408(Value(z_30534), Value(function(w3418, "", 0, {thing2_30456, Value(X_30532), Value(z_30534), busy3_30451, time_30449, r_30531, K2_30444, seen2_30454, Q6_30445}, 2)), row8_30457);
} else {
if (truthy(({ const bool t55618 = less(q2_30533, add(get(st6_30446, NM(250), SITE(34814)), Value(0.3)), 0); !t55618 ? Value(t55618) : get(st6_30446, NM(1065), SITE(34815)); }))) {
(void)f3408(Value(z_30534), Value(function(w3419, "", 0, {thing2_30456, Value(X_30532), Value(z_30534), K2_30444, c2_30447, time_30449, Q6_30445, seen2_30454}, 2)), row8_30457);
}
}
}
}
}
}
if ((less(({ const Value t55619[] = {Value(20.0)}; call(r_30531, undefined, t55619, uint32_t(1)); }), Value(0.2), 0) && !equal(get(Q6_30445, NM(57), SITE(34816)), TX(1931)))) {
(void)f3408(Value(43.0), Value(function(w3420, "", 0, {seen2_30454, Value(X_30532), thing2_30456, r_30531, busy3_30451, K2_30444, i_30530, Q6_30445}, 2)), row8_30457);
}
return undefined;
}
// function 98140
Value w3446(const Call& c) { Globals& G = *now_; (void)c;   const Value r_30629 = c.fn->held_()[0]; const Value K2_30623 = c.fn->held_()[1]; const Value Q6_30624 = c.fn->held_()[2]; const Value U2_30625 = c.fn->held_()[3]; const double X_30630 = num(c.fn->held_()[4]); const Value i_30628 = c.fn->held_()[5];   
return ({ const Value t55856 = (less(({ const Value t55855[] = {Value(0.0)}; call(r_30629, undefined, t55855, uint32_t(1)); }), Value(0.78), 1) ? G.drill_7456 : G.heap4_7457); ({ const Value t55857[] = {K2_30623, Q6_30624, U2_30625, Value(X_30630), i_30628}; call(t55856, undefined, t55857, uint32_t(5)); }); });
}
// function 98147
Value w3451(const Call& c) { (void)c;   const Value K2_30623 = c.fn->held_()[0]; const Value Q6_30624 = c.fn->held_()[1];   
return f3462(K2_30623, Q6_30624, 48.0, 1.0, 4.2, 74.0);
}
// sill2 100024
Value f3598(Value K2_31773, Value q2_31774, Value X_31775) { Globals& G = *now_; 
const Value t58458 = ({ const Value t58457[] = {K2_31773, X_31775}; call(G.quadOf_3307, undefined, t58457, uint32_t(2)); }); needObject(t58458); Value quad2_31776 = get(t58458, NM(1437), SITE(36524));
(void)({ const Value t58459[] = {G.Z0_3279, Value((num(G.Z1_3280) - 0.3)), Value(0.0), Value(0.0), TX(397), Value(0.0), Value(0.0), Value(0.0)}; call(quad2_31776, undefined, t58459, uint32_t(8)); });
const Value t58460 = K2_31773; needObject(t58460); Value c2_31777 = get(t58460, NM(160), SITE(36525)); const Value t58462 = ({ const Value t58461[] = {K2_31773, X_31775}; call(G.quadOf_3307, undefined, t58461, uint32_t(2)); }); needObject(t58462); Value p_31778 = get(t58462, NM(254), SITE(36526));
(void)({ double t58465 = (num(G.Z0_3279) - 0.1); Value t58466 = G.Z1_3280; f3599(Value(t58465), t58466, (-0.9), 0.9, ({ const Value t58463[] = {K2_31773, listed({Value(150.0), Value(156.0), Value(160.0)}), Value((0.75 * num(({ const Value t58464[] = {K2_31773}; call(G.soft5_3288, undefined, t58464, uint32_t(1)); }))))}; call(G.lit5_3289, undefined, t58463, uint32_t(3)); }), c2_31777, p_31778); });
(void)({ double t58468 = (num(G.Z0_3279) - 0.1); Value t58469 = G.Z1_3280; double t58470 = ((-G.T2_3308) - 0.06); double t58471 = (G.T2_3308 + 0.06); f3599(Value(t58468), t58469, t58470, t58471, ({ const Value t58467[] = {K2_31773, listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.9)}; call(G.lit5_3289, undefined, t58467, uint32_t(3)); }), c2_31777, p_31778); });
{ Value z_31785 = G.Z0_3279;
for (; ({ Value t58473 = z_31785; less(t58473, Value((num(G.Z1_3280) - 0.6)), 0); }); (void)(z_31785 = add(z_31785, Value(1.2)))) {
{
(void)({ Value t58476 = z_31785; Value t58477 = add(z_31785, Value(0.6)); f3599(t58476, t58477, (-0.9), (-0.5), ({ const Value t58474[] = {K2_31773, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t58475[] = {K2_31773}; call(G.soft5_3288, undefined, t58475, uint32_t(1)); }))))}; call(G.lit5_3289, undefined, t58474, uint32_t(3)); }), c2_31777, p_31778); });
(void)({ Value t58481 = add(z_31785, Value(0.6)); double t58482 = ({ Value t58478 = G.Z1_3280; Jmin(num(t58478), num(add(z_31785, Value(1.2)))); }); f3599(t58481, Value(t58482), 0.5, 0.9, ({ const Value t58479[] = {K2_31773, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t58480[] = {K2_31773}; call(G.soft5_3288, undefined, t58480, uint32_t(1)); }))))}; call(G.lit5_3289, undefined, t58479, uint32_t(3)); }), c2_31777, p_31778); });
}
} }
(void)({ q2_31774; undefined; });
return undefined;
}
// function 101324
Value w3651(const Call& c) { (void)c;   const double X_32195 = num(c.fn->held_()[0]);  Value i2_32198 = c[0]; 
return Value((equal(get(i2_32198, NM(57), SITE(37091)), TX(41)) && (std::fabs((X_32195 - num(get(i2_32198, NM(78), SITE(37092))))) < 130.0)));
}
// zn 104074
double f3807(Value X_33349, double Zn_33311, double H6_33313, Value a0_33336, Value b0_33337) { Globals& G = *now_; 
return (Zn_33311 + (5.5 * (1.0 - num(({ const Value t62068[] = {Value(f3806(X_33349, H6_33313, a0_33336, b0_33337)), Value(1.0), Value(9.0)}; call(G.ease_263, undefined, t62068, uint32_t(3)); })))));
}
Value w3807(const Call& c) { (void)c; const double Zn_33311 = num(c.fn->held_()[0]); const double H6_33313 = num(c.fn->held_()[1]); const Value a0_33336 = c.fn->held_()[2]; const Value b0_33337 = c.fn->held_()[3]; return Value(f3807(c[0], Zn_33311, H6_33313, a0_33336, b0_33337)); }
// function 106628
Value w3948(const Call& c) { (void)c;     Value v_34425 = c[0]; 
return Value((num(v_34425) * 0.9));
}
// function 109719
Value w3982(const Call& c) { (void)c;   const double M7_34701 = num(c.fn->held_()[0]); const double wide4_34693 = num(c.fn->held_()[1]); const double h4_34692 = num(c.fn->held_()[2]); const Value put7_34696 = c.fn->held_()[3]; const Value q2_34697 = c.fn->held_()[4]; const Value side8_34691 = c.fn->held_()[5]; const double d0_34698 = num(c.fn->held_()[6]); const Value y02_34699 = c.fn->held_()[7]; const double lean5_34702 = num(c.fn->held_()[8]); const Value seed2_34694 = c.fn->held_()[9];  const Value t65511 = listOf(c[0]); Value u_34710 = element(t65511, 0.0); Value k_34711 = element(t65511, 1.0); Value e_34712 = c[1]; 
return ({ const Value t65512 = global(NM(175), SITE(40198)); ({ const Value t65513[] = {made(SHAPE(12), {Value(M7_34701)}), Value(function(w3983, "", 2, {Value(M7_34701), Value(wide4_34693), k_34711, e_34712, Value(h4_34692), u_34710, put7_34696, q2_34697, side8_34691, Value(d0_34698), y02_34699, Value(lean5_34702), seed2_34694}, 2))}; invoke(t65512, NM(131), SITE(40199), t65513, uint32_t(2)); }); });
}
// e 110191
Value f4055(double k_35372, Value side8_35368) { 
return Value(function(w4056, "", 1, {side8_35368, Value(k_35372)}, 2));
}
// V5 110428
Value f4087(Value x_35656, Value y_35657, Value sc_35581, Value side8_35584) { 
return ({ const Value t67095 = get(sc_35581, NM(79), SITE(41204)); ({ const Value t67096[] = {x_35656, y_35657, side8_35584}; invoke(t67095, NM(333), SITE(41205), t67096, uint32_t(3)); }); });
}
// soft9 110489
double f4090(Value A3_35671, Value i_35672, Value j_35673, Value N9_35590) { 
Value q2_35674 = element(A3_35671, i_35672); double v_35675 = ({ double t67098 = (0.5 * num(element(q2_35674, j_35673))); (t67098 + (0.25 * num(({ Value t67097 = element(q2_35674, (num(j_35673) - 1.0)); add(t67097, element(q2_35674, add(j_35673, Value(1.0)))); })))); });
if ((!truthy(i_35672) || equal(i_35672, Value((num(N9_35590) - 1.0))))) {
return v_35675;
}
Value a2_35676 = element(A3_35671, (num(i_35672) - 1.0)); Value b_35677 = element(A3_35671, add(i_35672, Value(1.0)));
return ({ double t67103 = ((0.5 * v_35675) + (0.0625 * num(({ Value t67101 = ({ Value t67100 = ({ Value t67099 = element(a2_35676, (num(j_35673) - 1.0)); add(t67099, element(a2_35676, add(j_35673, Value(1.0)))); }); add(t67100, element(b_35677, (num(j_35673) - 1.0))); }); add(t67101, element(b_35677, add(j_35673, Value(1.0)))); })))); (t67103 + (0.125 * num(({ Value t67102 = element(a2_35676, j_35673); add(t67102, element(b_35677, j_35673)); })))); });
}
// function 110611
Value w4126(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_35781 = c.fn->held_()[0]; const Value A3_35780 = c.fn->held_()[1]; Box* near14_35777 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_35738 = c.fn->held_()[3];   
(void)({ const Value t67308 = A3_35780; Value t67307 = get(t67308, NM(1436), SITE(41443)); if (t67307.none()) { t67307 = ({ const Value t67309[] = {get(own9_35781, NM(139), SITE(41445))}; call(G.rowOf2_3695, undefined, t67309, uint32_t(1)); }); set(t67308, NM(1436), t67307, SITE(41444)); } t67307; });
double sg_35792 = (truthy(get(near14_35777->v, NM(312), SITE(41446))) ? (-1.0) : 1.0); Value D10_35793 = ({ const Value t67310 = l_35738; ({ const Value t67311[] = {Value(function(w4127, "", 1, {A3_35780}, 2))}; invoke(t67310, NM(16), SITE(41447), t67311, uint32_t(1)); }); }); double m3_35794 = num(({ const Value t67312 = global(NM(14), SITE(41448)); ({ Arr* t67313 = array(1); spread(t67313, ({ const Value t67314 = D10_35793; ({ const Value t67315[] = {get(global(NM(14), SITE(41449)), NM(1789), SITE(41450))}; invoke(t67314, NM(16), SITE(41451), t67315, uint32_t(1)); }); })); const Value t67313r = invoke(t67312, NM(251), SITE(41452), t67313->a, uint32_t(t67313->n)); keep(t67313); t67313r; }); }));
return ({ const Value t67316 = D10_35793; ({ const Value t67317[] = {Value(function(w4128, "", 1, {Value(sg_35792), Value(m3_35794)}, 2))}; invoke(t67316, NM(16), SITE(41453), t67317, uint32_t(1)); }); });
}
// build4 111472
Value f4203(Value sc_36280, Value L5_36281, Value out10_36282, Value step5_36283, Value fine2_36284) { Globals& G = *now_; 
Value w_36285 = get(sc_36280, NM(4), SITE(41993)); Value S03_36286 = get(out10_36282, NM(78), SITE(41994)); Value S110_36287 = add(S03_36286, get(out10_36282, NM(59), SITE(41995)));
for (Walk t68043(get(out10_36282, NM(75), SITE(41996))); t68043.next();) { Value g_36288 = t68043.now();
{
if (((!equal(get(g_36288, NM(57), SITE(41997)), TX(49)) || less(get(g_36288, NM(76), SITE(41998)), S03_36286, 2)) || less(get(g_36288, NM(78), SITE(41999)), S110_36287, 3))) {
continue;
}
double a2_36289 = Jmax(num(get(g_36288, NM(78), SITE(42000))), num(S03_36286)); double b_36290 = Jmin(num(get(g_36288, NM(76), SITE(42001))), num(S110_36287)); Value l_36291 = listed({Value(a2_36289)});
{ Value s2_36300 = add(S03_36286, step5_36283);
for (; less(s2_36300, Value(b_36290), 0); (void)(s2_36300 = add(s2_36300, step5_36283))) {
if (less(s2_36300, Value((a2_36289 + 0.5)), 1)) {
(void)({ const Value t68045 = l_36291; ({ const Value t68046[] = {s2_36300}; invoke(t68045, NM(2), SITE(42002), t68046, uint32_t(1)); }); });
}
} }
(void)({ const Value t68047 = l_36291; ({ const Value t68048[] = {Value(b_36290)}; invoke(t68047, NM(2), SITE(42003), t68048, uint32_t(1)); }); });
Value C7_36292 = construct(global(NM(439), SITE(42004)), nullptr, uint32_t(0)); Value lo_36295 = Value(function(w4206, "lo", 1, {}, 2)); Value ro_36296 = Value(function(w4207, "ro", 1, {}, 2)); Value roof6_36298 = (less(get(sc_36280, NM(358), SITE(42005)), Value(0.2), 1) ? f4208(({ const Value t68049[] = {G.CON_3813, Value(0.9)}; call(G.dim6_3814, undefined, t68049, uint32_t(2)); }), sc_36280) : listed({Value(108.0), Value(114.0), Value(82.0)})); Value shade10_36299 = ({ const Value t68050[] = {G.CON_3813, Value(0.42)}; call(G.dim6_3814, undefined, t68050, uint32_t(2)); });
{ double i_36309 = 0.0;
for (; ({ double t68052 = (i_36309 + 1.0); less(Value(t68052), lengthOf(l_36291, SITE(42006)), 0); }); (i_36309 = (i_36309 + 1.0))) {
{
Value p_36310 = f4204(element(l_36291, i_36309), C7_36292, sc_36280, out10_36282); Value q2_36311 = f4204(element(l_36291, (i_36309 + 1.0)), C7_36292, sc_36280, out10_36282);
(void)f4209(lo_36295, (-0.4), lo_36295, G.ROOF4_3810, shade10_36299, MISSING, L5_36281, p_36310, q2_36311, out10_36282);
(void)({ double t68054 = G.ROOF4_3810; double t68055 = G.ROOF4_3810; f4209(lo_36295, t68054, ro_36296, t68055, ({ const Value t68053[] = {G.CON_3813, Value(0.32)}; call(G.dim6_3814, undefined, t68053, uint32_t(2)); }), MISSING, L5_36281, p_36310, q2_36311, out10_36282); });
(void)({ double t68057 = G.ROOF4_3810; double t68058 = (G.ROOF4_3810 + 1.0); f4209(ro_36296, t68057, ro_36296, t68058, ({ const Value t68056[] = {G.CON_3813, Value(0.8)}; call(G.dim6_3814, undefined, t68056, uint32_t(2)); }), MISSING, L5_36281, p_36310, q2_36311, out10_36282); });
(void)({ Value t68059 = Value(function(w4210, "", 1, {ro_36296}, 2)); double t68060 = G.ROOF4_3810; Value t68061 = Value(function(w4211, "", 1, {ro_36296}, 2)); double t68062 = (G.ROOF4_3810 + 1.0); f4209(t68059, t68060, t68061, t68062, G.CON_3813, MISSING, L5_36281, p_36310, q2_36311, out10_36282); });
(void)({ double t68064 = G.ROOF4_3810; Value t68065 = Value(function(w4212, "", 1, {ro_36296}, 2)); double t68066 = G.ROOF4_3810; f4209(ro_36296, t68064, t68065, t68066, ({ const Value t68063[] = {G.CON_3813, Value(0.3)}; call(G.dim6_3814, undefined, t68063, uint32_t(2)); }), MISSING, L5_36281, p_36310, q2_36311, out10_36282); });
(void)({ Value t68067 = Value(function(w4213, "", 1, {ro_36296}, 2)); double t68068 = (G.ROOF4_3810 + 1.0); Value t68069 = Value(function(w4214, "", 1, {lo_36295}, 2)); double t68070 = (G.TOP7_3811 + 0.3); f4209(t68067, t68068, t68069, t68070, roof6_36298, (less(get(sc_36280, NM(358), SITE(42007)), Value(0.2), 1) ? 3.0 : 0.0), L5_36281, p_36310, q2_36311, out10_36282); });
(void)({ Value t68072 = Value(function(w4215, "", 1, {lo_36295}, 2)); f4209(lo_36295, 0.0, t68072, 0.16, ({ const Value t68071[] = {G.CON_3813, Value(0.5)}; call(G.dim6_3814, undefined, t68071, uint32_t(2)); }), MISSING, L5_36281, p_36310, q2_36311, out10_36282); });
}
} }
for (Walk t68073(listed({get(g_36288, NM(78), SITE(42008)), get(g_36288, NM(76), SITE(42009))})); t68073.next();) { Value s2_36325 = t68073.now();
if ((less(s2_36325, S03_36286, 3) && less(s2_36325, S110_36287, 0))) {
{
Value p_36326 = f4204(s2_36325, C7_36292, sc_36280, out10_36282); Value r_36328 = add(f4207(p_36326), Value(0.4)); double k_36329 = f4206(p_36326);
(void)({ double t68074 = G.ROOF4_3810; double t68075 = G.ROOF4_3810; double t68076 = (G.ROOF4_3810 + 1.0); double t68077 = (G.TOP7_3811 + 0.1); f4216((k_36329 - 0.5), t68074, r_36328, t68075, t68076, t68077, G.CON_3813, L5_36281, p_36326, out10_36282); });
(void)({ double t68078 = G.ROOF4_3810; double t68079 = G.ROOF4_3810; f4216((k_36329 - 0.5), (-1.0), Value(k_36329), (-1.0), t68078, t68079, G.CON_3813, L5_36281, p_36326, out10_36282); });
(void)({ double t68081 = (G.TOP7_3811 + 0.5); double t68082 = (G.TOP7_3811 + 3.6); f4216((k_36329 - 7.0), (-1.0), Value((k_36329 - 0.5)), (-1.0), t68081, t68082, ({ const Value t68080[] = {G.CON_3813, Value(0.94)}; call(G.dim6_3814, undefined, t68080, uint32_t(2)); }), L5_36281, p_36326, out10_36282); });
(void)({ double t68083 = (num(r_36328) - 0.6); double t68084 = G.ROOF4_3810; double t68085 = G.ROOF4_3810; f4216(t68083, 0.0, r_36328, 0.0, t68084, t68085, G.CON_3813, L5_36281, p_36326, out10_36282); });
}
}
}
if (!truthy(fine2_36284)) {
continue;
}
{ double s2_36337 = ({ double t68088 = std::ceil((a2_36289 / G.BAY2_3812)); (t68088 * G.BAY2_3812); });
for (; (s2_36337 < b_36290); (void)(s2_36337 = ({ double t68086 = s2_36337; (t68086 + G.BAY2_3812); }))) {
{
Value p_36338 = f4204(Value(s2_36337), C7_36292, sc_36280, out10_36282);
(void)({ const Value t68089 = sc_36280; ({ const Value t68090[] = {L5_36281, p_36338, Value(function(w4217, "", 3, {out10_36282}, 2)), add(f4207(p_36338), Value(0.2)), Value(0.44), Value(G.ROOF4_3810), Value(0.55), G.CON_3813}; invoke(t68089, NM(1059), SITE(42010), t68090, uint32_t(8)); }); });
(void)({ const Value t68091 = L5_36281; ({ const Value t68092[] = {f4205(p_36338, Value((f4206(p_36338) + 0.03)), 0.0, out10_36282), ({ Value t68093 = f4204(Value(Jmin(b_36290, (s2_36337 + 0.5))), C7_36292, sc_36280, out10_36282); f4205(t68093, Value((f4206(p_36338) + 0.03)), 0.0, out10_36282); }), ({ Value t68094 = f4204(Value(Jmin(b_36290, (s2_36337 + 0.5))), C7_36292, sc_36280, out10_36282); double t68095 = (f4206(p_36338) + 0.03); f4205(t68094, Value(t68095), G.ROOF4_3810, out10_36282); }), ({ double t68096 = (f4206(p_36338) + 0.03); f4205(p_36338, Value(t68096), G.ROOF4_3810, out10_36282); }), ({ const Value t68097[] = {G.CON_3813, Value(0.54)}; call(G.dim6_3814, undefined, t68097, uint32_t(2)); }), Value(3.0)}; invoke(t68091, NM(1437), SITE(42011), t68092, uint32_t(6)); }); });
double y_36339 = (G.ROOF4_3810 - 0.05);
for (Walk t68098(listed({listed({Value(f4206(p_36338)), f4207(p_36338)})})); t68098.next();) { const Value t68099 = listOf(t68098.now()); Value o_36343 = element(t68099, 0.0); Value e_36344 = element(t68099, 1.0);
(void)({ const Value t68100 = L5_36281; ({ const Value t68101[] = {f4205(p_36338, o_36343, (y_36339 - 0.28), out10_36282), f4205(p_36338, e_36344, (y_36339 - 0.28), out10_36282), f4205(p_36338, e_36344, y_36339, out10_36282), f4205(p_36338, o_36343, y_36339, out10_36282), ({ const Value t68102[] = {G.CON_3813, Value(0.46)}; call(G.dim6_3814, undefined, t68102, uint32_t(2)); }), Value(3.0)}; invoke(t68100, NM(1437), SITE(42012), t68101, uint32_t(6)); }); });
}
}
} }
{ double s2_36345 = (std::ceil((a2_36289 / 14.0)) * 14.0);
for (; (s2_36345 < b_36290); (void)(s2_36345 = (s2_36345 + 14.0))) {
{
Value p_36346 = f4204(Value(s2_36345), C7_36292, sc_36280, out10_36282); double o_36347 = ((-num(get(p_36346, NM(1764), SITE(42013)))) + 1.4);
(void)({ const Value t68104 = L5_36281; ({ const Value t68105[] = {f4205(p_36346, Value((o_36347 - 0.3)), (G.ROOF4_3810 - 0.3), out10_36282), f4205(p_36346, Value((o_36347 + 0.3)), (G.ROOF4_3810 - 0.3), out10_36282), ({ Value t68106 = f4204(Value(Jmin(b_36290, (s2_36345 + 1.4))), C7_36292, sc_36280, out10_36282); f4205(t68106, Value((o_36347 + 0.3)), (G.ROOF4_3810 - 0.3), out10_36282); }), ({ Value t68107 = f4204(Value(Jmin(b_36290, (s2_36345 + 1.4))), C7_36292, sc_36280, out10_36282); f4205(t68107, Value((o_36347 - 0.3)), (G.ROOF4_3810 - 0.3), out10_36282); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(3.0)}; invoke(t68104, NM(1437), SITE(42014), t68105, uint32_t(6)); }); });
(void)({ const Value t68108 = get(out10_36282, NM(288), SITE(42015)); ({ const Value t68109[] = {made(SHAPE(652), {f4205(p_36346, Value(o_36347), (G.ROOF4_3810 - 0.4), out10_36282), Value(2.4), listed({Value(1.0), Value(0.82), Value(0.56)}), Value(0.5), f4205(p_36346, Value((o_36347 + 1.5)), 0.05, out10_36282)})}; invoke(t68108, NM(2), SITE(42016), t68109, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// edge7 112672
double f4309(Value X_37108, Value sd_37100) { Globals& G = *now_; 
return ({ double t69299 = ({ double t69296 = ({ double t69293 = G.OUT3_3878; (t69293 - (230.0 * Jpow(num(({ const Value t69292[] = {sd_37100, Value(2001.0), Value((num(X_37108) / 1150.0))}; call(G.ridge7_3887, undefined, t69292, uint32_t(3)); })), 2.0))); }); (t69296 + (460.0 * num(({ const Value t69294[] = {({ const Value t69295[] = {sd_37100, Value(2003.0), Value((num(X_37108) / 1700.0))}; call(G.noise_265, undefined, t69295, uint32_t(3)); }), Value(0.02), Value(0.62)}; call(G.ease_263, undefined, t69294, uint32_t(3)); })))); }); (t69299 + (380.0 * num(({ const Value t69297[] = {({ const Value t69298[] = {sd_37100, Value(2008.0), Value((num(X_37108) / 5200.0))}; call(G.noise_265, undefined, t69298, uint32_t(3)); }), Value((-0.05)), Value(0.4)}; call(G.ease_263, undefined, t69297, uint32_t(3)); })))); });
}
// clear2 114963
bool f4372(Value i_37719, Value j_37720, Value box11_37713) { Globals& G = *now_; 
return less(({ const Value t70536[] = {element(element(box11_37713, i_37719), 0.0), element(element(box11_37713, i_37719), 1.0), element(element(box11_37713, j_37720), 0.0), element(element(box11_37713, j_37720), 1.0)}; call(G.cross4_3961, undefined, t70536, uint32_t(4)); }), Value(0.15), 1);
}
// function 115291
Value w4429(const Call& c) { (void)c;     Value a2_37966 = c[0]; Value b_37967 = c[1]; 
return Value((num(a2_37966) - num(b_37967)));
}
// top3 115513
Value f4473(Value s2_38214) { 
return (truthy(get(s2_38214, NM(279), SITE(44293))) ? get(get(s2_38214, NM(279), SITE(44286)), NM(258), SITE(44287)) : (truthy(get(s2_38214, NM(1230), SITE(44292))) ? Value(({ Value t71363 = get(s2_38214, NM(258), SITE(44288)); Jmax(num(t71363), num(get(get(s2_38214, NM(1230), SITE(44289)), NM(258), SITE(44290)))); })) : get(s2_38214, NM(258), SITE(44291))));
}
// deep4 115910
double f4531(Value s2_38557, Value off3_38525, Value sg_38529, Value sc_38521, Value M7_38530, Value cols3_38531, Value out10_38523) { 
double v_38558 = 1000000000.0;
for (Walk t71818(listed({get(s2_38557, NM(255), SITE(44691)), Value((num(({ Value t71819 = get(s2_38557, NM(255), SITE(44692)); add(t71819, get(s2_38557, NM(256), SITE(44693))); })) / 2.0)), get(s2_38557, NM(256), SITE(44694))})); t71818.next();) { Value x_38559 = t71818.now();
for (Walk t71820(listed({get(s2_38557, NM(127), SITE(44695)), ({ Value t71821 = get(s2_38557, NM(127), SITE(44696)); add(t71821, Value((num(get(s2_38557, NM(1035), SITE(44697))) / 2.0))); }), ({ Value t71822 = get(s2_38557, NM(127), SITE(44698)); add(t71822, get(s2_38557, NM(1035), SITE(44699))); })})); t71820.next();) { Value b_38560 = t71820.now();
{
Value p_38561 = f4527(x_38559, cols3_38531, sc_38521, M7_38530, sg_38529, out10_38523); double o_38562 = std::fabs(num(({ Value t71824 = ({ const Value t71823[] = {p_38561}; call(off3_38525, undefined, t71823, uint32_t(1)); }); add(t71824, Value((num(sg_38529) * num(b_38560)))); }))); Value e_38563 = (less(sg_38529, Value(0.0), 0) ? get(p_38561, NM(1764), SITE(44700)) : get(p_38561, NM(1765), SITE(44701)));
(void)(v_38558 = ({ double t71827 = v_38558; Jmin(t71827, num((less(Value(o_38562), add(e_38563, Value(0.3)), 0) ? get(p_38561, NM(221), SITE(44702)) : ({ const Value t71825 = sc_38521; ({ const Value t71826[] = {p_38561, sg_38529, Value(o_38562), Value((num(M7_38530) - (num(sg_38529) * num(x_38559))))}; invoke(t71825, NM(1228), SITE(44703), t71826, uint32_t(4)); }); })))); }));
}
}
}
return v_38558;
}
// function 115985
Value w4545(const Call& c) { (void)c;   const Value t_38630 = c.fn->held_()[0];  Value v_38642 = c[0]; Value k_38643 = c[1]; 
return Value(({ double t71910 = (num(v_38642) * 0.55); (t71910 + (num(element(get(t_38630, NM(1066), SITE(44785)), k_38643)) * 0.25)); }));
}
// list 117092
Value w4611(const Call& c) { (void)c;   const Value w_39004 = c.fn->held_()[0];  Value a2_39019 = c[0]; Value b_39020 = c[1]; Value kind3_39021 = c[2]; 
return (truthy(({ const Value t72746 = kind3_39021; !truthy(t72746) ? t72746 : Value(!equal(kind3_39021, TX(204))); })) ? Value(array()) : ({ const Value t72744 = w_39004; ({ const Value t72745[] = {a2_39019, b_39020, TX(204)}; invoke(t72744, NM(75), SITE(45424), t72745, uint32_t(3)); }); }));
}
// up6 117847
double f4707(Value X_39692, Value hh_39673, double H6_39657, Value a0_39669, Value b0_39670) { 
return (f4702(X_39692, H6_39657, a0_39669, b0_39670) + 1.0);
}
Value w4707(const Call& c) { (void)c; const Value hh_39673 = c.fn->held_()[0]; const double H6_39657 = num(c.fn->held_()[1]); const Value a0_39669 = c.fn->held_()[2]; const Value b0_39670 = c.fn->held_()[3]; return Value(f4707(c[0], hh_39673, H6_39657, a0_39669, b0_39670)); }
// lev 118001
Value f4745(Value p_39907, Value sc_39843) { Globals& G = *now_; 
return add(({ const Value t74248[] = {sc_39843, get(p_39907, NM(78), SITE(46299))}; call(G.levelOf_4114, undefined, t74248, uint32_t(2)); }), Value(0.02));
}
// function 121266
Value w4797(const Call& c) { (void)c;     Value v_40216 = c[0]; 
return Value((-num(v_40216)));
}
// at18 122808
Value f5028(double u_41478, double v_41479, Value a2_41461, Value b_41462, Value d_41464, Value c2_41463) { Globals& G = *now_; 
return listed({({ const Value t76533[] = {({ const Value t76534[] = {element(a2_41461, 0.0), element(b_41462, 0.0), Value(u_41478)}; call(G.I_4221, undefined, t76534, uint32_t(3)); }), ({ const Value t76535[] = {element(d_41464, 0.0), element(c2_41463, 0.0), Value(u_41478)}; call(G.I_4221, undefined, t76535, uint32_t(3)); }), Value(v_41479)}; call(G.I_4221, undefined, t76533, uint32_t(3)); }), ({ const Value t76536[] = {({ const Value t76537[] = {element(a2_41461, 1.0), element(b_41462, 1.0), Value(u_41478)}; call(G.I_4221, undefined, t76537, uint32_t(3)); }), ({ const Value t76538[] = {element(d_41464, 1.0), element(c2_41463, 1.0), Value(u_41478)}; call(G.I_4221, undefined, t76538, uint32_t(3)); }), Value(v_41479)}; call(G.I_4221, undefined, t76536, uint32_t(3)); })});
}
// brush2 127624
Value f5083(Value P15_41762) { Globals& G = *now_; 
double x_41763 = 82.0;
{ double i_41764 = 0.0;
for (; (i_41764 < 15.0); (i_41764 = (i_41764 + 1.0))) {
{
double a2_41765 = (((i_41764 / 14.0) - 0.5) * 2.0);
(void)({ const Value t77541 = P15_41762; ({ const Value t77542[] = {glue({TX(264), ({ const Value t77543[] = {Value((x_41763 + (a2_41765 * 9.0)))}; call(G.N4_4220, undefined, t77543, uint32_t(1)); }), TX(2694), ({ const Value t77544[] = {Value((x_41763 + (a2_41765 * 22.0)))}; call(G.N4_4220, undefined, t77544, uint32_t(1)); }), TX(1), ({ const Value t77545[] = {Value((2.0 + ((2.0 * a2_41765) * a2_41765)))}; call(G.N4_4220, undefined, t77545, uint32_t(1)); })}), Value(1.8), (truthy(double(i32(i_41764) & i32(1.0))) ? listed({Value(150.0), Value(112.0), Value(48.0)}) : listed({Value(104.0), Value(80.0), Value(40.0)})), Value(1.0)}; invoke(t77541, NM(579), SITE(47977), t77542, uint32_t(4)); }); });
}
} }
(void)({ const Value t77546 = P15_41762; ({ const Value t77547[] = {({ const Value t77548[] = {Value(x_41763), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov3_4224, undefined, t77548, uint32_t(4)); }), TX(2656)}; invoke(t77546, NM(127), SITE(47978), t77547, uint32_t(2)); }); });
(void)({ const Value t77549 = P15_41762; ({ const Value t77550[] = {({ const Value t77551[] = {Value(x_41763), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov3_4224, undefined, t77551, uint32_t(4)); }), Value(0.6), TX(246), Value(0.7)}; invoke(t77549, NM(579), SITE(47979), t77550, uint32_t(4)); }); });
return undefined;
}
// function 140796
Value w5113(const Call& c) { (void)c;   const Value b_41918 = c.fn->held_()[0]; const Value a2_41917 = c.fn->held_()[1];  Value h4_41925 = c[0]; 
return Value(((!equal(get(h4_41925, NM(57), SITE(48157)), TX(1931)) && less(get(h4_41925, NM(126), SITE(48158)), b_41918, 0)) && less(get(h4_41925, NM(127), SITE(48159)), a2_41917, 1)));
}
// function 146506
Value w5178(const Call& c) { (void)c;   const Value k_42464 = c.fn->held_()[0];  Value n3_42465 = c[0]; 
return Value((num(n3_42465) * num(k_42464)));
}
// step 164823
Value w5453(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_43779 = c.fn->held_()[0]; Box* own9_43754 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_43750 = c.fn->held_()[2]; Box* stamp3_43753 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_43748 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_43747 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K2_43740 = c.fn->held_()[6]; Box* note2_43746 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value The2_43766 = c.fn->held_()[8]; const Value hit3_43756 = c.fn->held_()[9]; const Value did_43804 = c.fn->held_()[10]; Box* HANDS3_43742 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* show4_43782 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* clamp63_43775 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_43774 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* FAULTS2_43743 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* cap5_43771 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* the2_43765 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* canHave2_43781 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* bodily_43801 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* known5_43751 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sponsorOffers2_43783 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* OWNED2_43800 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value s2_44070 = c[0]; Value id_44071 = c[1]; Value step5_44072 = c[2]; Value who3_44073 = c[3]; 
(void)({ const Value t81934[] = {s2_44070}; call(free4_43779, undefined, t81934, uint32_t(1)); });
Value c2_44074 = ({ const Value t81935[] = {s2_44070, id_44071}; call(own9_43754->v, undefined, t81935, uint32_t(2)); }); Value x_44075 = ({ const Value t81939 = ({ Value t81937; t81937 = ({ const Value t81938 = c2_44074; if (t81938.none()) goto L81936; get(t81938, NM(487), SITE(51420)); }); L81936: t81937; }); !truthy(t81939) ? t81939 : f5418(c2_44074); });
(void)({ const Value t81940[] = {({ const Value t81947 = ({ const Value t81943 = x_44075; !truthy(t81943) ? t81943 : Value(({ Value t81942 = get(c2_44074, NM(590), SITE(51421)); less(t81942, ({ const Value t81941[] = {s2_44070}; call(stamp3_43753->v, undefined, t81941, uint32_t(1)); }), 2); })); }); !truthy(t81947) ? t81947 : Value(equal(({ Value t81945; t81945 = ({ const Value t81946 = get(c2_44074, NM(2092), SITE(51422)); if (t81946.none()) goto L81944; get(t81946, NM(116), SITE(51423)); }); L81944: t81945; }), TX(2982))); }), TX(3048)}; call(need3_43750, undefined, t81940, uint32_t(2)); });
(void)({ const Value t81948[] = {Value(!truthy(get(get(c2_44074, NM(2092), SITE(51424)), NM(12), SITE(51425)))), TX(3163)}; call(need3_43750, undefined, t81948, uint32_t(2)); });
(void)({ const Value t81949[] = {Value(equal(get(x_44075, NM(50), SITE(51426)), step5_44072)), TX(3164)}; call(need3_43750, undefined, t81949, uint32_t(2)); });
if (equal(who3_44073, TX(3105))) {
{
(void)({ const Value t81950[] = {get(x_44075, NM(710), SITE(51427)), TX(3165)}; call(need3_43750, undefined, t81950, uint32_t(2)); });
Value p2_44080 = ({ const Value t81951 = get(get(x_44075, NM(710), SITE(51428)), NM(517), SITE(51429)); truthy(t81951) ? t81951 : Value(0.0); }); Value n3_44081 = ({ const Value t81952 = get(get(x_44075, NM(710), SITE(51430)), NM(2132), SITE(51431)); truthy(t81952) ? t81952 : Value(0.0); });
if (truthy(n3_44081)) {
{
(void)({ const Value t81953[] = {Value(less(get(s2_44070, NM(2132), SITE(51432)), Value(0.0), 1)), TX(3162)}; call(need3_43750, undefined, t81953, uint32_t(2)); });
(void)({ const Value t81954[] = {s2_44070, p2_44080}; call(cash3_43748->v, undefined, t81954, uint32_t(2)); });
if (truthy(p2_44080)) {
(void)({ const Value t81955[] = {s2_44070, Value((-num(p2_44080))), TX(3156)}; call(pay3_43747->v, undefined, t81955, uint32_t(3)); });
}
(void)({ const bool t81956 = true; set(get(c2_44074, NM(487), SITE(51433)), NM(710), Value(t81956), SITE(51434)); t81956; });
(void)({ const Value t81957 = global(NM(51), SITE(51435)); ({ const Value t81958[] = {get(c2_44074, NM(2092), SITE(51436)), made(SHAPE(837), {step5_44072, n3_44081, f5430(s2_44070, c2_44074, ({ Obj* t81959 = object(2); copyInto(t81959, x_44075); t81959->put(NM(2132), n3_44081); Value{t81959}; }), TX(3117), clamp63_43775, HANDS3_43742)})}; invoke(t81957, NM(470), SITE(51437), t81958, uint32_t(2)); }); });
(void)({ const Value t81960 = get(K2_43740, NM(2149), SITE(51438)); ({ const Value t81961[] = {s2_44070, id_44071}; invoke(t81960, NM(2150), SITE(51439), t81961, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const bool t81962 = true; set(get(c2_44074, NM(487), SITE(51440)), NM(710), Value(t81962), SITE(51441)); t81962; });
(void)({ const Value t81963 = get(get(c2_44074, NM(487), SITE(51442)), NM(1033), SITE(51443)); ({ const Value t81964[] = {get(x_44075, NM(50), SITE(51444))}; invoke(t81963, NM(2), SITE(51445), t81964, uint32_t(1)); }); });
(void)({ const Value t81965[] = {s2_44070, glue({({ const Value t81966[] = {get(c2_44074, NM(141), SITE(51446))}; call(The2_43766, undefined, t81966, uint32_t(1)); }), TX(3166)})}; call(note2_43746->v, undefined, t81965, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t81967[] = {({ const Value t81968 = f5433(x_44075); ({ const Value t81969[] = {who3_44073}; invoke(t81968, NM(306), SITE(51447), t81969, uint32_t(1)); }); }), TX(3167)}; call(need3_43750, undefined, t81967, uint32_t(2)); });
Value p_44076 = f5431(x_44075, who3_44073, round53_43774, HANDS3_43742); Value q2_44077 = f5430(s2_44070, c2_44074, x_44075, who3_44073, clamp63_43775, HANDS3_43742);
(void)({ const Value t81970[] = {s2_44070, p_44076}; call(cash3_43748->v, undefined, t81970, uint32_t(2)); });
if (equal(get(x_44075, NM(50), SITE(51448)), TX(60))) {
(void)({ const bool t81971 = false; set(get(c2_44074, NM(487), SITE(51449)), NM(710), Value(t81971), SITE(51450)); t81971; });
}
if (equal(who3_44073, TX(3117))) {
{
(void)({ const Value t81972[] = {Value(less(get(s2_44070, NM(2132), SITE(51451)), Value(0.0), 1)), TX(3162)}; call(need3_43750, undefined, t81972, uint32_t(2)); });
if (truthy(p_44076)) {
(void)({ const Value t81973[] = {s2_44070, Value((-num(p_44076))), TX(3156)}; call(pay3_43747->v, undefined, t81973, uint32_t(3)); });
}
(void)({ const Value t81974 = global(NM(51), SITE(51452)); ({ const Value t81975[] = {get(c2_44074, NM(2092), SITE(51453)), made(SHAPE(837), {step5_44072, get(x_44075, NM(2132), SITE(51454)), q2_44077})}; invoke(t81974, NM(470), SITE(51455), t81975, uint32_t(2)); }); });
(void)({ const Value t81976 = get(K2_43740, NM(2149), SITE(51456)); ({ const Value t81977[] = {s2_44070, id_44071}; invoke(t81976, NM(2150), SITE(51457), t81977, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t81978[] = {s2_44070, Value((-num(p_44076))), TX(3168)}; call(pay3_43747->v, undefined, t81978, uint32_t(3)); });
Value bad_44078 = ({ const Value t81979[] = {s2_44070, q2_44077}; call(hit3_43756, undefined, t81979, uint32_t(2)); }); Value t_44079 = f5369(s2_44070, c2_44074, step5_44072, bad_44078, who3_44073, FAULTS2_43743, cap5_43771, the2_43765, canHave2_43781, bodily_43801, known5_43751, stamp3_43753, sponsorOffers2_43783, OWNED2_43800);
(void)({ const Value t81981 = add(({ const Value t81980[] = {s2_44070}; call(stamp3_43753->v, undefined, t81980, uint32_t(1)); }), Value(1.0)); set(c2_44074, NM(590), t81981, SITE(51458)); t81981; });
(void)({ const Value t81982 = listed({who3_44073, get(c2_44074, NM(590), SITE(51459))}); set(c2_44074, NM(54), t81982, SITE(51460)); t81982; });
(void)({ const Value t81983 = glue({get(element(HANDS3_43742->v, who3_44073), NM(65), SITE(51461)), TX(3169), t_44079}); set(c2_44074, NM(2056), t81983, SITE(51462)); t81983; });
(void)({ const Value t81984[] = {s2_44070, who3_44073, (truthy(get(c2_44074, NM(487), SITE(51467))) ? get(({ Value t81985 = G.KITS_126; element(t81985, get(get(c2_44074, NM(487), SITE(51463)), NM(164), SITE(51464))); }), NM(6), SITE(51465)) : get(c2_44074, NM(141), SITE(51466))), get(x_44075, NM(65), SITE(51468)), get(x_44075, NM(751), SITE(51469)), Value(({ Value t81986 = get(x_44075, NM(2132), SITE(51470)); (num(t81986) * G.HOURS3_5402); })), bad_44078}; call(show4_43782->v, undefined, t81984, uint32_t(7)); });
return undefined;
}
// weekStart 167321
Value f5648(Value s2_44745) { Globals& G = *now_; 
(void)({ const Value t83763 = G.TALE_5721; ({ const Value t83764[] = {s2_44745}; invoke(t83763, NM(2079), SITE(53084), t83764, uint32_t(1)); }); });
(void)({ const double t83765 = G.EVENINGS_5447; set(s2_44745, NM(2132), Value(t83765), SITE(53085)); t83765; });
(void)({ const double t83766 = 0.0; set(s2_44745, NM(2228), Value(t83766), SITE(53086)); t83766; });
(void)({ const bool t83768 = ({ const bool t83767 = false; set(s2_44745, NM(2230), Value(t83767), SITE(53087)); t83767; }); set(s2_44745, NM(2229), Value(t83768), SITE(53088)); t83768; });
Value now4_44746 = ({ const Value t83769[] = {s2_44745}; call(G.stamp2_5566, undefined, t83769, uint32_t(1)); }); Value t_44747 = ({ const Value t83770[] = {s2_44745}; call(G.tier_5622, undefined, t83770, uint32_t(1)); });
for (Walk t83771(get(s2_44745, NM(1503), SITE(53089))); t83771.next();) { Value c2_44751 = t83771.now();
if (truthy(({ const Value t83772 = get(c2_44751, NM(590), SITE(53090)); !truthy(t83772) ? t83772 : Value(less(get(c2_44751, NM(590), SITE(53091)), now4_44746, 2)); }))) {
{
(void)({ const double t83773 = 0.0; set(c2_44751, NM(590), Value(t83773), SITE(53092)); t83773; });
(void)eraseName(c2_44751, NM(2282));
if (truthy(get(c2_44751, NM(2056), SITE(53093)))) {
{
(void)({ const Value t83774[] = {s2_44745, get(c2_44751, NM(2056), SITE(53094))}; call(G.note_5529, undefined, t83774, uint32_t(2)); });
(void)({ const Value t83775 = null; set(c2_44751, NM(2056), t83775, SITE(53095)); t83775; });
}
}
}
}
}
(void)({ const Value t83778 = ({ const Value t83776 = get(s2_44745, NM(1274), SITE(53096)); ({ const Value t83777[] = {Value(function(w5649, "", 1, {now4_44746}, 2))}; invoke(t83776, NM(53), SITE(53097), t83777, uint32_t(1)); }); }); set(s2_44745, NM(1274), t83778, SITE(53098)); t83778; });
Value can5_44748 = ({ const Value t83783 = ({ const Value t83781 = ({ const Value t83779 = global(NM(51), SITE(53099)); ({ const Value t83780[] = {G.CARS6_5463}; invoke(t83779, NM(479), SITE(53100), t83780, uint32_t(1)); }); }); ({ const Value t83782[] = {Value(function(w5650, "", 1, {t_44747}, 2))}; invoke(t83781, NM(53), SITE(53101), t83782, uint32_t(1)); }); }); ({ const Value t83784[] = {global(NM(640), SITE(53102))}; invoke(t83783, NM(16), SITE(53103), t83784, uint32_t(1)); }); });
double guard2_44749 = 0.0;
while ((less(lengthOf(get(s2_44745, NM(1274), SITE(53104)), SITE(53105)), Value(5.0), 0) && (({ const double t83785 = guard2_44749; guard2_44749 = (t83785 + 1.0); t83785; }) < 20.0))) {
{
Box* i_44754 = box(({ const Value t83786[] = {s2_44745, can5_44748}; call(G.pick4_5457, undefined, t83786, uint32_t(2)); }));
if (truthy(({ const Value t83787[] = {s2_44745, Value(0.45)}; call(G.hit_5459, undefined, t83787, uint32_t(2)); }))) {
(void)(i_44754->v = ({ const Value t83788[] = {s2_44745, ({ const Value t83789 = can5_44748; ({ const Value t83790[] = {Value(function(w5651, "", 1, {t_44747}, 2))}; invoke(t83789, NM(53), SITE(53106), t83790, uint32_t(1)); }); })}; call(G.pick4_5457, undefined, t83788, uint32_t(2)); }));
}
if (({ Value t83793 = lengthOf(({ const Value t83791 = get(s2_44745, NM(1274), SITE(53107)); ({ const Value t83792[] = {Value(function(w5652, "", 1, {Value(reinterpret_cast<uint64_t>(i_44754), 0)}, 2))}; invoke(t83791, NM(53), SITE(53108), t83792, uint32_t(1)); }); }), SITE(53109)); less(t83793, Value((1.0 + double((guard2_44749 > 12.0)))), 0); })) {
(void)({ const Value t83794 = get(s2_44745, NM(1274), SITE(53110)); ({ const Value t83795[] = {f5639(s2_44745, i_44754->v, undefined)}; invoke(t83794, NM(2), SITE(53111), t83795, uint32_t(1)); }); });
}
}
}
if ((!truthy(({ const Value t83796 = get(s2_44745, NM(1274), SITE(53112)); ({ const Value t83797[] = {Value(function(w5653, "", 1, {s2_44745}, 2))}; invoke(t83796, NM(56), SITE(53113), t83797, uint32_t(1)); }); })) && !truthy(lengthOf(get(s2_44745, NM(1503), SITE(53114)), SITE(53115))))) {
(void)({ Value t83800 = get(s2_44745, NM(1274), SITE(53116)); ({ const Value t83799 = f5639(s2_44745, ({ const Value t83798[] = {s2_44745, listed({Value(61.0), Value(19.0), Value(14.0)})}; call(G.pick4_5457, undefined, t83798, uint32_t(2)); }), Value(0.7)); put(t83800, Value(0.0), t83799); t83799; }); });
}
(void)({ const Value t83814 = ({ const Value t83812 = ({ const Value t83810 = ({ const Value t83808 = ({ const Value t83801[] = {s2_44745, ({ const Value t83806 = ({ const Value t83804 = ({ const Value t83802 = global(NM(51), SITE(53117)); ({ const Value t83803[] = {G.CARS6_5463}; invoke(t83802, NM(479), SITE(53118), t83803, uint32_t(1)); }); }); ({ const Value t83805[] = {global(NM(640), SITE(53119))}; invoke(t83804, NM(16), SITE(53120), t83805, uint32_t(1)); }); }); ({ const Value t83807[] = {Value(function(w5654, "", 1, {t_44747, s2_44745}, 2))}; invoke(t83806, NM(53), SITE(53121), t83807, uint32_t(1)); }); })}; call(G.shuffle_5460, undefined, t83801, uint32_t(2)); }); ({ const Value t83809[] = {Value(0.0), Value(3.0)}; invoke(t83808, NM(232), SITE(53122), t83809, uint32_t(2)); }); }); ({ const Value t83811[] = {Value(function(w5655, "", 2, {}, 2))}; invoke(t83810, NM(68), SITE(53123), t83811, uint32_t(1)); }); }); ({ const Value t83813[] = {Value(function(w5656, "", 1, {}, 2))}; invoke(t83812, NM(16), SITE(53124), t83813, uint32_t(1)); }); }); set(s2_44745, NM(2236), t83814, SITE(53125)); t83814; });
if ((!truthy(lengthOf(get(s2_44745, NM(1503), SITE(53126)), SITE(53127))) && !truthy(({ const Value t83815 = get(s2_44745, NM(2236), SITE(53128)); ({ const Value t83816[] = {Value(function(w5657, "", 1, {}, 2))}; invoke(t83815, NM(56), SITE(53129), t83816, uint32_t(1)); }); })))) {
(void)({ const Value t83817 = get(s2_44745, NM(2236), SITE(53130)); ({ const Value t83818[] = {made(SHAPE(903), {Value(19.0), Value(60.0), Value(250.0)})}; invoke(t83817, NM(1143), SITE(53131), t83818, uint32_t(1)); }); });
}
{
Value l_44763 = ({ const Value t83819 = G.lands2_5623; ({ const Value t83820[] = {Value(function(w5658, "", 1, {}, 2))}; invoke(t83819, NM(53), SITE(53132), t83820, uint32_t(1)); }); });
Value to2_44764 = ({ const Value t83821 = G.TALE_5721; ({ const Value t83822[] = {s2_44745, Value((less(get(s2_44745, NM(2079), SITE(53133)), Value(10.0), 1) ? 1.0 : 0.0))}; invoke(t83821, NM(1558), SITE(53134), t83822, uint32_t(2)); }); });
(void)({ const Value t83829 = (truthy(({ const Value t83828 = to2_44764; !truthy(t83828) ? t83828 : ({ const Value t83826 = G.lands2_5623; ({ const Value t83827[] = {(equal(to2_44764, TX(218)) ? TX(79) : to2_44764)}; invoke(t83826, NM(306), SITE(53138), t83827, uint32_t(1)); }); }); })) ? to2_44764 : ({ const Value t83825 = element(l_44763, ({ double t83824 = ({ double t83823 = (num(get(s2_44745, NM(438), SITE(53135))) * 2.0); (t83823 + (less(get(s2_44745, NM(2079), SITE(53136)), Value(10.0), 1) ? 1.0 : 0.0)); }); Jmod(t83824, num(lengthOf(l_44763, SITE(53137)))); })); truthy(t83825) ? t83825 : TX(36); })); set(s2_44745, NM(1558), t83829, SITE(53139)); t83829; });
}
if (!(equal(get(s2_44745, NM(438), SITE(53140)), Value(1.0)) && equal(get(s2_44745, NM(2079), SITE(53141)), Value(1.0)))) {
(void)({ const Value t83831 = ({ const Value t83830[] = {s2_44745}; call(G.jobsNow_5611, undefined, t83830, uint32_t(1)); }); set(s2_44745, NM(456), t83831, SITE(53142)); t83831; });
}
(void)({ const Value t83832 = f5660(s2_44745); set(s2_44745, NM(2110), t83832, SITE(53143)); t83832; });
(void)({ const Value t83833 = f5663(s2_44745); set(s2_44745, NM(2237), t83833, SITE(53144)); t83833; });
if (truthy(({ const bool t83836 = (((!truthy(lengthOf(get(s2_44745, NM(2103), SITE(53145)), SITE(53146))) && less(lengthOf(get(s2_44745, NM(2104), SITE(53147)), SITE(53148)), Value(2.0), 0)) && less(get(s2_44745, NM(2238), SITE(53149)), now4_44746, 2)) && ({ Value t83834 = get(s2_44745, NM(2079), SITE(53150)); less(t83834, Value((G.LAST_RACE_5509 - 3.0)), 0); })); !t83836 ? Value(t83836) : ({ const Value t83835[] = {s2_44745, Value((0.1 + (num(get(s2_44745, NM(65), SITE(53151))) / 250.0)))}; call(G.hit_5459, undefined, t83835, uint32_t(2)); }); }))) {
(void)({ const Value t83837 = f5664(s2_44745); set(s2_44745, NM(2103), t83837, SITE(53152)); t83837; });
} else {
if (truthy(({ const Value t83839 = lengthOf(get(s2_44745, NM(2103), SITE(53153)), SITE(53154)); !truthy(t83839) ? t83839 : ({ const Value t83838[] = {s2_44745, Value(0.4)}; call(G.hit_5459, undefined, t83838, uint32_t(2)); }); }))) {
(void)({ const Value t83840 = Value(array()); set(s2_44745, NM(2103), t83840, SITE(53155)); t83840; });
}
}
if (truthy(({ const bool t83842 = (!truthy(get(s2_44745, NM(603), SITE(53156))) && less(get(s2_44745, NM(2079), SITE(53157)), Value(1.0), 1)); !t83842 ? Value(t83842) : ({ const Value t83841[] = {s2_44745, Value(0.33)}; call(G.hit_5459, undefined, t83841, uint32_t(2)); }); }))) {
(void)({ const Value t83843 = f5671(s2_44745); set(s2_44745, NM(603), t83843, SITE(53158)); t83843; });
}
Value cz_44750 = get(get(s2_44745, NM(2102), SITE(53159)), NM(2283), SITE(53160));
if (truthy(({ const Value t83844 = cz_44750; !truthy(t83844) ? t83844 : Value(less(cz_44750, now4_44746, 2)); }))) {
{
(void)eraseName(get(s2_44745, NM(2102), SITE(53161)), NM(2283));
if (truthy(({ const Value t83845[] = {s2_44745, Value(0.67)}; call(G.hit_5459, undefined, t83845, uint32_t(2)); }))) {
{
(void)f5589(s2_44745, Value(550.0), TX(3013));
(void)({ const Value t83846[] = {s2_44745, TX(3453)}; call(G.note_5529, undefined, t83846, uint32_t(2)); });
}
} else {
(void)({ const Value t83847[] = {s2_44745, TX(3454), TX(2993)}; call(G.note_5529, undefined, t83847, uint32_t(3)); });
}
}
}
if (truthy(element(G.T5_5468, (-11.0)))) {
(void)({ const Value t83848 = G.W8_5718; ({ const Value t83849[] = {s2_44745}; invoke(t83848, NM(2079), SITE(53162), t83849, uint32_t(1)); }); });
}
(void)({ const Value t83850 = G.WAY5_5719; ({ const Value t83851[] = {s2_44745}; invoke(t83850, NM(2079), SITE(53163), t83851, uint32_t(1)); }); });
return undefined;
}
// function 169489
Value w5789(const Call& c) { Globals& G = *now_; (void)c;   const Value refs_45243 = c.fn->held_()[0]; const Value s2_45242 = c.fn->held_()[1];  Value q2_45264 = c[0]; 
Value m3_45265 = (truthy(get(q2_45264, NM(1081), SITE(55370))) ? listed({made(SHAPE(912), {TX(2)})}) : ({ const Value t86029 = refs_45243; ({ const Value t86030[] = {Value(function(w5790, "", 1, {s2_45242, q2_45264}, 2))}; invoke(t86029, NM(16), SITE(55369), t86030, uint32_t(1)); }); })); Value good_45266 = ({ const Value t86035 = ({ const Value t86031 = m3_45265; ({ const Value t86032[] = {Value(function(w5791, "", 1, {}, 2))}; invoke(t86031, NM(381), SITE(55371), t86032, uint32_t(1)); }); }); truthy(t86035) ? t86035 : ({ const Value t86033 = m3_45265; ({ const Value t86034[] = {Value(function(w5792, "", 1, {}, 2))}; invoke(t86033, NM(381), SITE(55372), t86034, uint32_t(1)); }); }); }); double fast_45267 = (truthy(({ const Value t86044 = get(q2_45264, NM(2291), SITE(55378)); !truthy(t86044) ? t86044 : ({ Value t86042; t86042 = ({ const Value t86043 = good_45266; if (t86043.none()) goto L86041; get(t86043, NM(1099), SITE(55379)); }); L86041: t86042; }); })) ? ({ double t86040 = f5594(get(good_45266, NM(1099), SITE(55373)), undefined, undefined); (t86040 / num(({ const Value t86036 = global(NM(14), SITE(55374)); ({ Arr* t86037 = array(1); spread(t86037, ({ const Value t86038 = get(q2_45264, NM(1503), SITE(55375)); ({ const Value t86039[] = {Value(function(w5793, "", 1, {}, 2))}; invoke(t86038, NM(16), SITE(55376), t86039, uint32_t(1)); }); })); const Value t86037r = invoke(t86036, NM(252), SITE(55377), t86037->a, uint32_t(t86037->n)); keep(t86037); t86037r; }); }))); }) : 1.0);
return made(SHAPE(951), {q2_45264, (truthy(good_45266) ? TX(2) : ({ const Value t86051 = element(({ const Value t86049 = ({ const Value t86047 = ({ const Value t86045 = m3_45265; ({ const Value t86046[] = {Value(function(w5794, "", 1, {}, 2))}; invoke(t86045, NM(16), SITE(55380), t86046, uint32_t(1)); }); }); ({ const Value t86048[] = {Value(function(w5795, "", 1, {}, 2))}; invoke(t86047, NM(53), SITE(55381), t86048, uint32_t(1)); }); }); ({ const Value t86050[] = {Value(function(w5796, "", 2, {}, 2))}; invoke(t86049, NM(68), SITE(55382), t86050, uint32_t(1)); }); }), 0.0); truthy(t86051) ? t86051 : TX(3932); })), (truthy(good_45266) ? ({ const Value t86052 = get(good_45266, NM(2293), SITE(55383)); !t86052.none() ? t86052 : Value(0.0); }) : ({ Value t86054 = get(q2_45264, NM(2194), SITE(55384)); add(t86054, ({ const Value t86053 = get(q2_45264, NM(2215), SITE(55385)); truthy(t86053) ? t86053 : Value(0.0); })); })), ({ const Value t86057 = ({ const Value t86056 = ({ const Value t86055 = get(q2_45264, NM(2291), SITE(55386)); !truthy(t86055) ? t86055 : Value((fast_45267 >= 1.04)); }); !truthy(t86056) ? t86056 : Value(!truthy(get(q2_45264, NM(2253), SITE(55387)))); }); !truthy(t86057) ? t86057 : Value(!truthy(get(q2_45264, NM(581), SITE(55388)))); }), Value(({ double t86069 = ({ double t86068 = ({ Value t86064 = ({ Value t86063 = ({ Value t86060 = ({ const Value t86058[] = {q2_45264}; call(G.RANK_5698, undefined, t86058, uint32_t(1)); }); add(t86060, Value((truthy(({ const Value t86059 = get(q2_45264, NM(2291), SITE(55389)); !truthy(t86059) ? t86059 : Value(less(get(get(s2_45242, NM(2091), SITE(55390)), NM(1130), SITE(55391)), Value(2.0), 1)); })) ? ((fast_45267 < 1.015) ? 5.0 : ((fast_45267 < 1.04) ? 1.0 : (-4.0))) : 0.0))); }); add(t86063, Value((truthy(({ const Value t86062 = get(q2_45264, NM(2258), SITE(55392)); !truthy(t86062) ? t86062 : get(({ Value t86061 = get(s2_45242, NM(2235), SITE(55393)); element(t86061, get(q2_45264, NM(2258), SITE(55394))); }), NM(2259), SITE(55395)); })) ? 0.5 : 0.0))); }); (num(t86064) - (equal(get(q2_45264, NM(214), SITE(55396)), TX(3566)) ? 1.0 : 0.0)); }); (t86068 + (truthy(({ const Value t86067 = get(q2_45264, NM(1558), SITE(55397)); !truthy(t86067) ? t86067 : ({ const Value t86065 = refs_45243; ({ const Value t86066[] = {Value(function(w5797, "", 1, {s2_45242, q2_45264}, 2))}; invoke(t86065, NM(56), SITE(55398), t86066, uint32_t(1)); }); }); })) ? 9.0 : 0.0)); }); (t86069 - (((equal(get(q2_45264, NM(57), SITE(55399)), TX(3544)) && !truthy(get(q2_45264, NM(1558), SITE(55400)))) && less(get(s2_45242, NM(65), SITE(55401)), Value(30.0), 0)) ? 4.0 : 0.0)); }))});
}
// function 169491
Value w5795(const Call& c) { (void)c;     Value x_45273 = c[0]; 
return Value(!truthy(({ const Value t86076 = regex(TX(3934), ""); ({ const Value t86077[] = {x_45273}; invoke(t86076, NM(231), SITE(55410), t86077, uint32_t(1)); }); })));
}
// moveLine 169773
Value f5824(Value s2_45323) { Globals& G = *now_; 
if (truthy(({ const bool t86185 = !truthy(get(s2_45323, NM(2156), SITE(55532))); t86185 ? Value(t86185) : get(get(s2_45323, NM(2156), SITE(55533)), NM(49), SITE(55534)); }))) {
return undefined;
}
(void)({ Value t86188 = get(s2_45323, NM(2156), SITE(55535)); ({ const Value t86187 = ({ const Value t86186[] = {s2_45323}; call(G.stamp2_5566, undefined, t86186, uint32_t(1)); }); set(t86188, NM(49), t86187, SITE(55536)); t86187; }); });

for (Walk t86189(({ Arr* t86190 = array(3); spread(t86190, get(s2_45323, NM(1503), SITE(55537))); t86190->push(get(s2_45323, NM(2231), SITE(55538))); spread(t86190, ({ const Value t86191 = get(s2_45323, NM(1274), SITE(55539)); ({ const Value t86192[] = {Value(function(w5826, "", 1, {}, 2))}; invoke(t86191, NM(16), SITE(55540), t86192, uint32_t(1)); }); })); Value{t86190}; })); t86189.next();) { Value c2_45327 = t86189.now();
if (truthy(c2_45327)) {
{
(void)({ const double t86193 = 1.0; set(c2_45327, NM(96), Value(t86193), SITE(55541)); t86193; });
for (Walk t86194(get(c2_45327, NM(2091), SITE(55542))); t86194.next();) { Value l_45328 = t86194.now();
if (equal(get(l_45328, NM(248), SITE(55543)), Value(2.0))) {
{
if (equal(get(l_45328, NM(266), SITE(55544)), TX(3956))) {
(void)eraseName(l_45328, NM(266));
} else {
if (!truthy(get(l_45328, NM(266), SITE(55545)))) {
(void)({ const Value t86197 = ({ const Value t86195[] = {({ Value t86196 = get(l_45328, NM(2252), SITE(55546)); add(t86196, Value(f5825(get(c2_45327, NM(141), SITE(55547))))); })}; call(G.r3_5450, undefined, t86195, uint32_t(1)); }); set(l_45328, NM(2252), t86197, SITE(55548)); t86197; });
}
}
}
}
}
}
}
}
for (Keys t86198(get(s2_45323, NM(355), SITE(55549))); t86198.next();) { Value i_45329 = t86198.now();
(void)({ Value t86202 = get(s2_45323, NM(355), SITE(55551)); ({ const Value t86201 = ({ const Value t86199[] = {({ Value t86200 = element(get(s2_45323, NM(355), SITE(55550)), i_45329); add(t86200, Value(f5825(i_45329))); })}; call(G.r3_5450, undefined, t86199, uint32_t(1)); }); put(t86202, i_45329, t86201); t86201; }); });
}
(void)({ Value t86205 = get(s2_45323, NM(2091), SITE(55554)); ({ const Value t86204 = ({ Obj* t86203 = object(1); copyInto(t86203, get(get(s2_45323, NM(2091), SITE(55552)), NM(2179), SITE(55553))); Value{t86203}; }); set(t86205, NM(665), t86204, SITE(55555)); t86204; }); });
(void)({ Value t86207 = get(s2_45323, NM(2091), SITE(55556)); ({ const Value t86206 = Value(object()); set(t86207, NM(2179), t86206, SITE(55557)); t86206; }); });
return undefined;
}
Value w5824(const Call& c) { (void)c;  return Value(f5824(c[0])); }
// still6 170528
Value f5852(Value x_45489, Value V5_45490, Value P15_45491, Value s2_45492) { Globals& G = *now_; 
const Value t86570 = V5_45490; needObject(t86570); Value k_45493 = get(t86570, NM(164), SITE(55765)); Value X_45494 = get(t86570, NM(114), SITE(55766)); Value g_45495 = get(t86570, NM(8), SITE(55767)); Value w_45496 = get(t86570, NM(4), SITE(55768)); Value h4_45497 = get(t86570, NM(203), SITE(55769)); Value B13_45498 = get(V5_45490, NM(119), SITE(55770)); Value p_45499 = ({ const Value t86571[] = {x_45489, k_45493}; construct(G.Pen2_1887, t86571, uint32_t(2)); }); Value R5_45500 = ({ const Value t86572[] = {Value(11.0)}; call(G.rng2_5747, undefined, t86572, uint32_t(1)); }); double top3_45501 = ({ double t86573 = (num(g_45495) - (0.42 * num(k_45493))); (t86573 - (G.HIGH5_5745 * num(k_45493))); }); double y02_45502 = Jmax(0.0, top3_45501);
Value G21_45503 = undefined;
(void)({ const Value t86574 = TX(4078); set(x_45489, NM(27), t86574, SITE(55771)); t86574; });
(void)({ const Value t86575 = x_45489; ({ const Value t86576[] = {Value(0.0), Value(0.0), w_45496, B13_45498}; invoke(t86575, NM(46), SITE(55772), t86576, uint32_t(4)); }); });
double bh_45504 = (0.075 * num(k_45493)); double bw_45505 = (0.25 * num(k_45493)); double rows5_45506 = std::ceil(((num(B13_45498) - y02_45502) / bh_45504));
{ double r_45509 = 0.0;
for (; (r_45509 < rows5_45506); (r_45509 = (r_45509 + 1.0))) {
{ double q2_45510 = (-1.0);
for (; ({ double t86579 = (q2_45510 * bw_45505); less(Value(t86579), add(w_45496, Value(bw_45505)), 0); }); (q2_45510 = (q2_45510 + 1.0))) {
{
double a2_45511 = ({ double t86580 = (q2_45510 * bw_45505); (t86580 + (truthy(double(i32(r_45509) & i32(1.0))) ? (bw_45505 / 2.0) : 0.0)); }); double b_45512 = (num(B13_45498) - ((r_45509 + 1.0) * bh_45504)); Value u_45513 = call(R5_45500, undefined, nullptr, uint32_t(0)); bool low9_45514 = ((r_45509 * 0.075) < 1.24);
(void)({ const Value t86581 = (low9_45514 ? glue({TX(1892), Value(double(i32((52.0 + (num(u_45513) * 15.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_45513) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((64.0 + (num(u_45513) * 12.0))) | i32(0.0))), TX(22)}) : glue({TX(1892), Value(double(i32((104.0 + (num(u_45513) * 34.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_45513) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((54.0 + (num(u_45513) * 16.0))) | i32(0.0))), TX(22)})); set(x_45489, NM(27), t86581, SITE(55773)); t86581; });
(void)({ const Value t86582 = x_45489; ({ const Value t86583[] = {Value((a2_45511 + 0.5)), Value((b_45512 + 0.5)), Value((bw_45505 - 1.0)), Value((bh_45504 - 1.0))}; invoke(t86582, NM(46), SITE(55774), t86583, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t86584 = TX(4079); set(x_45489, NM(27), t86584, SITE(55775)); t86584; });
(void)({ const Value t86585 = x_45489; ({ const Value t86586[] = {Value(0.0), Value((num(B13_45498) - (1.24 * num(k_45493)))), w_45496, Value(Jmax(1.0, (0.012 * num(k_45493))))}; invoke(t86585, NM(46), SITE(55776), t86586, uint32_t(4)); }); });
(void)(G21_45503 = ({ const Value t86587 = x_45489; ({ const Value t86588[] = {Value(0.0), Value(y02_45502), Value(0.0), B13_45498}; invoke(t86587, NM(295), SITE(55777), t86588, uint32_t(4)); }); }));
(void)({ const Value t86589 = G21_45503; ({ const Value t86590[] = {Value(0.0), TX(4080)}; invoke(t86589, NM(45), SITE(55778), t86590, uint32_t(2)); }); });
(void)({ const Value t86591 = G21_45503; ({ const Value t86592[] = {Value(0.35), TX(4081)}; invoke(t86591, NM(45), SITE(55779), t86592, uint32_t(2)); }); });
(void)({ const Value t86593 = G21_45503; ({ const Value t86594[] = {Value(0.8), TX(4082)}; invoke(t86593, NM(45), SITE(55780), t86594, uint32_t(2)); }); });
(void)({ const Value t86595 = G21_45503; ({ const Value t86596[] = {Value(1.0), TX(4083)}; invoke(t86595, NM(45), SITE(55781), t86596, uint32_t(2)); }); });
(void)({ const Value t86597 = G21_45503; set(x_45489, NM(27), t86597, SITE(55782)); t86597; });
(void)({ const Value t86598 = x_45489; ({ const Value t86599[] = {Value(0.0), Value(y02_45502), w_45496, Value((num(B13_45498) - y02_45502))}; invoke(t86598, NM(46), SITE(55783), t86599, uint32_t(4)); }); });
{ double n3_45515 = 0.0;
for (; (n3_45515 < 7.0); (n3_45515 = (n3_45515 + 1.0))) {
{
double a2_45516 = (num(call(R5_45500, undefined, nullptr, uint32_t(0))) * num(w_45496)); double z_45517 = ((0.04 + (num(call(R5_45500, undefined, nullptr, uint32_t(0))) * 0.1)) * num(k_45493));
(void)(G21_45503 = ({ const Value t86601 = x_45489; ({ const Value t86602[] = {Value(0.0), Value(y02_45502), Value(0.0), Value((y02_45502 + (num(add(Value(1.0), call(R5_45500, undefined, nullptr, uint32_t(0)))) * num(k_45493))))}; invoke(t86601, NM(295), SITE(55784), t86602, uint32_t(4)); }); }));
(void)({ const Value t86603 = G21_45503; ({ const Value t86604[] = {Value(0.0), TX(4084)}; invoke(t86603, NM(45), SITE(55785), t86604, uint32_t(2)); }); });
(void)({ const Value t86605 = G21_45503; ({ const Value t86606[] = {Value(1.0), TX(4085)}; invoke(t86605, NM(45), SITE(55786), t86606, uint32_t(2)); }); });
(void)({ const Value t86607 = G21_45503; set(x_45489, NM(27), t86607, SITE(55787)); t86607; });
(void)({ const Value t86608 = x_45489; ({ const Value t86609[] = {Value(a2_45516), Value(y02_45502), Value(z_45517), Value((2.2 * num(k_45493)))}; invoke(t86608, NM(46), SITE(55788), t86609, uint32_t(4)); }); });
}
} }
if ((top3_45501 > 0.0)) {
{
(void)({ const Value t86610 = TX(4086); set(x_45489, NM(27), t86610, SITE(55789)); t86610; });
(void)({ const Value t86611 = x_45489; ({ const Value t86612[] = {Value(0.0), Value(0.0), w_45496, Value(top3_45501)}; invoke(t86611, NM(46), SITE(55790), t86612, uint32_t(4)); }); });
(void)({ const Value t86613 = p_45499; ({ const Value t86614[] = {Value(0.0), Value(top3_45501), Value(function(w5853, "", 1, {w_45496, k_45493, Value(top3_45501), X_45494, P15_45491}, 2))}; invoke(t86613, NM(54), SITE(55791), t86614, uint32_t(3)); }); });
if ((top3_45501 > (0.5 * num(k_45493)))) {
{
(void)({ const Value t86615 = p_45499; ({ const Value t86616[] = {({ const Value t86617[] = {Value((num(get(P15_45491, NM(160), SITE(55792))) - 1.7))}; call(X_45494, undefined, t86617, uint32_t(1)); }), Value((top3_45501 - (0.1 * num(k_45493)))), Value(function(w5854, "", 1, {}, 2))}; invoke(t86615, NM(54), SITE(55793), t86616, uint32_t(3)); }); });
(void)({ const Value t86618 = p_45499; ({ const Value t86619[] = {({ const Value t86620[] = {add(get(P15_45491, NM(160), SITE(55794)), Value(0.7))}; call(X_45494, undefined, t86620, uint32_t(1)); }), Value((top3_45501 - (0.1 * num(k_45493)))), Value(function(w5855, "", 1, {}, 2))}; invoke(t86618, NM(54), SITE(55795), t86619, uint32_t(3)); }); });
}
}
}
}
(void)(G21_45503 = ({ const Value t86621 = x_45489; ({ const Value t86622[] = {Value(0.0), B13_45498, Value(0.0), g_45495}; invoke(t86621, NM(295), SITE(55796), t86622, uint32_t(4)); }); }));
(void)({ const Value t86623 = G21_45503; ({ const Value t86624[] = {Value(0.0), TX(4087)}; invoke(t86623, NM(45), SITE(55797), t86624, uint32_t(2)); }); });
(void)({ const Value t86625 = G21_45503; ({ const Value t86626[] = {Value(1.0), TX(4088)}; invoke(t86625, NM(45), SITE(55798), t86626, uint32_t(2)); }); });
(void)({ const Value t86627 = G21_45503; set(x_45489, NM(27), t86627, SITE(55799)); t86627; });
(void)({ const Value t86628 = x_45489; ({ const Value t86629[] = {Value(0.0), B13_45498, w_45496, Value((num(g_45495) - num(B13_45498)))}; invoke(t86628, NM(46), SITE(55800), t86629, uint32_t(4)); }); });
for (Walk t86630(listed({listed({add(get(P15_45491, NM(160), SITE(55801)), Value(0.7)), Value(0.34)}), listed({add(get(P15_45491, NM(204), SITE(55802)), Value(0.3)), Value(0.2)}), listed({add(get(P15_45491, NM(158), SITE(55803)), Value(1.2)), Value(0.26)}), listed({Value((num(get(P15_45491, NM(160), SITE(55804))) - 1.3)), Value(0.18)})})); t86630.next();) { const Value t86631 = listOf(t86630.now()); Value a2_45525 = element(t86631, 0.0); Value r_45526 = element(t86631, 1.0);
{
(void)({ const Value t86632 = TX(4089); set(x_45489, NM(27), t86632, SITE(55805)); t86632; });
(void)({ const Value t86633 = x_45489; invoke(t86633, NM(180), SITE(55806), nullptr, uint32_t(0)); });
(void)({ const Value t86634 = x_45489; ({ const Value t86635[] = {({ const Value t86636[] = {a2_45525}; call(X_45494, undefined, t86636, uint32_t(1)); }), Value((num(g_45495) - (0.17 * num(k_45493)))), Value((num(r_45526) * num(k_45493))), Value((0.055 * num(k_45493))), Value(0.0), Value(0.0), G.TAU69_5739}; invoke(t86634, NM(181), SITE(55807), t86635, uint32_t(7)); }); });
(void)({ const Value t86637 = x_45489; ({ const Value t86638[] = {({ Value t86640 = ({ const Value t86639[] = {a2_45525}; call(X_45494, undefined, t86639, uint32_t(1)); }); add(t86640, Value(((num(r_45526) * 0.7) * num(k_45493)))); }), Value((num(g_45495) - (0.13 * num(k_45493)))), Value(((num(r_45526) * 0.5) * num(k_45493))), Value((0.035 * num(k_45493))), Value(0.0), Value(0.0), G.TAU69_5739}; invoke(t86637, NM(181), SITE(55808), t86638, uint32_t(7)); }); });
(void)({ const Value t86641 = x_45489; invoke(t86641, NM(182), SITE(55809), nullptr, uint32_t(0)); });
(void)({ const Value t86642 = TX(4090); set(x_45489, NM(179), t86642, SITE(55810)); t86642; });
(void)({ const double t86643 = 1.0; set(x_45489, NM(183), Value(t86643), SITE(55811)); t86643; });
(void)({ const Value t86644 = x_45489; invoke(t86644, NM(180), SITE(55812), nullptr, uint32_t(0)); });
(void)({ const Value t86645 = x_45489; ({ const Value t86646[] = {Value(({ Value t86648 = ({ const Value t86647[] = {a2_45525}; call(X_45494, undefined, t86647, uint32_t(1)); }); (num(t86648) - ((num(r_45526) * 0.15) * num(k_45493))); })), Value((num(g_45495) - (0.175 * num(k_45493)))), Value(((num(r_45526) * 0.6) * num(k_45493))), Value((0.03 * num(k_45493))), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.75))}; invoke(t86645, NM(181), SITE(55813), t86646, uint32_t(7)); }); });
(void)({ const Value t86649 = x_45489; invoke(t86649, NM(184), SITE(55814), nullptr, uint32_t(0)); });
}
}
(void)f5894(x_45489, V5_45490, P15_45491, s2_45492, p_45499, R5_45500);

(void)f5857(TX(4060), Value(function(w5858, "", 1, {s2_45492}, 2)), undefined, p_45499, X_45494, B13_45498, k_45493, P15_45491);
(void)f5857(TX(4059), Value(function(w5859, "", 1, {s2_45492}, 2)), undefined, p_45499, X_45494, B13_45498, k_45493, P15_45491);
(void)f5857(TX(4061), Value(function(w5860, "", 1, {s2_45492}, 2)), undefined, p_45499, X_45494, B13_45498, k_45493, P15_45491);
(void)f5857(TX(4062), Value(function(w5864, "", 1, {s2_45492}, 2)), undefined, p_45499, X_45494, B13_45498, k_45493, P15_45491);
(void)f5857(TX(4066), Value(function(w5865, "", 1, {s2_45492}, 2)), undefined, p_45499, X_45494, B13_45498, k_45493, P15_45491);
(void)f5857(TX(182), Value(function(w5868, "", 1, {}, 2)), undefined, p_45499, X_45494, B13_45498, k_45493, P15_45491);
(void)f5857(TX(4063), Value(function(w5869, "", 1, {s2_45492}, 2)), undefined, p_45499, X_45494, B13_45498, k_45493, P15_45491);
(void)f5857(TX(4064), Value(function(w5870, "", 1, {}, 2)), undefined, p_45499, X_45494, B13_45498, k_45493, P15_45491);
(void)f5857(TX(4069), Value(function(w5871, "", 1, {}, 2)), undefined, p_45499, X_45494, B13_45498, k_45493, P15_45491);
if (!equal(get(s2_45492, NM(2358), SITE(55815)), TX(4091))) {
(void)f5857(TX(4068), Value(function(w5872, "", 1, {}, 2)), undefined, p_45499, X_45494, B13_45498, k_45493, P15_45491);
}
(void)f5857(TX(4074), Value(function(w5873, "", 1, {}, 2)), undefined, p_45499, X_45494, B13_45498, k_45493, P15_45491);
(void)f5857(TX(4076), Value(function(w5874, "", 1, {}, 2)), undefined, p_45499, X_45494, B13_45498, k_45493, P15_45491);
(void)f5857(TX(254), Value(function(w5876, "", 1, {}, 2)), undefined, p_45499, X_45494, B13_45498, k_45493, P15_45491);
(void)f5857(TX(1959), Value(function(w5877, "", 1, {}, 2)), undefined, p_45499, X_45494, B13_45498, k_45493, P15_45491);
(void)f5857(TX(4055), G.vice_1917, undefined, p_45499, X_45494, B13_45498, k_45493, P15_45491);
(void)f5857(TX(4056), Value(function(w5878, "", 1, {}, 2)), undefined, p_45499, X_45494, B13_45498, k_45493, P15_45491);
(void)f5857(TX(4058), Value(function(w5879, "", 1, {s2_45492}, 2)), undefined, p_45499, X_45494, B13_45498, k_45493, P15_45491);
(void)f5857(TX(1008), Value(function(w5880, "", 1, {s2_45492}, 2)), undefined, p_45499, X_45494, B13_45498, k_45493, P15_45491);
(void)f5857(TX(2289), Value(function(w5881, "", 1, {}, 2)), undefined, p_45499, X_45494, B13_45498, k_45493, P15_45491);
(void)f5857(TX(4075), Value(function(w5883, "", 1, {}, 2)), undefined, p_45499, X_45494, B13_45498, k_45493, P15_45491);
(void)f5857(TX(4077), Value(function(w5885, "", 1, {}, 2)), undefined, p_45499, X_45494, B13_45498, k_45493, P15_45491);
(void)f5857(TX(4073), Value(function(w5886, "", 1, {}, 2)), undefined, p_45499, X_45494, B13_45498, k_45493, P15_45491);
(void)f5857(TX(4057), Value(function(w5888, "", 1, {s2_45492}, 2)), undefined, p_45499, X_45494, B13_45498, k_45493, P15_45491);
if (truthy(({ Value t86651; t86651 = ({ const Value t86652 = get(s2_45492, NM(2359), SITE(55816)); if (t86652.none()) goto L86650; get(t86652, NM(741), SITE(55817)); }); L86650: t86651; }))) {
(void)f5857(TX(4057), Value(function(w5890, "", 1, {}, 2)), undefined, p_45499, X_45494, B13_45498, k_45493, P15_45491);
}
(void)f5857(TX(4072), Value(function(w5892, "", 1, {s2_45492}, 2)), undefined, p_45499, X_45494, B13_45498, k_45493, P15_45491);
return undefined;
}
Value w5852(const Call& c) { (void)c;  return Value(f5852(c[0], c[1], c[2], c[3])); }
// function 170665
Value w5891(const Call& c) { (void)c;     Value p3_45571 = c[0]; 
return ({ const Value t86767 = p3_45571; ({ const Value t86768[] = {Value(0.0), Value(0.0), Value(0.026), Value((-0.2)), Value(2.9), TX(4130), Value(0.014)}; invoke(t86767, NM(196), SITE(55882), t86768, uint32_t(7)); }); });
}
// function 170712
Value w5901(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45607 = c[0]; 
return ({ const Value t86850[] = {p2_45607, Value(0.14), TX(1771)}; call(G.spanner_1921, undefined, t86850, uint32_t(3)); });
}
// still8 171827
Value f5970(Value x_45889, Value V5_45890, Value P15_45891, Value s2_45892) { Globals& G = *now_; 
const Value t87369 = V5_45890; needObject(t87369); Value k_45893 = get(t87369, NM(164), SITE(56279)); Value X_45894 = get(t87369, NM(114), SITE(56280)); Value g_45895 = get(t87369, NM(8), SITE(56281)); Value w_45896 = get(t87369, NM(4), SITE(56282)); Value h4_45897 = get(t87369, NM(203), SITE(56283)); Value B13_45898 = get(V5_45890, NM(119), SITE(56284)); Value p_45899 = ({ const Value t87370[] = {x_45889, k_45893}; construct(G.Pen2_1887, t87370, uint32_t(2)); }); Value R5_45900 = ({ const Value t87371[] = {Value(29.0)}; call(G.rng3_5811, undefined, t87371, uint32_t(1)); }); double top3_45901 = (num(B13_45898) - (G.HIGH6_5804 * num(k_45893))); double y02_45902 = Jmax(0.0, top3_45901);
Value G21_45903 = undefined;
{ double a2_45908 = ((-0.2) * num(k_45893));
for (; less(Value(a2_45908), w_45896, 0); ) {
{
double b_45909 = ((0.11 + (num(call(R5_45900, undefined, nullptr, uint32_t(0))) * 0.07)) * num(k_45893)); Value u_45910 = call(R5_45900, undefined, nullptr, uint32_t(0));
(void)({ const Value t87373 = glue({TX(1892), Value(double(i32((88.0 + (num(u_45910) * 26.0))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (num(u_45910) * 19.0))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (num(u_45910) * 13.0))) | i32(0.0))), TX(22)}); set(x_45889, NM(27), t87373, SITE(56285)); t87373; });
(void)({ const Value t87374 = x_45889; ({ const Value t87375[] = {Value(a2_45908), Value(y02_45902), Value(b_45909), Value((num(B13_45898) - y02_45902))}; invoke(t87374, NM(46), SITE(56286), t87375, uint32_t(4)); }); });
(void)({ const Value t87376 = TX(4228); set(x_45889, NM(27), t87376, SITE(56287)); t87376; });
(void)({ const Value t87377 = x_45889; ({ const Value t87378[] = {Value(({ double t87379 = (a2_45908 + b_45909); (t87379 - Jmax(1.0, (0.008 * num(k_45893)))); })), Value(y02_45902), Value(Jmax(1.0, (0.008 * num(k_45893)))), Value((num(B13_45898) - y02_45902))}; invoke(t87377, NM(46), SITE(56288), t87378, uint32_t(4)); }); });
{ double n3_45911 = 0.0;
for (; (n3_45911 < 3.0); (n3_45911 = (n3_45911 + 1.0))) {
{
double q3_45912 = (y02_45902 + ({ Value t87381 = call(R5_45900, undefined, nullptr, uint32_t(0)); (num(t87381) * (num(B13_45898) - y02_45902)); }));
(void)({ const Value t87382 = TX(4229); set(x_45889, NM(27), t87382, SITE(56289)); t87382; });
(void)({ const Value t87383 = x_45889; invoke(t87383, NM(180), SITE(56290), nullptr, uint32_t(0)); });
(void)({ const Value t87384 = x_45889; ({ const Value t87385[] = {Value(({ double t87386 = a2_45908; (t87386 + (b_45909 * (0.3 + (0.4 * num(call(R5_45900, undefined, nullptr, uint32_t(0))))))); })), Value(q3_45912), Value((0.012 * num(k_45893))), Value((0.02 * num(k_45893))), Value(0.0), Value(0.0), G.TAU72_5795}; invoke(t87384, NM(181), SITE(56291), t87385, uint32_t(7)); }); });
(void)({ const Value t87387 = x_45889; invoke(t87387, NM(182), SITE(56292), nullptr, uint32_t(0)); });
}
} }
(void)(a2_45908 = (a2_45908 + b_45909));
}
} }
(void)(G21_45903 = ({ const Value t87388 = x_45889; ({ const Value t87389[] = {Value(0.0), Value(y02_45902), Value(0.0), B13_45898}; invoke(t87388, NM(295), SITE(56293), t87389, uint32_t(4)); }); }));
(void)({ const Value t87390 = G21_45903; ({ const Value t87391[] = {Value(0.0), TX(4230)}; invoke(t87390, NM(45), SITE(56294), t87391, uint32_t(2)); }); });
(void)({ const Value t87392 = G21_45903; ({ const Value t87393[] = {Value(0.4), TX(4231)}; invoke(t87392, NM(45), SITE(56295), t87393, uint32_t(2)); }); });
(void)({ const Value t87394 = G21_45903; ({ const Value t87395[] = {Value(1.0), TX(4232)}; invoke(t87394, NM(45), SITE(56296), t87395, uint32_t(2)); }); });
(void)({ const Value t87396 = G21_45903; set(x_45889, NM(27), t87396, SITE(56297)); t87396; });
(void)({ const Value t87397 = x_45889; ({ const Value t87398[] = {Value(0.0), Value(y02_45902), w_45896, Value((num(B13_45898) - y02_45902))}; invoke(t87397, NM(46), SITE(56298), t87398, uint32_t(4)); }); });
(void)({ const Value t87399 = p_45899; ({ const Value t87400[] = {Value(0.0), B13_45898, Value(function(w5971, "", 1, {w_45896, k_45893}, 2))}; invoke(t87399, NM(54), SITE(56299), t87400, uint32_t(3)); }); });
if ((top3_45901 > 0.0)) {
{
(void)({ const Value t87401 = TX(4233); set(x_45889, NM(27), t87401, SITE(56300)); t87401; });
(void)({ const Value t87402 = x_45889; ({ const Value t87403[] = {Value(0.0), Value(0.0), w_45896, Value(top3_45901)}; invoke(t87402, NM(46), SITE(56301), t87403, uint32_t(4)); }); });
(void)({ const Value t87404 = p_45899; ({ const Value t87405[] = {Value(0.0), Value(top3_45901), Value(function(w5972, "", 1, {w_45896, k_45893, Value(top3_45901), X_45894, P15_45891}, 2))}; invoke(t87404, NM(54), SITE(56302), t87405, uint32_t(3)); }); });
if ((top3_45901 > (0.55 * num(k_45893)))) {
(void)({ const Value t87406 = p_45899; ({ const Value t87407[] = {({ const Value t87408[] = {Value((num(get(P15_45891, NM(160), SITE(56303))) - 1.9))}; call(X_45894, undefined, t87408, uint32_t(1)); }), Value((top3_45901 - (0.15 * num(k_45893)))), Value(function(w5973, "", 1, {}, 2))}; invoke(t87406, NM(54), SITE(56304), t87407, uint32_t(3)); }); });
}
}
}
(void)({ const Value t87409 = p_45899; ({ const Value t87410[] = {Value(0.0), Value(top3_45901), Value(function(w5974, "", 1, {w_45896, k_45893, X_45894, P15_45891}, 2))}; invoke(t87409, NM(54), SITE(56305), t87410, uint32_t(3)); }); });
(void)({ const Value t87411 = p_45899; ({ const Value t87412[] = {Value(0.0), Value((num(g_45895) - (G.BEAM2_5809 * num(k_45893)))), Value(function(w5975, "", 1, {w_45896, k_45893, X_45894, P15_45891}, 2))}; invoke(t87411, NM(54), SITE(56306), t87412, uint32_t(3)); }); });
(void)(G21_45903 = ({ const Value t87413 = x_45889; ({ const Value t87414[] = {Value(0.0), B13_45898, Value(0.0), g_45895}; invoke(t87413, NM(295), SITE(56307), t87414, uint32_t(4)); }); }));
(void)({ const Value t87415 = G21_45903; ({ const Value t87416[] = {Value(0.0), TX(4234)}; invoke(t87415, NM(45), SITE(56308), t87416, uint32_t(2)); }); });
(void)({ const Value t87417 = G21_45903; ({ const Value t87418[] = {Value(1.0), TX(4235)}; invoke(t87417, NM(45), SITE(56309), t87418, uint32_t(2)); }); });
(void)({ const Value t87419 = G21_45903; set(x_45889, NM(27), t87419, SITE(56310)); t87419; });
(void)({ const Value t87420 = x_45889; ({ const Value t87421[] = {Value(0.0), B13_45898, w_45896, Value((num(g_45895) - num(B13_45898)))}; invoke(t87420, NM(46), SITE(56311), t87421, uint32_t(4)); }); });
{ double r_45925 = 0.0;
for (; (r_45925 < 4.0); (r_45925 = (r_45925 + 1.0))) {
{ double a2_45926 = 0.0;
for (; less(Value(a2_45926), w_45896, 0); (void)(a2_45926 = ({ double t87423 = a2_45926; (t87423 + (0.16 * num(k_45893))); }))) {
{
(void)({ const Value t87425 = glue({TX(94), (less(call(R5_45900, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4236) : TX(4237)), TX(1), Value((0.08 + (num(call(R5_45900, undefined, nullptr, uint32_t(0))) * 0.12))), TX(22)}); set(x_45889, NM(27), t87425, SITE(56312)); t87425; });
(void)({ const Value t87426 = x_45889; ({ const Value t87427[] = {Value((({ double t87428 = a2_45926; (t87428 + (truthy(double(i32(r_45925) & i32(1.0))) ? (0.08 * num(k_45893)) : 0.0)); }) + 0.5)), add(add(B13_45898, Value((({ double t87429 = r_45925; (t87429 * (num(g_45895) - num(B13_45898))); }) / 4.0))), Value(0.5)), Value(((0.16 * num(k_45893)) - 1.0)), Value((((num(g_45895) - num(B13_45898)) / 4.0) - 1.0))}; invoke(t87426, NM(46), SITE(56313), t87427, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t87430 = TX(4238); set(x_45889, NM(27), t87430, SITE(56314)); t87430; });
for (Walk t87431(listed({listed({add(get(P15_45891, NM(160), SITE(56315)), Value(0.5)), Value(0.3)}), listed({Value((num(get(P15_45891, NM(160), SITE(56316))) - 0.9)), Value(0.18)})})); t87431.next();) { const Value t87432 = listOf(t87431.now()); Value a2_45927 = element(t87432, 0.0); Value r_45928 = element(t87432, 1.0);
{
(void)({ const Value t87433 = x_45889; invoke(t87433, NM(180), SITE(56317), nullptr, uint32_t(0)); });
(void)({ const Value t87434 = x_45889; ({ const Value t87435[] = {({ const Value t87436[] = {a2_45927}; call(X_45894, undefined, t87436, uint32_t(1)); }), Value((num(g_45895) - (0.17 * num(k_45893)))), Value((num(r_45928) * num(k_45893))), Value((0.05 * num(k_45893))), Value(0.0), Value(0.0), G.TAU72_5795}; invoke(t87434, NM(181), SITE(56318), t87435, uint32_t(7)); }); });
(void)({ const Value t87437 = x_45889; invoke(t87437, NM(182), SITE(56319), nullptr, uint32_t(0)); });
}
}
(void)(G21_45903 = ({ const Value t87438 = x_45889; ({ const Value t87439[] = {Value(0.0), g_45895, Value(0.0), h4_45897}; invoke(t87438, NM(295), SITE(56320), t87439, uint32_t(4)); }); }));
(void)({ const Value t87440 = G21_45903; ({ const Value t87441[] = {Value(0.0), TX(4239)}; invoke(t87440, NM(45), SITE(56321), t87441, uint32_t(2)); }); });
(void)({ const Value t87442 = G21_45903; ({ const Value t87443[] = {Value(1.0), TX(4240)}; invoke(t87442, NM(45), SITE(56322), t87443, uint32_t(2)); }); });
(void)({ const Value t87444 = G21_45903; set(x_45889, NM(27), t87444, SITE(56323)); t87444; });
(void)({ const Value t87445 = x_45889; ({ const Value t87446[] = {Value(0.0), g_45895, w_45896, Value((num(h4_45897) - num(g_45895)))}; invoke(t87445, NM(46), SITE(56324), t87446, uint32_t(4)); }); });
{ double n3_45929 = double(i32(((num(w_45896) * (num(h4_45897) - num(g_45895))) / 40.0)) | i32(0.0));
for (; truthy(({ const double t87448 = n3_45929; n3_45929 = (t87448 - 1.0); t87448; })); ) {
{
(void)({ const Value t87450 = ({ Value t87449 = listed({TX(4135), TX(4136), TX(4137)}); element(t87449, Jmod(n3_45929, 3.0)); }); set(x_45889, NM(27), t87450, SITE(56325)); t87450; });
double r_45930 = (0.6 + (num(call(R5_45900, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t87451 = x_45889; ({ const Value t87452[] = {Value((num(call(R5_45900, undefined, nullptr, uint32_t(0))) * num(w_45896))), ({ Value t87454 = add(g_45895, Value((0.12 * num(k_45893)))); add(t87454, Value(({ Value t87453 = call(R5_45900, undefined, nullptr, uint32_t(0)); (num(t87453) * (num(h4_45897) - num(g_45895))); }))); }), Value((r_45930 * 1.7)), Value(r_45930)}; invoke(t87451, NM(46), SITE(56326), t87452, uint32_t(4)); }); });
}
} }
{ double a2_45931 = 0.0;
for (; less(Value(a2_45931), w_45896, 0); (void)(a2_45931 = ({ double t87455 = a2_45931; (t87455 + (0.085 * num(k_45893))); }))) {
{
Value u_45932 = call(R5_45900, undefined, nullptr, uint32_t(0));
(void)({ const Value t87457 = glue({TX(1892), Value(double(i32((104.0 + (num(u_45932) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((76.0 + (num(u_45932) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(u_45932) * 14.0))) | i32(0.0))), TX(22)}); set(x_45889, NM(27), t87457, SITE(56327)); t87457; });
(void)({ const Value t87458 = x_45889; ({ const Value t87459[] = {Value((a2_45931 + 0.5)), g_45895, Value(((0.085 * num(k_45893)) - 1.0)), Value((0.11 * num(k_45893)))}; invoke(t87458, NM(46), SITE(56328), t87459, uint32_t(4)); }); });
}
} }
(void)({ const Value t87460 = TX(4241); set(x_45889, NM(27), t87460, SITE(56329)); t87460; });
(void)({ const Value t87461 = x_45889; ({ const Value t87462[] = {Value(0.0), g_45895, w_45896, Value(1.0)}; invoke(t87461, NM(46), SITE(56330), t87462, uint32_t(4)); }); });

(void)({ Value t87463 = add(get(P15_45891, NM(158), SITE(56331)), Value(1.0)); f5976(t87463, 0.36, Value(function(w5978, "", 1, {}, 2)), 0.2, MISSING, p_45899, X_45894, g_45895, k_45893); });
(void)({ double t87464 = (num(get(P15_45891, NM(204), SITE(56332))) - 1.1); f5976(Value(t87464), 0.4, Value(function(w5980, "", 1, {}, 2)), 0.2, 1.2, p_45899, X_45894, g_45895, k_45893); });
(void)({ const Value t87465[] = {p_45899, V5_45890, P15_45891, s2_45892}; call(G.burrow_5834, undefined, t87465, uint32_t(4)); });

(void)f5982(TX(4216), Value(function(w5983, "", 1, {}, 2)), p_45899, X_45894, B13_45898, k_45893, P15_45891);
(void)f5982(TX(4217), Value(function(w5984, "", 1, {}, 2)), p_45899, X_45894, B13_45898, k_45893, P15_45891);
(void)f5982(TX(4218), Value(function(w5986, "", 1, {s2_45892}, 2)), p_45899, X_45894, B13_45898, k_45893, P15_45891);
(void)f5982(TX(4219), Value(function(w5987, "", 1, {}, 2)), p_45899, X_45894, B13_45898, k_45893, P15_45891);
(void)f5982(TX(4220), Value(function(w5989, "", 1, {s2_45892}, 2)), p_45899, X_45894, B13_45898, k_45893, P15_45891);
(void)f5982(TX(974), Value(function(w5990, "", 1, {}, 2)), p_45899, X_45894, B13_45898, k_45893, P15_45891);
(void)f5982(TX(4215), Value(function(w5992, "", 1, {}, 2)), p_45899, X_45894, B13_45898, k_45893, P15_45891);
(void)f5982(TX(4225), Value(function(w5995, "", 1, {}, 2)), p_45899, X_45894, B13_45898, k_45893, P15_45891);
Value q2_45907 = f5981(TX(4221), P15_45891);
(void)({ const Value t87466 = p_45899; ({ const Value t87467[] = {({ const Value t87468[] = {add(get(q2_45907, NM(7), SITE(56333)), Value(0.21))}; call(X_45894, undefined, t87468, uint32_t(1)); }), B13_45898, Value(function(w5998, "", 1, {}, 2))}; invoke(t87466, NM(54), SITE(56334), t87467, uint32_t(3)); }); });
(void)f5982(TX(4223), Value(function(w5999, "", 1, {s2_45892}, 2)), p_45899, X_45894, B13_45898, k_45893, P15_45891);
(void)f5982(TX(4224), Value(function(w6000, "", 1, {s2_45892}, 2)), p_45899, X_45894, B13_45898, k_45893, P15_45891);
(void)f5982(TX(4227), Value(function(w6001, "", 1, {}, 2)), p_45899, X_45894, B13_45898, k_45893, P15_45891);
(void)f5982(TX(4226), Value(function(w6002, "", 1, {s2_45892}, 2)), p_45899, X_45894, B13_45898, k_45893, P15_45891);
if (truthy(({ const Value t87469 = get(s2_45892, NM(305), SITE(56335)); !truthy(t87469) ? t87469 : f5981(TX(4223), P15_45891); }))) {
(void)({ const Value t87470 = p_45899; ({ const Value t87471[] = {({ const Value t87472[] = {add(get(f5981(TX(4223), P15_45891), NM(7), SITE(56336)), Value(1.06))}; call(X_45894, undefined, t87472, uint32_t(1)); }), Value((num(B13_45898) - (0.03 * num(k_45893)))), Value(function(w6003, "", 1, {}, 2))}; invoke(t87470, NM(54), SITE(56337), t87471, uint32_t(3)); }); });
}
if (!truthy(get(P15_45891, NM(839), SITE(56338)))) {
(void)({ const Value t87473[] = {p_45899, V5_45890, P15_45891, s2_45892}; call(G.parked_5835, undefined, t87473, uint32_t(4)); });
}
(void)({ const Value t87474[] = {p_45899, V5_45890, P15_45891, s2_45892}; call(G.cups_5833, undefined, t87474, uint32_t(4)); });
return undefined;
}
Value w5970(const Call& c) { (void)c;  return Value(f5970(c[0], c[1], c[2], c[3])); }
// function 172163
Value w6012(const Call& c) { (void)c;   const Value n3_46022 = c.fn->held_()[0]; const Value c2_46021 = c.fn->held_()[1]; const Value d_46004 = c.fn->held_()[2];  Value p3_46023 = c[0]; 
return ({ const Value t87803 = p3_46023; ({ const Value t87804[] = {(equal(n3_46022, Value(0.0)) ? TX(4339) : TX(4340)), f6005(c2_46021, d_46004), Value(0.0)}; invoke(t87803, NM(248), SITE(56484), t87804, uint32_t(3)); }); });
}
// function 172935
Value w6075(const Call& c) { Globals& G = *now_; (void)c;     Value p3_46268 = c[0]; 
return ({ const Value t88446[] = {p3_46268}; call(G.silencer_1911, undefined, t88446, uint32_t(1)); });
}
// function 173526
Value w6096(const Call& c) { (void)c;     Value p3_46363 = c[0]; 
(void)({ const Value t88871 = p3_46363; ({ const Value t88872[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.36), TX(1780), Value(1.0), Value(0.03)}; invoke(t88871, NM(158), SITE(57060), t88872, uint32_t(7)); }); });
for (Walk t88873(listed({Value(0.1), Value(0.36)})); t88873.next();) { Value a2_46364 = t88873.now();
(void)({ const Value t88874 = p3_46363; ({ const Value t88875[] = {a2_46364, Value(0.0), Value(0.04), Value(0.36), TX(4496), Value(0.0)}; invoke(t88874, NM(158), SITE(57061), t88875, uint32_t(6)); }); });
}
(void)({ const Value t88876 = p3_46363; ({ const Value t88877[] = {Value(0.25), Value(0.36), Value(0.06), Value(0.0), Value(M_PI), TX(4496), Value(0.02)}; invoke(t88876, NM(196), SITE(57062), t88877, uint32_t(7)); }); });
(void)({ const Value t88878 = p3_46363; ({ const Value t88879[] = {TX(4497), Value(0.25), Value(0.2), Value(0.05), TX(4498)}; invoke(t88878, NM(153), SITE(57063), t88879, uint32_t(5)); }); });
(void)({ const Value t88880 = p3_46363; ({ const Value t88881[] = {TX(4499), Value(0.25), Value(0.13), Value(0.038), TX(4498)}; invoke(t88880, NM(153), SITE(57064), t88881, uint32_t(5)); }); });
return undefined;
}
// at 175044
Value w6248(const Call& c) { Globals& G = *now_; (void)c;   const double dies_46757 = num(c.fn->held_()[0]); const Value X_46756 = c.fn->held_()[1]; const Value G21_46755 = c.fn->held_()[2]; const Value d_46753 = c.fn->held_()[3]; const Value pitch_46761 = c.fn->held_()[4]; const double len3_46758 = num(c.fn->held_()[5]);  Value t_46764 = c[0]; 
Value run9_46765 = ({ const Value t89884[] = {t_46764, Value(0.6), Value(dies_46757)}; call(G.on6_5939, undefined, t89884, uint32_t(3)); }); Value bad_46766 = ({ const Value t89885[] = {t_46764, Value((dies_46757 - 1.6)), Value(dies_46757)}; call(G.on6_5939, undefined, t89885, uint32_t(3)); }); double hop2_46767 = Jmax(0.0, (1.0 - (std::fabs((num(t_46764) - dies_46757)) * 7.0))); double j_46768 = (truthy(run9_46765) ? ({ double t89886 = (truthy(bad_46766) ? 0.016 : 0.007); (t89886 * std::sin((num(t_46764) * (truthy(bad_46766) ? 47.0 : 83.0)))); }) : 0.0); Value y_46769 = ({ Value t89887 = listed({listed({Value(0.0), X_46756, TX(1113)}), listed({Value(3.4), X_46756, TX(4679)}), listed({Value((dies_46757 + 0.4)), X_46756, TX(70)}), listed({Value(10.6), Value((num(X_46756) - 0.3)), TX(4356)}), listed({Value(12.0), Value((num(X_46756) - 0.3)), TX(1026)}), listed({Value(14.4), Value((num(X_46756) - 0.3)), TX(1279)})}); f5930(t_46764, TX(3117), t89887, made(SHAPE(260), {Value((-1.0))})); }); Value z_46770 = ({ Value t89888 = listed({listed({Value(0.0), add(X_46756, Value(0.85)), TX(1140)}), listed({Value(3.4), add(X_46756, Value(0.85)), TX(1165)}), listed({Value((dies_46757 - 0.5)), add(X_46756, Value(0.85)), TX(70)}), listed({Value((dies_46757 + 0.4)), add(X_46756, Value(0.85)), TX(1286)}), listed({Value(11.4), add(X_46756, Value(0.85)), TX(1346)})}); f5930(t_46764, TX(3033), t89888, made(SHAPE(260), {Value((-1.0))})); });
if (equal(get(y_46769, NM(144), SITE(57631)), TX(4679))) {
{
(void)({ const Value t89889 = TX(70); set(y_46769, NM(144), t89889, SITE(57632)); t89889; });
(void)({ const Value t89890 = made(SHAPE(1033), {Value(((-0.18) + (0.05 * std::sin((num(t_46764) * 9.0)))))}); set(y_46769, NM(832), t89890, SITE(57633)); t89890; });
}
}
if (truthy(({ const Value t89891[] = {t_46764, Value(10.7), Value(12.0)}; call(G.on6_5939, undefined, t89891, uint32_t(3)); }))) {
(void)({ double t89894 = (num(get(G21_46755, NM(752), SITE(57634))) - 0.02); f5931(y_46769, Value(t89894), ({ const Value t89892[] = {Value(0.3), Value(1.1), ({ const Value t89893[] = {t_46764, Value(11.3), Value(12.0)}; call(G.S19_5938, undefined, t89893, uint32_t(3)); })}; call(G.mix25_5933, undefined, t89892, uint32_t(3)); }), undefined); });
}
return made(SHAPE(1035), {({ Obj* t89895 = object(4); copyInto(t89895, ({ const Value t89896[] = {d_46753}; call(G.low7_5960, undefined, t89896, uint32_t(1)); })); t89895->put(NM(73), run9_46765); t89895->put(NM(2400), Value(j_46768)); t89895->put(NM(190), Value((num(pitch_46761) - (0.02 * hop2_46767)))); Value{t89895}; }), listed({z_46770, y_46769}), listed({({ const Value t89897[] = {d_46753, G21_46755, Value((num(pitch_46761) - (0.02 * hop2_46767))), Value(0.0), Value(j_46768), made(SHAPE(1036), {Value(f6246(t_46764, dies_46757))})}; call(G.ghost_5963, undefined, t89897, uint32_t(6)); })}), ({ const Value t89900 = ({ const Value t89898 = listed({Value(9.2), Value(9.9)}); ({ const Value t89899[] = {Value(function(w6249, "", 1, {t_46764}, 2))}; invoke(t89898, NM(53), SITE(57635), t89899, uint32_t(1)); }); }); ({ const Value t89901[] = {Value(function(w6250, "", 1, {G21_46755}, 2))}; invoke(t89900, NM(16), SITE(57636), t89901, uint32_t(1)); }); }), made(SHAPE(1023), {Value(({ Value t89904 = ({ const Value t89902[] = {t_46764, Value(1.6), Value(3.0)}; call(G.S19_5938, undefined, t89902, uint32_t(3)); }); (num(t89904) * (1.0 - num(({ const Value t89903[] = {t_46764, Value(12.0), Value(13.5)}; call(G.S19_5938, undefined, t89903, uint32_t(3)); })))); }))}), Value(function(w6253, "fx", 2, {t_46764, Value(dies_46757), G21_46755, d_46753, Value(len3_46758)}, 2)), listed({Value(function(w6254, "", 1, {t_46764, X_46756}, 2))})});
}
// function 175051
Value w6250(const Call& c) { (void)c;   const Value G21_46755 = c.fn->held_()[0];  Value q2_46772 = c[0]; 
return Value(function(w6251, "", 1, {G21_46755}, 2));
}
// function 175134
Value w6286(const Call& c) { Globals& G = *now_; (void)c;     Value p2_46878 = c[0]; 
return ({ const Value t90076[] = {p2_46878, Value(1.0)}; call(G.shadesOn_5945, undefined, t90076, uint32_t(2)); });
}
// function 175162
Value w6299(const Call& c) { Globals& G = *now_; (void)c;     Value p2_46911 = c[0]; 
return ({ const Value t90125[] = {p2_46911, Value(0.5)}; call(G.sack_1970, undefined, t90125, uint32_t(2)); });
}
// function 175710
Value w6415(const Call& c) { Globals& G = *now_; (void)c;   const Value y_47366 = c.fn->held_()[0]; const double F7_47356 = num(c.fn->held_()[1]);  Value p2_47372 = c[0]; 
return ({ const Value t90979[] = {p2_47372, Value((num(y_47366) - F7_47356))}; call(G.boxjack_1915, undefined, t90979, uint32_t(2)); });
}
// function 175711
Value w6417(const Call& c) { Globals& G = *now_; (void)c;   const Value G21_47353 = c.fn->held_()[0]; const double down5_47365 = num(c.fn->held_()[1]);  Value p3_47374 = c[0]; 
return ({ const Value t90983[] = {p3_47374, made(SHAPE(975), {get(G21_47353, NM(147), SITE(58338)), Value((down5_47365 > 0.5))})}; call(G.gearbox_1908, undefined, t90983, uint32_t(2)); });
}
// at 175749
Value w6431(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_47412 = c.fn->held_()[0]; const double sx_47413 = num(c.fn->held_()[1]); const Value y_47414 = c.fn->held_()[2]; const Value c2_47410 = c.fn->held_()[3];  Value t_47415 = c[0]; 
Value u_47416 = ({ const Value t91051[] = {t_47415, Value(0.7), Value(1.4)}; call(G.S21_5996, undefined, t91051, uint32_t(3)); }); Value hx7_47417 = ({ const Value t91052[] = {add(x02_47412, Value(0.42)), Value((sx_47413 + 0.04)), u_47416}; call(G.mix27_5992, undefined, t91052, uint32_t(3)); }); Value hy2_47418 = ({ const Value t91053[] = {Value(1.12), add(y_47414, Value(0.09)), u_47416}; call(G.mix27_5992, undefined, t91053, uint32_t(3)); }); Value m3_47419 = ({ Value t91054 = get(c2_47410, NM(731), SITE(58368)); Value t91055 = listed({listed({Value(0.0), x02_47412, TX(4356)}), listed({Value(1.55), x02_47412, TX(216), made(SHAPE(169), {TX(4206)})}), listed({Value(3.2), x02_47412, TX(4356)})}); f5930(t_47415, t91054, t91055, made(SHAPE(260), {Value(1.0)})); });
(void)({ const Value t91056 = made(SHAPE(1105), {Value((less(t_47415, Value(1.55), 0) ? (0.5 * num(u_47416)) : (less(t_47415, Value(3.2), 0) ? 0.62 : 0.1)))}); set(m3_47419, NM(832), t91056, SITE(58369)); t91056; });
if (less(t_47415, Value(1.55), 0)) {
(void)f5931(m3_47419, hx7_47417, hy2_47418, made(SHAPE(981), {Value(1.0)}));
} else {
if (less(t_47415, Value(3.2), 0)) {
(void)f5931(m3_47419, Value(sx_47413), ({ Value t91058 = add(y_47414, Value(0.14)); add(t91058, Value((0.03 * num(({ const Value t91057[] = {t_47415, Value(1.62)}; call(G.swing2_5773, undefined, t91057, uint32_t(2)); }))))); }), undefined);
} else {
(void)f5931(m3_47419, add(x02_47412, Value(0.4)), Value(1.05), undefined);
}
}
return made(SHAPE(1095), {made(SHAPE(1106), {Value(({ Value t91061 = ({ const Value t91059[] = {t_47415, Value(0.06), Value(0.42)}; call(G.S21_5996, undefined, t91059, uint32_t(3)); }); (num(t91061) * (1.0 - num(({ const Value t91060[] = {t_47415, Value(3.45), Value(3.85)}; call(G.S21_5996, undefined, t91060, uint32_t(3)); })))); }))}), listed({m3_47419}), (less(t_47415, Value(3.6), 0) ? listed({Value(function(w6432, "", 1, {hx7_47417, hy2_47418, t_47415}, 2))}) : Value(array()))});
}
// function 175835
Value w6446(const Call& c) { (void)c;   const Value wx_47464 = c.fn->held_()[0]; const Value wy_47465 = c.fn->held_()[1]; const Value t_47467 = c.fn->held_()[2]; const Value wux_47470 = c.fn->held_()[3]; const Value arc2_47468 = c.fn->held_()[4]; const Value gx_47473 = c.fn->held_()[5];  Value p_47475 = c[0]; 
(void)({ const Value t91152 = p_47475; ({ const Value t91153[] = {Value((num(wx_47464) - 0.03)), Value((num(wy_47465) - 0.055)), Value(0.27), Value(0.1), (less(t_47467, Value(3.0), 0) ? TX(4795) : TX(4796)), Value(0.6), Value(0.01)}; invoke(t91152, NM(158), SITE(58424), t91153, uint32_t(7)); }); });
if (less(t_47467, Value(0.5), 1)) {
(void)({ const Value t91154 = p_47475; ({ const Value t91155[] = {listed({listed({Value((num(wx_47464) - 0.03)), add(wy_47465, Value(0.045))}), listed({wux_47470, add(wy_47465, Value(0.045))})}), (truthy(arc2_47468) ? TX(4797) : TX(4798)), Value(0.012)}; invoke(t91154, NM(204), SITE(58425), t91155, uint32_t(3)); }); });
}
if (less(t_47467, Value(3.4), 1)) {
(void)({ const Value t91156 = p_47475; ({ const Value t91157[] = {listed({listed({Value((num(wx_47464) - 0.03)), add(wy_47465, Value(0.045))}), listed({gx_47473, add(wy_47465, Value(0.045))})}), TX(1771), Value(0.014)}; invoke(t91156, NM(204), SITE(58426), t91157, uint32_t(3)); }); });
}
return undefined;
}
// function 178875
Value w6583(const Call& c) { (void)c;   const Value f3_48048 = c.fn->held_()[0];  Value c3_48050 = c[0]; 
return Value(({ Value t92166 = get(c3_48050, NM(141), SITE(59200)); equal(t92166, get(get(f3_48048, NM(248), SITE(59201)), NM(141), SITE(59202))); }));
}
// bust2 182955
Value f6593(Value p_48138, Value who3_48139, double a2_48140, Value b_48141, double s2_48142, Value o_48143) { Globals& G = *now_; if (missing(o_48143)) o_48143 = Value(object()); 
Value f3_48144 = ({ const Value t92415 = element(G.FACES_6306, who3_48139); truthy(t92415) ? t92415 : get(G.FACES_6306, NM(2174), SITE(59388)); }); Value t_48145 = ({ Value t92417 = ({ const Value t92416 = get(o_48143, NM(153), SITE(59389)); truthy(t92416) ? t92416 : Value(0.0); }); add(t92417, Value((num(lengthOf(who3_48139, SITE(59390))) * 1.3))); }); double breath_48146 = (0.004 * num(({ const Value t92418[] = {Value((num(t_48145) * 1.7))}; call(G.sin10_6303, undefined, t92418, uint32_t(1)); }))); Value d_48147 = ({ const Value t92419 = get(o_48143, NM(145), SITE(59391)); truthy(t92419) ? t92419 : Value(1.0); }); Value old3_48148 = ({ const Value t92420[] = {Value(((num(get(f3_48144, NM(1198), SITE(59392))) * 1.2) - 0.3))}; call(G.clamp8_1880, undefined, t92420, uint32_t(1)); }); Value fat_48149 = ({ const Value t92421 = get(f3_48144, NM(166), SITE(59393)); truthy(t92421) ? t92421 : Value(0.0); }); double W9_48150 = (truthy(get(f3_48144, NM(202), SITE(59395))) ? 0.92 : (truthy(get(f3_48144, NM(370), SITE(59394))) ? 0.94 : 1.04)); Value c2_48151 = ({ const Value t92422 = get(o_48143, NM(1185), SITE(59396)); truthy(t92422) ? t92422 : get(f3_48144, NM(1185), SITE(59397)); }); double lw_48152 = 0.0042; double sway2_48153 = ({ double t92424 = (truthy(get(o_48143, NM(562), SITE(59398))) ? 0.0 : 0.012); (t92424 * num(({ const Value t92423[] = {Value((num(t_48145) * 0.55))}; call(G.sin10_6303, undefined, t92423, uint32_t(1)); }))); });
(void)({ const Value t92425 = p_48138; ({ const Value t92426[] = {Value(a2_48140), b_48141, Value(function(w6594, "", 1, {f3_48144, c2_48151, d_48147, o_48143, Value(W9_48150), fat_48149, Value(lw_48152), Value(breath_48146), old3_48148, Value(sway2_48153)}, 2)), Value(0.0), Value((num(d_48147) * s2_48142)), Value(s2_48142)}; invoke(t92425, NM(419), SITE(59399), t92426, uint32_t(6)); }); });
return undefined;
}
// num 77
Value w6766(const Call& c) { (void)c; Value self = c.self;    Value kind3_48643 = c[0]; Value v_48644 = c[1]; Value t94885 = c[2]; if (t94885.undef()) t94885 = Value(0.0); Value d_48645 = t94885; 
return ({ const Value t94892 = ({ const Value t94888 = ({ const Value t94886 = self; ({ const Value t94887[] = {kind3_48643, v_48644}; invoke(t94886, NM(329), SITE(62062), t94887, uint32_t(2)); }); }); ({ const Value t94889[] = {({ const Value t94890 = self; ({ const Value t94891[] = {kind3_48643, d_48645}; invoke(t94890, NM(2618), SITE(62063), t94891, uint32_t(2)); }); })}; invoke(t94888, NM(195), SITE(62064), t94889, uint32_t(1)); }); }); ({ const Value t94893[] = {regex(TX(5308), ""), TX(2)}; invoke(t94892, NM(1642), SITE(62065), t94893, uint32_t(2)); }); });
}
// function 116
Value w6772(const Call& c) { (void)c;   const double a2_48665 = num(c.fn->held_()[0]); const double b_48666 = num(c.fn->held_()[1]); const Value n3_48664 = c.fn->held_()[2];  Value __48667 = c[0]; Value i_48668 = c[1]; 
return Value((a2_48665 + ({ double t94922 = ((b_48666 - a2_48665) * num(i_48668)); (t94922 / (num(n3_48664) - 1.0)); })));
}
// clear 481
Value w6803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t95280 = Value(object()); set(self, NM(265), t95280, SITE(62469)); t95280; });
return undefined;
}
// wide4 1506
double f6968(Value s2_49504, Value st6_49487, Value r_49480, Value fit5_49492, double H6_49498) { 
Value e_49505 = ({ const Value t96758 = get(st6_49487, NM(4), SITE(63797)); !t96758.none() ? t96758 : Value(0.6); }); Value g_49506 = ({ const Value t96759 = get(st6_49487, NM(330), SITE(63798)); !t96759.none() ? t96759 : Value(0.24); });
Value w_49507 = Value((-num(g_49506)));
for (Walk t96760(s2_49504); t96760.next();) { Value c2_49508 = t96760.now();
(void)(w_49507 = ({ Value t96762 = w_49507; add(t96762, add(((equal(c2_49508, TX(4869)) && less(({ const Value t96761 = get(st6_49487, NM(158), SITE(63799)); !t96761.none() ? t96761 : Value(1.0); }), Value(0.5), 1)) ? Value((num(e_49505) * 0.62)) : e_49505), g_49506)); }));
}
return ({ double t96765 = (num(r_49480) * num(fit5_49492)); Jmin(t96765, (num(({ Value t96764 = w_49507; add(t96764, ({ const Value t96763 = get(st6_49487, NM(153), SITE(63800)); !t96763.none() ? t96763 : Value(0.14); })); })) * H6_49498)); });
}
// function 1790
Value w6996(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_49641 = c.fn->held_()[0];  Value n3_49646 = c[0]; Value i_49647 = c[1]; 
return ({ const Value t97180 = p_49641; ({ Arr* t97181 = array(5); spread(t97181, element(get(self, NM(221), SITE(64039)), i_49647)); t97181->push(Value(18.6)); t97181->push(Value((-125.0))); t97181->push(Value(125.0)); t97181->push(made(SHAPE(1260), {Value(4.0), n3_49646, TX(1820), Value(1.6), TX(5581), Value(7.2), Value(0.56), ((equal(i_49647, Value(0.0)) || equal(i_49647, Value(3.0))) ? TX(5580) : null)})); const Value t97181r = invoke(t97180, NM(93), SITE(64040), t97181->a, uint32_t(t97181->n)); keep(t97181); t97181r; }); });
}
// function 2524
Value w7048(const Call& c) { (void)c;   const Value p_50035 = c.fn->held_()[0];  const Value t98251 = listOf(c[0]); Value c2_50047 = element(t98251, 0.0); Value on13_50048 = element(t98251, 1.0); Value i_50049 = c[1]; 
return ({ const Value t98252 = p_50035; ({ const Value t98253[] = {Value(((-24.0) + (num(i_50049) * 16.0))), Value(80.0), Value(4.0), (truthy(on13_50048) ? c2_50047 : TX(495))}; invoke(t98252, NM(262), SITE(64671), t98253, uint32_t(4)); }); });
}
// back 2988
Value w7086(const Call& c) { (void)c; Value self = c.self;  const Value figured_49456 = c.fn->held_()[0]; const Value U2_49437 = c.fn->held_()[1]; const Value clk2_49426 = c.fn->held_()[2]; const Value TOP16_49448 = c.fn->held_()[3]; const Value bodyOf3_49438 = c.fn->held_()[4];  Value p_50319 = c[0]; Value S37_50320 = c[1]; Value D10_50321 = c[2]; 
Value W9_50322 = TX(5706); Value st6_50323 = made(SHAPE(1232), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t98952 = p_50319; ({ const Value t98953[] = {row({-188.0, 90.0, -187.0, -52.0, -176.0, -78.0, -130.0, -92.0, -40.0, -98.0, 40.0, -98.0, 130.0, -92.0, 176.0, -78.0, 187.0, -52.0, 188.0, 90.0}), row({10.0, 30.0, 26.0, 44.0, 60.0, 60.0, 44.0, 26.0, 30.0, 10.0}), ({ const Value t98954 = p_50319; ({ const Value t98955[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(90.0), TX(5943), TX(5944), TX(5945)}; invoke(t98954, NM(658), SITE(65077), t98955, uint32_t(7)); }); }), TX(5946), Value(1.4)}; invoke(t98952, NM(307), SITE(65078), t98953, uint32_t(5)); }); });
{ double i_50324 = 0.0;
for (; (i_50324 < 60.0); (i_50324 = (i_50324 + 1.0))) {
(void)({ const Value t98957 = p_50319; ({ const Value t98958[] = {TX(5947), Value(0.7), Value(((-180.0) + Jmod((i_50324 * 61.0), 360.0))), Value(((-96.0) + Jmod((i_50324 * 37.0), 14.0))), Value(((-174.0) + Jmod((i_50324 * 61.0), 360.0))), Value(((-95.0) + Jmod((i_50324 * 37.0), 14.0)))}; invoke(t98957, NM(49), SITE(65079), t98958, uint32_t(6)); }); });
} }
(void)({ const Value t98959 = p_50319; ({ const Value t98960[] = {row({-178.0, 84.0, -177.0, -48.0, -168.0, -68.0, -126.0, -81.0, -40.0, -87.0, 40.0, -87.0, 126.0, -81.0, 168.0, -68.0, 177.0, -48.0, 178.0, 84.0}), row({8.0, 26.0, 22.0, 40.0, 56.0, 56.0, 40.0, 22.0, 26.0, 8.0}), TX(5478), TX(5948), Value(1.0)}; invoke(t98959, NM(307), SITE(65080), t98960, uint32_t(5)); }); });
for (Walk t98961(({ Arr* t98963 = array(3); t98963->push(listed({Value((-58.0)), Value(4.0), Value(58.0)})); t98963->push(listed({Value(58.0), Value(4.0), Value(58.0)})); spread(t98963, ({ const Value t98964 = get(self, NM(1216), SITE(65081)); ({ const Value t98965[] = {Value(function(w7087, "", 1, {}, 2))}; invoke(t98964, NM(16), SITE(65082), t98965, uint32_t(1)); }); })); Value{t98963}; })); t98961.next();) { const Value t98962 = listOf(t98961.now()); Value x_50326 = element(t98962, 0.0); Value y_50327 = element(t98962, 1.0); Value r_50328 = element(t98962, 2.0);
{
(void)({ const Value t98966 = p_50319; ({ const Value t98967[] = {x_50326, y_50327, r_50328, Value(1.4), TX(5949)}; invoke(t98966, NM(48), SITE(65083), t98967, uint32_t(5)); }); });
(void)({ const Value t98968 = p_50319; ({ const Value t98969[] = {x_50326, y_50327, Value((num(r_50328) - 1.0)), TX(5619)}; invoke(t98968, NM(262), SITE(65084), t98969, uint32_t(4)); }); });
}
}
(void)({ const Value t98970 = p_50319; ({ const Value t98971[] = {S37_50320, get(S37_50320, NM(24), SITE(65085)), get(S37_50320, NM(251), SITE(65086)), Value(52.4), Value(4.0), TX(5885)}; invoke(t98970, NM(1074), SITE(65087), t98971, uint32_t(6)); }); });
(void)({ const Value t98972 = p_50319; ({ const Value t98973[] = {S37_50320, Value(55.0), made(SHAPE(1287), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_50322, W9_50322, TX(5950)}), Value(5.0), TX(5729)})}; invoke(t98972, NM(2688), SITE(65088), t98973, uint32_t(3)); }); });
(void)({ const Value t98974 = p_50319; ({ const Value t98975[] = {S37_50320, Value(40.0), Value(10.6), W9_50322, made(SHAPE(1259), {st6_50323, TX(5729)})}; invoke(t98974, NM(2689), SITE(65089), t98975, uint32_t(5)); }); });
(void)({ const Value t98976 = p_50319; ({ const Value t98977[] = {add(add(TX(5468), get(S37_50320, NM(2690), SITE(65090))), TX(5887)), Value(58.0), Value(22.0), Value(6.0), TX(5884), made(SHAPE(1262), {Value(44.0)})}; invoke(t98976, NM(109), SITE(65091), t98977, uint32_t(6)); }); });
(void)({ const Value t98978[] = {p_50319, Value((-58.0)), Value(4.0), Value(55.0), f6962(D10_50321, TOP16_49448, bodyOf3_49438), made(SHAPE(1286), {Value((-125.0)), Value(125.0), Value(80.0), Value(8.0), st6_50323, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.7), Value(0.3)})}; call(figured_49456, undefined, t98978, uint32_t(6)); });
(void)({ const Value t98979 = p_50319; ({ const Value t98980[] = {get(U2_49437, NM(146), SITE(65092)), Value((-58.0)), Value(22.0), Value(6.4), TX(5884)}; invoke(t98979, NM(109), SITE(65093), t98980, uint32_t(5)); }); });
for (Walk t98981(({ const Value t98984 = get(self, NM(1216), SITE(65094)); invoke(t98984, NM(52), SITE(65095), nullptr, uint32_t(0)); })); t98981.next();) { const Value t98982 = listOf(t98981.now()); Value i_50329 = element(t98982, 0.0); const Value t98983 = listOf(element(t98982, 1.0)); Value X_50330 = element(t98983, 0.0); Value y_50331 = element(t98983, 1.0); Value n3_50332 = element(t98983, 2.0); Value a2_50333 = element(t98983, 3.0); Value b_50334 = element(t98983, 4.0); Value r_50335 = element(t98983, 5.0);
{
double f3_50336 = (num(r_50335) / 26.0);
{ double k_50337 = 0.0;
for (; (k_50337 <= 8.0); (k_50337 = (k_50337 + 1.0))) {
{
Value w_50338 = ({ const Value t98986[] = {Value(((-120.0) + (30.0 * k_50337)))}; call(clk2_49426, undefined, t98986, uint32_t(1)); }); double c2_50339 = std::cos(num(w_50338)); double s2_50340 = std::sin(num(w_50338)); bool q2_50341 = (Jmod(k_50337, 4.0) == 0.0);
(void)({ const Value t98987 = p_50319; ({ const Value t98988[] = {((less(i_50329, Value(2.0), 0) ? (k_50337 == 8.0) : (equal(i_50329, Value(4.0)) && (k_50337 == 0.0))) ? TX(5888) : W9_50322), Value((q2_50341 ? 1.9 : 1.0)), add(X_50330, Value((c2_50339 * num(r_50335)))), add(y_50331, Value((s2_50340 * num(r_50335)))), add(X_50330, Value(((c2_50339 * (q2_50341 ? 20.0 : 22.6)) * f3_50336))), add(y_50331, Value(((s2_50340 * (q2_50341 ? 20.0 : 22.6)) * f3_50336)))}; invoke(t98987, NM(49), SITE(65096), t98988, uint32_t(6)); }); });
}
} }
if (truthy(n3_50332)) {
{
(void)({ const Value t98989 = p_50319; ({ const Value t98990[] = {a2_50333, Value((num(X_50330) - (14.0 * f3_50336))), add(y_50331, Value((14.0 * f3_50336))), Value(6.0), W9_50322, ({ Obj* t98991 = object(2); copyInto(t98991, st6_50323); t98991->put(NM(1912), Value((16.0 * f3_50336))); Value{t98991}; })}; invoke(t98989, NM(2687), SITE(65097), t98990, uint32_t(6)); }); });
(void)({ const Value t98992 = p_50319; ({ const Value t98993[] = {b_50334, add(X_50330, Value((14.0 * f3_50336))), add(y_50331, Value((14.0 * f3_50336))), Value(6.0), W9_50322, ({ Obj* t98994 = object(2); copyInto(t98994, st6_50323); t98994->put(NM(1912), Value((16.0 * f3_50336))); Value{t98994}; })}; invoke(t98992, NM(2687), SITE(65098), t98993, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t98995 = p_50319; ({ const Value t98996[] = {a2_50333, Value((num(X_50330) - 10.0)), add(y_50331, Value(8.0)), Value(6.4), W9_50322, made(SHAPE(173), {Value(5.0)})}; invoke(t98995, NM(109), SITE(65099), t98996, uint32_t(6)); }); });
(void)({ const Value t98997 = p_50319; ({ const Value t98998[] = {b_50334, add(X_50330, Value(10.0)), add(y_50331, Value(8.0)), Value(6.4), W9_50322, made(SHAPE(173), {Value(5.0)})}; invoke(t98997, NM(109), SITE(65100), t98998, uint32_t(6)); }); });
}
}
(void)({ const Value t98999 = p_50319; ({ const Value t99000[] = {({ const Value t99001 = n3_50332; truthy(t99001) ? t99001 : TX(5425); }), X_50330, add(y_50331, Value((21.5 * f3_50336))), Value(5.0), TX(5884), made(SHAPE(1277), {Value(22.0), Value(4.0)})}; invoke(t98999, NM(109), SITE(65101), t99000, uint32_t(6)); }); });
}
}
return undefined;
}
// cap 4324
Value w7166(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50827 = c[0]; Value px3_50828 = c[1]; Value py2_50829 = c[2]; Value size2_50830 = c[3]; Value color_50831 = c[4]; Value t100041 = c[5]; if (t100041.undef()) t100041 = Value(object()); Value o_50832 = t100041; 
if (({ double t100043 = (num(size2_50830) * num(get(self, NM(164), SITE(65714)))); less(Value(t100043), ({ const Value t100042 = get(o_50832, NM(131), SITE(65715)); truthy(t100042) ? t100042 : Value(7.4); }), 1); })) {
(void)({ const Value t100044 = self; ({ const Value t100045[] = {s2_50827, px3_50828, py2_50829, size2_50830, color_50831, ({ Obj* t100046 = object(2); t100046->put(NM(4), Value(500.0)); copyInto(t100046, o_50832); Value{t100046}; })}; invoke(t100044, NM(39), SITE(65716), t100045, uint32_t(6)); }); });
} else {
if (truthy(({ const Value t100047 = element(G.SIGN_142, s2_50827); !truthy(t100047) ? t100047 : Value(!equal(get(o_50832, NM(407), SITE(65717)), Value(0.0))); }))) {
{
double h4_50833 = ({ double t100048 = (num(size2_50830) * 1.35); Jmax(t100048, (8.6 / num(get(self, NM(164), SITE(65718))))); });
(void)({ const Value t100049 = self; ({ const Value t100050[] = {element(G.SIGN_142, s2_50827), add(px3_50828, Value((equal(get(o_50832, NM(301), SITE(65719)), TX(13)) ? (h4_50833 / 2.0) : 0.0))), py2_50829, Value(h4_50833), color_50831}; invoke(t100049, NM(407), SITE(65720), t100050, uint32_t(5)); }); });
}
}
}
return undefined;
}
// screw 4598
Value w7195(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_51039 = c[0]; Value py2_51040 = c[1]; Value r_51041 = c[2]; Value t100371 = c[3]; if (t100371.undef()) t100371 = Value(0.6); Value a2_51042 = t100371; 
(void)({ const Value t100372 = self; ({ const Value t100373[] = {px3_51039, py2_51040, r_51041, ({ const Value t100374 = self; ({ const Value t100375[] = {px3_51039, py2_51040, r_51041}; invoke(t100374, NM(1426), SITE(65935), t100375, uint32_t(3)); }); })}; invoke(t100372, NM(262), SITE(65936), t100373, uint32_t(4)); }); });
(void)({ const Value t100376 = self; ({ const Value t100377[] = {TX(6065), Value((num(r_51041) * 0.32)), Value((num(px3_51039) - ((std::cos(num(a2_51042)) * num(r_51041)) * 0.7))), Value((num(py2_51040) - ((std::sin(num(a2_51042)) * num(r_51041)) * 0.7))), add(px3_51039, Value(((std::cos(num(a2_51042)) * num(r_51041)) * 0.7))), add(py2_51040, Value(((std::sin(num(a2_51042)) * num(r_51041)) * 0.7)))}; invoke(t100376, NM(49), SITE(65937), t100377, uint32_t(6)); }); });
return undefined;
}
// A 4711
Value w7203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_51096 = c[0]; Value v_51097 = c[1]; 
(void)(v_51097 = ({ const Value t100503[] = {v_51097, Value(((-num(get(S37_51096, NM(251), SITE(66016)))) * 0.012)), Value((num(get(S37_51096, NM(251), SITE(66017))) * 1.012))}; call(G.clamp2_132, undefined, t100503, uint32_t(3)); }));
if (truthy(get(S37_51096, NM(476), SITE(66018)))) {
{
Value b_51098 = get(S37_51096, NM(476), SITE(66019));
{ double i_51099 = 1.0;
for (; ({ double t100505 = i_51099; less(Value(t100505), lengthOf(b_51098, SITE(66020)), 0); }); (i_51099 = (i_51099 + 1.0))) {
if ((({ Value t100506 = v_51097; less(t100506, element(element(b_51098, i_51099), 0.0), 2); }) || ({ double t100507 = i_51099; (t100507 == (num(lengthOf(b_51098, SITE(66021))) - 1.0)); }))) {
return ({ const Value t100508[] = {({ Value t100514 = element(element(b_51098, (i_51099 - 1.0)), 1.0); add(t100514, Value(({ double t100513 = ({ double t100511 = ({ Value t100509 = element(element(b_51098, i_51099), 1.0); (num(t100509) - num(element(element(b_51098, (i_51099 - 1.0)), 1.0))); }); (t100511 * ({ Value t100510 = v_51097; (num(t100510) - num(element(element(b_51098, (i_51099 - 1.0)), 0.0))); })); }); (t100513 / ({ Value t100512 = element(element(b_51098, i_51099), 0.0); (num(t100512) - num(element(element(b_51098, (i_51099 - 1.0)), 0.0))); })); }))); })}; call(G.clk_133, undefined, t100508, uint32_t(1)); });
}
} }
}
}
return ({ const Value t100515[] = {({ Value t100519 = get(S37_51096, NM(2685), SITE(66022)); add(t100519, Value(({ double t100518 = ({ double t100517 = ({ Value t100516 = get(S37_51096, NM(2686), SITE(66023)); (num(t100516) - num(get(S37_51096, NM(2685), SITE(66024)))); }); (t100517 * num(v_51097)); }); (t100518 / num(get(S37_51096, NM(251), SITE(66025)))); }))); })}; call(G.clk_133, undefined, t100515, uint32_t(1)); });
}
// live 5375
Value w7280(const Call& c) { Globals& G = *now_; (void)c;     Value p_51475 = c[0]; Value S37_51476 = c[1]; Value D10_51477 = c[2]; Value v_51478 = c[3]; 
Value x_51479 = get(p_51475, NM(7), SITE(66694));
(void)({ const Value t101554 = x_51479; invoke(t101554, NM(35), SITE(66695), nullptr, uint32_t(0)); });
(void)({ const Value t101555 = x_51479; invoke(t101555, NM(180), SITE(66696), nullptr, uint32_t(0)); });
(void)({ const Value t101556 = x_51479; ({ const Value t101557[] = {Value((-140.0)), Value((-20.0)), Value(280.0), Value(120.0)}; invoke(t101556, NM(245), SITE(66697), t101557, uint32_t(4)); }); });
(void)({ const Value t101558 = x_51479; ({ const Value t101559[] = {Value(91.0), Value((-8.0))}; invoke(t101558, NM(187), SITE(66698), t101559, uint32_t(2)); }); });
(void)({ const Value t101560 = x_51479; ({ const Value t101561[] = {Value(0.0), Value((-8.0)), Value(91.0), Value(0.0), Value(G.TAU2_131), Value(true)}; invoke(t101560, NM(196), SITE(66699), t101561, uint32_t(6)); }); });
(void)({ const Value t101562 = x_51479; ({ const Value t101563[] = {TX(288)}; invoke(t101562, NM(317), SITE(66700), t101563, uint32_t(1)); }); });
(void)({ const Value t101564 = p_51475; ({ const Value t101565[] = {Value(84.0), Value(40.0), ({ const Value t101566[] = {Value((160.0 - (132.0 * (1.0 - num(({ const Value t101567[] = {Value(({ Value t101568 = get(v_51478, NM(1959), SITE(66701)); (num(t101568) / num(get(get(D10_51477, NM(1099), SITE(66702)), NM(2489), SITE(66703)))); }))}; call(G.clamp2_132, undefined, t101567, uint32_t(1)); }))))))}; call(G.clk_133, undefined, t101566, uint32_t(1)); }), TX(5471), Value(40.0), Value(4.4), TX(6242), Value(0.0), made(SHAPE(1273), {Value(1.0)})}; invoke(t101564, NM(1508), SITE(66704), t101565, uint32_t(9)); }); });
(void)({ const Value t101569 = p_51475; ({ const Value t101570[] = {Value((-84.0)), Value(40.0), ({ const Value t101571[] = {Value((200.0 + (132.0 * num(({ const Value t101572[] = {get(v_51478, NM(153), SITE(66705)), D10_51477}; call(G.fuel_153, undefined, t101572, uint32_t(2)); })))))}; call(G.clk_133, undefined, t101571, uint32_t(1)); }), TX(5471), Value(40.0), Value(4.4), TX(6242), Value(0.0), made(SHAPE(1273), {Value(1.0)})}; invoke(t101569, NM(1508), SITE(66706), t101570, uint32_t(9)); }); });
(void)({ const Value t101573 = x_51479; invoke(t101573, NM(40), SITE(66707), nullptr, uint32_t(0)); });
(void)({ const Value t101574 = p_51475; ({ const Value t101575[] = {Value(43.0), Value(57.0), Value(4.6), TX(6236), get(v_51478, NM(272), SITE(66708)), TX(6243)}; invoke(t101574, NM(287), SITE(66709), t101575, uint32_t(6)); }); });
(void)({ const Value t101576 = p_51475; ({ const Value t101577[] = {get(v_51478, NM(38), SITE(66710)), Value((-17.0)), Value(55.5), Value(18.0), ({ const Value t101578 = v_51478; ({ const Value t101579[] = {TX(5561), TX(6244)}; invoke(t101578, NM(269), SITE(66711), t101579, uint32_t(2)); }); }), TX(6245), made(SHAPE(1262), {Value(18.0)})}; invoke(t101576, NM(2694), SITE(66712), t101577, uint32_t(7)); }); });
(void)({ const Value t101580 = p_51475; ({ const Value t101581[] = {get(v_51478, NM(1072), SITE(66713)), Value(13.0), Value(52.0), Value(13.5), TX(5561), TX(6245), made(SHAPE(1263), {Value(3.0), Value(34.0)})}; invoke(t101580, NM(2694), SITE(66714), t101581, uint32_t(7)); }); });
(void)({ const Value t101582 = p_51475; ({ const Value t101583[] = {get(v_51478, NM(2695), SITE(66715)), Value(13.0), Value(64.0), Value(6.4), TX(6246), made(SHAPE(1264), {Value(1.0), Value(34.0)})}; invoke(t101582, NM(39), SITE(66716), t101583, uint32_t(6)); }); });
(void)({ const Value t101584 = p_51475; ({ const Value t101585[] = {Value(0.0), Value((-8.0)), ({ const Value t101586 = p_51475; ({ const Value t101587[] = {S37_51476, get(v_51478, NM(0), SITE(66717))}; invoke(t101586, NM(1497), SITE(66718), t101587, uint32_t(2)); }); }), TX(5471), Value(78.0), Value(5.4), TX(6247), Value(0.0)}; invoke(t101584, NM(1508), SITE(66719), t101585, uint32_t(8)); }); });
(void)({ const Value t101588 = p_51475; ({ const Value t101589[] = {Value(0.0), Value((-8.0)), Value(16.0), TX(6248)}; invoke(t101588, NM(262), SITE(66720), t101589, uint32_t(4)); }); });
(void)({ const Value t101590 = p_51475; ({ const Value t101591[] = {Value(0.0), Value((-8.0)), Value(16.0), Value(1.0), TX(6249)}; invoke(t101590, NM(48), SITE(66721), t101591, uint32_t(5)); }); });
return undefined;
}
// back 5606
Value w7296(const Call& c) { (void)c;     Value p_51563 = c[0]; Value S37_51564 = c[1]; 
(void)({ const Value t101929 = p_51563; ({ const Value t101930[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), TX(6303), TX(6304)}; invoke(t101929, NM(823), SITE(66939), t101930, uint32_t(7)); }); });
(void)({ const Value t101931 = p_51563; ({ const Value t101932[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), null, TX(6305), Value(1.2)}; invoke(t101931, NM(113), SITE(66940), t101932, uint32_t(8)); }); });
for (Walk t101933(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t101933.next();) { const Value t101934 = listOf(t101933.now()); Value a2_51566 = element(t101934, 0.0); Value b_51567 = element(t101934, 1.0);
(void)({ const Value t101935 = p_51563; ({ const Value t101936[] = {a2_51566, b_51567, Value(4.4), add(a2_51566, b_51567)}; invoke(t101935, NM(2699), SITE(66941), t101936, uint32_t(4)); }); });
}
(void)({ const Value t101937 = p_51563; ({ const Value t101938[] = {Value((-36.0)), Value(0.0), Value(93.0), ({ const Value t101939 = p_51563; ({ const Value t101940[] = {Value((-36.0)), Value(0.0), Value(93.0)}; invoke(t101939, NM(644), SITE(66942), t101940, uint32_t(3)); }); })}; invoke(t101937, NM(262), SITE(66943), t101938, uint32_t(4)); }); });
(void)({ const Value t101941 = p_51563; ({ const Value t101942[] = {Value((-36.0)), Value(0.0), Value(84.0), TX(5478)}; invoke(t101941, NM(262), SITE(66944), t101942, uint32_t(4)); }); });
(void)({ const Value t101943 = p_51563; ({ const Value t101944[] = {Value((-36.0)), Value(0.0), Value(82.0), TX(6306), TX(6307)}; invoke(t101943, NM(873), SITE(66945), t101944, uint32_t(5)); }); });
Value S210_51565 = get(S37_51564, NM(24), SITE(66946));
(void)({ const Value t101945 = p_51563; ({ const Value t101946[] = {S37_51564, Value((num(S210_51565) * 0.47)), Value((num(S210_51565) * 0.72)), Value(77.5), Value(7.0), TX(6308)}; invoke(t101945, NM(1074), SITE(66947), t101946, uint32_t(6)); }); });
(void)({ const Value t101947 = p_51563; ({ const Value t101948[] = {S37_51564, Value((num(S210_51565) * 0.72)), Value((num(S210_51565) * 0.93)), Value(77.5), Value(7.0), TX(6309)}; invoke(t101947, NM(1074), SITE(66948), t101948, uint32_t(6)); }); });
(void)({ const Value t101949 = p_51563; ({ const Value t101950[] = {S37_51564, Value((num(S210_51565) * 0.93)), get(S37_51564, NM(251), SITE(66949)), Value(77.5), Value(7.0), TX(6310)}; invoke(t101949, NM(1074), SITE(66950), t101950, uint32_t(6)); }); });
(void)({ const Value t101951 = p_51563; ({ const Value t101952[] = {S37_51564, Value(73.0), made(SHAPE(1316), {Value(5.0), Value(5.0), listed({Value(12.0), Value(0.0), Value(7.0)}), listed({Value(3.0), Value(0.0), Value(1.4)}), listed({TX(5951), Value(0.0), TX(6311)})})}; invoke(t101951, NM(2688), SITE(66951), t101952, uint32_t(3)); }); });
(void)({ const Value t101953 = p_51563; ({ const Value t101954[] = {S37_51564, Value(49.0), Value(14.0), TX(5951), made(SHAPE(1274), {made(SHAPE(1232), {Value(0.58), Value(0.17), Value(0.6)})})}; invoke(t101953, NM(2689), SITE(66952), t101954, uint32_t(5)); }); });
(void)({ const Value t101955 = p_51563; ({ const Value t101956[] = {add(TX(5715), get(S37_51564, NM(2690), SITE(66953))), Value((-36.0)), Value(20.5), Value(7.8), TX(6312), made(SHAPE(1303), {TX(5913), Value(700.0)})}; invoke(t101955, NM(109), SITE(66954), t101956, uint32_t(6)); }); });
(void)({ const Value t101957 = p_51563; ({ const Value t101958[] = {Value((-66.0)), Value(42.0), Value(22.0), Value(23.0), Value(2.0), TX(5485), TX(6265)}; invoke(t101957, NM(299), SITE(66955), t101958, uint32_t(7)); }); });
(void)({ const Value t101959 = p_51563; ({ const Value t101960[] = {Value((-41.0)), Value(42.0), Value(40.0), Value(23.0), Value(2.0), TX(5485), TX(6265)}; invoke(t101959, NM(299), SITE(66956), t101960, uint32_t(7)); }); });
for (Walk t101961(listed({listed({Value((-60.0)), TX(4111)}), listed({Value(0.0), TX(5429)}), listed({Value(60.0), TX(5425)})})); t101961.next();) { const Value t101962 = listOf(t101961.now()); Value y_51568 = element(t101962, 0.0); Value n3_51569 = element(t101962, 1.0);
{
(void)({ const Value t101963 = p_51563; ({ const Value t101964[] = {Value(94.0), y_51568, Value(28.5), ({ const Value t101965 = p_51563; ({ const Value t101966[] = {Value(94.0), y_51568, Value(28.5)}; invoke(t101965, NM(644), SITE(66957), t101966, uint32_t(3)); }); })}; invoke(t101963, NM(262), SITE(66958), t101964, uint32_t(4)); }); });
(void)({ const Value t101967 = p_51563; ({ const Value t101968[] = {Value(94.0), y_51568, Value(24.6), Value((-110.0)), Value(110.0), made(SHAPE(1322), {Value(4.0), n3_51569, TX(5478), (equal(y_51568, Value(0.0)) ? TX(6310) : null), Value(8.0)})}; invoke(t101967, NM(93), SITE(66959), t101968, uint32_t(6)); }); });
}
}
return undefined;
}
// function 6765
Value w7414(const Call& c) { (void)c;   const Value S37_52103 = c.fn->held_()[0];  Value f3_52104 = c[0]; 
return (less(f3_52104, get(S37_52103, NM(24), SITE(68036)), 3) ? TX(6599) : TX(6600));
}
// function 7070
Value w7442(const Call& c) { Globals& G = *now_; (void)c;   const Value last4_52233 = c.fn->held_()[0]; const Value x_52211 = c.fn->held_()[1]; const Value lit8_52247 = c.fn->held_()[2];  Value k_52275 = c[0]; Value i_52276 = c[1]; 
(void)({ const double t104076 = (0.62 * num(({ const Value t104075[] = {Value(((1.0 - num(last4_52233)) * 1.6))}; call(G.clamp2_132, undefined, t104075, uint32_t(1)); }))); set(x_52211, NM(30), Value(t104076), SITE(68568)); t104076; });
for (Walk t104077(({ const Value t104078 = element(lit8_52247, i_52276); truthy(t104078) ? t104078 : Value(array()); })); t104077.next();) { Value f3_52277 = t104077.now();
(void)call(f3_52277, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// fits3 7271
double f7458(Value s3_52394, Value x_52384, double room9_52391) { Globals& G = *now_; 
(void)({ const Value t104309 = ({ const Value t104308[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t104308, uint32_t(2)); }); set(x_52384, NM(26), t104309, SITE(68851)); t104309; });
return Jmin(13.0, ((13.0 * room9_52391) / num(get(({ const Value t104310 = x_52384; ({ const Value t104311[] = {s3_52394}; invoke(t104310, NM(28), SITE(68852), t104311, uint32_t(1)); }); }), NM(29), SITE(68853)))));
}
// on 7645
Value w7507(const Call& c) { Globals& G = *now_; (void)c;     Value p_52596 = c[0]; Value v_52597 = c[1]; Value t_52598 = c[2]; 
Value I2_52599 = TX(6662); double n3_52601 = 38.0;
{ double i_52603 = 0.0;
for (; (i_52603 < n3_52601); (i_52603 = (i_52603 + 1.0))) {
(void)({ const Value t104631[] = {p_52596, Value(0.0), Value(4.2), Value((({ double t104633 = (i_52603 / n3_52601); (t104633 >= ({ Value t104632 = get(v_52597, NM(24), SITE(69100)); (num(t104632) / num(get(v_52597, NM(251), SITE(69101)))); })); }) ? 7.0 : 7.8)), Value(9.8), add(f7508((i_52603 / n3_52601)), Value(0.012)), Value((num(f7508(((i_52603 + 1.0) / n3_52601))) - 0.012)), (({ double t104635 = (i_52603 / n3_52601); (t104635 < ({ Value t104634 = get(v_52597, NM(0), SITE(69102)); (num(t104634) / num(get(v_52597, NM(251), SITE(69103)))); })); }) ? I2_52599 : TX(6663))}; call(G.wedge_213, undefined, t104631, uint32_t(8)); });
} }
{ double i_52604 = 0.0;
for (; ({ double t104637 = i_52604; (t104637 <= (num(get(v_52597, NM(251), SITE(69104))) / 1000.0)); }); (void)(i_52604 = (i_52604 + 2.0))) {
{
Value g_52605 = f7508(({ double t104638 = (i_52604 * 1000.0); (t104638 / num(get(v_52597, NM(251), SITE(69105)))); }));
(void)({ const Value t104639 = p_52596; ({ const Value t104640[] = {Value(i_52604), Value((std::cos(num(g_52605)) * 5.9)), Value((3.8 + (std::sin(num(g_52605)) * 5.7))), Value(1.1), I2_52599}; invoke(t104639, NM(2619), SITE(69106), t104640, uint32_t(5)); }); });
}
} }
(void)({ const Value t104641 = p_52596; ({ const Value t104642[] = {get(v_52597, NM(1072), SITE(69107)), Value(0.0), Value(1.4), Value(2.4), I2_52599, Value(0.0), made(SHAPE(1329), {Value(0.06)})}; invoke(t104641, NM(2694), SITE(69108), t104642, uint32_t(7)); }); });
(void)({ const Value t104643 = p_52596; ({ const Value t104644[] = {get(G.U_21, NM(146), SITE(69109)), Value(0.0), Value(3.6), Value(1.05), I2_52599}; invoke(t104643, NM(2731), SITE(69110), t104644, uint32_t(5)); }); });
(void)({ const Value t104645 = p_52596; ({ const Value t104646[] = {TX(5910), Value((-8.8)), Value((-4.6)), Value(1.5), I2_52599}; invoke(t104645, NM(1609), SITE(69111), t104646, uint32_t(5)); }); });
(void)({ const Value t104647 = p_52596; ({ const Value t104648[] = {Value(Jround(num(get(v_52597, NM(1579), SITE(69112))))), Value((-6.4)), Value((-4.6)), Value(1.3), I2_52599, Value(0.0)}; invoke(t104647, NM(2694), SITE(69113), t104648, uint32_t(6)); }); });
(void)({ const Value t104649 = p_52596; ({ const Value t104650[] = {TX(5911), Value(6.0), Value((-4.6)), Value(1.5), I2_52599}; invoke(t104649, NM(1609), SITE(69114), t104650, uint32_t(5)); }); });
(void)({ const Value t104651 = p_52596; ({ const Value t104652[] = {Value(Jround(num(get(v_52597, NM(2499), SITE(69115))))), Value(8.6), Value((-4.6)), Value(1.3), I2_52599, Value(0.0)}; invoke(t104651, NM(2694), SITE(69116), t104652, uint32_t(6)); }); });
return undefined;
}
// mark 7995
Value w7554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_52756 = c[0]; Value glow4_52757 = c[1]; 
return ({ Value t104953 = ({ Value t104952 = get(G.U_21, NM(146), SITE(69423)); add(t104952, (truthy(get(self, NM(225), SITE(69424))) ? Value(num(({ const Value t104951[] = {t_52756}; call(G.lit_234, undefined, t104951, uint32_t(1)); }))) : TX(2))); }); add(t104953, Value(Jround((num(glow4_52757) * 8.0)))); });
}
// mixed 8023
Value f7559(Value day17_52776, Value night11_52777, Value tone3_52767, Value glow4_52768) { Globals& G = *now_; 
Value q2_52778 = ({ const Value t105091[] = {({ const Value t105092[] = {day17_52776}; call(G.rgb_188, undefined, t105092, uint32_t(1)); })}; call(tone3_52767, undefined, t105091, uint32_t(1)); });
if ((!truthy(night11_52777) || less(glow4_52768, Value(0.02), 0))) {
return q2_52778;
}
Value n3_52779 = ({ const Value t105093[] = {night11_52777}; call(G.rgb_188, undefined, t105093, uint32_t(1)); });
return ({ const Value t105094 = q2_52778; ({ const Value t105095[] = {Value(function(w7560, "", 2, {n3_52779, glow4_52768}, 2))}; invoke(t105094, NM(16), SITE(69572), t105095, uint32_t(1)); }); });
}
// now 8457
Value w7599(const Call& c) { (void)c;      
return ({ const Value t105722 = global(NM(585), SITE(70167)); invoke(t105722, NM(586), SITE(70168), nullptr, uint32_t(0)); });
}
// make 10264
Value w7794(const Call& c) { Globals& G = *now_; (void)c;     Value r_53851 = c[0]; Value g_53852 = c[1]; Value b_53853 = c[2]; Value n3_53854 = c[3]; 
Value cv_53855 = ({ const Value t107398 = global(NM(5), SITE(71548)); ({ const Value t107399[] = {TX(19)}; invoke(t107398, NM(41), SITE(71549), t107399, uint32_t(1)); }); });
(void)({ const double t107401 = ({ const double t107400 = G.S3_411; set(cv_53855, NM(42), Value(t107400), SITE(71550)); t107400; }); set(cv_53855, NM(29), Value(t107401), SITE(71551)); t107401; });
Value c2_53856 = ({ const Value t107402 = cv_53855; ({ const Value t107403[] = {TX(20)}; invoke(t107402, NM(43), SITE(71552), t107403, uint32_t(1)); }); });
if (!truthy(({ Value t107405; t107405 = ({ const Value t107406 = c2_53856; if (t107406.none()) goto L107404; get(t107406, NM(44), SITE(71553)); }); L107404: t107405; }))) {
return null;
}
double turn7_53857 = (num(n3_53854) * 2.1); double q2_53858 = (1.0 + (0.12 * (num(n3_53854) - 1.0)));
for (Walk t107407(({ const Value t107410 = G.LOBES_412; invoke(t107410, NM(52), SITE(71554), nullptr, uint32_t(0)); })); t107407.next();) { const Value t107408 = listOf(t107407.now()); Value i_53859 = element(t107408, 0.0); const Value t107409 = listOf(element(t107408, 1.0)); Value x_53860 = element(t107409, 0.0); Value y_53861 = element(t107409, 1.0); Value w_53862 = element(t107409, 2.0);
{
double X_53863 = ({ double t107413 = (G.S3_411 / 2.0); (t107413 + ((({ double t107412 = ({ double t107411 = (num(x_53860) * std::cos(turn7_53857)); (t107411 - (num(y_53861) * std::sin(turn7_53857))); }); (t107412 * G.S3_411); }) / 2.0) * q2_53858)); }); double Y_53864 = ({ double t107416 = (G.S3_411 / 2.0); (t107416 + (({ double t107415 = ({ double t107414 = (num(x_53860) * std::sin(turn7_53857)); (t107414 + (num(y_53861) * std::cos(turn7_53857))); }); (t107415 * G.S3_411); }) / 2.0)); }); double R5_53865 = ({ double t107418 = ((num(w_53862) * G.S3_411) / 2.0); (t107418 * (1.0 + (0.1 * (Jmod(({ double t107417 = (num(i_53859) * 7.0); (t107417 + (num(n3_53854) * 3.0)); }), 3.0) - 1.0)))); }); Value t_53866 = ({ const Value t107419 = c2_53856; ({ const Value t107420[] = {Value(X_53863), Value(Y_53864), Value(0.0), Value(X_53863), Value(Y_53864), Value(R5_53865)}; invoke(t107419, NM(44), SITE(71555), t107420, uint32_t(6)); }); });
(void)({ const Value t107421 = t_53866; ({ const Value t107422[] = {Value(0.0), glue({TX(94), r_53851, TX(1), g_53852, TX(1), b_53853, TX(6754)})}; invoke(t107421, NM(45), SITE(71556), t107422, uint32_t(2)); }); });
(void)({ const Value t107423 = t_53866; ({ const Value t107424[] = {Value(0.55), glue({TX(94), r_53851, TX(1), g_53852, TX(1), b_53853, TX(313)})}; invoke(t107423, NM(45), SITE(71557), t107424, uint32_t(2)); }); });
(void)({ const Value t107425 = t_53866; ({ const Value t107426[] = {Value(1.0), glue({TX(94), r_53851, TX(1), g_53852, TX(1), b_53853, TX(1731)})}; invoke(t107425, NM(45), SITE(71558), t107426, uint32_t(2)); }); });
(void)({ const Value t107427 = t_53866; set(c2_53856, NM(27), t107427, SITE(71559)); t107427; });
(void)({ const Value t107428 = c2_53856; ({ const Value t107429[] = {Value(0.0), Value(0.0), Value(G.S3_411), Value(G.S3_411)}; invoke(t107428, NM(46), SITE(71560), t107429, uint32_t(4)); }); });
}
}
return cv_53855;
}
// function 10623
Value w7811(const Call& c) { (void)c;   const Value X_53938 = c.fn->held_()[0];  Value q2_53939 = c[0]; 
return Value(((equal(get(q2_53939, NM(57), SITE(71613)), TX(61)) && less(X_53938, get(q2_53939, NM(78), SITE(71614)), 1)) && less(X_53938, get(q2_53939, NM(76), SITE(71615)), 0)));
}
// snowOn 11134
Value w7825(const Call& c) { (void)c;     Value K2_54001 = c[0]; 
return (less(get(K2_54001, NM(358), SITE(71654)), Value(0.4), 1) ? ({ const Value t107594 = K2_54001; ({ const Value t107595[] = {({ const Value t107596 = K2_54001; ({ const Value t107597[] = {get(get(K2_54001, NM(192), SITE(71648)), NM(79), SITE(71649)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K2_54001, NM(192), SITE(71650)), NM(293), SITE(71651))))))}; invoke(t107596, NM(264), SITE(71652), t107597, uint32_t(3)); }); })}; invoke(t107594, NM(263), SITE(71653), t107595, uint32_t(1)); }); }) : null);
}
// see 11552
Value w7832(const Call& c) { Globals& G = *now_; (void)c;     Value x_54043 = c[0]; Value y_54044 = c[1]; 
if (less(x_54043, G.x0_481, 0)) {
(void)(G.x0_481 = x_54043);
}
if (less(x_54043, G.x1_483, 1)) {
(void)(G.x1_483 = x_54043);
}
if (less(y_54044, G.y0_482, 0)) {
(void)(G.y0_482 = y_54044);
}
if (less(y_54044, G.y1_484, 1)) {
(void)(G.y1_484 = y_54044);
}
return undefined;
}
// lines 12366
Value w7897(const Call& c) { (void)c;   const Value c2_54259 = c.fn->held_()[0]; const Value X_54260 = c.fn->held_()[1]; const Value Y_54261 = c.fn->held_()[2]; const Value x_54254 = c.fn->held_()[3]; const Value m3_54256 = c.fn->held_()[4]; const Value dir_54258 = c.fn->held_()[5]; const Value y_54255 = c.fn->held_()[6];  Value l_54271 = c[0]; Value col_54272 = c[1]; Value w_54273 = c[2]; 
(void)({ const Value t108039 = c2_54259; invoke(t108039, NM(180), SITE(72040), nullptr, uint32_t(0)); });
for (Walk t108040(l_54271); t108040.next();) { Value q2_54274 = t108040.now();
(void)({ const Value t108041 = q2_54274; ({ const Value t108042[] = {Value(function(w7898, "", 2, {c2_54259, X_54260, Y_54261, x_54254, m3_54256, dir_54258, y_54255}, 2))}; invoke(t108041, NM(21), SITE(72041), t108042, uint32_t(1)); }); });
}
(void)({ const Value t108043 = col_54272; set(c2_54259, NM(179), t108043, SITE(72042)); t108043; });
(void)({ const Value t108044 = w_54273; set(c2_54259, NM(183), t108044, SITE(72043)); t108044; });
(void)({ const Value t108045 = c2_54259; invoke(t108045, NM(184), SITE(72044), nullptr, uint32_t(0)); });
return undefined;
}
// function 12680
Value w7921(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_54493 = c.fn->held_()[0]; const double up6_54486 = num(c.fn->held_()[1]);  Value q2_54495 = c[0]; Value e_54496 = c[1]; 
return ({ const Value t108694[] = {element(n3_54493, e_54496), q2_54495, Value(up6_54486)}; call(G.mix3_261, undefined, t108694, uint32_t(3)); });
}
// function 13002
Value w7952(const Call& c) { (void)c;   const Value u_54680 = c.fn->held_()[0]; const Value w_54678 = c.fn->held_()[1]; const Value b_54677 = c.fn->held_()[2]; const double k_54682 = num(c.fn->held_()[3]);  const Value t109018 = listOf(c[0]); Value x_54683 = element(t109018, 0.0); Value y_54684 = element(t109018, 1.0); 
return listed({Value((num(u_54680) - (num(x_54683) * num(w_54678)))), add(b_54677, Value(((num(y_54684) * k_54682) * 1.5)))});
}
// draw 13129
Value w7962(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54729 = c[0]; Value r_54730 = c[1]; Value s2_54731 = c[2]; 
Value q2_54732 = (less(({ const Value t109228[] = {Value(1.0)}; call(r_54730, undefined, t109228, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_556 : listed({Value(226.0), Value(200.0), Value(140.0)})); Value w_54733 = listed({Value(240.0), Value(236.0), Value(224.0)});
(void)({ const Value t109229 = P15_54729; ({ const Value t109230[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(16.0), q2_54732}; invoke(t109229, NM(113), SITE(72788), t109230, uint32_t(5)); }); });
(void)({ const Value t109231 = P15_54729; ({ const Value t109232[] = {listed({listed({Value(15.0), Value(13.7)}), listed({Value(16.0), Value(24.0)}), listed({Value(42.0), Value(24.0)}), listed({Value(47.0), Value(13.7)})}), ({ const Value t109233 = P15_54729; ({ const Value t109234[] = {G.TILE2_560}; invoke(t109233, NM(279), SITE(72789), t109234, uint32_t(1)); }); })}; invoke(t109231, NM(275), SITE(72790), t109232, uint32_t(2)); }); });
(void)({ const Value t109235[] = {P15_54729, Value(27.0), Value(4.0), Value(4.0), Value(4.4), Value(1.8), Value(6.6), s2_54731, Value(0.3)}; call(G.win_563, undefined, t109235, uint32_t(9)); });
(void)({ const Value t109236 = P15_54729; ({ const Value t109237[] = {Value(7.0), Value((-2.0)), Value(13.0), Value(20.0), q2_54732}; invoke(t109236, NM(113), SITE(72791), t109237, uint32_t(5)); }); });
(void)({ const Value t109238 = P15_54729; ({ const Value t109239[] = {listed({listed({Value(7.0), Value(17.8)}), listed({Value(7.6), Value(21.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(10.8), Value(25.4)}), listed({Value(13.5), Value(27.4)}), listed({Value(16.2), Value(25.4)}), listed({Value(17.0), Value(22.0)}), listed({Value(19.4), Value(21.0)}), listed({Value(20.0), Value(17.8)})}), q2_54732}; invoke(t109238, NM(275), SITE(72792), t109239, uint32_t(2)); }); });
(void)({ const Value t109240 = P15_54729; ({ const Value t109241[] = {Value(13.5), Value(21.6), Value(1.3), G.DARK2_569}; invoke(t109240, NM(262), SITE(72793), t109241, uint32_t(4)); }); });
(void)({ const Value t109242 = P15_54729; ({ const Value t109243[] = {Value(11.9), Value(0.0), Value(3.2), Value(5.2), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t109242, NM(113), SITE(72794), t109243, uint32_t(5)); }); });
(void)({ const Value t109244[] = {P15_54729, Value(12.1), Value(8.0), Value(1.0), Value(0.0), Value(2.8), Value(6.0), add(s2_54731, Value(1.0)), Value(0.3)}; call(G.win_563, undefined, t109244, uint32_t(9)); });
for (Walk t109245(listed({Value(0.0), Value(19.0)})); t109245.next();) { Value a2_54734 = t109245.now();
{
(void)({ const Value t109246 = P15_54729; ({ const Value t109247[] = {a2_54734, Value((-2.0)), Value(7.6), Value(34.0), q2_54732}; invoke(t109246, NM(113), SITE(72795), t109247, uint32_t(5)); }); });
for (Walk t109248(listed({Value(11.0), Value(22.0), Value(31.0)})); t109248.next();) { Value b_54735 = t109248.now();
(void)({ const Value t109249 = P15_54729; ({ const Value t109250[] = {Value((num(a2_54734) - 0.3)), b_54735, Value(8.2), Value(0.8), w_54733}; invoke(t109249, NM(113), SITE(72796), t109250, uint32_t(5)); }); });
}
(void)({ const Value t109251[] = {P15_54729, add(a2_54734, Value(2.6)), Value(24.4), Value(1.0), Value(0.0), Value(2.4), Value(5.0), add(s2_54731, a2_54734), Value(0.2)}; call(G.win_563, undefined, t109251, uint32_t(9)); });
(void)({ const Value t109252[] = {P15_54729, add(a2_54734, Value(2.8)), Value(13.0), Value(1.0), Value(0.0), Value(2.0), Value(4.0), add(add(s2_54731, a2_54734), Value(1.0)), Value(0.2)}; call(G.win_563, undefined, t109252, uint32_t(9)); });
(void)({ const Value t109253[] = {P15_54729, add(a2_54734, Value(3.8)), Value(20.0), Value(1.3)}; call(G.clock_565, undefined, t109253, uint32_t(4)); });
(void)({ const Value t109254[] = {P15_54729, a2_54734, Value(32.0), Value(7.6), G.COPPER_558}; call(G.onion_567, undefined, t109254, uint32_t(5)); });
}
}
return undefined;
}
// accentOf 14041
Value w8057(const Call& c) { Globals& G = *now_; (void)c;     Value w_55184 = c[0]; Value i_55185 = c[1]; Value l_55186 = c[2]; 
return ({ const Value t110413 = ({ const Value t110407[] = {({ const Value t110408[] = {get(get(w_55184, NM(79), SITE(73556)), NM(50), SITE(73557)), i_55185}; call(G.kindOf_647, undefined, t110408, uint32_t(2)); }), i_55185}; call(G.ownColour_631, undefined, t110407, uint32_t(2)); }); truthy(t110413) ? t110413 : (equal(({ const Value t110412[] = {get(get(w_55184, NM(79), SITE(73560)), NM(50), SITE(73561)), i_55185}; call(G.kindOf_647, undefined, t110412, uint32_t(2)); }), TX(147)) ? G.LARK_620 : (truthy(({ const Value t110411[] = {w_55184, i_55185}; call(G.inIndia_656, undefined, t110411, uint32_t(2)); })) ? element(G.INDIA_655, 0.0) : element(l_55186, ({ Value t110410 = ({ const Value t110409 = get(i_55185, NM(137), SITE(73558)); truthy(t110409) ? t110409 : Value(0.0); }); Jmod(num(t110410), num(lengthOf(l_55186, SITE(73559)))); })))); });
}
// function 14095
Value w8082(const Call& c) { (void)c;   const Value S37_55223 = c.fn->held_()[0];  Value x_55239 = c[0]; 
return listed({x_55239, ({ const Value t110531 = S37_55223; ({ const Value t110532[] = {x_55239, ({ const Value t110533 = S37_55223; ({ const Value t110534[] = {x_55239}; invoke(t110533, NM(218), SITE(73635), t110534, uint32_t(1)); }); })}; invoke(t110531, NM(203), SITE(73636), t110532, uint32_t(2)); }); })});
}
// sun 14536
Value w8141(const Call& c) { (void)c;   const Value K2_55535 = c.fn->held_()[0];  Value q2_55537 = c[0]; 
return ({ const Value t111412 = K2_55535; ({ const Value t111413[] = {({ const Value t111414 = K2_55535; ({ const Value t111415[] = {({ const Value t111416 = get(K2_55535, NM(192), SITE(74153)); ({ const Value t111417[] = {q2_55537}; invoke(t111416, NM(405), SITE(74154), t111417, uint32_t(1)); }); }), get(get(K2_55535, NM(192), SITE(74155)), NM(79), SITE(74156)), Value(0.14)}; invoke(t111414, NM(264), SITE(74157), t111415, uint32_t(3)); }); })}; invoke(t111412, NM(263), SITE(74158), t111413, uint32_t(1)); }); });
}
// H6 14907
Value f8164(Value Q6_55664, Value K2_55637, Value i_55638) { 
return ({ const Value t111696 = get(K2_55637, NM(79), SITE(74368)); ({ const Value t111697[] = {Q6_55664, Value((num(get(i_55638, NM(139), SITE(74369))) - 3.0))}; invoke(t111696, NM(54), SITE(74370), t111697, uint32_t(2)); }); });
}
Value w8164(const Call& c) { (void)c; const Value K2_55637 = c.fn->held_()[0]; const Value i_55638 = c.fn->held_()[1]; return Value(f8164(c[0], K2_55637, i_55638)); }
// altfarm 16898
Value w8287(const Call& c) { (void)c;     Value K2_56597 = c[0]; Value i_56598 = c[1]; Value T6_56599 = c[2]; 
Value P15_56600 = f139(K2_56597, T6_56599, made(SHAPE(1424), {Value(0.2), Value((less(({ const Value t114536 = T6_56599; ({ const Value t114537[] = {Value(5.0)}; invoke(t114536, NM(158), SITE(76380), t114537, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double w_56601 = 12.4; double H6_56602 = 3.1; double H22_56603 = 6.2; Value reed3_56604 = listed({Value(126.0), Value(112.0), Value(88.0)}); Value white2_56605 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t114538 = P15_56600; ({ const Value t114539[] = {Value((w_56601 * 0.5)), Value((-0.3)), Value(27.0), Value((H6_56602 + 0.3)), Value(8.4), listed({Value(146.0), Value(84.0), Value(66.0)}), reed3_56604, Value(4.0)}; invoke(t114538, NM(96), SITE(76381), t114539, uint32_t(8)); }); });
(void)({ const Value t114540 = P15_56600; ({ const Value t114541[] = {Value(15.0), Value(0.9), Value(6.0), Value(1.0), Value(2.9), Value(0.0), Value(1.2), Value(1.4), get(i_56598, NM(137), SITE(76382)), made(SHAPE(31), {white2_56605})}; invoke(t114540, NM(284), SITE(76383), t114541, uint32_t(10)); }); });
(void)({ const Value t114542 = P15_56600; ({ const Value t114543[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H22_56603)}), listed({Value((w_56601 / 2.0)), Value(13.4)}), listed({Value(w_56601), Value(H22_56603)}), listed({Value(w_56601), Value((-0.3))})}), listed({Value(156.0), Value(82.0), Value(62.0)})}; invoke(t114542, NM(275), SITE(76384), t114543, uint32_t(2)); }); });
Value l_56606 = Value(array());
{ double e_56607 = 0.0;
for (; (e_56607 <= 8.0); (e_56607 = (e_56607 + 1.0))) {
{
double a2_56608 = ((e_56607 * w_56601) / 8.0); double top3_56609 = (H22_56603 + ((1.0 - (std::fabs((a2_56608 - (w_56601 / 2.0))) / (w_56601 / 2.0))) * 7.2));
(void)({ const Value t114545 = l_56606; ({ const Value t114546[] = {listed({listed({Value(a2_56608), Value(0.0)}), listed({Value(a2_56608), Value(top3_56609)})})}; invoke(t114545, NM(2), SITE(76385), t114546, uint32_t(1)); }); });
}
} }
for (Walk t114547(listed({Value(0.0), Value(1.1), Value(2.2), Value(H6_56602), Value(4.2), Value(5.2), Value(H22_56603), Value(7.8), Value(9.4), Value(11.0)})); t114547.next();) { Value b_56610 = t114547.now();
{
double q2_56611 = (less(b_56610, Value(H22_56603), 1) ? ((((num(b_56610) - H22_56603) / 7.2) * w_56601) / 2.0) : 0.0);
(void)({ const Value t114548 = l_56606; ({ const Value t114549[] = {listed({listed({Value(q2_56611), b_56610}), listed({Value((w_56601 - q2_56611)), b_56610})})}; invoke(t114548, NM(2), SITE(76386), t114549, uint32_t(1)); }); });
}
}
(void)({ const Value t114550 = P15_56600; ({ const Value t114551[] = {l_56606, white2_56605, Value(Jmax(0.8, (0.2 * num(get(T6_56599, NM(265), SITE(76387))))))}; invoke(t114550, NM(276), SITE(76388), t114551, uint32_t(3)); }); });
(void)({ const Value t114552 = P15_56600; ({ const Value t114553[] = {listed({listed({Value((-0.7)), Value((H22_56603 - 0.8))}), listed({Value((w_56601 / 2.0)), Value(13.4)}), listed({Value((w_56601 + 0.7)), Value((H22_56603 - 0.8))}), listed({Value((w_56601 + 0.8)), Value((H22_56603 - 0.2))}), listed({Value((w_56601 / 2.0)), Value(14.4)}), listed({Value((-0.8)), Value((H22_56603 - 0.2))})}), ({ const Value t114554 = P15_56600; ({ const Value t114555[] = {reed3_56604}; invoke(t114554, NM(279), SITE(76389), t114555, uint32_t(1)); }); })}; invoke(t114552, NM(275), SITE(76390), t114553, uint32_t(2)); }); });
(void)({ const Value t114556 = P15_56600; ({ const Value t114557[] = {listed({listed({listed({Value((w_56601 / 2.0)), Value(14.2)}), listed({Value(((w_56601 / 2.0) - 1.1)), Value(15.4)})}), listed({listed({Value((w_56601 / 2.0)), Value(14.2)}), listed({Value(((w_56601 / 2.0) + 1.1)), Value(15.4)})})}), white2_56605, Value(Jmax(1.0, (0.2 * num(get(T6_56599, NM(265), SITE(76391))))))}; invoke(t114556, NM(276), SITE(76392), t114557, uint32_t(3)); }); });
(void)({ const Value t114558 = P15_56600; ({ const Value t114559[] = {Value(1.4), Value(1.2), Value(4.0), Value(1.0), Value(2.8), Value(0.0), Value(1.4), Value(1.3), add(get(i_56598, NM(137), SITE(76393)), Value(1.0)), made(SHAPE(31), {white2_56605})}; invoke(t114558, NM(284), SITE(76394), t114559, uint32_t(10)); }); });
(void)({ const Value t114560 = P15_56600; ({ const Value t114561[] = {Value(2.6), Value(4.2), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.2), add(get(i_56598, NM(137), SITE(76395)), Value(2.0)), made(SHAPE(31), {white2_56605})}; invoke(t114560, NM(284), SITE(76396), t114561, uint32_t(10)); }); });
(void)({ const Value t114562 = P15_56600; ({ const Value t114563[] = {Value(5.4), Value(0.0), Value(1.6), Value(2.2), listed({Value(52.0), Value(104.0), Value(84.0)})}; invoke(t114562, NM(113), SITE(76397), t114563, uint32_t(5)); }); });
(void)({ const Value t114564 = P15_56600; ({ const Value t114565[] = {Value((-9.0)), Value(0.0), Value(0.5), Value(3.6), white2_56605}; invoke(t114564, NM(113), SITE(76398), t114565, uint32_t(5)); }); });
(void)({ const Value t114566 = P15_56600; ({ const Value t114567[] = {Value((-4.4)), Value(0.0), Value(0.5), Value(3.6), white2_56605}; invoke(t114566, NM(113), SITE(76399), t114567, uint32_t(5)); }); });
(void)({ const Value t114568 = P15_56600; ({ const Value t114569[] = {listed({listed({Value((-9.6)), Value(3.6)}), listed({Value((-6.5)), Value(5.0)}), listed({Value((-3.4)), Value(3.6)})}), white2_56605}; invoke(t114568, NM(275), SITE(76400), t114569, uint32_t(2)); }); });
if (less(get(T6_56599, NM(265), SITE(76401)), Value(1.2), 1)) {
(void)({ const Value t114570 = P15_56600; ({ const Value t114571[] = {({ const Value t114572 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t114573[] = {Value(function(w8288, "", 1, {}, 2))}; invoke(t114572, NM(16), SITE(76402), t114573, uint32_t(1)); }); }), white2_56605, Value(1.0)}; invoke(t114570, NM(276), SITE(76403), t114571, uint32_t(3)); }); });
}
(void)({ const Value t114574 = P15_56600; ({ const Value t114575[] = {Value((-14.0)), Value(0.0), Value(13.0), TX(91), Value(Jmod(num(get(i_56598, NM(137), SITE(76404))), 5.0))}; invoke(t114574, NM(291), SITE(76405), t114575, uint32_t(5)); }); });
(void)({ const Value t114576 = P15_56600; ({ const Value t114577[] = {Value(37.0), Value(0.0), Value(12.0), TX(91), Value(Jmod(num(get(i_56598, NM(137), SITE(76406))), 7.0))}; invoke(t114576, NM(291), SITE(76407), t114577, uint32_t(5)); }); });
return undefined;
}
// function 17758
Value w8346(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57086 = c[0]; Value i_57087 = c[1]; Value T6_57088 = c[2]; 
Value y_57089 = ({ const Value t116174 = K2_57086; ({ const Value t116175[] = {Value(0.0), get(i_57087, NM(139), SITE(77364))}; invoke(t116174, NM(324), SITE(77365), t116175, uint32_t(2)); }); });
if (less(y_57089, get(K2_57086, NM(321), SITE(77366)), 1)) {
return undefined;
}
double k_57090 = double(i32((num(({ const Value t116176 = T6_57088; ({ const Value t116177[] = {Value(1.0)}; invoke(t116176, NM(158), SITE(77367), t116177, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_57091 = (less(({ const Value t116178 = T6_57088; ({ const Value t116179[] = {Value(2.0)}; invoke(t116178, NM(158), SITE(77368), t116179, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_57092 = ({ Value t116185 = get(i_57087, NM(78), SITE(77369)); add(t116185, ({ const Value t116180[] = {K2_57086, Value(5200.0), Value((5.0 + (2.0 * num(({ const Value t116181 = T6_57088; ({ const Value t116182[] = {Value(3.0)}; invoke(t116181, NM(158), SITE(77370), t116182, uint32_t(1)); }); }))))), ({ const Value t116183 = T6_57088; ({ const Value t116184[] = {Value(4.0)}; invoke(t116183, NM(158), SITE(77371), t116184, uint32_t(1)); }); }), Value(dir_57091)}; call(G.run_472, undefined, t116180, uint32_t(5)); })); }); Value g_57093 = ({ const Value t116186 = K2_57086; ({ const Value t116187[] = {Value(0.11), get(T6_57088, NM(265), SITE(77372))}; invoke(t116186, NM(34), SITE(77373), t116187, uint32_t(2)); }); }); Value P15_57094 = ({ Value t116191 = ({ Obj* t116188 = object(3); copyInto(t116188, T6_57088); t116188->put(NM(114), ({ const Value t116189 = K2_57086; ({ const Value t116190[] = {x_57092, get(i_57087, NM(139), SITE(77374))}; invoke(t116189, NM(323), SITE(77375), t116190, uint32_t(2)); }); })); t116188->put(NM(8), y_57089); Value{t116188}; }); f139(K2_57086, t116191, made(SHAPE(1428), {g_57093, Value(dir_57091)})); }); Value len3_57095 = element(listed({Value(190.0), Value(220.0), Value(150.0)}), k_57090);
if ((std::fabs((({ Value t116194 = ({ const Value t116192 = P15_57094; ({ const Value t116193[] = {Value(0.0)}; invoke(t116192, NM(114), SITE(77376), t116193, uint32_t(1)); }); }); (num(t116194) - num(get(get(K2_57086, NM(113), SITE(77377)), NM(7), SITE(77378)))); }) - 300.0)) > 1500.0)) {
return undefined;
}
if ((k_57090 < 2.0)) {
{
(void)({ const Value t116195[] = {P15_57094, len3_57095, Value(13.0), ({ Value t116198 = listed({listed({Value(46.0), Value(74.0), Value(98.0)}), listed({Value(132.0), Value(56.0), Value(48.0)}), listed({Value(62.0), Value(66.0), Value(72.0)})}); element(t116198, double(i32((num(({ const Value t116196 = T6_57088; ({ const Value t116197[] = {Value(5.0)}; invoke(t116196, NM(158), SITE(77379), t116197, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(54.0), Value(46.0)})}; call(G.hull2_717, undefined, t116195, uint32_t(5)); });
(void)({ const Value t116199 = P15_57094; ({ const Value t116200[] = {Value(((-num(len3_57095)) * 0.46)), Value(13.0), Value(17.0), Value(24.0), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t116199, NM(113), SITE(77380), t116200, uint32_t(5)); }); });
(void)({ const Value t116201 = P15_57094; ({ const Value t116202[] = {Value(((-num(len3_57095)) * 0.47)), Value(34.0), Value(21.0), Value(3.4), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t116201, NM(113), SITE(77381), t116202, uint32_t(5)); }); });
(void)({ const Value t116203 = P15_57094; ({ const Value t116204[] = {Value(((-num(len3_57095)) * 0.455)), Value(18.0), Value(5.0), Value(4.0), Value(3.2), Value(4.0), Value(1.8), Value(1.6), get(i_57087, NM(137), SITE(77382))}; invoke(t116203, NM(284), SITE(77383), t116204, uint32_t(9)); }); });
(void)({ const Value t116205 = P15_57094; ({ const Value t116206[] = {Value(((-num(len3_57095)) * 0.49)), Value(13.0), Value(6.0), Value(28.0), listed({Value(168.0), Value(76.0), Value(58.0)}), Value(false)}; invoke(t116205, NM(113), SITE(77384), t116206, uint32_t(6)); }); });
if (!truthy(k_57090)) {
{ double e_57096 = 0.0;
for (; (e_57096 < 9.0); (e_57096 = (e_57096 + 1.0))) {
{
double h4_57097 = (1.0 + double(i32((num(({ const Value t116208 = T6_57088; ({ const Value t116209[] = {Value(6.0), Value(e_57096)}; invoke(t116208, NM(158), SITE(77385), t116209, uint32_t(2)); }); })) * 4.0)) | i32(0.0)));
{ double q2_57098 = 0.0;
for (; (q2_57098 < h4_57097); (q2_57098 = (q2_57098 + 1.0))) {
(void)({ const Value t116211 = P15_57094; ({ const Value t116212[] = {Value(({ double t116213 = ((-num(len3_57095)) * 0.34); (t116213 + (e_57096 * 14.4)); })), Value((13.4 + (q2_57098 * 5.0))), Value(13.4), Value(5.0), ({ Value t116217 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})}); element(t116217, double(i32((num(({ const Value t116214 = T6_57088; ({ const Value t116215[] = {Value(7.0), Value(({ double t116216 = (e_57096 * 5.0); (t116216 + q2_57098); }))}; invoke(t116214, NM(158), SITE(77386), t116215, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); }), Value(less(get(T6_57088, NM(265), SITE(77387)), Value(0.5), 1))}; invoke(t116211, NM(113), SITE(77388), t116212, uint32_t(6)); }); });
} }
}
} }
} else {
(void)({ const Value t116218 = P15_57094; ({ const Value t116219[] = {listed({listed({listed({Value(((-num(len3_57095)) * 0.34)), Value(15.6)}), listed({Value((num(len3_57095) * 0.4)), Value(15.6)})}), listed({listed({Value(0.0), Value(13.0)}), listed({Value(0.0), Value(24.0)})}), listed({listed({Value((-6.0)), Value(22.0)}), listed({Value(6.0), Value(22.0)})}), listed({listed({Value((num(len3_57095) * 0.3)), Value(13.0)}), listed({Value((num(len3_57095) * 0.3)), Value(20.0)})})}), listed({Value(176.0), Value(170.0), Value(156.0)}), Value(Jmax(0.8, (0.8 * num(get(T6_57088, NM(265), SITE(77389))))))}; invoke(t116218, NM(276), SITE(77390), t116219, uint32_t(3)); }); });
}
(void)({ const Value t116220 = P15_57094; ({ const Value t116221[] = {listed({listed({listed({Value((num(len3_57095) * 0.44)), Value(14.0)}), listed({Value((num(len3_57095) * 0.44)), Value(28.0)})})}), get(P15_57094, NM(269), SITE(77391)), Value(0.7)}; invoke(t116220, NM(276), SITE(77392), t116221, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t116222[] = {P15_57094, len3_57095, Value(11.0), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(58.0), Value(84.0), Value(112.0)})}; call(G.hull2_717, undefined, t116222, uint32_t(5)); });
(void)({ const Value t116223 = P15_57094; ({ const Value t116224[] = {Value(((-num(len3_57095)) * 0.42)), Value(11.0), Value((num(len3_57095) * 0.74)), Value(10.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t116223, NM(113), SITE(77393), t116224, uint32_t(5)); }); });
(void)({ const Value t116225 = P15_57094; ({ const Value t116226[] = {Value(((-num(len3_57095)) * 0.36)), Value(21.0), Value((num(len3_57095) * 0.6)), Value(5.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t116225, NM(113), SITE(77394), t116226, uint32_t(5)); }); });
(void)({ const Value t116227 = P15_57094; ({ const Value t116228[] = {Value(((-num(len3_57095)) * 0.4)), Value(14.0), Value(26.0), Value(2.0), Value(((num(len3_57095) * 0.72) / 26.0)), Value(4.4), Value(2.2), Value(1.8), get(i_57087, NM(137), SITE(77395)), made(SHAPE(497), {Value(1.0), Value(0.7)})}; invoke(t116227, NM(284), SITE(77396), t116228, uint32_t(10)); }); });
(void)({ const Value t116229 = P15_57094; ({ const Value t116230[] = {Value(((-num(len3_57095)) * 0.2)), Value(26.0), Value(8.0), Value(11.0), listed({Value(186.0), Value(70.0), Value(56.0)})}; invoke(t116229, NM(113), SITE(77397), t116230, uint32_t(5)); }); });
(void)({ const Value t116231 = P15_57094; ({ const Value t116232[] = {Value(((-num(len3_57095)) * 0.17)), Value(38.0), Value(1.4), Value(6.0), Value(14.0), Value(0.3), Value(8.0), listed({Value(130.0), Value(128.0), Value(126.0)})}; invoke(t116231, NM(290), SITE(77398), t116232, uint32_t(8)); }); });
}
}
(void)({ const Value t116233 = P15_57094; ({ const Value t116234[] = {Value((num(len3_57095) * 0.44)), Value(28.0), Value(1.7), G.WHITE2_465, Value(0.9)}; invoke(t116233, NM(287), SITE(77399), t116234, uint32_t(5)); }); });
(void)({ const Value t116235 = P15_57094; ({ const Value t116236[] = {Value(((-num(len3_57095)) * 0.4)), Value(38.0), Value(1.7), G.WHITE2_465, Value(0.9)}; invoke(t116235, NM(287), SITE(77400), t116236, uint32_t(5)); }); });
return undefined;
}
// fruit 17857
Value w8364(const Call& c) { (void)c;     Value kind3_57190 = c[0]; 
return Value(function(w8365, "", 3, {kind3_57190}, 2));
}
// function 26813
Value w8782(const Call& c) { (void)c;     Value a2_58942 = c[0]; 
return element(a2_58942, 0.0);
}
// function 26822
Value w8789(const Call& c) { (void)c;     Value h4_58956 = c[0]; 
return ({ const Value t120041 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t120042[] = {Value(function(w8790, "", 1, {h4_58956}, 2))}; invoke(t120041, NM(16), SITE(79605), t120042, uint32_t(1)); }); });
}
// lowOf 26842
Value w8796(const Call& c) { Globals& G = *now_; (void)c;     Value i_58972 = c[0]; 
return ({ const Value t120081 = G.LOW2_1036; const Value t120082 = i_58972; Value t120080 = element(t120081, t120082); if (t120080.none()) { t120080 = ({ const Value t120083 = global(NM(14), SITE(79626)); ({ Arr* t120084 = array(1); spread(t120084, ({ const Value t120093 = ({ const Value t120091 = ({ const Value t120089 = ({ const Value t120087 = ({ const Value t120085 = Value(array()); ({ const Value t120086[] = {get(element(G.D2_1004, i_58972), NM(590), SITE(79627))}; invoke(t120085, NM(413), SITE(79628), t120086, uint32_t(1)); }); }); ({ const Value t120088[] = {TX(235)}; invoke(t120087, NM(17), SITE(79629), t120088, uint32_t(1)); }); }); ({ const Value t120090[] = {regex(TX(433), "")}; invoke(t120089, NM(20), SITE(79630), t120090, uint32_t(1)); }); }); ({ const Value t120092[] = {Value(function(w8797, "", 1, {}, 2))}; invoke(t120091, NM(53), SITE(79631), t120092, uint32_t(1)); }); }); ({ const Value t120094[] = {Value(function(w8798, "", 1, {}, 2))}; invoke(t120093, NM(16), SITE(79632), t120094, uint32_t(1)); }); })); const Value t120084r = invoke(t120083, NM(252), SITE(79633), t120084->a, uint32_t(t120084->n)); keep(t120084); t120084r; }); }); put(t120081, t120082, t120080); } t120080; });
}
// function 28407
Value w8840(const Call& c) { (void)c;   const Value a2_59055 = c.fn->held_()[0]; const Value b_59056 = c.fn->held_()[1]; const Value n3_59057 = c.fn->held_()[2]; const Value y_59058 = c.fn->held_()[3];  Value __59059 = c[0]; Value i_59060 = c[1]; 
return listed({add(a2_59055, Value(({ double t120257 = ((num(b_59056) - num(a2_59055)) * num(i_59060)); (t120257 / (num(n3_59057) - 1.0)); }))), y_59058});
}
// function 30176
Value w8962(const Call& c) { (void)c;     Value q2_59508 = c[0]; 
return get(q2_59508, NM(50), SITE(80842));
}
// turn 30853
Value w9024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_59801 = c[0]; 
Value T6_59802 = get(self, NM(571), SITE(81670));
for (Walk t122208(get(T6_59802, NM(204), SITE(81671))); t122208.next();) { Value o_59803 = t122208.now();
if ((!truthy(get(o_59803, NM(562), SITE(81672))) && (std::fabs(({ Value t122209 = get(o_59803, NM(78), SITE(81673)); (num(t122209) - num(get(T6_59802, NM(78), SITE(81674)))); })) < 190.0))) {
{
(void)f792(T6_59802, o_59803, dt_59801);
(void)({ Value t122211 = get(o_59803, NM(420), SITE(81676)); ({ const Value t122210 = get(T6_59802, NM(154), SITE(81675)); set(t122211, NM(54), t122210, SITE(81677)); t122210; }); });
}
}
}
(void)({ Value t122215 = ({ const Value t122213 = T6_59802; Value t122212 = get(t122213, NM(420), SITE(81678)); if (!truthy(t122212)) { t122212 = Value(object()); set(t122213, NM(420), t122212, SITE(81679)); } t122212; }); Value t122216 = get(T6_59802, NM(78), SITE(81680)); Value t122217 = get(({ const Value t122214[] = {T6_59802}; call(G.mine2_1205, undefined, t122214, uint32_t(1)); }), NM(8), SITE(81681)); f791(t122215, t122216, t122217, Value(1.0), (0.28 * num(get(T6_59802, NM(59), SITE(81682)))), dt_59801, MISSING, undefined, undefined, undefined, undefined); });
return undefined;
}
// alone 31221
Value w9063(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60057 = c[0]; Value f3_60058 = c[1]; 
Value was_60059 = get(self, NM(322), SITE(82162));
(void)({ const Value t122731 = (less(get(q2_60057, NM(145), SITE(82163)), Value(0.0), 1) ? q2_60057 : was_60059); set(self, NM(322), t122731, SITE(82164)); t122731; });
Value r_60060 = call(f3_60058, undefined, nullptr, uint32_t(0));
(void)({ const Value t122732 = was_60059; set(self, NM(322), t122732, SITE(82165)); t122732; });
return r_60060;
}
// ok2 31752
bool f9106(Value c3_60329, Value top3_60319, Value no_60318, Value me_60293) { 
if ((less(c3_60329, Value((-0.1)), 0) || less(c3_60329, top3_60319, 1))) {
return false;
}
{ double i_60330 = 0.0;
for (; ({ double t123521 = i_60330; less(Value(t123521), lengthOf(no_60318, SITE(82937)), 0); }); (void)(i_60330 = (i_60330 + 3.0))) {
{
if ((less(c3_60329, add(element(no_60318, i_60330), Value(0.000001)), 1) && less(c3_60329, Value((num(element(no_60318, (i_60330 + 1.0))) - 0.000001)), 0))) {
return false;
}
if ((((less(me_60293, add(element(no_60318, i_60330), Value(0.05)), 2) && less(c3_60329, Value((num(element(no_60318, (i_60330 + 1.0))) - 0.000001)), 3)) && ({ Value t123522 = element(no_60318, (i_60330 + 2.0)); less(t123522, Value((((num(element(no_60318, (i_60330 + 1.0))) - num(me_60293)) / 1.6) + 0.15)), 0); })) || ((less(me_60293, Value((num(element(no_60318, (i_60330 + 1.0))) - 0.05)), 3) && less(c3_60329, add(element(no_60318, i_60330), Value(0.000001)), 2)) && ({ Value t123523 = element(no_60318, (i_60330 + 2.0)); less(t123523, Value((((num(me_60293) - num(element(no_60318, i_60330))) / 1.6) + 0.15)), 0); })))) {
return false;
}
}
} }
return true;
}
// tuck 32643
Value w9168(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60735 = c[0]; Value a2_60736 = c[1]; Value A3_60737 = c[2]; Value was_60738 = c[3]; 
if ((((less(get(o_60735, NM(54), SITE(84331)), Value(0.12), 0) || less(get(o_60735, NM(188), SITE(84332)), Value(1.3), 1)) || less(get(A3_60737, NM(2995), SITE(84333)), Value(0.7), 1)) || less(get(A3_60737, NM(387), SITE(84334)), Value(9.0), 1))) {
return a2_60736;
}
double run9_60739 = Jmin(3.0, num(add(Value(0.5), ({ const Value t124805 = self; ({ const Value t124806[] = {o_60735, get(o_60735, NM(54), SITE(84335))}; invoke(t124805, NM(362), SITE(84336), t124806, uint32_t(2)); }); })))); bool free4_60740 = (less(get(A3_60737, NM(694), SITE(84337)), Value(1.2), 1) && ({ Value t124808 = ({ const Value t124807 = get(o_60735, NM(2990), SITE(84338)); truthy(t124807) ? t124807 : Value(0.0); }); less(t124808, Value((G.BACK_1244 - 0.1)), 0); }));
if ((equal(was_60738, Value(2.0)) ? (free4_60740 && less(get(A3_60737, NM(387), SITE(84339)), Value((0.6 + run9_60739)), 0)) : (((less(get(A3_60737, NM(387), SITE(84340)), Value(0.75), 0) && less(get(o_60735, NM(188), SITE(84341)), Value(0.1), 0)) && free4_60740) && less(get(o_60735, NM(54), SITE(84342)), Value(0.2), 1)))) {
{
(void)({ const double t124809 = 2.0; set(o_60735, NM(2994), Value(t124809), SITE(84343)); t124809; });
return Value(0.0);
}
}
return (less(get(A3_60737, NM(387), SITE(84346)), Value(0.55), 1) ? Value(Jmax(num(a2_60736), (({ double t124810 = Jmin(1.3, (num(get(A3_60737, NM(387), SITE(84344))) - 0.3)); (t124810 - num(get(o_60735, NM(188), SITE(84345)))); }) * 1.5))) : a2_60736);
}
// kin2 32682
Value w9172(const Call& c) { Globals& G = *now_; (void)c;     Value what_60755 = c[0]; Value l_60756 = restArgs(c, 1); 
for (Walk t124843(l_60756); t124843.next();) { Value k_60757 = t124843.now();
(void)({ const Value t124844 = what_60755; put(G.KIN_1247, k_60757, t124844); t124844; });
}
return undefined;
}
// argue 34463
Value w9277(const Call& c) { Globals& G = *now_; (void)c;     Value t_61370 = c[0]; 
return made(SHAPE(1565), {Value((0.1 + (0.05 * num(({ const Value t126965[] = {Value((num(t_61370) * 5.0))}; call(G.sin2_1299, undefined, t126965, uint32_t(1)); }))))), listed({Value((0.42 + (0.06 * num(({ const Value t126966[] = {Value((num(t_61370) * 8.0))}; call(G.sin2_1299, undefined, t126966, uint32_t(1)); }))))), Value((0.02 + (0.12 * num(({ const Value t126967[] = {Value((num(t_61370) * 6.0))}; call(G.sin2_1299, undefined, t126967, uint32_t(1)); })))))}), listed({Value(0.25), Value(((-0.3) + (0.15 * num(({ const Value t126968[] = {Value((num(t_61370) * 4.0))}; call(G.sin2_1299, undefined, t126968, uint32_t(1)); })))))}), Value((0.05 * num(({ const Value t126969[] = {Value((num(t_61370) * 7.0))}; call(G.sin2_1299, undefined, t126969, uint32_t(1)); }))))});
}
// build2 35822
Value w9419(const Call& c) { Globals& G = *now_; (void)c;     Value q2_61629 = c[0]; 
if (truthy(get(q2_61629, NM(1292), SITE(87054)))) {
return q2_61629;
}
(void)({ const Value t127394 = ({ const Value t127392[] = {({ const Value t127393[] = {get(q2_61629, NM(6), SITE(87055)), Value(0.55)}; call(G.smooth_1336, undefined, t127393, uint32_t(2)); })}; call(G.P5_1337, undefined, t127392, uint32_t(1)); }); set(q2_61629, NM(684), t127394, SITE(87056)); t127394; });
if (truthy(get(q2_61629, NM(963), SITE(87057)))) {
{
Value l_61630 = Value(array()); Value n3_61631 = lengthOf(get(q2_61629, NM(6), SITE(87058)), SITE(87059));
{ double i_61633 = 0.0;
for (; less(Value(i_61633), n3_61631, 0); (i_61633 = (i_61633 + 1.0))) {
{
Value a2_61634 = ({ Value t127396 = get(q2_61629, NM(6), SITE(87060)); element(t127396, i_61633); }); Value b_61635 = ({ Value t127397 = get(q2_61629, NM(6), SITE(87061)); element(t127397, Jmod((i_61633 + 1.0), num(n3_61631))); }); Value d_61636 = ({ const Value t127398[] = {Value(({ Value t127399 = element(b_61635, 0.0); (num(t127399) - num(element(a2_61634, 0.0))); })), Value(({ Value t127400 = element(b_61635, 1.0); (num(t127400) - num(element(a2_61634, 1.0))); }))}; call(G.hypot3_1328, undefined, t127398, uint32_t(2)); }); Value k_61637 = ({ const Value t127401[] = {Value(1.0), Value(Jround((num(d_61636) / (0.115 / (less(get(q2_61629, NM(963), SITE(87062)), Value(0.8), 1) ? 1.0 : 1.2)))))}; call(G.max3_1324, undefined, t127401, uint32_t(2)); });
{ double e_61638 = 0.0;
for (; less(Value(e_61638), k_61637, 0); (e_61638 = (e_61638 + 1.0))) {
(void)({ const Value t127403 = l_61630; ({ const Value t127404[] = {listed({({ const Value t127405[] = {element(a2_61634, 0.0), element(b_61635, 0.0), Value((e_61638 / num(k_61637)))}; call(G.mix3_261, undefined, t127405, uint32_t(3)); }), ({ const Value t127406[] = {element(a2_61634, 1.0), element(b_61635, 1.0), Value((e_61638 / num(k_61637)))}; call(G.mix3_261, undefined, t127406, uint32_t(3)); })})}; invoke(t127403, NM(2), SITE(87063), t127404, uint32_t(1)); }); });
} }
}
} }
Value s2_61632 = glue({TX(264), ({ const Value t127407 = element(element(l_61630, 0.0), 0.0); ({ const Value t127408[] = {Value(3.0)}; invoke(t127407, NM(195), SITE(87064), t127408, uint32_t(1)); }); }), TX(235), ({ const Value t127409 = element(element(l_61630, 0.0), 1.0); ({ const Value t127410[] = {Value(3.0)}; invoke(t127409, NM(195), SITE(87065), t127410, uint32_t(1)); }); })});
{ double i_61639 = 0.0;
for (; ({ double t127412 = i_61639; less(Value(t127412), lengthOf(l_61630, SITE(87066)), 0); }); (i_61639 = (i_61639 + 1.0))) {
{
Value a2_61640 = element(l_61630, i_61639); Value b_61641 = element(l_61630, ({ double t127413 = (i_61639 + 1.0); Jmod(t127413, num(lengthOf(l_61630, SITE(87067)))); })); double r_61642 = (num(({ const Value t127414[] = {Value(({ Value t127415 = element(b_61641, 0.0); (num(t127415) - num(element(a2_61640, 0.0))); })), Value(({ Value t127416 = element(b_61641, 1.0); (num(t127416) - num(element(a2_61640, 1.0))); }))}; call(G.hypot3_1328, undefined, t127414, uint32_t(2)); })) * 0.62);
(void)(s2_61632 = ({ Value t127425 = s2_61632; add(t127425, glue({TX(7128), ({ const Value t127417 = Value(r_61642); ({ const Value t127418[] = {Value(3.0)}; invoke(t127417, NM(195), SITE(87068), t127418, uint32_t(1)); }); }), TX(235), ({ const Value t127419 = Value(r_61642); ({ const Value t127420[] = {Value(3.0)}; invoke(t127419, NM(195), SITE(87069), t127420, uint32_t(1)); }); }), TX(7129), ({ const Value t127421 = element(b_61641, 0.0); ({ const Value t127422[] = {Value(3.0)}; invoke(t127421, NM(195), SITE(87070), t127422, uint32_t(1)); }); }), TX(235), ({ const Value t127423 = element(b_61641, 1.0); ({ const Value t127424[] = {Value(3.0)}; invoke(t127423, NM(195), SITE(87071), t127424, uint32_t(1)); }); })})); }));
}
} }
(void)({ const Value t127427 = ({ const Value t127426[] = {add(s2_61632, TX(3972))}; call(G.P5_1337, undefined, t127426, uint32_t(1)); }); set(q2_61629, NM(684), t127427, SITE(87072)); t127427; });
}
}
(void)({ const Value t127430 = ({ const Value t127428[] = {({ const Value t127429[] = {get(q2_61629, NM(204), SITE(87073)), Value(0.55)}; call(G.smooth_1336, undefined, t127429, uint32_t(2)); })}; call(G.P5_1337, undefined, t127428, uint32_t(1)); }); set(q2_61629, NM(221), t127430, SITE(87074)); t127430; });
return ({ ({ const bool t127431 = true; set(q2_61629, NM(1292), Value(t127431), SITE(87075)); t127431; }); (q2_61629); });
}
// lin 38621
Value w9455(const Call& c) { (void)c;     Value v_61795 = c[0]; 
(void)(v_61795 = Value((num(v_61795) / 255.0)));
return Value((less(v_61795, Value(0.04045), 2) ? (num(v_61795) / 12.92) : Jpow((num(add(v_61795, Value(0.055))) / 1.055), 2.4)));
}
// busy3 39449
Value w9580(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value((less(lengthOf(get(self, NM(763), SITE(88048)), SITE(88049)), Value(0.0), 1) || less(get(self, NM(3038), SITE(88050)), Value(0.0), 1)));
}
// glow 40489
Value w9632(const Call& c) { (void)c;   const Value css12_62534 = c.fn->held_()[0]; const Value L5_62536 = c.fn->held_()[1];  Value t129704 = c[0]; if (t129704.undef()) t129704 = Value(1.0); Value al_62540 = t129704; 
return ({ const Value t129705[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L5_62536, NM(224), SITE(88530))))) * num(al_62540)))}; call(css12_62534, undefined, t129705, uint32_t(2)); });
}
// function 40831
Value w9676(const Call& c) { (void)c;     Value q2_62699 = c[0]; 
return Value(equal(Value(kindOf(element(q2_62699, 0.0))), TX(112)));
}
// past 40943
bool f9680(Value q2_62757, Value hit3_62728, Value g_62707) { 
return (!truthy(get(q2_62757, NM(1031), SITE(89397))) || ({ Value t130639 = get(q2_62757, NM(508), SITE(89398)); less(t130639, Value(({ double t130638 = ({ double t130637 = (truthy(hit3_62728) ? ({ Value t130636 = ({ Value t130635 = get(get(hit3_62728, NM(113), SITE(89399)), NM(7), SITE(89400)); add(t130635, get(get(hit3_62728, NM(113), SITE(89401)), NM(126), SITE(89402))); }); (num(t130636) - num(get(g_62707, NM(78), SITE(89403)))); }) : 5.0); (t130637 + (num(get(g_62707, NM(59), SITE(89404))) / 2.0)); }); (t130638 + (truthy(get(get(q2_62757, NM(1031), SITE(89405)), NM(367), SITE(89406))) ? 4.0 : 1.0)); })), 1); }));
}
// function 41137
Value w9700(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_62817 = c.fn->held_()[0];  Value q2_62818 = c[0]; 
Value o_62819 = ({ const Value t130746 = K2_62817; ({ const Value t130747[] = {({ const Value t130748 = get(K2_62817, NM(192), SITE(89522)); ({ const Value t130749[] = {q2_62818}; invoke(t130748, NM(297), SITE(89523), t130749, uint32_t(1)); }); }), get(get(K2_62817, NM(192), SITE(89524)), NM(79), SITE(89525)), Value(0.12)}; invoke(t130746, NM(264), SITE(89526), t130747, uint32_t(3)); }); });
return (less(get(get(K2_62817, NM(192), SITE(89530)), NM(224), SITE(89531)), Value(0.01), 1) ? ({ const Value t130750 = K2_62817; ({ const Value t130751[] = {o_62819, ({ const Value t130752[] = {q2_62818}; call(G.lampOn_1537, undefined, t130752, uint32_t(1)); }), Value((0.3 * num(get(get(K2_62817, NM(192), SITE(89527)), NM(224), SITE(89528)))))}; invoke(t130750, NM(264), SITE(89529), t130751, uint32_t(3)); }); }) : o_62819);
}
// function 45997
static Sleeper g9799(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63120 = c[0]; 
Value a2_63121 = ({ const Value t132270 = S37_63120; ({ const Value t132271[] = {TX(1035)}; invoke(t132270, NM(1091), SITE(90649), t132271, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t132272 = a2_63121; ({ const Value t132273[] = {get(S37_63120, NM(7), SITE(90650)), get(S37_63120, NM(139), SITE(90651))}; invoke(t132272, NM(1089), SITE(90652), t132273, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132274 = a2_63121; ({ const Value t132275[] = {TX(1285), ({ const Value t132276 = S37_63120; ({ const Value t132277[] = {Value(5.0), Value(9.0)}; invoke(t132276, NM(146), SITE(90653), t132277, uint32_t(2)); }); }), made(SHAPE(169), {TX(1567)})}; invoke(t132274, NM(1093), SITE(90654), t132275, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t132278 = a2_63121; ({ const Value t132279[] = {TX(828), Value(1.6)}; invoke(t132278, NM(1093), SITE(90655), t132279, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132280 = a2_63121; ({ const Value t132281[] = {TX(828), Value(1.6), made(SHAPE(260), {Value((-num(get(a2_63121, NM(145), SITE(90656)))))})}; invoke(t132280, NM(1093), SITE(90657), t132281, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t132282 = a2_63121; ({ const Value t132283[] = {TX(1346), Value(2.5), made(SHAPE(169), {TX(1567)})}; invoke(t132282, NM(1093), SITE(90658), t132283, uint32_t(3)); }); })});
if (truthy(({ const Value t132284 = S37_63120; ({ const Value t132285[] = {Value(0.6)}; invoke(t132284, NM(254), SITE(90659), t132285, uint32_t(1)); }); }))) {
{
Value b_63122 = ({ const Value t132286 = S37_63120; ({ const Value t132287[] = {({ const Value t132288 = S37_63120; ({ const Value t132289[] = {TX(40), TX(1023), TX(1022), TX(1267)}; invoke(t132288, NM(1090), SITE(90660), t132289, uint32_t(4)); }); })}; invoke(t132286, NM(1091), SITE(90661), t132287, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t132290 = b_63122; ({ const Value t132291[] = {add(get(S37_63120, NM(7), SITE(90662)), Value(1.0)), get(S37_63120, NM(139), SITE(90663))}; invoke(t132290, NM(1089), SITE(90664), t132291, uint32_t(2)); }); })});
(void)({ const double t132292 = 1.0; set(a2_63121, NM(145), Value(t132292), SITE(90665)); t132292; });
(void)(co_await Each{({ const Value t132293 = b_63122; ({ const Value t132294[] = {TX(67), Value(3.0), made(SHAPE(260), {Value((-1.0))})}; invoke(t132293, NM(1093), SITE(90666), t132294, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t132295 = S37_63120; ({ const Value t132296[] = {({ const Value t132297 = b_63122; ({ const Value t132298[] = {TX(828), Value(3.0), made(SHAPE(260), {({ const Value t132299 = S37_63120; ({ const Value t132300[] = {Value((-1.0)), Value(1.0)}; invoke(t132299, NM(1090), SITE(90667), t132300, uint32_t(2)); }); })})}; invoke(t132297, NM(1093), SITE(90668), t132298, uint32_t(3)); }); }), ({ const Value t132301 = a2_63121; ({ const Value t132302[] = {TX(1113), Value(3.0)}; invoke(t132301, NM(1093), SITE(90669), t132302, uint32_t(2)); }); })}; invoke(t132295, NM(300), SITE(90670), t132296, uint32_t(2)); }); })});
if (truthy(({ const Value t132303 = S37_63120; ({ const Value t132304[] = {Value(0.35)}; invoke(t132303, NM(254), SITE(90671), t132304, uint32_t(1)); }); }))) {
{
Value c2_63123 = ({ const Value t132305 = S37_63120; ({ const Value t132306[] = {TX(1035)}; invoke(t132305, NM(1091), SITE(90672), t132306, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t132307 = c2_63123; ({ const Value t132308[] = {add(get(S37_63120, NM(7), SITE(90673)), Value(2.0)), get(S37_63120, NM(139), SITE(90674))}; invoke(t132307, NM(1089), SITE(90675), t132308, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132309 = S37_63120; ({ const Value t132310[] = {({ const Value t132311 = c2_63123; ({ const Value t132312[] = {TX(828), Value(3.0), made(SHAPE(260), {Value((-num(get(b_63122, NM(145), SITE(90676)))))})}; invoke(t132311, NM(1093), SITE(90677), t132312, uint32_t(3)); }); }), ({ const Value t132313 = b_63122; ({ const Value t132314[] = {TX(1283), Value(3.0)}; invoke(t132313, NM(1093), SITE(90678), t132314, uint32_t(2)); }); })}; invoke(t132309, NM(300), SITE(90679), t132310, uint32_t(2)); }); })});
(void)({ const Value t132315 = S37_63120; ({ const Value t132316[] = {({ const Value t132317 = c2_63123; invoke(t132317, NM(590), SITE(90680), nullptr, uint32_t(0)); })}; invoke(t132315, NM(343), SITE(90681), t132316, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t132318 = S37_63120; ({ const Value t132319[] = {({ const Value t132320 = a2_63121; ({ const Value t132321[] = {TX(1468), Value(1.6)}; invoke(t132320, NM(1093), SITE(90682), t132321, uint32_t(2)); }); }), ({ const Value t132322 = b_63122; ({ const Value t132323[] = {TX(1468), Value(1.6)}; invoke(t132322, NM(1093), SITE(90683), t132323, uint32_t(2)); }); })}; invoke(t132318, NM(300), SITE(90684), t132319, uint32_t(2)); }); })});
(void)({ const Value t132324 = S37_63120; ({ const Value t132325[] = {({ const Value t132326 = b_63122; invoke(t132326, NM(590), SITE(90685), nullptr, uint32_t(0)); })}; invoke(t132324, NM(343), SITE(90686), t132325, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t132327 = a2_63121; invoke(t132327, NM(590), SITE(90687), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9799(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9799(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step 47821
Value w9937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_63535 = c[0]; 
(void)({ const Value t134338 = self; const Value t134340 = get(t134338, NM(153), SITE(92187)); const Value t134341 = add(t134340, dt_63535); set(t134338, NM(153), t134341, SITE(92188)); t134341; });
for (Walk t134342(({ Arr* t134343 = array(1); spread(t134343, get(self, NM(1602), SITE(92189))); Value{t134343}; })); t134342.next();) { Value q2_63536 = t134342.now();
if (truthy(({ const bool t134346 = !truthy(get(q2_63536, NM(1033), SITE(92190))); !t134346 ? Value(t134346) : get(({ const Value t134344 = get(q2_63536, NM(1110), SITE(92191)); ({ const Value t134345[] = {dt_63535}; invoke(t134344, NM(535), SITE(92192), t134345, uint32_t(1)); }); }), NM(1033), SITE(92193)); }))) {
(void)({ const bool t134347 = true; set(q2_63536, NM(1033), Value(t134347), SITE(92194)); t134347; });
}
}
(void)({ const Value t134350 = ({ const Value t134348 = get(self, NM(1602), SITE(92195)); ({ const Value t134349[] = {Value(function(w9938, "", 1, {}, 2))}; invoke(t134348, NM(53), SITE(92196), t134349, uint32_t(1)); }); }); set(self, NM(1602), t134350, SITE(92197)); t134350; });
for (Walk t134351(get(self, NM(204), SITE(92198))); t134351.next();) { Value a2_63538 = t134351.now();
{
if (less(get(a2_63538, NM(614), SITE(92199)), Value(0.0), 0)) {
(void)({ const double t134352 = 0.0; set(a2_63538, NM(614), Value(t134352), SITE(92200)); t134352; });
}
(void)({ const Value t134353 = a2_63538; const Value t134355 = get(t134353, NM(153), SITE(92201)); const Value t134356 = add(t134355, dt_63535); set(t134353, NM(153), t134356, SITE(92202)); t134356; });
if (truthy(({ const Value t134359 = ({ const Value t134357 = get(a2_63538, NM(1114), SITE(92203)); !truthy(t134357) ? t134357 : Value(!truthy(get(a2_63538, NM(3054), SITE(92204)))); }); !truthy(t134359) ? t134359 : ({ Value t134358 = G.FOWL_1370; element(t134358, get(a2_63538, NM(1114), SITE(92205))); }); }))) {
{
double v_63539 = (less(dt_63535, Value(0.0), 1) ? (num(({ const Value t134360[] = {Value(({ Value t134364 = ({ const Value t134361 = get(a2_63538, NM(614), SITE(92206)); truthy(t134361) ? t134361 : Value(0.0); }); (num(t134364) - num(({ const Value t134363 = ({ const Value t134362 = get(a2_63538, NM(3065), SITE(92207)); !t134362.none() ? t134362 : get(a2_63538, NM(614), SITE(92208)); }); !t134363.none() ? t134363 : Value(0.0); }))); }))}; call(G.abs7_1646, undefined, t134360, uint32_t(1)); })) / num(dt_63535)) : 0.0);
(void)({ const Value t134368 = ({ const Value t134365[] = {({ Value t134367 = ({ const Value t134366 = get(a2_63538, NM(701), SITE(92209)); truthy(t134366) ? t134366 : Value(0.0); }); add(t134367, Value(((v_63539 > 0.4) ? (num(dt_63535) / 0.15) : ((-num(dt_63535)) / 0.4)))); })}; call(G.clamp7_1650, undefined, t134365, uint32_t(1)); }); set(a2_63538, NM(701), t134368, SITE(92210)); t134368; });
if (truthy(get(a2_63538, NM(701), SITE(92211)))) {
{
(void)({ const Value t134373 = ({ Value t134372 = ({ const Value t134369 = get(a2_63538, NM(1000), SITE(92212)); truthy(t134369) ? t134369 : Value(0.0); }); add(t134372, Value(({ double t134371 = (num(dt_63535) * G.TAU20_1649); (t134371 * num(get(({ Value t134370 = G.FOWL_1370; element(t134370, get(a2_63538, NM(1114), SITE(92213))); }), NM(2645), SITE(92214)))); }))); }); set(a2_63538, NM(1000), t134373, SITE(92215)); t134373; });
(void)({ const double t134374 = ((v_63539 > 0.4) ? 1.0 : 0.0); set(a2_63538, NM(98), Value(t134374), SITE(92216)); t134374; });
}
}
}
}
(void)({ const Value t134376 = ({ const Value t134375 = get(a2_63538, NM(614), SITE(92217)); truthy(t134375) ? t134375 : Value(0.0); }); set(a2_63538, NM(3065), t134376, SITE(92218)); t134376; });
if (truthy(({ const Value t134377 = get(a2_63538, NM(1125), SITE(92219)); !truthy(t134377) ? t134377 : Value(!truthy(get(a2_63538, NM(508), SITE(92220)))); }))) {
(void)({ const Value t134378 = self; ({ const Value t134379[] = {a2_63538, dt_63535}; invoke(t134378, NM(2646), SITE(92221), t134379, uint32_t(2)); }); });
}
}
}
(void)({ const Value t134382 = ({ const Value t134380 = get(self, NM(204), SITE(92222)); ({ const Value t134381[] = {Value(function(w9939, "", 1, {}, 2))}; invoke(t134380, NM(53), SITE(92223), t134381, uint32_t(1)); }); }); set(self, NM(204), t134382, SITE(92224)); t134382; });
if (((less(get(self, NM(153), SITE(92225)), Value(420.0), 1) && !truthy(get(get(self, NM(1065), SITE(92226)), NM(430), SITE(92227)))) && !truthy(get(get(self, NM(1065), SITE(92228)), NM(125), SITE(92229))))) {
(void)({ const Value t134383 = Value(array()); set(self, NM(1602), t134383, SITE(92230)); t134383; });
}
return Value(less(lengthOf(get(self, NM(1602), SITE(92231)), SITE(92232)), Value(0.0), 1));
}
// blanket 48602
Value w10068(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64085 = c[0]; Value a2_64086 = c[1]; Value x_64087 = c[2]; Value y_64088 = c[3]; Value m3_64089 = c[4]; Value t_64090 = c[5]; 
Value P15_64091 = ({ const Value t135638[] = {K2_64085, a2_64086, x_64087, y_64088, m3_64089}; call(G.pen2_1668, undefined, t135638, uint32_t(5)); });
(void)({ const Value t135639 = P15_64091; ({ const Value t135640[] = {Value(0.0), Value(0.01), ({ const Value t135641 = get(a2_64086, NM(198), SITE(93313)); truthy(t135641) ? t135641 : Value(1.1); }), Value(0.055), ({ const Value t135642[] = {({ const Value t135643 = get(a2_64086, NM(171), SITE(93314)); truthy(t135643) ? t135643 : TX(1569); })}; call(t_64090, undefined, t135642, uint32_t(1)); })}; invoke(t135639, NM(278), SITE(93315), t135640, uint32_t(5)); }); });
return undefined;
}
// cost 50167
double f10157(Value z_64699, Value q2_64686, Value a2_64691, Value b_64692, Value K2_64670, double T6_64697) { Globals& G = *now_; 
return ({ double t137057 = ({ double t137055 = ({ double t137052 = ({ double t137049 = std::fabs((num(z_64699) - num(get(q2_64686, NM(139), SITE(94347))))); (t137049 + (equal(z_64699, Value(G.MID_1698)) ? 1.2 : 0.0)); }); (t137052 + ((less(a2_64691, Value(2.4), 0) && (({ double t137051 = (num(z_64699) - G.OURS2_1694); (t137051 * ({ Value t137050 = get(q2_64686, NM(139), SITE(94348)); (num(t137050) - G.OURS2_1694); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t137055 + ((less(b_64692, Value(2.4), 0) && (({ double t137054 = (num(z_64699) - G.THEIRS2_1695); (t137054 * ({ Value t137053 = get(q2_64686, NM(139), SITE(94349)); (num(t137053) - G.THEIRS2_1695); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t137057 + (({ double t137056 = std::fabs((num(z_64699) - num(get(q2_64686, NM(139), SITE(94350))))); (t137056 > (num(get(K2_64670, NM(362), SITE(94351))) * (T6_64697 - 0.15))); }) ? 9.0 : 0.0)); });
}
// packed 50445
Value w10175(const Call& c) { Globals& G = *now_; (void)c;      
return G.packed_1973;
}
// chain 50473
Value w10198(const Call& c) { Globals& G = *now_; (void)c;      
return G.chain_1914;
}
// torquecase 50512
Value w10237(const Call& c) { Globals& G = *now_; (void)c;      
return G.torquecase_1942;
}
// function 50630
Value w10253(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_64760 = c.fn->held_()[0];   
Value l_64761 = ({ const Value t137153 = get(self, NM(4), SITE(94468)); ({ const Value t137154[] = {Value(((num(k_64760) * 1000.0) - 260.0)), Value(((num(k_64760) * 1000.0) + 1260.0))}; invoke(t137153, NM(75), SITE(94469), t137154, uint32_t(2)); }); });
return made(SHAPE(1691), {f10254(Value(function(w10255, "", 1, {}, 2)), l_64761), f10254(Value(function(w10256, "", 1, {}, 2)), l_64761), f10254(Value(function(w10257, "", 1, {}, 2)), l_64761), f10254(Value(function(w10258, "", 1, {}, 2)), l_64761), f10254(Value(function(w10259, "", 1, {}, 2)), l_64761)});
}
// function 51014
Value w10338(const Call& c) { (void)c;   const Value area5_65202 = c.fn->held_()[0]; const Value k_65200 = c.fn->held_()[1];  Value p_65222 = c[0]; 
return ({ const Value t137998[] = {p_65222, ({ const Value t137999 = get(k_65200, NM(318), SITE(94792)); ({ const Value t138000[] = {Value(function(w10339, "", 2, {}, 2))}; invoke(t137999, NM(16), SITE(94793), t138000, uint32_t(1)); }); }), made(SHAPE(274), {Value(2.0)})}; call(area5_65202, undefined, t137998, uint32_t(3)); });
}
// openOf 51907
Value w10426(const Call& c) { (void)c;     Value a2_65935 = c[0]; 
if (!truthy(a2_65935)) {
return Value(0.0);
}
Value heaps2_65936 = ({ Value t138988 = ({ Value t138987 = ({ Value t138986 = ({ Value t138985 = ({ Value t138984 = ({ double t138983 = (0.55 * num(get(a2_65935, NM(1238), SITE(94907)))); add(Value(t138983), get(a2_65935, NM(1239), SITE(94908))); }); add(t138984, Value((0.8 * num(get(a2_65935, NM(2215), SITE(94909)))))); }); add(t138985, Value((0.6 * num(get(a2_65935, NM(1236), SITE(94910)))))); }); add(t138986, Value((0.4 * num(get(a2_65935, NM(3081), SITE(94911)))))); }); add(t138987, Value((0.3 * num(get(a2_65935, NM(3082), SITE(94912)))))); }); add(t138988, Value((0.25 * num(get(a2_65935, NM(3083), SITE(94913)))))); }); Value shut3_65937 = ({ Value t138994 = ({ Value t138993 = ({ Value t138992 = ({ Value t138991 = ({ Value t138990 = ({ Value t138989 = get(a2_65935, NM(152), SITE(94914)); add(t138989, get(a2_65935, NM(2357), SITE(94915))); }); add(t138990, get(a2_65935, NM(1207), SITE(94916))); }); add(t138991, Value((0.8 * num(get(a2_65935, NM(725), SITE(94917)))))); }); add(t138992, Value((0.7 * num(get(a2_65935, NM(1208), SITE(94918)))))); }); add(t138993, Value((0.5 * num(get(a2_65935, NM(1244), SITE(94919)))))); }); add(t138994, get(a2_65935, NM(3084), SITE(94920))); });
return Value((num(heaps2_65936) / num(add(add(heaps2_65936, Value((1.2 * num(shut3_65937)))), Value(0.12)))));
}
// show 52741
Value w10466(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_65981 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_66113 = c[0]; Value d_66114 = c[1]; 
if (truthy(get(d_66114, NM(1211), SITE(95572)))) {
{
if (!truthy(get(q2_66113, NM(1354), SITE(95573)))) {
{
Value e_66115 = ({ Value t139578 = get(q2_66113, NM(821), SITE(95574)); Value t139579 = get(q2_66113, NM(1215), SITE(95575)); Value t139580 = get(q2_66113, NM(866), SITE(95576)); f1858(t139578, t139579, t139580, get(q2_66113, NM(266), SITE(95577))); });
(void)({ const Value t139581 = get(e_66115, NM(866), SITE(95578)); set(q2_66113, NM(866), t139581, SITE(95579)); t139581; });
(void)({ const Value t139582 = get(e_66115, NM(266), SITE(95580)); set(q2_66113, NM(266), t139582, SITE(95581)); t139582; });
}
}
(void)({ const Value t139583 = get(q2_66113, NM(266), SITE(95582)); ({ const Value t139584[] = {get(d_66114, NM(1211), SITE(95583)), Value(0.0), Value(0.0)}; invoke(t139583, NM(602), SITE(95584), t139584, uint32_t(3)); }); });
}
}
if (truthy(get(q2_66113, NM(1354), SITE(95585)))) {
{
(void)({ const bool t139585 = false; set(q2_66113, NM(1354), Value(t139585), SITE(95586)); t139585; });
(void)({ const Value t139586 = (truthy(get(_Heaven_65981->v, NM(1117), SITE(95588))) ? Value((-9.0)) : get(self, NM(154), SITE(95587))); set(q2_66113, NM(1280), t139586, SITE(95589)); t139586; });
}
}
(void)({ const Value t139587 = get(d_66114, NM(146), SITE(95590)); set(q2_66113, NM(146), t139587, SITE(95591)); t139587; });
(void)({ const Value t139588 = get(self, NM(146), SITE(95592)); set(q2_66113, NM(54), t139588, SITE(95593)); t139588; });
(void)({ const Value t139589 = get(self, NM(154), SITE(95594)); set(q2_66113, NM(3095), t139589, SITE(95595)); t139589; });
(void)({ const Value t139590 = get(d_66114, NM(578), SITE(95596)); set(q2_66113, NM(578), t139590, SITE(95597)); t139590; });
if (truthy(({ const bool t139591 = less(get(d_66114, NM(578), SITE(95598)), Value(1.0), 3); !t139591 ? Value(t139591) : get(q2_66113, NM(127), SITE(95599)); }))) {
{
(void)({ const Value t139592 = get(q2_66113, NM(127), SITE(95600)); set(q2_66113, NM(126), t139592, SITE(95601)); t139592; });
(void)({ const Value t139593 = null; set(q2_66113, NM(127), t139593, SITE(95602)); t139593; });
(void)({ const Value t139594 = get(q2_66113, NM(3093), SITE(95603)); set(q2_66113, NM(409), t139594, SITE(95604)); t139594; });
(void)({ const double t139595 = 0.0; set(q2_66113, NM(578), Value(t139595), SITE(95605)); t139595; });
({ const Value t139596 = q2_66113; const Value t139598 = get(t139596, NM(2814), SITE(95606)); const double t139599 = (num(t139598) + 1.0); set(t139596, NM(2814), Value(t139599), SITE(95607)); t139599; });
(void)({ const Value t139600 = self; const Value t139602 = get(t139600, NM(1554), SITE(95608)); const double t139603 = (num(t139602) - ({ Value t139604 = get(q2_66113, NM(821), SITE(95609)); (num(t139604) * num(get(q2_66113, NM(1215), SITE(95610)))); })); set(t139600, NM(1554), Value(t139603), SITE(95611)); t139603; });
}
}
return undefined;
}
// then 53329
Value w10477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66183 = c[0]; Value t_66184 = c[1]; 
Value u_66185 = get(self, NM(578), SITE(95793)); Value k_66186 = get(self, NM(1272), SITE(95794));
(void)({ const double t139793 = 1.0; set(self, NM(578), Value(t139793), SITE(95795)); t139793; });
(void)({ const double t139794 = (truthy(get(self, NM(1554), SITE(95796))) ? 1.0 : 0.0); set(self, NM(1272), Value(t139794), SITE(95797)); t139794; });
Value o_66187 = ({ const Value t139795 = get(self, NM(150), SITE(95798)); ({ const Value t139796[] = {s2_66183, t_66184}; invoke(t139795, NM(54), SITE(95799), t139796, uint32_t(2)); }); });
(void)({ const Value t139797 = u_66185; set(self, NM(578), t139797, SITE(95800)); t139797; });
(void)({ const Value t139798 = k_66186; set(self, NM(1272), t139798, SITE(95801)); t139798; });
return o_66187;
}
// awning 54039
Value w10536(const Call& c) { (void)c;     Value c2_66454 = c[0]; Value r_66455 = c[1]; Value h4_66456 = c[2]; 
(void)({ const Value t140779 = c2_66454; invoke(t140779, NM(180), SITE(96658), nullptr, uint32_t(0)); });
(void)({ const Value t140780 = c2_66454; ({ const Value t140781[] = {Value((-num(r_66455))), Value(0.0)}; invoke(t140780, NM(187), SITE(96659), t140781, uint32_t(2)); }); });
(void)({ const Value t140782 = c2_66454; ({ const Value t140783[] = {Value(((-num(r_66455)) * 0.8)), h4_66456, Value(0.0), h4_66456}; invoke(t140782, NM(243), SITE(96660), t140783, uint32_t(4)); }); });
(void)({ const Value t140784 = c2_66454; ({ const Value t140785[] = {Value((num(r_66455) * 0.8)), h4_66456, r_66455, Value(0.0)}; invoke(t140784, NM(243), SITE(96661), t140785, uint32_t(4)); }); });
{ double i_66457 = 3.0;
for (; (i_66457 >= 0.0); (i_66457 = (i_66457 - 1.0))) {
{
double x_66458 = ({ double t140787 = (-num(r_66455)); (t140787 + ((i_66457 * num(r_66455)) / 2.0)); });
(void)({ const Value t140788 = c2_66454; ({ const Value t140789[] = {Value((x_66458 + (num(r_66455) / 4.0))), Value((num(h4_66456) * 0.22)), Value(x_66458), Value(0.0)}; invoke(t140788, NM(243), SITE(96662), t140789, uint32_t(4)); }); });
}
} }
(void)({ const Value t140790 = c2_66454; invoke(t140790, NM(185), SITE(96663), nullptr, uint32_t(0)); });
return undefined;
}
// soilWet 58220
Value w10892(const Call& c) { (void)c;     Value w_68673 = c[0]; 
return Value(equal(get(get(w_68673, NM(79), SITE(100447)), NM(50), SITE(100448)), TX(79)));
}
// function 58715
Value w10914(const Call& c) { Globals& G = *now_; (void)c;     Value r_68766 = c[0]; 
Value o_68767 = Value(array());
{ double i_68768 = 1.0;
for (; ({ double t145990 = i_68768; less(Value(t145990), lengthOf(r_68766, SITE(100467)), 0); }); (void)(i_68768 = (i_68768 + 3.0))) {
(void)({ const Value t145991 = o_68767; ({ const Value t145992[] = {element(r_68766, i_68768), Value(({ Value t145994 = element(r_68766, (i_68768 + 1.0)); (num(t145994) * std::cos(({ Value t145993 = element(r_68766, (i_68768 + 2.0)); (num(t145993) * G.RAD6_2026); }))); })), Value(({ Value t145996 = element(r_68766, (i_68768 + 1.0)); (num(t145996) * std::sin(({ Value t145995 = element(r_68766, (i_68768 + 2.0)); (num(t145995) * G.RAD6_2026); }))); }))}; invoke(t145991, NM(2), SITE(100468), t145992, uint32_t(3)); }); });
} }
return o_68767;
}
// P15 60234
Value f11008(double t_69305, double q2_69306, Value y_69307, Value X_69292, Value d_69293) { 
return listed({add(X_69292, Value((std::cos(t_69305) * q2_69306))), y_69307, add(d_69293, Value((std::sin(t_69305) * q2_69306)))});
}
// power 60319
Value w11013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69359 = c[0]; Value d_69360 = c[1]; 
(void)({ const Value t147184 = self; ({ const Value t147185[] = {X_69359, d_69360}; invoke(t147184, NM(54), SITE(101120), t147185, uint32_t(2)); }); });
(void)({ const Value t147186 = self; ({ const Value t147187[] = {X_69359, add(X_69359, Value(1.5)), d_69360, add(d_69360, Value(0.8)), Value(0.3), Value(1.05), listed({Value(84.0), Value(108.0), Value(82.0)})}; invoke(t147186, NM(113), SITE(101121), t147187, uint32_t(7)); }); });
(void)({ const Value t147188 = self; ({ const Value t147189[] = {add(X_69359, Value(0.15)), add(X_69359, Value(0.7)), add(d_69360, Value(0.1)), add(d_69360, Value(0.7)), Value(1.05), Value(1.3), listed({Value(70.0), Value(74.0), Value(74.0)})}; invoke(t147188, NM(113), SITE(101122), t147189, uint32_t(7)); }); });
(void)({ const Value t147190 = self; ({ const Value t147191[] = {add(X_69359, Value(0.82)), add(X_69359, Value(1.35)), Value(0.5), Value(0.9), Value((num(d_69360) - 0.015)), listed({Value(58.0), Value(62.0), Value(62.0)})}; invoke(t147190, NM(367), SITE(101123), t147191, uint32_t(6)); }); });
(void)({ const Value t147192 = self; ({ const Value t147193[] = {add(X_69359, Value(1.08)), Value(0.7), Value(0.17), Value((num(d_69360) - 0.02)), listed({Value(150.0), Value(146.0), Value(128.0)})}; invoke(t147192, NM(262), SITE(101124), t147193, uint32_t(5)); }); });
for (Walk t147194(listed({add(X_69359, Value(0.3)), add(X_69359, Value(1.2))})); t147194.next();) { Value q2_69361 = t147194.now();
(void)({ const Value t147195 = self; ({ const Value t147196[] = {q2_69361, Value(0.2), Value(0.2), add(d_69360, Value(0.05)), get(G.C2_2107, NM(939), SITE(101125))}; invoke(t147195, NM(262), SITE(101126), t147196, uint32_t(5)); }); });
}
(void)({ const Value t147197 = self; ({ const Value t147198[] = {add(X_69359, Value(0.35)), add(d_69360, Value(0.3)), Value(1.3), Value(1.95), Value(0.07), get(G.C2_2107, NM(2441), SITE(101127))}; invoke(t147197, NM(498), SITE(101128), t147198, uint32_t(6)); }); });
(void)({ const Value t147199 = self; ({ const Value t147200[] = {add(X_69359, Value(1.75)), add(X_69359, Value(2.1)), add(d_69360, Value(0.2)), add(d_69360, Value(0.5)), Value(0.0), Value(0.46), listed({Value(150.0), Value(60.0), Value(46.0)})}; invoke(t147199, NM(113), SITE(101129), t147200, uint32_t(7)); }); });
(void)({ const Value t147201 = get(self, NM(1872), SITE(101130)); ({ const Value t147202[] = {made(SHAPE(1774), {add(X_69359, Value(0.35)), add(d_69360, Value(0.3)), Value(1.95), listed({Value(86.0), Value(86.0), Value(88.0)}), Value(0.34), Value(0.16), Value(1.7)})}; invoke(t147201, NM(2), SITE(101131), t147202, uint32_t(1)); }); });
return undefined;
}
// perch 60384
Value w11019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69389 = c[0]; Value w_69390 = c[1]; Value d_69391 = c[2]; Value rows5_69392 = c[3]; 
(void)({ const Value t147280 = self; ({ const Value t147281[] = {add(X_69389, Value((num(w_69390) / 2.0))), d_69391}; invoke(t147280, NM(54), SITE(101174), t147281, uint32_t(2)); }); });
Value bam_69393 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value brick2_69394 = listed({Value(150.0), Value(84.0), Value(62.0)});
{ double r_69397 = 0.0;
for (; less(Value(r_69397), rows5_69392, 0); (r_69397 = (r_69397 + 1.0))) {
{
double y2_69398 = (0.5 + (r_69397 * 0.44)); Value e2_69399 = add(d_69391, Value((r_69397 * 0.85)));
double n3_69400 = std::ceil((num(w_69390) / 2.4));
{ double i_69401 = 0.0;
for (; (i_69401 <= n3_69400); (i_69401 = (i_69401 + 1.0))) {
{
Value q2_69402 = add(X_69389, Value(((i_69401 * num(w_69390)) / n3_69400)));
if ((r_69397 < 2.0)) {
{ double j_69403 = 0.0;
for (; (j_69403 < Jround((y2_69398 / 0.11))); (j_69403 = (j_69403 + 1.0))) {
(void)({ const Value t147285 = self; ({ const Value t147286[] = {Value(({ double t147287 = (num(q2_69402) - 0.14); (t147287 + (0.02 * double(i32(j_69403) & i32(1.0)))); })), ({ Value t147288 = add(q2_69402, Value(0.14)); add(t147288, Value((0.02 * double(i32(j_69403) & i32(1.0))))); }), Value((j_69403 * 0.11)), Value(((j_69403 * 0.11) + 0.1)), add(e2_69399, Value(0.02)), ({ const Value t147289[] = {brick2_69394, Value((0.84 + (0.3 * num(({ const Value t147290 = self; invoke(t147290, NM(158), SITE(101175), nullptr, uint32_t(0)); })))))}; call(G.dim_2106, undefined, t147289, uint32_t(2)); })}; invoke(t147285, NM(367), SITE(101176), t147286, uint32_t(6)); }); });
} }
} else {
(void)({ const Value t147291 = self; ({ const Value t147292[] = {q2_69402, add(e2_69399, Value(0.1)), Value(0.0), Value((y2_69398 + 0.5)), Value(0.09), ({ const Value t147293[] = {bam_69393, Value((0.9 + (0.2 * num(({ const Value t147294 = self; invoke(t147294, NM(158), SITE(101177), nullptr, uint32_t(0)); })))))}; call(G.dim_2106, undefined, t147293, uint32_t(2)); })}; invoke(t147291, NM(498), SITE(101178), t147292, uint32_t(6)); }); });
}
}
} }
{ double i_69404 = 0.0;
for (; (i_69404 < 3.0); (i_69404 = (i_69404 + 1.0))) {
{
Value a2_69405 = add(X_69389, Value(((num(w_69390) * i_69404) / 3.0))); Value b_69406 = ({ Value t147297 = add(X_69389, Value(((num(w_69390) * (i_69404 + 1.0)) / 3.0))); add(t147297, Value((0.25 * num(({ const Value t147296 = self; invoke(t147296, NM(158), SITE(101179), nullptr, uint32_t(0)); }))))); }); double g_69407 = (0.03 * (num(({ const Value t147298 = self; invoke(t147298, NM(158), SITE(101180), nullptr, uint32_t(0)); })) - 0.5));
(void)({ const Value t147299 = self; ({ const Value t147300[] = {listed({listed({a2_69405, Value((y2_69398 - 0.07)), e2_69399}), listed({b_69406, Value(((y2_69398 - 0.07) + g_69407)), e2_69399}), listed({b_69406, Value((y2_69398 + g_69407)), e2_69399}), listed({a2_69405, Value(y2_69398), e2_69399})}), ({ const Value t147301[] = {get(G.C2_2107, NM(823), SITE(101181)), Value((0.86 + (0.4 * num(({ const Value t147302 = self; invoke(t147302, NM(158), SITE(101182), nullptr, uint32_t(0)); })))))}; call(G.dim_2106, undefined, t147301, uint32_t(2)); })}; invoke(t147299, NM(838), SITE(101183), t147300, uint32_t(2)); }); });
(void)({ const Value t147303 = self; ({ const Value t147304[] = {a2_69405, b_69406, e2_69399, add(e2_69399, Value(0.36)), Value(y2_69398), Value(y2_69398), ({ const Value t147305[] = {get(G.C2_2107, NM(823), SITE(101184)), Value((1.0 + (0.3 * num(({ const Value t147306 = self; invoke(t147306, NM(158), SITE(101185), nullptr, uint32_t(0)); })))))}; call(G.dim_2106, undefined, t147305, uint32_t(2)); })}; invoke(t147303, NM(462), SITE(101186), t147304, uint32_t(7)); }); });
}
} }
(void)({ const Value t147307 = self; ({ const Value t147308[] = {add(X_69389, Value(0.2)), Value((num(add(X_69389, w_69390)) - 0.2)), add(e2_69399, Value(0.16)), Value(y2_69398)}; invoke(t147307, NM(3180), SITE(101187), t147308, uint32_t(4)); }); });
}
} }
double y_69395 = (0.5 + (num(rows5_69392) * 0.44)); Value e_69396 = add(d_69391, Value((num(rows5_69392) * 0.85)));
if (less(rows5_69392, Value(2.0), 1)) {
{
{ double i_69408 = 0.0;
for (; (i_69408 <= 3.0); (i_69408 = (i_69408 + 1.0))) {
(void)({ const Value t147310 = self; ({ const Value t147311[] = {add(X_69389, Value(((num(w_69390) * i_69408) / 3.0))), e_69396, Value(0.0), Value((y_69395 + 1.1)), Value(0.09), bam_69393}; invoke(t147310, NM(498), SITE(101188), t147311, uint32_t(6)); }); });
} }
(void)({ const Value t147312 = self; ({ const Value t147313[] = {X_69389, Value((y_69395 + 0.5)), e_69396, add(X_69389, w_69390), Value((y_69395 + 0.62)), e_69396, Value(0.07), bam_69393}; invoke(t147312, NM(778), SITE(101189), t147313, uint32_t(8)); }); });
(void)({ const Value t147314 = self; ({ const Value t147315[] = {X_69389, Value(0.4), e_69396, add(X_69389, Value((num(w_69390) * 0.33))), Value(y_69395), e_69396, Value(0.07), bam_69393}; invoke(t147314, NM(778), SITE(101190), t147315, uint32_t(8)); }); });
(void)({ const Value t147316 = self; ({ const Value t147317[] = {add(X_69389, Value((num(w_69390) * 0.66))), Value(y_69395), e_69396, add(X_69389, w_69390), Value(0.4), e_69396, Value(0.07), bam_69393}; invoke(t147316, NM(778), SITE(101191), t147317, uint32_t(8)); }); });
}
}
return undefined;
}
// function 62844
Value w11175(const Call& c) { (void)c;   const Value l_70377 = c.fn->held_()[0];  Value a2_70378 = c[0]; Value p_70379 = c[1]; Value i_70380 = c[2]; 
Value q2_70381 = element(l_70377, ({ Value t149811 = add(i_70380, Value(1.0)); Jmod(num(t149811), num(lengthOf(l_70377, SITE(102512)))); }));
return Value(({ Value t149814 = add(a2_70378, Value(({ Value t149812 = element(p_70379, 0.0); (num(t149812) * num(element(q2_70381, 1.0))); }))); (num(t149814) - ({ Value t149813 = element(q2_70381, 0.0); (num(t149813) * num(element(p_70379, 1.0))); })); }));
}
// way4 67975
Value f11226(Value u2_70716, Value z0_70706, Value i_70703, double d_70707, Value K2_70702) { 
double z_70717 = (num(z0_70706) * (1.0 + (1.9 * num(u2_70716)))); Value X_70718 = ({ Value t150733 = get(i_70703, NM(78), SITE(103026)); add(t150733, Value((d_70707 * ({ double t150732 = ((-70.0) + (260.0 * num(u2_70716))); (t150732 + (26.0 * std::sin((num(u2_70716) * 5.0)))); })))); }); double m3_70719 = ({ Value t150734 = get(K2_70702, NM(202), SITE(103027)); (num(t150734) / num(add(Value(z_70717), get(K2_70702, NM(314), SITE(103028))))); });
return listed({({ const Value t150735 = K2_70702; ({ const Value t150736[] = {X_70718, Value(z_70717)}; invoke(t150735, NM(323), SITE(103029), t150736, uint32_t(2)); }); }), ({ const Value t150737 = K2_70702; ({ const Value t150738[] = {({ const Value t150739 = get(K2_70702, NM(79), SITE(103030)); ({ const Value t150740[] = {X_70718, Value(z_70717)}; invoke(t150739, NM(54), SITE(103031), t150740, uint32_t(2)); }); }), Value(z_70717)}; invoke(t150737, NM(324), SITE(103032), t150738, uint32_t(2)); }); }), Value(m3_70719)});
}
// P15 68779
Value f11306(Value l_71222, Value f3_71223, Value c2_71196, Value x_71218, double d_71197, double m3_71220, Value y_71219, Value K2_71194) { 
(void)({ const Value t152126 = c2_71196; invoke(t152126, NM(180), SITE(103904), nullptr, uint32_t(0)); });
(void)({ const Value t152127 = l_71222; ({ const Value t152128[] = {Value(function(w11307, "", 2, {c2_71196, x_71218, Value(d_71197), Value(m3_71220), y_71219}, 2))}; invoke(t152127, NM(21), SITE(103905), t152128, uint32_t(1)); }); });
(void)({ const Value t152129 = c2_71196; invoke(t152129, NM(185), SITE(103906), nullptr, uint32_t(0)); });
(void)({ const Value t152130 = f3_71223; set(c2_71196, NM(27), t152130, SITE(103907)); t152130; });
(void)({ const Value t152131 = c2_71196; invoke(t152131, NM(182), SITE(103908), nullptr, uint32_t(0)); });
(void)({ const Value t152132 = get(K2_71194, NM(269), SITE(103909)); set(c2_71196, NM(179), t152132, SITE(103910)); t152132; });
(void)({ const double t152133 = ((m3_71220 > 2.5) ? 1.0 : 0.7); set(c2_71196, NM(183), Value(t152133), SITE(103911)); t152133; });
(void)({ const Value t152134 = c2_71196; invoke(t152134, NM(184), SITE(103912), nullptr, uint32_t(0)); });
return undefined;
}
// stall2 69554
Value w11404(const Call& c) { (void)c;     Value P15_71581 = c[0]; Value a2_71582 = c[1]; Value w_71583 = c[2]; Value q1_71584 = c[3]; Value q2_71585 = c[4]; Value t152734 = c[5]; if (t152734.undef()) t152734 = listed({Value(140.0), Value(102.0), Value(72.0)}); Value wood5_71586 = t152734; 
(void)({ const Value t152735 = P15_71581; ({ const Value t152736[] = {listed({listed({listed({a2_71582, Value(0.0)}), listed({a2_71582, Value(2.4)})}), listed({listed({add(a2_71582, w_71583), Value(0.0)}), listed({add(a2_71582, w_71583), Value(2.4)})})}), get(P15_71581, NM(269), SITE(104317)), Value(1.1)}; invoke(t152735, NM(276), SITE(104318), t152736, uint32_t(3)); }); });
(void)({ const Value t152737 = P15_71581; ({ const Value t152738[] = {Value((num(a2_71582) - 0.1)), Value(0.35), add(w_71583, Value(0.2)), Value(0.6), wood5_71586}; invoke(t152737, NM(113), SITE(104319), t152738, uint32_t(5)); }); });
{ double e_71587 = 0.0;
for (; (e_71587 < 6.0); (e_71587 = (e_71587 + 1.0))) {
(void)({ const Value t152740 = P15_71581; ({ const Value t152741[] = {listed({listed({Value(({ double t152743 = (num(a2_71582) - 0.2); (t152743 + (({ Value t152742 = add(w_71583, Value(0.4)); (num(t152742) * e_71587); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t152745 = (num(a2_71582) - 0.2); (t152745 + (({ Value t152744 = add(w_71583, Value(0.4)); (num(t152744) * (e_71587 + 1.0)); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t152747 = (num(a2_71582) - 0.5); (t152747 + (({ Value t152746 = add(w_71583, Value(1.0)); (num(t152746) * (e_71587 + 1.0)); }) / 6.0)); })), Value(2.25)}), listed({Value(({ double t152749 = (num(a2_71582) - 0.5); (t152749 + (({ Value t152748 = add(w_71583, Value(1.0)); (num(t152748) * e_71587); }) / 6.0)); })), Value(2.25)})}), (truthy(double(i32(e_71587) & i32(1.0))) ? q1_71584 : q2_71585), Value(false)}; invoke(t152740, NM(275), SITE(104320), t152741, uint32_t(3)); }); });
} }
(void)({ const Value t152750 = P15_71581; ({ const Value t152751[] = {listed({listed({listed({Value((num(a2_71582) - 0.5)), Value(2.25)}), listed({add(add(a2_71582, w_71583), Value(0.5)), Value(2.25)})})}), get(P15_71581, NM(269), SITE(104321)), Value(0.8)}; invoke(t152750, NM(276), SITE(104322), t152751, uint32_t(3)); }); });
return undefined;
}
// snow 70049
Value w11459(const Call& c) { (void)c;     Value d_71884 = c[0]; 
return Value((1850.0 + (1400.0 * std::cos(((((num(d_71884) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// function 70415
Value w11481(const Call& c) { (void)c;   const Value dx_71949 = c.fn->held_()[0];  Value __71950 = c[0]; Value k_71951 = c[1]; Value a2_71952 = c[2]; 
Value n3_71953 = ({ const Value t153596 = ({ const Value t153595 = ({ const Value t153593 = a2_71952; ({ const Value t153594[] = {regex(TX(7133), "g")}; invoke(t153593, NM(641), SITE(104819), t153594, uint32_t(1)); }); }); truthy(t153595) ? t153595 : Value(array()); }); ({ const Value t153597[] = {global(NM(640), SITE(104820))}; invoke(t153596, NM(16), SITE(104821), t153597, uint32_t(1)); }); });
(void)({ const Value t153598 = n3_71953; ({ const Value t153599[] = {Value(function(w11482, "", 2, {k_71951, dx_71949, n3_71953}, 2))}; invoke(t153598, NM(21), SITE(104822), t153599, uint32_t(1)); }); });
return add(k_71951, ({ const Value t153600 = n3_71953; ({ const Value t153601[] = {TX(235)}; invoke(t153600, NM(17), SITE(104823), t153601, uint32_t(1)); }); }));
}
// set4 70549
Value w11503(const Call& c) { (void)c;     Value n3_72039 = c[0]; Value f3_72040 = c[1]; 
return ({ const Value t153765 = global(NM(175), SITE(104929)); ({ const Value t153766[] = {made(SHAPE(12), {n3_72039}), Value(function(w11504, "", 2, {f3_72040}, 2))}; invoke(t153765, NM(131), SITE(104930), t153766, uint32_t(2)); }); });
}
// dusk2 70804
Value w11533(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72162 = c[0]; 
double e_72163 = (num(get(get(get(K2_72162, NM(347), SITE(104966)), NM(292), SITE(104967)), NM(350), SITE(104968))) / 0.01745);
return Value(({ double t153924 = ({ Value t153923 = ({ const Value t153921[] = {Value(e_72163), Value((-2.5)), Value(1.0)}; call(G.ease_263, undefined, t153921, uint32_t(3)); }); (num(t153923) * (1.0 - num(({ const Value t153922[] = {Value(e_72163), Value(5.0), Value(13.0)}; call(G.ease_263, undefined, t153922, uint32_t(3)); })))); }); (t153924 * (1.0 - (num(get(get(K2_72162, NM(151), SITE(104969)), NM(207), SITE(104970))) * 0.8))); }));
}
// function 72031
Value w11634(const Call& c) { (void)c;   const Value k_72820 = c.fn->held_()[0];  Value q2_72825 = c[0]; 
return Value(equal(q2_72825, k_72820));
}
// aspen 72331
Value w11674(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72995 = c[0]; 
double lean5_72996 = ((num(({ const Value t156400[] = {s2_72995, Value(1.0)}; call(G.hash_264, undefined, t156400, uint32_t(2)); })) - 0.5) * 0.06); Value T6_72997 = ({ const Value t156401[] = {Value(0.0), Value(0.0), Value(lean5_72996), Value(0.9), Value(0.021), Value(0.008)}; call(G.stem_2428, undefined, t156401, uint32_t(6)); }); Value m3_72998 = listed({T6_72997});
{ double e_73000 = 0.0;
for (; (e_73000 < 6.0); (e_73000 = (e_73000 + 1.0))) {
{
double u_73001 = (e_73000 / 5.0); double w_73002 = (0.085 + (0.075 * std::sin((M_PI * (0.18 + (0.72 * u_73001))))));
(void)({ const Value t156403 = m3_72998; ({ const Value t156404[] = {({ const Value t156405[] = {Value(({ double t156406 = (num(s2_72995) * 7.0); (t156406 + e_73000); })), Value(((lean5_72996 * u_73001) + ((num(({ const Value t156407[] = {s2_72995, Value(e_73000), Value(2.0)}; call(G.hash_264, undefined, t156407, uint32_t(3)); })) - 0.5) * 0.07))), Value((0.4 + (0.52 * u_73001))), Value(w_73002), Value(0.105), Value(11.0), Value(0.8)}; call(G.blob_2427, undefined, t156405, uint32_t(7)); })}; invoke(t156403, NM(2), SITE(106550), t156404, uint32_t(1)); }); });
}
} }
Value g_72999 = ({ const Value t156408[] = {m3_72998}; call(G.group6_2429, undefined, t156408, uint32_t(1)); });
(void)({ const Value t156411 = listed({({ const Value t156409[] = {Value(0.0), Value(0.0), Value((lean5_72996 * 0.5)), Value(0.46), Value(0.022), Value(0.015)}; call(G.stem_2428, undefined, t156409, uint32_t(6)); }), ({ const Value t156410[] = {Value((lean5_72996 * 0.5)), Value(0.45), Value(lean5_72996), Value(0.82), Value(0.01), Value(0.005)}; call(G.stem_2428, undefined, t156410, uint32_t(6)); })}); set(g_72999, NM(823), t156411, SITE(106551)); t156411; });
return g_72999;
}
// function 72724
Value w11694(const Call& c) { Globals& G = *now_; (void)c;   const Value l_73067 = c.fn->held_()[0]; const Value q2_73068 = c.fn->held_()[1]; const Value w_73069 = c.fn->held_()[2];  Value K3_73071 = c[0]; Value P16_73072 = c[1]; 
return ({ const Value t156534[] = {K3_73071, P16_73072, l_73067, ({ const Value t156535[] = {K3_73071, q2_73068}; call(G.hue2_2445, undefined, t156535, uint32_t(2)); }), w_73069}; call(G.lightLine_2446, undefined, t156534, uint32_t(5)); });
}
// kindOf4 72967
Value w11717(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73166 = c[0]; Value i_73167 = c[1]; 
return (equal(i_73167, element(({ const Value t156691[] = {get(K2_73166, NM(150), SITE(106716)), ({ const Value t156692[] = {K2_73166, Value((num(i_73167) * 24.0))}; call(G.townAt_439, undefined, t156692, uint32_t(2)); }), Value(24.0), Value(1.0), Value(2.0)}; call(G.once_438, undefined, t156691, uint32_t(5)); }), 0.0)) ? Value(0.5) : ({ Value t156690 = G.ROW__2462; element(t156690, Jmod((Jmod(num(add(i_73167, Value(double(i32((num(({ const Value t156689[] = {get(get(K2_73166, NM(150), SITE(106714)), NM(137), SITE(106715)), Value(1859.0), Value(std::floor((num(i_73167) / 13.0)))}; call(G.hash_264, undefined, t156689, uint32_t(3)); })) * 13.0)) | i32(0.0))))), 13.0) + 13.0), 13.0)); }));
}
// block3 74163
Value w11784(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73353 = c[0]; Value P15_73354 = c[1]; Value a2_73355 = c[2]; Value b_73356 = c[3]; Value w_73357 = c[4]; Value h4_73358 = c[5]; Value s2_73359 = c[6]; Value t156941 = c[7]; if (t156941.undef()) t156941 = G.GRANITE2_2514; Value q2_73360 = t156941; 
double n3_73361 = 26.0; Value l_73362 = Value(array()); double sun_73363 = ({ Value t156943 = ({ const Value t156942[] = {K2_73353}; call(G.sunSide_2385, undefined, t156942, uint32_t(1)); }); (num(t156943) * num(get(P15_73354, NM(145), SITE(106872)))); });
{ double e_73364 = 0.0;
for (; (e_73364 < n3_73361); (e_73364 = (e_73364 + 1.0))) {
{
double t_73365 = ({ double t156945 = (e_73364 / n3_73361); (t156945 * G.TAU7_464); }); double u_73366 = std::cos(t_73365); double v_73367 = std::sin(t_73365); double k_73368 = (({ double t156947 = ({ double t156946 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_73365)), s2_73359))))); (t156946 + (0.04 * std::sin(((3.0 * t_73365) + (num(s2_73359) * 1.7))))); }); (t156947 + (0.02 * std::sin(((5.0 * t_73365) + (num(s2_73359) * 0.7))))); }) / Jpow(Jmax((Jpow(std::fabs(u_73366), 1.35) + Jpow(std::fabs(v_73367), 1.35)), 0.01), 0.5));
(void)({ const Value t156948 = l_73362; ({ const Value t156949[] = {listed({add(a2_73355, Value((((u_73366 * num(w_73357)) / 2.0) * k_73368))), Value(({ Value t156951 = add(b_73356, Value((num(h4_73358) * 0.05))); Jmax(num(t156951), num(({ Value t156950 = add(b_73356, Value((num(h4_73358) / 2.0))); add(t156950, Value((((v_73367 * num(h4_73358)) / 2.0) * k_73368))); }))); }))})}; invoke(t156948, NM(2), SITE(106873), t156949, uint32_t(1)); }); });
}
} }
(void)({ const Value t156952 = P15_73354; ({ const Value t156953[] = {l_73362, ({ const Value t156954 = K2_73353; ({ const Value t156955[] = {q2_73360, Value(0.25)}; invoke(t156954, NM(310), SITE(106874), t156955, uint32_t(2)); }); })}; invoke(t156952, NM(275), SITE(106875), t156953, uint32_t(2)); }); });
(void)({ const Value t156956[] = {K2_73353, P15_73354, l_73362, listed({listed({Value((num(a2_73355) - ((sun_73363 * num(w_73357)) * 0.06))), add(b_73356, Value((num(h4_73358) * 1.04)))}), listed({Value((num(a2_73355) - ((sun_73363 * num(w_73357)) * 0.7))), add(b_73356, Value((num(h4_73358) * 1.04)))}), listed({Value((num(a2_73355) - ((sun_73363 * num(w_73357)) * 0.7))), b_73356}), listed({add(a2_73355, Value(((sun_73363 * num(w_73357)) * 0.3))), b_73356}), listed({Value((num(a2_73355) - ((sun_73363 * num(w_73357)) * 0.1))), add(b_73356, Value((num(h4_73358) * 0.3)))})}), Value(0.2)}; call(G.shade4_2524, undefined, t156956, uint32_t(5)); });
if (((num(get(P15_73354, NM(265), SITE(106876))) * num(w_73357)) > 26.0)) {
(void)({ const Value t156957 = P15_73354; ({ const Value t156958[] = {listed({listed({listed({add(a2_73355, Value((num(w_73357) * ((0.3 * num(({ const Value t156959[] = {s2_73359, Value(30.0)}; call(G.hash_264, undefined, t156959, uint32_t(2)); }))) - 0.2)))), add(b_73356, Value((num(h4_73358) * 0.95)))}), listed({add(a2_73355, Value((num(w_73357) * ((0.2 * num(({ const Value t156960[] = {s2_73359, Value(31.0)}; call(G.hash_264, undefined, t156960, uint32_t(2)); }))) - 0.1)))), add(b_73356, Value((num(h4_73358) * 0.55)))}), listed({add(a2_73355, Value((num(w_73357) * ((0.3 * num(({ const Value t156961[] = {s2_73359, Value(32.0)}; call(G.hash_264, undefined, t156961, uint32_t(2)); }))) - 0.1)))), add(b_73356, Value((num(h4_73358) * 0.2)))})})}), ({ const Value t156962 = K2_73353; ({ const Value t156963[] = {get(get(K2_73353, NM(192), SITE(106877)), NM(79), SITE(106878)), Value(0.4)}; invoke(t156962, NM(263), SITE(106879), t156963, uint32_t(2)); }); }), Value(0.8)}; invoke(t156957, NM(276), SITE(106880), t156958, uint32_t(3)); }); });
}
return undefined;
}
// castlepark 74638
Value w11835(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73700 = c[0]; Value i_73701 = c[1]; Value T6_73702 = c[2]; 
Value P15_73703 = ({ const Value t157838[] = {K2_73700, T6_73702}; call(G.kit3_2511, undefined, t157838, uint32_t(2)); }); Value W9_73704 = listed({Value(230.0), Value(224.0), Value(216.0)});
(void)({ const Value t157839 = P15_73703; ({ const Value t157840[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(48.0), W9_73704}; invoke(t157839, NM(113), SITE(107366), t157840, uint32_t(5)); }); });
(void)({ const Value t157841 = P15_73703; ({ const Value t157842[] = {Value((-37.0)), Value(3.0), Value(14.0), Value(5.0), Value(5.4), Value(4.8), Value(2.0), Value(2.6), get(i_73701, NM(137), SITE(107367))}; invoke(t157841, NM(284), SITE(107368), t157842, uint32_t(9)); }); });
for (Walk t157843(listed({listed({Value((-46.0)), Value(13.0), Value(46.0), listed({Value(176.0), Value(70.0), Value(62.0)})}), listed({Value((-12.0)), Value(11.0), Value(56.0), listed({Value(70.0), Value(104.0), Value(160.0)})}), listed({Value(6.0), Value(9.0), Value(48.0), listed({Value(206.0), Value(160.0), Value(76.0)})}), listed({Value(33.0), Value(13.0), Value(44.0), listed({Value(70.0), Value(104.0), Value(160.0)})})})); t157843.next();) { const Value t157844 = listOf(t157843.now()); Value a2_73709 = element(t157844, 0.0); Value w_73710 = element(t157844, 1.0); Value h4_73711 = element(t157844, 2.0); Value q2_73712 = element(t157844, 3.0);
{
(void)({ const Value t157845 = P15_73703; ({ const Value t157846[] = {a2_73709, Value((-20.0)), w_73710, add(h4_73711, Value(20.0)), W9_73704}; invoke(t157845, NM(113), SITE(107369), t157846, uint32_t(5)); }); });
(void)({ const Value t157847 = P15_73703; ({ const Value t157848[] = {add(a2_73709, Value((num(w_73710) * 0.66))), Value(0.0), Value((num(w_73710) * 0.34)), h4_73711, Value(0.14)}; invoke(t157847, NM(281), SITE(107370), t157848, uint32_t(5)); }); });
(void)({ const Value t157849 = P15_73703; ({ const Value t157850[] = {add(a2_73709, Value((num(w_73710) * 0.3))), Value((num(h4_73711) - 8.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_73710) * 0.4)), Value(4.0), add(get(i_73701, NM(137), SITE(107371)), a2_73709), made(SHAPE(500), {Value(1.0)})}; invoke(t157849, NM(284), SITE(107372), t157850, uint32_t(10)); }); });
(void)({ const Value t157851 = P15_73703; ({ const Value t157852[] = {Value((num(a2_73709) - 0.7)), Value((num(h4_73711) - 1.4)), add(w_73710, Value(1.4)), Value(1.6), W9_73704}; invoke(t157851, NM(113), SITE(107373), t157852, uint32_t(5)); }); });
(void)({ const Value t157853 = P15_73703; ({ const Value t157854[] = {listed({listed({Value((num(a2_73709) - 1.0)), h4_73711}), listed({add(a2_73709, Value((num(w_73710) / 2.0))), add(h4_73711, Value(17.0))}), listed({add(add(a2_73709, w_73710), Value(1.0)), h4_73711})}), q2_73712}; invoke(t157853, NM(275), SITE(107374), t157854, uint32_t(2)); }); });
(void)({ const Value t157855 = P15_73703; ({ const Value t157856[] = {listed({listed({a2_73709, Value(0.0)}), listed({a2_73709, h4_73711}), listed({add(a2_73709, w_73710), h4_73711}), listed({add(a2_73709, w_73710), Value(0.0)})}), Value(0.35), Value(0.1)}; invoke(t157855, NM(282), SITE(107375), t157856, uint32_t(3)); }); });
}
}
Value l_73706 = Value(array()); Value s2_73707 = Value(array());
{ double a2_73714 = (-64.0);
for (; (a2_73714 <= 64.0); (void)(a2_73714 = (a2_73714 + 2.0))) {
(void)({ const Value t157858 = l_73706; ({ const Value t157859[] = {listed({Value(a2_73714), Value(f11836(a2_73714))})}; invoke(t157858, NM(2), SITE(107376), t157859, uint32_t(1)); }); });
} }
{ double a2_73715 = (-64.0);
for (; (a2_73715 <= 64.0); (void)(a2_73715 = (a2_73715 + 6.0))) {
(void)({ const Value t157861 = s2_73707; ({ const Value t157862[] = {listed({listed({Value(a2_73715), Value((-10.0))}), listed({Value(a2_73715), Value(f11836(a2_73715))})})}; invoke(t157861, NM(2), SITE(107377), t157862, uint32_t(1)); }); });
} }
(void)({ const Value t157863 = P15_73703; ({ const Value t157864[] = {s2_73707, listed({Value(196.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t157863, NM(276), SITE(107378), t157864, uint32_t(3)); }); });
(void)({ const Value t157865 = P15_73703; ({ const Value t157866[] = {listed({l_73706}), listed({Value(206.0), Value(86.0), Value(62.0)}), Value(Jmax(1.6, (1.1 * num(get(P15_73703, NM(265), SITE(107379))))))}; invoke(t157865, NM(276), SITE(107380), t157866, uint32_t(3)); }); });
Value X_73708 = ({ const Value t157867[] = {K2_73700, Value(150.0), Value(13.0), Value(0.0), Value(1.0)}; call(G.run_472, undefined, t157867, uint32_t(5)); });
{ double e_73716 = 0.0;
for (; (e_73716 < 5.0); (e_73716 = (e_73716 + 1.0))) {
{
double a2_73717 = (num(X_73708) - (e_73716 * 2.6));
if ((std::fabs(a2_73717) < 63.0)) {
(void)({ const Value t157869 = P15_73703; ({ const Value t157870[] = {Value(a2_73717), Value((f11836(a2_73717) + 0.4)), Value(2.2), Value(1.6), listed({Value(236.0), Value(196.0), Value(70.0)}), Value(false)}; invoke(t157869, NM(113), SITE(107381), t157870, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 75172
Value w11880(const Call& c) { (void)c;   const double a2_73990 = num(c.fn->held_()[0]);  Value __73994 = c[0]; Value k_73995 = c[1]; 
return listed({listed({Value(((a2_73990 + 10.0) + (num(k_73995) * 6.0))), Value(0.0)}), listed({Value(((a2_73990 + 10.0) + (num(k_73995) * 6.0))), Value(10.0)})});
}
// guitar 75878
Value w11964(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74476 = c[0]; Value q2_74477 = c[1]; Value T6_74478 = c[2]; 
Value P15_74479 = f139(K2_74476, T6_74478, undefined);
(void)({ const Value t159988[] = {P15_74479, Value(0.0), Value((-0.2)), Value(2.2), Value(0.75), get(q2_74477, NM(141), SITE(108730))}; call(G.rockOf_2548, undefined, t159988, uint32_t(6)); });
(void)({ const Value t159989[] = {K2_74476, q2_74477, Value(0.0), made(SHAPE(1878), {Value(1.0), TX(1105), TX(1104), Value(1.0), Value(2.0), TX(8200)})}; call(G.doer_2539, undefined, t159989, uint32_t(4)); });
(void)({ const Value t159990[] = {K2_74476, q2_74477, Value(2.6), made(SHAPE(4), {TX(1224), Value((-1.0))}), Value(1.0)}; call(G.one4_2537, undefined, t159990, uint32_t(5)); });
if (less(get(get(K2_74476, NM(192), SITE(108731)), NM(224), SITE(108732)), Value(0.5), 1)) {
(void)({ const Value t159991[] = {K2_74476, P15_74479, Value(1.7), Value(0.0), Value(0.7)}; call(G.fire_2549, undefined, t159991, uint32_t(5)); });
}
return undefined;
}
// hardhats 76543
Value w12040(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74874 = c[0]; Value q2_74875 = c[1]; Value T6_74876 = c[2]; 
(void)({ const Value t160945[] = {K2_74874, q2_74875, Value((-4.4)), TX(1639), Value(5.6), TX(2235)}; call(G.lying2_2542, undefined, t160945, uint32_t(6)); });
{ double e_74877 = 0.0;
for (; (e_74877 < 4.0); (e_74877 = (e_74877 + 1.0))) {
(void)({ const Value t160947[] = {K2_74874, q2_74875, Value((0.4 + (e_74877 * 1.1))), made(SHAPE(1914), {Value((truthy(double(i32(e_74877) & i32(1.0))) ? (-1.0) : 1.0)), Value(4.0), ({ Value t160948 = listed({TX(8264), TX(8173), TX(8261), TX(8264)}); element(t160948, e_74877); }), ({ Value t160949 = listed({TX(8261), TX(8262)}); element(t160949, double(i32(e_74877) & i32(1.0))); }), ((e_74877 == 1.0) ? TX(977) : ({ 0.0; undefined; })), ((e_74877 == 3.0) ? TX(68) : ({ 0.0; undefined; }))}), Value(e_74877)}; call(G.one4_2537, undefined, t160947, uint32_t(5)); });
} }
return undefined;
}
// function 76666
Value w12054(const Call& c) { (void)c;   const double w_74964 = num(c.fn->held_()[0]);  Value e_74965 = c[0]; 
return listed({listed({Value((2.4 - (0.5 * std::cos((w_74964 + (num(e_74965) * 1.05)))))), Value((0.8 - (0.5 * std::sin((w_74964 + (num(e_74965) * 1.05))))))}), listed({Value((2.4 + (0.5 * std::cos((w_74964 + (num(e_74965) * 1.05)))))), Value((0.8 + (0.5 * std::sin((w_74964 + (num(e_74965) * 1.05))))))})});
}
// h4 78304
Value f12183(Value n4_75741, Value s2_75729, Box* i_75732) { Globals& G = *now_; 
return ({ const Value t162966[] = {({ double t162967 = (num(s2_75729) * 13.0); add(Value(t162967), i_75732->v); }), n4_75741}; call(G.hash_264, undefined, t162966, uint32_t(2)); });
}
// weddingtaxi 79094
Value w12321(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76294 = c[0]; Value q2_76295 = c[1]; Value T6_76296 = c[2]; 
Value P15_76297 = ({ const Value t164052[] = {K2_76294, q2_76295, T6_76296}; call(G.straight2_2630, undefined, t164052, uint32_t(3)); });
(void)({ const Value t164053[] = {K2_76294, q2_76295, made(SHAPE(1962), {TX(1408), get(q2_76295, NM(78), SITE(111079)), Value(4.9), TX(8378), TX(8379)})}; call(G.van_2644, undefined, t164053, uint32_t(3)); });
{ double e_76298 = 0.0;
for (; (e_76298 < 9.0); (e_76298 = (e_76298 + 1.0))) {
(void)({ const Value t164055 = P15_76297; ({ const Value t164056[] = {Value(((-2.2) + (e_76298 * 0.55))), Value((2.22 + (0.12 * double(i32(e_76298) & i32(1.0))))), Value(0.13), ({ const Value t164057 = T6_76296; ({ const Value t164058[] = {({ Value t164059 = listed({listed({Value(222.0), Value(84.0), Value(120.0)}), listed({Value(238.0), Value(220.0), Value(120.0)}), listed({Value(236.0), Value(234.0), Value(228.0)})}); element(t164059, Jmod(e_76298, 3.0)); })}; invoke(t164057, NM(182), SITE(111080), t164058, uint32_t(1)); }); }), Value(true)}; invoke(t164055, NM(262), SITE(111081), t164056, uint32_t(5)); }); });
} }
{ double j_76299 = 0.0;
for (; (j_76299 < 7.0); (j_76299 = (j_76299 + 1.0))) {
{
Value X_76300 = ({ Value t164061 = add(get(q2_76295, NM(78), SITE(111082)), Value(3.4)); add(t164061, Value((j_76299 * 0.9))); }); double t_76301 = ({ double t164062 = (num(get(K2_76294, NM(154), SITE(111083))) * 4.4); (t164062 + j_76299); });
if (truthy(double(i32(j_76299) & i32(1.0)))) { (void)({ const Value t164063 = K2_76294; ({ const Value t164064[] = {X_76300, get(q2_76295, NM(139), SITE(111084)), ({ Obj* t164065 = object(4); copyInto(t164065, ({ const Value t164066 = K2_76294; ({ const Value t164067[] = {({ Value t164068 = get(q2_76295, NM(141), SITE(111085)); add(t164068, Value(j_76299)); })}; invoke(t164066, NM(379), SITE(111086), t164067, uint32_t(1)); }); })); t164065->put(NM(144), TX(1317)); t164065->put(NM(142), ({ 0.0; undefined; })); t164065->put(NM(145), Value(((std::sin((t_76301 * 0.3)) > 0.0) ? 1.0 : (-1.0)))); Value{t164065}; })}; invoke(t164063, NM(157), SITE(111087), t164064, uint32_t(3)); }); });
 } else { (void)({ Value t164070 = get(q2_76295, NM(139), SITE(111088)); Value t164071 = ({ Value t164069 = get(q2_76295, NM(141), SITE(111089)); add(t164069, Value(j_76299)); }); f2927(K2_76294, X_76300, t164070, t164071, made(SHAPE(1411), {Value(t_76301), Value((truthy(Jmod(j_76299, 4.0)) ? 1.0 : (-1.0)))})); });
 }
}
} }
return undefined;
}
// brassband 79103
Value w12322(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76302 = c[0]; Value q2_76303 = c[1]; Value T6_76304 = c[2]; 
{ double j_76307 = 0.0;
for (; (j_76307 < 5.0); (j_76307 = (j_76307 + 1.0))) {
(void)({ const Value t164073 = K2_76302; ({ const Value t164074[] = {({ Value t164075 = get(q2_76303, NM(78), SITE(111090)); add(t164075, Value((j_76307 * 1.3))); }), get(q2_76303, NM(139), SITE(111091)), ({ Obj* t164076 = object(8); copyInto(t164076, ({ const Value t164077 = K2_76302; ({ const Value t164078[] = {({ Value t164079 = get(q2_76303, NM(141), SITE(111092)); add(t164079, Value(j_76307)); })}; invoke(t164077, NM(379), SITE(111093), t164078, uint32_t(1)); }); })); t164076->put(NM(92), TX(8380)); t164076->put(NM(98), TX(8243)); t164076->put(NM(104), Value(1.0)); t164076->put(NM(105), TX(8380)); t164076->put(NM(58), TX(677)); t164076->put(NM(142), Value(({ double t164080 = (num(get(K2_76302, NM(154), SITE(111094))) * 3.0); (t164080 + j_76307); }))); t164076->put(NM(145), Value(1.0)); Value{t164076}; })}; invoke(t164073, NM(157), SITE(111095), t164074, uint32_t(3)); }); });
} }
Value P15_76305 = ({ const Value t164081[] = {K2_76302, add(get(q2_76303, NM(78), SITE(111096)), Value(6.6)), get(q2_76303, NM(139), SITE(111097)), get(T6_76304, NM(269), SITE(111098))}; call(G.spot_2624, undefined, t164081, uint32_t(4)); }); Value g_76306 = ({ const Value t164082 = K2_76302; ({ const Value t164083[] = {({ const Value t164084 = K2_76302; ({ const Value t164085[] = {({ const Value t164086 = get(K2_76302, NM(192), SITE(111099)); ({ const Value t164087[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t164086, NM(297), SITE(111100), t164087, uint32_t(1)); }); }), get(get(K2_76302, NM(192), SITE(111101)), NM(79), SITE(111102)), Value(0.1)}; invoke(t164084, NM(264), SITE(111103), t164085, uint32_t(3)); }); })}; invoke(t164082, NM(263), SITE(111104), t164083, uint32_t(1)); }); });
{ double j_76308 = 0.0;
for (; (j_76308 < 4.0); (j_76308 = (j_76308 + 1.0))) {
{
Value Q6_76309 = ({ const Value t164089[] = {K2_76302, ({ Value t164090 = get(q2_76303, NM(78), SITE(111105)); add(t164090, Value((j_76308 * 1.3))); }), get(q2_76303, NM(139), SITE(111106)), get(T6_76304, NM(269), SITE(111107))}; call(G.spot_2624, undefined, t164089, uint32_t(4)); });
(void)({ const Value t164091 = Q6_76309; ({ const Value t164092[] = {listed({listed({listed({Value(0.12), Value(1.36)}), listed({Value(0.55), Value(1.42)})})}), g_76306, Value(Jmax(1.6, (0.06 * num(get(Q6_76309, NM(265), SITE(111108))))))}; invoke(t164091, NM(276), SITE(111109), t164092, uint32_t(3)); }); });
(void)({ const Value t164093 = Q6_76309; ({ const Value t164094[] = {Value(0.62), Value(1.43), Value(0.12), g_76306, Value(true)}; invoke(t164093, NM(262), SITE(111110), t164094, uint32_t(5)); }); });
}
} }
(void)({ const Value t164095 = P15_76305; ({ const Value t164096[] = {Value((-0.3)), Value(0.95), Value(0.36), ({ const Value t164097 = T6_76304; ({ const Value t164098[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t164097, NM(182), SITE(111111), t164098, uint32_t(1)); }); }), Value(true)}; invoke(t164095, NM(262), SITE(111112), t164096, uint32_t(5)); }); });
(void)({ const Value t164099 = K2_76302; ({ const Value t164100[] = {add(get(q2_76303, NM(78), SITE(111113)), Value(6.1)), add(get(q2_76303, NM(139), SITE(111114)), Value(0.1)), ({ Obj* t164101 = object(4); copyInto(t164101, ({ const Value t164102 = K2_76302; ({ const Value t164103[] = {add(get(q2_76303, NM(141), SITE(111115)), Value(9.0))}; invoke(t164102, NM(379), SITE(111116), t164103, uint32_t(1)); }); })); t164101->put(NM(92), TX(8380)); t164101->put(NM(98), TX(8243)); t164101->put(NM(142), Value((num(get(K2_76302, NM(154), SITE(111117))) * 3.0))); Value{t164101}; })}; invoke(t164099, NM(157), SITE(111118), t164100, uint32_t(3)); }); });
return undefined;
}
// function 81078
Value w12524(const Call& c) { (void)c;   const Value P15_77265 = c.fn->held_()[0]; const Value mat5_77266 = c.fn->held_()[1]; const Value S37_77264 = c.fn->held_()[2];   
(void)({ const Value t167108 = P15_77265; ({ const Value t167109[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(1.0), Value(0.7)}), listed({Value(2.6), Value(0.74)}), listed({Value(2.7), Value(0.0)})}), ({ const Value t167110[] = {listed({Value(206.0), Value(172.0), Value(110.0)})}; call(mat5_77266, undefined, t167110, uint32_t(1)); })}; invoke(t167108, NM(275), SITE(113082), t167109, uint32_t(2)); }); });
if (truthy(get(S37_77264, NM(34), SITE(113083)))) {
(void)({ const Value t167111 = P15_77265; ({ const Value t167112[] = {listed({listed({listed({Value(0.95), Value(0.35)}), listed({Value(2.65), Value(0.37)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.45), Value(0.72)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.15), Value(0.73)})})}), ({ const Value t167113[] = {listed({Value(170.0), Value(82.0), Value(58.0)})}; call(mat5_77266, undefined, t167113, uint32_t(1)); }), Value(1.1)}; invoke(t167111, NM(276), SITE(113084), t167112, uint32_t(3)); }); });
}
return undefined;
}
// function 81208
Value w12537(const Call& c) { (void)c;   const Value K2_77291 = c.fn->held_()[0]; const Value z_77295 = c.fn->held_()[1];  Value X_77308 = c[0]; 
return ({ const Value t167234 = get(K2_77291, NM(79), SITE(113155)); ({ const Value t167235[] = {X_77308, Value((num(z_77295) - 1.4))}; invoke(t167234, NM(54), SITE(113156), t167235, uint32_t(2)); }); });
}
// near6 81259
Value w12542(const Call& c) { (void)c;     Value K2_77324 = c[0]; 
return Value(function(w12543, "", 1, {K2_77324}, 2));
}
// function 81379
Value w12564(const Call& c) { (void)c;   const Value f3_77416 = c.fn->held_()[0];  Value __77417 = c[0]; Value i_77418 = c[1]; 
return ({ const Value t167473[] = {add(i_77418, Value(1.0))}; call(f3_77416, undefined, t167473, uint32_t(1)); });
}
// pagoda 82353
Value w12629(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77768 = c[0]; Value i_77769 = c[1]; Value T6_77770 = c[2]; 
const Value t168100 = T6_77770; needObject(t168100); Value r_77771 = get(t168100, NM(158), SITE(113619)); double n3_77772 = (less(({ const Value t168101[] = {Value(1.0)}; call(r_77771, undefined, t168101, uint32_t(1)); }), Value(0.4), 0) ? 7.0 : 5.0); double m3_77773 = ({ Value t168103 = get(T6_77770, NM(265), SITE(113620)); (num(t168103) * (1.0 + (0.4 * num(({ const Value t168102[] = {Value(2.0)}; call(r_77771, undefined, t168102, uint32_t(1)); }))))); }); Value P15_77774 = ({ const Value t168104[] = {K2_77768, get(T6_77770, NM(114), SITE(113621)), add(get(T6_77770, NM(8), SITE(113622)), Value(1.0)), Value(m3_77773), get(T6_77770, NM(49), SITE(113623))}; call(G.pen5_2707, undefined, t168104, uint32_t(5)); }); Value wall6_77775 = ({ const Value t168105 = T6_77770; ({ const Value t168106[] = {listed({Value(206.0), Value(176.0), Value(122.0)})}; invoke(t168105, NM(270), SITE(113624), t168106, uint32_t(1)); }); }); Value roof6_77776 = ({ const Value t168107 = T6_77770; ({ const Value t168108[] = {listed({Value(152.0), Value(78.0), Value(54.0)})}; invoke(t168107, NM(270), SITE(113625), t168108, uint32_t(1)); }); }); Value red_77777 = ({ const Value t168109 = T6_77770; ({ const Value t168110[] = {listed({Value(138.0), Value(54.0), Value(44.0)})}; invoke(t168109, NM(270), SITE(113626), t168110, uint32_t(1)); }); }); const Value t168111 = K2_77768; needObject(t168111); Value c2_77778 = get(t168111, NM(160), SITE(113627));
(void)({ const double t168112 = 0.9; set(c2_77778, NM(183), Value(t168112), SITE(113628)); t168112; });
(void)({ const Value t168113 = P15_77774; ({ const Value t168114[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(1.2), ({ const Value t168115 = T6_77770; ({ const Value t168116[] = {listed({Value(160.0), Value(152.0), Value(136.0)})}; invoke(t168115, NM(270), SITE(113629), t168116, uint32_t(1)); }); })}; invoke(t168113, NM(113), SITE(113630), t168114, uint32_t(5)); }); });
for (Walk t168117(listed({Value((-1.0)), Value(1.0)})); t168117.next();) { Value d_77781 = t168117.now();
{
(void)({ const Value t168118 = P15_77774; ({ const Value t168119[] = {Value(((num(d_77781) * 15.0) - 5.0)), Value(0.0), Value(10.0), Value(3.0), wall6_77775}; invoke(t168118, NM(113), SITE(113631), t168119, uint32_t(5)); }); });
(void)({ const Value t168120 = P15_77774; ({ const Value t168121[] = {listed({listed({Value(((num(d_77781) * 15.0) - 6.6)), Value(3.4)}), listed({Value(((num(d_77781) * 15.0) - 5.0)), Value(3.1), Value(((num(d_77781) * 15.0) - 3.6)), Value(5.0)}), listed({Value(((num(d_77781) * 15.0) + 3.6)), Value(5.0)}), listed({Value(((num(d_77781) * 15.0) + 5.0)), Value(3.1), Value(((num(d_77781) * 15.0) + 6.6)), Value(3.4)}), listed({Value(((num(d_77781) * 15.0) + 5.4)), Value(2.7)}), listed({Value(((num(d_77781) * 15.0) - 5.4)), Value(2.7)})}), roof6_77776}; invoke(t168120, NM(522), SITE(113632), t168121, uint32_t(2)); }); });
}
}
Box* y_77779 = box(Value(1.2)); Box* w_77780 = box(Value(5.4));
{ double e_77782 = 0.0;
for (; (e_77782 < n3_77772); (e_77782 = (e_77782 + 1.0))) {
{
double h4_77783 = (3.0 - (e_77782 * 0.16));
(void)({ const Value t168123 = P15_77774; ({ const Value t168124[] = {Value((-num(w_77780->v))), y_77779->v, Value((num(w_77780->v) * 2.0)), Value(h4_77783), wall6_77775}; invoke(t168123, NM(113), SITE(113633), t168124, uint32_t(5)); }); });
(void)({ const Value t168125 = P15_77774; ({ const Value t168126[] = {Value(((-num(w_77780->v)) * 0.32)), add(y_77779->v, Value(0.2)), Value((num(w_77780->v) * 0.64)), Value((h4_77783 * 0.72)), ({ const Value t168127[] = {K2_77768, ({ const Value t168128[] = {Value((20.0 + e_77782))}; call(r_77771, undefined, t168128, uint32_t(1)); }), G.KEROSENE_2748}; call(G.pane3_2706, undefined, t168127, uint32_t(3)); })}; invoke(t168125, NM(113), SITE(113634), t168126, uint32_t(5)); }); });
if ((m3_77773 > 2.0)) {
(void)({ const Value t168129 = P15_77774; ({ const Value t168130[] = {({ const Value t168131 = listed({Value((-0.66)), Value(0.66)}); ({ const Value t168132[] = {Value(function(w12630, "", 1, {Value(reinterpret_cast<uint64_t>(w_77780), 0), Value(reinterpret_cast<uint64_t>(y_77779), 0), Value(h4_77783)}, 2))}; invoke(t168131, NM(16), SITE(113635), t168132, uint32_t(1)); }); }), red_77777, Value(Jmax(1.0, (0.2 * m3_77773)))}; invoke(t168129, NM(276), SITE(113636), t168130, uint32_t(3)); }); });
}
(void)({ const Value t168133 = P15_77774; ({ const Value t168134[] = {listed({listed({Value(((-num(w_77780->v)) - 2.2)), add(add(y_77779->v, Value(h4_77783)), Value(0.9))}), listed({Value(((-num(w_77780->v)) - 0.6)), add(add(y_77779->v, Value(h4_77783)), Value(0.1)), Value(((-num(w_77780->v)) + 0.5)), add(add(y_77779->v, Value(h4_77783)), Value(1.5))}), listed({Value((num(w_77780->v) - 0.5)), add(add(y_77779->v, Value(h4_77783)), Value(1.5))}), listed({add(w_77780->v, Value(0.6)), add(add(y_77779->v, Value(h4_77783)), Value(0.1)), add(w_77780->v, Value(2.2)), add(add(y_77779->v, Value(h4_77783)), Value(0.9))}), listed({add(w_77780->v, Value(0.8)), Value((num(add(y_77779->v, Value(h4_77783))) - 0.3))}), listed({Value(((-num(w_77780->v)) - 0.8)), Value((num(add(y_77779->v, Value(h4_77783))) - 0.3))})}), roof6_77776}; invoke(t168133, NM(522), SITE(113637), t168134, uint32_t(2)); }); });
(void)(y_77779->v = add(y_77779->v, Value((h4_77783 + 1.3))));
(void)(w_77780->v = Value((num(w_77780->v) * 0.84)));
}
} }
(void)({ const Value t168135 = P15_77774; ({ const Value t168136[] = {listed({listed({listed({Value(0.0), y_77779->v}), listed({Value(0.0), add(y_77779->v, Value(4.0))})})}), ({ const Value t168137 = T6_77770; ({ const Value t168138[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t168137, NM(270), SITE(113638), t168138, uint32_t(1)); }); }), Value(Jmax(1.2, (0.3 * m3_77773)))}; invoke(t168135, NM(276), SITE(113639), t168136, uint32_t(3)); }); });
(void)({ const Value t168139 = P15_77774; ({ const Value t168140[] = {Value(0.0), add(y_77779->v, Value(1.4)), Value(0.5), ({ const Value t168141 = T6_77770; ({ const Value t168142[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t168141, NM(270), SITE(113640), t168142, uint32_t(1)); }); })}; invoke(t168139, NM(262), SITE(113641), t168140, uint32_t(4)); }); });
if (less(get(get(K2_77768, NM(192), SITE(113642)), NM(224), SITE(113643)), Value(0.01), 1)) {
{
(void)({ const Value t168143[] = {K2_77768, ({ const Value t168144 = P15_77774; ({ const Value t168145[] = {Value(0.0)}; invoke(t168144, NM(114), SITE(113644), t168145, uint32_t(1)); }); }), ({ const Value t168146 = P15_77774; ({ const Value t168147[] = {Value((num(y_77779->v) * 0.5))}; invoke(t168146, NM(271), SITE(113645), t168147, uint32_t(1)); }); }), Value(((num(y_77779->v) * 0.6) * m3_77773)), G.WARM14_2698, Value((0.14 * num(get(get(K2_77768, NM(192), SITE(113646)), NM(224), SITE(113647)))))}; call(G.glow3_2708, undefined, t168143, uint32_t(6)); });
}
}
return undefined;
}
// nets 82610
Value w12645(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77937 = c[0]; Value i_77938 = c[1]; Value T6_77939 = c[2]; 
const Value t168713 = T6_77939; needObject(t168713); Value r_77940 = get(t168713, NM(158), SITE(114006)); Value lev_77941 = ({ const Value t168720 = ({ Value t168715; t168715 = ({ const Value t168719 = get(({ Value t168718 = get(K2_77937, NM(400), SITE(114007)); element(t168718, get(({ const Value t168716 = get(K2_77937, NM(150), SITE(114008)); ({ const Value t168717[] = {get(i_77938, NM(78), SITE(114009)), Value(12.0)}; invoke(t168716, NM(54), SITE(114010), t168717, uint32_t(2)); }); }), NM(404), SITE(114011))); }), NM(464), SITE(114012)); if (t168719.none()) goto L168714; get(t168719, NM(465), SITE(114013)); }); L168714: t168715; }); !t168720.none() ? t168720 : Value(0.0); }); Value y_77942 = ({ const Value t168721 = K2_77937; ({ const Value t168722[] = {lev_77941, get(i_77938, NM(139), SITE(114014))}; invoke(t168721, NM(324), SITE(114015), t168722, uint32_t(2)); }); }); const Value t168723 = K2_77937; needObject(t168723); Value c2_77943 = get(t168723, NM(160), SITE(114016)); Value css12_77944 = get(t168723, NM(263), SITE(114017)); Value L5_77945 = get(t168723, NM(192), SITE(114018));
{ double j_77946 = 0.0;
for (; (j_77946 < 2.0); (j_77946 = (j_77946 + 1.0))) {
{
Value P15_77947 = ({ const Value t168725[] = {K2_77937, ({ Value t168727 = get(T6_77939, NM(114), SITE(114019)); add(t168727, Value(({ double t168726 = (j_77946 * 26.0); (t168726 * num(get(T6_77939, NM(265), SITE(114020)))); }))); }), y_77942, get(T6_77939, NM(265), SITE(114021)), get(T6_77939, NM(49), SITE(114022)), Value((truthy(j_77946) ? (-1.0) : 1.0))}; call(G.pen5_2707, undefined, t168725, uint32_t(6)); }); double lift6_77948 = (0.5 + (0.5 * std::sin(({ double t168730 = ({ double t168729 = (num(get(K2_77937, NM(154), SITE(114023))) * 0.13); (t168729 + (num(({ const Value t168728[] = {Value(1.0)}; call(r_77940, undefined, t168728, uint32_t(1)); })) * 6.0)); }); (t168730 + (j_77946 * 2.0)); })))); double h4_77949 = (0.4 + (5.4 * num(({ const Value t168731[] = {Value(lift6_77948), Value(0.2), Value(0.8)}; call(G.ease_263, undefined, t168731, uint32_t(3)); })))); Value wood5_77950 = ({ const Value t168732 = T6_77939; ({ const Value t168733[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t168732, NM(270), SITE(114024), t168733, uint32_t(1)); }); });
(void)({ const double t168734 = 0.9; set(c2_77943, NM(183), Value(t168734), SITE(114025)); t168734; });
(void)({ const Value t168735 = P15_77947; ({ const Value t168736[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-8.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value(0.0), Value((h4_77949 + 6.0))})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value((-14.0)), Value(2.0)})}), listed({listed({Value((-13.0)), Value((-1.0))}), listed({Value((-13.0)), Value(1.6)})}), listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-16.0)), Value(1.6)})})}), wood5_77950, Value(Jmax(1.1, (0.2 * num(get(T6_77939, NM(265), SITE(114026))))))}; invoke(t168735, NM(276), SITE(114027), t168736, uint32_t(3)); }); });
(void)({ const Value t168737 = P15_77947; ({ const Value t168738[] = {Value((-16.6)), Value(1.6), Value(4.4), Value(0.3), wood5_77950}; invoke(t168737, NM(113), SITE(114028), t168738, uint32_t(5)); }); });
(void)({ const Value t168739 = P15_77947; ({ const Value t168740[] = {listed({listed({Value((-16.8)), Value(3.6)}), listed({Value((-14.4)), Value(4.8)}), listed({Value((-12.0)), Value(3.6)})}), ({ const Value t168741 = T6_77939; ({ const Value t168742[] = {listed({Value(140.0), Value(122.0), Value(92.0)})}; invoke(t168741, NM(270), SITE(114029), t168742, uint32_t(1)); }); })}; invoke(t168739, NM(275), SITE(114030), t168740, uint32_t(2)); }); });
(void)({ const Value t168743 = P15_77947; ({ const Value t168744[] = {listed({listed({Value((-6.4)), Value((h4_77949 + 1.0))}), listed({Value((-4.0)), Value((h4_77949 + 5.4)), Value(0.0), Value((h4_77949 + 6.0))}), listed({Value(4.0), Value((h4_77949 + 5.4)), Value(6.4), Value((h4_77949 + 1.0))})}), null, wood5_77950}; invoke(t168743, NM(522), SITE(114031), t168744, uint32_t(3)); }); });
(void)({ const Value t168745 = P15_77947; ({ const Value t168746[] = {listed({listed({Value((-4.0)), Value((h4_77949 + 1.6))}), listed({Value((-2.0)), Value((h4_77949 + 5.0)), Value(0.0), Value((h4_77949 + 6.0))}), listed({Value(2.0), Value((h4_77949 + 5.0)), Value(4.0), Value((h4_77949 + 1.6))})}), null, wood5_77950}; invoke(t168745, NM(522), SITE(114032), t168746, uint32_t(3)); }); });
(void)({ const Value t168747 = P15_77947; ({ const Value t168748[] = {listed({listed({Value((-6.4)), Value((h4_77949 + 1.0))}), listed({Value(0.0), Value((h4_77949 - 2.4)), Value(6.4), Value((h4_77949 + 1.0))}), listed({Value(0.0), Value((h4_77949 + 0.4)), Value((-6.4)), Value((h4_77949 + 1.0))})}), ({ const Value t168749[] = {({ const Value t168750 = K2_77937; ({ const Value t168751[] = {get(L5_77945, NM(303), SITE(114033)), get(L5_77945, NM(49), SITE(114034)), Value(0.3)}; invoke(t168750, NM(264), SITE(114035), t168751, uint32_t(3)); }); }), Value(0.28)}; call(css12_77944, undefined, t168749, uint32_t(2)); })}; invoke(t168747, NM(522), SITE(114036), t168748, uint32_t(2)); }); });
if (less(get(T6_77939, NM(265), SITE(114037)), Value(1.6), 1)) {
{
Value l_77951 = Value(array());
{ double e_77952 = 1.0;
for (; (e_77952 < 8.0); (e_77952 = (e_77952 + 1.0))) {
(void)({ const Value t168753 = l_77951; ({ const Value t168754[] = {listed({listed({Value(((-6.4) + (e_77952 * 1.6))), Value(((h4_77949 + 0.8) - (std::sin(((e_77952 / 8.0) * M_PI)) * 1.4)))}), listed({Value(((-6.4) + (e_77952 * 1.6))), Value(((h4_77949 + 1.0) - (std::sin(((e_77952 / 8.0) * M_PI)) * 0.3)))})})}; invoke(t168753, NM(2), SITE(114038), t168754, uint32_t(1)); }); });
} }
(void)({ const Value t168755 = P15_77947; ({ const Value t168756[] = {l_77951, ({ const Value t168757[] = {get(K2_77937, NM(49), SITE(114039)), Value(0.3)}; call(css12_77944, undefined, t168757, uint32_t(2)); }), Value(0.6)}; invoke(t168755, NM(276), SITE(114040), t168756, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 85732
Value w12860(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_79659 = c.fn->held_()[0];  Value j_79663 = c[0]; 
return Value(less(({ const Value t173665[] = {sd_79659, Value(2510.0), j_79663}; call(G.hash_264, undefined, t173665, uint32_t(3)); }), Value(0.9), 0));
}
// species 88056
Value w13024(const Call& c) { (void)c;     Value r_80585 = c[0]; Value d_80586 = c[1]; 
return (less(d_80586, Value(5.0), 0) ? (less(r_80585, Value(0.66), 0) ? listed({TX(8505), Value(7.0), Value(14.0)}) : (less(r_80585, Value(0.82), 0) ? listed({TX(8391), Value(3.0), Value(6.0)}) : listed({TX(97), Value(1.0), Value(2.4)}))) : (less(r_80585, Value(0.3), 0) ? listed({TX(1955), Value(0.6), Value(1.4)}) : (less(r_80585, Value(0.5), 0) ? listed({TX(8505), Value(6.0), Value(12.0)}) : (less(r_80585, Value(0.8), 0) ? listed({TX(124), Value(0.5), Value(2.0)}) : listed({TX(8391), Value(3.0), Value(5.0)})))));
}
// flat5 88953
Value w13117(const Call& c) { Globals& G = *now_; (void)c;     Value X_80880 = c[0]; Value z_80881 = c[1]; Value base11_80882 = c[2]; Value k_80883 = c[3]; Value sd_80884 = c[4]; 
Value n3_80885 = ({ const Value t176901[] = {sd_80884, k_80883, X_80880, Value(((num(z_80881) * 0.42) + 230.0)), Value(((num(z_80881) * 0.15) + 70.0)), Value(((num(z_80881) * 0.05) + 22.0))}; call(G.N3_2920, undefined, t176901, uint32_t(6)); }); double low9_80886 = ({ double t176902 = (num(base11_80882) - 0.9); (t176902 + ((Jmin(num(z_80881), 900.0) * 0.0012) * num(n3_80885))); });
if (less(z_80881, Value(3000.0), 0)) {
return Value(low9_80886);
}
Value on13_80887 = ({ const Value t176903[] = {({ const Value t176904[] = {sd_80884, add(k_80883, Value(160.0)), Value((num(X_80880) / 13000.0))}; call(G.noise_265, undefined, t176904, uint32_t(3)); }), Value((-0.3)), Value(0.15)}; call(G.ease_263, undefined, t176903, uint32_t(3)); }); Value r_80888 = ({ const Value t176905[] = {sd_80884, add(k_80883, Value(100.0)), X_80880, Value(((num(z_80881) * 0.3) + 900.0))}; call(G.ridge5_2921, undefined, t176905, uint32_t(4)); });
return Value((low9_80886 + ({ double t176907 = (num(on13_80887) * (less(z_80881, Value(5000.0), 0) ? 60.0 : (less(z_80881, Value(9000.0), 0) ? 190.0 : (less(z_80881, Value(20000.0), 0) ? 520.0 : 980.0)))); (t176907 * ({ double t176906 = (0.25 + ((0.6 * num(r_80888)) * num(r_80888))); (t176906 + (0.3 * num(n3_80885))); })); })));
}
// species 89451
Value w13149(const Call& c) { (void)c;     Value r_80962 = c[0]; 
return (less(r_80962, Value(0.34), 0) ? listed({TX(7921), Value(7.0), Value(13.0)}) : (less(r_80962, Value(0.62), 0) ? listed({TX(8632), Value(6.0), Value(12.0)}) : (less(r_80962, Value(0.8), 0) ? listed({TX(1394), Value(2.4), Value(4.4)}) : listed({TX(8634), Value(1.0), Value(2.4)}))));
}
// liveoak 89995
Value w13189(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t177246[] = {Value(5.0), ({ const Value t177247[] = {G.liveoak_2963}; call(G.mid3_2736, undefined, t177247, uint32_t(1)); })}; call(G.set7_2715, undefined, t177246, uint32_t(2)); });
}
// baldcypress 89995
Value w13190(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t177248[] = {Value(5.0), ({ const Value t177249[] = {G.baldcypress_2964}; call(G.mid3_2736, undefined, t177249, uint32_t(1)); })}; call(G.set7_2715, undefined, t177248, uint32_t(2)); });
}
// seagrape 89995
Value w13192(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t177252[] = {Value(5.0), ({ const Value t177253[] = {G.seagrape_2966}; call(G.mid3_2736, undefined, t177253, uint32_t(1)); })}; call(G.set7_2715, undefined, t177252, uint32_t(2)); });
}
// surfers 91347
Value w13283(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81838 = c[0]; Value q2_81839 = c[1]; Value T6_81840 = c[2]; 
const Value t179566 = K2_81838; needObject(t179566); Value c2_81841 = get(t179566, NM(160), SITE(120553)); Value css12_81842 = get(t179566, NM(263), SITE(120554)); Value L5_81843 = get(t179566, NM(192), SITE(120555));
{ double j_81844 = 0.0;
for (; (j_81844 < 4.0); (j_81844 = (j_81844 + 1.0))) {
{
double z_81845 = ({ Value t179568 = get(q2_81839, NM(139), SITE(120556)); (num(t179568) * (1.0 + (0.09 * j_81844))); }); double m3_81846 = ({ Value t179569 = get(K2_81838, NM(202), SITE(120557)); (num(t179569) / num(add(Value(z_81845), get(K2_81838, NM(314), SITE(120558))))); }); double t_81847 = Jmod(num(({ double t179572 = (num(get(K2_81838, NM(154), SITE(120559))) * 0.06); add(Value(t179572), ({ const Value t179570 = T6_81840; ({ const Value t179571[] = {Value(j_81844)}; invoke(t179570, NM(158), SITE(120560), t179571, uint32_t(1)); }); })); })), 1.0); bool go4_81848 = (t_81847 > 0.6); double u_81849 = ((t_81847 - 0.6) / 0.4); double X_81850 = (({ double t179573 = (num(get(q2_81839, NM(78), SITE(120561))) - 12.0); (t179573 + (j_81844 * 7.0)); }) + (go4_81848 ? (u_81849 * 26.0) : 0.0)); Value x_81851 = ({ const Value t179574 = K2_81838; ({ const Value t179575[] = {Value(X_81850), Value(z_81845)}; invoke(t179574, NM(323), SITE(120562), t179575, uint32_t(2)); }); }); double y_81852 = ({ Value t179579 = ({ const Value t179576 = K2_81838; ({ const Value t179577[] = {Value(0.0), Value(z_81845)}; invoke(t179576, NM(324), SITE(120563), t179577, uint32_t(2)); }); }); (num(t179579) - (go4_81848 ? ((0.5 * std::sin((M_PI * u_81849))) * m3_81846) : ((0.1 * m3_81846) * std::sin(num(({ Value t179578 = get(K2_81838, NM(154), SITE(120564)); add(t179578, Value(j_81844)); })))))); }); Value P15_81853 = ({ const Value t179580[] = {K2_81838, x_81851, Value(y_81852), Value(m3_81846), get(T6_81840, NM(269), SITE(120565))}; call(G.pen5_2707, undefined, t179580, uint32_t(5)); });
if (go4_81848) {
{
double a2_81855 = std::sin((M_PI * Jmin(1.0, (u_81849 * 1.1))));
(void)({ const Value t179581 = P15_81853; ({ const Value t179582[] = {listed({listed({Value((-7.0)), Value((-0.1))}), listed({Value((-2.0)), Value((1.5 * a2_81855)), Value(1.4), Value((1.1 * a2_81855))}), listed({Value(5.0), Value((0.9 * a2_81855)), Value(9.0), Value((-0.1))})}), ({ const Value t179583[] = {({ const Value t179584 = K2_81838; ({ const Value t179585[] = {({ const Value t179586 = K2_81838; ({ const Value t179587[] = {get(L5_81843, NM(303), SITE(120566)), listed({Value(90.0), Value(190.0), Value(190.0)}), Value((0.4 * num(get(L5_81843, NM(293), SITE(120567)))))}; invoke(t179586, NM(264), SITE(120568), t179587, uint32_t(3)); }); }), G.WHITE18_2941, Value((0.3 * num(get(L5_81843, NM(293), SITE(120569)))))}; invoke(t179584, NM(264), SITE(120570), t179585, uint32_t(3)); }); }), Value((0.8 * a2_81855))}; call(css12_81842, undefined, t179583, uint32_t(2)); }), Value(false)}; invoke(t179581, NM(522), SITE(120571), t179582, uint32_t(3)); }); });
(void)({ const Value t179588 = P15_81853; ({ const Value t179589[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-2.0)), Value((0.9 * a2_81855))}), listed({Value(2.0), Value((0.7 * a2_81855))})})}), ({ const Value t179590[] = {G.WHITE18_2941, Value(((0.7 * a2_81855) * (0.3 + (0.7 * num(get(L5_81843, NM(293), SITE(120572)))))))}; call(css12_81842, undefined, t179590, uint32_t(2)); }), Value(1.6)}; invoke(t179588, NM(276), SITE(120573), t179589, uint32_t(3)); }); });
}
}
(void)({ const Value t179591 = P15_81853; ({ const Value t179592[] = {listed({listed({listed({Value((-1.0)), Value(0.1)}), listed({Value(1.1), Value((go4_81848 ? 0.32 : 0.16))})})}), ({ const Value t179593 = T6_81840; ({ const Value t179594[] = {({ Value t179595 = G.SHADE_2948; element(t179595, Jmod(j_81844, 6.0)); })}; invoke(t179593, NM(182), SITE(120574), t179594, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_81846)))}; invoke(t179591, NM(276), SITE(120575), t179592, uint32_t(3)); }); });
Value skin4_81854 = ({ const Value t179596 = T6_81840; ({ const Value t179597[] = {listed({Value(184.0), Value(136.0), Value(104.0)})}; invoke(t179596, NM(182), SITE(120576), t179597, uint32_t(1)); }); });
if ((go4_81848 && (u_81849 < 0.94))) {
{
(void)({ const Value t179598 = P15_81853; ({ const Value t179599[] = {listed({listed({listed({Value((-0.35)), Value(0.3)}), listed({Value((-0.1)), Value(0.8)}), listed({Value(0.3), Value(0.35)})}), listed({listed({Value((-0.1)), Value(0.8)}), listed({Value(0.05), Value(1.35)})}), listed({listed({Value((-0.5)), Value(1.25)}), listed({Value(0.05), Value(1.25)}), listed({Value(0.55), Value(1.1)})})}), skin4_81854, Value(Jmax(1.2, (0.16 * m3_81846)))}; invoke(t179598, NM(276), SITE(120577), t179599, uint32_t(3)); }); });
(void)({ const Value t179600 = P15_81853; ({ const Value t179601[] = {Value(0.1), Value(1.55), Value(0.15), skin4_81854, Value(false)}; invoke(t179600, NM(262), SITE(120578), t179601, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t179602 = P15_81853; ({ const Value t179603[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.02), Value(0.75)})})}), ({ const Value t179604 = T6_81840; ({ const Value t179605[] = {listed({Value(54.0), Value(66.0), Value(76.0)})}; invoke(t179604, NM(182), SITE(120579), t179605, uint32_t(1)); }); }), Value(Jmax(1.4, (0.26 * m3_81846)))}; invoke(t179602, NM(276), SITE(120580), t179603, uint32_t(3)); }); });
(void)({ const Value t179606 = P15_81853; ({ const Value t179607[] = {Value(0.03), Value(0.95), Value(0.15), skin4_81854, Value(false)}; invoke(t179606, NM(262), SITE(120581), t179607, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// skater 91418
Value w13288(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81895 = c[0]; Value q2_81896 = c[1]; Value T6_81897 = c[2]; 
const Value t179725 = T6_81897; needObject(t179725); Value r_81898 = get(t179725, NM(158), SITE(120654)); Value m3_81899 = get(t179725, NM(265), SITE(120655)); const Value t179729 = listOf(({ const Value t179726[] = {({ Value t179728 = get(K2_81895, NM(154), SITE(120656)); add(t179728, Value((num(({ const Value t179727[] = {Value(2.0)}; call(r_81898, undefined, t179727, uint32_t(1)); })) * 40.0))); }), Value(4.2), Value(42.0)}; call(G.turn_2985, undefined, t179726, uint32_t(3)); })); Value at18_81900 = element(t179729, 0.0); Value dir_81901 = element(t179729, 1.0); Value X_81902 = add(get(q2_81896, NM(78), SITE(120657)), at18_81900); const Value t179731 = listOf(({ const Value t179730[] = {K2_81895, X_81902, get(q2_81896, NM(139), SITE(120658))}; call(G.foot4_2754, undefined, t179730, uint32_t(3)); })); Value x_81903 = element(t179731, 0.0); Value y_81904 = element(t179731, 1.0); Value P15_81905 = ({ const Value t179732[] = {K2_81895, x_81903, y_81904, m3_81899, get(T6_81897, NM(269), SITE(120659)), dir_81901}; call(G.pen5_2707, undefined, t179732, uint32_t(6)); }); double s2_81906 = std::sin(num(({ double t179733 = (num(get(K2_81895, NM(154), SITE(120660))) * 3.4); add(Value(t179733), get(q2_81896, NM(141), SITE(120661))); }))); double k_81907 = double(i32(double(u32(num(get(q2_81896, NM(141), SITE(120662)))) >> (u32(0.0) & 31))) & i32(7.0)); double up6_81908 = (Jmax(0.0, s2_81906) * 0.1);
if ((less(x_81903, Value((num(get(get(K2_81895, NM(113), SITE(120663)), NM(7), SITE(120664))) - 40.0)), 0) || less(x_81903, add(get(K2_81895, NM(327), SITE(120665)), Value(40.0)), 1))) {
return undefined;
}
Value F7_81909 = listed({listed({Value((0.12 + (0.3 * s2_81906))), Value(0.0)}), listed({Value(((-0.1) - (0.34 * s2_81906))), Value(up6_81908)})});
(void)({ const Value t179734[] = {K2_81895, X_81902, get(q2_81896, NM(139), SITE(120666)), Value(k_81907), made(SHAPE(2032), {dir_81901, Value(0.0), Value(1.0), element(listed({TX(8720), TX(8721), TX(8722), TX(8463), TX(8723), TX(8724), TX(8721), TX(8725)}), k_81907), TX(8726), TX(6942), Value(4.0), (truthy(double(i32(k_81907) & i32(1.0))) ? TX(2235) : TX(8726)), Value(0.1), made(SHAPE(1602), {Value(0.82), Value(0.2), listed({Value((0.12 - (0.3 * s2_81906))), Value(((-0.34) + (0.1 * std::fabs(s2_81906))))}), listed({Value((0.06 + (0.3 * s2_81906))), Value(((-0.36) + (0.1 * std::fabs(s2_81906))))}), F7_81909})})}; call(G.swim_2959, undefined, t179734, uint32_t(5)); });
for (Walk t179735(F7_81909); t179735.next();) { const Value t179736 = listOf(t179735.now()); Value a2_81910 = element(t179736, 0.0); Value b_81911 = element(t179736, 1.0);
{
(void)({ const Value t179737 = P15_81905; ({ const Value t179738[] = {Value((num(a2_81910) - 0.07)), add(Value(0.05), b_81911), Value(0.26), Value(0.05), ({ const Value t179739 = T6_81897; ({ const Value t179740[] = {listed({Value(200.0), Value(196.0), Value(186.0)})}; invoke(t179739, NM(182), SITE(120667), t179740, uint32_t(1)); }); })}; invoke(t179737, NM(113), SITE(120668), t179738, uint32_t(5)); }); });
for (Walk t179741(listed({Value(0.0), Value(0.13)})); t179741.next();) { Value w_81912 = t179741.now();
(void)({ const Value t179742 = P15_81905; ({ const Value t179743[] = {add(a2_81910, w_81912), add(Value(0.05), b_81911), Value(0.045), ({ const Value t179744 = T6_81897; ({ const Value t179745[] = {listed({Value(60.0), Value(62.0), Value(70.0)})}; invoke(t179744, NM(182), SITE(120669), t179745, uint32_t(1)); }); }), Value(false)}; invoke(t179742, NM(262), SITE(120670), t179743, uint32_t(5)); }); });
}
}
}
return undefined;
}
// season2 92227
Value w13361(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82314 = c[0]; 
Value d_82315 = ({ const Value t180953[] = {K2_82314}; call(G.doyOf2_3019, undefined, t180953, uint32_t(1)); });
return Value(({ double t180956 = (1.0 - num(({ const Value t180954[] = {d_82315, Value(95.0), Value(112.0)}; call(G.ease_263, undefined, t180954, uint32_t(3)); }))); Jmax(t180956, num(({ const Value t180955[] = {d_82315, Value(285.0), Value(300.0)}; call(G.ease_263, undefined, t180955, uint32_t(3)); }))); }));
}
// grid 92247
Value w13367(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82333 = c[0]; Value P15_82334 = c[1]; Value a2_82335 = c[2]; Value y_82336 = c[3]; Value w_82337 = c[4]; Value h4_82338 = c[5]; Value n3_82339 = c[6]; Value fl_82340 = c[7]; Value col_82341 = c[8]; Value s2_82342 = c[9]; Value t180990 = c[10]; if (t180990.undef()) t180990 = Value(0.68); Value u_82343 = t180990; Value t180991 = c[11]; if (t180991.undef()) t180991 = Value(0.56); Value v_82344 = t180991; 
Value g_82345 = Value(object()); const Value t180992 = K2_82333; needObject(t180992); Value L5_82346 = get(t180992, NM(192), SITE(121561)); Value c2_82347 = get(t180992, NM(160), SITE(121562));
{ double e_82348 = 0.0;
for (; less(Value(e_82348), fl_82340, 0); (e_82348 = (e_82348 + 1.0))) {
{ double k_82349 = 0.0;
for (; less(Value(k_82349), n3_82339, 0); (k_82349 = (k_82349 + 1.0))) {
(void)({ const Value t180999 = ({ const Value t180996 = g_82345; const Value t180997 = Value(std::floor((num(({ const Value t180998[] = {s2_82342, Value(e_82348), Value(k_82349)}; call(G.hash_264, undefined, t180998, uint32_t(3)); })) * 6.0))); Value t180995 = element(t180996, t180997); if (!truthy(t180995)) { t180995 = Value(array()); put(t180996, t180997, t180995); } t180995; }); ({ const Value t181000[] = {listed({add(a2_82335, Value(((({ double t181001 = k_82349; (t181001 + ((1.0 - num(u_82343)) / 2.0)); }) * num(w_82337)) / num(n3_82339)))), add(y_82336, Value((((e_82348 + 0.24) * num(h4_82338)) / num(fl_82340))))})}; invoke(t180999, NM(2), SITE(121563), t181000, uint32_t(1)); }); });
} }
} }
for (Keys t181002(g_82345); t181002.next();) { Value key7_82350 = t181002.now();
{
(void)({ const Value t181003 = c2_82347; invoke(t181003, NM(180), SITE(121564), nullptr, uint32_t(0)); });
for (Walk t181004(element(g_82345, key7_82350)); t181004.next();) { const Value t181005 = listOf(t181004.now()); Value x_82351 = element(t181005, 0.0); Value b_82352 = element(t181005, 1.0);
(void)({ const Value t181006 = c2_82347; ({ const Value t181007[] = {({ const Value t181008 = P15_82334; ({ const Value t181009[] = {x_82351}; invoke(t181008, NM(114), SITE(121565), t181009, uint32_t(1)); }); }), ({ const Value t181010 = P15_82334; ({ const Value t181011[] = {add(b_82352, Value(((num(h4_82338) / num(fl_82340)) * num(v_82344))))}; invoke(t181010, NM(271), SITE(121566), t181011, uint32_t(1)); }); }), Value(({ double t181012 = ((num(w_82337) / num(n3_82339)) * num(u_82343)); (t181012 * num(get(P15_82334, NM(265), SITE(121567)))); })), Value(({ double t181013 = ((num(h4_82338) / num(fl_82340)) * num(v_82344)); (t181013 * num(get(P15_82334, NM(265), SITE(121568)))); }))}; invoke(t181006, NM(245), SITE(121569), t181007, uint32_t(4)); }); });
}
(void)({ const Value t181024 = ({ const Value t181014 = K2_82333; ({ const Value t181015[] = {({ const Value t181016 = K2_82333; ({ const Value t181017[] = {({ const Value t181018 = K2_82333; ({ const Value t181019[] = {({ const Value t181020 = L5_82346; ({ const Value t181021[] = {col_82341}; invoke(t181020, NM(297), SITE(121570), t181021, uint32_t(1)); }); }), get(L5_82346, NM(303), SITE(121571)), Value((0.16 + (0.05 * num(key7_82350))))}; invoke(t181018, NM(264), SITE(121572), t181019, uint32_t(3)); }); }), ((Jmod(num(key7_82350), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM18_3009), Value((0.9 * num(({ const Value t181022 = L5_82346; ({ const Value t181023[] = {Value(((num(key7_82350) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_82350))))}; invoke(t181022, NM(299), SITE(121573), t181023, uint32_t(2)); }); }))))}; invoke(t181016, NM(264), SITE(121574), t181017, uint32_t(3)); }); })}; invoke(t181014, NM(263), SITE(121575), t181015, uint32_t(1)); }); }); set(c2_82347, NM(27), t181024, SITE(121576)); t181024; });
(void)({ const Value t181025 = c2_82347; invoke(t181025, NM(182), SITE(121577), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// springs 92329
Value w13381(const Call& c) { Globals& G = *now_; (void)c;     Value X_82429 = c[0]; Value z_82430 = c[1]; Value base11_82431 = c[2]; Value k_82432 = c[3]; Value sd_82433 = c[4]; 
double up6_82434 = Jmax(0.0, (num(base11_82431) - 5.5)); Value n3_82435 = ({ const Value t181134[] = {sd_82433, k_82432, X_82429, z_82430}; call(G.roll3_3027, undefined, t181134, uint32_t(4)); });
if (less(z_82430, Value(58.0), 0)) {
return Value(((G.RUN3_3042 + up6_82434) + 0.45));
}
if (less(z_82430, Value(82.0), 0)) {
return Value(((G.RUN3_3042 + up6_82434) - 1.6));
}
return Value(({ double t181138 = ({ double t181137 = ({ double t181136 = ((G.RUN3_3042 + up6_82434) + 1.1); (t181136 + ({ double t181135 = (Jmin((num(z_82430) - 82.0), 900.0) * 0.008); (t181135 * num(add(Value(1.0), n3_82435))); })); }); (t181137 + (1.2 * num(n3_82435))); }); (t181138 + (less(z_82430, Value(1500.0), 1) ? (6.0 * num(add(Value(1.0), n3_82435))) : 0.0)); }));
}
// posthouses 93253
Value w13421(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82717 = c[0]; Value i_82718 = c[1]; Value T6_82719 = c[2]; 
Value P15_82720 = ({ const Value t182051[] = {K2_82717, T6_82719}; call(G.P04_3016, undefined, t182051, uint32_t(2)); }); Value mat5_82721 = get(T6_82719, NM(270), SITE(122094)); Value pale2_82722 = ({ const Value t182052[] = {listed({Value(246.0), Value(244.0), Value(238.0)})}; call(mat5_82721, undefined, t182052, uint32_t(1)); });
{ Box* e_82723 = box(Value(0.0));
for (bool t182053 = false;; t182053 = true) { if (t182053) { e_82723 = box(e_82723->v); (e_82723->v = Value((num(e_82723->v) + 1.0)));
 } if (!less(e_82723->v, Value(5.0), 0)) break;
{
double a2_82725 = ((-46.0) + (num(e_82723->v) * 19.0)); double w_82726 = (11.0 + (3.0 * num(f13422(1.0, T6_82719, e_82723)))); Value wall6_82727 = ({ const Value t182054[] = {({ Value t182056 = listed({listed({Value(244.0), Value(206.0), Value(170.0)}), listed({Value(168.0), Value(214.0), Value(204.0)}), listed({Value(246.0), Value(232.0), Value(162.0)}), listed({Value(214.0), Value(196.0), Value(226.0)}), listed({Value(186.0), Value(212.0), Value(236.0)}), listed({Value(240.0), Value(178.0), Value(170.0)})}); element(t182056, Jmod(num(({ Value t182055 = get(i_82718, NM(137), SITE(122095)); add(t182055, Value((num(e_82723->v) * 5.0))); })), 6.0)); })}; call(mat5_82721, undefined, t182054, uint32_t(1)); }); Value roof6_82728 = ({ const Value t182057[] = {({ Value t182058 = listed({listed({Value(206.0), Value(212.0), Value(214.0)}), listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(176.0), Value(92.0), Value(78.0)})}); element(t182058, double(i32((num(f13422(2.0, T6_82719, e_82723)) * 2.6)) | i32(0.0))); })}; call(mat5_82721, undefined, t182057, uint32_t(1)); }); bool three2_82729 = less(f13422(3.0, T6_82719, e_82723), Value(0.4), 0); double y02_82730 = 3.0;
(void)({ const Value t182059 = P15_82720; ({ const Value t182060[] = {({ const Value t182061[] = {P15_82720, Value((a2_82725 + 0.3)), Value(((a2_82725 + w_82726) - 0.3)), Value(4.0), Value(0.0), Value(y02_82730)}; call(G.rows__3056, undefined, t182061, uint32_t(6)); }), ({ const Value t182062[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_82721, undefined, t182062, uint32_t(1)); }), Value(Jmax(1.6, (0.34 * num(get(P15_82720, NM(265), SITE(122096))))))}; invoke(t182059, NM(276), SITE(122097), t182060, uint32_t(3)); }); });
if (less(f13422(4.0, T6_82719, e_82723), Value(0.7), 0)) {
(void)({ const Value t182063[] = {K2_82717, made(SHAPE(507), {({ Value t182064 = listed({TX(2194), TX(243), TX(1639)}); element(t182064, double(i32((num(f13422(5.0, T6_82719, e_82723)) * 3.0)) | i32(0.0))); }), add(add(get(i_82718, NM(78), SITE(122098)), Value(a2_82725)), Value((w_82726 / 2.0))), Value(1.0), Value(0.0), Value(5.0), ({ Value t182065 = G.COATS4_2957; element(t182065, double(i32((num(f13422(6.0, T6_82719, e_82723)) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(i_82718, NM(139), SITE(122099)), Value(function(w13423, "", 1, {K2_82717, i_82718}, 2))}; call(G.park_2956, undefined, t182063, uint32_t(4)); });
}
double h4_82731 = (three2_82729 ? 9.0 : 6.0);
(void)({ const Value t182066 = P15_82720; ({ const Value t182067[] = {Value(a2_82725), Value(y02_82730), Value(w_82726), Value(h4_82731), wall6_82727}; invoke(t182066, NM(113), SITE(122100), t182067, uint32_t(5)); }); });
(void)({ const Value t182068 = P15_82720; ({ const Value t182069[] = {listed({listed({Value((a2_82725 - 0.8)), Value(((y02_82730 + h4_82731) - 0.1))}), listed({Value((a2_82725 + (w_82726 * 0.28))), Value(((y02_82730 + h4_82731) + 2.6))}), listed({Value((a2_82725 + (w_82726 * 0.72))), Value(((y02_82730 + h4_82731) + 2.6))}), listed({Value(((a2_82725 + w_82726) + 0.8)), Value(((y02_82730 + h4_82731) - 0.1))})}), roof6_82728}; invoke(t182068, NM(275), SITE(122101), t182069, uint32_t(2)); }); });
if (less(f13422(7.0, T6_82719, e_82723), Value(0.6), 0)) {
{
(void)({ const Value t182070 = P15_82720; ({ const Value t182071[] = {Value((a2_82725 + (w_82726 * 0.34))), Value(((y02_82730 + h4_82731) + 1.8)), Value((w_82726 * 0.32)), Value(2.8), wall6_82727}; invoke(t182070, NM(113), SITE(122102), t182071, uint32_t(5)); }); });
(void)({ const Value t182072 = P15_82720; ({ const Value t182073[] = {Value((a2_82725 + (w_82726 * 0.37))), Value(((y02_82730 + h4_82731) + 2.4)), Value((w_82726 * 0.26)), Value(1.3), ({ const Value t182074[] = {K2_82717, f13422(8.0, T6_82719, e_82723)}; call(G.pane3_2706, undefined, t182074, uint32_t(2)); })}; invoke(t182072, NM(113), SITE(122103), t182073, uint32_t(5)); }); });
(void)({ const Value t182075 = P15_82720; ({ const Value t182076[] = {listed({listed({Value((a2_82725 + (w_82726 * 0.28))), Value(((y02_82730 + h4_82731) + 4.5))}), listed({Value((a2_82725 + (w_82726 * 0.5))), Value(((y02_82730 + h4_82731) + 6.2))}), listed({Value((a2_82725 + (w_82726 * 0.72))), Value(((y02_82730 + h4_82731) + 4.5))})}), roof6_82728}; invoke(t182075, NM(275), SITE(122104), t182076, uint32_t(2)); }); });
}
}
{ double f3_82734 = 0.0;
for (; (f3_82734 < (h4_82731 / 3.0)); (f3_82734 = (f3_82734 + 1.0))) {
{
double y_82735 = (y02_82730 + (f3_82734 * 3.0));
for (Walk t182078(listed({Value(0.1), Value(0.4), Value(0.7)})); t182078.next();) { Value u_82736 = t182078.now();
(void)({ const Value t182079 = P15_82720; ({ const Value t182080[] = {Value((a2_82725 + (w_82726 * num(u_82736)))), Value((y_82735 + 0.4)), Value((w_82726 * 0.18)), Value(1.9), ({ const Value t182081[] = {K2_82717, ({ const Value t182082[] = {get(i_82718, NM(137), SITE(122105)), Value(({ double t182083 = (num(e_82723->v) * 9.0); (t182083 + f3_82734); })), Value(double(i32((num(u_82736) * 9.0)) | i32(0.0)))}; call(G.hash_264, undefined, t182082, uint32_t(3)); })}; call(G.pane3_2706, undefined, t182081, uint32_t(2)); })}; invoke(t182079, NM(113), SITE(122106), t182080, uint32_t(5)); }); });
}
(void)({ const Value t182084 = P15_82720; ({ const Value t182085[] = {Value((a2_82725 - 0.9)), Value((y_82735 - 0.1)), Value((w_82726 + 1.8)), Value(0.24), pale2_82722}; invoke(t182084, NM(113), SITE(122107), t182085, uint32_t(5)); }); });
(void)({ const Value t182086 = P15_82720; ({ const Value t182087[] = {({ Arr* t182088 = array(3); t182088->push(listed({listed({Value((a2_82725 - 0.8)), Value((y_82735 + 1.0))}), listed({Value(((a2_82725 + w_82726) + 0.8)), Value((y_82735 + 1.0))})})); spread(t182088, ({ const Value t182089[] = {P15_82720, Value((a2_82725 - 0.8)), Value(((a2_82725 + w_82726) + 0.8)), Value(4.0), Value(y_82735), Value((y_82735 + 2.7))}; call(G.rows__3056, undefined, t182089, uint32_t(6)); })); spread(t182088, (less(get(P15_82720, NM(265), SITE(122108)), Value(2.4), 1) ? ({ const Value t182090[] = {P15_82720, Value((a2_82725 - 0.8)), Value(((a2_82725 + w_82726) + 0.8)), Value(20.0), Value(y_82735), Value((y_82735 + 1.0))}; call(G.rows__3056, undefined, t182090, uint32_t(6)); }) : Value(array()))); Value{t182088}; }), pale2_82722, Value(1.0)}; invoke(t182086, NM(276), SITE(122109), t182087, uint32_t(3)); }); });
}
} }
(void)({ const Value t182091 = P15_82720; ({ const Value t182092[] = {listed({listed({listed({Value(((a2_82725 + w_82726) + 0.8)), Value(y02_82730)}), listed({Value(((a2_82725 + w_82726) + 4.0)), Value(0.0)})}), listed({listed({Value(((a2_82725 + w_82726) + 0.8)), Value((y02_82730 + 1.0))}), listed({Value(((a2_82725 + w_82726) + 4.0)), Value(1.0)})})}), pale2_82722, Value(1.3)}; invoke(t182091, NM(276), SITE(122110), t182092, uint32_t(3)); }); });
if (less(f13422(9.0, T6_82719, e_82723), Value(0.7), 0)) {
(void)({ double t182095 = (6.0 + (3.0 * num(f13422(10.0, T6_82719, e_82723)))); Value t182096 = ({ Value t182093 = get(i_82718, NM(137), SITE(122111)); add(t182093, e_82723->v); }); f3226(K2_82717, P15_82720, Value(((a2_82725 + w_82726) + 4.6)), Value(t182095), t182096, ({ const Value t182094[] = {G.LEAF2_3012}; call(mat5_82721, undefined, t182094, uint32_t(1)); }), TX(2197)); });
}
}
} }
return undefined;
}
// ghostwalk 94253
Value w13525(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83451 = c[0]; Value q2_83452 = c[1]; Value T6_83453 = c[2]; 
double dir_83454 = (less(({ const Value t184416 = T6_83453; ({ const Value t184417[] = {Value(1.0)}; invoke(t184416, NM(158), SITE(123362), t184417, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t184419 = listOf(({ const Value t184418[] = {K2_83451, T6_83453, Value(0.7), Value(34.0)}; call(G.pace3_3059, undefined, t184418, uint32_t(4)); })); Value u_83455 = element(t184419, 0.0); Value a2_83456 = element(t184419, 1.0);
(void)({ const Value t184420[] = {K2_83451, a2_83456, Value(function(w13526, "", 0, {K2_83451, q2_83452, Value(dir_83454), u_83455, T6_83453}, 2))}; call(G.faded2_3060, undefined, t184420, uint32_t(3)); });
return undefined;
}
// r 96346
Value f13713(double i_84096, Value sd_84091) { Globals& G = *now_; 
return ({ const Value t185603[] = {sd_84091, Value(5.0), Value(i_84096)}; call(G.hash_264, undefined, t185603, uint32_t(3)); });
}
// cloth2 96954
Value w13786(const Call& c) { Globals& G = *now_; (void)c;     Value E2_84501 = c[0]; Value w_84502 = c[1]; 
const Value t186475 = E2_84501; needObject(t186475); Value K2_84503 = get(t186475, NM(1157), SITE(124474)); Value P15_84504 = get(t186475, NM(832), SITE(124475)); Value t_84505 = get(t186475, NM(153), SITE(124476)); Value C7_84506 = listed({listed({Value(232.0), Value(228.0), Value(216.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(130.0)})});
{ double i_84507 = 0.0;
for (; ({ double t186477 = i_84507; (t186477 < ((num(w_84502) / 0.75) - 1.0)); }); (i_84507 = (i_84507 + 1.0))) {
{
double x_84508 = ({ double t186478 = (((-num(w_84502)) / 2.0) + 0.5); (t186478 + (i_84507 * 0.75)); }); double s2_84509 = (0.06 * std::sin(({ double t186479 = (num(t_84505) * 1.1); (t186479 + (i_84507 * 0.8)); }))); double h4_84510 = (0.7 + (0.5 * num(({ const Value t186480[] = {Value(i_84507), Value(5.0)}; call(G.hash_264, undefined, t186480, uint32_t(2)); })))); double y_84511 = (1.98 - (0.1 * (1.0 - Jpow(((2.0 * x_84508) / num(w_84502)), 2.0))));
(void)({ const Value t186481 = P15_84504; ({ const Value t186482[] = {listed({listed({Value(x_84508), Value(y_84511)}), listed({Value((x_84508 + 0.56)), Value(y_84511)}), listed({Value(((x_84508 + 0.54) + s2_84509)), Value((y_84511 - h4_84510))}), listed({Value(((x_84508 + 0.02) + s2_84509)), Value((y_84511 - h4_84510))})}), ({ const Value t186483 = E2_84501; ({ const Value t186484[] = {element(C7_84506, ((Jmod(num(({ double t186486 = (i_84507 * 3.0); add(Value(t186486), get(E2_84501, NM(141), SITE(124478))); })), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(num(({ double t186485 = (i_84507 * 3.0); add(Value(t186485), get(E2_84501, NM(141), SITE(124477))); }))), 5.0)))}; invoke(t186483, NM(194), SITE(124479), t186484, uint32_t(1)); }); }), Value(true)}; invoke(t186481, NM(275), SITE(124480), t186482, uint32_t(3)); }); });
}
} }
return undefined;
}
// busker 97050
Value w13799(const Call& c) { Globals& G = *now_; (void)c;     Value E2_84560 = c[0]; 
Value k_84561 = (truthy(double(i32(num(get(E2_84560, NM(141), SITE(124587)))) & i32(1.0))) ? TX(1326) : TX(1104));
if (less(get(E2_84560, NM(1094), SITE(124588)), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t186630 = E2_84560; ({ const Value t186631[] = {Value(1.0), Value(0.0), made(SHAPE(2066), {k_84561, (equal(k_84561, TX(1104)) ? TX(1104) : ({ 0.0; undefined; })), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t186630, NM(731), SITE(124589), t186631, uint32_t(3)); }); });
(void)({ const Value t186632 = get(E2_84560, NM(832), SITE(124590)); ({ const Value t186633[] = {Value(0.7), Value(0.0), Value(0.5), Value(0.12), ({ const Value t186634 = E2_84560; ({ const Value t186635[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; invoke(t186634, NM(194), SITE(124591), t186635, uint32_t(1)); }); }), Value(true)}; invoke(t186632, NM(113), SITE(124592), t186633, uint32_t(6)); }); });
for (Walk t186636(({ const Value t186638 = listed({Value(2.0), Value(2.8), Value(3.7)}); invoke(t186638, NM(52), SITE(124593), nullptr, uint32_t(0)); })); t186636.next();) { const Value t186637 = listOf(t186636.now()); Value i_84562 = element(t186637, 0.0); Value x_84563 = element(t186637, 1.0);
if (less(({ const Value t186639 = E2_84560; ({ const Value t186640[] = {add(Value(10.0), i_84562)}; invoke(t186639, NM(158), SITE(124594), t186640, uint32_t(1)); }); }), Value(0.85), 0)) {
(void)({ const Value t186641 = E2_84560; ({ const Value t186642[] = {add(Value(2.0), i_84562), x_84563, ({ Obj* t186643 = object(3); t186643->put(NM(144), element(listed({TX(1332), TX(70), TX(69)}), i_84562)); t186643->put(NM(145), Value((-1.0))); copyInto(t186643, (equal(i_84562, Value(1.0)) ? made(SHAPE(582), {Value(0.66), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t186643}; })}; invoke(t186641, NM(731), SITE(124595), t186642, uint32_t(3)); }); });
}
}
(void)({ const Value t186644[] = {E2_84560, Value(0.0), Value(2.0), Value(3.0), Value(0.4)}; call(G.lamp5_3199, undefined, t186644, uint32_t(5)); });
return undefined;
}
// balconies 97752
Value w13857(const Call& c) { (void)c;     Value sd_84741 = c[0]; Value w_84742 = c[1]; Value h4_84743 = c[2]; 
Value l_84745 = Value(array());
{ double f3_84747 = 0.0;
for (; ({ double t187004 = f3_84747; (t187004 < Jround(((num(h4_84743) - 4.1) / 3.3))); }); (f3_84747 = (f3_84747 + 1.0))) {
if (less(f13858((20.0 + f3_84747), sd_84741), Value(0.62), 0)) {
(void)({ const Value t187005 = l_84745; ({ const Value t187006[] = {listed({Value(({ double t187007 = ((-num(w_84742)) / 2.0); (t187007 + (num(w_84742) * (0.06 + (0.3 * num(f13858((30.0 + f3_84747), sd_84741)))))); })), Value((num(w_84742) * (0.3 + (0.4 * num(f13858((40.0 + f3_84747), sd_84741)))))), Value((4.6 + (f3_84747 * 3.3)))})}; invoke(t187005, NM(2), SITE(124878), t187006, uint32_t(1)); }); });
}
} }
return l_84745;
}
// function 100732
Value w13995(const Call& c) { (void)c;     Value v_85342 = c[0]; 
return Value((num(v_85342) * 0.84));
}
// room5 101128
Value w14022(const Call& c) { (void)c;     Value c2_85523 = c[0]; Value x_85524 = c[1]; 
Value s2_85525 = add(get(c2_85523, NM(129), SITE(126065)), x_85524); Value t_85526 = get(c2_85523, NM(1048), SITE(126066)); Value d_85527 = get(c2_85523, NM(1021), SITE(126067));
if (truthy(({ Value t189091; t189091 = ({ const Value t189094 = ({ const Value t189093 = ({ const Value t189092 = t_85526; truthy(t189092) ? t189092 : d_85527; }); if (t189093.none()) goto L189090; get(t189093, NM(3283), SITE(126068)); }); ({ const Value t189095[] = {Value(function(w14023, "", 1, {s2_85525}, 2))}; invoke(t189094, NM(56), SITE(126069), t189095, uint32_t(1)); }); }); L189090: t189091; }))) {
return Value(false);
}
if (truthy(({ const Value t189097 = ({ const Value t189096 = t_85526; !truthy(t189096) ? t189096 : Value(less(s2_85525, Value((num(get(t_85526, NM(78), SITE(126070))) - 300.0)), 1)); }); !truthy(t189097) ? t189097 : Value(less(s2_85525, add(get(t_85526, NM(76), SITE(126071)), Value(300.0)), 0)); }))) {
return ({ const Value t189098 = get(t_85526, NM(77), SITE(126072)); ({ const Value t189099[] = {Value(function(w14024, "", 1, {s2_85525}, 2))}; invoke(t189098, NM(56), SITE(126073), t189099, uint32_t(1)); }); });
}
if (truthy(({ const Value t189101 = ({ const Value t189100 = d_85527; !truthy(t189100) ? t189100 : Value(less(s2_85525, Value((num(get(d_85527, NM(78), SITE(126074))) - 300.0)), 1)); }); !truthy(t189101) ? t189101 : Value(less(s2_85525, add(get(d_85527, NM(76), SITE(126075)), Value(300.0)), 0)); }))) {
return Value((({ double t189102 = (num(s2_85525) - 190.0); less(Value(t189102), get(d_85527, NM(78), SITE(126076)), 1); }) && ({ Value t189103 = add(s2_85525, Value(190.0)); less(t189103, get(d_85527, NM(76), SITE(126077)), 0); })));
}
return Value(true);
}
// probe 102000
Value w14090(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85932 = c[0]; Value q2_85933 = c[1]; Value T6_85934 = c[2]; 
Value P15_85935 = ({ const Value t190161[] = {K2_85932, T6_85934}; call(G.small8_3371, undefined, t190161, uint32_t(2)); }); Value f3_85936 = get(T6_85934, NM(182), SITE(126773));
(void)({ const Value t190162 = T6_85934; ({ const Value t190163[] = {get(T6_85934, NM(7), SITE(126774)), get(T6_85934, NM(8), SITE(126775)), Value(1.3)}; invoke(t190162, NM(341), SITE(126776), t190163, uint32_t(3)); }); });
(void)({ const Value t190164 = P15_85935; ({ const Value t190165[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-1.3)), Value(0.0)})}), listed({listed({Value(0.7), Value(0.8)}), listed({Value(1.3), Value(0.0)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(0.0)})})}), null, Value(1.2)}; invoke(t190164, NM(276), SITE(126777), t190165, uint32_t(3)); }); });
(void)({ const Value t190166 = P15_85935; ({ const Value t190167[] = {listed({listed({Value((-0.9)), Value(0.8)}), listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.9), Value(0.8)})}), ({ const Value t190168[] = {G.GOLD4_3368}; call(f3_85936, undefined, t190168, uint32_t(1)); })}; invoke(t190166, NM(275), SITE(126778), t190167, uint32_t(2)); }); });
(void)f3664(K2_85932, P15_85935, 0.0, Value(1.9), Value(0.8), Value(1.0), ({ const Value t190169[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_85936, undefined, t190169, uint32_t(1)); }), undefined);
(void)({ const Value t190170 = P15_85935; ({ const Value t190171[] = {listed({listed({listed({Value(0.9), Value(1.1)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.3), Value(0.2)})})}), null, Value(1.0)}; invoke(t190170, NM(276), SITE(126779), t190171, uint32_t(3)); }); });
(void)({ const Value t190172[] = {K2_85932, P15_85935, Value((-0.5)), Value(1.62), G.CYAN2_3362, Value(((Jmod(num(({ Value t190173 = get(K2_85932, NM(154), SITE(126780)); add(t190173, get(q2_85933, NM(141), SITE(126781))); })), 1.7) < 0.25) ? 1.0 : 0.15))}; call(G.c4_3389, undefined, t190172, uint32_t(6)); });
return undefined;
}
// sugi 102640
Value w14167(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86265 = c[0]; 
Value m3_86266 = listed({({ const Value t190712[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), Value(0.016), Value(0.013)}; call(G.stick3_2718, undefined, t190712, uint32_t(6)); })}); double n3_86267 = 9.0;
{ double i_86269 = 0.0;
for (; (i_86269 < n3_86267); (i_86269 = (i_86269 + 1.0))) {
{
double u_86270 = (i_86269 / (n3_86267 - 1.0)); double w_86271 = ((0.15 * Jpow((1.0 - u_86270), 0.72)) + 0.018);
for (Walk t190714(listed({Value((-1.0)), Value(1.0)})); t190714.next();) { Value d_86272 = t190714.now();
(void)({ const Value t190715 = m3_86266; ({ const Value t190716[] = {({ const Value t190717[] = {add(Value(({ double t190718 = (num(s2_86265) * 7.0); (t190718 + (i_86269 * 3.0)); })), d_86272), Value(({ double t190720 = (num(d_86272) * w_86271); (t190720 * (0.42 + (0.3 * num(({ const Value t190719[] = {s2_86265, Value(i_86269), add(d_86272, Value(2.0))}; call(G.hash_264, undefined, t190719, uint32_t(3)); }))))); })), Value((0.2 + (0.74 * u_86270))), Value((w_86271 * 0.74)), Value(0.062), Value(9.0), Value(0.26)}; call(G.blob2_2721, undefined, t190717, uint32_t(7)); })}; invoke(t190715, NM(2), SITE(127019), t190716, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t190721 = m3_86266; ({ const Value t190722[] = {({ const Value t190723[] = {s2_86265, Value(0.0), Value(0.95), Value(0.024), Value(0.055), Value(7.0), Value(0.2)}; call(G.blob2_2721, undefined, t190723, uint32_t(7)); })}; invoke(t190721, NM(2), SITE(127020), t190722, uint32_t(1)); }); });
Value g_86268 = ({ const Value t190724[] = {m3_86266}; call(G.many3_2717, undefined, t190724, uint32_t(1)); });
(void)({ const Value t190725 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.013)), Value(0.24)}), listed({Value(0.013), Value(0.24)}), listed({Value(0.017), Value(0.0)})}); set(g_86268, NM(230), t190725, SITE(127021)); t190725; });
(void)({ const double t190726 = 24.0; set(g_86268, NM(1532), Value(t190726), SITE(127022)); t190726; });
(void)({ const Value t190727 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.13)), Value(0.36)}), listed({Value((-0.15)), Value(0.4)}), listed({Value((-0.1)), Value(0.62)}), listed({Value((-0.11)), Value(0.66)}), listed({Value((-0.05)), Value(0.86)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.055), Value(0.86)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.09), Value(0.6)}), listed({Value(0.15), Value(0.4)}), listed({Value(0.13), Value(0.34)}), listed({Value(0.165), Value(0.16)}), listed({Value(0.02), Value(0.0)})}); set(g_86268, NM(363), t190727, SITE(127023)); t190727; });
return g_86268;
}
// fadeAt 103278
Value w14202(const Call& c) { Globals& G = *now_; (void)c;     Value u_86482 = c[0]; Value a2_86483 = c[1]; Value b_86484 = c[2]; Value r_86485 = c[3]; 
return Value(({ Value t191122 = ({ const Value t191120[] = {Value(((num(u_86482) - num(a2_86483)) / num(r_86485)))}; call(G.clamp4_260, undefined, t191120, uint32_t(1)); }); (num(t191122) * num(({ const Value t191121[] = {Value(((num(b_86484) - num(u_86482)) / num(r_86485)))}; call(G.clamp4_260, undefined, t191121, uint32_t(1)); }))); }));
}
// way 103279
Value w14203(const Call& c) { Globals& G = *now_; (void)c;     Value time_86486 = c[0]; Value v_86487 = c[1]; Value len3_86488 = c[2]; Value t191123 = c[3]; if (t191123.undef()) t191123 = Value(0.0); Value off3_86489 = t191123; Value t191124 = c[4]; if (t191124.undef()) t191124 = Value(6.0); Value r_86490 = t191124; 
double u_86491 = Jmod(num(add(Value(Jmod(num(add(Value((num(time_86486) * num(v_86487))), off3_86489)), num(len3_86488))), len3_86488)), num(len3_86488));
return listed({Value((u_86491 - (num(len3_86488) / 2.0))), ({ const Value t191125[] = {Value(u_86491), Value(0.0), len3_86488, r_86490}; call(G.fadeAt_3486, undefined, t191125, uint32_t(4)); })});
}
// pole 104828
Value w14277(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86847 = c[0]; Value P15_86848 = c[1]; Value a2_86849 = c[2]; Value h4_86850 = c[3]; Value w_86851 = c[4]; Value hh_86852 = c[5]; Value t_86853 = c[6]; Value q2_86854 = c[7]; Value t191609 = c[8]; if (t191609.undef()) t191609 = Value(object()); Value o_86855 = t191609; 
Value f3_86856 = ({ const Value t191610[] = {K2_86847}; call(G.near6_2704, undefined, t191610, uint32_t(1)); });
(void)({ const Value t191611 = P15_86848; ({ const Value t191612[] = {listed({listed({listed({a2_86849, Value(0.0)}), listed({a2_86849, h4_86850})})}), ({ const Value t191613[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_86856, undefined, t191613, uint32_t(1)); }), Value(Jmax(1.6, (0.26 * num(get(P15_86848, NM(265), SITE(127406))))))}; invoke(t191611, NM(276), SITE(127407), t191612, uint32_t(3)); }); });
(void)({ const Value t191614[] = {K2_86847, P15_86848, Value((num(a2_86849) - (num(w_86851) / 2.0))), h4_86850, w_86851, hh_86852, t_86853, q2_86854, o_86855}; call(G.plate4_3442, undefined, t191614, uint32_t(9)); });
return undefined;
}
// sobaya 105643
Value w14295(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87005 = c[0]; Value i_87006 = c[1]; Value T6_87007 = c[2]; 
Value P15_87008 = ({ const Value t192034[] = {K2_87005, T6_87007}; call(G.at9_3543, undefined, t192034, uint32_t(2)); }); Value f3_87009 = ({ const Value t192035[] = {K2_87005}; call(G.near6_2704, undefined, t192035, uint32_t(1)); }); Value s2_87010 = get(i_87006, NM(137), SITE(127648)); Value wood5_87011 = ({ const Value t192036[] = {({ Value t192038 = G.WOOD4_3532; element(t192038, ({ const Value t192037[] = {s2_87010, Value(3.0)}; call(G.mod2_3490, undefined, t192037, uint32_t(2)); })); })}; call(f3_87009, undefined, t192036, uint32_t(1)); }); Value t_87012 = ({ const Value t192039[] = {K2_87005}; call(G.hourOf_3425, undefined, t192039, uint32_t(1)); }); bool open11_87013 = (less(t_87012, Value(10.5), 1) && less(t_87012, Value(20.5), 0));
(void)({ const Value t192040 = P15_87008; ({ const Value t192041[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.3), ({ const Value t192042[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(f3_87009, undefined, t192042, uint32_t(1)); })}; invoke(t192040, NM(113), SITE(127649), t192041, uint32_t(5)); }); });
(void)({ const Value t192043[] = {K2_87005, P15_87008, Value((-6.4)), Value(0.6), Value(5.6), Value(1.9), wood5_87011, s2_87010}; call(G.lattice2_3536, undefined, t192043, uint32_t(8)); });
(void)({ const Value t192044[] = {K2_87005, P15_87008, Value(3.0), Value(0.6), Value(3.6), Value(1.9), wood5_87011, add(s2_87010, Value(1.0))}; call(G.lattice2_3536, undefined, t192044, uint32_t(8)); });
(void)({ const Value t192045 = P15_87008; ({ const Value t192046[] = {Value((-0.2)), Value(0.0), Value(2.6), Value(2.4), ({ const Value t192047 = K2_87005; ({ const Value t192048[] = {({ const Value t192049 = K2_87005; ({ const Value t192050[] = {({ const Value t192051 = get(K2_87005, NM(192), SITE(127650)); ({ const Value t192052[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; invoke(t192051, NM(297), SITE(127651), t192052, uint32_t(1)); }); }), G.WARM24_3417, Value((open11_87013 ? ((0.85 * num(({ const Value t192053[] = {K2_87005}; call(G.eve3_3436, undefined, t192053, uint32_t(1)); }))) + 0.05) : 0.0))}; invoke(t192049, NM(264), SITE(127652), t192050, uint32_t(3)); }); })}; invoke(t192047, NM(263), SITE(127653), t192048, uint32_t(1)); }); })}; invoke(t192045, NM(113), SITE(127654), t192046, uint32_t(5)); }); });
if (open11_87013) {
(void)({ const Value t192054[] = {K2_87005, P15_87008, Value((-0.4)), Value(2.6), Value(3.0), Value(0.9), listed({Value(40.0), Value(56.0), Value(104.0)}), TX(2350)}; call(G.noren_3450, undefined, t192054, uint32_t(8)); });
}
(void)({ const Value t192055[] = {K2_87005, P15_87008, Value(0.0), Value(14.0), Value(3.2), Value(3.0), ({ const Value t192056[] = {(less(({ const Value t192059 = T6_87007; ({ const Value t192060[] = {Value(1.0)}; invoke(t192059, NM(158), SITE(127655), t192060, uint32_t(1)); }); }), Value(0.4), 0) ? G.THATCH4_3558 : ({ Value t192058 = G.TILE5_3531; element(t192058, ({ const Value t192057[] = {s2_87010, Value(3.0)}; call(G.mod2_3490, undefined, t192057, uint32_t(2)); })); }))}; call(f3_87009, undefined, t192056, uint32_t(1)); }), made(SHAPE(2126), {Value(1.2), Value(less(({ const Value t192061 = T6_87007; ({ const Value t192062[] = {Value(1.0)}; invoke(t192061, NM(158), SITE(127656), t192062, uint32_t(1)); }); }), Value(0.4), 0))})}; call(G.roof2_3445, undefined, t192055, uint32_t(8)); });
(void)({ const Value t192063[] = {K2_87005, P15_87008, Value((-3.4)), Value(3.5), Value(6.8), Value(1.0), TX(2369), listed({Value(92.0), Value(64.0), Value(44.0)}), made(SHAPE(601), {Value((open11_87013 ? 0.6 : 0.0)), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate4_3442, undefined, t192063, uint32_t(9)); });
(void)({ const Value t192064[] = {K2_87005, P15_87008, Value(11.0), Value(4.4), Value(2.6), Value(3.4), TX(2350), listed({Value(250.0), Value(246.0), Value(234.0)}), made(SHAPE(612), {Value(1.0), listed({Value(180.0), Value(40.0), Value(40.0)}), Value((open11_87013 ? 1.0 : 0.1))})}; call(G.pole_3549, undefined, t192064, uint32_t(9)); });
{ double e_87014 = 0.0;
for (; (e_87014 < 3.0); (e_87014 = (e_87014 + 1.0))) {
(void)({ double t192068 = ((-9.0) - (e_87014 * 1.3)); Value t192069 = ({ Value t192066 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(44.0), Value(84.0), Value(150.0)}), listed({Value(250.0), Value(246.0), Value(236.0)})}); element(t192066, e_87014); }); f3906(K2_87005, P15_87008, t192068, 2.9, t192069, ({ Value t192067 = listed({TX(2350), TX(9015), TX(9016)}); element(t192067, e_87014); }), undefined); });
} }
(void)f3765(K2_87005, P15_87008, Value(7.6), s2_87010, MISSING);
(void)({ const Value t192070[] = {K2_87005, P15_87008, Value(3.0), Value(2.7), Value(0.6), Value(0.9), TX(9017), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value((open11_87013 ? 1.0 : 0.0))}; call(G.chochin_3449, undefined, t192070, uint32_t(10)); });
if (open11_87013) {
{
{ double e_87015 = 0.0;
for (; (e_87015 < 3.0); (e_87015 = (e_87015 + 1.0))) {
if (less(({ const Value t192072 = T6_87007; ({ const Value t192073[] = {Value((10.0 + e_87015))}; invoke(t192072, NM(158), SITE(127657), t192073, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t192074[] = {K2_87005, Value(({ double t192075 = (num(get(i_87006, NM(78), SITE(127658))) - 8.0); (t192075 + (e_87015 * 6.0)); })), Value((num(get(i_87006, NM(139), SITE(127659))) - 3.4)), ({ Value t192077 = listed({TX(2384), TX(2385), TX(2477), TX(2387)}); element(t192077, ({ const Value t192076[] = {add(s2_87010, Value(e_87015)), Value(4.0)}; call(G.mod2_3490, undefined, t192076, uint32_t(2)); })); }), Value((truthy(double(i32(e_87015) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_87010, Value(e_87015))}; call(G.park3_3546, undefined, t192074, uint32_t(6)); });
}
} }
}
}
return undefined;
}
// redbridge 106246
Value w14352(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87444 = c[0]; Value i_87445 = c[1]; Value T6_87446 = c[2]; 
Value P15_87447 = ({ const Value t193444[] = {K2_87444, T6_87446}; call(G.at9_3543, undefined, t193444, uint32_t(2)); }); Value f3_87448 = ({ const Value t193445[] = {K2_87444}; call(G.near6_2704, undefined, t193445, uint32_t(1)); }); Value q2_87449 = ({ const Value t193446[] = {G.VERM_3421}; call(f3_87448, undefined, t193446, uint32_t(1)); }); Value s2_87450 = get(i_87445, NM(137), SITE(128361));
(void)({ const Value t193447 = P15_87447; ({ const Value t193448[] = {listed({listed({Value((-16.0)), Value((-0.8))}), listed({Value((-13.0)), Value(0.3)}), listed({Value(13.0), Value(0.3)}), listed({Value(16.0), Value((-0.8))}), listed({Value(15.0), Value((-2.0))}), listed({Value((-15.0)), Value((-2.0))})}), ({ const Value t193449 = K2_87444; ({ const Value t193450[] = {({ const Value t193451 = K2_87444; ({ const Value t193452[] = {get(get(K2_87444, NM(192), SITE(128362)), NM(303), SITE(128363)), ({ const Value t193453 = get(K2_87444, NM(192), SITE(128364)); ({ const Value t193454[] = {listed({Value(84.0), Value(116.0), Value(110.0)})}; invoke(t193453, NM(297), SITE(128365), t193454, uint32_t(1)); }); }), Value(0.45)}; invoke(t193451, NM(264), SITE(128366), t193452, uint32_t(3)); }); })}; invoke(t193449, NM(263), SITE(128367), t193450, uint32_t(1)); }); }), Value(false)}; invoke(t193447, NM(275), SITE(128368), t193448, uint32_t(3)); }); });
for (Walk t193455(listed({Value((-1.0)), Value(1.0)})); t193455.next();) { Value d_87455 = t193455.now();
{
(void)({ const Value t193456 = P15_87447; ({ const Value t193457[] = {listed({listed({Value((num(d_87455) * 11.0)), Value((-0.6))}), listed({Value((num(d_87455) * 11.6)), Value(1.6)}), listed({Value((num(d_87455) * 17.0)), Value(2.0)}), listed({Value((num(d_87455) * 18.0)), Value((-0.6))})}), ({ const Value t193458[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(f3_87448, undefined, t193458, uint32_t(1)); })}; invoke(t193456, NM(275), SITE(128369), t193457, uint32_t(2)); }); });
(void)({ const Value t193459[] = {K2_87444, P15_87447, Value((num(d_87455) * 15.0)), Value(6.4), TX(2425), ({ const Value t193460[] = {add(s2_87450, d_87455), Value(6.0)}; call(G.mod2_3490, undefined, t193460, uint32_t(2)); }), null, Value(1.8)}; call(G.grow2_3477, undefined, t193459, uint32_t(8)); });
}
}
(void)({ const Value t193461[] = {K2_87444, P15_87447, Value((-14.6)), Value(14.6), Value((-1.9)), s2_87450, Value(13.0)}; call(G.rim_3566, undefined, t193461, uint32_t(7)); });
Value l_87452 = Value(array()); Value top3_87453 = Value(array());
{ double e_87456 = (-6.0);
for (; (e_87456 <= 6.0); (e_87456 = (e_87456 + 1.0))) {
{
double x_87457 = (e_87456 * 2.1);
(void)({ const Value t193463 = l_87452; ({ const Value t193464[] = {listed({listed({Value(x_87457), Value((f14353(Value(x_87457)) - 0.4))}), listed({Value(x_87457), Value((f14353(Value(x_87457)) + 1.3))})})}; invoke(t193463, NM(2), SITE(128370), t193464, uint32_t(1)); }); });
(void)({ const Value t193465 = top3_87453; ({ const Value t193466[] = {listed({Value(x_87457), Value((f14353(Value(x_87457)) + 1.1))})}; invoke(t193465, NM(2), SITE(128371), t193466, uint32_t(1)); }); });
}
} }
(void)({ const Value t193467 = P15_87447; ({ const Value t193468[] = {listed({listed({listed({Value((-6.0)), Value((-0.8))}), listed({Value((-6.0)), Value(2.4)})}), listed({listed({Value(6.0), Value((-0.8))}), listed({Value(6.0), Value(2.4)})})}), q2_87449, Value(Jmax(2.0, (0.4 * num(get(P15_87447, NM(265), SITE(128372))))))}; invoke(t193467, NM(276), SITE(128373), t193468, uint32_t(3)); }); });
(void)({ const Value t193469 = P15_87447; ({ const Value t193470[] = {listed({({ const Value t193471 = global(NM(175), SITE(128374)); ({ const Value t193472[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w14354, "", 2, {}, 2))}; invoke(t193471, NM(131), SITE(128375), t193472, uint32_t(2)); }); })}), ({ const Value t193473[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_87448, undefined, t193473, uint32_t(1)); }), Value(Jmax(2.4, (0.5 * num(get(P15_87447, NM(265), SITE(128376))))))}; invoke(t193469, NM(276), SITE(128377), t193470, uint32_t(3)); }); });
(void)({ const Value t193474 = P15_87447; ({ const Value t193475[] = {({ Arr* t193476 = array(2); spread(t193476, l_87452); t193476->push(top3_87453); Value{t193476}; }), q2_87449, Value(Jmax(1.3, (0.17 * num(get(P15_87447, NM(265), SITE(128378))))))}; invoke(t193474, NM(276), SITE(128379), t193475, uint32_t(3)); }); });
for (Walk t193477(listed({Value((-12.6)), Value(0.0), Value(12.6)})); t193477.next();) { Value x_87460 = t193477.now();
(void)({ const Value t193478 = P15_87447; ({ const Value t193479[] = {x_87460, Value((f14353(x_87460) + 1.45)), Value(0.2), ({ const Value t193480[] = {listed({Value(196.0), Value(160.0), Value(70.0)})}; call(f3_87448, undefined, t193480, uint32_t(1)); }), Value(false)}; invoke(t193478, NM(262), SITE(128380), t193479, uint32_t(5)); }); });
}
{ double e_87461 = 0.0;
for (; (e_87461 < 2.0); (e_87461 = (e_87461 + 1.0))) {
{
const Value t193483 = listOf(({ const Value t193482[] = {get(K2_87444, NM(154), SITE(128381)), Value(0.7), Value(24.0), Value(((12.0 * e_87461) + 5.0)), Value(3.0)}; call(G.way_3487, undefined, t193482, uint32_t(5)); })); Value u_87462 = element(t193483, 0.0); Value a2_87463 = element(t193483, 1.0); Value x_87464 = (truthy(e_87461) ? Value((-num(u_87462))) : u_87462); Value g_87465 = get(get(K2_87444, NM(160), SITE(128382)), NM(30), SITE(128383));
(void)({ Value t193485 = get(K2_87444, NM(160), SITE(128384)); ({ const double t193484 = (num(g_87465) * num(a2_87463)); set(t193485, NM(30), Value(t193484), SITE(128385)); t193484; }); });
(void)({ const Value t193486 = get(K2_87444, NM(160), SITE(128386)); invoke(t193486, NM(35), SITE(128387), nullptr, uint32_t(0)); });
(void)({ const Value t193487 = get(K2_87444, NM(160), SITE(128388)); ({ const Value t193488[] = {Value(0.0), Value(({ double t193489 = (-f14353(x_87464)); (t193489 * num(get(P15_87447, NM(265), SITE(128389)))); }))}; invoke(t193487, NM(201), SITE(128390), t193488, uint32_t(2)); }); });
(void)({ const Value t193490 = K2_87444; ({ const Value t193491[] = {add(get(i_87445, NM(78), SITE(128391)), x_87464), get(i_87445, NM(139), SITE(128392)), ({ Obj* t193492 = object(5); copyInto(t193492, ({ const Value t193493 = K2_87444; ({ const Value t193494[] = {add(s2_87450, Value(e_87461))}; invoke(t193493, NM(379), SITE(128393), t193494, uint32_t(1)); }); })); t193492->put(NM(92), TX(9046)); t193492->put(NM(98), TX(9046)); t193492->put(NM(145), Value((truthy(e_87461) ? (-1.0) : 1.0))); t193492->put(NM(142), Value(((num(u_87462) / 0.72) * M_PI))); Value{t193492}; })}; invoke(t193490, NM(157), SITE(128394), t193491, uint32_t(3)); }); });
(void)({ const Value t193495 = get(K2_87444, NM(160), SITE(128395)); invoke(t193495, NM(40), SITE(128396), nullptr, uint32_t(0)); });
(void)({ const Value t193496 = g_87465; set(get(K2_87444, NM(160), SITE(128397)), NM(30), t193496, SITE(128398)); t193496; });
}
} }
if (less(({ const Value t193497[] = {K2_87444}; call(G.eve3_3436, undefined, t193497, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t193498(listed({Value((-9.0)), Value(9.0)})); t193498.next();) { Value x_87466 = t193498.now();
{
(void)({ const Value t193499[] = {K2_87444, P15_87447, x_87466, Value((f14353(x_87466) + 2.2)), Value(0.5), Value(0.7), TX(2)}; call(G.chochin_3449, undefined, t193499, uint32_t(7)); });
}
}
}
(void)({ const Value t193500[] = {K2_87444, P15_87447, Value(5.0), Value((-0.6)), Value(2.0), Value(6.0), Value(0.5), s2_87450}; call(G.steam_3485, undefined, t193500, uint32_t(8)); });
return undefined;
}
// greensign 107457
Value w14477(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88262 = c[0]; Value q2_88263 = c[1]; Value T6_88264 = c[2]; 
Value P15_88265 = ({ const Value t195740[] = {K2_88262, T6_88264}; call(G.at10_3582, undefined, t195740, uint32_t(2)); }); Value f3_88266 = ({ const Value t195741[] = {K2_88262}; call(G.near6_2704, undefined, t195741, uint32_t(1)); }); Value W9_88267 = ({ const Value t195742[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_88266, undefined, t195742, uint32_t(1)); }); Value k_88268 = ({ const Value t195743[] = {get(q2_88263, NM(141), SITE(129672)), Value(3.0)}; call(G.mod2_3490, undefined, t195743, uint32_t(2)); }); const Value t195746 = listOf(({ Value t195745 = G.ROUTES_3596; element(t195745, ({ const Value t195744[] = {get(q2_88263, NM(141), SITE(129673)), Value(8.0)}; call(G.mod2_3490, undefined, t195744, uint32_t(2)); })); })); Value near1_88269 = element(t195746, 0.0); Value far1_88270 = element(t195746, 1.0); Value gap3_88271 = element(t195746, 2.0); double w_88272 = 4.6;
(void)({ const Value t195747 = P15_88265; ({ const Value t195748[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(5.4)})}), listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(5.4)})})}), ({ const Value t195749[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(f3_88266, undefined, t195749, uint32_t(1)); }), Value(Jmax(1.6, (0.14 * num(get(P15_88265, NM(265), SITE(129674))))))}; invoke(t195747, NM(276), SITE(129675), t195748, uint32_t(3)); }); });
(void)({ const Value t195750 = P15_88265; ({ const Value t195751[] = {Value(((-w_88272) / 2.0)), Value(2.7), Value(w_88272), Value(2.7), W9_88267}; invoke(t195750, NM(113), SITE(129676), t195751, uint32_t(5)); }); });
(void)({ const Value t195752 = P15_88265; ({ const Value t195753[] = {Value((((-w_88272) / 2.0) + 0.07)), Value(2.77), Value((w_88272 - 0.14)), Value(2.56), ({ const Value t195754 = K2_88262; ({ const Value t195755[] = {({ const Value t195756 = K2_88262; ({ const Value t195757[] = {({ const Value t195758 = get(K2_88262, NM(192), SITE(129677)); ({ const Value t195759[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; invoke(t195758, NM(297), SITE(129678), t195759, uint32_t(1)); }); }), listed({Value(30.0), Value(150.0), Value(96.0)}), Value((0.5 * num(({ const Value t195760[] = {K2_88262}; call(G.eve3_3436, undefined, t195760, uint32_t(1)); }))))}; invoke(t195756, NM(264), SITE(129679), t195757, uint32_t(3)); }); })}; invoke(t195754, NM(263), SITE(129680), t195755, uint32_t(1)); }); }), Value(false)}; invoke(t195752, NM(113), SITE(129681), t195753, uint32_t(6)); }); });
if (equal(k_88268, Value(2.0))) {
{
(void)({ const Value t195761 = P15_88265; ({ const Value t195762[] = {TX(9120), Value(0.0), Value(4.6), Value(0.46), W9_88267}; invoke(t195761, NM(39), SITE(129682), t195762, uint32_t(5)); }); });
(void)({ const Value t195763 = P15_88265; ({ const Value t195764[] = {TX(9121), Value(0.0), Value(3.9), Value(0.5), W9_88267}; invoke(t195763, NM(39), SITE(129683), t195764, uint32_t(5)); }); });
(void)({ const Value t195765 = listed({listed({TX(394), Value(0.0)}), listed({TX(9122), Value(1.0)}), listed({TX(9123), Value(2.0)})}); ({ const Value t195766[] = {Value(function(w14478, "", 1, {P15_88265, W9_88267, f3_88266}, 2))}; invoke(t195765, NM(21), SITE(129684), t195766, uint32_t(1)); }); });
}
} else {
{ double e_88275 = 0.0;
for (; (e_88275 < 2.0); (e_88275 = (e_88275 + 1.0))) {
{
const Value t195769 = listOf(({ Value t195768 = G.PLACES5_3595; element(t195768, (truthy(e_88275) ? far1_88270 : near1_88269)); })); Value jp_88276 = element(t195769, 0.0); Value en_88277 = element(t195769, 1.0); double y_88278 = (4.36 - (e_88275 * 1.24));
(void)({ const Value t195770 = P15_88265; ({ const Value t195771[] = {jp_88276, Value((-2.0)), Value(y_88278), Value(0.66), W9_88267, TX(13)}; invoke(t195770, NM(39), SITE(129685), t195771, uint32_t(6)); }); });
(void)({ const Value t195772 = P15_88265; ({ const Value t195773[] = {en_88277, Value((-2.0)), Value((y_88278 - 0.34)), Value(0.26), W9_88267, TX(13)}; invoke(t195772, NM(39), SITE(129686), t195773, uint32_t(6)); }); });
(void)({ const Value t195774 = P15_88265; ({ const Value t195775[] = {add(Value(({ double t195777 = (8.0 + double(i32((num(({ const Value t195776[] = {get(q2_88263, NM(141), SITE(129687)), Value(8.0)}; call(G.hash_264, undefined, t195776, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t195777 + (e_88275 * num(gap3_88271))); })), TX(664)), Value(2.05), Value(y_88278), Value(0.54), W9_88267, TX(9)}; invoke(t195774, NM(39), SITE(129688), t195775, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// deerpark 107505
Value w14482(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88295 = c[0]; Value q2_88296 = c[1]; Value T6_88297 = c[2]; 
double n3_88298 = (3.0 + double(i32((num(({ const Value t195848 = T6_88297; ({ const Value t195849[] = {Value(1.0)}; invoke(t195848, NM(158), SITE(129717), t195849, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_88301 = 0.0;
for (; (j_88301 < n3_88298); (j_88301 = (j_88301 + 1.0))) {
(void)({ const Value t195851 = K2_88295; ({ const Value t195852[] = {TX(9127), ({ Value t195853 = get(q2_88296, NM(78), SITE(129718)); add(t195853, Value(((j_88301 - (n3_88298 / 2.0)) * 1.9))); }), Value(({ Value t195854 = get(q2_88296, NM(139), SITE(129719)); (num(t195854) - (0.4 * double(i32(j_88301) & i32(1.0)))); })), made(SHAPE(2142), {Value((truthy(double(i32(j_88301) & i32(1.0))) ? (-1.0) : 1.0)), Value((less(({ const Value t195855 = T6_88297; ({ const Value t195856[] = {Value((5.0 + j_88301))}; invoke(t195855, NM(158), SITE(129720), t195856, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)), TX(9130), TX(9129), Value(((Jmod(j_88301, 3.0) == 2.0) ? 0.72 : 1.0)), Value(({ double t195857 = (num(get(K2_88295, NM(154), SITE(129721))) * 3.0); (t195857 + j_88301); }))})}; invoke(t195851, NM(1114), SITE(129722), t195852, uint32_t(4)); }); });
} }
(void)({ const Value t195858 = K2_88295; ({ const Value t195859[] = {add(add(get(q2_88296, NM(78), SITE(129723)), Value((n3_88298 * 0.95))), Value(0.6)), get(q2_88296, NM(139), SITE(129724)), ({ Obj* t195860 = object(3); copyInto(t195860, ({ const Value t195861 = K2_88295; ({ const Value t195862[] = {get(q2_88296, NM(141), SITE(129725))}; invoke(t195861, NM(379), SITE(129726), t195862, uint32_t(1)); }); })); t195860->put(NM(144), TX(107)); t195860->put(NM(145), Value((-1.0))); Value{t195860}; })}; invoke(t195858, NM(157), SITE(129727), t195859, uint32_t(3)); }); });
Value P15_88299 = ({ const Value t195863[] = {K2_88295, T6_88297}; call(G.at10_3582, undefined, t195863, uint32_t(2)); }); Value f3_88300 = ({ const Value t195864[] = {K2_88295}; call(G.near6_2704, undefined, t195864, uint32_t(1)); });
(void)({ const Value t195865 = P15_88299; ({ const Value t195866[] = {Value((n3_88298 + 1.2)), Value(0.8), Value(0.6), Value(0.5), ({ const Value t195867[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(f3_88300, undefined, t195867, uint32_t(1)); })}; invoke(t195865, NM(113), SITE(129728), t195866, uint32_t(5)); }); });
(void)({ const Value t195868 = P15_88299; ({ const Value t195869[] = {TX(9131), Value((n3_88298 + 1.5)), Value(0.9), Value(0.3), ({ const Value t195870[] = {listed({Value(120.0), Value(70.0), Value(40.0)})}; call(f3_88300, undefined, t195870, uint32_t(1)); })}; invoke(t195868, NM(39), SITE(129729), t195869, uint32_t(5)); }); });
(void)({ const Value t195871 = P15_88299; ({ const Value t195872[] = {listed({listed({listed({Value((n3_88298 + 1.5)), Value(0.0)}), listed({Value((n3_88298 + 1.5)), Value(0.8)})})}), ({ const Value t195873[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_88300, undefined, t195873, uint32_t(1)); }), Value(1.0)}; invoke(t195871, NM(276), SITE(129730), t195872, uint32_t(3)); }); });
return undefined;
}
// boars 107521
Value w14484(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88309 = c[0]; Value q2_88310 = c[1]; Value T6_88311 = c[2]; 
(void)({ const Value t195888[] = {K2_88309, get(q2_88310, NM(78), SITE(129740)), get(q2_88310, NM(139), SITE(129741)), get(q2_88310, NM(141), SITE(129742)), Value(30.0), Value(0.9), Value(object()), Value(function(w14485, "", 3, {K2_88309, q2_88310}, 2))}; call(G.goes_3547, undefined, t195888, uint32_t(8)); });
return undefined;
}
// snowpoles 107615
Value w14498(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88389 = c[0]; Value q2_88390 = c[1]; Value T6_88391 = c[2]; 
Value P15_88392 = ({ const Value t196078[] = {K2_88389, T6_88391}; call(G.at10_3582, undefined, t196078, uint32_t(2)); }); Value f3_88393 = ({ const Value t196079[] = {K2_88389}; call(G.near6_2704, undefined, t196079, uint32_t(1)); });
for (Walk t196080(listed({Value((-9.0)), Value(0.0), Value(9.0)})); t196080.next();) { Value a2_88394 = t196080.now();
{
(void)({ const Value t196081 = P15_88392; ({ const Value t196082[] = {listed({listed({listed({a2_88394, Value(0.0)}), listed({a2_88394, Value(4.6)})}), listed({listed({a2_88394, Value(4.5)}), listed({add(a2_88394, Value(0.7)), Value(4.5)})})}), ({ const Value t196083[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_88393, undefined, t196083, uint32_t(1)); }), Value(Jmax(1.3, (0.09 * num(get(P15_88392, NM(265), SITE(129837))))))}; invoke(t196081, NM(276), SITE(129838), t196082, uint32_t(3)); }); });
for (Walk t196084(listed({Value(0.8), Value(2.0), Value(3.2)})); t196084.next();) { Value y_88395 = t196084.now();
(void)({ const Value t196085 = P15_88392; ({ const Value t196086[] = {Value((num(a2_88394) - 0.06)), y_88395, Value(0.12), Value(0.6), ({ const Value t196087[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_88393, undefined, t196087, uint32_t(1)); }), Value(false)}; invoke(t196085, NM(113), SITE(129839), t196086, uint32_t(6)); }); });
}
(void)({ const Value t196088 = P15_88392; ({ const Value t196089[] = {listed({listed({add(a2_88394, Value(0.42)), Value(4.5)}), listed({add(a2_88394, Value(1.0)), Value(4.5)}), listed({add(a2_88394, Value(0.71)), Value(3.9)})}), ({ const Value t196090[] = {listed({Value(226.0), Value(60.0), Value(44.0)})}; call(f3_88393, undefined, t196090, uint32_t(1)); })}; invoke(t196088, NM(275), SITE(129840), t196089, uint32_t(2)); }); });
}
}
return undefined;
}
// room 107806
Value w14510(const Call& c) { (void)c;      
return made(SHAPE(2001), {Value((-6.4)), Value(5.6), Value(2.8), listed({listed({Value((-6.0)), Value(0.4), Value(3.4), Value(2.3), Value(3.0)}), listed({Value(2.0), Value(0.4), Value(3.2), Value(2.3), Value(3.0)})}), listed({Value((-1.6)), Value(2.6), Value(2.4), TX(995)}), listed({Value(222.0), Value(224.0), Value(220.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(146.0), Value(140.0), Value(130.0)})});
}
// mat5 107880
Value f14521(Value q2_88526, Value K2_88517, Value T6_88520) { 
return ({ const Value t196459 = K2_88517; ({ const Value t196460[] = {({ const Value t196461 = T6_88520; ({ const Value t196462[] = {q2_88526}; invoke(t196461, NM(832), SITE(130047), t196462, uint32_t(1)); }); })}; invoke(t196459, NM(263), SITE(130048), t196460, uint32_t(1)); }); });
}
// ridge6 108108
Value w14542(const Call& c) { Globals& G = *now_; (void)c;     Value sd_88569 = c[0]; Value k_88570 = c[1]; Value X_88571 = c[2]; Value a2_88572 = c[3]; 
return Value((1.2 - Jhypot(num(({ const Value t196496[] = {sd_88569, k_88570, Value((num(X_88571) / num(a2_88572)))}; call(G.noise_265, undefined, t196496, uint32_t(3)); })), 0.3)));
}
// spot 109069
Value w14603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88814 = c[0]; Value o_88815 = c[1]; Value t197012 = c[2]; if (t197012.undef()) t197012 = Value(0.0); Value u_88816 = t197012; Value H6_88817 = c[3]; 
if (truthy(({ const Value t197013 = get(self, NM(1728), SITE(130346)); !truthy(t197013) ? t197013 : Value((std::fabs(num(o_88815)) > G.PLAIN4_3668)); }))) {
{
Value v_88820 = ({ const Value t197014 = self; ({ const Value t197015[] = {s2_88814, o_88815}; invoke(t197014, NM(3327), SITE(130347), t197015, uint32_t(2)); }); }); Value p2_88821 = ({ const Value t197016 = self; ({ const Value t197017[] = {s2_88814, G.P11_3674}; invoke(t197016, NM(54), SITE(130348), t197017, uint32_t(2)); }); });
return listed({({ Value t197018 = get(p2_88821, NM(7), SITE(130349)); add(t197018, element(v_88820, 0.0)); }), add(({ const Value t197019 = H6_88817; !t197019.none() ? t197019 : get(p2_88821, NM(8), SITE(130350)); }), u_88816), ({ Value t197020 = get(p2_88821, NM(139), SITE(130351)); add(t197020, element(v_88820, 1.0)); })});
}
}
Value p_88818 = ({ const Value t197021 = self; ({ const Value t197022[] = {s2_88814, G.P11_3674}; invoke(t197021, NM(54), SITE(130352), t197022, uint32_t(2)); }); }); Value a2_88819 = get(p_88818, NM(126), SITE(130353));
return listed({({ Value t197023 = get(p_88818, NM(7), SITE(130354)); add(t197023, Value((std::cos(num(a2_88819)) * num(o_88815)))); }), add(({ const Value t197024 = H6_88817; !t197024.none() ? t197024 : get(p_88818, NM(8), SITE(130355)); }), u_88816), ({ Value t197025 = get(p_88818, NM(139), SITE(130356)); add(t197025, Value((std::sin(num(a2_88819)) * num(o_88815)))); })});
}
// near_ 109090
Value w14605(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88833 = c[0]; Value z_88834 = c[1]; Value s2_88835 = c[2]; 
double l_88836 = 0.0;
{ double e_88837 = 0.0;
for (; (e_88837 < 16.0); (e_88837 = (e_88837 + 1.0))) {
{
Value p_88838 = ({ const Value t197035 = self; ({ const Value t197036[] = {s2_88835, G.P11_3674}; invoke(t197035, NM(54), SITE(130365), t197036, uint32_t(2)); }); }); Value px3_88839 = get(p_88838, NM(7), SITE(130366)); Value pz_88840 = get(p_88838, NM(139), SITE(130367)); Value pa2_88841 = get(p_88838, NM(126), SITE(130368));
(void)(l_88836 = ({ double t197037 = ((num(x_88833) - num(px3_88839)) * std::cos(num(pa2_88841))); (t197037 + ((num(z_88834) - num(pz_88840)) * std::sin(num(pa2_88841)))); }));
double c2_88842 = 0.0; double n3_88843 = 0.0;
{ double i_88846 = 0.0;
for (; (i_88846 < 3.0); (i_88846 = (i_88846 + 1.0))) {
{
double d2_88847 = std::fabs(l_88836); Value a2_88848 = ((d2_88847 > G.PLAIN4_3668) ? ({ const Value t197039 = self; ({ const Value t197040[] = {s2_88835, Value(d2_88847)}; invoke(t197039, NM(838), SITE(130369), t197040, uint32_t(2)); }); }) : pa2_88841); Value t_88849 = ((d2_88847 > G.PLAIN4_3668) ? ({ const Value t197041 = self; ({ const Value t197042[] = {s2_88835, Value(d2_88847), a2_88848}; invoke(t197041, NM(1137), SITE(130370), t197042, uint32_t(3)); }); }) : Value(0.0));
(void)(c2_88842 = std::cos(num(a2_88848)));
(void)(n3_88843 = std::sin(num(a2_88848)));
(void)(l_88836 = ({ double t197047 = ({ double t197044 = ({ double t197043 = (num(x_88833) - num(px3_88839)); (t197043 - (n3_88843 * num(t_88849))); }); (t197044 * c2_88842); }); (t197047 + ({ double t197046 = ({ double t197045 = (num(z_88834) - num(pz_88840)); (t197045 + (c2_88842 * num(t_88849))); }); (t197046 * n3_88843); })); }));
}
} }
Value v_88844 = (({ double t197050 = std::fabs(l_88836); (t197050 > G.PLAIN4_3668); }) ? ({ const Value t197048 = self; ({ const Value t197049[] = {s2_88835, Value(l_88836)}; invoke(t197048, NM(3327), SITE(130371), t197049, uint32_t(2)); }); }) : listed({Value((std::cos(num(pa2_88841)) * l_88836)), Value((std::sin(num(pa2_88841)) * l_88836))})); double d_88845 = ({ double t197055 = ({ double t197052 = ({ double t197051 = (num(x_88833) - num(px3_88839)); (t197051 - num(element(v_88844, 0.0))); }); (t197052 * n3_88843); }); (t197055 - ({ double t197054 = ({ double t197053 = (num(z_88834) - num(pz_88840)); (t197053 - num(element(v_88844, 1.0))); }); (t197054 * c2_88842); })); });
if ((std::fabs(d_88845) < 0.01)) {
break;
}
(void)(s2_88835 = ({ Value t197059 = s2_88835; add(t197059, ({ const Value t197056[] = {Value((d_88845 / Jmax(0.25, num(({ const Value t197057 = self; ({ const Value t197058[] = {s2_88835, Value(l_88836)}; invoke(t197057, NM(1813), SITE(130372), t197058, uint32_t(2)); }); }))))), Value((-60.0)), Value(60.0)}; call(G.clamp4_260, undefined, t197056, uint32_t(3)); })); }));
}
} }
return listed({s2_88835, Value(l_88836)});
}
// sheet2 109175
Value w14617(const Call& c) { (void)c;     Value w_88899 = c[0]; Value h4_88900 = c[1]; 
Value k_88901 = ({ const Value t197103 = global(NM(5), SITE(130407)); ({ const Value t197104[] = {TX(19)}; invoke(t197103, NM(41), SITE(130408), t197104, uint32_t(1)); }); });
(void)({ const Value t197105 = w_88899; set(k_88901, NM(29), t197105, SITE(130409)); t197105; });
(void)({ const Value t197106 = h4_88900; set(k_88901, NM(42), t197106, SITE(130410)); t197106; });
return ({ const Value t197107 = k_88901; ({ const Value t197108[] = {TX(20), made(SHAPE(87), {Value(true)})}; invoke(t197107, NM(43), SITE(130411), t197108, uint32_t(2)); }); });
}
// function 109266
Value w14636(const Call& c) { (void)c;   const Value k2_88989 = c.fn->held_()[0]; const Value ox2_88987 = c.fn->held_()[1]; const Value m4_88986 = c.fn->held_()[2];  Value X_88998 = c[0]; 
return Value((((num(X_88998) / num(k2_88989)) - num(ox2_88987)) / num(m4_88986)));
}
// function 109266
Value w14637(const Call& c) { (void)c;   const Value oy2_88988 = c.fn->held_()[0]; const Value k22_88990 = c.fn->held_()[1]; const Value m4_88986 = c.fn->held_()[2];  Value Y_88999 = c[0]; 
return Value(((num(oy2_88988) - (num(Y_88999) / num(k22_88990))) / num(m4_88986)));
}
// dim4 110350
Value w14696(const Call& c) { (void)c;     Value c2_89194 = c[0]; Value k_89195 = c[1]; 
return listed({Value((num(element(c2_89194, 0.0)) * num(k_89195))), Value((num(element(c2_89194, 1.0)) * num(k_89195))), Value((num(element(c2_89194, 2.0)) * num(k_89195)))});
}
// tone3 110836
double f14725(double n3_89360) { 
return (0.9 + (0.2 * Jmod((n3_89360 * 0.618), 1.0)));
}
// onEnd 111085
Value w14762(const Call& c) { (void)c;     Value l_89643 = c[0]; Value s2_89644 = c[1]; Value o_89645 = c[2]; Value y_89646 = c[3]; Value w_89647 = c[4]; Value h4_89648 = c[5]; Value c2_89649 = c[6]; Value t198267 = c[7]; if (t198267.undef()) t198267 = Value(0.05); Value z_89650 = t198267; 
return ({ const Value t198268 = l_89643; ({ const Value t198269[] = {made(SHAPE(2157), {s2_89644, o_89645, y_89646, w_89647, h4_89648, c2_89649, z_89650})}; invoke(t198268, NM(2), SITE(131192), t198269, uint32_t(1)); }); });
}
// a2 112807
Value f14866(Value s2_90207, Value o_90208, Value h4_90209, Value sc_90200, Value out10_90203, Value at18_90202) { 
Value p_90210 = ({ const Value t198963 = sc_90200; ({ const Value t198964[] = {s2_90207, out10_90203}; invoke(t198963, NM(194), SITE(131663), t198964, uint32_t(2)); }); });
return ({ const Value t198965[] = {p_90210, o_90208, add(get(p_90210, NM(221), SITE(131664)), h4_90209)}; call(at18_90202, undefined, t198965, uint32_t(3)); });
}
Value w14866(const Call& c) { (void)c; const Value sc_90200 = c.fn->held_()[0]; const Value out10_90203 = c.fn->held_()[1]; const Value at18_90202 = c.fn->held_()[2]; return Value(f14866(c[0], c[1], c[2], sc_90200, out10_90203, at18_90202)); }
// fogAt 113425
Value w14920(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_90455 = c[0]; Value day17_90456 = c[1]; 
return ({ const Value t199424[] = {({ const Value t199425[] = {element(G.FOG_3935, kind3_90455), listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(G.mixc10_3931, undefined, t199425, uint32_t(3)); }), element(G.FOG_3935, kind3_90455), day17_90456}; call(G.mixc10_3931, undefined, t199424, uint32_t(3)); });
}
// linesOf 113432
Value w14921(const Call& c) { Globals& G = *now_; (void)c;     Value w_90457 = c[0]; Value q2_90458 = c[1]; Value side8_90459 = c[2]; 
Value m3_90460 = ({ const Value t199426 = G.LINES2_3945; ({ const Value t199427[] = {w_90457}; invoke(t199426, NM(197), SITE(131997), t199427, uint32_t(1)); }); });
if (!truthy(m3_90460)) {
(void)({ const Value t199428 = G.LINES2_3945; ({ const Value t199429[] = {w_90457, (m3_90460 = construct(global(NM(439), SITE(131998)), nullptr, uint32_t(0)))}; invoke(t199428, NM(200), SITE(131999), t199429, uint32_t(2)); }); });
}
Value id_90461 = add(({ Value t199432 = (({ Value t199430 = get(q2_90458, NM(126), SITE(132000)); !equal(t199430, ({ 0.0; undefined; })); }) ? TX(2032) : TX(479)); add(t199432, Value(Jround(num(({ const Value t199431 = get(q2_90458, NM(126), SITE(132001)); !t199431.none() ? t199431 : get(q2_90458, NM(78), SITE(132002)); }))))); }), side8_90459);
Box* l_90462 = box(({ const Value t199433 = m3_90460; ({ const Value t199434[] = {id_90461}; invoke(t199433, NM(197), SITE(132003), t199434, uint32_t(1)); }); }));
if (!truthy(l_90462->v)) {
{
Value Q6_90463 = ({ const Value t199435[] = {w_90457, q2_90458, side8_90459}; call(G.place32_3255, undefined, t199435, uint32_t(3)); }); Value mid5_90464 = (({ Value t199437 = get(q2_90458, NM(126), SITE(132007)); !equal(t199437, ({ 0.0; undefined; })); }) ? Value((num(({ Value t199436 = get(q2_90458, NM(126), SITE(132004)); add(t199436, get(q2_90458, NM(127), SITE(132005))); })) / 2.0)) : get(q2_90458, NM(654), SITE(132006)));
(void)(l_90462->v = made(SHAPE(2168), {Q6_90463, Value(array()), ({ 0.0; undefined; })}));
(void)({ Value t199438 = add(mid5_90464, Value(1.0)); f3539(w_90457, Q6_90463, mid5_90464, t199438, Value(function(w14922, "", 2, {Value(reinterpret_cast<uint64_t>(l_90462), 0)}, 2)), undefined); });
if (less(get(m3_90460, NM(198), SITE(132008)), Value(60.0), 1)) {
(void)({ const Value t199439 = m3_90460; invoke(t199439, NM(199), SITE(132009), nullptr, uint32_t(0)); });
}
(void)({ const Value t199440 = m3_90460; ({ const Value t199441[] = {id_90461, l_90462->v}; invoke(t199440, NM(200), SITE(132010), t199441, uint32_t(2)); }); });
}
}
return l_90462->v;
}
// field 113638
Value w14961(const Call& c) { (void)c; Value self = c.self;    Value f3_90651 = c[0]; Value u_90652 = c[1]; Value t199720 = c[2]; if (t199720.undef()) t199720 = Value(0.0); Value d_90653 = t199720; 
return Value(function(w14962, "ARC", 2, {}, 2));
}
// stopNear 113755
Value f14993(Value s2_90798, Value stops2_90793) { 
return ({ const Value t200120 = stops2_90793; ({ const Value t200121[] = {Value(function(w14994, "", 1, {s2_90798}, 2))}; invoke(t200120, NM(56), SITE(132411), t200121, uint32_t(1)); }); });
}
Value w14993(const Call& c) { (void)c; const Value stops2_90793 = c.fn->held_()[0]; return Value(f14993(c[0], stops2_90793)); }
// function 113852
Value w15014(const Call& c) { (void)c;     Value f3_90955 = c[0]; 
return Value((-num(get(f3_90955, NM(1764), SITE(132474)))));
}
// P15 114189
Value f15125(Value e_91464, double r_91465, double u_91466, Value pt_91452, Value f3_91460, Value o_91461) { 
Value p_91467 = ({ const Value t200860[] = {f3_91460, add(o_91461, Value(((std::sin(num(e_91464)) * r_91465) * 0.5))), Value(u_91466)}; call(pt_91452, undefined, t200860, uint32_t(3)); }); double d_91468 = (std::cos(num(e_91464)) * r_91465);
return listed({({ Value t200861 = element(p_91467, 0.0); add(t200861, Value((num(get(f3_91460, NM(146), SITE(132859))) * d_91468))); }), element(p_91467, 1.0), Value(({ Value t200862 = element(p_91467, 2.0); (num(t200862) - (num(get(f3_91460, NM(160), SITE(132860))) * d_91468)); }))});
}
// isle 114243
Value w15137(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_91546 = c[0]; Value h4_91547 = c[1]; Value Q6_91548 = c[2]; Value l_91549 = c[3]; const Value t200940 = c[4]; needObject(t200940); Value X_91550 = get(t200940, NM(114), SITE(132907)); Value z_91551 = get(t200940, NM(139), SITE(132908)); Value wd_91552 = get(t200940, NM(4), SITE(132909)); Value a2_91553 = c[5]; Value b_91554 = c[6]; 
Value s2_91555 = ({ const Value t200941 = Q6_91548; ({ const Value t200942[] = {X_91550}; invoke(t200941, NM(78), SITE(132910), t200942, uint32_t(1)); }); }); const Value t200943 = k_91546; needObject(t200943); Value L5_91556 = get(t200943, NM(192), SITE(132911)); Value F7_91557 = get(t200943, NM(312), SITE(132912)); Value pt_91558 = get(t200943, NM(3358), SITE(132913));
if ((less(s2_91555, a2_91553, 0) || less(s2_91555, b_91554, 3))) {
return undefined;
}
Value f3_91559 = ({ const Value t200944[] = {s2_91555}; call(F7_91557, undefined, t200944, uint32_t(1)); }); Value o_91560 = ({ const Value t200945 = self; ({ const Value t200946[] = {get(Q6_91548, NM(115), SITE(132914)), f3_91559, z_91551}; invoke(t200945, NM(437), SITE(132915), t200946, uint32_t(3)); }); }); double g_91562 = ({ Value t200949 = ({ const Value t200947 = Q6_91548; ({ const Value t200948[] = {X_91550}; invoke(t200947, NM(392), SITE(132916), t200948, uint32_t(1)); }); }); (num(t200949) - num(get(f3_91559, NM(221), SITE(132917)))); });
{ double e_91568 = 0.0;
for (; (e_91568 < 20.0); (e_91568 = (e_91568 + 1.0))) {
{
double p_91569 = ((e_91568 / 20.0) * 6.2832); double q2_91570 = (((e_91568 + 1.0) / 20.0) * 6.2832);
(void)({ const Value t200951 = L5_91556; ({ const Value t200952[] = {f15138(p_91569, 1.0, (g_91562 - 2.8), pt_91558, f3_91559, o_91560, Q6_91548, wd_91552), f15138(q2_91570, 1.0, (g_91562 - 2.8), pt_91558, f3_91559, o_91560, Q6_91548, wd_91552), f15138(q2_91570, 0.93, (g_91562 + 0.2), pt_91558, f3_91559, o_91560, Q6_91548, wd_91552), f15138(p_91569, 0.93, (g_91562 + 0.2), pt_91558, f3_91559, o_91560, Q6_91548, wd_91552), listed({Value(104.0), Value(100.0), Value(96.0)}), get(self, NM(3364), SITE(132918))}; invoke(t200951, NM(1437), SITE(132919), t200952, uint32_t(6)); }); });
(void)({ const Value t200953 = L5_91556; ({ const Value t200954[] = {f15138(p_91569, 0.93, (g_91562 + 0.2), pt_91558, f3_91559, o_91560, Q6_91548, wd_91552), f15138(q2_91570, 0.93, (g_91562 + 0.2), pt_91558, f3_91559, o_91560, Q6_91548, wd_91552), f15138(q2_91570, 0.86, (g_91562 + 0.4), pt_91558, f3_91559, o_91560, Q6_91548, wd_91552), f15138(p_91569, 0.86, (g_91562 + 0.4), pt_91558, f3_91559, o_91560, Q6_91548, wd_91552), listed({Value(150.0), Value(146.0), Value(136.0)}), get(self, NM(3364), SITE(132920))}; invoke(t200953, NM(1437), SITE(132921), t200954, uint32_t(6)); }); });
(void)({ const Value t200955 = L5_91556; ({ const Value t200956[] = {f15138(p_91569, 0.86, (g_91562 + 0.4), pt_91558, f3_91559, o_91560, Q6_91548, wd_91552), f15138(q2_91570, 0.86, (g_91562 + 0.4), pt_91558, f3_91559, o_91560, Q6_91548, wd_91552), f15138(0.0, 0.0, (g_91562 + 0.4), pt_91558, f3_91559, o_91560, Q6_91548, wd_91552), f15138(0.0, 0.0, (g_91562 + 0.4), pt_91558, f3_91559, o_91560, Q6_91548, wd_91552), listed({Value(104.0), Value(122.0), Value(88.0)}), Value(8.0)}; invoke(t200955, NM(1437), SITE(132922), t200956, uint32_t(6)); }); });
}
} }
return undefined;
}
// inside8 114678
Value w15200(const Call& c) { (void)c;     Value p_91885 = c[0]; Value x_91886 = c[1]; Value y_91887 = c[2]; 
bool q2_91888 = false;
{ double i_91889 = 0.0; double j_91890 = (num(lengthOf(p_91885, SITE(133452))) - 1.0);
for (; ({ double t201466 = i_91889; less(Value(t201466), lengthOf(p_91885, SITE(133453)), 0); }); (void)(j_91890 = ({ const double t201464 = i_91889; i_91889 = (t201464 + 1.0); t201464; }))) {
if ((({ bool t201467 = less(element(element(p_91885, i_91889), 1.0), y_91887, 1); !(t201467 == less(element(element(p_91885, j_91890), 1.0), y_91887, 1)); }) && less(x_91886, ({ double t201472 = ({ double t201471 = ({ double t201469 = ({ Value t201468 = element(element(p_91885, j_91890), 0.0); (num(t201468) - num(element(element(p_91885, i_91889), 0.0))); }); (t201469 * (num(y_91887) - num(element(element(p_91885, i_91889), 1.0)))); }); (t201471 / ({ Value t201470 = element(element(p_91885, j_91890), 1.0); (num(t201470) - num(element(element(p_91885, i_91889), 1.0))); })); }); add(Value(t201472), element(element(p_91885, i_91889), 0.0)); }), 0))) {
(void)(q2_91888 = !q2_91888);
}
} }
return Value(q2_91888);
}
// read3 115745
Value w15237(const Call& c) { Globals& G = *now_; (void)c;     Value what_92022 = c[0]; Value ground7_92023 = c[1]; 
Value H6_92024 = (truthy(ground7_92023) ? ({ Obj* t201730 = object(2); copyInto(t201730, ({ const Value t201731[] = {what_92022}; call(G.hintOf_3994, undefined, t201731, uint32_t(1)); })); t201730->put(NM(392), ground7_92023); Value{t201730}; }) : ({ const Value t201732[] = {what_92022}; call(G.hintOf_3994, undefined, t201732, uint32_t(1)); }));
return (truthy(get(H6_92024, NM(582), SITE(133651))) ? null : Value(function(w15238, "", 1, {H6_92024}, 2)));
}
// spark 116496
Value w15294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92126 = c[0]; Value y_92127 = c[1]; Value vx_92128 = c[2]; Value vy_92129 = c[3]; Value life_92130 = c[4]; 
Value s2_92131 = get(self, NM(1157), SITE(133792)); double i_92132 = (num(get(self, NM(3376), SITE(133793))) * 6.0);
(void)({ const double t201898 = ({ Value t201897 = add(get(self, NM(3376), SITE(133794)), Value(1.0)); Jmod(num(t201897), G.NK_4024); }); set(self, NM(3376), Value(t201898), SITE(133795)); t201898; });
(void)({ const Value t201899 = x_92126; put(s2_92131, Value(i_92132), t201899); t201899; });
(void)({ const Value t201900 = y_92127; put(s2_92131, Value((i_92132 + 1.0)), t201900); t201900; });
(void)({ const Value t201901 = vx_92128; put(s2_92131, Value((i_92132 + 2.0)), t201901); t201901; });
(void)({ const Value t201902 = vy_92129; put(s2_92131, Value((i_92132 + 3.0)), t201902); t201902; });
(void)({ const Value t201903 = life_92130; put(s2_92131, Value((i_92132 + 4.0)), t201903); t201903; });
(void)({ const Value t201904 = life_92130; put(s2_92131, Value((i_92132 + 5.0)), t201904); t201904; });
return undefined;
}
// near11 117102
Value w15313(const Call& c) { (void)c;     Value w_92247 = c[0]; Value X_92248 = c[1]; 
return Value((less(X_92248, Value((num(get(get(w_92247, NM(123), SITE(134046)), NM(78), SITE(134047))) - 420.0)), 1) && less(X_92248, add(({ Value t202340 = get(get(w_92247, NM(123), SITE(134048)), NM(78), SITE(134049)); add(t202340, get(get(w_92247, NM(123), SITE(134050)), NM(76), SITE(134051))); }), Value(500.0)), 0)));
}
// dry 118261
Value w15364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92385 = c[0]; 
return (truthy(get(self, NM(351), SITE(134355))) ? q2_92385 : ({ const Value t202682[] = {q2_92385, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(({ const Value t202683[] = {get(self, NM(4), SITE(134353)), get(self, NM(359), SITE(134354))}; call(G.dryOf_3696, undefined, t202683, uint32_t(2)); })) * 0.3))}; call(G.mixc11_4134, undefined, t202682, uint32_t(3)); }));
}
// lineAt 118606
Value w15410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_92665 = c[0]; Value D10_92666 = c[1]; 
double k_92667 = std::floor((num(s2_92665) / G.PIECE_4115));
for (Walk t203242(listed({Value(k_92667), Value((k_92667 - 1.0))})); t203242.next();) { Value a2_92668 = t203242.now();
{
if ((less(a2_92668, Value(k_92667), 0) && ((num(s2_92665) - (k_92667 * G.PIECE_4115)) > 0.001))) {
break;
}
if (!equal(({ const Value t203243 = self; ({ const Value t203244[] = {a2_92668}; invoke(t203243, NM(3409), SITE(134776), t203244, uint32_t(1)); }); }), D10_92666)) {
continue;
}
for (Walk t203245(({ const Value t203246 = self; ({ const Value t203247[] = {a2_92668}; invoke(t203246, NM(3411), SITE(134777), t203247, uint32_t(1)); }); })); t203245.next();) { Value q2_92669 = t203245.now();
if ((std::fabs((num(get(q2_92669, NM(78), SITE(134778))) - num(s2_92665))) < 1e-9)) {
return q2_92669;
}
}
}
}
return null;
}
// work 119780
Value w15615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_93851 = c[0]; Value most2_93852 = c[1]; Value t205524 = c[2]; if (t205524.undef()) t205524 = Value(7.0); Value budget_93853 = t205524; Value t205525 = c[3]; if (t205525.undef()) t205525 = Value(0.0); Value lead_93854 = t205525; 
Value t0_93855 = ({ const Value t205526 = global(NM(585), SITE(136759)); invoke(t205526, NM(586), SITE(136760), nullptr, uint32_t(0)); });
Value n3_93856 = ({ const Value t205527 = get(self, NM(152), SITE(136761)); ({ const Value t205528[] = {Value(8.0)}; invoke(t205527, NM(1529), SITE(136762), t205528, uint32_t(1)); }); });
if (truthy(get(self, NM(351), SITE(136763)))) {
{
(void)(n3_93856 = ({ Value t205531 = n3_93856; add(t205531, ({ const Value t205529 = get(self, NM(351), SITE(136764)); ({ const Value t205530[] = {self, s2_93851, Value((num(budget_93853) * 0.7))}; invoke(t205529, NM(1252), SITE(136765), t205530, uint32_t(3)); }); })); }));
if (less(Value((num(({ const Value t205532 = global(NM(585), SITE(136766)); invoke(t205532, NM(586), SITE(136767), nullptr, uint32_t(0)); })) - num(t0_93855))), budget_93853, 1)) {
return n3_93856;
}
}
}
for (Walk t205533(({ const Value t205534 = get(self, NM(218), SITE(136768)); invoke(t205534, NM(1374), SITE(136769), nullptr, uint32_t(0)); })); t205533.next();) { Value q2_93858 = t205533.now();
if ((((!truthy(get(q2_93858, NM(2456), SITE(136770))) && !truthy(({ const Value t205536 = get(get(self, NM(4), SITE(136771)), NM(123), SITE(136772)); !truthy(t205536) ? t205536 : ({ const Value t205535[] = {get(self, NM(4), SITE(136773)), add(get(q2_93858, NM(78), SITE(136774)), Value(50.0))}; call(G.near11_4071, undefined, t205535, uint32_t(2)); }); }))) && ({ Value t205538 = ({ Value t205537 = get(q2_93858, NM(78), SITE(136775)); add(t205537, Value(G.PIECE_4115)); }); less(t205538, Value(((num(s2_93851) - 10.0) + Jmin(0.0, num(lead_93854)))), 1); })) && ((num(get(q2_93858, NM(78), SITE(136776))) - num(s2_93851)) < (330.0 + Jmax(0.0, num(lead_93854)))))) {
{
(void)({ const bool t205539 = true; set(q2_93858, NM(2456), Value(t205539), SITE(136777)); t205539; });
(void)({ const Value t205540 = get(self, NM(1010), SITE(136778)); ({ const Value t205541[] = {self, q2_93858, G.NEARD_4130, made(SHAPE(2227), {({ const Value t205544 = ({ const Value t205542 = get(q2_93858, NM(75), SITE(136779)); ({ const Value t205543[] = {Value(function(w15616, "", 1, {}, 2))}; invoke(t205542, NM(53), SITE(136780), t205543, uint32_t(1)); }); }); ({ const Value t205545[] = {(truthy(get(self, NM(351), SITE(136785))) ? ({ const Value t205546 = get(self, NM(351), SITE(136781)); ({ const Value t205547[] = {get(q2_93858, NM(78), SITE(136782)), add(get(q2_93858, NM(78), SITE(136783)), Value(100.0))}; invoke(t205546, NM(2456), SITE(136784), t205547, uint32_t(2)); }); }) : Value(array()))}; invoke(t205544, NM(413), SITE(136786), t205545, uint32_t(1)); }); }), ({ const Value t205548 = get(q2_93858, NM(75), SITE(136787)); ({ const Value t205549[] = {Value(function(w15617, "", 1, {}, 2))}; invoke(t205548, NM(53), SITE(136788), t205549, uint32_t(1)); }); }), ({ const Value t205550 = get(q2_93858, NM(75), SITE(136789)); ({ const Value t205551[] = {Value(function(w15618, "", 1, {}, 2))}; invoke(t205550, NM(53), SITE(136790), t205551, uint32_t(1)); }); })})}; invoke(t205540, NM(587), SITE(136791), t205541, uint32_t(4)); }); });
if ((less((n3_93856 = Value((num(n3_93856) + 1.0))), Value(2.0), 1) && less(Value((num(({ const Value t205552 = global(NM(585), SITE(136792)); invoke(t205552, NM(586), SITE(136793), nullptr, uint32_t(0)); })) - num(t0_93855))), budget_93853, 1))) {
return n3_93856;
}
}
}
}
Value all6_93857 = Value(array());
for (Walk t205553(({ const Value t205554 = get(self, NM(218), SITE(136794)); invoke(t205554, NM(1374), SITE(136795), nullptr, uint32_t(0)); })); t205553.next();) { Value q2_93862 = t205553.now();
for (Walk t205555(get(q2_93862, NM(418), SITE(136796))); t205555.next();) { Value i_93863 = t205555.now();
{
if (truthy(get(i_93863, NM(1844), SITE(136797)))) {
continue;
}
double d_93864 = (num(get(i_93863, NM(114), SITE(136798))) - num(s2_93851)); Value want_93865 = (truthy(({ Value t205558; t205558 = ({ const Value t205559 = get(i_93863, NM(1794), SITE(136802)); if (t205559.none()) goto L205557; get(t205559, NM(3079), SITE(136803)); }); L205557: t205558; })) ? get(i_93863, NM(465), SITE(136799)) : ({ const Value t205556[] = {Value(Jmax(num((equal(get(i_93863, NM(57), SITE(136801)), TX(363)) ? get(i_93863, NM(139), SITE(136800)) : Value(0.0))), (d_93864 - Jmax(0.0, num(lead_93854)))))}; call(G.levelAt_4128, undefined, t205556, uint32_t(1)); }));
if (truthy(({ const bool t205563 = (d_93864 < Jmin((-60.0), num(lead_93854))); t205563 ? Value(t205563) : ({ const Value t205562 = ({ const Value t205560 = get(i_93863, NM(1033), SITE(136804)); !truthy(t205560) ? t205560 : Value(less(get(i_93863, NM(465), SITE(136805)), want_93865, 3)); }); !truthy(t205562) ? t205562 : Value(!truthy(({ const Value t205561 = get(i_93863, NM(87), SITE(136806)); !truthy(t205561) ? t205561 : Value((d_93864 < 700.0)); }))); }); }))) {
continue;
}
(void)({ const Value t205564 = all6_93857; ({ const Value t205565[] = {listed({Value(({ double t205568 = (truthy(get(i_93863, NM(1033), SITE(136809))) ? (less(get(i_93863, NM(465), SITE(136807)), want_93865, 0) ? 300.0 : 2500.0) : ({ double t205566 = (equal(get(i_93863, NM(57), SITE(136808)), TX(9207)) ? 60.0 : 0.0); (t205566 + (((d_93864 < 0.0) && less(lead_93854, Value(0.0), 3)) ? 90.0 : 0.0)); })); (t205568 + (std::fabs(d_93864) * (truthy(({ const Value t205567 = get(i_93863, NM(1033), SITE(136810)); !truthy(t205567) ? t205567 : Value(less(get(i_93863, NM(465), SITE(136811)), want_93865, 0)); })) ? 0.5 : 1.0))); })), i_93863, q2_93862, (truthy(get(i_93863, NM(1033), SITE(136813))) ? Value(Jmax(num(want_93865), num(get(i_93863, NM(465), SITE(136812))))) : want_93865)})}; invoke(t205564, NM(2), SITE(136814), t205565, uint32_t(1)); }); });
}
}
}
(void)({ const Value t205569 = all6_93857; ({ const Value t205570[] = {Value(function(w15619, "", 2, {}, 2))}; invoke(t205569, NM(68), SITE(136815), t205570, uint32_t(1)); }); });
for (Walk t205571(all6_93857); t205571.next();) { const Value t205572 = listOf(t205571.now()); Value i_93868 = element(t205572, 1.0); Value q2_93869 = element(t205572, 2.0); Value l_93870 = element(t205572, 3.0);
{
if ((less(n3_93856, most2_93852, 3) || less(Value((num(({ const Value t205573 = global(NM(585), SITE(136816)); invoke(t205573, NM(586), SITE(136817), nullptr, uint32_t(0)); })) - num(t0_93855))), budget_93853, 1))) {
break;
}
(void)({ const Value t205574 = self; ({ const Value t205575[] = {i_93868, q2_93869, l_93870}; invoke(t205574, NM(1454), SITE(136818), t205575, uint32_t(3)); }); });
(n3_93856 = Value((num(n3_93856) + 1.0)));
}
}
(void)({ const double t205577 = Jmax(0.0, ({ Value t205576 = lengthOf(all6_93857, SITE(136819)); (num(t205576) - num(n3_93856)); })); set(self, NM(1694), Value(t205577), SITE(136820)); t205577; });
return n3_93856;
}
// function 122534
Value w15809(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94961 = c.fn->held_()[0];  Value s2_94964 = c[0]; 
(void)({ const Value t207968[] = {K2_94961, Value((-100.0)), Value(25.0), Value((num(s2_94964) * 55.0)), Value(12.0)}; call(G.roll4_4213, undefined, t207968, uint32_t(5)); });
(void)({ const Value t207969[] = {K2_94961, listed({Value(112.0), Value(24.0), Value((num(s2_94964) * 8.0))}), listed({Value(97.0), Value(78.0), Value((num(s2_94964) * 8.0))}), Value(1.8), G.CHROME_4195}; call(G.rod2_4211, undefined, t207969, uint32_t(5)); });
return undefined;
}
// discs 123852
Value w15925(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95284 = c[0]; Value x_95285 = c[1]; Value r_95286 = c[2]; Value l_95287 = c[3]; Value t209194 = c[4]; if (t209194.undef()) t209194 = TX(2634); Value rim4_95288 = t209194; 
for (Walk t209195(l_95287); t209195.next();) { const Value t209196 = listOf(t209195.now()); Value k_95289 = element(t209196, 0.0); Value y_95290 = element(t209196, 1.0);
{
(void)({ const Value t209197 = P15_95284; ({ const Value t209198[] = {({ const Value t209199[] = {x_95285, y_95290, add(r_95286, Value(1.3))}; call(G.ov3_4224, undefined, t209199, uint32_t(3)); }), rim4_95288}; invoke(t209197, NM(127), SITE(139600), t209198, uint32_t(2)); }); });
(void)({ const Value t209200 = P15_95284; ({ const Value t209201[] = {k_95289, ({ const Value t209202[] = {x_95285, y_95290, r_95286}; call(G.ov3_4224, undefined, t209202, uint32_t(3)); })}; invoke(t209200, NM(287), SITE(139601), t209201, uint32_t(2)); }); });
if (truthy(({ const Value t209203[] = {P15_95284}; call(G.dim12_4232, undefined, t209203, uint32_t(1)); }))) {
(void)({ const Value t209204 = P15_95284; ({ const Value t209205[] = {({ const Value t209206[] = {x_95285, y_95290, r_95286}; call(G.ov3_4224, undefined, t209206, uint32_t(3)); }), Value((num(y_95290) - num(r_95286))), add(y_95290, r_95286), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.6), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.18)})})}; invoke(t209204, NM(1923), SITE(139602), t209205, uint32_t(4)); }); });
}
}
}
return undefined;
}
// back 123941
Value w15932(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95310 = c[0]; 
(void)({ const Value t209307 = P15_95310; ({ const Value t209308[] = {({ const Value t209309[] = {Value((-73.0)), Value(176.0), Value(73.0), Value(180.0)}; call(G.bx3_4223, undefined, t209309, uint32_t(4)); }), TX(246), Value(0.35)}; invoke(t209307, NM(202), SITE(139632), t209308, uint32_t(3)); }); });
(void)({ const Value t209310[] = {P15_95310, ({ const Value t209311[] = {Value(119.0), Value(58.0), Value(164.0), Value(54.0), Value(6.0)}; call(G.pan2_4225, undefined, t209311, uint32_t(5)); }), Value(119.0), Value(164.0), Value(1.6)}; call(G.one6_4266, undefined, t209310, uint32_t(5)); });
(void)({ const Value t209312 = P15_95310; ({ const Value t209313[] = {({ const Value t209314[] = {Value(148.0), Value(55.4), Value(164.0), Value(54.0), Value(5.0)}; call(G.pan2_4225, undefined, t209314, uint32_t(5)); }), listed({Value(196.0), Value(190.0), Value(170.0)}), Value(0.3)}; invoke(t209312, NM(202), SITE(139633), t209313, uint32_t(3)); }); });
(void)({ const Value t209315[] = {P15_95310, ({ const Value t209316[] = {Value((-34.0)), Value(186.0), Value(34.0), Value(197.0), Value(4.0)}; call(G.bx3_4223, undefined, t209316, uint32_t(5)); }), Value(186.0), Value(197.0), Value(1.0)}; call(G.one6_4266, undefined, t209315, uint32_t(5)); });
(void)({ const Value t209317[] = {P15_95310, ({ const Value t209318[] = {Value((-34.0)), Value(213.0), Value(34.0), Value(230.0), Value(4.0)}; call(G.bx3_4223, undefined, t209318, uint32_t(5)); }), Value(213.0), Value(230.0), Value(1.4)}; call(G.one6_4266, undefined, t209317, uint32_t(5)); });
(void)({ const Value t209319 = P15_95310; ({ const Value t209320[] = {({ const Value t209321[] = {Value((-64.0)), Value(47.0), Value(64.0), Value(172.0), Value(5.0)}; call(G.bx3_4223, undefined, t209321, uint32_t(5)); }), Value(0.6), TX(2629), Value(0.6)}; invoke(t209319, NM(204), SITE(139634), t209320, uint32_t(4)); }); });
(void)({ const Value t209322 = P15_95310; ({ const Value t209323[] = {({ const Value t209324[] = {Value((-8.0)), Value(96.0), Value(8.0), Value(99.4), Value(1.0)}; call(G.bx3_4223, undefined, t209324, uint32_t(5)); }), TX(2634)}; invoke(t209322, NM(202), SITE(139635), t209323, uint32_t(2)); }); });
(void)({ const Value t209325[] = {P15_95310, listed({listed({Value(60.0), Value(60.0)}), listed({Value(71.5), Value(60.0)}), listed({Value(71.5), Value(86.0)}), listed({Value(60.0), Value(86.0)})}), TX(9314), Value(true), Value(1.4)}; call(G.lam_7763, undefined, t209325, uint32_t(5)); });
(void)({ const Value t209326[] = {P15_95310, Value(34.0), Value(47.0), TX(2656), Value(73.0), Value(64.0)}; call(G.bump2_7766, undefined, t209326, uint32_t(6)); });
(void)({ const Value t209327 = P15_95310; ({ const Value t209328[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.5)}; invoke(t209327, NM(670), SITE(139636), t209328, uint32_t(4)); }); });
(void)({ const Value t209329 = P15_95310; ({ const Value t209330[] = {({ const Value t209331[] = {Value((-15.8)), Value(66.4), Value(15.8), Value(81.6), Value(1.0)}; call(G.bx3_4223, undefined, t209331, uint32_t(5)); }), G.KEI_4242}; invoke(t209329, NM(202), SITE(139637), t209330, uint32_t(2)); }); });
(void)({ const Value t209332 = P15_95310; ({ const Value t209333[] = {TX(377), ({ const Value t209334[] = {Value((-8.0)), Value(237.0), Value(8.0), Value(239.4), Value(1.0)}; call(G.bx3_4223, undefined, t209334, uint32_t(5)); })}; invoke(t209332, NM(287), SITE(139638), t209333, uint32_t(2)); }); });
return undefined;
}
// face 124249
Value w15952(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95345 = c[0]; 
(void)({ const Value t209669 = P15_95345; ({ const Value t209670[] = {({ const Value t209671[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx3_4223, undefined, t209671, uint32_t(4)); }), TX(2685)}; invoke(t209669, NM(202), SITE(139731), t209670, uint32_t(2)); }); });
return undefined;
}
// nose 124312
Value w15957(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95354 = c[0]; 
Value d_95355 = ({ const Value t209741[] = {Value((-48.0)), Value(74.0), Value(48.0), Value(92.0), Value(2.0)}; call(G.bx3_4223, undefined, t209741, uint32_t(5)); });
(void)({ const Value t209742[] = {P15_95354, d_95355, Value(74.0), Value(92.0)}; call(G.hole2_4248, undefined, t209742, uint32_t(4)); });
(void)({ const Value t209743[] = {P15_95354, Value(75.0), Value(91.0), Value(4.0), Value(47.0), Value(47.0), TX(2656), Value(0.8), Value(1.2)}; call(G.slats_4247, undefined, t209743, uint32_t(9)); });
(void)({ const Value t209744 = P15_95354; ({ const Value t209745[] = {d_95355, Value(1.0), TX(2672), Value(0.7)}; invoke(t209744, NM(204), SITE(139752), t209745, uint32_t(4)); }); });
(void)({ const Value t209746 = P15_95354; ({ const Value t209747[] = {TX(216), ({ const Value t209748[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx3_4223, undefined, t209748, uint32_t(5)); }), listed({Value(150.0), Value(162.0), Value(168.0)})}; invoke(t209746, NM(287), SITE(139753), t209747, uint32_t(3)); }); });
(void)({ const Value t209749 = P15_95354; ({ const Value t209750[] = {({ const Value t209751[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx3_4223, undefined, t209751, uint32_t(5)); }), Value(1.0), TX(2634), Value(0.9)}; invoke(t209749, NM(579), SITE(139754), t209750, uint32_t(4)); }); });
(void)({ const Value t209752 = P15_95354; ({ const Value t209753[] = {TX(1999), ({ const Value t209754[] = {Value(75.4), Value(75.0), Value(83.4), Value(91.0), Value(1.4)}; call(G.bx3_4223, undefined, t209754, uint32_t(5)); })}; invoke(t209752, NM(287), SITE(139755), t209753, uint32_t(2)); }); });
for (Walk t209755(listed({Value(70.0), Value(84.0), Value(97.0)})); t209755.next();) { Value y_95356 = t209755.now();
(void)({ const Value t209756 = P15_95354; ({ const Value t209757[] = {glue({TX(9342), y_95356, TX(9343), y_95356}), Value(3.0), TX(2634), Value(1.0)}; invoke(t209756, NM(204), SITE(139756), t209757, uint32_t(4)); }); });
}
for (Walk t209758(listed({Value(50.0), Value(26.0)})); t209758.next();) { Value x_95357 = t209758.now();
(void)({ const Value t209759 = P15_95354; ({ const Value t209760[] = {glue({TX(264), x_95357, TX(9344), x_95357, TX(9345)}), Value(3.2), TX(2634), Value(1.0)}; invoke(t209759, NM(579), SITE(139757), t209760, uint32_t(4)); }); });
}
for (Walk t209761(listed({Value(70.6), Value(84.6), Value(97.6)})); t209761.next();) { Value y_95358 = t209761.now();
(void)({ const Value t209762 = P15_95354; ({ const Value t209763[] = {glue({TX(9342), y_95358, TX(9343), y_95358}), Value(0.6), TX(2656), Value(0.6)}; invoke(t209762, NM(204), SITE(139758), t209763, uint32_t(4)); }); });
}
return undefined;
}
// back 124480
Value w15969(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95392 = c[0]; 
Value g_95393 = ({ const Value t209981[] = {Value(222.0), Value(88.0), Value(292.0), Value(82.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan2_4225, undefined, t209981, uint32_t(7)); });
(void)({ const Value t209982[] = {P15_95392, g_95393, Value(222.0), Value(294.0), Value(3.0)}; call(G.one6_4266, undefined, t209982, uint32_t(5)); });
(void)({ const Value t209983 = P15_95392; ({ const Value t209984[] = {TX(9353), Value(2.0), TX(246), Value(0.9)}; invoke(t209983, NM(204), SITE(139826), t209984, uint32_t(4)); }); });
(void)({ const Value t209985 = P15_95392; ({ const Value t209986[] = {({ const Value t209987[] = {Value((-98.0)), Value(74.0), Value(98.0), Value(206.0), Value(5.0)}; call(G.bx3_4223, undefined, t209987, uint32_t(5)); }), Value(0.9), TX(2629), Value(0.7)}; invoke(t209985, NM(204), SITE(139827), t209986, uint32_t(4)); }); });
(void)({ const Value t209988[] = {P15_95392, Value((-80.0)), Value(80.0), Value(156.0), Value(198.0), Value(7.0)}; call(G.vents2_4286, undefined, t209988, uint32_t(6)); });
(void)({ const Value t209989[] = {P15_95392, Value((-80.0)), Value(80.0), Value(82.0), Value(106.0), Value(4.0)}; call(G.vents2_4286, undefined, t209989, uint32_t(6)); });
(void)({ const Value t209990 = P15_95392; ({ const Value t209991[] = {TX(9354), Value(0.5), TX(2629), Value(0.5)}; invoke(t209990, NM(204), SITE(139828), t209991, uint32_t(4)); }); });
(void)({ const Value t209992[] = {P15_95392, listed({listed({Value(104.0), Value(88.0)}), listed({Value(121.0), Value(88.0)}), listed({Value(121.0), Value(136.0)}), listed({Value(104.0), Value(136.0)})}), TX(9327), Value(true), Value(1.4), TX(2634)}; call(G.lam_7763, undefined, t209992, uint32_t(6)); });
(void)({ const Value t209993[] = {P15_95392, Value(54.0), Value(74.0), TX(2634), Value(126.0), Value(116.0), Value(0.0)}; call(G.bump2_7766, undefined, t209993, uint32_t(7)); });
(void)({ const Value t209994[] = {P15_95392, Value(122.0), TX(2650)}; call(G.plate5_7767, undefined, t209994, uint32_t(3)); });
(void)({ const Value t209995 = P15_95392; ({ const Value t209996[] = {({ const Value t209997[] = {Value(102.0), Value(312.0), Value(109.0), Value(316.0), Value(1.0)}; call(G.bx3_4223, undefined, t209997, uint32_t(5)); }), TX(46)}; invoke(t209995, NM(127), SITE(139829), t209996, uint32_t(2)); }); });
(void)({ const Value t209998[] = {P15_95392, Value(84.0), Value(100.0), Value(214.0), Value(322.0), Value(5.0)}; call(G.rungs_4267, undefined, t209998, uint32_t(6)); });
(void)({ const Value t209999[] = {P15_95392, Value((-92.0)), Value(52.0), Value(5.0)}; call(G.pipe2_4238, undefined, t209999, uint32_t(4)); });
return undefined;
}
// lamps 125504
Value w16045(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95560 = c[0]; 
(void)({ const Value t210951 = P16_95560; ({ const Value t210952[] = {({ const Value t210953[] = {Value(70.0), Value(110.0), Value(114.0), Value(134.0), Value(4.0)}; call(G.bx3_4223, undefined, t210953, uint32_t(5)); }), TX(2634)}; invoke(t210951, NM(127), SITE(140105), t210952, uint32_t(2)); }); });
for (Walk t210954(listed({Value(82.0), Value(102.0)})); t210954.next();) { Value x_95561 = t210954.now();
(void)f5032(P16_95560, TX(216), x_95561, 122.0, 8.6, TX(378), undefined);
}
(void)({ const Value t210955 = P16_95560; ({ const Value t210956[] = {TX(1999), ({ const Value t210957[] = {Value(74.0), Value(96.0), Value(110.0), Value(103.0), Value(2.0)}; call(G.bx3_4223, undefined, t210957, uint32_t(5)); })}; invoke(t210955, NM(287), SITE(140106), t210956, uint32_t(2)); }); });
return undefined;
}
// back 126269
Value w16109(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95713 = c[0]; 
(void)({ const Value t211793 = P15_95713; ({ const Value t211794[] = {({ const Value t211795[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx3_4223, undefined, t211795, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t211793, NM(202), SITE(140371), t211794, uint32_t(2)); }); });
(void)({ const Value t211796 = P15_95713; ({ const Value t211797[] = {TX(9456), Value(0.7), TX(2629), Value(0.6)}; invoke(t211796, NM(204), SITE(140372), t211797, uint32_t(4)); }); });
Value e_95714 = ({ const Value t211798[] = {listed({Value((-20.0)), Value(168.0), Value(8.0)}), listed({Value(20.0), Value(168.0), Value(8.0)}), listed({Value(23.0), Value(214.0), Value(12.0)}), listed({Value(14.0), Value(230.0), Value(9.0)}), listed({Value((-14.0)), Value(230.0), Value(9.0)}), listed({Value((-23.0)), Value(214.0), Value(12.0)})}; call(G.pp_4222, undefined, t211798, uint32_t(6)); });
(void)({ const Value t211799 = P15_95713; ({ const Value t211800[] = {({ const Value t211801[] = {Value((-9.0)), Value(92.0), Value(9.0), Value(172.0), Value(3.0)}; call(G.bx3_4223, undefined, t211801, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t211799, NM(202), SITE(140373), t211800, uint32_t(2)); }); });
(void)({ const Value t211802 = P15_95713; ({ const Value t211803[] = {e_95714, listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t211802, NM(202), SITE(140374), t211803, uint32_t(2)); }); });
(void)({ const Value t211804 = P15_95713; ({ const Value t211805[] = {e_95714, Value(168.0), Value(230.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.6), TX(267), Value(0.04)}), listed({Value(1.0), TX(267), Value(0.26)})})}; invoke(t211804, NM(266), SITE(140375), t211805, uint32_t(4)); }); });
(void)({ const Value t211806 = P15_95713; ({ const Value t211807[] = {e_95714, Value(0.6), TX(246), Value(0.8)}; invoke(t211806, NM(204), SITE(140376), t211807, uint32_t(4)); }); });
(void)({ const Value t211808 = P15_95713; ({ const Value t211809[] = {({ const Value t211810[] = {Value((-21.0)), Value(188.0), Value(21.0), Value(193.0)}; call(G.bx3_4223, undefined, t211810, uint32_t(4)); }), TX(2672), Value(0.6)}; invoke(t211808, NM(202), SITE(140377), t211809, uint32_t(3)); }); });
(void)({ const Value t211811 = P15_95713; ({ const Value t211812[] = {({ const Value t211813[] = {listed({Value((-5.0)), Value(58.0), Value(3.0)}), listed({Value(5.0), Value(58.0), Value(3.0)}), listed({Value(9.0), Value(94.0), Value(2.0)}), listed({Value((-9.0)), Value(94.0), Value(2.0)})}; call(G.pp_4222, undefined, t211813, uint32_t(4)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t211811, NM(202), SITE(140378), t211812, uint32_t(2)); }); });
{ double i_95715 = 0.0;
for (; (i_95715 < 3.0); (i_95715 = (i_95715 + 1.0))) {
{
double a2_95716 = ((i_95715 * 2.094) + 0.5);
(void)({ const Value t211815 = P15_95713; ({ const Value t211816[] = {({ const Value t211817[] = {Value((9.0 * std::cos(a2_95716))), Value((72.0 + (9.0 * std::sin(a2_95716)))), Value(8.0), Value(5.6)}; call(G.ov3_4224, undefined, t211817, uint32_t(4)); }), TX(2655)}; invoke(t211815, NM(202), SITE(140379), t211816, uint32_t(2)); }); });
}
} }
(void)({ const Value t211818 = P15_95713; ({ const Value t211819[] = {({ const Value t211820[] = {Value(0.0), Value(72.0), Value(5.0)}; call(G.ov3_4224, undefined, t211820, uint32_t(3)); }), TX(2634)}; invoke(t211818, NM(202), SITE(140380), t211819, uint32_t(2)); }); });
(void)({ const Value t211821 = P15_95713; ({ const Value t211822[] = {({ const Value t211823[] = {Value((-112.0)), Value(47.0), Value(112.0), Value(59.0), Value(2.0)}; call(G.bx3_4223, undefined, t211823, uint32_t(5)); }), TX(2634)}; invoke(t211821, NM(202), SITE(140381), t211822, uint32_t(2)); }); });
(void)({ const Value t211824[] = {P15_95713, listed({listed({Value(86.0), Value(47.6)}), listed({Value(111.0), Value(47.6)}), listed({Value(111.0), Value(58.0)}), listed({Value(86.0), Value(58.0)})}), TX(9436), Value(false), Value(1.4)}; call(G.lam_7763, undefined, t211824, uint32_t(5)); });
(void)({ const Value t211825 = P15_95713; ({ const Value t211826[] = {Value((-56.0)), Value(53.0), Value(30.5), Value(11.0)}; invoke(t211825, NM(670), SITE(140382), t211826, uint32_t(4)); }); });
for (Walk t211827(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t211827.next();) { Value x_95717 = t211827.now();
(void)({ const Value t211828 = P15_95713; ({ const Value t211829[] = {({ const Value t211830[] = {Value((num(x_95717) - 4.0)), Value(38.0), add(x_95717, Value(4.0)), Value(42.0), Value(1.0)}; call(G.bx3_4223, undefined, t211830, uint32_t(5)); }), TX(46)}; invoke(t211828, NM(202), SITE(140383), t211829, uint32_t(2)); }); });
}
return undefined;
}
// function 126812
Value w16140(const Call& c) { (void)c;     Value __95845 = c[0]; Value i_95846 = c[1]; 
return Value(double(i32(num(i_95846)) & i32(1.0)));
}
// first 127322
Value w16181(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95932 = c[0]; 
(void)({ const Value t213056[] = {P15_95932, Value(0.0), Value(217.0)}; call(G.beacon2_4346, undefined, t213056, uint32_t(3)); });
return undefined;
}
// lid 127478
Value w16196(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95963 = c[0]; 
(void)({ const Value t213228 = P15_95963; ({ const Value t213229[] = {({ const Value t213230[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx3_4223, undefined, t213230, uint32_t(4)); }), TX(2685), Value(0.9)}; invoke(t213228, NM(202), SITE(140887), t213229, uint32_t(3)); }); });
return undefined;
}
// ring4 127686
Value w16225(const Call& c) { (void)c;     Value x_96009 = c[0]; Value y_96010 = c[1]; Value r_96011 = c[2]; Value t213415 = c[3]; if (t213415.undef()) t213415 = r_96011; Value q2_96012 = t213415; 
return glue({TX(264), Value((num(x_96009) - num(r_96011))), TX(1), y_96010, TX(9219), r_96011, TX(1), q2_96012, TX(2718), Value((2.0 * num(r_96011))), TX(9220), r_96011, TX(1), q2_96012, TX(2718), Value(((-2.0) * num(r_96011))), TX(6959)});
}
// bonnet 129223
Value w16273(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96377 = c[0]; 
Value T6_96378 = ({ const Value t216639[] = {TX(10228)}; call(G.s_4354, undefined, t216639, uint32_t(1)); }); Value G21_96379 = ({ const Value t216640[] = {TX(10229)}; call(G.s_4354, undefined, t216640, uint32_t(1)); });
for (Walk t216641(listed({listed({Value(8.0), Value((-12.0)), Value(28.0), Value((-13.6)), Value(1.5)}), listed({Value(10.0), Value((-10.4)), Value(28.0), Value((-13.0)), Value(1.0)}), listed({Value(8.0), Value((-20.0)), Value(28.0), Value((-24.6)), Value(1.6)}), listed({Value(9.0), Value((-10.6)), Value(28.0), Value((-22.0)), Value(1.2)})})); t216641.next();) { const Value t216642 = listOf(t216641.now()); Value a2_96381 = element(t216642, 0.0); Value b_96382 = element(t216642, 1.0); Value c2_96383 = element(t216642, 2.0); Value d_96384 = element(t216642, 3.0); Value w_96385 = element(t216642, 4.0);
{
(void)({ const Value t216643 = P15_96377; ({ const Value t216644[] = {glue({TX(264), a2_96381, TX(1), b_96382, TX(245), c2_96383, TX(1), d_96384}), w_96385, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t216643, NM(579), SITE(142064), t216644, uint32_t(4)); }); });
(void)({ const Value t216645 = P15_96377; ({ const Value t216646[] = {glue({TX(264), a2_96381, TX(1), add(b_96382, Value((num(w_96385) * 0.25))), TX(245), c2_96383, TX(1), add(d_96384, Value((num(w_96385) * 0.25)))}), Value((num(w_96385) * 0.25)), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t216645, NM(579), SITE(142065), t216646, uint32_t(4)); }); });
}
}
(void)({ const Value t216647 = P15_96377; ({ const Value t216648[] = {G21_96379, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t216647, NM(127), SITE(142066), t216648, uint32_t(2)); }); });
(void)({ const Value t216649 = P15_96377; ({ const Value t216650[] = {T6_96378, TX(2674)}; invoke(t216649, NM(127), SITE(142067), t216650, uint32_t(2)); }); });
(void)({ const Value t216651 = P15_96377; ({ const Value t216652[] = {T6_96378, Value((-40.0)), Value((-4.0)), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(0.85), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.25)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.55)})})}; invoke(t216651, NM(1923), SITE(142068), t216652, uint32_t(4)); }); });
for (Walk t216653(listed({Value(32.2), Value(35.8), Value(39.4), Value(43.0)})); t216653.next();) { Value x_96386 = t216653.now();
(void)({ const Value t216654 = P15_96377; ({ const Value t216655[] = {glue({TX(264), x_96386, TX(10230)}), Value(0.6), TX(246), Value(0.85)}; invoke(t216654, NM(579), SITE(142069), t216655, uint32_t(4)); }); });
}
(void)({ const Value t216656 = P15_96377; ({ const Value t216657[] = {({ const Value t216658[] = {TX(10231)}; call(G.s_4354, undefined, t216658, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.5)}; invoke(t216656, NM(579), SITE(142070), t216657, uint32_t(4)); }); });
Value N9_96380 = ({ const Value t216659[] = {TX(10232)}; call(G.m_4355, undefined, t216659, uint32_t(1)); });
(void)({ const Value t216660 = P15_96377; ({ const Value t216661[] = {N9_96380}; invoke(t216660, NM(202), SITE(142071), t216661, uint32_t(1)); }); });
(void)({ const Value t216662 = P15_96377; ({ const Value t216663[] = {N9_96380, Value((-24.0)), Value((-5.6)), listed({listed({Value(0.0), TX(371), Value(0.35)}), listed({Value(0.6), TX(293), Value(0.08)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t216662, NM(266), SITE(142072), t216663, uint32_t(4)); }); });
(void)({ const Value t216664 = P15_96377; ({ const Value t216665[] = {N9_96380, Value((-24.0)), Value(24.0), listed({listed({Value(0.0), TX(1913), Value(0.45)}), listed({Value(0.25), TX(1913), Value(0.04)}), listed({Value(0.5), TX(293), Value(0.12)}), listed({Value(0.75), TX(1913), Value(0.04)}), listed({Value(1.0), TX(1913), Value(0.45)})})}; invoke(t216664, NM(1922), SITE(142073), t216665, uint32_t(4)); }); });
(void)({ const Value t216666 = P15_96377; ({ const Value t216667[] = {({ const Value t216668[] = {TX(10233)}; call(G.s_4354, undefined, t216668, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.6)}; invoke(t216666, NM(204), SITE(142074), t216667, uint32_t(4)); }); });
(void)({ const Value t216669 = P15_96377; ({ const Value t216670[] = {TX(10234), Value(0.5), TX(246), Value(0.9)}; invoke(t216669, NM(204), SITE(142075), t216670, uint32_t(4)); }); });
return undefined;
}
// bonnet 132444
Value w16424(const Call& c) { (void)c;     Value P15_97222 = c[0]; 
(void)({ const Value t222941 = P15_97222; ({ const Value t222942[] = {TX(11362), Value((-20.0)), Value((-11.4)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.6), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t222941, NM(266), SITE(144181), t222942, uint32_t(4)); }); });
(void)({ const Value t222943 = P15_97222; ({ const Value t222944[] = {TX(11363), Value(0.9), TX(246), Value(1.0)}; invoke(t222943, NM(204), SITE(144182), t222944, uint32_t(4)); }); });
(void)({ const Value t222945 = P15_97222; ({ const Value t222946[] = {TX(11364), Value(0.9), TX(246), Value(1.0)}; invoke(t222945, NM(204), SITE(144183), t222946, uint32_t(4)); }); });
return undefined;
}
// rear 137790
Value w16643(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98558 = c[0]; 
(void)({ const Value t232200 = P15_98558; ({ const Value t232201[] = {({ const Value t232202[] = {Value((-62.0)), Value(19.0), Value(124.0), Value(22.0)}; call(G.box7_4384, undefined, t232202, uint32_t(4)); }), TX(246)}; invoke(t232200, NM(202), SITE(147783), t232201, uint32_t(2)); }); });
(void)({ const Value t232203 = P15_98558; ({ const Value t232204[] = {Value(72.4), Value(31.4), Value(23.6)}; invoke(t232203, NM(754), SITE(147784), t232204, uint32_t(3)); }); });
(void)({ const Value t232205[] = {P15_98558, ({ const Value t232206[] = {G.E48r_4529}; call(G.half2_4379, undefined, t232206, uint32_t(1)); }), Value(173.5), Value(23.0), Value(124.4), Value(86.0)}; call(G.paint2_4386, undefined, t232205, uint32_t(6)); });
(void)({ const Value t232207[] = {P15_98558, ({ const Value t232208[] = {TX(13248)}; call(G.half2_4379, undefined, t232208, uint32_t(1)); }), ({ const Value t232209[] = {TX(13249)}; call(G.half2_4379, undefined, t232209, uint32_t(1)); }), Value(92.0), Value(117.0)}; call(G.pane6_4388, undefined, t232207, uint32_t(5)); });
for (Walk t232210(listed({Value(99.0), Value(103.0), Value(107.0), Value(111.0)})); t232210.next();) { Value y_98562 = t232210.now();
(void)({ const Value t232211 = P15_98558; ({ const Value t232212[] = {({ const Value t232213[] = {glue({TX(9822), add(y_98562, Value(0.5)), TX(235), Value((64.0 - ((num(y_98562) - 97.0) * 0.6))), TX(1), y_98562})}; call(G.arch2_4380, undefined, t232213, uint32_t(1)); }), Value(0.2), TX(2656), Value(0.3)}; invoke(t232211, NM(204), SITE(147785), t232212, uint32_t(4)); }); });
}
(void)({ const Value t232214 = P15_98558; ({ const Value t232215[] = {({ const Value t232216[] = {TX(13250)}; call(G.run4_4382, undefined, t232216, uint32_t(1)); }), Value(1.0), TX(246), Value(0.95)}; invoke(t232214, NM(204), SITE(147786), t232215, uint32_t(4)); }); });
(void)({ const Value t232217 = P15_98558; ({ const Value t232218[] = {({ const Value t232219[] = {Value((-33.0)), Value(96.8), Value(1.6), Value(1.2)}; call(G.ov4_4383, undefined, t232219, uint32_t(4)); }), TX(246)}; invoke(t232217, NM(202), SITE(147787), t232218, uint32_t(2)); }); });
Value B13_98559 = ({ const Value t232220[] = {TX(13251)}; call(G.half2_4379, undefined, t232220, uint32_t(1)); });
(void)({ const Value t232221 = P15_98558; ({ const Value t232222[] = {B13_98559, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t232221, NM(202), SITE(147788), t232222, uint32_t(2)); }); });
(void)({ const Value t232223 = P15_98558; ({ const Value t232224[] = {B13_98559, Value(88.0), Value(98.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.5), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.9)})})}; invoke(t232223, NM(266), SITE(147789), t232224, uint32_t(4)); }); });
(void)({ const Value t232225 = P15_98558; ({ const Value t232226[] = {({ const Value t232227[] = {TX(13252)}; call(G.arch2_4380, undefined, t232227, uint32_t(1)); }), Value(0.5), TX(246), Value(0.7)}; invoke(t232225, NM(204), SITE(147790), t232226, uint32_t(4)); }); });
(void)({ const Value t232228 = P15_98558; ({ const Value t232229[] = {({ const Value t232230[] = {TX(13253)}; call(G.half2_4379, undefined, t232230, uint32_t(1)); }), Value(81.0), Value(90.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.5), TX(293), Value(0.4)}), listed({Value(1.0), TX(293), Value(0.1)})})}; invoke(t232228, NM(266), SITE(147791), t232229, uint32_t(4)); }); });
(void)({ const Value t232231 = P15_98558; ({ const Value t232232[] = {({ const Value t232233[] = {TX(13254)}; call(G.arch2_4380, undefined, t232233, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.7)}; invoke(t232231, NM(204), SITE(147792), t232232, uint32_t(4)); }); });
(void)({ const Value t232234 = P15_98558; ({ const Value t232235[] = {TX(13255), Value(0.4), TX(2629), Value(0.7)}; invoke(t232234, NM(579), SITE(147793), t232235, uint32_t(4)); }); });
(void)({ const Value t232236 = P15_98558; ({ const Value t232237[] = {({ const Value t232238[] = {TX(13256)}; call(G.run4_4382, undefined, t232238, uint32_t(1)); }), Value(0.3), TX(2629), Value(0.35)}; invoke(t232236, NM(579), SITE(147794), t232237, uint32_t(4)); }); });
(void)({ const Value t232239 = P15_98558; ({ const Value t232240[] = {({ const Value t232241[] = {Value(0.0), Value(84.4), Value(1.2)}; call(G.ov4_4383, undefined, t232241, uint32_t(3)); }), TX(246), Value(0.8)}; invoke(t232239, NM(202), SITE(147795), t232240, uint32_t(3)); }); });
Value L5_98560 = ({ const Value t232242[] = {TX(13257)}; call(G.shut_4381, undefined, t232242, uint32_t(1)); });
(void)({ const Value t232243 = P15_98558; ({ const Value t232244[] = {L5_98560, listed({Value(18.0), Value(18.0), Value(19.0)})}; invoke(t232243, NM(127), SITE(147796), t232244, uint32_t(2)); }); });
(void)({ const Value t232245 = P15_98558; ({ const Value t232246[] = {TX(192), ({ const Value t232247[] = {Value(32.0), Value(68.0), Value(11.6), Value(7.0)}; call(G.box7_4384, undefined, t232247, uint32_t(4)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t232245, NM(287), SITE(147797), t232246, uint32_t(3)); }); });
(void)({ const Value t232248 = P15_98558; ({ const Value t232249[] = {TX(2648), ({ const Value t232250[] = {Value(44.6), Value(68.0), Value(11.0), Value(7.0)}; call(G.box7_4384, undefined, t232250, uint32_t(4)); }), listed({Value(212.0), Value(214.0), Value(212.0)})}; invoke(t232248, NM(287), SITE(147798), t232249, uint32_t(3)); }); });
(void)({ const Value t232251 = P15_98558; ({ const Value t232252[] = {TX(1999), ({ const Value t232253[] = {TX(13258)}; call(G.shut_4381, undefined, t232253, uint32_t(1)); }), listed({Value(218.0), Value(112.0), Value(36.0)})}; invoke(t232251, NM(287), SITE(147799), t232252, uint32_t(3)); }); });
(void)({ const Value t232254 = P15_98558; ({ const Value t232255[] = {TX(47), ({ const Value t232256[] = {Value(32.0), Value(60.2), Value(11.6), Value(6.9)}; call(G.box7_4384, undefined, t232256, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t232254, NM(287), SITE(147800), t232255, uint32_t(3)); }); });
(void)({ const Value t232257 = P15_98558; ({ const Value t232258[] = {TX(47), ({ const Value t232259[] = {Value(44.6), Value(60.2), Value(11.0), Value(6.9)}; call(G.box7_4384, undefined, t232259, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t232257, NM(287), SITE(147801), t232258, uint32_t(3)); }); });
(void)({ const Value t232260 = P15_98558; ({ const Value t232261[] = {TX(192), ({ const Value t232262[] = {TX(13259)}; call(G.shut_4381, undefined, t232262, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t232260, NM(287), SITE(147802), t232261, uint32_t(3)); }); });
(void)({ const Value t232263 = P15_98558; ({ const Value t232264[] = {L5_98560, Value(59.0), Value(76.0), listed({listed({Value(0.0), TX(246), Value(0.26)}), listed({Value(0.55), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.22)})})}; invoke(t232263, NM(1923), SITE(147803), t232264, uint32_t(4)); }); });
{ double y_98563 = 61.6;
for (; (y_98563 < 75.0); (void)(y_98563 = (y_98563 + 1.7))) {
(void)({ const Value t232266 = P15_98558; ({ const Value t232267[] = {glue({TX(12870), Value(y_98563), TX(13260)}), Value(0.18), TX(246), Value(0.35)}; invoke(t232266, NM(579), SITE(147804), t232267, uint32_t(4)); }); });
} }
(void)({ const Value t232268 = P15_98558; ({ const Value t232269[] = {Value(0.0), Value(66.6), Value(52.0), Value(11.0)}; invoke(t232268, NM(670), SITE(147805), t232269, uint32_t(4)); }); });
for (Walk t232270(listed({Value(51.4), Value(53.4), Value(55.4)})); t232270.next();) { Value y_98564 = t232270.now();
(void)({ const Value t232271 = P15_98558; ({ const Value t232272[] = {({ const Value t232273[] = {glue({TX(9822), y_98564, TX(13261), y_98564})}; call(G.arch2_4380, undefined, t232273, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.6)}; invoke(t232271, NM(204), SITE(147806), t232272, uint32_t(4)); }); });
}
(void)({ const Value t232274 = P15_98558; ({ const Value t232275[] = {({ const Value t232276[] = {TX(13262)}; call(G.half2_4379, undefined, t232276, uint32_t(1)); }), Value(49.0), Value(58.0), listed({listed({Value(0.0), TX(293), Value(0.5)}), listed({Value(1.0), TX(293), Value(0.0)})})}; invoke(t232274, NM(266), SITE(147807), t232275, uint32_t(4)); }); });
Value R5_98561 = ({ const Value t232277[] = {TX(13263)}; call(G.half2_4379, undefined, t232277, uint32_t(1)); });
(void)({ const Value t232278 = P15_98558; ({ const Value t232279[] = {R5_98561, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t232278, NM(202), SITE(147808), t232279, uint32_t(2)); }); });
(void)({ const Value t232280 = P15_98558; ({ const Value t232281[] = {R5_98561, Value(41.0), Value(48.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.9)})})}; invoke(t232280, NM(266), SITE(147809), t232281, uint32_t(4)); }); });
(void)({ const Value t232282 = P15_98558; ({ const Value t232283[] = {({ const Value t232284[] = {TX(13264)}; call(G.half2_4379, undefined, t232284, uint32_t(1)); }), Value(36.0), Value(41.4), listed({listed({Value(0.0), TX(371), Value(0.35)}), listed({Value(1.0), TX(371), Value(0.55)})})}; invoke(t232282, NM(266), SITE(147810), t232283, uint32_t(4)); }); });
(void)({ const Value t232285 = P15_98558; ({ const Value t232286[] = {({ const Value t232287[] = {TX(13265)}; call(G.half2_4379, undefined, t232287, uint32_t(1)); }), TX(246)}; invoke(t232285, NM(202), SITE(147811), t232286, uint32_t(2)); }); });
(void)({ const Value t232288 = P15_98558; ({ const Value t232289[] = {({ const Value t232290[] = {TX(13266)}; call(G.half2_4379, undefined, t232290, uint32_t(1)); }), Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1913), Value(0.7)}), listed({Value(0.7), TX(371), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.4)})})}; invoke(t232288, NM(266), SITE(147812), t232289, uint32_t(4)); }); });
(void)({ const Value t232291 = P15_98558; ({ const Value t232292[] = {({ const Value t232293[] = {TX(13267)}; call(G.run4_4382, undefined, t232293, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.7)}; invoke(t232291, NM(579), SITE(147813), t232292, uint32_t(4)); }); });
(void)({ const Value t232294 = P15_98558; ({ const Value t232295[] = {({ const Value t232296[] = {TX(13268)}; call(G.shut_4381, undefined, t232296, uint32_t(1)); }), TX(246)}; invoke(t232294, NM(202), SITE(147814), t232295, uint32_t(2)); }); });
(void)({ const Value t232297 = P15_98558; ({ const Value t232298[] = {Value((-35.6)), Value(24.4), Value(5.2), Value(4.6), Value(false)}; invoke(t232297, NM(932), SITE(147815), t232298, uint32_t(5)); }); });
(void)({ const Value t232299 = P15_98558; ({ const Value t232300[] = {({ const Value t232301[] = {TX(13269)}; call(G.run4_4382, undefined, t232301, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.6)}; invoke(t232299, NM(579), SITE(147816), t232300, uint32_t(4)); }); });
return undefined;
}
// draw 139330
Value w16723(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99082 = c[0]; Value L5_99083 = c[1]; Value X_99084 = c[2]; 
(void)({ const Value t235158[] = {P15_99082, L5_99083, X_99084, made(SHAPE(2295), {Value(0.84), Value(0.8), Value(8.0), Value(9.0), Value(4.0), Value(0.8), Value(0.42), Value(2.0), Value(0.06)})}; call(G.plain9_4565, undefined, t235158, uint32_t(4)); });
return undefined;
}
// cross5 139682
Value w16778(const Call& c) { (void)c;     Value a2_99348 = c[0]; Value b_99349 = c[1]; 
return listed({Value(({ double t235739 = ({ Value t235737 = element(a2_99348, 1.0); (num(t235737) * num(element(b_99349, 2.0))); }); (t235739 - ({ Value t235738 = element(a2_99348, 2.0); (num(t235738) * num(element(b_99349, 1.0))); })); })), Value(({ double t235742 = ({ Value t235740 = element(a2_99348, 2.0); (num(t235740) * num(element(b_99349, 0.0))); }); (t235742 - ({ Value t235741 = element(a2_99348, 0.0); (num(t235741) * num(element(b_99349, 2.0))); })); })), Value(({ double t235745 = ({ Value t235743 = element(a2_99348, 0.0); (num(t235743) * num(element(b_99349, 1.0))); }); (t235745 - ({ Value t235744 = element(a2_99348, 1.0); (num(t235744) * num(element(b_99349, 0.0))); })); }))});
}
// function 140700
Value w16922(const Call& c) { (void)c;   const Value y_99871 = c.fn->held_()[0]; const Value PY_99875 = c.fn->held_()[1]; const double r_99872 = num(c.fn->held_()[2]);  Value h4_99878 = c[0]; Value z__99879 = c[1]; 
return add(y_99871, Value(((num(({ const Value t237038[] = {h4_99878, z__99879}; call(PY_99875, undefined, t237038, uint32_t(2)); })) - num(y_99871)) * r_99872)));
}
// constructor 141883
Value w17008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t238508 = ({ const Value t238506[] = {Value(({ double t238507 = G.NR_4663; (t238507 * G.RP_4664); }))}; construct(global(NM(467), SITE(151231)), t238506, uint32_t(1)); }); set(self, NM(832), t238508, SITE(151232)); t238508; });
(void)({ const Value t238510 = ({ const Value t238509[] = {Value(G.NR_4663)}; construct(global(NM(1366), SITE(151233)), t238509, uint32_t(1)); }); set(self, NM(570), t238510, SITE(151234)); t238510; });
(void)({ const Value t238511 = listed({Value((-1.0)), Value((-1.0))}); set(self, NM(132), t238511, SITE(151235)); t238511; });
(void)({ const Value t238512 = listed({Value(0.0), Value(0.0)}); set(self, NM(248), t238512, SITE(151236)); t238512; });
(void)({ const double t238513 = 0.0; set(self, NM(146), Value(t238513), SITE(151237)); t238513; });
(void)({ const double t238514 = 0.0; set(self, NM(154), Value(t238514), SITE(151238)); t238514; });
(void)({ const double t238515 = 0.0; set(self, NM(1454), Value(t238515), SITE(151239)); t238515; });
(void)({ const Value t238516 = self; invoke(t238516, NM(199), SITE(151240), nullptr, uint32_t(0)); });
return self;
}
// ask 142339
Value w17030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100620 = c[0]; Value s2_100621 = c[1]; 
bool all6_100622 = true;
for (Walk t238874(({ const Value t238878 = ({ Value t238876; t238876 = ({ const Value t238877 = get(self, NM(571), SITE(151525)); if (t238877.none()) goto L238875; get(t238877, NM(204), SITE(151526)); }); L238875: t238876; }); truthy(t238878) ? t238878 : Value(array()); })); t238874.next();) { Value o_100623 = t238874.now();
{
double d_100624 = (num(get(o_100623, NM(78), SITE(151527))) - num(s2_100621));
if (((d_100624 < (-14.0)) || (d_100624 > 350.0))) {
continue;
}
const Value t238880 = listOf(({ const Value t238879[] = {o_100623, get(get(get(A3_100620, NM(4), SITE(151528)), NM(79), SITE(151529)), NM(50), SITE(151530))}; call(G.keyOf_4712, undefined, t238879, uint32_t(2)); })); Value key7_100625 = element(t238880, 0.0); Value spec2_100626 = element(t238880, 1.0);
if (!truthy(({ const Value t238881 = get(A3_100620, NM(1795), SITE(151531)); ({ const Value t238882[] = {key7_100625, spec2_100626}; invoke(t238881, NM(1099), SITE(151532), t238882, uint32_t(2)); }); }))) {
(void)(all6_100622 = false);
}
}
}
return Value(all6_100622);
}
// function 142413
Value w17038(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_100669 = c.fn->held_()[0]; const bool still12_100668 = truthy(c.fn->held_()[1]); const Value o_100663 = c.fn->held_()[2]; const Value t_100632 = c.fn->held_()[3]; const Value i_100662 = c.fn->held_()[4]; const Value l_100633 = c.fn->held_()[5]; const Value s2_100629 = c.fn->held_()[6]; const Value H6_100636 = c.fn->held_()[7]; const Value lie2_100670 = c.fn->held_()[8]; const Value w_100631 = c.fn->held_()[9];  Value p_100672 = c[0]; Value n3_100673 = c[1]; 
Value q2_100674 = ({ const Value t239129 = element(st6_100669, n3_100673); truthy(t239129) ? t239129 : element(st6_100669, 0.0); }); Value X_100675 = (still12_100668 ? get(o_100663, NM(78), SITE(151760)) : ({ Value t239130 = get(q2_100674, NM(114), SITE(151761)); add(t239130, (truthy(get(o_100663, NM(1505), SITE(151763))) ? Value(0.0) : get(p_100672, NM(433), SITE(151762)))); })); Value at18_100676 = ({ const Value t239131 = t_100632; ({ const Value t239132[] = {X_100675, Value(object())}; invoke(t239131, NM(54), SITE(151764), t239132, uint32_t(2)); }); }); Value y_100677 = (still12_100668 ? get(o_100663, NM(742), SITE(151765)) : ({ const Value t239133[] = {Value((num(X_100675) - num(get(i_100662, NM(78), SITE(151766))))), get(o_100663, NM(742), SITE(151767))}; call(G.lat_1465, undefined, t239133, uint32_t(2)); }));
(void)({ const Value t239134 = l_100633; ({ const Value t239135[] = {made(SHAPE(2352), {o_100663, p_100672, n3_100673, Value((num(X_100675) - num(s2_100629))), ({ Value t239136 = get(at18_100676, NM(7), SITE(151768)); add(t239136, Value((std::cos(num(get(at18_100676, NM(126), SITE(151769)))) * num(y_100677)))); }), (still12_100668 ? f17032(get(o_100663, NM(78), SITE(151770)), w_100631) : ({ Value t239138 = get(q2_100674, NM(203), SITE(151771)); add(t239138, Value(({ double t239137 = (num(X_100675) - num(get(q2_100674, NM(114), SITE(151772)))); (t239137 * std::tan(num(get(q2_100674, NM(126), SITE(151773))))); }))); })), ({ Value t239139 = get(at18_100676, NM(139), SITE(151774)); add(t239139, Value((std::sin(num(get(at18_100676, NM(126), SITE(151775)))) * num(y_100677)))); }), ({ Value t239141 = add(get(at18_100676, NM(126), SITE(151776)), lie2_100670); add(t239141, ({ const Value t239140 = get(o_100663, NM(805), SITE(151777)); truthy(t239140) ? t239140 : Value(0.0); })); }), (still12_100668 ? Value(0.0) : get(q2_100674, NM(126), SITE(151778))), Value(0.0)})}; invoke(t239134, NM(2), SITE(151779), t239135, uint32_t(1)); }); });
return undefined;
}
// function 143539
Value w17136(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value s2_101160 = c.fn->held_()[0]; const Value back6_101172 = c.fn->held_()[1]; const Value here3_101193 = c.fn->held_()[2]; const Value open__101194 = c.fn->held_()[3]; const Value L5_101192 = c.fn->held_()[4];   
return ({ double t240887 = ((num(s2_101160) - num(back6_101172)) - 6.0); f5134(self, s2_101160, t240887, (truthy(get(here3_101193, NM(491), SITE(153340))) ? 0.0 : ({ Value t240886 = ({ const Value t240884 = get(open__101194, NM(134), SITE(153338)); truthy(t240884) ? t240884 : Value(0.0); }); (num(t240886) * (1.0 - num(({ const Value t240885 = get(open__101194, NM(1064), SITE(153339)); truthy(t240885) ? t240885 : Value(0.0); })))); })), L5_101192); });
}
// function 143613
Value w17147(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_101161 = c.fn->held_()[0]; const Value near14_101217 = c.fn->held_()[1]; const Value s2_101160 = c.fn->held_()[2]; const Value f3_101189 = c.fn->held_()[3]; const Value O2_101216 = c.fn->held_()[4]; const Value lit8_101200 = c.fn->held_()[5]; const Value ex_101184 = c.fn->held_()[6]; const Value ey_101185 = c.fn->held_()[7]; const Value ez_101186 = c.fn->held_()[8];  Value w2_101290 = c[0]; 
(void)({ const Value t240934 = gl_101161; ({ const Value t240935[] = {TX(13745), listed({Value(0.0), Value(0.0), Value((G.SEE2_4116 * 0.98)), w2_101290})}; invoke(t240934, NM(200), SITE(153379), t240935, uint32_t(2)); }); });
for (Walk t240936(near14_101217); t240936.next();) { Value q2_101291 = t240936.now();
if ((less(w2_101290, Value(2.0), 0) || ((num(get(q2_101291, NM(78), SITE(153380))) - num(s2_101160)) < 420.0))) {
{
for (Walk t240937(get(q2_101291, NM(418), SITE(153381))); t240937.next();) { Value i_101292 = t240937.now();
if (truthy(({ const Value t240945 = ({ const Value t240942 = ({ const Value t240941 = ({ Value t240939; t240939 = ({ const Value t240940 = i_101292; if (t240940.none()) goto L240938; get(t240940, NM(265), SITE(153382)); }); L240938: t240939; }); !truthy(t240941) ? t240941 : get(i_101292, NM(153), SITE(153383)); }); !truthy(t240942) ? t240942 : Value(equal(get(get(i_101292, NM(265), SITE(153384)), NM(57), SITE(153385)), TX(2524))); }); !truthy(t240945) ? t240945 : Value(!truthy(({ const Value t240944 = get(i_101292, NM(589), SITE(153386)); !truthy(t240944) ? t240944 : Value(({ double t240943 = (num(get(i_101292, NM(589), SITE(153387))) * num(f3_101189)); (t240943 < (0.42 * (num(get(q2_101291, NM(78), SITE(153388))) - num(s2_101160)))); })); }))); }))) {
{
(void)({ const Value t240946 = gl_101161; ({ const Value t240947[] = {get(i_101292, NM(153), SITE(153389))}; invoke(t240946, NM(1090), SITE(153390), t240947, uint32_t(1)); }); });
(void)f17141(i_101292, gl_101161, lit8_101200);
(void)({ const Value t240948 = gl_101161; ({ const Value t240949[] = {TX(660), f17127(q2_101291, ex_101184, ey_101185, ez_101186)}; invoke(t240948, NM(200), SITE(153391), t240949, uint32_t(2)); }); });
(void)({ const Value t240950 = gl_101161; ({ const Value t240951[] = {get(i_101292, NM(265), SITE(153392))}; invoke(t240950, NM(334), SITE(153393), t240951, uint32_t(1)); }); });
if (truthy(get(i_101292, NM(2732), SITE(153394)))) {
{
(void)({ const Value t240952 = gl_101161; ({ const Value t240953[] = {TX(3238), ({ const Value t240955 = ({ const Value t240954 = get(i_101292, NM(225), SITE(153395)); truthy(t240954) ? t240954 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); ({ const Value t240956[] = {Value(function(w17148, "", 2, {lit8_101200}, 2))}; invoke(t240955, NM(16), SITE(153396), t240956, uint32_t(1)); }); })}; invoke(t240952, NM(200), SITE(153397), t240953, uint32_t(2)); }); });
(void)({ const Value t240957 = gl_101161; ({ const Value t240958[] = {get(i_101292, NM(2732), SITE(153398))}; invoke(t240957, NM(334), SITE(153399), t240958, uint32_t(1)); }); });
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
// function 144304
Value w17232(const Call& c) { (void)c;   const Value uf_101832 = c.fn->held_()[0];  const Value t242072 = listOf(c[0]); Value u_101840 = element(t242072, 0.0); 
return Value(less(u_101840, uf_101832, 1));
}
// door 145710
Value w17334(const Call& c) { Globals& G = *now_; (void)c;     Value D10_102220 = c[0]; 
(void)({ const Value t243932 = D10_102220; ({ const Value t243933[] = {TX(13806), Value(0.5), TX(246), Value(0.7)}; invoke(t243932, NM(204), SITE(155188), t243933, uint32_t(4)); }); });
{ double k_102222 = (-20.0);
for (; (k_102222 < 80.0); (void)(k_102222 = (k_102222 + 3.0))) {
{
(void)({ const Value t243935 = D10_102220; ({ const Value t243936[] = {listed({listed({Value(k_102222), Value(6.0)}), listed({Value((k_102222 + 24.0)), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t243935, NM(204), SITE(155189), t243936, uint32_t(4)); }); });
(void)({ const Value t243937 = D10_102220; ({ const Value t243938[] = {listed({listed({Value((k_102222 + 24.0)), Value(6.0)}), listed({Value(k_102222), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t243937, NM(204), SITE(155190), t243938, uint32_t(4)); }); });
}
} }
Value I2_102221 = TX(14032);
(void)({ const Value t243939 = D10_102220; ({ const Value t243940[] = {I2_102221, listed({Value(24.0), Value(25.0), Value(25.0)})}; invoke(t243939, NM(202), SITE(155191), t243940, uint32_t(2)); }); });
(void)({ const Value t243941 = D10_102220; ({ const Value t243942[] = {I2_102221, Value(0.6), listed({Value(110.0), Value(112.0), Value(106.0)}), Value(0.6)}; invoke(t243941, NM(48), SITE(155192), t243942, uint32_t(4)); }); });
(void)({ const Value t243943 = D10_102220; ({ const Value t243944[] = {TX(14033), Value(0.7), TX(246), Value(1.0), Value(3.0)}; invoke(t243943, NM(204), SITE(155193), t243944, uint32_t(5)); }); });
(void)({ const Value t243945 = D10_102220; ({ const Value t243946[] = {TX(14034), Value(0.3), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.7), Value(3.0)}; invoke(t243945, NM(204), SITE(155194), t243946, uint32_t(5)); }); });
(void)({ const Value t243947[] = {D10_102220, Value(8.0), Value(19.0), Value(3.0), Value(9.0), listed({Value(26.0), Value(28.0), Value(30.0)})}; call(G.crank6_4789, undefined, t243947, uint32_t(6)); });
(void)({ const Value t243948 = D10_102220; ({ const Value t243949[] = {TX(14035), Value(0.4), TX(246), Value(0.8)}; invoke(t243948, NM(204), SITE(155195), t243949, uint32_t(4)); }); });
for (Walk t243950(listed({listed({Value(3.0), Value(9.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(30.0), Value(9.0)}), listed({Value(56.0), Value(9.0)})})); t243950.next();) { const Value t243951 = listOf(t243950.now()); Value b_102223 = element(t243951, 0.0); Value h4_102224 = element(t243951, 1.0);
(void)({ const Value t243952 = D10_102220; ({ const Value t243953[] = {({ const Value t243954 = D10_102220; ({ const Value t243955[] = {b_102223, h4_102224, Value(0.8)}; invoke(t243954, NM(15), SITE(155196), t243955, uint32_t(3)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t243952, NM(202), SITE(155197), t243953, uint32_t(3)); }); });
}
return undefined;
}
// door 145798
Value w17339(const Call& c) { (void)c;     Value D10_102238 = c[0]; 
(void)({ const Value t244036 = D10_102238; ({ const Value t244037[] = {TX(13890), Value(0.4), TX(246), Value(0.8)}; invoke(t244036, NM(204), SITE(155238), t244037, uint32_t(4)); }); });
{ double b_102239 = 4.0;
for (; (b_102239 < 60.0); (void)(b_102239 = (b_102239 + 7.0))) {
(void)({ const Value t244039 = D10_102238; ({ const Value t244040[] = {({ const Value t244041 = D10_102238; ({ const Value t244042[] = {Value(b_102239), Value(1.7), Value(0.5)}; invoke(t244041, NM(15), SITE(155239), t244042, uint32_t(3)); }); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t244039, NM(202), SITE(155240), t244040, uint32_t(2)); }); });
} }
(void)({ const Value t244043 = D10_102238; ({ const Value t244044[] = {({ const Value t244045 = D10_102238; ({ const Value t244046[] = {Value(9.0), Value(9.0), Value(19.0), Value(12.4), Value(1.0)}; invoke(t244045, NM(113), SITE(155241), t244046, uint32_t(5)); }); }), TX(246)}; invoke(t244043, NM(202), SITE(155242), t244044, uint32_t(2)); }); });
(void)({ const Value t244047 = D10_102238; ({ const Value t244048[] = {TX(14048), Value(1.2), TX(46), Value(0.9), Value(2.0)}; invoke(t244047, NM(204), SITE(155243), t244048, uint32_t(5)); }); });
(void)({ const Value t244049 = D10_102238; ({ const Value t244050[] = {TX(14049), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t244049, NM(48), SITE(155244), t244050, uint32_t(4)); }); });
(void)({ const Value t244051 = D10_102238; ({ const Value t244052[] = {({ const Value t244053 = D10_102238; ({ const Value t244054[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t244053, NM(113), SITE(155245), t244054, uint32_t(5)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t244051, NM(202), SITE(155246), t244052, uint32_t(2)); }); });
(void)({ const Value t244055 = D10_102238; ({ const Value t244056[] = {({ const Value t244057 = D10_102238; ({ const Value t244058[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t244057, NM(113), SITE(155247), t244058, uint32_t(5)); }); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t244055, NM(48), SITE(155248), t244056, uint32_t(4)); }); });
return undefined;
}
// function 145986
Value w17356(const Call& c) { (void)c;      
return undefined;
}
// foot5 146032
Value w17369(const Call& c) { Globals& G = *now_; (void)c;     Value P15_102319 = c[0]; Value i_102320 = c[1]; Value C7_102321 = c[2]; 
Value w_102322 = get(C7_102321, NM(754), SITE(155382)); Value y_102323 = ({ const Value t244270 = G.Cab_4814; ({ const Value t244271[] = {i_102320}; invoke(t244270, NM(3635), SITE(155383), t244271, uint32_t(1)); }); });
if (!equal(i_102320, Value(5.0))) {
{
Value d_102324 = glue({TX(264), Value((num(get(w_102322, NM(7), SITE(155384))) - 4.2)), TX(1), y_102323, TX(245), add(get(w_102322, NM(7), SITE(155385)), Value(4.2)), TX(1), y_102323, TX(245), add(get(w_102322, NM(7), SITE(155386)), Value(5.4)), TX(14058), Value((num(get(w_102322, NM(7), SITE(155387))) - 5.4)), TX(14059)});
(void)({ const Value t244272 = P15_102319; ({ const Value t244273[] = {d_102324, Value((num(get(w_102322, NM(7), SITE(155388))) - 5.0)), add(get(w_102322, NM(7), SITE(155389)), Value(5.0)), listed({listed({Value(0.0), TX(246)}), listed({Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(1.0), TX(246)})})}; invoke(t244272, NM(1922), SITE(155390), t244273, uint32_t(4)); }); });
}
}
(void)({ const Value t244274 = P15_102319; ({ const Value t244275[] = {TX(14060), Value((-40.0)), Value((-72.0)), listed({listed({Value(0.0), TX(246), Value(0.0)}), listed({Value(0.22), TX(246), Value(0.3)}), listed({Value(0.44), TX(246), Value(0.93)}), listed({Value(0.6), TX(246), Value(1.0)}), listed({Value(1.0), TX(246), Value(1.0)})})}; invoke(t244274, NM(266), SITE(155391), t244275, uint32_t(4)); }); });
return undefined;
}
// out10 146080
Value f17377(Value v_102367, Value L5_102346) { 
return ({ const Value t244389 = L5_102346; ({ const Value t244390[] = {v_102367}; invoke(t244389, NM(297), SITE(155481), t244390, uint32_t(1)); }); });
}
Value w17377(const Call& c) { (void)c; const Value L5_102346 = c.fn->held_()[0]; return Value(f17377(c[0], L5_102346)); }
// clamp19 146855
Value w17431(const Call& c) { (void)c;     Value x_102683 = c[0]; Value t245179 = c[1]; if (t245179.undef()) t245179 = Value(0.0); Value a2_102684 = t245179; Value t245180 = c[2]; if (t245180.undef()) t245180 = Value(1.0); Value b_102685 = t245180; 
return (less(x_102683, a2_102684, 0) ? a2_102684 : (less(x_102683, b_102685, 1) ? b_102685 : x_102683));
}
// can 147143
Value w17467(const Call& c) { Globals& G = *now_; (void)c;     Value o_102790 = c[0]; Value u_102791 = c[1]; 
(void)({ const Value t245381[] = {o_102790, Value(G.STAND2_4867), Value(3.0), Value(16.0), TX(2249), TX(1279)}; call(G.pose3_4883, undefined, t245381, uint32_t(6)); });
(void)({ const Value t245382 = o_102790; const Value t245383 = Value(12.0); const Value t245384 = element(t245382, t245383); const Value t245385 = add(t245384, Value((0.04 * std::sin(((num(u_102791) * G.TAU62_4843) * 2.4))))); put(t245382, t245383, t245385); t245385; });
return undefined;
}
// function 148129
Value w17534(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const double t246528 = 0.0; set(self, NM(3673), Value(t246528), SITE(157129)); t246528; });
(void)({ const double t246529 = Jmin(num(get(self, NM(1359), SITE(157130))), 0.45); set(self, NM(1359), Value(t246529), SITE(157131)); t246529; });
return undefined;
}
// Y 149017
double f17576(Value m3_103567, Value y_103559, Value k_103560) { 
return (num(y_103559) - (num(m3_103567) * num(k_103560)));
}
// function 149177
Value w17588(const Call& c) { (void)c;   const Value n3_103628 = c.fn->held_()[0]; const Value x_103612 = c.fn->held_()[1]; const Value ox_103613 = c.fn->held_()[2]; const Value k_103615 = c.fn->held_()[3]; const Value y_103614 = c.fn->held_()[4];  Value p_103642 = c[0]; Value i_103643 = c[1]; 
return ({ const Value t248184 = ({ const Value t248181 = i_103643; !truthy(t248181) ? t248181 : Value(less(i_103643, Value((num(n3_103628) - 1.0)), 0)); }); !truthy(t248184) ? t248184 : ({ const Value t248182 = x_103612; ({ const Value t248183[] = {add(ox_103613, Value((num(element(p_103642, 0.0)) * num(k_103615)))), Value((num(y_103614) - ((num(element(p_103642, 1.0)) - 0.012) * num(k_103615))))}; invoke(t248182, NM(186), SITE(158680), t248183, uint32_t(2)); }); }); });
}
// function 151080
Value w17738(const Call& c) { (void)c;   const Value air_104640 = c.fn->held_()[0]; const Value x_104633 = c.fn->held_()[1]; const Value FIN_104637 = c.fn->held_()[2]; const Value end2_104636 = c.fn->held_()[3]; const double P15_104642 = num(c.fn->held_()[4]); const double W9_104643 = num(c.fn->held_()[5]);  Value y_104654 = c[0]; Value l_104655 = c[1]; 
(void)({ const Value t251218 = (truthy(air_104640) ? TX(14155) : TX(695)); set(x_104633, NM(27), t251218, SITE(161618)); t251218; });
(void)({ const Value t251219 = x_104633; ({ const Value t251220[] = {Value(f17736(Value(0.0), P15_104642, FIN_104637, end2_104636, W9_104643)), y_104654, Value(({ double t251221 = f17736(FIN_104637, P15_104642, FIN_104637, end2_104636, W9_104643); (t251221 - f17736(Value(0.0), P15_104642, FIN_104637, end2_104636, W9_104643)); })), Value(1.0)}; invoke(t251219, NM(46), SITE(161619), t251220, uint32_t(4)); }); });
{ double p_104656 = f17736(FIN_104637, P15_104642, FIN_104637, end2_104636, W9_104643);
for (; ({ double t251223 = p_104656; (t251223 < f17736(end2_104636, P15_104642, FIN_104637, end2_104636, W9_104643)); }); (void)(p_104656 = (p_104656 + 7.0))) {
(void)({ const Value t251224 = x_104633; ({ const Value t251225[] = {Value(p_104656), y_104654, Value(3.0), Value(1.0)}; invoke(t251224, NM(46), SITE(161620), t251225, uint32_t(4)); }); });
} }
return undefined;
}
// function 151309
Value w17756(const Call& c) { (void)c;     Value c2_104721 = c[0]; 
return Value(equal(get(get(c2_104721, NM(1230), SITE(161743)), NM(3789), SITE(161744)), Value(10.0)));
}
// own7 151428
Value w17790(const Call& c) { Globals& G = *now_; (void)c;     Value i_104767 = c[0]; 
Value v_104768 = element(call(G.all5_4983, undefined, nullptr, uint32_t(0)), i_104767);
return (equal(Value(kindOf(v_104768)), TX(112)) ? ({ const Value t251518[] = {v_104768}; call(G.clean2_4984, undefined, t251518, uint32_t(1)); }) : TX(2));
}
// along2 151934
Value w17853(const Call& c) { (void)c;     Value a2_104939 = c[0]; Value k_104940 = c[1]; 
double n3_104941 = (num(lengthOf(a2_104939, SITE(162468))) - 1.0);
if (less(k_104940, Value(0.0), 2)) {
return element(a2_104939, 0.0);
}
if (less(k_104940, Value(n3_104941), 3)) {
return element(a2_104939, n3_104941);
}
double i_104942 = double(i32(num(k_104940)) | i32(0.0)); double f3_104943 = (num(k_104940) - i_104942); double d_104944 = ({ Value t252075 = element(a2_104939, (i_104942 + 1.0)); (num(t252075) - num(element(a2_104939, i_104942))); });
if ((d_104944 <= 0.0)) {
return add(element(a2_104939, i_104942), Value((d_104944 * f3_104943)));
}
double u_104946 = f17854(((i_104942 > 0.0) ? ({ Value t252076 = element(a2_104939, i_104942); (num(t252076) - num(element(a2_104939, (i_104942 - 1.0)))); }) : 0.0), d_104944); double v_104947 = f17854(d_104944, (((i_104942 + 2.0) <= n3_104941) ? ({ Value t252077 = element(a2_104939, (i_104942 + 2.0)); (num(t252077) - num(element(a2_104939, (i_104942 + 1.0)))); }) : d_104944));
return add(element(a2_104939, i_104942), Value((f3_104943 * (u_104946 + (f3_104943 * ((((3.0 * d_104944) - (2.0 * u_104946)) - v_104947) + (f3_104943 * ((u_104946 + v_104947) - (2.0 * d_104944)))))))));
}
// waits 152143
Value w17875(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(2491), SITE(162542))) && !truthy(get(self, NM(538), SITE(162543)))));
}
// page 152227
Value w17882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value against_104999 = c[0]; 
const Value t252241 = get(self, NM(126), SITE(162639)); needObject(t252241); Value ask2_105000 = get(t252241, NM(556), SITE(162640)); Value group8_105001 = get(t252241, NM(2291), SITE(162641)); Value line10_105002 = get(t252241, NM(49), SITE(162642)); Value distance2_105003 = get(t252241, NM(3835), SITE(162643)); Value S37_105004 = get(t252241, NM(804), SITE(162644)); Value esc4_105005 = get(t252241, NM(3827), SITE(162645)); Value n3_105006 = get(self, NM(1356), SITE(162646)); Value place9_105010 = (truthy(n3_105006) ? get(n3_105006, NM(1098), SITE(162647)) : Value(G.FAILED_5022));
Value field5_105011 = (truthy(({ const Value t252248 = ({ const Value t252245 = regex(TX(14328), ""); ({ const Value t252246[] = {({ const Value t252247 = get(self, NM(126), SITE(162650)); invoke(t252247, NM(3830), SITE(162651), nullptr, uint32_t(0)); })}; invoke(t252245, NM(231), SITE(162652), t252246, uint32_t(1)); }); }); !truthy(t252248) ? t252248 : Value(!equal(place9_105010, Value(G.TOGETHER_5021))); })) ? ({ const Value t252242[] = {TX(14325), TX(14326), glue({TX(14327), ({ const Value t252243[] = {({ const Value t252244 = get(self, NM(126), SITE(162648)); invoke(t252244, NM(3830), SITE(162649), nullptr, uint32_t(0)); })}; call(esc4_105005, undefined, t252243, uint32_t(1)); }), TX(5058)})}; call(line10_105002, undefined, t252242, uint32_t(3)); }) : TX(2));
if (!equal(place9_105010, Value(G.TOGETHER_5021))) {
{
Value q2_105023 = TX(2);
if (truthy(({ const Value t252249 = get(self, NM(2772), SITE(162653)); truthy(t252249) ? t252249 : Value(equal(place9_105010, Value(G.FAILED_5022))); }))) {
(void)(q2_105023 = ({ Value t252257 = f17885((truthy(({ Value t252254; t252254 = ({ const Value t252255 = n3_105006; if (t252255.none()) goto L252253; get(t252255, NM(3837), SITE(162656)); }); L252253: t252254; })) ? TX(14329) : ({ const Value t252252 = ({ const Value t252251 = get(self, NM(2772), SITE(162654)); truthy(t252251) ? t252251 : ({ Value t252250 = G.OVER4_5023; element(t252250, get(n3_105006, NM(3836), SITE(162655))); }); }); truthy(t252252) ? t252252 : TX(14330); }))); add(t252257, ({ const Value t252256[] = {TX(14331), TX(14332), f17884(TX(363), TX(14333), undefined)}; call(line10_105002, undefined, t252256, uint32_t(3)); })); }));
} else {
if (equal(place9_105010, Value(G.VISITED_5019))) {
(void)(q2_105023 = ({ Value t252259 = f17885(glue({get(self, NM(731), SITE(162657)), TX(14334)})); add(t252259, ({ const Value t252258[] = {TX(14331), get(self, NM(731), SITE(162658)), glue({TX(14335), f17884(TX(3021), TX(14336), undefined), f17884(TX(14321), TX(5100), Value(1.0)), TX(2821)})}; call(line10_105002, undefined, t252258, uint32_t(3)); })); }));
} else {
if (equal(place9_105010, Value(G.KNOCKING_5020))) {
(void)(q2_105023 = ({ Value t252261 = f17885((truthy(get(self, NM(3826), SITE(162660))) ? glue({TX(14337), get(self, NM(731), SITE(162659)), TX(14338)}) : TX(14339))); add(t252261, ({ const Value t252260[] = {TX(14331), get(self, NM(731), SITE(162661)), f17884(TX(363), TX(14340), undefined)}; call(line10_105002, undefined, t252260, uint32_t(3)); })); }));
} else {
if (equal(get(self, NM(2491), SITE(162662)), TX(14318))) {
(void)(q2_105023 = ({ Value t252265 = (truthy(get(n3_105006, NM(1335), SITE(162664))) ? ({ Value t252263 = ({ const Value t252262[] = {TX(14331), TX(14341), glue({TX(14342), get(n3_105006, NM(1335), SITE(162663)), TX(6749)})}; call(line10_105002, undefined, t252262, uint32_t(3)); }); add(t252263, f17885(TX(14343))); }) : f17885(TX(14344))); add(t252265, ({ const Value t252264[] = {TX(14345), TX(14346), glue({TX(14347)})}; call(line10_105002, undefined, t252264, uint32_t(3)); })); }));
} else {
if (truthy(get(n3_105006, NM(3837), SITE(162665)))) {
(void)(q2_105023 = f17885(TX(14329)));
} else {
(void)(q2_105023 = (truthy(lengthOf(get(self, NM(414), SITE(162670)), SITE(162671))) ? ({ const Value t252270 = ({ const Value t252268 = ({ const Value t252266 = get(self, NM(414), SITE(162666)); ({ const Value t252267[] = {Value(0.0), Value(5.0)}; invoke(t252266, NM(232), SITE(162667), t252267, uint32_t(2)); }); }); ({ const Value t252269[] = {Value(function(w17886, "", 2, {line10_105002, esc4_105005}, 2))}; invoke(t252268, NM(16), SITE(162668), t252269, uint32_t(1)); }); }); ({ const Value t252271[] = {TX(2)}; invoke(t252270, NM(17), SITE(162669), t252271, uint32_t(1)); }); }) : f17885(TX(14348))));
}
}
}
}
}
return glue({TX(14349), ({ const Value t252272[] = {TX(14350), against_104999, field5_105011}; call(group8_105001, undefined, t252272, uint32_t(3)); }), TX(14351), ({ const Value t252273[] = {(equal(get(self, NM(2491), SITE(162672)), TX(14318)) ? TX(14319) : TX(14352)), q2_105023}; call(group8_105001, undefined, t252273, uint32_t(2)); }), TX(2821)});
}
}
Value host5_105012 = get(n3_105006, NM(3829), SITE(162673)); Value i_105013 = get(n3_105006, NM(1995), SITE(162674)); Value level2_105014 = ({ Value t252275; t252275 = ({ const Value t252279 = ({ Value t252278 = G.LEVELS3_4609; element(t252278, num(({ const Value t252276 = n3_105006; ({ const Value t252277[] = {TX(3211)}; invoke(t252276, NM(1996), SITE(162675), t252277, uint32_t(1)); }); }))); }); if (t252279.none()) goto L252274; get(t252279, NM(65), SITE(162676)); }); L252274: t252275; }); Value site_105015 = (truthy(({ const Value t252285 = ({ const Value t252283 = global(NM(51), SITE(162679)); ({ const Value t252284[] = {G.SITES_2121}; invoke(t252283, NM(479), SITE(162680), t252284, uint32_t(1)); }); }); ({ const Value t252286[] = {({ const Value t252287 = n3_105006; ({ const Value t252288[] = {TX(5008)}; invoke(t252287, NM(3838), SITE(162681), t252288, uint32_t(1)); }); })}; invoke(t252285, NM(306), SITE(162682), t252286, uint32_t(1)); }); })) ? get(({ Value t252282 = G.SITES_2121; element(t252282, ({ const Value t252280 = n3_105006; ({ const Value t252281[] = {TX(5008)}; invoke(t252280, NM(3838), SITE(162677), t252281, uint32_t(1)); }); })); }), NM(65), SITE(162678)) : TX(2)); Value LIGHTS3_105016 = listed({TX(14353), TX(14354)}); Value head6_105017 = ({ const Value t252289 = get(self, NM(126), SITE(162683)); invoke(t252289, NM(3839), SITE(162684), nullptr, uint32_t(0)); });
return glue({TX(14349), ({ const Value t252290[] = {TX(14350), (truthy(host5_105012) ? ({ const Value t252291 = get(self, NM(126), SITE(162685)); invoke(t252291, NM(1098), SITE(162686), nullptr, uint32_t(0)); }) : ({ const Value t252292[] = {TX(14355), TX(2867), f17883(site_105015)}; call(line10_105002, undefined, t252292, uint32_t(3)); })), (truthy(host5_105012) ? ({ const Value t252293[] = {TX(14356)}; call(distance2_105003, undefined, t252293, uint32_t(1)); }) : ({ const Value t252294[] = {TX(14357), TX(14356), f17883(({ const Value t252300 = ({ Value t252296; t252296 = ({ const Value t252299 = ({ const Value t252297 = G.DIST2_24; ({ const Value t252298[] = {Value(function(w17887, "", 1, {n3_105006}, 2))}; invoke(t252297, NM(381), SITE(162687), t252298, uint32_t(1)); }); }); if (t252299.none()) goto L252295; get(t252299, NM(65), SITE(162688)); }); L252295: t252296; }); truthy(t252300) ? t252300 : TX(2); }))}; call(line10_105002, undefined, t252294, uint32_t(3)); })), against_104999}; call(group8_105001, undefined, t252290, uint32_t(4)); }), TX(14351), ({ const Value t252301[] = {glue({TX(14358), get(self, NM(731), SITE(162689))}), ({ const Value t252302[] = {TX(14359), get(self, NM(731), SITE(162690)), f17883(((looseEqual(i_105013, null) || !truthy(element(get(get(self, NM(126), SITE(162693)), NM(1503), SITE(162694)), i_105013))) ? TX(14360) : glue({({ const Value t252303[] = {({ const Value t252304 = get(self, NM(126), SITE(162691)); ({ const Value t252305[] = {i_105013}; invoke(t252304, NM(3840), SITE(162692), t252305, uint32_t(1)); }); })}; call(esc4_105005, undefined, t252303, uint32_t(1)); }), (truthy(level2_105014) ? glue({TX(2807), level2_105014}) : TX(2))})))}; call(line10_105002, undefined, t252302, uint32_t(3)); }), (truthy(host5_105012) ? ({ const Value t252306[] = {TX(3618), TX(14361), LIGHTS3_105016, get(S37_105004, NM(1848), SITE(162695))}; call(ask2_105000, undefined, t252306, uint32_t(4)); }) : ({ const Value t252307[] = {TX(14362), TX(14361), f17883(element(LIGHTS3_105016, (truthy(get(n3_105006, NM(1848), SITE(162696))) ? 1.0 : 0.0)))}; call(line10_105002, undefined, t252307, uint32_t(3)); })), (truthy(host5_105012) ? ({ const Value t252308[] = {TX(369), TX(14363), listed({listed({Value(0.0), TX(14364)}), listed({Value(1.0), TX(14365)})}), get(self, NM(616), SITE(162697))}; call(ask2_105000, undefined, t252308, uint32_t(4)); }) : ({ const Value t252309[] = {TX(14366), TX(14363), f17883(({ const Value t252310 = head6_105017; truthy(t252310) ? t252310 : TX(14364); }))}; call(line10_105002, undefined, t252309, uint32_t(3)); })), ({ const Value t252311[] = {TX(14367), (truthy(get(n3_105006, NM(15), SITE(162704))) ? glue({TX(14368), get(n3_105006, NM(3841), SITE(162698)), TX(14369), get(n3_105006, NM(3842), SITE(162699)), TX(235), get(self, NM(731), SITE(162700))}) : (truthy(get(n3_105006, NM(3843), SITE(162703))) ? glue({get(self, NM(731), SITE(162701)), TX(14370)}) : glue({get(self, NM(731), SITE(162702)), TX(14371)}))), f17884(TX(4995), TX(14372), undefined)}; call(line10_105002, undefined, t252311, uint32_t(3)); })}; call(group8_105001, undefined, t252301, uint32_t(5)); }), TX(2821)});
}
// here 152492
Value w17911(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t252555 = ({ const Value t252554 = ({ const Value t252553 = self; invoke(t252553, NM(3878), SITE(163062), nullptr, uint32_t(0)); }); !truthy(t252554) ? t252554 : Value(equal(get(self, NM(1183), SITE(163063)), TX(39))); }); !truthy(t252555) ? t252555 : Value(less(get(self, NM(3865), SITE(163064)), Value(0.0), 1)); });
}
// on 152498
Value w17912(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_105102 = c[0]; Value t252556 = c[1]; if (t252556.undef()) t252556 = Value(object()); Value d_105103 = t252556; 
Value k_105104 = ({ const Value t252557 = element(G.NAMES10_5044, e_105102); truthy(t252557) ? t252557 : e_105102; });
if (!truthy(({ const Value t252558 = self; invoke(t252558, NM(3878), SITE(163065), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (!truthy(({ const Value t252559 = self; invoke(t252559, NM(151), SITE(163066), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_105105 = get(self, NM(586), SITE(163067)); Value p_105106 = get(self, NM(2940), SITE(163068)); Value W9_105107 = get(self, NM(604), SITE(163069)); bool first4_105108 = !truthy(element(get(n3_105105, NM(2196), SITE(163070)), k_105104));
(void)({ const double t252560 = 1.0; put(get(n3_105105, NM(2196), SITE(163071)), k_105104, Value(t252560)); t252560; });
(void)({ const Value t252561 = get(self, NM(153), SITE(163072)); set(self, NM(3881), t252561, SITE(163073)); t252561; });
{ const Value t252562 = k_105104; int t252563 = -1; if (t252563 < 0 && equal(t252562, TX(5018))) t252563 = 0; if (t252563 < 0 && equal(t252562, TX(2989))) t252563 = 1; if (t252563 < 0 && equal(t252562, TX(5286))) t252563 = 2; if (t252563 < 0 && equal(t252562, TX(14404))) t252563 = 3; if (t252563 < 0 && equal(t252562, TX(380))) t252563 = 4; if (t252563 < 0 && equal(t252562, TX(44))) t252563 = 5; if (t252563 < 0 && equal(t252562, TX(3467))) t252563 = 6; if (t252563 < 0 && equal(t252562, TX(14405))) t252563 = 7; if (t252563 < 0 && equal(t252562, TX(4793))) t252563 = 8; if (t252563 < 0 && equal(t252562, TX(14406))) t252563 = 9; if (t252563 < 0 && equal(t252562, TX(14407))) t252563 = 10; if (t252563 < 0 && equal(t252562, TX(14408))) t252563 = 11; if (t252563 < 0 && equal(t252562, TX(3328))) t252563 = 12; if (t252563 < 0 && equal(t252562, TX(14409))) t252563 = 13; if (t252563 < 0 && equal(t252562, TX(2963))) t252563 = 14; if (t252563 < 0 && equal(t252562, TX(4664))) t252563 = 15; if (t252563 < 0 && equal(t252562, TX(2968))) t252563 = 16; if (t252563 < 0 && equal(t252562, TX(14410))) t252563 = 17; if (t252563 < 0 && equal(t252562, TX(2903))) t252563 = 18; if (t252563 < 0 && equal(t252562, TX(5284))) t252563 = 19; if (t252563 < 0 && equal(t252562, TX(7977))) t252563 = 20; if (t252563 < 0 && equal(t252562, TX(14411))) t252563 = 21; if (t252563 < 0 && equal(t252562, TX(71))) t252563 = 22; if (t252563 < 0 && equal(t252562, TX(5414))) t252563 = 23; if (t252563 < 0 && equal(t252562, TX(5029))) t252563 = 24; if (t252563 < 0 && equal(t252562, TX(8886))) t252563 = 25; if (t252563 < 0 && equal(t252562, TX(2983))) t252563 = 26; if (t252563 < 0 && equal(t252562, TX(14412))) t252563 = 27; switch (t252563) {
case 0: {
{
Value stay_105109 = ({ const Value t252564[] = {({ Arr* t252565 = array(2); spread(t252565, ({ const Value t252566 = get(self, NM(1470), SITE(163074)); ({ const Value t252567[] = {Value(function(w17913, "", 1, {}, 2))}; invoke(t252566, NM(16), SITE(163075), t252567, uint32_t(1)); }); })); spread(t252565, ({ const Value t252568 = get(self, NM(483), SITE(163076)); ({ const Value t252569[] = {Value(function(w17914, "", 1, {}, 2))}; invoke(t252568, NM(16), SITE(163077), t252569, uint32_t(1)); }); })); Value{t252565}; })}; construct(global(NM(492), SITE(163078)), t252564, uint32_t(1)); });
(void)({ const Value t252577 = ({ const Value t252570 = global(NM(51), SITE(163079)); ({ const Value t252571[] = {({ const Value t252575 = ({ const Value t252572 = global(NM(51), SITE(163080)); ({ const Value t252573[] = {({ const Value t252574 = get(self, NM(756), SITE(163081)); truthy(t252574) ? t252574 : Value(object()); })}; invoke(t252572, NM(52), SITE(163082), t252573, uint32_t(1)); }); }); ({ const Value t252576[] = {Value(function(w17915, "", 1, {stay_105109}, 2))}; invoke(t252575, NM(53), SITE(163083), t252576, uint32_t(1)); }); })}; invoke(t252570, NM(1344), SITE(163084), t252571, uint32_t(1)); }); }); set(self, NM(756), t252577, SITE(163085)); t252577; });
}
(void)({ const Value t252578 = self; invoke(t252578, NM(1737), SITE(163086), nullptr, uint32_t(0)); });
(void)({ const Value t252579 = self; invoke(t252579, NM(762), SITE(163087), nullptr, uint32_t(0)); });
break;
}
case 1: {
if (((first4_105108 && ({ Value t252580 = get(self, NM(2814), SITE(163088)); equal(t252580, Value(G.READY2_5030)); })) && less(get(self, NM(3880), SITE(163089)), Value(0.75), 1))) {
{
(void)({ const Value t252581 = self; ({ const Value t252582[] = {Value(0.12)}; invoke(t252581, NM(3595), SITE(163090), t252582, uint32_t(1)); }); });
(void)({ const Value t252583 = self; ({ const Value t252584[] = {Value(0.3), Value(0.0), listed({TX(1576), TX(14413), TX(1332)}), made(SHAPE(2480), {Value(0.2)})}; invoke(t252583, NM(3882), SITE(163091), t252584, uint32_t(4)); }); });
}
}
break;
}
case 2: {
if ((first4_105108 && ({ Value t252585 = get(self, NM(2814), SITE(163092)); equal(t252585, Value(G.RUN5_5032)); }))) {
{
(void)({ const Value t252586 = self; ({ const Value t252587[] = {Value(0.25)}; invoke(t252586, NM(3595), SITE(163093), t252587, uint32_t(1)); }); });
(void)({ const Value t252588 = self; ({ const Value t252589[] = {Value(1.0), listed({TX(14414), TX(1140)}), made(SHAPE(2481), {Value(0.5), Value(true)})}; invoke(t252588, NM(2960), SITE(163094), t252589, uint32_t(3)); }); });
(void)({ const Value t252590 = self; ({ const Value t252591[] = {Value(0.7), Value(1.0), TX(14415), made(SHAPE(2482), {Value(0.9)})}; invoke(t252590, NM(3882), SITE(163095), t252591, uint32_t(4)); }); });
}
}
break;
}
case 3: {
(void)({ const double t252592 = 1.0; set(self, NM(3869), Value(t252592), SITE(163096)); t252592; });
(void)({ const Value t252593 = self; ({ const Value t252594[] = {Value(3.0), Value(0.9)}; invoke(t252593, NM(2298), SITE(163097), t252594, uint32_t(2)); }); });
if (first4_105108) {
(void)({ const Value t252595 = self; ({ const Value t252596[] = {Value(0.45), Value(0.0), TX(14416), made(SHAPE(2483), {Value(0.5), Value(true)})}; invoke(t252595, NM(3882), SITE(163098), t252596, uint32_t(4)); }); });
}
break;
}
case 4: {
(void)({ const double t252597 = 1.0; set(self, NM(3869), Value(t252597), SITE(163099)); t252597; });
(void)({ const Value t252598 = self; ({ const Value t252599[] = {Value(1.0), Value(0.5)}; invoke(t252598, NM(2298), SITE(163100), t252599, uint32_t(2)); }); });
break;
}
case 5: {
(void)({ const Value t252600 = self; invoke(t252600, NM(1940), SITE(163101), nullptr, uint32_t(0)); });
(void)({ const double t252601 = 0.0; set(self, NM(3869), Value(t252601), SITE(163102)); t252601; });
(void)({ const Value t252602 = self; ({ const Value t252603[] = {Value(0.3)}; invoke(t252602, NM(3595), SITE(163103), t252603, uint32_t(1)); }); });
(void)({ const Value t252604 = get(self, NM(153), SITE(163104)); set(n3_105105, NM(3884), t252604, SITE(163105)); t252604; });
(void)({ const Value t252605 = self; ({ const Value t252606[] = {Value(0.3), Value(1.0), TX(2865), made(SHAPE(2482), {Value(0.25)})}; invoke(t252605, NM(3882), SITE(163106), t252606, uint32_t(4)); }); });
break;
}
case 6: {
(void)({ const Value t252607 = self; invoke(t252607, NM(1940), SITE(163107), nullptr, uint32_t(0)); });
(void)({ const double t252608 = 0.0; set(self, NM(3869), Value(t252608), SITE(163108)); t252608; });
({ const Value t252609 = p_105106; const Value t252611 = get(t252609, NM(3871), SITE(163109)); const double t252612 = (num(t252611) + 1.0); set(t252609, NM(3871), Value(t252612), SITE(163110)); t252612; });
(void)({ const Value t252613 = self; ({ const Value t252614[] = {Value(0.2)}; invoke(t252613, NM(3595), SITE(163111), t252614, uint32_t(1)); }); });
(void)({ const Value t252615 = self; ({ const Value t252616[] = {Value(1.0), (less(get(p_105106, NM(3871), SITE(163112)), Value(2.0), 1) ? listed({TX(1083), TX(14417)}) : listed({TX(14417), TX(14414), TX(14418)})), made(SHAPE(2480), {Value(0.5)})}; invoke(t252615, NM(2960), SITE(163113), t252616, uint32_t(3)); }); });
(void)({ const Value t252617 = self; ({ const Value t252618[] = {Value(0.55), Value(1.0), TX(46), made(SHAPE(2482), {add(Value(1.1), ({ const Value t252619 = self; invoke(t252619, NM(1347), SITE(163114), nullptr, uint32_t(0)); }))})}; invoke(t252617, NM(3882), SITE(163115), t252618, uint32_t(4)); }); });
if (less(get(p_105106, NM(3871), SITE(163116)), Value(1.0), 1)) {
(void)({ const Value t252620 = self; ({ const Value t252621[] = {Value((0.4 + (num(W9_105107) * 0.5))), Value(1.0), (less(W9_105107, Value(0.6), 1) ? listed({TX(14419), TX(1083)}) : TX(1083)), made(SHAPE(2484), {Value(1.6), Value(0.4)})}; invoke(t252620, NM(3882), SITE(163117), t252621, uint32_t(4)); }); });
}
break;
}
case 7: {
if (first4_105108) {
{
(void)({ const Value t252622 = self; ({ const Value t252623[] = {Value(0.1)}; invoke(t252622, NM(3595), SITE(163118), t252623, uint32_t(1)); }); });
(void)({ const Value t252624 = self; ({ const Value t252625[] = {Value(0.75), Value(1.0), listed({TX(14414), TX(14417)}), made(SHAPE(2480), {Value(0.35)})}; invoke(t252624, NM(3882), SITE(163119), t252625, uint32_t(4)); }); });
}
}
break;
}
case 8: {
if (first4_105108) {
(void)({ const Value t252626 = self; ({ const Value t252627[] = {Value(0.3), Value(1.0), listed({TX(14417), TX(14414), TX(1083)}), made(SHAPE(2480), {Value(0.2)})}; invoke(t252626, NM(3882), SITE(163120), t252627, uint32_t(4)); }); });
}
break;
}
case 9: {
if (first4_105108) {
(void)({ const Value t252628 = self; ({ const Value t252629[] = {Value(0.3), Value(1.0), TX(14414), made(SHAPE(2480), {Value(0.3)})}; invoke(t252628, NM(3882), SITE(163121), t252629, uint32_t(4)); }); });
}
break;
}
case 10: {
if ((first4_105108 && ({ Value t252630 = get(self, NM(2814), SITE(163122)); equal(t252630, Value(G.RUN5_5032)); }))) {
(void)({ const Value t252631 = self; ({ const Value t252632[] = {Value(0.3), Value(1.0), listed({TX(14414), TX(1140)}), made(SHAPE(2480), {Value(0.4)})}; invoke(t252631, NM(3882), SITE(163123), t252632, uint32_t(4)); }); });
}
break;
}
case 11: {
if (first4_105108) {
(void)({ const Value t252633 = self; ({ const Value t252634[] = {Value(0.4), Value(1.0), (truthy(get(self, NM(3885), SITE(163124))) ? TX(1083) : listed({TX(14414), TX(1083), TX(1140)})), made(SHAPE(2480), {Value(0.3)})}; invoke(t252633, NM(3882), SITE(163125), t252634, uint32_t(4)); }); });
}
break;
}
case 12: {
if (first4_105108) {
(void)({ const Value t252635 = self; ({ const Value t252636[] = {Value(0.25), Value(1.0), listed({TX(1332), TX(1576)}), made(SHAPE(2480), {Value(0.3)})}; invoke(t252635, NM(3882), SITE(163126), t252636, uint32_t(4)); }); });
}
break;
}
case 13: {
(void)({ const Value t252637 = self; ({ const Value t252638[] = {Value(2.0), TX(1344), made(SHAPE(2480), {Value(0.8)})}; invoke(t252637, NM(2960), SITE(163127), t252638, uint32_t(3)); }); });
(void)({ const Value t252639 = self; ({ const Value t252640[] = {Value(0.5), Value(2.0), TX(14420), made(SHAPE(2482), {Value(0.9)})}; invoke(t252639, NM(3882), SITE(163128), t252640, uint32_t(4)); }); });
(void)({ const Value t252641 = self; ({ const Value t252642[] = {Value(0.3)}; invoke(t252641, NM(3595), SITE(163129), t252642, uint32_t(1)); }); });
break;
}
case 14: {
(void)({ const Value t252643 = self; ({ const Value t252644[] = {Value(0.6), Value(1.0), listed({TX(14417), TX(14418)}), made(SHAPE(2480), {Value(0.4)})}; invoke(t252643, NM(3882), SITE(163130), t252644, uint32_t(4)); }); });
break;
}
case 15: {
(void)({ const Value t252645 = self; ({ const Value t252646[] = {Value(2.0), Value(0.3)}; invoke(t252645, NM(2298), SITE(163131), t252646, uint32_t(2)); }); });
(void)({ const Value t252647 = self; ({ const Value t252648[] = {Value(3.0), listed({TX(1344), TX(14414)}), made(SHAPE(2481), {Value(0.9), Value(true)})}; invoke(t252647, NM(2960), SITE(163132), t252648, uint32_t(3)); }); });
(void)({ const Value t252649 = self; ({ const Value t252650[] = {Value(0.7), Value(2.0), listed({TX(14417), TX(14418)}), made(SHAPE(2484), {Value(2.2), Value(0.7)})}; invoke(t252649, NM(3882), SITE(163133), t252650, uint32_t(4)); }); });
(void)({ const Value t252651 = self; ({ const Value t252652[] = {Value(0.5), Value(2.0), TX(14421), made(SHAPE(2482), {Value(3.0)})}; invoke(t252651, NM(3882), SITE(163134), t252652, uint32_t(4)); }); });
(void)({ const double t252653 = 0.75; set(self, NM(3868), Value(t252653), SITE(163135)); t252653; });
(void)({ const bool t252654 = true; set(n3_105105, NM(2106), Value(t252654), SITE(163136)); t252654; });
break;
}
case 16: {
(void)({ const Value t252655 = self; ({ const Value t252656[] = {Value(1.0), Value(0.4)}; invoke(t252655, NM(2298), SITE(163137), t252656, uint32_t(2)); }); });
(void)({ const Value t252657 = self; ({ const Value t252658[] = {Value(2.0), listed({TX(14417), TX(14414), TX(14418)}), made(SHAPE(2480), {Value(0.6)})}; invoke(t252657, NM(2960), SITE(163138), t252658, uint32_t(3)); }); });
(void)({ const Value t252659 = self; ({ const Value t252660[] = {Value(0.3), Value(2.0), TX(14421), made(SHAPE(2482), {Value(1.4)})}; invoke(t252659, NM(3882), SITE(163139), t252660, uint32_t(4)); }); });
(void)({ const bool t252661 = true; set(n3_105105, NM(2106), Value(t252661), SITE(163140)); t252661; });
break;
}
case 17: {
(void)({ const Value t252662 = self; ({ const Value t252663[] = {Value(2.0), Value(0.3)}; invoke(t252662, NM(2298), SITE(163141), t252663, uint32_t(2)); }); });
(void)({ const Value t252664 = self; ({ const Value t252665[] = {Value(3.0), TX(1344), made(SHAPE(2481), {Value(1.0), Value(true)})}; invoke(t252664, NM(2960), SITE(163142), t252665, uint32_t(3)); }); });
(void)({ const Value t252666 = self; ({ const Value t252667[] = {Value(0.5), Value(2.0), TX(14414), made(SHAPE(2484), {Value(1.3), Value(0.7)})}; invoke(t252666, NM(3882), SITE(163143), t252667, uint32_t(4)); }); });
(void)({ const Value t252668 = self; ({ const Value t252669[] = {Value(0.5), Value(2.0), TX(14420), made(SHAPE(2482), {Value(0.8)})}; invoke(t252668, NM(3882), SITE(163144), t252669, uint32_t(4)); }); });
(void)({ const double t252670 = 0.8; set(self, NM(3868), Value(t252670), SITE(163145)); t252670; });
(void)({ const bool t252671 = true; set(n3_105105, NM(1122), Value(t252671), SITE(163146)); t252671; });
break;
}
case 18: {
(void)({ const bool t252672 = true; set(n3_105105, NM(1282), Value(t252672), SITE(163147)); t252672; });
(void)({ const bool t252674 = ({ const bool t252673 = false; set(n3_105105, NM(3886), Value(t252673), SITE(163148)); t252673; }); set(n3_105105, NM(2583), Value(t252674), SITE(163149)); t252674; });
if (truthy(get(get(n3_105105, NM(2196), SITE(163150)), NM(2154), SITE(163151)))) {
{
(void)({ const Value t252675 = self; invoke(t252675, NM(1447), SITE(163152), nullptr, uint32_t(0)); });
break;
}
}
(void)({ const Value t252676 = self; ({ const Value t252677[] = {Value(2.0), Value(0.4)}; invoke(t252676, NM(2298), SITE(163153), t252677, uint32_t(2)); }); });
(void)({ const Value t252678 = self; ({ const Value t252679[] = {Value(3.0), TX(1344), made(SHAPE(2480), {Value(0.8)})}; invoke(t252678, NM(2960), SITE(163154), t252679, uint32_t(3)); }); });
(void)({ const Value t252680 = self; ({ const Value t252681[] = {Value(0.8), Value(3.0), TX(14420), made(SHAPE(2482), {Value((1.3 + (0.8 * num(({ const Value t252682 = self; invoke(t252682, NM(1347), SITE(163155), nullptr, uint32_t(0)); })))))})}; invoke(t252680, NM(3882), SITE(163156), t252681, uint32_t(4)); }); });
(void)({ const Value t252683 = self; ({ const Value t252684[] = {Value(0.7), Value(3.0), TX(14422), made(SHAPE(2482), {Value((4.0 + (2.0 * num(({ const Value t252685 = self; invoke(t252685, NM(1347), SITE(163157), nullptr, uint32_t(0)); })))))})}; invoke(t252683, NM(3882), SITE(163158), t252684, uint32_t(4)); }); });
(void)({ const double t252686 = 0.5; set(self, NM(3868), Value(t252686), SITE(163159)); t252686; });
(void)({ const bool t252687 = true; set(n3_105105, NM(1122), Value(t252687), SITE(163160)); t252687; });
(void)({ const Value t252688 = self; invoke(t252688, NM(3887), SITE(163161), nullptr, uint32_t(0)); });
break;
}
case 19: {
(void)({ const Value t252689 = self; invoke(t252689, NM(2583), SITE(163162), nullptr, uint32_t(0)); });
break;
}
case 20: {
(void)({ const Value t252690 = self; invoke(t252690, NM(3888), SITE(163163), nullptr, uint32_t(0)); });
break;
}
case 21: {
({ const Value t252691 = p_105106; const Value t252693 = get(t252691, NM(3873), SITE(163164)); const double t252694 = (num(t252693) + 1.0); set(t252691, NM(3873), Value(t252694), SITE(163165)); t252694; });
(void)({ const Value t252695 = self; ({ const Value t252696[] = {Value(1.0), (less(get(p_105106, NM(3873), SITE(163166)), Value(1.0), 1) ? TX(1083) : listed({TX(14418), TX(14417), TX(1083)})), made(SHAPE(2480), {Value(0.4)})}; invoke(t252695, NM(2960), SITE(163167), t252696, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t252697 = self; invoke(t252697, NM(3889), SITE(163168), nullptr, uint32_t(0)); });
break;
}
case 23: {
(void)({ const Value t252698 = get(self, NM(153), SITE(163169)); set(n3_105105, NM(520), t252698, SITE(163170)); t252698; });
(void)({ const Value t252699 = get(d_105103, NM(126), SITE(163171)); set(n3_105105, NM(2252), t252699, SITE(163172)); t252699; });
(void)({ const Value t252700 = get(d_105103, NM(127), SITE(163173)); set(n3_105105, NM(1990), t252700, SITE(163174)); t252700; });
break;
}
case 24: {
(void)({ const Value t252701 = self; ({ const Value t252702[] = {d_105103}; invoke(t252701, NM(3890), SITE(163175), t252702, uint32_t(1)); }); });
break;
}
case 25: {
(void)({ const Value t252703 = self; ({ const Value t252704[] = {({ const Value t252706 = ({ const Value t252705 = get(d_105103, NM(126), SITE(163176)); !t252705.none() ? t252705 : get(d_105103, NM(1959), SITE(163177)); }); !t252706.none() ? t252706 : Value(100.0); })}; invoke(t252703, NM(3891), SITE(163178), t252704, uint32_t(1)); }); });
break;
}
case 26: {
(void)({ const Value t252707 = self; ({ const Value t252708[] = {d_105103}; invoke(t252707, NM(3892), SITE(163179), t252708, uint32_t(1)); }); });
break;
}
case 27: {
(void)({ const Value t252709 = self; ({ const Value t252710[] = {({ const Value t252711 = get(d_105103, NM(127), SITE(163180)); !t252711.none() ? t252711 : Value(99.0); })}; invoke(t252709, NM(3893), SITE(163181), t252710, uint32_t(1)); }); });
break;
}
} }
return undefined;
}
// function 153303
Value w17995(const Call& c) { (void)c;   Box* end2_105365 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_105360 = c.fn->held_()[1]; const Value f3_105359 = c.fn->held_()[2]; const Value s2_105358 = c.fn->held_()[3];   
{ try {
(void)({ const Value t253805 = end2_105365->v; invoke(t253805, NM(3811), SITE(164246), nullptr, uint32_t(0)); });
(void)({ const Value t253806 = g_105360; invoke(t253806, NM(3811), SITE(164247), nullptr, uint32_t(0)); });
(void)({ const Value t253807 = f3_105359; invoke(t253807, NM(3811), SITE(164248), nullptr, uint32_t(0)); });
(void)({ const Value t253808 = s2_105358; invoke(t253808, NM(3811), SITE(164249), nullptr, uint32_t(0)); });
}
 catch (Thrown& t253804) { (void)t253804; 
} }
return undefined;
}
// function 153594
Value w18148(const Call& c) { Globals& G = *now_; (void)c;     Value e_105558 = c[0]; 
return Value((({ Value t255005 = ({ const Value t255002 = e_105558; ({ const Value t255003[] = {TX(61)}; invoke(t255002, NM(54), SITE(164913), t255003, uint32_t(1)); }); }); (num(t255005) * num(({ const Value t255004[] = {e_105558}; call(G.work_5057, undefined, t255004, uint32_t(1)); }))); }) * 0.22));
}
// function 153749
Value w18243(const Call& c) { (void)c;     Value e_105661 = c[0]; 
return Value(({ double t255537 = ({ double t255536 = ({ double t255533 = ({ double t255530 = (truthy(({ const Value t255526 = e_105661; ({ const Value t255527[] = {TX(187)}; invoke(t255526, NM(54), SITE(165154), t255527, uint32_t(1)); }); })) ? 0.15 : 1.0); (t255530 * num(({ const Value t255528 = e_105661; ({ const Value t255529[] = {TX(243), TX(14443)}; invoke(t255528, NM(54), SITE(165155), t255529, uint32_t(2)); }); }))); }); (t255533 * num(({ const Value t255531 = e_105661; ({ const Value t255532[] = {Value((-2.0)), Value(4.0)}; invoke(t255531, NM(405), SITE(165156), t255532, uint32_t(2)); }); }))); }); (t255536 * num(({ const Value t255534 = e_105661; ({ const Value t255535[] = {Value(70.0), Value(225.0)}; invoke(t255534, NM(438), SITE(165157), t255535, uint32_t(2)); }); }))); }); (t255537 * (truthy(get(e_105661, NM(1841), SITE(165158))) ? 1.1 : 0.8)); }));
}
// function 153807
Value w18298(const Call& c) { (void)c;     Value e_105716 = c[0]; 
return Value((({ Value t255930 = ({ Value t255927 = ({ Value t255926 = get(e_105716, NM(352), SITE(165365)); add(t255926, Value((0.7 * num(get(e_105716, NM(732), SITE(165366)))))); }); add(t255927, Value((0.5 * num(get(e_105716, NM(3949), SITE(165367)))))); }); (num(t255930) * num(({ const Value t255928 = e_105716; ({ const Value t255929[] = {TX(97), TX(2044), TX(666), TX(1996)}; invoke(t255928, NM(54), SITE(165368), t255929, uint32_t(4)); }); }))); }) * 1.2));
}
// function 153833
Value w18322(const Call& c) { (void)c;     Value e_105740 = c[0]; 
return Value((({ Value t256065 = ({ const Value t256062 = e_105740; ({ const Value t256063[] = {TX(61), TX(218)}; invoke(t256062, NM(54), SITE(165454), t256063, uint32_t(2)); }); }); (num(t256065) * num(({ Value t256064 = get(e_105740, NM(293), SITE(165455)); add(t256064, get(e_105740, NM(732), SITE(165456))); }))); }) * 0.4));
}
// function 153855
Value w18342(const Call& c) { (void)c;     Value e_105760 = c[0]; 
return Value((({ double t256217 = ({ Value t256214 = ({ const Value t256209 = e_105760; ({ const Value t256210[] = {TX(61), TX(2185), TX(237)}; invoke(t256209, NM(54), SITE(165533), t256210, uint32_t(3)); }); }); (num(t256214) * num(({ Value t256213 = ({ const Value t256211 = e_105760; ({ const Value t256212[] = {Value((-4.0)), Value(1.0)}; invoke(t256211, NM(405), SITE(165534), t256212, uint32_t(2)); }); }); add(t256213, Value((0.12 * num(get(e_105760, NM(352), SITE(165535)))))); }))); }); (t256217 * num(add(Value(0.3), ({ const Value t256215 = e_105760; ({ const Value t256216[] = {Value(40.0), Value(220.0)}; invoke(t256215, NM(438), SITE(165536), t256216, uint32_t(2)); }); })))); }) * 1.1));
}
// function 154279
Value w18433(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_106000 = c[0]; 
return ({ const Value t257281 = ({ Value t257278 = G.CHURCH2_5083; element(t257278, get(i_106000, NM(116), SITE(166413))); }); !truthy(t257281) ? t257281 : Value((({ double t257280 = ({ Value t257279 = get(i_106000, NM(78), SITE(166414)); (num(t257279) - num(get(self, NM(1864), SITE(166415)))); }); Jhypot(t257280, num(get(i_106000, NM(139), SITE(166416)))); }) < 2400.0)); });
}
// db2 154513
Value w18458(const Call& c) { (void)c;     Value x_106122 = c[0]; 
return Value(Jpow(10.0, (num(x_106122) / 20.0)));
}
// rnd5 155533
double f18563(Box* r_106534) { 
return (num((r_106534->v = Value(double(i32((Jimul(num(r_106534->v), 1664525.0) + 1013904223.0)) | i32(0.0))))) / 2147483648.0);
}
// room 156637
Value w18741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107110 = c[0]; Value w_107111 = c[1]; Value h4_107112 = c[2]; 
const Value t260909 = get(self, NM(188), SITE(169834)); needObject(t260909); Value k_107113 = get(t260909, NM(164), SITE(169835)); Value X_107114 = get(t260909, NM(114), SITE(169836)); Value g_107115 = get(get(self, NM(188), SITE(169837)), NM(8), SITE(169838)); Value A3_107116 = ({ Value t260910 = G.ART_1027; element(t260910, get(self, NM(141), SITE(169839))); }); bool plane2_107117 = equal(get(get(self, NM(2161), SITE(169840)), NM(57), SITE(169841)), TX(144)); Value W9_107118 = get(self, NM(694), SITE(169842)); Value B13_107119 = get(self, NM(119), SITE(169843)); double top3_107120 = Jmax(8.0, (num(h4_107112) * 0.055)); Value box11_107121 = Value(function(w18742, "box11", 5, {x_107110}, 2)); Value foot8_107122 = Value(function(w18743, "foot8", 3, {x_107110, k_107113}, 2));
Value G21_107123 = ({ const Value t260911 = x_107110; ({ const Value t260912[] = {Value(0.0), Value(top3_107120), Value(0.0), W9_107118}; invoke(t260911, NM(295), SITE(169844), t260912, uint32_t(4)); }); });
(void)({ const Value t260913 = G21_107123; ({ const Value t260914[] = {Value(0.0), TX(423)}; invoke(t260913, NM(45), SITE(169845), t260914, uint32_t(2)); }); });
(void)({ const Value t260915 = G21_107123; ({ const Value t260916[] = {Value(0.22), TX(14567)}; invoke(t260915, NM(45), SITE(169846), t260916, uint32_t(2)); }); });
(void)({ const Value t260917 = G21_107123; ({ const Value t260918[] = {Value(1.0), TX(14568)}; invoke(t260917, NM(45), SITE(169847), t260918, uint32_t(2)); }); });
(void)({ const Value t260919 = G21_107123; set(x_107110, NM(27), t260919, SITE(169848)); t260919; });
(void)({ const Value t260920 = x_107110; ({ const Value t260921[] = {Value(0.0), Value(0.0), w_107111, W9_107118}; invoke(t260920, NM(46), SITE(169849), t260921, uint32_t(4)); }); });
(void)({ const Value t260922 = TX(14569); set(x_107110, NM(27), t260922, SITE(169850)); t260922; });
double P15_107124 = (2.1 * num(k_107113));
{ double q3_107144 = Jmod(({ Value t260925 = ({ const Value t260924[] = {get(A3_107116, NM(703), SITE(169851))}; call(X_107114, undefined, t260924, uint32_t(1)); }); (num(t260925) - (0.9 * num(k_107113))); }), P15_107124);
for (; less(Value(q3_107144), w_107111, 0); (void)(q3_107144 = (q3_107144 + P15_107124))) {
(void)({ const Value t260926 = x_107110; ({ const Value t260927[] = {Value(q3_107144), Value(top3_107120), Value(1.0), Value((num(W9_107118) - top3_107120))}; invoke(t260926, NM(46), SITE(169852), t260927, uint32_t(4)); }); });
} }
(void)({ const Value t260928 = TX(14570); set(x_107110, NM(27), t260928, SITE(169853)); t260928; });
(void)({ const Value t260929 = x_107110; ({ const Value t260930[] = {Value(0.0), Value((num(W9_107118) - (2.1 * num(k_107113)))), w_107111, Value(1.0)}; invoke(t260929, NM(46), SITE(169854), t260930, uint32_t(4)); }); });
(void)({ const Value t260931 = TX(4188); set(x_107110, NM(27), t260931, SITE(169855)); t260931; });
(void)({ const Value t260932 = x_107110; ({ const Value t260933[] = {Value(0.0), Value((num(W9_107118) - (0.32 * num(k_107113)))), w_107111, Value((0.32 * num(k_107113)))}; invoke(t260932, NM(46), SITE(169856), t260933, uint32_t(4)); }); });
(void)({ const Value t260934 = G.RED21_5137; set(x_107110, NM(27), t260934, SITE(169857)); t260934; });
(void)({ const Value t260935 = x_107110; ({ const Value t260936[] = {Value(0.0), Value((num(W9_107118) - (0.34 * num(k_107113)))), w_107111, Value(Jmax(1.0, (0.025 * num(k_107113))))}; invoke(t260935, NM(46), SITE(169858), t260936, uint32_t(4)); }); });
(void)({ const Value t260937 = TX(14571); set(x_107110, NM(27), t260937, SITE(169859)); t260937; });
(void)({ const Value t260938 = x_107110; ({ const Value t260939[] = {Value(0.0), Value(0.0), w_107111, Value(top3_107120)}; invoke(t260938, NM(46), SITE(169860), t260939, uint32_t(4)); }); });
(void)({ const Value t260940 = TX(14572); set(x_107110, NM(27), t260940, SITE(169861)); t260940; });
(void)({ const Value t260941 = x_107110; ({ const Value t260942[] = {Value(0.0), Value((top3_107120 - 1.0)), w_107111, Value(1.0)}; invoke(t260941, NM(46), SITE(169862), t260942, uint32_t(4)); }); });
(void)(G21_107123 = ({ const Value t260943 = x_107110; ({ const Value t260944[] = {Value(0.0), W9_107118, Value(0.0), g_107115}; invoke(t260943, NM(295), SITE(169863), t260944, uint32_t(4)); }); }));
(void)({ const Value t260945 = G21_107123; ({ const Value t260946[] = {Value(0.0), TX(4168)}; invoke(t260945, NM(45), SITE(169864), t260946, uint32_t(2)); }); });
(void)({ const Value t260947 = G21_107123; ({ const Value t260948[] = {Value(1.0), TX(519)}; invoke(t260947, NM(45), SITE(169865), t260948, uint32_t(2)); }); });
(void)({ const Value t260949 = G21_107123; set(x_107110, NM(27), t260949, SITE(169866)); t260949; });
(void)({ const Value t260950 = x_107110; ({ const Value t260951[] = {Value(0.0), W9_107118, w_107111, Value((num(g_107115) - num(W9_107118)))}; invoke(t260950, NM(46), SITE(169867), t260951, uint32_t(4)); }); });
for (Walk t260952(listed({Value(0.17), Value(0.5), Value(0.83)})); t260952.next();) { Value f3_107145 = t260952.now();
{
double L5_107146 = (num(w_107111) * num(f3_107145)); double l_107147 = Jmin(130.0, (num(w_107111) * 0.2));
(void)({ double t260953 = (num(h4_107112) * 0.3); f1914(x_107110, Value(L5_107146), Value((top3_107120 + 4.0)), Value((l_107147 * 0.95)), Value(t260953), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.5)); });
(void)({ double t260954 = (num(h4_107112) * 0.28); f1914(x_107110, Value(L5_107146), W9_107118, Value((l_107147 * 0.8)), Value(t260954), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.12)); });
(void)({ const Value t260955 = TX(14573); set(x_107110, NM(27), t260955, SITE(169868)); t260955; });
(void)({ const Value t260956 = x_107110; ({ const Value t260957[] = {Value((L5_107146 - (l_107147 / 2.0))), Value((top3_107120 - 3.0)), Value(l_107147), Value(3.0)}; invoke(t260956, NM(46), SITE(169869), t260957, uint32_t(4)); }); });
(void)({ const Value t260958 = TX(4818); set(x_107110, NM(27), t260958, SITE(169870)); t260958; });
(void)({ const Value t260959 = x_107110; ({ const Value t260960[] = {Value((L5_107146 - (l_107147 * 0.45))), add(W9_107118, Value(((num(g_107115) - num(W9_107118)) * 0.45))), Value((l_107147 * 0.9)), Value(Jmax(1.0, (0.05 * num(k_107113))))}; invoke(t260959, NM(46), SITE(169871), t260960, uint32_t(4)); }); });
}
}
Box* q2_107125 = box(Value((0.16 * num(k_107113))));
bool door4_107126 = ((num(get(self, NM(2202), SITE(169872))) * 0.47) > 1.5);
if (door4_107126) {
{
(void)({ Value t260961 = q2_107125->v; double t260962 = (num(W9_107118) - (2.15 * num(k_107113))); double t260963 = (1.05 * num(k_107113)); f18742(t260961, Value(t260962), Value(t260963), Value((2.15 * num(k_107113))), TX(14574), TX(14575), Value(1.4), undefined, x_107110); });
(void)({ const Value t260964 = TX(14088); set(x_107110, NM(179), t260964, SITE(169873)); t260964; });
(void)({ const double t260965 = (0.1 * num(k_107113)); set(x_107110, NM(183), Value(t260965), SITE(169874)); t260965; });
(void)({ const Value t260966 = x_107110; invoke(t260966, NM(180), SITE(169875), nullptr, uint32_t(0)); });
(void)({ const Value t260967 = x_107110; ({ const Value t260968[] = {({ Value t260969 = q2_107125->v; add(t260969, Value((0.22 * num(k_107113)))); }), Value((num(W9_107118) - (1.95 * num(k_107113))))}; invoke(t260967, NM(187), SITE(169876), t260968, uint32_t(2)); }); });
(void)({ const Value t260970 = x_107110; ({ const Value t260971[] = {({ Value t260972 = q2_107125->v; add(t260972, Value((0.62 * num(k_107113)))); }), Value((num(W9_107118) - (0.3 * num(k_107113))))}; invoke(t260970, NM(186), SITE(169877), t260971, uint32_t(2)); }); });
(void)({ const Value t260973 = x_107110; invoke(t260973, NM(184), SITE(169878), nullptr, uint32_t(0)); });
(void)({ Value t260975 = ({ Value t260974 = q2_107125->v; add(t260974, Value((0.9 * num(k_107113)))); }); double t260976 = (num(W9_107118) - (1.15 * num(k_107113))); double t260977 = (0.05 * num(k_107113)); double t260978 = (0.34 * num(k_107113)); f18742(t260975, Value(t260976), Value(t260977), Value(t260978), G.DARK16_5136, null, undefined, undefined, x_107110); });
(void)(q2_107125->v = ({ Value t260979 = q2_107125->v; add(t260979, Value((1.35 * num(k_107113)))); }));
}
}
{
double cw_107148 = (0.98 * num(k_107113)); double ch2_107149 = (1.5 * num(k_107113)); double y_107150 = ({ double t260980 = (num(B13_107119) - ch2_107149); (t260980 - (0.1 * num(k_107113))); });
(void)f18743(add(q2_107125->v, Value((cw_107148 / 2.0))), B13_107119, Value((cw_107148 * 0.62)), undefined, x_107110, k_107113);
(void)(G21_107123 = ({ const Value t260981 = x_107110; ({ const Value t260982[] = {q2_107125->v, Value(0.0), add(q2_107125->v, Value(cw_107148)), Value(0.0)}; invoke(t260981, NM(295), SITE(169879), t260982, uint32_t(4)); }); }));
(void)({ const Value t260983 = G21_107123; ({ const Value t260984[] = {Value(0.0), TX(7500)}; invoke(t260983, NM(45), SITE(169880), t260984, uint32_t(2)); }); });
(void)({ const Value t260985 = G21_107123; ({ const Value t260986[] = {Value(0.35), TX(4170)}; invoke(t260985, NM(45), SITE(169881), t260986, uint32_t(2)); }); });
(void)({ const Value t260987 = G21_107123; ({ const Value t260988[] = {Value(1.0), TX(7500)}; invoke(t260987, NM(45), SITE(169882), t260988, uint32_t(2)); }); });
(void)({ Value t260989 = q2_107125->v; Value t260990 = G21_107123; f18742(t260989, Value(y_107150), Value(cw_107148), Value(ch2_107149), t260990, G.INK8_5132, Value(1.1), Value(2.0), x_107110); });
double Y_107151 = (y_107150 + (0.07 * num(k_107113)));
for (Walk t260991(listed({Value(0.13), Value(0.13), Value(0.13), Value(0.17), Value(0.17), Value(0.24), Value(0.3)})); t260991.next();) { Value d_107153 = t260991.now();
{
(void)({ Value t260993 = ({ Value t260992 = q2_107125->v; add(t260992, Value((0.06 * num(k_107113)))); }); double t260994 = Y_107151; double t260995 = (cw_107148 - (0.12 * num(k_107113))); f18742(t260993, Value(t260994), Value(t260995), Value(((num(d_107153) * num(k_107113)) - 1.0)), TX(14576), TX(14577), Value(0.7), Value(0.8), x_107110); });
(void)({ const Value t260996 = TX(4033); set(x_107110, NM(27), t260996, SITE(169883)); t260996; });
(void)({ const Value t260997 = x_107110; ({ const Value t260998[] = {({ Value t260999 = q2_107125->v; add(t260999, Value((0.27 * num(k_107113)))); }), Value(({ double t261000 = Y_107151; (t261000 + Jmax(1.0, (0.025 * num(k_107113)))); })), Value((cw_107148 - (0.54 * num(k_107113)))), Value(Jmax(1.0, (0.03 * num(k_107113))))}; invoke(t260997, NM(46), SITE(169884), t260998, uint32_t(4)); }); });
(void)(Y_107151 = ({ double t261002 = Y_107151; (t261002 + ({ double t261001 = (num(d_107153) * num(k_107113)); (t261001 + (0.02 * num(k_107113))); })); }));
}
}
(void)({ const Value t261003 = G.INK8_5132; set(x_107110, NM(27), t261003, SITE(169885)); t261003; });
for (Walk t261004(listed({Value(0.14), Value(0.84)})); t261004.next();) { Value e_107154 = t261004.now();
{
(void)({ const Value t261005 = x_107110; invoke(t261005, NM(180), SITE(169886), nullptr, uint32_t(0)); });
(void)({ const Value t261006 = x_107110; ({ const Value t261007[] = {({ Value t261008 = q2_107125->v; add(t261008, Value((num(e_107154) * num(k_107113)))); }), Value((num(B13_107119) - (0.05 * num(k_107113)))), Value((0.055 * num(k_107113))), Value(0.0), Value(G.TAU65_5130)}; invoke(t261006, NM(196), SITE(169887), t261007, uint32_t(5)); }); });
(void)({ const Value t261009 = x_107110; invoke(t261009, NM(182), SITE(169888), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t261010 = listed({q2_107125->v, Value(y_107150), Value(cw_107148)}); set(self, NM(615), t261010, SITE(169889)); t261010; });
(void)({ Value t261014 = get(self, NM(2161), SITE(169891)); ({ const double t261013 = (({ Value t261012 = ({ Value t261011 = add(q2_107125->v, Value(cw_107148)); add(t261011, Value((0.12 * num(k_107113)))); }); (num(t261012) - num(get(self, NM(654), SITE(169890)))); }) / num(k_107113)); set(t261014, NM(3378), Value(t261013), SITE(169892)); t261013; }); });
(void)({ const Value t261017 = listed({add(q2_107125->v, Value((cw_107148 / 2.0))), Value(({ double t261015 = (top3_107120 + (0.3 * num(k_107113))); Jmax(t261015, (y_107150 - (0.62 * num(k_107113)))); })), Value((({ double t261016 = (y_107150 - (0.62 * num(k_107113))); (t261016 > (top3_107120 + (0.27 * num(k_107113)))); }) ? (0.2 * num(k_107113)) : 0.0))}); set(self, NM(2254), t261017, SITE(169893)); t261017; });

(void)({ Value t261019 = ({ Value t261018 = q2_107125->v; add(t261018, Value((0.05 * num(k_107113)))); }); double t261020 = (y_107150 - (0.34 * num(k_107113))); double t261021 = (0.29 * num(k_107113)); double t261022 = (0.34 * num(k_107113)); f18742(t261019, Value(t261020), Value(t261021), Value(t261022), TX(4182), G.INK8_5132, Value(0.8), Value(1.5), x_107110); });
(void)({ const Value t261023 = G.DARK16_5136; set(x_107110, NM(27), t261023, SITE(169894)); t261023; });
(void)({ const Value t261024 = x_107110; ({ const Value t261025[] = {({ Value t261026 = q2_107125->v; add(t261026, Value((0.09 * num(k_107113)))); }), Value((y_107150 - (0.3 * num(k_107113)))), Value((0.21 * num(k_107113))), Value((0.07 * num(k_107113)))}; invoke(t261024, NM(46), SITE(169895), t261025, uint32_t(4)); }); });
(void)({ const Value t261027 = x_107110; ({ const Value t261028[] = {({ Value t261029 = q2_107125->v; add(t261029, Value((0.1 * num(k_107113)))); }), Value((y_107150 - (0.17 * num(k_107113)))), Value((0.19 * num(k_107113))), Value((0.13 * num(k_107113)))}; invoke(t261027, NM(46), SITE(169896), t261028, uint32_t(4)); }); });
(void)f18744(0.155, TX(2753), box11_107121, q2_107125, k_107113, y_107150, x_107110);
(void)f18744(0.385, TX(2753), box11_107121, q2_107125, k_107113, y_107150, x_107110);
(void)f18744(0.48, TX(2753), box11_107121, q2_107125, k_107113, y_107150, x_107110);
(void)f18744(0.585, G.RED21_5137, box11_107121, q2_107125, k_107113, y_107150, x_107110);
{
double a2_107157 = num(({ Value t261030 = q2_107125->v; add(t261030, Value((0.69 * num(k_107113)))); })); double b_107158 = (y_107150 - (0.17 * num(k_107113))); double c2_107159 = (0.27 * num(k_107113)); double d_107160 = (0.17 * num(k_107113));
(void)({ const Value t261031 = G.INK8_5132; set(x_107110, NM(179), t261031, SITE(169897)); t261031; });
(void)({ const double t261032 = Jmax(0.9, (0.02 * num(k_107113))); set(x_107110, NM(183), Value(t261032), SITE(169898)); t261032; });
(void)({ const Value t261033 = x_107110; invoke(t261033, NM(180), SITE(169899), nullptr, uint32_t(0)); });
(void)({ const Value t261034 = x_107110; ({ const Value t261035[] = {Value((a2_107157 + (0.04 * num(k_107113)))), Value(b_107158)}; invoke(t261034, NM(187), SITE(169900), t261035, uint32_t(2)); }); });
(void)({ const Value t261036 = x_107110; ({ const Value t261037[] = {Value((a2_107157 + (0.04 * num(k_107113)))), Value((b_107158 - (0.045 * num(k_107113))))}; invoke(t261036, NM(186), SITE(169901), t261037, uint32_t(2)); }); });
(void)({ const Value t261038 = x_107110; ({ const Value t261039[] = {Value(((a2_107157 + c2_107159) - (0.04 * num(k_107113)))), Value((b_107158 - (0.045 * num(k_107113))))}; invoke(t261038, NM(186), SITE(169902), t261039, uint32_t(2)); }); });
(void)({ const Value t261040 = x_107110; ({ const Value t261041[] = {Value(((a2_107157 + c2_107159) - (0.04 * num(k_107113)))), Value(b_107158)}; invoke(t261040, NM(186), SITE(169903), t261041, uint32_t(2)); }); });
(void)({ const Value t261042 = x_107110; invoke(t261042, NM(184), SITE(169904), nullptr, uint32_t(0)); });
(void)({ const double t261043 = Jmax(0.6, (0.008 * num(k_107113))); set(x_107110, NM(183), Value(t261043), SITE(169905)); t261043; });
(void)({ const Value t261044 = TX(7426); set(x_107110, NM(179), t261044, SITE(169906)); t261044; });
(void)({ const Value t261045 = x_107110; invoke(t261045, NM(180), SITE(169907), nullptr, uint32_t(0)); });
(void)({ const Value t261046 = x_107110; ({ const Value t261047[] = {Value(((a2_107157 + c2_107159) - (0.02 * num(k_107113)))), Value(b_107158)}; invoke(t261046, NM(187), SITE(169908), t261047, uint32_t(2)); }); });
(void)({ const Value t261048 = x_107110; ({ const Value t261049[] = {Value(((a2_107157 + c2_107159) + (0.1 * num(k_107113)))), Value((b_107158 - (0.34 * num(k_107113))))}; invoke(t261048, NM(186), SITE(169909), t261049, uint32_t(2)); }); });
(void)({ const Value t261050 = x_107110; invoke(t261050, NM(184), SITE(169910), nullptr, uint32_t(0)); });
(void)f18742(Value(a2_107157), Value(b_107158), Value(c2_107159), Value(d_107160), TX(14578), G.INK8_5132, Value(0.8), Value(1.5), x_107110);
(void)({ const Value t261051 = TX(14579); set(x_107110, NM(27), t261051, SITE(169911)); t261051; });
(void)({ const Value t261052 = x_107110; invoke(t261052, NM(180), SITE(169912), nullptr, uint32_t(0)); });
(void)({ const Value t261053 = x_107110; ({ const Value t261054[] = {Value((a2_107157 + (d_107160 * 0.5))), Value((b_107158 + (d_107160 * 0.52))), Value((d_107160 * 0.37)), Value(0.0), Value(G.TAU65_5130)}; invoke(t261053, NM(196), SITE(169913), t261054, uint32_t(5)); }); });
(void)({ const Value t261055 = x_107110; invoke(t261055, NM(182), SITE(169914), nullptr, uint32_t(0)); });
if (less(k_107113, Value(34.0), 1)) {
{
(void)({ const Value t261056 = TX(507); set(x_107110, NM(179), t261056, SITE(169915)); t261056; });
(void)({ const double t261057 = 0.5; set(x_107110, NM(183), Value(t261057), SITE(169916)); t261057; });
for (Walk t261058(listed({Value(0.14), Value(0.26)})); t261058.next();) { Value r_107161 = t261058.now();
{
(void)({ const Value t261059 = x_107110; invoke(t261059, NM(180), SITE(169917), nullptr, uint32_t(0)); });
(void)({ const Value t261060 = x_107110; ({ const Value t261061[] = {Value((a2_107157 + (d_107160 * 0.5))), Value((b_107158 + (d_107160 * 0.52))), Value((d_107160 * num(r_107161))), Value(0.0), Value(G.TAU65_5130)}; invoke(t261060, NM(196), SITE(169918), t261061, uint32_t(5)); }); });
(void)({ const Value t261062 = x_107110; invoke(t261062, NM(184), SITE(169919), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t261063 = TX(4945); set(x_107110, NM(27), t261063, SITE(169920)); t261063; });
(void)({ const Value t261064 = x_107110; ({ const Value t261065[] = {Value((a2_107157 + (d_107160 * 0.98))), Value((b_107158 + (d_107160 * 0.2))), Value((c2_107159 - (d_107160 * 1.1))), Value((d_107160 * 0.24))}; invoke(t261064, NM(46), SITE(169921), t261065, uint32_t(4)); }); });
(void)({ const Value t261066 = G.RED21_5137; set(x_107110, NM(27), t261066, SITE(169922)); t261066; });
(void)({ const Value t261067 = x_107110; ({ const Value t261068[] = {Value((a2_107157 + (d_107160 * 1.2))), Value((b_107158 + (d_107160 * 0.2))), Value(Jmax(0.6, (0.008 * num(k_107113)))), Value((d_107160 * 0.24))}; invoke(t261067, NM(46), SITE(169923), t261068, uint32_t(4)); }); });
(void)({ const Value t261069 = TX(7426); set(x_107110, NM(27), t261069, SITE(169924)); t261069; });
for (Walk t261070(listed({Value(1.1), Value(1.42)})); t261070.next();) { Value e_107162 = t261070.now();
{
(void)({ const Value t261071 = x_107110; invoke(t261071, NM(180), SITE(169925), nullptr, uint32_t(0)); });
(void)({ const Value t261072 = x_107110; ({ const Value t261073[] = {Value((a2_107157 + (d_107160 * num(e_107162)))), Value((b_107158 + (d_107160 * 0.7))), Value((d_107160 * 0.1)), Value(0.0), Value(G.TAU65_5130)}; invoke(t261072, NM(196), SITE(169926), t261073, uint32_t(5)); }); });
(void)({ const Value t261074 = x_107110; invoke(t261074, NM(182), SITE(169927), nullptr, uint32_t(0)); });
}
}
}
}
{
double e_107163 = (num(w_107111) - (0.1 * num(k_107113))); double s3_107164 = (0.34 * num(k_107113)); double y_107165 = (num(W9_107118) - (1.98 * num(k_107113))); const Value t261075 = listOf(get(self, NM(367), SITE(169928))); Value wx_107166 = element(t261075, 0.0); Value wy_107167 = element(t261075, 1.0); Value ww_107168 = element(t261075, 2.0); Value wh_107169 = element(t261075, 3.0); double r_107170 = ({ Value t261078 = ({ Value t261077 = ({ const Value t261076[] = {get(A3_107116, NM(752), SITE(169929))}; call(X_107114, undefined, t261076, uint32_t(1)); }); add(t261077, Value((1.52 * num(k_107113)))); }); Jmax(num(t261078), num((less(Value(y_107165), add(add(wy_107167, wh_107169), Value(4.0)), 0) ? add(add(wx_107166, ww_107168), Value(8.0)) : Value(0.0)))); });
if (((r_107170 + s3_107164) < e_107163)) {
{
(void)f18742(Value(r_107170), Value(y_107165), Value(s3_107164), Value(s3_107164), TX(14580), G.INK8_5132, Value(0.7), Value((s3_107164 / 2.0)), x_107110);
(void)({ const Value t261079 = TX(295); set(x_107110, NM(179), t261079, SITE(169930)); t261079; });
(void)({ const double t261080 = Jmax(1.0, (0.035 * num(k_107113))); set(x_107110, NM(183), Value(t261080), SITE(169931)); t261080; });
(void)({ const Value t261081 = x_107110; invoke(t261081, NM(180), SITE(169932), nullptr, uint32_t(0)); });
(void)({ const Value t261082 = x_107110; ({ const Value t261083[] = {Value((r_107170 + (s3_107164 / 2.0))), Value((y_107165 + (s3_107164 * 0.5))), Value((s3_107164 * 0.22)), Value(M_PI), Value(G.TAU65_5130)}; invoke(t261082, NM(196), SITE(169933), t261083, uint32_t(5)); }); });
(void)({ const Value t261084 = x_107110; invoke(t261084, NM(184), SITE(169934), nullptr, uint32_t(0)); });
(void)({ const Value t261085 = TX(295); set(x_107110, NM(27), t261085, SITE(169935)); t261085; });
for (Walk t261086(listed({Value((-1.0)), Value(1.0)})); t261086.next();) { Value d_107173 = t261086.now();
{
(void)({ const Value t261087 = x_107110; invoke(t261087, NM(180), SITE(169936), nullptr, uint32_t(0)); });
(void)({ const Value t261088 = x_107110; ({ const Value t261089[] = {Value(((r_107170 + (s3_107164 / 2.0)) + ((num(d_107173) * s3_107164) * 0.22))), Value((y_107165 + (s3_107164 * 0.56))), Value((s3_107164 * 0.08)), Value((s3_107164 * 0.13)), Value(0.0), Value(0.0), Value(G.TAU65_5130)}; invoke(t261088, NM(181), SITE(169937), t261089, uint32_t(7)); }); });
(void)({ const Value t261090 = x_107110; invoke(t261090, NM(182), SITE(169938), nullptr, uint32_t(0)); });
}
}
}
}
{
Value a2_107174 = ({ Value t261092 = ({ const Value t261091[] = {get(A3_107116, NM(752), SITE(169939))}; call(X_107114, undefined, t261091, uint32_t(1)); }); add(t261092, Value((2.86 * num(k_107113)))); });
if ((less(add(a2_107174, Value((0.15 * num(k_107113)))), w_107111, 0) && !truthy(get(self, NM(2026), SITE(169940))))) {
{
(void)({ double t261093 = (num(W9_107118) - (1.2 * num(k_107113))); double t261094 = (0.155 * num(k_107113)); double t261095 = (0.5 * num(k_107113)); f18742(a2_107174, Value(t261093), Value(t261094), Value(t261095), TX(727), G.INK8_5132, Value(0.8), Value(2.5), x_107110); });
(void)({ Value t261096 = add(a2_107174, Value((0.048 * num(k_107113)))); double t261097 = (num(W9_107118) - (1.28 * num(k_107113))); double t261098 = (0.06 * num(k_107113)); double t261099 = (0.09 * num(k_107113)); f18742(t261096, Value(t261097), Value(t261098), Value(t261099), G.DARK16_5136, null, undefined, undefined, x_107110); });
(void)({ const Value t261100 = TX(2753); set(x_107110, NM(27), t261100, SITE(169941)); t261100; });
(void)({ const Value t261101 = x_107110; ({ const Value t261102[] = {add(a2_107174, Value((0.032 * num(k_107113)))), Value((num(W9_107118) - (1.0 * num(k_107113)))), Value((0.09 * num(k_107113))), Value((0.1 * num(k_107113)))}; invoke(t261101, NM(46), SITE(169942), t261102, uint32_t(4)); }); });
}
}
}
bool stand8_107171 = ((num(get(self, NM(2202), SITE(169943))) * 0.53) > 1.9);
double pw_107172 = ({ double t261105 = (1.5 * num(k_107113)); Jmin(t261105, ({ double t261104 = (e_107163 - num(({ const Value t261103[] = {get(A3_107116, NM(752), SITE(169944))}; call(X_107114, undefined, t261103, uint32_t(1)); }))); (t261104 - (3.2 * num(k_107113))); })); });
if (({ double t261106 = pw_107172; (t261106 > (1.05 * num(k_107113))); })) {
{
if (stand8_107171) {
(void)(pw_107172 = ({ double t261107 = pw_107172; Jmin(t261107, ((((num(B13_107119) - (1.28 * num(k_107113))) - top3_107120) - 5.0) / 0.56)); }));
}
double px3_107175 = ({ double t261108 = (e_107163 - pw_107172); (t261108 - (0.02 * num(k_107113))); }); double ph_107176 = (pw_107172 * 0.56); double py2_107177 = Jmax((top3_107120 + 5.0), ((num(W9_107118) - (2.62 * num(k_107113))) - (ph_107176 * 0.3)));
(void)({ double t261109 = pw_107172; f18742(Value(px3_107175), Value(py2_107177), Value(t261109), Value(ph_107176), TX(525), G.INK8_5132, Value(1.3), Value(0.5), x_107110); });
(void)({ double t261111 = ({ double t261110 = (px3_107175 + (pw_107172 * 0.5)); (t261110 - ((1.14 * pw_107172) * 0.185)); }); double t261112 = (pw_107172 * 0.185); f675(x_107110, Value(27.0), Value(t261111), Value((py2_107177 + (ph_107176 * 0.7))), Value(t261112), made(SHAPE(966), {TX(489), TX(1795)})); });
if ((pw_107172 > 58.0)) {
{
(void)({ const Value t261113 = TX(14581); set(x_107110, NM(27), t261113, SITE(169945)); t261113; });
(void)({ const Value t261115 = ({ const Value t261114[] = {Value(Jmax(7.0, (pw_107172 * 0.07))), Value(500.0)}; call(G.F_31, undefined, t261114, uint32_t(2)); }); set(x_107110, NM(26), t261115, SITE(169946)); t261115; });
(void)({ const Value t261116 = TX(11); set(x_107110, NM(31), t261116, SITE(169947)); t261116; });
(void)({ const Value t261117 = x_107110; ({ const Value t261118[] = {TX(14582), Value((px3_107175 + (pw_107172 / 2.0))), Value((py2_107177 + (ph_107176 * 0.92)))}; invoke(t261117, NM(33), SITE(169948), t261118, uint32_t(3)); }); });
}
}
}
}
if (stand8_107171) {
(void)({ const Value t261119 = self; ({ const Value t261120[] = {x_107110, Value((num(w_107111) - (0.95 * num(k_107113)))), B13_107119, k_107113, box11_107121, foot8_107122}; invoke(t261119, NM(831), SITE(169949), t261120, uint32_t(6)); }); });
}
}
(void)(G21_107123 = ({ const Value t261121 = x_107110; ({ const Value t261122[] = {Value(0.0), g_107115, Value(0.0), h4_107112}; invoke(t261121, NM(295), SITE(169950), t261122, uint32_t(4)); }); }));
(void)({ const Value t261123 = G21_107123; ({ const Value t261124[] = {Value(0.0), TX(6098)}; invoke(t261123, NM(45), SITE(169951), t261124, uint32_t(2)); }); });
(void)({ const Value t261125 = G21_107123; ({ const Value t261126[] = {Value(1.0), TX(2588)}; invoke(t261125, NM(45), SITE(169952), t261126, uint32_t(2)); }); });
(void)({ const Value t261127 = G21_107123; set(x_107110, NM(27), t261127, SITE(169953)); t261127; });
(void)({ const Value t261128 = x_107110; ({ const Value t261129[] = {Value(0.0), g_107115, w_107111, Value((num(h4_107112) - num(g_107115)))}; invoke(t261128, NM(46), SITE(169954), t261129, uint32_t(4)); }); });
Box* s2_107127 = box(Value(7.0));

{ double n3_107178 = double(i32(((num(w_107111) * (num(h4_107112) - num(g_107115))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t261131 = n3_107178; n3_107178 = (t261131 - 1.0); t261131; })); ) {
{
(void)({ const Value t261132 = ((f18745(s2_107127) < 0.5) ? TX(14583) : TX(848)); set(x_107110, NM(27), t261132, SITE(169955)); t261132; });
double r_107179 = (0.5 + (f18745(s2_107127) * 1.1));
(void)({ const Value t261133 = x_107110; ({ const Value t261134[] = {Value((f18745(s2_107127) * num(w_107111))), ({ Value t261136 = add(g_107115, Value(3.0)); add(t261136, Value(({ double t261135 = f18745(s2_107127); (t261135 * (num(h4_107112) - num(g_107115))); }))); }), Value((r_107179 * 1.6)), Value(r_107179)}; invoke(t261133, NM(46), SITE(169956), t261134, uint32_t(4)); }); });
}
} }
(void)({ const Value t261137 = TX(4577); set(x_107110, NM(27), t261137, SITE(169957)); t261137; });
(void)({ const Value t261138 = x_107110; ({ const Value t261139[] = {Value(0.0), g_107115, w_107111, Value(1.2)}; invoke(t261138, NM(46), SITE(169958), t261139, uint32_t(4)); }); });
(void)({ const Value t261140 = TX(14098); set(x_107110, NM(27), t261140, SITE(169959)); t261140; });
(void)({ const Value t261141 = x_107110; ({ const Value t261142[] = {Value(0.0), add(g_107115, Value(1.2)), w_107111, Value(Jmax(1.0, (0.035 * num(k_107113))))}; invoke(t261141, NM(46), SITE(169960), t261142, uint32_t(4)); }); });
if (plane2_107117) {
return undefined;
}
double D10_107129 = (num(h4_107112) - num(g_107115)); Value rolls_107130 = get(self, NM(1139), SITE(169961)); Value ends4_107131 = Value(array());
for (Walk t261143(rolls_107130); t261143.next();) { Value a2_107180 = t261143.now();
{
Value c2_107181 = ({ const Value t261144[] = {get(a2_107180, NM(7), SITE(169962))}; call(X_107114, undefined, t261144, uint32_t(1)); }); double l_107182 = (num(c2_107181) - (0.92 * num(k_107113))); Value r_107183 = add(c2_107181, Value((0.92 * num(k_107113))));
if (truthy(({ const Value t261148 = lengthOf(ends4_107131, SITE(169963)); !truthy(t261148) ? t261148 : Value(less(Value(l_107182), ({ Value t261147 = element(({ const Value t261145 = ends4_107131; ({ const Value t261146[] = {Value((-1.0))}; invoke(t261145, NM(54), SITE(169964), t261146, uint32_t(1)); }); }), 1.0); add(t261147, Value((0.2 * num(k_107113)))); }), 0)); }))) {
(void)({ const Value t261151 = r_107183; put(({ const Value t261149 = ends4_107131; ({ const Value t261150[] = {Value((-1.0))}; invoke(t261149, NM(54), SITE(169965), t261150, uint32_t(1)); }); }), Value(1.0), t261151); t261151; });
} else {
(void)({ const Value t261152 = ends4_107131; ({ const Value t261153[] = {listed({Value(l_107182), r_107183})}; invoke(t261152, NM(2), SITE(169966), t261153, uint32_t(1)); }); });
}
}
}
for (Walk t261154(ends4_107131); t261154.next();) { const Value t261155 = listOf(t261154.now()); Value l_107184 = element(t261155, 0.0); Value r_107185 = element(t261155, 1.0);
{
(void)(G21_107123 = ({ const Value t261156 = x_107110; ({ const Value t261157[] = {Value(0.0), g_107115, Value(0.0), h4_107112}; invoke(t261156, NM(295), SITE(169967), t261157, uint32_t(4)); }); }));
(void)({ const Value t261158 = G21_107123; ({ const Value t261159[] = {Value(0.0), TX(14584)}; invoke(t261158, NM(45), SITE(169968), t261159, uint32_t(2)); }); });
(void)({ const Value t261160 = G21_107123; ({ const Value t261161[] = {Value(1.0), TX(14585)}; invoke(t261160, NM(45), SITE(169969), t261161, uint32_t(2)); }); });
(void)({ const Value t261162 = G21_107123; set(x_107110, NM(27), t261162, SITE(169970)); t261162; });
(void)({ const Value t261163 = x_107110; ({ const Value t261164[] = {l_107184, g_107115, Value((num(r_107185) - num(l_107184))), Value((D10_107129 - (0.05 * num(k_107113))))}; invoke(t261163, NM(46), SITE(169971), t261164, uint32_t(4)); }); });
(void)({ const Value t261165 = TX(4164); set(x_107110, NM(179), t261165, SITE(169972)); t261165; });
(void)({ const double t261166 = 1.0; set(x_107110, NM(183), Value(t261166), SITE(169973)); t261166; });
(void)({ const Value t261167 = x_107110; ({ const Value t261168[] = {add(l_107184, Value(0.5)), add(g_107115, Value(0.5)), Value(((num(r_107185) - num(l_107184)) - 1.0)), Value(((D10_107129 - (0.05 * num(k_107113))) - 1.0))}; invoke(t261167, NM(389), SITE(169974), t261168, uint32_t(4)); }); });
}
}
if ((equal(get(get(self, NM(2161), SITE(169975)), NM(1976), SITE(169976)), Value(2.0)) && less(lengthOf(rolls_107130, SITE(169977)), Value(1.0), 1))) {
{
Value a2_107186 = ({ const Value t261169[] = {get(element(rolls_107130, 0.0), NM(7), SITE(169978))}; call(X_107114, undefined, t261169, uint32_t(1)); }); Value b_107187 = ({ const Value t261170[] = {get(({ const Value t261171 = rolls_107130; ({ const Value t261172[] = {Value((-1.0))}; invoke(t261171, NM(54), SITE(169979), t261172, uint32_t(1)); }); }), NM(7), SITE(169980))}; call(X_107114, undefined, t261170, uint32_t(1)); }); Value y_107188 = add(g_107115, Value((G.DRUM_5131 * num(k_107113))));
(void)({ const Value t261173 = TX(14586); set(x_107110, NM(27), t261173, SITE(169981)); t261173; });
(void)({ const Value t261174 = x_107110; ({ const Value t261175[] = {a2_107186, Value((num(y_107188) - (0.09 * num(k_107113)))), Value((num(b_107187) - num(a2_107186))), Value((0.18 * num(k_107113)))}; invoke(t261174, NM(46), SITE(169982), t261175, uint32_t(4)); }); });
(void)({ double t261176 = (num(y_107188) - (0.035 * num(k_107113))); double t261177 = (num(b_107187) - num(a2_107186)); double t261178 = (0.07 * num(k_107113)); Value t261179 = G.STEEL11_5135; f18742(a2_107186, Value(t261176), Value(t261177), Value(t261178), t261179, G.INK8_5132, Value(0.7), Value(0.0), x_107110); });
}
}
for (Walk t261180(rolls_107130); t261180.next();) { Value a2_107189 = t261180.now();
{
Value c2_107190 = ({ const Value t261181[] = {get(a2_107189, NM(7), SITE(169983))}; call(X_107114, undefined, t261181, uint32_t(1)); }); Value y_107191 = add(g_107115, Value((G.DRUM_5131 * num(k_107113))));
(void)({ const Value t261182 = TX(14587); set(x_107110, NM(27), t261182, SITE(169984)); t261182; });
(void)({ const Value t261183 = G.INK8_5132; set(x_107110, NM(179), t261183, SITE(169985)); t261183; });
(void)({ const double t261184 = 0.8; set(x_107110, NM(183), Value(t261184), SITE(169986)); t261184; });
(void)({ const Value t261185 = x_107110; invoke(t261185, NM(180), SITE(169987), nullptr, uint32_t(0)); });
(void)({ const Value t261186 = x_107110; ({ const Value t261187[] = {Value((num(c2_107190) - (0.1 * num(k_107113)))), y_107191}; invoke(t261186, NM(187), SITE(169988), t261187, uint32_t(2)); }); });
(void)({ const Value t261188 = x_107110; ({ const Value t261189[] = {add(c2_107190, Value((0.1 * num(k_107113)))), y_107191}; invoke(t261188, NM(186), SITE(169989), t261189, uint32_t(2)); }); });
(void)({ const Value t261190 = x_107110; ({ const Value t261191[] = {add(c2_107190, Value((0.3 * num(k_107113)))), Value((num(h4_107112) - (0.05 * num(k_107113))))}; invoke(t261190, NM(186), SITE(169990), t261191, uint32_t(2)); }); });
(void)({ const Value t261192 = x_107110; ({ const Value t261193[] = {Value((num(c2_107190) - (0.3 * num(k_107113)))), Value((num(h4_107112) - (0.05 * num(k_107113))))}; invoke(t261192, NM(186), SITE(169991), t261193, uint32_t(2)); }); });
(void)({ const Value t261194 = x_107110; invoke(t261194, NM(185), SITE(169992), nullptr, uint32_t(0)); });
(void)({ const Value t261195 = x_107110; invoke(t261195, NM(182), SITE(169993), nullptr, uint32_t(0)); });
(void)({ const Value t261196 = x_107110; invoke(t261196, NM(184), SITE(169994), nullptr, uint32_t(0)); });
}
}
for (Walk t261197(ends4_107131); t261197.next();) { const Value t261198 = listOf(t261197.now()); Value l_107192 = element(t261198, 0.0); Value r_107193 = element(t261198, 1.0);
{
Value cut3_107194 = ({ const Value t261201 = ({ const Value t261199 = rolls_107130; ({ const Value t261200[] = {Value(function(w18746, "", 1, {X_107114}, 2))}; invoke(t261199, NM(16), SITE(169995), t261200, uint32_t(1)); }); }); ({ const Value t261202[] = {Value(function(w18747, "", 1, {l_107192, r_107193}, 2))}; invoke(t261201, NM(53), SITE(169996), t261202, uint32_t(1)); }); });
Value p_107195 = l_107192;
for (Walk t261203(({ Arr* t261204 = array(2); spread(t261204, cut3_107194); t261204->push(null); Value{t261204}; })); t261203.next();) { Value c2_107198 = t261203.now();
{
Value e_107199 = (equal(c2_107198, null) ? r_107193 : Value((num(c2_107198) - (0.33 * num(k_107113)))));
if (less(e_107199, p_107195, 1)) {
{
(void)({ Value t261205 = p_107195; double t261206 = (num(g_107115) - 0.5); double t261207 = (num(e_107199) - num(p_107195)); double t261208 = Jmax(2.0, (0.05 * num(k_107113))); f18742(t261205, Value(t261206), Value(t261207), Value(t261208), TX(4163), G.INK8_5132, Value(0.6), Value(0.0), x_107110); });
{ Value u_107200 = add(p_107195, Value(1.0));
for (; ({ Value t261210 = u_107200; less(t261210, Value((num(e_107199) - 3.0)), 0); }); (void)(u_107200 = add(u_107200, Value(7.0)))) {
{
(void)({ const Value t261211 = TX(14588); set(x_107110, NM(27), t261211, SITE(169997)); t261211; });
(void)({ const Value t261212 = x_107110; ({ const Value t261213[] = {u_107200, add(g_107115, Value(0.1)), Value(3.4), Value(Jmax(1.0, (0.03 * num(k_107113))))}; invoke(t261212, NM(46), SITE(169998), t261213, uint32_t(4)); }); });
}
} }
}
}
(void)(p_107195 = (equal(c2_107198, null) ? r_107193 : add(c2_107198, Value((0.33 * num(k_107113))))));
}
}
}
}
{
const Value t261214 = listOf(element(ends4_107131, 0.0)); Value l_107201 = element(t261214, 0.0); double y_107202 = ((num(h4_107112) - (0.05 * num(k_107113))) - 1.0);
(void)({ const Value t261215 = TX(1771); set(x_107110, NM(27), t261215, SITE(169999)); t261215; });
(void)({ const Value t261216 = x_107110; ({ const Value t261217[] = {add(l_107201, Value((0.13 * num(k_107113)))), Value((y_107202 - (0.055 * num(k_107113)))), Value((0.075 * num(k_107113))), Value((0.055 * num(k_107113)))}; invoke(t261216, NM(46), SITE(170000), t261217, uint32_t(4)); }); });
(void)({ const Value t261218 = TX(14584); set(x_107110, NM(27), t261218, SITE(170001)); t261218; });
(void)({ const Value t261219 = x_107110; ({ const Value t261220[] = {add(l_107201, Value((0.15 * num(k_107113)))), Value((y_107202 - (0.055 * num(k_107113)))), Value((0.035 * num(k_107113))), Value((0.02 * num(k_107113)))}; invoke(t261219, NM(46), SITE(170002), t261220, uint32_t(4)); }); });
}
return undefined;
}
// PX 157987
Value f18853(Value X_107824, Value d_107825, Value x02_107798, Value s2_107792, Value sc_107799, Value m3_107785) { 
return add(x02_107798, Value(({ double t263080 = (num(X_107824) - num(s2_107792)); (t263080 * f18852(d_107825, m3_107785)); })));
}
Value w18853(const Call& c) { (void)c; const Value x02_107798 = c.fn->held_()[0]; const Value s2_107792 = c.fn->held_()[1]; const Value sc_107799 = c.fn->held_()[2]; const Value m3_107785 = c.fn->held_()[3]; return Value(f18853(c[0], c[1], x02_107798, s2_107792, sc_107799, m3_107785)); }
// mile 158400
Value w18910(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(G.U_21, NM(164), SITE(171969)), Value(1.0), 0));
}
// step 159138
Value w18972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t264163 = c[0]; needObject(t264163); Value s2_108387 = get(t264163, NM(78), SITE(172487)); Value v_108388 = get(t264163, NM(188), SITE(172488)); Value dt_108389 = get(t264163, NM(2592), SITE(172489)); Value t264164 = get(t264163, NM(539), SITE(172490)); if (t264164.undef()) t264164 = Value(0.92); Value hold4_108390 = t264164; Value t264165 = get(t264163, NM(556), SITE(172491)); if (t264165.undef()) t264165 = Value(false); Value ask2_108391 = t264165; Value t264166 = get(t264163, NM(1508), SITE(172492)); if (t264166.undef()) t264166 = Value(1.0); Value hand7_108392 = t264166; Value t264167 = get(t264163, NM(430), SITE(172493)); if (t264167.undef()) t264167 = Value(0.0); Value room9_108393 = t264167; Value t264168 = get(t264163, NM(557), SITE(172494)); if (t264168.undef()) t264168 = Value(60.0); Value tank3_108394 = t264168; Value t264169 = get(t264163, NM(1183), SITE(172495)); if (t264169.undef()) t264169 = Value(1.0); Value mode_108395 = t264169; Value t264170 = get(t264163, NM(488), SITE(172496)); if (t264170.undef()) t264170 = Value(false); Value low9_108396 = t264170; Value t264171 = get(t264163, NM(59), SITE(172497)); if (t264171.undef()) t264171 = Value(4.5); Value len3_108397 = t264171; Value t264172 = get(t264163, NM(1473), SITE(172498)); if (t264172.undef()) t264172 = Value(array()); Value things21_108398 = t264172; Value t264173 = get(t264163, NM(157), SITE(172499)); if (t264173.undef()) t264173 = Value(array()); Value folk4_108399 = t264173; 
Value w_108400 = get(self, NM(4), SITE(172500)); Value tap_108401 = ({ const Value t264174 = ask2_108391; !truthy(t264174) ? t264174 : Value(!truthy(get(self, NM(1269), SITE(172501)))); }); Value span7_108402 = ({ const Value t264178 = ({ const Value t264175 = w_108400; ({ const Value t264176[] = {Value((num(s2_108387) - 1600.0)), ({ Value t264177 = add(s2_108387, get(G.FUEL_831, NM(407), SITE(172502))); add(t264177, get(G.STOP_824, NM(131), SITE(172503))); })}; invoke(t264175, NM(75), SITE(172504), t264176, uint32_t(2)); }); }); ({ const Value t264179[] = {Value(function(w18973, "", 1, {}, 2))}; invoke(t264178, NM(53), SITE(172505), t264179, uint32_t(1)); }); });
(void)({ const Value t264180 = ask2_108391; set(self, NM(1269), t264180, SITE(172506)); t264180; });
Value ahead3_108403 = ({ const Value t264185 = element(({ const Value t264183 = ({ const Value t264181 = span7_108402; ({ const Value t264182[] = {Value(function(w18974, "", 1, {s2_108387}, 2))}; invoke(t264181, NM(53), SITE(172507), t264182, uint32_t(1)); }); }); ({ const Value t264184[] = {Value(function(w18975, "", 2, {}, 2))}; invoke(t264183, NM(68), SITE(172508), t264184, uint32_t(1)); }); }), 0.0); truthy(t264185) ? t264185 : null; }); Value behind6_108404 = ({ const Value t264191 = ({ const Value t264190 = ({ const Value t264188 = ({ const Value t264186 = span7_108402; ({ const Value t264187[] = {Value(function(w18976, "", 1, {s2_108387}, 2))}; invoke(t264186, NM(53), SITE(172509), t264187, uint32_t(1)); }); }); ({ const Value t264189[] = {Value(function(w18977, "", 2, {}, 2))}; invoke(t264188, NM(68), SITE(172510), t264189, uint32_t(1)); }); }); invoke(t264190, NM(223), SITE(172511), nullptr, uint32_t(0)); }); truthy(t264191) ? t264191 : null; }); Value here3_108405 = ({ const Value t264194 = ({ const Value t264192 = span7_108402; ({ const Value t264193[] = {Value(function(w18978, "", 1, {s2_108387}, 2))}; invoke(t264192, NM(381), SITE(172512), t264193, uint32_t(1)); }); }); truthy(t264194) ? t264194 : null; });
Value back6_108406 = (truthy(({ const Value t264200 = ({ const Value t264197 = ({ const Value t264196 = ({ const Value t264195 = tap_108401; !truthy(t264195) ? t264195 : Value(less(v_108388, Value(0.3), 0)); }); !truthy(t264196) ? t264196 : behind6_108404; }); !truthy(t264197) ? t264197 : Value(((num(s2_108387) - num(get(behind6_108404, NM(78), SITE(172513)))) < 1500.0)); }); !truthy(t264200) ? t264200 : Value(!truthy(({ const Value t264199 = ahead3_108403; !truthy(t264199) ? t264199 : Value(({ double t264198 = (num(get(ahead3_108403, NM(78), SITE(172514))) - num(s2_108387)); (t264198 < (num(s2_108387) - num(get(behind6_108404, NM(78), SITE(172515))))); })); }))); })) ? behind6_108404 : null);
Value i_108407 = ({ const Value t264210 = ({ const Value t264203 = ({ const Value t264202 = here3_108405; truthy(t264202) ? t264202 : ({ const bool t264201 = less(v_108388, Value((-0.3)), 0); !t264201 ? Value(t264201) : behind6_108404; }); }); truthy(t264203) ? t264203 : back6_108406; }); truthy(t264210) ? t264210 : (truthy(({ const Value t264209 = ({ const Value t264207 = ({ const Value t264204 = behind6_108404; !truthy(t264204) ? t264204 : Value(equal(behind6_108404, get(self, NM(1250), SITE(172516)))); }); !truthy(t264207) ? t264207 : ({ const Value t264206 = get(self, NM(391), SITE(172517)); truthy(t264206) ? t264206 : ({ const Value t264205 = low9_108396; !truthy(t264205) ? t264205 : Value(equal(get(behind6_108404, NM(57), SITE(172518)), TX(41))); }); }); }); !truthy(t264209) ? t264209 : Value(({ double t264208 = (num(s2_108387) - num(get(behind6_108404, NM(78), SITE(172519)))); (t264208 < (truthy(ahead3_108403) ? 500.0 : 1500.0)); })); })) ? behind6_108404 : ahead3_108403); });
if (truthy(({ const Value t264211 = i_108407; !truthy(t264211) ? t264211 : Value(!equal(i_108407, get(self, NM(1250), SITE(172520)))); }))) {
{
(void)({ const Value t264212 = i_108407; set(self, NM(1250), t264212, SITE(172521)); t264212; });
(void)({ const Value t264215 = ({ const bool t264214 = less(v_108388, Value((-0.3)), 0); !t264214 ? Value(t264214) : ({ const Value t264213 = get(self, NM(391), SITE(172522)); truthy(t264213) ? t264213 : get(self, NM(3086), SITE(172523)); }); }); set(self, NM(391), t264215, SITE(172524)); t264215; });
(void)({ const bool t264216 = false; set(self, NM(3086), Value(t264216), SITE(172525)); t264216; });
}
}
if (equal(({ Value t264218; t264218 = ({ const Value t264219 = i_108407; if (t264219.none()) goto L264217; get(t264219, NM(57), SITE(172526)); }); L264217: t264218; }), TX(42))) {
(void)(mode_108395 = Value(1.0));
}
if (!equal(i_108407, get(self, NM(54), SITE(172527)))) {
{
(void)({ const Value t264220 = i_108407; set(self, NM(54), t264220, SITE(172528)); t264220; });
(void)({ const Value t264223 = (truthy(({ const Value t264222 = i_108407; !truthy(t264222) ? t264222 : get(w_108400, NM(79), SITE(172531)); })) ? ({ const Value t264221[] = {get(get(w_108400, NM(79), SITE(172529)), NM(50), SITE(172530)), i_108407}; call(G.bayOf_5203, undefined, t264221, uint32_t(2)); }) : Value(0.0)); set(self, NM(1495), t264223, SITE(172532)); t264223; });
}
}
if (!truthy(i_108407)) {
{
(void)({ const bool t264224 = false; set(self, NM(419), Value(t264224), SITE(172533)); t264224; });
(void)({ const Value t264225 = self; ({ const Value t264226[] = {Value(0.0), v_108388, dt_108389, hold4_108390, s2_108387, Value(false)}; invoke(t264225, NM(1264), SITE(172534), t264226, uint32_t(6)); }); });
(void)({ const Value t264227 = self; ({ const Value t264228[] = {s2_108387, v_108388, dt_108389, Value(0.0), len3_108397, Value(array()), TX(41)}; invoke(t264227, NM(2940), SITE(172535), t264228, uint32_t(7)); }); });
(void)({ const bool t264229 = false; set(self, NM(391), Value(t264229), SITE(172536)); t264229; });
return ({ const Value t264230 = made(SHAPE(2617), {TX(241), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(478), t264230, SITE(172537)); t264230; });
}
}
double d_108408 = (num(s2_108387) - num(get(i_108407, NM(78), SITE(172538)))); double a2_108409 = std::fabs(d_108408); double gate3_108410 = (-Jmax(95.0, ({ double t264231 = (num(get(G.STOP_824, NM(131), SITE(172539))) - 12.0); Jmin(t264231, (26.0 + (num(v_108388) * 2.6))); })));
if (truthy(({ const Value t264232 = tap_108401; !truthy(t264232) ? t264232 : Value(!truthy(get(self, NM(419), SITE(172540)))); }))) {
{
(void)({ const bool t264233 = !truthy(get(self, NM(391), SITE(172541))); set(self, NM(391), Value(t264233), SITE(172542)); t264233; });
if (truthy(({ const Value t264235 = ({ const Value t264234 = get(self, NM(391), SITE(172543)); !truthy(t264234) ? t264234 : Value(less(v_108388, Value(1.0), 1)); }); !truthy(t264235) ? t264235 : Value((d_108408 > gate3_108410)); }))) {
(void)({ const Value t264236 = self; invoke(t264236, NM(461), SITE(172544), nullptr, uint32_t(0)); });
} else {
(void)({ const bool t264237 = false; set(self, NM(3086), Value(t264237), SITE(172545)); t264237; });
}
}
}
if (truthy(({ const Value t264240 = ({ const Value t264239 = ({ const Value t264238 = get(self, NM(391), SITE(172546)); !truthy(t264238) ? t264238 : Value(!truthy(get(self, NM(419), SITE(172547)))); }); !truthy(t264239) ? t264239 : Value(less(v_108388, Value(1.0), 1)); }); !truthy(t264240) ? t264240 : Value((d_108408 > gate3_108410)); }))) {
(void)({ const Value t264241 = self; invoke(t264241, NM(461), SITE(172548), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t264242 = get(self, NM(3086), SITE(172549)); !truthy(t264242) ? t264242 : Value(less(v_108388, Value((-0.3)), 0)); }))) {
{
(void)({ const bool t264243 = true; set(self, NM(391), Value(t264243), SITE(172550)); t264243; });
(void)({ const bool t264244 = false; set(self, NM(3086), Value(t264244), SITE(172551)); t264244; });
}
}
Value wants_108411 = ({ const Value t264245 = get(self, NM(391), SITE(172552)); truthy(t264245) ? t264245 : get(self, NM(3086), SITE(172553)); });
if (less(Value(a2_108409), get(G.STOP_824, NM(131), SITE(172554)), 1)) {
{
if (truthy(({ const Value t264246 = get(self, NM(419), SITE(172555)); !truthy(t264246) ? t264246 : Value(less(v_108388, Value(0.0), 1)); }))) {
(void)({ const bool t264247 = false; set(self, NM(391), Value(t264247), SITE(172556)); t264247; });
}
(void)({ const bool t264248 = false; set(self, NM(419), Value(t264248), SITE(172557)); t264248; });
}
} else {
if (!truthy(get(self, NM(419), SITE(172558)))) {
{
if (((less(v_108388, Value(0.0), 1) && (d_108408 < gate3_108410)) && !truthy(get(self, NM(1247), SITE(172559))))) {
{
if (truthy(get(self, NM(391), SITE(172560)))) {
(void)({ const bool t264249 = true; set(self, NM(419), Value(t264249), SITE(172561)); t264249; });
}
}
} else {
if (truthy(({ const bool t264250 = (less(v_108388, Value(0.0), 0) && (d_108408 > 95.0)); !t264250 ? Value(t264250) : wants_108411; }))) {
(void)({ const bool t264251 = true; set(self, NM(419), Value(t264251), SITE(172562)); t264251; });
}
}
}
}
}
(void)({ const double t264252 = d_108408; set(self, NM(248), Value(t264252), SITE(172563)); t264252; });
(void)({ const double t264254 = (truthy(({ const Value t264253 = tap_108401; !truthy(t264253) ? t264253 : get(self, NM(419), SITE(172565)); })) ? 4.0 : Jmax(0.0, (num(get(self, NM(2196), SITE(172564))) - num(dt_108389)))); set(self, NM(2196), Value(t264254), SITE(172566)); t264254; });
if (truthy(({ const Value t264256 = ({ const Value t264255 = get(self, NM(419), SITE(172567)); !truthy(t264255) ? t264255 : Value((d_108408 > (num(get(G.STOP_824, NM(131), SITE(172568))) - 8.0))); }); !truthy(t264256) ? t264256 : Value(less(v_108388, Value(0.0), 1)); }))) {
{
(void)({ const bool t264257 = false; set(self, NM(391), Value(t264257), SITE(172569)); t264257; });
}
}
(void)({ const Value t264258 = self; ({ const Value t264259[] = {Value(d_108408), v_108388, dt_108389, hold4_108390, s2_108387, ({ const Value t264263 = get(self, NM(419), SITE(172570)); truthy(t264263) ? t264263 : ({ const Value t264262 = ({ const Value t264261 = ({ const Value t264260 = get(self, NM(391), SITE(172571)); !truthy(t264260) ? t264260 : Value(!truthy(get(self, NM(1247), SITE(172572)))); }); !truthy(t264261) ? t264261 : Value(less(v_108388, Value(0.0), 1)); }); !truthy(t264262) ? t264262 : Value((d_108408 < gate3_108410)); }); })}; invoke(t264258, NM(1264), SITE(172573), t264259, uint32_t(6)); }); });
(void)({ const Value t264264 = self; ({ const Value t264265[] = {s2_108387, v_108388, dt_108389, Value(d_108408), len3_108397, things21_108398, get(i_108407, NM(57), SITE(172574)), folk4_108399}; invoke(t264264, NM(2940), SITE(172575), t264265, uint32_t(8)); }); });
double near14_108412 = (truthy(({ const Value t264266 = get(self, NM(419), SITE(172577)); truthy(t264266) ? t264266 : Value((a2_108409 < 250.0)); })) ? (Jmax(0.0, (1.0 - (Jmax(0.0, (a2_108409 - 20.0)) / 230.0))) * (truthy(get(self, NM(419), SITE(172576))) ? 1.0 : 0.6)) : 0.0); Value out10_108413 = made(SHAPE(2618), {TX(241), Value(0.0), Value(near14_108412), Value(false), Value((-1.0)), Value(0.0), Value((num(get(i_108407, NM(78), SITE(172578))) - num(s2_108387))), i_108407, get(self, NM(742), SITE(172579)), get(self, NM(1054), SITE(172580))});
(void)({ const Value t264267 = out10_108413; set(self, NM(478), t264267, SITE(172581)); t264267; });
if (equal(mode_108395, Value(0.0))) {
{
Value at18_108423 = ({ const bool t264268 = less(Value(std::fabs(num(v_108388))), get(G.FUEL_831, NM(562), SITE(172582)), 0); !t264268 ? Value(t264268) : get(self, NM(419), SITE(172583)); });
(void)({ const Value t264269 = (truthy(at18_108423) ? add(get(self, NM(153), SITE(172584)), dt_108389) : Value(0.0)); set(self, NM(153), t264269, SITE(172585)); t264269; });
Value f3_108424 = ({ const Value t264270[] = {w_108400, Value((num(s2_108387) - (num(v_108388) * num(dt_108389)))), s2_108387, dt_108389, made(SHAPE(2619), {({ const Value t264272 = ({ const Value t264271 = at18_108423; !truthy(t264271) ? t264271 : Value(less(get(self, NM(153), SITE(172586)), Value(0.7), 1)); }); !truthy(t264272) ? t264272 : Value(!truthy(get(out10_108413, NM(363), SITE(172587)))); }), room9_108393, tank3_108394})}; call(G.fuelStop_6983, undefined, t264270, uint32_t(5)); });
(void)({ const Value t264277 = (truthy(({ const Value t264276 = get(self, NM(419), SITE(172592)); !truthy(t264276) ? t264276 : Value((d_108408 < (-num(get(G.FUEL_831, NM(558), SITE(172593)))))); })) ? TX(2987) : (truthy(({ const Value t264275 = ({ const Value t264274 = wants_108411; !truthy(t264274) ? t264274 : Value(!truthy(get(self, NM(419), SITE(172591)))); }); !truthy(t264275) ? t264275 : Value((d_108408 > gate3_108410)); })) ? TX(14405) : (truthy(({ const Value t264273 = get(out10_108413, NM(363), SITE(172589)); !truthy(t264273) ? t264273 : Value(equal(get(f3_108424, NM(559), SITE(172590)), TX(242))); })) ? TX(27) : get(f3_108424, NM(559), SITE(172588))))); set(out10_108413, NM(559), t264277, SITE(172594)); t264277; });
(void)({ const Value t264278 = get(f3_108424, NM(560), SITE(172595)); set(out10_108413, NM(560), t264278, SITE(172596)); t264278; });
(void)({ const bool t264279 = less(get(f3_108424, NM(560), SITE(172597)), Value(0.0), 1); set(out10_108413, NM(3994), Value(t264279), SITE(172598)); t264279; });
if (!equal(get(f3_108424, NM(559), SITE(172599)), TX(241))) {
(void)({ const Value t264280 = get(f3_108424, NM(12), SITE(172600)); set(out10_108413, NM(12), t264280, SITE(172601)); t264280; });
}
(void)({ const Value t264284 = (truthy(({ const bool t264283 = (equal(get(out10_108413, NM(559), SITE(172604)), TX(243)) || equal(get(out10_108413, NM(559), SITE(172605)), TX(50))); t264283 ? Value(t264283) : ({ const Value t264282 = ({ const Value t264281 = get(self, NM(391), SITE(172606)); !truthy(t264281) ? t264281 : Value(!truthy(get(self, NM(419), SITE(172607)))); }); !truthy(t264282) ? t264282 : Value((d_108408 < (-num(get(G.STOP_824, NM(131), SITE(172608)))))); }); })) ? Value(Jmax(0.0, ((-num(get(G.STOP_824, NM(131), SITE(172602)))) - d_108408))) : get(f3_108424, NM(12), SITE(172603))); set(out10_108413, NM(3835), t264284, SITE(172609)); t264284; });
(void)({ const Value t264285 = get(f3_108424, NM(564), SITE(172610)); set(out10_108413, NM(564), t264285, SITE(172611)); t264285; });
if (truthy(get(f3_108424, NM(561), SITE(172612)))) {
(void)({ const Value t264286 = get(f3_108424, NM(561), SITE(172613)); set(out10_108413, NM(561), t264286, SITE(172614)); t264286; });
}
return out10_108413;
}
}
if (truthy(({ const Value t264287 = get(self, NM(419), SITE(172615)); !truthy(t264287) ? t264287 : Value(equal(get(i_108407, NM(57), SITE(172616)), TX(42))); }))) {
{
(void)({ const double t264288 = 0.0; set(out10_108413, NM(1060), Value(t264288), SITE(172617)); t264288; });
{ double q2_108425 = 1.0;
for (; ({ double t264290 = q2_108425; less(Value(t264290), get(G.STOP_824, NM(1051), SITE(172618)), 0); }); (q2_108425 = (q2_108425 + 1.0))) {
if (({ double t264293 = std::fabs((num(({ const Value t264291[] = {i_108407, Value(q2_108425)}; call(G.dockAt_830, undefined, t264291, uint32_t(2)); })) - num(s2_108387))); (t264293 < std::fabs((num(({ const Value t264292[] = {i_108407, get(out10_108413, NM(1060), SITE(172619))}; call(G.dockAt_830, undefined, t264292, uint32_t(2)); })) - num(s2_108387)))); })) {
(void)({ const double t264294 = q2_108425; set(out10_108413, NM(1060), Value(t264294), SITE(172620)); t264294; });
}
} }
(void)({ const Value t264295 = ((d_108408 < (-num(get(G.STOP_824, NM(543), SITE(172624))))) ? TX(2987) : (less(Value(d_108408), get(G.STOP_824, NM(543), SITE(172623)), 1) ? TX(4995) : ((((std::fabs(num(v_108388)) < 0.3) && less(Value(std::fabs(d_108408)), get(G.REST5_5204, NM(218), SITE(172621)), 2)) && less(get(self, NM(742), SITE(172622)), Value(7.0), 1)) ? TX(42) : TX(27)))); set(out10_108413, NM(559), t264295, SITE(172625)); t264295; });
(void)({ const double t264296 = ((d_108408 < (-num(get(G.REST5_5204, NM(218), SITE(172629))))) ? ((-num(get(G.REST5_5204, NM(218), SITE(172626)))) - d_108408) : (less(Value(d_108408), get(G.REST5_5204, NM(218), SITE(172628)), 1) ? (num(get(G.REST5_5204, NM(218), SITE(172627))) - d_108408) : 0.0)); set(out10_108413, NM(3835), Value(t264296), SITE(172630)); t264296; });
return out10_108413;
}
}
if (truthy(get(self, NM(419), SITE(172631)))) {
{
Value on__108426 = get(self, NM(394), SITE(172632));
double n3_108427 = (-1.0); double best2_108428 = 1000000000.0;
{ double q2_108431 = 0.0;
for (; ({ double t264298 = q2_108431; less(Value(t264298), get(G.STOP_824, NM(1051), SITE(172633)), 0); }); (q2_108431 = (q2_108431 + 1.0))) {
{
double e_108432 = (num(add(({ const Value t264299[] = {i_108407, Value(q2_108431)}; call(G.dockAt_830, undefined, t264299, uint32_t(2)); }), on__108426)) - num(s2_108387));
if (((e_108432 > (-num(get(G.STOP_824, NM(218), SITE(172634))))) && (e_108432 < best2_108428))) {
{
(void)(best2_108428 = e_108432);
(void)(n3_108427 = q2_108431);
}
}
}
} }
if ((n3_108427 < 0.0)) {
{
(void)(n3_108427 = (num(get(G.STOP_824, NM(1051), SITE(172635))) - 1.0));
(void)(best2_108428 = (num(add(({ const Value t264300[] = {i_108407, Value(n3_108427)}; call(G.dockAt_830, undefined, t264300, uint32_t(2)); }), on__108426)) - num(s2_108387)));
}
}
(void)({ const double t264301 = n3_108427; set(out10_108413, NM(1060), Value(t264301), SITE(172636)); t264301; });
(void)({ const double t264302 = best2_108428; set(out10_108413, NM(3835), Value(t264302), SITE(172637)); t264302; });
bool still12_108429 = (std::fabs(num(v_108388)) < 0.15); bool on13_108430 = ((still12_108429 && ({ double t264303 = std::fabs(best2_108428); less(Value(t264303), get(G.STOP_824, NM(218), SITE(172638)), 2); })) && ((std::fabs(({ Value t264304 = get(self, NM(742), SITE(172639)); (num(t264304) - num(get(G.YARD_1457, NM(1497), SITE(172640)))); })) < 0.7) || (std::fabs(({ Value t264305 = get(self, NM(742), SITE(172641)); (num(t264305) - num(get(G.YARD_1457, NM(684), SITE(172642)))); })) < 0.7)));
(void)({ const Value t264306 = ((d_108408 < (-num(get(G.STOP_824, NM(543), SITE(172644))))) ? TX(2987) : (less(Value(d_108408), get(G.STOP_824, NM(543), SITE(172643)), 1) ? TX(4995) : TX(27))); set(out10_108413, NM(559), t264306, SITE(172645)); t264306; });
if (on13_108430) {
{
(void)({ const Value t264307 = (less(hand7_108392, Value(0.5), 1) ? (less(room9_108393, Value(0.05), 0) ? TX(1007) : TX(107)) : TX(1006)); set(out10_108413, NM(559), t264307, SITE(172646)); t264307; });
(void)({ const Value t264308 = (less(hand7_108392, Value(0.5), 1) ? add(get(self, NM(153), SITE(172647)), dt_108389) : Value(0.0)); set(self, NM(153), t264308, SITE(172648)); t264308; });
if ((equal(get(out10_108413, NM(559), SITE(172649)), TX(107)) && ({ Value t264309 = get(self, NM(153), SITE(172650)); less(t264309, get(G.STOP_824, NM(1101), SITE(172651)), 1); }))) {
{
(void)({ const double t264310 = Jmin(num(room9_108393), (num(get(G.FUEL_831, NM(1116), SITE(172652))) * num(dt_108389))); set(out10_108413, NM(560), Value(t264310), SITE(172653)); t264310; });
(void)({ const bool t264311 = true; set(out10_108413, NM(3994), Value(t264311), SITE(172654)); t264311; });
(void)({ const double t264313 = ({ Value t264312 = get(out10_108413, NM(560), SITE(172655)); (num(t264312) * num(get(i_108407, NM(517), SITE(172656)))); }); set(out10_108413, NM(564), Value(t264313), SITE(172657)); t264313; });
}
}
}
} else {
(void)({ const double t264314 = 0.0; set(self, NM(153), Value(t264314), SITE(172658)); t264314; });
}
return out10_108413;
}
}
(void)({ const double t264315 = 0.0; set(self, NM(153), Value(t264315), SITE(172659)); t264315; });
double to2_108414 = ((-num(get(G.STOP_824, NM(131), SITE(172660)))) - d_108408);
if (((d_108408 > gate3_108410) && (d_108408 < 1500.0))) {
{
(void)({ const Value t264317 = (truthy(({ const bool t264316 = (d_108408 > 0.0); t264316 ? Value(t264316) : wants_108411; })) ? TX(14405) : TX(241)); set(out10_108413, NM(559), t264317, SITE(172661)); t264317; });
(void)({ const double t264318 = (d_108408 - gate3_108410); set(out10_108413, NM(3835), Value(t264318), SITE(172662)); t264318; });
if ((((d_108408 > 0.0) && (!truthy(low9_108396) || equal(get(i_108407, NM(57), SITE(172663)), TX(42)))) && !truthy(wants_108411))) {
(void)({ const Value t264319 = TX(241); set(out10_108413, NM(559), t264319, SITE(172664)); t264319; });
}
}
} else {
if (less(Value(to2_108414), (equal(get(i_108407, NM(57), SITE(172667)), TX(42)) ? get(G.REST5_5204, NM(407), SITE(172665)) : get(G.FUEL_831, NM(407), SITE(172666))), 0)) {
{
(void)({ const Value t264320 = (less(Value(to2_108414), get(G.FUEL_831, NM(399), SITE(172668)), 0) ? TX(243) : TX(50)); set(out10_108413, NM(559), t264320, SITE(172669)); t264320; });
(void)({ const double t264321 = Jmax(0.0, to2_108414); set(out10_108413, NM(3835), Value(t264321), SITE(172670)); t264321; });
}
}
}
return out10_108413;
}
// constructor 159624
Value w19005(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t264809 = 0.0; set(self, NM(1611), Value(t264809), SITE(173136)); t264809; });
(void)({ const Value t264811 = ({ const Value t264810 = null; set(self, NM(132), t264810, SITE(173137)); t264810; }); set(self, NM(1247), t264811, SITE(173138)); t264811; });
(void)({ const Value t264812 = ({ 0.0; undefined; }); set(self, NM(1269), t264812, SITE(173139)); t264812; });
return self;
}
// id 160457
Value w19071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(({ Value t265973 = G.LANDS3_3659; element(t265973, get(get(self, NM(200), SITE(174256)), NM(79), SITE(174257))); }), NM(50), SITE(174258));
}
// function 161796
Value w19211(const Call& c) { (void)c;   const Value lay4_109265 = c.fn->held_()[0]; const double y_109255 = num(c.fn->held_()[1]); const Value l1_109306 = c.fn->held_()[2];  Value L5_109506 = c[0]; Value k_109507 = c[1]; 
return ({ const Value t268199[] = {Value((y_109255 + (num(k_109507) * 18.0))), f19208(L5_109506), l1_109306}; call(lay4_109265, undefined, t268199, uint32_t(3)); });
}
// function 163570
Value w19363(const Call& c) { (void)c;   const Value i_110117 = c.fn->held_()[0];  Value c2_110118 = c[0]; 
return Value(equal(get(c2_110118, NM(141), SITE(178356)), i_110117));
}
// ready 164372
Value w19410(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (equal(get(get(self, NM(586), SITE(179391)), NM(1865), SITE(179392)), TX(2344))) {
{
(void)({ const Value t270806 = TX(234); set(get(self, NM(586), SITE(179393)), NM(1865), t270806, SITE(179394)); t270806; });
(void)({ const double t270807 = 0.0; set(self, NM(2171), Value(t270807), SITE(179395)); t270807; });
(void)({ const Value t270808 = get(get(self, NM(1023), SITE(179396)), NM(78), SITE(179397)); set(self, NM(131), t270808, SITE(179398)); t270808; });
}
}
return undefined;
}
// function 164639
Value w19422(const Call& c) { Globals& G = *now_; (void)c;   const Value X_110579 = c.fn->held_()[0]; const bool over24_110581 = truthy(c.fn->held_()[1]); Box* final_110582 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value W9_110578 = c.fn->held_()[3];  Value b_110585 = c[0]; 
bool run9_110586 = (equal(get(b_110585, NM(154), SITE(179797)), null) && !truthy(get(b_110585, NM(590), SITE(179798)))); double x_110587 = ({ Value t271131 = get(b_110585, NM(78), SITE(179799)); (num(t271131) - num(get(X_110579, NM(129), SITE(179800)))); });
if ((run9_110586 && !over24_110581)) {
(void)(final_110582->v = Value(false));
}
Value time_110588 = (truthy(get(b_110585, NM(590), SITE(179807))) ? null : (run9_110586 ? ({ Value t271135 = ({ Value t271133 = get(W9_110578, NM(153), SITE(179801)); add(t271133, Value(({ double t271132 = (num(get(X_110579, NM(59), SITE(179802))) - x_110587); (t271132 / Jmax(5.0, (x_110587 / Jmax(1.0, num(get(W9_110578, NM(153), SITE(179803))))))); }))); }); add(t271135, Value((truthy(({ const Value t271134 = get(b_110585, NM(1023), SITE(179804)); !truthy(t271134) ? t271134 : get(W9_110578, NM(2213), SITE(179805)); })) ? G.PENALTY_5387 : 0.0))); }) : get(b_110585, NM(154), SITE(179806))));
return made(SHAPE(2709), {Value(0.0), get(b_110585, NM(65), SITE(179808)), get(b_110585, NM(1099), SITE(179809)), get(b_110585, NM(1023), SITE(179810)), time_110588, Value(0.0), Value(Jround(num(({ const Value t271136 = get(b_110585, NM(13), SITE(179811)); truthy(t271136) ? t271136 : Value(0.0); })))), Value(Jround(num(get(b_110585, NM(2006), SITE(179812))))), get(b_110585, NM(590), SITE(179813)), Value((truthy(({ const Value t271137 = get(b_110585, NM(1023), SITE(179814)); !truthy(t271137) ? t271137 : get(W9_110578, NM(2213), SITE(179815)); })) ? G.PENALTY_5387 : 0.0)), Value(run9_110586), Value(x_110587)});
}
// log 165278
Value w19472(const Call& c) { (void)c;     Value x_110642 = c[0]; Value k_110643 = c[1]; 
return (equal(k_110643, TX(3519)) ? TX(15050) : TX(15051));
}
// none 165431
Value w19519(const Call& c) { (void)c;      
return TX(15235);
}
// tease 165662
Value w19596(const Call& c) { (void)c;      
return TX(15517);
}
// title 165920
Value w19657(const Call& c) { (void)c;     Value x_110822 = c[0]; 
return (equal(get(get(get(x_110822, NM(78), SITE(180114)), NM(2156), SITE(180115)), NM(76), SITE(180116)), TX(3201)) ? TX(15796) : (equal(get(get(get(x_110822, NM(78), SITE(180111)), NM(2156), SITE(180112)), NM(76), SITE(180113)), TX(3202)) ? TX(15797) : TX(15798)));
}
// pick4 166545
Value w19740(const Call& c) { (void)c;     Value s2_110905 = c[0]; Value a2_110906 = c[1]; 
return element(a2_110906, std::floor(({ double t271380 = f5577(s2_110905); (t271380 * num(lengthOf(a2_110906, SITE(180244)))); })));
}
// faultOf 166700
Value w19767(const Call& c) { Globals& G = *now_; (void)c;     Value f3_110965 = c[0]; Value i_110966 = c[1]; 
return ({ const Value t271467[] = {element(G.FAULTS_5485, f3_110965), i_110966}; call(G.worded_5494, undefined, t271467, uint32_t(2)); });
}
// has8 166835
Value w19785(const Call& c) { (void)c;     Value car3_110994 = c[0]; Value f3_110995 = c[1]; 
return ({ const Value t271510 = get(car3_110994, NM(2090), SITE(180308)); ({ const Value t271511[] = {Value(function(w19786, "", 1, {f3_110995}, 2))}; invoke(t271510, NM(56), SITE(180309), t271511, uint32_t(1)); }); });
}
// ok 167481
Value w19939(const Call& c) { (void)c;     Value s2_111240 = c[0]; 
return ({ const Value t271961 = get(s2_111240, NM(1503), SITE(180646)); ({ const Value t271962[] = {Value(function(w19940, "", 1, {s2_111240}, 2))}; invoke(t271961, NM(56), SITE(180647), t271962, uint32_t(1)); }); });
}
// shortly 169479
Value w20156(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111696 = c[0]; Value s2_111697 = c[1]; 
return (equal(get(q2_111696, NM(57), SITE(181857)), TX(884)) ? glue({TX(16248), ({ const Value t273481[] = {({ const Value t273482[] = {s2_111697, element(get(q2_111696, NM(2193), SITE(181839)), 0.0)}; call(G.pays_5699, undefined, t273482, uint32_t(2)); })}; call(G.money_5452, undefined, t273481, uint32_t(1)); }), TX(16249)}) : (equal(get(q2_111696, NM(57), SITE(181856)), TX(3455)) ? glue({TX(16250), ({ const Value t273483[] = {({ const Value t273484[] = {s2_111697, element(get(q2_111696, NM(2193), SITE(181840)), 0.0)}; call(G.pays_5699, undefined, t273484, uint32_t(2)); })}; call(G.money_5452, undefined, t273483, uint32_t(1)); }), TX(16249)}) : (equal(get(q2_111696, NM(214), SITE(181855)), TX(3516)) ? glue({TX(16251), ({ const Value t273485[] = {({ const Value t273486[] = {s2_111697, element(get(q2_111696, NM(2193), SITE(181841)), 0.0)}; call(G.pays_5699, undefined, t273486, uint32_t(2)); })}; call(G.money_5452, undefined, t273485, uint32_t(1)); }), TX(16249)}) : (equal(get(q2_111696, NM(57), SITE(181854)), TX(3319)) ? glue({TX(16252), ({ const Value t273487[] = {({ const Value t273488[] = {s2_111697, element(get(q2_111696, NM(2193), SITE(181842)), 0.0)}; call(G.pays_5699, undefined, t273488, uint32_t(2)); })}; call(G.money_5452, undefined, t273487, uint32_t(1)); }), TX(16249)}) : (equal(get(q2_111696, NM(57), SITE(181853)), TX(3544)) ? glue({Value(Jpow(2.0, num(get(q2_111696, NM(1130), SITE(181843))))), TX(16253), ({ const Value t273489[] = {({ const Value t273490[] = {s2_111697, element(get(q2_111696, NM(2193), SITE(181844)), 0.0)}; call(G.pays_5699, undefined, t273490, uint32_t(2)); })}; call(G.money_5452, undefined, t273489, uint32_t(1)); }), TX(16249)}) : (truthy(get(q2_111696, NM(266), SITE(181852))) ? (truthy(get(get(q2_111696, NM(266), SITE(181847)), NM(988), SITE(181848))) ? TX(16254) : glue({({ const Value t273491[] = {get(get(q2_111696, NM(266), SITE(181845)), NM(2267), SITE(181846))}; call(G.money_5452, undefined, t273491, uint32_t(1)); }), TX(16255)})) : (equal(get(q2_111696, NM(57), SITE(181851)), TX(3517)) ? (equal(get(q2_111696, NM(214), SITE(181849)), TX(3566)) ? TX(16256) : TX(16257)) : get(q2_111696, NM(39), SITE(181850)))))))));
}
// refsOf 169486
Value w20160(const Call& c) { (void)c;     Value s2_111708 = c[0]; 
return ({ Arr* t273509 = array(3); spread(t273509, (truthy(get(s2_111708, NM(2231), SITE(181873))) ? listed({TX(3578)}) : Value(array()))); spread(t273509, ({ const Value t273510 = get(s2_111708, NM(1503), SITE(181874)); ({ const Value t273511[] = {Value(function(w20161, "", 1, {}, 2))}; invoke(t273510, NM(16), SITE(181875), t273511, uint32_t(1)); }); })); spread(t273509, ({ const Value t273512 = get(s2_111708, NM(2237), SITE(181876)); ({ const Value t273513[] = {Value(function(w20162, "", 2, {}, 2))}; invoke(t273512, NM(16), SITE(181877), t273513, uint32_t(1)); }); })); Value{t273509}; });
}
// season 169666
Value w20226(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111851 = c[0]; 
Value o_111852 = get(s2_111851, NM(520), SITE(182598)); Value k_111853 = ({ const Value t274208 = ({ const Value t274206 = ({ const Value t274204 = global(NM(51), SITE(182599)); ({ const Value t274205[] = {get(o_111852, NM(2123), SITE(182600))}; invoke(t274204, NM(52), SITE(182601), t274205, uint32_t(1)); }); }); ({ const Value t274207[] = {Value(function(w20227, "", 1, {}, 2))}; invoke(t274206, NM(53), SITE(182602), t274207, uint32_t(1)); }); }); ({ const Value t274209[] = {Value(function(w20228, "", 2, {}, 2))}; invoke(t274208, NM(68), SITE(182603), t274209, uint32_t(1)); }); }); Value c2_111854 = element(get(s2_111851, NM(1503), SITE(182604)), 0.0);
return made(SHAPE(2787), {TX(14680), (truthy(lengthOf(get(o_111852, NM(82), SITE(182605)), SITE(182606))) ? TX(16481) : TX(2)), (truthy(get(o_111852, NM(2346), SITE(182608))) ? TX(16482) : glue({TX(16483), get(o_111852, NM(438), SITE(182607))})), ({ Value t274214 = (truthy(get(o_111852, NM(2346), SITE(182609))) ? TX(16484) : TX(2)); add(t274214, ({ const Value t274212 = ({ const Value t274210 = get(o_111852, NM(276), SITE(182610)); ({ const Value t274211[] = {Value(function(w20229, "", 1, {o_111852}, 2))}; invoke(t274210, NM(53), SITE(182611), t274211, uint32_t(1)); }); }); ({ const Value t274213[] = {TX(235)}; invoke(t274212, NM(17), SITE(182612), t274213, uint32_t(1)); }); })); }), ({ Arr* t274215 = array(2); spread(t274215, ({ const Value t274216 = k_111853; ({ const Value t274217[] = {Value(function(w20230, "", 1, {}, 2))}; invoke(t274216, NM(16), SITE(182613), t274217, uint32_t(1)); }); })); t274215->push(listed({TX(16485), ({ const Value t274218[] = {({ const Value t274219[] = {({ const Value t274220 = k_111853; ({ const Value t274221[] = {Value(function(w20231, "", 1, {}, 2))}; invoke(t274220, NM(16), SITE(182614), t274221, uint32_t(1)); }); })}; call(G.sum3_5451, undefined, t274219, uint32_t(1)); })}; call(G.money_5452, undefined, t274218, uint32_t(1)); })})); Value{t274215}; }), listed({made(SHAPE(817), {TX(16486), TX(16487), listed({({ const Value t274222[] = {TX(16488), listed({TX(4336), TX(979)}), made(SHAPE(2788), {Value(G.WINTERPAY_5513), Value(true)})}; call(G.ch_5709, undefined, t274222, uint32_t(3)); }), ({ const Value t274223[] = {TX(16489), listed({TX(4336), TX(16490)}), made(SHAPE(822), {(truthy(({ const Value t274229 = get(s2_111851, NM(1503), SITE(182618)); ({ const Value t274230[] = {Value(function(w20232, "", 1, {}, 2))}; invoke(t274229, NM(56), SITE(182619), t274230, uint32_t(1)); }); })) ? ({ const Value t274224[] = {element(({ const Value t274227 = ({ const Value t274225 = get(s2_111851, NM(1503), SITE(182615)); ({ const Value t274226[] = {Value(function(w20233, "", 1, {}, 2))}; invoke(t274225, NM(53), SITE(182616), t274226, uint32_t(1)); }); }); ({ const Value t274228[] = {Value(function(w20234, "", 2, {}, 2))}; invoke(t274227, NM(68), SITE(182617), t274228, uint32_t(1)); }); }), 0.0)}; call(G.buildPrice_5689, undefined, t274224, uint32_t(1)); }) : Value(0.0)), TX(16491), (truthy(({ const Value t274231 = get(s2_111851, NM(1503), SITE(182620)); ({ const Value t274232[] = {Value(function(w20235, "", 1, {}, 2))}; invoke(t274231, NM(56), SITE(182621), t274232, uint32_t(1)); }); })) ? TX(2) : TX(3887))})}; call(G.ch_5709, undefined, t274223, uint32_t(3)); }), ({ const Value t274233[] = {TX(16492), listed({TX(4336), TX(196)}), made(SHAPE(822), {Value(G.SOUTH3_5514), glue({TX(16493), Value(Jround((num(get(({ const Value t274234[] = {s2_111851}; call(G.southern_5690, undefined, t274234, uint32_t(1)); }), NM(254), SITE(182622))) * 100.0))), TX(16494), ({ const Value t274235[] = {get(({ const Value t274236[] = {s2_111851}; call(G.southern_5690, undefined, t274236, uint32_t(1)); }), NM(1036), SITE(182623))}; call(G.money_5452, undefined, t274235, uint32_t(1)); }), TX(16495)}), (truthy(({ const Value t274237 = get(s2_111851, NM(1503), SITE(182624)); ({ const Value t274238[] = {Value(function(w20236, "", 1, {}, 2))}; invoke(t274237, NM(56), SITE(182625), t274238, uint32_t(1)); }); })) ? TX(2) : TX(3890))})}; call(G.ch_5709, undefined, t274233, uint32_t(3)); })})})})});
}
// function 169746
Value w20292(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_111960 = c.fn->held_()[0];  Value f3_111970 = c[0]; 
return get(({ const Value t274795[] = {f3_111970, get(c2_111960, NM(141), SITE(183214))}; call(G.faultOf_5495, undefined, t274795, uint32_t(2)); }), NM(160), SITE(183215));
}
// settle 169796
Value w20318(const Call& c) { Globals& G = *now_; (void)c;     Value s0_112005 = c[0]; Value res_112006 = c[1]; 
Value s2_112007 = ({ const Value t274903[] = {s0_112005}; call(global(NM(2147), SITE(183320)), undefined, t274903, uint32_t(1)); });
(void)({ const Value t274904 = G.WAY5_5719; ({ const Value t274905[] = {s2_112007, res_112006}; invoke(t274904, NM(2190), SITE(183321), t274905, uint32_t(2)); }); });
return s2_112007;
}
// title 170153
Value w20387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_112197 = get(get(get(self, NM(3778), SITE(184020)), NM(804), SITE(184021)), NM(440), SITE(184022));
return (truthy(get(r_112197, NM(111), SITE(184045))) ? get(r_112197, NM(65), SITE(184023)) : (truthy(get(r_112197, NM(456), SITE(184044))) ? (truthy(({ Value t275452; t275452 = ({ const Value t275453 = get(r_112197, NM(1720), SITE(184026)); if (t275453.none()) goto L275451; get(t275453, NM(82), SITE(184027)); }); L275451: t275452; })) ? get(get(r_112197, NM(1720), SITE(184024)), NM(82), SITE(184025)) : TX(16729)) : (truthy(get(get(r_112197, NM(362), SITE(184042)), NM(2155), SITE(184043))) ? glue({TX(16730), get(get(get(r_112197, NM(362), SITE(184028)), NM(2155), SITE(184029)), NM(65), SITE(184030)), (truthy(get(get(r_112197, NM(362), SITE(184038)), NM(581), SITE(184039))) ? ({ const Value t275454 = self; ({ const Value t275455[] = {get(r_112197, NM(362), SITE(184031))}; invoke(t275454, NM(495), SITE(184032), t275455, uint32_t(1)); }); }) : (truthy(get(get(r_112197, NM(362), SITE(184036)), NM(2254), SITE(184037))) ? glue({TX(16731), ({ const Value t275456 = get(get(r_112197, NM(362), SITE(184033)), NM(2254), SITE(184034)); ({ const Value t275457[] = {Value(2.0)}; invoke(t275456, NM(195), SITE(184035), t275457, uint32_t(1)); }); })}) : TX(2)))}) : add(get(get(r_112197, NM(362), SITE(184040)), NM(293), SITE(184041)), TX(16732)))));
}
// function 170819
Value w20442(const Call& c) { (void)c;   const Value c2_112292 = c.fn->held_()[0];  Value p_112293 = c[0]; 
return ({ const Value t275706 = p_112293; ({ const Value t275707[] = {Value(0.0), Value(0.0), Value(function(w20443, "", 1, {c2_112292}, 2)), Value(0.0), Value(0.9)}; invoke(t275706, NM(419), SITE(184335), t275707, uint32_t(5)); }); });
}
// function 171302
Value w20503(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_112482 = c.fn->held_()[0];  Value p2_112484 = c[0]; 
return ({ const Value t276233[] = {p2_112484, made(SHAPE(2838), {get(c2_112482, NM(153), SITE(184859)), get(get(c2_112482, NM(78), SITE(184860)), NM(2443), SITE(184861))})}; call(G.plant2_1940, undefined, t276233, uint32_t(2)); });
}
// on3 171484
Value w20567(const Call& c) { (void)c;     Value t_112558 = c[0]; Value a2_112559 = c[1]; Value b_112560 = c[2]; 
return Value((less(t_112558, a2_112559, 3) && less(t_112558, b_112560, 0)));
}
// function 172303
Value w20652(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112798 = c[0]; 
if (truthy(({ const Value t277008 = get(c2_112798, NM(362), SITE(185412)); truthy(t277008) ? t277008 : Value(!truthy(get(get(c2_112798, NM(832), SITE(185413)), NM(839), SITE(185414)))); }))) {
return undefined;
}
double a2_112799 = (std::sin((num(get(c2_112798, NM(153), SITE(185415))) * 0.8)) * 0.012);
(void)({ const Value t277009[] = {get(c2_112798, NM(254), SITE(185416)), c2_112798, Value((num(element(get(get(c2_112798, NM(832), SITE(185417)), NM(1050), SITE(185418)), 0.0)) - 0.02)), Value(2.62), Value(a2_112799), get(c2_112798, NM(153), SITE(185419))}; call(G.block5_5842, undefined, t277009, uint32_t(6)); });
return undefined;
}
// lidAt 172333
Value w20659(const Call& c) { (void)c;     Value shop2_112829 = c[0]; Value x_112830 = c[1]; 
Value L5_112831 = get(get(get(shop2_112829, NM(1099), SITE(185449)), NM(1208), SITE(185450)), NM(1028), SITE(185451)); Value q2_112832 = ({ const Value t277059 = L5_112831; !truthy(t277059) ? t277059 : (truthy(get(get(shop2_112829, NM(468), SITE(185454)), NM(758), SITE(185455))) ? get(L5_112831, NM(718), SITE(185452)) : get(L5_112831, NM(1359), SITE(185453))); });
Value y_112833 = Value(0.0); double r_112834 = 0.0;
if (truthy(q2_112832)) {
{ double n3_112835 = 1.0;
for (; ({ double t277061 = n3_112835; less(Value(t277061), lengthOf(q2_112832, SITE(185456)), 0); }); (n3_112835 = (n3_112835 + 1.0))) {
{
const Value t277062 = listOf(element(q2_112832, (n3_112835 - 1.0))); Value a2_112836 = element(t277062, 0.0); Value b_112837 = element(t277062, 1.0); const Value t277063 = listOf(element(q2_112832, n3_112835)); Value c2_112838 = element(t277063, 0.0); Value d_112839 = element(t277063, 1.0);
if ((((std::fabs((num(c2_112838) - num(a2_112836))) > 0.01) && less(x_112830, Value(Jmin(num(a2_112836), num(c2_112838))), 3)) && less(x_112830, Value(Jmax(num(a2_112836), num(c2_112838))), 2))) {
{
Value v_112840 = add(b_112837, Value(({ double t277065 = ({ double t277064 = (num(d_112839) - num(b_112837)); (t277064 * (num(x_112830) - num(a2_112836))); }); (t277065 / (num(c2_112838) - num(a2_112836))); })));
if (less(v_112840, y_112833, 1)) {
{
(void)(y_112833 = v_112840);
(void)(r_112834 = std::atan(({ double t277066 = (num(d_112839) - num(b_112837)); (t277066 / (num(c2_112838) - num(a2_112836))); })));
}
}
}
}
}
} }
}
return (less(y_112833, Value(0.3), 1) ? listed({y_112833, Value(r_112834)}) : null);
}
// LIVE 172700
Value w20761(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE8_5879;
}
// function 173158
Value w20800(const Call& c) { (void)c;   const double fly3_113077 = num(c.fn->held_()[0]); const Value c2_113072 = c.fn->held_()[1];  Value p_113079 = c[0]; 
(void)({ const Value t277687 = p_113079; ({ const Value t277688[] = {TX(16960), TX(4410), Value(0.0)}; invoke(t277687, NM(248), SITE(185967), t277688, uint32_t(3)); }); });
(void)({ const Value t277689 = p_113079; ({ const Value t277690[] = {listed({listed({Value(0.085), Value(0.055)}), listed({Value(0.115), Value(0.045)}), listed({Value(0.085), Value(0.04)})}), TX(4506), Value(0.0)}; invoke(t277689, NM(254), SITE(185968), t277690, uint32_t(3)); }); });
if (truthy(fly3_113077)) {
(void)({ const Value t277691 = p_113079; ({ const Value t277692[] = {listed({listed({Value((-0.01)), Value(0.05)}), listed({Value((-0.05)), Value((0.05 + (0.1 * std::sin((num(get(c2_113072, NM(153), SITE(185969))) * 34.0)))))}), listed({Value(0.03), Value(0.055)})}), TX(16961), Value(0.0)}; invoke(t277691, NM(254), SITE(185970), t277692, uint32_t(3)); }); });
} else {
(void)({ const Value t277693 = p_113079; ({ const Value t277694[] = {listed({listed({Value(0.0), Value(0.01)}), listed({Value(0.0), Value((-0.02))})}), TX(4506), Value(0.006)}; invoke(t277693, NM(204), SITE(185971), t277694, uint32_t(3)); }); });
}
return undefined;
}
// function 173874
Value w20877(const Call& c) { (void)c;   const Value c2_113274 = c.fn->held_()[0]; const double u_113275 = num(c.fn->held_()[1]);  Value p_113277 = c[0]; 
if (truthy(get(get(c2_113274, NM(78), SITE(186376)), NM(4271), SITE(186377)))) {
return undefined;
}
(void)({ const Value t278303 = p_113277; ({ const Value t278304[] = {Value(0.0), Value((-0.0 - ((u_113275 * u_113275) * 0.22))), Value(0.006), Value(0.011), TX(17060), Value(0.0)}; invoke(t278303, NM(247), SITE(186378), t278304, uint32_t(6)); }); });
return undefined;
}
// function 174142
Value w20929(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113404 = c[0]; 
const Value t278671 = c2_113404; needObject(t278671); Value P15_113405 = get(t278671, NM(832), SITE(186665)); Value x_113406 = add(get(get(get(P15_113405, NM(54), SITE(186666)), NM(1041), SITE(186667)), NM(7), SITE(186668)), Value(0.9)); Value w_113407 = ({ const Value t278672[] = {TX(3117), get(P15_113405, NM(485), SITE(186669)), made(SHAPE(1017), {made(SHAPE(547), {Value(1.0)})})}; construct(G.Way2_5779, t278672, uint32_t(3)); });
(void)({ const Value t278675 = ({ const Value t278673 = w_113407; ({ const Value t278674[] = {x_113406, Value(1.0)}; invoke(t278673, NM(1089), SITE(186670), t278674, uint32_t(2)); }); }); ({ const Value t278676[] = {Value(1.0)}; invoke(t278675, NM(838), SITE(186671), t278676, uint32_t(1)); }); });
Value t0_113408 = get(w_113407, NM(153), SITE(186672));
(void)({ const Value t278685 = ({ const Value t278683 = ({ const Value t278681 = ({ const Value t278679 = ({ const Value t278677 = w_113407; ({ const Value t278678[] = {TX(376), Value(3.2), made(SHAPE(2873), {TX(1131), made(SHAPE(1058), {listed({Value(0.12), Value(0.34)})})})}; invoke(t278677, NM(1093), SITE(186673), t278678, uint32_t(3)); }); }); ({ const Value t278680[] = {TX(70), Value(0.8)}; invoke(t278679, NM(1093), SITE(186674), t278680, uint32_t(2)); }); }); ({ const Value t278682[] = {TX(1113), Value(1.8), made(SHAPE(1009), {made(SHAPE(1033), {Value((-0.3))})})}; invoke(t278681, NM(1093), SITE(186675), t278682, uint32_t(3)); }); }); ({ const Value t278684[] = {get(P15_113405, NM(485), SITE(186676)), Value(1.0)}; invoke(t278683, NM(1089), SITE(186677), t278684, uint32_t(2)); }); }); invoke(t278685, NM(76), SITE(186678), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(w_113407, NM(153), SITE(186679)), Value(array()), Value(array()), Value(function(w20930, "at", 1, {w_113407}, 2))});
}
// half3 174315
Value w20964(const Call& c) { Globals& G = *now_; (void)c;     Value p_113459 = c[0]; Value t278835 = c[1]; if (t278835.undef()) t278835 = Value(0.5); Value w_113460 = t278835; 
(void)({ const Value t278836 = p_113459; ({ const Value t278837[] = {glue({TX(264), Value(((-num(w_113460)) / 2.0)), TX(7574), Value(((-num(w_113460)) / 2.0)), TX(235), Value((num(w_113460) * 0.5)), TX(17097), Value((num(w_113460) * 0.52)), TX(480), Value((num(w_113460) / 2.0)), TX(235), Value((num(w_113460) * 0.5)), TX(235), Value((num(w_113460) / 2.0)), TX(7124)}), TX(4725), G.INK14_5937, Value(0.01)}; invoke(t278836, NM(248), SITE(186769), t278837, uint32_t(4)); }); });
(void)({ const Value t278838 = p_113459; ({ const Value t278839[] = {glue({TX(264), Value(((-num(w_113460)) / 2.0)), TX(7574), Value(((-num(w_113460)) / 2.0)), TX(235), Value((num(w_113460) * 0.5)), TX(17097), Value((num(w_113460) * 0.52))}), Value(0.0), TX(4346), Value(0.02)}; invoke(t278838, NM(248), SITE(186770), t278839, uint32_t(4)); }); });
for (Walk t278840(listed({listed({Value((-0.12)), Value(0.06), Value(0.02)}), listed({Value(0.04), Value(0.13), Value(0.026)}), listed({Value(0.13), Value(0.05), Value(0.016)}), listed({Value((-0.03)), Value(0.05), Value(0.014)})})); t278840.next();) { const Value t278841 = listOf(t278840.now()); Value a2_113461 = element(t278841, 0.0); Value b_113462 = element(t278841, 1.0); Value r_113463 = element(t278841, 2.0);
(void)({ const Value t278842 = p_113459; ({ const Value t278843[] = {Value(((num(a2_113461) * num(w_113460)) * 2.0)), Value(((num(b_113462) * num(w_113460)) * 2.0)), r_113463, Value((num(r_113463) * 0.8)), TX(17098), Value(0.0)}; invoke(t278842, NM(247), SITE(186771), t278843, uint32_t(6)); }); });
}
return undefined;
}
// key 174599
Value w21004(const Call& c) { (void)c;      
return TX(17170);
}
// play 174746
Value w21043(const Call& c) { (void)c;   const Value d_113714 = c.fn->held_()[0];  Value c2_113716 = c[0]; 
return f6215(c2_113716, d_113714);
}
// clutch 175901
Value w21112(const Call& c) { (void)c;     Value c2_113904 = c[0]; 
return f6412(c2_113904, TX(2969));
}
// function 176466
Value w21197(const Call& c) { Globals& G = *now_; (void)c;     Value p3_114125 = c[0]; 
return ({ const Value t280365[] = {p3_114125, Value(0.17), TX(4033)}; call(G.spanner_1921, undefined, t280365, uint32_t(3)); });
}
// at 176476
Value w21199(const Call& c) { (void)c;   const Value h4_114129 = c.fn->held_()[0]; const Value k_114128 = c.fn->held_()[1];  Value t_114132 = c[0]; 
return made(SHAPE(2858), {({ const Value t280386 = h4_114129; ({ const Value t280387[] = {t_114132}; invoke(t280386, NM(54), SITE(187795), t280387, uint32_t(1)); }); }), listed({({ const Value t280388 = k_114128; ({ const Value t280389[] = {t_114132}; invoke(t280388, NM(54), SITE(187796), t280389, uint32_t(1)); }); })})});
}
// begin 177177
Value w21315(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_114430 = c[0]; Value v_114431 = c[1]; 
Value lag_114432 = ({ const Value t281221 = ({ const Value t281220 = get(c2_114430, NM(4291), SITE(188499)); truthy(t281220) ? t281220 : get(c2_114430, NM(4292), SITE(188500)); }); truthy(t281221) ? t281221 : Value(0.0); }); double w_114433 = (({ Value t281223 = ({ const Value t281222 = v_114431; invoke(t281222, NM(2892), SITE(188501), nullptr, uint32_t(0)); }); (num(t281223) - num(get(get(v_114431, NM(763), SITE(188502)), NM(203), SITE(188503)))); }) - num(lag_114432)); Value g_114434 = ({ const Value t281224 = c2_114430; invoke(t281224, NM(3929), SITE(188504), nullptr, uint32_t(0)); }); Value p_114435 = ({ Value t281226; t281226 = ({ const Value t281227 = c2_114430; const Value t281228 = get(t281227, NM(3939), SITE(188505)); if (t281228.none()) goto L281225; call(t281228, t281227, nullptr, uint32_t(0)); }); L281225: t281226; }); Value s2_114436 = ({ const Value t281229 = c2_114430; invoke(t281229, NM(3934), SITE(188506), nullptr, uint32_t(0)); }); double from3_114437 = Jmax(0.0, (-w_114433)); Value a2_114438 = add(get(c2_114430, NM(3911), SITE(188507)), Value(Jmax(0.0, w_114433)));
(void)({ const Value t281232 = ({ const Value t281230 = get(self, NM(4288), SITE(188508)); ({ const Value t281231[] = {get(v_114431, NM(146), SITE(188509))}; invoke(t281230, NM(197), SITE(188510), t281231, uint32_t(1)); }); }); set(s2_114436, NM(1761), t281232, SITE(188511)); t281232; });
if (truthy(get(get(v_114431, NM(763), SITE(188512)), NM(1106), SITE(188513)))) {
{
(void)({ const bool t281233 = true; set(s2_114436, NM(1106), Value(t281233), SITE(188514)); t281233; });
(void)({ const Value t281234 = get(get(v_114431, NM(763), SITE(188517)), NM(1106), SITE(188518)); const Value t281235 = listOf(t281234); ({ const Value t281236 = element(t281235, 0.0); set(s2_114436, NM(3943), t281236, SITE(188515)); t281236; }); ({ const Value t281237 = element(t281235, 1.0); set(s2_114436, NM(3944), t281237, SITE(188516)); t281237; }); t281234; });
}
}
if ((!truthy(get(get(v_114431, NM(763), SITE(188519)), NM(1106), SITE(188520))) && less(Value(from3_114437), get(get(v_114431, NM(763), SITE(188521)), NM(78), SITE(188522)), 3))) {
{
(void)({ const bool t281238 = true; set(v_114431, NM(1097), Value(t281238), SITE(188523)); t281238; });
(void)({ const Value t281239 = null; set(v_114431, NM(1022), t281239, SITE(188524)); t281239; });
return undefined;
}
}
Value mid5_114439 = ({ const bool t281240 = (from3_114437 > 0.02); t281240 ? Value(t281240) : get(get(v_114431, NM(763), SITE(188525)), NM(1106), SITE(188526)); });
(void)({ const Value t281241 = get(g_114434, NM(828), SITE(188527)); ({ const Value t281242[] = {(truthy(mid5_114439) ? Value(0.0) : get(v_114431, NM(513), SITE(188528))), a2_114438}; invoke(t281241, NM(3936), SITE(188529), t281242, uint32_t(2)); }); });
if (truthy(mid5_114439)) {
(void)({ const Value t281243 = get(g_114434, NM(828), SITE(188530)); ({ const Value t281244[] = {get(v_114431, NM(513), SITE(188531)), add(a2_114438, Value(0.03))}; invoke(t281243, NM(3937), SITE(188532), t281244, uint32_t(2)); }); });
}
if (truthy(get(get(v_114431, NM(143), SITE(188533)), NM(1494), SITE(188534)))) {
{
Value f3_114441 = ({ const Value t281245 = c2_114430; invoke(t281245, NM(3930), SITE(188535), nullptr, uint32_t(0)); });
(void)({ const Value t281246 = TX(14435); set(f3_114441, NM(120), t281246, SITE(188536)); t281246; });
(void)({ Value t281248 = get(f3_114441, NM(3931), SITE(188539)); ({ const double t281247 = ((5200.0 * (1.0 - num(get(get(v_114431, NM(143), SITE(188537)), NM(1494), SITE(188538))))) + 700.0); set(t281248, NM(536), Value(t281247), SITE(188540)); t281247; }); });
(void)({ const double t281249 = 0.5; set(get(f3_114441, NM(1216), SITE(188541)), NM(536), Value(t281249), SITE(188542)); t281249; });
(void)({ const Value t281250 = s2_114436; ({ const Value t281251[] = {f3_114441}; invoke(t281250, NM(3921), SITE(188543), t281251, uint32_t(1)); }); });
(void)({ const Value t281252 = f3_114441; ({ const Value t281253[] = {g_114434}; invoke(t281252, NM(3921), SITE(188544), t281253, uint32_t(1)); }); });
}
} else {
(void)({ const Value t281254 = s2_114436; ({ const Value t281255[] = {g_114434}; invoke(t281254, NM(3921), SITE(188545), t281255, uint32_t(1)); }); });
}
Value to2_114440 = ({ const Value t281256 = self; ({ const Value t281257[] = {c2_114430}; invoke(t281256, NM(590), SITE(188546), t281257, uint32_t(1)); }); });
if (truthy(p_114435)) {
{
(void)({ Value t281259 = get(p_114435, NM(930), SITE(188548)); ({ const Value t281258 = get(v_114431, NM(54), SITE(188547)); set(t281259, NM(536), t281258, SITE(188549)); t281258; }); });
(void)({ const Value t281260 = g_114434; ({ const Value t281261[] = {p_114435}; invoke(t281260, NM(3921), SITE(188550), t281261, uint32_t(1)); }); });
}
}
(void)({ const Value t281263 = ({ const Value t281262 = p_114435; truthy(t281262) ? t281262 : g_114434; }); ({ const Value t281264[] = {get(to2_114440, NM(376), SITE(188551))}; invoke(t281263, NM(3921), SITE(188552), t281264, uint32_t(1)); }); });
if (truthy(get(to2_114440, NM(529), SITE(188553)))) {
(void)({ const Value t281265 = g_114434; ({ const Value t281266[] = {get(to2_114440, NM(529), SITE(188554))}; invoke(t281265, NM(3921), SITE(188555), t281266, uint32_t(1)); }); });
}
(void)({ const Value t281267 = Value(function(w21316, "", 0, {v_114431, s2_114436, g_114434, p_114435}, 2)); set(s2_114436, NM(3941), t281267, SITE(188556)); t281267; });
(void)({ const Value t281268 = s2_114436; ({ const Value t281269[] = {a2_114438, Value(from3_114437)}; invoke(t281268, NM(1101), SITE(188557), t281269, uint32_t(2)); }); });
(void)({ const Value t281270 = global(NM(51), SITE(188558)); ({ const Value t281271[] = {v_114431, made(SHAPE(2923), {s2_114436, g_114434, a2_114438, Value(from3_114437), c2_114430})}; invoke(t281270, NM(470), SITE(188559), t281271, uint32_t(2)); }); });
return undefined;
}
// hear 177531
Value w21350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114530 = c[0]; 
(void)({ const Value t281749 = dt_114530; set(self, NM(4296), t281749, SITE(189071)); t281749; });
Value h4_114531 = get(self, NM(2378), SITE(189072)); Value cues_114532 = Value(function(w21351, "cues", 4, {dt_114530, h4_114531, self}, 2)); Value r_114533 = get(self, NM(362), SITE(189073)); Value s2_114534 = get(self, NM(2306), SITE(189074));
if (truthy(r_114533)) {
(void)({ const Value t281750[] = {r_114533, Value(function(w21354, "", 0, {r_114533, self}, 2)), get(r_114533, NM(131), SITE(189075)), get(r_114533, NM(543), SITE(189076))}; call(cues_114532, undefined, t281750, uint32_t(4)); });
} else {
if (truthy(s2_114534)) {
(void)({ const Value t281751[] = {s2_114534, Value(function(w21355, "", 0, {s2_114534, self}, 2)), Value(0.0), get(s2_114534, NM(59), SITE(189077))}; call(cues_114532, undefined, t281751, uint32_t(4)); });
}
}
if (truthy(({ const bool t281752 = equal(get(self, NM(430), SITE(189078)), TX(3121)); !t281752 ? Value(t281752) : get(self, NM(200), SITE(189079)); }))) {
(void)({ Value t281754; t281754 = ({ const Value t281755 = h4_114531; const Value t281756 = get(t281755, NM(539), SITE(189080)); if (t281756.none()) goto L281753; ({ const Value t281757[] = {TX(4461), ({ const bool t281759 = !!truthy(get(self, NM(2540), SITE(189081))); !t281759 ? Value(t281759) : ({ const Value t281758[] = {get(self, NM(153), SITE(189082)), get(self, NM(200), SITE(189083))}; call(G.pumping_5751, undefined, t281758, uint32_t(2)); }); }), ({ const Value t281760 = self; ({ const Value t281761[] = {(truthy(({ Value t281767; t281767 = get(({ const Value t281768 = get(self, NM(483), SITE(189092)); if (t281768.none()) goto L281766; get(t281768, NM(54), SITE(189093)); }), NM(4297), SITE(189094)); L281766: t281767; })) ? ({ const Value t281762[] = {Value(({ Value t281765 = ({ const Value t281763 = get(self, NM(570), SITE(189084)); ({ const Value t281764[] = {add(get(get(get(get(self, NM(483), SITE(189085)), NM(54), SITE(189086)), NM(4297), SITE(189087)), NM(7), SITE(189088)), Value(0.3))}; invoke(t281763, NM(114), SITE(189089), t281764, uint32_t(1)); }); }); (num(t281765) / num(get(get(self, NM(570), SITE(189090)), NM(4), SITE(189091)))); }))}; call(G.clamp52_6061, undefined, t281762, uint32_t(1)); }) : Value(0.8))}; invoke(t281760, NM(2182), SITE(189095), t281761, uint32_t(1)); }); })}; call(t281756, t281755, t281757, uint32_t(3)); }); }); L281753: t281754; });
} else {
(void)({ Value t281770; t281770 = ({ const Value t281771 = h4_114531; const Value t281772 = get(t281771, NM(539), SITE(189096)); if (t281772.none()) goto L281769; ({ const Value t281773[] = {TX(4461), null}; call(t281772, t281771, t281773, uint32_t(2)); }); }); L281769: t281770; });
}
(void)({ Value t281775; t281775 = ({ const Value t281776 = h4_114531; const Value t281777 = get(t281776, NM(1271), SITE(189097)); if (t281777.none()) goto L281774; ({ const Value t281778[] = {({ const Value t281779 = listed({r_114533, s2_114534}); ({ const Value t281780[] = {global(NM(540), SITE(189098))}; invoke(t281779, NM(53), SITE(189099), t281780, uint32_t(1)); }); })}; call(t281777, t281776, t281778, uint32_t(1)); }); }); L281774: t281775; });
(void)({ const double t281781 = 0.0; set(self, NM(4296), Value(t281781), SITE(189100)); t281781; });
return undefined;
}
// card3 178241
Value w21487(const Call& c) { (void)c;     Value p_114922 = c[0]; Value x_114923 = c[1]; Value y_114924 = c[2]; Value w_114925 = c[3]; Value l_114926 = c[4]; Value t283046 = c[5]; if (t283046.undef()) t283046 = Value(0.0); Value tilt2_114927 = t283046; 
return ({ const Value t283047 = p_114922; ({ const Value t283048[] = {x_114923, y_114924, Value(function(w21488, "", 1, {w_114925, l_114926}, 2)), tilt2_114927}; invoke(t283047, NM(419), SITE(190367), t283048, uint32_t(4)); }); });
}
// function 178274
Value w21498(const Call& c) { (void)c;     Value p2_114950 = c[0]; 
(void)({ const Value t283089 = p2_114950; ({ const Value t283090[] = {listed({listed({Value((-0.04)), Value(0.0)}), listed({Value(0.04), Value(0.0)}), listed({Value(0.012), Value(0.62)}), listed({Value((-0.012)), Value(0.62)})}), TX(4412)}; invoke(t283089, NM(254), SITE(190391), t283090, uint32_t(2)); }); });
(void)({ const Value t283091 = p2_114950; ({ const Value t283092[] = {listed({listed({Value(0.0), Value(0.62)}), listed({Value(0.0), Value(0.78)})}), TX(4851), Value(0.02)}; invoke(t283091, NM(204), SITE(190392), t283092, uint32_t(3)); }); });
(void)({ const Value t283093 = p2_114950; ({ const Value t283094[] = {Value(0.03), Value(0.78), Value(0.03), Value(0.0), Value(M_PI), TX(4851), Value(0.02)}; invoke(t283093, NM(196), SITE(190393), t283094, uint32_t(7)); }); });
return undefined;
}
// at 178655
Value w21553(const Call& c) { (void)c;   const Value was_115094 = c.fn->held_()[0]; const Value own9_115093 = c.fn->held_()[1];  Value t_115095 = c[0]; 
Value r_115096 = ({ const Value t283331[] = {t_115095}; call(was_115094, undefined, t283331, uint32_t(1)); });
(void)({ const Value t283335 = ({ const Value t283333 = ({ const Value t283332 = get(r_115096, NM(2376), SITE(190561)); truthy(t283332) ? t283332 : Value(array()); }); ({ const Value t283334[] = {Value(function(w21554, "", 1, {own9_115093}, 2))}; invoke(t283333, NM(16), SITE(190562), t283334, uint32_t(1)); }); }); set(r_115096, NM(2376), t283335, SITE(190563)); t283335; });
return r_115096;
}
// calendar 180303
Value w21760(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t285727 = self; needObject(t285727); Value x_115961 = get(t285727, NM(7), SITE(192412)); Value L5_115962 = get(t285727, NM(192), SITE(192413)); Value T6_115963 = get(t285727, NM(571), SITE(192414)); Value c2_115964 = get(L5_115962, NM(739), SITE(192415)); Value k_115965 = get(c2_115964, NM(4), SITE(192416)); Value p_115966 = ({ const Value t285728[] = {x_115961, k_115965}; construct(G.Pen5_6188, t285728, uint32_t(2)); }); Value on13_115967 = (equal(get(self, NM(132), SITE(192418)), TX(3307)) ? get(self, NM(153), SITE(192417)) : Value((-1.0))); double z_115968 = (num(k_115965) * num(get(get(self, NM(1455), SITE(192419)), NM(78), SITE(192420))));
(void)({ const Value t285729 = p_115966; ({ const Value t285730[] = {add(get(c2_115964, NM(7), SITE(192421)), Value(2.0)), add(get(c2_115964, NM(8), SITE(192422)), Value(4.0)), Value(function(w21761, "", 1, {}, 2))}; invoke(t285729, NM(54), SITE(192423), t285730, uint32_t(3)); }); });
(void)({ const Value t285731 = p_115966; ({ const Value t285732[] = {get(c2_115964, NM(7), SITE(192424)), get(c2_115964, NM(8), SITE(192425)), Value(function(w21762, "", 1, {Value(z_115968), on13_115967, T6_115963, self}, 2))}; invoke(t285731, NM(54), SITE(192426), t285732, uint32_t(3)); }); });
return undefined;
}
// function 181164
Value w21889(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value raced3_116414 = c.fn->held_()[0];  Value p2_116415 = c[0]; 
(void)({ const Value t286891 = p2_116415; ({ const Value t286892[] = {Value(0.0), Value(0.0), Value(1.0), Value(1.42), TX(17792), G.INK20_6241, Value(0.006)}; invoke(t286891, NM(158), SITE(193229), t286892, uint32_t(7)); }); });
(void)({ const Value t286893 = p2_116415; ({ const Value t286894[] = {Value(0.0), Value(1.15), Value(1.0), Value(0.27), TX(17644), G.INK20_6241, Value(0.006)}; invoke(t286893, NM(158), SITE(193230), t286894, uint32_t(7)); }); });
(void)({ const Value t286895 = self; ({ const Value t286896[] = {p2_116415, TX(17645), Value(0.5), Value(1.23), Value(0.15), Value(0.9), TX(17646), Value(700.0)}; invoke(t286895, NM(39), SITE(193231), t286896, uint32_t(8)); }); });
(void)({ const Value t286897 = p2_116415; ({ const Value t286898[] = {Value(0.5), Value(1.4), Value(0.016), TX(7369), G.INK20_6241, Value(0.006)}; invoke(t286897, NM(143), SITE(193232), t286898, uint32_t(6)); }); });
double W9_116416 = (0.92 / 4.0); double H6_116417 = (1.06 / 5.0);
{ double n3_116418 = 0.0;
for (; ({ double t286900 = n3_116418; (t286900 < G.WEEKS2_6253); }); (n3_116418 = (n3_116418 + 1.0))) {
{
double u_116419 = (0.04 + (Jmod(n3_116418, 4.0) * W9_116416)); double v_116420 = (1.1 - ((double(i32((n3_116418 / 4.0)) | i32(0.0)) + 1.0) * H6_116417));
if (truthy(({ const Value t286901 = raced3_116414; ({ const Value t286902[] = {Value((n3_116418 + 1.0))}; invoke(t286901, NM(58), SITE(193233), t286902, uint32_t(1)); }); }))) {
(void)({ const Value t286903 = p2_116415; ({ const Value t286904[] = {Value(u_116419), Value(v_116420), Value(W9_116416), Value(H6_116417), TX(17793), Value(0.0)}; invoke(t286903, NM(158), SITE(193234), t286904, uint32_t(6)); }); });
}
(void)({ const Value t286905 = p2_116415; ({ const Value t286906[] = {Value(u_116419), Value(v_116420), Value(W9_116416), Value(H6_116417), Value(0.0), TX(17647), Value(0.0), Value(0.007)}; invoke(t286905, NM(158), SITE(193235), t286906, uint32_t(8)); }); });
(void)({ const Value t286907 = p2_116415; ({ const Value t286908[] = {Value(toStr(Value((n3_116418 + 1.0)))), Value((u_116419 + (W9_116416 / 2.0))), Value(((v_116420 + (H6_116417 * 0.5)) - 0.042)), Value(0.118), TX(17648)}; invoke(t286907, NM(153), SITE(193236), t286908, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 181198
Value w21898(const Call& c) { (void)c;   const Value z_116451 = c.fn->held_()[0]; const Value top3_116456 = c.fn->held_()[1];  Value o2_116462 = c[0]; 
return Value(less(({ Value t286981 = ({ Value t286980 = element(z_116451, o2_116462); add(t286980, element(z_116451, add(o2_116462, Value(1.0)))); }); add(t286981, element(z_116451, add(o2_116462, Value(2.0)))); }), top3_116456, 3));
}
// till 181552
Value w21944(const Call& c) { (void)c;     Value p_116726 = c[0]; Value a2_116727 = c[1]; 
return ({ const Value t287507 = p_116726; ({ const Value t287508[] = {a2_116727, Value(0.99), Value(function(w21945, "", 1, {}, 2))}; invoke(t287507, NM(419), SITE(193551), t287508, uint32_t(3)); }); });
}
// live 181879
Value w21990(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_116862 = c.fn->held_()[0];  Value p_116870 = c[0]; Value t_116871 = c[1]; 
(void)({ const Value t287921 = p_116870; ({ const Value t287922[] = {Value(0.5), Value(0.02), Value(function(w21991, "", 1, {q2_116862}, 2))}; invoke(t287921, NM(419), SITE(193720), t287922, uint32_t(3)); }); });
(void)({ const Value t287923[] = {p_116870, Value(2.55), TX(3123), made(SHAPE(3005), {t_116871, (less(t_116871, Value(3.4), 0) ? TX(979) : TX(67)), Value((less(t_116871, Value(3.4), 0) ? (-1.0) : 1.0))})}; call(G.man2_6273, undefined, t287923, uint32_t(4)); });
(void)({ const Value t287924[] = {p_116870, Value(3.75), TX(3117), made(SHAPE(3006), {add(t_116871, Value(1.0)), Value((-1.0)), TX(69)})}; call(G.man2_6273, undefined, t287924, uint32_t(4)); });
return undefined;
}
// back 182109
Value w22027(const Call& c) { Globals& G = *now_; (void)c;     Value p_116976 = c[0]; 
return ({ const Value t288164[] = {p_116976, Value(5.0), Value(0.6), Value(2.1)}; call(G.counter_6291, undefined, t288164, uint32_t(4)); });
}
// function 182368
Value w22075(const Call& c) { (void)c;     Value p2_117084 = c[0]; 
return ({ const Value t288498 = p2_117084; ({ const Value t288499[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)})}), TX(17982), Value(0.06)}; invoke(t288498, NM(204), SITE(193952), t288499, uint32_t(3)); }); });
}
// function 182701
Value w22131(const Call& c) { Globals& G = *now_; (void)c;   const double W9_117214 = num(c.fn->held_()[0]); const double H6_117215 = num(c.fn->held_()[1]);  Value p3_117232 = c[0]; 
(void)({ const Value t288980 = p3_117232; ({ const Value t288981[] = {TX(18059), Value((W9_117214 / 2.0)), Value((H6_117215 - 0.064)), Value(0.044), TX(18041)}; invoke(t288980, NM(153), SITE(194120), t288981, uint32_t(5)); }); });
(void)({ const Value t288982 = p3_117232; ({ const Value t288983[] = {Value(0.02), Value((H6_117215 - 0.078)), Value((W9_117214 - 0.04)), Value(0.002), TX(17854), Value(0.0)}; invoke(t288982, NM(158), SITE(194121), t288983, uint32_t(6)); }); });
(void)({ const Value t288984 = p3_117232; ({ const Value t288985[] = {Value(0.02), Value(0.13), Value(0.29), Value(0.155), TX(18060), TX(17854), Value(0.0), Value(0.002)}; invoke(t288984, NM(158), SITE(194122), t288985, uint32_t(8)); }); });
(void)({ const Value t288986 = p3_117232; ({ const Value t288987[] = {listed({listed({Value(0.02), Value(0.13)}), listed({Value(0.31), Value(0.13)}), listed({Value(0.31), Value(0.18)}), listed({Value(0.2), Value(0.2)}), listed({Value(0.02), Value(0.165)})}), TX(18061), Value(0.0)}; invoke(t288986, NM(254), SITE(194123), t288987, uint32_t(3)); }); });
(void)({ const Value t288988 = p3_117232; ({ const Value t288989[] = {Value(0.1), Value(0.165), Value(0.045), Value(0.06), TX(18062), G.INK21_6263, Value(0.0), Value(0.002)}; invoke(t288988, NM(158), SITE(194124), t288989, uint32_t(8)); }); });
(void)({ const Value t288990 = p3_117232; ({ const Value t288991[] = {listed({listed({Value(0.093), Value(0.225)}), listed({Value(0.152), Value(0.225)}), listed({Value(0.122), Value(0.25)})}), TX(17825), G.INK21_6263, Value(0.002)}; invoke(t288990, NM(254), SITE(194125), t288991, uint32_t(4)); }); });
(void)({ const Value t288992 = p3_117232; ({ const Value t288993[] = {TX(18063), Value(0.165), Value(0.1), Value(0.026), TX(18041)}; invoke(t288992, NM(153), SITE(194126), t288993, uint32_t(5)); }); });
(void)({ const Value t288994[] = {p3_117232, Value(0.02), Value(0.085), Value(0.29), Value(6.0)}; call(G.lines6_6297, undefined, t288994, uint32_t(5)); });
(void)({ const Value t288995[] = {p3_117232, Value(0.335), Value((H6_117215 - 0.1)), Value(0.165), Value(25.0)}; call(G.lines6_6297, undefined, t288995, uint32_t(5)); });
return undefined;
}
// stars 183137
Value w22166(const Call& c) { Globals& G = *now_; (void)c;     Value p_117374 = c[0]; Value w_117375 = c[1]; Value h4_117376 = c[2]; Value y_117377 = c[3]; Value t289220 = c[4]; if (t289220.undef()) t289220 = Value(40.0); Value n3_117378 = t289220; 
{ double i_117379 = 0.0;
for (; less(Value(i_117379), n3_117378, 0); (i_117379 = (i_117379 + 1.0))) {
(void)({ const Value t289222 = p_117374; ({ const Value t289223[] = {Value((num(({ const Value t289224[] = {Value(7.0), Value(i_117379)}; call(G.hash_264, undefined, t289224, uint32_t(2)); })) * num(w_117375))), ({ const Value t289225[] = {y_117377, h4_117376, ({ const Value t289226[] = {Value(8.0), Value(i_117379)}; call(G.hash_264, undefined, t289226, uint32_t(2)); })}; call(G.mix39_6320, undefined, t289225, uint32_t(3)); }), Value(0.018), Value(0.018), glue({TX(18100), Value((0.3 + (0.5 * num(({ const Value t289227[] = {Value(9.0), Value(i_117379)}; call(G.hash_264, undefined, t289227, uint32_t(2)); }))))), TX(22)}), Value(0.0)}; invoke(t289222, NM(158), SITE(194318), t289223, uint32_t(6)); }); });
} }
return undefined;
}
// tapehands 184506
Value w22407(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118055 = c[0]; 
return ({ const Value t291127[] = {Value(0.86), Value(0.0), Value(function(w22408, "", 3, {}, 2)), made(SHAPE(3091), {listed({Value(168.0), Value(150.0), Value(160.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(206.0), Value(160.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(4211), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(18354), Value((-20.0)), Value(0.1), Value(0.8)})}), Value(function(w22409, "live", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t291127, uint32_t(4)); });
}
// function 184684
Value w22442(const Call& c) { (void)c;     Value p_118173 = c[0]; Value w_118174 = c[1]; Value h4_118175 = c[2]; 
(void)({ const Value t291464 = p_118173; ({ const Value t291465[] = {Value((-0.1)), Value((-0.1)), add(w_118174, Value(0.2)), add(h4_118175, Value(0.2)), TX(18490), Value(0.0)}; invoke(t291464, NM(158), SITE(195334), t291465, uint32_t(6)); }); });
(void)({ const Value t291466 = p_118173; ({ const Value t291467[] = {Value(0.78), Value((num(h4_118175) * 0.3)), Value(0.86), Value((num(h4_118175) * 0.56)), ({ const Value t291468 = p_118173; ({ const Value t291469[] = {Value(0.0), Value((num(h4_118175) * 0.3)), Value(0.0), Value((num(h4_118175) * 0.86)), listed({Value(0.0), TX(18276)}), listed({Value(0.35), TX(18277)}), listed({Value(1.0), TX(18278)})}; invoke(t291468, NM(266), SITE(195335), t291469, uint32_t(7)); }); }), TX(18272), Value(0.08), Value(0.04)}; invoke(t291466, NM(158), SITE(195336), t291467, uint32_t(8)); }); });
(void)({ const Value t291470 = p_118173; ({ const Value t291471[] = {listed({listed({Value(0.76), Value((num(h4_118175) * 0.88))}), listed({Value(1.0), Value((num(h4_118175) * 0.88))}), listed({Value(0.86), Value((num(h4_118175) * 0.28))}), listed({Value(0.76), Value((num(h4_118175) * 0.28))})}), TX(18491)}; invoke(t291470, NM(254), SITE(195337), t291471, uint32_t(2)); }); });
(void)({ const Value t291472 = p_118173; ({ const Value t291473[] = {Value((-0.1)), Value((num(h4_118175) * 0.14)), add(w_118174, Value(0.2)), Value(0.03), TX(17850)}; invoke(t291472, NM(158), SITE(195338), t291473, uint32_t(5)); }); });
return undefined;
}
// function 185357
Value w22581(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value E2_118594 = c.fn->held_()[0]; const Value W9_118597 = c.fn->held_()[1]; const double h4_118601 = num(c.fn->held_()[2]);  Value p2_118604 = c[0]; 
return ({ const Value t292502 = E2_118594; ({ const Value t292503[] = {p2_118604, W9_118597, Value(h4_118601), self}; invoke(t292502, NM(694), SITE(195919), t292503, uint32_t(4)); }); });
}
// round 186322
Value w22752(const Call& c) { Globals& G = *now_; (void)c;     Value q2_119165 = c[0]; 
Value W9_119166 = ({ const Value t293964[] = {q2_119165, Value(9.6)}; call(G.fit4_6449, undefined, t293964, uint32_t(2)); }); Value l_119167 = ({ const Value t293965[] = {get(q2_119165, NM(1023), SITE(197004))}; call(G.long3_6275, undefined, t293965, uint32_t(1)); });
return ({ const Value t293966[] = {q2_119165, W9_119166, made(SHAPE(3153), {Value(6.5), listed({listed({Value(0.2), TX(4995), Value((-11.0)), Value(0.2), Value(0.3)}), listed({Value(3.6), TX(4678), Value((-6.0)), Value(0.8)})}), Value(function(w22753, "back", 1, {W9_119166}, 2)), Value(function(w22754, "live", 2, {W9_119166, l_119167, q2_119165}, 2)), Value(function(w22755, "over", 2, {W9_119166}, 2))})}; call(G.at17_6454, undefined, t293966, uint32_t(3)); });
}
// live 186350
Value w22758(const Call& c) { Globals& G = *now_; (void)c;   const Value e_119176 = c.fn->held_()[0]; const Value W9_119175 = c.fn->held_()[1]; const Value q2_119174 = c.fn->held_()[2];  Value p_119178 = c[0]; Value t_119179 = c[1]; 
for (Walk t293979(listed({listed({Value((num(e_119176) - 1.2)), TX(3197), TX(1140)}), listed({add(e_119176, Value(0.1)), TX(18843), TX(1332)}), listed({add(e_119176, Value(2.2)), TX(15111), TX(1332)}), listed({add(e_119176, Value(3.3)), TX(3459), TX(1140)})})); t293979.next();) { const Value t293980 = listOf(t293979.now()); Value a2_119180 = element(t293980, 0.0); Value who3_119181 = element(t293980, 1.0); Value pose4_119182 = element(t293980, 2.0);
if (less(a2_119180, Value((num(W9_119175) - 0.2)), 0)) {
(void)({ const Value t293981[] = {p_119178, a2_119180, who3_119181, made(SHAPE(3147), {add(t_119179, a2_119180), pose4_119182, Value((less(a2_119180, add(e_119176, Value(1.0)), 1) ? (-1.0) : 1.0)), Value(0.0)}), Value((G.FAR14_6407 - 0.06))}; call(G.man2_6273, undefined, t293981, uint32_t(5)); });
}
}
(void)({ const Value t293982[] = {p_119178, q2_119174, Value((0.5 + (num(({ const Value t293983[] = {get(q2_119174, NM(1023), SITE(197008))}; call(G.long3_6275, undefined, t293983, uint32_t(1)); })) / 2.0))), t_119179, made(SHAPE(956), {Value(1.0)})}; call(G.mine5_6451, undefined, t293982, uint32_t(5)); });
(void)({ const Value t293984[] = {p_119178, add(e_119176, Value(0.62)), TX(3117), made(SHAPE(1170), {t_119179, (less(t_119179, Value(1.8), 0) ? TX(1140) : (less(t_119179, Value(3.4), 0) ? TX(1279) : TX(1140)))})}; call(G.man2_6273, undefined, t293984, uint32_t(4)); });
(void)({ const Value t293985[] = {p_119178, add(e_119176, Value(2.15)), TX(3122), made(SHAPE(3006), {t_119179, Value((-1.0)), (less(t_119179, Value(3.4), 0) ? TX(1279) : TX(1332))})}; call(G.man2_6273, undefined, t293985, uint32_t(4)); });
if (less(t_119179, Value(3.6), 0)) {
(void)({ const Value t293986[] = {p_119178, ({ const Value t293987[] = {add(e_119176, Value(1.72)), add(e_119176, Value(1.08)), ({ const Value t293988[] = {t_119179, Value(1.8), Value(2.8)}; call(G.st5_6220, undefined, t293988, uint32_t(3)); })}; call(G.mix40_6403, undefined, t293987, uint32_t(3)); }), Value(1.04)}; call(G.pack_6447, undefined, t293986, uint32_t(3)); });
}
(void)({ const Value t293989[] = {p_119178, Value((num(W9_119175) - 0.55)), TX(15107), made(SHAPE(3006), {t_119179, Value((-1.0)), TX(1332)})}; call(G.man2_6273, undefined, t293989, uint32_t(4)); });
return undefined;
}
// reveal 187025
Value w22889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119431 = c[0]; 
Value b_119432 = ({ const Value t295033 = ({ Arr* t295030 = array(1); spread(t295030, ({ const Value t295031 = get(self, NM(350), SITE(198103)); ({ const Value t295032[] = {TX(18946)}; invoke(t295031, NM(2546), SITE(198104), t295032, uint32_t(1)); }); })); Value{t295030}; }); ({ const Value t295034[] = {Value(function(w22890, "", 1, {id_119431}, 2))}; invoke(t295033, NM(381), SITE(198105), t295034, uint32_t(1)); }); }); Value p_119433 = ({ const Value t295035 = get(self, NM(350), SITE(198106)); ({ const Value t295036[] = {TX(18890)}; invoke(t295035, NM(2542), SITE(198107), t295036, uint32_t(1)); }); });
if ((!truthy(b_119432) || !truthy(p_119433))) {
return undefined;
}
Value a2_119434 = ({ const Value t295037 = b_119432; invoke(t295037, NM(11), SITE(198108), nullptr, uint32_t(0)); }); Value e_119435 = ({ const Value t295039 = ({ const Value t295038 = get(b_119432, NM(4365), SITE(198109)); truthy(t295038) ? t295038 : b_119432; }); invoke(t295039, NM(11), SITE(198110), nullptr, uint32_t(0)); }); Value q2_119436 = ({ const Value t295040 = p_119433; invoke(t295040, NM(11), SITE(198111), nullptr, uint32_t(0)); }); double by3_119437 = ({ double t295043 = (({ Value t295041 = get(e_119435, NM(2022), SITE(198112)); (num(t295041) - num(get(q2_119436, NM(2022), SITE(198113)))); }) + 12.0); Jmin(t295043, (({ Value t295042 = get(a2_119434, NM(13), SITE(198114)); (num(t295042) - num(get(q2_119436, NM(13), SITE(198115)))); }) - 8.0)); });
if ((by3_119437 > 0.0)) {
(void)({ const Value t295044 = p_119433; ({ const Value t295045[] = {made(SHAPE(3173), {Value(by3_119437), (truthy(({ Value t295047; t295047 = ({ const Value t295048 = get(self, NM(3778), SITE(198116)); const Value t295049 = get(t295048, NM(2540), SITE(198117)); if (t295049.none()) goto L295046; call(t295049, t295048, nullptr, uint32_t(0)); }); L295046: t295047; })) ? TX(14283) : TX(396))})}; invoke(t295044, NM(4366), SITE(198118), t295045, uint32_t(1)); }); });
}
return undefined;
}
// function 187246
Value w23003(const Call& c) { (void)c;   const Value main_119676 = c.fn->held_()[0];  Value c2_119686 = c[0]; 
return Value((!equal(c2_119686, main_119676) && !equal(({ Value t295913; t295913 = ({ const Value t295914 = get(c2_119686, NM(1093), SITE(198982)); if (t295914.none()) goto L295912; element(t295914, 0.0); }); L295912: t295913; }), TX(16628))));
}
// function 187309
Value w23016(const Call& c) { (void)c;     const Value t295976 = listOf(c[0]); Value w_119713 = element(t295976, 0.0); 
return w_119713;
}
// function 187422
Value w23030(const Call& c) { Globals& G = *now_; (void)c;     Value o_119736 = c[0]; 
if (!looseEqual(get(o_119736, NM(2613), SITE(199064)), null)) {
{
(void)({ const Value t296028 = o_119736; Value t296027 = get(t296028, NM(1038), SITE(199065)); if (t296027.none()) { t296027 = get(o_119736, NM(2613), SITE(199067)); set(t296028, NM(1038), t296027, SITE(199066)); } t296027; });
(void)eraseName(o_119736, NM(2613));
}
}
return ({ Obj* t296029 = object(2); copyInto(t296029, G.DISPLAY_6503); copyInto(t296029, o_119736); Value{t296029}; });
}
// function 187635
Value w23056(const Call& c) { (void)c;   const Value e_119768 = c.fn->held_()[0];   
(void)({ const bool t296163 = true; set(e_119768, NM(1120), Value(t296163), SITE(199232)); t296163; });
return undefined;
}
// crowd5 187995
Value w23075(const Call& c) { Globals& G = *now_; (void)c;     Value k_119799 = c[0]; Value v_119800 = c[1]; 
return ({ const Value t296417 = ({ const Value t296413 = ({ const bool t296412 = equal(get(G.S36_6506, NM(1183), SITE(199415)), TX(39)); !t296412 ? Value(t296412) : get(get(G.S36_6506, NM(2467), SITE(199416)), NM(1414), SITE(199417)); }); !truthy(t296413) ? t296413 : Value(!truthy(get(G.stand7_6489, NM(2056), SITE(199418)))); }); !truthy(t296417) ? t296417 : ({ const Value t296414 = G.host4_6487; ({ const Value t296415[] = {TX(2972), made(SHAPE(1179), {k_119799, Value((num(v_119800) * num(({ Value t296416 = listed({Value(0.0), Value(0.6), Value(1.0), Value(1.3)}); element(t296416, get(get(G.S36_6506, NM(2467), SITE(199419)), NM(1414), SITE(199420))); }))))})}; invoke(t296414, NM(2494), SITE(199421), t296415, uint32_t(2)); }); }); });
}
// off2 188671
Value w23153(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!less(get(get(G.host4_6487, NM(586), SITE(199910)), NM(2498), SITE(199911)), Value(0.0), 1) && !less(get(get(G.host4_6487, NM(586), SITE(199912)), NM(1968), SITE(199913)), Value(0.0), 2)));
}
// function 188828
Value w23198(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297050 = get(G.S36_6506, NM(440), SITE(200045)); truthy(t297050) ? t297050 : f6691(TX(227), undefined); });
}
// raceBits 190090
Value w23474(const Call& c) { Globals& G = *now_; (void)c;      
Value on13_120265 = ({ const Value t298552[] = {get(G.pick6_6810, NM(79), SITE(201357))}; call(G.chosenIn_6813, undefined, t298552, uint32_t(1)); });
return glue({TX(14349), ({ const Value t298553[] = {TX(2), ({ const Value t298554[] = {TX(19714), TX(19332), ({ const Value t298557 = ({ const Value t298555 = G.LANDS3_3659; ({ const Value t298556[] = {Value(function(w23475, "", 2, {}, 2))}; invoke(t298555, NM(16), SITE(201358), t298556, uint32_t(1)); }); }); ({ const Value t298558[] = {Value(function(w23476, "", 1, {}, 2))}; invoke(t298557, NM(53), SITE(201359), t298558, uint32_t(1)); }); }), get(G.pick6_6810, NM(79), SITE(201360))}; call(G.ask_6733, undefined, t298554, uint32_t(4)); }), ({ const Value t298559[] = {TX(19715), TX(3925), listed({listed({Value(1.0), TX(19716)}), listed({Value(3.0), TX(19717)})}), get(G.pick6_6810, NM(2125), SITE(201361))}; call(G.ask_6733, undefined, t298559, uint32_t(4)); })}; call(G.group7_6736, undefined, t298553, uint32_t(3)); }), TX(19718), get(on13_120265, NM(65), SITE(201362)), TX(6749), get(on13_120265, NM(2219), SITE(201363)), TX(19719), ({ const Value t298560 = G.U_21; ({ const Value t298561[] = {TX(5261), ({ const Value t298562[] = {on13_120265}; call(G.fuelTo_6820, undefined, t298562, uint32_t(1)); }), Value(0.0)}; invoke(t298560, NM(78), SITE(201364), t298561, uint32_t(3)); }); }), TX(19720), ({ const Value t298566 = ({ const Value t298564 = ({ const Value t298563[] = {get(G.pick6_6810, NM(79), SITE(201365))}; call(G.coursesIn_6812, undefined, t298563, uint32_t(1)); }); ({ const Value t298565[] = {Value(function(w23477, "", 1, {on13_120265}, 2))}; invoke(t298564, NM(16), SITE(201366), t298565, uint32_t(1)); }); }); ({ const Value t298567[] = {TX(2)}; invoke(t298566, NM(17), SITE(201367), t298567, uint32_t(1)); }); }), TX(2821)});
}
// function 190192
Value w23484(const Call& c) { Globals& G = *now_; (void)c;   const Value i_120273 = c.fn->held_()[0];  Value c2_120278 = c[0]; 
return Value(({ Value t298590 = get(c2_120278, NM(79), SITE(201391)); equal(t298590, get(({ Value t298589 = G.LANDS3_3659; element(t298589, ({ Value t298588 = add(({ const Value t298586 = G.LANDS3_3659; ({ const Value t298587[] = {Value(function(w23485, "", 1, {i_120273}, 2))}; invoke(t298586, NM(480), SITE(201392), t298587, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t298588), num(lengthOf(G.LANDS3_3659, SITE(201393)))); })); }), NM(50), SITE(201394))); }));
}
void endOf30() {}
extern const Place PLACES30[] = {{(const void*)f186, "waterface.js:8 at18"},
{(const void*)f270, "alpsview.js:177 r"},
{(const void*)w275, "window.js:7 goods"},
{(const void*)w428, "road.js:38 function"},
{(const void*)w440, "road.js:49 function"},
{(const void*)f451, "road.js:176 seek"},
{(const void*)w467, "road.js:201 function"},
{(const void*)f480, "road.js:219 list5"}, {(const void*)w480, "road.js:219 list5"},
{(const void*)f557, "paint.js:106 picture"},
{(const void*)f652, "carart.js:1287 at18"},
{(const void*)w685, "carart.js:1359 function"},
{(const void*)f717, "carart.js:1435 disc"},
{(const void*)w722, "carart.js:1442 function"},
{(const void*)f739, "roadfine.js:19 wheel"},
{(const void*)f804, "massif.js:22 y"},
{(const void*)f846, "figure.js:199 thing"},
{(const void*)w967, "fauna.js:192 function"},
{(const void*)w995, "fauna.js:294 function"},
{(const void*)f1033, "roadbeasts.js:72 bird"}, {(const void*)w1033, "roadbeasts.js:72 bird"},
{(const void*)w1082, "stationroom.js:97 function"},
{(const void*)g1365, "stationlocal.js:144 function"}, {(const void*)w1365, "stationlocal.js:144 function"},
{(const void*)w1387, "stationlocal.js:161 function"},
{(const void*)w1418, "stationwild.js:17 function"},
{(const void*)w1424, "stationwild.js:19 function"},
{(const void*)w1516, "stationwild.js:57 function"},
{(const void*)w1649, "stationmoonrest.js:30 function"},
{(const void*)w1654, "stationmoonrest.js:32 function"},
{(const void*)w1671, "stationmoonrest.js:40 function"},
{(const void*)w1733, "stationmoon.js:25 function"},
{(const void*)g1757, "stationmoon.js:32 function"}, {(const void*)w1757, "stationmoon.js:32 function"},
{(const void*)w1798, "stationlife.js:234 function"},
{(const void*)f1849, "cloudpaint.js:80 range"},
{(const void*)f1945, "roadcut.js:17 band7"},
{(const void*)f1954, "roadcut.js:21 shape12"},
{(const void*)w2121, "light.js:140 function"},
{(const void*)f2220, "gate.js:31 frame5"},
{(const void*)f2252, "roadview.js:255 at18"},
{(const void*)f2342, "roadview.js:468 lay4"},
{(const void*)w2591, "roadview.js:304 draw"},
{(const void*)f2701, "alpsland.js:81 full"},
{(const void*)w2800, "nevadaland.js:71 function"},
{(const void*)f2812, "nevadaland.js:117 foot8"},
{(const void*)f2964, "africaview.js:126 T6"},
{(const void*)f3100, "asiaplaces.js:41 dome3"},
{(const void*)w3141, "asiaplaces.js:133 function"},
{(const void*)f3174, "africaplaces.js:84 medinahouse"}, {(const void*)w3174, "africaplaces.js:84 medinahouse"},
{(const void*)f3240, "floridaview.js:317 run9"},
{(const void*)w3349, "moontown.js:143 tree"},
{(const void*)w3411, "mooncity.js:107 function"},
{(const void*)w3446, "mooncity.js:128 function"},
{(const void*)w3451, "mooncity.js:129 function"},
{(const void*)f3598, "moonlockview.js:93 sill2"},
{(const void*)w3651, "dreamview.js:51 function"},
{(const void*)f3807, "japantokyo.js:174 zn"}, {(const void*)w3807, "japantokyo.js:174 zn"},
{(const void*)w3948, "japanlittles.js:23 function"},
{(const void*)w3982, "coarse.js:51 function"},
{(const void*)f4055, "bridges.js:16 e"},
{(const void*)f4087, "earth.js:42 V5"},
{(const void*)f4090, "earth.js:47 soft9"},
{(const void*)w4126, "earth.js:82 function"},
{(const void*)f4203, "gallery.js:13 build4"},
{(const void*)f4309, "canyon.js:23 edge7"},
{(const void*)f4372, "form3.js:68 clear2"},
{(const void*)w4429, "form3.js:158 function"},
{(const void*)f4473, "form3.js:172 top3"},
{(const void*)f4531, "houses.js:34 deep4"},
{(const void*)w4545, "houses.js:47 function"},
{(const void*)w4611, "meet.js:10 list"},
{(const void*)f4707, "tokyo.js:35 up6"}, {(const void*)w4707, "tokyo.js:35 up6"},
{(const void*)f4745, "wetland.js:13 lev"},
{(const void*)w4797, "skin.js:32 function"},
{(const void*)f5028, "traffic.js:26 at18"},
{(const void*)f5083, "traffic.js:675 brush2"},
{(const void*)w5113, "moonview.js:28 function"},
{(const void*)w5178, "fork.js:14 function"},
{(const void*)w5453, "builder.js:47 step"},
{(const void*)f5648, "career.js:417 weekStart"},
{(const void*)w5789, "career.js:927 function"},
{(const void*)w5795, "career.js:927 function"},
{(const void*)f5824, "career.js:1062 moveLine"}, {(const void*)w5824, "career.js:1062 moveLine"},
{(const void*)f5852, "shoprudy.js:18 still6"}, {(const void*)w5852, "shoprudy.js:18 still6"},
{(const void*)w5891, "shoprudy.js:40 function"},
{(const void*)w5901, "shoprudy.js:50 function"},
{(const void*)f5970, "shopollie.js:49 still8"}, {(const void*)w5970, "shopollie.js:49 still8"},
{(const void*)w6012, "shopollie.js:92 function"},
{(const void*)w6075, "shopdrive.js:42 function"},
{(const void*)w6096, "shophome.js:48 function"},
{(const void*)w6248, "shopshed.js:216 at"},
{(const void*)w6250, "shopshed.js:219 function"},
{(const void*)w6286, "shopshed.js:254 function"},
{(const void*)w6299, "shopshed.js:263 function"},
{(const void*)w6415, "shopacts.js:76 function"},
{(const void*)w6417, "shopacts.js:76 function"},
{(const void*)w6431, "shopacts.js:96 at"},
{(const void*)w6446, "shopacts.js:133 function"},
{(const void*)w6583, "shopfilm.js:52 function"},
{(const void*)f6593, "storynear.js:67 bust2"},
{(const void*)w6766, "units.js:22 num"},
{(const void*)w6772, "tune.js:20 function"},
{(const void*)w6803, "draw.js:95 clear"},
{(const void*)f6968, "dials2.js:15 wide4"},
{(const void*)w6996, "dials2.js:71 function"},
{(const void*)w7048, "dials2.js:220 function"},
{(const void*)w7086, "dials2.js:321 back"},
{(const void*)w7166, "dials.js:43 cap"},
{(const void*)w7195, "dials.js:89 screw"},
{(const void*)w7203, "dials.js:110 A"},
{(const void*)w7280, "dials.js:252 live"},
{(const void*)w7296, "dials.js:292 back"},
{(const void*)w7414, "dials.js:462 function"},
{(const void*)w7442, "dials.js:551 function"},
{(const void*)f7458, "dials.js:600 fits3"},
{(const void*)w7507, "clocks.js:114 on"},
{(const void*)w7554, "clocks.js:236 mark"},
{(const void*)f7559, "clocks.js:244 mixed"},
{(const void*)w7599, "report.js:6 now"},
{(const void*)w7794, "puff.js:3 make"},
{(const void*)w7811, "many.js:27 function"},
{(const void*)w7825, "germanykit.js:5 snowOn"},
{(const void*)w7832, "form.js:6 see"},
{(const void*)w7897, "germanyview.js:6 lines"},
{(const void*)w7921, "germanyview.js:86 function"},
{(const void*)w7952, "germanchurches.js:11 function"},
{(const void*)w7962, "germanchurches.js:32 draw"},
{(const void*)w8057, "pumproofs.js:35 accentOf"},
{(const void*)w8082, "pumproofs.js:63 function"},
{(const void*)w8141, "alpsview.js:7 sun"},
{(const void*)f8164, "alpsview.js:47 H6"}, {(const void*)w8164, "alpsview.js:47 H6"},
{(const void*)w8287, "germanysights.js:69 altfarm"},
{(const void*)w8346, "germanysights.js:180 function"},
{(const void*)w8364, "germanyland.js:26 fruit"},
{(const void*)w8782, "carart.js:1321 function"},
{(const void*)w8789, "carart.js:1333 function"},
{(const void*)w8796, "carart.js:1336 lowOf"},
{(const void*)w8840, "roadfine.js:56 function"},
{(const void*)w8962, "roadfast.js:77 function"},
{(const void*)w9024, "roadsolid.js:47 turn"},
{(const void*)w9063, "roadroom.js:66 alone"},
{(const void*)f9106, "roadhand.js:96 ok2"},
{(const void*)w9168, "roadpast.js:73 tuck"},
{(const void*)w9172, "roadcount.js:7 kin2"},
{(const void*)w9277, "figure.js:19 argue"},
{(const void*)w9419, "fauna.js:122 build2"},
{(const void*)w9455, "nature.js:6 lin"},
{(const void*)w9580, "stationroom.js:54 busy3"},
{(const void*)w9632, "roadstop.js:48 glow"},
{(const void*)w9676, "roadstop.js:141 function"},
{(const void*)f9680, "roadstop.js:164 past"},
{(const void*)w9700, "restplace.js:18 function"},
{(const void*)g9799, "stationplays.js:94 function"}, {(const void*)w9799, "stationplays.js:94 function"},
{(const void*)w9937, "stationlife.js:112 step"},
{(const void*)w10068, "stationlife.js:262 blanket"},
{(const void*)f10157, "roadherd.js:47 cost"},
{(const void*)w10175, "shopwrecks.js:1 packed"},
{(const void*)w10198, "shopthings.js:1 chain"},
{(const void*)w10237, "shopthings.js:1 torquecase"},
{(const void*)w10253, "roadage.js:53 function"},
{(const void*)w10338, "roadage.js:159 function"},
{(const void*)w10426, "skylight.js:6 openOf"},
{(const void*)w10466, "clouds.js:192 show"},
{(const void*)w10477, "weather.js:73 then"},
{(const void*)w10536, "wild.js:24 awning"},
{(const void*)w10892, "roadpaint.js:54 soilWet"},
{(const void*)w10914, "light.js:51 function"},
{(const void*)f11008, "sites.js:92 P15"},
{(const void*)w11013, "sites.js:102 power"},
{(const void*)w11019, "sites.js:111 perch"},
{(const void*)w11175, "roadview.js:151 function"},
{(const void*)f11226, "alpssights.js:46 way4"},
{(const void*)f11306, "alpsvillage.js:69 P15"},
{(const void*)w11404, "alpslittles.js:7 stall2"},
{(const void*)w11459, "alps.js:21 snow"},
{(const void*)w11481, "tow.js:6 function"},
{(const void*)w11503, "nevadaview.js:25 set4"},
{(const void*)w11533, "nevadaview.js:91 dusk2"},
{(const void*)w11634, "nevadaview.js:312 function"},
{(const void*)w11674, "nevadaland.js:27 aspen"},
{(const void*)w11694, "nevadaland.js:102 function"},
{(const void*)w11717, "nevadaland.js:153 kindOf4"},
{(const void*)w11784, "nevadasights.js:15 block3"},
{(const void*)w11835, "nevadasights.js:68 castlepark"},
{(const void*)w11880, "nevadasights.js:123 function"},
{(const void*)w11964, "nevadalittles.js:55 guitar"},
{(const void*)w12040, "nevadalittles.js:145 hardhats"},
{(const void*)w12054, "nevadalittles.js:162 function"},
{(const void*)f12183, "africaplants.js:23 h4"},
{(const void*)w12321, "africalittles.js:79 weddingtaxi"},
{(const void*)w12322, "africalittles.js:80 brassband"},
{(const void*)w12524, "africamarket.js:44 function"},
{(const void*)w12537, "africamarket.js:78 function"},
{(const void*)w12542, "asiaview.js:9 near6"},
{(const void*)w12564, "asiaview.js:33 function"},
{(const void*)w12629, "asiaview.js:223 pagoda"},
{(const void*)w12645, "asiaview.js:267 nets"},
{(const void*)w12860, "africaplaces.js:24 function"},
{(const void*)w13024, "africa.js:137 species"},
{(const void*)w13117, "asia.js:9 flat5"},
{(const void*)w13149, "asia.js:84 species"},
{(const void*)w13189, "floridaview.js:31 liveoak"},
{(const void*)w13190, "floridaview.js:31 baldcypress"},
{(const void*)w13192, "floridaview.js:31 seagrape"},
{(const void*)w13283, "floridaview.js:233 surfers"},
{(const void*)w13288, "floridaview.js:238 skater"},
{(const void*)w13361, "floridaplaces.js:9 season2"},
{(const void*)w13367, "floridaplaces.js:16 grid"},
{(const void*)w13381, "floridaplaces.js:40 springs"},
{(const void*)w13421, "floridaplaces.js:179 posthouses"},
{(const void*)w13525, "floridaplaces.js:282 ghostwalk"},
{(const void*)f13713, "moonstamp.js:62 r"},
{(const void*)w13786, "moontown.js:74 cloth2"},
{(const void*)w13799, "moontown.js:91 busker"},
{(const void*)w13857, "mooncity.js:76 balconies"},
{(const void*)w13995, "moonstation.js:23 function"},
{(const void*)w14022, "moonrest.js:48 room5"},
{(const void*)w14090, "dreamview.js:164 probe"},
{(const void*)w14167, "japankit.js:89 sugi"},
{(const void*)w14202, "japankit.js:187 fadeAt"},
{(const void*)w14203, "japankit.js:189 way"},
{(const void*)w14277, "japansights.js:14 pole"},
{(const void*)w14295, "japanplaces.js:30 sobaya"},
{(const void*)w14352, "japanplaces.js:81 redbridge"},
{(const void*)w14477, "japanlittles.js:126 greensign"},
{(const void*)w14482, "japanlittles.js:131 deerpark"},
{(const void*)w14484, "japanlittles.js:133 boars"},
{(const void*)w14498, "japanlittles.js:146 snowpoles"},
{(const void*)w14510, "japancars.js:35 room"},
{(const void*)f14521, "japancars.js:44 mat5"},
{(const void*)w14542, "japan.js:6 ridge6"},
{(const void*)w14603, "track.js:52 spot"},
{(const void*)w14605, "track.js:56 near_"},
{(const void*)w14617, "stamps.js:5 sheet2"},
{(const void*)w14636, "stamps.js:24 function"},
{(const void*)w14637, "stamps.js:24 function"},
{(const void*)w14696, "earth.js:8 dim4"},
{(const void*)f14725, "roofs.js:23 tone3"},
{(const void*)w14762, "roofs.js:97 onEnd"},
{(const void*)f14866, "stop.js:14 a2"}, {(const void*)w14866, "stop.js:14 a2"},
{(const void*)w14920, "moon.js:8 fogAt"},
{(const void*)w14921, "moon.js:17 linesOf"},
{(const void*)w14961, "moon.js:65 field"},
{(const void*)f14993, "moon.js:89 stopNear"}, {(const void*)w14993, "moon.js:89 stopNear"},
{(const void*)w15014, "moon.js:112 function"},
{(const void*)f15125, "moon.js:163 P15"},
{(const void*)w15137, "moon.js:170 isle"},
{(const void*)w15200, "form3.js:10 inside8"},
{(const void*)w15237, "houses.js:8 read3"},
{(const void*)w15294, "loose.js:44 spark"},
{(const void*)w15313, "meet.js:14 near11"},
{(const void*)w15364, "scene.js:43 dry"},
{(const void*)w15410, "scene.js:126 lineAt"},
{(const void*)w15615, "scene.js:352 work"},
{(const void*)w15809, "threewheel.js:32 function"},
{(const void*)w15925, "traffic.js:208 discs"},
{(const void*)w15932, "traffic.js:222 back"},
{(const void*)w15952, "traffic.js:258 face"},
{(const void*)w15957, "traffic.js:264 nose"},
{(const void*)w15969, "traffic.js:279 back"},
{(const void*)w16045, "traffic.js:421 lamps"},
{(const void*)w16109, "traffic.js:517 back"},
{(const void*)w16140, "traffic.js:585 function"},
{(const void*)w16181, "traffic.js:650 first"},
{(const void*)w16196, "traffic.js:663 lid"},
{(const void*)w16225, "eight.js:16 ring4"},
{(const void*)w16273, "eight.js:560 bonnet"},
{(const void*)w16424, "street.js:89 bonnet"},
{(const void*)w16643, "cars2.js:213 rear"},
{(const void*)w16723, "hoods.js:54 draw"},
{(const void*)w16778, "out.js:6 cross5"},
{(const void*)w16922, "herd.js:37 function"},
{(const void*)w17008, "rubber.js:7 constructor"},
{(const void*)w17030, "others.js:35 ask"},
{(const void*)w17038, "others.js:45 function"},
{(const void*)w17136, "view.js:67 function"},
{(const void*)w17147, "view.js:78 function"},
{(const void*)w17232, "room.js:36 function"},
{(const void*)w17334, "cars2.js:21 door"},
{(const void*)w17339, "cars2.js:47 door"},
{(const void*)w17356, "cab.js:23 function"},
{(const void*)w17369, "cab.js:30 foot5"},
{(const void*)f17377, "cab.js:46 out10"}, {(const void*)w17377, "cab.js:46 out10"},
{(const void*)w17431, "scene.js:15 clamp19"},
{(const void*)w17467, "scene.js:146 can"},
{(const void*)w17534, "scene.js:396 function"},
{(const void*)f17576, "scene.js:596 Y"},
{(const void*)w17588, "scene.js:612 function"},
{(const void*)w17738, "strip.js:101 function"},
{(const void*)w17756, "order.js:4 function"},
{(const void*)w17790, "names.js:5 own7"},
{(const void*)w17853, "rival.js:5 along2"},
{(const void*)w17875, "evening.js:26 waits"},
{(const void*)w17882, "evening.js:48 page"},
{(const void*)w17911, "crowd.js:58 here"},
{(const void*)w17912, "crowd.js:63 on"},
{(const void*)w17995, "crowd.js:285 function"},
{(const void*)w18148, "surroundlife.js:154 function"},
{(const void*)w18243, "surround.js:43 function"},
{(const void*)w18298, "surround.js:100 function"},
{(const void*)w18322, "surround.js:125 function"},
{(const void*)w18342, "surround.js:147 function"},
{(const void*)w18433, "surround.js:252 function"},
{(const void*)w18458, "station.js:9 db2"},
{(const void*)f18563, "station.js:225 rnd5"},
{(const void*)w18741, "stage.js:82 room"},
{(const void*)f18853, "venue.js:121 PX"}, {(const void*)w18853, "venue.js:121 PX"},
{(const void*)w18910, "board.js:11 mile"},
{(const void*)w18972, "roaddock.js:31 step"},
{(const void*)w19005, "roadaid.js:94 constructor"},
{(const void*)w19071, "tour.js:23 id"},
{(const void*)w19211, "tour.js:325 function"},
{(const void*)w19363, "pace.js:9 function"},
{(const void*)w19410, "heat.js:39 ready"},
{(const void*)w19422, "heat.js:76 function"},
{(const void*)w19472, "story.js:95 log"},
{(const void*)w19519, "story.js:180 none"},
{(const void*)w19596, "story.js:312 tease"},
{(const void*)w19657, "story.js:418 title"},
{(const void*)w19740, "career.js:21 pick4"},
{(const void*)w19767, "career.js:119 faultOf"},
{(const void*)w19785, "career.js:202 has8"},
{(const void*)w19939, "career.js:493 ok"},
{(const void*)w20156, "career.js:917 shortly"},
{(const void*)w20160, "career.js:924 refsOf"},
{(const void*)w20226, "career.js:1013 season"},
{(const void*)w20292, "career.js:1050 function"},
{(const void*)w20318, "career.js:1071 settle"},
{(const void*)w20387, "careerrun.js:110 title"},
{(const void*)w20442, "shoprudy.js:70 function"},
{(const void*)w20503, "shopmarta.js:40 function"},
{(const void*)w20567, "shopunder.js:4 on3"},
{(const void*)w20652, "shopollie.js:111 function"},
{(const void*)w20659, "shopollie.js:118 lidAt"},
{(const void*)w20761, "shopdrive.js:1 LIVE"},
{(const void*)w20800, "shopdrive.js:64 function"},
{(const void*)w20877, "shophome.js:94 function"},
{(const void*)w20929, "shophome.js:137 function"},
{(const void*)w20964, "shopshed.js:35 half3"},
{(const void*)w21004, "shopshed.js:80 key"},
{(const void*)w21043, "shopshed.js:113 play"},
{(const void*)w21112, "shopacts.js:170 clutch"},
{(const void*)w21197, "shoplife.js:38 function"},
{(const void*)w21199, "shoplife.js:39 at"},
{(const void*)w21315, "shopsound.js:49 begin"},
{(const void*)w21350, "shop.js:46 hear"},
{(const void*)w21487, "shopdeal.js:38 card3"},
{(const void*)w21498, "shopdeal.js:47 function"},
{(const void*)w21553, "shopbig.js:60 at"},
{(const void*)w21760, "firstevening.js:147 calendar"},
{(const void*)w21889, "lastweek.js:41 function"},
{(const void*)w21898, "lastweek.js:54 function"},
{(const void*)w21944, "weekcard.js:52 till"},
{(const void*)w21990, "weekcard.js:102 live"},
{(const void*)w22027, "weekcard.js:126 back"},
{(const void*)w22075, "weekcard.js:156 function"},
{(const void*)w22131, "weekcard.js:192 function"},
{(const void*)w22166, "storyart.js:24 stars"},
{(const void*)w22407, "storyart.js:180 tapehands"},
{(const void*)w22442, "storyart.js:191 function"},
{(const void*)w22581, "storyart.js:264 function"},
{(const void*)w22752, "roadcards.js:98 round"},
{(const void*)w22758, "roadcards.js:101 live"},
{(const void*)w22889, "careerview.js:173 reveal"},
{(const void*)w23003, "careerview.js:282 function"},
{(const void*)w23016, "storyvoice.js:24 function"},
{(const void*)w23030, "main.js:34 function"},
{(const void*)w23056, "main.js:91 function"},
{(const void*)w23075, "main.js:163 crowd5"},
{(const void*)w23153, "main.js:289 off2"},
{(const void*)w23198, "main.js:305 function"},
{(const void*)w23474, "main.js:542 raceBits"},
{(const void*)w23484, "main.js:560 function"},
{(const void*)endOf30, nullptr}};
extern const size_t PLACED30 = sizeof PLACES30 / sizeof(Place);
