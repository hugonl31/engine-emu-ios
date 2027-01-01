#include "game.hpp"
// ringed 7982
Value f8(Value p_8602, double x_8603, double y_8604, double r4_8605, double f3_8606, Value c2_8607, Value hot3_8608) { Globals& G = *now_; 
Value a2_8609 = ({ const Value t112[] = {Value((-130.0))}; call(G.rad_190, undefined, t112, uint32_t(1)); }); Value b_8610 = ({ const Value t113[] = {Value(130.0)}; call(G.rad_190, undefined, t113, uint32_t(1)); }); Value q2_8611 = ({ const Value t114[] = {({ const Value t115[] = {Value((-130.0)), Value(130.0), ({ const Value t116[] = {Value(f3_8606)}; call(G.clamp3_188, undefined, t116, uint32_t(1)); })}; call(G.mix2_189, undefined, t115, uint32_t(3)); })}; call(G.rad_190, undefined, t114, uint32_t(1)); });
(void)({ const Value t117 = p_8602; ({ const Value t118[] = {Value(x_8603), Value(y_8604), Value((r4_8605 - 0.35)), Value(0.55), TX(23), a2_8609, b_8610}; invoke(t117, NM(48), SITE(83), t118, uint32_t(7)); }); });
if ((f3_8606 > 0.003)) {
(void)({ const Value t119 = p_8602; ({ const Value t120[] = {Value(x_8603), Value(y_8604), Value((r4_8605 - 0.35)), Value(0.55), c2_8607, a2_8609, q2_8611}; invoke(t119, NM(48), SITE(84), t120, uint32_t(7)); }); });
}
double C7_8612 = std::cos(num(q2_8611)); double s2_8613 = std::sin(num(q2_8611));
(void)({ const Value t121 = p_8602; ({ const Value t122[] = {hot3_8608, Value(0.5), Value((x_8603 + (C7_8612 * (r4_8605 - 1.7)))), Value((y_8604 + (s2_8613 * (r4_8605 - 1.7)))), Value((x_8603 + (C7_8612 * r4_8605))), Value((y_8604 + (s2_8613 * r4_8605)))}; invoke(t121, NM(49), SITE(85), t122, uint32_t(6)); }); });
return undefined;
}
// function 9434
Value w37(const Call& c) { (void)c;   const Value x02_8900 = c.fn->held_()[0]; const double G23_8904 = num(c.fn->held_()[1]); const Value y02_8902 = c.fn->held_()[2];  Value l_8929 = c[0]; 
return ({ const Value t525 = l_8929; ({ const Value t526[] = {Value(function(w38, "", 1, {x02_8900, Value(G23_8904), y02_8902}, 2))}; invoke(t525, NM(16), SITE(259), t526, uint32_t(1)); }); });
}
// taxi 13454
Value f116(Value P15_9397) { Globals& G = *now_; 
Value d_9398 = ({ const Value t1346[] = {Value(177.0), Value(26.0), Value(194.0), Value(18.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t1346, uint32_t(7)); });
(void)({ const Value t1347 = P15_9397; ({ const Value t1348[] = {({ const Value t1349[] = {Value((-24.0)), Value(172.0), Value(24.0), Value(178.0), Value(1.5)}; call(G.bx3_445, undefined, t1349, uint32_t(5)); }), TX(119)}; invoke(t1347, NM(116), SITE(642), t1348, uint32_t(2)); }); });
(void)({ const Value t1350 = P15_9397; ({ const Value t1351[] = {d_9398, listed({Value(226.0), Value(224.0), Value(208.0)})}; invoke(t1350, NM(116), SITE(643), t1351, uint32_t(2)); }); });
(void)({ const Value t1352 = P15_9397; ({ const Value t1353[] = {d_9398, Value(177.0), Value(195.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1352, NM(127), SITE(644), t1353, uint32_t(4)); }); });
(void)({ const Value t1354 = P15_9397; ({ const Value t1355[] = {({ const Value t1356[] = {Value((-19.0)), Value(182.0), Value(19.0), Value(185.0), Value(1.0)}; call(G.bx3_445, undefined, t1356, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(130.0)})}; invoke(t1354, NM(116), SITE(645), t1355, uint32_t(2)); }); });
(void)({ const Value t1357 = P15_9397; ({ const Value t1358[] = {d_9398, Value(0.5), TX(70), Value(0.6)}; invoke(t1357, NM(117), SITE(646), t1358, uint32_t(4)); }); });
return undefined;
}
// function 13774
Value w129(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9458 = c.fn->held_()[0];   
(void)({ const Value t1565 = P15_9458; ({ const Value t1566[] = {({ const Value t1567[] = {Value((-116.0)), Value(118.0), Value(116.0), Value(392.0)}; call(G.bx3_445, undefined, t1567, uint32_t(4)); }), listed({Value(22.0), Value(26.0), Value(29.0)})}; invoke(t1565, NM(116), SITE(722), t1566, uint32_t(2)); }); });
return undefined;
}
// hays 14903
Value f140(Value P15_9544) { Globals& G = *now_; 
for (Walk t1833(listed({listed({Value(176.0), listed({Value(57.0)})}), listed({Value(266.0), listed({Value(54.0)})})})); t1833.next();) { const Value t1834 = listOf(t1833.now()); Value y_9545 = element(t1834, 0.0); Value xs_9546 = element(t1834, 1.0);
for (Walk t1835(xs_9546); t1835.next();) { Value x_9547 = t1835.now();
for (Walk t1836(listed({Value((-1.0)), Value(1.0)})); t1836.next();) { Value s2_9548 = t1836.now();
{
double r4_9549 = (less(y_9545, Value(200.0), 1) ? 46.0 : 58.0); double X_9550 = (num(s2_9548) * num(x_9547)); Value e_9551 = ({ const Value t1837[] = {Value(X_9550), Value((less(y_9545, Value(200.0), 1) ? 264.0 : 170.0)), Value(r4_9549), Value((less(y_9545, Value(200.0), 1) ? 46.0 : 58.0))}; call(G.ov3_446, undefined, t1837, uint32_t(4)); }); double Y_9552 = (less(y_9545, Value(200.0), 1) ? 264.0 : 170.0);
(void)({ const Value t1838 = P15_9544; ({ const Value t1839[] = {e_9551, listed({Value(186.0), Value(152.0), Value(86.0)})}; invoke(t1838, NM(116), SITE(832), t1839, uint32_t(2)); }); });
{ double i_9553 = 1.0;
for (; (i_9553 < 8.0); (i_9553 = (i_9553 + 1.0))) {
(void)({ const Value t1841 = P15_9544; ({ const Value t1842[] = {({ const Value t1843[] = {Value((X_9550 + (1.4 * std::sin((i_9553 * 2.0))))), Value((Y_9552 + (1.2 * std::cos((i_9553 * 3.0))))), Value(((r4_9549 * i_9553) / 8.0))}; call(G.ov3_446, undefined, t1843, uint32_t(3)); }), Value(1.0), (truthy(double(i32(i_9553) & i32(1.0))) ? listed({Value(142.0), Value(110.0), Value(56.0)}) : listed({Value(212.0), Value(180.0), Value(112.0)})), Value(0.7)}; invoke(t1841, NM(117), SITE(833), t1842, uint32_t(4)); }); });
} }
{ double i_9554 = 0.0;
for (; (i_9554 < 34.0); (i_9554 = (i_9554 + 1.0))) {
{
Value a2_9555 = add(Value((i_9554 * 2.4)), y_9545); double q2_9556 = ((r4_9549 * std::sqrt(((i_9554 + 1.0) / 35.0))) * 0.96);
(void)({ const Value t1845 = P15_9544; ({ const Value t1846[] = {glue({TX(89), ({ const Value t1847[] = {Value((X_9550 + (q2_9556 * std::cos(num(a2_9555)))))}; call(G.N2_442, undefined, t1847, uint32_t(1)); }), TX(1), ({ const Value t1848[] = {Value((Y_9552 + (q2_9556 * std::sin(num(a2_9555)))))}; call(G.N2_442, undefined, t1848, uint32_t(1)); }), TX(155), ({ const Value t1849[] = {Value((5.0 * std::sin((num(a2_9555) * 3.0))))}; call(G.N2_442, undefined, t1849, uint32_t(1)); }), TX(1), ({ const Value t1850[] = {Value((4.0 * std::cos((num(a2_9555) * 5.0))))}; call(G.N2_442, undefined, t1850, uint32_t(1)); })}), Value(0.7), (truthy(Jmod(i_9554, 3.0)) ? listed({Value(218.0), Value(188.0), Value(124.0)}) : listed({Value(128.0), Value(98.0), Value(50.0)})), Value(0.7)}; invoke(t1845, NM(117), SITE(834), t1846, uint32_t(4)); }); });
}
} }
(void)({ const Value t1851 = P15_9544; ({ const Value t1852[] = {e_9551, Value((Y_9552 - r4_9549)), Value((Y_9552 + r4_9549)), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t1851, NM(127), SITE(835), t1852, uint32_t(4)); }); });
(void)({ const Value t1853 = P15_9544; ({ const Value t1854[] = {e_9551, Value(0.7), listed({Value(80.0), Value(60.0), Value(30.0)}), Value(0.7)}; invoke(t1853, NM(117), SITE(836), t1854, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t1855 = P15_9544; ({ const Value t1856[] = {TX(156), Value(2.2), listed({Value(196.0), Value(116.0), Value(40.0)}), Value(1.0)}; invoke(t1855, NM(128), SITE(837), t1856, uint32_t(4)); }); });
return undefined;
}
// function 19245
Value w162(const Call& c) { (void)c;     Value l_9693 = c[0]; 
return Value(less(lengthOf(l_9693, SITE(1012)), Value(2.0), 1));
}
// Y 19430
double f177(double r4_9855, Value high4_9809, double cm_9812) { 
return (num(high4_9809) - (r4_9855 * cm_9812));
}
// headMesh 19914
Value f208(Value J4_10145, Value face7_10146, Value o_10147) { Globals& G = *now_; if (missing(o_10147)) o_10147 = Value(object()); 
Value a2_10148 = ({ Value t2873 = get(J4_10145, NM(256), SITE(1362)); add(t2873, Value(({ Value t2872 = ({ const Value t2871 = ({ Value t2869; t2869 = ({ const Value t2870 = get(J4_10145, NM(103), SITE(1363)); if (t2870.none()) goto L2868; get(t2870, NM(278), SITE(1364)); }); L2868: t2869; }); truthy(t2871) ? t2871 : Value(0.0); }); (num(t2872) * G.rad2_625); }))); }); double ca_10149 = std::cos(num(a2_10148)); double sa_10150 = std::sin(num(a2_10148)); Value M7_10151 = Value(function(w209, "M7", 1, {J4_10145, Value(ca_10149), Value(sa_10150)}, 2));

Value A3_10154 = row({0.0, 25.0, 50.0, 72.0, 95.0, 120.0, 150.0, 180.0, 210.0, 240.0, 265.0, 288.0, 310.0, 335.0});
if (equal(get(o_10147, NM(297), SITE(1365)), Value(2.0))) {
(void)({ Value t2874 = listed({Value(13.6), Value(13.4), Value(11.8)}); Value t2875 = listed({Value(0.6), Value(0.0), Value(0.0)}); Value t2876 = row({-90.0, -58.0, -36.0, -14.0, 6.0, 24.0, 48.0, 70.0, 90.0}); f211(t2874, t2875, t2876, A3_10154, Value(function(w213, "", 2, {}, 2)), undefined, o_10147, M7_10151, face7_10146, J4_10145, ca_10149, sa_10150); });
} else {
{
(void)({ Value t2877 = listed({Value(9.4), Value(11.6), Value(7.6)}); Value t2878 = listed({Value(0.0), Value(0.0), Value(0.0)}); Value t2879 = listed({Value((-90.0)), Value((-55.0)), Value((-30.0)), Value((-8.0)), Value(10.0), Value(30.0), Value(55.0), Value(90.0)}); f211(t2877, t2878, t2879, A3_10154, Value(function(w214, "", 2, {}, 2)), undefined, o_10147, M7_10151, face7_10146, J4_10145, ca_10149, sa_10150); });
if (equal(get(o_10147, NM(297), SITE(1366)), Value(1.0))) {
(void)({ Value t2880 = listed({Value(12.6), Value(12.4), Value(10.8)}); Value t2881 = listed({Value((-0.6)), Value(1.6), Value(0.0)}); Value t2882 = listed({Value((-30.0)), Value((-8.0)), Value(12.0), Value(35.0), Value(62.0), Value(90.0)}); Value t2883 = Value(function(w215, "", 0, {}, 2)); f211(t2880, t2881, t2882, A3_10154, t2883, Value(function(w216, "", 2, {}, 2)), o_10147, M7_10151, face7_10146, J4_10145, ca_10149, sa_10150); });
} else {
(void)({ Value t2884 = listed({Value(10.6), Value(11.6), Value(8.6)}); Value t2885 = listed({Value((-0.9)), Value(0.9), Value(0.0)}); Value t2886 = listed({Value((-38.0)), Value((-8.0)), Value(14.0), Value(35.0), Value(62.0), Value(90.0)}); Value t2887 = Value(function(w217, "", 0, {}, 2)); f211(t2884, t2885, t2886, A3_10154, t2887, Value(function(w218, "", 2, {}, 2)), o_10147, M7_10151, face7_10146, J4_10145, ca_10149, sa_10150); });
}
}
}
if (truthy(get(o_10147, NM(298), SITE(1367)))) {
{
Value l_10188 = ({ const Value t2888 = listed({listed({Value(9.0), Value(10.0), Value((-9.0))}), listed({Value(9.0), Value(10.0), Value(9.0)}), listed({Value(24.0), Value(9.0), Value(7.0)}), listed({Value(24.0), Value(9.0), Value((-7.0))})}); ({ const Value t2889[] = {M7_10151}; invoke(t2888, NM(16), SITE(1368), t2889, uint32_t(1)); }); }); Value n3_10189 = f210(listed({Value(0.0), Value(1.0), Value(0.0)}), ca_10149, sa_10150); Value d_10190 = ({ const Value t2890 = n3_10189; ({ const Value t2891[] = {Value(function(w219, "", 1, {}, 2))}; invoke(t2890, NM(16), SITE(1369), t2891, uint32_t(1)); }); });
for (Walk t2892(listed({listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}), n3_10189}), listed({listed({Value(0.0), Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0)}), d_10190})})); t2892.next();) { const Value t2893 = listOf(t2892.now()); Value q2_10192 = element(t2893, 0.0); Value w_10193 = element(t2893, 1.0);
{ double i_10194 = 0.0;
for (; (i_10194 < 6.0); (void)(i_10194 = (i_10194 + 3.0))) {
(void)({ const Value t2895[] = {element(l_10188, element(q2_10192, i_10194)), element(l_10188, element(q2_10192, (i_10194 + 1.0))), element(l_10188, element(q2_10192, (i_10194 + 2.0))), w_10193, w_10193, w_10193, TX(206)}; call(face7_10146, undefined, t2895, uint32_t(7)); });
} }
}
}
}
return undefined;
}
// function 19932
Value w214(const Call& c) { (void)c;     Value h4_10182 = c[0]; Value v_10183 = c[1]; 
return ((((std::fabs(num(h4_10182)) < 72.0) && less(v_10183, Value((-8.0)), 1)) && less(v_10183, Value(10.0), 0)) ? TX(198) : TX(208));
}
// set8 39379
Value f445(Value k_11748, Value q2_11749, Value c2_11740, Value was_11743) { 
if (truthy(({ const Value t6504 = get(get(global(NM(50), SITE(4079)), NM(545), SITE(4080)), NM(546), SITE(4081)); ({ const Value t6505[] = {c2_11740, k_11748}; invoke(t6504, NM(516), SITE(4082), t6505, uint32_t(2)); }); }))) {
(void)({ const Value t6506 = element(c2_11740, k_11748); put(was_11743, k_11748, t6506); t6506; });
}
(void)({ const Value t6507 = q2_11749; put(c2_11740, k_11748, t6507); t6507; });
return undefined;
}
// place9 48778
bool f687(Value x2_13698, Value len3_13699, double gap3_13700, Value L5_13529, Value taken2_13569) { 
double a2_13701 = ((num(x2_13698) - (num(len3_13699) / 2.0)) - gap3_13700); Value b_13702 = add(add(x2_13698, Value((num(len3_13699) / 2.0))), Value(gap3_13700));
if (truthy(({ const bool t10522 = ((a2_13701 < 150.0) || less(b_13702, Value((num(L5_13529) - 150.0)), 1)); t10522 ? Value(t10522) : ({ const Value t10520 = taken2_13569; ({ const Value t10521[] = {Value(function(w688, "", 1, {Value(a2_13701), b_13702}, 2))}; invoke(t10520, NM(73), SITE(6515), t10521, uint32_t(1)); }); }); }))) {
return false;
}
(void)({ const Value t10523 = taken2_13569; ({ const Value t10524[] = {listed({Value(a2_13701), b_13702})}; invoke(t10523, NM(2), SITE(6516), t10524, uint32_t(1)); }); });
return true;
}
// function 48962
Value w733(const Call& c) { (void)c;   const Value x_13835 = c.fn->held_()[0]; const Value what_13824 = c.fn->held_()[1]; const double r4_13836 = num(c.fn->held_()[2]);  Value i_13838 = c[0]; 
return Value((equal(get(i_13838, NM(83), SITE(6620)), TX(616)) ? ({ double t10658 = std::fabs((num(get(i_13838, NM(7), SITE(6613))) - num(x_13835))); (t10658 < (equal(get(i_13838, NM(478), SITE(6615)), what_13824) ? 8000.0 : (less(get(i_13838, NM(493), SITE(6614)), Value(180.0), 1) ? 0.0 : r4_13836))); }) : (equal(get(i_13838, NM(83), SITE(6619)), TX(642)) ? false : (less(x_13835, Value((num(get(i_13838, NM(7), SITE(6616))) - 200.0)), 1) && less(x_13835, add(({ Value t10660 = get(i_13838, NM(7), SITE(6617)); add(t10660, ({ const Value t10659 = get(i_13838, NM(85), SITE(6618)); truthy(t10659) ? t10659 : Value(0.0); })); }), Value(200.0)), 0)))));
}
// glasses 49707
Value f844(Value c2_14371, Value q2_14372, Value T6_14373, Value o_14374) { Globals& G = *now_; 
if (!truthy(({ const Value t11457[] = {q2_14372}; call(G.glazed_1554, undefined, t11457, uint32_t(1)); }))) {
return undefined;
}
const Value t11459 = listOf(({ const Value t11458 = get(q2_14372, NM(133), SITE(7256)); truthy(t11458) ? t11458 : listed({Value(0.0), Value(0.0)}); })); Value x_14375 = element(t11459, 0.0); Value y_14376 = element(t11459, 1.0); const Value t11461 = listOf(({ const Value t11460 = get(q2_14372, NM(394), SITE(7257)); truthy(t11460) ? t11460 : listed({Value(0.0), Value(0.0)}); })); Value a2_14377 = element(t11461, 0.0); Value b_14378 = element(t11461, 1.0); bool old3_14379 = less(get(q2_14372, NM(227), SITE(7258)), Value(2.2), 1); Value e_14380 = ({ const Value t11462[] = {Value(0.3), Value(((num(get(q2_14372, NM(166), SITE(7259))) - num(x_14375)) + 0.01))}; call(G.min_1535, undefined, t11462, uint32_t(2)); });
(void)({ const Value t11463 = c2_14371; invoke(t11463, NM(35), SITE(7260), nullptr, uint32_t(0)); });
(void)({ const Value t11464 = c2_14371; ({ const Value t11465[] = {get(q2_14372, NM(129), SITE(7261))}; invoke(t11464, NM(121), SITE(7262), t11465, uint32_t(1)); }); });
if (truthy(get(q2_14372, NM(133), SITE(7263)))) {
{
(void)({ const Value t11467 = ({ const Value t11466[] = {TX(666)}; call(T6_14373, undefined, t11466, uint32_t(1)); }); set(c2_14371, NM(27), t11467, SITE(7264)); t11467; });
(void)({ const Value t11468 = c2_14371; invoke(t11468, NM(119), SITE(7265), nullptr, uint32_t(0)); });
(void)({ const Value t11469 = c2_14371; ({ const Value t11470[] = {add(x_14375, e_14380), add(y_14376, Value(0.1))}; invoke(t11469, NM(326), SITE(7266), t11470, uint32_t(2)); }); });
(void)({ const Value t11471 = c2_14371; ({ const Value t11472[] = {Value((num(x_14375) - (old3_14379 ? 0.1 : 0.27))), add(y_14376, Value(0.085))}; invoke(t11471, NM(276), SITE(7267), t11472, uint32_t(2)); }); });
(void)({ const Value t11473 = c2_14371; ({ const Value t11474[] = {Value((num(x_14375) - (old3_14379 ? 0.1 : 0.16))), Value((num(y_14376) - 0.09))}; invoke(t11473, NM(276), SITE(7268), t11474, uint32_t(2)); }); });
(void)({ const Value t11475 = c2_14371; ({ const Value t11476[] = {add(x_14375, e_14380), Value((num(y_14376) - 0.1))}; invoke(t11475, NM(276), SITE(7269), t11476, uint32_t(2)); }); });
(void)({ const Value t11477 = c2_14371; invoke(t11477, NM(204), SITE(7270), nullptr, uint32_t(0)); });
(void)({ const Value t11479 = (truthy(get(o_14374, NM(563), SITE(7271))) ? TX(667) : ({ const Value t11478[] = {TX(668)}; call(T6_14373, undefined, t11478, uint32_t(1)); })); set(c2_14371, NM(27), t11479, SITE(7272)); t11479; });
(void)({ const Value t11480 = c2_14371; invoke(t11480, NM(119), SITE(7273), nullptr, uint32_t(0)); });
(void)({ const Value t11481 = c2_14371; ({ const Value t11482[] = {add(x_14375, e_14380), add(y_14376, Value(0.075))}; invoke(t11481, NM(326), SITE(7274), t11482, uint32_t(2)); }); });
(void)({ const Value t11483 = c2_14371; ({ const Value t11484[] = {Value((num(x_14375) - (old3_14379 ? 0.07 : 0.2))), add(y_14376, Value(0.06))}; invoke(t11483, NM(276), SITE(7275), t11484, uint32_t(2)); }); });
(void)({ const Value t11485 = c2_14371; ({ const Value t11486[] = {Value((num(x_14375) - (old3_14379 ? 0.07 : 0.13))), Value((num(y_14376) - 0.062))}; invoke(t11485, NM(276), SITE(7276), t11486, uint32_t(2)); }); });
(void)({ const Value t11487 = c2_14371; ({ const Value t11488[] = {add(x_14375, e_14380), Value((num(y_14376) - 0.075))}; invoke(t11487, NM(276), SITE(7277), t11488, uint32_t(2)); }); });
(void)({ const Value t11489 = c2_14371; invoke(t11489, NM(204), SITE(7278), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14372, NM(394), SITE(7279)))) {
{
(void)({ const Value t11491 = ({ const Value t11490[] = {(truthy(get(o_14374, NM(392), SITE(7280))) ? TX(669) : TX(670))}; call(T6_14373, undefined, t11490, uint32_t(1)); }); set(c2_14371, NM(27), t11491, SITE(7281)); t11491; });
(void)({ const Value t11492 = c2_14371; ({ const Value t11493[] = {Value((num(a2_14377) - 0.1)), Value((num(b_14378) - 0.14)), Value((0.1 + (old3_14379 ? 0.07 : 0.15))), Value(0.28)}; invoke(t11492, NM(46), SITE(7282), t11493, uint32_t(4)); }); });
(void)({ const Value t11495 = ({ const Value t11494[] = {TX(671)}; call(T6_14373, undefined, t11494, uint32_t(1)); }); set(c2_14371, NM(27), t11495, SITE(7283)); t11495; });
(void)({ const Value t11496 = c2_14371; ({ const Value t11497[] = {Value((num(a2_14377) - 0.1)), add(b_14378, Value(0.06)), Value((0.1 + (old3_14379 ? 0.07 : 0.15))), Value(0.06)}; invoke(t11496, NM(46), SITE(7284), t11497, uint32_t(4)); }); });
}
}
(void)({ const Value t11498 = c2_14371; invoke(t11498, NM(40), SITE(7285), nullptr, uint32_t(0)); });
return undefined;
}
// row3 55906
double f920(double d_15101, double r4_15102) { Globals& G = *now_; 
if (!truthy(lengthOf(G.ROW2_1793, SITE(8558)))) {
{ double j2_15110 = 0.0;
for (; ({ double t13103 = j2_15110; (t13103 <= G.NR_1792); }); (j2_15110 = (j2_15110 + 1.0))) {
{ double i2_15111 = 0.0;
for (; ({ double t13105 = i2_15111; (t13105 <= G.ND_1791); }); (i2_15111 = (i2_15111 + 1.0))) {
{
double s2_15112 = 0.0;
{ double n3_15113 = (-2.0);
for (; (n3_15113 < 3.0); (n3_15113 = (n3_15113 + 1.0))) {
{
double q2_15114 = ({ double t13111 = Jpow(({ double t13110 = (({ double t13108 = ({ double t13107 = i2_15111; (t13107 / G.ND_1791); }); (t13108 * G.APART3_1782); }) / 2.0); (t13110 - ({ double t13109 = G.APART3_1782; (t13109 * n3_15113); })); }), 2.0); (t13111 + Jpow((j2_15110 / 2.0), 2.0)); });
if ((q2_15114 < 3600.0)) {
(void)(s2_15112 = ({ double t13113 = s2_15112; (t13113 + (Jpow(({ double t13112 = G.H2_1787; (t13112 / Jmax(q2_15114, (0.8 * G.H2_1787))); }), 1.5) * (1.0 - (q2_15114 / 3600.0)))); }));
}
}
} }
(void)({ const Value t13114 = G.ROW2_1793; ({ const Value t13115[] = {Value((0.84 * s2_15112))}; invoke(t13114, NM(2), SITE(8559), t13115, uint32_t(1)); }); });
}
} }
} }
}
double x_15103 = ({ double t13116 = ((d_15101 * 2.0) * G.ND_1791); (t13116 / G.APART3_1782); }); double y_15104 = (r4_15102 * 2.0);
if ((y_15104 >= G.NR_1792)) {
return 0.0;
}
double i_15105 = Jmin((G.ND_1791 - 1.0), double(i32(x_15103) | i32(0.0))); double j_15106 = double(i32(y_15104) | i32(0.0)); double u_15107 = (x_15103 - i_15105); double v_15108 = (y_15104 - j_15106); double k_15109 = ((j_15106 * (G.ND_1791 + 1.0)) + i_15105);
return ({ double t13121 = (({ double t13117 = (num(element(G.ROW2_1793, k_15109)) * (1.0 - u_15107)); (t13117 + (num(element(G.ROW2_1793, (k_15109 + 1.0))) * u_15107)); }) * (1.0 - v_15108)); (t13121 + (({ double t13120 = (num(({ Value t13118 = G.ROW2_1793; element(t13118, ((k_15109 + G.ND_1791) + 1.0)); })) * (1.0 - u_15107)); (t13120 + (num(({ Value t13119 = G.ROW2_1793; element(t13119, ((k_15109 + G.ND_1791) + 2.0)); })) * u_15107)); }) * v_15108)); });
}
// gongs 57659
Value w1045(const Call& c) { (void)c;   const Value tint4_15353 = c.fn->held_()[0]; const Value disc2_15357 = c.fn->held_()[1]; const Value line10_15354 = c.fn->held_()[2]; const Value c2_15350 = c.fn->held_()[3]; const Value w_15351 = c.fn->held_()[4]; const Value area6_15356 = c.fn->held_()[5];   
(void)({ Value t14235 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.2), Value(0.5)})}); f964(t14235, 0.03, ({ const Value t14234[] = {TX(881)}; call(tint4_15353, undefined, t14234, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
(void)({ Value t14237 = listed({listed({Value(0.66), Value(0.02)}), listed({Value(0.66), Value(0.5)})}); f964(t14237, 0.03, ({ const Value t14236[] = {TX(881)}; call(tint4_15353, undefined, t14236, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
(void)f963(Value(0.12), Value(0.46), 0.62, 0.1, ({ const Value t14238[] = {TX(882)}; call(tint4_15353, undefined, t14238, uint32_t(1)); }), undefined, area6_15356);
{ double i_15419 = 0.0;
for (; (i_15419 < 4.0); (i_15419 = (i_15419 + 1.0))) {
(void)({ const Value t14240[] = {Value((0.2 + (i_15419 * 0.15))), Value(0.6), Value(0.065), ({ const Value t14241[] = {TX(883)}; call(tint4_15353, undefined, t14241, uint32_t(1)); })}; call(disc2_15357, undefined, t14240, uint32_t(4)); });
} }
return undefined;
}
// skis 57689
Value w1054(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value it_15363 = c.fn->held_()[2]; const Value tint4_15353 = c.fn->held_()[3]; const Value line10_15354 = c.fn->held_()[4]; const Value c2_15350 = c.fn->held_()[5]; const Value w_15351 = c.fn->held_()[6];   
for (Walk t14280(listed({Value(0.0), Value(0.075)})); t14280.next();) { Value q2_15421 = t14280.now();
(void)({ Value t14282 = listed({listed({Value((num(x_15361) - 0.74)), add(add(y_15362, Value(0.02)), q2_15421)}), listed({add(x_15361, Value(0.8)), add(add(y_15362, Value(0.1)), q2_15421)}), listed({add(x_15361, Value(0.9)), add(add(y_15362, Value(0.16)), q2_15421)})}); f964(t14282, 0.035, (truthy(q2_15421) ? it_15363 : ({ const Value t14281[] = {TX(890)}; call(tint4_15353, undefined, t14281, uint32_t(1)); })), line10_15354, c2_15350, w_15351); });
}
(void)({ Value t14284 = listed({listed({Value((num(x_15361) - 0.5)), Value((num(y_15362) - 0.02))}), listed({add(x_15361, Value(0.66)), add(y_15362, Value(0.02))})}); f964(t14284, 0.016, ({ const Value t14283[] = {TX(891)}; call(tint4_15353, undefined, t14283, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
return undefined;
}
// st7 58142
Value f1070(Value l_15605, double w_15606, double w2_15607, bool near14_15458, double m3_15451, Box* c2_15442, bool close3_15459, Value q2_15448, Value rings4_15601) { Globals& G = *now_; if (missing(w2_15607)) w2_15607 = (w_15606 * 0.35); 
double n3_15608 = (near14_15458 ? 7.0 : 4.0); Value pts3_15610 = Value(array()); Value ws_15611 = Value(array());
{ double i_15614 = 0.0;
for (; (i_15614 <= n3_15608); (i_15614 = (i_15614 + 1.0))) {
{
(void)({ const Value t14893 = pts3_15610; ({ const Value t14894[] = {f1071((i_15614 / n3_15608), l_15605)}; invoke(t14893, NM(2), SITE(9469), t14894, uint32_t(1)); }); });
(void)({ const Value t14895 = ws_15611; ({ const Value t14896[] = {Value((num(({ const Value t14897[] = {({ const Value t14898[] = {Value(w_15606), Value(w2_15607), Value((i_15614 / n3_15608))}; call(G.mix3_265, undefined, t14898, uint32_t(3)); }), Value((0.9 / m3_15451))}; call(G.max4_1867, undefined, t14897, uint32_t(2)); })) / 2.0))}; invoke(t14895, NM(2), SITE(9470), t14896, uint32_t(1)); }); });
}
} }
(void)f1060(c2_15442->v, pts3_15610, ws_15611);
if ((((close3_15459 && !truthy(get(q2_15448, NM(987), SITE(9471)))) && !equal(get(q2_15448, NM(1012), SITE(9472)), TX(937))) && !equal(get(q2_15448, NM(1012), SITE(9473)), TX(906)))) {
{ double i_15615 = 1.0;
for (; (i_15615 < 8.0); (i_15615 = (i_15615 + 1.0))) {
{
double t_15616 = (i_15615 / 9.0); Value p_15617 = f1071(t_15616, l_15605); double r4_15618 = (num(({ const Value t14900[] = {Value(w_15606), Value(w2_15607), Value(t_15616)}; call(G.mix3_265, undefined, t14900, uint32_t(3)); })) * 0.42);
(void)({ const Value t14901 = rings4_15601; ({ const Value t14902[] = {listed({Value((num(element(p_15617, 0.0)) - r4_15618)), Value((num(element(p_15617, 1.0)) - (r4_15618 * 0.4))), add(element(p_15617, 0.0), Value(r4_15618)), add(element(p_15617, 1.0), Value((r4_15618 * 0.4)))})}; invoke(t14901, NM(2), SITE(9474), t14902, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// R6 59157
Value f1104(Value u_15894, Value v_15895, Value bx4_15834, Value ct_15843, Value st6_15844, double by3_15841) { 
return listed({Value(({ Value t16303 = add(bx4_15834, Value((num(u_15894) * num(ct_15843)))); (num(t16303) - (num(v_15895) * num(st6_15844))); })), Value(({ double t16304 = (by3_15841 + (num(u_15894) * num(st6_15844))); (t16304 + (num(v_15895) * num(ct_15843))); }))});
}
// leg3 59189
Value f1107(bool far8_15898, Value lx2_15860, Value bx4_15834, Value b_15837, Value H7_15811, Value legs_15846, Value q2_15808, Value a2_15836, Value heel_15861, double by3_15841, double hipY_15864, bool step5_15822, Value o_15807, double crouch_15839, Value LEG2_15865, Value c2_15802, Value lt_15862, Value chick_15810, double m3_15809, bool fine2_15815, Value ct_15843, Value st6_15844) { Globals& G = *now_; 
Value hip_15899 = ({ double t16310 = (num(lx2_15860) - num(bx4_15834)); f1104(Value(t16310), Value(((-num(b_15837)) * 0.55)), bx4_15834, ct_15843, st6_15844, by3_15841); });
Value ft_15900 = undefined; Value k_15901 = undefined;
double e_15902 = (far8_15898 ? (0.035 * num(H7_15811)) : 0.0);
if (less(legs_15846, Value(0.5), 1)) {
{
if (!truthy(get(q2_15808, NM(282), SITE(10449)))) {
return undefined;
}
(void)(ft_15900 = listed({Value(({ double t16311 = (num(bx4_15834) - num(a2_15836)); (t16311 - (num(heel_15861) * 1.4)); })), Value(((by3_15841 - (num(b_15837) * 0.1)) - (far8_15898 ? 0.02 : 0.0)))}));
(void)(k_15901 = listed({Value((num(bx4_15834) - (num(a2_15836) * 0.7))), Value((by3_15841 - (num(b_15837) * 0.5)))}));
}
} else {
if (less(legs_15846, Value((-0.05)), 0)) {
{
double n3_15903 = (-num(legs_15846));
(void)(ft_15900 = listed({add(({ Value t16313 = element(hip_15899, 0.0); add(t16313, ({ const Value t16312[] = {Value(0.0), Value((hipY_15864 * 0.62)), Value(n3_15903)}; call(G.mix3_265, undefined, t16312, uint32_t(3)); })); }), Value(e_15902)), Value(({ Value t16315 = element(hip_15899, 1.0); (num(t16315) - num(({ const Value t16314[] = {Value(hipY_15864), Value((hipY_15864 * 0.72)), Value(n3_15903)}; call(G.mix3_265, undefined, t16314, uint32_t(3)); }))); }))}));
(void)(k_15901 = listed({Value(({ Value t16317 = ({ const Value t16316[] = {element(hip_15899, 0.0), element(ft_15900, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16316, uint32_t(3)); }); (num(t16317) - (num(heel_15861) * 0.22)); })), ({ const Value t16318[] = {element(hip_15899, 1.0), element(ft_15900, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t16318, uint32_t(3)); })}));
}
} else {
{
Value sx_15904 = Value(0.0); Value up6_15905 = Value(0.0);
if (step5_15822) {
(void)({ const Value t16319 = ({ const Value t16321[] = {Value((({ Value t16322 = get(o_15807, NM(496), SITE(10450)); (num(t16322) / G.TAU17_1863); }) + (far8_15898 ? 0.5 : 0.0))), Value((num(get(q2_15808, NM(681), SITE(10451))) * 0.5)), Value(0.6), Value((num(heel_15861) * 0.7))}; call(G.foot__1902, undefined, t16321, uint32_t(4)); }); const Value t16320 = listOf(t16319); sx_15904 = element(t16320, 0.0); up6_15905 = element(t16320, 1.0); t16319; });
}
(void)(ft_15900 = listed({({ Value t16323 = add(lx2_15860, Value(e_15902)); add(t16323, sx_15904); }), up6_15905}));
(void)(k_15901 = listed({Value(({ double t16327 = ({ Value t16326 = ({ Value t16324 = add(lx2_15860, Value((e_15902 * 0.6))); add(t16324, Value((num(sx_15904) * 0.45))); }); (num(t16326) - (num(heel_15861) * (0.22 + (num(({ const Value t16325 = get(o_15807, NM(877), SITE(10452)); truthy(t16325) ? t16325 : Value(0.0); })) * 0.8)))); }); (t16327 - (num(up6_15905) * 0.4)); })), Value(({ double t16328 = (num(heel_15861) - (crouch_15839 * 0.6)); (t16328 + (num(up6_15905) * 0.75)); }))}));
}
}
}
(void)({ const Value t16330 = (far8_15898 ? ({ const Value t16329[] = {LEG2_15865, TX(911), Value(0.3)}; call(G.blend3_1878, undefined, t16329, uint32_t(3)); }) : LEG2_15865); set(c2_15802, NM(289), t16330, SITE(10453)); t16330; });
(void)({ const Value t16332 = ({ const Value t16331[] = {Value((num(lt_15862) * (truthy(chick_15810) ? 1.4 : 1.0))), Value((0.8 / m3_15809))}; call(G.max4_1867, undefined, t16331, uint32_t(2)); }); set(c2_15802, NM(290), t16332, SITE(10454)); t16332; });
(void)({ const Value t16333 = c2_15802; invoke(t16333, NM(119), SITE(10455), nullptr, uint32_t(0)); });
(void)({ const Value t16334 = c2_15802; ({ const Value t16335[] = {element(hip_15899, 0.0), element(hip_15899, 1.0)}; invoke(t16334, NM(326), SITE(10456), t16335, uint32_t(2)); }); });
(void)({ const Value t16336 = c2_15802; ({ const Value t16337[] = {element(k_15901, 0.0), element(k_15901, 1.0)}; invoke(t16336, NM(276), SITE(10457), t16337, uint32_t(2)); }); });
(void)({ const Value t16338 = c2_15802; ({ const Value t16339[] = {element(ft_15900, 0.0), ({ Value t16340 = element(ft_15900, 1.0); add(t16340, Value((num(lt_15862) * 0.3))); })}; invoke(t16338, NM(276), SITE(10458), t16339, uint32_t(2)); }); });
(void)({ const Value t16341 = c2_15802; invoke(t16341, NM(291), SITE(10459), nullptr, uint32_t(0)); });
if (fine2_15815) {
{
Value t_15906 = add(Value((num(heel_15861) * 0.5)), lt_15862);
(void)({ const Value t16342 = c2_15802; invoke(t16342, NM(119), SITE(10460), nullptr, uint32_t(0)); });
if (less(legs_15846, Value(0.5), 1)) {
{
(void)({ const Value t16343 = c2_15802; ({ const Value t16344[] = {element(ft_15900, 0.0), element(ft_15900, 1.0)}; invoke(t16343, NM(326), SITE(10461), t16344, uint32_t(2)); }); });
(void)({ const Value t16345 = c2_15802; ({ const Value t16346[] = {Value((num(element(ft_15900, 0.0)) - num(t_15906))), add(element(ft_15900, 1.0), Value(0.01))}; invoke(t16345, NM(276), SITE(10462), t16346, uint32_t(2)); }); });
}
} else {
if (less(legs_15846, Value((-0.05)), 0)) {
{
for (Walk t16347(listed({Value(0.5), Value(1.0), Value(1.4)})); t16347.next();) { Value d_15907 = t16347.now();
{
(void)({ const Value t16348 = c2_15802; ({ const Value t16349[] = {element(ft_15900, 0.0), element(ft_15900, 1.0)}; invoke(t16348, NM(326), SITE(10463), t16349, uint32_t(2)); }); });
(void)({ const Value t16350 = c2_15802; ({ const Value t16351[] = {({ Value t16353 = element(ft_15900, 0.0); add(t16353, Value(((num(({ const Value t16352[] = {d_15907}; call(G.cos3_1865, undefined, t16352, uint32_t(1)); })) * num(t_15906)) * 0.8))); }), ({ Value t16355 = element(ft_15900, 1.0); add(t16355, Value(((num(({ const Value t16354[] = {d_15907}; call(G.sin4_1864, undefined, t16354, uint32_t(1)); })) * num(t_15906)) * 0.8))); })}; invoke(t16350, NM(276), SITE(10464), t16351, uint32_t(2)); }); });
}
}
}
} else {
{
double f4_15908 = (less(element(ft_15900, 1.0), Value(0.004), 1) ? (-0.7) : 0.0);
for (Walk t16356(listed({Value(f4_15908), Value((f4_15908 - 0.25))})); t16356.next();) { Value d_15909 = t16356.now();
{
(void)({ const Value t16357 = c2_15802; ({ const Value t16358[] = {element(ft_15900, 0.0), ({ Value t16359 = element(ft_15900, 1.0); add(t16359, Value((num(lt_15862) * 0.3))); })}; invoke(t16357, NM(326), SITE(10465), t16358, uint32_t(2)); }); });
(void)({ const Value t16360 = c2_15802; ({ const Value t16361[] = {({ Value t16363 = element(ft_15900, 0.0); add(t16363, Value((num(({ const Value t16362[] = {d_15909}; call(G.cos3_1865, undefined, t16362, uint32_t(1)); })) * num(t_15906)))); }), ({ const Value t16364[] = {Value(0.0), ({ Value t16367 = ({ Value t16365 = element(ft_15900, 1.0); add(t16365, Value((num(lt_15862) * 0.3))); }); add(t16367, Value(((num(({ const Value t16366[] = {d_15909}; call(G.sin4_1864, undefined, t16366, uint32_t(1)); })) * num(t_15906)) * 0.5))); })}; call(G.max4_1867, undefined, t16364, uint32_t(2)); })}; invoke(t16360, NM(276), SITE(10466), t16361, uint32_t(2)); }); });
}
}
(void)({ const Value t16368 = c2_15802; ({ const Value t16369[] = {element(ft_15900, 0.0), ({ Value t16370 = element(ft_15900, 1.0); add(t16370, Value((num(lt_15862) * 0.3))); })}; invoke(t16368, NM(326), SITE(10467), t16369, uint32_t(2)); }); });
(void)({ const Value t16371 = c2_15802; ({ const Value t16372[] = {Value(({ Value t16373 = element(ft_15900, 0.0); (num(t16373) - (num(t_15906) * 0.4)); })), element(ft_15900, 1.0)}; invoke(t16371, NM(276), SITE(10468), t16372, uint32_t(2)); }); });
}
}
}
(void)({ const Value t16375 = ({ const Value t16374[] = {Value((num(lt_15862) * 0.75)), Value((0.7 / m3_15809))}; call(G.max4_1867, undefined, t16374, uint32_t(2)); }); set(c2_15802, NM(290), t16375, SITE(10469)); t16375; });
(void)({ const Value t16376 = c2_15802; invoke(t16376, NM(291), SITE(10470), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16377 = element(get(q2_15808, NM(407), SITE(10471)), 4.0); !truthy(t16377) ? t16377 : Value(less(legs_15846, Value(0.5), 2)); }))) {
{
(void)({ const Value t16378 = c2_15802; invoke(t16378, NM(119), SITE(10472), nullptr, uint32_t(0)); });
(void)({ const Value t16379 = c2_15802; ({ const Value t16380[] = {Value((num(element(ft_15900, 0.0)) - num(lt_15862))), ({ Value t16381 = element(ft_15900, 1.0); add(t16381, Value((num(lt_15862) * 0.8))); })}; invoke(t16379, NM(326), SITE(10473), t16380, uint32_t(2)); }); });
(void)({ const Value t16382 = c2_15802; ({ const Value t16383[] = {add(element(ft_15900, 0.0), t_15906), ({ Value t16384 = element(ft_15900, 1.0); add(t16384, Value((less(legs_15846, Value(0.0), 0) ? (num(t_15906) * 0.7) : 0.0))); })}; invoke(t16382, NM(276), SITE(10474), t16383, uint32_t(2)); }); });
(void)({ const Value t16385 = c2_15802; ({ const Value t16386[] = {({ Value t16387 = element(ft_15900, 0.0); add(t16387, Value((num(t_15906) * 0.2))); }), Value(({ Value t16388 = element(ft_15900, 1.0); (num(t16388) - (less(legs_15846, Value(0.0), 0) ? 0.0 : 0.002)); }))}; invoke(t16385, NM(276), SITE(10475), t16386, uint32_t(2)); }); });
(void)({ const Value t16389 = c2_15802; invoke(t16389, NM(277), SITE(10476), nullptr, uint32_t(0)); });
(void)({ const Value t16390 = get(c2_15802, NM(289), SITE(10477)); set(c2_15802, NM(27), t16390, SITE(10478)); t16390; });
(void)({ const Value t16391 = c2_15802; invoke(t16391, NM(204), SITE(10479), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// bird 60725
Value f1149(Value c2_16319, Value x_16320, Value y_16321, Value r4_16322, Value f3_16323, Value up6_16324, Value bank7_16325, Value kind3_16326, Value way4_16327, Value neck_16328) { if (missing(up6_16324)) up6_16324 = Value(1.0); if (missing(bank7_16325)) bank7_16325 = Value(0.0); if (missing(kind3_16326)) kind3_16326 = Value(0.0); if (missing(way4_16327)) way4_16327 = Value(0.0); if (missing(neck_16328)) neck_16328 = Value(0.42); 
if (truthy(({ const Value t17835 = way4_16327; !truthy(t17835) ? t17835 : Value(less(r4_16322, Value(1.6), 1)); }))) {
{
double q2_16331 = std::fabs(num(way4_16327)); double g_16332 = Jsign(num(way4_16327)); double d_16333 = ((g_16332 * num(r4_16322)) * (0.35 + (0.65 * q2_16331))); double a3_16334 = (({ double t17836 = ((std::sin(num(f3_16323)) * 0.8) * num(up6_16324)); (t17836 - (0.26 * (1.0 - num(up6_16324)))); }) * num(r4_16322)); double t2_16335 = ((num(bank7_16325) * num(r4_16322)) * 0.3); double open11_16336 = (num(r4_16322) * (0.95 - (0.75 * q2_16331))); double root_16337 = (num(r4_16322) * 0.17); double bow4_16338 = ((-num(r4_16322)) * 0.16);
for (Walk t17837(listed({Value((-1.0)), Value(1.0)})); t17837.next();) { Value e_16342 = t17837.now();
{
double k2_16343 = (less(e_16342, Value(0.0), 1) ? 0.86 : 1.0); double tx_16344 = ({ double t17839 = ({ Value t17838 = add(x_16320, Value((num(e_16342) * open11_16336))); (num(t17838) - (((g_16332 * num(r4_16322)) * 0.3) * q2_16331)); }); (t17839 + (less(e_16342, Value(0.0), 1) ? (((g_16332 * num(r4_16322)) * 0.26) * q2_16331) : 0.0)); }); Value ty_16345 = ({ Value t17840 = add(y_16321, Value((a3_16334 * k2_16343))); add(t17840, Value((num(e_16342) * (-t2_16335)))); });
(void)({ const Value t17841 = c2_16319; ({ const Value t17842[] = {add(x_16320, Value(((g_16332 * root_16337) * 1.2))), y_16321}; invoke(t17841, NM(326), SITE(11324), t17842, uint32_t(2)); }); });
(void)({ const Value t17843 = c2_16319; ({ const Value t17844[] = {Value(({ double t17845 = (num(add(add(x_16320, Value((g_16332 * root_16337))), Value(tx_16344))) / 2.0); (t17845 + ((g_16332 * num(r4_16322)) * 0.1)); })), Value(((num(add(y_16321, ty_16345)) / 2.0) + bow4_16338)), Value(tx_16344), ty_16345}; invoke(t17843, NM(327), SITE(11325), t17844, uint32_t(4)); }); });
if (less(r4_16322, Value(3.0), 1)) {
(void)({ const Value t17846 = c2_16319; ({ const Value t17847[] = {Value(({ double t17848 = (((num(x_16320) - (g_16332 * root_16337)) + tx_16344) / 2.0); (t17848 - ((g_16332 * num(r4_16322)) * 0.04)); })), Value(((num(add(y_16321, ty_16345)) / 2.0) + (bow4_16338 * 0.3))), Value((num(x_16320) - ((g_16332 * root_16337) * 1.3))), y_16321}; invoke(t17846, NM(327), SITE(11326), t17847, uint32_t(4)); }); });
}
}
}
double n3_16339 = (d_16333 * num(neck_16328)); double l_16340 = (d_16333 * 0.5); double k_16341 = (num(r4_16322) * 0.1);
(void)({ const Value t17849 = c2_16319; ({ const Value t17850[] = {Value((num(x_16320) - l_16340)), add(y_16321, Value((num(r4_16322) * 0.04)))}; invoke(t17849, NM(326), SITE(11327), t17850, uint32_t(2)); }); });
(void)({ const Value t17851 = c2_16319; ({ const Value t17852[] = {x_16320, Value((num(y_16321) - (k_16341 * 0.6))), add(x_16320, Value(n3_16339)), Value((num(y_16321) - (num(r4_16322) * 0.05)))}; invoke(t17851, NM(327), SITE(11328), t17852, uint32_t(4)); }); });
if (less(r4_16322, Value(3.0), 1)) {
(void)({ const Value t17853 = c2_16319; ({ const Value t17854[] = {add(x_16320, Value((d_16333 * 0.05))), add(y_16321, Value((k_16341 * 1.5))), Value((num(x_16320) - l_16340)), add(y_16321, Value((num(r4_16322) * 0.04)))}; invoke(t17853, NM(327), SITE(11329), t17854, uint32_t(4)); }); });
}
return undefined;
}
}
double a2_16329 = ({ double t17856 = (((std::sin(num(f3_16323)) * num(r4_16322)) * 0.6) * num(up6_16324)); (t17856 - ({ double t17855 = (num(r4_16322) * (equal(kind3_16326, Value(2.0)) ? 0.16 : 0.22)); (t17855 * (1.0 - num(up6_16324))); })); }); double t_16330 = ((num(bank7_16325) * num(r4_16322)) * 0.3);
(void)({ const Value t17857 = c2_16319; ({ const Value t17858[] = {Value((num(x_16320) - num(r4_16322))), add(add(y_16321, Value(a2_16329)), Value(t_16330))}; invoke(t17857, NM(326), SITE(11330), t17858, uint32_t(2)); }); });
(void)({ const Value t17859 = c2_16319; ({ const Value t17860[] = {Value((num(x_16320) - (num(r4_16322) * 0.45))), Value((({ double t17861 = (num(y_16321) - (num(r4_16322) * 0.3)); (t17861 - (truthy(up6_16324) ? ((std::sin(num(f3_16323)) * num(r4_16322)) * 0.12) : 0.0)); }) + (t_16330 * 0.4))), x_16320, y_16321}; invoke(t17859, NM(327), SITE(11331), t17860, uint32_t(4)); }); });
(void)({ const Value t17862 = c2_16319; ({ const Value t17863[] = {add(x_16320, Value((num(r4_16322) * 0.45))), Value((({ double t17864 = (num(y_16321) - (num(r4_16322) * 0.3)); (t17864 - (truthy(up6_16324) ? ((std::sin(num(f3_16323)) * num(r4_16322)) * 0.12) : 0.0)); }) - (t_16330 * 0.4))), add(x_16320, r4_16322), Value((num(add(y_16321, Value(a2_16329))) - t_16330))}; invoke(t17862, NM(327), SITE(11332), t17863, uint32_t(4)); }); });
if ((equal(kind3_16326, Value(2.0)) && less(r4_16322, Value(4.0), 1))) {
{
(void)({ const Value t17865 = c2_16319; ({ const Value t17866[] = {x_16320, Value((num(y_16321) - (num(r4_16322) * 0.05)))}; invoke(t17865, NM(326), SITE(11333), t17866, uint32_t(2)); }); });
(void)({ const Value t17867 = c2_16319; ({ const Value t17868[] = {add(x_16320, Value((num(r4_16322) * 0.02))), add(y_16321, Value((num(r4_16322) * 0.2)))}; invoke(t17867, NM(276), SITE(11334), t17868, uint32_t(2)); }); });
(void)({ const Value t17869 = c2_16319; ({ const Value t17870[] = {Value((num(x_16320) - num(r4_16322))), add(add(y_16321, Value(a2_16329)), Value(t_16330))}; invoke(t17869, NM(326), SITE(11335), t17870, uint32_t(2)); }); });
(void)({ const Value t17871 = c2_16319; ({ const Value t17872[] = {Value((num(x_16320) - (num(r4_16322) * 1.08))), Value(({ Value t17873 = add(add(y_16321, Value(a2_16329)), Value(t_16330)); (num(t17873) - (num(r4_16322) * 0.1)); }))}; invoke(t17871, NM(276), SITE(11336), t17872, uint32_t(2)); }); });
(void)({ const Value t17874 = c2_16319; ({ const Value t17875[] = {add(x_16320, r4_16322), Value((num(add(y_16321, Value(a2_16329))) - t_16330))}; invoke(t17874, NM(326), SITE(11337), t17875, uint32_t(2)); }); });
(void)({ const Value t17876 = c2_16319; ({ const Value t17877[] = {add(x_16320, Value((num(r4_16322) * 1.08))), Value(({ double t17878 = (num(add(y_16321, Value(a2_16329))) - t_16330); (t17878 - (num(r4_16322) * 0.1)); }))}; invoke(t17876, NM(276), SITE(11338), t17877, uint32_t(2)); }); });
}
}
return undefined;
}
Value w1149(const Call& c) { (void)c;  return Value(f1149(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], c[9])); }
// set8 61350
Value f1182(Value q2_16540, Value me_16542, Value mid6_16533) { Globals& G = *now_; 
(void)({ const Value t18234 = get(q2_16540, NM(103), SITE(11552)); set(me_16542, NM(7), t18234, SITE(11553)); t18234; });
(void)({ const Value t18236 = ({ const Value t18235[] = {Value((num(get(q2_16540, NM(103), SITE(11554))) - num(mid6_16533))), get(q2_16540, NM(125), SITE(11555))}; call(G.lat_2020, undefined, t18235, uint32_t(2)); }); set(me_16542, NM(8), t18236, SITE(11556)); t18236; });
Value a2_16549 = ({ Value t18240 = get(q2_16540, NM(847), SITE(11557)); add(t18240, (({ Value t18239 = ({ const Value t18238[] = {Value((num(get(q2_16540, NM(103), SITE(11560))) - num(mid6_16533)))}; call(G.abs5_2004, undefined, t18238, uint32_t(1)); }); less(t18239, Value((num(get(G.STOP_1480, NM(428), SITE(11561))) - 2.0)), 1); }) ? ({ const Value t18237[] = {Value((num(get(q2_16540, NM(103), SITE(11558))) - num(mid6_16533))), get(q2_16540, NM(125), SITE(11559))}; call(G.slope_2025, undefined, t18237, uint32_t(2)); }) : Value(0.0))); });
(void)({ const Value t18242 = ({ const Value t18241[] = {a2_16549}; call(G.cos5_2006, undefined, t18241, uint32_t(1)); }); set(me_16542, NM(186), t18242, SITE(11562)); t18242; });
(void)({ const Value t18244 = ({ const Value t18243[] = {a2_16549}; call(G.sin6_2005, undefined, t18243, uint32_t(1)); }); set(me_16542, NM(103), t18244, SITE(11563)); t18244; });
return undefined;
}
// function 61963
Value w1211(const Call& c) { (void)c;   const Value x_16716 = c.fn->held_()[0]; const double y02_16726 = num(c.fn->held_()[1]); const double h4_16727 = num(c.fn->held_()[2]); const bool till2_16725 = truthy(c.fn->held_()[3]); const Value w_16717 = c.fn->held_()[4];  Value e_16729 = c[0]; 
return listed({listed({x_16716, Value((y02_16726 + ((num(e_16729) * h4_16727) / (till2_16725 ? 4.0 : 5.0))))}), listed({add(x_16716, w_16717), Value((y02_16726 + ((num(e_16729) * h4_16727) / (till2_16725 ? 4.0 : 5.0))))})});
}
// function 63547
Value w1303(const Call& c) { (void)c;   const Value look7_17213 = c.fn->held_()[0]; const Value P15_17214 = c.fn->held_()[1]; const Value x_17243 = c.fn->held_()[2];  Value K3_17245 = c[0]; Value B14_17246 = c[1]; 
return (truthy(get(look7_17213, NM(1110), SITE(12605))) ? ({ const Value t19825 = look7_17213; ({ const Value t19826[] = {K3_17245, B14_17246, look7_17213, P15_17214, x_17243, Value(0.0)}; invoke(t19825, NM(1110), SITE(12604), t19826, uint32_t(6)); }); }) : f1332(B14_17246, look7_17213, P15_17214, x_17243, 0.0));
}
// function 64694
static Sleeper g1454(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17672 = c[0]; 
Value a2_17673 = ({ const Value t21858 = S44_17672; ({ const Value t21859[] = {TX(1119), TX(13)}; invoke(t21858, NM(1133), SITE(13845), t21859, uint32_t(2)); }); }); Value T6_17674 = ({ const Value t21860 = S44_17672; ({ const Value t21861[] = {listed({TX(1482)}), listed({TX(1483)}), listed({TX(1484)})}; invoke(t21860, NM(1132), SITE(13846), t21861, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21862 = a2_17673; ({ const Value t21863[] = {get(S44_17672, NM(7), SITE(13847)), get(S44_17672, NM(493), SITE(13848))}; invoke(t21862, NM(1131), SITE(13849), t21863, uint32_t(2)); }); })});
Value c2_17675 = ({ const Value t21864 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t21865[] = {Value(function(w1455, "", 1, {S44_17672}, 2))}; invoke(t21864, NM(16), SITE(13850), t21865, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21866 = a2_17673; ({ const Value t21867[] = {TX(117), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t21866, NM(1135), SITE(13851), t21867, uint32_t(3)); }); })});
(void)({ const Value t21868 = S44_17672; ({ const Value t21869[] = {TX(1485), Value((-14.0)), element(c2_17675, 1.0)}; invoke(t21868, NM(1117), SITE(13852), t21869, uint32_t(3)); }); });
Value l_17676 = ({ const Value t21870 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t21871[] = {Value(function(w1456, "", 1, {S44_17672, T6_17674}, 2))}; invoke(t21870, NM(16), SITE(13853), t21871, uint32_t(1)); }); });
(void)({ const double t21872 = 1.0; set(element(c2_17675, 2.0), NM(1155), Value(t21872), SITE(13854)); t21872; });
(void)({ const double t21873 = 0.0; set(element(c2_17675, 2.0), NM(145), Value(t21873), SITE(13855)); t21873; });
(void)({ const Value t21874 = element(c2_17675, 2.0); const Value t21876 = get(t21874, NM(7), SITE(13856)); const Value t21877 = add(t21876, Value(0.9)); set(t21874, NM(7), t21877, SITE(13857)); t21877; });
(void)(co_await Each{({ const Value t21878 = S44_17672; ({ Arr* t21879 = array(2); t21879->push(({ const Value t21880 = a2_17673; ({ const Value t21881[] = {TX(1382), Value(1.4)}; invoke(t21880, NM(1135), SITE(13858), t21881, uint32_t(2)); }); })); spread(t21879, ({ const Value t21882 = l_17676; ({ const Value t21883[] = {Value(function(w1457, "", 2, {S44_17672}, 2))}; invoke(t21882, NM(16), SITE(13859), t21883, uint32_t(1)); }); })); const Value t21879r = invoke(t21878, NM(292), SITE(13860), t21879->a, uint32_t(t21879->n)); keep(t21879); t21879r; }); })});
for (Walk t21884(l_17676); t21884.next();) { Value h4_17681 = t21884.now();
{
(void)(co_await Each{({ const Value t21885 = a2_17673; ({ const Value t21886[] = {Value((num(get(h4_17681, NM(7), SITE(13861))) - 0.4)), get(S44_17672, NM(493), SITE(13862)), made(SHAPE(282), {Value(true)})}; invoke(t21885, NM(1131), SITE(13863), t21886, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21887 = a2_17673; ({ const Value t21888[] = {TX(117), Value(0.8)}; invoke(t21887, NM(1135), SITE(13864), t21888, uint32_t(2)); }); })});
if (truthy(({ const Value t21889 = S44_17672; ({ const Value t21890[] = {Value(0.6)}; invoke(t21889, NM(124), SITE(13865), t21890, uint32_t(1)); }); }))) {
{
(void)({ const Value t21891 = S44_17672; ({ const Value t21892[] = {TX(1485), Value((-16.0)), h4_17681}; invoke(t21891, NM(1117), SITE(13866), t21892, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21893 = h4_17681; ({ const Value t21894[] = {({ Value t21897 = get(h4_17681, NM(7), SITE(13867)); add(t21897, ({ const Value t21895 = S44_17672; ({ const Value t21896[] = {Value((-2.0)), Value(2.0)}; invoke(t21895, NM(126), SITE(13868), t21896, uint32_t(2)); }); })); }), get(h4_17681, NM(493), SITE(13869)), made(SHAPE(271), {Value(3.0)})}; invoke(t21893, NM(1131), SITE(13870), t21894, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21898 = a2_17673; ({ const Value t21899[] = {get(h4_17681, NM(7), SITE(13871)), get(S44_17672, NM(493), SITE(13872)), made(SHAPE(282), {Value(true)})}; invoke(t21898, NM(1131), SITE(13873), t21899, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21900 = a2_17673; ({ const Value t21901[] = {TX(1486), Value(0.8)}; invoke(t21900, NM(1135), SITE(13874), t21901, uint32_t(2)); }); })});
}
}
(void)({ const bool t21902 = true; set(h4_17681, NM(1139), Value(t21902), SITE(13875)); t21902; });
}
}
(void)(co_await Each{({ const Value t21903 = a2_17673; ({ const Value t21904[] = {get(S44_17672, NM(7), SITE(13876)), get(S44_17672, NM(493), SITE(13877))}; invoke(t21903, NM(1131), SITE(13878), t21904, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21905 = a2_17673; ({ const Value t21906[] = {TX(1129), Value(3.0)}; invoke(t21905, NM(1135), SITE(13879), t21906, uint32_t(2)); }); })});
(void)({ const Value t21907 = c2_17675; ({ const Value t21908[] = {Value(function(w1458, "", 1, {}, 2))}; invoke(t21907, NM(21), SITE(13880), t21908, uint32_t(1)); }); });
(void)({ const Value t21909 = TX(1384); set(a2_17673, NM(84), t21909, SITE(13881)); t21909; });
(void)({ const Value t21911 = ({ const Value t21910 = TX(1385); set(a2_17673, NM(723), t21910, SITE(13882)); t21910; }); set(a2_17673, NM(361), t21911, SITE(13883)); t21911; });
(void)(co_await Each{({ const Value t21912 = a2_17673; ({ const Value t21913[] = {Value((-1.0)), made(SHAPE(278), {Value(true)})}; invoke(t21912, NM(143), SITE(13884), t21913, uint32_t(2)); }); })});
co_return undefined;
}
Value w1454(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1454(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65987
static Sleeper g1626(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18062 = c[0]; 
Value v_18063 = (co_await Each{({ const Value t24700 = S44_18062; ({ const Value t24701[] = {made(SHAPE(330), {TX(1387), Value((num(({ const Value t24702[] = {S44_18062}; call(G.door_2147, undefined, t24702, uint32_t(1)); })) - 5.0)), Value(true)})}; invoke(t24700, NM(1141), SITE(15755), t24701, uint32_t(1)); }); })});
if (!truthy(v_18063)) {
co_return undefined;
}
Value l_18064 = listed({({ const Value t24703 = v_18063; ({ const Value t24704[] = {TX(1368)}; invoke(t24703, NM(143), SITE(15756), t24704, uint32_t(1)); }); }), ({ const Value t24705 = v_18063; ({ const Value t24706[] = {TX(1368), Value(0.7)}; invoke(t24705, NM(143), SITE(15757), t24706, uint32_t(2)); }); })});
(void)({ const Value t24707 = l_18064; ({ const Value t24708[] = {Value(function(w1627, "", 1, {}, 2))}; invoke(t24707, NM(21), SITE(15758), t24708, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24709 = S44_18062; ({ const Value t24710[] = {({ const Value t24711 = element(l_18064, 0.0); ({ const Value t24712[] = {add(get(v_18063, NM(149), SITE(15759)), Value(1.0)), get(v_18063, NM(271), SITE(15760)), made(SHAPE(282), {Value(true)})}; invoke(t24711, NM(1131), SITE(15761), t24712, uint32_t(3)); }); }), ({ const Value t24713 = element(l_18064, 1.0); ({ const Value t24714[] = {Value((num(get(v_18063, NM(158), SITE(15762))) - 1.0)), get(v_18063, NM(271), SITE(15763)), made(SHAPE(282), {Value(true)})}; invoke(t24713, NM(1131), SITE(15764), t24714, uint32_t(3)); }); })}; invoke(t24709, NM(292), SITE(15765), t24710, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24715 = S44_18062; ({ const Value t24716[] = {({ const Value t24717 = element(l_18064, 0.0); ({ const Value t24718[] = {TX(1414), Value(3.0), made(SHAPE(277), {Value((-1.0)), TX(1414)})}; invoke(t24717, NM(1135), SITE(15766), t24718, uint32_t(3)); }); }), ({ const Value t24719 = element(l_18064, 1.0); ({ const Value t24720[] = {TX(1183), Value(3.0), made(SHAPE(182), {TX(498)})}; invoke(t24719, NM(1135), SITE(15767), t24720, uint32_t(3)); }); })}; invoke(t24715, NM(292), SITE(15768), t24716, uint32_t(2)); }); })});
(void)({ Value t24722 = element(l_18064, 0.0); ({ const Value t24721 = ({ 0.0; undefined; }); set(t24722, NM(84), t24721, SITE(15769)); t24721; }); });
Value s2_18065 = ({ const Value t24723 = S44_18062; ({ const Value t24724[] = {TX(1368), TX(9)}; invoke(t24723, NM(1133), SITE(15770), t24724, uint32_t(2)); }); });
(void)({ const Value t24725 = TX(597); set(s2_18065, NM(84), t24725, SITE(15771)); t24725; });
(void)(co_await Each{({ const Value t24726 = s2_18065; ({ const Value t24727[] = {add(get(v_18063, NM(149), SITE(15772)), Value(2.0)), get(v_18063, NM(271), SITE(15773))}; invoke(t24726, NM(1131), SITE(15774), t24727, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24728 = S44_18062; ({ const Value t24729[] = {({ const Value t24730 = element(l_18064, 0.0); ({ const Value t24731[] = {TX(1564), Value(1.6), made(SHAPE(273), {Value(1.0)})}; invoke(t24730, NM(1135), SITE(15775), t24731, uint32_t(3)); }); }), ({ const Value t24732 = s2_18065; ({ const Value t24733[] = {TX(1564), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t24732, NM(1135), SITE(15776), t24733, uint32_t(3)); }); })}; invoke(t24728, NM(292), SITE(15777), t24729, uint32_t(2)); }); })});
(void)({ const Value t24734 = TX(597); set(s2_18065, NM(84), t24734, SITE(15778)); t24734; });
(void)({ const Value t24735 = S44_18062; ({ const Value t24736[] = {({ const Value t24737 = s2_18065; ({ const Value t24738[] = {Value(1.0), made(SHAPE(271), {Value(2.0)})}; invoke(t24737, NM(143), SITE(15779), t24738, uint32_t(2)); }); })}; invoke(t24735, NM(453), SITE(15780), t24736, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24739 = S44_18062; ({ const Value t24740[] = {({ const Value t24741 = v_18063; ({ const Value t24742[] = {element(l_18064, 0.0)}; invoke(t24741, NM(1142), SITE(15781), t24742, uint32_t(1)); }); }), ({ const Value t24743 = v_18063; ({ const Value t24744[] = {element(l_18064, 1.0), Value(0.6)}; invoke(t24743, NM(1142), SITE(15782), t24744, uint32_t(2)); }); })}; invoke(t24739, NM(292), SITE(15783), t24740, uint32_t(2)); }); })});
(void)({ const Value t24745 = v_18063; invoke(t24745, NM(1143), SITE(15784), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24746 = S44_18062; ({ const Value t24747[] = {Value(0.8)}; invoke(t24746, NM(1074), SITE(15785), t24747, uint32_t(1)); }); })});
(void)({ const Value t24748 = v_18063; invoke(t24748, NM(1165), SITE(15786), nullptr, uint32_t(0)); });
Value c2_18066 = (co_await Each{({ const Value t24749[] = {S44_18062, Value((num(({ const Value t24750[] = {S44_18062}; call(G.door_2147, undefined, t24750, uint32_t(1)); })) - 3.0)), Value(true)}; call(G.police_7511, undefined, t24749, uint32_t(3)); })});
if (truthy(c2_18066)) {
{
Value p_18068 = ({ const Value t24751 = c2_18066; ({ const Value t24752[] = {({ const Value t24753 = S44_18062; invoke(t24753, NM(1163), SITE(15787), nullptr, uint32_t(0)); })}; invoke(t24751, NM(143), SITE(15788), t24752, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24754 = p_18068; ({ const Value t24755[] = {add(get(c2_18066, NM(149), SITE(15789)), Value(1.2)), get(c2_18066, NM(271), SITE(15790))}; invoke(t24754, NM(1131), SITE(15791), t24755, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24756 = p_18068; ({ const Value t24757[] = {TX(1414), Value(3.0), made(SHAPE(182), {TX(1414)})}; invoke(t24756, NM(1135), SITE(15792), t24757, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24758 = p_18068; ({ const Value t24759[] = {TX(1237), Value(2.0)}; invoke(t24758, NM(1135), SITE(15793), t24759, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24760 = p_18068; ({ const Value t24761[] = {Value(9.0)}; invoke(t24760, NM(636), SITE(15794), t24761, uint32_t(1)); }); })});
(void)({ const Value t24762 = TX(1074); set(p_18068, NM(84), t24762, SITE(15795)); t24762; });
(void)(co_await Each{({ const Value t24763 = p_18068; ({ const Value t24764[] = {TX(1121), Value(7.0), made(SHAPE(182), {TX(1074)})}; invoke(t24763, NM(1135), SITE(15796), t24764, uint32_t(3)); }); })});
(void)({ const Value t24765 = ({ 0.0; undefined; }); set(p_18068, NM(84), t24765, SITE(15797)); t24765; });
(void)(co_await Each{({ const Value t24766 = c2_18066; ({ const Value t24767[] = {p_18068}; invoke(t24766, NM(1142), SITE(15798), t24767, uint32_t(1)); }); })});
(void)({ const Value t24768 = c2_18066; invoke(t24768, NM(1143), SITE(15799), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24769 = S44_18062; ({ const Value t24770[] = {Value(1.4)}; invoke(t24769, NM(1074), SITE(15800), t24770, uint32_t(1)); }); })});
(void)({ const Value t24771 = c2_18066; invoke(t24771, NM(1144), SITE(15801), nullptr, uint32_t(0)); });
}
}
co_return undefined;
}
Value w1626(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1626(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67238
static Sleeper g1775(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18457 = c[0]; 
Value o_18458 = ({ const Value t27261 = S44_18457; ({ const Value t27262[] = {({ const Value t27263 = S44_18457; ({ const Value t27264[] = {TX(1118), TX(1168), TX(1342)}; invoke(t27263, NM(1132), SITE(17456), t27264, uint32_t(3)); }); }), TX(13)}; invoke(t27261, NM(1133), SITE(17457), t27262, uint32_t(2)); }); }); Value c2_18459 = ({ const Value t27265 = S44_18457; ({ const Value t27266[] = {TX(1366), o_18458}; invoke(t27265, NM(1134), SITE(17458), t27266, uint32_t(2)); }); });
(void)({ const Value t27267 = ({ 0.0; undefined; }); set(o_18458, NM(84), t27267, SITE(17459)); t27267; });
(void)(co_await Each{({ const Value t27268 = o_18458; ({ const Value t27269[] = {get(S44_18457, NM(7), SITE(17460)), get(S44_18457, NM(493), SITE(17461)), G.slow2_2157}; invoke(t27268, NM(1131), SITE(17462), t27269, uint32_t(3)); }); })});
(void)({ const bool t27270 = true; set(c2_18459, NM(1136), Value(t27270), SITE(17463)); t27270; });
(void)({ const Value t27271 = TX(1720); set(c2_18459, NM(1156), t27271, SITE(17464)); t27271; });
(void)(co_await Each{({ const Value t27272 = o_18458; ({ const Value t27273[] = {TX(499), Value(4.0)}; invoke(t27272, NM(1135), SITE(17465), t27273, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27274 = o_18458; ({ const Value t27275[] = {TX(497), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t27274, NM(1135), SITE(17466), t27275, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27276 = o_18458; ({ const Value t27277[] = {TX(1209), Value(4.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t27276, NM(1135), SITE(17467), t27277, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27278 = o_18458; ({ const Value t27279[] = {TX(498), ({ const Value t27280 = S44_18457; ({ const Value t27281[] = {Value(6.0), Value(12.0)}; invoke(t27280, NM(126), SITE(17468), t27281, uint32_t(2)); }); }), made(SHAPE(182), {TX(498)})}; invoke(t27278, NM(1135), SITE(17469), t27279, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27282 = o_18458; ({ const Value t27283[] = {TX(1235), Value(2.4), made(SHAPE(273), {Value((-1.0))})}; invoke(t27282, NM(1135), SITE(17470), t27283, uint32_t(3)); }); })});
(void)({ const Value t27284 = TX(1366); set(c2_18459, NM(1156), t27284, SITE(17471)); t27284; });
(void)({ const bool t27285 = false; set(c2_18459, NM(1136), Value(t27285), SITE(17472)); t27285; });
(void)(co_await Each{({ const Value t27286 = o_18458; ({ const Value t27287[] = {Value(1.0), G.slow2_2157}; invoke(t27286, NM(143), SITE(17473), t27287, uint32_t(2)); }); })});
co_return undefined;
}
Value w1775(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1775(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69168
Value w1871(const Call& c) { (void)c;     Value a2_18760 = c[0]; Value i_18761 = c[1]; 
return ({ const Value t29193 = a2_18760; ({ const Value t29194[] = {Value((truthy(double(i32(num(i_18761)) & i32(1.0))) ? 1.0 : (-1.0)))}; invoke(t29193, NM(143), SITE(18698), t29194, uint32_t(1)); }); });
}
// function 69353
Value w1904(const Call& c) { (void)c;     Value a2_18841 = c[0]; Value i_18842 = c[1]; 
return ({ const Value t29653 = a2_18841; ({ const Value t29654[] = {(truthy(i_18842) ? TX(499) : TX(925)), Value(3.0)}; invoke(t29653, NM(1135), SITE(19008), t29654, uint32_t(2)); }); });
}
// function 70695
Value w1933(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_19013 = c.fn->held_()[0];  Value x2_19020 = c[0]; 
return ({ const Value t30055[] = {Value((1.5 - (num(({ const Value t30056[] = {Value((num(get(a2_19013, NM(7), SITE(19342))) - num(x2_19020)))}; call(G.abs8_2202, undefined, t30056, uint32_t(1)); })) / 6.0)))}; call(G.clamp7_2206, undefined, t30055, uint32_t(1)); });
}
// trunk3 72033
Value f1948(double T6_19146, Value q2_19090, Value o_19089, Value wag_19096, bool moving_19097, double ph_19101, Value c2_19084) { Globals& G = *now_; 
const Value t30350 = listOf(get(q2_19090, NM(52), SITE(19624))); Value tx_19147 = element(t30350, 0.0); Value ty_19148 = element(t30350, 1.0); Value W9_19149 = element(t30350, 2.0); Value len3_19150 = element(t30350, 3.0); Value e_19151 = ({ const Value t30351 = get(o_19089, NM(990), SITE(19625)); truthy(t30351) ? t30351 : Value(0.0); }); double sw_19152 = ({ double t30352 = (std::sin((num(wag_19096) * 0.7)) * 0.12); (t30352 + (moving_19097 ? (std::sin((ph_19101 * G.TAU22_2234)) * 0.08) : 0.0)); }); double n3_19153 = 8.0; Value L5_19154 = Value(array()); Value R6_19155 = Value(array());
{ double i_19156 = 0.0;
for (; (i_19156 <= n3_19153); (i_19156 = (i_19156 + 1.0))) {
{
double u_19157 = (i_19156 / n3_19153); double X_19158 = ({ double t30356 = ({ Value t30355 = ({ Value t30354 = add(tx_19147, Value((num(W9_19149) * (0.32 + (0.3 * std::sin((u_19157 * 2.4))))))); add(t30354, Value(((((sw_19152 * u_19157) * u_19157) * num(len3_19150)) * 0.5))); }); (num(t30355) - (((u_19157 * u_19157) * num(W9_19149)) * 0.5)); }); (t30356 - (((num(e_19151) * Jmax(0.0, (u_19157 - 0.55))) * num(len3_19150)) * 0.9)); }); double Y_19159 = ({ double t30358 = (num(ty_19148) - ({ double t30357 = (u_19157 * num(len3_19150)); (t30357 * (1.0 - (0.12 * num(e_19151)))); })); (t30358 + (((num(e_19151) * Jpow(Jmax(0.0, (u_19157 - 0.62)), 1.2)) * num(len3_19150)) * 0.9)); }); double t_19160 = ((num(W9_19149) * ((0.5 - (0.34 * u_19157)) + (0.24 * Jpow((1.0 - u_19157), 5.0)))) + T6_19146);
(void)({ const Value t30359 = L5_19154; ({ const Value t30360[] = {listed({Value((X_19158 - t_19160)), Value((Y_19159 + (t_19160 * 0.3)))})}; invoke(t30359, NM(2), SITE(19626), t30360, uint32_t(1)); }); });
(void)({ const Value t30361 = R6_19155; ({ const Value t30362[] = {listed({Value((X_19158 + t_19160)), Value((Y_19159 - (t_19160 * 0.1)))})}; invoke(t30361, NM(1185), SITE(19627), t30362, uint32_t(1)); }); });
}
} }
(void)({ const Value t30363 = c2_19084; invoke(t30363, NM(119), SITE(19628), nullptr, uint32_t(0)); });
for (Walk t30364(({ Arr* t30365 = array(2); spread(t30365, L5_19154); spread(t30365, R6_19155); Value{t30365}; })); t30364.next();) { Value p_19161 = t30364.now();
(void)({ const Value t30366 = c2_19084; ({ Arr* t30367 = array(1); spread(t30367, p_19161); const Value t30367r = invoke(t30366, NM(276), SITE(19629), t30367->a, uint32_t(t30367->n)); keep(t30367); t30367r; }); });
}
(void)({ const Value t30368 = c2_19084; invoke(t30368, NM(277), SITE(19630), nullptr, uint32_t(0)); });
return undefined;
}
// function 74716
Value w2009(const Call& c) { (void)c;     Value q2_20080 = c[0]; 
return Value(equal(get(q2_20080, NM(83), SITE(20844)), TX(1797)));
}
// cutface 79136
Value f2080(Value K2_20642, Value q2_20643, Value o_20644) { Globals& G = *now_; 
const Value t33321 = K2_20642; needObject(t33321); Value c2_20645 = get(t33321, NM(186), SITE(21470)); Value css12_20646 = get(t33321, NM(555), SITE(21471)); Value mixc18_20647 = get(t33321, NM(556), SITE(21472)); Value L5_20648 = get(t33321, NM(207), SITE(21473)); Value PX_20649 = get(t33321, NM(592), SITE(21474)); Value PY_20650 = get(t33321, NM(593), SITE(21475)); Value world_20651 = get(t33321, NM(500), SITE(21476)); Value frost_20652 = get(t33321, NM(584), SITE(21477)); Value white2_20653 = get(t33321, NM(613), SITE(21478)); const Value t33322 = o_20644; needObject(t33322); Value pts3_20654 = get(t33322, NM(616), SITE(21479)); Value z_20655 = get(t33322, NM(493), SITE(21480)); Value m3_20656 = get(t33322, NM(302), SITE(21481)); Value a2_20657 = get(t33322, NM(60), SITE(21482)); Value b_20658 = get(t33322, NM(129), SITE(21483)); Value top3_20659 = get(t33322, NM(13), SITE(21484)); Value col_20660 = get(t33322, NM(178), SITE(21485)); Value ground8_20661 = get(t33322, NM(640), SITE(21486)); Value sno_20662 = get(t33322, NM(1401), SITE(21487)); Value crisp_20663 = get(t33322, NM(1402), SITE(21488)); Value blur3_20664 = get(t33322, NM(1403), SITE(21489)); bool soil_20665 = ({ Value t33324 = ({ const Value t33323[] = {get(get(world_20651, NM(104), SITE(21490)), NM(80), SITE(21491)), get(q2_20643, NM(83), SITE(21492))}; call(G.soilOf2_2530, undefined, t33323, uint32_t(2)); }); !equal(t33324, ({ 0.0; undefined; })); }); Value sd_20666 = get(world_20651, NM(492), SITE(21493)); Value dip2_20668 = (soil_20665 ? Value(0.0) : get(q2_20643, NM(1058), SITE(21494))); double mid6_20669 = (num(({ Value t33325 = get(q2_20643, NM(60), SITE(21495)); add(t33325, get(q2_20643, NM(129), SITE(21496))); })) / 2.0); double day17_20670 = (0.3 + (0.7 * num(get(L5_20648, NM(576), SITE(21497))))); double high4_20671 = ((num(get(q2_20643, NM(227), SITE(21498))) * 1.35) + 0.4);
double yt_20672 = 1000000000.0; double yb_20673 = (-1000000000.0);
for (Walk t33326(pts3_20654); t33326.next();) { Value p_20683 = t33326.now();
{
(void)(yt_20672 = ({ double t33328 = yt_20672; Jmin(t33328, ({ Value t33327 = element(p_20683, 1.0); (num(t33327) - num(element(p_20683, 2.0))); })); }));
(void)(yb_20673 = ({ double t33329 = yb_20673; Jmax(t33329, num(element(p_20683, 1.0))); }));
}
}
Value x02_20674 = element(element(pts3_20654, 0.0), 0.0); Value x12_20675 = element(({ const Value t33330 = pts3_20654; ({ const Value t33331[] = {Value((-1.0))}; invoke(t33330, NM(81), SITE(21499), t33331, uint32_t(1)); }); }), 0.0);
{
Value g_20684 = ({ const Value t33332 = c2_20645; ({ const Value t33333[] = {Value(0.0), Value(yt_20672), Value(0.0), Value(yb_20673)}; invoke(t33332, NM(301), SITE(21500), t33333, uint32_t(4)); }); });
(void)({ const Value t33334 = g_20684; ({ const Value t33335[] = {Value(0.0), ({ const Value t33336[] = {({ const Value t33337[] = {col_20660, listed({Value(226.0), Value(208.0), Value(176.0)}), Value(0.1)}; call(mixc18_20647, undefined, t33337, uint32_t(3)); }), Value((0.55 * day17_20670))}; call(css12_20646, undefined, t33336, uint32_t(2)); })}; invoke(t33334, NM(45), SITE(21501), t33335, uint32_t(2)); }); });
(void)({ const Value t33338 = g_20684; ({ const Value t33339[] = {Value(0.45), ({ const Value t33340[] = {col_20660, Value(0.0)}; call(css12_20646, undefined, t33340, uint32_t(2)); })}; invoke(t33338, NM(45), SITE(21502), t33339, uint32_t(2)); }); });
(void)({ const Value t33341 = g_20684; ({ const Value t33342[] = {Value(1.0), ({ const Value t33343[] = {({ const Value t33344[] = {col_20660, G.BLACK7_2528, Value(0.55)}; call(mixc18_20647, undefined, t33344, uint32_t(3)); }), Value(0.62)}; call(css12_20646, undefined, t33343, uint32_t(2)); })}; invoke(t33341, NM(45), SITE(21503), t33342, uint32_t(2)); }); });
(void)({ const Value t33345 = g_20684; set(c2_20645, NM(27), t33345, SITE(21504)); t33345; });
(void)({ const Value t33346 = c2_20645; ({ const Value t33347[] = {x02_20674, Value((yt_20672 - 1.0)), Value((num(x12_20675) - num(x02_20674))), Value((({ double t33348 = yb_20673; (t33348 - yt_20672); }) + 4.0))}; invoke(t33346, NM(46), SITE(21505), t33347, uint32_t(4)); }); });
}

if (soil_20665) {
{
double v_20691 = (1.1 + (2.2 * num(({ const Value t33349[] = {get(q2_20643, NM(495), SITE(21506)), Value(31.0)}; call(G.hash_268, undefined, t33349, uint32_t(2)); }))));
(void)({ Value t33352 = Value(function(w2084, "", 1, {Value(v_20691), sd_20666, m3_20656}, 2)); Value t33353 = Value(function(w2085, "", 1, {sd_20666}, 2)); f2082(t33352, t33353, ({ const Value t33350[] = {({ const Value t33351[] = {col_20660, listed({Value(92.0), Value(74.0), Value(58.0)}), Value(0.6)}; call(mixc18_20647, undefined, t33351, uint32_t(3)); }), Value((0.3 * day17_20670))}; call(css12_20646, undefined, t33350, uint32_t(2)); }), c2_20645, pts3_20654, m3_20656); });
if (less(({ const Value t33354[] = {get(q2_20643, NM(495), SITE(21507)), Value(32.0)}; call(G.hash_268, undefined, t33354, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ Value t33357 = Value(function(w2086, "", 1, {Value(v_20691), sd_20666, m3_20656}, 2)); Value t33358 = Value(function(w2087, "", 1, {sd_20666}, 2)); f2082(t33357, t33358, ({ const Value t33355[] = {({ const Value t33356[] = {col_20660, listed({Value(214.0), Value(180.0), Value(124.0)}), Value(0.55)}; call(mixc18_20647, undefined, t33356, uint32_t(3)); }), Value((0.3 * day17_20670))}; call(css12_20646, undefined, t33355, uint32_t(2)); }), c2_20645, pts3_20654, m3_20656); });
}
}
} else {
{ Box* e_20696 = box(Value((-9.0)));
for (bool t33359 = false;; t33359 = true) { if (t33359) { e_20696 = box(e_20696->v); (e_20696->v = Value((num(e_20696->v) + 1.0)));
 } if (!less(e_20696->v, Value(14.0), 0)) break;
{
double base11_20697 = ({ double t33361 = (num(e_20696->v) * 1.35); (t33361 + (0.7 * num(({ const Value t33360[] = {get(q2_20643, NM(495), SITE(21508)), e_20696->v}; call(G.hash_268, undefined, t33360, uint32_t(2)); })))); }); Value t_20698 = ({ const Value t33362[] = {get(q2_20643, NM(495), SITE(21509)), e_20696->v, Value(2.0)}; call(G.hash_268, undefined, t33362, uint32_t(3)); });
(void)({ Value t33366 = Value(function(w2088, "", 1, {Value(base11_20697), Value(mid6_20669), dip2_20668, sd_20666, Value(reinterpret_cast<uint64_t>(e_20696), 0), m3_20656}, 2)); Value t33367 = Value(function(w2089, "", 1, {t_20698, sd_20666, Value(reinterpret_cast<uint64_t>(e_20696), 0)}, 2)); f2082(t33366, t33367, ({ const Value t33363[] = {(less(t_20698, Value(0.5), 0) ? ({ const Value t33364[] = {col_20660, G.BLACK7_2528, Value(0.4)}; call(mixc18_20647, undefined, t33364, uint32_t(3)); }) : ({ const Value t33365[] = {col_20660, listed({Value(222.0), Value(204.0), Value(172.0)}), Value(0.42)}; call(mixc18_20647, undefined, t33365, uint32_t(3)); })), Value(((0.1 + ((0.22 * std::fabs((num(t_20698) - 0.5))) * 2.0)) * day17_20670))}; call(css12_20646, undefined, t33363, uint32_t(2)); }), c2_20645, pts3_20654, m3_20656); });
}
} }
}
double side8_20677 = ({ Value t33372 = ({ const Value t33368[] = {({ const Value t33369 = get(L5_20648, NM(271), SITE(21510)); truthy(t33369) ? t33369 : Value(0.0); }), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t33368, uint32_t(3)); }); (num(t33372) * num(({ const Value t33370[] = {add(({ const Value t33371 = get(L5_20648, NM(585), SITE(21511)); truthy(t33371) ? t33371 : Value(0.0); }), Value(0.3))}; call(G.clamp4_264, undefined, t33370, uint32_t(1)); }))); }); double see3_20678 = ((0.4 + (0.6 * num(crisp_20663))) * day17_20670); Value tones_20679 = listed({Value(array()), Value(array())});
if (!soil_20665) {
{
double G23_20707 = 3.4; Value joints_20708 = Value(array());
{ double e_20711 = (-9.0);
for (; (e_20711 < 14.0); (e_20711 = (e_20711 + 1.0))) {
{ double i_20712 = (std::floor((num(a2_20657) / G23_20707)) - 1.0);
for (; ({ double t33375 = i_20712; (t33375 <= (num(b_20658) / G23_20707)); }); (i_20712 = (i_20712 + 1.0))) {
{
Value R6_20713 = ({ const Value t33376[] = {get(q2_20643, NM(495), SITE(21512)), Value(e_20711), Value(i_20712)}; call(G.hash_268, undefined, t33376, uint32_t(3)); });
if (less(R6_20713, Value(0.3), 1)) {
{
if (less(R6_20713, Value(0.62), 0)) {
(void)({ const Value t33377 = joints_20708; ({ const Value t33378[] = {listed({Value((({ double t33380 = i_20712; (t33380 + (0.5 * num(({ const Value t33379[] = {add(sd_20666, Value(e_20711)), Value(1090.0), Value(i_20712)}; call(G.hash_268, undefined, t33379, uint32_t(3)); })))); }) * G23_20707)), Value(e_20711), Value(((num(({ const Value t33381[] = {add(sd_20666, Value(e_20711)), Value(1092.0), Value(i_20712)}; call(G.hash_268, undefined, t33381, uint32_t(3)); })) - 0.5) * 0.5))})}; invoke(t33377, NM(2), SITE(21513), t33378, uint32_t(1)); }); });
}
continue;
}
}
double X_20714 = (({ double t33383 = i_20712; (t33383 + (0.5 * num(({ const Value t33382[] = {add(sd_20666, Value(e_20711)), Value(1090.0), Value(i_20712)}; call(G.hash_268, undefined, t33382, uint32_t(3)); })))); }) * G23_20707); double W9_20715 = (G23_20707 * (0.45 + (0.8 * num(({ const Value t33384[] = {add(sd_20666, Value(e_20711)), Value(1091.0), Value(i_20712)}; call(G.hash_268, undefined, t33384, uint32_t(3)); }))))); double lo_20716 = f2093(Value(e_20711), Value(X_20714), q2_20643, mid6_20669, dip2_20668, sd_20666); double hi_20717 = f2093(Value((e_20711 + 1.0)), Value(X_20714), q2_20643, mid6_20669, dip2_20668, sd_20666); double lean6_20718 = ((num(({ const Value t33385[] = {add(sd_20666, Value(e_20711)), Value(1092.0), Value(i_20712)}; call(G.hash_268, undefined, t33385, uint32_t(3)); })) - 0.5) * 0.5);
if ((((hi_20717 < 0.0) || (lo_20716 > high4_20671)) || ((hi_20717 - lo_20716) < 0.4))) {
continue;
}
double mid__20719 = (X_20714 + (W9_20715 * (0.35 + (0.3 * num(({ const Value t33386[] = {add(sd_20666, Value(e_20711)), Value(1093.0), Value(i_20712)}; call(G.hash_268, undefined, t33386, uint32_t(3)); }))))));
(void)({ const Value t33387 = element(tones_20679, (less(R6_20713, Value(0.15), 0) ? 0.0 : 1.0)); ({ const Value t33388[] = {listed({f2090(Value(X_20714), Value(lo_20716), PX_20649, z_20655, m3_20656, PY_20650, world_20651), f2090(Value(mid__20719), Value(f2093(Value(e_20711), Value(mid__20719), q2_20643, mid6_20669, dip2_20668, sd_20666)), PX_20649, z_20655, m3_20656, PY_20650, world_20651), f2090(Value((X_20714 + W9_20715)), Value(f2093(Value(e_20711), Value((X_20714 + W9_20715)), q2_20643, mid6_20669, dip2_20668, sd_20666)), PX_20649, z_20655, m3_20656, PY_20650, world_20651), f2090(Value(((X_20714 + W9_20715) + lean6_20718)), Value(f2093(Value((e_20711 + 1.0)), Value(((X_20714 + W9_20715) + lean6_20718)), q2_20643, mid6_20669, dip2_20668, sd_20666)), PX_20649, z_20655, m3_20656, PY_20650, world_20651), f2090(Value((X_20714 + lean6_20718)), Value(f2093(Value((e_20711 + 1.0)), Value((X_20714 + lean6_20718)), q2_20643, mid6_20669, dip2_20668, sd_20666)), PX_20649, z_20655, m3_20656, PY_20650, world_20651)})}; invoke(t33387, NM(2), SITE(21514), t33388, uint32_t(1)); }); });
}
} }
} }
{ Box* e_20720 = box(Value((-9.0)));
for (bool t33389 = false;; t33389 = true) { if (t33389) { e_20720 = box(e_20720->v); (e_20720->v = Value((num(e_20720->v) + 1.0)));
 } if (!less(e_20720->v, Value(14.0), 0)) break;
if (less(({ const Value t33390[] = {get(q2_20643, NM(495), SITE(21515)), e_20720->v, Value(5.0)}; call(G.hash_268, undefined, t33390, uint32_t(3)); }), Value(0.7), 0)) {
{

(void)({ const Value t33391 = c2_20645; invoke(t33391, NM(119), SITE(21516), nullptr, uint32_t(0)); });
(void)({ const Value t33392 = pts3_20654; ({ const Value t33393[] = {Value(function(w2095, "", 2, {c2_20645, Value(reinterpret_cast<uint64_t>(e_20720), 0), m3_20656, q2_20643, Value(mid6_20669), dip2_20668, sd_20666}, 2))}; invoke(t33392, NM(21), SITE(21517), t33393, uint32_t(1)); }); });
{ Value i_20725 = lengthOf(pts3_20654, SITE(21518));
for (; truthy(({ const double t33395 = num(i_20725); i_20725 = Value((t33395 - 1.0)); t33395; })); ) {
(void)({ const Value t33396 = c2_20645; ({ const Value t33397[] = {element(element(pts3_20654, i_20725), 0.0), Value(({ Value t33400 = element(element(pts3_20654, i_20725), 1.0); (num(t33400) - (({ double t33399 = ({ Value t33398 = e_20720->v; f2093(t33398, element(element(pts3_20654, i_20725), 3.0), q2_20643, mid6_20669, dip2_20668, sd_20666); }); (t33399 - f2094(element(element(pts3_20654, i_20725), 3.0), sd_20666, e_20720)); }) * num(m3_20656))); }))}; invoke(t33396, NM(276), SITE(21519), t33397, uint32_t(2)); }); });
} }
(void)({ const Value t33401 = c2_20645; invoke(t33401, NM(277), SITE(21520), nullptr, uint32_t(0)); });
(void)({ const Value t33404 = ({ const Value t33402[] = {({ const Value t33403[] = {col_20660, G.BLACK7_2528, Value(0.6)}; call(mixc18_20647, undefined, t33403, uint32_t(3)); }), Value((0.55 * see3_20678))}; call(css12_20646, undefined, t33402, uint32_t(2)); }); set(c2_20645, NM(27), t33404, SITE(21521)); t33404; });
(void)({ const Value t33405 = c2_20645; invoke(t33405, NM(204), SITE(21522), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const Value t33406 = c2_20645; invoke(t33406, NM(119), SITE(21523), nullptr, uint32_t(0)); });
for (Walk t33407(joints_20708); t33407.next();) { const Value t33408 = listOf(t33407.now()); Value X_20726 = element(t33408, 0.0); Value e_20727 = element(t33408, 1.0); Value lean6_20728 = element(t33408, 2.0);
{
double v_20729 = f2093(e_20727, X_20726, q2_20643, mid6_20669, dip2_20668, sd_20666); double v2_20730 = ({ Value t33409 = add(e_20727, Value(1.0)); f2093(t33409, add(X_20726, lean6_20728), q2_20643, mid6_20669, dip2_20668, sd_20666); });
if (((v2_20730 < 0.0) || (v_20729 > high4_20671))) {
continue;
}
Value p_20731 = f2090(X_20726, Value(v_20729), PX_20649, z_20655, m3_20656, PY_20650, world_20651); Value q__20732 = f2090(add(add(X_20726, Value((num(lean6_20728) * 0.3))), Value(0.12)), Value(((v_20729 + v2_20730) / 2.0)), PX_20649, z_20655, m3_20656, PY_20650, world_20651); Value n3_20733 = f2090(add(X_20726, lean6_20728), Value(v2_20730), PX_20649, z_20655, m3_20656, PY_20650, world_20651);
(void)({ const Value t33410 = c2_20645; ({ const Value t33411[] = {element(p_20731, 0.0), element(p_20731, 1.0)}; invoke(t33410, NM(326), SITE(21524), t33411, uint32_t(2)); }); });
(void)({ const Value t33412 = c2_20645; ({ const Value t33413[] = {element(q__20732, 0.0), element(q__20732, 1.0)}; invoke(t33412, NM(276), SITE(21525), t33413, uint32_t(2)); }); });
(void)({ const Value t33414 = c2_20645; ({ const Value t33415[] = {element(n3_20733, 0.0), element(n3_20733, 1.0)}; invoke(t33414, NM(276), SITE(21526), t33415, uint32_t(2)); }); });
}
}
(void)({ const Value t33418 = ({ const Value t33416[] = {({ const Value t33417[] = {col_20660, G.BLACK7_2528, Value(0.5)}; call(mixc18_20647, undefined, t33417, uint32_t(3)); }), Value((0.5 * see3_20678))}; call(css12_20646, undefined, t33416, uint32_t(2)); }); set(c2_20645, NM(289), t33418, SITE(21527)); t33418; });
(void)({ const double t33419 = Jmax(0.6, (0.05 * num(m3_20656))); set(c2_20645, NM(290), Value(t33419), SITE(21528)); t33419; });
(void)({ const Value t33420 = c2_20645; invoke(t33420, NM(291), SITE(21529), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t33421 = c2_20645; invoke(t33421, NM(119), SITE(21530), nullptr, uint32_t(0)); });
double G23_20734 = 4.4;
{ double i_20735 = (std::floor((num(a2_20657) / G23_20734)) - 1.0);
for (; ({ double t33423 = i_20735; (t33423 <= ((num(b_20658) / G23_20734) + 1.0)); }); (i_20735 = (i_20735 + 1.0))) {
{
if (less(({ const Value t33424[] = {get(q2_20643, NM(495), SITE(21531)), Value(i_20735), Value(7.0)}; call(G.hash_268, undefined, t33424, uint32_t(3)); }), Value(0.55), 1)) {
continue;
}
double X_20736 = (({ double t33426 = i_20735; (t33426 + (0.7 * num(({ const Value t33425[] = {sd_20666, Value(1095.0), Value(i_20735)}; call(G.hash_268, undefined, t33425, uint32_t(3)); })))); }) * G23_20734); Value t_20737 = ({ const Value t33427[] = {Value(X_20736)}; call(top3_20659, undefined, t33427, uint32_t(1)); }); Value h4_20738 = ({ const Value t33428[] = {sd_20666, Value(1096.0), Value(i_20735)}; call(G.hash_268, undefined, t33428, uint32_t(3)); }); double H7_20739 = (num(t_20737) * (0.4 + (0.42 * num(({ const Value t33429[] = {sd_20666, Value(1097.0), Value(i_20735)}; call(G.hash_268, undefined, t33429, uint32_t(3)); }))))); double sw_20740 = (num(({ const Value t33430[] = {sd_20666, Value(1098.0), Value(i_20735)}; call(G.hash_268, undefined, t33430, uint32_t(3)); })) - 0.5); double w_20741 = (0.05 + (0.09 * num(h4_20738)));
if (less(t_20737, Value(2.0), 0)) {
continue;
}
Value P15_20742 = ({ const Value t33431 = listed({listed({Value((sw_20740 * 0.9)), Value(H7_20739)}), listed({Value(((sw_20740 * 0.5) + 0.16)), Value((H7_20739 * 0.74))}), listed({Value(((sw_20740 * 0.5) - 0.1)), Value((H7_20739 * 0.5))}), listed({Value(((sw_20740 * 0.1) + 0.12)), Value((H7_20739 * 0.25))}), listed({Value(0.0), Value(0.0)})}); ({ const Value t33432[] = {Value(function(w2096, "", 1, {Value(X_20736)}, 2))}; invoke(t33431, NM(16), SITE(21532), t33432, uint32_t(1)); }); });
(void)({ const Value t33433 = P15_20742; ({ const Value t33434[] = {Value(function(w2097, "", 2, {Value(w_20741), c2_20645, PX_20649, z_20655, m3_20656, PY_20650, world_20651}, 2))}; invoke(t33433, NM(21), SITE(21533), t33434, uint32_t(1)); }); });
{ double e_20749 = 4.0;
for (; (e_20749 >= 0.0); (e_20749 = (e_20749 - 1.0))) {
{
Value g_20750 = ({ Value t33437 = ({ Value t33436 = element(element(P15_20742, e_20749), 0.0); add(t33436, Value(((w_20741 * e_20749) / 4.0))); }); f2090(t33437, element(element(P15_20742, e_20749), 1.0), PX_20649, z_20655, m3_20656, PY_20650, world_20651); });
(void)({ const Value t33438 = c2_20645; ({ const Value t33439[] = {element(g_20750, 0.0), element(g_20750, 1.0)}; invoke(t33438, NM(276), SITE(21534), t33439, uint32_t(2)); }); });
}
} }
if (less(h4_20738, Value(0.45), 1)) {
{
Value u_20751 = ({ Value t33440 = element(element(P15_20742, 2.0), 0.0); f2090(t33440, element(element(P15_20742, 2.0), 1.0), PX_20649, z_20655, m3_20656, PY_20650, world_20651); }); Value v_20752 = f2090(Value((X_20736 + (((sw_20740 > 0.0) ? (-1.0) : 1.0) * (0.5 + (0.4 * num(h4_20738)))))), Value((H7_20739 * 0.8)), PX_20649, z_20655, m3_20656, PY_20650, world_20651); Value k_20753 = ({ Value t33441 = add(element(element(P15_20742, 2.0), 0.0), Value(0.1)); f2090(t33441, Value((num(element(element(P15_20742, 2.0), 1.0)) - 0.3)), PX_20649, z_20655, m3_20656, PY_20650, world_20651); });
(void)({ const Value t33442 = c2_20645; ({ const Value t33443[] = {element(u_20751, 0.0), element(u_20751, 1.0)}; invoke(t33442, NM(326), SITE(21535), t33443, uint32_t(2)); }); });
(void)({ const Value t33444 = c2_20645; ({ const Value t33445[] = {element(v_20752, 0.0), element(v_20752, 1.0)}; invoke(t33444, NM(276), SITE(21536), t33445, uint32_t(2)); }); });
(void)({ const Value t33446 = c2_20645; ({ const Value t33447[] = {element(k_20753, 0.0), element(k_20753, 1.0)}; invoke(t33446, NM(276), SITE(21537), t33447, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t33450 = ({ const Value t33448[] = {({ const Value t33449[] = {col_20660, G.BLACK7_2528, Value(0.45)}; call(mixc18_20647, undefined, t33449, uint32_t(3)); }), Value((0.38 * see3_20678))}; call(css12_20646, undefined, t33448, uint32_t(2)); }); set(c2_20645, NM(27), t33450, SITE(21538)); t33450; });
(void)({ const Value t33451 = c2_20645; invoke(t33451, NM(204), SITE(21539), nullptr, uint32_t(0)); });
for (Walk t33452(listed({Value(0.0), Value(1.0)})); t33452.next();) { Value o2_20754 = t33452.now();
{
(void)({ const Value t33453 = c2_20645; invoke(t33453, NM(119), SITE(21540), nullptr, uint32_t(0)); });
double G24_20755 = 7.5;
{ double i_20756 = (std::floor((num(a2_20657) / G24_20755)) - 1.0);
for (; ({ double t33455 = i_20756; (t33455 <= ((num(b_20658) / G24_20755) + 1.0)); }); (i_20756 = (i_20756 + 1.0))) {
{
if (less(({ const Value t33456[] = {get(q2_20643, NM(495), SITE(21541)), Value(i_20756), Value(8.0)}; call(G.hash_268, undefined, t33456, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_20757 = (({ double t33458 = i_20756; (t33458 + (0.6 * num(({ const Value t33457[] = {sd_20666, Value(1099.0), Value(i_20756)}; call(G.hash_268, undefined, t33457, uint32_t(3)); })))); }) * G24_20755); Value t_20758 = ({ const Value t33459[] = {Value(X_20757)}; call(top3_20659, undefined, t33459, uint32_t(1)); }); double W9_20759 = (1.6 + (2.4 * num(({ const Value t33460[] = {sd_20666, Value(1100.0), Value(i_20756)}; call(G.hash_268, undefined, t33460, uint32_t(3)); })))); double H7_20760 = ({ double t33462 = (num(t_20758) * 0.5); Jmin(t33462, (W9_20759 * (0.24 + (0.16 * num(({ const Value t33461[] = {sd_20666, Value(1101.0), Value(i_20756)}; call(G.hash_268, undefined, t33461, uint32_t(3)); })))))); }); Value l_20761 = f2090(Value((X_20757 - W9_20759)), Value((-0.1)), PX_20649, z_20655, m3_20656, PY_20650, world_20651); Value r__20762 = f2090(Value((X_20757 + W9_20759)), Value((-0.1)), PX_20649, z_20655, m3_20656, PY_20650, world_20651); Value h4_20763 = f2090(Value(X_20757), Value(H7_20760), PX_20649, z_20655, m3_20656, PY_20650, world_20651); Value f__20764 = f2090(Value((X_20757 + (0.25 * W9_20759))), Value((-0.1)), PX_20649, z_20655, m3_20656, PY_20650, world_20651);
if (less(t_20758, Value(2.0), 0)) {
continue;
}
(void)({ const Value t33463 = c2_20645; ({ const Value t33464[] = {element(h4_20763, 0.0), element(h4_20763, 1.0)}; invoke(t33463, NM(326), SITE(21542), t33464, uint32_t(2)); }); });
if (equal(o2_20754, Value(((side8_20677 >= 0.0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t33465 = c2_20645; ({ const Value t33466[] = {Value(({ Value t33467 = element(h4_20763, 0.0); (num(t33467) - ((W9_20759 * 0.42) * num(m3_20656))); })), element(h4_20763, 1.0), Value(({ Value t33468 = element(h4_20763, 0.0); (num(t33468) - ((W9_20759 * 0.55) * num(m3_20656))); })), ({ Value t33469 = element(h4_20763, 1.0); add(t33469, Value(((H7_20760 * 0.92) * num(m3_20656)))); }), element(l_20761, 0.0), element(l_20761, 1.0)}; invoke(t33465, NM(338), SITE(21543), t33466, uint32_t(6)); }); });
(void)({ const Value t33470 = c2_20645; ({ const Value t33471[] = {element(f__20764, 0.0), element(f__20764, 1.0)}; invoke(t33470, NM(276), SITE(21544), t33471, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t33472 = c2_20645; ({ const Value t33473[] = {({ Value t33474 = element(h4_20763, 0.0); add(t33474, Value(((W9_20759 * 0.42) * num(m3_20656)))); }), element(h4_20763, 1.0), ({ Value t33475 = element(h4_20763, 0.0); add(t33475, Value(((W9_20759 * 0.55) * num(m3_20656)))); }), ({ Value t33476 = element(h4_20763, 1.0); add(t33476, Value(((H7_20760 * 0.92) * num(m3_20656)))); }), element(r__20762, 0.0), element(r__20762, 1.0)}; invoke(t33472, NM(338), SITE(21545), t33473, uint32_t(6)); }); });
(void)({ const Value t33477 = c2_20645; ({ const Value t33478[] = {element(f__20764, 0.0), element(f__20764, 1.0)}; invoke(t33477, NM(276), SITE(21546), t33478, uint32_t(2)); }); });
}
}
(void)({ const Value t33479 = c2_20645; invoke(t33479, NM(277), SITE(21547), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t33483 = ({ const Value t33480[] = {(truthy(o2_20754) ? ({ const Value t33481[] = {col_20660, G.BLACK7_2528, Value(0.16)}; call(mixc18_20647, undefined, t33481, uint32_t(3)); }) : ({ const Value t33482[] = {col_20660, listed({Value(226.0), Value(204.0), Value(168.0)}), Value((0.13 * day17_20670))}; call(mixc18_20647, undefined, t33482, uint32_t(3)); })), Value(0.92)}; call(css12_20646, undefined, t33480, uint32_t(2)); }); set(c2_20645, NM(27), t33483, SITE(21548)); t33483; });
(void)({ const Value t33484 = c2_20645; invoke(t33484, NM(204), SITE(21549), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t33485 = tones_20679; ({ const Value t33486[] = {Value(function(w2098, "", 2, {Value(side8_20677), Value(see3_20678), c2_20645, css12_20646, mixc18_20647, col_20660}, 2))}; invoke(t33485, NM(21), SITE(21550), t33486, uint32_t(1)); }); });
if (less(crisp_20663, Value(0.04), 1)) {
{
Value deep4_20770 = ({ const Value t33487[] = {col_20660, G.BLACK7_2528, Value(0.52)}; call(mixc18_20647, undefined, t33487, uint32_t(3)); }); Value up6_20771 = listed({Value(226.0), Value(214.0), Value(190.0)});
if (!soil_20665) {
for (Walk t33488(listed({Value(0.0), Value(1.0)})); t33488.next();) { Value lit8_20783 = t33488.now();
{
(void)({ const Value t33489 = c2_20645; invoke(t33489, NM(119), SITE(21551), nullptr, uint32_t(0)); });
(void)f2100(3.1, 1020.0, 0.34, Value(function(w2101, "", 3, {sd_20666, m3_20656, lit8_20783, dip2_20668, c2_20645, PX_20649, z_20655, PY_20650, world_20651}, 2)), a2_20657, b_20658, sd_20666, top3_20659, q2_20643);
(void)({ const Value t33492 = ({ const Value t33490[] = {(truthy(lit8_20783) ? ({ const Value t33491[] = {col_20660, up6_20771, Value((0.4 * day17_20670))}; call(mixc18_20647, undefined, t33491, uint32_t(3)); }) : deep4_20770), Value(((truthy(lit8_20783) ? 0.35 : 0.62) * num(crisp_20663)))}; call(css12_20646, undefined, t33490, uint32_t(2)); }); set(c2_20645, NM(27), t33492, SITE(21552)); t33492; });
(void)({ const Value t33493 = c2_20645; invoke(t33493, NM(204), SITE(21553), nullptr, uint32_t(0)); });
}
}
}
if (soil_20665) {
{
Value S44_20794 = Value(array()); double line10_20795 = (1.1 + (2.2 * num(({ const Value t33494[] = {get(q2_20643, NM(495), SITE(21554)), Value(31.0)}; call(G.hash_268, undefined, t33494, uint32_t(2)); }))));
(void)f2100(0.62, 1030.0, 0.5, Value(function(w2102, "", 3, {sd_20666, Value(line10_20795), S44_20794}, 2)), a2_20657, b_20658, sd_20666, top3_20659, q2_20643);
(void)f2100(1.25, 1040.0, 0.55, Value(function(w2103, "", 3, {sd_20666, S44_20794}, 2)), a2_20657, b_20658, sd_20666, top3_20659, q2_20643);
Value tint4_20797 = listed({({ const Value t33495[] = {({ const Value t33496[] = {({ const Value t33497 = L5_20648; ({ const Value t33498[] = {listed({Value(150.0), Value(142.0), Value(128.0)})}; invoke(t33497, NM(193), SITE(21555), t33498, uint32_t(1)); }); }), Value(0.2)}; call(frost_20652, undefined, t33496, uint32_t(2)); }), col_20660, Value(0.35)}; call(mixc18_20647, undefined, t33495, uint32_t(3)); }), ({ const Value t33499[] = {({ const Value t33500[] = {({ const Value t33501 = L5_20648; ({ const Value t33502[] = {listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t33501, NM(193), SITE(21556), t33502, uint32_t(1)); }); }), Value(0.2)}; call(frost_20652, undefined, t33500, uint32_t(2)); }), col_20660, Value(0.35)}; call(mixc18_20647, undefined, t33499, uint32_t(3)); })});
(void)({ const Value t33503 = c2_20645; invoke(t33503, NM(119), SITE(21557), nullptr, uint32_t(0)); });
for (Walk t33504(S44_20794); t33504.next();) { Value s2_20824 = t33504.now();
(void)f2104(s2_20824, 0.0, (num(element(s2_20824, 2.0)) * 0.28), 1.18, m3_20656, c2_20645, PX_20649, z_20655, PY_20650, world_20651);
}
(void)({ const Value t33506 = ({ const Value t33505[] = {deep4_20770, Value((0.55 * num(crisp_20663)))}; call(css12_20646, undefined, t33505, uint32_t(2)); }); set(c2_20645, NM(27), t33506, SITE(21558)); t33506; });
(void)({ const Value t33507 = c2_20645; invoke(t33507, NM(204), SITE(21559), nullptr, uint32_t(0)); });
for (Walk t33508(listed({Value(0.0), Value(1.0)})); t33508.next();) { Value e_20825 = t33508.now();
{
(void)({ const Value t33509 = c2_20645; invoke(t33509, NM(119), SITE(21560), nullptr, uint32_t(0)); });
for (Walk t33510(S44_20794); t33510.next();) { Value s2_20826 = t33510.now();
if (equal(Value(double(i32(num(element(s2_20826, 3.0))) & i32(1.0))), e_20825)) {
(void)f2104(s2_20826, 0.0, 0.0, 1.0, m3_20656, c2_20645, PX_20649, z_20655, PY_20650, world_20651);
}
}
(void)({ const Value t33512 = ({ const Value t33511[] = {element(tint4_20797, e_20825), crisp_20663}; call(css12_20646, undefined, t33511, uint32_t(2)); }); set(c2_20645, NM(27), t33512, SITE(21561)); t33512; });
(void)({ const Value t33513 = c2_20645; invoke(t33513, NM(204), SITE(21562), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33514 = c2_20645; invoke(t33514, NM(119), SITE(21563), nullptr, uint32_t(0)); });
for (Walk t33515(S44_20794); t33515.next();) { Value s2_20827 = t33515.now();
(void)({ double t33516 = ((-0.12) * num(element(s2_20827, 2.0))); f2104(s2_20827, t33516, ((-0.26) * num(element(s2_20827, 2.0))), 0.6, m3_20656, c2_20645, PX_20649, z_20655, PY_20650, world_20651); });
}
(void)({ const Value t33519 = ({ const Value t33517[] = {({ const Value t33518[] = {element(tint4_20797, 0.0), up6_20771, Value((0.5 * day17_20670))}; call(mixc18_20647, undefined, t33518, uint32_t(3)); }), Value((0.5 * num(crisp_20663)))}; call(css12_20646, undefined, t33517, uint32_t(2)); }); set(c2_20645, NM(27), t33519, SITE(21564)); t33519; });
(void)({ const Value t33520 = c2_20645; invoke(t33520, NM(204), SITE(21565), nullptr, uint32_t(0)); });
}
}
if (soil_20665) {
{
for (Walk t33521(listed({listed({Value(1.0), Value(0.34)}), listed({Value(0.62), Value(0.5)})})); t33521.next();) { const Value t33522 = listOf(t33521.now()); Value d_20828 = element(t33522, 0.0); Value al_20829 = element(t33522, 1.0);
{
(void)({ const Value t33523 = c2_20645; invoke(t33523, NM(119), SITE(21566), nullptr, uint32_t(0)); });
(void)({ const Value t33524 = pts3_20654; ({ const Value t33525[] = {Value(function(w2105, "", 2, {c2_20645}, 2))}; invoke(t33524, NM(21), SITE(21567), t33525, uint32_t(1)); }); });
{ Value i_20832 = lengthOf(pts3_20654, SITE(21568));
for (; truthy(({ const double t33527 = num(i_20832); i_20832 = Value((t33527 - 1.0)); t33527; })); ) {
{
Value p_20833 = element(pts3_20654, i_20832); Value X_20834 = element(p_20833, 3.0);
(void)({ const Value t33528 = c2_20645; ({ const Value t33529[] = {element(p_20833, 0.0), Value(({ double t33535 = ({ Value t33530 = element(p_20833, 1.0); (num(t33530) - num(element(p_20833, 2.0))); }); (t33535 + ({ Value t33534 = element(p_20833, 2.0); Jmin(num(t33534), ((num(d_20828) * ({ double t33533 = (0.62 + (0.22 * num(({ const Value t33531[] = {sd_20666, Value(987.0), Value((num(X_20834) / 2.6))}; call(G.noise_269, undefined, t33531, uint32_t(3)); })))); (t33533 + (0.16 * num(({ const Value t33532[] = {sd_20666, Value(988.0), Value((num(X_20834) / 0.9))}; call(G.noise_269, undefined, t33532, uint32_t(3)); })))); })) * num(m3_20656))); })); }))}; invoke(t33528, NM(276), SITE(21569), t33529, uint32_t(2)); }); });
}
} }
(void)({ const Value t33536 = c2_20645; invoke(t33536, NM(277), SITE(21570), nullptr, uint32_t(0)); });
(void)({ const Value t33539 = ({ const Value t33537[] = {({ const Value t33538[] = {col_20660, listed({Value(44.0), Value(34.0), Value(26.0)}), Value(0.72)}; call(mixc18_20647, undefined, t33538, uint32_t(3)); }), al_20829}; call(css12_20646, undefined, t33537, uint32_t(2)); }); set(c2_20645, NM(27), t33539, SITE(21571)); t33539; });
(void)({ const Value t33540 = c2_20645; invoke(t33540, NM(204), SITE(21572), nullptr, uint32_t(0)); });
}
}
if ((less(white2_20653, Value(0.4), 2) && less(m3_20656, Value(6.0), 1))) {
{
(void)({ const Value t33541 = c2_20645; invoke(t33541, NM(119), SITE(21573), nullptr, uint32_t(0)); });
(void)f2100(0.8, 1050.0, 0.5, Value(function(w2106, "", 3, {sd_20666, c2_20645, m3_20656, PX_20649, z_20655, PY_20650, world_20651}, 2)), a2_20657, b_20658, sd_20666, top3_20659, q2_20643);
(void)({ const Value t33544 = ({ const Value t33542[] = {({ const Value t33543[] = {col_20660, listed({Value(58.0), Value(44.0), Value(32.0)}), Value(0.75)}; call(mixc18_20647, undefined, t33543, uint32_t(3)); }), Value((0.6 * num(crisp_20663)))}; call(css12_20646, undefined, t33542, uint32_t(2)); }); set(c2_20645, NM(289), t33544, SITE(21574)); t33544; });
(void)({ const double t33545 = Jmax(0.7, (0.045 * num(m3_20656))); set(c2_20645, NM(290), Value(t33545), SITE(21575)); t33545; });
(void)({ const Value t33546 = c2_20645; invoke(t33546, NM(291), SITE(21576), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33547 = c2_20645; invoke(t33547, NM(119), SITE(21577), nullptr, uint32_t(0)); });
(void)f2100(2.3, 1060.0, 0.42, Value(function(w2107, "", 3, {sd_20666, c2_20645, m3_20656, PX_20649, z_20655, PY_20650, world_20651}, 2)), a2_20657, b_20658, sd_20666, top3_20659, q2_20643);
(void)({ const Value t33550 = ({ const Value t33548[] = {({ const Value t33549[] = {ground8_20661, G.BLACK7_2528, Value(0.12)}; call(mixc18_20647, undefined, t33549, uint32_t(3)); }), Value((0.9 * num(crisp_20663)))}; call(css12_20646, undefined, t33548, uint32_t(2)); }); set(c2_20645, NM(27), t33550, SITE(21578)); t33550; });
(void)({ const Value t33551 = c2_20645; invoke(t33551, NM(204), SITE(21579), nullptr, uint32_t(0)); });
}
}
}
}
if (less(white2_20653, Value(0.4), 1)) {
{
(void)({ const Value t33552 = c2_20645; invoke(t33552, NM(119), SITE(21580), nullptr, uint32_t(0)); });
{ double e_20850 = (-9.0);
for (; (e_20850 < 14.0); (e_20850 = (e_20850 + 1.0))) {
{
double base11_20851 = (soil_20665 ? (0.6 + ((e_20850 + 9.0) * 1.5)) : ({ double t33555 = (e_20850 * 1.35); (t33555 + (0.7 * num(({ const Value t33554[] = {get(q2_20643, NM(495), SITE(21581)), Value(e_20850)}; call(G.hash_268, undefined, t33554, uint32_t(2)); })))); })); double th2_20852 = ((0.12 + (0.26 * num(({ const Value t33556[] = {get(q2_20643, NM(495), SITE(21582)), Value(e_20850), Value(3.0)}; call(G.hash_268, undefined, t33556, uint32_t(3)); })))) * num(white2_20653));
if ((soil_20665 && (base11_20851 > high4_20671))) {
break;
}
Value run9_20854 = Value(array()); double was_20855 = 0.0; Value last4_20856 = null;
for (Walk t33557(pts3_20654); t33557.next();) { Value p_20863 = t33557.now();
{
Value X_20864 = element(p_20863, 3.0); double on14_20865 = (num(({ const Value t33558[] = {sd_20666, Value((996.0 + double(i32(e_20850) & i32(3.0)))), Value(({ double t33559 = (num(X_20864) / (soil_20665 ? 2.4 : 5.0)); (t33559 + (e_20850 * 3.0)); }))}; call(G.noise_269, undefined, t33558, uint32_t(3)); })) - (soil_20665 ? 0.42 : (-0.06))); double y_20866 = ({ Value t33564 = element(p_20863, 1.0); (num(t33564) - (({ double t33563 = (base11_20851 + ((num(X_20864) - mid6_20669) * num(dip2_20668))); (t33563 + (soil_20665 ? (1.1 * num(({ const Value t33560[] = {sd_20666, Value((1070.0 + double(i32(e_20850) & i32(7.0)))), Value((num(X_20864) / 4.0))}; call(G.noise_269, undefined, t33560, uint32_t(3)); }))) : (0.5 * num(({ const Value t33561[] = {sd_20666, Value(995.0), Value(({ double t33562 = (num(X_20864) / 14.0); (t33562 + (e_20850 * 0.3)); }))}; call(G.noise_269, undefined, t33561, uint32_t(3)); }))))); }) * num(m3_20656))); });
if (truthy(({ const Value t33565 = last4_20856; !truthy(t33565) ? t33565 : Value(!((on14_20865 > 0.0) == (was_20855 > 0.0))); }))) {
{
double u_20867 = ({ double t33566 = was_20855; (t33566 / (was_20855 - on14_20865)); });
(void)({ const Value t33567 = run9_20854; ({ const Value t33568[] = {listed({({ const Value t33569[] = {element(last4_20856, 0.0), element(p_20863, 0.0), Value(u_20867)}; call(G.mix3_265, undefined, t33569, uint32_t(3)); }), ({ const Value t33570[] = {element(last4_20856, 1.0), Value(y_20866), Value(u_20867)}; call(G.mix3_265, undefined, t33570, uint32_t(3)); }), Value(0.0)})}; invoke(t33567, NM(2), SITE(21583), t33568, uint32_t(1)); }); });
if ((on14_20865 <= 0.0)) {
{
(void)f2108(run9_20854, c2_20645);
(void)(run9_20854 = Value(array()));
}
}
}
}
if ((on14_20865 > 0.0)) {
(void)({ const Value t33571 = run9_20854; ({ const Value t33572[] = {listed({element(p_20863, 0.0), Value(y_20866), Value(({ double t33574 = (th2_20852 * num(m3_20656)); (t33574 * num(({ const Value t33573[] = {Value(on14_20865), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t33573, uint32_t(3)); }))); }))})}; invoke(t33571, NM(2), SITE(21584), t33572, uint32_t(1)); }); });
}
(void)(was_20855 = on14_20865);
(void)(last4_20856 = listed({element(p_20863, 0.0), Value(y_20866)}));
}
}
(void)f2108(run9_20854, c2_20645);
}
} }
(void)({ const Value t33576 = ({ const Value t33575[] = {sno_20662, Value(0.85)}; call(css12_20646, undefined, t33575, uint32_t(2)); }); set(c2_20645, NM(27), t33576, SITE(21585)); t33576; });
(void)({ const Value t33577 = c2_20645; invoke(t33577, NM(204), SITE(21586), nullptr, uint32_t(0)); });
}
}
{

(void)({ const Value t33578 = c2_20645; invoke(t33578, NM(119), SITE(21587), nullptr, uint32_t(0)); });
(void)({ const Value t33579 = c2_20645; ({ const Value t33580[] = {x02_20674, Value((yb_20673 + 4.0))}; invoke(t33579, NM(326), SITE(21588), t33580, uint32_t(2)); }); });
for (Walk t33581(pts3_20654); t33581.next();) { Value p_20870 = t33581.now();
(void)({ const Value t33582 = c2_20645; ({ const Value t33583[] = {element(p_20870, 0.0), Value(({ Value t33585 = element(p_20870, 1.0); (num(t33585) - ({ Value t33584 = element(p_20870, 2.0); Jmin(num(t33584), (f2110(element(p_20870, 3.0), sd_20666) * num(m3_20656))); })); }))}; invoke(t33582, NM(276), SITE(21589), t33583, uint32_t(2)); }); });
}
(void)({ const Value t33586 = c2_20645; ({ const Value t33587[] = {x12_20675, Value((yb_20673 + 4.0))}; invoke(t33586, NM(276), SITE(21590), t33587, uint32_t(2)); }); });
(void)({ const Value t33588 = c2_20645; invoke(t33588, NM(277), SITE(21591), nullptr, uint32_t(0)); });
(void)({ const Value t33591 = ({ const Value t33589[] = {(less(white2_20653, Value(0.4), 1) ? sno_20662 : ({ const Value t33590[] = {col_20660, G.BLACK7_2528, Value(0.18)}; call(mixc18_20647, undefined, t33590, uint32_t(3)); })), Value((less(white2_20653, Value(0.4), 1) ? 0.9 : 0.8))}; call(css12_20646, undefined, t33589, uint32_t(2)); }); set(c2_20645, NM(27), t33591, SITE(21592)); t33591; });
(void)({ const Value t33592 = c2_20645; invoke(t33592, NM(204), SITE(21593), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 80033
Value w2151(const Call& c) { (void)c;   const Value z_21159 = c.fn->held_()[0]; const Value e_21158 = c.fn->held_()[1];  Value X_21161 = c[0]; 
return add(add(({ const Value t34219[] = {X_21161}; call(z_21159, undefined, t34219, uint32_t(1)); }), e_21158), Value(0.3));
}
// function 80208
Value w2186(const Call& c) { (void)c;   Box* l_21368 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21369 = c[0]; 
return Value(({ Value t34564 = get(q2_21369, NM(126), SITE(22246)); less(t34564, add(l_21368->v, Value(0.55)), 1); }));
}
// function 80257
Value w2212(const Call& c) { (void)c;     Value q2_21423 = c[0]; 
return Value(less(get(q2_21423, NM(763), SITE(22271)), Value(0.3), 1));
}
// clod 83362
Value f2331(Box* RG_22139, Box* rt_22180, Box* ra_22178, Box* rb_22179, Value world_22127, Box* frost_22216, Box* L5_22183, Box* dry6_22217, Box* now4_22208, Box* bare6_22174, Box* carX_22156, Value rill_22207, Box* ground8_22219, Box* rock3_22220, Box* here3_22153, Box* autumn2_22173, Box* doy_22172, Box* snowy7_22215, Box* white2_22177) { Globals& G = *now_; 
Value R6_22868 = element(RG_22139->v, (less(rt_22180->v, Value(0.5), 0) ? ra_22178->v : rb_22179->v)); Value id_22869 = (less(rt_22180->v, Value(0.5), 0) ? ra_22178->v : rb_22179->v); Value so_22870 = ({ const Value t38228[] = {get(get(world_22127, NM(104), SITE(24412)), NM(80), SITE(24413)), id_22869}; call(G.soilOf2_2530, undefined, t38228, uint32_t(2)); }); Value leaf4_22871 = f2605(({ const Value t38229 = L5_22183->v; ({ const Value t38230[] = {f2606(({ const Value t38231 = f2601(get(R6_22868, NM(1533), SITE(24414)), doy_22172); truthy(t38231) ? t38231 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_22127, bare6_22174, doy_22172, here3_22153)}; invoke(t38229, NM(193), SITE(24415), t38230, uint32_t(1)); }); }), undefined, snowy7_22215, white2_22177); double warm16_22872 = (1.0 - num(bare6_22174->v));
return made(SHAPE(463), {carX_22156->v, rill_22207, ground8_22219->v, f2605(rock3_22220->v, Value(0.3), snowy7_22215, white2_22177), f2605(({ const Value t38232 = L5_22183->v; ({ const Value t38233[] = {({ const Value t38236 = so_22870; truthy(t38236) ? t38236 : (truthy(({ const Value t38235 = ({ const Value t38234 = get(R6_22868, NM(744), SITE(24417)); truthy(t38234) ? t38234 : get(R6_22868, NM(1534), SITE(24418)); }); truthy(t38235) ? t38235 : get(R6_22868, NM(1391), SITE(24419)); })) ? get(R6_22868, NM(619), SITE(24416)) : listed({Value(118.0), Value(96.0), Value(72.0)})); })}; invoke(t38232, NM(193), SITE(24420), t38233, uint32_t(1)); }); }), Value(0.4), snowy7_22215, white2_22177), ({ const Value t38237[] = {leaf4_22871, ground8_22219->v, Value(0.3)}; call(G.mixc3_2567, undefined, t38237, uint32_t(3)); }), (truthy(({ const Value t38238 = get(R6_22868, NM(744), SITE(24421)); truthy(t38238) ? t38238 : get(R6_22868, NM(1534), SITE(24422)); })) ? listed({Value(226.0), Value(198.0), Value(146.0)}) : listed({Value(196.0), Value(196.0), Value(122.0)})), Value((truthy(get(R6_22868, NM(744), SITE(24424))) ? 0.55 : (truthy(get(R6_22868, NM(1391), SITE(24423))) ? 0.3 : 0.62))), ({ const Value t38239[] = {Value((num(({ const Value t38240 = get(here3_22153->v, NM(600), SITE(24425)); truthy(t38240) ? t38240 : Value(0.0); })) * 0.02)), Value((-0.3)), Value(0.3)}; call(G.clamp4_264, undefined, t38239, uint32_t(3)); }), ((((warm16_22872 > 0.3) && less(autumn2_22173->v, Value(0.7), 0)) && !truthy(get(R6_22868, NM(1391), SITE(24427)))) ? (truthy(get(R6_22868, NM(744), SITE(24426))) ? listed({listed({Value(214.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}) : listed({listed({Value(224.0), Value(208.0), Value(96.0)}), listed({Value(224.0), Value(226.0), Value(220.0)}), listed({Value(178.0), Value(92.0), Value(82.0)}), listed({Value(146.0), Value(124.0), Value(184.0)})})) : null)});
}
// function 84266
Value w2414(const Call& c) { (void)c;   const Value l_23466 = c.fn->held_()[0];  Value a2_23491 = c[0]; Value __23492 = c[1]; Value i_23493 = c[2]; 
return ((Jmod(num(i_23493), 5.0) == 3.0) ? Value(Jmax(num(a2_23491), num(element(l_23466, i_23493)))) : a2_23491);
}
// herd 85194
Value f2470(Value q2_23937, Value name_23938, Value more8_23939, Box* L5_22183, Box* c2_22125, Box* WX_22184, Box* here3_22153, Box* time_22140, Box* s2_22148, Box* v_22135, Box* land2_22143, Box* animal_22352, Box* lampK_22193, Box* glare2_22200, Box* PX_22161, Box* PY_22162, Box* f3_22146, Box* dz_22138, Box* note2_22231, Value box11_22126, Box* right2_22160, Value world_22127, Box* tone3_22226, Box* airy2_22224, Box* line10_22222, Box* carX_22156, Box* yh_22158, Box* H0_22155, Value st6_22128, Box* keep4_22237, Box* big4_22230, Box* turn8_22142, Box* sunX_22167, Box* view10_22163, Box* along4_22357, Box* inTunnel_22243, Box* vel_22134, Box* k_22145, Box* bot_22159, Box* X0_22261, Box* X1_22262, Box* pale2_22221, Box* white2_22177, Box* here__22181, Box* sky3_22164, Box* lamps4_22196, Box* thick_22202, Box* win3_22205, Box* hour_22201, Box* dew_22229, Box* doy_22172, Box* sunEl_22165, Box* bare6_22174, Box* autumn2_22173, Box* snow2_22175, Box* ra_22178, Box* rb_22179, Box* rt_22180, Box* RG_22139, Box* now4_22208, Box* own9_22133, Box* len3_22144, Box* water5_22242, Box* seaNow_22251, Box* FARS2_22256, Box* motor_22257, Box* across4_22309, Box* frost_22216, Box* dry6_22217, Box* ground8_22219, Box* rock3_22220, Box* smear_22227, Box* ride6_22396, Box* veh_22398, Box* folk4_22350, Box* lives_22346, Box* herd_22354, Box* stroll2_22351, Box* looks_22349, Box* dust2_22355, Box* blinkOn_22356, Box* headlamp_22400, Box* near14_22277, Box* clearOf_22284, Box* kit__22233) { Globals& G = *now_; if (missing(more8_23939)) more8_23939 = Value(object()); 
const Value t41130 = q2_23937; needObject(t41130); Value r4_23940 = get(t41130, NM(61), SITE(26068)); Value z_23941 = get(t41130, NM(493), SITE(26069)); double up__23942 = ((equal(name_23938, TX(2024)) || equal(name_23938, TX(2025))) ? 1.0 : (1.0 - num(({ const Value t41131[] = {get(L5_22183->v, NM(630), SITE(26070)), ({ const Value t41132[] = {Value(12.0)}; call(r4_23940, undefined, t41132, uint32_t(1)); }), Value((-1.5)), Value((-5.5)), Value(1.3)}; call(G.lampAt_2602, undefined, t41131, uint32_t(5)); }))));
if ((up__23942 <= 0.0)) {
return undefined;
}
(void)({ const double t41133 = up__23942; set(c2_22125->v, NM(30), Value(t41133), SITE(26071)); t41133; });
Value k2_23943 = ({ const Value t41134 = element(G.HERD_2685, name_23938); truthy(t41134) ? t41134 : name_23938; }); bool few2_23944 = (((equal(name_23938, TX(2024)) || equal(name_23938, TX(2026))) || equal(name_23938, TX(934))) || equal(name_23938, TX(2025))); Value n3_23945 = ({ const Value t41139 = get(more8_23939, NM(126), SITE(26072)); truthy(t41139) ? t41139 : Value((few2_23944 ? double(i32((2.0 + (num(({ const Value t41135[] = {Value(1.0)}; call(r4_23940, undefined, t41135, uint32_t(1)); })) * 4.0))) | i32(0.0)) : (equal(name_23938, TX(1431)) ? double(i32((1.0 + (num(({ const Value t41136[] = {Value(1.0)}; call(r4_23940, undefined, t41136, uint32_t(1)); })) * 3.0))) | i32(0.0)) : (equal(name_23938, TX(2027)) ? double(i32((5.0 + (num(({ const Value t41137[] = {Value(1.0)}; call(r4_23940, undefined, t41137, uint32_t(1)); })) * 6.0))) | i32(0.0)) : double(i32((4.0 + (num(({ const Value t41138[] = {Value(1.0)}; call(r4_23940, undefined, t41138, uint32_t(1)); })) * 7.0))) | i32(0.0)))))); }); Value hide_23946 = ({ const Value t41141 = ({ const Value t41140 = get(more8_23939, NM(1573), SITE(26073)); truthy(t41140) ? t41140 : element(G.HIDE_2686, name_23938); }); truthy(t41141) ? t41141 : get(G.HIDE_2686, NM(1574), SITE(26074)); }); Value wide4_23947 = ({ const Value t41142 = get(more8_23939, NM(62), SITE(26075)); truthy(t41142) ? t41142 : Value((few2_23944 ? 14.0 : (equal(name_23938, TX(2027)) ? 5.0 : ((equal(name_23938, TX(2028)) || equal(name_23938, TX(2029))) ? 9.0 : 24.0)))); }); Value one11_23948 = element(hide_23946, double(i32(({ Value t41144 = ({ const Value t41143[] = {Value(2.0)}; call(r4_23940, undefined, t41143, uint32_t(1)); }); (num(t41144) * num(lengthOf(hide_23946, SITE(26076)))); })) | i32(0.0))); Value base11_23949 = get(element(G.BEASTS_1948, k2_23943), NM(227), SITE(26077)); Value HD_23950 = ({ const Value t41147 = WX_22184->v; !truthy(t41147) ? t41147 : ({ const Value t41145 = WX_22184->v; ({ const Value t41146[] = {here3_22153->v}; invoke(t41145, NM(1575), SITE(26078), t41146, uint32_t(1)); }); }); });
{ Box* j_23951 = box(Value(0.0));
for (bool t41148 = false;; t41148 = true) { if (t41148) { j_23951 = box(j_23951->v); (j_23951->v = Value((num(j_23951->v) + 1.0)));
 } if (!less(j_23951->v, n3_23945, 0)) break;
{
double T7_23953 = (26.0 + (30.0 * num(f2471(4.0, j_23951, q2_23937)))); double u_23954 = Jmod(({ double t41149 = (num(time_22140->v) / T7_23953); (t41149 + (num(f2471(5.0, j_23951, q2_23937)) * 2.0)); }), 2.0); double half6_23955 = Jmod(u_23954, 1.0); Value step5_23956 = ({ const Value t41150[] = {Value(half6_23955), Value(0.78), Value(0.97)}; call(G.ease_267, undefined, t41150, uint32_t(3)); }); double D__23957 = (1.1 * Jmax(0.5, num(base11_23949))); double to2_23958 = ((u_23954 < 1.0) ? 1.0 : (-1.0)); double X12_23959 = (num(({ Value t41153 = ({ Value t41152 = get(q2_23937, NM(103), SITE(26079)); add(t41152, Value(({ double t41151 = (((num(f2471(0.0, j_23951, q2_23937)) - 0.5) * 2.0) * num(wide4_23947)); (t41151 * (truthy(HD_23950) ? (1.0 - (0.74 * num(get(HD_23950, NM(510), SITE(26080))))) : 1.0)); }))); }); add(t41153, Value(((num(((u_23954 < 1.0) ? step5_23956 : Value((1.0 - num(step5_23956))))) * D__23957) * 2.0))); })) - D__23957); bool walk6_23960 = ((half6_23955 > 0.78) && (half6_23955 < 0.97)); bool wary_23961 = (((few2_23944 && (std::fabs((X12_23959 - num(s2_22148->v))) < 90.0)) && less(v_22135->v, Value(8.0), 1)) || ((({ double t41155 = (num(time_22140->v) - num(({ const Value t41154 = get(land2_22143->v, NM(1451), SITE(26081)); !t41154.none() ? t41154 : Value((-99.0)); }))); (t41155 > (0.3 * num(f2471(0.0, j_23951, q2_23937)))); }) && ({ double t41157 = (num(time_22140->v) - num(({ const Value t41156 = get(land2_22143->v, NM(1451), SITE(26082)); !t41156.none() ? t41156 : Value((-99.0)); }))); (t41157 < (4.0 + (4.0 * num(f2471(3.0, j_23951, q2_23937))))); })) && (std::fabs((X12_23959 - num(s2_22148->v))) < 130.0))); Value col_23962 = (less(f2471(6.0, j_23951, q2_23937), Value(0.65), 0) ? one11_23948 : element(hide_23946, double(i32(({ Value t41158 = f2471(7.0, j_23951, q2_23937); (num(t41158) * num(lengthOf(hide_23946, SITE(26083)))); })) | i32(0.0))));
(void)({ Value t41172 = (truthy(({ const Value t41161 = ({ const Value t41160 = j_23951->v; !truthy(t41160) ? t41160 : Value(equal(k2_23943, TX(906))); }); !truthy(t41161) ? t41161 : Value(less(f2471(8.0, j_23951, q2_23937), Value(0.16), 0)); })) ? TX(2030) : (truthy(({ const bool t41159 = equal(k2_23943, TX(2032)); !t41159 ? Value(t41159) : j_23951->v; })) ? TX(2031) : k2_23943)); f2466(t41172, Value(X12_23959), z_23941, made(SHAPE(483), {(truthy(({ const Value t41164 = ({ const Value t41163 = HD_23950; !truthy(t41163) ? t41163 : Value(({ Value t41162 = get(HD_23950, NM(510), SITE(26085)); less(t41162, Value((0.35 + (0.3 * num(f2471(12.0, j_23951, q2_23937))))), 1); })); }); !truthy(t41164) ? t41164 : Value(!walk6_23960); })) ? get(HD_23950, NM(1576), SITE(26084)) : Value((to2_23958 * ((less(f2471(1.0, j_23951, q2_23937), Value(0.5), 0) && !walk6_23960) ? (-1.0) : 1.0)))), (walk6_23960 ? Value((({ double t41165 = ((num(step5_23956) * D__23957) * 2.0); (t41165 / (num(base11_23949) * 0.8)); }) * M_PI)) : ({ 0.0; undefined; })), Value(((walk6_23960 || wary_23961) ? 0.0 : ({ double t41169 = (truthy(HD_23950) ? (0.42 * num(get(HD_23950, NM(510), SITE(26086)))) : 0.0); Jmax(t41169, ({ double t41168 = (truthy(HD_23950) ? (1.0 - num(get(HD_23950, NM(510), SITE(26087)))) : 1.0); (t41168 * num(({ const Value t41166[] = {Value(std::sin(({ double t41167 = (num(time_22140->v) * (0.1 + (0.08 * num(f2471(9.0, j_23951, q2_23937))))); (t41167 + (num(f2471(3.0, j_23951, q2_23937)) * 6.0)); }))), Value((-0.35)), Value(0.1)}; call(G.ease_267, undefined, t41166, uint32_t(3)); }))); })); }))), element(col_23962, 0.0), element(col_23962, 1.0), ({ double t41170 = (num(time_22140->v) * num(add(Value(1.0), f2471(2.0, j_23951, q2_23937)))); add(Value(t41170), j_23951->v); }), ({ const Value t41171 = get(more8_23939, NM(1010), SITE(26088)); !truthy(t41171) ? t41171 : Value(less(f2471(10.0, j_23951, q2_23937), Value(0.6), 0)); })}), note2_22231, c2_22125, PX_22161, box11_22126, right2_22160, f3_22146, dz_22138, PY_22162, world_22127, land2_22143, tone3_22226, L5_22183, airy2_22224, time_22140, line10_22222, WX_22184, here3_22153, carX_22156, s2_22148, yh_22158, H0_22155, st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, v_22135, vel_22134, k_22145, bot_22159, X0_22261, X1_22262, pale2_22221, white2_22177, here__22181, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); });
if ((equal(name_23938, TX(2024)) && ((num(lampK_22193->v) * num(glare2_22200->v)) > 0.02))) {
{
const Value t41175 = listOf(listed({f2588(Value(X12_23959), z_23941, carX_22156, s2_22148, f3_22146, dz_22138), Value(f2589(({ const Value t41173 = land2_22143->v; ({ const Value t41174[] = {Value(X12_23959), z_23941}; invoke(t41173, NM(81), SITE(26089), t41174, uint32_t(2)); }); }), z_23941, yh_22158, H0_22155, f3_22146, dz_22138))})); Value x12_23964 = element(t41175, 0.0); Value y12_23965 = element(t41175, 1.0); double m3_23966 = (num(f3_22146->v) / num(add(z_23941, dz_22138->v)));
(void)({ Value t41178 = c2_22125->v; ({ const Value t41177 = ({ const Value t41176[] = {listed({Value(190.0), Value(230.0), Value(170.0)}), Value(((0.9 * num(lampK_22193->v)) * num(glare2_22200->v)))}; call(G.css2_2566, undefined, t41176, uint32_t(2)); }); set(t41178, NM(27), t41177, SITE(26090)); t41177; }); });
(void)({ const Value t41179 = c2_22125->v; ({ const Value t41180[] = {add(x12_23964, Value((0.8 * m3_23966))), Value((num(y12_23965) - (1.5 * m3_23966))), Value(1.3), Value(1.3)}; invoke(t41179, NM(46), SITE(26091), t41180, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
Value w2470(const Call& c) { (void)c; Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* WX_22184 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* v_22135 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* animal_22352 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_22193 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* glare2_22200 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* note2_22231 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value box11_22126 = c.fn->held_()[16]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value world_22127 = c.fn->held_()[18]; Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st6_22128 = c.fn->held_()[25]; Box* keep4_22237 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big4_22230 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn8_22142 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_22163 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along4_22357 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_22243 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* vel_22134 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* k_22145 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_22221 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here__22181 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_22164 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_22196 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_22202 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* hour_22201 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_22229 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_22175 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_22178 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_22179 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_22180 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now4_22208 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len3_22144 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_22242 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_22256 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_22257 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across4_22309 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_22217 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22220 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride6_22396 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_22398 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk4_22350 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_22346 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_22354 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22351 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22349 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22355 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22356 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22400 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22284 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22233 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2470(c[0], c[1], c[2], L5_22183, c2_22125, WX_22184, here3_22153, time_22140, s2_22148, v_22135, land2_22143, animal_22352, lampK_22193, glare2_22200, PX_22161, PY_22162, f3_22146, dz_22138, note2_22231, box11_22126, right2_22160, world_22127, tone3_22226, airy2_22224, line10_22222, carX_22156, yh_22158, H0_22155, st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, vel_22134, k_22145, bot_22159, X0_22261, X1_22262, pale2_22221, white2_22177, here__22181, sky3_22164, lamps4_22196, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233)); }
// jag 85229
double f2476(Value X_24004, double e_24005, Value world_22127) { Globals& G = *now_; if (missing(e_24005)) e_24005 = 0.0; 
return ({ double t41379 = (0.55 * num(({ const Value t41377[] = {get(world_22127, NM(492), SITE(26206)), Value((985.0 + e_24005)), Value((num(X_24004) / 7.0))}; call(G.noise_269, undefined, t41377, uint32_t(3)); }))); (t41379 + (0.3 * num(({ const Value t41378[] = {get(world_22127, NM(492), SITE(26207)), Value((990.0 + e_24005)), Value((num(X_24004) / 2.3))}; call(G.noise_269, undefined, t41378, uint32_t(3)); })))); });
}
// function 85604
Value w2495(const Call& c) { (void)c;   Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_24081 = c.fn->held_()[2]; Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22127 = c.fn->held_()[4]; Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_24080 = c.fn->held_()[11]; const double m3_24084 = num(c.fn->held_()[12]);  Value X_24092 = c[0]; Value i_24093 = c[1]; 
const Value t41542 = listOf(f2493(X_24092, PX_22161, zf_24081, PY_22162, world_22127, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155)); Value x_24094 = element(t41542, 0.0); Value y_24095 = element(t41542, 1.0);
(void)({ const Value t41543 = c2_22125->v; const Value t41544 = element(t41543, (truthy(i_24093) ? TX(257) : TX(258))); ({ const Value t41545[] = {x_24094, Value((num(y_24095) - f2494(X_24092, g_24080, m3_24084)))}; call(t41544, t41543, t41545, uint32_t(2)); }); });
return undefined;
}
// base11 85762
double f2519(Value X_24209, Value world_22127, Value a2_24181) { 
return ({ double t41916 = Jround(num(({ const Value t41914 = world_22127; ({ const Value t41915[] = {a2_24181}; invoke(t41914, NM(42), SITE(26503), t41915, uint32_t(1)); }); }))); (t41916 + (0.05 * (num(X_24209) - num(a2_24181)))); });
}
// plate6 86063
Value f2535(Value X_24358, Value a2_24359, Value b_24360, Value town2_24361, Value pin_24362, bool US3_24320, Value world_22127, Box* c2_22125, Box* board10_22383, Value z_24321, Box* L5_22183, Value txt_24325, Box* PX_22161, Value box11_22126, Box* right2_22160, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138, Value hot4_24319, Box* PY_22162, Box* smear_22227, Box* line10_22222, Box* yh_22158, Box* H0_22155) { Globals& G = *now_; 
if (!f2531(X_24358, 90.0, PX_22161, z_24321, box11_22126, right2_22160, carX_22156, s2_22148, f3_22146, dz_22138)) {
return undefined;
}
Value q2_24363 = f2532(X_24358, L5_22183, hot4_24319); Value B15_24364 = (US3_24320 ? null : f891(world_22127, X_24358, town2_24361));
(void)({ Value t42244 = c2_22125->v; ({ const Value t42243 = ({ const Value t42242[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t42242, uint32_t(2)); }); set(t42244, NM(26), t42243, SITE(26718)); t42243; }); });
Value wa_24365 = get(({ const Value t42245 = c2_22125->v; ({ const Value t42246[] = {a2_24359}; invoke(t42245, NM(28), SITE(26719), t42246, uint32_t(1)); }); }), NM(29), SITE(26720)); double W9_24366 = (({ Value t42249 = add(wa_24365, Value((truthy(pin_24362) ? 20.0 : 0.0))); Jmax(num(t42249), (truthy(b_24360) ? (num(get(({ const Value t42247 = c2_22125->v; ({ const Value t42248[] = {b_24360}; invoke(t42247, NM(28), SITE(26721), t42248, uint32_t(1)); }); }), NM(29), SITE(26722))) * 0.92) : 0.0)); }) + 14.0); double H7_24367 = (truthy(b_24360) ? 30.0 : 18.0); Value ink2_24368 = (truthy(B15_24364) ? (truthy(get(B15_24364, NM(524), SITE(26725))) ? get(B15_24364, NM(190), SITE(26723)) : ({ const Value t42250[] = {get(B15_24364, NM(190), SITE(26724)), G.BLACK8_2646, Value((0.5 * (1.0 - num(q2_24363))))}; call(G.mixc3_2567, undefined, t42250, uint32_t(3)); })) : G.WHITE10_2643); const Value t42259 = listOf(({ Value t42257 = ({ const Value t42251[] = {(US3_24320 ? ({ const Value t42252[] = {listed({Value(8.0), Value(26.0), Value(20.0)}), listed({Value(24.0), Value(92.0), Value(66.0)}), q2_24363}; call(G.mixc3_2567, undefined, t42252, uint32_t(3)); }) : (truthy(B15_24364) ? (truthy(get(B15_24364, NM(524), SITE(26729))) ? get(B15_24364, NM(204), SITE(26726)) : ({ const Value t42253[] = {({ const Value t42254[] = {get(B15_24364, NM(204), SITE(26727)), G.BLACK8_2646, Value(0.8)}; call(G.mixc3_2567, undefined, t42254, uint32_t(3)); }), get(B15_24364, NM(204), SITE(26728)), q2_24363}; call(G.mixc3_2567, undefined, t42253, uint32_t(3)); })) : ({ const Value t42255[] = {get(L5_22183->v, NM(104), SITE(26730)), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.7)}; call(G.mixc3_2567, undefined, t42255, uint32_t(3)); })))}; call(G.css2_2566, undefined, t42251, uint32_t(1)); }); Value t42258 = ({ const Value t42256[] = {(truthy(B15_24364) ? get(B15_24364, NM(68), SITE(26731)) : G.WHITE10_2643), Value(((truthy(B15_24364) ? 0.9 : 0.55) * num(q2_24363)))}; call(G.css2_2566, undefined, t42256, uint32_t(2)); }); f2528(X_24358, z_24321, Value(1.7), Value(W9_24366), Value(H7_24367), t42257, t42258, Value((truthy(B15_24364) ? 1.5 : 1.0)), f3_22146, dz_22138, PX_22161, PY_22162, world_22127, smear_22227, line10_22222, c2_22125, carX_22156, s2_22148, yh_22158, H0_22155); })); Value x_24369 = element(t42259, 0.0); Value y_24370 = element(t42259, 1.0); Value ax2_24371 = (truthy(pin_24362) ? add(x_24369, Value(10.0)) : x_24369);
(void)({ Value t42261 = (truthy(b_24360) ? Value((num(y_24370) - 2.0)) : add(y_24370, Value(4.0))); f2533(a2_24359, ax2_24371, t42261, ({ const Value t42260[] = {ink2_24368, (truthy(B15_24364) ? Value(1.0) : q2_24363)}; call(G.css2_2566, undefined, t42260, uint32_t(2)); }), Value(12.0), undefined, c2_22125); });
if (truthy(pin_24362)) {
(void)({ Value t42263 = c2_22125->v; double t42264 = ((num(ax2_24371) - (num(wa_24365) / 2.0)) - 13.0); double t42265 = (num(y_24370) - 6.4); f1969(t42263, t42264, t42265, ({ const Value t42262[] = {ink2_24368, (truthy(B15_24364) ? Value(1.0) : q2_24363)}; call(G.css2_2566, undefined, t42262, uint32_t(2)); })); });
}
if (truthy(b_24360)) {
(void)({ Value t42268 = add(y_24370, Value(11.0)); f2533(b_24360, x_24369, t42268, ({ const Value t42266[] = {(truthy(B15_24364) ? ink2_24368 : ({ const Value t42267[] = {get(G.C_30, NM(211), SITE(26732))}; call(G.hex5_2565, undefined, t42267, uint32_t(1)); })), (truthy(B15_24364) ? Value(0.88) : q2_24363)}; call(G.css2_2566, undefined, t42266, uint32_t(2)); }), Value(11.0), Value(500.0), c2_22125); });
}
(void)({ const double t42269 = 1.0; set(c2_22125->v, NM(30), Value(t42269), SITE(26733)); t42269; });
return undefined;
}
// function 86153
Value w2541(const Call& c) { (void)c;   Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24409 = c[0]; Value i_24410 = c[1]; 
return (truthy(i_24410) ? ({ const Value t42369 = c2_22125->v; ({ Arr* t42370 = array(1); spread(t42370, q2_24409); const Value t42370r = invoke(t42369, NM(276), SITE(26796), t42370->a, uint32_t(t42370->n)); keep(t42370); t42370r; }); }) : ({ const Value t42371 = c2_22125->v; ({ Arr* t42372 = array(1); spread(t42372, q2_24409); const Value t42372r = invoke(t42371, NM(326), SITE(26797), t42372->a, uint32_t(t42372->n)); keep(t42372); t42372r; }); }));
}
// turn8 82133
Value f2587(Value key7_24754, Value rate_24755, Box* gone__22141) { 
return ({ const Value t43193 = gone__22141->v; ({ const Value t43194[] = {key7_24754, rate_24755}; invoke(t43193, NM(639), SITE(27274), t43194, uint32_t(2)); }); });
}
Value w2587(const Call& c) { (void)c; Box* gone__22141 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2587(c[0], c[1], gone__22141)); }
// rigTrailer 90079
bool f2778(Value K2_25627, Value o_25628, Value z_25629, Value H7_25630) { Globals& G = *now_; 
Value q2_25631 = ({ Value t44576 = G.RIG_2863; element(t44576, get(o_25628, NM(152), SITE(28276))); });
if (!truthy(q2_25631)) {
return false;
}
(void)f2776(K2_25627, o_25628, z_25629, H7_25630, 1.0, Value(function(w2779, "", 3, {o_25628, q2_25631, K2_25627, z_25629}, 2)));
return true;
}
Value w2778(const Call& c) { (void)c;  return Value(f2778(c[0], c[1], c[2], c[3])); }
// X 92064
Value f2875(Value a2_26355, Value x_26336, Value m3_26338) { 
return add(x_26336, Value((num(a2_26355) * num(m3_26338))));
}
// function 92267
Value w2891(const Call& c) { Globals& G = *now_; (void)c;   const Value z_26442 = c.fn->held_()[0]; const double X_26440 = num(c.fn->held_()[1]); const Value w_26441 = c.fn->held_()[2];  Value q2_26443 = c[0]; 
return Value(((({ Value t46196 = get(q2_26443, NM(493), SITE(29259)); less(t46196, Value((num(z_26442) - 25.0)), 1); }) && ({ Value t46199 = add(Value(X_26440), w_26441); less(t46199, Value(({ Value t46198 = get(q2_26443, NM(103), SITE(29260)); (num(t46198) - num(({ Value t46197 = G.HALF3_2929; element(t46197, get(q2_26443, NM(478), SITE(29261))); }))); })), 1); })) && less(Value(X_26440), ({ Value t46201 = get(q2_26443, NM(103), SITE(29262)); add(t46201, ({ Value t46200 = G.HALF3_2929; element(t46200, get(q2_26443, NM(478), SITE(29263))); })); }), 0)));
}
// edge8 93153
Value f2930(Value h4_26668, Value edges2_26650, double a3_26640, double b_26641, double st6_26633, Value K2_26614, Value D11_26635, double sh4_26636, Value z_26616, double m3_26631, Value sd_26630, Value i0_26617, Value dx_26620) { 
if (truthy(element(edges2_26650, h4_26668))) {
return element(edges2_26650, h4_26668);
}
Value l_26669 = ({ const Value t46911 = Value(array()); put(edges2_26650, h4_26668, t46911); t46911; });
{ double i_26670 = a3_26640;
for (; (i_26670 <= (b_26641 + st6_26633)); (void)(i_26670 = (i_26670 + st6_26633))) {
(void)({ const Value t46913 = l_26669; ({ const Value t46914[] = {f2928(Value(Jmin(i_26670, b_26641)), h4_26668, K2_26614, D11_26635, sh4_26636, z_26616, m3_26631, sd_26630, i0_26617, dx_26620)}; invoke(t46913, NM(2), SITE(29622), t46914, uint32_t(1)); }); });
} }
return l_26669;
}
// h4 93260
Value f2939(double o_26760, Value sd_26630, Value at20_26734, Box* e_26748, Box* g_26753) { Globals& G = *now_; 
return ({ const Value t46934[] = {sd_26630, Value((1690.0 + o_26760)), at20_26734, ({ double t46935 = (num(e_26748->v) * 8.0); add(Value(t46935), g_26753->v); })}; call(G.hash_268, undefined, t46934, uint32_t(4)); });
}
// function 97019
Value w2951(const Call& c) { (void)c;   const double a2_26856 = num(c.fn->held_()[0]); const double w_26857 = num(c.fn->held_()[1]); const double h4_26858 = num(c.fn->held_()[2]);  Value u_26875 = c[0]; 
return listed({Value((a2_26856 + (w_26857 * num(u_26875)))), Value(((h4_26858 - 3.0) + (2.6 * std::fabs(std::sin(((num(u_26875) * M_PI) * 3.0))))))});
}
// kraalRing 97977
Value f2994(Value K2_27112, Value P15_27113, Value mat5_27114, double x_27115, double r4_27116, Value s2_27117) { 
Value wood5_27118 = ({ const Value t47759[] = {listed({Value(132.0), Value(108.0), Value(86.0)})}; call(mat5_27114, undefined, t47759, uint32_t(1)); });
return made(SHAPE(520), {Value(function(w2996, "back", 0, {Value(x_27115), Value(r4_27116), s2_27117, P15_27113, wood5_27118}, 2)), Value(function(w2997, "front", 0, {Value(x_27115), Value(r4_27116), s2_27117, P15_27113, wood5_27118}, 2))});
}
// open11 103657
Value f3187(double X_28678, Value world_28666, Value sd_28669, Value K2_28653, Value z_28654) { Globals& G = *now_; 
return ({ const Value t51168 = ({ const Value t51165 = ({ const Value t51162 = ({ const bool t51159 = (less(({ const Value t51154 = world_28666; ({ const Value t51155[] = {Value(X_28678), Value(function(w3188, "", 1, {}, 2))}; invoke(t51154, NM(267), SITE(32190), t51155, uint32_t(2)); }); }), Value(0.55), 1) && less(({ const Value t51156[] = {sd_28669, Value(2321.0), Value((X_28678 / 700.0))}; call(G.noise_269, undefined, t51156, uint32_t(3)); }), Value((-0.42)), 1)); !t51159 ? Value(t51159) : ({ const Value t51157 = K2_28653; ({ const Value t51158[] = {Value(X_28678), Value(26.0)}; invoke(t51157, NM(598), SITE(32191), t51158, uint32_t(2)); }); }); }); !truthy(t51162) ? t51162 : Value(!truthy(({ const Value t51160 = get(K2_28653, NM(450), SITE(32192)); ({ const Value t51161[] = {Value(function(w3189, "", 1, {Value(X_28678)}, 2))}; invoke(t51160, NM(73), SITE(32193), t51161, uint32_t(1)); }); }))); }); !truthy(t51165) ? t51165 : Value(less(({ const Value t51163 = get(K2_28653, NM(104), SITE(32194)); ({ const Value t51164[] = {Value(X_28678), z_28654}; invoke(t51163, NM(137), SITE(32195), t51164, uint32_t(2)); }); }), Value(0.8), 1)); }); !truthy(t51168) ? t51168 : Value(less(({ const Value t51166 = get(K2_28653, NM(104), SITE(32196)); ({ const Value t51167[] = {Value(X_28678), z_28654}; invoke(t51166, NM(599), SITE(32197), t51167, uint32_t(2)); }); }), Value(1.0), 0)); });
}
// hotel2 111506
Value f3324(Value K2_29968, Value P15_29969, Value r4_29970, Value mat5_29971, Value i_29972, Value G23_29973, Value X_29974) { Globals& G = *now_; 
const Value t53689 = K2_29968; needObject(t53689); Value L5_29975 = get(t53689, NM(207), SITE(33631)); double fl_29976 = (2.0 + double(i32((num(({ const Value t53690[] = {Value(1.0)}; call(r4_29970, undefined, t53690, uint32_t(1)); })) * 2.6)) | i32(0.0))); double h4_29977 = 3.1; double y02_29978 = 4.0; double top3_29979 = (y02_29978 + (fl_29976 * h4_29977)); double a2_29980 = 0.7; double w_29981 = ({ double t53692 = (num(G23_29973) - 1.6); (t53692 - (2.4 * num(({ const Value t53691[] = {Value(2.0)}; call(r4_29970, undefined, t53691, uint32_t(1)); })))); }); double mid__29982 = (a2_29980 + (w_29981 / 2.0)); double kind3_29983 = double(i32((num(({ const Value t53693[] = {Value(3.0)}; call(r4_29970, undefined, t53693, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall6_29984 = ({ const Value t53694[] = {({ Value t53696 = G.PASTEL_3426; element(t53696, double(i32((num(({ const Value t53695[] = {Value(4.0)}; call(r4_29970, undefined, t53695, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_29971, undefined, t53694, uint32_t(1)); }); Value trim2_29985 = ({ const Value t53697[] = {({ Value t53699 = G.TRIM_3427; element(t53699, double(i32((num(({ const Value t53698[] = {Value(5.0)}; call(r4_29970, undefined, t53698, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_29971, undefined, t53697, uint32_t(1)); }); Value pale2_29986 = ({ const Value t53700[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_29971, undefined, t53700, uint32_t(1)); }); Value col_29987 = ({ Value t53703 = G.NEON3_3181; element(t53703, ({ Value t53702 = G.TUBES_3428; element(t53702, double(i32((num(({ const Value t53701[] = {Value(6.0)}; call(r4_29970, undefined, t53701, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value two11_29988 = ({ Value t53706 = G.NEON3_3181; element(t53706, ({ Value t53705 = G.TUBES_3428; element(t53705, double(i32((num(({ const Value t53704[] = {Value(7.0)}; call(r4_29970, undefined, t53704, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value name_29989 = ({ Value t53708 = G.HOTELS_3481; element(t53708, Jmod((Jmod(({ double t53707 = (num(i_29972) * 5.0); (t53707 + double(i32(num(get(get(K2_29968, NM(500), SITE(33632)), NM(492), SITE(33633)))) | i32(0.0))); }), 12.0) + 12.0), 12.0)); }); bool big4_29990 = less(get(P15_29969, NM(302), SITE(33634)), Value(4.0), 1); bool vert_29991 = ((kind3_29983 == 2.0) || ((!(kind3_29983 == 1.0) && less(lengthOf(name_29989, SITE(33635)), Value(8.0), 0)) && less(({ const Value t53709[] = {Value(15.0)}; call(r4_29970, undefined, t53709, uint32_t(1)); }), Value(0.6), 0))); Value sign4_29992 = ({ const Value t53710 = K2_29968; ({ const Value t53711[] = {({ const Value t53712 = col_29987; ({ const Value t53713[] = {Value(function(w3325, "", 1, {}, 2))}; invoke(t53712, NM(16), SITE(33636), t53713, uint32_t(1)); }); }), col_29987, ({ const Value t53714[] = {get(L5_29975, NM(65), SITE(33637)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t53714, uint32_t(3)); })}; invoke(t53710, NM(556), SITE(33638), t53711, uint32_t(3)); }); }); double W9_29993 = ((kind3_29983 == 2.0) ? (w_29981 * 0.3) : (w_29981 * 0.26)); bool night11_29994 = less(get(L5_29975, NM(65), SITE(33639)), Value(0.01), 1);
if ((kind3_29983 == 1.0)) {
(void)({ const Value t53715 = P15_29969; ({ const Value t53716[] = {listed({listed({Value(a2_29980), Value(0.0)}), listed({Value(a2_29980), Value(top3_29979)}), listed({Value(((a2_29980 + w_29981) - 2.4)), Value(top3_29979)}), listed({Value((a2_29980 + w_29981)), Value(top3_29979), Value((a2_29980 + w_29981)), Value((top3_29979 - 2.4))}), listed({Value((a2_29980 + w_29981)), Value(0.0)})}), wall6_29984}; invoke(t53715, NM(747), SITE(33640), t53716, uint32_t(2)); }); });
} else {
(void)({ const Value t53717 = P15_29969; ({ const Value t53718[] = {Value(a2_29980), Value(0.0), Value(w_29981), Value(top3_29979), wall6_29984}; invoke(t53717, NM(476), SITE(33641), t53718, uint32_t(5)); }); });
}
double cx_29995 = ((kind3_29983 == 2.0) ? ((a2_29980 + (W9_29993 / 2.0)) + 0.6) : mid__29982); double H7_29996 = ((kind3_29983 == 2.0) ? 4.2 : (1.5 + (1.2 * num(({ const Value t53719[] = {Value(9.0)}; call(r4_29970, undefined, t53719, uint32_t(1)); })))));
(void)({ const Value t53720 = P15_29969; ({ const Value t53721[] = {Value((a2_29980 - 0.1)), Value((top3_29979 - 0.15)), Value((w_29981 + ((kind3_29983 == 1.0) ? (-2.0) : 0.2))), Value(0.5), trim2_29985}; invoke(t53720, NM(476), SITE(33642), t53721, uint32_t(5)); }); });
if (!(kind3_29983 == 1.0)) {
{
(void)({ const Value t53722 = P15_29969; ({ const Value t53723[] = {listed({listed({Value((cx_29995 - W9_29993)), Value(top3_29979)}), listed({Value((cx_29995 - W9_29993)), Value((top3_29979 + (H7_29996 * 0.4)))}), listed({Value((cx_29995 - (W9_29993 * 0.62))), Value((top3_29979 + (H7_29996 * 0.4)))}), listed({Value((cx_29995 - (W9_29993 * 0.62))), Value((top3_29979 + (H7_29996 * 0.75)))}), listed({Value((cx_29995 - (W9_29993 * 0.3))), Value((top3_29979 + (H7_29996 * 0.75)))}), listed({Value((cx_29995 - (W9_29993 * 0.3))), Value((top3_29979 + H7_29996))}), listed({Value((cx_29995 + (W9_29993 * 0.3))), Value((top3_29979 + H7_29996))}), listed({Value((cx_29995 + (W9_29993 * 0.3))), Value((top3_29979 + (H7_29996 * 0.75)))}), listed({Value((cx_29995 + (W9_29993 * 0.62))), Value((top3_29979 + (H7_29996 * 0.75)))}), listed({Value((cx_29995 + (W9_29993 * 0.62))), Value((top3_29979 + (H7_29996 * 0.4)))}), listed({Value((cx_29995 + W9_29993)), Value((top3_29979 + (H7_29996 * 0.4)))}), listed({Value((cx_29995 + W9_29993)), Value(top3_29979)})}), wall6_29984}; invoke(t53722, NM(562), SITE(33643), t53723, uint32_t(2)); }); });
(void)({ const Value t53724 = P15_29969; ({ const Value t53725[] = {Value((cx_29995 - (W9_29993 * 0.62))), Value((y02_29978 - 0.4)), Value((W9_29993 * 1.24)), Value(((top3_29979 - y02_29978) + (H7_29996 * 0.75))), wall6_29984, Value(true)}; invoke(t53724, NM(476), SITE(33644), t53725, uint32_t(6)); }); });
}
}
{ double e_30002 = 0.0;
for (; (e_30002 < fl_29976); (e_30002 = (e_30002 + 1.0))) {
{
double y_30003 = ((y02_29978 + (e_30002 * h4_29977)) + 0.75);
if ((kind3_29983 == 1.0)) {
{
{ double q2_30004 = 0.0;
for (; (q2_30004 < 6.0); (q2_30004 = (q2_30004 + 1.0))) {
(void)({ const Value t53728 = P15_29969; ({ const Value t53729[] = {Value(((a2_29980 + 0.8) + ((q2_30004 * (w_29981 - 1.6)) / 6.0))), Value(y_30003), Value((((w_29981 - 1.6) / 6.0) - 0.12)), Value(1.5), ({ const Value t53730[] = {K2_29968, ({ const Value t53731[] = {i_29972, Value(e_30002), Value(q2_30004)}; call(G.hash_268, undefined, t53731, uint32_t(3)); })}; call(G.pane7_3185, undefined, t53730, uint32_t(2)); }), Value(big4_29990)}; invoke(t53728, NM(476), SITE(33645), t53729, uint32_t(6)); }); });
} }
(void)({ const Value t53732 = P15_29969; ({ const Value t53733[] = {Value((a2_29980 - 0.1)), Value((y_30003 + 1.62)), Value((w_29981 + 0.3)), Value(0.22), trim2_29985}; invoke(t53732, NM(476), SITE(33646), t53733, uint32_t(5)); }); });
(void)({ const Value t53734 = P15_29969; ({ const Value t53735[] = {Value((a2_29980 - 0.1)), Value((y_30003 - 0.3)), Value((w_29981 + 0.3)), Value(0.16), pale2_29986, Value(false)}; invoke(t53734, NM(476), SITE(33647), t53735, uint32_t(6)); }); });
}
} else {
{
Value l_30005 = listed({listed({Value((a2_29980 + 0.8)), Value(((cx_29995 - (W9_29993 * 0.62)) - 0.4))}), listed({Value(((cx_29995 + (W9_29993 * 0.62)) + 0.4)), Value(((a2_29980 + w_29981) - 0.8))})});
for (Walk t53736(l_30005); t53736.next();) { const Value t53737 = listOf(t53736.now()); Value p_30006 = element(t53737, 0.0); Value q2_30007 = element(t53737, 1.0);
{
double n3_30008 = Jmax(0.0, std::floor(((num(q2_30007) - num(p_30006)) / 2.3)));
{ double v_30009 = 0.0;
for (; (v_30009 < n3_30008); (v_30009 = (v_30009 + 1.0))) {
{
double x_30010 = (num(add(p_30006, Value((({ double t53739 = (v_30009 + 0.5); (t53739 * (num(q2_30007) - num(p_30006))); }) / n3_30008)))) - 0.85);
(void)({ const Value t53740 = P15_29969; ({ const Value t53741[] = {Value(x_30010), Value(y_30003), Value(1.7), Value(1.5), ({ const Value t53742[] = {K2_29968, ({ const Value t53743[] = {i_29972, Value(e_30002), Value(double(i32(num(add(Value(v_30009), p_30006))) | i32(0.0)))}; call(G.hash_268, undefined, t53743, uint32_t(3)); })}; call(G.pane7_3185, undefined, t53742, uint32_t(2)); }), Value(big4_29990)}; invoke(t53740, NM(476), SITE(33648), t53741, uint32_t(6)); }); });
if (big4_29990) {
(void)({ const Value t53744 = P15_29969; ({ const Value t53745[] = {listed({listed({listed({Value((x_30010 + 0.85)), Value(y_30003)}), listed({Value((x_30010 + 0.85)), Value((y_30003 + 1.5))})})}), ({ const Value t53746 = K2_29968; ({ const Value t53747[] = {G.BLACK15_3424, Value(0.3)}; invoke(t53746, NM(555), SITE(33649), t53747, uint32_t(2)); }); }), Value(0.7)}; invoke(t53744, NM(210), SITE(33650), t53745, uint32_t(3)); }); });
}
}
} }
if (truthy(n3_30008)) {
(void)({ const Value t53748 = P15_29969; ({ const Value t53749[] = {Value((num(p_30006) - 0.2)), Value((y_30003 + 1.62)), Value(((num(q2_30007) - num(p_30006)) + 0.4)), Value(0.24), pale2_29986}; invoke(t53748, NM(476), SITE(33651), t53749, uint32_t(5)); }); });
}
}
}
if (((less(({ const Value t53750[] = {Value(10.0)}; call(r4_29970, undefined, t53750, uint32_t(1)); }), Value(0.5), 0) && !(kind3_29983 == 2.0)) && !(less(lengthOf(name_29989, SITE(33652)), Value(8.0), 0) && less(({ const Value t53751[] = {Value(15.0)}; call(r4_29970, undefined, t53751, uint32_t(1)); }), Value(0.6), 0)))) {
(void)({ const Value t53752 = P15_29969; ({ const Value t53753[] = {Value((cx_29995 - 0.9)), Value(y_30003), Value(1.8), Value(1.5), ({ const Value t53754[] = {K2_29968, ({ const Value t53755[] = {i_29972, Value(e_30002), Value(77.0)}; call(G.hash_268, undefined, t53755, uint32_t(3)); })}; call(G.pane7_3185, undefined, t53754, uint32_t(2)); }), Value(big4_29990)}; invoke(t53752, NM(476), SITE(33653), t53753, uint32_t(6)); }); });
}
}
}
}
} }
if (!(kind3_29983 == 1.0)) {
{
Value fins2_30011 = (less(({ const Value t53756[] = {Value(10.0)}; call(r4_29970, undefined, t53756, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(((-W9_29993) * 0.5)), Value((W9_29993 * 0.5))}) : (vert_29991 ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-0.8)), Value(0.0), Value(0.8)})));
(void)({ const Value t53757 = P15_29969; ({ const Value t53758[] = {({ const Value t53759 = fins2_30011; ({ const Value t53760[] = {Value(function(w3326, "", 1, {Value(cx_29995), Value(y02_29978), Value(top3_29979), Value(H7_29996)}, 2))}; invoke(t53759, NM(16), SITE(33654), t53760, uint32_t(1)); }); }), trim2_29985, Value(Jmax(1.4, (0.26 * num(get(P15_29969, NM(302), SITE(33655))))))}; invoke(t53757, NM(210), SITE(33656), t53758, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t53761 = P15_29969; ({ const Value t53762[] = {({ Arr* t53763 = array(3); t53763->push(listed({listed({Value((a2_29980 + 1.0)), Value((top3_29979 + 1.1))}), listed({Value(((a2_29980 + w_29981) - 3.0)), Value((top3_29979 + 1.1))})})); t53763->push(listed({listed({Value((a2_29980 + 1.0)), Value((top3_29979 + 0.6))}), listed({Value(((a2_29980 + w_29981) - 3.0)), Value((top3_29979 + 0.6))})})); spread(t53763, ({ const Value t53764 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t53765[] = {Value(function(w3327, "", 1, {Value(a2_29980), Value(w_29981), Value(top3_29979)}, 2))}; invoke(t53764, NM(16), SITE(33657), t53765, uint32_t(1)); }); })); Value{t53763}; }), pale2_29986, Value(1.1)}; invoke(t53761, NM(210), SITE(33658), t53762, uint32_t(3)); }); });
(void)({ const Value t53766 = P15_29969; ({ const Value t53767[] = {listed({listed({listed({Value((a2_29980 + 3.0)), Value((top3_29979 + 0.4))}), listed({Value((a2_29980 + 3.0)), Value((top3_29979 + 6.0))})})}), trim2_29985, Value(1.5)}; invoke(t53766, NM(210), SITE(33659), t53767, uint32_t(3)); }); });
for (Walk t53768(listed({Value(1.4), Value(2.8)})); t53768.next();) { Value x_30014 = t53768.now();
(void)({ const Value t53769 = P15_29969; ({ const Value t53770[] = {Value(((a2_29980 + w_29981) - num(x_30014))), Value(2.2), Value(0.45), ({ const Value t53771[] = {K2_29968, ({ const Value t53772[] = {Value(11.0)}; call(r4_29970, undefined, t53772, uint32_t(1)); })}; call(G.pane7_3185, undefined, t53771, uint32_t(2)); })}; invoke(t53769, NM(349), SITE(33660), t53770, uint32_t(4)); }); });
}
}
}
(void)({ const Value t53773 = P15_29969; ({ const Value t53774[] = {Value((a2_29980 + 0.5)), Value(0.5), Value((w_29981 - 1.0)), Value(2.6), ({ const Value t53775 = K2_29968; ({ const Value t53776[] = {({ const Value t53777 = K2_29968; ({ const Value t53778[] = {({ const Value t53779 = L5_29975; ({ const Value t53780[] = {listed({Value(86.0), Value(78.0), Value(74.0)})}; invoke(t53779, NM(193), SITE(33661), t53780, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.8 * num(get(L5_29975, NM(65), SITE(33662)))))}; invoke(t53777, NM(556), SITE(33663), t53778, uint32_t(3)); }); })}; invoke(t53775, NM(555), SITE(33664), t53776, uint32_t(1)); }); })}; invoke(t53773, NM(476), SITE(33665), t53774, uint32_t(5)); }); });
{ double e_30015 = 0.0;
for (; (e_30015 < 4.0); (e_30015 = (e_30015 + 1.0))) {
(void)({ const Value t53782 = P15_29969; ({ const Value t53783[] = {Value(((a2_29980 + 1.2) + ((e_30015 * (w_29981 - 2.6)) / 4.0))), Value(0.7), Value((((w_29981 - 2.6) / 4.0) - 0.4)), Value(2.1), ({ const Value t53784 = K2_29968; ({ const Value t53785[] = {({ const Value t53786 = K2_29968; ({ const Value t53787[] = {({ const Value t53788 = L5_29975; ({ const Value t53789[] = {listed({Value(112.0), Value(146.0), Value(152.0)})}; invoke(t53788, NM(193), SITE(33666), t53789, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L5_29975, NM(65), SITE(33667)))))}; invoke(t53786, NM(556), SITE(33668), t53787, uint32_t(3)); }); })}; invoke(t53784, NM(555), SITE(33669), t53785, uint32_t(1)); }); }), Value(false)}; invoke(t53782, NM(476), SITE(33670), t53783, uint32_t(6)); }); });
} }
(void)f615(K2_29968, P15_29969, Value((a2_29980 + 1.0)), 0.7, (w_29981 - 2.4), 2.1, i_29972, get(L5_29975, NM(65), SITE(33671)));
(void)({ const Value t53790 = P15_29969; ({ const Value t53791[] = {Value((a2_29980 - 0.5)), Value(3.1), Value((w_29981 + 1.0)), Value(0.5), pale2_29986}; invoke(t53790, NM(476), SITE(33672), t53791, uint32_t(5)); }); });
(void)({ const Value t53792 = P15_29969; ({ const Value t53793[] = {Value((a2_29980 - 0.5)), Value(3.1), Value((w_29981 + 1.0)), Value(0.16), trim2_29985, Value(false)}; invoke(t53792, NM(476), SITE(33673), t53793, uint32_t(6)); }); });
(void)({ const Value t53794 = P15_29969; ({ const Value t53795[] = {({ const Value t53796 = global(NM(122), SITE(33674)); ({ const Value t53797[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3328, "", 2, {Value(a2_29980), Value(w_29981)}, 2))}; invoke(t53796, NM(123), SITE(33675), t53797, uint32_t(2)); }); }), pale2_29986, Value(Jmax(1.3, (0.2 * num(get(P15_29969, NM(302), SITE(33676))))))}; invoke(t53794, NM(210), SITE(33677), t53795, uint32_t(3)); }); });
(void)({ const Value t53798 = P15_29969; ({ const Value t53799[] = {Value((a2_29980 - 0.3)), Value(0.0), Value((w_29981 + 0.6)), Value(0.75), ({ const Value t53800[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(mat5_29971, undefined, t53800, uint32_t(1)); })}; invoke(t53798, NM(476), SITE(33678), t53799, uint32_t(5)); }); });
if (less(({ const Value t53801[] = {Value(12.0)}; call(r4_29970, undefined, t53801, uint32_t(1)); }), Value(0.75), 0)) {
{
Value q2_30018 = ({ const Value t53802[] = {({ Value t53804 = G.SHADE_3429; element(t53804, double(i32((num(({ const Value t53803[] = {Value(13.0)}; call(r4_29970, undefined, t53803, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_29971, undefined, t53802, uint32_t(1)); });
{ double e_30019 = 0.0;
for (; (e_30019 < 3.0); (e_30019 = (e_30019 + 1.0))) {
(void)({ const Value t53806[] = {K2_29968, P15_29969, Value(((a2_29980 + 2.0) + ((e_30019 * (w_29981 - 4.0)) / 2.0))), Value(2.9), q2_30018, Value(0.0)}; call(G.parasol2_3469, undefined, t53806, uint32_t(6)); });
} }
}
}
if (less(get(L5_29975, NM(65), SITE(33679)), Value(0.97), 0)) {
{
{ double e_30020 = 0.0;
for (; (e_30020 < 3.0); (e_30020 = (e_30020 + 1.0))) {
if (less(({ const Value t53808[] = {Value((20.0 + e_30020))}; call(r4_29970, undefined, t53808, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t53809 = K2_29968; ({ const Value t53810[] = {({ Value t53811 = add(add(X_29974, Value(a2_29980)), Value(2.6)); add(t53811, Value(((e_30020 * w_29981) * 0.3))); }), Value(58.6), ({ Obj* t53812 = object(3); copyInto(t53812, ({ const Value t53813 = K2_29968; ({ const Value t53814[] = {Value(({ double t53815 = (num(i_29972) * 3.0); (t53815 + e_30020); }))}; invoke(t53813, NM(631), SITE(33680), t53814, uint32_t(1)); }); })); t53812->put(NM(361), (truthy(double(i32(e_30020) & i32(1.0))) ? TX(1320) : TX(500))); t53812->put(NM(370), Value((less(({ const Value t53816[] = {Value((24.0 + e_30020))}; call(r4_29970, undefined, t53816, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t53812}; })}; invoke(t53809, NM(505), SITE(33681), t53810, uint32_t(3)); }); });
}
} }
}
}
double t_29997 = Jmod((Jmod(num(get(get(K2_29968, NM(268), SITE(33682)), NM(174), SITE(33683))), 24.0) + 24.0), 24.0); double on14_29998 = ({ Value t53821 = ({ const Value t53817[] = {Value(t_29997), Value(16.5), Value(17.5)}; call(G.ease_267, undefined, t53817, uint32_t(3)); }); Jmax(num(t53821), (1.0 - num(({ const Value t53818[] = {Value(t_29997), Value((3.0 + (2.0 * num(({ const Value t53819[] = {Value(14.0)}; call(r4_29970, undefined, t53819, uint32_t(1)); }))))), Value((3.6 + (2.0 * num(({ const Value t53820[] = {Value(14.0)}; call(r4_29970, undefined, t53820, uint32_t(1)); })))))}; call(G.ease_267, undefined, t53818, uint32_t(3)); })))); }); double wink_29999 = ((less(({ const Value t53822[] = {i_29972, Value(5.0)}; call(G.hash_268, undefined, t53822, uint32_t(2)); }), Value(0.12), 0) && less(({ const Value t53823[] = {i_29972, Value(std::floor((num(get(K2_29968, NM(502), SITE(33684))) * 7.0)))}; call(G.hash_268, undefined, t53823, uint32_t(2)); }), Value(0.25), 0)) ? 0.35 : 1.0); double lit8_30000 = (on14_29998 * wink_29999);
if ((kind3_29983 == 1.0)) {
(void)({ const Value t53824[] = {K2_29968, P15_29969, name_29989, Value((mid__29982 - 0.6)), Value((top3_29979 + 1.5)), Value(1.35), sign4_29992, Value(lit8_30000)}; call(G.neonText2_3189, undefined, t53824, uint32_t(8)); });
} else {
if (vert_29991) {
{
Value n3_30021 = lengthOf(name_29989, SITE(33685)); double sh4_30022 = Jmin(1.1, ((((top3_29979 + (H7_29996 * 0.6)) - y02_29978) - 0.4) / num(n3_30021)));
{ double q2_30023 = 0.0;
for (; less(Value(q2_30023), n3_30021, 0); (q2_30023 = (q2_30023 + 1.0))) {
(void)({ const Value t53826[] = {K2_29968, P15_29969, element(name_29989, q2_30023), Value(cx_29995), Value(((top3_29979 + (H7_29996 * 0.62)) - ((q2_30023 + 1.0) * sh4_30022))), Value((sh4_30022 * 0.92)), sign4_29992, Value(lit8_30000)}; call(G.neonText2_3189, undefined, t53826, uint32_t(8)); });
} }
}
} else {
(void)({ const Value t53827[] = {K2_29968, P15_29969, name_29989, Value(cx_29995), Value(3.75), Value(1.15), sign4_29992, Value(lit8_30000)}; call(G.neonText2_3189, undefined, t53827, uint32_t(8)); });
}
}
if ((night11_29994 || (kind3_29983 == 1.0))) {
{ double e_30024 = 0.0;
for (; (e_30024 < fl_29976); (e_30024 = (e_30024 + 1.0))) {
{
double y_30025 = ((y02_29978 + (e_30024 * h4_29977)) + 2.4);
(void)({ const Value t53829[] = {K2_29968, P15_29969, ((kind3_29983 == 1.0) ? listed({listed({listed({Value(a2_29980), Value((y_30025 + 0.3))}), listed({Value((a2_29980 + w_29981)), Value((y_30025 + 0.3))})})}) : listed({listed({listed({Value((a2_29980 + 0.6)), Value((y_30025 + 0.24))}), listed({Value(((cx_29995 - (W9_29993 * 0.62)) - 0.2)), Value((y_30025 + 0.24))})}), listed({listed({Value(((cx_29995 + (W9_29993 * 0.62)) + 0.2)), Value((y_30025 + 0.24))}), listed({Value(((a2_29980 + w_29981) - 0.6)), Value((y_30025 + 0.24))})})})), (truthy(double(i32(e_30024) & i32(1.0))) ? two11_29988 : col_29987), Value(1.2), Value(lit8_30000)}; call(G.tube6_3188, undefined, t53829, uint32_t(6)); });
}
} }
}
if (night11_29994) {
{
(void)({ const Value t53830[] = {K2_29968, P15_29969, listed({listed({listed({Value((a2_29980 - 0.5)), Value(3.06)}), listed({Value(((a2_29980 + w_29981) + 0.5)), Value(3.06)})})}), two11_29988, Value(1.3), Value(lit8_30000)}; call(G.tube6_3188, undefined, t53830, uint32_t(6)); });
if (!(kind3_29983 == 1.0)) {
(void)({ const Value t53831[] = {K2_29968, P15_29969, listed({listed({listed({Value((cx_29995 - W9_29993)), Value((top3_29979 + 0.1))}), listed({Value((cx_29995 - W9_29993)), Value((top3_29979 + (H7_29996 * 0.4)))}), listed({Value((cx_29995 - (W9_29993 * 0.62))), Value((top3_29979 + (H7_29996 * 0.4)))}), listed({Value((cx_29995 - (W9_29993 * 0.62))), Value((top3_29979 + (H7_29996 * 0.75)))}), listed({Value((cx_29995 - (W9_29993 * 0.3))), Value((top3_29979 + (H7_29996 * 0.75)))}), listed({Value((cx_29995 - (W9_29993 * 0.3))), Value((top3_29979 + H7_29996))}), listed({Value((cx_29995 + (W9_29993 * 0.3))), Value((top3_29979 + H7_29996))}), listed({Value((cx_29995 + (W9_29993 * 0.3))), Value((top3_29979 + (H7_29996 * 0.75)))}), listed({Value((cx_29995 + (W9_29993 * 0.62))), Value((top3_29979 + (H7_29996 * 0.75)))}), listed({Value((cx_29995 + (W9_29993 * 0.62))), Value((top3_29979 + (H7_29996 * 0.4)))}), listed({Value((cx_29995 + W9_29993)), Value((top3_29979 + (H7_29996 * 0.4)))}), listed({Value((cx_29995 + W9_29993)), Value((top3_29979 + 0.1))})})}), col_29987, Value(1.3), Value(lit8_30000)}; call(G.tube6_3188, undefined, t53831, uint32_t(6)); });
}
(void)({ const Value t53832[] = {K2_29968, ({ const Value t53833 = P15_29969; ({ const Value t53834[] = {Value(cx_29995)}; invoke(t53833, NM(477), SITE(33686), t53834, uint32_t(1)); }); }), ({ const Value t53835 = P15_29969; ({ const Value t53836[] = {Value((top3_29979 - 2.0))}; invoke(t53835, NM(560), SITE(33687), t53836, uint32_t(1)); }); }), Value((9.0 * num(get(P15_29969, NM(302), SITE(33688))))), col_29987, Value(((0.24 * num(get(L5_29975, NM(65), SITE(33689)))) * lit8_30000))}; call(G.glow3_3187, undefined, t53832, uint32_t(6)); });
}
}
(void)({ double t53840 = (9.0 + (4.0 * num(({ const Value t53837[] = {Value(16.0)}; call(r4_29970, undefined, t53837, uint32_t(1)); })))); double t53841 = ((num(i_29972) * 7.0) + 1.0); Value t53842 = ({ const Value t53838[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_29971, undefined, t53838, uint32_t(1)); }); f3303(K2_29968, P15_29969, Value((-0.4)), Value(t53840), Value(t53841), t53842, (less(({ const Value t53839[] = {Value(17.0)}; call(r4_29970, undefined, t53839, uint32_t(1)); }), Value(0.6), 0) ? TX(2239) : TX(2240))); });
return undefined;
}
Value w3324(const Call& c) { (void)c;  return Value(f3324(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// soon2 115354
bool f3401(Value k_30707, Value q2_30645, Value me_30637, Box* A3_30639, bool idle5_30660, Box* tail4_30657, double u_30658) { 
double x_30708 = ({ double t55717 = ({ Value t55716 = element(get(q2_30645, NM(1715), SITE(34712)), k_30707); (num(t55716) - num(get(me_30637, NM(103), SITE(34713)))); }); (t55717 * num(get(A3_30639->v, NM(370), SITE(34714)))); });
return ((idle5_30660 && (std::fabs(x_30708) < 60.0)) || ((x_30708 > ((-8.0) - num(get(me_30637, NM(85), SITE(34715))))) && less(Value(x_30708), add(add(tail4_30657->v, Value((u_30658 * 7.0))), Value(16.0)), 0)));
}
// gateFace 119780
Value f3693(Value B14_32722, double w_32723, double h4_32724, Value inner_32725) { Globals& G = *now_; 
Value face7_32726 = ({ const Value t60149 = (truthy(inner_32725) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); ({ const Value t60150[] = {Value(function(w3694, "", 1, {}, 2))}; invoke(t60149, NM(16), SITE(37455), t60150, uint32_t(1)); }); }); double x_32727 = ((-w_32723) / 2.0);
for (Walk t60151(listed({Value(0.0), Value(1.0)})); t60151.next();) { Value e_32729 = t60151.now();
{
double y_32730 = ((num(e_32729) * h4_32724) / 2.0);
(void)({ const Value t60152 = B14_32722; ({ const Value t60153[] = {Value(x_32727), Value(y_32730), Value(w_32723), Value((h4_32724 / 2.0)), face7_32726, Value(0.0)}; invoke(t60152, NM(476), SITE(37456), t60153, uint32_t(6)); }); });
for (Walk t60154(listed({Value(0.9), Value(1.5), Value(2.1)})); t60154.next();) { Value r4_32731 = t60154.now();
(void)({ const Value t60155 = B14_32722; ({ const Value t60156[] = {Value(x_32727), (truthy(e_32729) ? add(add(Value(y_32730), r4_32731), Value(0.2)) : Value((((y_32730 + (h4_32724 / 2.0)) - num(r4_32731)) - 0.4))), Value(w_32723), Value(0.14), ({ const Value t60157 = face7_32726; ({ const Value t60158[] = {Value(function(w3695, "", 1, {}, 2))}; invoke(t60157, NM(16), SITE(37457), t60158, uint32_t(1)); }); }), Value(0.0)}; invoke(t60155, NM(476), SITE(37458), t60156, uint32_t(6)); }); });
}
{ double u_32733 = 1.0;
for (; (u_32733 < 6.0); (u_32733 = (u_32733 + 1.0))) {
(void)({ const Value t60160 = B14_32722; ({ const Value t60161[] = {Value(((x_32727 + ((w_32723 * u_32733) / 6.0)) - 0.03)), Value(y_32730), Value(0.06), Value((h4_32724 / 2.0)), ({ const Value t60162 = face7_32726; ({ const Value t60163[] = {Value(function(w3696, "", 1, {}, 2))}; invoke(t60162, NM(16), SITE(37459), t60163, uint32_t(1)); }); }), Value(0.0)}; invoke(t60160, NM(476), SITE(37460), t60161, uint32_t(6)); }); });
} }
(void)({ const Value t60164[] = {B14_32722, Value(x_32727), Value((truthy(e_32729) ? (y_32730 + 0.3) : ((y_32730 + (h4_32724 / 2.0)) - 0.75))), Value(w_32723), Value(0.45)}; call(G.hazard_3779, undefined, t60164, uint32_t(5)); });
(void)({ const Value t60165 = B14_32722; ({ const Value t60166[] = {Value(x_32727), Value((truthy(e_32729) ? y_32730 : ((y_32730 + (h4_32724 / 2.0)) - 0.16))), Value(w_32723), Value(0.16), listed({Value(26.0), Value(28.0), Value(32.0)}), Value(0.0)}; invoke(t60165, NM(476), SITE(37461), t60166, uint32_t(6)); }); });
}
}
return undefined;
}
// dishOn 121043
Value f3741(Value K2_33091, Value P15_33092, double x_33093, Value y_33094, Value R6_33095, Value a2_33096, Value fill_33097, Value foot8_33098) { 
double u_33099 = std::cos(num(a2_33096)); double v_33100 = std::sin(num(a2_33096));
if (truthy(foot8_33098)) {
(void)({ const Value t60966 = P15_33092; ({ const Value t60967[] = {listed({listed({Value((x_33093 - (num(R6_33095) * 0.32))), Value(0.0)}), listed({Value((x_33093 - (num(R6_33095) * 0.1))), y_33094}), listed({Value((x_33093 + (num(R6_33095) * 0.1))), y_33094}), listed({Value((x_33093 + (num(R6_33095) * 0.32))), Value(0.0)})}), foot8_33098}; invoke(t60966, NM(562), SITE(37990), t60967, uint32_t(2)); }); });
}
Value l_33102 = Value(array());
{ double i_33105 = 0.0;
for (; (i_33105 <= 14.0); (i_33105 = (i_33105 + 1.0))) {
{
double e_33106 = ((i_33105 / 7.0) - 1.0);
(void)({ const Value t60969 = l_33102; ({ const Value t60970[] = {({ double t60971 = (((num(R6_33095) * 0.34) * e_33106) * e_33106); f3742(t60971, Value((e_33106 * num(R6_33095))), x_33093, u_33099, v_33100, y_33094); })}; invoke(t60969, NM(2), SITE(37991), t60970, uint32_t(1)); }); });
}
} }
(void)({ const Value t60972 = P15_33092; ({ const Value t60973[] = {l_33102, fill_33097}; invoke(t60972, NM(562), SITE(37992), t60973, uint32_t(2)); }); });
(void)({ const Value t60974 = P15_33092; ({ const Value t60975[] = {listed({listed({({ double t60976 = (num(R6_33095) * 0.34); f3742(t60976, Value((-num(R6_33095))), x_33093, u_33099, v_33100, y_33094); }), f3742((num(R6_33095) * 0.8), Value(0.0), x_33093, u_33099, v_33100, y_33094), f3742((num(R6_33095) * 0.34), R6_33095, x_33093, u_33099, v_33100, y_33094)}), listed({f3742(0.0, Value(0.0), x_33093, u_33099, v_33100, y_33094), f3742((num(R6_33095) * 0.8), Value(0.0), x_33093, u_33099, v_33100, y_33094)})}), null, Value(0.8)}; invoke(t60974, NM(210), SITE(37993), t60975, uint32_t(3)); }); });
(void)({ const Value t60977 = P15_33092; ({ Arr* t60978 = array(4); spread(t60978, f3742((num(R6_33095) * 0.8), Value(0.0), x_33093, u_33099, v_33100, y_33094)); t60978->push(Value((num(R6_33095) * 0.06))); t60978->push(fill_33097); t60978->push(Value(false)); const Value t60978r = invoke(t60977, NM(349), SITE(37994), t60978->a, uint32_t(t60978->n)); keep(t60978); t60978r; }); });
return undefined;
}
// paint4 122454
Value f3769(Value c2_33232, double al_33250, Value x_33243, double u_33244, Value base11_33247, Value css12_33234, Value rock3_33252, Value mixc18_33235, Value L5_33233, Value d_33246, Value snow2_33253, Value far8_33239, Value K2_33231) { Globals& G = *now_; 
(void)({ const Value t61288 = c2_33232; invoke(t61288, NM(35), SITE(38200), nullptr, uint32_t(0)); });
(void)({ const Value t61289 = c2_33232; const Value t61291 = get(t61289, NM(30), SITE(38201)); const double t61292 = (num(t61291) * al_33250); set(t61289, NM(30), Value(t61292), SITE(38202)); t61292; });
double R6_33266 = 24.0; double n3_33267 = 90.0;
(void)({ const Value t61293 = c2_33232; invoke(t61293, NM(119), SITE(38203), nullptr, uint32_t(0)); });
{ double i_33273 = 0.0;
for (; (i_33273 <= n3_33267); (i_33273 = (i_33273 + 1.0))) {
(void)({ const Value t61295 = c2_33232; const Value t61296 = element(t61295, (truthy(i_33273) ? TX(257) : TX(258))); ({ const Value t61297[] = {add(x_33243, Value((f3770(i_33273, n3_33267, R6_33266) * u_33244))), Value(f3767((f3768(Value(f3770(i_33273, n3_33267, R6_33266)), far8_33239) - 380.0), base11_33247, u_33244))}; call(t61296, t61295, t61297, uint32_t(2)); }); });
} }
(void)({ const Value t61298 = c2_33232; ({ const Value t61299[] = {add(x_33243, Value((R6_33266 * u_33244))), add(base11_33247, Value(40.0))}; invoke(t61298, NM(276), SITE(38204), t61299, uint32_t(2)); }); });
(void)({ const Value t61300 = c2_33232; ({ const Value t61301[] = {Value((num(x_33243) - (R6_33266 * u_33244))), add(base11_33247, Value(40.0))}; invoke(t61300, NM(276), SITE(38205), t61301, uint32_t(2)); }); });
(void)({ const Value t61302 = c2_33232; invoke(t61302, NM(277), SITE(38206), nullptr, uint32_t(0)); });
Value g_33269 = ({ const Value t61303 = c2_33232; ({ const Value t61304[] = {Value(0.0), Value(f3767(3400.0, base11_33247, u_33244)), Value(0.0), add(base11_33247, Value(6.0))}; invoke(t61303, NM(301), SITE(38207), t61304, uint32_t(4)); }); });
(void)({ const Value t61305 = g_33269; ({ const Value t61306[] = {Value(0.0), ({ const Value t61307[] = {rock3_33252}; call(css12_33234, undefined, t61307, uint32_t(1)); })}; invoke(t61305, NM(45), SITE(38208), t61306, uint32_t(2)); }); });
(void)({ const Value t61308 = g_33269; ({ const Value t61309[] = {Value(0.6), ({ const Value t61310[] = {({ const Value t61311[] = {rock3_33252, get(L5_33233, NM(579), SITE(38209)), Value(0.12)}; call(mixc18_33235, undefined, t61311, uint32_t(3)); })}; call(css12_33234, undefined, t61310, uint32_t(1)); })}; invoke(t61308, NM(45), SITE(38210), t61309, uint32_t(2)); }); });
(void)({ const Value t61312 = g_33269; ({ const Value t61313[] = {Value(1.0), ({ const Value t61314[] = {({ const Value t61315[] = {rock3_33252, get(L5_33233, NM(579), SITE(38211)), Value(0.55)}; call(mixc18_33235, undefined, t61315, uint32_t(3)); })}; call(css12_33234, undefined, t61314, uint32_t(1)); })}; invoke(t61312, NM(45), SITE(38212), t61313, uint32_t(2)); }); });
(void)({ const Value t61316 = g_33269; set(c2_33232, NM(27), t61316, SITE(38213)); t61316; });
(void)({ const Value t61317 = c2_33232; invoke(t61317, NM(204), SITE(38214), nullptr, uint32_t(0)); });
Value line10_33270 = ({ const Value t61318[] = {d_33246}; call(G.snowOn2_3960, undefined, t61318, uint32_t(1)); });
if (less(line10_33270, Value(3780.0), 0)) {
{
(void)({ const Value t61319 = c2_33232; invoke(t61319, NM(119), SITE(38215), nullptr, uint32_t(0)); });
Value l_33274 = Value(array());
{ double i_33275 = 0.0;
for (; (i_33275 <= n3_33267); (i_33275 = (i_33275 + 1.0))) {
{
double r4_33276 = f3770(i_33275, n3_33267, R6_33266);
if (({ double t61321 = f3768(Value(r4_33276), far8_33239); (t61321 > (num(line10_33270) - 260.0)); })) {
(void)({ const Value t61322 = l_33274; ({ const Value t61323[] = {Value(r4_33276)}; invoke(t61322, NM(2), SITE(38216), t61323, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_33274, SITE(38217)), Value(2.0), 1)) {
{
(void)({ const Value t61324 = l_33274; ({ const Value t61325[] = {Value(function(w3771, "", 2, {c2_33232, x_33243, Value(u_33244), far8_33239, base11_33247}, 2))}; invoke(t61324, NM(21), SITE(38218), t61325, uint32_t(1)); }); });
Value a2_33277 = element(l_33274, 0.0); Value b_33278 = ({ const Value t61326 = l_33274; ({ const Value t61327[] = {Value((-1.0))}; invoke(t61326, NM(81), SITE(38219), t61327, uint32_t(1)); }); }); double k_33279 = 46.0;
{ double i_33282 = k_33279;
for (; (i_33282 >= 0.0); (i_33282 = (i_33282 - 1.0))) {
{
Value r4_33283 = ({ const Value t61329[] = {a2_33277, b_33278, Value((i_33282 / k_33279))}; call(G.mix3_265, undefined, t61329, uint32_t(3)); }); double t_33284 = (truthy(double(i32(i_33282) & i32(1.0))) ? 1.0 : 0.0); double h4_33285 = ({ double t61333 = f3768(r4_33283, far8_33239); Jmin(t61333, num(({ Value t61332 = add(line10_33270, Value(((truthy(t_33284) ? (-240.0) : 210.0) * (0.5 + (0.9 * num(({ const Value t61330[] = {Value(9.0), Value(i_33282)}; call(G.hash_268, undefined, t61330, uint32_t(2)); }))))))); add(t61332, Value((160.0 * num(({ const Value t61331[] = {Value(3.0), Value(8.0), Value((num(r4_33283) * 2.0))}; call(G.noise_269, undefined, t61331, uint32_t(3)); }))))); }))); });
(void)({ const Value t61334 = c2_33232; ({ const Value t61335[] = {add(x_33243, Value(({ double t61337 = (num(r4_33283) * u_33244); (t61337 * num(({ const Value t61336[] = {Value(0.9), Value(1.0), Value(t_33284)}; call(G.mix3_265, undefined, t61336, uint32_t(3)); }))); }))), Value(f3767((h4_33285 - 380.0), base11_33247, u_33244))}; invoke(t61334, NM(276), SITE(38220), t61335, uint32_t(2)); }); });
}
} }
(void)({ const Value t61338 = c2_33232; invoke(t61338, NM(277), SITE(38221), nullptr, uint32_t(0)); });
(void)({ const Value t61340 = ({ const Value t61339[] = {snow2_33253}; call(css12_33234, undefined, t61339, uint32_t(1)); }); set(c2_33232, NM(27), t61340, SITE(38222)); t61340; });
(void)({ const Value t61341 = c2_33232; invoke(t61341, NM(204), SITE(38223), nullptr, uint32_t(0)); });
}
}
}
}
if (!truthy(far8_33239)) {
{
(void)({ const Value t61342[] = {({ const Value t61343[] = {K2_33231}; call(G.sunSide_1153, undefined, t61343, uint32_t(1)); }), Value(function(w3772, "", 2, {c2_33232, x_33243, Value(u_33244), base11_33247, css12_33234, mixc18_33235, rock3_33252, L5_33233, far8_33239}, 2))}; call(G.halves_1154, undefined, t61342, uint32_t(2)); });
(void)({ const Value t61344 = c2_33232; invoke(t61344, NM(119), SITE(38224), nullptr, uint32_t(0)); });
{ double i_33290 = 0.0;
for (; (i_33290 < 13.0); (i_33290 = (i_33290 + 1.0))) {
{
double q2_33291 = (((i_33290 / 12.0) * 2.0) - 1.0); double r0_33292 = (q2_33291 * 0.9); double r12_33293 = (q2_33291 * (2.4 + (1.4 * num(({ const Value t61346[] = {Value(4.0), Value(i_33290)}; call(G.hash_268, undefined, t61346, uint32_t(2)); }))))); double h0_33294 = ({ double t61348 = ((f3768(Value(r0_33292), far8_33239) - 380.0) - 250.0); (t61348 - (300.0 * num(({ const Value t61347[] = {Value(5.0), Value(i_33290)}; call(G.hash_268, undefined, t61347, uint32_t(2)); })))); });
(void)({ const Value t61349 = c2_33232; ({ const Value t61350[] = {add(x_33243, Value((r0_33292 * u_33244))), Value(f3767(Jmin(h0_33294, (f3768(Value(r0_33292), far8_33239) - 420.0)), base11_33247, u_33244))}; invoke(t61349, NM(326), SITE(38225), t61350, uint32_t(2)); }); });
(void)({ const Value t61351 = c2_33232; ({ const Value t61352[] = {add(x_33243, Value((r12_33293 * u_33244))), Value(f3767(({ double t61354 = (f3768(Value(r12_33293), far8_33239) - 520.0); Jmin(t61354, ((h0_33294 - 700.0) - (500.0 * num(({ const Value t61353[] = {Value(6.0), Value(i_33290)}; call(G.hash_268, undefined, t61353, uint32_t(2)); }))))); }), base11_33247, u_33244))}; invoke(t61351, NM(276), SITE(38226), t61352, uint32_t(2)); }); });
}
} }
(void)({ const Value t61357 = ({ const Value t61355[] = {({ const Value t61356[] = {rock3_33252, get(L5_33233, NM(13), SITE(38227)), Value(0.5)}; call(mixc18_33235, undefined, t61356, uint32_t(3)); }), Value(0.22)}; call(css12_33234, undefined, t61355, uint32_t(2)); }); set(c2_33232, NM(289), t61357, SITE(38228)); t61357; });
(void)({ const double t61358 = 0.9; set(c2_33232, NM(290), Value(t61358), SITE(38229)); t61358; });
(void)({ const Value t61359 = c2_33232; invoke(t61359, NM(291), SITE(38230), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t61360 = c2_33232; invoke(t61360, NM(40), SITE(38231), nullptr, uint32_t(0)); });
return undefined;
}
// vend 123338
Value f3844(Value K2_33909, Value P15_33910, Value a2_33911, Value s2_33912, double w_33913) { Globals& G = *now_; if (missing(w_33913)) w_33913 = 1.02; 
const Value t62719 = K2_33909; needObject(t62719); Value L5_33914 = get(t62719, NM(207), SITE(38993)); Value f3_33915 = ({ const Value t62720[] = {K2_33909}; call(G.near6_3183, undefined, t62720, uint32_t(1)); }); Value q2_33916 = ({ Value t62722 = listed({listed({Value(214.0), Value(40.0), Value(40.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(30.0), Value(92.0), Value(170.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(34.0), Value(128.0), Value(84.0)})}); element(t62722, ({ const Value t62721[] = {s2_33912, Value(5.0)}; call(G.mod2_3970, undefined, t62721, uint32_t(2)); })); }); Value n3_33917 = ({ const Value t62723[] = {K2_33909}; call(G.eve3_3916, undefined, t62723, uint32_t(1)); });
if (less(n3_33917, Value(0.03), 1)) {
{
(void)({ const Value t62724[] = {K2_33909, ({ const Value t62725 = P15_33910; ({ const Value t62726[] = {add(a2_33911, Value((w_33913 / 2.0)))}; invoke(t62725, NM(477), SITE(38994), t62726, uint32_t(1)); }); }), ({ const Value t62727 = P15_33910; ({ const Value t62728[] = {Value(1.1)}; invoke(t62727, NM(560), SITE(38995), t62728, uint32_t(1)); }); }), Value((2.2 * num(get(P15_33910, NM(302), SITE(38996))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.42 * num(n3_33917)))}; call(G.glow3_3187, undefined, t62724, uint32_t(6)); });
}
}
(void)({ const Value t62729 = P15_33910; ({ const Value t62730[] = {a2_33911, Value(0.06), Value(w_33913), Value(1.78), ({ const Value t62731[] = {q2_33916}; call(f3_33915, undefined, t62731, uint32_t(1)); })}; invoke(t62729, NM(476), SITE(38997), t62730, uint32_t(5)); }); });
(void)({ const Value t62732 = P15_33910; ({ const Value t62733[] = {add(a2_33911, Value(0.07)), Value(0.84), Value((w_33913 - 0.14)), Value(0.9), ({ const Value t62734 = K2_33909; ({ const Value t62735[] = {({ const Value t62736 = K2_33909; ({ const Value t62737[] = {({ const Value t62738 = L5_33914; ({ const Value t62739[] = {listed({Value(216.0), Value(224.0), Value(228.0)})}; invoke(t62738, NM(193), SITE(38998), t62739, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), n3_33917}; invoke(t62736, NM(556), SITE(38999), t62737, uint32_t(3)); }); })}; invoke(t62734, NM(555), SITE(39000), t62735, uint32_t(1)); }); })}; invoke(t62732, NM(476), SITE(39001), t62733, uint32_t(5)); }); });
if (less(get(P15_33910, NM(302), SITE(39002)), Value(5.0), 1)) {
{
{ double j_33918 = 0.0;
for (; (j_33918 < 3.0); (j_33918 = (j_33918 + 1.0))) {
{ double e_33919 = 0.0;
for (; (e_33919 < 7.0); (e_33919 = (e_33919 + 1.0))) {
(void)({ const Value t62742 = P15_33910; ({ const Value t62743[] = {({ Value t62744 = add(a2_33911, Value(0.1)); add(t62744, Value(((e_33919 * (w_33913 - 0.2)) / 7.0))); }), Value((0.9 + (j_33918 * 0.28))), Value((((w_33913 - 0.2) / 7.0) * 0.7)), Value(0.19), ({ const Value t62745[] = {({ Value t62747 = G.BAND_3903; element(t62747, Jmod(double(i32(num(add(Value(({ double t62746 = (e_33919 * 3.0); (t62746 + (j_33918 * 5.0)); })), s2_33912))) & i32(255.0)), 9.0)); })}; call(f3_33915, undefined, t62745, uint32_t(1)); }), Value(false)}; invoke(t62742, NM(476), SITE(39003), t62743, uint32_t(6)); }); });
} }
} }
(void)({ const Value t62748 = P15_33910; ({ const Value t62749[] = {listed({listed({listed({add(a2_33911, Value(0.07)), Value(1.16)}), listed({Value((num(add(a2_33911, Value(w_33913))) - 0.07)), Value(1.16)})}), listed({listed({add(a2_33911, Value(0.07)), Value(1.44)}), listed({Value((num(add(a2_33911, Value(w_33913))) - 0.07)), Value(1.44)})})}), ({ const Value t62750 = K2_33909; ({ const Value t62751[] = {G.BLACK21_3899, Value(0.3)}; invoke(t62750, NM(555), SITE(39004), t62751, uint32_t(2)); }); }), Value(0.6)}; invoke(t62748, NM(210), SITE(39005), t62749, uint32_t(3)); }); });
(void)({ const Value t62752 = P15_33910; ({ const Value t62753[] = {add(a2_33911, Value(0.14)), Value(0.2), Value((w_33913 * 0.56)), Value(0.24), ({ const Value t62754[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_33915, undefined, t62754, uint32_t(1)); }), Value(false)}; invoke(t62752, NM(476), SITE(39006), t62753, uint32_t(6)); }); });
(void)({ const Value t62755 = P15_33910; ({ const Value t62756[] = {add(a2_33911, Value((w_33913 * 0.78))), Value(0.46), Value(0.14), Value(0.26), ({ const Value t62757[] = {listed({Value(200.0), Value(202.0), Value(204.0)})}; call(f3_33915, undefined, t62757, uint32_t(1)); }), Value(false)}; invoke(t62755, NM(476), SITE(39007), t62756, uint32_t(6)); }); });
}
}
return undefined;
}
// strip6 123673
Value f3890(Value za_34181, Value ha_34182, Value zb_34183, Value hb_34184, Value col_34185, Value c2_34135, Value l_34163, Value PX_34140, Value PY_34141, Value world_34139) { 
(void)({ const Value t63472 = c2_34135; invoke(t63472, NM(119), SITE(39283), nullptr, uint32_t(0)); });
(void)({ const Value t63473 = l_34163; ({ const Value t63474[] = {Value(function(w3891, "", 2, {c2_34135, PX_34140, za_34181, ha_34182, PY_34141, world_34139}, 2))}; invoke(t63473, NM(21), SITE(39284), t63474, uint32_t(1)); }); });
{ double i_34188 = (num(lengthOf(l_34163, SITE(39285))) - 1.0);
for (; (i_34188 >= 0.0); (i_34188 = (i_34188 - 1.0))) {
(void)({ const Value t63476 = c2_34135; ({ const Value t63477[] = {({ const Value t63478[] = {element(l_34163, i_34188), ({ const Value t63479[] = {element(l_34163, i_34188)}; call(zb_34183, undefined, t63479, uint32_t(1)); })}; call(PX_34140, undefined, t63478, uint32_t(2)); }), ({ Value t63482 = element(l_34163, i_34188); Value t63483 = ({ const Value t63480[] = {element(l_34163, i_34188)}; call(zb_34183, undefined, t63480, uint32_t(1)); }); f3887(t63482, t63483, ({ const Value t63481[] = {element(l_34163, i_34188)}; call(hb_34184, undefined, t63481, uint32_t(1)); }), PY_34141, world_34139); })}; invoke(t63476, NM(276), SITE(39286), t63477, uint32_t(2)); }); });
} }
(void)({ const Value t63484 = c2_34135; invoke(t63484, NM(277), SITE(39287), nullptr, uint32_t(0)); });
(void)({ const Value t63485 = col_34185; set(c2_34135, NM(27), t63485, SITE(39288)); t63485; });
(void)({ const Value t63486 = c2_34135; invoke(t63486, NM(204), SITE(39289), nullptr, uint32_t(0)); });
return undefined;
}
// function 123675
Value w3891(const Call& c) { (void)c;   const Value c2_34135 = c.fn->held_()[0]; const Value PX_34140 = c.fn->held_()[1]; const Value za_34181 = c.fn->held_()[2]; const Value ha_34182 = c.fn->held_()[3]; const Value PY_34141 = c.fn->held_()[4]; const Value world_34139 = c.fn->held_()[5];  Value X_34186 = c[0]; Value i_34187 = c[1]; 
return ({ const Value t63487 = c2_34135; const Value t63488 = element(t63487, (truthy(i_34187) ? TX(257) : TX(258))); ({ const Value t63489[] = {({ const Value t63490[] = {X_34186, ({ const Value t63491[] = {X_34186}; call(za_34181, undefined, t63491, uint32_t(1)); })}; call(PX_34140, undefined, t63490, uint32_t(2)); }), ({ Value t63494 = ({ const Value t63492[] = {X_34186}; call(za_34181, undefined, t63492, uint32_t(1)); }); f3887(X_34186, t63494, ({ const Value t63493[] = {X_34186}; call(ha_34182, undefined, t63493, uint32_t(1)); }), PY_34141, world_34139); })}; call(t63488, t63487, t63489, uint32_t(2)); }); });
}
// function 123680
Value w3894(const Call& c) { (void)c;   const double d_34189 = num(c.fn->held_()[0]); const double H7_34134 = num(c.fn->held_()[1]); const Value a0_34157 = c.fn->held_()[2]; const Value b0_34158 = c.fn->held_()[3];  Value X_34190 = c[0]; 
return Value((f3885(X_34190, H7_34134, a0_34157, b0_34158) + d_34189));
}
// function 124177
Value w3939(const Call& c) { (void)c;   const double x_34497 = num(c.fn->held_()[0]); const double w_34513 = num(c.fn->held_()[1]); Box* y_34507 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double h4_34514 = num(c.fn->held_()[3]);  Value u_34516 = c[0]; 
return listed({listed({Value((x_34497 + (num(u_34516) * w_34513))), y_34507->v}), listed({Value((x_34497 + (num(u_34516) * w_34513))), add(y_34507->v, Value(h4_34514))})});
}
// r4 129370
Value f4063(Value n3_35584, Value e_35585, Value seed2_35570) { Globals& G = *now_; if (missing(e_35585)) e_35585 = Value(0.0); 
return ({ const Value t66986[] = {seed2_35570, n3_35584, e_35585}; call(G.hash_268, undefined, t66986, uint32_t(3)); });
}
// spot7 129421
Value f4075(Value X_35665, Value z_35666, Value sc_35655, Value out10_35657, Value side8_35663) { 
Value p_35667 = ({ const Value t67151 = sc_35655; ({ const Value t67152[] = {X_35665, out10_35657}; invoke(t67151, NM(178), SITE(41183), t67152, uint32_t(2)); }); }); double o_35668 = (num(side8_35663) * (less(side8_35663, Value(0.0), 0) ? (num(z_35666) - 30.0) : (num(add(get(p_35667, NM(1788), SITE(41184)), z_35666)) - 35.6))); double b_35669 = std::fabs(o_35668);
if (less(Value(b_35669), add((less(side8_35663, Value(0.0), 0) ? get(p_35667, NM(1070), SITE(41185)) : get(p_35667, NM(1788), SITE(41186))), Value(2.0)), 0)) {
return null;
}
double q2_35670 = (num(side8_35663) * b_35669); Value e_35671 = Value(function(w4076, "e", 2, {p_35667, Value(q2_35670), out10_35657}, 2));
return made(SHAPE(659), {p_35667, ({ const Value t67153 = sc_35655; ({ const Value t67154[] = {p_35667, side8_35663, Value(b_35669), X_35665}; invoke(t67153, NM(1268), SITE(41187), t67154, uint32_t(4)); }); }), e_35671});
}
// function 129609
Value w4098(const Call& c) { (void)c;   const Value side8_35856 = c.fn->held_()[0]; const double k_35860 = num(c.fn->held_()[1]);  Value t_35861 = c[0]; 
return Value((num(side8_35856) * num(add((less(side8_35856, Value(0.0), 0) ? get(t_35861, NM(1070), SITE(41290)) : get(t_35861, NM(1072), SITE(41291))), Value(k_35860)))));
}
// function 129982
Value w4153(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36224 = c.fn->held_()[0]; const Value tiled2_36245 = c.fn->held_()[1]; const double j_36230 = num(c.fn->held_()[2]); const Value c2_36243 = c.fn->held_()[3];  Value e_36248 = c[0]; 
return ({ const Value t68133[] = {({ const Value t68134 = sc_36224; ({ const Value t68135[] = {f4152(e_36248, tiled2_36245, j_36230, c2_36243), Value(0.6)}; invoke(t68134, NM(584), SITE(41892), t68135, uint32_t(2)); }); }), get(get(e_36248, NM(1199), SITE(41893)), NM(259), SITE(41894))}; call(G.dim6_4203, undefined, t68133, uint32_t(2)); });
}
// function 130003
Value w4161(const Call& c) { Globals& G = *now_; (void)c;     Value e_36258 = c[0]; 
return ({ const Value t68149[] = {get(get(e_36258, NM(1199), SITE(41914)), NM(334), SITE(41915)), Value(0.12), Value(0.78)}; call(G.ease_267, undefined, t68149, uint32_t(3)); });
}
// fan2 130092
Value f4197(Value q2_36354, double kind3_36355, Value c2_36356, Value s2_36357, Value sh4_36358, Value o_36337, Value L5_36334) { 
{ double i_36359 = 1.0;
for (; ({ double t68256 = (i_36359 + 1.0); less(Value(t68256), lengthOf(q2_36354, SITE(42082)), 0); }); (i_36359 = (i_36359 + 1.0))) {
for (Walk t68257(listed({element(q2_36354, 0.0), element(q2_36354, i_36359), element(q2_36354, (i_36359 + 1.0))})); t68257.next();) { Value e_36360 = t68257.now();
{
Value w_36361 = ({ const Value t68258 = o_36337; ({ const Value t68259[] = {e_36360}; invoke(t68258, NM(997), SITE(42083), t68259, uint32_t(1)); }); });
(void)({ const Value t68260 = L5_36334; ({ const Value t68261[] = {get(e_36360, NM(124), SITE(42084)), ({ const Value t68262[] = {e_36360}; call(c2_36356, undefined, t68262, uint32_t(1)); }), Value(kind3_36355), element(w_36361, 0.0), element(w_36361, 1.0), (truthy(s2_36357) ? ({ const Value t68263[] = {e_36360}; call(s2_36357, undefined, t68263, uint32_t(1)); }) : null), (truthy(s2_36357) ? ({ const Value t68264[] = {e_36360}; call(sh4_36358, undefined, t68264, uint32_t(1)); }) : Value(0.0))}; invoke(t68260, NM(716), SITE(42085), t68261, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 130418
Value w4242(const Call& c) { (void)c;   const Value z_36778 = c.fn->held_()[0];  Value q2_36779 = c[0]; 
return listed({get(q2_36779, NM(103), SITE(42523)), Value(({ Value t68946 = get(q2_36779, NM(493), SITE(42524)); (num(t68946) - num(element(z_36778, 0.0))); })), Value((-1.0))});
}
// scrub2 130515
Value w4269(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36968 = c[0]; Value out10_36969 = c[1]; Value S03_36970 = c[2]; Value S110_36971 = c[3]; Value all6_36972 = c[4]; const Value t69238 = c[5]; needObject(t69238); Value tun_36973 = get(t69238, NM(1795), SITE(42728)); Value bri_36974 = get(t69238, NM(1812), SITE(42729)); Value town2_36975 = get(t69238, NM(487), SITE(42730)); Value stops2_36976 = get(t69238, NM(1813), SITE(42731)); Value rl2_36977 = c[6]; 
Value w_36978 = get(sc_36968, NM(4), SITE(42732)); Value land2_36979 = get(sc_36968, NM(104), SITE(42733)); Value sd_36980 = get(w_36978, NM(492), SITE(42734)); Value mid6_36981 = ({ const Value t69239[] = {w_36978, Value((num(add(S03_36970, S110_36971)) / 2.0))}; call(G.shrubsAt_1502, undefined, t69239, uint32_t(2)); });
if (!truthy(mid6_36981)) {
return undefined;
}
Value keep4_36982 = ({ const Value t69248 = ({ const Value t69242 = ({ const Value t69241 = out10_36969; Value t69240 = get(t69241, NM(400), SITE(42735)); if (!truthy(t69240)) { t69240 = construct(global(NM(679), SITE(42737)), nullptr, uint32_t(0)); set(t69241, NM(400), t69240, SITE(42736)); } t69240; }); ({ const Value t69243[] = {S03_36970}; invoke(t69242, NM(75), SITE(42738), t69243, uint32_t(1)); }); }); truthy(t69248) ? t69248 : ({ const Value t69246 = ({ const Value t69244 = get(out10_36969, NM(400), SITE(42739)); ({ const Value t69245[] = {S03_36970, f4241(sc_36968, S03_36970, S110_36971)}; invoke(t69244, NM(76), SITE(42740), t69245, uint32_t(2)); }); }); ({ const Value t69247[] = {S03_36970}; invoke(t69246, NM(75), SITE(42741), t69247, uint32_t(1)); }); }); }); Value look7_36983 = ({ Value t69250 = (less(get(sc_36968, NM(613), SITE(42742)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t69250, ({ const Value t69249 = get(get(sc_36968, NM(268), SITE(42743)), NM(1464), SITE(42744)); truthy(t69249) ? t69249 : TX(2); })); });
{ Box* j_36984 = box(Value(0.0)); double d_36985 = 2.6;
for (bool t69251 = false;; t69251 = true) { if (t69251) { j_36984 = box(j_36984->v); (j_36984->v = Value((num(j_36984->v) + 1.0)));
 } if (!(d_36985 < 78.0)) break;
{
double G23_36986 = ({ Value t69252 = element(mid6_36981, 0.0); (num(t69252) * (1.0 + (d_36985 * 0.035))); });
(void)(d_36985 = (d_36985 + (G23_36986 * 0.9)));
for (Walk t69253(listed({Value((-1.0)), Value(1.0)})); t69253.next();) { Value side8_36987 = t69253.now();
{ Box* i_36988 = box(Value(std::ceil((num(S03_36970) / G23_36986))));
for (bool t69254 = false;; t69254 = true) { if (t69254) { i_36988 = box(i_36988->v); (i_36988->v = Value((num(i_36988->v) + 1.0)));
 } if (!less(Value((num(i_36988->v) * G23_36986)), S110_36971, 0)) break;
{
if (less(({ const Value t69255 = get(out10_36969, NM(1808), SITE(42745)); truthy(t69255) ? t69255 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
double X_36990 = ({ double t69258 = (num(S110_36971) - 0.01); Jmin(t69258, (num(({ Value t69257 = ({ Value t69256 = i_36988->v; add(t69256, Value((double(i32(num(j_36984->v)) & i32(1.0)) * 0.5))); }); add(t69257, Value((0.55 * (num(f4270(Value(0.0), sd_36980, i_36988, j_36984, side8_36987)) - 0.5)))); })) * G23_36986)); }); double D11_36991 = ({ double t69259 = d_36985; (t69259 + ((0.55 * G23_36986) * (num(f4270(Value(1.0), sd_36980, i_36988, j_36984, side8_36987)) - 0.5))); }); Value T6_36992 = ({ const Value t69260[] = {w_36978, Value(X_36990)}; call(G.shrubsAt_1502, undefined, t69260, uint32_t(2)); });
if ((((!truthy(T6_36992) || less(Value(X_36990), S03_36970, 0)) || (D11_36991 < 2.3)) || less(f4270(Value(2.0), sd_36980, i_36988, j_36984, side8_36987), Value(0.9), 1))) {
continue;
}
if (truthy(({ const Value t69281 = ({ const Value t69275 = ({ const Value t69273 = ({ const Value t69269 = ({ const Value t69265 = ({ const Value t69261 = tun_36973; ({ const Value t69262[] = {Value(function(w4271, "", 1, {Value(X_36990)}, 2))}; invoke(t69261, NM(73), SITE(42746), t69262, uint32_t(1)); }); }); truthy(t69265) ? t69265 : ({ const Value t69263 = bri_36974; ({ const Value t69264[] = {Value(function(w4272, "", 1, {Value(X_36990)}, 2))}; invoke(t69263, NM(73), SITE(42747), t69264, uint32_t(1)); }); }); }); truthy(t69269) ? t69269 : ({ const bool t69268 = less(side8_36987, Value(0.0), 1); !t69268 ? Value(t69268) : ({ const Value t69266 = stops2_36976; ({ const Value t69267[] = {Value(function(w4273, "", 1, {Value(X_36990)}, 2))}; invoke(t69266, NM(73), SITE(42748), t69267, uint32_t(1)); }); }); }); }); truthy(t69273) ? t69273 : ({ const bool t69272 = (D11_36991 < 60.0); !t69272 ? Value(t69272) : ({ const Value t69270 = town2_36975; ({ const Value t69271[] = {Value(function(w4274, "", 1, {Value(X_36990)}, 2))}; invoke(t69270, NM(73), SITE(42749), t69271, uint32_t(1)); }); }); }); }); truthy(t69275) ? t69275 : ({ const Value t69274[] = {keep4_36982, Value(X_36990), Value(D11_36991), side8_36987}; call(G.held3_4254, undefined, t69274, uint32_t(4)); }); }); truthy(t69281) ? t69281 : Value(less(({ const Value t69280 = ({ Value t69277; t69277 = ({ const Value t69278 = get(sc_36968, NM(271), SITE(42750)); if (t69278.none()) goto L69276; ({ const Value t69279[] = {Value(X_36990), side8_36987}; invoke(t69278, NM(1504), SITE(42751), t69279, uint32_t(2)); }); }); L69276: t69277; }); truthy(t69280) ? t69280 : Value(0.0); }), Value(0.0), 1)); }))) {
continue;
}
Value p_36993 = ({ const Value t69282 = sc_36968; ({ const Value t69283[] = {Value(X_36990), out10_36969}; invoke(t69282, NM(178), SITE(42752), t69283, uint32_t(2)); }); }); Value o_36994 = add((less(side8_36987, Value(0.0), 0) ? get(p_36993, NM(1070), SITE(42753)) : get(p_36993, NM(1788), SITE(42754))), Value(D11_36991)); Value z_36995 = ({ const Value t69284 = sc_36968; ({ const Value t69285[] = {p_36993, Value((num(side8_36987) * num(o_36994)))}; invoke(t69284, NM(1809), SITE(42755), t69285, uint32_t(2)); }); }); Value h4_36996 = ({ const Value t69286 = sc_36968; ({ const Value t69287[] = {p_36993, side8_36987, o_36994, Value(X_36990)}; invoke(t69286, NM(1268), SITE(42756), t69287, uint32_t(4)); }); });
if (truthy(({ const bool t69296 = (less(({ const Value t69288 = land2_36979; ({ const Value t69289[] = {Value(X_36990), z_36995, side8_36987}; invoke(t69288, NM(599), SITE(42757), t69289, uint32_t(3)); }); }), Value(1.4), 1) || !equal(({ const Value t69290 = sc_36968; ({ const Value t69291[] = {Value(X_36990), z_36995, h4_36996}; invoke(t69290, NM(1597), SITE(42758), t69291, uint32_t(3)); }); }), null)); t69296 ? Value(t69296) : ({ const Value t69295 = ({ const bool t69292 = less(side8_36987, Value(0.0), 0); !t69292 ? Value(t69292) : lengthOf(rl2_36977, SITE(42759)); }); !truthy(t69295) ? t69295 : Value(less(({ const Value t69293 = get(sc_36968, NM(342), SITE(42760)); ({ const Value t69294[] = {rl2_36977, Value(X_36990), add(Value(30.0), o_36994)}; invoke(t69293, NM(530), SITE(42761), t69294, uint32_t(3)); }); }), Value(3.0), 0)); }); }))) {
continue;
}
double hx7_36997 = (num(({ const Value t69297 = sc_36968; ({ const Value t69298[] = {({ const Value t69299 = sc_36968; ({ const Value t69300[] = {Value((X_36990 + 2.0)), out10_36969}; invoke(t69299, NM(178), SITE(42762), t69300, uint32_t(2)); }); }), side8_36987, o_36994, Value((X_36990 + 2.0))}; invoke(t69297, NM(1268), SITE(42763), t69298, uint32_t(4)); }); })) - num(h4_36996)); double hd_36998 = (num(({ const Value t69301 = sc_36968; ({ const Value t69302[] = {p_36993, side8_36987, add(o_36994, Value(2.0)), Value(X_36990)}; invoke(t69301, NM(1268), SITE(42764), t69302, uint32_t(4)); }); })) - num(h4_36996));
if ((Jhypot(hx7_36997, hd_36998) > 1.3)) {
continue;
}
Value u_36999 = f4270(Value(4.0), sd_36980, i_36988, j_36984, side8_36987); Value q2_37000 = ({ const Value t69303 = element(T6_36992, 1.0); ({ const Value t69304[] = {Value(function(w4275, "", 1, {u_36999}, 2))}; invoke(t69303, NM(208), SITE(42765), t69304, uint32_t(1)); }); });
if (((D11_36991 < 7.0) && less(element(q2_37000, 3.0), Value(2.3), 1))) {
continue;
}
(void)({ Value t69306 = get(sc_36968, NM(268), SITE(42766)); Value t69307 = element(q2_37000, 0.0); Value t69308 = ({ const Value t69305[] = {element(q2_37000, 2.0), element(q2_37000, 3.0), f4270(Value(5.0), sd_36980, i_36988, j_36984, side8_36987)}; call(G.mix3_265, undefined, t69305, uint32_t(3)); }); Value t69309 = Value(function(w4276, "", 1, {sd_36980, Value(reinterpret_cast<uint64_t>(i_36988), 0), Value(reinterpret_cast<uint64_t>(j_36984), 0), side8_36987}, 2)); f4245(out10_36969, all6_36972, t69306, p_36993, side8_36987, o_36994, Value(X_36990), h4_36996, (hx7_36997 * 0.8), (hd_36998 * 0.8), t69307, t69308, Value(0.03), t69309, num(i_36988->v), look7_36983, Value(0.0), Value(true), Value((D11_36991 < 17.0))); });
}
} }
}
}
} }
return undefined;
}
// function 132193
Value w4400(const Call& c) { Globals& G = *now_; (void)c;   const Value e_38027 = c.fn->held_()[0]; const double m3_38022 = num(c.fn->held_()[1]);  Value h4_38030 = c[0]; 
return Value((equal(get(h4_38030, NM(271), SITE(43949)), e_38027) && ({ double t71335 = std::fabs((num(get(h4_38030, NM(477), SITE(43950))) - m3_38022)); less(Value(t71335), get(({ const Value t71334[] = {h4_38030}; call(G.niche_1019, undefined, t71334, uint32_t(1)); }), NM(295), SITE(43951)), 0); })));
}
// function 132522
Value w4429(const Call& c) { (void)c;   const double f3_38341 = num(c.fn->held_()[0]);  Value e_38342 = c[0]; 
return Value((num(e_38342) * f3_38341));
}
// function 135004
Value w4501(const Call& c) { (void)c;   const Value t_38803 = c.fn->held_()[0];  Value v_38804 = c[0]; 
return Value((128.0 * (1.0 + ((num(v_38804) - 1.0) * num(t_38803)))));
}
// dot4 135317
Value f4541(Value y2_39145, double h4_39146, Value L5_39114, double o_39117, Value w_39123, Value face7_39125, Value at19_39116, Value f3_39126, Value p_39115) { 
return ({ const Value t72567 = L5_39114; ({ const Value t72568[] = {({ double t72569 = (o_39117 - (num(w_39123) * 0.24)); f4539(t72569, Value((num(y2_39145) - h4_39146)), at19_39116, f3_39126, p_39115); }), ({ double t72570 = (o_39117 + (num(w_39123) * 0.24)); f4539(t72570, Value((num(y2_39145) - h4_39146)), at19_39116, f3_39126, p_39115); }), ({ double t72571 = (o_39117 + (num(w_39123) * 0.24)); f4539(t72571, add(y2_39145, Value(h4_39146)), at19_39116, f3_39126, p_39115); }), ({ double t72572 = (o_39117 - (num(w_39123) * 0.24)); f4539(t72572, add(y2_39145, Value(h4_39146)), at19_39116, f3_39126, p_39115); }), face7_39125, Value(3.0)}; invoke(t72567, NM(1069), SITE(44485), t72568, uint32_t(6)); }); });
}
// P15 135462
Value f4555(Value e_39313, double x_39314, double o_39315, double y_39316, Value a2_39261, Value m3_39265) { 
return ({ const Value t72885[] = {add(add(m3_39265, element(e_39313, 0.0)), Value(x_39314)), add(element(e_39313, 1.0), Value(o_39315)), add(element(e_39313, 2.0), Value(y_39316))}; call(a2_39261, undefined, t72885, uint32_t(3)); });
}
// go4 137638
Value f4602(Value s2_39640) { 
if (truthy(get(s2_39640, NM(1878), SITE(45547)))) {
return get(s2_39640, NM(1878), SITE(45548));
}
Value u_39641 = get(s2_39640, NM(176), SITE(45549)); Value d_39642 = (truthy(u_39641) ? (equal(get(u_39641, NM(1870), SITE(45551)), TX(2612)) ? f4602(u_39641) : get(u_39641, NM(129), SITE(45550))) : Value(0.0));
(void)({ const Value t73770 = ({ const Value t73769 = d_39642; truthy(t73769) ? t73769 : Value(1e-9); }); set(s2_39640, NM(1878), t73770, SITE(45552)); t73770; });
(void)({ const Value t73771 = s2_39640; const Value t73773 = get(t73771, NM(129), SITE(45553)); const Value t73774 = add(t73773, d_39642); set(t73771, NM(129), t73774, SITE(45554)); t73774; });
return get(s2_39640, NM(1878), SITE(45555));
}
// function 137863
Value w4650(const Call& c) { (void)c;   const Value p_39829 = c.fn->held_()[0]; const Value q2_39830 = c.fn->held_()[1];  Value y2_39855 = c[0]; 
return listed({y2_39855, Value(f4649(y2_39855, p_39829, q2_39830))});
}
// function 137978
Value w4668(const Call& c) { (void)c;     Value v_39975 = c[0]; 
return element(v_39975, 2.0);
}
// function 138112
Value w4707(const Call& c) { (void)c;   const Value p_40130 = c.fn->held_()[0];  const Value t74516 = listOf(c[0]); Value q2_40131 = element(t74516, 0.0); Value close3_40132 = element(t74516, 2.0); 
return ({ const Value t74518 = ({ const Value t74517 = close3_40132; !truthy(t74517) ? t74517 : get(q2_40131, NM(1332), SITE(46151)); }); !truthy(t74518) ? t74518 : Value((f4702(p_40130, q2_40131) < 0.7)); });
}
// function 138224
Value w4717(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_40205 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x12_40206 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value card5_40161 = c.fn->held_()[2]; const double q2_40173 = num(c.fn->held_()[3]); const double k_40167 = num(c.fn->held_()[4]);  Value s2_40239 = c[0]; 
return Value(less(({ const Value t74691[] = {get(s2_40239, NM(321), SITE(46270)), get(s2_40239, NM(322), SITE(46271)), f4715(x02_40205->v, card5_40161, q2_40173, k_40167), f4715(x12_40206->v, card5_40161, q2_40173, k_40167)}; call(G.cross4_4506, undefined, t74691, uint32_t(4)); }), Value(0.0), 1));
}
// state4 140565
double f4937(double i_41698, double i0_41685, double i1_41686, Value list5_41684, double G23_41680) { Globals& G = *now_; 
return (((i_41698 < i0_41685) || (i_41698 >= i1_41686)) ? 0.0 : (truthy(({ const Value t77276[] = {list5_41684, Value(((i_41698 + 0.5) * G23_41680)), Value(13.0)}; call(G.clear_1032, undefined, t77276, uint32_t(3)); })) ? 2.0 : 1.0));
}
// horizon 140710
Value f4958(Value sc_41817, Value w_41818, Value s2_41819) { Globals& G = *now_; 
Value id_41820 = get(get(w_41818, NM(104), SITE(48132)), NM(80), SITE(48133)); Value rows6_41821 = element(G.ROWS9_4671, id_41820); Value marks5_41822 = element(G.MARKS3_4673, id_41820); Value out10_41823 = Value(array());
if (truthy(({ const Value t77389 = get(w_41818, NM(482), SITE(48134)); truthy(t77389) ? t77389 : Value((!truthy(rows6_41821) && !truthy(marks5_41822))); }))) {
return out10_41823;
}
{ Value X_41824 = Value((num(s2_41819) - 1500.0)); double n3_41825 = 0.0;
for (; (({ Value t77391 = X_41824; less(t77391, add(s2_41819, Value(14000.0)), 0); }) && (n3_41825 < 40.0)); (n3_41825 = (n3_41825 + 1.0))) {
{
Value c2_41826 = ({ const Value t77392 = w_41818; ({ const Value t77393[] = {X_41824}; invoke(t77392, NM(480), SITE(48135), t77393, uint32_t(1)); }); });
(void)(X_41824 = add(get(c2_41826, NM(101), SITE(48136)), Value(0.5)));
Value l_41827 = ({ const Value t77395 = c2_41826; Value t77394 = get(t77395, NM(1941), SITE(48137)); if (!truthy(t77394)) { t77394 = ({ Arr* t77396 = array(2); spread(t77396, ({ const Value t77402 = ({ const Value t77401 = ({ Value t77398; t77398 = ({ const Value t77399 = marks5_41822; if (t77399.none()) goto L77397; ({ const Value t77400[] = {c2_41826}; call(t77399, undefined, t77400, uint32_t(1)); }); }); L77397: t77398; }); truthy(t77401) ? t77401 : Value(array()); }); ({ const Value t77403[] = {Value(function(w4959, "", 1, {}, 2))}; invoke(t77402, NM(16), SITE(48139), t77403, uint32_t(1)); }); })); spread(t77396, ({ const Value t77409 = ({ const Value t77408 = ({ Value t77405; t77405 = ({ const Value t77406 = rows6_41821; if (t77406.none()) goto L77404; ({ const Value t77407[] = {get(c2_41826, NM(329), SITE(48140))}; call(t77406, undefined, t77407, uint32_t(1)); }); }); L77404: t77405; }); truthy(t77408) ? t77408 : Value(array()); }); ({ const Value t77410[] = {Value(function(w4960, "", 1, {c2_41826, id_41820}, 2))}; invoke(t77409, NM(206), SITE(48141), t77410, uint32_t(1)); }); })); Value{t77396}; }); set(t77395, NM(1941), t77394, SITE(48138)); } t77394; });
for (Walk t77411(l_41827); t77411.next();) { Value g_41842 = t77411.now();
{
(void)({ const bool t77412 = true; set(g_41842, NM(57), Value(t77412), SITE(48142)); t77412; });
(void)({ const Value t77413 = TX(2688); set(g_41842, NM(478), t77413, SITE(48143)); t77413; });
(void)({ const Value t77415 = ({ Value t77414 = add(add(TX(2688), get(g_41842, NM(493), SITE(48144))), TX(115)); add(t77414, Value(Jround(num(get(g_41842, NM(103), SITE(48145)))))); }); set(g_41842, NM(221), t77415, SITE(48146)); t77415; });
if ((({ Value t77417 = ({ Value t77416 = get(g_41842, NM(103), SITE(48147)); add(t77416, Value((num(element(get(g_41842, NM(111), SITE(48148)), 0.0)) / 2.0))); }); less(t77417, Value((num(s2_41819) - 60.0)), 1); }) && ({ double t77418 = (num(get(g_41842, NM(103), SITE(48149))) - num(s2_41819)); (t77418 < ((num(get(g_41842, NM(493), SITE(48150))) * 3.0) + 2500.0)); }))) {
(void)({ const Value t77419 = out10_41823; ({ const Value t77420[] = {g_41842}; invoke(t77419, NM(2), SITE(48151), t77420, uint32_t(1)); }); });
}
}
}
}
} }
return out10_41823;
}
// function 140847
Value w4979(const Call& c) { (void)c;   const double M7_41954 = num(c.fn->held_()[0]); const Value seed2_41953 = c.fn->held_()[1]; const double X_41948 = num(c.fn->held_()[2]); const double wide4_41951 = num(c.fn->held_()[3]); const double z_41949 = num(c.fn->held_()[4]); const double deep4_41955 = num(c.fn->held_()[5]); const Value side8_41950 = c.fn->held_()[6]; const Value c0_41957 = c.fn->held_()[7]; const double H7_41952 = num(c.fn->held_()[8]); const Value sc_41931 = c.fn->held_()[9]; const Value out10_41935 = c.fn->held_()[10];  const Value t77624 = listOf(c[0]); Value u_41960 = element(t77624, 0.0); Value k_41961 = element(t77624, 1.0); Value e_41962 = c[1]; 
return ({ const Value t77625 = global(NM(122), SITE(48256)); ({ const Value t77626[] = {made(SHAPE(6), {Value(M7_41954)}), Value(function(w4980, "", 2, {Value(M7_41954), k_41961, seed2_41953, Value(X_41948), Value(wide4_41951), Value(z_41949), Value(deep4_41955), side8_41950, c0_41957, u_41960, Value(H7_41952), e_41962, sc_41931, out10_41935}, 2))}; invoke(t77625, NM(123), SITE(48257), t77626, uint32_t(2)); }); });
}
// function 143997
Value w5017(const Call& c) { (void)c;   const Value poly2_42133 = c.fn->held_()[0]; const Value v_42135 = c.fn->held_()[1]; const Value a2_42136 = c.fn->held_()[2]; const Value b_42137 = c.fn->held_()[3];  Value q2_42141 = c[0]; Value i_42142 = c[1]; 
Value r4_42143 = element(poly2_42133, ({ Value t77742 = add(i_42142, Value(1.0)); Jmod(num(t77742), num(lengthOf(poly2_42133, SITE(48309)))); })); Value s2_42144 = element(v_42135, i_42142); Value t_42145 = element(v_42135, ({ Value t77743 = add(i_42142, Value(1.0)); Jmod(num(t77743), num(lengthOf(poly2_42133, SITE(48310)))); }));
if (less(s2_42144, Value(0.0), 2)) {
(void)({ const Value t77744 = a2_42136; ({ const Value t77745[] = {q2_42141}; invoke(t77744, NM(2), SITE(48311), t77745, uint32_t(1)); }); });
}
if (less(s2_42144, Value(0.0), 3)) {
(void)({ const Value t77746 = b_42137; ({ const Value t77747[] = {q2_42141}; invoke(t77746, NM(2), SITE(48312), t77747, uint32_t(1)); }); });
}
if (((num(s2_42144) * num(t_42145)) < 0.0)) {
{
double k_42146 = (num(s2_42144) / (num(s2_42144) - num(t_42145))); Value m3_42147 = made(SHAPE(741), {({ const Value t77748 = get(q2_42141, NM(124), SITE(48313)); ({ const Value t77749[] = {Value(function(w5018, "", 2, {r4_42143, Value(k_42146)}, 2))}; invoke(t77748, NM(16), SITE(48314), t77749, uint32_t(1)); }); }), ({ const Value t77750 = get(q2_42141, NM(126), SITE(48315)); ({ const Value t77751[] = {Value(function(w5019, "", 2, {r4_42143, Value(k_42146)}, 2))}; invoke(t77750, NM(16), SITE(48316), t77751, uint32_t(1)); }); })});
(void)({ const Value t77752 = a2_42136; ({ const Value t77753[] = {m3_42147}; invoke(t77752, NM(2), SITE(48317), t77753, uint32_t(1)); }); });
(void)({ const Value t77754 = b_42137; ({ const Value t77755[] = {m3_42147}; invoke(t77754, NM(2), SITE(48318), t77755, uint32_t(1)); }); });
}
}
return undefined;
}
// function 144404
Value w5095(const Call& c) { (void)c;   const Value pipes_42524 = c.fn->held_()[0]; const Value t_42588 = c.fn->held_()[1];  Value x2_42589 = c[0]; Value y2_42590 = c[1]; Value r5_42591 = c[2]; Value t79228 = c[3]; if (t79228.undef()) t79228 = r5_42591; Value ry_42592 = t79228; Value t79229 = c[4]; if (t79229.undef()) t79229 = Value(true); Value both2_42593 = t79229; 
(void)({ const Value t79230 = pipes_42524; ({ const Value t79231[] = {listed({x2_42589, y2_42590, r5_42591, ry_42592, both2_42593})}; invoke(t79230, NM(2), SITE(49209), t79231, uint32_t(1)); }); });
(void)({ const Value t79232[] = {x2_42589, y2_42590, r5_42591, ry_42592, both2_42593}; call(t_42588, undefined, t79232, uint32_t(5)); });
return undefined;
}
// U2 144590
Value f5118(Value p_42745, double xA_42526, double tw_42512, double kA_42525, double S44_42502, double sideY_42511, double TT_42504) { 
return listed({Value((((xA_42526 + (tw_42512 / 2.0)) + (num(element(p_42745, 0.0)) * kA_42525)) / S44_42502)), Value((((sideY_42511 - 2.0) - (num(element(p_42745, 1.0)) * kA_42525)) / TT_42504))});
}
// f3 144689
Value w5147(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 144843
Value w5188(const Call& c) { (void)c;   const Value q2_43022 = c.fn->held_()[0]; const Value ring7_42764 = c.fn->held_()[1]; const Value nor_42768 = c.fn->held_()[2];  const Value t79660 = listOf(c[0]); Value a2_43036 = element(t79660, 0.0); Value b_43037 = element(t79660, 1.0); 
Value p_43038 = ({ const Value t79661[] = {element(element(ring7_42764, a2_43036), b_43037)}; call(q2_43022, undefined, t79661, uint32_t(1)); });
return made(SHAPE(741), {listed({Value((num(element(p_43038, 0.0)) * 0.996)), Value((num(element(p_43038, 1.0)) - 0.3)), element(p_43038, 2.0)}), ({ const Value t79662[] = {element(element(nor_42768, a2_43036), b_43037)}; call(q2_43022, undefined, t79662, uint32_t(1)); })});
}
// function 144864
Value w5190(const Call& c) { (void)c;     Value a2_43061 = c[0]; 
return Value((({ Value t79664 = get(a2_43061, NM(7), SITE(49409)); (num(t79664) - num(get(a2_43061, NM(61), SITE(49410)))); }) - 1.0));
}
// function 145028
Value w5215(const Call& c) { (void)c;   const Value a2_43292 = c.fn->held_()[0];  Value v_43300 = c[0]; Value i_43301 = c[1]; 
return Value((num(v_43300) - num(element(a2_43292, i_43301))));
}
// function 145188
Value w5266(const Call& c) { (void)c;     Value v_43554 = c[0]; 
return Value((num(v_43554) / 255.0));
}
// function 145450
Value w5276(const Call& c) { (void)c;   const Value at19_43581 = c.fn->held_()[0];  Value q2_43603 = c[0]; 
return f5273(({ Arr* t79997 = array(1); spread(t79997, q2_43603); const Value t79997r = call(at19_43581, undefined, t79997->a, uint32_t(t79997->n)); keep(t79997); t79997r; }));
}
// put7 147731
Value f5314(Value p_43875, Value o_43876, Value y_43877, double x_43878, double along4_43879, Value a2_43880, Value b_43881, Value c2_43882, Value d_43883, Value q2_43884, Value E2_43870, Box* n3_43871) { Globals& G = *now_; 
(void)({ Value t80481 = G.B13_4890; double t80482 = ({ const double t80479 = num(n3_43871->v); n3_43871->v = Value((t80479 + 1.0)); t80479; }); ({ const double t80480 = ({ Value t80478 = ({ Value t80477 = get(p_43875, NM(7), SITE(49870)); add(t80477, Value((std::cos(num(get(p_43875, NM(60), SITE(49871)))) * num(o_43876)))); }); (num(t80478) - num(element(E2_43870, 0.0))); }); put(t80481, Value(t80482), Value(t80480)); t80480; }); });
(void)({ Value t80485 = G.B13_4890; double t80486 = ({ const double t80483 = num(n3_43871->v); n3_43871->v = Value((t80483 + 1.0)); t80483; }); ({ const double t80484 = (num(y_43877) - num(element(E2_43870, 1.0))); put(t80485, Value(t80486), Value(t80484)); t80484; }); });
(void)({ Value t80491 = G.B13_4890; double t80492 = ({ const double t80489 = num(n3_43871->v); n3_43871->v = Value((t80489 + 1.0)); t80489; }); ({ const double t80490 = ({ Value t80488 = ({ Value t80487 = get(p_43875, NM(493), SITE(49872)); add(t80487, Value((std::sin(num(get(p_43875, NM(60), SITE(49873)))) * num(o_43876)))); }); (num(t80488) - num(element(E2_43870, 2.0))); }); put(t80491, Value(t80492), Value(t80490)); t80490; }); });
(void)({ Value t80495 = G.B13_4890; ({ const double t80494 = x_43878; put(t80495, Value(({ const double t80493 = num(n3_43871->v); n3_43871->v = Value((t80493 + 1.0)); t80493; })), Value(t80494)); t80494; }); });
(void)({ Value t80498 = G.B13_4890; ({ const double t80497 = along4_43879; put(t80498, Value(({ const double t80496 = num(n3_43871->v); n3_43871->v = Value((t80496 + 1.0)); t80496; })), Value(t80497)); t80497; }); });
(void)({ Value t80501 = G.B13_4890; ({ const Value t80500 = a2_43880; put(t80501, Value(({ const double t80499 = num(n3_43871->v); n3_43871->v = Value((t80499 + 1.0)); t80499; })), t80500); t80500; }); });
(void)({ Value t80504 = G.B13_4890; ({ const Value t80503 = b_43881; put(t80504, Value(({ const double t80502 = num(n3_43871->v); n3_43871->v = Value((t80502 + 1.0)); t80502; })), t80503); t80503; }); });
(void)({ Value t80507 = G.B13_4890; ({ const Value t80506 = c2_43882; put(t80507, Value(({ const double t80505 = num(n3_43871->v); n3_43871->v = Value((t80505 + 1.0)); t80505; })), t80506); t80506; }); });
(void)({ Value t80510 = G.B13_4890; ({ const Value t80509 = d_43883; put(t80510, Value(({ const double t80508 = num(n3_43871->v); n3_43871->v = Value((t80508 + 1.0)); t80508; })), t80509); t80509; }); });
{ double i_43885 = 0.0;
for (; (i_43885 < 16.0); (i_43885 = (i_43885 + 1.0))) {
(void)({ Value t80514 = G.B13_4890; double t80515 = ({ const double t80512 = num(n3_43871->v); n3_43871->v = Value((t80512 + 1.0)); t80512; }); ({ const Value t80513 = element(q2_43884, i_43885); put(t80514, Value(t80515), t80513); t80513; }); });
} }
return undefined;
}
// stride2 151456
Value f5358(Value p_44288, Value amp_44289, Value run9_44290, Value o_44291) { Globals& G = *now_; 
double L5_44292 = ((truthy(run9_44290) ? G.RUNLONG_5040 : G.LONG8_5039) * num(amp_44289));
(void)({ const Value t81364 = (truthy(run9_44290) ? Value((0.855 - (0.03 * std::cos(({ double t81361 = ((num(p_44288) - 0.14) * 2.0); (t81361 * G.TAU63_5012); }))))) : ({ const Value t81362[] = {Value(0.918), Value((0.902 + (0.016 * std::cos(({ double t81363 = ((num(p_44288) - 0.3) * 2.0); (t81363 * G.TAU63_5012); }))))), Value(Jmin(1.0, num(amp_44289)))}; call(G.mix12_5018, undefined, t81362, uint32_t(3)); })); put(o_44291, Value(0.0), t81364); t81364; });
{ double s2_44293 = 0.0;
for (; (s2_44293 < 2.0); (s2_44293 = (s2_44293 + 1.0))) {
{
Value c2_44294 = add(p_44288, Value((s2_44293 * 0.5))); double b_44295 = (3.0 + (s2_44293 * 3.0));
(void)f5356(c2_44294, Value(L5_44292), amp_44289, run9_44290);
(void)({ const Value t81366 = element(G._f_5051, 0.0); put(o_44291, Value(b_44295), t81366); t81366; });
(void)({ const Value t81367 = element(G._f_5051, 1.0); put(o_44291, Value((b_44295 + 1.0)), t81367); t81367; });
(void)({ const Value t81368 = element(G._f_5051, 2.0); put(o_44291, Value((b_44295 + 2.0)), t81368); t81368; });
double w_44296 = std::cos(({ Value t81369 = add(c2_44294, Value(0.53)); (num(t81369) * G.TAU63_5012); })); double ua_44297 = ({ double t81370 = (truthy(run9_44290) ? (5.0 + (34.0 * w_44296)) : ((-4.0) + ((17.0 * w_44296) * num(amp_44289)))); (t81370 * G.D6_5013); }); double el2_44298 = ({ double t81371 = (truthy(run9_44290) ? (88.0 + (14.0 * w_44296)) : (20.0 + ((11.0 * w_44296) * num(amp_44289)))); (t81371 * G.D6_5013); }); double h4_44299 = (9.0 + (s2_44293 * 2.0));
(void)({ const double t81373 = ({ double t81372 = (G.UA_5033 * std::sin(ua_44297)); (t81372 + (G.FA_5034 * std::sin((ua_44297 + el2_44298)))); }); put(o_44291, Value(h4_44299), Value(t81373)); t81373; });
(void)({ const double t81375 = ({ double t81374 = ((-G.UA_5033) * std::cos(ua_44297)); (t81374 - (G.FA_5034 * std::cos((ua_44297 + el2_44298)))); }); put(o_44291, Value((h4_44299 + 1.0)), Value(t81375)); t81375; });
}
} }
(void)({ const double t81377 = ({ double t81376 = (truthy(run9_44290) ? 12.0 : 2.5); (t81376 * G.D6_5013); }); put(o_44291, Value(1.0), Value(t81377)); t81377; });
(void)({ const double t81378 = 0.0; put(o_44291, Value(2.0), Value(t81378)); t81378; });
return undefined;
}
Value w5358(const Call& c) { (void)c;  return Value(f5358(c[0], c[1], c[2], c[3])); }
// function 156012
Value w5413(const Call& c) { (void)c;     Value e_44654 = c[0]; 
return Value((num(get(e_44654, NM(7), SITE(51124))) - 0.02));
}
// function 156518
Value w5430(const Call& c) { (void)c;   const Value finish2_44738 = c.fn->held_()[0];  Value p2_44745 = c[0]; 
return Value(less(p2_44745, finish2_44738, 3));
}
// function 162173
Value w5467(const Call& c) { (void)c;   const double far8_45114 = num(c.fn->held_()[0]); const Value near14_45133 = c.fn->held_()[1];  Value k_45138 = c[0]; 
return Value((!truthy(far8_45114) || !truthy(({ const Value t83073 = near14_45133; ({ const Value t83074[] = {k_45138}; invoke(t83073, NM(443), SITE(51740), t83074, uint32_t(1)); }); }))));
}
// row6 165051
Value w5491(const Call& c) { (void)c;     Value x_45267 = c[0]; Value L5_45268 = c[1]; Value l_45269 = c[2]; Value e_45270 = c[3]; Value y_45271 = c[4]; Value t83341 = c[5]; if (t83341.undef()) t83341 = Value(object()); const Value t83342 = t83341; needObject(t83342); Value t83343 = get(t83342, NM(2082), SITE(51956)); if (t83343.undef()) t83343 = Value(19.0); Value fz_45272 = t83343; Value t83344 = get(t83342, NM(1272), SITE(51957)); if (t83344.undef()) t83344 = TX(2922); Value grey2_45273 = t83344; Value t83345 = get(t83342, NM(3), SITE(51958)); if (t83345.undef()) t83345 = Value(46.0); Value most2_45274 = t83345; Value out10_45275 = get(t83342, NM(143), SITE(51959)); 
Box* T6_45276 = box(undefined); Value sum5_45277 = undefined; Box* z_45278 = box(undefined); Box* nz_45279 = box(undefined); Box* short2_45280 = box(undefined);
for (Walk t83346(listed({listed({fz_45272, Value(12.0), Value(0.0)}), listed({Value((num(fz_45272) - 2.0)), Value(11.5), Value(0.0)}), listed({Value((num(fz_45272) - 4.0)), Value(11.0), Value(0.0)}), listed({Value((num(fz_45272) - 5.0)), Value(10.5), Value(0.0)}), listed({Value((num(fz_45272) - 3.0)), Value(11.5), Value(1.0)})})); t83346.next();) { Value t_45284 = t83346.now();
{
(void)({ const Value t83347 = t_45284; const Value t83348 = listOf(t83347); z_45278->v = element(t83348, 0.0); nz_45279->v = element(t83348, 1.0); short2_45280->v = element(t83348, 2.0); t83347; });
(void)(T6_45276->v = ({ const Value t83349 = L5_45268; ({ const Value t83350[] = {Value(function(w5492, "", 1, {x_45267, Value(reinterpret_cast<uint64_t>(z_45278), 0), Value(reinterpret_cast<uint64_t>(nz_45279), 0), Value(reinterpret_cast<uint64_t>(short2_45280), 0)}, 2))}; invoke(t83349, NM(16), SITE(51960), t83350, uint32_t(1)); }); }));
(void)(sum5_45277 = ({ const Value t83351 = T6_45276->v; ({ const Value t83352[] = {Value(function(w5493, "", 2, {}, 2)), Value(0.0)}; invoke(t83351, NM(132), SITE(51961), t83352, uint32_t(2)); }); }));
if (({ Value t83354 = ({ Value t83353 = sum5_45277; add(t83353, Value((7.0 * (num(lengthOf(L5_45268, SITE(51962))) - 1.0)))); }); less(t83354, Value((num(e_45270) - num(l_45269))), 2); })) {
break;
}
}
}
double gap3_45281 = (less(lengthOf(L5_45268, SITE(51964)), Value(1.0), 1) ? Jmin(num(most2_45274), ({ double t83356 = ({ double t83355 = (num(e_45270) - num(l_45269)); (t83355 - num(sum5_45277)); }); (t83356 / (num(lengthOf(L5_45268, SITE(51963))) - 1.0)); })) : 0.0);
Box* X_45282 = box(add(l_45269, Value((truthy(out10_45275) ? Jmax(0.0, ({ double t83358 = ({ double t83357 = (num(e_45270) - num(l_45269)); (t83357 - num(sum5_45277)); }); (t83358 - (gap3_45281 * (num(lengthOf(L5_45268, SITE(51965))) - 1.0))); })) : 0.0))));
Value at19_45283 = Value(array());
(void)({ const Value t83359 = L5_45268; ({ const Value t83360[] = {Value(function(w5494, "", 2, {Value(reinterpret_cast<uint64_t>(T6_45276), 0), y_45271, Value(reinterpret_cast<uint64_t>(z_45278), 0), x_45267, Value(reinterpret_cast<uint64_t>(short2_45280), 0), Value(reinterpret_cast<uint64_t>(X_45282), 0), Value(reinterpret_cast<uint64_t>(nz_45279), 0), grey2_45273, at19_45283, Value(gap3_45281)}, 2))}; invoke(t83359, NM(21), SITE(51966), t83360, uint32_t(1)); }); });
return at19_45283;
}
// function 165382
Value w5525(const Call& c) { (void)c;   const Value q2_45448 = c.fn->held_()[0];  Value s2_45468 = c[0]; Value v_45469 = c[1]; Value i_45470 = c[2]; 
return add(s2_45468, Value((truthy(i_45470) ? Jmax(0.0, (num(v_45469) - num(({ Value t83709 = get(q2_45448, NM(1465), SITE(52317)); element(t83709, (num(i_45470) - 1.0)); })))) : 0.0)));
}
// wonder 171690
Value f5595(Value s2_45839, Value c2_45840, Box* stamp3_45613, Box* ours3_45624, Value K2_45600, Box* ch2_45620) { Globals& G = *now_; 
Value D11_45841 = ({ Value t84484 = G.DOOMED_131; element(t84484, get(c2_45840, NM(2160), SITE(53134))); }); bool dead2_45842 = (less(get(c2_45840, NM(2001), SITE(53135)), Value(0.0), 2) || less(get(c2_45840, NM(2008), SITE(53136)), Value(0.0), 2)); Value off3_45843 = (({ Value t84486 = get(c2_45840, NM(143), SITE(53137)); less(t84486, ({ const Value t84485[] = {s2_45839}; call(stamp3_45613->v, undefined, t84485, uint32_t(1)); }), 1); }) ? TX(3164) : (dead2_45842 ? TX(3165) : TX(2)));
return made(SHAPE(861), {TX(637), ({ const Value t84487[] = {get(c2_45840, NM(495), SITE(53138))}; call(ours3_45624->v, undefined, t84487, uint32_t(1)); }), get(c2_45840, NM(495), SITE(53139)), ({ const Value t84488 = K2_45600; ({ const Value t84489[] = {c2_45840}; invoke(t84488, NM(2186), SITE(53140), t84489, uint32_t(1)); }); }), listed({TX(3166)}), (dead2_45842 ? glue({get(D11_45841, NM(2161), SITE(53141)), TX(3167)}) : (truthy(off3_45843) ? TX(3168) : get(D11_45841, NM(219), SITE(53142)))), (truthy(({ const bool t84492 = dead2_45842; t84492 ? Value(t84492) : off3_45843; })) ? null : ({ const Value t84490 = K2_45600; ({ const Value t84491[] = {s2_45839, c2_45840}; invoke(t84490, NM(2196), SITE(53143), t84491, uint32_t(2)); }); })), (truthy(({ const bool t84493 = dead2_45842; t84493 ? Value(t84493) : off3_45843; })) ? null : get(c2_45840, NM(80), SITE(53144))), get(D11_45841, NM(2197), SITE(53145)), listed({listed({TX(2813), ((dead2_45842 && less(get(c2_45840, NM(2001), SITE(53146)), Value(0.0), 2)) ? TX(3169) : TX(3170))}), listed({TX(2831), (less(get(c2_45840, NM(2008), SITE(53147)), Value(0.0), 2) ? TX(3171) : TX(3172))}), listed({TX(3173), TX(305)})}), listed({made(SHAPE(847), {TX(2), listed({made(SHAPE(848), {TX(3174), listed({TX(3062), get(c2_45840, NM(80), SITE(53148))}), TX(3175), off3_45843}), ({ const Value t84494[] = {TX(3176), listed({TX(3010), get(c2_45840, NM(80), SITE(53149))}), made(SHAPE(862), {Value(200.0), Value(1.0), off3_45843})}; call(ch2_45620->v, undefined, t84494, uint32_t(3)); }), ({ const Value t84495[] = {TX(3177), listed({TX(3178), get(c2_45840, NM(80), SITE(53150))}), made(SHAPE(860), {TX(3179), off3_45843})}; call(ch2_45620->v, undefined, t84495, uint32_t(3)); })})}), made(SHAPE(850), {TX(3180), TX(3181), Value(array())})})});
}
Value w5595(const Call& c) { (void)c; Box* stamp3_45613 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_45624 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K2_45600 = c.fn->held_()[2]; Box* ch2_45620 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5595(c[0], c[1], stamp3_45613, ours3_45624, K2_45600, ch2_45620)); }
// function 173092
Value w5756(const Call& c) { (void)c;   const Value D11_46161 = c.fn->held_()[0]; const Value the2_46179 = c.fn->held_()[1];  Value x_46334 = c[0]; 
return ({ const Value t85654 = D11_46161; ({ const Value t85655[] = {glue({TX(3332), ({ const Value t85656[] = {get(x_46334, NM(495), SITE(54248))}; call(the2_46179, undefined, t85656, uint32_t(1)); })}), listed({TX(3297), get(x_46334, NM(80), SITE(54249))})}; invoke(t85654, NM(1131), SITE(54250), t85655, uint32_t(2)); }); });
}
// function 173689
Value w5799(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46492 = c.fn->held_()[0];  Value id2_46503 = c[0]; 
return Value(({ Value t86158 = get(element(get(s2_46492, NM(2180), SITE(54655)), id2_46503), NM(143), SITE(54656)); less(t86158, ({ const Value t86157[] = {s2_46492}; call(G.stamp2_5842, undefined, t86157, uint32_t(1)); }), 2); }));
}
// settleIn 175388
Value f5916(Value s2_46892, Value res_46893) { Globals& G = *now_; 
Value e_46894 = get(s2_46892, NM(2254), SITE(56051));
(void)({ const Value t87587[] = {({ const Value t87588 = e_46894; !truthy(t87588) ? t87588 : Value(equal(get(e_46894, NM(1913), SITE(56052)), TX(965))); }), TX(3655)}; call(G.need2_5915, undefined, t87587, uint32_t(2)); });
(void)({ const Value t87589 = Value(array()); set(s2_46892, NM(2253), t87589, SITE(56053)); t87589; });
(void)({ const Value t87590 = null; set(e_46894, NM(2209), t87590, SITE(56054)); t87590; });
Value car3_46895 = ({ const Value t87591[] = {s2_46892}; call(G.carOf2_5939, undefined, t87591, uint32_t(1)); }); Value start3_46896 = f5905(s2_46892, car3_46895); Value notes_46897 = ({ const Value t87592 = Value(array()); set(e_46894, NM(1884), t87592, SITE(56055)); t87592; }); Value me_46898 = made(SHAPE(918), {Value(({ const double t87593 = num(get(res_46893, NM(1596), SITE(56056))); truthy(t87593) ? t87593 : 0.0; })), (looseEqual(get(res_46893, NM(2104), SITE(56058)), null) ? null : Value(num(get(res_46893, NM(2104), SITE(56057))))), (equal(get(e_46894, NM(1225), SITE(56060)), TX(3656)) ? null : get(e_46894, NM(2305), SITE(56059)))});
(void)({ const double t87594 = 0.0; set(e_46894, NM(1290), Value(t87594), SITE(56061)); t87594; });
(void)({ const Value t87595 = get(e_46894, NM(2103), SITE(56062)); ({ const Value t87596[] = {({ Obj* t87597 = object(3); copyInto(t87597, me_46898); t87597->put(NM(2023), ({ const Value t87598 = get(res_46893, NM(2023), SITE(56063)); !t87598.none() ? t87598 : null; })); t87597->put(NM(1225), get(e_46894, NM(1225), SITE(56064))); Value{t87597}; })}; invoke(t87595, NM(2), SITE(56065), t87596, uint32_t(1)); }); });
({ const Value t87599 = get(s2_46892, NM(2103), SITE(56066)); const Value t87601 = get(t87599, NM(293), SITE(56067)); const double t87602 = (num(t87601) + 1.0); set(t87599, NM(293), Value(t87602), SITE(56068)); t87602; });
({ const Value t87603 = car3_46895; const Value t87605 = get(t87603, NM(293), SITE(56069)); const double t87606 = (num(t87605) + 1.0); set(t87603, NM(293), Value(t87606), SITE(56070)); t87606; });
(void)({ const Value t87607[] = {car3_46895, Value(0.005)}; call(G.learn_5861, undefined, t87607, uint32_t(2)); });
if (truthy(get(car3_46895, NM(2163), SITE(56071)))) {
({ const Value t87608 = car3_46895; const Value t87610 = get(t87608, NM(2163), SITE(56072)); const double t87611 = (num(t87610) + 1.0); set(t87608, NM(2163), Value(t87611), SITE(56073)); t87611; });
}
bool race2_46899 = equal(get(e_46894, NM(1225), SITE(56074)), TX(3355));
if (race2_46899) {
(void)({ const bool t87612 = (!equal(get(e_46894, NM(2151), SITE(56075)), Value(false)) && equal(get(res_46893, NM(476), SITE(56076)), Value(2.0))); set(e_46894, NM(2151), Value(t87612), SITE(56077)); t87612; });
}
Value hurt_46900 = f5917(s2_46892, e_46894, car3_46895, res_46893, start3_46896, notes_46897);
if (!looseEqual(get(me_46898, NM(2104), SITE(56078)), null)) {
{
(void)({ const Value t87613 = get(car3_46895, NM(2103), SITE(56079)); ({ const Value t87614[] = {({ Obj* t87615 = object(7); t87615->put(NM(550), get(e_46894, NM(1454), SITE(56080))); t87615->put(NM(2104), ({ const Value t87616[] = {get(me_46898, NM(2104), SITE(56081))}; call(G.r3_5726, undefined, t87616, uint32_t(1)); })); t87615->put(NM(1596), ({ const Value t87617[] = {get(me_46898, NM(1596), SITE(56082))}; call(G.r3_5726, undefined, t87617, uint32_t(1)); })); t87615->put(NM(4), ({ const Value t87618[] = {s2_46892}; call(G.stamp2_5842, undefined, t87618, uint32_t(1)); })); t87615->put(NM(126), Value((truthy(get(hurt_46900, NM(1119), SITE(56083))) ? 1.0 : 0.0))); t87615->put(NM(103), get(start3_46896, NM(221), SITE(56084))); copyInto(t87615, (truthy(({ const Value t87620[] = {e_46894}; call(G.groundOf_5829, undefined, t87620, uint32_t(1)); })) ? made(SHAPE(965), {({ const Value t87619[] = {e_46894}; call(G.groundOf_5829, undefined, t87619, uint32_t(1)); })}) : Value(object()))); Value{t87615}; })}; invoke(t87613, NM(2), SITE(56085), t87614, uint32_t(1)); }); });
if (less(lengthOf(get(car3_46895, NM(2103), SITE(56086)), SITE(56087)), Value(14.0), 1)) {
(void)({ const Value t87621 = get(car3_46895, NM(2103), SITE(56088)); invoke(t87621, NM(224), SITE(56089), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t87624 = (((!truthy(get(e_46894, NM(2348), SITE(56090))) && equal(get(e_46894, NM(1454), SITE(56091)), Value(2.0))) && !truthy(get(e_46894, NM(1123), SITE(56092)))) && !truthy(({ const Value t87622[] = {e_46894}; call(G.groundOf_5829, undefined, t87622, uint32_t(1)); }))); !t87624 ? Value(t87624) : ({ const Value t87623[] = {e_46894}; call(G.atHome_5832, undefined, t87623, uint32_t(1)); }); }))) {
(void)({ Value t87629 = get(s2_46892, NM(610), SITE(56096)); Value t87630 = get(car3_46895, NM(495), SITE(56097)); ({ const double t87628 = ({ Value t87627 = ({ const Value t87626 = ({ Value t87625 = get(s2_46892, NM(610), SITE(56093)); element(t87625, get(car3_46895, NM(495), SITE(56094))); }); !t87626.none() ? t87626 : Value(99.0); }); Jmin(num(t87627), num(get(me_46898, NM(2104), SITE(56095)))); }); put(t87629, t87630, Value(t87628)); t87628; }); });
}
if (equal(get(e_46894, NM(1454), SITE(56098)), Value(2.0))) {
{
Value at19_46904 = (truthy(({ const Value t87633[] = {e_46894}; call(G.atHome_5832, undefined, t87633, uint32_t(1)); })) ? get(get(s2_46892, NM(2103), SITE(56099)), NM(2085), SITE(56100)) : (!truthy(get(e_46894, NM(640), SITE(56104))) ? ({ const Value t87632 = get(s2_46892, NM(2103), SITE(56103)); Value t87631 = get(t87632, NM(57), SITE(56101)); if (!truthy(t87631)) { t87631 = Value(object()); set(t87632, NM(57), t87631, SITE(56102)); } t87631; }) : null)); Value b_46905 = ({ Value t87635; t87635 = ({ const Value t87636 = at19_46904; if (t87636.none()) goto L87634; element(t87636, get(car3_46895, NM(495), SITE(56105))); }); L87634: t87635; });
if (truthy(({ const Value t87637 = at19_46904; !truthy(t87637) ? t87637 : Value((!truthy(b_46905) || less(get(me_46898, NM(2104), SITE(56106)), b_46905, 0))); }))) {
(void)({ Value t87640 = get(car3_46895, NM(495), SITE(56108)); ({ const Value t87639 = ({ const Value t87638[] = {get(me_46898, NM(2104), SITE(56107))}; call(G.r3_5726, undefined, t87638, uint32_t(1)); }); put(at19_46904, t87640, t87639); t87639; }); });
}
(void)f5851(s2_46892, TX(3502), made(SHAPE(966), {get(car3_46895, NM(495), SITE(56109)), get(me_46898, NM(2104), SITE(56110))}));
}
}
}
}
if (truthy(({ const bool t87641 = less(get(e_46894, NM(1454), SITE(56111)), Value(0.0), 1); t87641 ? Value(t87641) : get(e_46894, NM(1441), SITE(56112)); }))) {
{
for (Walk t87642(get(car3_46895, NM(2146), SITE(56113))); t87642.next();) { Value x_46906 = t87642.now();
if (truthy(({ const Value t87652 = ({ const Value t87650 = ({ const bool t87648 = !truthy(get(x_46906, NM(2130), SITE(56114))); !t87648 ? Value(t87648) : ({ const bool t87647 = less(({ const Value t87643 = get(x_46906, NM(127), SITE(56115)); !t87643.none() ? t87643 : Value(1.0); }), Value(0.6), 3); t87647 ? Value(t87647) : ({ const bool t87646 = less(({ const Value t87644 = get(car3_46895, NM(2200), SITE(56116)); truthy(t87644) ? t87644 : Value(0.0); }), Value(20.0), 3); !t87646 ? Value(t87646) : ({ const Value t87645[] = {car3_46895, x_46906}; call(G.plain11_5870, undefined, t87645, uint32_t(2)); }); }); }); }); !truthy(t87650) ? t87650 : Value(equal(get(({ Value t87649 = G.FAULTS_5761; element(t87649, get(x_46906, NM(116), SITE(56117))); }), NM(1870), SITE(56118)), TX(2385))); }); !truthy(t87652) ? t87652 : ({ const Value t87651[] = {s2_46892, Value(0.5)}; call(G.hit_5735, undefined, t87651, uint32_t(2)); }); }))) {
{
(void)({ const bool t87653 = true; set(x_46906, NM(2130), Value(t87653), SITE(56119)); t87653; });
if (!truthy(get(hurt_46900, NM(2371), SITE(56120)))) {
(void)({ const Value t87654 = notes_46897; ({ const Value t87655[] = {get(({ const Value t87656[] = {get(x_46906, NM(116), SITE(56121)), get(car3_46895, NM(495), SITE(56122))}; call(G.faultOf_5771, undefined, t87656, uint32_t(2)); }), NM(186), SITE(56123))}; invoke(t87654, NM(2), SITE(56124), t87655, uint32_t(1)); }); });
}
}
}
}
}
}
if (!truthy(get(e_46894, NM(1123), SITE(56125)))) {
(void)f5793(s2_46892, car3_46895, Value(1.0));
}
if (equal(get(e_46894, NM(83), SITE(56126)), TX(3553))) {
(void)({ Value t87659 = get(s2_46892, NM(2157), SITE(56127)); ({ const Value t87658 = ({ const Value t87657[] = {s2_46892}; call(G.stamp2_5842, undefined, t87657, uint32_t(1)); }); set(t87659, NM(446), t87658, SITE(56128)); t87658; }); });
}
Value dead2_46901 = get(hurt_46900, NM(2372), SITE(56129));
if (equal(get(e_46894, NM(1225), SITE(56130)), TX(3656))) {
{
({ const Value t87660 = e_46894; const Value t87662 = get(t87660, NM(2339), SITE(56131)); const double t87663 = (num(t87662) - 1.0); set(t87660, NM(2339), Value(t87663), SITE(56132)); t87663; });
(void)({ const Value t87664 = TX(3637); set(e_46894, NM(1913), t87664, SITE(56133)); t87664; });
(void)({ const Value t87668 = (looseEqual(get(me_46898, NM(2104), SITE(56139)), null) ? TX(3657) : glue({({ const Value t87665[] = {get(me_46898, NM(2104), SITE(56134)), Value(3.0)}; call(G.sec5_5730, undefined, t87665, uint32_t(2)); }), (truthy(get(res_46893, NM(2023), SITE(56135))) ? TX(2) : TX(2)), TX(3658), (less(get(me_46898, NM(1596), SITE(56138)), Value(0.0), 0) ? add(TX(3659), ({ const Value t87666[] = {Value((-num(get(me_46898, NM(1596), SITE(56136))))), Value(3.0)}; call(G.sec5_5730, undefined, t87666, uint32_t(2)); })) : ({ const Value t87667[] = {get(me_46898, NM(1596), SITE(56137)), Value(3.0)}; call(G.sec5_5730, undefined, t87667, uint32_t(2)); })), TX(2883)})); set(e_46894, NM(2373), t87668, SITE(56140)); t87668; });
if (truthy(({ const Value t87669 = get(e_46894, NM(2304), SITE(56141)); !truthy(t87669) ? t87669 : Value(!looseEqual(get(me_46898, NM(2104), SITE(56142)), null)); }))) {
(void)({ const Value t87673 = ({ const Value t87670[] = {e_46894, ({ const Value t87671[] = {car3_46895, get(e_46894, NM(1454), SITE(56143)), ({ const Value t87672[] = {e_46894}; call(G.groundOf_5829, undefined, t87672, uint32_t(1)); })}; call(G.expected_5836, undefined, t87671, uint32_t(3)); })}; call(G.clampDial_5955, undefined, t87670, uint32_t(2)); }); set(e_46894, NM(2305), t87673, SITE(56144)); t87673; });
}
if (truthy(dead2_46901)) {
{
(void)({ const Value t87674 = get(e_46894, NM(2252), SITE(56145)); ({ const Value t87675[] = {dead2_46901}; invoke(t87674, NM(2), SITE(56146), t87675, uint32_t(1)); }); });
(void)({ const Value t87676 = TX(3305); set(e_46894, NM(1913), t87676, SITE(56147)); t87676; });
(void)({ const bool t87677 = false; set(e_46894, NM(2374), Value(t87677), SITE(56148)); t87677; });
(void)({ const bool t87678 = true; set(e_46894, NM(2161), Value(t87678), SITE(56149)); t87678; });
}
} else {
if ((equal(get(e_46894, NM(83), SITE(56150)), TX(3553)) && less(get(e_46894, NM(2339), SITE(56151)), Value(0.0), 2))) {
(void)f5927(s2_46892);
}
}
return undefined;
}
}
if (equal(get(e_46894, NM(83), SITE(56152)), TX(3551))) {
{
(void)f5926(s2_46892, e_46894, car3_46895, me_46898, dead2_46901);
return undefined;
}
}
Value o_46902 = ({ const Value t87679[] = {me_46898, get(e_46894, NM(2210), SITE(56153)), made(SHAPE(967), {get(e_46894, NM(2304), SITE(56154)), get(e_46894, NM(1138), SITE(56155)), get(e_46894, NM(211), SITE(56156))})}; call(G.decide_8277, undefined, t87679, uint32_t(3)); });
if (truthy(({ const Value t87681 = ({ const Value t87680 = get(e_46894, NM(985), SITE(56157)); !truthy(t87680) ? t87680 : Value(equal(get(e_46894, NM(2346), SITE(56158)), TX(3642))); }); !truthy(t87681) ? t87681 : get(o_46902, NM(154), SITE(56159)); }))) {
{
(void)({ const bool t87682 = true; set(e_46894, NM(2375), Value(t87682), SITE(56160)); t87682; });
}
}
({ const Value t87683 = get(s2_46892, NM(2103), SITE(56161)); const Value t87685 = get(t87683, NM(1172), SITE(56162)); const double t87686 = (num(t87685) + 1.0); set(t87683, NM(1172), Value(t87686), SITE(56163)); t87686; });
if (less(get(me_46898, NM(1596), SITE(56164)), Value(0.0), 0)) {
({ const Value t87687 = get(s2_46892, NM(2103), SITE(56165)); const Value t87689 = get(t87687, NM(1888), SITE(56166)); const double t87690 = (num(t87689) + 1.0); set(t87687, NM(1888), Value(t87690), SITE(56167)); t87690; });
}
if ((!truthy(get(o_46902, NM(154), SITE(56168))) && (equal(get(o_46902, NM(2306), SITE(56169)), TX(3368)) || equal(get(o_46902, NM(2306), SITE(56170)), TX(3367))))) {
({ const Value t87691 = get(s2_46892, NM(2103), SITE(56171)); const Value t87693 = get(t87691, NM(2295), SITE(56172)); const double t87694 = (num(t87693) + 1.0); set(t87691, NM(2295), Value(t87694), SITE(56173)); t87694; });
}
(void)f5851(s2_46892, ((less(get(me_46898, NM(1596), SITE(56174)), Value(0.0), 0) || (!truthy(get(o_46902, NM(154), SITE(56175))) && equal(get(o_46902, NM(2306), SITE(56176)), TX(3368)))) ? TX(3503) : TX(3498)), undefined);
if (equal(get(e_46894, NM(83), SITE(56177)), TX(981))) {
{
(void)({ Value t87696 = get(s2_46892, NM(2157), SITE(56179)); ({ const Value t87695 = get(e_46894, NM(2309), SITE(56178)); set(t87696, NM(2362), t87695, SITE(56180)); t87695; }); });
(void)({ Value t87704 = get(s2_46892, NM(2157), SITE(56187)); ({ const double t87703 = ({ Value t87702 = ({ const Value t87697 = get(get(s2_46892, NM(2157), SITE(56181)), NM(2363), SITE(56182)); !t87697.none() ? t87697 : Value(0.0); }); Jmax(num(t87702), num(({ const Value t87700 = ({ const Value t87698 = global(NM(50), SITE(56183)); ({ const Value t87699[] = {G.CLASSES_5775}; invoke(t87698, NM(112), SITE(56184), t87699, uint32_t(1)); }); }); ({ const Value t87701[] = {get(e_46894, NM(2309), SITE(56185))}; invoke(t87700, NM(229), SITE(56186), t87701, uint32_t(1)); }); }))); }); set(t87704, NM(2363), Value(t87703), SITE(56188)); t87703; }); });
}
}
if (truthy(({ const Value t87705[] = {get(e_46894, NM(2346), SITE(56189))}; call(G.isRival_5846, undefined, t87705, uint32_t(1)); }))) {
(void)({ Value t87706 = get(e_46894, NM(2346), SITE(56190)); f5923(s2_46892, t87706, get(o_46902, NM(154), SITE(56191)), car3_46895, e_46894); });
}
(void)({ const Value t87707 = o_46902; set(e_46894, NM(1316), t87707, SITE(56192)); t87707; });
(void)({ const Value t87708 = get(e_46894, NM(15), SITE(56193)); set(e_46894, NM(2376), t87708, SITE(56194)); t87708; });
(void)({ const Value t87709 = f5924(s2_46892, e_46894, me_46898, o_46902); set(e_46894, NM(2373), t87709, SITE(56195)); t87709; });
(void)({ const Value t87715 = (truthy(({ const Value t87714 = ({ const Value t87713[] = {get(e_46894, NM(2346), SITE(56201))}; call(G.isRival_5846, undefined, t87713, uint32_t(1)); }); !truthy(t87714) ? t87714 : Value(!truthy(get(e_46894, NM(2035), SITE(56202)))); })) ? ({ const Value t87710 = G.TALE_5997; ({ const Value t87711[] = {s2_46892, get(e_46894, NM(2346), SITE(56196)), (truthy(get(o_46902, NM(154), SITE(56197))) ? TX(2288) : TX(2562)), ({ Value t87712 = get(s2_46892, NM(2180), SITE(56198)); element(t87712, get(e_46894, NM(2346), SITE(56199))); })}; invoke(t87710, NM(69), SITE(56200), t87711, uint32_t(4)); }); }) : TX(2)); set(e_46894, NM(2264), t87715, SITE(56203)); t87715; });
if (truthy(get(o_46902, NM(154), SITE(56204)))) {
{
({ const Value t87716 = get(s2_46892, NM(2103), SITE(56205)); const Value t87718 = get(t87716, NM(2234), SITE(56206)); const double t87719 = (num(t87718) + 1.0); set(t87716, NM(2234), Value(t87719), SITE(56207)); t87719; });
({ const Value t87720 = e_46894; const Value t87722 = get(t87720, NM(2234), SITE(56208)); const double t87723 = (num(t87722) + 1.0); set(t87720, NM(2234), Value(t87723), SITE(56209)); t87723; });
(void)({ const Value t87724 = get(e_46894, NM(1039), SITE(56210)); ({ const Value t87725[] = {get(e_46894, NM(2346), SITE(56211))}; invoke(t87724, NM(2), SITE(56212), t87725, uint32_t(1)); }); });
(void)f5851(s2_46892, TX(3500), undefined);
if (truthy(({ const Value t87726[] = {get(e_46894, NM(2346), SITE(56213))}; call(G.isRival_5846, undefined, t87726, uint32_t(1)); }))) {
(void)f5851(s2_46892, TX(3501), made(SHAPE(968), {get(e_46894, NM(2346), SITE(56214))}));
}
(void)({ const Value t87727[] = {s2_46892, Value((less(get(s2_46892, NM(91), SITE(56215)), Value(50.0), 0) ? 0.7 : 0.35))}; call(G.known3_5809, undefined, t87727, uint32_t(2)); });
if (equal(get(e_46894, NM(83), SITE(56216)), TX(981))) {
(void)({ const Value t87728[] = {s2_46892, e_46894, TX(3154), Value(10.0)}; call(G.gain_5952, undefined, t87728, uint32_t(4)); });
}
}
} else {
{
(void)({ const Value t87729 = get(o_46902, NM(2306), SITE(56217)); set(e_46894, NM(1870), t87729, SITE(56218)); t87729; });
if (equal(get(e_46894, NM(83), SITE(56219)), TX(981))) {
(void)({ const Value t87730[] = {s2_46892, e_46894, get(e_46894, NM(2346), SITE(56220)), Value(10.0)}; call(G.gain_5952, undefined, t87730, uint32_t(4)); });
}
}
}
if (truthy(dead2_46901)) {
{
(void)({ const Value t87731 = get(e_46894, NM(2252), SITE(56221)); ({ const Value t87732[] = {dead2_46901}; invoke(t87731, NM(2), SITE(56222), t87732, uint32_t(1)); }); });
(void)({ const bool t87733 = true; set(e_46894, NM(2161), Value(t87733), SITE(56223)); t87733; });
}
}
bool last4_46903 = ({ Value t87734 = get(e_46894, NM(15), SITE(56224)); less(t87734, get(e_46894, NM(1172), SITE(56225)), 3); });
if (truthy(({ const Value t87736 = ({ const Value t87735 = get(o_46902, NM(154), SITE(56226)); !truthy(t87735) ? t87735 : Value(!last4_46903); }); !truthy(t87736) ? t87736 : Value(!truthy(dead2_46901)); }))) {
{
(void)({ const Value t87737 = TX(3306); set(e_46894, NM(1913), t87737, SITE(56227)); t87737; });
return undefined;
}
}
if (truthy(({ const Value t87738 = get(o_46902, NM(154), SITE(56228)); !truthy(t87738) ? t87738 : Value(last4_46903); }))) {
{
(void)({ const bool t87739 = true; set(e_46894, NM(2265), Value(t87739), SITE(56229)); t87739; });
(void)({ const Value t87740 = TX(2895); set(e_46894, NM(1913), t87740, SITE(56230)); t87740; });
}
} else {
if (truthy(get(o_46902, NM(154), SITE(56231)))) {
{
(void)({ const Value t87741 = TX(2895); set(e_46894, NM(1913), t87741, SITE(56232)); t87741; });
(void)({ const Value t87742 = get(e_46894, NM(2252), SITE(56233)); ({ const Value t87743[] = {TX(3660)}; invoke(t87742, NM(2), SITE(56234), t87743, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t87744 = TX(3305); set(e_46894, NM(1913), t87744, SITE(56235)); t87744; });
(void)({ const bool t87746 = ((((!!truthy(get(e_46894, NM(2340), SITE(56236))) && equal(get(e_46894, NM(15), SITE(56237)), Value(1.0))) && !truthy(get(e_46894, NM(2361), SITE(56238)))) && !truthy(dead2_46901)) && ({ Value t87745 = get(s2_46892, NM(2120), SITE(56239)); less(t87745, get(e_46894, NM(2340), SITE(56240)), 3); })); set(e_46894, NM(2374), Value(t87746), SITE(56241)); t87746; });
if (last4_46903) {
(void)({ const bool t87747 = true; set(e_46894, NM(2377), Value(t87747), SITE(56242)); t87747; });
}
}
}
}
if ((equal(get(e_46894, NM(1913), SITE(56243)), TX(2895)) || !truthy(get(e_46894, NM(2374), SITE(56244))))) {
(void)({ const bool t87748 = false; set(e_46894, NM(2374), Value(t87748), SITE(56245)); t87748; });
}
return undefined;
}
// planks 177331
Value f6088(Value p_47477, Value P15_47478, Value open11_47479) { 
const Value t89664 = listOf(get(P15_47478, NM(648), SITE(57862))); Value a2_47480 = element(t89664, 0.0); Value b_47481 = element(t89664, 1.0); double L5_47482 = (num(b_47481) - num(a2_47480)); double n3_47483 = 11.0; double w_47484 = (L5_47482 / n3_47483);
{ double i_47485 = 0.0;
for (; (i_47485 < n3_47483); (i_47485 = (i_47485 + 1.0))) {
if (!truthy(open11_47479)) {
(void)({ const Value t89666 = p_47477; ({ const Value t89667[] = {Value(((i_47485 * w_47484) + 0.006)), Value((-0.055)), Value((w_47484 - 0.012)), Value(0.052), ({ Value t89668 = listed({TX(4195), TX(4144), TX(4196)}); element(t89668, Jmod(i_47485, 3.0)); })}; invoke(t89666, NM(61), SITE(57863), t89667, uint32_t(5)); }); });
}
} }
(void)({ const Value t89669 = p_47477; ({ const Value t89670[] = {Value((-0.05)), Value((-0.06)), Value(0.05), Value(0.06), TX(1840)}; invoke(t89669, NM(61), SITE(57864), t89670, uint32_t(5)); }); });
(void)({ const Value t89671 = p_47477; ({ const Value t89672[] = {Value(L5_47482), Value((-0.06)), Value(0.05), Value(0.06), TX(1840)}; invoke(t89671, NM(61), SITE(57865), t89672, uint32_t(5)); }); });
return undefined;
}
Value w6088(const Call& c) { (void)c;  return Value(f6088(c[0], c[1], c[2])); }
// oil2 178144
Value f6128(Value c2_47656, Value ACTS3_47657) { Globals& G = *now_; 
Value a2_47658 = ({ const Value t90010 = ACTS3_47657; ({ const Value t90011[] = {({ Obj* t90012 = object(2); copyInto(t90012, c2_47656); t90012->put(NM(425), TX(3154)); Value{t90012}; })}; invoke(t90010, NM(2429), SITE(58128), t90011, uint32_t(1)); }); }); const Value t90013 = c2_47656; needObject(t90013); Value G23_47659 = get(t90013, NM(703), SITE(58129)); Value up6_47660 = ({ const Value t90014[] = {G23_47659}; call(G.heightFor_6066, undefined, t90014, uint32_t(1)); }); double cut3_47661 = 2.5; Value ex_47662 = ({ const Value t90015[] = {get(G23_47659, NM(2148), SITE(58130)), Value((num(get(G23_47659, NM(186), SITE(58131))) - 1.3)), add(get(G23_47659, NM(186), SITE(58132)), Value(1.3))}; call(G.clamp46_6059, undefined, t90015, uint32_t(3)); }); double d_47663 = (less(ex_47662, get(G23_47659, NM(186), SITE(58133)), 1) ? (-1.0) : 1.0); Value x_47664 = add(ex_47662, Value((d_47663 * 1.06))); Value y02_47665 = add(up6_47660, Value(Jmax(0.1, (num(get(G23_47659, NM(796), SITE(58134))) - 0.04))));
return ({ Obj* t90016 = object(4); copyInto(t90016, a2_47658); t90016->put(NM(603), Value(function(w6129, "view", 1, {Value(cut3_47661), ex_47662, Value(d_47663), a2_47658}, 2))); t90016->put(NM(210), ({ const Value t90017 = get(a2_47658, NM(210), SITE(58135)); ({ const Value t90018[] = {Value(function(w6130, "", 1, {c2_47656}, 2))}; invoke(t90017, NM(16), SITE(58136), t90018, uint32_t(1)); }); })); t90016->put(NM(81), Value(function(w6131, "at", 1, {Value(cut3_47661), a2_47658, c2_47656, x_47664, Value(d_47663), ex_47662, y02_47665, up6_47660}, 0))); Value{t90016}; });
}
// function 178754
Value w6196(const Call& c) { (void)c;   const Value t_47864 = c.fn->held_()[0]; const Value d_47865 = c.fn->held_()[1];  Value p3_47885 = c[0]; 
double pk_47886 = ((Jmod(num(t_47864), 5.0) < 2.0) ? (std::fabs(std::sin((num(t_47864) * 6.0))) * 0.05) : 0.0);
(void)({ const Value t90589 = p3_47885; ({ const Value t90590[] = {TX(4376), f6188(listed({Value(172.0), Value(96.0), Value(52.0)}), d_47865), Value(0.0)}; invoke(t90589, NM(550), SITE(58410), t90590, uint32_t(3)); }); });
(void)({ const Value t90591 = p3_47885; ({ const Value t90592[] = {Value(0.065), Value((0.11 - pk_47886)), Value(0.024), f6188(listed({Value(172.0), Value(96.0), Value(52.0)}), d_47865), Value(0.0)}; invoke(t90591, NM(171), SITE(58411), t90592, uint32_t(5)); }); });
(void)({ const Value t90593 = p3_47885; ({ const Value t90594[] = {Value(0.07), Value((0.135 - pk_47886)), Value(0.01), f6188(listed({Value(200.0), Value(44.0), Value(36.0)}), d_47865), Value(0.0)}; invoke(t90593, NM(171), SITE(58412), t90594, uint32_t(5)); }); });
for (Walk t90595(listed({Value((-0.01)), Value(0.02)})); t90595.next();) { Value a2_47887 = t90595.now();
(void)({ const Value t90596 = p3_47885; ({ const Value t90597[] = {listed({listed({a2_47887, Value(0.03)}), listed({a2_47887, Value((-0.01))})}), f6188(listed({Value(200.0), Value(150.0), Value(60.0)}), d_47865), Value(0.006)}; invoke(t90596, NM(117), SITE(58413), t90597, uint32_t(3)); }); });
}
return undefined;
}
// function 179011
Value w6212(const Call& c) { (void)c;   const Value t_47916 = c.fn->held_()[0];  Value p3_47933 = c[0]; 
(void)({ const Value t90668 = p3_47933; ({ const Value t90669[] = {Value(0.0), Value(0.0), Value(function(w6213, "", 1, {t_47916}, 2)), Value(0.0), Value(1.1)}; invoke(t90668, NM(664), SITE(58476), t90669, uint32_t(5)); }); });
(void)({ const Value t90670 = p3_47933; ({ const Value t90671[] = {Value(0.0), Value(0.02), Value(0.16), listed({Value(255.0), Value(220.0), Value(140.0)}), Value(0.5)}; invoke(t90670, NM(524), SITE(58477), t90671, uint32_t(5)); }); });
return undefined;
}
// function 180184
Value w6283(const Call& c) { (void)c;     Value p2_48236 = c[0]; 
(void)({ const Value t91683 = p2_48236; ({ const Value t91684[] = {listed({listed({Value(-0.0), Value(0.0)}), listed({Value(0.5), Value(0.0)})}), TX(4540), Value(0.02)}; invoke(t91683, NM(570), SITE(58998), t91684, uint32_t(3)); }); });
(void)({ const Value t91685 = p2_48236; ({ const Value t91686[] = {Value(0.62), Value((-0.02)), Value(0.03), TX(4541)}; invoke(t91685, NM(171), SITE(58999), t91686, uint32_t(4)); }); });
(void)({ const Value t91687 = p2_48236; ({ const Value t91688[] = {listed({listed({Value(0.59), Value((-0.02))}), listed({Value(0.65), Value((-0.02))})}), TX(4542), Value(0.005)}; invoke(t91687, NM(117), SITE(59000), t91688, uint32_t(3)); }); });
return undefined;
}
// at19 180192
Value f6285(Value id_48238, Value P15_48188) { 
return element(get(P15_48188, NM(81), SITE(59002)), id_48238);
}
// view 181588
Value w6419(const Call& c) { (void)c;   const bool v_48579 = truthy(c.fn->held_()[0]); const Value G23_48578 = c.fn->held_()[1]; const Value P15_48577 = c.fn->held_()[2];  Value t_48587 = c[0]; 
return ((v_48579 && less(t_48587, Value(7.0), 1)) ? listed({Value((num(get(G23_48578, NM(2148), SITE(59507))) - 0.42)), Value(0.2), Value(6.0)}) : listed({get(P15_48577, NM(186), SITE(59508)), Value(1.15), Value(1.35)}));
}
// function 181670
Value w6448(const Call& c) { Globals& G = *now_; (void)c;   const Value u_48673 = c.fn->held_()[0]; const Value G23_48663 = c.fn->held_()[1]; const double x02_48668 = num(c.fn->held_()[2]); const double f3_48674 = num(c.fn->held_()[3]); const bool run9_48672 = truthy(c.fn->held_()[4]); const Value t_48671 = c.fn->held_()[5]; const double j_48677 = num(c.fn->held_()[6]);  Value p_48680 = c[0]; 
if (less(u_48673, Value(1.0), 0)) {
(void)({ const Value t92737 = p_48680; ({ const Value t92738[] = {({ const Value t92739[] = {Value((num(get(G23_48663, NM(394), SITE(59594))) - 0.2)), Value(x02_48668), Value(f3_48674)}; call(G.mix24_6209, undefined, t92739, uint32_t(3)); }), Value((num(({ const Value t92740[] = {Value(0.39), Value(0.0), Value(f3_48674)}; call(G.mix24_6209, undefined, t92740, uint32_t(3)); })) - 0.03)), Value(function(w6449, "", 1, {Value(run9_48672), t_48671}, 2)), Value(0.035)}; invoke(t92737, NM(664), SITE(59595), t92738, uint32_t(4)); }); });
} else {
(void)({ const Value t92741[] = {p_48680, Value(x02_48668), made(SHAPE(1073), {Value(run9_48672), t_48671}), Value((j_48677 * 0.6))}; call(G.dropped_6241, undefined, t92741, uint32_t(4)); });
}
return undefined;
}
// function 181749
Value w6477(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48748 = c.fn->held_()[0]; const Value t_48757 = c.fn->held_()[1];  Value p_48767 = c[0]; 
return ({ const Value t92899[] = {p_48767, Value((num(get(P15_48748, NM(12), SITE(59723))) - 0.3)), add(get(P15_48748, NM(595), SITE(59724)), Value(0.3)), t_48757}; call(G.ridge2_2499, undefined, t92899, uint32_t(4)); });
}
// booth 182004
Value f6539(Value c2_48971, Value from4_48972, Value wild3_48973) { Globals& G = *now_; 
const Value t93283 = c2_48971; needObject(t93283); Value G23_48974 = get(t93283, NM(703), SITE(59995)); Value col_48975 = (truthy(wild3_48973) ? get(({ Value t93286 = G.WILD_374; element(t93286, ({ const Value t93284 = get(c2_48971, NM(1227), SITE(59996)); ({ const Value t93285[] = {Value(2.0)}; invoke(t93284, NM(74), SITE(59997), t93285, uint32_t(1)); }); })); }), NM(186), SITE(59998)) : get(({ const Value t93287[] = {get(G23_48974, NM(495), SITE(59999)), get(c2_48971, NM(1227), SITE(60000))}; call(G.paintOf_378, undefined, t93287, uint32_t(2)); }), NM(186), SITE(60001))); double A3_48976 = 1.52; double B14_48977 = 3.08; Value way4_48978 = f6527(G23_48974, 0.16, A3_48976, (A3_48976 + 0.06), (B14_48977 - 0.06)); Value look7_48979 = (truthy(wild3_48973) ? made(SHAPE(1112), {TX(4776), Value(0.0), TX(4777), Value(0.95)}) : made(SHAPE(1113), {TX(4778), Value(0.45), TX(4449)})); Value base11_48980 = ({ Obj* t93288 = object(4); copyInto(t93288, G.WHITE35_6265); copyInto(t93288, look7_48979); t93288->put(NM(898), Value(1.0)); t93288->put(NM(512), TX(4779)); Value{t93288}; }); double wx_48981 = (num(get(G23_48974, NM(394), SITE(60002))) - 0.8); double high4_48982 = Jmax(2.95, num(add(get(G23_48974, NM(227), SITE(60003)), Value(0.75)))); Value lx2_48983 = ({ Value t93289 = get(G23_48974, NM(166), SITE(60004)); add(t93289, Value((truthy(get(G23_48974, NM(461), SITE(60005))) ? 0.75 : 0.62))); });
Value host5_48984 = made(SHAPE(1114), {get(c2_48971, NM(425), SITE(60006)), Value((wx_48981 + 0.4)), Value((-1.0)), TX(1396), Value(1.0), Value(1.0)});
Value scene3_48985 = Value(function(w6540, "scene3", 7, {G23_48974, Value(high4_48982), Value(wx_48981), host5_48984}, 2));
return made(SHAPE(1100), {TX(557), Value(4.9), listed({Value(0.16), Value((B14_48977 - 0.02))}), listed({Value(A3_48976), Value(B14_48977)}), Value(function(w6541, "view", 1, {G23_48974, Value(B14_48977)}, 2)), listed({listed({Value(0.5), get(c2_48971, NM(425), SITE(60007)), (truthy(wild3_48973) ? TX(2236) : TX(4780))})}), listed({listed({Value(0.0), TX(4780), Value(0.0), Value(0.5), Value(4.9)}), listed({Value(0.14), TX(1213), Value(0.0), Value(0.5), Value((A3_48976 - 0.02))}), listed({Value((A3_48976 + 0.06)), TX(1213), Value(0.0), Value(0.5), Value((B14_48977 - 0.06))}), listed({Value((B14_48977 + 0.15)), TX(4250)})}), Value(function(w6542, "at", 1, {Value(B14_48977), way4_48978, base11_48980, Value(A3_48976), from4_48972, scene3_48985, host5_48984, G23_48974, col_48975, lx2_48983}, 0))});
}
// function 182165
Value w6563(const Call& c) { Globals& G = *now_; (void)c;   const Value x_49101 = c.fn->held_()[0]; const Value y_49102 = c.fn->held_()[1]; const double u_49100 = num(c.fn->held_()[2]); const Value t_49099 = c.fn->held_()[3]; const Value f3_49103 = c.fn->held_()[4];  Value p_49105 = c[0]; 
(void)({ const Value t93544[] = {p_49105, x_49101, y_49102, Value((0.5 + (0.5 * u_49100)))}; call(G.caliper_2427, undefined, t93544, uint32_t(4)); });
if (less(t_49099, Value(1.4), 1)) {
for (Walk t93545(listed({Value(0.0), Value(1.0)})); t93545.next();) { Value n3_49106 = t93545.now();
(void)({ const Value t93546 = p_49105; ({ const Value t93547[] = {Value(({ double t93549 = (num(x_49101) - 0.02); (t93549 + ({ double t93548 = (num(n3_49106) * 0.07); (t93548 * num(add(Value(1.0), f3_49103))); })); })), ({ const Value t93550[] = {Value((num(y_49102) - 0.04)), Value(0.0), Value((num(f3_49103) * num(f3_49103)))}; call(G.mix26_6268, undefined, t93550, uint32_t(3)); }), Value(0.045), Value((less(f3_49103, Value(1.0), 0) ? 0.03 : 0.008)), TX(4806), Value(0.6)}; invoke(t93546, NM(61), SITE(60143), t93547, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t93551[] = {t_49099, Value(2.0), Value(2.6)}; call(G.on9_6273, undefined, t93551, uint32_t(3)); }))) {
(void)({ const Value t93552 = p_49105; ({ const Value t93553[] = {({ const Value t93554[] = {add(x_49101, Value(0.12)), Value((num(x_49101) - 0.02)), ({ const Value t93555[] = {t_49099, Value(2.0), Value(2.5)}; call(G.S39_6272, undefined, t93555, uint32_t(3)); })}; call(G.mix26_6268, undefined, t93554, uint32_t(3)); }), Value((num(y_49102) - 0.02)), Value(0.04), Value(0.045), TX(4807), Value(0.8)}; invoke(t93552, NM(61), SITE(60144), t93553, uint32_t(6)); }); });
}
return undefined;
}
// function 182216
Value w6579(const Call& c) { (void)c;   const Value c2_49131 = c.fn->held_()[0];  Value p2_49158 = c[0]; 
(void)({ const Value t93646 = p2_49158; ({ const Value t93647[] = {listed({listed({Value((-0.07)), Value((-0.2))}), listed({Value(0.08), Value((-0.2))}), listed({Value(0.08), Value(0.04)}), listed({Value(0.02), Value(0.1)}), listed({Value((-0.07)), Value(0.1)})}), (equal(get(c2_49131, NM(425), SITE(60193)), TX(3160)) ? TX(1864) : TX(4147))}; invoke(t93646, NM(124), SITE(60194), t93647, uint32_t(2)); }); });
(void)({ const Value t93648 = p2_49158; ({ const Value t93649[] = {Value((-0.045)), Value(0.1), Value(0.05), Value(0.035), TX(2710)}; invoke(t93648, NM(61), SITE(60195), t93649, uint32_t(5)); }); });
(void)({ const Value t93650 = p2_49158; ({ const Value t93651[] = {Value((-0.045)), Value((-0.14)), Value(0.1), Value(0.1), TX(4165), Value(0.0)}; invoke(t93650, NM(61), SITE(60196), t93651, uint32_t(6)); }); });
(void)({ const Value t93652 = p2_49158; ({ const Value t93653[] = {TX(4146), Value(0.005), Value((-0.115)), Value(0.055), TX(4309)}; invoke(t93652, NM(174), SITE(60197), t93653, uint32_t(5)); }); });
return undefined;
}
// function 182245
Value w6585(const Call& c) { (void)c;   const Value G23_49163 = c.fn->held_()[0];  Value p3_49177 = c[0]; 
return ({ Value t93686 = get(G23_49163, NM(495), SITE(60209)); f2051(p3_49177, t93686, made(SHAPE(992), {Value(0.0)})); });
}
// function 182328
Value w6608(const Call& c) { (void)c;   const Value t_49261 = c.fn->held_()[0]; const double X_49257 = num(c.fn->held_()[1]); const Value y_49265 = c.fn->held_()[2]; const Value down5_49262 = c.fn->held_()[3]; const Value HITS_49260 = c.fn->held_()[4]; const double F6_49256 = num(c.fn->held_()[5]);  Value p_49266 = c[0]; 
if (less(t_49261, Value(1.7), 0)) {
(void)({ const Value t93816 = p_49266; ({ const Value t93817[] = {Value((X_49257 + 0.1)), y_49265, Value(function(w6609, "", 1, {}, 2)), Value((less(t_49261, Value(0.75), 1) ? ((-0.12) * num(down5_49262)) : ({ double t93822 = (0.035 * std::sin(((num(t_49261) - 0.16) * 60.0))); (t93822 * num(({ const Value t93818 = global(NM(14), SITE(60281)); ({ Arr* t93819 = array(1); spread(t93819, ({ const Value t93820 = HITS_49260; ({ const Value t93821[] = {Value(function(w6610, "", 1, {t_49261}, 2))}; invoke(t93820, NM(16), SITE(60282), t93821, uint32_t(1)); }); })); const Value t93819r = invoke(t93818, NM(130), SITE(60283), t93819->a, uint32_t(t93819->n)); keep(t93819); t93819r; }); }))); })))}; invoke(t93816, NM(664), SITE(60284), t93817, uint32_t(4)); }); });
} else {
{
(void)({ const Value t93823 = p_49266; ({ const Value t93824[] = {Value((X_49257 + 0.1)), Value((F6_49256 + 0.02)), Value(function(w6611, "", 1, {}, 2)), Value((-0.12))}; invoke(t93823, NM(664), SITE(60285), t93824, uint32_t(4)); }); });
(void)({ const Value t93825 = p_49266; ({ const Value t93826[] = {Value((X_49257 + 0.1)), y_49265, Value(function(w6612, "", 1, {}, 2))}; invoke(t93825, NM(664), SITE(60286), t93826, uint32_t(3)); }); });
}
}
return undefined;
}
// function 182331
Value w6611(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49269 = c[0]; 
return ({ const Value t93828[] = {p2_49269}; call(G.silencer_2441, undefined, t93828, uint32_t(1)); });
}
// function 182464
Value w6638(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_49368 = c.fn->held_()[0]; const bool a2_49365 = truthy(c.fn->held_()[1]); const Value i1_49350 = c.fn->held_()[2]; const Value t_49364 = c.fn->held_()[3]; const Value i2_49351 = c.fn->held_()[4]; const Value H1_49352 = c.fn->held_()[5]; const Value H22_49356 = c.fn->held_()[6]; const Value c2_49348 = c.fn->held_()[7]; const Value G23_49349 = c.fn->held_()[8];  Value p_49375 = c[0]; 
return ({ const Value t94003 = h4_49368; ({ const Value t94004[] = {p_49375, (a2_49365 ? i1_49350 : (less(t_49364, Value(7.15), 0) ? i2_49351 : ({ 0.0; undefined; }))), made(SHAPE(1146), {Value((0.04 * std::sin((num(t_49364) * 4.0)))), (a2_49365 ? H1_49352 : H22_49356), Value(((a2_49365 && equal(get(c2_49348, NM(425), SITE(60394)), TX(3158))) && equal(i1_49350, ({ const Value t94005[] = {get(G23_49349, NM(495), SITE(60395))}; call(G.bodyOf_127, undefined, t94005, uint32_t(1)); }))))})}; invoke(t94003, NM(451), SITE(60396), t94004, uint32_t(3)); }); });
}
// function 182478
Value w6644(const Call& c) { Globals& G = *now_; (void)c;   const bool old3_49392 = truthy(c.fn->held_()[0]); const Value i1_49377 = c.fn->held_()[1]; const Value i2_49378 = c.fn->held_()[2]; const Value c2_49376 = c.fn->held_()[3]; const Value G23_49379 = c.fn->held_()[4];  Value p2_49403 = c[0]; 
return f2051(p2_49403, (old3_49392 ? i1_49377 : i2_49378), made(SHAPE(1040), {Value(0.0), Value(((old3_49392 && equal(get(c2_49376, NM(425), SITE(60413)), TX(3158))) && equal(i1_49377, ({ const Value t94044[] = {get(G23_49379, NM(495), SITE(60414))}; call(G.bodyOf_127, undefined, t94044, uint32_t(1)); }))))}));
}
// function 185185
Value w6749(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49842 = c.fn->held_()[0]; const Value d_49841 = c.fn->held_()[1]; const Value t_49852 = c.fn->held_()[2]; const double A3_49847 = num(c.fn->held_()[3]);  Value p_49858 = c[0]; 
return ({ const Value t94812[] = {p_49858, get(P15_49842, NM(186), SITE(60995)), Value(1.3), d_49841, ({ const Value t94813[] = {t_49852, Value((A3_49847 + 0.3)), Value((A3_49847 + 1.7))}; call(G.S42_6384, undefined, t94813, uint32_t(3)); })}; call(G.ring5_6394, undefined, t94812, uint32_t(5)); });
}
// spot7 1532
Value f7166(Value i_51425, Value clk2_51342, Value mix40_51343, Value a0_51398, Value a1_51399, double n3_51413, Value x_51394, Value r4_51396, Value q2_51404, Value y_51395) { 
Value a2_51426 = ({ const Value t99861[] = {({ const Value t99862[] = {a0_51398, a1_51399, Value((num(i_51425) / n3_51413))}; call(mix40_51343, undefined, t99862, uint32_t(3)); })}; call(clk2_51342, undefined, t99861, uint32_t(1)); });
return listed({add(x_51394, Value(((std::cos(num(a2_51426)) * num(r4_51396)) * num(q2_51404)))), add(y_51395, Value(((std::sin(num(a2_51426)) * num(r4_51396)) * num(q2_51404))))});
}
// back 1570
Value w7172(const Call& c) { (void)c;   const Value DIN3_51355 = c.fn->held_()[0]; const Value U2_51353 = c.fn->held_()[1]; const Value TOP17_51364 = c.fn->held_()[2]; const Value bodyOf3_51354 = c.fn->held_()[3]; const Value figured_51372 = c.fn->held_()[4]; const Value LEAN0_51362 = c.fn->held_()[5];  Value p_51461 = c[0]; Value S44_51462 = c[1]; Value D11_51463 = c[2]; 
Value x_51464 = get(p_51461, NM(7), SITE(66026));
(void)({ const Value t99881 = p_51461; ({ const Value t99882[] = {row({-150.0, -72.0, -128.0, -100.0, 128.0, -100.0, 150.0, -72.0, 150.0, 88.0, 138.0, 99.0, -138.0, 99.0, -150.0, 88.0}), Value(12.0), TX(5521), TX(658), Value(1.4)}; invoke(t99881, NM(581), SITE(66027), t99882, uint32_t(5)); }); });
(void)({ const Value t99883 = p_51461; ({ const Value t99884[] = {Value((-143.0)), Value((-90.0)), Value(286.0), Value(182.0), Value(9.0), ({ const Value t99885 = p_51461; ({ const Value t99886[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(92.0), TX(5522), TX(5523), TX(5524), TX(5525)}; invoke(t99885, NM(335), SITE(66028), t99886, uint32_t(8)); }); })}; invoke(t99883, NM(476), SITE(66029), t99884, uint32_t(6)); }); });
(void)({ const Value t99887 = x_51464; invoke(t99887, NM(35), SITE(66030), nullptr, uint32_t(0)); });
(void)({ const Value t99888 = x_51464; invoke(t99888, NM(121), SITE(66031), nullptr, uint32_t(0)); });
{ double i_51465 = 0.0;
for (; (i_51465 < 90.0); (i_51465 = (i_51465 + 1.0))) {
(void)({ const Value t99890 = p_51461; ({ const Value t99891[] = {(truthy(Jmod(i_51465, 3.0)) ? TX(2621) : TX(346)), Value(0.7), Value((-143.0)), Value(((-90.0) + (i_51465 * 2.05))), Value(143.0), Value(((-90.0) + (i_51465 * 2.05)))}; invoke(t99890, NM(49), SITE(66032), t99891, uint32_t(6)); }); });
} }
(void)({ const Value t99892 = x_51464; invoke(t99892, NM(40), SITE(66033), nullptr, uint32_t(0)); });
for (Walk t99893(listed({Value((-69.0)), Value(69.0)})); t99893.next();) { Value m3_51466 = t99893.now();
{
(void)({ const Value t99894 = p_51461; ({ const Value t99895[] = {m3_51466, Value(27.0), Value(68.0), TX(5526)}; invoke(t99894, NM(349), SITE(66034), t99895, uint32_t(4)); }); });
(void)({ const Value t99896 = p_51461; ({ const Value t99897[] = {m3_51466, Value(27.0), Value(66.8), Value(2.6), ({ const Value t99898 = p_51461; ({ const Value t99899[] = {m3_51466, Value(27.0), Value(67.0)}; invoke(t99898, NM(312), SITE(66035), t99899, uint32_t(3)); }); })}; invoke(t99896, NM(48), SITE(66036), t99897, uint32_t(5)); }); });
(void)({ const Value t99900 = p_51461; ({ const Value t99901[] = {m3_51466, Value(27.0), Value(63.5), TX(1894), TX(4852)}; invoke(t99900, NM(914), SITE(66037), t99901, uint32_t(5)); }); });
}
}
(void)({ const Value t99902 = p_51461; ({ const Value t99903[] = {S44_51462, Value(61.0), made(SHAPE(1297), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5527), TX(5527), TX(5528)}), TX(5529)})}; invoke(t99902, NM(2747), SITE(66038), t99903, uint32_t(3)); }); });
(void)({ const Value t99904 = p_51461; ({ const Value t99905[] = {S44_51462, get(S44_51462, NM(24), SITE(66039)), get(S44_51462, NM(130), SITE(66040)), Value(61.6), Value(2.4), TX(5529)}; invoke(t99904, NM(1116), SITE(66041), t99905, uint32_t(6)); }); });
(void)({ const Value t99906 = p_51461; ({ const Value t99907[] = {S44_51462, Value(42.0), Value(12.5), TX(5527), made(SHAPE(1298), {DIN3_51355, TX(5530)})}; invoke(t99906, NM(2748), SITE(66042), t99907, uint32_t(5)); }); });
(void)({ const Value t99908 = p_51461; ({ const Value t99909[] = {TX(5531), Value((-69.0)), Value(46.0), Value(8.0), TX(5532)}; invoke(t99908, NM(440), SITE(66043), t99909, uint32_t(5)); }); });
(void)({ const Value t99910 = p_51461; ({ const Value t99911[] = {add(TX(5533), get(S44_51462, NM(2749), SITE(66044))), Value((-69.0)), Value(12.0), Value(7.0), TX(5532)}; invoke(t99910, NM(440), SITE(66045), t99911, uint32_t(5)); }); });
(void)f7170(p_51461, 69.0, 27.0, 65.0, f7159(D11_51463, TOP17_51364, bodyOf3_51354), undefined, figured_51372, LEAN0_51362, U2_51353);
(void)({ const Value t99912 = p_51461; ({ const Value t99913[] = {get(U2_51353, NM(126), SITE(66046)), Value(69.0), Value(46.0), Value(8.0), TX(5532)}; invoke(t99912, NM(440), SITE(66047), t99913, uint32_t(5)); }); });
for (Walk t99914(({ const Value t99916 = listed({TX(5490), TX(4146), TX(5491)}); invoke(t99916, NM(71), SITE(66048), nullptr, uint32_t(0)); })); t99914.next();) { const Value t99915 = listOf(t99914.now()); Value i_51467 = element(t99915, 0.0); Value n3_51468 = element(t99915, 1.0);
{
double X_51469 = ((num(i_51467) - 1.0) * 60.0);
(void)({ const Value t99917 = p_51461; ({ const Value t99918[] = {Value(X_51469), Value((-65.0)), Value(22.0), TX(5526)}; invoke(t99917, NM(349), SITE(66049), t99918, uint32_t(4)); }); });
(void)({ const Value t99919 = p_51461; ({ const Value t99920[] = {Value(X_51469), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1299), {Value(4.0), n3_51468, TX(5534), Value(1.4), TX(5527), Value(7.4), Value(0.5), (truthy(i_51467) ? TX(5529) : null)})}; invoke(t99919, NM(461), SITE(66050), t99920, uint32_t(6)); }); });
}
}
return undefined;
}
// function 3080
Value w7290(const Call& c) { (void)c;     Value q2_52284 = c[0]; 
return listed({element(q2_52284, 0.0), element(q2_52284, 1.0), add(element(q2_52284, 5.0), Value(2.0))});
}
// live 3442
Value w7325(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_51345 = c.fn->held_()[0]; const Value fuel2_51348 = c.fn->held_()[1]; const Value oilT2_51346 = c.fn->held_()[2]; const Value water5_51347 = c.fn->held_()[3]; const Value clk2_51342 = c.fn->held_()[4]; const Value clamp65_51344 = c.fn->held_()[5]; const Value SANS3_51356 = c.fn->held_()[6]; const Value SOFT11_51360 = c.fn->held_()[7]; const Value TOP17_51364 = c.fn->held_()[8]; const Value bodyOf3_51354 = c.fn->held_()[9]; const Value U2_51353 = c.fn->held_()[10];  Value p_52524 = c[0]; Value S44_52525 = c[1]; Value D11_52526 = c[2]; Value v_52527 = c[3]; 
Value t_52528 = get(v_52527, NM(174), SITE(67670)); Value O2_52529 = TX(5561); Value hub2_52530 = TX(5594);
(void)({ const Value t102723 = listed({({ const Value t102719[] = {t_52528}; call(oilP2_51345, undefined, t102719, uint32_t(1)); }), ({ const Value t102720[] = {t_52528, D11_52526}; call(fuel2_51348, undefined, t102720, uint32_t(2)); }), ({ const Value t102721[] = {t_52528}; call(oilT2_51346, undefined, t102721, uint32_t(1)); }), ({ const Value t102722[] = {t_52528}; call(water5_51347, undefined, t102722, uint32_t(1)); })}); ({ const Value t102724[] = {Value(function(w7326, "", 2, {p_52524, clk2_51342, clamp65_51344, O2_52529, hub2_52530, self}, 2))}; invoke(t102723, NM(21), SITE(67671), t102724, uint32_t(1)); }); });
(void)({ const Value t102730 = listed({listed({TX(5832), ({ const Value t102725 = get(v_52527, NM(220), SITE(67672)); !truthy(t102725) ? t102725 : Value(!truthy(get(t_52528, NM(2542), SITE(67673)))); })}), listed({TX(5832), ({ const Value t102728 = ({ const Value t102726 = get(v_52527, NM(220), SITE(67674)); !truthy(t102726) ? t102726 : get(t_52528, NM(2542), SITE(67675)); }); !truthy(t102728) ? t102728 : Value(less(({ const Value t102727 = get(t_52528, NM(2710), SITE(67676)); truthy(t102727) ? t102727 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5556), ({ const Value t102729 = get(v_52527, NM(220), SITE(67677)); !truthy(t102729) ? t102729 : Value(!!truthy(get(t_52528, NM(2711), SITE(67678)))); })}), listed({TX(5832), Value(!!truthy(get(t_52528, NM(1516), SITE(67679))))})}); ({ const Value t102731[] = {Value(function(w7327, "", 2, {p_52524}, 2))}; invoke(t102730, NM(21), SITE(67680), t102731, uint32_t(1)); }); });
(void)({ const Value t102732 = p_52524; ({ const Value t102733[] = {get(v_52527, NM(38), SITE(67681)), Value(0.0), Value(40.0), Value(15.0), ({ const Value t102734 = v_52527; ({ const Value t102735[] = {TX(6084), TX(6090)}; invoke(t102734, NM(190), SITE(67682), t102735, uint32_t(2)); }); }), ({ Obj* t102736 = object(2); copyInto(t102736, SANS3_51356); t102736->put(NM(1961), Value(14.0)); Value{t102736}; })}; invoke(t102732, NM(2746), SITE(67683), t102733, uint32_t(6)); }); });
(void)f7158(p_52524, get(v_52527, NM(1114), SITE(67684)), Value((-58.0)), Value(20.0), 13.0, 3.0, undefined, undefined, SOFT11_51360);
for (Walk t102737(listed({listed({Value((-58.0)), ({ const Value t102739[] = {Value(((-128.0) + (256.0 * num(f7163(v_52527, (less(({ const Value t102740 = get(get(D11_52526, NM(1141), SITE(67685)), NM(2535), SITE(67686)); truthy(t102740) ? t102740 : Value(0.0); }), Value(215.0), 1) ? f7159(D11_52526, TOP17_51364, bodyOf3_51354) : Value(220.0)), clamp65_51344, U2_51353)))))}; call(clk2_51342, undefined, t102739, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t102741 = p_52524; ({ const Value t102742[] = {S44_52525, get(v_52527, NM(0), SITE(67687))}; invoke(t102741, NM(1506), SITE(67688), t102742, uint32_t(2)); }); })})})); t102737.next();) { const Value t102738 = listOf(t102737.now()); Value x_52538 = element(t102738, 0.0); Value w_52539 = element(t102738, 1.0);
{
(void)({ const Value t102743 = p_52524; ({ const Value t102744[] = {x_52538, Value((-4.0)), w_52539, TX(5536), Value(46.0), Value(4.2), O2_52529, Value(0.0)}; invoke(t102743, NM(1516), SITE(67689), t102744, uint32_t(8)); }); });
(void)({ const Value t102745 = p_52524; ({ const Value t102746[] = {x_52538, Value((-4.0)), Value(9.5), hub2_52530}; invoke(t102745, NM(349), SITE(67690), t102746, uint32_t(4)); }); });
(void)({ const Value t102747 = p_52524; ({ const Value t102748[] = {x_52538, Value((-4.0)), Value(9.5), Value(1.0), TX(5735)}; invoke(t102747, NM(48), SITE(67691), t102748, uint32_t(5)); }); });
}
}
return undefined;
}
// line 4629
Value w7385(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52935 = c[0]; Value w_52936 = c[1]; Value q2_52937 = restArgs(c, 2); 
if (truthy(({ const Value t103521 = ({ const Value t103517 = self; ({ const Value t103518[] = {element(q2_52937, 0.0), element(q2_52937, 1.0), Value(1.0), Value(0.5)}; invoke(t103517, NM(1139), SITE(68169), t103518, uint32_t(4)); }); }); truthy(t103521) ? t103521 : ({ const Value t103519 = self; ({ const Value t103520[] = {element(q2_52937, (num(lengthOf(q2_52937, SITE(68170))) - 2.0)), element(q2_52937, (num(lengthOf(q2_52937, SITE(68171))) - 1.0)), Value(1.0), Value(0.5)}; invoke(t103519, NM(1139), SITE(68172), t103520, uint32_t(4)); }); }); }))) {
return undefined;
}
Value x_52938 = get(self, NM(7), SITE(68173));
(void)({ const Value t103522 = c2_52935; set(x_52938, NM(289), t103522, SITE(68174)); t103522; });
(void)({ const Value t103523 = w_52936; set(x_52938, NM(290), t103523, SITE(68175)); t103523; });
(void)({ const Value t103524 = x_52938; invoke(t103524, NM(119), SITE(68176), nullptr, uint32_t(0)); });
(void)({ const Value t103525 = x_52938; ({ const Value t103526[] = {element(q2_52937, 0.0), element(q2_52937, 1.0)}; invoke(t103525, NM(326), SITE(68177), t103526, uint32_t(2)); }); });
{ double i_52939 = 2.0;
for (; ({ double t103528 = i_52939; less(Value(t103528), lengthOf(q2_52937, SITE(68178)), 0); }); (void)(i_52939 = (i_52939 + 2.0))) {
(void)({ const Value t103529 = x_52938; ({ const Value t103530[] = {element(q2_52937, i_52939), element(q2_52937, (i_52939 + 1.0))}; invoke(t103529, NM(276), SITE(68179), t103530, uint32_t(2)); }); });
} }
(void)({ const Value t103531 = x_52938; invoke(t103531, NM(291), SITE(68180), nullptr, uint32_t(0)); });
return undefined;
}
// back 5516
Value w7484(const Call& c) { Globals& G = *now_; (void)c;     Value p_53433 = c[0]; Value S44_53434 = c[1]; Value D11_53435 = c[2]; 
(void)({ const Value t104825 = p_53433; ({ const Value t104826[] = {row({-141.0, 99.0, -141.0, -38.0, -96.0, -99.0, 96.0, -99.0, 141.0, -38.0, 141.0, 99.0}), listed({Value(16.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(16.0)}), TX(5779), TX(5882), Value(1.4)}; invoke(t104825, NM(581), SITE(69024), t104826, uint32_t(5)); }); });
(void)({ const Value t104827 = p_53433; ({ const Value t104828[] = {row({-135.0, 93.0, -135.0, -36.0, -93.0, -93.0, 93.0, -93.0, 135.0, -36.0, 135.0, 93.0}), listed({Value(12.0), Value(30.0), Value(36.0), Value(36.0), Value(30.0), Value(12.0)}), TX(6335)}; invoke(t104827, NM(581), SITE(69025), t104828, uint32_t(3)); }); });
(void)({ const Value t104829 = p_53433; ({ const Value t104830[] = {Value(50.0), Value(3.0), Value(87.0), TX(6336)}; invoke(t104829, NM(349), SITE(69026), t104830, uint32_t(4)); }); });
(void)({ const Value t104831 = p_53433; ({ const Value t104832[] = {Value(50.0), Value(3.0), Value(85.6), TX(6337), TX(5579)}; invoke(t104831, NM(914), SITE(69027), t104832, uint32_t(5)); }); });
(void)({ const Value t104833 = p_53433; ({ const Value t104834[] = {S44_53434, Value(83.0), made(SHAPE(1297), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(6338), TX(6338), TX(6339)}), TX(5588)})}; invoke(t104833, NM(2747), SITE(69028), t104834, uint32_t(3)); }); });
(void)({ const Value t104835 = p_53433; ({ const Value t104836[] = {S44_53434, get(S44_53434, NM(24), SITE(69029)), get(S44_53434, NM(130), SITE(69030)), Value(84.2), Value(2.6), TX(5588)}; invoke(t104835, NM(1116), SITE(69031), t104836, uint32_t(6)); }); });
(void)({ const Value t104837 = p_53433; ({ const Value t104838[] = {S44_53434, Value(60.0), Value(13.5), TX(6338), made(SHAPE(1298), {made(SHAPE(1271), {Value(0.72), Value(0.13), Value(0.5)}), TX(6340)})}; invoke(t104837, NM(2748), SITE(69032), t104838, uint32_t(5)); }); });
(void)({ const Value t104839 = p_53433; ({ const Value t104840[] = {add(TX(5795), get(S44_53434, NM(2749), SITE(69033))), Value(50.0), Value(32.0), Value(8.0), TX(6341)}; invoke(t104839, NM(440), SITE(69034), t104840, uint32_t(5)); }); });
(void)({ const Value t104841 = p_53433; ({ const Value t104842[] = {Value(20.0), Value(47.0), Value(60.0), Value(28.0), Value(3.0), TX(6342), TX(6343)}; invoke(t104841, NM(154), SITE(69035), t104842, uint32_t(7)); }); });
for (Walk t104843(listed({listed({Value((-109.0)), Value((-25.0)), ({ const Value t104845[] = {D11_53435}; call(G.two_160, undefined, t104845, uint32_t(1)); })}), listed({Value((-61.0)), Value((-25.0)), TX(4146)}), listed({Value((-109.0)), Value(27.0), TX(5491)}), listed({Value((-61.0)), Value(27.0), TX(5490)})})); t104843.next();) { const Value t104844 = listOf(t104843.now()); Value px3_53436 = element(t104844, 0.0); Value py2_53437 = element(t104844, 1.0); Value n3_53438 = element(t104844, 2.0);
(void)({ const Value t104846 = p_53433; ({ const Value t104847[] = {px3_53436, py2_53437, Value(23.4), Value((-120.0)), Value(120.0), made(SHAPE(1355), {Value(4.0), n3_53438, TX(6338), TX(6336), Value(1.2), (equal(n3_53438, TX(5491)) ? TX(5588) : null), Value(8.4), Value(0.56)})}; invoke(t104846, NM(461), SITE(69036), t104847, uint32_t(6)); }); });
}
return undefined;
}
// pos 6726
Value w7603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53990 = c[0]; Value r4_53991 = c[1]; 
return listed({({ const Value t106615 = self; ({ const Value t106616[] = {({ const Value t106617[] = {Value((num(r4_53991) / num(get(S44_53990, NM(130), SITE(70178)))))}; call(G.clamp2_136, undefined, t106617, uint32_t(1)); })}; invoke(t106615, NM(477), SITE(70179), t106616, uint32_t(1)); }); }), Value((-25.0)), Value(0.0), Value(1.0)});
}
// on 7651
Value w7704(const Call& c) { Globals& G = *now_; (void)c;     Value p_54509 = c[0]; Value v_54510 = c[1]; Value t_54511 = c[2]; 
Value f3_54512 = ({ const Value t107814[] = {Value(((({ Value t107815 = get(v_54510, NM(0), SITE(71359)); (num(t107815) / num(get(v_54510, NM(2085), SITE(71360)))); }) - 0.8) / 0.2))}; call(G.clamp3_188, undefined, t107814, uint32_t(1)); }); Value I2_54513 = TX(6313);
{ double i_54514 = 0.0;
for (; (i_54514 < 10.0); (i_54514 = (i_54514 + 1.0))) {
{
bool on14_54515 = ({ double t107817 = (num(f3_54512) * 10.0); (t107817 > i_54514); }); Value c2_54516 = ((i_54514 < 4.0) ? TX(6726) : ((i_54514 < 8.0) ? TX(6727) : TX(6728)));
if (on14_54515) {
{
(void)({ const double t107818 = 0.25; set(get(p_54509, NM(7), SITE(71361)), NM(30), Value(t107818), SITE(71362)); t107818; });
(void)({ const Value t107819 = p_54509; ({ const Value t107820[] = {Value(((-5.4) + (i_54514 * 1.2))), Value((-5.0)), Value(0.8), c2_54516}; invoke(t107819, NM(349), SITE(71363), t107820, uint32_t(4)); }); });
(void)({ const double t107821 = 1.0; set(get(p_54509, NM(7), SITE(71364)), NM(30), Value(t107821), SITE(71365)); t107821; });
}
}
(void)({ const Value t107822 = p_54509; ({ const Value t107823[] = {Value(((-5.4) + (i_54514 * 1.2))), Value((-5.0)), Value(0.42), (on14_54515 ? c2_54516 : TX(652))}; invoke(t107822, NM(349), SITE(71366), t107823, uint32_t(4)); }); });
}
} }
(void)({ const Value t107824 = p_54509; ({ const Value t107825[] = {get(v_54510, NM(38), SITE(71367)), Value(0.0), Value(0.2), Value(4.6), I2_54513, made(SHAPE(1271), {Value(0.6), Value(0.17), Value(0.5)})}; invoke(t107824, NM(2680), SITE(71368), t107825, uint32_t(6)); }); });
(void)({ const Value t107826 = p_54509; ({ const Value t107827[] = {Value((Jround((num(get(v_54510, NM(0), SITE(71369))) / 100.0)) * 100.0)), Value(3.8), Value((-2.0)), Value(1.15), I2_54513, G.TALL2_202}; invoke(t107826, NM(2680), SITE(71370), t107827, uint32_t(6)); }); });
(void)({ const Value t107828 = p_54509; ({ const Value t107829[] = {get(v_54510, NM(1114), SITE(71371)), Value((-4.0)), Value((-2.0)), Value(1.3), I2_54513, G.TALL2_202}; invoke(t107828, NM(2680), SITE(71372), t107829, uint32_t(6)); }); });
(void)({ const Value t107830 = p_54509; ({ const Value t107831[] = {Value(Jround(num(get(v_54510, NM(1597), SITE(71373))))), Value((-4.0)), Value(2.0), Value(1.1), I2_54513, G.TALL2_202}; invoke(t107830, NM(2680), SITE(71374), t107831, uint32_t(6)); }); });
(void)({ const Value t107832 = p_54509; ({ const Value t107833[] = {Value(Jround(num(get(v_54510, NM(2543), SITE(71375))))), Value(4.0), Value(2.0), Value(1.1), I2_54513, G.TALL2_202}; invoke(t107832, NM(2680), SITE(71376), t107833, uint32_t(6)); }); });
(void)({ const Value t107834[] = {p_54509, Value((-5.8)), Value((-3.45)), Value(11.6), Value(0.5), Value(({ Value t107835 = get(v_54510, NM(0), SITE(71377)); (num(t107835) / num(get(v_54510, NM(130), SITE(71378)))); })), I2_54513, TX(6729)}; call(G.bar_214, undefined, t107834, uint32_t(8)); });
return undefined;
}
// function 8037
Value w7746(const Call& c) { (void)c;   const Value put7_54668 = c.fn->held_()[0];  Value c3_54672 = c[0]; 
return Value(({ Value t108116 = get(c3_54672, NM(152), SITE(71652)); equal(t108116, element(put7_54668, 3.0)); }));
}
// function 8076
Value w7752(const Call& c) { (void)c;   const Value gone2_54689 = c.fn->held_()[0];  Value c2_54691 = c[0]; 
return Value((equal(get(c2_54691, NM(152), SITE(71714)), TX(5462)) && !equal(c2_54691, gone2_54689)));
}
// function 8963
Value w7865(const Call& c) { (void)c;   const Value b_55157 = c.fn->held_()[0]; const Value k_55158 = c.fn->held_()[1];  Value v_55159 = c[0]; Value i_55160 = c[1]; 
return add(v_55159, Value(((num(element(b_55157, i_55160)) - num(v_55159)) * num(k_55158))));
}
// kindOf 9068
Value w7880(const Call& c) { Globals& G = *now_; (void)c;     Value n3_55233 = c[0]; 
return element(G.KIND2_273, n3_55233);
}
// span2 9094
Value w7885(const Call& c) { (void)c;     Value L5_55256 = c[0]; Value v_55257 = c[1]; Value way4_55258 = c[2]; 
double a2_55259 = 9.0; double b_55260 = (-9.0);
for (Walk t109683(L5_55256); t109683.next();) { Value l_55261 = t109683.now();
{ double i_55262 = 0.0; double j_55263 = (num(lengthOf(l_55261, SITE(73070))) - 1.0);
for (; ({ double t109686 = i_55262; less(Value(t109686), lengthOf(l_55261, SITE(73071)), 0); }); (void)(j_55263 = ({ const double t109684 = i_55262; i_55262 = (t109684 + 1.0); t109684; }))) {
{
Value p_55264 = element(l_55261, j_55263); Value q2_55265 = element(l_55261, i_55262);
if (({ bool t109687 = less(element(p_55264, way4_55258), v_55257, 1); !(t109687 == less(element(q2_55265, way4_55258), v_55257, 1)); })) {
{
Value x_55266 = ({ Value t109692 = element(p_55264, (1.0 - num(way4_55258))); add(t109692, Value(({ double t109691 = ({ double t109689 = ({ Value t109688 = element(q2_55265, (1.0 - num(way4_55258))); (num(t109688) - num(element(p_55264, (1.0 - num(way4_55258))))); }); (t109689 * (num(v_55257) - num(element(p_55264, way4_55258)))); }); (t109691 / ({ Value t109690 = element(q2_55265, way4_55258); (num(t109690) - num(element(p_55264, way4_55258))); })); }))); });
(void)(a2_55259 = Jmin(a2_55259, num(x_55266)));
(void)(b_55260 = Jmax(b_55260, num(x_55266)));
}
}
}
} }
}
return (({ double t109693 = b_55260; (t109693 > a2_55259); }) ? listed({Value(a2_55259), Value(b_55260)}) : null);
}
// spare 12137
Value w8147(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56447 = c[0]; Value x_56448 = c[1]; Value y_56449 = c[2]; Value r4_56450 = c[3]; Value t112169 = c[4]; if (t112169.undef()) t112169 = TX(152); Value hub2_56451 = t112169; 
(void)({ const Value t112170 = P15_56447; ({ const Value t112171[] = {({ const Value t112172[] = {x_56448, y_56449, r4_56450}; call(G.ov3_446, undefined, t112172, uint32_t(3)); }), TX(154)}; invoke(t112170, NM(116), SITE(74347), t112171, uint32_t(2)); }); });
(void)({ const Value t112173 = P15_56447; ({ const Value t112174[] = {({ const Value t112175[] = {x_56448, y_56449, Value((num(r4_56450) * 0.97))}; call(G.ov3_446, undefined, t112175, uint32_t(3)); }), Value(0.8), TX(70), Value(0.8)}; invoke(t112173, NM(117), SITE(74348), t112174, uint32_t(4)); }); });
(void)({ const Value t112176 = P15_56447; ({ const Value t112177[] = {({ const Value t112178[] = {x_56448, y_56449, Value((num(r4_56450) * 0.8))}; call(G.ov3_446, undefined, t112178, uint32_t(3)); }), Value(0.7), TX(70), Value(0.7)}; invoke(t112176, NM(117), SITE(74349), t112177, uint32_t(4)); }); });
(void)({ const Value t112179 = P15_56447; ({ const Value t112180[] = {({ const Value t112181[] = {x_56448, y_56449, Value((num(r4_56450) * 0.6))}; call(G.ov3_446, undefined, t112181, uint32_t(3)); }), hub2_56451}; invoke(t112179, NM(116), SITE(74350), t112180, uint32_t(2)); }); });
(void)({ const Value t112182 = P15_56447; ({ const Value t112183[] = {({ const Value t112184[] = {x_56448, y_56449, Value((num(r4_56450) * 0.6))}; call(G.ov3_446, undefined, t112184, uint32_t(3)); }), Value((num(y_56449) - (num(r4_56450) * 0.6))), add(y_56449, Value((num(r4_56450) * 0.6))), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t112182, NM(127), SITE(74351), t112183, uint32_t(4)); }); });
(void)({ const Value t112185 = P15_56447; ({ const Value t112186[] = {({ const Value t112187[] = {x_56448, y_56449, Value((num(r4_56450) * 0.2))}; call(G.ov3_446, undefined, t112187, uint32_t(3)); }), TX(119)}; invoke(t112185, NM(116), SITE(74352), t112186, uint32_t(2)); }); });
{ double i_56452 = 0.0;
for (; (i_56452 < 5.0); (i_56452 = (i_56452 + 1.0))) {
{
double a2_56453 = ((i_56452 * 1.2566) + 0.3);
(void)({ const Value t112189 = P15_56447; ({ const Value t112190[] = {({ const Value t112191[] = {add(x_56448, Value(((std::cos(a2_56453) * num(r4_56450)) * 0.34))), add(y_56449, Value(((std::sin(a2_56453) * num(r4_56450)) * 0.34))), Value((num(r4_56450) * 0.055))}; call(G.ov3_446, undefined, t112191, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t112189, NM(116), SITE(74353), t112190, uint32_t(3)); }); });
}
} }
return undefined;
}
// lid 12514
Value w8172(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56519 = c[0]; 
(void)({ const Value t112612 = P15_56519; ({ const Value t112613[] = {({ const Value t112614[] = {Value((-74.0)), Value(200.0), Value(74.0), Value(210.0)}; call(G.bx3_445, undefined, t112614, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t112612, NM(116), SITE(74464), t112613, uint32_t(3)); }); });
return undefined;
}
// first 14750
Value w8341(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56905 = c[0]; 
for (Walk t114967(listed({Value(0.0)})); t114967.next();) { Value x_56906 = t114967.now();
{
Value d_56907 = ({ const Value t114968[] = {Value(358.0), Value(52.0), Value(372.0), Value(46.0), Value(5.0)}; call(G.pan_447, undefined, t114968, uint32_t(5)); });
(void)({ const Value t114969 = P15_56905; ({ const Value t114970[] = {d_56907, TX(113)}; invoke(t114969, NM(116), SITE(75160), t114970, uint32_t(2)); }); });
(void)({ const Value t114971 = P15_56905; ({ const Value t114972[] = {d_56907, Value(358.0), Value(373.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t114971, NM(127), SITE(75161), t114972, uint32_t(4)); }); });
(void)({ const Value t114973 = P15_56905; ({ const Value t114974[] = {d_56907, Value(0.5), TX(123), Value(0.6)}; invoke(t114973, NM(117), SITE(75162), t114974, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 15560
Value w8393(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57074 = c[0]; 
(void)f144(P15_57074);
(void)({ const Value t116026[] = {P15_57074, TX(117), ({ const Value t116027[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx3_445, undefined, t116027, uint32_t(5)); })}; call(G.strip_564, undefined, t116026, uint32_t(3)); });
(void)({ const Value t116028[] = {P15_57074, TX(143), ({ const Value t116029[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx3_445, undefined, t116029, uint32_t(5)); })}; call(G.strip_564, undefined, t116028, uint32_t(3)); });
return undefined;
}
// back 15821
Value w8416(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57131 = c[0]; 
for (Walk t116281(listed({Value((-34.0)), Value(34.0)})); t116281.next();) { Value x_57133 = t116281.now();
{
(void)f142(P15_57131, x_57133, 168.0, 0.0, 1.0, undefined);
(void)({ const Value t116282 = P15_57131; ({ const Value t116283[] = {({ const Value t116284[] = {Value((num(x_57133) - 25.0)), Value(72.0), add(x_57133, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx3_445, undefined, t116284, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(76.0)})}; invoke(t116282, NM(116), SITE(75649), t116283, uint32_t(2)); }); });
{ double i_57134 = 0.0;
for (; (i_57134 < 5.0); (i_57134 = (i_57134 + 1.0))) {
(void)({ const Value t116286 = P15_57131; ({ const Value t116287[] = {glue({TX(89), Value((num(x_57133) - 23.0)), TX(1), Value((80.0 + (i_57134 * 9.0))), TX(69), add(x_57133, Value(23.0)), TX(1), Value((80.0 + (i_57134 * 9.0)))}), Value(1.4), listed({Value(120.0), Value(126.0), Value(128.0)}), Value(0.8)}; invoke(t116286, NM(117), SITE(75650), t116287, uint32_t(4)); }); });
} }
(void)({ const Value t116288 = P15_57131; ({ const Value t116289[] = {({ const Value t116290[] = {Value((num(x_57133) - 25.0)), Value(72.0), add(x_57133, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx3_445, undefined, t116290, uint32_t(5)); }), Value(2.2), TX(152), Value(1.0)}; invoke(t116288, NM(117), SITE(75651), t116289, uint32_t(4)); }); });
}
}
Value t_57132 = ({ const Value t116291[] = {Value((-56.0)), Value(72.0), Value(56.0), Value(104.0), Value(2.0)}; call(G.bx3_445, undefined, t116291, uint32_t(5)); });
(void)({ const Value t116292 = P15_57131; ({ const Value t116293[] = {t_57132, listed({Value(198.0), Value(148.0), Value(66.0)})}; invoke(t116292, NM(116), SITE(75652), t116293, uint32_t(2)); }); });
(void)({ const Value t116294 = P15_57131; ({ const Value t116295[] = {t_57132, Value(72.0), Value(104.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t116294, NM(127), SITE(75653), t116295, uint32_t(4)); }); });
for (Walk t116296(listed({Value((-20.0)), Value(18.0)})); t116296.next();) { Value x_57135 = t116296.now();
(void)({ const Value t116297 = P15_57131; ({ const Value t116298[] = {glue({TX(89), x_57135, TX(7233), add(x_57135, Value(3.0)), TX(7234)}), Value(0.6), TX(70), Value(0.4)}; invoke(t116297, NM(117), SITE(75654), t116298, uint32_t(4)); }); });
}
(void)({ const Value t116299 = P15_57131; ({ const Value t116300[] = {t_57132, Value(0.6), TX(70), Value(0.7)}; invoke(t116299, NM(117), SITE(75655), t116300, uint32_t(4)); }); });
(void)({ const Value t116301[] = {P15_57131, listed({listed({Value(60.0), Value(57.0)}), listed({Value(80.0), Value(57.0)}), listed({Value(80.0), Value(66.0)}), listed({Value(60.0), Value(66.0)})}), TX(7136), Value(false), Value(2.0)}; call(G.lam_7253, undefined, t116301, uint32_t(5)); });
(void)({ const Value t116302 = P15_57131; ({ const Value t116303[] = {({ const Value t116304[] = {Value((-16.0)), Value(58.0), Value(16.0), Value(65.0), Value(1.0)}; call(G.bx3_445, undefined, t116304, uint32_t(5)); }), TX(165), Value(0.9)}; invoke(t116302, NM(116), SITE(75656), t116303, uint32_t(3)); }); });
return undefined;
}
// function 16253
Value w8459(const Call& c) { Globals& G = *now_; (void)c;   const Value t_57208 = c.fn->held_()[0];   
Value shut3_57209 = ({ const Value t116702 = regex(TX(7250), ""); ({ const Value t116703[] = {t_57208}; invoke(t116702, NM(72), SITE(75770), t116703, uint32_t(1)); }); });
return f149(({ const Value t116704[] = {({ const Value t116705 = t_57208; ({ const Value t116706[] = {regex(TX(7250), ""), TX(2)}; invoke(t116705, NM(1659), SITE(75771), t116706, uint32_t(2)); }); })}; call(G.pts_575, undefined, t116704, uint32_t(1)); }), shut3_57209);
}
// dash 18059
Value w8522(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57663 = c[0]; 
Value TW_57664 = listed({Value(226.0), Value(229.0), Value(230.0)});
(void)({ const Value t120427 = P15_57663; ({ const Value t120428[] = {({ const Value t120429[] = {TX(8023)}; call(G.s_576, undefined, t120429, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(99.0)})}; invoke(t120427, NM(116), SITE(77070), t120428, uint32_t(2)); }); });
(void)({ const Value t120430 = P15_57663; ({ const Value t120431[] = {({ const Value t120432[] = {TX(8023)}; call(G.s_576, undefined, t120432, uint32_t(1)); }), Value((-62.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0)}), listed({Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.6)})})}; invoke(t120430, NM(127), SITE(77071), t120431, uint32_t(4)); }); });
(void)({ const Value t120433 = P15_57663; ({ const Value t120434[] = {({ const Value t120435[] = {TX(8024)}; call(G.s_576, undefined, t120435, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t120433, NM(116), SITE(77072), t120434, uint32_t(2)); }); });
(void)({ const Value t120436 = P15_57663; ({ const Value t120437[] = {({ const Value t120438[] = {TX(8024)}; call(G.s_576, undefined, t120438, uint32_t(1)); }), Value((-17.4)), Value((-12.6)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t120436, NM(127), SITE(77073), t120437, uint32_t(4)); }); });
for (Walk t120439(listed({Value((-22.0)), Value((-6.0)), Value(10.0), Value(26.0), Value(42.0), Value(58.0), Value(74.0)})); t120439.next();) { Value x_57671 = t120439.now();
(void)({ const Value t120440 = P15_57663; ({ const Value t120441[] = {glue({TX(89), x_57671, TX(8025), add(x_57671, Value(12.0)), TX(8026)}), Value(0.7), TX(70), Value(0.9)}; invoke(t120440, NM(117), SITE(77074), t120441, uint32_t(4)); }); });
}
Value K2_57666 = ({ const Value t120442[] = {TX(8027)}; call(G.s_576, undefined, t120442, uint32_t(1)); });
(void)({ const Value t120443 = P15_57663; ({ const Value t120444[] = {K2_57666, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t120443, NM(116), SITE(77075), t120444, uint32_t(2)); }); });
(void)({ const Value t120445 = P15_57663; ({ const Value t120446[] = {K2_57666, Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)})})}; invoke(t120445, NM(127), SITE(77076), t120446, uint32_t(4)); }); });
(void)({ const Value t120447 = P15_57663; ({ const Value t120448[] = {K2_57666, Value(0.4), TX(70), Value(0.8)}; invoke(t120447, NM(117), SITE(77077), t120448, uint32_t(4)); }); });
(void)({ const Value t120449 = P15_57663; ({ const Value t120450[] = {TX(8028), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.5)}; invoke(t120449, NM(117), SITE(77078), t120450, uint32_t(4)); }); });
(void)({ const Value t120451 = P15_57663; ({ const Value t120452[] = {({ const Value t120453[] = {Value((-10.6)), Value((-29.6)), Value(1.1)}; call(G.ring_579, undefined, t120453, uint32_t(3)); }), TX(149), Value(0.85)}; invoke(t120451, NM(116), SITE(77079), t120452, uint32_t(3)); }); });
(void)({ const Value t120454 = P15_57663; ({ const Value t120455[] = {({ const Value t120456[] = {Value(28.0), Value((-22.4)), Value(2.5)}; call(G.ring_579, undefined, t120456, uint32_t(3)); }), TX(70)}; invoke(t120454, NM(116), SITE(77080), t120455, uint32_t(2)); }); });
(void)({ const Value t120457 = P15_57663; ({ const Value t120458[] = {({ const Value t120459[] = {Value(28.0), Value((-22.4)), Value(2.1)}; call(G.ring_579, undefined, t120459, uint32_t(3)); }), listed({Value(196.0), Value(62.0), Value(44.0)})}; invoke(t120457, NM(116), SITE(77081), t120458, uint32_t(2)); }); });
(void)({ const Value t120460 = P15_57663; ({ const Value t120461[] = {({ const Value t120462[] = {Value(27.4), Value((-21.7)), Value(0.8)}; call(G.ring_579, undefined, t120462, uint32_t(3)); }), TX(92), Value(0.3)}; invoke(t120460, NM(116), SITE(77082), t120461, uint32_t(3)); }); });
for (Walk t120463(listed({Value((-27.6)), Value((-30.4))})); t120463.next();) { Value y_57672 = t120463.now();
{
(void)({ const Value t120464 = P15_57663; ({ const Value t120465[] = {({ const Value t120466[] = {Value(28.6), y_57672, Value(1.0)}; call(G.ring_579, undefined, t120466, uint32_t(3)); }), TX(152)}; invoke(t120464, NM(116), SITE(77083), t120465, uint32_t(2)); }); });
(void)({ const Value t120467 = P15_57663; ({ const Value t120468[] = {glue({TX(8029), y_57672, TX(8030), add(y_57672, Value(0.5))}), Value(0.7), listed({Value(220.0), Value(224.0), Value(226.0)}), Value(1.0)}; invoke(t120467, NM(117), SITE(77084), t120468, uint32_t(4)); }); });
}
}
(void)({ const Value t120469 = P15_57663; ({ const Value t120470[] = {({ const Value t120471[] = {Value(23.4), Value((-36.4)), Value(13.0), Value(5.4), Value(0.4)}; call(G.box3_580, undefined, t120471, uint32_t(5)); }), TX(70)}; invoke(t120469, NM(116), SITE(77085), t120470, uint32_t(2)); }); });
{ double y_57673 = (-38.2);
for (; (y_57673 < (-34.0)); (void)(y_57673 = (y_57673 + 1.2))) {
(void)({ const Value t120473 = P15_57663; ({ const Value t120474[] = {glue({TX(8031), Value(y_57673), TX(8032), Value(y_57673)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t120473, NM(117), SITE(77086), t120474, uint32_t(4)); }); });
} }
Value Q6_57667 = ({ const Value t120475[] = {TX(8033)}; call(G.s_576, undefined, t120475, uint32_t(1)); });
(void)({ const Value t120476 = P15_57663; ({ const Value t120477[] = {Q6_57667, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t120476, NM(116), SITE(77087), t120477, uint32_t(2)); }); });
(void)({ const Value t120478 = P15_57663; ({ const Value t120479[] = {Q6_57667, Value(0.35), TX(70), Value(0.8)}; invoke(t120478, NM(117), SITE(77088), t120479, uint32_t(4)); }); });
for (Walk t120480(listed({Value((-20.8)), Value((-24.4))})); t120480.next();) { Value y_57674 = t120480.now();
{ double x_57675 = 41.0;
for (; (x_57675 < 57.0); (void)(x_57675 = (x_57675 + 3.0))) {
{
(void)({ const Value t120482 = P15_57663; ({ const Value t120483[] = {({ const Value t120484[] = {Value(x_57675), y_57674, Value(1.0)}; call(G.ring_579, undefined, t120484, uint32_t(3)); }), TX(70)}; invoke(t120482, NM(116), SITE(77089), t120483, uint32_t(2)); }); });
(void)({ const Value t120485 = P15_57663; ({ const Value t120486[] = {({ const Value t120487[] = {Value(x_57675), y_57674, Value(0.5)}; call(G.ring_579, undefined, t120487, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t120485, NM(116), SITE(77090), t120486, uint32_t(2)); }); });
}
} }
}
for (Walk t120488(listed({Value((-29.4)), Value((-34.2))})); t120488.next();) { Value y_57676 = t120488.now();
{ double x_57677 = 41.6;
for (; (x_57677 < 56.0); (void)(x_57677 = (x_57677 + 4.4))) {
{
(void)({ const Value t120490 = P15_57663; ({ const Value t120491[] = {({ const Value t120492[] = {Value(x_57677), y_57676, Value(3.6), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t120492, uint32_t(5)); }), TX(70)}; invoke(t120490, NM(116), SITE(77091), t120491, uint32_t(2)); }); });
(void)({ const Value t120493 = P15_57663; ({ const Value t120494[] = {({ const Value t120495[] = {Value(x_57677), y_57676, Value(3.6), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t120495, uint32_t(5)); }), Value(0.25), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.6)}; invoke(t120493, NM(117), SITE(77092), t120494, uint32_t(4)); }); });
}
} }
}
{ double x_57678 = 41.0;
for (; (x_57678 < 57.0); (void)(x_57678 = (x_57678 + 3.0))) {
{
(void)({ const Value t120497 = P15_57663; ({ const Value t120498[] = {({ const Value t120499[] = {Value(x_57678), Value((-39.4)), Value(1.0)}; call(G.ring_579, undefined, t120499, uint32_t(3)); }), TX(70)}; invoke(t120497, NM(116), SITE(77093), t120498, uint32_t(2)); }); });
(void)({ const Value t120500 = P15_57663; ({ const Value t120501[] = {({ const Value t120502[] = {Value(x_57678), Value((-39.4)), Value(0.5)}; call(G.ring_579, undefined, t120502, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t120500, NM(116), SITE(77094), t120501, uint32_t(2)); }); });
}
} }
for (Walk t120503(listed({listed({Value(42.6), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(47.0), listed({Value(206.0), Value(210.0), Value(212.0)})}), listed({Value(51.4), listed({Value(190.0), Value(40.0), Value(34.0)})})})); t120503.next();) { const Value t120504 = listOf(t120503.now()); Value x_57679 = element(t120504, 0.0); Value c2_57680 = element(t120504, 1.0);
{
(void)({ const Value t120505 = P15_57663; ({ const Value t120506[] = {({ const Value t120507[] = {x_57679, Value((-45.0)), Value(3.0), Value(4.6), Value(0.4)}; call(G.box3_580, undefined, t120507, uint32_t(5)); }), TX(70)}; invoke(t120505, NM(116), SITE(77095), t120506, uint32_t(2)); }); });
(void)({ const Value t120508 = P15_57663; ({ const Value t120509[] = {({ const Value t120510[] = {x_57679, Value((-44.6)), Value(2.0), Value(3.2), Value(0.3)}; call(G.box3_580, undefined, t120510, uint32_t(5)); }), c2_57680}; invoke(t120508, NM(116), SITE(77096), t120509, uint32_t(2)); }); });
}
}
Value Z7_57668 = ({ const Value t120511[] = {TX(8034)}; call(G.s_576, undefined, t120511, uint32_t(1)); });
(void)({ const Value t120512 = P15_57663; ({ const Value t120513[] = {Z7_57668, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t120512, NM(116), SITE(77097), t120513, uint32_t(2)); }); });
(void)({ const Value t120514 = P15_57663; ({ const Value t120515[] = {Z7_57668, Value(0.35), TX(70), Value(0.8)}; invoke(t120514, NM(117), SITE(77098), t120515, uint32_t(4)); }); });
(void)({ const Value t120516 = P15_57663; ({ const Value t120517[] = {({ const Value t120518[] = {TX(8035)}; call(G.s_576, undefined, t120518, uint32_t(1)); }), TX(70)}; invoke(t120516, NM(116), SITE(77099), t120517, uint32_t(2)); }); });
{ double y_57681 = (-36.0);
for (; (y_57681 < (-31.6)); (void)(y_57681 = (y_57681 + 1.1))) {
(void)({ const Value t120520 = P15_57663; ({ const Value t120521[] = {glue({TX(8036), Value(y_57681), TX(8037), Value(y_57681)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t120520, NM(117), SITE(77100), t120521, uint32_t(4)); }); });
} }
(void)f8523(TX(8038), 3.2, P15_57663);
(void)({ const Value t120522 = P15_57663; ({ const Value t120523[] = {({ const Value t120524[] = {TX(8039)}; call(G.s_576, undefined, t120524, uint32_t(1)); }), TW_57664}; invoke(t120522, NM(116), SITE(77101), t120523, uint32_t(2)); }); });
(void)({ const Value t120525 = P15_57663; ({ const Value t120526[] = {({ const Value t120527[] = {TX(8039)}; call(G.s_576, undefined, t120527, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.02)})})}; invoke(t120525, NM(127), SITE(77102), t120526, uint32_t(4)); }); });
(void)({ const Value t120528 = P15_57663; ({ const Value t120529[] = {({ const Value t120530[] = {Value((-41.6)), Value((-26.0)), Value(3.8)}; call(G.ring_579, undefined, t120530, uint32_t(3)); }), TX(70)}; invoke(t120528, NM(116), SITE(77103), t120529, uint32_t(2)); }); });
(void)({ const Value t120531 = P15_57663; ({ const Value t120532[] = {({ const Value t120533[] = {Value((-41.6)), Value((-26.0)), Value(2.8)}; call(G.ring_579, undefined, t120533, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t120531, NM(117), SITE(77104), t120532, uint32_t(4)); }); });
(void)({ const Value t120534 = P15_57663; ({ const Value t120535[] = {({ const Value t120536[] = {Value((-42.4)), Value((-25.0)), Value(0.9)}; call(G.ring_579, undefined, t120536, uint32_t(3)); }), TX(92), Value(0.25)}; invoke(t120534, NM(116), SITE(77105), t120535, uint32_t(3)); }); });
(void)({ const Value t120537 = P15_57663; ({ const Value t120538[] = {({ const Value t120539[] = {TX(7429)}; call(G.s_576, undefined, t120539, uint32_t(1)); }), TX(70)}; invoke(t120537, NM(116), SITE(77106), t120538, uint32_t(2)); }); });
(void)({ const Value t120540 = P15_57663; ({ const Value t120541[] = {({ const Value t120542[] = {TX(8040)}; call(G.s_576, undefined, t120542, uint32_t(1)); }), TX(70)}; invoke(t120540, NM(116), SITE(77107), t120541, uint32_t(2)); }); });
(void)({ const Value t120543 = P15_57663; ({ const Value t120544[] = {({ const Value t120545[] = {TX(8041)}; call(G.s_576, undefined, t120545, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t120543, NM(116), SITE(77108), t120544, uint32_t(2)); }); });
return undefined;
}
// function 24044
Value w8696(const Call& c) { (void)c;     Value z_58238 = c[0]; 
return ({ const Value t122125 = z_58238; ({ const Value t122126[] = {Value(2.0)}; invoke(t122125, NM(437), SITE(77884), t122126, uint32_t(1)); }); });
}
// draw 26169
Value w8750(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58511 = c[0]; 
for (Walk t123744(listed({Value((-1.0)), Value(1.0)})); t123744.next();) { Value k_58513 = t123744.now();
(void)({ const Value t123745[] = {P15_58511, listed({listed({Value((num(k_58513) * 5.0)), Value(2.4)}), listed({Value((num(k_58513) * 16.8)), Value(1.6)})}), Value(6.2), Value(5.0), listed({Value(36.0), Value(39.0), Value(42.0)})}; call(G.spoke2_749, undefined, t123745, uint32_t(5)); });
}
(void)({ const Value t123746[] = {P15_58511, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(8.4), Value(6.4), listed({Value(32.0), Value(35.0), Value(37.0)})}; call(G.spoke2_749, undefined, t123746, uint32_t(5)); });
(void)({ const Value t123747[] = {P15_58511, Value(18.4), Value(3.1), listed({Value(38.0), Value(41.0), Value(44.0)})}; call(G.rim_748, undefined, t123747, uint32_t(4)); });
Value h4_58512 = ({ const Value t123748[] = {TX(8444)}; call(G.half_737, undefined, t123748, uint32_t(1)); });
(void)({ const Value t123749 = P15_58511; ({ const Value t123750[] = {h4_58512, Value((-8.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(53.0), Value(56.0)})})})}; invoke(t123749, NM(127), SITE(78409), t123750, uint32_t(4)); }); });
(void)({ const Value t123751 = P15_58511; ({ const Value t123752[] = {h4_58512, Value(0.4), TX(70), Value(0.8)}; invoke(t123751, NM(117), SITE(78410), t123752, uint32_t(4)); }); });
(void)({ const Value t123753 = P15_58511; ({ const Value t123754[] = {({ const Value t123755[] = {Value(0.0), Value((-0.6)), Value(3.0)}; call(G.ov4_741, undefined, t123755, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t123753, NM(117), SITE(78411), t123754, uint32_t(4)); }); });
return undefined;
}
// function 27348
Value w8801(const Call& c) { (void)c;   const Value s2_58704 = c.fn->held_()[0];  Value i_58705 = c[0]; 
return ({ const Value t126089[] = {({ const Value t126090 = s2_58704; ({ const Value t126091[] = {i_58705, add(i_58705, Value(2.0))}; invoke(t126090, NM(74), SITE(79190), t126091, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(79189)), undefined, t126089, uint32_t(2)); });
}
// fins 27453
Value w8814(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58778 = c[0]; Value x_58779 = c[1]; Value y02_58780 = c[2]; Value y12_58781 = c[3]; Value n3_58782 = c[4]; Value t126252 = c[5]; if (t126252.undef()) t126252 = Value(0.8); Value a2_58783 = t126252; 
{ double i_58784 = 0.0;
for (; less(Value(i_58784), n3_58782, 2); (i_58784 = (i_58784 + 1.0))) {
(void)({ const Value t126254 = P15_58778; ({ const Value t126255[] = {glue({TX(89), Value((-num(x_58779))), TX(1), ({ const Value t126256[] = {add(y02_58780, Value((({ double t126257 = (num(y12_58781) - num(y02_58780)); (t126257 * i_58784); }) / num(n3_58782))))}; call(G.R2_778, undefined, t126256, uint32_t(1)); }), TX(7340), x_58779}), Value(0.45), listed({Value(84.0), Value(91.0), Value(96.0)}), a2_58783}; invoke(t126254, NM(117), SITE(79275), t126255, uint32_t(4)); }); });
} }
return undefined;
}
// front 30038
Value w8947(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59434 = c[0]; 
(void)({ const Value t129860 = P15_59434; ({ const Value t129861[] = {Value(71.5), Value(31.6), Value(22.0)}; invoke(t129860, NM(150), SITE(80682), t129861, uint32_t(3)); }); });
(void)({ const Value t129862 = P15_59434; ({ const Value t129863[] = {TX(9621), TX(70)}; invoke(t129862, NM(116), SITE(80683), t129863, uint32_t(2)); }); });
Value O2_59435 = ({ const Value t129864[] = {listed({listed({Value(72.0), Value(21.4), Value(1.0)}), listed({Value(76.2), Value(26.0)}), listed({Value(78.0), Value(33.0)}), listed({Value(82.4), Value(42.0)}), listed({Value(85.0), Value(50.0)}), listed({Value(84.4), Value(60.0)}), listed({Value(81.6), Value(70.0)}), listed({Value(79.6), Value(78.0)}), listed({Value(76.6), Value(86.0)}), listed({Value(73.8), Value(93.4), Value(1.0)}), listed({Value(71.6), Value(97.4)}), listed({Value(66.4), Value(115.0)}), listed({Value(61.4), Value(130.6)}), listed({Value(57.4), Value(136.6)}), listed({Value(47.0), Value(140.0)}), listed({Value(24.0), Value(141.3)}), listed({Value(0.0), Value(141.5)})})}; call(G.hull2_835, undefined, t129864, uint32_t(1)); });
(void)({ const Value t129865[] = {P15_59434, O2_59435, Value(85.0), Value(141.5), made(SHAPE(1471), {Value(0.34)})}; call(G.shell2_839, undefined, t129865, uint32_t(5)); });
(void)({ const Value t129866[] = {P15_59434, ({ const Value t129867[] = {listed({listed({Value(0.0), Value(93.0)}), listed({Value(71.4), Value(91.6), Value(1.0)}), listed({Value(72.2), Value(94.0), Value(1.0)}), listed({Value(65.0), Value(116.0)}), listed({Value(60.0), Value(131.0)}), listed({Value(56.0), Value(134.8)}), listed({Value(49.0), Value(136.2)}), listed({Value(0.0), Value(137.4)})})}; call(G.hull2_835, undefined, t129867, uint32_t(1)); }), ({ const Value t129868[] = {listed({listed({Value(0.0), Value(95.0)}), listed({Value(68.6), Value(93.8), Value(1.0)}), listed({Value(62.4), Value(114.0)}), listed({Value(57.4), Value(128.8)}), listed({Value(53.6), Value(132.6)}), listed({Value(47.0), Value(133.8)}), listed({Value(0.0), Value(135.0)})})}; call(G.hull2_835, undefined, t129868, uint32_t(1)); }), Value(94.0), Value(135.0)}; call(G.pane4_840, undefined, t129866, uint32_t(5)); });
(void)({ const Value t129869 = P15_59434; ({ const Value t129870[] = {TX(9622), Value(1.0), TX(70)}; invoke(t129869, NM(117), SITE(80684), t129870, uint32_t(3)); }); });
(void)({ const Value t129871 = P15_59434; ({ const Value t129872[] = {TX(9623), Value(1.0), TX(70)}; invoke(t129871, NM(117), SITE(80685), t129872, uint32_t(3)); }); });
(void)({ const Value t129873 = P15_59434; ({ const Value t129874[] = {({ const Value t129875[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(71.0), Value(74.2), Value(1.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(70.4), Value(91.4), Value(1.0)}), listed({Value(0.0), Value(93.0)})})}; call(G.hull2_835, undefined, t129875, uint32_t(1)); }), Value(74.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t129873, NM(127), SITE(80686), t129874, uint32_t(4)); }); });
(void)({ const Value t129876 = P15_59434; ({ const Value t129877[] = {TX(9624), Value(0.55), TX(123), Value(0.8)}; invoke(t129876, NM(128), SITE(80687), t129877, uint32_t(4)); }); });
(void)({ const Value t129878 = P15_59434; ({ const Value t129879[] = {TX(9625), Value(0.5), TX(123), Value(0.4)}; invoke(t129878, NM(128), SITE(80688), t129879, uint32_t(4)); }); });
(void)({ const Value t129880 = P15_59434; ({ const Value t129881[] = {TX(9626), Value(75.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t129880, NM(135), SITE(80689), t129881, uint32_t(4)); }); });
(void)({ const Value t129882 = P15_59434; ({ const Value t129883[] = {({ const Value t129884[] = {Value(20.0), Value(91.8), Value(22.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t129884, uint32_t(5)); }), TX(70), Value(0.55)}; invoke(t129882, NM(116), SITE(80690), t129883, uint32_t(3)); }); });
(void)({ const Value t129885 = P15_59434; ({ const Value t129886[] = {({ const Value t129887[] = {Value((-60.0)), Value(91.4), Value(28.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t129887, uint32_t(5)); }), TX(70), Value(0.55)}; invoke(t129885, NM(116), SITE(80691), t129886, uint32_t(3)); }); });
(void)({ const Value t129888 = P15_59434; ({ const Value t129889[] = {({ const Value t129890[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(73.0), Value(54.4)}), listed({Value(75.4), Value(57.4)}), listed({Value(75.8), Value(64.0)}), listed({Value(74.6), Value(71.0)}), listed({Value(71.0), Value(73.8)}), listed({Value(0.0), Value(75.0)})})}; call(G.hull2_835, undefined, t129890, uint32_t(1)); }), TX(70)}; invoke(t129888, NM(116), SITE(80692), t129889, uint32_t(2)); }); });
{ double y_59436 = 55.8;
for (; (y_59436 < 73.6); (void)(y_59436 = (y_59436 + 2.0))) {
(void)({ const Value t129892 = P15_59434; ({ const Value t129893[] = {glue({TX(9575), Value(y_59436), TX(69), Value((((y_59436 > 57.0) && (y_59436 < 72.0)) ? 74.6 : 73.0)), TX(1), Value(y_59436)}), Value(0.55), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.75)}; invoke(t129892, NM(128), SITE(80693), t129893, uint32_t(4)); }); });
} }
(void)({ const Value t129894[] = {P15_59434, Value(42.8), Value(63.0), Value(7.1)}; call(G.glassRound_845, undefined, t129894, uint32_t(4)); });
(void)({ const Value t129895[] = {P15_59434, Value(62.0), Value(63.0), Value(8.3), TX(117)}; call(G.glassRound_845, undefined, t129895, uint32_t(5)); });
(void)({ const Value t129896 = P15_59434; ({ const Value t129897[] = {({ const Value t129898[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_837, undefined, t129898, uint32_t(5)); }), TX(116)}; invoke(t129896, NM(129), SITE(80694), t129897, uint32_t(2)); }); });
(void)({ const Value t129899 = P15_59434; ({ const Value t129900[] = {({ const Value t129901[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_837, undefined, t129901, uint32_t(5)); }), Value(53.0), Value(75.0), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t129899, NM(135), SITE(80695), t129900, uint32_t(4)); }); });
(void)({ const Value t129902 = P15_59434; ({ const Value t129903[] = {({ const Value t129904[] = {Value(1.8), Value(55.1), Value(12.0), Value(17.8), Value(2.2)}; call(G.rr_837, undefined, t129904, uint32_t(5)); }), TX(70)}; invoke(t129902, NM(129), SITE(80696), t129903, uint32_t(2)); }); });
for (Walk t129905(listed({Value(3.8), Value(5.8), Value(7.8), Value(9.8), Value(11.8)})); t129905.next();) { Value x_59437 = t129905.now();
(void)({ const Value t129906 = P15_59434; ({ const Value t129907[] = {glue({TX(89), x_59437, TX(9627), x_59437, TX(9628)}), Value(0.55), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t129906, NM(128), SITE(80697), t129907, uint32_t(4)); }); });
}
(void)({ const Value t129908 = P15_59434; ({ const Value t129909[] = {({ const Value t129910[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(82.0), Value(45.4), Value(1.0)}), listed({Value(84.8), Value(47.4)}), listed({Value(84.4), Value(51.4), Value(1.0)}), listed({Value(0.0), Value(53.2)})})}; call(G.hull2_835, undefined, t129910, uint32_t(1)); }), Value(45.4), Value(53.2), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.82), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(168.0)})})})}; invoke(t129908, NM(127), SITE(80698), t129909, uint32_t(4)); }); });
(void)({ const Value t129911 = P15_59434; ({ const Value t129912[] = {TX(9629), Value(0.5), TX(70), Value(0.8)}; invoke(t129911, NM(128), SITE(80699), t129912, uint32_t(4)); }); });
(void)({ const Value t129913 = P15_59434; ({ const Value t129914[] = {({ const Value t129915[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(80.0), Value(41.0), Value(1.0)}), listed({Value(82.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(46.0)})})}; call(G.hull2_835, undefined, t129915, uint32_t(1)); }), Value(41.0), Value(46.0), listed({listed({Value(0.0), TX(1971), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.7)})})}; invoke(t129913, NM(127), SITE(80700), t129914, uint32_t(4)); }); });
(void)({ const Value t129916 = P15_59434; ({ const Value t129917[] = {TX(9630), TX(70)}; invoke(t129916, NM(129), SITE(80701), t129917, uint32_t(2)); }); });
(void)({ const Value t129918 = P15_59434; ({ const Value t129919[] = {TX(143), TX(9631)}; invoke(t129918, NM(133), SITE(80702), t129919, uint32_t(2)); }); });
for (Walk t129920(listed({Value(36.8), Value(38.5), Value(40.2)})); t129920.next();) { Value y_59438 = t129920.now();
(void)({ const Value t129921 = P15_59434; ({ const Value t129922[] = {glue({TX(9632), y_59438, TX(8037), y_59438}), Value(0.22), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t129921, NM(128), SITE(80703), t129922, uint32_t(4)); }); });
}
(void)({ const Value t129923 = P15_59434; ({ const Value t129924[] = {({ const Value t129925[] = {Value(39.2), Value(35.2), Value(15.6), Value(6.7), Value(0.7)}; call(G.rr_837, undefined, t129925, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t129923, NM(129), SITE(80704), t129924, uint32_t(2)); }); });
{ double x_59439 = 41.0;
for (; (x_59439 < 54.0); (void)(x_59439 = (x_59439 + 1.8))) {
(void)({ const Value t129927 = P15_59434; ({ const Value t129928[] = {glue({TX(89), Value(x_59439), TX(9633), Value(x_59439), TX(9634)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t129927, NM(128), SITE(80705), t129928, uint32_t(4)); }); });
} }
(void)({ const Value t129929 = P15_59434; ({ const Value t129930[] = {Value(0.0), Value(42.2), Value(52.0), Value(11.0)}; invoke(t129929, NM(136), SITE(80706), t129930, uint32_t(4)); }); });
(void)({ const Value t129931 = P15_59434; ({ const Value t129932[] = {({ const Value t129933[] = {listed({listed({Value(0.0), Value(20.6)}), listed({Value(60.0), Value(20.8)}), listed({Value(72.0), Value(21.6), Value(1.0)}), listed({Value(76.1), Value(26.0)}), listed({Value(77.7), Value(31.4), Value(1.0)}), listed({Value(0.0), Value(31.4)})})}; call(G.hull2_835, undefined, t129933, uint32_t(1)); }), Value(20.0), Value(31.4), listed({listed({Value(0.0), listed({Value(13.0), Value(15.0), Value(17.0)})}), listed({Value(0.75), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t129931, NM(127), SITE(80707), t129932, uint32_t(4)); }); });
(void)({ const Value t129934 = P15_59434; ({ const Value t129935[] = {({ const Value t129936[] = {Value(38.0), Value(22.8), Value(19.0), Value(5.0), Value(0.6)}; call(G.rr_837, undefined, t129936, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t129934, NM(129), SITE(80708), t129935, uint32_t(3)); }); });
(void)({ const Value t129937 = P15_59434; ({ const Value t129938[] = {({ const Value t129939[] = {Value((-28.0)), Value(22.8), Value(56.0), Value(5.0), Value(0.6)}; call(G.rr_837, undefined, t129939, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t129937, NM(116), SITE(80709), t129938, uint32_t(3)); }); });
for (Walk t129940(listed({Value(24.4), Value(26.0)})); t129940.next();) { Value y_59440 = t129940.now();
(void)({ const Value t129941 = P15_59434; ({ const Value t129942[] = {glue({TX(9635), y_59440, TX(9636), y_59440}), Value(0.3), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.6)}; invoke(t129941, NM(117), SITE(80710), t129942, uint32_t(4)); }); });
}
return undefined;
}
// dash 31087
Value w8983(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59648 = c[0]; 
(void)({ const Value t131685[] = {P15_59648, TX(9988), Value((-28.0)), Value((-16.2))}; call(G.lid2_849, undefined, t131685, uint32_t(4)); });
(void)({ const Value t131686 = P15_59648; ({ const Value t131687[] = {TX(9989), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131686, NM(116), SITE(81388), t131687, uint32_t(2)); }); });
(void)({ const Value t131688 = P15_59648; ({ const Value t131689[] = {TX(9990), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131688, NM(116), SITE(81389), t131689, uint32_t(2)); }); });
(void)({ const Value t131690 = P15_59648; ({ const Value t131691[] = {TX(9991), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t131690, NM(117), SITE(81390), t131691, uint32_t(4)); }); });
(void)({ const Value t131692 = P15_59648; ({ const Value t131693[] = {TX(9992), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t131692, NM(117), SITE(81391), t131693, uint32_t(4)); }); });
Value c2_59649 = TX(9993);
(void)({ const Value t131694 = P15_59648; ({ const Value t131695[] = {c2_59649, TX(70)}; invoke(t131694, NM(116), SITE(81392), t131695, uint32_t(2)); }); });
(void)({ const Value t131696 = P15_59648; ({ const Value t131697[] = {c2_59649, Value((-40.6)), Value((-18.6)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t131696, NM(127), SITE(81393), t131697, uint32_t(4)); }); });
(void)({ const Value t131698 = P15_59648; ({ const Value t131699[] = {c2_59649, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.6)}; invoke(t131698, NM(117), SITE(81394), t131699, uint32_t(4)); }); });
(void)({ const Value t131700 = P15_59648; ({ const Value t131701[] = {({ const Value t131702[] = {Value((-12.0)), Value((-40.4)), Value(24.0), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t131702, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t131700, NM(116), SITE(81395), t131701, uint32_t(2)); }); });
for (Walk t131703(listed({Value((-9.0)), Value((-3.0)), Value(3.0), Value(9.0)})); t131703.next();) { Value x_59650 = t131703.now();
(void)({ const Value t131704 = P15_59648; ({ const Value t131705[] = {({ const Value t131706[] = {Value((num(x_59650) - 1.2)), Value((-39.8)), Value(2.4), Value(0.8), Value(0.2)}; call(G.rr_837, undefined, t131706, uint32_t(5)); }), listed({Value(84.0), Value(60.0), Value(30.0)})}; invoke(t131704, NM(116), SITE(81396), t131705, uint32_t(2)); }); });
}
(void)({ const Value t131707[] = {P15_59648, Value((-50.0)), Value((-38.6)), Value(15.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131707, uint32_t(7)); });
(void)({ const Value t131708[] = {P15_59648, Value((-42.0)), Value((-44.6)), Value(2.4)}; call(G.knob_847, undefined, t131708, uint32_t(4)); });
(void)({ const Value t131709[] = {P15_59648, Value(32.0), Value((-37.8)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131709, uint32_t(7)); });
(void)({ const Value t131710[] = {P15_59648, Value(47.6), Value((-38.0)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131710, uint32_t(7)); });
(void)({ const Value t131711[] = {P15_59648, Value(70.4), Value((-38.6)), Value(9.0), Value(6.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131711, uint32_t(7)); });
(void)({ const Value t131712 = P15_59648; ({ const Value t131713[] = {TX(9994), Value(0.4), TX(70), Value(0.7)}; invoke(t131712, NM(117), SITE(81397), t131713, uint32_t(4)); }); });
(void)({ const Value t131714 = P15_59648; ({ const Value t131715[] = {({ const Value t131716[] = {Value(33.0), Value((-27.6)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t131716, uint32_t(5)); }), TX(70)}; invoke(t131714, NM(116), SITE(81398), t131715, uint32_t(2)); }); });
(void)({ const Value t131717 = P15_59648; ({ const Value t131718[] = {({ const Value t131719[] = {Value(45.0), Value((-26.6)), Value(1.4)}; call(G.el_838, undefined, t131719, uint32_t(3)); }), listed({Value(186.0), Value(92.0), Value(40.0)})}; invoke(t131717, NM(116), SITE(81399), t131718, uint32_t(2)); }); });
(void)({ const Value t131720 = P15_59648; ({ const Value t131721[] = {({ const Value t131722[] = {Value(52.0), Value((-27.8)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t131722, uint32_t(5)); }), TX(70)}; invoke(t131720, NM(116), SITE(81400), t131721, uint32_t(2)); }); });
(void)({ const Value t131723 = P15_59648; ({ const Value t131724[] = {TX(9995), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t131723, NM(116), SITE(81401), t131724, uint32_t(2)); }); });
(void)({ const Value t131725 = P15_59648; ({ const Value t131726[] = {TX(9996), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.5)}; invoke(t131725, NM(117), SITE(81402), t131726, uint32_t(4)); }); });
for (Walk t131727(listed({Value(37.0), Value(46.4), Value(55.8)})); t131727.next();) { Value x_59651 = t131727.now();
{
(void)({ const Value t131728 = P15_59648; ({ const Value t131729[] = {({ const Value t131730[] = {x_59651, Value((-46.6)), Value(3.3)}; call(G.el_838, undefined, t131730, uint32_t(3)); }), TX(70)}; invoke(t131728, NM(116), SITE(81403), t131729, uint32_t(2)); }); });
(void)({ const Value t131731 = P15_59648; ({ const Value t131732[] = {({ const Value t131733[] = {x_59651, Value((-46.6)), Value(3.3)}; call(G.el_838, undefined, t131733, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t131731, NM(117), SITE(81404), t131732, uint32_t(4)); }); });
(void)({ const Value t131734 = P15_59648; ({ const Value t131735[] = {({ const Value t131736[] = {Value((num(x_59651) - 0.7)), Value((-49.0)), Value(1.4), Value(4.8), Value(0.5)}; call(G.rr_837, undefined, t131736, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t131734, NM(116), SITE(81405), t131735, uint32_t(2)); }); });
}
}
(void)({ const Value t131737[] = {P15_59648, Value(28.0), Value(17.6), Value(25.0), Value(6.6)}; call(G.mirror2_850, undefined, t131737, uint32_t(5)); });
return undefined;
}
// dash 31452
Value w8995(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59734 = c[0]; 
(void)({ const Value t132322[] = {P15_59734, TX(10108), Value((-42.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid2_849, undefined, t132322, uint32_t(5)); });
(void)({ const Value t132323 = P15_59734; ({ const Value t132324[] = {TX(10109), Value(0.4), TX(70), Value(0.6)}; invoke(t132323, NM(117), SITE(81636), t132324, uint32_t(4)); }); });
(void)({ const Value t132325 = P15_59734; ({ const Value t132326[] = {({ const Value t132327[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_838, undefined, t132327, uint32_t(4)); }), listed({Value(152.0), Value(157.0), Value(160.0)})}; invoke(t132325, NM(116), SITE(81637), t132326, uint32_t(2)); }); });
(void)({ const Value t132328 = P15_59734; ({ const Value t132329[] = {({ const Value t132330[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_838, undefined, t132330, uint32_t(4)); }), Value((-35.6)), Value((-27.2)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132328, NM(127), SITE(81638), t132329, uint32_t(4)); }); });
(void)({ const Value t132331 = P15_59734; ({ const Value t132332[] = {({ const Value t132333[] = {Value((-50.4)), Value((-31.4)), Value(4.0), Value(3.2)}; call(G.el_838, undefined, t132333, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t132331, NM(116), SITE(81639), t132332, uint32_t(2)); }); });
(void)({ const Value t132334 = P15_59734; ({ const Value t132335[] = {({ const Value t132336[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_838, undefined, t132336, uint32_t(3)); }), TX(70)}; invoke(t132334, NM(116), SITE(81640), t132335, uint32_t(2)); }); });
(void)({ const Value t132337 = P15_59734; ({ const Value t132338[] = {({ const Value t132339[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_838, undefined, t132339, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t132337, NM(117), SITE(81641), t132338, uint32_t(4)); }); });
for (Walk t132340(listed({Value((-33.0)), Value((-31.4)), Value((-29.8)), Value((-28.2))})); t132340.next();) { Value y_59738 = t132340.now();
(void)({ const Value t132341 = P15_59734; ({ const Value t132342[] = {glue({TX(10110), y_59738, TX(10111), y_59738}), Value(0.35), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t132341, NM(117), SITE(81642), t132342, uint32_t(4)); }); });
}
Value c2_59735 = TX(10112);
(void)({ const Value t132343 = P15_59734; ({ const Value t132344[] = {c2_59735, TX(70)}; invoke(t132343, NM(116), SITE(81643), t132344, uint32_t(2)); }); });
(void)({ const Value t132345 = P15_59734; ({ const Value t132346[] = {c2_59735, Value(1.6), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t132345, NM(117), SITE(81644), t132346, uint32_t(4)); }); });
(void)({ const Value t132347 = P15_59734; ({ const Value t132348[] = {c2_59735, listed({Value(172.0), Value(175.0), Value(176.0)})}; invoke(t132347, NM(116), SITE(81645), t132348, uint32_t(2)); }); });
(void)({ const Value t132349 = P15_59734; ({ const Value t132350[] = {c2_59735, Value((-40.6)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.8)}), listed({Value(0.6), TX(152), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t132349, NM(127), SITE(81646), t132350, uint32_t(4)); }); });
(void)({ const Value t132351 = P15_59734; ({ const Value t132352[] = {c2_59735, Value(0.4), TX(70), Value(0.7)}; invoke(t132351, NM(117), SITE(81647), t132352, uint32_t(4)); }); });
for (Walk t132353(listed({Value((-10.6)), Value(10.6)})); t132353.next();) { Value x_59739 = t132353.now();
(void)({ const Value t132354 = P15_59734; ({ const Value t132355[] = {({ const Value t132356[] = {x_59739, Value((-23.4)), Value(0.8)}; call(G.el_838, undefined, t132356, uint32_t(3)); }), TX(70)}; invoke(t132354, NM(116), SITE(81648), t132355, uint32_t(2)); }); });
}
Value m3_59736 = TX(10113);
(void)({ const Value t132357 = P15_59734; ({ const Value t132358[] = {m3_59736, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t132357, NM(116), SITE(81649), t132358, uint32_t(2)); }); });
(void)({ const Value t132359 = P15_59734; ({ const Value t132360[] = {m3_59736, Value((-60.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t132359, NM(127), SITE(81650), t132360, uint32_t(4)); }); });
(void)({ const Value t132361 = P15_59734; ({ const Value t132362[] = {m3_59736, Value(0.45), TX(70), Value(0.7)}; invoke(t132361, NM(117), SITE(81651), t132362, uint32_t(4)); }); });
for (Walk t132363(listed({listed({Value(39.0), Value((-21.4))}), listed({Value(48.6), Value((-21.8))}), listed({Value(58.2), Value((-22.4))})})); t132363.next();) { const Value t132364 = listOf(t132363.now()); Value x_59740 = element(t132364, 0.0); Value y_59741 = element(t132364, 1.0);
{
(void)({ const Value t132365 = P15_59734; ({ const Value t132366[] = {({ const Value t132367[] = {x_59740, y_59741, Value(4.3)}; call(G.el_838, undefined, t132367, uint32_t(3)); }), TX(70)}; invoke(t132365, NM(116), SITE(81652), t132366, uint32_t(2)); }); });
(void)({ const Value t132368 = P15_59734; ({ const Value t132369[] = {({ const Value t132370[] = {x_59740, y_59741, Value(3.8)}; call(G.el_838, undefined, t132370, uint32_t(3)); }), listed({Value(164.0), Value(168.0), Value(170.0)})}; invoke(t132368, NM(116), SITE(81653), t132369, uint32_t(2)); }); });
(void)({ const Value t132371 = P15_59734; ({ const Value t132372[] = {({ const Value t132373[] = {x_59740, y_59741, Value(3.0)}; call(G.el_838, undefined, t132373, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(17.0)})}; invoke(t132371, NM(116), SITE(81654), t132372, uint32_t(2)); }); });
}
}
Value l_59737 = TX(10114);
(void)({ const Value t132374 = P15_59734; ({ const Value t132375[] = {l_59737, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t132374, NM(116), SITE(81655), t132375, uint32_t(2)); }); });
(void)({ const Value t132376 = P15_59734; ({ const Value t132377[] = {l_59737, Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t132376, NM(127), SITE(81656), t132377, uint32_t(4)); }); });
(void)({ const Value t132378 = P15_59734; ({ const Value t132379[] = {l_59737, Value(0.5), TX(70), Value(0.85)}; invoke(t132378, NM(117), SITE(81657), t132379, uint32_t(4)); }); });
(void)({ const Value t132380 = P15_59734; ({ const Value t132381[] = {({ const Value t132382[] = {Value(47.0), Value((-40.6)), Value(3.6), Value(1.8), Value(0.4)}; call(G.rr_837, undefined, t132382, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t132380, NM(116), SITE(81658), t132381, uint32_t(2)); }); });
(void)({ const Value t132383 = P15_59734; ({ const Value t132384[] = {({ const Value t132385[] = {Value(36.4), Value((-49.0)), Value(25.0), Value(5.4), Value(0.5)}; call(G.rr_837, undefined, t132385, uint32_t(5)); }), TX(70)}; invoke(t132383, NM(116), SITE(81659), t132384, uint32_t(2)); }); });
(void)({ const Value t132386[] = {P15_59734, Value(25.8), Value((-37.4)), Value(5.6), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_846, undefined, t132386, uint32_t(7)); });
(void)({ const Value t132387[] = {P15_59734, Value(67.6), Value((-38.0)), Value(5.8), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_846, undefined, t132387, uint32_t(7)); });
(void)({ const Value t132388[] = {P15_59734, Value(27.0), Value(17.4), Value(26.0), Value(7.0)}; call(G.mirror2_850, undefined, t132388, uint32_t(5)); });
return undefined;
}
// g 31683
Value f9015(double d_59842) { Globals& G = *now_; 
return ({ const Value t132692[] = {glue({TX(122), Value((61.0 - d_59842)), TX(10139), Value((61.4 - d_59842)), TX(124), Value((88.0 + d_59842)), TX(1), Value((61.5 - d_59842)), TX(67), Value((90.0 + d_59842)), TX(1), Value((62.6 - d_59842)), TX(67), Value((90.6 + d_59842)), TX(10171), Value((90.4 + d_59842)), TX(10172), Value((90.0 + d_59842)), TX(1), Value((78.6 + d_59842)), TX(67), Value((88.0 + d_59842)), TX(1), Value((79.6 + d_59842)), TX(10142), Value((79.8 + d_59842)), TX(10173), Value((80.6 + d_59842)), TX(7111), Value((80.8 + d_59842)), TX(160), Value((80.8 + d_59842))})}; call(G.sym_803, undefined, t132692, uint32_t(1)); });
}
// function 33561
Value w9074(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60314 = c.fn->held_()[0];   
Value b_60318 = ({ const Value t135997[] = {TX(10823)}; call(G.half_737, undefined, t135997, uint32_t(1)); });
(void)({ const Value t135998 = P15_60314; ({ const Value t135999[] = {b_60318}; invoke(t135998, NM(116), SITE(83043), t135999, uint32_t(1)); }); });
(void)({ const Value t136000 = P15_60314; ({ const Value t136001[] = {b_60318, Value((-78.0)), Value(78.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.12), TX(1971), Value(0.08)}), listed({Value(0.88), TX(1971), Value(0.08)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t136000, NM(131), SITE(83044), t136001, uint32_t(4)); }); });
(void)({ const Value t136002 = P15_60314; ({ const Value t136003[] = {b_60318, Value(43.0), Value(56.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.45), TX(281), Value(0.05)}), listed({Value(0.7), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t136002, NM(127), SITE(83045), t136003, uint32_t(4)); }); });
return undefined;
}
// draw 35557
Value w9206(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61092 = c[0]; Value L5_61093 = c[1]; Value X_61094 = c[2]; 
const Value t139734 = listOf(({ const Value t139733[] = {P15_61092, L5_61093, X_61094, made(SHAPE(1479), {Value(0.88), Value(0.86), Value(5.0), Value(4.0), Value(2.0)})}; call(G.gap_926, undefined, t139733, uint32_t(4)); })); Value x_61095 = element(t139734, 0.0); Value y_61096 = element(t139734, 1.0); double a2_61097 = (num(x_61095) * 0.66); double b_61098 = (num(x_61095) * 0.52);
(void)({ const Value t139735[] = {P15_61092, ({ const Value t139736[] = {Value(a2_61097), Value(0.0), Value(b_61098), Value((num(y_61096) - 3.0))}; call(G.between_937, undefined, t139736, uint32_t(4)); }), Value(0.0), y_61096, Value(0.11)}; call(G.raise_929, undefined, t139735, uint32_t(5)); });
(void)({ const Value t139737[] = {P15_61092, ({ const Value t139738[] = {Value(a2_61097), Value(0.0), Value(b_61098), Value((num(y_61096) - 3.0))}; call(G.two3_935, undefined, t139738, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t139737, uint32_t(4)); });
(void)({ const Value t139739[] = {P15_61092, ({ const Value t139740[] = {Value((a2_61097 + 2.4)), Value(0.0), Value((b_61098 + 2.4)), Value((num(y_61096) - 3.0))}; call(G.two3_935, undefined, t139740, uint32_t(4)); }), Value(2.0), Value(0.16)}; call(G.dim2_925, undefined, t139739, uint32_t(4)); });
(void)({ const Value t139741[] = {P15_61092, Value(a2_61097), Value(b_61098), Value(0.0), Value((num(y_61096) - 3.0)), Value(1.8), Value(7.0)}; call(G.swell_923, undefined, t139741, uint32_t(7)); });
(void)({ const Value t139742[] = {P15_61092, Value(0.0), Value((num(y_61096) * 0.07)), Value((num(y_61096) * 0.19)), Value((num(x_61095) * 0.64)), Value(5.0), Value(false)}; call(G.slits_931, undefined, t139742, uint32_t(7)); });
(void)({ const Value t139743[] = {P15_61092, Value(0.0), Value((num(y_61096) * 0.66)), Value((num(y_61096) * 0.82)), Value((num(x_61095) * 0.6)), Value(6.0), Value(false)}; call(G.slits_931, undefined, t139743, uint32_t(7)); });
(void)({ const Value t139744[] = {P15_61092, Value((num(x_61095) * 0.76)), Value((num(y_61096) * 0.72)), Value((num(y_61096) * 0.84)), Value((num(x_61095) * 0.1)), Value(4.0)}; call(G.slits_931, undefined, t139744, uint32_t(6)); });
(void)({ const Value t139745[] = {P15_61092, Value((num(x_61095) * 0.3)), Value(2.6)}; call(G.jets_934, undefined, t139745, uint32_t(3)); });
return undefined;
}
// function 35665
Value w9229(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_61185 = c.fn->held_()[0];  const Value t139887 = listOf(c[0]); Value b_61186 = element(t139887, 0.0); Value h4_61187 = element(t139887, 1.0); Value c2_61188 = element(t139887, 2.0); 
return ({ Arr* t139888 = array(2); spread(t139888, ({ const Value t139889 = self; ({ const Value t139890[] = {b_61186, h4_61187, o_61185}; invoke(t139889, NM(81), SITE(84246), t139890, uint32_t(3)); }); })); t139888->push(c2_61188); Value{t139888}; });
}
// strip 35686
Value w9236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h0_61213 = c[0]; Value h1_61214 = c[1]; Value t139931 = c[2]; if (t139931.undef()) t139931 = Value((-14.0)); Value from4_61215 = t139931; Value t139932 = c[3]; if (t139932.undef()) t139932 = Value(60.0); Value to2_61216 = t139932; 
Value a2_61217 = (truthy(({ const Value t139933 = global(NM(122), SITE(84266)); ({ const Value t139934[] = {h0_61213}; invoke(t139933, NM(785), SITE(84267), t139934, uint32_t(1)); }); })) ? h0_61213 : listed({h0_61213, h0_61213})); Value b_61218 = (truthy(({ const Value t139935 = global(NM(122), SITE(84268)); ({ const Value t139936[] = {h1_61214}; invoke(t139935, NM(785), SITE(84269), t139936, uint32_t(1)); }); })) ? h1_61214 : listed({h1_61214, h1_61214})); double n3_61219 = 6.0; Value q2_61220 = Value(array()); double m3_61221 = Jmin(num(to2_61216), num(add(get(self, NM(57), SITE(84270)), Value(4.0))));
{ double i_61222 = 0.0;
for (; (i_61222 <= n3_61219); (i_61222 = (i_61222 + 1.0))) {
{
double t_61223 = (i_61222 / n3_61219);
(void)({ const Value t139938 = q2_61220; ({ const Value t139939[] = {listed({({ const Value t139940[] = {from4_61215, Value(m3_61221), Value(t_61223)}; call(G.mix5_947, undefined, t139940, uint32_t(3)); }), ({ const Value t139941[] = {element(a2_61217, 0.0), element(a2_61217, 1.0), Value(t_61223)}; call(G.mix5_947, undefined, t139941, uint32_t(3)); }), Value(((i_61222 == 0.0) || (i_61222 == n3_61219)))})}; invoke(t139938, NM(2), SITE(84271), t139939, uint32_t(1)); }); });
}
} }
{ double i_61224 = n3_61219;
for (; (i_61224 >= 0.0); (i_61224 = (i_61224 - 1.0))) {
{
double t_61225 = (i_61224 / n3_61219);
(void)({ const Value t139943 = q2_61220; ({ const Value t139944[] = {listed({({ const Value t139945[] = {from4_61215, Value(m3_61221), Value(t_61225)}; call(G.mix5_947, undefined, t139945, uint32_t(3)); }), ({ const Value t139946[] = {element(b_61218, 0.0), element(b_61218, 1.0), Value(t_61225)}; call(G.mix5_947, undefined, t139946, uint32_t(3)); }), Value(((i_61224 == 0.0) || (i_61224 == n3_61219)))})}; invoke(t139943, NM(2), SITE(84272), t139944, uint32_t(1)); }); });
}
} }
return q2_61220;
}
// fill 38299
Value w9431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_61925 = c[0]; Value r4_61926 = c[1]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
if (!equal(q2_61925, ({ 0.0; undefined; }))) {
return (equal(r4_61926, ({ 0.0; undefined; })) ? ({ const Value t142467 = get(G.P_1053, NM(204), SITE(85599)); ({ const Value t142468[] = {self, q2_61925}; invoke(t142467, NM(516), SITE(85600), t142468, uint32_t(2)); }); }) : ({ const Value t142469 = get(G.P_1053, NM(204), SITE(85601)); ({ const Value t142470[] = {self, q2_61925, r4_61926}; invoke(t142469, NM(516), SITE(85602), t142470, uint32_t(3)); }); }));
}
(void)({ const Value t142471 = get(G.P_1053, NM(204), SITE(85603)); ({ const Value t142472[] = {self}; invoke(t142471, NM(516), SITE(85604), t142472, uint32_t(1)); }); });
if ((!truthy(G.off_1061) && ({ Value t142473 = G.x1_1058; less(t142473, G.x0_1056, 1); }))) {
(void)f412(false);
}
return undefined;
}
// sight 40108
Value w9571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_62550 = c[0]; 
double k_62551 = (-Jround(num(get(i_62550, NM(103), SITE(86370)))));
Value b_62552 = ({ const Value t143458 = get(self, NM(1740), SITE(86371)); ({ const Value t143459[] = {Value((k_62551 + 0.5))}; invoke(t143458, NM(75), SITE(86372), t143459, uint32_t(1)); }); });
if (({ Value t143460 = b_62552; equal(t143460, ({ 0.0; undefined; })); })) {
{
(void)(b_62552 = ({ const Value t143461 = self; ({ const Value t143462[] = {made(SHAPE(1520), {get(i_62550, NM(103), SITE(86373)), TX(616), ({ Obj* t143463 = object(2); copyInto(t143463, ({ Value t143464 = G.KIND4_1172; element(t143464, (equal(get(get(get(self, NM(4), SITE(86374)), NM(104), SITE(86375)), NM(80), SITE(86376)), TX(56)) ? TX(11600) : TX(11601))); })); t143463->put(NM(624), Value(1.0)); Value{t143463}; }), Value(330.0), Value((equal(get(get(get(self, NM(4), SITE(86377)), NM(104), SITE(86378)), NM(80), SITE(86379)), TX(56)) ? 172.0 : 136.0)), Value(620.0), Value(k_62551), TX(2)}), Value(0.85)}; invoke(t143461, NM(702), SITE(86380), t143462, uint32_t(2)); }); }));
(void)({ const Value t143465 = get(self, NM(1740), SITE(86381)); ({ const Value t143466[] = {Value((k_62551 + 0.5)), b_62552}; invoke(t143465, NM(76), SITE(86382), t143466, uint32_t(2)); }); });
}
}
return b_62552;
}
// draw 41283
Value w9663(const Call& c) { Globals& G = *now_; (void)c;     Value P15_63122 = c[0]; Value r4_63123 = c[1]; Value s2_63124 = c[2]; 
(void)({ const Value t144922 = P15_63122; ({ const Value t144923[] = {Value(2.0), Value((-2.0)), Value(36.0), Value(15.0), G.WHITEWASH_1212}; invoke(t144922, NM(570), SITE(87325), t144923, uint32_t(5)); }); });
(void)({ const Value t144924 = P15_63122; ({ const Value t144925[] = {listed({listed({Value(1.4), Value(12.7)}), listed({Value(6.0), Value(17.0)}), listed({Value(34.0), Value(17.0)}), listed({Value(38.6), Value(12.7)})}), ({ const Value t144926 = P15_63122; ({ const Value t144927[] = {G.COPPER_1214}; invoke(t144926, NM(565), SITE(87326), t144927, uint32_t(1)); }); })}; invoke(t144924, NM(562), SITE(87327), t144925, uint32_t(2)); }); });
(void)({ const Value t144928 = P15_63122; ({ const Value t144929[] = {Value(5.0), Value(4.0), Value(8.0), Value(1.0), Value(4.0), Value(0.0), Value(1.6), Value(5.0), s2_63124, made(SHAPE(511), {Value(1.0), Value(0.3)})}; invoke(t144928, NM(569), SITE(87328), t144929, uint32_t(10)); }); });
(void)({ const Value t144930 = P15_63122; ({ const Value t144931[] = {Value(8.0), Value(15.6), Value(24.0), Value(9.0), G.WHITEWASH_1212}; invoke(t144930, NM(570), SITE(87329), t144931, uint32_t(5)); }); });
(void)({ const Value t144932 = P15_63122; ({ const Value t144933[] = {Value(10.4), Value(18.0), Value(6.0), Value(1.0), Value(3.6), Value(0.0), Value(1.5), Value(4.0), add(s2_63124, Value(1.0)), made(SHAPE(511), {Value(1.0), Value(0.3)})}; invoke(t144932, NM(569), SITE(87330), t144933, uint32_t(10)); }); });
Value l_63125 = Value(array());
{ double e_63126 = 0.0;
for (; (e_63126 <= 10.0); (e_63126 = (e_63126 + 1.0))) {
{
double t_63127 = (M_PI * (1.0 - (e_63126 / 10.0)));
(void)({ const Value t144935 = l_63125; ({ const Value t144936[] = {listed({Value((20.0 + (12.5 * std::cos(t_63127)))), Value((24.3 + (7.6 * std::sin(t_63127))))})}; invoke(t144935, NM(2), SITE(87331), t144936, uint32_t(1)); }); });
}
} }
(void)({ const Value t144937 = P15_63122; ({ const Value t144938[] = {l_63125, ({ const Value t144939 = P15_63122; ({ const Value t144940[] = {G.COPPER_1214}; invoke(t144939, NM(565), SITE(87332), t144940, uint32_t(1)); }); })}; invoke(t144937, NM(562), SITE(87333), t144938, uint32_t(2)); }); });
(void)({ const Value t144941 = P15_63122; ({ const Value t144942[] = {Value(18.4), Value(31.4), Value(3.2), Value(2.6), G.WHITEWASH_1212}; invoke(t144941, NM(476), SITE(87334), t144942, uint32_t(5)); }); });
(void)({ const Value t144943[] = {P15_63122, Value(18.4), Value(33.8), Value(3.2), Value(2.4), G.COPPER_1214, Value(0.2)}; call(G.tri_1218, undefined, t144943, uint32_t(7)); });
(void)({ const Value t144944[] = {P15_63122, Value(20.0), Value(36.0)}; call(G.cross2_1220, undefined, t144944, uint32_t(3)); });
(void)({ const Value t144945 = P15_63122; ({ const Value t144946[] = {Value(12.0), Value((-2.0)), Value(16.0), Value(12.0), G.WHITEWASH_1212}; invoke(t144945, NM(476), SITE(87335), t144946, uint32_t(5)); }); });
(void)({ const Value t144947 = P15_63122; ({ const Value t144948[] = {listed({listed({Value(11.4), Value(9.8)}), listed({Value(20.0), Value(14.4)}), listed({Value(28.6), Value(9.8)})}), G.WHITEWASH_1212}; invoke(t144947, NM(562), SITE(87336), t144948, uint32_t(2)); }); });
for (Walk t144949(listed({Value(12.6), Value(16.4), Value(22.0), Value(25.8)})); t144949.next();) { Value a2_63128 = t144949.now();
(void)({ const Value t144950 = P15_63122; ({ const Value t144951[] = {a2_63128, Value(0.0), Value(1.6), Value(9.8), listed({Value(238.0), Value(234.0), Value(224.0)})}; invoke(t144950, NM(570), SITE(87337), t144951, uint32_t(5)); }); });
}
(void)({ const Value t144952 = P15_63122; ({ const Value t144953[] = {Value(18.4), Value(0.0), Value(3.2), Value(6.0), listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t144952, NM(476), SITE(87338), t144953, uint32_t(5)); }); });
return undefined;
}
// oldmarket 41916
Value w9723(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63498 = c[0]; Value i_63499 = c[1]; Value T6_63500 = c[2]; 
Value P15_63501 = f477(K2_63498, T6_63500, undefined); Value doy_63502 = ({ const Value t145835[] = {K2_63498}; call(G.doyOf_1165, undefined, t145835, uint32_t(1)); });
double a2_63503 = (-31.0);
{ double e_63507 = 0.0;
for (; (e_63507 < 8.0); (e_63507 = (e_63507 + 1.0))) {
{
double w_63508 = (6.6 + (2.0 * num(({ const Value t145837[] = {get(i_63499, NM(492), SITE(87899)), Value(e_63507), Value(1.0)}; call(G.hash_268, undefined, t145837, uint32_t(3)); }))));
(void)({ double t145842 = a2_63503; double t145843 = (14.0 + (4.5 * num(({ const Value t145838[] = {get(i_63499, NM(492), SITE(87900)), Value(e_63507), Value(2.0)}; call(G.hash_268, undefined, t145838, uint32_t(3)); })))); Value t145844 = ({ Value t145840 = G.TINTS_1249; element(t145840, Jmod(num(({ double t145839 = (e_63507 * 4.0); add(Value(t145839), get(i_63499, NM(492), SITE(87901))); })), 9.0)); }); double t145845 = double(i32(num(({ Value t145841 = get(i_63499, NM(492), SITE(87902)); add(t145841, Value((e_63507 * 5.0))); }))) & i32(4095.0)); f570(P15_63501, t145842, w_63508, t145843, t145844, t145845, get(P15_63501, NM(302), SITE(87903))); });
(void)({ const Value t145846 = P15_63501; ({ const Value t145847[] = {Value((a2_63503 + 0.5)), Value(0.1), Value((w_63508 - 1.0)), Value(2.7), ({ const Value t145848 = K2_63498; ({ const Value t145849[] = {({ const Value t145850 = K2_63498; ({ const Value t145851[] = {({ const Value t145852 = get(K2_63498, NM(207), SITE(87904)); ({ const Value t145853[] = {listed({Value(88.0), Value(82.0), Value(76.0)})}; invoke(t145852, NM(193), SITE(87905), t145853, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t145854 = get(K2_63498, NM(207), SITE(87906)); ({ const Value t145855[] = {Value((0.3 + (0.05 * e_63507))), Value(0.8), Value((-3.0)), Value(1.0)}; invoke(t145854, NM(220), SITE(87907), t145855, uint32_t(4)); }); }))))}; invoke(t145850, NM(556), SITE(87908), t145851, uint32_t(3)); }); })}; invoke(t145848, NM(555), SITE(87909), t145849, uint32_t(1)); }); })}; invoke(t145846, NM(476), SITE(87910), t145847, uint32_t(5)); }); });
(void)({ const Value t145856 = P15_63501; ({ const Value t145857[] = {Value((a2_63503 + 0.2)), Value(2.7), Value((w_63508 - 0.4)), Value(1.15), ({ Value t145858 = listed({listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(130.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(80.0), Value(110.0)}), listed({Value(120.0), Value(92.0), Value(60.0)})}); element(t145858, Jmod(e_63507, 4.0)); })}; invoke(t145856, NM(476), SITE(87911), t145857, uint32_t(5)); }); });
(void)({ const Value t145859 = P15_63501; ({ const Value t145860[] = {({ Value t145862 = listed({TX(11624), TX(11625), TX(11626), TX(11627), TX(593), TX(11628), TX(11629), TX(11630)}); element(t145862, Jmod(num(({ double t145861 = e_63507; add(Value(t145861), get(i_63499, NM(492), SITE(87912))); })), 8.0)); }), Value((a2_63503 + (w_63508 / 2.0))), Value(2.88), Value(1.06)}; invoke(t145859, NM(39), SITE(87913), t145860, uint32_t(4)); }); });
(void)(a2_63503 = (a2_63503 + w_63508));
}
} }
double fz_63504 = (num(get(i_63499, NM(493), SITE(87914))) - 4.0); Value F6_63505 = f477(K2_63498, ({ Obj* t145863 = object(4); copyInto(t145863, T6_63500); t145863->put(NM(477), ({ const Value t145864 = K2_63498; ({ const Value t145865[] = {add(get(i_63499, NM(103), SITE(87915)), Value(2.0)), Value(fz_63504)}; invoke(t145864, NM(592), SITE(87916), t145865, uint32_t(2)); }); })); t145863->put(NM(8), add(({ const Value t145866 = K2_63498; ({ const Value t145867[] = {({ const Value t145868 = get(K2_63498, NM(500), SITE(87917)); ({ const Value t145869[] = {get(i_63499, NM(103), SITE(87918))}; invoke(t145868, NM(42), SITE(87919), t145869, uint32_t(1)); }); }), Value(fz_63504)}; invoke(t145866, NM(593), SITE(87920), t145867, uint32_t(2)); }); }), Value(1.0))); t145863->put(NM(302), Value(({ Value t145870 = get(K2_63498, NM(116), SITE(87921)); (num(t145870) / num(add(Value(fz_63504), get(K2_63498, NM(587), SITE(87922))))); }))); Value{t145863}; }), undefined);
(void)({ const Value t145871 = F6_63505; ({ const Value t145872[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(0.9), listed({Value(170.0), Value(158.0), Value(142.0)})}; invoke(t145871, NM(476), SITE(87923), t145872, uint32_t(5)); }); });
(void)({ const Value t145873 = F6_63505; ({ const Value t145874[] = {Value((-0.5)), Value(0.9), Value(1.0), Value(3.0), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t145873, NM(570), SITE(87924), t145874, uint32_t(5)); }); });
(void)({ const Value t145875 = F6_63505; ({ const Value t145876[] = {Value(0.0), Value(4.4), Value(0.5), listed({Value(150.0), Value(160.0), Value(150.0)})}; invoke(t145875, NM(349), SITE(87925), t145876, uint32_t(4)); }); });
if (less(get(get(K2_63498, NM(501), SITE(87926)), NM(490), SITE(87927)), Value(2.0), 1)) {
for (Walk t145877(listed({Value((-1.0)), Value(1.0)})); t145877.next();) { Value d_63509 = t145877.now();
{
(void)({ const Value t145878 = get(F6_63505, NM(186), SITE(87928)); invoke(t145878, NM(119), SITE(87929), nullptr, uint32_t(0)); });
(void)({ const Value t145879 = get(F6_63505, NM(186), SITE(87930)); ({ const Value t145880[] = {({ const Value t145881 = F6_63505; ({ const Value t145882[] = {Value((num(d_63509) * 0.4))}; invoke(t145881, NM(477), SITE(87931), t145882, uint32_t(1)); }); }), ({ const Value t145883 = F6_63505; ({ const Value t145884[] = {Value(3.4)}; invoke(t145883, NM(560), SITE(87932), t145884, uint32_t(1)); }); })}; invoke(t145879, NM(326), SITE(87933), t145880, uint32_t(2)); }); });
(void)({ const Value t145885 = get(F6_63505, NM(186), SITE(87934)); ({ const Value t145886[] = {({ const Value t145887 = F6_63505; ({ const Value t145888[] = {Value((num(d_63509) * 1.6))}; invoke(t145887, NM(477), SITE(87935), t145888, uint32_t(1)); }); }), ({ const Value t145889 = F6_63505; ({ const Value t145890[] = {Value(3.8)}; invoke(t145889, NM(560), SITE(87936), t145890, uint32_t(1)); }); }), ({ const Value t145891 = F6_63505; ({ const Value t145892[] = {Value((num(d_63509) * 1.9))}; invoke(t145891, NM(477), SITE(87937), t145892, uint32_t(1)); }); }), ({ const Value t145893 = F6_63505; ({ const Value t145894[] = {Value(0.9)}; invoke(t145893, NM(560), SITE(87938), t145894, uint32_t(1)); }); })}; invoke(t145885, NM(327), SITE(87939), t145886, uint32_t(4)); }); });
(void)({ Value t145900 = get(F6_63505, NM(186), SITE(87944)); ({ const Value t145899 = ({ const Value t145895 = K2_63498; ({ const Value t145896[] = {({ const Value t145897 = K2_63498; ({ const Value t145898[] = {get(get(K2_63498, NM(207), SITE(87940)), NM(579), SITE(87941)), G.WHITE3_1156, Value(0.5)}; invoke(t145897, NM(556), SITE(87942), t145898, uint32_t(3)); }); }), Value(0.7)}; invoke(t145895, NM(555), SITE(87943), t145896, uint32_t(2)); }); }); set(t145900, NM(289), t145899, SITE(87945)); t145899; }); });
(void)({ const double t145901 = 1.1; set(get(F6_63505, NM(186), SITE(87946)), NM(290), Value(t145901), SITE(87947)); t145901; });
(void)({ const Value t145902 = get(F6_63505, NM(186), SITE(87948)); invoke(t145902, NM(291), SITE(87949), nullptr, uint32_t(0)); });
}
}
}
bool mad_63506 = (less(doy_63502, Value(38.0), 1) && less(doy_63502, Value(62.0), 0));
if (mad_63506) {
{ double e_63510 = 0.0;
for (; (e_63510 < 18.0); (e_63510 = (e_63510 + 1.0))) {
{
double u_63511 = ({ double t145904 = (num(get(K2_63498, NM(502), SITE(87950))) * 0.8); (t145904 + e_63510); });
(void)({ const Value t145905 = K2_63498; ({ const Value t145906[] = {Value(({ double t145907 = (num(get(i_63499, NM(103), SITE(87951))) - 24.0); (t145907 + (e_63510 * 2.8)); })), Value((fz_63504 - (0.6 * Jmod(e_63510, 2.0)))), made(SHAPE(1533), {({ Value t145908 = listed({TX(11631), TX(11632), TX(11633), TX(11634), TX(11635), TX(11636)}); element(t145908, Jmod(e_63510, 6.0)); }), ({ Value t145909 = listed({TX(11633), TX(11631), TX(11632)}); element(t145909, Jmod(e_63510, 3.0)); }), TX(11637), Value((((Jmod(e_63510, 3.0) + 1.0) == 4.0) ? 1.0 : (Jmod(e_63510, 3.0) + 1.0))), ({ Value t145910 = listed({TX(11632), TX(11633), TX(11631)}); element(t145910, Jmod((e_63510 + 1.0), 3.0)); }), ((std::sin(u_63511) > 0.0) ? TX(1413) : TX(500)), Value((truthy(double(i32(e_63510) & i32(1.0))) ? 1.0 : (-1.0)))})}; invoke(t145905, NM(505), SITE(87952), t145906, uint32_t(3)); }); });
}
} }
} else {
if (((less(get(get(K2_63498, NM(501), SITE(87953)), NM(490), SITE(87954)), Value(9.0), 1) && less(get(get(K2_63498, NM(501), SITE(87955)), NM(489), SITE(87956)), Value(0.2), 0)) && less(get(get(K2_63498, NM(207), SITE(87957)), NM(630), SITE(87958)), Value((-14.0)), 1))) {
{ double e_63512 = 0.0;
for (; (e_63512 < 5.0); (e_63512 = (e_63512 + 1.0))) {
{
Value x_63513 = ({ Value t145912 = listed({Value((-24.0)), Value((-17.0)), Value((-10.0)), Value(10.0), Value(18.0)}); element(t145912, e_63512); }); Value U2_63514 = F6_63505;
(void)({ const Value t145913 = U2_63514; ({ const Value t145914[] = {listed({listed({listed({Value((num(x_63513) - 2.0)), Value(0.0)}), listed({Value((num(x_63513) - 2.0)), Value(2.5)})})}), get(P15_63501, NM(190), SITE(87959)), Value(1.1)}; invoke(t145913, NM(210), SITE(87960), t145914, uint32_t(3)); }); });
(void)({ const Value t145915 = U2_63514; ({ const Value t145916[] = {listed({listed({Value((num(x_63513) - 3.6)), Value(2.2)}), listed({Value((num(x_63513) - 2.0)), Value(3.0)}), listed({Value((num(x_63513) - 0.4)), Value(2.2)})}), ({ Value t145917 = listed({listed({Value(196.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(70.0), Value(110.0), Value(92.0)})}); element(t145917, Jmod(e_63512, 3.0)); })}; invoke(t145915, NM(562), SITE(87961), t145916, uint32_t(2)); }); });
(void)({ const Value t145918 = U2_63514; ({ const Value t145919[] = {Value((num(x_63513) - 2.7)), Value(0.68), Value(1.4), Value(0.08), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t145918, NM(476), SITE(87962), t145919, uint32_t(5)); }); });
(void)({ const Value t145920[] = {K2_63498, ({ Obj* t145921 = object(2); copyInto(t145921, i_63499); t145921->put(NM(103), add(add(get(i_63499, NM(103), SITE(87963)), Value(2.0)), x_63513)); Value{t145921}; }), Value((fz_63504 - 0.3)), listed({listed({Value((-3.0)), made(SHAPE(1534), {TX(1320), TX(1497), Value(1.0), TX(1074)})}), listed({Value((-1.0)), made(SHAPE(1535), {TX(1320), TX(1497), Value((-1.0))}), Value(7.0)})})}; call(G.people_1255, undefined, t145920, uint32_t(4)); });
}
} }
} else {
(void)({ const Value t145922[] = {K2_63498, i_63499, Value(fz_63504), listed({listed({Value((-12.0)), made(SHAPE(1532), {Value(1.0), Value((num(get(K2_63498, NM(502), SITE(87964))) * 5.0))})}), listed({Value(8.0), made(SHAPE(636), {TX(500)})}), listed({Value(14.0), made(SHAPE(636), {TX(498)})})})}; call(G.people_1255, undefined, t145922, uint32_t(4)); });
}
}
(void)({ const Value t145923 = P15_63501; ({ const Value t145924[] = {Value((-10.0)), Value(2.0), Value(14.0), G.WARM4_1157, Value(0.28)}; invoke(t145923, NM(572), SITE(87965), t145924, uint32_t(5)); }); });
(void)({ const Value t145925 = P15_63501; ({ const Value t145926[] = {Value(12.0), Value(2.0), Value(14.0), G.WARM4_1157, Value(0.28)}; invoke(t145925, NM(572), SITE(87966), t145926, uint32_t(5)); }); });
return undefined;
}
// function 42216
Value w9782(const Call& c) { (void)c;   const Value c2_63607 = c.fn->held_()[0]; const Value B14_63596 = c.fn->held_()[1];  const Value t146170 = listOf(c[0]); Value x_63628 = element(t146170, 0.0); Value y2_63629 = element(t146170, 1.0); Value n3_63630 = c[1]; 
return ({ const Value t146171 = c2_63607; const Value t146172 = element(t146171, (truthy(n3_63630) ? TX(257) : TX(258))); ({ const Value t146173[] = {({ const Value t146174 = B14_63596; ({ const Value t146175[] = {x_63628}; invoke(t146174, NM(477), SITE(88155), t146175, uint32_t(1)); }); }), ({ const Value t146176 = B14_63596; ({ const Value t146177[] = {y2_63629}; invoke(t146176, NM(560), SITE(88156), t146177, uint32_t(1)); }); })}; call(t146172, t146171, t146173, uint32_t(2)); }); });
}
// hex3 42641
Value w9840(const Call& c) { (void)c;     Value s2_63915 = c[0]; 
return ({ const Value t147034 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t147035[] = {Value(function(w9841, "", 1, {s2_63915}, 2))}; invoke(t147034, NM(16), SITE(88665), t147035, uint32_t(1)); }); });
}
// hopbarn 45082
Value w9990(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65016 = c[0]; Value i_65017 = c[1]; Value T6_65018 = c[2]; 
Value P15_65019 = f477(K2_65016, T6_65018, made(SHAPE(1563), {Value(1.0), Value((less(({ const Value t150274 = T6_65018; ({ const Value t150275[] = {Value(1.0)}; invoke(t150274, NM(61), SITE(90972), t150275, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t150276 = P15_65019; ({ const Value t150277[] = {Value(0.0), Value((-0.3)), Value(20.0), Value(7.6), Value(6.4), listed({Value(212.0), Value(204.0), Value(186.0)}), G.TILE_1161, Value(0.0)}; invoke(t150276, NM(282), SITE(90973), t150277, uint32_t(8)); }); });
(void)({ const Value t150278 = P15_65019; ({ const Value t150279[] = {Value(7.2), Value(12.0), Value(5.6), Value(5.2), listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t150278, NM(476), SITE(90974), t150279, uint32_t(5)); }); });
(void)({ const Value t150280 = P15_65019; ({ const Value t150281[] = {({ const Value t150282 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t150283[] = {Value(function(w9991, "", 1, {}, 2))}; invoke(t150282, NM(16), SITE(90975), t150283, uint32_t(1)); }); }), get(P15_65019, NM(190), SITE(90976)), Value(0.6)}; invoke(t150280, NM(210), SITE(90977), t150281, uint32_t(3)); }); });
(void)({ const Value t150284 = P15_65019; ({ const Value t150285[] = {listed({listed({Value(6.4), Value(17.0)}), listed({Value(10.0), Value(20.4)}), listed({Value(13.6), Value(17.0)})}), ({ const Value t150286 = P15_65019; ({ const Value t150287[] = {G.TILE_1161}; invoke(t150286, NM(565), SITE(90978), t150287, uint32_t(1)); }); })}; invoke(t150284, NM(562), SITE(90979), t150285, uint32_t(2)); }); });
(void)({ const Value t150288 = P15_65019; ({ const Value t150289[] = {Value(2.0), Value(0.0), Value(4.4), Value(4.6), listed({Value(100.0), Value(74.0), Value(56.0)})}; invoke(t150288, NM(476), SITE(90980), t150289, uint32_t(5)); }); });
(void)({ const Value t150290 = P15_65019; ({ const Value t150291[] = {Value(8.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(3.4), Value(1.1), Value(1.5), get(i_65017, NM(492), SITE(90981))}; invoke(t150290, NM(569), SITE(90982), t150291, uint32_t(9)); }); });
(void)({ const Value t150292 = P15_65019; ({ const Value t150293[] = {Value(24.0), Value((-0.3)), Value(11.0), Value(6.0), Value(4.4), listed({Value(224.0), Value(214.0), Value(190.0)}), G.TILE_1161}; invoke(t150292, NM(568), SITE(90983), t150293, uint32_t(7)); }); });
(void)({ const Value t150294 = P15_65019; ({ const Value t150295[] = {Value(25.6), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.9), Value(1.1), Value(1.4), add(get(i_65017, NM(492), SITE(90984)), Value(2.0))}; invoke(t150294, NM(569), SITE(90985), t150295, uint32_t(9)); }); });
if ((less(get(get(K2_65016, NM(207), SITE(90986)), NM(576), SITE(90987)), Value(0.1), 1) && less(get(K2_65016, NM(613), SITE(90988)), Value(0.3), 0))) {
(void)({ const Value t150296 = P15_65019; ({ const Value t150297[] = {Value(25.0), Value(3.4), Value(9.6), Value(0.4), listed({Value(190.0), Value(62.0), Value(62.0)}), Value(false)}; invoke(t150296, NM(476), SITE(90989), t150297, uint32_t(6)); }); });
}
(void)({ const Value t150298 = P15_65019; ({ const Value t150299[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(12.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t150298, NM(570), SITE(90990), t150299, uint32_t(5)); }); });
(void)({ const Value t150300 = P15_65019; ({ const Value t150301[] = {Value((-4.2)), Value(12.0), Value(2.2), Value(1.0), listed({Value(180.0), Value(186.0), Value(188.0)})}; invoke(t150300, NM(564), SITE(90991), t150301, uint32_t(5)); }); });
return undefined;
}
// farmstead 45669
Value w10028(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65352 = c[0]; Value i_65353 = c[1]; Value T6_65354 = c[2]; 
double k_65355 = double(i32((num(({ const Value t151369 = T6_65354; ({ const Value t151370[] = {Value(1.0)}; invoke(t151369, NM(61), SITE(91618), t151370, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); Value P15_65356 = f477(K2_65352, T6_65354, made(SHAPE(1563), {Value(1.0), Value((less(({ const Value t151371 = T6_65354; ({ const Value t151372[] = {Value(2.0)}; invoke(t151371, NM(61), SITE(91619), t151372, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_65357 = element(listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(216.0), Value(204.0), Value(178.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}), k_65355);
(void)({ const Value t151373 = P15_65356; ({ const Value t151374[] = {Value((-32.0)), Value((-0.3)), Value(26.0), Value(6.4), Value(6.6), listed({Value(150.0), Value(88.0), Value(70.0)}), G.TILE_1161, Value(((k_65355 == 1.0) ? 2.0 : 0.0))}; invoke(t151373, NM(282), SITE(91620), t151374, uint32_t(8)); }); });
(void)({ const Value t151375 = P15_65356; ({ const Value t151376[] = {Value((-26.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t151375, NM(476), SITE(91621), t151376, uint32_t(5)); }); });
(void)({ const Value t151377 = P15_65356; ({ const Value t151378[] = {Value((-14.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t151377, NM(476), SITE(91622), t151378, uint32_t(5)); }); });
(void)({ const Value t151379 = P15_65356; ({ const Value t151380[] = {Value(2.0), Value((-0.3)), Value(10.4), Value(5.8), Value(5.2), wall6_65357, G.TILE_1161}; invoke(t151379, NM(568), SITE(91623), t151380, uint32_t(7)); }); });
(void)({ const Value t151381 = P15_65356; ({ const Value t151382[] = {Value(3.4), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.8), Value(1.2), Value(1.5), get(i_65353, NM(492), SITE(91624)), made(SHAPE(81), {listed({Value(228.0), Value(226.0), Value(216.0)})})}; invoke(t151381, NM(569), SITE(91625), t151382, uint32_t(10)); }); });
(void)({ const Value t151383 = P15_65356; ({ const Value t151384[] = {Value(15.0), Value((-0.3)), Value(17.0), Value(4.2), Value(3.6), listed({Value(132.0), Value(96.0), Value(74.0)}), listed({Value(112.0), Value(110.0), Value(106.0)}), Value(0.0)}; invoke(t151383, NM(282), SITE(91626), t151384, uint32_t(8)); }); });
if (less(({ const Value t151385 = T6_65354; ({ const Value t151386[] = {Value(3.0)}; invoke(t151385, NM(61), SITE(91627), t151386, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t151387 = P15_65356; ({ const Value t151388[] = {Value(35.0), Value(0.0), Value(5.0), Value(15.0), listed({Value(116.0), Value(142.0), Value(132.0)})}; invoke(t151387, NM(570), SITE(91628), t151388, uint32_t(5)); }); });
(void)({ const Value t151389 = P15_65356; ({ const Value t151390[] = {Value(37.5), Value(15.0), Value(2.5), Value(1.2), listed({Value(130.0), Value(154.0), Value(144.0)})}; invoke(t151389, NM(564), SITE(91629), t151390, uint32_t(5)); }); });
}
}
(void)({ const Value t151391 = P15_65356; ({ const Value t151392[] = {Value((-2.4)), Value(0.0), Value(16.0), TX(225), Value(Jmod(num(get(i_65353, NM(492), SITE(91630))), 5.0))}; invoke(t151391, NM(574), SITE(91631), t151392, uint32_t(5)); }); });
if ((k_65355 == 0.0)) {
{
(void)({ const Value t151393 = P15_65356; ({ const Value t151394[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(4.6)}), listed({Value((-43.0)), Value(6.4)}), listed({Value((-37.0)), Value(6.4)}), listed({Value((-34.0)), Value(4.6)}), listed({Value((-34.0)), Value(0.0)})}), listed({Value(92.0), Value(118.0), Value(92.0)})}; invoke(t151393, NM(562), SITE(91632), t151394, uint32_t(2)); }); });
}
}
return undefined;
}
// function 46751
Value w10128(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65926 = c[0]; Value i_65927 = c[1]; Value T6_65928 = c[2]; 
Value key7_65929 = ({ Value t152735 = add(get(get(K2_65926, NM(500), SITE(92449)), NM(492), SITE(92450)), TX(115)); add(t152735, get(i_65927, NM(103), SITE(92451))); });
Value g_65930 = ({ const Value t152736 = G.capes_1433; ({ const Value t152737[] = {key7_65929}; invoke(t152736, NM(75), SITE(92452), t152737, uint32_t(1)); }); });
if (!truthy(g_65930)) {
{
(void)(g_65930 = made(SHAPE(999), {Value(1.0)}));
Value eye5_65932 = add(({ const Value t152738 = get(K2_65926, NM(500), SITE(92453)); ({ const Value t152739[] = {get(i_65927, NM(103), SITE(92454))}; invoke(t152738, NM(42), SITE(92455), t152739, uint32_t(1)); }); }), Value(4.6));
{ double e_65933 = 0.0;
for (; truthy(({ const bool t152741 = (e_65933 < 60.0); !t152741 ? Value(t152741) : get(g_65930, NM(1287), SITE(92456)); })); (e_65933 = (e_65933 + 1.0))) {
{
Value X_65934 = ({ Value t152743 = get(i_65927, NM(103), SITE(92457)); add(t152743, Value((({ double t152742 = (truthy(double(i32(e_65933) & i32(1.0))) ? 1.0 : (-1.0)); (t152742 * double(i32(e_65933) >> (u32(1.0) & 31))); }) * 40.0))); }); Value z_65935 = ({ Value t152744 = listed({Value(480.0), Value(900.0), Value(900.0), Value(700.0)}); element(t152744, Jmod(double(i32(e_65933) >> (u32(1.0) & 31)), 4.0)); }); Value h4_65936 = ({ const Value t152745 = get(K2_65926, NM(104), SITE(92458)); ({ const Value t152746[] = {X_65934, z_65935}; invoke(t152745, NM(81), SITE(92459), t152746, uint32_t(2)); }); });
if (less(h4_65936, Value(22.0), 0)) {
continue;
}
bool ok2_65937 = true;
{ double p_65938 = 54.0;
for (; (({ double t152748 = p_65938; (t152748 < (num(z_65935) - 30.0)); }) && ok2_65937); (void)(p_65938 = (p_65938 * 1.1))) {
if (({ double t152752 = ({ double t152751 = (num(({ const Value t152749 = get(K2_65926, NM(104), SITE(92460)); ({ const Value t152750[] = {X_65934, Value(p_65938)}; invoke(t152749, NM(81), SITE(92461), t152750, uint32_t(2)); }); })) - num(eye5_65932)); (t152751 / p_65938); }); (t152752 > (((num(h4_65936) - num(eye5_65932)) / num(z_65935)) + 0.004)); })) {
(void)(ok2_65937 = false);
}
} }
if (ok2_65937) {
(void)(g_65930 = made(SHAPE(1579), {X_65934, z_65935}));
}
}
} }
if (less(get(G.capes_1433, NM(111), SITE(92462)), Value(200.0), 1)) {
(void)({ const Value t152753 = G.capes_1433; invoke(t152753, NM(530), SITE(92463), nullptr, uint32_t(0)); });
}
(void)({ const Value t152754 = G.capes_1433; ({ const Value t152755[] = {key7_65929, g_65930}; invoke(t152754, NM(76), SITE(92464), t152755, uint32_t(2)); }); });
}
}
if (truthy(get(g_65930, NM(1287), SITE(92465)))) {
return undefined;
}
double m3_65931 = ({ Value t152757 = get(K2_65926, NM(116), SITE(92466)); (num(t152757) / num(({ Value t152756 = get(g_65930, NM(493), SITE(92467)); add(t152756, get(K2_65926, NM(587), SITE(92468))); }))); });
(void)({ const Value t152758 = G.sights3_1378; ({ const Value t152759[] = {K2_65926, ({ Obj* t152760 = object(3); copyInto(t152760, i_65927); t152760->put(NM(103), get(g_65930, NM(477), SITE(92469))); t152760->put(NM(493), get(g_65930, NM(493), SITE(92470))); Value{t152760}; }), ({ Obj* t152761 = object(5); copyInto(t152761, T6_65928); t152761->put(NM(477), ({ const Value t152762 = K2_65926; ({ const Value t152763[] = {get(g_65930, NM(477), SITE(92471)), get(g_65930, NM(493), SITE(92472))}; invoke(t152762, NM(592), SITE(92473), t152763, uint32_t(2)); }); })); t152761->put(NM(8), add(({ const Value t152764 = K2_65926; ({ const Value t152765[] = {({ const Value t152766 = get(K2_65926, NM(104), SITE(92474)); ({ const Value t152767[] = {get(g_65930, NM(477), SITE(92475)), get(g_65930, NM(493), SITE(92476))}; invoke(t152766, NM(81), SITE(92477), t152767, uint32_t(2)); }); }), get(g_65930, NM(493), SITE(92478))}; invoke(t152764, NM(593), SITE(92479), t152765, uint32_t(2)); }); }), Value(1.0))); t152761->put(NM(302), Value(m3_65931)); t152761->put(NM(559), ({ const Value t152768[] = {K2_65926, get(g_65930, NM(493), SITE(92480))}; call(G.near22_1401, undefined, t152768, uint32_t(2)); })); Value{t152761}; })}; invoke(t152758, NM(2939), SITE(92481), t152759, uint32_t(3)); }); });
return undefined;
}
// combine 47827
Value w10212(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66335 = c[0]; Value q2_66336 = c[1]; Value T6_66337 = c[2]; 
Value doy_66338 = ({ const Value t153726[] = {K2_66335}; call(G.doyOf_1165, undefined, t153726, uint32_t(1)); }); bool on14_66339 = (less(doy_66338, Value(186.0), 1) && less(doy_66338, Value(236.0), 0));
Value g_66340 = ({ const Value t153727[] = {K2_66335, Value(70.0), Value(1.5), Value((num(({ const Value t153728 = T6_66337; ({ const Value t153729[] = {Value(1.0)}; invoke(t153728, NM(61), SITE(93096), t153729, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153727, uint32_t(4)); }); Value X_66341 = ((on14_66339 && less(get(get(K2_66335, NM(501), SITE(93100)), NM(754), SITE(93101)), Value(0.3), 0)) ? ({ Value t153730 = get(q2_66336, NM(103), SITE(93097)); add(t153730, get(g_66340, NM(7), SITE(93098))); }) : get(q2_66336, NM(103), SITE(93099))); Value d_66342 = (on14_66339 ? get(g_66340, NM(370), SITE(93102)) : Value(1.0)); const Value t153733 = listOf(({ const Value t153731 = T6_66337; ({ const Value t153732[] = {X_66341}; invoke(t153731, NM(81), SITE(93103), t153732, uint32_t(1)); }); })); Value x_66343 = element(t153733, 0.0); Value y_66344 = element(t153733, 1.0); Value P15_66345 = ({ Value t153735 = ({ Obj* t153734 = object(3); copyInto(t153734, T6_66337); t153734->put(NM(7), x_66343); t153734->put(NM(8), y_66344); Value{t153734}; }); f477(K2_66335, t153735, made(SHAPE(273), {d_66342})); }); Value col_66346 = ({ Value t153736 = listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(140.0), Value(70.0)}), listed({Value(220.0), Value(190.0), Value(70.0)})}); element(t153736, Jmod(std::fabs(num(get(q2_66336, NM(495), SITE(93104)))), 3.0)); });
(void)({ const Value t153737 = T6_66337; ({ const Value t153738[] = {x_66343, y_66344, Value(4.0)}; invoke(t153737, NM(239), SITE(93105), t153738, uint32_t(3)); }); });
if (!on14_66339) {
{
(void)({ const Value t153739 = K2_66335; ({ const Value t153740[] = {made(SHAPE(521), {TX(180), get(q2_66336, NM(103), SITE(93106)), Value(1.0), Value(0.0), Value(4.4), TX(11776), Value(0.0), Value(1.0), Value(true)}), get(q2_66336, NM(493), SITE(93107)), get(T6_66337, NM(1563), SITE(93108))}; invoke(t153739, NM(1601), SITE(93109), t153740, uint32_t(3)); }); });
(void)({ const Value t153741 = P15_66345; ({ const Value t153742[] = {Value((-9.0)), Value(0.7), Value(6.0), Value(1.7), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t153741, NM(476), SITE(93110), t153742, uint32_t(5)); }); });
for (Walk t153743(listed({Value((-8.0)), Value((-4.0))})); t153743.next();) { Value a2_66347 = t153743.now();
(void)({ const Value t153744 = P15_66345; ({ const Value t153745[] = {a2_66347, Value(0.5), Value(0.5), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t153744, NM(349), SITE(93111), t153745, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t153746 = P15_66345; ({ const Value t153747[] = {listed({listed({Value((-4.0)), Value(1.1)}), listed({Value((-4.2)), Value(3.2)}), listed({Value((-1.6)), Value(3.7)}), listed({Value(1.4), Value(3.7)}), listed({Value(1.6), Value(1.1)})}), col_66346}; invoke(t153746, NM(562), SITE(93112), t153747, uint32_t(2)); }); });
(void)({ const Value t153748 = P15_66345; ({ const Value t153749[] = {Value(1.2), Value(1.7), Value(1.5), Value(2.0), listed({Value(80.0), Value(96.0), Value(106.0)})}; invoke(t153748, NM(476), SITE(93113), t153749, uint32_t(5)); }); });
(void)({ const Value t153750 = P15_66345; ({ const Value t153751[] = {Value(1.4), Value(0.95), Value(0.95), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t153750, NM(349), SITE(93114), t153751, uint32_t(4)); }); });
(void)({ const Value t153752 = P15_66345; ({ const Value t153753[] = {Value(1.4), Value(0.95), Value(0.45), listed({Value(214.0), Value(190.0), Value(90.0)})}; invoke(t153752, NM(349), SITE(93115), t153753, uint32_t(4)); }); });
(void)({ const Value t153754 = P15_66345; ({ const Value t153755[] = {Value((-3.0)), Value(0.6), Value(0.6), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t153754, NM(349), SITE(93116), t153755, uint32_t(4)); }); });
(void)({ const Value t153756 = P15_66345; ({ const Value t153757[] = {listed({listed({Value(2.4), Value(1.0)}), listed({Value(4.4), Value(0.3)}), listed({Value(4.4), Value(1.3)}), listed({Value(2.6), Value(1.6)})}), listed({Value(196.0), Value(70.0), Value(50.0)})}; invoke(t153756, NM(562), SITE(93117), t153757, uint32_t(2)); }); });
(void)({ const Value t153758 = P15_66345; ({ const Value t153759[] = {Value(4.9), Value(1.1), Value(0.75), null}; invoke(t153758, NM(349), SITE(93118), t153759, uint32_t(4)); }); });
{ double e_66348 = 0.0;
for (; (e_66348 < 3.0); (e_66348 = (e_66348 + 1.0))) {
{
double u_66349 = ({ double t153762 = (num(get(K2_66335, NM(502), SITE(93119))) * 2.0); (t153762 + (({ double t153761 = e_66348; (t153761 * G.TAU8_1155); }) / 3.0)); });
(void)({ const Value t153763 = P15_66345; ({ const Value t153764[] = {listed({listed({listed({Value(4.9), Value(1.1)}), listed({Value((4.9 + (std::cos(u_66349) * 0.75))), Value((1.1 + (std::sin(u_66349) * 0.75)))})})}), get(P15_66345, NM(190), SITE(93120)), Value(1.0)}; invoke(t153763, NM(210), SITE(93121), t153764, uint32_t(3)); }); });
}
} }
{ double e_66350 = 0.0;
for (; (e_66350 < 7.0); (e_66350 = (e_66350 + 1.0))) {
{
Value u_66351 = ({ Value t153766 = get(K2_66335, NM(502), SITE(93122)); f417(t153766, 0.4, e_66350, Value(7.0), undefined); });
(void)({ Value t153777 = get(K2_66335, NM(186), SITE(93123)); Value t153778 = ({ const Value t153767 = P15_66345; ({ const Value t153768[] = {Value(((-4.0) - (num(u_66351) * 7.0)))}; invoke(t153767, NM(477), SITE(93124), t153768, uint32_t(1)); }); }); Value t153779 = ({ const Value t153769 = P15_66345; ({ const Value t153770[] = {Value((1.0 + (num(u_66351) * 1.6)))}; invoke(t153769, NM(560), SITE(93125), t153770, uint32_t(1)); }); }); double t153780 = ({ double t153771 = (0.3 + (1.5 * num(u_66351))); (t153771 * num(get(T6_66337, NM(302), SITE(93126)))); }); Value t153781 = ({ const Value t153772 = K2_66335; ({ const Value t153773[] = {get(get(K2_66335, NM(207), SITE(93127)), NM(579), SITE(93128)), ({ const Value t153774 = get(K2_66335, NM(207), SITE(93129)); ({ const Value t153775[] = {listed({Value(200.0), Value(176.0), Value(120.0)})}; invoke(t153774, NM(193), SITE(93130), t153775, uint32_t(1)); }); }), Value(0.7)}; invoke(t153772, NM(556), SITE(93131), t153773, uint32_t(3)); }); }); double t153782 = ({ double t153776 = (0.3 * (1.0 - num(u_66351))); (t153776 * Jmin(1.0, (num(u_66351) * 8.0))); }); f425(t153777, t153778, t153779, t153780, t153781, Value(t153782), Value(e_66350)); });
}
} }
return undefined;
}
// function 47970
Value w10222(const Call& c) { (void)c;     Value h4_66424 = c[0]; 
return ({ const Value t154055[] = {h4_66424, Value(16.0)}; call(global(NM(414), SITE(93306)), undefined, t154055, uint32_t(2)); });
}
// hairOf 49588
Value w10288(const Call& c) { Globals& G = *now_; (void)c;     Value look7_66653 = c[0]; Value id_66654 = c[1]; 
return ({ const Value t154367[] = {((equal(look7_66653, TX(493)) || equal(look7_66653, TX(509))) ? G.DARK6_1549 : G.HAIR2_1543), id_66654, Value(3.0)}; call(G.of_1541, undefined, t154367, uint32_t(3)); });
}
// classOf 50619
Value w10356(const Call& c) { Globals& G = *now_; (void)c;     Value o_66816 = c[0]; 
return ({ const Value t154683 = ({ Value t154682 = G.CLASS_1613; element(t154682, get(o_66816, NM(152), SITE(93587))); }); truthy(t154683) ? t154683 : (less(get(o_66816, NM(85), SITE(93589)), Value(9.0), 1) ? TX(766) : (less(get(o_66816, NM(85), SITE(93588)), Value(2.6), 0) ? TX(772) : TX(2743))); });
}
// fresh 52215
Value w10493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t156360 = null; set(self, NM(1852), t156360, SITE(95378)); t156360; });
(void)({ const double t156361 = 0.0; set(self, NM(2969), Value(t156361), SITE(95379)); t156361; });
(void)({ const double t156362 = 0.0; set(self, NM(1086), Value(t156362), SITE(95380)); t156362; });
return undefined;
}
// lean 52611
Value w10531(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67675 = c[0]; Value t_67676 = c[1]; Value me_67677 = c[2]; Value W9_67678 = c[3]; Value wild3_67679 = c[4]; 
Value T6_67680 = get(self, NM(790), SITE(95877)); Value near14_67681 = ({ const Value t156871 = ({ const Value t156869 = get(T6_67680, NM(117), SITE(95878)); ({ const Value t156870[] = {Value(function(w10532, "", 1, {o_67675}, 2))}; invoke(t156869, NM(70), SITE(95879), t156870, uint32_t(1)); }); }); ({ const Value t156872[] = {Value(function(w10533, "", 2, {o_67675}, 2))}; invoke(t156871, NM(78), SITE(95880), t156872, uint32_t(1)); }); });
for (Walk t156873(near14_67681); t156873.next();) { Value q2_67685 = t156873.now();
{
Value E2_67686 = ({ const Value t156874 = self; ({ const Value t156875[] = {q2_67685, Value(2.0)}; invoke(t156874, NM(1424), SITE(95881), t156875, uint32_t(2)); }); }); Value h4_67687 = ({ const Value t156876[] = {q2_67685}; call(G.halfOf_1700, undefined, t156876, uint32_t(1)); }); Value z0_67688 = ({ const Value t156877 = self; ({ const Value t156878[] = {q2_67685}; invoke(t156877, NM(493), SITE(95882), t156878, uint32_t(1)); }); }); double side8_67689 = (less(z0_67688, ({ const Value t156879 = self; ({ const Value t156880[] = {o_67675}; invoke(t156879, NM(493), SITE(95883), t156880, uint32_t(1)); }); }), 1) ? (-1.0) : 1.0); bool out10_67690 = equal(Value(side8_67689), get(o_67675, NM(370), SITE(95884)));
if (truthy(({ const Value t156881 = wild3_67679; !truthy(t156881) ? t156881 : Value(!out10_67690); }))) {
continue;
}
for (Walk t156882((truthy(wild3_67679) ? listed({({ const Value t156883 = self; ({ const Value t156884[] = {q2_67685, Value(side8_67689)}; invoke(t156883, NM(452), SITE(95885), t156884, uint32_t(2)); }); })}) : (out10_67690 ? listed({((side8_67689 > 0.0) ? add(add(get(E2_67686, NM(319), SITE(95886)), h4_67687), Value(0.05)) : Value(((num(get(E2_67686, NM(320), SITE(95887))) - num(h4_67687)) - 0.05)))}) : (truthy(get(E2_67686, NM(763), SITE(95891))) ? listed({({ Value t156885 = get(E2_67686, NM(58), SITE(95888)); add(t156885, Value((side8_67689 * num(h4_67687)))); })}) : listed({({ Value t156886 = get(E2_67686, NM(58), SITE(95889)); add(t156886, Value((side8_67689 * num(h4_67687)))); }), Value(({ Value t156887 = get(E2_67686, NM(58), SITE(95890)); (num(t156887) - (side8_67689 * num(add(h4_67687, Value(0.2))))); }))}))))); t156882.next();) { Value to2_67691 = t156882.now();
{
if (((side8_67689 > 0.0) ? ((num(z0_67688) - num(to2_67691)) < 0.3) : ((num(to2_67691) - num(z0_67688)) < 0.3))) {
continue;
}
if (truthy(({ const Value t156890 = ({ const Value t156888 = self; ({ const Value t156889[] = {q2_67685, Value(2.4), o_67675}; invoke(t156888, NM(1190), SITE(95892), t156889, uint32_t(3)); }); }); ({ const Value t156891[] = {Value(function(w10534, "", 1, {z0_67688, to2_67691, h4_67687}, 2))}; invoke(t156890, NM(73), SITE(95893), t156891, uint32_t(1)); }); }))) {
continue;
}
Value u_67692 = ({ Value t156893; t156893 = ({ const Value t156894 = self; const Value t156895 = get(t156894, NM(2681), SITE(95894)); if (t156895.none()) goto L156892; ({ const Value t156896[] = {q2_67685}; call(t156895, t156894, t156896, uint32_t(1)); }); }); L156892: t156893; });
if (truthy(({ const Value t156900 = ({ const Value t156898 = u_67692; !truthy(t156898) ? t156898 : Value(({ Value t156897 = get(u_67692, NM(129), SITE(95895)); less(t156897, Value((Jmin(num(z0_67688), num(to2_67691)) - num(h4_67687))), 1); })); }); !truthy(t156900) ? t156900 : Value(({ Value t156899 = get(u_67692, NM(60), SITE(95896)); less(t156899, add(Value(Jmax(num(z0_67688), num(to2_67691))), h4_67687), 0); })); }))) {
continue;
}
(void)({ const Value t156901 = to2_67691; set(q2_67685, NM(224), t156901, SITE(95897)); t156901; });
Value r4_67693 = ({ const Value t156902 = self; ({ const Value t156903[] = {o_67675, t_67676, me_67677, W9_67678}; invoke(t156902, NM(208), SITE(95898), t156903, uint32_t(4)); }); });
(void)({ const Value t156904 = ({ 0.0; undefined; }); set(q2_67685, NM(224), t156904, SITE(95899)); t156904; });
if (truthy(({ const Value t156905 = r4_67693; !truthy(t156905) ? t156905 : Value(!less(get(r4_67693, NM(1074), SITE(95900)), Value(0.0), 1)); }))) {
return ({ Obj* t156906 = object(3); copyInto(t156906, r4_67693); t156906->put(NM(453), q2_67685); t156906->put(NM(428), to2_67691); Value{t156906}; });
}
}
}
}
}
return null;
}
// wrong 52888
Value w10563(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!equal(get(self, NM(152), SITE(96210)), null) || ({ Value t157231 = get(get(self, NM(790), SITE(96211)), NM(143), SITE(96212)); less(t157231, Value((num(({ const Value t157230 = ({ Value t157228; t157228 = ({ const Value t157229 = get(self, NM(806), SITE(96213)); if (t157229.none()) goto L157227; get(t157229, NM(126), SITE(96214)); }); L157227: t157228; }); !t157230.none() ? t157230 : get(self, NM(126), SITE(96215)); })) - 0.5)), 1); })));
}
// gone 53240
Value w10581(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_68006 = c[0]; Value half6_68007 = c[1]; Value rel_68008 = c[2]; 
return Value((less(d_68006, Value(0.0), 0) && (less(d_68006, Value((-num(half6_68007))), 0) || (less(rel_68008, Value(0.5), 1) && ((num(add(d_68006, half6_68007)) / num(rel_68008)) < 0.5)))));
}
// function 54549
Value w10691(const Call& c) { (void)c;   Box* x_68583 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_68581 = c.fn->held_()[1];  Value q2_68588 = c[0]; 
return Value(((({ Value t159644 = get(q2_68588, NM(3089), SITE(98742)); equal(t159644, x_68583->v); }) && !equal(q2_68588, o_68581)) && ({ Value t159645 = get(q2_68588, NM(103), SITE(98743)); less(t159645, get(o_68581, NM(103), SITE(98744)), 1); })));
}
// h 56107
Value w10762(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_69062 = c[0]; Value i_69063 = c[1]; Value t161333 = c[2]; if (t161333.undef()) t161333 = Value(0.0); Value j_69064 = t161333; 
return ({ const Value t161334[] = {get(self, NM(492), SITE(100883)), add(Value(G.SALT_1818), e_69062), i_69063, j_69064}; call(G.hash_268, undefined, t161334, uint32_t(4)); });
}
// by3 56114
Value f10765(Value f3_69069, Value l_69067) { 
return ({ const Value t161340 = l_69067; ({ const Value t161341[] = {f3_69069}; invoke(t161340, NM(70), SITE(100888), t161341, uint32_t(1)); }); });
}
// end 56119
Value w10771(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_69075 = c[0]; 
return Value(({ Value t161349 = ({ const Value t161343[] = {Value(({ double t161348 = ({ Value t161347 = ({ Value t161346 = add(i_69075, Value(0.15)); add(t161346, Value((0.7 * num(({ const Value t161344 = self; ({ const Value t161345[] = {Value(0.0), i_69075}; invoke(t161344, NM(140), SITE(100896), t161345, uint32_t(2)); }); }))))); }); (num(t161347) * G.G7_1819); }); (t161348 / G.STEP3_1814); }))}; call(G.round7_1821, undefined, t161343, uint32_t(1)); }); (num(t161349) * G.STEP3_1814); }));
}
// pits 56533
Value w10860(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69563 = c[0]; Value b_69564 = c[1]; 
Value out10_69565 = Value(array());
{ Value j_69566 = ({ const Value t162245[] = {Value(({ double t162246 = (num(a2_69563) - 14.0); (t162246 / G.CELL6_1813); }))}; call(G.floor_1820, undefined, t162245, uint32_t(1)); });
for (; ({ double t162248 = ({ Value t162247 = j_69566; (num(t162247) * G.CELL6_1813); }); less(Value(t162248), add(b_69564, Value(14.0)), 0); }); (j_69566 = Value((num(j_69566) + 1.0)))) {
for (Walk t162249(({ const Value t162250 = self; ({ const Value t162251[] = {j_69566}; invoke(t162250, NM(1219), SITE(101242), t162251, uint32_t(1)); }); })); t162249.next();) { Value m3_69567 = t162249.now();
if (truthy(({ const Value t162255 = ({ const Value t162253 = get(m3_69567, NM(648), SITE(101243)); !truthy(t162253) ? t162253 : Value(less(({ Value t162252 = get(get(m3_69567, NM(648), SITE(101244)), NM(103), SITE(101245)); add(t162252, get(get(m3_69567, NM(648), SITE(101246)), NM(85), SITE(101247))); }), a2_69563, 1)); }); !truthy(t162255) ? t162255 : Value(less(Value(({ Value t162254 = get(get(m3_69567, NM(648), SITE(101248)), NM(103), SITE(101249)); (num(t162254) - num(get(get(m3_69567, NM(648), SITE(101250)), NM(85), SITE(101251)))); })), b_69564, 0)); }))) {
(void)({ const Value t162256 = out10_69565; ({ const Value t162257[] = {get(m3_69567, NM(648), SITE(101252))}; invoke(t162256, NM(2), SITE(101253), t162257, uint32_t(1)); }); });
}
}
} }
return out10_69565;
}
// rgb6 57728
Value w11001(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69775 = c[0]; 
Value q2_69776 = ({ const Value t162601 = G.RGB_1875; ({ const Value t162602[] = {s2_69775}; invoke(t162601, NM(75), SITE(101283), t162602, uint32_t(1)); }); });
if (truthy(q2_69776)) {
return q2_69776;
}
if (truthy(({ const Value t162603 = global(NM(122), SITE(101284)); ({ const Value t162604[] = {s2_69775}; invoke(t162603, NM(785), SITE(101285), t162604, uint32_t(1)); }); }))) {
return s2_69775;
}
if (equal(element(s2_69775, 0.0), TX(1788))) {
(void)(q2_69776 = (less(lengthOf(s2_69775, SITE(101288)), Value(5.0), 0) ? ({ const Value t162605 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t162606[] = {Value(function(w11002, "", 1, {s2_69775}, 2))}; invoke(t162605, NM(16), SITE(101286), t162606, uint32_t(1)); }); }) : ({ const Value t162607 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t162608[] = {Value(function(w11003, "", 1, {s2_69775}, 2))}; invoke(t162607, NM(16), SITE(101287), t162608, uint32_t(1)); }); })));
} else {
(void)(q2_69776 = ({ const Value t162614 = ({ const Value t162612 = ({ const Value t162611 = ({ const Value t162609 = s2_69775; ({ const Value t162610[] = {regex(TX(8172), "g")}; invoke(t162609, NM(309), SITE(101289), t162610, uint32_t(1)); }); }); truthy(t162611) ? t162611 : listed({Value(120.0), Value(100.0), Value(80.0)}); }); ({ const Value t162613[] = {Value(0.0), Value(3.0)}; invoke(t162612, NM(74), SITE(101290), t162613, uint32_t(2)); }); }); ({ const Value t162615[] = {global(NM(305), SITE(101291))}; invoke(t162614, NM(16), SITE(101292), t162615, uint32_t(1)); }); }));
}
if (less(get(G.RGB_1875, NM(111), SITE(101293)), Value(600.0), 1)) {
(void)({ const Value t162616 = G.RGB_1875; invoke(t162616, NM(530), SITE(101294), nullptr, uint32_t(0)); });
}
(void)({ const Value t162617 = G.RGB_1875; ({ const Value t162618[] = {s2_69775, q2_69776}; invoke(t162617, NM(76), SITE(101295), t162618, uint32_t(2)); }); });
return q2_69776;
}
// want 60997
Value w11079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70109 = c[0]; Value side8_70110 = c[1]; 
Value w_70111 = get(self, NM(4), SITE(101616)); const Value t163171 = listOf(({ const Value t163169 = w_70111; ({ const Value t163170[] = {X_70109}; invoke(t163169, NM(684), SITE(101617), t163170, uint32_t(1)); }); })); Value a2_70112 = element(t163171, 0.0); Value b_70113 = element(t163171, 1.0); Value t_70114 = element(t163171, 2.0); Value R6_70115 = ({ Value t163172 = get(get(w_70111, NM(104), SITE(101618)), NM(675), SITE(101619)); element(t163172, (less(t_70114, Value(0.5), 0) ? a2_70112 : b_70113)); }); Value q2_70116 = ({ const Value t163173 = w_70111; ({ const Value t163174[] = {X_70109}; invoke(t163173, NM(497), SITE(101620), t163174, uint32_t(1)); }); }); Value H7_70117 = ({ const Value t163175 = w_70111; ({ const Value t163176[] = {X_70109}; invoke(t163175, NM(42), SITE(101621), t163176, uint32_t(1)); }); }); Value out10_70118 = (truthy(({ const bool t163179 = less(get(q2_70116, NM(763), SITE(101624)), Value(0.6), 1); t163179 ? Value(t163179) : get(R6_70115, NM(706), SITE(101625)); })) ? Value(3.8) : ({ const Value t163178 = ({ Value t163177 = made(SHAPE(1740), {Value(8.0), Value(9.0)}); element(t163177, get(get(w_70111, NM(104), SITE(101622)), NM(80), SITE(101623))); }); !t163178.none() ? t163178 : Value(5.0); }));
if (truthy(({ const Value t163180 = get(self, NM(606), SITE(101626)); !truthy(t163180) ? t163180 : Value(!truthy(get(R6_70115, NM(706), SITE(101627)))); }))) {
return Value(false);
}
if (truthy(get(w_70111, NM(680), SITE(101628)))) {
{
Value b2_70122 = f885(w_70111, X_70109); Value far8_70123 = Value(function(w11080, "far8", 1, {H7_70117, X_70109, side8_70110, self}, 2));
if (truthy(({ const Value t163190 = ({ const Value t163182 = ({ const Value t163181 = b2_70122; !truthy(t163181) ? t163181 : Value(less(get(b2_70122, NM(61), SITE(101629)), Value(400.0), 0)); }); !truthy(t163182) ? t163182 : Value(equal(side8_70110, Value((-num(get(b2_70122, NM(474), SITE(101630))))))); }); !truthy(t163190) ? t163190 : ({ const bool t163189 = (({ Value t163184 = ({ const Value t163183[] = {Value(60.0)}; call(far8_70123, undefined, t163183, uint32_t(1)); }); less(t163184, Value((0.5 * num(out10_70118))), 1); }) || ({ Value t163186 = ({ const Value t163185[] = {Value(95.0)}; call(far8_70123, undefined, t163185, uint32_t(1)); }); less(t163186, Value((2.0 * num(out10_70118))), 1); })); t163189 ? Value(t163189) : ({ const Value t163187 = listed({Value(68.0), Value(80.0), Value(95.0), Value(110.0)}); ({ const Value t163188[] = {Value(function(w11081, "", 1, {X_70109, side8_70110, self}, 2))}; invoke(t163187, NM(73), SITE(101631), t163188, uint32_t(1)); }); }); }); }))) {
return Value(true);
}
}
}
if (truthy(({ const Value t163193 = ({ const Value t163192 = ({ const bool t163191 = equal(get(get(w_70111, NM(104), SITE(101632)), NM(80), SITE(101633)), TX(560)); !t163191 ? Value(t163191) : get(R6_70115, NM(256), SITE(101634)); }); !truthy(t163192) ? t163192 : Value(!truthy(get(R6_70115, NM(366), SITE(101635)))); }); !truthy(t163193) ? t163193 : Value(!equal(get(q2_70116, NM(80), SITE(101636)), TX(1803))); }))) {
return Value(false);
}
if (truthy(({ const Value t163197 = ({ const Value t163194 = self; ({ const Value t163195[] = {X_70109, side8_70110}; invoke(t163194, NM(754), SITE(101637), t163195, uint32_t(2)); }); }); !truthy(t163197) ? t163197 : Value((!equal(get(get(w_70111, NM(104), SITE(101638)), NM(80), SITE(101639)), TX(47)) || less(({ const Value t163196[] = {get(w_70111, NM(492), SITE(101640)), add(Value(90.0), side8_70110), Value((num(X_70109) / 900.0))}; call(G.noise_269, undefined, t163196, uint32_t(3)); }), Value(0.62), 1))); }))) {
return Value(true);
}
Value g_70119 = Value(function(w11082, "g", 1, {H7_70117, X_70109, side8_70110, self}, 2)); Value d_70120 = ({ const Value t163198[] = {Value(60.0)}; call(g_70119, undefined, t163198, uint32_t(1)); });
if (less(d_70120, out10_70118, 1)) {
{
Value a3_70127 = ({ const Value t163199[] = {Value(53.0)}; call(g_70119, undefined, t163199, uint32_t(1)); }); Value b2_70128 = ({ const Value t163200[] = {Value(56.0)}; call(g_70119, undefined, t163200, uint32_t(1)); });
if ((({ double t163202 = (num(a3_70127) / 15.0); double t163203 = ((num(b2_70128) - num(a3_70127)) / 3.0); double t163204 = ((num(d_70120) - num(b2_70128)) / 4.0); Jmax(Jmax(Jmax(t163202, t163203), t163204), ((num(({ const Value t163201[] = {Value(68.0)}; call(g_70119, undefined, t163201, uint32_t(1)); })) - num(d_70120)) / 8.0)); }) > 0.48)) {
return Value(true);
}
}
}
if (({ Value t163206 = ({ const Value t163205[] = {Value(95.0)}; call(g_70119, undefined, t163205, uint32_t(1)); }); less(t163206, Value((5.0 * num(out10_70118))), 1); })) {
return Value(true);
}
for (Walk t163207(({ const Value t163208 = w_70111; ({ const Value t163209[] = {Value((num(X_70109) - 60.0)), add(X_70109, Value(60.0)), TX(495)}; invoke(t163208, NM(100), SITE(101641), t163209, uint32_t(3)); }); })); t163207.next();) { Value i_70129 = t163207.now();
if ((less(X_70109, Value((num(get(i_70129, NM(103), SITE(101642))) - 50.0)), 1) && less(X_70109, add(get(i_70129, NM(101), SITE(101643)), Value(50.0)), 0))) {
return Value(true);
}
}
Value rare4_70121 = ({ const Value t163211 = ({ Value t163210 = made(SHAPE(1741), {Value(0.72), Value(0.66), Value(0.7)}); element(t163210, get(get(w_70111, NM(104), SITE(101644)), NM(80), SITE(101645))); }); !t163211.none() ? t163211 : Value(0.5); });
return Value(((less(get(q2_70116, NM(763), SITE(101646)), Value(0.6), 1) && !equal(get(q2_70116, NM(80), SITE(101647)), TX(1803))) && less(({ const Value t163212[] = {get(w_70111, NM(492), SITE(101648)), add(Value(88.0), side8_70110), Value((num(X_70109) / 640.0))}; call(G.noise_269, undefined, t163212, uint32_t(3)); }), rare4_70121, 1)));
}
// function 61614
Value w11177(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_70466 = c.fn->held_()[0]; const Value x12_70468 = c.fn->held_()[1];  Value p_70475 = c[0]; Value q2_70476 = c[1]; 
return Value(({ double t163983 = ({ Value t163981 = ({ Value t163979 = ({ const Value t163977[] = {Value((num(x02_70466) - num(p_70475)))}; call(G.abs6_2061, undefined, t163977, uint32_t(1)); }); add(t163979, ({ const Value t163978[] = {Value((num(x12_70468) - num(p_70475)))}; call(G.abs6_2061, undefined, t163978, uint32_t(1)); })); }); (num(t163981) - num(({ const Value t163980[] = {Value((num(x02_70466) - num(q2_70476)))}; call(G.abs6_2061, undefined, t163980, uint32_t(1)); }))); }); (t163983 - num(({ const Value t163982[] = {Value((num(x12_70468) - num(q2_70476)))}; call(G.abs6_2061, undefined, t163982, uint32_t(1)); }))); }));
}
// function 62433
Value w11237(const Call& c) { (void)c;     Value v_70770 = c[0]; 
return Value((num(v_70770) * 0.95));
}
// shop 62982
Value w11264(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70901 = c[0]; Value i_70902 = c[1]; Value B14_70903 = c[2]; Value T6_70904 = c[3]; 
(void)({ const Value t165419 = B14_70903; ({ const Value t165420[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t165421 = T6_70904; ({ const Value t165422[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t165421, NM(876), SITE(103046), t165422, uint32_t(1)); }); })}; invoke(t165419, NM(120), SITE(103047), t165420, uint32_t(5)); }); });
(void)({ const Value t165423 = B14_70903; ({ const Value t165424[] = {Value((-9.4)), Value(3.9), Value(23.8), Value(0.8), ({ const Value t165425 = T6_70904; ({ const Value t165426[] = {listed({Value(78.0), Value(84.0), Value(90.0)})}; invoke(t165425, NM(876), SITE(103048), t165426, uint32_t(1)); }); })}; invoke(t165423, NM(120), SITE(103049), t165424, uint32_t(5)); }); });
(void)({ const Value t165427 = T6_70904; ({ const Value t165428[] = {B14_70903}; invoke(t165427, NM(673), SITE(103050), t165428, uint32_t(1)); }); });
(void)({ const Value t165429 = B14_70903; ({ const Value t165430[] = {TX(551), Value((-8.0)), Value(4.06), Value(0.56), ({ const Value t165431 = K2_70901; ({ const Value t165432[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.92)}; invoke(t165431, NM(555), SITE(103051), t165432, uint32_t(2)); }); })}; invoke(t165429, NM(39), SITE(103052), t165430, uint32_t(5)); }); });
(void)({ const Value t165433[] = {B14_70903, T6_70904, listed({listed({TX(5216), Value((-8.8))}), listed({TX(1090), Value(5.1)}), listed({TX(1734), Value(7.95)}), listed({TX(11908), Value(8.6)}), listed({TX(11909), Value(12.9)})})}; call(G.front2_2097, undefined, t165433, uint32_t(3)); });
return undefined;
}
// function 63822
static Sleeper g11337(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71178 = c.fn->held_()[0]; const Value i_71196 = c.fn->held_()[1]; const Value c2_71195 = c.fn->held_()[2]; const Value s2_71180 = c.fn->held_()[3]; const Value scared_71186 = c.fn->held_()[4]; const Value v_71184 = c.fn->held_()[5];  
(void)(co_await Each{({ const Value t166475 = S44_71178; ({ const Value t166476[] = {Value((num(i_71196) * 0.25))}; invoke(t166475, NM(1074), SITE(104092), t166476, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t166477 = c2_71195; ({ const Value t166478[] = {(less(s2_71180, Value(0.0), 1) ? add(element(get(S44_71178, NM(603), SITE(104093)), 1.0), Value(2.0)) : Value((num(element(get(S44_71178, NM(603), SITE(104094)), 0.0)) - 2.0))), get(c2_71195, NM(493), SITE(104095)), made(SHAPE(271), {(truthy(scared_71186) ? Value((num(v_71184) * 3.2)) : v_71184)})}; invoke(t166477, NM(1131), SITE(104096), t166478, uint32_t(3)); }); })});
(void)({ const bool t166479 = true; set(c2_71195, NM(1139), Value(t166479), SITE(104097)); t166479; });
co_return undefined;
}
Value w11337(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11337(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68023
static Sleeper g11400(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71360 = c[0]; 
Value a2_71361 = ({ const Value t167264 = S44_71360; ({ const Value t167265[] = {({ const Value t167266 = S44_71360; ({ const Value t167267[] = {TX(1363), TX(1126)}; invoke(t167266, NM(1132), SITE(104666), t167267, uint32_t(2)); }); }), ({ const Value t167268 = S44_71360; ({ const Value t167269[] = {TX(13), TX(9)}; invoke(t167268, NM(1132), SITE(104667), t167269, uint32_t(2)); }); })}; invoke(t167264, NM(1133), SITE(104668), t167265, uint32_t(2)); }); }); Value c2_71362 = ({ const Value t167270 = S44_71360; ({ const Value t167271[] = {TX(11919), ({ Value t167272 = get(a2_71361, NM(7), SITE(104669)); add(t167272, Value((num(get(a2_71361, NM(370), SITE(104670))) * 0.5))); }), Value((num(get(S44_71360, NM(493), SITE(104671))) - 0.05)), made(SHAPE(1117), {({ const Value t167273 = S44_71360; ({ const Value t167274[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t167273, NM(1132), SITE(104672), t167274, uint32_t(3)); }); })})}; invoke(t167270, NM(411), SITE(104673), t167271, uint32_t(4)); }); });
(void)({ const double t167275 = 1.0; set(a2_71361, NM(400), Value(t167275), SITE(104674)); t167275; });
Value push_71363 = Value(function(w11401, "push", 1, {a2_71361, S44_71360, c2_71362}, 0));
(void)({ const Value t167276 = S44_71360; ({ const Value t167277[] = {TX(2245), Value((-24.0)), a2_71361}; invoke(t167276, NM(1117), SITE(104675), t167277, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167278[] = {Value((num(get(get(S44_71360, NM(1140), SITE(104676)), NM(1078), SITE(104677))) - 0.8))}; call(push_71363, undefined, t167278, uint32_t(1)); })});
(void)(co_await Each{({ const Value t167279 = a2_71361; ({ const Value t167280[] = {TX(1129), Value(2.4)}; invoke(t167279, NM(1135), SITE(104678), t167280, uint32_t(2)); }); })});
(void)({ const bool t167281 = true; set(c2_71362, NM(1139), Value(t167281), SITE(104679)); t167281; });
(void)(co_await Each{({ const Value t167282 = a2_71361; invoke(t167282, NM(715), SITE(104680), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11400(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11400(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68510
static Sleeper g11435(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71471 = c[0]; 
Value a2_71472 = ({ const Value t168240 = S44_71471; ({ const Value t168241[] = {TX(1131), TX(13)}; invoke(t168240, NM(1133), SITE(105358), t168241, uint32_t(2)); }); }); Value b_71473 = ({ const Value t168242 = S44_71471; ({ const Value t168243[] = {TX(1131), TX(9)}; invoke(t168242, NM(1133), SITE(105359), t168243, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168244 = S44_71471; ({ const Value t168245[] = {({ const Value t168246 = a2_71472; ({ const Value t168247[] = {Value((num(get(S44_71471, NM(7), SITE(105360))) - 0.5)), get(S44_71471, NM(493), SITE(105361)), made(SHAPE(335), {Value(function(w11436, "stop", 0, {}, 2))})}; invoke(t168246, NM(1131), SITE(105362), t168247, uint32_t(3)); }); }), ({ const Value t168248 = b_71473; ({ const Value t168249[] = {add(get(S44_71471, NM(7), SITE(105363)), Value(0.5)), get(S44_71471, NM(493), SITE(105364))}; invoke(t168248, NM(1131), SITE(105365), t168249, uint32_t(2)); }); })}; invoke(t168244, NM(292), SITE(105366), t168245, uint32_t(2)); }); })});
Value j_71474 = get(get(S44_71471, NM(219), SITE(105367)), NM(104), SITE(105368));
(void)(co_await Each{({ const Value t168250 = S44_71471; ({ const Value t168251[] = {({ const Value t168252 = a2_71472; ({ const Value t168253[] = {(equal(j_71474, TX(509)) ? TX(1480) : ({ const Value t168254 = S44_71471; ({ const Value t168255[] = {TX(1564), TX(1569), TX(1413)}; invoke(t168254, NM(1132), SITE(105369), t168255, uint32_t(3)); }); })), Value(2.0)}; invoke(t168252, NM(1135), SITE(105370), t168253, uint32_t(2)); }); }), ({ const Value t168256 = b_71473; ({ const Value t168257[] = {(equal(j_71474, TX(509)) ? TX(1480) : TX(1564)), Value(2.0)}; invoke(t168256, NM(1135), SITE(105371), t168257, uint32_t(2)); }); })}; invoke(t168250, NM(292), SITE(105372), t168251, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168258[] = {S44_71471, a2_71472, b_71473, ({ const Value t168259 = S44_71471; ({ const Value t168260[] = {Value(10.0), Value(26.0)}; invoke(t168259, NM(126), SITE(105373), t168260, uint32_t(2)); }); })}; call(G.chat_7530, undefined, t168258, uint32_t(4)); })});
(void)(co_await Each{({ const Value t168261 = S44_71471; ({ const Value t168262[] = {({ const Value t168263 = a2_71472; ({ const Value t168264[] = {TX(1413), Value(1.4)}; invoke(t168263, NM(1135), SITE(105374), t168264, uint32_t(2)); }); }), ({ const Value t168265 = b_71473; ({ const Value t168266[] = {TX(1413), Value(1.4)}; invoke(t168265, NM(1135), SITE(105375), t168266, uint32_t(2)); }); })}; invoke(t168261, NM(292), SITE(105376), t168262, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168267 = S44_71471; ({ const Value t168268[] = {({ const Value t168269 = a2_71472; ({ const Value t168270[] = {Value(1.0)}; invoke(t168269, NM(143), SITE(105377), t168270, uint32_t(1)); }); }), ({ const Value t168271 = b_71473; ({ const Value t168272[] = {Value((-1.0))}; invoke(t168271, NM(143), SITE(105378), t168272, uint32_t(1)); }); })}; invoke(t168267, NM(292), SITE(105379), t168268, uint32_t(2)); }); })});
co_return undefined;
}
Value w11435(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11435(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// z 70087
double f11545(Value g_71828) { 
return (30.0 - num(get(g_71828, NM(442), SITE(106560))));
}
// function 70480
Value w11605(const Call& c) { (void)c;   const Value H7_71992 = c.fn->held_()[0];  Value p_72004 = c[0]; 
return element(H7_71992, get(p_72004, NM(80), SITE(107239)));
}
// stream 70869
Value w11681(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72315 = c[0]; Value a2_72316 = c[1]; Value x_72317 = c[2]; Value y_72318 = c[3]; Value m3_72319 = c[4]; Value t_72320 = c[5]; 
Value P15_72321 = ({ const Value t171090[] = {K2_72315, a2_72316, x_72317, y_72318, m3_72319}; call(G.pen2_2224, undefined, t171090, uint32_t(5)); });
(void)({ const Value t171091 = P15_72321; ({ const Value t171092[] = {listed({listed({Value(0.0), ({ const Value t171093 = get(a2_72316, NM(140), SITE(107706)); truthy(t171093) ? t171093 : Value(0.85); })}), listed({Value(0.18), Value((num(({ const Value t171094 = get(a2_72316, NM(140), SITE(107707)); truthy(t171094) ? t171094 : Value(0.85); })) * 0.8))}), listed({Value(0.34), Value(0.0)})}), ({ const Value t171095 = K2_72315; ({ const Value t171096[] = {listed({Value(226.0), Value(210.0), Value(140.0)}), Value(0.7)}; invoke(t171095, NM(555), SITE(107708), t171096, uint32_t(2)); }); }), Value(0.012)}; invoke(t171091, NM(49), SITE(107709), t171092, uint32_t(3)); }); });
return undefined;
}
// come 71262
Value w11738(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_72762 = c[0]; Value seen4_72763 = c[1]; 
Value R6_72764 = ({ Value t171773 = get(get(get(self, NM(4), SITE(108093)), NM(104), SITE(108094)), NM(675), SITE(108095)); element(t171773, element(({ const Value t171771 = get(self, NM(4), SITE(108096)); ({ const Value t171772[] = {get(st6_72762, NM(103), SITE(108097))}; invoke(t171771, NM(684), SITE(108098), t171772, uint32_t(1)); }); }), 0.0)); }); Value list5_72765 = ({ const Value t171776 = ({ const Value t171775 = ({ const Value t171774 = get(R6_72764, NM(756), SITE(108099)); truthy(t171774) ? t171774 : get(get(get(self, NM(4), SITE(108100)), NM(104), SITE(108101)), NM(756), SITE(108102)); }); truthy(t171775) ? t171775 : listed({listed({TX(11642), Value(1.0)})}); }); ({ const Value t171777[] = {Value(function(w11739, "", 1, {st6_72762, self}, 2))}; invoke(t171776, NM(70), SITE(108103), t171777, uint32_t(1)); }); });
if ((!truthy(lengthOf(list5_72765, SITE(108104))) || less(lengthOf(get(self, NM(117), SITE(108105)), SITE(108106)), Value(3.0), 1))) {
return undefined;
}
double a2_72766 = ({ Value t171781 = ({ const Value t171778 = self; invoke(t171778, NM(1387), SITE(108107), nullptr, uint32_t(0)); }); (num(t171781) * num(({ const Value t171779 = list5_72765; ({ const Value t171780[] = {Value(function(w11740, "", 2, {}, 2)), Value(0.0)}; invoke(t171779, NM(132), SITE(108108), t171780, uint32_t(2)); }); }))); }); Value k_72767 = element(element(list5_72765, 0.0), 0.0);
for (Walk t171782(list5_72765); t171782.next();) { Value r4_72782 = t171782.now();
if (((a2_72766 = ({ double t171783 = a2_72766; (t171783 - num(element(r4_72782, 1.0))); })) <= 0.0)) {
{
(void)(k_72767 = element(r4_72782, 0.0));
break;
}
}
}
(void)({ const Value t171784 = get(self, NM(1290), SITE(108109)); ({ const Value t171785[] = {k_72767}; invoke(t171784, NM(2), SITE(108110), t171785, uint32_t(1)); }); });
if (({ Value t171788 = lengthOf(get(self, NM(1290), SITE(108111)), SITE(108112)); less(t171788, Value(Jmin(3.0, (num(lengthOf(({ const Value t171787 = ({ const Value t171786 = get(R6_72764, NM(756), SITE(108113)); truthy(t171786) ? t171786 : get(get(get(self, NM(4), SITE(108114)), NM(104), SITE(108115)), NM(756), SITE(108116)); }); truthy(t171787) ? t171787 : Value(array()); }), SITE(108117))) - 1.0))), 1); })) {
(void)({ const Value t171789 = get(self, NM(1290), SITE(108118)); invoke(t171789, NM(224), SITE(108119), nullptr, uint32_t(0)); });
}
Value K2_72768 = ({ Value t171790 = G.KIND8_2228; element(t171790, k_72767); }); Value z_72769 = ({ Arr* t171791 = array(2); spread(t171791, get(K2_72768, NM(493), SITE(108120))); t171791->push(({ const Value t171792 = self; invoke(t171792, NM(1387), SITE(108121), nullptr, uint32_t(0)); })); const Value t171791r = call(G.mix3_265, undefined, t171791->a, uint32_t(t171791->n)); keep(t171791); t171791r; }); Value v_72770 = ({ Arr* t171793 = array(2); spread(t171793, get(K2_72768, NM(296), SITE(108122))); t171793->push(({ const Value t171794 = self; invoke(t171794, NM(1387), SITE(108123), nullptr, uint32_t(0)); })); const Value t171793r = call(G.mix3_265, undefined, t171793->a, uint32_t(t171793->n)); keep(t171793); t171793r; }); double n3_72771 = Jround(num(({ Arr* t171795 = array(2); spread(t171795, get(K2_72768, NM(126), SITE(108124))); t171795->push(Value(Jpow(num(({ const Value t171796 = self; invoke(t171796, NM(1387), SITE(108125), nullptr, uint32_t(0)); })), 1.5))); const Value t171795r = call(G.mix3_265, undefined, t171795->a, uint32_t(t171795->n)); keep(t171795); t171795r; }))); Value pad3_72772 = add(({ Value t171799 = ({ const Value t171797 = get(K2_72768, NM(722), SITE(108126)); truthy(t171797) ? t171797 : Value(6.0); }); add(t171799, Value((truthy(({ const Value t171798 = get(K2_72768, NM(1040), SITE(108127)); truthy(t171798) ? t171798 : get(K2_72768, NM(49), SITE(108128)); })) ? (n3_72771 * 2.4) : 0.0))); }), Value(8.0)); double dir_72773 = (less(({ const Value t171800 = self; invoke(t171800, NM(1387), SITE(108129), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double rel_72774 = ({ double t171803 = ({ double t171802 = (num(v_72770) * dir_72773); (t171802 - (num(({ const Value t171801 = get(st6_72762, NM(578), SITE(108130)); truthy(t171801) ? t171801 : Value(0.0); })) / 0.72)); }); (t171803 - num(get(st6_72762, NM(296), SITE(108131)))); }); double side8_72775 = ((std::fabs(rel_72774) < 2.0) ? (less(get(st6_72762, NM(296), SITE(108132)), Value(0.0), 3) ? 1.0 : (-1.0)) : ((rel_72774 < 0.0) ? 1.0 : (-1.0)));
Value g_72776 = made(SHAPE(1813), {k_72767, K2_72768, z_72769, v_72770, Value(n3_72771), pad3_72772, Value(dir_72773), (truthy(seen4_72763) ? ({ Value t171806 = get(st6_72762, NM(103), SITE(108133)); add(t171806, Value((num(({ const Value t171804[] = {Value((-num(get(st6_72762, NM(12), SITE(108134))))), get(st6_72762, NM(595), SITE(108135)), Value((0.15 + (0.75 * num(({ const Value t171805 = self; invoke(t171805, NM(1387), SITE(108136), nullptr, uint32_t(0)); })))))}; call(G.mix3_265, undefined, t171804, uint32_t(3)); })) * num(z_72769)))); }) : ({ Value t171807 = get(st6_72762, NM(103), SITE(108137)); add(t171807, ((side8_72775 > 0.0) ? add(Value((num(get(st6_72762, NM(595), SITE(108138))) * num(z_72769))), pad3_72772) : Value((((-num(get(st6_72762, NM(12), SITE(108139)))) * num(z_72769)) - num(pad3_72772))))); })), ({ Value t171810 = get(st6_72762, NM(857), SITE(108140)); add(t171810, Value((num(z_72769) * num(({ Arr* t171808 = array(2); spread(t171808, get(K2_72768, NM(145), SITE(108141))); t171808->push(({ const Value t171809 = self; invoke(t171809, NM(1387), SITE(108142), nullptr, uint32_t(0)); })); const Value t171808r = call(G.mix3_265, undefined, t171808->a, uint32_t(t171808->n)); keep(t171808); t171808r; }))))); }), Value(0.0), Value(0.0), Value((num(({ const Value t171811 = self; invoke(t171811, NM(1387), SITE(108143), nullptr, uint32_t(0)); })) * 6.0)), Value(({ double t171815 = (16.0 * num(({ const Value t171812 = get(K2_72768, NM(1202), SITE(108144)); truthy(t171812) ? t171812 : Value(1.0); }))); (t171815 * num(({ const Value t171813[] = {Value(0.8), Value(1.3), ({ const Value t171814 = self; invoke(t171814, NM(1387), SITE(108145), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t171813, uint32_t(3)); }))); })), Value((less(({ const Value t171816 = self; invoke(t171816, NM(1387), SITE(108146), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value((num(({ const Value t171817 = self; invoke(t171817, NM(1387), SITE(108147), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(126), SITE(108148)), Value(((num(({ const Value t171818 = self; invoke(t171818, NM(1387), SITE(108149), nullptr, uint32_t(0)); })) - 0.4) * 0.3))});
double reach9_72777 = ((num(({ Value t171819 = get(st6_72762, NM(12), SITE(108150)); add(t171819, get(st6_72762, NM(595), SITE(108151))); })) * num(z_72769)) / Jmax(4.0, std::fabs(rel_72774)));
(void)({ const double t171822 = (reach9_72777 * num(({ const Value t171820[] = {Value(0.12), Value(0.4), ({ const Value t171821 = self; invoke(t171821, NM(1387), SITE(108152), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t171820, uint32_t(3)); }))); set(g_72776, NM(664), Value(t171822), SITE(108153)); t171822; });
(void)({ const Value t171826 = ({ Value t171825 = get(g_72776, NM(664), SITE(108154)); add(t171825, ({ const Value t171823[] = {Value(14.0), Value(55.0), ({ const Value t171824 = self; invoke(t171824, NM(1387), SITE(108155), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t171823, uint32_t(3)); })); }); set(g_72776, NM(143), t171826, SITE(108156)); t171826; });
(void)({ const Value t171827 = get(self, NM(117), SITE(108157)); ({ const Value t171828[] = {g_72776}; invoke(t171827, NM(2), SITE(108158), t171828, uint32_t(1)); }); });
if (truthy(get(K2_72768, NM(2357), SITE(108159)))) {
(void)({ const Value t171829 = get(self, NM(1453), SITE(108160)); ({ const Value t171830[] = {made(SHAPE(423), {get(K2_72768, NM(2357), SITE(108161)), z_72769, Value((side8_72775 * 0.8))})}; invoke(t171829, NM(2), SITE(108162), t171830, uint32_t(1)); }); });
}
return undefined;
}
// function 72517
Value w11782(const Call& c) { (void)c;     Value q2_73025 = c[0]; 
return get(q2_73025, NM(477), SITE(108786));
}
// ridge 72766
Value w11800(const Call& c) { Globals& G = *now_; (void)c;      
return G.ridge2_2499;
}
// washing 75966
Value w12057(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74304 = c[0]; Value e_74305 = c[1]; Value c2_74306 = c[2]; Value P15_74307 = c[3]; Value t_74308 = c[4]; 
double f3_74309 = std::sin(num(({ double t175588 = (num(t_74308) * 9.0); add(Value(t175588), get(e_74305, NM(80), SITE(110901))); }))); double g_74310 = std::sin((num(t_74308) * 6.3));
(void)({ const Value t175589 = c2_74306; ({ const Value t175590[] = {Value(({ double t175591 = (0.5 * std::sin((num(t_74308) * 2.1))); (t175591 + ((num(t_74308) * num(get(e_74305, NM(412), SITE(110902)))) * 0.25)); }))}; invoke(t175589, NM(279), SITE(110903), t175590, uint32_t(1)); }); });
(void)({ const Value t175592 = self; ({ const Value t175593[] = {c2_74306, P15_74307, Value(double(i32((num(get(e_74305, NM(1201), SITE(110904))) * 5.0)) | i32(0.0))), Value(f3_74309), Value(g_74310)}; invoke(t175592, NM(3227), SITE(110905), t175593, uint32_t(5)); }); });
return undefined;
}
// function 78283
Value w12247(const Call& c) { (void)c;     Value p2_75794 = c[0]; 
return ({ const Value t178942 = p2_75794; ({ const Value t178943[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.02), TX(12133), TX(12134)}; invoke(t178942, NM(61), SITE(113497), t178943, uint32_t(6)); }); });
}
// function 79770
Value w12396(const Call& c) { (void)c;     Value q2_76383 = c[0]; Value i_76384 = c[1]; 
return Value(Jmin(255.0, (num(q2_76383) * num(element(listed({Value(1.28), Value(1.42), Value(1.4)}), i_76384)))));
}
// paint 79799
Value w12406(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76423 = c[0]; Value kind3_76424 = c[1]; Value s2_76425 = c[2]; 
const Value t180351 = K2_76423; needObject(t180351); Value L5_76426 = get(t180351, NM(207), SITE(114336)); Value mixc18_76427 = get(t180351, NM(556), SITE(114337)); Value ground8_76428 = get(t180351, NM(640), SITE(114338)); Value WHITE36_76429 = get(t180351, NM(1229), SITE(114339)); Value BLACK23_76430 = get(t180351, NM(1230), SITE(114340)); Value world_76431 = get(t180351, NM(500), SITE(114341));
if ((equal(kind3_76424, TX(1953)) || (equal(kind3_76424, TX(1116)) && equal(get(get(world_76431, NM(104), SITE(114342)), NM(80), SITE(114343)), TX(493))))) {
return ({ const Value t180352 = self; ({ const Value t180353[] = {K2_76423, s2_76425}; invoke(t180352, NM(1409), SITE(114344), t180353, uint32_t(2)); }); });
}
return (equal(kind3_76424, TX(1950)) ? ({ const Value t180354[] = {get(L5_76426, NM(104), SITE(114345)), listed({Value(226.0), Value(233.0), Value(240.0)}), Value((0.25 + (0.6 * num(get(L5_76426, NM(576), SITE(114346))))))}; call(mixc18_76427, undefined, t180354, uint32_t(3)); }) : (equal(kind3_76424, TX(452)) ? ({ const Value t180355[] = {ground8_76428, WHITE36_76429, Value(0.12)}; call(mixc18_76427, undefined, t180355, uint32_t(3)); }) : (equal(kind3_76424, TX(1951)) ? ({ const Value t180356[] = {ground8_76428, BLACK23_76430, Value(0.45)}; call(mixc18_76427, undefined, t180356, uint32_t(3)); }) : (equal(kind3_76424, TX(1116)) ? ({ const Value t180357[] = {({ const Value t180358 = L5_76426; ({ const Value t180359[] = {listed({Value(176.0), Value(154.0), Value(116.0)})}; invoke(t180358, NM(193), SITE(114347), t180359, uint32_t(1)); }); }), ({ const Value t180360[] = {get(L5_76426, NM(579), SITE(114348)), ground8_76428, Value(0.5)}; call(mixc18_76427, undefined, t180360, uint32_t(3)); }), Value(0.25)}; call(mixc18_76427, undefined, t180357, uint32_t(3)); }) : ({ const Value t180361[] = {ground8_76428, ({ const Value t180362[] = {get(L5_76426, NM(579), SITE(114349)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.55 * num(get(L5_76426, NM(576), SITE(114350)))))}; call(mixc18_76427, undefined, t180362, uint32_t(3)); }), Value((equal(kind3_76424, TX(1952)) ? 0.5 : 0.46))}; call(mixc18_76427, undefined, t180361, uint32_t(3)); })))));
}
// S12 80936
Value w12445(const Call& c) { (void)c;     Value u_76637 = c[0]; 
return Value(({ double t180654 = (num(u_76637) * num(u_76637)); (t180654 * (3.0 - (2.0 * num(u_76637)))); }));
}
// set3 81975
Value w12530(const Call& c) { (void)c;     Value n3_77151 = c[0]; Value f3_77152 = c[1]; 
return ({ const Value t181720 = global(NM(122), SITE(115190)); ({ const Value t181721[] = {made(SHAPE(6), {n3_77151}), Value(function(w12531, "", 2, {f3_77152}, 2))}; invoke(t181720, NM(123), SITE(115191), t181721, uint32_t(2)); }); });
}
// villa 87141
Value w12565(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77362 = c[0]; Value i_77363 = c[1]; Value T6_77364 = c[2]; 
Value A3_77365 = ({ const Value t182146[] = {K2_77362, i_77363, T6_77364, Value(20.0)}; call(G.across_2711, undefined, t182146, uint32_t(4)); });
if (!truthy(A3_77365)) {
return undefined;
}
Value P15_77366 = ({ const Value t182147[] = {K2_77362, ({ Obj* t182148 = object(2); copyInto(t182148, get(A3_77365, NM(790), SITE(115416))); t182148->put(NM(302), Value((num(get(get(A3_77365, NM(790), SITE(115417)), NM(302), SITE(115418))) * 1.15))); Value{t182148}; }), made(SHAPE(273), {Value((less(({ const Value t182149 = T6_77364; ({ const Value t182150[] = {Value(1.0)}; invoke(t182149, NM(61), SITE(115419), t182150, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2716, undefined, t182147, uint32_t(3)); }); Value q2_77367 = ({ Value t182153 = G.SKIN4_2706; element(t182153, double(i32((num(({ const Value t182151 = T6_77364; ({ const Value t182152[] = {Value(2.0)}; invoke(t182151, NM(61), SITE(115420), t182152, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); }); Value w_77368 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t182154 = P15_77366; ({ const Value t182155[] = {Value((-46.0)), Value((-2.0)), Value(92.0), Value(5.0), G.STONE2_2708}; invoke(t182154, NM(476), SITE(115421), t182155, uint32_t(5)); }); });
(void)({ const Value t182156 = P15_77366; ({ const Value t182157[] = {Value((-38.0)), Value(3.0), Value(76.0), Value(5.0), listed({Value(164.0), Value(158.0), Value(144.0)})}; invoke(t182156, NM(476), SITE(115422), t182157, uint32_t(5)); }); });
(void)({ const Value t182158 = P15_77366; ({ const Value t182159[] = {listed({listed({listed({Value((-7.0)), Value((-1.0))}), listed({Value(0.0), Value(8.0)}), listed({Value(7.0), Value((-1.0))})})}), w_77368, Value(Jmax(1.0, (0.8 * num(get(P15_77366, NM(302), SITE(115423))))))}; invoke(t182158, NM(210), SITE(115424), t182159, uint32_t(3)); }); });
(void)({ const Value t182160 = P15_77366; ({ const Value t182161[] = {Value((-20.0)), Value(8.0), Value(40.0), Value(13.0), q2_77367}; invoke(t182160, NM(476), SITE(115425), t182161, uint32_t(5)); }); });
(void)({ const Value t182162 = P15_77366; ({ const Value t182163[] = {Value((-18.0)), Value(13.4), Value(9.0), Value(2.0), Value(4.1), Value(4.0), Value(1.5), Value(2.4), get(i_77363, NM(492), SITE(115426))}; invoke(t182162, NM(569), SITE(115427), t182163, uint32_t(9)); }); });
(void)({ const Value t182164 = P15_77366; ({ const Value t182165[] = {Value((-18.0)), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_77363, NM(492), SITE(115428)), Value(3.0))}; invoke(t182164, NM(569), SITE(115429), t182165, uint32_t(9)); }); });
(void)({ const Value t182166 = P15_77366; ({ const Value t182167[] = {Value(10.7), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_77363, NM(492), SITE(115430)), Value(4.0))}; invoke(t182166, NM(569), SITE(115431), t182167, uint32_t(9)); }); });
(void)({ const Value t182168 = P15_77366; ({ const Value t182169[] = {listed({listed({Value((-21.0)), Value(21.0)}), listed({Value((-18.0)), Value(24.4)}), listed({Value(18.0), Value(24.4)}), listed({Value(21.0), Value(21.0)})}), ({ const Value t182170 = P15_77366; ({ const Value t182171[] = {G.TERRA_2707}; invoke(t182170, NM(565), SITE(115432), t182171, uint32_t(1)); }); })}; invoke(t182168, NM(562), SITE(115433), t182169, uint32_t(2)); }); });
(void)({ const Value t182172 = P15_77366; ({ const Value t182173[] = {Value((-6.0)), Value(23.0), Value(12.0), Value(5.0), q2_77367}; invoke(t182172, NM(476), SITE(115434), t182173, uint32_t(5)); }); });
(void)({ const Value t182174 = P15_77366; ({ const Value t182175[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value(0.0), Value(30.6)}), listed({Value(7.0), Value(28.0)})}), ({ const Value t182176 = P15_77366; ({ const Value t182177[] = {G.TERRA_2707}; invoke(t182176, NM(565), SITE(115435), t182177, uint32_t(1)); }); })}; invoke(t182174, NM(562), SITE(115436), t182175, uint32_t(2)); }); });
{ double e_77369 = 0.0;
for (; (e_77369 < 5.0); (e_77369 = (e_77369 + 1.0))) {
(void)({ const Value t182179 = P15_77366; ({ const Value t182180[] = {listed({listed({Value(((-7.0) + (e_77369 * 3.0))), Value(8.0)}), listed({Value(((-7.0) + (e_77369 * 3.0))), Value(10.6)}), listed({Value(((-5.8) + (e_77369 * 3.0))), Value(11.8)}), listed({Value(((-4.6) + (e_77369 * 3.0))), Value(10.6)}), listed({Value(((-4.6) + (e_77369 * 3.0))), Value(8.0)})}), listed({Value(92.0), Value(78.0), Value(68.0)}), Value(false)}; invoke(t182179, NM(562), SITE(115437), t182180, uint32_t(3)); }); });
} }
(void)({ const Value t182181 = P15_77366; ({ const Value t182182[] = {listed({listed({listed({Value((-46.0)), Value(4.2)}), listed({Value(46.0), Value(4.2)})}), listed({listed({Value((-38.0)), Value(9.0)}), listed({Value((-21.0)), Value(9.0)})}), listed({listed({Value(21.0), Value(9.0)}), listed({Value(38.0), Value(9.0)})})}), w_77368, Value(1.0)}; invoke(t182181, NM(210), SITE(115438), t182182, uint32_t(3)); }); });
for (Walk t182183(listed({listed({Value((-42.0)), Value(17.0)}), listed({Value((-36.0)), Value(20.0)}), listed({Value((-30.0)), Value(15.0)}), listed({Value(28.0), Value(18.0)}), listed({Value(33.0), Value(21.0)}), listed({Value(39.0), Value(15.0)})})); t182183.next();) { const Value t182184 = listOf(t182183.now()); Value a2_77370 = element(t182184, 0.0); Value h4_77371 = element(t182184, 1.0);
(void)({ const Value t182185[] = {P15_77366, a2_77370, Value(7.0), h4_77371, Value(double(i32(num(a2_77370)) & i32(3.0)))}; call(G.cypress_2714, undefined, t182185, uint32_t(5)); });
}
for (Walk t182186(listed({Value((-25.0)), Value(24.0)})); t182186.next();) { Value a2_77372 = t182186.now();
(void)({ const Value t182187[] = {P15_77366, a2_77372, Value(8.0), Value(9.0), Value(double(i32(num(a2_77372)) & i32(7.0)))}; call(G.palm2_2715, undefined, t182187, uint32_t(5)); });
}
(void)({ const Value t182188 = P15_77366; ({ const Value t182189[] = {Value((-58.0)), Value(0.0), Value(20.0), TX(225), Value(1.0)}; invoke(t182188, NM(574), SITE(115439), t182189, uint32_t(5)); }); });
(void)({ const Value t182190 = P15_77366; ({ const Value t182191[] = {Value(56.0), Value(0.0), Value(23.0), TX(225), Value(3.0)}; invoke(t182190, NM(574), SITE(115440), t182191, uint32_t(5)); }); });
(void)({ const Value t182192 = P15_77366; ({ const Value t182193[] = {listed({listed({Value((-20.0)), Value(8.0)}), listed({Value((-20.0)), Value(21.0)}), listed({Value(20.0), Value(21.0)}), listed({Value(20.0), Value(8.0)})}), Value(0.42), Value(0.1)}; invoke(t182192, NM(567), SITE(115441), t182193, uint32_t(3)); }); });
{ double e_77373 = 0.0;
for (; (e_77373 < 8.0); (e_77373 = (e_77373 + 1.0))) {
(void)({ const Value t182195 = P15_77366; ({ const Value t182196[] = {Value(((-42.0) + (e_77373 * 12.0))), Value(6.0), Value(1.5), G.WARM4_1157, Value(0.9)}; invoke(t182195, NM(133), SITE(115442), t182196, uint32_t(5)); }); });
} }
(void)({ const Value t182197[] = {K2_77362, P15_77366, Value((-46.0)), Value(46.0), Value(9.0), Value((-2.0))}; call(G.mirror3_1168, undefined, t182197, uint32_t(6)); });
return undefined;
}
// function 87696
Value w12605(const Call& c) { (void)c;   const double N8_77704 = num(c.fn->held_()[0]); const Value i_77695 = c.fn->held_()[1]; const double z1_77702 = num(c.fn->held_()[2]); const Value K2_77694 = c.fn->held_()[3]; const Value s0_77701 = c.fn->held_()[4]; const double dir_77697 = num(c.fn->held_()[5]);  Value __77713 = c[0]; Value e_77714 = c[1]; 
return f12604((num(e_77714) / N8_77704), i_77695, z1_77702, K2_77694, s0_77701, dir_77697);
}
// terrace2 87881
Value w12625(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77825 = c[0]; Value l_77826 = c[1]; Value T6_77827 = c[2]; 
for (Walk t183527(l_77826); t183527.next();) { Value p_77828 = t183527.now();
{
Value h4_77829 = Value(function(w12626, "h4", 1, {T6_77827, p_77828}, 2)); Value P15_77830 = f477(K2_77825, made(SHAPE(88), {get(p_77828, NM(7), SITE(116275)), add(get(p_77828, NM(8), SITE(116276)), Value(1.0)), get(T6_77827, NM(302), SITE(116277)), ({ const Value t183528[] = {K2_77825, get(T6_77827, NM(493), SITE(116278))}; call(G.matAt2_2728, undefined, t183528, uint32_t(2)); }), get(T6_77827, NM(190), SITE(116279)), h4_77829}), undefined);
if (less(f12626(Value(1.0), T6_77827, p_77828), Value(0.17), 0)) {
{
{ double e_77833 = 0.0;
for (; (e_77833 < 3.0); (e_77833 = (e_77833 + 1.0))) {
(void)({ const Value t183530 = P15_77830; ({ const Value t183531[] = {Value(((-4.0) + (e_77833 * 3.6))), Value((-0.5)), Value((8.0 + (7.0 * num(f12626(Value((20.0 + e_77833)), T6_77827, p_77828))))), (less(f12626(Value(2.0), T6_77827, p_77828), Value(0.7), 0) ? TX(537) : TX(225)), Value(double(i32(num(({ double t183532 = e_77833; add(Value(t183532), get(p_77828, NM(495), SITE(116280))); }))) & i32(7.0)))}; invoke(t183530, NM(574), SITE(116281), t183531, uint32_t(5)); }); });
} }
continue;
}
}
double w_77831 = (9.5 + (4.5 * num(f12626(Value(3.0), T6_77827, p_77828))));
(void)({ double t183537 = ({ Value t183533 = get(p_77828, NM(7), SITE(116282)); (num(t183533) - ((w_77831 / 2.0) * num(get(T6_77827, NM(302), SITE(116283))))); }); Value t183538 = add(get(p_77828, NM(8), SITE(116284)), Value(1.0)); Value t183539 = get(T6_77827, NM(302), SITE(116285)); f583(K2_77825, Value(t183537), t183538, t183539, made(SHAPE(1543), {Value(w_77831), Value((1.0 + double(i32((num(f12626(Value(4.0), T6_77827, p_77828)) * 2.4)) | i32(0.0)))), Value(double(i32(double(i32(num(({ double t183535 = ({ double t183534 = (num(get(T6_77827, NM(127), SITE(116286))) * 13.0); (t183534 + (num(get(p_77828, NM(495), SITE(116287))) * 5.0)); }); add(Value(t183535), get(T6_77827, NM(493), SITE(116288))); }))) | i32(0.0))) & i32(4095.0))), Value(less(f12626(Value(5.0), T6_77827, p_77828), Value(0.74), 0)), ({ const Value t183536[] = {K2_77825, get(T6_77827, NM(493), SITE(116289))}; call(G.matAt2_2728, undefined, t183536, uint32_t(2)); }), get(T6_77827, NM(190), SITE(116290))})); });
if (less(f12626(Value(6.0), T6_77827, p_77828), Value(0.4), 0)) {
(void)({ const Value t183540 = P15_77830; ({ const Value t183541[] = {Value(((w_77831 / 2.0) + 1.6)), Value((-0.6)), Value((5.0 + (4.0 * num(f12626(Value(7.0), T6_77827, p_77828))))), TX(537), Value(double(i32(num(get(p_77828, NM(495), SITE(116291)))) & i32(7.0)))}; invoke(t183540, NM(574), SITE(116292), t183541, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 88410
Value w12704(const Call& c) { (void)c;     Value R7_78196 = c[0]; 
return ({ const Value t184407 = get(R7_78196, NM(1113), SITE(116801)); truthy(t184407) ? t184407 : Value(0.0); });
}
// function 88637
Value w12722(const Call& c) { Globals& G = *now_; (void)c;     const Value t184546 = listOf(c[0]); Value k_78276 = element(t184546, 0.0); Value f3_78277 = element(t184546, 1.0); 
return listed({k_78276, (truthy(({ const Value t184548 = G.FLOAT_2782; ({ const Value t184549[] = {k_78276}; invoke(t184548, NM(443), SITE(116906), t184549, uint32_t(1)); }); })) ? f3_78277 : ({ const Value t184547[] = {f3_78277}; call(G.ashore_2783, undefined, t184547, uint32_t(1)); }))});
}
// bath 88648
Value w12730(const Call& c) { Globals& G = *now_; (void)c;     Value e_78285 = c[0]; 
return ({ const bool t184560 = (less(get(e_78285, NM(614), SITE(116916)), Value(160.0), 1) && less(get(e_78285, NM(614), SITE(116917)), Value(250.0), 0)); !t184560 ? Value(t184560) : ({ const Value t184559[] = {e_78285}; call(G.day2_2786, undefined, t184559, uint32_t(1)); }); });
}
// function 89577
Value w12819(const Call& c) { Globals& G = *now_; (void)c;     Value e_78652 = c[0]; 
return ({ const Value t185276 = ({ const Value t185275[] = {e_78652}; call(G.day3_2814, undefined, t185275, uint32_t(1)); }); !truthy(t185276) ? t185276 : Value(less(get(get(e_78652, NM(501), SITE(117367)), NM(42), SITE(117368)), Value(1700.0), 1)); });
}
// crater 90650
Value w12907(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79054 = c[0]; Value i_79055 = c[1]; Value T6_79056 = c[2]; 
const Value t186199 = T6_79056; needObject(t186199); Value r4_79057 = get(t186199, NM(61), SITE(117854)); const Value t186200 = K2_79054; needObject(t186200); Value c2_79058 = get(t186200, NM(186), SITE(117855)); Value css12_79059 = get(t186200, NM(555), SITE(117856)); Value mixc18_79060 = get(t186200, NM(556), SITE(117857)); Value L5_79061 = get(t186200, NM(207), SITE(117858)); double m3_79062 = (num(get(T6_79056, NM(302), SITE(117859))) * 1.7); Value P15_79063 = ({ const Value t186201[] = {K2_79054, get(T6_79056, NM(477), SITE(117860)), add(get(T6_79056, NM(8), SITE(117861)), Value(2.0)), Value(m3_79062), get(T6_79056, NM(49), SITE(117862))}; call(G.pen4_2837, undefined, t186201, uint32_t(5)); }); double w_79064 = 230.0; double h4_79065 = 78.0; Value col_79066 = ({ const Value t186202[] = {({ const Value t186203[] = {({ const Value t186204 = K2_79054; ({ const Value t186205[] = {get(i_79055, NM(493), SITE(117863)), ({ const Value t186206 = L5_79061; ({ const Value t186207[] = {listed({Value(92.0), Value(70.0), Value(64.0)})}; invoke(t186206, NM(193), SITE(117864), t186207, uint32_t(1)); }); })}; invoke(t186204, NM(372), SITE(117865), t186205, uint32_t(2)); }); }), get(L5_79061, NM(104), SITE(117866)), Value(0.2)}; call(mixc18_79060, undefined, t186203, uint32_t(3)); })}; call(css12_79059, undefined, t186202, uint32_t(1)); });
(void)({ const Value t186208 = P15_79063; ({ const Value t186209[] = {listed({listed({Value((-520.0)), Value((-4.0))}), listed({Value((-400.0)), Value(5.0)}), listed({Value((-250.0)), Value(9.0)}), listed({Value(240.0), Value(10.0)}), listed({Value(430.0), Value(4.0)}), listed({Value(560.0), Value((-4.0))})}), ({ const Value t186210[] = {({ const Value t186211[] = {({ const Value t186212 = K2_79054; ({ const Value t186213[] = {get(i_79055, NM(493), SITE(117867)), ({ const Value t186214 = L5_79061; ({ const Value t186215[] = {listed({Value(80.0), Value(68.0), Value(62.0)})}; invoke(t186214, NM(193), SITE(117868), t186215, uint32_t(1)); }); })}; invoke(t186212, NM(372), SITE(117869), t186213, uint32_t(2)); }); }), get(L5_79061, NM(104), SITE(117870)), Value(0.2)}; call(mixc18_79060, undefined, t186211, uint32_t(3)); })}; call(css12_79059, undefined, t186210, uint32_t(1)); }), Value(false)}; invoke(t186208, NM(562), SITE(117871), t186209, uint32_t(3)); }); });
(void)({ const Value t186216 = P15_79063; ({ const Value t186217[] = {listed({listed({Value((-w_79064)), Value(4.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-84.0)), Value((h4_79065 - 6.0))}), listed({Value((-70.0)), Value(h4_79065)}), listed({Value((-30.0)), Value((h4_79065 - 9.0))}), listed({Value(24.0), Value((h4_79065 - 12.0))}), listed({Value(66.0), Value((h4_79065 - 3.0))}), listed({Value(80.0), Value((h4_79065 - 7.0))}), listed({Value(146.0), Value(28.0)}), listed({Value(w_79064), Value(4.0)})}), col_79066}; invoke(t186216, NM(562), SITE(117872), t186217, uint32_t(2)); }); });
(void)({ const Value t186218 = P15_79063; ({ const Value t186219[] = {listed({listed({Value((-70.0)), Value(h4_79065)}), listed({Value((-30.0)), Value((h4_79065 - 9.0))}), listed({Value(24.0), Value((h4_79065 - 12.0))}), listed({Value(66.0), Value((h4_79065 - 3.0))}), listed({Value(30.0), Value((h4_79065 - 20.0))}), listed({Value((-34.0)), Value((h4_79065 - 17.0))})}), ({ const Value t186220[] = {G.BLACK9_2832, Value(0.35)}; call(css12_79059, undefined, t186220, uint32_t(2)); }), Value(false)}; invoke(t186218, NM(562), SITE(117873), t186219, uint32_t(3)); }); });
Value l_79067 = Value(array());
{ double e_79068 = 0.0;
for (; (e_79068 < 9.0); (e_79068 = (e_79068 + 1.0))) {
{
double a2_79069 = ((-1.0) + (e_79068 / 4.0));
(void)({ const Value t186222 = l_79067; ({ const Value t186223[] = {listed({listed({Value((a2_79069 * 66.0)), Value((h4_79065 - 12.0))}), listed({Value((a2_79069 * (120.0 + (20.0 * num(({ const Value t186224[] = {Value(e_79068)}; call(r4_79057, undefined, t186224, uint32_t(1)); })))))), Value(30.0)}), listed({Value((a2_79069 * (170.0 + (30.0 * num(({ const Value t186225[] = {Value((e_79068 + 9.0))}; call(r4_79057, undefined, t186225, uint32_t(1)); })))))), Value(6.0)})})}; invoke(t186222, NM(2), SITE(117874), t186223, uint32_t(1)); }); });
}
} }
(void)({ const Value t186226 = P15_79063; ({ const Value t186227[] = {l_79067, ({ const Value t186228[] = {G.BLACK9_2832, Value(0.22)}; call(css12_79059, undefined, t186228, uint32_t(2)); }), Value(0.8)}; invoke(t186226, NM(210), SITE(117875), t186227, uint32_t(3)); }); });
(void)({ const Value t186229[] = {({ const Value t186230[] = {K2_79054}; call(G.sunSide_1153, undefined, t186230, uint32_t(1)); }), Value(function(w12908, "", 2, {P15_79063, Value(h4_79065), Value(w_79064), css12_79059, L5_79061}, 2))}; call(G.halves_1154, undefined, t186229, uint32_t(2)); });
return undefined;
}
// dino 91317
Value w12983(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79536 = c[0]; Value q2_79537 = c[1]; Value T6_79538 = c[2]; 
Value P15_79539 = ({ const Value t187801[] = {K2_79536, q2_79537, T6_79538}; call(G.straight2_2876, undefined, t187801, uint32_t(3)); }); Value g_79540 = ({ const Value t187802 = T6_79538; ({ const Value t187803[] = {listed({Value(125.0), Value(141.0), Value(97.0)})}; invoke(t187802, NM(204), SITE(118937), t187803, uint32_t(1)); }); }); Value d_79541 = ({ const Value t187804 = T6_79538; ({ const Value t187805[] = {listed({Value(98.0), Value(114.0), Value(76.0)})}; invoke(t187804, NM(204), SITE(118938), t187805, uint32_t(1)); }); });
(void)({ const Value t187806 = T6_79538; ({ const Value t187807[] = {get(T6_79538, NM(7), SITE(118939)), get(T6_79538, NM(8), SITE(118940)), Value(5.0)}; invoke(t187806, NM(239), SITE(118941), t187807, uint32_t(3)); }); });
(void)({ const Value t187808 = P15_79539; ({ const Value t187809[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.3)), Value(2.0)}), listed({Value((-0.6)), Value(2.4)}), listed({Value((-0.3)), Value(0.0)})}), d_79541}; invoke(t187808, NM(562), SITE(118942), t187809, uint32_t(2)); }); });
(void)({ const Value t187810 = P15_79539; ({ const Value t187811[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(2.0)}), listed({Value(2.8), Value(2.0)}), listed({Value(2.8), Value(0.0)})}), d_79541}; invoke(t187810, NM(562), SITE(118943), t187811, uint32_t(2)); }); });
(void)({ const Value t187812 = P15_79539; ({ const Value t187813[] = {listed({listed({Value((-7.4)), Value(0.4)}), listed({Value((-5.0)), Value(1.5)}), listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.0)), Value(3.9)}), listed({Value(1.4), Value(3.8)}), listed({Value(3.0), Value(3.2)}), listed({Value(4.0), Value(4.2)}), listed({Value(4.5), Value(6.2)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.8), Value(7.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(6.0), Value(6.8)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.1), Value(3.8)}), listed({Value(4.2), Value(1.9)}), listed({Value(2.6), Value(1.3)}), listed({Value((-1.4)), Value(1.4)}), listed({Value((-3.4)), Value(1.6)}), listed({Value((-5.4)), Value(0.7)})}), g_79540}; invoke(t187812, NM(562), SITE(118944), t187813, uint32_t(2)); }); });
(void)({ const Value t187814 = P15_79539; ({ const Value t187815[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.1)), Value(1.9)}), listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.0)), Value(0.0)})}), g_79540}; invoke(t187814, NM(562), SITE(118945), t187815, uint32_t(2)); }); });
(void)({ const Value t187816 = P15_79539; ({ const Value t187817[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.3), Value(1.8)}), listed({Value(2.2), Value(1.8)}), listed({Value(2.1), Value(0.0)})}), g_79540}; invoke(t187816, NM(562), SITE(118946), t187817, uint32_t(2)); }); });
(void)({ const Value t187818 = P15_79539; ({ const Value t187819[] = {Value(5.9), Value(7.35), Value(0.11), ({ const Value t187820 = K2_79536; ({ const Value t187821[] = {G.BLACK9_2832, Value(0.9)}; invoke(t187820, NM(555), SITE(118947), t187821, uint32_t(2)); }); })}; invoke(t187818, NM(349), SITE(118948), t187819, uint32_t(4)); }); });
(void)({ const Value t187822 = P15_79539; ({ const Value t187823[] = {listed({listed({listed({Value(6.1), Value(7.0)}), listed({Value(6.9), Value(7.05)})}), listed({listed({Value((-1.6)), Value(3.4)}), listed({Value((-1.2)), Value(2.8)})}), listed({listed({Value(0.4), Value(3.5)}), listed({Value(0.6), Value(2.9)})})}), ({ const Value t187824 = K2_79536; ({ const Value t187825[] = {G.BLACK9_2832, Value(0.4)}; invoke(t187824, NM(555), SITE(118949), t187825, uint32_t(2)); }); }), Value(0.9)}; invoke(t187822, NM(210), SITE(118950), t187823, uint32_t(3)); }); });
(void)({ const Value t187826 = P15_79539; ({ const Value t187827[] = {Value((-10.6)), Value(0.0), Value(0.14), Value(2.6), d_79541}; invoke(t187826, NM(476), SITE(118951), t187827, uint32_t(5)); }); });
(void)({ const Value t187828 = P15_79539; ({ const Value t187829[] = {Value((-12.0)), Value(1.6), Value(3.0), Value(1.1), ({ const Value t187830 = T6_79538; ({ const Value t187831[] = {listed({Value(222.0), Value(208.0), Value(172.0)})}; invoke(t187830, NM(204), SITE(118952), t187831, uint32_t(1)); }); })}; invoke(t187828, NM(476), SITE(118953), t187829, uint32_t(5)); }); });
(void)({ const Value t187832 = P15_79539; ({ const Value t187833[] = {TX(12596), Value((-10.5)), Value(2.0), Value(0.5), ({ const Value t187834 = K2_79536; ({ const Value t187835[] = {G.BLACK9_2832, Value(0.8)}; invoke(t187834, NM(555), SITE(118954), t187835, uint32_t(2)); }); })}; invoke(t187832, NM(39), SITE(118955), t187833, uint32_t(5)); }); });
(void)({ const Value t187836 = K2_79536; ({ const Value t187837[] = {add(get(q2_79537, NM(103), SITE(118956)), Value(7.6)), Value((num(get(q2_79537, NM(493), SITE(118957))) - 1.0)), ({ Obj* t187838 = object(3); copyInto(t187838, ({ const Value t187839 = K2_79536; ({ const Value t187840[] = {get(q2_79537, NM(495), SITE(118958))}; invoke(t187839, NM(631), SITE(118959), t187840, uint32_t(1)); }); })); t187838->put(NM(361), TX(1413)); t187838->put(NM(370), Value((-1.0))); Value{t187838}; })}; invoke(t187836, NM(505), SITE(118960), t187837, uint32_t(3)); }); });
return undefined;
}
// function 91604
Value w12999(const Call& c) { (void)c;   const Value g_79632 = c.fn->held_()[0];  Value q2_79633 = c[0]; Value h4_79634 = c[1]; Value S44_79635 = c[2]; 
return ({ const Value t188063[] = {q2_79633, h4_79634, S44_79635}; call(g_79632, undefined, t188063, uint32_t(3)); });
}
// ridge3 93074
Value w13109(const Call& c) { Globals& G = *now_; (void)c;     Value sd_80006 = c[0]; Value k_80007 = c[1]; Value x_80008 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t188658[] = {sd_80006, k_80007, x_80008}; call(G.noise_269, undefined, t188658, uint32_t(3)); })))));
}
// people3 93610
Value w13137(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80104 = c[0]; Value i_80105 = c[1]; Value z_80106 = c[2]; Value l_80107 = c[3]; 
if (!truthy(({ const Value t188760[] = {K2_80104}; call(G.day6_2991, undefined, t188760, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t188761 = l_80107; ({ const Value t188762[] = {Value(function(w13138, "", 2, {K2_80104, i_80105, z_80106}, 2))}; invoke(t188761, NM(21), SITE(119477), t188762, uint32_t(1)); }); });
return undefined;
}
// saltworks 93713
Value w13157(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80216 = c[0]; Value i_80217 = c[1]; Value T6_80218 = c[2]; 
Value P15_80219 = ({ const Value t188972[] = {K2_80216, T6_80218, made(SHAPE(1567), {({ const Value t188973 = K2_80216; ({ const Value t188974[] = {Value(0.8), get(T6_80218, NM(302), SITE(119602))}; invoke(t188973, NM(34), SITE(119603), t188974, uint32_t(2)); }); }), Value((less(({ const Value t188975 = T6_80218; ({ const Value t188976[] = {Value(1.0)}; invoke(t188975, NM(61), SITE(119604), t188976, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2990, undefined, t188972, uint32_t(3)); });
{ double e_80220 = 0.0;
for (; (e_80220 < 5.0); (e_80220 = (e_80220 + 1.0))) {
(void)({ const Value t188978 = P15_80219; ({ const Value t188979[] = {listed({listed({Value(((-96.0) + (e_80220 * 34.0))), Value((-5.0))}), listed({Value(((-92.0) + (e_80220 * 34.0))), Value((-1.8))}), listed({Value(((-62.0) + (e_80220 * 34.0))), Value((-1.8))}), listed({Value(((-64.0) + (e_80220 * 34.0))), Value((-5.0))})}), ({ const Value t188980 = K2_80216; ({ const Value t188981[] = {({ Value t188982 = listed({listed({Value(214.0), Value(150.0), Value(146.0)}), listed({Value(186.0), Value(196.0), Value(190.0)}), listed({Value(206.0), Value(172.0), Value(138.0)}), listed({Value(150.0), Value(180.0), Value(184.0)}), listed({Value(220.0), Value(166.0), Value(160.0)})}); element(t188982, e_80220); }), listed({Value(214.0), Value(220.0), Value(224.0)}), Value(0.2)}; invoke(t188980, NM(556), SITE(119605), t188981, uint32_t(3)); }); }), Value(false)}; invoke(t188978, NM(562), SITE(119606), t188979, uint32_t(3)); }); });
} }
for (Walk t188983(listed({listed({Value((-58.0)), Value(13.0)}), listed({Value((-30.0)), Value(17.0)}), listed({Value(0.0), Value(15.0)}), listed({Value(27.0), Value(11.0)})})); t188983.next();) { const Value t188984 = listOf(t188983.now()); Value a2_80221 = element(t188984, 0.0); Value h4_80222 = element(t188984, 1.0);
{
(void)({ const Value t188985 = P15_80219; ({ const Value t188986[] = {listed({listed({Value((num(a2_80221) - (num(h4_80222) * 1.45))), Value((-1.0))}), listed({Value((num(a2_80221) - (num(h4_80222) * 0.3))), Value((num(h4_80222) * 0.86))}), listed({a2_80221, h4_80222}), listed({add(a2_80221, Value((num(h4_80222) * 0.34))), Value((num(h4_80222) * 0.84))}), listed({add(a2_80221, Value((num(h4_80222) * 1.45))), Value((-1.0))})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t188985, NM(562), SITE(119607), t188986, uint32_t(2)); }); });
(void)({ const Value t188987 = P15_80219; ({ const Value t188988[] = {listed({listed({a2_80221, h4_80222}), listed({add(a2_80221, Value((num(h4_80222) * 0.34))), Value((num(h4_80222) * 0.84))}), listed({add(a2_80221, Value((num(h4_80222) * 1.45))), Value((-1.0))}), listed({add(a2_80221, Value((num(h4_80222) * 0.3))), Value((-1.0))})}), Value(0.12)}; invoke(t188987, NM(215), SITE(119608), t188988, uint32_t(2)); }); });
}
}
(void)({ const Value t188989 = P15_80219; ({ const Value t188990[] = {listed({listed({Value((-64.0)), Value(1.0)}), listed({Value(2.0), Value(20.0)}), listed({Value(58.0), Value(20.0)})}), listed({listed({Value((-62.0)), Value((-1.0))}), listed({Value(4.0), Value(18.4)}), listed({Value(58.0), Value(18.4)})}), Value(16.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t188989, NM(571), SITE(119609), t188990, uint32_t(5)); }); });
for (Walk t188991(listed({Value((-28.0)), Value(4.0), Value(34.0)})); t188991.next();) { Value a2_80223 = t188991.now();
(void)({ const Value t188992 = P15_80219; ({ const Value t188993[] = {listed({listed({listed({Value((num(a2_80223) - 2.0)), Value(0.0)}), listed({a2_80223, Value((less(a2_80223, Value((-20.0)), 0) ? 10.0 : 18.4))}), listed({add(a2_80223, Value(2.0)), Value(0.0)})})}), get(P15_80219, NM(190), SITE(119610)), Value(1.0)}; invoke(t188992, NM(210), SITE(119611), t188993, uint32_t(3)); }); });
}
(void)({ const Value t188994[] = {P15_80219, Value(54.0), Value((-1.0)), Value(26.0), Value(15.0), listed({Value(176.0), Value(168.0), Value(156.0)}), listed({Value(146.0), Value(102.0), Value(80.0)})}; call(G.shed_3006, undefined, t188994, uint32_t(7)); });
(void)({ const Value t188995 = P15_80219; ({ const Value t188996[] = {Value(58.0), Value(8.0), Value(4.0), Value(1.0), Value(5.4), Value(0.0), Value(2.6), Value(2.4), get(i_80217, NM(492), SITE(119612)), made(SHAPE(519), {Value(0.8)})}; invoke(t188995, NM(569), SITE(119613), t188996, uint32_t(10)); }); });
(void)({ const Value t188997 = P15_80219; ({ const Value t188998[] = {Value(84.0), Value((-1.0)), Value(7.0), Value(19.0), listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t188997, NM(570), SITE(119614), t188998, uint32_t(5)); }); });
(void)({ const Value t188999 = P15_80219; ({ const Value t189000[] = {Value((-14.0)), Value(0.0), Value(6.4), Value(2.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t188999, NM(476), SITE(119615), t189000, uint32_t(5)); }); });
(void)({ const Value t189001 = P15_80219; ({ const Value t189002[] = {Value((-8.4)), Value(0.5), Value(2.6), Value(1.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t189001, NM(476), SITE(119616), t189002, uint32_t(5)); }); });
for (Walk t189003(listed({Value((-12.6)), Value((-8.6))})); t189003.next();) { Value a2_80224 = t189003.now();
(void)({ const Value t189004 = P15_80219; ({ const Value t189005[] = {a2_80224, Value(0.8), Value(1.0), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t189004, NM(349), SITE(119617), t189005, uint32_t(4)); }); });
}
return undefined;
}
// houseboats 94304
Value w13210(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80578 = c[0]; Value i_80579 = c[1]; Value T6_80580 = c[2]; 
Value o_80581 = ({ const Value t190032[] = {K2_80578, i_80579, T6_80580, Value(0.8), Value(400.0)}; call(G.afloat2_2712, undefined, t190032, uint32_t(5)); });
if (!truthy(o_80581)) {
return undefined;
}
Value P15_80582 = ({ const Value t190033[] = {K2_80578, get(o_80581, NM(790), SITE(120226)), made(SHAPE(1891), {get(o_80581, NM(370), SITE(120227)), Value(Jmax(1.0, (2.1 / num(get(o_80581, NM(302), SITE(120228))))))})}; call(G.kit3_2990, undefined, t190033, uint32_t(3)); }); Value q2_80583 = ({ Value t190034 = listed({listed({Value(206.0), Value(94.0), Value(70.0)}), listed({Value(70.0), Value(128.0), Value(156.0)}), listed({Value(226.0), Value(186.0), Value(92.0)})}); element(t190034, Jmod(num(get(i_80579, NM(492), SITE(120229))), 3.0)); });
(void)({ const Value t190035 = P15_80582; ({ const Value t190036[] = {listed({listed({Value((-11.0)), Value(0.0)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(10.6), Value(1.0)}), listed({Value(12.0), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t190035, NM(562), SITE(120230), t190036, uint32_t(2)); }); });
(void)({ const Value t190037 = P15_80582; ({ const Value t190038[] = {Value((-9.4)), Value(1.0), Value(16.6), Value(2.6), listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t190037, NM(476), SITE(120231), t190038, uint32_t(5)); }); });
(void)({ const Value t190039 = P15_80582; ({ const Value t190040[] = {Value((-8.4)), Value(1.5), Value(6.0), Value(1.0), Value(2.6), Value(0.0), Value(1.8), Value(1.4), get(i_80579, NM(492), SITE(120232)), made(SHAPE(519), {Value(0.9)})}; invoke(t190039, NM(569), SITE(120233), t190040, uint32_t(10)); }); });
(void)({ const Value t190041 = P15_80582; ({ const Value t190042[] = {Value((-10.4)), Value(3.6), Value(19.0), Value(0.35), q2_80583}; invoke(t190041, NM(476), SITE(120234), t190042, uint32_t(5)); }); });
(void)({ const Value t190043 = P15_80582; ({ const Value t190044[] = {listed({listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-10.0)), Value(5.0)})}), listed({listed({Value((-4.0)), Value(3.9)}), listed({Value((-4.0)), Value(5.0)})}), listed({listed({Value(2.0), Value(3.9)}), listed({Value(2.0), Value(5.0)})}), listed({listed({Value(8.0), Value(3.9)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})})}), get(P15_80582, NM(190), SITE(120235)), Value(0.9)}; invoke(t190043, NM(210), SITE(120236), t190044, uint32_t(3)); }); });
(void)({ const Value t190045 = P15_80582; ({ const Value t190046[] = {listed({listed({Value((-3.0)), Value(5.7)}), listed({Value((-2.4)), Value(6.2)}), listed({Value(4.0), Value(6.2)}), listed({Value(4.6), Value(5.7)})}), q2_80583}; invoke(t190045, NM(562), SITE(120237), t190046, uint32_t(2)); }); });
(void)({ const Value t190047 = P15_80582; ({ const Value t190048[] = {listed({listed({listed({Value((-10.0)), Value(4.6)}), listed({Value((-12.4)), Value(3.0)}), listed({Value((-13.6)), Value(0.5)})})}), listed({Value(240.0), Value(200.0), Value(80.0)}), Value(Jmax(1.6, (0.5 * num(get(P15_80582, NM(302), SITE(120238))))))}; invoke(t190047, NM(210), SITE(120239), t190048, uint32_t(3)); }); });
if (truthy(({ const Value t190049[] = {K2_80578}; call(G.day6_2991, undefined, t190049, uint32_t(1)); }))) {
{ double e_80584 = 0.0;
for (; (e_80584 < 3.0); (e_80584 = (e_80584 + 1.0))) {
(void)({ const Value t190051 = P15_80582; ({ const Value t190052[] = {listed({listed({listed({Value(((-7.0) + (e_80584 * 4.0))), Value(3.95)}), listed({Value(((-7.0) + (e_80584 * 4.0))), Value(5.4)})})}), ({ Value t190053 = listed({listed({Value(200.0), Value(80.0), Value(60.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(230.0), Value(200.0), Value(90.0)})}); element(t190053, e_80584); }), Value(Jmax(1.6, (0.4 * num(get(P15_80582, NM(302), SITE(120240))))))}; invoke(t190051, NM(210), SITE(120241), t190052, uint32_t(3)); }); });
} }
}
(void)({ const Value t190054 = P15_80582; ({ const Value t190055[] = {listed({listed({listed({Value(10.0), Value(1.0)}), listed({Value(10.0), Value(2.2)})}), listed({listed({Value(8.0), Value(2.2)}), listed({Value(11.6), Value(2.2)})})}), get(P15_80582, NM(190), SITE(120242)), Value(0.9)}; invoke(t190054, NM(210), SITE(120243), t190055, uint32_t(3)); }); });
(void)({ const Value t190056[] = {K2_80578, P15_80582, Value((-11.0)), Value(14.0)}; call(G.wake3_2713, undefined, t190056, uint32_t(4)); });
(void)({ const Value t190057[] = {K2_80578, P15_80582, Value((-11.0)), Value(11.0), Value(1.2)}; call(G.mirror3_1168, undefined, t190057, uint32_t(5)); });
(void)({ const double t190058 = 1.0; set(get(K2_80578, NM(186), SITE(120244)), NM(30), Value(t190058), SITE(120245)); t190058; });
return undefined;
}
// board4 95153
Value w13298(const Call& c) { (void)c;     Value P15_81115 = c[0]; Value t_81116 = c[1]; Value a2_81117 = c[2]; Value b_81118 = c[3]; Value size2_81119 = c[4]; Value q2_81120 = c[5]; Value post2_81121 = c[6]; 
double w_81122 = (((num(lengthOf(t_81116, SITE(121163))) * num(size2_81119)) * 0.62) + 0.5);
if (!equal(post2_81121, ({ 0.0; undefined; }))) {
(void)({ const Value t191547 = P15_81115; ({ const Value t191548[] = {listed({listed({listed({Value((num(a2_81117) - (w_81122 * 0.4))), post2_81121}), listed({Value((num(a2_81117) - (w_81122 * 0.4))), b_81118})}), listed({listed({add(a2_81117, Value((w_81122 * 0.4))), post2_81121}), listed({add(a2_81117, Value((w_81122 * 0.4))), b_81118})})}), get(P15_81115, NM(190), SITE(121164)), Value(1.0)}; invoke(t191547, NM(210), SITE(121165), t191548, uint32_t(3)); }); });
}
(void)({ const Value t191549 = P15_81115; ({ const Value t191550[] = {Value((num(a2_81117) - (w_81122 / 2.0))), b_81118, Value(w_81122), Value((num(size2_81119) * 1.3)), q2_81120}; invoke(t191549, NM(476), SITE(121166), t191550, uint32_t(5)); }); });
(void)({ const Value t191551 = P15_81115; ({ const Value t191552[] = {t_81116, a2_81117, add(b_81118, Value((num(size2_81119) * 0.32))), size2_81119, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t191551, NM(39), SITE(121167), t191552, uint32_t(5)); }); });
return undefined;
}
// sailcart 95214
Value w13310(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81180 = c[0]; Value q2_81181 = c[1]; Value T6_81182 = c[2]; 
Value g_81183 = ({ const Value t191654[] = {K2_81180, Value(240.0), Value((9.0 + (num(({ const Value t191655 = get(get(K2_81180, NM(501), SITE(121233)), NM(600), SITE(121234)); truthy(t191655) ? t191655 : Value(3.0); })) * 0.6))), Value((num(({ const Value t191656 = T6_81182; ({ const Value t191657[] = {Value(1.0)}; invoke(t191656, NM(61), SITE(121235), t191657, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t191654, uint32_t(4)); }); const Value t191661 = listOf(({ const Value t191658 = T6_81182; ({ const Value t191659[] = {({ Value t191660 = get(q2_81181, NM(103), SITE(121236)); add(t191660, get(g_81183, NM(7), SITE(121237))); })}; invoke(t191658, NM(81), SITE(121238), t191659, uint32_t(1)); }); })); Value x_81184 = element(t191661, 0.0); Value y_81185 = element(t191661, 1.0); Value P15_81186 = ({ Value t191664 = ({ Obj* t191662 = object(3); copyInto(t191662, T6_81182); t191662->put(NM(7), x_81184); t191662->put(NM(8), y_81185); Value{t191662}; }); f477(K2_81180, t191664, made(SHAPE(273), {({ const Value t191663 = get(g_81183, NM(370), SITE(121239)); truthy(t191663) ? t191663 : Value(1.0); })})); });
(void)({ const Value t191665 = T6_81182; ({ const Value t191666[] = {x_81184, y_81185, Value(1.8)}; invoke(t191665, NM(239), SITE(121240), t191666, uint32_t(3)); }); });
(void)({ const Value t191667 = P15_81186; ({ const Value t191668[] = {listed({listed({listed({Value((-1.5)), Value(0.4)}), listed({Value(1.7), Value(0.4)})}), listed({listed({Value((-0.2)), Value(0.4)}), listed({Value((-0.5)), Value(5.0)})})}), get(P15_81186, NM(190), SITE(121241)), Value(1.3)}; invoke(t191667, NM(210), SITE(121242), t191668, uint32_t(3)); }); });
(void)({ const Value t191669 = P15_81186; ({ const Value t191670[] = {listed({listed({Value((-0.5)), Value(4.9)}), listed({Value((-0.35)), Value(1.0)}), listed({Value((-2.2)), Value(0.9)}), listed({Value((-1.5)), Value(3.0)})}), ({ Value t191671 = listed({listed({Value(214.0), Value(80.0), Value(60.0)}), listed({Value(60.0), Value(120.0), Value(160.0)}), listed({Value(232.0), Value(190.0), Value(80.0)})}); element(t191671, Jmod(std::fabs(num(get(q2_81181, NM(495), SITE(121243)))), 3.0)); })}; invoke(t191669, NM(562), SITE(121244), t191670, uint32_t(2)); }); });
(void)({ const Value t191672 = P15_81186; ({ const Value t191673[] = {Value((-1.4)), Value(0.3), Value(0.3), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t191672, NM(349), SITE(121245), t191673, uint32_t(4)); }); });
(void)({ const Value t191674 = P15_81186; ({ const Value t191675[] = {Value(1.6), Value(0.28), Value(0.28), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t191674, NM(349), SITE(121246), t191675, uint32_t(4)); }); });
(void)({ const Value t191676 = K2_81180; ({ const Value t191677[] = {({ Value t191678 = get(q2_81181, NM(103), SITE(121247)); add(t191678, get(g_81183, NM(7), SITE(121248))); }), get(q2_81181, NM(493), SITE(121249)), ({ Obj* t191679 = object(5); copyInto(t191679, ({ const Value t191680 = K2_81180; ({ const Value t191681[] = {get(q2_81181, NM(495), SITE(121250))}; invoke(t191680, NM(631), SITE(121251), t191681, uint32_t(1)); }); })); t191679->put(NM(361), TX(1320)); t191679->put(NM(370), ({ const Value t191682 = get(g_81183, NM(370), SITE(121252)); truthy(t191682) ? t191682 : Value(1.0); })); t191679->put(NM(297), Value(4.0)); t191679->put(NM(469), TX(11699)); Value{t191679}; })}; invoke(t191676, NM(505), SITE(121253), t191677, uint32_t(3)); }); });
return undefined;
}
// bouldering 95316
Value w13319(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81235 = c[0]; Value q2_81236 = c[1]; Value T6_81237 = c[2]; 
Value P15_81238 = f477(K2_81235, T6_81237, undefined);
(void)({ const Value t191827[] = {P15_81238, Value(0.0), Value((-0.3)), Value(5.4), Value(4.6), get(q2_81236, NM(495), SITE(121362))}; call(G.rockOf_3027, undefined, t191827, uint32_t(6)); });
(void)({ const Value t191828 = P15_81238; ({ const Value t191829[] = {Value((-4.4)), Value(0.0), Value(1.8), Value(0.3), listed({Value(70.0), Value(110.0), Value(160.0)})}; invoke(t191828, NM(476), SITE(121363), t191829, uint32_t(5)); }); });
double u_81239 = (0.5 - (0.5 * std::cos(num(({ double t191830 = (num(get(K2_81235, NM(502), SITE(121364))) * 0.25); add(Value(t191830), get(q2_81236, NM(495), SITE(121365))); }))))); double b_81240 = (0.4 + (2.0 * u_81239));
(void)({ const Value t191831[] = {K2_81235, get(q2_81236, NM(493), SITE(121366)), ({ const Value t191832 = P15_81238; ({ const Value t191833[] = {Value(((-2.9) + (0.1 * std::fabs((b_81240 - 1.2)))))}; invoke(t191832, NM(477), SITE(121367), t191833, uint32_t(1)); }); }), ({ const Value t191834 = P15_81238; ({ const Value t191835[] = {Value((b_81240 - 0.2))}; invoke(t191834, NM(560), SITE(121368), t191835, uint32_t(1)); }); }), Value(((num(get(q2_81236, NM(495), SITE(121369))) * 3.0) + 7.0)), made(SHAPE(1965), {Value(1.0), TX(12878), TX(12879), made(SHAPE(1706), {Value(0.7), Value(0.1), listed({Value(0.36), Value((0.38 + (0.06 * std::sin((num(get(K2_81235, NM(502), SITE(121370))) * 0.9)))))}), listed({Value(0.4), Value(0.1)}), listed({listed({Value(0.36), Value(0.22)}), listed({Value(0.24), Value(0.0)})}), Value((-0.2))})})}; call(G.manAt_3017, undefined, t191831, uint32_t(6)); });
(void)({ const Value t191836[] = {K2_81235, q2_81236, Value((-4.6)), made(SHAPE(56), {TX(1413), Value(1.0)})}; call(G.one7_3016, undefined, t191836, uint32_t(4)); });
(void)({ const Value t191837[] = {K2_81235, q2_81236, Value(3.8), made(SHAPE(56), {TX(1320), Value((-1.0))}), Value(1.0)}; call(G.one7_3016, undefined, t191837, uint32_t(5)); });
return undefined;
}
// lemonade 95641
Value w13355(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81432 = c[0]; Value q2_81433 = c[1]; Value T6_81434 = c[2]; 
Value P15_81435 = f477(K2_81432, T6_81434, undefined);
if (truthy(({ const Value t192254[] = {K2_81432}; call(G.out5_3013, undefined, t192254, uint32_t(1)); }))) {
(void)({ const Value t192255 = K2_81432; ({ const Value t192256[] = {add(get(q2_81433, NM(103), SITE(121626)), Value(0.3)), add(get(q2_81433, NM(493), SITE(121627)), Value(0.5)), ({ const Value t192257[] = {K2_81432, get(q2_81433, NM(495), SITE(121628)), made(SHAPE(1951), {Value(1.0), Value(0.78)})}; call(G.kids_1166, undefined, t192257, uint32_t(3)); })}; invoke(t192255, NM(505), SITE(121629), t192256, uint32_t(3)); }); });
}
(void)({ const Value t192258 = P15_81435; ({ const Value t192259[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(0.95), listed({Value(236.0), Value(206.0), Value(84.0)})}; invoke(t192258, NM(476), SITE(121630), t192259, uint32_t(5)); }); });
(void)({ const Value t192260[] = {P15_81435, TX(12907), Value(0.0), Value(1.9), Value(0.34), listed({Value(90.0), Value(140.0), Value(90.0)}), Value(0.95)}; call(G.board4_3022, undefined, t192260, uint32_t(7)); });
(void)({ const Value t192261 = P15_81435; ({ const Value t192262[] = {Value((-0.6)), Value(0.95), Value(0.34), Value(0.45), listed({Value(240.0), Value(226.0), Value(130.0)})}; invoke(t192261, NM(570), SITE(121631), t192262, uint32_t(5)); }); });
if (!truthy(({ const Value t192263[] = {K2_81432}; call(G.out5_3013, undefined, t192263, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t192264 = K2_81432; ({ const Value t192265[] = {Value((num(get(q2_81433, NM(103), SITE(121632))) - 1.5)), get(q2_81433, NM(493), SITE(121633)), ({ const Value t192266[] = {K2_81432, add(get(q2_81433, NM(495), SITE(121634)), Value(1.0)), made(SHAPE(1581), {Value(1.0), TX(1413)})}; call(G.kids_1166, undefined, t192266, uint32_t(3)); })}; invoke(t192264, NM(505), SITE(121635), t192265, uint32_t(3)); }); });
(void)({ const Value t192267[] = {K2_81432, q2_81433, Value(1.9), made(SHAPE(277), {Value((-1.0)), TX(1074)})}; call(G.one7_3016, undefined, t192267, uint32_t(4)); });
return undefined;
}
// basesign 95923
Value w13387(const Call& c) { (void)c;     Value K2_81596 = c[0]; Value q2_81597 = c[1]; Value T6_81598 = c[2]; 
Value P15_81599 = f477(K2_81596, T6_81598, undefined); double w_81600 = Jmod(std::fabs(num(get(q2_81597, NM(495), SITE(121875)))), 3.0);
if ((w_81600 == 2.0)) {
{
(void)({ const Value t192688 = P15_81599; ({ const Value t192689[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.4)})})}), get(P15_81599, NM(190), SITE(121876)), Value(1.4)}; invoke(t192688, NM(210), SITE(121877), t192689, uint32_t(3)); }); });
(void)({ const Value t192690 = P15_81599; ({ const Value t192691[] = {Value((-1.4)), Value(1.6), Value(2.8), Value(2.0), listed({Value(44.0), Value(110.0), Value(70.0)})}; invoke(t192690, NM(476), SITE(121878), t192691, uint32_t(5)); }); });
(void)({ const Value t192692 = P15_81599; ({ const Value t192693[] = {TX(12934), Value(0.0), Value(2.75), Value(0.6)}; invoke(t192692, NM(39), SITE(121879), t192693, uint32_t(4)); }); });
(void)({ const Value t192694 = P15_81599; ({ const Value t192695[] = {TX(12935), Value(0.0), Value(2.0), Value(0.46)}; invoke(t192694, NM(39), SITE(121880), t192695, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t192696 = P15_81599; ({ const Value t192697[] = {listed({listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.3)), Value(2.4)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(1.3), Value(2.4)})})}), get(P15_81599, NM(190), SITE(121881)), Value(1.3)}; invoke(t192696, NM(210), SITE(121882), t192697, uint32_t(3)); }); });
(void)({ const Value t192698 = P15_81599; ({ const Value t192699[] = {Value((-2.0)), Value(0.9), Value(4.0), Value(1.9), listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t192698, NM(476), SITE(121883), t192699, uint32_t(5)); }); });
(void)({ const Value t192700 = P15_81599; ({ const Value t192701[] = {Value((-2.0)), Value(2.3), Value(4.0), Value(0.5), (truthy(w_81600) ? listed({Value(196.0), Value(50.0), Value(44.0)}) : listed({Value(206.0), Value(140.0), Value(40.0)}))}; invoke(t192700, NM(476), SITE(121884), t192701, uint32_t(5)); }); });
(void)({ const Value t192702 = P15_81599; ({ const Value t192703[] = {(truthy(w_81600) ? TX(12936) : TX(12937)), Value(0.0), Value(2.42), Value(0.42)}; invoke(t192702, NM(39), SITE(121885), t192703, uint32_t(4)); }); });
(void)({ const Value t192704 = P15_81599; ({ const Value t192705[] = {(truthy(w_81600) ? TX(12938) : TX(12939)), Value(0.0), Value(1.7), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t192704, NM(39), SITE(121886), t192705, uint32_t(5)); }); });
(void)({ const Value t192706 = P15_81599; ({ const Value t192707[] = {(truthy(w_81600) ? TX(12940) : TX(12941)), Value(0.0), Value(1.15), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t192706, NM(39), SITE(121887), t192707, uint32_t(5)); }); });
return undefined;
}
// cropduster 96248
Value w13426(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81815 = c[0]; Value q2_81816 = c[1]; Value T6_81817 = c[2]; 
Value D11_81818 = ({ const Value t193216[] = {({ Value t193219 = get(K2_81815, NM(502), SITE(122193)); add(t193219, Value((num(({ const Value t193217 = T6_81817; ({ const Value t193218[] = {Value(1.0)}; invoke(t193217, NM(61), SITE(122194), t193218, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2987, undefined, t193216, uint32_t(1)); }); Value z_81819 = ({ Value t193220 = get(q2_81816, NM(493), SITE(122195)); add(t193220, get(D11_81818, NM(442), SITE(122196))); }); Value x_81820 = ({ const Value t193221 = K2_81815; ({ const Value t193222[] = {({ Value t193223 = get(q2_81816, NM(103), SITE(122197)); add(t193223, get(D11_81818, NM(7), SITE(122198))); }), z_81819}; invoke(t193221, NM(592), SITE(122199), t193222, uint32_t(2)); }); }); Value y_81821 = ({ const Value t193224 = K2_81815; ({ const Value t193225[] = {({ Value t193227 = ({ const Value t193226[] = {K2_81815, get(q2_81816, NM(103), SITE(122200)), z_81819}; call(G.floorOf2_2988, undefined, t193226, uint32_t(3)); }); add(t193227, get(D11_81818, NM(145), SITE(122201))); }), z_81819}; invoke(t193224, NM(593), SITE(122202), t193225, uint32_t(2)); }); }); Value k_81822 = ({ const Value t193228[] = {get(D11_81818, NM(140), SITE(122203)), Value(0.3)}; call(G.broad_2986, undefined, t193228, uint32_t(2)); }); Value P15_81823 = ({ Value t193230 = ({ Obj* t193229 = object(3); copyInto(t193229, T6_81817); t193229->put(NM(7), Value(0.0)); t193229->put(NM(8), Value(0.0)); Value{t193229}; }); f477(K2_81815, t193230, made(SHAPE(273), {k_81822})); });
if ((less(x_81820, Value(({ Value t193231 = get(get(K2_81815, NM(476), SITE(122204)), NM(7), SITE(122205)); (num(t193231) - (60.0 * num(get(T6_81817, NM(302), SITE(122206))))); })), 0) || less(x_81820, ({ Value t193232 = get(K2_81815, NM(595), SITE(122207)); add(t193232, Value((60.0 * num(get(T6_81817, NM(302), SITE(122208)))))); }), 1))) {
return undefined;
}
(void)({ const Value t193233 = get(K2_81815, NM(186), SITE(122209)); invoke(t193233, NM(35), SITE(122210), nullptr, uint32_t(0)); });
(void)({ const Value t193234 = get(K2_81815, NM(186), SITE(122211)); ({ const Value t193235[] = {x_81820, y_81821}; invoke(t193234, NM(187), SITE(122212), t193235, uint32_t(2)); }); });
(void)({ const Value t193236 = get(K2_81815, NM(186), SITE(122213)); ({ const Value t193237[] = {Value(({ double t193238 = (less(k_81822, Value(0.0), 0) ? 1.0 : (-1.0)); (t193238 * num(get(D11_81818, NM(1232), SITE(122214)))); }))}; invoke(t193236, NM(279), SITE(122215), t193237, uint32_t(1)); }); });
if (less(get(D11_81818, NM(1292), SITE(122216)), Value(0.02), 1)) {
{ double e_81824 = 12.0;
for (; (e_81824 > 0.0); (e_81824 = (e_81824 - 1.0))) {
(void)({ Value t193248 = get(K2_81815, NM(186), SITE(122217)); Value t193249 = ({ const Value t193240 = P15_81823; ({ const Value t193241[] = {Value(((-4.0) - (e_81824 * 3.4)))}; invoke(t193240, NM(477), SITE(122218), t193241, uint32_t(1)); }); }); Value t193250 = ({ const Value t193242 = P15_81823; ({ const Value t193243[] = {Value(((-0.6) - (e_81824 * 0.06)))}; invoke(t193242, NM(560), SITE(122219), t193243, uint32_t(1)); }); }); double t193251 = ({ double t193244 = (1.0 + (e_81824 * 0.22)); (t193244 * num(get(P15_81823, NM(302), SITE(122220)))); }); Value t193252 = ({ const Value t193245 = K2_81815; ({ const Value t193246[] = {get(get(K2_81815, NM(207), SITE(122221)), NM(579), SITE(122222)), G.WHITE3_1156, Value((0.3 * num(get(get(K2_81815, NM(207), SITE(122223)), NM(576), SITE(122224)))))}; invoke(t193245, NM(556), SITE(122225), t193246, uint32_t(3)); }); }); double t193253 = ({ double t193247 = (0.3 * num(get(D11_81818, NM(1292), SITE(122226)))); (t193247 * (1.0 - (e_81824 / 13.0))); }); f425(t193248, t193249, t193250, t193251, t193252, Value(t193253), Value(e_81824)); });
} }
}
(void)({ const Value t193254 = P15_81823; ({ const Value t193255[] = {listed({listed({Value((-5.0)), Value(0.4)}), listed({Value((-4.8)), Value(1.1)}), listed({Value((-1.0)), Value(1.5)}), listed({Value(2.6), Value(1.5)}), listed({Value(4.0), Value(0.9)}), listed({Value(3.8), Value(0.2)}), listed({Value((-1.0)), Value((-0.1))})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t193254, NM(562), SITE(122227), t193255, uint32_t(2)); }); });
(void)({ const Value t193256 = P15_81823; ({ const Value t193257[] = {listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.6)), Value(2.4)}), listed({Value((-4.5)), Value(2.4)}), listed({Value((-3.6)), Value(1.1)})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t193256, NM(562), SITE(122228), t193257, uint32_t(2)); }); });
(void)({ const Value t193258 = P15_81823; ({ const Value t193259[] = {listed({listed({Value((-0.8)), Value(1.4)}), listed({Value((-0.5)), Value(2.2)}), listed({Value(0.5), Value(2.2)}), listed({Value(1.0), Value(1.45)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t193258, NM(562), SITE(122229), t193259, uint32_t(2)); }); });
(void)({ const Value t193260 = P15_81823; ({ const Value t193261[] = {Value((-1.6)), Value(0.1), Value(3.6), Value(0.24), listed({Value(206.0), Value(90.0), Value(50.0)})}; invoke(t193260, NM(476), SITE(122230), t193261, uint32_t(5)); }); });
(void)({ const Value t193262 = P15_81823; ({ const Value t193263[] = {Value(1.4), Value((-0.5)), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t193262, NM(349), SITE(122231), t193263, uint32_t(4)); }); });
(void)({ const Value t193264 = P15_81823; ({ const Value t193265[] = {Value(4.15), Value(0.6), Value(0.08), Value(1.3), ({ const Value t193266 = K2_81815; ({ const Value t193267[] = {get(get(K2_81815, NM(207), SITE(122232)), NM(104), SITE(122233)), Value(0.35)}; invoke(t193266, NM(555), SITE(122234), t193267, uint32_t(2)); }); }), Value(false)}; invoke(t193264, NM(564), SITE(122235), t193265, uint32_t(6)); }); });
(void)({ const Value t193268 = get(K2_81815, NM(186), SITE(122236)); invoke(t193268, NM(40), SITE(122237), nullptr, uint32_t(0)); });
return undefined;
}
// cars3 96357
Value w13440(const Call& c) { (void)c;     Value K2_81878 = c[0]; Value i_81879 = c[1]; Value z_81880 = c[2]; Value l_81881 = c[3]; 
for (Walk t193410(l_81881); t193410.next();) { const Value t193411 = listOf(t193410.now()); Value d_81882 = element(t193411, 0.0); Value k_81883 = element(t193411, 1.0); Value paint4_81884 = element(t193411, 2.0); Value t193412 = element(t193411, 3.0); if (t193412.undef()) t193412 = Value(1.0); Value dir_81885 = t193412; Value t193413 = element(t193411, 4.0); if (t193413.undef()) t193413 = Value(4.7); Value len3_81886 = t193413;
(void)({ const Value t193414 = K2_81878; ({ const Value t193415[] = {made(SHAPE(521), {k_81883, add(get(i_81879, NM(103), SITE(122348)), d_81882), dir_81885, Value(0.0), len3_81886, paint4_81884, Value(0.0), Value(1.0), Value(true)}), z_81880, Value(function(w13441, "", 1, {z_81880, K2_81878}, 2))}; invoke(t193414, NM(1601), SITE(122349), t193415, uint32_t(3)); }); });
}
return undefined;
}
// function 96358
Value w13441(const Call& c) { (void)c;   const Value z_81880 = c.fn->held_()[0]; const Value K2_81878 = c.fn->held_()[1];  Value X_81887 = c[0]; 
return (less(z_81880, Value(52.0), 0) ? ({ const Value t193416 = get(K2_81878, NM(500), SITE(122350)); ({ const Value t193417[] = {X_81887}; invoke(t193416, NM(42), SITE(122351), t193417, uint32_t(1)); }); }) : ({ const Value t193418 = get(K2_81878, NM(104), SITE(122352)); ({ const Value t193419[] = {X_81887, z_81880}; invoke(t193418, NM(81), SITE(122353), t193419, uint32_t(2)); }); }));
}
// rimpoint 96826
Value w13480(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82184 = c[0]; Value i_82185 = c[1]; Value T6_82186 = c[2]; 
Value P15_82187 = ({ const Value t194266[] = {K2_82184, ({ const Value t194267[] = {K2_82184, i_82185, T6_82186}; call(G.atRoad_3034, undefined, t194267, uint32_t(3)); })}; call(G.kit4_3032, undefined, t194266, uint32_t(2)); });
for (Walk t194268(listed({listed({Value((-11.5)), Value(4.6), Value(1.0)}), listed({Value(12.4), Value(3.6), Value(4.0)})})); t194268.next();) { const Value t194269 = listOf(t194268.now()); Value a2_82188 = element(t194269, 0.0); Value h4_82189 = element(t194269, 1.0); Value n3_82190 = element(t194269, 2.0);
(void)({ const Value t194270 = P15_82187; ({ const Value t194271[] = {a2_82188, Value((-0.2)), h4_82189, TX(541), n3_82190}; invoke(t194270, NM(574), SITE(122839), t194271, uint32_t(5)); }); });
}
(void)({ const Value t194272 = P15_82187; ({ const Value t194273[] = {({ Arr* t194274 = array(5); t194274->push(listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.1)})})); t194274->push(listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.1)})})); t194274->push(listed({listed({Value((-9.0)), Value(1.05)}), listed({Value(9.0), Value(1.05)})})); t194274->push(listed({listed({Value((-9.0)), Value(0.55)}), listed({Value(9.0), Value(0.55)})})); spread(t194274, ({ const Value t194275 = global(NM(122), SITE(122840)); ({ const Value t194276[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w13481, "", 2, {}, 2))}; invoke(t194275, NM(123), SITE(122841), t194276, uint32_t(2)); }); })); Value{t194274}; }), listed({Value(126.0), Value(116.0), Value(104.0)}), Value(Jmax(1.2, (0.06 * num(get(P15_82187, NM(302), SITE(122842))))))}; invoke(t194272, NM(210), SITE(122843), t194273, uint32_t(3)); }); });
(void)({ const Value t194277 = P15_82187; ({ const Value t194278[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(1.25)})})}), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(2.0)}; invoke(t194277, NM(210), SITE(122844), t194278, uint32_t(3)); }); });
(void)({ const Value t194279 = P15_82187; ({ const Value t194280[] = {listed({listed({Value(4.8), Value(1.2)}), listed({Value(4.9), Value(1.7)}), listed({Value(6.1), Value(1.8)}), listed({Value(6.1), Value(1.4)})}), listed({Value(70.0), Value(100.0), Value(120.0)})}; invoke(t194279, NM(562), SITE(122845), t194280, uint32_t(2)); }); });
(void)({ const Value t194281 = P15_82187; ({ const Value t194282[] = {listed({listed({Value((-6.9)), Value(0.8)}), listed({Value((-6.7)), Value(1.25)}), listed({Value((-4.9)), Value(1.25)}), listed({Value((-5.1)), Value(0.8)})}), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t194281, NM(562), SITE(122846), t194282, uint32_t(2)); }); });
(void)({ const Value t194283 = P15_82187; ({ const Value t194284[] = {listed({listed({listed({Value((-6.4)), Value(0.0)}), listed({Value((-6.4)), Value(0.8)})}), listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)})})}), get(P15_82187, NM(190), SITE(122847)), Value(1.2)}; invoke(t194283, NM(210), SITE(122848), t194284, uint32_t(3)); }); });
(void)({ const Value t194285[] = {K2_82184, i_82185, Value((num(get(i_82185, NM(493), SITE(122849))) - 0.8)), listed({listed({Value((-3.4)), made(SHAPE(277), {Value(1.0), TX(1075)})}), listed({Value((-2.4)), made(SHAPE(1581), {Value(1.0), TX(500)})}), listed({Value(0.6), made(SHAPE(1581), {Value((-1.0)), TX(1413)})}), listed({Value(4.6), made(SHAPE(1581), {Value(1.0), TX(1076)})}), listed({Value(7.4), made(SHAPE(1904), {Value(1.0), Value(2.0), TX(12954)})}), listed({Value(8.3), made(SHAPE(1951), {Value((-1.0)), Value(0.7)})})})}; call(G.people4_3035, undefined, t194285, uint32_t(4)); });
return undefined;
}
// function 98879
Value w13715(const Call& c) { (void)c;     Value a2_83286 = c[0]; Value b_83287 = c[1]; 
return Value(({ Value t196507 = element(b_83287, 1.0); (num(t196507) - num(element(a2_83286, 1.0))); }));
}
// sandtown 99508
Value w13782(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83679 = c[0]; Value i_83680 = c[1]; Value T6_83681 = c[2]; 
if (!truthy(({ const Value t197868[] = {K2_83679, i_83680, Value((-40.0)), Value(40.0)}; call(G.wide2_3130, undefined, t197868, uint32_t(4)); }))) {
return undefined;
}
Value sandc_83682 = ({ const Value t197869 = K2_83679; ({ const Value t197870[] = {({ const Value t197871 = K2_83679; ({ const Value t197872[] = {get(i_83680, NM(493), SITE(125058)), ({ const Value t197873 = get(K2_83679, NM(207), SITE(125059)); ({ const Value t197874[] = {listed({Value(212.0), Value(162.0), Value(118.0)})}; invoke(t197873, NM(193), SITE(125060), t197874, uint32_t(1)); }); })}; invoke(t197871, NM(372), SITE(125061), t197872, uint32_t(2)); }); })}; invoke(t197869, NM(555), SITE(125062), t197870, uint32_t(1)); }); });
{ double e_83683 = 0.0;
for (; (e_83683 < 4.0); (e_83683 = (e_83683 + 1.0))) {
{
Value P15_83684 = ({ const Value t197876[] = {K2_83679, i_83680, T6_83681, Value(((-30.0) + (e_83683 * 17.0)))}; call(G.at9_3129, undefined, t197876, uint32_t(4)); }); double up6_83685 = Jmod(e_83683, 2.0); double w_83686 = (9.0 + (3.0 * num(({ const Value t197877 = T6_83681; ({ const Value t197878[] = {Value(e_83683)}; invoke(t197877, NM(61), SITE(125063), t197878, uint32_t(1)); }); })))); double h4_83687 = (3.6 + (up6_83685 * 3.2)); Value wall6_83688 = ({ const Value t197879 = T6_83681; ({ const Value t197880[] = {({ Value t197881 = listed({listed({Value(214.0), Value(184.0), Value(146.0)}), listed({Value(196.0), Value(168.0), Value(140.0)}), listed({Value(220.0), Value(200.0), Value(168.0)}), listed({Value(204.0), Value(160.0), Value(128.0)})}); element(t197881, e_83683); })}; invoke(t197879, NM(559), SITE(125064), t197880, uint32_t(1)); }); });
(void)({ const Value t197882 = P15_83684; ({ const Value t197883[] = {Value(0.0), Value(0.0), Value(w_83686), Value(h4_83687), wall6_83688}; invoke(t197882, NM(476), SITE(125065), t197883, uint32_t(5)); }); });
(void)({ const Value t197884 = P15_83684; ({ const Value t197885[] = {listed({listed({Value((-0.4)), Value(h4_83687)}), listed({Value((w_83686 * 0.24)), Value((h4_83687 + 2.4))}), listed({Value((w_83686 * 0.5)), Value((h4_83687 + 2.2))}), listed({Value((w_83686 * 0.56)), Value((h4_83687 + 1.1))}), listed({Value((w_83686 * 0.7)), Value((h4_83687 + 2.3))}), listed({Value((w_83686 + 0.4)), Value(h4_83687)})}), ({ const Value t197886 = T6_83681; ({ const Value t197887[] = {listed({Value(140.0), Value(96.0), Value(80.0)})}; invoke(t197886, NM(559), SITE(125066), t197887, uint32_t(1)); }); })}; invoke(t197884, NM(562), SITE(125067), t197885, uint32_t(2)); }); });
{ double q2_83690 = 0.0;
for (; (q2_83690 < 3.0); (q2_83690 = (q2_83690 + 1.0))) {
{ double u_83691 = 0.0;
for (; (u_83691 <= up6_83685); (u_83691 = (u_83691 + 1.0))) {
(void)({ const Value t197890 = P15_83684; ({ const Value t197891[] = {Value((w_83686 * (0.12 + (0.3 * q2_83690)))), Value((1.2 + (u_83691 * 3.2))), Value(1.1), Value(1.6), ({ const Value t197892 = T6_83681; ({ const Value t197893[] = {listed({Value(54.0), Value(46.0), Value(46.0)})}; invoke(t197892, NM(559), SITE(125068), t197893, uint32_t(1)); }); })}; invoke(t197890, NM(476), SITE(125069), t197891, uint32_t(5)); }); });
} }
} }
Value l_83689 = listed({listed({Value((-3.0)), Value((-0.2))})});
{ double q2_83692 = 0.0;
for (; (q2_83692 <= 10.0); (q2_83692 = (q2_83692 + 1.0))) {
(void)({ const Value t197895 = l_83689; ({ const Value t197896[] = {listed({Value(((-3.0) + ((q2_83692 * (w_83686 + 5.0)) / 10.0))), Value(Jmax(0.0, ({ double t197901 = ({ double t197899 = (1.2 + (1.3 * num(({ const Value t197897 = T6_83681; ({ const Value t197898[] = {Value((e_83683 + 20.0))}; invoke(t197897, NM(61), SITE(125070), t197898, uint32_t(1)); }); })))); (t197899 * Jpow(std::sin(((q2_83692 / 10.0) * M_PI)), 0.8)); }); (t197901 * (0.7 + (0.5 * std::sin(({ double t197900 = (q2_83692 * 0.9); (t197900 + e_83683); }))))); })))})}; invoke(t197895, NM(2), SITE(125071), t197896, uint32_t(1)); }); });
} }
(void)({ const Value t197902 = l_83689; ({ const Value t197903[] = {listed({Value((w_83686 + 2.0)), Value((-0.2))})}; invoke(t197902, NM(2), SITE(125072), t197903, uint32_t(1)); }); });
(void)({ const Value t197904 = P15_83684; ({ const Value t197905[] = {l_83689, sandc_83682, Value(false)}; invoke(t197904, NM(562), SITE(125073), t197905, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 100448
Value w13871(const Call& c) { (void)c;   const Value P15_84000 = c.fn->held_()[0]; const Value mat5_84001 = c.fn->held_()[1];   
{ double e_84010 = 0.0;
for (; (e_84010 < 3.0); (e_84010 = (e_84010 + 1.0))) {
(void)({ const Value t198841 = P15_84000; ({ const Value t198842[] = {listed({listed({Value((2.1 + (e_84010 * 0.06))), Value((0.2 * e_84010))}), listed({Value((1.9 + (e_84010 * 0.06))), Value(((0.2 * e_84010) + 0.24))}), listed({Value((2.7 + (e_84010 * 0.06))), Value(((0.2 * e_84010) + 0.24))}), listed({Value((2.5 + (e_84010 * 0.06))), Value((0.2 * e_84010))})}), ({ const Value t198843[] = {listed({Value(222.0), Value(178.0), Value(104.0)})}; call(mat5_84001, undefined, t198843, uint32_t(1)); })}; invoke(t198841, NM(562), SITE(125660), t198842, uint32_t(2)); }); });
} }
return undefined;
}
// temple 101976
Value w14004(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84640 = c[0]; Value i_84641 = c[1]; Value T6_84642 = c[2]; 
const Value t200124 = T6_84642; needObject(t200124); Value r4_84643 = get(t200124, NM(61), SITE(126324)); double dir_84644 = (less(({ const Value t200125[] = {Value(1.0)}; call(r4_84643, undefined, t200125, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_84645 = ({ const Value t200126[] = {K2_84640, i_84641, T6_84642, Value(27.0), Value(dir_84644)}; call(G.street2_3244, undefined, t200126, uint32_t(5)); }); Value wall6_84646 = ({ const Value t200127 = T6_84642; ({ const Value t200128[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t200127, NM(559), SITE(126325), t200128, uint32_t(1)); }); }); Value tile2_84647 = ({ const Value t200129 = T6_84642; ({ const Value t200130[] = {({ Value t200132 = listed({listed({Value(158.0), Value(74.0), Value(48.0)}), listed({Value(58.0), Value(104.0), Value(84.0)}), listed({Value(168.0), Value(96.0), Value(50.0)})}); element(t200132, double(i32((num(({ const Value t200131[] = {Value(2.0)}; call(r4_84643, undefined, t200131, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t200129, NM(559), SITE(126326), t200130, uint32_t(1)); }); }); Value gold2_84648 = ({ const Value t200133 = T6_84642; ({ const Value t200134[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t200133, NM(559), SITE(126327), t200134, uint32_t(1)); }); }); Value rim4_84649 = ({ const Value t200135 = T6_84642; ({ const Value t200136[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; invoke(t200135, NM(559), SITE(126328), t200136, uint32_t(1)); }); }); const Value t200137 = K2_84640; needObject(t200137); Value c2_84650 = get(t200137, NM(186), SITE(126329)); Value L5_84651 = get(t200137, NM(207), SITE(126330));
(void)({ const double t200138 = 0.9; set(c2_84650, NM(290), Value(t200138), SITE(126331)); t200138; });
(void)({ const Value t200139 = P15_84645; ({ const Value t200140[] = {Value((-14.0)), Value(0.0), Value(40.0), Value(1.0), ({ const Value t200141 = T6_84642; ({ const Value t200142[] = {listed({Value(176.0), Value(168.0), Value(150.0)})}; invoke(t200141, NM(559), SITE(126332), t200142, uint32_t(1)); }); })}; invoke(t200139, NM(476), SITE(126333), t200140, uint32_t(5)); }); });
(void)({ const Value t200143 = P15_84645; ({ const Value t200144[] = {Value((-9.0)), Value(1.0), Value(18.0), Value(5.0), wall6_84646}; invoke(t200143, NM(476), SITE(126334), t200144, uint32_t(5)); }); });
{ double e_84653 = 0.0;
for (; (e_84653 < 7.0); (e_84653 = (e_84653 + 1.0))) {
(void)({ const Value t200146 = P15_84645; ({ const Value t200147[] = {Value(((-8.6) + (e_84653 * 2.7))), Value(1.0), Value(0.55), Value(5.0), ({ const Value t200148 = T6_84642; ({ const Value t200149[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t200148, NM(559), SITE(126335), t200149, uint32_t(1)); }); }), Value(false)}; invoke(t200146, NM(476), SITE(126336), t200147, uint32_t(6)); }); });
} }
(void)({ const Value t200150 = P15_84645; ({ const Value t200151[] = {Value((-1.1)), Value(1.0), Value(2.2), Value(3.6), ({ const Value t200152[] = {K2_84640, Value(0.1), G.KEROSENE_3231}; call(G.pane7_3185, undefined, t200152, uint32_t(3)); })}; invoke(t200150, NM(476), SITE(126337), t200151, uint32_t(5)); }); });
for (Walk t200153(listed({listed({Value(12.0), Value(5.2), Value(3.6)}), listed({Value(9.6), Value(7.4), Value(3.4)}), listed({Value(7.0), Value(9.4), Value(3.2)})})); t200153.next();) { const Value t200154 = listOf(t200153.now()); Value w_84654 = element(t200154, 0.0); Value y_84655 = element(t200154, 1.0); Value h4_84656 = element(t200154, 2.0);
{
(void)({ const Value t200155 = P15_84645; ({ const Value t200156[] = {listed({listed({Value((-num(w_84654))), y_84655}), listed({Value(((-num(w_84654)) * 0.82)), add(y_84655, Value(0.5)), Value(((-num(w_84654)) * 0.62)), add(y_84655, h4_84656)}), listed({Value((num(w_84654) * 0.62)), add(y_84655, h4_84656)}), listed({Value((num(w_84654) * 0.82)), add(y_84655, Value(0.5)), w_84654, y_84655})}), tile2_84647}; invoke(t200155, NM(747), SITE(126338), t200156, uint32_t(2)); }); });
(void)({ const Value t200157 = P15_84645; ({ const Value t200158[] = {listed({listed({listed({Value((-num(w_84654))), y_84655}), listed({w_84654, y_84655})})}), rim4_84649, Value(Jmax(1.0, (0.3 * num(get(T6_84642, NM(302), SITE(126339))))))}; invoke(t200157, NM(210), SITE(126340), t200158, uint32_t(3)); }); });
for (Walk t200159(listed({Value((-1.0)), Value(1.0)})); t200159.next();) { Value d_84657 = t200159.now();
(void)({ const Value t200160 = P15_84645; ({ const Value t200161[] = {listed({listed({Value(((num(d_84657) * num(w_84654)) * 0.62)), add(y_84655, h4_84656)}), listed({Value((num(d_84657) * (num(w_84654) * 0.7))), add(add(y_84655, h4_84656), Value(0.2)), Value((num(d_84657) * (num(w_84654) * 0.74))), add(add(y_84655, h4_84656), Value(1.5))})}), null, rim4_84649}; invoke(t200160, NM(747), SITE(126341), t200161, uint32_t(3)); }); });
}
}
}
double S44_84652 = 18.5;
(void)({ const Value t200162 = P15_84645; ({ const Value t200163[] = {Value((S44_84652 - 6.0)), Value(1.0), Value(12.0), Value(1.4), ({ const Value t200164 = T6_84642; ({ const Value t200165[] = {listed({Value(214.0), Value(206.0), Value(186.0)})}; invoke(t200164, NM(559), SITE(126342), t200165, uint32_t(1)); }); })}; invoke(t200162, NM(476), SITE(126343), t200163, uint32_t(5)); }); });
(void)({ const Value t200166 = P15_84645; ({ const Value t200167[] = {listed({listed({Value((S44_84652 - 5.0)), Value(2.4)}), listed({Value((S44_84652 - 4.9)), Value(4.4), Value((S44_84652 - 4.0)), Value(5.0)}), listed({Value((S44_84652 - 3.4)), Value(8.6), Value((S44_84652 - 1.4)), Value(9.6)}), listed({Value((S44_84652 - 0.8)), Value(13.0), Value(S44_84652), Value(19.0)}), listed({Value((S44_84652 + 0.8)), Value(13.0), Value((S44_84652 + 1.4)), Value(9.6)}), listed({Value((S44_84652 + 3.4)), Value(8.6), Value((S44_84652 + 4.0)), Value(5.0)}), listed({Value((S44_84652 + 4.9)), Value(4.4), Value((S44_84652 + 5.0)), Value(2.4)})}), gold2_84648}; invoke(t200166, NM(747), SITE(126344), t200167, uint32_t(2)); }); });
if (less(get(T6_84642, NM(302), SITE(126345)), Value(1.6), 1)) {
(void)({ const Value t200168 = P15_84645; ({ const Value t200169[] = {listed({listed({listed({Value((S44_84652 - 4.0)), Value(5.0)}), listed({Value((S44_84652 + 4.0)), Value(5.0)})}), listed({listed({Value((S44_84652 - 1.5)), Value(9.6)}), listed({Value((S44_84652 + 1.5)), Value(9.6)})}), listed({listed({Value((S44_84652 - 1.1)), Value(11.0)}), listed({Value((S44_84652 + 1.1)), Value(11.0)})}), listed({listed({Value((S44_84652 - 0.8)), Value(12.4)}), listed({Value((S44_84652 + 0.8)), Value(12.4)})})})}; invoke(t200168, NM(210), SITE(126346), t200169, uint32_t(1)); }); });
}
if (less(get(L5_84651, NM(575), SITE(126347)), Value(0.1), 1)) {
{
(void)({ const Value t200172 = ({ const Value t200170 = K2_84640; ({ const Value t200171[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value((0.5 * num(get(L5_84651, NM(575), SITE(126348)))))}; invoke(t200170, NM(555), SITE(126349), t200171, uint32_t(2)); }); }); set(c2_84650, NM(27), t200172, SITE(126350)); t200172; });
(void)({ const Value t200173 = c2_84650; ({ const Value t200174[] = {Value((num(({ const Value t200175 = P15_84645; ({ const Value t200176[] = {Value((S44_84652 + ((1.4 * num(({ const Value t200177[] = {K2_84640}; call(G.sunSide_1153, undefined, t200177, uint32_t(1)); }))) * dir_84644)))}; invoke(t200175, NM(477), SITE(126351), t200176, uint32_t(1)); }); })) - 0.8)), ({ const Value t200178 = P15_84645; ({ const Value t200179[] = {Value(8.4)}; invoke(t200178, NM(560), SITE(126352), t200179, uint32_t(1)); }); }), Value(1.6), Value((3.4 * num(get(T6_84642, NM(302), SITE(126353)))))}; invoke(t200173, NM(46), SITE(126354), t200174, uint32_t(4)); }); });
}
}
(void)({ const Value t200180[] = {K2_84640, ({ const Value t200181 = P15_84645; ({ const Value t200182[] = {Value(S44_84652)}; invoke(t200181, NM(477), SITE(126355), t200182, uint32_t(1)); }); }), ({ const Value t200183 = P15_84645; ({ const Value t200184[] = {Value(6.0)}; invoke(t200183, NM(560), SITE(126356), t200184, uint32_t(1)); }); }), Value((15.0 * num(get(T6_84642, NM(302), SITE(126357))))), listed({Value(255.0), Value(206.0), Value(116.0)}), Value((0.34 * num(get(L5_84651, NM(65), SITE(126358)))))}; call(G.glow3_3187, undefined, t200180, uint32_t(6)); });
if (less(get(L5_84651, NM(65), SITE(126359)), Value(0.01), 1)) {
{
(void)({ const Value t200187 = ({ const Value t200185 = K2_84640; ({ const Value t200186[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.26 * num(get(L5_84651, NM(65), SITE(126360)))))}; invoke(t200185, NM(555), SITE(126361), t200186, uint32_t(2)); }); }); set(c2_84650, NM(27), t200187, SITE(126362)); t200187; });
(void)({ const Value t200188 = c2_84650; ({ const Value t200189[] = {Value(({ Value t200192 = ({ const Value t200190 = P15_84645; ({ const Value t200191[] = {Value(S44_84652)}; invoke(t200190, NM(477), SITE(126363), t200191, uint32_t(1)); }); }); (num(t200192) - (3.4 * num(get(T6_84642, NM(302), SITE(126364))))); })), ({ const Value t200193 = P15_84645; ({ const Value t200194[] = {Value(9.0)}; invoke(t200193, NM(560), SITE(126365), t200194, uint32_t(1)); }); }), Value((6.8 * num(get(T6_84642, NM(302), SITE(126366))))), Value((6.6 * num(get(T6_84642, NM(302), SITE(126367)))))}; invoke(t200188, NM(46), SITE(126368), t200189, uint32_t(4)); }); });
}
}
if (less(({ const Value t200195[] = {Value(4.0)}; call(r4_84643, undefined, t200195, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t200196 = P15_84645; ({ const Value t200197[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(9.0)})})}), ({ const Value t200198 = T6_84642; ({ const Value t200199[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t200198, NM(559), SITE(126369), t200199, uint32_t(1)); }); }), Value(1.2)}; invoke(t200196, NM(210), SITE(126370), t200197, uint32_t(3)); }); });
(void)({ const Value t200200 = P15_84645; ({ const Value t200201[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(((-10.6) + (0.3 * std::sin((num(get(K2_84640, NM(502), SITE(126371))) * 2.0))))), Value(6.8)}), listed({Value((-10.4)), Value(8.8)})}), ({ const Value t200202 = T6_84642; ({ const Value t200203[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; invoke(t200202, NM(559), SITE(126372), t200203, uint32_t(1)); }); })}; invoke(t200200, NM(562), SITE(126373), t200201, uint32_t(2)); }); });
}
return undefined;
}
// tiger 102976
Value w14077(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85379 = c[0]; Value q2_85380 = c[1]; Value T6_85381 = c[2]; 
const Value t202444 = K2_85379; needObject(t202444); Value c2_85382 = get(t202444, NM(186), SITE(127890)); Value css12_85383 = get(t202444, NM(555), SITE(127891)); Value L5_85384 = get(t202444, NM(207), SITE(127892)); double a2_85385 = ({ double t202447 = ((std::fabs(({ Value t202445 = get(K2_85379, NM(103), SITE(127893)); (num(t202445) - num(get(q2_85380, NM(103), SITE(127894)))); })) < 46.0) ? 0.95 : 0.4); (t202447 * num(({ const Value t202446[] = {get(L5_85384, NM(65), SITE(127895)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t202446, uint32_t(3)); }))); }); double y_85386 = ({ Value t202448 = get(T6_85381, NM(8), SITE(127896)); (num(t202448) - (0.75 * num(get(T6_85381, NM(302), SITE(127897))))); });
if ((less(get(L5_85384, NM(65), SITE(127898)), Value(0.3), 0) || (Jmod(num(get(K2_85379, NM(502), SITE(127899))), 5.0) < 0.16))) {
return undefined;
}
(void)({ const Value t202449[] = {K2_85379, get(T6_85381, NM(7), SITE(127900)), Value(y_85386), Value(7.0), listed({Value(190.0), Value(255.0), Value(150.0)}), Value((0.25 * a2_85385))}; call(G.glow3_3187, undefined, t202449, uint32_t(6)); });
(void)({ const Value t202451 = ({ const Value t202450[] = {listed({Value(210.0), Value(255.0), Value(160.0)}), Value(a2_85385)}; call(css12_85383, undefined, t202450, uint32_t(2)); }); set(c2_85382, NM(27), t202451, SITE(127901)); t202451; });
for (Walk t202452(listed({Value((-1.0)), Value(1.0)})); t202452.next();) { Value d_85387 = t202452.now();
{
(void)({ const Value t202453 = c2_85382; invoke(t202453, NM(119), SITE(127902), nullptr, uint32_t(0)); });
(void)({ const Value t202454 = c2_85382; ({ const Value t202455[] = {({ Value t202457 = get(T6_85381, NM(7), SITE(127903)); add(t202457, Value(({ double t202456 = (num(d_85387) * 0.14); (t202456 * num(get(T6_85381, NM(302), SITE(127904)))); }))); }), Value(y_85386), Value(1.5), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU41_3175)}; invoke(t202454, NM(324), SITE(127905), t202455, uint32_t(7)); }); });
(void)({ const Value t202458 = c2_85382; invoke(t202458, NM(204), SITE(127906), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t202460 = ({ const Value t202459[] = {K2_85379, get(T6_85381, NM(7), SITE(127907)), get(T6_85381, NM(8), SITE(127908)), get(T6_85381, NM(302), SITE(127909)), get(T6_85381, NM(190), SITE(127910))}; call(G.pen5_3186, undefined, t202459, uint32_t(5)); }); ({ const Value t202461[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.36)), Value(1.0), Value((-0.24)), Value(1.02)}), listed({Value((-0.2)), Value(0.94), Value(0.0), Value(0.96)}), listed({Value(0.2), Value(0.94), Value(0.24), Value(1.02)}), listed({Value(0.36), Value(1.0), Value(0.32), Value(0.5)})}), null, ({ const Value t202462[] = {get(K2_85379, NM(49), SITE(127911)), Value(0.3)}; call(css12_85383, undefined, t202462, uint32_t(2)); })}; invoke(t202460, NM(747), SITE(127912), t202461, uint32_t(3)); }); });
return undefined;
}
// berg 105332
Value w14238(const Call& c) { Globals& G = *now_; (void)c;     Value X_86538 = c[0]; Value z_86539 = c[1]; Value base11_86540 = c[2]; Value k_86541 = c[3]; Value sd_86542 = c[4]; 
Value n3_86543 = ({ const Value t205667[] = {sd_86542, k_86541, X_86538, z_86539}; call(G.roll2_3309, undefined, t205667, uint32_t(4)); }); double off3_86544 = Jmax(0.0, (num(z_86539) - 45.0)); Value a2_86545 = ({ const Value t205668[] = {sd_86542, k_86541, Value((num(X_86538) / ((num(z_86539) * 0.3) + 420.0)))}; call(G.ridge4_3310, undefined, t205668, uint32_t(3)); }); Value low9_86546 = ({ Value t205670 = add(base11_86540, Value(((num(({ const Value t205669[] = {Value(off3_86544), Value(10.0), Value(260.0)}; call(G.ease_267, undefined, t205669, uint32_t(3)); })) * 9.0) * num(n3_86543)))); add(t205670, Value(((Jmin(off3_86544, 2600.0) * 0.06) * num(add(Value((0.4 + (1.3 * num(a2_86545)))), n3_86543))))); });
if (less(z_86539, Value(2600.0), 0)) {
return low9_86546;
}
Value cut3_86547 = ({ const Value t205671[] = {sd_86542, add(k_86541, Value(300.0)), Value((num(X_86538) / ((num(z_86539) * 0.07) + 260.0)))}; call(G.noise_269, undefined, t205671, uint32_t(3)); }); double top3_86548 = (less(z_86539, Value(20000.0), 1) ? 1500.0 : 1250.0);
return add(low9_86546, ({ const Value t205672[] = {Value((150.0 * num(a2_86545))), Value((top3_86548 * ({ double t205677 = ({ double t205675 = (0.8 + (0.16 * num(({ const Value t205673[] = {cut3_86547, Value((-0.2)), Value(0.1)}; call(G.ease_267, undefined, t205673, uint32_t(3)); })))); (t205675 + (0.12 * num(({ const Value t205674[] = {cut3_86547, Value(0.24), Value(0.38)}; call(G.ease_267, undefined, t205674, uint32_t(3)); })))); }); (t205677 - (0.3 * num(({ const Value t205676[] = {Value((-num(cut3_86547))), Value(0.28), Value(0.5)}; call(G.ease_267, undefined, t205676, uint32_t(3)); })))); }))), ({ const Value t205678[] = {Value(std::log(num(z_86539))), Value(std::log(2600.0)), Value(std::log(6200.0))}; call(G.ease_267, undefined, t205678, uint32_t(3)); })}; call(G.mix3_265, undefined, t205672, uint32_t(3)); }));
}
// teeth 106320
Value f14297(double a2_86984, Value b_86985, Value y_86986, Value q2_86987, Value P15_86980) { 
{ double x_86988 = a2_86984;
for (; ({ double t207081 = x_86988; (t207081 < (num(b_86985) - 0.5)); }); (void)(x_86988 = (x_86988 + 1.6))) {
(void)({ const Value t207082 = P15_86980; ({ const Value t207083[] = {Value(x_86988), y_86986, Value(0.9), Value(1.0), q2_86987}; invoke(t207082, NM(476), SITE(130659), t207083, uint32_t(5)); }); });
} }
return undefined;
}
// function 108358
Value w14457(const Call& c) { (void)c;     Value e_87594 = c[0]; 
return Value(!equal(e_87594, TX(13217)));
}
// sawgrass 109561
Value w14567(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209199[] = {G.sawgrass_3448}; call(G.soft4_3450, undefined, t209199, uint32_t(1)); });
}
// function 110233
Value w14600(const Call& c) { (void)c;   const Value x_88225 = c.fn->held_()[0]; const Value w_88226 = c.fn->held_()[1];  Value __88231 = c[0]; Value v_88232 = c[1]; 
return listed({listed({x_88225, Value((5.0 + (num(v_88232) * 6.0)))}), listed({add(x_88225, w_88226), Value((5.0 + (num(v_88232) * 6.0)))})});
}
// truckstop 110721
Value w14639(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88550 = c[0]; Value i_88551 = c[1]; Value T6_88552 = c[2]; 
Value P15_88553 = ({ const Value t211167[] = {K2_88550, i_88551, T6_88552}; call(G.begin_3433, undefined, t211167, uint32_t(3)); }); Value q2_88554 = ({ const Value t211168 = T6_88552; ({ const Value t211169[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t211168, NM(559), SITE(133018), t211169, uint32_t(1)); }); }); const Value t211170 = K2_88550; needObject(t211170); Value L5_88555 = get(t211170, NM(207), SITE(133019));
(void)({ const Value t211171 = P15_88553; ({ const Value t211172[] = {Value((-10.0)), Value(0.0), Value(24.0), Value(4.6), q2_88554}; invoke(t211171, NM(476), SITE(133020), t211172, uint32_t(5)); }); });
(void)({ const Value t211173 = P15_88553; ({ const Value t211174[] = {Value((-10.0)), Value(3.4), Value(24.0), Value(1.2), ({ const Value t211175 = T6_88552; ({ const Value t211176[] = {listed({Value(188.0), Value(66.0), Value(58.0)})}; invoke(t211175, NM(559), SITE(133021), t211176, uint32_t(1)); }); })}; invoke(t211173, NM(476), SITE(133022), t211174, uint32_t(5)); }); });
(void)({ const Value t211177 = P15_88553; ({ const Value t211178[] = {TX(13389), Value(2.0), Value(3.66), Value(0.8), ({ const Value t211179 = K2_88550; ({ const Value t211180[] = {G.WHITE17_3422, Value(0.95)}; invoke(t211179, NM(555), SITE(133023), t211180, uint32_t(2)); }); })}; invoke(t211177, NM(39), SITE(133024), t211178, uint32_t(5)); }); });
(void)({ const Value t211181 = P15_88553; ({ const Value t211182[] = {Value((-8.0)), Value(0.8), Value(14.0), Value(2.0), ({ const Value t211183 = K2_88550; ({ const Value t211184[] = {({ const Value t211185 = K2_88550; ({ const Value t211186[] = {({ const Value t211187 = L5_88555; ({ const Value t211188[] = {listed({Value(88.0), Value(106.0), Value(112.0)})}; invoke(t211187, NM(193), SITE(133025), t211188, uint32_t(1)); }); }), G.WARM18_3423, Value((0.85 * num(get(L5_88555, NM(65), SITE(133026)))))}; invoke(t211185, NM(556), SITE(133027), t211186, uint32_t(3)); }); })}; invoke(t211183, NM(555), SITE(133028), t211184, uint32_t(1)); }); })}; invoke(t211181, NM(476), SITE(133029), t211182, uint32_t(5)); }); });
(void)({ const Value t211189 = P15_88553; ({ const Value t211190[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(25.0)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(27.0), Value(25.0)})})}), ({ const Value t211191 = T6_88552; ({ const Value t211192[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; invoke(t211191, NM(559), SITE(133030), t211192, uint32_t(1)); }); }), Value(1.4)}; invoke(t211189, NM(210), SITE(133031), t211190, uint32_t(3)); }); });
(void)({ const Value t211193 = P15_88553; ({ const Value t211194[] = {Value(19.0), Value(22.0), Value(13.0), Value(8.0), ({ const Value t211195 = T6_88552; ({ const Value t211196[] = {listed({Value(52.0), Value(92.0), Value(128.0)})}; invoke(t211195, NM(559), SITE(133032), t211196, uint32_t(1)); }); })}; invoke(t211193, NM(476), SITE(133033), t211194, uint32_t(5)); }); });
(void)({ const Value t211197[] = {K2_88550, P15_88553, TX(12524), Value(25.5), Value(26.4), Value(2.6), get(G.NEON3_3181, NM(1111), SITE(133034))}; call(G.neonText2_3189, undefined, t211197, uint32_t(7)); });
(void)({ const Value t211198[] = {K2_88550, P15_88553, TX(13390), Value(25.5), Value(23.4), Value(1.9), get(G.NEON3_3181, NM(613), SITE(133035))}; call(G.neonText2_3189, undefined, t211198, uint32_t(7)); });
(void)({ const Value t211199[] = {K2_88550, i_88551, Value((num(get(i_88551, NM(493), SITE(133036))) - 5.0)), listed({listed({Value((-32.0)), TX(12527), TX(13066), Value(1.0)}), listed({Value((-52.0)), TX(2243), TX(13391), Value(1.0)}), listed({Value(38.0), TX(12527), TX(11993), Value((-1.0))})})}; call(G.cars4_3436, undefined, t211199, uint32_t(4)); });
(void)({ const Value t211200[] = {K2_88550, P15_88553, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(14.0), Value(5.0)})}), G.WHITE17_3422}; call(G.lampRow_3246, undefined, t211200, uint32_t(4)); });
return undefined;
}
// function 111372
Value w14713(const Call& c) { (void)c;   const double k_89062 = num(c.fn->held_()[0]);  Value v_89067 = c[0]; 
return Value((num(v_89067) * k_89062));
}
// season2 111793
Value w14734(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89145 = c[0]; 
Value d_89146 = ({ const Value t212897[] = {K2_89145}; call(G.doyOf2_3499, undefined, t212897, uint32_t(1)); });
return Value(({ double t212900 = (1.0 - num(({ const Value t212898[] = {d_89146, Value(95.0), Value(112.0)}; call(G.ease_267, undefined, t212898, uint32_t(3)); }))); Jmax(t212900, num(({ const Value t212899[] = {d_89146, Value(285.0), Value(300.0)}; call(G.ease_267, undefined, t212899, uint32_t(3)); }))); }));
}
// folkAt 111805
Value w14738(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89156 = c[0]; Value P15_89157 = c[1]; Value X_89158 = c[2]; Value z_89159 = c[3]; Value o_89160 = c[4]; 
const Value t212916 = K2_89156; needObject(t212916); Value c2_89161 = get(t212916, NM(186), SITE(134216));
(void)({ const Value t212917 = c2_89161; invoke(t212917, NM(35), SITE(134217), nullptr, uint32_t(0)); });
(void)({ const Value t212918 = c2_89161; ({ const Value t212919[] = {Value(0.0), Value(({ Value t212923 = ({ const Value t212920 = P15_89157; ({ const Value t212921[] = {Value(0.0)}; invoke(t212920, NM(560), SITE(134218), t212921, uint32_t(1)); }); }); (num(t212923) - num(element(({ const Value t212922[] = {K2_89156, X_89158, z_89159}; call(G.foot4_3237, undefined, t212922, uint32_t(3)); }), 1.0))); }))}; invoke(t212918, NM(187), SITE(134219), t212919, uint32_t(2)); }); });
(void)({ const Value t212924 = K2_89156; ({ const Value t212925[] = {X_89158, z_89159, o_89160}; invoke(t212924, NM(505), SITE(134220), t212925, uint32_t(3)); }); });
(void)({ const Value t212926 = c2_89161; invoke(t212926, NM(40), SITE(134221), nullptr, uint32_t(0)); });
return undefined;
}
// function 112629
Value w14780(const Call& c) { (void)c;     Value __89441 = c[0]; Value e_89442 = c[1]; 
return listed({listed({Value(((-20.8) + (num(e_89442) * 1.6))), Value(4.0)}), listed({Value(((-19.0) + (num(e_89442) * 1.46))), Value(5.7)})});
}
// grandhotel 112766
Value w14791(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89518 = c[0]; Value i_89519 = c[1]; Value T6_89520 = c[2]; 
Value P15_89521 = ({ const Value t213877[] = {K2_89518, i_89519, T6_89520}; call(G.PT3_3497, undefined, t213877, uint32_t(3)); }); const Value t213878 = T6_89520; needObject(t213878); Value mat5_89522 = get(t213878, NM(559), SITE(134699)); Value wall6_89523 = ({ const Value t213879[] = {listed({Value(206.0), Value(198.0), Value(186.0)})}; call(mat5_89522, undefined, t213879, uint32_t(1)); }); Value tile2_89524 = ({ const Value t213880[] = {listed({Value(176.0), Value(84.0), Value(62.0)})}; call(mat5_89522, undefined, t213880, uint32_t(1)); }); Value terra_89525 = ({ const Value t213881[] = {listed({Value(196.0), Value(112.0), Value(82.0)})}; call(mat5_89522, undefined, t213881, uint32_t(1)); }); Value dk_89526 = listed({Value(84.0), Value(80.0), Value(78.0)});
(void)({ const Value t213882 = P15_89521; ({ const Value t213883[] = {Value((-42.0)), Value(0.0), Value(84.0), Value(15.0), wall6_89523}; invoke(t213882, NM(476), SITE(134700), t213883, uint32_t(5)); }); });
(void)({ const Value t213884 = P15_89521; ({ const Value t213885[] = {listed({listed({Value((-43.0)), Value(14.8)}), listed({Value((-40.0)), Value(18.6)}), listed({Value(40.0), Value(18.6)}), listed({Value(43.0), Value(14.8)})}), tile2_89524}; invoke(t213884, NM(562), SITE(134701), t213885, uint32_t(2)); }); });
(void)({ const Value t213886[] = {K2_89518, P15_89521, Value((-41.0)), Value(5.4), Value(82.0), Value(9.0), Value(24.0), Value(2.0), dk_89526, Value(double(i32(num(get(i_89519, NM(492), SITE(134702)))) & i32(1023.0))), Value(0.44), Value(0.6)}; call(G.grid_3505, undefined, t213886, uint32_t(12)); });
{ double e_89527 = 0.0;
for (; (e_89527 < 17.0); (e_89527 = (e_89527 + 1.0))) {
{
double x_89528 = ((-40.0) + (e_89527 * 5.0));
if ((std::fabs(x_89528) < 7.0)) {
continue;
}
(void)({ const Value t213888 = P15_89521; ({ const Value t213889[] = {listed({listed({Value((x_89528 - 1.6)), Value(0.2)}), listed({Value((x_89528 - 1.6)), Value(2.6)}), listed({Value((x_89528 - 1.5)), Value(4.2), Value(x_89528), Value(4.3)}), listed({Value((x_89528 + 1.5)), Value(4.2), Value((x_89528 + 1.6)), Value(2.6)}), listed({Value((x_89528 + 1.6)), Value(0.2)})}), ({ const Value t213890 = K2_89518; ({ const Value t213891[] = {({ const Value t213892 = K2_89518; ({ const Value t213893[] = {({ const Value t213894 = get(K2_89518, NM(207), SITE(134703)); ({ const Value t213895[] = {listed({Value(104.0), Value(90.0), Value(78.0)})}; invoke(t213894, NM(193), SITE(134704), t213895, uint32_t(1)); }); }), G.WARM19_3489, Value((0.6 * num(get(get(K2_89518, NM(207), SITE(134705)), NM(65), SITE(134706)))))}; invoke(t213892, NM(556), SITE(134707), t213893, uint32_t(3)); }); })}; invoke(t213890, NM(555), SITE(134708), t213891, uint32_t(1)); }); })}; invoke(t213888, NM(747), SITE(134709), t213889, uint32_t(2)); }); });
}
} }
(void)({ const Value t213896 = P15_89521; ({ const Value t213897[] = {Value((-42.4)), Value(4.9), Value(84.8), Value(0.5), terra_89525, Value(false)}; invoke(t213896, NM(476), SITE(134710), t213897, uint32_t(6)); }); });
(void)({ const Value t213898 = P15_89521; ({ const Value t213899[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(21.0), wall6_89523}; invoke(t213898, NM(476), SITE(134711), t213899, uint32_t(5)); }); });
(void)({ const Value t213900 = P15_89521; ({ const Value t213901[] = {listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-4.6)), Value(9.4), Value(0.0), Value(9.6)}), listed({Value(4.6), Value(9.4), Value(5.0), Value(5.0)}), listed({Value(5.0), Value(0.0)})}), terra_89525}; invoke(t213900, NM(747), SITE(134712), t213901, uint32_t(2)); }); });
(void)({ const Value t213902 = P15_89521; ({ const Value t213903[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(5.0)}), listed({Value((-3.4)), Value(8.2), Value(0.0), Value(8.3)}), listed({Value(3.4), Value(8.2), Value(3.8), Value(5.0)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t213904 = K2_89518; ({ const Value t213905[] = {({ const Value t213906 = K2_89518; ({ const Value t213907[] = {({ const Value t213908 = get(K2_89518, NM(207), SITE(134713)); ({ const Value t213909[] = {listed({Value(92.0), Value(78.0), Value(68.0)})}; invoke(t213908, NM(193), SITE(134714), t213909, uint32_t(1)); }); }), G.WARM19_3489, Value((0.75 * num(get(get(K2_89518, NM(207), SITE(134715)), NM(65), SITE(134716)))))}; invoke(t213906, NM(556), SITE(134717), t213907, uint32_t(3)); }); })}; invoke(t213904, NM(555), SITE(134718), t213905, uint32_t(1)); }); })}; invoke(t213902, NM(747), SITE(134719), t213903, uint32_t(2)); }); });
(void)({ const Value t213910 = P15_89521; ({ const Value t213911[] = {listed({listed({Value((-8.6)), Value(21.0)}), listed({Value((-8.4)), Value(28.0), Value(0.0), Value(28.6)}), listed({Value(8.4), Value(28.0), Value(8.6), Value(21.0)})}), tile2_89524}; invoke(t213910, NM(747), SITE(134720), t213911, uint32_t(2)); }); });
(void)({ const Value t213912 = P15_89521; ({ const Value t213913[] = {Value((-1.6)), Value(28.2), Value(3.2), Value(3.4), wall6_89523}; invoke(t213912, NM(476), SITE(134721), t213913, uint32_t(5)); }); });
(void)({ const Value t213914 = P15_89521; ({ const Value t213915[] = {listed({listed({Value((-2.0)), Value(31.6)}), listed({Value(0.0), Value(34.6)}), listed({Value(2.0), Value(31.6)})}), tile2_89524}; invoke(t213914, NM(562), SITE(134722), t213915, uint32_t(2)); }); });
for (Walk t213916(listed({Value((-1.0)), Value(1.0)})); t213916.next();) { Value d_89529 = t213916.now();
{
double x_89530 = (num(d_89529) * 17.0);
(void)({ const Value t213917 = P15_89521; ({ const Value t213918[] = {Value((x_89530 - 3.4)), Value(0.0), Value(6.8), Value(38.0), wall6_89523}; invoke(t213917, NM(476), SITE(134723), t213918, uint32_t(5)); }); });
(void)({ const Value t213919 = P15_89521; ({ const Value t213920[] = {Value((x_89530 + 1.4)), Value(0.0), Value(2.0), Value(38.0), ({ const Value t213921[] = {K2_89518, Value(0.1)}; call(G.dark3_3498, undefined, t213921, uint32_t(2)); }), Value(false)}; invoke(t213919, NM(476), SITE(134724), t213920, uint32_t(6)); }); });
{ double e_89531 = 0.0;
for (; (e_89531 < 5.0); (e_89531 = (e_89531 + 1.0))) {
(void)({ const Value t213923 = P15_89521; ({ const Value t213924[] = {Value((x_89530 - 0.8)), Value((6.0 + (e_89531 * 5.6))), Value(1.6), Value(2.6), ({ const Value t213925[] = {K2_89518, ({ const Value t213926[] = {get(i_89519, NM(492), SITE(134725)), Value(e_89531), d_89529}; call(G.hash_268, undefined, t213926, uint32_t(3)); })}; call(G.pane7_3185, undefined, t213925, uint32_t(2)); }), Value(false)}; invoke(t213923, NM(476), SITE(134726), t213924, uint32_t(6)); }); });
} }
(void)({ const Value t213927 = P15_89521; ({ const Value t213928[] = {Value((x_89530 - 4.2)), Value(33.4), Value(8.4), Value(0.8), terra_89525}; invoke(t213927, NM(476), SITE(134727), t213928, uint32_t(5)); }); });
(void)({ const Value t213929 = P15_89521; ({ const Value t213930[] = {listed({listed({Value((x_89530 - 1.8)), Value(34.4)}), listed({Value((x_89530 - 1.8)), Value(36.0)}), listed({Value(x_89530), Value(38.0), Value((x_89530 + 1.8)), Value(36.0)}), listed({Value((x_89530 + 1.8)), Value(34.4)})}), ({ const Value t213931[] = {K2_89518, Value(0.3)}; call(G.pane7_3185, undefined, t213931, uint32_t(2)); })}; invoke(t213929, NM(747), SITE(134728), t213930, uint32_t(2)); }); });
(void)({ const Value t213932 = P15_89521; ({ const Value t213933[] = {listed({listed({Value((x_89530 - 3.8)), Value(38.0)}), listed({Value((x_89530 - 1.6)), Value(43.0)}), listed({Value(x_89530), Value(48.6)}), listed({Value((x_89530 + 1.6)), Value(43.0)}), listed({Value((x_89530 + 3.8)), Value(38.0)})}), tile2_89524}; invoke(t213932, NM(562), SITE(134729), t213933, uint32_t(2)); }); });
(void)({ const Value t213934 = P15_89521; ({ const Value t213935[] = {listed({listed({listed({Value(x_89530), Value(48.6)}), listed({Value(x_89530), Value(50.6)})})}), ({ const Value t213936[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; call(mat5_89522, undefined, t213936, uint32_t(1)); }), Value(1.1)}; invoke(t213934, NM(210), SITE(134730), t213935, uint32_t(3)); }); });
}
}
if (less(get(get(K2_89518, NM(207), SITE(134731)), NM(65), SITE(134732)), Value(0.01), 1)) {
for (Walk t213937(listed({Value((-17.0)), Value(0.0), Value(17.0)})); t213937.next();) { Value x_89532 = t213937.now();
(void)({ const Value t213938[] = {K2_89518, ({ const Value t213939 = P15_89521; ({ const Value t213940[] = {x_89532}; invoke(t213939, NM(477), SITE(134733), t213940, uint32_t(1)); }); }), ({ const Value t213941 = P15_89521; ({ const Value t213942[] = {Value(34.0)}; invoke(t213941, NM(560), SITE(134734), t213942, uint32_t(1)); }); }), Value((13.0 * num(get(P15_89521, NM(302), SITE(134735))))), listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.3 * num(get(get(K2_89518, NM(207), SITE(134736)), NM(65), SITE(134737)))))}; call(G.glow3_3187, undefined, t213938, uint32_t(6)); });
}
}
for (Walk t213943(listed({Value((-48.0)), Value((-28.0)), Value(28.0), Value(48.0)})); t213943.next();) { Value x_89533 = t213943.now();
(void)({ double t213946 = double(i32(num(add(get(i_89519, NM(492), SITE(134738)), x_89533))) & i32(1023.0)); Value t213947 = ({ const Value t213944 = T6_89520; ({ const Value t213945[] = {G.LEAF2_3492}; invoke(t213944, NM(559), SITE(134739), t213945, uint32_t(1)); }); }); f3303(K2_89518, P15_89521, x_89533, Value(12.0), Value(t213946), t213947, (truthy(double(i32(num(x_89533)) & i32(4.0))) ? TX(2240) : TX(2247))); });
}
(void)({ const Value t213948[] = {K2_89518, P15_89521, ({ const Value t213949 = global(NM(122), SITE(134740)); ({ const Value t213950[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14792, "", 2, {}, 2))}; invoke(t213949, NM(123), SITE(134741), t213950, uint32_t(2)); }); }), G.WARM19_3489, Value(1.0), Value(2.0)}; call(G.lampRow_3246, undefined, t213948, uint32_t(6)); });
return undefined;
}
// springpool 113006
Value w14810(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89671 = c[0]; Value i_89672 = c[1]; Value T6_89673 = c[2]; 
const Value t214410 = K2_89671; needObject(t214410); Value c2_89674 = get(t214410, NM(186), SITE(134979)); Value L5_89675 = get(t214410, NM(207), SITE(134980)); Value css12_89676 = get(t214410, NM(555), SITE(134981)); Value mixc18_89677 = get(t214410, NM(556), SITE(134982)); const Value t214411 = T6_89673; needObject(t214411); Value r4_89678 = get(t214411, NM(61), SITE(134983)); Value X_89679 = get(i_89672, NM(103), SITE(134984)); double zf_89680 = 122.0; double zn_89681 = 58.0; Value sd_89682 = get(get(K2_89671, NM(500), SITE(134985)), NM(492), SITE(134986)); Value H7_89683 = ({ const Value t214412[] = {K2_89671, X_89679}; call(G.levOf_3525, undefined, t214412, uint32_t(2)); }); Value at19_89684 = Value(function(w14811, "at19", 2, {K2_89671, X_89679, H7_89683}, 2));
Value y02_89687 = element(({ const Value t214413[] = {Value(0.0), Value(zf_89680)}; call(at19_89684, undefined, t214413, uint32_t(2)); }), 1.0); Value y12_89688 = element(({ const Value t214414[] = {Value(0.0), Value(zn_89681)}; call(at19_89684, undefined, t214414, uint32_t(2)); }), 1.0); Value sky3_89689 = (truthy(get(L5_89675, NM(602), SITE(134990))) ? ({ const Value t214415[] = {get(L5_89675, NM(579), SITE(134987)), get(L5_89675, NM(13), SITE(134988)), Value(0.3)}; call(mixc18_89677, undefined, t214415, uint32_t(3)); }) : get(L5_89675, NM(579), SITE(134989)));
(void)f14813(1.06, c2_89674, at19_89684, sd_89682, i_89672, zn_89681, zf_89680);
(void)({ const Value t214418 = ({ const Value t214416 = T6_89673; ({ const Value t214417[] = {listed({Value(222.0), Value(212.0), Value(184.0)})}; invoke(t214416, NM(559), SITE(134991), t214417, uint32_t(1)); }); }); set(c2_89674, NM(27), t214418, SITE(134992)); t214418; });
(void)({ const Value t214419 = c2_89674; invoke(t214419, NM(204), SITE(134993), nullptr, uint32_t(0)); });
(void)f14813(1.0, c2_89674, at19_89684, sd_89682, i_89672, zn_89681, zf_89680);
Value g_89690 = ({ const Value t214420 = c2_89674; ({ const Value t214421[] = {Value(0.0), y02_89687, Value(0.0), y12_89688}; invoke(t214420, NM(301), SITE(134994), t214421, uint32_t(4)); }); });
(void)({ const Value t214422 = g_89690; ({ const Value t214423[] = {Value(0.0), ({ const Value t214424[] = {({ const Value t214425[] = {({ const Value t214426[] = {({ const Value t214427 = L5_89675; ({ const Value t214428[] = {listed({Value(72.0), Value(158.0), Value(164.0)})}; invoke(t214427, NM(193), SITE(134995), t214428, uint32_t(1)); }); }), sky3_89689, Value(0.22)}; call(mixc18_89677, undefined, t214426, uint32_t(3)); }), get(L5_89675, NM(104), SITE(134996)), Value(0.12)}; call(mixc18_89677, undefined, t214425, uint32_t(3)); })}; call(css12_89676, undefined, t214424, uint32_t(1)); })}; invoke(t214422, NM(45), SITE(134997), t214423, uint32_t(2)); }); });
(void)({ const Value t214429 = g_89690; ({ const Value t214430[] = {Value(1.0), ({ const Value t214431[] = {({ const Value t214432[] = {({ const Value t214433 = L5_89675; ({ const Value t214434[] = {listed({Value(158.0), Value(216.0), Value(200.0)})}; invoke(t214433, NM(193), SITE(134998), t214434, uint32_t(1)); }); }), sky3_89689, Value(0.14)}; call(mixc18_89677, undefined, t214432, uint32_t(3)); })}; call(css12_89676, undefined, t214431, uint32_t(1)); })}; invoke(t214429, NM(45), SITE(134999), t214430, uint32_t(2)); }); });
(void)({ const Value t214435 = g_89690; set(c2_89674, NM(27), t214435, SITE(135000)); t214435; });
(void)({ const Value t214436 = c2_89674; invoke(t214436, NM(204), SITE(135001), nullptr, uint32_t(0)); });
const Value t214438 = listOf(({ const Value t214437[] = {Value(4.0), Value(88.0)}; call(at19_89684, undefined, t214437, uint32_t(2)); })); Value cx_89691 = element(t214438, 0.0); Value cy_89692 = element(t214438, 1.0); double m3_89693 = ({ Value t214439 = get(K2_89671, NM(116), SITE(135002)); (num(t214439) / num(add(Value(88.0), get(K2_89671, NM(587), SITE(135003))))); });
for (Walk t214440(listed({listed({Value(1.0), listed({Value(48.0), Value(150.0), Value(176.0)}), Value(0.55)}), listed({Value(0.66), listed({Value(28.0), Value(112.0), Value(160.0)}), Value(0.6)}), listed({Value(0.34), listed({Value(20.0), Value(74.0), Value(130.0)}), Value(0.65)})})); t214440.next();) { const Value t214441 = listOf(t214440.now()); Value k_89703 = element(t214441, 0.0); Value q2_89704 = element(t214441, 1.0); Value a2_89705 = element(t214441, 2.0);
{
(void)({ const Value t214442 = c2_89674; invoke(t214442, NM(119), SITE(135004), nullptr, uint32_t(0)); });
(void)({ const Value t214443 = c2_89674; ({ const Value t214444[] = {cx_89691, cy_89692, Value(((25.0 * num(k_89703)) * m3_89693)), Value(((({ double t214445 = ((4.6 * num(k_89703)) * m3_89693); (t214445 * (num(y12_89688) - num(y02_89687))); }) / (30.0 * m3_89693)) + 1.0)), Value(0.0), Value(0.0), Value(G.TAU45_3487)}; invoke(t214443, NM(324), SITE(135005), t214444, uint32_t(7)); }); });
(void)({ const Value t214450 = ({ const Value t214446[] = {({ const Value t214447[] = {({ const Value t214448 = L5_89675; ({ const Value t214449[] = {q2_89704}; invoke(t214448, NM(193), SITE(135006), t214449, uint32_t(1)); }); }), get(L5_89675, NM(104), SITE(135007)), Value(0.1)}; call(mixc18_89677, undefined, t214447, uint32_t(3)); }), a2_89705}; call(css12_89676, undefined, t214446, uint32_t(2)); }); set(c2_89674, NM(27), t214450, SITE(135008)); t214450; });
(void)({ const Value t214451 = c2_89674; invoke(t214451, NM(204), SITE(135009), nullptr, uint32_t(0)); });
}
}
{ double e_89706 = 0.0;
for (; (e_89706 < 7.0); (e_89706 = (e_89706 + 1.0))) {
{
const Value t214457 = listOf(({ const Value t214453[] = {Value(((num(({ const Value t214454[] = {Value(e_89706)}; call(r4_89678, undefined, t214454, uint32_t(1)); })) - 0.5) * 60.0)), ({ const Value t214455[] = {Value((zn_89681 + 12.0)), Value((zf_89680 - 16.0)), ({ const Value t214456[] = {Value((e_89706 + 10.0))}; call(r4_89678, undefined, t214456, uint32_t(1)); })}; call(G.mix3_265, undefined, t214455, uint32_t(3)); })}; call(at19_89684, undefined, t214453, uint32_t(2)); })); Value px3_89707 = element(t214457, 0.0); Value py2_89708 = element(t214457, 1.0);
(void)({ const Value t214460 = ({ const Value t214458[] = {({ const Value t214459[] = {get(L5_89675, NM(49), SITE(135010)), G.WHITE18_3488, Value((0.5 * num(get(L5_89675, NM(576), SITE(135011)))))}; call(mixc18_89677, undefined, t214459, uint32_t(3)); }), Value(((0.3 * num(get(L5_89675, NM(576), SITE(135012)))) + 0.05))}; call(css12_89676, undefined, t214458, uint32_t(2)); }); set(c2_89674, NM(27), t214460, SITE(135013)); t214460; });
(void)({ const Value t214461 = c2_89674; ({ const Value t214462[] = {add(px3_89707, Value((2.0 * std::sin(({ double t214463 = (num(get(K2_89671, NM(502), SITE(135014))) * 0.7); (t214463 + e_89706); }))))), py2_89708, Value((9.0 + (9.0 * num(({ const Value t214464[] = {Value((e_89706 + 20.0))}; call(r4_89678, undefined, t214464, uint32_t(1)); }))))), Value(0.9)}; invoke(t214461, NM(46), SITE(135015), t214462, uint32_t(4)); }); });
}
} }
if (truthy(({ const bool t214467 = (less(({ const Value t214465[] = {K2_89671}; call(G.doyOf2_3499, undefined, t214465, uint32_t(1)); }), Value(80.0), 0) || less(({ const Value t214466[] = {K2_89671}; call(G.doyOf2_3499, undefined, t214466, uint32_t(1)); }), Value(320.0), 1)); t214467 ? Value(t214467) : Value(double(i32(num(get(i_89672, NM(492), SITE(135016)))) & i32(1.0))); }))) {
{ double e_89709 = 0.0;
for (; (e_89709 < 3.0); (e_89709 = (e_89709 + 1.0))) {
{
double z_89710 = (74.0 + (e_89709 * 13.0)); const Value t214472 = listOf(({ const Value t214469[] = {({ Value t214471 = get(K2_89671, NM(502), SITE(135017)); add(t214471, Value((num(({ const Value t214470[] = {Value((30.0 + e_89709))}; call(r4_89678, undefined, t214470, uint32_t(1)); })) * 90.0))); }), Value(0.35), Value(13.0)}; call(G.turn_3465, undefined, t214469, uint32_t(3)); })); Value u_89711 = element(t214472, 0.0); Value dir_89712 = element(t214472, 1.0); const Value t214474 = listOf(({ const Value t214473[] = {add(Value(((-8.0) + (e_89709 * 11.0))), u_89711), Value(z_89710)}; call(at19_89684, undefined, t214473, uint32_t(2)); })); Value x_89713 = element(t214474, 0.0); Value y_89714 = element(t214474, 1.0);
(void)({ double t214476 = ({ Value t214475 = get(K2_89671, NM(116), SITE(135018)); (num(t214475) / num(add(Value(z_89710), get(K2_89671, NM(587), SITE(135019))))); }); f3378(K2_89671, x_89713, y_89714, t214476, dir_89712, (1.0 - (0.28 * double((e_89709 == 2.0)))), T6_89673); });
}
} }
}
Value P15_89694 = ({ Arr* t214477 = array(4); t214477->push(K2_89671); spread(t214477, ({ const Value t214478[] = {Value(26.0), Value(70.0)}; call(at19_89684, undefined, t214478, uint32_t(2)); })); t214477->push(Value(({ Value t214479 = get(K2_89671, NM(116), SITE(135020)); (num(t214479) / num(add(Value(70.0), get(K2_89671, NM(587), SITE(135021))))); }))); t214477->push(get(T6_89673, NM(49), SITE(135022))); const Value t214477r = call(G.pen5_3186, undefined, t214477->a, uint32_t(t214477->n)); keep(t214477); t214477r; });
(void)({ const Value t214480 = P15_89694; ({ const Value t214481[] = {Value((-6.0)), Value((-0.4)), Value(14.0), Value(1.1), ({ const Value t214482 = T6_89673; ({ const Value t214483[] = {listed({Value(176.0), Value(158.0), Value(130.0)})}; invoke(t214482, NM(559), SITE(135023), t214483, uint32_t(1)); }); })}; invoke(t214480, NM(476), SITE(135024), t214481, uint32_t(5)); }); });
(void)({ const Value t214484 = P15_89694; ({ const Value t214485[] = {({ Arr* t214486 = array(5); t214486->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-9.0)), Value((-0.5))})})); t214486->push(listed({listed({Value((-6.0)), Value(1.7)}), listed({Value((-9.0)), Value(0.4)})})); t214486->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.0)), Value(1.7)})})); spread(t214486, ({ const Value t214487[] = {P15_89694, Value((-5.0)), Value(8.0), Value(7.0), Value(0.7), Value(1.7)}; call(G.rows__3536, undefined, t214487, uint32_t(6)); })); t214486->push(listed({listed({Value((-5.0)), Value(1.7)}), listed({Value(8.0), Value(1.7)})})); Value{t214486}; }), ({ const Value t214488 = T6_89673; ({ const Value t214489[] = {listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t214488, NM(559), SITE(135025), t214489, uint32_t(1)); }); }), Value(1.2)}; invoke(t214484, NM(210), SITE(135026), t214485, uint32_t(3)); }); });
if (truthy(({ const Value t214490[] = {K2_89671}; call(G.day13_3501, undefined, t214490, uint32_t(1)); }))) {
{
{ double e_89715 = 0.0;
for (; (e_89715 < 4.0); (e_89715 = (e_89715 + 1.0))) {
(void)({ const Value t214492[] = {K2_89671, P15_89694, Value(((-4.0) + (e_89715 * 2.7))), Value(0.7), ({ const Value t214493 = T6_89673; ({ const Value t214494[] = {({ Value t214496 = G.SHADE_3429; element(t214496, Jmod(num(({ double t214495 = e_89715; add(Value(t214495), get(i_89672, NM(492), SITE(135027))); })), 6.0)); })}; invoke(t214493, NM(559), SITE(135028), t214494, uint32_t(1)); }); }), ({ const Value t214497 = T6_89673; ({ const Value t214498[] = {({ Value t214499 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t214499, double(i32(e_89715) & i32(1.0))); })}; invoke(t214497, NM(559), SITE(135029), t214498, uint32_t(1)); }); }), Value(double(i32(e_89715) & i32(1.0)))}; call(G.body_3506, undefined, t214492, uint32_t(7)); });
} }
{ double e_89716 = 0.0;
for (; (e_89716 < 5.0); (e_89716 = (e_89716 + 1.0))) {
{
double z_89717 = (68.0 + (e_89716 * 8.0)); const Value t214504 = listOf(({ const Value t214501[] = {Value(({ double t214503 = ((-28.0) + (e_89716 * 9.0)); (t214503 + (2.0 * std::sin(({ double t214502 = (num(get(K2_89671, NM(502), SITE(135030))) * 0.3); (t214502 + e_89716); })))); })), Value(z_89717)}; call(at19_89684, undefined, t214501, uint32_t(2)); })); Value x_89718 = element(t214504, 0.0); Value y_89719 = element(t214504, 1.0); double q2_89720 = ({ Value t214505 = get(K2_89671, NM(116), SITE(135031)); (num(t214505) / num(add(Value(z_89717), get(K2_89671, NM(587), SITE(135032))))); });
(void)({ const Value t214508 = ({ const Value t214506 = T6_89673; ({ const Value t214507[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; invoke(t214506, NM(559), SITE(135033), t214507, uint32_t(1)); }); }); set(c2_89674, NM(27), t214508, SITE(135034)); t214508; });
(void)({ const Value t214509 = c2_89674; invoke(t214509, NM(119), SITE(135035), nullptr, uint32_t(0)); });
(void)({ const Value t214510 = c2_89674; ({ const Value t214511[] = {x_89718, Value((num(y_89719) - (0.2 * q2_89720))), Value((0.17 * q2_89720)), Value(0.0), Value(G.TAU45_3487)}; invoke(t214510, NM(275), SITE(135036), t214511, uint32_t(5)); }); });
(void)({ const Value t214512 = c2_89674; invoke(t214512, NM(204), SITE(135037), nullptr, uint32_t(0)); });
if (truthy(double(i32(e_89716) & i32(1.0)))) {
{
(void)({ const Value t214516 = ({ const Value t214513 = T6_89673; ({ const Value t214514[] = {({ Value t214515 = G.SHADE_3429; element(t214515, Jmod(e_89716, 6.0)); })}; invoke(t214513, NM(559), SITE(135038), t214514, uint32_t(1)); }); }); set(c2_89674, NM(27), t214516, SITE(135039)); t214516; });
(void)({ const Value t214517 = c2_89674; invoke(t214517, NM(119), SITE(135040), nullptr, uint32_t(0)); });
(void)({ const Value t214518 = c2_89674; ({ const Value t214519[] = {add(x_89718, Value((0.8 * q2_89720))), y_89719, Value((0.62 * q2_89720)), Value((0.16 * q2_89720)), Value(0.0), Value(0.0), Value(G.TAU45_3487)}; invoke(t214518, NM(324), SITE(135041), t214519, uint32_t(7)); }); });
(void)({ const Value t214520 = c2_89674; invoke(t214520, NM(204), SITE(135042), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// day14 114235
Value w14942(const Call& c) { (void)c;     Value e_90481 = c[0]; 
return Value(less(get(e_90481, NM(65), SITE(136330)), Value(0.6), 0));
}
// snow 114335
Value w14959(const Call& c) { (void)c;      
return Value(9000.0);
}
// place3 115213
Value w15011(const Call& c) { Globals& G = *now_; (void)c;     Value g_90604 = c[0]; Value t_90605 = c[1]; 
double q2_90606 = (num(t_90605) - num(get(g_90604, NM(174), SITE(136437))));
return listed({({ Value t216999 = get(g_90604, NM(477), SITE(136438)); add(t216999, Value((num(get(g_90604, NM(7), SITE(136439))) * q2_90606))); }), Value(Jmax(0.0, ({ double t217000 = (num(get(g_90604, NM(8), SITE(136440))) * q2_90606); (t217000 - (((G.G9_3589 / 2.0) * q2_90606) * q2_90606)); })))});
}
// line 115685
Value w15062(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_90786 = c[0]; Value v_90787 = c[1]; Value t217285 = c[2]; if (t217285.undef()) t217285 = Value(0.0); Value w_90788 = t217285; Value t217286 = c[3]; if (t217286.undef()) t217286 = Value(1.0); Value a2_90789 = t217286; 
(void)({ const Value t217287 = self; ({ const Value t217288[] = {l_90786}; invoke(t217287, NM(314), SITE(136663), t217288, uint32_t(1)); }); });
if (truthy(v_90787)) {
(void)({ Value t217294 = get(self, NM(186), SITE(136667)); ({ const Value t217293 = (!truthy(({ const Value t217291 = global(NM(122), SITE(136665)); ({ const Value t217292[] = {v_90787}; invoke(t217291, NM(785), SITE(136666), t217292, uint32_t(1)); }); })) ? v_90787 : ({ const Value t217289 = self; ({ const Value t217290[] = {v_90787, a2_90789}; invoke(t217289, NM(806), SITE(136664), t217290, uint32_t(2)); }); })); set(t217294, NM(289), t217293, SITE(136668)); t217293; }); });
} else {
(void)({ const Value t217295 = self; ({ const Value t217296[] = {(equal(a2_90789, Value(1.0)) ? Value(0.34) : a2_90789)}; invoke(t217295, NM(190), SITE(136669), t217296, uint32_t(1)); }); });
}
(void)({ Value t217298 = get(self, NM(186), SITE(136671)); ({ const double t217297 = Jmax(num(w_90788), (0.8 * num(get(self, NM(185), SITE(136670))))); set(t217298, NM(290), Value(t217297), SITE(136672)); t217297; }); });
(void)({ const Value t217299 = get(self, NM(186), SITE(136673)); invoke(t217299, NM(291), SITE(136674), nullptr, uint32_t(0)); });
return undefined;
}
// function 116119
Value w15107(const Call& c) { (void)c;     Value a2_91080 = c[0]; Value b_91081 = c[1]; 
return Value(({ Value t217825 = element(a2_91080, 0.0); (num(t217825) - num(element(b_91081, 0.0))); }));
}
// hx6 120733
Value w15405(const Call& c) { (void)c;     Value v_92377 = c[0]; 
return (equal(Value(kindOf(v_92377)), TX(523)) ? ({ const Value t221066 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t221067[] = {Value(function(w15406, "", 1, {v_92377}, 2))}; invoke(t221066, NM(16), SITE(138773), t221067, uint32_t(1)); }); }) : v_92377);
}
// function 122346
Value w15560(const Call& c) { (void)c;     const Value t222820 = listOf(c[0]); Value k_93221 = element(t222820, 0.0); const Value t222821 = listOf(element(t222820, 1.0)); Value a2_93222 = element(t222821, 0.0); Value b_93223 = element(t222821, 1.0); 
return listed({k_93221, Value(function(w15561, "", 3, {a2_93222, b_93223, k_93221}, 2))});
}
// tex 122926
Value w15591(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93379 = c[0]; Value kind3_93380 = c[1]; Value px3_93381 = c[2]; 
Value key7_93382 = ({ Value t223120 = add(kind3_93380, px3_93381); add(t223120, Value(equal(get(get(K2_93379, NM(186), SITE(139877)), NM(522), SITE(139878)), Value(true)))); });
if (isIn(key7_93382, G.TEX_3979)) {
return element(G.TEX_3979, key7_93382);
}
Value o_93383 = ({ const Value t223121[] = {Value((16.0 * num(px3_93381))), Value((32.0 * num(px3_93381)))}; call(G.can3_3980, undefined, t223121, uint32_t(2)); }); Value g_93384 = ({ Value t223123; t223123 = ({ const Value t223124 = o_93383; if (t223124.none()) goto L223122; const Value t223125 = get(t223124, NM(43), SITE(139879)); if (t223125.none()) goto L223122; ({ const Value t223126[] = {TX(20)}; call(t223125, t223124, t223126, uint32_t(1)); }); }); L223122: t223123; });
if ((!truthy(g_93384) || !truthy(get(get(K2_93379, NM(186), SITE(139880)), NM(3259), SITE(139881))))) {
return ({ const Value t223127 = null; put(G.TEX_3979, key7_93382, t223127); t223127; });
}

{ double e_93389 = 0.0;
for (; (e_93389 < 32.0); (e_93389 = (e_93389 + 1.0))) {
{ double k_93390 = 0.0;
for (; (k_93390 < 16.0); (k_93390 = (k_93390 + 1.0))) {
{
Value v_93391 = ({ double t223130 = e_93389; f15592(t223130, k_93390, 1.0); }); double x_93392 = (k_93390 * num(px3_93381)); double y_93393 = (e_93389 * num(px3_93381));
if (equal(kind3_93380, TX(2396))) {
{
(void)({ const Value t223131 = glue({TX(218), Value(double(i32((30.0 + (40.0 * num(v_93391)))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (40.0 * num(v_93391)))) | i32(0.0))), TX(1), Value(double(i32((56.0 + (40.0 * num(v_93391)))) | i32(0.0))), TX(2790)}); set(g_93384, NM(27), t223131, SITE(139882)); t223131; });
(void)({ const Value t223132 = g_93384; ({ const Value t223133[] = {Value((x_93392 + (num(px3_93381) * 0.2))), Value((y_93393 + (num(px3_93381) * 0.24))), Value((num(px3_93381) * 0.6)), Value((num(px3_93381) * 0.54))}; invoke(t223132, NM(46), SITE(139883), t223133, uint32_t(4)); }); });
}
} else {
if (equal(kind3_93380, TX(2397))) {
{
(void)({ const Value t223134 = glue({TX(218), Value(double(i32((34.0 + (34.0 * num(v_93391)))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (34.0 * num(v_93391)))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (34.0 * num(v_93391)))) | i32(0.0))), TX(13663)}); set(g_93384, NM(27), t223134, SITE(139884)); t223134; });
(void)({ const Value t223135 = g_93384; ({ const Value t223136[] = {Value(x_93392), Value((y_93393 + (num(px3_93381) * 0.3))), px3_93381, Value((num(px3_93381) * 0.5))}; invoke(t223135, NM(46), SITE(139885), t223136, uint32_t(4)); }); });
if (less(px3_93381, Value(7.0), 1)) {
{
(void)({ const Value t223137 = TX(13664); set(g_93384, NM(27), t223137, SITE(139886)); t223137; });
(void)({ const Value t223138 = g_93384; ({ const Value t223139[] = {Value(x_93392), Value((y_93393 + (num(px3_93381) * 0.3))), Value((num(px3_93381) * 0.06)), Value((num(px3_93381) * 0.5))}; invoke(t223138, NM(46), SITE(139887), t223139, uint32_t(4)); }); });
}
}
}
} else {
if (equal(kind3_93380, TX(2395))) {
{
(void)({ const Value t223140 = (less(v_93391, Value(0.5), 0) ? glue({TX(13665), Value((0.05 + (0.2 * num(v_93391)))), TX(22)}) : glue({TX(13666), Value((0.12 * (num(v_93391) - 0.5))), TX(22)})); set(g_93384, NM(27), t223140, SITE(139888)); t223140; });
(void)({ const Value t223141 = g_93384; ({ const Value t223142[] = {Value(x_93392), Value(y_93393), px3_93381, px3_93381}; invoke(t223141, NM(46), SITE(139889), t223142, uint32_t(4)); }); });
(void)({ const Value t223143 = TX(13667); set(g_93384, NM(27), t223143, SITE(139890)); t223143; });
(void)({ const Value t223144 = g_93384; ({ const Value t223145[] = {Value(x_93392), Value(y_93393), Value(Jmax(0.6, (num(px3_93381) * 0.07))), px3_93381}; invoke(t223144, NM(46), SITE(139891), t223145, uint32_t(4)); }); });
(void)({ const Value t223146 = g_93384; ({ const Value t223147[] = {Value(x_93392), Value((y_93393 + (num(px3_93381) * 0.82))), px3_93381, Value((num(px3_93381) * 0.18))}; invoke(t223146, NM(46), SITE(139892), t223147, uint32_t(4)); }); });
}
} else {
if (equal(kind3_93380, TX(2398))) {
{
(void)({ const Value t223148 = TX(13668); set(g_93384, NM(27), t223148, SITE(139893)); t223148; });
(void)({ const Value t223149 = g_93384; ({ const Value t223150[] = {Value((x_93392 + (num(px3_93381) * 0.05))), Value((y_93393 + (num(px3_93381) * 0.1))), Value((num(px3_93381) * 0.9)), Value((num(px3_93381) * 0.5))}; invoke(t223149, NM(46), SITE(139894), t223150, uint32_t(4)); }); });
(void)({ const Value t223151 = glue({TX(218), Value(double(i32((200.0 + (40.0 * num(v_93391)))) | i32(0.0))), TX(1), Value(double(i32((196.0 + (40.0 * num(v_93391)))) | i32(0.0))), TX(1), Value(double(i32((186.0 + (40.0 * num(v_93391)))) | i32(0.0))), TX(467)}); set(g_93384, NM(27), t223151, SITE(139895)); t223151; });
(void)({ const Value t223152 = g_93384; ({ const Value t223153[] = {Value((x_93392 + (num(px3_93381) * 0.02))), Value((y_93393 + (num(px3_93381) * 0.56))), Value((num(px3_93381) * 0.96)), Value((num(px3_93381) * 0.3))}; invoke(t223152, NM(46), SITE(139896), t223153, uint32_t(4)); }); });
if (less(v_93391, Value(0.16), 0)) {
{
(void)({ const Value t223155 = ({ Value t223154 = listed({TX(13669), TX(13670), TX(13671)}); element(t223154, Jmod(k_93390, 3.0)); }); set(g_93384, NM(27), t223155, SITE(139897)); t223155; });
(void)({ const Value t223156 = g_93384; ({ const Value t223157[] = {Value((x_93392 + (num(px3_93381) * 0.2))), Value((y_93393 + (num(px3_93381) * 0.5))), Value((num(px3_93381) * 0.5)), Value((num(px3_93381) * 0.24))}; invoke(t223156, NM(46), SITE(139898), t223157, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
} }
} }
return ({ Value t223161 = G.TEX_3979; ({ const Value t223160 = ({ const Value t223158 = get(K2_93379, NM(186), SITE(139899)); ({ const Value t223159[] = {o_93383, TX(12328)}; invoke(t223158, NM(3259), SITE(139900), t223159, uint32_t(2)); }); }); put(t223161, key7_93382, t223160); t223160; }); });
}
// storehouse 124351
Value w15643(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93618 = c[0]; Value P15_93619 = c[1]; Value a2_93620 = c[2]; Value w_93621 = c[3]; Value s2_93622 = c[4]; 
Value f3_93623 = ({ const Value t223449[] = {K2_93618}; call(G.near6_3183, undefined, t223449, uint32_t(1)); });
(void)({ const Value t223450 = P15_93619; ({ const Value t223451[] = {a2_93620, Value(0.0), w_93621, Value(5.6), ({ const Value t223452[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_93623, undefined, t223452, uint32_t(1)); })}; invoke(t223450, NM(476), SITE(140026), t223451, uint32_t(5)); }); });
(void)({ const Value t223453 = P15_93619; ({ const Value t223454[] = {a2_93620, Value(0.0), w_93621, Value(1.9), ({ const Value t223455[] = {listed({Value(62.0), Value(64.0), Value(68.0)})}; call(f3_93623, undefined, t223455, uint32_t(1)); })}; invoke(t223453, NM(476), SITE(140027), t223454, uint32_t(5)); }); });
if (less(get(P15_93619, NM(302), SITE(140028)), Value(4.0), 1)) {
{
Value l_93624 = Value(array());
{ double e_93625 = (-3.0);
for (; ({ double t223457 = e_93625; (t223457 < ((num(w_93621) / 0.8) + 1.0)); }); (e_93625 = (e_93625 + 1.0))) {
(void)({ const Value t223458 = l_93624; ({ const Value t223459[] = {listed({listed({({ const Value t223460[] = {add(a2_93620, Value((e_93625 * 0.8))), a2_93620, add(a2_93620, w_93621)}; call(G.clamp4_264, undefined, t223460, uint32_t(3)); }), ({ const Value t223461[] = {Value((num(a2_93620) - num(add(a2_93620, Value((e_93625 * 0.8)))))), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t223461, uint32_t(3)); })}), listed({({ const Value t223462[] = {add(add(a2_93620, Value((e_93625 * 0.8))), Value(1.9)), a2_93620, add(a2_93620, w_93621)}; call(G.clamp4_264, undefined, t223462, uint32_t(3)); }), ({ const Value t223463[] = {Value(({ Value t223464 = add(a2_93620, w_93621); (num(t223464) - num(add(a2_93620, Value((e_93625 * 0.8))))); })), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t223463, uint32_t(3)); })})}), listed({listed({({ const Value t223465[] = {add(a2_93620, Value((e_93625 * 0.8))), a2_93620, add(a2_93620, w_93621)}; call(G.clamp4_264, undefined, t223465, uint32_t(3)); }), ({ const Value t223466[] = {Value((1.9 - Jmax(0.0, ((-e_93625) * 0.8)))), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t223466, uint32_t(3)); })}), listed({({ const Value t223467[] = {add(add(a2_93620, Value((e_93625 * 0.8))), Value(1.9)), a2_93620, add(a2_93620, w_93621)}; call(G.clamp4_264, undefined, t223467, uint32_t(3)); }), ({ const Value t223468[] = {Value((1.9 - ({ Value t223469 = add(a2_93620, w_93621); (num(t223469) - num(add(a2_93620, Value((e_93625 * 0.8))))); }))), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t223468, uint32_t(3)); })})})}; invoke(t223458, NM(2), SITE(140029), t223459, uint32_t(2)); }); });
} }
(void)({ const Value t223470 = P15_93619; ({ const Value t223471[] = {l_93624, ({ const Value t223472[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; call(f3_93623, undefined, t223472, uint32_t(1)); }), Value(1.0)}; invoke(t223470, NM(210), SITE(140030), t223471, uint32_t(3)); }); });
}
}
(void)({ const Value t223473 = P15_93619; ({ const Value t223474[] = {add(a2_93620, Value((num(w_93621) * 0.38))), Value(0.0), Value((num(w_93621) * 0.24)), Value(2.6), ({ const Value t223475[] = {listed({Value(84.0), Value(66.0), Value(54.0)})}; call(f3_93623, undefined, t223475, uint32_t(1)); })}; invoke(t223473, NM(476), SITE(140031), t223474, uint32_t(5)); }); });
(void)({ const Value t223476 = P15_93619; ({ const Value t223477[] = {add(a2_93620, Value((num(w_93621) * 0.42))), Value(3.6), Value((num(w_93621) * 0.16)), Value(0.9), ({ const Value t223478[] = {listed({Value(70.0), Value(60.0), Value(54.0)})}; call(f3_93623, undefined, t223478, uint32_t(1)); })}; invoke(t223476, NM(476), SITE(140032), t223477, uint32_t(5)); }); });
(void)({ const Value t223479 = P15_93619; ({ const Value t223480[] = {add(a2_93620, Value((num(w_93621) * 0.32))), Value(3.5), Value((num(w_93621) * 0.09)), Value(1.1), ({ const Value t223481[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_93623, undefined, t223481, uint32_t(1)); })}; invoke(t223479, NM(476), SITE(140033), t223480, uint32_t(5)); }); });
(void)({ const Value t223482 = P15_93619; ({ const Value t223483[] = {add(a2_93620, Value((num(w_93621) * 0.59))), Value(3.5), Value((num(w_93621) * 0.09)), Value(1.1), ({ const Value t223484[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_93623, undefined, t223484, uint32_t(1)); })}; invoke(t223482, NM(476), SITE(140034), t223483, uint32_t(5)); }); });
(void)({ const Value t223485[] = {K2_93618, P15_93619, add(a2_93620, Value((num(w_93621) / 2.0))), w_93621, Value(5.5), Value(2.0), ({ const Value t223486[] = {({ Value t223488 = G.TILE5_4012; element(t223488, ({ const Value t223487[] = {s2_93622, Value(3.0)}; call(G.mod2_3970, undefined, t223487, uint32_t(2)); })); })}; call(f3_93623, undefined, t223486, uint32_t(1)); }), made(SHAPE(2211), {TX(603), Value(0.5)})}; call(G.roof4_3925, undefined, t223485, uint32_t(8)); });
return undefined;
}
// mikan 125499
Value w15697(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94040 = c[0]; Value i_94041 = c[1]; Value T6_94042 = c[2]; 
Value P15_94043 = ({ const Value t224585[] = {K2_94040, T6_94042}; call(G.at10_4024, undefined, t224585, uint32_t(2)); }); Value f3_94044 = ({ const Value t224586[] = {K2_94040}; call(G.near6_3183, undefined, t224586, uint32_t(1)); }); Value s2_94045 = get(i_94041, NM(492), SITE(140601)); Value d_94046 = ({ const Value t224587[] = {K2_94040}; call(G.dayOf2_3904, undefined, t224587, uint32_t(1)); }); double ripe_94047 = ({ double t224591 = ({ Value t224590 = ({ const Value t224588[] = {d_94046, Value(285.0), Value(320.0)}; call(G.ease_267, undefined, t224588, uint32_t(3)); }); (num(t224590) * (1.0 - num(({ const Value t224589[] = {d_94046, Value(350.0), Value(364.0)}; call(G.ease_267, undefined, t224589, uint32_t(3)); })))); }); (t224591 + (less(d_94046, Value(25.0), 0) ? (1.0 - (num(d_94046) / 25.0)) : 0.0)); });
{ double y2_94053 = 2.0;
for (; (y2_94053 >= 0.0); (y2_94053 = (y2_94053 - 1.0))) {
{
(void)({ const Value t224593 = P15_94043; ({ const Value t224594[] = {Value(((-22.0) + (y2_94053 * 2.0))), Value(((y2_94053 * 3.0) - 0.9)), Value((44.0 - (y2_94053 * 4.0))), Value(1.1), ({ const Value t224595[] = {listed({Value(150.0), Value(146.0), Value(134.0)})}; call(f3_94044, undefined, t224595, uint32_t(1)); })}; invoke(t224593, NM(476), SITE(140602), t224594, uint32_t(5)); }); });
{ double e_94054 = 0.0;
for (; ({ double t224597 = e_94054; (t224597 < (10.0 - y2_94053)); }); (e_94054 = (e_94054 + 1.0))) {
{
Value a3_94055 = ({ double t224600 = ({ double t224598 = ((-20.0) + (y2_94053 * 2.0)); (t224598 + (e_94054 * 4.4)); }); add(Value(t224600), ({ const Value t224599[] = {s2_94045, Value(e_94054), Value(y2_94053)}; call(G.hash_268, undefined, t224599, uint32_t(3)); })); });
(void)({ const Value t224601 = P15_94043; ({ const Value t224602[] = {({ const Value t224603[] = {({ Value t224604 = add(s2_94045, Value((e_94054 * 3.0))); add(t224604, Value(y2_94053)); }), a3_94055, Value(((y2_94053 * 3.0) + 1.7)), Value(1.7), Value(1.5), Value(13.0), Value(0.2)}; call(G.blob2_3199, undefined, t224603, uint32_t(7)); }), ({ const Value t224605[] = {listed({Value(74.0), Value(91.0), Value(55.0)})}; call(f3_94044, undefined, t224605, uint32_t(1)); })}; invoke(t224601, NM(562), SITE(140603), t224602, uint32_t(2)); }); });
if ((ripe_94047 > 0.05)) {
{
{ double k_94056 = 0.0;
for (; (k_94056 < 9.0); (k_94056 = (k_94056 + 1.0))) {
if (less(({ const Value t224607[] = {s2_94045, Value(({ double t224608 = (e_94054 * 9.0); (t224608 + k_94056); })), Value(y2_94053)}; call(G.hash_268, undefined, t224607, uint32_t(3)); }), Value(ripe_94047), 0)) {
(void)({ const Value t224609 = P15_94043; ({ const Value t224610[] = {add(a3_94055, Value((2.6 * (num(({ const Value t224611[] = {s2_94045, Value(k_94056), Value(e_94054)}; call(G.hash_268, undefined, t224611, uint32_t(3)); })) - 0.5)))), Value(({ double t224613 = ((y2_94053 * 3.0) + 0.9); (t224613 + (1.7 * num(({ const Value t224612[] = {s2_94045, Value((k_94056 + 9.0)), Value(e_94054)}; call(G.hash_268, undefined, t224612, uint32_t(3)); })))); })), Value(0.17), ({ const Value t224614[] = {listed({Value(238.0), Value(140.0), Value(36.0)})}; call(f3_94044, undefined, t224614, uint32_t(1)); }), Value(false)}; invoke(t224609, NM(349), SITE(140604), t224610, uint32_t(5)); }); });
}
} }
}
}
}
} }
}
} }
(void)({ const Value t224615 = P15_94043; ({ const Value t224616[] = {listed({listed({listed({Value((-24.0)), Value(0.4)}), listed({Value(24.0), Value(8.6)})})}), ({ const Value t224617[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(f3_94044, undefined, t224617, uint32_t(1)); }), Value(1.4)}; invoke(t224615, NM(210), SITE(140605), t224616, uint32_t(3)); }); });
double u_94048 = Jmod(num(({ double t224620 = (num(get(K2_94040, NM(502), SITE(140606))) * 0.02); add(Value(t224620), ({ const Value t224618 = T6_94042; ({ const Value t224619[] = {Value(2.0)}; invoke(t224618, NM(61), SITE(140607), t224619, uint32_t(1)); }); })); })), 1.0); double a2_94049 = Jmin(Jmin(1.0, (u_94048 * 9.0)), ((1.0 - u_94048) * 9.0)); Value g_94050 = get(get(K2_94040, NM(186), SITE(140608)), NM(30), SITE(140609));
(void)({ Value t224622 = get(K2_94040, NM(186), SITE(140610)); ({ const double t224621 = (num(g_94050) * a2_94049); set(t224622, NM(30), Value(t224621), SITE(140611)); t224621; }); });
double x_94051 = ((-23.0) + (46.0 * u_94048)); double y_94052 = (0.4 + ((8.2 * (x_94051 + 24.0)) / 48.0));
(void)({ const Value t224623 = P15_94043; ({ const Value t224624[] = {Value((x_94051 - 1.0)), Value((y_94052 + 0.15)), Value(2.0), Value(0.8), ({ const Value t224625[] = {listed({Value(200.0), Value(70.0), Value(50.0)})}; call(f3_94044, undefined, t224625, uint32_t(1)); })}; invoke(t224623, NM(476), SITE(140612), t224624, uint32_t(5)); }); });
(void)({ const Value t224626 = P15_94043; ({ const Value t224627[] = {Value((x_94051 - 3.4)), Value((y_94052 - 0.25)), Value(2.0), Value(0.7), ({ const Value t224628[] = {listed({Value(236.0), Value(150.0), Value(50.0)})}; call(f3_94044, undefined, t224628, uint32_t(1)); })}; invoke(t224626, NM(476), SITE(140613), t224627, uint32_t(5)); }); });
(void)({ const Value t224629 = g_94050; set(get(K2_94040, NM(186), SITE(140614)), NM(30), t224629, SITE(140615)); t224629; });
return undefined;
}
// rockpair 125604
Value w15706(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94123 = c[0]; Value i_94124 = c[1]; Value T6_94125 = c[2]; 
Value P15_94126 = ({ const Value t224843[] = {K2_94123, get(T6_94125, NM(477), SITE(140729)), ({ const Value t224844 = K2_94123; ({ const Value t224845[] = {Value(0.0), get(i_94124, NM(493), SITE(140730))}; invoke(t224844, NM(593), SITE(140731), t224845, uint32_t(2)); }); }), get(T6_94125, NM(302), SITE(140732)), get(T6_94125, NM(49), SITE(140733))}; call(G.pen6_3907, undefined, t224843, uint32_t(5)); }); Value q2_94127 = ({ const Value t224846 = T6_94125; ({ const Value t224847[] = {listed({Value(98.0), Value(92.0), Value(86.0)})}; invoke(t224846, NM(559), SITE(140734), t224847, uint32_t(1)); }); }); Value g_94128 = ({ const Value t224848 = T6_94125; ({ const Value t224849[] = {listed({Value(98.0), Value(114.0), Value(74.0)})}; invoke(t224848, NM(559), SITE(140735), t224849, uint32_t(1)); }); });
(void)({ const Value t224850 = P15_94126; ({ const Value t224851[] = {listed({listed({Value((-9.0)), Value((-0.6))}), listed({Value((-8.4)), Value(4.0)}), listed({Value((-6.4)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.0)), Value(7.6)}), listed({Value(0.8), Value(4.0)}), listed({Value(1.6), Value((-0.6))})}), q2_94127}; invoke(t224850, NM(562), SITE(140736), t224851, uint32_t(2)); }); });
(void)({ const Value t224852 = P15_94126; ({ const Value t224853[] = {listed({listed({Value((-6.2)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value((-3.6)), Value(8.0)})}), g_94128, Value(false)}; invoke(t224852, NM(562), SITE(140737), t224853, uint32_t(3)); }); });
(void)({ const Value t224854 = P15_94126; ({ const Value t224855[] = {listed({listed({Value(6.0), Value((-0.6))}), listed({Value(6.6), Value(2.4)}), listed({Value(8.0), Value(3.9)}), listed({Value(9.6), Value(3.2)}), listed({Value(10.4), Value((-0.6))})}), q2_94127}; invoke(t224854, NM(562), SITE(140738), t224855, uint32_t(2)); }); });
(void)({ const Value t224856 = P15_94126; ({ const Value t224857[] = {listed({listed({listed({Value((-7.0)), Value(2.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.6)), Value(7.0)})}), listed({listed({Value((-2.0)), Value(7.0)}), listed({Value((-1.4)), Value(3.0)})})}), ({ const Value t224858 = T6_94125; ({ const Value t224859[] = {listed({Value(70.0), Value(66.0), Value(62.0)})}; invoke(t224858, NM(559), SITE(140739), t224859, uint32_t(1)); }); }), Value(1.0)}; invoke(t224856, NM(210), SITE(140740), t224857, uint32_t(3)); }); });
(void)({ const Value t224860[] = {K2_94123, P15_94126, Value((-0.9)), Value(7.6), Value(5.0), Value(1.0), Value(3.0)}; call(G.rope_3928, undefined, t224860, uint32_t(7)); });
(void)({ const Value t224861[] = {K2_94123, P15_94126, Value((-3.6)), Value(1.7), listed({Value(214.0), Value(206.0), Value(190.0)}), made(SHAPE(2218), {Value(1.0)})}; call(G.torii_3927, undefined, t224861, uint32_t(6)); });
(void)({ const Value t224862 = get(K2_94123, NM(186), SITE(140741)); invoke(t224862, NM(35), SITE(140742), nullptr, uint32_t(0)); });
(void)({ const Value t224863 = get(K2_94123, NM(186), SITE(140743)); ({ const Value t224864[] = {Value(0.0), Value(((-9.0) * num(get(P15_94126, NM(302), SITE(140744)))))}; invoke(t224863, NM(187), SITE(140745), t224864, uint32_t(2)); }); });
(void)({ const Value t224865 = get(K2_94123, NM(186), SITE(140746)); invoke(t224865, NM(40), SITE(140747), nullptr, uint32_t(0)); });
(void)({ const Value t224866[] = {K2_94123, P15_94126, Value((-10.0)), Value(11.0)}; call(G.surf_4048, undefined, t224866, uint32_t(4)); });
return undefined;
}
// function 127236
Value w15873(const Call& c) { (void)c;     Value __95220 = c[0]; Value e_95221 = c[1]; 
return listed({add(Value((-6.0)), e_95221), Value((3.3 - (0.5 * std::sin(((num(e_95221) / 12.0) * M_PI)))))});
}
// room_ 128753
Value w15985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95701 = c[0]; Value l_95702 = c[1]; 
double h4_95703 = Jmax(1.0, (std::fabs(num(l_95702)) * 0.03)); Value q2_95704 = ({ const Value t229030 = self; ({ const Value t229031[] = {add(s2_95701, Value(h4_95703)), l_95702}; invoke(t229030, NM(1044), SITE(143049), t229031, uint32_t(2)); }); }); Value x_95705 = element(q2_95704, 0.0); Value z_95706 = element(q2_95704, 2.0); Value r4_95707 = ({ const Value t229032 = self; ({ const Value t229033[] = {Value((num(s2_95701) - h4_95703)), l_95702}; invoke(t229032, NM(1044), SITE(143050), t229033, uint32_t(2)); }); }); Value a2_95708 = ({ const Value t229034 = self; ({ const Value t229035[] = {s2_95701, Value(std::fabs(num(l_95702)))}; invoke(t229034, NM(169), SITE(143051), t229035, uint32_t(2)); }); });
return Value((({ double t229036 = ((num(x_95705) - num(element(r4_95707, 0.0))) * std::sin(num(a2_95708))); (t229036 - ((num(z_95706) - num(element(r4_95707, 2.0))) * std::cos(num(a2_95708)))); }) / (2.0 * h4_95703)));
}
// function 129301
Value w16059(const Call& c) { (void)c;     Value q2_96005 = c[0]; 
return Value((truthy(({ const Value t229507 = get(q2_96005, NM(1673), SITE(143483)); truthy(t229507) ? t229507 : get(q2_96005, NM(1685), SITE(143484)); })) ? 1.0 : 0.0));
}
// e 131067
Value f16132(Value v_96373) { 
return listed({Value((num(element(v_96373, 0.0)) * 1.004)), Value((num(element(v_96373, 1.0)) - 0.02))});
}
// around 131352
Value w16171(const Call& c) { (void)c;     Value x02_96616 = c[0]; Value x12_96617 = c[1]; Value o0_96618 = c[2]; Value o1_96619 = c[3]; Value y_96620 = c[4]; 
return made(SHAPE(43), {listed({listed({x02_96616, o0_96618}), listed({x12_96617, o0_96618}), listed({x12_96617, o1_96619}), listed({x02_96616, o1_96619})}), y_96620});
}
// function 131652
Value w16189(const Call& c) { (void)c;   const Value z_96694 = c.fn->held_()[0];  Value i_96695 = c[0]; 
return Value((equal(get(i_96695, NM(478), SITE(144031)), TX(627)) ? less(z_96694, Value((num(get(i_96695, NM(493), SITE(144029))) - 120.0)), 1) : (std::fabs((num(get(i_96695, NM(493), SITE(144030))) - num(z_96694))) < 42.0)));
}
// function 131809
Value w16214(const Call& c) { (void)c;   const double len3_96874 = num(c.fn->held_()[0]);  Value v_96897 = c[0]; 
return Value((num(v_96897) / len3_96874));
}
// panes5 131819
Value f16222(double a2_96922, double z_96923, double y02_96924, double y12_96925, double w2_96926, double every2_96927, double wide4_96928, Value far8_96870, Value glass3_96887, double gk_96888, Value L5_96872, double near14_96880, Value m3_96877, Value U2_96875, Value V5_96876) { Globals& G = *now_; 
if ((std::fabs(num(far8_96870)) > 700.0)) {
{
(void)f16219(Value(a2_96922), Value(z_96923), y02_96924, y12_96925, w2_96926, ({ const Value t230814[] = {glass3_96887, listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.25)}; call(G.mix33_4329, undefined, t230814, uint32_t(3)); }), gk_96888, 0.02, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
return undefined;
}
}
{ double u_96929 = a2_96922;
for (; ((u_96929 + wide4_96928) <= (z_96923 + 0.01)); (void)(u_96929 = (u_96929 + every2_96927))) {
(void)({ double t230816 = u_96929; f16219(Value(t230816), Value((u_96929 + wide4_96928)), y02_96924, y12_96925, w2_96926, glass3_96887, gk_96888, 0.02, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876); });
} }
return undefined;
}
// plastic 133548
Value w16323(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97633 = c[0]; Value a2_97634 = c[1]; Value b_97635 = c[2]; 
{ double X_97636 = (std::ceil((num(a2_97634) / 2.0)) * 2.0);
for (; less(Value(X_97636), b_97635, 0); (void)(X_97636 = (X_97636 + 2.0))) {
{
Value c2_97637 = (truthy(double(i32(Jround((X_97636 / 2.0))) & i32(1.0))) ? listed({Value(164.0), Value(74.0), Value(60.0)}) : listed({Value(198.0), Value(196.0), Value(188.0)}));
(void)({ const Value t232070 = K2_97633; ({ const Value t232071[] = {listed({listed({Value((X_97636 + 0.03)), Value(0.0), Value(0.0)}), listed({Value((X_97636 + 1.97)), Value(0.0), Value(0.0)}), listed({Value((X_97636 + 1.9)), Value(0.92), Value(0.16)}), listed({Value((X_97636 + 0.1)), Value(0.92), Value(0.16)})}), ({ const Value t232072[] = {c2_97637, Value(0.92)}; call(G.dim10_4379, undefined, t232072, uint32_t(2)); })}; invoke(t232070, NM(169), SITE(144857), t232071, uint32_t(2)); }); });
(void)({ const Value t232073 = K2_97633; ({ const Value t232074[] = {Value((X_97636 + 0.35)), Value((X_97636 + 1.65)), Value(0.3), Value(0.52), Value(0.03), ({ const Value t232075[] = {c2_97637, Value(0.78)}; call(G.dim10_4379, undefined, t232075, uint32_t(2)); })}; invoke(t232073, NM(621), SITE(144858), t232074, uint32_t(6)); }); });
(void)({ const Value t232076 = K2_97633; ({ const Value t232077[] = {Value((X_97636 + 0.1)), Value((X_97636 + 1.9)), Value(0.16), Value(0.36), Value(0.92), Value(0.92), ({ const Value t232078[] = {c2_97637, Value(1.06)}; call(G.dim10_4379, undefined, t232078, uint32_t(2)); })}; invoke(t232076, NM(700), SITE(144859), t232077, uint32_t(7)); }); });
}
} }
return undefined;
}
// stopNear 136324
Value f16557(Value s2_98794, Value stops2_98789) { 
return ({ const Value t234944 = stops2_98789; ({ const Value t234945[] = {Value(function(w16558, "", 1, {s2_98794}, 2))}; invoke(t234944, NM(73), SITE(146498), t234945, uint32_t(1)); }); });
}
Value w16557(const Call& c) { (void)c; const Value stops2_98789 = c.fn->held_()[0]; return Value(f16557(c[0], stops2_98789)); }
// Q6 136473
Value f16591(Value x02_99007, Value x12_99008, double y02_99009, double y12_99010, Value col_99011, Value L5_98929, Value pt_98931, Value p_99004, Value s2_99005) { Globals& G = *now_; 
return ({ const Value t235159 = L5_98929; ({ const Value t235160[] = {({ const Value t235161[] = {p_99004, x02_99007, Value(y02_99009)}; call(pt_98931, undefined, t235161, uint32_t(3)); }), ({ const Value t235162[] = {p_99004, x12_99008, Value(y02_99009)}; call(pt_98931, undefined, t235162, uint32_t(3)); }), ({ const Value t235163[] = {p_99004, x12_99008, Value(y12_99010)}; call(pt_98931, undefined, t235163, uint32_t(3)); }), ({ const Value t235164[] = {p_99004, x02_99007, Value(y12_99010)}; call(pt_98931, undefined, t235164, uint32_t(3)); }), ({ const Value t235165[] = {col_99011, s2_99005}; call(G.dim12_4477, undefined, t235165, uint32_t(2)); }), Value(18.0)}; invoke(t235159, NM(1069), SITE(146586), t235160, uint32_t(6)); }); });
}
// bridge 136791
Value w16693(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99502 = c[0]; Value h4_99503 = c[1]; Value Q6_99504 = c[2]; Value l_99505 = c[3]; const Value t235714 = c[4]; needObject(t235714); Value z_99506 = get(t235714, NM(493), SITE(146964)); Value a2_99507 = c[5]; Value b_99508 = c[6]; 
const Value t235715 = k_99502; needObject(t235715); Value L5_99509 = get(t235715, NM(207), SITE(146965)); Value F6_99510 = get(t235715, NM(586), SITE(146966)); Value pt_99511 = get(t235715, NM(3439), SITE(146967)); Value band7_99512 = get(t235715, NM(417), SITE(146968)); Value sc_99513 = get(t235715, NM(1249), SITE(146969)); Value fine2_99514 = get(t235715, NM(285), SITE(146970)); double H7_99515 = 13.0; double S44_99516 = 150.0; Value o_99517 = Value(function(w16694, "o", 1, {Q6_99504, z_99506, self}, 2)); Value st6_99518 = listed({Value(190.0), Value(188.0), Value(180.0)}); Value at19_99519 = Value(function(w16695, "at19", 3, {pt_99511}, 2)); Value m3_99520 = ({ const Value t235716 = l_99505; ({ const Value t235717[] = {Value(function(w16696, "", 1, {h4_99503}, 2))}; invoke(t235716, NM(70), SITE(146971), t235717, uint32_t(1)); }); });
if (less(lengthOf(m3_99520, SITE(146972)), Value(2.0), 0)) {
return undefined;
}
for (Walk t235718(listed({Value((-3.4)), Value(3.4)})); t235718.next();) { Value e_99526 = t235718.now();
(void)({ const Value t235719[] = {m3_99520, Value(function(w16697, "", 1, {o_99517, e_99526}, 2)), Value((H7_99515 - 2.0)), Value(function(w16698, "", 1, {o_99517, e_99526}, 2)), Value(H7_99515), st6_99518, get(self, NM(3444), SITE(146973))}; call(band7_99512, undefined, t235719, uint32_t(7)); });
}
(void)({ const Value t235720[] = {m3_99520, Value(function(w16699, "", 1, {o_99517}, 2)), Value((H7_99515 - 2.0)), Value(function(w16700, "", 1, {o_99517}, 2)), Value((H7_99515 - 2.0)), ({ const Value t235721[] = {st6_99518, Value(0.5)}; call(G.dim12_4477, undefined, t235721, uint32_t(2)); }), get(self, NM(3444), SITE(146974))}; call(band7_99512, undefined, t235720, uint32_t(7)); });
{ double s2_99531 = (std::ceil((num(a2_99507) / S44_99516)) * S44_99516);
for (; less(Value(s2_99531), b_99508, 0); (void)(s2_99531 = (s2_99531 + S44_99516))) {
if ((({ double t235723 = s2_99531; less(Value(t235723), add(get(h4_99503, NM(60), SITE(146975)), Value(20.0)), 1); }) && ({ double t235724 = s2_99531; (t235724 < (num(get(h4_99503, NM(129), SITE(146976))) - 20.0)); }))) {
{
Value p_99532 = ({ const Value t235725[] = {Value(s2_99531)}; call(F6_99510, undefined, t235725, uint32_t(1)); });
for (Walk t235726(listed({Value((-3.8)), Value(3.8)})); t235726.next();) { Value e_99533 = t235726.now();
(void)({ const Value t235727 = sc_99513; ({ const Value t235728[] = {L5_99509, p_99532, at19_99519, add(({ const Value t235729[] = {p_99532}; call(o_99517, undefined, t235729, uint32_t(1)); }), e_99533), Value(1.3), Value(48.6), Value(2.0), st6_99518, Value((-2.6)), get(self, NM(3444), SITE(146977))}; invoke(t235727, NM(1068), SITE(146978), t235728, uint32_t(10)); }); });
}
(void)({ const Value t235730 = sc_99513; ({ const Value t235731[] = {L5_99509, p_99532, at19_99519, ({ const Value t235732[] = {p_99532}; call(o_99517, undefined, t235732, uint32_t(1)); }), Value(7.0), Value(1.4), Value(1.6), st6_99518, Value(38.0), get(self, NM(3444), SITE(146979))}; invoke(t235730, NM(1068), SITE(146980), t235731, uint32_t(10)); }); });
{ double e_99534 = 1.0;
for (; (e_99534 < 8.0); (e_99534 = (e_99534 + 1.0))) {
for (Walk t235734(listed({Value((-1.0)), Value(1.0)})); t235734.next();) { Value d_99535 = t235734.now();
for (Walk t235735(listed({Value((-3.6)), Value(3.6)})); t235735.next();) { Value x_99536 = t235735.now();
{
Value s1_99537 = ({ const Value t235736[] = {Value(({ double t235737 = s2_99531; (t235737 + (((num(d_99535) * e_99534) * S44_99516) * 0.062)); })), add(get(h4_99503, NM(60), SITE(146981)), Value(10.0)), Value((num(get(h4_99503, NM(129), SITE(146982))) - 10.0))}; call(G.clamp4_264, undefined, t235736, uint32_t(3)); }); Value g_99538 = ({ const Value t235738[] = {s1_99537}; call(F6_99510, undefined, t235738, uint32_t(1)); }); double q2_99539 = (truthy(fine2_99514) ? 0.09 : 0.2);
(void)({ const Value t235739 = L5_99509; ({ const Value t235740[] = {({ const Value t235741[] = {p_99532, add(({ const Value t235742[] = {p_99532}; call(o_99517, undefined, t235742, uint32_t(1)); }), x_99536), Value((45.0 - (e_99534 * 3.0)))}; call(pt_99511, undefined, t235741, uint32_t(3)); }), ({ const Value t235743[] = {g_99538, add(({ const Value t235744[] = {g_99538}; call(o_99517, undefined, t235744, uint32_t(1)); }), x_99536), Value(H7_99515)}; call(pt_99511, undefined, t235743, uint32_t(3)); }), ({ const Value t235745[] = {g_99538, add(({ const Value t235746[] = {g_99538}; call(o_99517, undefined, t235746, uint32_t(1)); }), x_99536), Value((H7_99515 + (q2_99539 * 2.4)))}; call(pt_99511, undefined, t235745, uint32_t(3)); }), ({ const Value t235747[] = {p_99532, add(({ const Value t235748[] = {p_99532}; call(o_99517, undefined, t235748, uint32_t(1)); }), x_99536), Value(((45.0 - (e_99534 * 3.0)) + (q2_99539 * 2.4)))}; call(pt_99511, undefined, t235747, uint32_t(3)); }), listed({Value(110.0), Value(110.0), Value(108.0)}), get(self, NM(3444), SITE(146983))}; invoke(t235739, NM(1069), SITE(146984), t235740, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
if (truthy(fine2_99514)) {
{
{ double s2_99540 = (std::ceil((num(a2_99507) / 18.0)) * 18.0);
for (; less(Value(s2_99540), b_99508, 0); (void)(s2_99540 = (s2_99540 + 18.0))) {
if ((({ double t235750 = s2_99540; less(Value(t235750), add(get(h4_99503, NM(60), SITE(146985)), Value(18.0)), 1); }) && ({ double t235751 = s2_99540; (t235751 < (num(get(h4_99503, NM(129), SITE(146986))) - 18.0)); }))) {
{
Value p_99541 = ({ const Value t235752[] = {Value(s2_99540)}; call(F6_99510, undefined, t235752, uint32_t(1)); });
(void)({ const Value t235753 = sc_99513; ({ const Value t235754[] = {L5_99509, p_99541, at19_99519, Value(({ Value t235756 = ({ const Value t235755[] = {p_99541}; call(o_99517, undefined, t235755, uint32_t(1)); }); (num(t235756) - (num(get(Q6_99504, NM(271), SITE(146987))) * 3.2)); })), Value(0.4), Value(0.4), Value(0.4), G.WARM21_3636, Value((H7_99515 + 2.6)), Value(2.0)}; invoke(t235753, NM(1068), SITE(146988), t235754, uint32_t(10)); }); });
}
}
} }
}
}
return undefined;
}
// function 136794
Value w16697(const Call& c) { (void)c;   const Value o_99517 = c.fn->held_()[0]; const Value e_99526 = c.fn->held_()[1];  Value f3_99527 = c[0]; 
return add(({ const Value t235760[] = {f3_99527}; call(o_99517, undefined, t235760, uint32_t(1)); }), e_99526);
}
// canopy3 140181
Value w16880(const Call& c) { (void)c;      
Value c2_100252 = ({ const Value t237177 = global(NM(5), SITE(148148)); ({ const Value t237178[] = {TX(19)}; invoke(t237177, NM(41), SITE(148149), t237178, uint32_t(1)); }); });
(void)({ const double t237180 = ({ const double t237179 = 256.0; set(c2_100252, NM(42), Value(t237179), SITE(148150)); t237179; }); set(c2_100252, NM(29), Value(t237180), SITE(148151)); t237180; });
Value x_100253 = ({ const Value t237181 = c2_100252; ({ const Value t237182[] = {TX(20)}; invoke(t237181, NM(43), SITE(148152), t237182, uint32_t(1)); }); }); double n3_100254 = 12.0;
{ double i_100256 = 0.0;
for (; (i_100256 < n3_100254); (i_100256 = (i_100256 + 1.0))) {
{
double a2_100257 = (((i_100256 / n3_100254) * M_PI) * 2.0); double b_100258 = ((((i_100256 + 1.0) / n3_100254) * M_PI) * 2.0);
(void)({ const Value t237184 = x_100253; invoke(t237184, NM(119), SITE(148153), nullptr, uint32_t(0)); });
(void)({ const Value t237185 = x_100253; ({ const Value t237186[] = {Value((128.0 + (std::cos(a2_100257) * 14.0))), Value((128.0 + (std::sin(a2_100257) * 14.0)))}; invoke(t237185, NM(326), SITE(148154), t237186, uint32_t(2)); }); });
(void)({ const Value t237187 = x_100253; ({ const Value t237188[] = {Value((128.0 + (std::cos(a2_100257) * 118.0))), Value((128.0 + (std::sin(a2_100257) * 118.0)))}; invoke(t237187, NM(276), SITE(148155), t237188, uint32_t(2)); }); });
double e_100259 = ((a2_100257 + b_100258) / 2.0);
(void)({ const Value t237189 = x_100253; ({ const Value t237190[] = {Value((128.0 + (std::cos(e_100259) * 110.0))), Value((128.0 + (std::sin(e_100259) * 110.0))), Value((128.0 + (std::cos(b_100258) * 118.0))), Value((128.0 + (std::sin(b_100258) * 118.0)))}; invoke(t237189, NM(327), SITE(148156), t237190, uint32_t(4)); }); });
(void)({ const Value t237191 = x_100253; ({ const Value t237192[] = {Value((128.0 + (std::cos(b_100258) * 14.0))), Value((128.0 + (std::sin(b_100258) * 14.0)))}; invoke(t237191, NM(276), SITE(148157), t237192, uint32_t(2)); }); });
(void)({ const Value t237193 = x_100253; invoke(t237193, NM(277), SITE(148158), nullptr, uint32_t(0)); });
(void)({ const Value t237194 = (truthy(double(i32(i_100256) & i32(1.0))) ? TX(13908) : TX(13909)); set(x_100253, NM(27), t237194, SITE(148159)); t237194; });
(void)({ const Value t237195 = x_100253; invoke(t237195, NM(204), SITE(148160), nullptr, uint32_t(0)); });
(void)({ const Value t237196 = TX(13910); set(x_100253, NM(289), t237196, SITE(148161)); t237196; });
(void)({ const double t237197 = 2.0; set(x_100253, NM(290), Value(t237197), SITE(148162)); t237197; });
(void)({ const Value t237198 = x_100253; invoke(t237198, NM(291), SITE(148163), nullptr, uint32_t(0)); });
}
} }
Value g_100255 = ({ const Value t237199 = x_100253; ({ const Value t237200[] = {Value(110.0), Value(96.0), Value(20.0), Value(128.0), Value(128.0), Value(120.0)}; invoke(t237199, NM(44), SITE(148164), t237200, uint32_t(6)); }); });
(void)({ const Value t237201 = g_100255; ({ const Value t237202[] = {Value(0.0), TX(308)}; invoke(t237201, NM(45), SITE(148165), t237202, uint32_t(2)); }); });
(void)({ const Value t237203 = g_100255; ({ const Value t237204[] = {Value(1.0), TX(13911)}; invoke(t237203, NM(45), SITE(148166), t237204, uint32_t(2)); }); });
(void)({ const Value t237205 = TX(533); set(x_100253, NM(517), t237205, SITE(148167)); t237205; });
(void)({ const Value t237206 = g_100255; set(x_100253, NM(27), t237206, SITE(148168)); t237206; });
(void)({ const Value t237207 = x_100253; ({ const Value t237208[] = {Value(0.0), Value(0.0), Value(256.0), Value(256.0)}; invoke(t237207, NM(46), SITE(148169), t237208, uint32_t(4)); }); });
(void)({ const Value t237209 = TX(524); set(x_100253, NM(517), t237209, SITE(148170)); t237209; });
(void)({ const Value t237210 = TX(13912); set(x_100253, NM(27), t237210, SITE(148171)); t237210; });
(void)({ const Value t237211 = x_100253; ({ const Value t237212[] = {Value(0.0), Value(0.0), Value(9.0), Value(9.0)}; invoke(t237211, NM(46), SITE(148172), t237212, uint32_t(4)); }); });
return c2_100252;
}
// function 142300
Value w17138(const Call& c) { (void)c;   const Value s2_101497 = c.fn->held_()[0]; const Value f3_101499 = c.fn->held_()[1];  Value o_101502 = c[0]; 
return Value(((equal(get(o_101502, NM(83), SITE(150398)), TX(61)) && less(get(o_101502, NM(103), SITE(150399)), Value((Jmax(num(s2_101497), num(f3_101499)) + 6.0)), 0)) && less(get(o_101502, NM(101), SITE(150400)), Value((Jmin(num(s2_101497), num(f3_101499)) - 6.0)), 1)));
}
// at19 142977
Value w17226(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_102075 = c.fn->held_()[0]; const Value c2_102073 = c.fn->held_()[1]; const Value i_102070 = c.fn->held_()[2]; const Value out10_102071 = c.fn->held_()[3]; const Value q2_102074 = c.fn->held_()[4]; const Value ground8_102072 = c.fn->held_()[5];  Value e_102079 = c[0]; 
double u_102080 = (num(e_102079) / num(n3_102075)); Value x_102081 = ({ const Value t241084[] = {get(c2_102073, NM(321), SITE(151798)), get(c2_102073, NM(322), SITE(151799)), Value(u_102080)}; call(G.mix3_265, undefined, t241084, uint32_t(3)); }); double X_102082 = ({ Value t241085 = get(i_102070, NM(477), SITE(151800)); (num(t241085) - (num(get(i_102070, NM(271), SITE(151801))) * num(x_102081))); }); Value p_102083 = ({ const Value t241086 = self; ({ const Value t241087[] = {Value(X_102082), out10_102071}; invoke(t241086, NM(178), SITE(151802), t241087, uint32_t(2)); }); }); double lat2_102084 = ({ Value t241089 = get(i_102070, NM(271), SITE(151803)); (num(t241089) * ({ double t241088 = std::fabs(num(get(i_102070, NM(677), SITE(151804)))); Jmax(t241088, num(add((less(get(i_102070, NM(271), SITE(151807)), Value(0.0), 0) ? get(p_102083, NM(1070), SITE(151805)) : get(p_102083, NM(1788), SITE(151806))), Value(12.0)))); })); }); Value o_102085 = ({ const Value t241090[] = {p_102083, Value(lat2_102084)}; call(G.lay3_4159, undefined, t241090, uint32_t(2)); }); Value s2_102086 = add(get(q2_102074, NM(103), SITE(151808)), x_102081);
return listed({({ Value t241091 = get(p_102083, NM(7), SITE(151809)); add(t241091, element(o_102085, 0.0)); }), add(Value(({ double t241099 = ({ Value t241094 = ({ const Value t241092 = self; ({ const Value t241093[] = {p_102083, get(i_102070, NM(271), SITE(151810)), Value(std::fabs(lat2_102084)), Value(X_102082)}; invoke(t241092, NM(1268), SITE(151811), t241093, uint32_t(4)); }); }); (num(t241094) - num(get(out10_102071, NM(8), SITE(151812)))); }); (t241099 - num((truthy(get(i_102070, NM(212), SITE(151820))) ? add(ground8_102072, Value((equal(get(i_102070, NM(83), SITE(151813)), TX(4497)) ? 0.25 : 0.15))) : (less(get(q2_102074, NM(493), SITE(151819)), Value(53.0), 0) ? ({ const Value t241095 = get(self, NM(4), SITE(151814)); ({ const Value t241096[] = {s2_102086}; invoke(t241095, NM(42), SITE(151815), t241096, uint32_t(1)); }); }) : ({ const Value t241097 = get(self, NM(3400), SITE(151816)); ({ const Value t241098[] = {s2_102086, get(q2_102074, NM(493), SITE(151817))}; invoke(t241097, NM(81), SITE(151818), t241098, uint32_t(2)); }); }))))); })), ground8_102072), ({ Value t241100 = get(p_102083, NM(493), SITE(151821)); add(t241100, element(o_102085, 1.0)); }), Value(u_102080)});
}
// car 145816
Value w17460(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_103198 = c[0]; Value spec2_103199 = c[1]; 
Value q2_103200 = ({ const Value t243483 = get(self, NM(1512), SITE(154047)); ({ const Value t243484[] = {key7_103198}; invoke(t243483, NM(75), SITE(154048), t243484, uint32_t(1)); }); });
if (!truthy(q2_103200)) {
{
(void)({ const Value t243485 = get(self, NM(1512), SITE(154049)); ({ const Value t243486[] = {key7_103198, (q2_103200 = made(SHAPE(2384), {null}))}; invoke(t243485, NM(76), SITE(154050), t243486, uint32_t(2)); }); });
Value m3_103201 = ({ Obj* t243487 = object(2); t243487->put(NM(221), key7_103198); copyInto(t243487, spec2_103199); Value{t243487}; });
if (truthy(get(self, NM(152), SITE(154051)))) {
(void)({ const Value t243488 = get(self, NM(152), SITE(154052)); ({ const Value t243489[] = {made(SHAPE(2385), {m3_103201})}; invoke(t243488, NM(2818), SITE(154053), t243489, uint32_t(1)); }); });
} else {
(void)({ const Value t243490 = get(self, NM(302), SITE(154054)); ({ const Value t243491[] = {m3_103201}; invoke(t243490, NM(1141), SITE(154055), t243491, uint32_t(1)); }); });
}
}
}
(void)({ Value t243494 = q2_103200; ({ const Value t243493 = ({ const Value t243492 = global(NM(218), SITE(154056)); invoke(t243492, NM(219), SITE(154057), nullptr, uint32_t(0)); }); set(t243494, NM(446), t243493, SITE(154058)); t243493; }); });
return get(q2_103200, NM(798), SITE(154059));
}
// KEEP 146083
Value w17487(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.KEEP7_5104);
}
// function 146170
Value w17500(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K2_103299 = c.fn->held_()[0]; const Value p_103329 = c.fn->held_()[1]; const Value b_103328 = c.fn->held_()[2]; const Value id_103334 = c.fn->held_()[3]; const Value g_103326 = c.fn->held_()[4];   
return ({ const Value t243950 = K2_103299; ({ const Value t243951[] = {get(p_103329, NM(152), SITE(154470)), get(b_103328, NM(477), SITE(154471)), get(b_103328, NM(493), SITE(154472)), ({ Obj* t243952 = object(2); copyInto(t243952, get(p_103329, NM(171), SITE(154473))); t243952->put(NM(370), ({ const Value t243959 = ({ Value t243954; t243954 = ({ const Value t243957 = ({ const Value t243955 = get(self, NM(806), SITE(154474)); ({ const Value t243956[] = {id_103334}; invoke(t243955, NM(75), SITE(154475), t243956, uint32_t(1)); }); }); if (t243957.none()) goto L243953; get(t243957, NM(428), SITE(154476)); }); L243953: t243954; }); truthy(t243959) ? t243959 : Value(({ double t243958 = (less(get(g_103326, NM(123), SITE(154477)), Value(0.0), 1) ? 1.0 : (-1.0)); (t243958 * ((Jmod(num(get(b_103328, NM(632), SITE(154478))), 4.0) == 3.0) ? (-1.0) : 1.0)); })); })); Value{t243952}; })}; invoke(t243950, NM(1156), SITE(154479), t243951, uint32_t(4)); }); });
}
// gates 146501
Value w17544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_103580 = get(self, NM(1506), SITE(154831)); Value gl_103581 = get(self, NM(522), SITE(154832)); Value s2_103582 = get(A3_103580, NM(1309), SITE(154833)); Value w_103583 = get(self, NM(4), SITE(154834)); Value l_103584 = ({ const Value t244378 = ({ const Value t244376 = ({ const Value t244375[] = {w_103583, Value((num(s2_103582) - 40.0)), add(s2_103582, Value(1500.0))}; call(G.locksNear_3602, undefined, t244375, uint32_t(3)); }); ({ const Value t244377[] = {Value(function(w17545, "", 2, {}, 2))}; invoke(t244376, NM(78), SITE(154835), t244377, uint32_t(1)); }); }); set(self, NM(100), t244378, SITE(154836)); t244378; });
if (!truthy(lengthOf(l_103584, SITE(154837)))) {
return undefined;
}
Value t_103585 = ({ const Value t244379 = self; invoke(t244379, NM(1268), SITE(154838), nullptr, uint32_t(0)); }); Value v_103586 = get(self, NM(1194), SITE(154839));
Box* n3_103587 = box(Value(0.0));

double paints_103589 = 0.0;
for (Walk t244380(l_103584); t244380.next();) { Value q2_103604 = t244380.now();
{
Value S44_103605 = ({ const Value t244381[] = {w_103583, q2_103604}; call(G.lockState_3609, undefined, t244381, uint32_t(2)); }); double jr_103606 = ((30.0 - num(({ const Value t244382[] = {({ const Value t244383 = w_103583; ({ const Value t244384[] = {get(q2_103604, NM(60), SITE(154840))}; invoke(t244383, NM(497), SITE(154841), t244384, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t244382, uint32_t(1)); }))) + 0.7); double jl_103607 = (-7.7); double T6_103608 = 0.27; bool first4_103609 = equal(q2_103604, ({ const Value t244385 = l_103584; ({ const Value t244386[] = {Value((-1.0))}; invoke(t244385, NM(81), SITE(154842), t244386, uint32_t(1)); }); }));
if ((first4_103609 && ((num(get(q2_103604, NM(60), SITE(154843))) - num(s2_103582)) < 500.0))) {
{
if (({ Value t244387 = get(self, NM(267), SITE(154844)); !equal(t244387, get(q2_103604, NM(80), SITE(154845))); })) {
{
(void)({ const Value t244388 = get(q2_103604, NM(80), SITE(154846)); set(self, NM(267), t244388, SITE(154847)); t244388; });
(void)({ const Value t244389 = get(self, NM(554), SITE(154848)); invoke(t244389, NM(530), SITE(154849), nullptr, uint32_t(0)); });
}
}
Value all6_103610 = ({ const Value t244391 = self; Value t244390 = get(t244391, NM(1564), SITE(154850)); if (!truthy(t244390)) { t244390 = construct(global(NM(679), SITE(154852)), nullptr, uint32_t(0)); set(t244391, NM(1564), t244390, SITE(154851)); } t244390; });
Value list5_103611 = ({ const Value t244392 = all6_103610; ({ const Value t244393[] = {get(q2_103604, NM(80), SITE(154853))}; invoke(t244392, NM(75), SITE(154854), t244393, uint32_t(1)); }); });
if (!truthy(list5_103611)) {
{
(void)({ const Value t244394 = all6_103610; invoke(t244394, NM(530), SITE(154855), nullptr, uint32_t(0)); });
(void)({ const Value t244395 = all6_103610; ({ const Value t244396[] = {get(q2_103604, NM(80), SITE(154856)), (list5_103611 = ({ const Value t244397 = f3690(q2_103604); ({ const Value t244398[] = {Value(function(w17547, "", 1, {}, 2))}; invoke(t244397, NM(70), SITE(154857), t244398, uint32_t(1)); }); }))}; invoke(t244395, NM(76), SITE(154858), t244396, uint32_t(2)); }); });
}
}
for (Walk t244399(list5_103611); t244399.next();) { Value e_103613 = t244399.now();
{
if (({ Value t244400 = get(e_103613, NM(477), SITE(154859)); less(t244400, Value((num(s2_103582) - 30.0)), 0); })) {
continue;
}
double col_103614 = (equal(get(e_103613, NM(152), SITE(154860)), TX(2355)) ? 0.0 : 1.0); Value box11_103615 = ({ Value t244401 = G.BOARD3_3794; element(t244401, get(e_103613, NM(152), SITE(154861))); }); double W9_103616 = 512.0; double H7_103617 = 176.0; Value word5_103618 = ({ const Value t244402[] = {q2_103604, S44_103605, get(e_103613, NM(495), SITE(154862)), get(e_103613, NM(152), SITE(154863)), get(A3_103580, NM(1290), SITE(154864))}; call(G.boardWord_3795, undefined, t244402, uint32_t(5)); }); Value id_103619 = ({ Value t244403 = get(e_103613, NM(152), SITE(154865)); add(t244403, get(e_103613, NM(495), SITE(154866))); }); double d_103620 = std::fabs((num(get(e_103613, NM(477), SITE(154867))) - num(s2_103582)));
if ((!equal(({ const Value t244404 = get(self, NM(554), SITE(154868)); ({ const Value t244405[] = {id_103619}; invoke(t244404, NM(75), SITE(154869), t244405, uint32_t(1)); }); }), word5_103618) && (!truthy(({ const Value t244406 = get(self, NM(554), SITE(154870)); ({ const Value t244407[] = {id_103619}; invoke(t244406, NM(84), SITE(154871), t244407, uint32_t(1)); }); })) || (((paints_103589 < 2.0) && (d_103620 < 160.0)) && ({ double t244408 = Jmod(num(get(A3_103580, NM(126), SITE(154872))), 4.0); (t244408 == double(i32(num(get(e_103613, NM(495), SITE(154873)))) & i32(3.0))); }))))) {
{
(void)({ const Value t244409 = get(self, NM(554), SITE(154874)); ({ const Value t244410[] = {id_103619, word5_103618}; invoke(t244409, NM(76), SITE(154875), t244410, uint32_t(2)); }); });
(paints_103589 = (paints_103589 + 1.0));
Value c2_103630 = get(self, NM(186), SITE(154876));
(void)({ const double t244411 = W9_103616; set(get(c2_103630, NM(1623), SITE(154877)), NM(29), Value(t244411), SITE(154878)); t244411; });
(void)({ const double t244412 = H7_103617; set(get(c2_103630, NM(1623), SITE(154879)), NM(42), Value(t244412), SITE(154880)); t244412; });
(void)({ const Value t244413 = c2_103630; ({ const Value t244414[] = {Value((W9_103616 / ({ Value t244415 = element(box11_103615, 2.0); (num(t244415) - num(element(box11_103615, 0.0))); }))), Value(0.0), Value(0.0), Value(((-H7_103617) / ({ Value t244416 = element(box11_103615, 3.0); (num(t244416) - num(element(box11_103615, 1.0))); }))), Value(({ double t244418 = ((-num(element(box11_103615, 0.0))) * W9_103616); (t244418 / ({ Value t244417 = element(box11_103615, 2.0); (num(t244417) - num(element(box11_103615, 0.0))); })); })), Value(({ double t244420 = (num(element(box11_103615, 3.0)) * H7_103617); (t244420 / ({ Value t244419 = element(box11_103615, 3.0); (num(t244419) - num(element(box11_103615, 1.0))); })); }))}; invoke(t244413, NM(118), SITE(154881), t244414, uint32_t(6)); }); });
(void)({ Value t244422 = ({ const Value t244421[] = {c2_103630, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_3646, t244421, uint32_t(3)); }); Value t244423 = get(e_103613, NM(495), SITE(154882)); Value t244424 = get(e_103613, NM(152), SITE(154883)); f3697(t244422, w_103583, q2_103604, S44_103605, t244423, t244424, get(A3_103580, NM(1290), SITE(154884))); });
(void)({ const Value t244425 = gl_103581; ({ const Value t244426[] = {t_103585, get(c2_103630, NM(1623), SITE(154885)), Value((col_103614 * 512.0)), Value((num(get(e_103613, NM(495), SITE(154886))) * 184.0)), Value(false)}; invoke(t244425, NM(204), SITE(154887), t244426, uint32_t(5)); }); });
(void)({ const bool t244427 = true; set(self, NM(2579), Value(t244427), SITE(154888)); t244427; });
}
}
double u0_103621 = (((col_103614 * 512.0) + 1.0) / 1024.0); double u1_103622 = (((col_103614 * 512.0) + 511.0) / 1024.0); double v0_103623 = (((num(get(e_103613, NM(495), SITE(154889))) * 184.0) + 175.0) / 1024.0); double v1_103624 = (((num(get(e_103613, NM(495), SITE(154890))) * 184.0) + 1.0) / 1024.0); double k_103625 = (num(get(e_103613, NM(997), SITE(154891))) / 12.0); Value a2_103626 = ({ Value t244428 = get(e_103613, NM(477), SITE(154892)); add(t244428, Value((num(element(box11_103615, 0.0)) * k_103625))); }); Value b_103627 = ({ Value t244429 = get(e_103613, NM(477), SITE(154893)); add(t244429, Value((num(element(box11_103615, 2.0)) * k_103625))); });
(void)({ Value t244438 = ({ const Value t244430 = self; ({ const Value t244431[] = {a2_103626, Value((jl_103607 - 0.46)), element(box11_103615, 1.0)}; invoke(t244430, NM(81), SITE(154894), t244431, uint32_t(3)); }); }); Value t244439 = ({ const Value t244432 = self; ({ const Value t244433[] = {b_103627, Value((jl_103607 - 0.46)), element(box11_103615, 1.0)}; invoke(t244432, NM(81), SITE(154895), t244433, uint32_t(3)); }); }); Value t244440 = ({ const Value t244434 = self; ({ const Value t244435[] = {b_103627, Value((jl_103607 - 0.46)), element(box11_103615, 3.0)}; invoke(t244434, NM(81), SITE(154896), t244435, uint32_t(3)); }); }); f17546(t244438, t244439, t244440, ({ const Value t244436 = self; ({ const Value t244437[] = {a2_103626, Value((jl_103607 - 0.46)), element(box11_103615, 3.0)}; invoke(t244436, NM(81), SITE(154897), t244437, uint32_t(3)); }); }), u0_103621, v0_103623, u1_103622, v1_103624, 0.96, n3_103587, v_103586); });
double a22_103628 = ({ Value t244441 = get(e_103613, NM(477), SITE(154898)); (num(t244441) - (num(element(box11_103615, 2.0)) * k_103625)); }); double b2_103629 = ({ Value t244442 = get(e_103613, NM(477), SITE(154899)); (num(t244442) - (num(element(box11_103615, 0.0)) * k_103625)); });
(void)({ Value t244451 = ({ const Value t244443 = self; ({ const Value t244444[] = {Value(b2_103629), Value((jr_103606 + 0.46)), element(box11_103615, 1.0)}; invoke(t244443, NM(81), SITE(154900), t244444, uint32_t(3)); }); }); Value t244452 = ({ const Value t244445 = self; ({ const Value t244446[] = {Value(a22_103628), Value((jr_103606 + 0.46)), element(box11_103615, 1.0)}; invoke(t244445, NM(81), SITE(154901), t244446, uint32_t(3)); }); }); Value t244453 = ({ const Value t244447 = self; ({ const Value t244448[] = {Value(a22_103628), Value((jr_103606 + 0.46)), element(box11_103615, 3.0)}; invoke(t244447, NM(81), SITE(154902), t244448, uint32_t(3)); }); }); f17546(t244451, t244452, t244453, ({ const Value t244449 = self; ({ const Value t244450[] = {Value(b2_103629), Value((jr_103606 + 0.46)), element(box11_103615, 3.0)}; invoke(t244449, NM(81), SITE(154903), t244450, uint32_t(3)); }); }), u0_103621, v0_103623, u1_103622, v1_103624, 0.96, n3_103587, v_103586); });
}
}
}
}
{ Value k_103631 = lengthOf(get(q2_103604, NM(1715), SITE(154904)), SITE(154905));
for (; truthy(({ const double t244455 = num(k_103631); k_103631 = Value((t244455 - 1.0)); t244455; })); ) {
{
Value g_103632 = ({ Value t244456 = get(q2_103604, NM(1715), SITE(154906)); element(t244456, k_103631); }); Value o_103633 = ({ Value t244457 = get(S44_103605, NM(171), SITE(154907)); element(t244457, k_103631); }); double up6_103634 = (2.8 * num(o_103633));
if ((less(o_103633, Value(0.999), 1) || less(g_103632, Value((num(s2_103582) - 30.0)), 0))) {
continue;
}
double inner_103635 = (truthy(({ const Value t244460 = get(q2_103604, NM(271), SITE(154908)); !truthy(t244460) ? t244460 : Value(equal(({ const Value t244458[] = {q2_103604, Value(({ double t244459 = (num(get(q2_103604, NM(1716), SITE(154909))) - 1.0); Jmin(t244459, num(k_103631)); }))}; call(G.role_3771, undefined, t244458, uint32_t(2)); }), Value(3.0))); })) ? 1.0 : 0.0); double U0_103636 = (((inner_103635 * 512.0) + 1.0) / 1024.0); double U1_103637 = (((inner_103635 * 512.0) + 511.0) / 1024.0);
for (Walk t244461((less(g_103632, s2_103582, 1) ? listed({Value(T6_103608), Value((-T6_103608))}) : listed({Value((-T6_103608)), Value(T6_103608)}))); t244461.next();) { Value d_103640 = t244461.now();
for (Walk t244462(listed({listed({Value(up6_103634), Value(2.8), Value((-up6_103634))}), listed({Value(2.8), Value((5.6 - up6_103634)), Value(up6_103634)})})); t244462.next();) { const Value t244463 = listOf(t244462.now()); Value y02_103641 = element(t244463, 0.0); Value y12_103642 = element(t244463, 1.0); Value dy_103643 = element(t244463, 2.0);
if (((num(y12_103642) - num(y02_103641)) > 0.01)) {
(void)({ Value t244472 = ({ const Value t244464 = self; ({ const Value t244465[] = {add(g_103632, d_103640), Value(jl_103607), add(y02_103641, dy_103643)}; invoke(t244464, NM(81), SITE(154910), t244465, uint32_t(3)); }); }); Value t244473 = ({ const Value t244466 = self; ({ const Value t244467[] = {add(g_103632, d_103640), Value(jr_103606), add(y02_103641, dy_103643)}; invoke(t244466, NM(81), SITE(154911), t244467, uint32_t(3)); }); }); Value t244474 = ({ const Value t244468 = self; ({ const Value t244469[] = {add(g_103632, d_103640), Value(jr_103606), add(y12_103642, dy_103643)}; invoke(t244468, NM(81), SITE(154912), t244469, uint32_t(3)); }); }); Value t244475 = ({ const Value t244470 = self; ({ const Value t244471[] = {add(g_103632, d_103640), Value(jl_103607), add(y12_103642, dy_103643)}; invoke(t244470, NM(81), SITE(154913), t244471, uint32_t(3)); }); }); double t244476 = f17548(y02_103641); double t244477 = f17548(y12_103642); f17546(t244472, t244473, t244474, t244475, U0_103636, t244476, U1_103637, t244477, (less(d_103640, Value(0.0), 0) ? 0.95 : 0.82), n3_103587, v_103586); });
}
}
}
for (Walk t244478(listed({Value((2.8 - up6_103634)), Value((2.8 + up6_103634))})); t244478.next();) { Value y_103644 = t244478.now();
if (less(o_103633, Value(0.004), 1)) {
(void)({ Value t244487 = ({ const Value t244479 = self; ({ const Value t244480[] = {Value((num(g_103632) - T6_103608)), Value(jl_103607), y_103644}; invoke(t244479, NM(81), SITE(154914), t244480, uint32_t(3)); }); }); Value t244488 = ({ const Value t244481 = self; ({ const Value t244482[] = {Value((num(g_103632) - T6_103608)), Value(jr_103606), y_103644}; invoke(t244481, NM(81), SITE(154915), t244482, uint32_t(3)); }); }); Value t244489 = ({ const Value t244483 = self; ({ const Value t244484[] = {add(g_103632, Value(T6_103608)), Value(jr_103606), y_103644}; invoke(t244483, NM(81), SITE(154916), t244484, uint32_t(3)); }); }); Value t244490 = ({ const Value t244485 = self; ({ const Value t244486[] = {add(g_103632, Value(T6_103608)), Value(jl_103607), y_103644}; invoke(t244485, NM(81), SITE(154917), t244486, uint32_t(3)); }); }); double t244491 = f17548(Value(2.72)); f17546(t244487, t244488, t244489, t244490, (U0_103636 + 0.01), t244491, (U0_103636 + 0.012), f17548(Value(2.7)), 0.9, n3_103587, v_103586); });
}
}
}
} }
}
}
if (truthy(({ const Value t244492 = get(self, NM(2579), SITE(154918)); !truthy(t244492) ? t244492 : Value((Jmod(num(get(A3_103580, NM(126), SITE(154919))), 4.0) == 0.0)); }))) {
{
(void)({ const Value t244493 = gl_103581; ({ const Value t244494[] = {t_103585}; invoke(t244493, NM(3397), SITE(154920), t244494, uint32_t(1)); }); });
(void)({ const bool t244495 = false; set(self, NM(2579), Value(t244495), SITE(154921)); t244495; });
}
}
if (truthy(n3_103587->v)) {
{
(void)({ const Value t244496 = gl_103581; ({ const Value t244497[] = {t_103585}; invoke(t244496, NM(1132), SITE(154922), t244497, uint32_t(1)); }); });
(void)({ const Value t244498 = gl_103581; ({ const Value t244499[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244498, NM(76), SITE(154923), t244499, uint32_t(2)); }); });
(void)({ const Value t244500 = gl_103581; ({ const Value t244501[] = {TX(13614), v_103586, n3_103587->v}; invoke(t244500, NM(1015), SITE(154924), t244501, uint32_t(3)); }); });
}
}
return undefined;
}
// V5 146555
double f17548(Value y_103639) { 
return ({ double t244524 = ((744.0 + (280.0 * (1.0 - (num(y_103639) / 5.6)))) / 1024.0); (t244524 + (less(y_103639, Value(5.5), 1) ? 0.0012 : (less(y_103639, Value(0.1), 0) ? (-0.0012) : 0.0))); });
}
// function 149227
Value w17734(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value gl_104693 = c.fn->held_()[0]; const Value sc_104737 = c.fn->held_()[1]; const Value s2_104692 = c.fn->held_()[2]; const Value eye5_104720 = c.fn->held_()[3]; const Value lit8_104738 = c.fn->held_()[4];  Value w2_104819 = c[0]; 
(void)({ const Value t248018 = gl_104693; ({ const Value t248019[] = {TX(13955), listed({Value(0.0), Value(0.0), Value(1000000.0), w2_104819})}; invoke(t248018, NM(76), SITE(157982), t248019, uint32_t(2)); }); });
for (Walk t248020(({ const Value t248025 = ({ const Value t248023 = ({ Arr* t248021 = array(1); spread(t248021, ({ const Value t248022 = get(sc_104737, NM(57), SITE(157983)); invoke(t248022, NM(1415), SITE(157984), nullptr, uint32_t(0)); })); Value{t248021}; }); ({ const Value t248024[] = {Value(function(w17735, "", 1, {s2_104692}, 2))}; invoke(t248023, NM(70), SITE(157985), t248024, uint32_t(1)); }); }); ({ const Value t248026[] = {Value(function(w17736, "", 2, {}, 2))}; invoke(t248025, NM(78), SITE(157986), t248026, uint32_t(1)); }); })); t248020.next();) { Value q2_104823 = t248020.now();
{
(void)({ const Value t248027 = gl_104693; ({ const Value t248028[] = {get(q2_104823, NM(174), SITE(157987))}; invoke(t248027, NM(1132), SITE(157988), t248028, uint32_t(1)); }); });
(void)f17731(q2_104823, gl_104693, lit8_104738);
Value e_104824 = ({ const Value t248029 = self; ({ const Value t248030[] = {q2_104823, eye5_104720}; invoke(t248029, NM(3677), SITE(157989), t248030, uint32_t(2)); }); }); double d_104825 = ({ const double t248032 = ({ Value t248031 = element(e_104824, 0.0); Jhypot(num(t248031), num(element(e_104824, 2.0))); }); truthy(t248032) ? t248032 : 1.0; });
(void)({ const Value t248033 = gl_104693; ({ const Value t248034[] = {TX(759), e_104824}; invoke(t248033, NM(76), SITE(157990), t248034, uint32_t(2)); }); });
(void)({ const Value t248035 = gl_104693; ({ const Value t248036[] = {TX(961), (truthy(get(q2_104823, NM(1189), SITE(157994))) ? listed({Value(0.0), Value(0.0)}) : (truthy(get(q2_104823, NM(212), SITE(157993))) ? listed({Value(std::sin(num(get(q2_104823, NM(60), SITE(157991))))), Value((-std::cos(num(get(q2_104823, NM(60), SITE(157992))))))}) : listed({Value(((-num(element(e_104824, 2.0))) / d_104825)), Value((num(element(e_104824, 0.0)) / d_104825))})))}; invoke(t248035, NM(76), SITE(157995), t248036, uint32_t(2)); }); });
(void)({ const Value t248037 = gl_104693; ({ const Value t248038[] = {get(q2_104823, NM(302), SITE(157996))}; invoke(t248037, NM(451), SITE(157997), t248038, uint32_t(1)); }); });
}
}
return undefined;
}
// worn 149998
Value w17820(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// constructor 150048
Value w17831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t249222 = call(G.sheet6_4964, undefined, nullptr, uint32_t(0)); set(self, NM(158), t249222, SITE(158998)); t249222; });
(void)({ const Value t249223 = call(G.sheet6_4964, undefined, nullptr, uint32_t(0)); set(self, NM(68), t249223, SITE(158999)); t249223; });
(void)({ const Value t249224 = call(G.sheet6_4964, undefined, nullptr, uint32_t(0)); set(self, NM(3714), t249224, SITE(159000)); t249224; });
(void)({ const Value t249225 = call(G.sheet6_4964, undefined, nullptr, uint32_t(0)); set(self, NM(3715), t249225, SITE(159001)); t249225; });
(void)({ const Value t249226 = call(G.sheet6_4964, undefined, nullptr, uint32_t(0)); set(self, NM(456), t249226, SITE(159002)); t249226; });
(void)({ const Value t249227 = call(G.sheet6_4964, undefined, nullptr, uint32_t(0)); set(self, NM(3716), t249227, SITE(159003)); t249227; });
(void)({ const double t249228 = 1.0; set(self, NM(1195), Value(t249228), SITE(159004)); t249228; });
(void)({ const Value t249229 = TX(2); set(self, NM(3717), t249229, SITE(159005)); t249229; });
(void)({ const Value t249230 = construct(G.Clock_4975, nullptr, uint32_t(0)); set(self, NM(2226), t249230, SITE(159006)); t249230; });
(void)({ const Value t249232 = ({ const Value t249231[] = {G.chief_236}; construct(G.Clocks_237, t249231, uint32_t(1)); }); set(self, NM(2370), t249232, SITE(159007)); t249232; });
(void)({ const Value t249233 = TX(2); set(self, NM(1309), t249233, SITE(159008)); t249233; });
(void)({ const double t249234 = 0.0; set(self, NM(81), Value(t249234), SITE(159009)); t249234; });
return self;
}
// SOFT6 151196
Value w17906(const Call& c) { (void)c;     Value v_105965 = c[0]; 
return Value((less(v_105965, Value(0.35), 0) ? ((num(v_105965) / 0.35) * 0.9) : (less(v_105965, Value(0.9), 0) ? (0.9 + (((num(v_105965) - 0.35) / 0.55) * 0.1)) : ((1.0 - num(v_105965)) * 10.0))));
}
// hot 151565
Value w17944(const Call& c) { Globals& G = *now_; (void)c;     Value o_106149 = c[0]; Value u_106150 = c[1]; 
(void)({ const Value t250918[] = {o_106149, Value(G.STAND2_5036), Value((-7.0)), Value((-4.0)), TX(961), TX(961)}; call(G.pose3_5052, undefined, t250918, uint32_t(6)); });
(void)({ const Value t250919 = o_106149; const Value t250920 = Value(9.0); const Value t250921 = element(t250919, t250920); const Value t250922 = add(t250921, Value(0.14)); put(t250919, t250920, t250922); t250922; });
(void)({ const Value t250923 = o_106149; const Value t250924 = Value(10.0); const Value t250925 = element(t250923, t250924); const Value t250926 = add(t250925, Value((0.1 * std::sin(((num(u_106150) * G.TAU63_5012) * 3.2))))); put(t250923, t250924, t250926); t250926; });
return undefined;
}
// function 153695
Value w18080(const Call& c) { (void)c;     Value h4_107056 = c[0]; 
return h4_107056;
}
// busy 155058
Value w18189(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(2216), SITE(164746)), NM(1136), SITE(164747));
}
// at14 156428
Value w18337(const Call& c) { (void)c;     Value g_108345 = c[0]; Value d_108346 = c[1]; 
Value k_108347 = ({ const Value t257814 = g_108345; ({ const Value t257815[] = {Value(function(w18338, "", 1, {d_108346}, 2))}; invoke(t257814, NM(711), SITE(166784), t257815, uint32_t(1)); }); });
return (less(k_108347, Value(1.0), 0) ? null : Value((num(k_108347) - ({ double t257817 = (num(element(g_108345, k_108347)) - num(d_108346)); (t257817 / Jmax(0.000001, ({ Value t257816 = element(g_108345, k_108347); (num(t257816) - num(element(g_108345, (num(k_108347) - 1.0)))); }))); }))));
}
// tail3 156626
Value w18357(const Call& c) { Globals& G = *now_; (void)c;     Value o_108397 = c[0]; Value foe_108398 = c[1]; 
return Value((!equal(foe_108398, G.WALL6_5200) && ({ double t257898 = ({ Value t257896 = get(o_108397, NM(103), SITE(166836)); (num(t257896) - num(get(foe_108398, NM(103), SITE(166837)))); }); (t257898 > (0.35 * num(({ Value t257897 = get(o_108397, NM(85), SITE(166838)); add(t257897, get(foe_108398, NM(85), SITE(166839))); })))); })));
}
// function 159948
Value w18676(const Call& c) { Globals& G = *now_; (void)c;     Value e_109573 = c[0]; 
return Value((({ double t262017 = ({ double t262015 = ({ Value t262012 = ({ const Value t262010[] = {e_109573, TX(2074), TX(12380)}; call(G.at16_5343, undefined, t262010, uint32_t(3)); }); (num(t262012) * num(({ Value t262011 = get(e_109573, NM(607), SITE(170828)); add(t262011, Value((0.4 * num(get(e_109573, NM(426), SITE(170829)))))); }))); }); (t262015 * num(({ const Value t262013 = e_109573; ({ const Value t262014[] = {Value(112.0), Value(240.0)}; invoke(t262013, NM(678), SITE(170830), t262014, uint32_t(2)); }); }))); }); (t262017 * num(({ const Value t262016[] = {get(e_109573, NM(490), SITE(170831)), Value(10.0), Value(15.0)}; call(G.up3_5341, undefined, t262016, uint32_t(3)); }))); }) * 1.3));
}
// function 159951
Value w18679(const Call& c) { (void)c;     Value e_109576 = c[0]; 
return Value((({ double t262040 = ({ Value t262037 = ({ const Value t262033 = e_109576; ({ const Value t262034[] = {TX(496)}; invoke(t262033, NM(81), SITE(170843), t262034, uint32_t(1)); }); }); (num(t262037) * num(({ const Value t262035 = e_109576; ({ const Value t262036[] = {Value((-2.0)), Value(4.0)}; invoke(t262035, NM(651), SITE(170844), t262036, uint32_t(2)); }); }))); }); (t262040 * num(add(Value(0.4), ({ const Value t262038 = e_109576; ({ const Value t262039[] = {Value(330.0), Value(170.0)}; invoke(t262038, NM(678), SITE(170845), t262039, uint32_t(2)); }); })))); }) * 0.7));
}
// function 159975
Value w18700(const Call& c) { Globals& G = *now_; (void)c;     Value e_109597 = c[0]; 
return Value(({ double t262202 = ({ double t262201 = ({ double t262198 = ({ Value t262196 = ({ const Value t262193 = e_109597; ({ const Value t262194[] = {TX(492), TX(2238)}; invoke(t262193, NM(81), SITE(170923), t262194, uint32_t(2)); }); }); (num(t262196) * (truthy(({ const Value t262195[] = {e_109597, TX(2246), TX(494), TX(14447)}; call(G.at16_5343, undefined, t262195, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t262198 * num(({ Value t262197 = get(e_109597, NM(607), SITE(170924)); add(t262197, Value((0.5 * num(get(e_109597, NM(426), SITE(170925)))))); }))); }); (t262201 * num(({ const Value t262199 = e_109597; ({ const Value t262200[] = {Value(60.0), Value(270.0)}; invoke(t262199, NM(678), SITE(170926), t262200, uint32_t(2)); }); }))); }); (t262202 * (truthy(get(e_109597, NM(1445), SITE(170927))) ? 1.5 : 0.5)); }));
}
// function 160003
Value w18727(const Call& c) { Globals& G = *now_; (void)c;     Value e_109624 = c[0]; 
return Value((({ Value t262369 = ({ const Value t262366[] = {e_109624, TX(14453)}; call(G.at16_5343, undefined, t262366, uint32_t(2)); }); (num(t262369) * num(({ const Value t262367 = e_109624; ({ const Value t262368[] = {Value(0.0), Value(5.0)}; invoke(t262367, NM(651), SITE(170998), t262368, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160047
Value w18767(const Call& c) { Globals& G = *now_; (void)c;     Value e_109664 = c[0]; 
return Value(({ double t262632 = ({ Value t262629 = ({ Value t262626 = ({ const Value t262623[] = {e_109664, TX(2537)}; call(G.at16_5343, undefined, t262623, uint32_t(2)); }); add(t262626, Value(({ Value t262625 = get(e_109664, NM(1748), SITE(171127)); (num(t262625) * num(({ const Value t262624[] = {e_109664, TX(2213)}; call(G.at16_5343, undefined, t262624, uint32_t(2)); }))); }))); }); (num(t262629) * num(({ Value t262628 = ({ Value t262627 = get(e_109664, NM(576), SITE(171128)); add(t262627, get(e_109664, NM(426), SITE(171129))); }); add(t262628, get(e_109664, NM(4076), SITE(171130))); }))); }); (t262632 * num(({ const Value t262630 = e_109664; ({ const Value t262631[] = {Value(308.0), Value(78.0), Value(8.0)}; invoke(t262630, NM(678), SITE(171131), t262631, uint32_t(3)); }); }))); }));
}
// function 160079
Value w18797(const Call& c) { Globals& G = *now_; (void)c;     Value e_109694 = c[0]; 
return Value((({ Value t262909 = ({ const Value t262905[] = {e_109694, TX(601), TX(546), TX(547), TX(11734)}; call(G.at16_5343, undefined, t262905, uint32_t(5)); }); (num(t262909) * num(({ Value t262908 = ({ Value t262906 = get(e_109694, NM(576), SITE(171237)); add(t262906, get(e_109694, NM(426), SITE(171238))); }); add(t262908, Value(({ double t262907 = (0.3 * num(get(e_109694, NM(607), SITE(171239)))); (t262907 * ((less(get(e_109694, NM(488), SITE(171240)), Value(5.0), 1) && less(get(e_109694, NM(488), SITE(171241)), Value(24.0), 0)) ? 1.0 : 0.0)); }))); }))); }) * 0.7));
}
// function 160096
Value w18813(const Call& c) { Globals& G = *now_; (void)c;     Value e_109710 = c[0]; 
return Value(({ double t263024 = ({ double t263021 = ({ Value t263019 = ({ Value t263018 = ({ const Value t263015[] = {e_109710, TX(546), TX(11734), TX(601)}; call(G.at16_5343, undefined, t263015, uint32_t(4)); }); add(t263018, ({ const Value t263016 = e_109710; ({ const Value t263017[] = {TX(11615), Value(3000.0)}; invoke(t263016, NM(2428), SITE(171292), t263017, uint32_t(2)); }); })); }); (num(t263019) * (equal(get(e_109710, NM(2135), SITE(171293)), Value(6.0)) ? 1.0 : 0.0)); }); (t263021 * num(({ const Value t263020[] = {e_109710, Value(15.5), Value(17.4), Value(0.05)}; call(G.hours_5344, undefined, t263020, uint32_t(4)); }))); }); (t263024 * (1.0 - num(({ const Value t263022 = e_109710; ({ const Value t263023[] = {Value(145.0), Value(222.0), Value(1.0)}; invoke(t263022, NM(678), SITE(171294), t263023, uint32_t(3)); }); })))); }));
}
// open7 160121
Value w18837(const Call& c) { (void)c;     Value a2_109734 = c[0]; Value b_109735 = c[1]; Value t263161 = c[2]; if (t263161.undef()) t263161 = Value(8.0); Value t_109736 = t263161; 
return Value(function(w18838, "", 1, {a2_109734, b_109735, t_109736}, 2));
}
// function 160241
Value w18899(const Call& c) { (void)c;     Value e_109804 = c[0]; 
return Value(({ double t263454 = ({ double t263453 = ({ Value t263450 = ({ const Value t263446 = e_109804; ({ const Value t263447[] = {TX(14438), TX(179)}; invoke(t263446, NM(81), SITE(171507), t263447, uint32_t(2)); }); }); (num(t263450) * num(({ const Value t263448 = e_109804; ({ const Value t263449[] = {Value(1.0), Value(8.0)}; invoke(t263448, NM(651), SITE(171508), t263449, uint32_t(2)); }); }))); }); (t263453 * num(({ const Value t263451 = e_109804; ({ const Value t263452[] = {Value(150.0), Value(270.0)}; invoke(t263451, NM(678), SITE(171509), t263452, uint32_t(2)); }); }))); }); (t263454 * (truthy(get(e_109804, NM(1886), SITE(171510))) ? 0.02 : 0.09)); }));
}
// function 160338
Value w18988(const Call& c) { Globals& G = *now_; (void)c;     Value e_109893 = c[0]; 
return Value(({ double t264058 = ({ double t264056 = ({ double t264053 = ({ Value t264048 = ({ const Value t264044 = e_109893; ({ const Value t264045[] = {Value(125.0), Value(200.0)}; invoke(t264044, NM(678), SITE(171844), t264045, uint32_t(2)); }); }); (num(t264048) * (0.4 + (0.6 * num(({ const Value t264046 = e_109893; ({ const Value t264047[] = {Value(43.0)}; invoke(t264046, NM(96), SITE(171845), t264047, uint32_t(1)); }); }))))); }); (t264053 * num(({ Value t264052 = ({ Value t264049 = get(e_109893, NM(426), SITE(171846)); add(t264049, get(e_109893, NM(607), SITE(171847))); }); add(t264052, Value((0.3 * num(({ const Value t264050 = e_109893; ({ const Value t264051[] = {Value(20.0), Value(40.0)}; invoke(t264050, NM(651), SITE(171848), t264051, uint32_t(2)); }); }))))); }))); }); (t264056 * num(({ const Value t264054 = e_109893; ({ const Value t264055[] = {TX(265), TX(14437), TX(14433)}; invoke(t264054, NM(81), SITE(171849), t264055, uint32_t(3)); }); }))); }); (t264058 * num(({ const Value t264057[] = {get(e_109893, NM(490), SITE(171850)), Value(10.0), Value(15.0)}; call(G.up4_5363, undefined, t264057, uint32_t(3)); }))); }));
}
// function 160338
Value w18990(const Call& c) { (void)c;     Value e_109895 = c[0]; 
return Value((truthy(({ const Value t264071 = e_109895; ({ const Value t264072[] = {TX(600)}; invoke(t264071, NM(81), SITE(171857), t264072, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// ring7 160754
Value w19070(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value C7_110107 = c.fn->held_()[0];  Value k_110125 = c[0]; Value wait_110126 = c[1]; Value rate_110127 = c[2]; Value L5_110128 = c[3]; 
return ({ const Value t265042 = get(self, NM(2176), SITE(172690)); ({ const Value t265043[] = {made(SHAPE(2595), {add(get(self, NM(174), SITE(172691)), wait_110126), Value(function(w19071, "do", 0, {k_110125, C7_110107, L5_110128, rate_110127, self}, 2))})}; invoke(t265042, NM(2), SITE(172692), t265043, uint32_t(1)); }); });
}
// any 161251
Value w19121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_110343 = c[0]; 
Value L5_110344 = ({ const Value t265863 = ({ const Value t265862 = self; Value t265861 = get(t265862, NM(4128), SITE(173465)); if (!truthy(t265861)) { t265861 = construct(global(NM(679), SITE(173467)), nullptr, uint32_t(0)); set(t265862, NM(4128), t265861, SITE(173466)); } t265861; }); ({ const Value t265864[] = {name_110343}; invoke(t265863, NM(75), SITE(173468), t265864, uint32_t(1)); }); });
if (!truthy(L5_110344)) {
(void)({ const Value t265865 = get(self, NM(4128), SITE(173469)); ({ const Value t265866[] = {name_110343, (L5_110344 = ({ const Value t265869 = ({ const Value t265867 = global(NM(50), SITE(173470)); ({ const Value t265868[] = {get(self, NM(3991), SITE(173471))}; invoke(t265867, NM(112), SITE(173472), t265868, uint32_t(1)); }); }); ({ const Value t265870[] = {Value(function(w19122, "", 1, {name_110343}, 2))}; invoke(t265869, NM(70), SITE(173473), t265870, uint32_t(1)); }); }))}; invoke(t265865, NM(76), SITE(173474), t265866, uint32_t(2)); }); });
}
return L5_110344;
}
// function 161444
Value w19140(const Call& c) { (void)c;   const Value H7_110401 = c.fn->held_()[0];  Value k2_110417 = c[0]; 
return element(element(H7_110401, k2_110417), 1.0);
}
// function 161539
Value w19153(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_110450 = c.fn->held_()[0];   
(void)({ const bool t266274 = true; set(b_110450, NM(2372), Value(t266274), SITE(173863)); t266274; });
(void)({ const Value t266275 = self; ({ const Value t266276[] = {b_110450, Value(0.5)}; invoke(t266275, NM(4125), SITE(173864), t266276, uint32_t(2)); }); });
return undefined;
}
// start 161544
Value w19154(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_110458 = c[0]; 
bool own9_110459 = equal(get(p_110458, NM(2341), SITE(173865)), TX(650));

if (((!own9_110459 && less(get(p_110458, NM(4022), SITE(173866)), Value(2.0), 0)) && ({ Value t266279 = lengthOf(({ const Value t266277 = get(self, NM(1478), SITE(173867)); ({ const Value t266278[] = {Value(function(w19156, "", 1, {p_110458}, 2))}; invoke(t266277, NM(70), SITE(173868), t266278, uint32_t(1)); }); }), SITE(173869)); less(t266279, Value((truthy(f19155(p_110458)) ? 4.0 : 5.0)), 1); }))) {
return null;
}
Value v_110461 = made(SHAPE(2637), {get(p_110458, NM(152), SITE(173870)), p_110458, get(self, NM(174), SITE(173871)), ({ Value t266282 = get(self, NM(174), SITE(173872)); add(t266282, Value(({ Value t266281 = get(({ Value t266280 = get(self, NM(3991), SITE(173873)); element(t266280, get(p_110458, NM(152), SITE(173874))); }), NM(103), SITE(173875)); (num(t266281) / num(get(p_110458, NM(1720), SITE(173876)))); }))); })});
(void)({ const Value t266283 = get(self, NM(1478), SITE(173877)); ({ const Value t266284[] = {v_110461}; invoke(t266283, NM(2), SITE(173878), t266284, uint32_t(1)); }); });
(void)({ Value t266286; t266286 = ({ const Value t266287 = self; const Value t266288 = get(t266287, NM(2103), SITE(173879)); if (t266288.none()) goto L266285; ({ const Value t266289[] = {made(SHAPE(2638), {get(self, NM(174), SITE(173880)), get(p_110458, NM(152), SITE(173881)), get(p_110458, NM(1118), SITE(173882)), get(p_110458, NM(2341), SITE(173883)), get(p_110458, NM(57), SITE(173884)), get(self, NM(1992), SITE(173885)), get(self, NM(450), SITE(173886)), Value(!!truthy(get(p_110458, NM(81), SITE(173887))))})}; call(t266288, t266287, t266289, uint32_t(1)); }); }); L266285: t266286; });
(void)({ const Value t266290 = self; ({ const Value t266291[] = {v_110461}; invoke(t266290, NM(2357), SITE(173888), t266291, uint32_t(1)); }); });
return v_110461;
}
// side8 162301
Value f19231(Value n4_110796, Value p_110797, Value c2_110781) { 
if (!truthy(get(c2_110781, NM(4066), SITE(174983)))) {
return n4_110796;
}
Value s2_110798 = ({ const Value t267407 = c2_110781; invoke(t267407, NM(4066), SITE(174984), nullptr, uint32_t(0)); });
(void)({ const Value t267408 = p_110797; set(get(s2_110798, NM(971), SITE(174985)), NM(114), t267408, SITE(174986)); t267408; });
(void)({ const Value t267409 = n4_110796; ({ const Value t267410[] = {s2_110798}; invoke(t267409, NM(4048), SITE(174987), t267410, uint32_t(1)); }); });
return s2_110798;
}
// names 162404
Value w19242(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((equal(get(get(self, NM(76), SITE(175064)), NM(425), SITE(175065)), Value(1.0)) || !truthy(lengthOf(get(self, NM(1190), SITE(175066)), SITE(175067))))) {
return listed({TX(1971)});
}
if (!truthy(get(self, NM(4166), SITE(175068)))) {
{
double n3_110831 = ({ Value t267500 = ({ const Value t267497 = self; invoke(t267497, NM(1387), SITE(175069), nullptr, uint32_t(0)); }); (num(t267500) * num(({ const Value t267498 = get(self, NM(1190), SITE(175070)); ({ const Value t267499[] = {Value(function(w19243, "", 2, {}, 2)), Value(0.0)}; invoke(t267498, NM(132), SITE(175071), t267499, uint32_t(2)); }); }))); }); double k_110832 = 0.0;
while ((({ double t267501 = k_110832; (t267501 < (num(lengthOf(get(self, NM(1190), SITE(175072)), SITE(175073))) - 1.0)); }) && ((n3_110831 = ({ double t267503 = n3_110831; (t267503 - num(element(({ Value t267502 = get(self, NM(1190), SITE(175074)); element(t267502, k_110832); }), 1.0))); })) > 0.0))) {
(k_110832 = (k_110832 + 1.0));
}
(void)({ const Value t267505 = element(({ Value t267504 = get(self, NM(1190), SITE(175075)); element(t267504, k_110832); }), 0.0); set(self, NM(4166), t267505, SITE(175076)); t267505; });
}
}
return listed({TX(1971), get(self, NM(4166), SITE(175077))});
}
// take3 162487
static Sleeper g19260(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on14_110867 = c.fn->held_()[0]; Box* first4_110869 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Value who3_110874 = c[0]; Value file2_110875 = c[1]; Value clips2_110876 = c[2]; Value rate_110877 = c[3]; 
Value raw_110878 = (co_await Wait{({ const Value t267680 = ({ const Value t267679[] = {f19259(file2_110875)}; call(global(NM(1325), SITE(175216)), undefined, t267679, uint32_t(1)); }); ({ const Value t267681[] = {Value(function(w19261, "", 1, {file2_110875}, 2))}; invoke(t267680, NM(1336), SITE(175217), t267681, uint32_t(1)); }); })});
if (!truthy(call(on14_110867, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
Value map_110879 = Value(object());
if (truthy(first4_110869->v)) {
(void)({ const Value t267682 = Value(object()); set(self, NM(296), t267682, SITE(175218)); t267682; });
}
Value g_110880 = ({ const Value t267684 = get(self, NM(296), SITE(175219)); const Value t267685 = who3_110874; Value t267683 = element(t267684, t267685); if (!truthy(t267683)) { t267683 = Value(object()); put(t267684, t267685, t267683); } t267683; });
for (Walk t267686(clips2_110876); t267686.next();) { const Value t267687 = listOf(t267686.now()); Value id_110882 = element(t267687, 0.0); const Value t267688 = listOf(element(t267687, 1.0)); Value s2_110883 = element(t267688, 0.0); Value len3_110884 = element(t267688, 1.0); Value t267689 = element(t267688, 2.0); if (t267689.undef()) t267689 = Value(1.0); Value rank_110885 = t267689; Value t267690 = element(t267688, 3.0); if (t267690.undef()) t267690 = TX(2579); Value mood_110886 = t267690; Value t267691 = element(t267688, 4.0); if (t267691.undef()) t267691 = Value(0.2); Value wild3_110887 = t267691; Value t267692 = element(t267688, 5.0); if (t267692.undef()) t267692 = Value(0.0); Value part3_110888 = t267692;
{
Value dot4_110889 = ({ const Value t267693 = id_110882; ({ const Value t267694[] = {TX(2883)}; invoke(t267693, NM(230), SITE(175220), t267694, uint32_t(1)); }); }); Value grp_110890 = (less(dot4_110889, Value(0.0), 1) ? ({ const Value t267695 = id_110882; ({ const Value t267696[] = {Value(0.0), dot4_110889}; invoke(t267695, NM(74), SITE(175221), t267696, uint32_t(2)); }); }) : id_110882);
(void)({ Value t267698 = add(add(who3_110874, TX(115)), id_110882); ({ const Value t267697 = listed({s2_110883, len3_110884}); put(map_110879, t267698, t267697); t267697; }); });
(void)({ const Value t267702 = ({ const Value t267700 = g_110880; const Value t267701 = grp_110890; Value t267699 = element(t267700, t267701); if (!truthy(t267699)) { t267699 = Value(array()); put(t267700, t267701, t267699); } t267699; }); ({ const Value t267703[] = {made(SHAPE(2655), {add(add(who3_110874, TX(115)), id_110882), id_110882, len3_110884, mood_110886, wild3_110887, rank_110885, Value(!truthy(part3_110888))})}; invoke(t267702, NM(2), SITE(175222), t267703, uint32_t(1)); }); });
}
}
(void)({ const Value t267704 = get(self, NM(140), SITE(175223)); ({ const Value t267705[] = {TX(14547), made(SHAPE(2656), {get(raw_110878, NM(4162), SITE(175224)), map_110879, rate_110877, first4_110869->v})}; invoke(t267704, NM(2538), SITE(175225), t267705, uint32_t(2)); }); });
(void)(first4_110869->v = Value(false));
co_return undefined;
}
Value w19260(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19260(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162507
Value w19264(const Call& c) { (void)c;   const Value n3_110898 = c.fn->held_()[0];  const Value t267740 = listOf(c[0]); Value c2_110899 = element(t267740, 1.0); 
return Value(equal(({ const Value t267741 = element(c2_110899, 5.0); truthy(t267741) ? t267741 : Value(0.0); }), n3_110898));
}
// function 162551
Value w19274(const Call& c) { (void)c;     Value e_110926 = c[0]; 
return ({ const Value t267807 = global(NM(2509), SITE(175293)); ({ const Value t267808[] = {TX(14548), e_110926}; invoke(t267807, NM(32), SITE(175294), t267808, uint32_t(2)); }); });
}
// function 162645
Value w19308(const Call& c) { (void)c;   const Value N8_111000 = c.fn->held_()[0]; const Value q2_111012 = c.fn->held_()[1];  Value c2_111013 = c[0]; 
return element(element(N8_111000, q2_111012), c2_111013);
}
// drums 163480
Value w19396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111394 = c[0]; 
const Value t269166 = get(self, NM(296), SITE(176410)); needObject(t269166); Value k_111395 = get(t269166, NM(152), SITE(176411)); Value X_111396 = get(t269166, NM(477), SITE(176412)); Value g_111397 = get(get(self, NM(296), SITE(176413)), NM(8), SITE(176414)); double R6_111398 = (G.DRUM_5420 * num(k_111395)); Value blur3_111399 = ({ const Value t269167[] = {Value(((num(({ const Value t269168 = get(self, NM(1114), SITE(176415)); truthy(t269168) ? t269168 : Value(0.0); })) - 2.0) / 5.0))}; call(G.clamp27_5418, undefined, t269167, uint32_t(1)); }); double a0_111400 = ({ double t269170 = (-num(({ const Value t269169 = get(self, NM(474), SITE(176416)); truthy(t269169) ? t269169 : Value(0.0); }))); (t269170 / G.DRUM_5420); });
for (Walk t269171(get(self, NM(1181), SITE(176417))); t269171.next();) { Value a2_111401 = t269171.now();
{
Value c2_111402 = ({ const Value t269172[] = {get(a2_111401, NM(7), SITE(176418))}; call(X_111396, undefined, t269172, uint32_t(1)); }); Value y_111403 = add(add(g_111397, Value(R6_111398)), Value(0.6));
(void)({ const Value t269173 = x_111394; invoke(t269173, NM(35), SITE(176419), nullptr, uint32_t(0)); });
(void)({ const Value t269174 = x_111394; invoke(t269174, NM(119), SITE(176420), nullptr, uint32_t(0)); });
(void)({ const Value t269175 = x_111394; ({ const Value t269176[] = {c2_111402, y_111403, Value(R6_111398), Value(0.0), Value(G.TAU66_5419)}; invoke(t269175, NM(275), SITE(176421), t269176, uint32_t(5)); }); });
Value G23_111404 = ({ const Value t269177 = x_111394; ({ const Value t269178[] = {Value((num(c2_111402) - R6_111398)), Value((num(y_111403) - R6_111398)), add(c2_111402, Value(R6_111398)), add(y_111403, Value(R6_111398))}; invoke(t269177, NM(301), SITE(176422), t269178, uint32_t(4)); }); });
(void)({ const Value t269179 = G23_111404; ({ const Value t269180[] = {Value(0.0), TX(12156)}; invoke(t269179, NM(45), SITE(176423), t269180, uint32_t(2)); }); });
(void)({ const Value t269181 = G23_111404; ({ const Value t269182[] = {Value(0.5), TX(4320)}; invoke(t269181, NM(45), SITE(176424), t269182, uint32_t(2)); }); });
(void)({ const Value t269183 = G23_111404; ({ const Value t269184[] = {Value(1.0), TX(4199)}; invoke(t269183, NM(45), SITE(176425), t269184, uint32_t(2)); }); });
(void)({ const Value t269185 = G23_111404; set(x_111394, NM(27), t269185, SITE(176426)); t269185; });
(void)({ const Value t269186 = x_111394; invoke(t269186, NM(204), SITE(176427), nullptr, uint32_t(0)); });
(void)({ const Value t269187 = G.INK8_5421; set(x_111394, NM(289), t269187, SITE(176428)); t269187; });
(void)({ const double t269188 = 1.0; set(x_111394, NM(290), Value(t269188), SITE(176429)); t269188; });
(void)({ const Value t269189 = x_111394; invoke(t269189, NM(291), SITE(176430), nullptr, uint32_t(0)); });
(void)({ const Value t269190 = x_111394; invoke(t269190, NM(119), SITE(176431), nullptr, uint32_t(0)); });
(void)({ const Value t269191 = x_111394; ({ const Value t269192[] = {c2_111402, y_111403, Value((R6_111398 * 0.86)), Value(0.0), Value(G.TAU66_5419)}; invoke(t269191, NM(275), SITE(176432), t269192, uint32_t(5)); }); });
(void)({ const Value t269193 = TX(23); set(x_111394, NM(27), t269193, SITE(176433)); t269193; });
(void)({ const Value t269194 = x_111394; invoke(t269194, NM(204), SITE(176434), nullptr, uint32_t(0)); });
(void)({ const Value t269195 = glue({TX(14590), Value((0.75 * (1.0 - num(blur3_111399)))), TX(22)}); set(x_111394, NM(27), t269195, SITE(176435)); t269195; });
{ double n3_111405 = 0.0;
for (; (n3_111405 < 5.0); (n3_111405 = (n3_111405 + 1.0))) {
{
double u_111406 = (a0_111400 + (({ double t269197 = n3_111405; (t269197 * G.TAU66_5419); }) / 5.0));
(void)({ const Value t269198 = x_111394; invoke(t269198, NM(119), SITE(176436), nullptr, uint32_t(0)); });
(void)({ const Value t269199 = x_111394; ({ const Value t269200[] = {c2_111402, y_111403, Value((R6_111398 * 0.84)), Value(u_111406), Value((u_111406 + 0.42))}; invoke(t269199, NM(275), SITE(176437), t269200, uint32_t(5)); }); });
(void)({ const Value t269201 = x_111394; ({ const Value t269202[] = {c2_111402, y_111403, Value((R6_111398 * 0.5)), Value((u_111406 + 0.36)), Value((u_111406 + 0.06)), Value(true)}; invoke(t269201, NM(275), SITE(176438), t269202, uint32_t(6)); }); });
(void)({ const Value t269203 = x_111394; invoke(t269203, NM(277), SITE(176439), nullptr, uint32_t(0)); });
(void)({ const Value t269204 = x_111394; invoke(t269204, NM(204), SITE(176440), nullptr, uint32_t(0)); });
}
} }
if (truthy(blur3_111399)) {
{
(void)({ const Value t269205 = x_111394; invoke(t269205, NM(119), SITE(176441), nullptr, uint32_t(0)); });
(void)({ const Value t269206 = x_111394; ({ const Value t269207[] = {c2_111402, y_111403, Value((R6_111398 * 0.84)), Value(0.0), Value(G.TAU66_5419)}; invoke(t269206, NM(275), SITE(176442), t269207, uint32_t(5)); }); });
(void)({ const Value t269208 = glue({TX(14590), Value((0.3 * num(blur3_111399))), TX(22)}); set(x_111394, NM(27), t269208, SITE(176443)); t269208; });
(void)({ const Value t269209 = x_111394; invoke(t269209, NM(204), SITE(176444), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t269210 = glue({TX(14591), Value((1.0 - (0.8 * num(blur3_111399)))), TX(22)}); set(x_111394, NM(289), t269210, SITE(176445)); t269210; });
(void)({ const double t269211 = Jmax(1.4, (0.035 * num(k_111395))); set(x_111394, NM(290), Value(t269211), SITE(176446)); t269211; });
(void)({ const Value t269212 = x_111394; invoke(t269212, NM(119), SITE(176447), nullptr, uint32_t(0)); });
(void)({ const Value t269213 = x_111394; ({ const Value t269214[] = {c2_111402, y_111403, Value((R6_111398 * 0.93)), Value((a0_111400 - 0.13)), Value((a0_111400 + 0.13))}; invoke(t269213, NM(275), SITE(176448), t269214, uint32_t(5)); }); });
(void)({ const Value t269215 = x_111394; invoke(t269215, NM(291), SITE(176449), nullptr, uint32_t(0)); });
(void)({ const Value t269216 = x_111394; invoke(t269216, NM(119), SITE(176450), nullptr, uint32_t(0)); });
(void)({ const Value t269217 = x_111394; ({ const Value t269218[] = {c2_111402, y_111403, Value((R6_111398 * 0.5)), Value(0.0), Value(G.TAU66_5419)}; invoke(t269217, NM(275), SITE(176451), t269218, uint32_t(5)); }); });
(void)({ const Value t269219 = TX(2783); set(x_111394, NM(27), t269219, SITE(176452)); t269219; });
(void)({ const Value t269220 = x_111394; invoke(t269220, NM(204), SITE(176453), nullptr, uint32_t(0)); });
if (less(get(self, NM(524), SITE(176454)), Value(0.04), 1)) {
{
(void)({ const Value t269221 = glue({TX(218), Value(double(i32((200.0 + (55.0 * num(get(self, NM(524), SITE(176455)))))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (90.0 * num(get(self, NM(524), SITE(176456)))))) | i32(0.0))), TX(14592), Value((0.85 * num(get(self, NM(524), SITE(176457))))), TX(22)}); set(x_111394, NM(27), t269221, SITE(176458)); t269221; });
(void)({ const Value t269222 = x_111394; invoke(t269222, NM(119), SITE(176459), nullptr, uint32_t(0)); });
(void)({ const Value t269223 = x_111394; ({ const Value t269224[] = {c2_111402, y_111403, Value((R6_111398 * 0.46)), Value(0.0), Value(G.TAU66_5419)}; invoke(t269223, NM(275), SITE(176460), t269224, uint32_t(5)); }); });
(void)({ const Value t269225 = x_111394; invoke(t269225, NM(204), SITE(176461), nullptr, uint32_t(0)); });
}
}
{ double n3_111407 = 0.0;
for (; (n3_111407 < 8.0); (n3_111407 = (n3_111407 + 1.0))) {
{
double u_111408 = (({ double t269227 = n3_111407; (t269227 * G.TAU66_5419); }) / 8.0);
(void)({ const Value t269228 = TX(14593); set(x_111394, NM(27), t269228, SITE(176462)); t269228; });
(void)({ const Value t269229 = x_111394; invoke(t269229, NM(119), SITE(176463), nullptr, uint32_t(0)); });
(void)({ const Value t269230 = x_111394; ({ const Value t269231[] = {add(c2_111402, Value(((std::cos(u_111408) * R6_111398) * 0.34))), add(y_111403, Value(((std::sin(u_111408) * R6_111398) * 0.34))), Value((R6_111398 * 0.09)), Value(0.0), Value(G.TAU66_5419)}; invoke(t269230, NM(275), SITE(176464), t269231, uint32_t(5)); }); });
(void)({ const Value t269232 = x_111394; invoke(t269232, NM(204), SITE(176465), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t269233 = x_111394; invoke(t269233, NM(119), SITE(176466), nullptr, uint32_t(0)); });
(void)({ const Value t269234 = x_111394; ({ const Value t269235[] = {c2_111402, y_111403, Value((R6_111398 * 0.13)), Value(0.0), Value(G.TAU66_5419)}; invoke(t269234, NM(275), SITE(176467), t269235, uint32_t(5)); }); });
(void)({ const Value t269236 = TX(2781); set(x_111394, NM(27), t269236, SITE(176468)); t269236; });
(void)({ const Value t269237 = x_111394; invoke(t269237, NM(204), SITE(176469), nullptr, uint32_t(0)); });
(void)({ const Value t269238 = G.INK8_5421; set(x_111394, NM(289), t269238, SITE(176470)); t269238; });
(void)({ const double t269239 = 0.8; set(x_111394, NM(290), Value(t269239), SITE(176471)); t269239; });
(void)({ const Value t269240 = x_111394; invoke(t269240, NM(291), SITE(176472), nullptr, uint32_t(0)); });
(void)({ const Value t269241 = x_111394; invoke(t269241, NM(40), SITE(176473), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 164107
Value w19434(const Call& c) { (void)c;     Value __111629 = c[0]; Value a2_111630 = c[1]; Value b_111631 = c[2]; Value c2_111632 = c[3]; 
return add(TX(1788), ({ const Value t270039 = ({ const Value t270037 = listed({a2_111630, b_111631, c2_111632}); ({ const Value t270038[] = {Value(function(w19435, "", 1, {}, 2))}; invoke(t270037, NM(16), SITE(177137), t270038, uint32_t(1)); }); }); ({ const Value t270040[] = {TX(2)}; invoke(t270039, NM(17), SITE(177138), t270040, uint32_t(1)); }); }));
}
// flat12 164714
Value w19526(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_112180 = c[0]; 
return ({ const Value t271229[] = {({ const Value t271230 = self; ({ const Value t271231[] = {q2_112180}; invoke(t271230, NM(3183), SITE(178162), t271231, uint32_t(1)); }); })}; call(G.css2_2566, undefined, t271229, uint32_t(1)); });
}
// constructor 165909
Value w19620(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272278 = self; invoke(t272278, NM(530), SITE(179205), nullptr, uint32_t(0)); });
(void)({ const double t272281 = ({ const double t272280 = ({ const double t272279 = 0.0; set(self, NM(735), Value(t272279), SITE(179206)); t272279; }); set(self, NM(4197), Value(t272280), SITE(179207)); t272280; }); set(self, NM(60), Value(t272281), SITE(179208)); t272281; });
(void)({ const double t272282 = (-0.3); set(self, NM(4198), Value(t272282), SITE(179209)); t272282; });
(void)({ const double t272283 = 4.5; set(self, NM(3122), Value(t272283), SITE(179210)); t272283; });
(void)({ const Value t272284 = made(SHAPE(2707), {Value(0.0), Value((-0.3)), Value(0.0), Value(0.0)}); set(self, NM(1420), t272284, SITE(179211)); t272284; });
return self;
}
// clear 166043
Value w19632(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t272450 = 0.0; set(self, NM(1629), Value(t272450), SITE(179383)); t272450; });
(void)({ const Value t272452 = ({ const Value t272451 = null; set(self, NM(220), t272451, SITE(179384)); t272451; }); set(self, NM(1287), t272452, SITE(179385)); t272452; });
(void)({ const Value t272453 = ({ 0.0; undefined; }); set(self, NM(1309), t272453, SITE(179386)); t272453; });
return undefined;
}
// clamp31 166291
Value w19649(const Call& c) { (void)c;     Value x_112759 = c[0]; Value t272790 = c[1]; if (t272790.undef()) t272790 = Value(0.0); Value a2_112760 = t272790; Value t272791 = c[2]; if (t272791.undef()) t272791 = Value(1.0); Value b_112761 = t272791; 
return (less(x_112759, a2_112760, 0) ? a2_112760 : (less(x_112759, b_112761, 1) ? b_112761 : x_112759));
}
// function 166552
Value w19674(const Call& c) { (void)c;     Value p_112863 = c[0]; 
return get(p_112863, NM(667), SITE(180023));
}
// fit 166799
Value w19691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112963 = c[0]; 
Value g_112964 = get(get(self, NM(3860), SITE(180251)), NM(3866), SITE(180252)); Value i_112965 = ({ const Value t273339 = g_112964; invoke(t273339, NM(1141), SITE(180253), nullptr, uint32_t(0)); }); Value kg_112966 = ({ const Value t273341 = get(({ const Value t273340 = g_112964; invoke(t273340, NM(2443), SITE(180254), nullptr, uint32_t(0)); }), NM(2528), SITE(180255)); truthy(t273341) ? t273341 : Value(1400.0); }); Value key7_112967 = add(add(i_112965, TX(115)), kg_112966);
if (equal(get(self, NM(1141), SITE(180256)), key7_112967)) {
return undefined;
}
(void)({ const Value t273342 = key7_112967; set(self, NM(1141), t273342, SITE(180257)); t273342; });
Value b_112968 = ({ const Value t273343[] = {i_112965}; call(G.bodyOf_127, undefined, t273343, uint32_t(1)); });
(void)({ const Value t273345 = ({ const Value t273344[] = {b_112968, kg_112966}; call(G.shoes_5247, undefined, t273344, uint32_t(2)); }); set(self, NM(273), t273345, SITE(180258)); t273345; });
(void)({ const Value t273347 = ({ const Value t273346[] = {i_112965, b_112968}; call(G.airOf2_5264, undefined, t273346, uint32_t(2)); }); set(self, NM(756), t273347, SITE(180259)); t273347; });
(void)({ const Value t273348 = b_112968; set(self, NM(6), t273348, SITE(180260)); t273348; });
(void)({ const Value t273349 = get(self, NM(150), SITE(180261)); ({ const Value t273350[] = {get(self, NM(273), SITE(180262))}; invoke(t273349, NM(1961), SITE(180263), t273350, uint32_t(1)); }); });
Value A3_112969 = ({ const Value t273351 = element(G.ART2_708, b_112968); truthy(t273351) ? t273351 : element(G.ART2_708, 21.0); });
(void)({ const Value t273352 = global(NM(50), SITE(180264)); ({ const Value t273353[] = {get(self, NM(1062), SITE(180265)), made(SHAPE(2717), {lengthOf(A3_112969, SITE(180266)), kg_112966, Value((2.0 * num(({ const Value t273354[] = {made(SHAPE(2718), {(truthy(({ const Value t273355 = G.BIKES4_5246; ({ const Value t273356[] = {b_112968}; invoke(t273355, NM(84), SITE(180267), t273356, uint32_t(1)); }); })) ? TX(259) : TX(2)), lengthOf(A3_112969, SITE(180268)), Value(equal(b_112968, Value(15.0)))})}; call(G.halfOf_1700, undefined, t273354, uint32_t(1)); }))))})}; invoke(t273352, NM(55), SITE(180269), t273353, uint32_t(2)); }); });
return undefined;
}
// word 166812
Value w19692(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value U2_112970 = c[0]; 
Value S44_112971 = get(self, NM(653), SITE(180270));
if (truthy(get(get(self, NM(150), SITE(180271)), NM(639), SITE(180272)))) {
return listed({TX(14666), TX(5298)});
}
if (!truthy(S44_112971)) {
return null;
}
double v_112972 = (std::floor((({ double t273357 = (num(get(S44_112971, NM(296), SITE(180273))) * 3.6); (t273357 * num(get(U2_112970, NM(152), SITE(180274)))); }) / 5.0)) * 5.0); Value d_112973 = (less(get(U2_112970, NM(152), SITE(180277)), Value(1.0), 0) ? add(Value((Jmax(1.0, Jround(((num(get(S44_112971, NM(550), SITE(180275))) * 1.0936) / 10.0))) * 10.0)), TX(14634)) : add(Value((Jmax(1.0, Jround((num(get(S44_112971, NM(550), SITE(180276))) / 10.0))) * 10.0)), TX(1964))); bool right2_112974 = ({ bool t273358 = less(get(S44_112971, NM(271), SITE(180278)), Value(0.0), 1); !(t273358 == !!truthy(get(get(self, NM(3860), SITE(180279)), NM(2639), SITE(180280)))); });
return listed({glue({(right2_112974 ? TX(14667) : TX(14668)), TX(14669), d_112973, TX(2953), Value(v_112972), TX(67), get(U2_112970, NM(126), SITE(180281))}), ((({ Value t273359 = get(get(self, NM(1062), SITE(180282)), NM(296), SITE(180283)); less(t273359, Value((num(get(S44_112971, NM(296), SITE(180284))) * 1.25)), 1); }) && ({ Value t273360 = get(S44_112971, NM(550), SITE(180285)); less(t273360, Value((num(get(get(self, NM(1062), SITE(180286)), NM(296), SITE(180287))) * 3.0)), 0); })) ? TX(5298) : TX(3061))});
}
// function 166835
Value w19694(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s__113014 = c[0]; 
return ({ const Value t273771 = self; ({ const Value t273772[] = {s__113014}; invoke(t273771, NM(4211), SITE(180686), t273772, uint32_t(1)); }); });
}
// constructor 167068
Value w19709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t273939 = construct(G.Spring_5556, nullptr, uint32_t(0)); set(self, NM(116), t273939, SITE(180792)); t273939; });
(void)({ const Value t273940 = construct(G.Spring_5556, nullptr, uint32_t(0)); set(self, NM(61), t273940, SITE(180793)); t273940; });
(void)({ const Value t273941 = construct(G.Spring_5556, nullptr, uint32_t(0)); set(self, NM(174), t273941, SITE(180794)); t273941; });
(void)({ const Value t273942 = self; invoke(t273942, NM(1394), SITE(180795), nullptr, uint32_t(0)); });
return self;
}
// rare 167411
Value w19738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_113196 = ({ const Value t274379 = ({ Value t274376; t274376 = ({ const Value t274377 = get(self, NM(3866), SITE(181256)); const Value t274378 = get(t274377, NM(2443), SITE(181257)); if (t274378.none()) goto L274375; call(t274378, t274377, nullptr, uint32_t(0)); }); L274375: t274376; }); truthy(t274379) ? t274379 : Value(object()); });
return Value((less(({ const Value t274380 = get(c2_113196, NM(678), SITE(181258)); truthy(t274380) ? t274380 : Value(2010.0); }), Value(1990.0), 0) || less(({ const Value t274381 = get(c2_113196, NM(2003), SITE(181259)); truthy(t274381) ? t274381 : Value(0.0); }), Value(380.0), 1)));
}
// lefty 167611
Value w19764(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1850), SITE(181567))) && !!truthy(get(self, NM(500), SITE(181568)))) && equal(get(get(get(self, NM(500), SITE(181569)), NM(104), SITE(181570)), NM(271), SITE(181571)), TX(13))) && !truthy(get(get(self, NM(500), SITE(181572)), NM(482), SITE(181573)))));
}
// byHand 167616
Value w19765(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t274609; t274609 = ({ const Value t274611 = get(({ const Value t274610 = get(self, NM(3866), SITE(181574)); invoke(t274610, NM(4207), SITE(181575), nullptr, uint32_t(0)); }), NM(2576), SITE(181576)); if (t274611.none()) goto L274608; get(t274611, NM(2623), SITE(181577)); }); L274608: t274609; }), Value(1.0)));
}
// function 168307
Value w19827(const Call& c) { (void)c;   const Value C7_113614 = c.fn->held_()[0];  Value g2_113621 = c[0]; 
return Value(({ Value t276426 = element(g2_113621, 0.0); equal(t276426, get(C7_113614, NM(199), SITE(183875))); }));
}
// function 168517
Value w19852(const Call& c) { Globals& G = *now_; (void)c;   const Value x_113515 = c.fn->held_()[0]; const Value t_113514 = c.fn->held_()[1]; Box* X_113705 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double y_113537 = num(c.fn->held_()[3]); const Value soft9_113540 = c.fn->held_()[4]; const double tight2_113702 = num(c.fn->held_()[5]);  Value q2_113709 = c[0]; Value k_113710 = c[1]; 
(void)({ const Value t276557[] = {x_113515, (truthy(({ const Value t276559 = k_113710; truthy(t276559) ? t276559 : Value(!truthy(get(G.HUD_71, NM(2303), SITE(183963)))); })) ? q2_113709 : ({ const Value t276558[] = {t_113514}; call(G.nitrous_84, undefined, t276558, uint32_t(1)); })), X_113705->v, Value((y_113537 + 18.0)), Value(17.5), soft9_113540}; call(G.figure_105, undefined, t276557, uint32_t(6)); });
(void)(X_113705->v = ({ Value t276560 = X_113705->v; add(t276560, Value(f19849(q2_113709, tight2_113702))); }));
return undefined;
}
// key 169200
Value w19932(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_114011 = c[0]; 
if (equal(k_114011, TX(14251))) {
(void)({ const Value t277147 = self; invoke(t277147, NM(1049), SITE(184451), nullptr, uint32_t(0)); });
} else {
if (((equal(get(self, NM(2139), SITE(184452)), Value(0.0)) && equal(get(self, NM(1225), SITE(184453)), TX(14822))) && (equal(k_114011, TX(14823)) || equal(k_114011, TX(14824))))) {
(void)({ const Value t277148 = self; ({ const Value t277149[] = {Value((equal(k_114011, TX(14823)) ? (-1.0) : 1.0))}; invoke(t277148, NM(2623), SITE(184454), t277149, uint32_t(1)); }); });
} else {
if ((equal(k_114011, TX(14825)) || equal(k_114011, TX(14826)))) {
(void)({ const Value t277150 = self; ({ const Value t277151[] = {Value(1.0)}; invoke(t277150, NM(639), SITE(184455), t277151, uint32_t(1)); }); });
} else {
if ((equal(k_114011, TX(14827)) || equal(k_114011, TX(14828)))) {
(void)({ const Value t277152 = self; ({ const Value t277153[] = {Value((-1.0))}; invoke(t277152, NM(639), SITE(184456), t277153, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 169837
Value w19995(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_114279 = c.fn->held_()[0];  Value c2_114285 = c[0]; 
return ({ const Value t277946 = self; ({ const Value t277947[] = {p_114279, c2_114285}; invoke(t277946, NM(1754), SITE(185168), t277947, uint32_t(2)); }); });
}
// none 171833
Value w20128(const Call& c) { (void)c;      
return TX(15034);
}
// tease 172040
Value w20190(const Call& c) { (void)c;      
return TX(15293);
}
// log 172343
Value w20281(const Call& c) { (void)c;      
return TX(15637);
}
// function 172624
Value w20367(const Call& c) { Globals& G = *now_; (void)c;     Value x_115008 = c[0]; 
return ({ const Value t279710 = ({ const Value t279708[] = {x_115008}; call(G.open8_5699, undefined, t279708, uint32_t(1)); }); truthy(t279710) ? t279710 : ({ const Value t279709[] = {x_115008}; call(G.night9_5700, undefined, t279709, uint32_t(1)); }); });
}
// function 172628
Value w20373(const Call& c) { (void)c;     Value x_115014 = c[0]; 
return Value(equal(get(x_115014, NM(1454), SITE(187275)), Value(1.0)));
}
// function 172634
Value w20379(const Call& c) { Globals& G = *now_; (void)c;     Value x_115020 = c[0]; 
return Value(!truthy(({ const Value t279723[] = {x_115020}; call(G.open8_5699, undefined, t279723, uint32_t(1)); })));
}
// plus 173381
Value w20444(const Call& c) { Globals& G = *now_; (void)c;     Value v_115135 = c[0]; 
return ({ Value t279874 = (less(v_115135, Value(0.0), 1) ? TX(2973) : TX(2)); add(t279874, ({ const Value t279873[] = {v_115135}; call(G.money_5728, undefined, t279873, uint32_t(1)); })); });
}
// coatOf2 173439
Value w20457(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115165 = c[0]; 
return ({ const Value t279911 = get(c2_115165, NM(1227), SITE(187397)); !t279911.none() ? t279911 : ({ const Value t279910[] = {Value(7.0), get(c2_115165, NM(495), SITE(187398)), get(c2_115165, NM(80), SITE(187399))}; call(G.coatFor_5817, undefined, t279910, uint32_t(3)); }); });
}
// enter 174867
Value w20736(const Call& c) { (void)c;     Value s2_115666 = c[0]; Value key7_115667 = c[1]; Value ref_115668 = c[2]; Value t281459 = c[3]; if (t281459.undef()) t281459 = Value(0.0); Value cover3_115669 = t281459; 
(void)f5882(s2_115666, key7_115667, ref_115668, num(cover3_115669));
return undefined;
}
// level 174989
Value w20751(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115709 = c[0]; Value v_115710 = c[1]; 
(void)({ const Value t281600[] = {s2_115709}; call(G.free2_5916, undefined, t281600, uint32_t(1)); });
(void)({ const Value t281602 = ({ const Value t281601[] = {Value(num(v_115710)), Value(0.0), Value(4.0)}; call(G.clamp41_5724, undefined, t281601, uint32_t(3)); }); set(s2_115709, NM(702), t281602, SITE(188677)); t281602; });
return undefined;
}
// function 176258
Value w20899(const Call& c) { (void)c;     Value c3_116014 = c[0]; 
return Value(less(get(c3_116014, NM(2001), SITE(189695)), Value(20.0), 1));
}
// function 176335
Value w20952(const Call& c) { (void)c;     Value x_116112 = c[0]; Value y_116113 = c[1]; 
return Value(({ Value t283149 = get(x_116112, NM(774), SITE(190244)); (num(t283149) - num(get(y_116113, NM(774), SITE(190245)))); }));
}
// short 176406
Value w20997(const Call& c) { Globals& G = *now_; (void)c;     Value i_116183 = c[0]; 
return ({ const Value t283328[] = {i_116183}; call(G.shortK_5831, undefined, t283328, uint32_t(1)); });
}
// startWord 176416
Value w21003(const Call& c) { (void)c;     Value rt_116189 = c[0]; Value pro2_116190 = c[1]; 
Value s2_116191 = ({ const Value t283338 = Value(std::fabs(num(rt_116189))); ({ const Value t283339[] = {Value(2.0)}; invoke(t283338, NM(437), SITE(190431), t283339, uint32_t(1)); }); }); Value when2_116192 = (truthy(pro2_116190) ? TX(16706) : TX(16707));
return (less(rt_116189, Value((-0.25)), 0) ? glue({s2_116191, TX(16708), when2_116192, TX(2883)}) : (less(rt_116189, Value((-0.05)), 0) ? glue({s2_116191, TX(16709)}) : (less(rt_116189, Value(0.0), 0) ? TX(16710) : (less(rt_116189, Value(0.06), 0) ? TX(16711) : (less(rt_116189, Value(0.2), 0) ? TX(2) : (less(rt_116189, Value(0.4), 0) ? glue({TX(16712), when2_116192, TX(16713)}) : (less(rt_116189, Value(1.2), 0) ? glue({TX(16714), s2_116191, TX(16715), when2_116192, TX(2883)}) : glue({s2_116191, TX(16716), when2_116192, TX(2883)}))))))));
}
// land 176515
Value w21020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value v_116240 = ({ Value t283493; t283493 = ({ const Value t283495 = get(({ const Value t283494 = get(self, NM(3866), SITE(190652)); invoke(t283494, NM(3860), SITE(190653), nullptr, uint32_t(0)); }), NM(76), SITE(190654)); if (t283495.none()) goto L283492; get(t283495, NM(104), SITE(190655)); }); L283492: t283493; }); Value l_116241 = ({ const Value t283498 = element(G.LANDS8_6000, v_116240); truthy(t283498) ? t283498 : ({ const Value t283496 = G.LANDS8_6000; ({ const Value t283497[] = {Value(function(w21021, "", 1, {v_116240}, 2))}; invoke(t283496, NM(208), SITE(190656), t283497, uint32_t(1)); }); }); });
return ({ const Value t283499[] = {({ const Value t283503 = ({ Value t283501; t283501 = ({ const Value t283502 = l_116241; if (t283502.none()) goto L283500; get(t283502, NM(80), SITE(190657)); }); L283500: t283501; }); !t283503.none() ? t283503 : v_116240; })}; call(G.landOf3_5875, undefined, t283499, uint32_t(1)); });
}
// LIVE 176824
Value w21068(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE5_6026;
}
// dayOf4 177001
Value w21078(const Call& c) { Globals& G = *now_; (void)c;     Value h4_116390 = c[0]; 
return ({ const Value t283981[] = {Value(((std::sin(({ double t283982 = ((num(h4_116390) - 6.6) / 24.0); (t283982 * G.TAU29_2409); })) + 0.2) / 0.55))}; call(G.clamp8_2410, undefined, t283981, uint32_t(1)); });
}
// function 177411
Value w21110(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116444 = c.fn->held_()[0];  Value p_116445 = c[0]; 
(void)({ const Value t284102[] = {p_116445, (truthy(get(get(c2_116444, NM(103), SITE(191423)), NM(653), SITE(191424))) ? made(SHAPE(1747), {Value(1.0)}) : made(SHAPE(1379), {listed({TX(16768), TX(16769)})}))}; call(G.basket_2466, undefined, t284102, uint32_t(2)); });
if (!truthy(get(get(c2_116444, NM(103), SITE(191425)), NM(4369), SITE(191426)))) {
(void)({ const Value t284103 = p_116445; ({ const Value t284104[] = {Value(0.02), Value(0.1), Value(function(w21111, "", 1, {c2_116444}, 2))}; invoke(t284103, NM(664), SITE(191427), t284104, uint32_t(3)); }); });
}
(void)({ const Value t284105 = p_116445; ({ const Value t284106[] = {TX(16770), TX(16771)}; invoke(t284105, NM(550), SITE(191428), t284106, uint32_t(2)); }); });
if (truthy(get(get(c2_116444, NM(103), SITE(191429)), NM(159), SITE(191430)))) {
{ Box* n3_116447 = box(Value(0.0));
for (bool t284107 = false;; t284107 = true) { if (t284107) { n3_116447 = box(n3_116447->v); (n3_116447->v = Value((num(n3_116447->v) + 1.0)));
 } if (!less(n3_116447->v, Value(34.0), 0)) break;
{
double q2_116448 = Jmod((num(n3_116447->v) * 0.618), 1.0); double u_116449 = Jmod(((num(n3_116447->v) * 0.377) + 0.1), 1.0); double e_116450 = (0.2 + ((0.5 * q2_116448) * q2_116448));
(void)({ const Value t284108 = p_116445; ({ const Value t284109[] = {Value((0.5 + (0.4 * u_116449))), Value(function(w21112, "", 1, {Value(e_116450), Value(u_116449), Value(q2_116448), Value(reinterpret_cast<uint64_t>(n3_116447), 0), c2_116444}, 2))}; invoke(t284108, NM(1195), SITE(191431), t284109, uint32_t(2)); }); });
}
} }
}
if ((!truthy(get(get(c2_116444, NM(103), SITE(191432)), NM(4369), SITE(191433))) && !truthy(get(get(c2_116444, NM(103), SITE(191434)), NM(4370), SITE(191435))))) {
{
double f3_116452 = Jmod((num(get(c2_116444, NM(174), SITE(191436))) * 0.45), 1.0);
if ((Jmod(num(get(c2_116444, NM(174), SITE(191437))), 14.0) < 11.0)) {
(void)({ const Value t284110 = p_116445; ({ const Value t284111[] = {TX(247), Value((0.74 + (f3_116452 * 0.1))), Value((0.24 + (f3_116452 * 0.25))), Value((0.09 + (f3_116452 * 0.05))), glue({TX(16772), Value((0.8 * (1.0 - f3_116452))), TX(22)})}; invoke(t284110, NM(174), SITE(191438), t284111, uint32_t(5)); }); });
}
}
}
return undefined;
}
// inside 177650
Value w21143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116564 = c[0]; Value v_116565 = c[1]; Value k_116566 = c[2]; Value s2_116567 = c[3]; 
Value d_116568 = get(({ Value t284434 = G.ART2_708; element(t284434, get(self, NM(495), SITE(191758))); }), NM(228), SITE(191759)); Value a2_116569 = ({ Value t284435 = G.ART2_708; element(t284435, get(self, NM(495), SITE(191760))); });
if (!truthy(d_116568)) {
return undefined;
}
(void)({ const Value t284436 = x_116564; invoke(t284436, NM(35), SITE(191761), nullptr, uint32_t(0)); });
(void)({ const Value t284437 = x_116564; ({ const Value t284438[] = {({ const Value t284439 = v_116565; ({ const Value t284440[] = {get(get(self, NM(1249), SITE(191762)), NM(321), SITE(191763))}; invoke(t284439, NM(477), SITE(191764), t284440, uint32_t(1)); }); }), get(v_116565, NM(8), SITE(191765))}; invoke(t284437, NM(187), SITE(191766), t284438, uint32_t(2)); }); });
(void)({ const Value t284441 = x_116564; ({ const Value t284442[] = {Value((num(k_116566) / 100.0)), Value(((-num(k_116566)) / 100.0))}; invoke(t284441, NM(188), SITE(191767), t284442, uint32_t(2)); }); });
Value q2_116570 = ({ const Value t284443[] = {({ Value t284445; t284445 = ({ const Value t284447 = ({ const Value t284446[] = {get(self, NM(495), SITE(191768))}; call(G.panes_710, undefined, t284446, uint32_t(1)); }); if (t284447.none()) goto L284444; get(t284447, NM(314), SITE(191769)); }); L284444: t284445; })}; construct(global(NM(274), SITE(191770)), t284443, uint32_t(1)); }); Value lf_116571 = get(get(self, NM(1249), SITE(191771)), NM(1067), SITE(191772));
if (truthy(({ const Value t284452 = ({ const Value t284451 = get(s2_116567, NM(1078), SITE(191773)); !truthy(t284451) ? t284451 : ({ Value t284449; t284449 = ({ const Value t284450 = lf_116571; if (t284450.none()) goto L284448; get(t284450, NM(117), SITE(191774)); }); L284448: t284449; }); }); !truthy(t284452) ? t284452 : get(lf_116571, NM(61), SITE(191775)); }))) {
(void)({ const Value t284453 = q2_116570; ({ const Value t284454[] = {({ const Value t284455[] = {add(add(TX(89), ({ const Value t284461 = ({ const Value t284459 = ({ Arr* t284456 = array(2); spread(t284456, get(lf_116571, NM(117), SITE(191776))); spread(t284456, ({ const Value t284458 = ({ Arr* t284457 = array(1); spread(t284457, get(lf_116571, NM(61), SITE(191777))); Value{t284457}; }); invoke(t284458, NM(59), SITE(191778), nullptr, uint32_t(0)); })); Value{t284456}; }); ({ const Value t284460[] = {Value(function(w21144, "", 1, {}, 2))}; invoke(t284459, NM(16), SITE(191779), t284460, uint32_t(1)); }); }); ({ const Value t284462[] = {TX(473)}; invoke(t284461, NM(17), SITE(191780), t284462, uint32_t(1)); }); })), TX(4007))}; construct(global(NM(274), SITE(191781)), t284455, uint32_t(1)); })}; invoke(t284453, NM(379), SITE(191782), t284454, uint32_t(1)); }); });
}
(void)({ const Value t284463 = x_116564; invoke(t284463, NM(35), SITE(191783), nullptr, uint32_t(0)); });
(void)({ const Value t284464 = x_116564; ({ const Value t284465[] = {q2_116570}; invoke(t284464, NM(121), SITE(191784), t284465, uint32_t(1)); }); });
double sx_116572 = ({ double t284473 = ((num(get(get(a2_116569, NM(801), SITE(191785)), NM(7), SITE(191786))) * 100.0) - 42.0); Jmax(t284473, (truthy(({ Value t284471; t284471 = ({ const Value t284472 = lf_116571; if (t284472.none()) goto L284470; get(t284472, NM(117), SITE(191791)); }); L284470: t284471; })) ? ((num(({ const Value t284466 = global(NM(14), SITE(191787)); ({ Arr* t284467 = array(1); spread(t284467, ({ const Value t284468 = get(lf_116571, NM(117), SITE(191788)); ({ const Value t284469[] = {Value(function(w21146, "", 1, {}, 2))}; invoke(t284468, NM(16), SITE(191789), t284469, uint32_t(1)); }); })); const Value t284467r = invoke(t284466, NM(134), SITE(191790), t284467->a, uint32_t(t284467->n)); keep(t284467); t284467r; }); })) * 100.0) + 8.0) : (-1000000000.0))); }); double hi_116573 = (num(get(a2_116569, NM(42), SITE(191792))) * 100.0); Value g_116574 = ({ const Value t284474 = get(s2_116567, NM(524), SITE(191793)); truthy(t284474) ? t284474 : Value(0.0); }); Value dk_116575 = (less(g_116574, Value(0.3), 1) ? TX(387) : null);
if (less(g_116574, Value(0.01), 1)) {
{
(void)({ const Value t284475 = glue({TX(16792), Value((0.55 * num(g_116574))), TX(22)}); set(x_116564, NM(27), t284475, SITE(191794)); t284475; });
(void)({ const Value t284476 = x_116564; ({ const Value t284477[] = {Value((sx_116572 - 200.0)), Value(0.0), Value(420.0), Value((hi_116573 + 20.0))}; invoke(t284476, NM(46), SITE(191795), t284477, uint32_t(4)); }); });
Value G23_116579 = ({ const Value t284478 = x_116564; ({ const Value t284479[] = {Value((sx_116572 + 6.0)), Value((hi_116573 * 0.66)), Value(0.0), Value((sx_116572 + 6.0)), Value((hi_116573 * 0.66)), Value(95.0)}; invoke(t284478, NM(44), SITE(191796), t284479, uint32_t(6)); }); });
(void)({ const Value t284480 = G23_116579; ({ const Value t284481[] = {Value(0.0), glue({TX(400), g_116574, TX(22)})}; invoke(t284480, NM(45), SITE(191797), t284481, uint32_t(2)); }); });
(void)({ const Value t284482 = G23_116579; ({ const Value t284483[] = {Value(0.25), glue({TX(16793), Value((0.8 * num(g_116574))), TX(22)})}; invoke(t284482, NM(45), SITE(191798), t284483, uint32_t(2)); }); });
(void)({ const Value t284484 = G23_116579; ({ const Value t284485[] = {Value(1.0), TX(16794)}; invoke(t284484, NM(45), SITE(191799), t284485, uint32_t(2)); }); });
(void)({ const Value t284486 = G23_116579; set(x_116564, NM(27), t284486, SITE(191800)); t284486; });
(void)({ const Value t284487 = x_116564; ({ const Value t284488[] = {Value((sx_116572 - 120.0)), Value(0.0), Value(260.0), Value((hi_116573 + 20.0))}; invoke(t284487, NM(46), SITE(191801), t284488, uint32_t(4)); }); });
}
}
if (truthy(get(s2_116567, NM(146), SITE(191802)))) {
{
(void)({ const Value t284489 = TX(225); set(x_116564, NM(325), t284489, SITE(191803)); t284489; });

Value u_116581 = (equal(get(s2_116567, NM(146), SITE(191805)), Value(true)) ? Value(1.0) : get(s2_116567, NM(146), SITE(191804)));
(void)({ Value t284491 = listed({listed({Value(sx_116572), Value(30.0)}), listed({Value((sx_116572 + 3.0)), Value((hi_116573 - 11.0))})}); f21147(t284491, ({ const Value t284490[] = {Value((num(u_116581) * 2.0))}; call(G.clamp43_6030, undefined, t284490, uint32_t(1)); }), dk_116575, x_116564); });
(void)({ Value t284493 = listed({listed({Value((sx_116572 + 2.0)), Value((hi_116573 - 14.0))}), listed({Value((sx_116572 - 62.0)), Value((hi_116573 * 0.5))})}); f21147(t284493, ({ const Value t284492[] = {Value(((num(u_116581) * 2.0) - 1.0))}; call(G.clamp43_6030, undefined, t284492, uint32_t(1)); }), dk_116575, x_116564); });
if (truthy(get(s2_116567, NM(2302), SITE(191806)))) {
{
(void)({ Value t284495 = listed({listed({Value((sx_116572 + 3.0)), Value((hi_116573 - 11.0))}), listed({Value((sx_116572 + 78.0)), Value((hi_116573 - 13.0))})}); f21147(t284495, ({ const Value t284494[] = {Value(((num(u_116581) * 2.0) - 0.6))}; call(G.clamp43_6030, undefined, t284494, uint32_t(1)); }), dk_116575, x_116564); });
(void)({ Value t284497 = listed({listed({Value((sx_116572 + 78.0)), Value((hi_116573 - 13.0))}), listed({Value((sx_116572 + 128.0)), Value((hi_116573 * 0.62))})}); f21147(t284497, ({ const Value t284496[] = {Value(((num(u_116581) * 2.0) - 1.0))}; call(G.clamp43_6030, undefined, t284496, uint32_t(1)); }), dk_116575, x_116564); });
}
}
}
}
(void)({ const Value t284498 = x_116564; invoke(t284498, NM(40), SITE(191807), nullptr, uint32_t(0)); });
(void)({ const Value t284499 = x_116564; invoke(t284499, NM(40), SITE(191808), nullptr, uint32_t(0)); });
return undefined;
}
// longest 178031
Value w21196(const Call& c) { (void)c;     Value w_116702 = restArgs(c, 0); 
return ({ const Value t284742 = global(NM(14), SITE(192070)); ({ Arr* t284743 = array(1); spread(t284743, ({ const Value t284744 = w_116702; ({ const Value t284745[] = {Value(function(w21197, "", 1, {}, 2))}; invoke(t284744, NM(16), SITE(192071), t284745, uint32_t(1)); }); })); const Value t284743r = invoke(t284742, NM(130), SITE(192072), t284743->a, uint32_t(t284743->n)); keep(t284743); t284743r; }); });
}
// answer 178952
Value w21330(const Call& c) { (void)c;     Value shop2_117011 = c[0]; Value id_117012 = c[1]; Value n3_117013 = c[2]; Value S44_117014 = c[3]; 
if ((equal(id_117012, TX(1366)) || equal(id_117012, TX(4259)))) {
{
(void)({ const Value t285510[] = {TX(11931)}; call(S44_117014, undefined, t285510, uint32_t(1)); });
if ((equal(n3_117013, Value(3.0)) && !truthy(get(shop2_117011, NM(2252), SITE(192605))))) {
(void)({ const Value t285511 = shop2_117011; ({ const Value t285512[] = {TX(3159), TX(16926), Value(0.6)}; invoke(t285511, NM(4391), SITE(192606), t285512, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_117012, TX(4252))) {
{
(void)({ const Value t285513[] = {TX(4713), Value((-6.0))}; call(S44_117014, undefined, t285513, uint32_t(2)); });
if ((!truthy(get(shop2_117011, NM(2252), SITE(192607))) && equal(n3_117013, Value(1.0)))) {
(void)({ const Value t285514 = shop2_117011; ({ const Value t285515[] = {TX(3159), TX(16927), Value(0.5)}; invoke(t285514, NM(4391), SITE(192608), t285515, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_117012, TX(4256))) {
{
(void)({ const Value t285516[] = {TX(4246), Value((-8.0))}; call(S44_117014, undefined, t285516, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_117012, TX(4257))) {
{
(void)({ const Value t285517[] = {TX(1585), Value((-6.0))}; call(S44_117014, undefined, t285517, uint32_t(2)); });
return Value(true);
}
}
if ((equal(id_117012, TX(4255)) || equal(id_117012, TX(4253)))) {
{
(void)({ const Value t285518[] = {TX(16928)}; call(S44_117014, undefined, t285518, uint32_t(1)); });
return Value(true);
}
}
if (truthy(({ const Value t285519 = id_117012; ({ const Value t285520[] = {TX(1781)}; invoke(t285519, NM(201), SITE(192609), t285520, uint32_t(1)); }); }))) {
{
(void)({ const Value t285521[] = {TX(742)}; call(S44_117014, undefined, t285521, uint32_t(1)); });
return Value(true);
}
}
return Value(false);
}
// at 179130
Value w21352(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117065 = c.fn->held_()[0]; const Value t0_117066 = c.fn->held_()[1]; const double x_117064 = num(c.fn->held_()[2]);  Value t_117067 = c[0]; 
return made(SHAPE(2942), {({ const Value t285608 = w_117065; ({ const Value t285609[] = {t_117067}; invoke(t285608, NM(81), SITE(192664), t285609, uint32_t(1)); }); }), (truthy(({ const Value t285610[] = {t_117067, add(t0_117066, Value(1.4)), add(t0_117066, Value(4.0))}; call(G.on5_6078, undefined, t285610, uint32_t(3)); })) ? listed({Value(function(w21353, "", 1, {Value(x_117064)}, 2))}) : Value(array()))});
}
// at 179175
Value w21368(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117096 = c.fn->held_()[0]; const Value t0_117097 = c.fn->held_()[1]; const double x_117095 = num(c.fn->held_()[2]);  Value t_117098 = c[0]; 
return made(SHAPE(2939), {({ const Value t285721 = w_117096; ({ const Value t285722[] = {t_117098}; invoke(t285721, NM(81), SITE(192743), t285722, uint32_t(1)); }); }), made(SHAPE(2945), {Value((less(t_117098, add(t0_117097, Value(1.6)), 0) && less(t_117098, Value(0.1), 1)))}), (truthy(({ const Value t285723[] = {t_117098, t0_117097, add(t0_117097, Value(2.0))}; call(G.on5_6078, undefined, t285723, uint32_t(3)); })) ? listed({Value(function(w21369, "", 1, {Value(x_117095)}, 2))}) : Value(array()))});
}
// function 180692
Value w21579(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117519 = c[0]; 
const Value t286956 = c2_117519; needObject(t286956); Value P15_117520 = get(t286956, NM(876), SITE(193670)); Value w_117521 = ({ const Value t286957[] = {TX(3154), get(P15_117520, NM(715), SITE(193671)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6055, t286957, uint32_t(3)); }); double x_117522 = (num(get(get(get(P15_117520, NM(81), SITE(193672)), NM(4398), SITE(193673)), NM(7), SITE(193674))) - 0.22);
(void)({ const Value t286960 = ({ const Value t286958 = w_117521; ({ const Value t286959[] = {Value(x_117522), Value(1.1)}; invoke(t286958, NM(1131), SITE(193675), t286959, uint32_t(2)); }); }); ({ const Value t286961[] = {Value(1.0)}; invoke(t286960, NM(169), SITE(193676), t286961, uint32_t(1)); }); });
Value t0_117523 = get(w_117521, NM(174), SITE(193677));
(void)({ const Value t286970 = ({ const Value t286968 = ({ const Value t286966 = ({ const Value t286964 = ({ const Value t286962 = w_117521; ({ const Value t286963[] = {TX(117), Value(3.6)}; invoke(t286962, NM(1135), SITE(193678), t286963, uint32_t(2)); }); }); ({ const Value t286965[] = {TX(1209), Value(1.2)}; invoke(t286964, NM(1135), SITE(193679), t286965, uint32_t(2)); }); }); ({ const Value t286967[] = {TX(1121), Value(2.6), made(SHAPE(185), {TX(1074), TX(17002)})}; invoke(t286966, NM(1135), SITE(193680), t286967, uint32_t(3)); }); }); ({ const Value t286969[] = {get(P15_117520, NM(715), SITE(193681)), Value(1.1)}; invoke(t286968, NM(1131), SITE(193682), t286969, uint32_t(2)); }); }); invoke(t286970, NM(101), SITE(193683), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(w_117521, NM(174), SITE(193684)), Value(array()), listed({listed({add(t0_117523, Value(0.2)), TX(1386), Value(2.0), Value(0.9)}), listed({add(t0_117523, Value(3.5)), TX(16928), Value(2.0), Value(0.9)})}), Value(function(w21580, "at", 1, {w_117521, t0_117523}, 2))});
}
// function 180711
Value w21588(const Call& c) { (void)c;     Value p2_117539 = c[0]; 
(void)({ const Value t287016 = p2_117539; ({ const Value t287017[] = {Value(0.2), Value(0.28), Value(0.5)}; invoke(t287016, NM(239), SITE(193716), t287017, uint32_t(3)); }); });
(void)({ const Value t287018 = p2_117539; ({ const Value t287019[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.44), TX(17096), Value(1.0), Value(0.01)}; invoke(t287018, NM(61), SITE(193717), t287019, uint32_t(7)); }); });
{ double n3_117540 = 0.0;
for (; (n3_117540 < 3.0); (n3_117540 = (n3_117540 + 1.0))) {
(void)({ const Value t287021 = p2_117539; ({ const Value t287022[] = {Value(0.04), Value((0.06 + (n3_117540 * 0.13))), Value(0.32), Value(0.08), TX(17097), Value(0.0)}; invoke(t287021, NM(61), SITE(193718), t287022, uint32_t(6)); }); });
} }
return undefined;
}
// function 180732
Value w21594(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117553 = c[0]; 
const Value t287060 = c2_117553; needObject(t287060); Value P15_117554 = get(t287060, NM(876), SITE(193745)); Value x_117555 = add(get(get(get(P15_117554, NM(81), SITE(193746)), NM(1085), SITE(193747)), NM(7), SITE(193748)), Value(0.9)); Value w_117556 = ({ const Value t287061[] = {TX(3154), get(P15_117554, NM(715), SITE(193749)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6055, t287061, uint32_t(3)); });
(void)({ const Value t287064 = ({ const Value t287062 = w_117556; ({ const Value t287063[] = {x_117555, Value(1.0)}; invoke(t287062, NM(1131), SITE(193750), t287063, uint32_t(2)); }); }); ({ const Value t287065[] = {Value(1.0)}; invoke(t287064, NM(169), SITE(193751), t287065, uint32_t(1)); }); });
Value t0_117557 = get(w_117556, NM(174), SITE(193752));
(void)({ const Value t287074 = ({ const Value t287072 = ({ const Value t287070 = ({ const Value t287068 = ({ const Value t287066 = w_117556; ({ const Value t287067[] = {TX(286), Value(3.2), made(SHAPE(2964), {TX(1227), made(SHAPE(1090), {listed({Value(0.12), Value(0.34)})})})}; invoke(t287066, NM(1135), SITE(193753), t287067, uint32_t(3)); }); }); ({ const Value t287069[] = {TX(500), Value(0.8)}; invoke(t287068, NM(1135), SITE(193754), t287069, uint32_t(2)); }); }); ({ const Value t287071[] = {TX(1209), Value(1.8), made(SHAPE(1041), {made(SHAPE(1065), {Value((-0.3))})})}; invoke(t287070, NM(1135), SITE(193755), t287071, uint32_t(3)); }); }); ({ const Value t287073[] = {get(P15_117554, NM(715), SITE(193756)), Value(1.0)}; invoke(t287072, NM(1131), SITE(193757), t287073, uint32_t(2)); }); }); invoke(t287074, NM(101), SITE(193758), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(w_117556, NM(174), SITE(193759)), Value(array()), Value(array()), Value(function(w21595, "at", 1, {w_117556}, 2))});
}
// function 181290
Value w21683(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_117802 = c.fn->held_()[0]; const Value t_117791 = c.fn->held_()[1];  Value p2_117803 = c[0]; 
(void)({ const Value t287827 = p2_117803; ({ const Value t287828[] = {Value(0.0), Value(0.0), r4_117802, TX(1913)}; invoke(t287827, NM(171), SITE(194197), t287828, uint32_t(4)); }); });
(void)({ const Value t287829 = p2_117803; ({ const Value t287830[] = {Value(0.0), Value(0.0), Value((num(r4_117802) * 0.55)), TX(4161)}; invoke(t287829, NM(171), SITE(194198), t287830, uint32_t(4)); }); });
(void)({ const Value t287831 = p2_117803; ({ const Value t287832[] = {Value(0.0), Value(0.0), Value((num(r4_117802) * 0.16)), TX(1913), Value(0.0)}; invoke(t287831, NM(171), SITE(194199), t287832, uint32_t(5)); }); });
{ double n3_117804 = 0.0;
for (; (n3_117804 < 12.0); (n3_117804 = (n3_117804 + 1.0))) {
(void)({ const Value t287834 = p2_117803; ({ const Value t287835[] = {listed({listed({Value(((std::cos(({ double t287837 = (({ double t287836 = n3_117804; (t287836 * num(G.TAU76_6212)); }) / 12.0); (t287837 + (num(t_117791) * 0.5)); })) * num(r4_117802)) * 0.78)), Value(((std::sin(({ double t287839 = (({ double t287838 = n3_117804; (t287838 * num(G.TAU76_6212)); }) / 12.0); (t287839 + (num(t_117791) * 0.5)); })) * num(r4_117802)) * 0.78))}), listed({Value((std::cos((({ double t287841 = (({ double t287840 = n3_117804; (t287840 * num(G.TAU76_6212)); }) / 12.0); (t287841 + (num(t_117791) * 0.5)); }) + 0.12)) * num(r4_117802))), Value((std::sin((({ double t287843 = (({ double t287842 = n3_117804; (t287842 * num(G.TAU76_6212)); }) / 12.0); (t287843 + (num(t_117791) * 0.5)); }) + 0.12)) * num(r4_117802)))})}), TX(5719), Value(0.05)}; invoke(t287834, NM(117), SITE(194200), t287835, uint32_t(3)); }); });
} }
return undefined;
}
// at 183135
Value w21882(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118339 = c.fn->held_()[0]; const Value t0_118340 = c.fn->held_()[1]; const Value x_118338 = c.fn->held_()[2];  Value t_118341 = c[0]; 
Value m3_118342 = ({ const Value t288944 = w_118339; ({ const Value t288945[] = {t_118341}; invoke(t288944, NM(81), SITE(195016), t288945, uint32_t(1)); }); });
return made(SHAPE(2942), {m3_118342, (truthy(({ const Value t288946[] = {t_118341, t0_118340, add(t0_118340, Value(3.2))}; call(G.on10_6300, undefined, t288946, uint32_t(3)); })) ? listed({Value(function(w21883, "", 1, {x_118338, t_118341}, 2))}) : Value(array()))});
}
// function 183608
Value w21948(const Call& c) { (void)c;   const Value I2_118484 = c.fn->held_()[0];  Value q2_118486 = c[0]; 
return element(I2_118484, q2_118486);
}
// function 184043
Value w22009(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_118657 = c[0]; 
return ({ const Value t289998 = p_118657; ({ const Value t289999[] = {add(get(get(self, NM(142), SITE(196013)), NM(715), SITE(196014)), Value(0.4)), Value(1.5), Value(function(w22010, "", 1, {}, 2))}; invoke(t289998, NM(664), SITE(196015), t289999, uint32_t(3)); }); });
}
// function 184349
Value w22060(const Call& c) { (void)c;   const Value G23_118779 = c.fn->held_()[0]; const double up6_118787 = num(c.fn->held_()[1]);  Value p2_118821 = c[0]; 
return f6092(p2_118821, G23_118779, Value(up6_118787), Value(false));
}
// function 184646
Value w22126(const Call& c) { (void)c;     Value l_118999 = c[0]; 
return Value(equal(get(l_118999, NM(1225), SITE(197248)), TX(3355)));
}
// function 184762
Value w22147(const Call& c) { (void)c;   const Value f3_119051 = c.fn->held_()[0];  Value x_119052 = c[0]; 
return Value(equal(get(x_119052, NM(116), SITE(197403)), f3_119051));
}
// back 184843
Value w22157(const Call& c) { Globals& G = *now_; (void)c;     Value p_119087 = c[0]; Value P15_119088 = c[1]; Value t_119089 = c[2]; 
(void)({ const Value t291456[] = {p_119087, Value((num(get(P15_119088, NM(186), SITE(197457))) - 0.1)), Value(1.2), Value(0.78), listed({TX(4868), TX(4869)}), Value(0.03)}; call(G.card3_6364, undefined, t291456, uint32_t(6)); });
(void)({ const Value t291457[] = {p_119087, Value((num(get(P15_119088, NM(186), SITE(197458))) - 2.0)), Value(1.2), Value(0.78), listed({TX(4868), TX(4869)}), Value((-0.02))}; call(G.card3_6364, undefined, t291457, uint32_t(6)); });
return undefined;
}
// pushed2 184961
Value w22183(const Call& c) { (void)c;     Value G23_119152 = c[0]; 
return get(G23_119152, NM(461), SITE(197538));
}
// function 185040
Value w22195(const Call& c) { (void)c;   const Value d_119171 = c.fn->held_()[0];  Value c2_119172 = c[0]; 
return f6694(c2_119172, d_119171);
}
// dataOf 185043
Value w22198(const Call& c) { Globals& G = *now_; (void)c;     Value s2_119175 = c[0]; Value l_119176 = c[1]; Value coat3_119177 = c[2]; 
return made(SHAPE(3048), {get(l_119176, NM(80), SITE(197559)), get(get(l_119176, NM(1141), SITE(197560)), NM(495), SITE(197561)), ({ const Value t291586[] = {get(l_119176, NM(1141), SITE(197562))}; call(coat3_119177, undefined, t291586, uint32_t(1)); }), ({ const Value t291587[] = {get(l_119176, NM(123), SITE(197563))}; call(G.sellerOf_5896, undefined, t291587, uint32_t(1)); }), ({ const Value t291588[] = {get(l_119176, NM(1141), SITE(197564))}; call(G.marks4_6360, undefined, t291588, uint32_t(1)); }), get(s2_119175, NM(2135), SITE(197565)), ({ double t291589 = ((num(get(s2_119175, NM(678), SITE(197566))) - 1.0) * 20.0); add(Value(t291589), get(s2_119175, NM(2135), SITE(197567))); })});
}
// function 187568
Value w22536(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_120509 = num(c.fn->held_()[0]); const Value tip2_120508 = c.fn->held_()[1]; const double H7_120510 = num(c.fn->held_()[2]); const double r4_120511 = num(c.fn->held_()[3]); const Value q2_120501 = c.fn->held_()[4]; const Value arm3_120502 = c.fn->held_()[5];  Value p2_120514 = c[0]; 
return ({ const Value t295084 = p2_120514; ({ const Value t295085[] = {Value(((-W9_120509) * num(tip2_120508))), Value(0.0), Value(function(w22537, "", 1, {Value(W9_120509), Value(H7_120510), Value(r4_120511), q2_120501, tip2_120508, arm3_120502, self}, 2))}; invoke(t295084, NM(664), SITE(200157), t295085, uint32_t(3)); }); });
}
// function 187729
Value w22552(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120558 = c[0]; 
(void)({ const Value t295255 = p3_120558; ({ const Value t295256[] = {Value(0.0), Value(0.06), Value(0.45), Value(0.007)}; invoke(t295255, NM(239), SITE(200296), t295256, uint32_t(4)); }); });
(void)({ const Value t295257 = p3_120558; ({ const Value t295258[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), G.INK20_6517, Value(0.0135)}; invoke(t295257, NM(275), SITE(200297), t295258, uint32_t(7)); }); });
(void)({ const Value t295259 = p3_120558; ({ const Value t295260[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), TX(17795), Value(0.009)}; invoke(t295259, NM(275), SITE(200298), t295260, uint32_t(7)); }); });
(void)({ const Value t295261 = p3_120558; ({ const Value t295262[] = {TX(17796), ({ const Value t295263 = p3_120558; ({ const Value t295264[] = {Value((-0.04)), Value(0.0), Value(0.04), Value(0.0), listed({Value(0.0), TX(17670)}), listed({Value(0.4), TX(17797)}), listed({Value(1.0), TX(17798)})}; invoke(t295263, NM(127), SITE(200299), t295264, uint32_t(7)); }); }), Value(1.0), Value(0.0018)}; invoke(t295261, NM(550), SITE(200300), t295262, uint32_t(4)); }); });
(void)({ const Value t295265 = p3_120558; ({ const Value t295266[] = {Value(0.0), Value(0.088), Value(0.04), Value(0.0095), TX(17799), G.INK20_6517, Value(0.0014)}; invoke(t295265, NM(549), SITE(200301), t295266, uint32_t(7)); }); });
(void)({ const Value t295267 = p3_120558; ({ const Value t295268[] = {Value(0.0), Value(0.087), Value(0.034), Value(0.0068), TX(17674), Value(0.0)}; invoke(t295267, NM(549), SITE(200302), t295268, uint32_t(6)); }); });
return undefined;
}
// cousin 189057
Value w22757(const Call& c) { (void)c;     Value q2_121283 = c[0]; 
return made(SHAPE(3095), {Value(5.4), Value((-0.38)), Value(8.8), listed({Value(186.0), Value(166.0), Value(146.0)}), listed({listed({Value(2.7), Value(1.5), Value(2.6), Value(1.3), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.7)})}), listed({listed({Value(0.5), TX(4708), Value((-6.0)), Value(0.4)}), listed({Value(2.2), TX(4824), Value((-5.0)), Value(0.6), Value(0.0), Value(4.4)}), listed({Value(5.2), TX(4824), Value((-5.0)), Value(0.5), Value(0.0), Value(6.6)}), listed({Value(6.8), TX(4713), Value((-5.0)), Value(0.5)})}), Value(function(w22758, "back", 3, {}, 2)), Value(function(w22761, "live", 2, {}, 2))});
}
// function 189103
Value w22764(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121304 = c[0]; 
(void)({ const Value t297124 = p2_121304; ({ const Value t297125[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4981), G.INK21_6539, Value(0.01)}; invoke(t297124, NM(61), SITE(201105), t297125, uint32_t(7)); }); });
(void)({ const Value t297126 = p2_121304; ({ const Value t297127[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4470), G.INK21_6539, Value(0.008)}; invoke(t297126, NM(61), SITE(201106), t297127, uint32_t(7)); }); });
return undefined;
}
// constructor 189329
Value w22801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_121391 = c[0]; 
(void)({ const Value t297393[] = {app_121391, TX(18071), Value(array())}; superCall(self, c.fn, t297393, uint32_t(3), fresh); });
(void)({ const Value t297394 = get(self, NM(476), SITE(201213)); ({ const Value t297395[] = {TX(17594), TX(17791)}; invoke(t297394, NM(106), SITE(201214), t297395, uint32_t(2)); }); });
(void)({ const Value t297396 = self; invoke(t297396, NM(1973), SITE(201215), nullptr, uint32_t(0)); });
return self;
}
// X 189371
Value w22810(const Call& c) { (void)c;   const Value P15_121420 = c.fn->held_()[0]; const double M7_121409 = num(c.fn->held_()[1]);  Value a2_121421 = c[0]; 
return Value(((num(a2_121421) - num(get(P15_121420, NM(12), SITE(201313)))) * M7_121409));
}
// curve7 189422
Value w22819(const Call& c) { (void)c;     Value p_121448 = c[0]; Value a2_121449 = c[1]; Value b_121450 = c[2]; Value c2_121451 = c[3]; Value d_121452 = c[4]; Value u_121453 = c[5]; Value v_121454 = c[6]; Value col_121455 = c[7]; Value w_121456 = c[8]; 
Value x_121457 = get(p_121448, NM(7), SITE(201355));
(void)({ const Value t297510 = x_121457; invoke(t297510, NM(119), SITE(201356), nullptr, uint32_t(0)); });
(void)({ const Value t297511 = x_121457; ({ const Value t297512[] = {a2_121449, b_121450}; invoke(t297511, NM(326), SITE(201357), t297512, uint32_t(2)); }); });
(void)({ const Value t297513 = x_121457; ({ const Value t297514[] = {c2_121451, d_121452, u_121453, v_121454}; invoke(t297513, NM(327), SITE(201358), t297514, uint32_t(4)); }); });
(void)({ const Value t297515 = col_121455; set(x_121457, NM(289), t297515, SITE(201359)); t297515; });
(void)({ const Value t297518 = ({ const Value t297516 = p_121448; ({ const Value t297517[] = {w_121456}; invoke(t297516, NM(4), SITE(201360), t297517, uint32_t(1)); }); }); set(x_121457, NM(290), t297518, SITE(201361)); t297518; });
(void)({ const Value t297519 = x_121457; invoke(t297519, NM(291), SITE(201362), nullptr, uint32_t(0)); });
return undefined;
}
// over 190319
Value w22939(const Call& c) { (void)c;     Value p_121852 = c[0]; 
return ({ const Value t298511 = p_121852; ({ const Value t298512[] = {Value(4.25), Value(2.3), Value(1.0), listed({Value(255.0), Value(170.0), Value(60.0)}), Value(0.25)}; invoke(t298511, NM(524), SITE(201824), t298512, uint32_t(5)); }); });
}
// function 190414
Value w22956(const Call& c) { (void)c;     Value p2_121884 = c[0]; 
(void)({ const Value t298655 = p2_121884; ({ const Value t298656[] = {Value(0.0), Value(0.075), Value(0.1), Value(0.075), TX(18152)}; invoke(t298655, NM(549), SITE(201879), t298656, uint32_t(5)); }); });
(void)({ const Value t298657 = p2_121884; ({ const Value t298658[] = {listed({listed({Value(0.09), Value(0.08)}), listed({Value(0.18), Value(0.14)})}), TX(18152), Value(0.022)}; invoke(t298657, NM(570), SITE(201880), t298658, uint32_t(3)); }); });
(void)({ const Value t298659 = p2_121884; ({ const Value t298660[] = {Value((-0.1)), Value(0.08), Value(0.045), Value(1.2), Value(5.1), TX(18152), Value(0.018)}; invoke(t298659, NM(275), SITE(201881), t298660, uint32_t(7)); }); });
return undefined;
}
// live 191049
Value w23058(const Call& c) { Globals& G = *now_; (void)c;     Value p_122163 = c[0]; Value t_122164 = c[1]; Value q3_122165 = c[2]; 
bool right2_122166 = equal(get(q3_122165, NM(1132), SITE(202227)), TX(9)); double y_122167 = (num(get(q3_122165, NM(542), SITE(202228))) / 2.0); Value u_122168 = (right2_122166 ? ({ const Value t299444[] = {q3_122165, t_122164, Value(0.9), Value(1.4)}; call(G.since_6643, undefined, t299444, uint32_t(4)); }) : Value(0.0)); double mn_122169 = (47.0 - (7.0 * num(u_122168))); double r4_122170 = 0.235;
(void)({ const Value t299445 = p_122163; ({ const Value t299446[] = {Value(0.38), Value(0.3), Value(0.2), Value(0.1)}; invoke(t299445, NM(239), SITE(202229), t299446, uint32_t(4)); }); });
(void)({ const Value t299447[] = {p_122163, Value(0.38), Value(y_122167), Value(r4_122170), Value(9.0), Value(mn_122169), made(SHAPE(3128), {TX(17851), (truthy(get(q3_122165, NM(780), SITE(202230))) ? Value(12.0) : add(t_122164, Value(4.0)))})}; call(G.clockface_6613, undefined, t299447, uint32_t(7)); });
(void)({ const Value t299448 = p_122163; ({ const Value t299449[] = {Value(0.3), Value((y_122167 + 0.1)), Value(0.1), Value(0.05), TX(12148), Value(0.0)}; invoke(t299448, NM(549), SITE(202231), t299449, uint32_t(6)); }); });
double a2_122171 = ((mn_122169 * num(G.TAU88_6593)) / 60.0);
if (right2_122166) {
(void)({ double t299453 = ((0.38 + ((num(({ const Value t299450[] = {Value(a2_122171)}; call(G.sin12_6597, undefined, t299450, uint32_t(1)); })) * r4_122170) * 0.55)) + 0.157); double t299454 = ((y_122167 + ((num(({ const Value t299451[] = {Value(a2_122171)}; call(G.cos11_6598, undefined, t299451, uint32_t(1)); })) * r4_122170) * 0.55)) - 0.115); f6784(p_122163, TX(925), Value(t299453), Value(t299454), Value((-0.62)), 1.05, ({ Obj* t299452 = object(2); copyInto(t299452, get(G.CUFF_6647, NM(2310), SITE(202232))); t299452->put(NM(370), Value((-1.0))); Value{t299452}; })); });
} else {
(void)({ const Value t299455[] = {p_122163, t_122164, Value(0.66), Value((y_122167 + 0.16)), Value(0.1), Value(0.9)}; call(G.moth_6591, undefined, t299455, uint32_t(6)); });
}
return undefined;
}
// function 191320
Value w23117(const Call& c) { Globals& G = *now_; (void)c;   const Value t_122351 = c.fn->held_()[0];  Value p2_122355 = c[0]; Value h4_122356 = c[1]; 
return ({ const Value t299937[] = {p2_122355, add(element(h4_122356, 0.0), Value(0.1)), element(h4_122356, 1.0), Value(0.95), t_122351, Value(1.0)}; call(G.helmet2_6653, undefined, t299937, uint32_t(6)); });
}
// envelope 191491
Value w23157(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122477 = c[0]; 
return ({ const Value t300201[] = {Value(0.8), Value(0.0), Value(function(w23158, "", 3, {}, 2)), made(SHAPE(3182), {listed({Value(96.0), Value(98.0), Value(112.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.42), Value(0.34), listed({Value(255.0), Value(228.0), Value(172.0)}), Value(0.9)})}), listed({listed({Value(0.5), TX(1139), Value((-8.0)), Value(0.5)})}), Value(function(w23159, "live", 3, {}, 2))})}; call(G.FLAT3_6637, undefined, t300201, uint32_t(4)); });
}
// function 191651
Value w23188(const Call& c) { Globals& G = *now_; (void)c;     Value p_122571 = c[0]; Value w_122572 = c[1]; Value h4_122573 = c[2]; 
(void)({ const Value t300441[] = {p_122571, w_122572, h4_122573, made(SHAPE(3059), {Value(0.4)})}; call(G.FAR15_6646, undefined, t300441, uint32_t(4)); });
for (Walk t300442(listed({listed({TX(3159), Value(0.1), made(SHAPE(636), {TX(1396)})}), listed({TX(3636), Value(0.3), made(SHAPE(2115), {TX(18573), TX(18574), TX(18575)})}), listed({TX(3160), Value(0.5), made(SHAPE(636), {TX(1396)})}), listed({TX(15209), Value(0.7), made(SHAPE(230), {Value(0.86)})}), listed({TX(3636), Value(0.87), made(SHAPE(3207), {TX(18576), TX(2721), TX(17178), Value(1.0), Value(0.7)})}), listed({TX(14951), Value(1.05), made(SHAPE(636), {TX(4997)})}), listed({TX(3636), Value(1.23), made(SHAPE(481), {TX(18577), TX(18578), TX(18579), TX(18008)})}), listed({TX(15115), Value(1.41), Value(object())}), listed({TX(3247), Value(1.6), made(SHAPE(636), {TX(1396)})}), listed({TX(3636), Value(1.8), made(SHAPE(3208), {TX(18580), TX(18581), Value(1.0), TX(17833)})}), listed({TX(3636), Value(2.0), made(SHAPE(2115), {TX(18582), TX(18583), TX(4778)})})})); t300442.next();) { const Value t300443 = listOf(t300442.now()); Value who3_122574 = element(t300443, 0.0); Value a2_122575 = element(t300443, 1.0); Value o_122576 = element(t300443, 2.0);
(void)({ const Value t300444 = p_122571; ({ const Value t300445[] = {a2_122575, Value((num(h4_122573) * 0.225)), Value(function(w23189, "", 1, {who3_122574, a2_122575, o_122576}, 2)), Value(0.0), Value(0.235)}; invoke(t300444, NM(664), SITE(202692), t300445, uint32_t(5)); }); });
}
(void)({ const Value t300446 = p_122571; ({ const Value t300447[] = {Value((-0.1)), Value((num(h4_122573) * 0.2)), add(w_122572, Value(0.2)), Value((num(h4_122573) * 0.4)), TX(18584), Value(0.0)}; invoke(t300446, NM(61), SITE(202693), t300447, uint32_t(6)); }); });
(void)({ const Value t300448 = p_122571; ({ const Value t300449[] = {Value((-0.1)), Value((num(h4_122573) * 0.2)), add(w_122572, Value(0.2)), Value((num(h4_122573) * 0.12)), TX(17837), Value(0.0)}; invoke(t300448, NM(61), SITE(202694), t300449, uint32_t(6)); }); });
return undefined;
}
// all 192142
Value w23270(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double n3_122813 = 0.0;
(void)({ const bool t301168 = true; set(self, NM(845), Value(t301168), SITE(203295)); t301168; });
while (truthy(({ const Value t301170 = lengthOf(get(self, NM(210), SITE(203296)), SITE(203297)); !truthy(t301170) ? t301170 : Value((({ const double t301169 = n3_122813; n3_122813 = (t301169 + 1.0); t301169; }) < 60.0)); }))) {
{
Value told5_122814 = get(self, NM(2250), SITE(203298));
(void)({ const Value t301171 = self; invoke(t301171, NM(113), SITE(203299), nullptr, uint32_t(0)); });
if (!equal(told5_122814, get(self, NM(2250), SITE(203300)))) {
break;
}
}
}
(void)({ const bool t301172 = false; set(self, NM(845), Value(t301172), SITE(203301)); t301172; });
(void)({ Value t301174; t301174 = ({ const Value t301175 = get(get(self, NM(3866), SITE(203302)), NM(2397), SITE(203303)); if (t301175.none()) goto L301173; invoke(t301175, NM(1154), SITE(203304), nullptr, uint32_t(0)); }); L301173: t301174; });
return undefined;
}
// near13 193062
Value w23451(const Call& c) { (void)c;     Value v_123396 = c[0]; 
return ({ const Value t302545 = Value((less(v_123396, Value(1000.0), 3) ? (Jround((num(v_123396) / 1000.0)) * 1000.0) : (less(v_123396, Value(100.0), 3) ? (Jround((num(v_123396) / 10.0)) * 10.0) : Jround(num(v_123396))))); ({ const Value t302546[] = {TX(2041)}; invoke(t302545, NM(1581), SITE(204201), t302546, uint32_t(1)); }); });
}
// function 193651
Value w23574(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value g_123629 = c.fn->held_()[0];   
return ({ const Value t303634 = ({ const Value t303632 = get(g_123629, NM(2182), SITE(205398)); ({ const Value t303633[] = {Value(function(w23575, "", 1, {self}, 2))}; invoke(t303632, NM(16), SITE(205399), t303633, uint32_t(1)); }); }); ({ const Value t303635[] = {TX(2)}; invoke(t303634, NM(17), SITE(205400), t303635, uint32_t(1)); }); });
}
// function 194876
Value w23768(const Call& c) { (void)c;   Box* id_123985 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value out10_123983 = c.fn->held_()[1]; const Value n3_123997 = c.fn->held_()[2]; Box* gone2_123987 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value can5_123984 = c.fn->held_()[4]; const Value el2_123980 = c.fn->held_()[5]; const Value up6_123982 = c.fn->held_()[6];  Value e_123998 = c[0]; 
if (({ Value t305021 = get(e_123998, NM(2574), SITE(206718)); equal(t305021, id_123985->v); })) {
{
if (truthy(({ const Value t305024 = ({ const Value t305023 = ({ const Value t305022 = out10_123983; !truthy(t305022) ? t305022 : Value(equal(n3_123997, TX(5111))); }); !truthy(t305023) ? t305023 : Value(!truthy(gone2_123987->v)); }); !truthy(t305024) ? t305024 : call(can5_123984, undefined, nullptr, uint32_t(0)); }))) {
(void)f23764(true, gone2_123987, el2_123980, out10_123983);
}
(void)(id_123985->v = null);
(void)({ const Value t305025 = get(el2_123980, NM(18), SITE(206719)); ({ const Value t305026[] = {TX(3232)}; invoke(t305025, NM(2592), SITE(206720), t305026, uint32_t(1)); }); });
if (!truthy(gone2_123987->v)) {
(void)({ Value t305028; t305028 = ({ const Value t305029 = up6_123982; if (t305029.none()) goto L305027; call(t305029, undefined, nullptr, uint32_t(0)); }); L305027: t305028; });
}
}
}
return undefined;
}
// easy 195415
Value w23848(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(get(G.S43_6782, NM(2547), SITE(207167)), NM(766), SITE(207168)), Value(2.0), 0));
}
// function 195480
Value w23868(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305535 = get(G.body2_6756, NM(18), SITE(207224)); ({ const Value t305536[] = {TX(5353)}; invoke(t305535, NM(2592), SITE(207225), t305536, uint32_t(1)); }); });
}
// level 195980
Value w23960(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(19403), ({ const Value t306042 = ({ const Value t306040 = G.LEVELS3_4796; ({ const Value t306041[] = {Value(function(w23961, "", 2, {}, 2))}; invoke(t306040, NM(16), SITE(207684), t306041, uint32_t(1)); }); }); ({ const Value t306043[] = {TX(2)}; invoke(t306042, NM(17), SITE(207685), t306043, uint32_t(1)); }); }), TX(2848), (truthy(lengthOf(({ const Value t306045[] = {get(G.S43_6782, NM(702), SITE(207689)), call(G.ruled2_6866, undefined, nullptr, uint32_t(0))}; call(G.changed_4797, undefined, t306045, uint32_t(2)); }), SITE(207690))) ? glue({TX(19404), get(G.S43_6782, NM(702), SITE(207686)), TX(19405), get(({ Value t306044 = G.LEVELS3_4796; element(t306044, get(G.S43_6782, NM(702), SITE(207687))); }), NM(91), SITE(207688)), TX(5145)}) : TX(2)), TX(19406)});
}
// function 196016
Value w23980(const Call& c) { (void)c;     Value e_124255 = c[0]; 
return glue({get(e_124255, NM(91), SITE(207843)), TX(2834), get(e_124255, NM(736), SITE(207844)), TX(67), get(e_124255, NM(678), SITE(207845))});
}
// turn 196818
Value w24131(const Call& c) { Globals& G = *now_; (void)c;     Value v_124418 = c[0]; 
return ({ const Value t307071 = G.host4_6763; ({ const Value t307072[] = {TX(1597), made(SHAPE(119), {v_124418})}; invoke(t307071, NM(2538), SITE(208570), t307072, uint32_t(2)); }); });
}
// function 196866
Value w24155(const Call& c) { Globals& G = *now_; (void)c;   const Value on14_124440 = c.fn->held_()[0];  Value c2_124449 = c[0]; 
return ({ Value t307188 = ({ Obj* t307182 = object(2); copyInto(t307182, ({ const Value t307183[] = {c2_124449}; call(G.aboutOf_7116, undefined, t307183, uint32_t(1)); })); t307182->put(NM(2085), ({ Value t307185; t307185 = ({ const Value t307187 = ({ const Value t307186[] = {get(c2_124449, NM(80), SITE(208676))}; call(G.heatBest_7129, undefined, t307186, uint32_t(1)); }); if (t307187.none()) goto L307184; get(t307187, NM(174), SITE(208677)); }); L307184: t307185; })); Value{t307182}; }); f5521(c2_124449, t307188, equal(c2_124449, on14_124440)); });
}
// function 197052
Value w24167(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124459 = c.fn->held_()[0];  Value c2_124464 = c[0]; 
return Value(({ Value t307224 = get(c2_124464, NM(104), SITE(208718)); equal(t307224, get(({ Value t307223 = G.LANDS2_4141; element(t307223, ({ Value t307222 = add(({ const Value t307220 = G.LANDS2_4141; ({ const Value t307221[] = {Value(function(w24168, "", 1, {i_124459}, 2))}; invoke(t307220, NM(711), SITE(208719), t307221, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t307222), num(lengthOf(G.LANDS2_4141, SITE(208720)))); })); }), NM(80), SITE(208721))); }));
}
// still_ 197249
Value w24203(const Call& c) { (void)c;     Value e_124512 = c[0]; 
return Value((equal(({ Value t307482; t307482 = ({ const Value t307483 = get(e_124512, NM(2572), SITE(208891)); if (t307483.none()) goto L307481; get(t307483, NM(4532), SITE(208892)); }); L307481: t307482; }), TX(19790)) && !truthy(({ const Value t307484 = get(e_124512, NM(109), SITE(208893)); invoke(t307484, NM(328), SITE(208894), nullptr, uint32_t(0)); }))));
}
// pageNow 197251
Value w24204(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307495 = listed({get(call(G.room8_7140, undefined, nullptr, uint32_t(0)), NM(80), SITE(208895)), G.sheet9_7007, (equal(get(G.S43_6782, NM(603), SITE(208902)), TX(5100)) ? listed({get(G.career_7108, NM(81), SITE(208896)), ({ Value t307486; t307486 = ({ const Value t307487 = get(G.career_7108, NM(767), SITE(208897)); if (t307487.none()) goto L307485; get(t307487, NM(220), SITE(208898)); }); L307485: t307486; }), ({ Value t307489; t307489 = ({ const Value t307490 = get(G.career_7108, NM(2250), SITE(208899)); if (t307490.none()) goto L307488; get(t307490, NM(220), SITE(208900)); }); L307488: t307489; }), ({ Value t307492; t307492 = ({ const Value t307494 = ({ const Value t307493[] = {TX(19791)}; call(G.__6755, undefined, t307493, uint32_t(1)); }); if (t307494.none()) goto L307491; get(t307494, NM(109), SITE(208901)); }); L307491: t307492; })}) : TX(2))}); invoke(t307495, NM(17), SITE(208903), nullptr, uint32_t(0)); });
}
// function 197373
Value w24257(const Call& c) { (void)c;   const Value info_124534 = c.fn->held_()[0]; const Value hit3_124535 = c.fn->held_()[1]; const bool up6_124536 = truthy(c.fn->held_()[2]); const Value c2_124532 = c.fn->held_()[3];  Value e_124541 = c[0]; 
return Value(((!equal(e_124541, info_124534) || !truthy(hit3_124535)) && (up6_124536 || ({ bool t307665 = !truthy(({ const Value t307661 = e_124541; ({ const Value t307662[] = {TX(5202)}; invoke(t307661, NM(2613), SITE(208991), t307662, uint32_t(1)); }); })); (t307665 == !truthy(({ const Value t307663 = c2_124532; ({ const Value t307664[] = {TX(5202)}; invoke(t307663, NM(2613), SITE(208992), t307664, uint32_t(1)); }); }))); }))));
}
// function 198544
Value w24329(const Call& c) { Globals& G = *now_; (void)c;   const Value e_124641 = c.fn->held_()[0];   
return ({ const Value t308024[] = {get(e_124641, NM(235), SITE(209393))}; call(G.take2_7227, undefined, t308024, uint32_t(1)); });
}
void endOf30() {}
extern const Place PLACES30[] = {{(const void*)f8, "clocks.js:206 ringed"},
{(const void*)w37, "leafwork.js:84 function"},
{(const void*)f116, "traffic.js:327 taxi"},
{(const void*)w129, "traffic.js:380 function"},
{(const void*)f140, "traffic.js:523 hays"},
{(const void*)w162, "carforms.js:384 function"},
{(const void*)f177, "bodylight.js:24 Y"},
{(const void*)f208, "bones.js:85 headMesh"},
{(const void*)w214, "bones.js:90 function"},
{(const void*)f445, "mould.js:21 set8"},
{(const void*)f687, "road.js:122 place9"},
{(const void*)w733, "road.js:168 function"},
{(const void*)f844, "roadfine.js:29 glasses"},
{(const void*)f920, "townlight.js:10 row3"},
{(const void*)w1045, "figure.js:215 gongs"},
{(const void*)w1054, "figure.js:215 skis"},
{(const void*)f1070, "fauna.js:159 st7"},
{(const void*)f1104, "fauna.js:276 R6"},
{(const void*)f1107, "fauna.js:283 leg3"},
{(const void*)f1149, "roadbeasts.js:72 bird"}, {(const void*)w1149, "roadbeasts.js:72 bird"},
{(const void*)f1182, "roadyard.js:53 set8"},
{(const void*)w1211, "stationroom.js:89 function"},
{(const void*)w1303, "restplace.js:43 function"},
{(const void*)g1454, "stationlocal.js:124 function"}, {(const void*)w1454, "stationlocal.js:124 function"},
{(const void*)g1626, "stationwild.js:53 function"}, {(const void*)w1626, "stationwild.js:53 function"},
{(const void*)g1775, "stationmoonrest.js:18 function"}, {(const void*)w1775, "stationmoonrest.js:18 function"},
{(const void*)w1871, "stationmoon.js:25 function"},
{(const void*)w1904, "stationmoon.js:35 function"},
{(const void*)w1933, "stationlife.js:236 function"},
{(const void*)f1948, "africabeasts.js:98 trunk3"},
{(const void*)w2009, "clouds.js:245 function"},
{(const void*)f2080, "roadcut.js:11 cutface"},
{(const void*)w2151, "roadpaint.js:38 function"},
{(const void*)w2186, "roadpaint.js:72 function"},
{(const void*)w2212, "roadpaint.js:86 function"},
{(const void*)f2331, "roadview.js:412 clod"},
{(const void*)w2414, "roadview.js:569 function"},
{(const void*)f2470, "roadview.js:659 herd"}, {(const void*)w2470, "roadview.js:659 herd"},
{(const void*)f2476, "roadview.js:671 jag"},
{(const void*)w2495, "roadview.js:734 function"},
{(const void*)f2519, "roadview.js:759 base11"},
{(const void*)f2535, "roadview.js:797 plate6"},
{(const void*)w2541, "roadview.js:811 function"},
{(const void*)f2587, "roadview.js:192 turn8"}, {(const void*)w2587, "roadview.js:192 turn8"},
{(const void*)f2778, "nevadaview.js:67 rigTrailer"}, {(const void*)w2778, "nevadaview.js:67 rigTrailer"},
{(const void*)f2875, "nevadaland.js:89 X"},
{(const void*)w2891, "nevadaland.js:128 function"},
{(const void*)f2930, "nevadacanyon.js:39 edge8"},
{(const void*)f2939, "nevadacanyon.js:49 h4"},
{(const void*)w2951, "nevadacity.js:127 function"},
{(const void*)f2994, "africahouses.js:31 kraalRing"},
{(const void*)f3187, "asiaplaces.js:57 open11"},
{(const void*)f3324, "floridaview.js:324 hotel2"}, {(const void*)w3324, "floridaview.js:324 hotel2"},
{(const void*)f3401, "moonlock.js:52 soon2"},
{(const void*)f3693, "moonlockview.js:127 gateFace"},
{(const void*)f3741, "dreamview.js:97 dishOn"},
{(const void*)f3769, "japankit.js:128 paint4"},
{(const void*)f3844, "japantokyo.js:113 vend"},
{(const void*)f3890, "japantokyo.js:176 strip6"},
{(const void*)w3891, "japantokyo.js:176 function"},
{(const void*)w3894, "japantokyo.js:176 function"},
{(const void*)w3939, "japantowns.js:20 function"},
{(const void*)f4063, "coarse.js:53 r4"},
{(const void*)f4075, "coarse.js:76 spot7"},
{(const void*)w4098, "bridges.js:16 function"},
{(const void*)w4153, "earth.js:73 function"},
{(const void*)w4161, "earth.js:75 function"},
{(const void*)f4197, "earth.js:100 fan2"},
{(const void*)w4242, "gorge.js:62 function"},
{(const void*)w4269, "stand.js:25 scrub2"},
{(const void*)w4400, "borewall.js:16 function"},
{(const void*)w4429, "fans.js:31 function"},
{(const void*)w4501, "mend.js:15 function"},
{(const void*)f4541, "stakes.js:15 dot4"},
{(const void*)f4555, "stop.js:37 P15"},
{(const void*)f4602, "form3.js:84 go4"},
{(const void*)w4650, "form3.js:158 function"},
{(const void*)w4668, "form3.js:133 function"},
{(const void*)w4707, "form3.js:179 function"},
{(const void*)w4717, "form3.js:202 function"},
{(const void*)f4937, "tokyo.js:15 state4"},
{(const void*)f4958, "skyline.js:12 horizon"},
{(const void*)w4979, "wetland.js:24 function"},
{(const void*)w5017, "skin.js:15 function"},
{(const void*)w5095, "solid.js:39 function"},
{(const void*)f5118, "solid.js:61 U2"},
{(const void*)w5147, "solid.js:73 f3"},
{(const void*)w5188, "solid.js:90 function"},
{(const void*)w5190, "solid.js:95 function"},
{(const void*)w5215, "solid.js:134 function"},
{(const void*)w5266, "solid.js:163 function"},
{(const void*)w5276, "out.js:83 function"},
{(const void*)f5314, "pools.js:9 put7"},
{(const void*)f5358, "scene.js:112 stride2"}, {(const void*)w5358, "scene.js:112 stride2"},
{(const void*)w5413, "garage.js:12 function"},
{(const void*)w5430, "rival.js:23 function"},
{(const void*)w5467, "radio.js:24 function"},
{(const void*)w5491, "board.js:60 row6"},
{(const void*)w5525, "board.js:140 function"},
{(const void*)f5595, "builder.js:134 wonder"}, {(const void*)w5595, "builder.js:134 wonder"},
{(const void*)w5756, "careerroad.js:68 function"},
{(const void*)w5799, "career.js:354 function"},
{(const void*)f5916, "career.js:773 settleIn"},
{(const void*)f6088, "shoprudy.js:56 planks"}, {(const void*)w6088, "shoprudy.js:56 planks"},
{(const void*)f6128, "shopunder.js:31 oil2"},
{(const void*)w6196, "shopollie.js:93 function"},
{(const void*)w6212, "shopollie.js:132 function"},
{(const void*)w6283, "shophome.js:52 function"},
{(const void*)f6285, "shophome.js:53 at19"},
{(const void*)w6419, "shopshed.js:199 view"},
{(const void*)w6448, "shopshed.js:233 function"},
{(const void*)w6477, "shopshed.js:263 function"},
{(const void*)f6539, "shoppaint.js:40 booth"},
{(const void*)w6563, "shopacts.js:31 function"},
{(const void*)w6579, "shopacts.js:48 function"},
{(const void*)w6585, "shopacts.js:56 function"},
{(const void*)w6608, "shopacts.js:91 function"},
{(const void*)w6611, "shopacts.js:91 function"},
{(const void*)w6638, "shopacts.js:152 function"},
{(const void*)w6644, "shopacts.js:162 function"},
{(const void*)w6749, "shopbig.js:54 function"},
{(const void*)f7166, "dials2.js:15 spot7"},
{(const void*)w7172, "dials2.js:24 back"},
{(const void*)w7290, "dials2.js:335 function"},
{(const void*)w7325, "dials2.js:413 live"},
{(const void*)w7385, "dials.js:79 line"},
{(const void*)w7484, "dials.js:256 back"},
{(const void*)w7603, "dials.js:445 pos"},
{(const void*)w7704, "clocks.js:73 on"},
{(const void*)w7746, "clocks.js:227 function"},
{(const void*)w7752, "clocks.js:233 function"},
{(const void*)w7865, "ready.js:26 function"},
{(const void*)w7880, "leafwork.js:9 kindOf"},
{(const void*)w7885, "leafwork.js:14 span2"},
{(const void*)w8147, "traffic.js:161 spare"},
{(const void*)w8172, "traffic.js:221 lid"},
{(const void*)w8341, "traffic.js:509 first"},
{(const void*)w8393, "traffic.js:606 nose"},
{(const void*)w8416, "traffic.js:641 back"},
{(const void*)w8459, "eight.js:12 function"},
{(const void*)w8522, "eight.js:631 dash"},
{(const void*)w8696, "carart.js:1505 function"},
{(const void*)w8750, "young.js:274 draw"},
{(const void*)w8801, "bikes.js:8 function"},
{(const void*)w8814, "bikes.js:30 fins"},
{(const void*)w8947, "icons.js:139 front"},
{(const void*)w8983, "icons.js:564 dash"},
{(const void*)w8995, "icons.js:704 dash"},
{(const void*)f9015, "cars3.js:69 g"},
{(const void*)w9074, "cars2.js:162 function"},
{(const void*)w9206, "hoods.js:106 draw"},
{(const void*)w9229, "room.js:26 function"},
{(const void*)w9236, "room.js:32 strip"},
{(const void*)w9431, "form.js:41 fill"},
{(const void*)w9571, "water.js:59 sight"},
{(const void*)w9663, "germanchurches.js:38 draw"},
{(const void*)w9723, "germanydom.js:93 oldmarket"},
{(const void*)w9782, "pumproofs.js:67 function"},
{(const void*)w9840, "alpsview.js:7 hex3"},
{(const void*)w9990, "germanysights.js:77 hopbarn"},
{(const void*)w10028, "germanysights.js:137 farmstead"},
{(const void*)w10128, "germanyland.js:175 function"},
{(const void*)w10212, "germanylittles.js:99 combine"},
{(const void*)w10222, "germanylittles.js:111 function"},
{(const void*)w10288, "roadfine.js:6 hairOf"},
{(const void*)w10356, "roadhorn.js:10 classOf"},
{(const void*)w10493, "roadsolid.js:36 fresh"},
{(const void*)w10531, "roadroom.js:61 lean"},
{(const void*)w10563, "roadhand.js:52 wrong"},
{(const void*)w10581, "roadhand.js:109 gone"},
{(const void*)w10691, "traffic.js:94 function"},
{(const void*)w10762, "roadage.js:51 h"},
{(const void*)f10765, "roadage.js:53 by3"},
{(const void*)w10771, "roadage.js:55 end"},
{(const void*)w10860, "roadage.js:171 pits"},
{(const void*)w11001, "fauna.js:10 rgb6"},
{(const void*)w11079, "roadside.js:43 want"},
{(const void*)w11177, "stationroom.js:22 function"},
{(const void*)w11237, "stationkinds.js:110 function"},
{(const void*)w11264, "roadstop.js:96 shop"},
{(const void*)g11337, "stationlocal.js:11 function"}, {(const void*)w11337, "stationlocal.js:11 function"},
{(const void*)g11400, "stationplays.js:81 function"}, {(const void*)w11400, "stationplays.js:81 function"},
{(const void*)g11435, "stationplays.js:104 function"}, {(const void*)w11435, "stationplays.js:104 function"},
{(const void*)f11545, "stationlife.js:106 z"},
{(const void*)w11605, "stationlife.js:177 function"},
{(const void*)w11681, "stationlife.js:259 stream"},
{(const void*)w11738, "roadsky.js:40 come"},
{(const void*)w11782, "roadherd.js:52 function"},
{(const void*)w11800, "shopwrecks.js:1 ridge"},
{(const void*)w12057, "wild.js:58 washing"},
{(const void*)w12247, "shopthings.js:106 function"},
{(const void*)w12396, "roaddust.js:73 function"},
{(const void*)w12406, "roaddust.js:82 paint"},
{(const void*)w12445, "light.js:148 S12"},
{(const void*)w12530, "roadview.js:158 set3"},
{(const void*)w12565, "alpssights.js:29 villa"},
{(const void*)w12605, "alpssights.js:91 function"},
{(const void*)w12625, "alpsvillage.js:12 terrace2"},
{(const void*)w12704, "alpsland.js:40 function"},
{(const void*)w12722, "alpsland.js:95 function"},
{(const void*)w12730, "alpsregions.js:5 bath"},
{(const void*)w12819, "alps.js:45 function"},
{(const void*)w12907, "nevadaview.js:194 crater"},
{(const void*)w12983, "nevadaview.js:299 dino"},
{(const void*)w12999, "nevadaview.js:347 function"},
{(const void*)w13109, "nevadacanyon.js:10 ridge3"},
{(const void*)w13137, "nevadasights.js:7 people3"},
{(const void*)w13157, "nevadasights.js:27 saltworks"},
{(const void*)w13210, "nevadasights.js:86 houseboats"},
{(const void*)w13298, "nevadalittles.js:20 board4"},
{(const void*)w13310, "nevadalittles.js:32 sailcart"},
{(const void*)w13319, "nevadalittles.js:48 bouldering"},
{(const void*)w13355, "nevadalittles.js:97 lemonade"},
{(const void*)w13387, "nevadalittles.js:132 basesign"},
{(const void*)w13426, "nevadalittles.js:178 cropduster"},
{(const void*)w13440, "nevadacity.js:8 cars3"},
{(const void*)w13441, "nevadacity.js:8 function"},
{(const void*)w13480, "nevadacity.js:88 rimpoint"},
{(const void*)w13715, "africaview.js:18 function"},
{(const void*)w13782, "africaview.js:77 sandtown"},
{(const void*)w13871, "africamarket.js:33 function"},
{(const void*)w14004, "asiaview.js:258 temple"},
{(const void*)w14077, "asiaview.js:395 tiger"},
{(const void*)w14238, "africaplaces.js:30 berg"},
{(const void*)f14297, "africaplaces.js:180 teeth"},
{(const void*)w14457, "asiabazaar.js:53 function"},
{(const void*)w14567, "floridaview.js:30 sawgrass"},
{(const void*)w14600, "floridaview.js:165 function"},
{(const void*)w14639, "floridaview.js:211 truckstop"},
{(const void*)w14713, "floridaview.js:292 function"},
{(const void*)w14734, "floridaplaces.js:9 season2"},
{(const void*)w14738, "floridaplaces.js:13 folkAt"},
{(const void*)w14780, "floridaplaces.js:161 function"},
{(const void*)w14791, "floridaplaces.js:174 grandhotel"},
{(const void*)w14810, "floridaplaces.js:197 springpool"},
{(const void*)w14942, "floridacity.js:57 day14"},
{(const void*)w14959, "florida.js:26 snow"},
{(const void*)w15011, "grains.js:17 place3"},
{(const void*)w15062, "moonstamp.js:17 line"},
{(const void*)w15107, "moontown.js:9 function"},
{(const void*)w15405, "dreamview.js:15 hx6"},
{(const void*)w15560, "japankit.js:105 function"},
{(const void*)w15591, "japantokyo.js:26 tex"},
{(const void*)w15643, "japantowns.js:43 storehouse"},
{(const void*)w15697, "japanplaces.js:50 mikan"},
{(const void*)w15706, "japanplaces.js:60 rockpair"},
{(const void*)w15873, "japanlittles.js:144 function"},
{(const void*)w15985, "track.js:58 room_"},
{(const void*)w16059, "coarse.js:19 function"},
{(const void*)f16132, "roofs.js:47 e"},
{(const void*)w16171, "roofs.js:136 around"},
{(const void*)w16189, "rails.js:20 function"},
{(const void*)w16214, "rails.js:74 function"},
{(const void*)f16222, "rails.js:77 panes5"},
{(const void*)w16323, "sites.js:130 plastic"},
{(const void*)f16557, "moon.js:89 stopNear"}, {(const void*)w16557, "moon.js:89 stopNear"},
{(const void*)f16591, "moon.js:117 Q6"},
{(const void*)w16693, "moon.js:167 bridge"},
{(const void*)w16697, "moon.js:167 function"},
{(const void*)w16880, "meet.js:125 canopy3"},
{(const void*)w17138, "scene.js:294 function"},
{(const void*)w17226, "scene.js:407 at19"},
{(const void*)w17460, "mirror.js:19 car"},
{(const void*)w17487, "ride.js:1 KEEP"},
{(const void*)w17500, "herd.js:21 function"},
{(const void*)w17544, "moonview.js:71 gates"},
{(const void*)f17548, "moonview.js:77 V5"},
{(const void*)w17734, "view.js:79 function"},
{(const void*)w17820, "cab.js:26 worn"},
{(const void*)w17831, "cab.js:44 constructor"},
{(const void*)w17906, "heat.js:5 SOFT6"},
{(const void*)w17944, "scene.js:140 hot"},
{(const void*)w18080, "scene.js:626 function"},
{(const void*)w18189, "strip.js:17 busy"},
{(const void*)w18337, "ground.js:37 at14"},
{(const void*)w18357, "body.js:10 tail3"},
{(const void*)w18676, "surroundlife.js:40 function"},
{(const void*)w18679, "surroundlife.js:43 function"},
{(const void*)w18700, "surroundlife.js:66 function"},
{(const void*)w18727, "surroundlife.js:94 function"},
{(const void*)w18767, "surroundlife.js:136 function"},
{(const void*)w18797, "surroundlife.js:168 function"},
{(const void*)w18813, "surroundlife.js:185 function"},
{(const void*)w18837, "surroundlife.js:206 open7"},
{(const void*)w18899, "surround.js:64 function"},
{(const void*)w18988, "surround.js:160 function"},
{(const void*)w18990, "surround.js:160 function"},
{(const void*)w19070, "surround.js:253 ring7"},
{(const void*)w19121, "station.js:85 any"},
{(const void*)w19140, "station.js:127 function"},
{(const void*)w19153, "station.js:142 function"},
{(const void*)w19154, "station.js:144 start"},
{(const void*)f19231, "radio.js:53 side8"},
{(const void*)w19242, "announcer.js:29 names"},
{(const void*)g19260, "announcer.js:56 take3"}, {(const void*)w19260, "announcer.js:56 take3"},
{(const void*)w19264, "announcer.js:62 function"},
{(const void*)w19274, "announcer.js:67 function"},
{(const void*)w19308, "announcer.js:95 function"},
{(const void*)w19396, "stage.js:126 drums"},
{(const void*)w19434, "venue.js:43 function"},
{(const void*)w19526, "venue.js:164 flat12"},
{(const void*)w19620, "roadaid.js:61 constructor"},
{(const void*)w19632, "roadaid.js:109 clear"},
{(const void*)w19649, "bend.js:6 clamp31"},
{(const void*)w19674, "reins.js:40 function"},
{(const void*)w19691, "reins.js:73 fit"},
{(const void*)w19692, "reins.js:75 word"},
{(const void*)w19694, "reins.js:77 function"},
{(const void*)w19709, "jolt.js:16 constructor"},
{(const void*)w19738, "tour.js:37 rare"},
{(const void*)w19764, "tour.js:80 lefty"},
{(const void*)w19765, "tour.js:83 byHand"},
{(const void*)w19827, "tour.js:245 function"},
{(const void*)w19852, "tour.js:290 function"},
{(const void*)w19932, "hello.js:45 key"},
{(const void*)w19995, "pad.js:73 function"},
{(const void*)w20128, "story.js:82 none"},
{(const void*)w20190, "story.js:199 tease"},
{(const void*)w20281, "story.js:349 log"},
{(const void*)w20367, "story.js:507 function"},
{(const void*)w20373, "story.js:511 function"},
{(const void*)w20379, "story.js:517 function"},
{(const void*)w20444, "career.js:191 plus"},
{(const void*)w20457, "career.js:213 coatOf2"},
{(const void*)w20736, "career.js:624 enter"},
{(const void*)w20751, "career.js:641 level"},
{(const void*)w20899, "career.js:1015 function"},
{(const void*)w20952, "career.js:1051 function"},
{(const void*)w20997, "career.js:1075 short"},
{(const void*)w21003, "careerrun.js:11 startWord"},
{(const void*)w21020, "careerrun.js:48 land"},
{(const void*)w21068, "shoprudy.js:1 LIVE"},
{(const void*)w21078, "shopyard.js:5 dayOf4"},
{(const void*)w21110, "shoprudy.js:71 function"},
{(const void*)w21143, "shopcar.js:39 inside"},
{(const void*)w21196, "shopway.js:28 longest"},
{(const void*)w21330, "shopollie.js:126 answer"},
{(const void*)w21352, "shopollie.js:178 at"},
{(const void*)w21368, "shopollie.js:182 at"},
{(const void*)w21579, "shophome.js:133 function"},
{(const void*)w21588, "shophome.js:135 function"},
{(const void*)w21594, "shophome.js:137 function"},
{(const void*)w21683, "shopshed.js:94 function"},
{(const void*)w21882, "shoplife.js:46 at"},
{(const void*)w21948, "shopsound.js:18 function"},
{(const void*)w22009, "shop.js:33 function"},
{(const void*)w22060, "shop.js:90 function"},
{(const void*)w22126, "shopview.js:35 function"},
{(const void*)w22147, "shopdeal.js:16 function"},
{(const void*)w22157, "shopdeal.js:41 back"},
{(const void*)w22183, "shopdeal.js:81 pushed2"},
{(const void*)w22195, "shopdeal.js:106 function"},
{(const void*)w22198, "shopdeal.js:109 dataOf"},
{(const void*)w22536, "tin.js:109 function"},
{(const void*)w22552, "lastweek.js:34 function"},
{(const void*)w22757, "weekcard.js:172 cousin"},
{(const void*)w22764, "weekcard.js:175 function"},
{(const void*)w22801, "weekcard.js:199 constructor"},
{(const void*)w22810, "weekcard.js:209 X"},
{(const void*)w22819, "storynear.js:23 curve7"},
{(const void*)w22939, "storyart.js:105 over"},
{(const void*)w22956, "storyart.js:116 function"},
{(const void*)w23058, "storyart.js:172 live"},
{(const void*)w23117, "storyart.js:195 function"},
{(const void*)w23157, "storyart.js:209 envelope"},
{(const void*)w23188, "storyart.js:219 function"},
{(const void*)w23270, "storyview.js:54 all"},
{(const void*)w23451, "careerview.js:11 near13"},
{(const void*)w23574, "careerview.js:193 function"},
{(const void*)w23768, "main.js:236 function"},
{(const void*)w23848, "main.js:306 easy"},
{(const void*)w23868, "main.js:315 function"},
{(const void*)w23960, "main.js:421 level"},
{(const void*)w23980, "main.js:430 function"},
{(const void*)w24131, "main.js:552 turn"},
{(const void*)w24155, "main.js:558 function"},
{(const void*)w24167, "main.js:586 function"},
{(const void*)w24203, "main.js:623 still_"},
{(const void*)w24204, "main.js:624 pageNow"},
{(const void*)w24257, "main.js:638 function"},
{(const void*)w24329, "makerwork.js:5 function"},
{(const void*)endOf30, nullptr}};
extern const size_t PLACED30 = sizeof PLACES30 / sizeof(Place);
