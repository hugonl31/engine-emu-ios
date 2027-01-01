#include "game.hpp"
// lightAt 9660
Value f58(Value i_9036, Value t_9037, Value land2_9038) { 
Value C7_9039 = get(i_9036, NM(95), SITE(340)); double u_9040 = Jmod(num(add(Value(Jmod((num(t_9037) - num(get(i_9036, NM(96), SITE(341)))), num(C7_9039))), C7_9039)), num(C7_9039)); double g_9041 = (num(C7_9039) * num(get(i_9036, NM(97), SITE(342)))); double both2_9042 = (truthy(({ const Value t699 = ({ Value t690; t690 = ({ const Value t692 = ({ const Value t691 = land2_9038; if (t691.none()) goto L689; get(t691, NM(98), SITE(343)); }); if (t692.none()) goto L689; get(t692, NM(99), SITE(344)); }); L689: t690; }); !t699.none() ? t699 : Value((equal(({ Value t694; t694 = ({ const Value t695 = land2_9038; if (t695.none()) goto L693; get(t695, NM(80), SITE(345)); }); L693: t694; }), TX(49)) || equal(({ Value t697; t697 = ({ const Value t698 = land2_9038; if (t698.none()) goto L696; get(t698, NM(80), SITE(346)); }); L696: t697; }), TX(56)))); })) ? 1.0 : 0.0);
return ((u_9040 < g_9041) ? listed({TX(57), Value((g_9041 - u_9040))}) : ((u_9040 < (g_9041 + 3.0)) ? listed({TX(58), Value(((g_9041 + 3.0) - u_9040))}) : ((u_9040 < (num(C7_9039) - both2_9042)) ? listed({TX(59), Value(((num(C7_9039) - both2_9042) - u_9040))}) : listed({TX(60), Value((num(C7_9039) - u_9040))}))));
}
// rl 11400
Value f96(Value P15_9281, Value kind3_9282, Value x_9283, double y_9284, double r4_9285, Value rim4_9286, Value col_9287) { Globals& G = *now_; if (missing(rim4_9286)) rim4_9286 = TX(116); 
(void)({ const Value t994 = P15_9281; ({ const Value t995[] = {({ const Value t996[] = {x_9283, Value(y_9284), Value((r4_9285 + 1.4))}; call(G.ov3_446, undefined, t996, uint32_t(3)); }), rim4_9286}; invoke(t994, NM(129), SITE(464), t995, uint32_t(2)); }); });
(void)({ const Value t997 = P15_9281; ({ const Value t998[] = {({ const Value t999[] = {x_9283, Value(y_9284), Value((r4_9285 + 1.4))}; call(G.ov3_446, undefined, t999, uint32_t(3)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t997, NM(128), SITE(465), t998, uint32_t(4)); }); });
Value e_9288 = ({ const Value t1000[] = {x_9283, Value(y_9284), Value(r4_9285)}; call(G.ov3_446, undefined, t1000, uint32_t(3)); });
(void)({ const Value t1001 = P15_9281; ({ const Value t1002[] = {kind3_9282, e_9288, col_9287}; invoke(t1001, NM(133), SITE(466), t1002, uint32_t(3)); }); });
if (truthy(({ const Value t1003[] = {P15_9281}; call(G.dim_454, undefined, t1003, uint32_t(1)); }))) {
(void)({ const Value t1004 = P15_9281; ({ const Value t1005[] = {e_9288, Value((y_9284 - r4_9285)), Value((y_9284 + r4_9285)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1004, NM(135), SITE(467), t1005, uint32_t(4)); }); });
}
return undefined;
}
// tail 13486
Value f118(Value P15_9378, double top3_9379, Value o_9380) { Globals& G = *now_; if (missing(o_9380)) o_9380 = Value(object()); 
Value fr_9381 = ({ const Value t1404[] = {Value((-num(({ const Value t1405 = get(o_9380, NM(4), SITE(660)); !t1405.none() ? t1405 : Value(124.0); })))), Value((top3_9379 - 16.0)), ({ const Value t1406 = get(o_9380, NM(4), SITE(661)); !t1406.none() ? t1406 : Value(124.0); }), Value(top3_9379), Value(2.0)}; call(G.bx3_445, undefined, t1404, uint32_t(5)); }); double y_9382 = (top3_9379 - 34.0);
(void)({ const Value t1407 = P15_9378; ({ const Value t1408[] = {({ const Value t1409[] = {Value(80.0), Value(22.0), Value(122.0), Value((top3_9379 - 16.0)), Value(1.0)}; call(G.bx3_445, undefined, t1409, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t1407, NM(129), SITE(662), t1408, uint32_t(2)); }); });
(void)({ const Value t1410 = P15_9378; ({ const Value t1411[] = {({ const Value t1412[] = {Value(80.0), Value(22.0), Value(122.0), Value((top3_9379 - 16.0)), Value(1.0)}; call(G.bx3_445, undefined, t1412, uint32_t(5)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t1410, NM(128), SITE(663), t1411, uint32_t(4)); }); });
(void)({ const Value t1413 = P15_9378; ({ const Value t1414[] = {({ const Value t1415[] = {Value(52.0), Value(46.0), Value(60.0), Value((top3_9379 - 14.0))}; call(G.bx3_445, undefined, t1415, uint32_t(4)); }), TX(119)}; invoke(t1413, NM(129), SITE(664), t1414, uint32_t(2)); }); });
(void)({ const Value t1416 = P15_9378; ({ const Value t1417[] = {fr_9381, TX(119)}; invoke(t1416, NM(116), SITE(665), t1417, uint32_t(2)); }); });
(void)({ const Value t1418 = P15_9378; ({ const Value t1419[] = {fr_9381, Value((top3_9379 - 16.0)), Value(top3_9379), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t1418, NM(127), SITE(666), t1419, uint32_t(4)); }); });
(void)({ const Value t1420 = P15_9378; ({ const Value t1421[] = {({ const Value t1422[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx3_445, undefined, t1422, uint32_t(5)); }), TX(129)}; invoke(t1420, NM(116), SITE(667), t1421, uint32_t(2)); }); });
(void)({ const Value t1423 = P15_9378; ({ const Value t1424[] = {({ const Value t1425[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx3_445, undefined, t1425, uint32_t(5)); }), Value(42.0), Value(55.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t1423, NM(127), SITE(668), t1424, uint32_t(4)); }); });
if (!equal(get(o_9380, NM(184), SITE(669)), Value(0.0))) {
{ double x_9383 = 4.0;
for (; (x_9383 < 110.0); (void)(x_9383 = (x_9383 + 26.0))) {
(void)({ const Value t1427 = P15_9378; ({ const Value t1428[] = {({ const Value t1429[] = {listed({Value(x_9383), Value(43.0)}), listed({Value((x_9383 + 12.0)), Value(43.0)}), listed({Value((x_9383 + 18.0)), Value(54.0)}), listed({Value((x_9383 + 6.0)), Value(54.0)})}; call(G.pp_444, undefined, t1429, uint32_t(4)); }), listed({Value(150.0), Value(32.0), Value(28.0)}), Value(0.8)}; invoke(t1427, NM(129), SITE(670), t1428, uint32_t(3)); }); });
} }
}
(void)({ const Value t1430 = P15_9378; ({ const Value t1431[] = {({ const Value t1432[] = {Value(76.0), Value((y_9382 - 1.0)), Value(123.0), Value((y_9382 + 15.0)), Value(2.0)}; call(G.bx3_445, undefined, t1432, uint32_t(5)); }), TX(119)}; invoke(t1430, NM(129), SITE(671), t1431, uint32_t(2)); }); });
(void)({ const Value t1433[] = {P15_9378, listed({listed({Value(79.0), Value((y_9382 + 1.0))}), listed({Value(121.0), Value((y_9382 + 1.0))}), listed({Value(121.0), Value((y_9382 + 13.0))}), listed({Value(79.0), Value((y_9382 + 13.0))})}), TX(130), Value(false), Value(1.0), TX(119)}; call(G.lam_7223, undefined, t1433, uint32_t(6)); });
(void)({ const Value t1434 = P15_9378; ({ const Value t1435[] = {({ const Value t1436[] = {listed({Value(108.0), Value((y_9382 - 9.0)), Value(1.0)}), listed({Value(120.0), Value((y_9382 - 9.0)), Value(1.0)}), listed({Value(114.0), Value((y_9382 - 1.0)), Value(1.0)})}; call(G.pp_444, undefined, t1436, uint32_t(3)); }), TX(59)}; invoke(t1434, NM(129), SITE(672), t1435, uint32_t(2)); }); });
(void)({ const Value t1437[] = {P15_9378, Value((y_9382 + 7.0)), ({ const Value t1438 = get(o_9380, NM(136), SITE(673)); truthy(t1438) ? t1438 : TX(121); }), ({ const Value t1439 = get(o_9380, NM(185), SITE(674)); !t1439.none() ? t1439 : Value((-44.0)); })}; call(G.plate_7227, undefined, t1437, uint32_t(4)); });
(void)({ const Value t1440 = P15_9378; ({ const Value t1441[] = {({ const Value t1442[] = {Value(18.0), Value(y_9382), Value(46.0), Value((y_9382 + 14.0)), Value(1.0)}; call(G.bx3_445, undefined, t1442, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t1440, NM(116), SITE(675), t1441, uint32_t(3)); }); });
return undefined;
}
// hays 14907
Value f140(Value P15_9511) { Globals& G = *now_; 
for (Walk t1833(listed({listed({Value(176.0), listed({Value(57.0)})}), listed({Value(266.0), listed({Value(54.0)})})})); t1833.next();) { const Value t1834 = listOf(t1833.now()); Value y_9512 = element(t1834, 0.0); Value xs_9513 = element(t1834, 1.0);
for (Walk t1835(xs_9513); t1835.next();) { Value x_9514 = t1835.now();
for (Walk t1836(listed({Value((-1.0)), Value(1.0)})); t1836.next();) { Value s2_9515 = t1836.now();
{
double r4_9516 = (less(y_9512, Value(200.0), 1) ? 46.0 : 58.0); double X_9517 = (num(s2_9515) * num(x_9514)); Value e_9518 = ({ const Value t1837[] = {Value(X_9517), Value((less(y_9512, Value(200.0), 1) ? 264.0 : 170.0)), Value(r4_9516), Value((less(y_9512, Value(200.0), 1) ? 46.0 : 58.0))}; call(G.ov3_446, undefined, t1837, uint32_t(4)); }); double Y_9519 = (less(y_9512, Value(200.0), 1) ? 264.0 : 170.0);
(void)({ const Value t1838 = P15_9511; ({ const Value t1839[] = {e_9518, listed({Value(186.0), Value(152.0), Value(86.0)})}; invoke(t1838, NM(116), SITE(832), t1839, uint32_t(2)); }); });
{ double i_9520 = 1.0;
for (; (i_9520 < 8.0); (i_9520 = (i_9520 + 1.0))) {
(void)({ const Value t1841 = P15_9511; ({ const Value t1842[] = {({ const Value t1843[] = {Value((X_9517 + (1.4 * std::sin((i_9520 * 2.0))))), Value((Y_9519 + (1.2 * std::cos((i_9520 * 3.0))))), Value(((r4_9516 * i_9520) / 8.0))}; call(G.ov3_446, undefined, t1843, uint32_t(3)); }), Value(1.0), (truthy(double(i32(i_9520) & i32(1.0))) ? listed({Value(142.0), Value(110.0), Value(56.0)}) : listed({Value(212.0), Value(180.0), Value(112.0)})), Value(0.7)}; invoke(t1841, NM(117), SITE(833), t1842, uint32_t(4)); }); });
} }
{ double i_9521 = 0.0;
for (; (i_9521 < 34.0); (i_9521 = (i_9521 + 1.0))) {
{
Value a2_9522 = add(Value((i_9521 * 2.4)), y_9512); double q2_9523 = ((r4_9516 * std::sqrt(((i_9521 + 1.0) / 35.0))) * 0.96);
(void)({ const Value t1845 = P15_9511; ({ const Value t1846[] = {glue({TX(89), ({ const Value t1847[] = {Value((X_9517 + (q2_9523 * std::cos(num(a2_9522)))))}; call(G.N2_442, undefined, t1847, uint32_t(1)); }), TX(1), ({ const Value t1848[] = {Value((Y_9519 + (q2_9523 * std::sin(num(a2_9522)))))}; call(G.N2_442, undefined, t1848, uint32_t(1)); }), TX(155), ({ const Value t1849[] = {Value((5.0 * std::sin((num(a2_9522) * 3.0))))}; call(G.N2_442, undefined, t1849, uint32_t(1)); }), TX(1), ({ const Value t1850[] = {Value((4.0 * std::cos((num(a2_9522) * 5.0))))}; call(G.N2_442, undefined, t1850, uint32_t(1)); })}), Value(0.7), (truthy(Jmod(i_9521, 3.0)) ? listed({Value(218.0), Value(188.0), Value(124.0)}) : listed({Value(128.0), Value(98.0), Value(50.0)})), Value(0.7)}; invoke(t1845, NM(117), SITE(834), t1846, uint32_t(4)); }); });
}
} }
(void)({ const Value t1851 = P15_9511; ({ const Value t1852[] = {e_9518, Value((Y_9519 - r4_9516)), Value((Y_9519 + r4_9516)), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t1851, NM(127), SITE(835), t1852, uint32_t(4)); }); });
(void)({ const Value t1853 = P15_9511; ({ const Value t1854[] = {e_9518, Value(0.7), listed({Value(80.0), Value(60.0), Value(30.0)}), Value(0.7)}; invoke(t1853, NM(117), SITE(836), t1854, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t1855 = P15_9511; ({ const Value t1856[] = {TX(156), Value(2.2), listed({Value(196.0), Value(116.0), Value(40.0)}), Value(1.0)}; invoke(t1855, NM(128), SITE(837), t1856, uint32_t(4)); }); });
return undefined;
}
// drawBody 19847
Value f198(Value c2_10013, Value L5_10014, Value wear5_10015, Value o_10016) { Globals& G = *now_; if (missing(o_10016)) o_10016 = Value(object()); 
if (truthy(get(o_10016, NM(212), SITE(1315)))) {
{
(void)({ const Value t2783 = get(o_10016, NM(212), SITE(1316)); set(c2_10013, NM(27), t2783, SITE(1317)); t2783; });
(void)({ const Value t2784 = c2_10013; ({ const Value t2785[] = {get(L5_10014, NM(292), SITE(1318))}; invoke(t2784, NM(204), SITE(1319), t2785, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t2786(get(L5_10014, NM(293), SITE(1320))); t2786.next();) { Value r4_10017 = t2786.now();
{
(void)({ const Value t2787 = get(o_10016, NM(49), SITE(1321)); set(c2_10013, NM(27), t2787, SITE(1322)); t2787; });
(void)({ const Value t2788 = c2_10013; ({ const Value t2789[] = {({ const Value t2790[] = {r4_10017, get(o_10016, NM(4), SITE(1323))}; call(G.edge2_649, undefined, t2790, uint32_t(2)); })}; invoke(t2788, NM(204), SITE(1324), t2789, uint32_t(1)); }); });
for (Walk t2791(get(r4_10017, NM(220), SITE(1325))); t2791.next();) { Value q2_10018 = t2791.now();
{
Value half6_10019 = ({ const Value t2792 = get(o_10016, NM(294), SITE(1326)); !truthy(t2792) ? t2792 : get(q2_10018, NM(295), SITE(1327)); });
(void)({ const Value t2793 = (truthy(half6_10019) ? get(wear5_10015, NM(284), SITE(1328)) : element(wear5_10015, get(q2_10018, NM(267), SITE(1329)))); set(c2_10013, NM(27), t2793, SITE(1330)); t2793; });
(void)({ const Value t2794 = c2_10013; ({ const Value t2795[] = {get(q2_10018, NM(124), SITE(1331))}; invoke(t2794, NM(204), SITE(1332), t2795, uint32_t(1)); }); });
if (truthy(half6_10019)) {
{
(void)({ const Value t2796 = element(wear5_10015, get(q2_10018, NM(267), SITE(1333))); set(c2_10013, NM(27), t2796, SITE(1334)); t2796; });
(void)({ const Value t2797 = c2_10013; ({ const Value t2798[] = {get(q2_10018, NM(295), SITE(1335))}; invoke(t2797, NM(204), SITE(1336), t2798, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t2799 = get(r4_10017, NM(66), SITE(1337)); !truthy(t2799) ? t2799 : get(o_10016, NM(189), SITE(1338)); }))) {
{
(void)({ const Value t2800 = get(o_10016, NM(189), SITE(1339)); set(c2_10013, NM(27), t2800, SITE(1340)); t2800; });
(void)({ const Value t2801 = c2_10013; ({ const Value t2802[] = {get(r4_10017, NM(66), SITE(1341))}; invoke(t2801, NM(204), SITE(1342), t2802, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 20255
Value w231(const Call& c) { (void)c;   const double x12_10223 = num(c.fn->held_()[0]); const double yc_10236 = num(c.fn->held_()[1]);  Value e_10254 = c[0]; 
return listed({listed({Value((x12_10223 - 1.5)), Value(yc_10236)}), listed({Value((x12_10223 + (num(e_10254) / 3.0))), Value((yc_10236 + 0.6))}), listed({add(Value(x12_10223), e_10254), Value((yc_10236 + (num(e_10254) / 3.0)))})});
}
// function 23641
Value w271(const Call& c) { (void)c;   const Value star3_10511 = c.fn->held_()[0]; const Value f3_10551 = c.fn->held_()[1];  Value v_10554 = c[0]; Value k_10555 = c[1]; 
return ({ const Value t3703 = get(star3_10511, NM(340), SITE(1902)); const Value t3704 = element(t3703, (truthy(k_10555) ? TX(257) : TX(258))); ({ Arr* t3705 = array(1); spread(t3705, ({ const Value t3706[] = {v_10554}; call(f3_10551, undefined, t3706, uint32_t(1)); })); const Value t3705r = call(t3704, t3703, t3705->a, uint32_t(t3705->n)); keep(t3705); t3705r; }); });
}
// moto 23813
Value f275(Value st6_10606) { Globals& G = *now_; 
const Value t3795 = listOf(({ const Value t3793 = ({ const Value t3791 = ({ const Value t3789 = st6_10606; ({ const Value t3790[] = {Value(5.0)}; invoke(t3789, NM(74), SITE(1937), t3790, uint32_t(1)); }); }); ({ const Value t3792[] = {TX(255)}; invoke(t3791, NM(20), SITE(1938), t3792, uint32_t(1)); }); }); ({ const Value t3794[] = {Value(function(w276, "", 1, {}, 2))}; invoke(t3793, NM(16), SITE(1939), t3794, uint32_t(1)); }); })); Value a2_10607 = element(t3795, 0.0); Value rim4_10608 = element(t3795, 1.0); Value disc2_10609 = element(t3795, 2.0); Value hub2_10610 = element(t3795, 3.0); Value laced_10611 = ({ const Value t3796 = a2_10607; ({ const Value t3797[] = {TX(269)}; invoke(t3796, NM(201), SITE(1940), t3797, uint32_t(1)); }); }); double n3_10612 = (truthy(laced_10611) ? num(element(({ const Value t3798 = a2_10607; ({ const Value t3799[] = {TX(67)}; invoke(t3798, NM(20), SITE(1941), t3799, uint32_t(1)); }); }), 1.0)) : 0.0); Value plate6_10613 = construct(global(NM(274), SITE(1942)), nullptr, uint32_t(0)); Value hole5_10614 = construct(global(NM(274), SITE(1943)), nullptr, uint32_t(0)); const Value t3803 = listOf(({ const Value t3801 = ({ const Value t3800 = hub2_10610; truthy(t3800) ? t3800 : TX(270); }); ({ const Value t3802[] = {TX(1)}; invoke(t3801, NM(20), SITE(1944), t3802, uint32_t(1)); }); })); Value hr_10615 = element(t3803, 0.0); Value t3804 = element(t3803, 1.0); if (t3804.undef()) t3804 = TX(271); Value hm_10616 = t3804; Value p_10617 = construct(global(NM(274), SITE(1945)), nullptr, uint32_t(0)); Value q2_10618 = construct(global(NM(274), SITE(1946)), nullptr, uint32_t(0));
if (truthy(laced_10611)) {
{ double i_10620 = 0.0;
for (; (i_10620 < n3_10612); (i_10620 = (i_10620 + 1.0))) {
{
double t_10621 = (({ double t3806 = i_10620; (t3806 * G.TAU6_678); }) / n3_10612); double g_10622 = ((Jmod(i_10620, 4.0) < 2.0) ? 1.0 : (-1.0)); double h4_10623 = 0.2; double b_10624 = (t_10621 + (g_10622 * 0.98));
(void)({ const Value t3807 = p_10617; ({ const Value t3808[] = {Value((h4_10623 * std::cos(b_10624))), Value((h4_10623 * std::sin(b_10624)))}; invoke(t3807, NM(326), SITE(1947), t3808, uint32_t(2)); }); });
(void)({ const Value t3809 = p_10617; ({ const Value t3810[] = {Value((0.95 * std::cos(t_10621))), Value((0.95 * std::sin(t_10621)))}; invoke(t3809, NM(276), SITE(1948), t3810, uint32_t(2)); }); });
if ((Jmod(i_10620, 4.0) == 0.0)) {
{
(void)({ const Value t3811 = q2_10618; ({ const Value t3812[] = {Value((0.1 * std::cos(t_10621))), Value((0.1 * std::sin(t_10621)))}; invoke(t3811, NM(326), SITE(1949), t3812, uint32_t(2)); }); });
(void)({ const Value t3813 = q2_10618; ({ const Value t3814[] = {Value((0.95 * std::cos(t_10621))), Value((0.95 * std::sin(t_10621)))}; invoke(t3813, NM(276), SITE(1950), t3814, uint32_t(2)); }); });
}
}
}
} }
} else {
{
(void)({ const Value t3815 = plate6_10613; ({ const Value t3816[] = {Value(1.0), Value(0.0)}; invoke(t3815, NM(326), SITE(1951), t3816, uint32_t(2)); }); });
(void)({ const Value t3817 = plate6_10613; ({ const Value t3818[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t3817, NM(275), SITE(1952), t3818, uint32_t(5)); }); });
(void)({ const Value t3819 = plate6_10613; invoke(t3819, NM(277), SITE(1953), nullptr, uint32_t(0)); });
(void)f250(plate6_10613, hole5_10614, element(({ const Value t3822 = ({ const Value t3820 = a2_10607; ({ const Value t3821[] = {Value(5.0)}; invoke(t3820, NM(74), SITE(1954), t3821, uint32_t(1)); }); }); ({ const Value t3823[] = {TX(254)}; invoke(t3822, NM(20), SITE(1955), t3823, uint32_t(1)); }); }), 0.0), Value(true));
(void)f250(p_10617, q2_10618, ({ const Value t3824 = a2_10607; ({ const Value t3825[] = {Value(5.0)}; invoke(t3824, NM(74), SITE(1956), t3825, uint32_t(1)); }); }), Value(true));
}
}
return ({ const Value t3826 = global(NM(50), SITE(1957)); ({ const Value t3827[] = {listed({p_10617, q2_10618, Value(0.0)}), made(SHAPE(39), {made(SHAPE(40), {laced_10611, Value(n3_10612), plate6_10613, ({ const Value t3829 = ({ const Value t3828[] = {rim4_10608}; call(global(NM(352), SITE(1958)), undefined, t3828, uint32_t(1)); }); truthy(t3829) ? t3829 : Value(1.6); }), element(({ const Value t3831 = ({ const Value t3830 = rim4_10608; truthy(t3830) ? t3830 : TX(2); }); ({ const Value t3832[] = {TX(1)}; invoke(t3831, NM(20), SITE(1959), t3832, uint32_t(1)); }); }), 1.0), (truthy(disc2_10609) ? ({ const Value t3835 = ({ const Value t3833 = disc2_10609; ({ const Value t3834[] = {TX(1)}; invoke(t3833, NM(20), SITE(1960), t3834, uint32_t(1)); }); }); ({ const Value t3836[] = {global(NM(305), SITE(1961))}; invoke(t3835, NM(16), SITE(1962), t3836, uint32_t(1)); }); }) : null), Value(num(hr_10615)), hm_10616})})}; invoke(t3826, NM(55), SITE(1963), t3827, uint32_t(2)); }); });
}
// function 24683
Value w337(const Call& c) { (void)c;   const Value z_10972 = c.fn->held_()[0]; const Value tone3_10730 = c.fn->held_()[1];  const Value t5219 = listOf(c[0]); Value t_10973 = element(t5219, 0.0); Value h4_10974 = element(t5219, 1.0); 
return ({ const Value t5220 = z_10972; ({ const Value t5221[] = {t_10973, ({ const Value t5222[] = {h4_10974}; call(tone3_10730, undefined, t5222, uint32_t(1)); })}; invoke(t5220, NM(45), SITE(3096), t5221, uint32_t(2)); }); });
}
// poly2 37312
Value f369(Value kind3_11210, Value near15_11207, double s2_11206, Value far8_11208) { 
Value a2_11211 = ({ const Value t5769 = ({ const Value t5767 = near15_11207; ({ const Value t5768[] = {kind3_11210}; invoke(t5767, NM(452), SITE(3476), t5768, uint32_t(1)); }); }); ({ const Value t5770[] = {Value(function(w370, "", 1, {Value(s2_11206)}, 2))}; invoke(t5769, NM(16), SITE(3477), t5770, uint32_t(1)); }); }); Value b_11212 = (truthy(far8_11208) ? ({ const Value t5773 = ({ const Value t5771 = far8_11208; ({ const Value t5772[] = {kind3_11210}; invoke(t5771, NM(452), SITE(3478), t5772, uint32_t(1)); }); }); ({ const Value t5774[] = {Value(function(w371, "", 1, {Value(s2_11206)}, 2))}; invoke(t5773, NM(16), SITE(3479), t5774, uint32_t(1)); }); }) : listed({listed({Value(((-s2_11206) * 200.0)), Value(94.0)}), listed({Value(((-s2_11206) * 200.0)), Value((-120.0))})}));
return ({ const Value t5775[] = {add(({ const Value t5780 = ({ const Value t5778 = ({ Arr* t5776 = array(2); spread(t5776, a2_11211); spread(t5776, ({ const Value t5777 = b_11212; invoke(t5777, NM(59), SITE(3480), nullptr, uint32_t(0)); })); Value{t5776}; }); ({ const Value t5779[] = {Value(function(w372, "", 2, {}, 2))}; invoke(t5778, NM(16), SITE(3481), t5779, uint32_t(1)); }); }); ({ const Value t5781[] = {TX(67)}; invoke(t5780, NM(17), SITE(3482), t5781, uint32_t(1)); }); }), TX(91))}; construct(global(NM(274), SITE(3483)), t5775, uint32_t(1)); });
}
// oval 39673
Value w488(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11875 = c.fn->held_()[0]; const Value X_11886 = c.fn->held_()[1]; const Value Y_11887 = c.fn->held_()[2]; const double m3_11880 = num(c.fn->held_()[3]); const Value col_11891 = c.fn->held_()[4]; const bool edge7_11889 = truthy(c.fn->held_()[5]); const Value ink2_11884 = c.fn->held_()[6]; const double w0_11888 = num(c.fn->held_()[7]); const Value x_11882 = c.fn->held_()[8]; Box* ox_11892 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_11881 = c.fn->held_()[10]; const double y_11883 = num(c.fn->held_()[11]); const Value mat5_11885 = c.fn->held_()[12];  Value a2_11929 = c[0]; Value b_11930 = c[1]; Value rx_11931 = c[2]; Value ry_11932 = c[3]; Value q2_11933 = c[4]; Value t6772 = c[5]; if (t6772.undef()) t6772 = Value(true); Value s2_11934 = t6772; 
(void)({ const Value t6773 = c2_11875; invoke(t6773, NM(119), SITE(4237), nullptr, uint32_t(0)); });
(void)({ const Value t6774 = c2_11875; ({ const Value t6775[] = {f478(a2_11929, x_11882, ox_11892, m3_11880, dir_11881), Value(f479(b_11930, y_11883, m3_11880)), Value(Jmax(0.5, (num(rx_11931) * m3_11880))), Value(Jmax(0.5, (num(ry_11932) * m3_11880))), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t6774, NM(324), SITE(4238), t6775, uint32_t(7)); }); });
if (truthy(q2_11933)) {
{
(void)({ const Value t6776 = f480(q2_11933, mat5_11885); set(c2_11875, NM(27), t6776, SITE(4239)); t6776; });
(void)({ const Value t6777 = c2_11875; invoke(t6777, NM(204), SITE(4240), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6778 = s2_11934; !truthy(t6778) ? t6778 : Value((edge7_11889 || !truthy(q2_11933))); }))) {
{
(void)({ const Value t6779 = ink2_11884; set(c2_11875, NM(289), t6779, SITE(4241)); t6779; });
(void)({ const double t6780 = w0_11888; set(c2_11875, NM(290), Value(t6780), SITE(4242)); t6780; });
(void)({ const Value t6781 = c2_11875; invoke(t6781, NM(291), SITE(4243), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 40314
Value w527(const Call& c) { (void)c;   const Value k_12344 = c.fn->held_()[0]; const Value b_12323 = c.fn->held_()[1]; const Value W9_12343 = c.fn->held_()[2];   
Value l_12362 = Value(array()); double n3_12363 = (truthy(get(k_12344, NM(617), SITE(4838))) ? 110.0 : 64.0);
{ double e_12364 = (-n3_12363);
for (; (e_12364 <= n3_12363); (e_12364 = (e_12364 + 1.0))) {
{
Value X_12365 = ({ Value t7684 = get(b_12323, NM(103), SITE(4839)); add(t7684, Value((({ double t7683 = (e_12364 / n3_12363); (t7683 * num(get(b_12323, NM(295), SITE(4840)))); }) * 0.9999))); }); Value S44_12366 = ({ const Value t7685 = W9_12343; ({ const Value t7686[] = {b_12323, X_12365}; invoke(t7685, NM(625), SITE(4841), t7686, uint32_t(2)); }); });
if (truthy(S44_12366)) {
(void)({ const Value t7687 = l_12362; ({ const Value t7688[] = {listed({X_12365, element(S44_12366, 0.0), element(S44_12366, 1.0)})}; invoke(t7687, NM(2), SITE(4842), t7688, uint32_t(1)); }); });
}
}
} }
return l_12362;
}
// plate3 42193
Value f577(Value K2_12751, Value B14_12752, Value q2_12753) { Globals& G = *now_; 
Value n3_12754 = get(get(K2_12751, NM(207), SITE(5208)), NM(65), SITE(5209)); Value size2_12756 = ({ const Value t8356[] = {get(q2_12753, NM(174), SITE(5210)), Value((num(get(q2_12753, NM(4), SITE(5211))) - 0.5)), Value((num(get(q2_12753, NM(140), SITE(5212))) * 0.78))}; call(G.fitOf_1007, undefined, t8356, uint32_t(3)); });
if (truthy(get(q2_12753, NM(635), SITE(5213)))) {
(void)({ const Value t8357 = B14_12752; ({ const Value t8358[] = {Value(((-num(get(q2_12753, NM(4), SITE(5214)))) / 2.0)), Value(0.0), get(q2_12753, NM(4), SITE(5215)), get(q2_12753, NM(140), SITE(5216)), (less(n3_12754, Value(0.01), 1) ? ({ const Value t8359 = K2_12751; ({ const Value t8360[] = {f578(get(q2_12753, NM(635), SITE(5217)), K2_12751), ({ const Value t8361 = get(q2_12753, NM(476), SITE(5218)); truthy(t8361) ? t8361 : get(q2_12753, NM(635), SITE(5219)); }), Value(((truthy(get(q2_12753, NM(476), SITE(5220))) ? 0.9 : 0.5) * num(n3_12754)))}; invoke(t8359, NM(556), SITE(5221), t8360, uint32_t(3)); }); }) : f578(get(q2_12753, NM(635), SITE(5222)), K2_12751)), Value(false)}; invoke(t8357, NM(120), SITE(5223), t8358, uint32_t(6)); }); });
}
if (truthy(({ const Value t8362 = get(q2_12753, NM(452), SITE(5224)); !truthy(t8362) ? t8362 : Value(less(n3_12754, Value(0.3), 0)); }))) {
(void)({ const Value t8363[] = {B14_12752, get(q2_12753, NM(174), SITE(5225)), Value(0.0), Value((({ Value t8364 = get(q2_12753, NM(140), SITE(5226)); (num(t8364) - (num(size2_12756) * 0.72)); }) / 2.0)), size2_12756, ({ const Value t8365 = K2_12751; ({ const Value t8366[] = {f578(get(q2_12753, NM(452), SITE(5227)), K2_12751)}; invoke(t8365, NM(555), SITE(5228), t8366, uint32_t(1)); }); })}; call(G.edged_1321, undefined, t8363, uint32_t(6)); });
}
(void)({ const Value t8367 = B14_12752; ({ const Value t8368[] = {get(q2_12753, NM(174), SITE(5229)), Value(0.0), Value((({ Value t8369 = get(q2_12753, NM(140), SITE(5230)); (num(t8369) - (num(size2_12756) * 0.72)); }) / 2.0)), size2_12756, ({ const Value t8370 = K2_12751; ({ const Value t8371[] = {(less(n3_12754, Value(0.01), 1) ? ({ const Value t8372 = K2_12751; ({ const Value t8373[] = {f578(get(q2_12753, NM(190), SITE(5231)), K2_12751), ({ const Value t8374 = get(q2_12753, NM(66), SITE(5232)); truthy(t8374) ? t8374 : get(q2_12753, NM(190), SITE(5233)); }), Value((0.85 * num(n3_12754)))}; invoke(t8372, NM(556), SITE(5234), t8373, uint32_t(3)); }); }) : f578(get(q2_12753, NM(190), SITE(5235)), K2_12751)), Value(1.0)}; invoke(t8370, NM(555), SITE(5236), t8371, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t8367, NM(39), SITE(5237), t8368, uint32_t(7)); }); });
return undefined;
}
// q2 42683
Value f587(Value l_12829, Value f3_12830, Value s2_12831, Value c2_12796, Value x_12792, Value m3_12794, Value y_12793) { if (missing(s2_12831)) s2_12831 = Value(true); 
(void)({ const Value t8642 = c2_12796; invoke(t8642, NM(119), SITE(5389), nullptr, uint32_t(0)); });
(void)({ const Value t8643 = l_12829; ({ const Value t8644[] = {Value(function(w588, "", 2, {c2_12796, x_12792, m3_12794, y_12793}, 2))}; invoke(t8643, NM(21), SITE(5390), t8644, uint32_t(1)); }); });
(void)({ const Value t8645 = c2_12796; invoke(t8645, NM(277), SITE(5391), nullptr, uint32_t(0)); });
(void)({ const Value t8646 = f3_12830; set(c2_12796, NM(27), t8646, SITE(5392)); t8646; });
(void)({ const Value t8647 = c2_12796; invoke(t8647, NM(204), SITE(5393), nullptr, uint32_t(0)); });
if (truthy(s2_12831)) {
(void)({ const Value t8648 = c2_12796; invoke(t8648, NM(291), SITE(5394), nullptr, uint32_t(0)); });
}
return undefined;
}
// sun 46323
Value f626(Value q2_13171, Value K2_13143, Value dim15_13156, Value css12_13149, Value mixc18_13150, Value o_13147, Value L5_13151) { 
return (less(get(K2_13143, NM(613), SITE(5871)), Value(0.3), 1) ? f625(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_13149, mixc18_13150, K2_13143, o_13147, L5_13151) : ({ const Value t9425[] = {({ const Value t9426[] = {({ const Value t9427 = K2_13143; ({ const Value t9428[] = {get(o_13147, NM(493), SITE(5866)), ({ const Value t9429 = L5_13151; ({ const Value t9430[] = {q2_13171}; invoke(t9429, NM(651), SITE(5867), t9430, uint32_t(1)); }); })}; invoke(t9427, NM(372), SITE(5868), t9428, uint32_t(2)); }); }), get(L5_13151, NM(104), SITE(5869)), Value((0.2 + (0.5 * (1.0 - num(get(L5_13151, NM(576), SITE(5870)))))))}; call(mixc18_13150, undefined, t9426, uint32_t(3)); })}; call(css12_13149, undefined, t9425, uint32_t(1)); }));
}
// function 48784
Value w688(const Call& c) { (void)c;   const double a2_13668 = num(c.fn->held_()[0]); const Value b_13669 = c.fn->held_()[1];  Value t_13670 = c[0]; 
return Value((less(Value(a2_13668), element(t_13670, 1.0), 0) && less(b_13669, element(t_13670, 0.0), 1)));
}
// z 49195
Value w820(const Call& c) { Globals& G = *now_; (void)c;   const Value across4_13471 = c.fn->held_()[0]; Box* find2_13464 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13463 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13433 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13427 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13441 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13435 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13459 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_13425 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_13426 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_14081 = c[0]; Value at20_14082 = c[1]; Value t11033 = c[2]; if (t11033.undef()) t11033 = Value(1.0); Value dir_14083 = t11033; 
return ({ const Value t11034[] = {f789(s2_14081, find2_13464, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459, land2_13425, REG_13426), at20_14082, dir_14083}; call(G.zOf_296, undefined, t11034, uint32_t(3)); });
}
// plan 49450
Value f835(Value o_14212, double d_14213, Value acc_14214, double top3_14215, Value kind3_14216) { Globals& G = *now_; 
Value c2_14217 = ({ const Value t11160[] = {o_14212}; call(G.share_1528, undefined, t11160, uint32_t(1)); }); double fast_14218 = (num(element(G.FAST_1522, kind3_14216)) * num(c2_14217)); double most2_14219 = ({ double t11162 = (num(acc_14214) * G.LANE2_1520); Jmin(t11162, ({ double t11161 = G.G3_1519; (t11161 * std::tan((num(element(G.MOST4_1523, kind3_14216)) * num(c2_14217)))); })); }); double v_14220 = ({ Value t11164 = ({ const Value t11163 = get(o_14212, NM(786), SITE(7035)); truthy(t11163) ? t11163 : Value(0.0); }); (num(t11164) * G.LANE2_1520); }); double a2_14221 = ({ double t11165 = G.G3_1519; (t11165 * std::tan(num(get(o_14212, NM(787), SITE(7036))))); }); double j_14222 = ({ double t11168 = ({ Value t11166 = get(o_14212, NM(278), SITE(7037)); (num(t11166) * G.G3_1519); }); (t11168 * (1.0 + ({ double t11167 = ((a2_14221 * a2_14221) / G.G3_1519); (t11167 / G.G3_1519); }))); }); double V5_14223 = (Jmax((top3_14215 * G.LANE2_1520), std::fabs(v_14220)) * 1.05); double A3_14224 = (Jmax(most2_14219, std::fabs(a2_14221)) * 1.03); double F6_14225 = (Jmax(fast_14218, std::fabs(num(get(o_14212, NM(278), SITE(7038))))) * 1.03);
Value best2_14226 = null; double least_14227 = 1000000000.0; double T6_14228 = Jmax(0.35, (num(({ const Value t11169[] = {Value(std::fabs(d_14213)), Value(most2_14219), Value((top3_14215 * G.LANE2_1520)), Value(fast_14218)}; call(G.secs_1529, undefined, t11169, uint32_t(4)); })) * (((d_14213 * v_14220) > 0.0) ? 0.5 : 1.0)));
double lo_14229 = Jmin(0.0, d_14213); double hi_14230 = Jmax(0.0, d_14213); double u_14231 = Jsign(v_14220); double tr_14232 = (0.3 + ((Jmax(0.0, (a2_14221 * u_14231)) / G.G3_1519) / fast_14218)); double vp_14233 = (std::fabs(v_14220) + ((Jmax(0.0, (a2_14221 * u_14231)) * tr_14232) / 2.0)); double more8_14234 = ((0.15 + (vp_14233 * tr_14232)) + (((vp_14233 * vp_14233) / 2.0) / most2_14219));
{ double n3_14235 = 0.0;
for (; (n3_14235 < 26.0); (n3_14235 = (n3_14235 + 1.0)), (void)(T6_14228 = (T6_14228 * 1.09))) {
{
Value C7_14236 = ({ const Value t11171[] = {Value(d_14213), Value(v_14220), Value(a2_14221), Value(j_14222), Value(T6_14228)}; call(G.curve3_1530, undefined, t11171, uint32_t(5)); });
double bad_14237 = (({ double t11174 = (std::fabs(num(({ const Value t11172[] = {Value(a2_14221), Value(({ double t11173 = (24.0 * num(element(get(C7_14236, NM(186), SITE(7039)), 0.0))); (t11173 / Jpow(T6_14228, 4.0)); }))}; call(G.tipOf_1532, undefined, t11172, uint32_t(2)); }))) / fast_14218); (t11174 / G.SOFT2_1524); }) / 1.6);
{ double i_14238 = 1.0;
for (; ((i_14238 < 14.0) && ({ double t11176 = bad_14237; (t11176 < least_14227); })); (i_14238 = (i_14238 + 1.0))) {
{
const Value t11178 = listOf(({ const Value t11177[] = {C7_14236, Value((i_14238 / 14.0))}; call(G.at4_1531, undefined, t11177, uint32_t(2)); })); Value x_14239 = element(t11178, 0.0); Value q2_14240 = element(t11178, 1.0); Value r4_14241 = element(t11178, 2.0); Value s2_14242 = element(t11178, 3.0);
(void)(bad_14237 = ({ double t11181 = bad_14237; double t11182 = (std::fabs(num(({ const Value t11179[] = {r4_14241, s2_14242}; call(G.tipOf_1532, undefined, t11179, uint32_t(2)); }))) / F6_14225); Jmax(Jmax(Jmax(Jmax(t11181, (std::fabs(num(q2_14240)) / V5_14223)), (std::fabs(num(r4_14241)) / A3_14224)), t11182), ((({ double t11180 = (lo_14229 - num(x_14239)); Jmax(t11180, (num(x_14239) - hi_14230)); }) - (((d_14213 * v_14220) < 0.0) ? more8_14234 : 0.0)) / 0.25)); }));
}
} }
if (({ double t11183 = bad_14237; (t11183 < least_14227); })) {
{
(void)(least_14227 = bad_14237);
(void)(best2_14226 = C7_14236);
}
}
if ((bad_14237 <= 1.0)) {
break;
}
}
} }
return best2_14226;
}
// function 56851
Value w939(const Call& c) { (void)c;     Value q2_15228 = c[0]; 
return element(q2_15228, 3.0);
}
// body3 58045
Value f1066(Value f3_15548, Box* c2_15409, double tilt2_15459, double drop4_15456, double bob_15454, Value px0_15460, Value py0_15461) { 
(void)({ const Value t14784 = c2_15409->v; invoke(t14784, NM(35), SITE(9408), nullptr, uint32_t(0)); });
if (truthy(({ const double t14786 = ({ const double t14785 = tilt2_15459; truthy(t14785) ? t14785 : drop4_15456; }); truthy(t14786) ? t14786 : bob_15454; }))) {
{
(void)({ const Value t14787 = c2_15409->v; ({ const Value t14788[] = {px0_15460, Value(((num(py0_15461) - drop4_15456) + bob_15454))}; invoke(t14787, NM(187), SITE(9409), t14788, uint32_t(2)); }); });
(void)({ const Value t14789 = c2_15409->v; ({ const Value t14790[] = {Value(tilt2_15459)}; invoke(t14789, NM(279), SITE(9410), t14790, uint32_t(1)); }); });
(void)({ const Value t14791 = c2_15409->v; ({ const Value t14792[] = {Value((-num(px0_15460))), Value((-num(py0_15461)))}; invoke(t14791, NM(187), SITE(9411), t14792, uint32_t(2)); }); });
}
}
(void)call(f3_15548, undefined, nullptr, uint32_t(0));
(void)({ const Value t14793 = c2_15409->v; invoke(t14793, NM(40), SITE(9412), nullptr, uint32_t(0)); });
return undefined;
}
// function 61390
Value w1174(const Call& c) { (void)c;   const Value k_16489 = c.fn->held_()[0];  Value u_16490 = c[0]; 
return Value(equal(get(u_16490, NM(152), SITE(11566)), k_16489));
}
// n 64290
Value w1407(const Call& c) { (void)c;     Value S44_17495 = c[0]; 
return ({ const Value t21372 = S44_17495; ({ const Value t21373[] = {Value(1.0), Value(1.0), Value(2.0), Value(3.0)}; invoke(t21372, NM(1128), SITE(13513), t21373, uint32_t(4)); }); });
}
// function 64374
Value w1420(const Call& c) { (void)c;     Value q2_17524 = c[0]; 
return Value(({ const bool t21522 = true; set(q2_17524, NM(1135), Value(t21522), SITE(13625)); t21522; }));
}
// function 64481
Value w1436(const Call& c) { (void)c;     Value a2_17557 = c[0]; 
return ({ const Value t21744 = a2_17557; ({ const Value t21745[] = {TX(1375), Value(3.0)}; invoke(t21744, NM(1131), SITE(13791), t21745, uint32_t(2)); }); });
}
// function 64514
static Sleeper g1443(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17570 = c[0]; 
Value l_17571 = ({ const Value t21814[] = {S44_17570, listed({TX(1165), TX(1342), TX(1119)}), Value(3.0)}; call(G.group2_2133, undefined, t21814, uint32_t(3)); });
(void)(co_await Each{({ const Value t21815 = S44_17570; ({ Arr* t21816 = array(1); spread(t21816, ({ const Value t21817 = l_17571; ({ const Value t21818[] = {Value(function(w1444, "", 2, {S44_17570}, 2))}; invoke(t21817, NM(16), SITE(13843), t21818, uint32_t(1)); }); })); const Value t21816r = invoke(t21815, NM(292), SITE(13844), t21816->a, uint32_t(t21816->n)); keep(t21816); t21816r; }); })});
(void)({ const double t21819 = (-1.0); set(element(l_17571, 0.0), NM(370), Value(t21819), SITE(13845)); t21819; });
(void)({ const double t21820 = 1.0; set(element(l_17571, 1.0), NM(370), Value(t21820), SITE(13846)); t21820; });
{ double r4_17574 = 0.0;
for (; (r4_17574 < 4.0); (r4_17574 = (r4_17574 + 1.0))) {
{
Value s2_17575 = element(l_17571, Jmod(r4_17574, 3.0));
(void)(co_await Each{({ const Value t21822 = S44_17570; ({ Arr* t21823 = array(1); spread(t21823, ({ const Value t21824 = l_17571; ({ const Value t21825[] = {Value(function(w1445, "", 1, {s2_17575, S44_17570}, 2))}; invoke(t21824, NM(16), SITE(13847), t21825, uint32_t(1)); }); })); const Value t21823r = invoke(t21822, NM(292), SITE(13848), t21823->a, uint32_t(t21823->n)); keep(t21823); t21823r; }); })});
if (truthy(({ const Value t21826 = S44_17570; ({ const Value t21827[] = {Value(0.6)}; invoke(t21826, NM(124), SITE(13849), t21827, uint32_t(1)); }); }))) {
(void)({ const Value t21828 = S44_17570; ({ const Value t21829[] = {({ const Value t21830 = S44_17570; ({ const Value t21831[] = {TX(1388), TX(1488)}; invoke(t21830, NM(1128), SITE(13850), t21831, uint32_t(2)); }); }), Value((-18.0)), element(l_17571, Jmod((r4_17574 + 1.0), 3.0))}; invoke(t21828, NM(1113), SITE(13851), t21829, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t21832 = S44_17570; ({ const Value t21833[] = {TX(1419), Value((-16.0)), element(l_17571, 1.0)}; invoke(t21832, NM(1113), SITE(13852), t21833, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21834 = S44_17570; ({ Arr* t21835 = array(1); spread(t21835, ({ const Value t21836 = l_17571; ({ const Value t21837[] = {Value(function(w1446, "", 1, {}, 2))}; invoke(t21836, NM(16), SITE(13853), t21837, uint32_t(1)); }); })); const Value t21835r = invoke(t21834, NM(292), SITE(13854), t21835->a, uint32_t(t21835->n)); keep(t21835); t21835r; }); })});
(void)(co_await Each{({ const Value t21838 = S44_17570; ({ Arr* t21839 = array(1); spread(t21839, ({ const Value t21840 = l_17571; ({ const Value t21841[] = {Value(function(w1447, "", 1, {}, 2))}; invoke(t21840, NM(16), SITE(13855), t21841, uint32_t(1)); }); })); const Value t21839r = invoke(t21838, NM(292), SITE(13856), t21839->a, uint32_t(t21839->n)); keep(t21839); t21839r; }); })});
co_return undefined;
}
Value w1443(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1443(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 64721
Value w1480(const Call& c) { (void)c;     Value S44_17649 = c[0]; 
return ({ const Value t22276 = S44_17649; ({ const Value t22277[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t22276, NM(1128), SITE(14171), t22277, uint32_t(3)); }); });
}
// function 65991
static Sleeper g1637(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17992 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t25059 = S44_17992; ({ const Value t25060[] = {Value(6.0)}; invoke(t25059, NM(1069), SITE(16049), t25060, uint32_t(1)); }); })});
if (truthy(get(get(S44_17992, NM(1083), SITE(16050)), NM(673), SITE(16051)))) {
(void)({ const Value t25061 = get(get(S44_17992, NM(1083), SITE(16052)), NM(673), SITE(16053)); ({ const Value t25062[] = {Value(9.0)}; invoke(t25061, NM(1160), SITE(16054), t25062, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t25063[] = {S44_17992, Value(2.0)}; call(G.panic_7480, undefined, t25063, uint32_t(2)); })});
co_return undefined;
}
Value w1637(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1637(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// toilet 66318
static Sleeper g1673(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18081 = c[0]; Value a2_18082 = c[1]; Value t25567 = c[2]; if (t25567.undef()) t25567 = ({ const Value t25568 = S44_18081; ({ const Value t25569[] = {Value(15.0), Value(40.0)}; invoke(t25568, NM(126), SITE(16416), t25569, uint32_t(2)); }); }); Value secs2_18083 = t25567; 
(void)(co_await Each{({ const Value t25570 = a2_18082; ({ const Value t25571[] = {get(G.WC_2107, NM(1073), SITE(16417)), get(G.Z_2151, NM(621), SITE(16418))}; invoke(t25570, NM(1127), SITE(16419), t25571, uint32_t(2)); }); })});
(void)({ const Value t25572 = S44_18081; ({ const Value t25573[] = {TX(1580), Value((-26.0)), a2_18082}; invoke(t25572, NM(1113), SITE(16420), t25573, uint32_t(3)); }); });
(void)({ const bool t25574 = true; set(a2_18082, NM(1158), Value(t25574), SITE(16421)); t25574; });
(void)({ const Value t25575 = S44_18081; ({ const Value t25576[] = {TX(1617), Value((-28.0)), ({ const Value t25577[] = {S44_18081}; call(G.wc_2142, undefined, t25577, uint32_t(1)); }), Value((num(secs2_18083) * 0.8))}; invoke(t25575, NM(1113), SITE(16422), t25576, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25578 = S44_18081; ({ const Value t25579[] = {secs2_18083}; invoke(t25578, NM(1069), SITE(16423), t25579, uint32_t(1)); }); })});
(void)({ const bool t25580 = false; set(a2_18082, NM(1158), Value(t25580), SITE(16424)); t25580; });
(void)({ const Value t25581 = S44_18081; ({ const Value t25582[] = {TX(1618), Value((-24.0)), a2_18082}; invoke(t25581, NM(1113), SITE(16425), t25582, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25583 = a2_18082; ({ const Value t25584[] = {TX(1133), Value(1.6), made(SHAPE(272), {Value((-1.0))})}; invoke(t25583, NM(1131), SITE(16426), t25584, uint32_t(3)); }); })});
co_return undefined;
}
Value w1673(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1673(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66879
static Sleeper g1742(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18272 = c.fn->held_()[0]; const Value g_18276 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t26870 = S44_18272; ({ const Value t26871[] = {Value(1.5)}; invoke(t26870, NM(1069), SITE(17225), t26871, uint32_t(1)); }); })});
(void)({ const double t26872 = (-num(get(g_18276, NM(370), SITE(17226)))); set(g_18276, NM(370), Value(t26872), SITE(17227)); t26872; });
(void)({ const double t26873 = 1.0; set(g_18276, NM(256), Value(t26873), SITE(17228)); t26873; });
(void)(co_await Each{({ const Value t26874 = S44_18272; ({ const Value t26875[] = {Value(2.0)}; invoke(t26874, NM(1069), SITE(17229), t26875, uint32_t(1)); }); })});
(void)({ const Value t26876 = ({ 0.0; undefined; }); set(g_18276, NM(256), t26876, SITE(17230)); t26876; });
co_return undefined;
}
Value w1742(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1742(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66973
static Sleeper g1756(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18328 = c[0]; 
Value from4_18329 = ({ const Value t27010 = S44_18328; ({ const Value t27011[] = {TX(13), TX(9)}; invoke(t27010, NM(1128), SITE(17302), t27011, uint32_t(2)); }); }); Value o_18330 = ({ const Value t27012 = S44_18328; ({ const Value t27013[] = {({ const Value t27014 = S44_18328; ({ const Value t27015[] = {TX(1342), TX(1119), TX(1165), TX(1118), TX(53)}; invoke(t27014, NM(1128), SITE(17303), t27015, uint32_t(5)); }); }), from4_18329}; invoke(t27012, NM(1129), SITE(17304), t27013, uint32_t(2)); }); }); Value d_18331 = ({ const Value t27016 = S44_18328; ({ const Value t27017[] = {({ const Value t27018 = S44_18328; ({ const Value t27019[] = {G.DOGS_2146}; invoke(t27018, NM(1128), SITE(17305), t27019, uint32_t(1)); }); }), o_18330}; invoke(t27016, NM(1130), SITE(17306), t27017, uint32_t(2)); }); });
(void)({ const Value t27020 = ({ 0.0; undefined; }); set(o_18330, NM(84), t27020, SITE(17307)); t27020; });
(void)(co_await Each{({ const Value t27021 = o_18330; ({ const Value t27022[] = {get(S44_18328, NM(7), SITE(17308)), get(S44_18328, NM(493), SITE(17309)), G.slow2_2145}; invoke(t27021, NM(1127), SITE(17310), t27022, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27023 = S44_18328; ({ const Value t27024[] = {({ const Value t27025[] = {S44_18328, d_18331, ({ const Value t27026 = S44_18328; ({ const Value t27027[] = {Value(2.0), Value(3.0)}; invoke(t27026, NM(1128), SITE(17311), t27027, uint32_t(2)); }); })}; call(G.sniff_7492, undefined, t27025, uint32_t(3)); }), ({ const Value t27028 = o_18330; ({ const Value t27029[] = {({ const Value t27030 = S44_18328; ({ const Value t27031[] = {TX(498), TX(1209), TX(499)}; invoke(t27030, NM(1128), SITE(17312), t27031, uint32_t(3)); }); }), Value(6.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t27028, NM(1131), SITE(17313), t27029, uint32_t(3)); }); })}; invoke(t27023, NM(292), SITE(17314), t27024, uint32_t(2)); }); })});
if (truthy(({ const Value t27032 = S44_18328; ({ const Value t27033[] = {Value(0.5)}; invoke(t27032, NM(124), SITE(17315), t27033, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t27034 = o_18330; ({ const Value t27035[] = {({ Value t27036 = get(S44_18328, NM(7), SITE(17316)); add(t27036, Value((num(get(o_18330, NM(370), SITE(17317))) * 1.6))); }), get(S44_18328, NM(493), SITE(17318)), G.slow2_2145}; invoke(t27034, NM(1127), SITE(17319), t27035, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27037 = S44_18328; ({ const Value t27038[] = {({ const Value t27039[] = {S44_18328, d_18331, Value(2.0)}; call(G.sniff_7492, undefined, t27039, uint32_t(3)); }), ({ const Value t27040 = o_18330; ({ const Value t27041[] = {TX(1129), Value(5.0)}; invoke(t27040, NM(1131), SITE(17320), t27041, uint32_t(2)); }); })}; invoke(t27037, NM(292), SITE(17321), t27038, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t27042 = S44_18328; ({ const Value t27043[] = {Value(0.4)}; invoke(t27042, NM(124), SITE(17322), t27043, uint32_t(1)); }); }))) {
{
(void)({ const bool t27044 = true; set(d_18331, NM(1132), Value(t27044), SITE(17323)); t27044; });
(void)(co_await Each{({ const Value t27045 = o_18330; ({ const Value t27046[] = {TX(1235), Value(3.0)}; invoke(t27045, NM(1131), SITE(17324), t27046, uint32_t(2)); }); })});
(void)({ const bool t27047 = false; set(d_18331, NM(1132), Value(t27047), SITE(17325)); t27047; });
}
}
(void)(co_await Each{({ const Value t27048 = o_18330; ({ const Value t27049[] = {Value((equal(from4_18329, TX(13)) ? 1.0 : (-1.0))), G.slow2_2145}; invoke(t27048, NM(143), SITE(17326), t27049, uint32_t(2)); }); })});
co_return undefined;
}
Value w1756(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1756(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68880
static Sleeper g1839(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_18621 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t28897 = a2_18621; ({ const Value t28898[] = {TX(1413), Value(2.0), made(SHAPE(272), {Value(1.0)})}; invoke(t28897, NM(1131), SITE(18523), t28898, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28899 = a2_18621; ({ const Value t28900[] = {Value((-1.0)), G.slow3_2163}; invoke(t28899, NM(143), SITE(18524), t28900, uint32_t(2)); }); })});
co_return undefined;
}
Value w1839(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1839(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68900
static Sleeper g1846(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value g_18633 = c.fn->held_()[0]; const Value a2_18630 = c.fn->held_()[1]; const Value b_18631 = c.fn->held_()[2];  
while (!truthy(get(g_18633, NM(1135), SITE(18593)))) {
{
(void)(co_await Rest{undefined});
(void)({ const double t29002 = (num(({ Value t29001 = get(a2_18630, NM(7), SITE(18594)); add(t29001, get(b_18631, NM(7), SITE(18595))); })) / 2.0); set(g_18633, NM(7), Value(t29002), SITE(18596)); t29002; });
(void)({ const bool t29003 = false; set(g_18633, NM(1158), Value(t29003), SITE(18597)); t29003; });
}
}
co_return undefined;
}
Value w1846(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1846(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// round8 69232
Value f1896(Value x02_18758, Value z0_18759, Value pts3_18760) { Globals& G = *now_; 
{
Value last4_18765 = ({ Value t29583 = pts3_18760; element(t29583, (num(lengthOf(pts3_18760, SITE(18991))) - 1.0)); }); Value t0_18767 = f1897(x02_18758, z0_18759); Value t1_18768 = ({ Value t29584 = element(last4_18765, 0.0); f1897(t29584, element(last4_18765, 1.0)); });
if (((!equal(t0_18767, ({ 0.0; undefined; })) || !equal(t1_18768, ({ 0.0; undefined; }))) && !(equal(t0_18767, t1_18768) && less(({ const Value t29585[] = {Value((num(element(last4_18765, 0.0)) - num(x02_18758))), Value((num(element(last4_18765, 1.0)) - num(z0_18759)))}; call(G.hypot4_2173, undefined, t29585, uint32_t(2)); }), Value(0.6), 0)))) {
{
(void)(pts3_18760 = ({ const Value t29586 = pts3_18760; invoke(t29586, NM(74), SITE(18992), nullptr, uint32_t(0)); }));
if (!equal(t1_18768, ({ 0.0; undefined; }))) {
(void)({ const Value t29587 = pts3_18760; ({ Arr* t29588 = array(3); t29588->push(Value((-1.0))); t29588->push(Value(0.0)); spread(t29588, ({ Value t29589 = element(last4_18765, 0.0); f1899(t1_18768, t29589, element(last4_18765, 1.0)); })); const Value t29588r = invoke(t29587, NM(526), SITE(18993), t29588->a, uint32_t(t29588->n)); keep(t29588); t29588r; }); });
}
if (!equal(t0_18767, ({ 0.0; undefined; }))) {
(void)({ const Value t29590 = pts3_18760; ({ Arr* t29591 = array(1); spread(t29591, ({ const Value t29592 = f1899(t0_18767, x02_18758, z0_18759); invoke(t29592, NM(59), SITE(18994), nullptr, uint32_t(0)); })); const Value t29591r = invoke(t29590, NM(1181), SITE(18995), t29591->a, uint32_t(t29591->n)); keep(t29591); t29591r; }); });
}
}
}
}
{
Value l_18776 = Value(array());
Box* x2_18777 = box(x02_18758); Value z2_18778 = z0_18759;
for (Walk t29593(pts3_18760); t29593.next();) { const Value t29594 = listOf(t29593.now()); Value X_18779 = element(t29594, 0.0); Value Z7_18780 = element(t29594, 1.0); Value o_18781 = tail(t29594, 2);
{
if (((((less(({ const Value t29595[] = {z2_18778, Z7_18780}; call(G.min8_2171, undefined, t29595, uint32_t(2)); }), Value(24.8), 0) && less(({ const Value t29596[] = {z2_18778, Z7_18780}; call(G.max8_2172, undefined, t29596, uint32_t(2)); }), Value(25.8), 1)) && less(({ const Value t29597[] = {Value((num(X_18779) - num(x2_18777->v)))}; call(G.abs7_2170, undefined, t29597, uint32_t(1)); }), Value(1.2), 1)) && less(({ const Value t29598[] = {x2_18777->v, X_18779}; call(G.min8_2171, undefined, t29598, uint32_t(2)); }), Value(4.9), 0)) && less(({ const Value t29599[] = {x2_18777->v, X_18779}; call(G.max8_2172, undefined, t29599, uint32_t(2)); }), Value((-10.1)), 1))) {
{
Value g_18782 = ({ const Value t29600 = G.GAPS_2179; ({ const Value t29601[] = {Value(function(w1900, "", 2, {Value(reinterpret_cast<uint64_t>(x2_18777), 0), X_18779}, 2))}; invoke(t29600, NM(132), SITE(18996), t29601, uint32_t(1)); }); });
(void)({ const Value t29602 = l_18776; ({ const Value t29603[] = {listed({g_18782, z2_18778}), listed({g_18782, Z7_18780})}; invoke(t29602, NM(2), SITE(18997), t29603, uint32_t(2)); }); });
}
}
(void)({ const Value t29604 = l_18776; ({ const Value t29605[] = {({ Arr* t29606 = array(3); t29606->push(X_18779); t29606->push(Z7_18780); spread(t29606, o_18781); Value{t29606}; })}; invoke(t29604, NM(2), SITE(18998), t29605, uint32_t(1)); }); });
(void)(x2_18777->v = X_18779);
(void)(z2_18778 = Z7_18780);
}
}
(void)(pts3_18760 = l_18776);
}
Value out10_18761 = Value(array());
Box* x_18763 = box(x02_18758); Box* z_18764 = box(z0_18759);
for (Walk t29607(pts3_18760); t29607.next();) { Value p_18786 = t29607.now();
{
const Value t29608 = listOf(p_18786); Value X_18787 = element(t29608, 0.0); Value Z7_18788 = element(t29608, 1.0); Value lo_18789 = ({ const Value t29609[] = {x_18763->v, X_18787}; call(G.min8_2171, undefined, t29609, uint32_t(2)); }); Value hi_18790 = ({ const Value t29610[] = {x_18763->v, X_18787}; call(G.max8_2172, undefined, t29610, uint32_t(2)); });
if ((((less(z_18764->v, Value(24.75), 1) || less(Z7_18788, Value(24.75), 1)) && less(hi_18790, add(get(G.H_2180, NM(60), SITE(18999)), Value(0.1)), 1)) && less(lo_18789, Value((num(get(G.H_2180, NM(129), SITE(19000))) - 0.1)), 0))) {
{

if (less(({ const Value t29611[] = {f1902(get(G.H_2180, NM(60), SITE(19001)), X_18787, x_18763, z_18764, Z7_18788), f1902(get(G.H_2180, NM(129), SITE(19002)), X_18787, x_18763, z_18764, Z7_18788), ((({ Value t29612 = x_18763->v; less(t29612, get(G.H_2180, NM(60), SITE(19003)), 1); }) && ({ Value t29613 = x_18763->v; less(t29613, get(G.H_2180, NM(129), SITE(19004)), 0); })) ? z_18764->v : Value(0.0)), ((less(X_18787, get(G.H_2180, NM(60), SITE(19005)), 1) && less(X_18787, get(G.H_2180, NM(129), SITE(19006)), 0)) ? Z7_18788 : Value(0.0))}; call(G.max8_2172, undefined, t29611, uint32_t(4)); }), Value(24.75), 1)) {
{
Value p2_18793 = f1901(x_18763->v); Value q2_18794 = f1901(X_18787);
if ((less(z_18764->v, Value(24.75), 1) && (!equal(p2_18793, q2_18794) || (({ Value t29614 = x_18763->v; less(t29614, get(G.H_2180, NM(60), SITE(19007)), 1); }) && ({ Value t29615 = x_18763->v; less(t29615, get(G.H_2180, NM(129), SITE(19008)), 0); }))))) {
(void)({ const Value t29616 = out10_18761; ({ const Value t29617[] = {listed({p2_18793, get(G.H_2180, NM(493), SITE(19009))})}; invoke(t29616, NM(2), SITE(19010), t29617, uint32_t(1)); }); });
}
if ((less(Z7_18788, Value(24.75), 1) && (!equal(p2_18793, q2_18794) || (less(z_18764->v, Value(24.75), 2) && (({ Value t29618 = x_18763->v; less(t29618, get(G.H_2180, NM(60), SITE(19011)), 1); }) && ({ Value t29619 = x_18763->v; less(t29619, get(G.H_2180, NM(129), SITE(19012)), 0); })))))) {
(void)({ const Value t29620 = out10_18761; ({ const Value t29621[] = {listed({q2_18794, get(G.H_2180, NM(493), SITE(19013))})}; invoke(t29620, NM(2), SITE(19014), t29621, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t29622 = out10_18761; ({ const Value t29623[] = {p_18786}; invoke(t29622, NM(2), SITE(19015), t29623, uint32_t(1)); }); });
(void)(x_18763->v = X_18787);
(void)(z_18764->v = Z7_18788);
}
}
return out10_18761;
}
// function 79148
Value w2093(const Call& c) { (void)c;   const Value c2_20532 = c.fn->held_()[0];  const Value t33632 = listOf(c[0]); Value x_20745 = element(t33632, 0.0); Value y_20746 = element(t33632, 1.0); Value t_20747 = element(t33632, 2.0); Value i_20748 = c[1]; 
return ({ const Value t33633 = c2_20532; const Value t33634 = element(t33633, (truthy(i_20748) ? TX(257) : TX(258))); ({ const Value t33635[] = {x_20745, Value((num(y_20746) - num(t_20747)))}; call(t33634, t33633, t33635, uint32_t(2)); }); });
}
// ends4 79854
double f2141(Value X_21105, double w_21106, Value t_21073) { 
return Jmin(1.0, Jmax(0.0, (({ double t34257 = (num(X_21105) - num(get(t_21073, NM(60), SITE(22071)))); Jmin(t34257, (num(get(t_21073, NM(129), SITE(22072))) - num(X_21105))); }) / w_21106)));
}
// go4 80101
Value f2205(Value b_21335, Box* a2_21333, Value R6_21138, Value zw_21304, Value at19_21164, Value Q6_21151, Value X0_21153, Value dX_21155, Value M7_21152) { Globals& G = *now_; 
if ((!equal(a2_21333->v, null) && ((num(b_21335) - num(a2_21333->v)) > 2.0))) {
{ double k2_21336 = std::floor((num(a2_21333->v) / 24.0));
for (; less(Value((k2_21336 * 24.0)), b_21335, 0); (k2_21336 = (k2_21336 + 1.0))) {
(void)({ const Value t34526 = R6_21138; ({ const Value t34527[] = {Value(({ Value t34528 = a2_21333->v; Jmax(num(t34528), (k2_21336 * 24.0)); })), Value(Jmin(num(b_21335), ((k2_21336 * 24.0) + 24.2))), Value(f2204(f2151(({ const Value t34529[] = {Value(((k2_21336 * 24.0) + 12.0)), a2_21333->v, b_21335}; call(G.clamp11_2535, undefined, t34529, uint32_t(3)); }), Q6_21151, X0_21153, dX_21155, M7_21152))), Value(0.78), Value(1.0)}; invoke(t34526, NM(763), SITE(22231), t34527, uint32_t(5)); }); });
} }
}
(void)(a2_21333->v = null);
return undefined;
}
// function 80678
Value w2237(const Call& c) { (void)c;   const Value M1_21588 = c.fn->held_()[0]; const double grey2_21566 = num(c.fn->held_()[1]); const Value land2_21590 = c.fn->held_()[2]; const Value dusty2_21568 = c.fn->held_()[3]; const Value share__21575 = c.fn->held_()[4];  Value o_21726 = c[0]; 
return f2235(o_21726, M1_21588, grey2_21566, land2_21590, dusty2_21568, share__21575);
}
// function 80679
Value w2238(const Call& c) { (void)c;   const Value M22_21589 = c.fn->held_()[0]; const double grey2_21566 = num(c.fn->held_()[1]); const Value land2_21590 = c.fn->held_()[2]; const Value dusty2_21568 = c.fn->held_()[3]; const Value share__21575 = c.fn->held_()[4];  Value o_21727 = c[0]; 
return f2235(o_21727, M22_21589, grey2_21566, land2_21590, dusty2_21568, share__21575);
}
// function 80718
Value w2243(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21518 = c.fn->held_()[0];  Value r4_21764 = c[0]; 
return Value(({ Value t35419 = ({ const Value t35414 = L5_21518; ({ const Value t35415[] = {r4_21764, Value((-1.2)), Value((-4.0)), Value(0.8)}; invoke(t35414, NM(220), SITE(22546), t35415, uint32_t(4)); }); }); (num(t35419) * (1.0 - ({ double t35418 = (0.75 * num(({ const Value t35416[] = {get(L5_21518, NM(488), SITE(22547)), Value((0.5 + (num(r4_21764) * 0.3))), Value((0.6 + (num(r4_21764) * 0.3)))}; call(G.ease_267, undefined, t35416, uint32_t(3)); }))); (t35418 * (1.0 - num(({ const Value t35417[] = {get(L5_21518, NM(488), SITE(22548)), Value(4.9), Value(5.0)}; call(G.ease_267, undefined, t35417, uint32_t(3)); })))); }))); }));
}
// toned2 82436
Value f2279(Value q2_22481) { 
return ({ const Value t37640 = q2_22481; ({ const Value t37641[] = {Value(function(w2280, "", 2, {q2_22481}, 2))}; invoke(t37640, NM(16), SITE(24123), t37641, uint32_t(1)); }); });
}
// pooled 82458
Value f2282(Value t_22485, bool close3_22486, Box* LIT6_22155, Box* c2_22012, Box* dz_22025, Box* f3_22033, Box* PX_22048, Box* PY_22049, Box* yh_22045, Box* carX_22043, Box* near15_22164, Box* X0_22148, Box* X1_22149, Box* L5_22070, Box* s2_22035, Box* H0_22042, Box* doy_22059, Value world_22014, Box* now4_22095, Box* RG_22026) { 
if (less(LIT6_22155->v, Value(0.01), 0)) {
return undefined;
}
Value old3_22487 = get(c2_22012->v, NM(517), SITE(24128));
(void)f2618(t_22485, Value(function(w2283, "", 2, {Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(close3_22486), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0)}, 2)), near15_22164, X0_22148, X1_22149, LIT6_22155, L5_22070, doy_22059, world_22014, now4_22095, RG_22026);
(void)({ const Value t37644 = old3_22487; set(c2_22012->v, NM(517), t37644, SITE(24129)); t37644; });
return undefined;
}
// at_z 83490
Value f2343(Value q2_22988, Value FRONT4_22162) { Globals& G = *now_; 
return ({ const Value t38656 = element(G.Z3_2624, q2_22988); !t38656.none() ? t38656 : ({ Value t38655 = listed({FRONT4_22162, Value((num(FRONT4_22162) * 0.6)), Value((num(FRONT4_22162) * 0.25))}); element(t38655, (num(q2_22988) - num(lengthOf(G.Z3_2624, SITE(24603))))); }); });
}
// pave2 83674
Value f2365(Value t_23123, Box* X0_22148, double dX_22147, double M7_22150, Value P15_22151, Box* X1_22149, Box* along4_22244, Value world_22014, Box* frost_22103, Box* L5_22070, Box* FARS2_22143, Box* c2_22012, Box* PX_22048, Box* PY_22049, Box* smear_22114, Box* line10_22109, Box* snowy7_22102, Box* white2_22064, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025, Box* yh_22045, Box* H0_22042) { Globals& G = *now_; 
double a2_23125 = ({ double t38943 = (num(X0_22148->v) - 12.0); Jmax(t38943, num(add(get(t_23123, NM(103), SITE(24758)), Value(60.0)))); }); double b_23126 = ({ Value t38944 = add(X1_22149->v, Value(12.0)); Jmin(num(t38944), (num(get(t_23123, NM(101), SITE(24759))) - 80.0)); });
if ((b_23126 <= a2_23125)) {
return undefined;
}
Value XS_23127 = f2458(Value(a2_23125), Value(b_23126), Value(5.0)); double n3_23128 = (num(lengthOf(XS_23127, SITE(24760))) - 1.0); double z0_23129 = 60.5; Value yd_23130 = ({ const Value t38948 = get(get(({ const Value t38945 = world_22014; ({ const Value t38946[] = {Value((num(({ Value t38947 = get(t_23123, NM(103), SITE(24761)); add(t38947, get(t_23123, NM(101), SITE(24762))); })) / 2.0))}; invoke(t38945, NM(480), SITE(24763), t38946, uint32_t(1)); }); }), NM(329), SITE(24764)), NM(1525), SITE(24765)); !t38948.none() ? t38948 : get(get(world_22014, NM(104), SITE(24766)), NM(1525), SITE(24767)); }); Value q2_23131 = f2588(({ const Value t38949 = L5_22070->v; ({ const Value t38950[] = {({ const Value t38951 = yd_23130; truthy(t38951) ? t38951 : listed({Value(112.0), Value(108.0), Value(101.0)}); })}; invoke(t38949, NM(193), SITE(24768), t38950, uint32_t(1)); }); }), Value(0.7), snowy7_22102, white2_22064); Value z1_23132 = add(FARS2_22143->v, Value(0.4));
(void)({ const Value t38952 = c2_22012->v; invoke(t38952, NM(119), SITE(24769), nullptr, uint32_t(0)); });
{ double i_23136 = 0.0;
for (; (i_23136 <= n3_23128); (i_23136 = (i_23136 + 1.0))) {
{
Value X_23137 = element(XS_23127, i_23136);
(void)({ const Value t38954 = c2_22012->v; ({ const Value t38955[] = {f2571(X_23137, Value(z0_23129), carX_22043, s2_22035, f3_22033, dz_22025), Value((f2572(f2366(X_23137, X0_22148, dX_22147, M7_22150, P15_22151), Value(z0_23129), yh_22045, H0_22042, f3_22033, dz_22025) + 1.5))}; invoke(t38954, NM(276), SITE(24770), t38955, uint32_t(2)); }); });
}
} }
{ double i_23138 = n3_23128;
for (; (i_23138 >= 0.0); (i_23138 = (i_23138 - 1.0))) {
{
Value X_23139 = element(XS_23127, i_23138);
(void)({ const Value t38957 = c2_22012->v; ({ const Value t38958[] = {f2571(X_23139, z1_23132, carX_22043, s2_22035, f3_22033, dz_22025), Value(f2572(f2366(X_23139, X0_22148, dX_22147, M7_22150, P15_22151), z1_23132, yh_22045, H0_22042, f3_22033, dz_22025))}; invoke(t38957, NM(276), SITE(24771), t38958, uint32_t(2)); }); });
}
} }
(void)({ const Value t38959 = c2_22012->v; invoke(t38959, NM(277), SITE(24772), nullptr, uint32_t(0)); });
(void)({ Value t38963 = c2_22012->v; ({ const Value t38962 = ({ const Value t38960[] = {({ const Value t38961[] = {q2_23131, get(L5_22070->v, NM(104), SITE(24773)), Value((0.5 * (1.0 - num(get(L5_22070->v, NM(576), SITE(24774))))))}; call(G.mixc3_2555, undefined, t38961, uint32_t(3)); })}; call(G.css2_2554, undefined, t38960, uint32_t(1)); }); set(t38963, NM(27), t38962, SITE(24775)); t38962; }); });
(void)({ const Value t38964[] = {Value(function(w2367, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22012), 0)}, 2))}; call(G.plain2_1087, undefined, t38964, uint32_t(1)); });
if (truthy(yd_23130)) {
return undefined;
}
(void)({ const Value t38965 = c2_22012->v; invoke(t38965, NM(119), SITE(24776), nullptr, uint32_t(0)); });
{ double X_23140 = (std::ceil((a2_23125 / 3.0)) * 3.0);
for (; (X_23140 < b_23126); (void)(X_23140 = (X_23140 + 3.0))) {
{
(void)({ const Value t38967 = c2_22012->v; ({ const Value t38968[] = {f2571(Value(X_23140), Value(z0_23129), carX_22043, s2_22035, f3_22033, dz_22025), Value((f2572(f2366(Value(X_23140), X0_22148, dX_22147, M7_22150, P15_22151), Value(z0_23129), yh_22045, H0_22042, f3_22033, dz_22025) + 1.5))}; invoke(t38967, NM(326), SITE(24777), t38968, uint32_t(2)); }); });
(void)({ const Value t38969 = c2_22012->v; ({ const Value t38970[] = {f2571(Value(X_23140), z1_23132, carX_22043, s2_22035, f3_22033, dz_22025), Value(f2572(f2366(Value(X_23140), X0_22148, dX_22147, M7_22150, P15_22151), z1_23132, yh_22045, H0_22042, f3_22033, dz_22025))}; invoke(t38969, NM(276), SITE(24778), t38970, uint32_t(2)); }); });
}
} }
for (Walk t38971(listed({Value(52.0), Value(45.0), Value(40.0)})); t38971.next();) { Value z_23141 = t38971.now();
{ double i_23142 = 0.0;
for (; (i_23142 <= n3_23128); (i_23142 = (i_23142 + 1.0))) {
{
Value X_23143 = element(XS_23127, i_23142);
(void)({ const Value t38973 = c2_22012->v; const Value t38974 = element(t38973, (truthy(i_23142) ? TX(257) : TX(258))); ({ const Value t38975[] = {f2571(X_23143, z_23141, carX_22043, s2_22035, f3_22033, dz_22025), Value(f2572(f2366(X_23143, X0_22148, dX_22147, M7_22150, P15_22151), z_23141, yh_22045, H0_22042, f3_22033, dz_22025))}; call(t38974, t38973, t38975, uint32_t(2)); }); });
}
} }
}
(void)({ Value t38979 = c2_22012->v; ({ const Value t38978 = ({ const Value t38976[] = {G.BLACK8_2634, Value((0.13 * (1.0 - num(({ const Value t38977[] = {Value(((num(smear_22114->v) - 0.6) / 0.6))}; call(G.clamp4_264, undefined, t38977, uint32_t(1)); })))))}; call(G.css2_2554, undefined, t38976, uint32_t(2)); }); set(t38979, NM(289), t38978, SITE(24779)); t38978; }); });
(void)({ const double t38980 = 0.7; set(c2_22012->v, NM(290), Value(t38980), SITE(24780)); t38980; });
(void)({ const Value t38981 = c2_22012->v; invoke(t38981, NM(291), SITE(24781), nullptr, uint32_t(0)); });
(void)({ const Value t38982 = c2_22012->v; invoke(t38982, NM(119), SITE(24782), nullptr, uint32_t(0)); });
{ double i_23144 = 0.0;
for (; (i_23144 <= n3_23128); (i_23144 = (i_23144 + 1.0))) {
{
Value X_23145 = element(XS_23127, i_23144);
(void)({ const Value t38984 = c2_22012->v; const Value t38985 = element(t38984, (truthy(i_23144) ? TX(257) : TX(258))); ({ const Value t38986[] = {f2571(X_23145, z1_23132, carX_22043, s2_22035, f3_22033, dz_22025), Value(f2572(add(f2366(X_23145, X0_22148, dX_22147, M7_22150, P15_22151), Value(0.12)), z1_23132, yh_22045, H0_22042, f3_22033, dz_22025))}; call(t38985, t38984, t38986, uint32_t(2)); }); });
}
} }
(void)({ Value t38990 = c2_22012->v; ({ const Value t38989 = ({ const Value t38987[] = {({ const Value t38988[] = {line10_22109->v, get(L5_22070->v, NM(104), SITE(24783)), Value(0.3)}; call(G.mixc3_2555, undefined, t38988, uint32_t(3)); }), Value(0.8)}; call(G.css2_2554, undefined, t38987, uint32_t(2)); }); set(t38990, NM(289), t38989, SITE(24784)); t38989; }); });
(void)({ const double t38991 = 1.2; set(c2_22012->v, NM(290), Value(t38991), SITE(24785)); t38991; });
(void)({ const Value t38992 = c2_22012->v; invoke(t38992, NM(291), SITE(24786), nullptr, uint32_t(0)); });
return undefined;
}
// fronts14 83715
Value f2368(Box* f3_22033, Box* dz_22025, Box* s2_22035, Box* carX_22043, Value box11_22013, Box* right2_22047, Box* smear_22114, Value world_22014, Box* near15_22164, Box* clearOf_22171, Box* PX_22048, Box* PY_22049, Box* line10_22109, Box* c2_22012, Box* L5_22070, Box* hour_22088, Box* win3_22092, Box* yh_22045, Box* H0_22042, Value st6_22015, Box* keep4_22124, Box* big4_22117, Box* turn8_22029, Box* sunX_22054, Box* view10_22050, Box* along4_22244, Box* inTunnel_22130, Box* land2_22030, Box* v_22022, Box* vel_22021, Box* k_22032, Box* bot_22046, Box* X0_22148, Box* X1_22149, Box* pale2_22108, Box* white2_22064, Box* here3_22040, Box* here__22068, Box* time_22027, Box* sky3_22051, Box* lamps4_22083, Box* lampK_22080, Box* glare2_22087, Box* thick_22089, Box* dew_22116, Box* doy_22059, Box* sunEl_22052, Box* bare6_22061, Box* autumn2_22060, Box* snow2_22062, Box* ra_22065, Box* rb_22066, Box* rt_22067, Box* RG_22026, Box* now4_22095, Box* own9_22020, Box* len3_22031, Box* water5_22129, Box* seaNow_22138, Box* FARS2_22143, Box* motor_22144, Box* tone3_22113, Box* across4_22196, Box* airy2_22111, Box* frost_22103, Box* dry6_22104, Box* ground8_22106, Box* rock3_22107, Box* ride6_22281, Box* veh_22283, Box* folk4_22237, Box* lives_22233, Box* herd_22241, Box* animal_22239, Box* stroll2_22238, Box* looks_22236, Box* dust2_22242, Box* blinkOn_22243, Box* headlamp_22285, Box* kit__22120) { Globals& G = *now_; 
double z_23146 = 60.0; double m3_23147 = (num(f3_22033->v) / num(add(Value(z_23146), dz_22025->v))); double G22_23148 = 17.0; double a2_23149 = std::floor((((num(s2_22035->v) - ((num(carX_22043->v) - num(get(box11_22013, NM(7), SITE(24788)))) / m3_23147)) - 30.0) / G22_23148)); double b_23150 = std::ceil((num(add(add(s2_22035->v, Value(((num(right2_22047->v) - num(carX_22043->v)) / m3_23147))), Value(12.0))) / G22_23148)); double blur3_23151 = (num(smear_22114->v) * m3_23147);
{ Box* i_23152 = box(Value(a2_23149));
for (bool t38998 = false;; t38998 = true) { if (t38998) { i_23152 = box(i_23152->v); (i_23152->v = Value((num(i_23152->v) + 1.0)));
 } if (!less(i_23152->v, Value(b_23150), 2)) break;
{
double X_23153 = (num(i_23152->v) * G22_23148); Value t_23155 = ({ const Value t38999[] = {made(SHAPE(467), {world_22014, near15_22164->v}), Value(X_23153)}; call(G.homeAt_1029, undefined, t38999, uint32_t(2)); });
if (((!truthy(t_23155) || less(f2369(0.0, world_22014, i_23152), Value(0.66), 1)) || !f2629(Value((X_23153 + 8.0)), Value(24.0), near15_22164))) {
continue;
}
double W9_23156 = ((10.0 + (6.0 * num(f2369(1.0, world_22014, i_23152)))) * m3_23147); double fl_23157 = (1.0 + double(i32((num(f2369(2.0, world_22014, i_23152)) * 3.0)) | i32(0.0))); double H7_23158 = (((fl_23157 * 2.9) + 0.8) * m3_23147); Value x_23159 = f2571(Value(X_23153), Value(z_23146), carX_22043, s2_22035, f3_22033, dz_22025); double y_23160 = (f2572(({ const Value t39000 = world_22014; ({ const Value t39001[] = {Value((X_23153 + 7.0))}; invoke(t39000, NM(42), SITE(24789), t39001, uint32_t(1)); }); }), Value(z_23146), yh_22045, H0_22042, f3_22033, dz_22025) + 2.0); Value gable_23161 = f2369(3.0, world_22014, i_23152); double roof6_23162 = (less(gable_23161, Value(0.75), 0) ? ((2.2 + (2.4 * num(f2369(4.0, world_22014, i_23152)))) * m3_23147) : (0.5 * m3_23147)); Value wall6_23163 = ({ Value t39002 = listed({listed({Value(158.0), Value(146.0), Value(124.0)}), listed({Value(140.0), Value(132.0), Value(122.0)}), listed({Value(150.0), Value(116.0), Value(96.0)}), listed({Value(170.0), Value(166.0), Value(152.0)}), listed({Value(126.0), Value(132.0), Value(134.0)})}); element(t39002, double(i32((num(f2369(5.0, world_22014, i_23152)) * 5.0)) | i32(0.0))); }); Value ink2_23164 = ({ const Value t39003[] = {line10_22109->v, Value(0.55)}; call(G.css2_2554, undefined, t39003, uint32_t(2)); });
(void)({ const Value t39004 = ink2_23164; set(c2_22012->v, NM(289), t39004, SITE(24790)); t39004; });
(void)({ const double t39005 = 1.0; set(c2_22012->v, NM(290), Value(t39005), SITE(24791)); t39005; });
if (truthy(({ const Value t39006 = get(get(world_22014, NM(104), SITE(24792)), NM(658), SITE(24793)); !truthy(t39006) ? t39006 : Value(less(f2369(9.0, world_22014, i_23152), Value(0.42), 0)); }))) {
{
(void)({ const Value t39007 = get(world_22014, NM(104), SITE(24794)); ({ const Value t39008[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), x_23159, Value(y_23160), Value(m3_23147), made(SHAPE(468), {Value((7.4 + (2.0 * num(f2369(1.0, world_22014, i_23152))))), Value(2.0), ({ Value t39009 = get(world_22014, NM(492), SITE(24795)); add(t39009, Value((num(i_23152->v) * 7.0))); })})}; invoke(t39007, NM(658), SITE(24796), t39008, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t39010 = c2_22012->v; invoke(t39010, NM(119), SITE(24797), nullptr, uint32_t(0)); });
(void)({ const Value t39011 = c2_22012->v; ({ const Value t39012[] = {x_23159, Value((y_23160 - H7_23158)), Value(W9_23156), Value(H7_23158)}; invoke(t39011, NM(120), SITE(24798), t39012, uint32_t(4)); }); });
(void)({ Value t39018 = c2_22012->v; ({ const Value t39017 = ({ const Value t39013[] = {({ const Value t39014[] = {({ const Value t39015 = L5_22070->v; ({ const Value t39016[] = {wall6_23163}; invoke(t39015, NM(193), SITE(24799), t39016, uint32_t(1)); }); }), get(L5_22070->v, NM(104), SITE(24800)), Value(0.2)}; call(G.mixc3_2555, undefined, t39014, uint32_t(3)); })}; call(G.css2_2554, undefined, t39013, uint32_t(1)); }); set(t39018, NM(27), t39017, SITE(24801)); t39017; }); });
(void)({ const Value t39019 = c2_22012->v; invoke(t39019, NM(204), SITE(24802), nullptr, uint32_t(0)); });
(void)({ const Value t39020 = c2_22012->v; invoke(t39020, NM(291), SITE(24803), nullptr, uint32_t(0)); });
(void)({ const Value t39021 = c2_22012->v; invoke(t39021, NM(119), SITE(24804), nullptr, uint32_t(0)); });
if (less(gable_23161, Value(0.3), 0)) {
{
(void)({ const Value t39022 = c2_22012->v; ({ const Value t39023[] = {Value((num(x_23159) - (0.4 * m3_23147))), Value((y_23160 - H7_23158))}; invoke(t39022, NM(326), SITE(24805), t39023, uint32_t(2)); }); });
(void)({ const Value t39024 = c2_22012->v; ({ const Value t39025[] = {add(x_23159, Value((W9_23156 / 2.0))), Value(((y_23160 - H7_23158) - (roof6_23162 * 1.3)))}; invoke(t39024, NM(276), SITE(24806), t39025, uint32_t(2)); }); });
(void)({ const Value t39026 = c2_22012->v; ({ const Value t39027[] = {add(add(x_23159, Value(W9_23156)), Value((0.4 * m3_23147))), Value((y_23160 - H7_23158))}; invoke(t39026, NM(276), SITE(24807), t39027, uint32_t(2)); }); });
}
} else {
if (less(gable_23161, Value(0.75), 0)) {
{
(void)({ const Value t39028 = c2_22012->v; ({ const Value t39029[] = {Value((num(x_23159) - (0.4 * m3_23147))), Value((y_23160 - H7_23158))}; invoke(t39028, NM(326), SITE(24808), t39029, uint32_t(2)); }); });
(void)({ const Value t39030 = c2_22012->v; ({ const Value t39031[] = {add(x_23159, Value((0.9 * m3_23147))), Value(((y_23160 - H7_23158) - roof6_23162))}; invoke(t39030, NM(276), SITE(24809), t39031, uint32_t(2)); }); });
(void)({ const Value t39032 = c2_22012->v; ({ const Value t39033[] = {Value((num(add(x_23159, Value(W9_23156))) - (0.9 * m3_23147))), Value(((y_23160 - H7_23158) - roof6_23162))}; invoke(t39032, NM(276), SITE(24810), t39033, uint32_t(2)); }); });
(void)({ const Value t39034 = c2_22012->v; ({ const Value t39035[] = {add(add(x_23159, Value(W9_23156)), Value((0.4 * m3_23147))), Value((y_23160 - H7_23158))}; invoke(t39034, NM(276), SITE(24811), t39035, uint32_t(2)); }); });
Value q2_23169 = add(x_23159, Value((W9_23156 * 0.72)));
(void)({ const Value t39036 = c2_22012->v; ({ const Value t39037[] = {q2_23169, Value(((y_23160 - H7_23158) - (roof6_23162 * 0.8)))}; invoke(t39036, NM(326), SITE(24812), t39037, uint32_t(2)); }); });
(void)({ const Value t39038 = c2_22012->v; ({ const Value t39039[] = {q2_23169, Value((((y_23160 - H7_23158) - roof6_23162) - (1.0 * m3_23147)))}; invoke(t39038, NM(276), SITE(24813), t39039, uint32_t(2)); }); });
(void)({ const Value t39040 = c2_22012->v; ({ const Value t39041[] = {add(q2_23169, Value((0.8 * m3_23147))), Value((((y_23160 - H7_23158) - roof6_23162) - (1.0 * m3_23147)))}; invoke(t39040, NM(276), SITE(24814), t39041, uint32_t(2)); }); });
(void)({ const Value t39042 = c2_22012->v; ({ const Value t39043[] = {add(q2_23169, Value((0.8 * m3_23147))), Value(((y_23160 - H7_23158) - (roof6_23162 * 0.8)))}; invoke(t39042, NM(276), SITE(24815), t39043, uint32_t(2)); }); });
}
} else {
(void)({ const Value t39044 = c2_22012->v; ({ const Value t39045[] = {Value((num(x_23159) - (0.2 * m3_23147))), Value(((y_23160 - H7_23158) - roof6_23162)), Value((W9_23156 + (0.4 * m3_23147))), Value(roof6_23162)}; invoke(t39044, NM(120), SITE(24816), t39045, uint32_t(4)); }); });
}
}
(void)({ const Value t39046 = c2_22012->v; invoke(t39046, NM(277), SITE(24817), nullptr, uint32_t(0)); });
(void)({ Value t39052 = c2_22012->v; ({ const Value t39051 = ({ const Value t39047[] = {({ const Value t39048[] = {({ const Value t39049 = L5_22070->v; ({ const Value t39050[] = {(less(gable_23161, Value(0.75), 0) ? listed({Value(128.0), Value(78.0), Value(62.0)}) : listed({Value(104.0), Value(106.0), Value(108.0)}))}; invoke(t39049, NM(651), SITE(24818), t39050, uint32_t(1)); }); }), get(L5_22070->v, NM(104), SITE(24819)), Value(0.2)}; call(G.mixc3_2555, undefined, t39048, uint32_t(3)); })}; call(G.css2_2554, undefined, t39047, uint32_t(1)); }); set(t39052, NM(27), t39051, SITE(24820)); t39051; }); });
(void)({ const Value t39053 = c2_22012->v; invoke(t39053, NM(204), SITE(24821), nullptr, uint32_t(0)); });
(void)({ const Value t39054 = c2_22012->v; invoke(t39054, NM(291), SITE(24822), nullptr, uint32_t(0)); });
double nw_23165 = Jmax(2.0, Jround(((W9_23156 / m3_23147) / 3.0))); bool shopF_23166 = less(f2369(6.0, world_22014, i_23152), Value(0.4), 0); double open__23167 = ({ double t39058 = ({ Value t39057 = ({ const Value t39055[] = {get(L5_22070->v, NM(630), SITE(24823)), f2369(8.0, world_22014, i_23152), Value(3.0), Value((-2.0)), Value(0.5)}; call(G.lampAt_2590, undefined, t39055, uint32_t(5)); }); (num(t39057) * (1.0 - (0.8 * num(({ const Value t39056[] = {hour_22088->v, add(Value(22.0), f2369(9.0, world_22014, i_23152)), add(Value(22.1), f2369(9.0, world_22014, i_23152))}; call(G.ease_267, undefined, t39056, uint32_t(3)); }))))); }); (t39058 * (less(hour_22088->v, add(Value(5.0), f2369(9.0, world_22014, i_23152)), 0) ? 0.2 : 1.0)); });
{ double u_23170 = 0.0;
for (; (u_23170 < fl_23157); (u_23170 = (u_23170 + 1.0))) {
{ double j_23171 = 0.0;
for (; (j_23171 < nw_23165); (j_23171 = (j_23171 + 1.0))) {
{
double wx_23172 = (num(add(x_23159, Value(((W9_23156 * (j_23171 + 0.5)) / nw_23165)))) - (0.55 * m3_23147)); double wy_23173 = (y_23160 - (((u_23170 * 2.9) + 2.3) * m3_23147)); Value on14_23174 = ({ const Value t39061[] = {({ const Value t39062[] = {i_23152->v, Value(j_23171), Value((u_23170 + 7.0))}; call(G.hash_268, undefined, t39062, uint32_t(3)); }), ({ const Value t39063[] = {i_23152->v, Value(j_23171), Value((u_23170 + 8.0))}; call(G.hash_268, undefined, t39063, uint32_t(3)); })}; call(win3_22092->v, undefined, t39061, uint32_t(2)); });
if ((!truthy(u_23170) && shopF_23166)) {
continue;
}
(void)({ Value t39070 = c2_22012->v; ({ const Value t39069 = ({ const Value t39064[] = {({ const Value t39065[] = {({ const Value t39066[] = {({ const Value t39067 = L5_22070->v; ({ const Value t39068[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t39067, NM(193), SITE(24824), t39068, uint32_t(1)); }); }), get(L5_22070->v, NM(104), SITE(24825)), Value(0.3)}; call(G.mixc3_2555, undefined, t39066, uint32_t(3)); }), G.WARM11_2630, Value((0.85 * num(on14_23174)))}; call(G.mixc3_2555, undefined, t39065, uint32_t(3)); })}; call(G.css2_2554, undefined, t39064, uint32_t(1)); }); set(t39070, NM(27), t39069, SITE(24826)); t39069; }); });
(void)({ const Value t39071 = c2_22012->v; ({ const Value t39072[] = {Value(wx_23172), Value(wy_23173), Value((1.1 * m3_23147)), Value((1.35 * m3_23147))}; invoke(t39071, NM(46), SITE(24827), t39072, uint32_t(4)); }); });
if (truthy(({ const bool t39073 = (blur3_23151 < 9.0); !t39073 ? Value(t39073) : Value(u_23170); }))) {
(void)({ const Value t39074 = c2_22012->v; ({ const Value t39075[] = {Value(wx_23172), Value(wy_23173), Value((1.1 * m3_23147)), Value((1.35 * m3_23147))}; invoke(t39074, NM(637), SITE(24828), t39075, uint32_t(4)); }); });
}
}
} }
} }
if (shopF_23166) {
{
(void)({ Value t39081 = c2_22012->v; ({ const Value t39080 = ({ const Value t39076[] = {({ const Value t39077[] = {({ const Value t39078 = L5_22070->v; ({ const Value t39079[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t39078, NM(193), SITE(24829), t39079, uint32_t(1)); }); }), G.WARM11_2630, Value((0.55 * open__23167))}; call(G.mixc3_2555, undefined, t39077, uint32_t(3)); })}; call(G.css2_2554, undefined, t39076, uint32_t(1)); }); set(t39081, NM(27), t39080, SITE(24830)); t39080; }); });
(void)({ const Value t39082 = c2_22012->v; ({ const Value t39083[] = {add(x_23159, Value((0.6 * m3_23147))), Value((y_23160 - (2.4 * m3_23147))), Value((W9_23156 - (1.2 * m3_23147))), Value((2.0 * m3_23147))}; invoke(t39082, NM(46), SITE(24831), t39083, uint32_t(4)); }); });
(void)({ Value t39089 = c2_22012->v; ({ const Value t39088 = ({ const Value t39084[] = {({ const Value t39085 = L5_22070->v; ({ const Value t39086[] = {({ Value t39087 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)})}); element(t39087, double(i32((num(f2369(7.0, world_22014, i_23152)) * 3.0)) | i32(0.0))); })}; invoke(t39085, NM(193), SITE(24832), t39086, uint32_t(1)); }); })}; call(G.css2_2554, undefined, t39084, uint32_t(1)); }); set(t39089, NM(27), t39088, SITE(24833)); t39088; }); });
(void)({ const Value t39090 = c2_22012->v; invoke(t39090, NM(119), SITE(24834), nullptr, uint32_t(0)); });
(void)({ const Value t39091 = c2_22012->v; ({ const Value t39092[] = {add(x_23159, Value((0.4 * m3_23147))), Value((y_23160 - (2.9 * m3_23147)))}; invoke(t39091, NM(326), SITE(24835), t39092, uint32_t(2)); }); });
(void)({ const Value t39093 = c2_22012->v; ({ const Value t39094[] = {Value((num(add(x_23159, Value(W9_23156))) - (0.4 * m3_23147))), Value((y_23160 - (2.9 * m3_23147)))}; invoke(t39093, NM(276), SITE(24836), t39094, uint32_t(2)); }); });
(void)({ const Value t39095 = c2_22012->v; ({ const Value t39096[] = {add(x_23159, Value(W9_23156)), Value((y_23160 - (2.3 * m3_23147)))}; invoke(t39095, NM(276), SITE(24837), t39096, uint32_t(2)); }); });
(void)({ const Value t39097 = c2_22012->v; ({ const Value t39098[] = {x_23159, Value((y_23160 - (2.3 * m3_23147)))}; invoke(t39097, NM(276), SITE(24838), t39098, uint32_t(2)); }); });
(void)({ const Value t39099 = c2_22012->v; invoke(t39099, NM(204), SITE(24839), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
Value w2368(const Call& c) { (void)c; Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22013 = c.fn->held_()[4]; Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_22014 = c.fn->held_()[7]; Box* near15_22164 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* clearOf_22171 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line10_22109 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* hour_22088 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value st6_22015 = c.fn->held_()[19]; Box* keep4_22124 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* big4_22117 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* turn8_22029 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_22054 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* view10_22050 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* along4_22244 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* inTunnel_22130 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_22022 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_22021 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_22032 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_22108 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__22068 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* sky3_22051 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lamps4_22083 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lampK_22080 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* glare2_22087 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_22089 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_22116 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_22052 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_22060 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_22062 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_22065 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_22066 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_22067 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now4_22095 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len3_22031 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_22129 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_22138 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_22143 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_22144 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22196 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_22104 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22107 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22281 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22283 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22237 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22233 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22241 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22239 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22238 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22236 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22242 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22243 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22285 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22120 = reinterpret_cast<Box*>(c.fn->held_()[79].b); return Value(f2368(f3_22033, dz_22025, s2_22035, carX_22043, box11_22013, right2_22047, smear_22114, world_22014, near15_22164, clearOf_22171, PX_22048, PY_22049, line10_22109, c2_22012, L5_22070, hour_22088, win3_22092, yh_22045, H0_22042, st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, land2_22030, v_22022, vel_22021, k_22032, bot_22046, X0_22148, X1_22149, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, kit__22120)); }
// function 84042
Value w2394(const Call& c) { (void)c;   Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39573 = c2_22012->v; invoke(t39573, NM(204), SITE(25157), nullptr, uint32_t(0)); });
}
// function 84099
Value w2402(const Call& c) { (void)c;   const Value l_23351 = c.fn->held_()[0]; Box* i_23395 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
double a3_23404 = 9.0; double b2_23405 = (-9.0); double d2_23406 = 9.0; double e2_23407 = (-9.0);
for (Walk t39662(({ const Value t39663 = get(element(l_23351, i_23395->v), NM(51), SITE(25206)); truthy(t39663) ? t39663 : listed({element(l_23351, i_23395->v)}); })); t39662.next();) { Value p_23408 = t39662.now();
for (Walk t39664(p_23408); t39664.next();) { const Value t39665 = listOf(t39664.now()); Value x_23409 = element(t39665, 0.0); Value y_23410 = element(t39665, 1.0);
{
(void)(a3_23404 = Jmin(a3_23404, num(x_23409)));
(void)(b2_23405 = Jmax(b2_23405, num(x_23409)));
(void)(d2_23406 = Jmin(d2_23406, num(y_23410)));
(void)(e2_23407 = Jmax(e2_23407, num(y_23410)));
}
}
}
return listed({Value(a3_23404), Value(b2_23405), Value(d2_23406), Value(e2_23407)});
}
// animal 84957
Value f2450(Value k2_23806, Value X_23807, Value z_23808, Value o_23809, Box* note2_22118, Box* c2_22012, Box* PX_22048, Value box11_22013, Box* right2_22047, Box* f3_22033, Box* dz_22025, Box* PY_22049, Value world_22014, Box* land2_22030, Box* tone3_22113, Box* L5_22070, Box* airy2_22111, Box* time_22027, Box* line10_22109, Box* WX_22071, Box* here3_22040, Box* carX_22043, Box* s2_22035, Box* yh_22045, Box* H0_22042, Value st6_22015, Box* keep4_22124, Box* big4_22117, Box* turn8_22029, Box* sunX_22054, Box* view10_22050, Box* along4_22244, Box* inTunnel_22130, Box* v_22022, Box* vel_22021, Box* k_22032, Box* bot_22046, Box* X0_22148, Box* X1_22149, Box* pale2_22108, Box* white2_22064, Box* here__22068, Box* sky3_22051, Box* lamps4_22083, Box* lampK_22080, Box* glare2_22087, Box* thick_22089, Box* win3_22092, Box* hour_22088, Box* dew_22116, Box* doy_22059, Box* sunEl_22052, Box* bare6_22061, Box* autumn2_22060, Box* snow2_22062, Box* ra_22065, Box* rb_22066, Box* rt_22067, Box* RG_22026, Box* now4_22095, Box* own9_22020, Box* len3_22031, Box* water5_22129, Box* seaNow_22138, Box* FARS2_22143, Box* motor_22144, Box* across4_22196, Box* frost_22103, Box* dry6_22104, Box* ground8_22106, Box* rock3_22107, Box* smear_22114, Box* ride6_22281, Box* veh_22283, Box* folk4_22237, Box* lives_22233, Box* herd_22241, Box* animal_22239, Box* stroll2_22238, Box* looks_22236, Box* dust2_22242, Box* blinkOn_22243, Box* headlamp_22285, Box* near15_22164, Box* clearOf_22171, Box* kit__22120) { Globals& G = *now_; 
if (truthy(note2_22118->v)) {
return ({ ({ const Value t40949 = note2_22118->v; ({ const Value t40950[] = {listed({k2_23806, X_23807, z_23808, o_23809, get(c2_22012->v, NM(30), SITE(25955))})}; invoke(t40949, NM(2), SITE(25956), t40950, uint32_t(1)); }); }); undefined; });
}
Value x_23810 = f2571(X_23807, z_23808, carX_22043, s2_22035, f3_22033, dz_22025);
if ((less(x_23810, Value((num(get(box11_22013, NM(7), SITE(25957))) - 40.0)), 0) || less(x_23810, add(right2_22047->v, Value(40.0)), 1))) {
return undefined;
}
double m3_23811 = ({ double t40951 = (num(f3_22033->v) / num(add(z_23808, dz_22025->v))); (t40951 * num(get(G.FINE_1859, NM(302), SITE(25958)))); }); Value y_23812 = ({ const Value t40957 = get(o_23809, NM(8), SITE(25959)); !t40957.none() ? t40957 : Value(({ double t40956 = f2572((less(z_23808, Value(52.0), 0) ? ({ const Value t40952 = world_22014; ({ const Value t40953[] = {X_23807}; invoke(t40952, NM(42), SITE(25960), t40953, uint32_t(1)); }); }) : ({ const Value t40954 = land2_22030->v; ({ const Value t40955[] = {X_23807, z_23808}; invoke(t40954, NM(81), SITE(25961), t40955, uint32_t(2)); }); })), z_23808, yh_22045, H0_22042, f3_22033, dz_22025); (t40956 + (less(z_23808, Value(52.0), 0) ? 0.0 : 1.0)); })); }); Value dim15_23813 = Value(function(w2451, "dim15", 1, {Value(reinterpret_cast<uint64_t>(tone3_22113), 0), z_23808, Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), st6_22015, Value(reinterpret_cast<uint64_t>(here3_22040), 0)}, 2)); double far8_23814 = f2590(z_23808, st6_22015, here3_22040); Value B15_23815 = ({ const Value t40961 = ({ Value t40959; t40959 = ({ const Value t40960 = get(get(world_22014, NM(104), SITE(25962)), NM(1219), SITE(25963)); if (t40960.none()) goto L40958; element(t40960, k2_23806); }); L40958: t40959; }); truthy(t40961) ? t40961 : element(G.BEASTS_1948, k2_23806); });
if (less(get(L5_22070->v, NM(575), SITE(25964)), Value(0.05), 1)) {
{
(void)({ Value t40964 = c2_22012->v; ({ const Value t40963 = ({ const Value t40962[] = {G.BLACK8_2634, Value((0.28 * num(get(L5_22070->v, NM(575), SITE(25965)))))}; call(G.css2_2554, undefined, t40962, uint32_t(2)); }); set(t40964, NM(27), t40963, SITE(25966)); t40963; }); });
(void)({ const Value t40965 = c2_22012->v; invoke(t40965, NM(119), SITE(25967), nullptr, uint32_t(0)); });
(void)({ const Value t40966 = c2_22012->v; ({ const Value t40967[] = {x_23810, y_23812, Value((({ Value t40970 = ({ const Value t40968 = get(B15_23815, NM(62), SITE(25968)); truthy(t40968) ? t40968 : Value((less(get(B15_23815, NM(227), SITE(25969)), Value(1.0), 1) ? 1.05 : 0.5)); }); (num(t40970) * num(({ const Value t40969 = get(o_23809, NM(152), SITE(25970)); truthy(t40969) ? t40969 : Value(1.0); }))); }) * m3_23811)), Value(Jmax(0.9, (0.09 * m3_23811))), Value(0.0), Value(0.0), Value(G.TAU35_2617)}; invoke(t40966, NM(324), SITE(25971), t40967, uint32_t(7)); }); });
(void)({ const Value t40971 = c2_22012->v; invoke(t40971, NM(204), SITE(25972), nullptr, uint32_t(0)); });
}
}
Value g_23816 = (less(z_23808, Value(52.0), 0) ? Value(0.0) : ({ const Value t40972[] = {Value((({ Value t40977 = ({ const Value t40973 = land2_22030->v; ({ const Value t40974[] = {add(X_23807, Value(1.5)), z_23808}; invoke(t40973, NM(81), SITE(25973), t40974, uint32_t(2)); }); }); (num(t40977) - num(({ const Value t40975 = land2_22030->v; ({ const Value t40976[] = {Value((num(X_23807) - 1.5)), z_23808}; invoke(t40975, NM(81), SITE(25974), t40976, uint32_t(2)); }); }))); }) / 3.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_264, undefined, t40972, uint32_t(3)); }));
if (truthy(get(B15_23815, NM(451), SITE(25975)))) {
return ({ const Value t40978 = B15_23815; ({ const Value t40979[] = {c2_22012->v, x_23810, y_23812, Value(m3_23811), ({ Obj* t40980 = object(6); copyInto(t40980, o_23809); t40980->put(NM(502), time_22027->v); t40980->put(NM(380), Value((std::atan(num(g_23816)) * 0.5))); t40980->put(NM(372), Value(function(w2452, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_22113), 0), z_23808, Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), st6_22015, Value(reinterpret_cast<uint64_t>(here3_22040), 0)}, 2))); t40980->put(NM(49), ({ const Value t40981[] = {line10_22109->v, Value(((0.6 - (0.1 * num(get(L5_22070->v, NM(576), SITE(25976))))) * (1.0 - far8_23814)))}; call(G.css2_2554, undefined, t40981, uint32_t(2)); })); t40980->put(NM(4), Value(0.75)); Value{t40980}; })}; invoke(t40978, NM(451), SITE(25977), t40979, uint32_t(5)); }); });
}
(void)({ Value t40990 = c2_22012->v; f1145(t40990, k2_23806, x_23810, y_23812, Value(m3_23811), ({ Obj* t40982 = object(13); copyInto(t40982, o_23809); t40982->put(NM(502), time_22027->v); t40982->put(NM(168), (({ Value t40983 = get(o_23809, NM(80), SITE(25978)); !equal(t40983, ({ 0.0; undefined; })); }) ? dim15_23813 : ({ 0.0; undefined; }))); t40982->put(NM(193), dim15_23813); t40982->put(NM(380), Value((std::atan(num(g_23816)) * 0.8))); t40982->put(NM(204), f2451(get(o_23809, NM(178), SITE(25979)), undefined, tone3_22113, z_23808, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040)); t40982->put(NM(239), f2451(get(o_23809, NM(178), SITE(25980)), Value(0.35), tone3_22113, z_23808, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040)); t40982->put(NM(986), ({ const Value t40984 = get(o_23809, NM(986), SITE(25981)); !truthy(t40984) ? t40984 : f2451(get(o_23809, NM(986), SITE(25982)), undefined, tone3_22113, z_23808, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040); })); t40982->put(NM(255), ({ const Value t40985 = get(o_23809, NM(255), SITE(25983)); !truthy(t40985) ? t40985 : f2451(get(o_23809, NM(255), SITE(25984)), undefined, tone3_22113, z_23808, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040); })); t40982->put(NM(1010), ({ const Value t40986 = get(o_23809, NM(1010), SITE(25985)); !truthy(t40986) ? t40986 : f2451(TX(1787), undefined, tone3_22113, z_23808, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040); })); t40982->put(NM(1012), f2451(({ const Value t40987 = get(o_23809, NM(1012), SITE(25986)); truthy(t40987) ? t40987 : TX(928); }), undefined, tone3_22113, z_23808, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040)); t40982->put(NM(49), ({ const Value t40988[] = {({ const Value t40989[] = {line10_22109->v, f2453(get(o_23809, NM(178), SITE(25987)), L5_22070), Value(0.35)}; call(G.mixc3_2555, undefined, t40989, uint32_t(3)); }), Value(((0.75 - (0.3 * num(get(L5_22070->v, NM(576), SITE(25988))))) * (1.0 - far8_23814)))}; call(G.css2_2554, undefined, t40988, uint32_t(2)); })); t40982->put(NM(4), Value(0.75)); Value{t40982}; })); });
if (truthy(({ const Value t40991 = WX_22071->v; !truthy(t40991) ? t40991 : Value(less(get(here3_22040->v, NM(490), SITE(25989)), Value(3.0), 0)); }))) {
(void)({ const Value t40992 = WX_22071->v; ({ const Value t40993[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), x_23810, y_23812, Value(m3_23811), ({ const Value t40994 = get(o_23809, NM(370), SITE(25990)); truthy(t40994) ? t40994 : Value(1.0); }), X_23807, B15_23815}; invoke(t40992, NM(1018), SITE(25991), t40993, uint32_t(7)); }); });
}
return undefined;
}
Value w2450(const Call& c) { (void)c; Box* note2_22118 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box11_22013 = c.fn->held_()[3]; Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_22014 = c.fn->held_()[8]; Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* line10_22109 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* WX_22071 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st6_22015 = c.fn->held_()[21]; Box* keep4_22124 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* big4_22117 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* turn8_22029 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* sunX_22054 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* view10_22050 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* along4_22244 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* inTunnel_22130 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* v_22022 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* vel_22021 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* k_22032 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* pale2_22108 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__22068 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky3_22051 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps4_22083 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_22080 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_22087 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_22089 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_22088 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_22116 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_22052 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_22060 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_22062 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_22065 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_22066 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_22067 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_22095 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len3_22031 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_22129 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_22138 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_22143 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_22144 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22196 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_22104 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_22107 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22281 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22283 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22237 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22233 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22241 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22239 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22238 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22236 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22242 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22243 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22285 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near15_22164 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22171 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22120 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2450(c[0], c[1], c[2], c[3], note2_22118, c2_22012, PX_22048, box11_22013, right2_22047, f3_22033, dz_22025, PY_22049, world_22014, land2_22030, tone3_22113, L5_22070, airy2_22111, time_22027, line10_22109, WX_22071, here3_22040, carX_22043, s2_22035, yh_22045, H0_22042, st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, v_22022, vel_22021, k_22032, bot_22046, X0_22148, X1_22149, pale2_22108, white2_22064, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120)); }
// rail4 85450
Value f2488(Value a2_24022, Value b_24023, Value z__24024, Value up__24025, Value alpha_24026, Value tip2_24027, Box* X0_22148, Box* X1_22149, Box* f3_22033, Box* dz_22025, Box* c2_22012, Box* along4_22244, Box* PX_22048, Box* PY_22049, Value world_22014, Box* L5_22070, Box* pale2_22108, Box* smear_22114, Box* carX_22043, Box* s2_22035, Box* yh_22045, Box* H0_22042) { Globals& G = *now_; 
(void)(a2_24022 = Value(Jmax(num(a2_24022), num(X0_22148->v))));
(void)(b_24023 = Value(Jmin(num(b_24023), num(X1_22149->v))));
if (({ Value t41489 = b_24023; less(t41489, a2_24022, 2); })) {
return undefined;
}
Value zf_24028 = (equal(Value(kindOf(z__24024)), TX(543)) ? z__24024 : Value(function(w2489, "", 0, {z__24024}, 2))); Value z_24029 = ({ const Value t41490[] = {Value((num(({ Value t41491 = a2_24022; add(t41491, b_24023); })) / 2.0))}; call(zf_24028, undefined, t41490, uint32_t(1)); }); Value up6_24030 = up__24025; double m3_24032 = (num(f3_22033->v) / num(add(z_24029, dz_22025->v)));
(void)({ const Value t41492 = c2_22012->v; invoke(t41492, NM(119), SITE(26262), nullptr, uint32_t(0)); });
Value XS_24033 = ({ Value t41493 = a2_24022; f2458(t41493, b_24023, Value(3.0)); }); double n3_24034 = (num(lengthOf(XS_24033, SITE(26263))) - 1.0);
{ double i_24038 = 0.0;
for (; (i_24038 <= n3_24034); (i_24038 = (i_24038 + 1.0))) {
{
Value X_24039 = element(XS_24033, i_24038);
(void)({ const Value t41495 = c2_22012->v; const Value t41496 = element(t41495, (truthy(i_24038) ? TX(257) : TX(258))); ({ const Value t41497[] = {f2571(X_24039, ({ const Value t41498[] = {X_24039}; call(zf_24028, undefined, t41498, uint32_t(1)); }), carX_22043, s2_22035, f3_22033, dz_22025), Value(({ double t41503 = (num(({ Value t41501 = ({ const Value t41499 = world_22014; ({ const Value t41500[] = {X_24039}; invoke(t41499, NM(42), SITE(26264), t41500, uint32_t(1)); }); }); add(t41501, Value(f2490(X_24039, up__24025, tip2_24027))); })) - 0.16); f2572(Value(t41503), ({ const Value t41502[] = {X_24039}; call(zf_24028, undefined, t41502, uint32_t(1)); }), yh_22045, H0_22042, f3_22033, dz_22025); }))}; call(t41496, t41495, t41497, uint32_t(2)); }); });
}
} }
Value steel_24035 = ({ const Value t41504[] = {({ const Value t41505 = L5_22070->v; ({ const Value t41506[] = {listed({Value(158.0), Value(164.0), Value(168.0)})}; invoke(t41505, NM(193), SITE(26265), t41506, uint32_t(1)); }); }), pale2_22108->v, Value(0.3)}; call(G.mixc3_2555, undefined, t41504, uint32_t(3)); });
(void)({ Value t41510 = c2_22012->v; ({ const Value t41509 = ({ const Value t41507[] = {({ const Value t41508[] = {steel_24035, G.BLACK8_2634, Value(0.22)}; call(G.mixc3_2555, undefined, t41508, uint32_t(3)); }), alpha_24026}; call(G.css2_2554, undefined, t41507, uint32_t(2)); }); set(t41510, NM(289), t41509, SITE(26266)); t41509; }); });
(void)({ const double t41511 = Jmax(1.2, (0.31 * m3_24032)); set(c2_22012->v, NM(290), Value(t41511), SITE(26267)); t41511; });
(void)({ const Value t41512 = c2_22012->v; invoke(t41512, NM(291), SITE(26268), nullptr, uint32_t(0)); });
if ((m3_24032 > 5.0)) {
{
(void)({ Value t41515 = c2_22012->v; ({ const Value t41514 = ({ const Value t41513[] = {steel_24035, alpha_24026}; call(G.css2_2554, undefined, t41513, uint32_t(2)); }); set(t41515, NM(289), t41514, SITE(26269)); t41514; }); });
(void)({ const Value t41516 = c2_22012->v; invoke(t41516, NM(35), SITE(26270), nullptr, uint32_t(0)); });
for (Walk t41517(listed({listed({Value((-0.085)), Value(0.11)}), listed({Value(0.085), Value(0.11)})})); t41517.next();) { const Value t41518 = listOf(t41517.now()); Value e_24040 = element(t41518, 0.0); Value w2_24041 = element(t41518, 1.0);
{
(void)({ const Value t41519 = c2_22012->v; ({ const Value t41520[] = {Value(0.0), Value((num(e_24040) * m3_24032))}; invoke(t41519, NM(187), SITE(26271), t41520, uint32_t(2)); }); });
(void)({ Value t41522 = c2_22012->v; ({ const double t41521 = (num(w2_24041) * m3_24032); set(t41522, NM(290), Value(t41521), SITE(26272)); t41521; }); });
(void)({ const Value t41523 = c2_22012->v; invoke(t41523, NM(291), SITE(26273), nullptr, uint32_t(0)); });
(void)({ const Value t41524 = c2_22012->v; ({ const Value t41525[] = {Value(0.0), Value(((-num(e_24040)) * m3_24032))}; invoke(t41524, NM(187), SITE(26274), t41525, uint32_t(2)); }); });
}
}
(void)({ const Value t41526 = c2_22012->v; invoke(t41526, NM(40), SITE(26275), nullptr, uint32_t(0)); });
}
}
double fade2_24036 = (1.0 - num(({ const Value t41527[] = {Value((num(smear_22114->v) / 2.2))}; call(G.clamp4_264, undefined, t41527, uint32_t(1)); })));
if ((fade2_24036 > 0.03)) {
{
(void)({ const Value t41528 = c2_22012->v; invoke(t41528, NM(119), SITE(26276), nullptr, uint32_t(0)); });
{ double X_24042 = (std::ceil((num(a2_24022) / 4.0)) * 4.0);
for (; ({ double t41530 = X_24042; less(Value(t41530), b_24023, 0); }); (void)(X_24042 = (X_24042 + 4.0))) {
{
Value H7_24043 = ({ const Value t41531 = world_22014; ({ const Value t41532[] = {Value(X_24042)}; invoke(t41531, NM(42), SITE(26277), t41532, uint32_t(1)); }); }); Value x_24044 = ({ double t41534 = X_24042; f2571(Value(t41534), ({ const Value t41533[] = {Value(X_24042)}; call(zf_24028, undefined, t41533, uint32_t(1)); }), carX_22043, s2_22035, f3_22033, dz_22025); });
(void)({ const Value t41535 = c2_22012->v; ({ const Value t41536[] = {x_24044, Value(f2572(H7_24043, ({ const Value t41537[] = {Value(X_24042)}; call(zf_24028, undefined, t41537, uint32_t(1)); }), yh_22045, H0_22042, f3_22033, dz_22025))}; invoke(t41535, NM(326), SITE(26278), t41536, uint32_t(2)); }); });
(void)({ const Value t41538 = c2_22012->v; ({ const Value t41539[] = {x_24044, Value(({ Value t41541 = add(H7_24043, Value(Jmax(0.0, f2490(Value(X_24042), up__24025, tip2_24027)))); f2572(t41541, ({ const Value t41540[] = {Value(X_24042)}; call(zf_24028, undefined, t41540, uint32_t(1)); }), yh_22045, H0_22042, f3_22033, dz_22025); }))}; invoke(t41538, NM(276), SITE(26279), t41539, uint32_t(2)); }); });
}
} }
(void)({ Value t41547 = c2_22012->v; ({ const Value t41546 = ({ const Value t41542[] = {({ const Value t41543[] = {({ const Value t41544 = L5_22070->v; ({ const Value t41545[] = {listed({Value(134.0), Value(140.0), Value(144.0)})}; invoke(t41544, NM(193), SITE(26280), t41545, uint32_t(1)); }); }), pale2_22108->v, Value(0.25)}; call(G.mixc3_2555, undefined, t41543, uint32_t(3)); }), Value((num(alpha_24026) * fade2_24036))}; call(G.css2_2554, undefined, t41542, uint32_t(2)); }); set(t41547, NM(289), t41546, SITE(26281)); t41546; }); });
(void)({ const double t41548 = Jmax(0.8, (0.1 * m3_24032)); set(c2_22012->v, NM(290), Value(t41548), SITE(26282)); t41548; });
(void)({ const Value t41549 = c2_22012->v; invoke(t41549, NM(291), SITE(26283), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2488(const Call& c) { (void)c; Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along4_22244 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_22014 = c.fn->held_()[8]; Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_22108 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[15].b); return Value(f2488(c[0], c[1], c[2], c[3], c[4], c[5], X0_22148, X1_22149, f3_22033, dz_22025, c2_22012, along4_22244, PX_22048, PY_22049, world_22014, L5_22070, pale2_22108, smear_22114, carX_22043, s2_22035, yh_22045, H0_22042)); }
// function 85535
Value w2500(const Call& c) { (void)c;   Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24087 = c[0]; Value i_24088 = c[1]; 
return ({ const Value t41782 = c2_22012->v; const Value t41783 = element(t41782, (truthy(i_24088) ? TX(257) : TX(258))); ({ Arr* t41784 = array(1); spread(t41784, p_24087); const Value t41784r = call(t41783, t41782, t41784->a, uint32_t(t41784->n)); keep(t41784); t41784r; }); });
}
// function 82542
Value w2633(const Call& c) { (void)c;   Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24839 = c[0]; 
return ({ const Value t43376 = get(element(RG_22026->v, q2_24839), NM(724), SITE(27407)); !truthy(t43376) ? t43376 : get(element(RG_22026->v, q2_24839), NM(701), SITE(27408)); });
}
// function 82546
Value w2636(const Call& c) { (void)c;     Value i_24844 = c[0]; 
return Value(less(get(i_24844, NM(493), SITE(27422)), Value(45.0), 1));
}
// function 85682
Value w2678(const Call& c) { (void)c;   const Value X_25071 = c.fn->held_()[0];  Value i_25072 = c[0]; 
return Value(((equal(get(i_25072, NM(83), SITE(27483)), TX(492)) && less(X_25071, get(i_25072, NM(103), SITE(27484)), 1)) && less(X_25071, get(i_25072, NM(101), SITE(27485)), 0)));
}
// sun 88208
Value f2735(Value q2_25404, Value K2_25379, Value dim15_25391, Value css12_25385, Value mixc18_25386, Value o_25383, Value L5_25387) { 
return (less(get(K2_25379, NM(613), SITE(28055)), Value(0.3), 1) ? f2734(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_25385, mixc18_25386, K2_25379, o_25383, L5_25387) : ({ const Value t44245[] = {({ const Value t44246[] = {({ const Value t44247 = K2_25379; ({ const Value t44248[] = {get(o_25383, NM(493), SITE(28050)), ({ const Value t44249 = L5_25387; ({ const Value t44250[] = {q2_25404}; invoke(t44249, NM(651), SITE(28051), t44250, uint32_t(1)); }); })}; invoke(t44247, NM(372), SITE(28052), t44248, uint32_t(2)); }); }), get(L5_25387, NM(104), SITE(28053)), Value((0.2 + (0.5 * (1.0 - num(get(L5_25387, NM(576), SITE(28054)))))))}; call(mixc18_25386, undefined, t44246, uint32_t(3)); })}; call(css12_25385, undefined, t44245, uint32_t(1)); }));
}
// faint 90062
Value f2780(Value f3_25682, Value steep3_25679, Value c2_25675) { 
if (less(steep3_25679, Value(0.02), 0)) {
return undefined;
}
Value was_25683 = get(c2_25675, NM(30), SITE(28474));
(void)({ const double t44857 = (num(was_25683) * num(steep3_25679)); set(c2_25675, NM(30), Value(t44857), SITE(28475)); t44857; });
(void)call(f3_25682, undefined, nullptr, uint32_t(0));
(void)({ const Value t44858 = was_25683; set(c2_25675, NM(30), t44858, SITE(28476)); t44858; });
return undefined;
}
// function 90188
Value w2802(const Call& c) { (void)c;   const Value c2_25759 = c.fn->held_()[0];  Value p_25784 = c[0]; Value i_25785 = c[1]; 
return ({ const Value t44993 = c2_25759; const Value t44994 = element(t44993, (truthy(i_25785) ? TX(257) : TX(258))); ({ const Value t44995[] = {element(p_25784, 0.0), element(p_25784, 1.0)}; call(t44994, t44993, t44995, uint32_t(2)); }); });
}
// wall6 92891
bool f2920(double i_26631, Value i0_26494, Value dx_26497, Value Y_26499, Value K2_26491, Value on14_26509, bool rim4_26511, Value z_26493, Value sd_26507) { Globals& G = *now_; 
double X_26632 = (num(add(i0_26494, Value(i_26631))) * num(dx_26497));
return (((({ Value t46769 = element(Y_26499, i_26631); less(t46769, add(get(K2_26491, NM(591), SITE(29538)), Value(30.0)), 0); }) && less(({ const Value t46770[] = {Value(X_26632)}; call(on14_26509, undefined, t46770, uint32_t(1)); }), Value(0.02), 1)) && !((rim4_26511 && less(z_26493, Value(300.0), 0)) && less(z_26493, ({ const Value t46771[] = {sd_26507, Value(X_26632)}; call(G.edge5_2956, undefined, t46771, uint32_t(2)); }), 0))) && !truthy(({ const Value t46776 = ({ const bool t46772 = !rim4_26511; !t46772 ? Value(t46772) : get(K2_26491, NM(857), SITE(29539)); }); !truthy(t46776) ? t46776 : Value(({ Value t46775 = element(Y_26499, i_26631); less(t46775, ({ const Value t46773 = K2_26491; ({ const Value t46774[] = {Value((G.RIVER_2950 + 0.6)), z_26493}; invoke(t46773, NM(593), SITE(29540), t46774, uint32_t(2)); }); }), 1); })); })));
}
// out10 100989
Value f3086(Value c2_27771, Value l_27779) { 
(void)({ const Value t49296 = c2_27771; invoke(t49296, NM(119), SITE(31127), nullptr, uint32_t(0)); });
(void)({ const Value t49297 = l_27779; ({ const Value t49298[] = {Value(function(w3087, "", 2, {c2_27771}, 2))}; invoke(t49297, NM(21), SITE(31128), t49298, uint32_t(1)); }); });
(void)({ const Value t49299 = c2_27771; invoke(t49299, NM(277), SITE(31129), nullptr, uint32_t(0)); });
return undefined;
}
// function 105447
Value w3241(const Call& c) { (void)c;   const double a2_29248 = num(c.fn->held_()[0]);  Value __29250 = c[0]; Value k_29251 = c[1]; 
return listed({listed({Value(((a2_29248 + 0.3) + (num(k_29251) * 0.4))), Value(0.2)}), listed({Value(((a2_29248 + 0.3) + (num(k_29251) * 0.4))), Value(2.6)})});
}
// falls 116959
Value f3436(Value K2_30979, Value Q6_30980, Value X_30981, double z_30982, double w_30983, double H7_30984, Value seed2_30985) { Globals& G = *now_; 
if (truthy(get(K2_30979, NM(1720), SITE(35130)))) {
{
(void)({ const Value t56281 = K2_30979; ({ const Value t56282[] = {TX(2303), made(SHAPE(555), {X_30981, Value(z_30982), Value(w_30983), Value(H7_30984), seed2_30985})}; invoke(t56281, NM(1720), SITE(35131), t56282, uint32_t(2)); }); });
return undefined;
}
}
const Value t56283 = K2_30979; needObject(t56283); Value c2_30986 = get(t56283, NM(186), SITE(35132)); Value time_30987 = get(t56283, NM(502), SITE(35133)); Value f3_30988 = get(t56283, NM(116), SITE(35134)); Value dz_30989 = get(t56283, NM(587), SITE(35135)); double m3_30990 = (num(f3_30988) / num(add(Value(z_30982), dz_30989))); Value x_30991 = ({ const Value t56284 = K2_30979; ({ const Value t56285[] = {X_30981, Value(z_30982)}; invoke(t56284, NM(592), SITE(35136), t56285, uint32_t(2)); }); }); Value y02_30992 = ({ const Value t56286 = K2_30979; ({ const Value t56287[] = {add(({ const Value t56288 = Q6_30980; ({ const Value t56289[] = {X_30981}; invoke(t56288, NM(640), SITE(35137), t56289, uint32_t(1)); }); }), Value(H7_30984)), Value(z_30982)}; invoke(t56286, NM(593), SITE(35138), t56287, uint32_t(2)); }); }); Value y12_30993 = ({ const Value t56290 = K2_30979; ({ const Value t56291[] = {({ const Value t56292 = Q6_30980; ({ const Value t56293[] = {X_30981}; invoke(t56292, NM(640), SITE(35139), t56293, uint32_t(1)); }); }), Value(z_30982)}; invoke(t56290, NM(593), SITE(35140), t56291, uint32_t(2)); }); }); double W9_30994 = (w_30983 * m3_30990);
if ((less(x_30991, Value((num(get(get(K2_30979, NM(476), SITE(35141)), NM(7), SITE(35142))) - (W9_30994 * 3.0))), 0) || less(x_30991, add(get(K2_30979, NM(595), SITE(35143)), Value((W9_30994 * 3.0))), 1))) {
return undefined;
}
Value col_30995 = ({ const Value t56294 = K2_30979; ({ const Value t56295[] = {listed({Value(120.0), Value(160.0), Value(190.0)}), listed({Value(226.0), Value(238.0), Value(244.0)}), Value((0.35 + (0.5 * num(get(get(K2_30979, NM(207), SITE(35144)), NM(576), SITE(35145))))))}; invoke(t56294, NM(556), SITE(35146), t56295, uint32_t(3)); }); }); Value g_30996 = ({ const Value t56296 = c2_30986; ({ const Value t56297[] = {Value(0.0), y02_30992, Value(0.0), y12_30993}; invoke(t56296, NM(301), SITE(35147), t56297, uint32_t(4)); }); });
(void)({ const Value t56298 = g_30996; ({ const Value t56299[] = {Value(0.0), ({ const Value t56300 = K2_30979; ({ const Value t56301[] = {col_30995, Value(0.85)}; invoke(t56300, NM(555), SITE(35148), t56301, uint32_t(2)); }); })}; invoke(t56298, NM(45), SITE(35149), t56299, uint32_t(2)); }); });
(void)({ const Value t56302 = g_30996; ({ const Value t56303[] = {Value(0.7), ({ const Value t56304 = K2_30979; ({ const Value t56305[] = {col_30995, Value(0.55)}; invoke(t56304, NM(555), SITE(35150), t56305, uint32_t(2)); }); })}; invoke(t56302, NM(45), SITE(35151), t56303, uint32_t(2)); }); });
(void)({ const Value t56306 = g_30996; ({ const Value t56307[] = {Value(1.0), ({ const Value t56308 = K2_30979; ({ const Value t56309[] = {col_30995, Value(0.25)}; invoke(t56308, NM(555), SITE(35152), t56309, uint32_t(2)); }); })}; invoke(t56306, NM(45), SITE(35153), t56307, uint32_t(2)); }); });
(void)({ const Value t56310 = g_30996; set(c2_30986, NM(27), t56310, SITE(35154)); t56310; });
(void)({ const Value t56311 = c2_30986; invoke(t56311, NM(119), SITE(35155), nullptr, uint32_t(0)); });
(void)({ const Value t56312 = c2_30986; ({ const Value t56313[] = {Value((num(x_30991) - (W9_30994 * 0.4))), y02_30992}; invoke(t56312, NM(326), SITE(35156), t56313, uint32_t(2)); }); });
(void)({ const Value t56314 = c2_30986; ({ const Value t56315[] = {add(x_30991, Value((W9_30994 * 0.4))), y02_30992}; invoke(t56314, NM(276), SITE(35157), t56315, uint32_t(2)); }); });
(void)({ const Value t56316 = c2_30986; ({ const Value t56317[] = {add(x_30991, Value((W9_30994 * 0.62))), y12_30993}; invoke(t56316, NM(276), SITE(35158), t56317, uint32_t(2)); }); });
(void)({ const Value t56318 = c2_30986; ({ const Value t56319[] = {Value((num(x_30991) - (W9_30994 * 0.62))), y12_30993}; invoke(t56318, NM(276), SITE(35159), t56319, uint32_t(2)); }); });
(void)({ const Value t56320 = c2_30986; invoke(t56320, NM(204), SITE(35160), nullptr, uint32_t(0)); });
(void)({ const Value t56321 = c2_30986; invoke(t56321, NM(119), SITE(35161), nullptr, uint32_t(0)); });
{ double i_30997 = 0.0;
for (; (i_30997 < 12.0); (i_30997 = (i_30997 + 1.0))) {
{
const Value t56323 = listOf(f418(time_30987, Value(0.16), Value(i_30997), seed2_30985)); Value u_30998 = element(t56323, 0.0); Value r4_30999 = element(t56323, 1.0); Value q2_31000 = add(x_30991, Value(({ double t56325 = ((num(({ const Value t56324[] = {Value(1.0)}; call(r4_30999, undefined, t56324, uint32_t(1)); })) - 0.5) * W9_30994); (t56325 * (0.8 + (0.4 * num(u_30998)))); }))); Value Y_31001 = ({ const Value t56326[] = {y02_30992, y12_30993, Value(({ double t56327 = ((num(u_30998) * num(u_30998)) * 0.4); (t56327 + (num(u_30998) * 0.6)); }))}; call(G.mix3_265, undefined, t56326, uint32_t(3)); });
(void)({ const Value t56328 = c2_30986; ({ const Value t56329[] = {q2_31000, Y_31001}; invoke(t56328, NM(326), SITE(35162), t56329, uint32_t(2)); }); });
(void)({ const Value t56330 = c2_30986; ({ const Value t56331[] = {q2_31000, Value(Jmin(num(y12_30993), num(add(Y_31001, Value(((num(y12_30993) - num(y02_30992)) * 0.09))))))}; invoke(t56330, NM(276), SITE(35163), t56331, uint32_t(2)); }); });
}
} }
(void)({ const Value t56334 = ({ const Value t56332 = K2_30979; ({ const Value t56333[] = {G.WHITE20_3678, Value(0.5)}; invoke(t56332, NM(555), SITE(35164), t56333, uint32_t(2)); }); }); set(c2_30986, NM(289), t56334, SITE(35165)); t56334; });
(void)({ const double t56335 = 0.9; set(c2_30986, NM(290), Value(t56335), SITE(35166)); t56335; });
(void)({ const Value t56336 = c2_30986; invoke(t56336, NM(291), SITE(35167), nullptr, uint32_t(0)); });
{ double i_31002 = 0.0;
for (; (i_31002 < 4.0); (i_31002 = (i_31002 + 1.0))) {
(void)({ const Value t56338[] = {K2_30979, ({ Value t56340 = add(x_30991, Value((((i_31002 - 1.5) * W9_30994) * 0.5))); add(t56340, Value((std::sin(({ double t56339 = (num(time_30987) * 0.4); (t56339 + i_31002); })) * 3.0))); }), Value((num(y12_30993) - (((2.0 + (Jmod(i_31002, 2.0) * 3.0)) * m3_30990) * 2.0))), Value(((W9_30994 * 0.9) + 5.0)), col_30995, Value(0.2)}; call(G.glow3_3175, undefined, t56338, uint32_t(6)); });
} }
return undefined;
}
// P15 117191
Value f3455(Value q2_31129, Value K2_31112, Value L5_31116) { 
return ({ const Value t56667 = K2_31112; ({ const Value t56668[] = {({ const Value t56669 = get(K2_31112, NM(207), SITE(35400)); ({ const Value t56670[] = {q2_31129}; invoke(t56669, NM(193), SITE(35401), t56670, uint32_t(1)); }); }), get(L5_31116, NM(104), SITE(35402)), Value(0.12)}; invoke(t56667, NM(556), SITE(35403), t56668, uint32_t(3)); }); });
}
Value w3455(const Call& c) { (void)c; const Value K2_31112 = c.fn->held_()[0]; const Value L5_31116 = c.fn->held_()[1]; return Value(f3455(c[0], K2_31112, L5_31116)); }
// F6 117644
Value f3526(double z_31456, Value q2_31457, double u_31458, Value mixc18_31436, Value fog_31448, Value L5_31434) { 
return ({ const Value t57555[] = {f3525(q2_31457, mixc18_31436, L5_31434), fog_31448, Value(u_31458)}; call(mixc18_31436, undefined, t57555, uint32_t(3)); });
}
// after 118397
Value w3608(const Call& c) { Globals& G = *now_; (void)c;   const double v_31975 = num(c.fn->held_()[0]); const double d_31976 = num(c.fn->held_()[1]);  Value L5_31980 = c[0]; Value q2_31981 = c[1]; 
(void)({ const double t58707 = 1.0; set(L5_31980, NM(1464), Value(t58707), SITE(36620)); t58707; });
{
double up6_31984 = (num(({ const Value t58708[] = {get(q2_31981, NM(1746), SITE(36621)), Value((-0.9)), Value(1.0)}; call(G.ease_267, undefined, t58708, uint32_t(3)); })) * (1.0 - v_31975)); double e_31985 = ({ double t58709 = Jmax(num(get(q2_31981, NM(1746), SITE(36622))), 2.6); (t58709 * G.RAD9_3727); }); double len3_31986 = Jmin(16.0, (1.0 / std::tan(e_31985)));
(void)({ const Value t58712 = made(SHAPE(417), {Value(((-std::sin(num(({ const Value t58710 = get(q2_31981, NM(608), SITE(36623)); !t58710.none() ? t58710 : Value(1.4); })))) * len3_31986)), Value(((-std::cos(num(({ const Value t58711 = get(q2_31981, NM(608), SITE(36624)); !t58711.none() ? t58711 : Value(1.4); })))) * len3_31986)), Value(len3_31986), Value(0.95)}); set(L5_31980, NM(234), t58712, SITE(36625)); t58712; });
(void)({ const double t58713 = up6_31984; set(L5_31980, NM(585), Value(t58713), SITE(36626)); t58713; });
(void)({ const double t58715 = (up6_31984 * (1.0 - num(({ const Value t58714[] = {get(q2_31981, NM(1746), SITE(36627)), Value(6.0), Value(46.0)}; call(G.ease_267, undefined, t58714, uint32_t(3)); })))); set(L5_31980, NM(433), Value(t58715), SITE(36628)); t58715; });
}
Value T6_31982 = get(L5_31980, NM(1434), SITE(36629));
{ double r4_31987 = 0.0;
for (; ({ double t58717 = r4_31987; less(Value(t58717), get(L5_31980, NM(1436), SITE(36630)), 0); }); (r4_31987 = (r4_31987 + 1.0))) {
{
Value c2_31988 = ({ const Value t58718[] = {Value(((1.0 - ({ double t58719 = r4_31987; (t58719 / (num(get(L5_31980, NM(1436), SITE(36631))) - 1.0)); })) * 0.48))}; call(G.space_3731, undefined, t58718, uint32_t(1)); });
{ double k_31989 = 0.0;
for (; ({ double t58721 = k_31989; less(Value(t58721), get(L5_31980, NM(1435), SITE(36632)), 0); }); (k_31989 = (k_31989 + 1.0))) {
{
double o_31990 = (({ double t58723 = ({ double t58722 = r4_31987; (t58722 * num(get(L5_31980, NM(1435), SITE(36633)))); }); (t58723 + k_31989); }) * 4.0);
(void)({ const Value t58724 = element(c2_31988, 0.0); put(T6_31982, Value(o_31990), t58724); t58724; });
(void)({ const Value t58725 = element(c2_31988, 1.0); put(T6_31982, Value((o_31990 + 1.0)), t58725); t58725; });
(void)({ const Value t58726 = element(c2_31988, 2.0); put(T6_31982, Value((o_31990 + 2.0)), t58726); t58726; });
}
} }
}
} }
(void)({ const Value t58728 = ({ const Value t58727[] = {Value(0.005)}; call(G.space_3731, undefined, t58727, uint32_t(1)); }); set(L5_31980, NM(579), t58728, SITE(36634)); t58728; });
(void)({ const Value t58730 = ({ const Value t58729[] = {Value(0.37)}; call(G.space_3731, undefined, t58729, uint32_t(1)); }); set(L5_31980, NM(13), t58730, SITE(36635)); t58730; });
(void)({ const Value t58732 = ({ const Value t58731[] = {Value(1.0)}; call(G.space_3731, undefined, t58731, uint32_t(1)); }); set(L5_31980, NM(159), t58732, SITE(36636)); t58732; });
(void)({ const Value t58733 = Value(function(w3609, "", 0, {}, 2)); set(L5_31980, NM(626), t58733, SITE(36637)); t58733; });
(void)({ const Value t58734 = Value(function(w3610, "", 2, {}, 2)); set(L5_31980, NM(602), t58734, SITE(36638)); t58734; });
Value cl_31983 = get(L5_31980, NM(533), SITE(36639));
(void)({ const Value t58735 = Value(function(w3611, "", 3, {cl_31983}, 2)); set(L5_31980, NM(533), t58735, SITE(36640)); t58735; });
(void)({ const double t58736 = 0.0; set(L5_31980, NM(863), Value(t58736), SITE(36641)); t58736; });
(void)({ const double t58737 = 0.0; set(L5_31980, NM(1439), Value(t58737), SITE(36642)); t58737; });
(void)({ const Value t58739 = ({ const Value t58738[] = {Value(0.01)}; call(G.space_3731, undefined, t58738, uint32_t(1)); }); set(L5_31980, NM(57), t58739, SITE(36643)); t58739; });
if (truthy(get(L5_31980, NM(1438), SITE(36644)))) {
(void)({ const Value t58740 = Value(function(w3613, "", 0, {}, 2)); set(L5_31980, NM(1438), t58740, SITE(36645)); t58740; });
}
(void)({ const Value t58741 = listed({Value(255.0), Value(252.0), Value(244.0)}); set(L5_31980, NM(349), t58741, SITE(36646)); t58741; });
(void)({ const Value t58743 = ({ const Value t58742[] = {get(L5_31980, NM(104), SITE(36647)), listed({Value(15.0), Value(16.0), Value(20.0)}), Value(((0.55 * (1.0 - num(get(L5_31980, NM(576), SITE(36648))))) * (1.0 - v_31975)))}; call(G.mixc3_2555, undefined, t58742, uint32_t(3)); }); set(L5_31980, NM(104), t58743, SITE(36649)); t58743; });
if ((v_31975 > 0.0)) {
(void)({ const Value t58745 = ({ const Value t58744[] = {get(L5_31980, NM(104), SITE(36650)), listed({Value(34.0), Value(34.0), Value(42.0)}), Value(((0.5 * v_31975) * (1.0 - d_31976)))}; call(G.mixc3_2555, undefined, t58744, uint32_t(3)); }); set(L5_31980, NM(104), t58745, SITE(36651)); t58745; });
}
(void)({ const Value t58746 = L5_31980; const Value t58748 = get(t58746, NM(68), SITE(36652)); const double t58749 = (num(t58748) * 0.4); set(t58746, NM(68), Value(t58749), SITE(36653)); t58749; });
(void)({ const Value t58750 = L5_31980; const Value t58752 = get(t58750, NM(575), SITE(36654)); const double t58753 = (num(t58752) * (1.0 - v_31975)); set(t58750, NM(575), Value(t58753), SITE(36655)); t58753; });
(void)({ const Value t58754 = listed({Value(0.0), Value(0.0)}); set(L5_31980, NM(1318), t58754, SITE(36656)); t58754; });
return undefined;
}
// frame2 119265
Value f3647(Value K2_32387, Value q2_32388, Value S44_32389, Value X_32390) { Globals& G = *now_; 
Value k_32391 = ({ const Value t59523 = get(q2_32388, NM(1710), SITE(37121)); ({ const Value t59524[] = {X_32390}; invoke(t59523, NM(229), SITE(37122), t59524, uint32_t(1)); }); }); Value o_32392 = element(get(S44_32389, NM(171), SITE(37123)), k_32391); bool move3_32393 = (std::fabs(num(element(get(S44_32389, NM(296), SITE(37124)), k_32391))) > 0.01); const Value t59525 = K2_32387; needObject(t59525); Value c2_32394 = get(t59525, NM(186), SITE(37125)); Value f3_32395 = get(t59525, NM(116), SITE(37126)); Value dz_32396 = get(t59525, NM(587), SITE(37127)); Value time_32397 = get(t59525, NM(502), SITE(37128)); double m3_32398 = (num(f3_32395) / num(add(G.Z0_3747, dz_32396))); double m1_32399 = (num(f3_32395) / num(add(G.Z1_3748, dz_32396))); const Value t59527 = ({ const Value t59526[] = {K2_32387, X_32390}; call(G.quadOf_3775, undefined, t59526, uint32_t(2)); }); needObject(t59527); Value p_32400 = get(t59527, NM(124), SITE(37129)); Value quad2_32401 = get(t59527, NM(1749), SITE(37130)); double s2_32402 = (less(get(K2_32387, NM(103), SITE(37131)), X_32390, 1) ? 1.0 : (-1.0)); double r4_32403 = Jmax(0.0, (num(k_32391) - 1.0)); double light5_32404 = 0.8; Value steel_32405 = listed({Value(142.0), Value(148.0), Value(154.0)}); double y_32406 = ({ double t59529 = ({ double t59528 = G.GATE_3581; (t59528 - G.HALF4_3750); }); (t59529 + (G.HALF4_3750 * num(o_32392))); });
{
Value P16_32412 = ({ Arr* t59530 = array(4); t59530->push(K2_32387); spread(t59530, ({ const Value t59531[] = {Value((num(G.Z1_3748) - 0.1)), Value(0.0)}; call(p_32400, undefined, t59531, uint32_t(2)); })); t59530->push(Value(m1_32399)); t59530->push(({ const Value t59532 = K2_32387; ({ const Value t59533[] = {G.BLACK18_3752, Value(0.6)}; invoke(t59532, NM(555), SITE(37132), t59533, uint32_t(2)); }); })); const Value t59530r = call(G.pen5_3174, undefined, t59530->a, uint32_t(t59530->n)); keep(t59530); t59530r; });
(void)({ const double t59534 = 0.8; set(c2_32394, NM(290), Value(t59534), SITE(37133)); t59534; });
(void)({ const Value t59535 = P16_32412; ({ const Value t59536[] = {Value((-1.25)), Value(0.0), Value(2.5), Value(G.H4_3749), ({ const Value t59537[] = {K2_32387, listed({Value(116.0), Value(124.0), Value(132.0)}), Value(light5_32404)}; call(G.lit5_3757, undefined, t59537, uint32_t(3)); }), Value(true)}; invoke(t59535, NM(476), SITE(37134), t59536, uint32_t(6)); }); });
(void)({ const Value t59538 = P16_32412; ({ const Value t59539[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(G.H4_3749), ({ const Value t59540[] = {K2_32387, listed({Value(52.0), Value(58.0), Value(64.0)}), Value(light5_32404)}; call(G.lit5_3757, undefined, t59540, uint32_t(3)); }), Value(true)}; invoke(t59538, NM(476), SITE(37135), t59539, uint32_t(6)); }); });
for (Walk t59541(listed({Value((-0.42)), Value(0.3)})); t59541.next();) { Value e_32416 = t59541.now();
(void)({ const Value t59542 = P16_32412; ({ const Value t59543[] = {e_32416, Value(0.0), Value(0.12), Value(G.H4_3749), ({ const Value t59544[] = {K2_32387, listed({Value(206.0), Value(210.0), Value(210.0)}), Value(light5_32404)}; call(G.lit5_3757, undefined, t59544, uint32_t(3)); }), Value(false)}; invoke(t59542, NM(476), SITE(37136), t59543, uint32_t(6)); }); });
}
double w2_32413 = (1.0 + (3.2 * (1.0 - num(o_32392))));
(void)({ const Value t59545 = P16_32412; ({ const Value t59546[] = {listed({listed({listed({Value((-0.85)), Value(G.H4_3749)}), listed({Value((-0.85)), Value((w2_32413 + 1.0))})})}), ({ const Value t59547[] = {K2_32387, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(light5_32404)}; call(G.lit5_3757, undefined, t59547, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m1_32399)))}; invoke(t59545, NM(210), SITE(37137), t59546, uint32_t(3)); }); });
(void)({ const Value t59548 = P16_32412; ({ const Value t59549[] = {Value((-1.1)), Value((w2_32413 - 0.4)), Value(0.5), Value(1.4), ({ const Value t59550[] = {K2_32387, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(light5_32404)}; call(G.lit5_3757, undefined, t59550, uint32_t(3)); }), Value(true)}; invoke(t59548, NM(476), SITE(37138), t59549, uint32_t(6)); }); });
Value col_32414 = (less(o_32392, Value(0.97), 1) ? G.GREEN6_3754 : ((move3_32393 || less(o_32392, Value(0.0), 1)) ? G.AMBER_3628 : G.RED16_3753)); Value on14_32415 = ({ const bool t59551 = less(o_32392, Value(0.97), 1); t59551 ? Value(t59551) : (move3_32393 ? Value((Jmod((num(time_32397) * 3.0), 1.0) < 0.55)) : Value(1.0)); });
(void)({ const Value t59552 = P16_32412; ({ const Value t59553[] = {Value(0.62), Value(2.1), Value(0.44), Value(2.2), ({ const Value t59554[] = {K2_32387, listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; call(G.lit5_3757, undefined, t59554, uint32_t(3)); }), Value(true)}; invoke(t59552, NM(476), SITE(37139), t59553, uint32_t(6)); }); });
for (Walk t59555(listed({listed({Value(0.0), G.GREEN6_3754}), listed({Value(1.0), G.AMBER_3628}), listed({Value(2.0), G.RED16_3753})})); t59555.next();) { const Value t59556 = listOf(t59555.now()); Value e_32417 = element(t59556, 0.0); Value q__32418 = element(t59556, 1.0);
(void)({ const Value t59557 = P16_32412; ({ const Value t59558[] = {Value(0.84), Value((2.5 + (num(e_32417) * 0.7))), Value(0.17), ({ const Value t59559 = K2_32387; ({ const Value t59560[] = {q__32418, Value((truthy(({ const bool t59561 = equal(q__32418, col_32414); !t59561 ? Value(t59561) : on14_32415; })) ? 1.0 : 0.16))}; invoke(t59559, NM(555), SITE(37140), t59560, uint32_t(2)); }); }), Value(false)}; invoke(t59557, NM(349), SITE(37141), t59558, uint32_t(5)); }); });
}
if (truthy(on14_32415)) {
(void)({ const Value t59562[] = {K2_32387, ({ const Value t59563 = P16_32412; ({ const Value t59564[] = {Value(0.84)}; invoke(t59563, NM(477), SITE(37142), t59564, uint32_t(1)); }); }), ({ const Value t59565 = P16_32412; ({ const Value t59566[] = {Value((2.5 + (num(({ const Value t59567 = listed({G.GREEN6_3754, G.AMBER_3628, G.RED16_3753}); ({ const Value t59568[] = {col_32414}; invoke(t59567, NM(229), SITE(37143), t59568, uint32_t(1)); }); })) * 0.7)))}; invoke(t59565, NM(560), SITE(37144), t59566, uint32_t(1)); }); }), Value((2.2 * m1_32399)), col_32414, Value(0.55)}; call(G.glow3_3175, undefined, t59562, uint32_t(6)); });
}
(void)({ const Value t59569 = P16_32412; ({ const Value t59570[] = {Value(toStr(add(k_32391, Value(1.0)))), Value(0.0), Value(5.2), Value(0.7), ({ const Value t59571[] = {K2_32387, listed({Value(232.0), Value(220.0), Value(180.0)}), Value(1.0)}; call(G.lit5_3757, undefined, t59571, uint32_t(3)); })}; invoke(t59569, NM(39), SITE(37145), t59570, uint32_t(5)); }); });
}
double h1_32407 = (({ double t59572 = G.H4_3749; (t59572 + G.HALF4_3750); }) + 0.9); Value wall6_32408 = ({ const Value t59573[] = {K2_32387, (equal(get(q2_32388, NM(83), SITE(37146)), TX(273)) ? listed({Value(206.0), Value(208.0), Value(204.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)})), (equal(get(q2_32388, NM(83), SITE(37149)), TX(273)) ? ({ const Value t59574[] = {Value(0.9), Value(0.3), get(get(K2_32387, NM(207), SITE(37147)), NM(65), SITE(37148))}; call(G.mix3_265, undefined, t59574, uint32_t(3)); }) : Value(0.5))}; call(G.lit5_3757, undefined, t59573, uint32_t(3)); });
(void)({ const Value t59575[] = {G.Z0_3747, G.Z1_3748, Value(G.H4_3749), Value(h1_32407), wall6_32408, Value((1.5 * s2_32402)), Value((1.5 * s2_32402)), Value(0.4)}; call(quad2_32401, undefined, t59575, uint32_t(8)); });
(void)({ const Value t59576[] = {G.Z0_3747, G.Z1_3748, Value((G.H4_3749 - 0.02)), Value((G.H4_3749 + 0.02)), wall6_32408, Value(0.0), Value(0.0), Value(0.0)}; call(quad2_32401, undefined, t59576, uint32_t(8)); });
Value P15_32409 = ({ Arr* t59577 = array(4); t59577->push(K2_32387); spread(t59577, ({ const Value t59578[] = {G.Z0_3747, Value(0.0)}; call(p_32400, undefined, t59578, uint32_t(2)); })); t59577->push(Value(m3_32398)); t59577->push(({ const Value t59579 = K2_32387; ({ const Value t59580[] = {G.BLACK18_3752, Value(0.6)}; invoke(t59579, NM(555), SITE(37150), t59580, uint32_t(2)); }); })); const Value t59577r = call(G.pen5_3174, undefined, t59577->a, uint32_t(t59577->n)); keep(t59577); t59577r; });
(void)({ const double t59581 = 0.9; set(c2_32394, NM(290), Value(t59581), SITE(37151)); t59581; });
(void)({ const Value t59582 = P15_32409; ({ const Value t59583[] = {Value((-1.5)), Value(G.H4_3749), Value(3.0), Value((h1_32407 - G.H4_3749)), wall6_32408, Value(true)}; invoke(t59582, NM(476), SITE(37152), t59583, uint32_t(6)); }); });
(void)({ const Value t59584 = P15_32409; ({ const Value t59585[] = {Value((-1.15)), Value(G.H4_3749), Value(2.3), Value(((h1_32407 - G.H4_3749) - 0.3)), ({ const Value t59586[] = {K2_32387, listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.9)}; call(G.lit5_3757, undefined, t59586, uint32_t(3)); }), Value(true)}; invoke(t59584, NM(476), SITE(37153), t59585, uint32_t(6)); }); });
for (Walk t59587(listed({Value(((-G.T2_3776) - 0.16)), Value((G.T2_3776 + 0.04))})); t59587.next();) { Value e_32419 = t59587.now();
(void)({ const Value t59588 = P15_32409; ({ const Value t59589[] = {e_32419, Value(G.H4_3749), Value(0.12), Value((G.HALF4_3750 + 0.3)), ({ const Value t59590[] = {K2_32387, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(0.8)}; call(G.lit5_3757, undefined, t59590, uint32_t(3)); }), Value(false)}; invoke(t59588, NM(476), SITE(37154), t59589, uint32_t(6)); }); });
}
double top3_32410 = (y_32406 + G.HALF4_3750);
if ((top3_32410 > G.H4_3749)) {
(void)f3648(K2_32387, P15_32409, Jmax(G.H4_3749, y_32406), top3_32410, MISSING);
}
double w_32411 = (y_32406 * 1.4);
for (Walk t59591(listed({Value((-0.62)), Value(0.62)})); t59591.next();) { Value e_32420 = t59591.now();
{
(void)({ const Value t59592 = P15_32409; ({ const Value t59593[] = {e_32420, Value((h1_32407 - 0.62)), Value(0.27), ({ const Value t59594[] = {K2_32387, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(0.85)}; call(G.lit5_3757, undefined, t59594, uint32_t(3)); }), Value(true)}; invoke(t59592, NM(349), SITE(37155), t59593, uint32_t(5)); }); });
(void)({ const Value t59595 = P15_32409; ({ const Value t59596[] = {listed({listed({listed({Value((num(e_32420) - (0.24 * std::cos(w_32411)))), Value(((h1_32407 - 0.62) - (0.24 * std::sin(w_32411))))}), listed({add(e_32420, Value((0.24 * std::cos(w_32411)))), Value(((h1_32407 - 0.62) + (0.24 * std::sin(w_32411))))})})}), ({ const Value t59597[] = {K2_32387, listed({Value(60.0), Value(50.0), Value(40.0)}), Value(0.9)}; call(G.lit5_3757, undefined, t59597, uint32_t(3)); }), Value(1.0)}; invoke(t59595, NM(210), SITE(37156), t59596, uint32_t(3)); }); });
}
}
(void)({ const Value t59598 = P15_32409; ({ const Value t59599[] = {listed({listed({listed({Value((-0.62)), Value((h1_32407 - 0.35))}), listed({Value(0.62), Value((h1_32407 - 0.35))})}), listed({listed({Value(0.0), Value((h1_32407 - 0.35))}), listed({Value(0.0), Value(Jmax(G.H4_3749, top3_32410))})})}), ({ const Value t59600[] = {K2_32387, listed({Value(200.0), Value(204.0), Value(204.0)}), Value(0.8)}; call(G.lit5_3757, undefined, t59600, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m3_32398)))}; invoke(t59598, NM(210), SITE(37157), t59599, uint32_t(3)); }); });
(void)({ const Value t59601[] = {K2_32387, ({ const Value t59602 = P15_32409; ({ const Value t59603[] = {Value(0.0)}; invoke(t59602, NM(477), SITE(37158), t59603, uint32_t(1)); }); }), ({ const Value t59604 = P15_32409; ({ const Value t59605[] = {Value((h1_32407 - 0.5))}; invoke(t59604, NM(560), SITE(37159), t59605, uint32_t(1)); }); }), Value((1.6 * m3_32398)), G.WARM21_3624, Value(0.3)}; call(G.glow3_3175, undefined, t59601, uint32_t(6)); });
(void)({ r4_32403; undefined; });
if ((equal(k_32391, Value(0.0)) || equal(k_32391, Value((num(lengthOf(get(q2_32388, NM(1710), SITE(37160)), SITE(37161))) - 1.0))))) {
{
double out10_32421 = (truthy(k_32391) ? 1.0 : (-1.0));
if (({ Value t59606 = get(q2_32388, NM(271), SITE(37162)); equal(t59606, Value((truthy(k_32391) ? (-1.0) : 1.0))); })) {
{
double Y_32422 = (h1_32407 + 0.3);
for (Walk t59607(listed({Value((-1.35)), Value(1.05)})); t59607.next();) { Value e_32423 = t59607.now();
(void)({ const Value t59608 = P15_32409; ({ const Value t59609[] = {e_32423, Value((h1_32407 - 0.1)), Value(0.3), Value(0.5), ({ const Value t59610[] = {K2_32387, listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.95)}; call(G.lit5_3757, undefined, t59610, uint32_t(3)); }), Value(true)}; invoke(t59608, NM(476), SITE(37163), t59609, uint32_t(6)); }); });
}
(void)({ const Value t59611 = P15_32409; ({ const Value t59612[] = {Value((-3.2)), Value(Y_32422), Value(6.4), Value(1.05), ({ const Value t59613[] = {K2_32387, listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.95)}; call(G.lit5_3757, undefined, t59613, uint32_t(3)); }), Value(true)}; invoke(t59611, NM(476), SITE(37164), t59612, uint32_t(6)); }); });
(void)({ const Value t59614 = P15_32409; ({ const Value t59615[] = {({ const Value t59616 = get(q2_32388, NM(91), SITE(37165)); invoke(t59616, NM(1689), SITE(37166), nullptr, uint32_t(0)); }), Value(0.0), Value((Y_32422 + 0.28)), Value(0.74), ({ const Value t59617 = K2_32387; ({ const Value t59618[] = {listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t59617, NM(555), SITE(37167), t59618, uint32_t(1)); }); })}; invoke(t59614, NM(39), SITE(37168), t59615, uint32_t(5)); }); });
}
}
(void)({ out10_32421; undefined; });
}
}
return undefined;
}
// function 119532
Value w3675(const Call& c) { (void)c;     Value v_32590 = c[0]; 
return Value((num(v_32590) * 0.72));
}
// fuji 122184
Value f3745(Value K2_33089) { Globals& G = *now_; 
const Value t61047 = K2_33089; needObject(t61047); Value c2_33090 = get(t61047, NM(186), SITE(38030)); Value L5_33091 = get(t61047, NM(207), SITE(38031)); Value css12_33092 = get(t61047, NM(555), SITE(38032)); Value mixc18_33093 = get(t61047, NM(556), SITE(38033)); Value world_33094 = get(t61047, NM(500), SITE(38034)); Value here3_33095 = get(t61047, NM(501), SITE(38035)); Value here__33096 = ({ const Value t61048 = world_33094; ({ const Value t61049[] = {get(K2_33089, NM(103), SITE(38036))}; invoke(t61048, NM(480), SITE(38037), t61049, uint32_t(1)); }); }); Value far8_33097 = get(get(here__33096, NM(329), SITE(38038)), NM(1752), SITE(38039)); double on14_33098 = std::fabs(((2.0 * num(({ const Value t61050 = world_33094; ({ const Value t61051[] = {get(K2_33089, NM(103), SITE(38040)), Value(function(w3746, "", 1, {}, 2))}; invoke(t61050, NM(267), SITE(38041), t61051, uint32_t(2)); }); }))) - 1.0));
Value X_33099 = null;
if ((on14_33098 < 0.02)) {
return undefined;
}
if (truthy(far8_33097)) {
{
Value a2_33118 = get(here__33096, NM(486), SITE(38042)); Value b_33119 = get(here__33096, NM(101), SITE(38043));
{ Value q2_33120 = undefined;
for (; truthy(({ const Value t61056 = get(get((q2_33120 = ({ const Value t61053 = world_33094; ({ const Value t61054[] = {Value((num(a2_33118) - 1.0))}; invoke(t61053, NM(480), SITE(38044), t61054, uint32_t(1)); }); })), NM(329), SITE(38045)), NM(1752), SITE(38046)); !truthy(t61056) ? t61056 : Value((({ Value t61055 = get(here__33096, NM(486), SITE(38047)); (num(t61055) - num(a2_33118)); }) < 60000.0)); })); ) {
(void)(a2_33118 = get(q2_33120, NM(486), SITE(38048)));
} }
{ Value q2_33121 = undefined;
for (; truthy(({ const Value t61061 = get(get((q2_33121 = ({ const Value t61058 = world_33094; ({ const Value t61059[] = {add(b_33119, Value(1.0))}; invoke(t61058, NM(480), SITE(38049), t61059, uint32_t(1)); }); })), NM(329), SITE(38050)), NM(1752), SITE(38051)); !truthy(t61061) ? t61061 : Value((({ Value t61060 = b_33119; (num(t61060) - num(get(here__33096, NM(101), SITE(38052)))); }) < 60000.0)); })); ) {
(void)(b_33119 = get(q2_33121, NM(101), SITE(38053)));
} }
(void)(X_33099 = Value((num(({ Value t61062 = a2_33118; add(t61062, b_33119); })) / 2.0)));
}
} else {
(void)(X_33099 = ({ const Value t61063[] = {world_33094, get(K2_33089, NM(103), SITE(38054))}; call(G.placeOf_3949, undefined, t61063, uint32_t(2)); }));
}
if (looseEqual(X_33099, null)) {
return undefined;
}
double D11_33100 = (truthy(far8_33097) ? 98000.0 : 14500.0); Value x_33101 = ({ const Value t61064 = K2_33089; ({ const Value t61065[] = {X_33099, Value(D11_33100)}; invoke(t61064, NM(592), SITE(38055), t61065, uint32_t(2)); }); }); double u_33102 = ((num(get(K2_33089, NM(116), SITE(38056))) / D11_33100) * 1000.0);
if ((less(x_33101, Value((num(get(get(K2_33089, NM(476), SITE(38057)), NM(7), SITE(38058))) - (26.0 * u_33102))), 0) || less(x_33101, add(get(K2_33089, NM(595), SITE(38059)), Value((26.0 * u_33102))), 1))) {
return undefined;
}
double clear2_33103 = ({ double t61071 = ({ double t61068 = (1.0 - num(({ const Value t61066[] = {get(here3_33095, NM(533), SITE(38060)), Value(0.62), Value(0.93)}; call(G.ease_267, undefined, t61066, uint32_t(3)); }))); (t61068 * (1.0 - num(({ const Value t61067[] = {get(here3_33095, NM(489), SITE(38061)), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t61067, uint32_t(3)); })))); }); (t61071 * (1.0 - num(({ const Value t61069[] = {({ const Value t61070 = get(here3_33095, NM(1246), SITE(38062)); truthy(t61070) ? t61070 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t61069, uint32_t(3)); })))); });
if ((clear2_33103 < 0.02)) {
return undefined;
}
Value d_33104 = ({ const Value t61072[] = {K2_33089}; call(G.dayOf2_3892, undefined, t61072, uint32_t(1)); }); Value base11_33105 = ({ const Value t61073 = K2_33089; ({ const Value t61074[] = {Value((truthy(far8_33097) ? 100.0 : 380.0)), Value(D11_33100)}; invoke(t61073, NM(593), SITE(38063), t61074, uint32_t(2)); }); }); Value summer3_33107 = ({ const Value t61075[] = {d_33104, Value(185.0), Value(200.0), Value(262.0), Value(276.0)}; call(G.span4_3896, undefined, t61075, uint32_t(5)); }); double al_33108 = ((clear2_33103 * on14_33098) * (truthy(far8_33097) ? 0.75 : 1.0));
Value air_33109 = (truthy(far8_33097) ? Value(0.74) : ({ const Value t61076[] = {Value(0.56), Value(0.42), ({ const Value t61077[] = {get(get(get(K2_33089, NM(602), SITE(38064)), NM(575), SITE(38065)), NM(605), SITE(38066)), Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t61077, uint32_t(3)); })}; call(G.mix3_265, undefined, t61076, uint32_t(3)); })); Value rock3_33110 = ({ const Value t61078[] = {({ const Value t61079[] = {({ const Value t61080 = L5_33091; ({ const Value t61081[] = {({ const Value t61082[] = {listed({Value(92.0), Value(98.0), Value(112.0)}), listed({Value(118.0), Value(92.0), Value(86.0)}), summer3_33107}; call(G.rgb9_3899, undefined, t61082, uint32_t(3)); })}; invoke(t61080, NM(66), SITE(38067), t61081, uint32_t(1)); }); }), get(L5_33091, NM(579), SITE(38068)), air_33109}; call(mixc18_33093, undefined, t61079, uint32_t(3)); }), get(L5_33091, NM(104), SITE(38069)), Value((0.25 * (1.0 - num(get(L5_33091, NM(576), SITE(38070))))))}; call(mixc18_33093, undefined, t61078, uint32_t(3)); }); Value snow2_33111 = ({ const Value t61083[] = {({ const Value t61084[] = {({ const Value t61085 = L5_33091; ({ const Value t61086[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t61085, NM(66), SITE(38071), t61086, uint32_t(1)); }); }), get(L5_33091, NM(579), SITE(38072)), Value((num(air_33109) * 0.42))}; call(mixc18_33093, undefined, t61084, uint32_t(3)); }), get(L5_33091, NM(104), SITE(38073)), Value((0.5 * (1.0 - num(get(L5_33091, NM(576), SITE(38074))))))}; call(mixc18_33093, undefined, t61083, uint32_t(3)); });
Value flat12_33113 = ({ const Value t61087 = K2_33089; ({ const Value t61088[] = {Value(0.0), Value(D11_33100)}; invoke(t61087, NM(593), SITE(38075), t61088, uint32_t(2)); }); });
if (!truthy(get(K2_33089, NM(1592), SITE(38076)))) {
return f3749(c2_33090, al_33108, x_33101, u_33102, base11_33105, css12_33092, rock3_33110, mixc18_33093, L5_33091, d_33104, snow2_33111, far8_33097, K2_33089);
}
double w_33115 = ({ Value t61089 = get(K2_33089, NM(595), SITE(38077)); (num(t61089) - num(get(get(K2_33089, NM(476), SITE(38078)), NM(7), SITE(38079)))); });
(void)({ const Value t61090 = c2_33090; invoke(t61090, NM(35), SITE(38080), nullptr, uint32_t(0)); });
(void)({ const Value t61091 = c2_33090; invoke(t61091, NM(119), SITE(38081), nullptr, uint32_t(0)); });
(void)({ const Value t61092 = c2_33090; ({ const Value t61093[] = {get(get(K2_33089, NM(476), SITE(38082)), NM(7), SITE(38083)), get(get(K2_33089, NM(476), SITE(38084)), NM(8), SITE(38085)), Value(w_33115), Value((({ Value t61094 = get(K2_33089, NM(856), SITE(38086)); (num(t61094) - num(get(get(K2_33089, NM(476), SITE(38087)), NM(8), SITE(38088)))); }) + 0.5))}; invoke(t61092, NM(120), SITE(38089), t61093, uint32_t(4)); }); });
(void)({ const Value t61095 = c2_33090; invoke(t61095, NM(121), SITE(38090), nullptr, uint32_t(0)); });
(void)f3749(c2_33090, al_33108, x_33101, u_33102, base11_33105, css12_33092, rock3_33110, mixc18_33093, L5_33091, d_33104, snow2_33111, far8_33097, K2_33089);
(void)({ const Value t61096 = c2_33090; invoke(t61096, NM(40), SITE(38091), nullptr, uint32_t(0)); });
double calm2_33116 = (0.5 * (1.0 - (1.15 * num(({ const Value t61097[] = {K2_33089}; call(G.roughOf_1183, undefined, t61097, uint32_t(1)); })))));
if (truthy(({ const bool t61101 = ((calm2_33116 > 0.04) && !truthy(far8_33097)); !t61101 ? Value(t61101) : ({ const Value t61100 = get(({ Value t61098 = get(K2_33089, NM(646), SITE(38092)); element(t61098, get(K2_33089, NM(647), SITE(38093))); }), NM(701), SITE(38094)); truthy(t61100) ? t61100 : get(({ Value t61099 = get(K2_33089, NM(646), SITE(38095)); element(t61099, get(K2_33089, NM(649), SITE(38096))); }), NM(701), SITE(38097)); }); }))) {
{
(void)({ const Value t61102 = c2_33090; invoke(t61102, NM(35), SITE(38098), nullptr, uint32_t(0)); });
(void)({ const Value t61103 = c2_33090; invoke(t61103, NM(119), SITE(38099), nullptr, uint32_t(0)); });
(void)({ const Value t61104 = c2_33090; ({ const Value t61105[] = {get(get(K2_33089, NM(476), SITE(38100)), NM(7), SITE(38101)), get(K2_33089, NM(856), SITE(38102)), Value(w_33115), Value(({ Value t61106 = get(K2_33089, NM(591), SITE(38103)); (num(t61106) - num(get(K2_33089, NM(856), SITE(38104)))); }))}; invoke(t61104, NM(120), SITE(38105), t61105, uint32_t(4)); }); });
(void)({ const Value t61107 = c2_33090; invoke(t61107, NM(121), SITE(38106), nullptr, uint32_t(0)); });
(void)({ const Value t61108 = c2_33090; ({ const Value t61109[] = {Value(1.0), Value(0.0), Value(0.0), Value((-1.0)), Value(0.0), Value((2.0 * num(flat12_33113)))}; invoke(t61108, NM(1528), SITE(38107), t61109, uint32_t(6)); }); });
(void)({ const Value t61110 = c2_33090; const Value t61112 = get(t61110, NM(30), SITE(38108)); const double t61113 = (num(t61112) * calm2_33116); set(t61110, NM(30), Value(t61113), SITE(38109)); t61113; });
(void)f3749(c2_33090, al_33108, x_33101, u_33102, base11_33105, css12_33092, rock3_33110, mixc18_33093, L5_33091, d_33104, snow2_33111, far8_33097, K2_33089);
(void)({ const Value t61114 = c2_33090; invoke(t61114, NM(40), SITE(38110), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r4 123653
Value f3890(double n3_34200, Value world_34182, Box* i_34194) { Globals& G = *now_; 
return ({ const Value t63701[] = {get(world_34182, NM(492), SITE(39381)), Value((4700.0 + n3_34200)), i_34194->v}; call(G.hash_268, undefined, t63701, uint32_t(3)); });
}
// scramble 124251
Value f3942(Value K2_34529, Value i_34530, Value T6_34531) { Globals& G = *now_; 
Value P15_34532 = ({ const Value t64507[] = {K2_34529, T6_34531}; call(G.at10_4012, undefined, t64507, uint32_t(2)); }); Value f3_34533 = ({ const Value t64508[] = {K2_34529}; call(G.near6_3171, undefined, t64508, uint32_t(1)); }); const Value t64509 = K2_34529; needObject(t64509); Value L5_34534 = get(t64509, NM(207), SITE(39803)); Value c2_34535 = get(t64509, NM(186), SITE(39804)); Value s2_34536 = get(i_34530, NM(492), SITE(39805)); const Value t64510 = T6_34531; needObject(t64510); Value r4_34537 = get(t64510, NM(61), SITE(39806));
(void)({ const Value t64511 = P15_34532; ({ const Value t64512[] = {Value((-24.0)), Value(0.0), Value(15.0), Value(36.0), ({ const Value t64513[] = {listed({Value(148.0), Value(152.0), Value(154.0)})}; call(f3_34533, undefined, t64513, uint32_t(1)); })}; invoke(t64511, NM(476), SITE(39807), t64512, uint32_t(5)); }); });
(void)({ const Value t64514[] = {K2_34529, P15_34532, Value((-23.4)), Value(4.0), Value(13.8), Value(31.0), Value(6.0), Value(9.0), s2_34536, made(SHAPE(618), {Value(0.8), Value(0.6)})}; call(G.panes4_3911, undefined, t64514, uint32_t(10)); });
(void)({ const Value t64515[] = {K2_34529, P15_34532, Value((-23.0)), Value(14.0), Value(13.0), Value(9.0), Value(0.0), s2_34536}; call(G.face4_4021, undefined, t64515, uint32_t(8)); });
(void)({ const Value t64516[] = {K2_34529, P15_34532, Value((-22.6)), Value(25.0), Value(5.0), Value(9.0), Value(1.0), add(s2_34536, Value(3.0))}; call(G.face4_4021, undefined, t64516, uint32_t(8)); });
{ double e_34543 = 0.0;
for (; (e_34543 < 4.0); (e_34543 = (e_34543 + 1.0))) {
(void)({ const Value t64518[] = {K2_34529, P15_34532, Value(((-16.4) + (e_34543 * 1.85))), Value(24.6), Value(1.6), Value(9.4), ({ const Value t64519[] = {get(G.WORD_3901, NM(226), SITE(39808)), ({ const Value t64520[] = {Value((20.0 + e_34543))}; call(r4_34537, undefined, t64520, uint32_t(1)); })}; call(G.pickOf3_3959, undefined, t64519, uint32_t(2)); }), ({ Value t64522 = G.BAND_3891; element(t64522, ({ const Value t64521[] = {add(s2_34536, Value(e_34543)), Value(8.0)}; call(G.mod2_3958, undefined, t64521, uint32_t(2)); })); }), made(SHAPE(636), {Value(1.0)})}; call(G.plate5_3910, undefined, t64518, uint32_t(9)); });
} }
(void)({ const Value t64523 = P15_34532; ({ const Value t64524[] = {Value(9.0), Value(0.0), Value(15.0), Value(30.0), ({ const Value t64525[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_34533, undefined, t64525, uint32_t(1)); })}; invoke(t64523, NM(476), SITE(39809), t64524, uint32_t(5)); }); });
(void)({ const Value t64526[] = {K2_34529, P15_34532, Value(9.6), Value(14.4), Value(13.8), Value(15.0), Value(6.0), Value(4.0), add(s2_34536, Value(9.0)), made(SHAPE(618), {Value(0.8), Value(0.6)})}; call(G.panes4_3911, undefined, t64526, uint32_t(10)); });
(void)({ const Value t64527[] = {K2_34529, P15_34532, Value(9.8), Value(5.4), Value(13.4), Value(8.0), Value(2.0), add(s2_34536, Value(6.0))}; call(G.face4_4021, undefined, t64527, uint32_t(8)); });
(void)({ const Value t64528[] = {K2_34529, P15_34532, Value(10.0), Value(30.4), Value(13.0), Value(3.2), ({ const Value t64529[] = {get(G.WORD_3901, NM(1762), SITE(39810)), ({ const Value t64530[] = {Value(3.0)}; call(r4_34537, undefined, t64530, uint32_t(1)); })}; call(G.pickOf3_3959, undefined, t64529, uint32_t(2)); }), ({ Value t64532 = G.BAND_3891; element(t64532, ({ const Value t64531[] = {add(s2_34536, Value(2.0)), Value(8.0)}; call(G.mod2_3958, undefined, t64531, uint32_t(2)); })); }), Value(object())}; call(G.plate5_3910, undefined, t64528, uint32_t(9)); });
Value g_34538 = ({ const Value t64533 = c2_34535; ({ const Value t64534[] = {({ const Value t64535 = P15_34532; ({ const Value t64536[] = {Value((-9.0))}; invoke(t64535, NM(477), SITE(39811), t64536, uint32_t(1)); }); }), Value(0.0), ({ const Value t64537 = P15_34532; ({ const Value t64538[] = {Value(9.0)}; invoke(t64537, NM(477), SITE(39812), t64538, uint32_t(1)); }); }), Value(0.0)}; invoke(t64533, NM(301), SITE(39813), t64534, uint32_t(4)); }); }); Value ga_34539 = ({ const Value t64539 = L5_34534; ({ const Value t64540[] = {listed({Value(96.0), Value(122.0), Value(142.0)})}; invoke(t64539, NM(193), SITE(39814), t64540, uint32_t(1)); }); }); Value hi_34540 = ({ const Value t64541 = K2_34529; ({ const Value t64542[] = {ga_34539, get(L5_34534, NM(579), SITE(39815)), Value(0.45)}; invoke(t64541, NM(556), SITE(39816), t64542, uint32_t(3)); }); });
(void)({ const Value t64543 = g_34538; ({ const Value t64544[] = {Value(0.0), ({ const Value t64545 = K2_34529; ({ const Value t64546[] = {({ const Value t64547 = K2_34529; ({ const Value t64548[] = {ga_34539, G.BLACK21_3887, Value(0.3)}; invoke(t64547, NM(556), SITE(39817), t64548, uint32_t(3)); }); })}; invoke(t64545, NM(555), SITE(39818), t64546, uint32_t(1)); }); })}; invoke(t64543, NM(45), SITE(39819), t64544, uint32_t(2)); }); });
(void)({ const Value t64549 = g_34538; ({ const Value t64550[] = {Value(0.36), ({ const Value t64551 = K2_34529; ({ const Value t64552[] = {hi_34540}; invoke(t64551, NM(555), SITE(39820), t64552, uint32_t(1)); }); })}; invoke(t64549, NM(45), SITE(39821), t64550, uint32_t(2)); }); });
(void)({ const Value t64553 = g_34538; ({ const Value t64554[] = {Value(1.0), ({ const Value t64555 = K2_34529; ({ const Value t64556[] = {({ const Value t64557 = K2_34529; ({ const Value t64558[] = {ga_34539, G.BLACK21_3887, Value(0.34)}; invoke(t64557, NM(556), SITE(39822), t64558, uint32_t(3)); }); })}; invoke(t64555, NM(555), SITE(39823), t64556, uint32_t(1)); }); })}; invoke(t64553, NM(45), SITE(39824), t64554, uint32_t(2)); }); });
(void)({ const Value t64559 = P15_34532; ({ const Value t64560[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(27.0), g_34538}; invoke(t64559, NM(476), SITE(39825), t64560, uint32_t(5)); }); });
{ double e_34544 = 1.0;
for (; (e_34544 < 9.0); (e_34544 = (e_34544 + 1.0))) {
(void)({ const Value t64562 = P15_34532; ({ const Value t64563[] = {Value((-9.0)), Value((e_34544 * 3.0)), Value(18.0), Value(0.3), ({ const Value t64564[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(f3_34533, undefined, t64564, uint32_t(1)); }), Value(false)}; invoke(t64562, NM(476), SITE(39826), t64563, uint32_t(6)); }); });
} }
if (less(({ const Value t64565[] = {K2_34529}; call(G.eve3_3904, undefined, t64565, uint32_t(1)); }), Value(0.03), 1)) {
{
{ double e_34545 = 0.0;
for (; (e_34545 < 8.0); (e_34545 = (e_34545 + 1.0))) {
if (((e_34545 < 3.0) || less(({ const Value t64567[] = {Value((30.0 + e_34545))}; call(r4_34537, undefined, t64567, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t64568 = P15_34532; ({ const Value t64569[] = {Value((-9.0)), Value(((e_34545 * 3.0) + 0.4)), Value(18.0), Value(2.4), ({ const Value t64570 = K2_34529; ({ const Value t64571[] = {({ const Value t64572 = K2_34529; ({ const Value t64573[] = {G.WARM25_3885, G.COOL5_3886, ({ const Value t64574[] = {Value((40.0 + e_34545))}; call(r4_34537, undefined, t64574, uint32_t(1)); })}; invoke(t64572, NM(556), SITE(39827), t64573, uint32_t(3)); }); }), Value((0.5 * num(({ const Value t64575[] = {K2_34529}; call(G.eve3_3904, undefined, t64575, uint32_t(1)); }))))}; invoke(t64570, NM(555), SITE(39828), t64571, uint32_t(2)); }); }), Value(false)}; invoke(t64568, NM(476), SITE(39829), t64569, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t64576[] = {K2_34529, P15_34532, Value((-6.2)), Value(18.6), Value(12.4), Value(3.0), ({ Value t64578 = listed({TX(2480), TX(2481), TX(2482)}); element(t64578, ({ const Value t64577[] = {s2_34536, Value(3.0)}; call(G.mod2_3958, undefined, t64577, uint32_t(2)); })); }), listed({Value(226.0), Value(60.0), Value(110.0)}), Value(object())}; call(G.plate5_3910, undefined, t64576, uint32_t(9)); });
(void)({ const Value t64579 = P15_34532; ({ const Value t64580[] = {Value((-8.4)), Value(0.1), Value(16.8), Value(2.6), ({ const Value t64581 = K2_34529; ({ const Value t64582[] = {({ const Value t64583 = K2_34529; ({ const Value t64584[] = {({ const Value t64585 = L5_34534; ({ const Value t64586[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t64585, NM(193), SITE(39830), t64586, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.3 + (0.65 * num(({ const Value t64587[] = {K2_34529}; call(G.eve3_3904, undefined, t64587, uint32_t(1)); })))))}; invoke(t64583, NM(556), SITE(39831), t64584, uint32_t(3)); }); })}; invoke(t64581, NM(555), SITE(39832), t64582, uint32_t(1)); }); })}; invoke(t64579, NM(476), SITE(39833), t64580, uint32_t(5)); }); });
(void)({ const Value t64588 = P15_34532; ({ const Value t64589[] = {Value((-24.6)), Value(0.0), Value(16.0), Value(3.4), ({ const Value t64590[] = {K2_34529, ({ Value t64592 = G.BAND_3891; element(t64592, ({ const Value t64591[] = {s2_34536, Value(8.0)}; call(G.mod2_3958, undefined, t64591, uint32_t(2)); })); }), Value(0.8)}; call(G.lit6_3906, undefined, t64590, uint32_t(3)); })}; invoke(t64588, NM(476), SITE(39834), t64589, uint32_t(5)); }); });
(void)({ const Value t64593 = P15_34532; ({ const Value t64594[] = {({ const Value t64595[] = {get(G.WORD_3901, NM(1073), SITE(39835)), ({ const Value t64596[] = {Value(4.0)}; call(r4_34537, undefined, t64596, uint32_t(1)); })}; call(G.pickOf3_3959, undefined, t64595, uint32_t(2)); }), Value((-16.6)), Value(1.3), Value(1.1), ({ const Value t64597 = K2_34529; ({ const Value t64598[] = {G.WHITE25_3884, Value(0.95)}; invoke(t64597, NM(555), SITE(39836), t64598, uint32_t(2)); }); })}; invoke(t64593, NM(39), SITE(39837), t64594, uint32_t(5)); }); });
(void)({ const Value t64599 = P15_34532; ({ const Value t64600[] = {Value(9.0), Value(0.0), Value(15.0), Value(3.6), ({ const Value t64601[] = {listed({Value(70.0), Value(76.0), Value(84.0)})}; call(f3_34533, undefined, t64601, uint32_t(1)); })}; invoke(t64599, NM(476), SITE(39838), t64600, uint32_t(5)); }); });
(void)({ const Value t64602 = P15_34532; ({ const Value t64603[] = {Value(9.5), Value(0.2), Value(14.0), Value(2.5), ({ const Value t64604 = K2_34529; ({ const Value t64605[] = {({ const Value t64606 = K2_34529; ({ const Value t64607[] = {({ const Value t64608 = L5_34534; ({ const Value t64609[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t64608, NM(193), SITE(39839), t64609, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.25 + (0.7 * num(({ const Value t64610[] = {K2_34529}; call(G.eve3_3904, undefined, t64610, uint32_t(1)); })))))}; invoke(t64606, NM(556), SITE(39840), t64607, uint32_t(3)); }); })}; invoke(t64604, NM(555), SITE(39841), t64605, uint32_t(1)); }); })}; invoke(t64602, NM(476), SITE(39842), t64603, uint32_t(5)); }); });
double y_34541 = (-1.05);
(void)({ const Value t64611 = P15_34532; ({ const Value t64612[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value(9.0), Value(0.0)}), listed({Value(10.4), Value((-1.5))}), listed({Value((-10.4)), Value((-1.5))})}), ({ const Value t64613[] = {listed({Value(74.0), Value(76.0), Value(80.0)})}; call(f3_34533, undefined, t64613, uint32_t(1)); }), Value(false)}; invoke(t64611, NM(562), SITE(39843), t64612, uint32_t(3)); }); });
{ double e_34546 = 0.0;
for (; (e_34546 < 11.0); (e_34546 = (e_34546 + 1.0))) {
{
double x_34547 = ((-8.2) + (e_34546 * 1.62));
(void)({ const Value t64615 = P15_34532; ({ const Value t64616[] = {listed({listed({Value(x_34547), Value((-0.16))}), listed({Value((x_34547 + 0.8)), Value((-0.16))}), listed({Value(((x_34547 + 0.8) + ((x_34547 + 0.8) * 0.12))), Value(y_34541)}), listed({Value((x_34547 + (x_34547 * 0.12))), Value(y_34541)})}), ({ const Value t64617[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(f3_34533, undefined, t64617, uint32_t(1)); }), Value(false)}; invoke(t64615, NM(562), SITE(39844), t64616, uint32_t(3)); }); });
}
} }
double walk6_34542 = Jmod(num(({ double t64619 = (num(get(K2_34529, NM(502), SITE(39845))) * 0.036); add(Value(t64619), ({ const Value t64618[] = {Value(5.0)}; call(r4_34537, undefined, t64618, uint32_t(1)); })); })), 1.0);
(void)({ const Value t64620[] = {K2_34529, Value((num(get(i_34530, NM(103), SITE(39846))) - 13.0)), Value((num(get(i_34530, NM(493), SITE(39847))) - 0.6)), Value(6.0), s2_34536, Value(7.0)}; call(G.crowd3_4014, undefined, t64620, uint32_t(6)); });
(void)({ const Value t64621[] = {K2_34529, add(get(i_34530, NM(103), SITE(39848)), Value(13.0)), Value((num(get(i_34530, NM(493), SITE(39849))) - 0.6)), Value(6.0), add(s2_34536, Value(1.0)), Value(7.0)}; call(G.crowd3_4014, undefined, t64621, uint32_t(6)); });
{ double e_34548 = 0.0;
for (; (e_34548 < 9.0); (e_34548 = (e_34548 + 1.0))) {
{
double d_34549 = (truthy(double(i32(e_34548) & i32(1.0))) ? 1.0 : (-1.0)); double u_34550 = (((walk6_34542 * 34.0) - 4.0) - (2.4 * num(({ const Value t64623[] = {s2_34536, Value(e_34548), Value(8.0)}; call(G.hash_268, undefined, t64623, uint32_t(3)); })))); Value a2_34551 = ({ const Value t64624[] = {Value(u_34550), Value(0.0), Value(26.0), Value(2.0)}; call(G.fadeAt_3954, undefined, t64624, uint32_t(4)); });
if (less(a2_34551, Value(0.02), 1)) {
{
Value g0_34552 = get(c2_34535, NM(30), SITE(39850));
(void)({ const double t64625 = (num(g0_34552) * num(a2_34551)); set(c2_34535, NM(30), Value(t64625), SITE(39851)); t64625; });
(void)({ const Value t64626 = K2_34529; ({ const Value t64627[] = {add(get(i_34530, NM(103), SITE(39852)), Value((d_34549 * (u_34550 - 13.0)))), Value(({ double t64628 = (num(get(i_34530, NM(493), SITE(39853))) - 0.3); (t64628 - (0.5 * Jmod(e_34548, 3.0))); })), ({ Obj* t64629 = object(4); copyInto(t64629, ({ const Value t64630 = K2_34529; ({ const Value t64631[] = {Value(({ double t64632 = (num(s2_34536) * 3.0); (t64632 + e_34548); }))}; invoke(t64630, NM(631), SITE(39854), t64631, uint32_t(1)); }); })); t64629->put(NM(370), Value(d_34549)); t64629->put(NM(496), Value(((u_34550 / 0.72) * M_PI))); t64629->put(NM(84), ((Jmod(e_34548, 4.0) == 1.0) ? TX(511) : ({ 0.0; undefined; }))); Value{t64629}; })}; invoke(t64626, NM(505), SITE(39855), t64627, uint32_t(3)); }); });
(void)({ const Value t64633 = g0_34552; set(c2_34535, NM(30), t64633, SITE(39856)); t64633; });
}
}
}
} }
(void)f3943(K2_34529, P15_34532, (-10.6), 0.0, s2_34536);
(void)f3943(K2_34529, P15_34532, 10.6, 1.0, s2_34536);
return undefined;
}
Value w3942(const Call& c) { (void)c;  return Value(f3942(c[0], c[1], c[2])); }
// gamehall 124507
Value f3963(Value K2_34716, Value i_34717, Value T6_34718) { Globals& G = *now_; 
Value P15_34719 = ({ const Value t65107[] = {K2_34716, T6_34718}; call(G.at10_4012, undefined, t65107, uint32_t(2)); }); const Value t65108 = K2_34716; needObject(t65108); Value L5_34720 = get(t65108, NM(207), SITE(40055)); Value f3_34721 = ({ const Value t65109[] = {K2_34716}; call(G.near6_3171, undefined, t65109, uint32_t(1)); }); Value s2_34722 = get(i_34717, NM(492), SITE(40056)); Value q2_34723 = ({ Value t65111 = G.BAND_3891; element(t65111, ({ const Value t65110[] = {s2_34722, Value(7.0)}; call(G.mod2_3958, undefined, t65110, uint32_t(2)); })); }); Value q22_34724 = ({ Value t65113 = G.BAND_3891; element(t65113, ({ const Value t65112[] = {add(s2_34722, Value(3.0)), Value(7.0)}; call(G.mod2_3958, undefined, t65112, uint32_t(2)); })); });
(void)({ const Value t65114 = P15_34719; ({ const Value t65115[] = {Value((-19.0)), Value(0.0), Value(38.0), Value(11.0), ({ const Value t65116[] = {listed({Value(214.0), Value(212.0), Value(206.0)})}; call(f3_34721, undefined, t65116, uint32_t(1)); })}; invoke(t65114, NM(476), SITE(40057), t65115, uint32_t(5)); }); });
(void)({ const Value t65117 = P15_34719; ({ const Value t65118[] = {Value((-19.0)), Value(7.4), Value(38.0), Value(3.6), ({ const Value t65119[] = {K2_34716, q2_34723, Value(0.9)}; call(G.lit6_3906, undefined, t65119, uint32_t(3)); })}; invoke(t65117, NM(476), SITE(40058), t65118, uint32_t(5)); }); });
(void)({ const Value t65120 = P15_34719; ({ const Value t65121[] = {TX(2523), Value((-7.0)), Value(8.1), Value(2.2), ({ const Value t65122 = K2_34716; ({ const Value t65123[] = {G.WHITE25_3884, Value(0.97)}; invoke(t65122, NM(555), SITE(40059), t65123, uint32_t(2)); }); })}; invoke(t65120, NM(39), SITE(40060), t65121, uint32_t(5)); }); });
(void)({ const Value t65124 = P15_34719; ({ const Value t65125[] = {({ Value t65127 = listed({TX(2482), TX(2524), TX(2525)}); element(t65127, ({ const Value t65126[] = {s2_34722, Value(3.0)}; call(G.mod2_3958, undefined, t65126, uint32_t(2)); })); }), Value(9.4), Value(8.1), Value(2.2), ({ const Value t65128 = K2_34716; ({ const Value t65129[] = {listed({Value(255.0), Value(236.0), Value(150.0)}), Value(0.97)}; invoke(t65128, NM(555), SITE(40061), t65129, uint32_t(2)); }); })}; invoke(t65124, NM(39), SITE(40062), t65125, uint32_t(5)); }); });
(void)({ const Value t65130 = P15_34719; ({ const Value t65131[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(4.0), ({ const Value t65132 = K2_34716; ({ const Value t65133[] = {({ const Value t65134 = K2_34716; ({ const Value t65135[] = {({ const Value t65136 = L5_34720; ({ const Value t65137[] = {listed({Value(90.0), Value(96.0), Value(110.0)})}; invoke(t65136, NM(193), SITE(40063), t65137, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(210.0)}), Value((0.3 + (0.65 * num(({ const Value t65138[] = {K2_34716}; call(G.eve3_3904, undefined, t65138, uint32_t(1)); })))))}; invoke(t65134, NM(556), SITE(40064), t65135, uint32_t(3)); }); })}; invoke(t65132, NM(555), SITE(40065), t65133, uint32_t(1)); }); })}; invoke(t65130, NM(476), SITE(40066), t65131, uint32_t(5)); }); });
(void)({ const Value t65139 = P15_34719; ({ const Value t65140[] = {Value((-8.0)), Value(4.0), Value(16.0), Value(3.0), ({ const Value t65141[] = {K2_34716, q22_34724, Value(0.7)}; call(G.lit6_3906, undefined, t65141, uint32_t(3)); })}; invoke(t65139, NM(476), SITE(40067), t65140, uint32_t(5)); }); });
Value l_34725 = Value(array());
{ double e_34727 = 0.0;
for (; (e_34727 <= 26.0); (e_34727 = (e_34727 + 1.0))) {
(void)({ const Value t65143 = l_34725; ({ const Value t65144[] = {listed({Value(((-19.0) + ((e_34727 * 38.0) / 26.0))), Value(11.2)})}; invoke(t65143, NM(2), SITE(40068), t65144, uint32_t(1)); }); });
} }
(void)({ const Value t65145[] = {K2_34716, P15_34719, l_34725, listed({Value(255.0), Value(214.0), Value(120.0)}), Value((0.2 + (0.8 * num(({ const Value t65146[] = {K2_34716}; call(G.eve3_3904, undefined, t65146, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_3234, undefined, t65145, uint32_t(6)); });
Value l2_34726 = Value(array());
{ double e_34728 = 0.0;
for (; (e_34728 <= 14.0); (e_34728 = (e_34728 + 1.0))) {
(void)({ const Value t65148 = l2_34726; ({ const Value t65149[] = {listed({Value(((-8.0) + ((e_34728 * 16.0) / 14.0))), Value(7.0)})}; invoke(t65148, NM(2), SITE(40069), t65149, uint32_t(1)); }); });
} }
(void)({ const Value t65150[] = {K2_34716, P15_34719, l2_34726, listed({Value(255.0), Value(110.0), Value(170.0)}), Value((0.2 + (0.8 * num(({ const Value t65151[] = {K2_34716}; call(G.eve3_3904, undefined, t65151, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_3234, undefined, t65150, uint32_t(6)); });
(void)({ const Value t65152[] = {K2_34716, P15_34719, Value(23.0), Value(9.0), Value(4.6), Value(6.0), null, q2_34723}; call(G.pole2_4018, undefined, t65152, uint32_t(8)); });
(void)({ const Value t65153[] = {K2_34716, P15_34719, Value(20.9), Value(12.0), Value(4.2), Value(2.6), TX(304), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(646), {listed({Value(40.0), Value(90.0), Value(180.0)})})}; call(G.plate5_3910, undefined, t65153, uint32_t(9)); });
(void)({ const Value t65154[] = {K2_34716, P15_34719, Value(20.9), Value(9.3), Value(4.2), Value(2.2), TX(2526), q22_34724}; call(G.plate5_3910, undefined, t65154, uint32_t(8)); });
{ double e_34729 = 0.0;
for (; (e_34729 < 5.0); (e_34729 = (e_34729 + 1.0))) {
if (less(({ const Value t65156 = T6_34718; ({ const Value t65157[] = {Value((10.0 + e_34729))}; invoke(t65156, NM(61), SITE(40070), t65157, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t65158[] = {K2_34716, Value(({ double t65159 = (num(get(i_34717, NM(103), SITE(40071))) - 15.0); (t65159 + (e_34729 * 6.4)); })), Value((num(get(i_34717, NM(493), SITE(40072))) - 4.0)), ({ Value t65161 = listed({TX(2437), TX(2438), TX(139), TX(2440), TX(137)}); element(t65161, ({ const Value t65160[] = {add(s2_34722, Value((e_34729 * 3.0))), Value(5.0)}; call(G.mod2_3958, undefined, t65160, uint32_t(2)); })); }), Value((truthy(double(i32(e_34729) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_34722, Value(e_34729))}; call(G.park3_4015, undefined, t65158, uint32_t(6)); });
}
} }
return undefined;
}
Value w3963(const Call& c) { (void)c;  return Value(f3963(c[0], c[1], c[2])); }
// function 124832
Value w3989(const Call& c) { (void)c;   const double h4_34951 = num(c.fn->held_()[0]); const Value w_34954 = c.fn->held_()[1]; const Value K2_34948 = c.fn->held_()[2]; const Value s2_34952 = c.fn->held_()[3]; const double a2_34950 = num(c.fn->held_()[4]); const Value P15_34949 = c.fn->held_()[5]; const Value f3_34953 = c.fn->held_()[6];  const Value t65916 = listOf(c[0]); Value q2_34957 = element(t65916, 0.0); Value L__34958 = element(t65916, 1.0); Value e_34959 = c[1]; 
double y_34960 = ((h4_34951 - 0.9) - (num(e_34959) * 1.5)); double d_34961 = ((1.0 - num(w_34954)) * 0.9); Value up6_34964 = Value(array()); Value lo_34965 = Value(array());
{ double i_34968 = 0.0;
for (; (i_34968 <= 6.0); (i_34968 = (i_34968 + 1.0))) {
{
double u_34969 = (i_34968 / 6.0); double k_34970 = ((0.46 * (1.0 - (0.55 * u_34969))) * (0.8 + (0.2 * num(w_34954))));
(void)({ const Value t65918 = up6_34964; ({ const Value t65919[] = {listed({Value(f3991(u_34969, a2_34950, L__34958, w_34954)), Value(((y_34960 + f3990(u_34969, K2_34948, e_34959, s2_34952, d_34961, L__34958)) + k_34970))})}; invoke(t65918, NM(2), SITE(40470), t65919, uint32_t(1)); }); });
(void)({ const Value t65920 = lo_34965; ({ const Value t65921[] = {listed({Value(f3991(u_34969, a2_34950, L__34958, w_34954)), Value(((y_34960 + f3990(u_34969, K2_34948, e_34959, s2_34952, d_34961, L__34958)) - k_34970))})}; invoke(t65920, NM(2), SITE(40471), t65921, uint32_t(1)); }); });
}
} }
(void)({ const Value t65922 = P15_34949; ({ const Value t65923[] = {({ Arr* t65924 = array(5); spread(t65924, up6_34964); t65924->push(listed({Value(f3991(1.12, a2_34950, L__34958, w_34954)), Value(((y_34960 + f3990(1.0, K2_34948, e_34959, s2_34952, d_34961, L__34958)) + 0.42))})); t65924->push(listed({Value(f3991(1.05, a2_34950, L__34958, w_34954)), Value((y_34960 + f3990(1.0, K2_34948, e_34959, s2_34952, d_34961, L__34958)))})); t65924->push(listed({Value(f3991(1.12, a2_34950, L__34958, w_34954)), Value(((y_34960 + f3990(1.0, K2_34948, e_34959, s2_34952, d_34961, L__34958)) - 0.42))})); spread(t65924, ({ const Value t65925 = lo_34965; invoke(t65925, NM(59), SITE(40472), nullptr, uint32_t(0)); })); Value{t65924}; }), ({ const Value t65926[] = {q2_34957}; call(f3_34953, undefined, t65926, uint32_t(1)); })}; invoke(t65922, NM(562), SITE(40473), t65923, uint32_t(2)); }); });
(void)({ const Value t65927 = P15_34949; ({ const Value t65928[] = {Value(f3991(0.12, a2_34950, L__34958, w_34954)), Value(((y_34960 + f3990(0.12, K2_34948, e_34959, s2_34952, d_34961, L__34958)) + 0.08)), Value(0.15), ({ const Value t65929[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_34953, undefined, t65929, uint32_t(1)); }), Value(false)}; invoke(t65927, NM(349), SITE(40474), t65928, uint32_t(5)); }); });
if (less(get(P15_34949, NM(302), SITE(40475)), Value(4.0), 1)) {
(void)({ const Value t65930 = P15_34949; ({ const Value t65931[] = {({ const Value t65932 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t65933[] = {Value(function(w3992, "", 1, {Value(y_34960), Value(a2_34950), L__34958, w_34954, K2_34948, e_34959, s2_34952, Value(d_34961)}, 2))}; invoke(t65932, NM(16), SITE(40476), t65933, uint32_t(1)); }); }), ({ const Value t65934[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(f3_34953, undefined, t65934, uint32_t(1)); }), Value(0.8)}; invoke(t65930, NM(210), SITE(40477), t65931, uint32_t(3)); }); });
}
return undefined;
}
// damp 129838
Value f4178(Value e_36220, Value o_36195, Value sc_36191) { Globals& G = *now_; 
return ({ const Value t68098[] = {(truthy(get(o_36195, NM(48), SITE(42002))) ? ({ const Value t68099 = sc_36191; ({ const Value t68100[] = {listed({Value(204.0), Value(192.0), Value(172.0)})}; invoke(t68099, NM(584), SITE(41998), t68100, uint32_t(1)); }); }) : ({ const Value t68101 = sc_36191; ({ const Value t68102[] = {({ const Value t68103[] = {get(get(e_36220, NM(1195), SITE(41999)), NM(186), SITE(42000)), listed({Value(96.0), Value(88.0), Value(70.0)}), Value(0.5)}; call(G.mixc7_4190, undefined, t68103, uint32_t(3)); }), Value(0.4)}; invoke(t68101, NM(584), SITE(42001), t68102, uint32_t(2)); }); })), get(get(e_36220, NM(1195), SITE(42003)), NM(259), SITE(42004))}; call(G.dim5_4191, undefined, t68098, uint32_t(2)); });
}
Value w4178(const Call& c) { (void)c; const Value o_36195 = c.fn->held_()[0]; const Value sc_36191 = c.fn->held_()[1]; return Value(f4178(c[0], o_36195, sc_36191)); }
// function 129845
Value w4184(const Call& c) { (void)c;   const Value o_36195 = c.fn->held_()[0];   
return get(o_36195, NM(724), SITE(42016));
}
// face7 130945
Value f4324(Value d0_37383, Value d1_37384, Value c2_37385, double z_37386, Value S44_37346, double mid6_37354, Value p_37379, Value q2_37380, Value L5_37344, Value a2_37347, Value m3_37349, Value k_37381) { Globals& G = *now_; if (missing(z_37386)) z_37386 = 0.0; 
Value u_37388 = f4325(p_37379, S44_37346, z_37386, mid6_37354); Value w_37389 = f4325(q2_37380, S44_37346, z_37386, mid6_37354);
(void)({ const Value t69979 = L5_37344; ({ const Value t69980[] = {({ const Value t69981[] = {add(m3_37349, element(w_37389, 0.0)), element(w_37389, 1.0), add(({ const Value t69982 = S44_37346; ({ const Value t69983[] = {element(q2_37380, 1.0)}; invoke(t69982, NM(140), SITE(43280), t69983, uint32_t(1)); }); }), d0_37383)}; call(a2_37347, undefined, t69981, uint32_t(3)); }), ({ const Value t69984[] = {add(m3_37349, element(u_37388, 0.0)), element(u_37388, 1.0), add(({ const Value t69985 = S44_37346; ({ const Value t69986[] = {element(p_37379, 1.0)}; invoke(t69985, NM(140), SITE(43281), t69986, uint32_t(1)); }); }), d0_37383)}; call(a2_37347, undefined, t69984, uint32_t(3)); }), ({ const Value t69987[] = {add(m3_37349, element(u_37388, 0.0)), element(u_37388, 1.0), add(({ const Value t69988 = S44_37346; ({ const Value t69989[] = {element(p_37379, 1.0)}; invoke(t69988, NM(140), SITE(43282), t69989, uint32_t(1)); }); }), d1_37384)}; call(a2_37347, undefined, t69987, uint32_t(3)); }), ({ const Value t69990[] = {add(m3_37349, element(w_37389, 0.0)), element(w_37389, 1.0), add(({ const Value t69991 = S44_37346; ({ const Value t69992[] = {element(q2_37380, 1.0)}; invoke(t69991, NM(140), SITE(43283), t69992, uint32_t(1)); }); }), d1_37384)}; call(a2_37347, undefined, t69990, uint32_t(3)); }), ({ const Value t69993[] = {c2_37385, k_37381}; call(G.dim6_4271, undefined, t69993, uint32_t(2)); }), Value(3.0)}; invoke(t69979, NM(1749), SITE(43284), t69980, uint32_t(6)); }); });
return undefined;
}
// g 130946
Value f4325(Value v_37390, Value S44_37346, double z_37386, double mid6_37354) { 
return listed({({ Value t69996 = element(v_37390, 0.0); add(t69996, Value((({ Value t69995 = element(v_37390, 0.0); less(t69995, Value((num(({ Value t69994 = get(S44_37346, NM(60), SITE(43285)); add(t69994, get(S44_37346, NM(129), SITE(43286))); })) / 2.0)), 1); }) ? z_37386 : (-z_37386)))); }), ({ Value t69997 = element(v_37390, 1.0); add(t69997, Value((less(element(v_37390, 1.0), Value(mid6_37354), 1) ? z_37386 : (-z_37386)))); })});
}
// function 132120
Value w4405(const Call& c) { (void)c;     Value u_38059 = c[0]; 
return u_38059;
}
// P15 135148
Value f4539(Value q2_39105, double x_39106, double y_39107, Value at19_39088, Value p_39087) { 
return ({ const Value t72537[] = {q2_39105, Value(x_39106), add(get(p_39087, NM(542), SITE(44463)), Value(y_39107))}; call(at19_39088, undefined, t72537, uint32_t(3)); });
}
// function 137432
Value w4596(const Call& c) { (void)c;     Value s2_39568 = c[0]; 
return Value(((equal(get(s2_39568, NM(1869), SITE(45507)), TX(500)) || equal(get(s2_39568, NM(1869), SITE(45508)), TX(1987))) || equal(get(s2_39568, NM(1869), SITE(45509)), TX(2299))));
}
// function 137682
Value w4642(const Call& c) { (void)c;     Value v_39785 = c[0]; 
return Value((Jround((num(v_39785) * 20.0)) / 20.0));
}
// function 137874
Value w4684(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_39633 = c.fn->held_()[0]; const Value c1_39634 = c.fn->held_()[1];  Value v_40012 = c[0]; 
return ({ const Value t74273[] = {v_40012, c0_39633, c1_39634}; call(G.clamp4_264, undefined, t74273, uint32_t(3)); });
}
// U2 138421
double f4768(Value x_40520, Value c2_40506) { 
return ({ double t75053 = (num(x_40520) - num(get(c2_40506, NM(321), SITE(46664)))); (t75053 / ({ Value t75052 = get(c2_40506, NM(322), SITE(46665)); (num(t75052) - num(get(c2_40506, NM(321), SITE(46666)))); })); });
}
// at 139511
Value w4827(const Call& c) { (void)c; Value self = c.self;  const Value w_40827 = c.fn->held_()[0]; const Value height_40834 = c.fn->held_()[1]; const Value a0_40832 = c.fn->held_()[2]; const Value H0_40831 = c.fn->held_()[3]; const Value m3_40828 = c.fn->held_()[4];  Value s2_40845 = c[0]; Value t_40846 = c[1]; 
Value q2_40847 = ({ Obj* t75816 = object(13); copyInto(t75816, ({ const Value t75817 = w_40827; ({ const Value t75818[] = {s2_40845, t_40846}; invoke(t75817, NM(81), SITE(47204), t75818, uint32_t(2)); }); })); t75816->put(NM(42), f4816(s2_40845, H0_40831, w_40827, m3_40828)); t75816->put(NM(674), Value(0.0)); t75816->put(NM(708), Value(0.0)); t75816->put(NM(747), Value(0.0)); t75816->put(NM(694), a0_40832); t75816->put(NM(695), TX(621)); t75816->put(NM(749), TX(43)); t75816->put(NM(93), TX(52)); t75816->put(NM(92), Value(0.1)); t75816->put(NM(720), null); t75816->put(NM(751), null); t75816->put(NM(487), null); Value{t75816}; });
if (truthy(({ const Value t75819 = global(NM(50), SITE(47205)); ({ const Value t75820[] = {self, TX(2680)}; invoke(t75819, NM(1903), SITE(47206), t75820, uint32_t(2)); }); }))) {
(void)({ const Value t75821 = self; ({ const Value t75822[] = {q2_40847, s2_40845, t_40846}; invoke(t75821, NM(756), SITE(47207), t75822, uint32_t(3)); }); });
}
return q2_40847;
}
// sideOf 144011
Value f5043(Value o_42303) { Globals& G = *now_; 
if (({ Value t77956 = get(o_42303, NM(1510), SITE(48412)); !equal(t77956, ({ 0.0; undefined; })); })) {
{
Value A3_42316 = ({ Value t77957 = G.ART2_708; element(t77957, get(o_42303, NM(1510), SITE(48413))); });
return made(SHAPE(742), {Value(true), (truthy(({ const bool t77960 = !truthy(get(o_42303, NM(172), SITE(48416))); !t77960 ? Value(t77960) : ({ Value t77959 = G.SITS_650; element(t77959, get(o_42303, NM(1510), SITE(48417))); }); })) ? made(SHAPE(743), {get(o_42303, NM(1510), SITE(48414)), ({ Value t77958 = G.SITS_650; element(t77958, get(o_42303, NM(1510), SITE(48415))); })}) : null), (truthy(({ const Value t77963 = get(A3_42316, NM(361), SITE(48426)); !truthy(t77963) ? t77963 : Value(!truthy(get(o_42303, NM(172), SITE(48427)))); })) ? listed({made(SHAPE(744), {get(A3_42316, NM(361), SITE(48418)), ({ Obj* t77961 = object(7); copyInto(t77961, G.LEATHERS_727); t77961->put(NM(406), (truthy(get(A3_42316, NM(1523), SITE(48419))) ? TX(2689) : TX(2690))); t77961->put(NM(407), (truthy(get(A3_42316, NM(1523), SITE(48420))) ? TX(2691) : TX(2692))); t77961->put(NM(281), ({ const Value t77962 = get(A3_42316, NM(297), SITE(48421)); truthy(t77962) ? t77962 : (truthy(get(A3_42316, NM(1523), SITE(48423))) ? TX(355) : get(A3_42316, NM(1944), SITE(48422))); })); t77961->put(NM(198), TX(2693)); t77961->put(NM(284), TX(354)); t77961->put(NM(239), TX(376)); Value{t77961}; }), Value((truthy(get(A3_42316, NM(1523), SITE(48424))) ? 1.0 : 2.0)), Value(!!truthy(get(A3_42316, NM(298), SITE(48425))))})}) : null), Value((num(get(A3_42316, NM(394), SITE(48428))) * 100.0)), Value((({ Value t77964 = get(A3_42316, NM(166), SITE(48429)); (num(t77964) - num(get(A3_42316, NM(394), SITE(48430)))); }) * 100.0)), ({ const Value t77965 = get(A3_42316, NM(236), SITE(48431)); ({ const Value t77966[] = {Value(function(w5044, "", 1, {A3_42316}, 2))}; invoke(t77965, NM(16), SITE(48432), t77966, uint32_t(1)); }); }), get(A3_42316, NM(137), SITE(48433)), (truthy(get(A3_42316, NM(363), SITE(48444))) ? made(SHAPE(745), {get(A3_42316, NM(363), SITE(48434)), Value(!!truthy(get(o_42303, NM(172), SITE(48435)))), ({ const Value t77967 = Value(function(w5045, "", 1, {A3_42316}, 2)); ({ const Value t77968[] = {({ Obj* t77969 = object(2); copyInto(t77969, G.DRIVES_730); copyInto(t77969, (truthy(({ const Value t77971 = get(o_42303, NM(680), SITE(48439)); truthy(t77971) ? t77971 : get(A3_42316, NM(281), SITE(48440)); })) ? ({ const Value t77970[] = {get(o_42303, NM(1510), SITE(48436)), get(get(o_42303, NM(193), SITE(48437)), NM(186), SITE(48438))}; call(G.racer_729, undefined, t77970, uint32_t(2)); }) : Value(object()))); Value{t77969}; })}; call(t77967, undefined, t77968, uint32_t(1)); }); }), Value((truthy(({ const Value t77972 = get(A3_42316, NM(281), SITE(48441)); truthy(t77972) ? t77972 : get(o_42303, NM(680), SITE(48442)); })) ? 2.0 : 0.0)), Value(!!truthy(get(A3_42316, NM(298), SITE(48443))))}) : null), Value(function(w5046, "wing", 1, {A3_42316}, 2)), Value(function(w5047, "draw", 2, {o_42303, A3_42316}, 2))});
}
}
if (({ Value t77973 = get(o_42303, NM(1945), SITE(48445)); !equal(t77973, ({ 0.0; undefined; })); })) {
{
Value K3_42323 = ({ Value t77974 = get(o_42303, NM(83), SITE(48446)); f852(t77974, get(o_42303, NM(148), SITE(48447))); }); Value p2_42324 = ({ Value t77975 = get(K3_42323, NM(798), SITE(48448)); element(t77975, get(o_42303, NM(1945), SITE(48449))); }); double tail4_42325 = (truthy(get(o_42303, NM(1945), SITE(48453))) ? 0.0 : ({ Value t77977 = get(p2_42324, NM(158), SITE(48450)); (num(t77977) - ({ Value t77976 = get(K3_42323, NM(58), SITE(48451)); (num(t77976) - (num(get(K3_42323, NM(85), SITE(48452))) / 2.0)); })); })); Value all6_42326 = f5043(({ Obj* t77978 = object(3); copyInto(t77978, o_42303); t77978->put(NM(1945), ({ 0.0; undefined; })); t77978->put(NM(171), ({ Obj* t77979 = object(2); copyInto(t77979, get(o_42303, NM(171), SITE(48454))); t77979->put(NM(382), get(o_42303, NM(1945), SITE(48455))); Value{t77979}; })); Value{t77978}; }));
return made(SHAPE(746), {Value((({ Value t77980 = get(p2_42324, NM(166), SITE(48456)); (num(t77980) - num(get(p2_42324, NM(158), SITE(48457)))); }) * 100.0)), Value((num(get(p2_42324, NM(227), SITE(48458))) * 100.0)), Value(true), (truthy(get(o_42303, NM(1945), SITE(48460))) ? null : get(all6_42326, NM(426), SITE(48459))), ({ const Value t77981 = get(p2_42324, NM(4), SITE(48461)); ({ const Value t77982[] = {Value(function(w5049, "", 1, {p2_42324}, 2))}; invoke(t77981, NM(16), SITE(48462), t77982, uint32_t(1)); }); }), Value(function(w5050, "draw", 2, {Value(tail4_42325), all6_42326}, 2))});
}
}
Value K2_42304 = ({ Value t77983 = get(o_42303, NM(83), SITE(48463)); f852(t77983, get(o_42303, NM(148), SITE(48464))); }); double len3_42305 = (num(get(K2_42304, NM(85), SITE(48465))) * 100.0); double back6_42306 = ((num(get(K2_42304, NM(58), SITE(48466))) * 100.0) - (len3_42305 / 2.0)); Value axles_42307 = ({ const Value t77984 = get(K2_42304, NM(798), SITE(48467)); ({ const Value t77985[] = {Value(function(w5051, "", 2, {K2_42304, Value(back6_42306)}, 2))}; invoke(t77984, NM(206), SITE(48468), t77985, uint32_t(1)); }); });
Value p_42309 = ({ const Value t77986 = get(o_42303, NM(373), SITE(48469)); truthy(t77986) ? t77986 : TX(2049); });
Value wear5_42310 = ({ const Value t77992 = ({ Value t77988; t77988 = ({ const Value t77989 = get(o_42303, NM(171), SITE(48470)); if (t77989.none()) goto L77987; get(t77989, NM(504), SITE(48471)); }); L77987: t77988; }); truthy(t77992) ? t77992 : ({ Value t77991 = made(SHAPE(747), {made(SHAPE(748), {p_42309, TX(2694), TX(2695)}), made(SHAPE(749), {TX(2696), TX(2696), p_42309}), made(SHAPE(749), {TX(2696), TX(2696), TX(2697)}), made(SHAPE(750), {({ const Value t77990 = get(o_42303, NM(1949), SITE(48472)); truthy(t77990) ? t77990 : p_42309; }), TX(2698), TX(2699), TX(2700)})}); element(t77991, get(o_42303, NM(83), SITE(48473))); }); });
Value n3_42311 = ({ const Value t77994 = ({ Arr* t77993 = array(1); spread(t77993, p_42309); Value{t77993}; }); ({ const Value t77995[] = {Value(function(w5055, "", 2, {}, 2)), Value(0.0)}; invoke(t77994, NM(132), SITE(48474), t77995, uint32_t(2)); }); }); Value coat3_42312 = ({ Value t77996 = listed({TX(2701), TX(2702), TX(2703), TX(2704), TX(2705)}); element(t77996, Jmod(num(n3_42311), 5.0)); }); Value sits2_42313 = (equal(get(o_42303, NM(83), SITE(48477)), TX(265)) ? made(SHAPE(751), {({ const Value t77997[] = {Value((-0.18)), Value(1.0)}; call(G.steers_1559, undefined, t77997, uint32_t(2)); }), Value(!!truthy(({ Value t77999; t77999 = ({ const Value t78000 = get(o_42303, NM(171), SITE(48475)); if (t78000.none()) goto L77998; get(t78000, NM(172), SITE(48476)); }); L77998: t77999; }))), Value(0.0), made(SHAPE(752), {coat3_42312, TX(2706), TX(2706), TX(2706), (truthy(Jmod(num(n3_42311), 3.0)) ? TX(2706) : TX(678)), ({ Value t78001 = listed({TX(2707), TX(2708), TX(2709)}); element(t78001, Jmod(num(n3_42311), 3.0)); })})}) : null); Value riders_42314 = ({ const Value t78011 = ({ const bool t78010 = !truthy(({ Value t78003; t78003 = ({ const Value t78004 = get(o_42303, NM(171), SITE(48478)); if (t78004.none()) goto L78002; get(t78004, NM(172), SITE(48479)); }); L78002: t78003; })); !t78010 ? Value(t78010) : ({ Value t78006; t78006 = ({ const Value t78008 = ({ const Value t78007[] = {get(o_42303, NM(83), SITE(48480)), get(o_42303, NM(148), SITE(48481))}; call(G.company_1565, undefined, t78007, uint32_t(2)); }); if (t78008.none()) goto L78005; ({ const Value t78009[] = {Value(function(w5056, "", 1, {n3_42311, o_42303}, 2))}; invoke(t78008, NM(16), SITE(48482), t78009, uint32_t(1)); }); }); L78005: t78006; }); }); truthy(t78011) ? t78011 : null; });
Value who3_42315 = ({ const bool t78016 = (!truthy(({ Value t78013; t78013 = ({ const Value t78014 = get(o_42303, NM(171), SITE(48483)); if (t78014.none()) goto L78012; get(t78014, NM(172), SITE(48484)); }); L78012: t78013; })) && !truthy(get(o_42303, NM(1945), SITE(48485)))); !t78016 ? Value(t78016) : ({ const Value t78015[] = {element(get(K2_42304, NM(798), SITE(48486)), 0.0), get(o_42303, NM(83), SITE(48487))}; call(G.sitter_1600, undefined, t78015, uint32_t(2)); }); });
return made(SHAPE(753), {Value(len3_42305), axles_42307, sits2_42313, riders_42314, (truthy(({ Value t78022; t78022 = ({ const Value t78023 = who3_42315; if (t78023.none()) goto L78021; get(t78023, NM(846), SITE(48490)); }); L78021: t78022; })) ? ({ Obj* t78017 = object(2); copyInto(t78017, who3_42315); t78017->put(NM(271), ({ Value t78019; t78019 = ({ const Value t78020 = get(o_42303, NM(171), SITE(48488)); if (t78020.none()) goto L78018; get(t78020, NM(1512), SITE(48489)); }); L78018: t78019; })); Value{t78017}; }) : null), Value(back6_42306), Value((num(get(K2_42304, NM(227), SITE(48491))) * 100.0)), get(element(get(K2_42304, NM(798), SITE(48492)), 0.0), NM(162), SITE(48493)), Value(function(w5057, "draw", 2, {o_42303, sits2_42313, riders_42314, wear5_42310, p_42309, K2_42304}, 2))});
}
// draw 144014
Value w5047(const Call& c) { Globals& G = *now_; (void)c;   const Value o_42303 = c.fn->held_()[0]; const Value A3_42316 = c.fn->held_()[1];  Value c2_42320 = c[0]; Value k_42321 = c[1]; 
(void)({ const Value t78029 = c2_42320; invoke(t78029, NM(35), SITE(48511), nullptr, uint32_t(0)); });
(void)({ Value t78031 = get(o_42303, NM(1510), SITE(48512)); double t78032 = (((-num(get(A3_42316, NM(394), SITE(48513)))) * 100.0) * num(k_42321)); double t78033 = (100.0 * num(k_42321)); f301(c2_42320, t78031, Value(t78032), Value(0.0), Value(t78033), made(SHAPE(756), {Value(1.0), get(o_42303, NM(193), SITE(48514)), Value(function(w5048, "tone", 1, {}, 2)), TX(740), Value(false), Value(true), Value(!truthy(get(o_42303, NM(172), SITE(48515)))), (equal(get(o_42303, NM(1510), SITE(48516)), Value(18.0)) ? listed({Value(0.0), Value(1.0)}) : ({ 0.0; undefined; })), (truthy(get(o_42303, NM(680), SITE(48520))) ? ({ const Value t78030[] = {get(o_42303, NM(1510), SITE(48517)), get(get(o_42303, NM(193), SITE(48518)), NM(186), SITE(48519))}; call(G.racer_729, undefined, t78030, uint32_t(2)); }) : ({ 0.0; undefined; })), Value(2.0)})); });
(void)({ const Value t78034 = c2_42320; invoke(t78034, NM(40), SITE(48521), nullptr, uint32_t(0)); });
return undefined;
}
// function 144101
Value w5074(const Call& c) { (void)c;     Value p_42409 = c[0]; 
return ({ const Value t78150 = ({ const Value t78148 = p_42409; ({ const Value t78149[] = {Value(function(w5075, "", 1, {}, 2))}; invoke(t78148, NM(16), SITE(48577), t78149, uint32_t(1)); }); }); ({ const Value t78151[] = {TX(1)}; invoke(t78150, NM(17), SITE(48578), t78151, uint32_t(1)); }); });
}
// function 144468
Value w5127(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42415 = c.fn->held_()[0]; const Value len3_42430 = c.fn->held_()[1];  Value a2_42769 = c[0]; 
return Value(less(({ const Value t79325[] = {get(E2_42415, NM(142), SITE(49250)), Value((num(get(a2_42769, NM(7), SITE(49251))) / num(len3_42430)))}; call(G.line6_4752, undefined, t79325, uint32_t(2)); }), Value(0.8), 0));
}
// of4 144599
Value f5166(Value l_42901, Value base11_42675) { 
return Value(function(w5167, "", 1, {base11_42675, l_42901}, 2));
}
// four4 144832
Value f5208(Value q2_43224, Value k_43225, Value n4_43226, Value uv_43227, double m4_43228, Value out__42707, Value put7_42472, Value shine5_42705, Value V5_42471, Value len3_42430) { if (missing(m4_43228)) m4_43228 = 0.0; 
for (Walk t79686((truthy(({ const Value t79687[] = {element(q2_43224, 0.0), element(q2_43224, 1.0), element(q2_43224, 2.0), n4_43226}; call(out__42707, undefined, t79687, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t79686.next();) { Value i_43229 = t79686.now();
(void)({ Value t79689 = element(q2_43224, i_43229); Value t79690 = (truthy(uv_43227) ? ({ const Value t79688[] = {element(q2_43224, i_43229)}; call(uv_43227, undefined, t79688, uint32_t(1)); }) : (equal(k_43225, Value(5.0)) ? shine5_42705 : listed({Value(0.0), Value(0.0)}))); f5107(t79689, t79690, (equal(k_43225, Value(5.0)) ? Value(0.0) : k_43225), Value(m4_43228), n4_43226, V5_42471, len3_42430); });
}
return undefined;
}
// put7 147515
Value f5306(Value p_43797, Value o_43798, Value y_43799, double x_43800, double along4_43801, Value a2_43802, Value b_43803, Value c2_43804, Value d_43805, Value q2_43806, Value E2_43792, Box* n3_43793) { Globals& G = *now_; 
(void)({ Value t80398 = G.B13_4886; double t80399 = ({ const double t80396 = num(n3_43793->v); n3_43793->v = Value((t80396 + 1.0)); t80396; }); ({ const double t80397 = ({ Value t80395 = ({ Value t80394 = get(p_43797, NM(7), SITE(49831)); add(t80394, Value((std::cos(num(get(p_43797, NM(60), SITE(49832)))) * num(o_43798)))); }); (num(t80395) - num(element(E2_43792, 0.0))); }); put(t80398, Value(t80399), Value(t80397)); t80397; }); });
(void)({ Value t80402 = G.B13_4886; double t80403 = ({ const double t80400 = num(n3_43793->v); n3_43793->v = Value((t80400 + 1.0)); t80400; }); ({ const double t80401 = (num(y_43799) - num(element(E2_43792, 1.0))); put(t80402, Value(t80403), Value(t80401)); t80401; }); });
(void)({ Value t80408 = G.B13_4886; double t80409 = ({ const double t80406 = num(n3_43793->v); n3_43793->v = Value((t80406 + 1.0)); t80406; }); ({ const double t80407 = ({ Value t80405 = ({ Value t80404 = get(p_43797, NM(493), SITE(49833)); add(t80404, Value((std::sin(num(get(p_43797, NM(60), SITE(49834)))) * num(o_43798)))); }); (num(t80405) - num(element(E2_43792, 2.0))); }); put(t80408, Value(t80409), Value(t80407)); t80407; }); });
(void)({ Value t80412 = G.B13_4886; ({ const double t80411 = x_43800; put(t80412, Value(({ const double t80410 = num(n3_43793->v); n3_43793->v = Value((t80410 + 1.0)); t80410; })), Value(t80411)); t80411; }); });
(void)({ Value t80415 = G.B13_4886; ({ const double t80414 = along4_43801; put(t80415, Value(({ const double t80413 = num(n3_43793->v); n3_43793->v = Value((t80413 + 1.0)); t80413; })), Value(t80414)); t80414; }); });
(void)({ Value t80418 = G.B13_4886; ({ const Value t80417 = a2_43802; put(t80418, Value(({ const double t80416 = num(n3_43793->v); n3_43793->v = Value((t80416 + 1.0)); t80416; })), t80417); t80417; }); });
(void)({ Value t80421 = G.B13_4886; ({ const Value t80420 = b_43803; put(t80421, Value(({ const double t80419 = num(n3_43793->v); n3_43793->v = Value((t80419 + 1.0)); t80419; })), t80420); t80420; }); });
(void)({ Value t80424 = G.B13_4886; ({ const Value t80423 = c2_43804; put(t80424, Value(({ const double t80422 = num(n3_43793->v); n3_43793->v = Value((t80422 + 1.0)); t80422; })), t80423); t80423; }); });
(void)({ Value t80427 = G.B13_4886; ({ const Value t80426 = d_43805; put(t80427, Value(({ const double t80425 = num(n3_43793->v); n3_43793->v = Value((t80425 + 1.0)); t80425; })), t80426); t80426; }); });
{ double i_43807 = 0.0;
for (; (i_43807 < 16.0); (i_43807 = (i_43807 + 1.0))) {
(void)({ Value t80431 = G.B13_4886; double t80432 = ({ const double t80429 = num(n3_43793->v); n3_43793->v = Value((t80429 + 1.0)); t80429; }); ({ const Value t80430 = element(q2_43806, i_43807); put(t80431, Value(t80432), t80430); t80430; }); });
} }
return undefined;
}
// heights 164679
Value f5491(Value h4_45154, Value world_45155) { 
Value c2_45156 = get(h4_45154, NM(1830), SITE(51772));
if ((equal(({ Value t83075; t83075 = ({ const Value t83076 = get(h4_45154, NM(1461), SITE(51773)); if (t83076.none()) goto L83074; get(t83076, NM(186), SITE(51774)); }); L83074: t83075; }), c2_45156) && equal(get(get(h4_45154, NM(1461), SITE(51775)), NM(4), SITE(51776)), world_45155))) {
return get(get(h4_45154, NM(1461), SITE(51777)), NM(117), SITE(51778));
}
double n3_45157 = 96.0; Value l_45158 = ({ const Value t83077 = global(NM(122), SITE(51779)); ({ const Value t83078[] = {({ const Value t83079 = world_45155; ({ const Value t83080[] = {get(c2_45156, NM(103), SITE(51780)), ({ Value t83081 = get(c2_45156, NM(103), SITE(51781)); add(t83081, get(c2_45156, NM(85), SITE(51782))); }), Value(n3_45157)}; invoke(t83079, NM(683), SITE(51783), t83080, uint32_t(3)); }); })}; invoke(t83077, NM(123), SITE(51784), t83078, uint32_t(1)); }); });
(void)({ const Value t83082 = made(SHAPE(820), {c2_45156, world_45155, l_45158}); set(h4_45154, NM(1461), t83082, SITE(51785)); t83082; });
return l_45158;
}
// function 164882
Value w5504(const Call& c) { Globals& G = *now_; (void)c;   const Value win3_45231 = c.fn->held_()[0];  Value q2_45237 = c[0]; 
return glue({TX(2964), (truthy(get(q2_45237, NM(1062), SITE(51971))) ? TX(2965) : TX(2)), TX(2966), (truthy(get(q2_45237, NM(143), SITE(51973))) ? TX(2919) : get(q2_45237, NM(1136), SITE(51972))), TX(2967), ({ const Value t83254[] = {get(q2_45237, NM(91), SITE(51974))}; call(G.esc2_5452, undefined, t83254, uint32_t(1)); }), f5502(q2_45237), TX(2968), (truthy(get(q2_45237, NM(143), SITE(51982))) ? TX(2918) : (equal(q2_45237, win3_45231) ? (truthy(get(q2_45237, NM(2073), SITE(51978))) ? glue({TX(2969), ({ const Value t83256 = ({ const Value t83255[] = {Value(Jround(num(get(q2_45237, NM(502), SITE(51975)))))}; call(G.clock3_5453, undefined, t83255, uint32_t(1)); }); ({ const Value t83257[] = {regex(TX(2970), ""), TX(2)}; invoke(t83256, NM(1654), SITE(51976), t83257, uint32_t(2)); }); })}) : ({ const Value t83258[] = {get(q2_45237, NM(502), SITE(51977))}; call(G.clock3_5453, undefined, t83258, uint32_t(1)); })) : (truthy(get(q2_45237, NM(2073), SITE(51981))) ? glue({TX(2971), Value(Jround(num(get(q2_45237, NM(359), SITE(51979)))))}) : add(TX(2972), ({ const Value t83259[] = {get(q2_45237, NM(359), SITE(51980))}; call(G.clock3_5453, undefined, t83259, uint32_t(1)); }))))), TX(2973), (truthy(get(q2_45237, NM(13), SITE(51985))) ? ({ const Value t83260 = G.U_21; ({ const Value t83261[] = {get(q2_45237, NM(13), SITE(51983))}; invoke(t83260, NM(296), SITE(51984), t83261, uint32_t(1)); }); }) : TX(2919)), TX(2855), Value(std::ceil(num(({ const Value t83262[] = {({ const Value t83263 = get(q2_45237, NM(2033), SITE(51986)); !t83263.none() ? t83263 : Value(100.0); }), Value(0.0), Value(100.0)}; call(G.clamp27_5424, undefined, t83262, uint32_t(3)); })))), TX(2856)});
}
// hear2 172036
Value f5671(Value s2_45905, Box* ctx_45849, Box* n3_45848, Value D11_45847) { Globals& G = *now_; 
Value st6_45906 = get(s2_45905, NM(2196), SITE(53437));
if (!truthy(st6_45906)) {
return undefined;
}
Value x_45907 = f5683(s2_45905, n3_45848, D11_45847);
(void)({ const Value t84731 = TX(2); set(st6_45906, NM(1173), t84731, SITE(53438)); t84731; });
if (less(({ const Value t84732[] = {({ const Value t84733 = get(s2_45905, NM(492), SITE(53439)); truthy(t84733) ? t84733 : Value(1.0); }), get(x_45907, NM(1455), SITE(53440)), get(s2_45905, NM(2172), SITE(53441)), Value(77.0)}; call(G.hash_268, undefined, t84732, uint32_t(4)); }), Value(0.62), 1)) {
return undefined;
}
Value l_45908 = ({ const Value t84734 = G.TALK2_5674; ({ const Value t84735[] = {Value(function(w5672, "", 1, {st6_45906, x_45907}, 2))}; invoke(t84734, NM(70), SITE(53442), t84735, uint32_t(1)); }); });
if (!truthy(lengthOf(l_45908, SITE(53443)))) {
{
if (less(get(x_45907, NM(126), SITE(53444)), Value(40.0), 1)) {
(void)({ const Value t84736 = Value(array()); set(st6_45906, NM(2115), t84736, SITE(53445)); t84736; });
}
return undefined;
}
}
Value near15_45909 = ({ const Value t84737 = l_45908; ({ const Value t84738[] = {Value(function(w5673, "", 1, {}, 2))}; invoke(t84737, NM(70), SITE(53446), t84738, uint32_t(1)); }); }); Value from4_45910 = (truthy(({ const Value t84741 = lengthOf(near15_45909, SITE(53447)); !truthy(t84741) ? t84741 : Value(less(({ const Value t84739[] = {({ const Value t84740 = get(s2_45905, NM(492), SITE(53448)); truthy(t84740) ? t84740 : Value(1.0); }), get(x_45907, NM(1455), SITE(53449)), get(s2_45905, NM(2172), SITE(53450)), Value(78.0)}; call(G.hash_268, undefined, t84739, uint32_t(4)); }), Value(0.7), 0)); })) ? near15_45909 : l_45908); Value t_45911 = element(from4_45910, std::floor(({ Value t84744 = ({ const Value t84742[] = {({ const Value t84743 = get(s2_45905, NM(492), SITE(53451)); truthy(t84743) ? t84743 : Value(1.0); }), get(x_45907, NM(1455), SITE(53452)), get(s2_45905, NM(2172), SITE(53453)), Value(79.0)}; call(G.hash_268, undefined, t84742, uint32_t(4)); }); (num(t84744) * num(lengthOf(from4_45910, SITE(53454)))); })));
(void)({ const Value t84745 = element(t_45911, 0.0); set(st6_45906, NM(1173), t84745, SITE(53455)); t84745; });
(void)({ const Value t84746 = get(st6_45906, NM(2115), SITE(53456)); ({ const Value t84747[] = {element(t_45911, 0.0)}; invoke(t84746, NM(2), SITE(53457), t84747, uint32_t(1)); }); });
return undefined;
}
Value w5671(const Call& c) { (void)c; Box* ctx_45849 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_45848 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_45847 = c.fn->held_()[2]; return Value(f5671(c[0], ctx_45849, n3_45848, D11_45847)); }
// read7 172179
Value f5719(Value s2_46063, Value stamp3_45992) { 
Value b_46064 = f5717(s2_46063, TX(3293), undefined);
if (truthy(b_46064)) {
(void)({ Value t84995 = get(get(s2_46063, NM(2074), SITE(53705)), NM(2235), SITE(53706)); Value t84996 = get(b_46064, NM(152), SITE(53707)); ({ const Value t84994 = ({ const Value t84993[] = {s2_46063}; call(stamp3_45992, undefined, t84993, uint32_t(1)); }); put(t84995, t84996, t84994); t84994; }); });
}
return undefined;
}
// on14 172781
Value f5770(Value k_46260, Value mine7_46251, Value car3_46248, Value out10_46255) { 
if (truthy(({ const Value t85629 = mine7_46251; !truthy(t85629) ? t85629 : Value(!truthy(element(get(car3_46248, NM(2059), SITE(54296)), k_46260))); }))) {
(void)({ const Value t85630 = out10_46255; ({ const Value t85631[] = {k_46260}; invoke(t85630, NM(2), SITE(54297), t85631, uint32_t(1)); }); });
}
return undefined;
}
// function 176505
Value w6055(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47251 = c[0]; 
return ({ const Value t89190[] = {p3_47251, Value(2.0)}; call(G.lying_2414, undefined, t89190, uint32_t(2)); });
}
// ground7 176523
Value f6067(Value x_47263, Value V5_47264, Value P15_47265, Value s2_47266, Value p_47267, Value R6_47268) { Globals& G = *now_; 
const Value t89215 = V5_47264; needObject(t89215); Value k_47269 = get(t89215, NM(152), SITE(57569)); Value X_47270 = get(t89215, NM(477), SITE(57570)); Value g_47271 = get(t89215, NM(8), SITE(57571)); Value w_47272 = get(t89215, NM(4), SITE(57572)); Value h4_47273 = get(t89215, NM(140), SITE(57573)); const Value t89216 = listOf(get(P15_47265, NM(648), SITE(57574))); Value a2_47274 = element(t89216, 0.0); Value b_47275 = element(t89216, 1.0);
Value G22_47276 = ({ const Value t89217 = x_47263; ({ const Value t89218[] = {Value(0.0), g_47271, Value(0.0), h4_47273}; invoke(t89217, NM(301), SITE(57575), t89218, uint32_t(4)); }); });
(void)({ const Value t89219 = G22_47276; ({ const Value t89220[] = {Value(0.0), TX(4166)}; invoke(t89219, NM(45), SITE(57576), t89220, uint32_t(2)); }); });
(void)({ const Value t89221 = G22_47276; ({ const Value t89222[] = {Value(0.5), TX(4167)}; invoke(t89221, NM(45), SITE(57577), t89222, uint32_t(2)); }); });
(void)({ const Value t89223 = G22_47276; ({ const Value t89224[] = {Value(1.0), TX(4168)}; invoke(t89223, NM(45), SITE(57578), t89224, uint32_t(2)); }); });
(void)({ const Value t89225 = G22_47276; set(x_47263, NM(27), t89225, SITE(57579)); t89225; });
(void)({ const Value t89226 = x_47263; ({ const Value t89227[] = {Value(0.0), g_47271, w_47272, Value((num(h4_47273) - num(g_47271)))}; invoke(t89226, NM(46), SITE(57580), t89227, uint32_t(4)); }); });
{ double n3_47278 = double(i32(((num(w_47272) * (num(h4_47273) - num(g_47271))) / 46.0)) | i32(0.0));
for (; truthy(({ const double t89229 = n3_47278; n3_47278 = (t89229 - 1.0); t89229; })); ) {
{
(void)({ const Value t89231 = ({ Value t89230 = listed({TX(4169), TX(4170), TX(4171)}); element(t89230, Jmod(n3_47278, 3.0)); }); set(x_47263, NM(27), t89231, SITE(57581)); t89231; });
double r4_47279 = (0.6 + (num(call(R6_47268, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t89232 = x_47263; ({ const Value t89233[] = {Value((num(call(R6_47268, undefined, nullptr, uint32_t(0))) * num(w_47272))), ({ Value t89235 = add(g_47271, Value((0.16 * num(k_47269)))); add(t89235, Value(({ Value t89234 = call(R6_47268, undefined, nullptr, uint32_t(0)); (num(t89234) * (num(h4_47273) - num(g_47271))); }))); }), Value((r4_47279 * 1.7)), Value(r4_47279)}; invoke(t89232, NM(46), SITE(57582), t89233, uint32_t(4)); }); });
}
} }
{ double n3_47280 = 0.0;
for (; (n3_47280 < 16.0); (n3_47280 = (n3_47280 + 1.0))) {
{
(void)({ const Value t89237 = glue({TX(218), Value(double(i32((120.0 + (num(call(R6_47268, undefined, nullptr, uint32_t(0))) * 40.0))) | i32(0.0))), TX(1), Value(double(i32((108.0 + (num(call(R6_47268, undefined, nullptr, uint32_t(0))) * 30.0))) | i32(0.0))), TX(4172)}); set(x_47263, NM(27), t89237, SITE(57583)); t89237; });
(void)({ const Value t89238 = x_47263; invoke(t89238, NM(119), SITE(57584), nullptr, uint32_t(0)); });
(void)({ const Value t89239 = x_47263; ({ const Value t89240[] = {Value((num(call(R6_47268, undefined, nullptr, uint32_t(0))) * num(w_47272))), add(g_47271, Value(((0.3 + (num(call(R6_47268, undefined, nullptr, uint32_t(0))) * 1.4)) * num(k_47269)))), Value(((0.02 + (num(call(R6_47268, undefined, nullptr, uint32_t(0))) * 0.05)) * num(k_47269))), Value(((0.015 + (num(call(R6_47268, undefined, nullptr, uint32_t(0))) * 0.025)) * num(k_47269))), call(R6_47268, undefined, nullptr, uint32_t(0)), Value(0.0), G.TAU70_5992}; invoke(t89239, NM(324), SITE(57585), t89240, uint32_t(7)); }); });
(void)({ const Value t89241 = x_47263; invoke(t89241, NM(204), SITE(57586), nullptr, uint32_t(0)); });
}
} }

(void)({ double t89242 = (num(a2_47274) - 0.75); f6068(Value(t89242), 0.52, Value(function(w6070, "", 1, {}, 2)), 0.3, MISSING, p_47267, X_47270, g_47271, k_47269); });
(void)({ double t89243 = (num(a2_47274) - 1.35); f6068(Value(t89243), 0.95, Value(function(w6071, "", 1, {}, 2)), 1.2, MISSING, p_47267, X_47270, g_47271, k_47269); });
(void)({ Value t89244 = add(b_47275, Value(0.55)); f6068(t89244, 0.66, Value(function(w6072, "", 1, {}, 2)), (-0.7), MISSING, p_47267, X_47270, g_47271, k_47269); });
(void)({ Value t89245 = add(b_47275, Value(1.3)); f6068(t89245, 1.12, Value(function(w6073, "", 1, {}, 2)), MISSING, MISSING, p_47267, X_47270, g_47271, k_47269); });
if (equal(get(s2_47266, NM(2396), SITE(57587)), TX(1079))) {
(void)({ Value t89246 = add(b_47275, Value(0.95)); f6068(t89246, 0.4, Value(function(w6074, "", 1, {}, 2)), 1.1, MISSING, p_47267, X_47270, g_47271, k_47269); });
}
(void)(G22_47276 = ({ const Value t89247 = x_47263; ({ const Value t89248[] = {Value(0.0), g_47271, Value(0.0), add(g_47271, Value((0.16 * num(k_47269))))}; invoke(t89247, NM(301), SITE(57588), t89248, uint32_t(4)); }); }));
(void)({ const Value t89249 = G22_47276; ({ const Value t89250[] = {Value(0.0), TX(4173)}; invoke(t89249, NM(45), SITE(57589), t89250, uint32_t(2)); }); });
(void)({ const Value t89251 = G22_47276; ({ const Value t89252[] = {Value(1.0), TX(4174)}; invoke(t89251, NM(45), SITE(57590), t89252, uint32_t(2)); }); });
(void)({ const Value t89253 = G22_47276; set(x_47263, NM(27), t89253, SITE(57591)); t89253; });
(void)({ const Value t89254 = x_47263; ({ const Value t89255[] = {Value(0.0), g_47271, w_47272, Value((0.16 * num(k_47269)))}; invoke(t89254, NM(46), SITE(57592), t89255, uint32_t(4)); }); });
{ double n3_47297 = double(i32((num(w_47272) / 5.0)) | i32(0.0));
for (; truthy(({ const double t89257 = n3_47297; n3_47297 = (t89257 - 1.0); t89257; })); ) {
{
(void)({ const Value t89258 = (truthy(double(i32(n3_47297) & i32(1.0))) ? TX(4175) : TX(4176)); set(x_47263, NM(27), t89258, SITE(57593)); t89258; });
(void)({ const Value t89259 = x_47263; ({ const Value t89260[] = {Value((num(call(R6_47268, undefined, nullptr, uint32_t(0))) * num(w_47272))), ({ Value t89261 = add(g_47271, Value(2.0)); add(t89261, Value(((num(call(R6_47268, undefined, nullptr, uint32_t(0))) * 0.13) * num(k_47269)))); }), Value(1.6), Value(1.0)}; invoke(t89259, NM(46), SITE(57594), t89260, uint32_t(4)); }); });
}
} }
(void)({ const Value t89262 = TX(4177); set(x_47263, NM(27), t89262, SITE(57595)); t89262; });
(void)({ const Value t89263 = x_47263; ({ const Value t89264[] = {Value(0.0), g_47271, w_47272, Value(1.0)}; invoke(t89263, NM(46), SITE(57596), t89264, uint32_t(4)); }); });
(void)({ const Value t89265 = p_47267; ({ const Value t89266[] = {({ const Value t89267[] = {a2_47274}; call(X_47270, undefined, t89267, uint32_t(1)); }), g_47271, Value(function(w6075, "", 1, {b_47275, a2_47274}, 2))}; invoke(t89265, NM(81), SITE(57597), t89266, uint32_t(3)); }); });
return undefined;
}
// function 176582
Value w6076(const Call& c) { (void)c;     Value p3_47303 = c[0]; 
(void)({ const Value t89315 = p3_47303; ({ const Value t89316[] = {listed({listed({Value((-0.12)), Value(0.0)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.15), Value(0.25)}), listed({Value((-0.15)), Value(0.25)})}), TX(4193)}; invoke(t89315, NM(124), SITE(57618), t89316, uint32_t(2)); }); });
(void)({ const Value t89317 = p3_47303; ({ const Value t89318[] = {Value(0.0), Value(0.25), Value(0.14), Value(0.0), Value(M_PI), TX(1900), Value(0.01)}; invoke(t89317, NM(275), SITE(57619), t89318, uint32_t(7)); }); });
return undefined;
}
// oil2 177403
Value f6118(Value c2_47484, Value ACTS3_47485) { Globals& G = *now_; 
Value a2_47486 = ({ const Value t89666 = ACTS3_47485; ({ const Value t89667[] = {({ Obj* t89668 = object(2); copyInto(t89668, c2_47484); t89668->put(NM(425), TX(3153)); Value{t89668}; })}; invoke(t89666, NM(2416), SITE(57886), t89667, uint32_t(1)); }); }); const Value t89669 = c2_47484; needObject(t89669); Value G22_47487 = get(t89669, NM(703), SITE(57887)); Value up6_47488 = ({ const Value t89670[] = {G22_47487}; call(G.heightFor_6043, undefined, t89670, uint32_t(1)); }); double cut3_47489 = 2.5; Value ex_47490 = ({ const Value t89671[] = {get(G22_47487, NM(2133), SITE(57888)), Value((num(get(G22_47487, NM(186), SITE(57889))) - 1.3)), add(get(G22_47487, NM(186), SITE(57890)), Value(1.3))}; call(G.clamp45_6036, undefined, t89671, uint32_t(3)); }); double d_47491 = (less(ex_47490, get(G22_47487, NM(186), SITE(57891)), 1) ? (-1.0) : 1.0); Value x_47492 = add(ex_47490, Value((d_47491 * 1.06))); Value y02_47493 = add(up6_47488, Value(Jmax(0.1, (num(get(G22_47487, NM(796), SITE(57892))) - 0.04))));
return ({ Obj* t89672 = object(4); copyInto(t89672, a2_47486); t89672->put(NM(603), Value(function(w6119, "view", 1, {Value(cut3_47489), ex_47490, Value(d_47491), a2_47486}, 2))); t89672->put(NM(210), ({ const Value t89673 = get(a2_47486, NM(210), SITE(57893)); ({ const Value t89674[] = {Value(function(w6120, "", 1, {c2_47484}, 2))}; invoke(t89673, NM(16), SITE(57894), t89674, uint32_t(1)); }); })); t89672->put(NM(81), Value(function(w6121, "at", 1, {Value(cut3_47489), a2_47486, c2_47484, x_47492, Value(d_47491), ex_47490, y02_47493, up6_47488}, 0))); Value{t89672}; });
}
// function 177855
Value w6166(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_47667 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p2_47666 = c.fn->held_()[1];  Value r4_47668 = c[0]; Value n3_47669 = c[1]; 
bool last4_47670 = equal(n3_47669, Value(6.0));
(void)(a2_47667->v = add(a2_47667->v, r4_47668));
if (!last4_47670) {
{
{ double q3_47671 = 0.0;
for (; ({ double t90097 = q3_47671; (t90097 < (12.0 + (num(n3_47669) * 3.0))); }); (q3_47671 = (q3_47671 + 1.0))) {
(void)({ const Value t90098 = p2_47666; ({ const Value t90099[] = {a2_47667->v, Value(0.27), Value(function(w6167, "", 1, {r4_47668}, 2)), Value(({ double t90101 = ({ double t90100 = q3_47671; (t90100 * num(G.TAU73_6048)); }); (t90101 / (12.0 + (num(n3_47669) * 3.0))); }))}; invoke(t90098, NM(664), SITE(58110), t90099, uint32_t(4)); }); });
} }
(void)({ const Value t90102 = p2_47666; ({ const Value t90103[] = {a2_47667->v, Value(0.27), r4_47668, TX(1900), G.INK11_6052, Value(0.008)}; invoke(t90102, NM(171), SITE(58111), t90103, uint32_t(6)); }); });
(void)({ const Value t90104 = p2_47666; ({ const Value t90105[] = {a2_47667->v, Value(0.27), Value((num(r4_47668) * 0.62)), TX(1829), Value(0.0)}; invoke(t90104, NM(171), SITE(58112), t90105, uint32_t(5)); }); });
}
}
(void)({ const Value t90106 = p2_47666; ({ const Value t90107[] = {a2_47667->v, Value(0.27), Value(0.012), TX(4308)}; invoke(t90106, NM(171), SITE(58113), t90107, uint32_t(4)); }); });
(void)({ const Value t90108 = p2_47666; ({ const Value t90109[] = {element(listed({TX(4340), TX(4341), TX(4342), TX(4343), TX(4344), TX(4345), TX(4346)}), n3_47669), a2_47667->v, Value(0.055), Value(0.042), TX(4347)}; invoke(t90108, NM(174), SITE(58114), t90109, uint32_t(5)); }); });
if (last4_47670) {
{
(void)({ const Value t90110 = p2_47666; ({ const Value t90111[] = {a2_47667->v, Value(0.27), r4_47668, Value(0.0), TX(4348), Value(0.006)}; invoke(t90110, NM(171), SITE(58115), t90111, uint32_t(6)); }); });
(void)({ const Value t90112 = p2_47666; ({ const Value t90113[] = {TX(4349), a2_47667->v, Value(0.3), Value(0.036), TX(4350)}; invoke(t90112, NM(174), SITE(58116), t90113, uint32_t(5)); }); });
(void)({ const Value t90114 = p2_47666; ({ const Value t90115[] = {TX(4351), a2_47667->v, Value(0.24), Value(0.036), TX(4350)}; invoke(t90114, NM(174), SITE(58117), t90115, uint32_t(5)); }); });
}
}
(void)(a2_47667->v = ({ Value t90116 = a2_47667->v; add(t90116, add(r4_47668, Value(0.012))); }));
return undefined;
}
// at 178334
Value w6214(const Call& c) { Globals& G = *now_; (void)c;   const double y02_47807 = num(c.fn->held_()[0]); const Value clear2_47808 = c.fn->held_()[1]; const Value far8_47809 = c.fn->held_()[2]; const Value d_47806 = c.fn->held_()[3]; const Value mx_47810 = c.fn->held_()[4]; const Value G22_47801 = c.fn->held_()[5]; const Value i1_47802 = c.fn->held_()[6]; const Value i2_47803 = c.fn->held_()[7]; const Value H1_47804 = c.fn->held_()[8]; const Value H22_47805 = c.fn->held_()[9];  Value t_47814 = c[0]; 
bool old3_47815 = less(t_47814, Value(3.75), 0); Value y_47816 = (old3_47815 ? ({ const Value t90407[] = {Value(y02_47807), clear2_47808, ({ const Value t90408[] = {t_47814, Value(0.3), Value(2.1)}; call(G.S35_6054, undefined, t90408, uint32_t(3)); })}; call(G.mix21_6050, undefined, t90407, uint32_t(3)); }) : ({ const Value t90409[] = {clear2_47808, Value(y02_47807), ({ const Value t90410[] = {t_47814, Value(5.4), Value(7.0)}; call(G.S35_6054, undefined, t90410, uint32_t(3)); })}; call(G.mix21_6050, undefined, t90409, uint32_t(3)); })); double dx_47817 = (old3_47815 ? (1.5 * num(({ const Value t90411[] = {t_47814, Value(2.3), Value(3.7)}; call(G.S35_6054, undefined, t90411, uint32_t(3)); }))) : (less(t_47814, Value(5.4), 0) ? (1.5 * (1.0 - num(({ const Value t90412[] = {t_47814, Value(3.8), Value(5.3)}; call(G.S35_6054, undefined, t90412, uint32_t(3)); })))) : (1.2 * num(({ const Value t90413[] = {t_47814, Value(7.5), Value(8.6)}; call(G.S35_6054, undefined, t90413, uint32_t(3)); }))))); Value pull2_47818 = ({ const Value t90416 = ({ const Value t90414[] = {t_47814, Value(0.3), Value(2.1)}; call(G.on5_6055, undefined, t90414, uint32_t(3)); }); truthy(t90416) ? t90416 : ({ const Value t90415[] = {t_47814, Value(5.4), Value(7.0)}; call(G.on5_6055, undefined, t90415, uint32_t(3)); }); }); Value a2_47819 = add(far8_47809, Value((num(d_47806) * 0.07))); Value turn8_47820 = ({ const Value t90417[] = {t_47814, Value(9.7), Value(10.6)}; call(G.on5_6055, undefined, t90417, uint32_t(3)); }); bool run9_47821 = less(t_47814, Value(10.6), 1);
Value m3_47822 = undefined;
if (less(t_47814, Value(8.7), 0)) {
{
(void)(m3_47822 = made(SHAPE(1010), {TX(3158), add(mx_47810, Value((truthy(pull2_47818) ? 0.0 : ({ double t90419 = (num(d_47806) * 0.2); (t90419 * num(({ const Value t90418[] = {Value(dx_47817), Value(0.0), Value(1.0)}; call(G.S35_6054, undefined, t90418, uint32_t(3)); }))); })))), Value((-num(d_47806))), t_47814, TX(4390)}));
if (truthy(pull2_47818)) {
(void)({ const Value t90420[] = {m3_47822, a2_47819, t_47814}; call(G.haul3_6107, undefined, t90420, uint32_t(3)); });
}
}
} else {
(void)(m3_47822 = ({ Value t90421 = listed({listed({Value(8.7), add(far8_47809, Value((num(d_47806) * 0.55))), TX(4390)}), listed({Value(9.0), add(far8_47809, Value((num(d_47806) * 0.55))), TX(272), made(SHAPE(1026), {Value(1.0)})}), listed({Value(9.7), add(far8_47809, Value((num(d_47806) * 1.3))), TX(272)}), listed({Value(10.7), add(far8_47809, Value((num(d_47806) * 1.3))), TX(272)}), listed({Value(11.4), add(far8_47809, Value((num(d_47806) * 1.3))), TX(1428)})}); f6103(t_47814, TX(3158), t90421, made(SHAPE(272), {Value((-num(d_47806)))})); }));
}
double gx_47823 = ({ Value t90422 = get(G22_47801, NM(186), SITE(58281)); (num(t90422) - (num(d_47806) * 0.9)); }); Value g_47824 = ({ Value t90423 = (less(t_47814, Value(7.1), 0) ? listed({listed({Value(0.0), Value(gx_47823), TX(1396)})}) : listed({listed({Value(7.1), Value(gx_47823), TX(1396)}), listed({Value(8.9), Value(gx_47823), TX(500), Value(object())}), listed({Value(9.6), Value((gx_47823 - (num(d_47806) * 0.6))), TX(272)}), listed({Value(11.3), Value((gx_47823 - (num(d_47806) * 0.6))), TX(1428)})})); f6103(t_47814, TX(3635), t90423, made(SHAPE(1027), {d_47806, Value(1.0)})); });
return made(SHAPE(1028), {made(SHAPE(1029), {Value(less(t_47814, Value(8.7), 0)), Value(less(t_47814, Value(7.2), 0)), Value((truthy(turn8_47820) ? (std::sin((num(t_47814) * 24.0)) * 0.018) : (run9_47821 ? ({ double t90424 = (std::sin((num(t_47814) * 61.0)) * 0.012); (t90424 * (1.0 + (2.0 * std::exp(((-(num(t_47814) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_47821)}), Value(less(t_47814, Value(8.7), 0)), listed({m3_47822, g_47824}), (less(t_47814, Value(8.7), 0) ? listed({({ const Value t90425[] = {G22_47801, (old3_47815 ? i1_47802 : (less(t_47814, Value(7.2), 0) ? i2_47803 : ({ 0.0; undefined; }))), y_47816, ({ Value t90426 = get(G22_47801, NM(2133), SITE(58282)); add(t90426, Value((num(d_47806) * dx_47817))); }), (old3_47815 ? H1_47804 : H22_47805), t_47814, Value((truthy(pull2_47818) ? 1.0 : 0.0)), made(SHAPE(1030), {Value((0.03 * std::sin((num(t_47814) * 4.0)))), Value((old3_47815 && equal(i1_47802, ({ const Value t90427[] = {get(G22_47801, NM(495), SITE(58283))}; call(G.bodyOf_127, undefined, t90427, uint32_t(1)); }))))}), d_47806}; call(G.slung_6106, undefined, t90425, uint32_t(9)); })}) : Value(array())), (truthy(pull2_47818) ? listed({({ const Value t90428[] = {({ Value t90429 = get(G22_47801, NM(2133), SITE(58284)); add(t90429, Value((num(d_47806) * 0.1))); }), a2_47819, t_47814}; call(G.handchain_6109, undefined, t90428, uint32_t(3)); })}) : Value(array())), (run9_47821 ? made(SHAPE(927), {Value((num(t_47814) - 10.6))}) : null)});
}
// function 178707
Value w6236(const Call& c) { (void)c;   const Value dim15_47868 = c.fn->held_()[0]; const Value D11_47866 = c.fn->held_()[1];  Value p2_47925 = c[0]; 
(void)({ const Value t90745 = p2_47925; ({ const Value t90746[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.16), ({ const Value t90747[] = {TX(4423)}; call(dim15_47868, undefined, t90747, uint32_t(1)); }), Value(1.0), Value(0.02)}; invoke(t90745, NM(61), SITE(58471), t90746, uint32_t(7)); }); });
(void)({ const Value t90748 = p2_47925; ({ const Value t90749[] = {get(D11_47866, NM(1283), SITE(58472)), Value(0.1), Value(0.035), Value(0.12), TX(4424)}; invoke(t90748, NM(174), SITE(58473), t90749, uint32_t(5)); }); });
return undefined;
}
// cooks 180891
Value f6418(Value c2_48441, Value d_48442) { Globals& G = *now_; 
const Value t92316 = c2_48441; needObject(t92316); Value P15_48443 = get(t92316, NM(876), SITE(59308)); Value G22_48444 = get(t92316, NM(703), SITE(59309)); Value X_48445 = add(get(G22_48444, NM(166), SITE(59310)), Value(0.95)); double dies_48446 = 6.6; double len3_48447 = 15.6; double mid6_48448 = ((num(add(add(get(G22_48444, NM(394), SITE(59311)), X_48445), Value(1.0))) / 2.0) + 0.15); Value pitch_48450 = get(({ const Value t92317[] = {d_48442}; call(G.low7_6213, undefined, t92317, uint32_t(1)); }), NM(380), SITE(59312));
return made(SHAPE(1050), {Value(len3_48447), listed({Value(8.6), Value(10.6)}), listed({Value(0.7)}), Value(dies_48446), Value(function(w6420, "view", 1, {G22_48444, Value(mid6_48448)}, 2)), listed({listed({Value(1.5), TX(3069), TX(4701)}), listed({Value(7.4), TX(3069), TX(4702)})}), listed({listed({Value(dies_48446), TX(268), Value(5.0), Value(0.6)}), listed({Value(9.2), TX(4712), Value(0.0), Value(0.2)}), listed({Value(9.9), TX(4712), Value(0.0), Value(0.2)}), listed({Value(11.0), TX(4703), Value(0.0), Value(0.5), Value(len3_48447)})}), Value(function(w6421, "at", 1, {Value(dies_48446), X_48445, G22_48444, d_48442, pitch_48450, Value(len3_48447)}, 0))});
}
Value w6418(const Call& c) { (void)c;  return Value(f6418(c[0], c[1])); }
// corner4 180967
Value f6451(Value c2_48545) { Globals& G = *now_; 
const Value t92465 = c2_48545; needObject(t92465); Value P15_48546 = get(t92465, NM(876), SITE(59407)); Value G22_48547 = get(t92465, NM(703), SITE(59408)); double hit3_48548 = 1.7; double len3_48550 = 12.6; Value C7_48551 = add(get(G22_48547, NM(186), SITE(59409)), Value(0.3)); Value d_48552 = ({ const Value t92466[] = {TX(4718), C7_48551, made(SHAPE(1078), {Value(4.2), Value(1.0), made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6032, t92466, uint32_t(3)); });
(void)({ const Value t92469 = ({ const Value t92467 = d_48552; ({ const Value t92468[] = {add(get(G22_48547, NM(166), SITE(59410)), Value(0.25)), Value(1.0)}; invoke(t92467, NM(1127), SITE(59411), t92468, uint32_t(2)); }); }); ({ const Value t92470[] = {Value((-1.0))}; invoke(t92469, NM(169), SITE(59412), t92470, uint32_t(1)); }); });
Value wave2_48553 = get(d_48552, NM(174), SITE(59413));
(void)({ const Value t92479 = ({ const Value t92477 = ({ const Value t92475 = ({ const Value t92473 = ({ const Value t92471 = d_48552; ({ const Value t92472[] = {TX(1413), Value(1.6)}; invoke(t92471, NM(1131), SITE(59414), t92472, uint32_t(2)); }); }); ({ const Value t92474[] = {TX(1442), Value(1.0)}; invoke(t92473, NM(1131), SITE(59415), t92474, uint32_t(2)); }); }); ({ const Value t92476[] = {TX(1234), Value(1.8)}; invoke(t92475, NM(1131), SITE(59416), t92476, uint32_t(2)); }); }); ({ const Value t92478[] = {TX(1237), Value(9.0)}; invoke(t92477, NM(1131), SITE(59417), t92478, uint32_t(2)); }); }); invoke(t92479, NM(101), SITE(59418), nullptr, uint32_t(0)); });
return made(SHAPE(1076), {Value(len3_48550), Value(function(w6453, "view", 1, {P15_48546}, 2)), listed({listed({Value(8.2), TX(3050), TX(4719)})}), listed({listed({Value(0.0), TX(4720), Value(0.0), Value(0.6), Value(hit3_48548)}), listed({Value(hit3_48548), TX(4709), Value(4.0), Value(0.2)}), listed({Value((hit3_48548 + 0.01)), TX(4721), Value(4.0), Value(0.15)}), listed({add(wave2_48553, Value(0.2)), TX(1419), Value(4.0)})}), Value(function(w6454, "at", 1, {Value(hit3_48548), d_48552, P15_48546, G22_48547}, 0))});
}
Value w6451(const Call& c) { (void)c;  return Value(f6451(c[0])); }
// function 184210
Value w6679(const Call& c) { (void)c;   const Value P15_49448 = c.fn->held_()[0]; const double w_49465 = num(c.fn->held_()[1]);  Value p_49466 = c[0]; 
return ({ const Value t94138 = p_49466; ({ const Value t94139[] = {Value((num(get(P15_49448, NM(186), SITE(60504))) - 0.9)), Value(0.02), Value(function(w6680, "", 1, {Value(w_49465)}, 2))}; invoke(t94138, NM(664), SITE(60505), t94139, uint32_t(3)); }); });
}
// function 184306
Value w6700(const Call& c) { (void)c;   const Value s2_49539 = c.fn->held_()[0];  Value q3_49549 = c[0]; 
return ({ const Value t94332 = get(q3_49549, NM(2316), SITE(60649)); !truthy(t94332) ? t94332 : Value(!truthy(({ Value t94328; t94328 = ({ const Value t94331 = ({ const Value t94329 = get(s2_49539, NM(1310), SITE(60650)); ({ const Value t94330[] = {Value(function(w6701, "", 1, {q3_49549}, 2))}; invoke(t94329, NM(208), SITE(60651), t94330, uint32_t(1)); }); }); if (t94331.none()) goto L94327; get(t94331, NM(2316), SITE(60652)); }); L94327: t94328; }))); });
}
// function 184313
Value w6706(const Call& c) { (void)c;     Value q2_49556 = c[0]; 
return get(q2_49556, NM(174), SITE(60664));
}
// function 193329
Value w6809(const Call& c) { (void)c;   const Value t_49963 = c.fn->held_()[0];  Value r4_49970 = c[0]; Value g_49971 = c[1]; 
return Value(({ double t95180 = (num(r4_49970) * num(get(t_49963, NM(2364), SITE(61313)))); (t95180 * num(({ const Value t95179 = element(get(t_49963, NM(2052), SITE(61314)), g_49971); !t95179.none() ? t95179 : Value(1.0); }))); }));
}
// newRun 193567
Value f6827() { Globals& G = *now_; 
(void)f6826(undefined);
(void)({ Value t95389 = G.S43_6759; ({ const Value t95388 = ({ Value t95386; t95386 = ({ const Value t95387 = G.place8_6762; if (t95387.none()) goto L95385; get(t95387, NM(640), SITE(61606)); }); L95385: t95386; }); set(t95389, NM(1520), t95388, SITE(61607)); t95388; }); });
(void)({ const bool t95390 = false; set(G.S43_6759, NM(1877), Value(t95390), SITE(61608)); t95390; });
(void)({ Value t95393 = G.S43_6759; ({ const Value t95392 = made(SHAPE(1217), {Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(false), ({ const Value t95391[] = {get(G.S43_6759, NM(495), SITE(61609))}; call(G.bestKey_6765, undefined, t95391, uint32_t(1)); })}); set(t95393, NM(617), t95392, SITE(61610)); t95392; }); });
(void)f6832(false, undefined);
(void)({ const Value t95394[] = {TX(2)}; call(G.say4_8449, undefined, t95394, uint32_t(1)); });
(void)f6828();
(void)({ Value t95396 = G.S43_6759; ({ const Value t95395 = Value(object()); set(t95396, NM(2235), t95395, SITE(61611)); t95395; }); });
Value k_50008 = ({ const Value t95397[] = {get(G.S43_6759, NM(495), SITE(61612))}; call(G.track2_6764, undefined, t95397, uint32_t(1)); });
(void)({ const Value t95398 = G.stand8_6742; ({ const Value t95399[] = {made(SHAPE(1218), {get(G.S43_6759, NM(495), SITE(61613)), get(k_50008, NM(1852), SITE(61614)), ({ Value t95400 = get(k_50008, NM(1852), SITE(61615)); add(t95400, get(k_50008, NM(2023), SITE(61616))); })})}; invoke(t95398, NM(2201), SITE(61617), t95399, uint32_t(1)); }); });
(void)({ const Value t95401 = G.stand8_6742; ({ const Value t95402[] = {TX(5053)}; invoke(t95401, NM(220), SITE(61618), t95402, uint32_t(1)); }); });
return undefined;
}
// function 195500
Value w6859(const Call& c) { (void)c;   const Value k_50136 = c.fn->held_()[0];  Value q2_50143 = c[0]; 
return Value(equal(element(q2_50143, 0.0), k_50136));
}
// function 327
Value w6967(const Call& c) { (void)c;   const Value F6_50429 = c.fn->held_()[0];  Value id_50433 = c[0]; 
return ({ const Value t97824 = get(F6_50429, NM(872), SITE(64236)); ({ const Value t97825[] = {id_50433}; invoke(t97824, NM(2564), SITE(64237), t97825, uint32_t(1)); }); });
}
// max 2569
Value w7236(const Call& c) { (void)c;      
return Value(10000.0);
}
// live 3344
Value w7303(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51174 = c.fn->held_()[0]; const Value water5_51173 = c.fn->held_()[1]; const Value oilP2_51171 = c.fn->held_()[2]; const Value clk2_51168 = c.fn->held_()[3]; const Value clamp64_51170 = c.fn->held_()[4]; const Value SANS3_51182 = c.fn->held_()[5]; const Value SOFT11_51186 = c.fn->held_()[6]; const Value TOP17_51190 = c.fn->held_()[7]; const Value bodyOf3_51180 = c.fn->held_()[8]; const Value U2_51179 = c.fn->held_()[9];  Value p_52282 = c[0]; Value S44_52283 = c[1]; Value D11_52284 = c[2]; Value v_52285 = c[3]; 
Value t_52286 = get(v_52285, NM(174), SITE(67351)); Value N8_52287 = TX(6064); Value hub2_52288 = TX(5539);
(void)({ const Value t102222 = listed({({ const Value t102219[] = {t_52286, D11_52284}; call(fuel2_51174, undefined, t102219, uint32_t(2)); }), ({ const Value t102220[] = {t_52286}; call(water5_51173, undefined, t102220, uint32_t(1)); }), ({ const Value t102221[] = {t_52286}; call(oilP2_51171, undefined, t102221, uint32_t(1)); })}); ({ const Value t102223[] = {Value(function(w7304, "", 2, {p_52282, clk2_51168, clamp64_51170, N8_52287, hub2_52288, self}, 2))}; invoke(t102222, NM(21), SITE(67352), t102223, uint32_t(1)); }); });
(void)({ const Value t102227 = listed({listed({TX(5829), ({ const Value t102225 = get(v_52285, NM(220), SITE(67353)); !truthy(t102225) ? t102225 : Value((!truthy(get(t_52286, NM(2531), SITE(67354))) || less(({ const Value t102224 = get(t_52286, NM(2694), SITE(67355)); truthy(t102224) ? t102224 : Value(0.0); }), Value(0.4), 0))); })}), listed({TX(5553), ({ const Value t102226 = get(v_52285, NM(220), SITE(67356)); !truthy(t102226) ? t102226 : Value(!!truthy(get(t_52286, NM(2695), SITE(67357)))); })}), listed({TX(5829), Value(!!truthy(get(t_52286, NM(1512), SITE(67358))))})}); ({ const Value t102228[] = {Value(function(w7305, "", 2, {p_52282}, 2))}; invoke(t102227, NM(21), SITE(67359), t102228, uint32_t(1)); }); });
(void)f7147(p_52282, get(v_52285, NM(1110), SITE(67360)), Value(60.0), Value((-9.0)), 12.0, 3.0, undefined, undefined, SOFT11_51186);
(void)({ const Value t102229 = p_52282; ({ const Value t102230[] = {get(v_52285, NM(38), SITE(67361)), Value((-60.0)), Value(31.5), Value(12.0), ({ const Value t102231 = v_52285; ({ const Value t102232[] = {TX(6060), TX(5840)}; invoke(t102231, NM(190), SITE(67362), t102232, uint32_t(2)); }); }), ({ Obj* t102233 = object(2); copyInto(t102233, SANS3_51182); t102233->put(NM(1960), Value(14.0)); Value{t102233}; })}; invoke(t102229, NM(2731), SITE(67363), t102230, uint32_t(6)); }); });
for (Walk t102234(listed({listed({Value((-60.0)), ({ const Value t102236 = p_52282; ({ const Value t102237[] = {S44_52283, get(v_52285, NM(0), SITE(67364))}; invoke(t102236, NM(1502), SITE(67365), t102237, uint32_t(2)); }); })}), listed({Value(60.0), ({ const Value t102238[] = {Value(((-140.0) + (280.0 * num(f7152(v_52285, f7148(D11_52284, TOP17_51190, bodyOf3_51180), clamp64_51170, U2_51179)))))}; call(clk2_51168, undefined, t102238, uint32_t(1)); })})})); t102234.next();) { const Value t102235 = listOf(t102234.now()); Value X_52296 = element(t102235, 0.0); Value w_52297 = element(t102235, 1.0);
{
(void)({ const Value t102239 = p_52282; ({ const Value t102240[] = {X_52296, Value(8.0), w_52297, TX(5562), Value(50.0), Value(3.0), N8_52287, Value(15.0)}; invoke(t102239, NM(1512), SITE(67366), t102240, uint32_t(8)); }); });
(void)({ const Value t102241 = p_52282; ({ const Value t102242[] = {X_52296, Value(8.0), Value(11.0), hub2_52288}; invoke(t102241, NM(349), SITE(67367), t102242, uint32_t(4)); }); });
(void)({ const Value t102243 = p_52282; ({ const Value t102244[] = {X_52296, Value(8.0), Value(11.0), Value(0.9), TX(5953)}; invoke(t102243, NM(48), SITE(67368), t102244, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3370
Value w7307(const Call& c) { (void)c; Value self = c.self;  const Value figured_51198 = c.fn->held_()[0]; const Value U2_51179 = c.fn->held_()[1]; const Value clk2_51168 = c.fn->held_()[2]; const Value TOP17_51190 = c.fn->held_()[3]; const Value bodyOf3_51180 = c.fn->held_()[4];  Value p_52299 = c[0]; Value S44_52300 = c[1]; Value D11_52301 = c[2]; 
Value W9_52302 = TX(6066); Value st6_52303 = made(SHAPE(1269), {Value(0.8), Value(0.14), Value(0.6)}); Value dim15_52304 = TX(6067);
(void)({ const Value t102255 = p_52299; ({ const Value t102256[] = {row({-170.0, 76.0, -166.0, -40.0, -140.0, -80.0, 140.0, -80.0, 166.0, -40.0, 170.0, 76.0, 160.0, 88.0, -160.0, 88.0}), listed({Value(10.0), Value(24.0), Value(24.0), Value(24.0), Value(24.0), Value(10.0), Value(10.0), Value(10.0)}), TX(6068), TX(5513), Value(1.4)}; invoke(t102255, NM(581), SITE(67373), t102256, uint32_t(5)); }); });
(void)({ const Value t102257 = p_52299; ({ const Value t102258[] = {row({-164.0, 74.0, -160.0, -38.0, -136.0, -74.0, 136.0, -74.0, 160.0, -38.0, 164.0, 74.0, 156.0, 82.0, -156.0, 82.0}), listed({Value(9.0), Value(22.0), Value(22.0), Value(22.0), Value(22.0), Value(9.0), Value(8.0), Value(8.0)}), ({ const Value t102259 = p_52299; ({ const Value t102260[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(82.0), TX(6069), TX(6070), TX(6071)}; invoke(t102259, NM(335), SITE(67374), t102260, uint32_t(7)); }); }), TX(6072), Value(1.0)}; invoke(t102257, NM(581), SITE(67375), t102258, uint32_t(5)); }); });
for (Walk t102261(listed({Value((-56.0)), Value(56.0)})); t102261.next();) { Value X_52305 = t102261.now();
(void)({ const Value t102262 = p_52299; ({ const Value t102263[] = {X_52305, Value((-6.0)), Value(61.0), TX(834)}; invoke(t102262, NM(349), SITE(67376), t102263, uint32_t(4)); }); });
}
for (Walk t102264(get(self, NM(1253), SITE(67377))); t102264.next();) { const Value t102265 = listOf(t102264.now()); Value X_52306 = element(t102265, 0.0); Value y_52307 = element(t102265, 1.0);
(void)({ const Value t102266 = p_52299; ({ const Value t102267[] = {X_52306, y_52307, Value(27.0), TX(834)}; invoke(t102266, NM(349), SITE(67378), t102267, uint32_t(4)); }); });
}
(void)({ const Value t102268 = p_52299; ({ const Value t102269[] = {Value((-60.0)), Value(68.0), Value(120.0), Value(11.0), Value(2.0), TX(6073), TX(6074), Value(0.8)}; invoke(t102268, NM(476), SITE(67379), t102269, uint32_t(8)); }); });
for (Walk t102270(listed({Value((-1.0)), Value(1.0)})); t102270.next();) { Value s2_52308 = t102270.now();
{
(void)({ const Value t102271 = p_52299; ({ const Value t102272[] = {Value(((num(s2_52308) * 146.0) - 7.0)), Value((-36.0)), Value(14.0), Value(44.0), Value(2.0), TX(6075), TX(6076), Value(0.8)}; invoke(t102271, NM(476), SITE(67380), t102272, uint32_t(8)); }); });
(void)({ const Value t102273 = p_52299; ({ const Value t102274[] = {listed({Value((num(s2_52308) * 22.0)), Value((-66.0)), Value((num(s2_52308) * 14.0)), Value((-72.0)), Value((num(s2_52308) * 14.0)), Value((-69.0)), Value((num(s2_52308) * 7.0)), Value((-69.0)), Value((num(s2_52308) * 7.0)), Value((-63.0)), Value((num(s2_52308) * 14.0)), Value((-63.0)), Value((num(s2_52308) * 14.0)), Value((-60.0))}), Value(0.0), TX(6072)}; invoke(t102273, NM(581), SITE(67381), t102274, uint32_t(3)); }); });
}
}
(void)({ const Value t102275[] = {p_52299, Value((-56.0)), Value((-6.0)), Value(57.0), f7148(D11_52301, TOP17_51190, bodyOf3_51180), made(SHAPE(1320), {Value((-126.0)), Value(126.0), Value(6.8), ({ Obj* t102276 = object(2); copyInto(t102276, st6_52303); t102276->put(NM(4), Value(0.7)); Value{t102276}; }), listed({Value(0.13), Value(0.09)}), listed({Value(2.0), Value(1.4)}), Value(0.69), Value(100.0), Value(0.29)})}; call(figured_51198, undefined, t102275, uint32_t(6)); });
(void)({ const Value t102277 = p_52299; ({ const Value t102278[] = {get(U2_51179, NM(126), SITE(67382)), Value((-56.0)), Value((-24.0)), Value(6.6), W9_52302}; invoke(t102277, NM(440), SITE(67383), t102278, uint32_t(5)); }); });
(void)({ const Value t102279 = p_52299; ({ const Value t102280[] = {S44_52300, Value(57.0), made(SHAPE(1298), {listed({Value(7.5), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W9_52302, W9_52302, W9_52302})})}; invoke(t102279, NM(2732), SITE(67384), t102280, uint32_t(3)); }); });
{ Value r4_52309 = get(S44_52300, NM(24), SITE(67385));
for (; ({ Value t102282 = r4_52309; less(t102282, get(S44_52300, NM(130), SITE(67386)), 2); }); (void)(r4_52309 = add(r4_52309, Value(100.0)))) {
{
Value a2_52310 = ({ const Value t102283 = p_52299; ({ const Value t102284[] = {S44_52300, r4_52309}; invoke(t102283, NM(1502), SITE(67387), t102284, uint32_t(2)); }); }); double c2_52311 = std::cos(num(a2_52310)); double s2_52312 = std::sin(num(a2_52310));
(void)({ const Value t102285 = p_52299; ({ const Value t102286[] = {TX(6077), Value(2.0), Value((56.0 + (c2_52311 * 57.0))), Value(((-6.0) + (s2_52312 * 57.0))), Value((56.0 + (c2_52311 * 49.0))), Value(((-6.0) + (s2_52312 * 49.0)))}; invoke(t102285, NM(49), SITE(67388), t102286, uint32_t(6)); }); });
}
} }
(void)({ const Value t102287 = p_52299; ({ const Value t102288[] = {S44_52300, Value(40.0), Value(9.0), W9_52302, made(SHAPE(1311), {st6_52303})}; invoke(t102287, NM(2733), SITE(67389), t102288, uint32_t(5)); }); });
(void)({ const Value t102289 = p_52299; ({ const Value t102290[] = {add(TX(5580), get(S44_52300, NM(2734), SITE(67390))), Value(56.0), Value((-24.0)), Value(6.4), W9_52302, made(SHAPE(1299), {Value(48.0)})}; invoke(t102289, NM(440), SITE(67391), t102290, uint32_t(6)); }); });
for (Walk t102291(listed({Value((-56.0)), Value(56.0)})); t102291.next();) { Value X_52313 = t102291.now();
(void)({ const Value t102292 = p_52299; ({ const Value t102293[] = {Value((num(X_52313) - 19.0)), Value(30.0), Value(38.0), Value(14.0), Value(1.5), TX(6078), TX(5535), Value(0.9)}; invoke(t102292, NM(154), SITE(67392), t102293, uint32_t(8)); }); });
}
(void)({ const Value t102294 = get(self, NM(1253), SITE(67393)); ({ const Value t102295[] = {Value(function(w7308, "", 2, {clk2_51168, p_52299, W9_52302, dim15_52304}, 2))}; invoke(t102294, NM(21), SITE(67394), t102295, uint32_t(1)); }); });
return undefined;
}
// function 3406
Value w7311(const Call& c) { (void)c;   const Value p_52321 = c.fn->held_()[0];  const Value t102336 = listOf(c[0]); Value c2_52332 = element(t102336, 0.0); Value on14_52333 = element(t102336, 1.0); Value i_52334 = c[1]; 
return ({ const Value t102339 = on14_52333; !truthy(t102339) ? t102339 : ({ const Value t102337 = p_52321; ({ const Value t102338[] = {Value(((-54.0) + (num(i_52334) * 28.0))), Value(70.0), Value(22.0), Value(7.0), Value(1.4), c2_52332}; invoke(t102337, NM(476), SITE(67421), t102338, uint32_t(6)); }); }); });
}
// live 3717
Value w7336(const Call& c) { (void)c;   const Value SANS3_51182 = c.fn->held_()[0];  Value p_52513 = c[0]; Value S44_52514 = c[1]; Value D11_52515 = c[2]; Value v_52516 = c[3]; 
(void)({ const Value t102787 = p_52513; ({ const Value t102788[] = {get(v_52516, NM(38), SITE(67689)), Value(0.0), Value(34.0), Value(21.0), ({ const Value t102789 = v_52516; ({ const Value t102790[] = {TX(6130), TX(6119)}; invoke(t102789, NM(190), SITE(67690), t102790, uint32_t(2)); }); }), ({ Obj* t102791 = object(2); copyInto(t102791, SANS3_51182); t102791->put(NM(1960), Value(24.0)); Value{t102791}; })}; invoke(t102787, NM(2731), SITE(67691), t102788, uint32_t(6)); }); });
(void)({ const Value t102792 = p_52513; ({ const Value t102793[] = {get(v_52516, NM(1110), SITE(67692)), Value(0.0), Value(57.5), Value(12.5), TX(6130), ({ Obj* t102794 = object(2); copyInto(t102794, SANS3_51182); t102794->put(NM(1960), Value(34.0)); Value{t102794}; })}; invoke(t102792, NM(2731), SITE(67693), t102793, uint32_t(6)); }); });
(void)({ const Value t102795 = p_52513; ({ const Value t102796[] = {get(v_52516, NM(2739), SITE(67694)), Value(0.0), Value(74.6), Value(6.0), TX(6135), made(SHAPE(1299), {Value(26.0)})}; invoke(t102795, NM(39), SITE(67695), t102796, uint32_t(6)); }); });
(void)({ const Value t102797 = p_52513; ({ const Value t102798[] = {Value(0.0), Value(2.0), ({ const Value t102799 = p_52513; ({ const Value t102800[] = {S44_52514, get(v_52516, NM(0), SITE(67696))}; invoke(t102799, NM(1502), SITE(67697), t102800, uint32_t(2)); }); }), TX(5533), Value(73.0), Value(5.0), TX(6138), Value(18.0)}; invoke(t102797, NM(1512), SITE(67698), t102798, uint32_t(8)); }); });
(void)({ const Value t102801 = p_52513; ({ const Value t102802[] = {Value(0.0), Value(2.0), Value(10.0), ({ const Value t102803 = p_52513; ({ const Value t102804[] = {Value(0.0), Value((-8.0)), Value(0.0), Value(12.0), TX(6139), TX(1913)}; invoke(t102803, NM(335), SITE(67699), t102804, uint32_t(6)); }); })}; invoke(t102801, NM(349), SITE(67700), t102802, uint32_t(4)); }); });
(void)({ const Value t102805 = p_52513; ({ const Value t102806[] = {Value(0.0), Value(2.0), Value(3.0), TX(6140)}; invoke(t102805, NM(349), SITE(67701), t102806, uint32_t(4)); }); });
return undefined;
}
// small 4892
Value w7403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52942 = c[0]; Value py2_52943 = c[1]; Value r4_52944 = c[2]; Value a0_52945 = c[3]; Value a1_52946 = c[4]; Value t103520 = c[5]; if (t103520.undef()) t103520 = Value(object()); Value o_52947 = t103520; 
Value n3_52948 = ({ const Value t103521 = get(o_52947, NM(126), SITE(68192)); truthy(t103521) ? t103521 : Value(4.0); });
(void)({ const Value t103522 = self; ({ const Value t103523[] = {px3_52942, py2_52943, r4_52944, ({ const Value t103524 = get(o_52947, NM(68), SITE(68193)); truthy(t103524) ? t103524 : TX(5514); })}; invoke(t103522, NM(349), SITE(68194), t103523, uint32_t(4)); }); });
(void)({ const Value t103525 = self; ({ Arr* t103526 = array(4); t103526->push(px3_52942); t103526->push(py2_52943); t103526->push(Value((num(r4_52944) - num(({ const Value t103527 = get(o_52947, NM(2735), SITE(68195)); truthy(t103527) ? t103527 : Value(1.6); }))))); spread(t103526, ({ const Value t103528 = get(o_52947, NM(169), SITE(68196)); truthy(t103528) ? t103528 : listed({TX(5535), TX(5523)}); })); const Value t103526r = invoke(t103525, NM(914), SITE(68197), t103526->a, uint32_t(t103526->n)); keep(t103526); t103526r; }); });
{ double i_52949 = 0.0;
for (; less(Value(i_52949), n3_52948, 2); (i_52949 = (i_52949 + 1.0))) {
{
Value a2_52950 = ({ const Value t103530[] = {({ const Value t103531[] = {a0_52945, a1_52946, Value((i_52949 / num(n3_52948)))}; call(G.mix_138, undefined, t103531, uint32_t(3)); })}; call(G.clk_137, undefined, t103530, uint32_t(1)); }); double c2_52951 = std::cos(num(a2_52950)); double s2_52952 = std::sin(num(a2_52950)); double R6_52953 = ({ double t103533 = (num(r4_52944) - num(({ const Value t103532 = get(o_52947, NM(2735), SITE(68198)); truthy(t103532) ? t103532 : Value(1.6); }))); (t103533 - (num(r4_52944) * 0.07)); });
(void)({ const Value t103534 = self; ({ const Value t103535[] = {(truthy(({ const Value t103539 = get(o_52947, NM(457), SITE(68201)); !truthy(t103539) ? t103539 : Value(({ double t103538 = i_52949; (t103538 >= (num(n3_52948) - num(({ const Value t103537 = get(o_52947, NM(2755), SITE(68202)); !t103537.none() ? t103537 : Value(1.0); })))); })); })) ? get(o_52947, NM(457), SITE(68199)) : ({ const Value t103536 = get(o_52947, NM(190), SITE(68200)); truthy(t103536) ? t103536 : TX(6157); })), Value((truthy(Jmod(i_52949, 2.0)) ? (num(r4_52944) * 0.035) : (num(r4_52944) * 0.06))), add(px3_52942, Value((c2_52951 * R6_52953))), add(py2_52943, Value((s2_52952 * R6_52953))), add(px3_52942, Value(((c2_52951 * R6_52953) * 0.8))), add(py2_52943, Value(((s2_52952 * R6_52953) * 0.8)))}; invoke(t103534, NM(49), SITE(68203), t103535, uint32_t(6)); }); });
}
} }
if (truthy(get(o_52947, NM(91), SITE(68204)))) {
(void)({ const Value t103540 = self; ({ const Value t103541[] = {get(o_52947, NM(91), SITE(68205)), px3_52942, add(py2_52943, Value((num(r4_52944) * num(({ const Value t103542 = get(o_52947, NM(318), SITE(68206)); truthy(t103542) ? t103542 : Value(0.52); }))))), ({ const Value t103543 = get(o_52947, NM(2736), SITE(68207)); truthy(t103543) ? t103543 : Value((num(r4_52944) * 0.34)); }), ({ const Value t103545 = ({ const Value t103544 = get(o_52947, NM(1635), SITE(68208)); truthy(t103544) ? t103544 : get(o_52947, NM(190), SITE(68209)); }); truthy(t103545) ? t103545 : TX(5519); }), (truthy(({ Value t103546 = G.SIGN_146; element(t103546, get(o_52947, NM(91), SITE(68210))); })) ? made(SHAPE(185), {Value(6.6)}) : made(SHAPE(1309), {Value(0.1), Value((num(r4_52944) * 1.2))}))}; invoke(t103540, NM(440), SITE(68211), t103541, uint32_t(6)); }); });
}
return undefined;
}
// function 6253
Value w7534(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53591 = c.fn->held_()[0]; const Value S44_53589 = c.fn->held_()[1]; const Value p_53588 = c.fn->held_()[2];  Value i_53593 = c[0]; Value f3_53594 = c[1]; 
if (truthy(({ const Value t105587 = v_53591; ({ const Value t105588[] = {Value((num(f3_53594) * num(get(S44_53589, NM(130), SITE(69505)))))}; invoke(t105587, NM(66), SITE(69506), t105588, uint32_t(1)); }); }))) {
(void)({ const Value t105589 = self; ({ const Value t105590[] = {p_53588, f3_53594, (({ double t105591 = (num(f3_53594) * num(get(S44_53589, NM(130), SITE(69507)))); less(Value(t105591), get(S44_53589, NM(24), SITE(69508)), 3); }) ? TX(6222) : TX(6277))}; invoke(t105589, NM(1726), SITE(69509), t105590, uint32_t(3)); }); });
}
return undefined;
}
// function 6884
Value w7606(const Call& c) { (void)c;   const Value S44_53882 = c.fn->held_()[0];  Value f3_53883 = c[0]; 
return (less(f3_53883, get(S44_53882, NM(24), SITE(70119)), 3) ? TX(6681) : TX(6682));
}
// event 8685
Value w7815(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_54872 = c[0]; Value d_54873 = c[1]; 
if (!truthy(get(self, NM(220), SITE(72397)))) {
return undefined;
}
Value at19_54874 = undefined;
{ try {
(void)(at19_54874 = ({ Value t108788; t108788 = ({ const Value t108789 = self; const Value t108790 = get(t108789, NM(777), SITE(72398)); if (t108790.none()) goto L108787; call(t108790, t108789, nullptr, uint32_t(0)); }); L108787: t108788; }));
}
 catch (Thrown& t108786) { (void)t108786; 
} }
(void)({ const Value t108791 = self; ({ const Value t108792[] = {made(SHAPE(1397), {k_54872, at19_54874, d_54873})}; invoke(t108791, NM(2), SITE(72399), t108792, uint32_t(1)); }); });
if (((less(lengthOf(get(self, NM(855), SITE(72400)), SITE(72401)), Value(30.0), 1) || equal(k_54872, TX(6815))) || equal(k_54872, TX(3025)))) {
(void)({ const bool t108793 = true; set(self, NM(1314), Value(t108793), SITE(72402)); t108793; });
}
return undefined;
}
// constructor 8924
Value w7846(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109097 = self; invoke(t109097, NM(442), SITE(72713), nullptr, uint32_t(0)); });
(void)({ const Value t109098 = TX(2); set(self, NM(2853), t109098, SITE(72714)); t109098; });
(void)({ const double t109099 = 0.0; set(self, NM(12), Value(t109099), SITE(72715)); t109099; });
return self;
}
// r4 8988
double f7859(double n3_55013, Value seed2_55000) { 
double v_55014 = (std::sin(((num(seed2_55000) * 12.9898) + (n3_55013 * 78.233))) * 43758.5453);
return (v_55014 - std::floor(v_55014));
}
// function 9391
Value w7877(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55098 = c[0]; Value i_55099 = c[1]; 
Value way4_55100 = (less(({ const Value t109366[] = {q2_55098}; call(G.turnOf_282, undefined, t109366, uint32_t(1)); }), Value(0.0), 1) ? ({ const Value t109365 = ({ const Value t109364 = q2_55098; invoke(t109364, NM(74), SITE(72852), nullptr, uint32_t(0)); }); invoke(t109365, NM(59), SITE(72853), nullptr, uint32_t(0)); }) : q2_55098);
return (truthy(i_55099) ? ({ Arr* t109367 = array(2); t109367->push(G.GAP_281); spread(t109367, way4_55100); Value{t109367}; }) : way4_55100);
}
// cloudy 10406
Value w7949(const Call& c) { (void)c;     Value x_55582 = c[0]; Value w_55583 = c[1]; Value h4_55584 = c[2]; Value r4_55585 = c[3]; Value cols3_55586 = c[4]; Value n3_55587 = c[5]; Value s2_55588 = c[6]; 
{ double i_55589 = 0.0;
for (; less(Value(i_55589), n3_55587, 0); (i_55589 = (i_55589 + 1.0))) {
{
double X_55590 = (num(call(r4_55585, undefined, nullptr, uint32_t(0))) * num(w_55583)); double Y_55591 = (num(call(r4_55585, undefined, nullptr, uint32_t(0))) * num(h4_55584)); double R6_55592 = (num(add(s2_55588, Value((num(call(r4_55585, undefined, nullptr, uint32_t(0))) * num(s2_55588))))) * num(h4_55584)); Value g_55593 = ({ const Value t110314 = x_55582; ({ const Value t110315[] = {Value(X_55590), Value(Y_55591), Value(0.0), Value(X_55590), Value(Y_55591), Value(R6_55592)}; invoke(t110314, NM(44), SITE(73615), t110315, uint32_t(6)); }); }); Value c2_55594 = element(cols3_55586, ({ double t110316 = i_55589; Jmod(t110316, num(lengthOf(cols3_55586, SITE(73616)))); }));
(void)({ const Value t110317 = g_55593; ({ const Value t110318[] = {Value(0.0), add(c2_55594, TX(6835))}; invoke(t110317, NM(45), SITE(73617), t110318, uint32_t(2)); }); });
(void)({ const Value t110319 = g_55593; ({ const Value t110320[] = {Value(1.0), add(c2_55594, TX(2631))}; invoke(t110319, NM(45), SITE(73618), t110320, uint32_t(2)); }); });
(void)({ const Value t110321 = g_55593; set(x_55582, NM(27), t110321, SITE(73619)); t110321; });
(void)({ const Value t110322 = x_55582; ({ const Value t110323[] = {Value((X_55590 - R6_55592)), Value((Y_55591 - R6_55592)), Value((2.0 * R6_55592)), Value((2.0 * R6_55592))}; invoke(t110322, NM(46), SITE(73620), t110323, uint32_t(4)); }); });
}
} }
return undefined;
}
// straw 10655
Value w7984(const Call& c) { Globals& G = *now_; (void)c;     Value o_55749 = c[0]; 
return ({ const Value t110591 = ({ const Value t110589 = ({ const Value t110587[] = {o_55749}; call(G.isLoaded_393, undefined, t110587, uint32_t(1)); }); !truthy(t110589) ? t110589 : Value(!truthy(({ const Value t110588[] = {Value(std::fabs(num(get(o_55749, NM(80), SITE(73744)))))}; call(G.loadOf_391, undefined, t110588, uint32_t(1)); }))); }); !truthy(t110591) ? t110591 : Value(less(({ const Value t110590[] = {Value(std::fabs(num(get(o_55749, NM(80), SITE(73745))))), Value(6.0), Value(91.0)}; call(G.hash_268, undefined, t110590, uint32_t(3)); }), Value(0.8), 0)); });
}
// bars 10697
Value w7996(const Call& c) { (void)c;     Value P15_55797 = c[0]; Value w_55798 = c[1]; Value h4_55799 = c[2]; Value n3_55800 = c[3]; 
{ double e_55801 = 0.0;
for (; less(Value(e_55801), n3_55800, 2); (e_55801 = (e_55801 + 1.0))) {
(void)({ const Value t110644 = P15_55797; ({ const Value t110645[] = {glue({TX(89), Value(((num(w_55798) * e_55801) / num(n3_55800))), TX(6902), Value(((num(w_55798) * e_55801) / num(n3_55800))), TX(1), add(h4_55799, Value(3.0))}), Value(1.7), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t110644, NM(117), SITE(73760), t110645, uint32_t(4)); }); });
} }
for (Walk t110646(listed({Value(0.03), Value(0.34), Value(0.66), Value(0.97)})); t110646.next();) { Value y_55802 = t110646.now();
(void)({ const Value t110647 = P15_55797; ({ const Value t110648[] = {glue({TX(6903), Value((num(h4_55799) * num(y_55802))), TX(69), add(w_55798, Value(3.0)), TX(1), Value((num(h4_55799) * num(y_55802)))}), Value(2.2), listed({Value(160.0), Value(128.0), Value(82.0)}), Value(1.0)}; invoke(t110647, NM(117), SITE(73761), t110648, uint32_t(4)); }); });
}
return undefined;
}
// bx2 11015
Value w8018(const Call& c) { (void)c;     Value x02_55894 = c[0]; Value y02_55895 = c[1]; Value x12_55896 = c[2]; Value y12_55897 = c[3]; 
return glue({TX(89), x02_55894, TX(1), y02_55895, TX(69), x12_55896, TX(1), y02_55895, TX(69), x12_55896, TX(1), y12_55897, TX(69), x02_55894, TX(1), y12_55897, TX(91)});
}
// flat 11034
Value w8021(const Call& c) { (void)c;     Value K2_55904 = c[0]; Value l_55905 = c[1]; Value k_55906 = c[2]; Value n3_55907 = c[3]; 
return ({ const Value t110783 = K2_55904; ({ const Value t110784[] = {l_55905, k_55906, n3_55907}; invoke(t110783, NM(1264), SITE(73820), t110784, uint32_t(3)); }); });
}
// dim 11370
Value w8080(const Call& c) { (void)c;     Value P15_56124 = c[0]; 
return Value(!truthy(get(get(P15_56124, NM(171), SITE(73939)), NM(66), SITE(73940))));
}
// lid 12182
Value w8138(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56282 = c[0]; 
(void)({ const Value t111858[] = {P15_56282, ({ const Value t111859[] = {G.PICK_495}; call(G.shell_450, undefined, t111859, uint32_t(1)); }), Value(function(w8139, "", 0, {P15_56282}, 2))}; call(G.inside3_452, undefined, t111858, uint32_t(3)); });
(void)({ const Value t111860 = P15_56282; ({ const Value t111861[] = {({ const Value t111862[] = {Value((-96.0)), Value(109.0), Value(96.0), Value(113.6), Value(2.0)}; call(G.bx3_445, undefined, t111862, uint32_t(5)); }), Value(109.0), Value(114.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t111860, NM(127), SITE(74130), t111861, uint32_t(4)); }); });
return undefined;
}
// nose 12196
Value w8141(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56285 = c[0]; 
Value d_56286 = ({ const Value t111888[] = {Value(68.0), Value(58.0), Value(102.0), Value(60.0), Value(4.0), Value(0.0), Value(0.6)}; call(G.pan_447, undefined, t111888, uint32_t(7)); });
(void)({ const Value t111889 = P15_56285; ({ const Value t111890[] = {d_56286, TX(116)}; invoke(t111889, NM(116), SITE(74139), t111890, uint32_t(2)); }); });
(void)({ const Value t111891 = P15_56285; ({ const Value t111892[] = {d_56286, Value(68.0), Value(102.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t111891, NM(127), SITE(74140), t111892, uint32_t(4)); }); });
(void)({ const Value t111893[] = {P15_56285, ({ const Value t111894[] = {Value(71.0), Value(54.0), Value(99.0), Value(56.0), Value(3.0)}; call(G.pan_447, undefined, t111894, uint32_t(5)); }), Value(71.0), Value(99.0)}; call(G.hole_470, undefined, t111893, uint32_t(4)); });
for (Walk t111895(listed({Value(80.5), Value(89.5)})); t111895.next();) { Value y_56287 = t111895.now();
(void)({ const Value t111896 = P15_56285; ({ const Value t111897[] = {glue({TX(6985), y_56287, TX(6986), y_56287}), Value(2.0), TX(116), Value(0.9)}; invoke(t111896, NM(117), SITE(74141), t111897, uint32_t(4)); }); });
}
{ double x_56288 = 9.0;
for (; (x_56288 < 54.0); (void)(x_56288 = (x_56288 + 9.0))) {
(void)({ const Value t111899 = P15_56285; ({ const Value t111900[] = {glue({TX(89), Value(x_56288), TX(6915), Value(x_56288), TX(6987)}), Value(0.7), TX(129), Value(0.8)}; invoke(t111899, NM(128), SITE(74142), t111900, uint32_t(4)); }); });
} }
(void)({ Value t111902 = ({ const Value t111901[] = {Value(62.0), Value(82.0), Value(88.0), Value(101.0), Value(3.0)}; call(G.bx3_445, undefined, t111901, uint32_t(5)); }); f97(P15_56285, t111902, Value(82.0), Value(101.0), Value(74.0), Value(91.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t111903 = P15_56285; ({ const Value t111904[] = {TX(143), ({ const Value t111905[] = {listed({Value(62.0), Value(72.0), Value(2.0)}), listed({Value(90.0), Value(72.0), Value(3.0)}), listed({Value(93.0), Value(101.0), Value(4.0)}), listed({Value(89.4), Value(101.0), Value(1.0)}), listed({Value(89.0), Value(81.0), Value(1.0)}), listed({Value(62.0), Value(81.0), Value(1.0)})}; call(G.pp_444, undefined, t111905, uint32_t(6)); })}; invoke(t111903, NM(133), SITE(74143), t111904, uint32_t(2)); }); });
(void)({ const Value t111906 = P15_56285; ({ const Value t111907[] = {({ const Value t111908[] = {Value(48.0), Value(48.0), Value(60.0), Value(55.0), Value(2.0)}; call(G.bx3_445, undefined, t111908, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t111906, NM(129), SITE(74144), t111907, uint32_t(3)); }); });
(void)({ const Value t111909 = P15_56285; ({ const Value t111910[] = {Value(0.0), Value(55.0), Value(30.5), Value(14.0)}; invoke(t111909, NM(136), SITE(74145), t111910, uint32_t(4)); }); });
return undefined;
}
// first 12388
Value w8152(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56312 = c[0]; Value back6_56313 = c[1]; 
double x_56314 = (truthy(back6_56313) ? 1.0 : (-1.0));
(void)({ const Value t112109 = P15_56312; ({ const Value t112110[] = {({ const Value t112111[] = {Value(Jmin((76.0 * x_56314), (101.0 * x_56314))), Value(244.0), Value(Jmax((76.0 * x_56314), (101.0 * x_56314))), Value(257.0), Value(3.0)}; call(G.bx3_445, undefined, t112111, uint32_t(5)); }), TX(152)}; invoke(t112109, NM(116), SITE(74196), t112110, uint32_t(2)); }); });
(void)({ const Value t112112 = P15_56312; ({ const Value t112113[] = {({ const Value t112114[] = {Value(Jmin((76.0 * x_56314), (101.0 * x_56314))), Value(244.0), Value(Jmax((76.0 * x_56314), (101.0 * x_56314))), Value(257.0), Value(3.0)}; call(G.bx3_445, undefined, t112114, uint32_t(5)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t112112, NM(117), SITE(74197), t112113, uint32_t(4)); }); });
return undefined;
}
// nose 13288
Value w8221(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56463 = c[0]; 
(void)f97(P15_56463, TX(7060), Value(65.0), Value(87.0), Value(60.0), Value(76.0), 6.4, listed({Value(130.0), Value(142.0), Value(148.0)}));
(void)({ const Value t113237 = P15_56463; ({ const Value t113238[] = {TX(143), TX(7061)}; invoke(t113237, NM(133), SITE(74514), t113238, uint32_t(2)); }); });
(void)({ const Value t113239[] = {P15_56463, ({ const Value t113240[] = {Value(66.0), Value(32.0), Value(74.0), Value(35.0), Value(2.5)}; call(G.pan_447, undefined, t113240, uint32_t(5)); }), Value(66.0), Value(74.0)}; call(G.hole_470, undefined, t113239, uint32_t(4)); });
(void)({ const Value t113241[] = {P15_56463, ({ const Value t113242[] = {Value(29.0), Value(36.0), Value(37.0), Value(39.0), Value(3.0)}; call(G.pan_447, undefined, t113242, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole_470, undefined, t113241, uint32_t(4)); });
(void)({ const Value t113243[] = {P15_56463, Value(51.0)}; call(G.keip_516, undefined, t113243, uint32_t(2)); });
(void)({ const Value t113244 = P15_56463; ({ const Value t113245[] = {({ const Value t113246[] = {Value(57.0), Value(37.0), Value(4.6), Value(3.8)}; call(G.ov3_446, undefined, t113246, uint32_t(4)); }), TX(70)}; invoke(t113244, NM(129), SITE(74515), t113245, uint32_t(2)); }); });
(void)f107(P15_56463, 57.0, 37.0, 2.8);
return undefined;
}
// tops 13512
Value w8233(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56489 = c[0]; Value x_56490 = c[1]; Value y_56491 = c[2]; Value t113403 = c[3]; if (t113403.undef()) t113403 = TX(59); Value col_56492 = t113403; 
return ({ const Value t113404 = P15_56489; ({ const Value t113405[] = {({ const Value t113406[] = {Value((num(x_56490) - 4.0)), y_56491, add(x_56490, Value(4.0)), add(y_56491, Value(3.4)), Value(1.0)}; call(G.bx3_445, undefined, t113406, uint32_t(5)); }), col_56492}; invoke(t113404, NM(129), SITE(74554), t113405, uint32_t(2)); }); });
}
// lid 13566
Value w8240(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56512 = c[0]; 
(void)({ const Value t113446 = P15_56512; ({ const Value t113447[] = {({ const Value t113448[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx3_445, undefined, t113448, uint32_t(4)); }), listed({Value(176.0), Value(182.0), Value(184.0)})}; invoke(t113446, NM(116), SITE(74564), t113447, uint32_t(2)); }); });
return undefined;
}
// function 15291
Value w8363(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56848 = c.fn->held_()[0]; const Value s2_56850 = c.fn->held_()[1];  const Value t115373 = listOf(c[0]); Value x_56851 = element(t115373, 0.0); Value y_56852 = element(t115373, 1.0); Value t115374 = element(t115373, 2.0); if (t115374.undef()) t115374 = Value(0.0); Value c2_56853 = t115374; 
if (truthy(get(get(P15_56848, NM(171), SITE(75246)), NM(172), SITE(75247)))) {
return undefined;
}
Value d_56854 = glue({TX(89), ({ const Value t115375[] = {Value((num(x_56851) - (20.0 * num(s2_56850))))}; call(G.N2_442, undefined, t115375, uint32_t(1)); }), TX(1), ({ const Value t115376[] = {Value((num(y_56852) - (44.0 * num(s2_56850))))}; call(G.N2_442, undefined, t115376, uint32_t(1)); }), TX(124), ({ const Value t115377[] = {Value((num(x_56851) - (21.0 * num(s2_56850))))}; call(G.N2_442, undefined, t115377, uint32_t(1)); }), TX(1), ({ const Value t115378[] = {Value((num(y_56852) - (20.0 * num(s2_56850))))}; call(G.N2_442, undefined, t115378, uint32_t(1)); }), TX(67), ({ const Value t115379[] = {Value((num(x_56851) - (10.0 * num(s2_56850))))}; call(G.N2_442, undefined, t115379, uint32_t(1)); }), TX(1), ({ const Value t115380[] = {Value((num(y_56852) - (16.0 * num(s2_56850))))}; call(G.N2_442, undefined, t115380, uint32_t(1)); }), TX(67), x_56851, TX(1), ({ const Value t115381[] = {Value((num(y_56852) - (15.0 * num(s2_56850))))}; call(G.N2_442, undefined, t115381, uint32_t(1)); }), TX(124), ({ const Value t115382[] = {add(x_56851, Value((10.0 * num(s2_56850))))}; call(G.N2_442, undefined, t115382, uint32_t(1)); }), TX(1), ({ const Value t115383[] = {Value((num(y_56852) - (16.0 * num(s2_56850))))}; call(G.N2_442, undefined, t115383, uint32_t(1)); }), TX(67), ({ const Value t115384[] = {add(x_56851, Value((21.0 * num(s2_56850))))}; call(G.N2_442, undefined, t115384, uint32_t(1)); }), TX(1), ({ const Value t115385[] = {Value((num(y_56852) - (20.0 * num(s2_56850))))}; call(G.N2_442, undefined, t115385, uint32_t(1)); }), TX(67), ({ const Value t115386[] = {add(x_56851, Value((20.0 * num(s2_56850))))}; call(G.N2_442, undefined, t115386, uint32_t(1)); }), TX(1), ({ const Value t115387[] = {Value((num(y_56852) - (44.0 * num(s2_56850))))}; call(G.N2_442, undefined, t115387, uint32_t(1)); }), TX(91)});
(void)({ const Value t115388 = P15_56848; ({ const Value t115389[] = {d_56854, ({ Value t115390 = G.COATS2_559; element(t115390, Jmod(num(c2_56853), 5.0)); })}; invoke(t115388, NM(116), SITE(75248), t115389, uint32_t(2)); }); });
(void)({ const Value t115391 = P15_56848; ({ const Value t115392[] = {({ const Value t115393[] = {x_56851, y_56852, Value((7.8 * num(s2_56850))), Value((10.0 * num(s2_56850)))}; call(G.ov3_446, undefined, t115393, uint32_t(4)); }), listed({Value(34.0), Value(28.0), Value(26.0)})}; invoke(t115391, NM(116), SITE(75249), t115392, uint32_t(2)); }); });
(void)({ const Value t115394 = P15_56848; ({ const Value t115395[] = {d_56854, Value((num(y_56852) - (44.0 * num(s2_56850)))), Value((num(y_56852) - (14.0 * num(s2_56850)))), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t115394, NM(127), SITE(75250), t115395, uint32_t(4)); }); });
return undefined;
}
// lid 16058
Value w8426(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56999 = c[0]; 
(void)({ const Value t116195 = P15_56999; ({ const Value t116196[] = {({ const Value t116197[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx3_445, undefined, t116197, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116195, NM(116), SITE(75495), t116196, uint32_t(3)); }); });
return undefined;
}
// LIT2 25492
Value w8718(const Call& c) { (void)c;     Value P15_58200 = c[0]; 
return Value((equal(get(get(P15_58200, NM(171), SITE(77702)), NM(66), SITE(77703)), TX(8179)) || less(({ Value t121973; t121973 = ({ const Value t121974 = get(get(P15_58200, NM(171), SITE(77704)), NM(66), SITE(77705)); if (t121974.none()) goto L121972; get(t121974, NM(433), SITE(77706)); }); L121972: t121973; }), Value(0.25), 1)));
}
// bonnet 27306
Value w8784(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58521 = c[0]; 
Value f3_58522 = ({ const Value t125667[] = {TX(8871)}; call(G.half_737, undefined, t125667, uint32_t(1)); });
(void)({ const Value t125668 = P15_58521; ({ const Value t125669[] = {f3_58522, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125668, NM(116), SITE(78934), t125669, uint32_t(2)); }); });
(void)({ const Value t125670 = P15_58521; ({ const Value t125671[] = {f3_58522, Value((-30.0)), Value((-10.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t125670, NM(127), SITE(78935), t125671, uint32_t(4)); }); });
(void)({ const Value t125672 = P15_58521; ({ const Value t125673[] = {({ const Value t125674[] = {TX(8872)}; call(G.arch_738, undefined, t125674, uint32_t(1)); }), Value(1.0), TX(120), Value(1.0)}; invoke(t125672, NM(117), SITE(78936), t125673, uint32_t(4)); }); });
(void)({ const Value t125675 = P15_58521; ({ const Value t125676[] = {({ const Value t125677[] = {TX(8873)}; call(G.arch_738, undefined, t125677, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t125675, NM(117), SITE(78937), t125676, uint32_t(4)); }); });
return undefined;
}
// sym 28227
Value w8838(const Call& c) { Globals& G = *now_; (void)c;     Value d_58724 = c[0]; 
Value s2_58725 = ({ const Value t126500[] = {d_58724}; call(G.cut_802, undefined, t126500, uint32_t(1)); });
Value e_58726 = d_58724;
{ double i_58727 = (num(lengthOf(s2_58725, SITE(79251))) - 1.0);
for (; (i_58727 > 0.0); (i_58727 = (i_58727 - 1.0))) {
{
Value pts3_58728 = ({ Arr* t126502 = array(2); spread(t126502, ({ const Value t126503 = element(element(s2_58725, (i_58727 - 1.0)), 1.0); ({ const Value t126504[] = {Value((-2.0))}; invoke(t126503, NM(74), SITE(79252), t126504, uint32_t(1)); }); })); spread(t126502, element(element(s2_58725, i_58727), 1.0)); Value{t126502}; }); Value r4_58729 = Value(array());
{ double k_58730 = (num(lengthOf(pts3_58728, SITE(79253))) - 4.0);
for (; (k_58730 >= 0.0); (void)(k_58730 = (k_58730 - 2.0))) {
(void)({ const Value t126506 = r4_58729; ({ const Value t126507[] = {Value((-num(element(pts3_58728, k_58730)))), element(pts3_58728, (k_58730 + 1.0))}; invoke(t126506, NM(2), SITE(79254), t126507, uint32_t(2)); }); });
} }
(void)(e_58726 = ({ Value t126510 = e_58726; add(t126510, glue({TX(67), element(element(s2_58725, i_58727), 0.0), ({ const Value t126508 = r4_58729; ({ const Value t126509[] = {TX(67)}; invoke(t126508, NM(17), SITE(79255), t126509, uint32_t(1)); }); })})); }));
}
} }
return add(e_58726, TX(91));
}
// function 29569
Value w8899(const Call& c) { (void)c;     const Value t128790 = listOf(c[0]); Value q2_59063 = element(t128790, 0.0); Value a2_59064 = element(t128790, 1.0); 
return listed({q2_59063, (less(a2_59064, Value(0.0), 0) ? TX(92) : TX(70)), Value(std::fabs(num(a2_59064)))});
}
// glassRound 29803
Value w8922(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59188 = c[0]; Value x_59189 = c[1]; Value y_59190 = c[2]; Value r4_59191 = c[3]; Value kind3_59192 = c[4]; Value t129097 = c[5]; if (t129097.undef()) t129097 = TX(116); Value ring7_59193 = t129097; 
(void)({ const Value t129098 = P15_59188; ({ const Value t129099[] = {({ const Value t129100[] = {x_59189, y_59190, Value((num(r4_59191) * 1.2))}; call(G.el_838, undefined, t129100, uint32_t(3)); }), TX(70)}; invoke(t129098, NM(129), SITE(80301), t129099, uint32_t(2)); }); });
(void)({ const Value t129101 = P15_59188; ({ const Value t129102[] = {({ const Value t129103[] = {x_59189, y_59190, Value((num(r4_59191) * 1.12))}; call(G.el_838, undefined, t129103, uint32_t(3)); }), ring7_59193}; invoke(t129101, NM(129), SITE(80302), t129102, uint32_t(2)); }); });
(void)({ const Value t129104 = P15_59188; ({ const Value t129105[] = {({ const Value t129106[] = {x_59189, y_59190, Value((num(r4_59191) * 1.12))}; call(G.el_838, undefined, t129106, uint32_t(3)); }), Value((num(y_59190) - num(r4_59191))), add(y_59190, r4_59191), listed({listed({Value(0.0), TX(128), Value(0.7)}), listed({Value(0.6), ring7_59193, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t129104, NM(135), SITE(80303), t129105, uint32_t(4)); }); });
if (truthy(kind3_59192)) {
(void)({ const Value t129107 = P15_59188; ({ const Value t129108[] = {kind3_59192, ({ const Value t129109[] = {x_59189, y_59190, r4_59191}; call(G.el_838, undefined, t129109, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t129107, NM(133), SITE(80304), t129108, uint32_t(3)); }); });
} else {
(void)({ const Value t129110 = P15_59188; ({ const Value t129111[] = {({ const Value t129112[] = {x_59189, y_59190, r4_59191}; call(G.el_838, undefined, t129112, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t129110, NM(129), SITE(80305), t129111, uint32_t(2)); }); });
}
if (truthy(({ const Value t129114 = kind3_59192; !truthy(t129114) ? t129114 : ({ const Value t129113[] = {P15_59188, kind3_59192}; call(G.on_841, undefined, t129113, uint32_t(2)); }); }))) {
return undefined;
}
(void)({ const Value t129115 = P15_59188; ({ const Value t129116[] = {({ const Value t129117[] = {x_59189, y_59190, r4_59191}; call(G.el_838, undefined, t129117, uint32_t(3)); }), Value((num(y_59190) - num(r4_59191))), add(y_59190, r4_59191), listed({listed({Value(0.0), listed({Value(214.0), Value(221.0), Value(224.0)}), Value(0.9)}), listed({Value(0.3), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.9)}), listed({Value(0.55), listed({Value(116.0), Value(126.0), Value(132.0)}), Value(0.95)}), listed({Value(0.75), listed({Value(156.0), Value(165.0), Value(170.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(198.0), Value(206.0), Value(210.0)}), Value(0.9)})})}; invoke(t129115, NM(135), SITE(80306), t129116, uint32_t(4)); }); });
(void)({ const Value t129118 = P15_59188; ({ const Value t129119[] = {({ const Value t129120[] = {x_59189, Value((num(y_59190) - (num(r4_59191) * 0.06))), Value((num(r4_59191) * 0.42))}; call(G.el_838, undefined, t129120, uint32_t(3)); }), listed({Value(62.0), Value(70.0), Value(76.0)}), Value(0.55)}; invoke(t129118, NM(129), SITE(80307), t129119, uint32_t(3)); }); });
(void)({ const Value t129121 = P15_59188; ({ const Value t129122[] = {({ const Value t129123[] = {x_59189, y_59190, Value((num(r4_59191) * 0.17))}; call(G.el_838, undefined, t129123, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.8)}; invoke(t129121, NM(129), SITE(80308), t129122, uint32_t(3)); }); });
{ double i_59194 = (-3.0);
for (; (i_59194 < 4.0); (i_59194 = (i_59194 + 1.0))) {
{
double h4_59195 = ((num(r4_59191) * std::sqrt((1.0 - Jpow((i_59194 / 4.0), 2.0)))) * 0.94);
(void)({ const Value t129125 = P15_59188; ({ const Value t129126[] = {glue({TX(89), add(x_59189, Value(((i_59194 * num(r4_59191)) / 4.0))), TX(1), Value((num(y_59190) - h4_59195)), TX(69), add(x_59189, Value(((i_59194 * num(r4_59191)) / 4.0))), TX(1), add(y_59190, Value(h4_59195))}), Value((num(r4_59191) * 0.035)), listed({Value(235.0), Value(240.0), Value(242.0)}), Value(0.3)}; invoke(t129125, NM(128), SITE(80309), t129126, uint32_t(4)); }); });
}
} }
(void)({ const Value t129127 = P15_59188; ({ const Value t129128[] = {glue({TX(89), Value((num(x_59189) - (num(r4_59191) * 0.72))), TX(1), add(y_59190, Value((num(r4_59191) * 0.2))), TX(90), Value((num(x_59189) - (num(r4_59191) * 0.5))), TX(1), add(y_59190, Value((num(r4_59191) * 0.74))), TX(67), add(x_59189, Value((num(r4_59191) * 0.1))), TX(1), add(y_59190, Value((num(r4_59191) * 0.82))), TX(90), Value((num(x_59189) - (num(r4_59191) * 0.3))), TX(1), add(y_59190, Value((num(r4_59191) * 0.5))), TX(67), Value((num(x_59189) - (num(r4_59191) * 0.72))), TX(1), add(y_59190, Value((num(r4_59191) * 0.2))), TX(91)}), TX(92), Value(0.5)}; invoke(t129127, NM(129), SITE(80310), t129128, uint32_t(3)); }); });
return undefined;
}
// arc 29857
Value w8929(const Call& c) { (void)c;     Value x_59227 = c[0]; Value y_59228 = c[1]; Value r4_59229 = c[2]; Value R6_59230 = c[3]; Value a2_59231 = c[4]; Value b_59232 = c[5]; 
double n3_59234 = Jmax(2.0, std::ceil((std::fabs((num(b_59232) - num(a2_59231))) / 8.0))); Value o_59235 = Value(array());
{ double i_59238 = 0.0;
for (; (i_59238 <= n3_59234); (i_59238 = (i_59238 + 1.0))) {
(void)({ const Value t129201 = o_59235; ({ const Value t129202[] = {f8930(R6_59230, add(a2_59231, Value((({ double t129203 = (num(b_59232) - num(a2_59231)); (t129203 * i_59238); }) / n3_59234))), x_59227, y_59228)}; invoke(t129201, NM(2), SITE(80334), t129202, uint32_t(1)); }); });
} }
{ double i_59239 = n3_59234;
for (; (i_59239 >= 0.0); (i_59239 = (i_59239 - 1.0))) {
(void)({ const Value t129205 = o_59235; ({ const Value t129206[] = {f8930(r4_59229, add(a2_59231, Value((({ double t129207 = (num(b_59232) - num(a2_59231)); (t129207 * i_59239); }) / n3_59234))), x_59227, y_59228)}; invoke(t129205, NM(2), SITE(80335), t129206, uint32_t(1)); }); });
} }
return add(add(TX(89), ({ const Value t129208 = o_59235; ({ const Value t129209[] = {TX(69)}; invoke(t129208, NM(17), SITE(80336), t129209, uint32_t(1)); }); })), TX(91));
}
// draw 35282
Value w9157(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60711 = c[0]; Value L5_60712 = c[1]; Value X_60713 = c[2]; 
const Value t138912 = listOf(({ const Value t138911[] = {P15_60711, L5_60712, X_60713, made(SHAPE(1485), {Value(0.86), Value(0.8), Value(8.0), Value(8.0), Value(4.0), Value(0.7), Value(0.5), Value(0.1), Value(0.42)})}; call(G.plain_938, undefined, t138911, uint32_t(4)); })); Value x_60714 = element(t138912, 0.0); Value y_60715 = element(t138912, 1.0);
(void)({ const Value t138913[] = {P15_60711, Value((num(x_60714) * 0.7)), Value((num(x_60714) * 0.5)), Value(0.0), Value((num(y_60715) - 2.0)), Value(1.0), Value(7.0)}; call(G.swell_923, undefined, t138913, uint32_t(7)); });
(void)({ const Value t138914[] = {P15_60711, ({ const Value t138915[] = {Value((num(x_60714) * 0.9)), Value(0.0), Value((num(x_60714) * 0.86)), Value((num(y_60715) - 12.0))}; call(G.two3_935, undefined, t138915, uint32_t(4)); }), Value(0.18)}; call(G.fold_928, undefined, t138914, uint32_t(3)); });
return undefined;
}
// draw 35509
Value w9187(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60872 = c[0]; Value L5_60873 = c[1]; Value X_60874 = c[2]; 
Value q2_60875 = ({ const Value t139268[] = {Value((num(L5_60873) * 0.5))}; call(X_60874, undefined, t139268, uint32_t(1)); }); Value y_60876 = ({ const Value t139269 = get(get(P15_60872, NM(171), SITE(83945)), NM(417), SITE(83946)); truthy(t139269) ? t139269 : listed({Value(232.0), Value(196.0), Value(28.0)}); });
(void)({ const Value t139270 = P15_60872; ({ const Value t139271[] = {({ const Value t139272[] = {Value(((-num(q2_60875)) * 0.13)), Value((num(L5_60873) * 0.02)), Value((num(q2_60875) * 0.13)), Value((num(L5_60873) * 0.97)), Value(0.0)}; call(G.box6_932, undefined, t139272, uint32_t(5)); }), y_60876}; invoke(t139270, NM(116), SITE(83947), t139271, uint32_t(2)); }); });
(void)({ const Value t139273 = P15_60872; ({ const Value t139274[] = {({ const Value t139275[] = {Value(((-num(q2_60875)) * 0.48)), Value((num(L5_60873) * 0.6)), Value((num(q2_60875) * 0.48)), Value((num(L5_60873) * 0.84)), Value((num(q2_60875) * 0.44))}; call(G.box6_932, undefined, t139275, uint32_t(5)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t139273, NM(116), SITE(83948), t139274, uint32_t(2)); }); });
(void)({ const Value t139276 = P15_60872; ({ const Value t139277[] = {({ const Value t139278[] = {Value(((-num(q2_60875)) * 0.07)), Value((num(L5_60873) * 0.2)), Value((num(q2_60875) * 0.07)), Value((num(L5_60873) * 0.235)), Value(1.0)}; call(G.box6_932, undefined, t139278, uint32_t(5)); }), TX(70)}; invoke(t139276, NM(116), SITE(83949), t139277, uint32_t(2)); }); });
(void)({ const Value t139279 = P15_60872; ({ const Value t139280[] = {glue({TX(89), ({ const Value t139281[] = {Value(((-num(q2_60875)) * 0.9))}; call(G.N3_922, undefined, t139281, uint32_t(1)); }), TX(1), ({ const Value t139282[] = {Value((num(L5_60873) * 0.34))}; call(G.N3_922, undefined, t139282, uint32_t(1)); }), TX(69), ({ const Value t139283[] = {Value((num(q2_60875) * 0.9))}; call(G.N3_922, undefined, t139283, uint32_t(1)); }), TX(1), ({ const Value t139284[] = {Value((num(L5_60873) * 0.34))}; call(G.N3_922, undefined, t139284, uint32_t(1)); })}), Value(0.4), TX(70), Value(0.5)}; invoke(t139279, NM(117), SITE(83950), t139280, uint32_t(4)); }); });
return undefined;
}
// townOf 37916
Value w9405(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61707 = c[0]; 
Value t_61708 = ({ const Value t142066 = G.towns_1044; ({ const Value t142067[] = {c2_61707}; invoke(t142066, NM(75), SITE(85338), t142067, uint32_t(1)); }); });
if (({ Value t142068 = t_61708; equal(t142068, ({ 0.0; undefined; })); })) {
(void)({ const Value t142069 = G.towns_1044; ({ const Value t142070[] = {c2_61707, (t_61708 = ({ const Value t142075 = ({ Value t142072; t142072 = ({ const Value t142073 = get(c2_61707, NM(663), SITE(85339)); if (t142073.none()) goto L142071; ({ const Value t142074[] = {Value(function(w9406, "", 1, {}, 2))}; invoke(t142073, NM(208), SITE(85340), t142074, uint32_t(1)); }); }); L142071: t142072; }); truthy(t142075) ? t142075 : null; }))}; invoke(t142069, NM(76), SITE(85341), t142070, uint32_t(2)); }); });
}
return t_61708;
}
// source 38994
Value w9516(const Call& c) { Globals& G = *now_; (void)c;     Value c2_62185 = c[0]; Value x_62186 = c[1]; Value y_62187 = c[2]; Value dx_62188 = c[3]; Value dy_62189 = c[4]; Value r0_62190 = c[5]; Value r12_62191 = c[6]; Value col_62192 = c[7]; Value a2_62193 = c[8]; 
if (!truthy(G.list3_1111)) {
return Value(false);
}
Value M7_62194 = ({ const Value t142861 = c2_62185; invoke(t142861, NM(548), SITE(85938), nullptr, uint32_t(0)); }); double k_62195 = ({ Value t142862 = get(M7_62194, NM(60), SITE(85939)); Jhypot(num(t142862), num(get(M7_62194, NM(129), SITE(85940)))); });
(void)(G.last_1112 = null);
(void)({ const Value t142863 = G.list3_1111; ({ const Value t142864[] = {listed({({ double t142866 = ({ double t142865 = (num(get(M7_62194, NM(60), SITE(85941))) * num(x_62186)); (t142865 + (num(get(M7_62194, NM(186), SITE(85942))) * num(y_62187))); }); add(Value(t142866), get(M7_62194, NM(549), SITE(85943))); }), ({ double t142868 = ({ double t142867 = (num(get(M7_62194, NM(129), SITE(85944))) * num(x_62186)); (t142867 + (num(get(M7_62194, NM(550), SITE(85945))) * num(y_62187))); }); add(Value(t142868), get(M7_62194, NM(116), SITE(85946))); }), Value(({ double t142869 = (num(get(M7_62194, NM(60), SITE(85947))) * num(dx_62188)); (t142869 + (num(get(M7_62194, NM(186), SITE(85948))) * num(dy_62189))); })), Value(({ double t142870 = (num(get(M7_62194, NM(129), SITE(85949))) * num(dx_62188)); (t142870 + (num(get(M7_62194, NM(550), SITE(85950))) * num(dy_62189))); })), Value((num(r0_62190) * k_62195)), Value((num(r12_62191) * k_62195)), col_62192, Value((num(a2_62193) * num(get(c2_62185, NM(30), SITE(85951)))))})}; invoke(t142863, NM(2), SITE(85952), t142864, uint32_t(1)); }); });
return Value(true);
}
// function 40459
Value w9577(const Call& c) { (void)c;   const Value K2_62453 = c.fn->held_()[0];  Value q2_62454 = c[0]; 
return ({ const Value t143284 = K2_62453; ({ const Value t143285[] = {({ const Value t143286 = K2_62453; ({ const Value t143287[] = {({ const Value t143288 = get(K2_62453, NM(207), SITE(86299)); ({ const Value t143289[] = {q2_62454}; invoke(t143288, NM(193), SITE(86300), t143289, uint32_t(1)); }); }), get(get(K2_62453, NM(207), SITE(86301)), NM(104), SITE(86302)), Value(0.14)}; invoke(t143286, NM(556), SITE(86303), t143287, uint32_t(3)); }); })}; invoke(t143284, NM(555), SITE(86304), t143285, uint32_t(1)); }); });
}
// function 42160
Value w9754(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t145711 = ({ const Value t145709 = G.FLYING_1288; ({ const Value t145710[] = {Value(15.7)}; invoke(t145709, NM(140), SITE(87852), t145710, uint32_t(1)); }); }); add(t145711, get(G.FLYING_1288, NM(174), SITE(87853))); });
}
// function 42386
Value w9795(const Call& c) { (void)c;     Value y_63584 = c[0]; 
return listed({listed({Value((-9.0)), y_63584}), listed({Value((-3.2)), y_63584})});
}
// hex3 42645
Value w9829(const Call& c) { (void)c;     Value s2_63741 = c[0]; 
return ({ const Value t146693 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t146694[] = {Value(function(w9830, "", 1, {s2_63741}, 2))}; invoke(t146693, NM(16), SITE(88440), t146694, uint32_t(1)); }); });
}
// H7 43015
Value f9851(Value Q6_63867, Value K2_63840, Value i_63841) { 
return ({ const Value t146971 = get(K2_63840, NM(104), SITE(88649)); ({ const Value t146972[] = {Q6_63867, Value((num(get(i_63841, NM(493), SITE(88650))) - 3.0))}; invoke(t146971, NM(81), SITE(88651), t146972, uint32_t(2)); }); });
}
Value w9851(const Call& c) { (void)c; const Value K2_63840 = c.fn->held_()[0]; const Value i_63841 = c.fn->held_()[1]; return Value(f9851(c[0], K2_63840, i_63841)); }
// football 43793
Value w9914(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64257 = c[0]; Value q2_64258 = c[1]; Value T6_64259 = c[2]; 
const Value t148057 = K2_64257; needObject(t148057); Value c2_64260 = get(t148057, NM(186), SITE(89432));
{ double j_64264 = 0.0;
for (; (j_64264 < 7.0); (j_64264 = (j_64264 + 1.0))) {
{
Value a2_64265 = ({ const Value t148059[] = {K2_64257, Value(0.0), Value((6.0 + (5.0 * num(({ const Value t148060 = T6_64259; ({ const Value t148061[] = {Value(j_64264)}; invoke(t148060, NM(61), SITE(89433), t148061, uint32_t(1)); }); }))))), Value(2.4), Value((num(({ const Value t148062 = T6_64259; ({ const Value t148063[] = {Value((j_64264 + 9.0))}; invoke(t148062, NM(61), SITE(89434), t148063, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t148059, uint32_t(5)); });
(void)({ const Value t148064 = K2_64257; ({ const Value t148065[] = {({ Value t148067 = ({ Value t148066 = get(q2_64258, NM(103), SITE(89435)); add(t148066, Value(((j_64264 - 3.0) * 5.0))); }); add(t148067, get(a2_64265, NM(7), SITE(89436))); }), get(q2_64258, NM(493), SITE(89437)), ({ const Value t148068[] = {K2_64257, ({ Value t148069 = get(q2_64258, NM(495), SITE(89438)); add(t148069, Value(j_64264)); }), made(SHAPE(1547), {Value((num(get(a2_64265, NM(474), SITE(89439))) * 6.0)), get(a2_64265, NM(370), SITE(89440)), (truthy(double(i32(j_64264) & i32(1.0))) ? TX(11695) : TX(11696)), Value(0.72)})}; call(G.kid_1356, undefined, t148068, uint32_t(3)); })}; invoke(t148064, NM(505), SITE(89441), t148065, uint32_t(3)); }); });
}
} }
double u_64261 = Jmod((num(get(K2_64257, NM(502), SITE(89442))) * 0.35), 1.0); const Value t148073 = listOf(({ const Value t148070 = T6_64259; ({ const Value t148071[] = {({ Value t148072 = get(q2_64258, NM(103), SITE(89443)); add(t148072, Value((std::sin((num(get(K2_64257, NM(502), SITE(89444))) * 0.5)) * 13.0))); })}; invoke(t148070, NM(81), SITE(89445), t148071, uint32_t(1)); }); })); Value x_64262 = element(t148073, 0.0); Value y_64263 = element(t148073, 1.0);
(void)({ const Value t148076 = ({ const Value t148074 = T6_64259; ({ const Value t148075[] = {listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t148074, NM(204), SITE(89446), t148075, uint32_t(1)); }); }); set(c2_64260, NM(27), t148076, SITE(89447)); t148076; });
(void)({ const Value t148077 = c2_64260; invoke(t148077, NM(119), SITE(89448), nullptr, uint32_t(0)); });
(void)({ const Value t148078 = c2_64260; ({ const Value t148079[] = {x_64262, Value((num(y_64263) - ((0.12 + ((2.2 * u_64261) * (1.0 - u_64261))) * num(get(T6_64259, NM(302), SITE(89449)))))), Value(Jmax(1.0, (0.13 * num(get(T6_64259, NM(302), SITE(89450)))))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148078, NM(275), SITE(89451), t148079, uint32_t(5)); }); });
(void)({ const Value t148080 = c2_64260; invoke(t148080, NM(204), SITE(89452), nullptr, uint32_t(0)); });
for (Walk t148081(listed({Value((-20.0)), Value(20.0)})); t148081.next();) { Value e_64266 = t148081.now();
{
const Value t148084 = listOf(({ const Value t148082 = T6_64259; ({ const Value t148083[] = {add(get(q2_64258, NM(103), SITE(89453)), e_64266)}; invoke(t148082, NM(81), SITE(89454), t148083, uint32_t(1)); }); })); Value gx_64267 = element(t148084, 0.0); Value gy_64268 = element(t148084, 1.0);
(void)({ const Value t148087 = ({ const Value t148085 = T6_64259; ({ const Value t148086[] = {listed({Value(226.0), Value(228.0), Value(228.0)})}; invoke(t148085, NM(204), SITE(89455), t148086, uint32_t(1)); }); }); set(c2_64260, NM(289), t148087, SITE(89456)); t148087; });
(void)({ const double t148088 = 1.0; set(c2_64260, NM(290), Value(t148088), SITE(89457)); t148088; });
(void)({ const Value t148089 = c2_64260; invoke(t148089, NM(119), SITE(89458), nullptr, uint32_t(0)); });
(void)({ const Value t148090 = c2_64260; ({ const Value t148091[] = {gx_64267, gy_64268}; invoke(t148090, NM(326), SITE(89459), t148091, uint32_t(2)); }); });
(void)({ const Value t148092 = c2_64260; ({ const Value t148093[] = {gx_64267, Value((num(gy_64268) - (2.0 * num(get(T6_64259, NM(302), SITE(89460))))))}; invoke(t148092, NM(276), SITE(89461), t148093, uint32_t(2)); }); });
(void)({ const Value t148094 = c2_64260; ({ const Value t148095[] = {add(gx_64267, Value(((Jsign(num(e_64266)) * 1.2) * num(get(T6_64259, NM(302), SITE(89462)))))), gy_64268}; invoke(t148094, NM(276), SITE(89463), t148095, uint32_t(2)); }); });
(void)({ const Value t148096 = c2_64260; invoke(t148096, NM(291), SITE(89464), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// afloat 44661
Value w9956(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64589 = c[0]; Value i_64590 = c[1]; Value T6_64591 = c[2]; Value v_64592 = c[3]; Value way4_64593 = c[4]; Value t149214 = c[5]; if (t149214.undef()) t149214 = get(i_64590, NM(493), SITE(90315)); Value z_64594 = t149214; 
Value R6_64595 = ({ const Value t149215[] = {K2_64589}; call(G.river2_1370, undefined, t149215, uint32_t(1)); });
if (!truthy(R6_64595)) {
return null;
}
double dir_64596 = (less(({ const Value t149216 = T6_64591; ({ const Value t149217[] = {Value(2.0)}; invoke(t149216, NM(61), SITE(90316), t149217, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_64597 = ({ Value t149221 = get(i_64590, NM(103), SITE(90317)); add(t149221, (truthy(v_64592) ? ({ const Value t149218[] = {K2_64589, way4_64593, v_64592, ({ const Value t149219 = T6_64591; ({ const Value t149220[] = {Value(3.0)}; invoke(t149219, NM(61), SITE(90318), t149220, uint32_t(1)); }); }), Value(dir_64596)}; call(G.run3_1163, undefined, t149218, uint32_t(5)); }) : Value(0.0))); }); double m3_64598 = ({ Value t149222 = get(K2_64589, NM(116), SITE(90319)); (num(t149222) / num(add(z_64594, get(K2_64589, NM(587), SITE(90320))))); }); Value X_64599 = ({ const Value t149223 = K2_64589; ({ const Value t149224[] = {x_64597, z_64594}; invoke(t149223, NM(592), SITE(90321), t149224, uint32_t(2)); }); });
Value deep4_64600 = ({ const Value t149225[] = {Value(({ Value t149228 = get(R6_64595, NM(702), SITE(90322)); (num(t149228) - num(({ const Value t149226 = get(K2_64589, NM(104), SITE(90323)); ({ const Value t149227[] = {x_64597, z_64594}; invoke(t149226, NM(81), SITE(90324), t149227, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_267, undefined, t149225, uint32_t(3)); });
if (less(deep4_64600, Value(0.03), 0)) {
return null;
}
(void)({ const Value t149229 = get(K2_64589, NM(186), SITE(90325)); const Value t149231 = get(t149229, NM(30), SITE(90326)); const double t149232 = (num(t149231) * num(deep4_64600)); set(t149229, NM(30), Value(t149232), SITE(90327)); t149232; });
return made(SHAPE(1556), {Value(dir_64596), X_64599, ({ const Value t149233 = K2_64589; ({ const Value t149234[] = {get(R6_64595, NM(702), SITE(90328)), z_64594}; invoke(t149233, NM(593), SITE(90329), t149234, uint32_t(2)); }); }), Value(m3_64598), ({ Obj* t149235 = object(4); copyInto(t149235, T6_64591); t149235->put(NM(477), X_64599); t149235->put(NM(8), ({ const Value t149236 = K2_64589; ({ const Value t149237[] = {get(R6_64595, NM(702), SITE(90330)), z_64594}; invoke(t149236, NM(593), SITE(90331), t149237, uint32_t(2)); }); })); t149235->put(NM(302), Value(m3_64598)); Value{t149235}; })});
}
// function 46573
Value w10098(const Call& c) { Globals& G = *now_; (void)c;     Value __65691 = c[0]; Value e_65692 = c[1]; 
return ({ Value t152227 = G.TRADES_1417; element(t152227, Jmod((num(e_65692) * 7.0), 15.0)); });
}
// function 47254
Value w10148(const Call& c) { (void)c;   const Value K2_65807 = c.fn->held_()[0]; const Value q2_65808 = c.fn->held_()[1];  Value X2_65814 = c[0]; 
return ({ const Value t152465 = get(K2_65807, NM(104), SITE(92298)); ({ const Value t152466[] = {X2_65814, get(q2_65808, NM(493), SITE(92299))}; invoke(t152465, NM(81), SITE(92300), t152466, uint32_t(2)); }); });
}
// carriage 47770
Value w10194(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66124 = c[0]; Value q2_66125 = c[1]; Value T6_66126 = c[2]; 
if (!truthy(({ const Value t153281[] = {K2_66124}; call(G.out_1443, undefined, t153281, uint32_t(1)); }))) {
return undefined;
}
Value g_66127 = ({ const Value t153282[] = {K2_66124, Value(90.0), Value(1.7), Value((num(({ const Value t153283 = T6_66126; ({ const Value t153284[] = {Value(1.0)}; invoke(t153283, NM(61), SITE(92798), t153284, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153282, uint32_t(4)); }); Value X_66128 = ({ Value t153285 = get(q2_66125, NM(103), SITE(92799)); add(t153285, get(g_66127, NM(7), SITE(92800))); }); Value d_66129 = get(g_66127, NM(370), SITE(92801)); const Value t153288 = listOf(({ const Value t153286 = T6_66126; ({ const Value t153287[] = {Value((num(X_66128) - (num(d_66129) * 3.8)))}; invoke(t153286, NM(81), SITE(92802), t153287, uint32_t(1)); }); })); Value x_66130 = element(t153288, 0.0); Value y_66131 = element(t153288, 1.0); Value P15_66132 = ({ Value t153290 = ({ Obj* t153289 = object(3); copyInto(t153289, T6_66126); t153289->put(NM(7), x_66130); t153289->put(NM(8), y_66131); Value{t153289}; }); f477(K2_66124, t153290, made(SHAPE(272), {d_66129})); });
(void)({ const Value t153291 = K2_66124; ({ const Value t153292[] = {TX(1431), add(X_66128, Value((num(d_66129) * 0.4))), get(q2_66125, NM(493), SITE(92803)), made(SHAPE(481), {d_66129, Value(((num(get(g_66127, NM(474), SITE(92804))) * 1.8) + 1.0)), TX(11772), get(K2_66124, NM(502), SITE(92805))})}; invoke(t153291, NM(1152), SITE(92806), t153292, uint32_t(4)); }); });
(void)({ const Value t153293 = K2_66124; ({ const Value t153294[] = {TX(1431), X_66128, get(q2_66125, NM(493), SITE(92807)), made(SHAPE(481), {d_66129, Value((num(get(g_66127, NM(474), SITE(92808))) * 1.8)), TX(1172), get(K2_66124, NM(502), SITE(92809))})}; invoke(t153293, NM(1152), SITE(92810), t153294, uint32_t(4)); }); });
for (Walk t153295(listed({listed({Value((-1.1)), Value(0.62)}), listed({Value(1.2), Value(0.5)})})); t153295.next();) { const Value t153296 = listOf(t153295.now()); Value a2_66134 = element(t153296, 0.0); Value r4_66135 = element(t153296, 1.0);
{
(void)({ const Value t153297 = P15_66132; ({ const Value t153298[] = {a2_66134, r4_66135, r4_66135, null}; invoke(t153297, NM(349), SITE(92811), t153298, uint32_t(4)); }); });
(void)({ const Value t153299 = P15_66132; ({ const Value t153300[] = {({ const Value t153301 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t153302[] = {Value(function(w10195, "", 1, {g_66127, r4_66135, a2_66134}, 2))}; invoke(t153301, NM(16), SITE(92812), t153302, uint32_t(1)); }); }), get(P15_66132, NM(190), SITE(92813)), Value(0.7)}; invoke(t153299, NM(210), SITE(92814), t153300, uint32_t(3)); }); });
}
}
(void)({ const Value t153303 = P15_66132; ({ const Value t153304[] = {listed({listed({Value((-2.0)), Value(1.8)}), listed({Value((-1.7)), Value(0.95)}), listed({Value(0.7), Value(0.9)}), listed({Value(1.0), Value(1.5)}), listed({Value(0.2), Value(1.3)}), listed({Value((-1.0)), Value(1.3)})}), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t153303, NM(562), SITE(92815), t153304, uint32_t(2)); }); });
(void)({ const Value t153305 = P15_66132; ({ const Value t153306[] = {listed({listed({listed({Value(1.0), Value(1.1)}), listed({Value(3.4), Value(1.2)})})}), get(P15_66132, NM(190), SITE(92816)), Value(1.1)}; invoke(t153305, NM(210), SITE(92817), t153306, uint32_t(3)); }); });
(void)({ const Value t153307 = P15_66132; ({ const Value t153308[] = {listed({listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(1.6), Value(1.1)})})}), get(P15_66132, NM(190), SITE(92818)), Value(1.0)}; invoke(t153307, NM(210), SITE(92819), t153308, uint32_t(3)); }); });

(void)f10196((-1.5), made(SHAPE(1033), {listed({Value(176.0), Value(90.0), Value(96.0)})}), T6_66126, X_66128, d_66129, K2_66124, P15_66132);
(void)f10196((-0.8), made(SHAPE(1033), {listed({Value(110.0), Value(130.0), Value(160.0)})}), T6_66126, X_66128, d_66129, K2_66124, P15_66132);
(void)f10196(1.0, made(SHAPE(1591), {listed({Value(50.0), Value(52.0), Value(60.0)}), Value(2.0)}), T6_66126, X_66128, d_66129, K2_66124, P15_66132);
return undefined;
}
// buggy 49782
Value w10299(const Call& c) { Globals& G = *now_; (void)c;      
Value J4_66518 = f185(made(SHAPE(1607), {listed({Value((-14.0)), Value(92.0)}), Value((-6.0)), Value(0.0), listed({Value(22.0), Value(100.0), Value(12.0)}), listed({Value(58.0), Value(76.0), Value(13.0)}), Value(40.0), Value(0.5), Value(0.2), Value(3.5)}));
return listed({listed({J4_66518, Value((-36.0)), Value(0.0), G.WHITE7_1560}), listed({J4_66518, Value(36.0), Value(0.0), G.WHITE7_1560})});
}
// manned 49822
Value w10302(const Call& c) { Globals& G = *now_; (void)c;     Value k_66525 = c[0]; 
return ({ const Value t154106 = ({ const Value t154105 = ({ const Value t154104 = ({ const Value t154102 = G.OPEN3_1568; ({ const Value t154103[] = {k_66525}; invoke(t154102, NM(84), SITE(93245), t154103, uint32_t(1)); }); }); truthy(t154104) ? t154104 : Value(isIn(k_66525, G.RIDER_1570)); }); truthy(t154105) ? t154105 : Value(equal(k_66525, TX(11796))); }); truthy(t154106) ? t154106 : Value(equal(k_66525, TX(2384))); });
}
// step 51290
Value w10391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_66789 = c[0]; Value s2_66790 = c[1]; Value v_66791 = c[2]; Value here3_66792 = c[3]; Value st6_66793 = c[4]; 
Value T6_66794 = get(self, NM(790), SITE(93809)); Value Q6_66795 = get(T6_66794, NM(790), SITE(93810)); bool off3_66796 = !!truthy(get(st6_66793, NM(442), SITE(93811)));
(void)({ const Value t154750 = self; const Value t154752 = get(t154750, NM(791), SITE(93812)); const Value t154753 = add(t154752, Value(({ double t154755 = ({ double t154754 = ((equal(get(self, NM(2973), SITE(93814)), null) || less(dt_66789, Value(0.0), 2)) ? 0.0 : ((num(v_66791) - num(get(self, NM(2973), SITE(93813)))) / num(dt_66789))); (t154754 - num(get(self, NM(791), SITE(93815)))); }); (t154755 * Jmin(1.0, (num(dt_66789) * 3.0))); }))); set(t154750, NM(791), t154753, SITE(93816)); t154753; });
(void)({ const Value t154756 = v_66791; set(self, NM(2973), t154756, SITE(93817)); t154756; });
if (!truthy(get(T6_66794, NM(1132), SITE(93818)))) {
return undefined;
}
bool drives_66797 = (less(v_66791, Value(12.0), 1) && !off3_66796); bool open11_66798 = equal(get(here3_66792, NM(733), SITE(93819)), Value(0.0));
for (Walk t154757(listed({TX(752), TX(754), TX(753), TX(756)})); t154757.next();) { Value k_66799 = t154757.now();
{
Value q2_66800 = element(Q6_66795, k_66799);
if (!truthy(q2_66800)) {
continue;
}
(void)({ const Value t154759 = get(self, NM(2966), SITE(93820)); const Value t154760 = k_66799; Value t154758 = element(t154759, t154760); if (t154758.none()) { t154758 = ({ const Value t154761 = self; ({ const Value t154762[] = {made(SHAPE(1620), {get(q2_66800, NM(597), SITE(93821)), Value(0.0)})}; invoke(t154761, NM(1069), SITE(93822), t154762, uint32_t(1)); }); }); put(t154759, t154760, t154758); } t154758; });
if (truthy(({ const bool t154764 = (drives_66797 && (!equal(k_66799, TX(752)) || open11_66798)); !t154764 ? Value(t154764) : ({ const bool t154763 = !equal(k_66799, TX(754)); t154763 ? Value(t154763) : get(T6_66794, NM(346), SITE(93823)); }); }))) {
(void)({ const Value t154765 = get(self, NM(2966), SITE(93824)); const Value t154766 = k_66799; const Value t154767 = element(t154765, t154766); const double t154768 = (num(t154767) - num(dt_66789)); put(t154765, t154766, Value(t154768)); t154768; });
}
}
}
if ((drives_66797 && (({ const double t154770 = (num(({ const Value t154769 = get(self, NM(256), SITE(93825)); !t154769.none() ? t154769 : Value(0.0); })) - num(dt_66789)); set(self, NM(256), Value(t154770), SITE(93826)); t154770; }) < 0.0))) {
{
(void)({ const double t154771 = 2.0; set(self, NM(256), Value(t154771), SITE(93827)); t154771; });
bool calm2_66801 = ((!truthy(get(self, NM(2970), SITE(93828))) && !truthy(get(self, NM(2201), SITE(93829)))) && !truthy(get(self, NM(680), SITE(93830))));
for (Walk t154772(listed({TX(756), TX(754), TX(752), TX(753)})); t154772.next();) { Value k_66802 = t154772.now();
if (truthy(({ const Value t154777 = ({ const Value t154774 = ({ const Value t154773 = element(Q6_66795, k_66802); !truthy(t154773) ? t154773 : Value(less(element(get(self, NM(2966), SITE(93831)), k_66802), Value(0.0), 0)); }); !truthy(t154774) ? t154774 : Value((equal(k_66802, TX(756)) ? calm2_66801 : !truthy(get(self, NM(2970), SITE(93832))))); }); !truthy(t154777) ? t154777 : ({ const Value t154775 = self; ({ const Value t154776[] = {s2_66790, v_66791, here3_66792, k_66802}; invoke(t154775, NM(2245), SITE(93833), t154776, uint32_t(4)); }); }); }))) {
{
if (truthy((equal(k_66802, TX(756)) ? ({ const Value t154778 = self; ({ const Value t154779[] = {s2_66790, v_66791, here3_66792, st6_66793}; invoke(t154778, NM(2974), SITE(93834), t154779, uint32_t(4)); }); }) : ({ const Value t154780 = self; ({ const Value t154781[] = {k_66802, s2_66790, v_66791, here3_66792, st6_66793}; invoke(t154780, NM(2527), SITE(93835), t154781, uint32_t(5)); }); })))) {
(void)({ Value t154785 = get(self, NM(2966), SITE(93837)); ({ const Value t154784 = ({ const Value t154782 = self; ({ const Value t154783[] = {element(Q6_66795, k_66802)}; invoke(t154782, NM(1069), SITE(93836), t154783, uint32_t(1)); }); }); put(t154785, k_66802, t154784); t154784; }); });
}
break;
}
}
}
}
}
(void)({ const Value t154786 = self; ({ const Value t154787[] = {dt_66789, s2_66790, v_66791, here3_66792, Value(off3_66796)}; invoke(t154786, NM(432), SITE(93838), t154787, uint32_t(5)); }); });
if (truthy(get(self, NM(2970), SITE(93839)))) {
(void)({ const Value t154788 = self; ({ const Value t154789[] = {dt_66789, s2_66790, v_66791}; invoke(t154788, NM(617), SITE(93840), t154789, uint32_t(3)); }); });
}
(void)({ const bool t154793 = (!truthy(get(T6_66794, NM(346), SITE(93841))) && less(({ Value t154791; t154791 = ({ const Value t154792 = get(self, NM(2970), SITE(93842)); if (t154792.none()) goto L154790; get(t154792, NM(370), SITE(93843)); }); L154790: t154791; }), Value(0.0), 0)); set(self, NM(2583), Value(t154793), SITE(93844)); t154793; });
if (truthy(get(self, NM(2201), SITE(93845)))) {
(void)({ const Value t154794 = self; ({ const Value t154795[] = {s2_66790, st6_66793}; invoke(t154794, NM(101), SITE(93846), t154795, uint32_t(2)); }); });
}
(void)({ const Value t154799 = ({ const bool t154798 = !truthy(get(T6_66794, NM(346), SITE(93847))); !t154798 ? Value(t154798) : ({ const Value t154796 = get(T6_66794, NM(117), SITE(93848)); ({ const Value t154797[] = {Value(function(w10392, "", 1, {s2_66790}, 2))}; invoke(t154796, NM(73), SITE(93849), t154797, uint32_t(1)); }); }); }); set(self, NM(2972), t154799, SITE(93850)); t154799; });
return undefined;
}
// dress 51331
Value w10396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66814 = c[0]; Value k0_66815 = c[1]; Value e_66816 = c[2]; Value q2_66817 = c[3]; 
Value D11_66818 = ({ const Value t154825 = get(q2_66817, NM(1566), SITE(93878)); truthy(t154825) ? t154825 : Value(object()); });
(void)({ const Value t154827 = ({ const Value t154826 = element(G.VOICE_1634, k0_66815); truthy(t154826) ? t154826 : Value(0.0); }); set(o_66814, NM(1113), t154827, SITE(93879)); t154827; });
(void)({ const double t154828 = 760.0; set(o_66814, NM(57), Value(t154828), SITE(93880)); t154828; });
(void)({ const Value t154834 = ({ const Value t154829[] = {Value((num(({ const Value t154833 = ({ Value t154831; t154831 = ({ const Value t154832 = element(G.CAN_1626, k0_66815); if (t154832.none()) goto L154830; element(t154832, 0.0); }); L154830: t154831; }); truthy(t154833) ? t154833 : Value(150.0); })) / 65.0)), Value(1.8), Value(3.4)}; call(G.clamp4_264, undefined, t154829, uint32_t(3)); }); set(o_66814, NM(2976), t154834, SITE(93881)); t154834; });
(void)({ const double t154835 = 2.8; set(o_66814, NM(840), Value(t154835), SITE(93882)); t154835; });
(void)({ const double t154836 = 0.95; set(o_66814, NM(359), Value(t154836), SITE(93883)); t154836; });
(void)({ const double t154837 = 6.0; set(o_66814, NM(271), Value(t154837), SITE(93884)); t154837; });
(void)({ const Value t154841 = ({ Value t154840 = element(e_66816, 2.0); element(t154840, std::floor(({ Value t154839 = ({ const Value t154838 = self; invoke(t154838, NM(1383), SITE(93885), nullptr, uint32_t(0)); }); (num(t154839) * num(lengthOf(element(e_66816, 2.0), SITE(93886)))); }))); }); set(o_66814, NM(193), t154841, SITE(93887)); t154841; });
(void)({ const bool t154842 = true; set(o_66814, NM(1581), Value(t154842), SITE(93888)); t154842; });
if (({ Value t154845 = ({ const Value t154843 = self; invoke(t154843, NM(1383), SITE(93889), nullptr, uint32_t(0)); }); less(t154845, ({ const Value t154844 = get(D11_66818, NM(821), SITE(93890)); truthy(t154844) ? t154844 : Value(0.0); }), 0); })) {
(void)({ const Value t154849 = ({ Value t154848 = get(q2_66817, NM(2977), SITE(93891)); element(t154848, std::floor(({ Value t154847 = ({ const Value t154846 = self; invoke(t154846, NM(1383), SITE(93892), nullptr, uint32_t(0)); }); (num(t154847) * num(lengthOf(get(q2_66817, NM(2977), SITE(93893)), SITE(93894)))); }))); }); set(o_66814, NM(821), t154849, SITE(93895)); t154849; });
}
if (({ Value t154852 = ({ const Value t154850 = self; invoke(t154850, NM(1383), SITE(93896), nullptr, uint32_t(0)); }); less(t154852, ({ const Value t154851 = get(D11_66818, NM(823), SITE(93897)); truthy(t154851) ? t154851 : Value(0.0); }), 0); })) {
(void)({ const double t154854 = (1.0 + std::floor((num(({ const Value t154853 = self; invoke(t154853, NM(1383), SITE(93898), nullptr, uint32_t(0)); })) * 3.0))); set(o_66814, NM(823), Value(t154854), SITE(93899)); t154854; });
}
if ((({ Value t154857 = ({ const Value t154855 = self; invoke(t154855, NM(1383), SITE(93900), nullptr, uint32_t(0)); }); less(t154857, ({ const Value t154856 = get(D11_66818, NM(390), SITE(93901)); truthy(t154856) ? t154856 : Value(0.0); }), 0); }) && !truthy(({ const Value t154858 = listed({Value(7.0), Value(10.0), Value(25.0)}); ({ const Value t154859[] = {k0_66815}; invoke(t154858, NM(443), SITE(93902), t154859, uint32_t(1)); }); })))) {
(void)({ const bool t154860 = true; set(o_66814, NM(390), Value(t154860), SITE(93903)); t154860; });
}
if ((((({ Value t154863 = ({ const Value t154861 = self; invoke(t154861, NM(1383), SITE(93904), nullptr, uint32_t(0)); }); less(t154863, ({ const Value t154862 = get(D11_66818, NM(2978), SITE(93905)); truthy(t154862) ? t154862 : Value(0.0); }), 0); }) && equal(Value(kindOf(k0_66815)), TX(1960))) && !equal(k0_66815, Value(12.0))) && !equal(k0_66815, Value(1.0)))) {
(void)({ const bool t154864 = true; set(o_66814, NM(348), Value(t154864), SITE(93906)); t154864; });
}
return undefined;
}
// rest 51612
Value w10428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_66985 = c[0]; Value t_66986 = c[1]; 
Value T6_66987 = get(self, NM(790), SITE(94378)); Value S44_66988 = get(self, NM(2967), SITE(94379)); Value M7_66989 = get(self, NM(855), SITE(94380)); Value here3_66991 = ({ const Value t155313[] = {get(T6_66987, NM(117), SITE(94381))}; construct(global(NM(306), SITE(94382)), t155313, uint32_t(1)); }); Value drop4_66992 = Value(function(w10430, "drop4", 1, {M7_66989, t_66986, self}, 2));
for (Walk t155314(({ const Value t155315 = M7_66989; invoke(t155315, NM(112), SITE(94383), nullptr, uint32_t(0)); })); t155314.next();) { Value o_66996 = t155314.now();
if (truthy(({ const Value t155322 = ({ const Value t155321 = ({ const bool t155318 = !truthy(({ const Value t155316 = here3_66991; ({ const Value t155317[] = {o_66996}; invoke(t155316, NM(84), SITE(94384), t155317, uint32_t(1)); }); })); t155318 ? Value(t155318) : get(o_66996, NM(780), SITE(94385)); }); truthy(t155321) ? t155321 : ({ const Value t155319 = S44_66988; ({ const Value t155320[] = {o_66996}; invoke(t155319, NM(84), SITE(94386), t155320, uint32_t(1)); }); }); }); truthy(t155322) ? t155322 : Value((f10429(o_66996, T6_66987) > 470.0)); }))) {
(void)({ const Value t155323[] = {o_66996}; call(drop4_66992, undefined, t155323, uint32_t(1)); });
}
}
Value wait_66993 = ({ const Value t155326 = ({ const Value t155324 = get(T6_66987, NM(117), SITE(94387)); ({ const Value t155325[] = {Value(function(w10431, "", 1, {S44_66988, M7_66989, T6_66987}, 2))}; invoke(t155324, NM(70), SITE(94388), t155325, uint32_t(1)); }); }); ({ const Value t155327[] = {Value(function(w10432, "", 2, {T6_66987}, 2))}; invoke(t155326, NM(78), SITE(94389), t155327, uint32_t(1)); }); });
(void)({ const Value t155330 = ({ const Value t155328 = get(self, NM(12), SITE(94390)); ({ const Value t155329[] = {Value(function(w10433, "", 1, {out10_66985, t_66986, self}, 2))}; invoke(t155328, NM(70), SITE(94391), t155329, uint32_t(1)); }); }); set(self, NM(12), t155330, SITE(94392)); t155330; });
for (Walk t155331(wait_66993); t155331.next();) { Value o_67001 = t155331.now();
{
if (!truthy(lengthOf(get(self, NM(735), SITE(94393)), SITE(94394)))) {
{
Value far8_67002 = null;
for (Walk t155332(({ const Value t155333 = M7_66989; invoke(t155333, NM(112), SITE(94395), nullptr, uint32_t(0)); })); t155332.next();) { Value q2_67003 = t155332.now();
if ((!truthy(far8_67002) || ({ double t155334 = f10429(q2_67003, T6_66987); (t155334 > f10429(far8_67002, T6_66987)); }))) {
(void)(far8_67002 = q2_67003);
}
}
if (truthy(({ const Value t155336 = far8_67002; !truthy(t155336) ? t155336 : Value(({ double t155335 = f10429(far8_67002, T6_66987); (t155335 > (f10429(o_67001, T6_66987) + 40.0)); })); }))) {
(void)({ const Value t155337[] = {far8_67002}; call(drop4_66992, undefined, t155337, uint32_t(1)); });
}
break;
}
}
(void)({ const Value t155338 = M7_66989; ({ const Value t155339[] = {o_67001, ({ const Value t155340 = get(self, NM(735), SITE(94396)); invoke(t155340, NM(224), SITE(94397), nullptr, uint32_t(0)); })}; invoke(t155338, NM(76), SITE(94398), t155339, uint32_t(2)); }); });
}
}
for (Walk t155341(M7_66989); t155341.next();) { const Value t155342 = listOf(t155341.now()); Value o_67004 = element(t155342, 0.0); Value id_67005 = element(t155342, 1.0);
{
double full_67006 = ({ Value t155343 = get(o_67004, NM(835), SITE(94399)); (num(t155343) / Jmax(5.0, num(get(o_67004, NM(296), SITE(94400))))); }); Value pull2_67007 = ({ Value t155346 = ({ const Value t155344 = get(o_67004, NM(60), SITE(94401)); truthy(t155344) ? t155344 : Value(0.0); }); add(t155346, Value((full_67006 * Jpow(({ Value t155345 = get(o_67004, NM(296), SITE(94402)); (num(t155345) / num(get(o_67004, NM(13), SITE(94403)))); }), 3.0)))); });
(void)({ const Value t155347 = out10_66985; ({ const Value t155348[] = {made(SHAPE(1626), {id_67005, ({ const Value t155349[] = {o_67004}; call(G.rush_1617, undefined, t155349, uint32_t(1)); }), Value(({ Value t155350 = get(o_67004, NM(103), SITE(94404)); (num(t155350) - num(get(T6_66987, NM(103), SITE(94405)))); })), ({ const Value t155351 = get(T6_66987, NM(1446), SITE(94406)); ({ const Value t155352[] = {o_67004}; invoke(t155351, NM(271), SITE(94407), t155352, uint32_t(1)); }); }), Value(({ Value t155353 = get(o_67004, NM(296), SITE(94408)); (num(t155353) * num(get(o_67004, NM(370), SITE(94409)))); })), ({ const Value t155354[] = {Value((num(pull2_67007) / full_67006)), Value(0.04), Value(1.0)}; call(G.clamp4_264, undefined, t155354, uint32_t(3)); })})}; invoke(t155347, NM(2), SITE(94410), t155348, uint32_t(1)); }); });
}
}
return undefined;
}
// constructor 52421
Value w10496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67355 = c[0]; 
(void)({ const Value t156275 = T6_67355; set(self, NM(790), t156275, SITE(95451)); t156275; });
(void)({ const double t156276 = 1.0; set(self, NM(183), Value(t156276), SITE(95452)); t156276; });
(void)({ const double t156277 = 0.95; set(self, NM(1891), Value(t156277), SITE(95453)); t156277; });
(void)({ const double t156278 = 0.0; set(self, NM(989), Value(t156278), SITE(95454)); t156278; });
return self;
}
// alone 52634
Value w10524(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_67521 = c[0]; Value f3_67522 = c[1]; 
Value was_67523 = get(self, NM(382), SITE(95689));
(void)({ const Value t156575 = (less(get(q2_67521, NM(370), SITE(95690)), Value(0.0), 1) ? q2_67521 : was_67523); set(self, NM(382), t156575, SITE(95691)); t156575; });
Value r4_67524 = call(f3_67522, undefined, nullptr, uint32_t(0));
(void)({ const Value t156576 = was_67523; set(self, NM(382), t156576, SITE(95692)); t156576; });
return r4_67524;
}
// frame 53810
Value w10611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68091 = c[0]; Value v_68092 = c[1]; Value off3_68093 = c[2]; 
Value T6_68094 = get(self, NM(790), SITE(97431)); Value m3_68095 = ({ const Value t158252[] = {T6_68094}; call(G.mine2_1689, undefined, t158252, uint32_t(1)); }); Value was_68096 = get(self, NM(8), SITE(97432));
(void)({ const Value t158253 = get(m3_68095, NM(8), SITE(97433)); set(self, NM(8), t158253, SITE(97434)); t158253; });
if ((!equal(was_68096, null) && less(dt_68091, Value(0.0), 1))) {
(void)({ const Value t158254 = self; const Value t158256 = get(t158254, NM(125), SITE(97435)); const Value t158257 = add(t158256, Value(({ double t158260 = ({ Value t158259 = ({ const Value t158258[] = {Value(((num(get(m3_68095, NM(8), SITE(97436))) - num(was_68096)) / num(dt_68091))), Value((-6.0)), Value(6.0)}; call(G.clamp4_264, undefined, t158258, uint32_t(3)); }); (num(t158259) - num(get(self, NM(125), SITE(97437)))); }); (t158260 * Jmin(1.0, (num(dt_68091) * 6.0))); }))); set(t158254, NM(125), t158257, SITE(97438)); t158257; });
}
if (truthy(({ const bool t158262 = less(get(T6_68094, NM(224), SITE(97439)), Value(6.0), 1); t158262 ? Value(t158262) : ({ const Value t158261 = off3_68093; !truthy(t158261) ? t158261 : Value(!less(get(T6_68094, NM(224), SITE(97440)), Value(0.0), 1)); }); }))) {
{
(void)({ const double t158264 = ({ const double t158263 = G.GONE_1727; set(self, NM(1314), Value(t158263), SITE(97441)); t158263; }); set(self, NM(12), Value(t158264), SITE(97442)); t158264; });
(void)({ const bool t158265 = false; set(self, NM(1154), Value(t158265), SITE(97443)); t158265; });
return undefined;
}
}
(void)({ const double t158269 = ({ Value t158268 = ({ Value t158267 = get(m3_68095, NM(4), SITE(97444)); add(t158267, Value(({ Value t158266 = get(m3_68095, NM(140), SITE(97445)); (num(t158266) * std::fabs(std::sin(num(get(m3_68095, NM(60), SITE(97446)))))); }))); }); (num(t158268) - num(get(m3_68095, NM(8), SITE(97447)))); }); set(self, NM(12), Value(t158269), SITE(97448)); t158269; });
(void)({ const double t158273 = ({ double t158272 = ({ Value t158270 = get(self, NM(12), SITE(97449)); (num(t158270) - (2.0 * num(get(m3_68095, NM(4), SITE(97450))))); }); (t158272 - ({ double t158271 = (2.0 * num(get(m3_68095, NM(140), SITE(97451)))); (t158271 * std::fabs(std::sin(num(get(m3_68095, NM(60), SITE(97452)))))); })); }); set(self, NM(595), Value(t158273), SITE(97453)); t158273; });
(void)({ const double t158276 = ({ Value t158275 = get(self, NM(12), SITE(97454)); Jmax(num(t158275), Jmin(1.0, num(({ Value t158274 = get(self, NM(12), SITE(97455)); add(t158274, Value((Jmax(0.0, (-num(get(self, NM(125), SITE(97456))))) * 1.4))); })))); }); set(self, NM(1314), Value(t158276), SITE(97457)); t158276; });
(void)({ const Value t158278 = ((std::fabs(num(v_68092)) < 0.05) ? add(({ const Value t158277 = get(self, NM(1850), SITE(97458)); truthy(t158277) ? t158277 : Value(0.0); }), dt_68091) : Value(0.0)); set(self, NM(1850), t158278, SITE(97459)); t158278; });
(void)({ const bool t158279 = ((less(v_68092, Value(7.0), 0) || less(get(T6_68094, NM(143), SITE(97460)), Value((-0.35)), 0)) || less(get(T6_68094, NM(224), SITE(97461)), Value(0.05), 1)); set(self, NM(1154), Value(t158279), SITE(97462)); t158279; });
return undefined;
}
// gas_ 54065
Value w10630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68205 = c[0]; Value a2_68206 = c[1]; Value gap3_68207 = c[2]; Value A3_68208 = c[3]; Value was_68209 = c[4]; 
Value T6_68210 = get(self, NM(790), SITE(97874)); Value v_68211 = get(T6_68210, NM(296), SITE(97875));
if (equal(get(o_68205, NM(2985), SITE(97876)), Value(3.0))) {
return Value(Jmin(num(a2_68206), num(({ const Value t158655[] = {Value((({ double t158656 = Jmax(0.0, (num(v_68211) - 2.5)); (t158656 - num(get(o_68205, NM(296), SITE(97877)))); }) * 1.5)), Value((-4.0)), Value(1.0)}; call(G.clamp4_264, undefined, t158655, uint32_t(3)); }))));
}
if ((!less(get(o_68205, NM(2985), SITE(97878)), Value(0.0), 1) || less(get(o_68205, NM(296), SITE(97879)), Value(4.0), 1))) {
return a2_68206;
}
double miss_68212 = ({ Value t158659 = ({ const Value t158657 = self; ({ const Value t158658[] = {o_68205}; invoke(t158657, NM(1320), SITE(97880), t158658, uint32_t(1)); }); }); (num(t158659) - num(get(o_68205, NM(81), SITE(97881)))); });
if (equal(get(o_68205, NM(2985), SITE(97882)), Value(2.0))) {
(void)({ const double t158660 = 1.0; set(o_68205, NM(3067), Value(t158660), SITE(97883)); t158660; });
}
if (((miss_68212 > 0.03) && less(gap3_68207, Value(14.0), 0))) {
{
Value run9_68213 = ({ const Value t158661 = self; ({ const Value t158662[] = {o_68205, Value(miss_68212)}; invoke(t158661, NM(617), SITE(97884), t158662, uint32_t(2)); }); });
if (((((less(get(o_68205, NM(296), SITE(97885)), Value(0.1), 0) && (std::fabs(num(v_68211)) < 0.3)) && less(gap3_68207, ({ Value t158663 = add(Value(0.5), run9_68213); add(t158663, Value((equal(was_68209, Value(2.0)) ? 0.4 : 0.0))); }), 0)) && less(get(A3_68208, NM(158), SITE(97886)), Value(2.5), 1)) && ({ Value t158665 = ({ const Value t158664 = get(o_68205, NM(3063), SITE(97887)); truthy(t158664) ? t158664 : Value(0.0); }); less(t158665, Value((G.BACK_1728 - 0.1)), 0); }))) {
{
(void)({ const double t158666 = 2.0; set(o_68205, NM(3067), Value(t158666), SITE(97888)); t158666; });
return Value(Jmin(num(a2_68206), 0.0));
}
}
if (equal(get(o_68205, NM(2985), SITE(97889)), Value(2.0))) {
return Value(((less(gap3_68207, add(Value(0.3), run9_68213), 1) || (less(get(o_68205, NM(296), SITE(97892)), Value(0.5), 0) && less(gap3_68207, Value((0.3 + (num(run9_68213) * 0.8))), 1))) ? Jmin(num(a2_68206), ((2.4 - num(get(o_68205, NM(296), SITE(97890)))) * 1.5)) : Jmin(num(a2_68206), (less(get(o_68205, NM(296), SITE(97891)), Value(0.1), 1) ? (-4.0) : 0.0))));
}
}
}
return a2_68206;
}
// function 56076
Value w10753(const Call& c) { (void)c;     Value i_68874 = c[0]; 
return Value(equal(get(i_68874, NM(83), SITE(100590)), TX(495)));
}
// section 56083
Value w10758(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68879 = c[0]; 
Value i_68880 = add(({ const Value t160915[] = {Value((num(s2_68879) / G.G7_1819))}; call(G.floor_1820, undefined, t160915, uint32_t(1)); }), Value(1.0));
while ((less(({ const Value t160916 = self; ({ const Value t160917[] = {i_68880}; invoke(t160916, NM(101), SITE(100597), t160917, uint32_t(1)); }); }), s2_68879, 1) || less(({ const Value t160918 = self; ({ const Value t160919[] = {Value(1.0), i_68880}; invoke(t160918, NM(140), SITE(100598), t160919, uint32_t(2)); }); }), Value(0.24), 0))) {
(i_68880 = Value((num(i_68880) - 1.0)));
}
return i_68880;
}
// strips 56127
Value w10766(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_68919 = c[0]; Value b_68920 = c[1]; 
Value out10_68921 = Value(array()); Value w_68922 = get(self, NM(4), SITE(100648));
if (truthy(get(w_68922, NM(482), SITE(100649)))) {
return out10_68921;
}
for (Walk t161006(({ const Value t161008 = self; ({ const Value t161009[] = {a2_68919, b_68920}; invoke(t161008, NM(631), SITE(100653), t161009, uint32_t(2)); }); })); t161006.next();) { const Value t161007 = t161006.now(); needObject(t161007); Value x02_68932 = get(t161007, NM(60), SITE(100650)); Value x12_68933 = get(t161007, NM(129), SITE(100651)); Value k_68934 = get(t161007, NM(152), SITE(100652));
{
if ((equal(get(k_68934, NM(83), SITE(100654)), TX(42)) || equal(get(k_68934, NM(83), SITE(100655)), TX(641)))) {
continue;
}
Value Q6_68935 = ({ const Value t161010 = w_68922; ({ const Value t161011[] = {Value((num(add(x02_68932, x12_68933)) / 2.0))}; invoke(t161010, NM(497), SITE(100656), t161011, uint32_t(1)); }); }); Value h4_68936 = Value(function(w10768, "h4", 1, {k_68934, self}, 2)); bool tar5_68937 = (!equal(get(k_68934, NM(83), SITE(100657)), TX(46)) && !equal(get(k_68934, NM(83), SITE(100658)), TX(1957))); Value younger_68938 = ({ const Value t161012 = element(get(get(self, NM(790), SITE(100659)), NM(1390), SITE(100660)), 0.0); ({ const Value t161013[] = {Value(function(w10769, "", 2, {k_68934}, 2))}; invoke(t161012, NM(16), SITE(100661), t161013, uint32_t(1)); }); });
bool half6_68939 = (equal(get(k_68934, NM(83), SITE(100662)), TX(52)) || (((tar5_68937 && less(get(Q6_68935, NM(126), SITE(100663)), Value(1.9), 1)) && equal(get(k_68934, NM(83), SITE(100664)), TX(11850))) && less(({ const Value t161014[] = {Value(0.0)}; call(h4_68936, undefined, t161014, uint32_t(1)); }), Value(0.5), 0)));
if (half6_68939) {
{
(void)({ Value t161017 = Value(function(w10770, "", 1, {w_68922}, 2)); Value t161018 = Value(function(w10771, "", 0, {}, 2)); Value t161019 = ({ const Value t161015 = younger_68938; ({ const Value t161016[] = {Value(function(w10772, "", 1, {}, 2))}; invoke(t161015, NM(16), SITE(100665), t161016, uint32_t(1)); }); }); f10767(x02_68932, x12_68933, t161017, t161018, t161019, made(SHAPE(1678), {Value(1.0)}), a2_68919, b_68920, out10_68921); });
}
}
if (less(get(Q6_68935, NM(763), SITE(100666)), Value(0.5), 1)) {
{
for (Walk t161020(({ const Value t161022 = self; ({ const Value t161023[] = {x02_68932, x12_68933, Value((-1.0))}; invoke(t161022, NM(631), SITE(100670), t161023, uint32_t(3)); }); })); t161020.next();) { const Value t161021 = t161020.now(); needObject(t161021); Value y02_68945 = get(t161021, NM(60), SITE(100667)); Value y12_68946 = get(t161021, NM(129), SITE(100668)); Value t_68947 = get(t161021, NM(152), SITE(100669));
if ((!equal(get(t_68947, NM(83), SITE(100671)), TX(42)) && !equal(get(t_68947, NM(83), SITE(100672)), TX(641)))) {
(void)({ Value t161026 = Value(function(w10773, "", 1, {w_68922}, 2)); Value t161027 = Value(function(w10774, "", 1, {w_68922}, 2)); Value t161028 = ({ const Value t161024 = get(t_68947, NM(168), SITE(100673)); ({ const Value t161025[] = {Value(function(w10775, "", 2, {k_68934}, 2))}; invoke(t161024, NM(16), SITE(100674), t161025, uint32_t(1)); }); }); f10767(y02_68945, y12_68946, t161026, t161027, t161028, made(SHAPE(385), {Value(1.0)}), a2_68919, b_68920, out10_68921); });
}
}
}
}
}
}
{ Value K2_68952 = ({ const Value t161030[] = {Value(((num(a2_68919) - 60.0) / 1000.0))}; call(G.floor_1820, undefined, t161030, uint32_t(1)); });
for (; ({ double t161031 = (num(K2_68952) * 1000.0); less(Value(t161031), add(b_68920, Value(60.0)), 0); }); (K2_68952 = Value((num(K2_68952) + 1.0)))) {
for (Walk t161032(get(({ const Value t161033 = self; ({ const Value t161034[] = {Value(((num(K2_68952) * 1000.0) + 1.0))}; invoke(t161033, NM(1477), SITE(100675), t161034, uint32_t(1)); }); }), NM(98), SITE(100676))); t161032.next();) { Value i_68953 = t161032.now();
if ((({ Value t161035 = get(i_68953, NM(103), SITE(100677)); less(t161035, Value((num(K2_68952) * 1000.0)), 3); }) && ({ Value t161036 = get(i_68953, NM(103), SITE(100678)); less(t161036, Value(((num(K2_68952) * 1000.0) + 1000.0)), 0); }))) {
{
Value q2_68954 = ({ const Value t161037 = w_68922; ({ const Value t161038[] = {get(i_68953, NM(103), SITE(100679))}; invoke(t161037, NM(497), SITE(100680), t161038, uint32_t(1)); }); }); double g_68955 = (0.55 + (0.45 * num(({ const Value t161039 = self; ({ const Value t161040[] = {Value(46.0), ({ const Value t161041[] = {get(i_68953, NM(103), SITE(100681))}; call(G.round7_1821, undefined, t161041, uint32_t(1)); })}; invoke(t161039, NM(140), SITE(100682), t161040, uint32_t(2)); }); }))));
for (Walk t161042(listed({Value(1.0), Value((-1.0))})); t161042.next();) { Value side8_68956 = t161042.now();
{ double l_68957 = 0.0;
for (; ({ double t161045 = l_68957; less(Value(t161045), ({ const Value t161044[] = {q2_68954, side8_68956}; call(G.lanesOf_300, undefined, t161044, uint32_t(2)); }), 0); }); (l_68957 = (l_68957 + 1.0))) {
{
Value o_68958 = ({ const Value t161046 = self; ({ const Value t161047[] = {get(i_68953, NM(103), SITE(100683)), side8_68956, Value(l_68957)}; invoke(t161046, NM(776), SITE(100684), t161047, uint32_t(3)); }); });
if (equal(o_68958, null)) {
continue;
}
double e_68959 = ({ Value t161048 = get(i_68953, NM(103), SITE(100685)); (num(t161048) - (num(side8_68956) * 8.8)); }); double f3_68960 = ({ Value t161052 = get(i_68953, NM(103), SITE(100686)); (num(t161052) - (num(side8_68956) * (34.0 + (22.0 * num(({ const Value t161049 = self; ({ const Value t161050[] = {Value(47.0), ({ const Value t161051[] = {get(i_68953, NM(103), SITE(100687))}; call(G.round7_1821, undefined, t161051, uint32_t(1)); }), side8_68956}; invoke(t161049, NM(140), SITE(100688), t161050, uint32_t(3)); }); })))))); }); Value p_68961 = ({ const Value t161053[] = {Value(e_68959), Value(f3_68960)}; call(G.min2_1822, undefined, t161053, uint32_t(2)); }); Value r4_68962 = ({ const Value t161054[] = {Value(e_68959), Value(f3_68960)}; call(G.max2_1823, undefined, t161054, uint32_t(2)); }); double fa_68963 = (less(side8_68956, Value(0.0), 1) ? 0.0 : 1.0); double fb2_68964 = (1.0 - fa_68963);
for (Walk t161055(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t161055.next();) { Value u_68965 = t161055.now();
(void)({ Value t161056 = Value(function(w10776, "", 0, {o_68958, u_68965}, 2)); Value t161057 = Value(function(w10777, "", 0, {o_68958, u_68965}, 2)); Value t161058 = listed({Value((1.0 - (0.2 * g_68955))), Value((1.0 - (0.2 * g_68955))), Value((1.0 - (0.19 * g_68955)))}); f10767(p_68961, r4_68962, t161056, t161057, t161058, made(SHAPE(1679), {Value(fa_68963), Value(fb2_68964), p_68961, r4_68962, add(add(get(i_68953, NM(103), SITE(100689)), TX(2288)), side8_68956)}), a2_68919, b_68920, out10_68921); });
}
(void)({ Value t161059 = Value(function(w10778, "", 0, {o_68958}, 2)); Value t161060 = Value(function(w10779, "", 0, {o_68958}, 2)); Value t161061 = listed({Value((1.0 - (0.11 * g_68955))), Value((1.0 - (0.12 * g_68955))), Value((1.0 - (0.13 * g_68955)))}); f10767(p_68961, r4_68962, t161059, t161060, t161061, made(SHAPE(1679), {Value(fa_68963), Value(fb2_68964), p_68961, r4_68962, add(add(get(i_68953, NM(103), SITE(100690)), TX(245)), side8_68956)}), a2_68919, b_68920, out10_68921); });
}
} }
}
}
}
}
} }
return out10_68921;
}
// h4 60993
Value f11087(double e_70027, double i_70028, Value w_70024, Value side8_70022, Value town2_70023, Value n3_70021) { Globals& G = *now_; if (missing(i_70028)) i_70028 = 0.0; 
return ({ const Value t163008[] = {get(w_70024, NM(492), SITE(101498)), Value(({ double t163009 = ((1300.0 + e_70027) + (less(side8_70022, Value(0.0), 1) ? 40.0 : 0.0)); (t163009 + (truthy(town2_70023) ? 80.0 : 0.0)); })), n3_70021, Value(i_70028)}; call(G.hash_268, undefined, t163008, uint32_t(4)); });
}
// nozzle 61083
Value w11103(const Call& c) { (void)c;     Value off3_70088 = c[0]; 
return Value((less(off3_70088, Value(11.8), 0) ? 18.95 : 17.35));
}
// hand 61570
static Sleeper g11174(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70282 = c[0]; 
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t163676 = S44_70282; ({ const Value t163677[] = {({ const Value t163678 = S44_70282; ({ const Value t163679[] = {Value(12.0), Value(70.0)}; invoke(t163678, NM(126), SITE(102068), t163679, uint32_t(2)); }); })}; invoke(t163676, NM(1069), SITE(102069), t163677, uint32_t(1)); }); })});
if (truthy(get(self, NM(3117), SITE(102070)))) {
continue;
}
Value a2_70283 = ({ const Value t163680 = S44_70282; ({ const Value t163681[] = {({ Obj* t163682 = object(5); copyInto(t163682, ({ const Value t163683 = S44_70282; ({ const Value t163684[] = {({ const Value t163685 = S44_70282; ({ const Value t163686[] = {TX(1165), TX(1342), TX(1119)}; invoke(t163685, NM(1128), SITE(102071), t163686, uint32_t(3)); }); })}; invoke(t163683, NM(425), SITE(102072), t163684, uint32_t(1)); }); })); t163682->put(NM(84), ({ 0.0; undefined; })); t163682->put(NM(297), Value(0.0)); t163682->put(NM(286), Value(0.0)); t163682->put(NM(891), TX(1774)); Value{t163682}; }), get(get(self, NM(124), SITE(102073)), NM(473), SITE(102074)), add(get(G.IN_2056, NM(158), SITE(102075)), Value(0.1))}; invoke(t163680, NM(716), SITE(102076), t163681, uint32_t(3)); }); });
(void)({ const bool t163687 = true; set(a2_70283, NM(664), Value(t163687), SITE(102077)); t163687; });
if (truthy(({ const Value t163688 = S44_70282; ({ const Value t163689[] = {Value(0.65)}; invoke(t163688, NM(124), SITE(102078), t163689, uint32_t(1)); }); }))) {
{
(void)({ const Value t163690 = TX(178); set(a2_70283, NM(84), t163690, SITE(102079)); t163690; });
(void)({ const Value t163691 = TX(1385); set(a2_70283, NM(723), t163691, SITE(102080)); t163691; });
(void)({ const Value t163692 = TX(885); set(a2_70283, NM(512), t163692, SITE(102081)); t163692; });
{ Value i_70284 = ({ const Value t163694 = S44_70282; ({ const Value t163695[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t163694, NM(1128), SITE(102082), t163695, uint32_t(3)); }); });
for (; truthy(({ const double t163696 = num(i_70284); i_70284 = Value((t163696 - 1.0)); t163696; })); ) {
{
Value q2_70285 = ({ const Value t163697 = self; ({ const Value t163698[] = {S44_70282}; invoke(t163697, NM(1044), SITE(102083), t163698, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t163699 = a2_70283; ({ const Value t163700[] = {get(q2_70285, NM(7), SITE(102084)), get(q2_70285, NM(493), SITE(102085)), made(SHAPE(1753), {Value(true), Value(true)})}; invoke(t163699, NM(1127), SITE(102086), t163700, uint32_t(3)); }); })});
(void)({ const Value t163701 = ({ 0.0; undefined; }); set(a2_70283, NM(84), t163701, SITE(102087)); t163701; });
(void)({ const double t163702 = 0.0; set(a2_70283, NM(723), Value(t163702), SITE(102088)); t163702; });
{ Value n3_70286 = ({ const Value t163704 = S44_70282; ({ const Value t163705[] = {Value(2.0), Value(3.0), Value(5.0)}; invoke(t163704, NM(1128), SITE(102089), t163705, uint32_t(3)); }); });
for (; truthy(({ const double t163706 = num(n3_70286); n3_70286 = Value((t163706 - 1.0)); t163706; })); ) {
{
(void)(co_await Each{({ const Value t163707 = a2_70283; ({ const Value t163708[] = {TX(117), ({ const Value t163709 = S44_70282; ({ const Value t163710[] = {Value(1.0), Value(2.0)}; invoke(t163709, NM(126), SITE(102090), t163710, uint32_t(2)); }); })}; invoke(t163707, NM(1131), SITE(102091), t163708, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t163711 = a2_70283; ({ const Value t163712[] = {TX(925), ({ const Value t163713 = S44_70282; ({ const Value t163714[] = {Value(0.8), Value(1.6)}; invoke(t163713, NM(126), SITE(102092), t163714, uint32_t(2)); }); })}; invoke(t163711, NM(1131), SITE(102093), t163712, uint32_t(2)); }); })});
}
} }
}
} }
}
} else {
{
(void)({ const Value t163715 = TX(1077); set(a2_70283, NM(84), t163715, SITE(102094)); t163715; });
{ Value i_70287 = ({ const Value t163717 = S44_70282; ({ const Value t163718[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t163717, NM(1128), SITE(102095), t163718, uint32_t(3)); }); });
for (; truthy(({ const double t163719 = num(i_70287); i_70287 = Value((t163719 - 1.0)); t163719; })); ) {
{
Value q2_70288 = ({ const Value t163720 = self; ({ const Value t163721[] = {S44_70282}; invoke(t163720, NM(1044), SITE(102096), t163721, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t163722 = a2_70283; ({ const Value t163723[] = {get(q2_70288, NM(7), SITE(102097)), get(q2_70288, NM(493), SITE(102098)), made(SHAPE(1754), {Value(true), Value(0.8)})}; invoke(t163722, NM(1127), SITE(102099), t163723, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t163724 = a2_70283; ({ const Value t163725[] = {TX(617), ({ const Value t163726 = S44_70282; ({ const Value t163727[] = {Value(4.0), Value(9.0)}; invoke(t163726, NM(126), SITE(102100), t163727, uint32_t(2)); }); }), made(SHAPE(181), {TX(1077)})}; invoke(t163724, NM(1131), SITE(102101), t163725, uint32_t(3)); }); })});
}
} }
(void)({ const Value t163728 = ({ 0.0; undefined; }); set(a2_70283, NM(84), t163728, SITE(102102)); t163728; });
}
}
(void)(co_await Each{({ const Value t163729 = a2_70283; ({ const Value t163730[] = {get(get(self, NM(124), SITE(102103)), NM(473), SITE(102104)), add(get(G.IN_2056, NM(158), SITE(102105)), Value(0.1)), made(SHAPE(1752), {Value(true)})}; invoke(t163729, NM(1127), SITE(102106), t163730, uint32_t(3)); }); })});
(void)({ const bool t163731 = true; set(a2_70283, NM(1135), Value(t163731), SITE(102107)); t163731; });
}
} }
co_return undefined;
}
Value w11174(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11174(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// old 62245
Value w11210(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70522 = c[0]; Value i_70523 = c[1]; Value B14_70524 = c[2]; Value T6_70525 = c[3]; 
Value P15_70526 = get(T6_70525, NM(876), SITE(102459)); Value plaster_70527 = listed({Value(216.0), Value(203.0), Value(176.0)}); Value dark5_70528 = listed({Value(96.0), Value(76.0), Value(62.0)}); Value tile2_70529 = ({ const Value t164479[] = {K2_70522, T6_70525, listed({Value(88.0), Value(98.0), Value(108.0)})}; call(G.top2_2069, undefined, t164479, uint32_t(3)); });
(void)({ const Value t164480 = B14_70524; ({ const Value t164481[] = {Value(5.2), Value(0.0), Value(5.8), Value(3.3), ({ const Value t164482[] = {listed({Value(176.0), Value(168.0), Value(152.0)})}; call(P15_70526, undefined, t164482, uint32_t(1)); })}; invoke(t164480, NM(120), SITE(102460), t164481, uint32_t(5)); }); });
(void)({ const Value t164483 = B14_70524; ({ const Value t164484[] = {listed({listed({Value(4.9), Value(3.2)}), listed({Value(5.4), Value(4.2)}), listed({Value(10.8), Value(4.2)}), listed({Value(11.5), Value(3.2)})}), tile2_70529}; invoke(t164483, NM(581), SITE(102461), t164484, uint32_t(2)); }); });
(void)({ const Value t164485 = B14_70524; ({ const Value t164486[] = {Value(5.8), Value(0.0), Value(4.6), Value(2.7), ({ const Value t164487[] = {listed({Value(84.0), Value(88.0), Value(90.0)})}; call(P15_70526, undefined, t164487, uint32_t(1)); })}; invoke(t164485, NM(120), SITE(102462), t164486, uint32_t(5)); }); });
(void)({ const Value t164488 = B14_70524; ({ const Value t164489[] = {Value(6.1), Value(1.2), Value(0.5), Value(1.3), ({ const Value t164490[] = {listed({Value(172.0), Value(60.0), Value(50.0)})}; call(P15_70526, undefined, t164490, uint32_t(1)); }), Value(false)}; invoke(t164488, NM(120), SITE(102463), t164489, uint32_t(6)); }); });
{ double e_70530 = 0.0;
for (; (e_70530 < 3.0); (e_70530 = (e_70530 + 1.0))) {
(void)({ const Value t164492 = B14_70524; ({ const Value t164493[] = {Value(9.2), Value((0.1 + (e_70530 * 0.3))), Value(0.9), Value(0.28), ({ const Value t164494[] = {listed({Value(42.0), Value(44.0), Value(46.0)})}; call(P15_70526, undefined, t164494, uint32_t(1)); })}; invoke(t164492, NM(120), SITE(102464), t164493, uint32_t(5)); }); });
} }
(void)({ const Value t164495 = B14_70524; ({ const Value t164496[] = {Value((-5.2)), Value(0.0), Value(10.4), Value(6.1), ({ const Value t164497[] = {plaster_70527}; call(P15_70526, undefined, t164497, uint32_t(1)); })}; invoke(t164495, NM(120), SITE(102465), t164496, uint32_t(5)); }); });
(void)({ const Value t164498 = B14_70524; ({ const Value t164499[] = {listed({listed({Value((-6.2)), Value(5.9)}), listed({Value((-4.4)), Value(8.3)}), listed({Value(4.4), Value(8.3)}), listed({Value(6.2), Value(5.9)})}), tile2_70529}; invoke(t164498, NM(581), SITE(102466), t164499, uint32_t(2)); }); });
if (less(get(B14_70524, NM(302), SITE(102467)), Value(5.0), 1)) {
(void)({ const Value t164500 = B14_70524; ({ const Value t164501[] = {({ Arr* t164502 = array(4); t164502->push(listed({listed({Value((-5.8)), Value(6.5)}), listed({Value(5.8), Value(6.5)})})); t164502->push(listed({listed({Value((-5.3)), Value(7.1)}), listed({Value(5.3), Value(7.1)})})); t164502->push(listed({listed({Value((-4.8)), Value(7.7)}), listed({Value(4.8), Value(7.7)})})); spread(t164502, ({ const Value t164503[] = {Value(6.0), Value(8.2), Value((-4.2)), Value(4.2), Value(0.6)}; call(G.cols_2068, undefined, t164503, uint32_t(5)); })); Value{t164502}; }), Value(0.6), Value(0.35)}; invoke(t164500, NM(210), SITE(102468), t164501, uint32_t(3)); }); });
}
if (!truthy(get(T6_70525, NM(682), SITE(102469)))) {
(void)({ const Value t164504 = B14_70524; ({ const Value t164505[] = {Value((-4.7)), Value(8.2), Value(9.4), Value(0.3), tile2_70529}; invoke(t164504, NM(120), SITE(102470), t164505, uint32_t(5)); }); });
}
(void)({ const Value t164506 = T6_70525; ({ const Value t164507[] = {B14_70524}; invoke(t164506, NM(673), SITE(102471), t164507, uint32_t(1)); }); });
(void)({ const Value t164508 = B14_70524; ({ const Value t164509[] = {Value((-5.2)), Value(2.7), Value(10.4), Value(0.72), ({ const Value t164510[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_70526, undefined, t164510, uint32_t(1)); })}; invoke(t164508, NM(120), SITE(102472), t164509, uint32_t(5)); }); });
(void)({ const Value t164511[] = {K2_70522, B14_70524, T6_70525, ({ const Value t164512[] = {i_70523}; call(G.larkOf_1315, undefined, t164512, uint32_t(1)); }), Value(0.0), Value(2.84), Value(0.5), listed({Value(58.0), Value(84.0), Value(110.0)})}; call(G.say2_2066, undefined, t164511, uint32_t(8)); });
{ double e_70531 = 0.0;
for (; (e_70531 < 3.0); (e_70531 = (e_70531 + 1.0))) {
{
double x_70532 = ((-4.6) + (e_70531 * 3.2));
(void)({ const Value t164514 = B14_70524; ({ const Value t164515[] = {Value(x_70532), Value(4.05), Value(2.7), Value(1.6), ({ const Value t164516[] = {K2_70522, T6_70525, ({ const Value t164517[] = {get(i_70523, NM(492), SITE(102473)), Value(e_70531)}; call(G.hash_268, undefined, t164517, uint32_t(2)); }), listed({Value(214.0), Value(204.0), Value(178.0)})}; call(G.lit4_2065, undefined, t164516, uint32_t(4)); })}; invoke(t164514, NM(120), SITE(102474), t164515, uint32_t(5)); }); });
(void)({ const Value t164518 = B14_70524; ({ const Value t164519[] = {({ Arr* t164520 = array(2); t164520->push(listed({listed({Value((x_70532 + 1.35)), Value(4.05)}), listed({Value((x_70532 + 1.35)), Value(5.65)})})); spread(t164520, (less(get(B14_70524, NM(302), SITE(102475)), Value(6.0), 1) ? listed({listed({listed({Value(x_70532), Value(4.6)}), listed({Value((x_70532 + 2.7)), Value(4.6)})}), listed({listed({Value(x_70532), Value(5.1)}), listed({Value((x_70532 + 2.7)), Value(5.1)})})}) : Value(array()))); Value{t164520}; }), Value(0.9), Value(0.8), dark5_70528}; invoke(t164518, NM(210), SITE(102476), t164519, uint32_t(4)); }); });
}
} }
(void)({ const Value t164521 = B14_70524; ({ const Value t164522[] = {Value((-5.4)), Value(3.45), Value(10.8), Value(0.16), ({ const Value t164523[] = {dark5_70528}; call(P15_70526, undefined, t164523, uint32_t(1)); })}; invoke(t164521, NM(120), SITE(102477), t164522, uint32_t(5)); }); });
(void)({ const Value t164524 = B14_70524; ({ const Value t164525[] = {({ Arr* t164526 = array(2); spread(t164526, ({ const Value t164527[] = {Value(3.6), Value(4.4), Value((-5.2)), Value(5.2), Value(0.32)}; call(G.cols_2068, undefined, t164527, uint32_t(5)); })); t164526->push(listed({listed({Value((-5.4)), Value(4.4)}), listed({Value(5.4), Value(4.4)})})); Value{t164526}; }), Value(Jmax(0.8, (0.05 * num(get(B14_70524, NM(302), SITE(102478)))))), Value(1.0), dark5_70528}; invoke(t164524, NM(210), SITE(102479), t164525, uint32_t(4)); }); });
if ((less(get(get(K2_70522, NM(207), SITE(102480)), NM(576), SITE(102481)), Value(0.3), 1) && !truthy(get(K2_70522, NM(754), SITE(102482))))) {
for (Walk t164528(listed({listed({Value((-4.2)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value((-2.5)), listed({Value(196.0), Value(116.0), Value(118.0)})}), listed({Value(1.4), listed({Value(140.0), Value(168.0), Value(190.0)})})})); t164528.next();) { const Value t164529 = listOf(t164528.now()); Value x_70533 = element(t164529, 0.0); Value q2_70534 = element(t164529, 1.0);
{
(void)({ const Value t164530 = B14_70524; ({ const Value t164531[] = {x_70533, Value(3.72), Value(1.35), Value(0.82), ({ const Value t164532[] = {q2_70534}; call(P15_70526, undefined, t164532, uint32_t(1)); })}; invoke(t164530, NM(120), SITE(102483), t164531, uint32_t(5)); }); });
(void)({ const Value t164533 = B14_70524; ({ const Value t164534[] = {listed({listed({listed({add(x_70533, Value(0.45)), Value(3.72)}), listed({add(x_70533, Value(0.45)), Value(4.54)})}), listed({listed({add(x_70533, Value(0.9)), Value(3.72)}), listed({add(x_70533, Value(0.9)), Value(4.54)})})}), Value(0.5), Value(0.3)}; invoke(t164533, NM(210), SITE(102484), t164534, uint32_t(3)); }); });
}
}
}
{ double e_70535 = 0.0;
for (; (e_70535 < 4.0); (e_70535 = (e_70535 + 1.0))) {
{
double x_70536 = ((-7.6) + (e_70535 * 0.58));
(void)({ const Value t164536 = B14_70524; ({ const Value t164537[] = {Value(x_70536), Value(0.0), Value(0.42), Value(0.34), ({ const Value t164538[] = {listed({Value(150.0), Value(92.0), Value(66.0)})}; call(P15_70526, undefined, t164538, uint32_t(1)); })}; invoke(t164536, NM(120), SITE(102485), t164537, uint32_t(5)); }); });
{ double g_70537 = 0.0;
for (; (g_70537 < 3.0); (g_70537 = (g_70537 + 1.0))) {
(void)({ const Value t164540 = B14_70524; ({ const Value t164541[] = {Value(((x_70536 + 0.08) + (g_70537 * 0.13))), Value((0.5 + (0.1 * double(i32(g_70537) & i32(1.0))))), Value(0.13), ({ const Value t164542[] = {(truthy(double(i32(e_70535) & i32(1.0))) ? listed({Value(226.0), Value(188.0), Value(72.0)}) : (truthy(double(i32(g_70537) & i32(1.0))) ? listed({Value(104.0), Value(132.0), Value(78.0)}) : listed({Value(214.0), Value(140.0), Value(160.0)})))}; call(P15_70526, undefined, t164542, uint32_t(1)); })}; invoke(t164540, NM(349), SITE(102486), t164541, uint32_t(4)); }); });
} }
}
} }
if (!truthy(get(T6_70525, NM(682), SITE(102487)))) {
{
(void)({ const Value t164543 = B14_70524; ({ const Value t164544[] = {Value((-10.4)), Value(0.0), Value(1.5), Value(0.1), ({ const Value t164545[] = {dark5_70528}; call(P15_70526, undefined, t164545, uint32_t(1)); }), Value(false)}; invoke(t164543, NM(120), SITE(102488), t164544, uint32_t(6)); }); });
(void)({ const Value t164546 = B14_70524; ({ const Value t164547[] = {Value((-10.6)), Value(0.4), Value(1.9), Value(0.1), ({ const Value t164548[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; call(P15_70526, undefined, t164548, uint32_t(1)); })}; invoke(t164546, NM(120), SITE(102489), t164547, uint32_t(5)); }); });
(void)({ const Value t164549 = B14_70524; ({ const Value t164550[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(0.4)})}), listed({listed({Value((-8.9)), Value(0.0)}), listed({Value((-8.9)), Value(0.4)})})}), Value(1.4), Value(1.0), dark5_70528}; invoke(t164549, NM(210), SITE(102490), t164550, uint32_t(4)); }); });
(void)({ const Value t164551 = B14_70524; ({ const Value t164552[] = {Value(12.3), Value(0.24), Value(0.24), ({ const Value t164553[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70526, undefined, t164553, uint32_t(1)); })}; invoke(t164551, NM(349), SITE(102491), t164552, uint32_t(4)); }); });
(void)({ const Value t164554 = B14_70524; ({ const Value t164555[] = {Value(13.1), Value(0.15), Value(0.15), ({ const Value t164556[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70526, undefined, t164556, uint32_t(1)); })}; invoke(t164554, NM(349), SITE(102492), t164555, uint32_t(4)); }); });
(void)({ const Value t164557 = B14_70524; ({ const Value t164558[] = {listed({listed({listed({Value(12.3), Value(0.24)}), listed({Value(12.3), Value(0.72)}), listed({Value(12.1), Value(0.78)})}), listed({listed({Value(12.3), Value(0.5)}), listed({Value(13.0), Value(0.34)}), listed({Value(13.1), Value(0.15)})})}), Value(1.8), Value(1.0), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t164557, NM(210), SITE(102493), t164558, uint32_t(4)); }); });
}
}
return undefined;
}
// function 66311
Value w11348(const Call& c) { (void)c;     Value a2_71049 = c[0]; 
(void)({ const double t166473 = 0.0; set(a2_71049, NM(723), Value(t166473), SITE(104097)); t166473; });
(void)({ const Value t166474 = TX(500); set(a2_71049, NM(361), t166474, SITE(104098)); t166474; });
return undefined;
}
// function 68712
static Sleeper g11454(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71345 = c[0]; 
Value a2_71346 = ({ const Value t168515 = S44_71345; ({ const Value t168516[] = {TX(1131), ({ const Value t168517 = S44_71345; ({ const Value t168518[] = {TX(13), TX(9)}; invoke(t168517, NM(1128), SITE(105557), t168518, uint32_t(2)); }); })}; invoke(t168515, NM(1129), SITE(105558), t168516, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168519 = a2_71346; ({ const Value t168520[] = {Value((num(get(get(S44_71345, NM(1136), SITE(105559)), NM(1073), SITE(105560))) - 1.4)), get(G.Z_2151, NM(621), SITE(105561)), made(SHAPE(281), {Value(true)})}; invoke(t168519, NM(1127), SITE(105562), t168520, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168521 = a2_71346; ({ const Value t168522[] = {TX(1154), ({ const Value t168523 = S44_71345; ({ const Value t168524[] = {Value(2.0), Value(5.0)}; invoke(t168523, NM(126), SITE(105563), t168524, uint32_t(2)); }); })}; invoke(t168521, NM(1131), SITE(105564), t168522, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168525 = a2_71346; ({ const Value t168526[] = {({ const Value t168527 = S44_71345; ({ const Value t168528[] = {Value(18.0), Value(40.0)}; invoke(t168527, NM(126), SITE(105565), t168528, uint32_t(2)); }); }), made(SHAPE(1769), {Value(true), Value(true)})}; invoke(t168525, NM(636), SITE(105566), t168526, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168529 = a2_71346; ({ const Value t168530[] = {TX(1178), Value(3.0)}; invoke(t168529, NM(1131), SITE(105567), t168530, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168531 = a2_71346; ({ const Value t168532[] = {TX(499), Value(1.0)}; invoke(t168531, NM(1131), SITE(105568), t168532, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168533 = a2_71346; ({ const Value t168534[] = {Value(0.0), made(SHAPE(270), {Value(1.0)})}; invoke(t168533, NM(143), SITE(105569), t168534, uint32_t(2)); }); })});
co_return undefined;
}
Value w11454(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11454(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// trolley 70833
Value w11685(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72333 = c[0]; Value a2_72334 = c[1]; Value x_72335 = c[2]; Value y_72336 = c[3]; Value m3_72337 = c[4]; Value t_72338 = c[5]; Value line10_72339 = c[6]; 
Value P15_72340 = ({ const Value t170828[] = {K2_72333, a2_72334, x_72335, y_72336, m3_72337, line10_72339}; call(G.pen2_2212, undefined, t170828, uint32_t(6)); });
(void)({ const Value t170829 = P15_72340; ({ const Value t170830[] = {listed({listed({Value((-0.5)), Value(1.02)}), listed({Value((-0.4)), Value(0.3)}), listed({Value(0.4), Value(0.3)})}), ({ const Value t170831[] = {TX(851)}; call(t_72338, undefined, t170831, uint32_t(1)); }), Value(0.035)}; invoke(t170829, NM(49), SITE(107436), t170830, uint32_t(3)); }); });
(void)({ const Value t170832 = P15_72340; ({ const Value t170833[] = {listed({listed({Value((-0.44)), Value(0.92)}), listed({Value(0.5), Value(0.92)}), listed({Value(0.38), Value(0.46)}), listed({Value((-0.38)), Value(0.46)})}), (truthy(get(a2_72334, NM(280), SITE(107437))) ? ({ const Value t170834[] = {TX(886)}; call(t_72338, undefined, t170834, uint32_t(1)); }) : null)}; invoke(t170832, NM(581), SITE(107438), t170833, uint32_t(2)); }); });
(void)({ const Value t170835[] = {P15_72340, t_72338, Value((-0.32)), Value(0.08)}; call(G.wheel3_2213, undefined, t170835, uint32_t(4)); });
(void)({ const Value t170836[] = {P15_72340, t_72338, Value(0.32), Value(0.08)}; call(G.wheel3_2213, undefined, t170836, uint32_t(4)); });
return undefined;
}
// pieces 71081
Value w11712(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_72530 = c[0]; 
return ({ const Value t171265 = get(self, NM(117), SITE(107782)); ({ const Value t171266[] = {Value(function(w11713, "", 1, {K2_72530}, 2))}; invoke(t171265, NM(16), SITE(107783), t171266, uint32_t(1)); }); });
}
// spud 72559
Value w11772(const Call& c) { Globals& G = *now_; (void)c;      
return G.spud_2479;
}
// fires 72594
Value w11802(const Call& c) { Globals& G = *now_; (void)c;      
return G.fires_2424;
}
// television 72619
Value w11827(const Call& c) { Globals& G = *now_; (void)c;      
return G.television_2445;
}
// bank2 72874
Value w11850(const Call& c) { Globals& G = *now_; (void)c;     Value l_72883 = c[0]; Value r4_72884 = c[1]; Value x02_72885 = c[2]; Value x12_72886 = c[3]; Value foot8_72887 = c[4]; Value tall2_72888 = c[5]; Value n3_72889 = c[6]; 
{ double i_72890 = 0.0;
for (; less(Value(i_72890), n3_72889, 0); (i_72890 = (i_72890 + 1.0))) {
{
double u_72891 = (num(({ double t172157 = i_72890; add(Value(t172157), ({ const Value t172156[] = {Value(0.1), Value(0.9)}; call(r4_72884, undefined, t172156, uint32_t(2)); })); })) / num(n3_72889)); double e_72892 = Jpow(std::sin((M_PI * num(({ const Value t172158[] = {Value(u_72891)}; call(G.clamp4_264, undefined, t172158, uint32_t(1)); })))), 0.55); double R6_72893 = ((num(tall2_72888) * (0.25 + (0.75 * Jpow(num(call(r4_72884, undefined, nullptr, uint32_t(0))), 2.2)))) * (0.35 + (0.65 * e_72892)));
(void)({ const Value t172159 = l_72883; ({ const Value t172160[] = {listed({({ const Value t172161[] = {x02_72885, x12_72886, Value(u_72891)}; call(G.mix3_265, undefined, t172161, uint32_t(3)); }), add(foot8_72887, Value((R6_72893 * num(({ const Value t172162[] = {Value(0.15), Value(0.55)}; call(r4_72884, undefined, t172162, uint32_t(2)); }))))), ({ const Value t172163[] = {Value((-0.05)), Value(0.12)}; call(r4_72884, undefined, t172163, uint32_t(2)); }), Value(R6_72893)})}; invoke(t172159, NM(2), SITE(108461), t172160, uint32_t(1)); }); });
}
} }
return undefined;
}
// cas 72925
Value w11855(const Call& c) { Globals& G = *now_; (void)c;     Value W9_72936 = c[0]; Value seed2_72937 = c[1]; Value r4_72938 = c[2]; 
Value l_72939 = Value(array()); double foot8_72940 = 0.16;
double at19_72941 = (num(W9_72936) * num(({ const Value t172262[] = {Value(0.05), Value(0.12)}; call(r4_72938, undefined, t172262, uint32_t(2)); })));
while (({ double t172263 = at19_72941; (t172263 < (num(W9_72936) * 0.9)); })) {
{
double g_72942 = ({ double t172266 = Jpow(num(({ const Value t172264[] = {Value(0.35), Value(1.5)}; call(r4_72938, undefined, t172264, uint32_t(2)); })), 1.3); Jmin(t172266, ({ double t172265 = (num(W9_72936) * 0.93); (t172265 - at19_72941); })); }); Value k_72943 = ({ const Value t172267[] = {Value(0.45), Value(1.0)}; call(r4_72938, undefined, t172267, uint32_t(2)); }); Value up6_72944 = ({ const Value t172268[] = {Value((-0.03)), Value(0.16)}; call(r4_72938, undefined, t172268, uint32_t(2)); });
if ((g_72942 < 0.16)) {
break;
}
(void)({ const Value t172269[] = {l_72939, r4_72938, Value(at19_72941), Value((at19_72941 + g_72942)), add(Value(foot8_72940), up6_72944), Value(({ Value t172271 = ({ const Value t172270[] = {Value(0.15), Value(0.24)}; call(r4_72938, undefined, t172270, uint32_t(2)); }); (num(t172271) * (0.7 + (0.4 * num(k_72943)))); })), Value((std::ceil((g_72942 * 8.0)) + 3.0))}; call(G.bank2_2274, undefined, t172269, uint32_t(7)); });
double n3_72945 = (1.0 + double(i32((g_72942 * num(({ const Value t172272[] = {Value(1.0), Value(2.4)}; call(r4_72938, undefined, t172272, uint32_t(2)); })))) | i32(0.0)));
{ double i_72946 = 0.0;
for (; (i_72946 < n3_72945); (i_72946 = (i_72946 + 1.0))) {
{
double x_72947 = ({ double t172277 = at19_72941; (t172277 + (g_72942 * num(({ const Value t172274[] = {Value((num(({ double t172276 = i_72946; add(Value(t172276), ({ const Value t172275[] = {Value(0.2), Value(0.8)}; call(r4_72938, undefined, t172275, uint32_t(2)); })); })) / n3_72945)), Value(0.12), Value(0.88)}; call(G.clamp4_264, undefined, t172274, uint32_t(3)); })))); }); double t_72948 = (Jpow(num(({ const Value t172278[] = {Value(0.2), Value(0.62)}; call(r4_72938, undefined, t172278, uint32_t(2)); })), 1.2) * num(k_72943)); double wa_72949 = Jmin((g_72942 * 0.42), num(({ Value t172281 = ({ const Value t172279[] = {Value(0.09), Value(0.16)}; call(r4_72938, undefined, t172279, uint32_t(2)); }); add(t172281, Value((t_72948 * num(({ const Value t172280[] = {Value(0.14), Value(0.26)}; call(r4_72938, undefined, t172280, uint32_t(2)); }))))); })));
(void)({ Value t172285 = ({ const Value t172282[] = {W9_72936, Value(x_72947), Value(wa_72949)}; call(G.within3_2273, undefined, t172282, uint32_t(3)); }); Value t172286 = add(Value(foot8_72940), up6_72944); Value t172287 = ({ const Value t172283[] = {Value(1.8), Value(3.2)}; call(r4_72938, undefined, t172283, uint32_t(2)); }); f1962(l_72939, r4_72938, t172285, t172286, Value(t_72948), Value(wa_72949), t172287, ({ const Value t172284[] = {Value((-0.34)), Value((-0.05))}; call(r4_72938, undefined, t172284, uint32_t(2)); }), undefined); });
}
} }
if (less(call(r4_72938, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t172288 = l_72939; ({ const Value t172289[] = {listed({({ double t172291 = (at19_72941 + g_72942); add(Value(t172291), ({ const Value t172290[] = {Value(0.03), Value(0.1)}; call(r4_72938, undefined, t172290, uint32_t(2)); })); }), ({ Value t172293 = add(Value(foot8_72940), up6_72944); add(t172293, ({ const Value t172292[] = {Value(0.02), Value(0.12)}; call(r4_72938, undefined, t172292, uint32_t(2)); })); }), Value(0.0), ({ const Value t172294[] = {Value(0.02), Value(0.04)}; call(r4_72938, undefined, t172294, uint32_t(2)); })})}; invoke(t172288, NM(2), SITE(108467), t172289, uint32_t(1)); }); });
}
(void)(at19_72941 = ({ double t172296 = at19_72941; (t172296 + (g_72942 + Jpow(num(({ const Value t172295[] = {Value(0.05), Value(0.7)}; call(r4_72938, undefined, t172295, uint32_t(2)); })), 1.4))); }));
}
}
return listed({l_72939, made(SHAPE(1823), {Value(3.0), Value(6.0), Value(0.012), Value(0.06), Value(1.3)}), made(SHAPE(1825), {Value(0.12), Value(0.6), Value(0.42), Value(0.5), Value(0.5), Value(0.05)})});
}
// buildOf 73828
Value w11915(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_73482 = c[0]; Value i_73483 = c[1]; 
double n3_73484 = std::floor((num(i_73483) / 4.0)); Value l_73485 = ({ const Value t172979[] = {seed2_73482, Value(n3_73484)}; call(G.four_2317, undefined, t172979, uint32_t(2)); });
if (({ Value t172981 = element(({ const Value t172980[] = {seed2_73482, Value((n3_73484 - 1.0))}; call(G.four_2317, undefined, t172980, uint32_t(2)); }), 3.0); equal(t172981, element(l_73485, 0.0)); })) {
{
Value q2_73486 = element(l_73485, 0.0);
(void)({ const Value t172982 = element(l_73485, 1.0); put(l_73485, Value(0.0), t172982); t172982; });
(void)({ const Value t172983 = q2_73486; put(l_73485, Value(1.0), t172983); t172983; });
}
}
return element(l_73485, (num(i_73483) - (n3_73484 * 4.0)));
}
// draw 75970
Value w12041(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74125 = c.fn->held_()[0]; const Value e_74128 = c.fn->held_()[1];   
return ({ const Value t175330 = self; ({ const Value t175331[] = {K2_74125, e_74128}; invoke(t175330, NM(1146), SITE(110719), t175331, uint32_t(2)); }); });
}
// garden 75980
Value w12043(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74133 = c[0]; Value y_74134 = c[1]; Value x_74135 = c[2]; Value m3_74136 = c[3]; 
const Value t175334 = K2_74133; needObject(t175334); Value c2_74137 = get(t175334, NM(186), SITE(110721)); Value here3_74138 = get(t175334, NM(501), SITE(110722)); Value L5_74139 = get(t175334, NM(207), SITE(110723)); Value time_74140 = get(t175334, NM(502), SITE(110724)); Value q2_74141 = ({ const Value t175337 = get(self, NM(806), SITE(110725)); truthy(t175337) ? t175337 : ({ const Value t175335 = self; ({ const Value t175336[] = {here3_74138}; invoke(t175335, NM(777), SITE(110726), t175336, uint32_t(1)); }); }); }); Value P15_74142 = Value(function(w12044, "P15", 2, {K2_74133, y_74134, self}, 2)); Value at19_74143 = Value(function(w12045, "at19", 1, {K2_74133, y_74134, self}, 2)); Value h4_74144 = get(y_74134, NM(140), SITE(110727)); Value st6_74145 = get(q2_74141, NM(268), SITE(110728)); bool west_74146 = equal(get(y_74134, NM(124), SITE(110729)), TX(1796)); bool plain12_74147 = (!equal(get(y_74134, NM(124), SITE(110730)), TX(49)) && !west_74146); double blow3_74148 = ({ double t175339 = (less(get(here3_74138, NM(578), SITE(110731)), Value(0.0), 1) ? (-1.0) : 1.0); (t175339 * num(({ const Value t175338[] = {Value((std::fabs(num(get(here3_74138, NM(578), SITE(110732)))) / 14.0))}; call(G.clamp4_264, undefined, t175338, uint32_t(1)); }))); });
(void)({ const Value t175341 = ({ const Value t175340 = TX(225); set(c2_74137, NM(325), t175340, SITE(110733)); t175340; }); set(c2_74137, NM(303), t175341, SITE(110734)); t175341; });
(void)({ const Value t175342 = get(K2_74133, NM(190), SITE(110735)); set(c2_74137, NM(289), t175342, SITE(110736)); t175342; });
Value wh_74151 = ({ const Value t175343[] = {get(here3_74138, NM(1063), SITE(110737)), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t175343, uint32_t(3)); }); bool white2_74152 = less(wh_74151, Value(0.02), 1); Value snow2_74153 = ({ const Value t175344[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), wh_74151}; call(P15_74142, undefined, t175344, uint32_t(2)); });
if (!plain12_74147) {
(void)f12046(Value((west_74146 ? (-7.0) : (-5.6))), Value(function(w12048, "", 0, {P15_74142, Value(west_74146), h4_74144, c2_74137, Value(white2_74152), snow2_74153, L5_74139, K2_74133}, 2)), undefined, c2_74137, x_74135, m3_74136, at19_74143);
}
(void)f12046(Value(0.0), Value(function(w12049, "", 0, {c2_74137, Value(blow3_74148), wh_74151, q2_74141, L5_74139, h4_74144, time_74140, P15_74142, K2_74133, st6_74145, self}, 2)), undefined, c2_74137, x_74135, m3_74136, at19_74143);
if (plain12_74147) {
return undefined;
}
Value fallen_74154 = ({ const Value t175345[] = {st6_74145, Value(0.26), Value(0.4)}; call(G.ease_267, undefined, t175345, uint32_t(3)); }); double side8_74155 = ((blow3_74148 < 0.0) ? 1.0 : (-1.0));
{
for (Walk t175346(listed({Value(5.2), Value(7.4)})); t175346.next();) { Value X_74175 = t175346.now();
(void)({ Value t175348 = Value(function(w12050, "", 0, {st6_74145, h4_74144, X_74175, c2_74137, Value(side8_74155), P15_74142, self}, 2)); f12046(X_74175, t175348, Value(({ double t175347 = (1.0 - num(wh_74151)); (t175347 * f12047(0.55, 0.62, undefined, st6_74145)); })), c2_74137, x_74135, m3_74136, at19_74143); });
}
}
(void)f12046(Value(6.3), Value(function(w12051, "", 0, {P15_74142, c2_74137, Value(side8_74155), fallen_74154, st6_74145, Value(white2_74152), snow2_74153}, 2)), undefined, c2_74137, x_74135, m3_74136, at19_74143);
(void)({ Value t175351 = Value(function(w12052, "", 0, {c2_74137, here3_74138, L5_74139, st6_74145, P15_74142, h4_74144}, 2)); f12046(Value(6.3), t175351, Value(({ double t175350 = ({ double t175349 = (1.0 - num(wh_74151)); (t175349 * f12047(0.26, 0.34, undefined, st6_74145)); }); (t175350 * f12047(0.35, 0.6, get(q2_74141, NM(489), SITE(110738)), st6_74145)); })), c2_74137, x_74135, m3_74136, at19_74143); });
(void)f12046(Value(3.8), Value(function(w12053, "", 0, {Value(west_74146), c2_74137, Value(blow3_74148), time_74140, P15_74142, here3_74138, self}, 2)), undefined, c2_74137, x_74135, m3_74136, at19_74143);
(void)({ Value t175352 = Value(function(w12054, "", 0, {c2_74137, Value(side8_74155), st6_74145, P15_74142, Value(white2_74152), snow2_74153, self}, 2)); f12046(Value((west_74146 ? (-11.2) : (-8.1))), t175352, Value(f12047(0.44, 0.5, undefined, st6_74145)), c2_74137, x_74135, m3_74136, at19_74143); });
if (less(({ const Value t175353[] = {Value(5.0)}; call(h4_74144, undefined, t175353, uint32_t(1)); }), Value(0.45), 0)) {
(void)({ Value t175354 = Value(function(w12055, "", 0, {c2_74137, Value(side8_74155), st6_74145, time_74140, P15_74142, snow2_74153}, 2)); f12046(Value(11.0), t175354, Value(f12047(0.5, 0.56, undefined, st6_74145)), c2_74137, x_74135, m3_74136, at19_74143); });
}
if (less(({ const Value t175355[] = {Value(6.0)}; call(h4_74144, undefined, t175355, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ Value t175357 = Value(function(w12056, "", 0, {c2_74137, P15_74142, h4_74144, self}, 2)); f12046(Value(9.4), t175357, ({ const Value t175356[] = {get(here3_74138, NM(2909), SITE(110739)), Value(1.4), Value(2.4)}; call(G.ease_267, undefined, t175356, uint32_t(3)); }), c2_74137, x_74135, m3_74136, at19_74143); });
}
return undefined;
}
// car 77677
Value w12178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75396 = c[0]; Value a2_75397 = c[1]; Value b_75398 = c[2]; Value s2_75399 = c[3]; Value t177884 = c[4]; if (t177884.undef()) t177884 = Value(object()); Value o_75400 = t177884; 
Value x_75401 = get(self, NM(7), SITE(112829));
(void)({ const Value t177885 = x_75401; invoke(t177885, NM(35), SITE(112830), nullptr, uint32_t(0)); });
(void)({ const Value t177886 = x_75401; ({ const Value t177887[] = {a2_75397, b_75398}; invoke(t177886, NM(187), SITE(112831), t177887, uint32_t(2)); }); });
(void)({ const Value t177888 = x_75401; ({ const Value t177889[] = {Value((1.0 / num(get(self, NM(152), SITE(112832))))), Value(((-1.0) / num(get(self, NM(152), SITE(112833)))))}; invoke(t177888, NM(188), SITE(112834), t177889, uint32_t(2)); }); });
(void)({ double t177893 = (num(get(self, NM(152), SITE(112835))) * num(s2_75399)); f301(x_75401, i_75396, Value(0.0), Value(0.0), Value(t177893), ({ Obj* t177890 = object(3); t177890->put(NM(362), Value(false)); copyInto(t177890, o_75400); copyInto(t177890, (({ Value t177892 = get(o_75400, NM(1223), SITE(112837)); !equal(t177892, ({ 0.0; undefined; })); }) ? made(SHAPE(1869), {({ const Value t177891[] = {i_75396, get(o_75400, NM(1223), SITE(112836))}; call(G.paintOf_378, undefined, t177891, uint32_t(2)); })}) : Value(object()))); Value{t177890}; })); });
(void)({ const Value t177894 = x_75401; invoke(t177894, NM(40), SITE(112838), nullptr, uint32_t(0)); });
return undefined;
}
// packed 78732
Value w12313(const Call& c) { Globals& G = *now_; (void)c;     Value p_75830 = c[0]; Value t179114 = c[1]; if (t179114.undef()) t179114 = Value(0.34); Value w_75831 = t179114; 
(void)({ const Value t179115 = p_75830; ({ const Value t179116[] = {Value(((-num(w_75831)) / 2.0)), Value(0.0), w_75831, Value((num(w_75831) * 0.72)), TX(12296), G.INK5_2470, Value(0.05)}; invoke(t179115, NM(61), SITE(113510), t179116, uint32_t(7)); }); });
(void)({ const Value t179117 = p_75830; ({ const Value t179118[] = {listed({listed({Value(((-num(w_75831)) / 2.0)), Value((num(w_75831) * 0.5))}), listed({Value((num(w_75831) / 2.0)), Value((num(w_75831) * 0.5))})}), TX(12320), Value(0.012)}; invoke(t179117, NM(117), SITE(113511), t179118, uint32_t(3)); }); });
for (Walk t179119(listed({Value((-0.28)), Value(0.28)})); t179119.next();) { Value a2_75832 = t179119.now();
(void)({ const Value t179120 = p_75830; ({ const Value t179121[] = {Value(((num(a2_75832) * num(w_75831)) - 0.012)), Value(0.0), Value(0.024), Value((num(w_75831) * 0.72)), TX(12320), Value(0.0)}; invoke(t179120, NM(61), SITE(113512), t179121, uint32_t(6)); }); });
}
(void)({ const Value t179122 = p_75830; ({ const Value t179123[] = {Value(((-num(w_75831)) * 0.2)), Value((num(w_75831) * 0.16)), Value((num(w_75831) * 0.4)), Value((num(w_75831) * 0.2)), TX(4699), G.INK5_2470, Value(0.004)}; invoke(t179122, NM(61), SITE(113513), t179123, uint32_t(7)); }); });
(void)({ const Value t179124 = p_75830; ({ const Value t179125[] = {TX(12321), Value(0.0), Value((num(w_75831) * 0.2)), Value((num(w_75831) * 0.13)), TX(1832)}; invoke(t179124, NM(174), SITE(113514), t179125, uint32_t(5)); }); });
(void)({ const Value t179126 = p_75830; ({ const Value t179127[] = {glue({TX(89), Value((num(w_75831) * 0.5)), TX(67), Value((num(w_75831) * 0.3)), TX(12322)}), Value(0.0), TX(1922), Value(0.012)}; invoke(t179126, NM(550), SITE(113515), t179127, uint32_t(4)); }); });
return undefined;
}
// roll 79363
Value w12351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_75945 = c[0]; Value kind3_75946 = c[1]; Value X_75947 = c[2]; Value z_75948 = c[3]; Value v_75949 = c[4]; Value ds_75950 = c[5]; Value much2_75951 = c[6]; Value col_75952 = c[7]; Value dir_75953 = c[8]; Value t179269 = c[9]; if (t179269.undef()) t179269 = Value(1.0); Value soft9_75954 = t179269; 
Value rnd5_75955 = get(self, NM(1383), SITE(113555)); Value H7_75956 = element(G.HOW4_2528, kind3_75946); double a2_75957 = std::fabs(num(v_75949)); double q2_75958 = (num(({ const Value t179270[] = {Value(((a2_75957 - 3.0) / 16.0))}; call(G.clamp10_2523, undefined, t179270, uint32_t(1)); })) * num(much2_75951)); Value e_75959 = ({ const Value t179273 = ({ const Value t179271 = get(self, NM(3002), SITE(113556)); ({ const Value t179272[] = {who3_75945}; invoke(t179271, NM(75), SITE(113557), t179272, uint32_t(1)); }); }); truthy(t179273) ? t179273 : listed({call(rnd5_75955, undefined, nullptr, uint32_t(0)), call(rnd5_75955, undefined, nullptr, uint32_t(0))}); });
if ((q2_75958 <= 0.0)) {
return undefined;
}
(void)({ const Value t179274 = e_75959; const Value t179275 = Value(0.0); const Value t179276 = element(t179274, t179275); const Value t179277 = add(t179276, Value((((num(get(H7_75956, NM(899), SITE(113558))) * num(soft9_75954)) * num(ds_75950)) * q2_75958))); put(t179274, t179275, t179277); t179277; });
(void)({ const Value t179278 = e_75959; const Value t179279 = Value(1.0); const Value t179280 = element(t179278, t179279); const Value t179281 = add(t179280, Value(((num(get(H7_75956, NM(3240), SITE(113559))) * num(ds_75950)) * q2_75958))); put(t179278, t179279, t179281); t179281; });
(void)({ const Value t179282 = get(self, NM(3002), SITE(113560)); ({ const Value t179283[] = {who3_75945, e_75959}; invoke(t179282, NM(76), SITE(113561), t179283, uint32_t(2)); }); });
if (less(get(get(self, NM(3002), SITE(113562)), NM(111), SITE(113563)), Value(80.0), 1)) {
(void)({ const Value t179284 = get(self, NM(3002), SITE(113564)); invoke(t179284, NM(530), SITE(113565), nullptr, uint32_t(0)); });
}
Value put7_75960 = Value(function(w12352, "put7", 2, {kind3_75946, rnd5_75955, ds_75950, Value(a2_75957), H7_75956, X_75947, dir_75953, z_75948, v_75949, col_75952, self}, 2));
for (Walk t179285(listed({Value(0.0), Value(1.0)})); t179285.next();) { Value i_75968 = t179285.now();
{
double n3_75969 = 0.0;
while (less(element(e_75959, i_75968), Value(0.0), 1)) {
{
(void)({ const Value t179286 = e_75959; const Value t179287 = i_75968; const Value t179288 = element(t179286, t179287); const double t179289 = (num(t179288) - (0.06 - (1.02 * std::log((1.0 - (0.985 * num(call(rnd5_75955, undefined, nullptr, uint32_t(0))))))))); put(t179286, t179287, Value(t179289)); t179289; });
(n3_75969 = (n3_75969 + 1.0));
}
}
if (truthy(n3_75969)) {
(void)({ const Value t179290[] = {Value(equal(i_75968, Value(1.0))), Value(Jmin(n3_75969, 9.0))}; call(put7_75960, undefined, t179290, uint32_t(2)); });
}
}
}
return undefined;
}
// band4 79645
Value w12382(const Call& c) { (void)c;     Value K2_76220 = c[0]; Value R6_76221 = c[1]; Value za_76222 = c[2]; Value zb_76223 = c[3]; Value a2_76224 = c[4]; Value b_76225 = c[5]; 
const Value t179841 = K2_76220; needObject(t179841); Value c2_76226 = get(t179841, NM(186), SITE(114018)); Value PX_76227 = get(t179841, NM(592), SITE(114019)); Value PY_76228 = get(t179841, NM(593), SITE(114020)); Value world_76229 = get(t179841, NM(500), SITE(114021)); Value XS_76230 = ({ const Value t179842 = K2_76220; ({ const Value t179843[] = {a2_76224, b_76225, get(R6_76221, NM(1414), SITE(114022))}; invoke(t179842, NM(642), SITE(114023), t179843, uint32_t(3)); }); }); double n3_76231 = (num(lengthOf(XS_76230, SITE(114024))) - 1.0);
(void)({ const Value t179844 = c2_76226; invoke(t179844, NM(119), SITE(114025), nullptr, uint32_t(0)); });
{ double k_76235 = 0.0;
for (; (k_76235 <= n3_76231); (k_76235 = (k_76235 + 1.0))) {
{
Value X_76236 = element(XS_76230, k_76235); Value z_76237 = f12383(za_76222, X_76236);
(void)({ const Value t179846 = c2_76226; ({ const Value t179847[] = {({ const Value t179848[] = {X_76236, z_76237}; call(PX_76227, undefined, t179848, uint32_t(2)); }), ({ const Value t179849[] = {({ const Value t179850 = world_76229; ({ const Value t179851[] = {X_76236}; invoke(t179850, NM(42), SITE(114026), t179851, uint32_t(1)); }); }), z_76237}; call(PY_76228, undefined, t179849, uint32_t(2)); })}; invoke(t179846, NM(276), SITE(114027), t179847, uint32_t(2)); }); });
}
} }
{ double k_76238 = n3_76231;
for (; (k_76238 >= 0.0); (k_76238 = (k_76238 - 1.0))) {
{
Value X_76239 = element(XS_76230, k_76238); Value z_76240 = f12383(zb_76223, X_76239);
(void)({ const Value t179853 = c2_76226; ({ const Value t179854[] = {({ const Value t179855[] = {X_76239, z_76240}; call(PX_76227, undefined, t179855, uint32_t(2)); }), ({ const Value t179856[] = {({ const Value t179857 = world_76229; ({ const Value t179858[] = {X_76239}; invoke(t179857, NM(42), SITE(114028), t179858, uint32_t(1)); }); }), z_76240}; call(PY_76228, undefined, t179856, uint32_t(2)); })}; invoke(t179853, NM(276), SITE(114029), t179854, uint32_t(2)); }); });
}
} }
(void)({ const Value t179859 = c2_76226; invoke(t179859, NM(277), SITE(114030), nullptr, uint32_t(0)); });
return undefined;
}
// real 80888
Value w12430(const Call& c) { (void)c;     Value sky3_76423 = c[0]; 
return ({ Obj* t180191 = object(2); copyInto(t180191, sky3_76423); t180191->put(NM(575), ({ Obj* t180192 = object(2); copyInto(t180192, get(sky3_76423, NM(575), SITE(114150))); t180192->put(NM(1746), ({ const Value t180193 = get(get(sky3_76423, NM(575), SITE(114151)), NM(1746), SITE(114152)); !t180193.none() ? t180193 : get(get(sky3_76423, NM(575), SITE(114153)), NM(608), SITE(114154)); })); Value{t180192}; })); Value{t180191}; });
}
// seaShare 81424
Value w12463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76639 = c[0]; Value z_76640 = c[1]; Value t180651 = c[2]; if (t180651.undef()) t180651 = ({ const Value t180652 = get(self, NM(4), SITE(114480)); ({ const Value t180653[] = {X_76639}; invoke(t180652, NM(684), SITE(114481), t180653, uint32_t(1)); }); }); Value b_76641 = t180651; 
Value G22_76642 = get(self, NM(646), SITE(114482));
if (({ Value t180654 = get(self, NM(3255), SITE(114483)); equal(t180654, ({ 0.0; undefined; })); })) {
(void)({ const Value t180660 = ({ const bool t180659 = !truthy(get(get(get(self, NM(4), SITE(114484)), NM(104), SITE(114485)), NM(64), SITE(114486))); !t180659 ? Value(t180659) : ({ const Value t180657 = ({ const Value t180655 = global(NM(50), SITE(114487)); ({ const Value t180656[] = {G22_76642}; invoke(t180655, NM(1411), SITE(114488), t180656, uint32_t(1)); }); }); ({ const Value t180658[] = {Value(function(w12464, "", 1, {}, 2))}; invoke(t180657, NM(73), SITE(114489), t180658, uint32_t(1)); }); }); }); set(self, NM(3255), t180660, SITE(114490)); t180660; });
}
if (!truthy(get(self, NM(3255), SITE(114491)))) {
return ({ double t180661 = (truthy(get(element(G22_76642, element(b_76641, 0.0)), NM(724), SITE(114492))) ? (1.0 - num(element(b_76641, 2.0))) : 0.0); add(Value(t180661), (truthy(get(element(G22_76642, element(b_76641, 1.0)), NM(724), SITE(114493))) ? element(b_76641, 2.0) : Value(0.0))); });
}
if (less(z_76640, Value(150.0), 1)) {
{
Value u_76644 = ({ const Value t180662[] = {z_76640, Value(150.0), Value(1100.0)}; call(G.ease_267, undefined, t180662, uint32_t(3)); });
(void)(b_76641 = ({ const Value t180663 = get(self, NM(4), SITE(114494)); ({ const Value t180664[] = {add(X_76639, Value((num(u_76644) * ({ double t180669 = ({ double t180667 = (560.0 * num(({ const Value t180665[] = {get(get(self, NM(4), SITE(114495)), NM(492), SITE(114496)), Value(623.0), Value((num(z_76640) / 760.0))}; call(G.noise_269, undefined, t180665, uint32_t(3)); }))); (t180667 + (260.0 * num(({ const Value t180666[] = {get(get(self, NM(4), SITE(114497)), NM(492), SITE(114498)), Value(624.0), Value((num(z_76640) / 210.0))}; call(G.noise_269, undefined, t180666, uint32_t(3)); })))); }); (t180669 + (70.0 * num(({ const Value t180668[] = {get(get(self, NM(4), SITE(114499)), NM(492), SITE(114500)), Value(628.0), Value((num(z_76640) / 60.0))}; call(G.noise_269, undefined, t180668, uint32_t(3)); })))); }))))}; invoke(t180663, NM(684), SITE(114501), t180664, uint32_t(1)); }); }));
}
}
return ({ double t180670 = (truthy(get(element(G22_76642, element(b_76641, 0.0)), NM(724), SITE(114502))) ? (1.0 - num(element(b_76641, 2.0))) : 0.0); add(Value(t180670), (truthy(get(element(G22_76642, element(b_76641, 1.0)), NM(724), SITE(114503))) ? element(b_76641, 2.0) : Value(0.0))); });
}
// seen4 81519
bool f12471(Value q2_76708, Value tall3_76709, Value tan_76704) { 
double top3_76710 = (-9.0);
{ double p_76711 = 50.0;
for (; ({ double t180862 = p_76711; (t180862 < (num(q2_76708) - 1.0)); }); (void)(p_76711 = (p_76711 * 1.05))) {
(void)(top3_76710 = ({ double t180864 = top3_76710; Jmax(t180864, num(({ const Value t180863[] = {Value(p_76711)}; call(tan_76704, undefined, t180863, uint32_t(1)); }))); }));
} }
return ({ Value t180867 = ({ const Value t180865[] = {q2_76708}; call(tan_76704, undefined, t180865, uint32_t(1)); }); less(t180867, Value(({ double t180866 = top3_76710; (t180866 - ((0.06 * num(tall3_76709)) / num(q2_76708))); })), 3); });
}
// function 81728
Value w12494(const Call& c) { (void)c;     Value q2_76869 = c[0]; 
return element(q2_76869, 3.0);
}
// lift6 87374
double f12568(Value x_77400, Value a2_77392, double flat12_77395, Value w_77393, Value h4_77394, Value i_77385) { Globals& G = *now_; 
double d_77401 = ({ double t182516 = Jmax(0.0, (std::fabs((num(x_77400) - num(a2_77392))) - flat12_77395)); (t182516 / (num(w_77393) - flat12_77395)); }); double n3_77402 = Jmin(1.0, (d_77401 * 6.0));
return ({ double t182518 = ((num(h4_77394) * (0.98 - (0.98 * Jpow(d_77401, 1.15)))) - 8.0); (t182518 + ((n3_77402 * (1.0 - d_77401)) * ((9.0 * num(({ const Value t182517[] = {get(i_77385, NM(492), SITE(115557)), add(a2_77392, Value(200.0)), Value((num(x_77400) / 13.0))}; call(G.noise_269, undefined, t182517, uint32_t(3)); }))) - 4.0))); });
}
// function 88178
Value w12674(const Call& c) { (void)c;     Value R7_77938 = c[0]; 
return ({ const Value t183819 = get(R7_77938, NM(1109), SITE(116388)); truthy(t183819) ? t183819 : Value(0.0); });
}
// function 88295
Value w12686(const Call& c) { Globals& G = *now_; (void)c;   const Value w_77975 = c.fn->held_()[0]; const double H7_77976 = num(c.fn->held_()[1]); const double rise_77979 = num(c.fn->held_()[2]);  Value e_77990 = c[0]; 
return listed({listed({Value(({ double t183914 = (num(w_77975) / 2.0); (t183914 - (0.75 * std::cos(((num(e_77990) * G.TAU8_1155) / 6.0)))); })), Value(((H7_77976 + (rise_77979 * 0.3)) - (0.75 * std::sin(((num(e_77990) * G.TAU8_1155) / 6.0)))))}), listed({Value(({ double t183915 = (num(w_77975) / 2.0); (t183915 + (0.75 * std::cos(((num(e_77990) * G.TAU8_1155) / 6.0)))); })), Value(((H7_77976 + (rise_77979 * 0.3)) + (0.75 * std::sin(((num(e_77990) * G.TAU8_1155) / 6.0)))))})});
}
// post 90878
Value w12920(const Call& c) { (void)c;     Value K2_79102 = c[0]; Value P15_79103 = c[1]; Value a2_79104 = c[2]; Value h4_79105 = c[3]; 
double w_79106 = Jmax((1.4 / num(get(P15_79103, NM(302), SITE(118184)))), 0.09);
(void)({ const Value t186736 = P15_79103; ({ const Value t186737[] = {Value((num(a2_79104) - (w_79106 / 2.0))), Value(0.0), Value(w_79106), h4_79105, ({ const Value t186738 = K2_79102; ({ const Value t186739[] = {({ const Value t186740 = K2_79102; ({ const Value t186741[] = {({ const Value t186742 = get(K2_79102, NM(207), SITE(118185)); ({ const Value t186743[] = {listed({Value(116.0), Value(96.0), Value(76.0)})}; invoke(t186742, NM(193), SITE(118186), t186743, uint32_t(1)); }); }), get(get(K2_79102, NM(207), SITE(118187)), NM(104), SITE(118188)), Value(0.15)}; invoke(t186740, NM(556), SITE(118189), t186741, uint32_t(3)); }); })}; invoke(t186738, NM(555), SITE(118190), t186739, uint32_t(1)); }); })}; invoke(t186736, NM(476), SITE(118191), t186737, uint32_t(5)); }); });
return undefined;
}
// function 91123
Value w12957(const Call& c) { (void)c;     const Value t187326 = listOf(c[0]); Value a2_79310 = element(t187326, 0.0); Value b_79311 = element(t187326, 1.0); 
return listed({add(a2_79310, Value((num(b_79311) * 0.2))), b_79311});
}
// jeffrey 91546
Value w13012(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t187757[] = {Value(6.0), G.jeffrey_2899}; call(G.set5_2894, undefined, t187757, uint32_t(2)); });
}
// share 91819
Value w13020(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79565 = c.fn->held_()[0]; const Value sd_79574 = c.fn->held_()[1]; const Value n3_79566 = c.fn->held_()[2]; const Value z_79567 = c.fn->held_()[3];  Value X_79583 = c[0]; 
return Value(({ Value t187814 = ({ const Value t187810 = ({ const Value t187809[] = {K2_79565, TX(6762)}; call(G.share3_2893, undefined, t187809, uint32_t(2)); }); ({ const Value t187811[] = {X_79583}; call(t187810, undefined, t187811, uint32_t(1)); }); }); (num(t187814) * num(({ const Value t187812[] = {({ const Value t187813[] = {sd_79574, add(Value(1757.0), n3_79566), Value((num(X_79583) / (num(z_79567) * 0.5)))}; call(G.noise_269, undefined, t187813, uint32_t(3)); }), Value((-0.3)), Value(0.1)}; call(G.ease_267, undefined, t187812, uint32_t(3)); }))); }));
}
// regions5 92327
Value w13059(const Call& c) { Globals& G = *now_; (void)c;     Value old3_79712 = c[0]; Value plain12_79713 = c[1]; 
const Value t188030 = old3_79712; needObject(t188030); Value basin2_79714 = get(t188030, NM(3285), SITE(118995)); Value mojave_79715 = get(t188030, NM(1808), SITE(118996)); Value buttes2_79716 = get(t188030, NM(1632), SITE(118997)); Value town2_79717 = get(t188030, NM(487), SITE(118998)); Value wild3_79718 = get(mojave_79715, NM(461), SITE(118999)); Value water5_79719 = made(SHAPE(1942), {Value(0.0), Value(true), Value(false), Value(false), Value(false), Value(array()), listed({Value(70.0), Value(262.0)})}); Value only2_79720 = Value(function(w13060, "only2", 1, {}, 2));
return made(SHAPE(1943), {({ Obj* t188031 = object(36); copyInto(t188031, basin2_79714); t188031->put(NM(91), TX(12607)); t188031->put(NM(702), Value(1284.0)); t188031->put(NM(96), Value(14000.0)); t188031->put(NM(739), Value(1.4)); t188031->put(NM(681), listed({Value(1300.0), Value(2100.0)})); t188031->put(NM(740), Value(0.3)); t188031->put(NM(130), Value(3.0)); t188031->put(NM(61), listed({Value(6000.0), Value(20000.0)})); t188031->put(NM(707), Value(0.92)); t188031->put(NM(710), Value(30.0)); t188031->put(NM(578), Value(5.6)); t188031->put(NM(3237), Value(true)); t188031->put(NM(1387), Value(true)); t188031->put(NM(618), Value(false)); t188031->put(NM(1588), Value(0.0)); t188031->put(NM(192), get(G.SHAPE3_2891, NM(3286), SITE(119000))); t188031->put(NM(359), Value(2300.0)); t188031->put(NM(722), Value(3400.0)); t188031->put(NM(1461), listed({Value(124.0), Value(112.0), Value(112.0)})); t188031->put(NM(717), Value(array())); t188031->put(NM(640), listed({Value(244.0), Value(242.0), Value(236.0)})); t188031->put(NM(1066), listed({listed({Value(250.0), Value(249.0), Value(245.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})})); t188031->put(NM(1531), Value(0.1)); t188031->put(NM(619), listed({Value(198.0), Value(190.0), Value(180.0)})); t188031->put(NM(450), Value(array())); t188031->put(NM(552), Value(0.02)); t188031->put(NM(479), Value(0.0)); t188031->put(NM(1472), Value(0.0)); t188031->put(NM(1529), listed({Value(190.0), Value(178.0), Value(136.0)})); t188031->put(NM(1105), Value(function(w13062, "species", 1, {}, 2))); t188031->put(NM(721), listed({listed({TX(12608), Value(300.0), Value(520.0), Value(1.0)}), listed({TX(12609), Value(170.0), Value(300.0), Value(1.0)}), listed({TX(12610), Value(90.0), Value(160.0), Value(1.0)}), listed({TX(12611), Value(259.0), Value(259.0)}), listed({TX(12608), Value(340.0), Value(560.0), Value(1.0)}), listed({TX(1987), Value(1400.0), Value(2600.0)}), listed({TX(12612), Value(120.0), Value(200.0), Value(1.0)}), listed({TX(12613), Value(1700.0), Value(2700.0)})})); t188031->put(NM(342), Value(true)); t188031->put(NM(756), listed({listed({TX(11636), Value(1.0)}), listed({TX(11639), Value(1.0)}), listed({TX(12005), Value(1.4)}), listed({TX(12614), Value(0.8)}), listed({TX(12363), Value(0.6)})})); t188031->put(NM(461), listed({listed({TX(12615), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.dry_2939}), listed({TX(12616), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12617), Value(1.6), Value(56.0), Value(70.0), Value(0.0), G.dry_2939}), listed({TX(12618), Value(1.0), Value(58.0), Value(80.0)}), listed({TX(12619), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(12620), Value(1.2), Value(56.0), Value(72.0)}), listed({TX(12621), Value(1.6), Value(300.0), Value(700.0), Value(0.0), Value(function(w13063, "", 1, {}, 2))}), listed({TX(1821), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2939}), listed({TX(2013), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12348), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2936}), listed({TX(1071), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12622), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night_2937}), listed({TX(12623), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12589), Value(0.6), Value(0.0), Value(0.0), Value(1.0)})})); t188031->put(NM(1554), listed({listed({TX(644), Value(1.6), Value(300.0), Value(600.0), Value(0.0), G.night_2937}), listed({TX(12624), Value(1.0), Value(56.0), Value(62.0)}), listed({TX(12625), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2939}), listed({TX(12626), Value(1.4), Value(200.0), Value(300.0), Value(0.0), G.day4_2936})})); Value{t188031}; }), ({ Obj* t188032 = object(29); copyInto(t188032, mojave_79715); t188032->put(NM(91), TX(12627)); t188032->put(NM(702), Value(1180.0)); t188032->put(NM(96), Value(7000.0)); t188032->put(NM(739), Value(44.0)); t188032->put(NM(681), listed({Value(600.0), Value(980.0)})); t188032->put(NM(740), Value(6.0)); t188032->put(NM(61), listed({Value(1100.0), Value(5200.0)})); t188032->put(NM(707), Value(0.52)); t188032->put(NM(710), Value(24.0)); t188032->put(NM(578), Value(4.0)); t188032->put(NM(342), Value(false)); t188032->put(NM(618), Value(false)); t188032->put(NM(3294), Value(true)); t188032->put(NM(192), ({ const Value t188033[] = {made(SHAPE(1944), {Value(420.0), Value(1100.0), Value(0.018), Value(7000.0), Value(2.4)})}; call(plain12_79713, undefined, t188033, uint32_t(1)); })); t188032->put(NM(359), Value(1700.0)); t188032->put(NM(722), Value(2600.0)); t188032->put(NM(1461), listed({Value(150.0), Value(120.0), Value(98.0)})); t188032->put(NM(640), listed({Value(180.0), Value(152.0), Value(114.0)})); t188032->put(NM(1066), listed({listed({Value(190.0), Value(164.0), Value(126.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})})); t188032->put(NM(619), listed({Value(186.0), Value(154.0), Value(124.0)})); t188032->put(NM(450), listed({listed({TX(12628), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(12629), Value(0.4), Value(0.9), Value(0.12)}), listed({TX(12630), Value(0.3), Value(0.7), Value(0.05)})})); t188032->put(NM(552), Value(1.5)); t188032->put(NM(1472), Value(0.12)); t188032->put(NM(87), Value(0.5)); t188032->put(NM(1105), Value(function(w13064, "species", 1, {}, 2))); t188032->put(NM(721), listed({listed({TX(12631), Value(130.0), Value(230.0)}), listed({TX(12632), Value(300.0), Value(560.0)}), listed({TX(12631), Value(160.0), Value(300.0)}), listed({TX(12633), Value(92.0), Value(140.0), Value(1.0)}), listed({TX(12632), Value(340.0), Value(620.0)}), listed({TX(12634), Value(130.0), Value(240.0)}), listed({TX(12635), Value(74.0), Value(100.0), Value(1.0)}), listed({TX(12636), Value(260.0), Value(460.0)})})); t188032->put(NM(461), ({ Arr* t188034 = array(10); t188034->push(listed({TX(12637), Value(4.0), Value(54.0), Value(72.0)})); t188034->push(listed({TX(12638), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2939})); t188034->push(listed({TX(12639), Value(1.6), Value(56.0), Value(66.0), Value(0.0), G.dry_2939})); t188034->push(listed({TX(12640), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2938})); t188034->push(listed({TX(12622), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.night_2937})); t188034->push(listed({TX(1474), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2940})); t188034->push(listed({TX(12641), Value(1.2), Value(58.0), Value(110.0), Value(0.0), G.day4_2936})); t188034->push(listed({TX(12642), Value(1.2), Value(53.0), Value(58.0), Value(0.0), G.day4_2936})); spread(t188034, ({ const Value t188035[] = {wild3_79718, TX(1223), TX(1224), TX(11917), TX(12643), TX(1071), TX(2013), TX(12348), TX(12644), TX(1396), TX(2016)}; call(only2_79720, undefined, t188035, uint32_t(11)); })); t188034->push(listed({TX(1745), Value(0.9), Value(0.0), Value(0.0), Value(1.0), G.warm8_2940})); Value{t188034}; })); t188032->put(NM(1554), listed({listed({TX(12645), Value(1.0), Value(57.0), Value(64.0)}), listed({TX(644), Value(1.4), Value(300.0), Value(600.0), Value(0.0), G.night_2937}), listed({TX(1200), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2939})})); Value{t188032}; }), ({ Obj* t188036 = object(35); copyInto(t188036, buttes2_79716); t188036->put(NM(91), TX(12646)); t188036->put(NM(761), Value(0.06)); t188036->put(NM(702), Value(1480.0)); t188036->put(NM(96), Value(5200.0)); t188036->put(NM(739), Value(60.0)); t188036->put(NM(681), listed({Value(420.0), Value(700.0)})); t188036->put(NM(740), Value(7.0)); t188036->put(NM(130), Value(7.6)); t188036->put(NM(697), Value(44.0)); t188036->put(NM(698), Value(24.0)); t188036->put(NM(61), listed({Value(280.0), Value(2200.0)})); t188036->put(NM(707), Value(0.34)); t188036->put(NM(710), Value(24.0)); t188036->put(NM(578), Value(3.2)); t188036->put(NM(1632), Value(0.0)); t188036->put(NM(1985), Value(true)); t188036->put(NM(733), Value(90.0)); t188036->put(NM(192), get(G.SHAPE3_2891, NM(3288), SITE(119001))); t188036->put(NM(359), Value(1500.0)); t188036->put(NM(722), Value(2400.0)); t188036->put(NM(1461), listed({Value(172.0), Value(104.0), Value(78.0)})); t188036->put(NM(1547), Value(true)); t188036->put(NM(1588), Value(0.1)); t188036->put(NM(640), listed({Value(184.0), Value(116.0), Value(80.0)})); t188036->put(NM(1066), listed({listed({Value(196.0), Value(132.0), Value(94.0)}), listed({Value(172.0), Value(106.0), Value(72.0)}), listed({Value(200.0), Value(150.0), Value(112.0)})})); t188036->put(NM(619), listed({Value(190.0), Value(104.0), Value(70.0)})); t188036->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.22)}), listed({TX(12629), Value(0.4), Value(0.8), Value(0.08)})})); t188036->put(NM(552), Value(0.72)); t188036->put(NM(1472), Value(0.5)); t188036->put(NM(1105), Value(function(w13065, "species", 1, {}, 2))); t188036->put(NM(717), listed({listed({TX(495), Value(1.4), Value(60.0), Value(150.0), Value(14.0), Value(46.0)}), listed({TX(61), Value(0.5), Value(120.0), Value(420.0)})})); t188036->put(NM(721), listed({listed({TX(12647), Value(300.0), Value(520.0)}), listed({TX(12648), Value(150.0), Value(260.0)}), listed({TX(12649), Value(96.0), Value(102.0), Value(1.0)}), listed({TX(12650), Value(330.0), Value(560.0)}), listed({TX(12651), Value(151.0), Value(168.0)}), listed({TX(12652), Value(74.0), Value(92.0), Value(1.0)}), listed({TX(12648), Value(180.0), Value(320.0)}), listed({TX(12653), Value(420.0), Value(760.0)}), listed({TX(12650), Value(330.0), Value(560.0)}), listed({TX(12647), Value(340.0), Value(600.0)})})); t188036->put(NM(461), listed({listed({TX(12654), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12655), Value(1.8), Value(53.0), Value(56.0)}), listed({TX(12656), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12657), Value(1.6), Value(56.0), Value(74.0), Value(0.0), G.dry_2939}), listed({TX(12658), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12637), Value(2.4), Value(54.0), Value(74.0)}), listed({TX(12659), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12660), Value(1.2), Value(56.0), Value(72.0), Value(0.0), G.dry_2939}), listed({TX(12641), Value(1.6), Value(58.0), Value(110.0), Value(0.0), G.day4_2936}), listed({TX(12661), Value(1.0), Value(54.0), Value(64.0), Value(0.0), G.day4_2936}), listed({TX(1071), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12662), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(1206), Value(1.0), Value(56.0), Value(84.0), Value(0.0), G.dry_2939}), listed({TX(1223), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(11917), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2937}), listed({TX(12348), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2936}), listed({TX(2013), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12640), Value(1.0), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2938}), listed({TX(12622), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night_2937})})); t188036->put(NM(1554), listed({listed({TX(12663), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.dry_2939}), listed({TX(12625), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2939}), listed({TX(87), Value(2.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2939})})); Value{t188036}; }), ({ Obj* t188037 = object(28); copyInto(t188037, town2_79717); t188037->put(NM(91), TX(12664)); t188037->put(NM(714), TX(52)); t188037->put(NM(342), Value(false)); t188037->put(NM(821), Value(true)); t188037->put(NM(702), Value(620.0)); t188037->put(NM(707), Value(0.84)); t188037->put(NM(61), listed({Value(1600.0), Value(5000.0)})); t188037->put(NM(710), Value(5.0)); t188037->put(NM(578), Value(2.2)); t188037->put(NM(726), Value(false)); t188037->put(NM(1088), TX(305)); t188037->put(NM(192), get(G.SHAPE3_2891, NM(661), SITE(119002))); t188037->put(NM(177), listed({Value(500.0), Value(900.0)})); t188037->put(NM(640), listed({Value(150.0), Value(136.0), Value(118.0)})); t188037->put(NM(1066), listed({listed({Value(158.0), Value(146.0), Value(128.0)})})); t188037->put(NM(1531), Value(0.0)); t188037->put(NM(552), Value(0.02)); t188037->put(NM(479), Value(0.0)); t188037->put(NM(450), Value(array())); t188037->put(NM(87), Value(1.6)); t188037->put(NM(829), TX(52)); t188037->put(NM(746), Value(13.0)); t188037->put(NM(721), listed({listed({TX(12665), Value(300.0), Value(380.0), Value(1.0)}), listed({TX(12666), Value(150.0), Value(170.0), Value(1.0)}), listed({TX(11733), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(12667), Value(140.0), Value(165.0), Value(1.0)}), listed({TX(12665), Value(320.0), Value(400.0), Value(1.0)}), listed({TX(12668), Value(210.0), Value(260.0), Value(1.0)})})); t188037->put(NM(1105), Value(function(w13066, "species", 1, {}, 2))); t188037->put(NM(756), listed({listed({TX(11637), Value(2.0)}), listed({TX(12006), Value(1.6)}), listed({TX(12005), Value(1.0)}), listed({TX(11639), Value(0.6)})})); t188037->put(NM(461), listed({listed({TX(4896), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(12669), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12670), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12671), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12672), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12673), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(12674), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(11647), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(2013), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12589), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(1071), Value(1.0), Value(0.0), Value(0.0)})})); t188037->put(NM(1554), listed({listed({TX(12675), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12676), Value(1.6), Value(0.0), Value(0.0)})})); Value{t188037}; }), ({ Obj* t188038 = object(30); copyInto(t188038, town2_79717); t188038->put(NM(91), TX(12677)); t188038->put(NM(714), TX(2103)); t188038->put(NM(342), Value(false)); t188038->put(NM(2389), Value(true)); t188038->put(NM(1657), Value(1800.0)); t188038->put(NM(702), Value(690.0)); t188038->put(NM(681), listed({Value(460.0), Value(620.0)})); t188038->put(NM(707), Value(0.5)); t188038->put(NM(61), listed({Value(600.0), Value(2400.0)})); t188038->put(NM(710), Value(5.0)); t188038->put(NM(578), Value(2.6)); t188038->put(NM(726), Value(false)); t188038->put(NM(1088), TX(305)); t188038->put(NM(192), get(G.SHAPE3_2891, NM(661), SITE(119003))); t188038->put(NM(177), listed({Value(500.0), Value(1000.0)})); t188038->put(NM(640), listed({Value(166.0), Value(142.0), Value(112.0)})); t188038->put(NM(1066), listed({listed({Value(176.0), Value(154.0), Value(124.0)}), listed({Value(112.0), Value(138.0), Value(72.0)})})); t188038->put(NM(1531), Value(0.22)); t188038->put(NM(552), Value(0.3)); t188038->put(NM(479), Value(0.62)); t188038->put(NM(450), Value(array())); t188038->put(NM(87), Value(1.2)); t188038->put(NM(829), TX(492)); t188038->put(NM(746), Value(15.0)); t188038->put(NM(721), listed({listed({TX(12678), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(12679), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(765), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(12680), Value(72.0), Value(92.0), Value(1.0)}), listed({TX(12681), Value(180.0), Value(300.0), Value(1.0)}), listed({TX(12682), Value(130.0), Value(200.0), Value(1.0)}), listed({TX(12679), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(12678), Value(90.0), Value(130.0), Value(1.0)})})); t188038->put(NM(1105), Value(function(w13067, "species", 1, {}, 2))); t188038->put(NM(756), listed({listed({TX(11637), Value(2.0)}), listed({TX(138), Value(2.0)}), listed({TX(11639), Value(1.0)}), listed({TX(12006), Value(0.6)}), listed({TX(12005), Value(0.8)})})); t188038->put(NM(461), listed({listed({TX(12683), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12684), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2939}), listed({TX(12685), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12686), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.dry_2939}), listed({TX(12687), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2940}), listed({TX(12688), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2939}), listed({TX(12689), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12690), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2940}), listed({TX(2013), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(12691), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12642), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12692), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2936})})); t188038->put(NM(1554), listed({listed({TX(1223), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12675), Value(1.0), Value(0.0), Value(0.0)})})); Value{t188038}; }), ({ Obj* t188039 = object(38); copyInto(t188039, mojave_79715); copyInto(t188039, water5_79719); t188039->put(NM(91), TX(12693)); t188039->put(NM(702), add(get(G.LEVEL5_2882, NM(1642), SITE(119004)), Value(10.0))); t188039->put(NM(96), Value(2600.0)); t188039->put(NM(739), Value(5.0)); t188039->put(NM(681), listed({Value(340.0), Value(480.0)})); t188039->put(NM(740), Value(2.6)); t188039->put(NM(130), Value(7.0)); t188039->put(NM(697), Value(55.0)); t188039->put(NM(698), Value(26.0)); t188039->put(NM(61), listed({Value(260.0), Value(1700.0)})); t188039->put(NM(707), Value(0.24)); t188039->put(NM(710), Value(13.0)); t188039->put(NM(578), Value(4.0)); t188039->put(NM(175), add(get(G.LEVEL5_2882, NM(1642), SITE(119005)), Value(6.0))); t188039->put(NM(628), Value((-0.5))); t188039->put(NM(701), made(SHAPE(1901), {get(G.LEVEL5_2882, NM(1642), SITE(119006)), listed({Value(36.0), Value(88.0), Value(116.0)})})); t188039->put(NM(620), get(G.BANK3_2883, NM(1642), SITE(119007))); t188039->put(NM(48), Value(true)); t188039->put(NM(192), get(G.SHAPE3_2891, NM(1642), SITE(119008))); t188039->put(NM(1461), listed({Value(146.0), Value(98.0), Value(78.0)})); t188039->put(NM(359), Value(900.0)); t188039->put(NM(722), Value(1700.0)); t188039->put(NM(1588), Value(0.0)); t188039->put(NM(733), Value(90.0)); t188039->put(NM(640), listed({Value(172.0), Value(128.0), Value(96.0)})); t188039->put(NM(1066), listed({listed({Value(182.0), Value(140.0), Value(106.0)}), listed({Value(160.0), Value(114.0), Value(86.0)})})); t188039->put(NM(1531), Value(0.2)); t188039->put(NM(619), listed({Value(152.0), Value(98.0), Value(76.0)})); t188039->put(NM(552), Value(0.34)); t188039->put(NM(479), Value(0.0)); t188039->put(NM(450), listed({listed({TX(12628), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(26), Value(0.3), Value(0.5), Value(0.08)})})); t188039->put(NM(1105), Value(function(w13068, "species", 1, {}, 2))); t188039->put(NM(721), listed({listed({TX(12694), Value(260.0), Value(300.0)}), listed({TX(12695), Value(160.0), Value(235.0)}), listed({TX(12696), Value(130.0), Value(170.0)}), listed({TX(12697), Value(108.0), Value(126.0)}), listed({TX(12698), Value(152.0), Value(210.0)}), listed({TX(12699), Value(108.0), Value(124.0)}), listed({TX(12695), Value(160.0), Value(252.0)}), listed({TX(12696), Value(130.0), Value(170.0)})})); t188039->put(NM(756), listed({listed({TX(11636), Value(2.4)}), listed({TX(12363), Value(1.6)}), listed({TX(12643), Value(1.4)}), listed({TX(12006), Value(0.6)})})); t188039->put(NM(461), listed({listed({TX(12700), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12701), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(2281), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2940}), listed({TX(12702), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1217), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12641), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1071), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12348), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2936}), listed({TX(1224), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2940}), listed({TX(12703), Value(1.8), Value(0.0), Value(0.0), Value(0.0), Value(function(w13069, "", 1, {}, 2))}), listed({TX(12640), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2938}), listed({TX(12589), Value(0.5), Value(0.0), Value(0.0), Value(1.0)})})); t188039->put(NM(1554), listed({listed({TX(12704), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(644), Value(1.0), Value(300.0), Value(420.0), Value(0.0), G.night_2937})})); Value{t188039}; }), ({ Obj* t188040 = object(46); copyInto(t188040, basin2_79714); t188040->put(NM(91), TX(12705)); t188040->put(NM(761), Value(0.15)); t188040->put(NM(744), Value(false)); t188040->put(NM(729), Value(true)); t188040->put(NM(702), Value(2360.0)); t188040->put(NM(96), Value(4200.0)); t188040->put(NM(739), Value(46.0)); t188040->put(NM(681), listed({Value(360.0), Value(540.0)})); t188040->put(NM(740), Value(7.0)); t188040->put(NM(130), Value(7.4)); t188040->put(NM(697), Value(44.0)); t188040->put(NM(698), Value(24.0)); t188040->put(NM(61), listed({Value(220.0), Value(1700.0)})); t188040->put(NM(707), Value(0.3)); t188040->put(NM(710), Value(22.0)); t188040->put(NM(578), Value(4.0)); t188040->put(NM(628), Value(0.1)); t188040->put(NM(733), Value(90.0)); t188040->put(NM(192), get(G.SHAPE3_2891, NM(3295), SITE(119009))); t188040->put(NM(359), Value(1500.0)); t188040->put(NM(722), Value(2400.0)); t188040->put(NM(1461), listed({Value(112.0), Value(118.0), Value(92.0)})); t188040->put(NM(1588), Value(0.4)); t188040->put(NM(1547), Value(true)); t188040->put(NM(175), Value(1200.0)); t188040->put(NM(829), TX(12605)); t188040->put(NM(1088), TX(758)); t188040->put(NM(1530), Value(false)); t188040->put(NM(138), listed({Value(2000.0), Value(3050.0), ({ const Value t188041[] = {listed({Value(84.0), Value(106.0), Value(68.0)}), listed({Value(176.0), Value(142.0), Value(66.0)})}; call(G.golden_2884, undefined, t188041, uint32_t(2)); })})); t188040->put(NM(640), ({ const Value t188042[] = {listed({Value(118.0), Value(128.0), Value(74.0)}), listed({Value(156.0), Value(136.0), Value(82.0)})}; call(G.golden_2884, undefined, t188042, uint32_t(2)); })); t188040->put(NM(1066), listed({listed({Value(128.0), Value(138.0), Value(80.0)}), listed({Value(112.0), Value(122.0), Value(72.0)})})); t188040->put(NM(1531), Value(0.2)); t188040->put(NM(619), listed({Value(150.0), Value(132.0), Value(116.0)})); t188040->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.1)})})); t188040->put(NM(552), Value(0.74)); t188040->put(NM(479), Value(0.01)); t188040->put(NM(1472), Value(0.24)); t188040->put(NM(1529), listed({Value(156.0), Value(158.0), Value(92.0)})); t188040->put(NM(1546), Value(3000.0)); t188040->put(NM(1105), Value(function(w13070, "species", 3, {}, 2))); t188040->put(NM(721), listed({listed({TX(12706), Value(151.0), Value(164.0)}), listed({TX(12707), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(12708), Value(300.0), Value(460.0)}), listed({TX(12709), Value(151.0), Value(164.0)}), listed({TX(12710), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(12711), Value(151.0), Value(170.0)}), listed({TX(12706), Value(151.0), Value(164.0)}), listed({TX(12712), Value(420.0), Value(760.0)})})); t188040->put(NM(756), listed({listed({TX(12713), Value(2.4)}), listed({TX(12363), Value(1.8)}), listed({TX(11639), Value(1.4)}), listed({TX(138), Value(2.0)})})); t188040->put(NM(717), listed({listed({TX(495), Value(1.6), Value(40.0), Value(110.0), Value(8.0), Value(24.0)})})); t188040->put(NM(461), listed({listed({TX(12714), Value(3.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2936}), listed({TX(12715), Value(2.0), Value(54.0), Value(80.0)}), listed({TX(12716), Value(1.0), Value(56.0), Value(76.0), Value(0.0), G.warm8_2940}), listed({TX(12717), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.fall_2942}), listed({TX(12718), Value(1.4), Value(53.0), Value(55.0)}), listed({TX(12719), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.snowy5_2941}), listed({TX(12720), Value(1.0), Value(58.0), Value(80.0), Value(0.0), G.snowy5_2941}), listed({TX(12721), Value(1.4), Value(54.0), Value(60.0), Value(0.0), G.summer2_2943}), listed({TX(12722), Value(1.6), Value(54.0), Value(60.0)}), listed({TX(12640), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2938}), listed({TX(1206), Value(1.4), Value(56.0), Value(80.0), Value(0.0), G.dry_2939}), listed({TX(12723), Value(1.0), Value(58.0), Value(100.0), Value(0.0), G.day4_2936}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1071), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12724), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2936}), listed({TX(12658), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.dry_2939})})); t188040->put(NM(1554), listed({listed({TX(1200), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.dry_2939}), listed({TX(12725), Value(2.0), Value(54.0), Value(57.0), Value(0.0), G.day4_2936}), listed({TX(87), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2939})})); Value{t188040}; }), ({ Obj* t188043 = object(47); copyInto(t188043, basin2_79714); copyInto(t188043, water5_79719); t188043->put(NM(91), TX(12726)); t188043->put(NM(761), Value(1.01)); t188043->put(NM(744), Value(false)); t188043->put(NM(729), Value(false)); t188043->put(NM(702), add(get(G.LEVEL5_2882, NM(1648), SITE(119010)), Value(9.0))); t188043->put(NM(96), Value(2600.0)); t188043->put(NM(739), Value(5.0)); t188043->put(NM(681), listed({Value(340.0), Value(470.0)})); t188043->put(NM(740), Value(2.6)); t188043->put(NM(130), Value(6.0)); t188043->put(NM(697), Value(55.0)); t188043->put(NM(698), Value(26.0)); t188043->put(NM(61), listed({Value(240.0), Value(1600.0)})); t188043->put(NM(707), Value(0.24)); t188043->put(NM(710), Value(14.0)); t188043->put(NM(578), Value(3.0)); t188043->put(NM(175), add(get(G.LEVEL5_2882, NM(1648), SITE(119011)), Value(5.0))); t188043->put(NM(628), Value(0.1)); t188043->put(NM(733), Value(80.0)); t188043->put(NM(701), made(SHAPE(1901), {get(G.LEVEL5_2882, NM(1648), SITE(119012)), listed({Value(30.0), Value(98.0), Value(122.0)})})); t188043->put(NM(620), get(G.BANK3_2883, NM(1648), SITE(119013))); t188043->put(NM(3296), Value(true)); t188043->put(NM(192), get(G.SHAPE3_2891, NM(1648), SITE(119014))); t188043->put(NM(1461), listed({Value(122.0), Value(122.0), Value(116.0)})); t188043->put(NM(359), Value(900.0)); t188043->put(NM(722), Value(1700.0)); t188043->put(NM(1588), Value(0.1)); t188043->put(NM(829), TX(12605)); t188043->put(NM(1530), Value(false)); t188043->put(NM(1088), TX(758)); t188043->put(NM(640), listed({Value(128.0), Value(118.0), Value(86.0)})); t188043->put(NM(1066), listed({listed({Value(118.0), Value(116.0), Value(76.0)}), listed({Value(142.0), Value(130.0), Value(100.0)})})); t188043->put(NM(1531), Value(0.16)); t188043->put(NM(619), listed({Value(168.0), Value(162.0), Value(152.0)})); t188043->put(NM(138), listed({add(get(G.LEVEL5_2882, NM(1648), SITE(119015)), Value(20.0)), Value(2560.0), listed({Value(62.0), Value(82.0), Value(58.0)})})); t188043->put(NM(552), Value(0.52)); t188043->put(NM(479), Value(0.05)); t188043->put(NM(450), Value(array())); t188043->put(NM(1529), listed({Value(150.0), Value(148.0), Value(92.0)})); t188043->put(NM(1546), Value(2700.0)); t188043->put(NM(1105), Value(function(w13071, "species", 1, {}, 2))); t188043->put(NM(721), listed({listed({TX(12727), Value(500.0), Value(900.0)}), listed({TX(12728), Value(175.0), Value(250.0)}), listed({TX(12729), Value(151.0), Value(170.0)}), listed({TX(12730), Value(160.0), Value(250.0)}), listed({TX(12731), Value(500.0), Value(900.0)}), listed({TX(12728), Value(170.0), Value(252.0)}), listed({TX(12732), Value(500.0), Value(900.0)}), listed({TX(12727), Value(500.0), Value(900.0)}), listed({TX(12712), Value(700.0), Value(1200.0)})})); t188043->put(NM(756), listed({listed({TX(11636), Value(1.6)}), listed({TX(12713), Value(1.8)}), listed({TX(12363), Value(1.2)}), listed({TX(11639), Value(1.4)}), listed({TX(138), Value(1.4)})})); t188043->put(NM(461), listed({listed({TX(12733), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2940}), listed({TX(12734), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2940}), listed({TX(1555), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(12735), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2939}), listed({TX(12637), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12736), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2941}), listed({TX(12719), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2941}), listed({TX(2013), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1071), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12348), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2936}), listed({TX(12715), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12701), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12703), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w13072, "", 1, {}, 2))}), listed({TX(12737), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12640), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2938})})); t188043->put(NM(1554), listed({listed({TX(12671), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2939}), listed({TX(1200), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2939})})); Value{t188043}; }), ({ Obj* t188044 = object(32); copyInto(t188044, mojave_79715); t188044->put(NM(91), TX(12738)); t188044->put(NM(702), Value(700.0)); t188044->put(NM(96), Value(12000.0)); t188044->put(NM(739), Value(8.0)); t188044->put(NM(681), listed({Value(900.0), Value(1500.0)})); t188044->put(NM(740), Value(1.4)); t188044->put(NM(130), Value(3.4)); t188044->put(NM(61), listed({Value(3500.0), Value(12000.0)})); t188044->put(NM(707), Value(0.8)); t188044->put(NM(710), Value(24.0)); t188044->put(NM(578), Value(5.0)); t188044->put(NM(342), Value(false)); t188044->put(NM(618), Value(true)); t188044->put(NM(1588), Value(1.0)); t188044->put(NM(192), get(G.SHAPE3_2891, NM(3297), SITE(119016))); t188044->put(NM(359), Value(1500.0)); t188044->put(NM(722), Value(2300.0)); t188044->put(NM(1088), TX(758)); t188044->put(NM(1461), listed({Value(142.0), Value(112.0), Value(94.0)})); t188044->put(NM(717), Value(array())); t188044->put(NM(640), listed({Value(192.0), Value(168.0), Value(132.0)})); t188044->put(NM(1066), listed({listed({Value(204.0), Value(184.0), Value(150.0)}), listed({Value(180.0), Value(154.0), Value(118.0)})})); t188044->put(NM(552), Value(0.26)); t188044->put(NM(479), Value(0.0)); t188044->put(NM(1472), Value(0.0)); t188044->put(NM(450), listed({listed({TX(12628), Value(0.5), Value(1.1), Value(0.08)}), listed({TX(26), Value(0.3), Value(0.5), Value(0.08)})})); t188044->put(NM(1105), Value(function(w13073, "species", 1, {}, 2))); t188044->put(NM(721), listed({listed({TX(12739), Value(230.0), Value(380.0), Value(1.0)}), listed({TX(12740), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(12741), Value(300.0), Value(460.0), Value(1.0)}), listed({TX(12742), Value(420.0), Value(760.0)}), listed({TX(12739), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(12743), Value(200.0), Value(340.0), Value(1.0)}), listed({TX(12744), Value(380.0), Value(620.0), Value(1.0)}), listed({TX(12613), Value(1700.0), Value(2700.0)})})); t188044->put(NM(756), listed({listed({TX(12005), Value(2.4)}), listed({TX(12614), Value(1.4)}), listed({TX(12363), Value(1.0)}), listed({TX(12643), Value(1.4)}), listed({TX(12006), Value(1.0)})})); t188044->put(NM(461), listed({listed({TX(12745), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2936}), listed({TX(12746), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12626), Value(3.0), Value(200.0), Value(300.0), Value(0.0), G.day4_2936}), listed({TX(12747), Value(1.4), Value(56.0), Value(64.0)}), listed({TX(12748), Value(1.4), Value(56.0), Value(62.0)}), listed({TX(12749), Value(1.0), Value(60.0), Value(80.0), Value(0.0), G.dry_2939}), listed({TX(1421), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1224), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2940}), listed({TX(1223), Value(1.0), Value(54.0), Value(74.0)}), listed({TX(12589), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2016), Value(0.8), Value(57.0), Value(74.0)}), listed({TX(1821), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2939}), listed({TX(12621), Value(1.4), Value(300.0), Value(700.0), Value(0.0), Value(function(w13074, "", 1, {}, 2))}), listed({TX(2013), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(11917), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2937}), listed({TX(12622), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.night_2937})})); t188044->put(NM(1554), listed({listed({TX(644), Value(4.0), Value(300.0), Value(600.0), Value(0.0), G.night_2937}), listed({TX(12750), Value(1.6), Value(60.0), Value(70.0), Value(0.0), G.day4_2936}), listed({TX(12751), Value(1.6), Value(180.0), Value(300.0), Value(0.0), G.dry_2939})})); Value{t188044}; }), ({ Obj* t188045 = object(35); copyInto(t188045, get(old3_79712, NM(3298), SITE(119017))); t188045->put(NM(91), TX(12752)); t188045->put(NM(761), Value(0.15)); t188045->put(NM(702), Value(1420.0)); t188045->put(NM(96), Value(5000.0)); t188045->put(NM(739), Value(60.0)); t188045->put(NM(681), listed({Value(420.0), Value(680.0)})); t188045->put(NM(740), Value(7.0)); t188045->put(NM(130), Value(7.4)); t188045->put(NM(697), Value(44.0)); t188045->put(NM(698), Value(24.0)); t188045->put(NM(61), listed({Value(300.0), Value(2400.0)})); t188045->put(NM(707), Value(0.36)); t188045->put(NM(710), Value(20.0)); t188045->put(NM(578), Value(4.0)); t188045->put(NM(3299), Value(true)); t188045->put(NM(733), Value(90.0)); t188045->put(NM(192), ({ const Value t188046[] = {made(SHAPE(1944), {Value(700.0), Value(1200.0), Value(0.034), Value(5200.0), Value(4.0)})}; call(plain12_79713, undefined, t188046, uint32_t(1)); })); t188045->put(NM(359), Value(1300.0)); t188045->put(NM(722), Value(2100.0)); t188045->put(NM(1461), listed({Value(148.0), Value(104.0), Value(84.0)})); t188045->put(NM(1547), Value(true)); t188045->put(NM(1088), TX(758)); t188045->put(NM(628), Value((-0.44))); t188045->put(NM(640), listed({Value(162.0), Value(120.0), Value(90.0)})); t188045->put(NM(1066), listed({listed({Value(174.0), Value(134.0), Value(102.0)}), listed({Value(148.0), Value(106.0), Value(80.0)}), listed({Value(150.0), Value(132.0), Value(104.0)})})); t188045->put(NM(619), listed({Value(166.0), Value(104.0), Value(78.0)})); t188045->put(NM(552), Value(0.6)); t188045->put(NM(479), Value(0.03)); t188045->put(NM(1472), Value(0.42)); t188045->put(NM(1105), Value(function(w13075, "species", 1, {}, 2))); t188045->put(NM(721), listed({listed({TX(12753), Value(1810.0), Value(1900.0)}), listed({TX(12754), Value(520.0), Value(900.0)}), listed({TX(12755), Value(260.0), Value(460.0)}), listed({TX(12756), Value(151.0), Value(164.0)}), listed({TX(12757), Value(700.0), Value(1200.0)}), listed({TX(12636), Value(170.0), Value(340.0)}), listed({TX(12753), Value(1810.0), Value(1900.0)}), listed({TX(12754), Value(560.0), Value(900.0)}), listed({TX(12755), Value(280.0), Value(480.0)}), listed({TX(12758), Value(100.0), Value(180.0), Value(1.0)})})); t188045->put(NM(717), listed({listed({TX(495), Value(1.0), Value(50.0), Value(140.0), Value(10.0), Value(30.0)}), listed({TX(61), Value(0.5), Value(120.0), Value(340.0)})})); t188045->put(NM(461), listed({listed({TX(12759), Value(2.0), Value(56.0), Value(62.0), Value(0.0), G.day4_2936}), listed({TX(12760), Value(2.0), Value(54.0), Value(58.0)}), listed({TX(12761), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12762), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2936}), listed({TX(12763), Value(1.4), Value(58.0), Value(76.0)}), listed({TX(12764), Value(1.6), Value(53.0), Value(58.0)}), listed({TX(1217), Value(1.6), Value(54.0), Value(90.0), Value(0.0), G.day4_2936}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1396), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2016), Value(1.2), Value(57.0), Value(74.0)}), listed({TX(2011), Value(1.0), Value(58.0), Value(68.0)}), listed({TX(12765), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2936}), listed({TX(1223), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(12643), Value(0.8), Value(54.0), Value(64.0), Value(0.0), G.day4_2936}), listed({TX(12589), Value(0.5), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12766), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2939}), listed({TX(1071), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.dry_2939})})); t188045->put(NM(1554), listed({listed({TX(12767), Value(2.0), Value(700.0), Value(1200.0), Value(0.0), G.dry_2939}), listed({TX(12768), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12769), Value(1.0), Value(54.0), Value(60.0)})})); Value{t188045}; }), ({ Obj* t188047 = object(32); copyInto(t188047, buttes2_79716); t188047->put(NM(91), TX(12770)); t188047->put(NM(702), Value(1660.0)); t188047->put(NM(96), Value(6000.0)); t188047->put(NM(739), Value(36.0)); t188047->put(NM(681), listed({Value(480.0), Value(800.0)})); t188047->put(NM(740), Value(5.0)); t188047->put(NM(61), listed({Value(700.0), Value(3600.0)})); t188047->put(NM(707), Value(0.46)); t188047->put(NM(710), Value(25.0)); t188047->put(NM(578), Value(5.0)); t188047->put(NM(1632), Value(0.0)); t188047->put(NM(184), Value(true)); t188047->put(NM(192), get(G.SHAPE3_2891, NM(3292), SITE(119018))); t188047->put(NM(359), Value(1700.0)); t188047->put(NM(722), Value(2700.0)); t188047->put(NM(1461), listed({Value(156.0), Value(108.0), Value(100.0)})); t188047->put(NM(1588), Value(0.1)); t188047->put(NM(640), listed({Value(186.0), Value(162.0), Value(140.0)})); t188047->put(NM(1066), listed({listed({Value(196.0), Value(174.0), Value(154.0)}), listed({Value(170.0), Value(138.0), Value(122.0)}), listed({Value(160.0), Value(134.0), Value(128.0)})})); t188047->put(NM(619), listed({Value(172.0), Value(128.0), Value(116.0)})); t188047->put(NM(450), listed({listed({TX(26), Value(0.2), Value(0.5), Value(0.07)})})); t188047->put(NM(552), Value(0.16)); t188047->put(NM(1472), Value(0.0)); t188047->put(NM(479), Value(0.0)); t188047->put(NM(1529), listed({Value(176.0), Value(156.0), Value(104.0)})); t188047->put(NM(1105), Value(function(w13076, "species", 1, {}, 2))); t188047->put(NM(717), listed({listed({TX(495), Value(0.8), Value(50.0), Value(120.0), Value(8.0), Value(18.0)})})); t188047->put(NM(721), listed({listed({TX(12771), Value(130.0), Value(220.0)}), listed({TX(12772), Value(96.0), Value(104.0), Value(1.0)}), listed({TX(12773), Value(96.0), Value(103.0)}), listed({TX(12774), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(12771), Value(150.0), Value(260.0)}), listed({TX(12775), Value(151.0), Value(166.0)}), listed({TX(12651), Value(151.0), Value(168.0)})})); t188047->put(NM(756), listed({listed({TX(12363), Value(2.0)}), listed({TX(12643), Value(1.6)}), listed({TX(12713), Value(1.4)}), listed({TX(11639), Value(1.6)})})); t188047->put(NM(461), listed({listed({TX(12776), Value(4.0), Value(53.0), Value(62.0)}), listed({TX(12777), Value(2.0), Value(54.0), Value(62.0), Value(0.0), G.dry_2939}), listed({TX(12778), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12779), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12780), Value(2.0), Value(53.0), Value(58.0), Value(0.0), G.warm8_2940}), listed({TX(931), Value(2.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2936}), listed({TX(12554), Value(2.0), Value(64.0), Value(130.0), Value(0.0), G.day4_2936}), listed({TX(1071), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12662), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12724), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2936}), listed({TX(2013), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12768), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(11917), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2937}), listed({TX(1421), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1223), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(12348), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2936})})); t188047->put(NM(1554), listed({listed({TX(12645), Value(2.4), Value(57.0), Value(64.0)}), listed({TX(12625), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2939}), listed({TX(87), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2939})})); Value{t188047}; }), ({ Obj* t188048 = object(38); copyInto(t188048, basin2_79714); t188048->put(NM(91), TX(12781)); t188048->put(NM(744), Value(false)); t188048->put(NM(628), Value(0.1)); t188048->put(NM(702), Value(1500.0)); t188048->put(NM(96), Value(9000.0)); t188048->put(NM(739), Value(10.0)); t188048->put(NM(681), listed({Value(760.0), Value(1200.0)})); t188048->put(NM(740), Value(1.6)); t188048->put(NM(130), Value(4.0)); t188048->put(NM(61), listed({Value(1800.0), Value(8000.0)})); t188048->put(NM(707), Value(0.74)); t188048->put(NM(710), Value(18.0)); t188048->put(NM(578), Value(3.4)); t188048->put(NM(87), Value(0.6)); t188048->put(NM(1588), Value(0.8)); t188048->put(NM(3300), Value(true)); t188048->put(NM(192), get(G.SHAPE3_2891, NM(3297), SITE(119019))); t188048->put(NM(359), Value(1200.0)); t188048->put(NM(722), Value(2000.0)); t188048->put(NM(1088), TX(758)); t188048->put(NM(1530), Value(false)); t188048->put(NM(1461), listed({Value(128.0), Value(108.0), Value(94.0)})); t188048->put(NM(829), TX(179)); t188048->put(NM(733), Value(100.0)); t188048->put(NM(640), listed({Value(146.0), Value(138.0), Value(96.0)})); t188048->put(NM(1066), listed({listed({Value(104.0), Value(138.0), Value(60.0)}), listed({Value(118.0), Value(148.0), Value(66.0)}), listed({Value(168.0), Value(154.0), Value(104.0)}), listed({Value(92.0), Value(126.0), Value(58.0)})})); t188048->put(NM(1531), Value(0.72)); t188048->put(NM(552), Value(0.22)); t188048->put(NM(479), Value(0.1)); t188048->put(NM(1472), Value(0.0)); t188048->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.05)})})); t188048->put(NM(1529), listed({Value(146.0), Value(156.0), Value(84.0)})); t188048->put(NM(1105), Value(function(w13077, "species", 1, {}, 2))); t188048->put(NM(721), listed({listed({TX(12782), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(12783), Value(90.0), Value(140.0), Value(1.0)}), listed({TX(12784), Value(150.0), Value(230.0), Value(1.0)}), listed({TX(12785), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(12786), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(12782), Value(120.0), Value(190.0), Value(1.0)}), listed({TX(12787), Value(160.0), Value(260.0), Value(1.0)}), listed({TX(12788), Value(92.0), Value(150.0), Value(1.0)})})); t188048->put(NM(756), listed({listed({TX(11639), Value(2.0)}), listed({TX(12363), Value(2.0)}), listed({TX(11638), Value(1.6)}), listed({TX(12789), Value(1.4)}), listed({TX(12392), Value(1.4)})})); t188048->put(NM(461), listed({listed({TX(12790), Value(1.8), Value(60.0), Value(90.0), Value(0.0), G.dry_2939}), listed({TX(12791), Value(1.6), Value(64.0), Value(100.0), Value(0.0), G.summer2_2943}), listed({TX(12792), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer2_2943}), listed({TX(12793), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.dry_2939}), listed({TX(12794), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.day4_2936}), listed({TX(12795), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.day4_2936}), listed({TX(12796), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12797), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2940}), listed({TX(12798), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(12799), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(12691), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2013), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12800), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12801), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day4_2936}), listed({TX(2009), Value(1.6), Value(70.0), Value(140.0)}), listed({TX(12802), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.warm8_2940})})); t188048->put(NM(1554), listed({listed({TX(2000), Value(2.0), Value(120.0), Value(200.0), Value(0.0), G.dry_2939}), listed({TX(12803), Value(1.6), Value(54.0), Value(57.0), Value(0.0), G.day4_2936}), listed({TX(12804), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2939})})); Value{t188048}; })});
}
// species 92362
Value w13062(const Call& c) { (void)c;     Value r4_79724 = c[0]; 
return (less(r4_79724, Value(0.7), 0) ? listed({TX(2014), Value(0.3), Value(0.8)}) : listed({TX(26), Value(0.3), Value(0.7)}));
}
// function 93593
Value w13138(const Call& c) { (void)c;   const Value a2_80051 = c.fn->held_()[0]; const Value b_80052 = c.fn->held_()[1]; const Value h4_80054 = c.fn->held_()[2];  Value __80055 = c[0]; Value e_80056 = c[1]; 
return listed({listed({({ Value t188655 = add(a2_80051, Value(0.9)); add(t188655, Value((num(e_80056) * 1.6))); }), Value((num(add(b_80052, h4_80054)) - 0.8))}), listed({({ Value t188656 = add(a2_80051, Value(0.9)); add(t188656, Value((num(e_80056) * 1.6))); }), Value((num(add(b_80052, h4_80054)) - 0.55))})});
}
// shorecamp 94096
Value w13183(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80340 = c[0]; Value i_80341 = c[1]; Value T6_80342 = c[2]; 
Value P15_80343 = ({ const Value t189510[] = {K2_80340, T6_80342}; call(G.kit3_2978, undefined, t189510, uint32_t(2)); });
{ double e_80344 = 0.0;
for (; (e_80344 < 3.0); (e_80344 = (e_80344 + 1.0))) {
{
Value a2_80345 = ({ Value t189512 = listed({Value((-15.0)), Value((-3.0)), Value(13.0)}); element(t189512, e_80344); }); Value q2_80346 = ({ Value t189514 = listed({listed({Value(206.0), Value(110.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(140.0)}), listed({Value(120.0), Value(142.0), Value(92.0)})}); element(t189514, Jmod(num(({ double t189513 = e_80344; add(Value(t189513), get(i_80341, NM(492), SITE(119855))); })), 3.0)); });
(void)({ const Value t189515 = P15_80343; ({ const Value t189516[] = {listed({listed({Value((num(a2_80345) - 2.2)), Value(0.0)}), listed({Value((num(a2_80345) - 0.6)), Value(1.7)}), listed({add(a2_80345, Value(0.8)), Value(1.8)}), listed({add(a2_80345, Value(2.4)), Value(0.0)})}), q2_80346}; invoke(t189515, NM(562), SITE(119856), t189516, uint32_t(2)); }); });
(void)({ const Value t189517 = P15_80343; ({ const Value t189518[] = {listed({listed({Value((num(a2_80345) - 0.5)), Value(0.0)}), listed({a2_80345, Value(1.4)}), listed({add(a2_80345, Value(0.7)), Value(0.0)})}), ({ const Value t189519 = q2_80346; ({ const Value t189520[] = {Value(function(w13184, "", 1, {}, 2))}; invoke(t189519, NM(16), SITE(119857), t189520, uint32_t(1)); }); }), Value(false)}; invoke(t189517, NM(562), SITE(119858), t189518, uint32_t(3)); }); });
(void)({ const Value t189521 = P15_80343; ({ const Value t189522[] = {a2_80345, Value(0.8), Value(2.0), G.WARM4_1157, Value(0.4)}; invoke(t189521, NM(572), SITE(119859), t189522, uint32_t(5)); }); });
}
} }
(void)({ const Value t189523 = P15_80343; ({ const Value t189524[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.5)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(2.5)})})}), get(P15_80343, NM(190), SITE(119860)), Value(1.0)}; invoke(t189523, NM(210), SITE(119861), t189524, uint32_t(3)); }); });
(void)({ const Value t189525 = P15_80343; ({ const Value t189526[] = {listed({listed({Value(3.4), Value(2.4)}), listed({Value(6.0), Value(3.2)}), listed({Value(8.6), Value(2.4)})}), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t189525, NM(562), SITE(119862), t189526, uint32_t(2)); }); });
(void)({ const Value t189527[] = {K2_80340, i_80341, Value((num(get(i_80341, NM(493), SITE(119863))) - 1.0)), listed({listed({Value((-22.0)), TX(757), TX(12863), Value(1.0), Value(7.0)}), listed({Value(20.0), TX(1735), ({ Value t189528 = G.PAINT_2988; element(t189528, Jmod(num(get(i_80341, NM(492), SITE(119864))), 7.0)); }), Value((-1.0))})})}; call(G.cars2_2985, undefined, t189527, uint32_t(4)); });
(void)({ const Value t189529[] = {K2_80340, i_80341, Value((num(get(i_80341, NM(493), SITE(119865))) - 1.0)), listed({listed({Value(5.0), made(SHAPE(56), {TX(1320), Value(1.0)})}), listed({Value(7.2), made(SHAPE(56), {TX(1320), Value((-1.0))})}), listed({Value((-8.0)), made(SHAPE(1954), {TX(1413), Value(1.0), Value(0.7)})})})}; call(G.people3_2984, undefined, t189529, uint32_t(4)); });
return undefined;
}
// sheepwagon 94226
Value w13195(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80413 = c[0]; Value i_80414 = c[1]; Value T6_80415 = c[2]; 
Value P15_80416 = ({ const Value t189748[] = {K2_80413, T6_80415}; call(G.kit3_2978, undefined, t189748, uint32_t(2)); });
(void)({ const Value t189749 = P15_80416; ({ const Value t189750[] = {Value((-2.3)), Value(0.9), Value(4.6), Value(0.9), listed({Value(96.0), Value(128.0), Value(104.0)})}; invoke(t189749, NM(476), SITE(120011), t189750, uint32_t(5)); }); });
(void)({ const Value t189751 = P15_80416; ({ const Value t189752[] = {listed({listed({Value((-2.5)), Value(1.8)}), listed({Value((-2.5)), Value(2.6)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.7)}), listed({Value(1.6), Value(3.4)}), listed({Value(2.5), Value(2.6)}), listed({Value(2.5), Value(1.8)})}), listed({Value(228.0), Value(220.0), Value(198.0)})}; invoke(t189751, NM(562), SITE(120012), t189752, uint32_t(2)); }); });
(void)({ const Value t189753 = P15_80416; ({ const Value t189754[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-1.0)), Value(3.6)})}), listed({listed({Value(1.0), Value(1.8)}), listed({Value(1.0), Value(3.6)})})}), listed({Value(200.0), Value(190.0), Value(166.0)}), Value(1.0)}; invoke(t189753, NM(210), SITE(120013), t189754, uint32_t(3)); }); });
(void)({ const Value t189755 = P15_80416; ({ const Value t189756[] = {Value((-0.5)), Value(2.2), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.8), get(i_80414, NM(492), SITE(120014)), made(SHAPE(513), {Value(1.0)})}; invoke(t189755, NM(569), SITE(120015), t189756, uint32_t(10)); }); });
for (Walk t189757(listed({Value((-1.6)), Value(1.6)})); t189757.next();) { Value a2_80417 = t189757.now();
{
(void)({ const Value t189758 = P15_80416; ({ const Value t189759[] = {a2_80417, Value(0.6), Value(0.6), null}; invoke(t189758, NM(349), SITE(120016), t189759, uint32_t(4)); }); });
(void)({ const Value t189760 = P15_80416; ({ const Value t189761[] = {({ const Value t189762 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t189763[] = {Value(function(w13196, "", 1, {a2_80417}, 2))}; invoke(t189762, NM(16), SITE(120017), t189763, uint32_t(1)); }); }), get(P15_80416, NM(190), SITE(120018)), Value(0.9)}; invoke(t189760, NM(210), SITE(120019), t189761, uint32_t(3)); }); });
}
}
(void)({ const Value t189764 = P15_80416; ({ const Value t189765[] = {Value(1.4), Value(3.3), Value(0.22), Value(1.2), get(P15_80416, NM(190), SITE(120020))}; invoke(t189764, NM(476), SITE(120021), t189765, uint32_t(5)); }); });
if (less(get(get(K2_80413, NM(501), SITE(120022)), NM(490), SITE(120023)), Value(14.0), 0)) {
(void)({ const Value t189766 = P15_80416; ({ const Value t189767[] = {Value(1.5), Value(4.5), Value(0.2), Value(0.7), Value(4.0), Value(0.4), Value(7.0)}; invoke(t189766, NM(573), SITE(120024), t189767, uint32_t(7)); }); });
}
(void)({ const Value t189768 = K2_80413; ({ const Value t189769[] = {({ Obj* t189770 = object(4); copyInto(t189770, i_80414); t189770->put(NM(103), add(get(i_80414, NM(103), SITE(120025)), Value(22.0))); t189770->put(NM(495), get(i_80414, NM(492), SITE(120026))); t189770->put(NM(61), get(T6_80415, NM(61), SITE(120027))); Value{t189770}; }), TX(1685), made(SHAPE(1544), {Value(14.0), Value(22.0)})}; invoke(t189768, NM(1570), SITE(120028), t189769, uint32_t(3)); }); });
if (truthy(({ const Value t189771[] = {K2_80413}; call(G.day6_2979, undefined, t189771, uint32_t(1)); }))) {
{
(void)({ const Value t189772 = K2_80413; ({ const Value t189773[] = {Value((num(get(i_80414, NM(103), SITE(120029))) - 5.0)), get(i_80414, NM(493), SITE(120030)), ({ Obj* t189774 = object(4); copyInto(t189774, ({ const Value t189775 = K2_80413; ({ const Value t189776[] = {get(i_80414, NM(492), SITE(120031))}; invoke(t189775, NM(631), SITE(120032), t189776, uint32_t(1)); }); })); t189774->put(NM(84), TX(1389)); t189774->put(NM(297), Value(2.0)); t189774->put(NM(370), Value(1.0)); Value{t189774}; })}; invoke(t189772, NM(505), SITE(120033), t189773, uint32_t(3)); }); });
(void)({ const Value t189777 = K2_80413; ({ const Value t189778[] = {TX(966), Value((num(get(i_80414, NM(103), SITE(120034))) - 3.6)), get(i_80414, NM(493), SITE(120035)), made(SHAPE(1955), {Value(1.0), TX(12864), Value((num(get(K2_80413, NM(502), SITE(120036))) * 5.0))})}; invoke(t189777, NM(1152), SITE(120037), t189778, uint32_t(4)); }); });
}
}
return undefined;
}
// openpit 94497
Value w13218(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80567 = c[0]; Value i_80568 = c[1]; Value T6_80569 = c[2]; 
Value P15_80570 = ({ const Value t190198[] = {K2_80567, T6_80569, made(SHAPE(1565), {({ const Value t190199 = K2_80567; ({ const Value t190200[] = {Value(0.3), get(T6_80569, NM(302), SITE(120279))}; invoke(t190199, NM(34), SITE(120280), t190200, uint32_t(2)); }); }), Value((less(({ const Value t190201 = T6_80569; ({ const Value t190202[] = {Value(1.0)}; invoke(t190201, NM(61), SITE(120281), t190202, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190198, uint32_t(3)); }); Value s2_80571 = get(i_80568, NM(492), SITE(120282)); double w_80572 = 520.0; double n3_80573 = 9.0; Value l_80574 = listed({listed({Value(((-w_80572) * 1.3)), Value((-190.0))})});
{ double e_80578 = 0.0;
for (; (e_80578 <= 22.0); (e_80578 = (e_80578 + 1.0))) {
{
double u_80579 = (e_80578 / 22.0);
(void)({ const Value t190204 = l_80574; ({ const Value t190205[] = {listed({Value(((-w_80572) + ((2.0 * w_80572) * u_80579))), Value(((250.0 * Jpow(std::sin((M_PI * (0.05 + (0.9 * u_80579)))), 0.8)) * (0.86 + (0.2 * num(({ const Value t190206[] = {s2_80571, Value(e_80578)}; call(G.hash_268, undefined, t190206, uint32_t(2)); }))))))})}; invoke(t190204, NM(2), SITE(120283), t190205, uint32_t(1)); }); });
}
} }
(void)({ const Value t190207 = l_80574; ({ const Value t190208[] = {listed({Value((w_80572 * 1.3)), Value((-190.0))})}; invoke(t190207, NM(2), SITE(120284), t190208, uint32_t(1)); }); });
(void)({ const Value t190209 = P15_80570; ({ const Value t190210[] = {l_80574, ({ const Value t190211 = K2_80567; ({ const Value t190212[] = {listed({Value(156.0), Value(112.0), Value(88.0)}), Value(0.7)}; invoke(t190211, NM(584), SITE(120285), t190212, uint32_t(2)); }); })}; invoke(t190209, NM(562), SITE(120286), t190210, uint32_t(2)); }); });
(void)({ const Value t190213 = get(K2_80567, NM(186), SITE(120287)); invoke(t190213, NM(35), SITE(120288), nullptr, uint32_t(0)); });
(void)({ const Value t190214 = P15_80570; ({ const Value t190215[] = {l_80574}; invoke(t190214, NM(314), SITE(120289), t190215, uint32_t(1)); }); });
(void)({ const Value t190216 = get(K2_80567, NM(186), SITE(120290)); invoke(t190216, NM(121), SITE(120291), nullptr, uint32_t(0)); });
Value cut3_80575 = Value(array()); Value C7_80576 = listed({listed({Value(206.0), Value(160.0), Value(124.0)}), listed({Value(190.0), Value(132.0), Value(100.0)}), listed({Value(214.0), Value(178.0), Value(140.0)}), listed({Value(176.0), Value(116.0), Value(92.0)}), listed({Value(200.0), Value(166.0), Value(142.0)}), listed({Value(184.0), Value(150.0), Value(132.0)}), listed({Value(168.0), Value(140.0), Value(128.0)}), listed({Value(150.0), Value(168.0), Value(156.0)}), listed({Value(196.0), Value(156.0), Value(122.0)})});
{ Box* e_80580 = box(Value(0.0));
for (bool t190217 = false;; t190217 = true) { if (t190217) { e_80580 = box(e_80580->v); (e_80580->v = Value((num(e_80580->v) + 1.0)));
 } if (!less(e_80580->v, Value(n3_80573), 0)) break;
{
double u0_80581 = (num(e_80580->v) / n3_80573); double u1_80582 = (num(add(e_80580->v, Value(1.0))) / n3_80573);
(void)({ const Value t190218 = cut3_80575; ({ const Value t190219[] = {listed({Value(u0_80581), Value(u1_80582)})}; invoke(t190218, NM(2), SITE(120292), t190219, uint32_t(1)); }); });
double a2_80585 = f13219(u0_80581); double b_80586 = f13219(u1_80582);
(void)({ const Value t190220 = P15_80570; ({ const Value t190221[] = {listed({listed({Value(((-b_80586) + f13221(1.0, s2_80571, e_80580))), Value(f13220(u1_80582))}), listed({Value(((-b_80586) * 0.5)), Value(({ double t190222 = (f13220(u1_80582) + 7.0); (t190222 + f13221(2.0, s2_80571, e_80580)); }))}), listed({Value(0.0), Value((f13220(u1_80582) + 10.0))}), listed({Value((b_80586 * 0.5)), Value(({ double t190223 = (f13220(u1_80582) + 6.0); (t190223 + f13221(3.0, s2_80571, e_80580)); }))}), listed({Value((b_80586 + f13221(4.0, s2_80571, e_80580))), Value(f13220(u1_80582))}), listed({Value(a2_80585), Value(f13220(u0_80581))}), listed({Value((a2_80585 * 0.5)), Value((f13220(u0_80581) + 6.0))}), listed({Value(0.0), Value((f13220(u0_80581) + 9.0))}), listed({Value(((-a2_80585) * 0.5)), Value((f13220(u0_80581) + 6.0))}), listed({Value((-a2_80585)), Value(f13220(u0_80581))})}), ({ const Value t190224 = K2_80567; ({ const Value t190225[] = {({ const Value t190226 = element(C7_80576, e_80580->v); ({ const Value t190227[] = {Value(function(w13222, "", 1, {Value(reinterpret_cast<uint64_t>(e_80580), 0)}, 2))}; invoke(t190226, NM(16), SITE(120293), t190227, uint32_t(1)); }); }), Value(0.7)}; invoke(t190224, NM(584), SITE(120294), t190225, uint32_t(2)); }); }), Value(false)}; invoke(t190220, NM(562), SITE(120295), t190221, uint32_t(3)); }); });
(void)({ const Value t190228 = P15_80570; ({ const Value t190229[] = {listed({listed({listed({Value((-b_80586)), Value(f13220(u1_80582))}), listed({Value(((-b_80586) * 0.5)), Value((f13220(u1_80582) + 7.0))}), listed({Value(0.0), Value((f13220(u1_80582) + 10.0))}), listed({Value((b_80586 * 0.5)), Value((f13220(u1_80582) + 6.0))}), listed({Value(b_80586), Value(f13220(u1_80582))})})}), ({ const Value t190230 = K2_80567; ({ const Value t190231[] = {({ const Value t190232 = get(K2_80567, NM(207), SITE(120296)); ({ const Value t190233[] = {listed({Value(112.0), Value(78.0), Value(62.0)})}; invoke(t190232, NM(193), SITE(120297), t190233, uint32_t(1)); }); }), Value(0.5)}; invoke(t190230, NM(555), SITE(120298), t190231, uint32_t(2)); }); }), Value(0.8)}; invoke(t190228, NM(210), SITE(120299), t190229, uint32_t(3)); }); });
}
} }
(void)({ const Value t190234 = P15_80570; ({ const Value t190235[] = {listed({listed({Value(120.0), Value(200.0)}), listed({Value(420.0), Value(180.0)}), listed({Value(330.0), Value(60.0)}), listed({Value(120.0), Value((-40.0))}), listed({Value(60.0), Value((-40.0))}), listed({Value(190.0), Value(80.0)})}), Value(0.1)}; invoke(t190234, NM(215), SITE(120300), t190235, uint32_t(2)); }); });
(void)({ const Value t190236 = get(K2_80567, NM(186), SITE(120301)); invoke(t190236, NM(40), SITE(120302), nullptr, uint32_t(0)); });
(void)({ cut3_80575; undefined; });
double t_80577 = (num(get(K2_80567, NM(502), SITE(120303))) * 3.0);
{ double e_80592 = 0.0;
for (; (e_80592 < 5.0); (e_80592 = (e_80592 + 1.0))) {
{
double k_80593 = double(i32((2.0 + (e_80592 * 1.5))) | i32(0.0)); double W9_80594 = (60.0 + (210.0 * Jpow((k_80593 / n3_80573), 0.8))); double x_80595 = (Jmod((Jmod(({ double t190238 = (t_80577 * (truthy(double(i32(e_80592) & i32(1.0))) ? 1.0 : (-1.0))); (t190238 + (e_80592 * 170.0)); }), (2.0 * W9_80594)) + (2.0 * W9_80594)), (2.0 * W9_80594)) - W9_80594);
(void)({ const Value t190239 = P15_80570; ({ const Value t190240[] = {Value(x_80595), Value((((-40.0) + ((232.0 * k_80593) / n3_80573)) + 5.0)), Value(14.0), Value(7.0), listed({Value(226.0), Value(176.0), Value(60.0)}), Value(false)}; invoke(t190239, NM(476), SITE(120304), t190240, uint32_t(6)); }); });
(void)({ const Value t190241 = P15_80570; ({ const Value t190242[] = {Value((x_80595 + (truthy(double(i32(e_80592) & i32(1.0))) ? 14.0 : 0.0))), Value(((-30.0) + ((232.0 * k_80593) / n3_80573))), Value(1.6), listed({Value(255.0), Value(240.0), Value(200.0)})}; invoke(t190241, NM(133), SITE(120305), t190242, uint32_t(4)); }); });
}
} }
(void)({ const Value t190243 = P15_80570; ({ const Value t190244[] = {Value((-300.0)), Value(176.0), Value(1.8)}; invoke(t190243, NM(133), SITE(120306), t190244, uint32_t(3)); }); });
(void)({ const Value t190245 = P15_80570; ({ const Value t190246[] = {Value(280.0), Value(170.0), Value(1.8)}; invoke(t190245, NM(133), SITE(120307), t190246, uint32_t(3)); }); });
return undefined;
}
// sailcart 94961
Value w13280(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80922 = c[0]; Value q2_80923 = c[1]; Value T6_80924 = c[2]; 
Value g_80925 = ({ const Value t191066[] = {K2_80922, Value(240.0), Value((9.0 + (num(({ const Value t191067 = get(get(K2_80922, NM(501), SITE(120820)), NM(600), SITE(120821)); truthy(t191067) ? t191067 : Value(3.0); })) * 0.6))), Value((num(({ const Value t191068 = T6_80924; ({ const Value t191069[] = {Value(1.0)}; invoke(t191068, NM(61), SITE(120822), t191069, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t191066, uint32_t(4)); }); const Value t191073 = listOf(({ const Value t191070 = T6_80924; ({ const Value t191071[] = {({ Value t191072 = get(q2_80923, NM(103), SITE(120823)); add(t191072, get(g_80925, NM(7), SITE(120824))); })}; invoke(t191070, NM(81), SITE(120825), t191071, uint32_t(1)); }); })); Value x_80926 = element(t191073, 0.0); Value y_80927 = element(t191073, 1.0); Value P15_80928 = ({ Value t191076 = ({ Obj* t191074 = object(3); copyInto(t191074, T6_80924); t191074->put(NM(7), x_80926); t191074->put(NM(8), y_80927); Value{t191074}; }); f477(K2_80922, t191076, made(SHAPE(272), {({ const Value t191075 = get(g_80925, NM(370), SITE(120826)); truthy(t191075) ? t191075 : Value(1.0); })})); });
(void)({ const Value t191077 = T6_80924; ({ const Value t191078[] = {x_80926, y_80927, Value(1.8)}; invoke(t191077, NM(239), SITE(120827), t191078, uint32_t(3)); }); });
(void)({ const Value t191079 = P15_80928; ({ const Value t191080[] = {listed({listed({listed({Value((-1.5)), Value(0.4)}), listed({Value(1.7), Value(0.4)})}), listed({listed({Value((-0.2)), Value(0.4)}), listed({Value((-0.5)), Value(5.0)})})}), get(P15_80928, NM(190), SITE(120828)), Value(1.3)}; invoke(t191079, NM(210), SITE(120829), t191080, uint32_t(3)); }); });
(void)({ const Value t191081 = P15_80928; ({ const Value t191082[] = {listed({listed({Value((-0.5)), Value(4.9)}), listed({Value((-0.35)), Value(1.0)}), listed({Value((-2.2)), Value(0.9)}), listed({Value((-1.5)), Value(3.0)})}), ({ Value t191083 = listed({listed({Value(214.0), Value(80.0), Value(60.0)}), listed({Value(60.0), Value(120.0), Value(160.0)}), listed({Value(232.0), Value(190.0), Value(80.0)})}); element(t191083, Jmod(std::fabs(num(get(q2_80923, NM(495), SITE(120830)))), 3.0)); })}; invoke(t191081, NM(562), SITE(120831), t191082, uint32_t(2)); }); });
(void)({ const Value t191084 = P15_80928; ({ const Value t191085[] = {Value((-1.4)), Value(0.3), Value(0.3), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t191084, NM(349), SITE(120832), t191085, uint32_t(4)); }); });
(void)({ const Value t191086 = P15_80928; ({ const Value t191087[] = {Value(1.6), Value(0.28), Value(0.28), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t191086, NM(349), SITE(120833), t191087, uint32_t(4)); }); });
(void)({ const Value t191088 = K2_80922; ({ const Value t191089[] = {({ Value t191090 = get(q2_80923, NM(103), SITE(120834)); add(t191090, get(g_80925, NM(7), SITE(120835))); }), get(q2_80923, NM(493), SITE(120836)), ({ Obj* t191091 = object(5); copyInto(t191091, ({ const Value t191092 = K2_80922; ({ const Value t191093[] = {get(q2_80923, NM(495), SITE(120837))}; invoke(t191092, NM(631), SITE(120838), t191093, uint32_t(1)); }); })); t191091->put(NM(361), TX(1320)); t191091->put(NM(370), ({ const Value t191094 = get(g_80925, NM(370), SITE(120839)); truthy(t191094) ? t191094 : Value(1.0); })); t191091->put(NM(297), Value(4.0)); t191091->put(NM(469), TX(11696)); Value{t191091}; })}; invoke(t191088, NM(505), SITE(120840), t191089, uint32_t(3)); }); });
return undefined;
}
// convoy 95723
Value w13363(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81366 = c[0]; Value q2_81367 = c[1]; Value T6_81368 = c[2]; 
Value g_81369 = ({ const Value t192171[] = {K2_81366, Value(360.0), Value(11.0), ({ const Value t192172 = T6_81368; ({ const Value t192173[] = {Value(1.0)}; invoke(t192172, NM(61), SITE(121500), t192173, uint32_t(1)); }); }), Value((less(({ const Value t192174 = T6_81368; ({ const Value t192175[] = {Value(2.0)}; invoke(t192174, NM(61), SITE(121501), t192175, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run3_1163, undefined, t192171, uint32_t(5)); }); double d_81370 = (less(({ const Value t192176 = T6_81368; ({ const Value t192177[] = {Value(2.0)}; invoke(t192176, NM(61), SITE(121502), t192177, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_81371 = 0.0;
for (; (e_81371 < 4.0); (e_81371 = (e_81371 + 1.0))) {
(void)({ const Value t192179 = K2_81366; ({ const Value t192180[] = {made(SHAPE(476), {(truthy(Jmod(e_81371, 3.0)) ? TX(12941) : TX(1735)), Value(({ Value t192181 = add(get(q2_81367, NM(103), SITE(121503)), g_81369); (num(t192181) - ((d_81370 * e_81371) * 22.0)); })), Value(d_81370), Value(11.0), Value((truthy(Jmod(e_81371, 3.0)) ? 7.0 : 5.4)), TX(12942), Value((num(g_81369) * d_81370))}), get(q2_81367, NM(493), SITE(121504)), Value(function(w13364, "", 1, {K2_81366, q2_81367}, 2))}; invoke(t192179, NM(1596), SITE(121505), t192180, uint32_t(3)); }); });
} }
if (less(get(get(K2_81366, NM(501), SITE(121506)), NM(754), SITE(121507)), Value(0.3), 0)) {
(void)({ const Value t192182 = K2_81366; ({ const Value t192183[] = {Value((num(add(get(q2_81367, NM(103), SITE(121508)), g_81369)) - (d_81370 * 70.0))), Value(function(w13365, "", 1, {K2_81366, q2_81367}, 2)), get(q2_81367, NM(493), SITE(121509)), Value(d_81370), Value(8.0), Value(40.0), Value(3.0), Value(0.24), Value(11.0)}; invoke(t192182, NM(899), SITE(121510), t192183, uint32_t(9)); }); });
}
return undefined;
}
// function 96159
Value w13422(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_81684 = c.fn->held_()[0]; const double H7_81685 = num(c.fn->held_()[1]); const double W9_81686 = num(c.fn->held_()[2]); const Value K2_81681 = c.fn->held_()[3]; const Value L5_81689 = c.fn->held_()[4]; const Value c2_81687 = c.fn->held_()[5];  Value d2_81696 = c[0]; Value share9_81697 = c[1]; 
(void)({ const Value t192981 = P15_81684; ({ const Value t192982[] = {listed({listed({Value(0.0), Value(H7_81685)}), listed({Value(((-num(d2_81696)) * W9_81686)), Value(0.0)}), listed({Value((((-num(d2_81696)) * W9_81686) * 0.2)), Value(0.0)})}), Value((0.12 * num(share9_81697)))}; invoke(t192981, NM(215), SITE(122024), t192982, uint32_t(2)); }); });
(void)({ const Value t192983 = P15_81684; ({ const Value t192984[] = {listed({listed({Value(0.0), Value(H7_81685)}), listed({Value((num(d2_81696) * W9_81686)), Value(0.0)}), listed({Value(((num(d2_81696) * W9_81686) * 0.72)), Value(0.0)})})}; invoke(t192983, NM(314), SITE(122025), t192984, uint32_t(1)); }); });
(void)({ const Value t192989 = ({ const Value t192985 = K2_81681; ({ const Value t192986[] = {({ const Value t192987 = K2_81681; ({ const Value t192988[] = {get(L5_81689, NM(579), SITE(122026)), G.WHITE3_1156, Value(0.5)}; invoke(t192987, NM(556), SITE(122027), t192988, uint32_t(3)); }); }), Value(((0.16 * num(get(L5_81689, NM(576), SITE(122028)))) * num(share9_81697)))}; invoke(t192985, NM(555), SITE(122029), t192986, uint32_t(2)); }); }); set(c2_81687, NM(27), t192989, SITE(122030)); t192989; });
(void)({ const Value t192990 = c2_81687; invoke(t192990, NM(204), SITE(122031), nullptr, uint32_t(0)); });
return undefined;
}
// irontower 96337
Value w13426(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81774 = c[0]; Value i_81775 = c[1]; Value T6_81776 = c[2]; 
Value P15_81777 = ({ const Value t193196[] = {K2_81774, T6_81776}; call(G.kit4_3020, undefined, t193196, uint32_t(2)); }); Value d_81778 = get(get(K2_81774, NM(207), SITE(122152)), NM(65), SITE(122153)); Value q2_81779 = listed({Value(150.0), Value(122.0), Value(88.0)}); Value S44_81780 = listed({Value(222.0), Value(208.0), Value(180.0)});
(void)({ const Value t193197 = P15_81777; ({ const Value t193198[] = {Value((-86.0)), Value((-20.0)), Value(60.0), Value((20.0 + 62.0)), S44_81780}; invoke(t193197, NM(476), SITE(122154), t193198, uint32_t(5)); }); });
(void)({ const Value t193199 = P15_81777; ({ const Value t193200[] = {Value((-62.0)), Value((-20.0)), Value(104.0), Value((20.0 + 26.0)), S44_81780}; invoke(t193199, NM(476), SITE(122155), t193200, uint32_t(5)); }); });
(void)({ const Value t193201 = P15_81777; ({ const Value t193202[] = {Value((-82.0)), Value(4.0), Value(9.0), Value(8.0), Value(6.2), Value(6.6), Value(2.6), Value(3.8), get(i_81775, NM(492), SITE(122156))}; invoke(t193201, NM(569), SITE(122157), t193202, uint32_t(9)); }); });
(void)({ const Value t193203 = P15_81777; ({ const Value t193204[] = {listed({listed({Value((-88.0)), Value(60.0)}), listed({Value((-84.0)), Value(74.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-24.0)), Value(60.0)})}), ({ const Value t193205 = P15_81777; ({ const Value t193206[] = {listed({Value(92.0), Value(100.0), Value(112.0)})}; invoke(t193205, NM(565), SITE(122158), t193206, uint32_t(1)); }); })}; invoke(t193203, NM(562), SITE(122159), t193204, uint32_t(2)); }); });
(void)({ const Value t193207 = P15_81777; ({ const Value t193208[] = {Value((-80.0)), Value(63.0), Value(8.0), Value(1.0), Value(6.6), Value(0.0), Value(2.6), Value(4.0), add(get(i_81775, NM(492), SITE(122160)), Value(3.0))}; invoke(t193207, NM(569), SITE(122161), t193208, uint32_t(9)); }); });
(void)({ const Value t193209[] = {K2_81774, P15_81777, listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(62.0)}), listed({Value((-26.0)), Value(62.0)}), listed({Value((-26.0)), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.46)}; call(G.wash3_3025, undefined, t193209, uint32_t(5)); });
(void)({ const Value t193210 = P15_81777; ({ const Value t193211[] = {Value(44.0), Value((-20.0)), Value(40.0), Value((20.0 + 22.0)), S44_81780}; invoke(t193210, NM(476), SITE(122162), t193211, uint32_t(5)); }); });
(void)({ const Value t193212 = P15_81777; ({ const Value t193213[] = {Value(47.0), Value(3.0), Value(5.0), Value(2.0), Value(7.4), Value(8.0), Value(3.0), Value(5.0), add(get(i_81775, NM(492), SITE(122163)), Value(5.0)), made(SHAPE(513), {Value(1.0)})}; invoke(t193212, NM(569), SITE(122164), t193213, uint32_t(10)); }); });

(void)f13430((-1.0), P15_81777, K2_81774, i_81775, q2_81779);
(void)f13430(1.0, P15_81777, K2_81774, i_81775, q2_81779);
(void)({ const Value t193214 = P15_81777; ({ const Value t193215[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(3.0), q2_81779}; invoke(t193214, NM(476), SITE(122165), t193215, uint32_t(5)); }); });
(void)({ const Value t193216 = P15_81777; ({ const Value t193217[] = {Value((-17.0)), Value(55.0), Value(34.0), Value(3.2), q2_81779}; invoke(t193216, NM(476), SITE(122166), t193217, uint32_t(5)); }); });
{
Value o_81792 = ({ const Value t193218[] = {Value(14.0), Value(function(w13433, "", 1, {}, 2))}; call(G.ring2_3029, undefined, t193218, uint32_t(2)); }); Value n3_81793 = ({ const Value t193219 = o_81792; ({ const Value t193220[] = {Value(function(w13434, "", 1, {}, 2))}; invoke(t193219, NM(16), SITE(122167), t193220, uint32_t(1)); }); });
(void)({ const Value t193221 = P15_81777; ({ const Value t193222[] = {({ Arr* t193223 = array(2); spread(t193223, o_81792); spread(t193223, ({ const Value t193225 = ({ const Value t193224 = n3_81793; invoke(t193224, NM(74), SITE(122168), nullptr, uint32_t(0)); }); invoke(t193225, NM(59), SITE(122169), nullptr, uint32_t(0)); })); Value{t193223}; }), ({ const Value t193226 = K2_81774; ({ const Value t193227[] = {({ const Value t193228 = K2_81774; ({ const Value t193229[] = {({ const Value t193230 = K2_81774; ({ const Value t193231[] = {get(i_81775, NM(493), SITE(122170)), ({ const Value t193232 = get(K2_81774, NM(207), SITE(122171)); ({ const Value t193233[] = {q2_81779}; invoke(t193232, NM(193), SITE(122172), t193233, uint32_t(1)); }); })}; invoke(t193230, NM(372), SITE(122173), t193231, uint32_t(2)); }); }), get(get(K2_81774, NM(207), SITE(122174)), NM(104), SITE(122175)), Value(0.3)}; invoke(t193228, NM(556), SITE(122176), t193229, uint32_t(3)); }); }), Value(0.4)}; invoke(t193226, NM(555), SITE(122177), t193227, uint32_t(2)); }); }), Value(false)}; invoke(t193221, NM(562), SITE(122178), t193222, uint32_t(3)); }); });
(void)({ const Value t193234 = P15_81777; ({ const Value t193235[] = {o_81792, n3_81793, Value(18.0), q2_81779, Value(1.0)}; invoke(t193234, NM(571), SITE(122179), t193235, uint32_t(5)); }); });
}
(void)({ const Value t193236 = P15_81777; ({ const Value t193237[] = {Value((-3.0)), Value(138.0), Value(6.0), Value(3.0), q2_81779}; invoke(t193236, NM(476), SITE(122180), t193237, uint32_t(5)); }); });
(void)({ const Value t193238 = P15_81777; ({ const Value t193239[] = {listed({listed({listed({Value(0.0), Value(150.0)}), listed({Value(0.0), Value(165.0)})})}), q2_81779, Value(1.6)}; invoke(t193238, NM(210), SITE(122181), t193239, uint32_t(3)); }); });
(void)f13427(P15_81777, q2_81779);
if (less(d_81778, Value(0.02), 1)) {
{
(void)({ const Value t193240[] = {K2_81774, P15_81777, listed({listed({Value((-31.0)), Value(0.0)}), listed({Value((-9.0)), Value(60.0)}), listed({Value(0.0), Value(165.0)}), listed({Value(9.0), Value(60.0)}), listed({Value(31.0), Value(0.0)})}), listed({Value(255.0), Value(190.0), Value(90.0)}), Value(0.62)}; call(G.wash3_3025, undefined, t193240, uint32_t(5)); });
double u_81797 = (Jmod(num(get(K2_81774, NM(502), SITE(122182))), 60.0) / 60.0);
{ double e_81798 = 0.0;
for (; (e_81798 < 34.0); (e_81798 = (e_81798 + 1.0))) {
{
double y_81799 = (160.0 * num(({ const Value t193242[] = {Value(e_81798), Value(3.0)}; call(G.hash_268, undefined, t193242, uint32_t(2)); }))); double v_81800 = std::sin(({ double t193245 = ({ Value t193244 = get(K2_81774, NM(502), SITE(122183)); (num(t193244) * (2.0 + (2.0 * num(({ const Value t193243[] = {Value(e_81798), Value(5.0)}; call(G.hash_268, undefined, t193243, uint32_t(2)); }))))); }); (t193245 + (e_81798 * 2.1)); }));
if (((u_81797 < 0.5) && (v_81800 > 0.2))) {
(void)({ const Value t193246 = P15_81777; ({ const Value t193247[] = {Value(({ double t193249 = ((num(({ const Value t193248[] = {Value(e_81798), Value(4.0)}; call(G.hash_268, undefined, t193248, uint32_t(2)); })) - 0.5) * 2.0); (t193249 * num(f13429(y_81799))); })), Value(y_81799), Value(1.8), listed({Value(255.0), Value(250.0), Value(230.0)}), Value(({ double t193252 = ((v_81800 - 0.2) * num(({ const Value t193250[] = {Value(u_81797), Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t193250, uint32_t(3)); }))); (t193252 * (1.0 - num(({ const Value t193251[] = {Value(u_81797), Value(0.42), Value(0.5)}; call(G.ease_267, undefined, t193251, uint32_t(3)); })))); }))}; invoke(t193246, NM(133), SITE(122184), t193247, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t193253 = P15_81777; ({ const Value t193254[] = {Value(0.0), Value(165.0), Value(2.4), listed({Value(255.0), Value(90.0), Value(70.0)}), Value(0.9)}; invoke(t193253, NM(133), SITE(122185), t193254, uint32_t(5)); }); });
(void)({ const Value t193255 = P15_81777; ({ const Value t193256[] = {Value(0.0), Value(60.0), Value(70.0), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(0.2)}; invoke(t193255, NM(572), SITE(122186), t193256, uint32_t(5)); }); });
}
}
(void)({ const Value t193257 = P15_81777; ({ const Value t193258[] = {Value(50.0), Value(0.0), Value(6.0), Value(21.0), S44_81780}; invoke(t193257, NM(476), SITE(122187), t193258, uint32_t(5)); }); });
(void)({ const Value t193259 = P15_81777; ({ const Value t193260[] = {Value(64.0), Value(0.0), Value(6.0), Value(21.0), S44_81780}; invoke(t193259, NM(476), SITE(122188), t193260, uint32_t(5)); }); });
(void)({ const Value t193261 = P15_81777; ({ const Value t193262[] = {Value(49.0), Value(20.0), Value(22.0), Value(8.0), S44_81780}; invoke(t193261, NM(476), SITE(122189), t193262, uint32_t(5)); }); });
(void)({ const Value t193263 = P15_81777; ({ const Value t193264[] = {listed({listed({Value(56.0), Value(12.0)}), listed({Value(57.0), Value(18.0)}), listed({Value(60.0), Value(20.4)}), listed({Value(63.0), Value(18.0)}), listed({Value(64.0), Value(12.0)}), listed({Value(64.0), Value(21.0)}), listed({Value(56.0), Value(21.0)})}), S44_81780, Value(false)}; invoke(t193263, NM(562), SITE(122190), t193264, uint32_t(3)); }); });
(void)({ const Value t193265 = P15_81777; ({ const Value t193266[] = {Value(48.4), Value(24.0), Value(23.2), Value(1.0), listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t193265, NM(476), SITE(122191), t193266, uint32_t(5)); }); });
(void)({ const Value t193267[] = {K2_81774, P15_81777, listed({listed({Value(50.0), Value(0.0)}), listed({Value(50.0), Value(28.0)}), listed({Value(71.0), Value(28.0)}), listed({Value(71.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.6)}; call(G.wash3_3025, undefined, t193267, uint32_t(5)); });
for (Walk t193268(listed({Value((-50.0)), Value((-40.0)), Value(38.0), Value(46.0), Value(78.0)})); t193268.next();) { Value a2_81801 = t193268.now();
(void)({ const Value t193269[] = {P15_81777, a2_81801, Value(0.0), Value(10.0), Value(double(i32(num(a2_81801)) & i32(15.0)))}; call(G.palm2_2703, undefined, t193269, uint32_t(5)); });
}
return undefined;
}
// function 96526
Value w13445(const Call& c) { Globals& G = *now_; (void)c;     Value u_81898 = c[0]; 
double a2_81899 = ((num(u_81898) * G.TAU8_1155) + 0.1); double r4_81900 = (truthy(double(i32(Jround((num(u_81898) * 16.0))) & i32(1.0))) ? 1.3 : 3.0);
return listed({Value(((-12.6) + (std::cos(a2_81899) * r4_81900))), Value((17.4 + (std::sin(a2_81899) * r4_81900)))});
}
// function 96700
Value w13463(const Call& c) { (void)c;     Value v_82019 = c[0]; 
return Value((num(v_82019) * 0.7));
}
// karoobush 97633
Value w13549(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194371[] = {Value(6.0), G.karoobush_3073}; call(G.set6_3053, undefined, t194371, uint32_t(2)); });
}
// some 97902
Value w13569(const Call& c) { (void)c;     Value T6_82458 = c[0]; Value n3_82459 = c[1]; Value a2_82460 = c[2]; Value b_82461 = c[3]; 
return Value(double(i32(num(add(a2_82460, Value(({ Value t194521 = ({ const Value t194519 = T6_82458; ({ const Value t194520[] = {n3_82459}; invoke(t194519, NM(61), SITE(122808), t194520, uint32_t(1)); }); }); (num(t194521) * ((num(b_82461) - num(a2_82460)) + 0.99)); }))))) | i32(0.0)));
}
// kudus 98065
Value w13606(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82608 = c[0]; Value q2_82609 = c[1]; Value T6_82610 = c[2]; 
(void)({ Value t194725 = ({ const Value t194724[] = {T6_82610, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_3098, undefined, t194724, uint32_t(4)); }); f2980(K2_82608, q2_82609, T6_82610, TX(13032), t194725, 14.0, made(SHAPE(2033), {Value(function(w13607, "each", 1, {}, 2)), Value(0.0)})); });
return undefined;
}
// each 98076
Value w13611(const Call& c) { (void)c;     Value j_82621 = c[0]; 
return made(SHAPE(2036), {Value(equal(j_82621, Value(0.0)))});
}
// bakkie 98321
Value w13651(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82820 = c[0]; Value q2_82821 = c[1]; Value T6_82822 = c[2]; 
(void)({ const Value t195341[] = {K2_82820, q2_82821, made(SHAPE(2048), {TX(1737), get(q2_82821, NM(103), SITE(123318)), Value((less(({ const Value t195342 = T6_82822; ({ const Value t195343[] = {Value(1.0)}; invoke(t195342, NM(61), SITE(123319), t195343, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(5.0), ({ Value t195346 = listed({TX(820), TX(13057), TX(13058)}); element(t195346, double(i32((num(({ const Value t195344 = T6_82822; ({ const Value t195345[] = {Value(2.0)}; invoke(t195344, NM(61), SITE(123320), t195345, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), ({ Value t195349 = listed({TX(12441), TX(13059), TX(3957)}); element(t195349, double(i32((num(({ const Value t195347 = T6_82822; ({ const Value t195348[] = {Value(3.0)}; invoke(t195347, NM(61), SITE(123321), t195348, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_3111, undefined, t195341, uint32_t(3)); });
(void)({ const Value t195350 = K2_82820; ({ const Value t195351[] = {add(get(q2_82821, NM(103), SITE(123322)), Value(3.4)), get(q2_82821, NM(493), SITE(123323)), ({ Obj* t195352 = object(3); copyInto(t195352, ({ const Value t195353 = K2_82820; ({ const Value t195354[] = {get(q2_82821, NM(495), SITE(123324))}; invoke(t195353, NM(631), SITE(123325), t195354, uint32_t(1)); }); })); t195352->put(NM(297), Value(2.0)); t195352->put(NM(469), TX(13060)); Value{t195352}; })}; invoke(t195350, NM(505), SITE(123326), t195351, uint32_t(3)); }); });
return undefined;
}
// inside6 98545
Value w13674(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82945 = c[0]; Value s2_82946 = c[1]; 
return ({ const Value t195752 = get(K2_82945, NM(207), SITE(123575)); ({ const Value t195753[] = {({ const Value t195754[] = {s2_82946, Value(773.0)}; call(G.hash_268, undefined, t195754, uint32_t(2)); }), ({ const Value t195755[] = {s2_82946, Value(774.0)}; call(G.hash_268, undefined, t195755, uint32_t(2)); })}; invoke(t195752, NM(154), SITE(123576), t195753, uint32_t(2)); }); });
}
// function 98648
Value w13689(const Call& c) { (void)c;   const double w_83035 = num(c.fn->held_()[0]); const double h4_83034 = num(c.fn->held_()[1]);  Value a2_83050 = c[0]; 
return listed({listed({Value((num(a2_83050) * w_83035)), Value(0.3)}), listed({Value(((num(a2_83050) * w_83035) * 1.05)), Value((h4_83034 * 0.25))}), listed({Value(((num(a2_83050) * w_83035) * 0.9)), Value((h4_83034 * 0.54))})});
}
// many3 100622
Value w13896(const Call& c) { Globals& G = *now_; (void)c;     Value l_83954 = c[0]; 
return ({ const Value t198786 = global(NM(50), SITE(125564)); ({ const Value t198787[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {({ const Value t198788 = l_83954; ({ const Value t198789[] = {G.turned_3182}; invoke(t198788, NM(16), SITE(125565), t198789, uint32_t(1)); }); })})}; invoke(t198786, NM(55), SITE(125566), t198787, uint32_t(2)); }); });
}
// fern 100869
Value w13933(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199119[] = {Value(5.0), ({ const Value t199120[] = {G.fern_3197}; call(G.mid3_3204, undefined, t199120, uint32_t(1)); })}; call(G.set7_3181, undefined, t199119, uint32_t(2)); });
}
// boat 101603
Value w13962(const Call& c) { (void)c;     Value K2_84269 = c[0]; Value P15_84270 = c[1]; Value a2_84271 = c[2]; Value len3_84272 = c[3]; Value q2_84273 = c[4]; Value t199291 = c[5]; if (t199291.undef()) t199291 = Value(object()); Value o_84274 = t199291; 
Value h4_84275 = ({ const Value t199292 = get(o_84274, NM(227), SITE(125763)); truthy(t199292) ? t199292 : Value(0.5); });
(void)({ const Value t199293 = P15_84270; ({ const Value t199294[] = {listed({listed({Value((num(a2_84271) - (num(len3_84272) / 2.0))), Value((num(h4_84275) * 1.5))}), listed({Value((num(a2_84271) - (num(len3_84272) * 0.38))), Value((-0.05)), a2_84271, Value((-0.1))}), listed({add(a2_84271, Value((num(len3_84272) * 0.38))), Value((-0.05)), add(a2_84271, Value((num(len3_84272) / 2.0))), Value((num(h4_84275) * 1.7))}), listed({add(a2_84271, Value((num(len3_84272) * 0.36))), Value((num(h4_84275) * 0.75)), a2_84271, Value((num(h4_84275) * 0.7))}), listed({Value((num(a2_84271) - (num(len3_84272) * 0.36))), Value((num(h4_84275) * 0.7)), Value((num(a2_84271) - (num(len3_84272) / 2.0))), Value((num(h4_84275) * 1.5))})}), q2_84273}; invoke(t199293, NM(747), SITE(125764), t199294, uint32_t(2)); }); });
return undefined;
}
// plain5 103310
Value w14089(const Call& c) { Globals& G = *now_; (void)c;     Value X_85352 = c[0]; Value z_85353 = c[1]; Value base11_85354 = c[2]; Value k_85355 = c[3]; Value sd_85356 = c[4]; 
double n3_85357 = ({ double t202447 = (num(({ const Value t202445[] = {sd_85356, k_85355, Value((num(X_85352) / ((num(z_85353) * 0.4) + 220.0)))}; call(G.noise_269, undefined, t202445, uint32_t(3)); })) * 0.7); (t202447 + (num(({ const Value t202446[] = {sd_85356, add(k_85355, Value(40.0)), Value((num(X_85352) / ((num(z_85353) * 0.14) + 60.0)))}; call(G.noise_269, undefined, t202446, uint32_t(3)); })) * 0.3)); }); double r4_85358 = (1.06 - Jhypot(num(({ const Value t202448[] = {sd_85356, add(k_85355, Value(100.0)), Value((num(X_85352) / ((num(z_85353) * 0.3) + 800.0)))}; call(G.noise_269, undefined, t202448, uint32_t(3)); })), 0.16));
return Value(({ double t202449 = ((num(base11_85354) - 0.8) + ((Jmin(num(z_85353), 900.0) * 0.004) * n3_85357)); (t202449 + (less(z_85353, Value(5000.0), 0) ? 0.0 : ((less(z_85353, Value(9000.0), 0) ? 90.0 : (less(z_85353, Value(20000.0), 0) ? 330.0 : 720.0)) * ((0.2 + ((0.6 * r4_85358) * r4_85358)) + (0.3 * n3_85357))))); }));
}
// teafactory 104256
Value w14125(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85651 = c[0]; Value i_85652 = c[1]; Value T6_85653 = c[2]; 
const Value t203407 = T6_85653; needObject(t203407); Value r4_85654 = get(t203407, NM(61), SITE(128412)); Value P15_85655 = ({ const Value t203408[] = {K2_85651, T6_85653}; call(G.P0_3254, undefined, t203408, uint32_t(2)); }); Value wall6_85656 = ({ const Value t203409 = T6_85653; ({ const Value t203410[] = {({ Value t203412 = listed({listed({Value(226.0), Value(226.0), Value(214.0)}), listed({Value(190.0), Value(206.0), Value(196.0)})}); element(t203412, double(i32((num(({ const Value t203411[] = {Value(1.0)}; call(r4_85654, undefined, t203411, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t203409, NM(559), SITE(128413), t203410, uint32_t(1)); }); }); Value rim4_85657 = ({ const Value t203413 = T6_85653; ({ const Value t203414[] = {listed({Value(92.0), Value(124.0), Value(104.0)})}; invoke(t203413, NM(559), SITE(128414), t203414, uint32_t(1)); }); }); const Value t203415 = K2_85651; needObject(t203415); Value L5_85658 = get(t203415, NM(207), SITE(128415));
(void)({ const Value t203416 = P15_85655; ({ const Value t203417[] = {Value((-27.0)), Value(0.0), Value(54.0), Value(13.4), wall6_85656}; invoke(t203416, NM(476), SITE(128416), t203417, uint32_t(5)); }); });
{ double y_85659 = 0.0;
for (; (y_85659 < 4.0); (y_85659 = (y_85659 + 1.0))) {
{
(void)({ const Value t203419 = P15_85655; ({ const Value t203420[] = {Value((-27.0)), Value(((3.2 * y_85659) + 3.1)), Value(54.0), Value(0.22), rim4_85657, Value(false)}; invoke(t203419, NM(476), SITE(128417), t203420, uint32_t(6)); }); });
{ double e_85660 = 0.0;
for (; (e_85660 < 17.0); (e_85660 = (e_85660 + 1.0))) {
(void)({ const Value t203422 = P15_85655; ({ const Value t203423[] = {Value(((-26.0) + (e_85660 * 3.1))), Value(((y_85659 * 3.2) + 0.9)), Value(2.0), Value(1.8), ({ const Value t203424[] = {K2_85651, ({ const Value t203425[] = {get(i_85652, NM(492), SITE(128418)), Value(y_85659), Value(double(i32(e_85660) >> (u32(1.0) & 31)))}; call(G.hash_268, undefined, t203425, uint32_t(3)); })}; call(G.pane7_3173, undefined, t203424, uint32_t(2)); }), Value(less(get(T6_85653, NM(302), SITE(128419)), Value(2.2), 1))}; invoke(t203422, NM(476), SITE(128420), t203423, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t203426 = P15_85655; ({ const Value t203427[] = {listed({listed({Value((-28.0)), Value(13.2)}), listed({Value((-26.0)), Value(16.6)}), listed({Value(26.0), Value(16.6)}), listed({Value(28.0), Value(13.2)})}), ({ const Value t203428 = T6_85653; ({ const Value t203429[] = {listed({Value(148.0), Value(152.0), Value(150.0)})}; invoke(t203428, NM(559), SITE(128421), t203429, uint32_t(1)); }); })}; invoke(t203426, NM(562), SITE(128422), t203427, uint32_t(2)); }); });
(void)({ const Value t203430 = P15_85655; ({ const Value t203431[] = {({ const Value t203432 = global(NM(122), SITE(128423)); ({ const Value t203433[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14126, "", 2, {}, 2))}; invoke(t203432, NM(123), SITE(128424), t203433, uint32_t(2)); }); }), ({ const Value t203434[] = {K2_85651, Value(0.14)}; call(G.shade7_3255, undefined, t203434, uint32_t(2)); }), Value(0.7)}; invoke(t203430, NM(210), SITE(128425), t203431, uint32_t(3)); }); });
(void)({ const Value t203435 = P15_85655; ({ const Value t203436[] = {Value(30.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t203437 = T6_85653; ({ const Value t203438[] = {listed({Value(176.0), Value(176.0), Value(168.0)})}; invoke(t203437, NM(559), SITE(128426), t203438, uint32_t(1)); }); })}; invoke(t203435, NM(476), SITE(128427), t203436, uint32_t(5)); }); });
(void)({ const Value t203439 = P15_85655; ({ const Value t203440[] = {listed({listed({Value(29.4), Value(4.9)}), listed({Value(36.5), Value(7.6)}), listed({Value(43.6), Value(4.9)})}), ({ const Value t203441 = T6_85653; ({ const Value t203442[] = {listed({Value(152.0), Value(88.0), Value(70.0)})}; invoke(t203441, NM(559), SITE(128428), t203442, uint32_t(1)); }); })}; invoke(t203439, NM(562), SITE(128429), t203440, uint32_t(2)); }); });
(void)({ const Value t203443 = P15_85655; ({ const Value t203444[] = {Value(31.0), Value(0.0), Value(1.1), Value(14.0), ({ const Value t203445 = T6_85653; ({ const Value t203446[] = {listed({Value(160.0), Value(104.0), Value(82.0)})}; invoke(t203445, NM(559), SITE(128430), t203446, uint32_t(1)); }); })}; invoke(t203443, NM(476), SITE(128431), t203444, uint32_t(5)); }); });
{ double e_85663 = 0.0;
for (; (e_85663 < 5.0); (e_85663 = (e_85663 + 1.0))) {
{
Value u_85664 = ({ Value t203448 = get(K2_85651, NM(502), SITE(128432)); f417(t203448, 0.08, e_85663, Value(5.0), undefined); });
(void)({ Value t203456 = get(K2_85651, NM(186), SITE(128433)); Value t203457 = ({ const Value t203449 = P15_85655; ({ const Value t203450[] = {Value((31.6 + ((6.0 * num(u_85664)) * num(u_85664))))}; invoke(t203449, NM(477), SITE(128434), t203450, uint32_t(1)); }); }); Value t203458 = ({ const Value t203451 = P15_85655; ({ const Value t203452[] = {Value((14.6 + (8.0 * num(u_85664))))}; invoke(t203451, NM(560), SITE(128435), t203452, uint32_t(1)); }); }); double t203459 = ({ double t203453 = (0.6 + (2.2 * num(u_85664))); (t203453 * num(get(T6_85653, NM(302), SITE(128436)))); }); Value t203460 = ({ const Value t203454 = K2_85651; ({ const Value t203455[] = {get(L5_85658, NM(579), SITE(128437)), G.WHITE15_3250, Value(0.3)}; invoke(t203454, NM(556), SITE(128438), t203455, uint32_t(3)); }); }); double t203461 = (0.36 * (1.0 - num(u_85664))); f425(t203456, t203457, t203458, t203459, t203460, Value(t203461), Value(e_85663)); });
}
} }
(void)({ const Value t203462 = P15_85655; ({ const Value t203463[] = {Value((-9.0)), Value(13.9), Value(18.0), Value(2.1), rim4_85657}; invoke(t203462, NM(476), SITE(128439), t203463, uint32_t(5)); }); });
(void)({ const Value t203464 = P15_85655; ({ const Value t203465[] = {TX(13174), Value(0.0), Value(14.35), Value(1.4), ({ const Value t203466 = K2_85651; ({ const Value t203467[] = {G.WHITE15_3250, Value(0.94)}; invoke(t203466, NM(555), SITE(128440), t203467, uint32_t(2)); }); })}; invoke(t203464, NM(39), SITE(128441), t203465, uint32_t(5)); }); });
(void)({ const Value t203468 = K2_85651; ({ const Value t203469[] = {made(SHAPE(2078), {TX(2194), get(i_85652, NM(492), SITE(128442)), Value((num(get(i_85652, NM(103), SITE(128443))) - 34.0)), Value(1.0), Value(0.0), Value(8.3), TX(13129), TX(13131), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_85652, NM(493), SITE(128444))) - 1.0)), Value(function(w14127, "", 1, {K2_85651, i_85652}, 2))}; invoke(t203468, NM(1596), SITE(128445), t203469, uint32_t(3)); }); });
if (less(get(L5_85658, NM(65), SITE(128446)), Value(0.01), 1)) {
(void)({ const Value t203470[] = {K2_85651, P15_85655, ({ const Value t203471 = listed({Value((-20.0)), Value((-7.0)), Value(7.0), Value(20.0)}); ({ const Value t203472[] = {Value(function(w14128, "", 1, {}, 2))}; invoke(t203471, NM(16), SITE(128447), t203472, uint32_t(1)); }); }), G.WARM16_3251, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t203470, uint32_t(6)); });
}
return undefined;
}
// g 104584
Value f14154(Value e_85905, Value i_85896, Value P15_85900, Value T6_85897) { Globals& G = *now_; 
Value a2_85906 = e_85905; double h4_85907 = (5.4 + (2.0 * num(({ const Value t204197[] = {get(i_85896, NM(492), SITE(128892)), Value(double(i32((num(e_85905) * 3.0)) | i32(0.0)))}; call(G.hash_268, undefined, t204197, uint32_t(2)); }))));
{ double q2_85908 = 0.0;
for (; (q2_85908 < 7.0); (q2_85908 = (q2_85908 + 1.0))) {
{
double u_85909 = (((q2_85908 / 6.0) * 2.0) - 0.93);
(void)({ const Value t204199 = P15_85900; ({ const Value t204200[] = {({ const Value t204202 = ({ const Value t204201[] = {a2_85906, Value(0.0), Value(((M_PI / 2.0) - (u_85909 * 0.75))), Value(h4_85907), Value((0.4 + (1.2 * std::fabs(u_85909)))), Value(0.62), Value(4.0)}; call(G.frond_3188, undefined, t204201, uint32_t(7)); }); ({ const Value t204203[] = {Value(function(w14155, "", 1, {}, 2))}; invoke(t204202, NM(16), SITE(128893), t204203, uint32_t(1)); }); }), ({ const Value t204204 = T6_85897; ({ const Value t204205[] = {(truthy(double(i32(q2_85908) & i32(1.0))) ? listed({Value(114.0), Value(134.0), Value(82.0)}) : listed({Value(96.0), Value(116.0), Value(70.0)}))}; invoke(t204204, NM(559), SITE(128894), t204205, uint32_t(1)); }); }), Value(false)}; invoke(t204199, NM(562), SITE(128895), t204200, uint32_t(3)); }); });
}
} }
return undefined;
}
// wonderhouse 106082
Value w14268(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86735 = c[0]; Value i_86736 = c[1]; Value T6_86737 = c[2]; 
Value P15_86738 = ({ const Value t206496[] = {K2_86735, i_86736, T6_86737}; call(G.PT2_3291, undefined, t206496, uint32_t(3)); }); Value w_86739 = ({ const Value t206497 = T6_86737; ({ const Value t206498[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t206497, NM(559), SITE(130247), t206498, uint32_t(1)); }); }); Value g_86740 = ({ const Value t206499 = T6_86737; ({ const Value t206500[] = {listed({Value(120.0), Value(142.0), Value(134.0)})}; invoke(t206499, NM(559), SITE(130248), t206500, uint32_t(1)); }); }); const Value t206501 = T6_86737; needObject(t206501); Value r4_86741 = get(t206501, NM(61), SITE(130249));
(void)({ const Value t206502 = P15_86738; ({ const Value t206503[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(15.0), ({ const Value t206504 = T6_86737; ({ const Value t206505[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t206504, NM(559), SITE(130250), t206505, uint32_t(1)); }); })}; invoke(t206502, NM(476), SITE(130251), t206503, uint32_t(5)); }); });
{ Box* f3_86743 = box(Value(0.0));
for (bool t206506 = false;; t206506 = true) { if (t206506) { f3_86743 = box(f3_86743->v); (f3_86743->v = Value((num(f3_86743->v) + 1.0)));
 } if (!less(f3_86743->v, Value(3.0), 0)) break;
{
(void)({ const Value t206507[] = {K2_86735, P15_86738, Value((-14.6)), Value(29.2), Value(((num(f3_86743->v) * 5.0) + 1.2)), Value(9.0), Value(2.4), r4_86741, Value((10.0 + (num(f3_86743->v) * 9.0))), ({ const Value t206508 = T6_86737; ({ const Value t206509[] = {listed({Value(92.0), Value(72.0), Value(56.0)})}; invoke(t206508, NM(559), SITE(130252), t206509, uint32_t(1)); }); }), Value(equal(f3_86743->v, Value(0.0)))}; call(G.wins_3309, undefined, t206507, uint32_t(11)); });
(void)({ const Value t206510 = P15_86738; ({ const Value t206511[] = {Value((-17.4)), Value(((num(f3_86743->v) * 5.0) + 4.6)), Value(34.8), Value(0.4), w_86739}; invoke(t206510, NM(476), SITE(130253), t206511, uint32_t(5)); }); });
if (truthy(f3_86743->v)) {
(void)({ const Value t206512 = P15_86738; ({ const Value t206513[] = {({ Arr* t206514 = array(2); t206514->push(listed({listed({Value((-17.2)), Value(((num(f3_86743->v) * 5.0) + 1.0))}), listed({Value(17.2), Value(((num(f3_86743->v) * 5.0) + 1.0))})})); spread(t206514, ({ const Value t206515 = global(NM(122), SITE(130254)); ({ const Value t206516[] = {made(SHAPE(6), {Value(30.0)}), Value(function(w14269, "", 2, {Value(reinterpret_cast<uint64_t>(f3_86743), 0)}, 2))}; invoke(t206515, NM(123), SITE(130255), t206516, uint32_t(2)); }); })); Value{t206514}; }), w_86739, Value(0.8)}; invoke(t206512, NM(210), SITE(130256), t206513, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t206517 = P15_86738; ({ const Value t206518[] = {({ const Value t206519 = global(NM(122), SITE(130257)); ({ const Value t206520[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14270, "", 2, {}, 2))}; invoke(t206519, NM(123), SITE(130258), t206520, uint32_t(2)); }); }), w_86739, Value(Jmax(1.3, (0.3 * num(get(T6_86737, NM(302), SITE(130259))))))}; invoke(t206517, NM(210), SITE(130260), t206518, uint32_t(3)); }); });
(void)({ const Value t206521 = P15_86738; ({ const Value t206522[] = {listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-15.0)), Value(18.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(18.0), Value(15.0)})}), ({ const Value t206523 = T6_86737; ({ const Value t206524[] = {listed({Value(156.0), Value(90.0), Value(70.0)})}; invoke(t206523, NM(559), SITE(130261), t206524, uint32_t(1)); }); })}; invoke(t206521, NM(562), SITE(130262), t206522, uint32_t(2)); }); });
(void)({ const Value t206525 = P15_86738; ({ const Value t206526[] = {Value((-2.6)), Value(15.0), Value(5.2), Value(9.0), w_86739}; invoke(t206525, NM(476), SITE(130263), t206526, uint32_t(5)); }); });
(void)({ const Value t206527 = P15_86738; ({ const Value t206528[] = {Value((-2.9)), Value(20.0), Value(5.8), Value(0.4), g_86740}; invoke(t206527, NM(476), SITE(130264), t206528, uint32_t(5)); }); });
(void)({ const Value t206529 = P15_86738; ({ const Value t206530[] = {Value(0.0), Value(21.8), Value(1.2), ({ const Value t206531 = T6_86737; ({ const Value t206532[] = {listed({Value(246.0), Value(242.0), Value(230.0)})}; invoke(t206531, NM(559), SITE(130265), t206532, uint32_t(1)); }); })}; invoke(t206529, NM(349), SITE(130266), t206530, uint32_t(4)); }); });
double h4_86742 = Jmod(num(get(get(K2_86735, NM(268), SITE(130267)), NM(174), SITE(130268))), 12.0);
(void)({ const Value t206533 = P15_86738; ({ const Value t206534[] = {listed({listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin(((h4_86742 / 6.0) * M_PI)) * 0.6)), Value((21.8 + (std::cos(((h4_86742 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin((Jmod(h4_86742, 1.0) * G.TAU43_3284)) * 0.9)), Value((21.8 + (std::cos((Jmod(h4_86742, 1.0) * G.TAU43_3284)) * 0.9)))})})}), get(T6_86737, NM(49), SITE(130269)), Value(1.0)}; invoke(t206533, NM(210), SITE(130270), t206534, uint32_t(3)); }); });
(void)({ const Value t206535 = P15_86738; ({ const Value t206536[] = {listed({listed({Value((-3.0)), Value(24.0)}), listed({Value(0.0), Value(27.0)}), listed({Value(3.0), Value(24.0)})}), g_86740}; invoke(t206535, NM(562), SITE(130271), t206536, uint32_t(2)); }); });
if (less(get(get(K2_86735, NM(207), SITE(130272)), NM(65), SITE(130273)), Value(0.01), 1)) {
(void)({ const Value t206537[] = {K2_86735, P15_86738, ({ const Value t206538 = listed({Value((-12.0)), Value((-5.0)), Value(5.0), Value(12.0)}); ({ const Value t206539[] = {Value(function(w14271, "", 1, {}, 2))}; invoke(t206538, NM(16), SITE(130274), t206539, uint32_t(1)); }); }), G.WARM17_3286, Value(1.0), Value(3.4)}; call(G.lampRow_3234, undefined, t206537, uint32_t(6)); });
}
return undefined;
}
// clothes 107937
Value w14404(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87260 = c[0]; 
const Value t207739 = S44_87260; needObject(t207739); Value P15_87261 = get(t207739, NM(876), SITE(130990));
(void)({ const Value t207740 = P15_87261; ({ const Value t207741[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.2)})}), listed({listed({Value((-2.1)), Value(2.15)}), listed({Value(2.1), Value(2.15)})}), listed({listed({Value((-2.1)), Value(1.2)}), listed({Value(2.1), Value(1.2)})})}), ({ const Value t207742 = S44_87260; ({ const Value t207743[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; invoke(t207742, NM(559), SITE(130991), t207743, uint32_t(1)); }); }), get(S44_87260, NM(407), SITE(130992))}; invoke(t207740, NM(210), SITE(130993), t207741, uint32_t(3)); }); });
(void)({ const Value t207744 = S44_87260; ({ const Value t207745[] = {Value(function(w14405, "", 0, {S44_87260}, 2))}; invoke(t207744, NM(233), SITE(130994), t207745, uint32_t(1)); }); });
(void)({ const Value t207746[] = {S44_87260, Value(2.6)}; call(G.seller2_3358, undefined, t207746, uint32_t(2)); });
(void)({ const Value t207747[] = {S44_87260, listed({Value((-0.8))})}; call(G.buyers2_3359, undefined, t207747, uint32_t(2)); });
(void)({ const Value t207748 = S44_87260; ({ const Value t207749[] = {Value(0.0), Value(2.25)}; invoke(t207748, NM(1664), SITE(130995), t207749, uint32_t(2)); }); });
return undefined;
}
// function 108265
Value w14451(const Call& c) { (void)c;     Value e_87449 = c[0]; 
return Value(less(get(e_87449, NM(65), SITE(131279)), Value(0.4), 0));
}
// function 109998
Value w14572(const Call& c) { (void)c;     Value x_87990 = c[0]; 
return listed({listed({x_87990, Value(5.4)}), listed({x_87990, Value(9.0)})});
}
// photographer 110795
Value w14640(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88537 = c[0]; Value q2_88538 = c[1]; Value T6_88539 = c[2]; 
(void)({ const Value t211225 = K2_88537; ({ const Value t211226[] = {Value((num(get(q2_88538, NM(103), SITE(133018))) - 2.6)), get(q2_88538, NM(493), SITE(133019)), ({ Obj* t211227 = object(3); copyInto(t211227, ({ const Value t211228 = K2_88537; ({ const Value t211229[] = {get(q2_88538, NM(495), SITE(133020))}; invoke(t211228, NM(631), SITE(133021), t211229, uint32_t(1)); }); })); t211227->put(NM(84), TX(1075)); t211227->put(NM(370), Value(1.0)); Value{t211227}; })}; invoke(t211225, NM(505), SITE(133022), t211226, uint32_t(3)); }); });
(void)({ const Value t211230 = K2_88537; ({ const Value t211231[] = {add(get(q2_88538, NM(103), SITE(133023)), Value(1.6)), get(q2_88538, NM(493), SITE(133024)), ({ Obj* t211232 = object(6); copyInto(t211232, ({ const Value t211233 = K2_88537; ({ const Value t211234[] = {add(get(q2_88538, NM(495), SITE(133025)), Value(3.0))}; invoke(t211233, NM(631), SITE(133026), t211234, uint32_t(1)); }); })); t211232->put(NM(460), TX(13408)); t211232->put(NM(258), TX(13408)); t211232->put(NM(361), TX(1413)); t211232->put(NM(502), Value((num(get(K2_88537, NM(502), SITE(133027))) * 0.3))); t211232->put(NM(370), Value((-1.0))); Value{t211232}; })}; invoke(t211230, NM(505), SITE(133028), t211231, uint32_t(3)); }); });
Value P15_88540 = ({ const Value t211235[] = {K2_88537, T6_88539}; call(G.small6_3422, undefined, t211235, uint32_t(2)); });
(void)({ const Value t211236 = P15_88540; ({ const Value t211237[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.0)), Value(2.0)}), listed({Value((-3.8)), Value(0.0)})})}), get(T6_88539, NM(190), SITE(133029)), Value(1.0)}; invoke(t211236, NM(210), SITE(133030), t211237, uint32_t(3)); }); });
(void)({ const Value t211238 = P15_88540; ({ const Value t211239[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-4.4)), Value(2.9)}), listed({Value((-3.4)), Value(2.7)}), listed({Value((-3.6)), Value(1.9)})}), ({ const Value t211240 = T6_88539; ({ const Value t211241[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t211240, NM(204), SITE(133031), t211241, uint32_t(1)); }); })}; invoke(t211238, NM(562), SITE(133032), t211239, uint32_t(2)); }); });
return undefined;
}
// function 112747
Value w14779(const Call& c) { (void)c;   const Value K2_89399 = c.fn->held_()[0]; const Value i_89400 = c.fn->held_()[1];  Value X_89412 = c[0]; 
return ({ const Value t213820 = get(K2_89399, NM(104), SITE(134563)); ({ const Value t213821[] = {X_89412, Value((num(get(i_89400, NM(493), SITE(134564))) - 2.0))}; invoke(t213820, NM(81), SITE(134565), t213821, uint32_t(2)); }); });
}
// function 112875
Value w14797(const Call& c) { (void)c;     Value x_89532 = c[0]; 
return listed({listed({x_89532, Value(0.0)}), listed({x_89532, Value(f14794(x_89532))})});
}
// function 112889
Value w14801(const Call& c) { (void)c;   const double x02_89522 = num(c.fn->held_()[0]);  Value __89544 = c[0]; Value e_89545 = c[1]; 
return Value((num(add(Value(std::ceil((x02_89522 / 45.0))), e_89545)) * 45.0));
}
// manatees 113352
Value w14845(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89858 = c[0]; Value q2_89859 = c[1]; Value T6_89860 = c[2]; 
double n3_89861 = (1.0 + double(i32((num(({ const Value t215294 = T6_89860; ({ const Value t215295[] = {Value(1.0)}; invoke(t215294, NM(61), SITE(135349), t215295, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_89862 = 0.0;
for (; (e_89862 < n3_89861); (e_89862 = (e_89862 + 1.0))) {
{
Value z_89863 = ({ Value t215297 = get(q2_89859, NM(493), SITE(135350)); add(t215297, Value((e_89862 * 3.2))); }); const Value t215302 = listOf(({ const Value t215298[] = {({ Value t215301 = get(K2_89858, NM(502), SITE(135351)); add(t215301, Value((num(({ const Value t215299 = T6_89860; ({ const Value t215300[] = {Value((e_89862 + 4.0))}; invoke(t215299, NM(61), SITE(135352), t215300, uint32_t(1)); }); })) * 80.0))); }), Value(0.3), Value(9.0)}; call(G.turn_3453, undefined, t215298, uint32_t(3)); })); Value u_89864 = element(t215302, 0.0); Value dir_89865 = element(t215302, 1.0); Value X_89866 = ({ Value t215303 = add(get(q2_89859, NM(103), SITE(135353)), u_89864); add(t215303, Value((e_89862 * 3.0))); });
(void)({ Value t215310 = ({ const Value t215304 = K2_89858; ({ const Value t215305[] = {X_89866, z_89863}; invoke(t215304, NM(592), SITE(135354), t215305, uint32_t(2)); }); }); Value t215311 = ({ const Value t215306 = K2_89858; ({ const Value t215307[] = {({ const Value t215308[] = {K2_89858, X_89866}; call(G.levOf_3513, undefined, t215308, uint32_t(2)); }), z_89863}; invoke(t215306, NM(593), SITE(135355), t215307, uint32_t(2)); }); }); double t215312 = ({ Value t215309 = get(K2_89858, NM(116), SITE(135356)); (num(t215309) / num(add(z_89863, get(K2_89858, NM(587), SITE(135357))))); }); f3358(K2_89858, t215310, t215311, t215312, dir_89865, ((e_89862 == 1.0) ? 0.55 : 1.0), T6_89860); });
}
} }
return undefined;
}
// fair2 113836
Value w14900(const Call& c) { (void)c;     Value K2_90163 = c[0]; 
return Value((less(get(get(K2_90163, NM(501), SITE(135803)), NM(489), SITE(135804)), Value(0.2), 0) && less(get(get(K2_90163, NM(207), SITE(135805)), NM(630), SITE(135806)), Value((-6.0)), 1)));
}
// function 114648
Value w14963(const Call& c) { Globals& G = *now_; (void)c;     Value e_90310 = c[0]; 
return ({ const Value t216367 = ({ const Value t216366 = ({ const Value t216365[] = {e_90310}; call(G.night6_3560, undefined, t216365, uint32_t(1)); }); !truthy(t216366) ? t216366 : Value(less(get(e_90310, NM(614), SITE(135972)), Value(80.0), 1)); }); !truthy(t216367) ? t216367 : Value(less(get(e_90310, NM(614), SITE(135973)), Value(170.0), 0)); });
}
// spot2 114989
Value w14985(const Call& c) { (void)c;     Value w_90360 = c[0]; Value s2_90361 = c[1]; 
Value c2_90362 = ({ const Value t216420 = w_90360; ({ const Value t216421[] = {s2_90361}; invoke(t216420, NM(480), SITE(136032), t216421, uint32_t(1)); }); });
return ({ const Value t216429 = ({ const Value t216428 = ({ Value t216423; t216423 = ({ const Value t216424 = get(c2_90362, NM(176), SITE(136033)); if (t216424.none()) goto L216422; get(t216424, NM(3331), SITE(136034)); }); L216422: t216423; }); truthy(t216428) ? t216428 : ({ Value t216426; t216426 = ({ const Value t216427 = get(c2_90362, NM(1060), SITE(136035)); if (t216427.none()) goto L216425; get(t216427, NM(3331), SITE(136036)); }); L216425: t216426; }); }); truthy(t216429) ? t216429 : null; });
}
// sport 116097
Value w15104(const Call& c) { (void)c;     Value r4_90985 = c[0]; 
return Value((8.0 + (2.4 * num(r4_90985))));
}
// swing 116316
Value w15137(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91109 = c[0]; 
(void)({ const Value t217917 = E2_91109; ({ const Value t217918[] = {TX(1784), Value(0.0), Value(0.0), Value(7.0), Value(4.6)}; invoke(t217917, NM(716), SITE(136785), t217918, uint32_t(5)); }); });
double L5_91110 = 3.5;
for (Walk t217919(listed({listed({Value(1.0), Value((-1.1)), Value(0.0)}), listed({Value(2.0), Value(1.1), Value(2.3)})})); t217919.next();) { const Value t217920 = listOf(t217919.now()); Value k_91111 = element(t217920, 0.0); Value x_91112 = element(t217920, 1.0); Value T6_91113 = element(t217920, 2.0);
{
double a2_91114 = (truthy(({ const bool t217924 = less(get(E2_91109, NM(1132), SITE(136787)), Value(0.3), 1); !t217924 ? Value(t217924) : get(E2_91109, NM(576), SITE(136788)); })) ? (0.55 * std::sin(({ double t217923 = ({ Value t217921 = add(get(E2_91109, NM(174), SITE(136786)), T6_91113); (num(t217921) * G.TAU48_3642); }); (t217923 / ({ double t217922 = G.TAU48_3642; (t217922 * std::sqrt((L5_91110 / G.G10_3643))); })); }))) : 0.0); Value sx_91115 = add(x_91112, Value((((equal(k_91111, Value(1.0)) ? 1.0 : 1.0) * std::sin(a2_91114)) * L5_91110))); double sy_91116 = (4.2 - (std::cos(a2_91114) * L5_91110));
(void)({ const Value t217925 = get(E2_91109, NM(876), SITE(136789)); ({ const Value t217926[] = {listed({listed({listed({x_91112, Value(4.2)}), listed({sx_91115, Value(sy_91116)})})}), ({ const Value t217927 = E2_91109; ({ const Value t217928[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t217927, NM(178), SITE(136790), t217928, uint32_t(1)); }); }), Value(1.0)}; invoke(t217925, NM(210), SITE(136791), t217926, uint32_t(3)); }); });
(void)({ const Value t217929 = get(E2_91109, NM(876), SITE(136792)); ({ const Value t217930[] = {Value((num(sx_91115) - 0.25)), Value((sy_91116 - 0.05)), Value(0.5), Value(0.06), ({ const Value t217931 = E2_91109; ({ const Value t217932[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t217931, NM(178), SITE(136793), t217932, uint32_t(1)); }); }), Value(false)}; invoke(t217929, NM(476), SITE(136794), t217930, uint32_t(6)); }); });
if (truthy(({ const bool t217933 = less(get(E2_91109, NM(1132), SITE(136795)), Value(0.3), 1); !t217933 ? Value(t217933) : get(E2_91109, NM(576), SITE(136796)); }))) {
(void)({ const Value t217934[] = {E2_91109, k_91111, Value((num(sx_91115) - 0.1)), made(SHAPE(2150), {TX(1320), Value(1.0), Value((sy_91116 - 0.3))})}; call(G.kid2_3670, undefined, t217934, uint32_t(4)); });
}
}
}
return undefined;
}
// a 118361
Value w15239(const Call& c) { (void)c;   const Value q2_91408 = c.fn->held_()[0];  Value z_91425 = c[0]; 
return Value((({ Value t218564 = get(q2_91408, NM(331), SITE(137281)); (num(t218564) - f15238(z_91425, q2_91408)); }) + 14.0));
}
// r 120844
Value w15390(const Call& c) { (void)c;   const Value r4_92171 = c.fn->held_()[0];  Value n3_92173 = c[0]; 
return ({ const Value t220585[] = {add(n3_92173, Value(9.0))}; call(r4_92171, undefined, t220585, uint32_t(1)); });
}
// roof4 121864
Value w15498(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92732 = c[0]; Value P15_92733 = c[1]; Value x_92734 = c[2]; Value w_92735 = c[3]; Value y_92736 = c[4]; Value h4_92737 = c[5]; Value col_92738 = c[6]; Value t221867 = c[7]; if (t221867.undef()) t221867 = Value(object()); Value o_92739 = t221867; 
const Value t221868 = K2_92732; needObject(t221868); Value c2_92740 = get(t221868, NM(186), SITE(139176)); Value kind3_92741 = ({ const Value t221869 = get(o_92739, NM(83), SITE(139177)); truthy(t221869) ? t221869 : TX(2475); }); Value e_92742 = ({ const Value t221870 = get(o_92739, NM(143), SITE(139178)); !t221870.none() ? t221870 : Value(1.4); }); Value W9_92743 = add(Value((num(w_92735) / 2.0)), e_92742); Value up6_92744 = ({ const Value t221871 = get(o_92739, NM(145), SITE(139179)); !t221871.none() ? t221871 : Value((0.05 * num(W9_92743))); }); Value R6_92745 = (equal(kind3_92741, TX(603)) ? ({ double t221873 = (num(w_92735) / 2.0); add(Value(t221873), ({ const Value t221872 = get(o_92739, NM(1407), SITE(139180)); !t221872.none() ? t221872 : Value(0.5); })); }) : Value((equal(kind3_92741, TX(607)) ? Jmax(0.6, ({ double t221874 = (num(w_92735) / 2.0); (t221874 - (num(h4_92737) * 1.05)); })) : Jmax(1.0, (num(w_92735) * 0.36))))); double k_92746 = (equal(kind3_92741, TX(603)) ? 1.0 : 0.46); Value t_92747 = ({ const Value t221875 = get(o_92739, NM(1205), SITE(139181)); !t221875.none() ? t221875 : Value(Jmax(0.16, (num(h4_92737) * 0.07))); }); Value l_92748 = Value(array()); double n3_92749 = 7.0;
if (equal(kind3_92741, TX(603))) {
{
(void)({ const Value t221876 = l_92748; ({ const Value t221877[] = {listed({Value((num(x_92734) - num(R6_92745))), y_92736}), listed({Value(((num(x_92734) - num(R6_92745)) + 0.12)), add(y_92736, h4_92737)})}; invoke(t221876, NM(2), SITE(139182), t221877, uint32_t(2)); }); });
(void)({ const Value t221878 = l_92748; ({ const Value t221879[] = {listed({Value((num(add(x_92734, R6_92745)) - 0.12)), add(y_92736, h4_92737)}), listed({add(x_92734, R6_92745), y_92736})}; invoke(t221878, NM(2), SITE(139183), t221879, uint32_t(2)); }); });
(void)({ const Value t221880 = P15_92733; ({ const Value t221881[] = {l_92748, col_92738}; invoke(t221880, NM(562), SITE(139184), t221881, uint32_t(2)); }); });
}
} else {
{
{ double i_92753 = 0.0;
for (; (i_92753 <= n3_92749); (i_92753 = (i_92753 + 1.0))) {
{
double u_92754 = (i_92753 / n3_92749); double v_92755 = (((u_92754 * u_92754) * 0.4) + (u_92754 * 0.6));
(void)({ const Value t221883 = l_92748; ({ const Value t221884[] = {listed({Value((num(x_92734) - num(({ const Value t221885[] = {W9_92743, Value((num(R6_92745) * 1.04)), Value(u_92754)}; call(G.mix3_265, undefined, t221885, uint32_t(3)); })))), ({ Value t221886 = add(y_92736, Value((num(up6_92744) * Jpow((1.0 - u_92754), 3.0)))); add(t221886, Value(((num(h4_92737) * k_92746) * v_92755))); })})}; invoke(t221883, NM(2), SITE(139185), t221884, uint32_t(1)); }); });
}
} }
if (equal(kind3_92741, TX(2475))) {
(void)({ const Value t221887 = l_92748; ({ const Value t221888[] = {listed({Value((num(x_92734) - num(R6_92745))), add(add(y_92736, Value((num(h4_92737) * k_92746))), Value(0.02))}), listed({Value((num(x_92734) - (num(R6_92745) * 0.985))), add(y_92736, h4_92737)})}; invoke(t221887, NM(2), SITE(139186), t221888, uint32_t(2)); }); });
} else {
(void)({ const Value t221889 = l_92748; ({ const Value t221890[] = {listed({Value((num(x_92734) - (num(R6_92745) * 0.96))), add(y_92736, h4_92737)})}; invoke(t221889, NM(2), SITE(139187), t221890, uint32_t(1)); }); });
}
Value m3_92752 = lengthOf(l_92748, SITE(139188));
{ double i_92756 = (num(m3_92752) - 1.0);
for (; (i_92756 >= 0.0); (i_92756 = (i_92756 - 1.0))) {
(void)({ const Value t221892 = l_92748; ({ const Value t221893[] = {listed({Value(({ double t221894 = (2.0 * num(x_92734)); (t221894 - num(element(element(l_92748, i_92756), 0.0))); })), element(element(l_92748, i_92756), 1.0)})}; invoke(t221892, NM(2), SITE(139189), t221893, uint32_t(1)); }); });
} }
{ double i_92757 = n3_92749;
for (; (i_92757 >= (-n3_92749)); (i_92757 = (i_92757 - 1.0))) {
{
double u_92758 = (i_92757 / n3_92749);
(void)({ const Value t221896 = l_92748; ({ const Value t221897[] = {listed({add(x_92734, Value((u_92758 * num(W9_92743)))), add(y_92736, Value((num(up6_92744) * Jpow(std::fabs(u_92758), 4.0))))})}; invoke(t221896, NM(2), SITE(139190), t221897, uint32_t(1)); }); });
}
} }
(void)({ const Value t221898 = P15_92733; ({ const Value t221899[] = {l_92748, col_92738}; invoke(t221898, NM(562), SITE(139191), t221899, uint32_t(2)); }); });
}
}
if ((less(get(P15_92733, NM(302), SITE(139192)), Value(2.4), 1) && !truthy(get(o_92739, NM(424), SITE(139193))))) {
{
Value g_92759 = Value(array()); double s2_92760 = ({ Value t221901 = ({ const Value t221900 = get(o_92739, NM(380), SITE(139194)); truthy(t221900) ? t221900 : Value(0.46); }); Jmax(num(t221901), (3.0 / num(get(P15_92733, NM(302), SITE(139195))))); }); Value a2_92761 = (equal(kind3_92741, TX(603)) ? R6_92745 : W9_92743);
{ double q3_92762 = ((-num(a2_92761)) + s2_92760);
for (; less(Value(q3_92762), a2_92761, 0); (void)(q3_92762 = (q3_92762 + s2_92760))) {
{
double u_92763 = (q3_92762 / num(a2_92761)); Value top3_92764 = (less(Value(std::fabs(q3_92762)), R6_92745, 0) ? h4_92737 : Value(({ double t221905 = (num(h4_92737) * k_92746); (t221905 * Jpow(num(({ const Value t221903[] = {Value(({ double t221904 = (num(a2_92761) - std::fabs(q3_92762)); (t221904 / (num(a2_92761) - num(R6_92745))); }))}; call(G.clamp4_264, undefined, t221903, uint32_t(1)); })), 1.25)); })));
if (less(top3_92764, Value((num(h4_92737) * 0.12)), 1)) {
(void)({ const Value t221906 = g_92759; ({ const Value t221907[] = {listed({listed({add(x_92734, Value(q3_92762)), add(add(y_92736, Value((num(up6_92744) * Jpow(std::fabs(u_92763), 4.0)))), t_92747)}), listed({add(x_92734, Value(({ double t221909 = q3_92762; (t221909 * num((equal(kind3_92741, TX(603)) ? Value(1.0) : ({ const Value t221908[] = {Value(1.0), Value((num(R6_92745) / num(a2_92761))), Value((num(top3_92764) / num(h4_92737)))}; call(G.mix3_265, undefined, t221908, uint32_t(3)); })))); }))), Value(({ Value t221910 = add(y_92736, top3_92764); (num(t221910) - (0.05 * num(h4_92737))); }))})})}; invoke(t221906, NM(2), SITE(139196), t221907, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t221911 = P15_92733; ({ const Value t221912[] = {g_92759, ({ const Value t221913[] = {K2_92732, Value(0.13)}; call(G.shade9_3912, undefined, t221913, uint32_t(2)); }), Value(0.7)}; invoke(t221911, NM(210), SITE(139197), t221912, uint32_t(3)); }); });
}
}
if (truthy(get(o_92739, NM(1659), SITE(139198)))) {
{
(void)({ const Value t221914 = P15_92733; ({ const Value t221915[] = {({ const Value t221916 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t221917[] = {Value(function(w15499, "", 1, {x_92734, W9_92743, R6_92745, y_92736, h4_92737}, 2))}; invoke(t221916, NM(16), SITE(139199), t221917, uint32_t(1)); }); }), ({ const Value t221918[] = {K2_92732, Value(0.08)}; call(G.shade9_3912, undefined, t221918, uint32_t(2)); }), Value(0.8)}; invoke(t221914, NM(210), SITE(139200), t221915, uint32_t(3)); }); });
}
}
(void)({ const Value t221919 = P15_92733; ({ const Value t221920[] = {listed({listed({Value((num(x_92734) - num((equal(kind3_92741, TX(603)) ? R6_92745 : W9_92743)))), add(y_92736, (equal(kind3_92741, TX(603)) ? Value(0.0) : up6_92744))}), listed({Value((num(x_92734) - (num(W9_92743) * 0.5))), y_92736, x_92734, y_92736}), listed({add(x_92734, Value((num(W9_92743) * 0.5))), y_92736, add(x_92734, (equal(kind3_92741, TX(603)) ? R6_92745 : W9_92743)), add(y_92736, (equal(kind3_92741, TX(603)) ? Value(0.0) : up6_92744))}), listed({add(x_92734, Value((num((equal(kind3_92741, TX(603)) ? R6_92745 : W9_92743)) * 0.98))), Value(({ double t221921 = (num(y_92736) - num(t_92747)); (t221921 + (equal(kind3_92741, TX(603)) ? 0.0 : (num(up6_92744) * 0.8))); }))}), listed({add(x_92734, Value((num(W9_92743) * 0.5))), Value((num(y_92736) - num(t_92747))), x_92734, Value((num(y_92736) - num(t_92747)))}), listed({Value((num(x_92734) - (num(W9_92743) * 0.5))), Value((num(y_92736) - num(t_92747))), Value((num(x_92734) - (num((equal(kind3_92741, TX(603)) ? R6_92745 : W9_92743)) * 0.98))), Value(({ double t221922 = (num(y_92736) - num(t_92747)); (t221922 + (equal(kind3_92741, TX(603)) ? 0.0 : (num(up6_92744) * 0.8))); }))})}), ({ const Value t221923 = K2_92732; ({ const Value t221924[] = {({ const Value t221925 = K2_92732; ({ const Value t221926[] = {({ const Value t221927 = get(K2_92732, NM(207), SITE(139201)); ({ const Value t221928[] = {({ const Value t221929 = get(o_92739, NM(176), SITE(139202)); truthy(t221929) ? t221929 : listed({Value(84.0), Value(72.0), Value(62.0)}); })}; invoke(t221927, NM(193), SITE(139203), t221928, uint32_t(1)); }); }), G.BLACK21_3887, Value(0.25)}; invoke(t221925, NM(556), SITE(139204), t221926, uint32_t(3)); }); })}; invoke(t221923, NM(555), SITE(139205), t221924, uint32_t(1)); }); }), Value(false)}; invoke(t221919, NM(747), SITE(139206), t221920, uint32_t(3)); }); });
Value rr2_92750 = (equal(kind3_92741, TX(603)) ? Value((num(R6_92745) - 0.1)) : R6_92745); Value q2_92751 = ({ const Value t221930 = get(o_92739, NM(341), SITE(139207)); truthy(t221930) ? t221930 : col_92738; });
(void)({ const Value t221931 = P15_92733; ({ const Value t221932[] = {Value((num(x_92734) - num(rr2_92750))), Value((num(add(y_92736, h4_92737)) - 0.02)), Value((num(rr2_92750) * 2.0)), Value(Jmax(0.16, (num(h4_92737) * 0.085))), q2_92751}; invoke(t221931, NM(476), SITE(139208), t221932, uint32_t(5)); }); });
if ((!equal(get(o_92739, NM(225), SITE(139209)), Value(false)) && less(get(P15_92733, NM(302), SITE(139210)), Value(2.0), 1))) {
for (Walk t221933(listed({Value((-1.0)), Value(1.0)})); t221933.next();) { Value d_92766 = t221933.now();
(void)({ const Value t221934 = P15_92733; ({ const Value t221935[] = {listed({listed({add(x_92734, Value((num(d_92766) * num(rr2_92750)))), Value((num(add(y_92736, h4_92737)) - 0.05))}), listed({add(x_92734, Value((num(d_92766) * num(add(rr2_92750, Value(0.1)))))), ({ Value t221936 = add(y_92736, h4_92737); add(t221936, Value((num(h4_92737) * 0.2))); })}), listed({add(x_92734, Value((num(d_92766) * (num(rr2_92750) - 0.16)))), ({ Value t221937 = add(y_92736, h4_92737); add(t221937, Value((num(h4_92737) * 0.085))); })})}), q2_92751}; invoke(t221934, NM(562), SITE(139211), t221935, uint32_t(2)); }); });
}
}
return undefined;
}
// function 122177
Value w15543(const Call& c) { (void)c;   const Value mid6_93024 = c.fn->held_()[0];  Value a3_93030 = c[0]; Value b_93031 = c[1]; 
return Value(({ double t222401 = std::fabs((num(get(a3_93030, NM(103), SITE(139387))) - num(mid6_93024))); (t222401 - std::fabs((num(get(b_93031, NM(103), SITE(139388))) - num(mid6_93024)))); }));
}
// rail 123296
Value w15581(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93231 = c[0]; Value P15_93232 = c[1]; Value r4_93233 = c[2]; Value i_93234 = c[3]; Value G22_93235 = c[4]; Value X_93236 = c[5]; 
double n3_93237 = ((std::fabs(num(i_93234)) * 4.0) + 9.0);
if (less(({ const Value t222686[] = {Value(1.0)}; call(r4_93233, undefined, t222686, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t222687[] = {K2_93231, P15_93232, Value(0.0), G22_93235, Value(n3_93237), X_93236, Value((7.0 + double(i32((num(({ const Value t222688[] = {Value(2.0)}; call(r4_93233, undefined, t222688, uint32_t(1)); })) * 5.0)) | i32(0.0)))), Value(62.0)}; call(G.office_3984, undefined, t222687, uint32_t(8)); });
} else {
(void)({ const Value t222689[] = {K2_93231, X_93236, G22_93235, Value(function(w15582, "", 0, {K2_93231, P15_93232, G22_93235, Value(n3_93237), X_93236, r4_93233}, 2)), Value(function(w15583, "", 0, {K2_93231, P15_93232, G22_93235, Value(n3_93237), X_93236, r4_93233}, 2))}; call(G.pair2_3986, undefined, t222689, uint32_t(5)); });
}
return undefined;
}
// pierAt 123499
Value w15594(const Call& c) { (void)c;     Value list5_93270 = c[0]; Value i_93271 = c[1]; 
return Value(((Jmod(num(i_93271), 3.0) == 0.0) && !truthy(({ const Value t222722 = list5_93270; ({ const Value t222723[] = {Value(function(w15595, "", 1, {i_93271}, 2))}; invoke(t222722, NM(73), SITE(139540), t222723, uint32_t(1)); }); }))));
}
// function 124150
Value w15619(const Call& c) { (void)c;   const Value K2_93393 = c.fn->held_()[0]; const Value z_93395 = c.fn->held_()[1];  Value x_93401 = c[0]; 
return ({ const Value t222951 = get(K2_93393, NM(104), SITE(139655)); ({ const Value t222952[] = {x_93401, z_93395}; invoke(t222951, NM(81), SITE(139656), t222952, uint32_t(2)); }); });
}
// face4 124215
Value w15626(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93447 = c[0]; Value P15_93448 = c[1]; Value a2_93449 = c[2]; Value b_93450 = c[3]; Value w_93451 = c[4]; Value h4_93452 = c[5]; Value k_93453 = c[6]; Value seed2_93454 = c[7]; 
const Value t223014 = K2_93447; needObject(t223014); Value c2_93455 = get(t223014, NM(186), SITE(139681)); Value L5_93456 = get(t223014, NM(207), SITE(139682)); Value t_93457 = add(Value((num(get(K2_93447, NM(502), SITE(139683))) * 0.35)), seed2_93454); double n3_93458 = std::floor(num(t_93457)); double u_93459 = (num(t_93457) - n3_93458); double on14_93460 = (0.4 + (0.6 * num(({ const Value t223015[] = {K2_93447}; call(G.eve3_3904, undefined, t223015, uint32_t(1)); }))));
(void)({ const Value t223016 = P15_93448; ({ const Value t223017[] = {a2_93449, b_93450, w_93451, h4_93452, ({ const Value t223018 = K2_93447; ({ const Value t223019[] = {({ const Value t223020 = K2_93447; ({ const Value t223021[] = {({ const Value t223022 = L5_93456; ({ const Value t223023[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; invoke(t223022, NM(193), SITE(139684), t223023, uint32_t(1)); }); }), f15627(n3_93458, seed2_93454), Value(((0.55 * on14_93460) + 0.1))}; invoke(t223020, NM(556), SITE(139685), t223021, uint32_t(3)); }); })}; invoke(t223018, NM(555), SITE(139686), t223019, uint32_t(1)); }); })}; invoke(t223016, NM(476), SITE(139687), t223017, uint32_t(5)); }); });
(void)({ const Value t223024 = c2_93455; invoke(t223024, NM(35), SITE(139688), nullptr, uint32_t(0)); });
(void)({ const Value t223025 = c2_93455; invoke(t223025, NM(119), SITE(139689), nullptr, uint32_t(0)); });
(void)({ const Value t223026 = c2_93455; ({ const Value t223027[] = {({ const Value t223028 = P15_93448; ({ const Value t223029[] = {a2_93449}; invoke(t223028, NM(477), SITE(139690), t223029, uint32_t(1)); }); }), ({ const Value t223030 = P15_93448; ({ const Value t223031[] = {add(b_93450, h4_93452)}; invoke(t223030, NM(560), SITE(139691), t223031, uint32_t(1)); }); }), Value((num(w_93451) * num(get(P15_93448, NM(302), SITE(139692))))), Value((num(h4_93452) * num(get(P15_93448, NM(302), SITE(139693)))))}; invoke(t223026, NM(120), SITE(139694), t223027, uint32_t(4)); }); });
(void)({ const Value t223032 = c2_93455; invoke(t223032, NM(121), SITE(139695), nullptr, uint32_t(0)); });
Value A3_93462 = ({ const Value t223033[] = {add(add(Value(n3_93458), seed2_93454), k_93453), Value(4.0)}; call(G.mod2_3958, undefined, t223033, uint32_t(2)); }); Value B14_93463 = f15627((n3_93458 + 3.0), seed2_93454); Value col_93464 = ({ const Value t223034 = K2_93447; ({ const Value t223035[] = {B14_93463, Value(0.9)}; invoke(t223034, NM(555), SITE(139696), t223035, uint32_t(2)); }); }); double up6_93465 = ({ Value t223038 = ({ const Value t223036[] = {Value(u_93459), Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t223036, uint32_t(3)); }); (num(t223038) * (1.0 - num(({ const Value t223037[] = {Value(u_93459), Value(0.9), Value(1.0)}; call(G.ease_267, undefined, t223037, uint32_t(3)); })))); });
if (equal(A3_93462, Value(0.0))) {
{
(void)({ const Value t223039 = P15_93448; ({ const Value t223040[] = {add(a2_93449, Value((num(w_93451) * (0.3 + (0.4 * u_93459))))), add(b_93450, Value((num(h4_93452) * 0.5))), Value((num(h4_93452) * 0.34)), col_93464, Value(false)}; invoke(t223039, NM(349), SITE(139697), t223040, uint32_t(5)); }); });
(void)({ const Value t223041 = P15_93448; ({ const Value t223042[] = {({ Value t223044 = listed({TX(2434), TX(13674), TX(13675), TX(13676)}); element(t223044, ({ const Value t223043[] = {Value(n3_93458), Value(4.0)}; call(G.mod2_3958, undefined, t223043, uint32_t(2)); })); }), add(a2_93449, Value((num(w_93451) / 2.0))), add(b_93450, Value((num(h4_93452) * 0.38))), Value((num(h4_93452) * 0.26)), ({ const Value t223045 = K2_93447; ({ const Value t223046[] = {G.WHITE25_3884, Value((0.96 * up6_93465))}; invoke(t223045, NM(555), SITE(139698), t223046, uint32_t(2)); }); })}; invoke(t223041, NM(39), SITE(139699), t223042, uint32_t(5)); }); });
}
} else {
if (equal(A3_93462, Value(1.0))) {
{
{ double e_93467 = 0.0;
for (; (e_93467 < 5.0); (e_93467 = (e_93467 + 1.0))) {
{
double x_93468 = ({ Value t223048 = add(a2_93449, Value(((Jmod(((e_93467 / 5.0) + (u_93459 * 0.3)), 1.0) * num(w_93451)) * 1.3))); (num(t223048) - (num(w_93451) * 0.15)); });
(void)({ const Value t223049 = P15_93448; ({ const Value t223050[] = {listed({listed({Value(x_93468), b_93450}), listed({Value((x_93468 + (num(w_93451) * 0.12))), b_93450}), listed({Value((x_93468 + (num(w_93451) * 0.26))), add(b_93450, h4_93452)}), listed({Value((x_93468 + (num(w_93451) * 0.14))), add(b_93450, h4_93452)})}), ({ const Value t223051 = K2_93447; ({ const Value t223052[] = {f15627((n3_93458 + e_93467), seed2_93454), Value(0.6)}; invoke(t223051, NM(555), SITE(139700), t223052, uint32_t(2)); }); }), Value(false)}; invoke(t223049, NM(562), SITE(139701), t223050, uint32_t(3)); }); });
}
} }
(void)({ const Value t223053 = P15_93448; ({ const Value t223054[] = {({ Value t223056 = listed({TX(13677), TX(13678), TX(13679), TX(2418)}); element(t223056, ({ const Value t223055[] = {Value(n3_93458), Value(4.0)}; call(G.mod2_3958, undefined, t223055, uint32_t(2)); })); }), add(a2_93449, Value((num(w_93451) / 2.0))), add(b_93450, Value((num(h4_93452) * 0.34))), Value((num(h4_93452) * 0.36)), ({ const Value t223057 = K2_93447; ({ const Value t223058[] = {G.WHITE25_3884, Value((0.96 * up6_93465))}; invoke(t223057, NM(555), SITE(139702), t223058, uint32_t(2)); }); })}; invoke(t223053, NM(39), SITE(139703), t223054, uint32_t(5)); }); });
}
} else {
if (equal(A3_93462, Value(2.0))) {
{
(void)({ const Value t223059 = P15_93448; ({ const Value t223060[] = {listed({listed({a2_93449, b_93450}), listed({add(a2_93449, Value((num(w_93451) * 0.3))), add(b_93450, Value((num(h4_93452) * 0.62)))}), listed({add(a2_93449, Value((num(w_93451) * 0.46))), add(b_93450, Value((num(h4_93452) * 0.4)))}), listed({add(a2_93449, Value((num(w_93451) * 0.7))), add(b_93450, Value((num(h4_93452) * 0.8)))}), listed({add(a2_93449, w_93451), add(b_93450, Value((num(h4_93452) * 0.3)))}), listed({add(a2_93449, w_93451), b_93450})}), col_93464, Value(false)}; invoke(t223059, NM(562), SITE(139704), t223060, uint32_t(3)); }); });
(void)({ const Value t223061 = P15_93448; ({ const Value t223062[] = {add(a2_93449, Value((num(w_93451) * 0.8))), add(b_93450, Value((num(h4_93452) * 0.74))), Value((num(h4_93452) * 0.1)), ({ const Value t223063 = K2_93447; ({ const Value t223064[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.9)}; invoke(t223063, NM(555), SITE(139705), t223064, uint32_t(2)); }); }), Value(false)}; invoke(t223061, NM(349), SITE(139706), t223062, uint32_t(5)); }); });
(void)({ const Value t223065 = P15_93448; ({ const Value t223066[] = {TX(13680), add(a2_93449, Value((num(w_93451) * 0.4))), add(b_93450, Value((num(h4_93452) * 0.12))), Value((num(h4_93452) * 0.2)), ({ const Value t223067 = K2_93447; ({ const Value t223068[] = {G.WHITE25_3884, Value((0.96 * up6_93465))}; invoke(t223067, NM(555), SITE(139707), t223068, uint32_t(2)); }); })}; invoke(t223065, NM(39), SITE(139708), t223066, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t223069 = P15_93448; ({ const Value t223070[] = {add(a2_93449, Value((num(w_93451) * 0.3))), add(b_93450, Value((num(h4_93452) * 0.46))), Value((num(h4_93452) * 0.22)), ({ const Value t223071 = K2_93447; ({ const Value t223072[] = {listed({Value(236.0), Value(196.0), Value(160.0)}), Value(0.95)}; invoke(t223071, NM(555), SITE(139709), t223072, uint32_t(2)); }); }), Value(false)}; invoke(t223069, NM(349), SITE(139710), t223070, uint32_t(5)); }); });
(void)({ const Value t223073 = P15_93448; ({ const Value t223074[] = {listed({listed({add(a2_93449, Value((num(w_93451) * 0.16))), b_93450}), listed({add(a2_93449, Value((num(w_93451) * 0.18))), add(b_93450, Value((num(h4_93452) * 0.3))), add(a2_93449, Value((num(w_93451) * 0.3))), add(b_93450, Value((num(h4_93452) * 0.3)))}), listed({add(a2_93449, Value((num(w_93451) * 0.44))), add(b_93450, Value((num(h4_93452) * 0.3))), add(a2_93449, Value((num(w_93451) * 0.46))), b_93450})}), col_93464, Value(false)}; invoke(t223073, NM(747), SITE(139711), t223074, uint32_t(3)); }); });
{
Value x_93469 = add(a2_93449, Value((num(w_93451) * 0.3))); Value y_93470 = add(b_93450, Value((num(h4_93452) * 0.46))); double R6_93471 = (num(h4_93452) * 0.22); Value hair_93472 = ({ const Value t223075 = K2_93447; ({ const Value t223076[] = {listed({Value(44.0), Value(36.0), Value(40.0)}), Value(0.95)}; invoke(t223075, NM(555), SITE(139712), t223076, uint32_t(2)); }); });
(void)({ const Value t223077 = P15_93448; ({ const Value t223078[] = {listed({listed({Value((num(x_93469) - (R6_93471 * 1.08))), Value((num(y_93470) - (R6_93471 * 0.5)))}), listed({Value((num(x_93469) - (R6_93471 * 1.3))), add(y_93470, Value((R6_93471 * 1.2))), x_93469, add(y_93470, Value((R6_93471 * 1.2)))}), listed({add(x_93469, Value((R6_93471 * 1.3))), add(y_93470, Value((R6_93471 * 1.2))), add(x_93469, Value((R6_93471 * 1.08))), Value((num(y_93470) - (R6_93471 * 0.5)))}), listed({add(x_93469, Value((R6_93471 * 0.9))), add(y_93470, Value((R6_93471 * 0.5))), Value((num(x_93469) - (R6_93471 * 0.1))), add(y_93470, Value((R6_93471 * 0.42)))}), listed({Value((num(x_93469) - (R6_93471 * 0.8))), add(y_93470, Value((R6_93471 * 0.46))), Value((num(x_93469) - (R6_93471 * 1.08))), Value((num(y_93470) - (R6_93471 * 0.5)))})}), hair_93472, Value(false)}; invoke(t223077, NM(747), SITE(139713), t223078, uint32_t(3)); }); });
for (Walk t223079(listed({Value((-1.0)), Value(1.0)})); t223079.next();) { Value d_93473 = t223079.now();
(void)({ const Value t223080 = P15_93448; ({ const Value t223081[] = {add(x_93469, Value(((num(d_93473) * R6_93471) * 0.42))), Value((num(y_93470) - (R6_93471 * 0.02))), Value((R6_93471 * 0.09)), hair_93472, Value(false)}; invoke(t223080, NM(349), SITE(139714), t223081, uint32_t(5)); }); });
}
(void)({ const Value t223082 = P15_93448; ({ const Value t223083[] = {listed({listed({listed({Value((num(x_93469) - (R6_93471 * 0.2))), Value((num(y_93470) - (R6_93471 * 0.5)))}), listed({x_93469, Value((num(y_93470) - (R6_93471 * 0.56)))}), listed({add(x_93469, Value((R6_93471 * 0.2))), Value((num(y_93470) - (R6_93471 * 0.5)))})})}), ({ const Value t223084 = K2_93447; ({ const Value t223085[] = {listed({Value(176.0), Value(66.0), Value(66.0)}), Value(0.95)}; invoke(t223084, NM(555), SITE(139715), t223085, uint32_t(2)); }); }), Value(Jmax(1.0, ((0.08 * R6_93471) * num(get(P15_93448, NM(302), SITE(139716))))))}; invoke(t223082, NM(210), SITE(139717), t223083, uint32_t(3)); }); });
}
(void)({ const Value t223086[] = {K2_93447, P15_93448, ({ Value t223088 = listed({TX(13681), TX(13682), TX(13683)}); element(t223088, ({ const Value t223087[] = {Value(n3_93458), Value(3.0)}; call(G.mod2_3958, undefined, t223087, uint32_t(2)); })); }), add(a2_93449, Value((num(w_93451) * 0.74))), add(b_93450, Value((num(h4_93452) * 0.94))), Value((num(h4_93452) * 0.26)), ({ const Value t223089 = K2_93447; ({ const Value t223090[] = {G.WHITE25_3884, Value((0.96 * up6_93465))}; invoke(t223089, NM(555), SITE(139718), t223090, uint32_t(2)); }); })}; call(G.down2_3903, undefined, t223086, uint32_t(7)); });
}
}
}
}
(void)({ const Value t223091 = c2_93455; invoke(t223091, NM(40), SITE(139719), nullptr, uint32_t(0)); });
(void)({ const Value t223092[] = {K2_93447, P15_93448, a2_93449, b_93450, w_93451, h4_93452, f15627(n3_93458, seed2_93454), Value(0.7)}; call(G.halo4_3909, undefined, t223092, uint32_t(8)); });
(void)({ const Value t223093 = P15_93448; ({ const Value t223094[] = {a2_93449, b_93450, w_93451, h4_93452, null}; invoke(t223093, NM(476), SITE(139720), t223094, uint32_t(5)); }); });
return undefined;
}
// boat3 125708
Value w15707(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94103 = c[0]; Value P15_94104 = c[1]; Value s2_94105 = c[2]; Value q2_94106 = c[3]; 
Value b_94107 = ({ Value t225046 = listed({listed({Value(36.0), Value(96.0), Value(160.0)}), listed({Value(200.0), Value(60.0), Value(52.0)}), listed({Value(40.0), Value(130.0), Value(120.0)})}); element(t225046, ({ const Value t225045[] = {s2_94105, Value(3.0)}; call(G.mod2_3958, undefined, t225045, uint32_t(2)); })); });
(void)({ const Value t225047 = P15_94104; ({ const Value t225048[] = {listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.6)), Value(1.4)}), listed({Value(2.6), Value(1.3)}), listed({Value(5.0), Value(1.6), Value(6.6), Value(2.4)}), listed({Value(5.4), Value(0.6), Value(4.4), Value(0.0)})}), ({ const Value t225049[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_94106, undefined, t225049, uint32_t(1)); })}; invoke(t225047, NM(747), SITE(140730), t225048, uint32_t(2)); }); });
(void)({ const Value t225050 = P15_94104; ({ const Value t225051[] = {listed({listed({listed({Value((-5.5)), Value(1.0)}), listed({Value(3.0), Value(0.95)}), listed({Value(6.0), Value(1.8)})})}), ({ const Value t225052[] = {b_94107}; call(q2_94106, undefined, t225052, uint32_t(1)); }), Value(Jmax(1.1, (0.2 * num(get(P15_94104, NM(302), SITE(140731))))))}; invoke(t225050, NM(210), SITE(140732), t225051, uint32_t(3)); }); });
(void)({ const Value t225053 = P15_94104; ({ const Value t225054[] = {Value((-2.4)), Value(1.3), Value(2.7), Value(2.0), ({ const Value t225055[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(q2_94106, undefined, t225055, uint32_t(1)); })}; invoke(t225053, NM(476), SITE(140733), t225054, uint32_t(5)); }); });
(void)({ const Value t225056 = P15_94104; ({ const Value t225057[] = {Value((-2.1)), Value(2.3), Value(2.1), Value(0.7), ({ const Value t225058[] = {listed({Value(70.0), Value(90.0), Value(104.0)})}; call(q2_94106, undefined, t225058, uint32_t(1)); }), Value(false)}; invoke(t225056, NM(476), SITE(140734), t225057, uint32_t(6)); }); });
(void)({ const Value t225059 = P15_94104; ({ const Value t225060[] = {Value((-2.7)), Value(3.2), Value(3.3), Value(0.2), ({ const Value t225061[] = {b_94107}; call(q2_94106, undefined, t225061, uint32_t(1)); }), Value(false)}; invoke(t225059, NM(476), SITE(140735), t225060, uint32_t(6)); }); });
(void)({ const Value t225062 = P15_94104; ({ const Value t225063[] = {listed({listed({listed({Value(0.9), Value(1.3)}), listed({Value(0.9), Value(5.2)})}), listed({listed({Value((-4.6)), Value(1.3)}), listed({Value((-4.6)), Value(3.6)})}), listed({listed({Value(0.9), Value(5.0)}), listed({Value((-4.6)), Value(3.6)})})}), ({ const Value t225064[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(q2_94106, undefined, t225064, uint32_t(1)); }), Value(1.0)}; invoke(t225062, NM(210), SITE(140736), t225063, uint32_t(3)); }); });
{ double e_94108 = 0.0;
for (; (e_94108 < 4.0); (e_94108 = (e_94108 + 1.0))) {
(void)({ const Value t225066 = P15_94104; ({ const Value t225067[] = {Value(((-3.6) + (e_94108 * 1.1))), Value((3.4 + (0.33 * e_94108))), Value(0.22), ({ const Value t225068 = K2_94103; ({ const Value t225069[] = {({ const Value t225070 = K2_94103; ({ const Value t225071[] = {({ const Value t225072 = get(K2_94103, NM(207), SITE(140737)); ({ const Value t225073[] = {listed({Value(230.0), Value(230.0), Value(220.0)})}; invoke(t225072, NM(193), SITE(140738), t225073, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), ({ const Value t225074[] = {K2_94103}; call(G.eve3_3904, undefined, t225074, uint32_t(1)); })}; invoke(t225070, NM(556), SITE(140739), t225071, uint32_t(3)); }); })}; invoke(t225068, NM(555), SITE(140740), t225069, uint32_t(1)); }); }), Value(false)}; invoke(t225066, NM(349), SITE(140741), t225067, uint32_t(5)); }); });
} }
if (less(({ const Value t225075[] = {K2_94103}; call(G.eve3_3904, undefined, t225075, uint32_t(1)); }), Value(0.3), 1)) {
(void)({ const Value t225076[] = {K2_94103, ({ const Value t225077 = P15_94104; ({ const Value t225078[] = {Value((-1.6))}; invoke(t225077, NM(477), SITE(140742), t225078, uint32_t(1)); }); }), ({ const Value t225079 = P15_94104; ({ const Value t225080[] = {Value(3.0)}; invoke(t225079, NM(560), SITE(140743), t225080, uint32_t(1)); }); }), Value((4.0 * num(get(P15_94104, NM(302), SITE(140744))))), G.WARM25_3885, Value((0.3 * num(({ const Value t225081[] = {K2_94103}; call(G.eve3_3904, undefined, t225081, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t225076, uint32_t(6)); });
}
return undefined;
}
// veil3 125970
Value w15721(const Call& c) { (void)c;     Value K2_94211 = c[0]; 
(void)f4002(K2_94211);
(void)f4004(K2_94211);
return undefined;
}
// cats 126202
Value w15754(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94361 = c[0]; Value q2_94362 = c[1]; Value T6_94363 = c[2]; 
double n3_94364 = (1.0 + double(i32((num(({ const Value t225643 = T6_94363; ({ const Value t225644[] = {Value(1.0)}; invoke(t225643, NM(61), SITE(141041), t225644, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value C7_94365 = listed({TX(13731), TX(519), TX(2307), TX(12541), TX(13732)});
{ Box* e_94367 = box(Value(0.0));
for (bool t225645 = false;; t225645 = true) { if (t225645) { e_94367 = box(e_94367->v); (e_94367->v = Value((num(e_94367->v) + 1.0)));
 } if (!less(e_94367->v, Value(n3_94364), 0)) break;
{
bool w_94368 = less(({ const Value t225646 = T6_94363; ({ const Value t225647[] = {add(Value(3.0), e_94367->v)}; invoke(t225646, NM(61), SITE(141042), t225647, uint32_t(1)); }); }), Value(0.35), 0);
if (w_94368) {
(void)({ const Value t225648[] = {K2_94361, get(q2_94362, NM(103), SITE(141043)), get(q2_94362, NM(493), SITE(141044)), ({ double t225649 = (num(get(q2_94362, NM(495), SITE(141045))) * 3.0); add(Value(t225649), e_94367->v); }), Value(14.0), Value(0.5), Value(object()), Value(function(w15755, "", 3, {K2_94361, q2_94362, C7_94365, Value(reinterpret_cast<uint64_t>(e_94367), 0)}, 2))}; call(G.goes_4016, undefined, t225648, uint32_t(8)); });
} else {
(void)({ const Value t225650 = K2_94361; ({ const Value t225651[] = {TX(1720), ({ Value t225652 = get(q2_94362, NM(103), SITE(141046)); add(t225652, Value(((num(e_94367->v) - (n3_94364 / 2.0)) * 0.9))); }), get(q2_94362, NM(493), SITE(141047)), made(SHAPE(1931), {Value((less(({ const Value t225653 = T6_94363; ({ const Value t225654[] = {add(Value(6.0), e_94367->v)}; invoke(t225653, NM(61), SITE(141048), t225654, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(C7_94365, ({ const Value t225655[] = {({ Value t225656 = get(q2_94362, NM(495), SITE(141049)); add(t225656, e_94367->v); }), Value(5.0)}; call(G.mod2_3958, undefined, t225655, uint32_t(2)); }))})}; invoke(t225650, NM(1152), SITE(141050), t225651, uint32_t(4)); }); });
}
}
} }
Value P15_94366 = ({ const Value t225657[] = {K2_94361, T6_94363}; call(G.at11_4051, undefined, t225657, uint32_t(2)); });
(void)({ const Value t225658 = P15_94366; ({ const Value t225659[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value(1.4), Value(0.5)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(0.5)})})}), ({ const Value t225661 = ({ const Value t225660[] = {K2_94361}; call(G.near6_3171, undefined, t225660, uint32_t(1)); }); ({ const Value t225662[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t225661, undefined, t225662, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P15_94366, NM(302), SITE(141051))))))}; invoke(t225658, NM(210), SITE(141052), t225659, uint32_t(3)); }); });
return undefined;
}
// function 126852
Value w15825(const Call& c) { (void)c;   const Value P15_94849 = c.fn->held_()[0]; const Value W9_94851 = c.fn->held_()[1]; const Value f3_94850 = c.fn->held_()[2];  const Value t227155 = listOf(c[0]); Value t_94857 = element(t227155, 0.0); Value e_94858 = element(t227155, 1.0); 
(void)({ const Value t227156 = P15_94849; ({ const Value t227157[] = {Value(((-1.2) + (num(e_94858) * 0.86))), Value(2.94), Value(0.72), Value(0.72), W9_94851}; invoke(t227156, NM(476), SITE(141946), t227157, uint32_t(5)); }); });
(void)({ const Value t227158 = P15_94849; ({ const Value t227159[] = {t_94857, Value(((-0.84) + (num(e_94858) * 0.86))), Value(3.08), Value(0.5), ({ const Value t227160[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; call(f3_94850, undefined, t227160, uint32_t(1)); })}; invoke(t227158, NM(39), SITE(141947), t227159, uint32_t(5)); }); });
return undefined;
}
// P29 127090
Value w15854(const Call& c) { (void)c;     Value t_95036 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_95036 : ({ const Value t227619[] = {t_95036}; construct(global(NM(274), SITE(142185)), t227619, uint32_t(1)); }));
}
// room 127193
Value w15857(const Call& c) { (void)c;      
return made(SHAPE(2088), {Value((-6.4)), Value(5.6), Value(2.8), listed({listed({Value((-6.0)), Value(0.4), Value(3.4), Value(2.3), Value(3.0)}), listed({Value(2.0), Value(0.4), Value(3.2), Value(2.3), Value(3.0)})}), listed({Value((-1.6)), Value(2.6), Value(2.4), TX(1092)}), listed({Value(222.0), Value(224.0), Value(220.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(146.0), Value(140.0), Value(130.0)})});
}
// road5 127301
Value w15874(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95131 = c[0]; Value o_95132 = c[1]; 
(void)({ const Value t227865[] = {K2_95131, o_95132}; call(G.centre_7958, undefined, t227865, uint32_t(2)); });
(void)f3891(K2_95131, o_95132);
(void)f4000(K2_95131);
(void)f3900(K2_95131);
return undefined;
}
// reach6 128239
Value w15930(const Call& c) { Globals& G = *now_; (void)c;     Value d_95296 = c[0]; 
return Value((less(d_95296, Value(G.PLAIN4_4138), 2) ? 0.0 : ({ double t228011 = G.MEAN_4139; Jmin(t228011, ({ double t228010 = (10.0 * (num(d_95296) - G.PLAIN4_4138)); (t228010 * (1.0 - (0.5 * Jmin(1.0, (num(d_95296) / 300.0))))); })); })));
}
// bow2 128549
Value w15963(const Call& c) { (void)c;     Value p_95481 = c[0]; Value o_95482 = c[1]; 
Value k_95483 = (less(o_95482, Value(0.0), 0) ? get(p_95481, NM(1858), SITE(142666)) : get(p_95481, NM(1495), SITE(142667))); double d_95484 = std::fabs(num(o_95482));
if ((!less(k_95483, Value(0.00002), 1) || (d_95484 < 60.0))) {
return o_95482;
}
double R6_95485 = ((0.9 / num(k_95483)) - 60.0);
return Value((Jsign(num(o_95482)) * (60.0 + (R6_95485 * std::tanh(((d_95484 - 60.0) / R6_95485))))));
}
// wet7 131470
bool f16162(Value z_96440, double a2_96433, Value b_96434, Value c2_96431) { 
{ double X_96441 = a2_96433;
for (; less(Value(X_96441), b_96434, 2); (void)(X_96441 = (X_96441 + 150.0))) {
{
Value p_96442 = ({ Obj* t229908 = object(2); t229908->put(NM(103), Value(X_96441)); copyInto(t229908, ({ const Value t229909 = get(c2_96431, NM(174), SITE(143620)); ({ const Value t229910[] = {Value(X_96441), Value(object())}; invoke(t229909, NM(1188), SITE(143621), t229910, uint32_t(2)); }); })); Value{t229908}; }); Value h4_96443 = ({ const Value t229911 = c2_96431; ({ const Value t229912[] = {Value(X_96441), z_96440}; invoke(t229911, NM(12), SITE(143622), t229912, uint32_t(2)); }); });
(void)({ p_96442; undefined; });
if (!equal(({ const Value t229913 = c2_96431; ({ const Value t229914[] = {Value(X_96441), z_96440, h4_96443}; invoke(t229913, NM(1592), SITE(143623), t229914, uint32_t(3)); }); }), null)) {
return true;
}
}
} }
return false;
}
// horns 133204
Value w16281(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97260 = c[0]; Value d_97261 = c[1]; Value t231229 = c[2]; if (t231229.undef()) t231229 = Value(4.6); Value h4_97262 = t231229; Value t231230 = c[3]; if (t231230.undef()) t231230 = Value(2.0); Value n3_97263 = t231230; 
(void)({ const Value t231231 = self; ({ const Value t231232[] = {X_97260, d_97261}; invoke(t231231, NM(81), SITE(144334), t231232, uint32_t(2)); }); });
(void)({ const Value t231233 = self; ({ const Value t231234[] = {X_97260, d_97261, Value(0.0), h4_97262, Value(0.09), listed({Value(176.0), Value(148.0), Value(92.0)})}; invoke(t231233, NM(725), SITE(144335), t231234, uint32_t(6)); }); });
{ double i_97264 = 0.0;
for (; less(Value(i_97264), n3_97263, 0); (i_97264 = (i_97264 + 1.0))) {
{
double e_97265 = (truthy(double(i32(i_97264) & i32(1.0))) ? 1.0 : (-1.0)); double y_97266 = ({ double t231236 = (num(h4_97262) - 0.35); (t231236 - (i_97264 * 0.42)); });
(void)({ const Value t231237 = self; ({ const Value t231238[] = {listed({listed({X_97260, Value((y_97266 - 0.09)), d_97261}), listed({add(X_97260, Value((e_97265 * 0.75))), Value((y_97266 - 0.34)), Value((num(d_97261) - 0.35))}), listed({add(X_97260, Value((e_97265 * 0.75))), Value((y_97266 + 0.34)), Value((num(d_97261) - 0.35))}), listed({X_97260, Value((y_97266 + 0.09)), d_97261})}), listed({Value(128.0), Value(132.0), Value(130.0)})}; invoke(t231237, NM(169), SITE(144336), t231238, uint32_t(2)); }); });
(void)({ const Value t231239 = self; ({ const Value t231240[] = {add(X_97260, Value((e_97265 * 0.76))), Value(y_97266), Value(0.35), Value((num(d_97261) - 0.37)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t231239, NM(349), SITE(144337), t231240, uint32_t(5)); }); });
if (truthy(get(self, NM(1849), SITE(144338)))) {
(void)({ const Value t231241 = self; ({ const Value t231242[] = {add(X_97260, Value((e_97265 * 0.77))), Value((num(d_97261) - 0.7)), Value((num(d_97261) - 0.02)), Value((y_97266 - 0.33)), Value((y_97266 + 0.33)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t231241, NM(271), SITE(144339), t231242, uint32_t(6)); }); });
}
(void)({ const Value t231243 = self; ({ const Value t231244[] = {Value((num(add(X_97260, Value((e_97265 * 0.02)))) - 0.1)), add(add(X_97260, Value((e_97265 * 0.02))), Value(0.1)), Value((num(d_97261) - 0.1)), add(d_97261, Value(0.1)), Value((y_97266 - 0.14)), Value((y_97266 + 0.14)), listed({Value(84.0), Value(88.0), Value(88.0)})}; invoke(t231243, NM(476), SITE(144340), t231244, uint32_t(7)); }); });
}
} }
return undefined;
}
// drums 133399
Value w16300(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97398 = c[0]; Value a2_97399 = c[1]; Value b_97400 = c[2]; 
{ double X_97401 = (std::ceil((num(a2_97399) / 6.0)) * 6.0);
for (; less(Value(X_97401), b_97400, 0); (void)(X_97401 = (X_97401 + 6.0))) {
{
bool w_97402 = less(({ const Value t231535[] = {Value(80.0), Value(X_97401), add(get(K2_97398, NM(103), SITE(144475)), Value(2.0))}; call(G.hash_268, undefined, t231535, uint32_t(3)); }), Value(0.5), 0);
for (Walk t231536(listed({listed({Value(0.0), Value(0.3), (w_97402 ? get(G.C2_4379, NM(613), SITE(144476)) : get(G.C2_4379, NM(2477), SITE(144477)))}), listed({Value(0.3), Value(0.6), (w_97402 ? listed({Value(150.0), Value(66.0), Value(52.0)}) : get(G.C2_4379, NM(613), SITE(144478)))}), listed({Value(0.6), Value(0.88), (w_97402 ? get(G.C2_4379, NM(613), SITE(144479)) : get(G.C2_4379, NM(2477), SITE(144480)))})})); t231536.next();) { const Value t231537 = listOf(t231536.now()); Value y02_97403 = element(t231537, 0.0); Value y12_97404 = element(t231537, 1.0); Value c2_97405 = element(t231537, 2.0);
(void)({ const Value t231538 = K2_97398; ({ const Value t231539[] = {Value(X_97401), Value((X_97401 + 0.58)), Value(0.05), Value(0.63), y02_97403, y12_97404, ({ const Value t231540[] = {c2_97405, Value(0.95)}; call(G.dim10_4378, undefined, t231540, uint32_t(2)); })}; invoke(t231538, NM(476), SITE(144481), t231539, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 133462
Value w16315(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97410 = c.fn->held_()[0];  Value X_97484 = c[0]; Value i_97485 = c[1]; Value h4_97486 = c[2]; 
double n3_97487 = (3.0 + double(less(({ const Value t231639[] = {Value(8.0)}; call(h4_97486, undefined, t231639, uint32_t(1)); }), Value(0.45), 0)));
{ double e_97488 = 0.0;
for (; (e_97488 < n3_97487); (e_97488 = (e_97488 + 1.0))) {
{
Value c2_97489 = ({ const Value t231641[] = {(less(({ const Value t231642[] = {Value(e_97488)}; call(h4_97486, undefined, t231642, uint32_t(1)); }), Value(0.25), 0) ? listed({Value(122.0), Value(128.0), Value(104.0)}) : listed({Value(176.0), Value(160.0), Value(128.0)})), Value((0.84 + (0.26 * num(({ const Value t231643[] = {Value(e_97488), Value(1.0)}; call(h4_97486, undefined, t231643, uint32_t(2)); })))))}; call(G.dim10_4378, undefined, t231641, uint32_t(2)); }); double q2_97490 = (double(i32(e_97488) & i32(1.0)) * 0.33); double k_97491 = (0.1 * num(({ const Value t231644[] = {Value(e_97488), Value(2.0)}; call(h4_97486, undefined, t231644, uint32_t(2)); }))); double y_97492 = (e_97488 * 0.2);
if (!truthy(get(K2_97410, NM(1849), SITE(144513)))) {
{
(void)({ const Value t231645 = K2_97410; ({ const Value t231646[] = {listed({listed({add(add(X_97484, Value(q2_97490)), Value(0.04)), Value(y_97492), Value((0.03 + k_97491))}), listed({add(add(X_97484, Value(q2_97490)), Value(0.62)), Value(y_97492), Value((0.03 + k_97491))}), listed({add(add(X_97484, Value(q2_97490)), Value(0.6)), Value((y_97492 + 0.19)), Value((0.03 + k_97491))}), listed({add(add(X_97484, Value(q2_97490)), Value(0.06)), Value((y_97492 + 0.19)), Value((0.03 + k_97491))})}), ({ const Value t231647[] = {c2_97489, Value((0.8 + (0.16 * num(({ const Value t231648[] = {Value(e_97488), Value(3.0)}; call(h4_97486, undefined, t231648, uint32_t(2)); })))))}; call(G.dim10_4378, undefined, t231647, uint32_t(2)); })}; invoke(t231645, NM(169), SITE(144514), t231646, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t231649 = K2_97410; ({ const Value t231650[] = {listed({listed({add(add(X_97484, Value(q2_97490)), Value(0.05)), Value(y_97492), Value((0.04 + k_97491))}), listed({add(add(X_97484, Value(q2_97490)), Value(0.6)), Value(y_97492), Value((0.04 + k_97491))}), listed({add(add(X_97484, Value(q2_97490)), Value(0.66)), Value((y_97492 + 0.12)), Value((0.02 + k_97491))}), listed({add(X_97484, Value(q2_97490)), Value((y_97492 + 0.12)), Value((0.02 + k_97491))})}), ({ const Value t231651[] = {c2_97489, Value(0.8)}; call(G.dim10_4378, undefined, t231651, uint32_t(2)); })}; invoke(t231649, NM(169), SITE(144515), t231650, uint32_t(2)); }); });
(void)({ const Value t231652 = K2_97410; ({ const Value t231653[] = {listed({listed({add(X_97484, Value(q2_97490)), Value((y_97492 + 0.12)), Value((0.02 + k_97491))}), listed({add(add(X_97484, Value(q2_97490)), Value(0.66)), Value((y_97492 + 0.12)), Value((0.02 + k_97491))}), listed({add(add(X_97484, Value(q2_97490)), Value(0.58)), Value((y_97492 + 0.21)), Value((0.16 + k_97491))}), listed({add(add(X_97484, Value(q2_97490)), Value(0.08)), Value((y_97492 + 0.21)), Value((0.16 + k_97491))})}), c2_97489}; invoke(t231652, NM(169), SITE(144516), t231653, uint32_t(2)); }); });
(void)({ const Value t231654 = K2_97410; ({ const Value t231655[] = {add(X_97484, Value(q2_97490)), Value((0.03 + k_97491)), Value((0.5 + k_97491)), Value(y_97492), Value((y_97492 + 0.2)), ({ const Value t231656[] = {c2_97489, Value(0.7)}; call(G.dim10_4378, undefined, t231656, uint32_t(2)); })}; invoke(t231654, NM(271), SITE(144517), t231655, uint32_t(6)); }); });
if ((e_97488 == (n3_97487 - 1.0))) {
(void)({ const Value t231657 = K2_97410; ({ const Value t231658[] = {add(add(X_97484, Value(q2_97490)), Value(0.06)), add(add(X_97484, Value(q2_97490)), Value(0.6)), Value((0.14 + k_97491)), Value((0.5 + k_97491)), Value((y_97492 + 0.21)), Value((y_97492 + 0.19)), ({ const Value t231659[] = {c2_97489, Value(1.08)}; call(G.dim10_4378, undefined, t231659, uint32_t(2)); })}; invoke(t231657, NM(700), SITE(144518), t231658, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// asia 135512
Value w16416(const Call& c) { Globals& G = *now_; (void)c;     Value R6_97984 = c[0]; 
return ({ Arr* t233207 = array(3); spread(t233207, (equal(get(R6_97984, NM(256), SITE(145353)), TX(2178)) ? listed({listed({Value(95.0), Value(84.0), Value(102.4), Value(40.0)})}) : Value(array()))); spread(t233207, (truthy(get(R6_97984, NM(1694), SITE(145354))) ? listed({listed({Value(150.0), Value(124.0), Value(100.0), Value(24.0)})}) : Value(array()))); spread(t233207, (truthy(get(R6_97984, NM(1695), SITE(145355))) ? G.FARS_4459 : Value(array()))); Value{t233207}; });
}
// europe 135514
Value w16418(const Call& c) { Globals& G = *now_; (void)c;     Value R6_97986 = c[0]; 
return (truthy(get(R6_97986, NM(3417), SITE(145362))) ? ({ const Value t233209[] = {listed({Value(260.0), Value(236.0), Value(120.0), Value(90.0)}), listed({Value(480.0), Value(440.0), Value(192.0), Value(130.0)})}; call(G.own6_4460, undefined, t233209, uint32_t(2)); }) : (truthy(get(R6_97986, NM(662), SITE(145361))) ? ({ const Value t233210[] = {listed({Value(480.0), Value(452.0), Value(208.0), Value(100.0)})}; call(G.own6_4460, undefined, t233210, uint32_t(1)); }) : (truthy(get(R6_97986, NM(661), SITE(145360))) ? ({ const Value t233211[] = {listed({Value(260.0), Value(170.0), Value(84.0), Value(70.0)}), listed({Value(480.0), Value(330.0), Value(220.0), Value(90.0)})}; call(G.own6_4460, undefined, t233211, uint32_t(2)); }) : (truthy(get(R6_97986, NM(2914), SITE(145359))) ? ({ const Value t233212[] = {listed({Value(150.0), Value(226.0), Value(116.0), Value(60.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(130.0)})}; call(G.own6_4460, undefined, t233212, uint32_t(2)); }) : (truthy(get(R6_97986, NM(2915), SITE(145358))) ? ({ const Value t233213[] = {listed({Value(260.0), Value(176.0), Value(104.0), Value(90.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(170.0)})}; call(G.own6_4460, undefined, t233213, uint32_t(2)); }) : null)))));
}
// backsOf 135520
Value w16421(const Call& c) { Globals& G = *now_; (void)c;     Value land2_97989 = c[0]; Value R6_97990 = c[1]; 
return ({ const Value t233221 = ({ Value t233217; t233217 = ({ const Value t233218 = G.LANDS4_4461; const Value t233219 = element(t233218, get(land2_97989, NM(80), SITE(145366))); if (t233219.none()) goto L233216; ({ const Value t233220[] = {R6_97990}; call(t233219, t233218, t233220, uint32_t(1)); }); }); L233216: t233217; }); truthy(t233221) ? t233221 : Value(array()); });
}
// cell 135551
Value w16425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_97997 = c[0]; Value pick7_97998 = c[1]; Value draw5_97999 = c[2]; Value t233247 = c[3]; if (t233247.undef()) t233247 = Value(1.0); Value wide4_98000 = t233247; 
Value key7_98001 = add(name_97997, pick7_97998);
Value q2_98002 = ({ const Value t233248 = get(self, NM(1735), SITE(145387)); ({ const Value t233249[] = {key7_98001}; invoke(t233248, NM(75), SITE(145388), t233249, uint32_t(1)); }); });
if (truthy(q2_98002)) {
return q2_98002;
}
Value n3_98003 = get(get(self, NM(1735), SITE(145389)), NM(111), SITE(145390));
if (less(n3_98003, Value(({ double t233250 = G.ROW5_4467; (t233250 * G.ROW5_4467); })), 3)) {
return get(({ const Value t233252 = ({ const Value t233251 = get(self, NM(1735), SITE(145391)); invoke(t233251, NM(1411), SITE(145392), nullptr, uint32_t(0)); }); invoke(t233252, NM(113), SITE(145393), nullptr, uint32_t(0)); }), NM(114), SITE(145394));
}
Value c2_98004 = get(self, NM(186), SITE(145395)); double k_98005 = ((G.CELL16_4466 / Jmax(num(wide4_98000), 1.02)) * 0.97);
(void)({ const Value t233253 = c2_98004; ({ const Value t233254[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t233253, NM(118), SITE(145396), t233254, uint32_t(6)); }); });
(void)({ const Value t233255 = c2_98004; ({ const Value t233256[] = {Value(0.0), Value(0.0), Value(G.CELL16_4466), Value(G.CELL16_4466)}; invoke(t233255, NM(1927), SITE(145397), t233256, uint32_t(4)); }); });
(void)({ const Value t233257 = c2_98004; ({ const Value t233258[] = {Value(k_98005), Value(0.0), Value(0.0), Value((-k_98005)), Value((G.CELL16_4466 / 2.0)), Value((G.CELL16_4466 - 1.0))}; invoke(t233257, NM(118), SITE(145398), t233258, uint32_t(6)); }); });
(void)({ const Value t233260 = ({ const Value t233259 = TX(225); set(c2_98004, NM(325), t233259, SITE(145399)); t233259; }); set(c2_98004, NM(303), t233260, SITE(145400)); t233260; });
(void)({ const Value t233261[] = {c2_98004, pick7_97998}; call(draw5_97999, undefined, t233261, uint32_t(2)); });
(void)(q2_98002 = made(SHAPE(2276), {Value(({ double t233262 = Jmod(num(n3_98003), G.ROW5_4467); (t233262 / G.ROW5_4467); })), Value(({ double t233263 = double(i32((num(n3_98003) / G.ROW5_4467)) | i32(0.0)); (t233263 / G.ROW5_4467); })), Value((G.CELL16_4466 / k_98005)), Value((G.CELL16_4466 / k_98005))}));
(void)({ const Value t233264 = get(self, NM(1735), SITE(145401)); ({ const Value t233265[] = {key7_98001, q2_98002}; invoke(t233264, NM(76), SITE(145402), t233265, uint32_t(2)); }); });
(void)({ const Value t233266 = get(self, NM(522), SITE(145403)); ({ const Value t233267[] = {get(self, NM(1434), SITE(145404)), get(c2_98004, NM(1618), SITE(145405)), Value(({ double t233268 = Jmod(num(n3_98003), G.ROW5_4467); (t233268 * G.CELL16_4466); })), Value(({ double t233269 = double(i32((num(n3_98003) / G.ROW5_4467)) | i32(0.0)); (t233269 * G.CELL16_4466); })), Value(false)}; invoke(t233266, NM(204), SITE(145406), t233267, uint32_t(5)); }); });
(void)({ const bool t233270 = true; set(self, NM(1468), Value(t233270), SITE(145407)); t233270; });
return q2_98002;
}
// stone 135608
Value w16431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_98029 = c[0]; 
return ({ const Value t233317 = self; ({ const Value t233318[] = {TX(25), pick7_98029, Value(function(w16432, "", 2, {}, 2)), Value(2.7)}; invoke(t233317, NM(1726), SITE(145430), t233318, uint32_t(4)); }); });
}
// function 135665
Value w16439(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_98042 = c.fn->held_()[0]; const double k_98047 = num(c.fn->held_()[1]);  const Value t233402 = listOf(c[0]); Value x_98057 = element(t233402, 0.0); Value y_98058 = element(t233402, 1.0); Value i_98059 = c[1]; 
return ({ const Value t233403 = c2_98042; const Value t233404 = element(t233403, (truthy(i_98059) ? TX(257) : TX(258))); ({ const Value t233405[] = {Value(({ double t233406 = (G.CELL16_4466 / 2.0); (t233406 + (num(x_98057) * k_98047)); })), Value(({ double t233407 = (G.CELL16_4466 - 1.0); (t233407 - (num(y_98058) * k_98047)); }))}; call(t233404, t233403, t233405, uint32_t(2)); }); });
}
// function 135873
Value w16467(const Call& c) { (void)c;     Value q2_98235 = c[0]; 
return made(SHAPE(538), {get(q2_98235, NM(60), SITE(145742)), get(q2_98235, NM(129), SITE(145743))});
}
// function 136558
Value w16652(const Call& c) { (void)c;   const Value o_99162 = c.fn->held_()[0];  Value f3_99164 = c[0]; 
return Value((num(({ const Value t235046[] = {f3_99164}; call(o_99162, undefined, t235046, uint32_t(1)); })) - 0.8));
}
// function 137005
Value w16728(const Call& c) { (void)c;      
return Value((-8.2));
}
// open11 141802
Value f17052(Value p_100959, Value off3_100693) { 
return ({ const Value t238611 = off3_100693; ({ const Value t238612[] = {Value(function(w17053, "", 1, {p_100959}, 2))}; invoke(t238611, NM(73), SITE(149459), t238612, uint32_t(1)); }); });
}
// loft 145076
Value w17349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rings4_102647 = c[0]; Value col_102648 = c[1]; Value t242235 = c[2]; if (t242235.undef()) t242235 = Value(object()); const Value t242236 = t242235; needObject(t242236); Value t242237 = get(t242236, NM(15), SITE(153023)); if (t242237.undef()) t242237 = Value(false); Value round14_102649 = t242237; Value t242238 = get(t242236, NM(225), SITE(153024)); if (t242238.undef()) t242238 = Value(true); Value ends4_102650 = t242238; 
Value m3_102651 = lengthOf(element(rings4_102647, 0.0), SITE(153025)); Value mid6_102652 = ({ const Value t242239 = rings4_102647; ({ const Value t242240[] = {Value(function(w17350, "", 1, {m3_102651}, 2))}; invoke(t242239, NM(16), SITE(153026), t242240, uint32_t(1)); }); });
{ double i_102656 = 0.0;
for (; ({ double t242242 = i_102656; (t242242 < (num(lengthOf(rings4_102647, SITE(153027))) - 1.0)); }); (i_102656 = (i_102656 + 1.0))) {
{ double j_102657 = 0.0;
for (; less(Value(j_102657), m3_102651, 0); (j_102657 = (j_102657 + 1.0))) {
{
double k_102658 = Jmod((j_102657 + 1.0), num(m3_102651)); Value q2_102659 = listed({({ Value t242244 = element(rings4_102647, i_102656); element(t242244, j_102657); }), element(element(rings4_102647, i_102656), k_102658), element(element(rings4_102647, (i_102656 + 1.0)), k_102658), ({ Value t242245 = element(rings4_102647, (i_102656 + 1.0)); element(t242245, j_102657); })}); Value c2_102660 = ({ const Value t242247 = ({ const Value t242246[] = {element(mid6_102652, i_102656), element(mid6_102652, (i_102656 + 1.0))}; call(G.add10_4757, undefined, t242246, uint32_t(2)); }); ({ const Value t242248[] = {Value(function(w17352, "", 1, {}, 2))}; invoke(t242247, NM(16), SITE(153028), t242248, uint32_t(1)); }); });
Value f3_102661 = ({ const Value t242249[] = {({ const Value t242250[] = {({ const Value t242251[] = {element(q2_102659, 2.0), element(q2_102659, 0.0)}; call(G.sub2_4758, undefined, t242251, uint32_t(2)); }), ({ const Value t242252[] = {element(q2_102659, 3.0), element(q2_102659, 1.0)}; call(G.sub2_4758, undefined, t242252, uint32_t(2)); })}; call(G.cross5_4760, undefined, t242250, uint32_t(2)); })}; call(G.unit3_4761, undefined, t242249, uint32_t(1)); });
if (less(({ const Value t242253[] = {f3_102661, ({ const Value t242254[] = {({ const Value t242256 = ({ const Value t242255[] = {element(q2_102659, 0.0), element(q2_102659, 2.0)}; call(G.add10_4757, undefined, t242255, uint32_t(2)); }); ({ const Value t242257[] = {Value(function(w17353, "", 1, {}, 2))}; invoke(t242256, NM(16), SITE(153029), t242257, uint32_t(1)); }); }), c2_102660}; call(G.sub2_4758, undefined, t242254, uint32_t(2)); })}; call(G.dot3_4759, undefined, t242253, uint32_t(2)); }), Value(0.0), 0)) {
(void)(f3_102661 = ({ const Value t242258 = f3_102661; ({ const Value t242259[] = {Value(function(w17354, "", 1, {}, 2))}; invoke(t242258, NM(16), SITE(153030), t242259, uint32_t(1)); }); }));
}
(void)({ const Value t242260 = self; ({ const Value t242261[] = {q2_102659, (truthy(round14_102649) ? listed({({ const Value t242262[] = {element(q2_102659, 0.0), element(mid6_102652, i_102656)}; call(G.sub2_4758, undefined, t242262, uint32_t(2)); }), ({ const Value t242263[] = {element(q2_102659, 1.0), element(mid6_102652, i_102656)}; call(G.sub2_4758, undefined, t242263, uint32_t(2)); }), ({ const Value t242264[] = {element(q2_102659, 2.0), element(mid6_102652, (i_102656 + 1.0))}; call(G.sub2_4758, undefined, t242264, uint32_t(2)); }), ({ const Value t242265[] = {element(q2_102659, 3.0), element(mid6_102652, (i_102656 + 1.0))}; call(G.sub2_4758, undefined, t242265, uint32_t(2)); })}) : f3_102661), col_102648}; invoke(t242260, NM(1749), SITE(153031), t242261, uint32_t(3)); }); });
}
} }
} }
if (truthy(ends4_102650)) {
for (Walk t242266(listed({listed({Value(0.0), Value(1.0)}), listed({Value((num(lengthOf(rings4_102647, SITE(153032))) - 1.0)), Value((num(lengthOf(rings4_102647, SITE(153033))) - 2.0))})})); t242266.next();) { const Value t242267 = listOf(t242266.now()); Value i_102665 = element(t242267, 0.0); Value o_102666 = element(t242267, 1.0);
{
Value f3_102667 = ({ const Value t242268[] = {({ const Value t242269[] = {element(mid6_102652, i_102665), element(mid6_102652, o_102666)}; call(G.sub2_4758, undefined, t242269, uint32_t(2)); })}; call(G.unit3_4761, undefined, t242268, uint32_t(1)); });
{ double j_102668 = 1.0;
for (; ({ double t242271 = j_102668; (t242271 < (num(m3_102651) - 1.0)); }); (j_102668 = (j_102668 + 1.0))) {
(void)({ const Value t242272 = self; ({ const Value t242273[] = {listed({element(element(rings4_102647, i_102665), 0.0), ({ Value t242274 = element(rings4_102647, i_102665); element(t242274, j_102668); }), ({ Value t242275 = element(rings4_102647, i_102665); element(t242275, (j_102668 + 1.0)); })}), listed({f3_102667, f3_102667, f3_102667}), col_102648}; invoke(t242272, NM(3549), SITE(153034), t242273, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t242276 = self; invoke(t242276, NM(897), SITE(153035), nullptr, uint32_t(0)); });
return undefined;
}
// from3 145303
Value w17395(const Call& c) { Globals& G = *now_; (void)c;     Value n3_102840 = c[0]; 
(void)(G.ids_4774 = n3_102840);
return undefined;
}
// step 145408
Value w17409(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t242625 = c[0]; if (t242625.undef()) t242625 = Value(10.0); Value budget_102880 = t242625; Value t242626 = c[1]; if (t242626.undef()) t242626 = Value(3.0); Value most2_102881 = t242626; 
if (truthy(get(self, NM(2132), SITE(153285)))) {
{
Value j_102892 = get(self, NM(2132), SITE(153286)); Value r4_102893 = ({ const Value t242627 = get(j_102892, NM(2959), SITE(153287)); invoke(t242627, NM(113), SITE(153288), nullptr, uint32_t(0)); });
if (truthy(get(r4_102893, NM(1072), SITE(153289)))) {
{
(void)({ const Value t242628 = null; set(self, NM(2132), t242628, SITE(153290)); t242628; });
(void)({ const Value t242629 = self; ({ const Value t242630[] = {TX(1718), get(j_102892, NM(126), SITE(153291)), get(r4_102893, NM(114), SITE(153292))}; invoke(t242629, NM(1173), SITE(153293), t242630, uint32_t(3)); }); });
(void)({ const Value t242631 = get(self, NM(522), SITE(153294)); invoke(t242631, NM(172), SITE(153295), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(r4_102893, NM(114), SITE(153296)))) {
(void)({ const Value t242632 = self; ({ const Value t242633[] = {TX(13935), get(j_102892, NM(126), SITE(153297)), get(r4_102893, NM(114), SITE(153298))}; invoke(t242632, NM(1173), SITE(153299), t242633, uint32_t(3)); }); });
}
}
}
}
Value l_102882 = ({ const Value t242634 = get(self, NM(1508), SITE(153300)); truthy(t242634) ? t242634 : Value(array()); }); Value own9_102883 = ({ const Value t242635 = l_102882; ({ const Value t242636[] = {Value(function(w17410, "", 1, {}, 2))}; invoke(t242635, NM(711), SITE(153301), t242636, uint32_t(1)); }); }); Value car3_102884 = Value(function(w17411, "car3", 1, {l_102882, self}, 2));
if (less(own9_102883, Value(0.0), 3)) {
return ({ const Value t242637[] = {own9_102883}; call(car3_102884, undefined, t242637, uint32_t(1)); });
}
if (truthy(({ const Value t242639 = lengthOf(l_102882, SITE(153302)); !truthy(t242639) ? t242639 : Value(({ const bool t242638 = !truthy(get(self, NM(639), SITE(153303))); set(self, NM(639), Value(t242638), SITE(153304)); t242638; })); }))) {
return ({ const Value t242640[] = {Value(0.0)}; call(car3_102884, undefined, t242640, uint32_t(1)); });
}
Value q2_102885 = get(self, NM(806), SITE(153305));
if ((!truthy(q2_102885) || !truthy(get(self, NM(1973), SITE(153306))))) {
return (truthy(lengthOf(l_102882, SITE(153308))) ? ({ const Value t242641[] = {Value(0.0)}; call(car3_102884, undefined, t242641, uint32_t(1)); }) : Value(!!truthy(get(self, NM(2132), SITE(153307)))));
}
Value st6_102886 = get(self, NM(3553), SITE(153309));
(void)({ const Value t242642 = get(q2_102885, NM(174), SITE(153310)); set(st6_102886, NM(488), t242642, SITE(153311)); t242642; });
(void)({ const Value t242643 = get(q2_102885, NM(502), SITE(153312)); set(st6_102886, NM(502), t242643, SITE(153313)); t242643; });
(void)({ const Value t242644 = get(q2_102885, NM(103), SITE(153314)); set(st6_102886, NM(81), t242644, SITE(153315)); t242644; });
(void)({ const Value t242645 = get(q2_102885, NM(66), SITE(153316)); set(st6_102886, NM(66), t242645, SITE(153317)); t242645; });
if (!equal(get(self, NM(3554), SITE(153318)), q2_102885)) {
{
(void)({ const Value t242646 = q2_102885; set(self, NM(3554), t242646, SITE(153319)); t242646; });
(void)({ const Value t242647 = st6_102886; ({ const Value t242648[] = {get(q2_102885, NM(103), SITE(153320))}; invoke(t242647, NM(3555), SITE(153321), t242648, uint32_t(1)); }); });
}
}
Value sc_102887 = ({ const Value t242650 = self; Value t242649 = get(t242650, NM(2201), SITE(153322)); if (!truthy(t242649)) { t242649 = ({ const Value t242651[] = {get(self, NM(522), SITE(153324)), get(self, NM(4), SITE(153325)), get(self, NM(1556), SITE(153326)), st6_102886, get(q2_102885, NM(103), SITE(153327))}; construct(G.Scene2_4720, t242651, uint32_t(5)); }); set(t242650, NM(2201), t242649, SITE(153323)); } t242649; });
(void)({ const Value t242652 = get(q2_102885, NM(613), SITE(153328)); set(sc_102887, NM(613), t242652, SITE(153329)); t242652; });
(void)({ const Value t242653 = get(q2_102885, NM(614), SITE(153330)); set(sc_102887, NM(614), t242653, SITE(153331)); t242653; });
(void)({ const Value t242654 = get(q2_102885, NM(440), SITE(153332)); set(sc_102887, NM(440), t242654, SITE(153333)); t242654; });
double lead_102888 = (less(get(q2_102885, NM(296), SITE(153336)), Value((-0.2)), 0) ? (-Jmin(500.0, (110.0 - (num(get(q2_102885, NM(296), SITE(153334))) * 7.0)))) : Jmin(400.0, (Jmax(0.0, num(get(q2_102885, NM(296), SITE(153335)))) * 1.6)));
if (truthy(({ const Value t242661 = get(self, NM(3556), SITE(153337)); !truthy(t242661) ? t242661 : Value(((({ double t242659 = ({ double t242657 = std::fabs(({ Value t242655 = element(get(self, NM(3556), SITE(153338)), 0.0); (num(t242655) - num(element(get(q2_102885, NM(66), SITE(153339)), 0.0))); })); (t242657 + std::fabs(({ Value t242656 = element(get(self, NM(3556), SITE(153340)), 1.0); (num(t242656) - num(element(get(q2_102885, NM(66), SITE(153341)), 1.0))); }))); }); (t242659 + std::fabs(({ Value t242658 = element(get(self, NM(3556), SITE(153342)), 2.0); (num(t242658) - num(element(get(q2_102885, NM(66), SITE(153343)), 2.0))); }))); }) > 0.22) || (std::fabs(({ Value t242660 = get(self, NM(3557), SITE(153344)); (num(t242660) - num(get(q2_102885, NM(65), SITE(153345)))); })) > 0.14))); }))) {
{
(void)({ const Value t242662 = sc_102887; invoke(t242662, NM(3517), SITE(153346), nullptr, uint32_t(0)); });
(void)({ const Value t242663 = null; set(self, NM(3556), t242663, SITE(153347)); t242663; });
}
}
if (!truthy(get(self, NM(3556), SITE(153348)))) {
{
(void)({ const Value t242664 = get(q2_102885, NM(66), SITE(153349)); set(self, NM(3556), t242664, SITE(153350)); t242664; });
(void)({ const Value t242665 = get(q2_102885, NM(65), SITE(153351)); set(self, NM(3557), t242665, SITE(153352)); t242665; });
}
}
Value t0_102889 = ({ const Value t242666 = global(NM(218), SITE(153353)); invoke(t242666, NM(219), SITE(153354), nullptr, uint32_t(0)); });
Value n3_102890 = Value(0.0); Value m3_102891 = undefined;
do {
{
(void)(m3_102891 = (truthy(({ const Value t242669 = sc_102887; ({ const Value t242670[] = {get(q2_102885, NM(103), SITE(153357)), Value(lead_102888)}; invoke(t242669, NM(294), SITE(153358), t242670, uint32_t(2)); }); })) ? ({ const Value t242667 = sc_102887; ({ const Value t242668[] = {get(q2_102885, NM(103), SITE(153355)), Value(1.0), budget_102880, Value(lead_102888)}; invoke(t242667, NM(1288), SITE(153356), t242668, uint32_t(4)); }); }) : Value(0.0)));
(void)({ Value t242671 = m3_102891; if (!truthy(t242671)) { t242671 = ({ const Value t242672 = sc_102887; ({ const Value t242673[] = {get(q2_102885, NM(103), SITE(153359)), Value(1.0), Value(lead_102888)}; invoke(t242672, NM(2525), SITE(153360), t242673, uint32_t(3)); }); }); m3_102891 = t242671; } t242671; });
if (!truthy(m3_102891)) {
(void)(m3_102891 = ({ Value t242676 = m3_102891; add(t242676, ({ const Value t242674 = sc_102887; ({ const Value t242675[] = {get(q2_102885, NM(103), SITE(153361)), Value(2.0), budget_102880, Value(lead_102888)}; invoke(t242674, NM(1288), SITE(153362), t242675, uint32_t(4)); }); })); }));
}
if (!truthy(m3_102891)) {
(void)(m3_102891 = ({ Value t242679 = m3_102891; add(t242679, ({ const Value t242677 = sc_102887; ({ const Value t242678[] = {get(q2_102885, NM(103), SITE(153363))}; invoke(t242677, NM(3284), SITE(153364), t242678, uint32_t(1)); }); })); }));
}
(void)(n3_102890 = ({ Value t242680 = n3_102890; add(t242680, m3_102891); }));
}
} while (truthy(({ const Value t242683 = ({ const Value t242682 = m3_102891; !truthy(t242682) ? t242682 : Value(less(Value((num(({ const Value t242681 = global(NM(218), SITE(153365)); invoke(t242681, NM(219), SITE(153366), nullptr, uint32_t(0)); })) - num(t0_102889))), budget_102880, 0)); }); !truthy(t242683) ? t242683 : Value(less(n3_102890, most2_102881, 0)); })));
(void)({ const Value t242684 = self; ({ const Value t242685[] = {sc_102887}; invoke(t242684, NM(2342), SITE(153367), t242685, uint32_t(1)); }); });
return Value(((less(n3_102890, Value(0.0), 1) || less(lengthOf(l_102882, SITE(153368)), Value(0.0), 1)) || !!truthy(get(self, NM(2132), SITE(153369)))));
}
// function 145484
Value w17416(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* e_102908 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value map_102904 = c.fn->held_()[1]; const Value k_102905 = c.fn->held_()[2];  Value i_102911 = c[0]; Value n3_102912 = c[1]; 
Value mine7_102913 = ({ const Value t242756 = ({ const Value t242755 = get(i_102911, NM(713), SITE(153465)); truthy(t242755) ? t242755 : get(i_102911, NM(302), SITE(153466)); }); truthy(t242756) ? t242756 : Value(0.0); });
if (truthy(({ const Value t242759 = get(i_102911, NM(1072), SITE(153467)); !truthy(t242759) ? t242759 : Value(!equal(({ const Value t242757 = get(e_102908->v, NM(663), SITE(153468)); ({ const Value t242758[] = {n3_102912}; invoke(t242757, NM(75), SITE(153469), t242758, uint32_t(1)); }); }), mine7_102913)); }))) {
{
(void)({ const Value t242760 = get(e_102908->v, NM(663), SITE(153470)); ({ const Value t242761[] = {n3_102912, mine7_102913}; invoke(t242760, NM(76), SITE(153471), t242761, uint32_t(2)); }); });
(void)({ const Value t242762 = self; ({ const Value t242763[] = {TX(13941), get(self, NM(1973), SITE(153472)), map_102904, k_102905, n3_102912, (truthy(({ const Value t242774 = get(i_102911, NM(302), SITE(153497)); truthy(t242774) ? t242774 : get(i_102911, NM(713), SITE(153498)); })) ? made(SHAPE(2377), {f17413(get(i_102911, NM(302), SITE(153473))), f17413(get(i_102911, NM(234), SITE(153474))), f17413(({ Value t242765; t242765 = ({ const Value t242766 = get(i_102911, NM(1820), SITE(153475)); if (t242766.none()) goto L242764; get(t242766, NM(174), SITE(153476)); }); L242764: t242765; })), Value((truthy(get(i_102911, NM(1820), SITE(153485))) ? ({ const double t242770 = ({ double t242769 = ({ Value t242767 = get(get(i_102911, NM(1820), SITE(153477)), NM(369), SITE(153478)); (num(t242767) - num(get(get(i_102911, NM(1820), SITE(153479)), NM(368), SITE(153480)))); }); Jmax(t242769, (({ Value t242768 = get(get(i_102911, NM(1820), SITE(153481)), NM(322), SITE(153482)); (num(t242768) - num(get(get(i_102911, NM(1820), SITE(153483)), NM(321), SITE(153484)))); }) / 2.0)); }); truthy(t242770) ? t242770 : 0.0; }) : 0.0)), f17413(get(i_102911, NM(713), SITE(153486))), f17413(get(i_102911, NM(568), SITE(153487))), get(i_102911, NM(3511), SITE(153488)), get(i_102911, NM(477), SITE(153489)), ({ Value t242772; t242772 = ({ const Value t242773 = get(i_102911, NM(1820), SITE(153490)); if (t242773.none()) goto L242771; get(t242773, NM(66), SITE(153491)); }); L242771: t242772; }), get(i_102911, NM(1821), SITE(153492)), get(i_102911, NM(1887), SITE(153493))}) : (truthy(get(i_102911, NM(1015), SITE(153496))) ? made(SHAPE(2378), {get(i_102911, NM(1015), SITE(153494)), get(i_102911, NM(477), SITE(153495))}) : null))}; invoke(t242762, NM(1173), SITE(153499), t242763, uint32_t(6)); }); });
}
}
return undefined;
}
// constructor 147107
Value w17556(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_103698 = c[0]; 
(void)({ const Value t244686 = gl_103698; set(self, NM(522), t244686, SITE(155123)); t244686; });
(void)({ const bool t244687 = false; set(self, NM(220), Value(t244687), SITE(155124)); t244687; });
(void)({ const Value t244688 = made(SHAPE(2397), {Value(6.0), Value(7.0), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(self, NM(3590), t244688, SITE(155125)); t244688; });
return self;
}
// function 147933
Value w17620(const Call& c) { (void)c;     Value v_104086 = c[0]; 
return Value((num(v_104086) / 255.0));
}
// function 150049
Value w17816(const Call& c) { (void)c;   const Value box11_105177 = c.fn->held_()[0]; const double mid6_105182 = num(c.fn->held_()[1]); Box* q2_105178 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t249078 = listOf(c[0]); Value a2_105239 = element(t249078, 0.0); Value b_105240 = element(t249078, 1.0); Value top3_105241 = element(t249078, 3.0); 
return listed({({ Value t249079 = add(get(box11_105177, NM(7), SITE(159121)), Value(mid6_105182)); add(t249079, Value((num(a2_105239) * num(get(q2_105178->v, NM(152), SITE(159122)))))); }), ({ Value t249080 = add(get(box11_105177, NM(7), SITE(159123)), Value(mid6_105182)); add(t249080, Value((num(b_105240) * num(get(q2_105178->v, NM(152), SITE(159124)))))); }), Value(({ Value t249082 = ({ Value t249081 = get(box11_105177, NM(8), SITE(159125)); add(t249081, get(q2_105178->v, NM(852), SITE(159126))); }); (num(t249082) - (num(top3_105241) * num(get(q2_105178->v, NM(152), SITE(159127))))); }))});
}
// constructor 150950
Value w17873(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t249909 = Value(array()); set(self, NM(117), t249909, SITE(159755)); t249909; });
(void)({ const double t249910 = 0.0; set(self, NM(457), Value(t249910), SITE(159756)); t249910; });
(void)({ const double t249911 = 0.0; set(self, NM(578), Value(t249911), SITE(159757)); t249911; });
(void)({ const double t249912 = 0.0; set(self, NM(1069), Value(t249912), SITE(159758)); t249912; });
(void)({ const double t249913 = 0.0; set(self, NM(502), Value(t249913), SITE(159759)); t249913; });
(void)({ const double t249914 = (1.0 + double(i32((chance() * 900000.0)) | i32(0.0))); set(self, NM(126), Value(t249914), SITE(159760)); t249914; });
return self;
}
// crossed 151269
Value w17902(const Call& c) { Globals& G = *now_; (void)c;     Value o_105830 = c[0]; Value u_105831 = c[1]; 
(void)({ const Value t250169[] = {o_105830, Value(G.STAND2_5032), Value((-3.0)), Value(8.0), TX(1396), TX(1396)}; call(G.pose3_5048, undefined, t250169, uint32_t(6)); });
(void)({ const Value t250170 = o_105830; const Value t250171 = Value(2.0); const Value t250172 = element(t250170, t250171); const Value t250173 = add(t250172, Value(({ double t250174 = (std::sin((num(u_105831) * 3.0)) * 2.0); (t250174 * G.D6_5009); }))); put(t250170, t250171, t250173); t250173; });
return undefined;
}
// stroll 151878
Value w17935(const Call& c) { (void)c;     Value by3_105958 = c[0]; 
return made(SHAPE(2450), {TX(501), by3_105958});
}
// function 152297
Value w17978(const Call& c) { (void)c;     Value s2_106175 = c[0]; 
(void)({ const bool t251396 = false; set(s2_106175, NM(310), Value(t251396), SITE(160767)); t251396; });
(void)({ const Value t251397 = TX(2774); set(s2_106175, NM(84), t251397, SITE(160768)); t251397; });
return undefined;
}
// function 152337
Value w17983(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t251407 = get(self, NM(2039), SITE(160776)); const Value t251409 = get(t251407, NM(3759), SITE(160777)); const double t251410 = (num(t251409) - 0.35); set(t251407, NM(3759), Value(t251410), SITE(160778)); t251410; });
(void)({ const Value t251411 = get(self, NM(2039), SITE(160779)); const Value t251413 = get(t251411, NM(3760), SITE(160780)); const double t251414 = (num(t251413) - 0.3); set(t251411, NM(3760), Value(t251414), SITE(160781)); t251414; });
return undefined;
}
// beam 152817
Value w18008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106413 = c[0]; Value v_106414 = c[1]; 
Value k_106415 = get(v_106414, NM(152), SITE(161578));
{ double i_106416 = 0.0;
for (; (i_106416 < 2.0); (i_106416 = (i_106416 + 1.0))) {
{
double m3_106417 = (truthy(i_106416) ? 0.0 : (-0.178)); bool on14_106418 = (less(get(self, NM(166), SITE(161579)), Value((m3_106417 - 0.02)), 3) && (({ Value t252291 = get(self, NM(166), SITE(161580)); (num(t252291) - ({ Value t252290 = get(get(self, NM(3447), SITE(161581)), NM(166), SITE(161582)); (num(t252290) - num(get(get(self, NM(3447), SITE(161583)), NM(394), SITE(161584)))); })); }) < m3_106417)); Value p_106419 = ({ const Value t252292 = v_106414; ({ const Value t252293[] = {Value(m3_106417)}; invoke(t252292, NM(477), SITE(161585), t252293, uint32_t(1)); }); }); double h4_106420 = Jmax(4.0, (0.1 * num(k_106415)));
(void)({ const Value t252294 = TX(2924); set(x_106413, NM(289), t252294, SITE(161586)); t252294; });
(void)({ const double t252295 = 1.0; set(x_106413, NM(290), Value(t252295), SITE(161587)); t252295; });
(void)({ const Value t252296 = x_106413; invoke(t252296, NM(119), SITE(161588), nullptr, uint32_t(0)); });
(void)({ const Value t252297 = x_106413; ({ const Value t252298[] = {p_106419, get(v_106414, NM(8), SITE(161589))}; invoke(t252297, NM(326), SITE(161590), t252298, uint32_t(2)); }); });
(void)({ const Value t252299 = x_106413; ({ const Value t252300[] = {p_106419, Value((num(get(v_106414, NM(8), SITE(161591))) - h4_106420))}; invoke(t252299, NM(276), SITE(161592), t252300, uint32_t(2)); }); });
(void)({ const Value t252301 = x_106413; invoke(t252301, NM(291), SITE(161593), nullptr, uint32_t(0)); });
(void)({ const Value t252302 = (on14_106418 ? TX(328) : TX(2620)); set(x_106413, NM(27), t252302, SITE(161594)); t252302; });
(void)({ const Value t252303 = x_106413; invoke(t252303, NM(119), SITE(161595), nullptr, uint32_t(0)); });
(void)({ const Value t252304 = x_106413; ({ const Value t252305[] = {p_106419, Value((num(get(v_106414, NM(8), SITE(161596))) - h4_106420)), Value(Jmax(1.1, (0.04 * num(k_106415)))), Value(0.0), Value(G.TAU63_5008)}; invoke(t252304, NM(275), SITE(161597), t252305, uint32_t(5)); }); });
(void)({ const Value t252306 = x_106413; invoke(t252306, NM(204), SITE(161598), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// ground 153973
Value w18076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_106976 = c[0]; Value L5_106977 = c[1]; Value k_106978 = c[2]; Value u_106979 = c[3]; 
Value m3_106980 = get(self, NM(302), SITE(163089)); Value C7_106981 = get(self, NM(186), SITE(163090)); Value v_106982 = get(self, NM(1110), SITE(163091)); double ca_106983 = std::cos(num(get(m3_106980, NM(60), SITE(163092)))); double sa_106984 = std::sin(num(get(m3_106980, NM(60), SITE(163093)))); double slip3_106985 = std::fabs(({ double t253902 = ((-num(get(m3_106980, NM(2862), SITE(163094)))) * sa_106984); (t253902 + (num(get(m3_106980, NM(3814), SITE(163095))) * ca_106983)); })); Value hot3_106986 = (equal(k_106978, TX(5319)) ? ({ const Value t253903[] = {Value((num(v_106982) / 14.0))}; call(G.clamp20_5086, undefined, t253903, uint32_t(1)); }) : ({ const Value t253904[] = {Value((slip3_106985 / 6.0))}; call(G.clamp20_5086, undefined, t253904, uint32_t(1)); }));
if (less(hot3_106986, Value(0.06), 1)) {
{
{ Value i_106987 = ({ const Value t253906 = L5_106977; ({ const Value t253907[] = {Value(3.0), Value((55.0 * num(hot3_106986))), dt_106976}; invoke(t253906, NM(669), SITE(163096), t253907, uint32_t(3)); }); });
for (; truthy(({ const double t253908 = num(i_106987); i_106987 = Value((t253908 - 1.0)); t253908; })); ) {
(void)({ const Value t253909 = L5_106977; ({ const Value t253910[] = {Value(0.0), ({ Value t253911 = get(m3_106980, NM(7), SITE(163097)); add(t253911, Value((num((truthy(double(i32(num(i_106987)) & i32(1.0))) ? get(C7_106981, NM(149), SITE(163098)) : get(C7_106981, NM(148), SITE(163099)))) * ca_106983))); }), Value(0.06), Value((num(get(m3_106980, NM(2862), SITE(163100))) * 0.35)), Value(0.4), Value((1.0 + (1.3 * num(({ const Value t253912[] = {({ double t253913 = (num(u_106979) * 50.0); add(Value(t253913), i_106987); })}; call(G.rand_5092, undefined, t253912, uint32_t(1)); }))))), Value((0.6 + (0.6 * num(hot3_106986))))}; invoke(t253909, NM(1018), SITE(163101), t253910, uint32_t(7)); }); });
} }
}
}
for (Walk t253914(({ const Value t253916 = listed({get(C7_106981, NM(149), SITE(163102)), get(C7_106981, NM(148), SITE(163103))}); invoke(t253916, NM(71), SITE(163104), nullptr, uint32_t(0)); })); t253914.next();) { const Value t253915 = listOf(t253914.now()); Value j_106988 = element(t253915, 0.0); Value d_106989 = element(t253915, 1.0);
for (Walk t253917(listed({Value((-1.0)), Value(1.0)})); t253917.next();) { Value s2_106990 = t253917.now();
{
double o_106991 = ((num(s2_106990) * num(get(C7_106981, NM(4), SITE(163105)))) * 0.42); double X_106992 = (num(({ Value t253918 = get(m3_106980, NM(7), SITE(163106)); add(t253918, Value((num(d_106989) * ca_106983))); })) - (o_106991 * sa_106984)); Value Z7_106993 = add(({ Value t253919 = get(m3_106980, NM(493), SITE(163107)); add(t253919, Value((num(d_106989) * sa_106984))); }), Value((o_106991 * ca_106983))); double n3_106994 = ({ double t253920 = (num(j_106988) * 2.0); (t253920 + (less(s2_106990, Value(0.0), 1) ? 1.0 : 0.0)); }); Value was_106995 = element(({ const Value t253922 = self; Value t253921 = get(t253922, NM(1286), SITE(163108)); if (!truthy(t253921)) { t253921 = Value(array()); set(t253922, NM(1286), t253921, SITE(163109)); } t253921; }), n3_106994); Value on14_106996 = ({ const bool t253925 = less(hot3_106986, Value(0.1), 1); t253925 ? Value(t253925) : ({ const Value t253924 = ({ const bool t253923 = equal(k_106978, TX(11930)); !t253923 ? Value(t253923) : j_106988; }); !truthy(t253924) ? t253924 : Value(less(s2_106990, Value(0.0), 1)); }); });
if (truthy(({ const Value t253928 = ({ const Value t253926 = on14_106996; !truthy(t253926) ? t253926 : was_106995; }); !truthy(t253928) ? t253928 : Value((({ double t253927 = (X_106992 - num(element(was_106995, 0.0))); Jhypot(t253927, (num(Z7_106993) - num(element(was_106995, 1.0)))); }) > 0.22)); }))) {
{
if (less(lengthOf(get(self, NM(3811), SITE(163110)), SITE(163111)), Value(700.0), 0)) {
(void)({ const Value t253929 = get(self, NM(3811), SITE(163112)); ({ const Value t253930[] = {listed({element(was_106995, 0.0), element(was_106995, 1.0), Value(X_106992), Z7_106993, Value((equal(k_106978, TX(11930)) ? 0.7 : (0.35 + (0.5 * num(hot3_106986))))), Value((equal(k_106978, TX(11930)) ? 2.0 : 0.0))})}; invoke(t253929, NM(2), SITE(163113), t253930, uint32_t(1)); }); });
}
(void)({ Value t253932 = get(self, NM(1286), SITE(163114)); ({ const Value t253931 = listed({Value(X_106992), Z7_106993}); put(t253932, Value(n3_106994), t253931); t253931; }); });
}
} else {
if ((!truthy(on14_106996) || !truthy(was_106995))) {
(void)({ Value t253934 = get(self, NM(1286), SITE(163115)); ({ const Value t253933 = listed({Value(X_106992), Z7_106993}); put(t253934, Value(n3_106994), t253933); t253933; }); });
}
}
}
}
}
if (truthy(({ const Value t253935 = get(self, NM(3817), SITE(163116)); !truthy(t253935) ? t253935 : Value(less(v_106982, Value(3.0), 1)); }))) {
{ Value i_106997 = ({ const Value t253937 = L5_106977; ({ const Value t253938[] = {Value(1.0), Value((80.0 * num(({ const Value t253939[] = {Value((num(v_106982) / 20.0))}; call(G.clamp20_5086, undefined, t253939, uint32_t(1)); })))), dt_106976}; invoke(t253937, NM(669), SITE(163117), t253938, uint32_t(3)); }); });
for (; truthy(({ const double t253940 = num(i_106997); i_106997 = Value((t253940 - 1.0)); t253940; })); ) {
(void)({ const Value t253941 = L5_106977; ({ const Value t253942[] = {element(get(self, NM(1439), SITE(163118)), 0.0), Value((0.3 + (0.4 * num(({ const Value t253943[] = {({ double t253944 = (num(u_106979) * 60.0); add(Value(t253944), i_106997); })}; call(G.rand_5092, undefined, t253943, uint32_t(1)); }))))), Value(({ Value t253946 = get(m3_106980, NM(2862), SITE(163119)); (num(t253946) * (0.5 + (0.4 * num(({ const Value t253945[] = {add(u_106979, i_106997)}; call(G.rand_5092, undefined, t253945, uint32_t(1)); }))))); })), Value((3.0 * num(({ const Value t253947[] = {({ double t253948 = (num(u_106979) * 20.0); add(Value(t253948), i_106997); })}; call(G.rand_5092, undefined, t253947, uint32_t(1)); })))), Value((0.2 + (0.35 * num(({ const Value t253949[] = {i_106997}; call(G.rand_5092, undefined, t253949, uint32_t(1)); })))))}; invoke(t253941, NM(3452), SITE(163120), t253942, uint32_t(5)); }); });
} }
}
if (equal(k_106978, TX(1563))) {
{ Value i_106998 = ({ const Value t253951 = L5_106977; ({ const Value t253952[] = {Value(0.0), Value((34.0 * std::exp(((-num(u_106979)) * 0.32)))), dt_106976}; invoke(t253951, NM(669), SITE(163121), t253952, uint32_t(3)); }); });
for (; truthy(({ const double t253953 = num(i_106998); i_106998 = Value((t253953 - 1.0)); t253953; })); ) {
(void)({ const Value t253954 = L5_106977; ({ const Value t253955[] = {Value((less(({ const Value t253956[] = {({ double t253957 = (num(u_106979) * 70.0); add(Value(t253957), i_106998); })}; call(G.rand_5092, undefined, t253956, uint32_t(1)); }), Value(0.7), 0) ? 3.0 : 1.0)), ({ Value t253958 = get(m3_106980, NM(7), SITE(163122)); add(t253958, get(C7_106981, NM(2133), SITE(163123))); }), Value((num(get(C7_106981, NM(140), SITE(163124))) * 0.5)), Value((num(v_106982) * 0.8)), Value(1.2), Value(1.8), Value(1.1)}; invoke(t253954, NM(1018), SITE(163125), t253955, uint32_t(7)); }); });
} }
}
if ((equal(k_106978, TX(14070)) || equal(k_106978, TX(11930)))) {
{ Value i_106999 = ({ const Value t253960 = L5_106977; ({ const Value t253961[] = {Value(1.0), Value((num(({ const Value t253962[] = {Value((num(v_106982) / 20.0))}; call(G.clamp20_5086, undefined, t253962, uint32_t(1)); })) * 70.0)), dt_106976}; invoke(t253960, NM(669), SITE(163126), t253961, uint32_t(3)); }); });
for (; truthy(({ const double t253963 = num(i_106999); i_106999 = Value((t253963 - 1.0)); t253963; })); ) {
(void)({ const Value t253964 = L5_106977; ({ const Value t253965[] = {({ Value t253966 = get(m3_106980, NM(7), SITE(163127)); add(t253966, (equal(k_106978, TX(11930)) ? get(C7_106981, NM(148), SITE(163128)) : Value(0.0))); }), Value(0.03), Value((num(v_106982) * (0.5 + (0.4 * num(({ const Value t253967[] = {({ double t253968 = (num(u_106979) * 40.0); add(Value(t253968), i_106999); })}; call(G.rand_5092, undefined, t253967, uint32_t(1)); })))))), Value((3.0 * num(({ const Value t253969[] = {({ double t253970 = (num(u_106979) * 17.0); add(Value(t253970), i_106999); })}; call(G.rand_5092, undefined, t253969, uint32_t(1)); })))), Value((0.2 + (0.3 * num(({ const Value t253971[] = {i_106999}; call(G.rand_5092, undefined, t253971, uint32_t(1)); })))))}; invoke(t253964, NM(3452), SITE(163129), t253965, uint32_t(5)); }); });
} }
}
return undefined;
}
// skip 154789
Value w18152(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t255101 = get(self, NM(2201), SITE(164211)); invoke(t255101, NM(1757), SITE(164212), nullptr, uint32_t(0)); });
return undefined;
}
// waits 154799
Value w18155(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t255106; t255106 = ({ const Value t255107 = get(self, NM(3843), SITE(164217)); if (t255107.none()) goto L255105; get(t255107, NM(2591), SITE(164218)); }); L255105: t255106; }))) {
return made(SHAPE(2485), {get(get(self, NM(3843), SITE(164219)), NM(2591), SITE(164220))});
}
return ((!truthy(get(self, NM(1849), SITE(164224))) || !truthy(get(self, NM(2385), SITE(164225)))) ? null : (truthy(get(self, NM(1595), SITE(164223))) ? ({ const Value t255108 = get(self, NM(1595), SITE(164221)); invoke(t255108, NM(1713), SITE(164222), nullptr, uint32_t(0)); }) : made(SHAPE(2382), {G.START_252})));
}
// ahead 154810
Value w18157(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ve_107487 = c[0]; Value FIN_107488 = c[1]; Value end2_107489 = c[2]; 
(void)({ const bool t255115 = !!truthy(ve_107487); set(self, NM(2385), Value(t255115), SITE(164231)); t255115; });
if ((!truthy(get(self, NM(1849), SITE(164232))) || !truthy(ve_107487))) {
{
if (truthy(({ const Value t255119 = get(self, NM(1595), SITE(164233)); !truthy(t255119) ? t255119 : Value(!truthy(({ const Value t255118 = ve_107487; !truthy(t255118) ? t255118 : ({ const Value t255116 = get(self, NM(1595), SITE(164234)); ({ const Value t255117[] = {Value((1.0 / 60.0))}; invoke(t255116, NM(723), SITE(164235), t255117, uint32_t(1)); }); }); }))); }))) {
(void)({ const Value t255120 = self; invoke(t255120, NM(2579), SITE(164236), nullptr, uint32_t(0)); });
}
return null;
}
}
if (!truthy(get(self, NM(1595), SITE(164237)))) {
{
if (!truthy(get(self, NM(2953), SITE(164238)))) {
(void)({ const Value t255131 = ({ const Value t255129 = ({ const Value t255121 = global(NM(3238), SITE(164239)); ({ const Value t255122[] = {listed({({ const Value t255123 = global(NM(3238), SITE(164240)); ({ const Value t255124[] = {G.ride_exports_4803}; invoke(t255123, NM(3239), SITE(164241), t255124, uint32_t(1)); }); }), ({ const Value t255125 = global(NM(3238), SITE(164242)); ({ const Value t255126[] = {G.meet_exports_4539}; invoke(t255125, NM(3239), SITE(164243), t255126, uint32_t(1)); }); }), ({ const Value t255127 = global(NM(3238), SITE(164244)); ({ const Value t255128[] = {G.crash_exports_4996}; invoke(t255127, NM(3239), SITE(164245), t255128, uint32_t(1)); }); })})}; invoke(t255121, NM(292), SITE(164246), t255122, uint32_t(1)); }); }); ({ const Value t255130[] = {Value(function(w18158, "", 1, {self}, 2)), Value(function(w18159, "", 1, {self}, 2))}; invoke(t255129, NM(1332), SITE(164247), t255130, uint32_t(2)); }); }); set(self, NM(2953), t255131, SITE(164248)); t255131; });
}
return null;
}
}
Value R6_107490 = get(self, NM(329), SITE(164249)); double s2_107491 = (Jround((num(get(ve_107487, NM(103), SITE(164250))) / 100.0)) * 100.0);
if (((((({ Value t255132 = get(R6_107490, NM(481), SITE(164251)); !equal(t255132, get(ve_107487, NM(446), SITE(164252))); }) || !equal(get(R6_107490, NM(103), SITE(164253)), Value(s2_107491))) || !equal(get(R6_107490, NM(1751), SITE(164254)), FIN_107488)) || !equal(get(R6_107490, NM(101), SITE(164255)), end2_107489)) || ({ Value t255133 = get(R6_107490, NM(425), SITE(164256)); !equal(t255133, get(ve_107487, NM(425), SITE(164257))); }))) {
{
(void)({ const Value t255134 = global(NM(50), SITE(164258)); ({ const Value t255135[] = {R6_107490, made(SHAPE(2497), {get(ve_107487, NM(446), SITE(164259)), Value(s2_107491), FIN_107488, end2_107489, get(ve_107487, NM(425), SITE(164260))})}; invoke(t255134, NM(55), SITE(164261), t255135, uint32_t(2)); }); });
Value w_107496 = ({ const Value t255139 = ({ const Value t255136 = self; ({ const Value t255137[] = {get(ve_107487, NM(446), SITE(164262)), made(SHAPE(2498), {Value(s2_107491), FIN_107488, end2_107489, ({ const Value t255138 = get(ve_107487, NM(425), SITE(164263)); truthy(t255138) ? t255138 : TX(2); })})}; invoke(t255136, NM(482), SITE(164264), t255137, uint32_t(2)); }); }); set(R6_107490, NM(500), t255139, SITE(164265)); t255139; });
(void)({ const Value t255140 = Value(function(w18160, "", 1, {ve_107487}, 2)); set(w_107496, NM(756), t255140, SITE(164266)); t255140; });
}
}
return get(self, NM(1595), SITE(164267));
}
// map 154911
Value w18169(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value roof6_107563 = c.fn->held_()[0]; const bool over25_107559 = truthy(c.fn->held_()[1]); const double mapH_107560 = num(c.fn->held_()[2]); const Value h4_107551 = c.fn->held_()[3]; const double crown3_107564 = num(c.fn->held_()[4]); const Value menu_107561 = c.fn->held_()[5]; const Value wide4_107557 = c.fn->held_()[6]; const Value t_107546 = c.fn->held_()[7]; const Value x_107549 = c.fn->held_()[8]; const Value w_107550 = c.fn->held_()[9]; const Value f3_107556 = c.fn->held_()[10]; const Value rival_107547 = c.fn->held_()[11]; const Value end2_107554 = c.fn->held_()[12]; const Value FIN_107553 = c.fn->held_()[13]; const Value side8_107565 = c.fn->held_()[14];   
Value B14_107603 = get(get(global(NM(5), SITE(164821)), NM(6), SITE(164822)), NM(18), SITE(164823)); Value tight2_107604 = ({ const Value t255644 = ({ const Value t255643 = ({ const Value t255642 = ({ const Value t255638 = roof6_107563; truthy(t255638) ? t255638 : Value(((over25_107559 && (mapH_107560 > 0.0)) && equal(({ Value t255635; t255635 = get(({ const Value t255636 = self; const Value t255637 = get(t255636, NM(3849), SITE(164824)); if (t255637.none()) goto L255634; call(t255637, t255636, nullptr, uint32_t(0)); }), NM(1456), SITE(164825)); L255634: t255635; }), Value(1.0)))); }); !truthy(t255642) ? t255642 : Value(!!truthy(({ Value t255640; t255640 = ({ const Value t255641 = get(self, NM(1595), SITE(164826)); if (t255641.none()) goto L255639; get(t255641, NM(2629), SITE(164827)); }); L255639: t255640; }))); }); !truthy(t255643) ? t255643 : Value(((num(get(get(self, NM(1595), SITE(164828)), NM(579), SITE(164829))) * num(h4_107551)) < ((crown3_107564 + mapH_107560) + 40.0))); }); set(self, NM(2696), t255644, SITE(164830)); t255644; });
if (!equal(({ const Value t255645 = B14_107603; ({ const Value t255646[] = {TX(4803)}; invoke(t255645, NM(2081), SITE(164831), t255646, uint32_t(1)); }); }), tight2_107604)) {
(void)({ const Value t255647 = B14_107603; ({ const Value t255648[] = {TX(4803), tight2_107604}; invoke(t255647, NM(19), SITE(164832), t255648, uint32_t(2)); }); });
}
if (truthy(({ const Value t255663 = roof6_107563; !truthy(t255663) ? t255663 : ({ const Value t255662 = ({ const Value t255653 = ({ const Value t255649 = B14_107603; ({ const Value t255650[] = {TX(5352)}; invoke(t255649, NM(2081), SITE(164833), t255650, uint32_t(1)); }); }); truthy(t255653) ? t255653 : ({ const Value t255651 = B14_107603; ({ const Value t255652[] = {TX(14087)}; invoke(t255651, NM(2081), SITE(164834), t255652, uint32_t(1)); }); }); }); truthy(t255662) ? t255662 : ({ const bool t255661 = !truthy(({ const Value t255654 = B14_107603; ({ const Value t255655[] = {TX(5194)}; invoke(t255654, NM(2081), SITE(164835), t255655, uint32_t(1)); }); })); !t255661 ? Value(t255661) : ({ const bool t255660 = !truthy(({ const Value t255656 = B14_107603; ({ const Value t255657[] = {TX(5048)}; invoke(t255656, NM(2081), SITE(164836), t255657, uint32_t(1)); }); })); t255660 ? Value(t255660) : ({ const Value t255658 = B14_107603; ({ const Value t255659[] = {TX(5047)}; invoke(t255658, NM(2081), SITE(164837), t255659, uint32_t(1)); }); }); }); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t255670 = ({ const bool t255665 = !truthy(menu_107561); !t255665 ? Value(t255665) : ({ const Value t255664[] = {TX(3296)}; call(G.shows_81, undefined, t255664, uint32_t(1)); }); }); !truthy(t255670) ? t255670 : Value(!truthy(({ const Value t255669 = ({ const bool t255668 = (!truthy(wide4_107557) && !less(get(t_107546, NM(1912), SITE(164838)), Value(0.0), 1)); !t255668 ? Value(t255668) : ({ const Value t255666 = get(get(global(NM(5), SITE(164839)), NM(6), SITE(164840)), NM(18), SITE(164841)); ({ const Value t255667[] = {TX(5115)}; invoke(t255666, NM(2081), SITE(164842), t255667, uint32_t(1)); }); }); }); !truthy(t255669) ? t255669 : call(G.speaks_5108, undefined, nullptr, uint32_t(0)); }))); }))) {
{
(void)({ const Value t255671 = x_107549; invoke(t255671, NM(35), SITE(164843), nullptr, uint32_t(0)); });
double l_107606 = (truthy(wide4_107557) ? (num(w_107550) * 0.15) : (truthy(tight2_107604) ? 190.0 : ({ double t255672 = (num(get(f3_107556, NM(117), SITE(164844))) - 6.0); (t255672 + (truthy(roof6_107563) ? 42.0 : 0.0)); }))); double r4_107607 = (truthy(wide4_107557) ? ({ double t255676 = (num(w_107550) * 0.215); Jmax(t255676, num(add(({ double t255675 = (num(w_107550) - num(get(f3_107556, NM(359), SITE(164845)))); add(Value(t255675), ({ const Value t255673 = self; ({ const Value t255674[] = {x_107549, rival_107547}; invoke(t255673, NM(2237), SITE(164846), t255674, uint32_t(2)); }); })); }), Value(14.0)))); }) : ({ double t255677 = (num(get(f3_107556, NM(61), SITE(164847))) - 6.0); (t255677 + (truthy(roof6_107563) ? 42.0 : 0.0)); }));
(void)({ const Value t255678 = x_107549; ({ const Value t255679[] = {Value(l_107606), Value((crown3_107564 + (over25_107559 ? 4.0 : 0.0)))}; invoke(t255678, NM(187), SITE(164848), t255679, uint32_t(2)); }); });
if (truthy(tight2_107604)) {
{
(void)({ const Value t255680 = TX(14088); set(x_107549, NM(27), t255680, SITE(164849)); t255680; });
(void)({ const Value t255681 = x_107549; invoke(t255681, NM(119), SITE(164850), nullptr, uint32_t(0)); });
(void)({ const Value t255682 = x_107549; ({ const Value t255683[] = {Value((-2.0)), Value((-3.0)), Value((((num(w_107550) - l_107606) - r4_107607) + 4.0)), Value(36.0), Value(7.0)}; invoke(t255682, NM(1626), SITE(164851), t255683, uint32_t(5)); }); });
(void)({ const Value t255684 = x_107549; invoke(t255684, NM(204), SITE(164852), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t255685 = self; ({ const Value t255686[] = {x_107549, Value(((num(w_107550) - l_107606) - r4_107607)), Value((truthy(wide4_107557) ? 42.0 : mapH_107560)), end2_107554, FIN_107553, t_107546, rival_107547, ({ const Value t255687 = wide4_107557; truthy(t255687) ? t255687 : Value(over25_107559); }), tight2_107604}; invoke(t255685, NM(16), SITE(164853), t255686, uint32_t(9)); }); });
(void)({ const Value t255688 = x_107549; invoke(t255688, NM(40), SITE(164854), nullptr, uint32_t(0)); });
}
}
double down5_107605 = (less(w_107550, Value(700.0), 0) ? 8.0 : 22.0);
(void)({ Value t255704 = G.HUD_71; ({ const double t255703 = (truthy(({ const Value t255702 = ({ const Value t255697 = ({ const Value t255696 = ({ const Value t255695 = wide4_107557; !truthy(t255695) ? t255695 : Value(!truthy(get(f3_107556, NM(260), SITE(164862)))); }); !truthy(t255696) ? t255696 : Value(!!truthy(get(self, NM(1849), SITE(164863)))); }); !truthy(t255697) ? t255697 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); }); !truthy(t255702) ? t255702 : Value(equal(({ Value t255699; t255699 = get(({ const Value t255700 = self; const Value t255701 = get(t255700, NM(3849), SITE(164864)); if (t255701.none()) goto L255698; call(t255701, t255700, nullptr, uint32_t(0)); }), NM(1456), SITE(164865)); L255698: t255699; }), Value(0.0))); })) ? Jround(({ double t255694 = (num(w_107550) * (truthy(({ const Value t255692 = get(get(global(NM(5), SITE(164857)), NM(6), SITE(164858)), NM(18), SITE(164859)); ({ const Value t255693[] = {TX(5117)}; invoke(t255692, NM(2081), SITE(164860), t255693, uint32_t(1)); }); })) ? (less(w_107550, Value(700.0), 0) ? 0.318 : 0.352) : (truthy(({ const bool t255691 = less(w_107550, Value(700.0), 0); !t255691 ? Value(t255691) : ({ const Value t255689 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t255690[] = {get(self, NM(495), SITE(164855))}; invoke(t255689, NM(443), SITE(164856), t255690, uint32_t(1)); }); }); })) ? 0.47 : 0.386))); (t255694 - num(get(f3_107556, NM(3852), SITE(164861)))); })) : 0.0); set(t255704, NM(452), Value(t255703), SITE(164866)); t255703; }); });
(void)({ Value t255710 = G.HUD_71; ({ const Value t255709 = ({ const bool t255708 = less(get(G.HUD_71, NM(452), SITE(164867)), Value(0.0), 1); t255708 ? Value(t255708) : ({ const Value t255707 = ({ const Value t255706 = ({ const Value t255705 = wide4_107557; !truthy(t255705) ? t255705 : Value(!truthy(get(f3_107556, NM(260), SITE(164868)))); }); !truthy(t255706) ? t255706 : Value(!truthy(get(self, NM(1849), SITE(164869)))); }); !truthy(t255707) ? t255707 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); }); }); set(t255710, NM(2453), t255709, SITE(164870)); t255709; }); });
(void)({ Value t255712 = G.HUD_71; ({ const Value t255711 = get(G.HUD_71, NM(452), SITE(164871)); set(t255712, NM(673), t255711, SITE(164872)); t255711; }); });
if (truthy(({ const Value t255714 = ({ const Value t255713 = get(G.HUD_71, NM(2453), SITE(164873)); !truthy(t255713) ? t255713 : Value(less(get(G.HUD_71, NM(551), SITE(164874)), Value(3.0), 0)); }); !truthy(t255714) ? t255714 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); }))) {
{
Value q2_107608 = listed({listed({TX(5450), get(t_107546, NM(2000), SITE(164875))}), listed({TX(5451), get(t_107546, NM(2007), SITE(164876))})}); double y_107609 = ({ double t255715 = (num(h4_107551) - num(get(f3_107556, NM(3853), SITE(164877)))); (t255715 - (truthy(side8_107565) ? (down5_107605 + 62.0) : 34.0)); }); Value l_107610 = (truthy(side8_107565) ? Value(({ double t255716 = (num(w_107550) - num(get(f3_107556, NM(61), SITE(164878)))); (t255716 - G.BIG_65); })) : get(f3_107556, NM(117), SITE(164879)));
(void)({ const Value t255717 = x_107549; invoke(t255717, NM(35), SITE(164880), nullptr, uint32_t(0)); });
(void)({ const Value t255718 = TX(2070); set(x_107549, NM(37), t255718, SITE(164881)); t255718; });
(void)({ const double t255719 = 4.0; set(x_107549, NM(25), Value(t255719), SITE(164882)); t255719; });
for (Walk t255720(({ const Value t255723 = q2_107608; invoke(t255723, NM(71), SITE(164883), nullptr, uint32_t(0)); })); t255720.next();) { const Value t255721 = listOf(t255720.now()); Value i_107611 = element(t255721, 0.0); const Value t255722 = listOf(element(t255721, 1.0)); Value n3_107612 = element(t255722, 0.0); Value v_107613 = element(t255722, 1.0);
if (less(v_107613, Value(99.5), 0)) {
(void)({ const Value t255724 = self; ({ const Value t255725[] = {x_107549, n3_107612, ({ Value t255726 = add(l_107610, Value(2.0)); add(t255726, Value((num(i_107611) * 36.0))); }), Value(y_107609), Value(28.0), v_107613}; invoke(t255724, NM(504), SITE(164884), t255725, uint32_t(6)); }); });
}
}
(void)({ const Value t255727 = x_107549; invoke(t255727, NM(40), SITE(164885), nullptr, uint32_t(0)); });
}
}
{
Value hid_107614 = ({ const Value t255735 = ({ const Value t255728 = get(get(global(NM(5), SITE(164886)), NM(6), SITE(164887)), NM(18), SITE(164888)); ({ const Value t255729[] = {TX(5115)}; invoke(t255728, NM(2081), SITE(164889), t255729, uint32_t(1)); }); }); !truthy(t255735) ? t255735 : Value(!!truthy(({ Value t255731; t255731 = ({ const Value t255732 = get(self, NM(1595), SITE(164890)); if (t255732.none()) goto L255730; ({ const Value t255733[] = {get(f3_107556, NM(117), SITE(164891)), Value(((num(h4_107551) - num(get(f3_107556, NM(3853), SITE(164892)))) - 2.0)), Value((num(({ Value t255734 = get(f3_107556, NM(117), SITE(164893)); add(t255734, Value(G.BIG_65)); })) - 4.0)), Value(((num(h4_107551) - num(get(f3_107556, NM(3853), SITE(164894)))) + 30.0))}; invoke(t255732, NM(176), SITE(164895), t255733, uint32_t(4)); }); }); L255730: t255731; }))); });
if (truthy(({ const Value t255737 = ({ const Value t255736 = wide4_107557; !truthy(t255736) ? t255736 : Value(less(get(G.HUD_71, NM(551), SITE(164896)), Value(3.0), 0)); }); !truthy(t255737) ? t255737 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); }))) {
{
Value own9_107615 = ({ const Value t255740 = hid_107614; !truthy(t255740) ? t255740 : ({ const Value t255738 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t255739[] = {get(self, NM(495), SITE(164897))}; invoke(t255738, NM(443), SITE(164898), t255739, uint32_t(1)); }); }); }); Value l_107616 = (truthy(hid_107614) ? add(({ const Value t255741 = get(self, NM(1595), SITE(164899)); ({ const Value t255742[] = {get(f3_107556, NM(117), SITE(164900)), Value(((num(h4_107551) - num(get(f3_107556, NM(3853), SITE(164901)))) - 40.0)), Value((num(w_107550) - num(get(f3_107556, NM(61), SITE(164902))))), Value(((num(h4_107551) - num(get(f3_107556, NM(3853), SITE(164903)))) - 2.0))}; invoke(t255741, NM(735), SITE(164904), t255742, uint32_t(4)); }); }), Value(10.0)) : (truthy(side8_107565) ? Value(({ double t255743 = (num(w_107550) - num(get(f3_107556, NM(61), SITE(164905)))); (t255743 - G.BIG_65); })) : get(f3_107556, NM(117), SITE(164906)))); double y_107617 = ({ double t255744 = (num(h4_107551) - num(get(f3_107556, NM(3853), SITE(164907)))); (t255744 + (truthy(hid_107614) ? (-8.0) : (truthy(side8_107565) ? (-down5_107605) : 28.0))); });
(void)({ const double t255751 = ({ double t255750 = ((num(h4_107551) - num(get(f3_107556, NM(3853), SITE(164908)))) - y_107617); (t255750 + (truthy(({ const Value t255749 = get(G.HUD_71, NM(2453), SITE(164916)); !truthy(t255749) ? t255749 : Value((less(get(t_107546, NM(2000), SITE(164917)), Value(99.5), 0) || less(get(t_107546, NM(2007), SITE(164918)), Value(99.5), 0))); })) ? 94.0 : (truthy(({ const Value t255748 = ({ const bool t255745 = !truthy(get(G.HUD_71, NM(551), SITE(164911))); !t255745 ? Value(t255745) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); !truthy(t255748) ? t255748 : Value(!truthy(({ const Value t255746 = get(get(global(NM(5), SITE(164912)), NM(6), SITE(164913)), NM(18), SITE(164914)); ({ const Value t255747[] = {TX(5115)}; invoke(t255746, NM(2081), SITE(164915), t255747, uint32_t(1)); }); }))); })) ? ((less(get(t_107546, NM(2000), SITE(164909)), Value(99.5), 0) || less(get(t_107546, NM(2007), SITE(164910)), Value(99.5), 0)) ? 122.0 : 80.0) : (truthy(side8_107565) ? 38.0 : 34.0)))); }); set(self, NM(226), Value(t255751), SITE(164919)); t255751; });
if (!truthy(own9_107615)) {
(void)({ double t255755 = Jround(({ double t255753 = std::fabs(num(({ const Value t255752 = get(t_107546, NM(1991), SITE(164920)); truthy(t255752) ? t255752 : Value(0.0); }))); (t255753 * num(get(G.U_21, NM(152), SITE(164921)))); })); Value t255756 = get(G.U_21, NM(126), SITE(164922)); f6(x_107549, t_107546, t255755, t255756, l_107616, y_107617, Value((less(get(t_107546, NM(2619), SITE(164923)), Value(0.0), 1) && ({ Value t255754 = get(t_107546, NM(0), SITE(164924)); less(t255754, Value((num(get(t_107546, NM(2619), SITE(164925))) * 0.985)), 1); }))), MISSING); });
}
if (truthy(get(self, NM(1137), SITE(164926)))) {
{
Value M7_107618 = ({ const Value t255760 = ({ const Value t255757[] = {get(self, NM(1137), SITE(164927)), t_107546, ({ const Value t255759 = self; Value t255758 = get(t255759, NM(780), SITE(164928)); if (!truthy(t255758)) { t255758 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t255759, NM(780), t255758, SITE(164929)); } t255758; })}; call(G.raced_94, undefined, t255757, uint32_t(3)); }); ({ const Value t255761[] = {Value(function(w18170, "", 3, {}, 2))}; invoke(t255760, NM(70), SITE(164930), t255761, uint32_t(1)); }); }); Value fuel2_107619 = (truthy(({ const Value t255768 = side8_107565; !truthy(t255768) ? t255768 : Value(equal(({ Value t255764; t255764 = ({ const Value t255767 = ({ const Value t255765 = M7_107618; ({ const Value t255766[] = {Value((-1.0))}; invoke(t255765, NM(81), SITE(164932), t255766, uint32_t(1)); }); }); if (t255767.none()) goto L255763; element(t255767, 0.0); }); L255763: t255764; }), TX(5196))); })) ? ({ const Value t255762 = M7_107618; invoke(t255762, NM(79), SITE(164931), nullptr, uint32_t(0)); }) : null); double cw_107620 = 56.0; double e_107621 = (num(w_107550) - num(get(f3_107556, NM(61), SITE(164933)))); Value l0_107622 = (truthy(side8_107565) ? Value((num(w_107550) * 0.614)) : (truthy(own9_107615) ? add(({ const Value t255769 = get(self, NM(1595), SITE(164934)); ({ const Value t255770[] = {get(f3_107556, NM(117), SITE(164935)), Value((y_107617 - 30.0)), Value(e_107621), Value((y_107617 + 2.0))}; invoke(t255769, NM(735), SITE(164936), t255770, uint32_t(4)); }); }), Value(8.0)) : add(add(l_107616, Value(G.BIG_65)), Value(10.0))));
while (truthy(({ const Value t255771 = lengthOf(M7_107618, SITE(164937)); !truthy(t255771) ? t255771 : Value(less(Value(((e_107621 + 10.0) - (num(lengthOf(M7_107618, SITE(164938))) * cw_107620))), l0_107622, 0)); }))) {
(void)({ const Value t255772 = M7_107618; ({ const Value t255773[] = {Value(((less(lengthOf(M7_107618, SITE(164941)), Value(1.0), 1) && equal(element(({ const Value t255774 = M7_107618; ({ const Value t255775[] = {Value((-1.0))}; invoke(t255774, NM(81), SITE(164942), t255775, uint32_t(1)); }); }), 0.0), TX(5196))) ? (num(lengthOf(M7_107618, SITE(164939))) - 2.0) : (num(lengthOf(M7_107618, SITE(164940))) - 1.0))), Value(1.0)}; invoke(t255772, NM(526), SITE(164943), t255773, uint32_t(2)); }); });
}
if (truthy(({ const Value t255776 = lengthOf(M7_107618, SITE(164944)); truthy(t255776) ? t255776 : fuel2_107619; }))) {
{
(void)({ const Value t255777 = x_107549; invoke(t255777, NM(35), SITE(164945), nullptr, uint32_t(0)); });
(void)({ const Value t255778 = TX(2070); set(x_107549, NM(37), t255778, SITE(164946)); t255778; });
(void)({ const double t255779 = 5.0; set(x_107549, NM(25), Value(t255779), SITE(164947)); t255779; });
(void)({ const Value t255780 = M7_107618; ({ const Value t255781[] = {Value(function(w18171, "", 2, {x_107549, Value(e_107621), M7_107618, Value(cw_107620), side8_107565, h4_107551, f3_107556, Value(y_107617), own9_107615, self}, 2))}; invoke(t255780, NM(21), SITE(164948), t255781, uint32_t(1)); }); });
if (truthy(({ const Value t255783 = fuel2_107619; !truthy(t255783) ? t255783 : Value(({ double t255782 = (num(l_107616) - 58.0); (t255782 > (num(l0_107622) - 12.0)); })); }))) {
(void)({ const Value t255784[] = {x_107549, fuel2_107619, Value((num(l_107616) - 58.0)), Value(y_107617), Value(17.5), get(G.C_30, NM(211), SITE(164949))}; call(G.figure_105, undefined, t255784, uint32_t(6)); });
}
(void)({ const Value t255785 = x_107549; invoke(t255785, NM(40), SITE(164950), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
return undefined;
}
// show4 155811
Value w18252(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value side8_107904 = c.fn->held_()[0]; const Value at19_107903 = c.fn->held_()[1]; const Value beside8_107905 = c.fn->held_()[2];  Value d_107913 = c[0]; 
if (truthy(element(side8_107904, d_107913))) {
return undefined;
}
Value c2_107914 = ({ const Value t256610 = global(NM(5), SITE(165750)); ({ const Value t256611[] = {TX(19)}; invoke(t256610, NM(41), SITE(165751), t256611, uint32_t(1)); }); });
(void)({ Value t256613 = get(c2_107914, NM(22), SITE(165752)); ({ const Value t256612 = add(Value((num(d_107913) * 108.0)), TX(5111)); set(t256613, NM(12), t256612, SITE(165753)); t256612; }); });
(void)({ const Value t256614 = call(at19_107903, undefined, nullptr, uint32_t(0)); ({ const Value t256615[] = {c2_107914}; invoke(t256614, NM(2553), SITE(165754), t256615, uint32_t(1)); }); });
const Value t256616 = get(self, NM(3849), SITE(165755)); needObject(t256616); Value cars6_107915 = get(t256616, NM(1508), SITE(165756)); Value i_107916 = ({ const Value t256617[] = {d_107913}; call(beside8_107905, undefined, t256617, uint32_t(1)); });
(void)({ const Value t256618 = G.U_21; ({ const Value t256619[] = {null, element(cars6_107915, i_107916)}; invoke(t256618, NM(76), SITE(165757), t256619, uint32_t(2)); }); });
(void)({ const Value t256620 = self; ({ const Value t256621[] = {c2_107914, i_107916}; invoke(t256620, NM(271), SITE(165758), t256621, uint32_t(2)); }); });
(void)({ const Value t256622 = G.U_21; ({ const Value t256623[] = {null, element(cars6_107915, get(self, NM(495), SITE(165759)))}; invoke(t256622, NM(76), SITE(165760), t256623, uint32_t(2)); }); });
(void)({ const Value t256624 = c2_107914; put(side8_107904, d_107913, t256624); t256624; });
return undefined;
}
// watch 158928
Value w18526(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108954 = c[0]; Value dt_108955 = c[1]; Value gap3_108956 = c[2]; Value ph_108957 = c[3]; Value n3_108958 = c[4]; 
if (!truthy(get(n3_108958, NM(501), SITE(169205)))) {
{
if ((!equal(ph_108957, Value(G.READY2_5298)) && (({ Value t260005 = get(self, NM(174), SITE(169206)); (num(t260005) - num(get(n3_108958, NM(2516), SITE(169207)))); }) < 2.0))) {
return undefined;
}
(void)({ const bool t260006 = true; set(n3_108958, NM(501), Value(t260006), SITE(169208)); t260006; });
}
}
if ((equal(ph_108957, Value(G.READY2_5298)) && ({ Value t260007 = get(self, NM(2860), SITE(169209)); less(t260007, Value(G.TREE3_5299), 1); }))) {
{
(void)({ const Value t260008 = self; invoke(t260008, NM(1756), SITE(169210), nullptr, uint32_t(0)); });
(void)({ const double t260012 = ({ Value t260011 = get(self, NM(3988), SITE(169211)); Jmax(num(t260011), num(({ Value t260010 = add(get(self, NM(174), SITE(169212)), Value(5.0)); add(t260010, Value((6.0 * num(({ const Value t260009 = self; invoke(t260009, NM(1383), SITE(169213), nullptr, uint32_t(0)); }))))); }))); }); set(self, NM(3988), Value(t260012), SITE(169214)); t260012; });
}
}
if (truthy(({ const Value t260015 = ({ const bool t260013 = equal(ph_108957, Value(G.READY2_5298)); !t260013 ? Value(t260013) : get(self, NM(3992), SITE(169215)); }); !truthy(t260015) ? t260015 : Value((({ Value t260014 = get(self, NM(174), SITE(169216)); (num(t260014) - num(get(n3_108958, NM(2516), SITE(169217)))); }) > 1.2)); }))) {
(void)({ const Value t260016 = self; invoke(t260016, NM(805), SITE(169218), nullptr, uint32_t(0)); });
}
if (equal(ph_108957, Value(G.READY2_5298))) {
{
Value on14_108959 = ({ const Value t260017 = self; ({ const Value t260018[] = {t_108954, dt_108955, Value(function(w18527, "", 0, {n3_108958, self}, 2))}; invoke(t260017, NM(573), SITE(169219), t260018, uint32_t(3)); }); });
if (truthy(on14_108959)) {
{
(void)({ const Value t260019 = self; ({ const Value t260020[] = {Value((num(dt_108955) * 0.12))}; invoke(t260019, NM(3655), SITE(169220), t260020, uint32_t(1)); }); });
if ((less(get(n3_108958, NM(1431), SITE(169221)), Value(4.5), 1) && !truthy(get(n3_108958, NM(282), SITE(169222))))) {
{
(void)({ const bool t260021 = true; set(n3_108958, NM(282), Value(t260021), SITE(169223)); t260021; });
(void)({ const Value t260022 = self; ({ const Value t260023[] = {Value((0.3 + (num(get(self, NM(110), SITE(169224))) * 0.6))), Value(1.0), listed({TX(1236), TX(774), TX(14404), TX(1236)}), made(SHAPE(2561), {Value(0.6)})}; invoke(t260022, NM(3995), SITE(169225), t260023, uint32_t(4)); }); });
(void)({ const Value t260024 = self; ({ const Value t260025[] = {Value(0.3), Value(1.0), listed({TX(14415), TX(14419)}), made(SHAPE(2563), {Value(1.2)})}; invoke(t260024, NM(3995), SITE(169226), t260025, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t260028 = ({ const Value t260027 = ({ const Value t260026 = get(n3_108958, NM(2247), SITE(169227)); !truthy(t260026) ? t260026 : Value(!truthy(on14_108959)); }); !truthy(t260027) ? t260027 : Value(equal(get(n3_108958, NM(1431), SITE(169228)), Value(0.0))); }); !truthy(t260028) ? t260028 : Value(!truthy(get(n3_108958, NM(76), SITE(169229)))); }))) {
{
(void)({ const bool t260029 = true; set(n3_108958, NM(76), Value(t260029), SITE(169230)); t260029; });
(void)({ const Value t260030 = self; ({ const Value t260031[] = {Value(0.3), Value(1.0), TX(14420), made(SHAPE(2563), {add(Value(0.6), ({ const Value t260032 = self; invoke(t260032, NM(1383), SITE(169231), nullptr, uint32_t(0)); }))})}; invoke(t260030, NM(3995), SITE(169232), t260031, uint32_t(4)); }); });
}
}
if (({ Value t260033 = get(self, NM(174), SITE(169233)); less(t260033, get(self, NM(3988), SITE(169234)), 1); })) {
(void)({ const Value t260034 = self; ({ const Value t260035[] = {t_108954}; invoke(t260034, NM(4017), SITE(169235), t260035, uint32_t(1)); }); });
}
}
} else {
(void)({ const double t260037 = ({ Value t260036 = get(self, NM(3988), SITE(169236)); Jmax(num(t260036), num(add(get(self, NM(174), SITE(169237)), Value(7.0)))); }); set(self, NM(3988), Value(t260037), SITE(169238)); t260037; });
}
if (equal(ph_108957, Value(G.RUN5_5300))) {
{
Value k_108960 = ({ const Value t260038[] = {Value(({ Value t260040 = ({ const Value t260039 = get(t_108954, NM(1911), SITE(169239)); truthy(t260039) ? t260039 : Value(0.0); }); (num(t260040) / num(get(self, NM(1852), SITE(169240)))); }))}; call(G.lim2_5314, undefined, t260038, uint32_t(1)); }); bool close3_108961 = (!looseEqual(gap3_108956, null) && (std::fabs(num(gap3_108956)) < 7.0));
(void)({ const double t260044 = ({ Value t260043 = get(self, NM(3981), SITE(169241)); Jmax(num(t260043), ({ double t260042 = (0.25 + ({ double t260041 = (0.3 * num(k_108960)); (t260041 * num(get(self, NM(3993), SITE(169242)))); })); (t260042 + (close3_108961 ? (0.4 * num(k_108960)) : 0.0)); })); }); set(self, NM(3981), Value(t260044), SITE(169243)); t260044; });
if (truthy(({ const Value t260047 = ({ const Value t260046 = get(n3_108958, NM(3997), SITE(169244)); !truthy(t260046) ? t260046 : Value((({ Value t260045 = get(self, NM(174), SITE(169245)); (num(t260045) - num(get(n3_108958, NM(3997), SITE(169246)))); }) > 0.9)); }); !truthy(t260047) ? t260047 : Value(!truthy(get(n3_108958, NM(12), SITE(169247)))); }))) {
{
(void)({ const bool t260048 = true; set(n3_108958, NM(12), Value(t260048), SITE(169248)); t260048; });
Value g_108962 = ({ const Value t260049 = get(t_108954, NM(127), SITE(169249)); truthy(t260049) ? t260049 : Value(0.0); });
if (less(({ const Value t260050 = get(t_108954, NM(1991), SITE(169250)); truthy(t260050) ? t260050 : Value(0.0); }), Value(4.0), 0)) {
(void)({ const Value t260051 = self; ({ const Value t260052[] = {Value(0.6), Value(1.0), listed({TX(14408), TX(1179), TX(14405)}), made(SHAPE(2561), {Value(0.2)})}; invoke(t260051, NM(3995), SITE(169251), t260052, uint32_t(4)); }); });
} else {
if ((({ Value t260054 = ({ const Value t260053 = get(t_108954, NM(2773), SITE(169252)); truthy(t260053) ? t260053 : Value(0.0); }); (num(t260054) - num(get(t_108954, NM(1991), SITE(169253)))); }) > 35.0)) {
(void)({ const Value t260055 = self; ({ const Value t260056[] = {Value(0.4), Value(1.0), listed({TX(14405), TX(1236)}), made(SHAPE(2561), {Value(0.35)})}; invoke(t260055, NM(3995), SITE(169254), t260056, uint32_t(4)); }); });
} else {
if (less(g_108962, Value(0.55), 1)) {
(void)({ const Value t260057 = self; ({ const Value t260058[] = {Value((0.35 + (0.3 * num(get(self, NM(3993), SITE(169255)))))), Value(1.0), listed({TX(1236), TX(1672), TX(14404)}), made(SHAPE(2561), {Value(0.3)})}; invoke(t260057, NM(3995), SITE(169256), t260058, uint32_t(4)); }); });
}
}
}
}
}
if ((!looseEqual(gap3_108956, null) && less(get(t_108954, NM(1911), SITE(169257)), Value(40.0), 1))) {
{
double s2_108963 = (less(gap3_108956, Value(1.5), 1) ? 1.0 : (less(gap3_108956, Value((-1.5)), 0) ? (-1.0) : 0.0));
if (truthy(({ const double t260059 = s2_108963; !truthy(t260059) ? Value(t260059) : Value(!equal(Value(s2_108963), get(n3_108958, NM(1134), SITE(169258)))); }))) {
{
if (truthy(({ const Value t260063 = ({ const Value t260060 = get(n3_108958, NM(1134), SITE(169259)); !truthy(t260060) ? t260060 : Value(less(get(n3_108958, NM(1506), SITE(169260)), Value(3.0), 0)); }); !truthy(t260063) ? t260063 : Value((({ Value t260062 = get(self, NM(174), SITE(169261)); (num(t260062) - num(({ const Value t260061 = get(n3_108958, NM(4018), SITE(169262)); truthy(t260061) ? t260061 : Value((-9.0)); }))); }) > 2.2)); }))) {
{
({ const Value t260064 = n3_108958; const Value t260066 = get(t260064, NM(1506), SITE(169263)); const double t260067 = (num(t260066) + 1.0); set(t260064, NM(1506), Value(t260067), SITE(169264)); t260067; });
(void)({ const Value t260068 = get(self, NM(174), SITE(169265)); set(n3_108958, NM(4018), t260068, SITE(169266)); t260068; });
(void)({ const Value t260069 = self; ({ const Value t260070[] = {Value(0.25)}; invoke(t260069, NM(3655), SITE(169267), t260070, uint32_t(1)); }); });
(void)({ const Value t260071 = self; ({ const Value t260072[] = {Value(0.7), Value(1.0), ((s2_108963 > 0.0) ? listed({TX(1236), TX(14405)}) : listed({TX(14405), TX(1236)})), made(SHAPE(2561), {Value(0.55)})}; invoke(t260071, NM(3995), SITE(169268), t260072, uint32_t(4)); }); });
(void)({ const Value t260073 = self; ({ const Value t260074[] = {Value(0.2), Value(1.0), ((s2_108963 > 0.0) ? listed({TX(14415), TX(2896)}) : TX(2896)), made(SHAPE(2563), {Value(0.8)})}; invoke(t260073, NM(3995), SITE(169269), t260074, uint32_t(4)); }); });
}
}
(void)({ const double t260075 = s2_108963; set(n3_108958, NM(1134), Value(t260075), SITE(169270)); t260075; });
}
}
}
}
if (((close3_108961 && less(k_108960, Value(0.72), 1)) && !truthy(get(n3_108958, NM(1535), SITE(169271))))) {
{
(void)({ const bool t260076 = true; set(n3_108958, NM(1535), Value(t260076), SITE(169272)); t260076; });
(void)({ const Value t260077 = self; ({ const Value t260078[] = {Value(0.7), Value(1.0), TX(1236), made(SHAPE(2561), {Value(0.7)})}; invoke(t260077, NM(3995), SITE(169273), t260078, uint32_t(4)); }); });
(void)({ const Value t260079 = self; ({ const Value t260080[] = {Value(0.4), Value(1.0), TX(2896), made(SHAPE(2563), {Value(0.4)})}; invoke(t260079, NM(3995), SITE(169274), t260080, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t260083 = ({ const Value t260081 = get(n3_108958, NM(159), SITE(169275)); !truthy(t260081) ? t260081 : Value(!truthy(get(n3_108958, NM(4008), SITE(169276)))); }); !truthy(t260083) ? t260083 : Value((({ Value t260082 = get(self, NM(174), SITE(169277)); (num(t260082) - num(get(n3_108958, NM(159), SITE(169278)))); }) > 0.6)); }))) {
(void)({ const Value t260084 = self; ({ const Value t260085[] = {Value(object())}; invoke(t260084, NM(4003), SITE(169279), t260085, uint32_t(1)); }); });
}
if (truthy(({ const Value t260087 = ({ const bool t260086 = equal(ph_108957, Value(G.SHUT_5301)); !t260086 ? Value(t260086) : get(self, NM(2549), SITE(169280)); }); !truthy(t260087) ? t260087 : Value(!truthy(get(n3_108958, NM(450), SITE(169281)))); }))) {
{
double left_108964 = ({ Value t260089 = get(self, NM(2549), SITE(169282)); (num(t260089) - num(({ const Value t260088 = get(t_108954, NM(1911), SITE(169283)); truthy(t260088) ? t260088 : Value(0.0); }))); }); double v_108965 = (num(({ const Value t260090 = get(t_108954, NM(1991), SITE(169284)); truthy(t260090) ? t260090 : Value(0.0); })) / 3.6);
if ((((left_108964 > 0.0) && (v_108965 > 14.0)) && (((v_108965 * v_108965) / (2.0 * left_108964)) > 11.0))) {
{
(void)({ const bool t260091 = true; set(n3_108958, NM(450), Value(t260091), SITE(169285)); t260091; });
(void)({ const Value t260092 = self; ({ const Value t260093[] = {Value(2.0), TX(1440), made(SHAPE(2562), {Value(0.7), Value(true)})}; invoke(t260092, NM(3033), SITE(169286), t260093, uint32_t(3)); }); });
(void)({ const Value t260094 = self; ({ const Value t260095[] = {Value(0.5), Value(2.0), TX(14411), made(SHAPE(2563), {Value(0.9)})}; invoke(t260094, NM(3995), SITE(169287), t260095, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t260097 = get(n3_108958, NM(1318), SITE(169288)); !truthy(t260097) ? t260097 : Value(less(({ const Value t260096 = get(t_108954, NM(1318), SITE(169289)); truthy(t260096) ? t260096 : Value(0.0); }), Value(0.08), 1)); }))) {
(void)({ const bool t260098 = true; set(n3_108958, NM(3999), Value(t260098), SITE(169290)); t260098; });
}
if (truthy(({ const Value t260102 = ({ const Value t260100 = ({ const bool t260099 = less(ph_108957, Value(G.DONE_5302), 3); !t260099 ? Value(t260099) : get(n3_108958, NM(1318), SITE(169291)); }); !truthy(t260100) ? t260100 : get(n3_108958, NM(3999), SITE(169292)); }); !truthy(t260102) ? t260102 : Value(less(({ const Value t260101 = get(t_108954, NM(1318), SITE(169293)); truthy(t260101) ? t260101 : Value(0.0); }), Value(0.02), 0)); }))) {
(void)({ const Value t260103 = self; invoke(t260103, NM(2627), SITE(169294), nullptr, uint32_t(0)); });
}
(void)({ const Value t260104 = self; invoke(t260104, NM(4019), SITE(169295), nullptr, uint32_t(0)); });
if (truthy(({ const Value t260106 = get(n3_108958, NM(4009), SITE(169296)); !truthy(t260106) ? t260106 : Value(({ Value t260105 = get(self, NM(174), SITE(169297)); less(t260105, get(n3_108958, NM(4009), SITE(169298)), 3); })); }))) {
(void)({ const Value t260107 = self; ({ const Value t260108[] = {made(SHAPE(2570), {Value(true)})}; invoke(t260107, NM(4005), SITE(169299), t260108, uint32_t(1)); }); });
}
return undefined;
}
// function 159507
Value w18632(const Call& c) { (void)c;     Value e_109235 = c[0]; 
return Value((({ double t261225 = ({ double t261222 = ({ bool t261220 = (less(get(e_109235, NM(140), SITE(170256)), Value(900.0), 1) && less(get(e_109235, NM(140), SITE(170257)), Value(1950.0), 0)); (double(t261220) * num(({ const Value t261218 = e_109235; ({ const Value t261219[] = {TX(2054)}; invoke(t261218, NM(81), SITE(170258), t261219, uint32_t(1)); }); }))); }); (t261222 * num(({ Value t261221 = get(e_109235, NM(4061), SITE(170259)); add(t261221, get(e_109235, NM(426), SITE(170260))); }))); }); (t261225 * num(add(Value(0.3), ({ const Value t261223 = e_109235; ({ const Value t261224[] = {Value(250.0), Value(125.0)}; invoke(t261223, NM(678), SITE(170261), t261224, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159522
Value w18646(const Call& c) { (void)c;     Value e_109249 = c[0]; 
return Value(({ double t261333 = (({ double t261332 = ({ Value t261329 = ({ const Value t261325 = e_109249; ({ const Value t261326[] = {TX(26), TX(492), TX(636), TX(14436)}; invoke(t261325, NM(81), SITE(170310), t261326, uint32_t(4)); }); }); (num(t261329) * num(({ const Value t261327 = e_109249; ({ const Value t261328[] = {Value((-1.0)), Value(4.0)}; invoke(t261327, NM(651), SITE(170311), t261328, uint32_t(2)); }); }))); }); (t261332 * num(({ const Value t261330 = e_109249; ({ const Value t261331[] = {Value(275.0), Value(112.0)}; invoke(t261330, NM(678), SITE(170312), t261331, uint32_t(2)); }); }))); }) * 0.8); (t261333 * double(less(get(e_109249, NM(140), SITE(170313)), Value(1900.0), 0))); }));
}
// function 159559
Value w18680(const Call& c) { Globals& G = *now_; (void)c;     Value e_109283 = c[0]; 
return Value((({ double t261558 = ({ Value t261555 = ({ Value t261552 = ({ const Value t261550[] = {e_109283, TX(2100), TX(14447), TX(13070), TX(14449)}; call(G.at16_5322, undefined, t261550, uint32_t(5)); }); add(t261552, Value((0.5 * num(({ const Value t261551[] = {e_109283, TX(14448), TX(492)}; call(G.at16_5322, undefined, t261551, uint32_t(3)); }))))); }); (num(t261555) * num(({ const Value t261553 = e_109283; ({ const Value t261554[] = {Value((-1.0)), Value(4.0)}; invoke(t261553, NM(651), SITE(170415), t261554, uint32_t(2)); }); }))); }); (t261558 * num(({ const Value t261556 = e_109283; ({ const Value t261557[] = {Value(235.0), Value(95.0)}; invoke(t261556, NM(678), SITE(170416), t261557, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159687
Value w18799(const Call& c) { Globals& G = *now_; (void)c;     Value e_109405 = c[0]; 
return ({ const Value t262366[] = {get(e_109405, NM(490), SITE(170801)), Value(0.0), Value(4.0)}; call(G.up3_5320, undefined, t262366, uint32_t(3)); });
}
// function 159799
Value w18854(const Call& c) { (void)c;     Value e_109465 = c[0]; 
return Value(({ double t262655 = ({ double t262654 = ({ double t262651 = ({ bool t262648 = less(get(e_109465, NM(140), SITE(170930)), Value(1200.0), 1); (double(t262648) * num(get(e_109465, NM(1063), SITE(170931)))); }); (t262651 * num(({ const Value t262649 = e_109465; ({ const Value t262650[] = {Value(355.0), Value(125.0), Value(20.0)}; invoke(t262649, NM(678), SITE(170932), t262650, uint32_t(3)); }); }))); }); (t262654 * num(({ const Value t262652 = e_109465; ({ const Value t262653[] = {Value(5.0), Value(25.0)}; invoke(t262652, NM(651), SITE(170933), t262653, uint32_t(2)); }); }))); }); (t262655 * (less(get(e_109465, NM(490), SITE(170934)), Value((-3.0)), 1) ? 0.5 : 0.12)); }));
}
// function 159835
Value w18887(const Call& c) { (void)c;     Value e_109498 = c[0]; 
return Value((({ Value t262878 = ({ Value t262875 = ({ Value t262874 = get(e_109498, NM(607), SITE(171051)); add(t262874, Value((0.7 * num(get(e_109498, NM(426), SITE(171052)))))); }); add(t262875, Value((0.5 * num(get(e_109498, NM(4061), SITE(171053)))))); }); (num(t262878) * num(({ const Value t262876 = e_109498; ({ const Value t262877[] = {TX(24), TX(2100), TX(179), TX(2054)}; invoke(t262876, NM(81), SITE(171054), t262877, uint32_t(4)); }); }))); }) * 1.2));
}
// cools 160394
Value w19033(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109829 = c[0]; Value dt_109830 = c[1]; 
Value t_109831 = get(self, NM(174), SITE(172217));
if (truthy(get(o_109829, NM(2531), SITE(172218)))) {
{
(void)({ const double t264348 = Jmin(1.0, num(({ Value t264347 = ({ const Value t264346 = get(self, NM(457), SITE(172219)); truthy(t264346) ? t264346 : Value(0.0); }); add(t264347, Value((num(dt_109830) / 90.0))); }))); set(self, NM(457), Value(t264348), SITE(172220)); t264348; });
(void)({ const Value t264351 = ({ Value t264350 = add(t_109831, Value(7.0)); add(t264350, Value((6.0 * num(({ const Value t264349 = self; invoke(t264349, NM(1383), SITE(172221), nullptr, uint32_t(0)); }))))); }); set(self, NM(4090), t264351, SITE(172222)); t264351; });
return undefined;
}
}
if (!less(get(self, NM(457), SITE(172223)), Value(0.0), 1)) {
return undefined;
}
(void)({ const double t264353 = Jmax(0.0, ({ Value t264352 = get(self, NM(457), SITE(172224)); (num(t264352) - (num(dt_109830) / 190.0)); })); set(self, NM(457), Value(t264353), SITE(172225)); t264353; });
if (((less(get(self, NM(780), SITE(172226)), Value(2.0), 0) || less(get(self, NM(457), SITE(172227)), Value(0.12), 0)) || less(t_109831, ({ const Value t264354 = get(self, NM(4090), SITE(172228)); !t264354.none() ? t264354 : Value(0.0); }), 0))) {
return undefined;
}
Value k_109832 = ({ Value t264357 = ({ const Value t264355 = self; ({ const Value t264356[] = {TX(14492)}; invoke(t264355, NM(4086), SITE(172229), t264356, uint32_t(1)); }); }); element(t264357, (less(get(self, NM(457), SITE(172230)), Value(0.6), 1) ? 0.0 : 1.0)); });
(void)({ const Value t264361 = ({ Value t264360 = add(t_109831, Value(15.0)); add(t264360, Value(({ double t264359 = (30.0 * (1.0 - num(get(self, NM(457), SITE(172231))))); (t264359 * num(add(Value(1.0), ({ const Value t264358 = self; invoke(t264358, NM(1383), SITE(172232), nullptr, uint32_t(0)); })))); }))); }); set(self, NM(4090), t264361, SITE(172233)); t264361; });
if (truthy(k_109832)) {
{
(void)({ Value t264363; t264363 = ({ const Value t264364 = get(self, NM(171), SITE(172234)); const Value t264365 = get(t264364, NM(4020), SITE(172235)); if (t264365.none()) goto L264362; ({ const Value t264366[] = {k_109832, Value(((-39.0) - (6.0 * (1.0 - num(get(self, NM(457), SITE(172236)))))))}; call(t264365, t264364, t264366, uint32_t(2)); }); }); L264362: t264363; });
(void)({ Value t264368; t264368 = ({ const Value t264369 = self; const Value t264370 = get(t264369, NM(2088), SITE(172237)); if (t264370.none()) goto L264367; ({ const Value t264371[] = {made(SHAPE(2599), {t_109831, k_109832})}; call(t264370, t264369, t264371, uint32_t(1)); }); }); L264367: t264368; });
}
}
return undefined;
}
// fadeOut 160837
Value w19079(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_110018 = c[0]; Value s2_110019 = c[1]; 
if (truthy(get(b_110018, NM(870), SITE(172932)))) {
{ try {
Value a2_110020 = get(get(self, NM(2204), SITE(172933)), NM(4023), SITE(172934));
(void)({ const Value t265107 = get(get(b_110018, NM(870), SITE(172935)), NM(870), SITE(172936)); ({ const Value t265108[] = {Value(0.0), a2_110020, Value((num(s2_110019) / 3.0))}; invoke(t265107, NM(4025), SITE(172937), t265108, uint32_t(3)); }); });
(void)({ const Value t265109 = get(b_110018, NM(1061), SITE(172938)); ({ const Value t265110[] = {add(a2_110020, Value((num(s2_110019) * 1.6)))}; invoke(t265109, NM(1150), SITE(172939), t265110, uint32_t(1)); }); });
}
 catch (Thrown& t265106) { (void)t265106; 
} }
}
return undefined;
}
// function 161154
Value w19118(const Call& c) { (void)c;   const Value c2_110135 = c.fn->held_()[0];  Value b_110136 = c[0]; 
return ({ const Value t265555 = b_110136; !truthy(t265555) ? t265555 : ({ const Value t265554[] = {Value(function(w19119, "", 2, {c2_110135, b_110136}, 2))}; construct(global(NM(3238), SITE(173374)), t265554, uint32_t(1)); }); });
}
// live 161163
Value w19122(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t265569 = ({ const Value t265568 = self; invoke(t265568, NM(4027), SITE(173383), nullptr, uint32_t(0)); }); !truthy(t265569) ? t265569 : Value((equal(get(get(get(self, NM(140), SITE(173384)), NM(2204), SITE(173385)), NM(777), SITE(173386)), TX(14428)) || !!truthy(get(get(self, NM(140), SITE(173387)), NM(4118), SITE(173388))))); });
}
// keep 161940
Value w19189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_110478 = Value(object()); Value h4_110479 = Value(object()); Value now4_110480 = ({ const Value t266642 = global(NM(768), SITE(174436)); invoke(t266642, NM(219), SITE(174437), nullptr, uint32_t(0)); });
for (Walk t266643(({ const Value t266645 = global(NM(50), SITE(174438)); ({ const Value t266646[] = {get(self, NM(3014), SITE(174439))}; invoke(t266645, NM(71), SITE(174440), t266646, uint32_t(1)); }); })); t266643.next();) { const Value t266644 = listOf(t266643.now()); Value k_110481 = element(t266644, 0.0); Value l_110482 = element(t266644, 1.0);
if (truthy(({ const bool t266649 = !truthy(({ const Value t266647 = regex(TX(14541), ""); ({ const Value t266648[] = {k_110481}; invoke(t266647, NM(72), SITE(174441), t266648, uint32_t(1)); }); })); !t266649 ? Value(t266649) : lengthOf(l_110482, SITE(174442)); }))) {
(void)({ const Value t266654 = ({ const Value t266652 = ({ const Value t266650 = l_110482; ({ const Value t266651[] = {Value(function(w19190, "", 1, {}, 2))}; invoke(t266650, NM(16), SITE(174443), t266651, uint32_t(1)); }); }); ({ const Value t266653[] = {TX(67)}; invoke(t266652, NM(17), SITE(174444), t266653, uint32_t(1)); }); }); put(p_110478, k_110481, t266654); t266654; });
}
}
for (Walk t266655(({ const Value t266657 = global(NM(50), SITE(174445)); ({ const Value t266658[] = {get(self, NM(2115), SITE(174446))}; invoke(t266657, NM(71), SITE(174447), t266658, uint32_t(1)); }); })); t266655.next();) { const Value t266656 = listOf(t266655.now()); Value id_110484 = element(t266656, 0.0); Value t_110485 = element(t266656, 1.0);
if (({ double t266659 = (num(now4_110480) - num(t_110485)); (t266659 < G.AGAIN3_5393); })) {
(void)({ const Value t266660 = t_110485; put(h4_110479, id_110484, t266660); t266660; });
}
}
(void)({ const Value t266661 = G.store4_5144; ({ const Value t266662[] = {TX(14539), made(SHAPE(1803), {p_110478, h4_110479})}; invoke(t266661, NM(76), SITE(174448), t266662, uint32_t(2)); }); });
return undefined;
}
// first2 164432
Value w19503(const Call& c) { (void)c;     Value s2_111932 = c[0]; 
return (truthy(s2_111932) ? element(({ const Value t270546 = ({ const Value t270544 = s2_111932; ({ const Value t270545[] = {regex(TX(14632), ""), TX(2)}; invoke(t270544, NM(1654), SITE(177657), t270545, uint32_t(2)); }); }); ({ const Value t270547[] = {TX(67)}; invoke(t270546, NM(20), SITE(177658), t270547, uint32_t(1)); }); }), 0.0) : TX(2));
}
// function 164550
Value w19519(const Call& c) { (void)c;   const Value k_112005 = c.fn->held_()[0];  Value q2_112006 = c[0]; 
return Value(equal(get(q2_112006, NM(152), SITE(177725)), k_112005));
}
// clamp31 165903
Value w19608(const Call& c) { (void)c;     Value x_112446 = c[0]; Value t272035 = c[1]; if (t272035.undef()) t272035 = Value(0.0); Value a2_112447 = t272035; Value t272036 = c[2]; if (t272036.undef()) t272036 = Value(1.0); Value b_112448 = t272036; 
return (less(x_112446, a2_112447, 0) ? a2_112447 : (less(x_112446, b_112448, 1) ? b_112448 : x_112446));
}
// ask 165932
Value w19613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_112454 = get(self, NM(2525), SITE(179192));
Value a2_112455 = Value(0.0);
for (Keys t272061(W9_112454); t272061.next();) { Value k_112456 = t272061.now();
(void)(a2_112455 = ({ Value t272062 = a2_112455; add(t272062, element(W9_112454, k_112456)); }));
}
(void)(a2_112455 = ({ const Value t272063[] = {a2_112455, Value((-1.0)), Value(1.0)}; call(G.clamp31_5503, undefined, t272063, uint32_t(3)); }));
return ({ const Value t272064 = (truthy(get(get(self, NM(3843), SITE(179193)), NM(2628), SITE(179194))) ? a2_112455 : Value((-num(a2_112455)))); truthy(t272064) ? t272064 : Value(0.0); });
}
// fresh 166632
Value w19671(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t273117 = Value(object()); set(self, NM(400), t273117, SITE(180175)); t273117; });
(void)({ const double t273118 = 0.0; set(self, NM(2590), Value(t273118), SITE(180176)); t273118; });
(void)({ const double t273119 = 1200.0; set(self, NM(1911), Value(t273119), SITE(180177)); t273119; });
(void)({ const Value t273120 = null; set(self, NM(500), t273120, SITE(180178)); t273120; });
(void)({ const Value t273121 = self; ({ const Value t273122[] = {Value(true)}; invoke(t273121, NM(35), SITE(180179), t273122, uint32_t(1)); }); });
return undefined;
}
// close 168445
Value w19862(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t275879 = c[0]; if (t275879.undef()) t275879 = null; Value level2_113534 = t275879; 
if (truthy(get(self, NM(159), SITE(183370)))) {
return undefined;
}
(void)({ const bool t275880 = true; set(self, NM(159), Value(t275880), SITE(183371)); t275880; });
for (Walk t275881(get(self, NM(1208), SITE(183372))); t275881.next();) { const Value t275882 = listOf(t275881.now()); Value k_113535 = element(t275882, 0.0); Value g_113536 = element(t275882, 1.0);
(void)({ const Value t275883 = get(self, NM(605), SITE(183373)); ({ const Value t275884[] = {k_113535, g_113536}; invoke(t275883, NM(4248), SITE(183374), t275884, uint32_t(2)); }); });
}
(void)({ const Value t275885 = get(self, NM(605), SITE(183375)); ({ const Value t275886[] = {TX(4712), get(self, NM(1150), SITE(183376)), Value(true)}; invoke(t275885, NM(4248), SITE(183377), t275886, uint32_t(3)); }); });
(void)({ const bool t275887 = true; set(get(self, NM(605), SITE(183378)), NM(1158), Value(t275887), SITE(183379)); t275887; });
(void)({ const Value t275888 = TX(2); set(get(self, NM(605), SITE(183380)), NM(108), t275888, SITE(183381)); t275888; });
(void)({ const Value t275889 = Value(object()); set(self, NM(4253), t275889, SITE(183382)); t275889; });
(void)({ const Value t275890 = Value(array()); set(self, NM(3377), t275890, SITE(183383)); t275890; });
(void)({ Value t275892; t275892 = ({ const Value t275893 = get(self, NM(171), SITE(183384)); const Value t275894 = get(t275893, NM(1072), SITE(183385)); if (t275894.none()) goto L275891; ({ const Value t275895[] = {level2_113534}; call(t275894, t275893, t275895, uint32_t(1)); }); }); L275891: t275892; });
return undefined;
}
// fit 168555
Value w19874(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t276025(get(self, NM(4255), SITE(183515))); t276025.next();) { Value p_113565 = t276025.now();
if (!truthy(get(p_113565, NM(1158), SITE(183516)))) {
for (Walk t276026(({ const Value t276027 = p_113565; ({ const Value t276028[] = {TX(14830)}; invoke(t276027, NM(2578), SITE(183517), t276028, uint32_t(1)); }); })); t276026.next();) { Value f3_113566 = t276026.now();
{
Value j_113567 = ({ Value t276029 = get(self, NM(4253), SITE(183518)); element(t276029, get(get(f3_113566, NM(105), SITE(183519)), NM(1961), SITE(183520))); });
if (truthy(({ const Value t276032 = j_113567; !truthy(t276032) ? t276032 : Value(({ Value t276031 = get(get(f3_113566, NM(105), SITE(183521)), NM(81), SITE(183522)); !equal(t276031, ({ Value t276030 = add(get(f3_113566, NM(3839), SITE(183523)), TX(2686)); add(t276030, get(f3_113566, NM(3880), SITE(183524))); })); })); }))) {
(void)({ const Value t276033 = self; ({ const Value t276034[] = {f3_113566, j_113567}; invoke(t276033, NM(204), SITE(183525), t276034, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// function 169011
Value w19920(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* hit3_113785 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value b_113787 = c[0]; Value i_113788 = c[1]; 
if (truthy(({ const Value t276659 = get(b_113787, NM(3024), SITE(184058)); truthy(t276659) ? t276659 : Value(({ Value t276658 = get(b_113787, NM(114), SITE(184059)); less(t276658, Value(G.ON2_5593), 1); })); }))) {
{
if (!truthy(element(get(get(self, NM(481), SITE(184060)), NM(129), SITE(184061)), i_113788))) {
(void)({ Value t276660 = hit3_113785->v; if (!truthy(t276660)) { t276660 = add(TX(74), i_113788); hit3_113785->v = t276660; } t276660; });
}
}
} else {
(void)({ const bool t276661 = false; put(get(get(self, NM(481), SITE(184062)), NM(129), SITE(184063)), i_113788, Value(t276661)); t276661; });
}
return undefined;
}
// act 171378
Value w20147(const Call& c) { (void)c;     Value x_114387 = c[0]; 
(void)({ const double t278341 = 1.0; set(get(x_114387, NM(116), SITE(185955)), NM(2215), Value(t278341), SITE(185956)); t278341; });
return undefined;
}
// none 171520
Value w20196(const Call& c) { (void)c;     Value x_114430 = c[0]; 
(void)({ const Value t278374 = TX(3057); set(get(x_114430, NM(116), SITE(185992)), NM(142), t278374, SITE(185993)); t278374; });
return TX(15557);
}
// kindOf8 172489
Value w20347(const Call& c) { Globals& G = *now_; (void)c;     Value i_114618 = c[0]; 
return ({ const Value t278549 = ({ Value t278547; t278547 = ({ const Value t278548 = element(G.CARS6_5716, i_114618); if (t278548.none()) goto L278546; get(t278548, NM(83), SITE(186264)); }); L278546: t278547; }); truthy(t278549) ? t278549 : TX(2743); });
}
// ride5 172491
Value w20349(const Call& c) { Globals& G = *now_; (void)c;     Value i_114620 = c[0]; 
return ({ const Value t278553 = ({ Value t278552 = made(SHAPE(930), {TX(772), TX(766)}); element(t278552, ({ const Value t278551[] = {i_114620}; call(G.kindOf8_5729, undefined, t278551, uint32_t(1)); })); }); truthy(t278553) ? t278553 : TX(2743); });
}
// groundOf 172738
Value w20398(const Call& c) { (void)c;     Value e_114710 = c[0]; 
return (truthy(({ Value t278714; t278714 = ({ const Value t278715 = e_114710; if (t278715.none()) goto L278713; get(t278715, NM(754), SITE(186380)); }); L278713: t278714; })) ? TX(14614) : ({ const Value t278712 = ({ Value t278707; t278707 = ({ const Value t278708 = e_114710; if (t278708.none()) goto L278706; get(t278708, NM(640), SITE(186378)); }); L278706: t278707; }); truthy(t278712) ? t278712 : (truthy(({ Value t278710; t278710 = ({ const Value t278711 = e_114710; if (t278711.none()) goto L278709; get(t278711, NM(57), SITE(186379)); }); L278709: t278710; })) ? TX(3990) : TX(2)); }));
}
// rounds 173243
Value w20491(const Call& c) { (void)c;     Value s2_114872 = c[0]; Value t279032 = c[1]; if (t279032.undef()) t279032 = Value(8.0); Value n3_114873 = t279032; 
return made(SHAPE(2818), {TX(3499), n3_114873, glue({TX(15939), n3_114873, TX(15940)})});
}
// quick 173251
Value w20497(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114883 = c[0]; 
Value c2_114884 = element(get(s2_114883, NM(1508), SITE(186614)), 0.0);
if (!truthy(c2_114884)) {
return ({ const Value t279043 = G.GOALS_5880; ({ const Value t279044[] = {s2_114883}; invoke(t279043, NM(233), SITE(186615), t279044, uint32_t(1)); }); });
}
Value t_114885 = ({ const Value t279045[] = {Value((({ Value t279047 = ({ const Value t279046[] = {c2_114884}; call(G.expected_5813, undefined, t279046, uint32_t(1)); }); Jmin(num(t279047), f5767(c2_114884, undefined, undefined)); }) * 0.985))}; call(G.r2_5702, undefined, t279045, uint32_t(1)); });
return made(SHAPE(2821), {TX(3501), get(c2_114884, NM(495), SITE(186616)), t_114885, Value(1.0), glue({TX(15945), ({ const Value t279048[] = {t_114885}; call(G.sec5_5707, undefined, t279048, uint32_t(1)); }), TX(15946), ({ const Value t279049[] = {get(c2_114884, NM(495), SITE(186617))}; call(G.ours2_5725, undefined, t279049, uint32_t(1)); })})});
}
// ok 173328
Value w20555(const Call& c) { (void)c;     Value s2_114925 = c[0]; 
return ({ const Value t279115 = get(s2_114925, NM(1508), SITE(186675)); ({ const Value t279116[] = {Value(function(w20556, "", 1, {s2_114925}, 2))}; invoke(t279115, NM(73), SITE(186676), t279116, uint32_t(1)); }); });
}
// ok 173337
Value w20581(const Call& c) { (void)c;      
return Value(true);
}
// function 173471
Value w20592(const Call& c) { (void)c;   const Value id_114963 = c.fn->held_()[0];  Value x_114965 = c[0]; 
return Value(({ Value t279200 = get(x_114965, NM(80), SITE(186743)); equal(t279200, Value(num(id_114963))); }));
}
// function 173537
Value w20610(const Call& c) { Globals& G = *now_; (void)c;     Value f3_115005 = c[0]; 
return Value(less(get(element(G.FAULTS_5738, f3_115005), NM(781), SITE(186852)), Value(0.1), 1));
}
// function 175555
Value w20861(const Call& c) { Globals& G = *now_; (void)c;     Value x_115593 = c[0]; 
return get(element(G.GEAR_5821, x_115593), NM(91), SITE(189004));
}
// function 175590
Value w20880(const Call& c) { Globals& G = *now_; (void)c;   Box* i_115623 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_115624 = c.fn->held_()[1]; const Value s2_115622 = c.fn->held_()[2];  Value q2_115629 = c[0]; Value n3_115630 = c[1]; 
return ({ const Value t281835[] = {get(q2_115629, NM(126), SITE(189088)), listed({TX(16598), i_115623->v, n3_115630}), made(SHAPE(2889), {p_115624, n3_115630, (less(p_115624, get(s2_115622, NM(2105), SITE(189091)), 1) ? TX(3525) : (less(lengthOf(get(s2_115622, NM(1508), SITE(189089)), SITE(189090)), Value(3.0), 1) ? TX(16605) : TX(2)))})}; call(G.ch_5962, undefined, t281835, uint32_t(3)); });
}
// annul 175649
Value w20915(const Call& c) { Globals& G = *now_; (void)c;     Value s0_115683 = c[0]; 
Value s2_115684 = ({ const Value t282051[] = {s0_115683}; call(global(NM(2187), SITE(189344)), undefined, t282051, uint32_t(1)); }); Value again4_115685 = ({ const Value t282052 = G.WAY6_5972; ({ const Value t282053[] = {s2_115684}; invoke(t282052, NM(2228), SITE(189345), t282053, uint32_t(1)); }); });
return listed({s2_115684, again4_115685});
}
// function 176607
Value w21019(const Call& c) { (void)c;   const Value c2_115926 = c.fn->held_()[0];  Value p_115927 = c[0]; 
return ({ Value t282755 = get(c2_115926, NM(103), SITE(190257)); f6011(p_115927, Value(1.3), Value(0.95), t282755, get(c2_115926, NM(174), SITE(190258)), TX(3121)); });
}
// tugs 177241
Value w21115(const Call& c) { Globals& G = *now_; (void)c;     Value a2_116201 = c[0]; Value b_116202 = c[1]; 
Value l_116203 = Value(array());
{ double q2_116204 = (M_PI / 14.0);
for (; ({ double t283449 = q2_116204; (t283449 < (num(b_116202) - 0.3)); }); (void)(q2_116204 = ({ double t283447 = q2_116204; (t283447 + (G.TAU29_2397 / 7.0)); }))) {
if (less(Value(q2_116204), a2_116201, 3)) {
(void)({ const Value t283450 = l_116203; ({ const Value t283451[] = {Value(q2_116204)}; invoke(t283450, NM(2), SITE(190958), t283451, uint32_t(1)); }); });
}
} }
return l_116203;
}
// do 177257
Value w21121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pose4_116217 = c[0]; Value s2_116218 = c[1]; Value t283470 = c[2]; if (t283470.undef()) t283470 = Value(object()); Value o_116219 = t283470; 
(void)({ const Value t283471 = get(self, NM(152), SITE(190975)); ({ const Value t283472[] = {listed({get(self, NM(174), SITE(190976)), get(self, NM(7), SITE(190977)), pose4_116217, ({ Obj* t283473 = object(2); t283473->put(NM(370), get(self, NM(370), SITE(190978))); copyInto(t283473, o_116219); Value{t283473}; })})}; invoke(t283471, NM(2), SITE(190979), t283472, uint32_t(1)); }); });
(void)({ const Value t283474 = self; const Value t283476 = get(t283474, NM(174), SITE(190980)); const Value t283477 = add(t283476, s2_116218); set(t283474, NM(174), t283477, SITE(190981)); t283477; });
return self;
}
// extras 177310
Value w21144(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras_8332;
}
// function 179014
Value w21397(const Call& c) { (void)c;     Value c2_116755 = c[0]; 
if (!equal(get(get(c2_116755, NM(876), SITE(191994)), NM(1136), SITE(191995)), TX(179))) {
return undefined;
}
for (Walk t284840(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.9)})})); t284840.next();) { const Value t284841 = listOf(t284840.now()); Value n3_116756 = element(t284841, 0.0); Value z_116757 = element(t284841, 1.0);
{
double u_116758 = ({ double t284842 = (num(get(c2_116755, NM(174), SITE(191996))) * 0.11); (t284842 + (num(n3_116756) * 2.1)); }); Value a2_116759 = add(get(get(c2_116755, NM(876), SITE(191997)), NM(186), SITE(191998)), Value((std::sin(u_116758) * 2.4))); double pk_116760 = ((Jmod(num(({ Value t284843 = get(c2_116755, NM(174), SITE(192000)); add(t284843, Value((num(n3_116756) * 2.0))); })), 4.0) < 1.4) ? (std::fabs(std::sin((num(get(c2_116755, NM(174), SITE(191999))) * 5.0))) * 0.12) : 0.0);
(void)({ const Value t284844 = get(c2_116755, NM(124), SITE(192001)); ({ const Value t284845[] = {({ const Value t284846 = c2_116755; ({ const Value t284847[] = {a2_116759}; invoke(t284846, NM(477), SITE(192002), t284847, uint32_t(1)); }); }), Value(({ Value t284848 = get(get(c2_116755, NM(789), SITE(192003)), NM(8), SITE(192004)); (num(t284848) - (0.3 * num(get(get(c2_116755, NM(789), SITE(192005)), NM(152), SITE(192006))))); })), Value(function(w21398, "", 1, {n3_116756, Value(pk_116760), Value(u_116758), z_116757}, 2))}; invoke(t284844, NM(81), SITE(192007), t284845, uint32_t(3)); }); });
}
}
return undefined;
}
// function 179095
Value w21420(const Call& c) { (void)c;   const Value k_116807 = c.fn->held_()[0];  Value q2_116808 = c[0]; 
return Value(equal(element(q2_116808, 1.0), k_116807));
}
// function 179733
Value w21476(const Call& c) { (void)c;     Value c2_116955 = c[0]; 
return ({ const Value t285458 = c2_116955; ({ const Value t285459[] = {TX(4090), Value(function(w21477, "", 1, {c2_116955}, 2))}; invoke(t285458, NM(2431), SITE(192405), t285459, uint32_t(2)); }); });
}
// at 179996
Value w21526(const Call& c) { (void)c;   const Value w_117082 = c.fn->held_()[0];  Value t_117084 = c[0]; 
return made(SHAPE(2935), {({ const Value t285831 = w_117082; ({ const Value t285832[] = {t_117084}; invoke(t285831, NM(81), SITE(192702), t285832, uint32_t(1)); }); })});
}
// rest 180056
Value w21554(const Call& c) { (void)c;      
return Value(0.0);
}
// play 180597
Value w21645(const Call& c) { (void)c;   const Value d_117396 = c.fn->held_()[0];  Value c2_117397 = c[0]; 
return f6449(c2_117397, d_117396);
}
// function 181749
Value w21705(const Call& c) { Globals& G = *now_; (void)c;     const Value t286993 = listOf(c[0]); Value t_117572 = element(t286993, 0.0); Value k_117573 = element(t286993, 1.0); Value dB_117574 = element(t286993, 2.0); Value at19_117575 = element(t286993, 3.0); Value to2_117576 = element(t286993, 4.0); 
return listed({Value(Jmax(0.0, (num(t_117572) - G.HALF9_6264))), k_117573, dB_117574, at19_117575, ({ const Value t286994 = to2_117576; !truthy(t286994) ? t286994 : Value((num(to2_117576) - G.HALF9_6264)); })});
}
// function 182449
Value w21840(const Call& c) { (void)c;     Value c2_117910 = c[0]; 
return Value((less(get(c2_117910, NM(488), SITE(194022)), Value(1.0), 3) && less(get(c2_117910, NM(488), SITE(194023)), Value(4.0), 0)));
}
// function 182451
Value w21842(const Call& c) { (void)c;      
return Value(1.0);
}
// clock4 182753
Value w21874(const Call& c) { (void)c;      
return Value((num(({ const Value t288087 = global(NM(218), SITE(194297)); invoke(t288087, NM(219), SITE(194298), nullptr, uint32_t(0)); })) / 1000.0));
}
// function 182949
Value w21899(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_118029 = c.fn->held_()[0];  Value k_118054 = c[0]; 
return ({ const Value t288239[] = {({ const Value t288240 = get(s2_118029, NM(3976), SITE(194430)); truthy(t288240) ? t288240 : Value(object()); }), k_118054}; call(G.takes_6312, undefined, t288239, uint32_t(2)); });
}
// function 183740
Value w22011(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_118419 = c[0]; 
return ({ const Value t289676 = p_118419; ({ const Value t289677[] = {get(get(self, NM(2342), SITE(195879)), NM(2168), SITE(195880)), Value(0.0), Value(0.0), Value(0.085), TX(17304)}; invoke(t289676, NM(174), SITE(195881), t289677, uint32_t(5)); }); });
}
// function 183900
Value w22055(const Call& c) { (void)c;   const Value next3_118512 = c.fn->held_()[0];  Value c3_118523 = c[0]; 
return Value((!truthy(get(c3_118523, NM(2166), SITE(196185))) && !truthy(({ const Value t289991 = get(next3_118512, NM(1508), SITE(196186)); ({ const Value t289992[] = {Value(function(w22056, "", 1, {c3_118523}, 2))}; invoke(t289991, NM(73), SITE(196187), t289992, uint32_t(1)); }); }))));
}
// sounds 184597
Value w22165(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Film_118789 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_118798 = c[0]; Value info_118799 = c[1]; 
Value f3_118800 = ({ const Value t290551[] = {null}; construct(_Film_118789->v, t290551, uint32_t(1)); }); Value l_118801 = ({ const Value t290552[] = {(equal(get(q2_118798, NM(673), SITE(196665)), TX(3157)) ? listed({TX(4495), TX(17394), TX(1585)}) : Value(array()))}; construct(global(NM(306), SITE(196666)), t290552, uint32_t(1)); });
{ try {
(void)({ const Value t290554 = f3_118800; ({ const Value t290555[] = {({ Obj* t290556 = object(2); copyInto(t290556, q2_118798); t290556->put(NM(3738), info_118799); Value{t290556}; })}; invoke(t290554, NM(233), SITE(196667), t290555, uint32_t(1)); }); });
(void)({ const Value t290557 = f3_118800; ({ const Value t290558[] = {Value(440.0), Value(330.0)}; invoke(t290557, NM(4270), SITE(196668), t290558, uint32_t(2)); }); });
for (Walk t290559(({ const Value t290564 = get(({ const Value t290560 = q2_118798; ({ const Value t290561[] = {({ Obj* t290562 = object(3); copyInto(t290562, ({ const Value t290563 = f3_118800; invoke(t290563, NM(2204), SITE(196669), nullptr, uint32_t(0)); })); t290562->put(NM(673), get(q2_118798, NM(673), SITE(196670))); t290562->put(NM(806), get(f3_118800, NM(806), SITE(196671))); Value{t290562}; })}; invoke(t290560, NM(1103), SITE(196672), t290561, uint32_t(1)); }); }), NM(2411), SITE(196673)); truthy(t290564) ? t290564 : Value(array()); })); t290559.next();) { Value c2_118802 = t290559.now();
(void)({ const Value t290565 = l_118801; ({ const Value t290566[] = {element(c2_118802, 1.0)}; invoke(t290565, NM(307), SITE(196674), t290566, uint32_t(1)); }); });
}
}
 catch (Thrown& t290553) { (void)t290553; Value e_118803 = t290553.v;
(void)({ const Value t290567 = global(NM(2497), SITE(196675)); ({ const Value t290568[] = {TX(4923), e_118803}; invoke(t290567, NM(32), SITE(196676), t290568, uint32_t(2)); }); });
} }
return l_118801;
}
// rng7 184748
Value w22192(const Call& c) { (void)c;     Box* s2_118848 = box(c[0]); 
return Value(function(w22193, "", 0, {Value(reinterpret_cast<uint64_t>(s2_118848), 0)}, 2));
}
// function 185846
Value w22337(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_119444 = c.fn->held_()[0]; const Value b_119445 = c.fn->held_()[1];  Value p2_119453 = c[0]; 
return ({ const Value t292375 = q2_119444; ({ const Value t292376[] = {p2_119453, b_119445, get(self, NM(550), SITE(197946))}; invoke(t292375, NM(481), SITE(197947), t292376, uint32_t(3)); }); });
}
// function 186322
Value w22385(const Call& c) { (void)c;   const double w_119748 = num(c.fn->held_()[0]); const double h4_119749 = num(c.fn->held_()[1]); const Value col_119773 = c.fn->held_()[2]; const Value line10_119774 = c.fn->held_()[3]; const double rot_119750 = num(c.fn->held_()[4]);  Value p_119775 = c[0]; 
return ({ const Value t293197 = p_119775; ({ const Value t293198[] = {Value(0.0), Value(0.0), Value(function(w22386, "", 1, {Value(w_119748), Value(h4_119749), col_119773, line10_119774}, 2)), Value(rot_119750)}; invoke(t293197, NM(664), SITE(198631), t293198, uint32_t(4)); }); });
}
// sheet10 186359
Value w22398(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double w_119806 = num(c.fn->held_()[0]); const double h4_119807 = num(c.fn->held_()[1]);  Value r4_119835 = c[0]; Value col_119836 = c[1]; Value z_119837 = c[2]; Value more8_119838 = c[3]; 
return ({ const Value t293265 = self; ({ const Value t293266[] = {Value(2.0), z_119837, Value(function(w22399, "", 1, {Value(w_119806), Value(h4_119807), col_119836, more8_119838, r4_119835}, 2))}; invoke(t293265, NM(1301), SITE(198668), t293266, uint32_t(3)); }); });
}
// begin 186527
Value w22424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_119882 = c[0]; Value P15_119883 = c[1]; Value runs5_119884 = c[2]; 
(void)({ const Value t293363 = d_119882; set(self, NM(550), t293363, SITE(198725)); t293363; });
(void)({ const Value t293364 = P15_119883; set(self, NM(876), t293364, SITE(198726)); t293364; });
(void)({ const Value t293366 = (truthy(({ const Value t293365 = runs5_119884; !truthy(t293365) ? t293365 : Value(!truthy(get(self, NM(780), SITE(198728)))); })) ? Value(0.0) : get(P15_119883, NM(101), SITE(198727))); set(self, NM(174), t293366, SITE(198729)); t293366; });
(void)({ const double t293367 = 0.0; set(self, NM(4020), Value(t293367), SITE(198730)); t293367; });
(void)({ const Value t293368 = get(P15_119883, NM(2344), SITE(198731)); ({ const Value t293369[] = {Value(function(w22425, "", 2, {}, 2))}; invoke(t293368, NM(78), SITE(198732), t293369, uint32_t(1)); }); });
(void)({ const Value t293370 = null; set(self, NM(481), t293370, SITE(198733)); t293370; });
(void)({ const bool t293371 = true; set(self, NM(1390), Value(t293371), SITE(198734)); t293371; });
(void)({ const Value t293372 = self; invoke(t293372, NM(1972), SITE(198735), nullptr, uint32_t(0)); });
return undefined;
}
// rain 187286
Value w22523(const Call& c) { Globals& G = *now_; (void)c;     Value p_120296 = c[0]; Value t_120297 = c[1]; Value w_120298 = c[2]; Value h4_120299 = c[3]; Value n3_120300 = c[4]; Value t294446 = c[5]; if (t294446.undef()) t294446 = Value(0.0); Value seed2_120301 = t294446; 
Value x_120302 = get(p_120296, NM(7), SITE(199504));
(void)({ const Value t294447 = TX(17806); set(x_120302, NM(289), t294447, SITE(199505)); t294447; });
(void)({ const Value t294450 = ({ const Value t294448 = p_120296; ({ const Value t294449[] = {Value(0.011)}; invoke(t294448, NM(4), SITE(199506), t294449, uint32_t(1)); }); }); set(x_120302, NM(290), t294450, SITE(199507)); t294450; });
(void)({ const Value t294451 = x_120302; invoke(t294451, NM(119), SITE(199508), nullptr, uint32_t(0)); });
{ double i_120303 = 0.0;
for (; less(Value(i_120303), n3_120300, 0); (i_120303 = (i_120303 + 1.0))) {
{
const Value t294453 = listOf(f418(t_120297, Value(1.5), Value(i_120303), seed2_120301)); Value u_120304 = element(t294453, 0.0); Value r4_120305 = element(t294453, 1.0); double a2_120306 = ({ Value t294455 = ({ const Value t294454[] = {Value(1.0)}; call(r4_120305, undefined, t294454, uint32_t(1)); }); (num(t294455) * num(add(w_120298, Value(0.5)))); }); Value y_120307 = ({ const Value t294456[] = {add(h4_120299, Value(0.2)), Value(((-0.3) * num(({ const Value t294457[] = {Value(2.0)}; call(r4_120305, undefined, t294457, uint32_t(1)); })))), u_120304}; call(G.mix37_6518, undefined, t294456, uint32_t(3)); });
(void)({ const Value t294458 = x_120302; ({ const Value t294459[] = {Value(a2_120306), y_120307}; invoke(t294458, NM(326), SITE(199509), t294459, uint32_t(2)); }); });
(void)({ const Value t294460 = x_120302; ({ const Value t294461[] = {Value((a2_120306 - 0.035)), ({ Value t294463 = add(y_120307, Value(0.17)); add(t294463, Value((0.08 * num(({ const Value t294462[] = {Value(3.0)}; call(r4_120305, undefined, t294462, uint32_t(1)); }))))); })}; invoke(t294460, NM(276), SITE(199510), t294461, uint32_t(2)); }); });
}
} }
(void)({ const Value t294464 = x_120302; invoke(t294464, NM(291), SITE(199511), nullptr, uint32_t(0)); });
return undefined;
}
// heardrival 187691
Value w22580(const Call& c) { (void)c;     Value q2_120534 = c[0]; 
return made(SHAPE(3084), {TX(1108), Value(9.4), Value(8.0), listed({TX(3636), Value(8.4), Value(18.4)}), listed({Value(208.0), Value(200.0), Value(204.0)}), listed({listed({Value(3.0), Value(1.5), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4707), Value((-8.0)), Value(0.3)}), listed({Value(3.0), TX(4896), Value((-15.0)), Value(0.7), Value(0.9)}), listed({Value(5.4), TX(1180), Value((-15.0)), Value(0.3)})}), Value(function(w22581, "live", 2, {q2_120534}, 2))});
}
// back 187938
Value w22620(const Call& c) { Globals& G = *now_; (void)c;     Value p_120640 = c[0]; Value w_120641 = c[1]; Value h4_120642 = c[2]; 
return ({ const Value t295297[] = {p_120640, w_120641, h4_120642, made(SHAPE(3091), {listed({listed({Value(3.0), Value(2.6)})})})}; call(G.fore_6542, undefined, t295297, uint32_t(4)); });
}
// live 187971
Value w22627(const Call& c) { Globals& G = *now_; (void)c;     Value p_120659 = c[0]; Value t_120660 = c[1]; 
(void)({ const Value t295328[] = {p_120659, made(SHAPE(1199), {Value(15.0), Value(1.0)}), Value(8.2), Value(1.0)}; call(G.auto_6530, undefined, t295328, uint32_t(4)); });
(void)({ const Value t295329[] = {p_120659, Value(2.0), TX(4727), made(SHAPE(3089), {t_120660, Value((less(t_120660, Value(2.0), 0) ? 1.0 : (-1.0))), (less(t_120660, Value(2.0), 0) ? TX(530) : (less(t_120660, Value(4.4), 0) ? TX(1129) : TX(1261)))})}; call(G.man2_6526, undefined, t295329, uint32_t(4)); });
return undefined;
}
// function 188492
Value w22715(const Call& c) { Globals& G = *now_; (void)c;   const Value t_120876 = c.fn->held_()[0];  Value p2_120879 = c[0]; 
double a2_120880 = ({ double t296039 = (0.16 * num(({ const Value t296038[] = {Value((num(t_120876) * 5.0))}; call(G.sin10_6521, undefined, t296038, uint32_t(1)); }))); (t296039 * (less(t_120876, Value(7.0), 0) ? std::exp(((-(num(t_120876) - 3.4)) * 0.5)) : 0.0)); });
(void)({ const Value t296040 = p2_120879; ({ const Value t296041[] = {Value(0.0), Value(0.0), Value(function(w22716, "", 1, {}, 2)), Value(a2_120880)}; invoke(t296040, NM(664), SITE(200107), t296041, uint32_t(4)); }); });
return undefined;
}
// HALL4 189216
Value w22806(const Call& c) { (void)c;     Value kind3_121224 = c[0]; 
return made(SHAPE(1192), {Value(7.4), Value(0.5), listed({Value(158.0), Value(154.0), Value(148.0)}), listed({listed({Value(3.7), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(240.0), Value(212.0)}), Value(0.5)})}), listed({listed({Value(1.0), TX(4708), Value((-16.0)), Value(0.8), Value(0.4)})}), Value(function(w22807, "back", 4, {}, 2)), Value(function(w22810, "live", 3, {kind3_121224}, 2)), Value(function(w22811, "over", 1, {}, 2))});
}
// live 189230
Value w22810(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_121224 = c.fn->held_()[0];  Value p_121237 = c[0]; Value t_121238 = c[1]; Value q2_121239 = c[2]; 
if (truthy(kind3_121224)) {
{
double a2_121240 = 3.7;
(void)({ const Value t296788 = p_121237; ({ const Value t296789[] = {Value(a2_121240), Value(2.3), Value(0.5), Value(0.06)}; invoke(t296788, NM(239), SITE(200538), t296789, uint32_t(4)); }); });
(void)({ const Value t296790[] = {p_121237, made(SHAPE(1199), {Value(59.0), Value(0.0)}), Value(a2_121240), Value(1.0)}; call(G.auto_6530, undefined, t296790, uint32_t(4)); });
(void)({ const Value t296791[] = {p_121237, Value(a2_121240), t_121238}; call(G.chalk_6607, undefined, t296791, uint32_t(3)); });
}
} else {
{
Value c2_121241 = ({ const Value t296792[] = {q2_121239, made(SHAPE(1220), {Value(59.0)}), get(p_121237, NM(152), SITE(200539))}; call(G.sheeted_6551, undefined, t296792, uint32_t(3)); });
(void)({ const Value t296793 = p_121237; ({ const Value t296794[] = {Value(3.7), Value(2.4), Value(0.5), Value(0.06)}; invoke(t296793, NM(239), SITE(200540), t296794, uint32_t(4)); }); });
(void)({ const Value t296795 = get(p_121237, NM(7), SITE(200541)); invoke(t296795, NM(35), SITE(200542), nullptr, uint32_t(0)); });
(void)({ const Value t296796 = get(p_121237, NM(7), SITE(200543)); ({ const Value t296797[] = {Value(3.7), Value(0.0)}; invoke(t296796, NM(187), SITE(200544), t296797, uint32_t(2)); }); });
(void)({ const Value t296798 = get(p_121237, NM(7), SITE(200545)); ({ const Value t296799[] = {Value((1.0 / num(get(p_121237, NM(152), SITE(200546))))), Value(((-1.0) / num(get(p_121237, NM(152), SITE(200547)))))}; invoke(t296798, NM(188), SITE(200548), t296799, uint32_t(2)); }); });
(void)({ const Value t296800 = get(p_121237, NM(7), SITE(200549)); ({ const Value t296801[] = {c2_121241, Value(((-num(get(c2_121241, NM(29), SITE(200550)))) / 2.0)), Value(({ double t296802 = (-num(get(c2_121241, NM(42), SITE(200551)))); (t296802 + (0.06 * num(get(p_121237, NM(152), SITE(200552))))); }))}; invoke(t296800, NM(47), SITE(200553), t296801, uint32_t(3)); }); });
(void)({ const Value t296803 = get(p_121237, NM(7), SITE(200554)); invoke(t296803, NM(40), SITE(200555), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t296804 = q2_121239; ({ const Value t296805[] = {p_121237, t_121238, TX(3491), Value(5.95), made(SHAPE(1579), {Value((-1.0)), TX(499)})}; invoke(t296804, NM(2189), SITE(200556), t296805, uint32_t(5)); }); });
return undefined;
}
// live 190375
Value w23008(const Call& c) { Globals& G = *now_; (void)c;     Value p_121749 = c[0]; Value t_121750 = c[1]; Value q3_121751 = c[2]; 
(void)({ const Value t298313 = p_121749; ({ const Value t298314[] = {listed({listed({Value((-0.1)), Value((-0.28))}), listed({Value(3.0), Value((-0.28))})}), TX(18220), Value(0.022)}; invoke(t298313, NM(117), SITE(201222), t298314, uint32_t(3)); }); });
(void)({ const Value t298315 = p_121749; ({ const Value t298316[] = {listed({listed({Value((-0.1)), Value((-0.294))}), listed({Value(3.0), Value((-0.294))})}), TX(18227), Value(0.007)}; invoke(t298315, NM(117), SITE(201223), t298316, uint32_t(3)); }); });
(void)({ const Value t298317 = p_121749; ({ const Value t298318[] = {Value(0.72), Value((-0.05)), Value(function(w23009, "", 1, {}, 2))}; invoke(t298317, NM(664), SITE(201224), t298318, uint32_t(3)); }); });
(void)({ const Value t298319 = q3_121751; ({ const Value t298320[] = {p_121749, t_121750, TX(2651), Value(1.25), made(SHAPE(3184), {Value(1.0), TX(1320), TX(1320), Value(1.05), made(SHAPE(1704), {Value(0.1), Value((0.12 + (0.02 * num(({ const Value t298321[] = {Value((num(t_121750) * 0.8))}; call(G.sin12_6574, undefined, t298321, uint32_t(1)); }))))), listed({Value(0.3), Value((-0.28))}), listed({Value(0.27), Value((-0.3))}), listed({listed({Value(0.56), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value(0.42)})})}; invoke(t298319, NM(2189), SITE(201225), t298320, uint32_t(5)); }); });
(void)({ const Value t298322[] = {p_121749, t_121750, Value(0.74), Value(0.34), Value(0.14), Value(1.3)}; call(G.moth_6568, undefined, t298322, uint32_t(6)); });
return undefined;
}
// function 190502
Value w23034(const Call& c) { Globals& G = *now_; (void)c;     Value p_121829 = c[0]; Value w_121830 = c[1]; Value h4_121831 = c[2]; 
(void)({ const Value t298549 = p_121829; ({ const Value t298550[] = {Value((-0.1)), Value((-0.1)), add(w_121830, Value(0.2)), add(h4_121831, Value(0.2)), TX(18479), Value(0.0)}; invoke(t298549, NM(61), SITE(201328), t298550, uint32_t(6)); }); });
{ double i_121832 = 0.0;
for (; (i_121832 < 6.0); (i_121832 = (i_121832 + 1.0))) {
(void)({ const Value t298552 = p_121829; ({ const Value t298553[] = {listed({listed({Value((-0.1)), Value((i_121832 * 0.09))}), listed({add(w_121830, Value(0.1)), Value(((i_121832 * 0.09) + 0.004))})}), TX(18480), Value(0.002)}; invoke(t298552, NM(117), SITE(201329), t298553, uint32_t(3)); }); });
} }
(void)({ const Value t298554 = p_121829; ({ const Value t298555[] = {Value(0.31), Value((num(h4_121831) / 2.0)), Value(function(w23035, "", 1, {}, 2)), Value(0.03)}; invoke(t298554, NM(664), SITE(201330), t298555, uint32_t(4)); }); });
(void)({ const Value t298556 = p_121829; ({ const Value t298557[] = {Value(0.31), Value(((num(h4_121831) / 2.0) + 0.15)), Value(0.008), TX(18200), G.INK22_6571, Value(0.001)}; invoke(t298556, NM(171), SITE(201331), t298557, uint32_t(6)); }); });
return undefined;
}
// function 190533
Value w23038(const Call& c) { (void)c;     Value p_121848 = c[0]; Value w_121849 = c[1]; Value h4_121850 = c[2]; 
(void)({ const Value t298609 = p_121848; ({ const Value t298610[] = {Value((-0.1)), Value((-0.1)), add(w_121849, Value(0.2)), add(h4_121850, Value(0.2)), TX(18492), Value(0.0)}; invoke(t298609, NM(61), SITE(201356), t298610, uint32_t(6)); }); });
(void)({ const Value t298611 = p_121848; ({ const Value t298612[] = {Value(0.78), Value((num(h4_121850) * 0.3)), Value(0.86), Value((num(h4_121850) * 0.56)), ({ const Value t298613 = p_121848; ({ const Value t298614[] = {Value(0.0), Value((num(h4_121850) * 0.3)), Value(0.0), Value((num(h4_121850) * 0.86)), listed({Value(0.0), TX(18278)}), listed({Value(0.35), TX(18279)}), listed({Value(1.0), TX(18280)})}; invoke(t298613, NM(127), SITE(201357), t298614, uint32_t(7)); }); }), TX(18274), Value(0.08), Value(0.04)}; invoke(t298611, NM(61), SITE(201358), t298612, uint32_t(8)); }); });
(void)({ const Value t298615 = p_121848; ({ const Value t298616[] = {listed({listed({Value(0.76), Value((num(h4_121850) * 0.88))}), listed({Value(1.0), Value((num(h4_121850) * 0.88))}), listed({Value(0.86), Value((num(h4_121850) * 0.28))}), listed({Value(0.76), Value((num(h4_121850) * 0.28))})}), TX(18493)}; invoke(t298615, NM(124), SITE(201359), t298616, uint32_t(2)); }); });
(void)({ const Value t298617 = p_121848; ({ const Value t298618[] = {Value((-0.1)), Value((num(h4_121850) * 0.14)), add(w_121849, Value(0.2)), Value(0.03), TX(17852)}; invoke(t298617, NM(61), SITE(201360), t298618, uint32_t(5)); }); });
return undefined;
}
// cross 190710
Value w23081(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121976 = c[0]; 
return ({ const Value t298894[] = {Value(0.9), Value(0.0), Value(function(w23082, "", 3, {}, 2)), made(SHAPE(3174), {listed({Value(250.0), Value(238.0), Value(212.0)}), listed({listed({Value(0.7), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(4245), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(18317), Value((-16.0)), Value(0.1), Value(0.7)})}), Value(function(w23083, "live", 3, {}, 2))})}; call(G.FLAT3_6614, undefined, t298894, uint32_t(4)); });
}
// function 190846
Value w23105(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122063 = c[0]; 
(void)({ const Value t299119 = p2_122063; ({ const Value t299120[] = {TX(18559), TX(4031), G.INK22_6571, Value(0.003)}; invoke(t299119, NM(550), SITE(201602), t299120, uint32_t(4)); }); });
{ double i_122064 = 0.0;
for (; (i_122064 < 4.0); (i_122064 = (i_122064 + 1.0))) {
(void)({ const Value t299122 = p2_122063; ({ const Value t299123[] = {listed({listed({Value((-0.022)), Value(((-0.02) + (i_122064 * 0.022)))}), listed({Value(0.022), Value(((-0.012) + (i_122064 * 0.022)))})}), TX(18560), Value(0.004)}; invoke(t299122, NM(117), SITE(201603), t299123, uint32_t(3)); }); });
} }
return undefined;
}
// function 191034
Value w23149(const Call& c) { Globals& G = *now_; (void)c;     Value p_122190 = c[0]; Value w_122191 = c[1]; Value h4_122192 = c[2]; 
(void)({ const Value t299386[] = {p_122190, w_122191, h4_122192, made(SHAPE(3207), {Value(0.5), Value(0.12)})}; call(G.FAR15_6623, undefined, t299386, uint32_t(4)); });
return undefined;
}
// does 191136
Value w23167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_122236 = c[0]; 
for (Walk t299529(({ const Value t299530 = s2_122236; ({ const Value t299531[] = {TX(67)}; invoke(t299530, NM(20), SITE(201831), t299531, uint32_t(1)); }); })); t299529.next();) { Value q2_122237 = t299529.now();
{
const Value t299534 = listOf(({ const Value t299532 = q2_122237; ({ const Value t299533[] = {TX(115)}; invoke(t299532, NM(20), SITE(201832), t299533, uint32_t(1)); }); })); Value who3_122238 = element(t299534, 0.0); Value what_122239 = element(t299534, 1.0);
(void)({ const Value t299535 = what_122239; put(get(self, NM(4443), SITE(201833)), who3_122238, t299535); t299535; });
(void)({ const Value t299537 = get(self, NM(177), SITE(201834)); const Value t299538 = who3_122238; Value t299536 = element(t299537, t299538); if (t299536.none()) { t299536 = get(self, NM(174), SITE(201835)); put(t299537, t299538, t299536); } t299536; });
if (({ Value t299540 = ({ const Value t299539[] = {who3_122238}; call(G.LOOK9_6578, undefined, t299539, uint32_t(1)); }); !equal(t299540, get(G.LOOKS6_6278, NM(1119), SITE(201836))); })) {
(void)({ Value t299542; t299542 = ({ const Value t299543 = get(self, NM(234), SITE(201837)); if (t299543.none()) goto L299541; ({ const Value t299544[] = {who3_122238}; invoke(t299543, NM(307), SITE(201838), t299544, uint32_t(1)); }); }); L299541: t299542; });
}
}
}
return undefined;
}
// timeFor 191478
Value w23211(const Call& c) { Globals& G = *now_; (void)c;     Value me_122353 = c[0]; Value track3_122354 = c[1]; 
return Value((truthy(({ const Value t300017[] = {get(me_122353, NM(495), SITE(202357))}; call(G.hasPace_5243, undefined, t300017, uint32_t(1)); })) ? ({ Value t300015 = get(me_122353, NM(495), SITE(202354)); Value t300016 = get(me_122353, NM(2010), SITE(202355)); f5441(t300015, track3_122354, t300016, get(me_122353, NM(449), SITE(202356)), undefined); }) : 0.0));
}
// PTS 191520
Value w23218(const Call& c) { (void)c;     Value l_122372 = c[0]; 
return ({ const Value t300049 = ({ const Value t300047 = l_122372; ({ const Value t300048[] = {Value(function(w23219, "", 1, {}, 2))}; invoke(t300047, NM(16), SITE(202374), t300048, uint32_t(1)); }); }); ({ const Value t300050[] = {TX(67)}; invoke(t300049, NM(17), SITE(202375), t300050, uint32_t(1)); }); });
}
// back 191797
Value w23276(const Call& c) { Globals& G = *now_; (void)c;     Value p_122621 = c[0]; Value w_122622 = c[1]; Value h4_122623 = c[2]; Value o_122624 = c[3]; 
if (equal(get(o_122624, NM(488), SITE(202824)), Value(6.0))) {
{
{ double i_122625 = 0.0;
for (; (i_122625 < 15.0); (i_122625 = (i_122625 + 1.0))) {
{
double a2_122626 = (({ double t300625 = (i_122625 / 15.0); (t300625 * num(add(w_122622, Value(0.6)))); }) - 0.3); double b_122627 = (1.0 + (1.9 * num(({ const Value t300626[] = {Value(51.0), Value(i_122625)}; call(G.hash_268, undefined, t300626, uint32_t(2)); })))); double q2_122628 = (0.5 + (0.3 * num(({ const Value t300627[] = {Value(52.0), Value(i_122625)}; call(G.hash_268, undefined, t300627, uint32_t(2)); }))));
(void)({ const Value t300628 = p_122621; ({ const Value t300629[] = {Value(a2_122626), Value(0.5), Value(q2_122628), Value(b_122627), (truthy(Jmod(i_122625, 2.0)) ? TX(18786) : TX(18787)), Value(0.0)}; invoke(t300628, NM(61), SITE(202825), t300629, uint32_t(6)); }); });
{ double y_122629 = 0.7;
for (; (y_122629 < (b_122627 + 0.35)); (void)(y_122629 = (y_122629 + 0.16))) {
{ double x_122630 = 0.07;
for (; (x_122630 < (q2_122628 - 0.1)); (void)(x_122630 = (x_122630 + 0.13))) {
if (less(({ const Value t300632[] = {Value(i_122625), Value(double(i32((x_122630 * 99.0)) | i32(0.0))), Value(double(i32((y_122629 * 99.0)) | i32(0.0)))}; call(G.hash_268, undefined, t300632, uint32_t(3)); }), Value(0.52), 1)) {
(void)({ const Value t300633 = p_122621; ({ const Value t300634[] = {Value((a2_122626 + x_122630)), Value(y_122629), Value(0.07), Value(0.07), (less(({ const Value t300635[] = {Value(i_122625), Value(double(i32((y_122629 * 50.0)) | i32(0.0)))}; call(G.hash_268, undefined, t300635, uint32_t(2)); }), Value(0.3), 1) ? TX(18735) : TX(18788)), Value(0.0)}; invoke(t300633, NM(61), SITE(202826), t300634, uint32_t(6)); }); });
}
} }
} }
}
} }
(void)({ const Value t300636[] = {p_122621, Value((-0.1)), w_122622, Value(0.2)}; call(G.rail3_6666, undefined, t300636, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t300637[] = {p_122621, w_122622, Value(1.0), Value(1.3), TX(18789), Value(53.0), Value(6.0)}; call(G.ridge8_6684, undefined, t300637, uint32_t(7)); });
(void)({ const Value t300638[] = {p_122621, w_122622, Value(0.7), Value(1.1), TX(18790), Value(54.0), Value(7.0)}; call(G.ridge8_6684, undefined, t300638, uint32_t(7)); });
(void)({ const Value t300639[] = {p_122621, w_122622, Value(0.5), Value(0.7), (equal(get(o_122624, NM(1460), SITE(202827)), Value(3.0)) ? TX(18791) : TX(18792)), Value(55.0), Value(9.0)}; call(G.ridge8_6684, undefined, t300639, uint32_t(7)); });
{ double i_122631 = 0.0;
for (; (i_122631 < 8.0); (i_122631 = (i_122631 + 1.0))) {
(void)({ const Value t300641[] = {p_122621, Value(({ double t300642 = (num(w_122622) * 0.5); (t300642 + (i_122631 * 0.6)); })), Value(0.5), Value((0.75 + (0.3 * num(({ const Value t300643[] = {Value(56.0), Value(i_122631)}; call(G.hash_268, undefined, t300643, uint32_t(2)); }))))), TX(18793)}; call(G.spruce_6688, undefined, t300641, uint32_t(5)); });
} }
if (equal(get(o_122624, NM(1460), SITE(202828)), Value(3.0))) {
(void)({ const Value t300644[] = {p_122621, Value((num(w_122622) * 0.46)), w_122622, Value(0.5), listed({TX(4995), TX(18794), TX(16971)}), Value(9.0), Value(0.8), Value(57.0)}; call(G.wood4_6687, undefined, t300644, uint32_t(8)); });
}
(void)({ const Value t300645 = p_122621; ({ const Value t300646[] = {Value(0.5), Value(0.5), Value(1.9), Value(0.62), TX(4306), TX(18795), Value(0.012)}; invoke(t300645, NM(61), SITE(202829), t300646, uint32_t(7)); }); });
{ double i_122632 = 0.0;
for (; (i_122632 < 6.0); (i_122632 = (i_122632 + 1.0))) {
(void)({ const Value t300648 = p_122621; ({ const Value t300649[] = {Value((0.56 + (i_122632 * 0.31))), Value(0.55), Value(0.25), Value(0.5), TX(18796), TX(18797), Value(0.016)}; invoke(t300648, NM(61), SITE(202830), t300649, uint32_t(7)); }); });
} }
(void)({ const Value t300650 = p_122621; ({ const Value t300651[] = {TX(18798), TX(18799), TX(18800), Value(0.014)}; invoke(t300650, NM(550), SITE(202831), t300651, uint32_t(4)); }); });
(void)({ const Value t300652 = p_122621; ({ const Value t300653[] = {Value(0.68), Value(1.48), Value(1.54), Value(0.07), TX(5928), Value(0.0)}; invoke(t300652, NM(61), SITE(202832), t300653, uint32_t(6)); }); });
return undefined;
}
// road6 191857
Value w23286(const Call& c) { Globals& G = *now_; (void)c;     Value p_122650 = c[0]; Value w_122651 = c[1]; Value o_122652 = c[2]; 
(void)({ const Value t300703[] = {p_122650, w_122651, (equal(get(o_122652, NM(488), SITE(202856)), Value(6.0)) ? TX(17872) : ((equal(get(o_122652, NM(104), SITE(202854)), TX(493)) || equal(get(o_122652, NM(104), SITE(202855)), TX(48))) ? TX(18811) : TX(18812))), Value(G.FAR16_6660)}; call(G.tarmac2_6537, undefined, t300703, uint32_t(4)); });
(void)({ const Value t300704 = p_122650; ({ const Value t300705[] = {Value((-0.1)), Value((G.FAR16_6660 - 0.025)), add(w_122651, Value(0.2)), Value(0.03), TX(18813), Value(0.0)}; invoke(t300704, NM(61), SITE(202857), t300705, uint32_t(6)); }); });
{ double a2_122653 = 0.2;
for (; less(Value(a2_122653), w_122651, 0); (void)(a2_122653 = (a2_122653 + 1.5))) {
(void)({ const Value t300707 = p_122650; ({ const Value t300708[] = {Value(a2_122653), Value(0.205), Value(0.8), Value(0.028), TX(18814), Value(0.0)}; invoke(t300707, NM(61), SITE(202858), t300708, uint32_t(6)); }); });
} }
return undefined;
}
// timeboard 191924
Value w23307(const Call& c) { Globals& G = *now_; (void)c;     Value p_122723 = c[0]; Value a2_122724 = c[1]; Value y_122725 = c[2]; Value on14_122726 = c[3]; 
(void)({ const Value t300832 = p_122723; ({ const Value t300833[] = {Value((num(a2_122724) - 0.06)), Value(G.FAR16_6660), Value(0.12), Value((num(y_122725) - G.FAR16_6660)), TX(1840), G.INK23_6654, Value(0.012)}; invoke(t300832, NM(61), SITE(202904), t300833, uint32_t(7)); }); });
(void)({ const Value t300834 = p_122723; ({ const Value t300835[] = {Value((num(a2_122724) - 0.85)), y_122725, Value(1.7), Value(0.95), TX(5849), G.INK23_6654, Value(0.02)}; invoke(t300834, NM(61), SITE(202905), t300835, uint32_t(7)); }); });
(void)({ const Value t300836 = p_122723; ({ const Value t300837[] = {TX(473), Value((num(a2_122724) - 0.42)), add(y_122725, Value(0.62)), Value(0.22), TX(1868)}; invoke(t300836, NM(174), SITE(202906), t300837, uint32_t(5)); }); });
(void)({ const Value t300838 = p_122723; ({ const Value t300839[] = {TX(17), add(a2_122724, Value(0.42)), add(y_122725, Value(0.62)), Value(0.22), TX(1868)}; invoke(t300838, NM(174), SITE(202907), t300839, uint32_t(5)); }); });
(void)({ const Value t300840 = p_122723; ({ const Value t300841[] = {Value((num(a2_122724) - 0.01)), add(y_122725, Value(0.08)), Value(0.02), Value(0.78), TX(1876), Value(0.0)}; invoke(t300840, NM(61), SITE(202908), t300841, uint32_t(6)); }); });
for (Walk t300842(listed({Value((-1.0)), Value(1.0)})); t300842.next();) { Value s2_122727 = t300842.now();
(void)({ const Value t300843 = p_122723; ({ const Value t300844[] = {add(a2_122724, Value((num(s2_122727) * 0.42))), add(y_122725, Value(0.3)), Value(0.17), (truthy(({ const bool t300845 = less(s2_122727, Value(0.0), 0); !t300845 ? Value(t300845) : on14_122726; })) ? TX(18824) : TX(18825)), G.INK23_6654, Value(0.016)}; invoke(t300843, NM(171), SITE(202909), t300844, uint32_t(6)); }); });
}
return undefined;
}
// words 192848
Value w23478(const Call& c) { (void)c;     Value k_123094 = c[0]; 
return ({ Value t302138 = ({ const Value t302135 = element(k_123094, 0.0); invoke(t302135, NM(1689), SITE(204078), nullptr, uint32_t(0)); }); add(t302138, ({ const Value t302136 = k_123094; ({ const Value t302137[] = {Value(1.0)}; invoke(t302136, NM(74), SITE(204079), t302137, uint32_t(1)); }); })); });
}
// function 193025
Value w23556(const Call& c) { Globals& G = *now_; (void)c;     Value x_123280 = c[0]; 
return glue({TX(19081), (truthy(get(x_123280, NM(2306), SITE(204666))) ? TX(14087) : TX(2)), TX(5095), ({ const Value t302732[] = {get(x_123280, NM(174), SITE(204667))}; call(G.h3_6718, undefined, t302732, uint32_t(1)); }), TX(2803)});
}
// once 193148
Value w23610(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_123378 = c[0]; Value who3_123379 = c[1]; Value text2_123380 = c[2]; 
Value k_123381 = add(add(scene3_123378, who3_123379), text2_123380);
if (equal(k_123381, get(self, NM(2237), SITE(205031)))) {
return Value(0.0);
}
(void)({ const Value t303107 = k_123381; set(self, NM(2237), t303107, SITE(205032)); t303107; });
return ({ const Value t303108 = self; ({ const Value t303109[] = {scene3_123378, who3_123379, text2_123380}; invoke(t303108, NM(1173), SITE(205033), t303109, uint32_t(3)); }); });
}
// function 193342
Value w23641(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123433 = c[0]; 
return Value(({ Value t303262 = get(c2_123433, NM(495), SITE(205189)); equal(t303262, get(G.S43_6759, NM(495), SITE(205190))); }));
}
// mutedHere 193517
Value w23659(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S43_6759, NM(603), SITE(205274)), TX(637)) && !truthy(get(G.S43_6759, NM(2545), SITE(205275)))));
}
// function 194130
Value w23698(const Call& c) { (void)c;   Box* id_123511 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value can5_123510 = c.fn->held_()[1]; Box* gone2_123513 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r4_123512 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value el2_123506 = c.fn->held_()[4]; const Value out10_123509 = c.fn->held_()[5];  Value e_123517 = c[0]; 
if ((({ Value t303765 = get(e_123517, NM(2563), SITE(205648)); !equal(t303765, id_123511->v); }) || !truthy(call(can5_123510, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
double m3_123518 = (truthy(gone2_123513->v) ? 4.0 : 18.0); bool off3_123520 = (((({ double t303767 = ({ Value t303766 = get(r4_123512->v, NM(12), SITE(205649)); (num(t303766) - num(get(e_123517, NM(2558), SITE(205650)))); }); f23699(t303767, get(r4_123512->v, NM(12), SITE(205651)), m3_123518); }) || ({ double t303770 = ({ Value t303768 = get(e_123517, NM(2558), SITE(205652)); (num(t303768) - num(get(r4_123512->v, NM(595), SITE(205653)))); }); f23699(t303770, Value(({ Value t303769 = global(NM(9), SITE(205654)); (num(t303769) - num(get(r4_123512->v, NM(595), SITE(205655)))); })), m3_123518); })) || ({ double t303772 = ({ Value t303771 = get(r4_123512->v, NM(13), SITE(205656)); (num(t303771) - num(get(e_123517, NM(2559), SITE(205657)))); }); f23699(t303772, get(r4_123512->v, NM(13), SITE(205658)), m3_123518); })) || ({ double t303775 = ({ Value t303773 = get(e_123517, NM(2559), SITE(205659)); (num(t303773) - num(get(r4_123512->v, NM(2080), SITE(205660)))); }); f23699(t303775, Value(({ Value t303774 = global(NM(10), SITE(205661)); (num(t303774) - num(get(r4_123512->v, NM(2080), SITE(205662)))); })), m3_123518); }));
if (!equal(Value(off3_123520), gone2_123513->v)) {
(void)f23696(off3_123520, gone2_123513, el2_123506, out10_123509);
}
return undefined;
}
// power 194597
Value w23761(const Call& c) { Globals& G = *now_; (void)c;     Value v_123591 = c[0]; 
(void)({ const Value t304161 = G.host4_6740; ({ const Value t304162[] = {TX(2823), made(SHAPE(119), {v_123591})}; invoke(t304161, NM(2527), SITE(206047), t304162, uint32_t(2)); }); });
if (truthy(v_123591)) {
(void)({ const Value t304163[] = {Value(15.0)}; call(G.buzz_6798, undefined, t304163, uint32_t(1)); });
}
return undefined;
}
// standStill 194802
Value w23814(const Call& c) { Globals& G = *now_; (void)c;     Value dt_123624 = c[0]; 
Value h4_123625 = ((equal(get(G.S43_6759, NM(603), SITE(206228)), TX(3061)) && equal(get(G.S43_6759, NM(1221), SITE(206229)), TX(3061))) ? get(G.tour_7077, NM(2528), SITE(206227)) : null); Value blind_123626 = ({ const bool t304360 = !!truthy(h4_123625); !t304360 ? Value(t304360) : get(G.tour_7077, NM(687), SITE(206230)); }); bool two11_123627 = !!truthy(({ Value t304362; t304362 = ({ const Value t304363 = h4_123625; if (t304363.none()) goto L304361; get(t304363, NM(2596), SITE(206231)); }); L304361: t304362; }));
if ((two11_123627 && !equal(blind_123626, get(G.halt_6950, NM(760), SITE(206232))))) {
{
(void)({ const Value t304364 = blind_123626; set(G.halt_6950, NM(760), t304364, SITE(206233)); t304364; });
(void)({ const Value t304365[] = {(truthy(blind_123626) ? TX(19260) : TX(19261)), (truthy(blind_123626) ? TX(5299) : TX(3060)), Value((truthy(blind_123626) ? 9000.0 : 1800.0))}; call(G.say4_8449, undefined, t304365, uint32_t(3)); });
}
}
if (!truthy(h4_123625)) {
(void)({ const bool t304366 = false; set(G.halt_6950, NM(760), Value(t304366), SITE(206234)); t304366; });
}
if (!truthy(get(G.halt_6950, NM(220), SITE(206235)))) {
{
if ((!truthy(blind_123626) || two11_123627)) {
return undefined;
}
(void)({ const bool t304367 = true; set(G.halt_6950, NM(220), Value(t304367), SITE(206236)); t304367; });
(void)({ const double t304368 = 0.0; set(G.halt_6950, NM(174), Value(t304368), SITE(206237)); t304368; });
(void)({ Value t304370 = G.halt_6950; ({ const double t304369 = G.COUNT_6952; set(t304370, NM(12), Value(t304369), SITE(206238)); t304369; }); });
(void)({ const Value t304371 = G.rum_7147; invoke(t304371, NM(780), SITE(206239), nullptr, uint32_t(0)); });
(void)({ const Value t304372 = G.host4_6740; ({ const Value t304373[] = {Value(true)}; invoke(t304372, NM(1568), SITE(206240), t304373, uint32_t(1)); }); });
return undefined;
}
}
if ((!truthy(h4_123625) || two11_123627)) {
{
(void)({ const bool t304374 = false; set(G.halt_6950, NM(220), Value(t304374), SITE(206241)); t304374; });
return ({ const Value t304375 = G.host4_6740; ({ const Value t304376[] = {({ const Value t304377 = get(global(NM(5), SITE(206242)), NM(1158), SITE(206243)); truthy(t304377) ? t304377 : Value(!!truthy(G.hello_6980)); })}; invoke(t304375, NM(1568), SITE(206244), t304376, uint32_t(1)); }); });
}
}
if (truthy(get(global(NM(5), SITE(206245)), NM(1158), SITE(206246)))) {
return undefined;
}
if (truthy(blind_123626)) {
{
(void)({ Value t304379 = G.halt_6950; ({ const double t304378 = G.COUNT_6952; set(t304379, NM(12), Value(t304378), SITE(206247)); t304378; }); });
if (less(({ const Value t304380 = G.halt_6950; const Value t304382 = get(t304380, NM(174), SITE(206248)); const Value t304383 = add(t304382, dt_123624); set(t304380, NM(174), t304383, SITE(206249)); t304383; }), Value(45.0), 1)) {
(void)({ const Value t304384[] = {TX(2), Value(true)}; call(G.no3D_6949, undefined, t304384, uint32_t(2)); });
}
return undefined;
}
}
(void)({ const Value t304385 = G.halt_6950; const Value t304387 = get(t304385, NM(12), SITE(206250)); const double t304388 = (num(t304387) - num(dt_123624)); set(t304385, NM(12), Value(t304388), SITE(206251)); t304388; });
if (less(get(G.halt_6950, NM(12), SITE(206252)), Value(0.0), 1)) {
return ({ const Value t304389[] = {glue({TX(19262), Value(std::ceil(num(get(G.halt_6950, NM(12), SITE(206253)))))}), TX(2), Value(1200.0)}; call(G.say4_8449, undefined, t304389, uint32_t(3)); });
}
(void)({ const bool t304390 = false; set(G.halt_6950, NM(220), Value(t304390), SITE(206254)); t304390; });
(void)({ const Value t304391 = G.host4_6740; ({ const Value t304392[] = {Value(!!truthy(G.hello_6980))}; invoke(t304391, NM(1568), SITE(206255), t304392, uint32_t(1)); }); });
(void)({ const Value t304393[] = {TX(3340), TX(3060), Value(900.0)}; call(G.say4_8449, undefined, t304393, uint32_t(3)); });
return undefined;
}
// flip3 194968
Value w23821(const Call& c) { Globals& G = *now_; (void)c;     Value k_123642 = c[0]; Value t304468 = c[1]; if (t304468.undef()) t304468 = Value(2.0); Value n3_123643 = t304468; 
return f6852(k_123642, Value(Jmod(num(add(element(get(G.S43_6759, NM(2536), SITE(206351)), k_123642), Value(1.0))), num(n3_123643))));
}
// function 195233
Value w23896(const Call& c) { Globals& G = *now_; (void)c;     Value v_123761 = c[0]; 
return glue({TX(18996), (equal(Value(num(get(G.tour_7077, NM(1849), SITE(206625)))), v_123761) ? TX(2612) : TX(2)), TX(19385), v_123761, TX(5095), add(v_123761, Value(2.0)), TX(19386)});
}
// function 195379
Value w23964(const Call& c) { (void)c;     Value k_123863 = c[0]; 
return Value((!equal(k_123863, TX(14305)) && !equal(k_123863, TX(14670))));
}
// function 195658
Value w24014(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sureD_7060 = Value(0.0));
if (equal(G.sheet9_6983, TX(4718))) {
(void)f6857(G.sheet9_6983, Value(true));
}
return undefined;
}
// function 195849
Value w24033(const Call& c) { Globals& G = *now_; (void)c;     Value e_123931 = c[0]; 
if (truthy(get(get(get(e_123931, NM(3868), SITE(207430)), NM(105), SITE(207431)), NM(1127), SITE(207432)))) {
(void)({ const Value t305771[] = {get(get(get(e_123931, NM(3868), SITE(207433)), NM(105), SITE(207434)), NM(1127), SITE(207435))}; call(G.toward2_7111, undefined, t305771, uint32_t(1)); });
}
return undefined;
}
// function 196309
Value w24111(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124001 = c.fn->held_()[0];  Value c2_124006 = c[0]; 
return Value(({ Value t306006 = get(c2_124006, NM(104), SITE(207665)); equal(t306006, get(({ Value t306005 = G.LANDS2_4129; element(t306005, ({ Value t306004 = add(({ const Value t306002 = G.LANDS2_4129; ({ const Value t306003[] = {Value(function(w24112, "", 1, {i_124001}, 2))}; invoke(t306002, NM(711), SITE(207666), t306003, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t306004), num(lengthOf(G.LANDS2_4129, SITE(207667)))); })); }), NM(80), SITE(207668))); }));
}
// afterHeat 196311
Value w24113(const Call& c) { Globals& G = *now_; (void)c;     Value x_124008 = c[0]; 
Value q2_124009 = ({ Value t306009; t306009 = ({ const Value t306010 = get(G.tour_7077, NM(2528), SITE(207671)); if (t306010.none()) goto L306008; get(t306010, NM(2589), SITE(207672)); }); L306008: t306009; });
if (!truthy(q2_124009)) {
return undefined;
}
if (equal(x_124008, TX(19742))) {
return (truthy(({ const Value t306014 = get(G.evening2_6994, NM(760), SITE(207675)); !truthy(t306014) ? t306014 : get(get(G.evening2_6994, NM(695), SITE(207676)), NM(220), SITE(207677)); })) ? ({ const Value t306011 = get(G.evening2_6994, NM(695), SITE(207673)); ({ const Value t306012[] = {Value(true)}; invoke(t306011, NM(2525), SITE(207674), t306012, uint32_t(1)); }); }) : ({ const Value t306013[] = {q2_124009}; call(G.startHeat_8474, undefined, t306013, uint32_t(1)); }));
}
if (equal(x_124008, TX(19743))) {
{
Value c2_124010 = ({ const Value t306015[] = {get(q2_124009, NM(1830), SITE(207678))}; call(G.nextCourse_7108, undefined, t306015, uint32_t(1)); });
(void)({ Value t306019 = G.pick6_7087; ({ const Value t306018 = ({ const Value t306016 = G.LANDS2_4129; ({ const Value t306017[] = {Value(function(w24114, "", 1, {c2_124010}, 2))}; invoke(t306016, NM(711), SITE(207679), t306017, uint32_t(1)); }); }); set(t306019, NM(104), t306018, SITE(207680)); t306018; }); });
(void)({ Value t306021 = get(G.pick6_7087, NM(1830), SITE(207682)); Value t306022 = get(G.pick6_7087, NM(104), SITE(207683)); ({ const Value t306020 = get(c2_124010, NM(80), SITE(207681)); put(t306021, t306022, t306020); t306020; }); });
(void)call(G.keepPick_7088, undefined, nullptr, uint32_t(0));
return ({ const Value t306023[] = {({ Obj* t306024 = object(2); copyInto(t306024, q2_124009); t306024->put(NM(1830), get(c2_124010, NM(80), SITE(207684))); Value{t306024}; })}; call(G.startHeat_8474, undefined, t306023, uint32_t(1)); });
}
}
(void)f6879();
(void)({ const Value t306025 = TX(3354); set(G.pick6_7087, NM(478), t306025, SITE(207685)); t306025; });
(void)f6857(TX(3025), undefined);
return undefined;
}
// function 196317
Value w24114(const Call& c) { (void)c;   const Value c2_124010 = c.fn->held_()[0];  Value l_124011 = c[0]; 
return Value(({ Value t306026 = get(l_124011, NM(80), SITE(207686)); equal(t306026, get(c2_124010, NM(104), SITE(207687))); }));
}
// function 197665
Value w24239(const Call& c) { (void)c;     Value e_124159 = c[0]; 
return ({ const Value t306719 = e_124159; invoke(t306719, NM(2562), SITE(208243), nullptr, uint32_t(0)); });
}
// rivals 197700
Value w24251(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pick6_7087, NM(2165), SITE(208267));
}
void endOf18() {}
extern const Place PLACES18[] = {{(const void*)f58, "roadshape.js:73 lightAt"},
{(const void*)f96, "traffic.js:30 rl"},
{(const void*)f118, "traffic.js:336 tail"},
{(const void*)f140, "traffic.js:523 hays"},
{(const void*)f198, "bones.js:61 drawBody"},
{(const void*)w231, "carpipes.js:26 function"},
{(const void*)w271, "carart.js:1397 function"},
{(const void*)f275, "carart.js:1436 moto"},
{(const void*)w337, "carart.js:1588 function"},
{(const void*)f369, "sides.js:10 poly2"},
{(const void*)w488, "germanykit.js:15 oval"},
{(const void*)w527, "waterface.js:32 function"},
{(const void*)f577, "pumproofs.js:57 plate3"},
{(const void*)f587, "alpsview.js:14 q2"},
{(const void*)f626, "germanyland.js:84 sun"},
{(const void*)w688, "road.js:122 function"},
{(const void*)w820, "road.js:222 z"},
{(const void*)f835, "roadlean.js:15 plan"},
{(const void*)w939, "figure.js:156 function"},
{(const void*)f1066, "fauna.js:155 body3"},
{(const void*)w1174, "stationroom.js:15 function"},
{(const void*)w1407, "stationlocal.js:100 n"},
{(const void*)w1420, "stationlocal.js:110 function"},
{(const void*)w1436, "stationlocal.js:123 function"},
{(const void*)g1443, "stationlocal.js:125 function"}, {(const void*)w1443, "stationlocal.js:125 function"},
{(const void*)w1480, "stationlocal.js:142 n"},
{(const void*)g1637, "stationwild.js:58 function"}, {(const void*)w1637, "stationwild.js:58 function"},
{(const void*)g1673, "stationrest.js:35 toilet"}, {(const void*)w1673, "stationrest.js:35 toilet"},
{(const void*)g1742, "stationrest.js:73 function"}, {(const void*)w1742, "stationrest.js:73 function"},
{(const void*)g1756, "stationmoonrest.js:15 function"}, {(const void*)w1756, "stationmoonrest.js:15 function"},
{(const void*)g1839, "stationmoon.js:19 function"}, {(const void*)w1839, "stationmoon.js:19 function"},
{(const void*)g1846, "stationmoon.js:21 function"}, {(const void*)w1846, "stationmoon.js:21 function"},
{(const void*)f1896, "stationway.js:27 round8"},
{(const void*)w2093, "roadcut.js:48 function"},
{(const void*)f2141, "roadpaint.js:48 ends4"},
{(const void*)f2205, "roadpaint.js:90 go4"},
{(const void*)w2237, "light.js:127 function"},
{(const void*)w2238, "light.js:127 function"},
{(const void*)w2243, "light.js:140 function"},
{(const void*)f2279, "roadview.js:300 toned2"},
{(const void*)f2282, "roadview.js:303 pooled"},
{(const void*)f2343, "roadview.js:474 at_z"},
{(const void*)f2365, "roadview.js:504 pave2"},
{(const void*)f2368, "roadview.js:507 fronts14"}, {(const void*)w2368, "roadview.js:507 fronts14"},
{(const void*)w2394, "roadview.js:563 function"},
{(const void*)w2402, "roadview.js:571 function"},
{(const void*)f2450, "roadview.js:656 animal"}, {(const void*)w2450, "roadview.js:656 animal"},
{(const void*)f2488, "roadview.js:747 rail4"}, {(const void*)w2488, "roadview.js:747 rail4"},
{(const void*)w2500, "roadview.js:757 function"},
{(const void*)w2633, "roadview.js:319 function"},
{(const void*)w2636, "roadview.js:320 function"},
{(const void*)w2678, "roadview.js:775 function"},
{(const void*)f2735, "alpsland.js:50 sun"},
{(const void*)f2780, "nevadaview.js:116 faint"},
{(const void*)w2802, "nevadaview.js:138 function"},
{(const void*)f2920, "nevadacanyon.js:34 wall6"},
{(const void*)f3086, "asiaview.js:116 out10"},
{(const void*)w3241, "africaplaces.js:101 function"},
{(const void*)f3436, "mooncity.js:56 falls"},
{(const void*)f3455, "mooncity.js:95 P15"}, {(const void*)w3455, "mooncity.js:95 P15"},
{(const void*)f3526, "mooncity.js:147 F6"},
{(const void*)w3608, "moonsky.js:12 after"},
{(const void*)f3647, "moonlockview.js:75 frame2"},
{(const void*)w3675, "moonlockview.js:127 function"},
{(const void*)f3745, "japankit.js:123 fuji"},
{(const void*)f3890, "japantokyo.js:206 r4"},
{(const void*)f3942, "japansights.js:28 scramble"}, {(const void*)w3942, "japansights.js:28 scramble"},
{(const void*)f3963, "japansights.js:65 gamehall"}, {(const void*)w3963, "japansights.js:65 gamehall"},
{(const void*)w3989, "japanplaces.js:11 function"},
{(const void*)f4178, "earth.js:100 damp"}, {(const void*)w4178, "earth.js:100 damp"},
{(const void*)w4184, "earth.js:102 function"},
{(const void*)f4324, "roofs.js:90 face7"},
{(const void*)f4325, "roofs.js:90 g"},
{(const void*)w4405, "borewall.js:37 function"},
{(const void*)f4539, "stakes.js:21 P15"},
{(const void*)w4596, "form3.js:82 function"},
{(const void*)w4642, "form3.js:158 function"},
{(const void*)w4684, "form3.js:139 function"},
{(const void*)f4768, "houses.js:56 U2"},
{(const void*)w4827, "meet.js:11 at"},
{(const void*)f5043, "solid.js:7 sideOf"},
{(const void*)w5047, "solid.js:8 draw"},
{(const void*)w5074, "solid.js:24 function"},
{(const void*)w5127, "solid.js:71 function"},
{(const void*)f5166, "solid.js:82 of4"},
{(const void*)f5208, "solid.js:134 four4"},
{(const void*)f5306, "pools.js:9 put7"},
{(const void*)f5491, "board.js:75 heights"},
{(const void*)w5504, "board.js:121 function"},
{(const void*)f5671, "story.js:566 hear2"}, {(const void*)w5671, "story.js:566 hear2"},
{(const void*)f5719, "careerroad.js:27 read7"},
{(const void*)f5770, "career.js:258 on14"},
{(const void*)w6055, "shoprudy.js:39 function"},
{(const void*)f6067, "shoprudy.js:45 ground7"},
{(const void*)w6076, "shoprudy.js:53 function"},
{(const void*)f6118, "shopunder.js:31 oil2"},
{(const void*)w6166, "shopollie.js:69 function"},
{(const void*)w6214, "shopollie.js:161 at"},
{(const void*)w6236, "shopdrive.js:37 function"},
{(const void*)f6418, "shopshed.js:214 cooks"}, {(const void*)w6418, "shopshed.js:214 cooks"},
{(const void*)f6451, "shopshed.js:249 corner4"}, {(const void*)w6451, "shopshed.js:249 corner4"},
{(const void*)w6679, "shopdeal.js:77 function"},
{(const void*)w6700, "shopdeal.js:113 function"},
{(const void*)w6706, "shopdeal.js:115 function"},
{(const void*)w6809, "main.js:51 function"},
{(const void*)f6827, "main.js:111 newRun"},
{(const void*)w6859, "main.js:492 function"},
{(const void*)w6967, "draw.js:43 function"},
{(const void*)w7236, "dials2.js:224 max"},
{(const void*)w7303, "dials2.js:388 live"},
{(const void*)w7307, "dials2.js:393 back"},
{(const void*)w7311, "dials2.js:401 function"},
{(const void*)w7336, "dials2.js:470 live"},
{(const void*)w7403, "dials.js:124 small"},
{(const void*)w7534, "dials.js:383 function"},
{(const void*)w7606, "dials.js:462 function"},
{(const void*)w7815, "report.js:24 event"},
{(const void*)w7846, "ready.js:15 constructor"},
{(const void*)f7859, "ready.js:36 r4"},
{(const void*)w7877, "leafwork.js:73 function"},
{(const void*)w7949, "paint.js:76 cloudy"},
{(const void*)w7984, "loads.js:14 straw"},
{(const void*)w7996, "loads.js:25 bars"},
{(const void*)w8018, "threewheel.js:7 bx2"},
{(const void*)w8021, "threewheel.js:11 flat"},
{(const void*)w8080, "traffic.js:18 dim"},
{(const void*)w8138, "traffic.js:172 lid"},
{(const void*)w8141, "traffic.js:174 nose"},
{(const void*)w8152, "traffic.js:195 first"},
{(const void*)w8221, "traffic.js:309 nose"},
{(const void*)w8233, "traffic.js:343 tops"},
{(const void*)w8240, "traffic.js:355 lid"},
{(const void*)w8363, "traffic.js:570 function"},
{(const void*)w8426, "traffic.js:663 lid"},
{(const void*)w8718, "young.js:29 LIT2"},
{(const void*)w8784, "young.js:658 bonnet"},
{(const void*)w8838, "street.js:4 sym"},
{(const void*)w8899, "street.js:485 function"},
{(const void*)w8922, "icons.js:19 glassRound"},
{(const void*)w8929, "icons.js:40 arc"},
{(const void*)w9157, "hoods.js:60 draw"},
{(const void*)w9187, "hoods.js:97 draw"},
{(const void*)w9405, "townfolk.js:30 townOf"},
{(const void*)w9516, "puff.js:12 source"},
{(const void*)w9577, "germanyview.js:5 function"},
{(const void*)w9754, "pumproofs.js:39 function"},
{(const void*)w9795, "germanystation.js:48 function"},
{(const void*)w9829, "alpsview.js:7 hex3"},
{(const void*)f9851, "alpsview.js:47 H7"}, {(const void*)w9851, "alpsview.js:47 H7"},
{(const void*)w9914, "alpsview.js:142 football"},
{(const void*)w9956, "germanysights.js:11 afloat"},
{(const void*)w10098, "germanyland.js:135 function"},
{(const void*)w10148, "germanylittles.js:5 function"},
{(const void*)w10194, "germanylittles.js:91 carriage"},
{(const void*)w10299, "roadfine.js:48 buggy"},
{(const void*)w10302, "roadfine.js:58 manned"},
{(const void*)w10391, "roadfast.js:15 step"},
{(const void*)w10396, "roadfast.js:26 dress"},
{(const void*)w10428, "roadfast.js:80 rest"},
{(const void*)w10496, "roadroom.js:13 constructor"},
{(const void*)w10524, "roadroom.js:66 alone"},
{(const void*)w10611, "roadpast.js:13 frame"},
{(const void*)w10630, "roadpast.js:77 gas_"},
{(const void*)w10753, "roadage.js:53 function"},
{(const void*)w10758, "roadage.js:56 section"},
{(const void*)w10766, "roadage.js:71 strips"},
{(const void*)f11087, "roadside.js:88 h4"},
{(const void*)w11103, "roadyard.js:15 nozzle"},
{(const void*)g11174, "stationroom.js:58 hand"}, {(const void*)w11174, "stationroom.js:58 hand"},
{(const void*)w11210, "stationkinds.js:116 old"},
{(const void*)w11348, "stationrest.js:32 function"},
{(const void*)g11454, "stationplays.js:131 function"}, {(const void*)w11454, "stationplays.js:131 function"},
{(const void*)w11685, "stationlife.js:264 trolley"},
{(const void*)w11712, "roadsky.js:51 pieces"},
{(const void*)w11772, "shopwrecks.js:1 spud"},
{(const void*)w11802, "shopthings.js:1 fires"},
{(const void*)w11827, "shopthings.js:1 television"},
{(const void*)w11850, "cloudpaint.js:78 bank2"},
{(const void*)w11855, "cloudpaint.js:99 cas"},
{(const void*)w11915, "clouds.js:102 buildOf"},
{(const void*)w12041, "wild.js:79 draw"},
{(const void*)w12043, "wild.js:82 garden"},
{(const void*)w12178, "shopthings.js:37 car"},
{(const void*)w12313, "shopwrecks.js:118 packed"},
{(const void*)w12351, "roaddust.js:20 roll"},
{(const void*)w12382, "roadpaint.js:9 band4"},
{(const void*)w12430, "light.js:195 real"},
{(const void*)w12463, "roadview.js:95 seaShare"},
{(const void*)f12471, "roadview.js:118 seen4"},
{(const void*)w12494, "roadview.js:151 function"},
{(const void*)f12568, "alpssights.js:80 lift6"},
{(const void*)w12674, "alpsland.js:40 function"},
{(const void*)w12686, "alpsland.js:70 function"},
{(const void*)w12920, "nevadaview.js:264 post"},
{(const void*)w12957, "nevadaview.js:301 function"},
{(const void*)w13012, "nevadaland.js:30 jeffrey"},
{(const void*)w13020, "nevadaland.js:77 share"},
{(const void*)w13059, "nevadaregions.js:7 regions5"},
{(const void*)w13062, "nevadaregions.js:12 species"},
{(const void*)w13138, "nevadasights.js:40 function"},
{(const void*)w13183, "nevadasights.js:90 shorecamp"},
{(const void*)w13195, "nevadasights.js:104 sheepwagon"},
{(const void*)w13218, "nevadasights.js:133 openpit"},
{(const void*)w13280, "nevadalittles.js:32 sailcart"},
{(const void*)w13363, "nevadalittles.js:138 convoy"},
{(const void*)w13422, "nevadacity.js:22 function"},
{(const void*)w13426, "nevadacity.js:47 irontower"},
{(const void*)w13445, "nevadacity.js:79 function"},
{(const void*)w13463, "nevadacity.js:114 function"},
{(const void*)w13549, "africaplants.js:35 karoobush"},
{(const void*)w13569, "africalittles.js:4 some"},
{(const void*)w13606, "africalittles.js:44 kudus"},
{(const void*)w13611, "africalittles.js:47 each"},
{(const void*)w13651, "africalittles.js:78 bakkie"},
{(const void*)w13674, "africaview.js:6 inside6"},
{(const void*)w13689, "africaview.js:21 function"},
{(const void*)w13896, "asiaview.js:33 many3"},
{(const void*)w13933, "asiaview.js:65 fern"},
{(const void*)w13962, "asiaview.js:230 boat"},
{(const void*)w14089, "asiaplaces.js:27 plain5"},
{(const void*)w14125, "asiaplaces.js:185 teafactory"},
{(const void*)f14154, "asiaplaces.js:212 g"},
{(const void*)w14268, "africaplaces.js:182 wonderhouse"},
{(const void*)w14404, "asiabazaar.js:26 clothes"},
{(const void*)w14451, "asiabazaar.js:81 function"},
{(const void*)w14572, "floridaview.js:166 function"},
{(const void*)w14640, "floridaview.js:246 photographer"},
{(const void*)w14779, "floridaplaces.js:194 function"},
{(const void*)w14797, "floridaplaces.js:209 function"},
{(const void*)w14801, "floridaplaces.js:209 function"},
{(const void*)w14845, "floridaplaces.js:254 manatees"},
{(const void*)w14900, "floridacity.js:26 fair2"},
{(const void*)w14963, "florida.js:89 function"},
{(const void*)w14985, "moonlock.js:19 spot2"},
{(const void*)w15104, "moontown.js:46 sport"},
{(const void*)w15137, "moontown.js:85 swing"},
{(const void*)w15239, "mooncity.js:242 a"},
{(const void*)w15390, "dreamview.js:105 r"},
{(const void*)w15498, "japankit.js:61 roof4"},
{(const void*)w15543, "japankit.js:121 function"},
{(const void*)w15581, "japantokyo.js:154 rail"},
{(const void*)w15594, "japantokyo.js:190 pierAt"},
{(const void*)w15619, "japansights.js:9 function"},
{(const void*)w15626, "japansights.js:26 face4"},
{(const void*)w15707, "japanplaces.js:93 boat3"},
{(const void*)w15721, "japanroad.js:37 veil3"},
{(const void*)w15754, "japanlittles.js:59 cats"},
{(const void*)w15825, "japanlittles.js:126 function"},
{(const void*)w15854, "japancars.js:6 P29"},
{(const void*)w15857, "japancars.js:35 room"},
{(const void*)w15874, "japanview.js:19 road5"},
{(const void*)w15930, "track.js:9 reach6"},
{(const void*)w15963, "track.js:70 bow2"},
{(const void*)f16162, "rails.js:19 wet7"},
{(const void*)w16281, "sites.js:106 horns"},
{(const void*)w16300, "sites.js:134 drums"},
{(const void*)w16315, "sites.js:143 function"},
{(const void*)w16416, "backs.js:8 asia"},
{(const void*)w16418, "backs.js:10 europe"},
{(const void*)w16421, "backs.js:15 backsOf"},
{(const void*)w16425, "close.js:9 cell"},
{(const void*)w16431, "close.js:17 stone"},
{(const void*)w16439, "close.js:19 function"},
{(const void*)w16467, "moon.js:25 function"},
{(const void*)w16652, "moon.js:161 function"},
{(const void*)w16728, "moon.js:240 function"},
{(const void*)f17052, "scene.js:231 open11"},
{(const void*)w17349, "out.js:20 loft"},
{(const void*)w17395, "maker.js:4 from3"},
{(const void*)w17409, "maker.js:22 step"},
{(const void*)w17416, "maker.js:33 function"},
{(const void*)w17556, "sunmap.js:8 constructor"},
{(const void*)w17620, "fall.js:18 function"},
{(const void*)w17816, "cab.js:77 function"},
{(const void*)w17873, "heat.js:8 constructor"},
{(const void*)w17902, "scene.js:133 crossed"},
{(const void*)w17935, "scene.js:250 stroll"},
{(const void*)w17978, "scene.js:385 function"},
{(const void*)w17983, "scene.js:396 function"},
{(const void*)w18008, "scene.js:530 beam"},
{(const void*)w18076, "crash.js:58 ground"},
{(const void*)w18152, "strip.js:16 skip"},
{(const void*)w18155, "strip.js:20 waits"},
{(const void*)w18157, "strip.js:22 ahead"},
{(const void*)w18169, "strip.js:41 map"},
{(const void*)w18252, "garage.js:33 show4"},
{(const void*)w18526, "crowd.js:174 watch"},
{(const void*)w18632, "surroundlife.js:42 function"},
{(const void*)w18646, "surroundlife.js:57 function"},
{(const void*)w18680, "surroundlife.js:93 function"},
{(const void*)w18799, "surroundlife.js:208 function"},
{(const void*)w18854, "surround.js:65 function"},
{(const void*)w18887, "surround.js:100 function"},
{(const void*)w19033, "surround.js:271 cools"},
{(const void*)w19079, "station.js:88 fadeOut"},
{(const void*)w19118, "station.js:155 function"},
{(const void*)w19122, "station.js:159 live"},
{(const void*)w19189, "announcer.js:24 keep"},
{(const void*)w19503, "board.js:12 first2"},
{(const void*)w19519, "board.js:43 function"},
{(const void*)w19608, "reins.js:6 clamp31"},
{(const void*)w19613, "reins.js:12 ask"},
{(const void*)w19671, "tour.js:31 fresh"},
{(const void*)w19862, "hello.js:44 close"},
{(const void*)w19874, "hello.js:58 fit"},
{(const void*)w19920, "pad.js:59 function"},
{(const void*)w20147, "story.js:247 act"},
{(const void*)w20196, "story.js:322 none"},
{(const void*)w20347, "career.js:83 kindOf8"},
{(const void*)w20349, "career.js:83 ride5"},
{(const void*)w20398, "career.js:236 groundOf"},
{(const void*)w20491, "career.js:459 rounds"},
{(const void*)w20497, "career.js:464 quick"},
{(const void*)w20555, "career.js:501 ok"},
{(const void*)w20581, "career.js:505 ok"},
{(const void*)w20592, "career.js:554 function"},
{(const void*)w20610, "career.js:559 function"},
{(const void*)w20861, "career.js:1031 function"},
{(const void*)w20880, "career.js:1048 function"},
{(const void*)w20915, "career.js:1073 annul"},
{(const void*)w21019, "shoprudy.js:62 function"},
{(const void*)w21115, "shopway.js:15 tugs"},
{(const void*)w21121, "shopway.js:22 do"},
{(const void*)w21144, "shopollie.js:1 extras"},
{(const void*)w21397, "shopdrive.js:65 function"},
{(const void*)w21420, "shophome.js:12 function"},
{(const void*)w21476, "shophome.js:95 function"},
{(const void*)w21526, "shophome.js:137 at"},
{(const void*)w21554, "shopshed.js:5 rest"},
{(const void*)w21645, "shopshed.js:115 play"},
{(const void*)w21705, "shopacts.js:169 function"},
{(const void*)w21840, "shoplife.js:57 function"},
{(const void*)w21842, "shoplife.js:57 function"},
{(const void*)w21874, "shopvoice.js:75 clock4"},
{(const void*)w21899, "shopsound.js:33 function"},
{(const void*)w22011, "shop.js:106 function"},
{(const void*)w22055, "shopview.js:34 function"},
{(const void*)w22165, "shopfilm.js:28 sounds"},
{(const void*)w22192, "firstplaces.js:7 rng7"},
{(const void*)w22337, "firstevening.js:97 function"},
{(const void*)w22385, "firstevening.js:178 function"},
{(const void*)w22398, "firstevening.js:186 sheet10"},
{(const void*)w22424, "tin.js:44 begin"},
{(const void*)w22523, "weekcard.js:28 rain"},
{(const void*)w22580, "weekcard.js:97 heardrival"},
{(const void*)w22620, "weekcard.js:124 back"},
{(const void*)w22627, "weekcard.js:128 live"},
{(const void*)w22715, "weekcard.js:186 function"},
{(const void*)w22806, "storyart.js:67 HALL4"},
{(const void*)w22810, "storyart.js:69 live"},
{(const void*)w23008, "storyart.js:181 live"},
{(const void*)w23034, "storyart.js:190 function"},
{(const void*)w23038, "storyart.js:191 function"},
{(const void*)w23081, "storyart.js:207 cross"},
{(const void*)w23105, "storyart.js:214 function"},
{(const void*)w23149, "storyart.js:230 function"},
{(const void*)w23167, "storyart.js:249 does"},
{(const void*)w23211, "careerfield.js:10 timeFor"},
{(const void*)w23218, "roadpages.js:19 PTS"},
{(const void*)w23276, "roadcards.js:40 back"},
{(const void*)w23286, "roadcards.js:50 road6"},
{(const void*)w23307, "roadcards.js:62 timeboard"},
{(const void*)w23478, "careerview.js:158 words"},
{(const void*)w23556, "careerview.js:252 function"},
{(const void*)w23610, "storyvoice.js:21 once"},
{(const void*)w23641, "main.js:58 function"},
{(const void*)w23659, "main.js:99 mutedHere"},
{(const void*)w23698, "main.js:235 function"},
{(const void*)w23761, "main.js:300 power"},
{(const void*)w23814, "main.js:325 standStill"},
{(const void*)w23821, "main.js:348 flip3"},
{(const void*)w23896, "main.js:419 function"},
{(const void*)w23964, "main.js:468 function"},
{(const void*)w24014, "main.js:506 function"},
{(const void*)w24033, "main.js:527 function"},
{(const void*)w24111, "main.js:591 function"},
{(const void*)w24113, "main.js:592 afterHeat"},
{(const void*)w24114, "main.js:592 function"},
{(const void*)w24239, "main.js:825 function"},
{(const void*)w24251, "main.js:831 rivals"},
{(const void*)endOf18, nullptr}};
extern const size_t PLACED18 = sizeof PLACES18 / sizeof(Place);
