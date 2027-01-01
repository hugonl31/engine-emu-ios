#include "game.hpp"
// picture 10618
Value f62(Value p_9067, double w_9068, Value h4_9069) { Globals& G = *now_; 
Value key7_9070 = glue({get(p_9067, NM(110), SITE(369)), TX(67), Value(double(i32(w_9068) | i32(0.0))), TX(67), Value(double(i32(num(h4_9069)) | i32(0.0)))});
Value c2_9071 = ({ const Value t734 = G.pics_388; ({ const Value t735[] = {key7_9070}; invoke(t734, NM(75), SITE(370), t735, uint32_t(1)); }); });
if (!truthy(c2_9071)) {
{
(void)(c2_9071 = ({ const Value t736 = global(NM(5), SITE(371)); ({ const Value t737[] = {TX(19)}; invoke(t736, NM(41), SITE(372), t737, uint32_t(1)); }); }));
double k_9072 = 2.0;
(void)({ const double t738 = (w_9068 * k_9072); set(c2_9071, NM(29), Value(t738), SITE(373)); t738; });
(void)({ Value t740 = c2_9071; ({ const double t739 = (num(h4_9069) * k_9072); set(t740, NM(42), Value(t739), SITE(374)); t739; }); });
Box* s2_9073 = box(Value(7.0));
Value r4_9074 = Value(function(w63, "r4", 0, {Value(reinterpret_cast<uint64_t>(s2_9073), 0)}, 2));
(void)({ const Value t741 = G.DRAWS_375; const Value t742 = element(t741, get(p_9067, NM(110), SITE(375))); ({ const Value t743[] = {({ const Value t744 = c2_9071; ({ const Value t745[] = {TX(20)}; invoke(t744, NM(43), SITE(376), t745, uint32_t(1)); }); }), get(c2_9071, NM(29), SITE(377)), get(c2_9071, NM(42), SITE(378)), r4_9074}; call(t742, t741, t743, uint32_t(4)); }); });
if (less(get(G.pics_388, NM(111), SITE(379)), Value(6.0), 1)) {
(void)({ const Value t746 = G.pics_388; ({ const Value t747[] = {get(({ const Value t749 = ({ const Value t748 = G.pics_388; invoke(t748, NM(112), SITE(380), nullptr, uint32_t(0)); }); invoke(t749, NM(113), SITE(381), nullptr, uint32_t(0)); }), NM(114), SITE(382))}; invoke(t746, NM(115), SITE(383), t747, uint32_t(1)); }); });
}
(void)({ const Value t750 = G.pics_388; ({ const Value t751[] = {key7_9070, c2_9071}; invoke(t750, NM(76), SITE(384), t751, uint32_t(2)); }); });
}
}
return c2_9071;
}
// n3 10797
Value f71(double x_9136, double z_9137, double c2_9130, double s2_9129) { 
return listed({Value(((x_9136 * c2_9130) + (z_9137 * s2_9129))), Value(0.0), Value(((z_9137 * c2_9130) - (x_9136 * s2_9129)))});
}
// tail 13486
Value f118(Value P15_9387, double top3_9388, Value o_9389) { Globals& G = *now_; if (missing(o_9389)) o_9389 = Value(object()); 
Value fr_9390 = ({ const Value t1404[] = {Value((-num(({ const Value t1405 = get(o_9389, NM(4), SITE(660)); !t1405.none() ? t1405 : Value(124.0); })))), Value((top3_9388 - 16.0)), ({ const Value t1406 = get(o_9389, NM(4), SITE(661)); !t1406.none() ? t1406 : Value(124.0); }), Value(top3_9388), Value(2.0)}; call(G.bx3_445, undefined, t1404, uint32_t(5)); }); double y_9391 = (top3_9388 - 34.0);
(void)({ const Value t1407 = P15_9387; ({ const Value t1408[] = {({ const Value t1409[] = {Value(80.0), Value(22.0), Value(122.0), Value((top3_9388 - 16.0)), Value(1.0)}; call(G.bx3_445, undefined, t1409, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t1407, NM(129), SITE(662), t1408, uint32_t(2)); }); });
(void)({ const Value t1410 = P15_9387; ({ const Value t1411[] = {({ const Value t1412[] = {Value(80.0), Value(22.0), Value(122.0), Value((top3_9388 - 16.0)), Value(1.0)}; call(G.bx3_445, undefined, t1412, uint32_t(5)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t1410, NM(128), SITE(663), t1411, uint32_t(4)); }); });
(void)({ const Value t1413 = P15_9387; ({ const Value t1414[] = {({ const Value t1415[] = {Value(52.0), Value(46.0), Value(60.0), Value((top3_9388 - 14.0))}; call(G.bx3_445, undefined, t1415, uint32_t(4)); }), TX(119)}; invoke(t1413, NM(129), SITE(664), t1414, uint32_t(2)); }); });
(void)({ const Value t1416 = P15_9387; ({ const Value t1417[] = {fr_9390, TX(119)}; invoke(t1416, NM(116), SITE(665), t1417, uint32_t(2)); }); });
(void)({ const Value t1418 = P15_9387; ({ const Value t1419[] = {fr_9390, Value((top3_9388 - 16.0)), Value(top3_9388), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t1418, NM(127), SITE(666), t1419, uint32_t(4)); }); });
(void)({ const Value t1420 = P15_9387; ({ const Value t1421[] = {({ const Value t1422[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx3_445, undefined, t1422, uint32_t(5)); }), TX(129)}; invoke(t1420, NM(116), SITE(667), t1421, uint32_t(2)); }); });
(void)({ const Value t1423 = P15_9387; ({ const Value t1424[] = {({ const Value t1425[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx3_445, undefined, t1425, uint32_t(5)); }), Value(42.0), Value(55.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t1423, NM(127), SITE(668), t1424, uint32_t(4)); }); });
if (!equal(get(o_9389, NM(184), SITE(669)), Value(0.0))) {
{ double x_9392 = 4.0;
for (; (x_9392 < 110.0); (void)(x_9392 = (x_9392 + 26.0))) {
(void)({ const Value t1427 = P15_9387; ({ const Value t1428[] = {({ const Value t1429[] = {listed({Value(x_9392), Value(43.0)}), listed({Value((x_9392 + 12.0)), Value(43.0)}), listed({Value((x_9392 + 18.0)), Value(54.0)}), listed({Value((x_9392 + 6.0)), Value(54.0)})}; call(G.pp_444, undefined, t1429, uint32_t(4)); }), listed({Value(150.0), Value(32.0), Value(28.0)}), Value(0.8)}; invoke(t1427, NM(129), SITE(670), t1428, uint32_t(3)); }); });
} }
}
(void)({ const Value t1430 = P15_9387; ({ const Value t1431[] = {({ const Value t1432[] = {Value(76.0), Value((y_9391 - 1.0)), Value(123.0), Value((y_9391 + 15.0)), Value(2.0)}; call(G.bx3_445, undefined, t1432, uint32_t(5)); }), TX(119)}; invoke(t1430, NM(129), SITE(671), t1431, uint32_t(2)); }); });
(void)({ const Value t1433[] = {P15_9387, listed({listed({Value(79.0), Value((y_9391 + 1.0))}), listed({Value(121.0), Value((y_9391 + 1.0))}), listed({Value(121.0), Value((y_9391 + 13.0))}), listed({Value(79.0), Value((y_9391 + 13.0))})}), TX(130), Value(false), Value(1.0), TX(119)}; call(G.lam_7231, undefined, t1433, uint32_t(6)); });
(void)({ const Value t1434 = P15_9387; ({ const Value t1435[] = {({ const Value t1436[] = {listed({Value(108.0), Value((y_9391 - 9.0)), Value(1.0)}), listed({Value(120.0), Value((y_9391 - 9.0)), Value(1.0)}), listed({Value(114.0), Value((y_9391 - 1.0)), Value(1.0)})}; call(G.pp_444, undefined, t1436, uint32_t(3)); }), TX(59)}; invoke(t1434, NM(129), SITE(672), t1435, uint32_t(2)); }); });
(void)({ const Value t1437[] = {P15_9387, Value((y_9391 + 7.0)), ({ const Value t1438 = get(o_9389, NM(136), SITE(673)); truthy(t1438) ? t1438 : TX(121); }), ({ const Value t1439 = get(o_9389, NM(185), SITE(674)); !t1439.none() ? t1439 : Value((-44.0)); })}; call(G.plate_7235, undefined, t1437, uint32_t(4)); });
(void)({ const Value t1440 = P15_9387; ({ const Value t1441[] = {({ const Value t1442[] = {Value(18.0), Value(y_9391), Value(46.0), Value((y_9391 + 14.0)), Value(1.0)}; call(G.bx3_445, undefined, t1442, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t1440, NM(116), SITE(675), t1441, uint32_t(3)); }); });
return undefined;
}
// function 13546
Value w123(const Call& c) { (void)c;     Value v_9412 = c[0]; 
return add(v_9412, Value(((255.0 - num(v_9412)) * 0.28)));
}
// hays 14907
Value f140(Value P15_9520) { Globals& G = *now_; 
for (Walk t1833(listed({listed({Value(176.0), listed({Value(57.0)})}), listed({Value(266.0), listed({Value(54.0)})})})); t1833.next();) { const Value t1834 = listOf(t1833.now()); Value y_9521 = element(t1834, 0.0); Value xs_9522 = element(t1834, 1.0);
for (Walk t1835(xs_9522); t1835.next();) { Value x_9523 = t1835.now();
for (Walk t1836(listed({Value((-1.0)), Value(1.0)})); t1836.next();) { Value s2_9524 = t1836.now();
{
double r4_9525 = (less(y_9521, Value(200.0), 1) ? 46.0 : 58.0); double X_9526 = (num(s2_9524) * num(x_9523)); Value e_9527 = ({ const Value t1837[] = {Value(X_9526), Value((less(y_9521, Value(200.0), 1) ? 264.0 : 170.0)), Value(r4_9525), Value((less(y_9521, Value(200.0), 1) ? 46.0 : 58.0))}; call(G.ov3_446, undefined, t1837, uint32_t(4)); }); double Y_9528 = (less(y_9521, Value(200.0), 1) ? 264.0 : 170.0);
(void)({ const Value t1838 = P15_9520; ({ const Value t1839[] = {e_9527, listed({Value(186.0), Value(152.0), Value(86.0)})}; invoke(t1838, NM(116), SITE(832), t1839, uint32_t(2)); }); });
{ double i_9529 = 1.0;
for (; (i_9529 < 8.0); (i_9529 = (i_9529 + 1.0))) {
(void)({ const Value t1841 = P15_9520; ({ const Value t1842[] = {({ const Value t1843[] = {Value((X_9526 + (1.4 * std::sin((i_9529 * 2.0))))), Value((Y_9528 + (1.2 * std::cos((i_9529 * 3.0))))), Value(((r4_9525 * i_9529) / 8.0))}; call(G.ov3_446, undefined, t1843, uint32_t(3)); }), Value(1.0), (truthy(double(i32(i_9529) & i32(1.0))) ? listed({Value(142.0), Value(110.0), Value(56.0)}) : listed({Value(212.0), Value(180.0), Value(112.0)})), Value(0.7)}; invoke(t1841, NM(117), SITE(833), t1842, uint32_t(4)); }); });
} }
{ double i_9530 = 0.0;
for (; (i_9530 < 34.0); (i_9530 = (i_9530 + 1.0))) {
{
Value a2_9531 = add(Value((i_9530 * 2.4)), y_9521); double q2_9532 = ((r4_9525 * std::sqrt(((i_9530 + 1.0) / 35.0))) * 0.96);
(void)({ const Value t1845 = P15_9520; ({ const Value t1846[] = {glue({TX(89), ({ const Value t1847[] = {Value((X_9526 + (q2_9532 * std::cos(num(a2_9531)))))}; call(G.N2_442, undefined, t1847, uint32_t(1)); }), TX(1), ({ const Value t1848[] = {Value((Y_9528 + (q2_9532 * std::sin(num(a2_9531)))))}; call(G.N2_442, undefined, t1848, uint32_t(1)); }), TX(155), ({ const Value t1849[] = {Value((5.0 * std::sin((num(a2_9531) * 3.0))))}; call(G.N2_442, undefined, t1849, uint32_t(1)); }), TX(1), ({ const Value t1850[] = {Value((4.0 * std::cos((num(a2_9531) * 5.0))))}; call(G.N2_442, undefined, t1850, uint32_t(1)); })}), Value(0.7), (truthy(Jmod(i_9530, 3.0)) ? listed({Value(218.0), Value(188.0), Value(124.0)}) : listed({Value(128.0), Value(98.0), Value(50.0)})), Value(0.7)}; invoke(t1845, NM(117), SITE(834), t1846, uint32_t(4)); }); });
}
} }
(void)({ const Value t1851 = P15_9520; ({ const Value t1852[] = {e_9527, Value((Y_9528 - r4_9525)), Value((Y_9528 + r4_9525)), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t1851, NM(127), SITE(835), t1852, uint32_t(4)); }); });
(void)({ const Value t1853 = P15_9520; ({ const Value t1854[] = {e_9527, Value(0.7), listed({Value(80.0), Value(60.0), Value(30.0)}), Value(0.7)}; invoke(t1853, NM(117), SITE(836), t1854, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t1855 = P15_9520; ({ const Value t1856[] = {TX(156), Value(2.2), listed({Value(196.0), Value(116.0), Value(40.0)}), Value(1.0)}; invoke(t1855, NM(128), SITE(837), t1856, uint32_t(4)); }); });
return undefined;
}
// by3 23529
Value f249(Value q2_10422, Value x_10423) { 
return ({ const Value t3459 = ({ const Value t3458 = q2_10422; !truthy(t3458) ? t3458 : Value(!truthy(get(q2_10422, NM(209), SITE(1788)))); }); !truthy(t3459) ? t3459 : Value((std::fabs((num(get(q2_10422, NM(7), SITE(1789))) - num(x_10423))) < 5.0)); });
}
// function 23550
Value w251(const Call& c) { (void)c;     Value t_10443 = c[0]; 
return ({ const Value t3509 = t_10443; invoke(t3509, NM(328), SITE(1811), nullptr, uint32_t(0)); });
}
// moto 23813
Value f275(Value st6_10615) { Globals& G = *now_; 
const Value t3795 = listOf(({ const Value t3793 = ({ const Value t3791 = ({ const Value t3789 = st6_10615; ({ const Value t3790[] = {Value(5.0)}; invoke(t3789, NM(74), SITE(1937), t3790, uint32_t(1)); }); }); ({ const Value t3792[] = {TX(255)}; invoke(t3791, NM(20), SITE(1938), t3792, uint32_t(1)); }); }); ({ const Value t3794[] = {Value(function(w276, "", 1, {}, 2))}; invoke(t3793, NM(16), SITE(1939), t3794, uint32_t(1)); }); })); Value a2_10616 = element(t3795, 0.0); Value rim4_10617 = element(t3795, 1.0); Value disc2_10618 = element(t3795, 2.0); Value hub2_10619 = element(t3795, 3.0); Value laced_10620 = ({ const Value t3796 = a2_10616; ({ const Value t3797[] = {TX(269)}; invoke(t3796, NM(201), SITE(1940), t3797, uint32_t(1)); }); }); double n3_10621 = (truthy(laced_10620) ? num(element(({ const Value t3798 = a2_10616; ({ const Value t3799[] = {TX(67)}; invoke(t3798, NM(20), SITE(1941), t3799, uint32_t(1)); }); }), 1.0)) : 0.0); Value plate6_10622 = construct(global(NM(274), SITE(1942)), nullptr, uint32_t(0)); Value hole5_10623 = construct(global(NM(274), SITE(1943)), nullptr, uint32_t(0)); const Value t3803 = listOf(({ const Value t3801 = ({ const Value t3800 = hub2_10619; truthy(t3800) ? t3800 : TX(270); }); ({ const Value t3802[] = {TX(1)}; invoke(t3801, NM(20), SITE(1944), t3802, uint32_t(1)); }); })); Value hr_10624 = element(t3803, 0.0); Value t3804 = element(t3803, 1.0); if (t3804.undef()) t3804 = TX(271); Value hm_10625 = t3804; Value p_10626 = construct(global(NM(274), SITE(1945)), nullptr, uint32_t(0)); Value q2_10627 = construct(global(NM(274), SITE(1946)), nullptr, uint32_t(0));
if (truthy(laced_10620)) {
{ double i_10629 = 0.0;
for (; (i_10629 < n3_10621); (i_10629 = (i_10629 + 1.0))) {
{
double t_10630 = (({ double t3806 = i_10629; (t3806 * G.TAU6_678); }) / n3_10621); double g_10631 = ((Jmod(i_10629, 4.0) < 2.0) ? 1.0 : (-1.0)); double h4_10632 = 0.2; double b_10633 = (t_10630 + (g_10631 * 0.98));
(void)({ const Value t3807 = p_10626; ({ const Value t3808[] = {Value((h4_10632 * std::cos(b_10633))), Value((h4_10632 * std::sin(b_10633)))}; invoke(t3807, NM(326), SITE(1947), t3808, uint32_t(2)); }); });
(void)({ const Value t3809 = p_10626; ({ const Value t3810[] = {Value((0.95 * std::cos(t_10630))), Value((0.95 * std::sin(t_10630)))}; invoke(t3809, NM(276), SITE(1948), t3810, uint32_t(2)); }); });
if ((Jmod(i_10629, 4.0) == 0.0)) {
{
(void)({ const Value t3811 = q2_10627; ({ const Value t3812[] = {Value((0.1 * std::cos(t_10630))), Value((0.1 * std::sin(t_10630)))}; invoke(t3811, NM(326), SITE(1949), t3812, uint32_t(2)); }); });
(void)({ const Value t3813 = q2_10627; ({ const Value t3814[] = {Value((0.95 * std::cos(t_10630))), Value((0.95 * std::sin(t_10630)))}; invoke(t3813, NM(276), SITE(1950), t3814, uint32_t(2)); }); });
}
}
}
} }
} else {
{
(void)({ const Value t3815 = plate6_10622; ({ const Value t3816[] = {Value(1.0), Value(0.0)}; invoke(t3815, NM(326), SITE(1951), t3816, uint32_t(2)); }); });
(void)({ const Value t3817 = plate6_10622; ({ const Value t3818[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t3817, NM(275), SITE(1952), t3818, uint32_t(5)); }); });
(void)({ const Value t3819 = plate6_10622; invoke(t3819, NM(277), SITE(1953), nullptr, uint32_t(0)); });
(void)f250(plate6_10622, hole5_10623, element(({ const Value t3822 = ({ const Value t3820 = a2_10616; ({ const Value t3821[] = {Value(5.0)}; invoke(t3820, NM(74), SITE(1954), t3821, uint32_t(1)); }); }); ({ const Value t3823[] = {TX(254)}; invoke(t3822, NM(20), SITE(1955), t3823, uint32_t(1)); }); }), 0.0), Value(true));
(void)f250(p_10626, q2_10627, ({ const Value t3824 = a2_10616; ({ const Value t3825[] = {Value(5.0)}; invoke(t3824, NM(74), SITE(1956), t3825, uint32_t(1)); }); }), Value(true));
}
}
return ({ const Value t3826 = global(NM(50), SITE(1957)); ({ const Value t3827[] = {listed({p_10626, q2_10627, Value(0.0)}), made(SHAPE(39), {made(SHAPE(40), {laced_10620, Value(n3_10621), plate6_10622, ({ const Value t3829 = ({ const Value t3828[] = {rim4_10617}; call(global(NM(352), SITE(1958)), undefined, t3828, uint32_t(1)); }); truthy(t3829) ? t3829 : Value(1.6); }), element(({ const Value t3831 = ({ const Value t3830 = rim4_10617; truthy(t3830) ? t3830 : TX(2); }); ({ const Value t3832[] = {TX(1)}; invoke(t3831, NM(20), SITE(1959), t3832, uint32_t(1)); }); }), 1.0), (truthy(disc2_10618) ? ({ const Value t3835 = ({ const Value t3833 = disc2_10618; ({ const Value t3834[] = {TX(1)}; invoke(t3833, NM(20), SITE(1960), t3834, uint32_t(1)); }); }); ({ const Value t3836[] = {global(NM(305), SITE(1961))}; invoke(t3835, NM(16), SITE(1962), t3836, uint32_t(1)); }); }) : null), Value(num(hr_10624)), hm_10625})})}; invoke(t3826, NM(55), SITE(1963), t3827, uint32_t(2)); }); });
}
// oval 39673
Value w488(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11884 = c.fn->held_()[0]; const Value X_11895 = c.fn->held_()[1]; const Value Y_11896 = c.fn->held_()[2]; const double m3_11889 = num(c.fn->held_()[3]); const Value col_11900 = c.fn->held_()[4]; const bool edge7_11898 = truthy(c.fn->held_()[5]); const Value ink2_11893 = c.fn->held_()[6]; const double w0_11897 = num(c.fn->held_()[7]); const Value x_11891 = c.fn->held_()[8]; Box* ox_11901 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_11890 = c.fn->held_()[10]; const double y_11892 = num(c.fn->held_()[11]); const Value mat5_11894 = c.fn->held_()[12];  Value a2_11938 = c[0]; Value b_11939 = c[1]; Value rx_11940 = c[2]; Value ry_11941 = c[3]; Value q2_11942 = c[4]; Value t6772 = c[5]; if (t6772.undef()) t6772 = Value(true); Value s2_11943 = t6772; 
(void)({ const Value t6773 = c2_11884; invoke(t6773, NM(119), SITE(4237), nullptr, uint32_t(0)); });
(void)({ const Value t6774 = c2_11884; ({ const Value t6775[] = {f478(a2_11938, x_11891, ox_11901, m3_11889, dir_11890), Value(f479(b_11939, y_11892, m3_11889)), Value(Jmax(0.5, (num(rx_11940) * m3_11889))), Value(Jmax(0.5, (num(ry_11941) * m3_11889))), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t6774, NM(324), SITE(4238), t6775, uint32_t(7)); }); });
if (truthy(q2_11942)) {
{
(void)({ const Value t6776 = f480(q2_11942, mat5_11894); set(c2_11884, NM(27), t6776, SITE(4239)); t6776; });
(void)({ const Value t6777 = c2_11884; invoke(t6777, NM(204), SITE(4240), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6778 = s2_11943; !truthy(t6778) ? t6778 : Value((edge7_11898 || !truthy(q2_11942))); }))) {
{
(void)({ const Value t6779 = ink2_11893; set(c2_11884, NM(289), t6779, SITE(4241)); t6779; });
(void)({ const double t6780 = w0_11897; set(c2_11884, NM(290), Value(t6780), SITE(4242)); t6780; });
(void)({ const Value t6781 = c2_11884; invoke(t6781, NM(291), SITE(4243), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// flood 39695
Value w492(const Call& c) { (void)c;   const Value L5_11887 = c.fn->held_()[0]; Box* P15_11902 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_11884 = c.fn->held_()[2]; const Value Y_11896 = c.fn->held_()[3]; const Value css12_11885 = c.fn->held_()[4]; const double y_11892 = num(c.fn->held_()[5]); const double m3_11889 = num(c.fn->held_()[6]);  Value l_11952 = c[0]; Value t6795 = c[1]; if (t6795.undef()) t6795 = Value(0.4); Value a2_11953 = t6795; Value t6796 = c[2]; if (t6796.undef()) t6796 = Value(0.0); Value p_11954 = t6796; 
double v_11955 = (num(({ const Value t6797 = L5_11887; ({ const Value t6798[] = {p_11954}; invoke(t6797, NM(577), SITE(4250), t6798, uint32_t(1)); }); })) * num(a2_11953));
if ((v_11955 < 0.01)) {
return undefined;
}
(void)({ const Value t6799 = P15_11902->v; ({ const Value t6800[] = {l_11952}; invoke(t6799, NM(314), SITE(4251), t6800, uint32_t(1)); }); });
double a0_11956 = 1000000000.0; double a1_11957 = (-1000000000.0);
for (Walk t6801(l_11952); t6801.next();) { const Value t6802 = listOf(t6801.now()); Value b_11959 = element(t6802, 1.0);
{
(void)(a0_11956 = Jmin(a0_11956, num(b_11959)));
(void)(a1_11957 = Jmax(a1_11957, num(b_11959)));
}
}
Value G22_11958 = ({ const Value t6803 = c2_11884; ({ const Value t6804[] = {Value(0.0), Value(f479(Value(a0_11956), y_11892, m3_11889)), Value(0.0), Value(f479(Value(a1_11957), y_11892, m3_11889))}; invoke(t6803, NM(301), SITE(4252), t6804, uint32_t(4)); }); });
(void)({ const Value t6805 = G22_11958; ({ const Value t6806[] = {Value(0.0), ({ const Value t6807[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(Jmin(1.0, (1.25 * v_11955)))}; call(css12_11885, undefined, t6807, uint32_t(2)); })}; invoke(t6805, NM(45), SITE(4253), t6806, uint32_t(2)); }); });
(void)({ const Value t6808 = G22_11958; ({ const Value t6809[] = {Value(0.45), ({ const Value t6810[] = {listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.62 * v_11955))}; call(css12_11885, undefined, t6810, uint32_t(2)); })}; invoke(t6808, NM(45), SITE(4254), t6809, uint32_t(2)); }); });
(void)({ const Value t6811 = G22_11958; ({ const Value t6812[] = {Value(1.0), ({ const Value t6813[] = {listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.0)}; call(css12_11885, undefined, t6813, uint32_t(2)); })}; invoke(t6811, NM(45), SITE(4255), t6812, uint32_t(2)); }); });
(void)({ const Value t6814 = G22_11958; set(c2_11884, NM(27), t6814, SITE(4256)); t6814; });
(void)({ const Value t6815 = c2_11884; invoke(t6815, NM(204), SITE(4257), nullptr, uint32_t(0)); });
return undefined;
}
// path4 40344
Value f529(Value c2_12333, Value P15_12355) { 
(void)({ const Value t7692 = c2_12333; invoke(t7692, NM(119), SITE(4844), nullptr, uint32_t(0)); });
(void)({ const Value t7693 = P15_12355; ({ const Value t7694[] = {Value(function(w530, "", 2, {c2_12333}, 2))}; invoke(t7693, NM(21), SITE(4845), t7694, uint32_t(1)); }); });
{ Value i_12394 = lengthOf(P15_12355, SITE(4846));
for (; truthy(({ const double t7696 = num(i_12394); i_12394 = Value((t7696 - 1.0)); t7696; })); ) {
(void)({ const Value t7697 = c2_12333; ({ const Value t7698[] = {element(element(P15_12355, i_12394), 0.0), element(element(P15_12355, i_12394), 1.0)}; invoke(t7697, NM(276), SITE(4847), t7698, uint32_t(2)); }); });
} }
(void)({ const Value t7699 = c2_12333; invoke(t7699, NM(277), SITE(4848), nullptr, uint32_t(0)); });
return undefined;
}
// function 40400
Value w535(const Call& c) { (void)c;   const Value c2_12333 = c.fn->held_()[0];  Value p_12418 = c[0]; Value i_12419 = c[1]; 
return ({ const Value t7729 = c2_12333; const Value t7730 = element(t7729, (truthy(i_12419) ? TX(257) : TX(258))); ({ const Value t7731[] = {element(p_12418, 2.0), element(p_12418, 3.0)}; call(t7730, t7729, t7731, uint32_t(2)); }); });
}
// f0 40900
Value f540(double X_12510, Value PY_12501, Value land2_12499) { 
return ({ const Value t7913[] = {({ const Value t7914 = land2_12499; ({ const Value t7915[] = {Value(X_12510), Value(112.0)}; invoke(t7914, NM(81), SITE(4964), t7915, uint32_t(2)); }); }), Value(112.0)}; call(PY_12501, undefined, t7913, uint32_t(2)); });
}
// fronts 44388
Value f602(Value K2_12958) { Globals& G = *now_; 
const Value t8964 = K2_12958; needObject(t8964); Value c2_12959 = get(t8964, NM(186), SITE(5595)); Value world_12960 = get(t8964, NM(500), SITE(5596)); Value items_12961 = get(t8964, NM(450), SITE(5597)); Value s2_12962 = get(t8964, NM(103), SITE(5598)); Value f3_12963 = get(t8964, NM(116), SITE(5599)); Value dz_12964 = get(t8964, NM(587), SITE(5600)); double z_12965 = 60.0; double m3_12966 = (num(f3_12963) / num(add(Value(z_12965), dz_12964))); double G22_12967 = 15.5; double a2_12968 = std::floor((((num(s2_12962) - ((num(s2_12962) - num(get(K2_12958, NM(498), SITE(5601)))) * 1.3)) - 30.0) / G22_12967)); double b_12969 = std::ceil((num(add(s2_12962, Value(((num(get(K2_12958, NM(499), SITE(5602))) - num(s2_12962)) * 1.3)))) / G22_12967));
{ Box* i_12970 = box(Value(a2_12968));
for (bool t8965 = false;; t8965 = true) { if (t8965) { i_12970 = box(i_12970->v); (i_12970->v = Value((num(i_12970->v) + 1.0)));
 } if (!less(i_12970->v, Value(b_12969), 2)) break;
{
double X_12971 = (num(i_12970->v) * G22_12967); Value t_12973 = ({ const Value t8966[] = {K2_12958, Value(X_12971)}; call(G.homeAt_1029, undefined, t8966, uint32_t(2)); });
if ((!truthy(t_12973) || !truthy(({ const Value t8967 = K2_12958; ({ const Value t8968[] = {Value((X_12971 + 7.0)), Value(22.0)}; invoke(t8967, NM(598), SITE(5603), t8968, uint32_t(2)); }); })))) {
continue;
}
Value x_12974 = ({ const Value t8969 = K2_12958; ({ const Value t8970[] = {Value(X_12971), Value(z_12965)}; invoke(t8969, NM(592), SITE(5604), t8970, uint32_t(2)); }); }); Value y_12975 = add(({ const Value t8971 = K2_12958; ({ const Value t8972[] = {({ const Value t8973 = world_12960; ({ const Value t8974[] = {Value((X_12971 + 6.0))}; invoke(t8973, NM(42), SITE(5605), t8974, uint32_t(1)); }); }), Value(z_12965)}; invoke(t8971, NM(593), SITE(5606), t8972, uint32_t(2)); }); }), Value(2.0));
if ((less(x_12974, add(get(K2_12958, NM(595), SITE(5607)), Value(10.0)), 1) || less(x_12974, Value((num(get(get(K2_12958, NM(476), SITE(5608)), NM(7), SITE(5609))) - (24.0 * m3_12966))), 0))) {
continue;
}
double mid6_12976 = Jround(((num(({ Value t8975 = get(t_12973, NM(103), SITE(5610)); add(t8975, get(t_12973, NM(101), SITE(5611))); })) / 2.0) / G22_12967));
if (((equal(i_12970->v, Value(mid6_12976)) || equal(i_12970->v, Value((mid6_12976 + 1.0)))) || less(f603(0.0, world_12960, i_12970), Value(0.12), 0))) {
continue;
}
bool inn_12977 = less(f603(1.0, world_12960, i_12970), Value(0.16), 0); double w_12978 = (inn_12977 ? 14.4 : (9.0 + (5.0 * num(f603(2.0, world_12960, i_12970))))); double fl_12979 = (inn_12977 ? 2.0 : (1.0 + (less(f603(3.0, world_12960, i_12970), Value(0.45), 0) ? 1.0 : 0.0)));
(void)f583(K2_12958, x_12974, y_12975, Value(m3_12966), made(SHAPE(86), {Value(w_12978), Value(fl_12979), ({ Value t8976 = get(world_12960, NM(492), SITE(5612)); add(t8976, Value((num(i_12970->v) * 13.0))); }), Value(less(f603(4.0, world_12960, i_12970), Value(0.62), 0)), Value((inn_12977 || less(f603(5.0, world_12960, i_12970), Value(0.25), 0)))}));
if ((inn_12977 || less(f603(5.0, world_12960, i_12970), Value(0.25), 0))) {
{
double j_12981 = Jmod((Jmod(num(i_12970->v), 6.0) + 6.0), 6.0); double half6_12982 = (less(f603(6.0, world_12960, i_12970), Value(0.5), 0) ? 6.0 : 0.0); Value n3_12983 = (inn_12977 ? element(listed({TX(571), TX(572), TX(573), TX(574), TX(575), TX(576), TX(577), TX(578), TX(579), TX(580), TX(581), TX(582)}), (j_12981 + half6_12982)) : element(listed({TX(583), TX(584), TX(585), TX(586), TX(587), TX(588), TX(589), TX(590), TX(591), TX(592), TX(593), TX(594)}), (j_12981 + half6_12982)));
(void)({ const Value t8979 = ({ const Value t8977 = K2_12958; ({ const Value t8978[] = {Value(Jmax(8.0, Jmin(13.0, (1.25 * m3_12966)))), Value(700.0)}; invoke(t8977, NM(586), SITE(5613), t8978, uint32_t(2)); }); }); set(c2_12959, NM(26), t8979, SITE(5614)); t8979; });
Value W9_12984 = add(get(({ const Value t8980 = c2_12959; ({ const Value t8981[] = {n3_12983}; invoke(t8980, NM(28), SITE(5615), t8981, uint32_t(1)); }); }), NM(29), SITE(5616)), Value(6.0)); double h4_12985 = (1.25 * m3_12966);
(void)({ const Value t8986 = ({ const Value t8982 = K2_12958; ({ const Value t8983[] = {({ const Value t8984 = get(K2_12958, NM(207), SITE(5617)); ({ const Value t8985[] = {listed({Value(60.0), Value(44.0), Value(34.0)})}; invoke(t8984, NM(193), SITE(5618), t8985, uint32_t(1)); }); })}; invoke(t8982, NM(555), SITE(5619), t8983, uint32_t(1)); }); }); set(c2_12959, NM(27), t8986, SITE(5620)); t8986; });
(void)({ const Value t8987 = c2_12959; ({ const Value t8988[] = {Value(({ Value t8989 = add(x_12974, Value(((w_12978 / 2.0) * m3_12966))); (num(t8989) - (num(W9_12984) / 2.0)); })), Value((num(y_12975) - (3.4 * m3_12966))), W9_12984, Value(h4_12985)}; invoke(t8987, NM(46), SITE(5621), t8988, uint32_t(4)); }); });
(void)({ const Value t8993 = ({ const Value t8990 = K2_12958; ({ const Value t8991[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t8992 = (0.55 + (0.4 * num(get(get(K2_12958, NM(207), SITE(5622)), NM(576), SITE(5623))))); (t8992 + (0.3 * num(get(get(K2_12958, NM(207), SITE(5624)), NM(65), SITE(5625))))); }))}; invoke(t8990, NM(555), SITE(5626), t8991, uint32_t(2)); }); }); set(c2_12959, NM(27), t8993, SITE(5627)); t8993; });
(void)({ const Value t8994 = TX(11); set(c2_12959, NM(31), t8994, SITE(5628)); t8994; });
(void)({ const Value t8995 = c2_12959; ({ const Value t8996[] = {n3_12983, add(x_12974, Value(((w_12978 / 2.0) * m3_12966))), Value((num(y_12975) - (2.42 * m3_12966)))}; invoke(t8995, NM(33), SITE(5629), t8996, uint32_t(3)); }); });
(void)({ const Value t8997 = TX(13); set(c2_12959, NM(31), t8997, SITE(5630)); t8997; });
}
}
if (((less(get(get(K2_12958, NM(207), SITE(5631)), NM(65), SITE(5632)), Value(0.01), 1) && less(get(K2_12958, NM(613), SITE(5633)), Value(0.5), 1)) && less(f603(7.0, world_12960, i_12970), Value(0.6), 0))) {
{
{ double e_12986 = 0.0;
for (; (e_12986 <= 12.0); (e_12986 = (e_12986 + 1.0))) {
{
(void)({ const Value t9003 = ({ const Value t8999 = K2_12958; ({ const Value t9000[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.9 * num(({ const Value t9001 = get(K2_12958, NM(207), SITE(5634)); ({ const Value t9002[] = {f603(22.0, world_12960, i_12970), Value(0.5), Value((-3.0)), Value(0.5)}; invoke(t9001, NM(220), SITE(5635), t9002, uint32_t(4)); }); }))))}; invoke(t8999, NM(555), SITE(5636), t9000, uint32_t(2)); }); }); set(c2_12959, NM(27), t9003, SITE(5637)); t9003; });
(void)({ const Value t9004 = c2_12959; ({ const Value t9005[] = {add(x_12974, Value((((w_12978 * m3_12966) * e_12986) / 12.0))), Value((num(y_12975) - ((3.1 + (0.3 * std::sin((e_12986 * 1.05)))) * m3_12966))), Value(1.3), Value(1.3)}; invoke(t9004, NM(46), SITE(5638), t9005, uint32_t(4)); }); });
}
} }
}
}
}
} }
return undefined;
}
Value w602(const Call& c) { (void)c;  return Value(f602(c[0])); }
// function 48862
Value w712(const Call& c) { (void)c;   const Value seen4_13554 = c.fn->held_()[0];  Value q2_13748 = c[0]; 
return ({ const Value t10611 = seen4_13554; ({ const Value t10612[] = {element(q2_13748, 0.0)}; invoke(t10611, NM(84), SITE(6580), t10612, uint32_t(1)); }); });
}
// keep4 48540
Value f741(Value map_13854, Value k_13855, Value make6_13856, double max13_13857) { 
Value v_13858 = ({ const Value t10710 = map_13854; ({ const Value t10711[] = {k_13855}; invoke(t10710, NM(75), SITE(6683), t10711, uint32_t(1)); }); });
if (!truthy(v_13858)) {
{
if (less(get(map_13854, NM(111), SITE(6684)), Value(max13_13857), 3)) {
(void)({ const Value t10712 = map_13854; ({ const Value t10713[] = {get(({ const Value t10715 = ({ const Value t10714 = map_13854; invoke(t10714, NM(112), SITE(6685), nullptr, uint32_t(0)); }); invoke(t10715, NM(113), SITE(6686), nullptr, uint32_t(0)); }), NM(114), SITE(6687))}; invoke(t10712, NM(115), SITE(6688), t10713, uint32_t(1)); }); });
}
(void)({ const Value t10716 = map_13854; ({ const Value t10717[] = {k_13855, (v_13858 = ({ const Value t10718[] = {k_13855}; call(make6_13856, undefined, t10718, uint32_t(1)); }))}; invoke(t10716, NM(76), SITE(6689), t10717, uint32_t(2)); }); });
}
}
return v_13858;
}
// function 49063
Value w792(const Call& c) { (void)c;   Box* c2_13995 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_13442 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_13436 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_13434 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* REG_13435 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value r4_13998 = Value(array());
Value e_14000 = f788(f753(c2_13995->v, journeys9_13442, JOURNEYS_13436, seed2_13432), land2_13434, REG_13435, seed2_13432);
{ double i_14006 = 1.0;
for (; ({ double t10926 = i_14006; less(Value(t10926), lengthOf(get(c2_13995->v, NM(732), SITE(6861)), SITE(6862)), 0); }); (i_14006 = (i_14006 + 1.0))) {
(void)({ Value t10931 = ({ Value t10928 = get(c2_13995->v, NM(486), SITE(6863)); add(t10928, get(({ Value t10927 = get(c2_13995->v, NM(732), SITE(6864)); element(t10927, i_14006); }), NM(7), SITE(6865))); }); Value t10932 = get(({ Value t10929 = get(c2_13995->v, NM(732), SITE(6866)); element(t10929, (i_14006 - 1.0)); }), NM(80), SITE(6867)); f793(t10931, t10932, get(({ Value t10930 = get(c2_13995->v, NM(732), SITE(6868)); element(t10930, i_14006); }), NM(80), SITE(6869)), r4_13998); });
} }
if (!equal(e_14000, get(({ const Value t10933 = get(c2_13995->v, NM(732), SITE(6870)); ({ const Value t10934[] = {Value((-1.0))}; invoke(t10933, NM(81), SITE(6871), t10934, uint32_t(1)); }); }), NM(80), SITE(6872)))) {
(void)({ Value t10937 = get(c2_13995->v, NM(101), SITE(6873)); f793(t10937, get(({ const Value t10935 = get(c2_13995->v, NM(732), SITE(6874)); ({ const Value t10936[] = {Value((-1.0))}; invoke(t10935, NM(81), SITE(6875), t10936, uint32_t(1)); }); }), NM(80), SITE(6876)), e_14000, r4_13998); });
}
return r4_13998;
}
// plan 49450
Value f835(Value o_14221, double d_14222, Value acc_14223, double top3_14224, Value kind3_14225) { Globals& G = *now_; 
Value c2_14226 = ({ const Value t11160[] = {o_14221}; call(G.share_1528, undefined, t11160, uint32_t(1)); }); double fast_14227 = (num(element(G.FAST_1522, kind3_14225)) * num(c2_14226)); double most2_14228 = ({ double t11162 = (num(acc_14223) * G.LANE2_1520); Jmin(t11162, ({ double t11161 = G.G3_1519; (t11161 * std::tan((num(element(G.MOST4_1523, kind3_14225)) * num(c2_14226)))); })); }); double v_14229 = ({ Value t11164 = ({ const Value t11163 = get(o_14221, NM(786), SITE(7035)); truthy(t11163) ? t11163 : Value(0.0); }); (num(t11164) * G.LANE2_1520); }); double a2_14230 = ({ double t11165 = G.G3_1519; (t11165 * std::tan(num(get(o_14221, NM(787), SITE(7036))))); }); double j_14231 = ({ double t11168 = ({ Value t11166 = get(o_14221, NM(278), SITE(7037)); (num(t11166) * G.G3_1519); }); (t11168 * (1.0 + ({ double t11167 = ((a2_14230 * a2_14230) / G.G3_1519); (t11167 / G.G3_1519); }))); }); double V5_14232 = (Jmax((top3_14224 * G.LANE2_1520), std::fabs(v_14229)) * 1.05); double A3_14233 = (Jmax(most2_14228, std::fabs(a2_14230)) * 1.03); double F6_14234 = (Jmax(fast_14227, std::fabs(num(get(o_14221, NM(278), SITE(7038))))) * 1.03);
Value best2_14235 = null; double least_14236 = 1000000000.0; double T6_14237 = Jmax(0.35, (num(({ const Value t11169[] = {Value(std::fabs(d_14222)), Value(most2_14228), Value((top3_14224 * G.LANE2_1520)), Value(fast_14227)}; call(G.secs_1529, undefined, t11169, uint32_t(4)); })) * (((d_14222 * v_14229) > 0.0) ? 0.5 : 1.0)));
double lo_14238 = Jmin(0.0, d_14222); double hi_14239 = Jmax(0.0, d_14222); double u_14240 = Jsign(v_14229); double tr_14241 = (0.3 + ((Jmax(0.0, (a2_14230 * u_14240)) / G.G3_1519) / fast_14227)); double vp_14242 = (std::fabs(v_14229) + ((Jmax(0.0, (a2_14230 * u_14240)) * tr_14241) / 2.0)); double more8_14243 = ((0.15 + (vp_14242 * tr_14241)) + (((vp_14242 * vp_14242) / 2.0) / most2_14228));
{ double n3_14244 = 0.0;
for (; (n3_14244 < 26.0); (n3_14244 = (n3_14244 + 1.0)), (void)(T6_14237 = (T6_14237 * 1.09))) {
{
Value C7_14245 = ({ const Value t11171[] = {Value(d_14222), Value(v_14229), Value(a2_14230), Value(j_14231), Value(T6_14237)}; call(G.curve3_1530, undefined, t11171, uint32_t(5)); });
double bad_14246 = (({ double t11174 = (std::fabs(num(({ const Value t11172[] = {Value(a2_14230), Value(({ double t11173 = (24.0 * num(element(get(C7_14245, NM(186), SITE(7039)), 0.0))); (t11173 / Jpow(T6_14237, 4.0)); }))}; call(G.tipOf_1532, undefined, t11172, uint32_t(2)); }))) / fast_14227); (t11174 / G.SOFT2_1524); }) / 1.6);
{ double i_14247 = 1.0;
for (; ((i_14247 < 14.0) && ({ double t11176 = bad_14246; (t11176 < least_14236); })); (i_14247 = (i_14247 + 1.0))) {
{
const Value t11178 = listOf(({ const Value t11177[] = {C7_14245, Value((i_14247 / 14.0))}; call(G.at4_1531, undefined, t11177, uint32_t(2)); })); Value x_14248 = element(t11178, 0.0); Value q2_14249 = element(t11178, 1.0); Value r4_14250 = element(t11178, 2.0); Value s2_14251 = element(t11178, 3.0);
(void)(bad_14246 = ({ double t11181 = bad_14246; double t11182 = (std::fabs(num(({ const Value t11179[] = {r4_14250, s2_14251}; call(G.tipOf_1532, undefined, t11179, uint32_t(2)); }))) / F6_14234); Jmax(Jmax(Jmax(Jmax(t11181, (std::fabs(num(q2_14249)) / V5_14232)), (std::fabs(num(r4_14250)) / A3_14233)), t11182), ((({ double t11180 = (lo_14238 - num(x_14248)); Jmax(t11180, (num(x_14248) - hi_14239)); }) - (((d_14222 * v_14229) < 0.0) ? more8_14243 : 0.0)) / 0.25)); }));
}
} }
if (({ double t11183 = bad_14246; (t11183 < least_14236); })) {
{
(void)(least_14236 = bad_14246);
(void)(best2_14235 = C7_14245);
}
}
if ((bad_14246 <= 1.0)) {
break;
}
}
} }
return best2_14235;
}
// X 55595
Value f908(double i_14915, Value x02_14876, double SP_14877) { 
return add(x02_14876, Value((i_14915 * SP_14877)));
}
// mastsIn 55992
Value f930(Value w_15153, Value a2_15154, Value b_15155, Value list5_15156) { Globals& G = *now_; 
Value l_15157 = Value(array());
if (!truthy(({ const Value t13171[] = {get(w_15153, NM(104), SITE(8570))}; call(G.decks_1807, undefined, t13171, uint32_t(1)); }))) {
return l_15157;
}
{ double n3_15158 = std::ceil((num(a2_15154) / 20.0));
for (; less(Value((n3_15158 * 20.0)), b_15155, 0); (n3_15158 = (n3_15158 + 1.0))) {
{
double s2_15159 = (n3_15158 * 20.0); double side8_15160 = (truthy(Jmod(n3_15158, 2.0)) ? 1.0 : (-1.0));
if (truthy(({ const Value t13173[] = {w_15153, Value(s2_15159), list5_15156, Value(side8_15160)}; call(G.deckOn_1809, undefined, t13173, uint32_t(4)); }))) {
(void)({ const Value t13174 = l_15157; ({ const Value t13175[] = {made(SHAPE(159), {Value(s2_15159), Value(side8_15160), ({ const Value t13176[] = {w_15153, Value(s2_15159)}; call(G.whiteAt_1810, undefined, t13176, uint32_t(2)); })})}; invoke(t13174, NM(2), SITE(8571), t13175, uint32_t(1)); }); });
}
}
} }
return l_15157;
}
// foot8 56793
Value f933(Value b_15216, double run9_15214) { Globals& G = *now_; 
Value S45_15217 = ({ const Value t13401[] = {b_15216}; call(G.sin3_1842, undefined, t13401, uint32_t(1)); }); Value C7_15218 = ({ const Value t13402[] = {Value(0.0), ({ const Value t13403[] = {b_15216}; call(G.cos2_1843, undefined, t13403, uint32_t(1)); })}; call(G.max3_1845, undefined, t13402, uint32_t(2)); });
return listed({Value((num(S45_15217) * (truthy(run9_15214) ? 0.5 : 0.33))), Value((num(C7_15218) * (truthy(run9_15214) ? 0.3 : 0.09)))});
}
// kin3 57940
Value f1061(Value c2_15418_p, Value name_15419, Value x_15420, Value y_15421, Value m0_15422, Value o_15423) { Globals& G = *now_; Box* c2_15418 = box(c2_15418_p); if (missing(o_15423)) o_15423 = Value(object()); 
Value q2_15424 = ({ const Value t14338[] = {element(G.KIN2_1895, name_15419)}; call(G.build2_1909, undefined, t14338, uint32_t(1)); }); Value S44_15425 = get(q2_15424, NM(103), SITE(9168)); double k_15426 = 1.0; double m3_15427 = (((num(m0_15422) * num(({ const Value t14339 = get(o_15423, NM(152), SITE(9169)); truthy(t14339) ? t14339 : Value(1.0); }))) * num(S44_15425)) * k_15426); double px3_15428 = m3_15427; bool young2_15429 = less(({ const Value t14340 = get(o_15423, NM(152), SITE(9170)); truthy(t14340) ? t14340 : Value(1.0); }), Value(0.75), 0); Value id_15430 = ({ const Value t14341[] = {o_15423}; call(G.seedOf_1904, undefined, t14341, uint32_t(1)); }); Value T6_15431 = ({ const Value t14343 = get(o_15423, NM(502), SITE(9171)); !t14343.none() ? t14343 : Value((num(({ const Value t14342 = get(o_15423, NM(983), SITE(9172)); truthy(t14342) ? t14342 : Value(0.0); })) / 1.4)); }); bool step5_15432 = ({ Value t14344 = get(o_15423, NM(496), SITE(9173)); !equal(t14344, ({ 0.0; undefined; })); }); bool fine2_15433 = (px3_15428 > 19.0); bool near15_15434 = (px3_15428 > 30.0); bool close3_15435 = (px3_15428 > 48.0); double lw_15436 = (num(({ const Value t14345 = get(o_15423, NM(4), SITE(9174)); truthy(t14345) ? t14345 : Value(0.8); })) / m3_15427); Value line10_15437 = ({ const Value t14346 = get(o_15423, NM(49), SITE(9175)); truthy(t14346) ? t14346 : G.INK3_1910; }); Value suit2_15438 = get(o_15423, NM(880), SITE(9176));
Value coat3_15439 = ({ const Value t14352 = ({ const bool t14347 = !truthy(suit2_15438); !t14347 ? Value(t14347) : get(o_15423, NM(168), SITE(9177)); }); !truthy(t14352) ? t14352 : ({ Value t14351 = get(q2_15424, NM(984), SITE(9178)); element(t14351, ({ const Value t14348[] = {Value(({ Value t14350 = ({ const Value t14349[] = {id_15430, Value(41.0)}; call(G.hash_268, undefined, t14349, uint32_t(2)); }); (num(t14350) * num(lengthOf(get(q2_15424, NM(984), SITE(9179)), SITE(9180)))); }))}; call(G.floor2_1872, undefined, t14348, uint32_t(1)); })); }); }); Value given3_15440 = ({ const Value t14353 = get(o_15423, NM(985), SITE(9181)); truthy(t14353) ? t14353 : Value(!truthy(coat3_15439)); }); Value base11_15441 = (truthy(given3_15440) ? get(o_15423, NM(204), SITE(9182)) : ({ const Value t14354 = o_15423; ({ const Value t14355[] = {element(coat3_15439, 0.0)}; invoke(t14354, NM(168), SITE(9183), t14355, uint32_t(1)); }); })); Value pat_15442 = (truthy(suit2_15438) ? TX(2) : element(({ const Value t14360 = coat3_15439; truthy(t14360) ? t14360 : ({ Value t14359 = get(q2_15424, NM(984), SITE(9184)); element(t14359, ({ const Value t14356[] = {Value(({ Value t14358 = ({ const Value t14357[] = {id_15430, Value(41.0)}; call(G.hash_268, undefined, t14357, uint32_t(2)); }); (num(t14358) * num(lengthOf(get(q2_15424, NM(984), SITE(9185)), SITE(9186)))); }))}; call(G.floor2_1872, undefined, t14356, uint32_t(1)); })); }); }), 2.0)); Value other2_15443 = (truthy(suit2_15438) ? base11_15441 : (truthy(given3_15440) ? ({ const Value t14365 = get(o_15423, NM(986), SITE(9187)); truthy(t14365) ? t14365 : ({ const Value t14361[] = {base11_15441, (less(({ Value t14364 = element(({ const Value t14362[] = {base11_15441}; call(G.rgb6_1876, undefined, t14362, uint32_t(1)); }), 0.0); add(t14364, element(({ const Value t14363[] = {base11_15441}; call(G.rgb6_1876, undefined, t14363, uint32_t(1)); }), 1.0)); }), Value(260.0), 1) ? TX(897) : TX(898)), Value(0.6)}; call(G.blend3_1878, undefined, t14361, uint32_t(3)); }); }) : ({ const Value t14366 = o_15423; ({ const Value t14367[] = {element(coat3_15439, 1.0)}; invoke(t14366, NM(168), SITE(9188), t14367, uint32_t(1)); }); }))); Value hcol_15444 = (truthy(suit2_15438) ? ({ const Value t14368 = get(o_15423, NM(255), SITE(9189)); truthy(t14368) ? t14368 : base11_15441; }) : (truthy(get(q2_15424, NM(987), SITE(9191))) ? other2_15443 : (truthy(({ const bool t14370 = equal(pat_15442, TX(899)); t14370 ? Value(t14370) : ({ const bool t14369 = equal(pat_15442, TX(201)); !t14369 ? Value(t14369) : get(q2_15424, NM(506), SITE(9190)); }); })) ? other2_15443 : base11_15441))); Value ink2_15445 = ({ const Value t14371[] = {base11_15441, TX(900), Value(0.82)}; call(G.blend3_1878, undefined, t14371, uint32_t(3)); }); Value pale2_15446 = ({ const Value t14372[] = {base11_15441, TX(901), Value(0.55)}; call(G.blend3_1878, undefined, t14372, uint32_t(3)); });
Value L42_15447 = (truthy(({ const Value t14382 = G.DARKLEG_1907; ({ const Value t14383[] = {pat_15442}; invoke(t14382, NM(84), SITE(9198), t14383, uint32_t(1)); }); })) ? ({ const Value t14373[] = {base11_15441, (equal(pat_15442, TX(904)) ? TX(902) : TX(903)), Value((equal(pat_15442, TX(904)) ? 0.25 : 0.72))}; call(G.blend3_1878, undefined, t14373, uint32_t(3)); }) : (truthy(({ const Value t14380 = G.PALELEG_1908; ({ const Value t14381[] = {pat_15442}; invoke(t14380, NM(84), SITE(9197), t14381, uint32_t(1)); }); })) ? ((equal(pat_15442, TX(906)) || equal(pat_15442, TX(907))) ? (({ Value t14376 = element(({ const Value t14374[] = {base11_15441}; call(G.rgb6_1876, undefined, t14374, uint32_t(1)); }), 0.0); less(t14376, element(({ const Value t14375[] = {other2_15443}; call(G.rgb6_1876, undefined, t14375, uint32_t(1)); }), 0.0), 1); }) ? base11_15441 : other2_15443) : (equal(pat_15442, TX(905)) ? pale2_15446 : other2_15443)) : (truthy(get(q2_15424, NM(988), SITE(9196))) ? (truthy(get(o_15423, NM(168), SITE(9195))) ? ({ const Value t14377 = o_15423; ({ const Value t14378[] = {get(q2_15424, NM(988), SITE(9192))}; invoke(t14377, NM(168), SITE(9193), t14378, uint32_t(1)); }); }) : ({ const Value t14379[] = {base11_15441, get(q2_15424, NM(988), SITE(9194)), Value(0.85)}; call(G.blend3_1878, undefined, t14379, uint32_t(3)); })) : (equal(pat_15442, TX(908)) ? other2_15443 : base11_15441))));
Value calm2_15448 = ({ const Value t14385 = ({ const Value t14384 = get(o_15423, NM(989), SITE(9199)); truthy(t14384) ? t14384 : Value(!fine2_15433); }); truthy(t14385) ? t14385 : Value(step5_15432); }); Value look7_15449 = (truthy(({ const Value t14391 = ({ const Value t14390 = ({ const Value t14389 = ({ const Value t14388 = get(q2_15424, NM(987), SITE(9201)); truthy(t14388) ? t14388 : calm2_15448; }); truthy(t14389) ? t14389 : Value((less(get(o_15423, NM(990), SITE(9202)), Value(0.3), 1) && !truthy(get(o_15423, NM(256), SITE(9203))))); }); truthy(t14390) ? t14390 : get(o_15423, NM(882), SITE(9204)); }); truthy(t14391) ? t14391 : get(o_15423, NM(991), SITE(9205)); })) ? Value(0.0) : ({ const Value t14387 = get(o_15423, NM(256), SITE(9200)); !t14387.none() ? t14387 : ({ const Value t14386[] = {T6_15431, id_15430, Value(9.7), Value(0.42), Value(0.2), Value(0.62), Value(0.035), Value(1.0)}; call(G.spell_1903, undefined, t14386, uint32_t(8)); }); })); Value itch_15450 = (truthy(({ const Value t14398 = ({ const Value t14397 = ({ const Value t14396 = ({ const Value t14395 = ({ const Value t14394 = ({ const bool t14393 = !truthy(calm2_15448); !t14393 ? Value(t14393) : get(q2_15424, NM(992), SITE(9206)); }); !truthy(t14394) ? t14394 : Value(!truthy(get(o_15423, NM(990), SITE(9207)))); }); !truthy(t14395) ? t14395 : Value(!truthy(get(o_15423, NM(993), SITE(9208)))); }); !truthy(t14396) ? t14396 : Value(!truthy(get(o_15423, NM(882), SITE(9209)))); }); !truthy(t14397) ? t14397 : Value(!truthy(get(o_15423, NM(991), SITE(9210)))); }); !truthy(t14398) ? t14398 : Value(less(look7_15449, Value(0.01), 0)); })) ? ({ const Value t14392[] = {T6_15431, id_15430, Value(31.0), Value(0.3), Value(0.3), Value(0.42), Value(0.02), Value(2.0)}; call(G.spell_1903, undefined, t14392, uint32_t(8)); }) : Value(0.0));
bool blink2_15451 = (near15_15434 && (Jmod(({ double t14399 = (num(T6_15431) * 0.29); (t14399 + (num(id_15430) * 0.173)); }), 1.0) < 0.034)); Value chew_15452 = (truthy(({ const Value t14404 = ({ const bool t14401 = (near15_15434 && !step5_15432); !t14401 ? Value(t14401) : get(q2_15424, NM(994), SITE(9211)); }); !truthy(t14404) ? t14404 : ({ const Value t14403 = get(o_15423, NM(990), SITE(9212)); truthy(t14403) ? t14403 : Value(less(({ const Value t14402[] = {T6_15431, id_15430, Value(23.0), Value(0.7), Value(0.05), Value(0.95), Value(0.01), Value(3.0)}; call(G.spell_1903, undefined, t14402, uint32_t(8)); }), Value(0.5), 1)); }); })) ? ({ const Value t14400[] = {add(Value((num(T6_15431) * 8.6)), id_15430)}; call(G.sin4_1864, undefined, t14400, uint32_t(1)); }) : Value(0.0)); double flick3_15453 = (near15_15434 ? ({ Value t14407 = ({ const Value t14405[] = {T6_15431, id_15430, Value(3.1), Value(0.4), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_1903, undefined, t14405, uint32_t(8)); }); (num(t14407) * num(({ const Value t14406[] = {Value((num(T6_15431) * 34.0))}; call(G.sin4_1864, undefined, t14406, uint32_t(1)); }))); }) : 0.0); double flick22_15454 = (near15_15434 ? ({ Value t14410 = ({ const Value t14408[] = {T6_15431, id_15430, Value(4.3), Value(0.35), Value(0.5), Value(0.62), Value(0.03), Value(5.0)}; call(G.spell_1903, undefined, t14408, uint32_t(8)); }); (num(t14410) * num(({ const Value t14409[] = {Value((num(T6_15431) * 31.0))}; call(G.sin4_1864, undefined, t14409, uint32_t(1)); }))); }) : 0.0); double breath_15455 = (near15_15434 ? (num(({ const Value t14411[] = {add(Value((num(T6_15431) * 1.7)), id_15430)}; call(G.sin4_1864, undefined, t14411, uint32_t(1)); })) * 0.006) : 0.0);
(void)({ const Value t14412 = c2_15418->v; invoke(t14412, NM(35), SITE(9213), nullptr, uint32_t(0)); });
(void)({ const Value t14413 = c2_15418->v; ({ const Value t14414[] = {x_15420, y_15421}; invoke(t14413, NM(187), SITE(9214), t14414, uint32_t(2)); }); });
if (truthy(get(o_15423, NM(380), SITE(9215)))) {
(void)({ const Value t14415 = c2_15418->v; ({ const Value t14416[] = {Value((-num(get(o_15423, NM(380), SITE(9216)))))}; invoke(t14415, NM(279), SITE(9217), t14416, uint32_t(1)); }); });
}
(void)({ const Value t14417 = c2_15418->v; ({ const Value t14418[] = {Value((num(({ const Value t14419 = get(o_15423, NM(370), SITE(9218)); truthy(t14419) ? t14419 : Value(1.0); })) * m3_15427)), Value((-m3_15427))}; invoke(t14417, NM(188), SITE(9219), t14418, uint32_t(2)); }); });
(void)({ Value t14422 = c2_15418->v; ({ const Value t14421 = ({ const Value t14420 = TX(225); set(c2_15418->v, NM(325), t14420, SITE(9220)); t14420; }); set(t14422, NM(303), t14421, SITE(9221)); t14421; }); });
Value al_15456 = get(c2_15418->v, NM(30), SITE(9222)); Value eat_15457 = ({ const Value t14423[] = {({ const Value t14424 = get(o_15423, NM(990), SITE(9223)); truthy(t14424) ? t14424 : Value(0.0); })}; call(G.clamp4_264, undefined, t14423, uint32_t(1)); });
double ph_15458 = (step5_15432 ? ({ Value t14425 = get(o_15423, NM(496), SITE(9224)); (num(t14425) / G.TAU17_1863); }) : 0.0); Value leap3_15459 = ({ const Value t14426 = get(o_15423, NM(756), SITE(9225)); truthy(t14426) ? t14426 : Value(0.0); }); Value g_15460 = (truthy(get(o_15423, NM(617), SITE(9227))) ? (truthy(({ const Value t14427 = get(q2_15424, NM(995), SITE(9226)); !truthy(t14427) ? t14427 : Value((px3_15428 > 0.0)); })) ? TX(909) : TX(910)) : TX(501)); const Value t14428 = listOf(element(G.GAITS_1897, g_15460)); Value OFF7_15461 = element(t14428, 0.0); Value duty_15462 = element(t14428, 1.0); double bob_15463 = (step5_15432 ? ({ double t14430 = (truthy(get(o_15423, NM(617), SITE(9228))) ? 0.035 : 0.012); (t14430 * num(({ const Value t14429[] = {Value(((ph_15458 * G.TAU17_1863) * 2.0))}; call(G.sin4_1864, undefined, t14429, uint32_t(1)); }))); }) : breath_15455); double down5_15464 = (truthy(get(o_15423, NM(993), SITE(9229))) ? 1.0 : 0.0); double drop4_15465 = (truthy(down5_15464) ? ({ double t14432 = (num(({ const Value t14431[] = {element(get(q2_15424, NM(246), SITE(9230)), 1.0), element(get(q2_15424, NM(249), SITE(9231)), 1.0)}; call(G.min4_1866, undefined, t14431, uint32_t(2)); })) - 0.13); (t14432 - num(element(get(q2_15424, NM(996), SITE(9232)), 2.0))); }) : 0.0);
double rise_15466 = ({ Value t14435 = ({ const Value t14433 = get(o_15423, NM(654), SITE(9233)); truthy(t14433) ? t14433 : Value(0.0); }); (num(t14435) / (num(S44_15425) * num(({ const Value t14434 = get(o_15423, NM(152), SITE(9234)); truthy(t14434) ? t14434 : Value(1.0); })))); }); Value sit2_15467 = ({ const Value t14436 = get(o_15423, NM(244), SITE(9235)); truthy(t14436) ? t14436 : Value(0.0); }); double tilt2_15468 = ({ double t14444 = ({ double t14441 = ({ double t14438 = (truthy(get(o_15423, NM(991), SITE(9237))) ? (0.5 * num(get(o_15423, NM(991), SITE(9236)))) : 0.0); (t14438 + (truthy(sit2_15467) ? (num(({ const Value t14437[] = {q2_15424}; call(G.sitAt_1898, undefined, t14437, uint32_t(1)); })) * num(sit2_15467)) : 0.0)); }); (t14441 + (truthy(rise_15466) ? std::asin(num(({ const Value t14439[] = {Value(((rise_15466 * 0.82) / ({ Value t14440 = element(get(q2_15424, NM(249), SITE(9238)), 0.0); (num(t14440) - num(element(get(q2_15424, NM(246), SITE(9239)), 0.0))); }))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t14439, uint32_t(3)); }))) : 0.0)); }); (t14444 + (truthy(({ const bool t14443 = step5_15432; !t14443 ? Value(t14443) : get(o_15423, NM(617), SITE(9240)); })) ? (0.05 * num(({ const Value t14442[] = {Value(((ph_15458 * G.TAU17_1863) + 0.6))}; call(G.sin4_1864, undefined, t14442, uint32_t(1)); }))) : 0.0)); }); Value px0_15469 = (truthy(({ const Value t14445 = get(o_15423, NM(991), SITE(9243)); truthy(t14445) ? t14445 : sit2_15467; })) ? element(get(q2_15424, NM(249), SITE(9241)), 0.0) : element(get(q2_15424, NM(246), SITE(9242)), 0.0)); Value py0_15470 = (truthy(({ const Value t14446 = get(o_15423, NM(991), SITE(9246)); truthy(t14446) ? t14446 : sit2_15467; })) ? element(get(q2_15424, NM(249), SITE(9244)), 1.0) : element(get(q2_15424, NM(246), SITE(9245)), 1.0)); Value ct_15471 = ({ const Value t14447[] = {Value(tilt2_15468)}; call(G.cos3_1865, undefined, t14447, uint32_t(1)); }); Value st6_15472 = ({ const Value t14448[] = {Value(tilt2_15468)}; call(G.sin4_1864, undefined, t14448, uint32_t(1)); });
Value R6_15473 = Value(function(w1062, "R6", 2, {px0_15469, py0_15470, ct_15471, st6_15472, Value(drop4_15465), Value(bob_15463)}, 2)); Value hip_15474 = ({ Arr* t14449 = array(1); spread(t14449, get(q2_15424, NM(246), SITE(9247))); const Value t14449r = call(R6_15473, undefined, t14449->a, uint32_t(t14449->n)); keep(t14449); t14449r; }); Value elb_15475 = ({ Arr* t14450 = array(1); spread(t14450, get(q2_15424, NM(249), SITE(9248))); const Value t14450r = call(R6_15473, undefined, t14450->a, uint32_t(t14450->n)); keep(t14450); t14450r; });
Value legs_15476 = ({ const Value t14451 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t14452[] = {Value(function(w1063, "", 1, {hip_15474, elb_15475, q2_15424, leap3_15459, Value(step5_15432), Value(ph_15458), OFF7_15461, o_15423, duty_15462, Value(down5_15464), Value(fine2_15433), id_15430, Value(rise_15466), sit2_15467, itch_15450, T6_15431}, 2))}; invoke(t14451, NM(16), SITE(9249), t14452, uint32_t(1)); }); });
Value leg3_15477 = Value(function(w1064, "leg3", 1, {Value(reinterpret_cast<uint64_t>(c2_15418), 0)}, 2));
double nod_15478 = ((step5_15432 && !truthy(get(q2_15424, NM(987), SITE(9250)))) ? (0.018 * num(({ const Value t14453[] = {Value((((ph_15458 * G.TAU17_1863) * 2.0) + 0.8))}; call(G.sin4_1864, undefined, t14453, uint32_t(1)); }))) : 0.0); Value W9_15479 = ({ Arr* t14454 = array(1); spread(t14454, get(q2_15424, NM(997), SITE(9251))); const Value t14454r = call(R6_15473, undefined, t14454->a, uint32_t(t14454->n)); keep(t14454); t14454r; }); Value C7_15480 = ({ Arr* t14455 = array(1); spread(t14455, get(q2_15424, NM(794), SITE(9252))); const Value t14455r = call(R6_15473, undefined, t14455->a, uint32_t(t14455->n)); keep(t14455); t14455r; }); Value N0_15481 = ({ Arr* t14456 = array(1); spread(t14456, get(q2_15424, NM(529), SITE(9253))); const Value t14456r = call(R6_15473, undefined, t14456->a, uint32_t(t14456->n)); keep(t14456); t14456r; }); Value Ny_15482 = element(get(q2_15424, NM(998), SITE(9254)), 1.0); double hs_15483 = (({ Value t14459 = ({ const Value t14457 = get(q2_15424, NM(34), SITE(9255)); truthy(t14457) ? t14457 : Value(1.0); }); (num(t14459) * num(({ const Value t14458 = get(q2_15424, NM(999), SITE(9256)); truthy(t14458) ? t14458 : Value(1.0); }))); }) * (young2_15429 ? 1.24 : 1.0)); double tug_15484 = ((less(eat_15457, Value(0.6), 1) && !truthy(get(q2_15424, NM(987), SITE(9257)))) ? (0.02 * num(({ const Value t14460[] = {add(Value((num(T6_15431) * 3.1)), id_15430)}; call(G.sin4_1864, undefined, t14460, uint32_t(1)); }))) : 0.0);
Value N8_15485 = listed({add(({ const Value t14461[] = {element(N0_15481, 0.0), add(element(get(q2_15424, NM(998), SITE(9258)), 0.0), Value((truthy(rise_15466) ? 0.02 : 0.0))), ({ const Value t14462[] = {eat_15457, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t14462, uint32_t(3)); })}; call(G.mix3_265, undefined, t14461, uint32_t(3)); }), Value(tug_15484)), ({ const Value t14463[] = {add(element(N0_15481, 1.0), Value(nod_15478)), add(Ny_15482, Value((truthy(rise_15466) ? (rise_15466 * 0.6) : 0.0))), eat_15457}; call(G.mix3_265, undefined, t14463, uint32_t(3)); })});
if ((less(eat_15457, Value(0.0), 1) && less(eat_15457, Value(1.0), 0))) {
(void)({ const Value t14464 = N8_15485; const Value t14465 = Value(0.0); const Value t14466 = element(t14464, t14465); const Value t14467 = add(t14466, Value((0.16 * num(({ const Value t14468[] = {Value((num(eat_15457) * num(G.PI4_1873)))}; call(G.sin4_1864, undefined, t14468, uint32_t(1)); }))))); put(t14464, t14465, t14467); t14467; });
}
if (truthy(sit2_15467)) {
{
(void)({ const Value t14469 = N8_15485; const Value t14470 = Value(0.0); const Value t14471 = element(t14469, t14470); const Value t14472 = add(t14471, Value(({ double t14473 = (0.14 * num(sit2_15467)); (t14473 * (1.0 - num(eat_15457))); }))); put(t14469, t14470, t14472); t14472; });
(void)({ const Value t14474 = N8_15485; const Value t14475 = Value(1.0); const Value t14476 = element(t14474, t14475); const double t14477 = (num(t14476) - ({ double t14478 = (0.06 * num(sit2_15467)); (t14478 * (1.0 - num(eat_15457))); })); put(t14474, t14475, Value(t14477)); t14477; });
}
}
if ((young2_15429 && !truthy(eat_15457))) {
(void)({ const Value t14479 = N8_15485; const Value t14480 = Value(1.0); const Value t14481 = element(t14479, t14480); const double t14482 = (num(t14481) - 0.04); put(t14479, t14480, Value(t14482)); t14482; });
}
if (truthy(itch_15450)) {
{
(void)({ const Value t14483 = N8_15485; const Value t14484 = Value(0.0); const Value t14485 = element(t14483, t14484); const double t14486 = (num(t14485) - (0.22 * num(itch_15450))); put(t14483, t14484, Value(t14486)); t14486; });
(void)({ const Value t14487 = N8_15485; const Value t14488 = Value(1.0); const Value t14489 = element(t14487, t14488); const double t14490 = (num(t14489) - (0.18 * num(itch_15450))); put(t14487, t14488, Value(t14490)); t14490; });
}
}
if (truthy(({ const double t14491 = down5_15464; !truthy(t14491) ? Value(t14491) : Value(less(eat_15457, Value(0.5), 1)); }))) {
(void)({ const Value t14493 = ({ const Value t14492[] = {element(N8_15485, 1.0), Value(0.3)}; call(G.max4_1867, undefined, t14492, uint32_t(2)); }); put(N8_15485, Value(1.0), t14493); t14493; });
}
Value ha_15486 = add(({ Value t14497 = ({ Value t14495 = ({ const Value t14494[] = {get(q2_15424, NM(1000), SITE(9259)), get(q2_15424, NM(1001), SITE(9260)), eat_15457}; call(G.mix3_265, undefined, t14494, uint32_t(3)); }); add(t14495, Value((truthy(itch_15450) ? ((-0.5) * num(itch_15450)) : 0.0))); }); add(t14497, Value(((((near15_15434 && !step5_15432) && !truthy(eat_15457)) && !truthy(get(q2_15424, NM(987), SITE(9261)))) ? (0.1 * num(({ const Value t14496[] = {T6_15431, id_15430, Value(13.0), Value(0.6), Value(0.1), Value(0.7), Value(0.08), Value(6.0)}; call(G.spell_1903, undefined, t14496, uint32_t(8)); }))) : 0.0))); }), Value(nod_15478));
Value crest3_15487 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
bool turnd_15490 = less(look7_15449, Value(0.5), 1); double squeeze2_15491 = (less(look7_15449, Value(0.0), 1) ? (turnd_15490 ? (0.55 + ((0.45 * (num(look7_15449) - 0.5)) * 2.0)) : (1.0 - (num(look7_15449) * 0.9))) : 1.0); Value face7_15492 = ({ const bool t14498 = turnd_15490; !t14498 ? Value(t14498) : get(q2_15424, NM(169), SITE(9262)); });




Value shadeF_15497 = ({ const Value t14499[] = {base11_15441, TX(911), Value(0.34)}; call(G.blend3_1878, undefined, t14499, uint32_t(3)); });
Value toe_15499 = Value(function(w1074, "toe", 1, {q2_15424, Value(reinterpret_cast<uint64_t>(c2_15418), 0), suit2_15438, L42_15447, Value(close3_15435), Value(down5_15464), o_15423, base11_15441}, 2));
Value farLegs_15500 = ({ const Value t14500 = legs_15476; ({ const Value t14501[] = {Value(function(w1075, "", 1, {}, 2))}; invoke(t14500, NM(70), SITE(9263), t14501, uint32_t(1)); }); }); Value nearLegs_15501 = ({ const Value t14502 = legs_15476; ({ const Value t14503[] = {Value(function(w1076, "", 1, {}, 2))}; invoke(t14502, NM(70), SITE(9264), t14503, uint32_t(1)); }); });
(void)({ const Value t14504 = shadeF_15497; set(c2_15418->v, NM(27), t14504, SITE(9265)); t14504; });
(void)({ const Value t14505 = c2_15418->v; invoke(t14505, NM(119), SITE(9266), nullptr, uint32_t(0)); });
(void)({ const Value t14506 = farLegs_15500; ({ const Value t14507[] = {leg3_15477}; invoke(t14506, NM(21), SITE(9267), t14507, uint32_t(1)); }); });
if (fine2_15433) {
{
(void)({ Value t14509 = c2_15418->v; ({ const double t14508 = (num(al_15456) * 0.55); set(t14509, NM(30), Value(t14508), SITE(9268)); t14508; }); });
(void)({ const Value t14510 = line10_15437; set(c2_15418->v, NM(289), t14510, SITE(9269)); t14510; });
(void)({ const double t14511 = (lw_15436 * 2.0); set(c2_15418->v, NM(290), Value(t14511), SITE(9270)); t14511; });
(void)({ const Value t14512 = c2_15418->v; invoke(t14512, NM(291), SITE(9271), nullptr, uint32_t(0)); });
(void)({ const Value t14513 = al_15456; set(c2_15418->v, NM(30), t14513, SITE(9272)); t14513; });
}
}
(void)({ const Value t14514 = c2_15418->v; invoke(t14514, NM(204), SITE(9273), nullptr, uint32_t(0)); });
if ((fine2_15433 && !equal(L42_15447, base11_15441))) {
(void)f1073(farLegs_15500, ({ const Value t14515[] = {L42_15447, TX(911), Value(0.34)}; call(G.blend3_1878, undefined, t14515, uint32_t(3)); }), c2_15418);
}
if (fine2_15433) {
(void)({ const Value t14516 = farLegs_15500; ({ const Value t14517[] = {toe_15499}; invoke(t14516, NM(21), SITE(9274), t14517, uint32_t(1)); }); });
}




if (truthy(({ const Value t14519 = ({ const Value t14518 = get(q2_15424, NM(987), SITE(9275)); !truthy(t14518) ? t14518 : Value(!truthy(suit2_15438)); }); !truthy(t14519) ? t14519 : Value((px3_15428 > 9.0)); }))) {
(void)f1080(true, other2_15443, c2_15418, farLegs_15500, nearLegs_15501, young2_15429, bob_15463, eat_15457, tilt2_15468, drop4_15465, fine2_15433, near15_15434, R6_15473, crest3_15487, C7_15480, N8_15485, ha_15486, hs_15483);
}
if (truthy(({ const Value t14520 = suit2_15438; !truthy(t14520) ? t14520 : Value(near15_15434); }))) {
(void)f1073(farLegs_15500, get(suit2_15438, NM(408), SITE(9276)), c2_15418);
}
(void)f1072(q2_15424, R6_15473, step5_15432, ph_15458, T6_15431, id_15430, fine2_15433, itch_15450, o_15423, tilt2_15468, m3_15427, base11_15441, c2_15418, pat_15442, other2_15443, al_15456, line10_15437, lw_15436, near15_15434);
if (truthy(({ const Value t14526 = ({ const Value t14524 = ({ const Value t14523 = ({ const Value t14522 = ({ const Value t14521 = get(q2_15424, NM(1002), SITE(9277)); !truthy(t14521) ? t14521 : Value(fine2_15433); }); !truthy(t14522) ? t14522 : Value(!young2_15429); }); !truthy(t14523) ? t14523 : Value(!truthy(suit2_15438)); }); !truthy(t14524) ? t14524 : Value(!truthy(down5_15464)); }); !truthy(t14526) ? t14526 : Value(less(({ const Value t14525[] = {id_15430, Value(49.0)}; call(G.hash_268, undefined, t14525, uint32_t(2)); }), Value(0.7), 0)); }))) {
{
const Value t14527 = listOf(get(q2_15424, NM(1002), SITE(9278))); Value X_15682 = element(t14527, 0.0); Value Y_15683 = element(t14527, 1.0); Value a2_15684 = element(t14527, 2.0); Value b_15685 = element(t14527, 3.0);
(void)f1066(Value(function(w1083, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15418), 0), X_15682, Y_15683, a2_15684, b_15685, pale2_15446, Value(near15_15434)}, 2)), c2_15418, tilt2_15468, drop4_15465, bob_15463, px0_15469, py0_15470);
}
}
(void)f1067(Value(function(w1084, "", 0, {face7_15492, q2_15424, hcol_15444, Value(flick22_15454), Value(flick3_15453), ha_15486, Value(step5_15432), Value(ph_15458), eat_15457, Value(reinterpret_cast<uint64_t>(c2_15418), 0), Value(near15_15434), al_15456, line10_15437, Value(lw_15436), Value(hs_15483), Value(young2_15429), o_15423, Value(m3_15427), Value(close3_15435), id_15430}, 2)), c2_15418, N8_15485, face7_15492, squeeze2_15491, hs_15483, ha_15486);

if (fine2_15433) {
{
(void)({ Value t14529 = c2_15418->v; ({ const double t14528 = (num(al_15456) * 0.72); set(t14529, NM(30), Value(t14528), SITE(9279)); t14528; }); });
(void)({ const Value t14530 = line10_15437; set(c2_15418->v, NM(289), t14530, SITE(9280)); t14530; });
(void)({ const double t14531 = (lw_15436 * 2.0); set(c2_15418->v, NM(290), Value(t14531), SITE(9281)); t14531; });
(void)({ const Value t14532 = c2_15418->v; invoke(t14532, NM(119), SITE(9282), nullptr, uint32_t(0)); });
(void)({ const Value t14533 = nearLegs_15501; ({ const Value t14534[] = {leg3_15477}; invoke(t14533, NM(21), SITE(9283), t14534, uint32_t(1)); }); });
(void)f1065(N8_15485, W9_15479, C7_15480, q2_15424, young2_15429, eat_15457, R6_15473, crest3_15487, c2_15418);
(void)({ const Value t14535 = c2_15418->v; invoke(t14535, NM(291), SITE(9284), nullptr, uint32_t(0)); });
(void)f1066(Value(function(w1086, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15418), 0), q2_15424}, 2)), c2_15418, tilt2_15468, drop4_15465, bob_15463, px0_15469, py0_15470);
(void)f1067(Value(function(w1087, "", 0, {face7_15492, Value(reinterpret_cast<uint64_t>(c2_15418), 0), q2_15424}, 2)), c2_15418, N8_15485, face7_15492, squeeze2_15491, hs_15483, ha_15486);
(void)({ const Value t14536 = al_15456; set(c2_15418->v, NM(30), t14536, SITE(9285)); t14536; });
}
}
Value nc_15507 = ((equal(pat_15442, TX(899)) && !truthy(get(q2_15424, NM(1003), SITE(9287)))) ? other2_15443 : (truthy(({ const bool t14537 = (equal(pat_15442, TX(201)) || equal(pat_15442, TX(912))); t14537 ? Value(t14537) : get(q2_15424, NM(987), SITE(9286)); })) ? other2_15443 : base11_15441));
Value lc_15508 = (truthy(({ const Value t14539 = ({ const Value t14538 = get(q2_15424, NM(1003), SITE(9288)); !truthy(t14538) ? t14538 : Value(!truthy(suit2_15438)); }); !truthy(t14539) ? t14539 : Value(equal(pat_15442, TX(899))); })) ? other2_15443 : base11_15441);
if (truthy(({ const bool t14540 = equal(nc_15507, base11_15441); t14540 ? Value(t14540) : get(q2_15424, NM(987), SITE(9289)); }))) {
(void)f1088(c2_15418, nc_15507, N8_15485, W9_15479, C7_15480, q2_15424, young2_15429, eat_15457, R6_15473, crest3_15487);
}
if (equal(lc_15508, base11_15441)) {
(void)f1089(c2_15418, nearLegs_15501, leg3_15477, lc_15508);
}
(void)f1066(Value(function(w1092, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15418), 0), name_15419, base11_15441, other2_15443, pat_15442, Value(fine2_15433), Value(close3_15435), id_15430, given3_15440, suit2_15438, Value(drop4_15465), q2_15424, o_15423, Value(m3_15427)}, 2)), c2_15418, tilt2_15468, drop4_15465, bob_15463, px0_15469, py0_15470);
if ((!equal(nc_15507, base11_15441) && !truthy(get(q2_15424, NM(987), SITE(9290))))) {
(void)f1088(c2_15418, nc_15507, N8_15485, W9_15479, C7_15480, q2_15424, young2_15429, eat_15457, R6_15473, crest3_15487);
}
if (!equal(lc_15508, base11_15441)) {
(void)f1089(c2_15418, nearLegs_15501, leg3_15477, lc_15508);
}
if ((fine2_15433 && !truthy(suit2_15438))) {
{
if (((((equal(pat_15442, TX(913)) && less(({ const Value t14541[] = {id_15430, Value(44.0)}; call(G.hash_268, undefined, t14541, uint32_t(2)); }), Value(0.5), 0)) || equal(pat_15442, TX(914))) || equal(pat_15442, TX(915))) || equal(pat_15442, TX(916)))) {
{
(void)({ const Value t14542 = c2_15418->v; invoke(t14542, NM(119), SITE(9291), nullptr, uint32_t(0)); });
Value a2_15697 = listed({({ const Value t14543[] = {element(C7_15480, 0.0), element(N8_15485, 0.0), Value(0.25)}; call(G.mix3_265, undefined, t14543, uint32_t(3)); }), ({ const Value t14544[] = {element(C7_15480, 1.0), element(N8_15485, 1.0), Value(0.25)}; call(G.mix3_265, undefined, t14544, uint32_t(3)); })});
(void)({ const Value t14545 = c2_15418->v; ({ const Value t14546[] = {Value((num(element(a2_15697, 0.0)) - 0.02)), element(a2_15697, 1.0), Value(0.06), Value(0.16), Value(({ Value t14550 = ({ const Value t14547[] = {Value(({ Value t14548 = element(N8_15485, 1.0); (num(t14548) - num(element(C7_15480, 1.0))); })), Value(({ Value t14549 = element(N8_15485, 0.0); (num(t14549) - num(element(C7_15480, 0.0))); }))}; call(G.atan2_1870, undefined, t14547, uint32_t(2)); }); (num(t14550) - (num(G.PI4_1873) / 2.0)); })), Value(0.0), Value(G.TAU17_1863)}; invoke(t14545, NM(324), SITE(9292), t14546, uint32_t(7)); }); });
(void)({ const Value t14551 = other2_15443; set(c2_15418->v, NM(27), t14551, SITE(9293)); t14551; });
(void)({ const Value t14552 = c2_15418->v; invoke(t14552, NM(204), SITE(9294), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t14554 = fine2_15433; !t14554 ? Value(t14554) : ({ const bool t14553 = !equal(L42_15447, base11_15441); t14553 ? Value(t14553) : suit2_15438; }); }))) {
(void)f1073(nearLegs_15501, (truthy(suit2_15438) ? get(suit2_15438, NM(408), SITE(9295)) : L42_15447), c2_15418);
}
if (fine2_15433) {
{
Value g2_15698 = ({ const Value t14555 = c2_15418->v; ({ const Value t14556[] = {Value(0.0), ({ const Value t14557[] = {Value(0.2), Value(((num(element(get(q2_15424, NM(249), SITE(9296)), 1.0)) * 0.95) - drop4_15465))}; call(G.max4_1867, undefined, t14557, uint32_t(2)); }), Value(0.0), Value(0.06)}; invoke(t14555, NM(301), SITE(9297), t14556, uint32_t(4)); }); });
(void)({ const Value t14558 = g2_15698; ({ const Value t14559[] = {Value(0.0), TX(917)}; invoke(t14558, NM(45), SITE(9298), t14559, uint32_t(2)); }); });
(void)({ const Value t14560 = g2_15698; ({ const Value t14561[] = {Value(1.0), TX(918)}; invoke(t14560, NM(45), SITE(9299), t14561, uint32_t(2)); }); });
(void)({ const Value t14562 = g2_15698; set(c2_15418->v, NM(27), t14562, SITE(9300)); t14562; });
(void)({ const Value t14563 = c2_15418->v; invoke(t14563, NM(119), SITE(9301), nullptr, uint32_t(0)); });
(void)({ const Value t14564 = nearLegs_15501; ({ const Value t14565[] = {leg3_15477}; invoke(t14564, NM(21), SITE(9302), t14565, uint32_t(1)); }); });
(void)({ const Value t14566 = c2_15418->v; invoke(t14566, NM(204), SITE(9303), nullptr, uint32_t(0)); });
}
}
if (fine2_15433) {
(void)({ const Value t14567 = nearLegs_15501; ({ const Value t14568[] = {toe_15499}; invoke(t14567, NM(21), SITE(9304), t14568, uint32_t(1)); }); });
}
if (truthy(({ const Value t14570 = ({ const Value t14569 = get(q2_15424, NM(1003), SITE(9305)); !truthy(t14569) ? t14569 : Value(fine2_15433); }); !truthy(t14570) ? t14570 : Value(less(get(q2_15424, NM(1003), SITE(9306)), Value(0.5), 1)); }))) {
{
(void)({ const Value t14571 = c2_15418->v; invoke(t14571, NM(119), SITE(9307), nullptr, uint32_t(0)); });
double n3_15699 = 9.0;
{ double i_15700 = 0.0;
for (; (i_15700 < n3_15699); (i_15700 = (i_15700 + 1.0))) {
{
double f3_15701 = (i_15700 / (n3_15699 - 1.0)); double w_15702 = ({ Value t14574 = ({ const Value t14573[] = {Value(0.17), Value((num(get(q2_15424, NM(1004), SITE(9308))) * 1.1)), Value(f3_15701)}; call(G.mix3_265, undefined, t14573, uint32_t(3)); }); (num(t14574) * (truthy(double(i32(i_15700) & i32(1.0))) ? 1.0 : 0.94)); });
(void)({ const Value t14575 = c2_15418->v; ({ const Value t14576[] = {add(({ const Value t14577[] = {Value((num(({ Value t14578 = element(W9_15479, 0.0); add(t14578, element(C7_15480, 0.0)); })) / 2.0)), Value((num(element(N8_15485, 0.0)) - 0.02)), Value(f3_15701)}; call(G.mix3_265, undefined, t14577, uint32_t(3)); }), Value(w_15702)), ({ const Value t14579[] = {Value(((num(({ Value t14580 = element(W9_15479, 1.0); add(t14580, element(C7_15480, 1.0)); })) / 2.0) + 0.04)), element(N8_15485, 1.0), Value(f3_15701)}; call(G.mix3_265, undefined, t14579, uint32_t(3)); })}; invoke(t14575, NM(326), SITE(9309), t14576, uint32_t(2)); }); });
(void)({ const Value t14581 = c2_15418->v; ({ const Value t14582[] = {({ const Value t14583[] = {Value((num(({ Value t14584 = element(W9_15479, 0.0); add(t14584, element(C7_15480, 0.0)); })) / 2.0)), Value((num(element(N8_15485, 0.0)) - 0.02)), Value(f3_15701)}; call(G.mix3_265, undefined, t14583, uint32_t(3)); }), ({ const Value t14585[] = {Value(((num(({ Value t14586 = element(W9_15479, 1.0); add(t14586, element(C7_15480, 1.0)); })) / 2.0) + 0.04)), element(N8_15485, 1.0), Value(f3_15701)}; call(G.mix3_265, undefined, t14585, uint32_t(3)); }), Value(w_15702), Value(0.0), Value(G.TAU17_1863)}; invoke(t14581, NM(275), SITE(9310), t14582, uint32_t(5)); }); });
}
} }
(void)({ const Value t14587 = base11_15441; set(c2_15418->v, NM(27), t14587, SITE(9311)); t14587; });
(void)({ const Value t14588 = c2_15418->v; invoke(t14588, NM(204), SITE(9312), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14590 = ({ const Value t14589 = get(q2_15424, NM(1005), SITE(9313)); !truthy(t14589) ? t14589 : Value(fine2_15433); }); !truthy(t14590) ? t14590 : Value(!truthy(suit2_15438)); }))) {
{
double n3_15703 = 8.0; Value mc_15704 = (equal(pat_15442, TX(920)) ? other2_15443 : ({ const Value t14591[] = {base11_15441, TX(919), Value((equal(pat_15442, TX(905)) ? 0.15 : 0.72))}; call(G.blend3_1878, undefined, t14591, uint32_t(3)); })); bool brush3_15705 = equal(get(q2_15424, NM(1005), SITE(9314)), TX(921)); double dx_15707 = ({ Value t14592 = element(crest3_15487, 4.0); (num(t14592) - num(element(crest3_15487, 0.0))); }); double dy_15708 = ({ Value t14593 = element(crest3_15487, 5.0); (num(t14593) - num(element(crest3_15487, 1.0))); }); Value l_15709 = ({ const Value t14595 = ({ const Value t14594[] = {Value(dx_15707), Value(dy_15708)}; call(G.hypot3_1871, undefined, t14594, uint32_t(2)); }); truthy(t14595) ? t14595 : Value(1.0); }); double ux_15710 = ((-dy_15708) / num(l_15709)); double uy_15711 = (dx_15707 / num(l_15709));
(void)({ const Value t14596 = c2_15418->v; invoke(t14596, NM(119), SITE(9315), nullptr, uint32_t(0)); });
{ double i_15714 = 0.0;
for (; (i_15714 <= n3_15703); (i_15714 = (i_15714 + 1.0))) {
{
Value p_15715 = f1094((1.02 - ((0.74 * i_15714) / n3_15703)), crest3_15487); double k2_15716 = (brush3_15705 ? (0.05 * num(({ const Value t14598[] = {Value(({ Value t14599 = G.PI4_1873; (num(t14599) * (0.12 + ((0.8 * i_15714) / n3_15703))); }))}; call(G.sin4_1864, undefined, t14598, uint32_t(1)); }))) : 0.012);
(void)({ const Value t14600 = c2_15418->v; const Value t14601 = element(t14600, (truthy(i_15714) ? TX(257) : TX(258))); ({ const Value t14602[] = {add(element(p_15715, 0.0), Value((ux_15710 * k2_15716))), add(element(p_15715, 1.0), Value((uy_15711 * k2_15716)))}; call(t14601, t14600, t14602, uint32_t(2)); }); });
}
} }
{ double i_15717 = n3_15703;
for (; (i_15717 >= 0.0); (i_15717 = (i_15717 - 1.0))) {
{
Value p_15718 = f1094((1.02 - ((0.74 * i_15717) / n3_15703)), crest3_15487); Value f3_15719 = ({ const Value t14604[] = {Value(({ Value t14605 = G.PI4_1873; (num(t14605) * (0.1 + ((0.82 * i_15717) / n3_15703))); }))}; call(G.sin4_1864, undefined, t14604, uint32_t(1)); }); double k2_15720 = (brush3_15705 ? 0.015 : ({ double t14606 = (0.12 * num(f3_15719)); (t14606 + ((0.025 * double(i32(i_15717) & i32(1.0))) * num(f3_15719))); }));
(void)({ const Value t14607 = c2_15418->v; ({ const Value t14608[] = {Value(({ double t14611 = (num(element(p_15718, 0.0)) - ((ux_15710 * k2_15720) * 0.8)); (t14611 + (brush3_15705 ? 0.0 : (0.008 * num(({ const Value t14609[] = {Value(({ double t14610 = (num(T6_15431) * 2.0); (t14610 + i_15717); }))}; call(G.sin4_1864, undefined, t14609, uint32_t(1)); }))))); })), Value(({ double t14612 = (num(element(p_15718, 1.0)) - ((uy_15711 * k2_15720) * 0.8)); (t14612 - (brush3_15705 ? 0.0 : (0.05 * num(f3_15719)))); }))}; invoke(t14607, NM(276), SITE(9316), t14608, uint32_t(2)); }); });
}
} }
(void)({ const Value t14613 = c2_15418->v; invoke(t14613, NM(277), SITE(9317), nullptr, uint32_t(0)); });
(void)({ const Value t14614 = mc_15704; set(c2_15418->v, NM(27), t14614, SITE(9318)); t14614; });
(void)({ const Value t14615 = c2_15418->v; invoke(t14615, NM(204), SITE(9319), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14616 = get(q2_15424, NM(1006), SITE(9320)); !truthy(t14616) ? t14616 : Value(fine2_15433); }))) {
{
(void)({ const Value t14617 = c2_15418->v; invoke(t14617, NM(119), SITE(9321), nullptr, uint32_t(0)); });
(void)({ const Value t14618 = c2_15418->v; ({ const Value t14619[] = {({ const Value t14620[] = {element(C7_15480, 0.0), element(N8_15485, 0.0), Value(0.75)}; call(G.mix3_265, undefined, t14620, uint32_t(3)); }), Value((num(({ const Value t14621[] = {element(C7_15480, 1.0), element(N8_15485, 1.0), Value(0.75)}; call(G.mix3_265, undefined, t14621, uint32_t(3)); })) - 0.02))}; invoke(t14618, NM(326), SITE(9322), t14619, uint32_t(2)); }); });
{ double i_15721 = 0.0;
for (; (i_15721 < 6.0); (i_15721 = (i_15721 + 1.0))) {
{
double f3_15722 = (0.72 - (i_15721 * 0.13));
(void)({ const Value t14623 = c2_15418->v; ({ const Value t14624[] = {add(({ const Value t14625[] = {element(C7_15480, 0.0), element(N8_15485, 0.0), Value(f3_15722)}; call(G.mix3_265, undefined, t14625, uint32_t(3)); }), Value(0.03)), Value((num(({ const Value t14626[] = {element(C7_15480, 1.0), element(N8_15485, 1.0), Value(f3_15722)}; call(G.mix3_265, undefined, t14626, uint32_t(3)); })) - 0.1))}; invoke(t14623, NM(276), SITE(9323), t14624, uint32_t(2)); }); });
(void)({ const Value t14627 = c2_15418->v; ({ const Value t14628[] = {Value((num(({ const Value t14629[] = {element(C7_15480, 0.0), element(N8_15485, 0.0), Value((f3_15722 - 0.07))}; call(G.mix3_265, undefined, t14629, uint32_t(3)); })) - 0.02)), Value((num(({ const Value t14630[] = {element(C7_15480, 1.0), element(N8_15485, 1.0), Value((f3_15722 - 0.07))}; call(G.mix3_265, undefined, t14630, uint32_t(3)); })) - 0.02))}; invoke(t14627, NM(276), SITE(9324), t14628, uint32_t(2)); }); });
}
} }
(void)({ const Value t14631 = c2_15418->v; invoke(t14631, NM(277), SITE(9325), nullptr, uint32_t(0)); });
(void)({ const Value t14632 = other2_15443; set(c2_15418->v, NM(27), t14632, SITE(9326)); t14632; });
(void)({ const Value t14633 = c2_15418->v; invoke(t14633, NM(204), SITE(9327), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14635 = ({ const Value t14634 = get(q2_15424, NM(987), SITE(9328)); !truthy(t14634) ? t14634 : Value(!truthy(suit2_15438)); }); !truthy(t14635) ? t14635 : Value((px3_15428 > 9.0)); }))) {
(void)f1080(false, other2_15443, c2_15418, farLegs_15500, nearLegs_15501, young2_15429, bob_15463, eat_15457, tilt2_15468, drop4_15465, fine2_15433, near15_15434, R6_15473, crest3_15487, C7_15480, N8_15485, ha_15486, hs_15483);
}
if (truthy(({ const Value t14636 = get(q2_15424, NM(1007), SITE(9329)); !truthy(t14636) ? t14636 : Value(!truthy(suit2_15438)); }))) {
(void)f1066(Value(function(w1095, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15418), 0), o_15423, line10_15437, Value(lw_15436)}, 2)), c2_15418, tilt2_15468, drop4_15465, bob_15463, px0_15469, py0_15470);
}
if (truthy(({ const Value t14637 = get(q2_15424, NM(1008), SITE(9330)); !truthy(t14637) ? t14637 : Value(!truthy(suit2_15438)); }))) {
{
(void)({ const Value t14638 = base11_15441; set(c2_15418->v, NM(27), t14638, SITE(9331)); t14638; });
for (Walk t14639(legs_15476); t14639.next();) { Value l_15723 = t14639.now();
{
(void)({ const Value t14640 = c2_15418->v; invoke(t14640, NM(119), SITE(9332), nullptr, uint32_t(0)); });
(void)({ const Value t14641 = c2_15418->v; ({ const Value t14642[] = {element(element(get(l_15723, NM(124), SITE(9333)), 3.0), 0.0), add(element(element(get(l_15723, NM(124), SITE(9334)), 3.0), 1.0), Value(0.03)), Value(0.085), Value(0.0), Value(G.TAU17_1863)}; invoke(t14641, NM(275), SITE(9335), t14642, uint32_t(5)); }); });
(void)({ Value t14644 = c2_15418->v; ({ const Value t14643 = (truthy(get(l_15723, NM(57), SITE(9336))) ? shadeF_15497 : base11_15441); set(t14644, NM(27), t14643, SITE(9337)); t14643; }); });
(void)({ const Value t14645 = c2_15418->v; invoke(t14645, NM(204), SITE(9338), nullptr, uint32_t(0)); });
if ((near15_15434 && !truthy(get(l_15723, NM(57), SITE(9339))))) {
{
(void)({ Value t14647 = c2_15418->v; ({ const double t14646 = (num(al_15456) * 0.4); set(t14647, NM(30), Value(t14646), SITE(9340)); t14646; }); });
(void)({ const Value t14648 = line10_15437; set(c2_15418->v, NM(289), t14648, SITE(9341)); t14648; });
(void)({ const double t14649 = lw_15436; set(c2_15418->v, NM(290), Value(t14649), SITE(9342)); t14649; });
(void)({ const Value t14650 = c2_15418->v; invoke(t14650, NM(291), SITE(9343), nullptr, uint32_t(0)); });
(void)({ const Value t14651 = al_15456; set(c2_15418->v, NM(30), t14651, SITE(9344)); t14651; });
}
}
}
}
(void)({ const Value t14652 = base11_15441; set(c2_15418->v, NM(27), t14652, SITE(9345)); t14652; });
(void)({ const Value t14653 = c2_15418->v; invoke(t14653, NM(119), SITE(9346), nullptr, uint32_t(0)); });
for (Walk t14654(listed({listed({Value(0.3), Value(0.84), Value(0.26)}), listed({Value(0.44), Value(0.7), Value(0.2)}), listed({Value(0.12), Value(0.74), Value(0.22)}), listed({Value(0.42), Value(0.98), Value(0.2)})})); t14654.next();) { const Value t14655 = listOf(t14654.now()); Value X_15724 = element(t14655, 0.0); Value Y_15725 = element(t14655, 1.0); Value r4_15726 = element(t14655, 2.0);
{
Value p_15727 = ({ const Value t14656[] = {X_15724, Y_15725}; call(R6_15473, undefined, t14656, uint32_t(2)); });
(void)({ const Value t14657 = c2_15418->v; ({ const Value t14658[] = {add(element(p_15727, 0.0), r4_15726), element(p_15727, 1.0)}; invoke(t14657, NM(326), SITE(9347), t14658, uint32_t(2)); }); });
(void)({ const Value t14659 = c2_15418->v; ({ const Value t14660[] = {element(p_15727, 0.0), element(p_15727, 1.0), r4_15726, Value(0.0), Value(G.TAU17_1863)}; invoke(t14659, NM(275), SITE(9348), t14660, uint32_t(5)); }); });
}
}
(void)({ const Value t14661 = c2_15418->v; invoke(t14661, NM(204), SITE(9349), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_15438)) {
(void)f1066(Value(function(w1096, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15418), 0), suit2_15438, Value(fine2_15433)}, 2)), c2_15418, tilt2_15468, drop4_15465, bob_15463, px0_15469, py0_15470);
}
if (truthy(({ const Value t14662 = get(q2_15424, NM(1009), SITE(9350)); !truthy(t14662) ? t14662 : get(o_15423, NM(1010), SITE(9351)); }))) {
{
Value X_15729 = ({ const Value t14663[] = {element(C7_15480, 0.0), element(N8_15485, 0.0), Value(0.62)}; call(G.mix3_265, undefined, t14663, uint32_t(3)); }); Value Y_15730 = ({ const Value t14664[] = {element(C7_15480, 1.0), element(N8_15485, 1.0), Value(0.62)}; call(G.mix3_265, undefined, t14664, uint32_t(3)); });
(void)({ Value t14667 = c2_15418->v; ({ const Value t14666 = ({ const Value t14665[] = {get(o_15423, NM(1010), SITE(9352)), TX(922), Value(0.7)}; call(G.blend3_1878, undefined, t14665, uint32_t(3)); }); set(t14667, NM(289), t14666, SITE(9353)); t14666; }); });
(void)({ const double t14668 = 0.035; set(c2_15418->v, NM(290), Value(t14668), SITE(9354)); t14668; });
(void)({ const Value t14669 = c2_15418->v; invoke(t14669, NM(119), SITE(9355), nullptr, uint32_t(0)); });
(void)({ const Value t14670 = c2_15418->v; ({ const Value t14671[] = {Value((num(({ const Value t14672[] = {element(W9_15479, 0.0), element(N8_15485, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t14672, uint32_t(3)); })) - 0.0)), add(({ const Value t14673[] = {element(W9_15479, 1.0), element(N8_15485, 1.0), Value(0.7)}; call(G.mix3_265, undefined, t14673, uint32_t(3)); }), Value(0.06))}; invoke(t14670, NM(326), SITE(9356), t14671, uint32_t(2)); }); });
(void)({ const Value t14674 = c2_15418->v; ({ const Value t14675[] = {add(X_15729, Value(0.02)), Value((num(Y_15730) - 0.02))}; invoke(t14674, NM(276), SITE(9357), t14675, uint32_t(2)); }); });
(void)({ const Value t14676 = c2_15418->v; invoke(t14676, NM(291), SITE(9358), nullptr, uint32_t(0)); });
(void)({ const Value t14677 = c2_15418->v; invoke(t14677, NM(119), SITE(9359), nullptr, uint32_t(0)); });
(void)({ const Value t14678 = c2_15418->v; ({ const Value t14679[] = {Value((num(X_15729) - 0.03)), Value((num(Y_15730) - 0.02))}; invoke(t14678, NM(326), SITE(9360), t14679, uint32_t(2)); }); });
(void)({ const Value t14680 = c2_15418->v; ({ const Value t14681[] = {add(X_15729, Value(0.05)), Value((num(Y_15730) - 0.02))}; invoke(t14680, NM(276), SITE(9361), t14681, uint32_t(2)); }); });
(void)({ const Value t14682 = c2_15418->v; ({ const Value t14683[] = {add(X_15729, Value(0.075)), Value((num(Y_15730) - 0.13))}; invoke(t14682, NM(276), SITE(9362), t14683, uint32_t(2)); }); });
(void)({ const Value t14684 = c2_15418->v; ({ const Value t14685[] = {Value((num(X_15729) - 0.055)), Value((num(Y_15730) - 0.13))}; invoke(t14684, NM(276), SITE(9363), t14685, uint32_t(2)); }); });
(void)({ const Value t14686 = c2_15418->v; invoke(t14686, NM(277), SITE(9364), nullptr, uint32_t(0)); });
(void)({ Value t14688 = c2_15418->v; ({ const Value t14687 = get(o_15423, NM(1010), SITE(9365)); set(t14688, NM(27), t14687, SITE(9366)); t14687; }); });
(void)({ const Value t14689 = c2_15418->v; invoke(t14689, NM(204), SITE(9367), nullptr, uint32_t(0)); });
if (fine2_15433) {
{
(void)({ const Value t14690 = line10_15437; set(c2_15418->v, NM(289), t14690, SITE(9368)); t14690; });
(void)({ const double t14691 = lw_15436; set(c2_15418->v, NM(290), Value(t14691), SITE(9369)); t14691; });
(void)({ const Value t14692 = c2_15418->v; invoke(t14692, NM(291), SITE(9370), nullptr, uint32_t(0)); });
}
}
}
}
(void)f1067(Value(function(w1097, "", 0, {q2_15424, Value(near15_15434), Value(px3_15428), Value(blink2_15451), Value(reinterpret_cast<uint64_t>(c2_15418), 0), ink2_15445, hcol_15444, pat_15442, face7_15492, Value(fine2_15433), al_15456, line10_15437, Value(lw_15436), Value(hs_15483), id_15430, o_15423, pale2_15446, other2_15443, base11_15441, chew_15452, Value(young2_15429), suit2_15438, T6_15431, itch_15450, eat_15457, name_15419, given3_15440, Value(m3_15427), Value(close3_15435), Value(flick22_15454), Value(flick3_15453), ha_15486, Value(step5_15432), Value(ph_15458)}, 2)), c2_15418, N8_15485, face7_15492, squeeze2_15491, hs_15483, ha_15486);
(void)({ const Value t14693 = c2_15418->v; invoke(t14693, NM(40), SITE(9371), nullptr, uint32_t(0)); });
return undefined;
}
// head6 58309
Value f1077(double X_15638, double Y_15639, Value N8_15485, Value ha_15486, double hs_15483) { Globals& G = *now_; 
return listed({({ Value t15096 = element(N8_15485, 0.0); add(t15096, Value((({ double t15095 = (X_15638 * num(({ const Value t15093[] = {ha_15486}; call(G.cos3_1865, undefined, t15093, uint32_t(1)); }))); (t15095 - (Y_15639 * num(({ const Value t15094[] = {ha_15486}; call(G.sin4_1864, undefined, t15094, uint32_t(1)); })))); }) * hs_15483))); }), ({ Value t15100 = element(N8_15485, 1.0); add(t15100, Value((({ double t15099 = (X_15638 * num(({ const Value t15097[] = {ha_15486}; call(G.sin4_1864, undefined, t15097, uint32_t(1)); }))); (t15099 + (Y_15639 * num(({ const Value t15098[] = {ha_15486}; call(G.cos3_1865, undefined, t15098, uint32_t(1)); })))); }) * hs_15483))); })});
}
// function 60204
Value w1139(const Call& c) { (void)c;   const double air_16183 = num(c.fn->held_()[0]);  Value p_16196 = c[0]; 
return listed({element(p_16196, 0.0), add(element(p_16196, 1.0), Value(air_16183))});
}
// shopCard 62573
Value f1246(Value K2_16924, Value i_16925, double shop2_16926, Value level2_16927, Value hush2_16928) { Globals& G = *now_; 
const Value t19221 = K2_16924; needObject(t19221); Value css12_16929 = get(t19221, NM(555), SITE(12191)); Value mixc18_16930 = get(t19221, NM(556), SITE(12192)); Value L5_16931 = get(t19221, NM(207), SITE(12193)); Value line10_16932 = get(t19221, NM(49), SITE(12194)); Value c2_16933 = get(t19221, NM(186), SITE(12195)); Value world_16934 = get(t19221, NM(500), SITE(12196)); Value ink2_16935 = ({ const Value t19222[] = {({ const Value t19223[] = {line10_16932, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_16930, undefined, t19223, uint32_t(3)); }), Value(0.9)}; call(css12_16929, undefined, t19222, uint32_t(2)); }); Value box11_16936 = f1233(K2_16924, i_16925, ink2_16935, level2_16927); Value look7_16937 = ({ const Value t19224 = get(get(world_16934, NM(104), SITE(12197)), NM(779), SITE(12198)); truthy(t19224) ? t19224 : Value(object()); }); Value own9_16938 = ({ const Value t19229 = ({ const Value t19228 = ({ Value t19226 = G.LOOK4_2095; element(t19226, ({ const Value t19225[] = {get(get(world_16934, NM(104), SITE(12199)), NM(80), SITE(12200)), i_16925}; call(G.kindOf2_1303, undefined, t19225, uint32_t(2)); })); }); truthy(t19228) ? t19228 : ({ Value t19227 = G.LOOK4_2095; element(t19227, get(i_16925, NM(256), SITE(12201))); }); }); truthy(t19229) ? t19229 : get(G.LOOK4_2095, NM(779), SITE(12202)); }); Value T6_16939 = ({ const Value t19230[] = {K2_16924, i_16925, look7_16937, ink2_16935}; call(G.tint_2080, undefined, t19230, uint32_t(4)); });
(void)({ const Value t19231 = Value(function(w1247, "", 1, {world_16934, i_16925, K2_16924, T6_16939, box11_16936, hush2_16928}, 2)); set(T6_16939, NM(673), t19231, SITE(12203)); t19231; });
(void)({ const bool t19232 = !equal(level2_16927, ({ 0.0; undefined; })); set(T6_16939, NM(682), Value(t19232), SITE(12204)); t19232; });
(void)({ const Value t19233 = c2_16933; invoke(t19233, NM(35), SITE(12205), nullptr, uint32_t(0)); });
if (truthy(shop2_16926)) {
(void)({ const Value t19238 = ({ const Value t19237 = ({ const Value t19236 = ({ Value t19235 = G.KINDS5_2072; element(t19235, ({ const Value t19234[] = {get(get(world_16934, NM(104), SITE(12206)), NM(80), SITE(12207)), i_16925}; call(G.kindOf2_1303, undefined, t19234, uint32_t(2)); })); }); truthy(t19236) ? t19236 : get(look7_16937, NM(636), SITE(12208)); }); truthy(t19237) ? t19237 : get(own9_16938, NM(636), SITE(12209)); }); ({ const Value t19239[] = {K2_16924, i_16925, ({ const Value t19240[] = {get(G.AT2_2077, NM(636), SITE(12210))}; call(box11_16936, undefined, t19240, uint32_t(1)); }), T6_16939}; call(t19238, undefined, t19239, uint32_t(4)); }); });
} else {
(void)({ const Value t19242 = ({ const Value t19241 = get(look7_16937, NM(743), SITE(12211)); truthy(t19241) ? t19241 : G.price_7474; }); ({ const Value t19243[] = {K2_16924, i_16925, ({ const Value t19244[] = {Value(26.3)}; call(box11_16936, undefined, t19244, uint32_t(1)); }), T6_16939, Value((-58.0))}; call(t19242, undefined, t19243, uint32_t(5)); }); });
}
(void)({ const Value t19245 = c2_16933; invoke(t19245, NM(40), SITE(12212), nullptr, uint32_t(0)); });
return undefined;
}
// function 64063
Value w1367(const Call& c) { (void)c;     Value a2_17426 = c[0]; 
return ({ const Value t20878 = a2_17426; ({ const Value t20879[] = {TX(1121), Value(5.0), made(SHAPE(181), {TX(1259)})}; invoke(t20878, NM(1131), SITE(13181), t20879, uint32_t(3)); }); });
}
// function 64155
static Sleeper g1386(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17462 = c[0]; 
Value o_17463 = ({ const Value t21055 = S44_17462; ({ const Value t21056[] = {TX(1206), TX(13)}; invoke(t21055, NM(1129), SITE(13305), t21056, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21057 = o_17463; ({ const Value t21058[] = {Value((num(get(S44_17462, NM(7), SITE(13306))) - 2.0)), get(S44_17462, NM(493), SITE(13307))}; invoke(t21057, NM(1127), SITE(13308), t21058, uint32_t(2)); }); })});
(void)({ const double t21059 = 1.0; set(o_17463, NM(370), Value(t21059), SITE(13309)); t21059; });
Value c2_17464 = ({ const Value t21060 = S44_17462; ({ const Value t21061[] = {TX(998), add(get(S44_17462, NM(7), SITE(13310)), Value(1.4)), get(S44_17462, NM(493), SITE(13311))}; invoke(t21060, NM(411), SITE(13312), t21061, uint32_t(3)); }); });
{ double i_17465 = 0.0;
for (; (i_17465 < 3.0); (i_17465 = (i_17465 + 1.0))) {
{
(void)(co_await Each{({ const Value t21063 = o_17463; ({ const Value t21064[] = {TX(1413), Value(3.0), made(SHAPE(181), {TX(1127)})}; invoke(t21063, NM(1131), SITE(13313), t21064, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21065 = o_17463; ({ const Value t21066[] = {TX(1390), Value(1.2), made(SHAPE(181), {TX(1127)})}; invoke(t21065, NM(1131), SITE(13314), t21066, uint32_t(3)); }); })});
if ((i_17465 == 2.0)) {
{
(void)({ const Value t21067 = S44_17462; ({ const Value t21068[] = {TX(1236), Value((-20.0)), o_17463}; invoke(t21067, NM(1113), SITE(13315), t21068, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21069 = o_17463; ({ const Value t21070[] = {TX(1236), Value(2.0)}; invoke(t21069, NM(1131), SITE(13316), t21070, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t21071 = o_17463; ({ const Value t21072[] = {TX(1382), Value(1.3)}; invoke(t21071, NM(1131), SITE(13317), t21072, uint32_t(2)); }); })});
}
}
} }
(void)({ const bool t21073 = true; set(c2_17464, NM(1135), Value(t21073), SITE(13318)); t21073; });
(void)(co_await Each{({ const Value t21074 = o_17463; ({ const Value t21075[] = {Value((-1.0))}; invoke(t21074, NM(143), SITE(13319), t21075, uint32_t(1)); }); })});
co_return undefined;
}
Value w1386(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1386(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65045
Value w1532(const Call& c) { (void)c;   const Value S44_17764 = c.fn->held_()[0];  Value a2_17769 = c[0]; Value i_17770 = c[1]; 
return ({ const Value t23044 = a2_17769; ({ const Value t23045[] = {Value(({ double t23046 = (num(get(S44_17764, NM(7), SITE(14635))) - 1.5); (t23046 - (num(i_17770) * 0.75)); })), get(S44_17764, NM(493), SITE(14636))}; invoke(t23044, NM(1127), SITE(14637), t23045, uint32_t(2)); }); });
}
// function 65205
Value w1555(const Call& c) { (void)c;     Value b_17820 = c[0]; 
return ({ const Value t23420 = b_17820; ({ const Value t23421[] = {TX(1179), Value(2.0)}; invoke(t23420, NM(1131), SITE(14883), t23421, uint32_t(2)); }); });
}
// function 65335
Value w1564(const Call& c) { (void)c;   const Value S44_17849 = c.fn->held_()[0];  Value a2_17853 = c[0]; Value i_17854 = c[1]; 
return ({ const Value t23720 = a2_17853; ({ const Value t23721[] = {Value(({ double t23722 = (num(get(S44_17849, NM(7), SITE(15091))) - 0.9); (t23722 + (num(i_17854) * 0.9)); })), get(S44_17849, NM(493), SITE(15092))}; invoke(t23720, NM(1127), SITE(15093), t23721, uint32_t(2)); }); });
}
// function 65418
Value w1578(const Call& c) { (void)c;     Value r4_17880 = c[0]; 
return Value(({ const double t23877 = 0.0; set(r4_17880, NM(990), Value(t23877), SITE(15215)); t23877; }));
}
// function 66004
static Sleeper g1638(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18005 = c[0]; 
Value w_18006 = ({ const Value t25064 = S44_18005; ({ const Value t25065[] = {TX(1363), TX(9)}; invoke(t25064, NM(1129), SITE(16055), t25065, uint32_t(2)); }); }); Value b_18007 = (co_await Each{({ const Value t25066[] = {S44_18005, w_18006, add(get(S44_18005, NM(7), SITE(16056)), Value(0.8))}; call(G.bring_7498, undefined, t25066, uint32_t(3)); })});
(void)(co_await Each{({ const Value t25067 = w_18006; ({ const Value t25068[] = {Value(1.0)}; invoke(t25067, NM(143), SITE(16057), t25068, uint32_t(1)); }); })});
Value k_18008 = ({ const Value t25069 = S44_18005; ({ const Value t25070[] = {TX(1608), null, made(SHAPE(330), {Value((num(element(get(S44_18005, NM(603), SITE(16058)), 0.0)) - 2.0)), Value((num(get(S44_18005, NM(493), SITE(16059))) - 0.05)), Value(2.0)})}; invoke(t25069, NM(1130), SITE(16060), t25070, uint32_t(3)); }); }); Value l_18009 = ({ const Value t25071[] = {S44_18005, TX(1131), Value(2.0), TX(9)}; call(G.group3_2136, undefined, t25071, uint32_t(4)); });
(void)({ const Value t25072 = S44_18005; ({ const Value t25073[] = {({ const Value t25074 = S44_18005; ({ Arr* t25075 = array(1); spread(t25075, ({ const Value t25076 = l_18009; ({ const Value t25077[] = {Value(function(w1639, "", 2, {S44_18005}, 2))}; invoke(t25076, NM(16), SITE(16061), t25077, uint32_t(1)); }); })); const Value t25075r = invoke(t25074, NM(292), SITE(16062), t25075->a, uint32_t(t25075->n)); keep(t25075); t25075r; }); })}; invoke(t25072, NM(453), SITE(16063), t25073, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25078 = k_18008; ({ const Value t25079[] = {Value((num(get(S44_18005, NM(7), SITE(16064))) - 0.5)), get(S44_18005, NM(493), SITE(16065)), made(SHAPE(270), {Value(1.2)})}; invoke(t25078, NM(1127), SITE(16066), t25079, uint32_t(3)); }); })});
(void)({ const Value t25080 = S44_18005; ({ const Value t25081[] = {TX(1440), Value((-10.0)), element(l_18009, 0.0)}; invoke(t25080, NM(1113), SITE(16067), t25081, uint32_t(3)); }); });
(void)({ const Value t25082 = S44_18005; ({ const Value t25083[] = {({ const Value t25084 = element(l_18009, 0.0); ({ const Value t25085[] = {TX(1071), Value(8.0), made(SHAPE(298), {TX(498), Value((-1.0))})}; invoke(t25084, NM(1131), SITE(16068), t25085, uint32_t(3)); }); })}; invoke(t25082, NM(453), SITE(16069), t25083, uint32_t(1)); }); });
(void)({ const Value t25086 = S44_18005; ({ const Value t25087[] = {({ const Value t25088 = element(l_18009, 1.0); ({ const Value t25089[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t25088, NM(143), SITE(16070), t25089, uint32_t(2)); }); })}; invoke(t25086, NM(453), SITE(16071), t25087, uint32_t(1)); }); });
(void)({ const Value t25090 = S44_18005; ({ const Value t25091[] = {TX(1598), Value((-8.0)), k_18008}; invoke(t25090, NM(1113), SITE(16072), t25091, uint32_t(3)); }); });
(void)({ const Value t25092 = S44_18005; ({ const Value t25093[] = {TX(1421), Value((-10.0)), b_18007, Value(0.6)}; invoke(t25092, NM(1113), SITE(16073), t25093, uint32_t(4)); }); });
(void)({ const double t25094 = 1.0; set(b_18007, NM(1151), Value(t25094), SITE(16074)); t25094; });
(void)({ const double t25095 = 1.0; set(k_18008, NM(990), Value(t25095), SITE(16075)); t25095; });
(void)(co_await Each{({ const Value t25096 = S44_18005; ({ const Value t25097[] = {({ const Value t25098 = S44_18005; ({ const Value t25099[] = {Value(9.0), Value(15.0)}; invoke(t25098, NM(126), SITE(16076), t25099, uint32_t(2)); }); })}; invoke(t25096, NM(1069), SITE(16077), t25097, uint32_t(1)); }); })});
(void)({ const double t25100 = 0.0; set(k_18008, NM(990), Value(t25100), SITE(16078)); t25100; });
(void)(co_await Each{({ const Value t25101 = S44_18005; ({ const Value t25102[] = {Value(function(w1640, "", 0, {S44_18005}, 2)), Value(5.0)}; invoke(t25101, NM(1142), SITE(16079), t25102, uint32_t(2)); }); })});
(void)({ const Value t25103 = S44_18005; ({ const Value t25104[] = {TX(1598), Value((-8.0)), k_18008}; invoke(t25103, NM(1113), SITE(16080), t25104, uint32_t(3)); }); });
(void)({ const Value t25105 = S44_18005; ({ const Value t25106[] = {({ const Value t25107 = element(l_18009, 0.0); ({ const Value t25108[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t25107, NM(143), SITE(16081), t25108, uint32_t(2)); }); })}; invoke(t25105, NM(453), SITE(16082), t25106, uint32_t(1)); }); });
(void)({ const double t25109 = (-1.0); set(k_18008, NM(370), Value(t25109), SITE(16083)); t25109; });
(void)(co_await Each{({ const Value t25110 = k_18008; ({ const Value t25111[] = {Value((num(element(get(S44_18005, NM(603), SITE(16084)), 0.0)) - 3.0)), get(S44_18005, NM(493), SITE(16085)), made(SHAPE(270), {Value(3.0)})}; invoke(t25110, NM(1127), SITE(16086), t25111, uint32_t(3)); }); })});
(void)({ const bool t25112 = true; set(k_18008, NM(1135), Value(t25112), SITE(16087)); t25112; });
Value m3_18010 = ({ const Value t25113 = S44_18005; ({ const Value t25114[] = {TX(1363), TX(9)}; invoke(t25113, NM(1129), SITE(16088), t25114, uint32_t(2)); }); });
(void)({ const Value t25115 = TX(1077); set(m3_18010, NM(84), t25115, SITE(16089)); t25115; });
(void)(co_await Each{({ const Value t25116 = m3_18010; ({ const Value t25117[] = {add(get(S44_18005, NM(7), SITE(16090)), Value(1.5)), get(S44_18005, NM(493), SITE(16091))}; invoke(t25116, NM(1127), SITE(16092), t25117, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25118 = m3_18010; ({ const Value t25119[] = {TX(1382), Value(2.0)}; invoke(t25118, NM(1131), SITE(16093), t25119, uint32_t(2)); }); })});
(void)({ const double t25120 = 0.0; set(b_18007, NM(1151), Value(t25120), SITE(16094)); t25120; });
(void)(co_await Each{({ const Value t25121 = m3_18010; ({ const Value t25122[] = {TX(617), Value(5.0)}; invoke(t25121, NM(1131), SITE(16095), t25122, uint32_t(2)); }); })});
(void)({ const Value t25123 = ({ 0.0; undefined; }); set(m3_18010, NM(84), t25123, SITE(16096)); t25123; });
(void)(co_await Each{({ const Value t25124[] = {S44_18005, m3_18010, b_18007}; call(G.takeIn_7499, undefined, t25124, uint32_t(3)); })});
co_return undefined;
}
Value w1638(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1638(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// toilet 66320
static Sleeper g1673(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18090 = c[0]; Value a2_18091 = c[1]; Value t25567 = c[2]; if (t25567.undef()) t25567 = ({ const Value t25568 = S44_18090; ({ const Value t25569[] = {Value(15.0), Value(40.0)}; invoke(t25568, NM(126), SITE(16416), t25569, uint32_t(2)); }); }); Value secs2_18092 = t25567; 
(void)(co_await Each{({ const Value t25570 = a2_18091; ({ const Value t25571[] = {get(G.WC_2107, NM(1073), SITE(16417)), get(G.Z_2151, NM(621), SITE(16418))}; invoke(t25570, NM(1127), SITE(16419), t25571, uint32_t(2)); }); })});
(void)({ const Value t25572 = S44_18090; ({ const Value t25573[] = {TX(1580), Value((-26.0)), a2_18091}; invoke(t25572, NM(1113), SITE(16420), t25573, uint32_t(3)); }); });
(void)({ const bool t25574 = true; set(a2_18091, NM(1158), Value(t25574), SITE(16421)); t25574; });
(void)({ const Value t25575 = S44_18090; ({ const Value t25576[] = {TX(1617), Value((-28.0)), ({ const Value t25577[] = {S44_18090}; call(G.wc_2142, undefined, t25577, uint32_t(1)); }), Value((num(secs2_18092) * 0.8))}; invoke(t25575, NM(1113), SITE(16422), t25576, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25578 = S44_18090; ({ const Value t25579[] = {secs2_18092}; invoke(t25578, NM(1069), SITE(16423), t25579, uint32_t(1)); }); })});
(void)({ const bool t25580 = false; set(a2_18091, NM(1158), Value(t25580), SITE(16424)); t25580; });
(void)({ const Value t25581 = S44_18090; ({ const Value t25582[] = {TX(1618), Value((-24.0)), a2_18091}; invoke(t25581, NM(1113), SITE(16425), t25582, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25583 = a2_18091; ({ const Value t25584[] = {TX(1133), Value(1.6), made(SHAPE(272), {Value((-1.0))})}; invoke(t25583, NM(1131), SITE(16426), t25584, uint32_t(3)); }); })});
co_return undefined;
}
Value w1673(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1673(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69065
Value w1868(const Call& c) { (void)c;     Value a2_18696 = c[0]; 
(void)({ const Value t29348 = ({ 0.0; undefined; }); set(a2_18696, NM(84), t29348, SITE(18830)); t29348; });
(void)({ const Value t29349 = a2_18696; const Value t29351 = get(t29349, NM(7), SITE(18831)); const double t29352 = (num(t29351) - 1.4); set(t29349, NM(7), Value(t29352), SITE(18832)); t29352; });
return undefined;
}
// q3 80654
Value f2230(Value p_21719, Value u_21720, double b_21717) { Globals& G = *now_; 
return ({ const Value t35335[] = {({ const Value t35336[] = {element(p_21719, 0.0), Value((num(element(u_21720, 0.0)) * 0.86)), Value(b_21717)}; call(G.mix3_265, undefined, t35336, uint32_t(3)); }), ({ const Value t35337[] = {element(p_21719, 1.0), Value(((num(element(u_21720, 1.0)) * 0.7) + 0.004)), Value(b_21717)}; call(G.mix3_265, undefined, t35337, uint32_t(3)); }), ({ const Value t35338[] = {element(p_21719, 2.0), Value(Jmin(num(element(u_21720, 2.0)), (-0.034))), Value(b_21717)}; call(G.mix3_265, undefined, t35338, uint32_t(3)); })}; call(G.rgb7_2566, undefined, t35335, uint32_t(3)); });
}
// in_ 83541
Value f2351(double u_23054, Value at__23020, Value n3_22998, Value E2_23007, Box* land2_22039, Value b_23003, double turn9_23011, Box* f3_22042, Box* dz_22034, Box* WX_22080, Value FRONT4_22171) { Globals& G = *now_; 
Value p__23055 = f2350(Value(u_23054), n3_22998, E2_23007, land2_22039, b_23003, turn9_23011, f3_22042, dz_22034, WX_22080, FRONT4_22171);
return ({ const Value t38783 = p__23055; !truthy(t38783) ? t38783 : ({ const Value t38781 = get(G.ROCK_2626, NM(117), SITE(24658)); ({ const Value t38782[] = {Value(function(w2352, "", 1, {p__23055}, 2))}; invoke(t38781, NM(73), SITE(24659), t38782, uint32_t(1)); }); }); });
}
// function 83974
Value w2388(const Call& c) { (void)c;   Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39546 = c2_22021->v; invoke(t39546, NM(204), SITE(25142), nullptr, uint32_t(0)); });
}
// tall2 85384
double f2478(Value X_23983, Value g_23973, double m3_23977) { 
return ((0.78 * num(({ const Value t41418 = g_23973; ({ const Value t41419[] = {X_23983}; invoke(t41418, NM(145), SITE(26225), t41419, uint32_t(1)); }); }))) * m3_23977);
}
// street9 85701
Value f2509(Value t_24177, Box* near15_22173, Box* X0_22157, Box* X1_22158, Box* f3_22042, Box* dz_22034, Box* smear_22123, Box* PX_22057, Box* PY_22058, Value world_22023, Box* L5_22079, Box* glare2_22096, Box* thick_22098, Box* line10_22118, Box* c2_22021, Box* mo_22028, Box* carX_22052, Box* s2_22044, Box* yh_22054, Box* H0_22051, Value st6_22024, Box* keep4_22133, Box* big4_22126, Box* turn8_22038, Box* sunX_22063, Box* view10_22059, Box* along4_22253, Box* inTunnel_22139, Value box11_22022, Box* right2_22056, Box* land2_22039, Box* v_22031, Box* vel_22030, Box* k_22041, Box* bot_22055, Box* pale2_22117, Box* white2_22073, Box* here3_22049, Box* here__22077, Box* time_22036, Box* sky3_22060, Box* lamps4_22092, Box* lampK_22089, Box* win3_22101, Box* hour_22097, Box* dew_22125, Box* doy_22068, Box* sunEl_22061, Box* bare6_22070, Box* autumn2_22069, Box* snow2_22071, Box* ra_22074, Box* rb_22075, Box* rt_22076, Box* RG_22035, Box* now4_22104, Box* own9_22029, Box* len3_22040, Box* water5_22138, Box* seaNow_22147, Box* FARS2_22152, Box* motor_22153, Box* tone3_22122, Box* across4_22205, Box* airy2_22120, Box* frost_22112, Box* dry6_22113, Box* ground8_22115, Box* rock3_22116, Box* ride6_22290, Box* veh_22292, Box* folk4_22246, Box* lives_22242, Box* herd_22250, Box* animal_22248, Box* stroll2_22247, Box* looks_22245, Box* dust2_22251, Box* blinkOn_22252, Box* headlamp_22294, Box* clearOf_22180, Box* kit__22129) { Globals& G = *now_; 
{ Box* X_24178 = box(Value((std::ceil((({ Value t41859 = ({ const Value t41858[] = {t_24177, near15_22173->v, Value(20.0)}; call(G.begins_1031, undefined, t41858, uint32_t(3)); }); Jmax(num(t41859), (num(X0_22157->v) - 14.0)); }) / 35.0)) * 35.0)));
for (bool t41857 = false;; t41857 = true) { if (t41857) { X_24178 = box(X_24178->v); (void)(X_24178->v = add(X_24178->v, Value(35.0)));
 } if (!({ Value t41861 = X_24178->v; less(t41861, Value(({ double t41860 = (num(get(t_24177, NM(101), SITE(26463))) - 20.0); Jmin(t41860, num(add(X1_22158->v, Value(14.0)))); })), 0); })) break;
{
Value z_24179 = add(f2615(X_24178->v, world_22023), Value(1.3)); double m3_24180 = (num(f3_22042->v) / num(add(z_24179, dz_22034->v))); double up6_24181 = 8.0; double soft9_24182 = ((num(smear_22123->v) * m3_24180) * 0.35); double q2_24183 = (1.0 / (1.0 + (soft9_24182 / 14.0)));
if (truthy(({ const Value t41862 = near15_22173->v; ({ const Value t41863[] = {Value(function(w2510, "", 1, {Value(reinterpret_cast<uint64_t>(X_24178), 0)}, 2))}; invoke(t41862, NM(73), SITE(26464), t41863, uint32_t(1)); }); }))) {
continue;
}
Value x_24184 = f2571(X_24178->v, z_24179, carX_22052, s2_22044, f3_22042, dz_22034); double y_24185 = f2572(({ const Value t41864 = world_22023; ({ const Value t41865[] = {X_24178->v}; invoke(t41864, NM(42), SITE(26465), t41865, uint32_t(1)); }); }), z_24179, yh_22054, H0_22051, f3_22042, dz_22034); double top3_24186 = (y_24185 - (up6_24181 * m3_24180));
Value on14_24187 = ({ const Value t41866[] = {L5_22079->v, ({ const Value t41867[] = {get(world_22023, NM(492), SITE(26466)), Value(1400.0), Value(Jround((num(X_24178->v) / 35.0)))}; call(G.hash_268, undefined, t41867, uint32_t(3)); })}; call(G.street_2593, undefined, t41866, uint32_t(2)); }); double fall3_24188 = (num(on14_24187) * (0.12 + (0.88 * num(glare2_22096->v))));
if (less(on14_24187, Value(0.01), 1)) {
{
(void)({ Value t41868 = f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); Value t41869 = G.WARM11_2630; f2252(t41868, x_24184, (top3_24186 + 2.0), y_24185, (0.5 * m3_24180), ((6.0 * m3_24180) + soft9_24182), t41869, (((0.02 + (0.42 * num(thick_22098->v))) * fall3_24188) * q2_24183)); });
}
}
(void)({ Value t41873 = c2_22021->v; ({ const Value t41872 = ({ const Value t41870[] = {({ const Value t41871[] = {line10_22118->v, G.WHITE10_2631, Value(0.15)}; call(G.mixc3_2555, undefined, t41871, uint32_t(3)); }), Value((0.8 * q2_24183))}; call(G.css2_2554, undefined, t41870, uint32_t(2)); }); set(t41873, NM(289), t41872, SITE(26467)); t41872; }); });
(void)({ const double t41874 = (1.5 + (soft9_24182 * 0.3)); set(c2_22021->v, NM(290), Value(t41874), SITE(26468)); t41874; });
(void)({ const Value t41875 = c2_22021->v; invoke(t41875, NM(119), SITE(26469), nullptr, uint32_t(0)); });
(void)({ const Value t41876 = c2_22021->v; ({ const Value t41877[] = {x_24184, Value(y_24185)}; invoke(t41876, NM(326), SITE(26470), t41877, uint32_t(2)); }); });
(void)({ const Value t41878 = c2_22021->v; ({ const Value t41879[] = {x_24184, Value((top3_24186 + 1.0))}; invoke(t41878, NM(276), SITE(26471), t41879, uint32_t(2)); }); });
(void)({ const Value t41880 = c2_22021->v; invoke(t41880, NM(291), SITE(26472), nullptr, uint32_t(0)); });
(void)({ Value t41886 = c2_22021->v; ({ const Value t41885 = ({ const Value t41881[] = {({ const Value t41882[] = {line10_22118->v, ({ const Value t41883[] = {G.WARM11_2630, G.WHITE10_2631, Value(0.35)}; call(G.mixc3_2555, undefined, t41883, uint32_t(3)); }), on14_24187}; call(G.mixc3_2555, undefined, t41882, uint32_t(3)); }), ({ const Value t41884[] = {Value(q2_24183), Value((0.45 + (0.55 * q2_24183))), on14_24187}; call(G.mix3_265, undefined, t41884, uint32_t(3)); })}; call(G.css2_2554, undefined, t41881, uint32_t(2)); }); set(t41886, NM(27), t41885, SITE(26473)); t41885; }); });
(void)({ const Value t41887 = c2_22021->v; ({ const Value t41888[] = {Value(((num(x_24184) - (0.7 * m3_24180)) - (soft9_24182 / 2.0))), Value(top3_24186), Value(((1.4 * m3_24180) + soft9_24182)), Value(2.4)}; invoke(t41887, NM(46), SITE(26474), t41888, uint32_t(4)); }); });
if (less(on14_24187, Value(0.01), 1)) {
(void)({ Value t41889 = f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); f2251(t41889, x_24184, top3_24186, (7.0 * m3_24180), G.WARM11_2630, ((0.75 * fall3_24188) * q2_24183)); });
}
if (less(on14_24187, Value(0.05), 1)) {
(void)({ Value t41891; t41891 = ({ const Value t41892 = mo_22028->v; if (t41892.none()) goto L41890; ({ const Value t41893[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), x_24184, Value((top3_24186 + 1.2)), Value(m3_24180), G.WARM11_2630, on14_24187}; invoke(t41892, NM(133), SITE(26475), t41893, uint32_t(6)); }); }); L41890: t41891; });
}
}
} }
return undefined;
}
// wetter 82700
Value f2653(Value k2_24939, Value R6_24896, Box* land2_22039, Box* n3_24890, Box* f3_22042, double i0_24893, Value R22_24927, double u2_24931, double q2_24932) { 
return ({ const Value t43463 = f2651(k2_24939, R6_24896, land2_22039, n3_24890, f3_22042, i0_24893); truthy(t43463) ? t43463 : f2652(k2_24939, R22_24927, land2_22039, n3_24890, f3_22042, u2_24931, q2_24932); });
}
Value w2653(const Call& c) { (void)c; const Value R6_24896 = c.fn->held_()[0]; Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_24890 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_24893 = num(c.fn->held_()[4]); const Value R22_24927 = c.fn->held_()[5]; const double u2_24931 = num(c.fn->held_()[6]); const double q2_24932 = num(c.fn->held_()[7]); return Value(f2653(c[0], R6_24896, land2_22039, n3_24890, f3_22042, i0_24893, R22_24927, u2_24931, q2_24932)); }
// function 90172
Value w2797(const Call& c) { Globals& G = *now_; (void)c;   const double X_25782 = num(c.fn->held_()[0]);  Value q2_25783 = c[0]; Value i_25784 = c[1]; 
return Value(Jmin(num(q2_25783), num(({ const Value t44934[] = {Value(({ double t44936 = (num(get(i_25784, NM(103), SITE(28524))) - X_25782); Jmax(t44936, (X_25782 - num(({ const Value t44935 = get(i_25784, NM(101), SITE(28525)); truthy(t44935) ? t44935 : get(i_25784, NM(103), SITE(28526)); })))); })), Value(55.0), Value(130.0)}; call(G.ease_267, undefined, t44934, uint32_t(3)); }))));
}
// rounds 91677
Value f2838(Value K2_26065, Value n3_26066, Value z_26067, Value i0_26068, Value N8_26069, Value x02_26070, Value dx_26071, Value SP_26072, Value Y_26073) { Globals& G = *now_; 
const Value t45593 = K2_26065; needObject(t45593); Value c2_26074 = get(t45593, NM(186), SITE(28897)); Value css12_26075 = get(t45593, NM(555), SITE(28898)); Value L5_26076 = get(t45593, NM(207), SITE(28899)); Value sd_26077 = get(get(K2_26065, NM(500), SITE(28900)), NM(492), SITE(28901)); Value z2_26078 = element(made(SHAPE(509), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0)}), z_26067); Value G22_26079 = element(made(SHAPE(509), {Value(1500.0), Value(900.0), Value(620.0), Value(420.0), Value(330.0)}), z_26067);
if (!truthy(z2_26078)) {
return undefined;
}
Value on14_26080 = ({ const Value t45594[] = {K2_26065, TX(2098)}; call(G.share3_2893, undefined, t45594, uint32_t(2)); }); double zc_26081 = (num(add(z_26067, z2_26078)) / 2.0); double m3_26082 = ({ Value t45595 = get(K2_26065, NM(116), SITE(28902)); (num(t45595) / num(add(Value(zc_26081), get(K2_26065, NM(587), SITE(28903))))); }); Value green5_26083 = ({ const Value t45596[] = {({ double t45597 = (num(get(get(K2_26065, NM(268), SITE(28904)), NM(174), SITE(28905))) / 24.0); add(Value(t45597), get(get(K2_26065, NM(500), SITE(28906)), NM(629), SITE(28907))); }), Value(90.0), Value(130.0)}; call(G.ease_267, undefined, t45596, uint32_t(3)); });
(void)({ green5_26083; undefined; });
{ Box* j_26084 = box(Value((std::floor(((num(i0_26068) * num(dx_26071)) / num(G22_26079))) - 1.0)));
for (bool t45598 = false;; t45598 = true) { if (t45598) { j_26084 = box(j_26084->v); (j_26084->v = Value((num(j_26084->v) + 1.0)));
 } if (!({ Value t45599 = j_26084->v; less(t45599, Value((std::ceil(((num(add(i0_26068, N8_26069)) * num(dx_26071)) / num(G22_26079))) + 1.0)), 2); })) break;
{
double X_26086 = (num(({ Value t45600 = add(j_26084->v, Value(0.5)); add(t45600, Value((0.3 * (num(f2839(1.0, sd_26077, j_26084, n3_26066)) - 0.5)))); })) * num(G22_26079));
if ((less(f2839(0.0, sd_26077, j_26084, n3_26066), Value(0.74), 1) || less(({ const Value t45601[] = {Value(X_26086)}; call(on14_26080, undefined, t45601, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double R6_26087 = (num(G22_26079) * 0.42); Value x_26088 = ({ const Value t45602 = K2_26065; ({ const Value t45603[] = {Value(X_26086), Value(zc_26081)}; invoke(t45602, NM(592), SITE(28908), t45603, uint32_t(2)); }); }); Value y02_26089 = ({ const Value t45604 = K2_26065; ({ const Value t45605[] = {({ const Value t45606 = get(K2_26065, NM(104), SITE(28909)); ({ const Value t45607[] = {Value(X_26086), z_26067}; invoke(t45606, NM(81), SITE(28910), t45607, uint32_t(2)); }); }), z_26067}; invoke(t45604, NM(593), SITE(28911), t45605, uint32_t(2)); }); }); Value y12_26090 = ({ const Value t45608 = K2_26065; ({ const Value t45609[] = {({ const Value t45610 = get(K2_26065, NM(104), SITE(28912)); ({ const Value t45611[] = {Value(X_26086), z2_26078}; invoke(t45610, NM(81), SITE(28913), t45611, uint32_t(2)); }); }), z2_26078}; invoke(t45608, NM(593), SITE(28914), t45609, uint32_t(2)); }); }); double ry_26091 = Jmax(1.2, ((num(y12_26090) - num(y02_26089)) * 0.44)); double y_26092 = (num(add(y02_26089, y12_26090)) / 2.0);
if ((({ Value t45612 = add(x_26088, Value((R6_26087 * m3_26082))); less(t45612, get(get(K2_26065, NM(476), SITE(28915)), NM(7), SITE(28916)), 0); }) || ({ double t45613 = (num(x_26088) - (R6_26087 * m3_26082)); less(Value(t45613), get(K2_26065, NM(595), SITE(28917)), 1); }))) {
continue;
}
Value q2_26093 = ({ Value t45614 = listed({listed({Value(96.0), Value(142.0), Value(58.0)}), listed({Value(116.0), Value(152.0), Value(62.0)}), listed({Value(150.0), Value(156.0), Value(84.0)}), listed({Value(84.0), Value(128.0), Value(54.0)})}); element(t45614, double(i32((num(f2839(2.0, sd_26077, j_26084, n3_26066)) * 4.0)) | i32(0.0))); });
(void)({ const Value t45615 = c2_26074; invoke(t45615, NM(35), SITE(28918), nullptr, uint32_t(0)); });
(void)({ const Value t45616 = c2_26074; invoke(t45616, NM(119), SITE(28919), nullptr, uint32_t(0)); });
(void)({ const Value t45617 = c2_26074; ({ const Value t45618[] = {x_26088, Value(y_26092), Value((R6_26087 * m3_26082)), Value(ry_26091), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t45617, NM(324), SITE(28920), t45618, uint32_t(7)); }); });
(void)({ const Value t45626 = ({ const Value t45619[] = {({ const Value t45620 = K2_26065; ({ const Value t45621[] = {Value(zc_26081), ({ const Value t45622 = K2_26065; ({ const Value t45623[] = {({ const Value t45624 = L5_26076; ({ const Value t45625[] = {q2_26093}; invoke(t45624, NM(193), SITE(28921), t45625, uint32_t(1)); }); }), Value(0.8)}; invoke(t45622, NM(584), SITE(28922), t45623, uint32_t(2)); }); })}; invoke(t45620, NM(372), SITE(28923), t45621, uint32_t(2)); }); }), Value(0.9)}; call(css12_26075, undefined, t45619, uint32_t(2)); }); set(c2_26074, NM(27), t45626, SITE(28924)); t45626; });
(void)({ const Value t45627 = c2_26074; invoke(t45627, NM(204), SITE(28925), nullptr, uint32_t(0)); });
if ((less(f2839(3.0, sd_26077, j_26084, n3_26066), Value(0.5), 0) && (ry_26091 > 3.0))) {
{
(void)({ const Value t45628 = c2_26074; invoke(t45628, NM(121), SITE(28926), nullptr, uint32_t(0)); });
(void)({ const Value t45629 = c2_26074; invoke(t45629, NM(119), SITE(28927), nullptr, uint32_t(0)); });
{ double e_26095 = 1.0;
for (; (e_26095 < 6.0); (e_26095 = (e_26095 + 1.0))) {
{
double yy_26096 = ((y_26092 - ry_26091) + (((2.0 * ry_26091) * e_26095) / 6.0));
(void)({ const Value t45631 = c2_26074; ({ const Value t45632[] = {Value((num(x_26088) - (R6_26087 * m3_26082))), Value(yy_26096), Value(((2.0 * R6_26087) * m3_26082)), Value(Jmax(0.7, (ry_26091 * 0.12)))}; invoke(t45631, NM(120), SITE(28928), t45632, uint32_t(4)); }); });
}
} }
(void)({ const Value t45640 = ({ const Value t45633[] = {({ const Value t45634 = K2_26065; ({ const Value t45635[] = {Value(zc_26081), ({ const Value t45636 = K2_26065; ({ const Value t45637[] = {({ const Value t45638 = L5_26076; ({ const Value t45639[] = {listed({Value(171.0), Value(171.0), Value(115.0)})}; invoke(t45638, NM(193), SITE(28929), t45639, uint32_t(1)); }); }), Value(0.8)}; invoke(t45636, NM(584), SITE(28930), t45637, uint32_t(2)); }); })}; invoke(t45634, NM(372), SITE(28931), t45635, uint32_t(2)); }); }), Value(0.5)}; call(css12_26075, undefined, t45633, uint32_t(2)); }); set(c2_26074, NM(27), t45640, SITE(28932)); t45640; });
(void)({ const Value t45641 = c2_26074; invoke(t45641, NM(204), SITE(28933), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45642 = c2_26074; invoke(t45642, NM(40), SITE(28934), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 92111
Value w2883(const Call& c) { (void)c;     Value q2_26389 = c[0]; 
return Value(equal(get(q2_26389, NM(83), SITE(29262)), TX(492)));
}
// road2 99604
Value w3030(const Call& c) { Globals& G = *now_; (void)c;     Value K2_27415 = c[0]; const Value t48547 = c[1]; needObject(t48547); Value A3_27416 = get(t48547, NM(1502), SITE(30641)); Value N8_27417 = get(t48547, NM(529), SITE(30642)); Value M7_27418 = get(t48547, NM(1416), SITE(30643)); Value X0_27419 = get(t48547, NM(498), SITE(30644)); Value dX_27420 = get(t48547, NM(1414), SITE(30645)); Value P15_27421 = get(t48547, NM(876), SITE(30646)); 
const Value t48548 = K2_27415; needObject(t48548); Value c2_27422 = get(t48548, NM(186), SITE(30647)); Value css12_27423 = get(t48548, NM(555), SITE(30648)); Value mixc18_27424 = get(t48548, NM(556), SITE(30649)); Value L5_27425 = get(t48548, NM(207), SITE(30650)); Value PX_27426 = get(t48548, NM(592), SITE(30651)); Value PY_27427 = get(t48548, NM(593), SITE(30652)); Value world_27428 = get(t48548, NM(500), SITE(30653)); Value sandy2_27429 = get(K2_27415, NM(640), SITE(30654)); Value wet7_27430 = get(get(K2_27415, NM(501), SITE(30655)), NM(754), SITE(30656)); Value base11_27431 = ({ const Value t48549[] = {sandy2_27429, get(L5_27425, NM(104), SITE(30657)), Value((0.25 * num(get(L5_27425, NM(65), SITE(30658)))))}; call(mixc18_27424, undefined, t48549, uint32_t(3)); }); Value X1_27432 = add(X0_27419, Value((num(M7_27418) * num(dX_27420)))); Value sd_27433 = get(world_27428, NM(492), SITE(30659));
(void)({ N8_27417; undefined; });
Value has10_27435 = ({ const Value t48552 = get(({ Value t48550 = get(K2_27415, NM(646), SITE(30660)); element(t48550, get(K2_27415, NM(647), SITE(30661))); }), NM(731), SITE(30662)); truthy(t48552) ? t48552 : get(({ Value t48551 = get(K2_27415, NM(646), SITE(30663)); element(t48551, get(K2_27415, NM(649), SITE(30664))); }), NM(731), SITE(30665)); });
if (truthy(has10_27435)) {
{
Value a2_27442 = null;

{ double i_27458 = 0.0;
for (; less(Value(i_27458), M7_27418, 2); (void)(i_27458 = (i_27458 + 2.0))) {
{
Value X_27459 = add(X0_27419, Value((i_27458 * num(dX_27420)))); bool g_27460 = f3031(X_27459, world_27428, K2_27415);
if ((g_27460 && equal(a2_27442, null))) {
(void)(a2_27442 = X_27459);
}
if ((!g_27460 && !equal(a2_27442, null))) {
{
(void)f3033(a2_27442, X_27459, dX_27420, c2_27422, X0_27419, M7_27418, PX_27426, A3_27416, K2_27415, css12_27423, mixc18_27424, base11_27431, L5_27425, sd_27433, PY_27427, world_27428);
(void)(a2_27442 = null);
}
}
}
} }
if (!equal(a2_27442, null)) {
(void)f3033(a2_27442, X1_27432, dX_27420, c2_27422, X0_27419, M7_27418, PX_27426, A3_27416, K2_27415, css12_27423, mixc18_27424, base11_27431, L5_27425, sd_27433, PY_27427, world_27428);
}
}
}
double dryness_27437 = ({ double t48557 = (truthy(({ const Value t48556 = get(({ Value t48554 = get(K2_27415, NM(646), SITE(30666)); element(t48554, get(K2_27415, NM(647), SITE(30667))); }), NM(744), SITE(30668)); truthy(t48556) ? t48556 : get(({ Value t48555 = get(K2_27415, NM(646), SITE(30669)); element(t48555, get(K2_27415, NM(649), SITE(30670))); }), NM(744), SITE(30671)); })) ? 1.0 : 0.55); (t48557 * (1.0 - (0.7 * num(wet7_27430)))); });
for (Walk t48558(listed({listed({Value(1.0), Value(0.0), Value(0.5)}), listed({Value((-1.0)), Value(24.45), Value(0.0)})})); t48558.next();) { const Value t48559 = listOf(t48558.now()); Value side8_27461 = element(t48559, 0.0); Value off3_27462 = element(t48559, 1.0); Value w0_27463 = element(t48559, 2.0);
{
(void)({ const Value t48560 = c2_27422; invoke(t48560, NM(119), SITE(30672), nullptr, uint32_t(0)); });
Value l_27464 = Value(array());
{ double X_27465 = (std::floor((num(X0_27419) / 3.0)) * 3.0);
for (; ({ double t48562 = X_27465; less(Value(t48562), add(X1_27432, Value(3.0)), 2); }); (void)(X_27465 = (X_27465 + 3.0))) {
{
double k_27466 = double(i32(num(({ const Value t48563[] = {Value(((X_27465 - num(X0_27419)) / num(dX_27420))), Value(0.0), M7_27418}; call(G.clamp4_264, undefined, t48563, uint32_t(3)); }))) | i32(0.0)); double q2_27467 = (Jmax(0.0, ({ double t48566 = (0.35 + (0.9 * num(({ const Value t48564[] = {sd_27433, Value((less(side8_27461, Value(0.0), 1) ? 1833.0 : 1834.0)), Value((X_27465 / 26.0))}; call(G.noise_269, undefined, t48564, uint32_t(3)); })))); (t48566 + (0.8 * Jmax(0.0, num(({ const Value t48565[] = {sd_27433, Value(1835.0), Value((X_27465 / 210.0))}; call(G.noise_269, undefined, t48565, uint32_t(3)); }))))); })) * dryness_27437); Value z_27468 = (less(side8_27461, Value(0.0), 1) ? add(element(A3_27416, k_27466), w0_27463) : off3_27462);
(void)({ const Value t48567 = l_27464; ({ const Value t48568[] = {listed({Value(X_27465), z_27468, Value(q2_27467)})}; invoke(t48567, NM(2), SITE(30673), t48568, uint32_t(1)); }); });
}
} }
(void)({ const Value t48569 = l_27464; ({ const Value t48570[] = {Value(function(w3034, "", 2, {c2_27422, PX_27426, PY_27427, world_27428}, 2))}; invoke(t48569, NM(21), SITE(30674), t48570, uint32_t(1)); }); });
{ double i_27472 = (num(lengthOf(l_27464, SITE(30675))) - 1.0);
for (; (i_27472 >= 0.0); (i_27472 = (i_27472 - 1.0))) {
{
const Value t48572 = listOf(element(l_27464, i_27472)); Value X_27473 = element(t48572, 0.0); Value z_27474 = element(t48572, 1.0); Value q2_27475 = element(t48572, 2.0);
(void)({ const Value t48573 = c2_27422; ({ const Value t48574[] = {({ const Value t48575[] = {X_27473, Value((num(z_27474) - (num(side8_27461) * num(add(Value((num(q2_27475) * 1.3)), w0_27463)))))}; call(PX_27426, undefined, t48575, uint32_t(2)); }), f3032(X_27473, Value((num(z_27474) - (num(side8_27461) * num(add(Value((num(q2_27475) * 1.3)), w0_27463))))), PY_27427, world_27428)}; invoke(t48573, NM(276), SITE(30676), t48574, uint32_t(2)); }); });
}
} }
(void)({ const Value t48576 = c2_27422; invoke(t48576, NM(277), SITE(30677), nullptr, uint32_t(0)); });
(void)({ const Value t48578 = ({ const Value t48577[] = {base11_27431, Value(0.82)}; call(css12_27423, undefined, t48577, uint32_t(2)); }); set(c2_27422, NM(27), t48578, SITE(30678)); t48578; });
(void)({ const Value t48579 = c2_27422; invoke(t48579, NM(204), SITE(30679), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t48582 = ({ const Value t48581 = get(({ Value t48580 = get(K2_27415, NM(646), SITE(30680)); element(t48580, get(K2_27415, NM(647), SITE(30681))); }), NM(744), SITE(30682)); !truthy(t48581) ? t48581 : Value(less(get(get(K2_27415, NM(501), SITE(30683)), NM(600), SITE(30684)), Value(4.4), 1)); }); !truthy(t48582) ? t48582 : Value(less(wet7_27430, Value(0.2), 0)); }))) {
{
(void)({ const Value t48586 = ({ const Value t48583[] = {({ const Value t48584[] = {base11_27431, G.WHITE12_3085, Value(0.2)}; call(mixc18_27424, undefined, t48584, uint32_t(3)); }), Value((0.16 * num(({ const Value t48585[] = {Value(((num(get(get(K2_27415, NM(501), SITE(30685)), NM(600), SITE(30686))) - 4.0) / 4.0))}; call(G.clamp4_264, undefined, t48585, uint32_t(1)); }))))}; call(css12_27423, undefined, t48583, uint32_t(2)); }); set(c2_27422, NM(289), t48586, SITE(30687)); t48586; });
(void)({ const double t48587 = 1.6; set(c2_27422, NM(290), Value(t48587), SITE(30688)); t48587; });
(void)({ const Value t48588 = c2_27422; invoke(t48588, NM(119), SITE(30689), nullptr, uint32_t(0)); });
{ double e_27476 = 0.0;
for (; (e_27476 < 14.0); (e_27476 = (e_27476 + 1.0))) {
{
double v_27477 = (({ double t48591 = Jsign(({ const double t48590 = (-num(get(get(K2_27415, NM(501), SITE(30690)), NM(578), SITE(30691)))); truthy(t48590) ? t48590 : (-1.0); })); (t48591 * num(get(get(K2_27415, NM(501), SITE(30692)), NM(600), SITE(30693)))); }) * 1.6); double L__27478 = (num(X1_27432) - num(X0_27419)); Value X_27479 = add(X0_27419, Value(Jmod((Jmod(({ double t48592 = ((e_27476 * 7.77) * 13.0); (t48592 + (num(get(K2_27415, NM(502), SITE(30694))) * v_27477)); }), L__27478) + L__27478), L__27478))); double z_27480 = (25.5 + (9.0 * num(({ const Value t48593[] = {Value(e_27476), Value(5.0)}; call(G.hash_268, undefined, t48593, uint32_t(2)); }))));
{ double q2_27481 = 0.0;
for (; (q2_27481 <= 6.0); (q2_27481 = (q2_27481 + 1.0))) {
(void)({ const Value t48595 = c2_27422; const Value t48596 = element(t48595, (truthy(q2_27481) ? TX(257) : TX(258))); ({ const Value t48597[] = {({ const Value t48598[] = {add(X_27479, Value((q2_27481 * 1.2))), Value((z_27480 + (0.5 * std::sin(({ double t48600 = ({ double t48599 = q2_27481; (t48599 + e_27476); }); (t48600 + (num(get(K2_27415, NM(502), SITE(30695))) * 2.0)); })))))}; call(PX_27426, undefined, t48598, uint32_t(2)); }), Value((num(f3032(X_27479, Value(z_27480), PY_27427, world_27428)) - 1.0))}; call(t48596, t48595, t48597, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t48601 = c2_27422; invoke(t48601, NM(291), SITE(30696), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sunshade 99920
Value w3044(const Call& c) { (void)c;     Value S44_27538 = c[0]; Value x_27539 = c[1]; Value col_27540 = c[2]; Value t48749 = c[3]; if (t48749.undef()) t48749 = Value(object()); const Value t48750 = t48749; needObject(t48750); Value t48751 = get(t48750, NM(140), SITE(30779)); if (t48751.undef()) t48751 = Value(2.35); Value h4_27541 = t48751; Value t48752 = get(t48750, NM(4), SITE(30780)); if (t48752.undef()) t48752 = Value(1.35); Value w_27542 = t48752; Value two11_27543 = get(t48750, NM(760), SITE(30781)); 
const Value t48753 = S44_27538; needObject(t48753); Value P15_27544 = get(t48753, NM(876), SITE(30782)); Value mat5_27545 = get(t48753, NM(559), SITE(30783));
(void)({ const Value t48754 = P15_27544; ({ const Value t48755[] = {listed({listed({listed({x_27539, Value(0.0)}), listed({x_27539, h4_27541})})}), get(S44_27538, NM(190), SITE(30784)), Value(1.3)}; invoke(t48754, NM(210), SITE(30785), t48755, uint32_t(3)); }); });
Value e_27546 = listed({listed({Value((num(x_27539) - num(w_27542))), Value((num(h4_27541) - 0.52))}), listed({Value((num(x_27539) - (num(w_27542) * 0.62))), Value((num(h4_27541) - 0.12))}), listed({x_27539, add(h4_27541, Value(0.1))}), listed({add(x_27539, Value((num(w_27542) * 0.62))), Value((num(h4_27541) - 0.12))}), listed({add(x_27539, w_27542), Value((num(h4_27541) - 0.52))}), listed({add(x_27539, Value((num(w_27542) * 0.5))), Value((num(h4_27541) - 0.44))}), listed({x_27539, Value((num(h4_27541) - 0.54))}), listed({Value((num(x_27539) - (num(w_27542) * 0.5))), Value((num(h4_27541) - 0.44))})});
(void)({ const Value t48756 = P15_27544; ({ const Value t48757[] = {e_27546, ({ const Value t48758[] = {col_27540}; call(mat5_27545, undefined, t48758, uint32_t(1)); })}; invoke(t48756, NM(562), SITE(30786), t48757, uint32_t(2)); }); });
if (truthy(two11_27543)) {
(void)({ const Value t48759 = P15_27544; ({ const Value t48760[] = {listed({listed({Value((num(x_27539) - (num(w_27542) * 0.34))), Value((num(h4_27541) - 0.48))}), listed({Value((num(x_27539) - (num(w_27542) * 0.2))), Value((num(h4_27541) - 0.02))}), listed({x_27539, add(h4_27541, Value(0.1))}), listed({add(x_27539, Value((num(w_27542) * 0.2))), Value((num(h4_27541) - 0.02))}), listed({add(x_27539, Value((num(w_27542) * 0.34))), Value((num(h4_27541) - 0.48))}), listed({x_27539, Value((num(h4_27541) - 0.54))})}), ({ const Value t48761[] = {two11_27543}; call(mat5_27545, undefined, t48761, uint32_t(1)); }), Value(false)}; invoke(t48759, NM(562), SITE(30787), t48760, uint32_t(3)); }); });
}
return undefined;
}
// r4 102903
Value f3139(double n3_28299, double id_28290) { Globals& G = *now_; 
return ({ const Value t50438[] = {Value(id_28290), Value(n3_28299), Value(91.0)}; call(G.hash_268, undefined, t50438, uint32_t(3)); });
}
// house3 103026
Value f3149(Value K2_28373, Value P15_28374, Value r4_28375, Value mat5_28376, Value i_28377, double W9_28378, Value X_28379) { Globals& G = *now_; 
const Value t50480 = K2_28373; needObject(t50480); Value L5_28380 = get(t50480, NM(207), SITE(31816)); double fl_28381 = (1.0 + double(i32((Jpow(num(({ const Value t50481[] = {Value(1.0)}; call(r4_28375, undefined, t50481, uint32_t(1)); })), 0.8) * 4.2)) | i32(0.0))); double H0_28382 = 3.5; double h4_28383 = 3.05; double top3_28384 = (H0_28382 + ((fl_28381 - 1.0) * h4_28383)); Value wall6_28385 = ({ const Value t50482[] = {({ Value t50484 = G.WASH_3222; element(t50484, double(i32((num(({ const Value t50483[] = {Value(2.0)}; call(r4_28375, undefined, t50483, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_28376, undefined, t50482, uint32_t(1)); }); Value trim2_28386 = ({ const Value t50485[] = {({ Value t50487 = listed({listed({Value(224.0), Value(218.0), Value(200.0)}), listed({Value(188.0), Value(152.0), Value(104.0)}), listed({Value(120.0), Value(146.0), Value(152.0)})}); element(t50487, double(i32((num(({ const Value t50486[] = {Value(3.0)}; call(r4_28375, undefined, t50486, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28376, undefined, t50485, uint32_t(1)); }); Value dark5_28387 = ({ const Value t50488[] = {listed({Value(64.0), Value(58.0), Value(54.0)})}; call(mat5_28376, undefined, t50488, uint32_t(1)); }); bool big4_28388 = less(get(P15_28374, NM(302), SITE(31817)), Value(5.0), 1); double t_28389 = Jmod((Jmod(num(get(get(K2_28373, NM(268), SITE(31818)), NM(174), SITE(31819))), 24.0) + 24.0), 24.0); bool open11_28390 = ((t_28389 > (5.6 - (1.5 * num(({ const Value t50489[] = {Value(4.0)}; call(r4_28375, undefined, t50489, uint32_t(1)); }))))) && (t_28389 < (21.0 + (3.0 * num(({ const Value t50490[] = {Value(5.0)}; call(r4_28375, undefined, t50490, uint32_t(1)); })))))); Value col_28391 = ({ Value t50493 = G.NEON3_3169; element(t50493, ({ Value t50492 = G.COLS3_3170; element(t50492, double(i32((num(({ const Value t50491[] = {Value(6.0)}; call(r4_28375, undefined, t50491, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double w_28392 = (W9_28378 + 0.03); double k5_28393 = double(i32((num(({ const Value t50494[] = {Value(26.0)}; call(r4_28375, undefined, t50494, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (((fl_28381 == 1.0) && less(({ const Value t50495[] = {Value(7.0)}; call(r4_28375, undefined, t50495, uint32_t(1)); }), Value(0.5), 0))) {
{
(void)({ const Value t50496 = P15_28374; ({ const Value t50497[] = {Value(0.0), Value(0.0), Value(w_28392), Value(2.8), wall6_28385}; invoke(t50496, NM(476), SITE(31820), t50497, uint32_t(5)); }); });
(void)({ const Value t50498 = P15_28374; ({ const Value t50499[] = {listed({listed({Value((-0.2)), Value(2.6)}), listed({Value(0.5), Value(4.6)}), listed({Value((w_28392 - 0.5)), Value(4.6)}), listed({Value((w_28392 + 0.2)), Value(2.6)})}), ({ const Value t50500[] = {listed({Value(150.0), Value(84.0), Value(62.0)})}; call(mat5_28376, undefined, t50500, uint32_t(1)); })}; invoke(t50498, NM(562), SITE(31821), t50499, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t50501 = P15_28374; ({ const Value t50502[] = {Value(0.0), Value(0.0), Value(w_28392), Value(top3_28384), wall6_28385}; invoke(t50501, NM(476), SITE(31822), t50502, uint32_t(5)); }); });
(void)({ const Value t50503 = P15_28374; ({ const Value t50504[] = {Value((-0.05)), Value((top3_28384 - 0.1)), Value((w_28392 + 0.1)), Value(0.55), trim2_28386}; invoke(t50503, NM(476), SITE(31823), t50504, uint32_t(5)); }); });
if (less(({ const Value t50505[] = {Value(8.0)}; call(r4_28375, undefined, t50505, uint32_t(1)); }), Value(0.55), 0)) {
{
(void)({ const Value t50506 = P15_28374; ({ const Value t50507[] = {Value((w_28392 * 0.55)), Value((top3_28384 + 0.45)), Value(1.5), Value(1.1), ({ const Value t50508[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(mat5_28376, undefined, t50508, uint32_t(1)); })}; invoke(t50506, NM(476), SITE(31824), t50507, uint32_t(5)); }); });
(void)({ const Value t50509 = P15_28374; ({ const Value t50510[] = {listed({listed({listed({Value((w_28392 * 0.6)), Value(top3_28384)}), listed({Value((w_28392 * 0.6)), Value((top3_28384 + 0.5))})}), listed({listed({Value(((w_28392 * 0.6) + 1.2)), Value(top3_28384)}), listed({Value(((w_28392 * 0.6) + 1.2)), Value((top3_28384 + 0.5))})})})}; invoke(t50509, NM(210), SITE(31825), t50510, uint32_t(1)); }); });
}
} else {
if (less(({ const Value t50511[] = {Value(8.0)}; call(r4_28375, undefined, t50511, uint32_t(1)); }), Value(0.8), 0)) {
{
(void)({ const Value t50512 = P15_28374; ({ const Value t50513[] = {listed({listed({Value(0.3), Value((top3_28384 + 0.4))}), listed({Value(0.3), Value((top3_28384 + 2.4))}), listed({Value((w_28392 - 0.4)), Value((top3_28384 + 2.7))}), listed({Value((w_28392 - 0.4)), Value((top3_28384 + 0.4))})}), ({ const Value t50514 = K2_28373; ({ const Value t50515[] = {({ const Value t50516 = K2_28373; ({ const Value t50517[] = {({ const Value t50518 = L5_28380; ({ const Value t50519[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t50518, NM(193), SITE(31826), t50519, uint32_t(1)); }); }), get(L5_28380, NM(104), SITE(31827)), Value(0.3)}; invoke(t50516, NM(556), SITE(31828), t50517, uint32_t(3)); }); })}; invoke(t50514, NM(555), SITE(31829), t50515, uint32_t(1)); }); })}; invoke(t50512, NM(562), SITE(31830), t50513, uint32_t(2)); }); });
(void)({ const Value t50520 = P15_28374; ({ const Value t50521[] = {listed({listed({Value((-0.2)), Value((top3_28384 + 2.3))}), listed({Value((-0.2)), Value((top3_28384 + 2.5))}), listed({Value(w_28392), Value((top3_28384 + 2.9))}), listed({Value(w_28392), Value((top3_28384 + 2.7))})}), ({ const Value t50522[] = {({ Value t50524 = G.TIN3_3220; element(t50524, double(i32((num(({ const Value t50523[] = {Value(9.0)}; call(r4_28375, undefined, t50523, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_28376, undefined, t50522, uint32_t(1)); })}; invoke(t50520, NM(562), SITE(31831), t50521, uint32_t(2)); }); });
}
} else {
(void)({ const Value t50525 = P15_28374; ({ const Value t50526[] = {listed({listed({listed({Value(0.8), Value((top3_28384 + 0.4))}), listed({Value(0.8), Value((top3_28384 + 3.4))})}), listed({listed({Value(0.3), Value((top3_28384 + 3.0))}), listed({Value(1.4), Value((top3_28384 + 3.0))})}), listed({listed({Value(0.4), Value((top3_28384 + 2.6))}), listed({Value(1.3), Value((top3_28384 + 2.6))})})})}; invoke(t50525, NM(210), SITE(31832), t50526, uint32_t(1)); }); });
}
}
}
}
{ double e_28396 = 1.0;
for (; (e_28396 < fl_28381); (e_28396 = (e_28396 + 1.0))) {
{
double y_28397 = (H0_28382 + ((e_28396 - 1.0) * h4_28383)); Value k_28398 = ({ const Value t50528[] = {Value((20.0 + e_28396))}; call(r4_28375, undefined, t50528, uint32_t(1)); });
if (less(k_28398, Value(0.55), 0)) {
{
(void)({ const Value t50529 = P15_28374; ({ const Value t50530[] = {Value(0.7), Value((y_28397 + 0.15)), Value((w_28392 - 1.4)), Value(2.35), ({ const Value t50531[] = {K2_28373, ({ const Value t50532[] = {Value((30.0 + e_28396))}; call(r4_28375, undefined, t50532, uint32_t(1)); }), (less(({ const Value t50533[] = {Value((34.0 + e_28396))}; call(r4_28375, undefined, t50533, uint32_t(1)); }), Value(0.2), 0) ? listed({Value(170.0), Value(220.0), Value(255.0)}) : G.WARM15_3165)}; call(G.pane7_3173, undefined, t50531, uint32_t(3)); })}; invoke(t50529, NM(476), SITE(31833), t50530, uint32_t(5)); }); });
if (big4_28388) {
(void)({ const Value t50534 = P15_28374; ({ const Value t50535[] = {listed({listed({listed({Value((w_28392 / 2.0)), Value((y_28397 + 0.15))}), listed({Value((w_28392 / 2.0)), Value((y_28397 + 2.5))})})}), ({ const Value t50536 = K2_28373; ({ const Value t50537[] = {G.BLACK12_3166, Value(0.35)}; invoke(t50536, NM(555), SITE(31834), t50537, uint32_t(2)); }); }), Value(0.7)}; invoke(t50534, NM(210), SITE(31835), t50535, uint32_t(3)); }); });
}
(void)({ const Value t50538 = P15_28374; ({ const Value t50539[] = {Value((-0.12)), Value((y_28397 - 0.08)), Value((w_28392 + 0.24)), Value(0.2), trim2_28386}; invoke(t50538, NM(476), SITE(31836), t50539, uint32_t(5)); }); });
Value l_28399 = listed({listed({listed({Value(0.05), Value((y_28397 + 0.95))}), listed({Value((w_28392 - 0.05)), Value((y_28397 + 0.95))})})});
if (big4_28388) {
{ double q2_28400 = 0.0;
for (; (q2_28400 < 9.0); (q2_28400 = (q2_28400 + 1.0))) {
(void)({ const Value t50541 = l_28399; ({ const Value t50542[] = {listed({listed({Value((0.1 + ((q2_28400 * (w_28392 - 0.2)) / 8.0))), Value((y_28397 + 0.1))}), listed({Value((0.1 + ((q2_28400 * (w_28392 - 0.2)) / 8.0))), Value((y_28397 + 0.95))})})}; invoke(t50541, NM(2), SITE(31837), t50542, uint32_t(1)); }); });
} }
}
(void)({ const Value t50543 = P15_28374; ({ const Value t50544[] = {l_28399, (less(k_28398, Value(0.3), 0) ? trim2_28386 : dark5_28387), Value(0.8)}; invoke(t50543, NM(210), SITE(31838), t50544, uint32_t(3)); }); });
if (less(({ const Value t50545[] = {Value((40.0 + e_28396))}; call(r4_28375, undefined, t50545, uint32_t(1)); }), Value(0.6), 0)) {
{
double x_28401 = (0.8 + (2.4 * num(({ const Value t50546[] = {Value((44.0 + e_28396))}; call(r4_28375, undefined, t50546, uint32_t(1)); }))));
(void)({ const Value t50547 = P15_28374; ({ const Value t50548[] = {({ const Value t50549[] = {Value((e_28396 + (9.0 * k5_28393))), Value(x_28401), Value((y_28397 + 1.08)), Value(0.5), Value(0.3), Value(13.0), Value(0.3)}; call(G.blob2_3187, undefined, t50549, uint32_t(7)); }), ({ const Value t50550[] = {listed({Value(102.0), Value(123.0), Value(76.0)})}; call(mat5_28376, undefined, t50550, uint32_t(1)); }), Value(big4_28388)}; invoke(t50547, NM(562), SITE(31839), t50548, uint32_t(3)); }); });
(void)({ const Value t50551 = P15_28374; ({ const Value t50552[] = {Value((x_28401 - 0.42)), Value((y_28397 + 0.62)), Value(0.84), Value(0.3), ({ const Value t50553[] = {listed({Value(150.0), Value(92.0), Value(68.0)})}; call(mat5_28376, undefined, t50553, uint32_t(1)); }), Value(big4_28388)}; invoke(t50551, NM(476), SITE(31840), t50552, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t50554 = P15_28374; ({ const Value t50555[] = {Value(0.8), Value((y_28397 + 0.8)), Value(1.2), Value(1.4), ({ const Value t50556[] = {K2_28373, ({ const Value t50557[] = {Value((30.0 + e_28396))}; call(r4_28375, undefined, t50557, uint32_t(1)); })}; call(G.pane7_3173, undefined, t50556, uint32_t(2)); })}; invoke(t50554, NM(476), SITE(31841), t50555, uint32_t(5)); }); });
(void)({ const Value t50558 = P15_28374; ({ const Value t50559[] = {Value((w_28392 - 2.0)), Value((y_28397 + 0.8)), Value(1.2), Value(1.4), ({ const Value t50560[] = {K2_28373, ({ const Value t50561[] = {Value((38.0 + e_28396))}; call(r4_28375, undefined, t50561, uint32_t(1)); })}; call(G.pane7_3173, undefined, t50560, uint32_t(2)); })}; invoke(t50558, NM(476), SITE(31842), t50559, uint32_t(5)); }); });
if (less(({ const Value t50562[] = {Value((48.0 + e_28396))}; call(r4_28375, undefined, t50562, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t50563 = P15_28374; ({ const Value t50564[] = {Value(((w_28392 / 2.0) - 0.4)), Value((y_28397 + 0.3)), Value(0.8), Value(0.5), ({ const Value t50565[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_28376, undefined, t50565, uint32_t(1)); })}; invoke(t50563, NM(476), SITE(31843), t50564, uint32_t(5)); }); });
}
}
}
if (less(({ const Value t50566[] = {Value((52.0 + e_28396))}; call(r4_28375, undefined, t50566, uint32_t(1)); }), Value(0.25), 0)) {
{ double q2_28402 = 0.0;
for (; (q2_28402 < 4.0); (q2_28402 = (q2_28402 + 1.0))) {
(void)({ const Value t50568 = P15_28374; ({ const Value t50569[] = {Value((1.0 + (q2_28402 * 0.7))), Value((y_28397 + 0.5)), Value(0.45), Value(0.6), ({ const Value t50570[] = {({ Value t50571 = G.FRUIT3_3236; element(t50571, Jmod((k5_28393 + q2_28402), 5.0)); })}; call(mat5_28376, undefined, t50570, uint32_t(1)); }), Value(false)}; invoke(t50568, NM(476), SITE(31844), t50569, uint32_t(6)); }); });
} }
}
}
} }
if (open11_28390) {
{
(void)({ const Value t50572 = P15_28374; ({ const Value t50573[] = {Value(0.25), Value(0.1), Value((w_28392 - 0.5)), Value(2.55), ({ const Value t50574 = K2_28373; ({ const Value t50575[] = {({ const Value t50576 = K2_28373; ({ const Value t50577[] = {({ const Value t50578 = L5_28380; ({ const Value t50579[] = {listed({Value(58.0), Value(52.0), Value(48.0)})}; invoke(t50578, NM(193), SITE(31845), t50579, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L5_28380, NM(65), SITE(31846)))))}; invoke(t50576, NM(556), SITE(31847), t50577, uint32_t(3)); }); })}; invoke(t50574, NM(555), SITE(31848), t50575, uint32_t(1)); }); })}; invoke(t50572, NM(476), SITE(31849), t50573, uint32_t(5)); }); });
{ double q2_28403 = 0.0;
for (; (q2_28403 < 7.0); (q2_28403 = (q2_28403 + 1.0))) {
(void)({ const Value t50581 = P15_28374; ({ const Value t50582[] = {Value((0.45 + (q2_28403 * 0.62))), Value((0.1 + (less(({ const Value t50583[] = {Value(10.0)}; call(r4_28375, undefined, t50583, uint32_t(1)); }), Value(0.5), 0) ? 0.0 : (1.5 * double(i32(q2_28403) & i32(1.0)))))), Value(0.5), Value((0.5 + (0.9 * num(({ const Value t50584[] = {i_28377, Value(q2_28403), Value(5.0)}; call(G.hash_268, undefined, t50584, uint32_t(3)); }))))), ({ const Value t50585[] = {({ Value t50586 = G.FRUIT3_3236; element(t50586, Jmod((k5_28393 + (q2_28403 * 3.0)), 5.0)); })}; call(mat5_28376, undefined, t50585, uint32_t(1)); }), Value(false)}; invoke(t50581, NM(476), SITE(31850), t50582, uint32_t(6)); }); });
} }
if (less(({ const Value t50587[] = {Value(11.0)}; call(r4_28375, undefined, t50587, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t50588 = K2_28373; ({ const Value t50589[] = {add(X_28379, Value((w_28392 * 0.6))), Value(60.0), ({ Obj* t50590 = object(3); copyInto(t50590, ({ const Value t50591 = K2_28373; ({ const Value t50592[] = {i_28377}; invoke(t50591, NM(631), SITE(31851), t50592, uint32_t(1)); }); })); t50590->put(NM(361), (less(({ const Value t50593[] = {Value(12.0)}; call(r4_28375, undefined, t50593, uint32_t(1)); }), Value(0.4), 0) ? TX(1320) : TX(500))); t50590->put(NM(370), Value((less(({ const Value t50594[] = {Value(13.0)}; call(r4_28375, undefined, t50594, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t50590}; })}; invoke(t50588, NM(505), SITE(31852), t50589, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t50595 = P15_28374; ({ const Value t50596[] = {Value(0.25), Value(0.1), Value((w_28392 - 0.5)), Value(2.55), ({ const Value t50597[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_28376, undefined, t50597, uint32_t(1)); })}; invoke(t50595, NM(476), SITE(31853), t50596, uint32_t(5)); }); });
if (big4_28388) {
(void)({ const Value t50598 = P15_28374; ({ const Value t50599[] = {({ const Value t50600 = listed({Value(0.5), Value(0.9), Value(1.3), Value(1.7), Value(2.1)}); ({ const Value t50601[] = {Value(function(w3150, "", 1, {Value(w_28392)}, 2))}; invoke(t50600, NM(16), SITE(31854), t50601, uint32_t(1)); }); }), ({ const Value t50602 = K2_28373; ({ const Value t50603[] = {G.BLACK12_3166, Value(0.22)}; invoke(t50602, NM(555), SITE(31855), t50603, uint32_t(2)); }); }), Value(0.6)}; invoke(t50598, NM(210), SITE(31856), t50599, uint32_t(3)); }); });
}
}
}
(void)({ const Value t50604[] = {K2_28373, P15_28374, Value((-0.1)), Value((w_28392 + 0.2)), Value(2.72), ({ const Value t50605[] = {({ Value t50607 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(150.0)}), listed({Value(206.0), Value(164.0), Value(80.0)}), listed({Value(105.0), Value(129.0), Value(89.0)})}); element(t50607, double(i32((num(({ const Value t50606[] = {Value(14.0)}; call(r4_28375, undefined, t50606, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28376, undefined, t50605, uint32_t(1)); }), Value(0.12)}; call(G.tarp2_3238, undefined, t50604, uint32_t(7)); });
Value name_28394 = ({ const Value t50608[] = {K2_28373, X_28379, i_28377}; call(G.shopAt_3218, undefined, t50608, uint32_t(3)); });
if (less(({ const Value t50609[] = {Value(16.0)}; call(r4_28375, undefined, t50609, uint32_t(1)); }), Value(0.75), 0)) {
{
double kb_28405 = double(i32((num(({ const Value t50610[] = {Value(17.0)}; call(r4_28375, undefined, t50610, uint32_t(1)); })) * 4.0)) | i32(0.0));
(void)({ const Value t50611 = P15_28374; ({ const Value t50612[] = {Value(0.2), Value(3.02), Value((w_28392 - 0.4)), Value(0.72), ({ const Value t50613[] = {element(listed({listed({Value(48.0), Value(60.0), Value(84.0)}), listed({Value(150.0), Value(48.0), Value(42.0)}), listed({Value(44.0), Value(86.0), Value(66.0)}), listed({Value(210.0), Value(170.0), Value(76.0)})}), kb_28405)}; call(mat5_28376, undefined, t50613, uint32_t(1)); })}; invoke(t50611, NM(476), SITE(31857), t50612, uint32_t(5)); }); });
if (less(({ const Value t50614[] = {Value(18.0)}; call(r4_28375, undefined, t50614, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t50615[] = {K2_28373, P15_28374, name_28394, Value((w_28392 / 2.0)), Value(3.18), ({ const Value t50616[] = {name_28394, Value((w_28392 - 0.7)), Value(0.52)}; call(G.fitOf_1007, undefined, t50616, uint32_t(3)); }), ({ const Value t50617 = K2_28373; ({ const Value t50618[] = {((kb_28405 == 3.0) ? listed({Value(52.0), Value(0.0), Value(0.0)}) : listed({Value(240.0), Value(234.0), Value(218.0)})), col_28391, ({ const Value t50619[] = {get(L5_28380, NM(65), SITE(31858)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t50619, uint32_t(3)); })}; invoke(t50617, NM(556), SITE(31859), t50618, uint32_t(3)); }); }), Value((open11_28390 ? 1.0 : 0.2))}; call(G.neonText2_3177, undefined, t50615, uint32_t(8)); });
} else {
(void)({ const Value t50620 = P15_28374; ({ const Value t50621[] = {name_28394, Value((w_28392 / 2.0)), Value(3.18), ({ const Value t50622[] = {name_28394, Value((w_28392 - 0.7)), Value(0.5)}; call(G.fitOf_1007, undefined, t50622, uint32_t(3)); }), ({ const Value t50623 = K2_28373; ({ const Value t50624[] = {({ const Value t50625 = K2_28373; ({ const Value t50626[] = {listed({Value(236.0), Value(230.0), Value(214.0)}), ({ const Value t50627 = K2_28373; ({ const Value t50628[] = {G.WARM15_3165, G.WHITE14_3164, Value(0.4)}; invoke(t50627, NM(556), SITE(31860), t50628, uint32_t(3)); }); }), (open11_28390 ? get(L5_28380, NM(65), SITE(31861)) : Value(0.0))}; invoke(t50625, NM(556), SITE(31862), t50626, uint32_t(3)); }); }), Value(0.95)}; invoke(t50623, NM(555), SITE(31863), t50624, uint32_t(2)); }); })}; invoke(t50620, NM(39), SITE(31864), t50621, uint32_t(5)); }); });
}
}
}
Value TALL10_28395 = ({ const Value t50629[] = {get(K2_28373, NM(500), SITE(31865)), X_28379, TX(32)}; call(G.wordAt_998, undefined, t50629, uint32_t(3)); });
if (truthy(({ const bool t50631 = ((fl_28381 > 2.0) && less(({ const Value t50630[] = {Value(19.0)}; call(r4_28375, undefined, t50630, uint32_t(1)); }), Value(0.42), 0)); !t50631 ? Value(t50631) : TALL10_28395; }))) {
{
Value T6_28406 = ({ const Value t50632[] = {TALL10_28395, i_28377}; call(G.pickOf_1000, undefined, t50632, uint32_t(2)); }); double n3_28407 = Jmin(num(lengthOf(T6_28406, SITE(31866))), 8.0); double sh4_28408 = 0.72; double y_28409 = (top3_28384 - 0.4); double on14_28410 = ((less(({ const Value t50633[] = {i_28377, Value(3.0)}; call(G.hash_268, undefined, t50633, uint32_t(2)); }), Value(0.15), 0) && less(({ const Value t50634[] = {i_28377, Value(std::floor((num(get(K2_28373, NM(502), SITE(31867))) * 8.0)))}; call(G.hash_268, undefined, t50634, uint32_t(2)); }), Value(0.3), 0)) ? 0.3 : 1.0);
(void)({ const Value t50635 = P15_28374; ({ const Value t50636[] = {Value((w_28392 - 0.95)), Value(((y_28409 - (n3_28407 * sh4_28408)) - 0.3)), Value(0.95), Value(((n3_28407 * sh4_28408) + 0.5)), ({ const Value t50637[] = {listed({Value(42.0), Value(40.0), Value(52.0)})}; call(mat5_28376, undefined, t50637, uint32_t(1)); })}; invoke(t50635, NM(476), SITE(31868), t50636, uint32_t(5)); }); });
{ double q2_28411 = 0.0;
for (; (q2_28411 < n3_28407); (q2_28411 = (q2_28411 + 1.0))) {
(void)({ const Value t50639[] = {K2_28373, P15_28374, ({ const Value t50640 = element(T6_28406, q2_28411); invoke(t50640, NM(1689), SITE(31869), nullptr, uint32_t(0)); }), Value((w_28392 - 0.48)), Value(((y_28409 - ((q2_28411 + 1.0) * sh4_28408)) + 0.12)), Value(0.66), col_28391, Value(on14_28410)}; call(G.neonText2_3177, undefined, t50639, uint32_t(8)); });
} }
(void)({ const Value t50641[] = {K2_28373, P15_28374, listed({listed({listed({Value((w_28392 - 0.95)), Value(((y_28409 - (n3_28407 * sh4_28408)) - 0.3))}), listed({Value((w_28392 - 0.95)), Value((y_28409 + 0.2))}), listed({Value(w_28392), Value((y_28409 + 0.2))}), listed({Value(w_28392), Value(((y_28409 - (n3_28407 * sh4_28408)) - 0.3))}), listed({Value((w_28392 - 0.95)), Value(((y_28409 - (n3_28407 * sh4_28408)) - 0.3))})})}), ({ Value t50644 = G.NEON3_3169; element(t50644, ({ Value t50643 = G.COLS3_3170; element(t50643, double(i32((num(({ const Value t50642[] = {Value(25.0)}; call(r4_28375, undefined, t50642, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value(on14_28410)}; call(G.tube6_3176, undefined, t50641, uint32_t(6)); });
(void)({ const Value t50645[] = {K2_28373, ({ const Value t50646 = P15_28374; ({ const Value t50647[] = {Value((w_28392 - 0.5))}; invoke(t50646, NM(477), SITE(31870), t50647, uint32_t(1)); }); }), ({ const Value t50648 = P15_28374; ({ const Value t50649[] = {Value((y_28409 - ((n3_28407 * sh4_28408) / 2.0)))}; invoke(t50648, NM(560), SITE(31871), t50649, uint32_t(1)); }); }), Value((5.0 * num(get(P15_28374, NM(302), SITE(31872))))), col_28391, Value(((0.3 * num(get(L5_28380, NM(65), SITE(31873)))) * on14_28410))}; call(G.glow3_3175, undefined, t50645, uint32_t(6)); });
}
}
return undefined;
}
// windows3 103728
Value f3190(double a2_28780, double b_28781, double w_28782, double h4_28783, double cols3_28784, double rows6_28785, Value dark5_28786, double k0_28787, double i_28771, Value c2_28775, Value P15_28768, Value K2_28767, Value L5_28774) { Globals& G = *now_; 
Value q2_28788 = Value(object());
{ double e_28791 = 0.0;
for (; (e_28791 < rows6_28785); (e_28791 = (e_28791 + 1.0))) {
{ double k_28792 = 0.0;
for (; (k_28792 < cols3_28784); (k_28792 = (k_28792 + 1.0))) {
{
Value v_28793 = ({ const Value t51515[] = {Value(i_28771), Value(((e_28791 * 17.0) + k0_28787)), Value(k_28792)}; call(G.hash_268, undefined, t51515, uint32_t(3)); }); double key7_28794 = std::floor((num(v_28793) * 6.0));
(void)({ const Value t51519 = ({ const Value t51517 = q2_28788; const Value t51518 = Value(key7_28794); Value t51516 = element(t51517, t51518); if (!truthy(t51516)) { t51516 = Value(array()); put(t51517, t51518, t51516); } t51516; }); ({ const Value t51520[] = {listed({Value((a2_28780 + (((k_28792 + 0.16) * w_28782) / cols3_28784))), Value((b_28781 + (((e_28791 + 0.24) * h4_28783) / rows6_28785)))})}; invoke(t51519, NM(2), SITE(32332), t51520, uint32_t(1)); }); });
}
} }
} }
double ww_28789 = ((w_28782 / cols3_28784) * 0.68); double hh_28790 = ((h4_28783 / rows6_28785) * 0.56);
for (Keys t51521(q2_28788); t51521.next();) { Value key7_28795 = t51521.now();
{
(void)({ const Value t51522 = c2_28775; invoke(t51522, NM(119), SITE(32333), nullptr, uint32_t(0)); });
for (Walk t51523(element(q2_28788, key7_28795)); t51523.next();) { const Value t51524 = listOf(t51523.now()); Value x_28796 = element(t51524, 0.0); Value y_28797 = element(t51524, 1.0);
(void)({ const Value t51525 = c2_28775; ({ const Value t51526[] = {({ const Value t51527 = P15_28768; ({ const Value t51528[] = {x_28796}; invoke(t51527, NM(477), SITE(32334), t51528, uint32_t(1)); }); }), ({ const Value t51529 = P15_28768; ({ const Value t51530[] = {add(y_28797, Value(hh_28790))}; invoke(t51529, NM(560), SITE(32335), t51530, uint32_t(1)); }); }), Value((ww_28789 * num(get(P15_28768, NM(302), SITE(32336))))), Value((hh_28790 * num(get(P15_28768, NM(302), SITE(32337)))))}; invoke(t51525, NM(120), SITE(32338), t51526, uint32_t(4)); }); });
}
(void)({ const Value t51541 = ({ const Value t51531 = K2_28767; ({ const Value t51532[] = {({ const Value t51533 = K2_28767; ({ const Value t51534[] = {({ const Value t51535 = K2_28767; ({ const Value t51536[] = {({ const Value t51537 = L5_28774; ({ const Value t51538[] = {dark5_28786}; invoke(t51537, NM(193), SITE(32339), t51538, uint32_t(1)); }); }), get(L5_28774, NM(579), SITE(32340)), Value((0.18 + (0.05 * num(key7_28795))))}; invoke(t51535, NM(556), SITE(32341), t51536, uint32_t(3)); }); }), ((Jmod(num(key7_28795), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM16_3251), Value((0.9 * num(({ const Value t51539 = L5_28774; ({ const Value t51540[] = {Value(((num(key7_28795) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_28795))))}; invoke(t51539, NM(154), SITE(32342), t51540, uint32_t(2)); }); }))))}; invoke(t51533, NM(556), SITE(32343), t51534, uint32_t(3)); }); })}; invoke(t51531, NM(555), SITE(32344), t51532, uint32_t(1)); }); }); set(c2_28775, NM(27), t51541, SITE(32345)); t51541; });
(void)({ const Value t51542 = c2_28775; invoke(t51542, NM(204), SITE(32346), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dress4 111202
Value f3289(Value K2_29772, Value o_29773, Value z_29774, Value H7_29775) { Globals& G = *now_; 
if ((f2759(K2_29772, o_29773, z_29774, H7_29775) || !truthy(({ const Value t53452 = G.DRESSED2_3468; ({ const Value t53453[] = {get(o_29773, NM(152), SITE(33465))}; invoke(t53452, NM(84), SITE(33466), t53453, uint32_t(1)); }); })))) {
return undefined;
}
const Value t53454 = K2_29772; needObject(t53454); Value L5_29776 = get(t53454, NM(207), SITE(33467)); double id_29777 = std::fabs(num(({ const Value t53455 = get(o_29773, NM(80), SITE(33468)); truthy(t53455) ? t53455 : Value(0.0); })));
if (equal(get(o_29773, NM(152), SITE(33469)), TX(2242))) {
(void)f3290(1.0, Value(function(w3293, "", 3, {Value(id_29777)}, 2)), K2_29772, o_29773, z_29774, H7_29775);
} else {
if (equal(get(o_29773, NM(152), SITE(33470)), TX(2243))) {
(void)f3290(1.0, Value(function(w3294, "", 3, {}, 2)), K2_29772, o_29773, z_29774, H7_29775);
} else {
(void)f3290(0.0, Value(function(w3295, "", 3, {o_29773, Value(id_29777), L5_29776, z_29774, K2_29772}, 2)), K2_29772, o_29773, z_29774, H7_29775);
}
}
return undefined;
}
Value w3289(const Call& c) { (void)c;  return Value(f3289(c[0], c[1], c[2], c[3])); }
// before 118419
Value w3608(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_32006 = c.fn->held_()[0]; const double v_32003 = num(c.fn->held_()[1]);  Value q2_32007 = c[0]; 
return ({ Obj* t58729 = object(13); copyInto(t58729, q2_32007); t58729->put(NM(708), ({ 0.0; undefined; })); t58729->put(NM(1746), get(q2_32007, NM(605), SITE(36627))); t58729->put(NM(605), ({ const Value t58730[] = {({ const Value t58731[] = {Value((-12.0)), Value(Jmax(num(get(q2_32007, NM(605), SITE(36628))), 34.0)), ({ const Value t58732[] = {get(q2_32007, NM(605), SITE(36629)), Value((-1.5)), Value(1.1)}; call(G.ease_267, undefined, t58732, uint32_t(3)); })}; call(G.mix3_265, undefined, t58731, uint32_t(3)); }), sun_32006, Value(v_32003)}; call(G.mix3_265, undefined, t58730, uint32_t(3)); })); t58729->put(NM(533), Value((0.9 * v_32003))); t58729->put(NM(641), Value(0.1)); t58729->put(NM(489), Value(0.0)); t58729->put(NM(754), Value(0.0)); t58729->put(NM(1246), Value(0.0)); t58729->put(NM(534), Value(0.0)); t58729->put(NM(227), Value(0.0)); t58729->put(NM(606), ({ const Value t58733[] = {Value(Jmax(num(({ const Value t58734 = get(q2_32007, NM(606), SITE(36630)); truthy(t58734) ? t58734 : Value(0.0); })), 0.85)), Value(0.7), Value(v_32003)}; call(G.mix3_265, undefined, t58733, uint32_t(3)); })); t58729->put(NM(531), get(q2_32007, NM(531), SITE(36631))); Value{t58729}; });
}
// function 119234
Value w3645(const Call& c) { Globals& G = *now_; (void)c;   Box* i_32397 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B14_32399 = c[0]; 
return ({ const Value t59500[] = {B14_32399, Value(12.0), Value(3.2), Value(Jmod((Jmod(num(i_32397->v), 6.0) + 6.0), 6.0))}; call(G.ROOF2_3774, undefined, t59500, uint32_t(4)); });
}
// function 119551
Value w3675(const Call& c) { (void)c;     Value v_32614 = c[0]; 
return Value((num(v_32614) * 0.8));
}
// function 120584
Value w3703(const Call& c) { (void)c;     Value R7_32835 = c[0]; 
return Value((truthy(get(R7_32835, NM(487), SITE(37717))) ? 1.0 : 0.0));
}
// fuji 122207
Value f3746(Value K2_33117) { Globals& G = *now_; 
const Value t61075 = K2_33117; needObject(t61075); Value c2_33118 = get(t61075, NM(186), SITE(38042)); Value L5_33119 = get(t61075, NM(207), SITE(38043)); Value css12_33120 = get(t61075, NM(555), SITE(38044)); Value mixc18_33121 = get(t61075, NM(556), SITE(38045)); Value world_33122 = get(t61075, NM(500), SITE(38046)); Value here3_33123 = get(t61075, NM(501), SITE(38047)); Value here__33124 = ({ const Value t61076 = world_33122; ({ const Value t61077[] = {get(K2_33117, NM(103), SITE(38048))}; invoke(t61076, NM(480), SITE(38049), t61077, uint32_t(1)); }); }); Value far8_33125 = get(get(here__33124, NM(329), SITE(38050)), NM(1752), SITE(38051)); double on14_33126 = std::fabs(((2.0 * num(({ const Value t61078 = world_33122; ({ const Value t61079[] = {get(K2_33117, NM(103), SITE(38052)), Value(function(w3747, "", 1, {}, 2))}; invoke(t61078, NM(267), SITE(38053), t61079, uint32_t(2)); }); }))) - 1.0));
Value X_33127 = null;
if ((on14_33126 < 0.02)) {
return undefined;
}
if (truthy(far8_33125)) {
{
Value a2_33146 = get(here__33124, NM(486), SITE(38054)); Value b_33147 = get(here__33124, NM(101), SITE(38055));
{ Value q2_33148 = undefined;
for (; truthy(({ const Value t61084 = get(get((q2_33148 = ({ const Value t61081 = world_33122; ({ const Value t61082[] = {Value((num(a2_33146) - 1.0))}; invoke(t61081, NM(480), SITE(38056), t61082, uint32_t(1)); }); })), NM(329), SITE(38057)), NM(1752), SITE(38058)); !truthy(t61084) ? t61084 : Value((({ Value t61083 = get(here__33124, NM(486), SITE(38059)); (num(t61083) - num(a2_33146)); }) < 60000.0)); })); ) {
(void)(a2_33146 = get(q2_33148, NM(486), SITE(38060)));
} }
{ Value q2_33149 = undefined;
for (; truthy(({ const Value t61089 = get(get((q2_33149 = ({ const Value t61086 = world_33122; ({ const Value t61087[] = {add(b_33147, Value(1.0))}; invoke(t61086, NM(480), SITE(38061), t61087, uint32_t(1)); }); })), NM(329), SITE(38062)), NM(1752), SITE(38063)); !truthy(t61089) ? t61089 : Value((({ Value t61088 = b_33147; (num(t61088) - num(get(here__33124, NM(101), SITE(38064)))); }) < 60000.0)); })); ) {
(void)(b_33147 = get(q2_33149, NM(101), SITE(38065)));
} }
(void)(X_33127 = Value((num(({ Value t61090 = a2_33146; add(t61090, b_33147); })) / 2.0)));
}
} else {
(void)(X_33127 = ({ const Value t61091[] = {world_33122, get(K2_33117, NM(103), SITE(38066))}; call(G.placeOf_3949, undefined, t61091, uint32_t(2)); }));
}
if (looseEqual(X_33127, null)) {
return undefined;
}
double D11_33128 = (truthy(far8_33125) ? 98000.0 : 14500.0); Value x_33129 = ({ const Value t61092 = K2_33117; ({ const Value t61093[] = {X_33127, Value(D11_33128)}; invoke(t61092, NM(592), SITE(38067), t61093, uint32_t(2)); }); }); double u_33130 = ((num(get(K2_33117, NM(116), SITE(38068))) / D11_33128) * 1000.0);
if ((less(x_33129, Value((num(get(get(K2_33117, NM(476), SITE(38069)), NM(7), SITE(38070))) - (26.0 * u_33130))), 0) || less(x_33129, add(get(K2_33117, NM(595), SITE(38071)), Value((26.0 * u_33130))), 1))) {
return undefined;
}
double clear2_33131 = ({ double t61099 = ({ double t61096 = (1.0 - num(({ const Value t61094[] = {get(here3_33123, NM(533), SITE(38072)), Value(0.62), Value(0.93)}; call(G.ease_267, undefined, t61094, uint32_t(3)); }))); (t61096 * (1.0 - num(({ const Value t61095[] = {get(here3_33123, NM(489), SITE(38073)), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t61095, uint32_t(3)); })))); }); (t61099 * (1.0 - num(({ const Value t61097[] = {({ const Value t61098 = get(here3_33123, NM(1246), SITE(38074)); truthy(t61098) ? t61098 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t61097, uint32_t(3)); })))); });
if ((clear2_33131 < 0.02)) {
return undefined;
}
Value d_33132 = ({ const Value t61100[] = {K2_33117}; call(G.dayOf2_3892, undefined, t61100, uint32_t(1)); }); Value base11_33133 = ({ const Value t61101 = K2_33117; ({ const Value t61102[] = {Value((truthy(far8_33125) ? 100.0 : 380.0)), Value(D11_33128)}; invoke(t61101, NM(593), SITE(38075), t61102, uint32_t(2)); }); }); Value summer3_33135 = ({ const Value t61103[] = {d_33132, Value(185.0), Value(200.0), Value(262.0), Value(276.0)}; call(G.span4_3896, undefined, t61103, uint32_t(5)); }); double al_33136 = ((clear2_33131 * on14_33126) * (truthy(far8_33125) ? 0.75 : 1.0));
Value air_33137 = (truthy(far8_33125) ? Value(0.74) : ({ const Value t61104[] = {Value(0.56), Value(0.42), ({ const Value t61105[] = {get(get(get(K2_33117, NM(602), SITE(38076)), NM(575), SITE(38077)), NM(605), SITE(38078)), Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t61105, uint32_t(3)); })}; call(G.mix3_265, undefined, t61104, uint32_t(3)); })); Value rock3_33138 = ({ const Value t61106[] = {({ const Value t61107[] = {({ const Value t61108 = L5_33119; ({ const Value t61109[] = {({ const Value t61110[] = {listed({Value(92.0), Value(98.0), Value(112.0)}), listed({Value(118.0), Value(92.0), Value(86.0)}), summer3_33135}; call(G.rgb9_3899, undefined, t61110, uint32_t(3)); })}; invoke(t61108, NM(66), SITE(38079), t61109, uint32_t(1)); }); }), get(L5_33119, NM(579), SITE(38080)), air_33137}; call(mixc18_33121, undefined, t61107, uint32_t(3)); }), get(L5_33119, NM(104), SITE(38081)), Value((0.25 * (1.0 - num(get(L5_33119, NM(576), SITE(38082))))))}; call(mixc18_33121, undefined, t61106, uint32_t(3)); }); Value snow2_33139 = ({ const Value t61111[] = {({ const Value t61112[] = {({ const Value t61113 = L5_33119; ({ const Value t61114[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t61113, NM(66), SITE(38083), t61114, uint32_t(1)); }); }), get(L5_33119, NM(579), SITE(38084)), Value((num(air_33137) * 0.42))}; call(mixc18_33121, undefined, t61112, uint32_t(3)); }), get(L5_33119, NM(104), SITE(38085)), Value((0.5 * (1.0 - num(get(L5_33119, NM(576), SITE(38086))))))}; call(mixc18_33121, undefined, t61111, uint32_t(3)); });
Value flat12_33141 = ({ const Value t61115 = K2_33117; ({ const Value t61116[] = {Value(0.0), Value(D11_33128)}; invoke(t61115, NM(593), SITE(38087), t61116, uint32_t(2)); }); });
if (!truthy(get(K2_33117, NM(1592), SITE(38088)))) {
return f3750(c2_33118, al_33136, x_33129, u_33130, base11_33133, css12_33120, rock3_33138, mixc18_33121, L5_33119, d_33132, snow2_33139, far8_33125, K2_33117);
}
double w_33143 = ({ Value t61117 = get(K2_33117, NM(595), SITE(38089)); (num(t61117) - num(get(get(K2_33117, NM(476), SITE(38090)), NM(7), SITE(38091)))); });
(void)({ const Value t61118 = c2_33118; invoke(t61118, NM(35), SITE(38092), nullptr, uint32_t(0)); });
(void)({ const Value t61119 = c2_33118; invoke(t61119, NM(119), SITE(38093), nullptr, uint32_t(0)); });
(void)({ const Value t61120 = c2_33118; ({ const Value t61121[] = {get(get(K2_33117, NM(476), SITE(38094)), NM(7), SITE(38095)), get(get(K2_33117, NM(476), SITE(38096)), NM(8), SITE(38097)), Value(w_33143), Value((({ Value t61122 = get(K2_33117, NM(856), SITE(38098)); (num(t61122) - num(get(get(K2_33117, NM(476), SITE(38099)), NM(8), SITE(38100)))); }) + 0.5))}; invoke(t61120, NM(120), SITE(38101), t61121, uint32_t(4)); }); });
(void)({ const Value t61123 = c2_33118; invoke(t61123, NM(121), SITE(38102), nullptr, uint32_t(0)); });
(void)f3750(c2_33118, al_33136, x_33129, u_33130, base11_33133, css12_33120, rock3_33138, mixc18_33121, L5_33119, d_33132, snow2_33139, far8_33125, K2_33117);
(void)({ const Value t61124 = c2_33118; invoke(t61124, NM(40), SITE(38103), nullptr, uint32_t(0)); });
double calm2_33144 = (0.5 * (1.0 - (1.15 * num(({ const Value t61125[] = {K2_33117}; call(G.roughOf_1183, undefined, t61125, uint32_t(1)); })))));
if (truthy(({ const bool t61129 = ((calm2_33144 > 0.04) && !truthy(far8_33125)); !t61129 ? Value(t61129) : ({ const Value t61128 = get(({ Value t61126 = get(K2_33117, NM(646), SITE(38104)); element(t61126, get(K2_33117, NM(647), SITE(38105))); }), NM(701), SITE(38106)); truthy(t61128) ? t61128 : get(({ Value t61127 = get(K2_33117, NM(646), SITE(38107)); element(t61127, get(K2_33117, NM(649), SITE(38108))); }), NM(701), SITE(38109)); }); }))) {
{
(void)({ const Value t61130 = c2_33118; invoke(t61130, NM(35), SITE(38110), nullptr, uint32_t(0)); });
(void)({ const Value t61131 = c2_33118; invoke(t61131, NM(119), SITE(38111), nullptr, uint32_t(0)); });
(void)({ const Value t61132 = c2_33118; ({ const Value t61133[] = {get(get(K2_33117, NM(476), SITE(38112)), NM(7), SITE(38113)), get(K2_33117, NM(856), SITE(38114)), Value(w_33143), Value(({ Value t61134 = get(K2_33117, NM(591), SITE(38115)); (num(t61134) - num(get(K2_33117, NM(856), SITE(38116)))); }))}; invoke(t61132, NM(120), SITE(38117), t61133, uint32_t(4)); }); });
(void)({ const Value t61135 = c2_33118; invoke(t61135, NM(121), SITE(38118), nullptr, uint32_t(0)); });
(void)({ const Value t61136 = c2_33118; ({ const Value t61137[] = {Value(1.0), Value(0.0), Value(0.0), Value((-1.0)), Value(0.0), Value((2.0 * num(flat12_33141)))}; invoke(t61136, NM(1528), SITE(38119), t61137, uint32_t(6)); }); });
(void)({ const Value t61138 = c2_33118; const Value t61140 = get(t61138, NM(30), SITE(38120)); const double t61141 = (num(t61140) * calm2_33144); set(t61138, NM(30), Value(t61141), SITE(38121)); t61141; });
(void)f3750(c2_33118, al_33136, x_33129, u_33130, base11_33133, css12_33120, rock3_33138, mixc18_33121, L5_33119, d_33132, snow2_33139, far8_33125, K2_33117);
(void)({ const Value t61142 = c2_33118; invoke(t61142, NM(40), SITE(38122), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 122402
Value w3765(const Call& c) { (void)c;   const Value N8_33251 = c.fn->held_()[0]; const Value c2_33256 = c.fn->held_()[1]; const Value x02_33252 = c.fn->held_()[2]; const Value SP_33254 = c.fn->held_()[3]; const Value Y_33255 = c.fn->held_()[4]; const Value H22_33268 = c.fn->held_()[5]; const Value css12_33258 = c.fn->held_()[6]; const Value col_33273 = c.fn->held_()[7]; const Value here3_33270 = c.fn->held_()[8];  Value l_33294 = c[0]; 
Value a2_33295 = element(l_33294, 0.0); Value b_33296 = element(l_33294, (num(lengthOf(l_33294, SITE(38285))) - 1.0)); Value A3_33297 = ({ const Value t61459 = a2_33295; !truthy(t61459) ? t61459 : f3764(a2_33295, Value((num(a2_33295) - 1.0)), 2.5, here3_33270, H22_33268, Y_33255, x02_33252, SP_33254); }); Value B14_33298 = ({ const bool t61460 = less(b_33296, Value((num(N8_33251) - 1.0)), 0); !t61460 ? Value(t61460) : f3764(b_33296, add(b_33296, Value(1.0)), 2.5, here3_33270, H22_33268, Y_33255, x02_33252, SP_33254); });
(void)({ const Value t61461 = c2_33256; invoke(t61461, NM(119), SITE(38286), nullptr, uint32_t(0)); });
if (truthy(A3_33297)) {
(void)({ const Value t61462 = c2_33256; ({ const Value t61463[] = {element(A3_33297, 0.0), element(A3_33297, 1.0)}; invoke(t61462, NM(276), SITE(38287), t61463, uint32_t(2)); }); });
}
for (Walk t61464(l_33294); t61464.next();) { Value i_33299 = t61464.now();
(void)({ const Value t61465 = c2_33256; ({ const Value t61466[] = {add(x02_33252, Value((num(i_33299) * num(SP_33254)))), element(Y_33255, i_33299)}; invoke(t61465, NM(276), SITE(38288), t61466, uint32_t(2)); }); });
}
if (truthy(B14_33298)) {
{
(void)({ const Value t61467 = c2_33256; ({ const Value t61468[] = {element(B14_33298, 0.0), element(B14_33298, 1.0)}; invoke(t61467, NM(276), SITE(38289), t61468, uint32_t(2)); }); });
(void)({ const Value t61469 = c2_33256; ({ const Value t61470[] = {element(B14_33298, 0.0), add(element(B14_33298, 2.0), Value(1.0))}; invoke(t61469, NM(276), SITE(38290), t61470, uint32_t(2)); }); });
}
}
{ double e_33300 = (num(lengthOf(l_33294, SITE(38291))) - 1.0);
for (; (e_33300 >= 0.0); (e_33300 = (e_33300 - 1.0))) {
(void)({ const Value t61472 = c2_33256; ({ const Value t61473[] = {add(x02_33252, Value((num(element(l_33294, e_33300)) * num(SP_33254)))), add(element(H22_33268, element(l_33294, e_33300)), Value(1.0))}; invoke(t61472, NM(276), SITE(38292), t61473, uint32_t(2)); }); });
} }
if (truthy(A3_33297)) {
(void)({ const Value t61474 = c2_33256; ({ const Value t61475[] = {element(A3_33297, 0.0), add(element(A3_33297, 2.0), Value(1.0))}; invoke(t61474, NM(276), SITE(38293), t61475, uint32_t(2)); }); });
}
(void)({ const Value t61476 = c2_33256; invoke(t61476, NM(277), SITE(38294), nullptr, uint32_t(0)); });
(void)({ const Value t61478 = ({ const Value t61477[] = {col_33273}; call(css12_33258, undefined, t61477, uint32_t(1)); }); set(c2_33256, NM(27), t61478, SITE(38295)); t61478; });
(void)({ const Value t61479 = c2_33256; invoke(t61479, NM(204), SITE(38296), nullptr, uint32_t(0)); });
return undefined;
}
// slimtower 122951
Value f3812(Value K2_33680, double X_33681, double D11_33682) { Globals& G = *now_; if (missing(D11_33682)) D11_33682 = 2500.0; 
const Value t62201 = K2_33680; needObject(t62201); Value L5_33683 = get(t62201, NM(207), SITE(38762)); Value mixc18_33684 = get(t62201, NM(556), SITE(38763)); Value css12_33685 = get(t62201, NM(555), SITE(38764)); Value tone3_33686 = get(t62201, NM(372), SITE(38765)); Value c2_33687 = get(t62201, NM(186), SITE(38766)); double m3_33688 = ({ Value t62202 = get(K2_33680, NM(116), SITE(38767)); (num(t62202) / num(add(Value(D11_33682), get(K2_33680, NM(587), SITE(38768))))); }); Value x_33689 = ({ const Value t62203 = K2_33680; ({ const Value t62204[] = {Value(X_33681), Value(D11_33682)}; invoke(t62203, NM(592), SITE(38769), t62204, uint32_t(2)); }); });
if ((less(x_33689, Value((num(get(get(K2_33680, NM(476), SITE(38770)), NM(7), SITE(38771))) - (60.0 * m3_33688))), 0) || less(x_33689, add(get(K2_33680, NM(595), SITE(38772)), Value((60.0 * m3_33688))), 1))) {
return undefined;
}
Value n3_33690 = ({ const Value t62205[] = {K2_33680}; call(G.eve3_3904, undefined, t62205, uint32_t(1)); }); Value P15_33691 = ({ const Value t62206[] = {K2_33680, x_33689, ({ const Value t62207 = K2_33680; ({ const Value t62208[] = {Value((num(({ const Value t62209 = get(K2_33680, NM(500), SITE(38773)); ({ const Value t62210[] = {Value(X_33681)}; invoke(t62209, NM(42), SITE(38774), t62210, uint32_t(1)); }); })) - 4.0)), Value(D11_33682)}; invoke(t62207, NM(593), SITE(38775), t62208, uint32_t(2)); }); }), Value(m3_33688), TX(308)}; call(G.pen6_3895, undefined, t62206, uint32_t(5)); }); double day17_33692 = double(i32(std::floor(num(({ Value t62211 = get(get(K2_33680, NM(500), SITE(38776)), NM(629), SITE(38777)); add(t62211, Value((num(get(get(K2_33680, NM(268), SITE(38778)), NM(174), SITE(38779))) / 24.0))); })))) & i32(1.0)); Value col_33693 = (truthy(day17_33692) ? listed({Value(120.0), Value(200.0), Value(255.0)}) : listed({Value(186.0), Value(130.0), Value(240.0)})); Value body3_33694 = ({ const Value t62212[] = {({ const Value t62213[] = {({ const Value t62214[] = {Value(D11_33682), ({ const Value t62215 = L5_33683; ({ const Value t62216[] = {listed({Value(206.0), Value(214.0), Value(220.0)})}; invoke(t62215, NM(193), SITE(38780), t62216, uint32_t(1)); }); })}; call(tone3_33686, undefined, t62214, uint32_t(2)); }), get(L5_33683, NM(104), SITE(38781)), Value((0.34 * (1.0 - num(get(L5_33683, NM(576), SITE(38782))))))}; call(mixc18_33684, undefined, t62213, uint32_t(3)); }), col_33693, Value((0.62 * num(n3_33690)))}; call(mixc18_33684, undefined, t62212, uint32_t(3)); }); Value sx_33696 = get(get(get(K2_33680, NM(602), SITE(38783)), NM(575), SITE(38784)), NM(608), SITE(38785)); Value l_33697 = Value(array());
if (less(n3_33690, Value(0.05), 1)) {
(void)({ const Value t62217[] = {K2_33680, x_33689, ({ const Value t62218 = P15_33691; ({ const Value t62219[] = {Value(330.0)}; invoke(t62218, NM(560), SITE(38786), t62219, uint32_t(1)); }); }), Value((230.0 * m3_33688)), col_33693, Value((0.26 * num(n3_33690)))}; call(G.glow3_3175, undefined, t62217, uint32_t(6)); });
}
{ double h4_33702 = 0.0;
for (; (h4_33702 <= 497.0); (void)(h4_33702 = (h4_33702 + 41.4))) {
(void)({ const Value t62221 = l_33697; ({ const Value t62222[] = {listed({Value((-num(f3813(h4_33702)))), Value(h4_33702)})}; invoke(t62221, NM(2), SITE(38787), t62222, uint32_t(1)); }); });
} }
{ double h4_33703 = 497.0;
for (; (h4_33703 >= (-1.0)); (void)(h4_33703 = (h4_33703 - 41.4))) {
(void)({ const Value t62224 = l_33697; ({ const Value t62225[] = {listed({f3813(Jmax(0.0, h4_33703)), Value(h4_33703)})}; invoke(t62224, NM(2), SITE(38788), t62225, uint32_t(1)); }); });
} }
Value g_33698 = ({ const Value t62226 = c2_33687; ({ const Value t62227[] = {Value((num(x_33689) - (26.0 * m3_33688))), Value(0.0), add(x_33689, Value((26.0 * m3_33688))), Value(0.0)}; invoke(t62226, NM(301), SITE(38789), t62227, uint32_t(4)); }); }); double s2_33699 = std::sin((num(sx_33696) - (num(({ const Value t62228 = get(K2_33680, NM(500), SITE(38790)); ({ const Value t62229[] = {get(K2_33680, NM(103), SITE(38791))}; invoke(t62228, NM(694), SITE(38792), t62229, uint32_t(1)); }); })) - (M_PI / 2.0))));
(void)({ const Value t62230 = g_33698; ({ const Value t62231[] = {Value(((s2_33699 > 0.0) ? 1.0 : 0.0)), ({ const Value t62232[] = {({ const Value t62233[] = {body3_33694, G.WHITE25_3884, Value((0.24 * num(get(L5_33683, NM(576), SITE(38793)))))}; call(mixc18_33684, undefined, t62233, uint32_t(3)); })}; call(css12_33685, undefined, t62232, uint32_t(1)); })}; invoke(t62230, NM(45), SITE(38794), t62231, uint32_t(2)); }); });
(void)({ const Value t62234 = g_33698; ({ const Value t62235[] = {Value(((s2_33699 > 0.0) ? 0.0 : 1.0)), ({ const Value t62236[] = {({ const Value t62237[] = {body3_33694, get(L5_33683, NM(104), SITE(38795)), Value(0.34)}; call(mixc18_33684, undefined, t62237, uint32_t(3)); })}; call(css12_33685, undefined, t62236, uint32_t(1)); })}; invoke(t62234, NM(45), SITE(38796), t62235, uint32_t(2)); }); });
(void)({ const Value t62238 = P15_33691; ({ const Value t62239[] = {l_33697, g_33698, Value(false)}; invoke(t62238, NM(562), SITE(38797), t62239, uint32_t(3)); }); });
Value net5_33700 = Value(array());
{ double h4_33704 = 6.0;
for (; (h4_33704 < 490.0); (void)(h4_33704 = (h4_33704 + 24.0))) {
{
Value a2_33705 = f3813(h4_33704); Value b_33706 = f3813((h4_33704 + 24.0));
(void)({ const Value t62241 = net5_33700; ({ const Value t62242[] = {listed({listed({Value((-num(a2_33705))), Value(h4_33704)}), listed({Value((num(a2_33705) * 0.1)), Value((h4_33704 + 24.0))})}), listed({listed({Value(((-num(a2_33705)) * 0.1)), Value(h4_33704)}), listed({b_33706, Value((h4_33704 + 24.0))})}), listed({listed({a2_33705, Value(h4_33704)}), listed({Value(((-num(a2_33705)) * 0.1)), Value((h4_33704 + 24.0))})}), listed({listed({Value((num(a2_33705) * 0.1)), Value(h4_33704)}), listed({Value((-num(b_33706))), Value((h4_33704 + 24.0))})})}; invoke(t62241, NM(2), SITE(38798), t62242, uint32_t(4)); }); });
}
} }
(void)({ const Value t62243 = P15_33691; ({ const Value t62244[] = {net5_33700, ({ const Value t62245[] = {({ const Value t62246[] = {body3_33694, get(L5_33683, NM(104), SITE(38799)), Value(0.4)}; call(mixc18_33684, undefined, t62246, uint32_t(3)); }), Value(0.5)}; call(css12_33685, undefined, t62245, uint32_t(2)); }), Value(0.55)}; invoke(t62243, NM(210), SITE(38800), t62244, uint32_t(3)); }); });
(void)({ const Value t62247 = P15_33691; ({ const Value t62248[] = {listed({listed({Value((-17.0)), Value(340.0)}), listed({Value((-20.0)), Value(352.0)}), listed({Value((-19.0)), Value(366.0)}), listed({Value(19.0), Value(366.0)}), listed({Value(20.0), Value(352.0)}), listed({Value(17.0), Value(340.0)})}), ({ const Value t62249[] = {({ const Value t62250[] = {body3_33694, G.WHITE25_3884, Value((0.3 * num(get(L5_33683, NM(576), SITE(38801)))))}; call(mixc18_33684, undefined, t62250, uint32_t(3)); })}; call(css12_33685, undefined, t62249, uint32_t(1)); }), Value(false)}; invoke(t62247, NM(562), SITE(38802), t62248, uint32_t(3)); }); });
(void)({ const Value t62251 = P15_33691; ({ const Value t62252[] = {listed({listed({Value((-11.0)), Value(445.0)}), listed({Value((-14.0)), Value(452.0)}), listed({Value((-13.0)), Value(462.0)}), listed({Value(13.0), Value(462.0)}), listed({Value(14.0), Value(452.0)}), listed({Value(11.0), Value(445.0)})}), ({ const Value t62253[] = {({ const Value t62254[] = {body3_33694, G.WHITE25_3884, Value((0.3 * num(get(L5_33683, NM(576), SITE(38803)))))}; call(mixc18_33684, undefined, t62254, uint32_t(3)); })}; call(css12_33685, undefined, t62253, uint32_t(1)); }), Value(false)}; invoke(t62251, NM(562), SITE(38804), t62252, uint32_t(3)); }); });
(void)({ const Value t62255 = P15_33691; ({ const Value t62256[] = {Value((-19.0)), Value(350.0), Value(38.0), Value(6.0), ({ const Value t62257[] = {({ const Value t62258[] = {({ const Value t62259[] = {({ const Value t62260 = L5_33683; ({ const Value t62261[] = {listed({Value(80.0), Value(96.0), Value(110.0)})}; invoke(t62260, NM(193), SITE(38805), t62261, uint32_t(1)); }); }), get(L5_33683, NM(579), SITE(38806)), Value(0.4)}; call(mixc18_33684, undefined, t62259, uint32_t(3)); }), listed({Value(255.0), Value(236.0), Value(200.0)}), n3_33690}; call(mixc18_33684, undefined, t62258, uint32_t(3)); })}; call(css12_33685, undefined, t62257, uint32_t(1)); }), Value(false)}; invoke(t62255, NM(476), SITE(38807), t62256, uint32_t(6)); }); });
(void)({ const Value t62262 = P15_33691; ({ const Value t62263[] = {listed({listed({Value((-4.0)), Value(497.0)}), listed({Value((-1.6)), Value(634.0)}), listed({Value(1.6), Value(634.0)}), listed({Value(4.0), Value(497.0)})}), ({ const Value t62264[] = {({ const Value t62265[] = {body3_33694, get(L5_33683, NM(104), SITE(38808)), Value(0.1)}; call(mixc18_33684, undefined, t62265, uint32_t(3)); })}; call(css12_33685, undefined, t62264, uint32_t(1)); }), Value(false)}; invoke(t62262, NM(562), SITE(38809), t62263, uint32_t(3)); }); });
if (less(n3_33690, Value(0.05), 1)) {
for (Walk t62266(listed({Value(634.0), Value(497.0)})); t62266.next();) { Value h4_33707 = t62266.now();
{
(void)({ const Value t62268 = ({ const Value t62267[] = {G.WHITE25_3884, Value((num(n3_33690) * (0.4 + (0.6 * Jpow(std::sin((num(get(K2_33680, NM(502), SITE(38810))) * 2.0)), 2.0)))))}; call(css12_33685, undefined, t62267, uint32_t(2)); }); set(c2_33687, NM(27), t62268, SITE(38811)); t62268; });
(void)({ const Value t62269 = c2_33687; ({ const Value t62270[] = {Value((num(x_33689) - 0.9)), Value((num(({ const Value t62271 = P15_33691; ({ const Value t62272[] = {h4_33707}; invoke(t62271, NM(560), SITE(38812), t62272, uint32_t(1)); }); })) - 0.9)), Value(1.8), Value(1.8)}; invoke(t62269, NM(46), SITE(38813), t62270, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 123173
Value w3832(const Call& c) { (void)c;   const Value a2_33808 = c.fn->held_()[0]; const Value w_33809 = c.fn->held_()[1]; const double top3_33820 = num(c.fn->held_()[2]);  Value v_33861 = c[0]; 
return listed({listed({add(a2_33808, Value((num(w_33809) * num(v_33861)))), Value(top3_33820)}), listed({add(a2_33808, Value((num(w_33809) * num(v_33861)))), Value((top3_33820 + 1.3))})});
}
// store3 124192
Value f3940(Value K2_34532, Value P15_34533, double a2_34534, double w_34535, Value s2_34536, Value X_34537, Value z_34538) { Globals& G = *now_; 
Value f3_34539 = ({ const Value t64444[] = {K2_34532}; call(G.near6_3171, undefined, t64444, uint32_t(1)); }); const Value t64445 = K2_34532; needObject(t64445); Value L5_34540 = get(t64445, NM(207), SITE(39774)); Value c2_34541 = get(t64445, NM(186), SITE(39775)); const Value t64448 = listOf(({ Value t64447 = G.KONBINI_4019; element(t64447, ({ const Value t64446[] = {s2_34536, Value(4.0)}; call(G.mod2_3958, undefined, t64446, uint32_t(2)); })); })); Value name_34542 = element(t64448, 0.0); Value st6_34543 = element(t64448, 1.0); double h4_34544 = 3.7; Value n3_34545 = ({ const Value t64449[] = {K2_34532}; call(G.eve3_3904, undefined, t64449, uint32_t(1)); }); double on14_34546 = (0.25 + (0.75 * num(n3_34545)));
(void)({ const Value t64450 = P15_34533; ({ const Value t64451[] = {Value(a2_34534), Value(0.0), Value(w_34535), Value(h4_34544), ({ const Value t64452[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_34539, undefined, t64452, uint32_t(1)); })}; invoke(t64450, NM(476), SITE(39776), t64451, uint32_t(5)); }); });
if (less(n3_34545, Value(0.03), 1)) {
{
(void)({ const Value t64453 = c2_34541; invoke(t64453, NM(35), SITE(39777), nullptr, uint32_t(0)); });
(void)({ const Value t64454 = c2_34541; ({ const Value t64455[] = {({ const Value t64456 = P15_34533; ({ const Value t64457[] = {Value((a2_34534 + (w_34535 / 2.0)))}; invoke(t64456, NM(477), SITE(39778), t64457, uint32_t(1)); }); }), ({ const Value t64458 = P15_34533; ({ const Value t64459[] = {Value(0.0)}; invoke(t64458, NM(560), SITE(39779), t64459, uint32_t(1)); }); })}; invoke(t64454, NM(187), SITE(39780), t64455, uint32_t(2)); }); });
(void)({ const Value t64460 = c2_34541; ({ const Value t64461[] = {Value(1.0), Value(0.2)}; invoke(t64460, NM(188), SITE(39781), t64461, uint32_t(2)); }); });
(void)({ const Value t64462[] = {K2_34532, Value(0.0), Value(0.0), Value(((w_34535 * 0.75) * num(get(P15_34533, NM(302), SITE(39782))))), listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.5 * num(n3_34545)))}; call(G.glow3_3175, undefined, t64462, uint32_t(6)); });
(void)({ const Value t64463 = c2_34541; invoke(t64463, NM(40), SITE(39783), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t64464 = P15_34533; ({ const Value t64465[] = {Value((a2_34534 + 0.3)), Value(0.1), Value((w_34535 - 0.6)), Value(2.5), ({ const Value t64466 = K2_34532; ({ const Value t64467[] = {({ const Value t64468 = K2_34532; ({ const Value t64469[] = {({ const Value t64470 = K2_34532; ({ const Value t64471[] = {({ const Value t64472 = L5_34540; ({ const Value t64473[] = {listed({Value(112.0), Value(128.0), Value(136.0)})}; invoke(t64472, NM(193), SITE(39784), t64473, uint32_t(1)); }); }), get(L5_34540, NM(579), SITE(39785)), Value(0.2)}; invoke(t64470, NM(556), SITE(39786), t64471, uint32_t(3)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.25 + (0.72 * num(n3_34545))))}; invoke(t64468, NM(556), SITE(39787), t64469, uint32_t(3)); }); })}; invoke(t64466, NM(555), SITE(39788), t64467, uint32_t(1)); }); })}; invoke(t64464, NM(476), SITE(39789), t64465, uint32_t(5)); }); });
if (less(get(P15_34533, NM(302), SITE(39790)), Value(4.0), 1)) {
{
{ double e_34548 = 0.0;
for (; (e_34548 < 26.0); (e_34548 = (e_34548 + 1.0))) {
{
double x_34549 = ((a2_34534 + 0.6) + ((Jmod(e_34548, 13.0) * (w_34535 - 1.2)) / 13.0)); double y_34550 = (0.5 + (0.62 * double(i32((e_34548 / 13.0)) | i32(0.0))));
(void)({ const Value t64475 = P15_34533; ({ const Value t64476[] = {Value(x_34549), Value(y_34550), Value((((w_34535 - 1.2) / 13.0) * 0.8)), Value(0.42), ({ const Value t64477 = K2_34532; ({ const Value t64478[] = {({ const Value t64479 = K2_34532; ({ const Value t64480[] = {({ const Value t64481 = L5_34540; ({ const Value t64482[] = {({ Value t64483 = G.BAND_3891; element(t64483, Jmod(double(i32(num(add(Value((e_34548 * 5.0)), s2_34536))) & i32(255.0)), 9.0)); })}; invoke(t64481, NM(193), SITE(39791), t64482, uint32_t(1)); }); }), ({ Value t64484 = G.BAND_3891; element(t64484, Jmod(double(i32(num(add(Value((e_34548 * 5.0)), s2_34536))) & i32(255.0)), 9.0)); }), n3_34545}; invoke(t64479, NM(556), SITE(39792), t64480, uint32_t(3)); }); }), Value(0.75)}; invoke(t64477, NM(555), SITE(39793), t64478, uint32_t(2)); }); }), Value(false)}; invoke(t64475, NM(476), SITE(39794), t64476, uint32_t(6)); }); });
}
} }
{ double e_34551 = 0.0;
for (; (e_34551 < 5.0); (e_34551 = (e_34551 + 1.0))) {
(void)({ const Value t64486 = P15_34533; ({ const Value t64487[] = {Value((a2_34534 + (w_34535 * (0.06 + (0.13 * e_34551))))), Value(1.7), Value((w_34535 * 0.1)), Value(0.74), ({ const Value t64488 = K2_34532; ({ const Value t64489[] = {({ const Value t64490 = K2_34532; ({ const Value t64491[] = {({ const Value t64492 = L5_34540; ({ const Value t64493[] = {({ Value t64494 = listed({listed({Value(240.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(120.0), Value(110.0)}), listed({Value(250.0), Value(250.0), Value(246.0)}), listed({Value(140.0), Value(200.0), Value(220.0)}), listed({Value(240.0), Value(190.0), Value(150.0)})}); element(t64494, Jmod(double(i32(num(add(Value(e_34551), s2_34536))) & i32(7.0)), 5.0)); })}; invoke(t64492, NM(193), SITE(39795), t64493, uint32_t(1)); }); }), G.WHITE25_3884, Value((0.4 * num(n3_34545)))}; invoke(t64490, NM(556), SITE(39796), t64491, uint32_t(3)); }); })}; invoke(t64488, NM(555), SITE(39797), t64489, uint32_t(1)); }); }), Value(false)}; invoke(t64486, NM(476), SITE(39798), t64487, uint32_t(6)); }); });
} }
(void)({ const Value t64495 = P15_34533; ({ const Value t64496[] = {({ const Value t64497 = global(NM(122), SITE(39799)); ({ const Value t64498[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3941, "", 2, {Value(a2_34534), Value(w_34535)}, 2))}; invoke(t64497, NM(123), SITE(39800), t64498, uint32_t(2)); }); }), ({ const Value t64499[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_34539, undefined, t64499, uint32_t(1)); }), Value(1.0)}; invoke(t64495, NM(210), SITE(39801), t64496, uint32_t(3)); }); });
}
}
(void)({ const Value t64500 = P15_34533; ({ const Value t64501[] = {Value((a2_34534 + (w_34535 * 0.72))), Value(0.1), Value(2.0), Value(2.4), ({ const Value t64502 = K2_34532; ({ const Value t64503[] = {({ const Value t64504 = K2_34532; ({ const Value t64505[] = {({ const Value t64506 = L5_34540; ({ const Value t64507[] = {listed({Value(150.0), Value(164.0), Value(170.0)})}; invoke(t64506, NM(193), SITE(39802), t64507, uint32_t(1)); }); }), listed({Value(252.0), Value(254.0), Value(255.0)}), Value((0.3 + (0.7 * num(n3_34545))))}; invoke(t64504, NM(556), SITE(39803), t64505, uint32_t(3)); }); })}; invoke(t64502, NM(555), SITE(39804), t64503, uint32_t(1)); }); }), Value(true)}; invoke(t64500, NM(476), SITE(39805), t64501, uint32_t(6)); }); });
double bh_34547 = 0.98;
(void)({ const Value t64508 = st6_34543; ({ const Value t64509[] = {Value(function(w3942, "", 2, {P15_34533, Value(a2_34534), Value(h4_34544), Value(bh_34547), Value(w_34535), K2_34532, Value(on14_34546)}, 2))}; invoke(t64508, NM(21), SITE(39806), t64509, uint32_t(1)); }); });
(void)({ const Value t64510 = P15_34533; ({ const Value t64511[] = {Value((a2_34534 + (w_34535 * 0.1))), Value((h4_34544 - 1.02)), Value((w_34535 * 0.4)), Value(0.94), ({ const Value t64512[] = {K2_34532, element(st6_34543, 1.0), Value(on14_34546)}; call(G.lit6_3906, undefined, t64512, uint32_t(3)); }), Value(false)}; invoke(t64510, NM(476), SITE(39807), t64511, uint32_t(6)); }); });
(void)({ const Value t64513 = P15_34533; ({ const Value t64514[] = {name_34542, Value((a2_34534 + (w_34535 * 0.3))), Value((h4_34544 - 0.84)), Value(0.7), ({ const Value t64515 = K2_34532; ({ const Value t64516[] = {element(st6_34543, 0.0), Value(0.98)}; invoke(t64515, NM(555), SITE(39808), t64516, uint32_t(2)); }); })}; invoke(t64513, NM(39), SITE(39809), t64514, uint32_t(5)); }); });
(void)({ const Value t64517[] = {K2_34532, P15_34533, Value(a2_34534), Value((h4_34544 - 1.0)), Value(w_34535), Value(1.0), element(st6_34543, 0.0), Value(0.5)}; call(G.halo4_3909, undefined, t64517, uint32_t(8)); });
(void)({ const Value t64518 = P15_34533; ({ const Value t64519[] = {Value((a2_34534 - 0.1)), Value((h4_34544 - 0.06)), Value((w_34535 + 0.2)), Value(0.16), ({ const Value t64520[] = {listed({Value(210.0), Value(210.0), Value(206.0)})}; call(f3_34539, undefined, t64520, uint32_t(1)); })}; invoke(t64518, NM(476), SITE(39810), t64519, uint32_t(5)); }); });
{ double e_34556 = 0.0;
for (; (e_34556 < 4.0); (e_34556 = (e_34556 + 1.0))) {
(void)({ const Value t64522 = P15_34533; ({ const Value t64523[] = {Value(((a2_34534 + 0.5) + (e_34556 * 0.62))), Value(0.0), Value(0.55), Value(0.95), ({ const Value t64524[] = {({ Value t64525 = listed({listed({Value(98.0), Value(124.0), Value(83.0)}), listed({Value(70.0), Value(110.0), Value(170.0)}), listed({Value(196.0), Value(150.0), Value(60.0)}), listed({Value(150.0), Value(154.0), Value(158.0)})}); element(t64525, e_34556); })}; call(f3_34539, undefined, t64524, uint32_t(1)); }), Value(true)}; invoke(t64522, NM(476), SITE(39811), t64523, uint32_t(6)); }); });
} }
(void)f3825(K2_34532, P15_34533, Value((a2_34534 - 1.2)), s2_34536, MISSING);
if (!equal(z_34538, ({ 0.0; undefined; }))) {
{
if (less(({ const Value t64526[] = {s2_34536, Value(5.0)}; call(G.hash_268, undefined, t64526, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t64527[] = {K2_34532, add(add(X_34537, Value(a2_34534)), Value((w_34535 * 0.86))), Value((num(z_34538) - 0.4)), Value(1.0), s2_34536, Value(1.4), made(SHAPE(635), {TX(498)})}; call(G.crowd3_4014, undefined, t64527, uint32_t(7)); });
}
if (less(({ const Value t64528[] = {s2_34536, Value(6.0)}; call(G.hash_268, undefined, t64528, uint32_t(2)); }), Value(0.5), 0)) {
if (truthy(get(K2_34532, NM(1607), SITE(39812)))) { (void)({ const Value t64529 = P15_34533; ({ const Value t64530[] = {listed({listed({listed({Value((a2_34534 + 3.4)), Value(0.34)}), listed({Value((a2_34534 + 3.8)), Value(0.9)}), listed({Value((a2_34534 + 4.4)), Value(0.9)}), listed({Value((a2_34534 + 4.7)), Value(0.34)})})}), ({ const Value t64531[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(f3_34539, undefined, t64531, uint32_t(1)); }), Value(1.2)}; invoke(t64529, NM(210), SITE(39813), t64530, uint32_t(3)); }); });
 }
}
}
}
return undefined;
}
// scramble 124274
Value f3943(Value K2_34557, Value i_34558, Value T6_34559) { Globals& G = *now_; 
Value P15_34560 = ({ const Value t64535[] = {K2_34557, T6_34559}; call(G.at10_4012, undefined, t64535, uint32_t(2)); }); Value f3_34561 = ({ const Value t64536[] = {K2_34557}; call(G.near6_3171, undefined, t64536, uint32_t(1)); }); const Value t64537 = K2_34557; needObject(t64537); Value L5_34562 = get(t64537, NM(207), SITE(39815)); Value c2_34563 = get(t64537, NM(186), SITE(39816)); Value s2_34564 = get(i_34558, NM(492), SITE(39817)); const Value t64538 = T6_34559; needObject(t64538); Value r4_34565 = get(t64538, NM(61), SITE(39818));
(void)({ const Value t64539 = P15_34560; ({ const Value t64540[] = {Value((-24.0)), Value(0.0), Value(15.0), Value(36.0), ({ const Value t64541[] = {listed({Value(148.0), Value(152.0), Value(154.0)})}; call(f3_34561, undefined, t64541, uint32_t(1)); })}; invoke(t64539, NM(476), SITE(39819), t64540, uint32_t(5)); }); });
(void)({ const Value t64542[] = {K2_34557, P15_34560, Value((-23.4)), Value(4.0), Value(13.8), Value(31.0), Value(6.0), Value(9.0), s2_34564, made(SHAPE(618), {Value(0.8), Value(0.6)})}; call(G.panes4_3911, undefined, t64542, uint32_t(10)); });
(void)({ const Value t64543[] = {K2_34557, P15_34560, Value((-23.0)), Value(14.0), Value(13.0), Value(9.0), Value(0.0), s2_34564}; call(G.face4_4021, undefined, t64543, uint32_t(8)); });
(void)({ const Value t64544[] = {K2_34557, P15_34560, Value((-22.6)), Value(25.0), Value(5.0), Value(9.0), Value(1.0), add(s2_34564, Value(3.0))}; call(G.face4_4021, undefined, t64544, uint32_t(8)); });
{ double e_34571 = 0.0;
for (; (e_34571 < 4.0); (e_34571 = (e_34571 + 1.0))) {
(void)({ const Value t64546[] = {K2_34557, P15_34560, Value(((-16.4) + (e_34571 * 1.85))), Value(24.6), Value(1.6), Value(9.4), ({ const Value t64547[] = {get(G.WORD_3901, NM(226), SITE(39820)), ({ const Value t64548[] = {Value((20.0 + e_34571))}; call(r4_34565, undefined, t64548, uint32_t(1)); })}; call(G.pickOf3_3959, undefined, t64547, uint32_t(2)); }), ({ Value t64550 = G.BAND_3891; element(t64550, ({ const Value t64549[] = {add(s2_34564, Value(e_34571)), Value(8.0)}; call(G.mod2_3958, undefined, t64549, uint32_t(2)); })); }), made(SHAPE(636), {Value(1.0)})}; call(G.plate5_3910, undefined, t64546, uint32_t(9)); });
} }
(void)({ const Value t64551 = P15_34560; ({ const Value t64552[] = {Value(9.0), Value(0.0), Value(15.0), Value(30.0), ({ const Value t64553[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_34561, undefined, t64553, uint32_t(1)); })}; invoke(t64551, NM(476), SITE(39821), t64552, uint32_t(5)); }); });
(void)({ const Value t64554[] = {K2_34557, P15_34560, Value(9.6), Value(14.4), Value(13.8), Value(15.0), Value(6.0), Value(4.0), add(s2_34564, Value(9.0)), made(SHAPE(618), {Value(0.8), Value(0.6)})}; call(G.panes4_3911, undefined, t64554, uint32_t(10)); });
(void)({ const Value t64555[] = {K2_34557, P15_34560, Value(9.8), Value(5.4), Value(13.4), Value(8.0), Value(2.0), add(s2_34564, Value(6.0))}; call(G.face4_4021, undefined, t64555, uint32_t(8)); });
(void)({ const Value t64556[] = {K2_34557, P15_34560, Value(10.0), Value(30.4), Value(13.0), Value(3.2), ({ const Value t64557[] = {get(G.WORD_3901, NM(1762), SITE(39822)), ({ const Value t64558[] = {Value(3.0)}; call(r4_34565, undefined, t64558, uint32_t(1)); })}; call(G.pickOf3_3959, undefined, t64557, uint32_t(2)); }), ({ Value t64560 = G.BAND_3891; element(t64560, ({ const Value t64559[] = {add(s2_34564, Value(2.0)), Value(8.0)}; call(G.mod2_3958, undefined, t64559, uint32_t(2)); })); }), Value(object())}; call(G.plate5_3910, undefined, t64556, uint32_t(9)); });
Value g_34566 = ({ const Value t64561 = c2_34563; ({ const Value t64562[] = {({ const Value t64563 = P15_34560; ({ const Value t64564[] = {Value((-9.0))}; invoke(t64563, NM(477), SITE(39823), t64564, uint32_t(1)); }); }), Value(0.0), ({ const Value t64565 = P15_34560; ({ const Value t64566[] = {Value(9.0)}; invoke(t64565, NM(477), SITE(39824), t64566, uint32_t(1)); }); }), Value(0.0)}; invoke(t64561, NM(301), SITE(39825), t64562, uint32_t(4)); }); }); Value ga_34567 = ({ const Value t64567 = L5_34562; ({ const Value t64568[] = {listed({Value(96.0), Value(122.0), Value(142.0)})}; invoke(t64567, NM(193), SITE(39826), t64568, uint32_t(1)); }); }); Value hi_34568 = ({ const Value t64569 = K2_34557; ({ const Value t64570[] = {ga_34567, get(L5_34562, NM(579), SITE(39827)), Value(0.45)}; invoke(t64569, NM(556), SITE(39828), t64570, uint32_t(3)); }); });
(void)({ const Value t64571 = g_34566; ({ const Value t64572[] = {Value(0.0), ({ const Value t64573 = K2_34557; ({ const Value t64574[] = {({ const Value t64575 = K2_34557; ({ const Value t64576[] = {ga_34567, G.BLACK21_3887, Value(0.3)}; invoke(t64575, NM(556), SITE(39829), t64576, uint32_t(3)); }); })}; invoke(t64573, NM(555), SITE(39830), t64574, uint32_t(1)); }); })}; invoke(t64571, NM(45), SITE(39831), t64572, uint32_t(2)); }); });
(void)({ const Value t64577 = g_34566; ({ const Value t64578[] = {Value(0.36), ({ const Value t64579 = K2_34557; ({ const Value t64580[] = {hi_34568}; invoke(t64579, NM(555), SITE(39832), t64580, uint32_t(1)); }); })}; invoke(t64577, NM(45), SITE(39833), t64578, uint32_t(2)); }); });
(void)({ const Value t64581 = g_34566; ({ const Value t64582[] = {Value(1.0), ({ const Value t64583 = K2_34557; ({ const Value t64584[] = {({ const Value t64585 = K2_34557; ({ const Value t64586[] = {ga_34567, G.BLACK21_3887, Value(0.34)}; invoke(t64585, NM(556), SITE(39834), t64586, uint32_t(3)); }); })}; invoke(t64583, NM(555), SITE(39835), t64584, uint32_t(1)); }); })}; invoke(t64581, NM(45), SITE(39836), t64582, uint32_t(2)); }); });
(void)({ const Value t64587 = P15_34560; ({ const Value t64588[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(27.0), g_34566}; invoke(t64587, NM(476), SITE(39837), t64588, uint32_t(5)); }); });
{ double e_34572 = 1.0;
for (; (e_34572 < 9.0); (e_34572 = (e_34572 + 1.0))) {
(void)({ const Value t64590 = P15_34560; ({ const Value t64591[] = {Value((-9.0)), Value((e_34572 * 3.0)), Value(18.0), Value(0.3), ({ const Value t64592[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(f3_34561, undefined, t64592, uint32_t(1)); }), Value(false)}; invoke(t64590, NM(476), SITE(39838), t64591, uint32_t(6)); }); });
} }
if (less(({ const Value t64593[] = {K2_34557}; call(G.eve3_3904, undefined, t64593, uint32_t(1)); }), Value(0.03), 1)) {
{
{ double e_34573 = 0.0;
for (; (e_34573 < 8.0); (e_34573 = (e_34573 + 1.0))) {
if (((e_34573 < 3.0) || less(({ const Value t64595[] = {Value((30.0 + e_34573))}; call(r4_34565, undefined, t64595, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t64596 = P15_34560; ({ const Value t64597[] = {Value((-9.0)), Value(((e_34573 * 3.0) + 0.4)), Value(18.0), Value(2.4), ({ const Value t64598 = K2_34557; ({ const Value t64599[] = {({ const Value t64600 = K2_34557; ({ const Value t64601[] = {G.WARM25_3885, G.COOL5_3886, ({ const Value t64602[] = {Value((40.0 + e_34573))}; call(r4_34565, undefined, t64602, uint32_t(1)); })}; invoke(t64600, NM(556), SITE(39839), t64601, uint32_t(3)); }); }), Value((0.5 * num(({ const Value t64603[] = {K2_34557}; call(G.eve3_3904, undefined, t64603, uint32_t(1)); }))))}; invoke(t64598, NM(555), SITE(39840), t64599, uint32_t(2)); }); }), Value(false)}; invoke(t64596, NM(476), SITE(39841), t64597, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t64604[] = {K2_34557, P15_34560, Value((-6.2)), Value(18.6), Value(12.4), Value(3.0), ({ Value t64606 = listed({TX(2480), TX(2481), TX(2482)}); element(t64606, ({ const Value t64605[] = {s2_34564, Value(3.0)}; call(G.mod2_3958, undefined, t64605, uint32_t(2)); })); }), listed({Value(226.0), Value(60.0), Value(110.0)}), Value(object())}; call(G.plate5_3910, undefined, t64604, uint32_t(9)); });
(void)({ const Value t64607 = P15_34560; ({ const Value t64608[] = {Value((-8.4)), Value(0.1), Value(16.8), Value(2.6), ({ const Value t64609 = K2_34557; ({ const Value t64610[] = {({ const Value t64611 = K2_34557; ({ const Value t64612[] = {({ const Value t64613 = L5_34562; ({ const Value t64614[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t64613, NM(193), SITE(39842), t64614, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.3 + (0.65 * num(({ const Value t64615[] = {K2_34557}; call(G.eve3_3904, undefined, t64615, uint32_t(1)); })))))}; invoke(t64611, NM(556), SITE(39843), t64612, uint32_t(3)); }); })}; invoke(t64609, NM(555), SITE(39844), t64610, uint32_t(1)); }); })}; invoke(t64607, NM(476), SITE(39845), t64608, uint32_t(5)); }); });
(void)({ const Value t64616 = P15_34560; ({ const Value t64617[] = {Value((-24.6)), Value(0.0), Value(16.0), Value(3.4), ({ const Value t64618[] = {K2_34557, ({ Value t64620 = G.BAND_3891; element(t64620, ({ const Value t64619[] = {s2_34564, Value(8.0)}; call(G.mod2_3958, undefined, t64619, uint32_t(2)); })); }), Value(0.8)}; call(G.lit6_3906, undefined, t64618, uint32_t(3)); })}; invoke(t64616, NM(476), SITE(39846), t64617, uint32_t(5)); }); });
(void)({ const Value t64621 = P15_34560; ({ const Value t64622[] = {({ const Value t64623[] = {get(G.WORD_3901, NM(1073), SITE(39847)), ({ const Value t64624[] = {Value(4.0)}; call(r4_34565, undefined, t64624, uint32_t(1)); })}; call(G.pickOf3_3959, undefined, t64623, uint32_t(2)); }), Value((-16.6)), Value(1.3), Value(1.1), ({ const Value t64625 = K2_34557; ({ const Value t64626[] = {G.WHITE25_3884, Value(0.95)}; invoke(t64625, NM(555), SITE(39848), t64626, uint32_t(2)); }); })}; invoke(t64621, NM(39), SITE(39849), t64622, uint32_t(5)); }); });
(void)({ const Value t64627 = P15_34560; ({ const Value t64628[] = {Value(9.0), Value(0.0), Value(15.0), Value(3.6), ({ const Value t64629[] = {listed({Value(70.0), Value(76.0), Value(84.0)})}; call(f3_34561, undefined, t64629, uint32_t(1)); })}; invoke(t64627, NM(476), SITE(39850), t64628, uint32_t(5)); }); });
(void)({ const Value t64630 = P15_34560; ({ const Value t64631[] = {Value(9.5), Value(0.2), Value(14.0), Value(2.5), ({ const Value t64632 = K2_34557; ({ const Value t64633[] = {({ const Value t64634 = K2_34557; ({ const Value t64635[] = {({ const Value t64636 = L5_34562; ({ const Value t64637[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t64636, NM(193), SITE(39851), t64637, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.25 + (0.7 * num(({ const Value t64638[] = {K2_34557}; call(G.eve3_3904, undefined, t64638, uint32_t(1)); })))))}; invoke(t64634, NM(556), SITE(39852), t64635, uint32_t(3)); }); })}; invoke(t64632, NM(555), SITE(39853), t64633, uint32_t(1)); }); })}; invoke(t64630, NM(476), SITE(39854), t64631, uint32_t(5)); }); });
double y_34569 = (-1.05);
(void)({ const Value t64639 = P15_34560; ({ const Value t64640[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value(9.0), Value(0.0)}), listed({Value(10.4), Value((-1.5))}), listed({Value((-10.4)), Value((-1.5))})}), ({ const Value t64641[] = {listed({Value(74.0), Value(76.0), Value(80.0)})}; call(f3_34561, undefined, t64641, uint32_t(1)); }), Value(false)}; invoke(t64639, NM(562), SITE(39855), t64640, uint32_t(3)); }); });
{ double e_34574 = 0.0;
for (; (e_34574 < 11.0); (e_34574 = (e_34574 + 1.0))) {
{
double x_34575 = ((-8.2) + (e_34574 * 1.62));
(void)({ const Value t64643 = P15_34560; ({ const Value t64644[] = {listed({listed({Value(x_34575), Value((-0.16))}), listed({Value((x_34575 + 0.8)), Value((-0.16))}), listed({Value(((x_34575 + 0.8) + ((x_34575 + 0.8) * 0.12))), Value(y_34569)}), listed({Value((x_34575 + (x_34575 * 0.12))), Value(y_34569)})}), ({ const Value t64645[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(f3_34561, undefined, t64645, uint32_t(1)); }), Value(false)}; invoke(t64643, NM(562), SITE(39856), t64644, uint32_t(3)); }); });
}
} }
double walk6_34570 = Jmod(num(({ double t64647 = (num(get(K2_34557, NM(502), SITE(39857))) * 0.036); add(Value(t64647), ({ const Value t64646[] = {Value(5.0)}; call(r4_34565, undefined, t64646, uint32_t(1)); })); })), 1.0);
(void)({ const Value t64648[] = {K2_34557, Value((num(get(i_34558, NM(103), SITE(39858))) - 13.0)), Value((num(get(i_34558, NM(493), SITE(39859))) - 0.6)), Value(6.0), s2_34564, Value(7.0)}; call(G.crowd3_4014, undefined, t64648, uint32_t(6)); });
(void)({ const Value t64649[] = {K2_34557, add(get(i_34558, NM(103), SITE(39860)), Value(13.0)), Value((num(get(i_34558, NM(493), SITE(39861))) - 0.6)), Value(6.0), add(s2_34564, Value(1.0)), Value(7.0)}; call(G.crowd3_4014, undefined, t64649, uint32_t(6)); });
{ double e_34576 = 0.0;
for (; (e_34576 < 9.0); (e_34576 = (e_34576 + 1.0))) {
{
double d_34577 = (truthy(double(i32(e_34576) & i32(1.0))) ? 1.0 : (-1.0)); double u_34578 = (((walk6_34570 * 34.0) - 4.0) - (2.4 * num(({ const Value t64651[] = {s2_34564, Value(e_34576), Value(8.0)}; call(G.hash_268, undefined, t64651, uint32_t(3)); })))); Value a2_34579 = ({ const Value t64652[] = {Value(u_34578), Value(0.0), Value(26.0), Value(2.0)}; call(G.fadeAt_3954, undefined, t64652, uint32_t(4)); });
if (less(a2_34579, Value(0.02), 1)) {
{
Value g0_34580 = get(c2_34563, NM(30), SITE(39862));
(void)({ const double t64653 = (num(g0_34580) * num(a2_34579)); set(c2_34563, NM(30), Value(t64653), SITE(39863)); t64653; });
(void)({ const Value t64654 = K2_34557; ({ const Value t64655[] = {add(get(i_34558, NM(103), SITE(39864)), Value((d_34577 * (u_34578 - 13.0)))), Value(({ double t64656 = (num(get(i_34558, NM(493), SITE(39865))) - 0.3); (t64656 - (0.5 * Jmod(e_34576, 3.0))); })), ({ Obj* t64657 = object(4); copyInto(t64657, ({ const Value t64658 = K2_34557; ({ const Value t64659[] = {Value(({ double t64660 = (num(s2_34564) * 3.0); (t64660 + e_34576); }))}; invoke(t64658, NM(631), SITE(39866), t64659, uint32_t(1)); }); })); t64657->put(NM(370), Value(d_34577)); t64657->put(NM(496), Value(((u_34578 / 0.72) * M_PI))); t64657->put(NM(84), ((Jmod(e_34576, 4.0) == 1.0) ? TX(511) : ({ 0.0; undefined; }))); Value{t64657}; })}; invoke(t64654, NM(505), SITE(39867), t64655, uint32_t(3)); }); });
(void)({ const Value t64661 = g0_34580; set(c2_34563, NM(30), t64661, SITE(39868)); t64661; });
}
}
}
} }
(void)f3944(K2_34557, P15_34560, (-10.6), 0.0, s2_34564);
(void)f3944(K2_34557, P15_34560, 10.6, 1.0, s2_34564);
return undefined;
}
Value w3943(const Call& c) { (void)c;  return Value(f3943(c[0], c[1], c[2])); }
// cranes 124707
Value f3973(Value K2_34872, Value i_34873, Value T6_34874) { Globals& G = *now_; 
Value P15_34875 = ({ const Value t65560[] = {K2_34872, T6_34874}; call(G.at10_4012, undefined, t65560, uint32_t(2)); }); Value q2_34876 = ({ const Value t65561 = T6_34874; ({ const Value t65562[] = {listed({Value(206.0), Value(76.0), Value(58.0)})}; invoke(t65561, NM(559), SITE(40292), t65562, uint32_t(1)); }); }); Value w_34877 = ({ const Value t65563 = T6_34874; ({ const Value t65564[] = {listed({Value(224.0), Value(222.0), Value(214.0)})}; invoke(t65563, NM(559), SITE(40293), t65564, uint32_t(1)); }); }); double n3_34878 = 5.0;
(void)({ const Value t65565[] = {K2_34872, P15_34875, Value(140.0), T6_34874}; call(G.quay3_4025, undefined, t65565, uint32_t(4)); });
{ double e_34879 = 0.0;
for (; (e_34879 < 16.0); (e_34879 = (e_34879 + 1.0))) {
{ double k_34880 = 0.0;
for (; ({ double t65570 = k_34880; (t65570 < (1.0 + double(i32((num(({ const Value t65568 = T6_34874; ({ const Value t65569[] = {Value((30.0 + e_34879))}; invoke(t65568, NM(61), SITE(40294), t65569, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))); }); (k_34880 = (k_34880 + 1.0))) {
(void)({ const Value t65571 = P15_34875; ({ const Value t65572[] = {Value(((-120.0) + (e_34879 * 15.0))), Value((k_34880 * 2.6)), Value(14.0), Value(2.5), ({ const Value t65573 = T6_34874; ({ const Value t65574[] = {({ Value t65577 = G.BAND_3891; element(t65577, Jmod(double(i32(num(({ double t65576 = ({ double t65575 = (e_34879 * 3.0); (t65575 + (k_34880 * 5.0)); }); add(Value(t65576), get(i_34873, NM(492), SITE(40295))); }))) & i32(255.0)), 8.0)); })}; invoke(t65573, NM(559), SITE(40296), t65574, uint32_t(1)); }); }), Value(false)}; invoke(t65571, NM(476), SITE(40297), t65572, uint32_t(6)); }); });
} }
} }
{ double j_34881 = 0.0;
for (; (j_34881 < n3_34878); (j_34881 = (j_34881 + 1.0))) {
{
double a2_34882 = ({ double t65581 = ((j_34881 - 2.0) * 46.0); (t65581 + (12.0 * num(({ const Value t65579 = T6_34874; ({ const Value t65580[] = {Value(j_34881)}; invoke(t65579, NM(61), SITE(40298), t65580, uint32_t(1)); }); })))); }); double up6_34883 = (less(({ const Value t65582 = T6_34874; ({ const Value t65583[] = {Value((10.0 + j_34881))}; invoke(t65582, NM(61), SITE(40299), t65583, uint32_t(1)); }); }), Value(0.35), 0) ? 1.0 : 0.0); Value l_34884 = listed({listed({listed({Value((a2_34882 - 9.0)), Value(0.0)}), listed({Value((a2_34882 - 9.0)), Value(46.0)})}), listed({listed({Value((a2_34882 + 9.0)), Value(0.0)}), listed({Value((a2_34882 + 9.0)), Value(46.0)})}), listed({listed({Value((a2_34882 - 9.0)), Value(14.0)}), listed({Value((a2_34882 + 9.0)), Value(14.0)})}), listed({listed({Value((a2_34882 - 9.0)), Value(38.0)}), listed({Value((a2_34882 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_34882 - 9.0)), Value(14.0)}), listed({Value((a2_34882 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_34882 + 2.0)), Value(46.0)}), listed({Value((a2_34882 + 4.0)), Value(66.0)}), listed({Value((a2_34882 + 9.0)), Value(46.0)})}), (truthy(up6_34883) ? listed({listed({Value((a2_34882 - 9.0)), Value(44.0)}), listed({Value((a2_34882 - 30.0)), Value(84.0)}), listed({Value((a2_34882 + 3.0)), Value(66.0)})}) : listed({listed({Value((a2_34882 - 48.0)), Value(44.0)}), listed({Value((a2_34882 + 24.0)), Value(44.0)})})), (truthy(up6_34883) ? listed({listed({Value((a2_34882 + 24.0)), Value(44.0)}), listed({Value((a2_34882 - 9.0)), Value(44.0)})}) : listed({listed({Value((a2_34882 - 44.0)), Value(45.0)}), listed({Value((a2_34882 + 4.0)), Value(66.0)}), listed({Value((a2_34882 + 22.0)), Value(45.0)})}))});
(void)({ const Value t65584 = P15_34875; ({ const Value t65585[] = {l_34884, (truthy(double(i32(j_34881) & i32(1.0))) ? w_34877 : q2_34876), Value(Jmax(1.1, (1.5 * num(get(P15_34875, NM(302), SITE(40300))))))}; invoke(t65584, NM(210), SITE(40301), t65585, uint32_t(3)); }); });
if (!truthy(up6_34883)) {
{
double x_34885 = ((a2_34882 - 28.0) + (22.0 * std::sin(({ double t65586 = (num(get(K2_34872, NM(502), SITE(40302))) * 0.05); (t65586 + (j_34881 * 2.0)); })))); double y_34886 = (16.0 + (12.0 * std::sin(({ double t65587 = (num(get(K2_34872, NM(502), SITE(40303))) * 0.07); (t65587 + j_34881); }))));
(void)({ const Value t65588 = P15_34875; ({ const Value t65589[] = {listed({listed({listed({Value(x_34885), Value(44.0)}), listed({Value(x_34885), Value(y_34886)})})}), get(T6_34874, NM(49), SITE(40304)), Value(0.7)}; invoke(t65588, NM(210), SITE(40305), t65589, uint32_t(3)); }); });
(void)({ const Value t65590 = P15_34875; ({ const Value t65591[] = {Value((x_34885 - 5.0)), Value((y_34886 - 2.6)), Value(10.0), Value(2.5), ({ const Value t65592 = T6_34874; ({ const Value t65593[] = {({ Value t65594 = G.BAND_3891; element(t65594, Jmod(((j_34881 * 3.0) + 1.0), 8.0)); })}; invoke(t65592, NM(559), SITE(40306), t65593, uint32_t(1)); }); }), Value(false)}; invoke(t65590, NM(476), SITE(40307), t65591, uint32_t(6)); }); });
}
}
if (less(({ const Value t65595[] = {K2_34872}; call(G.eve3_3904, undefined, t65595, uint32_t(1)); }), Value(0.3), 1)) {
{
(void)({ const Value t65596 = T6_34874; ({ const Value t65597[] = {({ const Value t65598 = P15_34875; ({ const Value t65599[] = {Value((a2_34882 + 4.0))}; invoke(t65598, NM(477), SITE(40308), t65599, uint32_t(1)); }); }), ({ const Value t65600 = P15_34875; ({ const Value t65601[] = {Value(66.0)}; invoke(t65600, NM(560), SITE(40309), t65601, uint32_t(1)); }); }), Value(1.6)}; invoke(t65596, NM(66), SITE(40310), t65597, uint32_t(3)); }); });
(void)({ const Value t65602 = T6_34874; ({ const Value t65603[] = {({ const Value t65604 = P15_34875; ({ const Value t65605[] = {Value((a2_34882 - 9.0))}; invoke(t65604, NM(477), SITE(40311), t65605, uint32_t(1)); }); }), ({ const Value t65606 = P15_34875; ({ const Value t65607[] = {Value(44.0)}; invoke(t65606, NM(560), SITE(40312), t65607, uint32_t(1)); }); }), Value(1.4)}; invoke(t65602, NM(66), SITE(40313), t65603, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
Value w3973(const Call& c) { (void)c;  return Value(f3973(c[0], c[1], c[2])); }
// function 124854
Value w3989(const Call& c) { Globals& G = *now_; (void)c;   const double a2_34978 = num(c.fn->held_()[0]); const Value wheel6_34983 = c.fn->held_()[1]; const double h4_34979 = num(c.fn->held_()[2]);  Value e_34984 = c[0]; 
return listed({listed({Value((a2_34978 - (0.5 * std::cos(num(add(wheel6_34983, Value(((num(e_34984) * G.TAU54_3883) / 6.0)))))))), Value(((h4_34979 + 0.3) - (0.5 * std::sin(num(add(wheel6_34983, Value(((num(e_34984) * G.TAU54_3883) / 6.0))))))))}), listed({Value((a2_34978 + (0.5 * std::cos(num(add(wheel6_34983, Value(((num(e_34984) * G.TAU54_3883) / 6.0)))))))), Value(((h4_34979 + 0.3) + (0.5 * std::sin(num(add(wheel6_34983, Value(((num(e_34984) * G.TAU54_3883) / 6.0))))))))})});
}
// function 129485
Value w4096(const Call& c) { (void)c;     Value t_35881 = c[0]; 
return get(t_35881, NM(140), SITE(41318));
}
// function 129830
Value w4163(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36110 = c.fn->held_()[0];  Value e_36189 = c[0]; 
return ({ const Value t68065[] = {sc_36110, get(e_36189, NM(1195), SITE(41916))}; call(G.A__4208, undefined, t68065, uint32_t(2)); });
}
// p 130990
Value f4328(Value e_37437, double y_37438, double y02_37430, double r12_37435, double r0_37429, Value a2_37426, Value s2_37427, double o_37428) { 
double r4_37439 = ((y_37438 > y02_37430) ? r12_37435 : r0_37429);
return ({ const Value t70035[] = {add(s2_37427, Value((r4_37439 * std::cos(((num(add(e_37437, Value(0.5))) / 4.0) * M_PI))))), Value((o_37428 + (r4_37439 * std::sin(((num(add(e_37437, Value(0.5))) / 4.0) * M_PI))))), Value(y_37438)}; call(a2_37426, undefined, t70035, uint32_t(3)); });
}
// function 135477
Value w4561(const Call& c) { (void)c;   const Value top3_39401 = c.fn->held_()[0]; const Value o0_39398 = c.fn->held_()[1];  Value s2_39412 = c[0]; Value o_39413 = c[1]; 
return f4560(o_39413, top3_39401, o0_39398);
}
// function 138090
Value w4716(const Call& c) { (void)c;   const double nx_40140 = num(c.fn->held_()[0]); Box* y12_40174 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_40173 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_40170 = c.fn->held_()[3];   
double a2_40210 = nx_40140; double b2_40211 = 0.0; double u_40212 = nx_40140; double v_40213 = 0.0;
double h5_40214 = ({ Value t74662 = y12_40174->v; (num(t74662) - num(y02_40173->v)); });
for (Walk t74663(l_40170); t74663.next();) { Value e_40215 = t74663.now();
{
double x_40216 = Jmod(num(e_40215), nx_40140); double y_40217 = double(i32((num(e_40215) / nx_40140)) | i32(0.0));
if (less(Value(y_40217), add(y02_40173->v, Value((h5_40214 * 0.68))), 1)) {
{
(void)(a2_40210 = Jmin(a2_40210, x_40216));
(void)(b2_40211 = Jmax(b2_40211, (x_40216 + 1.0)));
}
}
if (less(Value(y_40217), add(y02_40173->v, Value((h5_40214 * 0.4))), 0)) {
{
(void)(u_40212 = Jmin(u_40212, x_40216));
(void)(v_40213 = Jmax(v_40213, (x_40216 + 1.0)));
}
}
}
}
return Value(({ double t74666 = ({ double t74664 = b2_40211; (t74664 - a2_40210); }); (t74666 < (0.42 * ({ double t74665 = v_40213; (t74665 - u_40212); }))); }));
}
// function 138432
Value w4764(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_40517 = c.fn->held_()[0]; const Value o_40518 = c.fn->held_()[1];  Value v_40524 = c[0]; Value k_40525 = c[1]; 
return (truthy(({ const Value t75013 = a2_40517; !truthy(t75013) ? t75013 : o_40518; })) ? Value(Jmin(255.0, (num(v_40524) * num(({ const Value t75011[] = {Value(({ Value t75012 = element(a2_40517, k_40525); (num(t75012) / Jmax(1.0, num(element(o_40518, k_40525)))); })), Value(0.5), Value(6.0)}; call(G.clamp4_264, undefined, t75011, uint32_t(3)); }))))) : v_40524);
}
// rim4 144917
Value w5222(const Call& c) { (void)c;   const double N8_43328 = num(c.fn->held_()[0]); const Value M_2_43327 = c.fn->held_()[1];  Value f3_43335 = c[0]; Value dz_43336 = c[1]; Value t_43337 = c[2]; 
double a2_43338 = (((num(t_43337) / N8_43328) * 2.0) * M_PI); double c__43339 = std::cos(a2_43338); double i_43340 = std::sin(a2_43338);
return listed({({ Value t79751 = get(M_2_43327, NM(7), SITE(49432)); add(t79751, Value(((({ double t79750 = f5223(c__43339); (t79750 * num(get(M_2_43327, NM(4), SITE(49433)))); }) / 2.0) * num(f3_43335)))); }), ({ Value t79753 = get(M_2_43327, NM(8), SITE(49434)); add(t79753, Value(((({ double t79752 = f5223(i_43340); (t79752 * num(get(M_2_43327, NM(140), SITE(49435)))); }) / 2.0) * num(f3_43335)))); }), add(get(M_2_43327, NM(493), SITE(49436)), dz_43336)});
}
// e 144918
double f5223(double v_43342) { 
return (Jsign(v_43342) * Jpow(std::fabs(v_43342), 0.62));
}
// see3 144996
double f5254(double a3_43480, double m3_43475, double y02_43476, Box* hood_42494, Value len3_42474, Value Ol_42482) { 
double q2_43481 = 9.0;
{ double d_43482 = 0.15;
for (; (d_43482 < (m3_43475 - 0.02)); (void)(d_43482 = (d_43482 + 0.05))) {
(void)(q2_43481 = ({ double t79845 = q2_43481; Jmin(t79845, ({ double t79844 = ((y02_43476 + a3_43480) - f5253(Value(({ Value t79843 = get(hood_42494->v, NM(302), SITE(49464)); (num(t79843) - (d_43482 * 100.0)); })), len3_42474, Ol_42482)); (t79844 / d_43482); })); }));
} }
return q2_43481;
}
// at19 145285
Value w5269(const Call& c) { (void)c;   const Value x_43545 = c.fn->held_()[0]; const Value d_43546 = c.fn->held_()[1];  Value a2_43550 = c[0]; Value b_43551 = c[1]; Value t79960 = c[2]; if (t79960.undef()) t79960 = Value(1.0); Value k_43552 = t79960; 
return listed({Value((num(add(x_43545, Value(((num(d_43546) * ({ double t79961 = (num(a2_43550) * 0.87); (t79961 + (num(b_43551) * 0.5)); })) * 0.76)))) * num(k_43552))), Value((((-7.4) + (({ double t79962 = (num(b_43551) * 0.87); (t79962 - (num(a2_43550) * 0.5)); }) * 0.76)) * num(k_43552)))});
}
// s2 145285
Value f5270(Value q2_43553) { 
return glue({({ const Value t79963 = element(q2_43553, 0.0); ({ const Value t79964[] = {Value(2.0)}; invoke(t79963, NM(437), SITE(49517), t79964, uint32_t(1)); }); }), TX(1), ({ const Value t79965 = element(q2_43553, 1.0); ({ const Value t79966[] = {Value(2.0)}; invoke(t79965, NM(437), SITE(49518), t79966, uint32_t(1)); }); })});
}
// function 146201
Value w5290(const Call& c) { Globals& G = *now_; (void)c;   const Value w_43624 = c.fn->held_()[0];  Value h4_43634 = c[0]; 
return listed({add(get(h4_43634, NM(60), SITE(49610)), Value(20.0)), Value((num(get(h4_43634, NM(129), SITE(49611))) - 20.0)), Value((equal(get(h4_43634, NM(83), SITE(49613)), TX(2295)) ? 0.7 : (equal(get(h4_43634, NM(83), SITE(49612)), TX(627)) ? 1.6 : 3.0))), get(({ const Value t80078[] = {w_43624, h4_43634, Value((-1.0))}; call(G.linesOf_4490, undefined, t80078, uint32_t(3)); }), NM(1736), SITE(49614))});
}
// col 150787
Value f5344(Value c2_44137, double a2_44138, Value q2_44118) { if (missing(a2_44138)) a2_44138 = 1.0; 
return glue({TX(218), ({ const Value t81269 = ({ const Value t81267 = q2_44118; ({ const Value t81268[] = {c2_44137}; invoke(t81267, NM(372), SITE(50518), t81268, uint32_t(1)); }); }); ({ const Value t81270[] = {Value(function(w5345, "", 1, {}, 2))}; invoke(t81269, NM(16), SITE(50519), t81270, uint32_t(1)); }); }), TX(1), Value(a2_44138), TX(22)});
}
// function 154413
Value w5373(const Call& c) { (void)c;   const Value x_44403 = c.fn->held_()[0]; const Value P15_44418 = c.fn->held_()[1];  Value p_44437 = c[0]; Value n3_44438 = c[1]; 
return ({ const Value t81769 = x_44403; const Value t81770 = element(t81769, (truthy(n3_44438) ? TX(257) : TX(258))); ({ Arr* t81771 = array(1); spread(t81771, ({ Arr* t81772 = array(1); spread(t81772, p_44437); const Value t81772r = call(P15_44418, undefined, t81772->a, uint32_t(t81772->n)); keep(t81772); t81772r; })); const Value t81771r = call(t81770, t81769, t81771->a, uint32_t(t81771->n)); keep(t81771); t81771r; }); });
}
// touch2 156470
bool f5435(Value l_44754, double n3_44755, Value dt_44756, Value track3_44757, Value damage_44758, Value hit3_44759, double free4_44760) { Globals& G = *now_; if (missing(free4_44760)) free4_44760 = 2.0; 
(void)(G.FREE2_5201 = free4_44760);
(void)(G.T4_5198 = add(G.T4_5198, dt_44756));
{ double i_44762 = 1.0;
for (; (i_44762 < n3_44755); (i_44762 = (i_44762 + 1.0))) {
{
Value o_44763 = element(l_44754, i_44762);
double j_44764 = (i_44762 - 1.0);
while (((j_44764 >= 0.0) && ({ Value t82418 = get(element(l_44754, j_44764), NM(103), SITE(51213)); less(t82418, get(o_44763, NM(103), SITE(51214)), 1); }))) {
{
(void)({ double t82420 = (j_44764 + 1.0); ({ const Value t82419 = element(l_44754, j_44764); put(l_44754, Value(t82420), t82419); t82419; }); });
(j_44764 = (j_44764 - 1.0));
}
}
(void)({ const Value t82421 = o_44763; put(l_44754, Value((j_44764 + 1.0)), t82421); t82421; });
}
} }
bool any2_44761 = false;
{ double round14_44765 = 0.0;
for (; (round14_44765 < 4.0); (round14_44765 = (round14_44765 + 1.0))) {
{
bool more8_44766 = false;
{ double i_44767 = 0.0;
for (; (i_44767 < n3_44755); (i_44767 = (i_44767 + 1.0))) {
{
Value a2_44768 = element(l_44754, i_44767);
{ double j_44769 = (i_44767 + 1.0);
for (; (j_44769 < n3_44755); (j_44769 = (j_44769 + 1.0))) {
{
Value b_44770 = element(l_44754, j_44769); double ds_44771 = ({ Value t82425 = get(b_44770, NM(103), SITE(51215)); (num(t82425) - num(get(a2_44768, NM(103), SITE(51216)))); });
if ((ds_44771 > 26.0)) {
break;
}
double hs_44772 = (num(({ Value t82426 = get(a2_44768, NM(85), SITE(51217)); add(t82426, get(b_44770, NM(85), SITE(51218))); })) / 2.0); double ox_44773 = (hs_44772 - std::fabs(ds_44771));
if ((ox_44773 <= 0.0)) {
continue;
}
Value hw_44774 = ({ Value t82429 = ({ const Value t82427[] = {a2_44768}; call(G.halfWide_5194, undefined, t82427, uint32_t(1)); }); add(t82429, ({ const Value t82428[] = {b_44770}; call(G.halfWide_5194, undefined, t82428, uint32_t(1)); })); }); double dy_44775 = ({ Value t82430 = get(b_44770, NM(8), SITE(51219)); (num(t82430) - num(get(a2_44768, NM(8), SITE(51220)))); }); double oy_44776 = (num(hw_44774) - std::fabs(dy_44775));
if ((oy_44776 <= 0.0)) {
continue;
}
if (truthy(({ const Value t82431 = get(a2_44768, NM(2038), SITE(51221)); !truthy(t82431) ? t82431 : get(b_44770, NM(2038), SITE(51222)); }))) {
continue;
}
(void)(more8_44766 = (any2_44761 = true));
if (!truthy(round14_44765)) {
(void)f5437(a2_44768, b_44770, ds_44771, dy_44775, ox_44773, oy_44776, hs_44772, hw_44774, dt_44756, damage_44758, hit3_44759);
} else {
(void)f5440(a2_44768, b_44770, ds_44771, dy_44775, ox_44773, oy_44776, hs_44772, hw_44774, undefined);
}
}
} }
}
} }
{ double i_44777 = 0.0;
for (; (i_44777 < n3_44755); (i_44777 = (i_44777 + 1.0))) {
(void)({ Value t82433 = element(l_44754, i_44777); f5442(t82433, track3_44757, damage_44758, round14_44765); });
} }
if (!more8_44766) {
break;
}
}
} }
if (any2_44761) {
(void)f5443(l_44754, n3_44755);
}
return any2_44761;
}
// luck 170977
Value f5564(Value n3_45628, Box* die2_45496, Value s2_45622, Value now4_45623) { 
return ({ const Value t83994[] = {({ const Value t83995 = get(s2_45622, NM(492), SITE(52680)); truthy(t83995) ? t83995 : Value(1.0); }), now4_45623, n3_45628}; call(die2_45496->v, undefined, t83994, uint32_t(3)); });
}
// function 172971
Value w5787(const Call& c) { (void)c;   const Value got_46357 = c.fn->held_()[0];  Value id_46358 = c[0]; 
return Value(({ const double t85824 = 16.0; put(got_46357, id_46358, Value(t85824)); t85824; }));
}
// function 176641
Value w6064(const Call& c) { (void)c;     Value p2_47304 = c[0]; 
return ({ const Value t89274 = p2_47304; ({ const Value t89275[] = {Value(0.033), Value(0.0), Value(function(w6065, "", 1, {}, 2))}; invoke(t89274, NM(664), SITE(57597), t89275, uint32_t(3)); }); });
}
// aim 177353
Value f6109(Value m3_47482, Value X_47483, Value Y_47484, Value o_47485) { Globals& G = *now_; if (missing(o_47485)) o_47485 = Value(object()); 
Value P15_47486 = ({ const Value t89667 = ({ const Value t89666 = ({ Value t89665 = G.POSES_1857; element(t89665, get(m3_47482, NM(361), SITE(57874))); }); truthy(t89666) ? t89666 : get(G.POSES_1857, NM(875), SITE(57875)); }); ({ const Value t89668[] = {({ const Value t89669 = get(m3_47482, NM(174), SITE(57876)); truthy(t89669) ? t89669 : Value(0.0); }), m3_47482}; call(t89667, undefined, t89668, uint32_t(2)); }); }); Value h4_47487 = ({ const Value t89670 = get(P15_47486, NM(140), SITE(57877)); !t89670.none() ? t89670 : Value(0.9); }); Value a2_47488 = ({ const Value t89671 = get(P15_47486, NM(245), SITE(57878)); truthy(t89671) ? t89671 : Value(0.0); }); double k_47489 = (equal(get(m3_47482, NM(425), SITE(57879)), TX(3160)) ? 0.98 : 1.0); Value sx_47490 = add(({ const Value t89672 = get(P15_47486, NM(7), SITE(57880)); truthy(t89672) ? t89672 : Value(0.0); }), Value((std::sin(num(a2_47488)) * 0.52))); Value sy_47491 = add(h4_47487, Value((std::cos(num(a2_47488)) * 0.52))); Value R6_47492 = listed({Value(((({ double t89674 = (num(X_47483) - num(get(m3_47482, NM(7), SITE(57881)))); (t89674 * num(({ const Value t89673 = get(m3_47482, NM(370), SITE(57882)); truthy(t89673) ? t89673 : Value(1.0); }))); }) / k_47489) - num(sx_47490))), Value((((num(Y_47484) - num(({ const Value t89675 = get(m3_47482, NM(8), SITE(57883)); truthy(t89675) ? t89675 : Value(0.0); }))) / k_47489) - num(sy_47491)))});
(void)({ const Value t89679 = ({ Obj* t89676 = object(3); copyInto(t89676, get(m3_47482, NM(876), SITE(57884))); t89676->put(NM(329), R6_47492); copyInto(t89676, (truthy(get(o_47485, NM(99), SITE(57886))) ? made(SHAPE(1002), {listed({Value((num(element(R6_47492, 0.0)) - 0.05)), ({ Value t89678 = element(R6_47492, 1.0); add(t89678, ({ const Value t89677 = get(o_47485, NM(2411), SITE(57885)); !t89677.none() ? t89677 : Value((-0.05)); })); })})}) : Value(0.0))); Value{t89676}; }); set(m3_47482, NM(876), t89679, SITE(57887)); t89679; });
return m3_47482;
}
// view 177534
Value w6124(const Call& c) { (void)c;   const double cut3_47538 = num(c.fn->held_()[0]); const Value ex_47539 = c.fn->held_()[1]; const double d_47540 = num(c.fn->held_()[2]); const Value a2_47535 = c.fn->held_()[3];  Value t_47543 = c[0]; 
return (less(t_47543, Value(cut3_47538), 0) ? listed({add(ex_47539, Value((d_47540 * 0.2))), Value(0.72), Value(1.9)}) : ({ const Value t89751 = a2_47535; ({ const Value t89752[] = {t_47543}; invoke(t89751, NM(603), SITE(57931), t89752, uint32_t(1)); }); }));
}
// function 178023
Value w6179(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47732 = c[0]; 
return ({ const Value t90223[] = {p2_47732, made(SHAPE(1018), {TX(4359), TX(4360)})}; call(G.under9_6083, undefined, t90223, uint32_t(2)); });
}
// at 178463
Value w6219(const Call& c) { Globals& G = *now_; (void)c;   const double y02_47856 = num(c.fn->held_()[0]); const Value clear2_47857 = c.fn->held_()[1]; const Value far8_47858 = c.fn->held_()[2]; const Value d_47855 = c.fn->held_()[3]; const Value mx_47859 = c.fn->held_()[4]; const Value G22_47850 = c.fn->held_()[5]; const Value i1_47851 = c.fn->held_()[6]; const Value i2_47852 = c.fn->held_()[7]; const Value H1_47853 = c.fn->held_()[8]; const Value H22_47854 = c.fn->held_()[9];  Value t_47863 = c[0]; 
bool old3_47864 = less(t_47863, Value(3.75), 0); Value y_47865 = (old3_47864 ? ({ const Value t90483[] = {Value(y02_47856), clear2_47857, ({ const Value t90484[] = {t_47863, Value(0.3), Value(2.1)}; call(G.S35_6058, undefined, t90484, uint32_t(3)); })}; call(G.mix21_6054, undefined, t90483, uint32_t(3)); }) : ({ const Value t90485[] = {clear2_47857, Value(y02_47856), ({ const Value t90486[] = {t_47863, Value(5.4), Value(7.0)}; call(G.S35_6058, undefined, t90486, uint32_t(3)); })}; call(G.mix21_6054, undefined, t90485, uint32_t(3)); })); double dx_47866 = (old3_47864 ? (1.5 * num(({ const Value t90487[] = {t_47863, Value(2.3), Value(3.7)}; call(G.S35_6058, undefined, t90487, uint32_t(3)); }))) : (less(t_47863, Value(5.4), 0) ? (1.5 * (1.0 - num(({ const Value t90488[] = {t_47863, Value(3.8), Value(5.3)}; call(G.S35_6058, undefined, t90488, uint32_t(3)); })))) : (1.2 * num(({ const Value t90489[] = {t_47863, Value(7.5), Value(8.6)}; call(G.S35_6058, undefined, t90489, uint32_t(3)); }))))); Value pull2_47867 = ({ const Value t90492 = ({ const Value t90490[] = {t_47863, Value(0.3), Value(2.1)}; call(G.on5_6059, undefined, t90490, uint32_t(3)); }); truthy(t90492) ? t90492 : ({ const Value t90491[] = {t_47863, Value(5.4), Value(7.0)}; call(G.on5_6059, undefined, t90491, uint32_t(3)); }); }); Value a2_47868 = add(far8_47858, Value((num(d_47855) * 0.07))); Value turn8_47869 = ({ const Value t90493[] = {t_47863, Value(9.7), Value(10.6)}; call(G.on5_6059, undefined, t90493, uint32_t(3)); }); bool run9_47870 = less(t_47863, Value(10.6), 1);
Value m3_47871 = undefined;
if (less(t_47863, Value(8.7), 0)) {
{
(void)(m3_47871 = made(SHAPE(1010), {TX(3159), add(mx_47859, Value((truthy(pull2_47867) ? 0.0 : ({ double t90495 = (num(d_47855) * 0.2); (t90495 * num(({ const Value t90494[] = {Value(dx_47866), Value(0.0), Value(1.0)}; call(G.S35_6058, undefined, t90494, uint32_t(3)); }))); })))), Value((-num(d_47855))), t_47863, TX(4391)}));
if (truthy(pull2_47867)) {
(void)({ const Value t90496[] = {m3_47871, a2_47868, t_47863}; call(G.haul3_6111, undefined, t90496, uint32_t(3)); });
}
}
} else {
(void)(m3_47871 = ({ Value t90497 = listed({listed({Value(8.7), add(far8_47858, Value((num(d_47855) * 0.55))), TX(4391)}), listed({Value(9.0), add(far8_47858, Value((num(d_47855) * 0.55))), TX(272), made(SHAPE(1026), {Value(1.0)})}), listed({Value(9.7), add(far8_47858, Value((num(d_47855) * 1.3))), TX(272)}), listed({Value(10.7), add(far8_47858, Value((num(d_47855) * 1.3))), TX(272)}), listed({Value(11.4), add(far8_47858, Value((num(d_47855) * 1.3))), TX(1428)})}); f6108(t_47863, TX(3159), t90497, made(SHAPE(272), {Value((-num(d_47855)))})); }));
}
double gx_47872 = ({ Value t90498 = get(G22_47850, NM(186), SITE(58317)); (num(t90498) - (num(d_47855) * 0.9)); }); Value g_47873 = ({ Value t90499 = (less(t_47863, Value(7.1), 0) ? listed({listed({Value(0.0), Value(gx_47872), TX(1396)})}) : listed({listed({Value(7.1), Value(gx_47872), TX(1396)}), listed({Value(8.9), Value(gx_47872), TX(500), Value(object())}), listed({Value(9.6), Value((gx_47872 - (num(d_47855) * 0.6))), TX(272)}), listed({Value(11.3), Value((gx_47872 - (num(d_47855) * 0.6))), TX(1428)})})); f6108(t_47863, TX(3636), t90499, made(SHAPE(1027), {d_47855, Value(1.0)})); });
return made(SHAPE(1028), {made(SHAPE(1029), {Value(less(t_47863, Value(8.7), 0)), Value(less(t_47863, Value(7.2), 0)), Value((truthy(turn8_47869) ? (std::sin((num(t_47863) * 24.0)) * 0.018) : (run9_47870 ? ({ double t90500 = (std::sin((num(t_47863) * 61.0)) * 0.012); (t90500 * (1.0 + (2.0 * std::exp(((-(num(t_47863) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_47870)}), Value(less(t_47863, Value(8.7), 0)), listed({m3_47871, g_47873}), (less(t_47863, Value(8.7), 0) ? listed({({ const Value t90501[] = {G22_47850, (old3_47864 ? i1_47851 : (less(t_47863, Value(7.2), 0) ? i2_47852 : ({ 0.0; undefined; }))), y_47865, ({ Value t90502 = get(G22_47850, NM(2134), SITE(58318)); add(t90502, Value((num(d_47855) * dx_47866))); }), (old3_47864 ? H1_47853 : H22_47854), t_47863, Value((truthy(pull2_47867) ? 1.0 : 0.0)), made(SHAPE(1030), {Value((0.03 * std::sin((num(t_47863) * 4.0)))), Value((old3_47864 && equal(i1_47851, ({ const Value t90503[] = {get(G22_47850, NM(495), SITE(58319))}; call(G.bodyOf_127, undefined, t90503, uint32_t(1)); }))))}), d_47855}; call(G.slung_6110, undefined, t90501, uint32_t(9)); })}) : Value(array())), (truthy(pull2_47867) ? listed({({ const Value t90504[] = {({ Value t90505 = get(G22_47850, NM(2134), SITE(58320)); add(t90505, Value((num(d_47855) * 0.1))); }), a2_47868, t_47863}; call(G.handchain_6113, undefined, t90504, uint32_t(3)); })}) : Value(array())), (run9_47870 ? made(SHAPE(927), {Value((num(t_47863) - 10.6))}) : null)});
}
// function 178905
Value w6252(const Call& c) { (void)c;   const Value dim15_47917 = c.fn->held_()[0];  Value p2_48003 = c[0]; 
(void)({ const Value t90939 = p2_48003; ({ const Value t90940[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t90939, NM(239), SITE(58551), t90940, uint32_t(3)); }); });
for (Walk t90941(listed({Value(0.12), Value(0.66)})); t90941.next();) { Value a2_48004 = t90941.now();
(void)({ const Value t90942 = p2_48003; ({ const Value t90943[] = {a2_48004, Value(0.06), Value(0.055), TX(652)}; invoke(t90942, NM(171), SITE(58552), t90943, uint32_t(4)); }); });
}
(void)({ const Value t90944 = p2_48003; ({ const Value t90945[] = {listed({listed({Value(0.1), Value(0.12)}), listed({Value(0.7), Value(0.14)})}), ({ const Value t90946[] = {TX(1900)}; call(dim15_47917, undefined, t90946, uint32_t(1)); }), Value(0.02)}; invoke(t90944, NM(117), SITE(58553), t90945, uint32_t(3)); }); });
(void)({ const Value t90947 = p2_48003; ({ const Value t90948[] = {listed({listed({Value(0.7), Value(0.14)}), listed({Value(0.62), Value(0.5)})}), ({ const Value t90949[] = {TX(1900)}; call(dim15_47917, undefined, t90949, uint32_t(1)); }), Value(0.02)}; invoke(t90947, NM(117), SITE(58554), t90948, uint32_t(3)); }); });
(void)({ const Value t90950 = p2_48003; ({ const Value t90951[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value(0.72), Value(0.8)}), listed({Value(0.64), Value(0.48)}), listed({Value(0.12), Value(0.48)})}), Value(0.0), ({ const Value t90952[] = {TX(1900)}; call(dim15_47917, undefined, t90952, uint32_t(1)); }), Value(0.016)}; invoke(t90950, NM(124), SITE(58555), t90951, uint32_t(4)); }); });
{ double n3_48005 = 1.0;
for (; (n3_48005 < 7.0); (n3_48005 = (n3_48005 + 1.0))) {
(void)({ const Value t90954 = p2_48003; ({ const Value t90955[] = {listed({listed({Value((0.04 + (n3_48005 * 0.1))), Value((0.91 - (n3_48005 * 0.017)))}), listed({Value((0.12 + (n3_48005 * 0.075))), Value(0.48)})}), ({ const Value t90956[] = {TX(1900)}; call(dim15_47917, undefined, t90956, uint32_t(1)); }), Value(0.007)}; invoke(t90954, NM(117), SITE(58556), t90955, uint32_t(3)); }); });
} }
(void)({ const Value t90957 = p2_48003; ({ const Value t90958[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value((-0.04)), Value(1.0)})}), ({ const Value t90959[] = {TX(4377)}; call(dim15_47917, undefined, t90959, uint32_t(1)); }), Value(0.026)}; invoke(t90957, NM(117), SITE(58557), t90958, uint32_t(3)); }); });
(void)({ const Value t90960 = p2_48003; ({ const Value t90961[] = {Value(0.3), Value(0.5), Value(function(w6253, "", 1, {}, 2)), Value(0.5), Value(0.55)}; invoke(t90960, NM(664), SITE(58558), t90961, uint32_t(5)); }); });
return undefined;
}
// function 180966
Value w6409(const Call& c) { (void)c;     Value p2_48449 = c[0]; 
return ({ const Value t92345 = p2_48449; ({ const Value t92346[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.0), Value(0.06)}), listed({Value(0.1), Value(0.02)})}), TX(1829), Value(0.035)}; invoke(t92345, NM(570), SITE(59294), t92346, uint32_t(3)); }); });
}
// function 180968
Value w6410(const Call& c) { (void)c;   const double j_48446 = num(c.fn->held_()[0]);  Value p2_48450 = c[0]; 
{ double n3_48451 = 0.0;
for (; (n3_48451 < 3.0); (n3_48451 = (n3_48451 + 1.0))) {
(void)({ const Value t92348 = p2_48450; ({ const Value t92349[] = {Value(0.0), Value(((0.1 + (n3_48451 * 0.08)) + j_48446)), Value(0.1), Value(0.6), Value(2.5), glue({TX(4711), Value((0.3 - (n3_48451 * 0.08))), TX(22)}), Value(0.012)}; invoke(t92348, NM(275), SITE(59295), t92349, uint32_t(7)); }); });
} }
return undefined;
}
// function 181717
Value w6605(const Call& c) { (void)c;   const Value t_49138 = c.fn->held_()[0];  Value q2_49145 = c[0]; 
return Value((less(t_49138, q2_49145, 0) ? 0.0 : std::exp(((-(num(t_49138) - num(q2_49145))) * 14.0))));
}
// seeded2 182673
Value f6660(double s2_49392_p) { Box* s2_49392 = box(Value(s2_49392_p)); 
return Value(function(w6661, "", 0, {Value(reinterpret_cast<uint64_t>(s2_49392), 0)}, 2));
}
// function 191620
Value w6805(const Call& c) { (void)c;   const Value o_49993 = c.fn->held_()[0];  Value q3_49994 = c[0]; 
return Value(({ Value t95189 = get(get(q3_49994, NM(425), SITE(61279)), NM(91), SITE(61280)); equal(t95189, get(get(o_49993, NM(425), SITE(61281)), NM(91), SITE(61282))); }));
}
// ask 197673
Value w6918(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t97577 = G.tilt_6985; invoke(t97577, NM(2649), SITE(63947), nullptr, uint32_t(0)); });
return ({ const Value t97578 = G.tilt_6985; ({ const Value t97579[] = {Value(true)}; invoke(t97578, NM(76), SITE(63948), t97579, uint32_t(1)); }); });
}
// at 96
Value w6956(const Call& c) { (void)c;     Value xs_50432 = c[0]; Value ys_50433 = c[1]; Value x_50434 = c[2]; 
if (less(x_50434, element(xs_50432, 0.0), 2)) {
return element(ys_50433, 0.0);
}
{ double i_50436 = 1.0;
for (; ({ double t97685 = i_50436; less(Value(t97685), lengthOf(xs_50432, SITE(64057)), 0); }); (i_50436 = (i_50436 + 1.0))) {
if (less(x_50434, element(xs_50432, i_50436), 2)) {
return ({ Value t97690 = element(ys_50433, (i_50436 - 1.0)); add(t97690, Value(({ double t97689 = ({ double t97687 = ({ Value t97686 = element(ys_50433, i_50436); (num(t97686) - num(element(ys_50433, (i_50436 - 1.0)))); }); (t97687 * (num(x_50434) - num(element(xs_50432, (i_50436 - 1.0))))); }); (t97689 / ({ Value t97688 = element(xs_50432, i_50436); (num(t97688) - num(element(xs_50432, (i_50436 - 1.0)))); })); }))); });
}
} }
double n3_50435 = (num(lengthOf(xs_50432, SITE(64058))) - 1.0);
return Value(Jmax(0.0, num(({ Value t97695 = element(ys_50433, n3_50435); add(t97695, Value(({ double t97694 = ({ double t97692 = ({ Value t97691 = element(ys_50433, n3_50435); (num(t97691) - num(element(ys_50433, (n3_50435 - 1.0)))); }); (t97692 * (num(x_50434) - num(element(xs_50432, n3_50435)))); }); (t97694 / ({ Value t97693 = element(xs_50432, n3_50435); (num(t97693) - num(element(xs_50432, (n3_50435 - 1.0)))); })); }))); }))));
}
// function 472
Value w6987(const Call& c) { (void)c;   const Value a2_50523 = c.fn->held_()[0]; Box* l_50521 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_50524 = c[0]; Value i_50525 = c[1]; 
if (equal(q2_50524, ({ 0.0; undefined; }))) {
return undefined;
}
Value p_50526 = ({ const Value t98052 = element(a2_50523, (num(i_50525) - 1.0)); !t98052.none() ? t98052 : q2_50524; }); Value r4_50527 = ({ const Value t98053 = element(a2_50523, add(i_50525, Value(1.0))); !t98053.none() ? t98053 : q2_50524; });
(void)({ Value t98055 = l_50521->v; ({ const double t98054 = (num(add(add(p_50526, Value((2.0 * num(q2_50524)))), r4_50527)) / 4.0); put(t98055, i_50525, Value(t98054)); t98054; }); });
return undefined;
}
// function 563
Value w7004(const Call& c) { (void)c;     Value a2_50581 = c[0]; Value i_50582 = c[1]; 
return add(a2_50581, Value((truthy(get(i_50582, NM(126), SITE(64564))) ? 0.72 : 1.0)));
}
// draw 1277
Value w7118(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51069 = c[0]; 
Value x_51070 = ({ const Value t99235 = get(self, NM(103), SITE(65529)); invoke(t99235, NM(1285), SITE(65530), nullptr, uint32_t(0)); });
if ((!truthy(x_51070) || !truthy(get(self, NM(685), SITE(65531))))) {
return undefined;
}
const Value t99236 = get(self, NM(103), SITE(65532)); needObject(t99236); Value w_51071 = get(t99236, NM(4), SITE(65533)); Value h4_51072 = get(t99236, NM(140), SITE(65534)); double lh_51073 = (num(h4_51072) / num(lengthOf(get(self, NM(685), SITE(65535)), SITE(65536)))); double L5_51074 = 0.0; double R6_51075 = ((lh_51073 < 40.0) ? 84.0 : 62.0); double W9_51076 = (num(w_51071) - R6_51075);
(void)({ const Value t99237 = get(self, NM(103), SITE(65537)); ({ const Value t99238[] = {Value(function(w7119, "", 1, {Value(L5_51074), Value(lh_51073), w_51071, Value(R6_51075), Value(W9_51076), h4_51072, self}, 2))}; invoke(t99237, NM(1963), SITE(65538), t99238, uint32_t(1)); }); });
double cnt_51077 = ({ Value t99239 = get(self, NM(495), SITE(65539)); Jmin(num(t99239), num(get(self, NM(126), SITE(65540)))); }); double dx_51078 = (W9_51076 / (num(get(self, NM(126), SITE(65541))) - 1.0));
(void)({ const Value t99240 = get(self, NM(685), SITE(65542)); ({ const Value t99241[] = {Value(function(w7121, "", 2, {Value(lh_51073), x_51070, Value(cnt_51077), Value(W9_51076), Value(dx_51078), t_51069, w_51071, self}, 2))}; invoke(t99240, NM(21), SITE(65543), t99241, uint32_t(1)); }); });
return undefined;
}
// vmax 1509
Value f7153(Value D11_51260, Value TOP17_51238, Value bodyOf3_51228) { 
Value own9_51261 = ({ const Value t99567 = element(TOP17_51238, ({ const Value t99566[] = {get(get(D11_51260, NM(1137), SITE(65803)), NM(495), SITE(65804))}; call(bodyOf3_51228, undefined, t99566, uint32_t(1)); })); truthy(t99567) ? t99567 : Value(0.0); }); Value v_51262 = ({ const Value t99568 = get(get(D11_51260, NM(1137), SITE(65805)), NM(2525), SITE(65806)); truthy(t99568) ? t99568 : Value(200.0); });
return (truthy(({ const Value t99569 = own9_51261; !truthy(t99569) ? t99569 : Value(less(v_51262, Value((num(own9_51261) * 1.02)), 2)); })) ? own9_51261 : Value((std::ceil(((num(v_51262) * 1.12) / 20.0)) * 20.0)));
}
// live 2484
Value w7233(const Call& c) { (void)c;   const Value num22_51225 = c.fn->held_()[0]; const Value U2_51227 = c.fn->held_()[1]; const Value DIN3_51229 = c.fn->held_()[2]; const Value fuel2_51222 = c.fn->held_()[3]; const Value water5_51221 = c.fn->held_()[4]; const Value clamp64_51218 = c.fn->held_()[5]; const Value clk2_51216 = c.fn->held_()[6];  Value p_51779 = c[0]; Value S44_51780 = c[1]; Value D11_51781 = c[2]; Value v_51782 = c[3]; 
Value t_51783 = get(v_51782, NM(174), SITE(66626)); bool hot3_51784 = ({ Value t100977 = get(v_51782, NM(0), SITE(66627)); less(t100977, get(S44_51780, NM(24), SITE(66628)), 1); }); Value W9_51785 = TX(5860);
if (truthy(({ const Value t100978 = get(v_51782, NM(220), SITE(66629)); !truthy(t100978) ? t100978 : Value(less(get(v_51782, NM(0), SITE(66630)), Value(30.0), 1)); }))) {
(void)({ const Value t100979 = p_51779; ({ const Value t100980[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), (hot3_51784 ? TX(5861) : TX(4792)), ({ const Value t100981 = p_51779; ({ const Value t100982[] = {S44_51780, Value(0.0)}; invoke(t100981, NM(1502), SITE(66631), t100982, uint32_t(2)); }); }), ({ const Value t100983 = p_51779; ({ const Value t100984[] = {S44_51780, Value(({ Value t100985 = get(v_51782, NM(0), SITE(66632)); Jmin(num(t100985), num(get(S44_51780, NM(130), SITE(66633)))); }))}; invoke(t100983, NM(1502), SITE(66634), t100984, uint32_t(2)); }); })}; invoke(t100979, NM(48), SITE(66635), t100980, uint32_t(7)); }); });
}
{
Value w_51786 = ({ const Value t100986 = p_51779; ({ const Value t100987[] = {S44_51780, Value(({ Value t100988 = get(v_51782, NM(0), SITE(66636)); Jmin(num(t100988), num(get(S44_51780, NM(130), SITE(66637)))); }))}; invoke(t100986, NM(1502), SITE(66638), t100987, uint32_t(2)); }); }); double c2_51787 = std::cos(num(w_51786)); double s2_51788 = std::sin(num(w_51786));
if (truthy(get(v_51782, NM(220), SITE(66639)))) {
(void)({ const Value t100989 = p_51779; ({ const Value t100990[] = {TX(5861), Value(3.2), Value((38.0 + (c2_51787 * 58.0))), Value((s2_51788 * 58.0)), Value((38.0 + (c2_51787 * 89.0))), Value((s2_51788 * 89.0))}; invoke(t100989, NM(49), SITE(66640), t100990, uint32_t(6)); }); });
}
}
if (truthy(get(v_51782, NM(220), SITE(66641)))) {
{
(void)({ const Value t100991[] = {p_51779, get(v_51782, NM(1110), SITE(66642)), Value(38.0), Value((-8.0)), Value(34.0), W9_51785, Value(82.0)}; call(num22_51225, undefined, t100991, uint32_t(7)); });
(void)({ const Value t100992 = p_51779; ({ const Value t100993[] = {get(U2_51227, NM(126), SITE(66643)), Value(38.0), Value(18.0), Value(8.6), TX(5857), made(SHAPE(185), {Value(5.0)})}; invoke(t100992, NM(440), SITE(66644), t100993, uint32_t(6)); }); });
(void)({ const Value t100994 = p_51779; ({ const Value t100995[] = {get(v_51782, NM(38), SITE(66645)), Value(38.0), Value(38.0), Value(17.0), ({ const Value t100996 = v_51782; ({ const Value t100997[] = {TX(5547), TX(4206)}; invoke(t100996, NM(190), SITE(66646), t100997, uint32_t(2)); }); }), ({ Obj* t100998 = object(2); copyInto(t100998, DIN3_51229); t100998->put(NM(1960), Value(24.0)); Value{t100998}; })}; invoke(t100994, NM(2732), SITE(66647), t100995, uint32_t(6)); }); });
(void)({ const Value t101001 = listed({listed({Value(4.0), ({ const Value t100999[] = {t_51783, D11_51781}; call(fuel2_51222, undefined, t100999, uint32_t(2)); }), Value(0.1), Value((-1.0))}), listed({Value(72.0), ({ const Value t101000[] = {t_51783}; call(water5_51221, undefined, t101000, uint32_t(1)); }), Value(0.9), Value(1.0)})}); ({ const Value t101002[] = {Value(function(w7234, "", 1, {p_51779, clamp64_51218, W9_51785}, 2))}; invoke(t101001, NM(21), SITE(66648), t101002, uint32_t(1)); }); });
}
}
{
Value w_51793 = ({ const Value t101003[] = {Value(((-125.0) + ((250.0 * num(add(({ const Value t101004[] = {({ const Value t101005 = get(t_51783, NM(2054), SITE(66649)); !t101005.none() ? t101005 : Value(0.0); }), Value((-1.0)), Value(2.0)}; call(clamp64_51218, undefined, t101004, uint32_t(3)); }), Value(1.0)))) / 3.0)))}; call(clk2_51216, undefined, t101003, uint32_t(1)); });
(void)({ const Value t101006 = p_51779; ({ const Value t101007[] = {Value((-100.0)), Value((-8.0)), w_51793, TX(5537), Value(27.0), Value(3.0), TX(5862), Value(6.0)}; invoke(t101006, NM(1512), SITE(66650), t101007, uint32_t(8)); }); });
(void)({ const Value t101008 = p_51779; ({ const Value t101009[] = {Value((-100.0)), Value((-8.0)), Value(5.4), TX(408)}; invoke(t101008, NM(349), SITE(66651), t101009, uint32_t(4)); }); });
(void)({ const Value t101010 = p_51779; ({ const Value t101011[] = {Value((-100.0)), Value((-8.0)), Value(5.4), Value(0.8), TX(5656)}; invoke(t101010, NM(48), SITE(66652), t101011, uint32_t(5)); }); });
}
return undefined;
}
// live 2643
Value w7247(const Call& c) { (void)c;   const Value SANS3_51230 = c.fn->held_()[0]; const Value clk2_51216 = c.fn->held_()[1]; const Value clamp64_51218 = c.fn->held_()[2];  Value p_51882 = c[0]; Value S44_51883 = c[1]; Value D11_51884 = c[2]; Value v_51885 = c[3]; 
Value t_51886 = get(v_51885, NM(174), SITE(66763)); Value I2_51887 = TX(5900);
(void)({ const Value t101209 = p_51882; ({ const Value t101210[] = {Value(toStr(get(v_51885, NM(1110), SITE(66764)))), Value((-45.5)), Value(60.0), Value(11.5), I2_51887, ({ Obj* t101211 = object(2); copyInto(t101211, SANS3_51230); t101211->put(NM(1960), Value(25.0)); Value{t101211}; })}; invoke(t101209, NM(2732), SITE(66765), t101210, uint32_t(6)); }); });
(void)({ const Value t101212 = p_51882; ({ const Value t101213[] = {get(v_51885, NM(38), SITE(66766)), Value((-70.4)), Value(60.0), Value(11.5), ({ const Value t101214 = v_51885; ({ const Value t101215[] = {I2_51887, TX(5901)}; invoke(t101214, NM(190), SITE(66767), t101215, uint32_t(2)); }); }), ({ Obj* t101216 = object(2); copyInto(t101216, SANS3_51230); t101216->put(NM(1960), Value(9.0)); Value{t101216}; })}; invoke(t101212, NM(2732), SITE(66768), t101213, uint32_t(6)); }); });
(void)({ const Value t101217 = p_51882; ({ const Value t101218[] = {Value(106.0), Value((-49.0)), ({ const Value t101219[] = {Value(((-120.0) + (240.0 * num(({ const Value t101220[] = {Value((num((truthy(get(v_51885, NM(220), SITE(66770))) ? ({ const Value t101221 = get(t_51886, NM(2695), SITE(66769)); truthy(t101221) ? t101221 : Value(0.0); }) : Value(0.0))) / 10.0)), Value((-0.02)), Value(1.02)}; call(clamp64_51218, undefined, t101220, uint32_t(3)); })))))}; call(clk2_51216, undefined, t101219, uint32_t(1)); }), TX(5537), Value(33.0), Value(2.6), TX(5885), Value(8.0)}; invoke(t101217, NM(1512), SITE(66771), t101218, uint32_t(8)); }); });
(void)({ const Value t101222 = p_51882; ({ const Value t101223[] = {Value(106.0), Value((-49.0)), Value(5.0), TX(5902)}; invoke(t101222, NM(349), SITE(66772), t101223, uint32_t(4)); }); });
(void)({ const Value t101224 = p_51882; ({ const Value t101225[] = {Value(106.0), Value(47.0), ({ const Value t101226[] = {Value(((-120.0) + (240.0 * num(({ const Value t101227[] = {Value(((num(({ const Value t101228 = get(t_51886, NM(2694), SITE(66773)); !t101228.none() ? t101228 : Value(20.0); })) - 30.0) / 90.0)), Value((-0.02)), Value(1.02)}; call(clamp64_51218, undefined, t101227, uint32_t(3)); })))))}; call(clk2_51216, undefined, t101226, uint32_t(1)); }), TX(5537), Value(33.0), Value(2.6), TX(5885), Value(8.0)}; invoke(t101224, NM(1512), SITE(66774), t101225, uint32_t(8)); }); });
(void)({ const Value t101229 = p_51882; ({ const Value t101230[] = {Value(106.0), Value(47.0), Value(5.0), TX(5902)}; invoke(t101229, NM(349), SITE(66775), t101230, uint32_t(4)); }); });
(void)({ const Value t101231 = p_51882; ({ const Value t101232[] = {Value((-48.0)), Value(0.0), ({ const Value t101233 = p_51882; ({ const Value t101234[] = {S44_51883, get(v_51885, NM(0), SITE(66776))}; invoke(t101233, NM(1502), SITE(66777), t101234, uint32_t(2)); }); }), TX(5537), Value(78.0), Value(4.0), TX(5885), Value(16.0)}; invoke(t101231, NM(1512), SITE(66778), t101232, uint32_t(8)); }); });
(void)({ const Value t101235 = p_51882; ({ const Value t101236[] = {Value((-48.0)), Value(0.0), Value(9.0), ({ const Value t101237 = p_51882; ({ const Value t101238[] = {Value(0.0), Value((-9.0)), Value(0.0), Value(9.0), TX(5903), TX(1913)}; invoke(t101237, NM(335), SITE(66779), t101238, uint32_t(6)); }); })}; invoke(t101235, NM(349), SITE(66780), t101236, uint32_t(4)); }); });
return undefined;
}
// back 3075
Value w7283(const Call& c) { (void)c; Value self = c.self;  const Value figured_51246 = c.fn->held_()[0]; const Value U2_51227 = c.fn->held_()[1]; const Value clk2_51216 = c.fn->held_()[2]; const Value TOP17_51238 = c.fn->held_()[3]; const Value bodyOf3_51228 = c.fn->held_()[4];  Value p_52153 = c[0]; Value S44_52154 = c[1]; Value D11_52155 = c[2]; 
Value W9_52156 = TX(6020); Value st6_52157 = made(SHAPE(1269), {Value(0.74), Value(0.14), Value(0.6)});
(void)({ const Value t101888 = p_52153; ({ const Value t101889[] = {row({-190.0, 88.0, -188.0, -74.0, -176.0, -90.0, 176.0, -90.0, 188.0, -74.0, 190.0, 88.0}), listed({Value(8.0), Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(8.0)}), ({ const Value t101890 = p_52153; ({ const Value t101891[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(88.0), TX(6021), TX(5886), TX(5962)}; invoke(t101890, NM(335), SITE(67158), t101891, uint32_t(7)); }); }), TX(5890), Value(1.4)}; invoke(t101888, NM(581), SITE(67159), t101889, uint32_t(5)); }); });
(void)({ const Value t101892 = get(p_52153, NM(7), SITE(67160)); ({ const Value t101893[] = {listed({Value(3.0), Value(2.4)})}; invoke(t101892, NM(445), SITE(67161), t101893, uint32_t(1)); }); });
(void)({ const Value t101894 = TX(6022); set(get(p_52153, NM(7), SITE(67162)), NM(289), t101894, SITE(67163)); t101894; });
(void)({ const double t101895 = 0.8; set(get(p_52153, NM(7), SITE(67164)), NM(290), Value(t101895), SITE(67165)); t101895; });
(void)({ const Value t101896 = get(p_52153, NM(7), SITE(67166)); ({ const Value t101897[] = {Value((-183.0)), Value((-82.0)), Value(366.0), Value(163.0)}; invoke(t101896, NM(637), SITE(67167), t101897, uint32_t(4)); }); });
(void)({ const Value t101898 = get(p_52153, NM(7), SITE(67168)); ({ const Value t101899[] = {Value(array())}; invoke(t101898, NM(445), SITE(67169), t101899, uint32_t(1)); }); });
(void)({ const Value t101900 = p_52153; ({ const Value t101901[] = {Value((-177.0)), Value((-75.0)), Value(354.0), Value(149.0), Value(5.0), TX(5527), TX(6023), Value(1.0)}; invoke(t101900, NM(476), SITE(67170), t101901, uint32_t(8)); }); });
for (Walk t101902(({ Arr* t101904 = array(3); t101904->push(listed({Value((-57.0)), Value(14.0), Value(56.0)})); t101904->push(listed({Value(57.0), Value(14.0), Value(56.0)})); spread(t101904, ({ const Value t101905 = get(self, NM(1253), SITE(67171)); ({ const Value t101906[] = {Value(function(w7284, "", 1, {}, 2))}; invoke(t101905, NM(16), SITE(67172), t101906, uint32_t(1)); }); })); Value{t101904}; })); t101902.next();) { const Value t101903 = listOf(t101902.now()); Value x_52159 = element(t101903, 0.0); Value y_52160 = element(t101903, 1.0); Value r4_52161 = element(t101903, 2.0);
{
(void)({ const Value t101907 = p_52153; ({ const Value t101908[] = {x_52159, y_52160, r4_52161, Value(1.4), TX(6024)}; invoke(t101907, NM(48), SITE(67173), t101908, uint32_t(5)); }); });
(void)({ const Value t101909 = p_52153; ({ const Value t101910[] = {x_52159, y_52160, Value((num(r4_52161) - 1.0)), TX(5773)}; invoke(t101909, NM(349), SITE(67174), t101910, uint32_t(4)); }); });
}
}
(void)({ const Value t101911 = p_52153; ({ const Value t101912[] = {S44_52154, Value((num(get(S44_52154, NM(24), SITE(67175))) - 500.0)), get(S44_52154, NM(24), SITE(67176)), Value(50.4), Value(4.0), TX(6025)}; invoke(t101911, NM(1112), SITE(67177), t101912, uint32_t(6)); }); });
(void)({ const Value t101913 = p_52153; ({ const Value t101914[] = {S44_52154, get(S44_52154, NM(24), SITE(67178)), get(S44_52154, NM(130), SITE(67179)), Value(50.4), Value(4.0), TX(5951)}; invoke(t101913, NM(1112), SITE(67180), t101914, uint32_t(6)); }); });
(void)({ const Value t101915 = p_52153; ({ const Value t101916[] = {S44_52154, Value(53.0), made(SHAPE(1324), {listed({Value(8.0), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_52156, W9_52156, TX(6016)}), Value(5.0), TX(5795)})}; invoke(t101915, NM(2733), SITE(67181), t101916, uint32_t(3)); }); });
(void)({ const Value t101917 = p_52153; ({ const Value t101918[] = {S44_52154, Value(36.0), Value(8.4), W9_52156, made(SHAPE(1296), {({ Obj* t101919 = object(2); copyInto(t101919, st6_52157); t101919->put(NM(4), Value(0.6)); Value{t101919}; }), TX(5795)})}; invoke(t101917, NM(2734), SITE(67182), t101918, uint32_t(5)); }); });
(void)({ const Value t101920 = p_52153; ({ const Value t101921[] = {add(add(TX(5534), get(S44_52154, NM(2735), SITE(67183))), TX(6026)), Value(57.0), Value(32.0), Value(6.0), TX(5950), made(SHAPE(1299), {Value(40.0)})}; invoke(t101920, NM(440), SITE(67184), t101921, uint32_t(6)); }); });
(void)({ const Value t101922[] = {p_52153, Value((-57.0)), Value(14.0), Value(53.0), f7153(D11_52155, TOP17_51238, bodyOf3_51228), made(SHAPE(1323), {Value((-125.0)), Value(125.0), Value(80.0), Value(7.4), st6_52157, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.68), Value(0.3)})}; call(figured_51246, undefined, t101922, uint32_t(6)); });
(void)({ const Value t101923 = p_52153; ({ const Value t101924[] = {get(U2_51227, NM(126), SITE(67185)), Value((-57.0)), Value(32.0), Value(6.4), TX(5950)}; invoke(t101923, NM(440), SITE(67186), t101924, uint32_t(5)); }); });
for (Walk t101925(({ const Value t101928 = get(self, NM(1253), SITE(67187)); invoke(t101928, NM(71), SITE(67188), nullptr, uint32_t(0)); })); t101925.next();) { const Value t101926 = listOf(t101925.now()); Value i_52162 = element(t101926, 0.0); const Value t101927 = listOf(element(t101926, 1.0)); Value X_52163 = element(t101927, 0.0); Value y_52164 = element(t101927, 1.0); Value n3_52165 = element(t101927, 2.0); Value a2_52166 = element(t101927, 3.0); Value b_52167 = element(t101927, 4.0); Value r4_52168 = element(t101927, 5.0);
{
double f3_52169 = (num(r4_52168) / 26.0);
{ double k_52170 = 0.0;
for (; (k_52170 <= 8.0); (k_52170 = (k_52170 + 1.0))) {
{
Value w_52171 = ({ const Value t101930[] = {Value(((-120.0) + (30.0 * k_52170)))}; call(clk2_51216, undefined, t101930, uint32_t(1)); }); double c2_52172 = std::cos(num(w_52171)); double s2_52173 = std::sin(num(w_52171)); bool q2_52174 = (Jmod(k_52170, 4.0) == 0.0);
(void)({ const Value t101931 = p_52153; ({ const Value t101932[] = {(((equal(i_52162, Value(1.0)) || equal(i_52162, Value(3.0))) ? (k_52170 == 8.0) : (k_52170 == 0.0)) ? TX(5954) : W9_52156), Value((q2_52174 ? 1.9 : 1.0)), add(X_52163, Value((c2_52172 * num(r4_52168)))), add(y_52164, Value((s2_52173 * num(r4_52168)))), add(X_52163, Value(((c2_52172 * (q2_52174 ? 20.0 : 22.6)) * f3_52169))), add(y_52164, Value(((s2_52173 * (q2_52174 ? 20.0 : 22.6)) * f3_52169)))}; invoke(t101931, NM(49), SITE(67189), t101932, uint32_t(6)); }); });
}
} }
if (equal(a2_52166, TX(2091))) {
{
(void)({ const Value t101933 = p_52153; ({ const Value t101934[] = {a2_52166, Value((num(X_52163) - 13.6)), add(y_52164, Value(11.0)), Value(7.0), W9_52156, made(SHAPE(185), {Value(5.0)})}; invoke(t101933, NM(440), SITE(67190), t101934, uint32_t(6)); }); });
(void)({ const Value t101935 = p_52153; ({ const Value t101936[] = {b_52167, add(X_52163, Value(13.6)), add(y_52164, Value(11.0)), Value(7.0), W9_52156, made(SHAPE(185), {Value(5.0)})}; invoke(t101935, NM(440), SITE(67191), t101936, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t101937 = p_52153; ({ const Value t101938[] = {a2_52166, Value((num(X_52163) - (13.6 * f3_52169))), add(y_52164, Value((14.0 * f3_52169))), Value(6.0), W9_52156, made(SHAPE(1315), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_52169))})}; invoke(t101937, NM(2732), SITE(67192), t101938, uint32_t(6)); }); });
(void)({ const Value t101939 = p_52153; ({ const Value t101940[] = {b_52167, add(X_52163, Value((13.6 * f3_52169))), add(y_52164, Value((14.0 * f3_52169))), Value(6.0), W9_52156, made(SHAPE(1315), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_52169))})}; invoke(t101939, NM(2732), SITE(67193), t101940, uint32_t(6)); }); });
}
}
(void)({ const Value t101941 = p_52153; ({ const Value t101942[] = {({ const Value t101943 = n3_52165; truthy(t101943) ? t101943 : TX(4146); }), X_52163, add(y_52164, Value((21.5 * f3_52169))), Value(5.0), TX(5950), made(SHAPE(1314), {Value(22.0), Value(4.0)})}; invoke(t101941, NM(440), SITE(67194), t101942, uint32_t(6)); }); });
}
}
return undefined;
}
// back 3256
Value w7300(const Call& c) { (void)c; Value self = c.self;  const Value figured_51246 = c.fn->held_()[0]; const Value U2_51227 = c.fn->held_()[1]; const Value clk2_51216 = c.fn->held_()[2]; const Value TOP17_51238 = c.fn->held_()[3]; const Value bodyOf3_51228 = c.fn->held_()[4];  Value p_52277 = c[0]; Value S44_52278 = c[1]; Value D11_52279 = c[2]; 
Value W9_52280 = TX(6047); Value st6_52281 = made(SHAPE(1269), {Value(0.56), Value(0.14), Value(0.8)});
(void)({ const Value t102168 = p_52277; ({ const Value t102169[] = {row({-178.0, 82.0, -174.0, -62.0, -160.0, -78.0, 160.0, -78.0, 174.0, -62.0, 178.0, 82.0, 166.0, 92.0, -166.0, 92.0}), listed({Value(10.0), Value(18.0), Value(18.0), Value(18.0), Value(18.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t102170 = p_52277; ({ const Value t102171[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(92.0), TX(5837), TX(5988), TX(5985)}; invoke(t102170, NM(335), SITE(67311), t102171, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t102168, NM(581), SITE(67312), t102169, uint32_t(5)); }); });
(void)({ const Value t102172 = p_52277; ({ const Value t102173[] = {row({-122.0, 76.0, -118.0, -60.0, -110.0, -68.0, 110.0, -68.0, 118.0, -60.0, 122.0, 76.0, 114.0, 82.0, -114.0, 82.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5699), TX(5517), Value(1.2)}; invoke(t102172, NM(581), SITE(67313), t102173, uint32_t(5)); }); });
for (Walk t102174(listed({Value((-1.0)), Value(1.0)})); t102174.next();) { Value s2_52282 = t102174.now();
{
double X_52283 = (num(s2_52282) * 147.0);
(void)({ const Value t102175 = p_52277; ({ const Value t102176[] = {Value((X_52283 - 22.0)), Value((-68.0)), Value(44.0), Value(150.0), Value(10.0), ({ const Value t102177 = p_52277; ({ const Value t102178[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(82.0), TX(6021), TX(6048), TX(6049)}; invoke(t102177, NM(335), SITE(67314), t102178, uint32_t(7)); }); }), TX(1913), Value(1.0)}; invoke(t102175, NM(476), SITE(67315), t102176, uint32_t(8)); }); });
(void)({ const Value t102179 = p_52277; ({ const Value t102180[] = {Value(X_52283), Value((-32.0)), Value(18.6), TX(5527)}; invoke(t102179, NM(349), SITE(67316), t102180, uint32_t(4)); }); });
(void)({ const Value t102181 = p_52277; ({ const Value t102182[] = {Value(X_52283), Value((-32.0)), Value(17.6), Value(1.4), TX(6050)}; invoke(t102181, NM(48), SITE(67317), t102182, uint32_t(5)); }); });
{ double k_52284 = (-2.0);
for (; (k_52284 <= 2.0); (k_52284 = (k_52284 + 1.0))) {
{
double h4_52285 = std::sqrt((256.0 - (({ double t102184 = k_52284; (t102184 * k_52284); }) * 36.0)));
(void)({ const Value t102185 = p_52277; ({ const Value t102186[] = {TX(6024), Value(2.0), Value((X_52283 - (h4_52285 * 0.96))), Value((((-32.0) + (k_52284 * 6.0)) - 3.0)), Value((X_52283 + (h4_52285 * 0.96))), Value((((-32.0) + (k_52284 * 6.0)) + 3.0))}; invoke(t102185, NM(49), SITE(67318), t102186, uint32_t(6)); }); });
}
} }
(void)({ const Value t102187 = p_52277; ({ const Value t102188[] = {Value(X_52283), Value(36.0), Value(20.0), TX(5597)}; invoke(t102187, NM(349), SITE(67319), t102188, uint32_t(4)); }); });
(void)({ const Value t102189 = p_52277; ({ const Value t102190[] = {Value(X_52283), Value(36.0), Value(19.4), Value(1.0), TX(6051)}; invoke(t102189, NM(48), SITE(67320), t102190, uint32_t(5)); }); });
(void)({ const Value t102191 = p_52277; ({ const Value t102192[] = {Value((X_52283 - 5.0)), Value(18.0), Value(10.0), Value(36.0), Value(2.4), ({ const Value t102193 = p_52277; ({ const Value t102194[] = {Value((X_52283 - 5.0)), Value(0.0), Value((X_52283 + 5.0)), Value(0.0), TX(6052), TX(6053)}; invoke(t102193, NM(335), SITE(67321), t102194, uint32_t(6)); }); })}; invoke(t102191, NM(476), SITE(67322), t102192, uint32_t(6)); }); });
(void)({ const Value t102195 = p_52277; ({ const Value t102196[] = {TX(6054), Value(1.8), Value(X_52283), Value(20.0), Value(X_52283), Value(28.0)}; invoke(t102195, NM(49), SITE(67323), t102196, uint32_t(6)); }); });
(void)({ const Value t102197 = p_52277; ({ const Value t102198[] = {(less(s2_52282, Value(0.0), 0) ? TX(6055) : TX(6056)), Value(X_52283), Value(66.0), Value(6.0), TX(6057), made(SHAPE(1299), {Value(34.0)})}; invoke(t102197, NM(440), SITE(67324), t102198, uint32_t(6)); }); });
}
}
(void)({ const Value t102199[] = {p_52277, Value((-54.0)), Value(12.0), Value(52.0), f7153(D11_52279, TOP17_51238, bodyOf3_51228), made(SHAPE(1323), {Value((-112.0)), Value(112.0), Value(40.0), Value(8.8), st6_52281, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.5)}), Value(0.69), Value(0.34)})}; call(figured_51246, undefined, t102199, uint32_t(6)); });
(void)({ const Value t102200 = p_52277; ({ const Value t102201[] = {get(U2_51227, NM(126), SITE(67325)), Value((-54.0)), Value((-8.0)), Value(6.6), TX(6058)}; invoke(t102200, NM(440), SITE(67326), t102201, uint32_t(5)); }); });
(void)({ const Value t102202 = p_52277; ({ const Value t102203[] = {S44_52278, get(S44_52278, NM(24), SITE(67327)), get(S44_52278, NM(130), SITE(67328)), Value(47.6), Value(4.6), TX(6059)}; invoke(t102202, NM(1112), SITE(67329), t102203, uint32_t(6)); }); });
(void)({ const Value t102204 = p_52277; ({ const Value t102205[] = {S44_52278, Value(52.0), made(SHAPE(1295), {listed({Value(8.0), Value(4.6), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W9_52280, W9_52280, W9_52280}), TX(6060)})}; invoke(t102204, NM(2733), SITE(67330), t102205, uint32_t(3)); }); });
(void)({ const Value t102206 = p_52277; ({ const Value t102207[] = {S44_52278, Value(34.6), Value(11.0), W9_52280, made(SHAPE(1296), {st6_52281, TX(6061)})}; invoke(t102206, NM(2734), SITE(67331), t102207, uint32_t(5)); }); });
(void)({ const Value t102208 = p_52277; ({ const Value t102209[] = {add(add(TX(5534), get(S44_52278, NM(2735), SITE(67332))), TX(2828)), Value(54.0), Value((-8.0)), Value(6.0), TX(6058), made(SHAPE(1299), {Value(44.0)})}; invoke(t102208, NM(440), SITE(67333), t102209, uint32_t(6)); }); });
(void)({ const Value t102210 = get(self, NM(1253), SITE(67334)); ({ const Value t102211[] = {Value(function(w7301, "", 2, {clk2_51216, p_52277, W9_52280}, 2))}; invoke(t102210, NM(21), SITE(67335), t102211, uint32_t(1)); }); });
(void)({ const Value t102212 = p_52277; ({ const Value t102213[] = {Value((-26.0)), Value(58.0), Value(52.0), Value(17.0), Value(2.0), TX(5597), TX(5701), Value(0.8)}; invoke(t102212, NM(476), SITE(67336), t102213, uint32_t(8)); }); });
return undefined;
}
// live 3344
Value w7308(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51222 = c.fn->held_()[0]; const Value water5_51221 = c.fn->held_()[1]; const Value oilP2_51219 = c.fn->held_()[2]; const Value clk2_51216 = c.fn->held_()[3]; const Value clamp64_51218 = c.fn->held_()[4]; const Value SANS3_51230 = c.fn->held_()[5]; const Value SOFT11_51234 = c.fn->held_()[6]; const Value TOP17_51238 = c.fn->held_()[7]; const Value bodyOf3_51228 = c.fn->held_()[8]; const Value U2_51227 = c.fn->held_()[9];  Value p_52330 = c[0]; Value S44_52331 = c[1]; Value D11_52332 = c[2]; Value v_52333 = c[3]; 
Value t_52334 = get(v_52333, NM(174), SITE(67390)); Value N8_52335 = TX(6068); Value hub2_52336 = TX(5543);
(void)({ const Value t102309 = listed({({ const Value t102306[] = {t_52334, D11_52332}; call(fuel2_51222, undefined, t102306, uint32_t(2)); }), ({ const Value t102307[] = {t_52334}; call(water5_51221, undefined, t102307, uint32_t(1)); }), ({ const Value t102308[] = {t_52334}; call(oilP2_51219, undefined, t102308, uint32_t(1)); })}); ({ const Value t102310[] = {Value(function(w7309, "", 2, {p_52330, clk2_51216, clamp64_51218, N8_52335, hub2_52336, self}, 2))}; invoke(t102309, NM(21), SITE(67391), t102310, uint32_t(1)); }); });
(void)({ const Value t102314 = listed({listed({TX(5833), ({ const Value t102312 = get(v_52333, NM(220), SITE(67392)); !truthy(t102312) ? t102312 : Value((!truthy(get(t_52334, NM(2532), SITE(67393))) || less(({ const Value t102311 = get(t_52334, NM(2695), SITE(67394)); truthy(t102311) ? t102311 : Value(0.0); }), Value(0.4), 0))); })}), listed({TX(5557), ({ const Value t102313 = get(v_52333, NM(220), SITE(67395)); !truthy(t102313) ? t102313 : Value(!!truthy(get(t_52334, NM(2696), SITE(67396)))); })}), listed({TX(5833), Value(!!truthy(get(t_52334, NM(1512), SITE(67397))))})}); ({ const Value t102315[] = {Value(function(w7310, "", 2, {p_52330}, 2))}; invoke(t102314, NM(21), SITE(67398), t102315, uint32_t(1)); }); });
(void)f7152(p_52330, get(v_52333, NM(1110), SITE(67399)), Value(60.0), Value((-9.0)), 12.0, 3.0, undefined, undefined, SOFT11_51234);
(void)({ const Value t102316 = p_52330; ({ const Value t102317[] = {get(v_52333, NM(38), SITE(67400)), Value((-60.0)), Value(31.5), Value(12.0), ({ const Value t102318 = v_52333; ({ const Value t102319[] = {TX(6064), TX(5844)}; invoke(t102318, NM(190), SITE(67401), t102319, uint32_t(2)); }); }), ({ Obj* t102320 = object(2); copyInto(t102320, SANS3_51230); t102320->put(NM(1960), Value(14.0)); Value{t102320}; })}; invoke(t102316, NM(2732), SITE(67402), t102317, uint32_t(6)); }); });
for (Walk t102321(listed({listed({Value((-60.0)), ({ const Value t102323 = p_52330; ({ const Value t102324[] = {S44_52331, get(v_52333, NM(0), SITE(67403))}; invoke(t102323, NM(1502), SITE(67404), t102324, uint32_t(2)); }); })}), listed({Value(60.0), ({ const Value t102325[] = {Value(((-140.0) + (280.0 * num(f7157(v_52333, f7153(D11_52332, TOP17_51238, bodyOf3_51228), clamp64_51218, U2_51227)))))}; call(clk2_51216, undefined, t102325, uint32_t(1)); })})})); t102321.next();) { const Value t102322 = listOf(t102321.now()); Value X_52344 = element(t102322, 0.0); Value w_52345 = element(t102322, 1.0);
{
(void)({ const Value t102326 = p_52330; ({ const Value t102327[] = {X_52344, Value(8.0), w_52345, TX(5566), Value(50.0), Value(3.0), N8_52335, Value(15.0)}; invoke(t102326, NM(1512), SITE(67405), t102327, uint32_t(8)); }); });
(void)({ const Value t102328 = p_52330; ({ const Value t102329[] = {X_52344, Value(8.0), Value(11.0), hub2_52336}; invoke(t102328, NM(349), SITE(67406), t102329, uint32_t(4)); }); });
(void)({ const Value t102330 = p_52330; ({ const Value t102331[] = {X_52344, Value(8.0), Value(11.0), Value(0.9), TX(5957)}; invoke(t102330, NM(48), SITE(67407), t102331, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3717
Value w7341(const Call& c) { (void)c;   const Value SANS3_51230 = c.fn->held_()[0];  Value p_52561 = c[0]; Value S44_52562 = c[1]; Value D11_52563 = c[2]; Value v_52564 = c[3]; 
(void)({ const Value t102874 = p_52561; ({ const Value t102875[] = {get(v_52564, NM(38), SITE(67728)), Value(0.0), Value(34.0), Value(21.0), ({ const Value t102876 = v_52564; ({ const Value t102877[] = {TX(6134), TX(6123)}; invoke(t102876, NM(190), SITE(67729), t102877, uint32_t(2)); }); }), ({ Obj* t102878 = object(2); copyInto(t102878, SANS3_51230); t102878->put(NM(1960), Value(24.0)); Value{t102878}; })}; invoke(t102874, NM(2732), SITE(67730), t102875, uint32_t(6)); }); });
(void)({ const Value t102879 = p_52561; ({ const Value t102880[] = {get(v_52564, NM(1110), SITE(67731)), Value(0.0), Value(57.5), Value(12.5), TX(6134), ({ Obj* t102881 = object(2); copyInto(t102881, SANS3_51230); t102881->put(NM(1960), Value(34.0)); Value{t102881}; })}; invoke(t102879, NM(2732), SITE(67732), t102880, uint32_t(6)); }); });
(void)({ const Value t102882 = p_52561; ({ const Value t102883[] = {get(v_52564, NM(2740), SITE(67733)), Value(0.0), Value(74.6), Value(6.0), TX(6139), made(SHAPE(1299), {Value(26.0)})}; invoke(t102882, NM(39), SITE(67734), t102883, uint32_t(6)); }); });
(void)({ const Value t102884 = p_52561; ({ const Value t102885[] = {Value(0.0), Value(2.0), ({ const Value t102886 = p_52561; ({ const Value t102887[] = {S44_52562, get(v_52564, NM(0), SITE(67735))}; invoke(t102886, NM(1502), SITE(67736), t102887, uint32_t(2)); }); }), TX(5537), Value(73.0), Value(5.0), TX(6142), Value(18.0)}; invoke(t102884, NM(1512), SITE(67737), t102885, uint32_t(8)); }); });
(void)({ const Value t102888 = p_52561; ({ const Value t102889[] = {Value(0.0), Value(2.0), Value(10.0), ({ const Value t102890 = p_52561; ({ const Value t102891[] = {Value(0.0), Value((-8.0)), Value(0.0), Value(12.0), TX(6143), TX(1913)}; invoke(t102890, NM(335), SITE(67738), t102891, uint32_t(6)); }); })}; invoke(t102888, NM(349), SITE(67739), t102889, uint32_t(4)); }); });
(void)({ const Value t102892 = p_52561; ({ const Value t102893[] = {Value(0.0), Value(2.0), Value(3.0), TX(6144)}; invoke(t102892, NM(349), SITE(67740), t102893, uint32_t(4)); }); });
return undefined;
}
// live 5039
Value w7444(const Call& c) { Globals& G = *now_; (void)c;     Value p_53117 = c[0]; Value S44_53118 = c[1]; Value D11_53119 = c[2]; Value v_53120 = c[3]; 
(void)({ const Value t103815 = p_53117; ({ const Value t103816[] = {Value(0.0), Value(0.0), ({ const Value t103817 = p_53117; ({ const Value t103818[] = {S44_53118, get(v_53120, NM(0), SITE(68371))}; invoke(t103817, NM(1502), SITE(68372), t103818, uint32_t(2)); }); }), TX(5537), Value(88.0), Value(6.0), TX(6169), Value(16.0)}; invoke(t103815, NM(1512), SITE(68373), t103816, uint32_t(8)); }); });
(void)({ const Value t103819 = p_53117; ({ const Value t103820[] = {Value(0.0), Value(0.0), Value(9.0), TX(6170)}; invoke(t103819, NM(349), SITE(68374), t103820, uint32_t(4)); }); });
(void)({ const Value t103821 = p_53117; ({ const Value t103822[] = {get(v_53120, NM(38), SITE(68375)), Value(0.0), Value(40.0), Value(27.0), ({ const Value t103823 = v_53120; ({ const Value t103824[] = {TX(441), TX(6167)}; invoke(t103823, NM(190), SITE(68376), t103824, uint32_t(2)); }); }), G.DIN_167}; invoke(t103821, NM(2732), SITE(68377), t103822, uint32_t(6)); }); });
(void)({ const Value t103825[] = {p_53117, get(v_53120, NM(1110), SITE(68378)), Value(0.0), Value(72.0), Value(24.0), TX(441), Value(54.0)}; call(G.num2_173, undefined, t103825, uint32_t(7)); });
(void)({ const Value t103826 = p_53117; ({ const Value t103827[] = {get(v_53120, NM(2740), SITE(68379)), Value(0.0), Value(90.0), Value(8.0), TX(6168)}; invoke(t103826, NM(39), SITE(68380), t103827, uint32_t(5)); }); });
return undefined;
}
// cell 6236
Value w7535(const Call& c) { (void)c; Value self = c.self;    Value p_53623 = c[0]; Value f3_53624 = c[1]; Value c2_53625 = c[2]; 
Value x_53626 = ({ const Value t105642 = self; ({ const Value t105643[] = {f3_53624}; invoke(t105642, NM(477), SITE(69515), t105643, uint32_t(1)); }); }); Value y_53627 = ({ const Value t105644 = self; ({ const Value t105645[] = {f3_53624}; invoke(t105644, NM(560), SITE(69516), t105645, uint32_t(1)); }); });
(void)({ const Value t105646 = p_53623; ({ const Value t105647[] = {listed({Value(((num(x_53626) - 2.6) + 4.0)), Value((num(y_53627) - 22.0)), add(add(x_53626, Value(2.4)), Value(4.0)), Value((num(y_53627) - 24.5)), Value((num(add(x_53626, Value(2.4))) - 4.0)), y_53627, Value(((num(x_53626) - 2.6) - 4.0)), add(y_53627, Value(2.5))})}; invoke(t105646, NM(314), SITE(69517), t105647, uint32_t(1)); }); });
(void)({ const Value t105648 = c2_53625; set(get(p_53623, NM(7), SITE(69518)), NM(27), t105648, SITE(69519)); t105648; });
(void)({ const Value t105649 = get(p_53623, NM(7), SITE(69520)); invoke(t105649, NM(204), SITE(69521), nullptr, uint32_t(0)); });
return undefined;
}
// health 7325
Value w7648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54173 = c[0]; Value px3_54174 = c[1]; Value top3_54175 = c[2]; Value name_54176 = c[3]; Value v_54177 = c[4]; Value right2_54178 = c[5]; 
Value c2_54179 = (less(v_54177, Value(60.0), 1) ? get(G.C_30, NM(211), SITE(70837)) : (less(v_54177, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(70838)) : get(G.C_30, NM(24), SITE(70839)))); double w_54180 = 44.0; Value l_54181 = (truthy(right2_54178) ? Value((num(px3_54174) - w_54180)) : px3_54174);
(void)({ const Value t107201 = ({ const Value t107200[] = {Value(10.5)}; call(G.F_31, undefined, t107200, uint32_t(1)); }); set(x_54173, NM(26), t107201, SITE(70840)); t107201; });
(void)({ const Value t107202 = get(G.C_30, NM(215), SITE(70841)); set(x_54173, NM(27), t107202, SITE(70842)); t107202; });
(void)({ const Value t107203 = TX(13); set(x_54173, NM(31), t107203, SITE(70843)); t107203; });
(void)({ const Value t107204 = TX(2629); set(x_54173, NM(1896), t107204, SITE(70844)); t107204; });
(void)({ const Value t107205 = x_54173; invoke(t107205, NM(35), SITE(70845), nullptr, uint32_t(0)); });
(void)({ const Value t107206 = TX(5443); set(x_54173, NM(37), t107206, SITE(70846)); t107206; });
(void)({ const double t107207 = (4.0 * num(get(get(self, NM(103), SITE(70847)), NM(550), SITE(70848)))); set(x_54173, NM(25), Value(t107207), SITE(70849)); t107207; });
(void)({ const Value t107208 = TX(6695); set(x_54173, NM(289), t107208, SITE(70850)); t107208; });
(void)({ const double t107209 = 2.4; set(x_54173, NM(290), Value(t107209), SITE(70851)); t107209; });
(void)({ const Value t107210 = TX(225); set(x_54173, NM(303), t107210, SITE(70852)); t107210; });
(void)({ const Value t107211 = x_54173; ({ const Value t107212[] = {name_54176, l_54181, add(top3_54175, Value(9.5))}; invoke(t107211, NM(1895), SITE(70853), t107212, uint32_t(3)); }); });
(void)({ const Value t107213 = get(G.C_30, NM(211), SITE(70854)); set(x_54173, NM(27), t107213, SITE(70855)); t107213; });
(void)({ const Value t107214 = x_54173; ({ const Value t107215[] = {name_54176, l_54181, add(top3_54175, Value(9.5))}; invoke(t107214, NM(33), SITE(70856), t107215, uint32_t(3)); }); });
(void)({ Value t107217 = add(l_54181, Value(w_54180)); Value t107218 = add(top3_54175, Value(9.5)); f4(x_54173, Value(std::ceil(num(v_54177))), t107217, t107218, ({ const Value t107216[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t107216, uint32_t(2)); }), c2_54179, undefined); });
(void)({ const Value t107219 = get(G.C_30, NM(1621), SITE(70857)); set(x_54173, NM(27), t107219, SITE(70858)); t107219; });
(void)({ const Value t107220 = x_54173; ({ const Value t107221[] = {l_54181, add(top3_54175, Value(12.5)), Value(w_54180), Value(2.5)}; invoke(t107220, NM(46), SITE(70859), t107221, uint32_t(4)); }); });
(void)({ const Value t107222 = c2_54179; set(x_54173, NM(27), t107222, SITE(70860)); t107222; });
(void)({ const Value t107223 = x_54173; ({ const Value t107224[] = {l_54181, add(top3_54175, Value(12.5)), Value((w_54180 * num(({ const Value t107225[] = {Value((num(v_54177) / 100.0))}; call(G.clamp2_136, undefined, t107225, uint32_t(1)); })))), Value(2.5)}; invoke(t107223, NM(46), SITE(70861), t107224, uint32_t(4)); }); });
(void)({ const Value t107226 = x_54173; invoke(t107226, NM(40), SITE(70862), nullptr, uint32_t(0)); });
return undefined;
}
// v 7505
Value w7671(const Call& c) { (void)c;     Value t_54285 = c[0]; 
return ({ const Value t107427 = get(t_54285, NM(2533), SITE(71067)); !t107427.none() ? t107427 : Value(20.0); });
}
// function 8006
Value w7722(const Call& c) { (void)c;     Value c2_54493 = c[0]; 
return Value(!truthy(get(c2_54493, NM(150), SITE(71354))));
}
// tick 8857
Value w7845(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_54985 = c[0]; 
if (((equal(get(self, NM(174), SITE(72699)), null) || ((num(ts_54985) - num(get(self, NM(1286), SITE(72700)))) > 250.0)) || less(ts_54985, get(self, NM(1286), SITE(72701)), 0))) {
{
(void)({ const double t109129 = ((equal(get(self, NM(174), SITE(72703)), null) || less(ts_54985, get(self, NM(1286), SITE(72704)), 0)) ? 0.0 : (num(ts_54985) - num(get(self, NM(1286), SITE(72702))))); set(self, NM(2637), Value(t109129), SITE(72705)); t109129; });
(void)({ const Value t109131 = ({ const Value t109130 = ts_54985; set(self, NM(1286), t109130, SITE(72706)); t109130; }); set(self, NM(174), t109131, SITE(72707)); t109131; });
return get(self, NM(174), SITE(72708));
}
}
double d_54986 = (num(ts_54985) - num(get(self, NM(1286), SITE(72709))));
(void)({ const Value t109132 = ts_54985; set(self, NM(1286), t109132, SITE(72710)); t109132; });
Value P15_54987 = get(self, NM(876), SITE(72711));
if (!truthy(P15_54987)) {
{
(void)(P15_54987 = ({ const Value t109135 = ({ const Value t109133 = self; ({ const Value t109134[] = {Value(d_54986)}; invoke(t109133, NM(2097), SITE(72712), t109134, uint32_t(1)); }); }); set(self, NM(876), t109135, SITE(72713)); t109135; }));
if (!truthy(P15_54987)) {
{
double to3_54991 = Jmax(num(ts_54985), num(get(self, NM(174), SITE(72714))));
(void)({ const double t109136 = (to3_54991 - num(get(self, NM(174), SITE(72715)))); set(self, NM(2637), Value(t109136), SITE(72716)); t109136; });
return Value(({ const double t109137 = to3_54991; set(self, NM(174), Value(t109137), SITE(72717)); t109137; }));
}
}
}
}
double n3_54988 = Jround((d_54986 / num(P15_54987)));
if (((n3_54988 < 1.0) || ({ double t109139 = std::fabs((d_54986 - ({ double t109138 = n3_54988; (t109138 * num(P15_54987)); }))); (t109139 > ((0.22 * num(P15_54987)) + 0.6)); }))) {
{
({ const Value t109140 = self; const Value t109142 = get(t109140, NM(802), SITE(72718)); const double t109143 = (num(t109142) + 1.0); set(t109140, NM(802), Value(t109143), SITE(72719)); t109143; });
if (less(get(self, NM(802), SITE(72720)), Value(6.0), 1)) {
{
(void)({ const double t109144 = 0.0; set(self, NM(876), Value(t109144), SITE(72721)); t109144; });
(void)({ const Value t109145 = Value(array()); set(self, NM(177), t109145, SITE(72722)); t109145; });
(void)({ const double t109146 = 0.0; set(self, NM(802), Value(t109146), SITE(72723)); t109146; });
}
}
(void)(n3_54988 = Jmax(1.0, n3_54988));
}
} else {
{
(void)({ const double t109147 = Jmax(0.0, (num(get(self, NM(802), SITE(72724))) - 0.5)); set(self, NM(802), Value(t109147), SITE(72725)); t109147; });
(void)({ const Value t109148 = self; const Value t109150 = get(t109148, NM(876), SITE(72726)); const Value t109151 = add(t109150, Value(({ double t109153 = (({ double t109152 = (d_54986 / n3_54988); (t109152 - num(P15_54987)); }) * 0.03); (t109153 / n3_54988); }))); set(t109148, NM(876), t109151, SITE(72727)); t109151; });
}
}
Value to2_54989 = ({ Value t109155 = get(self, NM(174), SITE(72728)); add(t109155, Value(({ double t109154 = n3_54988; (t109154 * num(P15_54987)); }))); }); double e_54990 = (num(ts_54985) - num(to2_54989));
if ((std::fabs(e_54990) > Jmax(6.0, (0.8 * num(P15_54987))))) {
(void)(to2_54989 = ts_54985);
} else {
(void)(to2_54989 = add(to2_54989, Value((e_54990 * 0.06))));
}
(void)({ const double t109157 = Jmax(0.0, ({ Value t109156 = to2_54989; (num(t109156) - num(get(self, NM(174), SITE(72729)))); })); set(self, NM(2637), Value(t109157), SITE(72730)); t109157; });
return ({ const Value t109158 = to2_54989; set(self, NM(174), t109158, SITE(72731)); t109158; });
}
// constructor 8924
Value w7851(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109184 = self; invoke(t109184, NM(442), SITE(72752), nullptr, uint32_t(0)); });
(void)({ const Value t109185 = TX(2); set(self, NM(2854), t109185, SITE(72753)); t109185; });
(void)({ const double t109186 = 0.0; set(self, NM(12), Value(t109186), SITE(72754)); t109186; });
return self;
}
// step 8976
Value w7862(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_55037 = c[0]; Value ride6_55038 = c[1]; Value v_55039 = c[2]; Value dt_55040 = c[3]; 
double u_55041 = std::fabs(num(v_55039));
if (!truthy(({ Value t109251; t109251 = ({ const Value t109252 = ride6_55038; if (t109252.none()) goto L109250; get(t109252, NM(2310), SITE(72806)); }); L109250: t109251; }))) {
(void)({ const double t109253 = 0.0; set(self, NM(145), Value(t109253), SITE(72807)); t109253; });
}
if (!truthy(want_55037)) {
(void)({ const double t109254 = 0.0; set(self, NM(152), Value(t109254), SITE(72808)); t109254; });
} else {
if (truthy(({ Value t109256; t109256 = ({ const Value t109257 = ride6_55038; if (t109257.none()) goto L109255; get(t109257, NM(2310), SITE(72809)); }); L109255: t109256; }))) {
{
if ((({ const Value t109258 = self; const double t109260 = num(get(t109258, NM(145), SITE(72810))); const double t109261 = (t109260 + 1.0); set(t109258, NM(145), Value(t109261), SITE(72811)); t109260; }) > 1.0)) {
(void)({ const double t109262 = Jmax(0.0, (num(get(self, NM(152), SITE(72812))) - (Jmin(num(dt_55040), 0.05) / 0.35))); set(self, NM(152), Value(t109262), SITE(72813)); t109262; });
}
}
} else {
(void)({ const double t109263 = (((u_55041 < 2.0) || (less(get(self, NM(152), SITE(72814)), Value(0.0), 1) && (u_55041 < 8.0))) ? 1.0 : 0.0); set(self, NM(152), Value(t109263), SITE(72815)); t109263; });
}
}
return get(self, NM(152), SITE(72816));
}
// lanesOf 9544
Value w7891(const Call& c) { (void)c;     Value q2_55177 = c[0]; Value dir_55178 = c[1]; 
return Value(std::floor(num(add((less(dir_55178, Value(0.0), 1) ? get(q2_55177, NM(126), SITE(72910)) : get(q2_55177, NM(302), SITE(72911))), Value(0.02)))));
}
// lamp 9983
Value w7925(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55387 = c[0]; Value x_55388 = c[1]; Value y_55389 = c[2]; Value m3_55390 = c[3]; Value col_55391 = c[4]; Value t109966 = c[5]; if (t109966.undef()) t109966 = Value(1.0); Value a2_55392 = t109966; 
if (!truthy(get(self, NM(1579), SITE(73301)))) {
return undefined;
}
double l_55393 = Jmin(60.0, ((({ double t109967 = std::fabs(num(get(K2_55387, NM(1519), SITE(73302)))); (t109967 * num(get(self, NM(1579), SITE(73303)))); }) * num(m3_55390)) * 0.45));
if ((l_55393 > 4.0)) {
for (Walk t109968(listed({Value((-1.0)), Value(1.0)})); t109968.next();) { Value d_55394 = t109968.now();
(void)({ const Value t109969 = self; ({ const Value t109970[] = {get(K2_55387, NM(186), SITE(73304)), get(K2_55387, NM(555), SITE(73305)), x_55388, y_55389, Value((num(d_55394) * l_55393)), col_55391, Value(({ double t109971 = (0.3 * num(a2_55392)); (t109971 * num(get(get(K2_55387, NM(207), SITE(73306)), NM(65), SITE(73307)))); })), Value(1.8)}; invoke(t109969, NM(49), SITE(73308), t109970, uint32_t(8)); }); });
}
}
return undefined;
}
// next 10265
Value w7947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t110306 = Jmod(num(add(get(self, NM(1221), SITE(73575)), Value(1.0))), 5.0); set(self, NM(1221), Value(t110306), SITE(73576)); t110306; });
if (truthy(({ const Value t110307 = get(self, NM(1891), SITE(73577)); !truthy(t110307) ? t110307 : Value(!truthy(get(self, NM(1221), SITE(73578)))); }))) {
(void)({ const double t110308 = 1.0; set(self, NM(1221), Value(t110308), SITE(73579)); t110308; });
}
(void)({ const double t110309 = 0.0; set(self, NM(723), Value(t110309), SITE(73580)); t110309; });
return ({ Value t110310 = G.WIPES_356; element(t110310, get(self, NM(1221), SITE(73581))); });
}
// cloudy 10406
Value w7954(const Call& c) { (void)c;     Value x_55630 = c[0]; Value w_55631 = c[1]; Value h4_55632 = c[2]; Value r4_55633 = c[3]; Value cols3_55634 = c[4]; Value n3_55635 = c[5]; Value s2_55636 = c[6]; 
{ double i_55637 = 0.0;
for (; less(Value(i_55637), n3_55635, 0); (i_55637 = (i_55637 + 1.0))) {
{
double X_55638 = (num(call(r4_55633, undefined, nullptr, uint32_t(0))) * num(w_55631)); double Y_55639 = (num(call(r4_55633, undefined, nullptr, uint32_t(0))) * num(h4_55632)); double R6_55640 = (num(add(s2_55636, Value((num(call(r4_55633, undefined, nullptr, uint32_t(0))) * num(s2_55636))))) * num(h4_55632)); Value g_55641 = ({ const Value t110401 = x_55630; ({ const Value t110402[] = {Value(X_55638), Value(Y_55639), Value(0.0), Value(X_55638), Value(Y_55639), Value(R6_55640)}; invoke(t110401, NM(44), SITE(73654), t110402, uint32_t(6)); }); }); Value c2_55642 = element(cols3_55634, ({ double t110403 = i_55637; Jmod(t110403, num(lengthOf(cols3_55634, SITE(73655)))); }));
(void)({ const Value t110404 = g_55641; ({ const Value t110405[] = {Value(0.0), add(c2_55642, TX(6839))}; invoke(t110404, NM(45), SITE(73656), t110405, uint32_t(2)); }); });
(void)({ const Value t110406 = g_55641; ({ const Value t110407[] = {Value(1.0), add(c2_55642, TX(2631))}; invoke(t110406, NM(45), SITE(73657), t110407, uint32_t(2)); }); });
(void)({ const Value t110408 = g_55641; set(x_55630, NM(27), t110408, SITE(73658)); t110408; });
(void)({ const Value t110409 = x_55630; ({ const Value t110410[] = {Value((X_55638 - R6_55640)), Value((Y_55639 - R6_55640)), Value((2.0 * R6_55640)), Value((2.0 * R6_55640))}; invoke(t110409, NM(46), SITE(73659), t110410, uint32_t(4)); }); });
}
} }
return undefined;
}
// again2 10651
Value w7987(const Call& c) { Globals& G = *now_; (void)c;     Value o_55793 = c[0]; Value others_55794 = c[1]; 
Value l_55795 = ({ const Value t110669[] = {o_55793}; call(G.carried_394, undefined, t110669, uint32_t(1)); });
return ({ const bool t110672 = !!truthy(element(G.RARE_392, l_55795)); !t110672 ? Value(t110672) : ({ const Value t110670 = others_55794; ({ const Value t110671[] = {Value(function(w7988, "", 1, {o_55793, l_55795}, 2))}; invoke(t110670, NM(73), SITE(73782), t110671, uint32_t(1)); }); }); });
}
// eye 11078
Value w8039(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56033 = c[0]; Value y_56034 = c[1]; Value r4_56035 = c[2]; 
(void)({ const Value t110949 = P15_56033; ({ const Value t110950[] = {({ const Value t110951[] = {Value(0.0), y_56034, add(r4_56035, Value(1.6))}; call(G.ov2_416, undefined, t110951, uint32_t(3)); }), TX(116)}; invoke(t110949, NM(116), SITE(73872), t110950, uint32_t(2)); }); });
(void)({ const Value t110952 = P15_56033; ({ const Value t110953[] = {TX(117), glue({TX(122), Value((num(y_56034) - num(r4_56035))), TX(6902), r4_56035, TX(1), r4_56035, TX(6918), add(y_56034, r4_56035), TX(91)})}; invoke(t110952, NM(133), SITE(73873), t110953, uint32_t(2)); }); });
(void)({ const Value t110954 = P15_56033; ({ const Value t110955[] = {({ const Value t110956[] = {Value(0.0), y_56034, add(r4_56035, Value(1.6))}; call(G.ov2_416, undefined, t110956, uint32_t(3)); }), Value(0.6), TX(70), Value(0.6)}; invoke(t110954, NM(117), SITE(73874), t110955, uint32_t(4)); }); });
return undefined;
}
// seat 11383
Value w8086(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56173 = c[0]; Value x_56174 = c[1]; Value y_56175 = c[2]; Value t111349 = c[3]; if (t111349.undef()) t111349 = Value(1.0); Value s2_56176 = t111349; Value t111350 = c[4]; if (t111350.undef()) t111350 = Value(0.45); Value a2_56177 = t111350; 
return ({ const Value t111351 = P15_56173; ({ const Value t111352[] = {({ const Value t111353[] = {listed({Value((num(x_56174) - (11.0 * num(s2_56176)))), Value((num(y_56175) - (14.0 * num(s2_56176)))), Value(3.0)}), listed({add(x_56174, Value((11.0 * num(s2_56176)))), Value((num(y_56175) - (14.0 * num(s2_56176)))), Value(3.0)}), listed({add(x_56174, Value((9.0 * num(s2_56176)))), add(y_56175, Value((7.0 * num(s2_56176)))), Value(5.0)}), listed({Value((num(x_56174) - (9.0 * num(s2_56176)))), add(y_56175, Value((7.0 * num(s2_56176)))), Value(5.0)})}; call(G.pp_444, undefined, t111353, uint32_t(4)); }), listed({Value(14.0), Value(18.0), Value(21.0)}), a2_56177}; invoke(t111351, NM(129), SITE(73980), t111352, uint32_t(3)); }); });
}
// nose 11792
Value w8112(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56244 = c[0]; 
(void)({ Value t111610 = ({ const Value t111609[] = {listed({Value(46.0), Value(56.0), Value(3.0)}), listed({Value(78.0), Value(58.0), Value(5.0)}), listed({Value(84.6), Value(68.0), Value(7.0)}), listed({Value(50.0), Value(68.0), Value(4.0)})}; call(G.pp_444, undefined, t111609, uint32_t(4)); }); f97(P15_56244, t111610, Value(56.0), Value(68.0), Value(58.0), Value(62.0), 4.8, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111611 = P15_56244; ({ const Value t111612[] = {({ const Value t111613[] = {Value(69.0), Value(63.0), Value(3.8)}; call(G.ov3_446, undefined, t111613, uint32_t(3)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t111611, NM(128), SITE(74058), t111612, uint32_t(4)); }); });
(void)({ const Value t111614 = P15_56244; ({ const Value t111615[] = {TX(143), ({ const Value t111616[] = {listed({Value(79.0), Value(58.4), Value(2.0)}), listed({Value(87.0), Value(61.0), Value(3.0)}), listed({Value(85.0), Value(68.6), Value(3.0)}), listed({Value(80.0), Value(68.0), Value(2.0)})}; call(G.pp_444, undefined, t111616, uint32_t(4)); })}; invoke(t111614, NM(133), SITE(74059), t111615, uint32_t(2)); }); });
Value d_56245 = ({ const Value t111617[] = {Value(55.0), Value(36.0), Value(67.0), Value(41.0), Value(5.0), Value(0.0), Value(0.9)}; call(G.pan_447, undefined, t111617, uint32_t(7)); });
(void)({ const Value t111618[] = {P15_56244, d_56245, Value(55.0), Value(67.0)}; call(G.hole_470, undefined, t111618, uint32_t(4)); });
{ double x_56246 = 4.0;
for (; (x_56246 < 38.0); (void)(x_56246 = (x_56246 + 5.0))) {
(void)({ const Value t111620 = P15_56244; ({ const Value t111621[] = {glue({TX(89), Value(x_56246), TX(6958), Value((x_56246 + 1.2)), TX(6959)}), Value(0.7), TX(152), Value(0.6)}; invoke(t111620, NM(128), SITE(74060), t111621, uint32_t(4)); }); });
} }
(void)({ const Value t111622 = P15_56244; ({ const Value t111623[] = {d_56245, Value(1.1), TX(152), Value(0.85)}; invoke(t111622, NM(117), SITE(74061), t111623, uint32_t(4)); }); });
(void)({ const Value t111624[] = {P15_56244, ({ const Value t111625[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t111625, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole_470, undefined, t111624, uint32_t(4)); });
(void)({ const Value t111626 = P15_56244; ({ const Value t111627[] = {({ const Value t111628[] = {Value(70.0), Value(32.0), Value(6.4), Value(4.2)}; call(G.ov3_446, undefined, t111628, uint32_t(4)); }), TX(70)}; invoke(t111626, NM(129), SITE(74062), t111627, uint32_t(2)); }); });
(void)f107(P15_56244, 70.0, 32.0, 3.4);
return undefined;
}
// first 13201
Value w8217(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56496 = c[0]; 
(void)({ const Value t113212 = P15_56496; ({ const Value t113213[] = {({ const Value t113214[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan_447, undefined, t113214, uint32_t(7)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t113212, NM(116), SITE(74521), t113213, uint32_t(2)); }); });
(void)({ const Value t113215 = P15_56496; ({ const Value t113216[] = {({ const Value t113217[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan_447, undefined, t113217, uint32_t(7)); }), Value(294.0), Value(316.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113215, NM(127), SITE(74522), t113216, uint32_t(4)); }); });
for (Walk t113218(listed({Value((-42.0)), Value((-14.0)), Value(14.0), Value(42.0)})); t113218.next();) { Value x_56497 = t113218.now();
{
(void)({ const Value t113219 = P15_56496; ({ const Value t113220[] = {({ const Value t113221[] = {Value((num(x_56497) - 11.0)), Value(301.0), add(x_56497, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx3_445, undefined, t113221, uint32_t(5)); }), listed({Value(40.0), Value(50.0), Value(54.0)})}; invoke(t113219, NM(116), SITE(74523), t113220, uint32_t(2)); }); });
(void)({ const Value t113222 = P15_56496; ({ const Value t113223[] = {({ const Value t113224[] = {Value((num(x_56497) - 11.0)), Value(301.0), add(x_56497, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx3_445, undefined, t113224, uint32_t(5)); }), Value(0.8), TX(165), Value(0.8)}; invoke(t113222, NM(117), SITE(74524), t113223, uint32_t(4)); }); });
}
}
return undefined;
}
// lid 14060
Value w8277(const Call& c) { (void)c;     Value P15_56631 = c[0]; 
Value t_56632 = TX(7102);
(void)({ const Value t113955 = P15_56631; ({ const Value t113956[] = {t_56632, listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t113955, NM(116), SITE(74736), t113956, uint32_t(2)); }); });
(void)({ const Value t113957 = P15_56631; ({ const Value t113958[] = {t_56632, Value(262.0), Value(318.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t113957, NM(127), SITE(74737), t113958, uint32_t(4)); }); });
return undefined;
}
// back 14686
Value w8333(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56771 = c[0]; 
(void)f139(P15_56771);
(void)({ const Value t114611[] = {P15_56771, ({ const Value t114612[] = {listed({Value((-62.0)), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(258.0), Value(7.0)}), listed({Value((-62.0)), Value(258.0), Value(7.0)})}; call(G.pp_444, undefined, t114612, uint32_t(4)); }), Value(164.0), Value(258.0), Value(2.6)}; call(G.one_488, undefined, t114611, uint32_t(5)); });
(void)({ const Value t114613 = P15_56771; ({ const Value t114614[] = {TX(7138), Value(2.2), TX(70), Value(1.0)}; invoke(t114613, NM(117), SITE(74939), t114614, uint32_t(4)); }); });
(void)({ const Value t114615 = P15_56771; ({ const Value t114616[] = {({ const Value t114617[] = {Value((-58.0)), Value(116.0), Value(58.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t114617, uint32_t(5)); }), TX(119)}; invoke(t114615, NM(116), SITE(74940), t114616, uint32_t(2)); }); });
(void)({ const Value t114618 = P15_56771; ({ const Value t114619[] = {({ const Value t114620[] = {Value(30.0), Value(262.0), Value(44.0), Value(270.0), Value(2.0)}; call(G.bx3_445, undefined, t114620, uint32_t(5)); }), TX(70)}; invoke(t114618, NM(129), SITE(74941), t114619, uint32_t(2)); }); });
(void)({ const Value t114621 = P15_56771; ({ const Value t114622[] = {({ const Value t114623[] = {Value(31.4), Value(263.4), Value(42.6), Value(268.6), Value(1.4)}; call(G.bx3_445, undefined, t114623, uint32_t(5)); }), TX(118), Value(0.8)}; invoke(t114621, NM(129), SITE(74942), t114622, uint32_t(3)); }); });
Value F6_56772 = ({ const Value t114624[] = {Value((-40.0)), Value(66.0), Value(40.0), Value(118.0), Value(3.0)}; call(G.bx3_445, undefined, t114624, uint32_t(5)); });
(void)({ const Value t114625 = P15_56771; ({ const Value t114626[] = {F6_56772, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t114625, NM(116), SITE(74943), t114626, uint32_t(2)); }); });
(void)({ const Value t114627 = P15_56771; ({ const Value t114628[] = {F6_56772, Value(66.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t114627, NM(127), SITE(74944), t114628, uint32_t(4)); }); });
for (Walk t114629(listed({Value(34.0)})); t114629.next();) { Value x_56773 = t114629.now();
{
(void)({ const Value t114630 = P15_56771; ({ const Value t114631[] = {glue({TX(89), x_56773, TX(7139), add(x_56773, Value(10.0)), TX(7140)}), Value(5.0), TX(128), Value(1.0)}; invoke(t114630, NM(128), SITE(74945), t114631, uint32_t(4)); }); });
(void)({ const Value t114632 = P15_56771; ({ const Value t114633[] = {glue({TX(89), add(x_56773, Value(1.6)), TX(7139), add(x_56773, Value(11.6)), TX(7140)}), Value(1.2), TX(70), Value(0.5)}; invoke(t114632, NM(128), SITE(74946), t114633, uint32_t(4)); }); });
(void)({ const Value t114634 = P15_56771; ({ const Value t114635[] = {({ const Value t114636[] = {add(x_56773, Value(10.0)), Value(54.0), Value(5.0)}; call(G.ov3_446, undefined, t114636, uint32_t(3)); }), TX(119)}; invoke(t114634, NM(129), SITE(74947), t114635, uint32_t(2)); }); });
}
}
(void)({ const Value t114637 = P15_56771; ({ const Value t114638[] = {({ const Value t114639[] = {Value(0.0), Value(84.0), Value(7.0)}; call(G.ov3_446, undefined, t114639, uint32_t(3)); }), TX(128)}; invoke(t114637, NM(116), SITE(74948), t114638, uint32_t(2)); }); });
(void)({ const Value t114640 = P15_56771; ({ const Value t114641[] = {({ const Value t114642[] = {Value(0.0), Value(84.0), Value(3.4)}; call(G.ov3_446, undefined, t114642, uint32_t(3)); }), TX(70)}; invoke(t114640, NM(116), SITE(74949), t114641, uint32_t(2)); }); });
(void)({ const Value t114643 = P15_56771; ({ const Value t114644[] = {TX(7141), Value(5.0), TX(128), Value(1.0)}; invoke(t114643, NM(117), SITE(74950), t114644, uint32_t(4)); }); });
(void)({ const Value t114645 = P15_56771; ({ const Value t114646[] = {TX(7142), Value(1.2), TX(70), Value(0.5)}; invoke(t114645, NM(117), SITE(74951), t114646, uint32_t(4)); }); });
(void)({ const Value t114647 = P15_56771; ({ const Value t114648[] = {({ const Value t114649[] = {Value(0.0), Value(102.0), Value(4.0)}; call(G.ov3_446, undefined, t114649, uint32_t(3)); }), TX(119)}; invoke(t114647, NM(116), SITE(74952), t114648, uint32_t(2)); }); });
(void)({ const Value t114650 = P15_56771; ({ const Value t114651[] = {({ const Value t114652[] = {Value((-10.0)), Value(50.0), Value(10.0), Value(58.0), Value(1.0)}; call(G.bx3_445, undefined, t114652, uint32_t(5)); }), TX(128)}; invoke(t114650, NM(116), SITE(74953), t114651, uint32_t(2)); }); });
(void)({ const Value t114653 = P15_56771; ({ const Value t114654[] = {Value(0.0), Value(138.0), Value(30.0), Value(18.0)}; invoke(t114653, NM(136), SITE(74954), t114654, uint32_t(4)); }); });
(void)({ const Value t114655 = P15_56771; ({ const Value t114656[] = {({ const Value t114657[] = {Value(30.0), Value(145.0), Value(62.0), Value(161.0), Value(1.4)}; call(G.bx3_445, undefined, t114657, uint32_t(5)); }), TX(70)}; invoke(t114655, NM(129), SITE(74955), t114656, uint32_t(2)); }); });
(void)({ const Value t114658 = P15_56771; ({ const Value t114659[] = {TX(60), ({ const Value t114660[] = {Value(46.0), Value(146.6), Value(60.6), Value(159.4), Value(1.0)}; call(G.bx3_445, undefined, t114660, uint32_t(5)); })}; invoke(t114658, NM(133), SITE(74956), t114659, uint32_t(2)); }); });
(void)({ const Value t114661 = P15_56771; ({ const Value t114662[] = {TX(143), ({ const Value t114663[] = {Value(31.4), Value(146.6), Value(44.6), Value(159.4), Value(1.0)}; call(G.bx3_445, undefined, t114663, uint32_t(5)); })}; invoke(t114661, NM(133), SITE(74957), t114662, uint32_t(2)); }); });
(void)({ const Value t114664[] = {P15_56771, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(true), Value(14.0)}; call(G.bigear_490, undefined, t114664, uint32_t(7)); });
return undefined;
}
// first 15520
Value w8381(const Call& c) { (void)c;     Value P15_56941 = c[0]; 
Value d_56942 = TX(7220);
(void)f86(P15_56941, d_56942, Value(106.0), Value(176.0), undefined);
(void)({ const Value t115734 = P15_56941; ({ const Value t115735[] = {d_56942, Value(1.8), TX(152), Value(0.9)}; invoke(t115734, NM(117), SITE(75378), t115735, uint32_t(4)); }); });
(void)({ const Value t115736 = P15_56941; ({ const Value t115737[] = {TX(7221), TX(92), Value(0.3)}; invoke(t115736, NM(116), SITE(75379), t115737, uint32_t(3)); }); });
return undefined;
}
// bonnet 16566
Value w8471(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57169 = c[0]; 
Value d_57170 = ({ const Value t117077[] = {TX(7408)}; call(G.s_576, undefined, t117077, uint32_t(1)); });
(void)({ const Value t117078 = P15_57169; ({ const Value t117079[] = {d_57170}; invoke(t117078, NM(116), SITE(75799), t117079, uint32_t(1)); }); });
(void)({ const Value t117080 = P15_57169; ({ const Value t117081[] = {d_57170, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.52)})})}; invoke(t117080, NM(127), SITE(75800), t117081, uint32_t(4)); }); });
(void)({ const Value t117082 = P15_57169; ({ const Value t117083[] = {({ const Value t117084[] = {TX(7409)}; call(G.s_576, undefined, t117084, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117082, NM(117), SITE(75801), t117083, uint32_t(4)); }); });
(void)({ const Value t117085 = P15_57169; ({ const Value t117086[] = {({ const Value t117087[] = {TX(7410)}; call(G.s_576, undefined, t117087, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117085, NM(117), SITE(75802), t117086, uint32_t(4)); }); });
return undefined;
}
// kindsOf 18498
Value w8527(const Call& c) { Globals& G = *now_; (void)c;     Value i_57634 = c[0]; 
return ({ const Value t120889 = G.kinds_599; const Value t120890 = i_57634; Value t120888 = element(t120889, t120890); if (t120888.none()) { t120888 = ({ const Value t120891 = global(NM(50), SITE(77130)); ({ const Value t120892[] = {({ const Value t120898 = ({ const Value t120896 = ({ const Value t120894 = ({ const Value t120893 = element(G.KIND3_598, i_57634); truthy(t120893) ? t120893 : TX(2); }); ({ const Value t120895[] = {regex(TX(244), "")}; invoke(t120894, NM(20), SITE(77131), t120895, uint32_t(1)); }); }); ({ const Value t120897[] = {global(NM(332), SITE(77132))}; invoke(t120896, NM(70), SITE(77133), t120897, uint32_t(1)); }); }); ({ const Value t120899[] = {Value(function(w8528, "", 1, {i_57634}, 2))}; invoke(t120898, NM(16), SITE(77134), t120899, uint32_t(1)); }); })}; invoke(t120891, NM(1380), SITE(77135), t120892, uint32_t(1)); }); }); put(t120889, t120890, t120888); } t120888; });
}
// function 19781
Value w8577(const Call& c) { (void)c;     Value q2_57809 = c[0]; 
return get(q2_57809, NM(66), SITE(77329));
}
// PEAK 23852
Value w8644(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121613 = G.peak_698; if (t121613.none()) { t121613 = ({ const Value t121614[] = {TX(8170)}; call(G.make2_690, undefined, t121614, uint32_t(1)); }); G.peak_698 = t121613; } t121613; });
}
// lumOf 24035
Value w8681(const Call& c) { Globals& G = *now_; (void)c;     Value h4_58086 = c[0]; 
return ({ const Value t121820 = G.lums_721; const Value t121821 = h4_58086; Value t121819 = element(t121820, t121821); if (t121819.none()) { t121819 = Value((({ double t121832 = ({ double t121828 = (num(({ const Value t121822[] = {({ const Value t121823 = h4_58086; ({ const Value t121824[] = {Value(1.0), Value(3.0)}; invoke(t121823, NM(74), SITE(77674), t121824, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77673)), undefined, t121822, uint32_t(2)); })) * 0.3); (t121828 + (num(({ const Value t121825[] = {({ const Value t121826 = h4_58086; ({ const Value t121827[] = {Value(3.0), Value(5.0)}; invoke(t121826, NM(74), SITE(77676), t121827, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77675)), undefined, t121825, uint32_t(2)); })) * 0.59)); }); (t121832 + (num(({ const Value t121829[] = {({ const Value t121830 = h4_58086; ({ const Value t121831[] = {Value(5.0), Value(7.0)}; invoke(t121830, NM(74), SITE(77678), t121831, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77677)), undefined, t121829, uint32_t(2)); })) * 0.11)); }) / 255.0)); put(t121820, t121821, t121819); } t121819; });
}
// function 27352
Value w8795(const Call& c) { (void)c;   const Value s2_58578 = c.fn->held_()[0];  Value i_58579 = c[0]; 
return ({ const Value t125835[] = {({ const Value t125836 = s2_58578; ({ const Value t125837[] = {i_58579, add(i_58579, Value(2.0))}; invoke(t125836, NM(74), SITE(79004), t125837, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(79003)), undefined, t125835, uint32_t(2)); });
}
// corner 27355
Value w8796(const Call& c) { (void)c;     Value t_58580 = c[0]; 
return (truthy(({ const Value t125838 = t_58580; ({ const Value t125839[] = {TX(253)}; invoke(t125838, NM(202), SITE(79005), t125839, uint32_t(1)); }); })) ? t_58580 : add(t_58580, TX(253)));
}
// bonnet 29971
Value w8938(const Call& c) { (void)c;     Value P15_59300 = c[0]; 
Value d_59301 = TX(9590);
(void)({ const Value t129491 = P15_59300; ({ const Value t129492[] = {d_59301, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t129491, NM(127), SITE(80452), t129492, uint32_t(4)); }); });
(void)({ const Value t129493 = P15_59300; ({ const Value t129494[] = {TX(9591), Value(0.5), TX(123), Value(0.5)}; invoke(t129493, NM(117), SITE(80453), t129494, uint32_t(4)); }); });
(void)({ const Value t129495 = P15_59300; ({ const Value t129496[] = {TX(9592), Value(0.5), TX(123), Value(0.5)}; invoke(t129495, NM(117), SITE(80454), t129496, uint32_t(4)); }); });
return undefined;
}
// front 30190
Value w8945(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59327 = c[0]; 
(void)({ const Value t129879 = P15_59327; ({ const Value t129880[] = {Value(74.0), Value(32.7), Value(24.6)}; invoke(t129879, NM(150), SITE(80599), t129880, uint32_t(3)); }); });
(void)({ const Value t129881 = P15_59327; ({ const Value t129882[] = {TX(9679), TX(70)}; invoke(t129881, NM(116), SITE(80600), t129882, uint32_t(2)); }); });
(void)({ const Value t129883 = P15_59327; ({ const Value t129884[] = {TX(9680), TX(1971)}; invoke(t129883, NM(116), SITE(80601), t129884, uint32_t(2)); }); });
(void)({ const Value t129885 = P15_59327; ({ const Value t129886[] = {TX(9681), TX(281)}; invoke(t129885, NM(129), SITE(80602), t129886, uint32_t(2)); }); });
Value O2_59328 = ({ const Value t129887[] = {listed({listed({Value(70.0), Value(12.6), Value(1.0)}), listed({Value(80.0), Value(13.4)}), listed({Value(86.4), Value(18.0)}), listed({Value(88.0), Value(27.0)}), listed({Value(89.0), Value(38.0)}), listed({Value(89.2), Value(50.0)}), listed({Value(87.6), Value(60.0)}), listed({Value(84.4), Value(69.0)}), listed({Value(80.0), Value(77.4)}), listed({Value(74.0), Value(86.0)}), listed({Value(66.4), Value(94.6), Value(1.0)}), listed({Value(60.0), Value(105.6)}), listed({Value(53.2), Value(119.0)}), listed({Value(47.4), Value(129.0)}), listed({Value(40.6), Value(133.4)}), listed({Value(22.0), Value(135.4)}), listed({Value(0.0), Value(136.0)})})}; call(G.hull2_835, undefined, t129887, uint32_t(1)); });
(void)({ const Value t129888[] = {P15_59327, O2_59328, Value(89.2), Value(136.0), made(SHAPE(1469), {Value(0.3)})}; call(G.shell2_839, undefined, t129888, uint32_t(5)); });
(void)({ const Value t129889[] = {P15_59327, ({ const Value t129890[] = {listed({listed({Value(0.0), Value(96.4)}), listed({Value(40.0), Value(95.4)}), listed({Value(62.4), Value(93.6), Value(1.0)}), listed({Value(63.8), Value(96.0), Value(1.0)}), listed({Value(54.6), Value(114.0)}), listed({Value(47.6), Value(126.4)}), listed({Value(44.0), Value(129.4)}), listed({Value(38.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull2_835, undefined, t129890, uint32_t(1)); }), ({ const Value t129891[] = {listed({listed({Value(0.0), Value(97.8)}), listed({Value(40.0), Value(96.8)}), listed({Value(60.6), Value(95.2), Value(1.0)}), listed({Value(52.0), Value(112.0)}), listed({Value(45.4), Value(124.4)}), listed({Value(42.0), Value(127.2)}), listed({Value(36.0), Value(128.6)}), listed({Value(0.0), Value(130.2)})})}; call(G.hull2_835, undefined, t129891, uint32_t(1)); }), Value(96.0), Value(130.0)}; call(G.pane4_840, undefined, t129889, uint32_t(5)); });
(void)({ const Value t129892 = P15_59327; ({ const Value t129893[] = {TX(9682), Value(0.9), TX(70)}; invoke(t129892, NM(117), SITE(80603), t129893, uint32_t(3)); }); });
(void)({ const Value t129894 = P15_59327; ({ const Value t129895[] = {TX(9683), Value(0.9), TX(70)}; invoke(t129894, NM(117), SITE(80604), t129895, uint32_t(3)); }); });
(void)({ const Value t129896 = P15_59327; ({ const Value t129897[] = {({ const Value t129898[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(44.0), Value(67.2)}), listed({Value(74.0), Value(71.6), Value(1.0)}), listed({Value(70.4), Value(82.0)}), listed({Value(62.0), Value(92.6), Value(1.0)}), listed({Value(40.0), Value(94.6)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull2_835, undefined, t129898, uint32_t(1)); }), Value(67.0), Value(95.6), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.45), TX(113), Value(0.28)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t129896, NM(127), SITE(80605), t129897, uint32_t(4)); }); });
(void)({ const Value t129899 = P15_59327; ({ const Value t129900[] = {TX(9684), Value(0.5), TX(123), Value(0.8)}; invoke(t129899, NM(128), SITE(80606), t129900, uint32_t(4)); }); });
(void)({ const Value t129901 = P15_59327; ({ const Value t129902[] = {TX(9685), TX(281), Value(0.5)}; invoke(t129901, NM(129), SITE(80607), t129902, uint32_t(3)); }); });
(void)({ const Value t129903 = P15_59327; ({ const Value t129904[] = {TX(9686), Value(0.8), TX(113), Value(0.6)}; invoke(t129903, NM(128), SITE(80608), t129904, uint32_t(4)); }); });
(void)({ const Value t129905 = P15_59327; ({ const Value t129906[] = {TX(9687), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t129905, NM(135), SITE(80609), t129906, uint32_t(4)); }); });
(void)({ const Value t129907 = P15_59327; ({ const Value t129908[] = {({ const Value t129909[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull2_835, undefined, t129909, uint32_t(1)); }), TX(120)}; invoke(t129907, NM(116), SITE(80610), t129908, uint32_t(2)); }); });
(void)({ const Value t129910 = P15_59327; ({ const Value t129911[] = {({ const Value t129912[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull2_835, undefined, t129912, uint32_t(1)); }), Value(52.0), Value(68.4), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t129910, NM(127), SITE(80611), t129911, uint32_t(4)); }); });
(void)({ const Value t129913 = P15_59327; ({ const Value t129914[] = {({ const Value t129916 = ({ const Value t129915[] = {listed({listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull2_835, undefined, t129915, uint32_t(1)); }); ({ const Value t129917[] = {TX(4007), TX(2)}; invoke(t129916, NM(1654), SITE(80612), t129917, uint32_t(2)); }); }), Value(0.5), TX(123), Value(0.8)}; invoke(t129913, NM(117), SITE(80613), t129914, uint32_t(4)); }); });
Value g_59329 = ({ const Value t129918[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(35.0), Value(54.0)}), listed({Value(37.6), Value(57.0)}), listed({Value(39.0), Value(64.6), Value(1.0)}), listed({Value(0.0), Value(65.2)})})}; call(G.hull2_835, undefined, t129918, uint32_t(1)); });
(void)({ const Value t129919 = P15_59327; ({ const Value t129920[] = {g_59329, TX(70)}; invoke(t129919, NM(116), SITE(80614), t129920, uint32_t(2)); }); });
{ double y_59333 = 55.6;
for (; (y_59333 < 64.6); (void)(y_59333 = (y_59333 + 1.8))) {
(void)({ const Value t129922 = P15_59327; ({ const Value t129923[] = {glue({TX(89), Value(((-37.0) - ((y_59333 - 56.0) * 0.2))), TX(1), Value(y_59333), TX(69), Value((37.0 + ((y_59333 - 56.0) * 0.2))), TX(1), Value(y_59333)}), Value(0.3), listed({Value(54.0), Value(60.0), Value(64.0)}), Value(0.7)}; invoke(t129922, NM(117), SITE(80615), t129923, uint32_t(4)); }); });
} }
(void)({ const Value t129924 = P15_59327; ({ const Value t129925[] = {g_59329, Value(0.4), TX(123), Value(0.8)}; invoke(t129924, NM(117), SITE(80616), t129925, uint32_t(4)); }); });
Value L5_59330 = TX(9688);
(void)({ const Value t129926 = P15_59327; ({ const Value t129927[] = {L5_59330, TX(70)}; invoke(t129926, NM(129), SITE(80617), t129927, uint32_t(2)); }); });
(void)({ const Value t129928 = P15_59327; ({ const Value t129929[] = {TX(117), L5_59330, listed({Value(74.0), Value(84.0), Value(90.0)})}; invoke(t129928, NM(133), SITE(80618), t129929, uint32_t(3)); }); });
if (!truthy(({ const Value t129930[] = {P15_59327, TX(117)}; call(G.on_841, undefined, t129930, uint32_t(2)); }))) {
{
(void)({ const Value t129931 = P15_59327; ({ const Value t129932[] = {L5_59330, Value(56.0), Value(73.0), listed({listed({Value(0.0), listed({Value(164.0), Value(174.0), Value(180.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.8)})})}; invoke(t129931, NM(135), SITE(80619), t129932, uint32_t(4)); }); });
(void)({ const Value t129933 = P15_59327; ({ const Value t129934[] = {({ const Value t129935[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_838, undefined, t129935, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t129933, NM(129), SITE(80620), t129934, uint32_t(2)); }); });
(void)({ const Value t129936 = P15_59327; ({ const Value t129937[] = {({ const Value t129938[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_838, undefined, t129938, uint32_t(3)); }), Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(92), Value(0.4)}), listed({Value(0.5), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.6)})})}; invoke(t129936, NM(135), SITE(80621), t129937, uint32_t(4)); }); });
(void)({ const Value t129939 = P15_59327; ({ const Value t129940[] = {({ const Value t129941[] = {Value(51.6), Value(61.8), Value(1.7)}; call(G.el_838, undefined, t129941, uint32_t(3)); }), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t129939, NM(129), SITE(80622), t129940, uint32_t(2)); }); });
(void)({ const Value t129942 = P15_59327; ({ const Value t129943[] = {({ const Value t129944[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_838, undefined, t129944, uint32_t(4)); }), listed({Value(168.0), Value(177.0), Value(182.0)})}; invoke(t129942, NM(129), SITE(80623), t129943, uint32_t(2)); }); });
(void)({ const Value t129945 = P15_59327; ({ const Value t129946[] = {({ const Value t129947[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_838, undefined, t129947, uint32_t(4)); }), Value(58.0), Value(70.0), listed({listed({Value(0.0), TX(92), Value(0.45)}), listed({Value(0.5), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(146.0), Value(156.0), Value(162.0)}), Value(0.6)})})}; invoke(t129945, NM(135), SITE(80624), t129946, uint32_t(4)); }); });
(void)({ const Value t129948 = P15_59327; ({ const Value t129949[] = {({ const Value t129950[] = {Value(66.6), Value(64.2), Value(2.0)}; call(G.el_838, undefined, t129950, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(68.0)})}; invoke(t129948, NM(129), SITE(80625), t129949, uint32_t(2)); }); });
(void)({ const Value t129951 = P15_59327; ({ const Value t129952[] = {TX(9689), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.75)}; invoke(t129951, NM(129), SITE(80626), t129952, uint32_t(3)); }); });
}
}
(void)({ const Value t129953 = P15_59327; ({ const Value t129954[] = {TX(9690), TX(92), Value(0.3)}; invoke(t129953, NM(129), SITE(80627), t129954, uint32_t(3)); }); });
(void)({ const Value t129955 = P15_59327; ({ const Value t129956[] = {L5_59330, Value(0.5), TX(70), Value(0.9)}; invoke(t129955, NM(128), SITE(80628), t129956, uint32_t(4)); }); });
(void)({ const Value t129957 = P15_59327; ({ const Value t129958[] = {TX(9691), Value(0.5), TX(123), Value(0.8)}; invoke(t129957, NM(128), SITE(80629), t129958, uint32_t(4)); }); });
(void)({ const Value t129959 = P15_59327; ({ const Value t129960[] = {({ const Value t129961[] = {listed({listed({Value(0.0), Value(45.0)}), listed({Value(88.8), Value(45.0), Value(1.0)}), listed({Value(87.8), Value(58.0), Value(1.0)}), listed({Value(82.0), Value(58.4)}), listed({Value(46.0), Value(54.6)}), listed({Value(40.0), Value(52.4)}), listed({Value(0.0), Value(52.0)})})}; call(G.hull2_835, undefined, t129961, uint32_t(1)); }), Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t129959, NM(127), SITE(80630), t129960, uint32_t(4)); }); });
(void)({ const Value t129962 = P15_59327; ({ const Value t129963[] = {TX(9692), TX(281)}; invoke(t129962, NM(129), SITE(80631), t129963, uint32_t(2)); }); });
(void)({ const Value t129964 = P15_59327; ({ const Value t129965[] = {TX(9693), TX(70)}; invoke(t129964, NM(129), SITE(80632), t129965, uint32_t(2)); }); });
(void)({ const Value t129966 = P15_59327; ({ const Value t129967[] = {TX(143), TX(9694), listed({Value(170.0), Value(164.0), Value(152.0)})}; invoke(t129966, NM(133), SITE(80633), t129967, uint32_t(3)); }); });
{ double x_59334 = 70.4;
for (; (x_59334 < 79.0); (void)(x_59334 = (x_59334 + 1.5))) {
(void)({ const Value t129969 = P15_59327; ({ const Value t129970[] = {glue({TX(89), Value(x_59334), TX(9695), Value(x_59334), TX(9696)}), Value(0.22), listed({Value(96.0), Value(90.0), Value(80.0)}), Value(0.6)}; invoke(t129969, NM(128), SITE(80634), t129970, uint32_t(4)); }); });
} }
(void)({ const Value t129971 = P15_59327; ({ const Value t129972[] = {TX(9697), TX(70)}; invoke(t129971, NM(129), SITE(80635), t129972, uint32_t(2)); }); });
(void)({ const Value t129973 = P15_59327; ({ const Value t129974[] = {TX(9698), Value(0.4), TX(123), Value(0.45)}; invoke(t129973, NM(128), SITE(80636), t129974, uint32_t(4)); }); });
(void)({ const Value t129975 = P15_59327; ({ const Value t129976[] = {TX(9699), TX(113), Value(0.3)}; invoke(t129975, NM(129), SITE(80637), t129976, uint32_t(3)); }); });
Value m3_59331 = TX(9700);
(void)({ const Value t129977 = P15_59327; ({ const Value t129978[] = {m3_59331, TX(70)}; invoke(t129977, NM(116), SITE(80638), t129978, uint32_t(2)); }); });
(void)({ const Value t129979 = P15_59327; ({ const Value t129980[] = {TX(9701), Value(28.0), Value(43.0), listed({listed({Value(0.0), listed({Value(52.0), Value(57.0), Value(61.0)})}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)})})})}; invoke(t129979, NM(127), SITE(80639), t129980, uint32_t(4)); }); });
{ double y_59335 = 29.8;
for (; (y_59335 < 42.6); (void)(y_59335 = (y_59335 + 1.7))) {
(void)({ const Value t129982 = P15_59327; ({ const Value t129983[] = {glue({TX(9702), Value(y_59335), TX(9703), Value(y_59335)}), Value(0.7), TX(70), Value(0.75)}; invoke(t129982, NM(117), SITE(80640), t129983, uint32_t(4)); }); });
} }
(void)({ const Value t129984 = P15_59327; ({ const Value t129985[] = {TX(9704), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t129984, NM(129), SITE(80641), t129985, uint32_t(2)); }); });
(void)({ const Value t129986 = P15_59327; ({ const Value t129987[] = {m3_59331, Value(0.5), TX(123), Value(0.8)}; invoke(t129986, NM(117), SITE(80642), t129987, uint32_t(4)); }); });
(void)({ const Value t129988 = P15_59327; ({ const Value t129989[] = {Value(0.0), Value(43.4), Value(33.0), Value(16.4)}; invoke(t129988, NM(136), SITE(80643), t129989, uint32_t(4)); }); });
(void)({ const Value t129990 = P15_59327; ({ const Value t129991[] = {TX(9705), TX(70)}; invoke(t129990, NM(129), SITE(80644), t129991, uint32_t(2)); }); });
(void)({ const Value t129992 = P15_59327; ({ const Value t129993[] = {TX(9706), Value(0.8), TX(281)}; invoke(t129992, NM(128), SITE(80645), t129993, uint32_t(3)); }); });
(void)({ const Value t129994 = P15_59327; ({ const Value t129995[] = {TX(9707), Value(0.4), TX(123), Value(0.5)}; invoke(t129994, NM(117), SITE(80646), t129995, uint32_t(4)); }); });
Value li_59332 = TX(9708);
(void)({ const Value t129996 = P15_59327; ({ const Value t129997[] = {li_59332, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t129996, NM(116), SITE(80647), t129997, uint32_t(2)); }); });
(void)({ const Value t129998 = P15_59327; ({ const Value t129999[] = {li_59332, Value(11.8), Value(24.0), listed({listed({Value(0.0), TX(70)}), listed({Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t129998, NM(127), SITE(80648), t129999, uint32_t(4)); }); });
(void)({ const Value t130000 = P15_59327; ({ const Value t130001[] = {TX(9709), Value(0.5), TX(123), Value(0.5)}; invoke(t130000, NM(128), SITE(80649), t130001, uint32_t(4)); }); });
return undefined;
}
// bonnet 31733
Value w9011(const Call& c) { (void)c;     Value P15_59722 = c[0]; 
Value N8_59723 = TX(10179);
(void)({ const Value t132439 = P15_59722; ({ const Value t132440[] = {N8_59723, Value((-20.0)), Value((-8.4)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t132439, NM(127), SITE(81598), t132440, uint32_t(4)); }); });
(void)({ const Value t132441 = P15_59722; ({ const Value t132442[] = {TX(10180), Value(0.4), TX(123), Value(0.6)}; invoke(t132441, NM(117), SITE(81599), t132442, uint32_t(4)); }); });
(void)({ const Value t132443 = P15_59722; ({ const Value t132444[] = {TX(10181), Value(0.9), TX(281), Value(0.3)}; invoke(t132443, NM(117), SITE(81600), t132444, uint32_t(4)); }); });
(void)({ const Value t132445 = P15_59722; ({ const Value t132446[] = {TX(10182), Value(0.4), TX(123), Value(0.4)}; invoke(t132445, NM(117), SITE(81601), t132446, uint32_t(4)); }); });
for (Walk t132447(listed({Value(6.0), Value(46.0)})); t132447.next();) { Value x_59724 = t132447.now();
(void)({ const Value t132448 = P15_59722; ({ const Value t132449[] = {glue({TX(89), Value((num(x_59724) - 6.0)), TX(10183), add(x_59724, Value(6.0)), TX(10183), add(x_59724, Value(7.0)), TX(10184), Value((num(x_59724) - 7.0)), TX(10185)}), TX(70), Value(0.55)}; invoke(t132448, NM(116), SITE(81602), t132449, uint32_t(3)); }); });
}
return undefined;
}
// p 32032
Value f9021(double r4_59809, double t_59810, double c2_59805, double s2_59806) { 
return glue({({ const Value t133005 = Value(((r4_59809 * c2_59805) - (t_59810 * s2_59806))); ({ const Value t133006[] = {Value(2.0)}; invoke(t133005, NM(437), SITE(81817), t133006, uint32_t(1)); }); }), TX(1), ({ const Value t133007 = Value(((r4_59809 * s2_59806) + (t_59810 * c2_59805))); ({ const Value t133008[] = {Value(2.0)}; invoke(t133007, NM(437), SITE(81818), t133008, uint32_t(1)); }); })});
}
// dash 35005
Value w9123(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60534 = c[0]; 
Value W9_60535 = ({ const Value t138472[] = {TX(11313)}; call(G.half_737, undefined, t138472, uint32_t(1)); });
(void)({ const Value t138473 = P15_60534; ({ const Value t138474[] = {W9_60535, listed({Value(196.0), Value(208.0), Value(206.0)}), Value(0.1)}; invoke(t138473, NM(116), SITE(83815), t138474, uint32_t(3)); }); });
(void)({ const Value t138475 = P15_60534; ({ const Value t138476[] = {W9_60535, Value((-24.0)), Value((-2.6)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t138475, NM(127), SITE(83816), t138476, uint32_t(4)); }); });
(void)({ const Value t138477 = P15_60534; ({ const Value t138478[] = {({ const Value t138479[] = {TX(11314)}; call(G.run2_740, undefined, t138479, uint32_t(1)); }), Value(0.55), listed({Value(222.0), Value(230.0), Value(230.0)}), Value(0.75)}; invoke(t138477, NM(117), SITE(83817), t138478, uint32_t(4)); }); });
(void)({ const Value t138480 = P15_60534; ({ const Value t138481[] = {({ const Value t138482[] = {TX(11315)}; call(G.run2_740, undefined, t138482, uint32_t(1)); }), Value(1.6), TX(92), Value(0.1)}; invoke(t138480, NM(117), SITE(83818), t138481, uint32_t(4)); }); });
Value R6_60536 = ({ const Value t138483[] = {TX(11316)}; call(G.half_737, undefined, t138483, uint32_t(1)); });
(void)({ const Value t138484 = P15_60534; ({ const Value t138485[] = {R6_60536, TX(120)}; invoke(t138484, NM(116), SITE(83819), t138485, uint32_t(2)); }); });
(void)({ const Value t138486 = P15_60534; ({ const Value t138487[] = {R6_60536, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138486, NM(127), SITE(83820), t138487, uint32_t(4)); }); });
{ double x_60539 = 3.0;
for (; (x_60539 < 34.0); (void)(x_60539 = (x_60539 + 3.1))) {
for (Walk t138489(listed({Value(1.0), Value((-1.0))})); t138489.next();) { Value s2_60540 = t138489.now();
(void)({ const Value t138490 = P15_60534; ({ const Value t138491[] = {({ const Value t138492[] = {Value((num(s2_60540) * x_60539)), Value(((-18.5) - (Jpow((x_60539 / 34.0), 2.0) * 5.2))), Value(0.38)}; call(G.ov4_741, undefined, t138492, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t138490, NM(116), SITE(83821), t138491, uint32_t(3)); }); });
}
} }
Value I2_60537 = ({ const Value t138493[] = {TX(11317)}; call(G.half_737, undefined, t138493, uint32_t(1)); });
(void)({ const Value t138494 = P15_60534; ({ const Value t138495[] = {I2_60537, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t138494, NM(116), SITE(83822), t138495, uint32_t(2)); }); });
(void)({ const Value t138496 = P15_60534; ({ const Value t138497[] = {I2_60537, Value(1.1), TX(70), Value(0.85)}; invoke(t138496, NM(117), SITE(83823), t138497, uint32_t(4)); }); });
(void)({ const Value t138498 = P15_60534; ({ const Value t138499[] = {I2_60537, Value((-50.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.35)})})}; invoke(t138498, NM(127), SITE(83824), t138499, uint32_t(4)); }); });
Value D11_60538 = ({ const Value t138500[] = {TX(11318)}; call(G.half_737, undefined, t138500, uint32_t(1)); });
(void)({ const Value t138501 = P15_60534; ({ const Value t138502[] = {D11_60538, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t138501, NM(116), SITE(83825), t138502, uint32_t(2)); }); });
(void)({ const Value t138503 = P15_60534; ({ const Value t138504[] = {D11_60538, Value((-37.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.35)})})}; invoke(t138503, NM(127), SITE(83826), t138504, uint32_t(4)); }); });
(void)({ const Value t138505 = P15_60534; ({ const Value t138506[] = {D11_60538, Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.6)}; invoke(t138505, NM(117), SITE(83827), t138506, uint32_t(4)); }); });
(void)({ const Value t138507[] = {P15_60534, Value(10.6), Value((-34.0))}; call(G.flick_912, undefined, t138507, uint32_t(3)); });
(void)({ const Value t138508[] = {P15_60534, Value((-10.6)), Value((-34.0))}; call(G.flick_912, undefined, t138508, uint32_t(3)); });
(void)({ const Value t138509 = P15_60534; ({ const Value t138510[] = {({ const Value t138511[] = {Value(10.6), Value((-34.0)), Value(0.6)}; call(G.ov4_741, undefined, t138511, uint32_t(3)); }), listed({Value(190.0), Value(30.0), Value(28.0)})}; invoke(t138509, NM(116), SITE(83828), t138510, uint32_t(2)); }); });
(void)({ const Value t138512[] = {P15_60534, Value(0.0), Value((-35.4)), Value(1.0), listed({Value(196.0), Value(30.0), Value(28.0)})}; call(G.bulb_911, undefined, t138512, uint32_t(5)); });
(void)({ const Value t138513 = P15_60534; ({ const Value t138514[] = {TX(11319), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t138513, NM(117), SITE(83829), t138514, uint32_t(4)); }); });
(void)({ const Value t138515 = P15_60534; ({ const Value t138516[] = {TX(11320), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t138515, NM(117), SITE(83830), t138516, uint32_t(4)); }); });
(void)({ const Value t138517 = P15_60534; ({ const Value t138518[] = {TX(11321), Value(1.5), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138517, NM(117), SITE(83831), t138518, uint32_t(4)); }); });
(void)({ const Value t138519 = P15_60534; ({ const Value t138520[] = {({ const Value t138521[] = {Value(36.4), Value((-44.6)), Value(2.5)}; call(G.ov4_741, undefined, t138521, uint32_t(3)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t138519, NM(116), SITE(83832), t138520, uint32_t(2)); }); });
(void)({ const Value t138522 = P15_60534; ({ const Value t138523[] = {({ const Value t138524[] = {Value(35.8), Value((-43.8)), Value(0.7)}; call(G.ov4_741, undefined, t138524, uint32_t(3)); }), TX(92), Value(0.4)}; invoke(t138522, NM(116), SITE(83833), t138523, uint32_t(3)); }); });
return undefined;
}
// draw 35345
Value w9170(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60803 = c[0]; Value L5_60804 = c[1]; Value X_60805 = c[2]; 
const Value t139092 = listOf(({ const Value t139091[] = {P15_60803, L5_60804, X_60805, made(SHAPE(1477), {Value(0.88), Value(0.84), Value(5.0), Value(4.0), Value(1.0)})}; call(G.gap_926, undefined, t139091, uint32_t(4)); })); Value x_60806 = element(t139092, 0.0); Value y_60807 = element(t139092, 1.0);
(void)({ const Value t139093[] = {P15_60803, ({ const Value t139094[] = {Value((num(x_60806) * 0.5)), Value(0.0), Value((num(x_60806) * 0.38)), y_60807}; call(G.between_937, undefined, t139094, uint32_t(4)); }), Value(0.0), y_60807, Value(0.06)}; call(G.raise_929, undefined, t139093, uint32_t(5)); });
(void)({ const Value t139095[] = {P15_60803, ({ const Value t139096[] = {Value((num(x_60806) * 0.5)), Value(0.0), Value((num(x_60806) * 0.38)), y_60807}; call(G.two3_935, undefined, t139096, uint32_t(4)); }), Value(0.34)}; call(G.fold_928, undefined, t139095, uint32_t(3)); });
(void)({ const Value t139097 = P15_60803; ({ const Value t139098[] = {({ const Value t139099[] = {Value(((-num(x_60806)) * 0.36)), Value((num(y_60807) - 1.5)), Value((num(x_60806) * 0.36)), add(y_60807, Value(2.0)), Value(0.8)}; call(G.box6_932, undefined, t139099, uint32_t(5)); }), TX(116), Value(0.85)}; invoke(t139097, NM(116), SITE(83961), t139098, uint32_t(3)); }); });
return undefined;
}
// draw 35509
Value w9192(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60920 = c[0]; Value L5_60921 = c[1]; Value X_60922 = c[2]; 
Value q2_60923 = ({ const Value t139355[] = {Value((num(L5_60921) * 0.5))}; call(X_60922, undefined, t139355, uint32_t(1)); }); Value y_60924 = ({ const Value t139356 = get(get(P15_60920, NM(171), SITE(83984)), NM(417), SITE(83985)); truthy(t139356) ? t139356 : listed({Value(232.0), Value(196.0), Value(28.0)}); });
(void)({ const Value t139357 = P15_60920; ({ const Value t139358[] = {({ const Value t139359[] = {Value(((-num(q2_60923)) * 0.13)), Value((num(L5_60921) * 0.02)), Value((num(q2_60923) * 0.13)), Value((num(L5_60921) * 0.97)), Value(0.0)}; call(G.box6_932, undefined, t139359, uint32_t(5)); }), y_60924}; invoke(t139357, NM(116), SITE(83986), t139358, uint32_t(2)); }); });
(void)({ const Value t139360 = P15_60920; ({ const Value t139361[] = {({ const Value t139362[] = {Value(((-num(q2_60923)) * 0.48)), Value((num(L5_60921) * 0.6)), Value((num(q2_60923) * 0.48)), Value((num(L5_60921) * 0.84)), Value((num(q2_60923) * 0.44))}; call(G.box6_932, undefined, t139362, uint32_t(5)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t139360, NM(116), SITE(83987), t139361, uint32_t(2)); }); });
(void)({ const Value t139363 = P15_60920; ({ const Value t139364[] = {({ const Value t139365[] = {Value(((-num(q2_60923)) * 0.07)), Value((num(L5_60921) * 0.2)), Value((num(q2_60923) * 0.07)), Value((num(L5_60921) * 0.235)), Value(1.0)}; call(G.box6_932, undefined, t139365, uint32_t(5)); }), TX(70)}; invoke(t139363, NM(116), SITE(83988), t139364, uint32_t(2)); }); });
(void)({ const Value t139366 = P15_60920; ({ const Value t139367[] = {glue({TX(89), ({ const Value t139368[] = {Value(((-num(q2_60923)) * 0.9))}; call(G.N3_922, undefined, t139368, uint32_t(1)); }), TX(1), ({ const Value t139369[] = {Value((num(L5_60921) * 0.34))}; call(G.N3_922, undefined, t139369, uint32_t(1)); }), TX(69), ({ const Value t139370[] = {Value((num(q2_60923) * 0.9))}; call(G.N3_922, undefined, t139370, uint32_t(1)); }), TX(1), ({ const Value t139371[] = {Value((num(L5_60921) * 0.34))}; call(G.N3_922, undefined, t139371, uint32_t(1)); })}), Value(0.4), TX(70), Value(0.5)}; invoke(t139366, NM(117), SITE(83989), t139367, uint32_t(4)); }); });
return undefined;
}
// p 35665
Value w9220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61052 = c[0]; Value t139620 = c[1]; if (t139620.undef()) t139620 = Value(true); Value shut3_61053 = t139620; 
return ({ const Value t139621[] = {({ const Value t139623 = (equal(Value(kindOf(t_61052)), TX(523)) ? ({ const Value t139622[] = {t_61052}; call(G.list2_948, undefined, t139622, uint32_t(1)); }) : t_61052); ({ const Value t139624[] = {Value(function(w9221, "", 1, {self}, 2))}; invoke(t139623, NM(16), SITE(84056), t139624, uint32_t(1)); }); }), shut3_61053}; call(G.curve2_949, undefined, t139621, uint32_t(2)); });
}
// function 35741
Value w9242(const Call& c) { (void)c;   const Value w_61144 = c.fn->held_()[0];  const Value t139789 = listOf(c[0]); Value u_61151 = element(t139789, 0.0); Value v_61152 = element(t139789, 1.0); Value c2_61153 = element(t139789, 2.0); 
return listed({add(u_61151, Value((num(w_61144) * 0.85))), Value((num(v_61152) - 0.3)), c2_61153});
}
// ea 37615
Value w9378(const Call& c) { (void)c;     Value p_61666 = c[0]; 
return ({ const Value t142039 = Value((num(p_61666) * 104.6)); ({ const Value t142040[] = {Value(1.0)}; invoke(t142039, NM(437), SITE(85270), t142040, uint32_t(1)); }); });
}
// ec 37615
Value w9379(const Call& c) { Globals& G = *now_; (void)c;     Value p_61667 = c[0]; 
return ({ const Value t142041[] = {Value((Jround((num(p_61667) * 168.6)) * 10.0)), TX(1)}; call(G.dots_994, undefined, t142041, uint32_t(2)); });
}
// wearAt 37701
Value w9394(const Call& c) { Globals& G = *now_; (void)c;     Value w_61699 = c[0]; Value X_61700 = c[1]; 
Value t_61701 = ({ const Value t142081[] = {w_61699, X_61700}; call(G.typeAt_990, undefined, t142081, uint32_t(2)); }); Value k_61702 = ({ const Value t142082[] = {get(get(w_61699, NM(104), SITE(85282)), NM(80), SITE(85283)), t_61701}; call(G.peopleOf_986, undefined, t142082, uint32_t(2)); }); Value c2_61703 = element(G.CITY2_1012, t_61701);
Value n3_61704 = (truthy(({ const Value t142085 = c2_61703; !truthy(t142085) ? t142085 : ({ const Value t142083 = c2_61703; ({ const Value t142084[] = {k_61702}; invoke(t142083, NM(201), SITE(85284), t142084, uint32_t(1)); }); }); })) ? c2_61703 : k_61702);
return (truthy(element(G.WEAR_1010, n3_61704)) ? n3_61704 : TX(2));
}
// function 38552
Value w9451(const Call& c) { (void)c;     Value r4_61890 = c[0]; 
return Value((({ Value t142395 = element(r4_61890, 1.0); (num(t142395) - num(element(r4_61890, 0.0))); }) > 0.5));
}
// zn 38835
double f9498(Value X_62174, Value zb_62136, Value edge7_62152, Value o_62134) { 
return ({ double t142859 = (num(zb_62136) - 0.5); Jmax(t142859, ({ double t142858 = ({ Value t142857 = ({ const Value t142856[] = {X_62174}; call(edge7_62152, undefined, t142856, uint32_t(1)); }); (num(t142857) - num(get(o_62134, NM(550), SITE(85924)))); }); (t142858 - num(get(o_62134, NM(549), SITE(85925)))); })); });
}
// source 38994
Value w9521(const Call& c) { Globals& G = *now_; (void)c;     Value c2_62233 = c[0]; Value x_62234 = c[1]; Value y_62235 = c[2]; Value dx_62236 = c[3]; Value dy_62237 = c[4]; Value r0_62238 = c[5]; Value r12_62239 = c[6]; Value col_62240 = c[7]; Value a2_62241 = c[8]; 
if (!truthy(G.list3_1111)) {
return Value(false);
}
Value M7_62242 = ({ const Value t142948 = c2_62233; invoke(t142948, NM(548), SITE(85977), nullptr, uint32_t(0)); }); double k_62243 = ({ Value t142949 = get(M7_62242, NM(60), SITE(85978)); Jhypot(num(t142949), num(get(M7_62242, NM(129), SITE(85979)))); });
(void)(G.last_1112 = null);
(void)({ const Value t142950 = G.list3_1111; ({ const Value t142951[] = {listed({({ double t142953 = ({ double t142952 = (num(get(M7_62242, NM(60), SITE(85980))) * num(x_62234)); (t142952 + (num(get(M7_62242, NM(186), SITE(85981))) * num(y_62235))); }); add(Value(t142953), get(M7_62242, NM(549), SITE(85982))); }), ({ double t142955 = ({ double t142954 = (num(get(M7_62242, NM(129), SITE(85983))) * num(x_62234)); (t142954 + (num(get(M7_62242, NM(550), SITE(85984))) * num(y_62235))); }); add(Value(t142955), get(M7_62242, NM(116), SITE(85985))); }), Value(({ double t142956 = (num(get(M7_62242, NM(60), SITE(85986))) * num(dx_62236)); (t142956 + (num(get(M7_62242, NM(186), SITE(85987))) * num(dy_62237))); })), Value(({ double t142957 = (num(get(M7_62242, NM(129), SITE(85988))) * num(dx_62236)); (t142957 + (num(get(M7_62242, NM(550), SITE(85989))) * num(dy_62237))); })), Value((num(r0_62238) * k_62243)), Value((num(r12_62239) * k_62243)), col_62240, Value((num(a2_62241) * num(get(c2_62233, NM(30), SITE(85990)))))})}; invoke(t142950, NM(2), SITE(85991), t142951, uint32_t(1)); }); });
return Value(true);
}
// rings 39187
Value w9530(const Call& c) { Globals& G = *now_; (void)c;     Value wide4_62287 = c[0]; 
return ({ Value t143008 = G.RINGS_1124; element(t143008, Jmax(1.0, Jmin(8.0, std::ceil((num(wide4_62287) / 1.6))))); });
}
// halves 39596
Value w9546(const Call& c) { (void)c;     Value s2_62325 = c[0]; Value draw5_62326 = c[1]; 
double w_62327 = (num(add(s2_62325, Value(1.0))) / 2.0);
if ((w_62327 > 0.005)) {
(void)({ const Value t143063[] = {Value(1.0), Value(w_62327)}; call(draw5_62326, undefined, t143063, uint32_t(2)); });
}
if ((w_62327 < 0.995)) {
(void)({ const Value t143064[] = {Value((-1.0)), Value((1.0 - w_62327))}; call(draw5_62326, undefined, t143064, uint32_t(2)); });
}
return undefined;
}
// sill 40044
Value w9554(const Call& c) { (void)c;     Value z_62370 = c[0]; Value edge7_62371 = c[1]; 
return Value((({ double t143119 = (3.75 * num(z_62370)); (t143119 / num(add(edge7_62371, Value(0.6)))); }) - 4.6));
}
// wide 40055
Value w9556(const Call& c) { (void)c;     Value b_62375 = c[0]; 
return (equal(get(b_62375, NM(83), SITE(86098)), TX(2273)) ? Value((num(get(b_62375, NM(295), SITE(86095))) * 1.6)) : ({ Value t143121 = get(b_62375, NM(295), SITE(86096)); add(t143121, Value(Jmax((num(get(b_62375, NM(295), SITE(86097))) * 0.6), 620.0))); }));
}
// barge 40583
Value w9597(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62585 = c[0]; Value i_62586 = c[1]; Value T6_62587 = c[2]; 
const Value t143556 = T6_62587; needObject(t143556); Value r4_62588 = get(t143556, NM(61), SITE(86458)); Value R6_62589 = ({ const Value t143557[] = {K2_62585}; call(G.river_1197, undefined, t143557, uint32_t(1)); });
if (!truthy(R6_62589)) {
return undefined;
}
double len3_62590 = (less(({ const Value t143558[] = {Value(1.0)}; call(r4_62588, undefined, t143558, uint32_t(1)); }), Value(0.5), 0) ? 85.0 : 110.0); double dir_62591 = (less(({ const Value t143559[] = {Value(2.0)}; call(r4_62588, undefined, t143559, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_62592 = ({ Value t143562 = get(i_62586, NM(103), SITE(86459)); add(t143562, ({ const Value t143560[] = {K2_62585, Value(520.0), Value(3.4), ({ const Value t143561[] = {Value(3.0)}; call(r4_62588, undefined, t143561, uint32_t(1)); }), Value(dir_62591)}; call(G.run4_1198, undefined, t143560, uint32_t(5)); })); }); Value z_62593 = get(i_62586, NM(493), SITE(86460)); double m3_62594 = ({ Value t143563 = get(K2_62585, NM(116), SITE(86461)); (num(t143563) / num(add(z_62593, get(K2_62585, NM(587), SITE(86462))))); }); Value X_62595 = ({ const Value t143564 = K2_62585; ({ const Value t143565[] = {x_62592, z_62593}; invoke(t143564, NM(592), SITE(86463), t143565, uint32_t(2)); }); });
if ((less(X_62595, Value((num(get(get(K2_62585, NM(476), SITE(86464)), NM(7), SITE(86465))) - (130.0 * m3_62594))), 0) || less(X_62595, add(get(K2_62585, NM(595), SITE(86466)), Value((130.0 * m3_62594))), 1))) {
return undefined;
}
Value y_62596 = ({ const Value t143566 = K2_62585; ({ const Value t143567[] = {get(R6_62589, NM(702), SITE(86467)), z_62593}; invoke(t143566, NM(593), SITE(86468), t143567, uint32_t(2)); }); }); Value P15_62597 = ({ const Value t143568[] = {K2_62585, X_62595, y_62596, Value(m3_62594), get(T6_62587, NM(49), SITE(86469)), Value(dir_62591)}; call(G.pen_1193, undefined, t143568, uint32_t(6)); }); Value load_62598 = ({ const Value t143569[] = {Value(4.0)}; call(r4_62588, undefined, t143569, uint32_t(1)); }); double up6_62599 = (less(load_62598, Value(0.25), 0) ? 3.0 : 1.5); double h4_62600 = (len3_62590 / 2.0);
(void)({ const double t143570 = 0.9; set(get(K2_62585, NM(186), SITE(86470)), NM(290), Value(t143570), SITE(86471)); t143570; });
(void)({ const Value t143571[] = {K2_62585, Value((num(X_62595) - ((dir_62591 * h4_62600) * m3_62594))), y_62596, Value(m3_62594), Value(dir_62591), Value(26.0)}; call(G.wake_1199, undefined, t143571, uint32_t(6)); });
(void)({ const Value t143572 = P15_62597; ({ const Value t143573[] = {listed({listed({Value((-h4_62600)), Value(0.0)}), listed({Value((-h4_62600)), Value((up6_62599 + 0.7))}), listed({Value(((-h4_62600) + 14.0)), Value((up6_62599 + 0.5))}), listed({Value((h4_62600 - 9.0)), Value(up6_62599)}), listed({Value((h4_62600 - 0.5)), Value((up6_62599 + 1.3))}), listed({Value((h4_62600 - 3.0)), Value(0.0)})}), ({ const Value t143574 = T6_62587; ({ const Value t143575[] = {({ Value t143577 = listed({listed({Value(52.0), Value(62.0), Value(74.0)}), listed({Value(74.0), Value(52.0), Value(48.0)}), listed({Value(48.0), Value(66.0), Value(60.0)})}); element(t143577, double(i32((num(({ const Value t143576[] = {Value(5.0)}; call(r4_62588, undefined, t143576, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t143574, NM(559), SITE(86472), t143575, uint32_t(1)); }); })}; invoke(t143572, NM(562), SITE(86473), t143573, uint32_t(2)); }); });
(void)({ const Value t143578 = P15_62597; ({ const Value t143579[] = {listed({listed({Value((-h4_62600)), Value((up6_62599 + 0.35))}), listed({Value((-h4_62600)), Value((up6_62599 + 0.7))}), listed({Value(((-h4_62600) + 14.0)), Value((up6_62599 + 0.5))}), listed({Value((h4_62600 - 9.0)), Value(up6_62599)}), listed({Value((h4_62600 - 0.5)), Value((up6_62599 + 1.3))}), listed({Value((h4_62600 - 0.7)), Value((up6_62599 + 0.9))}), listed({Value((h4_62600 - 9.0)), Value((up6_62599 - 0.3))}), listed({Value(((-h4_62600) + 14.0)), Value((up6_62599 + 0.2))})}), ({ const Value t143580 = T6_62587; ({ const Value t143581[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; invoke(t143580, NM(559), SITE(86474), t143581, uint32_t(1)); }); }), Value(false)}; invoke(t143578, NM(562), SITE(86475), t143579, uint32_t(3)); }); });
if ((less(load_62598, Value(0.25), 3) && less(load_62598, Value(0.62), 0))) {
{
Value l_62603 = listed({listed({Value(((-h4_62600) + 17.0)), Value(up6_62599)})});
{ double a2_62604 = ((-h4_62600) + 19.0);
for (; (a2_62604 < (h4_62600 - 13.0)); (void)(a2_62604 = (a2_62604 + 6.0))) {
(void)({ const Value t143583 = l_62603; ({ const Value t143584[] = {listed({Value(a2_62604), Value(((up6_62599 + 1.4) + (0.9 * num(({ const Value t143585[] = {Value(6.0), Value(double(i32(a2_62604) | i32(0.0)))}; call(r4_62588, undefined, t143585, uint32_t(2)); })))))}), listed({Value((a2_62604 + 3.0)), Value((up6_62599 + 1.9))})}; invoke(t143583, NM(2), SITE(86476), t143584, uint32_t(2)); }); });
} }
(void)({ const Value t143586 = l_62603; ({ const Value t143587[] = {listed({Value((h4_62600 - 11.0)), Value(up6_62599)})}; invoke(t143586, NM(2), SITE(86477), t143587, uint32_t(1)); }); });
(void)({ const Value t143588 = P15_62597; ({ const Value t143589[] = {l_62603, ({ const Value t143590 = T6_62587; ({ const Value t143591[] = {(less(load_62598, Value(0.45), 0) ? listed({Value(58.0), Value(58.0), Value(60.0)}) : listed({Value(168.0), Value(146.0), Value(108.0)}))}; invoke(t143590, NM(559), SITE(86478), t143591, uint32_t(1)); }); })}; invoke(t143588, NM(562), SITE(86479), t143589, uint32_t(2)); }); });
}
} else {
if (less(load_62598, Value(0.62), 3)) {
{ double a2_62605 = ((-h4_62600) + 17.0);
for (; (a2_62605 < (h4_62600 - 14.0)); (void)(a2_62605 = (a2_62605 + 6.3))) {
{ double q2_62606 = 0.0;
for (; (q2_62606 < 2.0); (q2_62606 = (q2_62606 + 1.0))) {
if (less(({ const Value t143594[] = {Value(7.0), Value(double(i32(({ double t143595 = (a2_62605 * 2.0); (t143595 + q2_62606); })) | i32(0.0)))}; call(r4_62588, undefined, t143594, uint32_t(2)); }), Value(0.86), 0)) {
(void)({ const Value t143596 = P15_62597; ({ const Value t143597[] = {Value(a2_62605), Value((up6_62599 + (q2_62606 * 2.5))), Value(6.1), Value(2.5), ({ const Value t143598 = T6_62587; ({ const Value t143599[] = {({ Value t143602 = listed({listed({Value(150.0), Value(66.0), Value(52.0)}), listed({Value(58.0), Value(96.0), Value(130.0)}), listed({Value(92.0), Value(118.0), Value(88.0)}), listed({Value(170.0), Value(142.0), Value(74.0)}), listed({Value(140.0), Value(144.0), Value(148.0)})}); element(t143602, double(i32((num(({ const Value t143600[] = {Value(8.0), Value(double(i32(({ double t143601 = (a2_62605 * 2.0); (t143601 + q2_62606); })) | i32(0.0)))}; call(r4_62588, undefined, t143600, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}; invoke(t143598, NM(559), SITE(86480), t143599, uint32_t(1)); }); })}; invoke(t143596, NM(476), SITE(86481), t143597, uint32_t(5)); }); });
} else {
(void)({ const Value t143603 = P15_62597; ({ const Value t143604[] = {Value(((-h4_62600) + 17.0)), Value(up6_62599), Value((len3_62590 - 31.0)), Value(0.9), ({ const Value t143605 = T6_62587; ({ const Value t143606[] = {listed({Value(116.0), Value(122.0), Value(124.0)})}; invoke(t143605, NM(559), SITE(86482), t143606, uint32_t(1)); }); })}; invoke(t143603, NM(476), SITE(86483), t143604, uint32_t(5)); }); });
}
} }
} }
} else {
(void)({ const Value t143607 = P15_62597; ({ const Value t143608[] = {Value(((-h4_62600) + 17.0)), Value(up6_62599), Value((len3_62590 - 31.0)), Value(1.2), ({ const Value t143609 = T6_62587; ({ const Value t143610[] = {listed({Value(150.0), Value(158.0), Value(160.0)})}; invoke(t143609, NM(559), SITE(86484), t143610, uint32_t(1)); }); })}; invoke(t143607, NM(476), SITE(86485), t143608, uint32_t(5)); }); });
}
}
(void)({ const Value t143611 = P15_62597; ({ const Value t143612[] = {Value(((-h4_62600) + 2.0)), Value((up6_62599 + 0.6)), Value(11.0), Value(2.7), ({ const Value t143613 = T6_62587; ({ const Value t143614[] = {listed({Value(214.0), Value(212.0), Value(202.0)})}; invoke(t143613, NM(559), SITE(86486), t143614, uint32_t(1)); }); })}; invoke(t143611, NM(476), SITE(86487), t143612, uint32_t(5)); }); });
(void)({ const Value t143615 = P15_62597; ({ const Value t143616[] = {Value(((-h4_62600) + 7.0)), Value((up6_62599 + 3.3)), Value(4.6), Value(2.3), ({ const Value t143617 = T6_62587; ({ const Value t143618[] = {listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t143617, NM(559), SITE(86488), t143618, uint32_t(1)); }); })}; invoke(t143615, NM(476), SITE(86489), t143616, uint32_t(5)); }); });
(void)({ const Value t143619 = P15_62597; ({ const Value t143620[] = {Value(((-h4_62600) + 7.3)), Value((up6_62599 + 4.0)), Value(4.0), Value(1.1), ({ const Value t143621[] = {K2_62585, Value(0.1)}; call(G.pane5_1194, undefined, t143621, uint32_t(2)); })}; invoke(t143619, NM(476), SITE(86490), t143620, uint32_t(5)); }); });
(void)({ const Value t143622 = P15_62597; ({ const Value t143623[] = {listed({listed({listed({Value(((-h4_62600) + 0.6)), Value((up6_62599 + 0.7))}), listed({Value(((-h4_62600) + 0.6)), Value((up6_62599 + 4.4))})}), listed({listed({Value((h4_62600 - 4.0)), Value((up6_62599 + 0.8))}), listed({Value((h4_62600 - 4.0)), Value((up6_62599 + 4.8))})})}), get(T6_62587, NM(49), SITE(86491)), Value(0.8)}; invoke(t143622, NM(210), SITE(86492), t143623, uint32_t(3)); }); });
const Value t143624 = K2_62585; needObject(t143624); Value c2_62601 = get(t143624, NM(186), SITE(86493)); double t_62602 = (num(get(K2_62585, NM(502), SITE(86494))) * 3.0);
(void)({ const Value t143625 = c2_62601; invoke(t143625, NM(119), SITE(86495), nullptr, uint32_t(0)); });
(void)({ const Value t143626 = c2_62601; ({ const Value t143627[] = {({ const Value t143628 = P15_62597; ({ const Value t143629[] = {Value(((-h4_62600) + 0.6))}; invoke(t143628, NM(477), SITE(86496), t143629, uint32_t(1)); }); }), ({ const Value t143630 = P15_62597; ({ const Value t143631[] = {Value((up6_62599 + 4.4))}; invoke(t143630, NM(560), SITE(86497), t143631, uint32_t(1)); }); })}; invoke(t143626, NM(326), SITE(86498), t143627, uint32_t(2)); }); });
(void)({ const Value t143632 = c2_62601; ({ const Value t143633[] = {({ const Value t143634 = P15_62597; ({ const Value t143635[] = {Value(((-h4_62600) - 2.2))}; invoke(t143634, NM(477), SITE(86499), t143635, uint32_t(1)); }); }), ({ const Value t143636 = P15_62597; ({ const Value t143637[] = {Value(((up6_62599 + 4.2) + (0.3 * std::sin(t_62602))))}; invoke(t143636, NM(560), SITE(86500), t143637, uint32_t(1)); }); })}; invoke(t143632, NM(276), SITE(86501), t143633, uint32_t(2)); }); });
(void)({ const Value t143638 = c2_62601; ({ const Value t143639[] = {({ const Value t143640 = P15_62597; ({ const Value t143641[] = {Value(((-h4_62600) - 2.2))}; invoke(t143640, NM(477), SITE(86502), t143641, uint32_t(1)); }); }), ({ const Value t143642 = P15_62597; ({ const Value t143643[] = {Value(((up6_62599 + 2.9) + (0.3 * std::sin(t_62602))))}; invoke(t143642, NM(560), SITE(86503), t143643, uint32_t(1)); }); })}; invoke(t143638, NM(276), SITE(86504), t143639, uint32_t(2)); }); });
(void)({ const Value t143644 = c2_62601; ({ const Value t143645[] = {({ const Value t143646 = P15_62597; ({ const Value t143647[] = {Value(((-h4_62600) + 0.6))}; invoke(t143646, NM(477), SITE(86505), t143647, uint32_t(1)); }); }), ({ const Value t143648 = P15_62597; ({ const Value t143649[] = {Value((up6_62599 + 3.0))}; invoke(t143648, NM(560), SITE(86506), t143649, uint32_t(1)); }); })}; invoke(t143644, NM(276), SITE(86507), t143645, uint32_t(2)); }); });
(void)({ const Value t143652 = ({ const Value t143650 = T6_62587; ({ const Value t143651[] = {listed({Value(172.0), Value(60.0), Value(52.0)})}; invoke(t143650, NM(559), SITE(86508), t143651, uint32_t(1)); }); }); set(c2_62601, NM(27), t143652, SITE(86509)); t143652; });
(void)({ const Value t143653 = c2_62601; invoke(t143653, NM(204), SITE(86510), nullptr, uint32_t(0)); });
if (less(get(get(K2_62585, NM(207), SITE(86511)), NM(65), SITE(86512)), Value(0.01), 1)) {
{
(void)({ const Value t143659 = ({ const Value t143654 = K2_62585; ({ const Value t143655[] = {G.WHITE5_1189, ({ const Value t143656 = get(K2_62585, NM(207), SITE(86513)); ({ const Value t143657[] = {({ const Value t143658[] = {Value(9.0)}; call(r4_62588, undefined, t143658, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.6)}; invoke(t143656, NM(220), SITE(86514), t143657, uint32_t(4)); }); })}; invoke(t143654, NM(555), SITE(86515), t143655, uint32_t(2)); }); }); set(c2_62601, NM(27), t143659, SITE(86516)); t143659; });
(void)({ const Value t143660 = c2_62601; ({ const Value t143661[] = {Value((num(({ const Value t143662 = P15_62597; ({ const Value t143663[] = {Value((h4_62600 - 4.0))}; invoke(t143662, NM(477), SITE(86517), t143663, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t143664 = P15_62597; ({ const Value t143665[] = {Value((up6_62599 + 5.0))}; invoke(t143664, NM(560), SITE(86518), t143665, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t143660, NM(46), SITE(86519), t143661, uint32_t(4)); }); });
}
}
(void)({ const Value t143666[] = {K2_62585, Value((num(X_62595) - (h4_62600 * m3_62594))), add(X_62595, Value((h4_62600 * m3_62594))), y_62596, Value(((0.7 * up6_62599) * m3_62594))}; call(G.mirror4_1200, undefined, t143666, uint32_t(5)); });
return undefined;
}
// whiteship 40619
Value w9598(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62607 = c[0]; Value i_62608 = c[1]; Value T6_62609 = c[2]; 
const Value t143667 = T6_62609; needObject(t143667); Value r4_62610 = get(t143667, NM(61), SITE(86520)); Value R6_62611 = ({ const Value t143668[] = {K2_62607}; call(G.river_1197, undefined, t143668, uint32_t(1)); });
if (!truthy(R6_62611)) {
return undefined;
}
double dir_62612 = (less(({ const Value t143669[] = {Value(2.0)}; call(r4_62610, undefined, t143669, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_62613 = ({ Value t143672 = get(i_62608, NM(103), SITE(86521)); add(t143672, ({ const Value t143670[] = {K2_62607, Value(480.0), Value(4.4), ({ const Value t143671[] = {Value(3.0)}; call(r4_62610, undefined, t143671, uint32_t(1)); }), Value(dir_62612)}; call(G.run4_1198, undefined, t143670, uint32_t(5)); })); }); Value z_62614 = get(i_62608, NM(493), SITE(86522)); double m3_62615 = ({ Value t143673 = get(K2_62607, NM(116), SITE(86523)); (num(t143673) / num(add(z_62614, get(K2_62607, NM(587), SITE(86524))))); }); Value X_62616 = ({ const Value t143674 = K2_62607; ({ const Value t143675[] = {x_62613, z_62614}; invoke(t143674, NM(592), SITE(86525), t143675, uint32_t(2)); }); });
if ((less(X_62616, Value((num(get(get(K2_62607, NM(476), SITE(86526)), NM(7), SITE(86527))) - (60.0 * m3_62615))), 0) || less(X_62616, add(get(K2_62607, NM(595), SITE(86528)), Value((60.0 * m3_62615))), 1))) {
return undefined;
}
Value y_62617 = ({ const Value t143676 = K2_62607; ({ const Value t143677[] = {get(R6_62611, NM(702), SITE(86529)), z_62614}; invoke(t143676, NM(593), SITE(86530), t143677, uint32_t(2)); }); }); Value P15_62618 = ({ const Value t143678[] = {K2_62607, X_62616, y_62617, Value(m3_62615), get(T6_62609, NM(49), SITE(86531)), Value(dir_62612)}; call(G.pen_1193, undefined, t143678, uint32_t(6)); }); Value wh_62619 = ({ const Value t143679 = T6_62609; ({ const Value t143680[] = {listed({Value(224.0), Value(226.0), Value(224.0)})}; invoke(t143679, NM(559), SITE(86532), t143680, uint32_t(1)); }); });
(void)({ const double t143681 = 0.9; set(get(K2_62607, NM(186), SITE(86533)), NM(290), Value(t143681), SITE(86534)); t143681; });
(void)({ const Value t143682[] = {K2_62607, Value((num(X_62616) - ((dir_62612 * 25.0) * m3_62615))), y_62617, Value(m3_62615), Value(dir_62612), Value(22.0)}; call(G.wake_1199, undefined, t143682, uint32_t(6)); });
(void)({ const Value t143683 = P15_62618; ({ const Value t143684[] = {listed({listed({Value((-25.0)), Value(0.0)}), listed({Value((-26.0)), Value(1.7)}), listed({Value(22.0), Value(1.9)}), listed({Value(27.0), Value(2.7)}), listed({Value(24.5), Value(0.0)})}), ({ const Value t143685 = T6_62609; ({ const Value t143686[] = {listed({Value(48.0), Value(72.0), Value(104.0)})}; invoke(t143685, NM(559), SITE(86535), t143686, uint32_t(1)); }); })}; invoke(t143683, NM(562), SITE(86536), t143684, uint32_t(2)); }); });
(void)({ const Value t143687 = P15_62618; ({ const Value t143688[] = {listed({listed({Value((-24.0)), Value(1.7)}), listed({Value((-24.0)), Value(4.4)}), listed({Value(17.0), Value(4.4)}), listed({Value(20.5), Value(1.9)})}), wh_62619}; invoke(t143687, NM(562), SITE(86537), t143688, uint32_t(2)); }); });
(void)({ const Value t143689 = P15_62618; ({ const Value t143690[] = {listed({listed({Value((-22.0)), Value(4.4)}), listed({Value((-22.0)), Value(6.9)}), listed({Value(9.0), Value(6.9)}), listed({Value(11.0), Value(4.4)})}), wh_62619}; invoke(t143689, NM(562), SITE(86538), t143690, uint32_t(2)); }); });
{ double a2_62620 = (-22.6);
for (; (a2_62620 < 16.0); (void)(a2_62620 = (a2_62620 + 2.6))) {
(void)({ const Value t143692 = P15_62618; ({ const Value t143693[] = {Value(a2_62620), Value(2.6), Value(2.0), Value(1.1), ({ const Value t143694[] = {K2_62607, Value(0.1)}; call(G.pane5_1194, undefined, t143694, uint32_t(2)); }), Value(false)}; invoke(t143692, NM(476), SITE(86539), t143693, uint32_t(6)); }); });
} }
{ double a2_62621 = (-20.6);
for (; (a2_62621 < 8.0); (void)(a2_62621 = (a2_62621 + 2.6))) {
(void)({ const Value t143696 = P15_62618; ({ const Value t143697[] = {Value(a2_62621), Value(5.1), Value(2.0), Value(1.1), ({ const Value t143698[] = {K2_62607, Value(0.1)}; call(G.pane5_1194, undefined, t143698, uint32_t(2)); }), Value(false)}; invoke(t143696, NM(476), SITE(86540), t143697, uint32_t(6)); }); });
} }
(void)({ const Value t143699 = P15_62618; ({ const Value t143700[] = {listed({listed({listed({Value((-22.0)), Value(7.9)}), listed({Value(9.0), Value(7.9)})}), listed({listed({Value((-24.6)), Value(1.7)}), listed({Value((-24.6)), Value(5.0)})})}), get(T6_62609, NM(49), SITE(86541)), Value(0.7)}; invoke(t143699, NM(210), SITE(86542), t143700, uint32_t(3)); }); });
{ double e_62622 = 0.0;
for (; (e_62622 < 14.0); (e_62622 = (e_62622 + 1.0))) {
if (((less(({ const Value t143702[] = {Value(10.0), Value(e_62622)}; call(r4_62610, undefined, t143702, uint32_t(2)); }), Value(0.7), 0) && ({ Value t143704 = get(get(K2_62607, NM(207), SITE(86543)), NM(630), SITE(86544)); less(t143704, Value((1.0 - (5.0 * num(({ const Value t143703[] = {Value(12.0), Value(e_62622)}; call(r4_62610, undefined, t143703, uint32_t(2)); }))))), 1); })) && ({ Value t143706 = get(get(K2_62607, NM(501), SITE(86545)), NM(489), SITE(86546)); less(t143706, Value((0.05 + (0.1 * num(({ const Value t143705[] = {Value(13.0), Value(e_62622)}; call(r4_62610, undefined, t143705, uint32_t(2)); }))))), 0); }))) {
{
(void)({ Value t143712 = get(K2_62607, NM(186), SITE(86548)); ({ const Value t143711 = ({ const Value t143707 = T6_62609; ({ const Value t143708[] = {({ Value t143710 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(102.0), Value(119.0), Value(84.0)})}); element(t143710, double(i32((num(({ const Value t143709[] = {Value(11.0), Value(e_62622)}; call(r4_62610, undefined, t143709, uint32_t(2)); })) * 4.0)) | i32(0.0))); })}; invoke(t143707, NM(559), SITE(86547), t143708, uint32_t(1)); }); }); set(t143712, NM(27), t143711, SITE(86549)); t143711; }); });
(void)({ const Value t143713 = get(K2_62607, NM(186), SITE(86550)); ({ const Value t143714[] = {({ const Value t143715 = P15_62618; ({ const Value t143716[] = {Value(((-20.5) + (e_62622 * 2.1)))}; invoke(t143715, NM(477), SITE(86551), t143716, uint32_t(1)); }); }), ({ const Value t143717 = P15_62618; ({ const Value t143718[] = {Value(8.0)}; invoke(t143717, NM(560), SITE(86552), t143718, uint32_t(1)); }); }), Value(Jmax(1.0, (0.5 * m3_62615))), Value(Jmax(1.2, (1.1 * m3_62615)))}; invoke(t143713, NM(46), SITE(86553), t143714, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t143719 = P15_62618; ({ const Value t143720[] = {Value(10.4), Value(4.4), Value(3.4), Value(2.1), wh_62619}; invoke(t143719, NM(476), SITE(86554), t143720, uint32_t(5)); }); });
(void)({ const Value t143721[] = {K2_62607, Value((num(X_62616) - (25.0 * m3_62615))), add(X_62616, Value((25.0 * m3_62615))), y_62617, Value((1.4 * m3_62615))}; call(G.mirror4_1200, undefined, t143721, uint32_t(5)); });
return undefined;
}
// shape4 41380
Value w9671(const Call& c) { Globals& G = *now_; (void)c;     Value X_63054 = c[0]; Value z_63055 = c[1]; Value base11_63056 = c[2]; Value k_63057 = c[3]; Value sd_63058 = c[4]; Value w_63059 = c[5]; 
Value B14_63060 = ({ const Value t144780[] = {w_63059, X_63054}; call(G.far3_1205, undefined, t144780, uint32_t(2)); }); Value q2_63061 = ({ const Value t144781[] = {sd_63058, add(Value(1440.0), k_63057), Value((num(X_63054) / ((num(z_63055) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t144781, uint32_t(3)); }); double up6_63062 = Jmax(0.0, ((num(base11_63056) - G.LEVEL_1238) - 5.0));
if (less(z_63055, Value(62.0), 0)) {
return Value((num(base11_63056) - 0.5));
}
if (less(z_63055, Value(80.0), 0)) {
return Value((up6_63062 + ({ double t144782 = (G.LEVEL_1238 + 1.4); Jmax(t144782, (Jmin(num(base11_63056), (G.LEVEL_1238 + 5.0)) - 2.2)); })));
}
if (less(z_63055, B14_63060, 0)) {
return Value(((up6_63062 + G.LEVEL_1238) - 4.0));
}
if (less(z_63055, Value(1000.0), 0)) {
return Value(({ double t144783 = ((up6_63062 + G.LEVEL_1238) + 4.0); (t144783 + (0.4 * num(q2_63061))); }));
}
return Value(({ double t144787 = ({ double t144786 = ((up6_63062 + G.LEVEL_1238) + 7.0); (t144786 + ({ double t144785 = (less(z_63055, Value(3000.0), 1) ? 34.0 : 7.0); (t144785 * num(add(Value(0.5), ({ const Value t144784[] = {sd_63058, add(Value(1441.0), k_63057), Value((num(X_63054) / ((num(z_63055) * 0.8) + 300.0)))}; call(G.noise_269, undefined, t144784, uint32_t(3)); })))); })); }); (t144787 + (2.0 * num(q2_63061))); }));
}
// p 41715
Value f9707(Value X_63231, Value h4_63232, Value z_63233, Value K2_63205) { 
return listed({({ const Value t145267 = K2_63205; ({ const Value t145268[] = {X_63231, z_63233}; invoke(t145267, NM(592), SITE(87530), t145268, uint32_t(2)); }); }), ({ const Value t145269 = K2_63205; ({ const Value t145270[] = {h4_63232, z_63233}; invoke(t145269, NM(593), SITE(87531), t145270, uint32_t(2)); }); })});
}
// warm2 41976
Value w9719(const Call& c) { (void)c;     Value e_63390 = c[0]; 
return Value(less(get(e_63390, NM(1475), SITE(87782)), Value(0.4), 1));
}
// function 42157
Value w9755(const Call& c) { Globals& G = *now_; (void)c;     Value x_63446 = c[0]; 
return add(({ Value t145795 = get(G.PLANE_1305, NM(176), SITE(87889)); add(t145795, ({ const Value t145793 = G.PLANE_1305; ({ const Value t145794[] = {x_63446}; invoke(t145793, NM(1205), SITE(87890), t145794, uint32_t(1)); }); })); }), Value(0.02));
}
// rect 42251
Value w9780(const Call& c) { (void)c;   const Value B14_63470 = c.fn->held_()[0]; const Value y_63487 = c.fn->held_()[1];  Value x_63518 = c[0]; Value u_63519 = c[1]; Value w_63520 = c[2]; Value h4_63521 = c[3]; Value f3_63522 = c[4]; Value s2_63523 = c[5]; 
return ({ const Value t145967 = B14_63470; ({ const Value t145968[] = {Value((3.0 + (num(x_63518) * 1.5))), ({ Value t145969 = add(y_63487, Value(0.2)); add(t145969, Value((num(u_63519) * 1.5))); }), Value((num(w_63520) * 1.5)), Value((num(h4_63521) * 1.5)), f3_63522, s2_63523}; invoke(t145967, NM(120), SITE(87991), t145968, uint32_t(6)); }); });
}
// function 42476
Value w9814(const Call& c) { (void)c;   const Value x_63707 = c.fn->held_()[0];  Value y_63708 = c[0]; Value n3_63709 = c[1]; 
return listed({listed({listed({x_63707, y_63708}), listed({add(x_63707, Value(0.9)), add(y_63708, Value(0.03))})}), listed({listed({add(x_63707, Value((truthy(double(i32(num(n3_63709)) & i32(1.0))) ? 0.32 : 0.58))), y_63708}), listed({add(x_63707, Value((truthy(double(i32(num(n3_63709)) & i32(1.0))) ? 0.34 : 0.56))), add(y_63708, Value(0.42))})})});
}
// function 42480
Value w9816(const Call& c) { (void)c;   const Value B14_63692 = c.fn->held_()[0]; const Value dark5_63701 = c.fn->held_()[1]; const Value wall6_63699 = c.fn->held_()[2]; const Value K2_63690 = c.fn->held_()[3]; const Value P15_63694 = c.fn->held_()[4]; const Value L5_63695 = c.fn->held_()[5];  Value x_63711 = c[0]; Value n3_63712 = c[1]; 
(void)({ const Value t146541 = B14_63692; ({ const Value t146542[] = {listed({listed({Value((num(x_63711) - 1.1)), Value(5.0)}), listed({Value((num(x_63711) - 1.1)), Value(6.4)}), listed({x_63711, Value(7.4)}), listed({add(x_63711, Value(1.1)), Value(6.4)}), listed({add(x_63711, Value(1.1)), Value(5.0)})}), dark5_63701}; invoke(t146541, NM(581), SITE(88331), t146542, uint32_t(2)); }); });
(void)({ const Value t146543 = B14_63692; ({ const Value t146544[] = {listed({listed({Value((num(x_63711) - 0.9)), Value(5.0)}), listed({Value((num(x_63711) - 0.9)), Value(6.35)}), listed({x_63711, Value(7.15)}), listed({add(x_63711, Value(0.9)), Value(6.35)}), listed({add(x_63711, Value(0.9)), Value(5.0)})}), wall6_63699, Value(false)}; invoke(t146543, NM(581), SITE(88332), t146544, uint32_t(3)); }); });
(void)({ const Value t146545 = B14_63692; ({ const Value t146546[] = {Value((num(x_63711) - 0.6)), Value(5.3), Value(1.2), Value(1.0), f9811(n3_63712, K2_63690, P15_63694, L5_63695), Value(false)}; invoke(t146545, NM(120), SITE(88333), t146546, uint32_t(6)); }); });
return undefined;
}
// function 42924
Value w9846(const Call& c) { (void)c;     Value p_63851 = c[0]; Value q2_63852 = c[1]; 
return Value(({ Value t146864 = element(q2_63852, 1.0); (num(t146864) - num(element(p_63851, 1.0))); }));
}
// function 43183
Value w9883(const Call& c) { (void)c;     Value p_64060 = c[0]; 
return element(p_64060, 0.0);
}
// function 43186
Value w9884(const Call& c) { (void)c;   const Value c2_64046 = c.fn->held_()[0];  Value p_64062 = c[0]; Value e_64063 = c[1]; 
return ({ const Value t147429 = c2_64046; const Value t147430 = element(t147429, (truthy(e_64063) ? TX(257) : TX(258))); ({ const Value t147431[] = {Value(({ Value t147432 = element(p_64062, 0.0); (num(t147432) - (num(element(p_64062, 2.0)) / 2.0)); })), element(p_64062, 1.0)}; call(t147430, t147429, t147431, uint32_t(2)); }); });
}
// haydry 43715
Value w9916(const Call& c) { (void)c;     Value K2_64275 = c[0]; Value q2_64276 = c[1]; Value T6_64277 = c[2]; 
const Value t148002 = K2_64275; needObject(t148002); Value c2_64278 = get(t148002, NM(186), SITE(89360)); const Value t148003 = T6_64277; needObject(t148003); Value m3_64279 = get(t148003, NM(302), SITE(89361)); Value fill_64280 = get(t148003, NM(204), SITE(89362)); Value ink2_64281 = get(t148003, NM(190), SITE(89363));
{ double j_64282 = 0.0;
for (; (j_64282 < 8.0); (j_64282 = (j_64282 + 1.0))) {
{
const Value t148011 = listOf(({ const Value t148005 = T6_64277; ({ const Value t148006[] = {({ Value t148010 = ({ Value t148007 = get(q2_64276, NM(103), SITE(89364)); add(t148007, Value(((j_64282 - 4.0) * 3.1))); }); add(t148010, Value((num(({ const Value t148008 = T6_64277; ({ const Value t148009[] = {Value(j_64282)}; invoke(t148008, NM(61), SITE(89365), t148009, uint32_t(1)); }); })) * 1.2))); })}; invoke(t148005, NM(81), SITE(89366), t148006, uint32_t(1)); }); })); Value x_64283 = element(t148011, 0.0); Value y_64284 = element(t148011, 1.0); double h4_64285 = ((1.5 + (0.3 * num(({ const Value t148012 = T6_64277; ({ const Value t148013[] = {Value((j_64282 + 9.0))}; invoke(t148012, NM(61), SITE(89367), t148013, uint32_t(1)); }); })))) * num(m3_64279));
(void)({ const Value t148014 = T6_64277; ({ const Value t148015[] = {x_64283, y_64284, Value(0.6)}; invoke(t148014, NM(239), SITE(89368), t148015, uint32_t(3)); }); });
(void)({ const Value t148017 = ({ const Value t148016[] = {listed({Value(148.0), Value(146.0), Value(98.0)})}; call(fill_64280, undefined, t148016, uint32_t(1)); }); set(c2_64278, NM(27), t148017, SITE(89369)); t148017; });
(void)({ const Value t148018 = ink2_64281; set(c2_64278, NM(289), t148018, SITE(89370)); t148018; });
(void)({ const double t148019 = 0.7; set(c2_64278, NM(290), Value(t148019), SITE(89371)); t148019; });
(void)({ const Value t148020 = c2_64278; invoke(t148020, NM(119), SITE(89372), nullptr, uint32_t(0)); });
(void)({ const Value t148021 = c2_64278; ({ const Value t148022[] = {Value((num(x_64283) - (0.6 * num(m3_64279)))), y_64284}; invoke(t148021, NM(326), SITE(89373), t148022, uint32_t(2)); }); });
(void)({ const Value t148023 = c2_64278; ({ const Value t148024[] = {Value((num(x_64283) - (0.75 * num(m3_64279)))), Value((num(y_64284) - (h4_64285 * 0.6))), Value((num(x_64283) - (0.1 * num(m3_64279)))), Value((num(y_64284) - h4_64285))}; invoke(t148023, NM(327), SITE(89374), t148024, uint32_t(4)); }); });
(void)({ const Value t148025 = c2_64278; ({ const Value t148026[] = {add(x_64283, Value((0.1 * num(m3_64279)))), Value((num(y_64284) - h4_64285))}; invoke(t148025, NM(276), SITE(89375), t148026, uint32_t(2)); }); });
(void)({ const Value t148027 = c2_64278; ({ const Value t148028[] = {add(x_64283, Value((0.75 * num(m3_64279)))), Value((num(y_64284) - (h4_64285 * 0.6))), add(x_64283, Value((0.6 * num(m3_64279)))), y_64284}; invoke(t148027, NM(327), SITE(89376), t148028, uint32_t(4)); }); });
(void)({ const Value t148029 = c2_64278; invoke(t148029, NM(277), SITE(89377), nullptr, uint32_t(0)); });
(void)({ const Value t148030 = c2_64278; invoke(t148030, NM(204), SITE(89378), nullptr, uint32_t(0)); });
(void)({ const Value t148031 = c2_64278; invoke(t148031, NM(35), SITE(89379), nullptr, uint32_t(0)); });
(void)({ const Value t148032 = c2_64278; const Value t148034 = get(t148032, NM(30), SITE(89380)); const double t148035 = (num(t148034) * 0.6); set(t148032, NM(30), Value(t148035), SITE(89381)); t148035; });
(void)({ const Value t148036 = c2_64278; invoke(t148036, NM(291), SITE(89382), nullptr, uint32_t(0)); });
(void)({ const Value t148037 = c2_64278; invoke(t148037, NM(40), SITE(89383), nullptr, uint32_t(0)); });
(void)({ const Value t148038 = c2_64278; invoke(t148038, NM(119), SITE(89384), nullptr, uint32_t(0)); });
(void)({ const Value t148039 = c2_64278; ({ const Value t148040[] = {x_64283, Value((num(y_64284) - h4_64285))}; invoke(t148039, NM(326), SITE(89385), t148040, uint32_t(2)); }); });
(void)({ const Value t148041 = c2_64278; ({ const Value t148042[] = {x_64283, Value(({ double t148043 = (num(y_64284) - h4_64285); (t148043 - (0.35 * num(m3_64279))); }))}; invoke(t148041, NM(276), SITE(89386), t148042, uint32_t(2)); }); });
(void)({ const Value t148044 = c2_64278; invoke(t148044, NM(291), SITE(89387), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K2_64275, NM(207), SITE(89388)), NM(630), SITE(89389)), Value((-2.5)), 1)) {
(void)({ const Value t148045 = K2_64275; ({ const Value t148046[] = {add(get(q2_64276, NM(103), SITE(89390)), Value(14.0)), get(q2_64276, NM(493), SITE(89391)), ({ Obj* t148047 = object(6); copyInto(t148047, ({ const Value t148048 = K2_64275; ({ const Value t148049[] = {get(q2_64276, NM(495), SITE(89392))}; invoke(t148048, NM(631), SITE(89393), t148049, uint32_t(1)); }); })); t148047->put(NM(361), TX(1076)); t148047->put(NM(84), TX(1077)); t148047->put(NM(297), Value(2.0)); t148047->put(NM(469), TX(11696)); t148047->put(NM(370), Value((-1.0))); Value{t148047}; })}; invoke(t148045, NM(505), SITE(89394), t148046, uint32_t(3)); }); });
}
return undefined;
}
// forester 44204
Value w9940(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64499 = c[0]; Value q2_64500 = c[1]; Value T6_64501 = c[2]; 
(void)({ const Value t148916 = G.littles2_1357; ({ const Value t148917[] = {K2_64499, q2_64500, T6_64501}; invoke(t148916, NM(2919), SITE(90056), t148917, uint32_t(3)); }); });
const Value t148918 = K2_64499; needObject(t148918); Value c2_64502 = get(t148918, NM(186), SITE(90057)); const Value t148919 = T6_64501; needObject(t148919); Value m3_64503 = get(t148919, NM(302), SITE(90058));
{ double j_64504 = 0.0;
for (; (j_64504 < 4.0); (j_64504 = (j_64504 + 1.0))) {
{
const Value t148924 = listOf(({ const Value t148921 = T6_64501; ({ const Value t148922[] = {({ Value t148923 = add(get(q2_64500, NM(103), SITE(90059)), Value(5.0)); add(t148923, Value((Jmod(j_64504, 3.0) * 0.2))); })}; invoke(t148921, NM(81), SITE(90060), t148922, uint32_t(1)); }); })); Value x_64505 = element(t148924, 0.0); Value y_64506 = element(t148924, 1.0);
(void)({ const Value t148927 = ({ const Value t148925 = T6_64501; ({ const Value t148926[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t148925, NM(204), SITE(90061), t148926, uint32_t(1)); }); }); set(c2_64502, NM(289), t148927, SITE(90062)); t148927; });
(void)({ const double t148928 = Jmax(1.4, (0.34 * num(m3_64503))); set(c2_64502, NM(290), Value(t148928), SITE(90063)); t148928; });
(void)({ const Value t148929 = c2_64502; invoke(t148929, NM(119), SITE(90064), nullptr, uint32_t(0)); });
(void)({ const Value t148930 = c2_64502; ({ const Value t148931[] = {x_64505, Value((num(y_64506) - ((0.2 + (j_64504 * 0.34)) * num(m3_64503))))}; invoke(t148930, NM(326), SITE(90065), t148931, uint32_t(2)); }); });
(void)({ const Value t148932 = c2_64502; ({ const Value t148933[] = {add(x_64505, Value((6.0 * num(m3_64503)))), Value((num(y_64506) - ((0.2 + (j_64504 * 0.34)) * num(m3_64503))))}; invoke(t148932, NM(276), SITE(90066), t148933, uint32_t(2)); }); });
(void)({ const Value t148934 = c2_64502; invoke(t148934, NM(291), SITE(90067), nullptr, uint32_t(0)); });
(void)({ const Value t148937 = ({ const Value t148935 = T6_64501; ({ const Value t148936[] = {listed({Value(190.0), Value(152.0), Value(108.0)})}; invoke(t148935, NM(204), SITE(90068), t148936, uint32_t(1)); }); }); set(c2_64502, NM(27), t148937, SITE(90069)); t148937; });
(void)({ const Value t148938 = get(T6_64501, NM(190), SITE(90070)); set(c2_64502, NM(289), t148938, SITE(90071)); t148938; });
(void)({ const double t148939 = 0.6; set(c2_64502, NM(290), Value(t148939), SITE(90072)); t148939; });
(void)({ const Value t148940 = c2_64502; invoke(t148940, NM(119), SITE(90073), nullptr, uint32_t(0)); });
(void)({ const Value t148941 = c2_64502; ({ const Value t148942[] = {x_64505, Value((num(y_64506) - ((0.2 + (j_64504 * 0.34)) * num(m3_64503)))), Value((0.1 * num(m3_64503))), Value((0.17 * num(m3_64503))), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t148941, NM(324), SITE(90074), t148942, uint32_t(7)); }); });
(void)({ const Value t148943 = c2_64502; invoke(t148943, NM(204), SITE(90075), nullptr, uint32_t(0)); });
(void)({ const Value t148944 = c2_64502; invoke(t148944, NM(291), SITE(90076), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148945 = K2_64499; ({ const Value t148946[] = {add(get(q2_64500, NM(103), SITE(90077)), Value(4.2)), get(q2_64500, NM(493), SITE(90078)), made(SHAPE(1546), {TX(11724), TX(11725), Value(1.0), TX(11726), TX(1076), Value(1.0)})}; invoke(t148945, NM(505), SITE(90079), t148946, uint32_t(3)); }); });
return undefined;
}
// kindOf3 44505
Value w9951(const Call& c) { Globals& G = *now_; (void)c;     Value name_64597 = c[0]; Value t149246 = c[1]; if (t149246.undef()) t149246 = Value(0.0); Value seed2_64598 = t149246; 
return ({ const Value t149254 = ({ Value t149248; t149248 = ({ const Value t149251 = ({ const Value t149249 = G.KIND5_1367; ({ const Value t149250[] = {Value(function(w9952, "", 1, {name_64597}, 2))}; invoke(t149249, NM(208), SITE(90325), t149250, uint32_t(1)); }); }); if (t149251.none()) goto L149247; element(t149251, 1.0); }); L149247: t149248; }); truthy(t149254) ? t149254 : ({ Value t149253 = G.ALL2_1368; element(t149253, double(i32((num(({ const Value t149252[] = {seed2_64598, Value(71.0)}; call(G.hash_268, undefined, t149252, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); });
}
// panels 45226
Value w9992(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64956 = c[0]; Value i_64957 = c[1]; Value T6_64958 = c[2]; 
double n3_64959 = 3.0; Value C7_64960 = listed({listed({Value(212.0), Value(206.0), Value(192.0)}), listed({Value(206.0), Value(178.0), Value(142.0)}), listed({Value(180.0), Value(194.0), Value(188.0)}), listed({Value(214.0), Value(196.0), Value(150.0)}), listed({Value(196.0), Value(164.0), Value(150.0)})});
{ double e_64961 = 0.0;
for (; (e_64961 < n3_64959); (e_64961 = (e_64961 + 1.0))) {
{
Value h4_64962 = ({ Value t150299 = listed({Value(17.0), Value(31.0), Value(31.0), Value(17.0)}); element(t150299, double(i32((num(({ const Value t150297 = T6_64958; ({ const Value t150298[] = {Value(1.0), Value(e_64961)}; invoke(t150297, NM(61), SITE(90945), t150298, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); }); double w_64963 = (34.0 + (22.0 * num(({ const Value t150300 = T6_64958; ({ const Value t150301[] = {Value(2.0), Value(e_64961)}; invoke(t150300, NM(61), SITE(90946), t150301, uint32_t(2)); }); })))); Value P15_64964 = f477(K2_64956, T6_64958, made(SHAPE(1559), {Value(({ double t150304 = ((e_64961 - (n3_64959 / 2.0)) * 66.0); (t150304 + (6.0 * num(({ const Value t150302 = T6_64958; ({ const Value t150303[] = {Value(3.0), Value(e_64961)}; invoke(t150302, NM(61), SITE(90947), t150303, uint32_t(2)); }); })))); })), Value(1.0)})); double f3_64965 = Jround((num(h4_64962) / 2.8)); double nx_64966 = Jround((w_64963 / 3.0));
(void)({ const Value t150305 = P15_64964; ({ const Value t150306[] = {Value(0.0), Value((-0.4)), Value(w_64963), add(h4_64962, Value(0.4)), element(C7_64960, Jmod(double(i32(({ double t150309 = (num(({ const Value t150307 = T6_64958; ({ const Value t150308[] = {Value(4.0)}; invoke(t150307, NM(61), SITE(90948), t150308, uint32_t(1)); }); })) * 5.0); (t150309 + e_64961); })) | i32(0.0)), 5.0))}; invoke(t150305, NM(476), SITE(90949), t150306, uint32_t(5)); }); });
(void)({ const Value t150310 = P15_64964; ({ const Value t150311[] = {Value((w_64963 - 6.0)), Value((-0.4)), Value(6.0), add(h4_64962, Value(0.4)), element(C7_64960, Jmod(double(i32((({ double t150314 = (num(({ const Value t150312 = T6_64958; ({ const Value t150313[] = {Value(4.0)}; invoke(t150312, NM(61), SITE(90950), t150313, uint32_t(1)); }); })) * 5.0); (t150314 + e_64961); }) + 2.0)) | i32(0.0)), 5.0))}; invoke(t150310, NM(476), SITE(90951), t150311, uint32_t(5)); }); });
(void)({ const Value t150315 = P15_64964; ({ const Value t150316[] = {Value(1.0), Value(1.0), Value((nx_64966 - 2.0)), Value(f3_64965), Value(3.0), Value(2.8), Value(1.6), Value(1.4), ({ Value t150317 = get(i_64957, NM(492), SITE(90952)); add(t150317, Value((e_64961 * 3.0))); })}; invoke(t150315, NM(569), SITE(90953), t150316, uint32_t(9)); }); });
if (less(get(T6_64958, NM(302), SITE(90954)), Value(0.9), 1)) {
{
Value l_64967 = Value(array());
{ double q2_64968 = 1.0;
for (; (q2_64968 < f3_64965); (q2_64968 = (q2_64968 + 1.0))) {
(void)({ const Value t150319 = l_64967; ({ const Value t150320[] = {listed({listed({Value(0.0), Value((q2_64968 * 2.8))}), listed({Value(w_64963), Value((q2_64968 * 2.8))})})}; invoke(t150319, NM(2), SITE(90955), t150320, uint32_t(1)); }); });
} }
(void)({ const Value t150321 = P15_64964; ({ const Value t150322[] = {l_64967, ({ const Value t150323 = K2_64956; ({ const Value t150324[] = {G.BLACK3_1158, Value(0.16)}; invoke(t150323, NM(555), SITE(90956), t150324, uint32_t(2)); }); }), Value(0.6)}; invoke(t150321, NM(210), SITE(90957), t150322, uint32_t(3)); }); });
{ double q2_64969 = 0.0;
for (; (q2_64969 < f3_64965); (q2_64969 = (q2_64969 + 1.0))) {
{ double u_64970 = 0.0;
for (; (u_64970 < 3.0); (u_64970 = (u_64970 + 1.0))) {
(void)({ const Value t150327 = P15_64964; ({ const Value t150328[] = {Value((w_64963 * (0.12 + (u_64970 * 0.26)))), Value((0.5 + (q2_64969 * 2.8))), Value(3.2), Value(1.0), ({ Value t150331 = listed({listed({Value(196.0), Value(118.0), Value(84.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(116.0), Value(150.0), Value(146.0)})}); element(t150331, double(i32((num(({ const Value t150329 = T6_64958; ({ const Value t150330[] = {Value(5.0)}; invoke(t150329, NM(61), SITE(90958), t150330, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t150327, NM(476), SITE(90959), t150328, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t150332 = P15_64964; ({ const Value t150333[] = {Value((w_64963 * 0.4)), h4_64962, Value(5.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t150332, NM(476), SITE(90960), t150333, uint32_t(5)); }); });
(void)({ const Value t150334 = P15_64964; ({ const Value t150335[] = {Value((w_64963 * 0.3)), Value(0.0), Value(2.4), Value(2.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t150334, NM(476), SITE(90961), t150335, uint32_t(5)); }); });
(void)({ const Value t150336 = P15_64964; ({ const Value t150337[] = {Value((-9.0)), Value(0.0), Value((11.0 + (5.0 * num(({ const Value t150338 = T6_64958; ({ const Value t150339[] = {Value(6.0), Value(e_64961)}; invoke(t150338, NM(61), SITE(90962), t150339, uint32_t(2)); }); }))))), TX(225), Value((e_64961 + 1.0))}; invoke(t150336, NM(574), SITE(90963), t150337, uint32_t(5)); }); });
(void)({ const Value t150340 = P15_64964; ({ const Value t150341[] = {Value((-15.0)), Value(0.0), Value(8.0), TX(225), Value((e_64961 + 3.0))}; invoke(t150340, NM(574), SITE(90964), t150341, uint32_t(5)); }); });
}
} }
return undefined;
}
// terrace 46136
Value w10065(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65544 = c[0]; Value r4_65545 = c[1]; Value s2_65546 = c[2]; 
double n3_65547 = (5.0 + double(i32((num(({ const Value t151986[] = {Value(2.0)}; call(r4_65545, undefined, t151986, uint32_t(1)); })) * 4.0)) | i32(0.0))); double q2_65548 = double(i32((num(({ const Value t151987[] = {Value(3.0)}; call(r4_65545, undefined, t151987, uint32_t(1)); })) * 4.0)) | i32(0.0));
{ double e_65549 = 0.0;
for (; (e_65549 < n3_65547); (e_65549 = (e_65549 + 1.0))) {
{
double a2_65550 = ((e_65549 - (n3_65547 / 2.0)) * 8.4); double h4_65551 = (6.0 + (less(({ const Value t151989[] = {Value(4.0)}; call(r4_65545, undefined, t151989, uint32_t(1)); }), Value(0.4), 0) ? 2.8 : 0.0));
(void)({ const Value t151990 = P15_65544; ({ const Value t151991[] = {Value(a2_65550), Value((-1.0)), Value(8.0), Value((h4_65551 + 1.0)), Value(3.6), ({ Value t151993 = G.BRICKS_1395; element(t151993, Jmod((q2_65548 + (less(({ const Value t151992[] = {s2_65546, Value(e_65549)}; call(G.hash_268, undefined, t151992, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0)), 4.0)); }), G.TILE_1161, Value(0.3), Value(0.2)}; invoke(t151990, NM(282), SITE(91952), t151991, uint32_t(9)); }); });
(void)({ const Value t151994 = P15_65544; ({ const Value t151995[] = {Value((a2_65550 + 1.0)), Value(1.4), Value(2.0), Value(((h4_65551 > 7.0) ? 3.0 : 2.0)), Value(3.6), Value(2.8), Value(1.3), Value(1.5), add(s2_65546, Value(e_65549))}; invoke(t151994, NM(569), SITE(91953), t151995, uint32_t(9)); }); });
if (truthy(double(i32(e_65549) & i32(1.0)))) {
(void)({ const Value t151996 = P15_65544; ({ const Value t151997[] = {Value((a2_65550 + 5.6)), Value((h4_65551 + 2.4)), Value(1.0), Value(2.6), listed({Value(140.0), Value(92.0), Value(76.0)})}; invoke(t151996, NM(476), SITE(91954), t151997, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// carriage 47770
Value w10199(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66172 = c[0]; Value q2_66173 = c[1]; Value T6_66174 = c[2]; 
if (!truthy(({ const Value t153368[] = {K2_66172}; call(G.out_1443, undefined, t153368, uint32_t(1)); }))) {
return undefined;
}
Value g_66175 = ({ const Value t153369[] = {K2_66172, Value(90.0), Value(1.7), Value((num(({ const Value t153370 = T6_66174; ({ const Value t153371[] = {Value(1.0)}; invoke(t153370, NM(61), SITE(92837), t153371, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153369, uint32_t(4)); }); Value X_66176 = ({ Value t153372 = get(q2_66173, NM(103), SITE(92838)); add(t153372, get(g_66175, NM(7), SITE(92839))); }); Value d_66177 = get(g_66175, NM(370), SITE(92840)); const Value t153375 = listOf(({ const Value t153373 = T6_66174; ({ const Value t153374[] = {Value((num(X_66176) - (num(d_66177) * 3.8)))}; invoke(t153373, NM(81), SITE(92841), t153374, uint32_t(1)); }); })); Value x_66178 = element(t153375, 0.0); Value y_66179 = element(t153375, 1.0); Value P15_66180 = ({ Value t153377 = ({ Obj* t153376 = object(3); copyInto(t153376, T6_66174); t153376->put(NM(7), x_66178); t153376->put(NM(8), y_66179); Value{t153376}; }); f477(K2_66172, t153377, made(SHAPE(272), {d_66177})); });
(void)({ const Value t153378 = K2_66172; ({ const Value t153379[] = {TX(1431), add(X_66176, Value((num(d_66177) * 0.4))), get(q2_66173, NM(493), SITE(92842)), made(SHAPE(481), {d_66177, Value(((num(get(g_66175, NM(474), SITE(92843))) * 1.8) + 1.0)), TX(11776), get(K2_66172, NM(502), SITE(92844))})}; invoke(t153378, NM(1152), SITE(92845), t153379, uint32_t(4)); }); });
(void)({ const Value t153380 = K2_66172; ({ const Value t153381[] = {TX(1431), X_66176, get(q2_66173, NM(493), SITE(92846)), made(SHAPE(481), {d_66177, Value((num(get(g_66175, NM(474), SITE(92847))) * 1.8)), TX(1172), get(K2_66172, NM(502), SITE(92848))})}; invoke(t153380, NM(1152), SITE(92849), t153381, uint32_t(4)); }); });
for (Walk t153382(listed({listed({Value((-1.1)), Value(0.62)}), listed({Value(1.2), Value(0.5)})})); t153382.next();) { const Value t153383 = listOf(t153382.now()); Value a2_66182 = element(t153383, 0.0); Value r4_66183 = element(t153383, 1.0);
{
(void)({ const Value t153384 = P15_66180; ({ const Value t153385[] = {a2_66182, r4_66183, r4_66183, null}; invoke(t153384, NM(349), SITE(92850), t153385, uint32_t(4)); }); });
(void)({ const Value t153386 = P15_66180; ({ const Value t153387[] = {({ const Value t153388 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t153389[] = {Value(function(w10200, "", 1, {g_66175, r4_66183, a2_66182}, 2))}; invoke(t153388, NM(16), SITE(92851), t153389, uint32_t(1)); }); }), get(P15_66180, NM(190), SITE(92852)), Value(0.7)}; invoke(t153386, NM(210), SITE(92853), t153387, uint32_t(3)); }); });
}
}
(void)({ const Value t153390 = P15_66180; ({ const Value t153391[] = {listed({listed({Value((-2.0)), Value(1.8)}), listed({Value((-1.7)), Value(0.95)}), listed({Value(0.7), Value(0.9)}), listed({Value(1.0), Value(1.5)}), listed({Value(0.2), Value(1.3)}), listed({Value((-1.0)), Value(1.3)})}), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t153390, NM(562), SITE(92854), t153391, uint32_t(2)); }); });
(void)({ const Value t153392 = P15_66180; ({ const Value t153393[] = {listed({listed({listed({Value(1.0), Value(1.1)}), listed({Value(3.4), Value(1.2)})})}), get(P15_66180, NM(190), SITE(92855)), Value(1.1)}; invoke(t153392, NM(210), SITE(92856), t153393, uint32_t(3)); }); });
(void)({ const Value t153394 = P15_66180; ({ const Value t153395[] = {listed({listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(1.6), Value(1.1)})})}), get(P15_66180, NM(190), SITE(92857)), Value(1.0)}; invoke(t153394, NM(210), SITE(92858), t153395, uint32_t(3)); }); });

(void)f10201((-1.5), made(SHAPE(1033), {listed({Value(176.0), Value(90.0), Value(96.0)})}), T6_66174, X_66176, d_66177, K2_66172, P15_66180);
(void)f10201((-0.8), made(SHAPE(1033), {listed({Value(110.0), Value(130.0), Value(160.0)})}), T6_66174, X_66176, d_66177, K2_66172, P15_66180);
(void)f10201(1.0, made(SHAPE(1591), {listed({Value(50.0), Value(52.0), Value(60.0)}), Value(2.0)}), T6_66174, X_66176, d_66177, K2_66172, P15_66180);
return undefined;
}
// altaz 49229
Value w10253(const Call& c) { Globals& G = *now_; (void)c;     Value ha_66406 = c[0]; Value dec_66407 = c[1]; Value lat2_66408 = c[2]; 
double s2_66409 = ((std::sin(num(lat2_66408)) * std::sin(num(dec_66407))) + ((std::cos(num(lat2_66408)) * std::cos(num(dec_66407))) * std::cos(num(ha_66406)))); double el2_66410 = std::asin(num(({ const Value t153974[] = {Value(s2_66409), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t153974, uint32_t(3)); })));
return made(SHAPE(1601), {Value(el2_66410), Value(std::atan2(((-std::cos(num(dec_66407))) * std::sin(num(ha_66406))), ((std::sin(num(dec_66407)) * std::cos(num(lat2_66408))) - ((std::cos(num(dec_66407)) * std::sin(num(lat2_66408))) * std::cos(num(ha_66406))))))});
}
// canoe 50083
Value w10338(const Call& c) { (void)c;     Value c2_66663 = c[0]; Value a2_66664 = c[1]; Value b_66665 = c[2]; Value y_66666 = c[3]; 
(void)({ const Value t154390 = c2_66663; ({ const Value t154391[] = {Value((num(a2_66664) - 0.7)), add(y_66666, Value(0.42))}; invoke(t154390, NM(326), SITE(93381), t154391, uint32_t(2)); }); });
(void)({ const Value t154392 = c2_66663; ({ const Value t154393[] = {Value((num(add(a2_66664, b_66665)) / 2.0)), Value((num(y_66666) - 0.12)), add(b_66665, Value(0.8)), add(y_66666, Value(0.42))}; invoke(t154392, NM(327), SITE(93382), t154393, uint32_t(4)); }); });
(void)({ const Value t154394 = c2_66663; ({ const Value t154395[] = {Value((num(add(a2_66664, b_66665)) / 2.0)), add(y_66666, Value(0.3)), Value((num(a2_66664) - 0.7)), add(y_66666, Value(0.42))}; invoke(t154394, NM(327), SITE(93383), t154395, uint32_t(4)); }); });
return Value(true);
}
// step 51290
Value w10396(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_66837 = c[0]; Value s2_66838 = c[1]; Value v_66839 = c[2]; Value here3_66840 = c[3]; Value st6_66841 = c[4]; 
Value T6_66842 = get(self, NM(790), SITE(93848)); Value Q6_66843 = get(T6_66842, NM(790), SITE(93849)); bool off3_66844 = !!truthy(get(st6_66841, NM(442), SITE(93850)));
(void)({ const Value t154837 = self; const Value t154839 = get(t154837, NM(791), SITE(93851)); const Value t154840 = add(t154839, Value(({ double t154842 = ({ double t154841 = ((equal(get(self, NM(2974), SITE(93853)), null) || less(dt_66837, Value(0.0), 2)) ? 0.0 : ((num(v_66839) - num(get(self, NM(2974), SITE(93852)))) / num(dt_66837))); (t154841 - num(get(self, NM(791), SITE(93854)))); }); (t154842 * Jmin(1.0, (num(dt_66837) * 3.0))); }))); set(t154837, NM(791), t154840, SITE(93855)); t154840; });
(void)({ const Value t154843 = v_66839; set(self, NM(2974), t154843, SITE(93856)); t154843; });
if (!truthy(get(T6_66842, NM(1132), SITE(93857)))) {
return undefined;
}
bool drives_66845 = (less(v_66839, Value(12.0), 1) && !off3_66844); bool open11_66846 = equal(get(here3_66840, NM(733), SITE(93858)), Value(0.0));
for (Walk t154844(listed({TX(752), TX(754), TX(753), TX(756)})); t154844.next();) { Value k_66847 = t154844.now();
{
Value q2_66848 = element(Q6_66843, k_66847);
if (!truthy(q2_66848)) {
continue;
}
(void)({ const Value t154846 = get(self, NM(2967), SITE(93859)); const Value t154847 = k_66847; Value t154845 = element(t154846, t154847); if (t154845.none()) { t154845 = ({ const Value t154848 = self; ({ const Value t154849[] = {made(SHAPE(1620), {get(q2_66848, NM(597), SITE(93860)), Value(0.0)})}; invoke(t154848, NM(1069), SITE(93861), t154849, uint32_t(1)); }); }); put(t154846, t154847, t154845); } t154845; });
if (truthy(({ const bool t154851 = (drives_66845 && (!equal(k_66847, TX(752)) || open11_66846)); !t154851 ? Value(t154851) : ({ const bool t154850 = !equal(k_66847, TX(754)); t154850 ? Value(t154850) : get(T6_66842, NM(346), SITE(93862)); }); }))) {
(void)({ const Value t154852 = get(self, NM(2967), SITE(93863)); const Value t154853 = k_66847; const Value t154854 = element(t154852, t154853); const double t154855 = (num(t154854) - num(dt_66837)); put(t154852, t154853, Value(t154855)); t154855; });
}
}
}
if ((drives_66845 && (({ const double t154857 = (num(({ const Value t154856 = get(self, NM(256), SITE(93864)); !t154856.none() ? t154856 : Value(0.0); })) - num(dt_66837)); set(self, NM(256), Value(t154857), SITE(93865)); t154857; }) < 0.0))) {
{
(void)({ const double t154858 = 2.0; set(self, NM(256), Value(t154858), SITE(93866)); t154858; });
bool calm2_66849 = ((!truthy(get(self, NM(2971), SITE(93867))) && !truthy(get(self, NM(2202), SITE(93868)))) && !truthy(get(self, NM(680), SITE(93869))));
for (Walk t154859(listed({TX(756), TX(754), TX(752), TX(753)})); t154859.next();) { Value k_66850 = t154859.now();
if (truthy(({ const Value t154864 = ({ const Value t154861 = ({ const Value t154860 = element(Q6_66843, k_66850); !truthy(t154860) ? t154860 : Value(less(element(get(self, NM(2967), SITE(93870)), k_66850), Value(0.0), 0)); }); !truthy(t154861) ? t154861 : Value((equal(k_66850, TX(756)) ? calm2_66849 : !truthy(get(self, NM(2971), SITE(93871))))); }); !truthy(t154864) ? t154864 : ({ const Value t154862 = self; ({ const Value t154863[] = {s2_66838, v_66839, here3_66840, k_66850}; invoke(t154862, NM(2246), SITE(93872), t154863, uint32_t(4)); }); }); }))) {
{
if (truthy((equal(k_66850, TX(756)) ? ({ const Value t154865 = self; ({ const Value t154866[] = {s2_66838, v_66839, here3_66840, st6_66841}; invoke(t154865, NM(2975), SITE(93873), t154866, uint32_t(4)); }); }) : ({ const Value t154867 = self; ({ const Value t154868[] = {k_66850, s2_66838, v_66839, here3_66840, st6_66841}; invoke(t154867, NM(2528), SITE(93874), t154868, uint32_t(5)); }); })))) {
(void)({ Value t154872 = get(self, NM(2967), SITE(93876)); ({ const Value t154871 = ({ const Value t154869 = self; ({ const Value t154870[] = {element(Q6_66843, k_66850)}; invoke(t154869, NM(1069), SITE(93875), t154870, uint32_t(1)); }); }); put(t154872, k_66850, t154871); t154871; }); });
}
break;
}
}
}
}
}
(void)({ const Value t154873 = self; ({ const Value t154874[] = {dt_66837, s2_66838, v_66839, here3_66840, Value(off3_66844)}; invoke(t154873, NM(432), SITE(93877), t154874, uint32_t(5)); }); });
if (truthy(get(self, NM(2971), SITE(93878)))) {
(void)({ const Value t154875 = self; ({ const Value t154876[] = {dt_66837, s2_66838, v_66839}; invoke(t154875, NM(617), SITE(93879), t154876, uint32_t(3)); }); });
}
(void)({ const bool t154880 = (!truthy(get(T6_66842, NM(346), SITE(93880))) && less(({ Value t154878; t154878 = ({ const Value t154879 = get(self, NM(2971), SITE(93881)); if (t154879.none()) goto L154877; get(t154879, NM(370), SITE(93882)); }); L154877: t154878; }), Value(0.0), 0)); set(self, NM(2584), Value(t154880), SITE(93883)); t154880; });
if (truthy(get(self, NM(2202), SITE(93884)))) {
(void)({ const Value t154881 = self; ({ const Value t154882[] = {s2_66838, st6_66841}; invoke(t154881, NM(101), SITE(93885), t154882, uint32_t(2)); }); });
}
(void)({ const Value t154886 = ({ const bool t154885 = !truthy(get(T6_66842, NM(346), SITE(93886))); !t154885 ? Value(t154885) : ({ const Value t154883 = get(T6_66842, NM(117), SITE(93887)); ({ const Value t154884[] = {Value(function(w10397, "", 1, {s2_66838}, 2))}; invoke(t154883, NM(73), SITE(93888), t154884, uint32_t(1)); }); }); }); set(self, NM(2973), t154886, SITE(93889)); t154886; });
return undefined;
}
// dress 51331
Value w10401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66862 = c[0]; Value k0_66863 = c[1]; Value e_66864 = c[2]; Value q2_66865 = c[3]; 
Value D11_66866 = ({ const Value t154912 = get(q2_66865, NM(1566), SITE(93917)); truthy(t154912) ? t154912 : Value(object()); });
(void)({ const Value t154914 = ({ const Value t154913 = element(G.VOICE_1634, k0_66863); truthy(t154913) ? t154913 : Value(0.0); }); set(o_66862, NM(1113), t154914, SITE(93918)); t154914; });
(void)({ const double t154915 = 760.0; set(o_66862, NM(57), Value(t154915), SITE(93919)); t154915; });
(void)({ const Value t154921 = ({ const Value t154916[] = {Value((num(({ const Value t154920 = ({ Value t154918; t154918 = ({ const Value t154919 = element(G.CAN_1626, k0_66863); if (t154919.none()) goto L154917; element(t154919, 0.0); }); L154917: t154918; }); truthy(t154920) ? t154920 : Value(150.0); })) / 65.0)), Value(1.8), Value(3.4)}; call(G.clamp4_264, undefined, t154916, uint32_t(3)); }); set(o_66862, NM(2977), t154921, SITE(93920)); t154921; });
(void)({ const double t154922 = 2.8; set(o_66862, NM(840), Value(t154922), SITE(93921)); t154922; });
(void)({ const double t154923 = 0.95; set(o_66862, NM(359), Value(t154923), SITE(93922)); t154923; });
(void)({ const double t154924 = 6.0; set(o_66862, NM(271), Value(t154924), SITE(93923)); t154924; });
(void)({ const Value t154928 = ({ Value t154927 = element(e_66864, 2.0); element(t154927, std::floor(({ Value t154926 = ({ const Value t154925 = self; invoke(t154925, NM(1383), SITE(93924), nullptr, uint32_t(0)); }); (num(t154926) * num(lengthOf(element(e_66864, 2.0), SITE(93925)))); }))); }); set(o_66862, NM(193), t154928, SITE(93926)); t154928; });
(void)({ const bool t154929 = true; set(o_66862, NM(1581), Value(t154929), SITE(93927)); t154929; });
if (({ Value t154932 = ({ const Value t154930 = self; invoke(t154930, NM(1383), SITE(93928), nullptr, uint32_t(0)); }); less(t154932, ({ const Value t154931 = get(D11_66866, NM(821), SITE(93929)); truthy(t154931) ? t154931 : Value(0.0); }), 0); })) {
(void)({ const Value t154936 = ({ Value t154935 = get(q2_66865, NM(2978), SITE(93930)); element(t154935, std::floor(({ Value t154934 = ({ const Value t154933 = self; invoke(t154933, NM(1383), SITE(93931), nullptr, uint32_t(0)); }); (num(t154934) * num(lengthOf(get(q2_66865, NM(2978), SITE(93932)), SITE(93933)))); }))); }); set(o_66862, NM(821), t154936, SITE(93934)); t154936; });
}
if (({ Value t154939 = ({ const Value t154937 = self; invoke(t154937, NM(1383), SITE(93935), nullptr, uint32_t(0)); }); less(t154939, ({ const Value t154938 = get(D11_66866, NM(823), SITE(93936)); truthy(t154938) ? t154938 : Value(0.0); }), 0); })) {
(void)({ const double t154941 = (1.0 + std::floor((num(({ const Value t154940 = self; invoke(t154940, NM(1383), SITE(93937), nullptr, uint32_t(0)); })) * 3.0))); set(o_66862, NM(823), Value(t154941), SITE(93938)); t154941; });
}
if ((({ Value t154944 = ({ const Value t154942 = self; invoke(t154942, NM(1383), SITE(93939), nullptr, uint32_t(0)); }); less(t154944, ({ const Value t154943 = get(D11_66866, NM(390), SITE(93940)); truthy(t154943) ? t154943 : Value(0.0); }), 0); }) && !truthy(({ const Value t154945 = listed({Value(7.0), Value(10.0), Value(25.0)}); ({ const Value t154946[] = {k0_66863}; invoke(t154945, NM(443), SITE(93941), t154946, uint32_t(1)); }); })))) {
(void)({ const bool t154947 = true; set(o_66862, NM(390), Value(t154947), SITE(93942)); t154947; });
}
if ((((({ Value t154950 = ({ const Value t154948 = self; invoke(t154948, NM(1383), SITE(93943), nullptr, uint32_t(0)); }); less(t154950, ({ const Value t154949 = get(D11_66866, NM(2979), SITE(93944)); truthy(t154949) ? t154949 : Value(0.0); }), 0); }) && equal(Value(kindOf(k0_66863)), TX(1960))) && !equal(k0_66863, Value(12.0))) && !equal(k0_66863, Value(1.0)))) {
(void)({ const bool t154951 = true; set(o_66862, NM(348), Value(t154951), SITE(93945)); t154951; });
}
return undefined;
}
// step 52084
Value w10480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67266 = c[0]; Value s2_67267 = c[1]; Value v_67268 = c[2]; Value R6_67269 = c[3]; Value back6_67270 = c[4]; 
Value T6_67271 = get(self, NM(790), SITE(95098)); Value l_67272 = get(self, NM(117), SITE(95099));
if (!truthy(lengthOf(l_67272, SITE(95100)))) {
return undefined;
}
{ double i_67273 = (num(lengthOf(l_67272, SITE(95101))) - 1.0);
for (; (i_67273 >= 0.0); (i_67273 = (i_67273 - 1.0))) {
{
Value o_67274 = element(l_67272, i_67273);
if ((({ const Value t156005 = o_67274; const Value t156007 = get(t156005, NM(1307), SITE(95102)); const double t156008 = (num(t156007) - num(dt_67266)); set(t156005, NM(1307), Value(t156008), SITE(95103)); t156008; }) <= 0.0)) {
{
(void)({ const double t156009 = 0.4; set(o_67274, NM(1307), Value(t156009), SITE(95104)); t156009; });
(void)({ const Value t156012 = ({ const Value t156010 = T6_67271; ({ const Value t156011[] = {o_67274, get(o_67274, NM(103), SITE(95105))}; invoke(t156010, NM(3004), SITE(95106), t156011, uint32_t(2)); }); }); set(o_67274, NM(2526), t156012, SITE(95107)); t156012; });
}
}
(void)({ const Value t156013 = o_67274; const Value t156015 = get(t156013, NM(296), SITE(95108)); const Value t156016 = add(t156015, ({ const Value t156017[] = {Value(({ Value t156018 = get(o_67274, NM(2526), SITE(95109)); (num(t156018) - num(get(o_67274, NM(296), SITE(95110)))); })), Value(((-2.4) * num(dt_67266))), Value((0.9 * num(dt_67266)))}; call(G.clamp4_264, undefined, t156017, uint32_t(3)); })); set(t156013, NM(296), t156016, SITE(95111)); t156016; });
(void)({ const Value t156019 = o_67274; const Value t156021 = get(t156019, NM(103), SITE(95112)); const Value t156022 = add(t156021, Value((num(get(o_67274, NM(296), SITE(95113))) * num(dt_67266)))); set(t156019, NM(103), t156022, SITE(95114)); t156022; });
(void)({ const Value t156023 = o_67274; const Value t156025 = get(t156023, NM(374), SITE(95115)); const Value t156026 = add(t156025, Value((num(get(o_67274, NM(296), SITE(95116))) * num(dt_67266)))); set(t156023, NM(374), t156026, SITE(95117)); t156026; });
(void)({ const Value t156027 = o_67274; const Value t156029 = get(t156027, NM(1236), SITE(95118)); const Value t156030 = add(t156029, dt_67266); set(t156027, NM(1236), t156030, SITE(95119)); t156030; });
double d_67275 = (num(get(o_67274, NM(103), SITE(95120))) - num(s2_67267));
if ((std::fabs(d_67275) > G.REACH2_1683)) {
{
(void)({ const Value t156031 = l_67272; ({ const Value t156032[] = {Value(i_67273), Value(1.0)}; invoke(t156031, NM(526), SITE(95121), t156032, uint32_t(2)); }); });
continue;
}
}
double dv3_67276 = (num(get(o_67274, NM(296), SITE(95122))) - num(v_67268)); bool ahead3_67277 = (d_67275 > 0.0); double edge7_67278 = (ahead3_67277 ? ({ Value t156034 = add(R6_67269, Value(20.0)); Jmax(num(t156034), (num(({ const Value t156033 = get(o_67274, NM(57), SITE(95123)); truthy(t156033) ? t156033 : Value(0.0); })) - 30.0)); }) : (-Jmax((num(back6_67270) - 6.0), ((dv3_67276 > 14.0) ? (40.0 + (dv3_67276 * 9.0)) : 0.0))));
if ((ahead3_67277 ? (d_67275 > edge7_67278) : (d_67275 < edge7_67278))) {
continue;
}
Value q2_67279 = ({ const Value t156035 = get(T6_67271, NM(4), SITE(95124)); ({ const Value t156036[] = {get(o_67274, NM(103), SITE(95125))}; invoke(t156035, NM(497), SITE(95126), t156036, uint32_t(1)); }); });
(void)({ const Value t156037 = q2_67279; set(o_67274, NM(806), t156037, SITE(95127)); t156037; });
(void)({ const Value t156039 = ({ const Value t156038[] = {q2_67279, Value(1.0)}; call(G.lanesOf_300, undefined, t156038, uint32_t(2)); }); set(o_67274, NM(3005), t156039, SITE(95128)); t156039; });
(void)({ const double t156040 = 0.0; set(o_67274, NM(776), Value(t156040), SITE(95129)); t156040; });
(void)({ const Value t156044 = ({ const Value t156043 = ({ const Value t156041 = T6_67271; ({ const Value t156042[] = {o_67274, Value(0.0), q2_67279}; invoke(t156041, NM(715), SITE(95130), t156042, uint32_t(3)); }); }); set(o_67274, NM(428), t156043, SITE(95131)); t156043; }); set(o_67274, NM(81), t156044, SITE(95132)); t156044; });
(void)({ const Value t156047 = ({ const Value t156045 = T6_67271; ({ const Value t156046[] = {o_67274, get(o_67274, NM(103), SITE(95133))}; invoke(t156045, NM(3004), SITE(95134), t156046, uint32_t(2)); }); }); set(o_67274, NM(2526), t156047, SITE(95135)); t156047; });
(void)({ const double t156049 = ({ Value t156048 = get(o_67274, NM(296), SITE(95136)); Jmin(num(t156048), num(get(o_67274, NM(2526), SITE(95137)))); }); set(o_67274, NM(296), Value(t156049), SITE(95138)); t156049; });
if (!truthy(({ const Value t156050 = T6_67271; ({ const Value t156051[] = {o_67274}; invoke(t156050, NM(3006), SITE(95139), t156051, uint32_t(1)); }); }))) {
{
(void)({ const double t156052 = 1.0; set(o_67274, NM(776), Value(t156052), SITE(95140)); t156052; });
if ((less(get(o_67274, NM(3005), SITE(95141)), Value(2.0), 0) || ({ ({ const Value t156056 = ({ const Value t156055 = ({ const Value t156053 = T6_67271; ({ const Value t156054[] = {o_67274, Value(1.0), q2_67279}; invoke(t156053, NM(715), SITE(95142), t156054, uint32_t(3)); }); }); set(o_67274, NM(428), t156055, SITE(95143)); t156055; }); set(o_67274, NM(81), t156056, SITE(95144)); t156056; }); (!truthy(({ const Value t156057 = T6_67271; ({ const Value t156058[] = {o_67274}; invoke(t156057, NM(3006), SITE(95145), t156058, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t156059 = add(add(s2_67267, Value(edge7_67278)), Value((ahead3_67277 ? 1.0 : (-1.0)))); set(o_67274, NM(103), t156059, SITE(95146)); t156059; });
continue;
}
}
}
}
if ((!ahead3_67277 && (dv3_67276 > 14.0))) {
(void)({ const double t156061 = Jmax(num(({ const Value t156060 = get(o_67274, NM(57), SITE(95147)); truthy(t156060) ? t156060 : Value(0.0); })), (90.0 + (dv3_67276 * 9.0))); set(o_67274, NM(57), Value(t156061), SITE(95148)); t156061; });
}
(void)({ const Value t156062 = global(NM(50), SITE(95149)); ({ const Value t156063[] = {o_67274, made(SHAPE(1637), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), Value(false), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(0.0), Value(false), Value(1000000000.0), Value(0.0), Value(9.0), Value(0.0), Value(0.0), Value(false), Value((num(get(o_67274, NM(3005), SITE(95150))) - 1.0)), Value(false)})}; invoke(t156062, NM(55), SITE(95151), t156063, uint32_t(2)); }); });
(void)({ const Value t156064 = l_67272; ({ const Value t156065[] = {Value(i_67273), Value(1.0)}; invoke(t156064, NM(526), SITE(95152), t156065, uint32_t(2)); }); });
(void)({ const Value t156066 = get(T6_67271, NM(117), SITE(95153)); ({ const Value t156067[] = {o_67274}; invoke(t156066, NM(2), SITE(95154), t156067, uint32_t(1)); }); });
(void)({ Value t156069 = get(self, NM(3003), SITE(95156)); ({ const double t156068 = Jmin(6.0, num(add(element(get(self, NM(3003), SITE(95155)), (ahead3_67277 ? 0.0 : 1.0)), Value(1.0)))); put(t156069, Value((ahead3_67277 ? 0.0 : 1.0)), Value(t156068)); t156068; }); });
({ const Value t156070 = self; const Value t156072 = get(t156070, NM(158), SITE(95157)); const double t156073 = (num(t156072) + 1.0); set(t156070, NM(158), Value(t156073), SITE(95158)); t156073; });
}
} }
return undefined;
}
// lean 52318
Value w10495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_67348 = c[0]; 
Value T6_67349 = get(self, NM(790), SITE(95324)); Value me_67350 = ({ const Value t156208[] = {T6_67349}; call(G.mine2_1689, undefined, t156208, uint32_t(1)); }); Value v_67351 = get(T6_67349, NM(296), SITE(95325));
Box* need3_67352 = box(Value(0.0)); Box* when2_67353 = box(Value(9.0)); Box* who3_67354 = box(null);
if (less(v_67351, Value(3.0), 1)) {
for (Walk t156209(get(T6_67349, NM(117), SITE(95326))); t156209.next();) { Value o_67359 = t156209.now();
{
if (truthy(get(o_67359, NM(780), SITE(95327)))) {
continue;
}
double u_67360 = (num(v_67351) - ({ Value t156210 = get(o_67359, NM(296), SITE(95328)); (num(t156210) * num(get(o_67359, NM(370), SITE(95329)))); })); double d_67361 = ({ Value t156211 = get(o_67359, NM(103), SITE(95330)); (num(t156211) - num(get(T6_67349, NM(103), SITE(95331)))); }); double far8_67362 = (less(get(o_67359, NM(370), SITE(95332)), Value(0.0), 1) ? G.SOON2_1694 : 1.7);
if ((((u_67360 < 0.5) || (d_67361 < ({ double t156212 = ((-num(get(o_67359, NM(85), SITE(95333)))) / 2.0); (t156212 - num(get(me_67350, NM(140), SITE(95334)))); }))) || (({ double t156213 = (d_67361 - (num(get(o_67359, NM(85), SITE(95335))) / 2.0)); (t156213 - num(get(me_67350, NM(140), SITE(95336)))); }) > (u_67360 * far8_67362)))) {
continue;
}
(void)({ const Value t156214 = f896(T6_67349, o_67359, G.B_1695); ({ const Value t156215[] = {Value(function(w10496, "", 2, {me_67350, Value(u_67360), Value(far8_67362), o_67359, T6_67349, want_67348, Value(reinterpret_cast<uint64_t>(when2_67353), 0), Value(reinterpret_cast<uint64_t>(need3_67352), 0), Value(reinterpret_cast<uint64_t>(who3_67354), 0), self}, 2))}; invoke(t156214, NM(21), SITE(95337), t156215, uint32_t(1)); }); });
}
}
}
if (!truthy(who3_67354->v)) {
{
if ((({ const Value t156216 = self; const Value t156218 = get(t156216, NM(1081), SITE(95338)); const double t156219 = (num(t156218) - num(get(T6_67349, NM(3010), SITE(95339)))); set(t156216, NM(1081), Value(t156219), SITE(95340)); t156219; }) < 0.0)) {
(void)({ const double t156220 = 0.0; set(self, NM(2958), Value(t156220), SITE(95341)); t156220; });
}
}
} else {
{
(void)({ const Value t156221 = who3_67354->v; set(self, NM(425), t156221, SITE(95342)); t156221; });
if (!truthy(get(self, NM(2958), SITE(95343)))) {
({ const Value t156222 = self; const Value t156224 = get(t156222, NM(3007), SITE(95344)); const double t156225 = (num(t156224) + 1.0); set(t156222, NM(3007), Value(t156225), SITE(95345)); t156225; });
}
(void)({ const Value t156226 = need3_67352->v; set(self, NM(2958), t156226, SITE(95346)); t156226; });
(void)({ const double t156227 = 0.25; set(self, NM(1081), Value(t156227), SITE(95347)); t156227; });
(void)({ const bool t156228 = true; set(T6_67349, NM(1155), Value(t156228), SITE(95348)); t156228; });
}
}
if (!truthy(get(self, NM(2958), SITE(95349)))) {
return want_67348;
}
const Value t156231 = listOf(({ const Value t156229 = self; ({ const Value t156230[] = {(less(when2_67353->v, Value(9.0), 0) ? add(when2_67353->v, Value(0.1)) : Value(0.3))}; invoke(t156229, NM(673), SITE(95350), t156230, uint32_t(1)); }); })); Value lo_67355 = element(t156231, 0.0); Value hi_67356 = element(t156231, 1.0); Value y_67357 = ({ const Value t156232[] = {({ Value t156236 = (less(when2_67353->v, Value(9.0), 0) ? ({ const Value t156233 = self; ({ const Value t156234[] = {when2_67353->v}; invoke(t156233, NM(491), SITE(95351), t156234, uint32_t(1)); }); }) : Value((-num(({ const Value t156235[] = {get(T6_67349, NM(732), SITE(95352)), want_67348}; call(G.oursAt_297, undefined, t156235, uint32_t(2)); }))))); add(t156236, get(self, NM(2958), SITE(95353))); }), lo_67355, hi_67356}; call(G.clamp4_264, undefined, t156232, uint32_t(3)); }); double a2_67358 = ({ double t156237 = (-num(y_67357)); (t156237 / G.LANE3_1692); });
return ((a2_67358 < 0.0) ? Value(((-num(y_67357)) / 2.4)) : ({ const Value t156238 = get(T6_67349, NM(1512), SITE(95354)); ({ const Value t156239[] = {Value(a2_67358)}; invoke(t156238, NM(143), SITE(95355), t156239, uint32_t(1)); }); }));
}
// function 54261
Value w10654(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_68301 = c[0]; 
return ({ const bool t158909 = !truthy(element(q2_68301, 3.0)); t158909 ? Value(t158909) : ({ const Value t158906 = q2_68301; const Value t158907 = element(t158906, Value(3.0)); ({ const Value t158908[] = {get(self, NM(219), SITE(98063))}; call(t158907, t158906, t158908, uint32_t(1)); }); }); });
}
// throwN 56194
Value w10795(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double busy3_69028 = num(c.fn->held_()[0]); const Value j_69021 = c.fn->held_()[1];  Value rate2_69075 = c[0]; Value e_69076 = c[1]; Value f3_69077 = c[2]; 
double u_69078 = (((num(rate2_69075) * G.CELL6_1813) / 100.0) * busy3_69028); Value n3_69079 = ({ const Value t161356[] = {add(Value(u_69078), ({ const Value t161357 = self; ({ const Value t161358[] = {add(Value(60.0), e_69076), j_69021}; invoke(t161357, NM(140), SITE(100850), t161358, uint32_t(2)); }); }))}; call(G.floor_1820, undefined, t161356, uint32_t(1)); });
{ Box* i_69080 = box(Value(0.0));
for (bool t161359 = false;; t161359 = true) { if (t161359) { i_69080 = box(i_69080->v); (i_69080->v = Value((num(i_69080->v) + 1.0)));
 } if (!({ Value t161361 = i_69080->v; less(t161361, ({ const Value t161360[] = {n3_69079, Value(6.0)}; call(G.min2_1822, undefined, t161360, uint32_t(2)); }), 0); })) break;
(void)({ const Value t161362[] = {Value(function(w10796, "", 1, {e_69076, j_69021, Value(reinterpret_cast<uint64_t>(i_69080), 0), self}, 2)), i_69080->v}; call(f3_69077, undefined, t161362, uint32_t(2)); });
} }
return undefined;
}
// function 56494
Value w10849(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_69408 = c.fn->held_()[0]; const double g3_69409 = num(c.fn->held_()[1]);  Value v_69412 = c[0]; Value i_69413 = c[1]; 
return ({ const Value t161901[] = {Value((((num(element(m3_69408, i_69413)) * 0.72) + (g3_69409 * 0.26)) / num(v_69412))), Value(0.4), Value(1.4)}; call(G.clamp4_264, undefined, t161901, uint32_t(3)); });
}
// lick 56572
Value w10878(const Call& c) { Globals& G = *now_; (void)c;     Value t_69479 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.2), Value((0.06 + (0.03 * num(({ const Value t162018[] = {Value((num(t_69479) * 3.0))}; call(G.sin3_1842, undefined, t162018, uint32_t(1)); })))))}), G.E_1856, Value((0.08 * num(({ const Value t162019[] = {Value((num(t_69479) * 3.0))}; call(G.sin3_1842, undefined, t162019, uint32_t(1)); }))))});
}
// lie 56630
Value w10902(const Call& c) { Globals& G = *now_; (void)c;     Value t_69515 = c[0]; 
return made(SHAPE(1706), {Value(0.14), Value(((-num(G.PI3_1847)) / 2.0)), Value(1.0), listed({Value(0.05), Value(0.3)}), listed({Value(0.01), Value((-0.545))}), listed({listed({Value(0.06), Value((-0.72))}), listed({Value((-0.04)), Value((-0.74))})}), Value(0.0), Value((0.02 * num(({ const Value t162072[] = {Value((num(t_69515) * 1.1))}; call(G.sin3_1842, undefined, t162072, uint32_t(1)); }))))});
}
// pour 56633
Value w10905(const Call& c) { Globals& G = *now_; (void)c;     Value t_69518 = c[0]; 
Value a2_69519 = ({ const Value t162075[] = {t_69518, Value(0.0), Value(0.7)}; call(G.ease3_1852, undefined, t162075, uint32_t(3)); });
return made(SHAPE(1694), {Value(0.06), ({ const Value t162076[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.12), Value(0.47)}), a2_69519}; call(G.mid2_1854, undefined, t162076, uint32_t(3)); }), ({ const Value t162077[] = {G.E_1856, listed({Value(0.16), Value(0.16)}), a2_69519}; call(G.mid2_1854, undefined, t162077, uint32_t(3)); }), Value(0.16)});
}
// clap 56666
Value w10920(const Call& c) { Globals& G = *now_; (void)c;     Value t_69539 = c[0]; 
Value u_69540 = ({ const Value t162129[] = {({ const Value t162130[] = {Value((num(t_69539) * 8.0))}; call(G.sin3_1842, undefined, t162130, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162129, uint32_t(1)); });
return made(SHAPE(1697), {listed({Value(0.32), Value(((-0.12) + (0.07 * num(u_69540))))}), listed({Value(0.3), Value(((-0.14) - (0.07 * num(u_69540))))}), Value((0.04 * num(({ const Value t162131[] = {Value((num(t_69539) * 4.0))}; call(G.sin3_1842, undefined, t162131, uint32_t(1)); }))))});
}
// runs 60919
Value w11078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_70007 = c[0]; Value b_70008 = c[1]; Value side8_70009 = c[2]; 
Value w_70010 = get(self, NM(4), SITE(101400)); Value cut3_70011 = Value(array()); Value cap5_70012 = Value(function(w11079, "cap5", 2, {side8_70009, self}, 2));
for (Walk t162904(({ const Value t162906 = self; ({ const Value t162907[] = {a2_70007, b_70008, side8_70009}; invoke(t162906, NM(342), SITE(101401), t162907, uint32_t(3)); }); })); t162904.next();) { const Value t162905 = listOf(t162904.now()); Value x02_70015 = element(t162905, 0.0); Value x12_70016 = element(t162905, 1.0);
{ Value x_70017 = x02_70015;
for (; less(x_70017, x12_70016, 0); ) {
{
Value R6_70018 = ({ Value t162911 = get(get(w_70010, NM(104), SITE(101402)), NM(675), SITE(101403)); element(t162911, get(({ const Value t162909 = w_70010; ({ const Value t162910[] = {add(x_70017, Value(10.0))}; invoke(t162909, NM(480), SITE(101404), t162910, uint32_t(1)); }); }), NM(199), SITE(101405))); }); Value e_70019 = (truthy(get(R6_70018, NM(706), SITE(101406))) ? Value(Jmin(num(x12_70016), ((std::floor((num(add(x_70017, Value(10.0))) / 2600.0)) + 1.0) * 2600.0))) : x12_70016); Value k_70020 = (truthy(get(R6_70018, NM(706), SITE(101408))) ? ({ const Value t162912[] = {get(w_70010, NM(492), SITE(101407)), Value(646.0), Value(std::floor((num(add(x_70017, Value(10.0))) / 2600.0)))}; call(G.hash_268, undefined, t162912, uint32_t(3)); }) : Value(0.0)); Value A3_70021 = x_70017; Value B14_70022 = e_70019; Value l_70023 = ({ const bool t162914 = equal(x_70017, x02_70015); !t162914 ? Value(t162914) : ({ const Value t162913[] = {x_70017, Value((-6.0))}; call(cap5_70012, undefined, t162913, uint32_t(2)); }); }); Value r4_70024 = ({ const bool t162916 = equal(e_70019, x12_70016); !t162916 ? Value(t162916) : ({ const Value t162915[] = {e_70019, Value(6.0)}; call(cap5_70012, undefined, t162915, uint32_t(2)); }); });
(void)({ const Value t162917 = cut3_70011; ({ const Value t162918[] = {made(SHAPE(1740), {A3_70021, B14_70022, Value((less(k_70020, Value(0.4), 0) ? 0.0 : (less(k_70020, Value(0.7), 0) ? 1.0 : (truthy(get(w_70010, NM(680), SITE(101409))) ? 0.0 : 2.0)))), Value(function(w11080, "up", 1, {l_70023, A3_70021, r4_70024, B14_70022}, 2))})}; invoke(t162917, NM(2), SITE(101410), t162918, uint32_t(1)); }); });
(void)(x_70017 = e_70019);
}
} }
}
return cut3_70011;
}
// ask 61237
Value w11128(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_70184 = c[0]; 
Value l_70185 = ({ const Value t163303[] = {get(self, NM(83), SITE(101672))}; call(G.choice_2003, undefined, t163303, uint32_t(1)); }); Value n3_70186 = ({ Value t163308 = ({ const Value t163304 = l_70185; ({ const Value t163305[] = {({ const Value t163306 = get(self, NM(2178), SITE(101673)); truthy(t163306) ? t163306 : get(self, NM(715), SITE(101674)); })}; invoke(t163304, NM(229), SITE(101675), t163305, uint32_t(1)); }); }); add(t163308, ({ const Value t163307[] = {side8_70184}; call(G.sign_1999, undefined, t163307, uint32_t(1)); })); });
if ((less(n3_70186, Value(0.0), 0) || less(n3_70186, lengthOf(l_70185, SITE(101676)), 3))) {
return Value(false);
}
(void)({ const Value t163310 = (({ Value t163309 = element(l_70185, n3_70186); equal(t163309, get(self, NM(715), SITE(101677))); }) ? null : element(l_70185, n3_70186)); set(self, NM(2178), t163310, SITE(101678)); t163310; });
(void)({ const double t163311 = G.WISH_2031; set(self, NM(12), Value(t163311), SITE(101679)); t163311; });
(void)({ const double t163312 = G.LATER_2032; set(self, NM(1764), Value(t163312), SITE(101680)); t163312; });
return Value(true);
}
// function 61414
Value w11155(const Call& c) { (void)c;     Value a2_70271 = c[0]; 
return get(a2_70271, NM(1184), SITE(101842));
}
// function 63168
Value w11287(const Call& c) { (void)c;   const Value b_70902 = c.fn->held_()[0];  Value t_70903 = c[0]; 
return Value(f1163(b_70902, get(t_70903, NM(476), SITE(103525)), Value(0.05), Value(0.05)));
}
// function 63194
Value w11293(const Call& c) { (void)c;   const Value K2_70911 = c.fn->held_()[0]; const Value g_70913 = c.fn->held_()[1]; const Value z_70914 = c.fn->held_()[2];   
return ({ const Value t165782 = K2_70911; ({ const Value t165783[] = {g_70913, z_70914}; invoke(t165782, NM(1595), SITE(103576), t165783, uint32_t(2)); }); });
}
// ends 66331
Value w11358(const Call& c) { (void)c;     Value S44_71104 = c[0]; Value g_71105 = c[1]; 
return listed({Value(({ double t166578 = ({ Value t166577 = get(g_71105, NM(103), SITE(104155)); (num(t166577) - num(get(get(S44_71104, NM(1136), SITE(104156)), NM(103), SITE(104157)))); }); (t166578 - (num(get(g_71105, NM(85), SITE(104158))) / 2.0)); })), Value(({ double t166580 = ({ Value t166579 = get(g_71105, NM(103), SITE(104159)); (num(t166579) - num(get(get(S44_71104, NM(1136), SITE(104160)), NM(103), SITE(104161)))); }); (t166580 + (num(get(g_71105, NM(85), SITE(104162))) / 2.0)); })), Value((30.0 - num(get(g_71105, NM(442), SITE(104163)))))});
}
// function 68621
static Sleeper g11447(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value c2_71366 = c.fn->held_()[0]; const Value S44_71365 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t168419 = c2_71366; ({ const Value t168420[] = {add(element(get(S44_71365, NM(603), SITE(105472)), 1.0), Value(1.0)), get(G.Z_2151, NM(621), SITE(105473)), made(SHAPE(270), {Value(1.4)})}; invoke(t168419, NM(1127), SITE(105474), t168420, uint32_t(3)); }); })});
(void)({ const bool t168421 = true; set(c2_71366, NM(1135), Value(t168421), SITE(105475)); t168421; });
co_return undefined;
}
Value w11447(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11447(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// side 69885
Value w11523(const Call& c) { Globals& G = *now_; (void)c;   const Value g_71620 = c.fn->held_()[0]; const bool near15_71623 = truthy(c.fn->held_()[1]);   
double w_71624 = ((num(({ const Value t169313[] = {g_71620}; call(G.width_2015, undefined, t169313, uint32_t(1)); })) / 2.0) + 0.42);
return ({ double t169316 = f11520(g_71620); add(Value(t169316), (near15_71623 ? Value((-num(({ const Value t169314[] = {Value(1.35), Value(w_71624)}; call(G.max9_2189, undefined, t169314, uint32_t(2)); })))) : ({ const Value t169315[] = {Value(1.45), Value(w_71624)}; call(G.max9_2189, undefined, t169315, uint32_t(2)); }))); });
}
// function 70177
Value w11560(const Call& c) { (void)c;     Value S44_71737 = c[0]; 
return Value(!truthy(get(get(S44_71737, NM(1103), SITE(106685)), NM(484), SITE(106686))));
}
// function 70275
Value w11584(const Call& c) { (void)c;   const Value L5_71788 = c.fn->held_()[0];  Value q2_71801 = c[0]; 
return Value(({ Value t170006 = element(get(q2_71801, NM(140), SITE(106878)), 0.0); equal(t170006, element(get(element(L5_71788, 0.0), NM(140), SITE(106879)), 0.0)); }));
}
// function 70314
Value w11593(const Call& c) { Globals& G = *now_; (void)c;   Box* zn_71815 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x_71833 = c.fn->held_()[1]; const Value w_71816 = c.fn->held_()[2];  Value S44_71835 = c[0]; 
return ({ const Value t170080 = ({ const Value t170077 = ({ const Value t170075 = get(S44_71835, NM(1044), SITE(106958)); !truthy(t170075) ? t170075 : get(get(S44_71835, NM(1044), SITE(106959)), NM(4), SITE(106960)); }); !truthy(t170077) ? t170077 : Value(({ Value t170076 = get(get(S44_71835, NM(1044), SITE(106961)), NM(1112), SITE(106962)); equal(t170076, zn_71815->v); })); }); !truthy(t170080) ? t170080 : Value(({ Value t170079 = ({ const Value t170078[] = {Value((num(get(get(S44_71835, NM(1044), SITE(106963)), NM(7), SITE(106964))) - num(x_71833)))}; call(G.abs8_2190, undefined, t170078, uint32_t(1)); }); less(t170079, Value((num(add(get(get(S44_71835, NM(1044), SITE(106965)), NM(4), SITE(106966)), w_71816)) / 2.0)), 0); })); });
}
// function 70552
Value w11641(const Call& c) { (void)c;   const Value c2_71988 = c.fn->held_()[0]; const Value X_71990 = c.fn->held_()[1]; const Value Y_71991 = c.fn->held_()[2]; const Value x_71984 = c.fn->held_()[3]; const Value m3_71986 = c.fn->held_()[4]; const Value d_71989 = c.fn->held_()[5]; const Value y_71985 = c.fn->held_()[6];  const Value t170442 = listOf(c[0]); Value u_72003 = element(t170442, 0.0); Value v_72004 = element(t170442, 1.0); Value i_72005 = c[1]; 
return ({ const Value t170443 = c2_71988; const Value t170444 = element(t170443, (truthy(i_72005) ? TX(257) : TX(258))); ({ const Value t170445[] = {f11637(u_72003, x_71984, m3_71986, d_71989), Value(f11638(v_72004, y_71985, m3_71986))}; call(t170444, t170443, t170445, uint32_t(2)); }); });
}
// bucket 70751
Value w11678(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72286 = c[0]; Value a2_72287 = c[1]; Value x_72288 = c[2]; Value y_72289 = c[3]; Value m3_72290 = c[4]; Value t_72291 = c[5]; Value line10_72292 = c[6]; 
return ({ const Value t170767 = ({ const Value t170766[] = {K2_72286, a2_72287, x_72288, y_72289, m3_72290, line10_72292}; call(G.pen2_2212, undefined, t170766, uint32_t(6)); }); ({ const Value t170768[] = {listed({listed({Value((-0.16)), Value(0.3)}), listed({Value(0.16), Value(0.3)}), listed({Value(0.12), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), ({ const Value t170769[] = {({ const Value t170770 = get(a2_72287, NM(512), SITE(107404)); truthy(t170770) ? t170770 : TX(823); })}; call(t_72291, undefined, t170769, uint32_t(1)); })}; invoke(t170767, NM(581), SITE(107405), t170768, uint32_t(2)); }); });
}
// frac 73193
Value w11883(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73286 = c[0]; Value seed2_73287 = c[1]; Value ph_73288 = c[2]; 
Value r4_73289 = ({ const Value t172804[] = {seed2_73287, Value(25.0)}; call(G.dice3_2270, undefined, t172804, uint32_t(2)); }); Value s2_73290 = ({ const Value t172805[] = {Value(0.0), Value(9.0)}; call(r4_73289, undefined, t172805, uint32_t(2)); }); Value s22_73291 = ({ const Value t172806[] = {Value(0.0), Value(9.0)}; call(r4_73289, undefined, t172806, uint32_t(2)); }); Value lean6_73292 = ({ const Value t172807[] = {Value(0.25), Value(0.6)}; call(r4_73289, undefined, t172807, uint32_t(2)); });
return Value(function(w11884, "", 2, {lean6_73292, s2_73290, ph_73288, s22_73291, W9_73286}, 2));
}
// show 74291
Value w11948(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_73540 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_73672 = c[0]; Value d_73673 = c[1]; 
if (truthy(get(d_73673, NM(1248), SITE(109204)))) {
{
if (!truthy(get(q2_73672, NM(1390), SITE(109205)))) {
{
Value e_73674 = ({ Value t173628 = get(q2_73672, NM(863), SITE(109206)); Value t173629 = get(q2_73672, NM(1252), SITE(109207)); Value t173630 = get(q2_73672, NM(907), SITE(109208)); f1972(t173628, t173629, t173630, get(q2_73672, NM(127), SITE(109209))); });
(void)({ const Value t173631 = get(e_73674, NM(907), SITE(109210)); set(q2_73672, NM(907), t173631, SITE(109211)); t173631; });
(void)({ const Value t173632 = get(e_73674, NM(127), SITE(109212)); set(q2_73672, NM(127), t173632, SITE(109213)); t173632; });
}
}
(void)({ const Value t173633 = get(q2_73672, NM(127), SITE(109214)); ({ const Value t173634[] = {get(d_73673, NM(1248), SITE(109215)), Value(0.0), Value(0.0)}; invoke(t173633, NM(243), SITE(109216), t173634, uint32_t(3)); }); });
}
}
if (truthy(get(q2_73672, NM(1390), SITE(109217)))) {
{
(void)({ const bool t173635 = false; set(q2_73672, NM(1390), Value(t173635), SITE(109218)); t173635; });
(void)({ const Value t173636 = (truthy(get(_Heaven_73540->v, NM(1155), SITE(109220))) ? Value((-9.0)) : get(self, NM(502), SITE(109219))); set(q2_73672, NM(1316), t173636, SITE(109221)); t173636; });
}
}
(void)({ const Value t173637 = get(d_73673, NM(126), SITE(109222)); set(q2_73672, NM(126), t173637, SITE(109223)); t173637; });
(void)({ const Value t173638 = get(self, NM(126), SITE(109224)); set(q2_73672, NM(81), t173638, SITE(109225)); t173638; });
(void)({ const Value t173639 = get(self, NM(502), SITE(109226)); set(q2_73672, NM(3168), t173639, SITE(109227)); t173639; });
(void)({ const Value t173640 = get(d_73673, NM(125), SITE(109228)); set(q2_73672, NM(125), t173640, SITE(109229)); t173640; });
if (truthy(({ const bool t173641 = less(get(d_73673, NM(125), SITE(109230)), Value(1.0), 3); !t173641 ? Value(t173641) : get(q2_73672, NM(129), SITE(109231)); }))) {
{
(void)({ const Value t173642 = get(q2_73672, NM(129), SITE(109232)); set(q2_73672, NM(60), t173642, SITE(109233)); t173642; });
(void)({ const Value t173643 = null; set(q2_73672, NM(129), t173643, SITE(109234)); t173643; });
(void)({ const Value t173644 = get(q2_73672, NM(3166), SITE(109235)); set(q2_73672, NM(655), t173644, SITE(109236)); t173644; });
(void)({ const double t173645 = 0.0; set(q2_73672, NM(125), Value(t173645), SITE(109237)); t173645; });
({ const Value t173646 = q2_73672; const Value t173648 = get(t173646, NM(2861), SITE(109238)); const double t173649 = (num(t173648) + 1.0); set(t173646, NM(2861), Value(t173649), SITE(109239)); t173649; });
(void)({ const Value t173650 = self; const Value t173652 = get(t173650, NM(1567), SITE(109240)); const double t173653 = (num(t173652) - ({ Value t173654 = get(q2_73672, NM(863), SITE(109241)); (num(t173654) * num(get(q2_73672, NM(1252), SITE(109242)))); })); set(t173650, NM(1567), Value(t173653), SITE(109243)); t173653; });
}
}
return undefined;
}
// when 75574
Value w12005(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74000 = c[0]; 
return Value(({ Value t174809 = ({ const Value t174807[] = {get(q2_74000, NM(268), SITE(110272)), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t174807, uint32_t(3)); }); (num(t174809) * num(({ const Value t174808[] = {get(q2_74000, NM(489), SITE(110273)), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t174808, uint32_t(3)); }))); }));
}
// function 76894
Value w12124(const Call& c) { (void)c;   const Value R6_74633 = c.fn->held_()[0];  Value i_74686 = c[0]; 
return Value((num(element(get(R6_74633, NM(1502), SITE(111911)), i_74686)) - 0.1));
}
// packed 78734
Value w12318(const Call& c) { Globals& G = *now_; (void)c;     Value p_75880 = c[0]; Value t179210 = c[1]; if (t179210.undef()) t179210 = Value(0.34); Value w_75881 = t179210; 
(void)({ const Value t179211 = p_75880; ({ const Value t179212[] = {Value(((-num(w_75881)) / 2.0)), Value(0.0), w_75881, Value((num(w_75881) * 0.72)), TX(12300), G.INK5_2470, Value(0.05)}; invoke(t179211, NM(61), SITE(113555), t179212, uint32_t(7)); }); });
(void)({ const Value t179213 = p_75880; ({ const Value t179214[] = {listed({listed({Value(((-num(w_75881)) / 2.0)), Value((num(w_75881) * 0.5))}), listed({Value((num(w_75881) / 2.0)), Value((num(w_75881) * 0.5))})}), TX(12324), Value(0.012)}; invoke(t179213, NM(117), SITE(113556), t179214, uint32_t(3)); }); });
for (Walk t179215(listed({Value((-0.28)), Value(0.28)})); t179215.next();) { Value a2_75882 = t179215.now();
(void)({ const Value t179216 = p_75880; ({ const Value t179217[] = {Value(((num(a2_75882) * num(w_75881)) - 0.012)), Value(0.0), Value(0.024), Value((num(w_75881) * 0.72)), TX(12324), Value(0.0)}; invoke(t179216, NM(61), SITE(113557), t179217, uint32_t(6)); }); });
}
(void)({ const Value t179218 = p_75880; ({ const Value t179219[] = {Value(((-num(w_75881)) * 0.2)), Value((num(w_75881) * 0.16)), Value((num(w_75881) * 0.4)), Value((num(w_75881) * 0.2)), TX(4700), G.INK5_2470, Value(0.004)}; invoke(t179218, NM(61), SITE(113558), t179219, uint32_t(7)); }); });
(void)({ const Value t179220 = p_75880; ({ const Value t179221[] = {TX(12325), Value(0.0), Value((num(w_75881) * 0.2)), Value((num(w_75881) * 0.13)), TX(1832)}; invoke(t179220, NM(174), SITE(113559), t179221, uint32_t(5)); }); });
(void)({ const Value t179222 = p_75880; ({ const Value t179223[] = {glue({TX(89), Value((num(w_75881) * 0.5)), TX(67), Value((num(w_75881) * 0.3)), TX(12326)}), Value(0.0), TX(1922), Value(0.012)}; invoke(t179222, NM(550), SITE(113560), t179223, uint32_t(4)); }); });
return undefined;
}
// band4 79647
Value w12387(const Call& c) { (void)c;     Value K2_76270 = c[0]; Value R6_76271 = c[1]; Value za_76272 = c[2]; Value zb_76273 = c[3]; Value a2_76274 = c[4]; Value b_76275 = c[5]; 
const Value t179937 = K2_76270; needObject(t179937); Value c2_76276 = get(t179937, NM(186), SITE(114063)); Value PX_76277 = get(t179937, NM(592), SITE(114064)); Value PY_76278 = get(t179937, NM(593), SITE(114065)); Value world_76279 = get(t179937, NM(500), SITE(114066)); Value XS_76280 = ({ const Value t179938 = K2_76270; ({ const Value t179939[] = {a2_76274, b_76275, get(R6_76271, NM(1414), SITE(114067))}; invoke(t179938, NM(642), SITE(114068), t179939, uint32_t(3)); }); }); double n3_76281 = (num(lengthOf(XS_76280, SITE(114069))) - 1.0);
(void)({ const Value t179940 = c2_76276; invoke(t179940, NM(119), SITE(114070), nullptr, uint32_t(0)); });
{ double k_76285 = 0.0;
for (; (k_76285 <= n3_76281); (k_76285 = (k_76285 + 1.0))) {
{
Value X_76286 = element(XS_76280, k_76285); Value z_76287 = f12388(za_76272, X_76286);
(void)({ const Value t179942 = c2_76276; ({ const Value t179943[] = {({ const Value t179944[] = {X_76286, z_76287}; call(PX_76277, undefined, t179944, uint32_t(2)); }), ({ const Value t179945[] = {({ const Value t179946 = world_76279; ({ const Value t179947[] = {X_76286}; invoke(t179946, NM(42), SITE(114071), t179947, uint32_t(1)); }); }), z_76287}; call(PY_76278, undefined, t179945, uint32_t(2)); })}; invoke(t179942, NM(276), SITE(114072), t179943, uint32_t(2)); }); });
}
} }
{ double k_76288 = n3_76281;
for (; (k_76288 >= 0.0); (k_76288 = (k_76288 - 1.0))) {
{
Value X_76289 = element(XS_76280, k_76288); Value z_76290 = f12388(zb_76273, X_76289);
(void)({ const Value t179949 = c2_76276; ({ const Value t179950[] = {({ const Value t179951[] = {X_76289, z_76290}; call(PX_76277, undefined, t179951, uint32_t(2)); }), ({ const Value t179952[] = {({ const Value t179953 = world_76279; ({ const Value t179954[] = {X_76289}; invoke(t179953, NM(42), SITE(114073), t179954, uint32_t(1)); }); }), z_76290}; call(PY_76278, undefined, t179952, uint32_t(2)); })}; invoke(t179949, NM(276), SITE(114074), t179950, uint32_t(2)); }); });
}
} }
(void)({ const Value t179955 = c2_76276; invoke(t179955, NM(277), SITE(114075), nullptr, uint32_t(0)); });
return undefined;
}
// function 80400
Value w12414(const Call& c) { Globals& G = *now_; (void)c;     Value r4_76412 = c[0]; 
Value o_76413 = Value(array());
{ double i_76414 = 1.0;
for (; ({ double t180137 = i_76414; less(Value(t180137), lengthOf(r4_76412, SITE(114124)), 0); }); (void)(i_76414 = (i_76414 + 3.0))) {
(void)({ const Value t180138 = o_76413; ({ const Value t180139[] = {element(r4_76412, i_76414), Value(({ Value t180141 = element(r4_76412, (i_76414 + 1.0)); (num(t180141) * std::cos(({ Value t180140 = element(r4_76412, (i_76414 + 2.0)); (num(t180140) * G.RAD7_2557); }))); })), Value(({ Value t180143 = element(r4_76412, (i_76414 + 1.0)); (num(t180143) * std::sin(({ Value t180142 = element(r4_76412, (i_76414 + 2.0)); (num(t180142) * G.RAD7_2557); }))); }))}; invoke(t180138, NM(2), SITE(114125), t180139, uint32_t(3)); }); });
} }
return o_76413;
}
// drop 80930
Value w12443(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_76495 = c[0]; Value e_76496 = c[1]; 
(void)({ const Value t180330 = get(self, NM(302), SITE(114242)); ({ const Value t180331[] = {k_76495}; invoke(t180330, NM(115), SITE(114243), t180331, uint32_t(1)); }); });
(void)({ const Value t180332 = self; const Value t180334 = get(t180332, NM(3247), SITE(114244)); const double t180335 = (num(t180334) - (({ Value t180336 = get(e_76496, NM(997), SITE(114245)); (num(t180336) * num(get(e_76496, NM(542), SITE(114246)))); }) * 4.0)); set(t180332, NM(3247), Value(t180335), SITE(114247)); t180335; });
(void)({ Value t180339 = get(e_76496, NM(605), SITE(114250)); ({ const double t180338 = ({ const double t180337 = 0.0; set(get(e_76496, NM(605), SITE(114248)), NM(42), Value(t180337), SITE(114249)); t180337; }); set(t180339, NM(29), Value(t180338), SITE(114251)); t180338; }); });
return undefined;
}
// seaShare 81426
Value w12468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76689 = c[0]; Value z_76690 = c[1]; Value t180747 = c[2]; if (t180747.undef()) t180747 = ({ const Value t180748 = get(self, NM(4), SITE(114525)); ({ const Value t180749[] = {X_76689}; invoke(t180748, NM(684), SITE(114526), t180749, uint32_t(1)); }); }); Value b_76691 = t180747; 
Value G22_76692 = get(self, NM(646), SITE(114527));
if (({ Value t180750 = get(self, NM(3257), SITE(114528)); equal(t180750, ({ 0.0; undefined; })); })) {
(void)({ const Value t180756 = ({ const bool t180755 = !truthy(get(get(get(self, NM(4), SITE(114529)), NM(104), SITE(114530)), NM(64), SITE(114531))); !t180755 ? Value(t180755) : ({ const Value t180753 = ({ const Value t180751 = global(NM(50), SITE(114532)); ({ const Value t180752[] = {G22_76692}; invoke(t180751, NM(1411), SITE(114533), t180752, uint32_t(1)); }); }); ({ const Value t180754[] = {Value(function(w12469, "", 1, {}, 2))}; invoke(t180753, NM(73), SITE(114534), t180754, uint32_t(1)); }); }); }); set(self, NM(3257), t180756, SITE(114535)); t180756; });
}
if (!truthy(get(self, NM(3257), SITE(114536)))) {
return ({ double t180757 = (truthy(get(element(G22_76692, element(b_76691, 0.0)), NM(724), SITE(114537))) ? (1.0 - num(element(b_76691, 2.0))) : 0.0); add(Value(t180757), (truthy(get(element(G22_76692, element(b_76691, 1.0)), NM(724), SITE(114538))) ? element(b_76691, 2.0) : Value(0.0))); });
}
if (less(z_76690, Value(150.0), 1)) {
{
Value u_76694 = ({ const Value t180758[] = {z_76690, Value(150.0), Value(1100.0)}; call(G.ease_267, undefined, t180758, uint32_t(3)); });
(void)(b_76691 = ({ const Value t180759 = get(self, NM(4), SITE(114539)); ({ const Value t180760[] = {add(X_76689, Value((num(u_76694) * ({ double t180765 = ({ double t180763 = (560.0 * num(({ const Value t180761[] = {get(get(self, NM(4), SITE(114540)), NM(492), SITE(114541)), Value(623.0), Value((num(z_76690) / 760.0))}; call(G.noise_269, undefined, t180761, uint32_t(3)); }))); (t180763 + (260.0 * num(({ const Value t180762[] = {get(get(self, NM(4), SITE(114542)), NM(492), SITE(114543)), Value(624.0), Value((num(z_76690) / 210.0))}; call(G.noise_269, undefined, t180762, uint32_t(3)); })))); }); (t180765 + (70.0 * num(({ const Value t180764[] = {get(get(self, NM(4), SITE(114544)), NM(492), SITE(114545)), Value(628.0), Value((num(z_76690) / 60.0))}; call(G.noise_269, undefined, t180764, uint32_t(3)); })))); }))))}; invoke(t180759, NM(684), SITE(114546), t180760, uint32_t(1)); }); }));
}
}
return ({ double t180766 = (truthy(get(element(G22_76692, element(b_76691, 0.0)), NM(724), SITE(114547))) ? (1.0 - num(element(b_76691, 2.0))) : 0.0); add(Value(t180766), (truthy(get(element(G22_76692, element(b_76691, 1.0)), NM(724), SITE(114548))) ? element(b_76691, 2.0) : Value(0.0))); });
}
// way4 87115
Value f12554(Value u2_77267, Value z0_77257, Value i_77254, double d_77258, Value K2_77253) { 
double z_77268 = (num(z0_77257) * (1.0 + (1.9 * num(u2_77267)))); Value X_77269 = ({ Value t182108 = get(i_77254, NM(103), SITE(115320)); add(t182108, Value((d_77258 * ({ double t182107 = ((-70.0) + (260.0 * num(u2_77267))); (t182107 + (26.0 * std::sin((num(u2_77267) * 5.0)))); })))); }); double m3_77270 = ({ Value t182109 = get(K2_77253, NM(116), SITE(115321)); (num(t182109) / num(add(Value(z_77268), get(K2_77253, NM(587), SITE(115322))))); });
return listed({({ const Value t182110 = K2_77253; ({ const Value t182111[] = {X_77269, Value(z_77268)}; invoke(t182110, NM(592), SITE(115323), t182111, uint32_t(2)); }); }), ({ const Value t182112 = K2_77253; ({ const Value t182113[] = {({ const Value t182114 = get(K2_77253, NM(104), SITE(115324)); ({ const Value t182115[] = {X_77269, Value(z_77268)}; invoke(t182114, NM(81), SITE(115325), t182115, uint32_t(2)); }); }), Value(z_77268)}; invoke(t182112, NM(593), SITE(115326), t182113, uint32_t(2)); }); }), Value(m3_77270)});
}
// applecrates 88890
Value w12750(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78249 = c[0]; Value q2_78250 = c[1]; Value T6_78251 = c[2]; 
Value P15_78252 = f477(K2_78249, T6_78251, undefined);
{ double e_78253 = 0.0;
for (; (e_78253 < 5.0); (e_78253 = (e_78253 + 1.0))) {
{ double u_78254 = 0.0;
for (; ({ double t184384 = u_78254; (t184384 < ((e_78253 < 2.0) ? 3.0 : ((e_78253 < 4.0) ? 2.0 : 1.0))); }); (u_78254 = (u_78254 + 1.0))) {
{
(void)({ const Value t184385 = P15_78252; ({ const Value t184386[] = {Value(((-3.0) + (e_78253 * 1.35))), Value((u_78254 * 0.85)), Value(1.25), Value(0.8), listed({Value(176.0), Value(138.0), Value(92.0)})}; invoke(t184385, NM(476), SITE(116754), t184386, uint32_t(5)); }); });
(void)({ const Value t184387 = P15_78252; ({ const Value t184388[] = {Value(((-2.9) + (e_78253 * 1.35))), Value(((u_78254 * 0.85) + 0.62)), Value(1.05), Value(0.22), (truthy(double(i32(e_78253) & i32(1.0))) ? listed({Value(190.0), Value(56.0), Value(46.0)}) : listed({Value(170.0), Value(178.0), Value(74.0)})), Value(false)}; invoke(t184387, NM(476), SITE(116755), t184388, uint32_t(6)); }); });
}
} }
} }
if (truthy(({ const Value t184389[] = {K2_78249}; call(G.out4_2789, undefined, t184389, uint32_t(1)); }))) {
{
(void)({ const Value t184390[] = {K2_78249, q2_78250, Value((-4.4)), made(SHAPE(1909), {Value(1.0), TX(1076), Value(2.0), TX(11764)})}; call(G.one6_2792, undefined, t184390, uint32_t(4)); });
(void)({ const Value t184391 = K2_78249; ({ const Value t184392[] = {made(SHAPE(1910), {TX(180), add(get(q2_78250, NM(103), SITE(116756)), Value(7.5)), Value(1.0), Value(0.0), Value(3.6), Value(1.0), TX(12467), Value(0.0)}), get(q2_78250, NM(493), SITE(116757)), Value(function(w12751, "", 1, {K2_78249, q2_78250}, 2))}; invoke(t184391, NM(1596), SITE(116758), t184392, uint32_t(3)); }); });
}
}
return undefined;
}
// ready5 89563
Value w12811(const Call& c) { Globals& G = *now_; (void)c;     Value q2_78507 = c[0]; 
for (Walk t184980(G.KEYS2_2814); t184980.next();) { Value k_78508 = t184980.now();
if (equal(Value(kindOf(element(q2_78507, k_78508))), TX(523))) {
(void)({ const Value t184982 = ({ const Value t184981[] = {element(q2_78507, k_78508)}; call(G.P23_2812, undefined, t184981, uint32_t(1)); }); put(q2_78507, k_78508, t184982); t184982; });
}
}
return q2_78507;
}
// function 90710
Value w12902(const Call& c) { (void)c;   const Value c2_79012 = c.fn->held_()[0]; const Value P15_79016 = c.fn->held_()[1];  Value p_79024 = c[0]; Value e_79025 = c[1]; 
return ({ const Value t186415 = c2_79012; const Value t186416 = element(t186415, (truthy(e_79025) ? TX(257) : TX(258))); ({ const Value t186417[] = {({ const Value t186418 = P15_79016; ({ const Value t186419[] = {element(p_79024, 0.0)}; invoke(t186418, NM(477), SITE(117912), t186419, uint32_t(1)); }); }), ({ const Value t186420 = P15_79016; ({ const Value t186421[] = {element(p_79024, 1.0)}; invoke(t186420, NM(560), SITE(117913), t186421, uint32_t(1)); }); })}; call(t186416, t186415, t186417, uint32_t(2)); }); });
}
// function 90716
Value w12903(const Call& c) { (void)c;   const Value P15_79016 = c.fn->held_()[0]; const Value K2_79008 = c.fn->held_()[1]; const Value L5_79013 = c.fn->held_()[2];  Value d_79026 = c[0]; Value share9_79027 = c[1]; 
return ({ const Value t186422 = P15_79016; ({ const Value t186423[] = {(less(d_79026, Value(0.0), 1) ? listed({listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-19.0)), Value(40.0)}), listed({Value((-23.0)), Value(28.0)}), listed({Value((-24.0)), Value(8.0)}), listed({Value((-30.0)), Value(3.0)})}) : listed({listed({Value(52.0), Value(6.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(21.0), Value(40.0)}), listed({Value(25.0), Value(24.0)}), listed({Value(25.0), Value(8.0)}), listed({Value(34.0), Value(3.0)})})), ({ const Value t186424 = K2_79008; ({ const Value t186425[] = {({ const Value t186426 = get(K2_79008, NM(207), SITE(117914)); ({ const Value t186427[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t186426, NM(193), SITE(117915), t186427, uint32_t(1)); }); }), Value(((0.5 * (0.3 + (0.7 * num(get(L5_79013, NM(575), SITE(117916)))))) * num(share9_79027)))}; invoke(t186424, NM(555), SITE(117917), t186425, uint32_t(2)); }); }), Value(false)}; invoke(t186422, NM(562), SITE(117918), t186423, uint32_t(3)); }); });
}
// hitch 91044
Value w12953(const Call& c) { (void)c;      
return undefined;
}
// dusk3 92323
Value w13058(const Call& c) { (void)c;     Value e_79756 = c[0]; 
return Value(less(get(e_79756, NM(65), SITE(119030)), Value(0.45), 1));
}
// dry 92324
Value w13059(const Call& c) { Globals& G = *now_; (void)c;     Value e_79757 = c[0]; 
return ({ const Value t188117 = ({ const Value t188116[] = {e_79757}; call(G.day4_2936, undefined, t188116, uint32_t(1)); }); !truthy(t188117) ? t188117 : Value(less(get(get(e_79757, NM(501), SITE(119031)), NM(489), SITE(119032)), Value(0.1), 0)); });
}
// tint4 93844
Value f13165(Value e_80248, Value K2_80229, Value water5_80237, Value d_80234) { Globals& G = *now_; 
return ({ const Value t189164 = K2_80229; ({ const Value t189165[] = {water5_80237, ({ const Value t189166 = K2_80229; ({ const Value t189167[] = {({ const Value t189168[] = {K2_80229, add(e_80248, Value(1.0)), Value(15.0)}; call(G.hue2_2912, undefined, t189168, uint32_t(3)); }), G.WHITE3_1156, Value(0.16)}; invoke(t189166, NM(556), SITE(119618), t189167, uint32_t(3)); }); }), Value((0.86 * num(d_80234)))}; invoke(t189164, NM(556), SITE(119619), t189165, uint32_t(3)); }); });
}
// needle 93857
Value w13168(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80258 = c[0]; Value i_80259 = c[1]; Value T6_80260 = c[2]; 
double g_80261 = Jmin(1.0, ((158.0 / num(get(T6_80260, NM(302), SITE(119620)))) / 260.0)); Value P15_80262 = ({ const Value t189171[] = {K2_80258, T6_80260, made(SHAPE(963), {Value(g_80261)})}; call(G.kit3_2978, undefined, t189171, uint32_t(3)); }); Value q2_80263 = listed({Value(212.0), Value(208.0), Value(200.0)});
(void)({ const Value t189172 = P15_80262; ({ const Value t189173[] = {listed({listed({Value((-15.0)), Value((-30.0))}), listed({Value((-6.0)), Value(60.0)}), listed({Value((-5.0)), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))})}), q2_80263}; invoke(t189172, NM(562), SITE(119621), t189173, uint32_t(2)); }); });
(void)({ const Value t189174 = P15_80262; ({ const Value t189175[] = {listed({listed({Value(1.0), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))}), listed({Value(4.0), Value((-30.0))})}), Value(0.18)}; invoke(t189174, NM(215), SITE(119622), t189175, uint32_t(2)); }); });
(void)({ const Value t189176 = P15_80262; ({ const Value t189177[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(200.0)})})}), listed({Value(170.0), Value(166.0), Value(160.0)}), Value(0.9)}; invoke(t189176, NM(210), SITE(119623), t189177, uint32_t(3)); }); });
(void)({ const Value t189178 = P15_80262; ({ const Value t189179[] = {listed({listed({Value((-5.0)), Value(196.0)}), listed({Value((-20.0)), Value(210.0)}), listed({Value((-21.0)), Value(222.0)}), listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)}), listed({Value(21.0), Value(222.0)}), listed({Value(20.0), Value(210.0)}), listed({Value(5.0), Value(196.0)})}), listed({Value(190.0), Value(190.0), Value(190.0)})}; invoke(t189178, NM(562), SITE(119624), t189179, uint32_t(2)); }); });
(void)({ const Value t189180 = P15_80262; ({ const Value t189181[] = {Value((-19.0)), Value(212.0), Value(9.0), Value(2.0), Value(4.3), Value(5.0), Value(3.4), Value(3.0), get(i_80259, NM(492), SITE(119625)), made(SHAPE(510), {Value(1.0), Value(0.95)})}; invoke(t189180, NM(569), SITE(119626), t189181, uint32_t(10)); }); });
(void)({ const Value t189182 = P15_80262; ({ const Value t189183[] = {listed({listed({Value((-2.4)), Value(230.0)}), listed({Value((-0.8)), Value(262.0)}), listed({Value(0.8), Value(262.0)}), listed({Value(2.4), Value(230.0)})}), q2_80263}; invoke(t189182, NM(562), SITE(119627), t189183, uint32_t(2)); }); });
if (less(get(get(K2_80258, NM(207), SITE(119628)), NM(65), SITE(119629)), Value(0.02), 1)) {
{
Value C7_80264 = ({ const Value t189184[] = {K2_80258, Value(3.0), Value(18.0)}; call(G.hue2_2912, undefined, t189184, uint32_t(3)); });
(void)({ const Value t189185 = P15_80262; ({ const Value t189186[] = {listed({listed({listed({Value((-20.0)), Value(210.0)}), listed({Value(20.0), Value(210.0)})}), listed({listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)})})}), ({ const Value t189187 = K2_80258; ({ const Value t189188[] = {C7_80264, Value((0.9 * num(get(get(K2_80258, NM(207), SITE(119630)), NM(65), SITE(119631)))))}; invoke(t189187, NM(555), SITE(119632), t189188, uint32_t(2)); }); }), Value(2.0)}; invoke(t189185, NM(210), SITE(119633), t189186, uint32_t(3)); }); });
(void)({ const Value t189189 = P15_80262; ({ const Value t189190[] = {Value(0.0), Value(218.0), Value(46.0), C7_80264, Value(0.24)}; invoke(t189189, NM(572), SITE(119634), t189190, uint32_t(5)); }); });
}
}
(void)({ const Value t189191 = P15_80262; ({ const Value t189192[] = {Value(0.0), Value(262.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.95)}; invoke(t189191, NM(133), SITE(119635), t189192, uint32_t(5)); }); });
return undefined;
}
// function 94340
Value w13207(const Call& c) { Globals& G = *now_; (void)c;   const double w_80505 = num(c.fn->held_()[0]);  Value __80513 = c[0]; Value e_80514 = c[1]; 
return listed({listed({Value(((-19.6) - (3.0 * std::cos((w_80505 + ((num(e_80514) * G.TAU8_1155) / 12.0)))))), Value((2.8 - (3.0 * std::sin((w_80505 + ((num(e_80514) * G.TAU8_1155) / 12.0))))))}), listed({Value(((-19.6) + (3.0 * std::cos((w_80505 + ((num(e_80514) * G.TAU8_1155) / 12.0)))))), Value((2.8 + (3.0 * std::sin((w_80505 + ((num(e_80514) * G.TAU8_1155) / 12.0))))))})});
}
// doer 94902
Value w13269(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80873 = c[0]; Value q2_80874 = c[1]; Value d_80875 = c[2]; Value o_80876 = c[3]; Value t191007 = c[4]; if (t191007.undef()) t191007 = Value(0.0); Value i_80877 = t191007; 
if ((less(get(get(K2_80873, NM(207), SITE(120755)), NM(630), SITE(120756)), Value((-14.0)), 0) && !truthy(get(o_80876, NM(607), SITE(120757))))) {
return undefined;
}
Value z_80878 = get(q2_80874, NM(493), SITE(120758)); Value X_80879 = add(get(q2_80874, NM(103), SITE(120759)), d_80875); Value x_80880 = ({ const Value t191008 = K2_80873; ({ const Value t191009[] = {X_80879, z_80878}; invoke(t191008, NM(592), SITE(120760), t191009, uint32_t(2)); }); }); Value y_80881 = (less(z_80878, Value(52.0), 0) ? ({ const Value t191010 = K2_80873; ({ const Value t191011[] = {({ const Value t191012 = get(K2_80873, NM(500), SITE(120761)); ({ const Value t191013[] = {X_80879}; invoke(t191012, NM(42), SITE(120762), t191013, uint32_t(1)); }); }), z_80878}; invoke(t191010, NM(593), SITE(120763), t191011, uint32_t(2)); }); }) : add(({ const Value t191014 = K2_80873; ({ const Value t191015[] = {({ const Value t191016 = get(K2_80873, NM(104), SITE(120764)); ({ const Value t191017[] = {X_80879, z_80878}; invoke(t191016, NM(81), SITE(120765), t191017, uint32_t(2)); }); }), z_80878}; invoke(t191014, NM(593), SITE(120766), t191015, uint32_t(2)); }); }), Value(1.0)));
(void)({ const Value t191018[] = {K2_80873, z_80878, x_80880, y_80881, add(Value((num(get(q2_80874, NM(495), SITE(120767))) * 3.0)), i_80877), o_80876}; call(G.manAt_3005, undefined, t191018, uint32_t(6)); });
return undefined;
}
// tent 94937
Value w13276(const Call& c) { (void)c;     Value P15_80923 = c[0]; Value a2_80924 = c[1]; Value w_80925 = c[2]; Value h4_80926 = c[3]; Value q2_80927 = c[4]; 
(void)({ const Value t191070 = P15_80923; ({ const Value t191071[] = {listed({listed({Value((num(a2_80924) - (num(w_80925) / 2.0))), Value(0.0)}), listed({Value((num(a2_80924) - (num(w_80925) * 0.14))), h4_80926}), listed({add(a2_80924, Value((num(w_80925) * 0.16))), h4_80926}), listed({add(a2_80924, Value((num(w_80925) / 2.0))), Value(0.0)})}), q2_80927}; invoke(t191070, NM(562), SITE(120806), t191071, uint32_t(2)); }); });
(void)({ const Value t191072 = P15_80923; ({ const Value t191073[] = {listed({listed({Value((num(a2_80924) - (num(w_80925) * 0.12))), Value(0.0)}), listed({a2_80924, Value((num(h4_80926) * 0.8))}), listed({add(a2_80924, Value((num(w_80925) * 0.14))), Value(0.0)})}), ({ const Value t191074 = q2_80927; ({ const Value t191075[] = {Value(function(w13277, "", 1, {}, 2))}; invoke(t191074, NM(16), SITE(120807), t191075, uint32_t(1)); }); }), Value(false)}; invoke(t191072, NM(562), SITE(120808), t191073, uint32_t(3)); }); });
return undefined;
}
// yoga 95121
Value w13298(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81048 = c[0]; Value q2_81049 = c[1]; Value T6_81050 = c[2]; 
if ((less(get(get(K2_81048, NM(501), SITE(121019)), NM(489), SITE(121020)), Value(0.1), 1) || !truthy(({ const Value t191378[] = {K2_81048}; call(G.day7_3003, undefined, t191378, uint32_t(1)); })))) {
return undefined;
}
Value P15_81051 = f477(K2_81048, T6_81050, undefined);
{ double e_81052 = 0.0;
for (; (e_81052 < 3.0); (e_81052 = (e_81052 + 1.0))) {
{
(void)({ const Value t191380 = P15_81051; ({ const Value t191381[] = {Value(((-3.6) + (e_81052 * 2.6))), Value(0.0), Value(1.8), Value(0.06), ({ Value t191382 = listed({listed({Value(190.0), Value(90.0), Value(120.0)}), listed({Value(80.0), Value(130.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(80.0)})}); element(t191382, e_81052); }), Value(false)}; invoke(t191380, NM(476), SITE(121021), t191381, uint32_t(6)); }); });
(void)({ const Value t191383[] = {K2_81048, q2_81049, Value(((-2.7) + (e_81052 * 2.6))), made(SHAPE(56), {({ Value t191385 = listed({TX(1489), TX(691), TX(12886)}); element(t191385, Jmod(({ double t191384 = e_81052; (t191384 + std::fabs(num(get(q2_81049, NM(495), SITE(121022))))); }), 3.0)); }), Value(1.0)}), Value(e_81052)}; call(G.doer_3006, undefined, t191383, uint32_t(5)); });
}
} }
return undefined;
}
// busker 95339
Value w13322(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81177 = c[0]; Value q2_81178 = c[1]; Value T6_81179 = c[2]; 
if (less(get(get(K2_81177, NM(501), SITE(121183)), NM(489), SITE(121184)), Value(0.3), 1)) {
return undefined;
}
Value P15_81180 = f477(K2_81177, T6_81179, undefined);
(void)({ const Value t191646[] = {K2_81177, q2_81178, Value(0.0), made(SHAPE(1909), {Value(1.0), TX(1076), Value(2.0), TX(12503)})}; call(G.one7_3004, undefined, t191646, uint32_t(4)); });
(void)({ const Value t191647 = P15_81180; ({ const Value t191648[] = {Value(0.28), Value(1.05), Value(0.3), Value(0.2), listed({Value(196.0), Value(130.0), Value(70.0)})}; invoke(t191647, NM(564), SITE(121185), t191648, uint32_t(5)); }); });
(void)({ const Value t191649 = P15_81180; ({ const Value t191650[] = {listed({listed({listed({Value(0.5), Value(1.1)}), listed({Value(1.1), Value(1.45)})})}), listed({Value(110.0), Value(76.0), Value(52.0)}), Value(1.6)}; invoke(t191649, NM(210), SITE(121186), t191650, uint32_t(3)); }); });
(void)({ const Value t191651 = P15_81180; ({ const Value t191652[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.9), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t191651, NM(476), SITE(121187), t191652, uint32_t(5)); }); });
(void)({ const Value t191653 = P15_81180; ({ const Value t191654[] = {listed({listed({Value(1.0), Value(0.1)}), listed({Value(1.2), Value(0.35)}), listed({Value(2.2), Value(0.35)}), listed({Value(2.4), Value(0.1)})}), listed({Value(90.0), Value(60.0), Value(44.0)})}; invoke(t191653, NM(562), SITE(121188), t191654, uint32_t(2)); }); });
{ double e_81181 = 0.0;
for (; (e_81181 < 3.0); (e_81181 = (e_81181 + 1.0))) {
(void)({ const Value t191656[] = {K2_81177, q2_81178, Value((3.0 + (e_81181 * 1.0))), made(SHAPE(276), {Value((-1.0)), ((e_81181 == 1.0) ? TX(1074) : ({ 0.0; undefined; }))}), Value((1.0 + e_81181))}; call(G.one7_3004, undefined, t191656, uint32_t(5)); });
} }
return undefined;
}
// flyfisher 95596
Value w13350(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81329 = c[0]; Value q2_81330 = c[1]; Value T6_81331 = c[2]; 
Value P15_81332 = f477(K2_81329, T6_81331, undefined); double u_81333 = std::sin((num(get(K2_81329, NM(502), SITE(121449))) * 1.6)); Value l_81334 = Value(array());
(void)({ const Value t192075[] = {K2_81329, P15_81332, Value((-7.0)), Value(7.0), get(q2_81330, NM(495), SITE(121450))}; call(G.creek_3007, undefined, t192075, uint32_t(5)); });
(void)({ const Value t192076[] = {K2_81329, q2_81330, Value(0.0), made(SHAPE(1971), {TX(1076), Value(1.0), Value(2.0), TX(749), TX(12923)})}; call(G.one7_3004, undefined, t192076, uint32_t(4)); });
(void)({ const Value t192077 = P15_81332; ({ const Value t192078[] = {listed({listed({listed({Value(0.35), Value(1.1)}), listed({Value((1.0 + (0.5 * u_81333))), Value(3.4)})})}), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.9)}; invoke(t192077, NM(210), SITE(121451), t192078, uint32_t(3)); }); });
{ double e_81335 = 0.0;
for (; (e_81335 <= 10.0); (e_81335 = (e_81335 + 1.0))) {
(void)({ const Value t192080 = l_81334; ({ const Value t192081[] = {listed({Value(((1.0 + (0.5 * u_81333)) + ((e_81335 * 0.55) * ((u_81333 > 0.0) ? 1.0 : (-0.7))))), Value(({ double t192082 = (3.4 + ((0.7 * std::sin((e_81335 * 0.5))) * u_81333)); (t192082 - (e_81335 * 0.02)); }))})}; invoke(t192080, NM(2), SITE(121452), t192081, uint32_t(1)); }); });
} }
(void)({ const Value t192083 = P15_81332; ({ const Value t192084[] = {listed({l_81334}), listed({Value(226.0), Value(226.0), Value(180.0)}), Value(0.7)}; invoke(t192083, NM(210), SITE(121453), t192084, uint32_t(3)); }); });
return undefined;
}
// maize 97656
Value w13550(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194461[] = {Value(5.0), G.maize_3069}; call(G.set6_3053, undefined, t194461, uint32_t(2)); });
}
// gnus 98004
Value w13587(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82571 = c[0]; Value q2_82572 = c[1]; Value T6_82573 = c[2]; 
(void)({ Value t194675 = (less(({ const Value t194672 = T6_82573; ({ const Value t194673[] = {Value(2.0)}; invoke(t194672, NM(61), SITE(122890), t194673, uint32_t(1)); }); }), Value(0.4), 0) ? listed({TX(13031), TX(13031), TX(1792)}) : TX(13031)); f2981(K2_82571, q2_82572, T6_82573, t194675, ({ const Value t194674[] = {T6_82573, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_3098, undefined, t194674, uint32_t(4)); }), 34.0, undefined); });
return undefined;
}
// each 98026
Value w13598(const Call& c) { (void)c;     Value j_82598 = c[0]; Value r4_82599 = c[1]; 
return made(SHAPE(2028), {Value(!(Jmod(num(j_82598), 5.0) == 0.0))});
}
// sandtown 99278
Value w13757(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83471 = c[0]; Value i_83472 = c[1]; Value T6_83473 = c[2]; 
if (!truthy(({ const Value t197376[] = {K2_83471, i_83472, Value((-40.0)), Value(40.0)}; call(G.wide2_3118, undefined, t197376, uint32_t(4)); }))) {
return undefined;
}
Value sandc_83474 = ({ const Value t197377 = K2_83471; ({ const Value t197378[] = {({ const Value t197379 = K2_83471; ({ const Value t197380[] = {get(i_83472, NM(493), SITE(124690)), ({ const Value t197381 = get(K2_83471, NM(207), SITE(124691)); ({ const Value t197382[] = {listed({Value(212.0), Value(162.0), Value(118.0)})}; invoke(t197381, NM(193), SITE(124692), t197382, uint32_t(1)); }); })}; invoke(t197379, NM(372), SITE(124693), t197380, uint32_t(2)); }); })}; invoke(t197377, NM(555), SITE(124694), t197378, uint32_t(1)); }); });
{ double e_83475 = 0.0;
for (; (e_83475 < 4.0); (e_83475 = (e_83475 + 1.0))) {
{
Value P15_83476 = ({ const Value t197384[] = {K2_83471, i_83472, T6_83473, Value(((-30.0) + (e_83475 * 17.0)))}; call(G.at9_3117, undefined, t197384, uint32_t(4)); }); double up6_83477 = Jmod(e_83475, 2.0); double w_83478 = (9.0 + (3.0 * num(({ const Value t197385 = T6_83473; ({ const Value t197386[] = {Value(e_83475)}; invoke(t197385, NM(61), SITE(124695), t197386, uint32_t(1)); }); })))); double h4_83479 = (3.6 + (up6_83477 * 3.2)); Value wall6_83480 = ({ const Value t197387 = T6_83473; ({ const Value t197388[] = {({ Value t197389 = listed({listed({Value(214.0), Value(184.0), Value(146.0)}), listed({Value(196.0), Value(168.0), Value(140.0)}), listed({Value(220.0), Value(200.0), Value(168.0)}), listed({Value(204.0), Value(160.0), Value(128.0)})}); element(t197389, e_83475); })}; invoke(t197387, NM(559), SITE(124696), t197388, uint32_t(1)); }); });
(void)({ const Value t197390 = P15_83476; ({ const Value t197391[] = {Value(0.0), Value(0.0), Value(w_83478), Value(h4_83479), wall6_83480}; invoke(t197390, NM(476), SITE(124697), t197391, uint32_t(5)); }); });
(void)({ const Value t197392 = P15_83476; ({ const Value t197393[] = {listed({listed({Value((-0.4)), Value(h4_83479)}), listed({Value((w_83478 * 0.24)), Value((h4_83479 + 2.4))}), listed({Value((w_83478 * 0.5)), Value((h4_83479 + 2.2))}), listed({Value((w_83478 * 0.56)), Value((h4_83479 + 1.1))}), listed({Value((w_83478 * 0.7)), Value((h4_83479 + 2.3))}), listed({Value((w_83478 + 0.4)), Value(h4_83479)})}), ({ const Value t197394 = T6_83473; ({ const Value t197395[] = {listed({Value(140.0), Value(96.0), Value(80.0)})}; invoke(t197394, NM(559), SITE(124698), t197395, uint32_t(1)); }); })}; invoke(t197392, NM(562), SITE(124699), t197393, uint32_t(2)); }); });
{ double q2_83482 = 0.0;
for (; (q2_83482 < 3.0); (q2_83482 = (q2_83482 + 1.0))) {
{ double u_83483 = 0.0;
for (; (u_83483 <= up6_83477); (u_83483 = (u_83483 + 1.0))) {
(void)({ const Value t197398 = P15_83476; ({ const Value t197399[] = {Value((w_83478 * (0.12 + (0.3 * q2_83482)))), Value((1.2 + (u_83483 * 3.2))), Value(1.1), Value(1.6), ({ const Value t197400 = T6_83473; ({ const Value t197401[] = {listed({Value(54.0), Value(46.0), Value(46.0)})}; invoke(t197400, NM(559), SITE(124700), t197401, uint32_t(1)); }); })}; invoke(t197398, NM(476), SITE(124701), t197399, uint32_t(5)); }); });
} }
} }
Value l_83481 = listed({listed({Value((-3.0)), Value((-0.2))})});
{ double q2_83484 = 0.0;
for (; (q2_83484 <= 10.0); (q2_83484 = (q2_83484 + 1.0))) {
(void)({ const Value t197403 = l_83481; ({ const Value t197404[] = {listed({Value(((-3.0) + ((q2_83484 * (w_83478 + 5.0)) / 10.0))), Value(Jmax(0.0, ({ double t197409 = ({ double t197407 = (1.2 + (1.3 * num(({ const Value t197405 = T6_83473; ({ const Value t197406[] = {Value((e_83475 + 20.0))}; invoke(t197405, NM(61), SITE(124702), t197406, uint32_t(1)); }); })))); (t197407 * Jpow(std::sin(((q2_83484 / 10.0) * M_PI)), 0.8)); }); (t197409 * (0.7 + (0.5 * std::sin(({ double t197408 = (q2_83484 * 0.9); (t197408 + e_83475); }))))); })))})}; invoke(t197403, NM(2), SITE(124703), t197404, uint32_t(1)); }); });
} }
(void)({ const Value t197410 = l_83481; ({ const Value t197411[] = {listed({Value((w_83478 + 2.0)), Value((-0.2))})}; invoke(t197410, NM(2), SITE(124704), t197411, uint32_t(1)); }); });
(void)({ const Value t197412 = P15_83476; ({ const Value t197413[] = {l_83481, sandc_83474, Value(false)}; invoke(t197412, NM(562), SITE(124705), t197413, uint32_t(3)); }); });
}
} }
return undefined;
}
// sail2 102090
Value f13999(double a2_84685, double h4_84686, double w_84687, Value P15_84683, Value T6_84672, double m3_84682, Value css12_84675) { Globals& G = *now_; 
(void)({ const Value t200508 = P15_84683; ({ const Value t200509[] = {listed({listed({Value((a2_84685 - (w_84687 * 0.5))), Value(4.0)}), listed({Value((a2_84685 - (w_84687 * 0.62))), Value((h4_84686 * 0.6)), Value((a2_84685 - (w_84687 * 0.3))), Value(h4_84686)}), listed({Value((a2_84685 + (w_84687 * 0.2))), Value((h4_84686 + 1.6))}), listed({Value((a2_84685 + (w_84687 * 0.72))), Value((h4_84686 * 0.55)), Value((a2_84685 + (w_84687 * 0.52))), Value(4.2)})}), ({ const Value t200510 = T6_84672; ({ const Value t200511[] = {listed({Value(172.0), Value(98.0), Value(58.0)})}; invoke(t200510, NM(559), SITE(126529), t200511, uint32_t(1)); }); })}; invoke(t200508, NM(747), SITE(126530), t200509, uint32_t(2)); }); });
if ((m3_84682 > 0.8)) {
(void)({ const Value t200512 = P15_84683; ({ const Value t200513[] = {({ const Value t200514 = listed({Value(0.3), Value(0.48), Value(0.66), Value(0.84)}); ({ const Value t200515[] = {Value(function(w14000, "", 1, {Value(a2_84685), Value(w_84687), Value(h4_84686)}, 2))}; invoke(t200514, NM(16), SITE(126531), t200515, uint32_t(1)); }); }), ({ const Value t200516[] = {G.BLACK12_3166, Value(0.3)}; call(css12_84675, undefined, t200516, uint32_t(2)); }), Value(0.7)}; invoke(t200512, NM(210), SITE(126532), t200513, uint32_t(3)); }); });
}
return undefined;
}
// function 102276
Value w14013(const Call& c) { (void)c;   const double a2_84810 = num(c.fn->held_()[0]); const double h4_84811 = num(c.fn->held_()[1]);  Value __84813 = c[0]; Value e_84814 = c[1]; 
return listed({listed({Value((a2_84810 - 12.0)), Value(((h4_84811 * num(e_84814)) / 7.0))}), listed({Value((a2_84810 + 12.0)), Value(((h4_84811 * num(e_84814)) / 7.0))})});
}
// angler 102687
Value w14047(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85125 = c[0]; Value q2_85126 = c[1]; Value T6_85127 = c[2]; 
double n3_85128 = (1.0 + double(i32((num(({ const Value t201839 = T6_85127; ({ const Value t201840[] = {Value(1.0)}; invoke(t201839, NM(61), SITE(127423), t201840, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value z_85129 = ({ const Value t201841[] = {q2_85126, get(K2_85125, NM(104), SITE(127424))}; call(G.bank4_3226, undefined, t201841, uint32_t(2)); }); bool wet7_85130 = less(({ const Value t201842 = get(K2_85125, NM(104), SITE(127425)); ({ const Value t201843[] = {add(get(q2_85126, NM(103), SITE(127426)), Value(5.0)), add(z_85129, Value(30.0))}; invoke(t201842, NM(81), SITE(127427), t201843, uint32_t(2)); }); }), Value(3.0), 0); const Value t201845 = listOf(({ const Value t201844[] = {K2_85125, get(q2_85126, NM(103), SITE(127428)), z_85129}; call(G.foot4_3225, undefined, t201844, uint32_t(3)); })); Value x_85131 = element(t201845, 0.0); Value y_85132 = element(t201845, 1.0); Value m3_85133 = element(t201845, 2.0); Value P15_85134 = ({ const Value t201846[] = {K2_85125, x_85131, y_85132, m3_85133, get(T6_85127, NM(190), SITE(127429))}; call(G.pen5_3174, undefined, t201846, uint32_t(5)); });
if (!wet7_85130) {
return undefined;
}
{ double j_85135 = 0.0;
for (; (j_85135 < n3_85128); (j_85135 = (j_85135 + 1.0))) {
{
(void)({ const Value t201848[] = {K2_85125, ({ Value t201849 = get(q2_85126, NM(103), SITE(127430)); add(t201849, Value((j_85135 * 5.0))); }), z_85129, ({ Value t201850 = get(q2_85126, NM(495), SITE(127431)); add(t201850, Value(j_85135)); }), made(SHAPE(56), {TX(1320), Value(1.0)})}; call(G.farmer_3227, undefined, t201848, uint32_t(5)); });
double w_85136 = (0.08 * std::sin(({ double t201851 = (num(get(K2_85125, NM(502), SITE(127432))) * 0.9); (t201851 + j_85135); })));
(void)({ const Value t201852 = P15_85134; ({ const Value t201853[] = {listed({listed({Value(((j_85135 * 5.0) + 0.4)), Value(0.9)}), listed({Value(((j_85135 * 5.0) + 2.0)), Value(2.1), Value(((j_85135 * 5.0) + 3.8)), Value((2.4 + w_85136))})}), null, get(T6_85127, NM(190), SITE(127433))}; invoke(t201852, NM(747), SITE(127434), t201853, uint32_t(3)); }); });
(void)({ const Value t201854 = P15_85134; ({ const Value t201855[] = {listed({listed({listed({Value(((j_85135 * 5.0) + 3.8)), Value((2.4 + w_85136))}), listed({Value(((j_85135 * 5.0) + 4.0)), Value(0.5)})})}), ({ const Value t201856 = K2_85125; ({ const Value t201857[] = {get(K2_85125, NM(49), SITE(127435)), Value(0.4)}; invoke(t201856, NM(555), SITE(127436), t201857, uint32_t(2)); }); }), Value(0.6)}; invoke(t201854, NM(210), SITE(127437), t201855, uint32_t(3)); }); });
}
} }
(void)({ const Value t201858 = P15_85134; ({ const Value t201859[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(0.4)}), listed({Value((-1.1)), Value(0.4)}), listed({Value((-1.2)), Value(0.0)})}), ({ const Value t201860 = T6_85127; ({ const Value t201861[] = {listed({Value(80.0), Value(126.0), Value(164.0)})}; invoke(t201860, NM(204), SITE(127438), t201861, uint32_t(1)); }); })}; invoke(t201858, NM(562), SITE(127439), t201859, uint32_t(2)); }); });
return undefined;
}
// barber 102858
Value w14060(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85255 = c[0]; Value q2_85256 = c[1]; Value T6_85257 = c[2]; 
Value P15_85258 = ({ const Value t202150[] = {K2_85255, get(T6_85257, NM(7), SITE(127678)), get(T6_85257, NM(8), SITE(127679)), get(T6_85257, NM(302), SITE(127680)), get(T6_85257, NM(190), SITE(127681))}; call(G.pen5_3174, undefined, t202150, uint32_t(5)); }); Value f3_85259 = get(T6_85257, NM(204), SITE(127682));
(void)({ const Value t202151 = P15_85258; ({ const Value t202152[] = {Value((-1.6)), Value(0.0), Value(3.4), Value(2.3), ({ const Value t202153[] = {listed({Value(206.0), Value(182.0), Value(132.0)})}; call(f3_85259, undefined, t202153, uint32_t(1)); })}; invoke(t202151, NM(476), SITE(127683), t202152, uint32_t(5)); }); });
(void)({ const Value t202154 = P15_85258; ({ const Value t202155[] = {Value(0.9), Value(1.1), Value(0.5), Value(0.7), ({ const Value t202156 = K2_85255; ({ const Value t202157[] = {({ const Value t202158 = K2_85255; ({ const Value t202159[] = {get(get(K2_85255, NM(207), SITE(127684)), NM(579), SITE(127685)), G.WHITE14_3164, Value(0.3)}; invoke(t202158, NM(556), SITE(127686), t202159, uint32_t(3)); }); })}; invoke(t202156, NM(555), SITE(127687), t202157, uint32_t(1)); }); })}; invoke(t202154, NM(476), SITE(127688), t202155, uint32_t(5)); }); });
(void)({ const Value t202160[] = {K2_85255, P15_85258, Value((-1.9)), Value(4.0), Value(2.5), ({ const Value t202161[] = {listed({Value(80.0), Value(124.0), Value(150.0)})}; call(f3_85259, undefined, t202161, uint32_t(1)); })}; call(G.tarp2_3238, undefined, t202160, uint32_t(6)); });
(void)({ const Value t202162 = P15_85258; ({ const Value t202163[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.5), ({ const Value t202164[] = {listed({Value(120.0), Value(60.0), Value(50.0)})}; call(f3_85259, undefined, t202164, uint32_t(1)); })}; invoke(t202162, NM(476), SITE(127689), t202163, uint32_t(5)); }); });
(void)({ const Value t202165 = K2_85255; ({ const Value t202166[] = {get(q2_85256, NM(103), SITE(127690)), get(q2_85256, NM(493), SITE(127691)), ({ Obj* t202167 = object(4); copyInto(t202167, ({ const Value t202168 = K2_85255; ({ const Value t202169[] = {get(q2_85256, NM(495), SITE(127692))}; invoke(t202168, NM(631), SITE(127693), t202169, uint32_t(1)); }); })); t202167->put(NM(361), TX(1320)); t202167->put(NM(370), Value(1.0)); t202167->put(NM(460), TX(13167)); Value{t202167}; })}; invoke(t202165, NM(505), SITE(127694), t202166, uint32_t(3)); }); });
(void)({ const Value t202170 = K2_85255; ({ const Value t202171[] = {Value((num(get(q2_85256, NM(103), SITE(127695))) - 0.62)), get(q2_85256, NM(493), SITE(127696)), ({ Obj* t202172 = object(3); copyInto(t202172, ({ const Value t202173 = K2_85255; ({ const Value t202174[] = {add(get(q2_85256, NM(495), SITE(127697)), Value(1.0))}; invoke(t202173, NM(631), SITE(127698), t202174, uint32_t(1)); }); })); t202172->put(NM(361), TX(530)); t202172->put(NM(370), Value(1.0)); Value{t202172}; })}; invoke(t202170, NM(505), SITE(127699), t202171, uint32_t(3)); }); });
return undefined;
}
// tinlake 104470
Value w14150(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85847 = c[0]; Value i_85848 = c[1]; Value T6_85849 = c[2]; 
const Value t203943 = K2_85847; needObject(t203943); Value c2_85850 = get(t203943, NM(186), SITE(128735)); Value L5_85851 = get(t203943, NM(207), SITE(128736)); Value css12_85852 = get(t203943, NM(555), SITE(128737)); Value mixc18_85853 = get(t203943, NM(556), SITE(128738)); const Value t203944 = T6_85849; needObject(t203944); Value r4_85854 = get(t203944, NM(61), SITE(128739)); Value X_85855 = get(i_85848, NM(103), SITE(128740)); double zf_85856 = 118.0; double zn_85857 = 57.0; Value H7_85858 = ({ const Value t203945 = get(K2_85847, NM(104), SITE(128741)); ({ const Value t203946[] = {X_85855, Value(72.0)}; invoke(t203945, NM(81), SITE(128742), t203946, uint32_t(2)); }); }); Value sd_85859 = get(get(K2_85847, NM(500), SITE(128743)), NM(492), SITE(128744)); Value pale2_85862 = ({ const Value t203947 = T6_85849; ({ const Value t203948[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t203947, NM(559), SITE(128745), t203948, uint32_t(1)); }); }); Value y02_85863 = element(f14151(0.0, Value(zf_85856), K2_85847, X_85855, H7_85858), 1.0); Value y12_85864 = element(f14151(0.0, Value(zn_85857), K2_85847, X_85855, H7_85858), 1.0); double m3_85865 = ({ Value t203949 = get(K2_85847, NM(116), SITE(128746)); (num(t203949) / num(add(Value(zf_85856), get(K2_85847, NM(587), SITE(128747))))); });
{
Value Q6_85881 = ({ const Value t203950[] = {K2_85847, ({ const Value t203951 = K2_85847; ({ const Value t203952[] = {X_85855, Value(zf_85856)}; invoke(t203951, NM(592), SITE(128748), t203952, uint32_t(2)); }); }), y02_85863, Value(m3_85865), get(T6_85849, NM(49), SITE(128749))}; call(G.pen5_3174, undefined, t203950, uint32_t(5)); });
(void)({ const double t203953 = 0.8; set(c2_85850, NM(290), Value(t203953), SITE(128750)); t203953; });
for (Walk t203954(listed({listed({Value((-46.0)), Value(15.0), Value(6.0)}), listed({Value((-26.0)), Value(19.0), Value(9.5)}), listed({Value((-2.0)), Value(14.0), Value(5.0)}), listed({Value(23.0), Value(21.0), Value(8.5)}), listed({Value(45.0), Value(14.0), Value(5.0)})})); t203954.next();) { const Value t203955 = listOf(t203954.now()); Value a2_85882 = element(t203955, 0.0); Value w_85883 = element(t203955, 1.0); Value h4_85884 = element(t203955, 2.0);
{
double h1_85885 = (num(h4_85884) * (0.7 + (0.5 * num(({ const Value t203956[] = {add(a2_85882, Value(90.0))}; call(r4_85854, undefined, t203956, uint32_t(1)); })))));
(void)({ const Value t203957 = Q6_85881; ({ const Value t203958[] = {listed({listed({Value((num(a2_85882) - num(w_85883))), Value((-1.0))}), listed({Value((num(a2_85882) - (num(w_85883) * 0.3))), Value((h1_85885 * 0.8))}), listed({a2_85882, Value(h1_85885)}), listed({add(a2_85882, Value((num(w_85883) * 0.4))), Value((h1_85885 * 0.7))}), listed({add(a2_85882, w_85883), Value((-1.0))})}), pale2_85862}; invoke(t203957, NM(562), SITE(128751), t203958, uint32_t(2)); }); });
(void)({ const Value t203959 = Q6_85881; ({ const Value t203960[] = {listed({listed({a2_85882, Value(h1_85885)}), listed({add(a2_85882, Value((num(w_85883) * 0.4))), Value((h1_85885 * 0.7))}), listed({add(a2_85882, w_85883), Value((-1.0))}), listed({add(a2_85882, Value((num(w_85883) * 0.3))), Value((-1.0))}), listed({add(a2_85882, Value((num(w_85883) * 0.16))), Value((h1_85885 * 0.5))})}), ({ const Value t203961[] = {K2_85847, Value(0.1)}; call(G.shade7_3255, undefined, t203961, uint32_t(2)); }), Value(false)}; invoke(t203959, NM(562), SITE(128752), t203960, uint32_t(3)); }); });
(void)({ const Value t203962 = Q6_85881; ({ const Value t203963[] = {listed({listed({listed({Value((num(a2_85882) - (num(w_85883) * 0.2))), Value((h1_85885 * 0.7))}), listed({Value((num(a2_85882) - (num(w_85883) * 0.4))), Value((h1_85885 * 0.2))})}), listed({listed({add(a2_85882, Value((num(w_85883) * 0.1))), Value((h1_85885 * 0.75))}), listed({a2_85882, Value((h1_85885 * 0.25))})})}), ({ const Value t203964[] = {K2_85847, Value(0.16)}; call(G.shade7_3255, undefined, t203964, uint32_t(2)); }), Value(0.7)}; invoke(t203962, NM(210), SITE(128753), t203963, uint32_t(3)); }); });
}
}
}
(void)f14152(1.1, c2_85850, sd_85859, i_85848, zn_85857, zf_85856, K2_85847, X_85855, H7_85858);
(void)({ const Value t203965 = pale2_85862; set(c2_85850, NM(27), t203965, SITE(128754)); t203965; });
(void)({ const Value t203966 = c2_85850; invoke(t203966, NM(204), SITE(128755), nullptr, uint32_t(0)); });
(void)f14152(1.0, c2_85850, sd_85859, i_85848, zn_85857, zf_85856, K2_85847, X_85855, H7_85858);
Value g_85866 = ({ const Value t203967 = c2_85850; ({ const Value t203968[] = {Value(0.0), y02_85863, Value(0.0), y12_85864}; invoke(t203967, NM(301), SITE(128756), t203968, uint32_t(4)); }); }); Value deep4_85867 = ({ const Value t203969[] = {({ const Value t203970 = L5_85851; ({ const Value t203971[] = {listed({Value(58.0), Value(178.0), Value(176.0)})}; invoke(t203970, NM(193), SITE(128757), t203971, uint32_t(1)); }); }), get(L5_85851, NM(104), SITE(128758)), Value((0.1 + (0.6 * (1.0 - num(get(L5_85851, NM(576), SITE(128759)))))))}; call(mixc18_85853, undefined, t203969, uint32_t(3)); });
(void)({ const Value t203972 = g_85866; ({ const Value t203973[] = {Value(0.0), ({ const Value t203974[] = {({ const Value t203975[] = {deep4_85867, get(L5_85851, NM(579), SITE(128760)), Value(0.4)}; call(mixc18_85853, undefined, t203975, uint32_t(3)); })}; call(css12_85852, undefined, t203974, uint32_t(1)); })}; invoke(t203972, NM(45), SITE(128761), t203973, uint32_t(2)); }); });
(void)({ const Value t203976 = g_85866; ({ const Value t203977[] = {Value(1.0), ({ const Value t203978[] = {deep4_85867}; call(css12_85852, undefined, t203978, uint32_t(1)); })}; invoke(t203976, NM(45), SITE(128762), t203977, uint32_t(2)); }); });
(void)({ const Value t203979 = g_85866; set(c2_85850, NM(27), t203979, SITE(128763)); t203979; });
(void)({ const Value t203980 = c2_85850; invoke(t203980, NM(204), SITE(128764), nullptr, uint32_t(0)); });
(void)({ const Value t203982 = ({ const Value t203981[] = {get(K2_85847, NM(49), SITE(128765)), Value(0.4)}; call(css12_85852, undefined, t203981, uint32_t(2)); }); set(c2_85850, NM(289), t203982, SITE(128766)); t203982; });
(void)({ const Value t203983 = c2_85850; invoke(t203983, NM(291), SITE(128767), nullptr, uint32_t(0)); });
{ double e_85886 = 0.0;
for (; (e_85886 < 14.0); (e_85886 = (e_85886 + 1.0))) {
{
const Value t203989 = listOf(({ double t203988 = ((num(({ const Value t203985[] = {Value(e_85886)}; call(r4_85854, undefined, t203985, uint32_t(1)); })) - 0.5) * 80.0); f14151(t203988, ({ const Value t203986[] = {Value((zn_85857 + 9.0)), Value((zf_85856 - 16.0)), ({ const Value t203987[] = {Value((e_85886 + 10.0))}; call(r4_85854, undefined, t203987, uint32_t(1)); })}; call(G.mix3_265, undefined, t203986, uint32_t(3)); }), K2_85847, X_85855, H7_85858); })); Value px4_85887 = element(t203989, 0.0); Value py3_85888 = element(t203989, 1.0);
(void)({ const Value t203992 = ({ const Value t203990[] = {({ const Value t203991[] = {get(L5_85851, NM(49), SITE(128768)), G.WHITE15_3250, Value((0.5 * num(get(L5_85851, NM(576), SITE(128769)))))}; call(mixc18_85853, undefined, t203991, uint32_t(3)); }), Value(0.34)}; call(css12_85852, undefined, t203990, uint32_t(2)); }); set(c2_85850, NM(27), t203992, SITE(128770)); t203992; });
(void)({ const Value t203993 = c2_85850; ({ const Value t203994[] = {add(px4_85887, Value((2.0 * std::sin(({ double t203995 = (num(get(K2_85847, NM(502), SITE(128771))) * 0.6); (t203995 + e_85886); }))))), py3_85888, Value((6.0 + (9.0 * num(({ const Value t203996[] = {Value((e_85886 + 20.0))}; call(r4_85854, undefined, t203996, uint32_t(1)); }))))), Value(0.9)}; invoke(t203993, NM(46), SITE(128772), t203994, uint32_t(4)); }); });
}
} }
double zz_85868 = 84.0; const Value t203998 = listOf(f14151(((num(({ const Value t203997[] = {Value(30.0)}; call(r4_85854, undefined, t203997, uint32_t(1)); })) - 0.5) * 56.0), Value(zz_85868), K2_85847, X_85855, H7_85858)); Value px3_85869 = element(t203998, 0.0); Value py2_85870 = element(t203998, 1.0); Value P15_85871 = ({ const Value t203999[] = {K2_85847, px3_85869, py2_85870, Value(({ Value t204000 = get(K2_85847, NM(116), SITE(128773)); (num(t204000) / num(add(Value(zz_85868), get(K2_85847, NM(587), SITE(128774))))); })), get(T6_85849, NM(49), SITE(128775)), Value((less(({ const Value t204001[] = {Value(31.0)}; call(r4_85854, undefined, t204001, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t203999, uint32_t(6)); }); Value rust2_85872 = ({ const Value t204002 = T6_85849; ({ const Value t204003[] = {listed({Value(156.0), Value(96.0), Value(70.0)})}; invoke(t204002, NM(559), SITE(128776), t204003, uint32_t(1)); }); });
(void)({ const Value t204004[] = {K2_85847, px3_85869, py2_85870, Value((10.0 * num(get(P15_85871, NM(302), SITE(128777))))), Value((1.6 * num(get(P15_85871, NM(302), SITE(128778)))))}; call(G.mirrorOf_3231, undefined, t204004, uint32_t(5)); });
(void)({ const Value t204005 = P15_85871; ({ const Value t204006[] = {Value((-9.0)), Value((-0.2)), Value(18.0), Value(1.5), rust2_85872}; invoke(t204005, NM(476), SITE(128779), t204006, uint32_t(5)); }); });
(void)({ const Value t204007 = P15_85871; ({ const Value t204008[] = {Value((-6.0)), Value(1.3), Value(10.0), Value(5.0), ({ const Value t204009 = T6_85849; ({ const Value t204010[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t204009, NM(559), SITE(128780), t204010, uint32_t(1)); }); })}; invoke(t204007, NM(476), SITE(128781), t204008, uint32_t(5)); }); });
(void)({ const Value t204011 = P15_85871; ({ const Value t204012[] = {listed({listed({Value((-6.7)), Value(6.2)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(4.7), Value(6.2)})}), rust2_85872}; invoke(t204011, NM(562), SITE(128782), t204012, uint32_t(2)); }); });
(void)({ const Value t204013 = P15_85871; ({ const Value t204014[] = {listed({listed({listed({Value(6.4), Value(1.3)}), listed({Value(12.4), Value(7.6)}), listed({Value(5.0), Value(5.4)})}), listed({listed({Value(6.4), Value(1.3)}), listed({Value(5.0), Value(7.2)})}), listed({listed({Value(12.4), Value(7.6)}), listed({Value(13.8), Value((-0.2))})}), listed({listed({Value((-6.0)), Value(4.0)}), listed({Value((-12.0)), Value(6.8)}), listed({Value((-12.8)), Value(0.2)})})}), rust2_85872, Value(Jmax(1.1, (0.36 * num(get(P15_85871, NM(302), SITE(128783))))))}; invoke(t204013, NM(210), SITE(128784), t204014, uint32_t(3)); }); });
{ double e_85889 = 0.0;
for (; (e_85889 < 4.0); (e_85889 = (e_85889 + 1.0))) {
(void)({ const Value t204016 = P15_85871; ({ const Value t204017[] = {Value(((-5.0) + (e_85889 * 2.3))), Value(3.2), Value(1.2), Value(1.2), ({ const Value t204018[] = {K2_85847, Value(0.5)}; call(G.shade7_3255, undefined, t204018, uint32_t(2)); }), Value(false)}; invoke(t204016, NM(476), SITE(128785), t204017, uint32_t(6)); }); });
} }
if (less(get(L5_85851, NM(65), SITE(128786)), Value(0.01), 1)) {
(void)({ const Value t204019[] = {K2_85847, P15_85871, listed({listed({Value(0.0), Value(6.0)})}), G.WARM16_3251, Value(0.7), Value(2.0)}; call(G.lampRow_3234, undefined, t204019, uint32_t(6)); });
}
return undefined;
}
// lakes 105082
Value w14207(const Call& c) { (void)c;     Value sd_86295 = c[0]; Value X_86296 = c[1]; 
double G22_86297 = 8600.0; double i_86298 = std::floor((num(X_86296) / G22_86297));
return ({ const Value t205131 = ({ const Value t205129 = listed({Value((i_86298 - 1.0)), Value(i_86298), Value((i_86298 + 1.0))}); ({ const Value t205130[] = {Value(function(w14208, "", 1, {sd_86295}, 2))}; invoke(t205129, NM(70), SITE(129485), t205130, uint32_t(1)); }); }); ({ const Value t205132[] = {Value(function(w14209, "", 1, {sd_86295, Value(G22_86297)}, 2))}; invoke(t205131, NM(16), SITE(129486), t205132, uint32_t(1)); }); });
}
// rockart 106154
Value w14280(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86821 = c[0]; Value i_86822 = c[1]; Value T6_86823 = c[2]; 
const Value t206728 = T6_86823; needObject(t206728); Value r4_86824 = get(t206728, NM(61), SITE(130369)); Value P15_86825 = ({ const Value t206729[] = {K2_86821, T6_86823, ({ const Value t206730[] = {T6_86823}; call(G.flip2_3293, undefined, t206730, uint32_t(1)); }), Value(2.0)}; call(G.P02_3290, undefined, t206729, uint32_t(4)); }); Value st6_86826 = ({ const Value t206731 = T6_86823; ({ const Value t206732[] = {listed({Value(206.0), Value(172.0), Value(126.0)})}; invoke(t206731, NM(559), SITE(130370), t206732, uint32_t(1)); }); }); Value ochre_86827 = ({ const Value t206733 = T6_86823; ({ const Value t206734[] = {listed({Value(150.0), Value(70.0), Value(48.0)})}; invoke(t206733, NM(559), SITE(130371), t206734, uint32_t(1)); }); });
(void)({ const Value t206735 = P15_86825; ({ const Value t206736[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-22.0)), Value(5.0)}), listed({Value((-17.0)), Value(9.4)}), listed({Value((-8.0)), Value(12.0)}), listed({Value(3.0), Value(12.6)}), listed({Value(14.0), Value(10.8)}), listed({Value(21.0), Value(6.4)}), listed({Value(24.0), Value(0.0)})}), ({ const Value t206737 = T6_86823; ({ const Value t206738[] = {listed({Value(112.0), Value(121.0), Value(82.0)})}; invoke(t206737, NM(559), SITE(130372), t206738, uint32_t(1)); }); })}; invoke(t206735, NM(562), SITE(130373), t206736, uint32_t(2)); }); });
(void)({ const Value t206739 = P15_86825; ({ const Value t206740[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-19.0)), Value(4.4)}), listed({Value((-13.0)), Value(7.6)}), listed({Value((-2.0)), Value(9.0)}), listed({Value(10.0), Value(8.2)}), listed({Value(17.0), Value(5.0)}), listed({Value(18.0), Value(0.0)})}), st6_86826}; invoke(t206739, NM(562), SITE(130374), t206740, uint32_t(2)); }); });
(void)({ const Value t206741 = P15_86825; ({ const Value t206742[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(15.0), Value(0.0)})}), ({ const Value t206743 = T6_86823; ({ const Value t206744[] = {listed({Value(172.0), Value(134.0), Value(96.0)})}; invoke(t206743, NM(559), SITE(130375), t206744, uint32_t(1)); }); })}; invoke(t206741, NM(562), SITE(130376), t206742, uint32_t(2)); }); });
(void)({ const Value t206745 = P15_86825; ({ const Value t206746[] = {listed({listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(6.0), Value(4.3)}), listed({Value((-6.0)), Value(4.4)})}), ({ const Value t206747[] = {K2_86821, Value(0.4)}; call(G.shade8_3292, undefined, t206747, uint32_t(2)); }), Value(false)}; invoke(t206745, NM(562), SITE(130377), t206746, uint32_t(3)); }); });
{ double e_86828 = 0.0;
for (; (e_86828 < 4.0); (e_86828 = (e_86828 + 1.0))) {
{
double a2_86829 = ((-9.6) + (e_86828 * 4.4)); double y_86830 = (2.2 + (0.5 * num(({ const Value t206749[] = {Value(e_86828)}; call(r4_86824, undefined, t206749, uint32_t(1)); }))));
(void)({ const Value t206750 = P15_86825; ({ const Value t206751[] = {listed({listed({Value((a2_86829 - 1.0)), Value(y_86830)}), listed({Value((a2_86829 - 0.9)), Value((y_86830 + 0.7)), Value((0.0 + a2_86829)), Value((y_86830 + 0.7))}), listed({Value((a2_86829 + 0.7)), Value((y_86830 + 0.8)), Value((a2_86829 + 1.0)), Value((y_86830 + 1.2))}), listed({Value((a2_86829 + 1.4)), Value((y_86830 + 1.0)), Value((a2_86829 + 1.0)), Value((y_86830 + 0.8))}), listed({Value((a2_86829 + 0.8)), Value((y_86830 + 0.2)), Value((a2_86829 + 0.7)), Value(y_86830)})}), ochre_86827}; invoke(t206750, NM(747), SITE(130378), t206751, uint32_t(2)); }); });
(void)({ const Value t206752 = P15_86825; ({ const Value t206753[] = {listed({listed({listed({Value((a2_86829 - 0.8)), Value(y_86830)}), listed({Value((a2_86829 - 0.9)), Value((y_86830 - 0.8))})}), listed({listed({Value((a2_86829 - 0.6)), Value(y_86830)}), listed({Value((a2_86829 - 0.5)), Value((y_86830 - 0.8))})}), listed({listed({Value((a2_86829 + 0.5)), Value(y_86830)}), listed({Value((a2_86829 + 0.4)), Value((y_86830 - 0.8))})}), listed({listed({Value((a2_86829 + 0.7)), Value(y_86830)}), listed({Value((a2_86829 + 0.8)), Value((y_86830 - 0.8))})}), listed({listed({Value((a2_86829 + 1.1)), Value((y_86830 + 1.2))}), listed({Value((a2_86829 + 0.8)), Value((y_86830 + 1.7))})})}), ochre_86827, Value(Jmax(1.0, (0.1 * num(get(T6_86823, NM(302), SITE(130379))))))}; invoke(t206752, NM(210), SITE(130380), t206753, uint32_t(3)); }); });
}
} }
{ double e_86831 = 0.0;
for (; (e_86831 < 3.0); (e_86831 = (e_86831 + 1.0))) {
{
double a2_86832 = (9.0 + e_86831);
(void)({ const Value t206755 = P15_86825; ({ const Value t206756[] = {listed({listed({listed({Value(a2_86832), Value(1.2)}), listed({Value((a2_86832 + 0.2)), Value(1.9)}), listed({Value((a2_86832 + 0.5)), Value(1.2)})}), listed({listed({Value((a2_86832 + 0.2)), Value(1.9)}), listed({Value((a2_86832 + 0.3)), Value(2.6)})}), listed({listed({Value((a2_86832 - 0.3)), Value(2.2)}), listed({Value((a2_86832 + 0.9)), Value(2.4)})})}), ochre_86827, Value(Jmax(1.0, (0.1 * num(get(T6_86823, NM(302), SITE(130381))))))}; invoke(t206755, NM(210), SITE(130382), t206756, uint32_t(3)); }); });
}
} }
{ double e_86833 = 0.0;
for (; (e_86833 < 5.0); (e_86833 = (e_86833 + 1.0))) {
(void)({ const Value t206758 = P15_86825; ({ const Value t206759[] = {({ const Value t206760[] = {({ Value t206761 = get(i_86822, NM(492), SITE(130383)); add(t206761, Value(e_86833)); }), Value(((-21.0) + (e_86833 * 10.0))), Value(1.0), Value(2.0), Value(1.2), Value(11.0), Value(0.3)}; call(G.blob2_3187, undefined, t206760, uint32_t(7)); }), ({ const Value t206762 = T6_86823; ({ const Value t206763[] = {listed({Value(100.0), Value(115.0), Value(75.0)})}; invoke(t206762, NM(559), SITE(130384), t206763, uint32_t(1)); }); }), Value(false)}; invoke(t206758, NM(562), SITE(130385), t206759, uint32_t(3)); }); });
} }
if ((less(({ const Value t206764[] = {K2_86821, get(i_86822, NM(492), SITE(130386))}; call(G.day10_3080, undefined, t206764, uint32_t(2)); }), Value(0.4), 1) && less(get(T6_86823, NM(302), SITE(130387)), Value(3.0), 1))) {
{
(void)({ const Value t206765 = K2_86821; ({ const Value t206766[] = {Value(({ Value t206767 = get(i_86822, NM(103), SITE(130388)); (num(t206767) - (num(get(P15_86825, NM(370), SITE(130389))) * 13.0)); })), Value((num(get(i_86822, NM(493), SITE(130390))) - 1.4)), ({ Obj* t206768 = object(3); copyInto(t206768, ({ const Value t206769 = K2_86821; ({ const Value t206770[] = {get(i_86822, NM(492), SITE(130391))}; invoke(t206769, NM(631), SITE(130392), t206770, uint32_t(1)); }); })); t206768->put(NM(84), TX(1389)); t206768->put(NM(370), get(P15_86825, NM(370), SITE(130393))); Value{t206768}; })}; invoke(t206765, NM(505), SITE(130394), t206766, uint32_t(3)); }); });
(void)({ const Value t206771 = K2_86821; ({ const Value t206772[] = {Value(({ Value t206773 = get(i_86822, NM(103), SITE(130395)); (num(t206773) - (num(get(P15_86825, NM(370), SITE(130396))) * 14.6)); })), Value((num(get(i_86822, NM(493), SITE(130397))) - 1.4)), ({ Obj* t206774 = object(3); copyInto(t206774, ({ const Value t206775 = K2_86821; ({ const Value t206776[] = {add(get(i_86822, NM(492), SITE(130398)), Value(1.0))}; invoke(t206775, NM(631), SITE(130399), t206776, uint32_t(1)); }); })); t206774->put(NM(84), TX(511)); t206774->put(NM(370), get(P15_86825, NM(370), SITE(130400))); Value{t206774}; })}; invoke(t206771, NM(505), SITE(130401), t206772, uint32_t(3)); }); });
}
}
return undefined;
}
// dunes 106516
Value w14331(const Call& c) { Globals& G = *now_; (void)c;     Value X_87105 = c[0]; Value z_87106 = c[1]; Value base11_87107 = c[2]; Value k_87108 = c[3]; Value sd_87109 = c[4]; 
if (less(z_87106, Value(60.0), 0)) {
return base11_87107;
}
Value n3_87110 = ({ const Value t207448[] = {sd_87109, k_87108, X_87105, z_87106}; call(G.roll3_3333, undefined, t207448, uint32_t(4)); }); double W9_87111 = 410.0; double u_87112 = (({ double t207453 = ({ double t207451 = ({ double t207449 = (num(z_87106) * 0.86); (t207449 + (num(X_87105) * 0.62)); }); (t207451 + (60.0 * num(({ const Value t207450[] = {sd_87109, Value(612.0), Value((num(X_87105) / 900.0))}; call(G.noise_269, undefined, t207450, uint32_t(3)); })))); }); (t207453 + (46.0 * num(({ const Value t207452[] = {sd_87109, Value(613.0), Value((num(z_87106) / 700.0))}; call(G.noise_269, undefined, t207452, uint32_t(3)); })))); }) / W9_87111); double a2_87113 = (1.0 - std::fabs((((u_87112 - std::floor(u_87112)) * 2.0) - 1.0))); double tall2_87114 = (14.0 + (7.0 * num(({ const Value t207454[] = {sd_87109, Value(614.0), Value(((std::floor(u_87112) * 3.7) + (num(X_87105) / 5200.0)))}; call(G.noise_269, undefined, t207454, uint32_t(3)); })))); double far8_87115 = (less(z_87106, Value(4000.0), 1) ? 1.6 : 1.0);
return Value(({ double t207459 = (num(add(base11_87107, Value(({ double t207458 = ({ double t207457 = ((tall2_87114 * far8_87115) * num(({ const Value t207455[] = {z_87106, Value(60.0), Value(130.0)}; call(G.ease_267, undefined, t207455, uint32_t(3)); }))); (t207457 * num(({ const Value t207456[] = {Value(a2_87113), Value(0.16), Value(1.0)}; call(G.ease_267, undefined, t207456, uint32_t(3)); }))); }); (t207458 * (0.84 + (0.22 * num(n3_87110)))); })))) - 2.0); (t207459 + (less(z_87106, Value(9000.0), 1) ? (30.0 * num(n3_87110)) : 0.0)); }));
}
// snowline 107439
Value w14373(const Call& c) { Globals& G = *now_; (void)c;     Value d_87223 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t207554[] = {Value(std::fabs((Jmod(num(add(d_87223, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_267, undefined, t207554, uint32_t(3)); })))));
}
// function 108262
Value w14452(const Call& c) { (void)c;   const double x_87481 = num(c.fn->held_()[0]); const double y_87483 = num(c.fn->held_()[1]);  Value __87486 = c[0]; Value k_87487 = c[1]; 
return listed({listed({Value((x_87481 + (num(k_87487) * 0.52))), Value(y_87483)}), listed({Value((x_87481 + (num(k_87487) * 0.52))), Value((y_87483 + 2.2))})});
}
// cruiser 109801
Value w14560(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87843 = c[0]; Value i_87844 = c[1]; Value T6_87845 = c[2]; 
const Value t208915 = T6_87845; needObject(t208915); Value r4_87846 = get(t208915, NM(61), SITE(131614)); const Value t208919 = listOf(({ const Value t208916[] = {({ Value t208918 = get(K2_87843, NM(502), SITE(131615)); add(t208918, Value((num(({ const Value t208917[] = {Value(2.0)}; call(r4_87846, undefined, t208917, uint32_t(1)); })) * 1200.0))); }), Value(7.0), Value(1400.0), Value(300.0)}; call(G.lap_2972, undefined, t208916, uint32_t(4)); })); Value u_87847 = element(t208919, 0.0); Value off3_87848 = element(t208919, 1.0); Value h4_87849 = element(t208919, 2.0); Value z_87850 = add(get(i_87844, NM(493), SITE(131616)), off3_87848); double m3_87851 = Jmax(({ Value t208920 = get(K2_87843, NM(116), SITE(131617)); (num(t208920) / num(add(z_87850, get(K2_87843, NM(587), SITE(131618))))); }), 0.05); Value P15_87852 = ({ const Value t208921[] = {K2_87843, ({ const Value t208922 = K2_87843; ({ const Value t208923[] = {add(get(i_87844, NM(103), SITE(131619)), u_87847), z_87850}; invoke(t208922, NM(592), SITE(131620), t208923, uint32_t(2)); }); }), add(({ const Value t208924 = K2_87843; ({ const Value t208925[] = {Value(0.0), z_87850}; invoke(t208924, NM(593), SITE(131621), t208925, uint32_t(2)); }); }), Value(0.5)), Value((m3_87851 * 1.25)), get(T6_87845, NM(49), SITE(131622)), ({ const Value t208926[] = {h4_87849, Value(0.14)}; call(G.broad_2974, undefined, t208926, uint32_t(2)); })}; call(G.pen5_3174, undefined, t208921, uint32_t(6)); }); const Value t208927 = K2_87843; needObject(t208927); Value c2_87853 = get(t208927, NM(186), SITE(131623)); Value q2_87854 = ({ const Value t208928 = T6_87845; ({ const Value t208929[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; invoke(t208928, NM(559), SITE(131624), t208929, uint32_t(1)); }); });
if ((({ double t208935 = ({ Value t208934 = ({ const Value t208930 = P15_87852; ({ const Value t208931[] = {Value(170.0)}; invoke(t208930, NM(477), SITE(131625), t208931, uint32_t(1)); }); }); Jmax(num(t208934), num(({ const Value t208932 = P15_87852; ({ const Value t208933[] = {Value((-170.0))}; invoke(t208932, NM(477), SITE(131626), t208933, uint32_t(1)); }); }))); }); less(Value(t208935), get(get(K2_87843, NM(476), SITE(131627)), NM(7), SITE(131628)), 0); }) || ({ double t208941 = ({ Value t208940 = ({ const Value t208936 = P15_87852; ({ const Value t208937[] = {Value(170.0)}; invoke(t208936, NM(477), SITE(131629), t208937, uint32_t(1)); }); }); Jmin(num(t208940), num(({ const Value t208938 = P15_87852; ({ const Value t208939[] = {Value((-170.0))}; invoke(t208938, NM(477), SITE(131630), t208939, uint32_t(1)); }); }))); }); less(Value(t208941), get(K2_87843, NM(595), SITE(131631)), 1); }))) {
return undefined;
}
(void)({ const double t208942 = 0.8; set(c2_87853, NM(290), Value(t208942), SITE(131632)); t208942; });
(void)({ const Value t208943 = P15_87852; ({ const Value t208944[] = {listed({listed({Value((-150.0)), Value(0.0)}), listed({Value((-152.0)), Value(14.0)}), listed({Value(120.0), Value(14.0)}), listed({Value(168.0), Value(17.0)}), listed({Value(146.0), Value(0.0)})}), q2_87854}; invoke(t208943, NM(747), SITE(131633), t208944, uint32_t(2)); }); });
(void)({ const Value t208945 = P15_87852; ({ const Value t208946[] = {listed({listed({Value((-146.0)), Value(14.0)}), listed({Value((-140.0)), Value(40.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(84.0), Value(32.0)}), listed({Value(96.0), Value(32.0)}), listed({Value(108.0), Value(22.0)}), listed({Value(124.0), Value(14.0)})}), q2_87854}; invoke(t208945, NM(562), SITE(131634), t208946, uint32_t(2)); }); });
(void)({ const Value t208947 = P15_87852; ({ const Value t208948[] = {Value((-120.0)), Value(40.0), Value(130.0), Value(6.0), q2_87854}; invoke(t208947, NM(476), SITE(131635), t208948, uint32_t(5)); }); });
(void)({ const Value t208949 = P15_87852; ({ const Value t208950[] = {listed({listed({Value((-70.0)), Value(46.0)}), listed({Value((-64.0)), Value(60.0)}), listed({Value((-44.0)), Value(60.0)}), listed({Value((-40.0)), Value(46.0)})}), ({ const Value t208951 = T6_87845; ({ const Value t208952[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t208951, NM(559), SITE(131636), t208952, uint32_t(1)); }); })}; invoke(t208949, NM(562), SITE(131637), t208950, uint32_t(2)); }); });
(void)({ const Value t208953 = P15_87852; ({ const Value t208954[] = {Value(20.0), Value(40.0), Value(14.0), Value(4.0), q2_87854}; invoke(t208953, NM(476), SITE(131638), t208954, uint32_t(5)); }); });
(void)({ const Value t208955 = P15_87852; ({ const Value t208956[] = {({ const Value t208957 = listed({Value(18.0), Value(23.0), Value(28.0), Value(33.0)}); ({ const Value t208958[] = {Value(function(w14561, "", 1, {}, 2))}; invoke(t208957, NM(16), SITE(131639), t208958, uint32_t(1)); }); }), ({ const Value t208959 = K2_87843; ({ const Value t208960[] = {get(K2_87843, NM(49), SITE(131640)), Value(0.45)}; invoke(t208959, NM(555), SITE(131641), t208960, uint32_t(2)); }); }), Value(0.7)}; invoke(t208955, NM(210), SITE(131642), t208956, uint32_t(3)); }); });
(void)({ const Value t208961 = P15_87852; ({ const Value t208962[] = {Value((-148.0)), Value(3.0), Value(270.0), Value(1.6), ({ const Value t208963 = T6_87845; ({ const Value t208964[] = {listed({Value(58.0), Value(108.0), Value(146.0)})}; invoke(t208963, NM(559), SITE(131643), t208964, uint32_t(1)); }); }), Value(false)}; invoke(t208961, NM(476), SITE(131644), t208962, uint32_t(6)); }); });
if (less(get(get(K2_87843, NM(207), SITE(131645)), NM(65), SITE(131646)), Value(0.01), 1)) {
{ double y_87856 = 0.0;
for (; (y_87856 < 6.0); (y_87856 = (y_87856 + 1.0))) {
{ double x_87857 = 0.0;
for (; (x_87857 < 34.0); (x_87857 = (x_87857 + 1.0))) {
{
double on14_87858 = ({ Value t208971 = ({ const Value t208967 = get(K2_87843, NM(207), SITE(131647)); ({ const Value t208968[] = {({ const Value t208969[] = {get(i_87844, NM(492), SITE(131648)), Value(x_87857), Value(y_87856)}; call(G.hash_268, undefined, t208969, uint32_t(3)); }), Value(0.05), Value(0.5), Value(0.1)}; invoke(t208967, NM(220), SITE(131649), t208968, uint32_t(4)); }); }); (num(t208971) * (less(({ const Value t208970[] = {Value(x_87857), Value(y_87856), get(i_87844, NM(492), SITE(131650))}; call(G.hash_268, undefined, t208970, uint32_t(3)); }), Value(0.8), 0) ? 1.0 : 0.0)); });
if ((on14_87858 > 0.02)) {
{
(void)({ const Value t208974 = ({ const Value t208972 = K2_87843; ({ const Value t208973[] = {G.WARM18_3411, Value((0.9 * on14_87858))}; invoke(t208972, NM(555), SITE(131651), t208973, uint32_t(2)); }); }); set(c2_87853, NM(27), t208974, SITE(131652)); t208974; });
(void)({ const Value t208975 = c2_87853; ({ const Value t208976[] = {({ const Value t208977 = P15_87852; ({ const Value t208978[] = {Value(((-136.0) + (x_87857 * 6.6)))}; invoke(t208977, NM(477), SITE(131653), t208978, uint32_t(1)); }); }), ({ const Value t208979 = P15_87852; ({ const Value t208980[] = {Value((17.0 + (y_87856 * 4.6)))}; invoke(t208979, NM(560), SITE(131654), t208980, uint32_t(1)); }); }), Value(1.1), Value(1.0)}; invoke(t208975, NM(46), SITE(131655), t208976, uint32_t(4)); }); });
}
}
}
} }
} }
}
if (less(get(get(K2_87843, NM(207), SITE(131656)), NM(65), SITE(131657)), Value(0.2), 1)) {
(void)({ const Value t208981[] = {K2_87843, ({ const Value t208982 = P15_87852; ({ const Value t208983[] = {Value(0.0)}; invoke(t208982, NM(477), SITE(131658), t208983, uint32_t(1)); }); }), ({ const Value t208984 = P15_87852; ({ const Value t208985[] = {Value(24.0)}; invoke(t208984, NM(560), SITE(131659), t208985, uint32_t(1)); }); }), Value((150.0 * m3_87851)), G.WARM18_3411, Value((0.22 * num(get(get(K2_87843, NM(207), SITE(131660)), NM(65), SITE(131661)))))}; call(G.glow3_3175, undefined, t208981, uint32_t(6)); });
}
(void)({ const double t208986 = 1.0; set(c2_87853, NM(30), Value(t208986), SITE(131662)); t208986; });
return undefined;
}
// r4 111401
Value f14699(Value n3_88902, Value i_88892) { Globals& G = *now_; 
return ({ const Value t212310[] = {get(i_88892, NM(492), SITE(133761)), n3_88902}; call(G.hash_268, undefined, t212310, uint32_t(2)); });
}
Value w14699(const Call& c) { (void)c; const Value i_88892 = c.fn->held_()[0]; return Value(f14699(c[0], i_88892)); }
// function 113174
Value w14826(const Call& c) { (void)c;     Value __89772 = c[0]; Value e_89773 = c[1]; 
return listed({listed({Value((truthy(double(i32(num(e_89773)) & i32(1.0))) ? (-18.0) : (-9.0))), Value((15.0 + (num(e_89773) * 8.0)))}), listed({Value((truthy(double(i32(num(e_89773)) & i32(1.0))) ? (-9.0) : (-18.0))), Value((23.0 + (num(e_89773) * 8.0)))})});
}
// function 113310
Value w14844(const Call& c) { (void)c;     Value x_89872 = c[0]; 
return listed({listed({x_89872, Value((-0.5))}), listed({x_89872, Value(2.2)})});
}
// species 114715
Value w14970(const Call& c) { (void)c;     Value r4_90362 = c[0]; 
return (less(r4_90362, Value(0.34), 0) ? listed({TX(2241), Value(11.0), Value(19.0)}) : (less(r4_90362, Value(0.62), 0) ? listed({TX(2247), Value(8.0), Value(16.0)}) : (less(r4_90362, Value(0.84), 0) ? listed({TX(13515), Value(16.0), Value(26.0)}) : listed({TX(13482), Value(13.0), Value(22.0)}))));
}
// roofing 115609
Value w15047(const Call& c) { (void)c;     Value B14_90652 = c[0]; Value w_90653 = c[1]; Value y_90654 = c[2]; Value sd_90655 = c[3]; 

(void)({ const Value t216921 = B14_90652; ({ const Value t216922[] = {Value(((-num(w_90653)) * 0.3)), y_90654, Value((num(w_90653) * 0.22)), Value((2.4 + (2.0 * num(f15048(1.0, sd_90655))))), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t216921, NM(476), SITE(136368), t216922, uint32_t(5)); }); });
(void)({ const Value t216923 = B14_90652; ({ const Value t216924[] = {Value((num(w_90653) * 0.06)), y_90654, Value((num(w_90653) * 0.3)), Value(1.8), listed({Value(140.0), Value(142.0), Value(140.0)})}; invoke(t216923, NM(476), SITE(136369), t216924, uint32_t(5)); }); });
(void)({ const Value t216925 = B14_90652; ({ const Value t216926[] = {listed({listed({Value(({ double t216927 = (num(w_90653) * 0.2); (t216927 * (num(f15048(2.0, sd_90655)) - 0.5)); })), y_90654}), listed({Value(({ double t216928 = (num(w_90653) * 0.2); (t216928 * (num(f15048(2.0, sd_90655)) - 0.5)); })), ({ Value t216929 = add(y_90654, Value(7.0)); add(t216929, Value((9.0 * num(f15048(3.0, sd_90655))))); })})}), listed({Value(170.0), Value(178.0), Value(182.0)}), Value(0.4)}; invoke(t216925, NM(49), SITE(136370), t216926, uint32_t(3)); }); });
if (less(f15048(4.0, sd_90655), Value(0.5), 0)) {
{
(void)({ const Value t216930 = B14_90652; ({ const Value t216931[] = {Value(((-num(w_90653)) * 0.46)), y_90654, Value((num(w_90653) * 0.92)), Value(2.4), sd_90655}; invoke(t216930, NM(97), SITE(136371), t216931, uint32_t(5)); }); });
}
}
return undefined;
}
// r4 115931
Value f15094(Value i_90927, Value sd_90918) { Globals& G = *now_; 
return ({ const Value t217434[] = {sd_90918, Value(60.0), i_90927}; call(G.hash_268, undefined, t217434, uint32_t(3)); });
}
// tower 116268
Value w15130(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91108 = c[0]; 
for (Walk t217899(listed({Value((-0.7)), Value(0.7)})); t217899.next();) { Value x_91109 = t217899.now();
(void)({ const Value t217900 = B14_91108; ({ const Value t217901[] = {listed({listed({x_91109, Value(0.0)}), listed({Value((num(x_91109) * 0.8)), Value(7.4)})}), G.WHITE19_3644, Value(0.14)}; invoke(t217900, NM(49), SITE(136752), t217901, uint32_t(3)); }); });
}
{ double y_91110 = 0.4;
for (; (y_91110 < 7.2); (void)(y_91110 = (y_91110 + 0.4))) {
(void)({ const Value t217903 = B14_91108; ({ const Value t217904[] = {listed({listed({Value((-0.7)), Value(y_91110)}), listed({Value(0.7), Value(y_91110)})}), listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.06)}; invoke(t217903, NM(49), SITE(136753), t217904, uint32_t(3)); }); });
} }
(void)({ const Value t217905 = B14_91108; ({ const Value t217906[] = {Value((-1.0)), Value(7.4), Value(3.4), Value(0.16), listed({Value(92.0), Value(164.0), Value(190.0)})}; invoke(t217905, NM(476), SITE(136754), t217906, uint32_t(5)); }); });
(void)({ const Value t217907 = B14_91108; ({ const Value t217908[] = {listed({listed({Value((-1.0)), Value(8.4)}), listed({Value(1.0), Value(8.4)})}), G.WHITE19_3644, Value(0.06)}; invoke(t217907, NM(49), SITE(136755), t217908, uint32_t(3)); }); });
(void)({ const Value t217909 = B14_91108; ({ const Value t217910[] = {listed({listed({Value((-1.0)), Value(7.4)}), listed({Value((-1.0)), Value(8.4)})}), G.WHITE19_3644, Value(0.06)}; invoke(t217909, NM(49), SITE(136756), t217910, uint32_t(3)); }); });
return undefined;
}
// chess 116378
Value w15146(const Call& c) { (void)c;     Value E2_91182 = c[0]; 
(void)({ const Value t218072 = E2_91182; ({ const Value t218073[] = {TX(13600), Value(0.0), Value(0.0), Value(3.0), Value(1.2)}; invoke(t218072, NM(716), SITE(136879), t218073, uint32_t(5)); }); });
if (less(get(E2_91182, NM(1132), SITE(136880)), Value(0.2), 1)) {
{
(void)({ const Value t218074 = E2_91182; ({ const Value t218075[] = {Value(1.0), Value((-0.95)), made(SHAPE(2151), {TX(1320), Value(1.0), TX(13601), Value(0.0), Value(0.0)})}; invoke(t218074, NM(425), SITE(136881), t218075, uint32_t(3)); }); });
(void)({ const Value t218076 = E2_91182; ({ const Value t218077[] = {Value(2.0), Value(0.95), made(SHAPE(2152), {(truthy(double(i32(num(get(E2_91182, NM(495), SITE(136882)))) & i32(1.0))) ? TX(1464) : TX(1320)), Value((-1.0)), Value(0.0), Value(1.0)})}; invoke(t218076, NM(425), SITE(136883), t218077, uint32_t(3)); }); });
if (less(({ const Value t218078 = E2_91182; ({ const Value t218079[] = {Value(3.0)}; invoke(t218078, NM(61), SITE(136884), t218079, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t218080 = E2_91182; ({ const Value t218081[] = {Value(3.0), Value(1.9), made(SHAPE(56), {TX(1396), Value((-1.0))})}; invoke(t218080, NM(425), SITE(136885), t218081, uint32_t(3)); }); });
}
}
}
return undefined;
}
// up2 116778
Value w15202(const Call& c) { (void)c;     Value K2_91358 = c[0]; Value z_91359 = c[1]; 
return Value((std::ceil(((({ double t218446 = ({ double t218445 = ({ Value t218444 = get(K2_91358, NM(856), SITE(137156)); (num(t218444) - num(get(get(K2_91358, NM(476), SITE(137157)), NM(8), SITE(137158)))); }); (t218445 * num(add(z_91359, get(K2_91358, NM(587), SITE(137159))))); }); (t218446 / num(get(K2_91358, NM(116), SITE(137160)))); }) + 12.0) / 24.0)) * 24.0));
}
// PLANTER 117157
Value w15209(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91378 = c[0]; Value w_91379 = c[1]; Value h4_91380 = c[2]; Value sd_91381 = c[3]; 
(void)({ const Value t218479 = B14_91378; ({ const Value t218480[] = {Value(((-num(w_91379)) / 2.0)), Value(0.0), w_91379, Value(0.5), element(G.STONE3_3631, 2.0)}; invoke(t218479, NM(476), SITE(137185), t218480, uint32_t(5)); }); });
(void)({ const Value t218481 = B14_91378; ({ const Value t218482[] = {Value(((-num(w_91379)) / 2.0)), Value(0.5), w_91379, h4_91380, sd_91381, Value(1.1)}; invoke(t218481, NM(97), SITE(137186), t218482, uint32_t(6)); }); });
Value c2_91382 = get(B14_91378, NM(186), SITE(137187));
(void)({ const Value t218483 = c2_91382; invoke(t218483, NM(119), SITE(137188), nullptr, uint32_t(0)); });
{ double i_91383 = 0.0;
for (; ({ double t218485 = i_91383; (t218485 < (num(w_91379) * 4.0)); }); (i_91383 = (i_91383 + 1.0))) {
{
double x_91384 = ({ double t218487 = ((-num(w_91379)) / 2.0); (t218487 + (num(w_91379) * num(({ const Value t218486[] = {sd_91381, Value(i_91383)}; call(G.hash_268, undefined, t218486, uint32_t(2)); })))); }); double y_91385 = (0.6 + (num(h4_91380) * num(({ const Value t218488[] = {sd_91381, Value(i_91383), Value(2.0)}; call(G.hash_268, undefined, t218488, uint32_t(3)); }))));
(void)({ const Value t218489 = c2_91382; ({ const Value t218490[] = {Value((x_91384 + 0.09)), Value(y_91385)}; invoke(t218489, NM(326), SITE(137189), t218490, uint32_t(2)); }); });
(void)({ const Value t218491 = c2_91382; ({ const Value t218492[] = {Value(x_91384), Value(y_91385), Value(0.09), Value(0.0), Value(G.TAU49_3677)}; invoke(t218491, NM(275), SITE(137190), t218492, uint32_t(5)); }); });
}
} }
(void)({ const Value t218496 = ({ const Value t218493 = B14_91378; ({ const Value t218494[] = {({ Value t218495 = listed({listed({Value(232.0), Value(120.0), Value(110.0)}), listed({Value(240.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(140.0), Value(220.0)})}); element(t218495, double(i32(num(sd_91381)) & i32(3.0))); })}; invoke(t218493, NM(806), SITE(137191), t218494, uint32_t(1)); }); }); set(c2_91382, NM(27), t218496, SITE(137192)); t218496; });
(void)({ const Value t218497 = c2_91382; invoke(t218497, NM(204), SITE(137193), nullptr, uint32_t(0)); });
return undefined;
}
// wisteria 121759
Value w15473(const Call& c) { Globals& G = *now_; (void)c;     Value d_92665 = c[0]; 
return ({ const Value t221752[] = {d_92665, Value(108.0), Value(116.0), Value(126.0), Value(134.0)}; call(G.span4_3896, undefined, t221752, uint32_t(5)); });
}
// face4 124238
Value w15631(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93497 = c[0]; Value P15_93498 = c[1]; Value a2_93499 = c[2]; Value b_93500 = c[3]; Value w_93501 = c[4]; Value h4_93502 = c[5]; Value k_93503 = c[6]; Value seed2_93504 = c[7]; 
const Value t223110 = K2_93497; needObject(t223110); Value c2_93505 = get(t223110, NM(186), SITE(139726)); Value L5_93506 = get(t223110, NM(207), SITE(139727)); Value t_93507 = add(Value((num(get(K2_93497, NM(502), SITE(139728))) * 0.35)), seed2_93504); double n3_93508 = std::floor(num(t_93507)); double u_93509 = (num(t_93507) - n3_93508); double on14_93510 = (0.4 + (0.6 * num(({ const Value t223111[] = {K2_93497}; call(G.eve3_3904, undefined, t223111, uint32_t(1)); }))));
(void)({ const Value t223112 = P15_93498; ({ const Value t223113[] = {a2_93499, b_93500, w_93501, h4_93502, ({ const Value t223114 = K2_93497; ({ const Value t223115[] = {({ const Value t223116 = K2_93497; ({ const Value t223117[] = {({ const Value t223118 = L5_93506; ({ const Value t223119[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; invoke(t223118, NM(193), SITE(139729), t223119, uint32_t(1)); }); }), f15632(n3_93508, seed2_93504), Value(((0.55 * on14_93510) + 0.1))}; invoke(t223116, NM(556), SITE(139730), t223117, uint32_t(3)); }); })}; invoke(t223114, NM(555), SITE(139731), t223115, uint32_t(1)); }); })}; invoke(t223112, NM(476), SITE(139732), t223113, uint32_t(5)); }); });
(void)({ const Value t223120 = c2_93505; invoke(t223120, NM(35), SITE(139733), nullptr, uint32_t(0)); });
(void)({ const Value t223121 = c2_93505; invoke(t223121, NM(119), SITE(139734), nullptr, uint32_t(0)); });
(void)({ const Value t223122 = c2_93505; ({ const Value t223123[] = {({ const Value t223124 = P15_93498; ({ const Value t223125[] = {a2_93499}; invoke(t223124, NM(477), SITE(139735), t223125, uint32_t(1)); }); }), ({ const Value t223126 = P15_93498; ({ const Value t223127[] = {add(b_93500, h4_93502)}; invoke(t223126, NM(560), SITE(139736), t223127, uint32_t(1)); }); }), Value((num(w_93501) * num(get(P15_93498, NM(302), SITE(139737))))), Value((num(h4_93502) * num(get(P15_93498, NM(302), SITE(139738)))))}; invoke(t223122, NM(120), SITE(139739), t223123, uint32_t(4)); }); });
(void)({ const Value t223128 = c2_93505; invoke(t223128, NM(121), SITE(139740), nullptr, uint32_t(0)); });
Value A3_93512 = ({ const Value t223129[] = {add(add(Value(n3_93508), seed2_93504), k_93503), Value(4.0)}; call(G.mod2_3958, undefined, t223129, uint32_t(2)); }); Value B14_93513 = f15632((n3_93508 + 3.0), seed2_93504); Value col_93514 = ({ const Value t223130 = K2_93497; ({ const Value t223131[] = {B14_93513, Value(0.9)}; invoke(t223130, NM(555), SITE(139741), t223131, uint32_t(2)); }); }); double up6_93515 = ({ Value t223134 = ({ const Value t223132[] = {Value(u_93509), Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t223132, uint32_t(3)); }); (num(t223134) * (1.0 - num(({ const Value t223133[] = {Value(u_93509), Value(0.9), Value(1.0)}; call(G.ease_267, undefined, t223133, uint32_t(3)); })))); });
if (equal(A3_93512, Value(0.0))) {
{
(void)({ const Value t223135 = P15_93498; ({ const Value t223136[] = {add(a2_93499, Value((num(w_93501) * (0.3 + (0.4 * u_93509))))), add(b_93500, Value((num(h4_93502) * 0.5))), Value((num(h4_93502) * 0.34)), col_93514, Value(false)}; invoke(t223135, NM(349), SITE(139742), t223136, uint32_t(5)); }); });
(void)({ const Value t223137 = P15_93498; ({ const Value t223138[] = {({ Value t223140 = listed({TX(2434), TX(13678), TX(13679), TX(13680)}); element(t223140, ({ const Value t223139[] = {Value(n3_93508), Value(4.0)}; call(G.mod2_3958, undefined, t223139, uint32_t(2)); })); }), add(a2_93499, Value((num(w_93501) / 2.0))), add(b_93500, Value((num(h4_93502) * 0.38))), Value((num(h4_93502) * 0.26)), ({ const Value t223141 = K2_93497; ({ const Value t223142[] = {G.WHITE25_3884, Value((0.96 * up6_93515))}; invoke(t223141, NM(555), SITE(139743), t223142, uint32_t(2)); }); })}; invoke(t223137, NM(39), SITE(139744), t223138, uint32_t(5)); }); });
}
} else {
if (equal(A3_93512, Value(1.0))) {
{
{ double e_93517 = 0.0;
for (; (e_93517 < 5.0); (e_93517 = (e_93517 + 1.0))) {
{
double x_93518 = ({ Value t223144 = add(a2_93499, Value(((Jmod(((e_93517 / 5.0) + (u_93509 * 0.3)), 1.0) * num(w_93501)) * 1.3))); (num(t223144) - (num(w_93501) * 0.15)); });
(void)({ const Value t223145 = P15_93498; ({ const Value t223146[] = {listed({listed({Value(x_93518), b_93500}), listed({Value((x_93518 + (num(w_93501) * 0.12))), b_93500}), listed({Value((x_93518 + (num(w_93501) * 0.26))), add(b_93500, h4_93502)}), listed({Value((x_93518 + (num(w_93501) * 0.14))), add(b_93500, h4_93502)})}), ({ const Value t223147 = K2_93497; ({ const Value t223148[] = {f15632((n3_93508 + e_93517), seed2_93504), Value(0.6)}; invoke(t223147, NM(555), SITE(139745), t223148, uint32_t(2)); }); }), Value(false)}; invoke(t223145, NM(562), SITE(139746), t223146, uint32_t(3)); }); });
}
} }
(void)({ const Value t223149 = P15_93498; ({ const Value t223150[] = {({ Value t223152 = listed({TX(13681), TX(13682), TX(13683), TX(2418)}); element(t223152, ({ const Value t223151[] = {Value(n3_93508), Value(4.0)}; call(G.mod2_3958, undefined, t223151, uint32_t(2)); })); }), add(a2_93499, Value((num(w_93501) / 2.0))), add(b_93500, Value((num(h4_93502) * 0.34))), Value((num(h4_93502) * 0.36)), ({ const Value t223153 = K2_93497; ({ const Value t223154[] = {G.WHITE25_3884, Value((0.96 * up6_93515))}; invoke(t223153, NM(555), SITE(139747), t223154, uint32_t(2)); }); })}; invoke(t223149, NM(39), SITE(139748), t223150, uint32_t(5)); }); });
}
} else {
if (equal(A3_93512, Value(2.0))) {
{
(void)({ const Value t223155 = P15_93498; ({ const Value t223156[] = {listed({listed({a2_93499, b_93500}), listed({add(a2_93499, Value((num(w_93501) * 0.3))), add(b_93500, Value((num(h4_93502) * 0.62)))}), listed({add(a2_93499, Value((num(w_93501) * 0.46))), add(b_93500, Value((num(h4_93502) * 0.4)))}), listed({add(a2_93499, Value((num(w_93501) * 0.7))), add(b_93500, Value((num(h4_93502) * 0.8)))}), listed({add(a2_93499, w_93501), add(b_93500, Value((num(h4_93502) * 0.3)))}), listed({add(a2_93499, w_93501), b_93500})}), col_93514, Value(false)}; invoke(t223155, NM(562), SITE(139749), t223156, uint32_t(3)); }); });
(void)({ const Value t223157 = P15_93498; ({ const Value t223158[] = {add(a2_93499, Value((num(w_93501) * 0.8))), add(b_93500, Value((num(h4_93502) * 0.74))), Value((num(h4_93502) * 0.1)), ({ const Value t223159 = K2_93497; ({ const Value t223160[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.9)}; invoke(t223159, NM(555), SITE(139750), t223160, uint32_t(2)); }); }), Value(false)}; invoke(t223157, NM(349), SITE(139751), t223158, uint32_t(5)); }); });
(void)({ const Value t223161 = P15_93498; ({ const Value t223162[] = {TX(13684), add(a2_93499, Value((num(w_93501) * 0.4))), add(b_93500, Value((num(h4_93502) * 0.12))), Value((num(h4_93502) * 0.2)), ({ const Value t223163 = K2_93497; ({ const Value t223164[] = {G.WHITE25_3884, Value((0.96 * up6_93515))}; invoke(t223163, NM(555), SITE(139752), t223164, uint32_t(2)); }); })}; invoke(t223161, NM(39), SITE(139753), t223162, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t223165 = P15_93498; ({ const Value t223166[] = {add(a2_93499, Value((num(w_93501) * 0.3))), add(b_93500, Value((num(h4_93502) * 0.46))), Value((num(h4_93502) * 0.22)), ({ const Value t223167 = K2_93497; ({ const Value t223168[] = {listed({Value(236.0), Value(196.0), Value(160.0)}), Value(0.95)}; invoke(t223167, NM(555), SITE(139754), t223168, uint32_t(2)); }); }), Value(false)}; invoke(t223165, NM(349), SITE(139755), t223166, uint32_t(5)); }); });
(void)({ const Value t223169 = P15_93498; ({ const Value t223170[] = {listed({listed({add(a2_93499, Value((num(w_93501) * 0.16))), b_93500}), listed({add(a2_93499, Value((num(w_93501) * 0.18))), add(b_93500, Value((num(h4_93502) * 0.3))), add(a2_93499, Value((num(w_93501) * 0.3))), add(b_93500, Value((num(h4_93502) * 0.3)))}), listed({add(a2_93499, Value((num(w_93501) * 0.44))), add(b_93500, Value((num(h4_93502) * 0.3))), add(a2_93499, Value((num(w_93501) * 0.46))), b_93500})}), col_93514, Value(false)}; invoke(t223169, NM(747), SITE(139756), t223170, uint32_t(3)); }); });
{
Value x_93519 = add(a2_93499, Value((num(w_93501) * 0.3))); Value y_93520 = add(b_93500, Value((num(h4_93502) * 0.46))); double R6_93521 = (num(h4_93502) * 0.22); Value hair_93522 = ({ const Value t223171 = K2_93497; ({ const Value t223172[] = {listed({Value(44.0), Value(36.0), Value(40.0)}), Value(0.95)}; invoke(t223171, NM(555), SITE(139757), t223172, uint32_t(2)); }); });
(void)({ const Value t223173 = P15_93498; ({ const Value t223174[] = {listed({listed({Value((num(x_93519) - (R6_93521 * 1.08))), Value((num(y_93520) - (R6_93521 * 0.5)))}), listed({Value((num(x_93519) - (R6_93521 * 1.3))), add(y_93520, Value((R6_93521 * 1.2))), x_93519, add(y_93520, Value((R6_93521 * 1.2)))}), listed({add(x_93519, Value((R6_93521 * 1.3))), add(y_93520, Value((R6_93521 * 1.2))), add(x_93519, Value((R6_93521 * 1.08))), Value((num(y_93520) - (R6_93521 * 0.5)))}), listed({add(x_93519, Value((R6_93521 * 0.9))), add(y_93520, Value((R6_93521 * 0.5))), Value((num(x_93519) - (R6_93521 * 0.1))), add(y_93520, Value((R6_93521 * 0.42)))}), listed({Value((num(x_93519) - (R6_93521 * 0.8))), add(y_93520, Value((R6_93521 * 0.46))), Value((num(x_93519) - (R6_93521 * 1.08))), Value((num(y_93520) - (R6_93521 * 0.5)))})}), hair_93522, Value(false)}; invoke(t223173, NM(747), SITE(139758), t223174, uint32_t(3)); }); });
for (Walk t223175(listed({Value((-1.0)), Value(1.0)})); t223175.next();) { Value d_93523 = t223175.now();
(void)({ const Value t223176 = P15_93498; ({ const Value t223177[] = {add(x_93519, Value(((num(d_93523) * R6_93521) * 0.42))), Value((num(y_93520) - (R6_93521 * 0.02))), Value((R6_93521 * 0.09)), hair_93522, Value(false)}; invoke(t223176, NM(349), SITE(139759), t223177, uint32_t(5)); }); });
}
(void)({ const Value t223178 = P15_93498; ({ const Value t223179[] = {listed({listed({listed({Value((num(x_93519) - (R6_93521 * 0.2))), Value((num(y_93520) - (R6_93521 * 0.5)))}), listed({x_93519, Value((num(y_93520) - (R6_93521 * 0.56)))}), listed({add(x_93519, Value((R6_93521 * 0.2))), Value((num(y_93520) - (R6_93521 * 0.5)))})})}), ({ const Value t223180 = K2_93497; ({ const Value t223181[] = {listed({Value(176.0), Value(66.0), Value(66.0)}), Value(0.95)}; invoke(t223180, NM(555), SITE(139760), t223181, uint32_t(2)); }); }), Value(Jmax(1.0, ((0.08 * R6_93521) * num(get(P15_93498, NM(302), SITE(139761))))))}; invoke(t223178, NM(210), SITE(139762), t223179, uint32_t(3)); }); });
}
(void)({ const Value t223182[] = {K2_93497, P15_93498, ({ Value t223184 = listed({TX(13685), TX(13686), TX(13687)}); element(t223184, ({ const Value t223183[] = {Value(n3_93508), Value(3.0)}; call(G.mod2_3958, undefined, t223183, uint32_t(2)); })); }), add(a2_93499, Value((num(w_93501) * 0.74))), add(b_93500, Value((num(h4_93502) * 0.94))), Value((num(h4_93502) * 0.26)), ({ const Value t223185 = K2_93497; ({ const Value t223186[] = {G.WHITE25_3884, Value((0.96 * up6_93515))}; invoke(t223185, NM(555), SITE(139763), t223186, uint32_t(2)); }); })}; call(G.down2_3903, undefined, t223182, uint32_t(7)); });
}
}
}
}
(void)({ const Value t223187 = c2_93505; invoke(t223187, NM(40), SITE(139764), nullptr, uint32_t(0)); });
(void)({ const Value t223188[] = {K2_93497, P15_93498, a2_93499, b_93500, w_93501, h4_93502, f15632(n3_93508, seed2_93504), Value(0.7)}; call(G.halo4_3909, undefined, t223188, uint32_t(8)); });
(void)({ const Value t223189 = P15_93498; ({ const Value t223190[] = {a2_93499, b_93500, w_93501, h4_93502, null}; invoke(t223189, NM(476), SITE(139765), t223190, uint32_t(5)); }); });
return undefined;
}
// H7 124950
Value f15643(Value X_93606, Value K2_93592, Value z_93597) { 
return ({ const Value t223461 = K2_93592; ({ const Value t223462[] = {add(({ const Value t223463 = get(K2_93592, NM(104), SITE(139936)); ({ const Value t223464[] = {X_93606, z_93597}; invoke(t223463, NM(81), SITE(139937), t223464, uint32_t(2)); }); }), Value(1.3)), z_93597}; invoke(t223461, NM(593), SITE(139938), t223462, uint32_t(2)); }); });
}
// dam 125075
Value w15654(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93688 = c[0]; Value i_93689 = c[1]; Value T6_93690 = c[2]; 
(void)({ const double t223672 = 0.9; set(get(K2_93688, NM(186), SITE(140033)), NM(290), Value(t223672), SITE(140034)); t223672; });
Value P15_93691 = ({ const Value t223673[] = {K2_93688, get(T6_93690, NM(477), SITE(140035)), add(get(T6_93690, NM(8), SITE(140036)), Value(1.0)), Value((num(get(T6_93690, NM(302), SITE(140037))) * 0.42)), get(T6_93690, NM(49), SITE(140038))}; call(G.pen6_3895, undefined, t223673, uint32_t(5)); }); Value q2_93692 = get(T6_93690, NM(559), SITE(140039));
(void)({ const Value t223674 = P15_93691; ({ const Value t223675[] = {listed({listed({Value((-120.0)), Value(70.0)}), listed({Value((-96.0)), Value(0.0)}), listed({Value(96.0), Value(0.0)}), listed({Value(120.0), Value(70.0)})}), ({ const Value t223676[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(q2_93692, undefined, t223676, uint32_t(1)); })}; invoke(t223674, NM(562), SITE(140040), t223675, uint32_t(2)); }); });
(void)({ const Value t223677 = P15_93691; ({ const Value t223678[] = {({ const Value t223679 = global(NM(122), SITE(140041)); ({ const Value t223680[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15655, "", 2, {}, 2))}; invoke(t223679, NM(123), SITE(140042), t223680, uint32_t(2)); }); }), ({ const Value t223681[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(q2_93692, undefined, t223681, uint32_t(1)); }), Value(0.8)}; invoke(t223677, NM(210), SITE(140043), t223678, uint32_t(3)); }); });
(void)({ const Value t223682 = P15_93691; ({ const Value t223683[] = {Value((-122.0)), Value(69.0), Value(244.0), Value(4.0), ({ const Value t223684[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(q2_93692, undefined, t223684, uint32_t(1)); })}; invoke(t223682, NM(476), SITE(140044), t223683, uint32_t(5)); }); });
for (Walk t223685(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t223685.next();) { Value a2_93695 = t223685.now();
{
(void)({ const Value t223686 = P15_93691; ({ const Value t223687[] = {Value((num(a2_93695) - 6.0)), Value(60.0), Value(12.0), Value(11.0), ({ const Value t223688[] = {listed({Value(110.0), Value(120.0), Value(126.0)})}; call(q2_93692, undefined, t223688, uint32_t(1)); })}; invoke(t223686, NM(476), SITE(140045), t223687, uint32_t(5)); }); });
(void)({ const Value t223689 = P15_93691; ({ const Value t223690[] = {listed({listed({Value((num(a2_93695) - 5.0)), Value(60.0)}), listed({add(a2_93695, Value(5.0)), Value(60.0)}), listed({add(a2_93695, Value(7.0)), Value(0.0)}), listed({Value((num(a2_93695) - 7.0)), Value(0.0)})}), ({ const Value t223691 = K2_93688; ({ const Value t223692[] = {({ const Value t223693 = K2_93688; ({ const Value t223694[] = {get(i_93689, NM(493), SITE(140046)), ({ const Value t223695 = get(K2_93688, NM(207), SITE(140047)); ({ const Value t223696[] = {listed({Value(214.0), Value(224.0), Value(228.0)})}; invoke(t223695, NM(193), SITE(140048), t223696, uint32_t(1)); }); })}; invoke(t223693, NM(372), SITE(140049), t223694, uint32_t(2)); }); }), Value(0.8)}; invoke(t223691, NM(555), SITE(140050), t223692, uint32_t(2)); }); }), Value(false)}; invoke(t223689, NM(562), SITE(140051), t223690, uint32_t(3)); }); });
}
}
{ double e_93696 = 0.0;
for (; (e_93696 < 3.0); (e_93696 = (e_93696 + 1.0))) {
(void)({ const Value t223698 = P15_93691; ({ const Value t223699[] = {Value(((-23.0) + (e_93696 * 20.0))), Value(71.0), Value(6.0), Value(8.0), ({ const Value t223700[] = {listed({Value(206.0), Value(90.0), Value(66.0)})}; call(q2_93692, undefined, t223700, uint32_t(1)); })}; invoke(t223698, NM(476), SITE(140052), t223699, uint32_t(5)); }); });
} }
(void)({ const Value t223701[] = {K2_93688, P15_93691, Value(0.0), Value(0.0), Value(14.0), Value(16.0), Value(0.8), get(i_93689, NM(492), SITE(140053))}; call(G.steam_3953, undefined, t223701, uint32_t(8)); });
if (less(({ const Value t223702[] = {K2_93688}; call(G.eve3_3904, undefined, t223702, uint32_t(1)); }), Value(0.2), 1)) {
{ double e_93697 = 0.0;
for (; (e_93697 < 9.0); (e_93697 = (e_93697 + 1.0))) {
(void)({ const Value t223704 = T6_93690; ({ const Value t223705[] = {({ const Value t223706 = P15_93691; ({ const Value t223707[] = {Value(((-110.0) + (e_93697 * 27.0)))}; invoke(t223706, NM(477), SITE(140054), t223707, uint32_t(1)); }); }), ({ const Value t223708 = P15_93691; ({ const Value t223709[] = {Value(75.0)}; invoke(t223708, NM(560), SITE(140055), t223709, uint32_t(1)); }); }), Value(1.4)}; invoke(t223704, NM(66), SITE(140056), t223705, uint32_t(3)); }); });
} }
}
return undefined;
}
// mikan 125269
Value w15672(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93832 = c[0]; Value i_93833 = c[1]; Value T6_93834 = c[2]; 
Value P15_93835 = ({ const Value t224093[] = {K2_93832, T6_93834}; call(G.at10_4012, undefined, t224093, uint32_t(2)); }); Value f3_93836 = ({ const Value t224094[] = {K2_93832}; call(G.near6_3171, undefined, t224094, uint32_t(1)); }); Value s2_93837 = get(i_93833, NM(492), SITE(140233)); Value d_93838 = ({ const Value t224095[] = {K2_93832}; call(G.dayOf2_3892, undefined, t224095, uint32_t(1)); }); double ripe_93839 = ({ double t224099 = ({ Value t224098 = ({ const Value t224096[] = {d_93838, Value(285.0), Value(320.0)}; call(G.ease_267, undefined, t224096, uint32_t(3)); }); (num(t224098) * (1.0 - num(({ const Value t224097[] = {d_93838, Value(350.0), Value(364.0)}; call(G.ease_267, undefined, t224097, uint32_t(3)); })))); }); (t224099 + (less(d_93838, Value(25.0), 0) ? (1.0 - (num(d_93838) / 25.0)) : 0.0)); });
{ double y2_93845 = 2.0;
for (; (y2_93845 >= 0.0); (y2_93845 = (y2_93845 - 1.0))) {
{
(void)({ const Value t224101 = P15_93835; ({ const Value t224102[] = {Value(((-22.0) + (y2_93845 * 2.0))), Value(((y2_93845 * 3.0) - 0.9)), Value((44.0 - (y2_93845 * 4.0))), Value(1.1), ({ const Value t224103[] = {listed({Value(150.0), Value(146.0), Value(134.0)})}; call(f3_93836, undefined, t224103, uint32_t(1)); })}; invoke(t224101, NM(476), SITE(140234), t224102, uint32_t(5)); }); });
{ double e_93846 = 0.0;
for (; ({ double t224105 = e_93846; (t224105 < (10.0 - y2_93845)); }); (e_93846 = (e_93846 + 1.0))) {
{
Value a3_93847 = ({ double t224108 = ({ double t224106 = ((-20.0) + (y2_93845 * 2.0)); (t224106 + (e_93846 * 4.4)); }); add(Value(t224108), ({ const Value t224107[] = {s2_93837, Value(e_93846), Value(y2_93845)}; call(G.hash_268, undefined, t224107, uint32_t(3)); })); });
(void)({ const Value t224109 = P15_93835; ({ const Value t224110[] = {({ const Value t224111[] = {({ Value t224112 = add(s2_93837, Value((e_93846 * 3.0))); add(t224112, Value(y2_93845)); }), a3_93847, Value(((y2_93845 * 3.0) + 1.7)), Value(1.7), Value(1.5), Value(13.0), Value(0.2)}; call(G.blob2_3187, undefined, t224111, uint32_t(7)); }), ({ const Value t224113[] = {listed({Value(74.0), Value(91.0), Value(55.0)})}; call(f3_93836, undefined, t224113, uint32_t(1)); })}; invoke(t224109, NM(562), SITE(140235), t224110, uint32_t(2)); }); });
if ((ripe_93839 > 0.05)) {
{
{ double k_93848 = 0.0;
for (; (k_93848 < 9.0); (k_93848 = (k_93848 + 1.0))) {
if (less(({ const Value t224115[] = {s2_93837, Value(({ double t224116 = (e_93846 * 9.0); (t224116 + k_93848); })), Value(y2_93845)}; call(G.hash_268, undefined, t224115, uint32_t(3)); }), Value(ripe_93839), 0)) {
(void)({ const Value t224117 = P15_93835; ({ const Value t224118[] = {add(a3_93847, Value((2.6 * (num(({ const Value t224119[] = {s2_93837, Value(k_93848), Value(e_93846)}; call(G.hash_268, undefined, t224119, uint32_t(3)); })) - 0.5)))), Value(({ double t224121 = ((y2_93845 * 3.0) + 0.9); (t224121 + (1.7 * num(({ const Value t224120[] = {s2_93837, Value((k_93848 + 9.0)), Value(e_93846)}; call(G.hash_268, undefined, t224120, uint32_t(3)); })))); })), Value(0.17), ({ const Value t224122[] = {listed({Value(238.0), Value(140.0), Value(36.0)})}; call(f3_93836, undefined, t224122, uint32_t(1)); }), Value(false)}; invoke(t224117, NM(349), SITE(140236), t224118, uint32_t(5)); }); });
}
} }
}
}
}
} }
}
} }
(void)({ const Value t224123 = P15_93835; ({ const Value t224124[] = {listed({listed({listed({Value((-24.0)), Value(0.4)}), listed({Value(24.0), Value(8.6)})})}), ({ const Value t224125[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(f3_93836, undefined, t224125, uint32_t(1)); }), Value(1.4)}; invoke(t224123, NM(210), SITE(140237), t224124, uint32_t(3)); }); });
double u_93840 = Jmod(num(({ double t224128 = (num(get(K2_93832, NM(502), SITE(140238))) * 0.02); add(Value(t224128), ({ const Value t224126 = T6_93834; ({ const Value t224127[] = {Value(2.0)}; invoke(t224126, NM(61), SITE(140239), t224127, uint32_t(1)); }); })); })), 1.0); double a2_93841 = Jmin(Jmin(1.0, (u_93840 * 9.0)), ((1.0 - u_93840) * 9.0)); Value g_93842 = get(get(K2_93832, NM(186), SITE(140240)), NM(30), SITE(140241));
(void)({ Value t224130 = get(K2_93832, NM(186), SITE(140242)); ({ const double t224129 = (num(g_93842) * a2_93841); set(t224130, NM(30), Value(t224129), SITE(140243)); t224129; }); });
double x_93843 = ((-23.0) + (46.0 * u_93840)); double y_93844 = (0.4 + ((8.2 * (x_93843 + 24.0)) / 48.0));
(void)({ const Value t224131 = P15_93835; ({ const Value t224132[] = {Value((x_93843 - 1.0)), Value((y_93844 + 0.15)), Value(2.0), Value(0.8), ({ const Value t224133[] = {listed({Value(200.0), Value(70.0), Value(50.0)})}; call(f3_93836, undefined, t224133, uint32_t(1)); })}; invoke(t224131, NM(476), SITE(140244), t224132, uint32_t(5)); }); });
(void)({ const Value t224134 = P15_93835; ({ const Value t224135[] = {Value((x_93843 - 3.4)), Value((y_93844 - 0.25)), Value(2.0), Value(0.7), ({ const Value t224136[] = {listed({Value(236.0), Value(150.0), Value(50.0)})}; call(f3_93836, undefined, t224136, uint32_t(1)); })}; invoke(t224134, NM(476), SITE(140245), t224135, uint32_t(5)); }); });
(void)({ const Value t224137 = g_93842; set(get(K2_93832, NM(186), SITE(140246)), NM(30), t224137, SITE(140247)); t224137; });
return undefined;
}
// onsenhotel 125336
Value w15678(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93890 = c[0]; Value i_93891 = c[1]; Value T6_93892 = c[2]; 
Value P15_93893 = ({ const Value t224260[] = {K2_93890, T6_93892}; call(G.at10_4012, undefined, t224260, uint32_t(2)); }); Value f3_93894 = ({ const Value t224261[] = {K2_93890}; call(G.near6_3171, undefined, t224261, uint32_t(1)); }); Value s2_93895 = get(i_93891, NM(492), SITE(140318)); const Value t224262 = K2_93890; needObject(t224262); Value L5_93896 = get(t224262, NM(207), SITE(140319)); double fl_93897 = (7.0 + double(i32((num(({ const Value t224263 = T6_93892; ({ const Value t224264[] = {Value(1.0)}; invoke(t224263, NM(61), SITE(140320), t224264, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double h4_93898 = (fl_93897 * 3.2);
(void)({ const Value t224265 = P15_93893; ({ const Value t224266[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(h4_93898), ({ const Value t224267[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; call(f3_93894, undefined, t224267, uint32_t(1)); })}; invoke(t224265, NM(476), SITE(140321), t224266, uint32_t(5)); }); });
{ double e_93899 = 1.0;
for (; (e_93899 < fl_93897); (e_93899 = (e_93899 + 1.0))) {
{
(void)({ const Value t224269 = P15_93893; ({ const Value t224270[] = {Value((-17.3)), Value(((e_93899 * 3.2) + 0.2)), Value(34.6), Value(0.9), ({ const Value t224271[] = {listed({Value(206.0), Value(192.0), Value(168.0)})}; call(f3_93894, undefined, t224271, uint32_t(1)); }), Value(false)}; invoke(t224269, NM(476), SITE(140322), t224270, uint32_t(6)); }); });
}
} }
(void)({ const Value t224272[] = {K2_93890, P15_93893, Value((-16.6)), Value(3.6), Value(33.2), Value((h4_93898 - 4.4)), Value(11.0), Value((fl_93897 - 1.0)), s2_93895, made(SHAPE(615), {Value(0.78), Value(0.44), Value(0.8)})}; call(G.panes4_3911, undefined, t224272, uint32_t(10)); });
(void)({ const Value t224273[] = {K2_93890, P15_93893, Value(0.0), Value(34.0), Value(h4_93898), Value(2.6), ({ const Value t224274[] = {({ Value t224276 = G.TILE5_4000; element(t224276, ({ const Value t224275[] = {s2_93895, Value(3.0)}; call(G.mod2_3958, undefined, t224275, uint32_t(2)); })); })}; call(f3_93894, undefined, t224274, uint32_t(1)); }), made(SHAPE(2217), {Value(1.2), TX(607)})}; call(G.roof4_3913, undefined, t224273, uint32_t(8)); });
(void)({ const Value t224277[] = {K2_93890, P15_93893, Value((-8.0)), Value((h4_93898 - 2.9)), Value(16.0), Value(2.6), ({ Value t224279 = listed({TX(13704), TX(13705), TX(13706), TX(13707)}); element(t224279, ({ const Value t224278[] = {s2_93895, Value(4.0)}; call(G.mod2_3958, undefined, t224278, uint32_t(2)); })); }), listed({Value(250.0), Value(246.0), Value(236.0)}), made(SHAPE(614), {listed({Value(150.0), Value(40.0), Value(40.0)}), Value(0.9)})}; call(G.plate5_3910, undefined, t224277, uint32_t(9)); });
(void)({ const Value t224280 = P15_93893; ({ const Value t224281[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(3.6), ({ const Value t224282 = K2_93890; ({ const Value t224283[] = {({ const Value t224284 = K2_93890; ({ const Value t224285[] = {({ const Value t224286 = L5_93896; ({ const Value t224287[] = {listed({Value(120.0), Value(100.0), Value(82.0)})}; invoke(t224286, NM(193), SITE(140323), t224287, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.2 + (0.65 * num(({ const Value t224288[] = {K2_93890}; call(G.eve3_3904, undefined, t224288, uint32_t(1)); })))))}; invoke(t224284, NM(556), SITE(140324), t224285, uint32_t(3)); }); })}; invoke(t224282, NM(555), SITE(140325), t224283, uint32_t(1)); }); })}; invoke(t224280, NM(476), SITE(140326), t224281, uint32_t(5)); }); });
(void)({ const Value t224289 = P15_93893; ({ const Value t224290[] = {listed({listed({Value((-8.0)), Value(3.2)}), listed({Value((-7.0)), Value(4.4)}), listed({Value(7.0), Value(4.4)}), listed({Value(8.0), Value(3.2)})}), ({ const Value t224291[] = {element(G.TILE5_4000, 0.0)}; call(f3_93894, undefined, t224291, uint32_t(1)); })}; invoke(t224289, NM(562), SITE(140327), t224290, uint32_t(2)); }); });
(void)({ const Value t224292 = P15_93893; ({ const Value t224293[] = {listed({listed({listed({Value((-6.6)), Value(0.0)}), listed({Value((-6.6)), Value(3.2)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.2)})})}), ({ const Value t224294[] = {element(G.WOOD5_4001, 1.0)}; call(f3_93894, undefined, t224294, uint32_t(1)); }), Value(2.0)}; invoke(t224292, NM(210), SITE(140328), t224293, uint32_t(3)); }); });
(void)({ const Value t224295[] = {K2_93890, P15_93893, Value(13.0), Value((h4_93898 + 2.0)), Value(1.8), Value(12.0), Value(0.7), s2_93895}; call(G.steam_3953, undefined, t224295, uint32_t(8)); });
(void)({ const Value t224296[] = {K2_93890, P15_93893, listed({listed({Value((-20.0)), Value(8.0), TX(2439)}), listed({Value(20.0), Value(7.0), TX(2477)}), listed({Value((-23.0)), Value(6.0), TX(2439)})}), s2_93895}; call(G.trees_4017, undefined, t224296, uint32_t(4)); });
(void)({ const Value t224297[] = {K2_93890, Value((num(get(i_93891, NM(103), SITE(140329))) - 11.0)), Value((num(get(i_93891, NM(493), SITE(140330))) - 3.4)), TX(2191), Value(1.0), s2_93895}; call(G.park3_4015, undefined, t224297, uint32_t(6)); });
(void)({ const Value t224298 = K2_93890; ({ const Value t224299[] = {add(get(i_93891, NM(103), SITE(140331)), Value(3.0)), Value((num(get(i_93891, NM(493), SITE(140332))) - 0.6)), ({ Obj* t224300 = object(3); copyInto(t224300, ({ const Value t224301 = K2_93890; ({ const Value t224302[] = {s2_93895}; invoke(t224301, NM(631), SITE(140333), t224302, uint32_t(1)); }); })); t224300->put(NM(460), TX(13708)); t224300->put(NM(258), TX(13708)); Value{t224300}; })}; invoke(t224298, NM(505), SITE(140334), t224299, uint32_t(3)); }); });
return undefined;
}
// seatorii 125367
Value w15680(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93910 = c[0]; Value i_93911 = c[1]; Value T6_93912 = c[2]; 
Value P15_93913 = ({ const Value t224339[] = {K2_93910, get(T6_93912, NM(477), SITE(140353)), ({ const Value t224340 = K2_93910; ({ const Value t224341[] = {Value(0.0), get(i_93911, NM(493), SITE(140354))}; invoke(t224340, NM(593), SITE(140355), t224341, uint32_t(2)); }); }), get(T6_93912, NM(302), SITE(140356)), get(T6_93912, NM(49), SITE(140357))}; call(G.pen6_3895, undefined, t224339, uint32_t(5)); });
for (Walk t224342(listed({Value((-1.0)), Value(1.0)})); t224342.next();) { Value d_93914 = t224342.now();
(void)({ const Value t224343 = P15_93913; ({ const Value t224344[] = {listed({listed({listed({Value((num(d_93914) * 7.0)), Value(0.0)}), listed({Value((num(d_93914) * 6.1)), Value(6.0)})})}), ({ const Value t224345 = T6_93912; ({ const Value t224346[] = {listed({Value(176.0), Value(60.0), Value(40.0)})}; invoke(t224345, NM(559), SITE(140358), t224346, uint32_t(1)); }); }), Value(Jmax(1.6, (0.7 * num(get(P15_93913, NM(302), SITE(140359))))))}; invoke(t224343, NM(210), SITE(140360), t224344, uint32_t(3)); }); });
}
(void)({ const Value t224347[] = {K2_93910, P15_93913, Value(0.0), Value(16.0), G.VERM_3889, made(SHAPE(2218), {null, Value(1.0)})}; call(G.torii_3915, undefined, t224347, uint32_t(6)); });
(void)({ const Value t224348[] = {K2_93910, P15_93913, listed({listed({Value((-5.6)), Value(1.2), Value(13.0)}), listed({Value(5.6), Value(1.2), Value(13.0)}), listed({Value(0.0), Value(9.0), Value(3.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_4034, undefined, t224348, uint32_t(4)); });
if (less(({ const Value t224349[] = {K2_93910}; call(G.eve3_3904, undefined, t224349, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t224350[] = {K2_93910, P15_93913, Value((-9.0)), Value(0.0), Value(18.0), Value(17.0), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(0.5)}; call(G.halo4_3909, undefined, t224350, uint32_t(8)); });
}
return undefined;
}
// noticeboard 125500
Value w15691(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93997 = c[0]; Value i_93998 = c[1]; Value T6_93999 = c[2]; 
Value P15_94000 = ({ const Value t224657[] = {K2_93997, T6_93999}; call(G.at10_4012, undefined, t224657, uint32_t(2)); }); Value f3_94001 = ({ const Value t224658[] = {K2_93997}; call(G.near6_3171, undefined, t224658, uint32_t(1)); });
(void)({ const Value t224659 = P15_94000; ({ const Value t224660[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(1.1), ({ const Value t224661[] = {listed({Value(152.0), Value(148.0), Value(138.0)})}; call(f3_94001, undefined, t224661, uint32_t(1)); })}; invoke(t224659, NM(476), SITE(140543), t224660, uint32_t(5)); }); });
(void)({ const Value t224662 = P15_94000; ({ const Value t224663[] = {listed({listed({listed({Value((-2.8)), Value(1.1)}), listed({Value((-2.8)), Value(4.2)})}), listed({listed({Value(2.8), Value(1.1)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t224664[] = {element(G.WOOD5_4001, 0.0)}; call(f3_94001, undefined, t224664, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(P15_94000, NM(302), SITE(140544))))))}; invoke(t224662, NM(210), SITE(140545), t224663, uint32_t(3)); }); });
for (Walk t224665(listed({listed({Value((-2.4)), Value(3.0), Value(1.7), TX(13715)}), listed({Value((-0.5)), Value(3.0), Value(1.2), TX(13716)}), listed({Value(0.9), Value(3.0), Value(1.6), TX(13717)}), listed({Value((-1.7)), Value(2.0), Value(1.5), TX(2459)}), listed({Value(0.1), Value(2.0), Value(2.0), TX(13718)})})); t224665.next();) { const Value t224666 = listOf(t224665.now()); Value a2_94002 = element(t224666, 0.0); Value b_94003 = element(t224666, 1.0); Value w_94004 = element(t224666, 2.0); Value t_94005 = element(t224666, 3.0);
{
(void)({ const Value t224667 = P15_94000; ({ const Value t224668[] = {a2_94002, b_94003, w_94004, Value(0.84), ({ const Value t224669[] = {listed({Value(206.0), Value(178.0), Value(130.0)})}; call(f3_94001, undefined, t224669, uint32_t(1)); })}; invoke(t224667, NM(476), SITE(140546), t224668, uint32_t(5)); }); });
(void)({ const Value t224670 = P15_94000; ({ const Value t224671[] = {t_94005, add(a2_94002, Value((num(w_94004) / 2.0))), add(b_94003, Value(0.22)), Value(0.46), ({ const Value t224672[] = {listed({Value(50.0), Value(40.0), Value(34.0)})}; call(f3_94001, undefined, t224672, uint32_t(1)); })}; invoke(t224670, NM(39), SITE(140547), t224671, uint32_t(5)); }); });
}
}
(void)({ const Value t224673[] = {K2_93997, P15_94000, Value(0.0), Value(6.4), Value(4.1), Value(1.0), ({ const Value t224674[] = {listed({Value(110.0), Value(94.0), Value(78.0)})}; call(f3_94001, undefined, t224674, uint32_t(1)); }), made(SHAPE(2220), {TX(603), Value(0.4), Value(0.5), Value(true)})}; call(G.roof4_3913, undefined, t224673, uint32_t(8)); });
(void)({ const Value t224675[] = {K2_93997, P15_94000, Value(5.4), Value(2.0)}; call(G.lantern_4006, undefined, t224675, uint32_t(4)); });
(void)({ const Value t224676[] = {K2_93997, P15_94000, Value(8.4), Value(6.0), TX(2439), ({ const Value t224677[] = {get(i_93998, NM(492), SITE(140548)), Value(6.0)}; call(G.mod2_3958, undefined, t224677, uint32_t(2)); })}; call(G.grow2_3945, undefined, t224676, uint32_t(6)); });
return undefined;
}
// function 125557
Value w15699(const Call& c) { (void)c;     Value __94043 = c[0]; Value e_94044 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_94044) * 4.0))), Value(13.6)}), listed({Value(((-20.0) + (num(e_94044) * 4.0))), Value(14.8)})});
}
// reflect 125745
Value w15714(const Call& c) { (void)c;     Value K2_94164 = c[0]; Value P15_94165 = c[1]; Value l_94166 = c[2]; Value q2_94167 = c[3]; Value t225181 = c[4]; if (t225181.undef()) t225181 = Value(0.42); Value al_94168 = t225181; 
const Value t225182 = K2_94164; needObject(t225182); Value c2_94169 = get(t225182, NM(186), SITE(140791));
(void)({ const Value t225183 = c2_94169; invoke(t225183, NM(35), SITE(140792), nullptr, uint32_t(0)); });
(void)({ const Value t225190 = ({ const Value t225184 = K2_94164; ({ const Value t225185[] = {({ const Value t225186 = K2_94164; ({ const Value t225187[] = {({ const Value t225188 = get(K2_94164, NM(207), SITE(140793)); ({ const Value t225189[] = {q2_94167}; invoke(t225188, NM(193), SITE(140794), t225189, uint32_t(1)); }); }), get(get(K2_94164, NM(207), SITE(140795)), NM(579), SITE(140796)), Value(0.35)}; invoke(t225186, NM(556), SITE(140797), t225187, uint32_t(3)); }); }), al_94168}; invoke(t225184, NM(555), SITE(140798), t225185, uint32_t(2)); }); }); set(c2_94169, NM(27), t225190, SITE(140799)); t225190; });
(void)({ const Value t225191 = c2_94169; invoke(t225191, NM(119), SITE(140800), nullptr, uint32_t(0)); });
for (Walk t225192(l_94166); t225192.next();) { const Value t225193 = listOf(t225192.now()); Value a2_94170 = element(t225193, 0.0); Value w_94171 = element(t225193, 1.0); Value h4_94172 = element(t225193, 2.0);
{ double e_94173 = 0.0;
for (; (e_94173 < 7.0); (e_94173 = (e_94173 + 1.0))) {
{
double y_94174 = (({ double t225195 = ((-num(h4_94172)) * 0.5); (t225195 * (e_94173 + 0.4)); }) / 7.0); Value x_94175 = add(a2_94170, Value(({ double t225197 = (0.22 * num(w_94171)); (t225197 * std::sin(({ double t225196 = (num(get(K2_94164, NM(502), SITE(140801))) * 1.1); (t225196 + (e_94173 * 1.9)); }))); }))); double W9_94176 = (num(w_94171) * (1.0 - (e_94173 * 0.08)));
(void)({ const Value t225198 = c2_94169; ({ const Value t225199[] = {({ const Value t225200 = P15_94165; ({ const Value t225201[] = {Value((num(x_94175) - (W9_94176 / 2.0)))}; invoke(t225200, NM(477), SITE(140802), t225201, uint32_t(1)); }); }), ({ const Value t225202 = P15_94165; ({ const Value t225203[] = {Value(y_94174)}; invoke(t225202, NM(560), SITE(140803), t225203, uint32_t(1)); }); }), Value((W9_94176 * num(get(P15_94165, NM(302), SITE(140804))))), Value(Jmax(0.7, ({ double t225204 = (num(h4_94172) * 0.042); (t225204 * num(get(P15_94165, NM(302), SITE(140805)))); })))}; invoke(t225198, NM(120), SITE(140806), t225199, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t225205 = c2_94169; invoke(t225205, NM(204), SITE(140807), nullptr, uint32_t(0)); });
(void)({ const Value t225206 = c2_94169; invoke(t225206, NM(40), SITE(140808), nullptr, uint32_t(0)); });
return undefined;
}
// cats 126225
Value w15759(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94411 = c[0]; Value q2_94412 = c[1]; Value T6_94413 = c[2]; 
double n3_94414 = (1.0 + double(i32((num(({ const Value t225739 = T6_94413; ({ const Value t225740[] = {Value(1.0)}; invoke(t225739, NM(61), SITE(141086), t225740, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value C7_94415 = listed({TX(13735), TX(519), TX(2307), TX(12545), TX(13736)});
{ Box* e_94417 = box(Value(0.0));
for (bool t225741 = false;; t225741 = true) { if (t225741) { e_94417 = box(e_94417->v); (e_94417->v = Value((num(e_94417->v) + 1.0)));
 } if (!less(e_94417->v, Value(n3_94414), 0)) break;
{
bool w_94418 = less(({ const Value t225742 = T6_94413; ({ const Value t225743[] = {add(Value(3.0), e_94417->v)}; invoke(t225742, NM(61), SITE(141087), t225743, uint32_t(1)); }); }), Value(0.35), 0);
if (w_94418) {
(void)({ const Value t225744[] = {K2_94411, get(q2_94412, NM(103), SITE(141088)), get(q2_94412, NM(493), SITE(141089)), ({ double t225745 = (num(get(q2_94412, NM(495), SITE(141090))) * 3.0); add(Value(t225745), e_94417->v); }), Value(14.0), Value(0.5), Value(object()), Value(function(w15760, "", 3, {K2_94411, q2_94412, C7_94415, Value(reinterpret_cast<uint64_t>(e_94417), 0)}, 2))}; call(G.goes_4016, undefined, t225744, uint32_t(8)); });
} else {
(void)({ const Value t225746 = K2_94411; ({ const Value t225747[] = {TX(1720), ({ Value t225748 = get(q2_94412, NM(103), SITE(141091)); add(t225748, Value(((num(e_94417->v) - (n3_94414 / 2.0)) * 0.9))); }), get(q2_94412, NM(493), SITE(141092)), made(SHAPE(1931), {Value((less(({ const Value t225749 = T6_94413; ({ const Value t225750[] = {add(Value(6.0), e_94417->v)}; invoke(t225749, NM(61), SITE(141093), t225750, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(C7_94415, ({ const Value t225751[] = {({ Value t225752 = get(q2_94412, NM(495), SITE(141094)); add(t225752, e_94417->v); }), Value(5.0)}; call(G.mod2_3958, undefined, t225751, uint32_t(2)); }))})}; invoke(t225746, NM(1152), SITE(141095), t225747, uint32_t(4)); }); });
}
}
} }
Value P15_94416 = ({ const Value t225753[] = {K2_94411, T6_94413}; call(G.at11_4051, undefined, t225753, uint32_t(2)); });
(void)({ const Value t225754 = P15_94416; ({ const Value t225755[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value(1.4), Value(0.5)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(0.5)})})}), ({ const Value t225757 = ({ const Value t225756[] = {K2_94411}; call(G.near6_3171, undefined, t225756, uint32_t(1)); }); ({ const Value t225758[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t225757, undefined, t225758, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P15_94416, NM(302), SITE(141096))))))}; invoke(t225754, NM(210), SITE(141097), t225755, uint32_t(3)); }); });
return undefined;
}
// function 127247
Value w15869(const Call& c) { (void)c;   const Value K2_95109 = c.fn->held_()[0];  Value __95127 = c[0]; Value e_95128 = c[1]; 
return listed({listed({Value((6.8 + (0.03 * std::sin(num(add(get(K2_95109, NM(502), SITE(142294)), e_95128)))))), Value((0.3 + (num(e_95128) * 0.28)))}), listed({Value(7.3), Value((0.3 + (num(e_95128) * 0.28)))})});
}
// spotOf 128433
Value w15949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95422 = c[0]; 
double u_95423 = ({ double t228416 = (num(s2_95422) - num(get(self, NM(486), SITE(142599)))); (t228416 / G.STEP9_4130); });
double n3_95424 = std::floor(u_95423);
if (less(Value((n3_95424 + 2.0)), get(self, NM(126), SITE(142600)), 1)) {
(void)({ const Value t228417 = self; ({ const Value t228418[] = {Value((n3_95424 + 400.0))}; invoke(t228417, NM(1544), SITE(142601), t228418, uint32_t(1)); }); });
}
if (less(Value(n3_95424), get(self, NM(302), SITE(142602)), 2)) {
(void)({ const Value t228419 = self; ({ const Value t228420[] = {Value((n3_95424 - 400.0))}; invoke(t228419, NM(158), SITE(142603), t228420, uint32_t(1)); }); });
}
(void)({ Value t228422 = G.R02_4146; ({ const Value t228421 = add(Value(n3_95424), get(self, NM(171), SITE(142604))); set(t228422, NM(495), t228421, SITE(142605)); t228421; }); });
(void)({ Value t228424 = G.R02_4146; ({ const double t228423 = ((u_95423 - n3_95424) * G.STEP9_4130); set(t228424, NM(125), Value(t228423), SITE(142606)); t228423; }); });
return G.R02_4146;
}
// function 128820
Value w16006(const Call& c) { (void)c;   const Value name_95691 = c.fn->held_()[0]; const Value dress9_95694 = c.fn->held_()[1];  Value e_95700 = c[0]; 
return Value((equal(get(e_95700, NM(91), SITE(142968)), name_95691) && equal(get(e_95700, NM(1566), SITE(142969)), dress9_95694)));
}
// winds 129433
Value w16041(const Call& c) { Globals& G = *now_; (void)c;     Value b_95811 = c[0]; 
double turn8_95812 = (less(({ const Value t229034[] = {Value(double(i32(num(get(b_95811, NM(103), SITE(143137)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t229034, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return Value(function(w16042, "", 1, {Value(turn8_95812)}, 2));
}
// function 131353
Value w16154(const Call& c) { (void)c;   const Value k_96433 = c.fn->held_()[0];  Value v_96434 = c[0]; 
return Value((num(v_96434) * num(k_96433)));
}
// pole 132698
Value w16234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96880 = c[0]; Value d_96881 = c[1]; Value y02_96882 = c[2]; Value y12_96883 = c[3]; Value w_96884 = c[4]; Value c2_96885 = c[5]; 
(void)({ const Value t230465 = self; ({ const Value t230466[] = {Value((num(X_96880) - (num(w_96884) / 2.0))), add(X_96880, Value((num(w_96884) / 2.0))), y02_96882, y12_96883, d_96881, c2_96885}; invoke(t230465, NM(621), SITE(143978), t230466, uint32_t(6)); }); });
(void)({ const Value t230467 = self; ({ const Value t230468[] = {X_96880, Value((num(d_96881) - (num(w_96884) / 2.0))), add(d_96881, Value((num(w_96884) / 2.0))), y02_96882, y12_96883, ({ const Value t230469[] = {c2_96885, Value(0.8)}; call(G.dim10_4378, undefined, t230469, uint32_t(2)); })}; invoke(t230467, NM(271), SITE(143979), t230468, uint32_t(6)); }); });
return undefined;
}
// bar 132702
Value w16235(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_96886 = c[0]; Value y02_96887 = c[1]; Value d0_96888 = c[2]; Value X1_96889 = c[3]; Value y12_96890 = c[4]; Value d1_96891 = c[5]; Value w_96892 = c[6]; Value c2_96893 = c[7]; Value k_96894 = c[8]; 
(void)({ const Value t230470 = self; ({ const Value t230471[] = {listed({listed({X0_96886, y02_96887, d0_96888}), listed({X1_96889, y12_96890, d1_96891}), listed({X1_96889, add(y12_96890, w_96892), d1_96891}), listed({X0_96886, add(y02_96887, w_96892), d0_96888})}), c2_96893, k_96894}; invoke(t230470, NM(169), SITE(143980), t230471, uint32_t(3)); }); });
return undefined;
}
// function 133491
Value w16321(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97463 = c.fn->held_()[0];  Value X_97537 = c[0]; Value i_97538 = c[1]; Value h4_97539 = c[2]; 
double n3_97540 = (3.0 + double(less(({ const Value t231745[] = {Value(8.0)}; call(h4_97539, undefined, t231745, uint32_t(1)); }), Value(0.45), 0)));
{ double e_97541 = 0.0;
for (; (e_97541 < n3_97540); (e_97541 = (e_97541 + 1.0))) {
{
Value c2_97542 = ({ const Value t231747[] = {(less(({ const Value t231748[] = {Value(e_97541)}; call(h4_97539, undefined, t231748, uint32_t(1)); }), Value(0.25), 0) ? listed({Value(122.0), Value(128.0), Value(104.0)}) : listed({Value(176.0), Value(160.0), Value(128.0)})), Value((0.84 + (0.26 * num(({ const Value t231749[] = {Value(e_97541), Value(1.0)}; call(h4_97539, undefined, t231749, uint32_t(2)); })))))}; call(G.dim10_4378, undefined, t231747, uint32_t(2)); }); double q2_97543 = (double(i32(e_97541) & i32(1.0)) * 0.33); double k_97544 = (0.1 * num(({ const Value t231750[] = {Value(e_97541), Value(2.0)}; call(h4_97539, undefined, t231750, uint32_t(2)); }))); double y_97545 = (e_97541 * 0.2);
if (!truthy(get(K2_97463, NM(1849), SITE(144565)))) {
{
(void)({ const Value t231751 = K2_97463; ({ const Value t231752[] = {listed({listed({add(add(X_97537, Value(q2_97543)), Value(0.04)), Value(y_97545), Value((0.03 + k_97544))}), listed({add(add(X_97537, Value(q2_97543)), Value(0.62)), Value(y_97545), Value((0.03 + k_97544))}), listed({add(add(X_97537, Value(q2_97543)), Value(0.6)), Value((y_97545 + 0.19)), Value((0.03 + k_97544))}), listed({add(add(X_97537, Value(q2_97543)), Value(0.06)), Value((y_97545 + 0.19)), Value((0.03 + k_97544))})}), ({ const Value t231753[] = {c2_97542, Value((0.8 + (0.16 * num(({ const Value t231754[] = {Value(e_97541), Value(3.0)}; call(h4_97539, undefined, t231754, uint32_t(2)); })))))}; call(G.dim10_4378, undefined, t231753, uint32_t(2)); })}; invoke(t231751, NM(169), SITE(144566), t231752, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t231755 = K2_97463; ({ const Value t231756[] = {listed({listed({add(add(X_97537, Value(q2_97543)), Value(0.05)), Value(y_97545), Value((0.04 + k_97544))}), listed({add(add(X_97537, Value(q2_97543)), Value(0.6)), Value(y_97545), Value((0.04 + k_97544))}), listed({add(add(X_97537, Value(q2_97543)), Value(0.66)), Value((y_97545 + 0.12)), Value((0.02 + k_97544))}), listed({add(X_97537, Value(q2_97543)), Value((y_97545 + 0.12)), Value((0.02 + k_97544))})}), ({ const Value t231757[] = {c2_97542, Value(0.8)}; call(G.dim10_4378, undefined, t231757, uint32_t(2)); })}; invoke(t231755, NM(169), SITE(144567), t231756, uint32_t(2)); }); });
(void)({ const Value t231758 = K2_97463; ({ const Value t231759[] = {listed({listed({add(X_97537, Value(q2_97543)), Value((y_97545 + 0.12)), Value((0.02 + k_97544))}), listed({add(add(X_97537, Value(q2_97543)), Value(0.66)), Value((y_97545 + 0.12)), Value((0.02 + k_97544))}), listed({add(add(X_97537, Value(q2_97543)), Value(0.58)), Value((y_97545 + 0.21)), Value((0.16 + k_97544))}), listed({add(add(X_97537, Value(q2_97543)), Value(0.08)), Value((y_97545 + 0.21)), Value((0.16 + k_97544))})}), c2_97542}; invoke(t231758, NM(169), SITE(144568), t231759, uint32_t(2)); }); });
(void)({ const Value t231760 = K2_97463; ({ const Value t231761[] = {add(X_97537, Value(q2_97543)), Value((0.03 + k_97544)), Value((0.5 + k_97544)), Value(y_97545), Value((y_97545 + 0.2)), ({ const Value t231762[] = {c2_97542, Value(0.7)}; call(G.dim10_4378, undefined, t231762, uint32_t(2)); })}; invoke(t231760, NM(271), SITE(144569), t231761, uint32_t(6)); }); });
if ((e_97541 == (n3_97540 - 1.0))) {
(void)({ const Value t231763 = K2_97463; ({ const Value t231764[] = {add(add(X_97537, Value(q2_97543)), Value(0.06)), add(add(X_97537, Value(q2_97543)), Value(0.6)), Value((0.14 + k_97544)), Value((0.5 + k_97544)), Value((y_97545 + 0.21)), Value((y_97545 + 0.19)), ({ const Value t231765[] = {c2_97542, Value(1.08)}; call(G.dim10_4378, undefined, t231765, uint32_t(2)); })}; invoke(t231763, NM(700), SITE(144570), t231764, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// cart 133540
Value w16330(const Call& c) { (void)c;   Box* MAKE_97474 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_97463 = c.fn->held_()[1]; const Value a2_97464 = c.fn->held_()[2]; const Value b_97465 = c.fn->held_()[3]; const Value g_97466 = c.fn->held_()[4]; const Value S44_97469 = c.fn->held_()[5];  Value A3_97583 = c[0]; Value B14_97584 = c[1]; 
(void)({ const Value t231821 = MAKE_97474->v; ({ const Value t231822[] = {A3_97583, B14_97584}; invoke(t231821, NM(1775), SITE(144581), t231822, uint32_t(2)); }); });
(void)f16309(A3_97583, B14_97584, 13.0, Value(function(w16331, "", 3, {B14_97584, K2_97463}, 2)), a2_97464, b_97465, g_97466, S44_97469);
return undefined;
}
// function 134548
Value w16386(const Call& c) { (void)c;   const double s2_97909 = num(c.fn->held_()[0]); const double c2_97910 = num(c.fn->held_()[1]);  const Value t233132 = listOf(c[0]); Value t_97911 = element(t233132, 0.0); Value e_97912 = element(t233132, 1.0); 
return listed({Value(({ double t233133 = (s2_97909 * num(t_97911)); (t233133 + (c2_97910 * num(e_97912))); })), Value(({ double t233134 = (c2_97910 * num(t_97911)); (t233134 - (s2_97909 * num(e_97912))); }))});
}
// seamOn 134838
Value w16392(const Call& c) { (void)c;     Value f3_97926 = c[0]; 
return Value(Jmin(0.8, Jmax(0.56, (0.52 / num(f3_97926)))));
}
// backsOf 135553
Value w16427(const Call& c) { Globals& G = *now_; (void)c;     Value land2_98042 = c[0]; Value R6_98043 = c[1]; 
return ({ const Value t233327 = ({ Value t233323; t233323 = ({ const Value t233324 = G.LANDS4_4461; const Value t233325 = element(t233324, get(land2_98042, NM(80), SITE(145418))); if (t233325.none()) goto L233322; ({ const Value t233326[] = {R6_98043}; call(t233325, t233324, t233326, uint32_t(1)); }); }); L233322: t233323; }); truthy(t233327) ? t233327 : Value(array()); });
}
// g 135996
Value f16493(Value v_98390, Value f3_98391) { 
return (equal(Value(kindOf(v_98390)), TX(543)) ? ({ const Value t234014[] = {f3_98391}; call(v_98390, undefined, t234014, uint32_t(1)); }) : v_98390);
}
// field 136072
Value w16509(const Call& c) { (void)c; Value self = c.self;    Value P15_98461 = c[0]; Value top3_98462 = c[1]; Value put7_98463 = c[2]; 
return Value(function(w16510, "RING", 3, {}, 2));
}
// function 136535
Value w16629(const Call& c) { (void)c;   const Value o_99104 = c.fn->held_()[0]; const double e_99108 = num(c.fn->held_()[1]);  Value f3_99118 = c[0]; 
return Value((num(({ const Value t235058[] = {f3_99118}; call(o_99104, undefined, t235058, uint32_t(1)); })) - e_99108));
}
// function 136558
Value w16642(const Call& c) { (void)c;   const Value h4_99157 = c.fn->held_()[0];  Value s2_99167 = c[0]; 
return Value((less(s2_99167, add(get(h4_99157, NM(60), SITE(146524)), Value(12.0)), 1) && less(s2_99167, Value((num(get(h4_99157, NM(129), SITE(146525))) - 12.0)), 0)));
}
// drop 136767
Value w16694(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(174), SITE(146761)))) {
(void)({ const Value t235400 = get(get(self, NM(1416), SITE(146762)), NM(522), SITE(146763)); ({ const Value t235401[] = {get(self, NM(174), SITE(146764))}; invoke(t235400, NM(1135), SITE(146765), t235401, uint32_t(1)); }); });
}
(void)({ const Value t235402 = null; set(self, NM(174), t235402, SITE(146766)); t235402; });
return undefined;
}
// lowAt 140991
Value w16925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100232 = c[0]; Value o_100233 = c[1]; 
double x_100234 = (num(add(s2_100232, ({ const Value t237152 = self; ({ const Value t237153[] = {s2_100232, o_100233}; invoke(t237152, NM(2635), SITE(148178), t237153, uint32_t(2)); }); }))) / 100.0); double i_100235 = std::floor(x_100234);
return ({ const Value t237154[] = {({ const Value t237155 = self; ({ const Value t237156[] = {Value((i_100235 * 100.0))}; invoke(t237155, NM(3468), SITE(148179), t237156, uint32_t(1)); }); }), ({ const Value t237157 = self; ({ const Value t237158[] = {Value(((i_100235 * 100.0) + 100.0))}; invoke(t237157, NM(3468), SITE(148180), t237158, uint32_t(1)); }); }), Value((x_100234 - i_100235))}; call(G.mix3_265, undefined, t237154, uint32_t(3)); });
}
// f3 142187
Value w17128(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value C7_101280 = c.fn->held_()[0]; const Value o_101313 = c.fn->held_()[1];  Value X_101347 = c[0]; 
Value p_101348 = ({ const Value t239423[] = {X_101347}; call(C7_101280, undefined, t239423, uint32_t(1)); });
return Value(Jmin((-0.1), (num(({ const Value t239424 = self; ({ const Value t239425[] = {p_101348, ({ const Value t239426[] = {p_101348}; call(o_101313, undefined, t239426, uint32_t(1)); })}; invoke(t239424, NM(1933), SITE(150078), t239425, uint32_t(2)); }); })) - 0.15)));
}
// rear 143706
Value w17304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102523 = c[0]; Value lo_102524 = c[1]; Value hi_102525 = c[2]; Value both2_102526 = c[3]; 
if (truthy(({ const Value t242055 = both2_102526; !truthy(t242055) ? t242055 : get(get(self, NM(171), SITE(152897)), NM(2505), SITE(152898)); }))) {
{
const Value t242057 = listOf(({ const Value t242056[] = {d_102523}; call(G.span6_4744, undefined, t242056, uint32_t(1)); })); Value x02_102531 = element(t242057, 0.0); Value x12_102532 = element(t242057, 1.0);
for (Walk t242058(listed({Value(1.0), Value((-1.0))})); t242058.next();) { Value s2_102533 = t242058.now();
(void)({ const Value t242059 = get(get(self, NM(171), SITE(152899)), NM(2505), SITE(152900)); ({ const Value t242060[] = {made(SHAPE(2363), {(less(s2_102533, Value(0.0), 1) ? d_102523 : null), d_102523, Value(((num(s2_102533) * num(add(x02_102531, x12_102532))) / 2.0)), add(lo_102524, Value(((num(hi_102525) - num(lo_102524)) * 0.45))), Value((num(x12_102532) - num(x02_102531))), s2_102533, Value(true), Value(!!truthy(get(get(self, NM(171), SITE(152901)), NM(1055), SITE(152902))))})}; invoke(t242059, NM(2), SITE(152903), t242060, uint32_t(1)); }); });
}
}
}
Value B14_102527 = get(get(self, NM(171), SITE(152904)), NM(1499), SITE(152905)); Value p_102528 = ({ Value t242062 = ({ const Value t242061[] = {d_102523}; call(G.path3_4737, undefined, t242061, uint32_t(1)); }); element(t242062, (truthy(both2_102526) ? 1.0 : 0.0)); });
if (truthy(({ const bool t242063 = !truthy(B14_102527); t242063 ? Value(t242063) : get(B14_102527, NM(664), SITE(152906)); }))) {
{
(void)({ const Value t242064 = self; ({ const Value t242065[] = {p_102528, ({ const Value t242066 = get(self, NM(186), SITE(152907)); ({ const Value t242067[] = {Value(0.0), lo_102524, Value(0.0), hi_102525}; invoke(t242066, NM(301), SITE(152908), t242067, uint32_t(4)); }); }), (truthy(B14_102527) ? listed({listed({Value(0.0), listed({Value(66.0), Value(62.0), Value(56.0)})}), listed({Value(0.42), listed({Value(84.0), Value(78.0), Value(66.0)})}), listed({Value(0.44), listed({Value(196.0), Value(186.0), Value(158.0)})}), listed({Value(0.66), listed({Value(178.0), Value(168.0), Value(142.0)})}), listed({Value(0.8), listed({Value(92.0), Value(84.0), Value(70.0)})}), listed({Value(1.0), listed({Value(58.0), Value(52.0), Value(44.0)})})}) : listed({listed({Value(0.0), listed({Value(66.0), Value(72.0), Value(70.0)})}), listed({Value(0.4), listed({Value(104.0), Value(112.0), Value(108.0)})}), listed({Value(0.46), listed({Value(150.0), Value(160.0), Value(166.0)})}), listed({Value(1.0), listed({Value(172.0), Value(192.0), Value(210.0)})})}))}; invoke(t242064, NM(3550), SITE(152909), t242065, uint32_t(3)); }); });
return undefined;
}
}
Value g_102530 = ({ const Value t242068 = get(self, NM(186), SITE(152910)); ({ const Value t242069[] = {Value(0.0), lo_102524, Value(0.0), hi_102525}; invoke(t242068, NM(301), SITE(152911), t242069, uint32_t(4)); }); });
for (Walk t242070(listed({listed({Value(0.0), ({ const Value t242072 = get(B14_102527, NM(104), SITE(152912)); ({ const Value t242073[] = {Value(function(w17307, "", 1, {}, 2))}; invoke(t242072, NM(16), SITE(152913), t242073, uint32_t(1)); }); })}), listed({Value(0.38), get(B14_102527, NM(104), SITE(152914))}), listed({Value(0.44), ({ const Value t242074 = get(B14_102527, NM(104), SITE(152915)); ({ const Value t242075[] = {Value(function(w17308, "", 2, {B14_102527}, 2))}; invoke(t242074, NM(16), SITE(152916), t242075, uint32_t(1)); }); })}), listed({Value(0.46), get(B14_102527, NM(579), SITE(152917))}), listed({Value(1.0), get(B14_102527, NM(602), SITE(152918))})})); t242070.next();) { const Value t242071 = listOf(t242070.now()); Value t_102539 = element(t242071, 0.0); Value c2_102540 = element(t242071, 1.0);
(void)({ const Value t242076 = g_102530; ({ const Value t242077[] = {t_102539, f17305(c2_102540)}; invoke(t242076, NM(45), SITE(152919), t242077, uint32_t(2)); }); });
}
(void)({ const Value t242078 = g_102530; set(get(self, NM(186), SITE(152920)), NM(27), t242078, SITE(152921)); t242078; });
(void)({ const Value t242079 = get(self, NM(186), SITE(152922)); ({ const Value t242080[] = {p_102528}; invoke(t242079, NM(204), SITE(152923), t242080, uint32_t(1)); }); });
return undefined;
}
// function 145128
Value w17359(const Call& c) { (void)c;     Value v_102720 = c[0]; 
return Value((num(v_102720) / 2.0));
}
// function 145408
Value w17411(const Call& c) { (void)c;   const Value set8_102926 = c.fn->held_()[0];  Value l_102929 = c[0]; 
return Value(({ Value t242718 = get(l_102929, NM(80), SITE(153314)); equal(t242718, get(set8_102926, NM(104), SITE(153315))); }));
}
// function 145531
Value w17422(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* e_102965 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value map_102961 = c.fn->held_()[1]; const Value k_102962 = c.fn->held_()[2];  Value i_102968 = c[0]; Value n3_102969 = c[1]; 
Value mine7_102970 = ({ const Value t242872 = ({ const Value t242871 = get(i_102968, NM(713), SITE(153528)); truthy(t242871) ? t242871 : get(i_102968, NM(302), SITE(153529)); }); truthy(t242872) ? t242872 : Value(0.0); });
if (truthy(({ const Value t242875 = get(i_102968, NM(1072), SITE(153530)); !truthy(t242875) ? t242875 : Value(!equal(({ const Value t242873 = get(e_102965->v, NM(663), SITE(153531)); ({ const Value t242874[] = {n3_102969}; invoke(t242873, NM(75), SITE(153532), t242874, uint32_t(1)); }); }), mine7_102970)); }))) {
{
(void)({ const Value t242876 = get(e_102965->v, NM(663), SITE(153533)); ({ const Value t242877[] = {n3_102969, mine7_102970}; invoke(t242876, NM(76), SITE(153534), t242877, uint32_t(2)); }); });
(void)({ const Value t242878 = self; ({ const Value t242879[] = {TX(13945), get(self, NM(1973), SITE(153535)), map_102961, k_102962, n3_102969, (truthy(({ const Value t242890 = get(i_102968, NM(302), SITE(153560)); truthy(t242890) ? t242890 : get(i_102968, NM(713), SITE(153561)); })) ? made(SHAPE(2377), {f17419(get(i_102968, NM(302), SITE(153536))), f17419(get(i_102968, NM(234), SITE(153537))), f17419(({ Value t242881; t242881 = ({ const Value t242882 = get(i_102968, NM(1820), SITE(153538)); if (t242882.none()) goto L242880; get(t242882, NM(174), SITE(153539)); }); L242880: t242881; })), Value((truthy(get(i_102968, NM(1820), SITE(153548))) ? ({ const double t242886 = ({ double t242885 = ({ Value t242883 = get(get(i_102968, NM(1820), SITE(153540)), NM(369), SITE(153541)); (num(t242883) - num(get(get(i_102968, NM(1820), SITE(153542)), NM(368), SITE(153543)))); }); Jmax(t242885, (({ Value t242884 = get(get(i_102968, NM(1820), SITE(153544)), NM(322), SITE(153545)); (num(t242884) - num(get(get(i_102968, NM(1820), SITE(153546)), NM(321), SITE(153547)))); }) / 2.0)); }); truthy(t242886) ? t242886 : 0.0; }) : 0.0)), f17419(get(i_102968, NM(713), SITE(153549))), f17419(get(i_102968, NM(568), SITE(153550))), get(i_102968, NM(3514), SITE(153551)), get(i_102968, NM(477), SITE(153552)), ({ Value t242888; t242888 = ({ const Value t242889 = get(i_102968, NM(1820), SITE(153553)); if (t242889.none()) goto L242887; get(t242889, NM(66), SITE(153554)); }); L242887: t242888; }), get(i_102968, NM(1821), SITE(153555)), get(i_102968, NM(1887), SITE(153556))}) : (truthy(get(i_102968, NM(1015), SITE(153559))) ? made(SHAPE(2378), {get(i_102968, NM(1015), SITE(153557)), get(i_102968, NM(477), SITE(153558))}) : null))}; invoke(t242878, NM(1173), SITE(153562), t242879, uint32_t(6)); }); });
}
}
return undefined;
}
// function 146023
Value w17479(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value K2_103097 = c.fn->held_()[0]; const Value m3_103134 = c.fn->held_()[1]; const Value id_103135 = c.fn->held_()[2];   
return ({ const Value t243475 = K2_103097; ({ const Value t243476[] = {get(m3_103134, NM(477), SITE(154118)), get(m3_103134, NM(493), SITE(154119)), ({ Obj* t243477 = object(2); copyInto(t243477, ({ const Value t243478[] = {m3_103134, K2_103097}; call(G.herdsman_2247, undefined, t243478, uint32_t(2)); })); t243477->put(NM(370), ({ const Value t243484 = ({ Value t243480; t243480 = ({ const Value t243483 = ({ const Value t243481 = get(self, NM(806), SITE(154120)); ({ const Value t243482[] = {id_103135}; invoke(t243481, NM(75), SITE(154121), t243482, uint32_t(1)); }); }); if (t243483.none()) goto L243479; get(t243483, NM(428), SITE(154122)); }); L243479: t243480; }); truthy(t243484) ? t243484 : Value(1.0); })); Value{t243477}; })}; invoke(t243475, NM(505), SITE(154123), t243476, uint32_t(3)); }); });
}
// function 147932
Value w17617(const Call& c) { (void)c;     Value l2_104086 = c[0]; 
return Value(equal(get(l2_104086, NM(83), SITE(156201)), TX(143)));
}
// add 150238
Value w17839(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105344 = c[0]; Value w_105345 = c[1]; Value r4_105346 = c[2]; Value t249305 = c[3]; if (t249305.undef()) t249305 = Value(0.0); Value kind3_105347 = t249305; Value t249306 = c[4]; if (t249306.undef()) t249306 = Value(0.0); Value life_105348 = t249306; Value t249307 = c[5]; if (t249307.undef()) t249307 = Value(0.0); Value vu_105349 = t249307; Value t249308 = c[6]; if (t249308.undef()) t249308 = Value(0.0); Value vw_105350 = t249308; 
Value i_105351 = get(self, NM(126), SITE(159285));
if (({ Value t249309 = i_105351; less(t249309, Value(G.N5_4987), 3); })) {
{
if (less(r4_105346, Value(0.07), 0)) {
return undefined;
}
(void)(i_105351 = Value(std::floor(({ Value t249311 = ({ const Value t249310 = self; invoke(t249310, NM(1125), SITE(159286), nullptr, uint32_t(0)); }); (num(t249311) * G.N5_4987); }))));
}
} else {
({ const Value t249312 = self; const Value t249314 = get(t249312, NM(126), SITE(159287)); const double t249315 = (num(t249314) + 1.0); set(t249312, NM(126), Value(t249315), SITE(159288)); t249315; });
}
Value D11_105352 = get(self, NM(1074), SITE(159289)); double o_105353 = ({ Value t249316 = i_105351; (num(t249316) * G.S21_4988); });
(void)({ const Value t249317 = u_105344; put(D11_105352, Value(o_105353), t249317); t249317; });
(void)({ const Value t249318 = w_105345; put(D11_105352, Value((o_105353 + 1.0)), t249318); t249318; });
(void)({ const Value t249319 = r4_105346; put(D11_105352, Value((o_105353 + 2.0)), t249319); t249319; });
(void)({ const Value t249321 = ({ const Value t249320 = self; invoke(t249320, NM(1125), SITE(159290), nullptr, uint32_t(0)); }); put(D11_105352, Value((o_105353 + 3.0)), t249321); t249321; });
(void)({ const Value t249322 = vu_105349; put(D11_105352, Value((o_105353 + 4.0)), t249322); t249322; });
(void)({ const Value t249323 = vw_105350; put(D11_105352, Value((o_105353 + 5.0)), t249323); t249323; });
(void)({ const Value t249324 = life_105348; put(D11_105352, Value((o_105353 + 6.0)), t249324); t249324; });
(void)({ const Value t249325 = kind3_105347; put(D11_105352, Value((o_105353 + 7.0)), t249325); t249325; });
(void)({ Value t249327 = get(self, NM(456), SITE(159291)); ({ const double t249326 = (-999.0); put(t249327, Value((num(i_105351) * 4.0)), Value(t249326)); t249326; }); });
return undefined;
}
// function 150708
Value w17866(const Call& c) { (void)c;   const Value L5_105662 = c.fn->held_()[0];  Value v_105693 = c[0]; 
return Value(Jmax(num(v_105693), (90.0 * num(({ const Value t250019 = get(L5_105662, NM(65), SITE(159824)); truthy(t250019) ? t250019 : Value(0.0); })))));
}
// noise3 151010
Value w17881(const Call& c) { Globals& G = *now_; (void)c;     Value u_105734 = c[0]; Value s2_105735 = c[1]; 
double i_105736 = std::floor(num(u_105734)); double f3_105737 = (num(u_105734) - i_105736); Value a2_105738 = ({ const Value t250051[] = {add(Value((i_105736 * 7919.0)), s2_105735)}; call(G.grain_5003, undefined, t250051, uint32_t(1)); }); Value b_105739 = ({ const Value t250052[] = {add(Value(((i_105736 + 1.0) * 7919.0)), s2_105735)}; call(G.grain_5003, undefined, t250052, uint32_t(1)); });
return add(a2_105738, Value(((((num(b_105739) - num(a2_105738)) * f3_105737) * f3_105737) * (3.0 - (2.0 * f3_105737)))));
}
// smooth2 151238
Value w17902(const Call& c) { (void)c;     Value T6_105865 = c[0]; Value i_105866 = c[1]; Value f3_105867 = c[2]; 
double n3_105868 = (num(lengthOf(T6_105865, SITE(160010))) - 1.0); Value b_105869 = element(T6_105865, i_105866); Value c2_105870 = element(T6_105865, Jmin(n3_105868, num(add(i_105866, Value(1.0))))); Value a2_105871 = (truthy(i_105866) ? element(T6_105865, (num(i_105866) - 1.0)) : b_105869); Value d_105872 = element(T6_105865, Jmin(n3_105868, num(add(i_105866, Value(2.0)))));
return add(b_105869, Value(({ double t250246 = (0.5 * num(f3_105867)); (t250246 * ({ double t250245 = (num(c2_105870) - num(a2_105871)); (t250245 + (num(f3_105867) * ({ double t250244 = (({ double t250243 = ({ double t250242 = (2.0 * num(a2_105871)); (t250242 - (5.0 * num(b_105869))); }); (t250243 + (4.0 * num(c2_105870))); }) - num(d_105872)); (t250244 + (num(f3_105867) * (num(add(Value((3.0 * (num(b_105869) - num(c2_105870)))), d_105872)) - num(a2_105871)))); }))); })); })));
}
// broken 152665
Value w18010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106394 = c[0]; Value dt_106395 = c[1]; Value v_106396 = c[2]; 
Value g_106397 = get(self, NM(3449), SITE(161330)); Value x_106398 = get(self, NM(321), SITE(161331)); Value e_106399 = add(x_106398, get(get(self, NM(186), SITE(161332)), NM(2134), SITE(161333))); Value c2_106400 = get(self, NM(2195), SITE(161334));
if (truthy(get(self, NM(2058), SITE(161335)))) {
{
Value b_106402 = get(self, NM(2058), SITE(161336));
(void)({ const Value t252074 = b_106402; const Value t252076 = get(t252074, NM(174), SITE(161337)); const Value t252077 = add(t252076, dt_106395); set(t252074, NM(174), t252077, SITE(161338)); t252077; });
double s3_106403 = std::exp(({ double t252078 = (-num(get(b_106402, NM(174), SITE(161339)))); (t252078 * (equal(get(b_106402, NM(1221), SITE(161340)), Value(3.0)) ? 0.9 : 0.32)); }));
if ((s3_106403 > 0.04)) {
{ Value n3_106404 = ({ const Value t252080 = self; ({ const Value t252081[] = {Value(0.0), Value(((equal(get(b_106402, NM(1221), SITE(161341)), Value(3.0)) ? 12.0 : 34.0) * s3_106403)), dt_106395}; invoke(t252080, NM(669), SITE(161342), t252081, uint32_t(3)); }); });
for (; truthy(({ const double t252082 = num(n3_106404); n3_106404 = Value((t252082 - 1.0)); t252082; })); ) {
(void)({ const Value t252083 = self; ({ const Value t252084[] = {Value((less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 3.0 : 1.0)), add(e_106399, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t252086 = get(g_106397, NM(227), SITE(161343)); (num(t252086) * num(({ const Value t252085[] = {Value(0.3), Value(0.7)}; call(G.between4_4565, undefined, t252085, uint32_t(2)); }))); })), Value(({ double t252087 = (num(v_106396) * 0.8); (t252087 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t252088[] = {Value(0.6), Value(1.8)}; call(G.between4_4565, undefined, t252088, uint32_t(2)); }), ({ const Value t252089[] = {Value(1.2), Value(2.6)}; call(G.between4_4565, undefined, t252089, uint32_t(2)); }), Value((0.8 + (s3_106403 * 0.5)))}; invoke(t252083, NM(1018), SITE(161344), t252084, uint32_t(7)); }); });
} }
}
if (((((equal(get(b_106402, NM(1221), SITE(161345)), Value(1.0)) && less(v_106396, Value(2.0), 1)) && less(get(b_106402, NM(174), SITE(161346)), Value(0.15), 1)) && less(get(b_106402, NM(174), SITE(161347)), Value(2.6), 0)) && ({ Value t252090 = call(G.rnd2_4563, undefined, nullptr, uint32_t(0)); less(t252090, Value(((16.0 * std::exp(((-num(get(b_106402, NM(174), SITE(161348)))) * 0.9))) * num(dt_106395))), 0); }))) {
(void)({ const Value t252091 = self; ({ const Value t252092[] = {get(G.BIT_4571, NM(3451), SITE(161349)), e_106399, Value(0.25), Value((num(v_106396) * num(({ const Value t252093[] = {Value(0.7), Value(1.0)}; call(G.between4_4565, undefined, t252093, uint32_t(2)); })))), ({ const Value t252094[] = {Value((-0.5)), Value(1.5)}; call(G.between4_4565, undefined, t252094, uint32_t(2)); }), ({ const Value t252095[] = {Value(0.02), Value(0.05)}; call(G.between4_4565, undefined, t252095, uint32_t(2)); }), Value(0.03)}; invoke(t252091, NM(3450), SITE(161350), t252092, uint32_t(7)); }); });
}
}
}
if ((less(get(self, NM(2418), SITE(161351)), Value(0.0), 1) && less(v_106396, Value(0.5), 1))) {
{
(void)({ const Value t252098 = ({ const Value t252096 = self; ({ const Value t252097[] = {get(self, NM(3758), SITE(161352)), e_106399, Value((0.35 + (0.5 * num(get(self, NM(2418), SITE(161353)))))), Value(1.0)}; invoke(t252096, NM(986), SITE(161354), t252097, uint32_t(4)); }); }); set(self, NM(3758), t252098, SITE(161355)); t252098; });
(void)({ const double t252100 = Jmax(0.0, ({ Value t252099 = get(self, NM(2418), SITE(161356)); (num(t252099) - (num(dt_106395) * 0.12)); })); set(self, NM(2418), Value(t252100), SITE(161357)); t252100; });
if ((less(get(self, NM(2418), SITE(161358)), Value(0.3), 1) && ({ Value t252101 = call(G.rnd2_4563, undefined, nullptr, uint32_t(0)); less(t252101, Value((num(dt_106395) * 20.0)), 0); }))) {
(void)({ const Value t252102 = self; ({ const Value t252103[] = {Value(3.0), Value((num(e_106399) - 0.5)), Value(0.1), Value((num(v_106396) * 0.5)), Value(0.5), Value(1.1), Value(0.7)}; invoke(t252102, NM(1018), SITE(161359), t252103, uint32_t(7)); }); });
}
}
}
if (truthy(get(self, NM(476), SITE(161360)))) {
{
Value b_106405 = get(self, NM(476), SITE(161361));
(void)({ const Value t252104 = b_106405; const Value t252106 = get(t252104, NM(174), SITE(161362)); const Value t252107 = add(t252106, dt_106395); set(t252104, NM(174), t252107, SITE(161363)); t252107; });
if ((((equal(get(b_106405, NM(1221), SITE(161364)), Value(2.0)) && !truthy(get(b_106405, NM(3770), SITE(161365)))) && less(get(b_106405, NM(174), SITE(161366)), Value(3.0), 0)) && less(v_106396, Value(1.5), 1))) {
{
double a2_106406 = (num(get(self, NM(502), SITE(161367))) * 26.0);
(void)({ const double t252108 = (0.06 + (0.1 * std::fabs(std::sin(a2_106406)))); set(b_106405, NM(8), Value(t252108), SITE(161368)); t252108; });
if ((std::sin(a2_106406) < 0.3)) {
{ Value n3_106407 = ({ const Value t252110 = self; ({ const Value t252111[] = {Value(1.0), Value(90.0), dt_106395}; invoke(t252110, NM(669), SITE(161369), t252111, uint32_t(3)); }); });
for (; truthy(({ const double t252112 = num(n3_106407); n3_106407 = Value((t252112 - 1.0)); t252112; })); ) {
(void)({ const Value t252113 = self; ({ const Value t252114[] = {add(x_106398, Value((num(get(self, NM(435), SITE(161370))) * 0.62))), Value(0.03), Value((num(v_106396) * num(({ const Value t252115[] = {Value(0.5), Value(0.9)}; call(G.between4_4565, undefined, t252115, uint32_t(2)); })))), ({ const Value t252116[] = {Value(0.5), Value(3.2)}; call(G.between4_4565, undefined, t252116, uint32_t(2)); }), ({ const Value t252117[] = {Value(0.2), Value(0.5)}; call(G.between4_4565, undefined, t252117, uint32_t(2)); })}; invoke(t252113, NM(3454), SITE(161371), t252114, uint32_t(5)); }); });
} }
}
(void)({ const Value t252120 = ({ const Value t252118 = self; ({ const Value t252119[] = {get(self, NM(163), SITE(161372)), add(x_106398, Value((num(get(self, NM(435), SITE(161373))) * 0.6))), Value(0.6), Value(2.0)}; invoke(t252118, NM(986), SITE(161374), t252119, uint32_t(4)); }); }); set(self, NM(163), t252120, SITE(161375)); t252120; });
}
} else {
(void)({ const double t252121 = 0.05; set(b_106405, NM(8), Value(t252121), SITE(161376)); t252121; });
}
}
}
if (less(get(self, NM(3745), SITE(161377)), Value(0.0), 1)) {
{
(void)({ const Value t252122 = self; const Value t252124 = get(t252122, NM(3745), SITE(161378)); const double t252125 = (num(t252124) - (num(dt_106395) * 0.5)); set(t252122, NM(3745), Value(t252125), SITE(161379)); t252125; });
{ Value n3_106408 = ({ const Value t252127 = self; ({ const Value t252128[] = {Value(2.0), Value((46.0 * Jmax(0.0, num(get(self, NM(3745), SITE(161380)))))), dt_106395}; invoke(t252127, NM(669), SITE(161381), t252128, uint32_t(3)); }); });
for (; truthy(({ const double t252129 = num(n3_106408); n3_106408 = Value((t252129 - 1.0)); t252129; })); ) {
(void)({ const Value t252130 = self; ({ const Value t252131[] = {Value((less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 5.0 : 2.0)), ({ Value t252133 = add(x_106398, Value(({ Value t252132 = get(self, NM(435), SITE(161382)); (num(t252132) * (equal(get(self, NM(2008), SITE(161383)), Value(1.0)) ? 0.95 : 0.72)); }))); add(t252133, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value(0.2), Value(({ double t252134 = (num(v_106396) * 0.7); (t252134 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 1.6)); })), ({ const Value t252135[] = {Value(0.1), Value(0.9)}; call(G.between4_4565, undefined, t252135, uint32_t(2)); }), ({ const Value t252136[] = {Value(1.2), Value(2.2)}; call(G.between4_4565, undefined, t252136, uint32_t(2)); }), Value(1.1)}; invoke(t252130, NM(1018), SITE(161384), t252131, uint32_t(7)); }); });
} }
}
}
if (truthy(get(self, NM(2245), SITE(161385)))) {
{
Value b_106409 = get(self, NM(2245), SITE(161386));
(void)({ const Value t252137 = b_106409; const Value t252139 = get(t252137, NM(174), SITE(161387)); const Value t252140 = add(t252139, dt_106395); set(t252137, NM(174), t252140, SITE(161388)); t252140; });
if ((less(v_106396, Value(1.5), 1) && !truthy(c2_106400))) {
{
Value wx_106410 = add(x_106398, (truthy(get(b_106409, NM(81), SITE(161391))) ? get(g_106397, NM(149), SITE(161389)) : get(g_106397, NM(148), SITE(161390))));
{ Value n3_106411 = ({ const Value t252142 = self; ({ const Value t252143[] = {Value(2.0), Value((num(({ const Value t252144[] = {Value((num(v_106396) / 25.0))}; call(G.clamp19_5015, undefined, t252144, uint32_t(1)); })) * 70.0)), dt_106395}; invoke(t252142, NM(669), SITE(161392), t252143, uint32_t(3)); }); });
for (; truthy(({ const double t252145 = num(n3_106411); n3_106411 = Value((t252145 - 1.0)); t252145; })); ) {
(void)({ const Value t252146 = self; ({ const Value t252147[] = {Value((num(wx_106410) - 0.05)), Value(0.03), Value((num(v_106396) * num(({ const Value t252148[] = {Value(0.4), Value(0.85)}; call(G.between4_4565, undefined, t252148, uint32_t(2)); })))), ({ const Value t252149[] = {Value(0.4), Value(4.0)}; call(G.between4_4565, undefined, t252149, uint32_t(2)); }), ({ const Value t252150[] = {Value(0.2), Value(0.55)}; call(G.between4_4565, undefined, t252150, uint32_t(2)); })}; invoke(t252146, NM(3454), SITE(161393), t252147, uint32_t(5)); }); });
} }
if (({ Value t252152 = call(G.rnd2_4563, undefined, nullptr, uint32_t(0)); less(t252152, Value(((num(dt_106395) * num(({ const Value t252151[] = {Value((num(v_106396) / 15.0))}; call(G.clamp19_5015, undefined, t252151, uint32_t(1)); }))) * 3.0)), 0); })) {
(void)({ const Value t252153 = self; ({ const Value t252154[] = {get(G.BIT_4571, NM(1266), SITE(161394)), wx_106410, Value(0.3), Value((num(v_106396) * num(({ const Value t252155[] = {Value(0.4), Value(0.9)}; call(G.between4_4565, undefined, t252155, uint32_t(2)); })))), ({ const Value t252156[] = {Value(1.0), Value(4.0)}; call(G.between4_4565, undefined, t252156, uint32_t(2)); }), ({ const Value t252157[] = {Value(0.06), Value(0.26)}; call(G.between4_4565, undefined, t252157, uint32_t(2)); }), Value(0.045)}; invoke(t252153, NM(3450), SITE(161395), t252154, uint32_t(7)); }); });
}
{ Value n3_106412 = ({ const Value t252159 = self; ({ const Value t252160[] = {Value(3.0), Value(14.0), dt_106395}; invoke(t252159, NM(669), SITE(161396), t252160, uint32_t(3)); }); });
for (; truthy(({ const double t252161 = num(n3_106412); n3_106412 = Value((t252161 - 1.0)); t252161; })); ) {
(void)({ const Value t252162 = self; ({ const Value t252163[] = {Value(0.0), wx_106410, Value(0.08), Value((num(v_106396) * 0.5)), Value(0.4), Value(1.1), Value(0.8)}; invoke(t252162, NM(1018), SITE(161397), t252163, uint32_t(7)); }); });
} }
(void)({ const Value t252166 = ({ const Value t252164 = self; ({ const Value t252165[] = {get(self, NM(3757), SITE(161398)), wx_106410, Value(0.7), Value(2.0)}; invoke(t252164, NM(986), SITE(161399), t252165, uint32_t(4)); }); }); set(self, NM(3757), t252166, SITE(161400)); t252166; });
}
}
}
}
if (less(get(self, NM(3743), SITE(161401)), Value(0.0), 3)) {
{
(void)({ const Value t252167 = self; const Value t252169 = get(t252167, NM(3743), SITE(161402)); const Value t252170 = add(t252169, dt_106395); set(t252167, NM(3743), t252170, SITE(161403)); t252170; });
double s3_106413 = std::exp(((-num(get(self, NM(3743), SITE(161404)))) * 0.3));
if (((s3_106413 > 0.08) && less(get(t_106394, NM(2532), SITE(161405)), Value(0.0), 1))) {
{ Value n3_106414 = ({ const Value t252172 = self; ({ const Value t252173[] = {Value(6.0), Value((42.0 * s3_106413)), dt_106395}; invoke(t252172, NM(669), SITE(161406), t252173, uint32_t(3)); }); });
for (; truthy(({ const double t252174 = num(n3_106414); n3_106414 = Value((t252174 - 1.0)); t252174; })); ) {
(void)({ const Value t252175 = self; ({ const Value t252176[] = {Value(3.0), Value((1.6 + s3_106413)), Value(1.1), Value(1.3)}; invoke(t252175, NM(3767), SITE(161407), t252176, uint32_t(4)); }); });
} }
}
}
}
if (((less(get(t_106394, NM(2694), SITE(161408)), Value(114.0), 1) && !truthy(({ const Value t252177 = G.AIR_4; ({ const Value t252178[] = {get(self, NM(495), SITE(161409))}; invoke(t252177, NM(84), SITE(161410), t252178, uint32_t(1)); }); }))) && !truthy(c2_106400))) {
{ Value n3_106415 = ({ const Value t252180 = self; ({ const Value t252181[] = {Value(6.0), Value((10.0 + ((num(get(t_106394, NM(2694), SITE(161411))) - 114.0) * 2.0))), dt_106395}; invoke(t252180, NM(669), SITE(161412), t252181, uint32_t(3)); }); });
for (; truthy(({ const double t252182 = num(n3_106415); n3_106415 = Value((t252182 - 1.0)); t252182; })); ) {
(void)({ const Value t252183 = self; ({ const Value t252184[] = {Value(1.0), add(x_106398, (({ Value t252185 = get(get(self, NM(186), SITE(161416)), NM(2134), SITE(161417)); less(t252185, Value((num(get(self, NM(435), SITE(161418))) * 0.45)), 1); }) ? Value((num(get(g_106397, NM(166), SITE(161413))) - 0.35)) : get(get(self, NM(186), SITE(161414)), NM(2134), SITE(161415)))), Value((num(get(g_106397, NM(227), SITE(161419))) * 0.55)), add(v_106396, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.4))), ({ const Value t252186[] = {Value(1.5), Value(3.0)}; call(G.between4_4565, undefined, t252186, uint32_t(2)); }), Value(1.5), Value(0.8)}; invoke(t252183, NM(1018), SITE(161420), t252184, uint32_t(7)); }); });
} }
}
if (less(get(self, NM(1120), SITE(161421)), Value(0.0), 1)) {
{
(void)({ const Value t252187 = self; const Value t252189 = get(t252187, NM(1120), SITE(161422)); const double t252190 = (num(t252189) - (num(dt_106395) * 0.3)); set(t252187, NM(1120), Value(t252190), SITE(161423)); t252190; });
{ Value n3_106416 = ({ const Value t252192 = self; ({ const Value t252193[] = {Value(0.0), Value((30.0 * Jmax(0.0, num(get(self, NM(1120), SITE(161424)))))), dt_106395}; invoke(t252192, NM(669), SITE(161425), t252193, uint32_t(3)); }); });
for (; truthy(({ const double t252194 = num(n3_106416); n3_106416 = Value((t252194 - 1.0)); t252194; })); ) {
(void)({ const Value t252195 = self; ({ const Value t252196[] = {Value((less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 3.0)), add(e_106399, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(get(g_106397, NM(227), SITE(161426))) * 0.6)), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t252197[] = {Value(1.5), Value(3.0)}; call(G.between4_4565, undefined, t252197, uint32_t(2)); }), Value(1.8), Value(1.0)}; invoke(t252195, NM(1018), SITE(161427), t252196, uint32_t(7)); }); });
} }
}
}
if (!truthy(get(self, NM(3754), SITE(161428)))) {
(void)({ const Value t252199 = ({ const Value t252198 = get(t_106394, NM(1318), SITE(161429)); truthy(t252198) ? t252198 : Value(0.0); }); set(self, NM(1431), t252199, SITE(161430)); t252199; });
}
double s2_106401 = ({ const double t252203 = ({ Value t252202 = ({ const Value t252200 = get(t_106394, NM(1318), SITE(161431)); truthy(t252200) ? t252200 : Value(0.0); }); Jmin(num(t252202), ({ Value t252201 = get(self, NM(1431), SITE(161432)); (num(t252201) * (1.0 - num(get(self, NM(3754), SITE(161433))))); })); }); set(self, NM(1318), Value(t252203), SITE(161434)); t252203; });
if ((s2_106401 > 0.02)) {
{
{ Value n3_106417 = ({ const Value t252205 = self; ({ const Value t252206[] = {Value(7.0), Value((8.0 + (34.0 * s2_106401))), dt_106395}; invoke(t252205, NM(669), SITE(161435), t252206, uint32_t(3)); }); });
for (; truthy(({ const double t252207 = num(n3_106417); n3_106417 = Value((t252207 - 1.0)); t252207; })); ) {
(void)({ const Value t252208 = self; ({ const Value t252209[] = {Value(2.0), add(e_106399, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * (0.3 + (0.7 * s2_106401))))), Value((num(get(g_106397, NM(227), SITE(161436))) * (0.5 + (0.4 * s2_106401)))), Value(({ double t252210 = (num(v_106396) * 0.6); (t252210 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.4)); })), ({ const Value t252211[] = {Value(1.6), Value(3.2)}; call(G.between4_4565, undefined, t252211, uint32_t(2)); }), ({ const Value t252212[] = {Value(1.6), Value(3.0)}; call(G.between4_4565, undefined, t252212, uint32_t(2)); }), Value((0.7 + s2_106401))}; invoke(t252208, NM(1018), SITE(161437), t252209, uint32_t(7)); }); });
} }
if (((!truthy(get(self, NM(929), SITE(161438))) && less(v_106396, Value(0.5), 0)) && less(get(t_106394, NM(1912), SITE(161439)), Value(4.0), 3))) {
(void)({ const Value t252213 = self; ({ const Value t252214[] = {x_106398}; invoke(t252213, NM(3777), SITE(161440), t252214, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t252220 = ({ const bool t252215 = less(get(self, NM(3754), SITE(161441)), Value(0.9), 1); !t252215 ? Value(t252215) : get(self, NM(929), SITE(161442)); }); !truthy(t252220) ? t252220 : Value(less(({ const Value t252216 = self; const Value t252218 = get(t252216, NM(3753), SITE(161443)); const Value t252219 = add(t252218, dt_106395); set(t252216, NM(3753), t252219, SITE(161444)); t252219; }), Value(14.0), 0)); }))) {
{ Value n3_106418 = ({ const Value t252222 = self; ({ const Value t252223[] = {Value(7.0), Value((9.0 * std::exp(((-num(get(self, NM(3753), SITE(161445)))) / 4.5)))), dt_106395}; invoke(t252222, NM(669), SITE(161446), t252223, uint32_t(3)); }); });
for (; truthy(({ const double t252224 = num(n3_106418); n3_106418 = Value((t252224 - 1.0)); t252224; })); ) {
(void)({ const Value t252225 = self; ({ const Value t252226[] = {Value(1.0), add(e_106399, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(get(g_106397, NM(227), SITE(161447))) * 0.6)), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.2)), ({ const Value t252227[] = {Value(0.8), Value(1.6)}; call(G.between4_4565, undefined, t252227, uint32_t(2)); }), Value(2.2), Value(0.9)}; invoke(t252225, NM(1018), SITE(161448), t252226, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// X 153299
Value f18034(Value m3_106717, Value ox_106709, Value k_106711) { 
return add(ox_106709, Value((num(m3_106717) * num(k_106711))));
}
// helm 153476
Value w18051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_106805 = ({ Value t253231 = G.ART2_708; element(t253231, get(self, NM(495), SITE(162437))); });
return ({ const Value t253233 = ({ const Value t253232 = get(a2_106805, NM(281), SITE(162438)); truthy(t253232) ? t253232 : get(a2_106805, NM(1778), SITE(162439)); }); truthy(t253233) ? t253233 : listed({element(get(self, NM(801), SITE(162440)), 0.0), get(get(self, NM(3449), SITE(162441)), NM(227), SITE(162442))}); });
}
// function 153624
Value w18060(const Call& c) { (void)c;     Value h4_106850 = c[0]; 
return h4_106850;
}
// function 154367
Value w18108(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const double W9_107362 = num(c.fn->held_()[0]); const double H7_107363 = num(c.fn->held_()[1]); const double m3_107361 = num(c.fn->held_()[2]); const Value f3_107360 = c.fn->held_()[3]; const Value time_107358 = c.fn->held_()[4];  Value c2_107364 = c[0]; 
return ({ double t254668 = (num(({ const Value t254665 = get(get(self, NM(767), SITE(163675)), NM(578), SITE(163676)); truthy(t254665) ? t254665 : Value(0.0); })) * 0.2); f4786(c2_107364, Value((W9_107362 / 2.0)), (H7_107363 - 4.0), Value(m3_107361), f3_107360, time_107358, t254668, 0.0, ({ const Value t254667 = ({ const Value t254666 = get(get(self, NM(767), SITE(163677)), NM(296), SITE(163678)); !t254666.none() ? t254666 : get(self, NM(1110), SITE(163679)); }); !t254667.none() ? t254667 : Value(0.0); })); });
}
// close3 154880
Value w18167(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t255260 = false; set(self, NM(2386), Value(t255260), SITE(164316)); t255260; });
(void)({ Value t255262; t255262 = ({ const Value t255263 = get(self, NM(1595), SITE(164317)); if (t255263.none()) goto L255261; invoke(t255263, NM(101), SITE(164318), nullptr, uint32_t(0)); }); L255261: t255262; });
(void)({ const Value t255264 = null; set(self, NM(1595), t255264, SITE(164319)); t255264; });
(void)({ const Value t255265 = null; set(self, NM(329), t255265, SITE(164320)); t255265; });
return undefined;
}
// remove 155717
Value w18244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_107939 = c[0]; 
if (less(lengthOf(get(G.D8_5145, NM(100), SITE(165680)), SITE(165681)), Value(2.0), 0)) {
return Value(false);
}
for (Walk t256621(({ const Value t256622[] = {id_107939}; call(G.keys3_5143, undefined, t256622, uint32_t(1)); })); t256621.next();) { Value k_107940 = t256621.now();
(void)({ const Value t256623 = global(NM(3862), SITE(165682)); ({ const Value t256624[] = {k_107940}; invoke(t256623, NM(3867), SITE(165683), t256624, uint32_t(1)); }); });
}
(void)({ Value t256628 = G.D8_5145; ({ const Value t256627 = ({ const Value t256625 = get(G.D8_5145, NM(100), SITE(165684)); ({ const Value t256626[] = {Value(function(w18245, "", 1, {id_107939}, 2))}; invoke(t256625, NM(70), SITE(165685), t256626, uint32_t(1)); }); }); set(t256628, NM(100), t256627, SITE(165686)); t256627; }); });
if (equal(get(G.D8_5145, NM(219), SITE(165687)), id_107939)) {
(void)({ Value t256630 = G.D8_5145; ({ const Value t256629 = get(element(get(G.D8_5145, NM(100), SITE(165688)), 0.0), NM(80), SITE(165689)); set(t256630, NM(219), t256629, SITE(165690)); t256629; }); });
}
return ({ const Value t256631 = self; invoke(t256631, NM(35), SITE(165691), nullptr, uint32_t(0)); });
}
// function 156044
Value w18291(const Call& c) { (void)c;   const Value k_108049 = c.fn->held_()[0];  Value b2_108054 = c[0]; 
return ({ const Value t257071 = get(b2_108054, NM(18), SITE(166141)); ({ const Value t257072[] = {TX(2612), Value(equal(get(get(b2_108054, NM(105), SITE(166142)), NM(174), SITE(166143)), k_108049))}; invoke(t257071, NM(19), SITE(166144), t257072, uint32_t(2)); }); });
}
// age 156783
Value w18349(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108211 = c[0]; 
return Value((({ Value t257459 = get(self, NM(481), SITE(166522)); (num(t257459) - (num(t_108211) / 10.0)); }) / 1000.0));
}
// shove 157086
Value w18374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_108326 = c[0]; 
(void)({ const Value t257886 = self; const Value t257888 = get(t257886, NM(8), SITE(166927)); const Value t257889 = add(t257888, m3_108326); set(t257886, NM(8), t257889, SITE(166928)); t257889; });
return undefined;
}
// clock 157905
Value w18431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108731 = get(self, NM(126), SITE(167819)); Value t_108732 = ({ const Value t258859 = global(NM(218), SITE(167820)); invoke(t258859, NM(219), SITE(167821), nullptr, uint32_t(0)); });
if ((!truthy(get(n3_108731, NM(220), SITE(167822))) || !equal(get(n3_108731, NM(1136), SITE(167823)), Value(5.0)))) {
(void)({ const bool t258860 = true; set(self, NM(484), Value(t258860), SITE(167824)); t258860; });
}
if (truthy(get(self, NM(484), SITE(167825)))) {
return add(get(self, NM(442), SITE(167826)), t_108732);
}
Value c2_108733 = get(n3_108731, NM(2212), SITE(167827));
(void)({ const double t258861 = (num(c2_108733) - num(t_108732)); set(self, NM(442), Value(t258861), SITE(167828)); t258861; });
return c2_108733;
}
// not 157953
Value w18441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108744 = c[0]; 
Value i_108745 = get(n3_108744, NM(2027), SITE(167865));
if ((looseEqual(i_108745, null) || !truthy(element(get(get(self, NM(60), SITE(167866)), NM(1508), SITE(167867)), i_108745)))) {
return glue({get(get(self, NM(549), SITE(167868)), NM(424), SITE(167869)), TX(14284)});
}
Value mine7_108746 = ({ const Value t258904[] = {({ const Value t258905[] = {get(get(get(self, NM(60), SITE(167870)), NM(846), SITE(167871)), NM(495), SITE(167872))}; call(G.bodyOf_127, undefined, t258905, uint32_t(1)); })}; call(G.mayRace_5266, undefined, t258904, uint32_t(1)); });
if (truthy(mine7_108746)) {
return mine7_108746;
}
return (truthy(({ const Value t258908[] = {({ const Value t258909[] = {i_108745}; call(G.bodyOf_127, undefined, t258909, uint32_t(1)); })}; call(G.mayRace_5266, undefined, t258908, uint32_t(1)); })) ? glue({({ const Value t258906 = get(self, NM(60), SITE(167873)); ({ const Value t258907[] = {i_108745}; invoke(t258906, NM(3937), SITE(167874), t258907, uint32_t(1)); }); }), TX(14285), get(get(self, NM(549), SITE(167875)), NM(424), SITE(167876)), TX(14286)}) : TX(2));
}
// begin 157993
Value w18447(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value link2_108763 = c[0]; 
(void)({ const Value t258966 = link2_108763; set(self, NM(2597), t258966, SITE(167938)); t258966; });
if (({ Value t258967 = get(self, NM(91), SITE(167939)); !equal(t258967, get(get(self, NM(549), SITE(167940)), NM(424), SITE(167941))); })) {
{
(void)({ const Value t258968 = get(get(self, NM(549), SITE(167942)), NM(424), SITE(167943)); set(self, NM(91), t258968, SITE(167944)); t258968; });
(void)({ const Value t258969 = listed({Value(0.0), Value(0.0)}); set(self, NM(2425), t258969, SITE(167945)); t258969; });
}
}
(void)({ const bool t258971 = ({ const bool t258970 = false; set(self, NM(1892), Value(t258970), SITE(167946)); t258970; }); set(self, NM(1891), Value(t258971), SITE(167947)); t258971; });
(void)({ const bool t258972 = false; set(self, NM(3935), Value(t258972), SITE(167948)); t258972; });
(void)({ const Value t258973 = TX(2); set(self, NM(2238), t258973, SITE(167949)); t258973; });
(void)({ const Value t258974 = null; set(self, NM(142), t258974, SITE(167950)); t258974; });
(void)({ const Value t258975 = TX(2); set(self, NM(653), t258975, SITE(167951)); t258975; });
return undefined;
}
// watch 159006
Value w18538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109031 = c[0]; Value dt_109032 = c[1]; Value gap3_109033 = c[2]; Value ph_109034 = c[3]; Value n3_109035 = c[4]; 
if (!truthy(get(n3_109035, NM(501), SITE(169291)))) {
{
if ((!equal(ph_109034, Value(G.READY2_5302)) && (({ Value t260168 = get(self, NM(174), SITE(169292)); (num(t260168) - num(get(n3_109035, NM(2517), SITE(169293)))); }) < 2.0))) {
return undefined;
}
(void)({ const bool t260169 = true; set(n3_109035, NM(501), Value(t260169), SITE(169294)); t260169; });
}
}
if ((equal(ph_109034, Value(G.READY2_5302)) && ({ Value t260170 = get(self, NM(2861), SITE(169295)); less(t260170, Value(G.TREE3_5303), 1); }))) {
{
(void)({ const Value t260171 = self; invoke(t260171, NM(1756), SITE(169296), nullptr, uint32_t(0)); });
(void)({ const double t260175 = ({ Value t260174 = get(self, NM(3991), SITE(169297)); Jmax(num(t260174), num(({ Value t260173 = add(get(self, NM(174), SITE(169298)), Value(5.0)); add(t260173, Value((6.0 * num(({ const Value t260172 = self; invoke(t260172, NM(1383), SITE(169299), nullptr, uint32_t(0)); }))))); }))); }); set(self, NM(3991), Value(t260175), SITE(169300)); t260175; });
}
}
if (truthy(({ const Value t260178 = ({ const bool t260176 = equal(ph_109034, Value(G.READY2_5302)); !t260176 ? Value(t260176) : get(self, NM(3995), SITE(169301)); }); !truthy(t260178) ? t260178 : Value((({ Value t260177 = get(self, NM(174), SITE(169302)); (num(t260177) - num(get(n3_109035, NM(2517), SITE(169303)))); }) > 1.2)); }))) {
(void)({ const Value t260179 = self; invoke(t260179, NM(805), SITE(169304), nullptr, uint32_t(0)); });
}
if (equal(ph_109034, Value(G.READY2_5302))) {
{
Value on14_109036 = ({ const Value t260180 = self; ({ const Value t260181[] = {t_109031, dt_109032, Value(function(w18539, "", 0, {n3_109035, self}, 2))}; invoke(t260180, NM(573), SITE(169305), t260181, uint32_t(3)); }); });
if (truthy(on14_109036)) {
{
(void)({ const Value t260182 = self; ({ const Value t260183[] = {Value((num(dt_109032) * 0.12))}; invoke(t260182, NM(3658), SITE(169306), t260183, uint32_t(1)); }); });
if ((less(get(n3_109035, NM(1431), SITE(169307)), Value(4.5), 1) && !truthy(get(n3_109035, NM(282), SITE(169308))))) {
{
(void)({ const bool t260184 = true; set(n3_109035, NM(282), Value(t260184), SITE(169309)); t260184; });
(void)({ const Value t260185 = self; ({ const Value t260186[] = {Value((0.3 + (num(get(self, NM(110), SITE(169310))) * 0.6))), Value(1.0), listed({TX(1236), TX(774), TX(14408), TX(1236)}), made(SHAPE(2561), {Value(0.6)})}; invoke(t260185, NM(3998), SITE(169311), t260186, uint32_t(4)); }); });
(void)({ const Value t260187 = self; ({ const Value t260188[] = {Value(0.3), Value(1.0), listed({TX(14419), TX(14423)}), made(SHAPE(2563), {Value(1.2)})}; invoke(t260187, NM(3998), SITE(169312), t260188, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t260191 = ({ const Value t260190 = ({ const Value t260189 = get(n3_109035, NM(2248), SITE(169313)); !truthy(t260189) ? t260189 : Value(!truthy(on14_109036)); }); !truthy(t260190) ? t260190 : Value(equal(get(n3_109035, NM(1431), SITE(169314)), Value(0.0))); }); !truthy(t260191) ? t260191 : Value(!truthy(get(n3_109035, NM(76), SITE(169315)))); }))) {
{
(void)({ const bool t260192 = true; set(n3_109035, NM(76), Value(t260192), SITE(169316)); t260192; });
(void)({ const Value t260193 = self; ({ const Value t260194[] = {Value(0.3), Value(1.0), TX(14424), made(SHAPE(2563), {add(Value(0.6), ({ const Value t260195 = self; invoke(t260195, NM(1383), SITE(169317), nullptr, uint32_t(0)); }))})}; invoke(t260193, NM(3998), SITE(169318), t260194, uint32_t(4)); }); });
}
}
if (({ Value t260196 = get(self, NM(174), SITE(169319)); less(t260196, get(self, NM(3991), SITE(169320)), 1); })) {
(void)({ const Value t260197 = self; ({ const Value t260198[] = {t_109031}; invoke(t260197, NM(4020), SITE(169321), t260198, uint32_t(1)); }); });
}
}
} else {
(void)({ const double t260200 = ({ Value t260199 = get(self, NM(3991), SITE(169322)); Jmax(num(t260199), num(add(get(self, NM(174), SITE(169323)), Value(7.0)))); }); set(self, NM(3991), Value(t260200), SITE(169324)); t260200; });
}
if (equal(ph_109034, Value(G.RUN5_5304))) {
{
Value k_109037 = ({ const Value t260201[] = {Value(({ Value t260203 = ({ const Value t260202 = get(t_109031, NM(1911), SITE(169325)); truthy(t260202) ? t260202 : Value(0.0); }); (num(t260203) / num(get(self, NM(1852), SITE(169326)))); }))}; call(G.lim2_5318, undefined, t260201, uint32_t(1)); }); bool close3_109038 = (!looseEqual(gap3_109033, null) && (std::fabs(num(gap3_109033)) < 7.0));
(void)({ const double t260207 = ({ Value t260206 = get(self, NM(3984), SITE(169327)); Jmax(num(t260206), ({ double t260205 = (0.25 + ({ double t260204 = (0.3 * num(k_109037)); (t260204 * num(get(self, NM(3996), SITE(169328)))); })); (t260205 + (close3_109038 ? (0.4 * num(k_109037)) : 0.0)); })); }); set(self, NM(3984), Value(t260207), SITE(169329)); t260207; });
if (truthy(({ const Value t260210 = ({ const Value t260209 = get(n3_109035, NM(4000), SITE(169330)); !truthy(t260209) ? t260209 : Value((({ Value t260208 = get(self, NM(174), SITE(169331)); (num(t260208) - num(get(n3_109035, NM(4000), SITE(169332)))); }) > 0.9)); }); !truthy(t260210) ? t260210 : Value(!truthy(get(n3_109035, NM(12), SITE(169333)))); }))) {
{
(void)({ const bool t260211 = true; set(n3_109035, NM(12), Value(t260211), SITE(169334)); t260211; });
Value g_109039 = ({ const Value t260212 = get(t_109031, NM(127), SITE(169335)); truthy(t260212) ? t260212 : Value(0.0); });
if (less(({ const Value t260213 = get(t_109031, NM(1991), SITE(169336)); truthy(t260213) ? t260213 : Value(0.0); }), Value(4.0), 0)) {
(void)({ const Value t260214 = self; ({ const Value t260215[] = {Value(0.6), Value(1.0), listed({TX(14412), TX(1179), TX(14409)}), made(SHAPE(2561), {Value(0.2)})}; invoke(t260214, NM(3998), SITE(169337), t260215, uint32_t(4)); }); });
} else {
if ((({ Value t260217 = ({ const Value t260216 = get(t_109031, NM(2774), SITE(169338)); truthy(t260216) ? t260216 : Value(0.0); }); (num(t260217) - num(get(t_109031, NM(1991), SITE(169339)))); }) > 35.0)) {
(void)({ const Value t260218 = self; ({ const Value t260219[] = {Value(0.4), Value(1.0), listed({TX(14409), TX(1236)}), made(SHAPE(2561), {Value(0.35)})}; invoke(t260218, NM(3998), SITE(169340), t260219, uint32_t(4)); }); });
} else {
if (less(g_109039, Value(0.55), 1)) {
(void)({ const Value t260220 = self; ({ const Value t260221[] = {Value((0.35 + (0.3 * num(get(self, NM(3996), SITE(169341)))))), Value(1.0), listed({TX(1236), TX(1672), TX(14408)}), made(SHAPE(2561), {Value(0.3)})}; invoke(t260220, NM(3998), SITE(169342), t260221, uint32_t(4)); }); });
}
}
}
}
}
if ((!looseEqual(gap3_109033, null) && less(get(t_109031, NM(1911), SITE(169343)), Value(40.0), 1))) {
{
double s2_109040 = (less(gap3_109033, Value(1.5), 1) ? 1.0 : (less(gap3_109033, Value((-1.5)), 0) ? (-1.0) : 0.0));
if (truthy(({ const double t260222 = s2_109040; !truthy(t260222) ? Value(t260222) : Value(!equal(Value(s2_109040), get(n3_109035, NM(1134), SITE(169344)))); }))) {
{
if (truthy(({ const Value t260226 = ({ const Value t260223 = get(n3_109035, NM(1134), SITE(169345)); !truthy(t260223) ? t260223 : Value(less(get(n3_109035, NM(1506), SITE(169346)), Value(3.0), 0)); }); !truthy(t260226) ? t260226 : Value((({ Value t260225 = get(self, NM(174), SITE(169347)); (num(t260225) - num(({ const Value t260224 = get(n3_109035, NM(4021), SITE(169348)); truthy(t260224) ? t260224 : Value((-9.0)); }))); }) > 2.2)); }))) {
{
({ const Value t260227 = n3_109035; const Value t260229 = get(t260227, NM(1506), SITE(169349)); const double t260230 = (num(t260229) + 1.0); set(t260227, NM(1506), Value(t260230), SITE(169350)); t260230; });
(void)({ const Value t260231 = get(self, NM(174), SITE(169351)); set(n3_109035, NM(4021), t260231, SITE(169352)); t260231; });
(void)({ const Value t260232 = self; ({ const Value t260233[] = {Value(0.25)}; invoke(t260232, NM(3658), SITE(169353), t260233, uint32_t(1)); }); });
(void)({ const Value t260234 = self; ({ const Value t260235[] = {Value(0.7), Value(1.0), ((s2_109040 > 0.0) ? listed({TX(1236), TX(14409)}) : listed({TX(14409), TX(1236)})), made(SHAPE(2561), {Value(0.55)})}; invoke(t260234, NM(3998), SITE(169354), t260235, uint32_t(4)); }); });
(void)({ const Value t260236 = self; ({ const Value t260237[] = {Value(0.2), Value(1.0), ((s2_109040 > 0.0) ? listed({TX(14419), TX(2896)}) : TX(2896)), made(SHAPE(2563), {Value(0.8)})}; invoke(t260236, NM(3998), SITE(169355), t260237, uint32_t(4)); }); });
}
}
(void)({ const double t260238 = s2_109040; set(n3_109035, NM(1134), Value(t260238), SITE(169356)); t260238; });
}
}
}
}
if (((close3_109038 && less(k_109037, Value(0.72), 1)) && !truthy(get(n3_109035, NM(1535), SITE(169357))))) {
{
(void)({ const bool t260239 = true; set(n3_109035, NM(1535), Value(t260239), SITE(169358)); t260239; });
(void)({ const Value t260240 = self; ({ const Value t260241[] = {Value(0.7), Value(1.0), TX(1236), made(SHAPE(2561), {Value(0.7)})}; invoke(t260240, NM(3998), SITE(169359), t260241, uint32_t(4)); }); });
(void)({ const Value t260242 = self; ({ const Value t260243[] = {Value(0.4), Value(1.0), TX(2896), made(SHAPE(2563), {Value(0.4)})}; invoke(t260242, NM(3998), SITE(169360), t260243, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t260246 = ({ const Value t260244 = get(n3_109035, NM(159), SITE(169361)); !truthy(t260244) ? t260244 : Value(!truthy(get(n3_109035, NM(4011), SITE(169362)))); }); !truthy(t260246) ? t260246 : Value((({ Value t260245 = get(self, NM(174), SITE(169363)); (num(t260245) - num(get(n3_109035, NM(159), SITE(169364)))); }) > 0.6)); }))) {
(void)({ const Value t260247 = self; ({ const Value t260248[] = {Value(object())}; invoke(t260247, NM(4006), SITE(169365), t260248, uint32_t(1)); }); });
}
if (truthy(({ const Value t260250 = ({ const bool t260249 = equal(ph_109034, Value(G.SHUT_5305)); !t260249 ? Value(t260249) : get(self, NM(2550), SITE(169366)); }); !truthy(t260250) ? t260250 : Value(!truthy(get(n3_109035, NM(450), SITE(169367)))); }))) {
{
double left_109041 = ({ Value t260252 = get(self, NM(2550), SITE(169368)); (num(t260252) - num(({ const Value t260251 = get(t_109031, NM(1911), SITE(169369)); truthy(t260251) ? t260251 : Value(0.0); }))); }); double v_109042 = (num(({ const Value t260253 = get(t_109031, NM(1991), SITE(169370)); truthy(t260253) ? t260253 : Value(0.0); })) / 3.6);
if ((((left_109041 > 0.0) && (v_109042 > 14.0)) && (((v_109042 * v_109042) / (2.0 * left_109041)) > 11.0))) {
{
(void)({ const bool t260254 = true; set(n3_109035, NM(450), Value(t260254), SITE(169371)); t260254; });
(void)({ const Value t260255 = self; ({ const Value t260256[] = {Value(2.0), TX(1440), made(SHAPE(2562), {Value(0.7), Value(true)})}; invoke(t260255, NM(3034), SITE(169372), t260256, uint32_t(3)); }); });
(void)({ const Value t260257 = self; ({ const Value t260258[] = {Value(0.5), Value(2.0), TX(14415), made(SHAPE(2563), {Value(0.9)})}; invoke(t260257, NM(3998), SITE(169373), t260258, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t260260 = get(n3_109035, NM(1318), SITE(169374)); !truthy(t260260) ? t260260 : Value(less(({ const Value t260259 = get(t_109031, NM(1318), SITE(169375)); truthy(t260259) ? t260259 : Value(0.0); }), Value(0.08), 1)); }))) {
(void)({ const bool t260261 = true; set(n3_109035, NM(4002), Value(t260261), SITE(169376)); t260261; });
}
if (truthy(({ const Value t260265 = ({ const Value t260263 = ({ const bool t260262 = less(ph_109034, Value(G.DONE_5306), 3); !t260262 ? Value(t260262) : get(n3_109035, NM(1318), SITE(169377)); }); !truthy(t260263) ? t260263 : get(n3_109035, NM(4002), SITE(169378)); }); !truthy(t260265) ? t260265 : Value(less(({ const Value t260264 = get(t_109031, NM(1318), SITE(169379)); truthy(t260264) ? t260264 : Value(0.0); }), Value(0.02), 0)); }))) {
(void)({ const Value t260266 = self; invoke(t260266, NM(2628), SITE(169380), nullptr, uint32_t(0)); });
}
(void)({ const Value t260267 = self; invoke(t260267, NM(4022), SITE(169381), nullptr, uint32_t(0)); });
if (truthy(({ const Value t260269 = get(n3_109035, NM(4012), SITE(169382)); !truthy(t260269) ? t260269 : Value(({ Value t260268 = get(self, NM(174), SITE(169383)); less(t260268, get(n3_109035, NM(4012), SITE(169384)), 3); })); }))) {
(void)({ const Value t260270 = self; ({ const Value t260271[] = {made(SHAPE(2570), {Value(true)})}; invoke(t260270, NM(4008), SITE(169385), t260271, uint32_t(1)); }); });
}
return undefined;
}
// function 159017
Value w18539(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value n3_109035 = c.fn->held_()[0];   
if (truthy(({ const Value t260272 = n3_109035; const double t260274 = num(get(t260272, NM(2248), SITE(169386))); const double t260275 = (t260274 + 1.0); set(t260272, NM(2248), Value(t260275), SITE(169387)); t260274; }))) {
return undefined;
}
(void)({ const Value t260276 = self; ({ const Value t260277[] = {Value(0.3)}; invoke(t260276, NM(3658), SITE(169388), t260277, uint32_t(1)); }); });
(void)({ const Value t260278 = self; ({ const Value t260279[] = {Value(0.35), Value(1.0), TX(14423), made(SHAPE(2563), {add(Value(0.5), ({ const Value t260280 = self; invoke(t260280, NM(1383), SITE(169389), nullptr, uint32_t(0)); }))})}; invoke(t260278, NM(3998), SITE(169390), t260279, uint32_t(4)); }); });
(void)({ const Value t260281 = self; ({ const Value t260282[] = {Value(0.75), Value(1.0), listed({TX(1236), TX(1672), TX(14409), TX(1236)}), made(SHAPE(2561), {Value(0.35)})}; invoke(t260281, NM(3998), SITE(169391), t260282, uint32_t(4)); }); });
return undefined;
}
// function 159581
Value w18640(const Call& c) { Globals& G = *now_; (void)c;     Value e_109308 = c[0]; 
return Value((({ double t261355 = ({ Value t261352 = ({ const Value t261350[] = {e_109308, TX(1946), TX(6779), TX(11735)}; call(G.at16_5326, undefined, t261350, uint32_t(4)); }); (num(t261352) * num(({ Value t261351 = get(e_109308, NM(607), SITE(170325)); add(t261351, Value((0.8 * num(get(e_109308, NM(426), SITE(170326)))))); }))); }); (t261355 * num(add(Value(0.25), ({ const Value t261353 = e_109308; ({ const Value t261354[] = {Value(35.0), Value(130.0)}; invoke(t261353, NM(678), SITE(170327), t261354, uint32_t(2)); }); })))); }) * 0.7));
}
// function 159592
Value w18650(const Call& c) { Globals& G = *now_; (void)c;     Value e_109318 = c[0]; 
return Value((({ Value t261427 = ({ const Value t261424[] = {e_109318, TX(2104), TX(2105), TX(11887)}; call(G.at16_5326, undefined, t261424, uint32_t(4)); }); (num(t261427) * num(({ const Value t261425 = e_109318; ({ const Value t261426[] = {Value(0.0), Value(5.0)}; invoke(t261425, NM(651), SITE(170364), t261426, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159699
Value w18748(const Call& c) { Globals& G = *now_; (void)c;     Value e_109416 = c[0]; 
return Value((({ Value t262112 = ({ Value t262110 = ({ const Value t262104[] = {e_109416, TX(601), TX(546), TX(547), TX(610), TX(52), TX(14443), TX(2103), TX(14448), TX(2246), TX(11591), TX(14461), TX(2108), TX(773), TX(2273), TX(14472)}; call(G.at16_5326, undefined, t262104, uint32_t(16)); }); add(t262110, ({ const Value t262109 = ({ const Value t262105 = e_109416; ({ const Value t262106[] = {TX(14473), Value(1600.0)}; invoke(t262105, NM(2416), SITE(170683), t262106, uint32_t(2)); }); }); truthy(t262109) ? t262109 : ({ const Value t262107 = e_109416; ({ const Value t262108[] = {TX(12684), Value(1200.0)}; invoke(t262107, NM(2416), SITE(170684), t262108, uint32_t(2)); }); }); })); }); (num(t262112) * num(({ const Value t262111[] = {e_109416}; call(G.work_5329, undefined, t262111, uint32_t(1)); }))); }) * 0.7));
}
// function 159904
Value w18890(const Call& c) { (void)c;     Value e_109566 = c[0]; 
return Value(({ double t262988 = ({ Value t262985 = ({ const Value t262981 = e_109566; ({ const Value t262982[] = {TX(24), TX(13078), TX(179)}; invoke(t262981, NM(81), SITE(171110), t262982, uint32_t(3)); }); }); (num(t262985) * (truthy(({ const Value t262983 = e_109566; ({ const Value t262984[] = {TX(1949)}; invoke(t262983, NM(81), SITE(171111), t262984, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t262988 * num(({ Value t262987 = ({ Value t262986 = get(e_109566, NM(4064), SITE(171112)); add(t262986, Value((num(get(e_109566, NM(426), SITE(171113))) * 1.4))); }); add(t262987, Value((0.3 * num(get(e_109566, NM(576), SITE(171114)))))); }))); }));
}
// function 159978
Value w18972(const Call& c) { Globals& G = *now_; (void)c;     Value e_109648 = c[0]; 
return Value(({ double t263550 = ({ double t263548 = ({ Value t263545 = ({ Value t263542 = ({ Value t263540 = get(e_109648, NM(607), SITE(171422)); add(t263540, Value((0.8 * num(get(e_109648, NM(426), SITE(171423)))))); }); add(t263542, Value((truthy(({ const Value t263541 = get(e_109648, NM(1441), SITE(171425)); truthy(t263541) ? t263541 : Value(less(get(e_109648, NM(489), SITE(171426)), Value(0.1), 1)); })) ? (0.5 * num(get(e_109648, NM(576), SITE(171424)))) : 0.0))); }); (num(t263545) * num(({ const Value t263543 = e_109648; ({ const Value t263544[] = {Value(125.0), Value(205.0), Value(10.0)}; invoke(t263543, NM(678), SITE(171427), t263544, uint32_t(3)); }); }))); }); (t263548 * num(({ const Value t263546 = e_109648; ({ const Value t263547[] = {TX(3653)}; invoke(t263546, NM(81), SITE(171428), t263547, uint32_t(1)); }); }))); }); (t263550 * num(({ const Value t263549[] = {get(e_109648, NM(490), SITE(171429)), Value(9.0), Value(15.0)}; call(G.up4_5346, undefined, t263549, uint32_t(3)); }))); }));
}
// function 159979
Value w18975(const Call& c) { Globals& G = *now_; (void)c;     Value e_109651 = c[0]; 
return Value(({ double t263571 = ({ double t263568 = ({ Value t263565 = ({ const Value t263562 = e_109651; ({ const Value t263563[] = {Value(140.0), Value(280.0)}; invoke(t263562, NM(678), SITE(171436), t263563, uint32_t(2)); }); }); (num(t263565) * num(({ const Value t263564[] = {get(e_109651, NM(490), SITE(171437)), Value(24.0), Value(30.0)}; call(G.up4_5346, undefined, t263564, uint32_t(3)); }))); }); (t263568 * num(({ const Value t263566 = e_109651; ({ const Value t263567[] = {Value(6.0), Value(20.0)}; invoke(t263566, NM(651), SITE(171438), t263567, uint32_t(2)); }); }))); }); (t263571 * num(({ const Value t263569 = e_109651; ({ const Value t263570[] = {TX(2238), TX(14446), TX(492)}; invoke(t263569, NM(81), SITE(171439), t263570, uint32_t(3)); }); }))); }));
}
// function 160308
Value w19022(const Call& c) { (void)c;   const Value r4_109774 = c.fn->held_()[0];  Value q2_109799 = c[0]; 
return Value(({ Value t264229 = get(q2_109799, NM(296), SITE(172051)); equal(t264229, get(r4_109774, NM(296), SITE(172052))); }));
}
// function 160573
Value w19053(const Call& c) { (void)c;     Value q2_109948 = c[0]; 
return Value(less(element(q2_109948, 2.0), Value(0.03), 1));
}
// function 161235
Value w19132(const Call& c) { (void)c;      
return null;
}
// recall 162007
Value w19199(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_110547 = ({ const Value t266780 = ({ const Value t266778 = G.store4_5146; ({ const Value t266779[] = {TX(14543), null}; invoke(t266778, NM(75), SITE(174506), t266779, uint32_t(2)); }); }); truthy(t266780) ? t266780 : Value(object()); });
(void)({ const Value t266781 = Value(object()); set(self, NM(3015), t266781, SITE(174507)); t266781; });
(void)({ const Value t266782 = Value(object()); set(self, NM(2116), t266782, SITE(174508)); t266782; });
for (Walk t266783(({ const Value t266785 = global(NM(50), SITE(174509)); ({ const Value t266786[] = {({ const Value t266787 = get(m3_110547, NM(124), SITE(174510)); truthy(t266787) ? t266787 : Value(object()); })}; invoke(t266785, NM(71), SITE(174511), t266786, uint32_t(1)); }); })); t266783.next();) { const Value t266784 = listOf(t266783.now()); Value k_110549 = element(t266784, 0.0); Value l_110550 = element(t266784, 1.0);
{
Value w_110551 = ({ const Value t266788 = regex(TX(14544), ""); ({ const Value t266789[] = {k_110549}; invoke(t266788, NM(553), SITE(174512), t266789, uint32_t(1)); }); });
if (truthy(({ const Value t266790 = w_110551; !truthy(t266790) ? t266790 : Value(equal(Value(kindOf(l_110550)), TX(523))); }))) {
(void)({ Value t266796 = get(self, NM(3015), SITE(174515)); ({ const Value t266795 = ({ const Value t266793 = ({ const Value t266791 = l_110550; ({ const Value t266792[] = {TX(67)}; invoke(t266791, NM(20), SITE(174513), t266792, uint32_t(1)); }); }); ({ const Value t266794[] = {Value(function(w19200, "", 1, {w_110551}, 2))}; invoke(t266793, NM(16), SITE(174514), t266794, uint32_t(1)); }); }); put(t266796, k_110549, t266795); t266795; }); });
}
}
}
Value now4_110548 = ({ const Value t266797 = global(NM(768), SITE(174516)); invoke(t266797, NM(219), SITE(174517), nullptr, uint32_t(0)); });
for (Walk t266798(({ const Value t266800 = global(NM(50), SITE(174518)); ({ const Value t266801[] = {({ const Value t266802 = get(m3_110547, NM(140), SITE(174519)); truthy(t266802) ? t266802 : Value(object()); })}; invoke(t266800, NM(71), SITE(174520), t266801, uint32_t(1)); }); })); t266798.next();) { const Value t266799 = listOf(t266798.now()); Value id_110553 = element(t266799, 0.0); Value t_110554 = element(t266799, 1.0);
if ((({ double t266803 = (num(now4_110548) - num(t_110554)); (t266803 < G.AGAIN3_5397); }) && less(t_110554, now4_110548, 2))) {
(void)({ const Value t266804 = t_110554; put(get(self, NM(2116), SITE(174521)), id_110553, t266804); t266804; });
}
}
return undefined;
}
// function 162229
Value w19253(const Call& c) { (void)c;   const Value lim9_110692 = c.fn->held_()[0];  Value c2_110710 = c[0]; 
return Value(({ Value t267269 = get(c2_110710, NM(110), SITE(174857)); less(t267269, add(lim9_110692, Value(0.001)), 2); }));
}
// reply 162332
Value w19291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_110782 = c[0]; Value t267492 = c[1]; if (t267492.undef()) t267492 = Value(0.5); Value chance_110783 = t267492; 
Value l_110784 = ({ const Value t267493 = global(NM(50), SITE(175027)); ({ const Value t267494[] = {get(self, NM(219), SITE(175028))}; invoke(t267493, NM(112), SITE(175029), t267494, uint32_t(1)); }); });
if (((less(lengthOf(l_110784, SITE(175030)), Value(2.0), 0) || !truthy(get(get(self, NM(76), SITE(175031)), NM(2503), SITE(175032)))) || ({ Value t267497 = ({ const Value t267495 = self; invoke(t267495, NM(1383), SITE(175033), nullptr, uint32_t(0)); }); less(t267497, Value((num(chance_110783) * num(element(({ Value t267496 = G.CHANCE_5388; element(t267496, get(get(self, NM(76), SITE(175034)), NM(2503), SITE(175035))); }), 0.0)))), 1); }))) {
return Value(false);
}
Value o_110785 = get(self, NM(2389), SITE(175036)); Value who3_110786 = (equal(get(self, NM(425), SITE(175037)), o_110785) ? TX(1971) : o_110785); Value c2_110787 = ({ const Value t267498 = self; ({ const Value t267499[] = {who3_110786, g_110782}; invoke(t267498, NM(1128), SITE(175038), t267499, uint32_t(2)); }); });
return (truthy(c2_110787) ? ({ const Value t267500 = self; ({ const Value t267501[] = {listed({Value(0.18), c2_110787}), Value(false), who3_110786}; invoke(t267500, NM(1103), SITE(175039), t267501, uint32_t(3)); }); }) : Value(false));
}
// function 162714
Value w19336(const Call& c) { (void)c;     Value q2_110946 = c[0]; 
return Value(less(lengthOf(({ const Value t267968 = q2_110946; ({ const Value t267969[] = {Value(function(w19337, "", 1, {}, 2))}; invoke(t267968, NM(70), SITE(175562), t267969, uint32_t(1)); }); }), SITE(175563)), Value(9.0), 1));
}
// function 163605
Value w19382(const Call& c) { (void)c;     Value h4_111323 = c[0]; 
return ({ const Value t269158 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t269159[] = {Value(function(w19383, "", 1, {h4_111323}, 2))}; invoke(t269158, NM(16), SITE(176439), t269159, uint32_t(1)); }); });
}
// function 163742
Value w19400(const Call& c) { (void)c;     Value __111366 = c[0]; Value a2_111367 = c[1]; Value b_111368 = c[2]; Value c2_111369 = c[3]; 
return add(TX(1788), ({ const Value t269395 = ({ const Value t269393 = listed({a2_111367, b_111368, c2_111369}); ({ const Value t269394[] = {Value(function(w19401, "", 1, {}, 2))}; invoke(t269393, NM(16), SITE(176642), t269394, uint32_t(1)); }); }); ({ const Value t269396[] = {TX(2)}; invoke(t269395, NM(17), SITE(176643), t269396, uint32_t(1)); }); }));
}
// site 163745
Value w19402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t269401 = c[0]; if (t269401.undef()) t269401 = null; Value id_111371 = t269401; 
if (equal(({ const Value t269402 = get(self, NM(4169), SITE(176646)); !t269402.none() ? t269402 : null; }), id_111371)) {
return undefined;
}
(void)({ const Value t269403 = id_111371; set(self, NM(4169), t269403, SITE(176647)); t269403; });
(void)({ const Value t269404 = null; set(self, NM(500), t269404, SITE(176648)); t269404; });
return undefined;
}
// ink2 164349
Value f19491(Value q2_111916, Value L5_111899, Value K2_111894) { Globals& G = *now_; 
return ({ const Value t270581[] = {({ const Value t270582[] = {({ const Value t270583 = L5_111899; ({ const Value t270584[] = {q2_111916}; invoke(t270583, NM(193), SITE(177665), t270584, uint32_t(1)); }); }), q2_111916, Value((0.4 * num(get(K2_111894, NM(66), SITE(177666)))))}; call(G.mixc3_2555, undefined, t270582, uint32_t(3)); })}; call(G.css2_2554, undefined, t270581, uint32_t(1)); });
}
Value w19491(const Call& c) { (void)c; const Value L5_111899 = c.fn->held_()[0]; const Value K2_111894 = c.fn->held_()[1]; return Value(f19491(c[0], L5_111899, K2_111894)); }
// feel 165567
Value w19589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112332 = c[0]; Value dt_112333 = c[1]; Value pedal2_112334 = c[2]; Value brakes2_112335 = c[3]; 
double f3_112336 = Jmin(1.0, (num(dt_112333) * 7.0));
if ((({ Value t271652 = get(self, NM(1305), SITE(178728)); equal(t271652, ({ 0.0; undefined; })); }) || less(dt_112333, Value(0.5), 1))) {
{
(void)({ const Value t271653 = v_112332; set(self, NM(1305), t271653, SITE(178729)); t271653; });
(void)({ const Value t271654 = pedal2_112334; set(self, NM(4185), t271654, SITE(178730)); t271654; });
(void)({ const double t271655 = 0.0; set(self, NM(735), Value(t271655), SITE(178731)); t271655; });
return undefined;
}
}
(void)({ const Value t271656 = self; const Value t271658 = get(t271656, NM(60), SITE(178732)); const Value t271659 = add(t271658, Value((({ Value t271661 = ({ const Value t271660[] = {Value(((num(v_112332) - num(get(self, NM(1305), SITE(178733)))) / num(dt_112333))), Value((-9.0)), Value(9.0)}; call(G.clamp29_5479, undefined, t271660, uint32_t(3)); }); (num(t271661) - num(get(self, NM(60), SITE(178734)))); }) * f3_112336))); set(t271656, NM(60), t271659, SITE(178735)); t271659; });
(void)({ const Value t271662 = self; const Value t271664 = get(t271662, NM(4185), SITE(178736)); const Value t271665 = add(t271664, Value(((num(pedal2_112334) - num(get(self, NM(4185), SITE(178737)))) * f3_112336))); set(t271662, NM(4185), t271665, SITE(178738)); t271665; });
(void)({ const Value t271666 = v_112332; set(self, NM(1305), t271666, SITE(178739)); t271666; });
(void)({ const Value t271667 = (less(brakes2_112335, Value(0.005), 1) ? Value(0.0) : add(get(self, NM(735), SITE(178740)), dt_112333)); set(self, NM(735), t271667, SITE(178741)); t271667; });
if (less(get(self, NM(735), SITE(178742)), Value(0.3), 0)) {
return undefined;
}
Value M7_112337 = get(self, NM(1416), SITE(178743)); double w_112338 = Jmin(1.0, (num(dt_112333) * 0.5)); double p_112339 = ({ Value t271668 = get(self, NM(4185), SITE(178744)); (num(t271668) - num(get(M7_112337, NM(124), SITE(178745)))); }); double a2_112340 = ({ Value t271669 = get(self, NM(60), SITE(178746)); (num(t271669) - num(get(M7_112337, NM(60), SITE(178747)))); });
(void)({ const Value t271670 = M7_112337; const Value t271672 = get(t271670, NM(124), SITE(178748)); const Value t271673 = add(t271672, Value((p_112339 * w_112338))); set(t271670, NM(124), t271673, SITE(178749)); t271673; });
(void)({ const Value t271674 = M7_112337; const Value t271676 = get(t271674, NM(60), SITE(178750)); const Value t271677 = add(t271676, Value((a2_112340 * w_112338))); set(t271674, NM(60), t271677, SITE(178751)); t271677; });
(void)({ const Value t271678 = M7_112337; const Value t271680 = get(t271678, NM(4187), SITE(178752)); const Value t271681 = add(t271680, Value((((p_112339 * p_112339) - num(get(M7_112337, NM(4187), SITE(178753)))) * w_112338))); set(t271678, NM(4187), t271681, SITE(178754)); t271681; });
(void)({ const Value t271682 = M7_112337; const Value t271684 = get(t271682, NM(2543), SITE(178755)); const Value t271685 = add(t271684, Value((((p_112339 * a2_112340) - num(get(M7_112337, NM(2543), SITE(178756)))) * w_112338))); set(t271682, NM(2543), t271685, SITE(178757)); t271685; });
Value k_112341 = ({ const Value t271686[] = {Value(({ Value t271690 = ({ Value t271688 = get(M7_112337, NM(2543), SITE(178758)); add(t271688, Value(({ double t271687 = G.LITTLE_5483; (t271687 * num(get(self, NM(3110), SITE(178759)))); }))); }); (num(t271690) / num(({ Value t271689 = get(M7_112337, NM(4187), SITE(178760)); add(t271689, Value(G.LITTLE_5483)); }))); })), Value(3.0), Value(40.0)}; call(G.clamp29_5479, undefined, t271686, uint32_t(3)); });
(void)({ const Value t271691 = self; const Value t271693 = get(t271691, NM(3110), SITE(178761)); const Value t271694 = add(t271693, Value(({ double t271695 = (num(k_112341) - num(get(self, NM(3110), SITE(178762)))); (t271695 * Jmin(1.0, (num(dt_112333) * 4.0))); }))); set(t271691, NM(3110), t271694, SITE(178763)); t271694; });
(void)({ const Value t271699 = ({ const Value t271696[] = {Value(({ Value t271698 = get(M7_112337, NM(60), SITE(178764)); (num(t271698) - ({ Value t271697 = get(self, NM(3110), SITE(178765)); (num(t271697) * num(get(M7_112337, NM(124), SITE(178766)))); })); })), Value((-6.0)), Value(0.6)}; call(G.clamp29_5479, undefined, t271696, uint32_t(3)); }); set(self, NM(4186), t271699, SITE(178767)); t271699; });
return undefined;
}
// turn 166525
Value w19667(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112735 = c[0]; 
if (less(dt_112735, Value(0.0), 1)) {
{
(void)({ const Value t273064 = get(self, NM(116), SITE(180052)); ({ const Value t273065[] = {get(self, NM(4), SITE(180053)), dt_112735}; invoke(t273064, NM(681), SITE(180054), t273065, uint32_t(2)); }); });
(void)({ const Value t273066 = get(self, NM(61), SITE(180055)); ({ const Value t273067[] = {get(self, NM(4), SITE(180056)), dt_112735}; invoke(t273066, NM(681), SITE(180057), t273067, uint32_t(2)); }); });
(void)({ const Value t273068 = get(self, NM(174), SITE(180058)); ({ const Value t273069[] = {get(self, NM(4), SITE(180059)), dt_112735}; invoke(t273068, NM(681), SITE(180060), t273069, uint32_t(2)); }); });
}
}
return undefined;
}
// Y 168766
double f19897(Value z_113716, double hy2_113693, double high4_113698, double K2_113702) { 
return (hy2_113693 + ((high4_113698 * K2_113702) / num(z_113716)));
}
// tease 171253
Value w20087(const Call& c) { (void)c;      
return TX(15063);
}
// log 171488
Value w20158(const Call& c) { (void)c;     Value x_114478 = c[0]; Value k_114479 = c[1]; 
return glue({TX(15378), (equal(k_114479, TX(2650)) ? TX(15379) : TX(15380))});
}
// act 171644
Value w20212(const Call& c) { (void)c;     Value x_114522 = c[0]; Value k_114523 = c[1]; 
(void)({ const double t278594 = 1.0; set(get(x_114522, NM(116), SITE(186145)), NM(2214), Value(t278594), SITE(186146)); t278594; });
(void)({ const Value t278595 = k_114523; set(get(x_114522, NM(116), SITE(186147)), NM(142), t278595, SITE(186148)); t278595; });
return undefined;
}
// act 171862
Value w20261(const Call& c) { (void)c;     Value x_114585 = c[0]; Value k_114586 = c[1]; 
(void)({ Value t278656 = get(x_114585, NM(116), SITE(186263)); ({ const double t278655 = (equal(k_114586, TX(14939)) ? 1.0 : 0.0); set(t278656, NM(845), Value(t278655), SITE(186264)); t278655; }); });
return undefined;
}
// log 171949
Value w20294(const Call& c) { Globals& G = *now_; (void)c;     Value x_114608 = c[0]; 
return glue({TX(15891), (truthy(({ const Value t278668[] = {x_114608}; call(G.comes_5670, undefined, t278668, uint32_t(1)); })) ? TX(3959) : TX(15892)), TX(15893)});
}
// function 172016
Value w20322(const Call& c) { (void)c;     Value x_114636 = c[0]; 
return Value(equal(get(x_114636, NM(1450), SITE(186374)), Value(1.0)));
}
// lineId 172232
Value w20330(const Call& c) { (void)c;     Value scene3_114644 = c[0]; Value who3_114645 = c[1]; Value text2_114646 = c[2]; 
double h4_114647 = 7.0;
for (Walk t278706(add(who3_114645, text2_114646)); t278706.next();) { Value c2_114648 = t278706.now();
(void)(h4_114647 = double(u32(num(({ double t278709 = (h4_114647 * 31.0); add(Value(t278709), ({ const Value t278707 = c2_114648; ({ const Value t278708[] = {Value(0.0)}; invoke(t278707, NM(513), SITE(186388), t278708, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return glue({scene3_114644, TX(2883), who3_114645, TX(2883), ({ const Value t278710 = Value(h4_114647); ({ const Value t278711[] = {Value(36.0)}; invoke(t278710, NM(1193), SITE(186389), t278711, uint32_t(1)); }); })});
}
// has8 172805
Value w20397(const Call& c) { (void)c;     Value car3_114763 = c[0]; Value f3_114764 = c[1]; 
return ({ const Value t278863 = get(car3_114763, NM(2132), SITE(186474)); ({ const Value t278864[] = {Value(function(w20398, "", 1, {f3_114764}, 2))}; invoke(t278863, NM(73), SITE(186475), t278864, uint32_t(1)); }); });
}
// flatK 172872
Value w20420(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114812 = c[0]; Value e_114813 = c[1]; Value i_114814 = c[2]; Value dist_114815 = c[3]; 
return (truthy(({ const Value t278947[] = {s2_114812, e_114813, dist_114815}; call(G.flat10_5814, undefined, t278947, uint32_t(3)); })) ? ({ const Value t278946[] = {i_114814}; call(G.shortK_5812, undefined, t278946, uint32_t(1)); }) : Value(1.0));
}
// hornOf 172997
Value w20455(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114890 = c[0]; 
return (truthy(({ const Value t279076 = car3_114890; !truthy(t279076) ? t279076 : ({ const Value t279075[] = {get(car3_114890, NM(1012), SITE(186629))}; call(G.hornAt_5836, undefined, t279075, uint32_t(1)); }); })) ? get(car3_114890, NM(1012), SITE(186628)) : Value(0.0));
}
// text 173459
Value w20584(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115027 = c[0]; 
return glue({TX(15996), ({ const Value t279350[] = {get(({ const Value t279351 = get(s2_115027, NM(1508), SITE(186849)); ({ const Value t279352[] = {Value(function(w20585, "", 1, {s2_115027}, 2))}; invoke(t279351, NM(208), SITE(186850), t279352, uint32_t(1)); }); }), NM(495), SITE(186851))}; call(G.ours2_5729, undefined, t279350, uint32_t(1)); }), TX(15997)});
}
// function 173602
Value w20612(const Call& c) { (void)c;     Value x_115063 = c[0]; 
return get(x_115063, NM(116), SITE(186903));
}
// markOf 175458
Value w20769(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115467 = c[0]; Value i_115468 = c[1]; Value dist_115469 = c[2]; 
return ({ const Value t280850 = ({ Value t280846; t280846 = ({ const Value t280848 = ({ Value t280847 = get(s2_115467, NM(1215), SITE(188024)); element(t280847, glue({i_115468, TX(2883), dist_115469})); }); if (t280848.none()) goto L280845; get(t280848, NM(2090), SITE(188025)); }); L280845: t280846; }); !t280850.none() ? t280850 : ({ const Value t280849[] = {Value((num(element(get(element(G.T5_5725, i_115468), NM(2021), SITE(188026)), dist_115469)) * 0.99))}; call(G.r3_5707, undefined, t280849, uint32_t(1)); }); });
}
// suits3 175463
Value w20771(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115475 = c[0]; Value q2_115476 = c[1]; 
return Value((truthy(get(c2_115475, NM(2167), SITE(188038))) ? 1000000.0 : (truthy(({ const Value t280861 = get(q2_115476, NM(2290), SITE(188036)); truthy(t280861) ? t280861 : get(q2_115476, NM(211), SITE(188037)); })) ? ({ double t280859 = ({ Value t280855 = get(c2_115475, NM(2000), SITE(188028)); Value t280856 = get(c2_115475, NM(2007), SITE(188029)); Value t280857 = get(c2_115475, NM(2137), SITE(188030)); Jmin(Jmin(Jmin(Jmin(num(t280855), num(t280856)), num(t280857)), (num(get(get(c2_115475, NM(1844), SITE(188031)), NM(12), SITE(188032))) * 2.0)), 85.0); }); (t280859 + (num(({ const Value t280858 = get(c2_115475, NM(2186), SITE(188033)); truthy(t280858) ? t280858 : Value(0.0); })) * 0.2)); }) : (1000.0 - (num(({ const Value t280860[] = {c2_115475, get(q2_115476, NM(1450), SITE(188034)), get(q2_115476, NM(640), SITE(188035))}; call(G.expected_5817, undefined, t280860, uint32_t(3)); })) * 10.0)))));
}
// function 175665
Value w20859(const Call& c) { (void)c;   const Value s2_115637 = c.fn->held_()[0]; const Value c2_115640 = c.fn->held_()[1]; const Value j_115659 = c.fn->held_()[2];  Value h4_115661 = c[0]; 
return made(SHAPE(2882), {h4_115661, f5852(s2_115637, c2_115640, j_115659, h4_115661)});
}
// function 175745
Value w20925(const Call& c) { (void)c;     Value x_115771 = c[0]; 
return glue({get(x_115771, NM(126), SITE(189493)), TX(3038), get(x_115771, NM(174), SITE(189494))});
}
// hold 175781
Value w20934(const Call& c) { Globals& G = *now_; (void)c;     Value s0_115782 = c[0]; Value res_115783 = c[1]; 
Value s2_115784 = ({ const Value t282276[] = {s0_115782}; call(global(NM(2188), SITE(189503)), undefined, t282276, uint32_t(1)); });
(void)({ const Value t282277 = G.WAY6_5976; ({ const Value t282278[] = {s2_115784, res_115783}; invoke(t282277, NM(761), SITE(189504), t282278, uint32_t(2)); }); });
return s2_115784;
}
// function 176788
Value w21053(const Call& c) { (void)c;     Value c2_116059 = c[0]; 
return ({ const Value t283063 = c2_116059; ({ const Value t283064[] = {TX(4091), Value(function(w21054, "", 1, {c2_116059}, 2))}; invoke(t283063, NM(2432), SITE(190503), t283064, uint32_t(2)); }); });
}
// cat 176849
Value w21072(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat_8328;
}
// function 177603
Value w21196(const Call& c) { (void)c;   Box* s2_116368 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_116368->v = Value(Jmod((num(s2_116368->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 178096
Value w21228(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_116477 = c.fn->held_()[0]; const double deck4_116475 = num(c.fn->held_()[1]);  Value p3_116480 = c[0]; 
return ({ const Value t284158[] = {p3_116480, R6_116477, Value(deck4_116475), Value(0.0)}; call(G.posts2_6093, undefined, t284158, uint32_t(4)); });
}
// at 178406
Value w21283(const Call& c) { (void)c;   const Value a2_116638 = c.fn->held_()[0]; const Value more8_116639 = c.fn->held_()[1];  Value t_116643 = c[0]; 
Value q2_116644 = ({ const Value t284508 = a2_116638; ({ const Value t284509[] = {t_116643}; invoke(t284508, NM(81), SITE(191715), t284509, uint32_t(1)); }); });
for (Walk t284510(({ const Value t284511 = get(q2_116644, NM(2413), SITE(191716)); truthy(t284511) ? t284511 : Value(array()); })); t284510.next();) { Value m3_116645 = t284510.now();
{
if (equal(get(m3_116645, NM(425), SITE(191717)), TX(3160))) {
(void)({ const Value t284512 = TX(3159); set(m3_116645, NM(425), t284512, SITE(191718)); t284512; });
}
if (equal(get(m3_116645, NM(425), SITE(191719)), TX(1399))) {
(void)({ const Value t284513 = TX(3636); set(m3_116645, NM(425), t284513, SITE(191720)); t284513; });
}
}
}
return ({ Obj* t284514 = object(2); copyInto(t284514, q2_116644); copyInto(t284514, more8_116639); Value{t284514}; });
}
// function 179786
Value w21471(const Call& c) { (void)c;   const Value d_116984 = c.fn->held_()[0];  Value p3_117003 = c[0]; 
(void)({ const Value t285582 = p3_117003; ({ const Value t285583[] = {TX(17064), f21466(listed({Value(110.0), Value(100.0), Value(54.0)}), d_116984)}; invoke(t285582, NM(550), SITE(192466), t285583, uint32_t(2)); }); });
(void)({ const Value t285584 = p3_117003; ({ const Value t285585[] = {Value(0.064), Value(0.015), Value(0.014), f21466(listed({Value(140.0), Value(140.0), Value(90.0)}), d_116984), Value(0.0)}; invoke(t285584, NM(171), SITE(192467), t285585, uint32_t(5)); }); });
(void)({ const Value t285586 = p3_117003; ({ const Value t285587[] = {TX(1942), Value(0.0), Value(0.008), Value(0.035), TX(4484)}; invoke(t285586, NM(174), SITE(192468), t285587, uint32_t(5)); }); });
return undefined;
}
// kin4 180188
Value w21576(const Call& c) { Globals& G = *now_; (void)c;     Value d_117226 = c[0]; 
return Value(equal(get(({ Value t286190 = G.DOOMED_131; element(t286190, get(d_117226, NM(152), SITE(192941))); }), NM(1625), SITE(192942)), TX(3070)));
}
// half3 180293
Value w21578(const Call& c) { Globals& G = *now_; (void)c;     Value p_117230 = c[0]; Value t286202 = c[1]; if (t286202.undef()) t286202 = Value(0.5); Value w_117231 = t286202; 
(void)({ const Value t286203 = p_117230; ({ const Value t286204[] = {glue({TX(89), Value(((-num(w_117231)) / 2.0)), TX(12304), Value(((-num(w_117231)) / 2.0)), TX(67), Value((num(w_117231) * 0.5)), TX(17107), Value((num(w_117231) * 0.52)), TX(393), Value((num(w_117231) / 2.0)), TX(67), Value((num(w_117231) * 0.5)), TX(67), Value((num(w_117231) / 2.0)), TX(11858)}), TX(4760), G.INK14_6194, Value(0.01)}; invoke(t286203, NM(550), SITE(192948), t286204, uint32_t(4)); }); });
(void)({ const Value t286205 = p_117230; ({ const Value t286206[] = {glue({TX(89), Value(((-num(w_117231)) / 2.0)), TX(12304), Value(((-num(w_117231)) / 2.0)), TX(67), Value((num(w_117231) * 0.5)), TX(17107), Value((num(w_117231) * 0.52))}), Value(0.0), TX(4381), Value(0.02)}; invoke(t286205, NM(550), SITE(192949), t286206, uint32_t(4)); }); });
for (Walk t286207(listed({listed({Value((-0.12)), Value(0.06), Value(0.02)}), listed({Value(0.04), Value(0.13), Value(0.026)}), listed({Value(0.13), Value(0.05), Value(0.016)}), listed({Value((-0.03)), Value(0.05), Value(0.014)})})); t286207.next();) { const Value t286208 = listOf(t286207.now()); Value a2_117232 = element(t286208, 0.0); Value b_117233 = element(t286208, 1.0); Value r4_117234 = element(t286208, 2.0);
(void)({ const Value t286209 = p_117230; ({ const Value t286210[] = {Value(((num(a2_117232) * num(w_117231)) * 2.0)), Value(((num(b_117233) * num(w_117231)) * 2.0)), r4_117234, Value((num(r4_117234) * 0.8)), TX(17108), Value(0.0)}; invoke(t286209, NM(549), SITE(192950), t286210, uint32_t(6)); }); });
}
return undefined;
}
// function 180399
Value w21589(const Call& c) { (void)c;     Value p4_117282 = c[0]; 
return ({ const Value t286428 = p4_117282; ({ const Value t286429[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(0.03), TX(4303)}; invoke(t286428, NM(61), SITE(193062), t286429, uint32_t(5)); }); });
}
// function 180697
Value w21643(const Call& c) { (void)c;     Value a3_117456 = c[0]; Value b_117457 = c[1]; 
return (({ Value t286870 = element(b_117457, 0.0); less(t286870, element(a3_117456, 0.0), 1); }) ? b_117457 : a3_117456);
}
// function 180702
Value w21645(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117461 = c[0]; 
(void)({ const Value t286874 = p2_117461; ({ const Value t286875[] = {Value((-0.09)), Value(0.0), Value(0.2), Value(0.012), TX(4700), G.INK14_6194, Value(0.004)}; invoke(t286874, NM(61), SITE(193330), t286875, uint32_t(7)); }); });
return undefined;
}
// amends 180727
Value w21665(const Call& c) { (void)c;     Value d_117495 = c[0]; 
return made(SHAPE(2964), {TX(17210), listed({({ Obj* t286952 = object(8); copyInto(t286952, d_117495); t286952->put(NM(673), TX(2385)); t286952->put(NM(1136), TX(3335)); t286952->put(NM(495), Value(19.0)); t286952->put(NM(1223), TX(3034)); t286952->put(NM(488), Value(9.2)); t286952->put(NM(754), Value(0.0)); t286952->put(NM(1103), Value(function(w21666, "play", 1, {d_117495}, 2))); Value{t286952}; })})});
}
// bow3 181245
Value w21694(const Call& c) { Globals& G = *now_; (void)c;     Value p_117573 = c[0]; Value t287089 = c[1]; if (t287089.undef()) t287089 = Value(1.0); Value s2_117574 = t287089; 
for (Walk t287090(listed({Value((-1.0)), Value(1.0)})); t287090.next();) { Value d_117575 = t287090.now();
{
(void)({ const Value t287091 = p_117573; ({ const Value t287092[] = {glue({TX(1918), Value(((num(d_117575) * 0.07) * num(s2_117574))), TX(67), Value((0.09 * num(s2_117574))), TX(67), Value(((num(d_117575) * 0.13) * num(s2_117574))), TX(67), Value((0.05 * num(s2_117574))), TX(393), Value(((num(d_117575) * 0.14) * num(s2_117574))), TX(67), Value(((-0.03) * num(s2_117574))), TX(17230)}), TX(17137), G.INK14_6194, Value(0.005)}; invoke(t287091, NM(550), SITE(193450), t287092, uint32_t(4)); }); });
(void)({ const Value t287093 = p_117573; ({ const Value t287094[] = {glue({TX(1918), Value(((num(d_117575) * 0.03) * num(s2_117574))), TX(67), Value(((-0.08) * num(s2_117574))), TX(67), Value(((num(d_117575) * 0.08) * num(s2_117574))), TX(67), Value(((-0.13) * num(s2_117574))), TX(473), Value(((num(d_117575) * 0.045) * num(s2_117574))), TX(67), Value(((-0.14) * num(s2_117574))), TX(393), Value(((num(d_117575) * 0.01) * num(s2_117574))), TX(67), Value(((-0.07) * num(s2_117574))), TX(17230)}), TX(17231), G.INK14_6194, Value(0.004)}; invoke(t287093, NM(550), SITE(193451), t287094, uint32_t(4)); }); });
}
}
(void)({ const Value t287095 = p_117573; ({ const Value t287096[] = {Value(0.0), Value(0.0), Value((0.02 * num(s2_117574))), TX(17232), G.INK14_6194, Value(0.004)}; invoke(t287095, NM(171), SITE(193452), t287096, uint32_t(6)); }); });
return undefined;
}
// paint 181879
Value w21728(const Call& c) { (void)c;     Value c2_117677 = c[0]; 
return f6525(c2_117677);
}
// function 182525
Value w21832(const Call& c) { (void)c;   const Value x_117960 = c.fn->held_()[0]; const Value t_117963 = c.fn->held_()[1];  Value p_117965 = c[0]; 
(void)({ const Value t287925 = p_117965; ({ const Value t287926[] = {Value((num(x_117960) - 0.38)), Value(1.02), Value(function(w21833, "", 1, {}, 2)), Value(0.35)}; invoke(t287925, NM(664), SITE(194116), t287926, uint32_t(4)); }); });
{ double n3_117967 = 0.0;
for (; (n3_117967 < 4.0); (n3_117967 = (n3_117967 + 1.0))) {
{
Value u_117968 = f417(t_117963, 2.4, n3_117967, Value(4.0), undefined);
(void)({ const Value t287928 = p_117965; ({ const Value t287929[] = {Value(({ double t287930 = (num(x_117960) - 0.56); (t287930 - (num(u_117968) * 0.04)); })), Value((1.06 - (num(u_117968) * 0.5))), Value(0.005), Value(0.014), TX(4037), Value(0.0)}; invoke(t287928, NM(549), SITE(194117), t287929, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 182542
Value w21836(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117972 = c[0]; 
const Value t287945 = c2_117972; needObject(t287945); Value P15_117973 = get(t287945, NM(876), SITE(194128)); Value G22_117974 = get(t287945, NM(703), SITE(194129)); double d_117975 = (truthy(get(G22_117974, NM(148), SITE(194130))) ? 1.0 : (-1.0)); Value x_117976 = add(get(G22_117974, NM(186), SITE(194131)), Value((d_117975 * 0.95))); double b_117977 = 1.0; double UP3_117978 = 3.62; double t1_117979 = (b_117977 + UP3_117978); Value w_117980 = ({ const Value t287946[] = {TX(3160), get(P15_117973, NM(715), SITE(194132))}; construct(G.Way2_6036, t287946, uint32_t(2)); });
(void)({ const Value t287953 = ({ const Value t287951 = ({ const Value t287949 = ({ const Value t287947 = w_117980; ({ const Value t287948[] = {Value((-1.0))}; invoke(t287947, NM(169), SITE(194133), t287948, uint32_t(1)); }); }); ({ const Value t287950[] = {TX(4391), Value((t1_117979 + 0.3)), made(SHAPE(181), {TX(31)})}; invoke(t287949, NM(1131), SITE(194134), t287950, uint32_t(3)); }); }); ({ const Value t287952[] = {add(x_117976, Value(0.5)), Value(1.2)}; invoke(t287951, NM(1127), SITE(194135), t287952, uint32_t(2)); }); }); ({ const Value t287954[] = {Value((-1.0))}; invoke(t287953, NM(169), SITE(194136), t287954, uint32_t(1)); }); });
(void)({ const Value t287961 = ({ const Value t287959 = ({ const Value t287957 = ({ const Value t287955 = w_117980; ({ const Value t287956[] = {TX(117), Value(2.8), made(SHAPE(181), {TX(11937)})}; invoke(t287955, NM(1131), SITE(194137), t287956, uint32_t(3)); }); }); ({ const Value t287958[] = {TX(1209), Value(0.6)}; invoke(t287957, NM(1131), SITE(194138), t287958, uint32_t(2)); }); }); ({ const Value t287960[] = {get(P15_117973, NM(715), SITE(194139)), Value(1.2)}; invoke(t287959, NM(1127), SITE(194140), t287960, uint32_t(2)); }); }); ({ const Value t287962[] = {Value((-1.0))}; invoke(t287961, NM(169), SITE(194141), t287962, uint32_t(1)); }); });
Value t3_117981 = add(get(w_117980, NM(174), SITE(194142)), Value(0.3)); double DOWN4_117982 = 2.4;
(void)({ const Value t287965 = ({ const Value t287963 = w_117980; ({ const Value t287964[] = {TX(4391), Value((DOWN4_117982 + 1.1)), made(SHAPE(181), {TX(31)})}; invoke(t287963, NM(1131), SITE(194143), t287964, uint32_t(3)); }); }); invoke(t287965, NM(101), SITE(194144), nullptr, uint32_t(0)); });

return made(SHAPE(2932), {get(w_117980, NM(174), SITE(194145)), Value(array()), listed({listed({Value(b_117977), TX(4727), Value(0.0), Value(0.5)}), listed({add(t3_117981, Value(0.15)), TX(4242), Value(0.0), Value(0.5), Value((num(add(t3_117981, Value(DOWN4_117982))) - 0.08))})}), Value(function(w21838, "at", 1, {w_117980, Value(b_117977), Value(UP3_117978), t3_117981, Value(DOWN4_117982)}, 2))});
}
// marks4 184149
Value w22094(const Call& c) { Globals& G = *now_; (void)c;     Value car3_118670 = c[0]; 

return made(SHAPE(3036), {Value(f22097(66.0, car3_118670)), Value((truthy(({ const Value t290368 = get(get(G.FAULTS_5742, NM(2478), SITE(196493)), NM(1156), SITE(196494)); ({ const Value t290369[] = {get(car3_118670, NM(495), SITE(196495))}; invoke(t290368, NM(443), SITE(196496), t290369, uint32_t(1)); }); })) ? 0.0 : f22097(48.0, car3_118670))), f22095(TX(3033), car3_118670), f22095(TX(3053), car3_118670), Value((Jround((num(({ const Value t290370[] = {Value(((78.0 - num(get(car3_118670, NM(2000), SITE(196497)))) / 60.0))}; call(G.clamp54_6335, undefined, t290370, uint32_t(1)); })) * 10.0)) / 10.0)), ({ const Value t290371 = f22095(TX(1210), car3_118670); truthy(t290371) ? t290371 : f22095(TX(1672), car3_118670); }), f22095(TX(3031), car3_118670), Value((Jround((num(({ const Value t290372[] = {Value(((45.0 - num(get(get(car3_118670, NM(1844), SITE(196498)), NM(12), SITE(196499)))) / 45.0))}; call(G.clamp54_6335, undefined, t290372, uint32_t(1)); })) * 10.0)) / 10.0))});
}
// function 184426
Value w22140(const Call& c) { (void)c;   const Value d_118789 = c.fn->held_()[0];  Value c2_118790 = c[0]; 
return f6678(c2_118790, d_118789);
}
// spots 185277
Value w22263(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119229 = c[0]; 
return ({ const Value t291561 = get(c2_119229, NM(550), SITE(197263)); Value t291560 = get(t291561, NM(1022), SITE(197261)); if (!truthy(t291560)) { t291560 = ({ const Value t291562[] = {get(c2_119229, NM(550), SITE(197264))}; call(G.place7_6431, undefined, t291562, uint32_t(1)); }); set(t291561, NM(1022), t291560, SITE(197262)); } t291560; });
}
// function 185883
Value w22343(const Call& c) { (void)c;   const Value t_119481 = c.fn->held_()[0];  const Value t292478 = listOf(c[0]); Value a2_119484 = element(t292478, 0.0); Value d_119485 = element(t292478, 1.0); 
return Value((less(t_119481, a2_119484, 3) && less(t_119481, add(a2_119484, d_119485), 0)));
}
// function 186710
Value w22448(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value till2_119992 = c.fn->held_()[0];   
return Value((num(till2_119992) - num(get(self, NM(174), SITE(198961)))));
}
// rain 187415
Value w22541(const Call& c) { Globals& G = *now_; (void)c;     Value p_120392 = c[0]; Value t_120393 = c[1]; Value w_120394 = c[2]; Value h4_120395 = c[3]; Value n3_120396 = c[4]; Value t294668 = c[5]; if (t294668.undef()) t294668 = Value(0.0); Value seed2_120397 = t294668; 
Value x_120398 = get(p_120392, NM(7), SITE(199661));
(void)({ const Value t294669 = TX(17813); set(x_120398, NM(289), t294669, SITE(199662)); t294669; });
(void)({ const Value t294672 = ({ const Value t294670 = p_120392; ({ const Value t294671[] = {Value(0.011)}; invoke(t294670, NM(4), SITE(199663), t294671, uint32_t(1)); }); }); set(x_120398, NM(290), t294672, SITE(199664)); t294672; });
(void)({ const Value t294673 = x_120398; invoke(t294673, NM(119), SITE(199665), nullptr, uint32_t(0)); });
{ double i_120399 = 0.0;
for (; less(Value(i_120399), n3_120396, 0); (i_120399 = (i_120399 + 1.0))) {
{
const Value t294675 = listOf(f418(t_120393, Value(1.5), Value(i_120399), seed2_120397)); Value u_120400 = element(t294675, 0.0); Value r4_120401 = element(t294675, 1.0); double a2_120402 = ({ Value t294677 = ({ const Value t294676[] = {Value(1.0)}; call(r4_120401, undefined, t294676, uint32_t(1)); }); (num(t294677) * num(add(w_120394, Value(0.5)))); }); Value y_120403 = ({ const Value t294678[] = {add(h4_120395, Value(0.2)), Value(((-0.3) * num(({ const Value t294679[] = {Value(2.0)}; call(r4_120401, undefined, t294679, uint32_t(1)); })))), u_120400}; call(G.mix37_6522, undefined, t294678, uint32_t(3)); });
(void)({ const Value t294680 = x_120398; ({ const Value t294681[] = {Value(a2_120402), y_120403}; invoke(t294680, NM(326), SITE(199666), t294681, uint32_t(2)); }); });
(void)({ const Value t294682 = x_120398; ({ const Value t294683[] = {Value((a2_120402 - 0.035)), ({ Value t294685 = add(y_120403, Value(0.17)); add(t294685, Value((0.08 * num(({ const Value t294684[] = {Value(3.0)}; call(r4_120401, undefined, t294684, uint32_t(1)); }))))); })}; invoke(t294682, NM(276), SITE(199667), t294683, uint32_t(2)); }); });
}
} }
(void)({ const Value t294686 = x_120398; invoke(t294686, NM(291), SITE(199668), nullptr, uint32_t(0)); });
return undefined;
}
// pumpAt 187459
Value w22551(const Call& c) { Globals& G = *now_; (void)c;     Value p_120460 = c[0]; Value a2_120461 = c[1]; Value n3_120462 = c[2]; Value t294745 = c[3]; if (t294745.undef()) t294745 = Value((G.BACK7_6524 - 0.06)); Value y_120463 = t294745; 
return ({ const Value t294746 = p_120460; ({ const Value t294747[] = {a2_120461, y_120463, Value(function(w22552, "", 1, {n3_120462}, 2))}; invoke(t294746, NM(664), SITE(199680), t294747, uint32_t(3)); }); });
}
// live 188415
Value w22699(const Call& c) { Globals& G = *now_; (void)c;     Value p_120881 = c[0]; Value t_120882 = c[1]; 
Value C7_120883 = listed({TX(17103), TX(4382), TX(18004), TX(18003), TX(1941), TX(17839), TX(18005), TX(18006)}); Value H7_120884 = listed({TX(18007), TX(6542), TX(4624), TX(4776), TX(18008), TX(17913)}); Value K2_120885 = listed({TX(4777), TX(18009), TX(4143), TX(18010), TX(18011)}); Value A3_120886 = listed({TX(1413), TX(1404), TX(925), TX(2385), TX(499), TX(1236), TX(1428), TX(497), TX(1442), TX(2385), TX(499), TX(1179)});
{ double r4_120887 = 1.0;
for (; (r4_120887 >= 0.0); (r4_120887 = (r4_120887 - 1.0))) {
{ double i_120888 = 0.0;
for (; (i_120888 < 12.0); (i_120888 = (i_120888 + 1.0))) {
{
double n3_120889 = ({ double t295974 = (r4_120887 * 12.0); (t295974 + i_120888); }); double a2_120890 = ({ double t295977 = ({ double t295975 = (2.35 + (i_120888 * 0.57)); (t295975 + (truthy(r4_120887) ? 0.28 : 0.0)); }); (t295977 + (0.1 * (num(({ const Value t295976[] = {Value(n3_120889), Value(1.0)}; call(G.hash_268, undefined, t295976, uint32_t(2)); })) - 0.5))); }); double z_120891 = std::floor(({ Value t295980 = add(t_120882, Value((9.0 * num(({ const Value t295978[] = {Value(n3_120889), Value(2.0)}; call(G.hash_268, undefined, t295978, uint32_t(2)); }))))); (num(t295980) / (1.6 + (1.5 * num(({ const Value t295979[] = {Value(n3_120889), Value(3.0)}; call(G.hash_268, undefined, t295979, uint32_t(2)); }))))); })); Value act5_120892 = element(A3_120886, double(i32(({ Value t295982 = ({ const Value t295981[] = {Value(n3_120889), Value(z_120891), Value(4.0)}; call(G.hash_268, undefined, t295981, uint32_t(3)); }); (num(t295982) * num(lengthOf(A3_120886, SITE(200167)))); })) | i32(0.0))); Value g_120893 = add(t_120882, Value((7.0 * num(({ const Value t295983[] = {Value(n3_120889), Value(5.0)}; call(G.hash_268, undefined, t295983, uint32_t(2)); }))))); bool girl_120894 = less(({ const Value t295984[] = {Value(n3_120889), Value(6.0)}; call(G.hash_268, undefined, t295984, uint32_t(2)); }), Value(0.5), 0);
Value o_120895 = (equal(act5_120892, TX(2385)) ? made(SHAPE(1039), {made(SHAPE(714), {listed({Value(0.34), Value(((-0.1) + (0.1 * num(({ const Value t295985[] = {Value((num(g_120893) * 4.0))}; call(G.sin10_6525, undefined, t295985, uint32_t(1)); })))))}), listed({Value(0.32), Value(((-0.1) - (0.1 * num(({ const Value t295986[] = {Value((num(g_120893) * 4.0))}; call(G.sin10_6525, undefined, t295986, uint32_t(1)); })))))}), Value(0.04)})}) : made(SHAPE(635), {act5_120892}));
(void)({ const Value t295987[] = {p_120881, Value(a2_120890), TX(1399), ({ Obj* t295988 = object(11); t295988->put(NM(174), g_120893); t295988->put(NM(152), Value((0.6 + (0.1 * num(({ const Value t295989[] = {Value(n3_120889), Value(7.0)}; call(G.hash_268, undefined, t295989, uint32_t(2)); })))))); t295988->put(NM(370), Value((less(({ const Value t295990[] = {Value(n3_120889), Value(z_120891), Value(8.0)}; call(G.hash_268, undefined, t295990, uint32_t(3)); }), Value(0.8), 0) ? (-1.0) : 1.0))); t295988->put(NM(460), element(C7_120883, double(i32((num(({ const Value t295991[] = {Value(n3_120889), Value(9.0)}; call(G.hash_268, undefined, t295991, uint32_t(2)); })) * 8.0)) | i32(0.0)))); t295988->put(NM(258), (less(({ const Value t295992[] = {Value(n3_120889), Value(10.0)}; call(G.hash_268, undefined, t295992, uint32_t(2)); }), Value(0.5), 0) ? TX(18012) : TX(17899))); t295988->put(NM(283), element(H7_120884, double(i32((num(({ const Value t295993[] = {Value(n3_120889), Value(11.0)}; call(G.hash_268, undefined, t295993, uint32_t(2)); })) * 6.0)) | i32(0.0)))); t295988->put(NM(284), element(K2_120885, double(i32((num(({ const Value t295994[] = {Value(n3_120889), Value(12.0)}; call(G.hash_268, undefined, t295994, uint32_t(2)); })) * 5.0)) | i32(0.0)))); t295988->put(NM(394), Value(((girl_120894 && less(({ const Value t295995[] = {Value(n3_120889), Value(13.0)}; call(G.hash_268, undefined, t295995, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0))); t295988->put(NM(514), Value((girl_120894 ? 1.0 : 0.0))); copyInto(t295988, o_120895); t295988->put(NM(239), Value(0.0)); Value{t295988}; }), Value((truthy(r4_120887) ? 0.17 : 0.0))}; call(G.man2_6530, undefined, t295987, uint32_t(5)); });
(void)({ const Value t295996 = p_120881; ({ const Value t295997[] = {Value(a2_120890), Value(0.2), Value(0.3), Value(0.03)}; invoke(t295996, NM(239), SITE(200168), t295997, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t295998[] = {p_120881, Value(1.72), TX(18013), ({ Obj* t295999 = object(4); t295999->put(NM(174), t_120882); t295999->put(NM(370), Value(((less(t_120882, Value(3.0), 1) && less(t_120882, Value(5.4), 0)) ? 1.0 : (-1.0)))); t295999->put(NM(361), TX(1396)); copyInto(t295999, (less(t_120882, Value(5.4), 1) ? made(SHAPE(1039), {made(SHAPE(1722), {listed({Value(0.03), Value(0.17)}), listed({Value(0.02), Value((-0.42))}), Value(0.3), Value(0.04)})}) : Value(0.0))); Value{t295999}; })}; call(G.man2_6530, undefined, t295998, uint32_t(4)); });
return undefined;
}
// tint 188441
Value w22705(const Call& c) { (void)c;     Value c2_120904 = c[0]; 
return c2_120904;
}
// function 189514
Value w22853(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121396 = c[0]; 
(void)({ const Value t297198 = p2_121396; ({ const Value t297199[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.0145), TX(18153), G.INK22_6575, Value(0.003), Value(0.001)}; invoke(t297198, NM(61), SITE(200801), t297199, uint32_t(8)); }); });
(void)({ const Value t297200 = p2_121396; ({ const Value t297201[] = {Value(0.008), Value(0.0), Value(0.018), Value(0.0145), TX(4785), Value(0.0)}; invoke(t297200, NM(61), SITE(200802), t297201, uint32_t(6)); }); });
return undefined;
}
// live 189977
Value w22934(const Call& c) { Globals& G = *now_; (void)c;     Value p_121578 = c[0]; Value t_121579 = c[1]; Value q2_121580 = c[2]; 
(void)({ const Value t297853[] = {p_121578, Value((-0.1)), Value(2.9), Value(4.05), Value(2.1), Value(0.3), t_121579}; call(G.bunting_6596, undefined, t297853, uint32_t(7)); });
(void)({ const Value t297854[] = {p_121578, Value(4.05), Value(2.1), Value(7.5), Value(3.0), Value(0.3), t_121579}; call(G.bunting_6596, undefined, t297854, uint32_t(7)); });
Value go4_121581 = ({ const Value t297855 = q2_121580; ({ const Value t297856[] = {TX(18340)}; invoke(t297855, NM(2517), SITE(201064), t297856, uint32_t(1)); }); }); double at19_121582 = (6.35 - (2.3 * num(({ const Value t297857[] = {Value((num((truthy(get(q2_121580, NM(1820), SITE(201065))) ? Value(0.0) : go4_121581)) / 9.0))}; call(G.clamp62_6576, undefined, t297857, uint32_t(1)); }))));
(void)({ const Value t297858[] = {p_121578, Value(at19_121582), Value((less(go4_121581, Value(0.0), 1) ? (-0.2) : (-0.02))), Value(function(w22935, "", 2, {t_121579, go4_121581}, 2))}; call(G.px2_6402, undefined, t297858, uint32_t(4)); });
(void)({ const Value t297859 = q2_121580; ({ const Value t297860[] = {p_121578, t_121579, TX(15456), Value(4.6), made(SHAPE(3156), {TX(1413), Value((-1.0)), Value(1.0), TX(1448)})}; invoke(t297859, NM(2190), SITE(201066), t297860, uint32_t(5)); }); });
(void)({ const Value t297861 = q2_121580; ({ const Value t297862[] = {p_121578, t_121579, TX(15210), Value(0.95), made(SHAPE(635), {TX(1209)})}; invoke(t297861, NM(2190), SITE(201067), t297862, uint32_t(5)); }); });
(void)({ const Value t297863[] = {p_121578, Value(2.2), Value(1.0), TX(17830)}; call(G.chair2_6600, undefined, t297863, uint32_t(4)); });
(void)({ const Value t297864 = q2_121580; ({ const Value t297865[] = {p_121578, t_121579, TX(2678), Value(2.2), made(SHAPE(3157), {Value(1.0), TX(1320)})}; invoke(t297864, NM(2190), SITE(201068), t297865, uint32_t(5)); }); });
(void)({ const Value t297866 = p_121578; ({ const Value t297867[] = {Value(3.3), Value((-0.3)), Value(function(w22937, "", 1, {}, 2))}; invoke(t297866, NM(664), SITE(201069), t297867, uint32_t(3)); }); });
return undefined;
}
// function 190960
Value w23121(const Call& c) { Globals& G = *now_; (void)c;     Value p_122144 = c[0]; Value w_122145 = c[1]; Value h4_122146 = c[2]; 
(void)({ const Value t299301[] = {p_122144, w_122145, h4_122146, TX(18559)}; call(G.speck2_6630, undefined, t299301, uint32_t(4)); });
(void)({ const Value t299302 = p_122144; ({ const Value t299303[] = {Value((-0.1)), Value((num(h4_122146) * 0.74)), add(w_122145, Value(0.2)), Value((num(h4_122146) * 0.13)), TX(18520), Value(0.0)}; invoke(t299302, NM(61), SITE(201741), t299303, uint32_t(6)); }); });
for (Walk t299304(listed({listed({Value(0.1), Value(0.2)}), listed({Value(0.23), Value(0.2)}), listed({Value(0.1), Value(0.46)}), listed({Value(0.23), Value(0.46)})})); t299304.next();) { const Value t299305 = listOf(t299304.now()); Value a2_122147 = element(t299305, 0.0); Value b_122148 = element(t299305, 1.0);
{
(void)({ const Value t299306 = p_122144; ({ const Value t299307[] = {a2_122147, Value((num(h4_122146) * num(b_122148))), Value(0.022), TX(18560), G.INK22_6575, Value(0.002)}; invoke(t299306, NM(171), SITE(201742), t299307, uint32_t(6)); }); });
(void)({ const Value t299308 = p_122144; ({ const Value t299309[] = {a2_122147, Value((num(h4_122146) * num(b_122148))), Value(0.015), TX(18561), Value(0.0)}; invoke(t299308, NM(171), SITE(201743), t299309, uint32_t(5)); }); });
}
}
return undefined;
}
// timeboard 192053
Value w23325(const Call& c) { Globals& G = *now_; (void)c;     Value p_122819 = c[0]; Value a2_122820 = c[1]; Value y_122821 = c[2]; Value on14_122822 = c[3]; 
(void)({ const Value t301054 = p_122819; ({ const Value t301055[] = {Value((num(a2_122820) - 0.06)), Value(G.FAR16_6664), Value(0.12), Value((num(y_122821) - G.FAR16_6664)), TX(1840), G.INK23_6658, Value(0.012)}; invoke(t301054, NM(61), SITE(203061), t301055, uint32_t(7)); }); });
(void)({ const Value t301056 = p_122819; ({ const Value t301057[] = {Value((num(a2_122820) - 0.85)), y_122821, Value(1.7), Value(0.95), TX(5853), G.INK23_6658, Value(0.02)}; invoke(t301056, NM(61), SITE(203062), t301057, uint32_t(7)); }); });
(void)({ const Value t301058 = p_122819; ({ const Value t301059[] = {TX(473), Value((num(a2_122820) - 0.42)), add(y_122821, Value(0.62)), Value(0.22), TX(1868)}; invoke(t301058, NM(174), SITE(203063), t301059, uint32_t(5)); }); });
(void)({ const Value t301060 = p_122819; ({ const Value t301061[] = {TX(17), add(a2_122820, Value(0.42)), add(y_122821, Value(0.62)), Value(0.22), TX(1868)}; invoke(t301060, NM(174), SITE(203064), t301061, uint32_t(5)); }); });
(void)({ const Value t301062 = p_122819; ({ const Value t301063[] = {Value((num(a2_122820) - 0.01)), add(y_122821, Value(0.08)), Value(0.02), Value(0.78), TX(1876), Value(0.0)}; invoke(t301062, NM(61), SITE(203065), t301063, uint32_t(6)); }); });
for (Walk t301064(listed({Value((-1.0)), Value(1.0)})); t301064.next();) { Value s2_122823 = t301064.now();
(void)({ const Value t301065 = p_122819; ({ const Value t301066[] = {add(a2_122820, Value((num(s2_122823) * 0.42))), add(y_122821, Value(0.3)), Value(0.17), (truthy(({ const bool t301067 = less(s2_122823, Value(0.0), 0); !t301067 ? Value(t301067) : on14_122822; })) ? TX(18830) : TX(18831)), G.INK23_6658, Value(0.016)}; invoke(t301065, NM(171), SITE(203066), t301066, uint32_t(6)); }); });
}
return undefined;
}
// back 192197
Value w23354(const Call& c) { Globals& G = *now_; (void)c;     Value p_122898 = c[0]; 
(void)({ const Value t301201[] = {p_122898, Value(0.7), Value(0.02)}; call(G.cone5_6701, undefined, t301201, uint32_t(3)); });
return undefined;
}
// put 192406
Value w23387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_122985 = c[0]; 
(void)({ const Value t301443 = get(self, NM(476), SITE(203225)); ({ const Value t301444[] = {TX(64), get(d_122985, NM(39), SITE(203226))}; invoke(t301443, NM(106), SITE(203227), t301444, uint32_t(2)); }); });
if (({ Value t301448 = ({ Value t301446; t301446 = ({ const Value t301447 = get(self, NM(550), SITE(203228)); if (t301447.none()) goto L301445; get(t301447, NM(221), SITE(203229)); }); L301445: t301446; }); equal(t301448, get(d_122985, NM(221), SITE(203230))); })) {
return undefined;
}
Value E2_122986 = ({ const Value t301452 = ({ const Value t301449 = G.SHOW3_6713; const Value t301450 = element(t301449, get(d_122985, NM(152), SITE(203231))); ({ const Value t301451[] = {d_122985}; call(t301450, t301449, t301451, uint32_t(1)); }); }); set(self, NM(704), t301452, SITE(203232)); t301452; });
(void)({ const Value t301458 = ({ Arr* t301453 = array(1); spread(t301453, ({ const Value t301454[] = {({ const Value t301456 = ({ const Value t301455 = get(E2_122986, NM(2345), SITE(203233)); truthy(t301455) ? t301455 : Value(array()); }); ({ const Value t301457[] = {Value(function(w23388, "", 1, {}, 2))}; invoke(t301456, NM(16), SITE(203234), t301457, uint32_t(1)); }); })}; construct(global(NM(306), SITE(203235)), t301454, uint32_t(1)); })); Value{t301453}; }); set(self, NM(2116), t301458, SITE(203236)); t301458; });
(void)({ const Value t301459 = self; ({ const Value t301460[] = {d_122985, made(SHAPE(3116), {add(get(E2_122986, NM(101), SITE(203237)), Value(0.5)), ({ const Value t301462 = ({ const Value t301461 = get(E2_122986, NM(2345), SITE(203238)); truthy(t301461) ? t301461 : Value(array()); }); ({ const Value t301463[] = {Value(function(w23389, "", 1, {}, 2))}; invoke(t301462, NM(16), SITE(203239), t301463, uint32_t(1)); }); }), Value(array()), listed({listed({Value(0.0), TX(3154)})})}), Value(true)}; invoke(t301459, NM(1285), SITE(203240), t301460, uint32_t(3)); }); });
return undefined;
}
// function 192519
Value w23417(const Call& c) { (void)c;      
return Value(0.0);
}
// function 193028
Value w23514(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123234 = c[0]; 
return ({ Obj* t302468 = object(2); copyInto(t302468, f23512(get(q2_123234, NM(1137), SITE(204335)))); t302468->put(NM(743), ({ const Value t302469[] = {get(q2_123234, NM(774), SITE(204336))}; call(G.__2_6723, undefined, t302469, uint32_t(1)); })); Value{t302468}; });
}
// function 193118
Value w23560(const Call& c) { (void)c;   const Value b_123329 = c.fn->held_()[0];  const Value t302852 = listOf(c[0]); Value v_123330 = element(t302852, 0.0); Value n3_123331 = element(t302852, 1.0); 
return glue({TX(18705), v_123330, TX(5155), (equal(v_123330, b_123329) ? TX(2612) : TX(2)), TX(2980), Value(equal(v_123330, b_123329)), TX(5097), n3_123331, TX(5149)});
}
// function 193191
Value w23605(const Call& c) { (void)c;     Value g_123436 = c[0]; 
return Value((!equal(lengthOf(get(g_123436, NM(2168), SITE(205015)), SITE(205016)), Value(1.0)) || !equal(({ Value t303139; t303139 = ({ const Value t303140 = get(element(get(g_123436, NM(2168), SITE(205017)), 0.0), NM(1131), SITE(205018)); if (t303140.none()) goto L303138; element(t303140, 0.0); }); L303138: t303139; }), TX(3139))));
}
// function 193471
Value w23659(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123529 = c[0]; 
return Value(({ Value t303484 = get(c2_123529, NM(495), SITE(205346)); equal(t303484, get(G.S43_6763, NM(495), SITE(205347))); }));
}
// takes2 194476
Value w23743(const Call& c) { Globals& G = *now_; (void)c;     Value v_123647 = c[0]; 
if (!equal(G.latch_6869, v_123647)) {
(void)({ const Value t304165 = G.host4_6744; ({ const Value t304166[] = {TX(3009), made(SHAPE(1209), {Value(142.0), Value(num((G.latch_6869 = v_123647)))})}; invoke(t304165, NM(2528), SITE(206017), t304166, uint32_t(2)); }); });
}
return undefined;
}
// function 194858
Value w23813(const Call& c) { Globals& G = *now_; (void)c;   const Value i_123702 = c.fn->held_()[0];   
return ({ const Value t304511 = G.tour_7080; ({ const Value t304512[] = {(truthy(i_123702) ? TX(9) : TX(13)), Value(0.0)}; invoke(t304511, NM(761), SITE(206322), t304512, uint32_t(2)); }); });
}
// standStill 194934
Value w23832(const Call& c) { Globals& G = *now_; (void)c;     Value dt_123720 = c[0]; 
Value h4_123721 = ((equal(get(G.S43_6763, NM(603), SITE(206386)), TX(3062)) && equal(get(G.S43_6763, NM(1221), SITE(206387)), TX(3062))) ? get(G.tour_7080, NM(2529), SITE(206385)) : null); Value blind_123722 = ({ const bool t304587 = !!truthy(h4_123721); !t304587 ? Value(t304587) : get(G.tour_7080, NM(687), SITE(206388)); }); bool two11_123723 = !!truthy(({ Value t304589; t304589 = ({ const Value t304590 = h4_123721; if (t304590.none()) goto L304588; get(t304590, NM(2597), SITE(206389)); }); L304588: t304589; }));
if ((two11_123723 && !equal(blind_123722, get(G.halt_6954, NM(760), SITE(206390))))) {
{
(void)({ const Value t304591 = blind_123722; set(G.halt_6954, NM(760), t304591, SITE(206391)); t304591; });
(void)({ const Value t304592[] = {(truthy(blind_123722) ? TX(19266) : TX(19267)), (truthy(blind_123722) ? TX(5301) : TX(3061)), Value((truthy(blind_123722) ? 9000.0 : 1800.0))}; call(G.say4_8458, undefined, t304592, uint32_t(3)); });
}
}
if (!truthy(h4_123721)) {
(void)({ const bool t304593 = false; set(G.halt_6954, NM(760), Value(t304593), SITE(206392)); t304593; });
}
if (!truthy(get(G.halt_6954, NM(220), SITE(206393)))) {
{
if ((!truthy(blind_123722) || two11_123723)) {
return undefined;
}
(void)({ const bool t304594 = true; set(G.halt_6954, NM(220), Value(t304594), SITE(206394)); t304594; });
(void)({ const double t304595 = 0.0; set(G.halt_6954, NM(174), Value(t304595), SITE(206395)); t304595; });
(void)({ Value t304597 = G.halt_6954; ({ const double t304596 = G.COUNT_6956; set(t304597, NM(12), Value(t304596), SITE(206396)); t304596; }); });
(void)({ const Value t304598 = G.rum_7150; invoke(t304598, NM(780), SITE(206397), nullptr, uint32_t(0)); });
(void)({ const Value t304599 = G.host4_6744; ({ const Value t304600[] = {Value(true)}; invoke(t304599, NM(1568), SITE(206398), t304600, uint32_t(1)); }); });
return undefined;
}
}
if ((!truthy(h4_123721) || two11_123723)) {
{
(void)({ const bool t304601 = false; set(G.halt_6954, NM(220), Value(t304601), SITE(206399)); t304601; });
return ({ const Value t304602 = G.host4_6744; ({ const Value t304603[] = {({ const Value t304604 = get(global(NM(5), SITE(206400)), NM(1158), SITE(206401)); truthy(t304604) ? t304604 : Value(!!truthy(G.hello_6984)); })}; invoke(t304602, NM(1568), SITE(206402), t304603, uint32_t(1)); }); });
}
}
if (truthy(get(global(NM(5), SITE(206403)), NM(1158), SITE(206404)))) {
return undefined;
}
if (truthy(blind_123722)) {
{
(void)({ Value t304606 = G.halt_6954; ({ const double t304605 = G.COUNT_6956; set(t304606, NM(12), Value(t304605), SITE(206405)); t304605; }); });
if (less(({ const Value t304607 = G.halt_6954; const Value t304609 = get(t304607, NM(174), SITE(206406)); const Value t304610 = add(t304609, dt_123720); set(t304607, NM(174), t304610, SITE(206407)); t304610; }), Value(45.0), 1)) {
(void)({ const Value t304611[] = {TX(2), Value(true)}; call(G.no3D_6953, undefined, t304611, uint32_t(2)); });
}
return undefined;
}
}
(void)({ const Value t304612 = G.halt_6954; const Value t304614 = get(t304612, NM(12), SITE(206408)); const double t304615 = (num(t304614) - num(dt_123720)); set(t304612, NM(12), Value(t304615), SITE(206409)); t304615; });
if (less(get(G.halt_6954, NM(12), SITE(206410)), Value(0.0), 1)) {
return ({ const Value t304616[] = {glue({TX(19268), Value(std::ceil(num(get(G.halt_6954, NM(12), SITE(206411)))))}), TX(2), Value(1200.0)}; call(G.say4_8458, undefined, t304616, uint32_t(3)); });
}
(void)({ const bool t304617 = false; set(G.halt_6954, NM(220), Value(t304617), SITE(206412)); t304617; });
(void)({ const Value t304618 = G.host4_6744; ({ const Value t304619[] = {Value(!!truthy(G.hello_6984))}; invoke(t304618, NM(1568), SITE(206413), t304619, uint32_t(1)); }); });
(void)({ const Value t304620[] = {TX(3341), TX(3061), Value(900.0)}; call(G.say4_8458, undefined, t304620, uint32_t(3)); });
return undefined;
}
// half5 195285
Value w23865(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(call(G.flatWay_7003, undefined, nullptr, uint32_t(0))) ? ((num(global(NM(9), SITE(206597))) - 240.0) / 2.0) : Jmin(396.0, (num(global(NM(9), SITE(206598))) - 86.0))));
}
// group7 195303
Value w23877(const Call& c) { (void)c;     Value t_123789 = c[0]; Value q2_123790 = restArgs(c, 1); 
Value x_123791 = ({ const Value t304831 = q2_123790; ({ const Value t304832[] = {TX(2)}; invoke(t304831, NM(17), SITE(206610), t304832, uint32_t(1)); }); });
return (truthy(x_123791) ? glue({TX(19314), (truthy(t_123789) ? glue({TX(2944), t_123789, TX(2801)}) : TX(2)), TX(19315), x_123791, TX(19316)}) : TX(2));
}
// function 195586
Value w24004(const Call& c) { Globals& G = *now_; (void)c;     Value e_123964 = c[0]; 
(void)(G.clicked_7070 = true);
if (truthy(({ const Value t305590 = ({ Value t305583; t305583 = ({ const Value t305584 = G.downAt_7069; if (t305584.none()) goto L305582; get(t305584, NM(2154), SITE(207260)); }); L305582: t305583; }); !truthy(t305590) ? t305590 : ({ Value t305586; t305586 = ({ const Value t305587 = get(e_123964, NM(3870), SITE(207261)); const Value t305588 = get(t305587, NM(2603), SITE(207262)); if (t305588.none()) goto L305585; ({ const Value t305589[] = {TX(19694)}; call(t305588, t305587, t305589, uint32_t(1)); }); }); L305585: t305586; }); }))) {
{
(void)({ const Value t305591 = e_123964; invoke(t305591, NM(4501), SITE(207263), nullptr, uint32_t(0)); });
(void)({ const Value t305592 = e_123964; invoke(t305592, NM(2563), SITE(207264), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 195957
Value w24035(const Call& c) { (void)c;     Value q2_124007 = c[0]; 
return element(q2_124007, 0.0);
}
// keep3 196622
Value w24153(const Call& c) { Globals& G = *now_; (void)c;     Value f3_124133 = c[0]; 
Value p0_124134 = call(G.pageNow_7140, undefined, nullptr, uint32_t(0)); Value k0_124135 = G.openK_6993; Value o_124136 = G.focusOn_7123; Value d_124137 = ({ const Value t306463 = o_124136; !truthy(t306463) ? t306463 : ({ Obj* t306462 = object(1); copyInto(t306462, get(o_124136, NM(105), SITE(207982))); Value{t306462}; }); }); Value n3_124138 = ({ const Value t306464 = call(G.things20_7122, undefined, nullptr, uint32_t(0)); ({ const Value t306465[] = {o_124136}; invoke(t306464, NM(229), SITE(207983), t306465, uint32_t(1)); }); });
(void)call(f3_124133, undefined, nullptr, uint32_t(0));
if (!truthy(call(G.inMenu_7120, undefined, nullptr, uint32_t(0)))) {
return ({ const Value t306466[] = {null}; call(G.point_7132, undefined, t306466, uint32_t(1)); });
}
if (truthy(G.aim2_7139)) {
{
Value e_124140 = G.aim2_7139;
(void)(G.aim2_7139 = null);
return ({ const Value t306467[] = {e_124140}; call(G.point_7132, undefined, t306467, uint32_t(1)); });
}
}
if (!equal(G.openK_6993, k0_124135)) {
return ({ const Value t306468[] = {(truthy(G.openK_6993) ? call(G.first3_7136, undefined, nullptr, uint32_t(0)) : ({ const Value t306470 = ({ const Value t306469[] = {k0_124135}; call(G.lineOf_7137, undefined, t306469, uint32_t(1)); }); truthy(t306470) ? t306470 : call(G.first3_7136, undefined, nullptr, uint32_t(0)); }))}; call(G.point_7132, undefined, t306468, uint32_t(1)); });
}
if (!equal(call(G.pageNow_7140, undefined, nullptr, uint32_t(0)), p0_124134)) {
return ({ const Value t306471[] = {call(G.first3_7136, undefined, nullptr, uint32_t(0))}; call(G.point_7132, undefined, t306471, uint32_t(1)); });
}
Value l_124139 = call(G.things20_7122, undefined, nullptr, uint32_t(0));
(void)({ const Value t306472[] = {(truthy(({ const Value t306477 = l_124139; ({ const Value t306478[] = {o_124136}; invoke(t306477, NM(443), SITE(207986), t306478, uint32_t(1)); }); })) ? o_124136 : ({ const Value t306476 = ({ const Value t306475 = ({ const Value t306473 = l_124139; ({ const Value t306474[] = {Value(function(w24154, "", 1, {d_124137}, 2))}; invoke(t306473, NM(208), SITE(207984), t306474, uint32_t(1)); }); }); truthy(t306475) ? t306475 : element(l_124139, Jmin(Jmax(0.0, num(n3_124138)), (num(lengthOf(l_124139, SITE(207985))) - 1.0))); }); truthy(t306476) ? t306476 : call(G.first3_7136, undefined, nullptr, uint32_t(0)); }))}; call(G.point_7132, undefined, t306472, uint32_t(1)); });
return undefined;
}
// wake5 197049
Value w24224(const Call& c) { Globals& G = *now_; (void)c;     Value t_124201 = c[0]; 
return (truthy(({ const Value t306766 = get(G.tour_7080, NM(2529), SITE(208217)); !truthy(t306766) ? t306766 : Value(less(get(t_124201, NM(2585), SITE(208218)), Value(0.0), 2)); })) ? TX(5292) : (less(get(t_124201, NM(1519), SITE(208216)), Value((-2.0)), 0) ? TX(5334) : ((less(get(t_124201, NM(2585), SITE(208214)), Value(0.0), 2) && equal(get(G.S43_6763, NM(1221), SITE(208215)), TX(3062))) ? (less(get(t_124201, NM(1991), SITE(208201)), Value(2.0), 0) ? TX(14725) : G.DRY4_7172) : (truthy(({ const bool t306765 = less(get(t_124201, NM(1991), SITE(208213)), Value(8.0), 1); !t306765 ? Value(t306765) : call(G.live2_6860, undefined, nullptr, uint32_t(0)); })) ? (less(get(t_124201, NM(449), SITE(208203)), Value(0.0), 1) ? (less(get(t_124201, NM(38), SITE(208202)), Value(0.0), 1) ? TX(19798) : TX(19799)) : TX(19800)) : (truthy(({ const Value t306764 = ({ const Value t306762 = ({ const Value t306761 = call(G.easy_6934, undefined, nullptr, uint32_t(0)); !truthy(t306761) ? t306761 : Value(!less(get(t_124201, NM(2618), SITE(208210)), Value(0.0), 1)); }); !truthy(t306762) ? t306762 : Value(less(get(t_124201, NM(2585), SITE(208211)), Value(0.0), 1)); }); !truthy(t306764) ? t306764 : Value(!truthy(({ const Value t306763[] = {get(t_124201, NM(38), SITE(208212))}; call(G.stuckIn_7171, undefined, t306763, uint32_t(1)); }))); })) ? (truthy(({ const Value t306758 = call(G.live2_6860, undefined, nullptr, uint32_t(0)); !truthy(t306758) ? t306758 : Value(less(get(t_124201, NM(449), SITE(208204)), Value(0.0), 1)); })) ? TX(19801) : TX(19802)) : (!less(get(t_124201, NM(449), SITE(208209)), Value(0.0), 1) ? (truthy(call(G.live2_6860, undefined, nullptr, uint32_t(0))) ? TX(19803) : TX(19804)) : (less(get(t_124201, NM(2585), SITE(208208)), Value(0.0), 2) ? TX(19805) : ({ const Value t306760 = ({ const Value t306759[] = {get(t_124201, NM(38), SITE(208205))}; call(G.stuckIn_7171, undefined, t306759, uint32_t(1)); }); truthy(t306760) ? t306760 : (less(get(t_124201, NM(2618), SITE(208207)), Value(0.0), 1) ? (less(get(t_124201, NM(2533), SITE(208206)), Value(45.0), 0) ? TX(19806) : TX(19807)) : TX(19808)); }))))))));
}
// frame 197855
Value w24269(const Call& c) { Globals& G = *now_; (void)c;      
return G.framed_7130;
}
void endOf17() {}
extern const Place PLACES17[] = {{(const void*)f62, "paint.js:109 picture"},
{(const void*)f71, "loads.js:42 n3"},
{(const void*)f118, "traffic.js:336 tail"},
{(const void*)w123, "traffic.js:350 function"},
{(const void*)f140, "traffic.js:523 hays"},
{(const void*)f249, "carart.js:1368 by3"},
{(const void*)w251, "carart.js:1378 function"},
{(const void*)f275, "carart.js:1436 moto"},
{(const void*)w488, "germanykit.js:15 oval"},
{(const void*)w492, "germanykit.js:19 flood"},
{(const void*)f529, "waterface.js:36 path4"},
{(const void*)w535, "waterface.js:47 function"},
{(const void*)f540, "germanyview.js:106 f0"},
{(const void*)f602, "alpsview.js:175 fronts"}, {(const void*)w602, "alpsview.js:175 fronts"},
{(const void*)w712, "road.js:143 function"},
{(const void*)f741, "road.js:20 keep4"},
{(const void*)w792, "road.js:192 function"},
{(const void*)f835, "roadlean.js:15 plan"},
{(const void*)f908, "massif.js:22 X"},
{(const void*)f930, "roadlamps.js:18 mastsIn"},
{(const void*)f933, "figure.js:147 foot8"},
{(const void*)f1061, "fauna.js:126 kin3"},
{(const void*)f1077, "fauna.js:183 head6"},
{(const void*)w1139, "wildkin.js:117 function"},
{(const void*)f1246, "roadstop.js:44 shopCard"},
{(const void*)w1367, "stationlocal.js:71 function"},
{(const void*)g1386, "stationlocal.js:85 function"}, {(const void*)w1386, "stationlocal.js:85 function"},
{(const void*)w1532, "stationwild.js:17 function"},
{(const void*)w1555, "stationwild.js:24 function"},
{(const void*)w1564, "stationwild.js:30 function"},
{(const void*)w1578, "stationwild.js:33 function"},
{(const void*)g1638, "stationwild.js:59 function"}, {(const void*)w1638, "stationwild.js:59 function"},
{(const void*)g1673, "stationrest.js:35 toilet"}, {(const void*)w1673, "stationrest.js:35 toilet"},
{(const void*)w1868, "stationmoon.js:31 function"},
{(const void*)f2230, "light.js:115 q3"},
{(const void*)f2351, "roadview.js:487 in_"},
{(const void*)w2388, "roadview.js:554 function"},
{(const void*)f2478, "roadview.js:733 tall2"},
{(const void*)f2509, "roadview.js:781 street9"},
{(const void*)f2653, "roadview.js:342 wetter"}, {(const void*)w2653, "roadview.js:342 wetter"},
{(const void*)w2797, "nevadaview.js:136 function"},
{(const void*)f2838, "nevadaland.js:56 rounds"},
{(const void*)w2883, "nevadaland.js:145 function"},
{(const void*)w3030, "africaview.js:141 road2"},
{(const void*)w3044, "stalls.js:37 sunshade"},
{(const void*)f3139, "asiaview.js:418 r4"},
{(const void*)f3149, "asiaview.js:440 house3"},
{(const void*)f3190, "asiaplaces.js:109 windows3"},
{(const void*)f3289, "floridaview.js:303 dress4"}, {(const void*)w3289, "floridaview.js:303 dress4"},
{(const void*)w3608, "moonsky.js:11 before"},
{(const void*)w3645, "moonlockview.js:67 function"},
{(const void*)w3675, "moonlockview.js:127 function"},
{(const void*)w3703, "dreamview.js:38 function"},
{(const void*)f3746, "japankit.js:123 fuji"},
{(const void*)w3765, "japankit.js:157 function"},
{(const void*)f3812, "japantokyo.js:76 slimtower"},
{(const void*)w3832, "japantokyo.js:131 function"},
{(const void*)f3940, "japansights.js:18 store3"},
{(const void*)f3943, "japansights.js:28 scramble"}, {(const void*)w3943, "japansights.js:28 scramble"},
{(const void*)f3973, "japansights.js:84 cranes"}, {(const void*)w3973, "japansights.js:84 cranes"},
{(const void*)w3989, "japanplaces.js:11 function"},
{(const void*)w4096, "bridges.js:48 function"},
{(const void*)w4163, "earth.js:86 function"},
{(const void*)f4328, "roofs.js:95 p"},
{(const void*)w4561, "stop.js:74 function"},
{(const void*)w4716, "form3.js:203 function"},
{(const void*)w4764, "houses.js:52 function"},
{(const void*)w5222, "solid.js:140 rim4"},
{(const void*)f5223, "solid.js:140 e"},
{(const void*)f5254, "solid.js:155 see3"},
{(const void*)w5269, "out.js:79 at19"},
{(const void*)f5270, "out.js:79 s2"},
{(const void*)w5290, "moonview.js:28 function"},
{(const void*)f5344, "fork.js:16 col"},
{(const void*)w5373, "crash.js:132 function"},
{(const void*)f5435, "body.js:22 touch2"},
{(const void*)f5564, "builder.js:82 luck"},
{(const void*)w5787, "career.js:292 function"},
{(const void*)w6064, "shoprudy.js:39 function"},
{(const void*)f6109, "shopway.js:9 aim"},
{(const void*)w6124, "shopunder.js:33 view"},
{(const void*)w6179, "shopollie.js:72 function"},
{(const void*)w6219, "shopollie.js:161 at"},
{(const void*)w6252, "shopdrive.js:42 function"},
{(const void*)w6409, "shopshed.js:193 function"},
{(const void*)w6410, "shopshed.js:193 function"},
{(const void*)w6605, "shopacts.js:91 function"},
{(const void*)f6660, "shopvoice.js:30 seeded2"},
{(const void*)w6805, "careerfield.js:15 function"},
{(const void*)w6918, "main.js:814 ask"},
{(const void*)w6956, "tune.js:2 at"},
{(const void*)w6987, "draw.js:92 function"},
{(const void*)w7004, "draw.js:125 function"},
{(const void*)w7118, "draw.js:320 draw"},
{(const void*)f7153, "dials2.js:9 vmax"},
{(const void*)w7233, "dials2.js:206 live"},
{(const void*)w7247, "dials2.js:240 live"},
{(const void*)w7283, "dials2.js:333 back"},
{(const void*)w7300, "dials2.js:369 back"},
{(const void*)w7308, "dials2.js:388 live"},
{(const void*)w7341, "dials2.js:470 live"},
{(const void*)w7444, "dials.js:162 live"},
{(const void*)w7535, "dials.js:381 cell"},
{(const void*)w7648, "dials.js:583 health"},
{(const void*)w7671, "clocks.js:18 v"},
{(const void*)w7722, "clocks.js:213 function"},
{(const void*)w7845, "beat.js:12 tick"},
{(const void*)w7851, "ready.js:15 constructor"},
{(const void*)w7862, "ready.js:30 step"},
{(const void*)w7891, "roadshape.js:22 lanesOf"},
{(const void*)w7925, "motion.js:104 lamp"},
{(const void*)w7947, "wipers.js:11 next"},
{(const void*)w7954, "paint.js:76 cloudy"},
{(const void*)w7987, "loads.js:12 again2"},
{(const void*)w8039, "threewheel.js:24 eye"},
{(const void*)w8086, "traffic.js:22 seat"},
{(const void*)w8112, "traffic.js:102 nose"},
{(const void*)w8217, "traffic.js:293 first"},
{(const void*)w8277, "traffic.js:419 lid"},
{(const void*)w8333, "traffic.js:505 back"},
{(const void*)w8381, "traffic.js:601 first"},
{(const void*)w8471, "eight.js:142 bonnet"},
{(const void*)w8527, "carlines.js:66 kindsOf"},
{(const void*)w8577, "bones.js:43 function"},
{(const void*)w8644, "carart.js:1445 PEAK"},
{(const void*)w8681, "carart.js:1499 lumOf"},
{(const void*)w8795, "bikes.js:8 function"},
{(const void*)w8796, "bikes.js:11 corner"},
{(const void*)w8938, "icons.js:102 bonnet"},
{(const void*)w8945, "icons.js:200 front"},
{(const void*)w9011, "cars3.js:82 bonnet"},
{(const void*)f9021, "cars3.js:161 p"},
{(const void*)w9123, "groupc.js:191 dash"},
{(const void*)w9170, "hoods.js:72 draw"},
{(const void*)w9192, "hoods.js:97 draw"},
{(const void*)w9220, "room.js:25 p"},
{(const void*)w9242, "room.js:45 function"},
{(const void*)w9378, "peoples.js:21 ea"},
{(const void*)w9379, "peoples.js:21 ec"},
{(const void*)w9394, "peoples.js:70 wearAt"},
{(const void*)w9451, "townside.js:28 function"},
{(const void*)f9498, "townside.js:85 zn"},
{(const void*)w9521, "puff.js:12 source"},
{(const void*)w9530, "shadows.js:11 rings"},
{(const void*)w9546, "sunside.js:6 halves"},
{(const void*)w9554, "water.js:30 sill"},
{(const void*)w9556, "water.js:42 wide"},
{(const void*)w9597, "germanyview.js:45 barge"},
{(const void*)w9598, "germanyview.js:52 whiteship"},
{(const void*)w9671, "germanydom.js:8 shape4"},
{(const void*)f9707, "germanydom.js:66 p"},
{(const void*)w9719, "germanydom.js:101 warm2"},
{(const void*)w9755, "pumproofs.js:39 function"},
{(const void*)w9780, "pumproofs.js:70 rect"},
{(const void*)w9814, "germanystation.js:71 function"},
{(const void*)w9816, "germanystation.js:73 function"},
{(const void*)w9846, "alpsview.js:37 function"},
{(const void*)w9883, "alpsview.js:79 function"},
{(const void*)w9884, "alpsview.js:80 function"},
{(const void*)w9916, "alpsview.js:138 haydry"},
{(const void*)w9940, "alpsview.js:162 forester"},
{(const void*)w9951, "window.js:6 kindOf3"},
{(const void*)w9992, "germanysights.js:90 panels"},
{(const void*)w10065, "germanyland.js:42 terrace"},
{(const void*)w10199, "germanylittles.js:91 carriage"},
{(const void*)w10253, "road.js:244 altaz"},
{(const void*)w10338, "roadcars.js:85 canoe"},
{(const void*)w10396, "roadfast.js:15 step"},
{(const void*)w10401, "roadfast.js:26 dress"},
{(const void*)w10480, "roadknown.js:12 step"},
{(const void*)w10495, "roadsolid.js:60 lean"},
{(const void*)w10654, "traffic.js:27 function"},
{(const void*)w10795, "roadage.js:91 throwN"},
{(const void*)w10849, "roadage.js:170 function"},
{(const void*)w10878, "figure.js:25 lick"},
{(const void*)w10902, "figure.js:50 lie"},
{(const void*)w10905, "figure.js:53 pour"},
{(const void*)w10920, "figure.js:68 clap"},
{(const void*)w11078, "roadside.js:61 runs"},
{(const void*)w11128, "roadyard.js:73 ask"},
{(const void*)w11155, "stationroom.js:23 function"},
{(const void*)w11287, "roadstop.js:186 function"},
{(const void*)w11293, "roadstop.js:189 function"},
{(const void*)w11358, "stationrest.js:37 ends"},
{(const void*)g11447, "stationplays.js:123 function"}, {(const void*)w11447, "stationplays.js:123 function"},
{(const void*)w11523, "stationlife.js:106 side"},
{(const void*)w11560, "stationlife.js:151 function"},
{(const void*)w11584, "stationlife.js:178 function"},
{(const void*)w11593, "stationlife.js:187 function"},
{(const void*)w11641, "stationlife.js:247 function"},
{(const void*)w11678, "stationlife.js:263 bucket"},
{(const void*)w11883, "cloudpaint.js:174 frac"},
{(const void*)w11948, "clouds.js:192 show"},
{(const void*)w12005, "wild.js:9 when"},
{(const void*)w12124, "weatherview.js:89 function"},
{(const void*)w12318, "shopwrecks.js:118 packed"},
{(const void*)w12387, "roadpaint.js:9 band4"},
{(const void*)w12414, "light.js:47 function"},
{(const void*)w12443, "stills.js:21 drop"},
{(const void*)w12468, "roadview.js:95 seaShare"},
{(const void*)f12554, "alpssights.js:46 way4"},
{(const void*)w12750, "alpslittles.js:40 applecrates"},
{(const void*)w12811, "tow.js:7 ready5"},
{(const void*)w12902, "nevadaview.js:233 function"},
{(const void*)w12903, "nevadaview.js:233 function"},
{(const void*)w12953, "nevadaview.js:291 hitch"},
{(const void*)w13058, "nevadaregions.js:6 dusk3"},
{(const void*)w13059, "nevadaregions.js:6 dry"},
{(const void*)f13165, "nevadasights.js:62 tint4"},
{(const void*)w13168, "nevadasights.js:64 needle"},
{(const void*)w13207, "nevadasights.js:112 function"},
{(const void*)w13269, "nevadalittles.js:16 doer"},
{(const void*)w13276, "nevadalittles.js:22 tent"},
{(const void*)w13298, "nevadalittles.js:53 yoga"},
{(const void*)w13322, "nevadalittles.js:87 busker"},
{(const void*)w13350, "nevadalittles.js:120 flyfisher"},
{(const void*)w13550, "africaplants.js:35 maize"},
{(const void*)w13587, "africalittles.js:31 gnus"},
{(const void*)w13598, "africalittles.js:37 each"},
{(const void*)w13757, "africaview.js:77 sandtown"},
{(const void*)f13999, "asiaview.js:314 sail2"},
{(const void*)w14013, "asiaview.js:332 function"},
{(const void*)w14047, "asiaview.js:386 angler"},
{(const void*)w14060, "asiaview.js:408 barber"},
{(const void*)w14150, "asiaplaces.js:201 tinlake"},
{(const void*)w14207, "africaplaces.js:24 lakes"},
{(const void*)w14280, "africaplaces.js:186 rockart"},
{(const void*)w14331, "africa.js:16 dunes"},
{(const void*)w14373, "africa.js:139 snowline"},
{(const void*)w14452, "asiabazaar.js:76 function"},
{(const void*)w14560, "floridaview.js:144 cruiser"},
{(const void*)f14699, "floridaview.js:352 r4"}, {(const void*)w14699, "floridaview.js:352 r4"},
{(const void*)w14826, "floridaplaces.js:231 function"},
{(const void*)w14844, "floridaplaces.js:245 function"},
{(const void*)w14970, "florida.js:93 species"},
{(const void*)w15047, "moonstamp.js:50 roofing"},
{(const void*)f15094, "moontown.js:25 r4"},
{(const void*)w15130, "moontown.js:68 tower"},
{(const void*)w15146, "moontown.js:90 chess"},
{(const void*)w15202, "mooncity.js:27 up2"},
{(const void*)w15209, "mooncity.js:87 PLANTER"},
{(const void*)w15473, "japankit.js:15 wisteria"},
{(const void*)w15631, "japansights.js:26 face4"},
{(const void*)f15643, "japanplaces.js:25 H7"},
{(const void*)w15654, "japanplaces.js:36 dam"},
{(const void*)w15672, "japanplaces.js:50 mikan"},
{(const void*)w15678, "japanplaces.js:56 onsenhotel"},
{(const void*)w15680, "japanplaces.js:59 seatorii"},
{(const void*)w15691, "japanplaces.js:71 noticeboard"},
{(const void*)w15699, "japanplaces.js:76 function"},
{(const void*)w15714, "japanplaces.js:96 reflect"},
{(const void*)w15759, "japanlittles.js:59 cats"},
{(const void*)w15869, "japancars.js:41 function"},
{(const void*)w15949, "track.js:40 spotOf"},
{(const void*)w16006, "stamps.js:44 function"},
{(const void*)w16041, "bridges.js:36 winds"},
{(const void*)w16154, "gallery.js:4 function"},
{(const void*)w16234, "sites.js:30 pole"},
{(const void*)w16235, "sites.js:31 bar"},
{(const void*)w16321, "sites.js:143 function"},
{(const void*)w16330, "sites.js:148 cart"},
{(const void*)w16386, "sites.js:306 function"},
{(const void*)w16392, "mend.js:8 seamOn"},
{(const void*)w16427, "backs.js:15 backsOf"},
{(const void*)f16493, "moon.js:48 g"},
{(const void*)w16509, "moon.js:67 field"},
{(const void*)w16629, "moon.js:155 function"},
{(const void*)w16642, "moon.js:158 function"},
{(const void*)w16694, "moon.js:188 drop"},
{(const void*)w16925, "scene.js:68 lowAt"},
{(const void*)w17128, "scene.js:299 f3"},
{(const void*)w17304, "pen.js:35 rear"},
{(const void*)w17359, "out.js:22 function"},
{(const void*)w17411, "maker.js:15 function"},
{(const void*)w17422, "maker.js:33 function"},
{(const void*)w17479, "herd.js:22 function"},
{(const void*)w17617, "others.js:69 function"},
{(const void*)w17839, "glass.js:15 add"},
{(const void*)w17866, "glass.js:95 function"},
{(const void*)w17881, "heat.js:4 noise3"},
{(const void*)w17902, "scene.js:101 smooth2"},
{(const void*)w18010, "scene.js:468 broken"},
{(const void*)f18034, "scene.js:596 X"},
{(const void*)w18051, "scene.js:618 helm"},
{(const void*)w18060, "scene.js:644 function"},
{(const void*)w18108, "crash.js:120 function"},
{(const void*)w18167, "strip.js:21 close3"},
{(const void*)w18244, "profile.js:17 remove"},
{(const void*)w18291, "garage.js:66 function"},
{(const void*)w18349, "link.js:34 age"},
{(const void*)w18374, "wheel.js:31 shove"},
{(const void*)w18431, "eveningroad.js:5 clock"},
{(const void*)w18441, "eveningroad.js:14 not"},
{(const void*)w18447, "eveningroad.js:22 begin"},
{(const void*)w18538, "crowd.js:174 watch"},
{(const void*)w18539, "crowd.js:179 function"},
{(const void*)w18640, "surroundlife.js:38 function"},
{(const void*)w18650, "surroundlife.js:49 function"},
{(const void*)w18748, "surroundlife.js:153 function"},
{(const void*)w18890, "surround.js:91 function"},
{(const void*)w18972, "surround.js:165 function"},
{(const void*)w18975, "surround.js:166 function"},
{(const void*)w19022, "surround.js:235 function"},
{(const void*)w19053, "surround.js:288 function"},
{(const void*)w19132, "station.js:155 function"},
{(const void*)w19199, "announcer.js:23 recall"},
{(const void*)w19253, "announcer.js:79 function"},
{(const void*)w19291, "announcer.js:110 reply"},
{(const void*)w19336, "stage.js:75 function"},
{(const void*)w19382, "venue.js:7 function"},
{(const void*)w19400, "venue.js:43 function"},
{(const void*)w19402, "venue.js:45 site"},
{(const void*)f19491, "venue.js:164 ink2"}, {(const void*)w19491, "venue.js:164 ink2"},
{(const void*)w19589, "roadaid.js:66 feel"},
{(const void*)w19667, "jolt.js:27 turn"},
{(const void*)f19897, "hello.js:73 Y"},
{(const void*)w20087, "story.js:100 tease"},
{(const void*)w20158, "story.js:236 log"},
{(const void*)w20212, "story.js:320 act"},
{(const void*)w20261, "story.js:403 act"},
{(const void*)w20294, "story.js:448 log"},
{(const void*)w20322, "story.js:511 function"},
{(const void*)w20330, "story.js:592 lineId"},
{(const void*)w20397, "career.js:204 has8"},
{(const void*)w20420, "career.js:239 flatK"},
{(const void*)w20455, "career.js:301 hornOf"},
{(const void*)w20584, "career.js:503 text"},
{(const void*)w20612, "career.js:554 function"},
{(const void*)w20769, "career.js:921 markOf"},
{(const void*)w20771, "career.js:924 suits3"},
{(const void*)w20859, "career.js:1024 function"},
{(const void*)w20925, "career.js:1057 function"},
{(const void*)w20934, "career.js:1073 hold"},
{(const void*)w21053, "shoprudy.js:69 function"},
{(const void*)w21072, "shopmarta.js:1 cat"},
{(const void*)w21196, "shopollie.js:7 function"},
{(const void*)w21228, "shopollie.js:84 function"},
{(const void*)w21283, "shopollie.js:137 at"},
{(const void*)w21471, "shophome.js:81 function"},
{(const void*)w21576, "shopshed.js:6 kin4"},
{(const void*)w21578, "shopshed.js:35 half3"},
{(const void*)w21589, "shopshed.js:52 function"},
{(const void*)w21643, "shopshed.js:101 function"},
{(const void*)w21645, "shopshed.js:102 function"},
{(const void*)w21665, "shopshed.js:116 amends"},
{(const void*)w21694, "shopshed.js:291 bow3"},
{(const void*)w21728, "shopacts.js:170 paint"},
{(const void*)w21832, "shoplife.js:46 function"},
{(const void*)w21836, "shoplife.js:48 function"},
{(const void*)w22094, "shopdeal.js:16 marks4"},
{(const void*)w22140, "shopdeal.js:104 function"},
{(const void*)w22263, "firstplaces.js:103 spots"},
{(const void*)w22343, "firstevening.js:76 function"},
{(const void*)w22448, "tin.js:51 function"},
{(const void*)w22541, "weekcard.js:28 rain"},
{(const void*)w22551, "weekcard.js:37 pumpAt"},
{(const void*)w22699, "weekcard.js:165 live"},
{(const void*)w22705, "weekcard.js:170 tint"},
{(const void*)w22853, "storyart.js:91 function"},
{(const void*)w22934, "storyart.js:131 live"},
{(const void*)w23121, "storyart.js:214 function"},
{(const void*)w23325, "roadcards.js:62 timeboard"},
{(const void*)w23354, "roadcards.js:82 back"},
{(const void*)w23387, "roadcards.js:111 put"},
{(const void*)w23417, "careerview.js:70 function"},
{(const void*)w23514, "careerview.js:182 function"},
{(const void*)w23560, "careerview.js:226 function"},
{(const void*)w23605, "careerview.js:270 function"},
{(const void*)w23659, "main.js:58 function"},
{(const void*)w23743, "main.js:273 takes2"},
{(const void*)w23813, "main.js:315 function"},
{(const void*)w23832, "main.js:325 standStill"},
{(const void*)w23865, "main.js:383 half5"},
{(const void*)w23877, "main.js:393 group7"},
{(const void*)w24004, "main.js:481 function"},
{(const void*)w24035, "main.js:521 function"},
{(const void*)w24153, "main.js:625 keep3"},
{(const void*)w24224, "main.js:686 wake5"},
{(const void*)w24269, "main.js:833 frame"},
{(const void*)endOf17, nullptr}};
extern const size_t PLACED17 = sizeof PLACES17 / sizeof(Place);
