#include "game.hpp"
// there2 9149
Value f18(Value x_8683, Value y_8684, Box* y02_8673, Value leafy_8669) { 
return ({ const bool t377 = less(y_8684, y02_8673->v, 1); !t377 ? Value(t377) : ({ const Value t375 = leafy_8669; ({ const Value t376[] = {Value(function(w19, "", 1, {x_8683, y_8684}, 2))}; invoke(t375, NM(73), SITE(202), t376, uint32_t(1)); }); }); });
}
// box11 10792
Value f69(double a0_9143, double b0_9144, double z0_9145, double a1_9146, double b1_9147, double z1_9148, Value pic4_9149, double a2_9150, Value put7_9118, Value uv_9125) { if (missing(a2_9150)) a2_9150 = 0.0; 
double X_9151 = ((a0_9143 + a1_9146) / 2.0); double Z7_9152 = ((z0_9145 + z1_9148) / 2.0); double s2_9153 = std::sin(a2_9150); double c2_9154 = std::cos(a2_9150);
(void)({ Value t828 = element(pic4_9149, 0.0); Value t829 = listed({f70(a0_9143, b0_9144, z0_9145, X_9151, c2_9154, Z7_9152, s2_9153), f70(a1_9146, b0_9144, z0_9145, X_9151, c2_9154, Z7_9152, s2_9153), f70(a1_9146, b1_9147, z0_9145, X_9151, c2_9154, Z7_9152, s2_9153), f70(a0_9143, b1_9147, z0_9145, X_9151, c2_9154, Z7_9152, s2_9153)}); f68(t828, t829, f71(0.0, (-1.0), c2_9154, s2_9153), MISSING, MISSING, put7_9118, uv_9125); });
(void)({ Value t830 = element(pic4_9149, 0.0); Value t831 = listed({f70(a1_9146, b0_9144, z1_9148, X_9151, c2_9154, Z7_9152, s2_9153), f70(a0_9143, b0_9144, z1_9148, X_9151, c2_9154, Z7_9152, s2_9153), f70(a0_9143, b1_9147, z1_9148, X_9151, c2_9154, Z7_9152, s2_9153), f70(a1_9146, b1_9147, z1_9148, X_9151, c2_9154, Z7_9152, s2_9153)}); f68(t830, t831, f71(0.0, 1.0, c2_9154, s2_9153), MISSING, MISSING, put7_9118, uv_9125); });
(void)({ Value t832 = element(pic4_9149, 1.0); Value t833 = listed({f70(a1_9146, b0_9144, z0_9145, X_9151, c2_9154, Z7_9152, s2_9153), f70(a1_9146, b0_9144, z1_9148, X_9151, c2_9154, Z7_9152, s2_9153), f70(a1_9146, b1_9147, z1_9148, X_9151, c2_9154, Z7_9152, s2_9153), f70(a1_9146, b1_9147, z0_9145, X_9151, c2_9154, Z7_9152, s2_9153)}); f68(t832, t833, f71(1.0, 0.0, c2_9154, s2_9153), MISSING, MISSING, put7_9118, uv_9125); });
(void)({ Value t834 = element(pic4_9149, 1.0); Value t835 = listed({f70(a0_9143, b0_9144, z1_9148, X_9151, c2_9154, Z7_9152, s2_9153), f70(a0_9143, b0_9144, z0_9145, X_9151, c2_9154, Z7_9152, s2_9153), f70(a0_9143, b1_9147, z0_9145, X_9151, c2_9154, Z7_9152, s2_9153), f70(a0_9143, b1_9147, z1_9148, X_9151, c2_9154, Z7_9152, s2_9153)}); f68(t834, t835, f71((-1.0), 0.0, c2_9154, s2_9153), MISSING, MISSING, put7_9118, uv_9125); });
(void)({ Value t836 = element(pic4_9149, 2.0); Value t837 = listed({f70(a0_9143, b1_9147, z0_9145, X_9151, c2_9154, Z7_9152, s2_9153), f70(a1_9146, b1_9147, z0_9145, X_9151, c2_9154, Z7_9152, s2_9153), f70(a1_9146, b1_9147, z1_9148, X_9151, c2_9154, Z7_9152, s2_9153), f70(a0_9143, b1_9147, z1_9148, X_9151, c2_9154, Z7_9152, s2_9153)}); f68(t836, t837, listed({Value(0.0), Value(1.0), Value(0.0)}), MISSING, MISSING, put7_9118, uv_9125); });
return undefined;
}
// tail 13482
Value f118(Value P15_9411, double top3_9412, Value o_9413) { Globals& G = *now_; if (missing(o_9413)) o_9413 = Value(object()); 
Value fr_9414 = ({ const Value t1404[] = {Value((-num(({ const Value t1405 = get(o_9413, NM(4), SITE(660)); !t1405.none() ? t1405 : Value(124.0); })))), Value((top3_9412 - 16.0)), ({ const Value t1406 = get(o_9413, NM(4), SITE(661)); !t1406.none() ? t1406 : Value(124.0); }), Value(top3_9412), Value(2.0)}; call(G.bx3_445, undefined, t1404, uint32_t(5)); }); double y_9415 = (top3_9412 - 34.0);
(void)({ const Value t1407 = P15_9411; ({ const Value t1408[] = {({ const Value t1409[] = {Value(80.0), Value(22.0), Value(122.0), Value((top3_9412 - 16.0)), Value(1.0)}; call(G.bx3_445, undefined, t1409, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t1407, NM(129), SITE(662), t1408, uint32_t(2)); }); });
(void)({ const Value t1410 = P15_9411; ({ const Value t1411[] = {({ const Value t1412[] = {Value(80.0), Value(22.0), Value(122.0), Value((top3_9412 - 16.0)), Value(1.0)}; call(G.bx3_445, undefined, t1412, uint32_t(5)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t1410, NM(128), SITE(663), t1411, uint32_t(4)); }); });
(void)({ const Value t1413 = P15_9411; ({ const Value t1414[] = {({ const Value t1415[] = {Value(52.0), Value(46.0), Value(60.0), Value((top3_9412 - 14.0))}; call(G.bx3_445, undefined, t1415, uint32_t(4)); }), TX(119)}; invoke(t1413, NM(129), SITE(664), t1414, uint32_t(2)); }); });
(void)({ const Value t1416 = P15_9411; ({ const Value t1417[] = {fr_9414, TX(119)}; invoke(t1416, NM(116), SITE(665), t1417, uint32_t(2)); }); });
(void)({ const Value t1418 = P15_9411; ({ const Value t1419[] = {fr_9414, Value((top3_9412 - 16.0)), Value(top3_9412), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t1418, NM(127), SITE(666), t1419, uint32_t(4)); }); });
(void)({ const Value t1420 = P15_9411; ({ const Value t1421[] = {({ const Value t1422[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx3_445, undefined, t1422, uint32_t(5)); }), TX(129)}; invoke(t1420, NM(116), SITE(667), t1421, uint32_t(2)); }); });
(void)({ const Value t1423 = P15_9411; ({ const Value t1424[] = {({ const Value t1425[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx3_445, undefined, t1425, uint32_t(5)); }), Value(42.0), Value(55.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t1423, NM(127), SITE(668), t1424, uint32_t(4)); }); });
if (!equal(get(o_9413, NM(184), SITE(669)), Value(0.0))) {
{ double x_9416 = 4.0;
for (; (x_9416 < 110.0); (void)(x_9416 = (x_9416 + 26.0))) {
(void)({ const Value t1427 = P15_9411; ({ const Value t1428[] = {({ const Value t1429[] = {listed({Value(x_9416), Value(43.0)}), listed({Value((x_9416 + 12.0)), Value(43.0)}), listed({Value((x_9416 + 18.0)), Value(54.0)}), listed({Value((x_9416 + 6.0)), Value(54.0)})}; call(G.pp_444, undefined, t1429, uint32_t(4)); }), listed({Value(150.0), Value(32.0), Value(28.0)}), Value(0.8)}; invoke(t1427, NM(129), SITE(670), t1428, uint32_t(3)); }); });
} }
}
(void)({ const Value t1430 = P15_9411; ({ const Value t1431[] = {({ const Value t1432[] = {Value(76.0), Value((y_9415 - 1.0)), Value(123.0), Value((y_9415 + 15.0)), Value(2.0)}; call(G.bx3_445, undefined, t1432, uint32_t(5)); }), TX(119)}; invoke(t1430, NM(129), SITE(671), t1431, uint32_t(2)); }); });
(void)({ const Value t1433[] = {P15_9411, listed({listed({Value(79.0), Value((y_9415 + 1.0))}), listed({Value(121.0), Value((y_9415 + 1.0))}), listed({Value(121.0), Value((y_9415 + 13.0))}), listed({Value(79.0), Value((y_9415 + 13.0))})}), TX(130), Value(false), Value(1.0), TX(119)}; call(G.lam_7253, undefined, t1433, uint32_t(6)); });
(void)({ const Value t1434 = P15_9411; ({ const Value t1435[] = {({ const Value t1436[] = {listed({Value(108.0), Value((y_9415 - 9.0)), Value(1.0)}), listed({Value(120.0), Value((y_9415 - 9.0)), Value(1.0)}), listed({Value(114.0), Value((y_9415 - 1.0)), Value(1.0)})}; call(G.pp_444, undefined, t1436, uint32_t(3)); }), TX(59)}; invoke(t1434, NM(129), SITE(672), t1435, uint32_t(2)); }); });
(void)({ const Value t1437[] = {P15_9411, Value((y_9415 + 7.0)), ({ const Value t1438 = get(o_9413, NM(136), SITE(673)); truthy(t1438) ? t1438 : TX(121); }), ({ const Value t1439 = get(o_9413, NM(185), SITE(674)); !t1439.none() ? t1439 : Value((-44.0)); })}; call(G.plate_7257, undefined, t1437, uint32_t(4)); });
(void)({ const Value t1440 = P15_9411; ({ const Value t1441[] = {({ const Value t1442[] = {Value(18.0), Value(y_9415), Value(46.0), Value((y_9415 + 14.0)), Value(1.0)}; call(G.bx3_445, undefined, t1442, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t1440, NM(116), SITE(675), t1441, uint32_t(3)); }); });
return undefined;
}
// edge8 23554
Value f254(Value s2_10484, double g_10485, Value r0_10457, Value r12_10458) { 
return listed({f253(s2_10484, r0_10457, ({ Value t3519 = get(s2_10484, NM(335), SITE(1814)); add(t3519, Value((g_10485 * num(get(s2_10484, NM(333), SITE(1815)))))); })), ({ double t3523 = std::sqrt(({ double t3521 = (num(r12_10458) * num(r12_10458)); (t3521 - Jpow(num(({ Value t3520 = get(s2_10484, NM(245), SITE(1816)); add(t3520, Value((g_10485 * num(get(s2_10484, NM(334), SITE(1817)))))); })), 2.0)); })); f253(s2_10484, Value(t3523), ({ Value t3522 = get(s2_10484, NM(245), SITE(1818)); add(t3522, Value((g_10485 * num(get(s2_10484, NM(334), SITE(1819)))))); })); })});
}
// opened 23616
Value f259(Value st6_10534) { Globals& G = *now_; 
const Value t3606 = listOf(({ const Value t3604 = ({ const Value t3602 = st6_10534; ({ const Value t3603[] = {TX(255)}; invoke(t3602, NM(20), SITE(1844), t3603, uint32_t(1)); }); }); ({ const Value t3605[] = {Value(function(w260, "", 1, {}, 2))}; invoke(t3604, NM(16), SITE(1845), t3605, uint32_t(1)); }); })); Value holes2_10535 = element(t3606, 0.0); Value more8_10536 = tail(t3606, 1); const Value t3611 = listOf(({ const Value t3609 = ({ const Value t3607 = holes2_10535; ({ const Value t3608[] = {TX(243)}; invoke(t3607, NM(20), SITE(1846), t3608, uint32_t(1)); }); }); ({ const Value t3610[] = {Value(function(w261, "", 1, {}, 2))}; invoke(t3609, NM(16), SITE(1847), t3610, uint32_t(1)); }); })); Value head6_10537 = element(t3611, 0.0); Value L5_10538 = tail(t3611, 1); const Value t3616 = listOf(({ const Value t3614 = ({ const Value t3612 = head6_10537; ({ const Value t3613[] = {regex(TX(244), "")}; invoke(t3612, NM(20), SITE(1848), t3613, uint32_t(1)); }); }); ({ const Value t3615[] = {global(NM(305), SITE(1849))}; invoke(t3614, NM(16), SITE(1850), t3615, uint32_t(1)); }); })); Value n3_10539 = element(t3616, 0.0); Value t3617 = element(t3616, 1.0); if (t3617.undef()) t3617 = Value(0.0); Value turn8_10540 = t3617; Value p_10541 = construct(global(NM(274), SITE(1851)), nullptr, uint32_t(0)); Value q2_10542 = construct(global(NM(274), SITE(1852)), nullptr, uint32_t(0)); Value plate6_10543 = construct(global(NM(274), SITE(1853)), nullptr, uint32_t(0)); Value star3_10544 = Value(object());
for (Walk t3618(more8_10536); t3618.next();) { Value t_10547 = t3618.now();
{
const Value t3621 = listOf(({ const Value t3619 = t_10547; ({ const Value t3620[] = {regex(TX(244), "")}; invoke(t3619, NM(20), SITE(1854), t3620, uint32_t(1)); }); })); Value k_10548 = element(t3621, 0.0); Value v_10549 = tail(t3621, 1);
(void)({ const Value t3626 = (equal(k_10548, TX(33)) ? ({ const Value t3622 = v_10549; ({ const Value t3623[] = {TX(67)}; invoke(t3622, NM(17), SITE(1855), t3623, uint32_t(1)); }); }) : ({ const Value t3624 = v_10549; ({ const Value t3625[] = {Value(function(w262, "", 1, {}, 2))}; invoke(t3624, NM(16), SITE(1856), t3625, uint32_t(1)); }); })); put(star3_10544, k_10548, t3626); t3626; });
}
}
(void)({ const Value t3627 = plate6_10543; ({ const Value t3628[] = {Value(1.0), Value(0.0)}; invoke(t3627, NM(326), SITE(1857), t3628, uint32_t(2)); }); });
(void)({ const Value t3629 = plate6_10543; ({ const Value t3630[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t3629, NM(275), SITE(1858), t3630, uint32_t(5)); }); });
(void)({ const Value t3631 = plate6_10543; invoke(t3631, NM(277), SITE(1859), nullptr, uint32_t(0)); });
{ double i_10551 = 0.0;
for (; less(Value(i_10551), n3_10539, 0); (i_10551 = (i_10551 + 1.0))) {
{
double t_10552 = ({ double t3634 = (({ double t3633 = (-i_10551); (t3633 * G.TAU6_678); }) / num(n3_10539)); (t3634 + ((num(turn8_10540) * G.TAU6_678) / 360.0)); }); double c2_10553 = (std::cos(t_10552) / 100.0); double d_10554 = (std::sin(t_10552) / 100.0);
for (Walk t3635(listed({p_10541, plate6_10543})); t3635.next();) { Value o_10558 = t3635.now();
for (Walk t3636(L5_10538); t3636.next();) { Value l_10559 = t3636.now();
(void)({ Value t3637 = made(SHAPE(36), {Value(function(w264, "moveTo", 2, {o_10558, Value(c2_10553), Value(d_10554)}, 2)), Value(function(w265, "lineTo", 2, {o_10558, Value(c2_10553), Value(d_10554)}, 2)), Value(function(w266, "bezierCurveTo", 6, {o_10558, Value(c2_10553), Value(d_10554)}, 2)), Value(function(w267, "closePath", 0, {o_10558}, 2)), Value(function(w268, "arc", 6, {o_10558, Value(t_10552), Value(c2_10553), Value(d_10554)}, 2))}); f239(t3637, l_10559, Value(array()), undefined); });
}
}
(void)({ const Value t3638 = q2_10542; ({ Arr* t3639 = array(1); spread(t3639, f263(Value(0.0), Value(15.0), c2_10553, d_10554)); const Value t3639r = invoke(t3638, NM(326), SITE(1860), t3639->a, uint32_t(t3639->n)); keep(t3639); t3639r; }); });
(void)({ const Value t3640 = q2_10542; ({ Arr* t3641 = array(1); spread(t3641, f263(Value(0.0), Value(95.0), c2_10553, d_10554)); const Value t3641r = invoke(t3640, NM(276), SITE(1861), t3641->a, uint32_t(t3641->n)); keep(t3641); t3641r; }); });
}
} }
if (truthy(get(star3_10544, NM(339), SITE(1862)))) {
{
Value P15_10576 = ({ const Value t3644 = ({ const Value t3642 = get(star3_10544, NM(339), SITE(1863)); ({ const Value t3643[] = {regex(TX(256), "g")}; invoke(t3642, NM(309), SITE(1864), t3643, uint32_t(1)); }); }); ({ const Value t3645[] = {Value(function(w269, "", 1, {}, 2))}; invoke(t3644, NM(16), SITE(1865), t3645, uint32_t(1)); }); }); Value M7_10577 = listed({listed({Value(7.9), Value(95.5)}), listed({Value(7.9), Value(78.0)}), listed({Value(8.1), Value(62.0)}), listed({Value(8.8), Value(47.0)}), listed({Value(8.2), Value(38.0)}), listed({Value(6.0), Value(29.0)}), listed({Value(4.2), Value(17.0)})});
(void)({ const Value t3646 = construct(global(NM(274), SITE(1866)), nullptr, uint32_t(0)); set(star3_10544, NM(340), t3646, SITE(1867)); t3646; });
(void)({ const Value t3647 = construct(global(NM(274), SITE(1868)), nullptr, uint32_t(0)); set(star3_10544, NM(341), t3647, SITE(1869)); t3647; });
{ double i_10579 = 0.0;
for (; less(Value(i_10579), n3_10539, 0); (i_10579 = (i_10579 + 1.0))) {
for (Walk t3649(listed({Value((-1.0)), Value(1.0)})); t3649.next();) { Value g_10580 = t3649.now();
{
double t_10581 = ({ double t3651 = (({ double t3650 = (-i_10579); (t3650 * G.TAU6_678); }) / num(n3_10539)); (t3651 + ((num(turn8_10540) * G.TAU6_678) / 360.0)); }); double c2_10582 = (std::cos(t_10581) / 100.0); double d_10583 = (std::sin(t_10581) / 100.0); Value f3_10584 = Value(function(w270, "f3", 1, {g_10580, Value(c2_10582), Value(d_10583)}, 2));
(void)({ const Value t3652 = P15_10576; ({ const Value t3653[] = {Value(function(w271, "", 2, {star3_10544, f3_10584}, 2))}; invoke(t3652, NM(21), SITE(1870), t3653, uint32_t(1)); }); });
(void)({ const Value t3654 = get(star3_10544, NM(340), SITE(1871)); invoke(t3654, NM(277), SITE(1872), nullptr, uint32_t(0)); });
(void)({ const Value t3656 = star3_10544; Value t3655 = get(t3656, NM(342), SITE(1873)); if (!truthy(t3655)) { t3655 = construct(global(NM(274), SITE(1875)), nullptr, uint32_t(0)); set(t3656, NM(342), t3655, SITE(1874)); } t3655; });
(void)({ const Value t3657 = get(star3_10544, NM(342), SITE(1876)); ({ Arr* t3658 = array(1); spread(t3658, ({ const Value t3659[] = {element(P15_10576, 1.0)}; call(f3_10584, undefined, t3659, uint32_t(1)); })); const Value t3658r = invoke(t3657, NM(326), SITE(1877), t3658->a, uint32_t(t3658->n)); keep(t3658); t3658r; }); });
(void)({ const Value t3660 = get(star3_10544, NM(342), SITE(1878)); ({ Arr* t3661 = array(1); spread(t3661, ({ const Value t3662[] = {element(P15_10576, 2.0)}; call(f3_10584, undefined, t3662, uint32_t(1)); })); const Value t3661r = invoke(t3660, NM(276), SITE(1879), t3661->a, uint32_t(t3661->n)); keep(t3661); t3661r; }); });
(void)({ const Value t3663 = get(star3_10544, NM(342), SITE(1880)); ({ Arr* t3664 = array(1); spread(t3664, ({ const Value t3665[] = {element(P15_10576, 3.0)}; call(f3_10584, undefined, t3665, uint32_t(1)); })); const Value t3664r = invoke(t3663, NM(276), SITE(1881), t3664->a, uint32_t(t3664->n)); keep(t3664); t3664r; }); });
(void)({ const Value t3666 = get(star3_10544, NM(342), SITE(1882)); ({ Arr* t3667 = array(1); spread(t3667, ({ const Value t3668[] = {element(P15_10576, 0.0)}; call(f3_10584, undefined, t3668, uint32_t(1)); })); const Value t3667r = invoke(t3666, NM(276), SITE(1883), t3667->a, uint32_t(t3667->n)); keep(t3667); t3667r; }); });
(void)({ const Value t3669 = get(star3_10544, NM(341), SITE(1884)); ({ Arr* t3670 = array(1); spread(t3670, ({ const Value t3671[] = {element(M7_10577, 0.0)}; call(f3_10584, undefined, t3671, uint32_t(1)); })); const Value t3670r = invoke(t3669, NM(326), SITE(1885), t3670->a, uint32_t(t3670->n)); keep(t3670); t3670r; }); });
{ double k_10589 = 1.0;
for (; ({ double t3673 = k_10589; (t3673 < (num(lengthOf(M7_10577, SITE(1886))) - 1.0)); }); (k_10589 = (k_10589 + 1.0))) {
(void)({ const Value t3674 = get(star3_10544, NM(341), SITE(1887)); ({ Arr* t3675 = array(2); spread(t3675, ({ const Value t3676[] = {element(M7_10577, k_10589)}; call(f3_10584, undefined, t3676, uint32_t(1)); })); spread(t3675, ({ const Value t3677[] = {listed({Value((num(({ Value t3678 = element(element(M7_10577, k_10589), 0.0); add(t3678, element(element(M7_10577, (k_10589 + 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t3679 = element(element(M7_10577, k_10589), 1.0); add(t3679, element(element(M7_10577, (k_10589 + 1.0)), 1.0)); })) / 2.0))})}; call(f3_10584, undefined, t3677, uint32_t(1)); })); const Value t3675r = invoke(t3674, NM(327), SITE(1888), t3675->a, uint32_t(t3675->n)); keep(t3675); t3675r; }); });
} }
}
}
} }
}
}
return ({ const Value t3680 = global(NM(50), SITE(1889)); ({ const Value t3681[] = {listed({p_10541, q2_10542, Value(1.0), plate6_10543}), made(SHAPE(37), {star3_10544})}; invoke(t3680, NM(55), SITE(1890), t3681, uint32_t(2)); }); });
}
// poolsIn 37954
Value f395(Value w_11408, double a2_11409, Value b_11410) { Globals& G = *now_; 
Value out10_11411 = Value(array()); double G23_11412 = 11.0;
if (truthy(({ const bool t6038 = equal(get(get(w_11408, NM(104), SITE(3712)), NM(80), SITE(3713)), TX(191)); t6038 ? Value(t6038) : get(w_11408, NM(482), SITE(3714)); }))) {
return out10_11411;
}
Value built3_11413 = f383(w_11408, Value((a2_11409 - 40.0)), add(b_11410, Value(40.0))); Value stops2_11414 = ({ const Value t6041 = ({ const Value t6039 = w_11408; ({ const Value t6040[] = {Value((a2_11409 - 200.0)), add(b_11410, Value(200.0))}; invoke(t6039, NM(100), SITE(3715), t6040, uint32_t(2)); }); }); ({ const Value t6042[] = {Value(function(w396, "", 1, {}, 2))}; invoke(t6041, NM(70), SITE(3716), t6042, uint32_t(1)); }); });
{ Box* i_11416 = box(Value(std::floor((a2_11409 / G23_11412))));
for (bool t6043 = false;; t6043 = true) { if (t6043) { i_11416 = box(i_11416->v); (i_11416->v = Value((num(i_11416->v) + 1.0)));
 } if (!({ Value t6044 = i_11416->v; less(t6044, Value(std::ceil((num(b_11410) / G23_11412))), 2); })) break;
{
double X_11417 = (num(i_11416->v) * G23_11412); Value c2_11418 = ({ const Value t6045 = w_11408; ({ const Value t6046[] = {Value(X_11417)}; invoke(t6045, NM(480), SITE(3717), t6046, uint32_t(1)); }); });
if ((!truthy(({ Value t6048; t6048 = ({ const Value t6049 = get(c2_11418, NM(329), SITE(3718)); if (t6049.none()) goto L6047; get(t6049, NM(487), SITE(3719)); }); L6047: t6048; })) || (X_11417 < 0.0))) {
continue;
}
Value T6_11419 = ({ const Value t6050[] = {c2_11418}; call(G.townOf_1045, undefined, t6050, uint32_t(1)); });
if (truthy(({ const Value t6051 = T6_11419; !truthy(t6051) ? t6051 : Value((less(Value(X_11417), add(get(T6_11419, NM(103), SITE(3720)), Value(8.0)), 0) || (X_11417 > (num(get(T6_11419, NM(101), SITE(3721))) - 8.0)))); }))) {
continue;
}
Value g_11420 = ({ const Value t6052[] = {w_11408, Value(X_11417)}; call(G.glowOf2_1039, undefined, t6052, uint32_t(2)); }); Value S44_11421 = ({ const Value t6053 = w_11408; ({ const Value t6054[] = {Value(X_11417)}; invoke(t6053, NM(497), SITE(3722), t6054, uint32_t(1)); }); });
for (Walk t6055(listed({Value((-1.0)), Value(1.0)})); t6055.next();) { Value side8_11422 = t6055.now();
{

if (truthy(({ const bool t6064 = (({ Value t6056 = f397(0.0, w_11408, side8_11422, i_11416); less(t6056, Value((0.35 + (0.6 * num(g_11420)))), 1); }) || !truthy(({ const Value t6057 = built3_11413; ({ const Value t6058[] = {Value(function(w398, "", 1, {Value(X_11417)}, 2))}; invoke(t6057, NM(73), SITE(3723), t6058, uint32_t(1)); }); }))); t6064 ? Value(t6064) : ({ const bool t6063 = less(side8_11422, Value(0.0), 1); !t6063 ? Value(t6063) : ({ const Value t6062 = ({ const Value t6059[] = {w_11408, Value((X_11417 - 8.0)), Value((X_11417 + 8.0))}; call(G.placeNear_1043, undefined, t6059, uint32_t(3)); }); truthy(t6062) ? t6062 : ({ const Value t6060 = stops2_11414; ({ const Value t6061[] = {Value(function(w399, "", 1, {Value(X_11417)}, 2))}; invoke(t6060, NM(73), SITE(3724), t6061, uint32_t(1)); }); }); }); }); }))) {
continue;
}
double kerb2_11424 = (less(side8_11422, Value(0.0), 0) ? (num(({ const Value t6065[] = {S44_11421}; call(G.farOf_299, undefined, t6065, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t6066[] = {S44_11421}; call(G.nearOf_298, undefined, t6066, uint32_t(1)); }))));
(void)({ const Value t6067 = out10_11411; ({ const Value t6068[] = {made(SHAPE(61), {Value((X_11417 + ((G23_11412 * (num(f397(1.0, w_11408, side8_11422, i_11416)) - 0.5)) * 0.7))), Value((num(side8_11422) * ((kerb2_11424 + 5.2) + (2.6 * num(f397(2.0, w_11408, side8_11422, i_11416)))))), Value((6.0 + (5.0 * num(f397(3.0, w_11408, side8_11422, i_11416))))), Value((5.4 + (3.0 * num(f397(4.0, w_11408, side8_11422, i_11416))))), ((less(g_11420, Value(1.0), 3) && less(f397(5.0, w_11408, side8_11422, i_11416), Value(0.55), 0)) ? ({ Value t6069 = G.NEON_1046; element(t6069, double(i32((num(f397(6.0, w_11408, side8_11422, i_11416)) * 6.0)) | i32(0.0))); }) : ({ Value t6070 = G.WARM3_1047; element(t6070, double(i32((num(f397(6.0, w_11408, side8_11422, i_11416)) * 3.0)) | i32(0.0))); })), Value(({ double t6071 = (0.3 + (0.3 * num(f397(7.0, w_11408, side8_11422, i_11416)))); (t6071 * (0.4 + (0.6 * num(g_11420)))); }))})}; invoke(t6067, NM(2), SITE(3725), t6068, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_11416->v), 2.0) == 0.0)) {
(void)({ const Value t6072 = out10_11411; ({ const Value t6073[] = {made(SHAPE(61), {Value(X_11417), Value(((({ Value t6076 = ({ const Value t6074[] = {S44_11421}; call(G.nearOf_298, undefined, t6074, uint32_t(1)); }); (num(t6076) - num(({ const Value t6075[] = {S44_11421}; call(G.farOf_299, undefined, t6075, uint32_t(1)); }))); }) / 2.0) + 1.0)), Value(25.0), Value(((({ Value t6079 = ({ const Value t6077[] = {S44_11421}; call(G.farOf_299, undefined, t6077, uint32_t(1)); }); (num(t6079) - num(({ const Value t6078[] = {S44_11421}; call(G.nearOf_298, undefined, t6078, uint32_t(1)); }))); }) / 2.0) + 9.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value((0.1 + (0.13 * num(g_11420))))})}; invoke(t6072, NM(2), SITE(3726), t6073, uint32_t(1)); }); });
}
}
} }
return out10_11411;
}
// h4 39231
Value f436(double u_11681, double t0_11673, Value H7_11660, Value memo2_11666) { 
double q2_11682 = Jmin(1.2, (u_11681 / t0_11673));
return ((q2_11682 < 0.5) ? add(H7_11660, Value((((num(get(memo2_11666, NM(60), SITE(4018))) - num(H7_11660)) * q2_11682) * 2.0))) : ({ Value t6429 = get(memo2_11666, NM(60), SITE(4019)); add(t6429, Value((({ Value t6428 = get(memo2_11666, NM(129), SITE(4020)); (num(t6428) - num(get(memo2_11666, NM(60), SITE(4021)))); }) * ((q2_11682 * 2.0) - 1.0)))); }));
}
// function 41334
Value w563(const Call& c) { (void)c;   const Value z_12653 = c.fn->held_()[0]; const Value G23_12655 = c.fn->held_()[1]; const Value g_12654 = c.fn->held_()[2];  Value q2_12677 = c[0]; 
return Value((equal(get(q2_12677, NM(493), SITE(5084)), z_12653) && equal(Value(std::floor((num(get(q2_12677, NM(103), SITE(5085))) / num(G23_12655)))), g_12654)));
}
// Yb 46319
double f628(Value b_13206, Value y_13178, Value m3_13179) { 
return (num(y_13178) - (num(b_13206) * num(m3_13179)));
}
Value w628(const Call& c) { (void)c; const Value y_13178 = c.fn->held_()[0]; const Value m3_13179 = c.fn->held_()[1]; return Value(f628(c[0], y_13178, m3_13179)); }
// function 48642
Value w679(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_13529 = c.fn->held_()[0]; const Value floor9_13541 = c.fn->held_()[1]; Box* trend_13540 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value R6_13526 = c.fn->held_()[3]; Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value id_13524 = c.fn->held_()[5];  Value x2_13615 = c[0]; Value i_13616 = c[1]; 
double w_13617 = ({ double t10443 = ({ Value t10442 = ({ const Value t10440[] = {x2_13615, Value(0.0), Value(2500.0)}; call(G.ease_267, undefined, t10440, uint32_t(3)); }); (num(t10442) * num(({ const Value t10441[] = {Value((num(L5_13529) - num(x2_13615))), Value(0.0), Value(2500.0)}; call(G.ease_267, undefined, t10441, uint32_t(3)); }))); }); (t10443 * num(f677(x2_13615, seed2_13456, id_13524))); });
return Value(Jmax(num(floor9_13541), num(({ Value t10450 = ({ const Value t10444[] = {x2_13615}; call(trend_13540->v, undefined, t10444, uint32_t(1)); }); add(t10450, Value((w_13617 * ({ double t10449 = ({ Value t10446 = get(R6_13526, NM(739), SITE(6487)); (num(t10446) * num(({ const Value t10445[] = {seed2_13456->v, add(Value(300.0), id_13524), Value(((num(x2_13615) / num(get(R6_13526, NM(96), SITE(6488)))) * 2.0))}; call(G.noise_269, undefined, t10445, uint32_t(3)); }))); }); (t10449 + ({ Value t10448 = get(R6_13526, NM(740), SITE(6489)); (num(t10448) * ((num(({ const Value t10447[] = {seed2_13456->v, Value(52.0), id_13524, i_13616}; call(G.hash_268, undefined, t10447, uint32_t(4)); })) * 2.0) - 1.0)); })); })))); }))));
}
// function 51238
Value w893(const Call& c) { (void)c;   const double s2_14789 = num(c.fn->held_()[0]);  Value i_14790 = c[0]; 
return ({ const bool t12459 = ((equal(get(i_14790, NM(83), SITE(8086)), TX(54)) || equal(get(i_14790, NM(83), SITE(8087)), TX(55))) || ((((equal(get(i_14790, NM(83), SITE(8088)), TX(642)) || equal(get(i_14790, NM(83), SITE(8089)), TX(622))) || equal(get(i_14790, NM(83), SITE(8090)), TX(492))) || equal(get(i_14790, NM(83), SITE(8091)), TX(369))) && (std::fabs((num(get(i_14790, NM(103), SITE(8092))) - s2_14789)) < 7.0))); t12459 ? Value(t12459) : ({ const Value t12458 = ({ const Value t12457 = ({ const Value t12456 = get(i_14790, NM(101), SITE(8093)); !truthy(t12456) ? t12456 : Value(!equal(get(i_14790, NM(83), SITE(8094)), TX(616))); }); !truthy(t12457) ? t12457 : Value((s2_14789 > (num(get(i_14790, NM(103), SITE(8095))) - 20.0))); }); !truthy(t12458) ? t12458 : Value(less(Value(s2_14789), add(get(i_14790, NM(101), SITE(8096)), Value(20.0)), 0)); }); });
}
// caps 56875
Value f936(Value l2_15248, double more8_15249, double least_15250, Value c2_15185) { Globals& G = *now_; 
(void)({ const Value t13418 = c2_15185; invoke(t13418, NM(119), SITE(8760), nullptr, uint32_t(0)); });
for (Walk t13419(l2_15248); t13419.next();) { const Value t13420 = listOf(t13419.now()); Value p_15251 = element(t13420, 0.0); Value T6_15252 = element(t13420, 1.0);
{
double r4_15253 = (num(({ const Value t13421[] = {add(T6_15252, Value(more8_15249)), Value(least_15250)}; call(G.max3_1845, undefined, t13421, uint32_t(2)); })) / 2.0);
{ double i_15254 = 0.0;
for (; ({ double t13424 = i_15254; less(Value(t13424), ({ const Value t13423[] = {Value(1.0), Value((num(lengthOf(p_15251, SITE(8761))) - 1.0))}; call(G.max3_1845, undefined, t13423, uint32_t(2)); }), 0); }); (i_15254 = (i_15254 + 1.0))) {
{
const Value t13425 = listOf(element(p_15251, i_15254)); Value x02_15255 = element(t13425, 0.0); Value y02_15256 = element(t13425, 1.0); const Value t13427 = listOf(({ const Value t13426 = element(p_15251, (i_15254 + 1.0)); truthy(t13426) ? t13426 : element(p_15251, i_15254); })); Value x12_15257 = element(t13427, 0.0); Value y12_15258 = element(t13427, 1.0); double t2_15259 = ({ double t13428 = (num(y12_15258) - num(y02_15256)); std::atan2(t13428, (num(x12_15257) - num(x02_15255))); });
(void)({ const Value t13429 = c2_15185; ({ const Value t13430[] = {add(x12_15257, Value((r4_15253 * num(({ const Value t13431[] = {Value(t2_15259)}; call(G.sin3_1842, undefined, t13431, uint32_t(1)); }))))), Value((num(y12_15258) - (r4_15253 * num(({ const Value t13432[] = {Value(t2_15259)}; call(G.cos2_1843, undefined, t13432, uint32_t(1)); })))))}; invoke(t13429, NM(326), SITE(8762), t13430, uint32_t(2)); }); });
(void)({ const Value t13433 = c2_15185; ({ const Value t13434[] = {x12_15257, y12_15258, Value(r4_15253), Value((t2_15259 - (num(G.PI3_1847) / 2.0))), Value((t2_15259 + (num(G.PI3_1847) / 2.0)))}; invoke(t13433, NM(275), SITE(8763), t13434, uint32_t(5)); }); });
(void)({ const Value t13435 = c2_15185; ({ const Value t13436[] = {x02_15255, y02_15256, Value(r4_15253), Value((t2_15259 + (num(G.PI3_1847) / 2.0))), Value((t2_15259 + (num(G.PI3_1847) * 1.5)))}; invoke(t13435, NM(275), SITE(8764), t13436, uint32_t(5)); }); });
(void)({ const Value t13437 = c2_15185; invoke(t13437, NM(277), SITE(8765), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// pouch 57369
Value w970(const Call& c) { (void)c;   const Value area6_15356 = c.fn->held_()[0]; const Value x_15361 = c.fn->held_()[1]; const Value y_15362 = c.fn->held_()[2]; const Value it_15363 = c.fn->held_()[3]; const Value S44_15358 = c.fn->held_()[4]; const Value tint4_15353 = c.fn->held_()[5]; const Value c2_15350 = c.fn->held_()[6]; const Value w_15351 = c.fn->held_()[7]; const Value line10_15354 = c.fn->held_()[8];   
(void)({ const Value t13888[] = {listed({listed({Value((num(x_15361) - 0.05)), Value((num(y_15362) - 0.07))}), listed({add(x_15361, Value(0.07)), Value((num(y_15362) - 0.07))}), listed({add(x_15361, Value(0.055)), add(y_15362, Value(0.07))}), listed({add(x_15361, Value(0.025)), add(y_15362, Value(0.1))}), listed({Value((num(x_15361) - 0.005)), add(y_15362, Value(0.1))}), listed({Value((num(x_15361) - 0.035)), add(y_15362, Value(0.07))})}), it_15363}; call(area6_15356, undefined, t13888, uint32_t(2)); });
(void)({ Value t13889 = add(x_15361, Value(0.01)); f966(t13889, add(y_15362, Value(0.1)), S44_15358, tint4_15353, c2_15350, w_15351, line10_15354); });
return undefined;
}
// function 58491
Value w1091(const Call& c) { (void)c;   Box* c2_15442 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value f3_15710 = c.fn->held_()[1];  Value g2_15711 = c[0]; 
Value k2_15712 = c2_15442->v;
(void)(c2_15442->v = g2_15711);
(void)call(f3_15710, undefined, nullptr, uint32_t(0));
(void)(c2_15442->v = k2_15712);
return undefined;
}
// function 61593
Value w1188(const Call& c) { (void)c;     Value u_16597 = c[0]; 
return Value(!equal(get(u_16597, NM(152), SITE(11613)), TX(1088)));
}
// function 63577
Value w1309(const Call& c) { (void)c;   const Value look7_17213 = c.fn->held_()[0]; const Value P15_17214 = c.fn->held_()[1]; const Value r4_17215 = c.fn->held_()[2];  Value K3_17262 = c[0]; Value B14_17263 = c[1]; 
return f1334(K3_17262, B14_17263, look7_17213, P15_17214, r4_17215);
}
// function 64610
static Sleeper g1439(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17644 = c[0]; 
Value a2_17645 = ({ const Value t21672 = S44_17644; ({ const Value t21673[] = {TX(1342), TX(13)}; invoke(t21672, NM(1133), SITE(13704), t21673, uint32_t(2)); }); }); Value b_17646 = ({ const Value t21674 = S44_17644; ({ const Value t21675[] = {({ const Value t21676 = S44_17644; ({ const Value t21677[] = {TX(1399), TX(1168), TX(1119)}; invoke(t21676, NM(1132), SITE(13705), t21677, uint32_t(3)); }); }), TX(13)}; invoke(t21674, NM(1133), SITE(13706), t21675, uint32_t(2)); }); });
(void)({ const Value t21678 = b_17646; const Value t21680 = get(t21678, NM(7), SITE(13707)); const double t21681 = (num(t21680) - 0.8); set(t21678, NM(7), Value(t21681), SITE(13708)); t21681; });
(void)(co_await Each{({ const Value t21682 = S44_17644; ({ const Value t21683[] = {({ const Value t21684 = a2_17645; ({ const Value t21685[] = {Value((num(get(S44_17644, NM(7), SITE(13709))) - 0.4)), get(S44_17644, NM(493), SITE(13710))}; invoke(t21684, NM(1131), SITE(13711), t21685, uint32_t(2)); }); }), ({ const Value t21686 = b_17646; ({ const Value t21687[] = {add(get(S44_17644, NM(7), SITE(13712)), Value(0.3)), get(S44_17644, NM(493), SITE(13713))}; invoke(t21686, NM(1131), SITE(13714), t21687, uint32_t(2)); }); })}; invoke(t21682, NM(292), SITE(13715), t21683, uint32_t(2)); }); })});
(void)({ const double t21688 = 1.0; set(a2_17645, NM(370), Value(t21688), SITE(13716)); t21688; });
(void)({ const double t21689 = 1.0; set(b_17646, NM(370), Value(t21689), SITE(13717)); t21689; });
(void)(co_await Each{({ const Value t21690 = S44_17644; ({ const Value t21691[] = {({ const Value t21692 = a2_17645; ({ const Value t21693[] = {TX(1138), Value(6.0)}; invoke(t21692, NM(1135), SITE(13718), t21693, uint32_t(2)); }); }), ({ const Value t21694 = b_17646; ({ const Value t21695[] = {TX(1237), Value(6.0)}; invoke(t21694, NM(1135), SITE(13719), t21695, uint32_t(2)); }); })}; invoke(t21690, NM(292), SITE(13720), t21691, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21696 = S44_17644; ({ const Value t21697[] = {({ const Value t21698 = b_17646; ({ const Value t21699[] = {TX(1470), Value(2.0)}; invoke(t21698, NM(1135), SITE(13721), t21699, uint32_t(2)); }); }), ({ const Value t21700 = a2_17645; ({ const Value t21701[] = {TX(1179), Value(2.0)}; invoke(t21700, NM(1135), SITE(13722), t21701, uint32_t(2)); }); })}; invoke(t21696, NM(292), SITE(13723), t21697, uint32_t(2)); }); })});
(void)({ const Value t21702 = S44_17644; ({ const Value t21703[] = {TX(1470), Value((-18.0)), b_17646}; invoke(t21702, NM(1117), SITE(13724), t21703, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21704 = S44_17644; ({ const Value t21705[] = {({ const Value t21706 = a2_17645; ({ const Value t21707[] = {Value(1.0)}; invoke(t21706, NM(143), SITE(13725), t21707, uint32_t(1)); }); }), ({ const Value t21708 = b_17646; ({ const Value t21709[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t21708, NM(143), SITE(13726), t21709, uint32_t(2)); }); })}; invoke(t21704, NM(292), SITE(13727), t21705, uint32_t(2)); }); })});
co_return undefined;
}
Value w1439(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1439(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65651
Value w1599(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_17989 = c.fn->held_()[0];  Value a2_18000 = c[0]; Value i_18001 = c[1]; 
return ({ const Value t24174 = a2_18000; ({ const Value t24175[] = {Value(({ double t24176 = (num(D11_17989) - 2.4); (t24176 - (num(i_18001) * 0.7)); })), get(G.Z_2163, NM(496), SITE(15381))}; invoke(t24174, NM(1131), SITE(15382), t24175, uint32_t(2)); }); });
}
// function 66103
Value w1639(const Call& c) { (void)c;   const Value S44_18079 = c.fn->held_()[0];  Value b_18091 = c[0]; 
return ({ const Value t24966 = Value(function(w1640, "", 0, {b_18091, S44_18079}, 0)); call(t24966, undefined, nullptr, uint32_t(0)); });
}
// function 67764
Value w1826(const Call& c) { (void)c;   const Value more8_18615 = c.fn->held_()[0];   
return ({ const Value t28321 = more8_18615; ({ const Value t28322[] = {Value(function(w1827, "", 1, {}, 2))}; invoke(t28321, NM(597), SITE(18141), t28322, uint32_t(1)); }); });
}
// recipe 73936
Value f1993(Value o_19872, Value q2_19873, Value out10_19874) { Globals& G = *now_; if (missing(out10_19874)) out10_19874 = Value(object()); 
const Value t31777 = q2_19873; needObject(t31777); Value land2_19875 = get(t31777, NM(104), SITE(20441)); Value seed2_19876 = get(t31777, NM(492), SITE(20442)); Value s2_19877 = get(t31777, NM(103), SITE(20443)); Value t_19878 = get(t31777, NM(174), SITE(20444)); Value t31778 = get(t31777, NM(576), SITE(20445)); if (t31778.undef()) t31778 = Value(200.0); Value day17_19879 = t31778; Value t31779 = get(t31777, NM(677), SITE(20446)); if (t31779.undef()) t31779 = Value(0.87); Value lat2_19880 = t31779; Value t31780 = get(t31777, NM(605), SITE(20447)); if (t31780.undef()) t31780 = Value(30.0); Value el2_19881 = t31780; Value c2_19882 = ({ const Value t31781[] = {({ const Value t31782 = get(o_19872, NM(533), SITE(20448)); !t31782.none() ? t31782 : Value(0.0); })}; call(G.clamp4_264, undefined, t31781, uint32_t(1)); }); Value R6_19883 = ({ const Value t31783 = get(q2_19873, NM(650), SITE(20449)); truthy(t31783) ? t31783 : Value(object()); }); Value sere_19885 = f1994(TX(1799), R6_19883); double h4_19886 = Jmod((Jmod(num(t_19878), 24.0) + 24.0), 24.0); double doy_19887 = ({ double t31786 = ({ double t31785 = ({ Value t31784 = add(day17_19879, Value((num(t_19878) / 24.0))); Jmod(num(t31784), G.YEAR3_2316); }); (t31785 + G.YEAR3_2316); }); Jmod(t31786, G.YEAR3_2316); }); bool south_19888 = less(lat2_19880, Value(0.0), 0); Value T6_19889 = add(Value((num(day17_19879) * 24.0)), t_19878); Value temp_19890 = ({ const Value t31787 = get(o_19872, NM(490), SITE(20450)); !t31787.none() ? t31787 : Value(15.0); }); Value rain2_19891 = ({ const Value t31788[] = {({ const Value t31790 = ({ const Value t31789 = get(o_19872, NM(481), SITE(20451)); !t31789.none() ? t31789 : get(o_19872, NM(489), SITE(20452)); }); !t31790.none() ? t31790 : Value(0.0); })}; call(G.clamp4_264, undefined, t31788, uint32_t(1)); }); Value fit5_19892 = ({ const Value t31791 = element(G.FIT_2320, land2_19875); truthy(t31791) ? t31791 : get(G.FIT_2320, NM(799), SITE(20453)); });
double summer3_19893 = (0.5 - (0.5 * std::cos(({ double t31792 = ((doy_19887 - (south_19888 ? 202.0 : 20.0)) / G.YEAR3_2316); (t31792 * G.TAU26_2314); })))); Value warm16_19894 = ({ const Value t31793[] = {temp_19890, Value(5.0), Value(21.0)}; call(G.ease_267, undefined, t31793, uint32_t(3)); }); double grow3_19895 = ({ double t31795 = (num(({ const Value t31794[] = {Value(h4_19886)}; call(G.day__2322, undefined, t31794, uint32_t(1)); })) * num(warm16_19894)); (t31795 * (1.0 - (0.2 * num(sere_19885)))); }); double late3_19896 = ({ double t31800 = ({ Value t31798 = ({ const Value t31796[] = {Value(h4_19886), Value(11.8), Value(15.0)}; call(G.ease_267, undefined, t31796, uint32_t(3)); }); (num(t31798) * (1.0 - num(({ const Value t31797[] = {Value(h4_19886), Value(20.5), Value(23.6)}; call(G.ease_267, undefined, t31797, uint32_t(3)); })))); }); (t31800 * num(({ const Value t31799[] = {temp_19890, Value(12.0), Value(24.0)}; call(G.ease_267, undefined, t31799, uint32_t(3)); }))); }); Value sea_19897 = f1994(TX(646), R6_19883); double low__19898 = (equal(land2_19875, TX(56)) ? 0.7 : (equal(land2_19875, TX(48)) ? (0.7 - (0.45 * num(sere_19885))) : 0.0)); Value crag2_19899 = ({ const Value t31801[] = {Value(low__19898), Value(0.7), f1994(TX(1800), R6_19883)}; call(G.mix3_265, undefined, t31801, uint32_t(3)); }); Value hills6_19900 = ({ const Value t31802[] = {crag2_19899, Value(1.0), f1994(TX(622), R6_19883)}; call(G.mix3_265, undefined, t31802, uint32_t(3)); }); Value wind_19901 = ({ const Value t31803[] = {Value((num(({ const Value t31804 = get(o_19872, NM(600), SITE(20454)); !t31804.none() ? t31804 : Value(3.0); })) / 12.0))}; call(G.clamp4_264, undefined, t31803, uint32_t(1)); }); double frost_19902 = (1.0 - num(({ const Value t31805[] = {temp_19890, Value((-3.0)), Value(8.0)}; call(G.ease_267, undefined, t31805, uint32_t(3)); })));
Value own9_19903 = made(SHAPE(381), {Value(1.05), Value(1.0), Value(0.85), Value(0.8), Value(0.7), Value(0.9), Value(0.75), Value(1.0), Value((0.12 + (1.5 * grow3_19895))), Value(((0.22 + (1.5 * grow3_19895)) + (0.5 * num(sea_19897)))), Value((0.2 + (1.2 * grow3_19895))), Value((0.05 + ((1.3 * grow3_19895) * (0.4 + (0.6 * summer3_19893))))), Value((0.15 + ((0.8 * num(warm16_19894)) * (0.4 + (0.6 * summer3_19893))))), Value(((1.9 * late3_19896) * (((equal(land2_19875, TX(47)) || equal(land2_19875, TX(493))) || equal(land2_19875, TX(509))) ? (0.25 + (0.75 * summer3_19893)) : (summer3_19893 * summer3_19893)))), Value((1.1 - (0.3 * grow3_19895))), Value(1.0), Value((((1.1 - (0.4 * grow3_19895)) + (0.5 * num(sea_19897))) + (0.3 * frost_19902))), Value((({ double t31806 = (1.05 + (0.4 * num(sea_19897))); (t31806 + (0.3 * num(wind_19901))); }) - (0.25 * grow3_19895))), Value(({ double t31812 = (0.55 + (0.7 * ({ double t31811 = ({ Value t31809 = ({ const Value t31807[] = {Value(h4_19886), Value(4.0), Value(5.5)}; call(G.ease_267, undefined, t31807, uint32_t(3)); }); (num(t31809) * (1.0 - num(({ const Value t31808[] = {Value(h4_19886), Value(8.0), Value(10.0)}; call(G.ease_267, undefined, t31808, uint32_t(3)); })))); }); Jmax(t31811, num(({ const Value t31810[] = {Value(h4_19886), Value(16.0), Value(18.5)}; call(G.ease_267, undefined, t31810, uint32_t(3)); }))); }))); (t31812 + (0.3 * num(sea_19897))); })), Value(((0.3 + (0.75 * grow3_19895)) + (0.25 * num(wind_19901)))), Value((0.1 + ((((0.9 * late3_19896) + (0.3 * num(wind_19901))) * (0.35 + (0.65 * summer3_19893))) * num(warm16_19894)))), Value((0.7 + (0.6 * frost_19902))), Value(({ double t31813 = (0.25 + (0.9 * num(hills6_19900))); (t31813 * (0.55 + (0.8 * num(wind_19901)))); })), Value((0.4 + (0.4 * num(wind_19901)))), Value((((({ double t31816 = (1.5 * num(({ const Value t31814[] = {Value(h4_19886), Value(4.5), Value(7.0)}; call(G.ease_267, undefined, t31814, uint32_t(3)); }))); (t31816 * (1.0 - num(({ const Value t31815[] = {Value(h4_19886), Value(11.0), Value(14.5)}; call(G.ease_267, undefined, t31815, uint32_t(3)); })))); }) * summer3_19893) * num(warm16_19894)) + 0.12)), Value((((0.1 + ({ double t31819 = (1.25 * num(({ const Value t31817[] = {Value(h4_19886), Value(15.5), Value(18.5)}; call(G.ease_267, undefined, t31817, uint32_t(3)); }))); (t31819 * (1.0 - num(({ const Value t31818[] = {Value(h4_19886), Value(21.5), Value(23.5)}; call(G.ease_267, undefined, t31818, uint32_t(3)); })))); })) * summer3_19893) * num(warm16_19894)))});
(void)({ const Value t31820 = own9_19903; const Value t31822 = get(t31820, NM(1272), SITE(20455)); const double t31823 = (num(t31822) * (1.0 - (0.6 * num(sere_19885)))); set(t31820, NM(1272), Value(t31823), SITE(20456)); t31823; });
(void)({ const Value t31824 = own9_19903; const Value t31826 = get(t31824, NM(1181), SITE(20457)); const double t31827 = (num(t31826) * (1.0 - (0.5 * num(sere_19885)))); set(t31824, NM(1181), Value(t31827), SITE(20458)); t31827; });
if (equal(land2_19875, TX(493))) {
{
(void)({ const Value t31828 = own9_19903; const Value t31830 = get(t31828, NM(1272), SITE(20459)); const double t31831 = (num(t31830) * (1.0 + (3.0 * num(sea_19897)))); set(t31828, NM(1272), Value(t31831), SITE(20460)); t31831; });
(void)({ const Value t31832 = own9_19903; const Value t31834 = get(t31832, NM(1181), SITE(20461)); const double t31835 = (num(t31834) * (1.0 + (1.5 * num(sea_19897)))); set(t31832, NM(1181), Value(t31835), SITE(20462)); t31835; });
(void)({ const Value t31836 = own9_19903; const Value t31838 = get(t31836, NM(1266), SITE(20463)); const double t31839 = (num(t31838) * (1.0 - (0.9 * num(sea_19897)))); set(t31836, NM(1266), Value(t31839), SITE(20464)); t31839; });
(void)({ const Value t31840 = own9_19903; const Value t31842 = get(t31840, NM(1264), SITE(20465)); const double t31843 = (num(t31842) * (1.0 - (0.85 * num(sea_19897)))); set(t31840, NM(1264), Value(t31843), SITE(20466)); t31843; });
}
}
Value w_19904 = ({ const Value t31845 = out10_19874; Value t31844 = get(t31845, NM(4), SITE(20467)); if (!truthy(t31844)) { t31844 = Value(object()); set(t31845, NM(4), t31844, SITE(20468)); } t31844; });
double sum5_19905 = 0.0;
{ double i_19918 = 0.0;
for (; ({ double t31847 = i_19918; less(Value(t31847), lengthOf(G.NAMES4_2318, SITE(20469)), 0); }); (i_19918 = (i_19918 + 1.0))) {
{
Value k_19919 = ({ Value t31848 = G.NAMES4_2318; element(t31848, i_19918); }); double n3_19920 = ({ double t31853 = (0.68 * num(({ const Value t31849[] = {seed2_19876, Value((3000.0 + i_19918)), Value(({ double t31850 = (num(s2_19877) / G.WAY2_2324); (t31850 + (num(T6_19889) * G.HOURS_2325)); }))}; call(G.noise_269, undefined, t31849, uint32_t(3)); }))); (t31853 + (0.42 * num(({ const Value t31851[] = {seed2_19876, Value((3040.0 + i_19918)), Value(({ double t31852 = (num(s2_19877) / (G.WAY2_2324 * 0.43)); (t31852 - ((num(T6_19889) * G.HOURS_2325) * 1.3)); }))}; call(G.noise_269, undefined, t31851, uint32_t(3)); })))); }); double v_19921 = ({ double t31858 = (({ double t31857 = ({ Value t31855 = ({ const Value t31854 = element(fit5_19892, k_19919); !t31854.none() ? t31854 : Value(1.0); }); (num(t31855) * num(element(own9_19903, k_19919))); }); (t31857 * num(add(Value(0.004), ({ const Value t31856[] = {c2_19882, get(element(G.SKIES_2317, k_19919), NM(186), SITE(20470))}; call(G.bell2_2321, undefined, t31856, uint32_t(2)); })))); }) * std::exp((1.75 * n3_19920))); Jpow(t31858, G.SHARP2_2323); });
(void)({ const double t31859 = v_19921; put(w_19904, k_19919, Value(t31859)); t31859; });
(void)(sum5_19905 = (sum5_19905 + v_19921));
}
} }
Value a2_19906 = ({ const Value t31861 = out10_19874; Value t31860 = get(t31861, NM(60), SITE(20471)); if (!truthy(t31860)) { t31860 = Value(object()); set(t31861, NM(60), t31860, SITE(20472)); } t31860; });
for (Walk t31862(G.OF2_2319); t31862.next();) { Value k_19922 = t31862.now();
(void)({ const double t31863 = 0.0; put(a2_19906, k_19922, Value(t31863)); t31863; });
}
Value top3_19907 = TX(118); double most2_19908 = 0.0;
for (Walk t31864(G.NAMES4_2318); t31864.next();) { Value k_19923 = t31864.now();
{
double v_19924 = ({ const Value t31865 = w_19904; const Value t31866 = k_19923; const Value t31867 = element(t31865, t31866); const double t31868 = (num(t31867) / sum5_19905); put(t31865, t31866, Value(t31868)); t31868; });
if ((v_19924 > most2_19908)) {
{
(void)(most2_19908 = v_19924);
(void)(top3_19907 = k_19923);
}
}
Value e_19925 = element(G.SKIES_2317, k_19923);
for (Keys t31869(e_19925); t31869.next();) { Value m3_19926 = t31869.now();
if (!equal(m3_19926, TX(76))) {
(void)({ const Value t31870 = a2_19906; const Value t31871 = m3_19926; const Value t31872 = element(t31870, t31871); const Value t31873 = add(t31872, Value((v_19924 * num(element(e_19925, m3_19926))))); put(t31870, t31871, t31873); t31873; });
}
}
}
}
Value wet7_19909 = ({ const Value t31874[] = {rain2_19891, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t31874, uint32_t(3)); }); double dry6_19910 = (1.0 - num(wet7_19909));
for (Walk t31875(G.OF2_2319); t31875.next();) { Value k_19927 = t31875.now();
(void)({ const Value t31876 = a2_19906; const Value t31877 = k_19927; const Value t31878 = element(t31876, t31877); const double t31879 = (num(t31878) * num((((equal(k_19927, TX(1115)) || equal(k_19927, TX(1802))) || equal(k_19927, TX(1803))) ? Value(1.0) : ((equal(k_19927, TX(1801)) || equal(k_19927, TX(1797))) ? ({ const Value t31880[] = {Value(1.0), Value(0.35), wet7_19909}; call(G.mix3_265, undefined, t31880, uint32_t(3)); }) : Value((dry6_19910 * num(({ const Value t31881[] = {Value(1.0), Value(0.6), wet7_19909}; call(G.mix3_265, undefined, t31881, uint32_t(3)); })))))))); put(t31876, t31877, Value(t31879)); t31879; });
}
(void)({ const double t31883 = ({ Value t31882 = get(a2_19906, NM(268), SITE(20473)); Jmax(num(t31882), (0.9 * num(wet7_19909))); }); set(a2_19906, NM(268), Value(t31883), SITE(20474)); t31883; });
(void)({ const double t31886 = ({ double t31885 = ({ Value t31884 = get(a2_19906, NM(1248), SITE(20475)); (num(t31884) * (1.0 - (0.3 * num(wet7_19909)))); }); Jmax(t31885, (0.55 * num(wet7_19909))); }); set(a2_19906, NM(1248), Value(t31886), SITE(20476)); t31886; });
(void)({ const double t31890 = ({ Value t31889 = get(a2_19906, NM(1249), SITE(20477)); Jmax(num(t31889), ({ double t31888 = (0.7 * num(wet7_19909)); (t31888 * (1.0 - num(({ const Value t31887[] = {rain2_19891, Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t31887, uint32_t(3)); })))); })); }); set(a2_19906, NM(1249), Value(t31890), SITE(20478)); t31890; });
if (less(get(o_19872, NM(1266), SITE(20479)), Value(0.02), 1)) {
(void)({ const double t31895 = ({ Value t31894 = get(a2_19906, NM(1276), SITE(20480)); Jmax(num(t31894), ({ double t31893 = (0.8 * num(({ const Value t31891[] = {get(o_19872, NM(1266), SITE(20481))}; call(G.clamp4_264, undefined, t31891, uint32_t(1)); }))); (t31893 * (1.0 - num(({ const Value t31892[] = {c2_19882, Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t31892, uint32_t(3)); })))); })); }); set(a2_19906, NM(1276), Value(t31895), SITE(20482)); t31895; });
}
(void)({ const double t31909 = ({ double t31908 = ({ Value t31903 = get(a2_19906, NM(1277), SITE(20483)); double t31904 = (0.95 * num(({ const Value t31896[] = {rain2_19891, Value(0.08), Value(0.45)}; call(G.ease_267, undefined, t31896, uint32_t(3)); }))); double t31905 = (0.8 * num(({ const Value t31897[] = {({ const Value t31898 = get(o_19872, NM(1266), SITE(20484)); !t31898.none() ? t31898 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t31897, uint32_t(3)); }))); Jmax(Jmax(Jmax(num(t31903), t31904), t31905), ({ double t31902 = (0.7 * num(({ const Value t31899[] = {({ const Value t31900 = get(o_19872, NM(600), SITE(20485)); !t31900.none() ? t31900 : Value(0.0); }), Value(11.0), Value(17.0)}; call(G.ease_267, undefined, t31899, uint32_t(3)); }))); (t31902 * num(({ const Value t31901[] = {c2_19882, Value(0.4), Value(0.8)}; call(G.ease_267, undefined, t31901, uint32_t(3)); }))); })); }); (t31908 * (1.0 - num(({ const Value t31906[] = {({ const Value t31907 = get(o_19872, NM(534), SITE(20486)); !t31907.none() ? t31907 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t31906, uint32_t(3)); })))); }); set(a2_19906, NM(1277), Value(t31909), SITE(20487)); t31909; });
Value heap5_19911 = ({ const Value t31910[] = {Value(0.35), Value(1.0), Value(({ double t31912 = (0.6 * num(sea_19897)); Jmax(Jmax(grow3_19895, t31912), (0.55 * num(({ const Value t31911[] = {c2_19882, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t31911, uint32_t(3)); })))); }))}; call(G.mix3_265, undefined, t31910, uint32_t(3)); });
(void)({ const Value t31913 = a2_19906; const Value t31915 = get(t31913, NM(1278), SITE(20488)); const double t31916 = (num(t31915) * num(heap5_19911)); set(t31913, NM(1278), Value(t31916), SITE(20489)); t31916; });
(void)({ const Value t31917 = a2_19906; const Value t31919 = get(t31917, NM(1279), SITE(20490)); const double t31920 = (num(t31919) * num(heap5_19911)); set(t31917, NM(1279), Value(t31920), SITE(20491)); t31920; });
(void)({ const Value t31921 = a2_19906; const Value t31923 = get(t31921, NM(1280), SITE(20492)); const double t31924 = (num(t31923) * ({ Value t31926 = ({ const Value t31925[] = {el2_19881, Value((-4.0)), Value(2.0)}; call(G.ease_267, undefined, t31925, uint32_t(3)); }); (num(t31926) * ((equal(land2_19875, TX(493)) || equal(land2_19875, TX(509))) ? 0.4 : 1.0)); })); set(t31921, NM(1280), Value(t31924), SITE(20493)); t31924; });
double calm2_19912 = (1.0 - num(({ const Value t31927[] = {({ const Value t31929 = ({ const Value t31928 = get(o_19872, NM(989), SITE(20494)); !t31928.none() ? t31928 : get(o_19872, NM(600), SITE(20495)); }); !t31929.none() ? t31929 : Value(3.0); }), Value(3.0), Value(7.0)}; call(G.ease_267, undefined, t31927, uint32_t(3)); }))); double dawn_19913 = ({ Value t31932 = ({ const Value t31930[] = {Value(h4_19886), Value(2.5), Value(5.5)}; call(G.ease_267, undefined, t31930, uint32_t(3)); }); (num(t31932) * (1.0 - num(({ const Value t31931[] = {Value(h4_19886), Value((8.4 + (2.0 * frost_19902))), Value((10.4 + (2.2 * frost_19902)))}; call(G.ease_267, undefined, t31931, uint32_t(3)); })))); }); double eve6_19914 = ({ double t31935 = (num(({ const Value t31933[] = {Value(h4_19886), Value(20.0), Value(22.5)}; call(G.ease_267, undefined, t31933, uint32_t(3)); })) * 0.4); (t31935 + ((h4_19886 < 3.0) ? (0.4 * (1.0 - num(({ const Value t31934[] = {Value(h4_19886), Value(0.0), Value(3.0)}; call(G.ease_267, undefined, t31934, uint32_t(3)); })))) : 0.0)); }); Value chance_19915 = ({ const Value t31936[] = {({ Value t31940 = ({ const Value t31937[] = {seed2_19876, Value(3090.0), Value(({ double t31938 = (num(s2_19877) / 26000.0); (t31938 + (num(T6_19889) * 0.11)); }))}; call(G.noise_269, undefined, t31937, uint32_t(3)); }); add(t31940, Value((0.25 * (1.0 - num(({ const Value t31939[] = {temp_19890, Value(4.0), Value(16.0)}; call(G.ease_267, undefined, t31939, uint32_t(3)); })))))); }), Value((-0.35)), Value(0.35)}; call(G.ease_267, undefined, t31936, uint32_t(3)); }); Value damp_19916 = ({ const Value t31941[] = {Value((equal(land2_19875, TX(48)) ? 0.45 : 1.0)), Value(0.06), sere_19885}; call(G.mix3_265, undefined, t31941, uint32_t(3)); });
(void)({ const Value t31963 = ({ const Value t31942[] = {Value(({ double t31962 = ({ double t31958 = ({ double t31945 = (((num(({ const Value t31943[] = {Value((dawn_19913 + eve6_19914))}; call(G.clamp4_264, undefined, t31943, uint32_t(1)); })) * calm2_19912) * num(chance_19915)) * num(damp_19916)); (t31945 * (1.0 - num(({ const Value t31944[] = {c2_19882, Value(0.4), Value(0.9)}; call(G.ease_267, undefined, t31944, uint32_t(3)); })))); }); double t31959 = (({ double t31952 = (({ double t31949 = (0.8 * num(({ const Value t31946[] = {({ const Value t31947 = get(o_19872, NM(754), SITE(20496)); !t31947.none() ? t31947 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t31946, uint32_t(3)); }))); (t31949 * (1.0 - num(({ const Value t31948[] = {rain2_19891, Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t31948, uint32_t(3)); })))); }) * calm2_19912); (t31952 * num(({ const Value t31950[] = {({ const Value t31951[] = {seed2_19876, Value(3091.0), Value((num(s2_19877) / 15000.0))}; call(G.noise_269, undefined, t31951, uint32_t(3)); }), Value((-0.1)), Value(0.4)}; call(G.ease_267, undefined, t31950, uint32_t(3)); }))); }) * num(damp_19916)); Jmax(Jmax(t31958, t31959), ({ double t31957 = (0.75 * num(({ const Value t31953[] = {({ const Value t31954 = get(o_19872, NM(1281), SITE(20497)); !t31954.none() ? t31954 : Value(0.0); }), Value(0.03), Value(0.3)}; call(G.ease_267, undefined, t31953, uint32_t(3)); }))); (t31957 * (1.0 - num(({ const Value t31955[] = {({ const Value t31956 = get(o_19872, NM(1281), SITE(20498)); !t31956.none() ? t31956 : Value(0.0); }), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t31955, uint32_t(3)); })))); })); }); (t31962 * (1.0 - num(({ const Value t31960[] = {({ const Value t31961 = get(o_19872, NM(1282), SITE(20499)); !t31961.none() ? t31961 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t31960, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t31942, uint32_t(1)); }); set(out10_19874, NM(1250), t31963, SITE(20500)); t31963; });
(void)({ const Value t31975 = ({ const Value t31964[] = {Value(({ double t31974 = ({ double t31970 = ({ double t31968 = ({ double t31966 = ((equal(land2_19875, TX(56)) ? 1.0 : (0.5 * num(({ const Value t31965[] = {Value((num(hills6_19900) * 4.0))}; call(G.clamp4_264, undefined, t31965, uint32_t(1)); })))) * calm2_19912); (t31966 * (1.0 - num(wet7_19909))); }); (t31968 * (1.0 - num(({ const Value t31967[] = {c2_19882, Value(0.55), Value(0.95)}; call(G.ease_267, undefined, t31967, uint32_t(3)); })))); }); (t31970 * num(({ const Value t31969[] = {Value(dawn_19913), Value((1.0 - (0.45 * grow3_19895))), Value(frost_19902)}; call(G.mix3_265, undefined, t31969, uint32_t(3)); }))); }); (t31974 * num(({ const Value t31971[] = {add(({ const Value t31972[] = {seed2_19876, Value(3092.0), Value(({ double t31973 = (num(s2_19877) / 40000.0); (t31973 + (num(T6_19889) * 0.05)); }))}; call(G.noise_269, undefined, t31972, uint32_t(3)); }), Value((0.5 * frost_19902))), Value((-0.05)), Value(0.45)}; call(G.ease_267, undefined, t31971, uint32_t(3)); }))); }))}; call(G.clamp4_264, undefined, t31964, uint32_t(1)); }); set(out10_19874, NM(599), t31975, SITE(20501)); t31975; });
{
double ln_19928 = (std::fabs(num(lat2_19880)) / G.RAD5_2315); double week2_19929 = (south_19888 ? std::fabs((Jmod(((doy_19887 - 355.0) + 547.0), G.YEAR3_2316) - 182.0)) : std::fabs((doy_19887 - 178.0)));
(void)({ Value t31989 = get(out10_19874, NM(60), SITE(20502)); ({ const double t31988 = ({ double t31987 = ({ double t31984 = ({ double t31982 = ({ double t31980 = ({ Value t31978 = ({ const Value t31976[] = {Value(ln_19928), Value(44.0), Value(49.0)}; call(G.ease_267, undefined, t31976, uint32_t(3)); }); (num(t31978) * (1.0 - num(({ const Value t31977[] = {Value(week2_19929), Value(28.0), Value(46.0)}; call(G.ease_267, undefined, t31977, uint32_t(3)); })))); }); (t31980 * num(({ const Value t31979[] = {Value((-num(el2_19881))), Value(5.5), Value(8.0)}; call(G.ease_267, undefined, t31979, uint32_t(3)); }))); }); (t31982 * (1.0 - num(({ const Value t31981[] = {Value((-num(el2_19881))), Value(14.0), Value(17.0)}; call(G.ease_267, undefined, t31981, uint32_t(3)); })))); }); (t31984 * (1.0 - num(({ const Value t31983[] = {c2_19882, Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t31983, uint32_t(3)); })))); }); (t31987 * num(({ const Value t31985[] = {({ const Value t31986[] = {seed2_19876, Value(3093.0), Value(((std::floor(((num(T6_19889) / 24.0) + 0.5)) * 1.37) + 0.5))}; call(G.noise_269, undefined, t31986, uint32_t(3)); }), Value(0.1), Value(0.35)}; call(G.ease_267, undefined, t31985, uint32_t(3)); }))); }); set(t31989, NM(1283), Value(t31988), SITE(20503)); t31988; }); });
}
(void)({ const double t31995 = ({ Value t31994 = ({ const Value t31990[] = {get(a2_19906, NM(1284), SITE(20504)), Value(0.35), Value(0.7)}; call(G.ease_267, undefined, t31990, uint32_t(3)); }); (num(t31994) * num(({ const Value t31991[] = {({ const Value t31992[] = {seed2_19876, Value(3094.0), Value(({ double t31993 = (num(s2_19877) / 30000.0); (t31993 + (num(T6_19889) * 0.3)); }))}; call(G.noise_269, undefined, t31992, uint32_t(3)); }), Value((-0.1)), Value(0.25)}; call(G.ease_267, undefined, t31991, uint32_t(3)); }))); }); set(out10_19874, NM(1285), Value(t31995), SITE(20505)); t31995; });
(void)({ const Value t31996 = top3_19907; set(out10_19874, NM(13), t31996, SITE(20506)); t31996; });
(void)({ const double t31997 = most2_19908; set(out10_19874, NM(3), Value(t31997), SITE(20507)); t31997; });
(void)({ const Value t31998 = c2_19882; set(out10_19874, NM(1063), t31998, SITE(20508)); t31998; });
return out10_19874;
}
// function 74716
Value w2010(const Call& c) { (void)c;     Value q2_20081 = c[0]; 
return get(q2_20081, NM(117), SITE(20845));
}
// top3 74904
double f2023(Value X_20322, double G23_20305, double zz_20303, Value H7_20284, Value z_20287, Value eye5_20306, Value land2_20300) { Globals& G = *now_; 
double u_20323 = (num(X_20322) / G23_20305); double i_20324 = std::floor(u_20323); double t_20325 = (u_20323 - i_20324); double k2_20326 = ((t_20325 * t_20325) * (3.0 - (2.0 * t_20325)));
return ({ Value t32592 = ({ Value t32589 = add(add(({ const Value t32587[] = {f2022(i_20324, z_20287, H7_20284, land2_20300, G23_20305, zz_20303), f2022((i_20324 + 1.0), z_20287, H7_20284, land2_20300, G23_20305, zz_20303), Value(k2_20326)}; call(G.mix3_265, undefined, t32587, uint32_t(3)); }), Value(34.0)), Value((zz_20303 * 0.008))); add(t32589, Value(((6.0 + (zz_20303 * 0.0012)) * num(({ const Value t32588[] = {get(H7_20284, NM(492), SITE(21072)), Value(3450.0), Value((num(X_20322) / 900.0)), z_20287}; call(G.noise_269, undefined, t32588, uint32_t(4)); }))))); }); Jmin(num(t32592), ({ double t32591 = ((num(eye5_20306) - 5.0) - (zz_20303 * 0.0035)); (t32591 + (400.0 * num(({ const Value t32590[] = {Value(zz_20303), Value(1100.0), Value(2600.0)}; call(G.ease_267, undefined, t32590, uint32_t(3)); })))); })); });
}
// function 79487
Value w2122(const Call& c) { (void)c;   const Value c2_20876 = c.fn->held_()[0];  Value p_20993 = c[0]; Value x_20994 = c[1]; Value y_20995 = c[2]; Value k_20996 = c[3]; 
if (equal(get(p_20993, NM(152), SITE(21755)), TX(25))) {
(void)f2120(p_20993, x_20994, y_20995, k_20996, 1.0, c2_20876);
}
return undefined;
}
// function 80207
Value w2184(const Call& c) { (void)c;     Value q2_21367 = c[0]; 
return Value(less(get(q2_21367, NM(452), SITE(22245)), Value(0.5), 2));
}
// function 80235
Value w2199(const Call& c) { (void)c;     Value q2_21394 = c[0]; 
return Value((f2198(q2_21394) && f2196(q2_21394)));
}
// function 80925
Value w2257(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21631 = c.fn->held_()[0];  Value r4_21871 = c[0]; Value p_21872 = c[1]; 
return ({ const Value t35519[] = {L5_21631, get(L5_21631, NM(488), SITE(22596)), Value((num(r4_21871) * 0.97)), p_21872}; call(G.window__2607, undefined, t35519, uint32_t(4)); });
}
// function 83802
Value w2376(const Call& c) { (void)c;     Value R7_23216 = c[0]; 
return get(R7_23216, NM(479), SITE(24801));
}
// function 83814
Value w2377(const Call& c) { (void)c;   const Value world_22127 = c.fn->held_()[0]; const Value x12_23214 = c.fn->held_()[1]; const double yj_23217 = num(c.fn->held_()[2]); const double m3_23199 = num(c.fn->held_()[3]); Box* i_23203 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double n3_23192 = num(c.fn->held_()[5]); const Value z_23193 = c.fn->held_()[6]; const double X_23204 = num(c.fn->held_()[7]); const bool awake_23212 = truthy(c.fn->held_()[8]); const double on14_23211 = num(c.fn->held_()[9]); const Value r4_23205 = c.fn->held_()[10]; const double p_23206 = num(c.fn->held_()[11]);  Value K2_23224 = c[0]; 
return ({ const Value t39042 = get(world_22127, NM(104), SITE(24802)); ({ const Value t39043[] = {K2_23224, x12_23214, Value((yj_23217 + 1.5)), Value(m3_23199), made(SHAPE(467), {i_23203->v, Value(n3_23192), z_23193, Value(X_23204), Value((awake_23212 ? on14_23211 : 0.0)), Value(less(r4_23205, Value((p_23206 * 0.5)), 0))})}; invoke(t39042, NM(1541), SITE(24803), t39043, uint32_t(5)); }); });
}
// streamAt 84014
Value f2388(Value b_23308, Value z_23309, Box* land2_22143) { Globals& G = *now_; 
return ({ Value t39269 = ({ double t39267 = (num(({ Value t39264 = get(b_23308, NM(103), SITE(24937)); add(t39264, get(b_23308, NM(101), SITE(24938))); })) / 2.0); add(Value(t39267), ({ const Value t39265 = land2_22143->v; ({ const Value t39266[] = {b_23308, z_23309, Value(0.0)}; invoke(t39265, NM(245), SITE(24939), t39266, uint32_t(3)); }); })); }); add(t39269, Value(((less(({ const Value t39268[] = {Value(double(i32(num(get(b_23308, NM(103), SITE(24940)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t39268, uint32_t(2)); }), Value(0.5), 0) ? 22.0 : (-22.0)) * std::sin((std::log(num(z_23309)) * 3.4))))); });
}
// mat5 84424
Value f2433(Value q2_23623, Value a2_23624, Box* tone3_22226, Value i_23604, Box* L5_22183, Box* ground8_22219, Box* airy2_22224, Value st6_22128, Box* here3_22153) { Globals& G = *now_; if (missing(a2_23624)) a2_23624 = Value(1.0); 
return ({ const Value t40536[] = {({ const Value t40537[] = {({ Value t40540 = get(i_23604, NM(493), SITE(25707)); f2609(t40540, ({ const Value t40538 = L5_22183->v; ({ const Value t40539[] = {q2_23623}; invoke(t40538, NM(193), SITE(25708), t40539, uint32_t(1)); }); }), ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153); }), get(L5_22183->v, NM(104), SITE(25709)), Value((0.5 * (1.0 - num(get(L5_22183->v, NM(576), SITE(25710))))))}; call(G.mixc3_2567, undefined, t40537, uint32_t(3)); }), a2_23624}; call(G.css2_2566, undefined, t40536, uint32_t(2)); });
}
Value w2433(const Call& c) { (void)c; Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_23604 = c.fn->held_()[1]; Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22128 = c.fn->held_()[5]; Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2433(c[0], c[1], tone3_22226, i_23604, L5_22183, ground8_22219, airy2_22224, st6_22128, here3_22153)); }
// function 86144
Value w2540(const Call& c) { (void)c;     Value a2_24406 = c[0]; Value q2_24407 = c[1]; 
return Value(Jmax(num(a2_24406), num(element(q2_24407, 1.0))));
}
// function 82146
Value w2604(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_22184 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_24781 = c[0]; Value i_24782 = c[1]; 
return ({ const Value t43223[] = {q2_24781, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_24782), (truthy(WX_22184->v) ? ({ const Value t43224[] = {({ const Value t43225 = get(here3_22153->v, NM(1063), SITE(27288)); truthy(t43225) ? t43225 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t43224, uint32_t(3)); }) : Value(0.0))}; call(G.mix3_265, undefined, t43223, uint32_t(3)); });
}
// slipNear 82721
Value f2644(double X_24941, Box* stop2_22281) { Globals& G = *now_; 
return (truthy(({ const Value t43488 = stop2_22281->v; !truthy(t43488) ? t43488 : Value(({ double t43487 = std::fabs((X_24941 - num(get(stop2_22281->v, NM(103), SITE(27451))))); less(Value(t43487), add(get(G.STOP_1480, NM(123), SITE(27452)), Value(36.0)), 0); })); })) ? ({ const Value t43486[] = {Value((X_24941 - num(get(stop2_22281->v, NM(103), SITE(27450)))))}; call(G.verge_2023, undefined, t43486, uint32_t(1)); }) : Value(99.0));
}
// shop2 91475
Value f2834(double a2_26012, double w_26013, double u_26014, Value P15_25981, Value K2_25980, Value L5_25985, Value r4_25982, bool all6_25992) { Globals& G = *now_; 
(void)({ const Value t45502 = P15_25981; ({ const Value t45503[] = {Value(a2_26012), Value(0.7), Value(w_26013), Value(1.7), ({ const Value t45504 = K2_25980; ({ const Value t45505[] = {({ const Value t45506 = K2_25980; ({ const Value t45507[] = {({ const Value t45508 = L5_25985; ({ const Value t45509[] = {listed({Value(72.0), Value(84.0), Value(90.0)})}; invoke(t45508, NM(193), SITE(28822), t45509, uint32_t(1)); }); }), G.WARM12_2831, Value(({ double t45511 = (less(({ const Value t45510[] = {Value(u_26014)}; call(r4_25982, undefined, t45510, uint32_t(1)); }), Value(0.7), 0) ? 0.6 : 0.1); (t45511 * num(get(L5_25985, NM(65), SITE(28823)))); }))}; invoke(t45506, NM(556), SITE(28824), t45507, uint32_t(3)); }); })}; invoke(t45504, NM(555), SITE(28825), t45505, uint32_t(1)); }); })}; invoke(t45502, NM(476), SITE(28826), t45503, uint32_t(5)); }); });
if (all6_25992) {
(void)({ const Value t45512 = P15_25981; ({ const Value t45513[] = {listed({listed({listed({Value((a2_26012 + (w_26013 / 2.0))), Value(0.7)}), listed({Value((a2_26012 + (w_26013 / 2.0))), Value(2.4)})})}), ({ const Value t45514 = K2_25980; ({ const Value t45515[] = {G.BLACK9_2832, Value(0.35)}; invoke(t45514, NM(555), SITE(28827), t45515, uint32_t(2)); }); }), Value(0.7)}; invoke(t45512, NM(210), SITE(28828), t45513, uint32_t(3)); }); });
}
return undefined;
}
// function 92238
Value w2884(const Call& c) { Globals& G = *now_; (void)c;   const double C7_26377 = num(c.fn->held_()[0]); const Value k_26371 = c.fn->held_()[1]; const Value W9_26369 = c.fn->held_()[2]; const Value H7_26370 = c.fn->held_()[3]; const Value tops2_26379 = c.fn->held_()[4];  Value K3_26419 = c[0]; Value P16_26420 = c[1]; 
return f2882(K3_26419, P16_26420, ({ const Value t46138[] = {K3_26419, Value(C7_26377)}; call(G.hue2_2924, undefined, t46138, uint32_t(2)); }), k_26371, W9_26369, H7_26370, tops2_26379);
}
// side8 93240
double f2937(double i_26731, Value i0_26617, Value dx_26620, Value w_26722, double sun_26655, Value k_26723, Value sd_26630, Value n3_26615) { 
return ({ double t46932 = (({ Value t46931 = f2936(({ double t46929 = (num(add(i0_26617, Value(i_26731))) * num(dx_26620)); (t46929 + (num(w_26722) * 0.2)); }), sd_26630, n3_26615, w_26722); (num(t46931) - num(f2936(({ double t46930 = (num(add(i0_26617, Value(i_26731))) * num(dx_26620)); (t46930 - (num(w_26722) * 0.2)); }), sd_26630, n3_26615, w_26722))); }) * sun_26655); (t46932 * (truthy(k_26723) ? 1.0 : (-1.0))); });
}
// function 98184
Value w3004(const Call& c) { (void)c;   const Value cl_27224 = c.fn->held_()[0];  Value e_27231 = c[0]; 
return ({ const Value t47982[] = {({ const Value t47983 = cl_27224; ({ const Value t47984[] = {e_27231, add(e_27231, Value(2.0))}; invoke(t47983, NM(74), SITE(30296), t47984, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(30295)), undefined, t47982, uint32_t(2)); });
}
// function 101357
Value w3117(const Call& c) { (void)c;     Value o_28045 = c[0]; 
return ({ const Value t49751 = get(o_28045, NM(1685), SITE(31360)); truthy(t49751) ? t49751 : Value(0.0); });
}
// thicket2 109630
Value f3282(Value K2_29539, Value n3_29540, Value z_29541, Value i0_29542, Value N8_29543, Value x02_29544, Value dx_29545, Value SP_29546, Value Y_29547) { Globals& G = *now_; 
const Value t52951 = K2_29539; needObject(t52951); Value c2_29548 = get(t52951, NM(186), SITE(33098)); Value css12_29549 = get(t52951, NM(555), SITE(33099)); Value L5_29550 = get(t52951, NM(207), SITE(33100)); Value PY_29551 = get(t52951, NM(593), SITE(33101)); Value land2_29552 = get(t52951, NM(104), SITE(33102)); Value world_29553 = get(t52951, NM(500), SITE(33103)); Value f3_29554 = get(t52951, NM(116), SITE(33104)); Value dz_29555 = get(t52951, NM(587), SITE(33105)); double m3_29556 = (num(f3_29554) / num(add(z_29541, dz_29555))); Value q2_29557 = element(get(land2_29552, NM(855), SITE(33106)), n3_29540); Value base11_29558 = ({ const Value t52952[] = {Value(0.0), z_29541}; call(PY_29551, undefined, t52952, uint32_t(2)); }); Value col_29559 = ({ const Value t52953 = K2_29539; ({ const Value t52954[] = {z_29541, ({ const Value t52955 = L5_29550; ({ const Value t52956[] = {listed({Value(84.0), Value(100.0), Value(65.0)})}; invoke(t52955, NM(193), SITE(33107), t52956, uint32_t(1)); }); })}; invoke(t52953, NM(372), SITE(33108), t52954, uint32_t(2)); }); }); Value foot_2_29560 = ({ const Value t52957 = K2_29539; ({ const Value t52958[] = {z_29541, ({ const Value t52959 = K2_29539; ({ const Value t52960[] = {({ const Value t52961 = L5_29550; ({ const Value t52962[] = {listed({Value(52.0), Value(62.0), Value(46.0)})}; invoke(t52961, NM(193), SITE(33109), t52962, uint32_t(1)); }); }), G.BLACK15_3424, Value(0.2)}; invoke(t52959, NM(556), SITE(33110), t52960, uint32_t(3)); }); })}; invoke(t52957, NM(372), SITE(33111), t52958, uint32_t(2)); }); });
Box* l_29561 = box(Value(array()));

{ double i_29564 = 0.0;
for (; less(Value(i_29564), N8_29543, 0); (i_29564 = (i_29564 + 1.0))) {
{
Value h4_29565 = ({ Value t52966 = get(q2_29557, NM(140), SITE(33112)); element(t52966, ({ const Value t52964 = land2_29552; ({ const Value t52965[] = {n3_29540, f3_29554, add(i0_29542, Value(i_29564))}; invoke(t52964, NM(1498), SITE(33113), t52965, uint32_t(3)); }); })); }); double X_29566 = (num(add(i0_29542, Value(i_29564))) * num(dx_29545));
if ((less(h4_29565, Value(0.2), 1) && less(({ Value t52969 = ({ const Value t52967[] = {K2_29539, Value(X_29566), TX(2234)}; call(G.share5_3457, undefined, t52967, uint32_t(3)); }); add(t52969, ({ const Value t52968[] = {K2_29539, Value(X_29566), TX(2235)}; call(G.share5_3457, undefined, t52968, uint32_t(3)); })); }), Value(0.5), 1))) {
(void)({ const Value t52970 = l_29561->v; ({ const Value t52971[] = {listed({add(x02_29544, Value((i_29564 * num(SP_29546)))), ({ const Value t52972[] = {add(h4_29565, Value(({ Value t52976 = element(G.WALL3_3458, z_29541); (num(t52976) * ({ double t52975 = (0.55 + (0.5 * num(({ const Value t52973[] = {get(world_29553, NM(492), SITE(33114)), add(Value(1640.0), n3_29540), Value((num(add(i0_29542, Value(i_29564))) / 5.0))}; call(G.noise_269, undefined, t52973, uint32_t(3)); })))); (t52975 + (0.22 * num(({ const Value t52974[] = {get(world_29553, NM(492), SITE(33115)), Value(1641.0), add(i0_29542, Value(i_29564)), n3_29540}; call(G.hash_268, undefined, t52974, uint32_t(4)); })))); })); }))), z_29541}; call(PY_29551, undefined, t52972, uint32_t(2)); })})}; invoke(t52970, NM(2), SITE(33116), t52971, uint32_t(1)); }); });
} else {
(void)f3283(l_29561, c2_29548, base11_29558, css12_29549, col_29559, K2_29539, L5_29550, z_29541, foot_2_29560, m3_29556);
}
}
} }
(void)f3283(l_29561, c2_29548, base11_29558, css12_29549, col_29559, K2_29539, L5_29550, z_29541, foot_2_29560, m3_29556);
return undefined;
}
// function 111484
Value w3319(const Call& c) { (void)c;   const double X_29940 = num(c.fn->held_()[0]); const double G23_29934 = num(c.fn->held_()[1]); const Value wide4_29931 = c.fn->held_()[2];  Value q2_29944 = c[0]; 
return Value(((equal(get(q2_29944, NM(83), SITE(33611)), TX(616)) && less(get(q2_29944, NM(493), SITE(33612)), Value(90.0), 0)) && ({ double t53667 = std::fabs(((X_29940 + (G23_29934 / 2.0)) - num(get(q2_29944, NM(103), SITE(33613))))); less(Value(t53667), add(({ const Value t53666 = element(wide4_29931, get(q2_29944, NM(478), SITE(33614))); truthy(t53666) ? t53666 : Value(12.0); }), Value((G23_29934 * 0.4))), 0); })));
}
// ground8 112104
Value f3353(double X_30259, Value PY_30251, Value K2_30233, Value z_30235) { 
return add(({ const Value t54316[] = {({ const Value t54317 = get(K2_30233, NM(104), SITE(33950)); ({ const Value t54318[] = {Value(X_30259), z_30235}; invoke(t54317, NM(81), SITE(33951), t54318, uint32_t(2)); }); }), z_30235}; call(PY_30251, undefined, t54316, uint32_t(2)); }), Value(1.0));
}
// stepLocks 115291
Value f3392(Value w_30635, Value dt_30636, Value me_30637, Value cars6_30638) { Globals& G = *now_; if (missing(cars6_30638)) cars6_30638 = Value(array()); 
Box* A3_30639 = box(({ const Value t55351 = G.all3_3606; ({ const Value t55352[] = {w_30635}; invoke(t55351, NM(75), SITE(34420), t55352, uint32_t(1)); }); }));
if (!truthy(A3_30639->v)) {
(void)({ const Value t55353 = G.all3_3606; ({ const Value t55354[] = {w_30635, (A3_30639->v = made(SHAPE(544), {construct(global(NM(679), SITE(34421)), nullptr, uint32_t(0)), get(me_30637, NM(103), SITE(34422)), get(me_30637, NM(296), SITE(34423)), Value(0.0), Value(1.0), Value(0.0)}))}; invoke(t55353, NM(76), SITE(34424), t55354, uint32_t(2)); }); });
}
bool jump_30640 = ({ double t55356 = std::fabs(({ Value t55355 = get(me_30637, NM(103), SITE(34425)); (num(t55355) - num(get(A3_30639->v, NM(103), SITE(34426)))); })); (t55356 > (30.0 + (std::fabs(num(get(me_30637, NM(296), SITE(34427)))) * 0.6))); });
if (less(dt_30636, Value(0.0), 1)) {
(void)({ Value t55361 = A3_30639->v; ({ const Value t55360 = (jump_30640 ? Value(0.0) : ({ const Value t55357[] = {get(A3_30639->v, NM(60), SITE(34428)), ({ const Value t55358[] = {Value((({ Value t55359 = get(me_30637, NM(296), SITE(34429)); (num(t55359) - num(get(A3_30639->v, NM(296), SITE(34430)))); }) / num(dt_30636))), Value((-40.0)), Value(40.0)}; call(G.clamp4_264, undefined, t55358, uint32_t(3)); }), Value(Jmin(1.0, (num(dt_30636) * 12.0)))}; call(G.mix3_265, undefined, t55357, uint32_t(3)); })); set(t55361, NM(60), t55360, SITE(34431)); t55360; }); });
}
(void)({ Value t55363 = A3_30639->v; ({ const Value t55362 = get(me_30637, NM(103), SITE(34432)); set(t55363, NM(103), t55362, SITE(34433)); t55362; }); });
(void)({ Value t55365 = A3_30639->v; ({ const Value t55364 = get(me_30637, NM(296), SITE(34434)); set(t55365, NM(296), t55364, SITE(34435)); t55364; }); });
(void)({ const Value t55366 = A3_30639->v; const Value t55368 = get(t55366, NM(174), SITE(34436)); const Value t55369 = add(t55368, dt_30636); set(t55366, NM(174), t55369, SITE(34437)); t55369; });
if (less(get(me_30637, NM(296), SITE(34438)), Value(0.25), 1)) {
(void)({ const double t55370 = 1.0; set(A3_30639->v, NM(370), Value(t55370), SITE(34439)); t55370; });
} else {
if (less(get(me_30637, NM(296), SITE(34440)), Value((-0.25)), 0)) {
(void)({ const double t55371 = (-1.0); set(A3_30639->v, NM(370), Value(t55371), SITE(34441)); t55371; });
}
}
Value near14_30641 = ({ const Value t55372[] = {w_30635, Value((num(get(me_30637, NM(103), SITE(34442))) - 1300.0)), add(get(me_30637, NM(103), SITE(34443)), Value(1300.0))}; call(G.locksNear_3602, undefined, t55372, uint32_t(3)); }); Value shut3_30642 = Value(array());
for (Walk t55373(({ const Value t55374 = get(A3_30639->v, NM(846), SITE(34444)); invoke(t55374, NM(112), SITE(34445), nullptr, uint32_t(0)); })); t55373.next();) { Value id_30643 = t55373.now();
if (!truthy(({ const Value t55375 = near14_30641; ({ const Value t55376[] = {Value(function(w3393, "", 1, {id_30643}, 2))}; invoke(t55375, NM(73), SITE(34446), t55376, uint32_t(1)); }); }))) {
(void)({ const Value t55377 = get(A3_30639->v, NM(846), SITE(34447)); ({ const Value t55378[] = {id_30643}; invoke(t55377, NM(115), SITE(34448), t55378, uint32_t(1)); }); });
}
}
for (Walk t55379(near14_30641); t55379.next();) { Value q2_30645 = t55379.now();
{
Box* S44_30646 = box(({ const Value t55380 = get(A3_30639->v, NM(846), SITE(34449)); ({ const Value t55381[] = {get(q2_30645, NM(80), SITE(34450))}; invoke(t55380, NM(75), SITE(34451), t55381, uint32_t(1)); }); })); bool settle5_30647 = jump_30640;
if (!truthy(S44_30646->v)) {
{
(void)({ const Value t55382 = get(A3_30639->v, NM(846), SITE(34452)); ({ const Value t55383[] = {get(q2_30645, NM(80), SITE(34453)), (S44_30646->v = ({ const Value t55384[] = {q2_30645}; call(G.fresh2_3607, undefined, t55384, uint32_t(1)); }))}; invoke(t55382, NM(76), SITE(34454), t55383, uint32_t(2)); }); });
(void)(settle5_30647 = true);
}
}
Value n3_30648 = lengthOf(get(q2_30645, NM(1715), SITE(34455)), SITE(34456)); Value eager_30649 = ({ const Value t55386 = ({ const Value t55385[] = {n3_30648}; construct(global(NM(205), SITE(34457)), t55385, uint32_t(1)); }); ({ const Value t55387[] = {Value(99.0)}; invoke(t55386, NM(204), SITE(34458), t55387, uint32_t(1)); }); }); Value mine7_30650 = ({ const Value t55388[] = {n3_30648}; construct(global(NM(77), SITE(34459)), t55388, uint32_t(1)); }); Value held6_30651 = ({ const Value t55389[] = {n3_30648}; construct(global(NM(77), SITE(34460)), t55389, uint32_t(1)); }); Value asks_30652 = Value(array()); Value under13_30653 = ({ const Value t55390 = global(NM(122), SITE(34461)); ({ const Value t55391[] = {made(SHAPE(6), {n3_30648}), Value(function(w3394, "", 0, {}, 2))}; invoke(t55390, NM(123), SITE(34462), t55391, uint32_t(2)); }); });

if ((({ Value t55392 = get(me_30637, NM(103), SITE(34463)); less(t55392, Value((num(get(q2_30645, NM(60), SITE(34464))) - 600.0)), 1); }) && ({ Value t55393 = get(me_30637, NM(103), SITE(34465)); less(t55393, add(get(q2_30645, NM(129), SITE(34466)), Value(600.0)), 0); }))) {
(void)({ Value t55394 = get(me_30637, NM(103), SITE(34467)); Value t55395 = get(me_30637, NM(296), SITE(34468)); f3397(t55394, t55395, get(me_30637, NM(85), SITE(34469)), true, undefined, A3_30639, n3_30648, q2_30645, S44_30646, held6_30651, eager_30649, mine7_30650, under13_30653, asks_30652); });
}
Value there2_30656 = ({ const Value t55396 = cars6_30638; ({ const Value t55397[] = {Value(function(w3398, "", 1, {q2_30645}, 2))}; invoke(t55396, NM(70), SITE(34470), t55397, uint32_t(1)); }); });
for (Walk t55398(there2_30656); t55398.next();) { Value o_30699 = t55398.now();
{
if (less(get(o_30699, NM(1240), SITE(34471)), Value(0.3), 0)) {
{ double k_30700 = 0.0;
for (; less(Value(k_30700), n3_30648, 0); (k_30700 = (k_30700 + 1.0))) {
{
double x_30701 = ({ double t55403 = ({ double t55402 = ({ Value t55401 = ({ Value t55400 = get(q2_30645, NM(1715), SITE(34472)); element(t55400, k_30700); }); (num(t55401) - num(get(o_30699, NM(103), SITE(34473)))); }); (t55402 * num(get(o_30699, NM(370), SITE(34474)))); }); (t55403 - (num(get(o_30699, NM(85), SITE(34475))) / 2.0)); });
if ((((x_30701 > 0.0) && (x_30701 < 140.0)) && less(({ Value t55404 = get(S44_30646->v, NM(171), SITE(34476)); element(t55404, k_30700); }), Value(0.5), 0))) {
(void)({ const double t55405 = Jmin(num(get(o_30699, NM(296), SITE(34477))), std::sqrt((3.0 * Jmax(0.0, (x_30701 - 8.0))))); set(o_30699, NM(296), Value(t55405), SITE(34478)); t55405; });
}
}
} }
}
(void)({ Value t55407 = get(o_30699, NM(103), SITE(34479)); double t55408 = ({ Value t55406 = get(o_30699, NM(296), SITE(34480)); (num(t55406) * num(get(o_30699, NM(370), SITE(34481)))); }); f3397(t55407, Value(t55408), get(o_30699, NM(85), SITE(34482)), false, o_30699, A3_30639, n3_30648, q2_30645, S44_30646, held6_30651, eager_30649, mine7_30650, under13_30653, asks_30652); });
}
}
Box* tail4_30657 = box(Value(0.0));
if (less(get(me_30637, NM(296), SITE(34483)), Value((-0.3)), 0)) {
for (Walk t55409(({ const Value t55412 = ({ const Value t55410 = there2_30656; ({ const Value t55411[] = {Value(function(w3399, "", 1, {me_30637}, 2))}; invoke(t55410, NM(70), SITE(34484), t55411, uint32_t(1)); }); }); ({ const Value t55413[] = {Value(function(w3400, "", 2, {}, 2))}; invoke(t55412, NM(78), SITE(34485), t55413, uint32_t(1)); }); })); t55409.next();) { Value o_30705 = t55409.now();
{
double x_30706 = ({ Value t55414 = get(me_30637, NM(103), SITE(34486)); (num(t55414) - num(get(o_30705, NM(103), SITE(34487)))); });
if (({ double t55416 = (x_30706 - (num(get(o_30705, NM(85), SITE(34488))) / 2.0)); less(Value(t55416), add(({ const Value t55415 = tail4_30657->v; truthy(t55415) ? t55415 : Value((num(get(me_30637, NM(85), SITE(34489))) / 2.0)); }), Value(9.0)), 1); })) {
break;
}
(void)(tail4_30657->v = Value(({ Value t55417 = tail4_30657->v; Jmax(num(t55417), (x_30706 + (num(get(o_30705, NM(85), SITE(34490))) / 2.0))); })));
}
}
}
if (truthy(tail4_30657->v)) {
(void)({ Value t55421 = ({ Value t55419 = get(me_30637, NM(103), SITE(34491)); add(t55419, Value((({ double t55418 = (num(get(me_30637, NM(85), SITE(34492))) / 2.0); (t55418 - num(tail4_30657->v)); }) / 2.0))); }); Value t55422 = get(me_30637, NM(296), SITE(34493)); f3397(t55421, t55422, ({ Value t55420 = tail4_30657->v; add(t55420, Value((num(get(me_30637, NM(85), SITE(34494))) / 2.0))); }), true, undefined, A3_30639, n3_30648, q2_30645, S44_30646, held6_30651, eager_30649, mine7_30650, under13_30653, asks_30652); });
}
double u_30658 = std::fabs(num(get(me_30637, NM(296), SITE(34495)))); bool close3_30659 = (({ Value t55423 = get(me_30637, NM(103), SITE(34496)); less(t55423, Value(((num(get(q2_30645, NM(60), SITE(34497))) - 60.0) - (u_30658 * 7.0))), 1); }) && ({ Value t55424 = get(me_30637, NM(103), SITE(34498)); less(t55424, add(add(get(q2_30645, NM(129), SITE(34499)), Value(60.0)), Value((u_30658 * 7.0))), 0); })); bool idle5_30660 = (((u_30658 < 0.7) && ({ Value t55425 = get(me_30637, NM(103), SITE(34500)); less(t55425, get(q2_30645, NM(60), SITE(34501)), 1); })) && ({ Value t55426 = get(me_30637, NM(103), SITE(34502)); less(t55426, get(q2_30645, NM(129), SITE(34503)), 0); })); Value open11_30662 = ({ const Value t55427[] = {n3_30648}; construct(global(NM(77), SITE(34504)), t55427, uint32_t(1)); });
double given3_30663 = 0.0;
{ double k_30709 = 0.0;
for (; less(Value(k_30709), n3_30648, 0); (k_30709 = (k_30709 + 1.0))) {
{
Value g_30710 = ({ Value t55429 = get(S44_30646->v, NM(1717), SITE(34505)); element(t55429, k_30709); });
for (Walk t55430(g_30710); t55430.next();) { Value o_30711 = t55430.now();
{
double x_30712 = ({ double t55433 = ({ Value t55432 = ({ Value t55431 = get(q2_30645, NM(1715), SITE(34506)); element(t55431, k_30709); }); (num(t55432) - num(get(o_30711, NM(103), SITE(34507)))); }); (t55433 * num(get(o_30711, NM(370), SITE(34508)))); });
if ((((x_30712 < (((-num(get(o_30711, NM(85), SITE(34509)))) / 2.0) - 2.0)) || !truthy(({ const Value t55434 = there2_30656; ({ const Value t55435[] = {o_30711}; invoke(t55434, NM(443), SITE(34510), t55435, uint32_t(1)); }); }))) || (less(get(o_30711, NM(296), SITE(34511)), Value(0.2), 0) && (x_30712 > 26.0)))) {
(void)({ const Value t55436 = g_30710; ({ const Value t55437[] = {o_30711}; invoke(t55436, NM(115), SITE(34512), t55437, uint32_t(1)); }); });
}
}
}
if (truthy(get(g_30710, NM(111), SITE(34513)))) {
(given3_30663 = (given3_30663 + 1.0));
}
if (truthy(({ const Value t55440 = ({ const Value t55439 = ({ const Value t55438 = element(mine7_30650, k_30709); !truthy(t55438) ? t55438 : Value(less(element(eager_30649, k_30709), Value(98.0), 0)); }); truthy(t55439) ? t55439 : element(held6_30651, k_30709); }); truthy(t55440) ? t55440 : get(g_30710, NM(111), SITE(34514)); }))) {
(void)({ const double t55441 = 1.0; put(open11_30662, Value(k_30709), Value(t55441)); t55441; });
} else {
if ((less(({ Value t55442 = get(S44_30646->v, NM(171), SITE(34515)); element(t55442, k_30709); }), Value(0.0), 1) || less(({ Value t55443 = get(S44_30646->v, NM(296), SITE(34516)); element(t55443, k_30709); }), Value(0.0), 1))) {
(void)({ const double t55444 = 2.0; put(open11_30662, Value(k_30709), Value(t55444)); t55444; });
}
}
}
} }
Value W9_30664 = get(S44_30646->v, NM(1718), SITE(34517)); Value now4_30665 = get(A3_30639->v, NM(174), SITE(34518));
for (Walk t55445(({ const Value t55446 = W9_30664; invoke(t55446, NM(112), SITE(34519), nullptr, uint32_t(0)); })); t55445.next();) { Value o_30714 = t55445.now();
if (!truthy(({ const Value t55447 = there2_30656; ({ const Value t55448[] = {o_30714}; invoke(t55447, NM(443), SITE(34520), t55448, uint32_t(1)); }); }))) {
(void)({ const Value t55449 = W9_30664; ({ const Value t55450[] = {o_30714}; invoke(t55449, NM(115), SITE(34521), t55450, uint32_t(1)); }); });
}
}
(void)({ const Value t55451 = asks_30652; ({ const Value t55452[] = {Value(function(w3403, "", 2, {W9_30664, now4_30665}, 2))}; invoke(t55451, NM(78), SITE(34522), t55452, uint32_t(1)); }); });
bool refused_30667 = false; double long4_30668 = (truthy(lengthOf(asks_30652, SITE(34523))) ? f3402(element(element(asks_30652, 0.0), 2.0), W9_30664, now4_30665) : 0.0); Value whose2_30669 = ({ Value t55454; t55454 = ({ const Value t55455 = element(asks_30652, 0.0); if (t55455.none()) goto L55453; element(t55455, 1.0); }); L55453: t55454; });
for (Walk t55456(asks_30652); t55456.next();) { const Value t55457 = listOf(t55456.now()); Value t_30717 = element(t55457, 0.0); Value k_30718 = element(t55457, 1.0); Value o_30719 = element(t55457, 2.0);
{
Value g_30720 = element(get(S44_30646->v, NM(1717), SITE(34524)), k_30718);
if (!truthy(({ const Value t55458 = g_30720; ({ const Value t55459[] = {o_30719}; invoke(t55458, NM(84), SITE(34525), t55459, uint32_t(1)); }); }))) {
{
double left_30721 = 0.0; bool full_30722 = false;
{ double j_30725 = 0.0;
for (; less(Value(j_30725), n3_30648, 0); (j_30725 = (j_30725 + 1.0))) {
if (((!equal(Value(j_30725), k_30718) && !truthy(element(open11_30662, j_30725))) && !(close3_30659 && f3401(Value(j_30725), q2_30645, me_30637, A3_30639, idle5_30660, tail4_30657, u_30658)))) {
(left_30721 = (left_30721 + 1.0));
}
} }
for (Walk t55461(there2_30656); t55461.next();) { Value r4_30726 = t55461.now();
if (((!equal(r4_30726, o_30719) && ({ Value t55462 = get(r4_30726, NM(370), SITE(34526)); equal(t55462, get(o_30719, NM(370), SITE(34527))); })) && less(get(r4_30726, NM(296), SITE(34528)), Value(3.0), 0))) {
{
double x_30727 = ({ double t55465 = ({ double t55464 = ({ Value t55463 = get(r4_30726, NM(103), SITE(34529)); (num(t55463) - num(element(get(q2_30645, NM(1715), SITE(34530)), k_30718))); }); (t55464 * num(get(o_30719, NM(370), SITE(34531)))); }); (t55465 - (num(get(r4_30726, NM(85), SITE(34532))) / 2.0)); });
if (((x_30727 > ((-num(get(r4_30726, NM(85), SITE(34533)))) - 1.0)) && less(Value(x_30727), add(get(o_30719, NM(85), SITE(34534)), Value(5.0)), 0))) {
(void)(full_30722 = true);
}
}
}
}
if (((({ Value t55466 = get(o_30719, NM(370), SITE(34535)); equal(t55466, get(A3_30639->v, NM(370), SITE(34536))); }) && (u_30658 > 0.5)) && (u_30658 < 3.0))) {
{
double x_30728 = ({ double t55469 = ({ double t55468 = ({ Value t55467 = get(me_30637, NM(103), SITE(34537)); (num(t55467) - num(element(get(q2_30645, NM(1715), SITE(34538)), k_30718))); }); (t55468 * num(get(o_30719, NM(370), SITE(34539)))); }); (t55469 - (num(get(me_30637, NM(85), SITE(34540))) / 2.0)); });
if (((x_30728 > ((-num(get(me_30637, NM(85), SITE(34541)))) - 1.0)) && less(Value(x_30728), add(get(o_30719, NM(85), SITE(34542)), Value(5.0)), 0))) {
(void)(full_30722 = true);
}
}
}
double most2_30723 = (less(n3_30648, Value(4.0), 0) ? 1.0 : ({ double t55470 = ((close3_30659 && (u_30658 > 3.0)) ? 1.0 : (close3_30659 ? 2.0 : (num(n3_30648) - 2.0))); (t55470 + (((f3402(o_30719, W9_30664, now4_30665) > 8.0) && (left_30721 > 1.0)) ? 1.0 : 0.0)); })); Value ok2_30724 = ({ const Value t55476 = ({ const Value t55475 = ({ const bool t55472 = (!full_30722 && (left_30721 > 0.0)); !t55472 ? Value(t55472) : ({ const Value t55471 = get(g_30720, NM(111), SITE(34543)); truthy(t55471) ? t55471 : Value((given3_30663 < most2_30723)); }); }); !truthy(t55475) ? t55475 : Value(((((long4_30668 < 8.0) || equal(k_30718, whose2_30669)) || (f3402(o_30719, W9_30664, now4_30665) > 7.0)) || (({ double t55474 = ({ Value t55473 = element(get(q2_30645, NM(1715), SITE(34544)), k_30718); (num(t55473) - num(get(o_30719, NM(103), SITE(34545)))); }); (t55474 * num(get(o_30719, NM(370), SITE(34546)))); }) < 0.0))); }); !truthy(t55476) ? t55476 : Value(!((((close3_30659 && f3401(k_30718, q2_30645, me_30637, A3_30639, idle5_30660, tail4_30657, u_30658)) && !truthy(element(mine7_30650, k_30718))) && equal(element(get(S44_30646->v, NM(171), SITE(34547)), k_30718), Value(0.0))) && (u_30658 > 8.0))); });
if ((!truthy(ok2_30724) && !(less(get(S44_30646->v, NM(1074), SITE(34548)), Value(40.0), 1) && !full_30722))) {
{
(void)(refused_30667 = true);
if ((less(get(o_30719, NM(296), SITE(34549)), Value(1.0), 0) && !truthy(({ const Value t55477 = W9_30664; ({ const Value t55478[] = {o_30719}; invoke(t55477, NM(84), SITE(34550), t55478, uint32_t(1)); }); })))) {
(void)({ const Value t55479 = W9_30664; ({ const Value t55480[] = {o_30719, now4_30665}; invoke(t55479, NM(76), SITE(34551), t55480, uint32_t(2)); }); });
}
(void)f3395(k_30718, get(o_30719, NM(370), SITE(34552)), g_30720, shut3_30642, q2_30645, S44_30646, under13_30653);
continue;
}
}
if (truthy(({ const Value t55482 = ({ const bool t55481 = !truthy(ok2_30724); !t55481 ? Value(t55481) : get(q2_30645, NM(271), SITE(34553)); }); !truthy(t55482) ? t55482 : Value(!truthy(left_30721)); }))) {
({ const Value t55483 = S44_30646->v; const Value t55485 = get(t55483, NM(1719), SITE(34554)); const double t55486 = (num(t55485) + 1.0); set(t55483, NM(1719), Value(t55486), SITE(34555)); t55486; });
}
if (!truthy(get(g_30720, NM(111), SITE(34556)))) {
(given3_30663 = (given3_30663 + 1.0));
}
(void)({ const Value t55487 = g_30720; ({ const Value t55488[] = {o_30719}; invoke(t55487, NM(307), SITE(34557), t55488, uint32_t(1)); }); });
(void)({ const double t55489 = 1.0; put(open11_30662, k_30718, Value(t55489)); t55489; });
(void)({ const double t55490 = 0.0; set(S44_30646->v, NM(1074), Value(t55490), SITE(34558)); t55490; });
(void)({ const Value t55491 = W9_30664; ({ const Value t55492[] = {o_30719}; invoke(t55491, NM(115), SITE(34559), t55492, uint32_t(1)); }); });
}
}
(void)({ const double t55493 = Jmin(num(element(eager_30649, k_30718)), Jmax(0.2, num(t_30717))); put(eager_30649, k_30718, Value(t55493)); t55493; });
}
}
(void)({ Value t55495 = S44_30646->v; ({ const Value t55494 = (refused_30667 ? add(get(S44_30646->v, NM(1074), SITE(34560)), dt_30636) : Value(0.0)); set(t55495, NM(1074), t55494, SITE(34561)); t55494; }); });
bool sealed_30670 = false;

{ double k_30733 = 0.0;
for (; less(Value(k_30733), n3_30648, 0); (k_30733 = (k_30733 + 1.0))) {
if ((!truthy(get(({ Value t55497 = get(S44_30646->v, NM(1717), SITE(34562)); element(t55497, k_30733); }), NM(111), SITE(34563))) || less(({ Value t55498 = get(S44_30646->v, NM(171), SITE(34564)); element(t55498, k_30733); }), Value(0.0), 1))) {
(void)({ Value t55500 = get(S44_30646->v, NM(596), SITE(34565)); ({ const double t55499 = 0.0; put(t55500, Value(k_30733), Value(t55499)); t55499; }); });
}
} }
{ Box* k_30734 = box(Value(0.0));
for (bool t55501 = false;; t55501 = true) { if (t55501) { k_30734 = box(k_30734->v); (k_30734->v = Value((num(k_30734->v) + 1.0)));
 } if (!less(k_30734->v, n3_30648, 0)) break;
if (truthy(({ const Value t55509 = ({ const Value t55504 = ({ const bool t55503 = ((f3404(k_30734->v, S44_30646) && !truthy(element(mine7_30650, k_30734->v))) && !truthy(element(held6_30651, k_30734->v))); !t55503 ? Value(t55503) : get(({ Value t55502 = get(S44_30646->v, NM(1717), SITE(34566)); element(t55502, k_30734->v); }), NM(111), SITE(34567)); }); !truthy(t55504) ? t55504 : Value((less(f3405(S44_30646), Value(1.0), 1) || !truthy(get(q2_30645, NM(271), SITE(34568))))); }); !truthy(t55509) ? t55509 : ({ const Value t55507 = ({ Arr* t55505 = array(1); spread(t55505, ({ Value t55506 = get(S44_30646->v, NM(1717), SITE(34569)); element(t55506, k_30734->v); })); Value{t55505}; }); ({ const Value t55508[] = {Value(function(w3407, "", 1, {q2_30645, Value(reinterpret_cast<uint64_t>(k_30734), 0)}, 2))}; invoke(t55507, NM(73), SITE(34570), t55508, uint32_t(1)); }); }); }))) {
(void)({ Value t55511 = get(S44_30646->v, NM(596), SITE(34571)); ({ const double t55510 = 1.0; put(t55511, k_30734->v, Value(t55510)); t55510; }); });
}
} }
bool few2_30673 = less(f3405(S44_30646), Value(2.0), 0);
if (truthy(({ const Value t55516 = ({ const Value t55513 = ({ const bool t55512 = few2_30673; !t55512 ? Value(t55512) : get(q2_30645, NM(271), SITE(34572)); }); !truthy(t55513) ? t55513 : Value(!settle5_30647); }); !truthy(t55516) ? t55516 : ({ const Value t55514 = mine7_30650; ({ const Value t55515[] = {Value(function(w3408, "", 2, {eager_30649, Value(reinterpret_cast<uint64_t>(S44_30646), 0)}, 2))}; invoke(t55514, NM(73), SITE(34573), t55515, uint32_t(1)); }); }); }))) {
{
{ Box* k_30738 = box(Value(0.0));
for (bool t55517 = false;; t55517 = true) { if (t55517) { k_30738 = box(k_30738->v); (k_30738->v = Value((num(k_30738->v) + 1.0)));
 } if (!less(k_30738->v, n3_30648, 0)) break;
if (truthy(({ const Value t55524 = ({ const bool t55519 = (!truthy(element(mine7_30650, k_30738->v)) && !truthy(element(held6_30651, k_30738->v))); !t55519 ? Value(t55519) : get(({ Value t55518 = get(S44_30646->v, NM(1717), SITE(34574)); element(t55518, k_30738->v); }), NM(111), SITE(34575)); }); !truthy(t55524) ? t55524 : Value(!truthy(({ const Value t55522 = ({ Arr* t55520 = array(1); spread(t55520, ({ Value t55521 = get(S44_30646->v, NM(1717), SITE(34576)); element(t55521, k_30738->v); })); Value{t55520}; }); ({ const Value t55523[] = {Value(function(w3409, "", 1, {q2_30645, Value(reinterpret_cast<uint64_t>(k_30738), 0)}, 2))}; invoke(t55522, NM(73), SITE(34577), t55523, uint32_t(1)); }); }))); }))) {
{
for (Walk t55525(({ Value t55526 = get(S44_30646->v, NM(1717), SITE(34578)); element(t55526, k_30738->v); })); t55525.next();) { Value o_30741 = t55525.now();
if (!truthy(({ const Value t55527 = W9_30664; ({ const Value t55528[] = {o_30741}; invoke(t55527, NM(84), SITE(34579), t55528, uint32_t(1)); }); }))) {
(void)({ const Value t55529 = W9_30664; ({ const Value t55530[] = {o_30741, now4_30665}; invoke(t55529, NM(76), SITE(34580), t55530, uint32_t(2)); }); });
}
}
(void)({ const Value t55532 = ({ Value t55531 = get(S44_30646->v, NM(1717), SITE(34581)); element(t55531, k_30738->v); }); invoke(t55532, NM(530), SITE(34582), nullptr, uint32_t(0)); });
(void)({ Value t55534 = get(S44_30646->v, NM(596), SITE(34583)); ({ const double t55533 = 0.0; put(t55534, k_30738->v, Value(t55533)); t55533; }); });
(void)({ const double t55535 = 2.0; put(open11_30662, k_30738->v, Value(t55535)); t55535; });
(void)f3395(k_30738->v, Value(1.0), undefined, shut3_30642, q2_30645, S44_30646, under13_30653);
(void)f3395(k_30738->v, Value((-1.0)), undefined, shut3_30642, q2_30645, S44_30646, under13_30653);
}
}
} }
}
}
if (truthy(({ const Value t55537 = ({ const bool t55536 = few2_30673; !t55536 ? Value(t55536) : get(q2_30645, NM(271), SITE(34584)); }); !truthy(t55537) ? t55537 : Value(!settle5_30647); }))) {
{
{ double k_30742 = 0.0;
for (; less(Value(k_30742), n3_30648, 0); (k_30742 = (k_30742 + 1.0))) {
if ((((f3404(Value(k_30742), S44_30646) && equal(element(open11_30662, k_30742), Value(1.0))) && !truthy(element(held6_30651, k_30742))) && (!truthy(element(mine7_30650, k_30742)) || less(element(eager_30649, k_30742), Value(0.95), 1)))) {
{
(void)({ const double t55539 = 0.0; put(open11_30662, Value(k_30742), Value(t55539)); t55539; });
if (!truthy(element(mine7_30650, k_30742))) {
for (Walk t55540(({ Value t55541 = get(S44_30646->v, NM(1717), SITE(34585)); element(t55541, k_30742); })); t55540.next();) { Value o_30743 = t55540.now();
(void)({ double t55542 = k_30742; f3395(Value(t55542), get(o_30743, NM(370), SITE(34586)), undefined, shut3_30642, q2_30645, S44_30646, under13_30653); });
}
}
}
}
} }
}
}
for (Walk t55543(asks_30652); t55543.next();) { const Value t55544 = listOf(t55543.now()); Value t_30744 = element(t55544, 0.0); Value k_30745 = element(t55544, 1.0); Value o_30746 = element(t55544, 2.0);
if (truthy(({ const Value t55549 = ({ const Value t55548 = ({ const Value t55547 = ({ const Value t55545 = element(get(S44_30646->v, NM(1717), SITE(34587)), k_30745); ({ const Value t55546[] = {o_30746}; invoke(t55545, NM(84), SITE(34588), t55546, uint32_t(1)); }); }); !truthy(t55547) ? t55547 : Value(less(element(get(S44_30646->v, NM(171), SITE(34589)), k_30745), Value(0.97), 0)); }); !truthy(t55548) ? t55548 : Value(!truthy(element(get(S44_30646->v, NM(596), SITE(34590)), k_30745))); }); !truthy(t55549) ? t55549 : Value(less(t_30744, Value((((1.0 - num(element(get(S44_30646->v, NM(171), SITE(34591)), k_30745))) * 1.1) + 0.35)), 0)); }))) {
(void)f3395(k_30745, get(o_30746, NM(370), SITE(34592)), undefined, shut3_30642, q2_30645, S44_30646, under13_30653);
}
}
{ double k_30747 = 0.0;
for (; less(Value(k_30747), n3_30648, 0); (k_30747 = (k_30747 + 1.0))) {
{
double want_30748 = (equal(element(open11_30662, k_30747), Value(1.0)) ? 1.0 : 0.0);
if (settle5_30647) {
{
(void)({ Value t55552 = get(S44_30646->v, NM(171), SITE(34593)); ({ const double t55551 = want_30748; put(t55552, Value(k_30747), Value(t55551)); t55551; }); });
(void)({ Value t55554 = get(S44_30646->v, NM(296), SITE(34594)); ({ const double t55553 = 0.0; put(t55554, Value(k_30747), Value(t55553)); t55553; }); });
}
} else {
{
Value T6_30751 = (truthy(want_30748) ? ({ const Value t55555[] = {Value(((num(element(eager_30649, k_30747)) - 0.3) * 0.86)), Value((truthy(element(held6_30651, k_30747)) ? 0.7 : (less(element(eager_30649, k_30747), Value(1.3), 0) ? 0.8 : G.QUICK_3596))), Value(G.CALM4_3597)}; call(G.clamp4_264, undefined, t55555, uint32_t(3)); }) : (truthy(({ const bool t55557 = few2_30673; !t55557 ? Value(t55557) : get(q2_30645, NM(271), SITE(34595)); })) ? Value(0.85) : ({ const Value t55556[] = {Value((17.0 / Jmax(5.0, u_30658))), Value(1.0), Value(2.6)}; call(G.clamp4_264, undefined, t55556, uint32_t(3)); }))); double a2_30752 = (4.6 / (num(T6_30751) * num(T6_30751))); double d_30753 = (want_30748 - num(({ Value t55558 = get(S44_30646->v, NM(171), SITE(34596)); element(t55558, k_30747); }))); double to2_30754 = (Jsign(d_30753) * Jmin(std::sqrt(((2.0 * a2_30752) * std::fabs(d_30753))), (2.1 / num(T6_30751))));
(void)({ const Value t55559 = get(S44_30646->v, NM(296), SITE(34597)); const Value t55560 = Value(k_30747); const Value t55561 = element(t55559, t55560); const Value t55562 = add(t55561, ({ const Value t55563[] = {Value((to2_30754 - num(({ Value t55564 = get(S44_30646->v, NM(296), SITE(34598)); element(t55564, k_30747); })))), Value((((-a2_30752) * num(dt_30636)) * 1.6)), Value(((a2_30752 * num(dt_30636)) * 1.6))}; call(G.clamp4_264, undefined, t55563, uint32_t(3)); })); put(t55559, t55560, t55562); t55562; });
Value x_30755 = ({ Value t55567 = ({ Value t55565 = get(S44_30646->v, NM(171), SITE(34599)); element(t55565, k_30747); }); add(t55567, Value((num(({ Value t55566 = get(S44_30646->v, NM(296), SITE(34600)); element(t55566, k_30747); })) * num(dt_30636)))); });
if ((truthy(want_30748) ? less(x_30755, Value(0.996), 1) : less(x_30755, Value(0.004), 0))) {
{
(void)(x_30755 = Value(want_30748));
(void)({ Value t55569 = get(S44_30646->v, NM(296), SITE(34601)); ({ const double t55568 = 0.0; put(t55569, Value(k_30747), Value(t55568)); t55568; }); });
}
}
(void)({ Value t55572 = get(S44_30646->v, NM(171), SITE(34602)); double t55573 = k_30747; ({ const Value t55571 = ({ const Value t55570[] = {x_30755}; call(G.clamp4_264, undefined, t55570, uint32_t(1)); }); put(t55572, Value(t55573), t55571); t55571; }); });
}
}
Value at19_30749 = ({ Value t55574 = get(q2_30645, NM(1715), SITE(34603)); element(t55574, k_30747); }); bool here3_30750 = (!settle5_30647 && (std::fabs((num(at19_30749) - num(get(me_30637, NM(103), SITE(34604))))) < 45.0));
if (((here3_30750 && !equal(({ Value t55575 = get(S44_30646->v, NM(296), SITE(34605)); element(t55575, k_30747); }), Value(0.0))) && !truthy(({ Value t55576 = get(S44_30646->v, NM(1131), SITE(34606)); element(t55576, k_30747); })))) {
(void)({ const Value t55577 = get(S44_30646->v, NM(143), SITE(34607)); ({ const Value t55578[] = {made(SHAPE(545), {TX(1505), Value((-13.0)), Value(0.5), at19_30749})}; invoke(t55577, NM(2), SITE(34608), t55578, uint32_t(1)); }); });
}
if (truthy(({ const Value t55582 = ({ const bool t55580 = here3_30750; !t55580 ? Value(t55580) : ({ Value t55579 = get(S44_30646->v, NM(1131), SITE(34609)); element(t55579, k_30747); }); }); !truthy(t55582) ? t55582 : Value(equal(({ Value t55581 = get(S44_30646->v, NM(296), SITE(34610)); element(t55581, k_30747); }), Value(0.0))); }))) {
(void)({ const Value t55583 = get(S44_30646->v, NM(143), SITE(34611)); ({ const Value t55584[] = {made(SHAPE(545), {TX(1438), Value((truthy(want_30748) ? (-20.0) : (-12.0))), Value(0.62), at19_30749})}; invoke(t55583, NM(2), SITE(34612), t55584, uint32_t(1)); }); });
}
(void)({ Value t55587 = get(S44_30646->v, NM(1131), SITE(34614)); double t55588 = k_30747; ({ const double t55586 = (!equal(({ Value t55585 = get(S44_30646->v, NM(296), SITE(34613)); element(t55585, k_30747); }), Value(0.0)) ? 1.0 : 0.0); put(t55587, Value(t55588), Value(t55586)); t55586; }); });
if ((equal(({ Value t55589 = get(S44_30646->v, NM(171), SITE(34615)); element(t55589, k_30747); }), Value(0.0)) && equal(({ Value t55590 = get(S44_30646->v, NM(296), SITE(34616)); element(t55590, k_30747); }), Value(0.0)))) {
(void)(sealed_30670 = true);
}
}
} }
if (less(dt_30636, Value(0.0), 1)) {
for (Walk t55591(there2_30656); t55591.next();) { Value o_30756 = t55591.now();
{ double k_30757 = 0.0;
for (; less(Value(k_30757), n3_30648, 0); (k_30757 = (k_30757 + 1.0))) {
{
double x_30758 = ({ double t55596 = ({ double t55595 = ({ Value t55594 = ({ Value t55593 = get(q2_30645, NM(1715), SITE(34617)); element(t55593, k_30757); }); (num(t55594) - num(get(o_30756, NM(103), SITE(34618)))); }); (t55595 * num(get(o_30756, NM(370), SITE(34619)))); }); (t55596 - (num(get(o_30756, NM(85), SITE(34620))) / 2.0)); });
if ((((x_30758 < (-0.2)) || (x_30758 > 30.0)) || less(({ Value t55597 = get(S44_30646->v, NM(171), SITE(34621)); element(t55597, k_30757); }), Value(0.97), 3))) {
continue;
}
double left_30759 = (less(({ Value t55601 = get(S44_30646->v, NM(296), SITE(34624)); element(t55601, k_30757); }), Value(0.0), 1) ? ({ double t55600 = (0.99 - num(({ Value t55598 = get(S44_30646->v, NM(171), SITE(34622)); element(t55598, k_30757); }))); (t55600 / num(({ Value t55599 = get(S44_30646->v, NM(296), SITE(34623)); element(t55599, k_30757); }))); }) : 99.0);
if ((x_30758 < (num(get(o_30756, NM(296), SITE(34625))) * left_30759))) {
(void)({ const double t55602 = Jmin(num(get(o_30756, NM(296), SITE(34626))), Jmax((x_30758 / (left_30759 + 0.08)), std::sqrt((11.0 * Jmax(0.0, (x_30758 - 0.5)))))); set(o_30756, NM(296), Value(t55602), SITE(34627)); t55602; });
}
}
} }
}
}
if (truthy(({ const Value t55604 = ({ const bool t55603 = !sealed_30670; !t55603 ? Value(t55603) : get(q2_30645, NM(271), SITE(34628)); }); !truthy(t55604) ? t55604 : Value(!settle5_30647); }))) {
(void)({ Value t55607 = S44_30646->v; ({ const Value t55606 = add(({ const Value t55605 = get(S44_30646->v, NM(1721), SITE(34629)); truthy(t55605) ? t55605 : Value(0.0); }), dt_30636); set(t55607, NM(1721), t55606, SITE(34630)); t55606; }); });
}
const Value t55609 = listOf(({ const Value t55608[] = {q2_30645}; call(G.ends3_3604, undefined, t55608, uint32_t(1)); })); Value lo_30674 = element(t55609, 0.0); Value hi_30675 = element(t55609, 1.0); Value flow2_30677 = ({ const Value t55610[] = {get(q2_30645, NM(1716), SITE(34631))}; construct(global(NM(205), SITE(34632)), t55610, uint32_t(1)); });
(void)({ const Value t55611 = get(S44_30646->v, NM(425), SITE(34633)); ({ const Value t55612[] = {Value(0.0)}; invoke(t55611, NM(204), SITE(34634), t55612, uint32_t(1)); }); });
for (Walk t55613(cars6_30638); t55613.next();) { Value o_30761 = t55613.now();
{
if (truthy(get(o_30761, NM(780), SITE(34635)))) {
continue;
}
Value i_30762 = ({ const Value t55614[] = {q2_30645, get(o_30761, NM(103), SITE(34636))}; call(G.roomAt_3605, undefined, t55614, uint32_t(2)); });
if ((less(i_30762, Value(0.0), 3) && less(i_30762, get(q2_30645, NM(1716), SITE(34637)), 0))) {
(void)({ Value t55617 = get(S44_30646->v, NM(425), SITE(34642)); ({ const Value t55616 = (less(get(o_30761, NM(296), SITE(34641)), Value(0.3), 1) ? get(o_30761, NM(370), SITE(34638)) : ({ const Value t55615 = element(get(S44_30646->v, NM(425), SITE(34639)), i_30762); truthy(t55615) ? t55615 : get(o_30761, NM(370), SITE(34640)); })); put(t55617, i_30762, t55616); t55616; }); });
}
}
}
{
Value i_30763 = ({ const Value t55618[] = {q2_30645, get(me_30637, NM(103), SITE(34643))}; call(G.roomAt_3605, undefined, t55618, uint32_t(2)); });
if ((less(i_30763, Value(0.0), 3) && less(i_30763, get(q2_30645, NM(1716), SITE(34644)), 0))) {
(void)({ Value t55620 = get(S44_30646->v, NM(425), SITE(34646)); ({ const Value t55619 = get(A3_30639->v, NM(370), SITE(34645)); put(t55620, i_30763, t55619); t55619; }); });
}
}
{ double k_30764 = 0.0;
for (; less(Value(k_30764), n3_30648, 0); (k_30764 = (k_30764 + 1.0))) {
if (less(({ Value t55622 = get(S44_30646->v, NM(171), SITE(34647)); element(t55622, k_30764); }), Value(0.0), 1)) {
{
double f3_30765 = (({ double t55625 = ({ Value t55623 = f3410(Value((k_30764 - 1.0)), lo_30674, q2_30645, hi_30675, S44_30646); (num(t55623) - num(f3410(Value(k_30764), lo_30674, q2_30645, hi_30675, S44_30646))); }); (t55625 * (1.0 - std::exp((((-2.6) * num(({ Value t55624 = get(S44_30646->v, NM(171), SITE(34648)); element(t55624, k_30764); }))) * num(dt_30636))))); }) * 0.5);
if ((k_30764 > 0.0)) {
(void)({ const Value t55626 = flow2_30677; const Value t55627 = Value((k_30764 - 1.0)); const Value t55628 = element(t55626, t55627); const double t55629 = (num(t55628) - f3_30765); put(t55626, t55627, Value(t55629)); t55629; });
}
if (({ double t55630 = k_30764; less(Value(t55630), get(q2_30645, NM(1716), SITE(34649)), 0); })) {
(void)({ const Value t55631 = flow2_30677; const Value t55632 = Value(k_30764); const Value t55633 = element(t55631, t55632); const Value t55634 = add(t55633, Value(f3_30765)); put(t55631, t55632, t55634); t55634; });
}
}
}
} }
{ double i_30766 = 0.0;
for (; ({ double t55636 = i_30766; less(Value(t55636), get(q2_30645, NM(1716), SITE(34650)), 0); }); (i_30766 = (i_30766 + 1.0))) {
{
bool calm2_30767 = (!truthy(({ Value t55637 = get(S44_30646->v, NM(171), SITE(34651)); element(t55637, i_30766); })) && !truthy(({ Value t55638 = get(S44_30646->v, NM(171), SITE(34652)); element(t55638, (i_30766 + 1.0)); }))); Value goal_30768 = (truthy(({ const Value t55644 = ({ const Value t55643 = ({ Value t55642 = get(S44_30646->v, NM(425), SITE(34654)); element(t55642, i_30766); }); !truthy(t55643) ? t55643 : Value(calm2_30767); }); !truthy(t55644) ? t55644 : get(q2_30645, NM(271), SITE(34655)); })) ? f3410(({ double t55640 = i_30766; add(Value(t55640), ({ Value t55639 = get(S44_30646->v, NM(425), SITE(34653)); element(t55639, i_30766); })); }), lo_30674, q2_30645, hi_30675, S44_30646) : ({ const Value t55641[] = {q2_30645, Value(i_30766)}; call(G.rest_3603, undefined, t55641, uint32_t(2)); })); Value was_30769 = ({ Value t55645 = get(S44_30646->v, NM(124), SITE(34656)); element(t55645, i_30766); }); Value pump_30770 = (settle5_30647 ? Value(0.0) : ({ const Value t55646[] = {Value((num(goal_30768) - num(({ Value t55647 = get(S44_30646->v, NM(124), SITE(34657)); element(t55647, i_30766); })))), Value(((-0.15) * num(dt_30636))), Value((0.15 * num(dt_30636)))}; call(G.clamp4_264, undefined, t55646, uint32_t(3)); }));
(void)({ Value t55653 = get(S44_30646->v, NM(124), SITE(34659)); double t55654 = i_30766; ({ const Value t55652 = (settle5_30647 ? ({ const Value t55648[] = {q2_30645, Value(i_30766)}; call(G.rest_3603, undefined, t55648, uint32_t(2)); }) : ({ const Value t55649[] = {add(({ Value t55651 = ({ Value t55650 = get(S44_30646->v, NM(124), SITE(34658)); element(t55650, i_30766); }); add(t55651, element(flow2_30677, i_30766)); }), pump_30770)}; call(G.clamp4_264, undefined, t55649, uint32_t(1)); })); put(t55653, Value(t55654), t55652); t55652; }); });
if (less(dt_30636, Value(0.0), 1)) {
(void)({ Value t55659 = get(S44_30646->v, NM(550), SITE(34662)); double t55660 = i_30766; ({ const Value t55658 = ({ const Value t55655[] = {({ Value t55656 = get(S44_30646->v, NM(550), SITE(34660)); element(t55656, i_30766); }), Value(((num(({ Value t55657 = get(S44_30646->v, NM(124), SITE(34661)); element(t55657, i_30766); })) - num(was_30769)) / num(dt_30636))), Value(Jmin(1.0, (num(dt_30636) * 6.0)))}; call(G.mix3_265, undefined, t55655, uint32_t(3)); }); put(t55659, Value(t55660), t55658); t55658; }); });
}
(void)({ Value t55667 = get(S44_30646->v, NM(1722), SITE(34666)); double t55668 = i_30766; ({ const Value t55666 = ({ const Value t55661[] = {({ Value t55665 = ({ Value t55662 = get(S44_30646->v, NM(1722), SITE(34663)); element(t55662, i_30766); }); add(t55665, Value((truthy(({ const Value t55664 = ({ Value t55663 = get(S44_30646->v, NM(425), SITE(34664)); element(t55663, i_30766); }); !truthy(t55664) ? t55664 : Value(!truthy(get(q2_30645, NM(271), SITE(34665)))); })) ? (num(dt_30636) / 0.5) : ((-num(dt_30636)) / 1.2)))); })}; call(G.clamp4_264, undefined, t55661, uint32_t(1)); }); put(t55667, Value(t55668), t55666); t55666; }); });
}
} }
{
Value i_30771 = ({ const Value t55669[] = {q2_30645, get(me_30637, NM(103), SITE(34667))}; call(G.roomAt_3605, undefined, t55669, uint32_t(2)); }); double d_30772 = ({ double t55672 = std::fabs(num(({ const Value t55670 = element(get(S44_30646->v, NM(550), SITE(34668)), i_30771); truthy(t55670) ? t55670 : Value(0.0); }))); (t55672 + (num(({ const Value t55671 = element(get(S44_30646->v, NM(1722), SITE(34669)), i_30771); truthy(t55671) ? t55671 : Value(0.0); })) * 0.1)); });
if ((((less(i_30771, Value(0.0), 3) && less(i_30771, get(q2_30645, NM(1716), SITE(34670)), 0)) && (d_30772 > 0.025)) && ({ Value t55673 = get(A3_30639->v, NM(174), SITE(34671)); less(t55673, get(S44_30646->v, NM(1723), SITE(34672)), 1); }))) {
{
(void)({ Value t55675 = S44_30646->v; ({ const Value t55674 = add(get(A3_30639->v, NM(174), SITE(34673)), Value(1.5)); set(t55675, NM(1723), t55674, SITE(34674)); t55674; }); });
(void)({ const Value t55676 = get(S44_30646->v, NM(143), SITE(34675)); ({ const Value t55677[] = {made(SHAPE(545), {TX(2289), Value(((-27.0) + (60.0 * Jmin(0.2, d_30772)))), Value((0.55 + (0.1 * Jmod(num(get(A3_30639->v, NM(174), SITE(34676))), 1.0)))), add(get(me_30637, NM(103), SITE(34677)), Value(6.0))})}; invoke(t55676, NM(2), SITE(34678), t55677, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(S44_30646->v, NM(143), SITE(34679)), SITE(34680)), Value(6.0), 1)) {
(void)({ const Value t55678 = get(S44_30646->v, NM(143), SITE(34681)); ({ const Value t55679[] = {Value(0.0), Value((num(lengthOf(get(S44_30646->v, NM(143), SITE(34682)), SITE(34683))) - 6.0))}; invoke(t55678, NM(526), SITE(34684), t55679, uint32_t(2)); }); });
}
}
}
}
return shut3_30642;
}
Value w3392(const Call& c) { (void)c;  return Value(f3392(c[0], c[1], c[2], c[3])); }
// function 116873
Value w3425(const Call& c) { Globals& G = *now_; (void)c;   const Value k_30859 = c.fn->held_()[0]; const Value w_30862 = c.fn->held_()[1]; const Value h4_30863 = c.fn->held_()[2]; const Value sd_30864 = c.fn->held_()[3];  Value B14_30865 = c[0]; 
return ({ const Value t55881 = G.S17_3677; const Value t55882 = element(t55881, k_30859); ({ const Value t55883[] = {B14_30865, w_30862, h4_30863, sd_30864}; call(t55882, t55881, t55883, uint32_t(4)); }); });
}
// function 117456
Value w3481(const Call& c) { Globals& G = *now_; (void)c;   const Value seen4_31264 = c.fn->held_()[0]; const double z_31291 = num(c.fn->held_()[1]); const Value thing2_31266 = c.fn->held_()[2]; const bool rock3_31263 = truthy(c.fn->held_()[3]); const Value Q6_31255 = c.fn->held_()[4]; const Value K2_31254 = c.fn->held_()[5]; const Value busy3_31261 = c.fn->held_()[6]; const Value time_31259 = c.fn->held_()[7];  Value i_31292 = c[0]; Value r4_31293 = c[1]; 
double X_31294 = (num(add(i_31292, Value(0.5))) * 15.0);
if (!f3476(Value(X_31294), Value(z_31291), Value(10.0), K2_31254, Q6_31255)) {
return undefined;
}
if (less(({ const Value t56864[] = {Value(0.0)}; call(r4_31293, undefined, t56864, uint32_t(1)); }), Value(0.14), 0)) {
{
for (Walk t56865(listed({Value((-4.4)), Value(0.0), Value(4.2)})); t56865.next();) { Value e_31298 = t56865.now();
(void)({ Value t56869 = add(Value(X_31294), e_31298); Value t56870 = add(Value((z_31291 - 1.0)), ({ const Value t56866[] = {Value(double(i32(num(add(e_31298, Value(9.0)))) | i32(0.0)))}; call(r4_31293, undefined, t56866, uint32_t(1)); })); double t56871 = double(i32((5.0 + (2.0 * num(({ const Value t56867[] = {Value(2.0)}; call(r4_31293, undefined, t56867, uint32_t(1)); }))))) | i32(0.0)); double t56872 = double(i32((7.0 + (3.0 * num(({ const Value t56868[] = {Value(3.0)}; call(r4_31293, undefined, t56868, uint32_t(1)); }))))) | i32(0.0)); double t56873 = double(i32(double(i32(num(add(Value((num(i_31292) * 7.0)), e_31298))) | i32(0.0))) & i32(15.0)); f3479(TX(691), t56869, t56870, Value(t56871), Value(t56872), Value(t56873), get(G.TOWER2_3653, NM(574), SITE(35508)), seen4_31264, K2_31254, Q6_31255); });
}
return undefined;
}
}
double h4_31295 = Jround((4.6 + (3.3 * (1.0 + double(i32((Jpow(num(({ const Value t56874[] = {Value(1.0)}; call(r4_31293, undefined, t56874, uint32_t(1)); })), 1.4) * (rock3_31263 ? 7.0 : 4.0))) | i32(0.0)))))); double sd_31296 = std::floor((100000.0 * num(({ const Value t56875[] = {Value(4.0)}; call(r4_31293, undefined, t56875, uint32_t(1)); }))));
Value own9_31297 = ({ const bool t56879 = less(({ const Value t56876[] = {Value(5.0)}; call(r4_31293, undefined, t56876, uint32_t(1)); }), Value(0.74), 0); !t56879 ? Value(t56879) : ({ const Value t56877[] = {get(Q6_31255, NM(1256), SITE(35509)), ({ const Value t56878[] = {Value(6.0)}; call(r4_31293, undefined, t56878, uint32_t(1)); })}; call(G.frontOf_3675, undefined, t56877, uint32_t(2)); }); });
if (truthy(own9_31297)) {
{
if (({ Value t56882 = ({ const Value t56880 = Q6_31255; ({ const Value t56881[] = {Value(X_31294), Value(z_31291)}; invoke(t56880, NM(1310), SITE(35510), t56881, uint32_t(2)); }); }); less(t56882, add(get(own9_31297, NM(140), SITE(35511)), Value(5.0)), 0); })) {
return undefined;
}
(void)({ const Value t56883[] = {K2_31254, glue({TX(2313), get(Q6_31255, NM(80), SITE(35512)), get(Q6_31255, NM(1256), SITE(35513)), TX(254), i_31292}), Value(15.6), Value((-0.3)), Value(({ Value t56886 = ({ Value t56884 = get(own9_31297, NM(140), SITE(35514)); add(t56884, get(own9_31297, NM(13), SITE(35515))); }); Jmin(num(t56886), num(({ const Value t56885[] = {K2_31254, Value(z_31291)}; call(G.up2_3706, undefined, t56885, uint32_t(2)); }))); })), ({ const Value t56887 = K2_31254; ({ const Value t56888[] = {Value(X_31294), Value(z_31291)}; invoke(t56887, NM(592), SITE(35516), t56888, uint32_t(2)); }); }), ({ const Value t56889 = K2_31254; ({ const Value t56890[] = {add(({ const Value t56891 = Q6_31255; ({ const Value t56892[] = {Value(X_31294)}; invoke(t56891, NM(640), SITE(35517), t56892, uint32_t(1)); }); }), Value(0.3)), Value(z_31291)}; invoke(t56889, NM(593), SITE(35518), t56890, uint32_t(2)); }); }), Value(({ Value t56893 = get(K2_31254, NM(116), SITE(35519)); (num(t56893) / num(add(Value(z_31291), get(K2_31254, NM(587), SITE(35520))))); })), Value(function(w3482, "", 1, {Q6_31255, own9_31297, Value(sd_31296), i_31292}, 2))}; call(G.lay2_7797, undefined, t56883, uint32_t(9)); });
}
} else {
if (less(({ const Value t56894 = Q6_31255; ({ const Value t56895[] = {Value(X_31294), Value(z_31291)}; invoke(t56894, NM(1310), SITE(35521), t56895, uint32_t(2)); }); }), Value(h4_31295), 0)) {
return undefined;
} else {
(void)({ const Value t56896[] = {K2_31254, glue({TX(2313), get(Q6_31255, NM(80), SITE(35522)), get(Q6_31255, NM(1256), SITE(35523)), TX(254), i_31292}), Value(15.6), Value((-0.3)), Value(Jmin((h4_31295 + 5.0), num(({ const Value t56897[] = {K2_31254, Value(z_31291)}; call(G.up2_3706, undefined, t56897, uint32_t(2)); })))), ({ const Value t56898 = K2_31254; ({ const Value t56899[] = {Value(X_31294), Value(z_31291)}; invoke(t56898, NM(592), SITE(35524), t56899, uint32_t(2)); }); }), ({ const Value t56900 = K2_31254; ({ const Value t56901[] = {add(({ const Value t56902 = Q6_31255; ({ const Value t56903[] = {Value(X_31294)}; invoke(t56902, NM(640), SITE(35525), t56903, uint32_t(1)); }); }), Value(0.3)), Value(z_31291)}; invoke(t56900, NM(593), SITE(35526), t56901, uint32_t(2)); }); }), Value(({ Value t56904 = get(K2_31254, NM(116), SITE(35527)); (num(t56904) / num(add(Value(z_31291), get(K2_31254, NM(587), SITE(35528))))); })), Value(function(w3483, "", 1, {Value(h4_31295), Value(sd_31296), Value(rock3_31263), i_31292, Q6_31255}, 2))}; call(G.lay2_7797, undefined, t56896, uint32_t(9)); });
}
}
if (!truthy(get(K2_31254, NM(1736), SITE(35529)))) {
{
{ double e_31301 = 0.0;
for (; (e_31301 < 2.0); (e_31301 = (e_31301 + 1.0))) {
if (({ Value t56907 = ({ const Value t56906[] = {Value((10.0 + e_31301))}; call(r4_31293, undefined, t56906, uint32_t(1)); }); less(t56907, Value(((0.55 * num(busy3_31261)) + 0.1)), 0); })) {
{
double T6_31302 = (14.0 + (16.0 * num(({ const Value t56908[] = {Value((12.0 + e_31301))}; call(r4_31293, undefined, t56908, uint32_t(1)); })))); double u_31303 = Jmod((num(add(time_31259, Value((90.0 * num(({ const Value t56909[] = {Value((14.0 + e_31301))}; call(r4_31293, undefined, t56909, uint32_t(1)); })))))) / T6_31302), 2.0); double q2_31304 = ((u_31303 < 1.0) ? u_31303 : (2.0 - u_31303)); double a2_31305 = ({ double t56912 = (num(({ const Value t56910[] = {Value(q2_31304), Value(0.1), Value(0.42)}; call(G.ease_267, undefined, t56910, uint32_t(3)); })) * 0.5); (t56912 + (num(({ const Value t56911[] = {Value(q2_31304), Value(0.6), Value(0.9)}; call(G.ease_267, undefined, t56911, uint32_t(3)); })) * 0.5)); }); double dir_31306 = ((u_31303 < 1.0) ? 1.0 : (-1.0)); bool go4_31307 = (((q2_31304 > 0.1) && (q2_31304 < 0.42)) || ((q2_31304 > 0.6) && (q2_31304 < 0.9)));
(void)({ double t56918 = (truthy(own9_31297) ? (z_31291 - 0.8) : (z_31291 + 0.4)); Value t56919 = ({ Obj* t56913 = object(5); copyInto(t56913, f3458(Value(std::floor((num(({ const Value t56914[] = {Value((16.0 + e_31301))}; call(r4_31293, undefined, t56914, uint32_t(1)); })) * 1000000.0))))); t56913->put(NM(361), (go4_31307 ? ({ 0.0; undefined; }) : ({ Value t56916 = listed({TX(500), TX(497), TX(1209), TX(499)}); element(t56916, double(i32((num(({ const Value t56915[] = {Value((18.0 + e_31301))}; call(r4_31293, undefined, t56915, uint32_t(1)); })) * 4.0)) | i32(0.0))); }))); t56913->put(NM(496), (go4_31307 ? Value((((a2_31305 * 7.6) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t56913->put(NM(370), Value(dir_31306)); t56913->put(NM(80), Value(({ double t56917 = (num(i_31292) * 3.0); (t56917 + e_31301); }))); Value{t56913}; }); f3461(K2_31254, Value(((X_31294 - 5.0) + (7.6 * a2_31305))), Value(t56918), t56919, (truthy(own9_31297) ? 0.0 : 0.35)); });
}
}
} }
}
}
if (((!truthy(own9_31297) && (h4_31295 > 9.0)) && less(({ const Value t56920[] = {Value(20.0)}; call(r4_31293, undefined, t56920, uint32_t(1)); }), Value(0.5), 0))) {
{
Value l_31308 = ({ const Value t56921[] = {Value(sd_31296), Value(14.4), Value(h4_31295)}; call(G.balconies_3715, undefined, t56921, uint32_t(3)); }); Value q2_31309 = element(l_31308, double(i32(({ Value t56923 = ({ const Value t56922[] = {Value(21.0)}; call(r4_31293, undefined, t56922, uint32_t(1)); }); (num(t56923) * num(lengthOf(l_31308, SITE(35530)))); })) | i32(0.0)));
if (truthy(q2_31309)) {
{
Value x_31310 = ({ Value t56926 = add(Value(X_31294), element(q2_31309, 0.0)); add(t56926, Value(({ Value t56925 = element(q2_31309, 1.0); (num(t56925) * (0.68 + (0.24 * num(({ const Value t56924[] = {Value(22.0)}; call(r4_31293, undefined, t56924, uint32_t(1)); }))))); }))); }); double m3_31311 = ({ Value t56927 = get(K2_31254, NM(116), SITE(35531)); (num(t56927) / num(add(Value(z_31291), get(K2_31254, NM(587), SITE(35532))))); }); Value P16_31312 = ({ const Value t56928[] = {K2_31254, ({ const Value t56929 = K2_31254; ({ const Value t56930[] = {x_31310, Value(z_31291)}; invoke(t56929, NM(592), SITE(35533), t56930, uint32_t(2)); }); }), ({ const Value t56931 = K2_31254; ({ const Value t56932[] = {({ const Value t56933 = get(K2_31254, NM(500), SITE(35534)); ({ const Value t56934[] = {x_31310}; invoke(t56933, NM(42), SITE(35535), t56934, uint32_t(1)); }); }), Value(z_31291)}; invoke(t56931, NM(593), SITE(35536), t56932, uint32_t(2)); }); }), Value(m3_31311), ({ const Value t56935 = K2_31254; ({ const Value t56936[] = {get(K2_31254, NM(49), SITE(35537)), Value(0.5)}; invoke(t56935, NM(555), SITE(35538), t56936, uint32_t(2)); }); })}; call(G.pen5_3186, undefined, t56928, uint32_t(5)); }); Value t_31313 = ({ const Value t56937 = K2_31254; ({ const Value t56938[] = {({ const Value t56939 = K2_31254; ({ const Value t56940[] = {({ const Value t56941 = get(K2_31254, NM(207), SITE(35539)); ({ const Value t56942[] = {listed({Value(200.0), Value(206.0), Value(206.0)})}; invoke(t56941, NM(193), SITE(35540), t56942, uint32_t(1)); }); }), listed({Value(96.0), Value(100.0), Value(104.0)}), get(get(K2_31254, NM(207), SITE(35541)), NM(65), SITE(35542))}; invoke(t56939, NM(556), SITE(35543), t56940, uint32_t(3)); }); })}; invoke(t56937, NM(555), SITE(35544), t56938, uint32_t(1)); }); });
(void)({ Value t56948 = ({ Obj* t56943 = object(4); copyInto(t56943, f3458(Value(std::floor((num(({ const Value t56944[] = {Value(23.0)}; call(r4_31293, undefined, t56944, uint32_t(1)); })) * 1000000.0))))); t56943->put(NM(361), ({ Value t56946 = listed({TX(500), TX(1121), TX(498), TX(497)}); element(t56946, double(i32((num(({ const Value t56945[] = {Value(24.0)}; call(r4_31293, undefined, t56945, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t56943->put(NM(370), Value((less(({ const Value t56947[] = {Value(25.0)}; call(r4_31293, undefined, t56947, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t56943->put(NM(80), i_31292); Value{t56943}; }); f3461(K2_31254, x_31310, Value(z_31291), t56948, (num(element(q2_31309, 2.0)) - 0.13)); });
(void)({ const Value t56949 = P16_31312; ({ const Value t56950[] = {listed({listed({listed({Value((-0.5)), add(element(q2_31309, 2.0), Value(0.65))}), listed({Value(0.5), add(element(q2_31309, 2.0), Value(0.65))})})}), t_31313, Value(Jmax(1.0, (0.07 * m3_31311)))}; invoke(t56949, NM(210), SITE(35545), t56950, uint32_t(3)); }); });
(void)({ const Value t56951 = P16_31312; ({ const Value t56952[] = {({ const Value t56953 = listed({Value((-0.4)), Value(0.0), Value(0.4)}); ({ const Value t56954[] = {Value(function(w3484, "", 1, {q2_31309}, 2))}; invoke(t56953, NM(16), SITE(35546), t56954, uint32_t(1)); }); }), t_31313, Value(Jmax(0.7, (0.03 * m3_31311)))}; invoke(t56951, NM(210), SITE(35547), t56952, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 117707
Value w3524(const Call& c) { (void)c;   const Value K2_31433 = c.fn->held_()[0]; const Value Q6_31434 = c.fn->held_()[1]; const Value U2_31435 = c.fn->held_()[2]; const double X_31440 = num(c.fn->held_()[3]); const Value i_31438 = c.fn->held_()[4];   
return f3530(K2_31433, Q6_31434, U2_31435, Value(X_31440), i_31438);
}
// roof3 119459
Value f3662(Value K2_32497, Value q2_32498, double a2_32499, double b_32500) { Globals& G = *now_; 
const Value t59613 = K2_32497; needObject(t59613); Value c2_32501 = get(t59613, NM(186), SITE(37167)); Value f3_32502 = get(t59613, NM(116), SITE(37168)); Value dz_32503 = get(t59613, NM(587), SITE(37169)); Value PX_32504 = get(t59613, NM(592), SITE(37170)); Value PY_32505 = get(t59613, NM(593), SITE(37171)); double m3_32506 = (num(f3_32502) / num(add(G.Z0_3759, dz_32503)));
{ Box* i_32511 = box(Value(std::floor((a2_32499 / G.P12_3767))));
for (bool t59614 = false;; t59614 = true) { if (t59614) { i_32511 = box(i_32511->v); (i_32511->v = Value((num(i_32511->v) + 1.0)));
 } if (!({ Value t59615 = i_32511->v; less(t59615, Value(std::ceil((b_32500 / G.P12_3767))), 2); })) break;
{
double X2_32512 = ({ Value t59616 = add(i_32511->v, Value(0.5)); (num(t59616) * G.P12_3767); });
if ((((X2_32512 - 6.0) < (num(get(q2_32498, NM(60), SITE(37172))) - 1.0)) || less(Value((X2_32512 + 6.0)), add(get(q2_32498, NM(129), SITE(37173)), Value(1.0)), 1))) {
continue;
}
(void)({ const Value t59617[] = {K2_32497, glue({TX(2376), Value(Jmod((Jmod(num(i_32511->v), 6.0) + 6.0), 6.0))}), Value(12.1), Value(0.0), Value(3.2), ({ const Value t59618[] = {Value(X2_32512), G.Z0_3759}; call(PX_32504, undefined, t59618, uint32_t(2)); }), ({ const Value t59619[] = {Value((num(({ Value t59620 = f3663(Value(X2_32512), K2_32497); add(t59620, Value(G.H4_3761)); })) - 0.04)), G.Z0_3759}; call(PY_32505, undefined, t59619, uint32_t(2)); }), Value(m3_32506), Value(function(w3664, "", 1, {Value(reinterpret_cast<uint64_t>(i_32511), 0)}, 2))}; call(G.lay2_7797, undefined, t59617, uint32_t(9)); });
}
} }
Value X_32508 = ({ Value t59623 = add(get(q2_32498, NM(60), SITE(37174)), Value(52.0)); add(t59623, Value((30.0 * num(({ const Value t59621[] = {({ const Value t59622[] = {q2_32498}; call(G.sum2_3783, undefined, t59622, uint32_t(1)); }), Value(4.0)}; call(G.hash_268, undefined, t59621, uint32_t(2)); }))))); }); Value x_32509 = ({ const Value t59624[] = {X_32508, G.Z0_3759}; call(PX_32504, undefined, t59624, uint32_t(2)); });
if (((less(({ const Value t59625[] = {({ const Value t59626[] = {q2_32498}; call(G.sum2_3783, undefined, t59626, uint32_t(1)); }), Value(5.0)}; call(G.hash_268, undefined, t59625, uint32_t(2)); }), Value(0.7), 0) && less(x_32509, Value((num(get(get(K2_32497, NM(476), SITE(37175)), NM(7), SITE(37176))) - 30.0)), 1)) && less(x_32509, add(get(K2_32497, NM(595), SITE(37177)), Value(30.0)), 0))) {
{
(void)({ Value t59632 = ({ const Value t59627[] = {add(({ Value t59628 = f3663(X_32508, K2_32497); add(t59628, Value(G.H4_3761)); }), Value(1.48)), G.Z0_3759}; call(PY_32505, undefined, t59627, uint32_t(2)); }); f3711(K2_32497, x_32509, t59632, m3_32506, made(SHAPE(590), {({ const Value t59629 = K2_32497; ({ const Value t59630[] = {G.BLACK18_3764, Value(0.6)}; invoke(t59629, NM(555), SITE(37178), t59630, uint32_t(2)); }); }), add(({ const Value t59631[] = {q2_32498}; call(G.sum2_3783, undefined, t59631, uint32_t(1)); }), Value(3.0)), TX(1235), Value(1.0)})); });
double t_32514 = Jmod((num(get(K2_32497, NM(502), SITE(37179))) * 1.7), 5.0);
if ((t_32514 < 1.6)) {
{
double s2_32515 = (0.4 + (0.6 * num(({ const Value t59633[] = {Value(std::floor((num(get(K2_32497, NM(502), SITE(37180))) * 24.0))), Value(3.0)}; call(G.hash_268, undefined, t59633, uint32_t(2)); }))));
(void)({ const Value t59634[] = {K2_32497, add(x_32509, Value((0.5 * m3_32506))), ({ const Value t59635[] = {add(({ Value t59636 = f3663(X_32508, K2_32497); add(t59636, Value(G.H4_3761)); }), Value(1.8)), G.Z0_3759}; call(PY_32505, undefined, t59635, uint32_t(2)); }), Value((1.6 * m3_32506)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.7 * s2_32515))}; call(G.glow3_3187, undefined, t59634, uint32_t(6)); });
}
}
}
}
return undefined;
}
// path4 122552
Value f3779(Value c2_33304, Value l1_33334, Value r12_33335, Value l2_33336, Value r22_33337, Value ya_33338, Value yb_33339, Value yc_33340, Value yd_33341) { 
(void)({ const Value t61501 = c2_33304; invoke(t61501, NM(119), SITE(38309), nullptr, uint32_t(0)); });
(void)({ const Value t61502 = c2_33304; ({ Arr* t61503 = array(1); spread(t61503, f3778(0.0, 0.0, l1_33334, r12_33335, l2_33336, r22_33337, ya_33338, yb_33339, yc_33340, yd_33341)); const Value t61503r = invoke(t61502, NM(326), SITE(38310), t61503->a, uint32_t(t61503->n)); keep(t61503); t61503r; }); });
(void)({ const Value t61504 = c2_33304; ({ Arr* t61505 = array(1); spread(t61505, f3778(1.0, 0.0, l1_33334, r12_33335, l2_33336, r22_33337, ya_33338, yb_33339, yc_33340, yd_33341)); const Value t61505r = invoke(t61504, NM(276), SITE(38311), t61505->a, uint32_t(t61505->n)); keep(t61505); t61505r; }); });
(void)({ const Value t61506 = c2_33304; ({ Arr* t61507 = array(1); spread(t61507, f3778(1.0, 1.0, l1_33334, r12_33335, l2_33336, r22_33337, ya_33338, yb_33339, yc_33340, yd_33341)); const Value t61507r = invoke(t61506, NM(276), SITE(38312), t61507->a, uint32_t(t61507->n)); keep(t61507); t61507r; }); });
(void)({ const Value t61508 = c2_33304; ({ Arr* t61509 = array(1); spread(t61509, f3778(0.0, 1.0, l1_33334, r12_33335, l2_33336, r22_33337, ya_33338, yb_33339, yc_33340, yd_33341)); const Value t61509r = invoke(t61508, NM(276), SITE(38313), t61509->a, uint32_t(t61509->n)); keep(t61509); t61509r; }); });
(void)({ const Value t61510 = c2_33304; invoke(t61510, NM(277), SITE(38314), nullptr, uint32_t(0)); });
return undefined;
}
// r4 123036
Value f3816(Value e_33689, Value sd_33637, Value z_33656, Box* i_33660) { Globals& G = *now_; 
return ({ const Value t62095[] = {sd_33637, add(add(Value(4300.0), z_33656), e_33689), i_33660->v}; call(G.hash_268, undefined, t62095, uint32_t(3)); });
}
Value w3816(const Call& c) { (void)c; const Value sd_33637 = c.fn->held_()[0]; const Value z_33656 = c.fn->held_()[1]; Box* i_33660 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3816(c[0], sd_33637, z_33656, i_33660)); }
// function 123793
Value w3902(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34224 = c.fn->held_()[0];  Value X_34261 = c[0]; 
return ({ const Value t63696[] = {K2_34224, X_34261}; call(G.lookAt2_3973, undefined, t63696, uint32_t(2)); });
}
// temple 124144
Value f3935(Value K2_34480, Value P15_34481, double x_34482, double w_34483, Value o_34484) { Globals& G = *now_; if (missing(o_34484)) o_34484 = Value(object()); 
Value f3_34485 = ({ const Value t64139[] = {K2_34480}; call(G.near6_3183, undefined, t64139, uint32_t(1)); }); Value h4_34486 = ({ const Value t64140 = get(o_34484, NM(140), SITE(39682)); truthy(t64140) ? t64140 : Value((w_34483 * 0.3)); }); Value s2_34487 = ({ const Value t64141 = get(o_34484, NM(103), SITE(39683)); truthy(t64141) ? t64141 : Value(3.0); }); Value red_34488 = get(o_34484, NM(24), SITE(39684)); Value R6_34489 = ({ const Value t64142 = get(o_34484, NM(565), SITE(39685)); truthy(t64142) ? t64142 : Value((w_34483 * 0.36)); }); Value tile2_34490 = ({ const Value t64143[] = {({ const Value t64146 = get(o_34484, NM(1775), SITE(39686)); truthy(t64146) ? t64146 : ({ Value t64145 = G.TILE5_4012; element(t64145, ({ const Value t64144[] = {s2_34487, Value(3.0)}; call(G.mod2_3970, undefined, t64144, uint32_t(2)); })); }); })}; call(f3_34485, undefined, t64143, uint32_t(1)); });
(void)({ const Value t64147 = P15_34481; ({ const Value t64148[] = {Value(((x_34482 - (w_34483 / 2.0)) - 1.8)), Value(0.0), Value((w_34483 + 3.6)), Value(1.0), ({ const Value t64149[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_34485, undefined, t64149, uint32_t(1)); })}; invoke(t64147, NM(476), SITE(39687), t64148, uint32_t(5)); }); });
(void)({ const Value t64150 = P15_34481; ({ const Value t64151[] = {listed({listed({Value((x_34482 - (w_34483 * 0.17))), Value(0.0)}), listed({Value((x_34482 - (w_34483 * 0.15))), Value(1.0)}), listed({Value((x_34482 + (w_34483 * 0.15))), Value(1.0)}), listed({Value((x_34482 + (w_34483 * 0.17))), Value(0.0)})}), ({ const Value t64152[] = {listed({Value(192.0), Value(188.0), Value(176.0)})}; call(f3_34485, undefined, t64152, uint32_t(1)); })}; invoke(t64150, NM(562), SITE(39688), t64151, uint32_t(2)); }); });
(void)({ const Value t64153 = P15_34481; ({ const Value t64154[] = {({ const Value t64155 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t64156[] = {Value(function(w3936, "", 1, {Value(x_34482), Value(w_34483)}, 2))}; invoke(t64155, NM(16), SITE(39689), t64156, uint32_t(1)); }); }), ({ const Value t64157[] = {K2_34480, Value(0.25)}; call(G.shade9_3924, undefined, t64157, uint32_t(2)); }), Value(0.8)}; invoke(t64153, NM(210), SITE(39690), t64154, uint32_t(3)); }); });
(void)({ const Value t64158[] = {K2_34480, P15_34481, Value(x_34482), Value(w_34483), Value(1.0), h4_34486, ({ const Value t64159 = get(o_34484, NM(1558), SITE(39691)); truthy(t64159) ? t64159 : Value(7.0); }), red_34488, s2_34487}; call(G.bays_4020, undefined, t64158, uint32_t(9)); });
if (less(get(P15_34481, NM(302), SITE(39692)), Value(3.0), 1)) {
(void)({ const Value t64160 = P15_34481; ({ const Value t64161[] = {listed({listed({listed({Value(((x_34482 - (w_34483 / 2.0)) - 1.2)), Value(1.7)}), listed({Value((x_34482 - (w_34483 * 0.17))), Value(1.7)})}), listed({listed({Value((x_34482 + (w_34483 * 0.17))), Value(1.7)}), listed({Value(((x_34482 + (w_34483 / 2.0)) + 1.2)), Value(1.7)})})}), ({ const Value t64162[] = {(truthy(red_34488) ? G.VERM_3901 : element(G.WOOD5_4013, 0.0))}; call(f3_34485, undefined, t64162, uint32_t(1)); }), Value(1.2)}; invoke(t64160, NM(210), SITE(39693), t64161, uint32_t(3)); }); });
}
(void)({ const Value t64163[] = {K2_34480, P15_34481, Value(x_34482), Value(w_34483), Value((num(add(Value(1.0), h4_34486)) - 0.1)), Value(0.9), red_34488}; call(G.brackets_4021, undefined, t64163, uint32_t(7)); });
(void)({ const Value t64164[] = {K2_34480, P15_34481, Value(x_34482), Value(w_34483), add(add(Value(1.0), h4_34486), Value(0.6)), R6_34489, tile2_34490, made(SHAPE(627), {Value((w_34483 * 0.13)), Value((w_34483 * 0.035)), (truthy(red_34488) ? listed({Value(140.0), Value(70.0), Value(50.0)}) : listed({Value(90.0), Value(74.0), Value(60.0)}))})}; call(G.roof4_3925, undefined, t64164, uint32_t(8)); });
if (!equal(get(o_34484, NM(1689), SITE(39694)), Value(false))) {
{
double pw_34492 = (w_34483 * 0.32); double y_34493 = (1.0 + (num(h4_34486) * 0.78));
(void)({ const Value t64165 = P15_34481; ({ const Value t64166[] = {({ const Value t64167 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t64168[] = {Value(function(w3937, "", 1, {Value(x_34482), Value(pw_34492), Value(y_34493)}, 2))}; invoke(t64167, NM(16), SITE(39695), t64168, uint32_t(1)); }); }), ({ const Value t64169[] = {(truthy(red_34488) ? G.VERM_3901 : element(G.WOOD5_4013, 1.0))}; call(f3_34485, undefined, t64169, uint32_t(1)); }), Value(Jmax(1.4, (0.4 * num(get(P15_34481, NM(302), SITE(39696))))))}; invoke(t64165, NM(210), SITE(39697), t64166, uint32_t(3)); }); });
(void)({ const Value t64170 = P15_34481; ({ const Value t64171[] = {listed({listed({Value((x_34482 - (pw_34492 * 0.66))), Value(y_34493)}), listed({Value((x_34482 - (pw_34492 * 0.36))), Value((y_34493 + 0.1)), Value((x_34482 - (pw_34492 * 0.2))), Value((y_34493 + (pw_34492 * 0.15)))}), listed({Value(x_34482), Value((y_34493 + (pw_34492 * 0.36))), Value((x_34482 + (pw_34492 * 0.2))), Value((y_34493 + (pw_34492 * 0.15)))}), listed({Value((x_34482 + (pw_34492 * 0.36))), Value((y_34493 + 0.1)), Value((x_34482 + (pw_34492 * 0.66))), Value(y_34493)}), listed({Value((x_34482 + (pw_34492 * 0.4))), Value((y_34493 - 0.5)), Value((x_34482 + (pw_34492 * 0.2))), Value((y_34493 - 0.1))}), listed({Value(x_34482), Value((y_34493 + (pw_34492 * 0.12))), Value((x_34482 - (pw_34492 * 0.2))), Value((y_34493 - 0.1))}), listed({Value((x_34482 - (pw_34492 * 0.4))), Value((y_34493 - 0.5)), Value((x_34482 - (pw_34492 * 0.66))), Value(y_34493)})}), tile2_34490}; invoke(t64170, NM(747), SITE(39698), t64171, uint32_t(2)); }); });
if (truthy(({ const Value t64172 = get(o_34484, NM(91), SITE(39699)); !truthy(t64172) ? t64172 : Value(less(get(P15_34481, NM(302), SITE(39700)), Value(4.0), 1)); }))) {
{
(void)({ const Value t64173 = P15_34481; ({ const Value t64174[] = {Value((x_34482 - 1.5)), Value((y_34493 - 0.9)), Value(3.0), Value(0.9), ({ const Value t64175[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_34485, undefined, t64175, uint32_t(1)); })}; invoke(t64173, NM(476), SITE(39701), t64174, uint32_t(5)); }); });
(void)({ const Value t64176 = P15_34481; ({ const Value t64177[] = {get(o_34484, NM(91), SITE(39702)), Value(x_34482), Value((y_34493 - 0.7)), Value(0.6), ({ const Value t64178 = K2_34480; ({ const Value t64179[] = {({ const Value t64180 = get(K2_34480, NM(207), SITE(39703)); ({ const Value t64181[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t64180, NM(193), SITE(39704), t64181, uint32_t(1)); }); })}; invoke(t64178, NM(555), SITE(39705), t64179, uint32_t(1)); }); })}; invoke(t64176, NM(39), SITE(39706), t64177, uint32_t(5)); }); });
}
}
}
}
if (!equal(get(o_34484, NM(1776), SITE(39707)), Value(false))) {
{
(void)({ const Value t64182 = P15_34481; ({ const Value t64183[] = {Value((x_34482 - 0.9)), Value(0.0), Value(1.8), Value(0.9), ({ const Value t64184[] = {listed({Value(112.0), Value(118.0), Value(112.0)})}; call(f3_34485, undefined, t64184, uint32_t(1)); })}; invoke(t64182, NM(476), SITE(39708), t64183, uint32_t(5)); }); });
(void)({ const Value t64185 = P15_34481; ({ const Value t64186[] = {listed({listed({listed({Value((x_34482 - 1.1)), Value(0.0)}), listed({Value((x_34482 - 1.1)), Value(2.6)})}), listed({listed({Value((x_34482 + 1.1)), Value(0.0)}), listed({Value((x_34482 + 1.1)), Value(2.6)})})}), ({ const Value t64187[] = {element(G.WOOD5_4013, 1.0)}; call(f3_34485, undefined, t64187, uint32_t(1)); }), Value(1.5)}; invoke(t64185, NM(210), SITE(39709), t64186, uint32_t(3)); }); });
(void)({ const Value t64188[] = {K2_34480, P15_34481, Value(x_34482), Value(2.2), Value(2.5), Value(0.9), ({ const Value t64189[] = {G.COPPER3_4015}; call(f3_34485, undefined, t64189, uint32_t(1)); }), made(SHAPE(628), {Value(0.5), Value(true), Value(false)})}; call(G.roof4_3925, undefined, t64188, uint32_t(8)); });
(void)({ const Value t64190[] = {K2_34480, P15_34481, Value(x_34482), Value(1.0), Value(1.0), Value(4.6), Value(0.7), s2_34487}; call(G.steam_3965, undefined, t64190, uint32_t(8)); });
}
}
return undefined;
}
// function 124337
Value w3956(const Call& c) { (void)c;   const Value G23_34625 = c.fn->held_()[0];  Value __34628 = c[0]; Value e_34629 = c[1]; 
return listed({listed({Value(((num(e_34629) * num(G23_34625)) / 8.0)), Value(0.0)}), listed({Value(((num(e_34629) * num(G23_34625)) / 8.0)), Value(1.2)})});
}
// levelcrossing 124804
Value f3986(Value K2_34898, Value i_34899, Value T6_34900) { Globals& G = *now_; 
Value P15_34901 = ({ const Value t65394[] = {K2_34898, T6_34900}; call(G.at10_4024, undefined, t65394, uint32_t(2)); }); Value f3_34902 = ({ const Value t65395[] = {K2_34898}; call(G.near6_3183, undefined, t65395, uint32_t(1)); }); const Value t65396 = K2_34898; needObject(t65396); Value L5_34903 = get(t65396, NM(207), SITE(40193)); Value c2_34904 = get(t65396, NM(186), SITE(40194)); Value s2_34905 = get(i_34899, NM(492), SITE(40195)); Value z2_34906 = add(get(i_34899, NM(493), SITE(40196)), Value(7.0)); double m22_34907 = ({ Value t65397 = get(K2_34898, NM(116), SITE(40197)); (num(t65397) / num(add(z2_34906, get(K2_34898, NM(587), SITE(40198))))); }); Value Q6_34908 = ({ const Value t65398[] = {K2_34898, ({ const Value t65399 = K2_34898; ({ const Value t65400[] = {get(i_34899, NM(103), SITE(40199)), z2_34906}; invoke(t65399, NM(592), SITE(40200), t65400, uint32_t(2)); }); }), Value(({ Value t65401 = get(T6_34900, NM(8), SITE(40201)); (num(t65401) - ((0.4 * num(get(T6_34900, NM(302), SITE(40202)))) * 1.0)); })), Value(m22_34907), get(T6_34900, NM(49), SITE(40203))}; call(G.pen6_3907, undefined, t65398, uint32_t(5)); }); const Value t65403 = ({ const Value t65402[] = {i_34899, get(K2_34898, NM(502), SITE(40204))}; call(G.gateAt_1105, undefined, t65402, uint32_t(2)); }); needObject(t65403); Value t_34909 = get(t65403, NM(174), SITE(40205)); Value on14_34910 = get(t65403, NM(220), SITE(40206)); double dir_34911 = (truthy(double(i32(num(s2_34905)) & i32(1.0))) ? 1.0 : (-1.0)); double v_34912 = 17.0; double x_34913 = (((num(t_34909) - 20.0) * v_34912) * dir_34911); double low9_34914 = ({ Value t65406 = ({ const Value t65404[] = {t_34909, Value(6.0), Value(11.0)}; call(G.ease_267, undefined, t65404, uint32_t(3)); }); (num(t65406) * (1.0 - num(({ const Value t65405[] = {t_34909, Value((20.0 + (num(add(get(G.GATE2_4035, NM(85), SITE(40207)), Value(60.0))) / v_34912))), Value((23.0 + (num(add(get(G.GATE2_4035, NM(85), SITE(40208)), Value(60.0))) / v_34912)))}; call(G.ease_267, undefined, t65405, uint32_t(3)); })))); });
(void)({ const Value t65407 = P15_34901; ({ const Value t65408[] = {listed({listed({Value((-4.6)), Value(0.55)}), listed({Value(4.6), Value(0.55)}), listed({Value(7.0), Value((-2.6))}), listed({Value((-7.0)), Value((-2.6))})}), ({ const Value t65409[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; call(f3_34902, undefined, t65409, uint32_t(1)); }), Value(false)}; invoke(t65407, NM(562), SITE(40209), t65408, uint32_t(3)); }); });
(void)({ const Value t65410 = P15_34901; ({ const Value t65411[] = {listed({listed({listed({Value((-4.3)), Value(0.5)}), listed({Value((-6.6)), Value((-2.6))})}), listed({listed({Value(4.3), Value(0.5)}), listed({Value(6.6), Value((-2.6))})})}), ({ const Value t65412[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_34902, undefined, t65412, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_34901, NM(302), SITE(40210))))))}; invoke(t65410, NM(210), SITE(40211), t65411, uint32_t(3)); }); });
(void)({ const Value t65413 = P15_34901; ({ const Value t65414[] = {listed({listed({Value((-5.6)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.35))}), listed({Value((-5.8)), Value((-1.35))})}), ({ const Value t65415[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_34902, undefined, t65415, uint32_t(1)); }), Value(false)}; invoke(t65413, NM(562), SITE(40212), t65414, uint32_t(3)); }); });
(void)({ const Value t65416 = P15_34901; ({ const Value t65417[] = {listed({listed({Value((-60.0)), Value(0.62)}), listed({Value(60.0), Value(0.62)}), listed({Value(60.0), Value((-0.16))}), listed({Value((-60.0)), Value((-0.16))})}), ({ const Value t65418[] = {listed({Value(138.0), Value(128.0), Value(114.0)})}; call(f3_34902, undefined, t65418, uint32_t(1)); }), Value(false)}; invoke(t65416, NM(562), SITE(40213), t65417, uint32_t(3)); }); });
{
Value l_34916 = Value(array());
{ double e_34917 = 0.0;
for (; (e_34917 < 150.0); (e_34917 = (e_34917 + 1.0))) {
{
double a2_34918 = ((-60.0) + (e_34917 * 0.8));
if ((std::fabs(a2_34918) > 4.8)) {
(void)({ const Value t65420 = l_34916; ({ const Value t65421[] = {listed({listed({Value(a2_34918), Value(0.5)}), listed({Value((a2_34918 - (0.04 * Jsign(a2_34918)))), Value(0.02)})})}; invoke(t65420, NM(2), SITE(40214), t65421, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t65422 = P15_34901; ({ const Value t65423[] = {l_34916, ({ const Value t65424[] = {listed({Value(102.0), Value(92.0), Value(82.0)})}; call(f3_34902, undefined, t65424, uint32_t(1)); }), Value(Jmax(0.8, (0.16 * num(get(P15_34901, NM(302), SITE(40215))))))}; invoke(t65422, NM(210), SITE(40216), t65423, uint32_t(3)); }); });
}
(void)({ const Value t65425 = P15_34901; ({ const Value t65426[] = {listed({listed({Value((-4.7)), Value(0.6)}), listed({Value(4.7), Value(0.6)}), listed({Value(5.1), Value((-0.12))}), listed({Value((-5.1)), Value((-0.12))})}), ({ const Value t65427[] = {listed({Value(112.0), Value(104.0), Value(94.0)})}; call(f3_34902, undefined, t65427, uint32_t(1)); }), Value(false)}; invoke(t65425, NM(562), SITE(40217), t65426, uint32_t(3)); }); });
(void)({ const Value t65428 = P15_34901; ({ const Value t65429[] = {listed({listed({listed({Value((-60.0)), Value(0.42)}), listed({Value(60.0), Value(0.42)})}), listed({listed({Value((-60.0)), Value(0.08)}), listed({Value(60.0), Value(0.08)})})}), ({ const Value t65430[] = {listed({Value(190.0), Value(188.0), Value(184.0)})}; call(f3_34902, undefined, t65430, uint32_t(1)); }), Value(Jmax(1.2, (0.09 * num(get(P15_34901, NM(302), SITE(40218))))))}; invoke(t65428, NM(210), SITE(40219), t65429, uint32_t(3)); }); });
if ((std::fabs(x_34913) < 160.0)) {
{ double e_34919 = 0.0;
for (; (e_34919 < 4.0); (e_34919 = (e_34919 + 1.0))) {
(void)({ double t65433 = (x_34913 - ((dir_34911 * e_34919) * 20.2)); bool t65434 = (e_34919 == 0.0); bool t65435 = (e_34919 == 3.0); f3988(K2_34898, Q6_34908, t65433, dir_34911, t65434, t65435, ({ const Value t65432[] = {s2_34905, Value(4.0)}; call(G.mod2_3970, undefined, t65432, uint32_t(2)); })); });
} }
}
Value poles3_34915 = listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)});
(void)({ const Value t65436 = P15_34901; ({ const Value t65437[] = {({ Arr* t65438 = array(3); spread(t65438, ({ const Value t65439 = poles3_34915; ({ const Value t65440[] = {Value(function(w3987, "", 1, {}, 2))}; invoke(t65439, NM(16), SITE(40220), t65440, uint32_t(1)); }); })); t65438->push(listed({listed({Value((-60.0)), Value(6.2)}), listed({Value(60.0), Value(6.2)})})); t65438->push(listed({listed({Value((-60.0)), Value(5.6)}), listed({Value(60.0), Value(5.6)})})); Value{t65438}; }), ({ const Value t65441[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(f3_34902, undefined, t65441, uint32_t(1)); }), Value(1.0)}; invoke(t65436, NM(210), SITE(40221), t65437, uint32_t(3)); }); });
for (Walk t65442(listed({Value((-1.0)), Value(1.0)})); t65442.next();) { Value d_34921 = t65442.now();
{
double a2_34922 = (num(d_34921) * 5.4);
(void)({ const Value t65443 = P15_34901; ({ const Value t65444[] = {Value((a2_34922 - 0.09)), Value(0.0), Value(0.18), Value(3.6), ({ const Value t65445[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_34902, undefined, t65445, uint32_t(1)); })}; invoke(t65443, NM(476), SITE(40222), t65444, uint32_t(5)); }); });
{ double e_34929 = 0.0;
for (; (e_34929 < 4.0); (e_34929 = (e_34929 + 1.0))) {
(void)({ const Value t65447 = P15_34901; ({ const Value t65448[] = {Value((a2_34922 - 0.09)), Value((0.4 + (e_34929 * 0.9))), Value(0.18), Value(0.42), ({ const Value t65449[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_34902, undefined, t65449, uint32_t(1)); }), Value(false)}; invoke(t65447, NM(476), SITE(40223), t65448, uint32_t(6)); }); });
} }
(void)({ const Value t65450 = P15_34901; ({ const Value t65451[] = {listed({listed({listed({Value((a2_34922 - 0.8)), Value(4.4)}), listed({Value((a2_34922 + 0.8)), Value(3.4)})}), listed({listed({Value((a2_34922 - 0.8)), Value(3.4)}), listed({Value((a2_34922 + 0.8)), Value(4.4)})})}), ({ const Value t65452[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_34902, undefined, t65452, uint32_t(1)); }), Value(Jmax(1.8, (0.2 * num(get(P15_34901, NM(302), SITE(40224))))))}; invoke(t65450, NM(210), SITE(40225), t65451, uint32_t(3)); }); });
(void)({ const Value t65453 = P15_34901; ({ const Value t65454[] = {Value((a2_34922 - 0.8)), Value(2.5), Value(1.6), Value(0.5), ({ const Value t65455[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(f3_34902, undefined, t65455, uint32_t(1)); })}; invoke(t65453, NM(476), SITE(40226), t65454, uint32_t(5)); }); });
for (Walk t65456(listed({Value((-0.5)), Value(0.5)})); t65456.next();) { Value u_34930 = t65456.now();
{
Value hot3_34931 = ({ const Value t65458 = on14_34910; !truthy(t65458) ? t65458 : Value(({ double t65457 = double(i32(std::floor((num(get(K2_34898, NM(502), SITE(40227))) * 1.7))) & i32(1.0)); (t65457 == (less(u_34930, Value(0.0), 1) ? 1.0 : 0.0)); })); });
(void)({ const Value t65459 = P15_34901; ({ const Value t65460[] = {add(Value(a2_34922), u_34930), Value(2.75), Value(0.18), (truthy(hot3_34931) ? ({ const Value t65461 = K2_34898; ({ const Value t65462[] = {G.RED17_3900}; invoke(t65461, NM(555), SITE(40228), t65462, uint32_t(1)); }); }) : ({ const Value t65463[] = {listed({Value(92.0), Value(34.0), Value(32.0)})}; call(f3_34902, undefined, t65463, uint32_t(1)); })), Value(false)}; invoke(t65459, NM(349), SITE(40229), t65460, uint32_t(5)); }); });
if (truthy(hot3_34931)) {
(void)({ const Value t65464[] = {K2_34898, ({ const Value t65465 = P15_34901; ({ const Value t65466[] = {add(Value(a2_34922), u_34930)}; invoke(t65465, NM(477), SITE(40230), t65466, uint32_t(1)); }); }), ({ const Value t65467 = P15_34901; ({ const Value t65468[] = {Value(2.75)}; invoke(t65467, NM(560), SITE(40231), t65468, uint32_t(1)); }); }), Value((2.2 * num(get(P15_34901, NM(302), SITE(40232))))), G.RED17_3900, Value(0.5)}; call(G.glow3_3187, undefined, t65464, uint32_t(6)); });
}
}
}
double an2_34923 = ((1.0 - low9_34914) * 1.45); double L__34924 = 4.8; double px3_34925 = (a2_34922 - (num(d_34921) * 0.1)); double ex_34926 = (px3_34925 - ((num(d_34921) * L__34924) * std::cos(an2_34923))); double ey_34927 = (1.0 + (L__34924 * std::sin(an2_34923)));
(void)({ const Value t65469 = P15_34901; ({ const Value t65470[] = {listed({listed({listed({Value(px3_34925), Value(1.0)}), listed({Value(ex_34926), Value(ey_34927)})})}), ({ const Value t65471[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_34902, undefined, t65471, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P15_34901, NM(302), SITE(40233))))))}; invoke(t65469, NM(210), SITE(40234), t65470, uint32_t(3)); }); });
Value l_34928 = Value(array());
{ double e_34932 = 0.0;
for (; (e_34932 < 5.0); (e_34932 = (e_34932 + 1.0))) {
(void)({ const Value t65473 = l_34928; ({ const Value t65474[] = {listed({listed({({ const Value t65475[] = {Value(px3_34925), Value(ex_34926), Value(((e_34932 / 5.0) + 0.02))}; call(G.mix3_265, undefined, t65475, uint32_t(3)); }), ({ const Value t65476[] = {Value(1.0), Value(ey_34927), Value(((e_34932 / 5.0) + 0.02))}; call(G.mix3_265, undefined, t65476, uint32_t(3)); })}), listed({({ const Value t65477[] = {Value(px3_34925), Value(ex_34926), Value(((e_34932 / 5.0) + 0.11))}; call(G.mix3_265, undefined, t65477, uint32_t(3)); }), ({ const Value t65478[] = {Value(1.0), Value(ey_34927), Value(((e_34932 / 5.0) + 0.11))}; call(G.mix3_265, undefined, t65478, uint32_t(3)); })})})}; invoke(t65473, NM(2), SITE(40235), t65474, uint32_t(1)); }); });
} }
(void)({ const Value t65479 = P15_34901; ({ const Value t65480[] = {l_34928, ({ const Value t65481[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_34902, undefined, t65481, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P15_34901, NM(302), SITE(40236))))))}; invoke(t65479, NM(210), SITE(40237), t65480, uint32_t(3)); }); });
}
}
(void)({ const Value t65482 = P15_34901; ({ const Value t65483[] = {TX(2532), Value(0.0), Value(4.9), Value(0.01), TX(2)}; invoke(t65482, NM(39), SITE(40238), t65483, uint32_t(5)); }); });
if (truthy(({ const Value t65486 = on14_34910; !truthy(t65486) ? t65486 : Value(less(({ const Value t65484 = T6_34900; ({ const Value t65485[] = {Value(6.0)}; invoke(t65484, NM(61), SITE(40239), t65485, uint32_t(1)); }); }), Value(0.8), 0)); }))) {
{
(void)({ const Value t65487[] = {K2_34898, add(get(i_34899, NM(103), SITE(40240)), Value(3.0)), Value((num(get(i_34899, NM(493), SITE(40241))) - 1.0)), Value(2.0), s2_34905, Value(3.0)}; call(G.crowd3_4026, undefined, t65487, uint32_t(6)); });
(void)G.goes_4028;
}
}
return undefined;
}
Value w3986(const Call& c) { (void)c;  return Value(f3986(c[0], c[1], c[2])); }
// function 129974
Value w4150(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36224 = c.fn->held_()[0];  Value e_36241 = c[0]; 
return ({ const Value t68127 = get(e_36241, NM(1199), SITE(41879)); Value t68126 = get(t68127, NM(789), SITE(41877)); if (t68126.none()) { t68126 = ({ const Value t68128[] = {({ const Value t68129 = sc_36224; ({ const Value t68130[] = {({ const Value t68131[] = {get(get(e_36241, NM(1199), SITE(41880)), NM(186), SITE(41881)), get(get(e_36241, NM(1199), SITE(41882)), NM(619), SITE(41883)), Value(0.42)}; call(G.mixc7_4202, undefined, t68131, uint32_t(3)); }), Value(0.9)}; invoke(t68129, NM(584), SITE(41884), t68130, uint32_t(2)); }); }), get(get(e_36241, NM(1199), SITE(41885)), NM(259), SITE(41886))}; call(G.dim6_4203, undefined, t68128, uint32_t(2)); }); set(t68127, NM(789), t68126, SITE(41878)); } t68126; });
}
// own9 129980
Value f4152(Value e_36247, Value tiled2_36245, double j_36230, Value c2_36243) { Globals& G = *now_; 
return (truthy(tiled2_36245) ? ((less(get(e_36247, NM(550), SITE(41891)), Value(0.1), 0) || (j_36230 == 0.0)) ? G.KERBS_4227 : ({ const Value t68132[] = {c2_36243, Value(1.04)}; call(G.dim6_4203, undefined, t68132, uint32_t(2)); })) : c2_36243);
}
// at19 130251
Value f4222(double dx__36557, double dn__36558, double y_36559, double mx_36545, double mn_36546, Value p_36520, Value side8_36521, Value o_36522, Value h4_36525, Value out10_36519, Value hx7_36526, Value hd_36527, double flat12_36532, double sunk_36542) { Globals& G = *now_; 
double dx_36560 = (dx__36557 + mx_36545); double dn_36561 = (dn__36558 + mn_36546);
Value b_36562 = ({ const Value t68562[] = {p_36520, Value((num(side8_36521) * num(add(o_36522, Value(dn_36561)))))}; call(G.lay3_4159, undefined, t68562, uint32_t(2)); });
return listed({({ Value t68564 = ({ Value t68563 = get(p_36520, NM(7), SITE(42282)); add(t68563, element(b_36562, 0.0)); }); add(t68564, Value((num(get(p_36520, NM(126), SITE(42283))) * dx_36560))); }), Value(((({ double t68568 = ({ double t68567 = ({ double t68566 = (num(h4_36525) - num(get(out10_36519, NM(8), SITE(42284)))); (t68566 + (({ double t68565 = (num(hx7_36526) * dx__36557); (t68565 + (num(hd_36527) * dn__36558)); }) * flat12_36532)); }); (t68567 + (num(hx7_36526) * mx_36545)); }); (t68568 + (num(hd_36527) * mn_36546)); }) + y_36559) - sunk_36542)), Value(({ Value t68570 = ({ Value t68569 = get(p_36520, NM(493), SITE(42285)); add(t68569, element(b_36562, 1.0)); }); (num(t68570) - (num(get(p_36520, NM(186), SITE(42286))) * dx_36560)); }))});
}
// function 130531
Value w4275(const Call& c) { (void)c;   const Value u_36999 = c.fn->held_()[0];  Value e_37006 = c[0]; 
return Value(less(u_36999, element(e_37006, 1.0), 0));
}
// function 131358
Value w4356(const Call& c) { (void)c;   const Value W9_37627 = c.fn->held_()[0];  const Value t70318 = listOf(c[0]); Value x_37632 = element(t70318, 0.0); Value o_37633 = element(t70318, 1.0); 
return ({ const Value t70319 = W9_37627; ({ const Value t70320[] = {x_37632, o_37633}; invoke(t70319, NM(140), SITE(43460), t70320, uint32_t(2)); }); });
}
// h4 132522
Value f4430(double e_38343, double n3_38295) { Globals& G = *now_; 
return ({ const Value t71498[] = {Value(411.0), Value(n3_38295), Value(e_38343)}; call(G.hash_268, undefined, t71498, uint32_t(3)); });
}
// function 132717
Value w4440(const Call& c) { (void)c;   const Value c2_38294 = c.fn->held_()[0];  const Value t71512 = listOf(c[0]); Value x_38422 = element(t71512, 0.0); Value y_38423 = element(t71512, 1.0); Value i_38424 = c[1]; 
return (truthy(i_38424) ? ({ const Value t71513 = c2_38294; ({ const Value t71514[] = {x_38422, y_38423}; invoke(t71513, NM(276), SITE(44039), t71514, uint32_t(2)); }); }) : ({ const Value t71515 = c2_38294; ({ const Value t71516[] = {x_38422, y_38423}; invoke(t71515, NM(326), SITE(44040), t71516, uint32_t(2)); }); }));
}
// function 134767
Value w4469(const Call& c) { (void)c;   const Value L5_38495 = c.fn->held_()[0]; const Value out10_38494 = c.fn->held_()[1];  Value i_38598 = c[0]; Value X_38599 = c[1]; Value h4_38600 = c[2]; 
for (Walk t71889(listed({listed({add(L5_38495, Value(0.3)), Value(4.2), Value(0.0)}), listed({Value((-1.7)), Value(4.4), Value(1.0)})})); t71889.next();) { const Value t71890 = listOf(t71889.now()); Value o0_38601 = element(t71890, 0.0); Value w0_38602 = element(t71890, 1.0); Value j_38603 = element(t71890, 2.0);
if (less(({ const Value t71891[] = {j_38603}; call(h4_38600, undefined, t71891, uint32_t(1)); }), Value(0.66), 0)) {
{
double w_38604 = (1.0 + (2.1 * num(({ const Value t71892[] = {j_38603, Value(1.0)}; call(h4_38600, undefined, t71892, uint32_t(2)); })))); double l_38605 = (1.3 + (5.2 * Jpow(num(({ const Value t71893[] = {j_38603, Value(2.0)}; call(h4_38600, undefined, t71893, uint32_t(2)); })), 1.5)));
(void)({ Value t71899 = add(X_38599, Value((3.0 * num(({ const Value t71894[] = {j_38603, Value(3.0)}; call(h4_38600, undefined, t71894, uint32_t(2)); }))))); Value t71900 = add(o0_38601, Value(({ double t71896 = (num(w0_38602) - w_38604); (t71896 * num(({ const Value t71895[] = {j_38603, Value(4.0)}; call(h4_38600, undefined, t71895, uint32_t(2)); }))); }))); Value t71901 = ({ Value t71898 = listed({Value(0.52), Value(0.64), Value(1.26), Value(0.78), Value(1.34), Value(0.58)}); element(t71898, double(i32((num(({ const Value t71897[] = {j_38603, Value(5.0)}; call(h4_38600, undefined, t71897, uint32_t(2)); })) * 6.0)) | i32(0.0))); }); f4464(t71899, l_38605, t71900, w_38604, t71901, Value(function(w4470, "", 0, {h4_38600, j_38603}, 2)), MISSING, out10_38494); });
}
}
}
return undefined;
}
// function 135622
Value w4564(const Call& c) { (void)c;   const Value top3_39435 = c.fn->held_()[0]; const Value o0_39432 = c.fn->held_()[1];  Value s2_39446 = c[0]; Value o_39447 = c[1]; 
return f4563(o_39447, top3_39435, o0_39432);
}
// r4 135671
Value f4568(double n4_39464, Value w_39455, Value i_39456) { Globals& G = *now_; 
return ({ const Value t73130[] = {get(w_39455, NM(492), SITE(44712)), Value(1471.0), ({ const Value t73131 = get(i_39456, NM(492), SITE(44713)); truthy(t73131) ? t73131 : Value(double(i32(num(get(i_39456, NM(103), SITE(44714)))) | i32(0.0))); }), Value(n4_39464)}; call(G.hash_268, undefined, t73130, uint32_t(4)); });
}
// col 138449
Value f4745(Value x_40424, Value cols3_40413, Value sc_40403, Value M7_40412, Value sg_40411, Value out10_40405) { 
double k_40425 = Jround((num(x_40424) * 50.0));
Value p_40426 = ({ const Value t74894 = cols3_40413; ({ const Value t74895[] = {Value(k_40425)}; invoke(t74894, NM(75), SITE(46457), t74895, uint32_t(1)); }); });
if (!truthy(p_40426)) {
(void)({ const Value t74896 = cols3_40413; ({ const Value t74897[] = {Value(k_40425), (p_40426 = ({ const Value t74898 = sc_40403; ({ const Value t74899[] = {Value((num(M7_40412) - (num(sg_40411) * num(x_40424)))), out10_40405}; invoke(t74898, NM(178), SITE(46458), t74899, uint32_t(2)); }); }))}; invoke(t74896, NM(76), SITE(46459), t74897, uint32_t(2)); }); });
}
return p_40426;
}
// dim15 139713
Value f4852(Value c2_41036, double f3_41037) { 
return listed({Value((num(element(c2_41036, 0.0)) * f3_41037)), Value((num(element(c2_41036, 1.0)) * f3_41037)), Value((num(element(c2_41036, 2.0)) * f3_41037))});
}
// P15 140039
Value f4870(Value e_41223, double i_41224, Value A3_41208, double X_41213) { Globals& G = *now_; 
return ({ const Value t76466 = get(A3_41208, NM(1561), SITE(47493)); ({ const Value t76467[] = {Value(X_41213), add(Value(G.MID3_4607), e_41223), ({ const Value t76468[] = {Value(i_41224)}; call(G.ROW6_4603, undefined, t76468, uint32_t(1)); })}; invoke(t76466, NM(1044), SITE(47494), t76467, uint32_t(3)); }); });
}
// function 140648
Value w4951(const Call& c) { (void)c;   const Value near14_41762 = c.fn->held_()[0]; const Value hh_41761 = c.fn->held_()[1]; const double H7_41745 = num(c.fn->held_()[2]); const Value a0_41757 = c.fn->held_()[3]; const Value b0_41758 = c.fn->held_()[4];  Value p_41781 = c[0]; 
return Value((f4946(p_41781, hh_41761, H7_41745, a0_41757, b0_41758) - 0.3));
}
// wetland 140790
Value f4977(Value sc_41931, Value L5_41932, Value P15_41933, Value at19_41934, Value out10_41935, Value fine2_41936, Value free4_41937) { Globals& G = *now_; 
Value w_41938 = get(sc_41931, NM(4), SITE(48214)); Value sd_41939 = get(w_41938, NM(492), SITE(48215)); Value S03_41940 = get(out10_41935, NM(103), SITE(48216)); Value S110_41941 = add(S03_41940, get(out10_41935, NM(85), SITE(48217)));

for (Keys t77531(G.STRIP4_4674); t77531.next();) { Value k_41988 = t77531.now();
if (f4985(k_41988, S03_41940, S110_41941, w_41938)) {
{
const Value t77532 = listOf(element(G.STRIP4_4674, k_41988)); Value z0_41989 = element(t77532, 0.0); Value z1_41990 = element(t77532, 1.0); Value near14_41991 = element(t77532, 2.0); Value far8_41992 = element(t77532, 3.0);
{ double i_41998 = 0.0;
for (; ({ double t77534 = (i_41998 + 1.0); less(Value(t77534), lengthOf(P15_41933, SITE(48218)), 0); }); (i_41998 = (i_41998 + 1.0))) {
{
Value a2_41999 = element(P15_41933, i_41998); Value b_42000 = element(P15_41933, (i_41998 + 1.0));
if (truthy(({ const Value t77536 = ({ const bool t77535 = (less(f4983(get(a2_41999, NM(103), SITE(48219)), k_41988, w_41938), Value(0.6), 0) || less(f4983(get(b_42000, NM(103), SITE(48220)), k_41988, w_41938), Value(0.6), 0)); t77535 ? Value(t77535) : get(a2_41999, NM(1795), SITE(48221)); }); truthy(t77536) ? t77536 : get(b_42000, NM(1795), SITE(48222)); }))) {
continue;
}
Value m3_42001 = ({ const Value t77537[] = {z0_41989, z1_41990, Value(0.55)}; call(G.mix3_265, undefined, t77537, uint32_t(3)); }); Value mid6_42003 = ({ const Value t77538 = near14_41991; ({ const Value t77539[] = {Value(function(w4991, "", 2, {far8_41992}, 2))}; invoke(t77538, NM(16), SITE(48223), t77539, uint32_t(1)); }); });
(void)({ const Value t77540 = L5_41932; ({ const Value t77541[] = {f4990(a2_41999, z0_41989, at19_41934, sc_41931), f4990(b_42000, z0_41989, at19_41934, sc_41931), f4990(b_42000, m3_42001, at19_41934, sc_41931), f4990(a2_41999, m3_42001, at19_41934, sc_41931), near14_41991, Value(1.0), f4989(a2_41999, z0_41989, S03_41940), f4989(b_42000, z0_41989, S03_41940), f4989(b_42000, m3_42001, S03_41940), f4989(a2_41999, m3_42001, S03_41940), mid6_42003}; invoke(t77540, NM(1069), SITE(48224), t77541, uint32_t(11)); }); });
(void)({ const Value t77542 = L5_41932; ({ const Value t77543[] = {f4990(a2_41999, m3_42001, at19_41934, sc_41931), f4990(b_42000, m3_42001, at19_41934, sc_41931), f4990(b_42000, z1_41990, at19_41934, sc_41931), f4990(a2_41999, z1_41990, at19_41934, sc_41931), mid6_42003, Value(1.0), f4989(a2_41999, m3_42001, S03_41940), f4989(b_42000, m3_42001, S03_41940), f4989(b_42000, z1_41990, S03_41940), f4989(a2_41999, z1_41990, S03_41940), far8_41992}; invoke(t77542, NM(1069), SITE(48225), t77543, uint32_t(11)); }); });
}
} }
}
}
}

Value weed_41946 = ({ const Value t77544 = sc_41931; ({ const Value t77545[] = {listed({Value(104.0), Value(118.0), Value(74.0)})}; invoke(t77544, NM(584), SITE(48226), t77545, uint32_t(1)); }); });
if (truthy(fine2_41936)) {
{
for (Keys t77546(G.POOLS2_4675); t77546.next();) { Value k_42037 = t77546.now();
if (f4985(k_42037, S03_41940, S110_41941, w_41938)) {
for (Walk t77547(listed({Value((-1.0)), Value(1.0)})); t77547.next();) { Value side8_42038 = t77547.now();
for (Keys t77548(element(G.POOLS2_4675, k_42037)); t77548.next();) { Value key7_42039 = t77548.now();
{
double z_42040 = num(key7_42039); Value G23_42041 = element(element(G.POOLS2_4675, k_42037), z_42040); Value n3_42042 = ({ const Value t77549[] = {Value(z_42040)}; call(G.rowOf2_4177, undefined, t77549, uint32_t(1)); }); bool swamp2_42043 = equal(k_42037, TX(2248));
{ double i_42044 = (std::floor((num(S03_41940) / num(G23_42041))) - 1.0);
for (; less(Value((i_42044 * num(G23_42041))), S110_41941, 0); (i_42044 = (i_42044 + 1.0))) {
{
double j_42045 = ({ double t77551 = i_42044; (t77551 + (less(side8_42038, Value(0.0), 1) ? G.OTHER4_4677 : 0.0)); });
if (less(f4996(0.0, sd_41939, swamp2_42043, n3_42042, j_42045), Value((swamp2_42043 ? 0.84 : 0.5)), 1)) {
continue;
}
double X_42047 = (num(({ double t77552 = i_42044; add(Value(t77552), f4996(1.0, sd_41939, swamp2_42043, n3_42042, j_42045)); })) * num(G23_42041));
if ((((less(Value(X_42047), S03_41940, 0) || less(Value(X_42047), S110_41941, 3)) || less(f4983(Value(X_42047), k_42037, w_41938), Value((swamp2_42043 ? 0.5 : 0.8)), 0)) || !truthy(({ const Value t77553[] = {Value(X_42047), Value(30.0)}; call(free4_41937, undefined, t77553, uint32_t(2)); })))) {
continue;
}
double wide4_42048 = (num(G23_42041) * (swamp2_42043 ? (0.4 + (0.4 * num(f4996(2.0, sd_41939, swamp2_42043, n3_42042, j_42045)))) : (0.22 + (0.3 * num(f4996(2.0, sd_41939, swamp2_42043, n3_42042, j_42045)))))); double v_42049 = (z_42040 * (swamp2_42043 ? (0.97 - (0.14 * num(f4996(3.0, sd_41939, swamp2_42043, n3_42042, j_42045)))) : (0.9 - (0.1 * num(f4996(3.0, sd_41939, swamp2_42043, n3_42042, j_42045)))))); Value s2_42050 = f4986(X_42047, Value(v_42049), side8_42038, sc_41931, out10_41935);
if ((({ double t77555 = std::fabs(num(({ const Value t77554[] = {get(s2_42050, NM(124), SITE(48227)), Value((num(side8_42038) * num(get(s2_42050, NM(171), SITE(48228)))))}; call(G.bow2_4163, undefined, t77554, uint32_t(2)); }))); (t77555 < (num(get(s2_42050, NM(171), SITE(48229))) * 0.7)); }) || less(get(s2_42050, NM(140), SITE(48230)), Value(1.5), 0))) {
continue;
}
(void)f4992(X_42047, v_42049, side8_42038, wide4_42048, Jmin((z_42040 * 0.085), (wide4_42048 * 0.7)), (swamp2_42043 ? listed({Value(50.0), Value(54.0), Value(44.0)}) : listed({Value(96.0), Value(118.0), Value(118.0)})), weed_41946, L5_41932, sc_41931, out10_41935);
}
} }
}
}
}
}
}
}
}
if (f4985(TX(2237), S03_41940, S110_41941, w_41938)) {
for (Walk t77556(listed({Value((-1.0)), Value(1.0)})); t77556.next();) { Value side8_42052 = t77556.now();
for (Keys t77557(G.DOME2_4676); t77557.next();) { Value key7_42053 = t77557.now();
{
double z_42054 = num(key7_42053); Value G23_42055 = element(G.DOME2_4676, z_42054); Value n3_42056 = ({ const Value t77558[] = {Value(z_42054)}; call(G.rowOf2_4177, undefined, t77558, uint32_t(1)); });
{ double i_42057 = (std::floor((num(S03_41940) / num(G23_42055))) - 1.0);
for (; less(Value((i_42057 * num(G23_42055))), S110_41941, 0); (i_42057 = (i_42057 + 1.0))) {
{
double j_42058 = ({ double t77560 = i_42057; (t77560 + (less(side8_42052, Value(0.0), 1) ? G.OTHER4_4677 : 0.0)); });
if (less(f4997(0.0, sd_41939, n3_42056, j_42058), Value(0.52), 1)) {
continue;
}
double X_42060 = (num(({ double t77561 = i_42057; add(Value(t77561), f4997(1.0, sd_41939, n3_42056, j_42058)); })) * num(G23_42055));
if (((less(Value(X_42060), S03_41940, 0) || less(Value(X_42060), S110_41941, 3)) || less(f4983(Value(X_42060), TX(2237), w_41938), Value(0.5), 0))) {
continue;
}
Value s2_42061 = f4986(X_42060, Value(z_42054), side8_42052, sc_41931, out10_41935);
if (({ double t77563 = std::fabs(num(({ const Value t77562[] = {get(s2_42061, NM(124), SITE(48231)), Value((num(side8_42052) * num(get(s2_42061, NM(171), SITE(48232)))))}; call(G.bow2_4163, undefined, t77562, uint32_t(2)); }))); (t77563 < (num(get(s2_42061, NM(171), SITE(48233))) * 0.7)); })) {
continue;
}
(void)({ double t77564 = (num(G23_42055) * (0.16 + (0.26 * num(f4997(2.0, sd_41939, n3_42056, j_42058))))); double t77565 = ((z_42054 > 1000.0) ? 17.0 : (9.0 + (6.0 * num(f4997(3.0, sd_41939, n3_42056, j_42058))))); f4978(X_42060, z_42054, side8_42052, t77564, t77565, add(Value((j_42058 * 7.0)), n3_42056), sc_41931, L5_41932, out10_41935); });
}
} }
}
}
}
}
if (truthy(({ const Value t77566 = fine2_41936; !truthy(t77566) ? t77566 : Value(f4985(TX(2251), S03_41940, S110_41941, w_41938)); }))) {
for (Walk t77567(listed({Value((-1.0)), Value(1.0)})); t77567.next();) { Value side8_42063 = t77567.now();
for (Walk t77568(listed({Value(68.0), Value(150.0)})); t77568.next();) { Value z_42064 = t77568.now();
{
Value n3_42065 = ({ const Value t77569[] = {z_42064}; call(G.rowOf2_4177, undefined, t77569, uint32_t(1)); }); double D11_42066 = 5.0;
{ double X_42070 = (std::ceil((num(S03_41940) / D11_42066)) * D11_42066);
for (; less(Value(X_42070), S110_41941, 0); (void)(X_42070 = (X_42070 + D11_42066))) {
{
double q2_42071 = f4998(X_42070, side8_42063, sd_41939, n3_42065, free4_41937, sc_41931, z_42064, w_41938);
if (!truthy(q2_42071)) {
continue;
}
Value col_42072 = ({ const Value t77571 = sc_41931; ({ const Value t77572[] = {((q2_42071 == 1.0) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)})), Value(0.2)}; invoke(t77571, NM(584), SITE(48234), t77572, uint32_t(2)); }); }); Value a2_42073 = f4986(X_42070, z_42064, side8_42063, sc_41931, out10_41935); Value post2_42074 = ({ Obj* t77573 = object(2); copyInto(t77573, get(a2_42073, NM(124), SITE(48235))); t77573->put(NM(542), get(a2_42073, NM(140), SITE(48236))); Value{t77573}; });
(void)({ const Value t77574 = sc_41931; ({ const Value t77575[] = {L5_41932, post2_42074, at19_41934, Value((num(side8_42063) * num(get(a2_42073, NM(171), SITE(48237))))), Value(0.16), Value(1.5), Value(0.16), col_42072}; invoke(t77574, NM(1068), SITE(48238), t77575, uint32_t(8)); }); });
if (!(f4998((X_42070 + D11_42066), side8_42063, sd_41939, n3_42065, free4_41937, sc_41931, z_42064, w_41938) == q2_42071)) {
continue;
}
Value b_42075 = f4986((X_42070 + D11_42066), z_42064, side8_42063, sc_41931, out10_41935);
for (Walk t77576((less(z_42064, Value(100.0), 1) ? listed({Value(0.62), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t77576.next();) { Value h4_42076 = t77576.now();
(void)({ const Value t77577 = L5_41932; ({ const Value t77578[] = {({ const Value t77579 = a2_42073; ({ const Value t77580[] = {Value((num(add(get(a2_42073, NM(140), SITE(48239)), h4_42076)) - 0.08))}; invoke(t77579, NM(549), SITE(48240), t77580, uint32_t(1)); }); }), ({ const Value t77581 = b_42075; ({ const Value t77582[] = {Value((num(add(get(b_42075, NM(140), SITE(48241)), h4_42076)) - 0.08))}; invoke(t77581, NM(549), SITE(48242), t77582, uint32_t(1)); }); }), ({ const Value t77583 = b_42075; ({ const Value t77584[] = {add(add(get(b_42075, NM(140), SITE(48243)), h4_42076), Value(0.08))}; invoke(t77583, NM(549), SITE(48244), t77584, uint32_t(1)); }); }), ({ const Value t77585 = a2_42073; ({ const Value t77586[] = {add(add(get(a2_42073, NM(140), SITE(48245)), h4_42076), Value(0.08))}; invoke(t77585, NM(549), SITE(48246), t77586, uint32_t(1)); }); }), ({ const Value t77587 = col_42072; ({ const Value t77588[] = {Value(function(w4999, "", 1, {}, 2))}; invoke(t77587, NM(16), SITE(48247), t77588, uint32_t(1)); }); }), Value(3.0)}; invoke(t77577, NM(1069), SITE(48248), t77578, uint32_t(6)); }); });
}
}
} }
}
}
}
}
return undefined;
}
// function 140815
Value w4995(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_42018 = c.fn->held_()[0]; const Value k_42027 = c.fn->held_()[1];  Value q2_42034 = c[0]; Value e_42035 = c[1]; 
return ({ Value t77670 = ({ const Value t77669[] = {element(mid6_42018, e_42035), q2_42034, k_42027}; call(G.mix3_265, undefined, t77669, uint32_t(3)); }); add(t77670, Value((equal(e_42035, Value(1.0)) ? 0.05 : 0.0))); });
}
// f3 144673
Value w5140(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 145038
Value w5219(const Call& c) { (void)c;     Value v_43325 = c[0]; 
return Value((num(v_43325) * 0.001));
}
// function 145121
Value w5246(const Call& c) { (void)c;   const Value l_43471 = c.fn->held_()[0];  Value q2_43472 = c[0]; Value i_43473 = c[1]; 
return listed({listed({element(l_43471, 0.0), element(l_43471, add(i_43473, Value(1.0))), q2_43472})});
}
// bubble2 162779
Value f5470(Value x_45143, Value text2_45144, Value a2_45145, double top3_45146, Value w_45147, double alpha_45148, Value wide4_45149) { Globals& G = *now_; if (missing(alpha_45148)) alpha_45148 = 1.0; if (missing(wide4_45149)) wide4_45149 = Value(128.0); 
if (!(alpha_45148 > 0.01)) {
return undefined;
}
(void)({ const Value t83078 = ({ const Value t83077[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t83077, uint32_t(2)); }); set(x_45143, NM(26), t83078, SITE(51741)); t83078; });
Value words2_45150 = ({ const Value t83079 = text2_45144; ({ const Value t83080[] = {TX(67)}; invoke(t83079, NM(20), SITE(51742), t83080, uint32_t(1)); }); }); Value L5_45151 = listed({TX(2)});
for (Walk t83081(words2_45150); t83081.next();) { Value q2_45157 = t83081.now();
{
Value s2_45158 = (truthy(({ const Value t83084 = L5_45151; ({ const Value t83085[] = {Value((-1.0))}; invoke(t83084, NM(81), SITE(51744), t83085, uint32_t(1)); }); })) ? add(add(({ const Value t83082 = L5_45151; ({ const Value t83083[] = {Value((-1.0))}; invoke(t83082, NM(81), SITE(51743), t83083, uint32_t(1)); }); }), TX(67)), q2_45157) : q2_45157);
if (truthy(({ const bool t83090 = less(get(({ const Value t83086 = x_45143; ({ const Value t83087[] = {s2_45158}; invoke(t83086, NM(28), SITE(51745), t83087, uint32_t(1)); }); }), NM(29), SITE(51746)), wide4_45149, 1); !t83090 ? Value(t83090) : ({ const Value t83088 = L5_45151; ({ const Value t83089[] = {Value((-1.0))}; invoke(t83088, NM(81), SITE(51747), t83089, uint32_t(1)); }); }); }))) {
(void)({ const Value t83091 = L5_45151; ({ const Value t83092[] = {q2_45157}; invoke(t83091, NM(2), SITE(51748), t83092, uint32_t(1)); }); });
} else {
(void)({ const Value t83093 = s2_45158; put(L5_45151, Value((num(lengthOf(L5_45151, SITE(51749))) - 1.0)), t83093); t83093; });
}
}
}
double W9_45152 = num(add(({ const Value t83094 = global(NM(14), SITE(51750)); ({ Arr* t83095 = array(1); spread(t83095, ({ const Value t83096 = L5_45151; ({ const Value t83097[] = {Value(function(w5471, "", 1, {x_45143}, 2))}; invoke(t83096, NM(16), SITE(51751), t83097, uint32_t(1)); }); })); const Value t83095r = invoke(t83094, NM(130), SITE(51752), t83095->a, uint32_t(t83095->n)); keep(t83095); t83095r; }); }), Value(14.0))); double H7_45153 = ((num(lengthOf(L5_45151, SITE(51753))) * 14.0) + 8.0); Value l_45154 = ({ const Value t83098[] = {Value((num(a2_45145) - (W9_45152 * 0.5))), Value(4.0), Value(((num(w_45147) - W9_45152) - 4.0))}; call(G.clamp27_5418, undefined, t83098, uint32_t(3)); }); double y_45155 = Jmax(3.0, ((top3_45146 - H7_45153) - 7.0)); Value p_45156 = ({ const Value t83099[] = {a2_45145, add(l_45154, Value(10.0)), Value((num(add(l_45154, Value(W9_45152))) - 10.0))}; call(G.clamp27_5418, undefined, t83099, uint32_t(3)); });
(void)({ const Value t83100 = x_45143; invoke(t83100, NM(35), SITE(51754), nullptr, uint32_t(0)); });
(void)({ const double t83101 = alpha_45148; set(x_45143, NM(30), Value(t83101), SITE(51755)); t83101; });
(void)({ const Value t83102 = TX(2892); set(x_45143, NM(27), t83102, SITE(51756)); t83102; });
(void)({ const Value t83103 = G.INK8_5421; set(x_45143, NM(289), t83103, SITE(51757)); t83103; });
(void)({ const double t83104 = 1.2; set(x_45143, NM(290), Value(t83104), SITE(51758)); t83104; });
(void)({ const Value t83105 = x_45143; invoke(t83105, NM(119), SITE(51759), nullptr, uint32_t(0)); });
(void)({ const Value t83106 = x_45143; ({ const Value t83107[] = {l_45154, Value(y_45155), Value(W9_45152), Value(H7_45153), Value(6.0)}; invoke(t83106, NM(1631), SITE(51760), t83107, uint32_t(5)); }); });
(void)({ const Value t83108 = x_45143; invoke(t83108, NM(291), SITE(51761), nullptr, uint32_t(0)); });
(void)({ const Value t83109 = x_45143; invoke(t83109, NM(204), SITE(51762), nullptr, uint32_t(0)); });
(void)({ const Value t83110 = x_45143; invoke(t83110, NM(119), SITE(51763), nullptr, uint32_t(0)); });
(void)({ const Value t83111 = x_45143; ({ const Value t83112[] = {Value((num(p_45156) - 5.0)), Value(((y_45155 + H7_45153) - 0.6))}; invoke(t83111, NM(326), SITE(51764), t83112, uint32_t(2)); }); });
(void)({ const Value t83113 = x_45143; ({ const Value t83114[] = {p_45156, Value(((y_45155 + H7_45153) + 6.0))}; invoke(t83113, NM(276), SITE(51765), t83114, uint32_t(2)); }); });
(void)({ const Value t83115 = x_45143; ({ const Value t83116[] = {add(p_45156, Value(5.0)), Value(((y_45155 + H7_45153) - 0.6))}; invoke(t83115, NM(276), SITE(51766), t83116, uint32_t(2)); }); });
(void)({ const Value t83117 = x_45143; invoke(t83117, NM(204), SITE(51767), nullptr, uint32_t(0)); });
(void)({ const Value t83118 = x_45143; invoke(t83118, NM(119), SITE(51768), nullptr, uint32_t(0)); });
(void)({ const Value t83119 = x_45143; ({ const Value t83120[] = {Value((num(p_45156) - 5.0)), Value((y_45155 + H7_45153))}; invoke(t83119, NM(326), SITE(51769), t83120, uint32_t(2)); }); });
(void)({ const Value t83121 = x_45143; ({ const Value t83122[] = {p_45156, Value(((y_45155 + H7_45153) + 6.0))}; invoke(t83121, NM(276), SITE(51770), t83122, uint32_t(2)); }); });
(void)({ const Value t83123 = x_45143; ({ const Value t83124[] = {add(p_45156, Value(5.0)), Value((y_45155 + H7_45153))}; invoke(t83123, NM(276), SITE(51771), t83124, uint32_t(2)); }); });
(void)({ const Value t83125 = x_45143; invoke(t83125, NM(291), SITE(51772), nullptr, uint32_t(0)); });
(void)({ const Value t83126 = TX(2893); set(x_45143, NM(27), t83126, SITE(51773)); t83126; });
(void)({ const Value t83127 = TX(11); set(x_45143, NM(31), t83127, SITE(51774)); t83127; });
(void)({ const Value t83128 = L5_45151; ({ const Value t83129[] = {Value(function(w5472, "", 2, {x_45143, l_45154, Value(W9_45152), Value(y_45155)}, 2))}; invoke(t83128, NM(21), SITE(51775), t83129, uint32_t(1)); }); });
(void)({ const Value t83130 = x_45143; invoke(t83130, NM(40), SITE(51776), nullptr, uint32_t(0)); });
(void)({ const Value t83131 = TX(13); set(x_45143, NM(31), t83131, SITE(51777)); t83131; });
return listed({l_45154, Value(y_45155), Value(W9_45152), Value(H7_45153)});
}
// function 171669
Value w5589(const Call& c) { (void)c;   Box* ch2_45620 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_45624 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_45801 = c.fn->held_()[2]; const Value k_45802 = c.fn->held_()[3]; const Value q2_45804 = c.fn->held_()[4]; const Value s2_45800 = c.fn->held_()[5]; const Value off3_45806 = c.fn->held_()[6];  Value d_45813 = c[0]; 
return ({ const Value t84424[] = {glue({TX(3133), ({ const Value t84425[] = {get(d_45813, NM(495), SITE(53040))}; call(ours3_45624->v, undefined, t84425, uint32_t(1)); })}), listed({TX(1563), get(c2_45801, NM(80), SITE(53041)), k_45802, add(TX(3134), get(d_45813, NM(80), SITE(53042)))}), made(SHAPE(856), {Value(1.0), ({ const Value t84429 = ({ Value t84427; t84427 = ({ const Value t84428 = get(get(q2_45804, NM(123), SITE(53043)), NM(484), SITE(53044)); if (t84428.none()) goto L84426; get(t84428, NM(742), SITE(53045)); }); L84426: t84427; }); truthy(t84429) ? t84429 : TX(2); }), (!truthy(get(get(q2_45804, NM(123), SITE(53047)), NM(484), SITE(53048))) ? TX(3135) : (less(lengthOf(f5596(s2_45800), SITE(53046)), Value(1.0), 1) ? TX(3132) : off3_45806))})}; call(ch2_45620->v, undefined, t84424, uint32_t(3)); });
}
// rest 171444
Value w5637(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45639 = c.fn->held_()[0]; Box* own9_45614 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45610 = c.fn->held_()[2]; Box* stamp3_45613 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45608 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45607 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value did_45664 = c.fn->held_()[6]; const Value hit3_45616 = c.fn->held_()[7]; Box* HANDS3_45602 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_45642 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* note2_45606 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* carName2_45623 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* money2_45633 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* round53_45634 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* FAULTS2_45603 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap5_45631 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* the2_45625 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* canHave2_45641 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* bodily_45661 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* known5_45611 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sponsorOffers2_45643 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* OWNED2_45660 = reinterpret_cast<Box*>(c.fn->held_()[21].b);  Value s2_45942 = c[0]; Value id_45943 = c[1]; 
(void)({ const Value t84767[] = {s2_45942}; call(free4_45639, undefined, t84767, uint32_t(1)); });
Value c2_45944 = ({ const Value t84768[] = {s2_45942, id_45943}; call(own9_45614->v, undefined, t84768, uint32_t(2)); }); Value x_45945 = ({ const Value t84772 = ({ Value t84770; t84770 = ({ const Value t84771 = c2_45944; if (t84771.none()) goto L84769; get(t84771, NM(717), SITE(53391)); }); L84769: t84770; }); !truthy(t84772) ? t84772 : f5601(c2_45944); });
(void)({ const Value t84773[] = {({ const Value t84780 = ({ const Value t84776 = x_45945; !truthy(t84776) ? t84776 : Value(({ Value t84775 = get(c2_45944, NM(143), SITE(53392)); less(t84775, ({ const Value t84774[] = {s2_45942}; call(stamp3_45613->v, undefined, t84774, uint32_t(1)); }), 2); })); }); !truthy(t84780) ? t84780 : Value(!truthy(({ Value t84778; t84778 = ({ const Value t84779 = get(c2_45944, NM(2147), SITE(53393)); if (t84779.none()) goto L84777; get(t84779, NM(12), SITE(53394)); }); L84777: t84778; }))); }), TX(3085)}; call(need3_45610, undefined, t84773, uint32_t(2)); });
Value l_45946 = ({ const Value t84782 = get(({ Value t84781 = G.KITS_130; element(t84781, get(get(c2_45944, NM(717), SITE(53395)), NM(152), SITE(53396))); }), NM(869), SITE(53397)); ({ const Value t84783[] = {Value(function(w5638, "", 1, {c2_45944}, 2))}; invoke(t84782, NM(70), SITE(53398), t84783, uint32_t(1)); }); }); Value p_45947 = f5647(c2_45944, round53_45634, HANDS3_45602);
(void)({ const Value t84784[] = {s2_45942, get(p_45947, NM(743), SITE(53399))}; call(cash3_45608->v, undefined, t84784, uint32_t(2)); });
(void)({ const Value t84785[] = {s2_45942, Value((-num(get(p_45947, NM(743), SITE(53400))))), TX(3205)}; call(pay3_45607->v, undefined, t84785, uint32_t(3)); });
Value t_45948 = TX(2);
for (Walk t84786(l_45946); t84786.next();) { Value x2_45950 = t84786.now();
(void)(t_45948 = ({ Value t84788 = get(x2_45950, NM(80), SITE(53401)); f5552(s2_45942, c2_45944, t84788, ({ const Value t84787[] = {s2_45942, get(get(HANDS3_45602->v, NM(2206), SITE(53402)), NM(2201), SITE(53403))}; call(hit3_45616, undefined, t84787, uint32_t(2)); }), TX(3160), FAULTS2_45603, cap5_45631, the2_45625, canHave2_45641, bodily_45661, known5_45611, stamp3_45613, sponsorOffers2_45643, OWNED2_45660); }));
}
(void)({ const Value t84791 = ({ Value t84790 = ({ const Value t84789[] = {s2_45942}; call(stamp3_45613->v, undefined, t84789, uint32_t(1)); }); add(t84790, get(p_45947, NM(2191), SITE(53404))); }); set(c2_45944, NM(143), t84791, SITE(53405)); t84791; });
(void)({ const Value t84792 = listed({TX(3160), get(c2_45944, NM(143), SITE(53406))}); set(c2_45944, NM(81), t84792, SITE(53407)); t84792; });
(void)({ const Value t84793 = glue({TX(3207), t_45948}); set(c2_45944, NM(2112), t84793, SITE(53408)); t84793; });
(void)({ const Value t84794[] = {s2_45942, TX(3160), get(({ Value t84795 = G.KITS_130; element(t84795, get(get(c2_45944, NM(717), SITE(53409)), NM(152), SITE(53410))); }), NM(6), SITE(53411)), TX(3208), ({ const Value t84798 = ({ const Value t84796 = l_45946; ({ const Value t84797[] = {Value(function(w5639, "", 1, {}, 2))}; invoke(t84796, NM(206), SITE(53412), t84797, uint32_t(1)); }); }); ({ const Value t84799[] = {Value(0.0), Value(8.0)}; invoke(t84798, NM(74), SITE(53413), t84799, uint32_t(2)); }); }), Value(14.0), Value(false)}; call(show4_45642->v, undefined, t84794, uint32_t(7)); });
(void)({ const Value t84800[] = {s2_45942, glue({TX(3209), ({ const Value t84801[] = {get(({ Value t84802 = G.KITS_130; element(t84802, get(get(c2_45944, NM(717), SITE(53414)), NM(152), SITE(53415))); }), NM(6), SITE(53416))}; call(carName2_45623->v, undefined, t84801, uint32_t(1)); }), TX(3210), ({ const Value t84803[] = {get(p_45947, NM(743), SITE(53417))}; call(money2_45633->v, undefined, t84803, uint32_t(1)); }), TX(3038), get(p_45947, NM(2191), SITE(53418)), TX(3211)})}; call(note2_45606->v, undefined, t84800, uint32_t(2)); });
return undefined;
}
// function 173701
Value w5805(const Call& c) { (void)c;   const Value s2_46505 = c.fn->held_()[0];  Value id2_46517 = c[0]; 
return Value(!truthy(get(element(get(s2_46505, NM(2180), SITE(54715)), id2_46517), NM(446), SITE(54716))));
}
// function 173929
Value w5841(const Call& c) { Globals& G = *now_; (void)c;     Value k_46625 = c[0]; 
return ({ Value t86644; t86644 = ({ const Value t86645 = element(G.LAND2_5873, k_46625); if (t86645.none()) goto L86643; get(t86645, NM(1576), SITE(55102)); }); L86643: t86644; });
}
// function 175223
Value w5888(const Call& c) { Globals& G = *now_; (void)c;     Value x_46805 = c[0]; Value k_46806 = c[1]; Value l2_46807 = c[2]; 
return Value((!truthy(({ const Value t87325[] = {get(x_46805, NM(495), SITE(55733))}; call(G.noRoof_5946, undefined, t87325, uint32_t(1)); })) && equal(({ const Value t87326 = l2_46807; ({ const Value t87327[] = {x_46805}; invoke(t87326, NM(229), SITE(55734), t87327, uint32_t(1)); }); }), k_46806)));
}
// simOf 175323
Value f5905(Value s2_46858, Value car3_46859) { Globals& G = *now_; 
Value c2_46860 = ({ Value t87448 = G.CARS6_5739; element(t87448, get(car3_46859, NM(495), SITE(55868))); }); Value t_46861 = ({ Value t87449 = G.TYRES2_5758; element(t87449, get(get(car3_46859, NM(1845), SITE(55869)), NM(83), SITE(55870))); }); Value o_46862 = ({ Value t87454 = G.TYRES2_5758; element(t87454, ({ const Value t87453 = ({ Value t87451; t87451 = ({ const Value t87452 = c2_46860; if (t87452.none()) goto L87450; get(t87452, NM(484), SITE(55871)); }); L87450: t87451; }); truthy(t87453) ? t87453 : TX(3357); })); }); Value f3_46863 = get(car3_46859, NM(2146), SITE(55872));
return made(SHAPE(955), {get(car3_46859, NM(495), SITE(55873)), ({ const Value t87455[] = {get(car3_46859, NM(495), SITE(55874)), ({ const Value t87462 = ({ const Value t87459 = get(car3_46859, NM(2181), SITE(55875)); truthy(t87459) ? t87459 : ({ Value t87457; t87457 = ({ const Value t87458 = get(s2_46858, NM(2254), SITE(55876)); if (t87458.none()) goto L87456; get(t87458, NM(87), SITE(55877)); }); L87456: t87457; }); }); truthy(t87462) ? t87462 : Value(!truthy(({ const Value t87460 = get(s2_46858, NM(1512), SITE(55878)); ({ const Value t87461[] = {Value(function(w5906, "", 1, {car3_46859}, 2))}; invoke(t87460, NM(73), SITE(55879), t87461, uint32_t(1)); }); }))); })}; call(G.ours2_5748, undefined, t87455, uint32_t(2)); }), ({ const Value t87463[] = {car3_46859}; call(G.coatOf2_5818, undefined, t87463, uint32_t(1)); }), ({ const Value t87464[] = {car3_46859}; call(G.hornOf_5856, undefined, t87464, uint32_t(1)); }), ({ const Value t87465 = get(car3_46859, NM(710), SITE(55880)); !t87465.none() ? t87465 : null; }), Value(Jround(num(get(car3_46859, NM(2001), SITE(55881))))), Value(Jround(num(get(car3_46859, NM(2008), SITE(55882))))), Value((less(get(car3_46859, NM(2153), SITE(55883)), Value(0.0), 1) ? 0.0 : 1.0)), Value(Jround(num(get(get(car3_46859, NM(1845), SITE(55884)), NM(12), SITE(55885))))), Value(Jround(num(get(car3_46859, NM(2151), SITE(55886))))), ({ const Value t87466[] = {Value(({ double t87474 = ({ double t87469 = (1.0 - (0.06 * (1.0 - (num(get(car3_46859, NM(2001), SITE(55887))) / 100.0)))); (t87469 * num(({ const Value t87467 = f3_46863; ({ const Value t87468[] = {Value(function(w5907, "", 2, {}, 2)), Value(1.0)}; invoke(t87467, NM(132), SITE(55888), t87468, uint32_t(2)); }); }))); }); (t87474 / Jpow(({ Value t87473 = ({ const Value t87470[] = {car3_46859}; call(G.mixPace_5823, undefined, t87470, uint32_t(1)); }); (num(t87473) * (1.0 - ({ double t87472 = G.TRIM2_5863; (t87472 * num(({ const Value t87471 = get(car3_46859, NM(328), SITE(55889)); truthy(t87471) ? t87471 : Value(0.0); }))); }))); }), 3.0)); }))}; call(G.r3_5726, undefined, t87466, uint32_t(1)); }), Value((truthy(({ const Value t87475[] = {car3_46859, TX(3032)}; call(G.has8_5810, undefined, t87475, uint32_t(2)); })) ? 1.25 : 1.0)), Value((less(get(car3_46859, NM(2151), SITE(55890)), Value(20.0), 0) ? 1.0 : 0.0)), (truthy(get(car3_46859, NM(829), SITE(55895))) ? (truthy(get(get(car3_46859, NM(829), SITE(55893)), NM(1332), SITE(55894))) ? get(get(car3_46859, NM(829), SITE(55891)), NM(152), SITE(55892)) : TX(3643)) : TX(3644)), ({ const Value t87476[] = {Value(({ double t87479 = ({ double t87478 = ({ Value t87477 = get(t_46861, NM(183), SITE(55896)); (num(t87477) / num(get(o_46862, NM(183), SITE(55897)))); }); (t87478 * (less(get(get(car3_46859, NM(1845), SITE(55898)), NM(12), SITE(55899)), Value(15.0), 0) ? 0.93 : 1.0)); }); (t87479 * (truthy(get(get(car3_46859, NM(798), SITE(55900)), NM(62), SITE(55901))) ? 1.06 : 1.0)); }))}; call(G.r3_5726, undefined, t87476, uint32_t(1)); }), Value((less(get(get(car3_46859, NM(1845), SITE(55902)), NM(12), SITE(55903)), Value(15.0), 0) ? 0.93 : 1.0)), (({ Value t87488 = get(get(car3_46859, NM(1845), SITE(55907)), NM(83), SITE(55908)); equal(t87488, ({ const Value t87487 = ({ Value t87485; t87485 = ({ const Value t87486 = c2_46860; if (t87486.none()) goto L87484; get(t87486, NM(484), SITE(55909)); }); L87484: t87485; }); truthy(t87487) ? t87487 : TX(3357); })); }) ? Value(0.0) : ({ Value t87483 = made(SHAPE(956), {Value((equal(({ Value t87481; t87481 = ({ const Value t87482 = c2_46860; if (t87482.none()) goto L87480; get(t87482, NM(484), SITE(55904)); }); L87480: t87481; }), TX(619)) ? 2.0 : 0.0)), Value(1.0), Value(2.0), Value(3.0)}); element(t87483, get(get(car3_46859, NM(1845), SITE(55905)), NM(83), SITE(55906))); })), Value((truthy(get(get(car3_46859, NM(798), SITE(55910)), NM(62), SITE(55911))) ? 1.2 : 1.0)), ({ const Value t87489[] = {Value(({ double t87491 = ({ Value t87490 = get(t_46861, NM(13), SITE(55912)); (num(t87490) / num(get(o_46862, NM(13), SITE(55913)))); }); (t87491 * (truthy(get(get(car3_46859, NM(798), SITE(55914)), NM(62), SITE(55915))) ? 0.98 : 1.0)); }))}; call(G.r3_5726, undefined, t87489, uint32_t(1)); }), get(t_46861, NM(766), SITE(55916)), ({ const Value t87492 = f3_46863; ({ const Value t87493[] = {Value(function(w5908, "", 1, {}, 2))}; invoke(t87492, NM(16), SITE(55917), t87493, uint32_t(1)); }); }), ({ const Value t87494[] = {car3_46859}; call(G.setting_5825, undefined, t87494, uint32_t(1)); }), ({ Obj* t87495 = object(4); t87495->put(NM(2303), Value(0.0)); t87495->put(NM(2069), Value(1.0)); copyInto(t87495, get(car3_46859, NM(76), SITE(55918))); copyInto(t87495, (less(get(car3_46859, NM(908), SITE(55919)), Value(0.0), 1) ? Value(object()) : made(SHAPE(957), {Value(0.0)}))); Value{t87495}; }), ({ Value t87496 = made(SHAPE(958), {Value(1.4), Value(1.0), Value(0.8), Value(0.7)}); element(t87496, get(get(car3_46859, NM(1845), SITE(55920)), NM(83), SITE(55921))); }), made(SHAPE(959), {Value((truthy(({ const Value t87497[] = {car3_46859, TX(3356)}; call(G.has8_5810, undefined, t87497, uint32_t(2)); })) ? Jmin(28.0, num(get(car3_46859, NM(2001), SITE(55922)))) : Jround(num(get(car3_46859, NM(2001), SITE(55923))))))}), ({ const Value t87498[] = {car3_46859}; call(G.tuneLimits_5954, undefined, t87498, uint32_t(1)); })});
}
Value w5905(const Call& c) { (void)c;  return Value(f5905(c[0], c[1])); }
// function 175834
Value w5940(const Call& c) { (void)c;     Value id_47037 = c[0]; 
return id_47037;
}
// without4 176015
Value f5959(Value s2_47088) { Globals& G = *now_; 
Value swap4_47089 = Value(function(w5960, "swap4", 1, {}, 2)); Value e_47090 = get(s2_47088, NM(2254), SITE(57111));
(void)({ const Value t88596 = get(s2_47088, NM(1512), SITE(57112)); ({ const Value t88597[] = {swap4_47089}; invoke(t88596, NM(21), SITE(57113), t88597, uint32_t(1)); }); });
(void)f5960(get(s2_47088, NM(2102), SITE(57114)));
(void)({ const Value t88600 = ({ const Value t88598 = get(s2_47088, NM(1314), SITE(57115)); ({ const Value t88599[] = {Value(function(w5961, "", 1, {}, 2))}; invoke(t88598, NM(70), SITE(57116), t88599, uint32_t(1)); }); }); set(s2_47088, NM(1314), t88600, SITE(57117)); t88600; });
(void)({ const Value t88604 = ({ const Value t88602 = ({ const Value t88601 = get(s2_47088, NM(2289), SITE(57118)); truthy(t88601) ? t88601 : Value(array()); }); ({ const Value t88603[] = {Value(function(w5962, "", 1, {}, 2))}; invoke(t88602, NM(70), SITE(57119), t88603, uint32_t(1)); }); }); set(s2_47088, NM(2289), t88604, SITE(57120)); t88604; });
(void)({ const Value t88608 = ({ const Value t88606 = ({ const Value t88605 = get(s2_47088, NM(695), SITE(57121)); truthy(t88605) ? t88605 : Value(array()); }); ({ const Value t88607[] = {Value(function(w5963, "", 1, {}, 2))}; invoke(t88606, NM(70), SITE(57122), t88607, uint32_t(1)); }); }); set(s2_47088, NM(695), t88608, SITE(57123)); t88608; });
if (!truthy(get(get(s2_47088, NM(2157), SITE(57124)), NM(659), SITE(57125)))) {
{
(void)({ const double t88609 = 1.0; set(get(s2_47088, NM(2157), SITE(57126)), NM(659), Value(t88609), SITE(57127)); t88609; });
for (Walk t88610(listed({TX(3931), TX(3932), TX(3024), TX(3933), TX(3504), TX(1320)})); t88610.next();) { Value k_47096 = t88610.now();
if (truthy(element(s2_47088, k_47096))) {
(void)({ const Value t88612 = ({ const Value t88611[] = {element(s2_47088, k_47096)}; call(G.renamed_5970, undefined, t88611, uint32_t(1)); }); put(s2_47088, k_47096, t88612); t88612; });
}
}
}
}
if (truthy(({ const Value t88619 = ({ const Value t88613 = e_47090; !truthy(t88613) ? t88613 : Value(equal(get(e_47090, NM(83), SITE(57128)), TX(767))); }); !truthy(t88619) ? t88619 : ({ const Value t88618 = ({ const Value t88614 = G.GONE2_5129; ({ const Value t88615[] = {get(e_47090, NM(1123), SITE(57129))}; invoke(t88614, NM(84), SITE(57130), t88615, uint32_t(1)); }); }); truthy(t88618) ? t88618 : ({ const Value t88616 = G.GONE2_5129; ({ const Value t88617[] = {get(e_47090, NM(2035), SITE(57131))}; invoke(t88616, NM(84), SITE(57132), t88617, uint32_t(1)); }); }); }); }))) {
{
(void)({ const double t88620 = 5.0; set(e_47090, NM(1123), Value(t88620), SITE(57133)); t88620; });
(void)({ const double t88621 = 23.0; set(e_47090, NM(2035), Value(t88621), SITE(57134)); t88621; });
(void)({ const Value t88624 = ({ const Value t88622 = get(e_47090, NM(2347), SITE(57135)); ({ const Value t88623[] = {Value(function(w5964, "", 1, {}, 2))}; invoke(t88622, NM(16), SITE(57136), t88623, uint32_t(1)); }); }); set(e_47090, NM(2347), t88624, SITE(57137)); t88624; });
}
}
(void)({ const Value t88625 = G.TALE_5997; ({ const Value t88626[] = {s2_47088}; invoke(t88625, NM(1289), SITE(57138), t88626, uint32_t(1)); }); });
return f5544(s2_47088);
}
// frame3 177260
Value f6076(Value p_47434) { 
(void)({ const Value t89555 = p_47434; ({ const Value t89556[] = {Value((-0.05)), Value((-0.07)), Value(1.4), Value(0.06), TX(4166)}; invoke(t89555, NM(61), SITE(57809), t89556, uint32_t(5)); }); });
(void)({ const Value t89557 = p_47434; ({ const Value t89558[] = {Value((-0.04)), Value((-0.04)), Value(1.38), Value(1.03), TX(4079)}; invoke(t89557, NM(61), SITE(57810), t89558, uint32_t(5)); }); });
return undefined;
}
// function 178107
Value w6119(const Call& c) { Globals& G = *now_; (void)c;   const Value y_47634 = c.fn->held_()[0]; const double v_47633 = num(c.fn->held_()[1]);  Value p2_47640 = c[0]; 
(void)({ const Value t89978 = p2_47640; ({ const Value t89979[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t89978, NM(239), SITE(58114), t89979, uint32_t(3)); }); });
(void)({ const Value t89980[] = {p2_47640, Value(Jmax(0.14, (num(y_47634) - 0.035))), Value((0.4 + (0.4 * v_47633)))}; call(G.jack_2431, undefined, t89980, uint32_t(3)); });
(void)({ const Value t89981[] = {p2_47640, Value(Jmax(0.14, (num(y_47634) - 0.035)))}; call(G.wood3_6067, undefined, t89981, uint32_t(2)); });
return undefined;
}
// view 178146
Value w6129(const Call& c) { (void)c;   const double cut3_47661 = num(c.fn->held_()[0]); const Value ex_47662 = c.fn->held_()[1]; const double d_47663 = num(c.fn->held_()[2]); const Value a2_47658 = c.fn->held_()[3];  Value t_47666 = c[0]; 
return (less(t_47666, Value(cut3_47661), 0) ? listed({add(ex_47662, Value((d_47663 * 0.2))), Value(0.72), Value(1.9)}) : ({ const Value t90019 = a2_47658; ({ const Value t90020[] = {t_47666}; invoke(t90019, NM(603), SITE(58137), t90020, uint32_t(1)); }); }));
}
// at 178146
Value w6131(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_47661 = num(c.fn->held_()[0]); const Value a2_47658 = c.fn->held_()[1]; const Value c2_47656 = c.fn->held_()[2]; const Value x_47664 = c.fn->held_()[3]; const double d_47663 = num(c.fn->held_()[4]); const Value ex_47662 = c.fn->held_()[5]; const Value y02_47665 = c.fn->held_()[6]; const Value up6_47660 = c.fn->held_()[7];  Value t_47669 = c[0]; 
if (less(t_47669, Value(cut3_47661), 3)) {
{
Value q2_47672 = ({ const Value t90023 = a2_47658; ({ const Value t90024[] = {t_47669}; invoke(t90023, NM(81), SITE(58140), t90024, uint32_t(1)); }); });
for (Walk t90025(get(q2_47672, NM(2425), SITE(58141))); t90025.next();) { Value m4_47673 = t90025.now();
(void)({ const Value t90026 = get(c2_47656, NM(425), SITE(58142)); set(m4_47673, NM(425), t90026, SITE(58143)); t90026; });
}
return q2_47672;
}
}
double run9_47670 = ({ Value t90029 = ({ const Value t90027[] = {t_47669, Value(0.6), Value(0.75)}; call(G.S24_6061, undefined, t90027, uint32_t(3)); }); (num(t90029) * (1.0 - (0.55 * num(({ const Value t90028[] = {t_47669, Value(1.5), Value(cut3_47661)}; call(G.S24_6061, undefined, t90028, uint32_t(3)); }))))); }); Value m3_47671 = ({ const Value t90030[] = {t_47669, get(c2_47656, NM(425), SITE(58144)), x_47664, Value(d_47663), made(SHAPE(182), {(less(t_47669, Value(0.7), 0) ? TX(4241) : ({ 0.0; undefined; }))})}; call(G.lies2_6068, undefined, t90030, uint32_t(5)); });
if (less(t_47669, Value(0.7), 0)) {
(void)({ const Value t90031[] = {m3_47671, add(ex_47662, Value((d_47663 * 0.12))), add(y02_47665, Value((0.03 * num(({ const Value t90032[] = {Value(Jmin(num(t_47669), 0.6)), Value(0.02)}; call(G.swing2_6049, undefined, t90032, uint32_t(2)); })))))}; call(G.reach7_6064, undefined, t90031, uint32_t(3)); });
} else {
(void)({ const Value t90033[] = {m3_47671, add(ex_47662, Value((d_47663 * 0.5))), Value((G.LIE_6063 + 0.34))}; call(G.reach7_6064, undefined, t90033, uint32_t(3)); });
}
return made(SHAPE(1006), {made(SHAPE(8), {up6_47660}), listed({m3_47671}), listed({({ const Value t90034[] = {x_47664, Value(d_47663)}; call(G.board8_6065, undefined, t90034, uint32_t(2)); })}), listed({Value(function(w6132, "", 1, {ex_47662, t_47669, Value(run9_47670), y02_47665}, 2))})});
}
// at19 178180
Value f6142(Value t_47713, double T1_47711, Value y02_47706, double y12_47707, bool swap4_47702, Value X_47705, double end2_47708, Value c2_47696, double mx_47709, Value up6_47704, Value i1_47700, Value i2_47701) { Globals& G = *now_; 
bool old3_47714 = less(t_47713, Value(T1_47711), 0); Value y_47715 = (old3_47714 ? ({ const Value t90095[] = {y02_47706, Value(y12_47707), ({ const Value t90096[] = {t_47713, Value(0.9), Value(2.1)}; call(G.S24_6061, undefined, t90096, uint32_t(3)); })}; call(G.mix20_6058, undefined, t90095, uint32_t(3)); }) : ({ const Value t90097[] = {Value(y12_47707), y02_47706, Value((num(({ Value t90102 = ({ Value t90100 = ({ const Value t90098[] = {t_47713, Value(5.14), Value(5.5)}; call(G.S24_6061, undefined, t90098, uint32_t(3)); }); add(t90100, ({ const Value t90099[] = {t_47713, Value(5.6), Value(5.96)}; call(G.S24_6061, undefined, t90099, uint32_t(3)); })); }); add(t90102, ({ const Value t90101[] = {t_47713, Value(6.06), Value(6.42)}; call(G.S24_6061, undefined, t90101, uint32_t(3)); })); })) / 3.0))}; call(G.mix20_6058, undefined, t90097, uint32_t(3)); })); Value u_47716 = (old3_47714 ? ({ const Value t90103[] = {t_47713, Value(2.3), Value((swap4_47702 ? 3.6 : 4.5))}; call(G.S24_6061, undefined, t90103, uint32_t(3)); }) : Value((1.0 - num(({ const Value t90104[] = {t_47713, Value(3.8), Value(5.0)}; call(G.S24_6061, undefined, t90104, uint32_t(3)); }))))); Value x_47717 = ({ const Value t90105[] = {X_47705, Value(end2_47708), u_47716}; call(G.mix20_6058, undefined, t90105, uint32_t(3)); }); bool bolts2_47718 = (old3_47714 ? less(t_47713, Value(0.85), 0) : less(t_47713, Value(6.7), 1)); Value m3_47719 = (bolts2_47718 ? ({ const Value t90106[] = {t_47713, get(c2_47696, NM(425), SITE(58180)), Value(((num(X_47705) - 0.1) + 0.72)), Value(1.0), made(SHAPE(182), {TX(4241)})}; call(G.lies2_6068, undefined, t90106, uint32_t(5)); }) : made(SHAPE(1012), {get(c2_47696, NM(425), SITE(58181)), Value((mx_47709 - 0.02)), Value(1.0), t_47713, TX(4243)}));
if (bolts2_47718) {
(void)({ const Value t90107[] = {m3_47719, add(X_47705, Value(0.1)), Value(({ double t90109 = Jmin(num(add(y02_47706, Value(0.03))), 0.69); (t90109 + (0.03 * num(({ const Value t90108[] = {(old3_47714 ? t_47713 : Value(Jmin(num(t_47713), 7.9))), Value((old3_47714 ? 0.02 : 6.72))}; call(G.swing2_6049, undefined, t90108, uint32_t(2)); })))); }))}; call(G.reach7_6064, undefined, t90107, uint32_t(3)); });
} else {
(void)({ double t90110 = Jmin((num(x_47717) - 0.5), (mx_47709 + 0.62)); f6114(m3_47719, Value(t90110), Value(0.36), made(SHAPE(1013), {Value(1.0)})); });
}
double j_47720 = ((bolts2_47718 || (!old3_47714 && less(y_47715, Value((num(y02_47706) - 0.02)), 1))) ? 0.0 : 1.0);
return ({ Obj* t90111 = object(5); t90111->put(NM(1141), made(SHAPE(8), {up6_47704})); t90111->put(NM(2425), listed({m3_47719})); t90111->put(NM(433), (bolts2_47718 ? listed({({ const Value t90112[] = {add(X_47705, Value(0.62)), Value(1.0)}; call(G.board8_6065, undefined, t90112, uint32_t(2)); })}) : Value(array()))); { const Name k_ = nameOf((less(u_47716, Value(0.02), 1) ? TX(132) : TX(948))); t90111->put(k_, listed({Value(function(w6143, "", 1, {x_47717, y_47715, Value(old3_47714), i1_47700, i2_47701}, 2))})); } t90111->put(NM(2433), Value(j_47720)); Value{t90111}; });
}
Value w6142(const Call& c) { (void)c; const double T1_47711 = num(c.fn->held_()[0]); const Value y02_47706 = c.fn->held_()[1]; const double y12_47707 = num(c.fn->held_()[2]); const bool swap4_47702 = truthy(c.fn->held_()[3]); const Value X_47705 = c.fn->held_()[4]; const double end2_47708 = num(c.fn->held_()[5]); const Value c2_47696 = c.fn->held_()[6]; const double mx_47709 = num(c.fn->held_()[7]); const Value up6_47704 = c.fn->held_()[8]; const Value i1_47700 = c.fn->held_()[9]; const Value i2_47701 = c.fn->held_()[10]; return Value(f6142(c[0], T1_47711, y02_47706, y12_47707, swap4_47702, X_47705, end2_47708, c2_47696, mx_47709, up6_47704, i1_47700, i2_47701)); }
// at19 178521
Value f6164(Value id_47808, Value P15_47752) { 
return element(get(P15_47752, NM(81), SITE(58291)), id_47808);
}
// function 178525
Value w6166(const Call& c) { (void)c;     Value p2_47812 = c[0]; 
(void)({ const Value t90321 = p2_47812; ({ const Value t90322[] = {Value((-0.07)), Value((-0.08)), Value(1.19), Value(0.07), TX(4297)}; invoke(t90321, NM(61), SITE(58295), t90322, uint32_t(5)); }); });
(void)({ const Value t90323 = p2_47812; ({ const Value t90324[] = {Value((-0.05)), Value((-0.02)), Value(1.15), Value(1.58), TX(4298)}; invoke(t90323, NM(61), SITE(58296), t90324, uint32_t(5)); }); });
return undefined;
}
// function 178742
Value w6191(const Call& c) { (void)c;   const Value d_47865 = c.fn->held_()[0];  Value q2_47874 = c[0]; 
return Value((num(q2_47874) * (0.2 + (0.8 * num(d_47865)))));
}
// function 179525
Value w6258(const Call& c) { Globals& G = *now_; (void)c;     Value p3_48129 = c[0]; 
return ({ const Value t91230[] = {p3_48129}; call(G.silencer_2441, undefined, t91230, uint32_t(1)); });
}
// function 179594
Value w6266(const Call& c) { (void)c;   const Value dim15_48040 = c.fn->held_()[0]; const Value D11_48038 = c.fn->held_()[1]; const Value s2_48029 = c.fn->held_()[2];  Value p2_48149 = c[0]; 
(void)({ const Value t91358 = p2_48149; ({ const Value t91359[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t91358, NM(239), SITE(58809), t91359, uint32_t(3)); }); });
(void)({ const Value t91360 = p2_48149; ({ const Value t91361[] = {listed({listed({Value(0.06), Value(0.06)}), listed({Value(0.5), Value(0.06)}), listed({Value(0.55), Value(0.96)}), listed({Value(0.01), Value(0.96)})}), ({ const Value t91362[] = {TX(4475)}; call(dim15_48040, undefined, t91362, uint32_t(1)); })}; invoke(t91360, NM(124), SITE(58810), t91361, uint32_t(2)); }); });
(void)({ const Value t91363 = p2_48149; ({ const Value t91364[] = {listed({listed({Value((-0.02)), Value(0.96)}), listed({Value(0.58), Value(0.96)}), listed({Value(0.52), Value(1.06)}), listed({Value(0.08), Value(1.06)})}), ({ const Value t91365[] = {TX(4476)}; call(dim15_48040, undefined, t91365, uint32_t(1)); })}; invoke(t91363, NM(124), SITE(58811), t91364, uint32_t(2)); }); });
(void)({ const Value t91366 = p2_48149; ({ const Value t91367[] = {Value(0.1), Value(0.08), Value(0.08), TX(1913)}; invoke(t91366, NM(171), SITE(58812), t91367, uint32_t(4)); }); });
(void)({ const Value t91368 = p2_48149; ({ const Value t91369[] = {get(D11_48038, NM(1287), SITE(58813)), Value(0.28), Value(0.5), Value(0.2), ({ const Value t91370[] = {TX(4465)}; call(dim15_48040, undefined, t91370, uint32_t(1)); })}; invoke(t91368, NM(174), SITE(58814), t91369, uint32_t(5)); }); });
(void)({ const Value t91371 = p2_48149; ({ const Value t91372[] = {(truthy(get(s2_48029, NM(2451), SITE(58815))) ? TX(4477) : TX(4478)), Value(0.28), Value(0.38), Value(0.06), ({ const Value t91373[] = {TX(4465)}; call(dim15_48040, undefined, t91373, uint32_t(1)); })}; invoke(t91371, NM(174), SITE(58816), t91372, uint32_t(5)); }); });
return undefined;
}
// function 180346
Value w6326(const Call& c) { (void)c;     Value p3_48302 = c[0]; 
(void)({ const Value t91922 = p3_48302; ({ const Value t91923[] = {Value(0.2), Value(0.3), Value(0.4)}; invoke(t91922, NM(239), SITE(59118), t91923, uint32_t(3)); }); });
for (Walk t91924(listed({Value(0.03), Value(0.37)})); t91924.next();) { Value a2_48303 = t91924.now();
(void)({ const Value t91925 = p3_48302; ({ const Value t91926[] = {listed({listed({a2_48303, Value(0.0)}), listed({a2_48303, Value(2.28)})}), TX(4612), Value(0.03)}; invoke(t91925, NM(570), SITE(59119), t91926, uint32_t(3)); }); });
}
{ double n3_48304 = 0.0;
for (; (n3_48304 < 8.0); (n3_48304 = (n3_48304 + 1.0))) {
(void)({ const Value t91928 = p3_48302; ({ const Value t91929[] = {Value(0.04), Value((0.2 + (n3_48304 * 0.27))), Value(0.32), Value(0.025), TX(1900)}; invoke(t91928, NM(61), SITE(59120), t91929, uint32_t(5)); }); });
} }
(void)({ const Value t91930 = p3_48302; ({ const Value t91931[] = {Value(0.1), Value(1.02), Value(0.2), Value(0.09), TX(4568), Value(0.0)}; invoke(t91930, NM(61), SITE(59121), t91931, uint32_t(6)); }); });
(void)({ const Value t91932 = p3_48302; ({ const Value t91933[] = {TX(4613), Value(0.2), Value(1.045), Value(0.055), TX(4550)}; invoke(t91932, NM(174), SITE(59122), t91933, uint32_t(5)); }); });
return undefined;
}
// function 182150
Value w6558(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49054 = c.fn->held_()[0]; const Value n3_49055 = c.fn->held_()[1]; const Value ox_49076 = c.fn->held_()[2]; const Value hx7_49058 = c.fn->held_()[3]; const Value r4_49060 = c.fn->held_()[4]; const Value c2_49053 = c.fn->held_()[5];  Value p2_49091 = c[0]; 
return ({ const Value t93521[] = {p2_49091, get(G23_49054, NM(495), SITE(60127)), n3_49055, Value(((-(num(ox_49076) - num(hx7_49058))) / num(r4_49060))), get(c2_49053, NM(1227), SITE(60128))}; call(G.wheel4_2425, undefined, t93521, uint32_t(5)); });
}
// brakes 182172
Value f6564(Value c2_49107) { Globals& G = *now_; 
if (truthy(get(get(c2_49107, NM(703), SITE(60145)), NM(461), SITE(60146)))) {
return f6561(c2_49107);
}
const Value t93556 = c2_49107; needObject(t93556); Value G23_49108 = get(t93556, NM(703), SITE(60147)); Value n3_49109 = get(G23_49108, NM(150), SITE(60148)); Value w_49110 = get(G23_49108, NM(149), SITE(60149)); Value up6_49111 = ({ const Value t93557 = get(c2_49107, NM(145), SITE(60150)); !t93557.none() ? t93557 : Value((equal(get(c2_49107, NM(425), SITE(60151)), TX(3160)) ? 0.5 : 0.2)); }); Value hx7_49112 = get(w_49110, NM(7), SITE(60152)); Value hy2_49113 = add(up6_49111, get(w_49110, NM(61), SITE(60153))); double R6_49114 = (num(get(w_49110, NM(68), SITE(60154))) * 0.72); Value mx_49115 = add(add(hx7_49112, get(w_49110, NM(61), SITE(60155))), Value(0.24)); Value pose4_49116 = (equal(get(c2_49107, NM(425), SITE(60156)), TX(3160)) ? TX(117) : TX(4802)); double fl_49117 = ((num(hx7_49112) - num(get(w_49110, NM(61), SITE(60157)))) - 0.5);
return made(SHAPE(1005), {TX(4394), listed({Value((num(hx7_49112) - 0.1)), Value((0.9 + (num(up6_49111) * 0.3))), Value(2.0)}), Value(4.8), listed({Value(1.2), Value(3.6)}), listed({listed({Value(0.8), get(c2_49107, NM(425), SITE(60158)), TX(4394)})}), ({ Arr* t93558 = array(3); spread(t93558, ({ const Value t93559[] = {({ const Value t93560[] = {Value(0.02), Value(0.7)}; call(G.backs2_6050, undefined, t93560, uint32_t(2)); }), TX(4241)}; call(G.cue_6054, undefined, t93559, uint32_t(2)); })); t93558->push(listed({Value(1.93), TX(268)})); spread(t93558, (equal(get(c2_49107, NM(425), SITE(60159)), TX(3160)) ? listed({listed({Value(3.36), TX(2826)}), listed({Value(4.03), TX(4713)})}) : ({ const Value t93561[] = {({ const Value t93562[] = {Value(3.36), Value(4.4)}; call(G.backs2_6050, undefined, t93562, uint32_t(2)); }), TX(4241)}; call(G.cue_6054, undefined, t93561, uint32_t(2)); }))); Value{t93558}; }), Value(function(w6565, "at", 1, {hx7_49112, Value(fl_49117), hy2_49113, Value(R6_49114), c2_49107, mx_49115, pose4_49116, up6_49111, n3_49109, w_49110, G23_49108}, 0))});
}
Value w6564(const Call& c) { (void)c;  return Value(f6564(c[0])); }
// function 182329
Value w6610(const Call& c) { (void)c;   const Value t_49261 = c.fn->held_()[0];  Value q2_49268 = c[0]; 
return Value((less(t_49261, q2_49268, 0) ? 0.0 : std::exp(((-(num(t_49261) - num(q2_49268))) * 14.0))));
}
// function 185465
Value w6767(const Call& c) { (void)c;   const Value f3_49909 = c.fn->held_()[0];  Value c3_49912 = c[0]; 
return Value(({ Value t94951 = get(c3_49912, NM(495), SITE(61128)); equal(t94951, get(get(f3_49909, NM(550), SITE(61129)), NM(495), SITE(61130))); }));
}
// function 192232
Value w6808(const Call& c) { (void)c;   const Value i_50114 = c.fn->held_()[0];  Value o_50115 = c[0]; 
return Value(equal(get(o_50115, NM(495), SITE(61483)), i_50114));
}
// core 25
Value w6944(const Call& c) { Globals& G = *now_; (void)c;      
return G.core_229;
}
// layer 408
Value w6985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value paint4_50623 = c[0]; 
if (truthy(({ const bool t98275 = !truthy(get(self, NM(158), SITE(64598))); t98275 ? Value(t98275) : get(self, NM(2579), SITE(64599)); }))) {
{
Value b_50624 = ({ const Value t98277 = self; Value t98276 = get(t98277, NM(158), SITE(64600)); if (!truthy(t98276)) { t98276 = ({ const Value t98278 = global(NM(5), SITE(64602)); ({ const Value t98279[] = {TX(19)}; invoke(t98278, NM(41), SITE(64603), t98279, uint32_t(1)); }); }); set(t98277, NM(158), t98276, SITE(64601)); } t98276; });
(void)({ const Value t98280 = get(get(self, NM(605), SITE(64604)), NM(29), SITE(64605)); set(b_50624, NM(29), t98280, SITE(64606)); t98280; });
(void)({ const Value t98281 = get(get(self, NM(605), SITE(64607)), NM(42), SITE(64608)); set(b_50624, NM(42), t98281, SITE(64609)); t98281; });
Value x_50625 = ({ const Value t98282 = b_50624; ({ const Value t98283[] = {TX(20), get(self, NM(1015), SITE(64610))}; invoke(t98282, NM(43), SITE(64611), t98283, uint32_t(2)); }); });
(void)({ const Value t98284 = x_50625; invoke(t98284, NM(35), SITE(64612), nullptr, uint32_t(0)); });
(void)({ const Value t98285 = x_50625; ({ const Value t98286[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t98285, NM(118), SITE(64613), t98286, uint32_t(6)); }); });
(void)({ const Value t98287 = x_50625; ({ const Value t98288[] = {Value(0.0), Value(0.0), get(b_50624, NM(29), SITE(64614)), get(b_50624, NM(42), SITE(64615))}; invoke(t98287, NM(1928), SITE(64616), t98288, uint32_t(4)); }); });
(void)({ const Value t98289 = x_50625; ({ const Value t98290[] = {get(self, NM(550), SITE(64617)), Value(0.0), Value(0.0), get(self, NM(550), SITE(64618)), Value(0.0), Value(0.0)}; invoke(t98289, NM(118), SITE(64619), t98290, uint32_t(6)); }); });
(void)({ const Value t98291[] = {x_50625}; call(paint4_50623, undefined, t98291, uint32_t(1)); });
(void)({ const Value t98292 = x_50625; invoke(t98292, NM(40), SITE(64620), nullptr, uint32_t(0)); });
(void)({ const bool t98293 = false; set(self, NM(2579), Value(t98293), SITE(64621)); t98293; });
}
}
(void)({ const Value t98294 = get(self, NM(7), SITE(64622)); invoke(t98294, NM(35), SITE(64623), nullptr, uint32_t(0)); });
(void)({ const Value t98295 = get(self, NM(7), SITE(64624)); ({ const Value t98296[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t98295, NM(118), SITE(64625), t98296, uint32_t(6)); }); });
(void)({ const Value t98297 = get(self, NM(7), SITE(64626)); ({ const Value t98298[] = {get(self, NM(158), SITE(64627)), Value(0.0), Value(0.0)}; invoke(t98297, NM(47), SITE(64628), t98298, uint32_t(3)); }); });
(void)({ const Value t98299 = get(self, NM(7), SITE(64629)); invoke(t98299, NM(40), SITE(64630), nullptr, uint32_t(0)); });
return undefined;
}
// function 1598
Value w7174(const Call& c) { (void)c;   const Value p_51470 = c.fn->held_()[0];  Value f3_51475 = c[0]; Value i_51476 = c[1]; 
return ({ const Value t99945 = p_51470; ({ const Value t99946[] = {Value(((num(i_51476) - 1.0) * 60.0)), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), f3_51475, TX(5537)}; invoke(t99945, NM(2752), SITE(66064), t99946, uint32_t(7)); }); });
}
// live 1774
Value w7190(const Call& c) { (void)c;   const Value press3_51349 = c.fn->held_()[0]; const Value oilP2_51345 = c.fn->held_()[1]; const Value water5_51347 = c.fn->held_()[2]; const Value fuel2_51348 = c.fn->held_()[3]; const Value clamp65_51344 = c.fn->held_()[4]; const Value TALL10_51357 = c.fn->held_()[5]; const Value num22_51351 = c.fn->held_()[6]; const Value clk2_51342 = c.fn->held_()[7]; const Value TOP17_51364 = c.fn->held_()[8]; const Value bodyOf3_51354 = c.fn->held_()[9]; const Value U2_51353 = c.fn->held_()[10];  Value p_51547 = c[0]; Value S44_51548 = c[1]; Value D11_51549 = c[2]; Value v_51550 = c[3]; 
Value t_51551 = get(v_51550, NM(174), SITE(66220));
(void)({ const Value t100215 = listed({({ const Value t100211[] = {t_51551, D11_51549}; call(press3_51349, undefined, t100211, uint32_t(2)); }), ({ const Value t100212[] = {t_51551}; call(oilP2_51345, undefined, t100212, uint32_t(1)); }), ({ const Value t100213[] = {t_51551}; call(water5_51347, undefined, t100213, uint32_t(1)); }), ({ const Value t100214[] = {t_51551, D11_51549}; call(fuel2_51348, undefined, t100214, uint32_t(2)); })}); ({ const Value t100216[] = {Value(function(w7191, "", 2, {clamp65_51344, p_51547}, 2))}; invoke(t100215, NM(21), SITE(66221), t100216, uint32_t(1)); }); });
(void)({ const Value t100217 = p_51547; ({ const Value t100218[] = {get(v_51550, NM(38), SITE(66222)), Value((-68.0)), Value(36.0), Value(15.0), ({ const Value t100219 = v_51550; ({ const Value t100220[] = {TX(4832), TX(5633)}; invoke(t100219, NM(190), SITE(66223), t100220, uint32_t(2)); }); }), ({ Obj* t100221 = object(2); copyInto(t100221, TALL10_51357); t100221->put(NM(1961), Value(20.0)); Value{t100221}; })}; invoke(t100217, NM(2746), SITE(66224), t100218, uint32_t(6)); }); });
(void)({ const Value t100222[] = {p_51547, get(v_51550, NM(1114), SITE(66225)), Value(68.0), Value(37.0), Value(18.0), TX(4832), Value(40.0)}; call(num22_51351, undefined, t100222, uint32_t(7)); });
for (Walk t100223(listed({listed({Value(68.0), ({ const Value t100225[] = {Value(((-130.0) + (260.0 * num(f7163(v_51550, f7159(D11_51549, TOP17_51364, bodyOf3_51354), clamp65_51344, U2_51353)))))}; call(clk2_51342, undefined, t100225, uint32_t(1)); })}), listed({Value((-68.0)), ({ const Value t100226 = p_51547; ({ const Value t100227[] = {S44_51548, get(v_51550, NM(0), SITE(66226))}; invoke(t100226, NM(1506), SITE(66227), t100227, uint32_t(2)); }); })})})); t100223.next();) { const Value t100224 = listOf(t100223.now()); Value x_51555 = element(t100224, 0.0); Value w_51556 = element(t100224, 1.0);
{
(void)({ const Value t100228 = p_51547; ({ const Value t100229[] = {x_51555, Value((-12.0)), w_51556, TX(5565), Value(56.0), Value(4.0), TX(5634), Value(0.0)}; invoke(t100228, NM(1516), SITE(66228), t100229, uint32_t(8)); }); });
(void)({ const Value t100230 = p_51547; ({ const Value t100231[] = {x_51555, Value((-12.0)), Value(10.0), TX(408)}; invoke(t100230, NM(349), SITE(66229), t100231, uint32_t(4)); }); });
(void)({ const Value t100232 = p_51547; ({ const Value t100233[] = {x_51555, Value((-12.0)), Value(10.0), Value(1.0), TX(1882)}; invoke(t100232, NM(48), SITE(66230), t100233, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3501
Value w7331(const Call& c) { (void)c; Value self = c.self;  const Value volt2_51350 = c.fn->held_()[0]; const Value water5_51347 = c.fn->held_()[1]; const Value oilP2_51345 = c.fn->held_()[2]; const Value fuel2_51348 = c.fn->held_()[3]; const Value clk2_51342 = c.fn->held_()[4]; const Value clamp65_51344 = c.fn->held_()[5]; const Value SOFT11_51360 = c.fn->held_()[6]; const Value TOP17_51364 = c.fn->held_()[7]; const Value bodyOf3_51354 = c.fn->held_()[8]; const Value U2_51353 = c.fn->held_()[9];  Value p_52570 = c[0]; Value S44_52571 = c[1]; Value D11_52572 = c[2]; Value v_52573 = c[3]; 
Value t_52574 = get(v_52573, NM(174), SITE(67719)); Value N8_52575 = TX(5480); Value hub2_52576 = TX(5807); Value x_52577 = get(p_52570, NM(7), SITE(67720));
(void)({ const Value t102809 = listed({({ const Value t102805[] = {t_52574}; call(volt2_51350, undefined, t102805, uint32_t(1)); }), ({ const Value t102806[] = {t_52574}; call(water5_51347, undefined, t102806, uint32_t(1)); }), ({ const Value t102807[] = {t_52574}; call(oilP2_51345, undefined, t102807, uint32_t(1)); }), ({ const Value t102808[] = {t_52574, D11_52572}; call(fuel2_51348, undefined, t102808, uint32_t(2)); })}); ({ const Value t102810[] = {Value(function(w7332, "", 2, {clk2_51342, clamp65_51344, p_52570, N8_52575, self}, 2))}; invoke(t102809, NM(21), SITE(67721), t102810, uint32_t(1)); }); });
(void)({ const Value t102816 = listed({listed({TX(5556), ({ const Value t102811 = get(v_52573, NM(220), SITE(67722)); !truthy(t102811) ? t102811 : Value(!!truthy(get(t_52574, NM(2711), SITE(67723)))); })}), listed({TX(5832), ({ const Value t102812 = get(v_52573, NM(220), SITE(67724)); !truthy(t102812) ? t102812 : Value(!truthy(get(t_52574, NM(2542), SITE(67725)))); })}), listed({TX(5832), ({ const Value t102815 = ({ const Value t102813 = get(v_52573, NM(220), SITE(67726)); !truthy(t102813) ? t102813 : get(t_52574, NM(2542), SITE(67727)); }); !truthy(t102815) ? t102815 : Value(less(({ const Value t102814 = get(t_52574, NM(2710), SITE(67728)); truthy(t102814) ? t102814 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5832), Value(!!truthy(get(t_52574, NM(1516), SITE(67729))))})}); ({ const Value t102817[] = {Value(function(w7333, "", 2, {p_52570}, 2))}; invoke(t102816, NM(21), SITE(67730), t102817, uint32_t(1)); }); });
(void)f7158(p_52570, get(v_52573, NM(1114), SITE(67731)), Value(67.0), Value((-11.0)), 9.6, 3.0, undefined, undefined, SOFT11_51360);
(void)({ Value t102820 = get(v_52573, NM(38), SITE(67732)); f7158(p_52570, t102820, Value(67.0), Value(48.0), 12.0, 1.0, ({ const Value t102818 = v_52573; ({ const Value t102819[] = {TX(5514), TX(5944)}; invoke(t102818, NM(190), SITE(67733), t102819, uint32_t(2)); }); }), undefined, SOFT11_51360); });
for (Walk t102821(listed({listed({Value(67.0), ({ const Value t102823[] = {Value(((-118.0) + (236.0 * num(f7163(v_52573, f7159(D11_52572, TOP17_51364, bodyOf3_51354), clamp65_51344, U2_51353)))))}; call(clk2_51342, undefined, t102823, uint32_t(1)); })}), listed({Value((-67.0)), ({ const Value t102824 = p_52570; ({ const Value t102825[] = {S44_52571, get(v_52573, NM(0), SITE(67734))}; invoke(t102824, NM(1506), SITE(67735), t102825, uint32_t(2)); }); })})})); t102821.next();) { const Value t102822 = listOf(t102821.now()); Value X_52589 = element(t102822, 0.0); Value w_52590 = element(t102822, 1.0);
{
(void)({ const Value t102826 = p_52570; ({ const Value t102827[] = {X_52589, Value(6.0), w_52590, TX(5536), Value(55.0), Value(4.4), N8_52575, Value(0.0)}; invoke(t102826, NM(1516), SITE(67736), t102827, uint32_t(8)); }); });
(void)({ const Value t102828 = p_52570; ({ const Value t102829[] = {X_52589, Value(6.0), add(w_52590, Value(M_PI)), TX(1389), Value(17.0), Value(3.6), TX(5684), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102828, NM(1516), SITE(67737), t102829, uint32_t(9)); }); });
(void)({ const Value t102830 = p_52570; ({ const Value t102831[] = {X_52589, Value(6.0), Value(10.5), hub2_52576}; invoke(t102830, NM(349), SITE(67738), t102831, uint32_t(4)); }); });
(void)({ const Value t102832 = p_52570; ({ const Value t102833[] = {X_52589, Value(6.0), Value(10.5), Value(0.8), TX(5515)}; invoke(t102832, NM(48), SITE(67739), t102833, uint32_t(5)); }); });
}
}
return undefined;
}
// mix 4320
Value w7357(const Call& c) { (void)c;     Value a2_52703 = c[0]; Value b_52704 = c[1]; Value f3_52705 = c[2]; 
return add(a2_52703, Value(((num(b_52704) - num(a2_52703)) * num(f3_52705))));
}
// oilT 5005
Value w7443(const Call& c) { (void)c;     Value t_53233 = c[0]; 
return Value(((num(({ const Value t104045 = get(t_53233, NM(2543), SITE(68532)); !t104045.none() ? t104045 : Value(20.0); })) - 20.0) / 130.0));
}
// health 7321
Value w7654(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54299 = c[0]; Value px3_54300 = c[1]; Value top3_54301 = c[2]; Value name_54302 = c[3]; Value v_54303 = c[4]; Value right2_54304 = c[5]; 
Value c2_54305 = (less(v_54303, Value(60.0), 1) ? get(G.C_30, NM(211), SITE(71023)) : (less(v_54303, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(71024)) : get(G.C_30, NM(24), SITE(71025)))); double w_54306 = 44.0; Value l_54307 = (truthy(right2_54304) ? Value((num(px3_54300) - w_54306)) : px3_54300);
(void)({ const Value t107455 = ({ const Value t107454[] = {Value(10.5)}; call(G.F_31, undefined, t107454, uint32_t(1)); }); set(x_54299, NM(26), t107455, SITE(71026)); t107455; });
(void)({ const Value t107456 = get(G.C_30, NM(215), SITE(71027)); set(x_54299, NM(27), t107456, SITE(71028)); t107456; });
(void)({ const Value t107457 = TX(13); set(x_54299, NM(31), t107457, SITE(71029)); t107457; });
(void)({ const Value t107458 = TX(2629); set(x_54299, NM(1897), t107458, SITE(71030)); t107458; });
(void)({ const Value t107459 = x_54299; invoke(t107459, NM(35), SITE(71031), nullptr, uint32_t(0)); });
(void)({ const Value t107460 = TX(5440); set(x_54299, NM(37), t107460, SITE(71032)); t107460; });
(void)({ const double t107461 = (4.0 * num(get(get(self, NM(103), SITE(71033)), NM(550), SITE(71034)))); set(x_54299, NM(25), Value(t107461), SITE(71035)); t107461; });
(void)({ const Value t107462 = TX(6694); set(x_54299, NM(289), t107462, SITE(71036)); t107462; });
(void)({ const double t107463 = 2.4; set(x_54299, NM(290), Value(t107463), SITE(71037)); t107463; });
(void)({ const Value t107464 = TX(225); set(x_54299, NM(303), t107464, SITE(71038)); t107464; });
(void)({ const Value t107465 = x_54299; ({ const Value t107466[] = {name_54302, l_54307, add(top3_54301, Value(9.5))}; invoke(t107465, NM(1896), SITE(71039), t107466, uint32_t(3)); }); });
(void)({ const Value t107467 = get(G.C_30, NM(211), SITE(71040)); set(x_54299, NM(27), t107467, SITE(71041)); t107467; });
(void)({ const Value t107468 = x_54299; ({ const Value t107469[] = {name_54302, l_54307, add(top3_54301, Value(9.5))}; invoke(t107468, NM(33), SITE(71042), t107469, uint32_t(3)); }); });
(void)({ Value t107471 = add(l_54307, Value(w_54306)); Value t107472 = add(top3_54301, Value(9.5)); f4(x_54299, Value(std::ceil(num(v_54303))), t107471, t107472, ({ const Value t107470[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t107470, uint32_t(2)); }), c2_54305, undefined); });
(void)({ const Value t107473 = get(G.C_30, NM(1626), SITE(71043)); set(x_54299, NM(27), t107473, SITE(71044)); t107473; });
(void)({ const Value t107474 = x_54299; ({ const Value t107475[] = {l_54307, add(top3_54301, Value(12.5)), Value(w_54306), Value(2.5)}; invoke(t107474, NM(46), SITE(71045), t107475, uint32_t(4)); }); });
(void)({ const Value t107476 = c2_54305; set(x_54299, NM(27), t107476, SITE(71046)); t107476; });
(void)({ const Value t107477 = x_54299; ({ const Value t107478[] = {l_54307, add(top3_54301, Value(12.5)), Value((w_54306 * num(({ const Value t107479[] = {Value((num(v_54303) / 100.0))}; call(G.clamp2_136, undefined, t107479, uint32_t(1)); })))), Value(2.5)}; invoke(t107477, NM(46), SITE(71047), t107478, uint32_t(4)); }); });
(void)({ const Value t107480 = x_54299; invoke(t107480, NM(40), SITE(71048), nullptr, uint32_t(0)); });
return undefined;
}
// wedge 7560
Value w7693(const Call& c) { (void)c;     Value p_54472 = c[0]; Value x_54473 = c[1]; Value y_54474 = c[2]; Value r0_54475 = c[3]; Value r12_54476 = c[4]; Value a2_54477 = c[5]; Value b_54478 = c[6]; Value c2_54479 = c[7]; 
Value q2_54480 = get(p_54472, NM(7), SITE(71299));
(void)({ const Value t107737 = c2_54479; set(q2_54480, NM(27), t107737, SITE(71300)); t107737; });
(void)({ const Value t107738 = q2_54480; invoke(t107738, NM(119), SITE(71301), nullptr, uint32_t(0)); });
(void)({ const Value t107739 = q2_54480; ({ const Value t107740[] = {x_54473, y_54474, r12_54476, a2_54477, b_54478}; invoke(t107739, NM(275), SITE(71302), t107740, uint32_t(5)); }); });
(void)({ const Value t107741 = q2_54480; ({ const Value t107742[] = {x_54473, y_54474, r0_54475, b_54478, a2_54477, Value(true)}; invoke(t107741, NM(275), SITE(71303), t107742, uint32_t(6)); }); });
(void)({ const Value t107743 = q2_54480; invoke(t107743, NM(277), SITE(71304), nullptr, uint32_t(0)); });
(void)({ const Value t107744 = q2_54480; invoke(t107744, NM(204), SITE(71305), nullptr, uint32_t(0)); });
return undefined;
}
// reel 8565
Value w7799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_55007 = c[0]; Value c2_55008 = c[1]; 
Value q2_55009 = get(c2_55008, NM(2798), SITE(72463)); Value s2_55010 = ({ const Value t108963 = Value(toStr(Value(Jmod(std::floor((({ Value t108962 = get(self, NM(474), SITE(72464)); (num(t108962) * num(get(G.U_21, NM(152), SITE(72465)))); }) * 10.0)), 10000.0)))); ({ const Value t108964[] = {Value(4.0), TX(10)}; invoke(t108963, NM(1198), SITE(72466), t108964, uint32_t(2)); }); }); double w_55011 = (num(get(q2_55009, NM(140), SITE(72467))) * 0.92); double X_55012 = (num(get(c2_55008, NM(7), SITE(72468))) - (w_55011 * 2.0));
(void)({ const Value t108965 = p_55007; ({ const Value t108966[] = {Value((X_55012 - (w_55011 * 0.12))), Value(({ Value t108967 = get(q2_55009, NM(8), SITE(72469)); (num(t108967) - (num(get(q2_55009, NM(140), SITE(72470))) * 0.72)); })), Value((w_55011 * 4.24)), Value((num(get(q2_55009, NM(140), SITE(72471))) * 1.44)), element(get(q2_55009, NM(178), SITE(72472)), 0.0)}; invoke(t108965, NM(120), SITE(72473), t108966, uint32_t(5)); }); });
(void)({ const Value t108968 = p_55007; ({ const Value t108969[] = {Value((X_55012 + (w_55011 * 3.0))), Value(({ Value t108970 = get(q2_55009, NM(8), SITE(72474)); (num(t108970) - (num(get(q2_55009, NM(140), SITE(72475))) * 0.72)); })), Value((w_55011 * 1.1)), Value((num(get(q2_55009, NM(140), SITE(72476))) * 1.44)), element(get(q2_55009, NM(178), SITE(72477)), 2.0)}; invoke(t108968, NM(120), SITE(72478), t108969, uint32_t(5)); }); });
{ double i_55013 = 0.0;
for (; (i_55013 < 4.0); (i_55013 = (i_55013 + 1.0))) {
(void)({ const Value t108972 = p_55007; ({ const Value t108973[] = {element(s2_55010, i_55013), Value((X_55012 + (w_55011 * (i_55013 + 0.5)))), get(q2_55009, NM(8), SITE(72479)), get(q2_55009, NM(140), SITE(72480)), element(get(q2_55009, NM(178), SITE(72481)), 1.0), G.DIN2_199}; invoke(t108972, NM(2680), SITE(72482), t108973, uint32_t(6)); }); });
} }
return undefined;
}
// function 8786
Value w7836(const Call& c) { (void)c;     Value a2_55084 = c[0]; Value b_55085 = c[1]; 
return add(a2_55084, b_55085);
}
// constructor 8920
Value w7857(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109438 = self; invoke(t109438, NM(442), SITE(72938), nullptr, uint32_t(0)); });
(void)({ const Value t109439 = TX(2); set(self, NM(2867), t109439, SITE(72939)); t109439; });
(void)({ const double t109440 = 0.0; set(self, NM(12), Value(t109440), SITE(72940)); t109440; });
return self;
}
// draw 8982
Value w7869(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55168 = c[0]; Value b_55169 = c[1]; Value L5_55170 = c[2]; Value soil_55171 = c[3]; Value hor_55172 = c[4]; Value t109518 = c[5]; if (t109518.undef()) t109518 = TX(2); Value name_55173 = t109518; Value t109519 = c[6]; if (t109519.undef()) t109519 = Value(1.0); Value seed2_55174 = t109519; Value t109520 = c[7]; if (t109520.undef()) t109520 = ({ Value t109521 = get(b_55169, NM(8), SITE(73003)); add(t109521, Value((num(get(b_55169, NM(140), SITE(73004))) * 0.5))); }); Value mid6_55175 = t109520; 
if (less(get(self, NM(152), SITE(73005)), Value(0.0), 2)) {
return undefined;
}
double a2_55176 = ({ double t109523 = ({ Value t109522 = get(self, NM(152), SITE(73006)); (num(t109522) * num(get(self, NM(152), SITE(73007)))); }); (t109523 * (3.0 - (2.0 * num(get(self, NM(152), SITE(73008)))))); }); Value top3_55177 = ({ const Value t109524[] = {({ const Value t109528 = ({ Value t109526; t109526 = ({ const Value t109527 = L5_55170; if (t109527.none()) goto L109525; get(t109527, NM(13), SITE(73009)); }); L109525: t109526; }); truthy(t109528) ? t109528 : listed({Value(16.0), Value(19.0), Value(23.0)}); }), G.NIGHT_262, Value(0.12)}; call(G.mixc_260, undefined, t109524, uint32_t(3)); }); Value low9_55178 = ({ const Value t109529[] = {({ const Value t109533 = ({ Value t109531; t109531 = ({ const Value t109532 = L5_55170; if (t109532.none()) goto L109530; get(t109532, NM(579), SITE(73010)); }); L109530: t109531; }); truthy(t109533) ? t109533 : listed({Value(27.0), Value(31.0), Value(36.0)}); }), G.NIGHT_262, Value(0.12)}; call(G.mixc_260, undefined, t109529, uint32_t(3)); }); Value g_55179 = ({ const Value t109534[] = {({ const Value t109535 = soil_55171; truthy(t109535) ? t109535 : listed({Value(22.0), Value(25.0), Value(24.0)}); }), G.NIGHT_262, Value(0.12)}; call(G.mixc_260, undefined, t109534, uint32_t(3)); }); Value y_55180 = ({ Value t109536 = get(b_55169, NM(8), SITE(73011)); add(t109536, Value((num(get(b_55169, NM(140), SITE(73012))) * num(hor_55172)))); });
Value all6_55182 = ({ Value t109538 = get(b_55169, NM(140), SITE(73013)); add(t109538, ({ const Value t109537 = get(b_55169, NM(394), SITE(73014)); truthy(t109537) ? t109537 : Value(0.0); })); });
(void)({ const Value t109539 = x_55168; invoke(t109539, NM(35), SITE(73015), nullptr, uint32_t(0)); });
(void)({ const Value t109540 = x_55168; invoke(t109540, NM(119), SITE(73016), nullptr, uint32_t(0)); });
(void)({ const Value t109541 = x_55168; ({ const Value t109542[] = {get(b_55169, NM(7), SITE(73017)), get(b_55169, NM(8), SITE(73018)), get(b_55169, NM(4), SITE(73019)), all6_55182}; invoke(t109541, NM(120), SITE(73020), t109542, uint32_t(4)); }); });
(void)({ const Value t109543 = x_55168; invoke(t109543, NM(121), SITE(73021), nullptr, uint32_t(0)); });
Value q2_55183 = ({ const Value t109544 = x_55168; ({ const Value t109545[] = {Value(0.0), get(b_55169, NM(8), SITE(73022)), Value(0.0), ({ Value t109546 = get(b_55169, NM(8), SITE(73023)); add(t109546, get(b_55169, NM(140), SITE(73024))); })}; invoke(t109544, NM(301), SITE(73025), t109545, uint32_t(4)); }); }); double h4_55184 = Jmin(0.96, Jmax(0.06, num(hor_55172)));
for (Walk t109547(listed({listed({Value(0.0), top3_55177}), listed({Value((h4_55184 * 0.62)), ({ const Value t109549[] = {top3_55177, low9_55178, Value(0.55)}; call(G.mixc_260, undefined, t109549, uint32_t(3)); })}), listed({Value((h4_55184 * 0.9)), low9_55178}), listed({Value(Jmin(1.0, (h4_55184 + 0.07))), ({ const Value t109550[] = {low9_55178, g_55179, Value(0.62)}; call(G.mixc_260, undefined, t109550, uint32_t(3)); })}), listed({Value(Jmin(1.0, (h4_55184 + 0.2))), g_55179}), listed({Value(1.0), ({ const Value t109551[] = {g_55179, G.NIGHT_262, Value(0.38)}; call(G.mixc_260, undefined, t109551, uint32_t(3)); })})})); t109547.next();) { const Value t109548 = listOf(t109547.now()); Value p_55189 = element(t109548, 0.0); Value c2_55190 = element(t109548, 1.0);
(void)({ const Value t109552 = q2_55183; ({ const Value t109553[] = {Value(Jmin(1.0, num(p_55189))), ({ const Value t109554[] = {c2_55190, Value(a2_55176)}; call(G.rgb2_261, undefined, t109554, uint32_t(2)); })}; invoke(t109552, NM(45), SITE(73026), t109553, uint32_t(2)); }); });
}
(void)({ const Value t109555 = q2_55183; set(x_55168, NM(27), t109555, SITE(73027)); t109555; });
(void)({ const Value t109556 = x_55168; ({ const Value t109557[] = {get(b_55169, NM(7), SITE(73028)), get(b_55169, NM(8), SITE(73029)), get(b_55169, NM(4), SITE(73030)), all6_55182}; invoke(t109556, NM(46), SITE(73031), t109557, uint32_t(4)); }); });
double R6_55185 = Jmin(num(get(b_55169, NM(4), SITE(73032))), 520.0);
{ double n3_55198 = 0.0;
for (; (n3_55198 < 4.0); (n3_55198 = (n3_55198 + 1.0))) {
(void)({ Value t109564 = ({ Value t109561 = get(b_55169, NM(7), SITE(73033)); add(t109561, Value((({ Value t109560 = get(b_55169, NM(4), SITE(73034)); (num(t109560) * ({ double t109559 = n3_55198; (t109559 + f7870(n3_55198, seed2_55174)); })); }) / 4.0))); }); double t109565 = (num(y_55180) - ({ double t109562 = (num(get(b_55169, NM(140), SITE(73035))) * h4_55184); (t109562 * (0.25 + (0.5 * f7870((n3_55198 + 9.0), seed2_55174)))); })); double t109566 = (R6_55185 * (0.24 + (0.2 * f7870((n3_55198 + 5.0), seed2_55174)))); f7871(t109564, Value(t109565), t109566, (R6_55185 * 0.06), ({ const Value t109563[] = {low9_55178, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.25)}; call(G.mixc_260, undefined, t109563, uint32_t(3)); }), 0.22, x_55168, a2_55176); });
} }
{ double n3_55199 = 0.0;
for (; (n3_55199 < 7.0); (n3_55199 = (n3_55199 + 1.0))) {
(void)({ Value t109572 = ({ Value t109570 = get(b_55169, NM(7), SITE(73036)); add(t109570, Value((({ Value t109569 = get(b_55169, NM(4), SITE(73037)); (num(t109569) * ({ double t109568 = n3_55199; (t109568 + f7870((n3_55199 + 20.0), seed2_55174)); })); }) / 7.0))); }); Value t109573 = add(y_55180, Value(((R6_55185 * 0.008) * n3_55199))); double t109574 = (R6_55185 * (0.13 + (0.15 * f7870((n3_55199 + 30.0), seed2_55174)))); double t109575 = (R6_55185 * (0.035 + (0.05 * f7870((n3_55199 + 40.0), seed2_55174)))); f7871(t109572, t109573, t109574, t109575, ({ const Value t109571[] = {g_55179, (truthy(double(i32(n3_55199) & i32(1.0))) ? G.NIGHT_262 : low9_55178), Value((0.28 + (0.25 * f7870((n3_55199 + 50.0), seed2_55174))))}; call(G.mixc_260, undefined, t109571, uint32_t(3)); }), 0.7, x_55168, a2_55176); });
} }
{ double n3_55200 = 0.0;
for (; (n3_55200 < 5.0); (n3_55200 = (n3_55200 + 1.0))) {
(void)({ Value t109582 = ({ Value t109578 = get(b_55169, NM(7), SITE(73038)); add(t109578, Value(({ Value t109577 = get(b_55169, NM(4), SITE(73039)); (num(t109577) * f7870((n3_55200 + 60.0), seed2_55174)); }))); }); Value t109583 = add(y_55180, Value(({ double t109580 = (num(({ Value t109579 = get(b_55169, NM(8), SITE(73040)); add(t109579, get(b_55169, NM(140), SITE(73041))); })) - num(y_55180)); (t109580 * (0.3 + (0.6 * f7870((n3_55200 + 70.0), seed2_55174)))); }))); double t109584 = (R6_55185 * (0.22 + (0.2 * f7870((n3_55200 + 80.0), seed2_55174)))); double t109585 = (R6_55185 * (0.05 + (0.05 * f7870((n3_55200 + 90.0), seed2_55174)))); f7871(t109582, t109583, t109584, t109585, ({ const Value t109581[] = {g_55179, (truthy(double(i32(n3_55200) & i32(1.0))) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.NIGHT_262), Value(0.16)}; call(G.mixc_260, undefined, t109581, uint32_t(3)); }), 0.5, x_55168, a2_55176); });
} }
if (truthy(name_55173)) {
{
(void)({ const double t109586 = a2_55176; set(x_55168, NM(30), Value(t109586), SITE(73042)); t109586; });
(void)({ const Value t109587 = TX(11); set(x_55168, NM(31), t109587, SITE(73043)); t109587; });
(void)({ const Value t109588 = TX(2629); set(x_55168, NM(1897), t109588, SITE(73044)); t109588; });
(void)({ const Value t109590 = ({ const Value t109589[] = {Value(22.0), Value(600.0)}; call(G.F_31, undefined, t109589, uint32_t(2)); }); set(x_55168, NM(26), t109590, SITE(73045)); t109590; });
(void)({ const Value t109591 = TX(6825); set(x_55168, NM(37), t109591, SITE(73046)); t109591; });
(void)({ const double t109592 = 8.0; set(x_55168, NM(25), Value(t109592), SITE(73047)); t109592; });
(void)({ const Value t109593 = TX(4408); set(x_55168, NM(27), t109593, SITE(73048)); t109593; });
(void)({ const Value t109594 = x_55168; ({ const Value t109595[] = {name_55173, ({ Value t109596 = get(b_55169, NM(7), SITE(73049)); add(t109596, Value((num(get(b_55169, NM(4), SITE(73050))) / 2.0))); }), Value((num(mid6_55175) - 12.0))}; invoke(t109594, NM(33), SITE(73051), t109595, uint32_t(3)); }); });
}
}
(void)({ const Value t109597 = x_55168; invoke(t109597, NM(40), SITE(73052), nullptr, uint32_t(0)); });
return undefined;
}
// workOf 9391
Value w7889(const Call& c) { Globals& G = *now_; (void)c;     Value name_55275 = c[0]; Value sh4_55276 = c[1]; 
Value w_55277 = ({ const Value t109709 = G.store_280; ({ const Value t109710[] = {sh4_55276}; invoke(t109709, NM(75), SITE(73079), t109710, uint32_t(1)); }); });
if (({ Value t109711 = w_55277; equal(t109711, ({ 0.0; undefined; })); })) {
{
double s2_55278 = 0.0;
Value l_55279 = (truthy(get(sh4_55276, NM(51), SITE(73082))) ? ({ const Value t109712 = get(sh4_55276, NM(51), SITE(73080)); ({ const Value t109713[] = {Value((-1.0))}; invoke(t109712, NM(81), SITE(73081), t109713, uint32_t(1)); }); }) : sh4_55276);
for (Walk t109714(l_55279); t109714.next();) { Value p_55280 = t109714.now();
(void)(s2_55278 = Jmod(({ double t109716 = ({ double t109715 = (s2_55278 * 31.0); (t109715 + std::fabs(double(i32((num(element(p_55280, 0.0)) * 997.0)) | i32(0.0)))); }); (t109716 + double(i32((num(element(p_55280, 1.0)) * 499.0)) | i32(0.0))); }), 99991.0));
}
(void)({ const Value t109717 = G.store_280; ({ const Value t109718[] = {sh4_55276, (w_55277 = ({ Value t109721 = ({ const Value t109719 = name_55275; ({ const Value t109720[] = {regex(TX(6826), ""), TX(2)}; invoke(t109719, NM(1659), SITE(73083), t109720, uint32_t(2)); }); }); f14(t109721, sh4_55276, s2_55278); }))}; invoke(t109717, NM(76), SITE(73084), t109718, uint32_t(2)); }); });
}
}
return w_55277;
}
// clear 10267
Value w7954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t110565 = (truthy(get(self, NM(1892), SITE(73768))) ? G.OFF_357 : 0.0); set(self, NM(1225), Value(t110565), SITE(73769)); t110565; });
(void)({ const double t110571 = ({ const double t110570 = ({ const double t110569 = ({ const double t110568 = ({ const double t110567 = ({ const double t110566 = 0.0; set(self, NM(1802), Value(t110566), SITE(73770)); t110566; }); set(self, NM(754), Value(t110567), SITE(73771)); t110567; }); set(self, NM(723), Value(t110568), SITE(73772)); t110568; }); set(self, NM(1131), Value(t110569), SITE(73773)); t110569; }); set(self, NM(174), Value(t110570), SITE(73774)); t110570; }); set(self, NM(81), Value(t110571), SITE(73775)); t110571; });
return undefined;
}
// function 10668
Value w8000(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_55935 = c.fn->held_()[0]; const Value brand_55936 = c.fn->held_()[1];  Value P15_55937 = c[0]; Value w_55938 = c[1]; Value h4_55939 = c[2]; 
(void)({ const Value t110936 = P15_55937; ({ const Value t110937[] = {({ const Value t110938[] = {Value((-4.0)), Value((-4.0)), add(w_55938, Value(4.0)), add(h4_55939, Value(4.0))}; call(G.bx_400, undefined, t110938, uint32_t(4)); }), q2_55935}; invoke(t110936, NM(116), SITE(73971), t110937, uint32_t(2)); }); });
(void)({ const Value t110939 = P15_55937; ({ const Value t110940[] = {({ const Value t110941[] = {Value((-4.0)), Value((-4.0)), add(w_55938, Value(4.0)), add(h4_55939, Value(4.0))}; call(G.bx_400, undefined, t110941, uint32_t(4)); }), Value(0.0), h4_55939, listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.3), TX(70), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t110939, NM(127), SITE(73972), t110940, uint32_t(4)); }); });
(void)({ const Value t110942 = P15_55937; ({ const Value t110943[] = {({ const Value t110944[] = {Value(0.0), Value((num(h4_55939) * 0.47)), w_55938, Value((num(h4_55939) * 0.56))}; call(G.bx_400, undefined, t110944, uint32_t(4)); }), listed({Value(206.0), Value(186.0), Value(144.0)}), Value(0.8)}; invoke(t110942, NM(116), SITE(73973), t110943, uint32_t(3)); }); });
(void)({ const Value t110945 = P15_55937; ({ const Value t110946[] = {({ const Value t110947[] = {Value(0.6), Value(0.6), Value((num(w_55938) - 0.6)), Value((num(h4_55939) - 0.6))}; call(G.bx_400, undefined, t110947, uint32_t(4)); }), Value(1.2), TX(70), Value(0.5)}; invoke(t110945, NM(117), SITE(73974), t110946, uint32_t(4)); }); });
if (truthy(brand_55936)) {
{
(void)({ const Value t110948 = P15_55937; ({ const Value t110949[] = {({ const Value t110950[] = {Value((num(w_55938) * 0.1)), Value((num(h4_55939) * 0.64)), Value((num(w_55938) * 0.44)), Value((num(h4_55939) * 0.84))}; call(G.bx_400, undefined, t110950, uint32_t(4)); }), brand_55936}; invoke(t110948, NM(116), SITE(73975), t110949, uint32_t(2)); }); });
(void)({ const Value t110951 = P15_55937; ({ const Value t110952[] = {({ const Value t110953[] = {Value((num(w_55938) * 0.56)), Value((num(h4_55939) * 0.14)), Value((num(w_55938) * 0.9)), Value((num(h4_55939) * 0.2))}; call(G.bx_400, undefined, t110953, uint32_t(4)); }), brand_55936, Value(0.8)}; invoke(t110951, NM(116), SITE(73976), t110952, uint32_t(3)); }); });
(void)({ const Value t110954 = P15_55937; ({ const Value t110955[] = {({ const Value t110956[] = {Value((num(w_55938) * 0.56)), Value((num(h4_55939) * 0.26)), Value((num(w_55938) * 0.8)), Value((num(h4_55939) * 0.32))}; call(G.bx_400, undefined, t110956, uint32_t(4)); }), brand_55936, Value(0.8)}; invoke(t110954, NM(116), SITE(73977), t110955, uint32_t(3)); }); });
}
}
for (Walk t110957(listed({Value(0.27), Value(0.73)})); t110957.next();) { Value x_55940 = t110957.now();
(void)({ const Value t110958 = P15_55937; ({ const Value t110959[] = {glue({TX(89), Value((num(w_55938) * num(x_55940))), TX(6902), Value((num(w_55938) * num(x_55940))), TX(1), add(h4_55939, Value(4.0))}), Value(1.8), listed({Value(152.0), Value(44.0), Value(52.0)}), Value(0.9)}; invoke(t110958, NM(117), SITE(73978), t110959, uint32_t(4)); }); });
}
return undefined;
}
// ov2 11012
Value w8030(const Call& c) { (void)c;     Value x_56072 = c[0]; Value y_56073 = c[1]; Value a2_56074 = c[2]; Value t111120 = c[3]; if (t111120.undef()) t111120 = a2_56074; Value b_56075 = t111120; 
return glue({TX(89), Value((num(x_56072) - num(a2_56074))), TX(1), y_56073, TX(6901), a2_56074, TX(1), b_56075, TX(2757), add(x_56072, a2_56074), TX(1), y_56073, TX(6901), a2_56074, TX(1), b_56075, TX(2757), Value((num(x_56072) - num(a2_56074))), TX(1), y_56073, TX(91)});
}
// below 11422
Value w8094(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56306 = c[0]; Value w_56307 = c[1]; Value y_56308 = c[2]; Value t111611 = c[3]; if (t111611.undef()) t111611 = Value(12.0); Value h4_56309 = t111611; 
(void)({ const Value t111612 = P15_56306; ({ const Value t111613[] = {({ const Value t111614[] = {Value((-num(w_56307))), y_56308, w_56307, add(add(y_56308, h4_56309), Value(14.0)), Value(3.0)}; call(G.bx3_445, undefined, t111614, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t111612, NM(116), SITE(74172), t111613, uint32_t(2)); }); });
return undefined;
}
// nose 11751
Value w8115(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56366 = c[0]; 
(void)({ Value t111827 = ({ const Value t111826[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_444, undefined, t111826, uint32_t(4)); }); f97(P15_56366, t111827, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111828 = P15_56366; ({ const Value t111829[] = {({ const Value t111830[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov3_446, undefined, t111830, uint32_t(3)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t111828, NM(128), SITE(74234), t111829, uint32_t(4)); }); });
(void)({ const Value t111831 = P15_56366; ({ const Value t111832[] = {TX(143), ({ const Value t111833[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_444, undefined, t111833, uint32_t(4)); })}; invoke(t111831, NM(133), SITE(74235), t111832, uint32_t(2)); }); });
Value d_56367 = ({ const Value t111834[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t111834, uint32_t(7)); });
(void)({ const Value t111835[] = {P15_56366, d_56367, Value(56.0), Value(69.0)}; call(G.hole_470, undefined, t111835, uint32_t(4)); });
(void)({ const Value t111836[] = {P15_56366, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(129), Value(0.8)}; call(G.slats_469, undefined, t111836, uint32_t(8)); });
(void)({ const Value t111837 = P15_56366; ({ const Value t111838[] = {d_56367, Value(1.1), TX(152), Value(0.8)}; invoke(t111837, NM(117), SITE(74236), t111838, uint32_t(4)); }); });
(void)({ const Value t111839[] = {P15_56366, ({ const Value t111840[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t111840, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole_470, undefined, t111839, uint32_t(4)); });
(void)({ const Value t111841 = P15_56366; ({ const Value t111842[] = {({ const Value t111843[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov3_446, undefined, t111843, uint32_t(4)); }), TX(70)}; invoke(t111841, NM(129), SITE(74237), t111842, uint32_t(2)); }); });
(void)f107(P15_56366, 70.0, 32.0, 3.5);
return undefined;
}
// first 12814
Value w8191(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56552 = c[0]; 
(void)({ const Value t112957 = P15_56552; ({ const Value t112958[] = {({ const Value t112959[] = {Value((-22.0)), Value(270.0), Value(22.0), Value(276.0), Value(2.0)}; call(G.bx3_445, undefined, t112959, uint32_t(5)); }), TX(152)}; invoke(t112957, NM(116), SITE(74557), t112958, uint32_t(2)); }); });
(void)({ const Value t112960 = P15_56552; ({ const Value t112961[] = {({ const Value t112962[] = {listed({Value(0.0), Value(270.0), Value(0.0)}), listed({Value(14.0), Value(300.0), Value(2.0)}), listed({Value((-14.0)), Value(300.0), Value(2.0)})}; call(G.pp_444, undefined, t112962, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t112960, NM(116), SITE(74558), t112961, uint32_t(2)); }); });
for (Walk t112963(listed({Value((-7.0)), Value(0.0), Value(7.0)})); t112963.next();) { Value x_56553 = t112963.now();
(void)({ const Value t112964 = P15_56552; ({ const Value t112965[] = {glue({TX(89), x_56553, TX(7032), ({ const Value t112966[] = {Value((num(x_56553) * 0.3))}; call(G.N2_442, undefined, t112966, uint32_t(1)); }), TX(7033)}), Value(0.5), listed({Value(120.0), Value(78.0), Value(36.0)}), Value(0.7)}; invoke(t112964, NM(117), SITE(74559), t112965, uint32_t(4)); }); });
}
(void)({ const Value t112967 = P15_56552; ({ const Value t112968[] = {TX(7034), listed({Value(244.0), Value(236.0), Value(220.0)})}; invoke(t112967, NM(116), SITE(74560), t112968, uint32_t(2)); }); });
(void)({ const Value t112969 = P15_56552; ({ const Value t112970[] = {TX(7034), Value(300.0), Value(322.0), listed({listed({Value(0.0), listed({Value(216.0), Value(106.0), Value(134.0)}), Value(0.75)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t112969, NM(127), SITE(74561), t112970, uint32_t(4)); }); });
return undefined;
}
// back 13430
Value w8240(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56649 = c[0]; 
(void)({ const Value t113693[] = {P15_56649, TX(7071)}; call(G.line_468, undefined, t113693, uint32_t(2)); });
(void)({ const Value t113694 = P15_56649; ({ const Value t113695[] = {({ const Value t113696[] = {Value(66.0), Value(21.0), Value(86.0), Value(22.0), Value(3.0)}; call(G.pan_447, undefined, t113696, uint32_t(5)); }), TX(281), Value(0.7)}; invoke(t113694, NM(116), SITE(74767), t113695, uint32_t(3)); }); });
(void)({ const Value t113697[] = {P15_56649, listed({listed({Value(66.0), Value(72.0)}), listed({Value(83.4), Value(72.0)}), listed({Value(81.6), Value(102.0)}), listed({Value(70.0), Value(104.0)})}), TX(7072), Value(true), Value(2.6), TX(6946)}; call(G.lam_7253, undefined, t113697, uint32_t(6)); });
(void)({ const Value t113698 = P15_56649; ({ const Value t113699[] = {TX(287), ({ const Value t113700[] = {Value((-10.0)), Value(161.6), Value(10.0), Value(163.8), Value(1.0)}; call(G.bx3_445, undefined, t113700, uint32_t(5)); })}; invoke(t113698, NM(133), SITE(74768), t113699, uint32_t(2)); }); });
(void)({ const Value t113701 = P15_56649; ({ const Value t113702[] = {({ const Value t113703[] = {Value((-20.0)), Value(89.0), Value(20.0), Value(91.4), Value(1.0)}; call(G.bx3_445, undefined, t113703, uint32_t(5)); }), TX(116), Value(0.8)}; invoke(t113701, NM(116), SITE(74769), t113702, uint32_t(3)); }); });
(void)f116(P15_56649);
(void)({ const Value t113704[] = {P15_56649, Value(76.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7257, undefined, t113704, uint32_t(5)); });
return undefined;
}
// tops 13508
Value w8244(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56663 = c[0]; Value x_56664 = c[1]; Value y_56665 = c[2]; Value t113744 = c[3]; if (t113744.undef()) t113744 = TX(59); Value col_56666 = t113744; 
return ({ const Value t113745 = P15_56663; ({ const Value t113746[] = {({ const Value t113747[] = {Value((num(x_56664) - 4.0)), y_56665, add(x_56664, Value(4.0)), add(y_56665, Value(3.4)), Value(1.0)}; call(G.bx3_445, undefined, t113747, uint32_t(5)); }), col_56666}; invoke(t113745, NM(129), SITE(74779), t113746, uint32_t(2)); }); });
}
// pair 13832
Value w8268(const Call& c) { (void)c;     Value x02_56716 = c[0]; Value x12_56717 = c[1]; Value y02_56718 = c[2]; Value y12_56719 = c[3]; Value t113963 = c[4]; if (t113963.undef()) t113963 = Value(3.0); Value r4_56720 = t113963; 
return Value(function(w8269, "", 1, {x02_56716, x12_56717, y02_56718, y12_56719, r4_56720}, 2));
}
// ustape 14297
Value w8300(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56815 = c[0]; Value x_56816 = c[1]; Value y02_56817 = c[2]; Value y12_56818 = c[3]; 
{ double q2_56819 = 0.0;
for (; ({ double t114476 = q2_56819; (t114476 < (num(x_56816) - 14.0)); }); (void)(q2_56819 = (q2_56819 + 30.0))) {
{
(void)({ const Value t114477 = P15_56815; ({ const Value t114478[] = {({ const Value t114479[] = {Value(({ double t114480 = q2_56819; (t114480 + (truthy(q2_56819) ? 0.0 : 1.0)); })), y02_56817, Value((q2_56819 + 15.0)), add(y02_56817, Value(5.0))}; call(G.bx3_445, undefined, t114479, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t114477, NM(129), SITE(75011), t114478, uint32_t(2)); }); });
(void)({ const Value t114481 = P15_56815; ({ const Value t114482[] = {({ const Value t114483[] = {Value((q2_56819 + 15.0)), y02_56817, Value(Jmin((q2_56819 + 30.0), num(x_56816))), add(y02_56817, Value(5.0))}; call(G.bx3_445, undefined, t114483, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t114481, NM(129), SITE(75012), t114482, uint32_t(2)); }); });
}
} }
(void)({ const Value t114484 = P15_56815; ({ const Value t114485[] = {({ const Value t114486[] = {Value((num(x_56816) - 26.0)), Value((num(y12_56818) - 5.0)), x_56816, y12_56818}; call(G.bx3_445, undefined, t114486, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t114484, NM(129), SITE(75013), t114485, uint32_t(3)); }); });
(void)({ const Value t114487 = P15_56815; ({ const Value t114488[] = {({ const Value t114489[] = {Value((num(x_56816) - 5.0)), Value((num(y12_56818) - 28.0)), x_56816, Value((num(y12_56818) - 5.0))}; call(G.bx3_445, undefined, t114489, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t114487, NM(129), SITE(75014), t114488, uint32_t(3)); }); });
return undefined;
}
// back 14682
Value w8339(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56897 = c[0]; 
(void)f139(P15_56897);
(void)({ const Value t114865[] = {P15_56897, ({ const Value t114866[] = {listed({Value((-62.0)), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(258.0), Value(7.0)}), listed({Value((-62.0)), Value(258.0), Value(7.0)})}; call(G.pp_444, undefined, t114866, uint32_t(4)); }), Value(164.0), Value(258.0), Value(2.6)}; call(G.one_488, undefined, t114865, uint32_t(5)); });
(void)({ const Value t114867 = P15_56897; ({ const Value t114868[] = {TX(7137), Value(2.2), TX(70), Value(1.0)}; invoke(t114867, NM(117), SITE(75125), t114868, uint32_t(4)); }); });
(void)({ const Value t114869 = P15_56897; ({ const Value t114870[] = {({ const Value t114871[] = {Value((-58.0)), Value(116.0), Value(58.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t114871, uint32_t(5)); }), TX(119)}; invoke(t114869, NM(116), SITE(75126), t114870, uint32_t(2)); }); });
(void)({ const Value t114872 = P15_56897; ({ const Value t114873[] = {({ const Value t114874[] = {Value(30.0), Value(262.0), Value(44.0), Value(270.0), Value(2.0)}; call(G.bx3_445, undefined, t114874, uint32_t(5)); }), TX(70)}; invoke(t114872, NM(129), SITE(75127), t114873, uint32_t(2)); }); });
(void)({ const Value t114875 = P15_56897; ({ const Value t114876[] = {({ const Value t114877[] = {Value(31.4), Value(263.4), Value(42.6), Value(268.6), Value(1.4)}; call(G.bx3_445, undefined, t114877, uint32_t(5)); }), TX(118), Value(0.8)}; invoke(t114875, NM(129), SITE(75128), t114876, uint32_t(3)); }); });
Value F6_56898 = ({ const Value t114878[] = {Value((-40.0)), Value(66.0), Value(40.0), Value(118.0), Value(3.0)}; call(G.bx3_445, undefined, t114878, uint32_t(5)); });
(void)({ const Value t114879 = P15_56897; ({ const Value t114880[] = {F6_56898, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t114879, NM(116), SITE(75129), t114880, uint32_t(2)); }); });
(void)({ const Value t114881 = P15_56897; ({ const Value t114882[] = {F6_56898, Value(66.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t114881, NM(127), SITE(75130), t114882, uint32_t(4)); }); });
for (Walk t114883(listed({Value(34.0)})); t114883.next();) { Value x_56899 = t114883.now();
{
(void)({ const Value t114884 = P15_56897; ({ const Value t114885[] = {glue({TX(89), x_56899, TX(7138), add(x_56899, Value(10.0)), TX(7139)}), Value(5.0), TX(128), Value(1.0)}; invoke(t114884, NM(128), SITE(75131), t114885, uint32_t(4)); }); });
(void)({ const Value t114886 = P15_56897; ({ const Value t114887[] = {glue({TX(89), add(x_56899, Value(1.6)), TX(7138), add(x_56899, Value(11.6)), TX(7139)}), Value(1.2), TX(70), Value(0.5)}; invoke(t114886, NM(128), SITE(75132), t114887, uint32_t(4)); }); });
(void)({ const Value t114888 = P15_56897; ({ const Value t114889[] = {({ const Value t114890[] = {add(x_56899, Value(10.0)), Value(54.0), Value(5.0)}; call(G.ov3_446, undefined, t114890, uint32_t(3)); }), TX(119)}; invoke(t114888, NM(129), SITE(75133), t114889, uint32_t(2)); }); });
}
}
(void)({ const Value t114891 = P15_56897; ({ const Value t114892[] = {({ const Value t114893[] = {Value(0.0), Value(84.0), Value(7.0)}; call(G.ov3_446, undefined, t114893, uint32_t(3)); }), TX(128)}; invoke(t114891, NM(116), SITE(75134), t114892, uint32_t(2)); }); });
(void)({ const Value t114894 = P15_56897; ({ const Value t114895[] = {({ const Value t114896[] = {Value(0.0), Value(84.0), Value(3.4)}; call(G.ov3_446, undefined, t114896, uint32_t(3)); }), TX(70)}; invoke(t114894, NM(116), SITE(75135), t114895, uint32_t(2)); }); });
(void)({ const Value t114897 = P15_56897; ({ const Value t114898[] = {TX(7140), Value(5.0), TX(128), Value(1.0)}; invoke(t114897, NM(117), SITE(75136), t114898, uint32_t(4)); }); });
(void)({ const Value t114899 = P15_56897; ({ const Value t114900[] = {TX(7141), Value(1.2), TX(70), Value(0.5)}; invoke(t114899, NM(117), SITE(75137), t114900, uint32_t(4)); }); });
(void)({ const Value t114901 = P15_56897; ({ const Value t114902[] = {({ const Value t114903[] = {Value(0.0), Value(102.0), Value(4.0)}; call(G.ov3_446, undefined, t114903, uint32_t(3)); }), TX(119)}; invoke(t114901, NM(116), SITE(75138), t114902, uint32_t(2)); }); });
(void)({ const Value t114904 = P15_56897; ({ const Value t114905[] = {({ const Value t114906[] = {Value((-10.0)), Value(50.0), Value(10.0), Value(58.0), Value(1.0)}; call(G.bx3_445, undefined, t114906, uint32_t(5)); }), TX(128)}; invoke(t114904, NM(116), SITE(75139), t114905, uint32_t(2)); }); });
(void)({ const Value t114907 = P15_56897; ({ const Value t114908[] = {Value(0.0), Value(138.0), Value(30.0), Value(18.0)}; invoke(t114907, NM(136), SITE(75140), t114908, uint32_t(4)); }); });
(void)({ const Value t114909 = P15_56897; ({ const Value t114910[] = {({ const Value t114911[] = {Value(30.0), Value(145.0), Value(62.0), Value(161.0), Value(1.4)}; call(G.bx3_445, undefined, t114911, uint32_t(5)); }), TX(70)}; invoke(t114909, NM(129), SITE(75141), t114910, uint32_t(2)); }); });
(void)({ const Value t114912 = P15_56897; ({ const Value t114913[] = {TX(60), ({ const Value t114914[] = {Value(46.0), Value(146.6), Value(60.6), Value(159.4), Value(1.0)}; call(G.bx3_445, undefined, t114914, uint32_t(5)); })}; invoke(t114912, NM(133), SITE(75142), t114913, uint32_t(2)); }); });
(void)({ const Value t114915 = P15_56897; ({ const Value t114916[] = {TX(143), ({ const Value t114917[] = {Value(31.4), Value(146.6), Value(44.6), Value(159.4), Value(1.0)}; call(G.bx3_445, undefined, t114917, uint32_t(5)); })}; invoke(t114915, NM(133), SITE(75143), t114916, uint32_t(2)); }); });
(void)({ const Value t114918[] = {P15_56897, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(true), Value(14.0)}; call(G.bigear_490, undefined, t114918, uint32_t(7)); });
return undefined;
}
// trunk 14947
Value w8356(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56953 = c[0]; Value y02_56954 = c[1]; Value y12_56955 = c[2]; Value x02_56956 = c[3]; Value x12_56957 = c[4]; Value col_56958 = c[5]; 
if (truthy(({ const Value t115203 = P15_56953; invoke(t115203, NM(200), SITE(75239), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value d_56959 = glue({TX(89), Value((-num(x02_56956))), TX(1), y02_56954, TX(124), Value(((-num(x02_56956)) * 0.9)), TX(1), ({ const Value t115204[] = {y02_56954, y12_56955, Value(0.35)}; call(G.I_443, undefined, t115204, uint32_t(3)); }), TX(67), Value(((-num(x12_56957)) * 0.86)), TX(1), ({ const Value t115205[] = {y02_56954, y12_56955, Value(0.5)}; call(G.I_443, undefined, t115205, uint32_t(3)); }), TX(67), Value((-num(x12_56957))), TX(1), Value((num(y12_56955) - 9.0)), TX(124), Value(((-num(x12_56957)) * 0.96)), TX(1), Value((num(y12_56955) - 1.0)), TX(67), Value(((-num(x12_56957)) * 0.5)), TX(1), add(y12_56955, Value(2.0)), TX(160), add(y12_56955, Value(4.0)), TX(124), Value((num(x12_56957) * 0.5)), TX(1), add(y12_56955, Value(2.0)), TX(67), Value((num(x12_56957) * 0.96)), TX(1), Value((num(y12_56955) - 1.0)), TX(67), x12_56957, TX(1), Value((num(y12_56955) - 9.0)), TX(124), Value((num(x12_56957) * 0.86)), TX(1), ({ const Value t115206[] = {y02_56954, y12_56955, Value(0.5)}; call(G.I_443, undefined, t115206, uint32_t(3)); }), TX(67), Value((num(x02_56956) * 0.9)), TX(1), ({ const Value t115207[] = {y02_56954, y12_56955, Value(0.35)}; call(G.I_443, undefined, t115207, uint32_t(3)); }), TX(67), x02_56956, TX(1), y02_56954, TX(91)});
(void)({ const Value t115208 = P15_56953; ({ const Value t115209[] = {d_56959, col_56958}; invoke(t115208, NM(116), SITE(75240), t115209, uint32_t(2)); }); });
(void)({ const Value t115210 = P15_56953; ({ const Value t115211[] = {d_56959, y02_56954, add(y12_56955, Value(4.0)), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.5), TX(70), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t115210, NM(127), SITE(75241), t115211, uint32_t(4)); }); });
(void)({ const Value t115212 = P15_56953; ({ const Value t115213[] = {d_56959, Value((-num(x12_56957))), x12_56957, listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.25), TX(70), Value(0.0)}), listed({Value(0.75), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.34)})})}; invoke(t115212, NM(131), SITE(75242), t115213, uint32_t(4)); }); });
return d_56959;
}
// rear 15071
Value w8367(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56994 = c[0]; 
(void)({ const Value t115388[] = {P15_56994, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_557, undefined, t115388, uint32_t(4)); });
(void)({ const Value t115389[] = {P15_56994, Value(42.0), Value(124.0)}; call(G.mirrorglass_558, undefined, t115389, uint32_t(3)); });
(void)({ const Value t115390 = P15_56994; ({ const Value t115391[] = {({ const Value t115392[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan_447, undefined, t115392, uint32_t(5)); }), G.SKY_455, Value(0.45)}; invoke(t115390, NM(116), SITE(75324), t115391, uint32_t(3)); }); });
(void)({ const Value t115393 = P15_56994; ({ const Value t115394[] = {({ const Value t115395[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan_447, undefined, t115395, uint32_t(5)); }), Value(0.7), TX(119), Value(0.7)}; invoke(t115393, NM(117), SITE(75325), t115394, uint32_t(4)); }); });
(void)({ const Value t115396[] = {P15_56994, Value(33.0), Value(18.0)}; call(G.tyre_546, undefined, t115396, uint32_t(3)); });
(void)({ const Value t115397[] = {P15_56994, listed({Value(21.0), Value(137.0)}), listed({Value(36.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_547}; call(G.arm_550, undefined, t115397, uint32_t(5)); });
(void)({ const Value t115398[] = {P15_56994, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(66.0)}), listed({Value(24.0), Value(38.0)}), G.LEA_547}; call(G.leg_549, undefined, t115398, uint32_t(5)); });
(void)({ const Value t115399[] = {P15_56994, Value(86.0), Value(143.0), Value(18.0), Value(24.0), G.LEA_547}; call(G.trunk_551, undefined, t115399, uint32_t(6)); });
Value c2_56995 = ({ const Value t115400[] = {Value(21.0), Value(48.0), Value(48.0), Value(86.0), Value(4.0)}; call(G.bx3_445, undefined, t115400, uint32_t(5)); });
(void)({ const Value t115401 = P15_56994; ({ const Value t115402[] = {c2_56995, TX(120)}; invoke(t115401, NM(129), SITE(75326), t115402, uint32_t(2)); }); });
(void)({ const Value t115403 = P15_56994; ({ const Value t115404[] = {c2_56995, Value(48.0), Value(86.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115403, NM(135), SITE(75327), t115404, uint32_t(4)); }); });
(void)({ const Value t115405 = P15_56994; ({ const Value t115406[] = {c2_56995, Value(0.6), TX(70), Value(0.8)}; invoke(t115405, NM(128), SITE(75328), t115406, uint32_t(4)); }); });
(void)({ const Value t115407 = P15_56994; ({ const Value t115408[] = {TX(7173), Value(0.7), TX(70), Value(0.7)}; invoke(t115407, NM(128), SITE(75329), t115408, uint32_t(4)); }); });
(void)({ const Value t115409 = P15_56994; ({ const Value t115410[] = {({ const Value t115411[] = {Value(30.0), Value(72.0), Value(39.0), Value(80.0), Value(1.0)}; call(G.bx3_445, undefined, t115411, uint32_t(5)); }), TX(119)}; invoke(t115409, NM(129), SITE(75330), t115410, uint32_t(2)); }); });
(void)({ const Value t115412 = P15_56994; ({ const Value t115413[] = {({ const Value t115414[] = {Value(24.0), Value(52.0), Value(45.0), Value(56.0), Value(1.0)}; call(G.bx3_445, undefined, t115414, uint32_t(5)); }), TX(59), Value(0.8)}; invoke(t115412, NM(129), SITE(75331), t115413, uint32_t(3)); }); });
Value t_56996 = ({ const Value t115415[] = {Value((-21.0)), Value(90.0), Value(21.0), Value(120.0), Value(5.0)}; call(G.bx3_445, undefined, t115415, uint32_t(5)); });
(void)({ const Value t115416 = P15_56994; ({ const Value t115417[] = {t_56996, TX(120)}; invoke(t115416, NM(116), SITE(75332), t115417, uint32_t(2)); }); });
(void)({ const Value t115418 = P15_56994; ({ const Value t115419[] = {t_56996, Value(90.0), Value(120.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.32)})})}; invoke(t115418, NM(127), SITE(75333), t115419, uint32_t(4)); }); });
(void)({ const Value t115420 = P15_56994; ({ const Value t115421[] = {t_56996, Value(0.6), TX(70), Value(0.8)}; invoke(t115420, NM(117), SITE(75334), t115421, uint32_t(4)); }); });
(void)({ const Value t115422 = P15_56994; ({ const Value t115423[] = {TX(7174), Value(0.8), TX(70), Value(0.7)}; invoke(t115422, NM(117), SITE(75335), t115423, uint32_t(4)); }); });
(void)({ const Value t115424 = P15_56994; ({ const Value t115425[] = {({ const Value t115426[] = {Value((-4.0)), Value(104.0), Value(4.0), Value(111.0), Value(1.0)}; call(G.bx3_445, undefined, t115426, uint32_t(5)); }), TX(119)}; invoke(t115424, NM(116), SITE(75336), t115425, uint32_t(2)); }); });
(void)({ const Value t115427 = P15_56994; ({ const Value t115428[] = {({ const Value t115429[] = {Value((-17.0)), Value(94.0), Value(17.0), Value(98.0), Value(1.0)}; call(G.bx3_445, undefined, t115429, uint32_t(5)); }), TX(59), Value(0.8)}; invoke(t115427, NM(116), SITE(75337), t115428, uint32_t(3)); }); });
Value s2_56997 = ({ const Value t115430[] = {listed({Value((-10.0)), Value(74.0), Value(3.0)}), listed({Value(10.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(89.0), Value(3.0)}), listed({Value((-14.0)), Value(89.0), Value(3.0)})}; call(G.pp_444, undefined, t115430, uint32_t(4)); });
(void)({ const Value t115431 = P15_56994; ({ const Value t115432[] = {s2_56997, TX(120)}; invoke(t115431, NM(116), SITE(75338), t115432, uint32_t(2)); }); });
(void)({ const Value t115433 = P15_56994; ({ const Value t115434[] = {s2_56997, Value(74.0), Value(89.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(1.0), G.SH_453, Value(0.0)})})}; invoke(t115433, NM(127), SITE(75339), t115434, uint32_t(4)); }); });
(void)({ const Value t115435 = P15_56994; ({ const Value t115436[] = {TX(60), ({ const Value t115437[] = {Value(1.0), Value(77.0), Value(9.0), Value(84.0), Value(1.6)}; call(G.bx3_445, undefined, t115437, uint32_t(5)); })}; invoke(t115435, NM(133), SITE(75340), t115436, uint32_t(2)); }); });
(void)({ const Value t115438 = P15_56994; ({ const Value t115439[] = {TX(143), ({ const Value t115440[] = {Value(17.0), Value(80.0), Value(3.4), Value(2.6)}; call(G.ov3_446, undefined, t115440, uint32_t(4)); })}; invoke(t115438, NM(133), SITE(75341), t115439, uint32_t(2)); }); });
(void)({ const Value t115441 = P15_56994; ({ const Value t115442[] = {({ const Value t115443[] = {listed({Value((-9.0)), Value(46.0), Value(1.0)}), listed({Value(9.0), Value(46.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_444, undefined, t115443, uint32_t(4)); }), TX(119)}; invoke(t115441, NM(116), SITE(75342), t115442, uint32_t(2)); }); });
(void)({ const Value t115444 = P15_56994; ({ const Value t115445[] = {Value(0.0), Value(60.0), Value(20.0), Value(18.0)}; invoke(t115444, NM(136), SITE(75343), t115445, uint32_t(4)); }); });
(void)({ const Value t115446 = P15_56994; ({ const Value t115447[] = {({ const Value t115448[] = {Value((-18.0)), Value(42.0), Value(4.6), Value(5.4)}; call(G.ov3_446, undefined, t115448, uint32_t(4)); }), TX(128)}; invoke(t115446, NM(116), SITE(75344), t115447, uint32_t(2)); }); });
(void)({ const Value t115449 = P15_56994; ({ const Value t115450[] = {({ const Value t115451[] = {Value((-18.0)), Value(42.0), Value(3.0), Value(3.8)}; call(G.ov3_446, undefined, t115451, uint32_t(4)); }), TX(70)}; invoke(t115449, NM(116), SITE(75345), t115450, uint32_t(2)); }); });
(void)({ const Value t115452[] = {P15_56994, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(0.0), TX(120)}; call(G.lid_552, undefined, t115452, uint32_t(5)); });
return undefined;
}
// strip 15383
Value w8380(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57049 = c[0]; Value kind3_57050 = c[1]; Value d_57051 = c[2]; 
(void)({ const Value t115857 = P15_57049; ({ const Value t115858[] = {d_57051, TX(70)}; invoke(t115857, NM(129), SITE(75517), t115858, uint32_t(2)); }); });
(void)({ const Value t115859 = P15_57049; ({ const Value t115860[] = {d_57051, Value(1.8), TX(70), Value(1.0)}; invoke(t115859, NM(128), SITE(75518), t115860, uint32_t(4)); }); });
(void)({ const Value t115861 = P15_57049; ({ const Value t115862[] = {kind3_57050, d_57051}; invoke(t115861, NM(133), SITE(75519), t115862, uint32_t(2)); }); });
if (truthy(({ const Value t115863[] = {P15_57049}; call(G.dim_454, undefined, t115863, uint32_t(1)); }))) {
{
Value n3_57052 = ({ const Value t115868 = ({ const Value t115866 = ({ const Value t115864 = d_57051; ({ const Value t115865[] = {regex(TX(7214), "g")}; invoke(t115864, NM(309), SITE(75520), t115865, uint32_t(1)); }); }); ({ const Value t115867[] = {global(NM(305), SITE(75521))}; invoke(t115866, NM(16), SITE(75522), t115867, uint32_t(1)); }); }); ({ const Value t115869[] = {Value(function(w8381, "", 2, {}, 2))}; invoke(t115868, NM(70), SITE(75523), t115869, uint32_t(1)); }); }); double a2_57053 = num(({ const Value t115870 = global(NM(14), SITE(75524)); ({ Arr* t115871 = array(1); spread(t115871, n3_57052); const Value t115871r = invoke(t115870, NM(134), SITE(75525), t115871->a, uint32_t(t115871->n)); keep(t115871); t115871r; }); })); double b_57054 = num(({ const Value t115872 = global(NM(14), SITE(75526)); ({ Arr* t115873 = array(1); spread(t115873, n3_57052); const Value t115873r = invoke(t115872, NM(130), SITE(75527), t115873->a, uint32_t(t115873->n)); keep(t115873); t115873r; }); }));
(void)({ const Value t115874 = P15_57049; ({ const Value t115875[] = {d_57051, Value(a2_57053), Value(b_57054), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115874, NM(135), SITE(75528), t115875, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 17599
Value w8508(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57535 = c[0]; 
(void)({ const Value t119540 = P15_57535; ({ const Value t119541[] = {({ const Value t119542[] = {TX(7872)}; call(G.s_576, undefined, t119542, uint32_t(1)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t119540, NM(116), SITE(76751), t119541, uint32_t(2)); }); });
(void)({ const Value t119543 = P15_57535; ({ const Value t119544[] = {({ const Value t119545[] = {TX(7872)}; call(G.s_576, undefined, t119545, uint32_t(1)); }), Value((-20.0)), Value((-8.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t119543, NM(127), SITE(76752), t119544, uint32_t(4)); }); });
{ double x_57538 = 6.0;
for (; (x_57538 < 31.0); (void)(x_57538 = (x_57538 + 3.2))) {
(void)({ const Value t119547 = P15_57535; ({ const Value t119548[] = {glue({TX(89), Value(x_57538), TX(7873)}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.9)}; invoke(t119547, NM(117), SITE(76753), t119548, uint32_t(4)); }); });
} }
Value Z7_57536 = ({ const Value t119549[] = {TX(7874)}; call(G.s_576, undefined, t119549, uint32_t(1)); });
(void)({ const Value t119550 = P15_57535; ({ const Value t119551[] = {Z7_57536}; invoke(t119550, NM(116), SITE(76754), t119551, uint32_t(1)); }); });
(void)({ const Value t119552 = P15_57535; ({ const Value t119553[] = {Z7_57536, Value((-8.4)), Value(3.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.5), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119552, NM(127), SITE(76755), t119553, uint32_t(4)); }); });
(void)({ const Value t119554 = P15_57535; ({ const Value t119555[] = {Z7_57536, Value(0.35), TX(123), Value(0.7)}; invoke(t119554, NM(117), SITE(76756), t119555, uint32_t(4)); }); });
(void)({ const Value t119556 = P15_57535; ({ const Value t119557[] = {TX(7875), Value(0.8), TX(152), Value(0.9)}; invoke(t119556, NM(117), SITE(76757), t119557, uint32_t(4)); }); });
Value d_57537 = ({ const Value t119558[] = {TX(7876)}; call(G.s_576, undefined, t119558, uint32_t(1)); });
(void)({ const Value t119559 = P15_57535; ({ const Value t119560[] = {d_57537}; invoke(t119559, NM(116), SITE(76758), t119560, uint32_t(1)); }); });
(void)({ const Value t119561 = P15_57535; ({ const Value t119562[] = {d_57537, Value((-30.0)), Value((-9.8)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119561, NM(127), SITE(76759), t119562, uint32_t(4)); }); });
(void)({ const Value t119563 = P15_57535; ({ const Value t119564[] = {({ const Value t119565[] = {TX(7877)}; call(G.s_576, undefined, t119565, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t119563, NM(117), SITE(76760), t119564, uint32_t(4)); }); });
return undefined;
}
// function 23955
Value w8655(const Call& c) { (void)c;     Value v_58152 = c[0]; 
return Value((num(v_58152) / 100.0));
}
// front 25818
Value w8739(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58440 = c[0]; 
(void)({ const Value t122999 = P15_58440; ({ const Value t123000[] = {({ const Value t123001[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box4_742, undefined, t123001, uint32_t(4)); }), TX(70)}; invoke(t122999, NM(116), SITE(78163), t123000, uint32_t(2)); }); });
(void)({ const Value t123002 = P15_58440; ({ const Value t123003[] = {Value(75.3), Value(29.3), Value(20.5)}; invoke(t123002, NM(150), SITE(78164), t123003, uint32_t(3)); }); });
(void)({ const Value t123004[] = {P15_58440, ({ const Value t123005[] = {G.E53f_760}; call(G.half_737, undefined, t123005, uint32_t(1)); }), Value(177.0), Value(19.0), Value(131.7), Value(84.0)}; call(G.paint_744, undefined, t123004, uint32_t(6)); });
(void)({ const Value t123006[] = {P15_58440, ({ const Value t123007[] = {TX(8317)}; call(G.half_737, undefined, t123007, uint32_t(1)); }), ({ const Value t123008[] = {TX(8318)}; call(G.half_737, undefined, t123008, uint32_t(1)); }), Value(90.0), Value(125.0)}; call(G.pane2_746, undefined, t123006, uint32_t(5)); });
(void)({ const Value t123009 = P15_58440; ({ const Value t123010[] = {({ const Value t123011[] = {TX(8319)}; call(G.run2_740, undefined, t123011, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t123009, NM(117), SITE(78165), t123010, uint32_t(4)); }); });
(void)({ const Value t123012 = P15_58440; ({ const Value t123013[] = {({ const Value t123014[] = {TX(8320)}; call(G.run2_740, undefined, t123014, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t123012, NM(117), SITE(78166), t123013, uint32_t(4)); }); });
(void)({ const Value t123015 = P15_58440; ({ const Value t123016[] = {({ const Value t123017[] = {TX(8321)}; call(G.half_737, undefined, t123017, uint32_t(1)); }), Value(74.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.46)}), listed({Value(0.55), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t123015, NM(127), SITE(78167), t123016, uint32_t(4)); }); });
(void)({ const Value t123018 = P15_58440; ({ const Value t123019[] = {({ const Value t123020[] = {TX(8322)}; call(G.run2_740, undefined, t123020, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123018, NM(128), SITE(78168), t123019, uint32_t(4)); }); });
(void)({ const Value t123021 = P15_58440; ({ const Value t123022[] = {({ const Value t123023[] = {TX(8323)}; call(G.half_737, undefined, t123023, uint32_t(1)); }), Value(75.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.26)})})}; invoke(t123021, NM(127), SITE(78169), t123022, uint32_t(4)); }); });
(void)({ const Value t123024 = P15_58440; ({ const Value t123025[] = {({ const Value t123026[] = {TX(8324)}; call(G.run2_740, undefined, t123026, uint32_t(1)); }), Value(0.55), TX(281), Value(0.75)}; invoke(t123024, NM(128), SITE(78170), t123025, uint32_t(4)); }); });
(void)({ const Value t123027 = P15_58440; ({ const Value t123028[] = {({ const Value t123029[] = {TX(8325)}; call(G.run2_740, undefined, t123029, uint32_t(1)); }), Value(0.35), TX(113), Value(0.6)}; invoke(t123027, NM(128), SITE(78171), t123028, uint32_t(4)); }); });
for (Walk t123030(listed({listed({Value(79.4), Value(27.6)}), listed({Value(80.6), Value(28.0)}), listed({Value(81.7), Value(28.4)}), listed({Value(82.7), Value(28.7)})})); t123030.next();) { const Value t123031 = listOf(t123030.now()); Value y_58445 = element(t123031, 0.0); Value w_58446 = element(t123031, 1.0);
{
(void)({ const Value t123032 = P15_58440; ({ const Value t123033[] = {glue({TX(89), Value((-num(w_58446))), TX(1), y_58445, TX(7340), w_58446}), Value(0.6), TX(70), Value(0.85)}; invoke(t123032, NM(117), SITE(78172), t123033, uint32_t(4)); }); });
(void)({ const Value t123034 = P15_58440; ({ const Value t123035[] = {glue({TX(89), Value((-num(w_58446))), TX(1), Value((num(y_58445) - 0.45)), TX(7340), w_58446}), Value(0.25), TX(113), Value(0.7)}; invoke(t123034, NM(117), SITE(78173), t123035, uint32_t(4)); }); });
}
}
for (Walk t123036(listed({Value(79.6), Value(80.8), Value(81.9)})); t123036.next();) { Value y_58447 = t123036.now();
(void)({ const Value t123037 = P15_58440; ({ const Value t123038[] = {glue({TX(8326), y_58447, TX(8327)}), Value(0.55), TX(70), Value(0.8)}; invoke(t123037, NM(128), SITE(78174), t123038, uint32_t(4)); }); });
}
Value F6_58441 = ({ const Value t123039[] = {TX(8328)}; call(G.half_737, undefined, t123039, uint32_t(1)); });
(void)({ const Value t123040 = P15_58440; ({ const Value t123041[] = {F6_58441, TX(70)}; invoke(t123040, NM(116), SITE(78175), t123041, uint32_t(2)); }); });
(void)({ const Value t123042 = P15_58440; ({ const Value t123043[] = {F6_58441, Value(0.4), TX(123), Value(0.8)}; invoke(t123042, NM(117), SITE(78176), t123043, uint32_t(4)); }); });
(void)({ const Value t123044 = P15_58440; ({ const Value t123045[] = {({ const Value t123046[] = {TX(8329)}; call(G.half_737, undefined, t123046, uint32_t(1)); }), Value(55.8), Value(58.4), listed({listed({Value(0.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t123044, NM(127), SITE(78177), t123045, uint32_t(4)); }); });
for (Walk t123047(listed({listed({Value(66.8), TX(117)}), listed({Value(52.4), TX(7019)})})); t123047.next();) { const Value t123048 = listOf(t123047.now()); Value x_58448 = element(t123048, 0.0); Value k_58449 = element(t123048, 1.0);
{
(void)({ const Value t123049 = P15_58440; ({ const Value t123050[] = {({ const Value t123051[] = {x_58448, Value(64.6), Value(7.0)}; call(G.ov4_741, undefined, t123051, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t123049, NM(129), SITE(78178), t123050, uint32_t(2)); }); });
(void)({ const Value t123052 = P15_58440; ({ const Value t123053[] = {({ const Value t123054[] = {x_58448, Value(64.6), Value(6.4)}; call(G.ov4_741, undefined, t123054, uint32_t(3)); }), listed({Value(120.0), Value(128.0), Value(133.0)})}; invoke(t123052, NM(129), SITE(78179), t123053, uint32_t(2)); }); });
if (equal(k_58449, TX(117))) { (void)({ const Value t123055 = P15_58440; ({ const Value t123056[] = {TX(117), ({ const Value t123057[] = {x_58448, Value(64.6), Value(5.9)}; call(G.ov4_741, undefined, t123057, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t123055, NM(133), SITE(78180), t123056, uint32_t(3)); }); });
 } else { (void)({ const Value t123058 = P15_58440; ({ const Value t123059[] = {({ const Value t123060[] = {x_58448, Value(64.6), Value(5.9)}; call(G.ov4_741, undefined, t123060, uint32_t(3)); }), listed({Value(186.0), Value(193.0), Value(197.0)})}; invoke(t123058, NM(129), SITE(78181), t123059, uint32_t(2)); }); });
 }
(void)({ const Value t123061 = P15_58440; ({ const Value t123062[] = {({ const Value t123063[] = {x_58448, Value(64.6), Value(5.9)}; call(G.ov4_741, undefined, t123063, uint32_t(3)); }), Value(58.6), Value(70.5), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.38)})})}; invoke(t123061, NM(135), SITE(78182), t123062, uint32_t(4)); }); });
if (equal(k_58449, TX(117))) {
{
(void)({ const Value t123064 = P15_58440; ({ const Value t123065[] = {({ const Value t123066[] = {x_58448, Value(64.6), Value(2.9)}; call(G.ov4_741, undefined, t123066, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(70.0)}), Value(0.85)}; invoke(t123064, NM(129), SITE(78183), t123065, uint32_t(3)); }); });
(void)({ const Value t123067 = P15_58440; ({ const Value t123068[] = {({ const Value t123069[] = {x_58448, Value(64.6), Value(2.9)}; call(G.ov4_741, undefined, t123069, uint32_t(3)); }), Value(0.4), TX(92), Value(0.4)}; invoke(t123067, NM(128), SITE(78184), t123068, uint32_t(4)); }); });
(void)({ const Value t123070 = P15_58440; ({ const Value t123071[] = {({ const Value t123072[] = {Value((num(x_58448) - 0.9)), Value(65.8), Value(0.9)}; call(G.ov4_741, undefined, t123072, uint32_t(3)); }), TX(92), Value(0.6)}; invoke(t123070, NM(129), SITE(78185), t123071, uint32_t(3)); }); });
}
} else {
for (Walk t123073(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t123073.next();) { Value q2_58450 = t123073.now();
(void)({ const Value t123074 = P15_58440; ({ const Value t123075[] = {glue({TX(89), ({ const Value t123076[] = {add(x_58448, q2_58450)}; call(G.R_733, undefined, t123076, uint32_t(1)); }), TX(1), ({ const Value t123077[] = {Value((64.6 - std::sqrt((33.0 - (num(q2_58450) * num(q2_58450))))))}; call(G.R_733, undefined, t123077, uint32_t(1)); }), TX(7683), ({ const Value t123078[] = {Value((64.6 + std::sqrt((33.0 - (num(q2_58450) * num(q2_58450))))))}; call(G.R_733, undefined, t123078, uint32_t(1)); })}), Value(0.22), TX(119), Value(0.35)}; invoke(t123074, NM(128), SITE(78186), t123075, uint32_t(4)); }); });
}
}
(void)({ const Value t123079 = P15_58440; ({ const Value t123080[] = {({ const Value t123081[] = {x_58448, Value(64.6), Value(6.2)}; call(G.ov4_741, undefined, t123081, uint32_t(3)); }), Value(0.45), TX(152), Value(0.8)}; invoke(t123079, NM(128), SITE(78187), t123080, uint32_t(4)); }); });
}
}
Value G23_58442 = ({ const Value t123082[] = {TX(8330)}; call(G.half_737, undefined, t123082, uint32_t(1)); });
(void)({ const Value t123083 = P15_58440; ({ const Value t123084[] = {G23_58442, TX(116)}; invoke(t123083, NM(116), SITE(78188), t123084, uint32_t(2)); }); });
(void)({ const Value t123085 = P15_58440; ({ const Value t123086[] = {G23_58442, Value(56.4), Value(73.2), listed({listed({Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}), listed({Value(0.25), TX(92), Value(0.25)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.6)})})}; invoke(t123085, NM(127), SITE(78189), t123086, uint32_t(4)); }); });
(void)({ const Value t123087 = P15_58440; ({ const Value t123088[] = {G23_58442, Value(0.4), TX(70), Value(0.8)}; invoke(t123087, NM(117), SITE(78190), t123088, uint32_t(4)); }); });
Value I2_58443 = ({ const Value t123089[] = {TX(8331)}; call(G.shut_739, undefined, t123089, uint32_t(1)); });
(void)({ const Value t123090 = P15_58440; ({ const Value t123091[] = {I2_58443, TX(70)}; invoke(t123090, NM(129), SITE(78191), t123091, uint32_t(2)); }); });
{ double x_58451 = 4.4;
for (; (x_58451 < 41.0); (void)(x_58451 = (x_58451 + 1.9))) {
(void)({ const Value t123093 = P15_58440; ({ const Value t123094[] = {glue({TX(89), ({ const Value t123095[] = {Value(x_58451)}; call(G.R_733, undefined, t123095, uint32_t(1)); }), TX(8332), Value(((x_58451 < 7.0) ? 66.0 : 70.6))}), Value(0.5), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.85)}; invoke(t123093, NM(128), SITE(78192), t123094, uint32_t(4)); }); });
} }
(void)({ const Value t123096 = P15_58440; ({ const Value t123097[] = {I2_58443, Value(0.55), listed({Value(206.0), Value(44.0), Value(30.0)}), Value(1.0)}; invoke(t123096, NM(128), SITE(78193), t123097, uint32_t(4)); }); });
(void)({ const Value t123098 = P15_58440; ({ const Value t123099[] = {({ const Value t123100[] = {TX(8333)}; call(G.half_737, undefined, t123100, uint32_t(1)); }), TX(152)}; invoke(t123098, NM(116), SITE(78194), t123099, uint32_t(2)); }); });
(void)({ const Value t123101 = P15_58440; ({ const Value t123102[] = {({ const Value t123103[] = {TX(8334)}; call(G.half_737, undefined, t123103, uint32_t(1)); }), listed({Value(36.0), Value(60.0), Value(118.0)})}; invoke(t123101, NM(116), SITE(78195), t123102, uint32_t(2)); }); });
Value B14_58444 = ({ const Value t123104[] = {TX(8335)}; call(G.half_737, undefined, t123104, uint32_t(1)); });
(void)({ const Value t123105 = P15_58440; ({ const Value t123106[] = {B14_58444}; invoke(t123105, NM(116), SITE(78196), t123106, uint32_t(1)); }); });
(void)({ const Value t123107 = P15_58440; ({ const Value t123108[] = {B14_58444, Value(19.0), Value(55.4), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.56), TX(281), Value(0.32)}), listed({Value(0.62), TX(281), Value(0.12)}), listed({Value(0.85), TX(113), Value(0.06)}), listed({Value(0.87), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.62)})})}; invoke(t123107, NM(127), SITE(78197), t123108, uint32_t(4)); }); });
(void)({ const Value t123109 = P15_58440; ({ const Value t123110[] = {({ const Value t123111[] = {TX(8336)}; call(G.arch_738, undefined, t123111, uint32_t(1)); }), Value(0.5), TX(123), Value(0.9)}; invoke(t123109, NM(117), SITE(78198), t123110, uint32_t(4)); }); });
(void)({ const Value t123112 = P15_58440; ({ const Value t123113[] = {({ const Value t123114[] = {TX(8337)}; call(G.run2_740, undefined, t123114, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t123112, NM(128), SITE(78199), t123113, uint32_t(4)); }); });
(void)({ const Value t123115 = P15_58440; ({ const Value t123116[] = {({ const Value t123117[] = {TX(8338)}; call(G.run2_740, undefined, t123117, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123115, NM(128), SITE(78200), t123116, uint32_t(4)); }); });
(void)({ const Value t123118 = P15_58440; ({ const Value t123119[] = {({ const Value t123120[] = {TX(8339)}; call(G.half_737, undefined, t123120, uint32_t(1)); }), TX(70)}; invoke(t123118, NM(116), SITE(78201), t123119, uint32_t(2)); }); });
(void)({ const Value t123121 = P15_58440; ({ const Value t123122[] = {({ const Value t123123[] = {TX(8340)}; call(G.shut_739, undefined, t123123, uint32_t(1)); }), TX(70)}; invoke(t123121, NM(129), SITE(78202), t123122, uint32_t(2)); }); });
{ double x_58452 = 45.0;
for (; (x_58452 < 63.0); (void)(x_58452 = (x_58452 + 1.6))) {
(void)({ const Value t123125 = P15_58440; ({ const Value t123126[] = {glue({TX(89), ({ const Value t123127[] = {Value(x_58452)}; call(G.R_733, undefined, t123127, uint32_t(1)); }), TX(8341)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t123125, NM(128), SITE(78203), t123126, uint32_t(4)); }); });
} }
for (Walk t123128(listed({Value(44.4), Value(46.0), Value(47.6)})); t123128.next();) { Value y_58453 = t123128.now();
(void)({ const Value t123129 = P15_58440; ({ const Value t123130[] = {glue({TX(8342), y_58453, TX(8343)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t123129, NM(128), SITE(78204), t123130, uint32_t(4)); }); });
}
(void)({ const Value t123131 = P15_58440; ({ const Value t123132[] = {({ const Value t123133[] = {TX(8339)}; call(G.half_737, undefined, t123133, uint32_t(1)); }), Value(0.35), TX(113), Value(0.4)}; invoke(t123131, NM(117), SITE(78205), t123132, uint32_t(4)); }); });
(void)({ const Value t123134 = P15_58440; ({ const Value t123135[] = {TX(143), ({ const Value t123136[] = {TX(8344)}; call(G.shut_739, undefined, t123136, uint32_t(1)); }), listed({Value(214.0), Value(116.0), Value(30.0)})}; invoke(t123134, NM(133), SITE(78206), t123135, uint32_t(3)); }); });
for (Walk t123137(listed({Value(67.0), Value(70.0), Value(73.0), Value(76.0)})); t123137.next();) { Value x_58454 = t123137.now();
(void)({ const Value t123138 = P15_58440; ({ const Value t123139[] = {glue({TX(89), x_58454, TX(8345)}), Value(0.22), TX(70), Value(0.3)}; invoke(t123138, NM(128), SITE(78207), t123139, uint32_t(4)); }); });
}
(void)({ const Value t123140 = P15_58440; ({ const Value t123141[] = {Value(0.0), Value(44.0), Value(52.0), Value(11.0)}; invoke(t123140, NM(136), SITE(78208), t123141, uint32_t(4)); }); });
(void)({ const Value t123142 = P15_58440; ({ const Value t123143[] = {({ const Value t123144[] = {TX(8346)}; call(G.half_737, undefined, t123144, uint32_t(1)); }), TX(70)}; invoke(t123142, NM(116), SITE(78209), t123143, uint32_t(2)); }); });
for (Walk t123145(listed({Value(29.4), Value(32.6)})); t123145.next();) { Value y_58455 = t123145.now();
{
(void)({ const Value t123146 = P15_58440; ({ const Value t123147[] = {glue({TX(8347), y_58455, TX(8348)}), Value(1.1), TX(281)}; invoke(t123146, NM(117), SITE(78210), t123147, uint32_t(3)); }); });
(void)({ const Value t123148 = P15_58440; ({ const Value t123149[] = {glue({TX(8347), add(y_58455, Value(0.3)), TX(8348)}), Value(0.4), TX(113), Value(0.6)}; invoke(t123148, NM(117), SITE(78211), t123149, uint32_t(4)); }); });
}
}
for (Walk t123150(listed({Value(9.6), Value(28.8)})); t123150.next();) { Value x_58456 = t123150.now();
(void)({ const Value t123151 = P15_58440; ({ const Value t123152[] = {glue({TX(89), x_58456, TX(8349)}), Value(1.1), TX(281)}; invoke(t123151, NM(128), SITE(78212), t123152, uint32_t(3)); }); });
}
(void)({ const Value t123153 = P15_58440; ({ const Value t123154[] = {({ const Value t123155[] = {TX(8350)}; call(G.shut_739, undefined, t123155, uint32_t(1)); }), TX(70)}; invoke(t123153, NM(129), SITE(78213), t123154, uint32_t(2)); }); });
(void)({ const Value t123156 = P15_58440; ({ const Value t123157[] = {({ const Value t123158[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t123158, uint32_t(5)); }), listed({Value(128.0), Value(136.0), Value(141.0)})}; invoke(t123156, NM(129), SITE(78214), t123157, uint32_t(2)); }); });
(void)({ const Value t123159 = P15_58440; ({ const Value t123160[] = {({ const Value t123161[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t123161, uint32_t(5)); }), Value(0.35), TX(152), Value(0.7)}; invoke(t123159, NM(128), SITE(78215), t123160, uint32_t(4)); }); });
(void)({ const Value t123162 = P15_58440; ({ const Value t123163[] = {TX(8351), Value(0.25), TX(119), Value(0.6)}; invoke(t123162, NM(128), SITE(78216), t123163, uint32_t(4)); }); });
(void)({ const Value t123164 = P15_58440; ({ const Value t123165[] = {({ const Value t123166[] = {TX(8352)}; call(G.run2_740, undefined, t123166, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t123164, NM(128), SITE(78217), t123165, uint32_t(4)); }); });
(void)({ const Value t123167 = P15_58440; ({ const Value t123168[] = {({ const Value t123169[] = {TX(8353)}; call(G.run2_740, undefined, t123169, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123167, NM(128), SITE(78218), t123168, uint32_t(4)); }); });
(void)({ const Value t123170 = P15_58440; ({ const Value t123171[] = {({ const Value t123172[] = {TX(8354)}; call(G.shut_739, undefined, t123172, uint32_t(1)); }), Value(57.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t123170, NM(135), SITE(78219), t123171, uint32_t(4)); }); });
return undefined;
}
// rear 26762
Value w8774(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58592 = c[0]; 
(void)({ const Value t124989 = P15_58592; ({ const Value t124990[] = {({ const Value t124991[] = {Value((-54.0)), Value(19.6), Value(108.0), Value(16.0)}; call(G.box4_742, undefined, t124991, uint32_t(4)); }), Value(19.0), Value(36.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t124989, NM(127), SITE(78814), t124990, uint32_t(4)); }); });
(void)({ const Value t124992 = P15_58592; ({ const Value t124993[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t124992, NM(150), SITE(78815), t124993, uint32_t(3)); }); });
(void)({ const Value t124994 = P15_58592; ({ const Value t124995[] = {({ const Value t124996[] = {Value((-34.0)), Value(20.0), Value(62.0), Value(8.0), Value(3.4)}; call(G.box4_742, undefined, t124996, uint32_t(5)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t124994, NM(127), SITE(78816), t124995, uint32_t(4)); }); });
(void)({ const Value t124997 = P15_58592; ({ const Value t124998[] = {({ const Value t124999[] = {TX(8716)}; call(G.shut_739, undefined, t124999, uint32_t(1)); }), TX(128)}; invoke(t124997, NM(116), SITE(78817), t124998, uint32_t(2)); }); });
(void)({ const Value t125000 = P15_58592; ({ const Value t125001[] = {({ const Value t125002[] = {Value((-76.0)), Value(25.5), Value(0.8), Value(1.5)}; call(G.ov4_741, undefined, t125002, uint32_t(4)); }), TX(70)}; invoke(t125000, NM(116), SITE(78818), t125001, uint32_t(2)); }); });
Value b_58593 = ({ const Value t125003[] = {TX(8717)}; call(G.half_737, undefined, t125003, uint32_t(1)); });
(void)({ const Value t125004[] = {P15_58592, b_58593, Value(146.0), Value(32.0), Value(143.0), Value(89.0)}; call(G.paint_744, undefined, t125004, uint32_t(6)); });
(void)({ const Value t125005 = P15_58592; ({ const Value t125006[] = {({ const Value t125007[] = {TX(8718)}; call(G.half_737, undefined, t125007, uint32_t(1)); }), Value(127.0), Value(143.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.25), TX(113), Value(0.08)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t125005, NM(127), SITE(78819), t125006, uint32_t(4)); }); });
(void)({ const Value t125008 = P15_58592; ({ const Value t125009[] = {({ const Value t125010[] = {TX(8719)}; call(G.arch_738, undefined, t125010, uint32_t(1)); }), Value(0.7), TX(116), Value(0.55)}; invoke(t125008, NM(117), SITE(78820), t125009, uint32_t(4)); }); });
(void)({ const Value t125011 = P15_58592; ({ const Value t125012[] = {({ const Value t125013[] = {TX(8720)}; call(G.arch_738, undefined, t125013, uint32_t(1)); }), Value(0.35), TX(123), Value(0.6)}; invoke(t125011, NM(117), SITE(78821), t125012, uint32_t(4)); }); });
(void)({ const Value t125014[] = {P15_58592, ({ const Value t125015[] = {TX(8721)}; call(G.half_737, undefined, t125015, uint32_t(1)); }), ({ const Value t125016[] = {TX(8722)}; call(G.half_737, undefined, t125016, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane2_746, undefined, t125014, uint32_t(5)); });
(void)({ const Value t125017 = P15_58592; ({ const Value t125018[] = {({ const Value t125019[] = {TX(8723)}; call(G.arch_738, undefined, t125019, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t125017, NM(117), SITE(78822), t125018, uint32_t(4)); }); });
(void)({ const Value t125020 = P15_58592; ({ const Value t125021[] = {({ const Value t125022[] = {TX(8724)}; call(G.half_737, undefined, t125022, uint32_t(1)); }), Value(78.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t125020, NM(127), SITE(78823), t125021, uint32_t(4)); }); });
(void)({ const Value t125023 = P15_58592; ({ const Value t125024[] = {({ const Value t125025[] = {TX(8725)}; call(G.run2_740, undefined, t125025, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t125023, NM(128), SITE(78824), t125024, uint32_t(4)); }); });
(void)({ const Value t125026 = P15_58592; ({ const Value t125027[] = {({ const Value t125028[] = {TX(8726)}; call(G.half_737, undefined, t125028, uint32_t(1)); }), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(113), Value(0.06)}), listed({Value(1.0), TX(1971), Value(0.35)})})}; invoke(t125026, NM(127), SITE(78825), t125027, uint32_t(4)); }); });
(void)({ const Value t125029 = P15_58592; ({ const Value t125030[] = {({ const Value t125031[] = {TX(8727)}; call(G.arch_738, undefined, t125031, uint32_t(1)); }), Value(0.4), TX(123), Value(0.35)}; invoke(t125029, NM(117), SITE(78826), t125030, uint32_t(4)); }); });
(void)({ const Value t125032 = P15_58592; ({ const Value t125033[] = {({ const Value t125034[] = {Value(0.0), Value(81.0), Value(4.4), Value(1.8)}; call(G.ov4_741, undefined, t125034, uint32_t(4)); }), Value(79.0), Value(83.0), listed({listed({Value(0.0), listed({Value(96.0), Value(100.0), Value(103.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t125032, NM(127), SITE(78827), t125033, uint32_t(4)); }); });
(void)({ const Value t125035 = P15_58592; ({ const Value t125036[] = {({ const Value t125037[] = {Value(0.0), Value(81.0), Value(1.0)}; call(G.ov4_741, undefined, t125037, uint32_t(3)); }), TX(70)}; invoke(t125035, NM(116), SITE(78828), t125036, uint32_t(2)); }); });
(void)({ const Value t125038 = P15_58592; ({ const Value t125039[] = {({ const Value t125040[] = {TX(8728)}; call(G.shut_739, undefined, t125040, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t125038, NM(129), SITE(78829), t125039, uint32_t(2)); }); });
(void)({ const Value t125041 = P15_58592; ({ const Value t125042[] = {({ const Value t125043[] = {TX(8729)}; call(G.shut_739, undefined, t125043, uint32_t(1)); }), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)})})}; invoke(t125041, NM(135), SITE(78830), t125042, uint32_t(4)); }); });
(void)({ const Value t125044 = P15_58592; ({ const Value t125045[] = {TX(143), ({ const Value t125046[] = {TX(8730)}; call(G.shut_739, undefined, t125046, uint32_t(1)); }), listed({Value(204.0), Value(98.0), Value(36.0)})}; invoke(t125044, NM(133), SITE(78831), t125045, uint32_t(3)); }); });
(void)({ const Value t125047 = P15_58592; ({ const Value t125048[] = {TX(60), ({ const Value t125049[] = {TX(8731)}; call(G.shut_739, undefined, t125049, uint32_t(1)); }), listed({Value(156.0), Value(26.0), Value(24.0)})}; invoke(t125047, NM(133), SITE(78832), t125048, uint32_t(3)); }); });
(void)({ const Value t125050 = P15_58592; ({ const Value t125051[] = {TX(279), ({ const Value t125052[] = {TX(8732)}; call(G.shut_739, undefined, t125052, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t125050, NM(133), SITE(78833), t125051, uint32_t(3)); }); });
(void)({ const Value t125053 = P15_58592; ({ const Value t125054[] = {({ const Value t125055[] = {Value(62.0), Value(48.8), Value(8.4), Value(5.6), Value(0.7)}; call(G.box4_742, undefined, t125055, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t125053, NM(129), SITE(78834), t125054, uint32_t(3)); }); });
(void)({ const Value t125056 = P15_58592; ({ const Value t125057[] = {({ const Value t125058[] = {Value(62.8), Value(49.6), Value(6.8), Value(4.0), Value(0.4)}; call(G.box4_742, undefined, t125058, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(28.0)})}; invoke(t125056, NM(129), SITE(78835), t125057, uint32_t(2)); }); });
(void)({ const Value t125059 = P15_58592; ({ const Value t125060[] = {({ const Value t125061[] = {TX(8733)}; call(G.shut_739, undefined, t125061, uint32_t(1)); }), Value(60.0), Value(84.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t125059, NM(135), SITE(78836), t125060, uint32_t(4)); }); });
(void)({ const Value t125062 = P15_58592; ({ const Value t125063[] = {Value(0.0), Value(57.0), Value(52.0), Value(11.0)}; invoke(t125062, NM(136), SITE(78837), t125063, uint32_t(4)); }); });
(void)({ const Value t125064 = P15_58592; ({ const Value t125065[] = {({ const Value t125066[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(2.8), Value(0.8)}; call(G.box4_742, undefined, t125066, uint32_t(5)); }), TX(70)}; invoke(t125064, NM(116), SITE(78838), t125065, uint32_t(2)); }); });
(void)({ const Value t125067 = P15_58592; ({ const Value t125068[] = {({ const Value t125069[] = {TX(8734)}; call(G.arch_738, undefined, t125069, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t125067, NM(117), SITE(78839), t125068, uint32_t(4)); }); });
Value u_58594 = ({ const Value t125070[] = {TX(8735)}; call(G.half_737, undefined, t125070, uint32_t(1)); });
(void)({ const Value t125071 = P15_58592; ({ const Value t125072[] = {u_58594, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(70)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t125071, NM(127), SITE(78840), t125072, uint32_t(4)); }); });
(void)({ const Value t125073 = P15_58592; ({ const Value t125074[] = {u_58594, Value(0.4), TX(70), Value(0.7)}; invoke(t125073, NM(117), SITE(78841), t125074, uint32_t(4)); }); });
(void)({ const Value t125075 = P15_58592; ({ const Value t125076[] = {({ const Value t125077[] = {TX(8736)}; call(G.arch_738, undefined, t125077, uint32_t(1)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125075, NM(117), SITE(78842), t125076, uint32_t(4)); }); });
(void)({ const Value t125078 = P15_58592; ({ const Value t125079[] = {({ const Value t125080[] = {TX(8737)}; call(G.run2_740, undefined, t125080, uint32_t(1)); }), Value(0.55), TX(123), Value(0.65)}; invoke(t125078, NM(128), SITE(78843), t125079, uint32_t(4)); }); });
return undefined;
}
// rear 27823
Value w8834(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58853 = c[0]; 
(void)({ const Value t126465[] = {P15_58853, glue({TX(8926)})}; call(G.draw_786, undefined, t126465, uint32_t(2)); });
(void)({ const Value t126466 = P15_58853; ({ const Value t126467[] = {G.shutGlass_795, TX(128)}; invoke(t126466, NM(129), SITE(79361), t126467, uint32_t(2)); }); });
(void)({ const Value t126468 = P15_58853; ({ const Value t126469[] = {G.shutGlass_795, Value(107.0), Value(115.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126468, NM(135), SITE(79362), t126469, uint32_t(4)); }); });
(void)({ const Value t126470[] = {P15_58853, glue({TX(8927)})}; call(G.draw_786, undefined, t126470, uint32_t(2)); });
(void)({ const Value t126471[] = {P15_58853, Value((-12.1)), Value(16.0), Value(48.0)}; call(G.chain_792, undefined, t126471, uint32_t(4)); });
(void)({ const Value t126472[] = {P15_58853, Value(31.6), Value(18.0)}; call(G.tyre2_788, undefined, t126472, uint32_t(3)); });
(void)({ const Value t126473[] = {P15_58853, glue({TX(8928)})}; call(G.draw_786, undefined, t126473, uint32_t(2)); });
(void)({ const Value t126474 = P15_58853; ({ const Value t126475[] = {({ const Value t126476[] = {TX(8929)}; call(G.half_737, undefined, t126476, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t126474, NM(117), SITE(79363), t126475, uint32_t(4)); }); });
(void)({ const Value t126477 = P15_58853; ({ const Value t126478[] = {Value(0.0), Value(65.2), Value(21.0), Value(13.0)}; invoke(t126477, NM(136), SITE(79364), t126478, uint32_t(4)); }); });
return undefined;
}
// front 29450
Value w8904(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59202 = c[0]; 
Value D11_59203 = ({ const Value t128840[] = {G.F11_828}; call(G.sym_803, undefined, t128840, uint32_t(1)); }); Value up6_59204 = ({ const Value t128845 = ({ const Value t128841 = get(get(P15_59202, NM(171), SITE(80273)), NM(742), SITE(80274)); truthy(t128841) ? t128841 : Value(equal(get(get(P15_59202, NM(171), SITE(80275)), NM(66), SITE(80276)), TX(8182))); }); truthy(t128845) ? t128845 : Value(less(({ Value t128843; t128843 = ({ const Value t128844 = get(get(P15_59202, NM(171), SITE(80277)), NM(66), SITE(80278)); if (t128844.none()) goto L128842; get(t128844, NM(433), SITE(80279)); }); L128842: t128843; }), Value(0.0), 1)); });
(void)({ const Value t128846 = P15_59202; ({ const Value t128847[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t128846, NM(150), SITE(80280), t128847, uint32_t(3)); }); });
(void)({ const Value t128848 = P15_59202; ({ const Value t128849[] = {D11_59203}; invoke(t128848, NM(116), SITE(80281), t128849, uint32_t(1)); }); });
(void)({ const Value t128850[] = {P15_59202, D11_59203, Value(84.5), Value(18.0), Value(126.8)}; call(G.round6_807, undefined, t128850, uint32_t(5)); });
Value W9_59205 = TX(9424);
(void)({ const Value t128851[] = {P15_59202, W9_59205, TX(9425), Value(87.0), Value(120.0)}; call(G.pane3_810, undefined, t128851, uint32_t(5)); });
(void)({ const Value t128852 = P15_59202; ({ const Value t128853[] = {TX(9426), Value(0.9), TX(70), Value(1.0)}; invoke(t128852, NM(117), SITE(80282), t128853, uint32_t(4)); }); });
(void)({ const Value t128854 = P15_59202; ({ const Value t128855[] = {TX(9427), Value(0.9), TX(70), Value(1.0)}; invoke(t128854, NM(117), SITE(80283), t128855, uint32_t(4)); }); });
Value N8_59206 = TX(9428);
(void)({ const Value t128856 = P15_59202; ({ const Value t128857[] = {N8_59206, Value(63.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.4), TX(113), Value(0.28)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t128856, NM(127), SITE(80284), t128857, uint32_t(4)); }); });
(void)({ const Value t128858 = P15_59202; ({ const Value t128859[] = {TX(9429), Value(0.5), TX(123), Value(0.8)}; invoke(t128858, NM(128), SITE(80285), t128859, uint32_t(4)); }); });
(void)({ const Value t128860 = P15_59202; ({ const Value t128861[] = {TX(9430), Value(63.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t128860, NM(135), SITE(80286), t128861, uint32_t(4)); }); });
(void)({ const Value t128862 = P15_59202; ({ const Value t128863[] = {TX(9431), Value(75.0), Value(81.0), listed({listed({Value(0.0), TX(120), Value(0.6)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128862, NM(127), SITE(80287), t128863, uint32_t(4)); }); });
(void)({ const Value t128864 = P15_59202; ({ const Value t128865[] = {TX(9432), TX(70)}; invoke(t128864, NM(116), SITE(80288), t128865, uint32_t(2)); }); });
(void)({ const Value t128866 = P15_59202; ({ const Value t128867[] = {TX(9433), Value(0.4), TX(123), Value(0.6)}; invoke(t128866, NM(117), SITE(80289), t128867, uint32_t(4)); }); });
(void)({ const Value t128868 = P15_59202; ({ const Value t128869[] = {TX(9434), Value(0.55), TX(123), Value(0.85)}; invoke(t128868, NM(117), SITE(80290), t128869, uint32_t(4)); }); });
(void)({ const Value t128870 = P15_59202; ({ const Value t128871[] = {TX(9435), Value(0.45), TX(123), Value(0.8)}; invoke(t128870, NM(128), SITE(80291), t128871, uint32_t(4)); }); });
if (truthy(up6_59204)) {
{
(void)({ const Value t128872 = P15_59202; ({ const Value t128873[] = {TX(9436), TX(70)}; invoke(t128872, NM(129), SITE(80292), t128873, uint32_t(2)); }); });
(void)({ const Value t128874 = P15_59202; ({ const Value t128875[] = {TX(9437)}; invoke(t128874, NM(129), SITE(80293), t128875, uint32_t(1)); }); });
(void)({ const Value t128876 = P15_59202; ({ const Value t128877[] = {({ const Value t128878[] = {Value(58.0), Value(73.0), Value(20.6), Value(14.6), Value(2.6)}; call(G.box5_806, undefined, t128878, uint32_t(5)); }), TX(152)}; invoke(t128876, NM(129), SITE(80294), t128877, uint32_t(2)); }); });
(void)({ const Value t128879 = P15_59202; ({ const Value t128880[] = {TX(117), ({ const Value t128881[] = {Value(58.0), Value(73.0), Value(19.0), Value(13.0), Value(2.0)}; call(G.box5_806, undefined, t128881, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(212.0)})}; invoke(t128879, NM(133), SITE(80295), t128880, uint32_t(3)); }); });
{ double x_59210 = 50.6;
for (; (x_59210 < 67.0); (void)(x_59210 = (x_59210 + 1.9))) {
(void)({ const Value t128883 = P15_59202; ({ const Value t128884[] = {glue({TX(89), Value(x_59210), TX(9438)}), Value(0.22), TX(129), Value(0.5)}; invoke(t128883, NM(128), SITE(80296), t128884, uint32_t(4)); }); });
} }
}
}
Value L5_59207 = TX(9439);
(void)({ const Value t128885 = P15_59202; ({ const Value t128886[] = {L5_59207, TX(70)}; invoke(t128885, NM(129), SITE(80297), t128886, uint32_t(2)); }); });
(void)({ const Value t128887 = P15_59202; ({ const Value t128888[] = {TX(7019), TX(9440), listed({Value(172.0), Value(178.0), Value(172.0)})}; invoke(t128887, NM(133), SITE(80298), t128888, uint32_t(3)); }); });
for (Walk t128889(listed({Value(52.8), Value(53.9)})); t128889.next();) { Value y_59211 = t128889.now();
(void)({ const Value t128890 = P15_59202; ({ const Value t128891[] = {glue({TX(9441), add(y_59211, Value(0.4)), TX(9442), Value((num(y_59211) - 0.1))}), Value(0.25), TX(129), Value(0.7)}; invoke(t128890, NM(128), SITE(80299), t128891, uint32_t(4)); }); });
}
Value S44_59208 = TX(9443);
(void)({ const Value t128892 = P15_59202; ({ const Value t128893[] = {S44_59208, TX(119)}; invoke(t128892, NM(116), SITE(80300), t128893, uint32_t(2)); }); });
(void)({ const Value t128894 = P15_59202; ({ const Value t128895[] = {S44_59208, Value(41.0), Value(48.6), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t128894, NM(127), SITE(80301), t128895, uint32_t(4)); }); });
(void)({ const Value t128896 = P15_59202; ({ const Value t128897[] = {TX(9444), Value(0.5), TX(70), Value(0.8)}; invoke(t128896, NM(117), SITE(80302), t128897, uint32_t(4)); }); });
(void)({ const Value t128898 = P15_59202; ({ const Value t128899[] = {TX(9445), Value(0.5), TX(70), Value(0.8)}; invoke(t128898, NM(117), SITE(80303), t128899, uint32_t(4)); }); });
(void)({ const Value t128900 = P15_59202; ({ const Value t128901[] = {S44_59208, Value(0.4), TX(123), Value(0.7)}; invoke(t128900, NM(117), SITE(80304), t128901, uint32_t(4)); }); });
(void)({ const Value t128902 = P15_59202; ({ const Value t128903[] = {TX(143), ({ const Value t128904[] = {Value(56.4), Value(44.9), Value(21.0), Value(6.2), Value(0.6)}; call(G.box5_806, undefined, t128904, uint32_t(5)); }), listed({Value(214.0), Value(104.0), Value(28.0)})}; invoke(t128902, NM(133), SITE(80305), t128903, uint32_t(3)); }); });
{ double x_59212 = 48.0;
for (; (x_59212 < 66.0); (void)(x_59212 = (x_59212 + 2.0))) {
(void)({ const Value t128906 = P15_59202; ({ const Value t128907[] = {glue({TX(89), Value(x_59212), TX(9446)}), Value(0.22), TX(123), Value(0.28)}; invoke(t128906, NM(128), SITE(80306), t128907, uint32_t(4)); }); });
} }
(void)({ const Value t128908 = P15_59202; ({ const Value t128909[] = {TX(9447), Value(37.0), Value(40.8), listed({listed({Value(0.0), TX(1971), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.45)})})}; invoke(t128908, NM(135), SITE(80307), t128909, uint32_t(4)); }); });
Value M7_59209 = TX(9448);
(void)({ const Value t128910 = P15_59202; ({ const Value t128911[] = {M7_59209, TX(70)}; invoke(t128910, NM(116), SITE(80308), t128911, uint32_t(2)); }); });
for (Walk t128912(listed({Value((-26.0)), Value((-9.0)), Value(9.0), Value(26.0)})); t128912.next();) { Value x_59213 = t128912.now();
(void)({ const Value t128913 = P15_59202; ({ const Value t128914[] = {glue({TX(89), x_59213, TX(9449)}), Value(0.8), TX(119), Value(1.0)}; invoke(t128913, NM(117), SITE(80309), t128914, uint32_t(4)); }); });
}
(void)({ const Value t128915 = P15_59202; ({ const Value t128916[] = {TX(9450), TX(120)}; invoke(t128915, NM(116), SITE(80310), t128916, uint32_t(2)); }); });
(void)({ const Value t128917 = P15_59202; ({ const Value t128918[] = {TX(9450), TX(281), Value(0.55)}; invoke(t128917, NM(116), SITE(80311), t128918, uint32_t(3)); }); });
(void)({ const Value t128919 = P15_59202; ({ const Value t128920[] = {M7_59209, Value(0.45), TX(123), Value(0.7)}; invoke(t128919, NM(117), SITE(80312), t128920, uint32_t(4)); }); });
(void)({ const Value t128921 = P15_59202; ({ const Value t128922[] = {TX(9451), TX(70)}; invoke(t128921, NM(129), SITE(80313), t128922, uint32_t(2)); }); });
(void)({ const Value t128923 = P15_59202; ({ const Value t128924[] = {({ const Value t128925[] = {TX(9452)}; call(G.sym_803, undefined, t128925, uint32_t(1)); }), TX(70)}; invoke(t128923, NM(116), SITE(80314), t128924, uint32_t(2)); }); });
(void)({ const Value t128926 = P15_59202; ({ const Value t128927[] = {({ const Value t128928[] = {Value(0.0), Value(43.6), Value(32.0), Value(16.4), Value(0.6)}; call(G.box5_806, undefined, t128928, uint32_t(5)); }), TX(70)}; invoke(t128926, NM(116), SITE(80315), t128927, uint32_t(2)); }); });
(void)({ const Value t128929 = P15_59202; ({ const Value t128930[] = {Value(0.0), Value(43.6), Value(30.5), Value(15.2)}; invoke(t128929, NM(136), SITE(80316), t128930, uint32_t(4)); }); });
return undefined;
}
// rear 30464
Value w8962(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59507 = c[0]; 
(void)({ const Value t130625 = P15_59507; ({ const Value t130626[] = {Value(74.4), Value(30.3), Value(22.0)}; invoke(t130625, NM(150), SITE(80967), t130626, uint32_t(3)); }); });
(void)({ const Value t130627 = P15_59507; ({ const Value t130628[] = {TX(9758), TX(70)}; invoke(t130627, NM(116), SITE(80968), t130628, uint32_t(2)); }); });
(void)({ const Value t130629[] = {P15_59507, ({ const Value t130630[] = {G.S28_857}; call(G.hull2_835, undefined, t130630, uint32_t(1)); }), Value(87.6), Value(132.3), made(SHAPE(1473), {Value(0.13), Value(0.3)})}; call(G.shell2_839, undefined, t130629, uint32_t(5)); });
(void)({ const Value t130631 = P15_59507; ({ const Value t130632[] = {({ const Value t130633[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull2_835, undefined, t130633, uint32_t(1)); }), Value(121.0), Value(130.6), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.35), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130631, NM(127), SITE(80969), t130632, uint32_t(4)); }); });
(void)({ const Value t130634 = P15_59507; ({ const Value t130635[] = {({ const Value t130636[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull2_835, undefined, t130636, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t130634, NM(117), SITE(80970), t130635, uint32_t(4)); }); });
(void)({ const Value t130637[] = {P15_59507, ({ const Value t130638[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(48.0), Value(83.0)}), listed({Value(52.6), Value(84.4)}), listed({Value(53.0), Value(88.0)}), listed({Value(47.0), Value(114.0)}), listed({Value(45.0), Value(117.6)}), listed({Value(41.0), Value(118.6)}), listed({Value(0.0), Value(119.4)})})}; call(G.hull2_835, undefined, t130638, uint32_t(1)); }), ({ const Value t130639[] = {listed({listed({Value(0.0), Value(84.8)}), listed({Value(47.6), Value(84.8)}), listed({Value(50.8), Value(86.0)}), listed({Value(51.0), Value(88.6)}), listed({Value(45.4), Value(113.0)}), listed({Value(43.8), Value(115.8)}), listed({Value(40.4), Value(116.8)}), listed({Value(0.0), Value(117.6)})})}; call(G.hull2_835, undefined, t130639, uint32_t(1)); }), Value(85.0), Value(118.0)}; call(G.pane4_840, undefined, t130637, uint32_t(5)); });
(void)({ const Value t130640 = P15_59507; ({ const Value t130641[] = {TX(9759), Value(0.55), TX(123), Value(0.8)}; invoke(t130640, NM(128), SITE(80971), t130641, uint32_t(4)); }); });
(void)({ const Value t130642 = P15_59507; ({ const Value t130643[] = {TX(9760), TX(70)}; invoke(t130642, NM(129), SITE(80972), t130643, uint32_t(2)); }); });
(void)({ const Value t130644 = P15_59507; ({ const Value t130645[] = {TX(9761), Value(1.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.9)}; invoke(t130644, NM(128), SITE(80973), t130645, uint32_t(4)); }); });
(void)({ const Value t130646 = P15_59507; ({ const Value t130647[] = {({ const Value t130648[] = {Value((-2.6)), Value(82.6), Value(1.9)}; call(G.el_838, undefined, t130648, uint32_t(3)); }), TX(70)}; invoke(t130646, NM(116), SITE(80974), t130647, uint32_t(2)); }); });
(void)({ const Value t130649 = P15_59507; ({ const Value t130650[] = {TX(9762), Value(1.1), TX(70), Value(1.0)}; invoke(t130649, NM(117), SITE(80975), t130650, uint32_t(4)); }); });
(void)({ const Value t130651 = P15_59507; ({ const Value t130652[] = {TX(9763), Value(0.7), TX(70), Value(1.0)}; invoke(t130651, NM(117), SITE(80976), t130652, uint32_t(4)); }); });
(void)({ const Value t130653 = P15_59507; ({ const Value t130654[] = {TX(9764), Value(0.9), TX(70), Value(1.0)}; invoke(t130653, NM(117), SITE(80977), t130654, uint32_t(4)); }); });
(void)({ const Value t130655 = P15_59507; ({ const Value t130656[] = {TX(9765), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t130655, NM(117), SITE(80978), t130656, uint32_t(4)); }); });
Value v_59508 = TX(9766);
(void)({ const Value t130657 = P15_59507; ({ const Value t130658[] = {v_59508, TX(70)}; invoke(t130657, NM(129), SITE(80979), t130658, uint32_t(2)); }); });
{ double y_59509 = 63.4;
for (; (y_59509 < 79.0); (void)(y_59509 = (y_59509 + 2.0))) {
(void)({ const Value t130660 = P15_59507; ({ const Value t130661[] = {glue({TX(9767), Value(y_59509), TX(69), Value(((y_59509 > 76.0) ? 78.4 : ((y_59509 > 73.0) ? 80.4 : 81.8))), TX(1), Value(y_59509)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t130660, NM(128), SITE(80980), t130661, uint32_t(4)); }); });
} }
(void)({ const Value t130662 = P15_59507; ({ const Value t130663[] = {v_59508, Value(0.6), TX(123), Value(0.8)}; invoke(t130662, NM(128), SITE(80981), t130663, uint32_t(4)); }); });
(void)({ const Value t130664 = P15_59507; ({ const Value t130665[] = {TX(9768), TX(70)}; invoke(t130664, NM(129), SITE(80982), t130665, uint32_t(2)); }); });
(void)({ const Value t130666 = P15_59507; ({ const Value t130667[] = {TX(143), TX(9769)}; invoke(t130666, NM(133), SITE(80983), t130667, uint32_t(2)); }); });
(void)({ const Value t130668 = P15_59507; ({ const Value t130669[] = {TX(60), TX(9770)}; invoke(t130668, NM(133), SITE(80984), t130669, uint32_t(2)); }); });
{ double y_59510 = 62.4;
for (; (y_59510 < 81.0); (void)(y_59510 = (y_59510 + 1.8))) {
(void)({ const Value t130671 = P15_59507; ({ const Value t130672[] = {glue({TX(9771), Value(y_59510), TX(69), Value(((y_59510 > 72.0) ? 71.4 : 73.0)), TX(1), Value(y_59510)}), Value(0.22), TX(70), Value(0.32)}; invoke(t130671, NM(128), SITE(80985), t130672, uint32_t(4)); }); });
} }
(void)({ const Value t130673 = P15_59507; ({ const Value t130674[] = {TX(9772), Value(68.0), Value(71.4), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t130673, NM(135), SITE(80986), t130674, uint32_t(4)); }); });
(void)({ const Value t130675 = P15_59507; ({ const Value t130676[] = {TX(9773), TX(281), Value(0.55)}; invoke(t130675, NM(116), SITE(80987), t130676, uint32_t(3)); }); });
(void)({ const Value t130677 = P15_59507; ({ const Value t130678[] = {TX(9773), Value(61.0), Value(76.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t130677, NM(127), SITE(80988), t130678, uint32_t(4)); }); });
(void)({ const Value t130679 = P15_59507; ({ const Value t130680[] = {Value(0.0), Value(68.8), Value(52.0), Value(11.0)}; invoke(t130679, NM(136), SITE(80989), t130680, uint32_t(4)); }); });
(void)({ const Value t130681 = P15_59507; ({ const Value t130682[] = {({ const Value t130683[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_837, undefined, t130683, uint32_t(5)); }), TX(1971)}; invoke(t130681, NM(129), SITE(80990), t130682, uint32_t(2)); }); });
(void)({ const Value t130684 = P15_59507; ({ const Value t130685[] = {({ const Value t130686[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_837, undefined, t130686, uint32_t(5)); }), Value(66.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t130684, NM(135), SITE(80991), t130685, uint32_t(4)); }); });
(void)({ const Value t130687 = P15_59507; ({ const Value t130688[] = {({ const Value t130689[] = {Value(40.6), Value(65.4), Value(8.4), Value(9.0), Value(1.4)}; call(G.rr_837, undefined, t130689, uint32_t(5)); }), TX(70)}; invoke(t130687, NM(129), SITE(80992), t130688, uint32_t(2)); }); });
(void)({ const Value t130690 = P15_59507; ({ const Value t130691[] = {TX(144), ({ const Value t130692[] = {Value(41.2), Value(66.0), Value(7.2), Value(7.8), Value(1.0)}; call(G.rr_837, undefined, t130692, uint32_t(5)); }), listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t130690, NM(133), SITE(80993), t130691, uint32_t(3)); }); });
(void)({ const Value t130693 = P15_59507; ({ const Value t130694[] = {TX(9774), Value(0.3), TX(70), Value(0.4)}; invoke(t130693, NM(128), SITE(80994), t130694, uint32_t(4)); }); });
(void)({ const Value t130695 = P15_59507; ({ const Value t130696[] = {TX(9775), Value(0.4), TX(123), Value(0.4)}; invoke(t130695, NM(117), SITE(80995), t130696, uint32_t(4)); }); });
(void)({ const Value t130697 = P15_59507; ({ const Value t130698[] = {({ const Value t130699[] = {Value(0.0), Value(56.8), Value(1.5)}; call(G.el_838, undefined, t130699, uint32_t(3)); }), TX(70)}; invoke(t130697, NM(116), SITE(80996), t130698, uint32_t(2)); }); });
(void)({ const Value t130700 = P15_59507; ({ const Value t130701[] = {({ const Value t130702[] = {Value(0.0), Value(56.8), Value(0.8)}; call(G.el_838, undefined, t130702, uint32_t(3)); }), TX(152)}; invoke(t130700, NM(116), SITE(80997), t130701, uint32_t(2)); }); });
(void)({ const Value t130703 = P15_59507; ({ const Value t130704[] = {TX(9776), TX(1971), Value(0.8)}; invoke(t130703, NM(116), SITE(80998), t130704, uint32_t(3)); }); });
(void)({ const Value t130705 = P15_59507; ({ const Value t130706[] = {TX(9777), Value(0.8), TX(123), Value(0.9)}; invoke(t130705, NM(117), SITE(80999), t130706, uint32_t(4)); }); });
(void)({ const Value t130707 = P15_59507; ({ const Value t130708[] = {({ const Value t130709[] = {listed({listed({Value(0.0), Value(38.0)}), listed({Value(87.2), Value(38.0), Value(1.0)}), listed({Value(87.6), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(49.6)})})}; call(G.hull2_835, undefined, t130709, uint32_t(1)); }), Value(38.0), Value(49.6), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130707, NM(127), SITE(81000), t130708, uint32_t(4)); }); });
(void)({ const Value t130710 = P15_59507; ({ const Value t130711[] = {TX(9778), Value(0.5), TX(123), Value(0.7)}; invoke(t130710, NM(117), SITE(81001), t130711, uint32_t(4)); }); });
(void)({ const Value t130712 = P15_59507; ({ const Value t130713[] = {({ const Value t130714[] = {listed({listed({Value(0.0), Value(28.0)}), listed({Value(84.0), Value(28.0), Value(1.0)}), listed({Value(87.2), Value(37.4), Value(1.0)}), listed({Value(0.0), Value(37.4)})})}; call(G.hull2_835, undefined, t130714, uint32_t(1)); }), Value(28.0), Value(37.4), listed({listed({Value(0.0), TX(1971), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t130712, NM(127), SITE(81002), t130713, uint32_t(4)); }); });
(void)({ const Value t130715 = P15_59507; ({ const Value t130716[] = {({ const Value t130717[] = {Value(61.6), Value(39.2), Value(12.0), Value(4.8), Value(0.5)}; call(G.rr_837, undefined, t130717, uint32_t(5)); }), TX(1971)}; invoke(t130715, NM(129), SITE(81003), t130716, uint32_t(2)); }); });
(void)({ const Value t130718 = P15_59507; ({ const Value t130719[] = {({ const Value t130720[] = {Value(62.4), Value(39.8), Value(10.4), Value(3.6), Value(0.3)}; call(G.rr_837, undefined, t130720, uint32_t(5)); }), listed({Value(156.0), Value(30.0), Value(26.0)})}; invoke(t130718, NM(129), SITE(81004), t130719, uint32_t(2)); }); });
(void)({ const Value t130721 = P15_59507; ({ const Value t130722[] = {TX(9779), TX(70)}; invoke(t130721, NM(116), SITE(81005), t130722, uint32_t(2)); }); });
(void)({ const Value t130723 = P15_59507; ({ const Value t130724[] = {TX(9780), Value(0.5), TX(123), Value(0.8)}; invoke(t130723, NM(117), SITE(81006), t130724, uint32_t(4)); }); });
(void)({ const Value t130725 = P15_59507; ({ const Value t130726[] = {TX(9781), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t130725, NM(116), SITE(81007), t130726, uint32_t(2)); }); });
{ double x_59511 = (-20.0);
for (; (x_59511 < 46.0); (void)(x_59511 = (x_59511 + 11.0))) {
for (Walk t130728(listed({Value(20.0), Value(22.0), Value(24.0)})); t130728.next();) { Value y_59512 = t130728.now();
(void)({ const Value t130729 = P15_59507; ({ const Value t130730[] = {glue({TX(89), Value(x_59511), TX(1), y_59512, TX(9782)}), TX(70)}; invoke(t130729, NM(116), SITE(81008), t130730, uint32_t(2)); }); });
}
} }
(void)({ const Value t130731 = P15_59507; ({ const Value t130732[] = {({ const Value t130733[] = {Value((-74.0)), Value(26.4), Value(13.0), Value(5.0), Value(0.8)}; call(G.rr_837, undefined, t130733, uint32_t(5)); }), TX(70)}; invoke(t130731, NM(116), SITE(81009), t130732, uint32_t(2)); }); });
(void)({ const Value t130734 = P15_59507; ({ const Value t130735[] = {({ const Value t130736[] = {Value((-73.2)), Value(27.0), Value(11.4), Value(3.8), Value(0.5)}; call(G.rr_837, undefined, t130736, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t130734, NM(116), SITE(81010), t130735, uint32_t(2)); }); });
(void)({ const Value t130737 = P15_59507; ({ const Value t130738[] = {Value((-36.0)), Value(24.0), Value(3.7), Value(3.7), Value(false)}; invoke(t130737, NM(153), SITE(81011), t130738, uint32_t(5)); }); });
(void)({ const Value t130739 = P15_59507; ({ const Value t130740[] = {({ const Value t130741[] = {Value((-36.0)), Value(23.3), Value(2.9)}; call(G.el_838, undefined, t130741, uint32_t(3)); }), Value(0.7), TX(152), Value(0.8)}; invoke(t130739, NM(117), SITE(81012), t130740, uint32_t(4)); }); });
return undefined;
}
// rgb5 34446
Value w9112(const Call& c) { (void)c;     Value h4_60520 = c[0]; 
return ({ const Value t137745 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t137746[] = {Value(function(w9113, "", 1, {h4_60520}, 2))}; invoke(t137745, NM(16), SITE(83637), t137746, uint32_t(1)); }); });
}
// box6 35128
Value w9146(const Call& c) { Globals& G = *now_; (void)c;     Value x02_60771 = c[0]; Value y02_60772 = c[1]; Value x12_60773 = c[2]; Value y12_60774 = c[3]; Value t138972 = c[4]; if (t138972.undef()) t138972 = Value(2.0); Value r4_60775 = t138972; 
return glue({TX(89), ({ const Value t138973[] = {add(x02_60771, r4_60775)}; call(G.N3_922, undefined, t138973, uint32_t(1)); }), TX(1), ({ const Value t138974[] = {y02_60772}; call(G.N3_922, undefined, t138974, uint32_t(1)); }), TX(69), ({ const Value t138975[] = {Value((num(x12_60773) - num(r4_60775)))}; call(G.N3_922, undefined, t138975, uint32_t(1)); }), TX(1), ({ const Value t138976[] = {y02_60772}; call(G.N3_922, undefined, t138976, uint32_t(1)); }), TX(90), ({ const Value t138977[] = {x12_60773}; call(G.N3_922, undefined, t138977, uint32_t(1)); }), TX(1), ({ const Value t138978[] = {y02_60772}; call(G.N3_922, undefined, t138978, uint32_t(1)); }), TX(67), ({ const Value t138979[] = {x12_60773}; call(G.N3_922, undefined, t138979, uint32_t(1)); }), TX(1), ({ const Value t138980[] = {add(y02_60772, r4_60775)}; call(G.N3_922, undefined, t138980, uint32_t(1)); }), TX(69), ({ const Value t138981[] = {x12_60773}; call(G.N3_922, undefined, t138981, uint32_t(1)); }), TX(1), ({ const Value t138982[] = {Value((num(y12_60774) - num(r4_60775)))}; call(G.N3_922, undefined, t138982, uint32_t(1)); }), TX(90), ({ const Value t138983[] = {x12_60773}; call(G.N3_922, undefined, t138983, uint32_t(1)); }), TX(1), ({ const Value t138984[] = {y12_60774}; call(G.N3_922, undefined, t138984, uint32_t(1)); }), TX(67), ({ const Value t138985[] = {Value((num(x12_60773) - num(r4_60775)))}; call(G.N3_922, undefined, t138985, uint32_t(1)); }), TX(1), ({ const Value t138986[] = {y12_60774}; call(G.N3_922, undefined, t138986, uint32_t(1)); }), TX(69), ({ const Value t138987[] = {add(x02_60771, r4_60775)}; call(G.N3_922, undefined, t138987, uint32_t(1)); }), TX(1), ({ const Value t138988[] = {y12_60774}; call(G.N3_922, undefined, t138988, uint32_t(1)); }), TX(90), ({ const Value t138989[] = {x02_60771}; call(G.N3_922, undefined, t138989, uint32_t(1)); }), TX(1), ({ const Value t138990[] = {y12_60774}; call(G.N3_922, undefined, t138990, uint32_t(1)); }), TX(67), ({ const Value t138991[] = {x02_60771}; call(G.N3_922, undefined, t138991, uint32_t(1)); }), TX(1), ({ const Value t138992[] = {Value((num(y12_60774) - num(r4_60775)))}; call(G.N3_922, undefined, t138992, uint32_t(1)); }), TX(69), ({ const Value t138993[] = {x02_60771}; call(G.N3_922, undefined, t138993, uint32_t(1)); }), TX(1), ({ const Value t138994[] = {add(y02_60772, r4_60775)}; call(G.N3_922, undefined, t138994, uint32_t(1)); }), TX(90), ({ const Value t138995[] = {x02_60771}; call(G.N3_922, undefined, t138995, uint32_t(1)); }), TX(1), ({ const Value t138996[] = {y02_60772}; call(G.N3_922, undefined, t138996, uint32_t(1)); }), TX(67), ({ const Value t138997[] = {add(x02_60771, r4_60775)}; call(G.N3_922, undefined, t138997, uint32_t(1)); }), TX(1), ({ const Value t138998[] = {y02_60772}; call(G.N3_922, undefined, t138998, uint32_t(1)); }), TX(91)});
}
// ring 35677
Value w9234(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61203 = c[0]; Value t139915 = c[1]; if (t139915.undef()) t139915 = Value(0.4); Value w_61204 = t139915; Value t139916 = c[2]; if (t139916.undef()) t139916 = TX(70); Value col_61205 = t139916; Value t139917 = c[3]; if (t139917.undef()) t139917 = Value(0.8); Value a2_61206 = t139917; Value t139918 = c[4]; if (t139918.undef()) t139918 = Value(0.0); Value o_61207 = t139918; 
(void)({ const Value t139919 = get(self, NM(876), SITE(84259)); ({ const Value t139920[] = {({ const Value t139921 = self; ({ const Value t139922[] = {t_61203, Value(true), o_61207}; invoke(t139921, NM(550), SITE(84260), t139922, uint32_t(3)); }); }), w_61204, col_61205, a2_61206}; invoke(t139919, NM(117), SITE(84261), t139920, uint32_t(4)); }); });
return undefined;
}
// pillar 35746
Value w9250(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_61289 = get(self, NM(806), SITE(84330)); Value P15_61290 = get(self, NM(876), SITE(84331)); const Value t140054 = listOf(get(q2_61289, NM(191), SITE(84332))); Value uf_61291 = element(t140054, 0.0); Value vf_61292 = element(t140054, 1.0); const Value t140056 = listOf(({ const Value t140055 = get(q2_61289, NM(62), SITE(84333)); truthy(t140055) ? t140055 : listed({Value(9.0), Value(12.0)}); })); Value wf_61293 = element(t140056, 0.0); Value col_61294 = ({ const Value t140057 = get(q2_61289, NM(2901), SITE(84334)); truthy(t140057) ? t140057 : TX(70); }); double H7_61295 = (num(element(get(q2_61289, NM(13), SITE(84335)), 1.0)) - num(vf_61292)); Value fr_61296 = get(q2_61289, NM(386), SITE(84336)); Value base11_61297 = Value(function(w9251, "base11", 1, {uf_61291, self}, 2)); double grow3_61298 = (equal(get(q2_61289, NM(1063), SITE(84337)), Value(0.0)) ? 0.0 : 1.7);
Value side8_61299 = Value(function(w9252, "side8", 1, {Value(H7_61295), base11_61297, vf_61292, self}, 2));
Value sh4_61300 = Value(function(w9254, "sh4", 2, {self}, 2)); Value ln_61301 = Value(function(w9257, "ln", 1, {self}, 2));
if (truthy(fr_61296)) {
{
(void)({ const Value t140058 = P15_61290; ({ const Value t140059[] = {({ const Value t140060[] = {({ const Value t140061[] = {Value(1.0), Value((-0.6))}; call(side8_61299, undefined, t140061, uint32_t(2)); }), ({ const Value t140062[] = {Value(1.0), element(fr_61296, 0.0)}; call(side8_61299, undefined, t140062, uint32_t(2)); })}; call(sh4_61300, undefined, t140060, uint32_t(2)); }), element(fr_61296, 1.0)}; invoke(t140058, NM(116), SITE(84338), t140059, uint32_t(2)); }); });
(void)({ const Value t140063 = P15_61290; ({ const Value t140064[] = {({ const Value t140065[] = {({ const Value t140066[] = {Value(1.0), element(fr_61296, 0.0)}; call(side8_61299, undefined, t140066, uint32_t(2)); })}; call(ln_61301, undefined, t140065, uint32_t(1)); }), Value(0.7), TX(70), Value(0.95)}; invoke(t140063, NM(117), SITE(84339), t140064, uint32_t(4)); }); });
}
}
Value body3_61302 = ({ const Value t140067[] = {({ const Value t140068[] = {Value(0.0), Value(0.0), Value(grow3_61298)}; call(side8_61299, undefined, t140068, uint32_t(3)); }), ({ const Value t140069[] = {Value(1.0)}; call(side8_61299, undefined, t140069, uint32_t(1)); })}; call(sh4_61300, undefined, t140067, uint32_t(2)); });
(void)({ const Value t140070 = P15_61290; ({ const Value t140071[] = {body3_61302, col_61294}; invoke(t140070, NM(116), SITE(84340), t140071, uint32_t(2)); }); });
(void)({ const Value t140072 = P15_61290; ({ const Value t140073[] = {({ const Value t140074[] = {({ const Value t140075[] = {Value(0.5)}; call(side8_61299, undefined, t140075, uint32_t(1)); }), ({ const Value t140076[] = {Value(1.0)}; call(side8_61299, undefined, t140076, uint32_t(1)); })}; call(sh4_61300, undefined, t140074, uint32_t(2)); }), listed({Value(200.0), Value(206.0), Value(210.0)}), Value(0.07)}; invoke(t140072, NM(116), SITE(84341), t140073, uint32_t(3)); }); });
Value c2_61303 = get(P15_61290, NM(186), SITE(84342));
(void)({ const Value t140077 = c2_61303; invoke(t140077, NM(35), SITE(84343), nullptr, uint32_t(0)); });
(void)({ const Value t140078 = c2_61303; ({ const Value t140079[] = {({ const Value t140080[] = {body3_61302}; construct(global(NM(274), SITE(84344)), t140080, uint32_t(1)); })}; invoke(t140078, NM(121), SITE(84345), t140079, uint32_t(1)); }); });
if (!equal(get(q2_61289, NM(1063), SITE(84346)), Value(0.0))) {
{
Value n3_61321 = add(vf_61292, Value(3.6)); double m3_61322 = (num(vf_61292) - 3.0);
(void)({ const Value t140081 = P15_61290; ({ const Value t140082[] = {body3_61302, Value(m3_61322), add(n3_61321, Value(4.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t140081, NM(127), SITE(84347), t140082, uint32_t(4)); }); });
(void)({ const Value t140083 = P15_61290; ({ const Value t140084[] = {glue({TX(89), Value(({ double t140085 = (num(uf_61291) - 6.0); (t140085 * num(get(self, NM(103), SITE(84348)))); })), TX(1), n3_61321, TX(69), Value(({ Value t140086 = add(add(uf_61291, wf_61293), Value(6.0)); (num(t140086) * num(get(self, NM(103), SITE(84349)))); })), TX(1), Value((num(n3_61321) - 0.5))}), Value(0.35), TX(70), Value(0.7)}; invoke(t140083, NM(117), SITE(84350), t140084, uint32_t(4)); }); });
}
}
(void)({ const Value t140087 = P15_61290; ({ const Value t140088[] = {({ const Value t140089[] = {({ const Value t140090[] = {Value(1.0)}; call(side8_61299, undefined, t140090, uint32_t(1)); })}; call(ln_61301, undefined, t140089, uint32_t(1)); }), Value((truthy(fr_61296) ? 1.0 : 1.8)), TX(70), Value(0.95)}; invoke(t140087, NM(117), SITE(84351), t140088, uint32_t(4)); }); });
if (!truthy(fr_61296)) {
(void)({ const Value t140091 = P15_61290; ({ const Value t140092[] = {({ const Value t140093[] = {({ const Value t140094[] = {Value(1.0), Value((-1.3))}; call(side8_61299, undefined, t140094, uint32_t(2)); })}; call(ln_61301, undefined, t140093, uint32_t(1)); }), Value(0.3), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.3)}; invoke(t140091, NM(117), SITE(84352), t140092, uint32_t(4)); }); });
}
(void)({ const Value t140095 = c2_61303; invoke(t140095, NM(40), SITE(84353), nullptr, uint32_t(0)); });
(void)({ const Value t140096 = P15_61290; ({ const Value t140097[] = {({ const Value t140098[] = {({ const Value t140099[] = {Value(0.0), Value(0.0), Value(grow3_61298)}; call(side8_61299, undefined, t140099, uint32_t(3)); })}; call(ln_61301, undefined, t140098, uint32_t(1)); }), Value(0.45), TX(70), Value(0.85)}; invoke(t140096, NM(117), SITE(84354), t140097, uint32_t(4)); }); });
(void)({ const Value t140100 = P15_61290; ({ const Value t140101[] = {({ const Value t140102[] = {listed({element(({ const Value t140103[] = {Value(0.0), Value(0.0), Value(grow3_61298)}; call(side8_61299, undefined, t140103, uint32_t(3)); }), 0.0), element(({ const Value t140104[] = {Value(1.0)}; call(side8_61299, undefined, t140104, uint32_t(1)); }), 0.0)})}; call(ln_61301, undefined, t140102, uint32_t(1)); }), Value(0.45), TX(70), Value(0.85)}; invoke(t140100, NM(117), SITE(84355), t140101, uint32_t(4)); }); });
return undefined;
}
// lotOf 37807
Value w9404(const Call& c) { Globals& G = *now_; (void)c;     Value look7_61842 = c[0]; 
return ({ const Value t142354 = element(G.CELL2_1026, look7_61842); truthy(t142354) ? t142354 : Value(15.0); });
}
// X 40457
Value f9591(Value a2_62639, Value x_62631, Value m3_62633, Value dir_62635) { 
return add(x_62631, Value(((num(a2_62639) * num(m3_62633)) * num(dir_62635))));
}
Value w9591(const Call& c) { (void)c; const Value x_62631 = c.fn->held_()[0]; const Value m3_62633 = c.fn->held_()[1]; const Value dir_62635 = c.fn->held_()[2]; return Value(f9591(c[0], x_62631, m3_62633, dir_62635)); }
// pane5 40480
Value w9598(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62661 = c[0]; Value h4_62662 = c[1]; 
return ({ const Value t143668 = K2_62661; ({ const Value t143669[] = {({ const Value t143670 = K2_62661; ({ const Value t143671[] = {({ const Value t143672 = K2_62661; ({ const Value t143673[] = {({ const Value t143674 = get(K2_62661, NM(207), SITE(86552)); ({ const Value t143675[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t143674, NM(193), SITE(86553), t143675, uint32_t(1)); }); }), get(get(K2_62661, NM(207), SITE(86554)), NM(104), SITE(86555)), Value(0.3)}; invoke(t143672, NM(556), SITE(86556), t143673, uint32_t(3)); }); }), G.WARM5_1190, Value((0.92 * num(({ const Value t143676 = get(K2_62661, NM(207), SITE(86557)); ({ const Value t143677[] = {h4_62662, Value(Jmod((num(h4_62662) * 7.31), 1.0))}; invoke(t143676, NM(154), SITE(86558), t143677, uint32_t(2)); }); }))))}; invoke(t143670, NM(556), SITE(86559), t143671, uint32_t(3)); }); })}; invoke(t143668, NM(555), SITE(86560), t143669, uint32_t(1)); }); });
}
// function 42160
Value w9771(const Call& c) { Globals& G = *now_; (void)c;     Value x_63580 = c[0]; 
return ({ Value t146065 = get(G.PLANE_1305, NM(176), SITE(88087)); add(t146065, ({ const Value t146063 = G.PLANE_1305; ({ const Value t146064[] = {x_63580}; invoke(t146063, NM(1209), SITE(88088), t146064, uint32_t(1)); }); })); });
}
// reachOf 42162
Value w9775(const Call& c) { Globals& G = *now_; (void)c;     Value land2_63581 = c[0]; Value i_63582 = c[1]; 
Value k_63583 = ({ const Value t146072[] = {land2_63581, i_63582}; call(G.kindOf2_1303, undefined, t146072, uint32_t(2)); }); Value S44_63584 = element(G.SLABS_1268, k_63583);
return (truthy(S44_63584) ? listed({add(get(S44_63584, NM(60), SITE(88093)), Value(1.0)), Value((num(get(S44_63584, NM(129), SITE(88094))) - 1.0))}) : (equal(k_63583, TX(563)) ? listed({Value((-4.5)), Value(4.5)}) : (equal(k_63583, TX(554)) ? listed({Value((-6.0)), Value(6.0)}) : (equal(k_63583, TX(562)) ? listed({add(get(G.FAMILY_1290, NM(60), SITE(88095)), Value(0.4)), Value((num(get(G.FAMILY_1290, NM(129), SITE(88096))) - 0.4))}) : listed({Value((-12.0)), Value(12.0)})))));
}
// function 42199
Value w9779(const Call& c) { (void)c;   const Value S44_63600 = c.fn->held_()[0];  Value x_63615 = c[0]; 
return listed({x_63615, ({ const Value t146143 = S44_63600; ({ const Value t146144[] = {x_63615, ({ const Value t146145 = S44_63600; ({ const Value t146146[] = {x_63615}; invoke(t146145, NM(57), SITE(88139), t146146, uint32_t(1)); }); })}; invoke(t146143, NM(140), SITE(88140), t146144, uint32_t(2)); }); })});
}
// at19 42532
Value f9831(Value X_63879, double z_63880, double k_63881, Value K2_63863) { 
return listed({({ const Value t146969 = K2_63863; ({ const Value t146970[] = {X_63879, Value(z_63880)}; invoke(t146969, NM(592), SITE(88624), t146970, uint32_t(2)); }); }), add(({ const Value t146971 = K2_63863; ({ const Value t146972[] = {({ const Value t146973 = get(K2_63863, NM(104), SITE(88625)); ({ const Value t146974[] = {X_63879, Value(z_63880)}; invoke(t146973, NM(81), SITE(88626), t146974, uint32_t(2)); }); }), Value(z_63880)}; invoke(t146971, NM(593), SITE(88627), t146972, uint32_t(2)); }); }), Value(k_63881))});
}
// lorries 42576
Value w9836(const Call& c) { (void)c;     Value K2_63897 = c[0]; Value i_63898 = c[1]; Value T6_63899 = c[2]; 
Value P15_63900 = f477(K2_63897, T6_63899, undefined); const Value t146986 = K2_63897; needObject(t146986); Value L5_63901 = get(t146986, NM(207), SITE(88634)); bool dusk5_63902 = less(get(L5_63901, NM(65), SITE(88635)), Value(0.1), 1); Value C7_63903 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(226.0), Value(218.0)}), listed({Value(52.0), Value(88.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(52.0)}), listed({Value(60.0), Value(116.0), Value(92.0)}), listed({Value(196.0), Value(196.0), Value(190.0)}), listed({Value(122.0), Value(62.0), Value(96.0)}), listed({Value(208.0), Value(104.0), Value(48.0)})});
{ double e_63904 = 0.0;
for (; (e_63904 < 7.0); (e_63904 = (e_63904 + 1.0))) {
{
double x_63905 = ((-13.6) + (e_63904 * 3.9)); Value q2_63906 = element(C7_63903, Jmod(num(({ double t146988 = (e_63904 * 3.0); add(Value(t146988), get(i_63898, NM(492), SITE(88636))); })), 8.0)); double sleeps_63907 = Jmod(num(({ double t146989 = e_63904; add(Value(t146989), get(i_63898, NM(492), SITE(88637))); })), 3.0);
(void)({ const Value t146990 = P15_63900; ({ const Value t146991[] = {Value(x_63905), Value(0.2), Value(2.5), Value(3.8), q2_63906}; invoke(t146990, NM(476), SITE(88638), t146991, uint32_t(5)); }); });
(void)({ const Value t146992 = P15_63900; ({ const Value t146993[] = {Value((x_63905 + 0.1)), Value(1.75), Value(2.3), Value(0.95), (truthy(sleeps_63907) ? ({ const Value t146994 = K2_63897; ({ const Value t146995[] = {({ const Value t146996 = K2_63897; ({ const Value t146997[] = {({ const Value t146998 = L5_63901; ({ const Value t146999[] = {listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t146998, NM(193), SITE(88639), t146999, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(120.0)}), Value((0.8 * num(({ const Value t147000 = L5_63901; ({ const Value t147001[] = {Value((0.3 + (0.1 * e_63904))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t147000, NM(220), SITE(88640), t147001, uint32_t(4)); }); }))))}; invoke(t146996, NM(556), SITE(88641), t146997, uint32_t(3)); }); })}; invoke(t146994, NM(555), SITE(88642), t146995, uint32_t(1)); }); }) : listed({Value(44.0), Value(56.0), Value(64.0)})), Value(false)}; invoke(t146992, NM(476), SITE(88643), t146993, uint32_t(6)); }); });
(void)({ const Value t147002 = P15_63900; ({ const Value t147003[] = {Value((x_63905 + 0.1)), Value(2.62), Value(2.3), Value(0.22), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(false)}; invoke(t147002, NM(476), SITE(88644), t147003, uint32_t(6)); }); });
(void)({ const Value t147004 = P15_63900; ({ const Value t147005[] = {Value((x_63905 + 0.3)), Value(0.75), Value(1.9), Value(0.75), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(false)}; invoke(t147004, NM(476), SITE(88645), t147005, uint32_t(6)); }); });
(void)({ const Value t147006 = P15_63900; ({ const Value t147007[] = {Value(x_63905), Value(0.2), Value(2.5), Value(0.42), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t147006, NM(476), SITE(88646), t147007, uint32_t(6)); }); });
for (Walk t147008(listed({Value(0.15), Value(1.95)})); t147008.next();) { Value u_63908 = t147008.now();
(void)({ const Value t147009 = P15_63900; ({ const Value t147010[] = {add(Value(x_63905), u_63908), Value(0.72), Value(0.4), Value(0.24), listed({Value(232.0), Value(228.0), Value(206.0)}), Value(false)}; invoke(t147009, NM(476), SITE(88647), t147010, uint32_t(6)); }); });
}
for (Walk t147011(listed({Value(0.05), Value(2.0)})); t147011.next();) { Value u_63909 = t147011.now();
(void)({ const Value t147012 = P15_63900; ({ const Value t147013[] = {add(Value(x_63905), u_63909), Value(0.0), Value(0.45), Value(0.5), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(false)}; invoke(t147012, NM(476), SITE(88648), t147013, uint32_t(6)); }); });
}
for (Walk t147014(listed({Value((-0.22)), Value(2.5)})); t147014.next();) { Value u_63910 = t147014.now();
(void)({ const Value t147015 = P15_63900; ({ const Value t147016[] = {add(Value(x_63905), u_63910), Value(1.75), Value(0.22), Value(0.7), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(false)}; invoke(t147015, NM(476), SITE(88649), t147016, uint32_t(6)); }); });
}
if (dusk5_63902) {
for (Walk t147017(listed({Value(0.2), Value(2.3)})); t147017.next();) { Value u_63911 = t147017.now();
(void)({ const Value t147018 = P15_63900; ({ const Value t147019[] = {add(Value(x_63905), u_63911), Value(3.8), Value(0.7), listed({Value(255.0), Value(176.0), Value(70.0)}), Value(0.7), Value(0.1)}; invoke(t147018, NM(133), SITE(88650), t147019, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// sun 42640
Value w9839(const Call& c) { (void)c;   const Value K2_63912 = c.fn->held_()[0];  Value q2_63914 = c[0]; 
return ({ const Value t147028 = K2_63912; ({ const Value t147029[] = {({ const Value t147030 = K2_63912; ({ const Value t147031[] = {({ const Value t147032 = get(K2_63912, NM(207), SITE(88659)); ({ const Value t147033[] = {q2_63914}; invoke(t147032, NM(651), SITE(88660), t147033, uint32_t(1)); }); }), get(get(K2_63912, NM(207), SITE(88661)), NM(104), SITE(88662)), Value(0.14)}; invoke(t147030, NM(556), SITE(88663), t147031, uint32_t(3)); }); })}; invoke(t147028, NM(555), SITE(88664), t147029, uint32_t(1)); }); });
}
// cattledrive 43939
Value w9931(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64504 = c[0]; Value q2_64505 = c[1]; Value T6_64506 = c[2]; 
double a2_64507 = (Jmod(({ double t148674 = (num(get(K2_64504, NM(502), SITE(89861))) * 1.05); (t148674 + (num(({ const Value t148672 = T6_64506; ({ const Value t148673[] = {Value(1.0)}; invoke(t148672, NM(61), SITE(89862), t148673, uint32_t(1)); }); })) * 200.0)); }), 240.0) - 120.0); const Value t148675 = K2_64504; needObject(t148675); Value c2_64508 = get(t148675, NM(186), SITE(89863)); const Value t148676 = T6_64506; needObject(t148676); Value m3_64509 = get(t148676, NM(302), SITE(89864));
(void)({ const Value t148677 = c2_64508; const Value t148679 = get(t148677, NM(30), SITE(89865)); const double t148680 = (num(t148679) * num(({ const Value t148681[] = {Value(((119.0 - std::fabs(a2_64507)) / 9.0))}; call(G.clamp4_264, undefined, t148681, uint32_t(1)); }))); set(t148677, NM(30), Value(t148680), SITE(89866)); t148680; });
{ double j_64510 = 0.0;
for (; (j_64510 < 8.0); (j_64510 = (j_64510 + 1.0))) {
{
double X_64511 = ({ double t148684 = ({ Value t148683 = add(get(q2_64505, NM(103), SITE(89867)), Value(a2_64507)); (num(t148683) - (j_64510 * 3.1)); }); (t148684 - (truthy(j_64510) ? 2.0 : 0.0)); }); const Value t148687 = listOf(({ const Value t148685 = T6_64506; ({ const Value t148686[] = {Value(X_64511)}; invoke(t148685, NM(81), SITE(89868), t148686, uint32_t(1)); }); })); Value x_64512 = element(t148687, 0.0); Value y_64513 = element(t148687, 1.0);
if (!truthy(j_64510)) {
{
(void)({ const Value t148688 = K2_64504; ({ const Value t148689[] = {Value((X_64511 + 1.8)), get(q2_64505, NM(493), SITE(89869)), made(SHAPE(1552), {TX(820), TX(378), Value(2.0), TX(11702), Value((num(get(K2_64504, NM(502), SITE(89870))) * 4.6)), TX(1389), Value(1.0)})}; invoke(t148688, NM(505), SITE(89871), t148689, uint32_t(3)); }); });
}
}
(void)({ const Value t148690 = K2_64504; ({ const Value t148691[] = {TX(906), Value(X_64511), get(q2_64505, NM(493), SITE(89872)), made(SHAPE(1553), {Value(1.0), Value(({ double t148692 = (num(get(K2_64504, NM(502), SITE(89873))) * 3.4); (t148692 + (j_64510 * 1.3)); })), ({ Value t148693 = listed({TX(11685), TX(11686), TX(11688)}); element(t148693, Jmod(j_64510, 3.0)); }), ((Jmod(j_64510, 3.0) == 2.0) ? TX(11689) : null), Value(true), ({ Value t148694 = get(K2_64504, NM(502), SITE(89874)); add(t148694, Value(j_64510)); })})}; invoke(t148690, NM(1156), SITE(89875), t148691, uint32_t(4)); }); });
{ double e_64514 = 0.0;
for (; (e_64514 < 7.0); (e_64514 = (e_64514 + 1.0))) {
{
(void)({ const Value t148700 = ({ const Value t148696 = T6_64506; ({ const Value t148697[] = {({ Value t148699 = listed({listed({Value(214.0), Value(70.0), Value(70.0)}), listed({Value(232.0), Value(200.0), Value(80.0)}), listed({Value(236.0), Value(232.0), Value(224.0)}), listed({Value(127.0), Value(147.0), Value(94.0)})}); element(t148699, Jmod(({ double t148698 = e_64514; (t148698 + j_64510); }), 4.0)); })}; invoke(t148696, NM(204), SITE(89876), t148697, uint32_t(1)); }); }); set(c2_64508, NM(27), t148700, SITE(89877)); t148700; });
(void)({ const Value t148701 = c2_64508; invoke(t148701, NM(119), SITE(89878), nullptr, uint32_t(0)); });
(void)({ const Value t148702 = c2_64508; ({ const Value t148703[] = {add(x_64512, Value(((1.12 + (Jmod(e_64514, 4.0) * 0.14)) * num(m3_64509)))), Value((num(y_64513) - (({ double t148704 = (1.7 + ((e_64514 > 3.0) ? 0.2 : 0.0)); (t148704 + (truthy(j_64510) ? 0.0 : 0.12)); }) * num(m3_64509)))), Value((0.1 * num(m3_64509))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148702, NM(275), SITE(89879), t148703, uint32_t(5)); }); });
(void)({ const Value t148705 = c2_64508; invoke(t148705, NM(204), SITE(89880), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t148706 = K2_64504; ({ const Value t148707[] = {({ Obj* t148708 = object(2); copyInto(t148708, q2_64505); t148708->put(NM(103), Value(((num(add(get(q2_64505, NM(103), SITE(89881)), Value(a2_64507))) - 28.0) + 0.0))); Value{t148708}; }), Value(0.01), Value(9.0), ({ Obj* t148709 = object(4); copyInto(t148709, ({ const Value t148710 = K2_64504; ({ const Value t148711[] = {get(q2_64505, NM(495), SITE(89882))}; invoke(t148710, NM(631), SITE(89883), t148711, uint32_t(1)); }); })); t148709->put(NM(84), TX(1389)); t148709->put(NM(297), Value(2.0)); t148709->put(NM(469), TX(11702)); Value{t148709}; }), null}; invoke(t148706, NM(1603), SITE(89884), t148707, uint32_t(5)); }); });
return undefined;
}
// winding 44680
Value w9969(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64787 = c[0]; Value i_64788 = c[1]; Value T6_64789 = c[2]; 
Value P15_64790 = f477(K2_64787, T6_64789, made(SHAPE(1559), {Value((less(({ const Value t149598 = T6_64789; ({ const Value t149599[] = {Value(1.0)}; invoke(t149598, NM(61), SITE(90561), t149599, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); double h4_64791 = (48.0 + (12.0 * num(({ const Value t149600 = T6_64789; ({ const Value t149601[] = {Value(2.0)}; invoke(t149600, NM(61), SITE(90562), t149601, uint32_t(1)); }); })))); Value red_64792 = (less(({ const Value t149602 = T6_64789; ({ const Value t149603[] = {Value(3.0)}; invoke(t149602, NM(61), SITE(90563), t149603, uint32_t(1)); }); }), Value(0.6), 0) ? listed({Value(142.0), Value(62.0), Value(50.0)}) : listed({Value(104.0), Value(116.0), Value(112.0)})); double w_64793 = Jmax(1.1, (1.3 * num(get(T6_64789, NM(302), SITE(90564))))); double t_64794 = (num(get(K2_64787, NM(502), SITE(90565))) * 0.5); bool turn8_64795 = less(get(get(K2_64787, NM(207), SITE(90566)), NM(630), SITE(90567)), Value((-3.0)), 1);
(void)({ const Value t149604 = P15_64790; ({ const Value t149605[] = {Value((-34.0)), Value(0.0), Value(30.0), Value(17.0), G.BRICK_1159}; invoke(t149604, NM(476), SITE(90568), t149605, uint32_t(5)); }); });
(void)({ const Value t149606 = P15_64790; ({ const Value t149607[] = {Value((-62.0)), Value(0.0), Value(27.0), Value(11.0), listed({Value(154.0), Value(92.0), Value(72.0)})}; invoke(t149606, NM(476), SITE(90569), t149607, uint32_t(5)); }); });
(void)({ const Value t149608 = P15_64790; ({ const Value t149609[] = {Value((-32.0)), Value(4.0), Value(7.0), Value(2.0), Value(4.1), Value(5.4), Value(2.1), Value(3.9), get(i_64788, NM(492), SITE(90570))}; invoke(t149608, NM(569), SITE(90571), t149609, uint32_t(9)); }); });
(void)({ const Value t149610 = P15_64790; ({ const Value t149611[] = {Value((-60.0)), Value(3.0), Value(6.0), Value(1.0), Value(4.3), Value(0.0), Value(2.2), Value(4.6), add(get(i_64788, NM(492), SITE(90572)), Value(3.0))}; invoke(t149610, NM(569), SITE(90573), t149611, uint32_t(9)); }); });
(void)({ const Value t149612 = P15_64790; ({ const Value t149613[] = {Value(18.0), Value(0.0), Value(26.0), Value(13.0), G.BRICK_1159}; invoke(t149612, NM(476), SITE(90574), t149613, uint32_t(5)); }); });
(void)({ const Value t149614 = P15_64790; ({ const Value t149615[] = {Value(20.0), Value(3.0), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.0), Value(6.0), add(get(i_64788, NM(492), SITE(90575)), Value(5.0))}; invoke(t149614, NM(569), SITE(90576), t149615, uint32_t(9)); }); });
for (Walk t149616(listed({Value((-1.0)), Value(1.0)})); t149616.next();) { Value d_64796 = t149616.now();
{
(void)({ const Value t149617 = P15_64790; ({ const Value t149618[] = {listed({listed({listed({Value((num(d_64796) * 23.0)), Value(0.0)}), listed({Value((num(d_64796) * 3.4)), Value(h4_64791)})}), listed({listed({Value((num(d_64796) * 15.0)), Value(0.0)}), listed({Value((num(d_64796) * 3.0)), Value((h4_64791 - 5.0))})})}), red_64792, Value((w_64793 * 1.25))}; invoke(t149617, NM(210), SITE(90577), t149618, uint32_t(3)); }); });
(void)({ const Value t149619 = P15_64790; ({ const Value t149620[] = {listed({listed({Value((num(d_64796) * 23.0)), Value(0.0)}), listed({Value((num(d_64796) * 3.4)), Value(h4_64791)})}), listed({listed({Value((num(d_64796) * 15.0)), Value(0.0)}), listed({Value((num(d_64796) * 3.0)), Value((h4_64791 - 5.0))})}), Value(7.0), red_64792, Value((w_64793 * 0.5))}; invoke(t149619, NM(571), SITE(90578), t149620, uint32_t(5)); }); });
}
}
(void)({ const Value t149621 = P15_64790; ({ const Value t149622[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_64791)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(h4_64791)})}), Value(9.0), red_64792, Value((w_64793 * 0.6))}; invoke(t149621, NM(571), SITE(90579), t149622, uint32_t(5)); }); });
(void)({ const Value t149623 = P15_64790; ({ const Value t149624[] = {listed({listed({listed({Value((-8.0)), Value((h4_64791 - 6.0))}), listed({Value(8.0), Value((h4_64791 - 6.0))})}), listed({listed({Value((-7.0)), Value((h4_64791 - 13.0))}), listed({Value(7.0), Value((h4_64791 - 13.0))})}), listed({listed({Value((-7.0)), Value(h4_64791)}), listed({Value(7.0), Value(h4_64791)})})}), red_64792, Value(w_64793)}; invoke(t149623, NM(210), SITE(90580), t149624, uint32_t(3)); }); });
for (Walk t149625(listed({listed({Value((-3.7)), Value((h4_64791 - 2.0))}), listed({Value(3.7), Value((h4_64791 - 2.0))}), listed({Value((-3.7)), Value((h4_64791 - 9.4))}), listed({Value(3.7), Value((h4_64791 - 9.4))})})); t149625.next();) { const Value t149626 = listOf(t149625.now()); Value a2_64797 = element(t149626, 0.0); Value b_64798 = element(t149626, 1.0);
{
(void)({ const Value t149627 = P15_64790; ({ const Value t149628[] = {a2_64797, b_64798, Value(3.4), null}; invoke(t149627, NM(349), SITE(90581), t149628, uint32_t(4)); }); });
Value l_64799 = Value(array());
{ double e_64800 = 0.0;
for (; (e_64800 < 4.0); (e_64800 = (e_64800 + 1.0))) {
{
double q2_64801 = ((({ double t149630 = e_64800; (t149630 * G.TAU8_1155); }) / 8.0) + (turn8_64795 ? (t_64794 * Jsign(num(a2_64797))) : 0.0));
(void)({ const Value t149631 = l_64799; ({ const Value t149632[] = {listed({listed({Value((num(a2_64797) - (std::cos(q2_64801) * 3.4))), Value((num(b_64798) - (std::sin(q2_64801) * 3.4)))}), listed({add(a2_64797, Value((std::cos(q2_64801) * 3.4))), add(b_64798, Value((std::sin(q2_64801) * 3.4)))})})}; invoke(t149631, NM(2), SITE(90582), t149632, uint32_t(1)); }); });
}
} }
(void)({ const Value t149633 = P15_64790; ({ const Value t149634[] = {l_64799, get(P15_64790, NM(190), SITE(90583)), Value(0.6)}; invoke(t149633, NM(210), SITE(90584), t149634, uint32_t(3)); }); });
}
}
(void)({ const Value t149635 = P15_64790; ({ const Value t149636[] = {listed({listed({listed({Value((-7.0)), Value((h4_64791 - 1.0))}), listed({Value((-26.0)), Value(17.0)})}), listed({listed({Value((-7.0)), Value((h4_64791 - 8.0))}), listed({Value((-22.0)), Value(17.0)})})}), get(P15_64790, NM(190), SITE(90585)), Value(0.7)}; invoke(t149635, NM(210), SITE(90586), t149636, uint32_t(3)); }); });
(void)({ const Value t149637 = P15_64790; ({ const Value t149638[] = {Value(0.0), Value((h4_64791 + 2.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.3)}; invoke(t149637, NM(133), SITE(90587), t149638, uint32_t(6)); }); });
(void)({ const Value t149639 = P15_64790; ({ const Value t149640[] = {Value(0.0), Value((h4_64791 - 10.0)), Value(26.0), listed({Value(255.0), Value(190.0), Value(130.0)}), Value(0.25)}; invoke(t149639, NM(572), SITE(90588), t149640, uint32_t(5)); }); });
return undefined;
}
// wood 46211
Value w10080(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65730 = c[0]; Value r4_65731 = c[1]; Value s2_65732 = c[2]; 
{ double e_65733 = 0.0;
for (; (e_65733 < 9.0); (e_65733 = (e_65733 + 1.0))) {
(void)({ const Value t152361 = P15_65730; ({ const Value t152362[] = {Value(({ double t152364 = ((-40.0) + (e_65733 * 10.0)); (t152364 + (4.0 * num(({ const Value t152363[] = {s2_65732, Value(e_65733)}; call(G.hash_268, undefined, t152363, uint32_t(2)); })))); })), Value((-1.0)), Value((11.0 + (7.0 * num(({ const Value t152365[] = {s2_65732, Value(e_65733), Value(1.0)}; call(G.hash_268, undefined, t152365, uint32_t(3)); }))))), (less(({ const Value t152366[] = {s2_65732, Value(e_65733), Value(2.0)}; call(G.hash_268, undefined, t152366, uint32_t(3)); }), Value(0.7), 0) ? TX(225) : TX(11732)), Value(e_65733)}; invoke(t152361, NM(574), SITE(92180), t152362, uint32_t(5)); }); });
} }
return undefined;
}
// function 46225
Value w10083(const Call& c) { Globals& G = *now_; (void)c;   const Value name_65740 = c.fn->held_()[0];  Value K2_65741 = c[0]; Value l_65742 = c[1]; Value T6_65743 = c[2]; 
Value p_65744 = element(l_65742, 0.0);
if (less(({ const Value t152379 = get(K2_65741, NM(104), SITE(92185)); ({ const Value t152380[] = {get(p_65744, NM(477), SITE(92186)), get(T6_65743, NM(493), SITE(92187))}; invoke(t152379, NM(137), SITE(92188), t152380, uint32_t(2)); }); }), Value(1.0), 0)) {
return undefined;
}
Value G23_65745 = ({ Value t152381 = G.ROWG_1399; element(t152381, add(name_65740, get(T6_65743, NM(493), SITE(92189)))); }); Value church3_65746 = ({ const Value t152384 = ({ const Value t152382 = G23_65745; !truthy(t152382) ? t152382 : Value(!truthy(get(K2_65741, NM(1724), SITE(92190)))); }); !truthy(t152384) ? t152384 : ({ const Value t152383[] = {K2_65741, get(T6_65743, NM(493), SITE(92191)), get(T6_65743, NM(127), SITE(92192)), G23_65745}; call(G.kindAt_1233, undefined, t152383, uint32_t(4)); }); });
if (truthy(church3_65746)) {
{
Value w_65749 = get(element(G.CHURCH_1226, church3_65746), NM(4), SITE(92193)); Value P16_65750 = f477(K2_65741, made(SHAPE(88), {Value(({ Value t152386 = get(p_65744, NM(7), SITE(92194)); (num(t152386) - ({ double t152385 = (num(w_65749) / 2.0); (t152385 * num(get(T6_65743, NM(302), SITE(92195)))); })); })), get(p_65744, NM(8), SITE(92196)), get(T6_65743, NM(302), SITE(92197)), ({ const Value t152387[] = {K2_65741, get(T6_65743, NM(493), SITE(92198))}; call(G.near22_1401, undefined, t152387, uint32_t(2)); }), get(T6_65743, NM(190), SITE(92199)), get(T6_65743, NM(61), SITE(92200))}), undefined);
(void)({ const Value t152388 = element(G.CHURCH_1226, church3_65746); ({ const Value t152389[] = {P16_65750, get(T6_65743, NM(61), SITE(92201)), Value(double(i32(num(get(T6_65743, NM(127), SITE(92202)))) & i32(4095.0)))}; invoke(t152388, NM(451), SITE(92203), t152389, uint32_t(3)); }); });
return undefined;
}
}
Value k_65747 = ({ Value t152395 = element(G.SET_1398, name_65740); element(t152395, ({ Value t152394 = ({ double t152393 = ({ double t152392 = ({ double t152391 = (num(get(T6_65743, NM(127), SITE(92204))) * 5.0); (t152391 + double(i32((num(({ const Value t152390[] = {get(get(K2_65741, NM(500), SITE(92205)), NM(492), SITE(92206)), add(Value(1790.0), get(T6_65743, NM(493), SITE(92207))), Value(double(i32((num(get(T6_65743, NM(127), SITE(92208))) / 11.0)) | i32(0.0)))}; call(G.hash_268, undefined, t152390, uint32_t(3)); })) * 11.0)) | i32(0.0))); }); Jmod(t152392, num(lengthOf(element(G.SET_1398, name_65740), SITE(92209)))); }); add(Value(t152393), lengthOf(element(G.SET_1398, name_65740), SITE(92210))); }); Jmod(num(t152394), num(lengthOf(element(G.SET_1398, name_65740), SITE(92211)))); })); }); Value P15_65748 = ({ Value t152399 = made(SHAPE(88), {get(p_65744, NM(7), SITE(92212)), get(p_65744, NM(8), SITE(92213)), get(T6_65743, NM(302), SITE(92214)), ({ const Value t152396[] = {K2_65741, get(T6_65743, NM(493), SITE(92215))}; call(G.near22_1401, undefined, t152396, uint32_t(2)); }), get(T6_65743, NM(190), SITE(92216)), get(T6_65743, NM(61), SITE(92217))}); f477(K2_65741, t152399, made(SHAPE(273), {Value((less(({ const Value t152397 = T6_65743; ({ const Value t152398[] = {Value(9.0)}; invoke(t152397, NM(61), SITE(92218), t152398, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
(void)({ const Value t152400 = get(T6_65743, NM(302), SITE(92219)); set(P15_65748, NM(302), t152400, SITE(92220)); t152400; });
(void)({ const Value t152401 = G.KIND6_1397; const Value t152402 = element(t152401, k_65747); ({ const Value t152403[] = {P15_65748, get(T6_65743, NM(61), SITE(92221)), Value(double(i32(num(get(T6_65743, NM(127), SITE(92222)))) & i32(4095.0)))}; call(t152402, t152401, t152403, uint32_t(3)); }); });
return undefined;
}
// r 46696
Value w10118(const Call& c) { (void)c;   const Value h4_65892 = c.fn->held_()[0];   
return h4_65892;
}
// busker 47733
Value w10202(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66277 = c[0]; Value q2_66278 = c[1]; Value T6_66279 = c[2]; 
if (!truthy(({ const Value t153558[] = {K2_66277}; call(G.out_1443, undefined, t153558, uint32_t(1)); }))) {
return undefined;
}
Value P15_66280 = f477(K2_66277, T6_66279, undefined); double t_66281 = (num(get(K2_66277, NM(502), SITE(92978))) * 5.0);
(void)({ const Value t153559[] = {K2_66277, q2_66278, Value(0.0), made(SHAPE(1584), {TX(530), Value(1.0), Value(2.0), TX(11773)})}; call(G.one5_1445, undefined, t153559, uint32_t(4)); });
(void)({ const Value t153560 = P15_66280; ({ const Value t153561[] = {Value(0.28), Value(1.02), Value(0.28), Value(0.2), listed({Value(176.0), Value(118.0), Value(62.0)})}; invoke(t153560, NM(564), SITE(92979), t153561, uint32_t(5)); }); });
(void)({ const Value t153562 = P15_66280; ({ const Value t153563[] = {listed({listed({listed({Value(0.35), Value(1.05)}), listed({Value((-0.55)), Value((1.4 + (0.02 * std::sin(t_66281))))})})}), listed({Value(110.0), Value(78.0), Value(52.0)}), Value(1.6)}; invoke(t153562, NM(210), SITE(92980), t153563, uint32_t(3)); }); });
(void)({ const Value t153564 = P15_66280; ({ const Value t153565[] = {Value(1.3), Value(0.06), Value(0.24), Value(0.08), listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t153564, NM(564), SITE(92981), t153565, uint32_t(5)); }); });
{ double e_66282 = 0.0;
for (; (e_66282 < 5.0); (e_66282 = (e_66282 + 1.0))) {
(void)({ const Value t153567[] = {K2_66277, q2_66278, Value((2.6 + (e_66282 * 0.85))), made(SHAPE(1581), {Value((-1.0)), ((e_66282 == 2.0) ? TX(1413) : TX(500))}), Value((e_66282 + 1.0))}; call(G.one5_1445, undefined, t153567, uint32_t(5)); });
} }
(void)({ const Value t153568 = K2_66277; ({ const Value t153569[] = {add(get(q2_66278, NM(103), SITE(92982)), Value(2.0)), get(q2_66278, NM(493), SITE(92983)), ({ const Value t153570[] = {K2_66277, add(get(q2_66278, NM(495), SITE(92984)), Value(9.0)), made(SHAPE(273), {Value((-1.0))})}; call(G.kids_1166, undefined, t153570, uint32_t(3)); })}; invoke(t153568, NM(505), SITE(92985), t153569, uint32_t(3)); }); });
return undefined;
}
// function 48042
Value w10230(const Call& c) { Globals& G = *now_; (void)c;   const Value g_66457 = c.fn->held_()[0]; const Value late3_66454 = c.fn->held_()[1]; const Value b_66456 = c.fn->held_()[2]; const double on14_66453 = num(c.fn->held_()[3]);  Value v_66458 = c[0]; Value q2_66459 = c[1]; 
return ({ const Value t154140[] = {({ const Value t154141[] = {v_66458, element(g_66457, q2_66459), Value((0.6 * num(late3_66454)))}; call(G.mix3_265, undefined, t154141, uint32_t(3)); }), element(b_66456, q2_66459), Value(on14_66453)}; call(G.mix3_265, undefined, t154140, uint32_t(3)); });
}
// useHorns 50615
Value w10355(const Call& c) { Globals& G = *now_; (void)c;     Value map_66815 = c[0]; 
return ({ const Value t154680 = global(NM(50), SITE(93585)); ({ const Value t154681[] = {G.number_1610, map_66815}; invoke(t154680, NM(55), SITE(93586), t154681, uint32_t(2)); }); });
}
// constructor 51250
Value w10395(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_66956 = c[0]; 
(void)({ const Value t155060 = T6_66956; set(self, NM(790), t155060, SITE(94000)); t155060; });
(void)({ const Value t155061 = Value(object()); set(self, NM(2978), t155061, SITE(94001)); t155061; });
(void)({ const Value t155062 = construct(global(NM(679), SITE(94002)), nullptr, uint32_t(0)); set(self, NM(2979), t155062, SITE(94003)); t155062; });
(void)({ const Value t155063 = Value(array()); set(self, NM(1171), t155063, SITE(94004)); t155063; });
(void)({ const Value t155064 = construct(global(NM(679), SITE(94005)), nullptr, uint32_t(0)); set(self, NM(855), t155064, SITE(94006)); t155064; });
(void)({ const Value t155067 = ({ const Value t155065 = global(NM(122), SITE(94007)); ({ const Value t155066[] = {made(SHAPE(6), {Value(32.0)}), Value(function(w10396, "", 2, {}, 2))}; invoke(t155065, NM(123), SITE(94008), t155066, uint32_t(2)); }); }); set(self, NM(735), t155067, SITE(94009)); t155067; });
(void)({ const Value t155068 = Value(array()); set(self, NM(12), t155068, SITE(94010)); t155068; });
(void)({ const double t155069 = 0.0; set(self, NM(2348), Value(t155069), SITE(94011)); t155069; });
(void)({ const Value t155070 = made(SHAPE(1621), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1973), t155070, SITE(94012)); t155070; });
(void)({ const double t155071 = (-1.0); set(self, NM(2130), Value(t155071), SITE(94013)); t155071; });
(void)({ const Value t155072 = self; invoke(t155072, NM(1394), SITE(94014), nullptr, uint32_t(0)); });
return self;
}
// function 51481
Value w10420(const Call& c) { (void)c;     Value o_67084 = c[0]; 
return get(o_67084, NM(822), SITE(94444));
}
// function 51811
Value w10459(const Call& c) { (void)c;   const Value s2_67264 = c.fn->held_()[0];  Value o_67265 = c[0]; 
return ({ const Value t155919 = ({ const Value t155917 = ({ const bool t155915 = (less(get(o_67265, NM(370), SITE(94919)), Value(0.0), 1) && !truthy(get(o_67265, NM(780), SITE(94920)))); !t155915 ? Value(t155915) : ({ const Value t155914 = get(o_67265, NM(776), SITE(94921)); truthy(t155914) ? t155914 : Value(less(get(o_67265, NM(81), SITE(94922)), Value(0.3), 1)); }); }); !truthy(t155917) ? t155917 : Value(({ Value t155916 = get(o_67265, NM(103), SITE(94923)); less(t155916, Value((num(s2_67264) - 220.0)), 1); })); }); !truthy(t155919) ? t155919 : Value(({ Value t155918 = get(o_67265, NM(103), SITE(94924)); less(t155918, add(s2_67264, Value(300.0)), 0); })); });
}
// secs 51928
Value w10470(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67339 = c[0]; Value l_67340 = c[1]; 
return ({ const Value t156111 = get(get(get(self, NM(790), SITE(95103)), NM(1516), SITE(95104)), NM(846), SITE(95105)); ({ const Value t156112[] = {o_67339, Value(((num(l_67340) - num(({ const Value t156113 = self; ({ const Value t156114[] = {o_67339}; invoke(t156113, NM(776), SITE(95106), t156114, uint32_t(1)); }); }))) * 3.7))}; invoke(t156111, NM(166), SITE(95107), t156112, uint32_t(2)); }); });
}
// edge 52576
Value w10528(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67647 = c[0]; Value side8_67648 = c[1]; 
Value T6_67649 = get(self, NM(790), SITE(95841)); Value h4_67650 = ({ const Value t156821[] = {o_67647}; call(G.halfOf_1700, undefined, t156821, uint32_t(1)); });
double free4_67651 = 9.0;
{ double k_67653 = 0.0;
for (; (k_67653 < 5.0); (k_67653 = (k_67653 + 1.0))) {
(void)(free4_67651 = ({ double t156828 = free4_67651; Jmin(t156828, num((truthy(get(T6_67649, NM(588), SITE(95847))) ? ({ const Value t156823 = get(T6_67649, NM(588), SITE(95842)); ({ const Value t156824[] = {({ Value t156827 = get(o_67647, NM(103), SITE(95843)); add(t156827, Value((({ double t156826 = ({ double t156825 = k_67653; (t156825 * num(get(o_67647, NM(296), SITE(95844)))); }); (t156826 * num(get(o_67647, NM(370), SITE(95845)))); }) * 0.7))); }), side8_67648}; invoke(t156823, NM(1411), SITE(95846), t156824, uint32_t(2)); }); }) : Value(9.0)))); }));
} }
Value q2_67652 = ({ const Value t156829 = get(T6_67649, NM(4), SITE(95848)); ({ const Value t156830[] = {get(o_67647, NM(103), SITE(95849))}; invoke(t156829, NM(497), SITE(95850), t156830, uint32_t(1)); }); });
return (less(side8_67648, Value(0.0), 1) ? add(Value(({ Value t156832 = ({ const Value t156831[] = {q2_67652}; call(G.nearOf_298, undefined, t156831, uint32_t(1)); }); (num(t156832) - free4_67651); })), h4_67650) : Value((num(({ Value t156834 = ({ const Value t156833[] = {q2_67652}; call(G.farOf_299, undefined, t156833, uint32_t(1)); }); add(t156834, Value(free4_67651)); })) - num(h4_67650))));
}
// place_ 54717
Value w10704(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_68664 = c[0]; 
return (equal(a2_68664, Value(99.0)) ? get(get(self, NM(1516), SITE(99093)), NM(776), SITE(99094)) : (less(a2_68664, Value(0.0), 0) ? Value(Jmin((-0.55), num(({ const Value t159917 = self; ({ const Value t159918[] = {get(self, NM(103), SITE(99095)), get(self, NM(296), SITE(99096))}; invoke(t159917, NM(3094), SITE(99097), t159918, uint32_t(2)); }); })))) : a2_68664));
}
// constructor 55582
Value w10735(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sd_68976 = c[0]; Value n3_68977 = c[1]; Value R6_68978 = c[2]; Value dx_68979 = c[3]; 
(void)({ const Value t161169 = sd_68976; set(self, NM(1728), t161169, SITE(100747)); t161169; });
(void)({ const Value t161170 = n3_68977; set(self, NM(126), t161170, SITE(100748)); t161170; });
(void)({ const Value t161171 = R6_68978; set(self, NM(329), t161171, SITE(100749)); t161171; });
(void)({ const Value t161172 = dx_68979; set(self, NM(557), t161172, SITE(100750)); t161172; });
(void)({ const Value t161176 = ({ const Value t161174 = ({ const Value t161173[] = {Value(1024.0)}; construct(global(NM(1407), SITE(100751)), t161173, uint32_t(1)); }); ({ const Value t161175[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t161174, NM(204), SITE(100752), t161175, uint32_t(1)); }); }); set(self, NM(495), t161176, SITE(100753)); t161176; });
(void)({ const Value t161178 = ({ const Value t161177[] = {Value(1024.0)}; construct(global(NM(205), SITE(100754)), t161177, uint32_t(1)); }); set(self, NM(140), t161178, SITE(100755)); t161178; });
(void)({ const Value t161179 = construct(global(NM(679), SITE(100756)), nullptr, uint32_t(0)); set(self, NM(2707), t161179, SITE(100757)); t161179; });
return self;
}
// function 56403
Value w10833(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_69403 = c.fn->held_()[0]; const Value someLane_69408 = c.fn->held_()[1]; const Value on14_69406 = c.fn->held_()[2]; const Value line10_69407 = c.fn->held_()[3];  Value h4_69409 = c[0]; 
Value X_69410 = add(S03_69403, Value(({ Value t161969 = ({ const Value t161968[] = {Value(0.0)}; call(h4_69409, undefined, t161968, uint32_t(1)); }); (num(t161969) * G.CELL6_1813); }))); double l_69411 = (9.0 + (22.0 * num(({ const Value t161970[] = {Value(1.0)}; call(h4_69409, undefined, t161970, uint32_t(1)); })))); Value c2_69412 = ({ const Value t161971[] = {X_69410, ({ const Value t161972[] = {Value(2.0)}; call(h4_69409, undefined, t161972, uint32_t(1)); })}; call(someLane_69408, undefined, t161971, uint32_t(2)); }); double k_69413 = ((num(({ const Value t161973[] = {Value(3.0)}; call(h4_69409, undefined, t161973, uint32_t(1)); })) - 0.5) * 1.5); double b_69414 = (less(({ const Value t161974[] = {Value(4.0)}; call(h4_69409, undefined, t161974, uint32_t(1)); }), Value(0.4), 0) ? 0.5 : 1.0);
if (!truthy(({ const Value t161975[] = {X_69410, add(X_69410, Value(l_69411))}; call(on14_69406, undefined, t161975, uint32_t(2)); }))) {
return undefined;
}
for (Walk t161976(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t161976.next();) { Value u_69415 = t161976.now();
{
Value p_69416 = Value(array()); double e_69417 = (less(u_69415, Value(0.0), 1) ? (l_69411 * b_69414) : l_69411);
{ double i_69418 = 0.0;
for (; (i_69418 <= 5.0); (i_69418 = (i_69418 + 1.0))) {
{
Value s2_69419 = add(X_69410, Value(((e_69417 * i_69418) / 5.0))); Value q2_69420 = ({ const Value t161978 = get(self, NM(4), SITE(101153)); ({ const Value t161979[] = {s2_69419}; invoke(t161978, NM(497), SITE(101154), t161979, uint32_t(1)); }); });
(void)({ const Value t161980 = p_69416; ({ const Value t161981[] = {listed({s2_69419, ({ const Value t161982[] = {({ Value t161983 = add(c2_69412, u_69415); add(t161983, Value((k_69413 * Jpow((((i_69418 / 5.0) * e_69417) / l_69411), 2.0)))); }), Value((({ Value t161985 = ({ const Value t161984[] = {q2_69420}; call(G.nearOf_298, undefined, t161984, uint32_t(1)); }); (num(t161985) - G.OURS_289); }) + 0.2)), Value((({ Value t161987 = ({ const Value t161986[] = {q2_69420}; call(G.farOf_299, undefined, t161986, uint32_t(1)); }); (num(t161987) - G.OURS_289); }) - 0.2))}; call(G.clamp4_264, undefined, t161982, uint32_t(3)); })})}; invoke(t161980, NM(2), SITE(101155), t161981, uint32_t(1)); }); });
}
} }
(void)({ const Value t161988[] = {p_69416, Value(0.19), Value(0.7), made(SHAPE(1691), {Value(1.0)})}; call(line10_69407, undefined, t161988, uint32_t(4)); });
}
}
return undefined;
}
// squeeze 56694
Value w10923(const Call& c) { Globals& G = *now_; (void)c;     Value t_69679 = c[0]; 
double u_69680 = (0.5 + (0.5 * num(({ const Value t162452[] = {Value((num(t_69679) * 2.6))}; call(G.sin3_1842, undefined, t162452, uint32_t(1)); }))));
return made(SHAPE(1716), {listed({Value(0.16), Value((-0.3))}), listed({Value((0.3 + (0.14 * u_69680))), Value((-0.26))}), Value((0.08 * num(({ const Value t162453[] = {Value((num(t_69679) * 5.0))}; call(G.sin3_1842, undefined, t162453, uint32_t(1)); })))), Value((0.03 * num(({ const Value t162454[] = {Value((num(t_69679) * 2.6))}; call(G.sin3_1842, undefined, t162454, uint32_t(1)); }))))});
}
// pray 56788
Value w10984(const Call& c) { Globals& G = *now_; (void)c;     Value t_69746 = c[0]; 
return made(SHAPE(1736), {Value(0.3), Value((0.9 * num(({ const Value t162566[] = {t_69746, Value(6.0), Value(2.0), Value(0.4)}; call(G.tog_1853, undefined, t162566, uint32_t(4)); })))), Value((-0.1)), listed({Value(0.3), Value((-0.34))}), listed({Value(0.28), Value((-0.36))}), listed({listed({Value((-0.16)), Value(0.01)}), listed({Value((-0.2)), Value(0.01)})}), Value(0.2)});
}
// spines 60052
Value w11035(const Call& c) { Globals& G = *now_; (void)c;     Value from4_69952 = c[0]; Value to2_69953 = c[1]; Value n3_69954 = c[2]; Value h4_69955 = c[3]; Value y_69956 = c[4]; 
Value s2_69957 = TX(2);
{ double i_69958 = 0.0;
for (; less(Value(i_69958), n3_69954, 0); (i_69958 = (i_69958 + 1.0))) {
{
double u_69959 = ({ double t162894 = i_69958; (t162894 / (num(n3_69954) - 1.0)); }); Value X_69960 = ({ const Value t162895[] = {from4_69952, to2_69953, Value(u_69959)}; call(G.mix3_265, undefined, t162895, uint32_t(3)); }); Value Y_69961 = ({ const Value t162896[] = {X_69960}; call(y_69956, undefined, t162896, uint32_t(1)); }); double H7_69962 = ({ Value t162899 = ({ const Value t162897[] = {Value(u_69959)}; call(h4_69955, undefined, t162897, uint32_t(1)); }); (num(t162899) * (0.8 + (0.4 * num(({ const Value t162898[] = {Value(i_69958), Value(77.0)}; call(G.hash_268, undefined, t162898, uint32_t(2)); }))))); }); double w_69963 = ((num(({ const Value t162900[] = {Value((num(to2_69953) - num(from4_69952)))}; call(G.abs4_1920, undefined, t162900, uint32_t(1)); })) / num(n3_69954)) * 0.62);
(void)(s2_69957 = ({ Value t162921 = s2_69957; add(t162921, glue({TX(89), ({ const Value t162901 = add(X_69960, Value(w_69963)); ({ const Value t162902[] = {Value(4.0)}; invoke(t162901, NM(437), SITE(101424), t162902, uint32_t(1)); }); }), TX(67), ({ const Value t162903 = Value((num(Y_69961) - 0.008)); ({ const Value t162904[] = {Value(4.0)}; invoke(t162903, NM(437), SITE(101425), t162904, uint32_t(1)); }); }), TX(393), ({ const Value t162905 = add(X_69960, Value(0.002)); ({ const Value t162906[] = {Value(4.0)}; invoke(t162905, NM(437), SITE(101426), t162906, uint32_t(1)); }); }), TX(67), ({ const Value t162907 = add(Y_69961, Value((H7_69962 * 0.6))); ({ const Value t162908[] = {Value(4.0)}; invoke(t162907, NM(437), SITE(101427), t162908, uint32_t(1)); }); }), TX(67), ({ const Value t162909 = Value((num(X_69960) - (H7_69962 * 0.62))); ({ const Value t162910[] = {Value(4.0)}; invoke(t162909, NM(437), SITE(101428), t162910, uint32_t(1)); }); }), TX(67), ({ const Value t162911 = add(Y_69961, Value(H7_69962)); ({ const Value t162912[] = {Value(4.0)}; invoke(t162911, NM(437), SITE(101429), t162912, uint32_t(1)); }); }), TX(393), ({ const Value t162913 = Value((num(X_69960) - (w_69963 * 0.9))); ({ const Value t162914[] = {Value(4.0)}; invoke(t162913, NM(437), SITE(101430), t162914, uint32_t(1)); }); }), TX(67), ({ const Value t162915 = add(Y_69961, Value((H7_69962 * 0.3))); ({ const Value t162916[] = {Value(4.0)}; invoke(t162915, NM(437), SITE(101431), t162916, uint32_t(1)); }); }), TX(67), ({ const Value t162917 = Value((num(X_69960) - w_69963)); ({ const Value t162918[] = {Value(4.0)}; invoke(t162917, NM(437), SITE(101432), t162918, uint32_t(1)); }); }), TX(67), ({ const Value t162919 = Value((num(Y_69961) - 0.008)); ({ const Value t162920[] = {Value(4.0)}; invoke(t162919, NM(437), SITE(101433), t162920, uint32_t(1)); }); }), TX(4007)})); }));
}
} }
return s2_69957;
}
// function 63962
static Sleeper g11354(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_71240 = c.fn->held_()[0]; Value S44_71241 = c[0]; 
Value n3_71242 = ({ const Value t166791 = S44_71241; ({ const Value t166792[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t166791, NM(1132), SITE(104329), t166792, uint32_t(3)); }); }); Value t_71243 = ({ const Value t166793[] = {S44_71241}; call(G.table3_2143, undefined, t166793, uint32_t(1)); }); Value l_71244 = Value(array()); Value c2_71245 = ({ const Value t166794 = S44_71241; ({ const Value t166795[] = {TX(1746), Value((num(get(S44_71241, NM(7), SITE(104330))) - 1.8)), get(S44_71241, NM(493), SITE(104331)), made(SHAPE(280), {({ const Value t166796 = S44_71241; ({ const Value t166797[] = {TX(1415), TX(1277), TX(570)}; invoke(t166796, NM(1132), SITE(104332), t166797, uint32_t(3)); }); })})}; invoke(t166794, NM(411), SITE(104333), t166795, uint32_t(4)); }); });
(void)({ const bool t166799 = ({ const bool t166798 = true; set(c2_71245, NM(1162), Value(t166798), SITE(104334)); t166798; }); set(t_71243, NM(1162), Value(t166799), SITE(104335)); t166799; });
{ double i_71248 = 0.0;
for (; less(Value(i_71248), n3_71242, 0); (i_71248 = (i_71248 + 1.0))) {
{
Value a2_71249 = ({ const Value t166801 = S44_71241; ({ const Value t166802[] = {({ const Value t166803 = S44_71241; ({ const Value t166804[] = {({ const Value t166805 = get(o_71240, NM(425), SITE(104336)); truthy(t166805) ? t166805 : listed({TX(1119), TX(1342), TX(1399), TX(1168), TX(53), TX(1118)}); })}; invoke(t166803, NM(1132), SITE(104337), t166804, uint32_t(1)); }); }), TX(13)}; invoke(t166801, NM(1133), SITE(104338), t166802, uint32_t(2)); }); });
(void)({ const Value t166806 = a2_71249; const Value t166808 = get(t166806, NM(7), SITE(104339)); const double t166809 = (num(t166808) - (i_71248 * 0.9)); set(t166806, NM(7), Value(t166809), SITE(104340)); t166809; });
(void)({ const Value t166810 = l_71244; ({ const Value t166811[] = {a2_71249}; invoke(t166810, NM(2), SITE(104341), t166811, uint32_t(1)); }); });
}
} }
Value X_71246 = listed({Value((-1.05)), Value(1.05), Value((-0.5)), Value(0.5)});
(void)(co_await Each{({ const Value t166812 = S44_71241; ({ Arr* t166813 = array(1); spread(t166813, ({ const Value t166814 = l_71244; ({ const Value t166815[] = {Value(function(w11355, "", 2, {S44_71241, X_71246}, 2))}; invoke(t166814, NM(16), SITE(104342), t166815, uint32_t(1)); }); })); const Value t166813r = invoke(t166812, NM(292), SITE(104343), t166813->a, uint32_t(t166813->n)); keep(t166813); t166813r; }); })});
(void)(co_await Each{({ const Value t166816 = element(l_71244, 0.0); ({ const Value t166817[] = {TX(117), Value(2.4)}; invoke(t166816, NM(1135), SITE(104344), t166817, uint32_t(2)); }); })});
(void)({ const bool t166819 = ({ const bool t166818 = false; set(c2_71245, NM(1162), Value(t166818), SITE(104345)); t166818; }); set(t_71243, NM(1162), Value(t166819), SITE(104346)); t166819; });
Value seats3_71247 = ({ const Value t166820 = l_71244; ({ const Value t166821[] = {Value(function(w11356, "", 2, {X_71246, S44_71241}, 2))}; invoke(t166820, NM(16), SITE(104347), t166821, uint32_t(1)); }); });
{ double r4_71254 = 0.0;
for (; ({ double t166825 = r4_71254; less(Value(t166825), ({ const Value t166823 = S44_71241; ({ const Value t166824[] = {Value(4.0), Value(5.0), Value(7.0)}; invoke(t166823, NM(1132), SITE(104348), t166824, uint32_t(3)); }); }), 0); }); (r4_71254 = (r4_71254 + 1.0))) {
{
(void)(co_await Each{({ const Value t166826 = S44_71241; ({ Arr* t166827 = array(1); spread(t166827, ({ const Value t166828 = l_71244; ({ const Value t166829[] = {Value(function(w11357, "", 1, {S44_71241, o_71240}, 2))}; invoke(t166828, NM(16), SITE(104349), t166829, uint32_t(1)); }); })); const Value t166827r = invoke(t166826, NM(292), SITE(104350), t166827->a, uint32_t(t166827->n)); keep(t166827); t166827r; }); })});
if (truthy(({ const Value t166830 = S44_71241; ({ const Value t166831[] = {Value(0.35)}; invoke(t166830, NM(124), SITE(104351), t166831, uint32_t(1)); }); }))) {
(void)({ const Value t166832 = S44_71241; ({ const Value t166833[] = {({ const Value t166834 = S44_71241; ({ const Value t166835[] = {TX(1180), TX(1488), TX(1412)}; invoke(t166834, NM(1132), SITE(104352), t166835, uint32_t(3)); }); }), Value((-22.0)), element(l_71244, 0.0)}; invoke(t166832, NM(1117), SITE(104353), t166833, uint32_t(3)); }); });
}
if (truthy(({ const Value t166836 = S44_71241; ({ const Value t166837[] = {Value(0.12)}; invoke(t166836, NM(124), SITE(104354), t166837, uint32_t(1)); }); }))) {
(void)({ const Value t166838 = S44_71241; ({ const Value t166839[] = {TX(1391), Value((-24.0)), element(l_71244, 0.0)}; invoke(t166838, NM(1117), SITE(104355), t166839, uint32_t(3)); }); });
}
if (truthy(({ const Value t166842 = get(o_71240, NM(814), SITE(104356)); !truthy(t166842) ? t166842 : ({ const Value t166840 = S44_71241; ({ const Value t166841[] = {Value(0.3)}; invoke(t166840, NM(124), SITE(104357), t166841, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t166843 = o_71240; ({ const Value t166844[] = {S44_71241, l_71244}; invoke(t166843, NM(814), SITE(104358), t166844, uint32_t(2)); }); })});
}
}
} }
(void)({ const Value t166845 = l_71244; ({ const Value t166846[] = {Value(function(w11358, "", 1, {}, 2))}; invoke(t166845, NM(21), SITE(104359), t166846, uint32_t(1)); }); });
(void)({ const Value t166847 = seats3_71247; ({ const Value t166848[] = {Value(function(w11359, "", 1, {}, 2))}; invoke(t166847, NM(21), SITE(104360), t166848, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t166849 = S44_71241; ({ Arr* t166850 = array(2); t166850->push(({ const Value t166851 = element(l_71244, 0.0); ({ const Value t166852[] = {TX(117), Value(3.0)}; invoke(t166851, NM(1135), SITE(104361), t166852, uint32_t(2)); }); })); spread(t166850, ({ const Value t166855 = ({ const Value t166853 = l_71244; ({ const Value t166854[] = {Value(1.0)}; invoke(t166853, NM(74), SITE(104362), t166854, uint32_t(1)); }); }); ({ const Value t166856[] = {Value(function(w11360, "", 1, {S44_71241}, 2))}; invoke(t166855, NM(16), SITE(104363), t166856, uint32_t(1)); }); })); const Value t166850r = invoke(t166849, NM(292), SITE(104364), t166850->a, uint32_t(t166850->n)); keep(t166850); t166850r; }); })});
(void)({ const bool t166858 = ({ const bool t166857 = true; set(c2_71245, NM(1139), Value(t166857), SITE(104365)); t166857; }); set(t_71243, NM(1139), Value(t166858), SITE(104366)); t166858; });
(void)(co_await Each{({ const Value t166859 = S44_71241; ({ Arr* t166860 = array(1); spread(t166860, ({ const Value t166861 = l_71244; ({ const Value t166862[] = {Value(function(w11361, "", 1, {}, 2))}; invoke(t166861, NM(16), SITE(104367), t166862, uint32_t(1)); }); })); const Value t166860r = invoke(t166859, NM(292), SITE(104368), t166860->a, uint32_t(t166860->n)); keep(t166860); t166860r; }); })});
co_return undefined;
}
Value w11354(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11354(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66483
Value w11373(const Call& c) { (void)c;   const Value Q6_71290 = c.fn->held_()[0];  Value a2_71298 = c[0]; Value i_71299 = c[1]; 
return ({ const Value t167041 = Value(function(w11374, "", 0, {a2_71298, Q6_71290, i_71299}, 0)); call(t167041, undefined, nullptr, uint32_t(0)); });
}
// breed 67589
Value w11388(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71329 = c[0]; 
return ({ const Value t167092 = S44_71329; ({ const Value t167093[] = {({ const Value t167095 = ({ Value t167094 = G.DOGS2_2164; element(t167094, get(get(S44_71329, NM(219), SITE(104543)), NM(104), SITE(104544))); }); truthy(t167095) ? t167095 : get(G.DOGS2_2164, NM(799), SITE(104545)); })}; invoke(t167092, NM(1132), SITE(104546), t167093, uint32_t(1)); }); });
}
// function 68315
static Sleeper g11421(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71432 = c[0]; 
Value a2_71433 = ({ const Value t167811 = S44_71432; ({ const Value t167812[] = {TX(1131)}; invoke(t167811, NM(1133), SITE(105078), t167812, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167813 = a2_71433; ({ const Value t167814[] = {get(S44_71432, NM(7), SITE(105079)), get(S44_71432, NM(493), SITE(105080))}; invoke(t167813, NM(1131), SITE(105081), t167814, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167815 = a2_71433; ({ const Value t167816[] = {TX(1381), ({ const Value t167817 = S44_71432; ({ const Value t167818[] = {Value(5.0), Value(9.0)}; invoke(t167817, NM(126), SITE(105082), t167818, uint32_t(2)); }); }), made(SHAPE(182), {TX(1663)})}; invoke(t167815, NM(1135), SITE(105083), t167816, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167819 = a2_71433; ({ const Value t167820[] = {TX(925), Value(1.6)}; invoke(t167819, NM(1135), SITE(105084), t167820, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167821 = a2_71433; ({ const Value t167822[] = {TX(925), Value(1.6), made(SHAPE(273), {Value((-num(get(a2_71433, NM(370), SITE(105085)))))})}; invoke(t167821, NM(1135), SITE(105086), t167822, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167823 = a2_71433; ({ const Value t167824[] = {TX(1442), Value(2.5), made(SHAPE(182), {TX(1663)})}; invoke(t167823, NM(1135), SITE(105087), t167824, uint32_t(3)); }); })});
if (truthy(({ const Value t167825 = S44_71432; ({ const Value t167826[] = {Value(0.6)}; invoke(t167825, NM(124), SITE(105088), t167826, uint32_t(1)); }); }))) {
{
Value b_71434 = ({ const Value t167827 = S44_71432; ({ const Value t167828[] = {({ const Value t167829 = S44_71432; ({ const Value t167830[] = {TX(53), TX(1119), TX(1118), TX(1363)}; invoke(t167829, NM(1132), SITE(105089), t167830, uint32_t(4)); }); })}; invoke(t167827, NM(1133), SITE(105090), t167828, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167831 = b_71434; ({ const Value t167832[] = {add(get(S44_71432, NM(7), SITE(105091)), Value(1.0)), get(S44_71432, NM(493), SITE(105092))}; invoke(t167831, NM(1131), SITE(105093), t167832, uint32_t(2)); }); })});
(void)({ const double t167833 = 1.0; set(a2_71433, NM(370), Value(t167833), SITE(105094)); t167833; });
(void)(co_await Each{({ const Value t167834 = b_71434; ({ const Value t167835[] = {TX(497), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t167834, NM(1135), SITE(105095), t167835, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167836 = S44_71432; ({ const Value t167837[] = {({ const Value t167838 = b_71434; ({ const Value t167839[] = {TX(925), Value(3.0), made(SHAPE(273), {({ const Value t167840 = S44_71432; ({ const Value t167841[] = {Value((-1.0)), Value(1.0)}; invoke(t167840, NM(1132), SITE(105096), t167841, uint32_t(2)); }); })})}; invoke(t167838, NM(1135), SITE(105097), t167839, uint32_t(3)); }); }), ({ const Value t167842 = a2_71433; ({ const Value t167843[] = {TX(1209), Value(3.0)}; invoke(t167842, NM(1135), SITE(105098), t167843, uint32_t(2)); }); })}; invoke(t167836, NM(292), SITE(105099), t167837, uint32_t(2)); }); })});
if (truthy(({ const Value t167844 = S44_71432; ({ const Value t167845[] = {Value(0.35)}; invoke(t167844, NM(124), SITE(105100), t167845, uint32_t(1)); }); }))) {
{
Value c2_71435 = ({ const Value t167846 = S44_71432; ({ const Value t167847[] = {TX(1131)}; invoke(t167846, NM(1133), SITE(105101), t167847, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167848 = c2_71435; ({ const Value t167849[] = {add(get(S44_71432, NM(7), SITE(105102)), Value(2.0)), get(S44_71432, NM(493), SITE(105103))}; invoke(t167848, NM(1131), SITE(105104), t167849, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167850 = S44_71432; ({ const Value t167851[] = {({ const Value t167852 = c2_71435; ({ const Value t167853[] = {TX(925), Value(3.0), made(SHAPE(273), {Value((-num(get(b_71434, NM(370), SITE(105105)))))})}; invoke(t167852, NM(1135), SITE(105106), t167853, uint32_t(3)); }); }), ({ const Value t167854 = b_71434; ({ const Value t167855[] = {TX(1379), Value(3.0)}; invoke(t167854, NM(1135), SITE(105107), t167855, uint32_t(2)); }); })}; invoke(t167850, NM(292), SITE(105108), t167851, uint32_t(2)); }); })});
(void)({ const Value t167856 = S44_71432; ({ const Value t167857[] = {({ const Value t167858 = c2_71435; invoke(t167858, NM(143), SITE(105109), nullptr, uint32_t(0)); })}; invoke(t167856, NM(453), SITE(105110), t167857, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t167859 = S44_71432; ({ const Value t167860[] = {({ const Value t167861 = a2_71433; ({ const Value t167862[] = {TX(1564), Value(1.6)}; invoke(t167861, NM(1135), SITE(105111), t167862, uint32_t(2)); }); }), ({ const Value t167863 = b_71434; ({ const Value t167864[] = {TX(1564), Value(1.6)}; invoke(t167863, NM(1135), SITE(105112), t167864, uint32_t(2)); }); })}; invoke(t167859, NM(292), SITE(105113), t167860, uint32_t(2)); }); })});
(void)({ const Value t167865 = S44_71432; ({ const Value t167866[] = {({ const Value t167867 = b_71434; invoke(t167867, NM(143), SITE(105114), nullptr, uint32_t(0)); })}; invoke(t167865, NM(453), SITE(105115), t167866, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t167868 = a2_71433; invoke(t167868, NM(143), SITE(105116), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11421(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11421(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68703
static Sleeper g11461(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71541 = c[0]; 
Value a2_71542 = ({ const Value t168646 = S44_71541; ({ const Value t168647[] = {TX(1131), ({ const Value t168648 = S44_71541; ({ const Value t168649[] = {TX(13), TX(9)}; invoke(t168648, NM(1132), SITE(105650), t168649, uint32_t(2)); }); })}; invoke(t168646, NM(1133), SITE(105651), t168647, uint32_t(2)); }); });
(void)({ const Value t168650 = TX(278); set(a2_71542, NM(723), t168650, SITE(105652)); t168650; });
(void)({ const Value t168651 = TX(278); set(a2_71542, NM(361), t168651, SITE(105653)); t168651; });
(void)({ const Value t168654 = (truthy(({ const Value t168652 = S44_71541; ({ const Value t168653[] = {Value(0.5)}; invoke(t168652, NM(124), SITE(105654), t168653, uint32_t(1)); }); })) ? TX(1139) : ({ 0.0; undefined; })); set(a2_71542, NM(84), t168654, SITE(105655)); t168654; });
(void)({ const Value t168655 = S44_71541; ({ const Value t168656[] = {TX(1616), Value((-24.0)), a2_71542}; invoke(t168655, NM(1117), SITE(105656), t168656, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168657 = a2_71542; ({ const Value t168658[] = {get(get(S44_71541, NM(1140), SITE(105657)), NM(1078), SITE(105658)), get(G.Z_2163, NM(621), SITE(105659)), made(SHAPE(305), {Value(true), Value(true)})}; invoke(t168657, NM(1131), SITE(105660), t168658, uint32_t(3)); }); })});
(void)({ const double t168659 = 0.0; set(a2_71542, NM(723), Value(t168659), SITE(105661)); t168659; });
(void)(co_await Each{({ const Value t168660 = a2_71542; ({ const Value t168661[] = {TX(1133), Value(2.6)}; invoke(t168660, NM(1135), SITE(105662), t168661, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168662 = a2_71542; invoke(t168662, NM(715), SITE(105663), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11461(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11461(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// say 69834
Value w11512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_71722 = c[0]; Value t169448 = c[1]; if (t169448.undef()) t169448 = Value((-14.0)); Value dB_71723 = t169448; 
(void)({ const Value t169449 = get(self, NM(846), SITE(106283)); ({ const Value t169450[] = {k_71722, dB_71723, self}; invoke(t169449, NM(1117), SITE(106284), t169450, uint32_t(3)); }); });
return self;
}
// r 69913
Value w11516(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1088), SITE(106356)), NM(1387), SITE(106357));
}
// n3 70441
double f11596(double a2_71980, double b_71981, Value R6_71971) { 
return (a2_71980 + ((b_71981 - a2_71980) * num(call(R6_71971, undefined, nullptr, uint32_t(0)))));
}
// deep4 70578
Value f11630(Value a2_72098, Value c2_72099, Value P15_72081, Value b_72095) { Globals& G = *now_; 
double X_72100 = ({ Value t170663 = add(a2_72098, P15_72081); (num(t170663) - num(get(b_72095, NM(7), SITE(107427)))); }); double Y_72101 = ({ double t170664 = (30.0 - num(c2_72099)); (t170664 - num(get(b_72095, NM(8), SITE(107428)))); });
return ({ const Value t170665[] = {Value(({ Value t170668 = ({ const Value t170666[] = {Value(({ double t170667 = (X_72100 * num(get(b_72095, NM(186), SITE(107429)))); (t170667 + (Y_72101 * num(get(b_72095, NM(103), SITE(107430))))); }))}; call(G.abs8_2202, undefined, t170666, uint32_t(1)); }); (num(t170668) - num(get(b_72095, NM(60), SITE(107431)))); })), Value(({ Value t170671 = ({ const Value t170669[] = {Value(({ double t170670 = (Y_72101 * num(get(b_72095, NM(186), SITE(107432)))); (t170670 - (X_72100 * num(get(b_72095, NM(103), SITE(107433))))); }))}; call(G.abs8_2202, undefined, t170669, uint32_t(1)); }); (num(t170671) - num(get(b_72095, NM(129), SITE(107434)))); }))}; call(G.max9_2201, undefined, t170665, uint32_t(2)); });
}
// at19 70673
Value w11651(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value P15_72168 = c.fn->held_()[0]; const Value K2_72166 = c.fn->held_()[1]; const Value out10_72167 = c.fn->held_()[2];  Value a2_72170 = c[0]; 
if (truthy(({ const Value t170856 = ({ const Value t170854 = ({ const Value t170853 = get(a2_72170, NM(1162), SITE(107566)); truthy(t170853) ? t170853 : get(a2_72170, NM(1139), SITE(107567)); }); truthy(t170854) ? t170854 : get(a2_72170, NM(664), SITE(107568)); }); truthy(t170856) ? t170856 : ({ const Value t170855 = get(a2_72170, NM(1188), SITE(107569)); !truthy(t170855) ? t170855 : Value(less(get(a2_72170, NM(493), SITE(107570)), Value(24.95), 1)); }); }))) {
return undefined;
}
Value X_72171 = ({ Value t170857 = get(P15_72168, NM(103), SITE(107571)); add(t170857, get(a2_72170, NM(7), SITE(107572))); }); double m3_72172 = ({ Value t170859 = get(K2_72166, NM(116), SITE(107573)); (num(t170859) / num(({ Value t170858 = get(a2_72170, NM(493), SITE(107574)); add(t170858, get(K2_72166, NM(587), SITE(107575))); }))); }); Value x_72173 = ({ const Value t170860 = K2_72166; ({ const Value t170861[] = {X_72171, get(a2_72170, NM(493), SITE(107576))}; invoke(t170860, NM(592), SITE(107577), t170861, uint32_t(2)); }); }); Value y_72174 = ({ const Value t170862 = K2_72166; ({ const Value t170863[] = {({ Value t170867 = ({ const Value t170864 = get(K2_72166, NM(500), SITE(107578)); ({ const Value t170865[] = {X_72171}; invoke(t170864, NM(42), SITE(107579), t170865, uint32_t(1)); }); }); add(t170867, ({ const Value t170866 = get(a2_72170, NM(145), SITE(107580)); truthy(t170866) ? t170866 : Value(0.0); })); }), get(a2_72170, NM(493), SITE(107581))}; invoke(t170862, NM(593), SITE(107582), t170863, uint32_t(2)); }); });
if ((less(x_72173, Value(({ double t170869 = (num(get(get(K2_72166, NM(476), SITE(107583)), NM(7), SITE(107584))) - 60.0); (t170869 - (num(({ const Value t170868 = get(a2_72170, NM(62), SITE(107585)); truthy(t170868) ? t170868 : Value(0.0); })) * m3_72172)); })), 0) || less(x_72173, ({ Value t170871 = add(get(K2_72166, NM(595), SITE(107586)), Value(60.0)); add(t170871, Value((num(({ const Value t170870 = get(a2_72170, NM(62), SITE(107587)); truthy(t170870) ? t170870 : Value(0.0); })) * m3_72172))); }), 1))) {
return undefined;
}
(void)({ const Value t170872 = out10_72167; ({ const Value t170873[] = {listed({Value(({ Value t170875 = get(a2_72170, NM(493), SITE(107588)); (num(t170875) - num(({ const Value t170874 = get(a2_72170, NM(1964), SITE(107589)); truthy(t170874) ? t170874 : Value(0.0); }))); })), Value(function(w11652, "", 0, {K2_72166, a2_72170, x_72173, y_72174, Value(m3_72172), self}, 2))})}; invoke(t170872, NM(2), SITE(107590), t170873, uint32_t(1)); }); });
return undefined;
}
// table 70883
Value w11684(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72339 = c[0]; Value a2_72340 = c[1]; Value x_72341 = c[2]; Value y_72342 = c[3]; Value m3_72343 = c[4]; Value t_72344 = c[5]; Value line10_72345 = c[6]; 
Value P15_72346 = ({ const Value t171113[] = {K2_72339, a2_72340, x_72341, y_72342, m3_72343, line10_72345}; call(G.pen2_2224, undefined, t171113, uint32_t(6)); }); Value w_72347 = ({ const Value t171114[] = {({ const Value t171115 = get(a2_72340, NM(512), SITE(107716)); truthy(t171115) ? t171115 : TX(11989); })}; call(t_72344, undefined, t171114, uint32_t(1)); });
(void)({ const Value t171116 = P15_72346; ({ const Value t171117[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(0.06), w_72347}; invoke(t171116, NM(476), SITE(107717), t171117, uint32_t(5)); }); });
(void)({ const Value t171118 = P15_72346; ({ const Value t171119[] = {listed({listed({Value((-0.55)), Value(0.7)}), listed({Value((-0.8)), Value(0.0)})}), w_72347, Value(0.07)}; invoke(t171118, NM(49), SITE(107718), t171119, uint32_t(3)); }); });
(void)({ const Value t171120 = P15_72346; ({ const Value t171121[] = {listed({listed({Value(0.55), Value(0.7)}), listed({Value(0.8), Value(0.0)})}), w_72347, Value(0.07)}; invoke(t171120, NM(49), SITE(107719), t171121, uint32_t(3)); }); });
(void)({ const Value t171122 = P15_72346; ({ const Value t171123[] = {Value((-0.85)), Value(0.42), Value(1.7), Value(0.05), w_72347}; invoke(t171122, NM(476), SITE(107720), t171123, uint32_t(5)); }); });
if (truthy(get(a2_72340, NM(1173), SITE(107721)))) {
for (Walk t171124(({ const Value t171126 = listed({listed({Value((-0.5)), TX(11990), Value(0.07)}), listed({Value((-0.2)), TX(519), Value(0.14)}), listed({Value(0.05), TX(887), Value(0.09)}), listed({Value(0.3), TX(11991), Value(0.06)}), listed({Value(0.55), TX(11720), Value(0.18)})}); ({ const Value t171127[] = {Value(0.0), get(a2_72340, NM(1173), SITE(107722))}; invoke(t171126, NM(74), SITE(107723), t171127, uint32_t(2)); }); })); t171124.next();) { const Value t171125 = listOf(t171124.now()); Value u_72348 = element(t171125, 0.0); Value q2_72349 = element(t171125, 1.0); Value h4_72350 = element(t171125, 2.0);
(void)({ const Value t171128 = P15_72346; ({ const Value t171129[] = {u_72348, Value(0.76), Value(0.14), h4_72350, ({ const Value t171130[] = {q2_72349}; call(t_72344, undefined, t171130, uint32_t(1)); })}; invoke(t171128, NM(476), SITE(107724), t171129, uint32_t(5)); }); });
}
}
return undefined;
}
// can 70937
Value w11696(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72441 = c[0]; Value a2_72442 = c[1]; Value x_72443 = c[2]; Value y_72444 = c[3]; Value m3_72445 = c[4]; Value t_72446 = c[5]; Value line10_72447 = c[6]; 
return ({ const Value t171216 = ({ const Value t171215[] = {K2_72441, a2_72442, x_72443, y_72444, m3_72445, line10_72447}; call(G.pen2_2224, undefined, t171215, uint32_t(6)); }); ({ const Value t171217[] = {Value((-0.035)), Value(0.0), Value(0.07), Value(0.12), ({ const Value t171218[] = {({ const Value t171219 = get(a2_72442, NM(512), SITE(107756)); truthy(t171219) ? t171219 : TX(1277); })}; call(t_72446, undefined, t171218, uint32_t(1)); })}; invoke(t171216, NM(476), SITE(107757), t171217, uint32_t(5)); }); });
}
// crate 70978
Value w11708(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72533 = c[0]; Value a2_72534 = c[1]; Value x_72535 = c[2]; Value y_72536 = c[3]; Value m3_72537 = c[4]; Value t_72538 = c[5]; Value line10_72539 = c[6]; 
Value P15_72540 = ({ const Value t171296[] = {K2_72533, a2_72534, x_72535, y_72536, m3_72537, line10_72539}; call(G.pen2_2224, undefined, t171296, uint32_t(6)); });
(void)({ const Value t171297 = P15_72540; ({ const Value t171298[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(0.34), ({ const Value t171299[] = {TX(886)}; call(t_72538, undefined, t171299, uint32_t(1)); })}; invoke(t171297, NM(476), SITE(107784), t171298, uint32_t(5)); }); });
{ double i_72541 = 0.0;
for (; (i_72541 < 5.0); (i_72541 = (i_72541 + 1.0))) {
(void)({ const Value t171301 = P15_72540; ({ const Value t171302[] = {Value(((-0.26) + (i_72541 * 0.13))), Value(0.36), Value(0.07), ({ const Value t171303[] = {({ const Value t171305 = get(a2_72534, NM(512), SITE(107785)); truthy(t171305) ? t171305 : ({ Value t171304 = listed({TX(863), TX(887), TX(865)}); element(t171304, Jmod(i_72541, 3.0)); }); })}; call(t_72538, undefined, t171303, uint32_t(1)); }), Value(false)}; invoke(t171301, NM(349), SITE(107786), t171302, uint32_t(5)); }); });
} }
return undefined;
}
// nlc 73523
Value w11928(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73683 = c[0]; Value ph_73684 = c[1]; 
Value s0_73685 = ({ const Value t173494[] = {s2_73683, Value(7.0)}; call(G.hash_268, undefined, t173494, uint32_t(2)); }); Value s1_73686 = ({ const Value t173495[] = {s2_73683, Value(8.0)}; call(G.hash_268, undefined, t173495, uint32_t(2)); });
return Value(function(w11929, "", 3, {s0_73685, s1_73686, ph_73684}, 2));
}
// when 75782
Value w12031(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74209 = c[0]; 
return Value(({ Value t175304 = ({ const Value t175302[] = {get(q2_74209, NM(268), SITE(110642)), Value(0.22), Value(0.5)}; call(G.ease_267, undefined, t175302, uint32_t(3)); }); (num(t175304) * (1.0 - num(({ const Value t175303[] = {get(q2_74209, NM(268), SITE(110643)), Value(0.7), Value(0.9)}; call(G.ease_267, undefined, t175303, uint32_t(3)); })))); }));
}
// function 76671
Value w12114(const Call& c) { (void)c;   const double d_74615 = num(c.fn->held_()[0]); const double k_74616 = num(c.fn->held_()[1]); const double m3_74588 = num(c.fn->held_()[2]); const Value K2_74578 = c.fn->held_()[3]; const Value q2_74579 = c.fn->held_()[4]; const Value time_74585 = c.fn->held_()[5]; const Value z_74587 = c.fn->held_()[6]; const double slim4_74594 = num(c.fn->held_()[7]); const double H7_74590 = num(c.fn->held_()[8]); const double tip2_74593 = num(c.fn->held_()[9]); const Value G23_74589 = c.fn->held_()[10];  Value h4_74617 = c[0]; 
return listed({({ Value t176751 = f12109(h4_74617, K2_74578, q2_74579, time_74585, z_74587); add(t176751, Value((((d_74615 * k_74616) * f12111(h4_74617, q2_74579, slim4_74594, H7_74590, time_74585, tip2_74593)) * m3_74588))); }), f12110(h4_74617, K2_74578, G23_74589, z_74587)});
}
// clamp8 77691
Value w12183(const Call& c) { (void)c;     Value x_75542 = c[0]; Value t178315 = c[1]; if (t178315.undef()) t178315 = Value(0.0); Value a2_75543 = t178315; Value t178316 = c[2]; if (t178316.undef()) t178316 = Value(1.0); Value b_75544 = t178316; 
return (less(x_75542, a2_75543, 0) ? a2_75543 : (less(x_75542, b_75544, 1) ? b_75544 : x_75542));
}
// plate4 78392
Value w12257(const Call& c) { (void)c;     Value p_75833 = c[0]; Value lines7_75834 = c[1]; Value t179107 = c[2]; if (t179107.undef()) t179107 = Value(object()); Value s2_75835 = t179107; 
Value w_75836 = ({ const Value t179108 = get(s2_75835, NM(4), SITE(113589)); truthy(t179108) ? t179108 : Value(0.74); }); Value h4_75837 = ({ const Value t179109 = get(s2_75835, NM(140), SITE(113590)); truthy(t179109) ? t179109 : Value(0.3); });
(void)({ const Value t179110 = p_75833; ({ const Value t179111[] = {Value(0.0), Value(0.0), w_75836, h4_75837, ({ const Value t179112 = get(s2_75835, NM(186), SITE(113591)); truthy(t179112) ? t179112 : TX(12175); }), ({ const Value t179113 = get(s2_75835, NM(68), SITE(113592)); truthy(t179113) ? t179113 : TX(12176); }), Value(0.015), Value(0.014)}; invoke(t179110, NM(61), SITE(113593), t179111, uint32_t(8)); }); });
for (Walk t179114(listed({Value(0.03), Value((num(w_75836) - 0.03))})); t179114.next();) { Value a2_75838 = t179114.now();
(void)({ const Value t179115 = p_75833; ({ const Value t179116[] = {a2_75838, Value((num(h4_75837) - 0.03)), Value(0.009), TX(12177), Value(0.0)}; invoke(t179115, NM(171), SITE(113594), t179116, uint32_t(5)); }); });
}
(void)({ const Value t179117 = lines7_75834; ({ const Value t179118[] = {Value(function(w12258, "", 1, {p_75833, w_75836}, 2))}; invoke(t179117, NM(21), SITE(113595), t179118, uint32_t(1)); }); });
return undefined;
}
// function 78800
Value w12328(const Call& c) { Globals& G = *now_; (void)c;     Value p3_76029 = c[0]; 
(void)({ const Value t179574 = p3_76029; ({ const Value t179575[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), TX(4535), Value(0.03)}; invoke(t179574, NM(117), SITE(113859), t179575, uint32_t(3)); }); });
(void)({ const Value t179576 = p3_76029; ({ const Value t179577[] = {listed({listed({Value(0.0), Value(1.36)}), listed({Value(0.42), Value(1.3)}), listed({Value(0.42), Value(1.22)}), listed({Value(0.0), Value(1.14)})}), TX(1922), G.INK5_2482, Value(0.008)}; invoke(t179576, NM(124), SITE(113860), t179577, uint32_t(4)); }); });
(void)({ const Value t179578 = p3_76029; ({ const Value t179579[] = {listed({listed({Value(0.14), Value(1.342)}), listed({Value(0.28), Value(1.32)}), listed({Value(0.28), Value(1.19)}), listed({Value(0.14), Value(1.165)})}), TX(12297), Value(0.0)}; invoke(t179578, NM(124), SITE(113861), t179579, uint32_t(3)); }); });
return undefined;
}
// doomed 78963
Value w12350(const Call& c) { Globals& G = *now_; (void)c;     Value place9_76095 = c[0]; 
return Value(!!truthy(({ const Value t179727 = element(G.OUT2_2504, place9_76095); !truthy(t179727) ? t179727 : ({ Value t179726 = G.DOOM_2505; element(t179726, element(element(G.OUT2_2504, place9_76095), 0.0)); }); })));
}
// r4 79090
Value f12365(double e_76160, Value s2_76153) { Globals& G = *now_; 
return ({ const Value t179808[] = {s2_76153, Value(e_76160)}; call(G.hash_268, undefined, t179808, uint32_t(2)); });
}
// open 81609
Value w12491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76874 = c[0]; Value z_76875 = c[1]; 
Value seen4_76876 = ({ const Value t181203 = get(self, NM(615), SITE(114872)); ({ const Value t181204[] = {X_76874, z_76875}; invoke(t181203, NM(603), SITE(114873), t181204, uint32_t(2)); }); });
if (less(seen4_76876, Value(1.0), 0)) {
return seen4_76876;
}
(void)({ const Value t181205 = self; ({ const Value t181206[] = {X_76874, Value(1000000000.0), Value(0.0)}; invoke(t181205, NM(622), SITE(114874), t181206, uint32_t(3)); }); });
for (Walk t181207(get(self, NM(530), SITE(114875))); t181207.next();) { Value i_76877 = t181207.now();
if ((less(z_76875, ({ Value t181208 = get(i_76877, NM(493), SITE(114876)); add(t181208, Value((truthy(get(i_76877, NM(450), SITE(114877))) ? 25.0 : 0.0))); }), 0) && ({ double t181210 = std::fabs((num(X_76874) - num(get(i_76877, NM(103), SITE(114878))))); (t181210 < ({ double t181209 = (equal(get(i_76877, NM(478), SITE(114879)), TX(627)) ? 230.0 : 45.0); (t181209 + (num(z_76875) * 0.42)); })); }))) {
return Value((((equal(get(i_76877, NM(478), SITE(114881)), TX(627)) || equal(get(i_76877, NM(478), SITE(114882)), TX(12329))) || equal(get(i_76877, NM(478), SITE(114883)), TX(12330))) ? 0.12 : (truthy(get(i_76877, NM(450), SITE(114880))) ? 0.0 : 0.3)));
}
}
return Value(1.0);
}
// tower2 87100
Value w12562(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77327 = c[0]; Value P15_77328 = c[1]; Value a2_77329 = c[2]; Value w_77330 = c[3]; Value h4_77331 = c[4]; Value s2_77332 = c[5]; Value t182082 = c[6]; if (t182082.undef()) t182082 = G.PALE3_2709; Value col_77333 = t182082; Value t182083 = c[7]; if (t182083.undef()) t182083 = Value((-14.0)); Value low9_77334 = t182083; 
double n3_77335 = 9.0; Value L5_77336 = Value(array()); Value R_2_77337 = Value(array());
{ double e_77342 = 0.0;
for (; (e_77342 <= n3_77335); (e_77342 = (e_77342 + 1.0))) {
{
double u_77343 = (e_77342 / n3_77335); double t_77344 = (1.0 - (0.42 * Jpow(u_77343, 1.6)));
(void)({ const Value t182085 = L5_77336; ({ const Value t182086[] = {listed({Value((num(a2_77329) - (num(w_77330) * ((0.5 * t_77344) + (0.07 * (num(({ const Value t182087[] = {s2_77332, Value(e_77342)}; call(G.hash_268, undefined, t182087, uint32_t(2)); })) - 0.4)))))), Value((num(h4_77331) * u_77343))})}; invoke(t182085, NM(2), SITE(115389), t182086, uint32_t(1)); }); });
(void)({ const Value t182088 = R_2_77337; ({ const Value t182089[] = {listed({add(a2_77329, Value((num(w_77330) * ((0.5 * t_77344) + (0.07 * (num(({ const Value t182090[] = {s2_77332, Value(e_77342), Value(1.0)}; call(G.hash_268, undefined, t182090, uint32_t(3)); })) - 0.4)))))), Value((num(h4_77331) * u_77343))})}; invoke(t182088, NM(2), SITE(115390), t182089, uint32_t(1)); }); });
}
} }
Value top3_77338 = listed({listed({Value((num(a2_77329) - (num(w_77330) * 0.2))), Value((num(h4_77331) * 1.03))}), listed({Value((num(a2_77329) - (num(w_77330) * 0.06))), Value((num(h4_77331) * (1.06 + (0.06 * num(({ const Value t182091[] = {s2_77332, Value(7.0)}; call(G.hash_268, undefined, t182091, uint32_t(2)); }))))))}), listed({add(a2_77329, Value((num(w_77330) * 0.08))), Value((num(h4_77331) * 1.02))}), listed({add(a2_77329, Value((num(w_77330) * 0.2))), Value((num(h4_77331) * 1.045))})});
(void)({ const Value t182092 = P15_77328; ({ const Value t182093[] = {({ Arr* t182094 = array(5); t182094->push(listed({Value((num(a2_77329) - (num(w_77330) * 0.62))), low9_77334})); spread(t182094, L5_77336); spread(t182094, top3_77338); spread(t182094, ({ const Value t182095 = R_2_77337; invoke(t182095, NM(59), SITE(115391), nullptr, uint32_t(0)); })); t182094->push(listed({add(a2_77329, Value((num(w_77330) * 0.64))), low9_77334})); Value{t182094}; }), ({ const Value t182096 = K2_77327; ({ const Value t182097[] = {col_77333, Value(0.22)}; invoke(t182096, NM(584), SITE(115392), t182097, uint32_t(2)); }); })}; invoke(t182092, NM(562), SITE(115393), t182093, uint32_t(2)); }); });
(void)({ const Value t182098 = P15_77328; ({ const Value t182099[] = {({ Arr* t182100 = array(5); t182100->push(listed({add(a2_77329, Value((num(w_77330) * 0.06))), Value((num(h4_77331) * 1.02))})); spread(t182100, ({ const Value t182101 = R_2_77337; ({ const Value t182102[] = {Value(function(w12563, "", 1, {}, 2))}; invoke(t182101, NM(16), SITE(115394), t182102, uint32_t(1)); }); })); t182100->push(listed({add(a2_77329, Value((num(w_77330) * 0.64))), low9_77334})); t182100->push(listed({add(a2_77329, Value((num(w_77330) * 0.1))), low9_77334})); t182100->push(listed({add(a2_77329, Value((num(w_77330) * 0.16))), Value((num(h4_77331) * 0.4))})); Value{t182100}; }), Value(0.2)}; invoke(t182098, NM(215), SITE(115395), t182099, uint32_t(2)); }); });
Value q2_77339 = Value(array());
{ double e_77347 = 1.0;
for (; (e_77347 < 8.0); (e_77347 = (e_77347 + 1.0))) {
{
double u_77348 = (e_77347 / 8.0); double k_77349 = (0.4 * (1.0 - (0.4 * u_77348)));
(void)({ const Value t182104 = q2_77339; ({ const Value t182105[] = {listed({listed({Value((num(a2_77329) - (num(w_77330) * k_77349))), Value((num(h4_77331) * u_77348))}), listed({Value((num(a2_77329) - ((num(w_77330) * k_77349) * 0.2))), Value((num(h4_77331) * (u_77348 + 0.012)))}), listed({add(a2_77329, Value(({ double t182107 = (num(w_77330) * k_77349); (t182107 * num(({ const Value t182106[] = {s2_77332, Value(e_77347), Value(3.0)}; call(G.hash_268, undefined, t182106, uint32_t(3)); }))); }))), Value((num(h4_77331) * (u_77348 - 0.01)))})})}; invoke(t182104, NM(2), SITE(115396), t182105, uint32_t(1)); }); });
}
} }
(void)({ const Value t182108 = P15_77328; ({ const Value t182109[] = {q2_77339, ({ const Value t182110 = K2_77327; ({ const Value t182111[] = {(less(get(K2_77327, NM(613), SITE(115397)), Value(0.4), 1) ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(104.0), Value(88.0), Value(78.0)})), Value(0.55)}; invoke(t182110, NM(555), SITE(115398), t182111, uint32_t(2)); }); }), Value(0.9)}; invoke(t182108, NM(210), SITE(115399), t182109, uint32_t(3)); }); });
Value v_77340 = Value(array());
{ double e_77350 = 0.0;
for (; (e_77350 < 5.0); (e_77350 = (e_77350 + 1.0))) {
{
Value x_77351 = add(a2_77329, Value(((num(w_77330) * (num(({ const Value t182113[] = {s2_77332, Value(e_77350), Value(5.0)}; call(G.hash_268, undefined, t182113, uint32_t(3)); })) - 0.5)) * 0.7))); double y_77352 = (num(h4_77331) * (0.35 + (0.55 * num(({ const Value t182114[] = {s2_77332, Value(e_77350), Value(6.0)}; call(G.hash_268, undefined, t182114, uint32_t(3)); })))));
(void)({ const Value t182115 = v_77340; ({ const Value t182116[] = {listed({listed({x_77351, Value(y_77352)}), listed({add(x_77351, Value((num(w_77330) * 0.03))), Value((y_77352 - (num(h4_77331) * 0.16)))}), listed({Value((num(x_77351) - (num(w_77330) * 0.01))), Value((y_77352 - (num(h4_77331) * 0.3)))})})}; invoke(t182115, NM(2), SITE(115400), t182116, uint32_t(1)); }); });
}
} }
(void)({ const Value t182117 = P15_77328; ({ const Value t182118[] = {v_77340, ({ const Value t182119 = K2_77327; ({ const Value t182120[] = {G.BLACK3_1158, Value(0.3)}; invoke(t182119, NM(555), SITE(115401), t182120, uint32_t(2)); }); }), Value(0.8)}; invoke(t182117, NM(210), SITE(115402), t182118, uint32_t(3)); }); });
Value f3_77341 = ({ const Value t182121 = get(get(K2_77327, NM(207), SITE(115403)), NM(859), SITE(115404)); truthy(t182121) ? t182121 : Value(0.0); });
if (less(f3_77341, Value(0.05), 1)) {
{
(void)({ const Value t182122 = P15_77328; ({ const Value t182123[] = {({ Arr* t182124 = array(5); t182124->push(listed({Value((num(a2_77329) - (num(w_77330) * 0.5))), Value((num(h4_77331) * 0.2))})); spread(t182124, ({ const Value t182125 = L5_77336; ({ const Value t182126[] = {Value(2.0)}; invoke(t182125, NM(74), SITE(115405), t182126, uint32_t(1)); }); })); spread(t182124, top3_77338); t182124->push(listed({add(a2_77329, Value((num(w_77330) * 0.3))), Value((num(h4_77331) * 0.9))})); t182124->push(listed({add(a2_77329, Value((num(w_77330) * 0.1))), Value((num(h4_77331) * 0.2))})); Value{t182124}; })}; invoke(t182122, NM(314), SITE(115406), t182123, uint32_t(1)); }); });
(void)({ Value t182130 = get(K2_77327, NM(186), SITE(115408)); ({ const Value t182129 = ({ const Value t182127 = K2_77327; ({ const Value t182128[] = {listed({Value(232.0), Value(128.0), Value(96.0)}), Value((0.4 * num(f3_77341)))}; invoke(t182127, NM(555), SITE(115407), t182128, uint32_t(2)); }); }); set(t182130, NM(27), t182129, SITE(115409)); t182129; }); });
(void)({ const Value t182131 = get(K2_77327, NM(186), SITE(115410)); invoke(t182131, NM(204), SITE(115411), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 87206
Value w12570(const Call& c) { (void)c;   const Value T6_77397 = c.fn->held_()[0]; const Value e_77398 = c.fn->held_()[1];  Value n3_77400 = c[0]; 
return (equal(n3_77400, Value(3.0)) ? ({ Value t182309 = ({ const Value t182307 = T6_77397; ({ const Value t182308[] = {Value(3.0)}; invoke(t182307, NM(61), SITE(115510), t182308, uint32_t(1)); }); }); add(t182309, Value((num(e_77398) * 0.5))); }) : ({ const Value t182310 = T6_77397; ({ const Value t182311[] = {n3_77400}; invoke(t182310, NM(61), SITE(115511), t182311, uint32_t(1)); }); }));
}
// hill2 88279
Value f12679(Value b_78060, Value base11_78050, Value V5_78044, Value z_78049, Value soft9_78047, Value low9_78045, Value more8_78046, double R6_78055) { Globals& G = *now_; 
return ({ Value t184161 = ({ const Value t184158[] = {Value((num(base11_78050) - 1.5)), add(V5_78044, Value(3.0)), ({ const Value t184159[] = {b_78060, Value(80.0), Value(200.0)}; call(G.ease_267, undefined, t184159, uint32_t(3)); })}; call(G.mix3_265, undefined, t184158, uint32_t(3)); }); add(t184161, Value(({ double t184160 = (1.0 - std::exp(((-Jmax(0.0, ((num(z_78049) - Jmax(70.0, num(b_78060))) - 20.0))) / num(soft9_78047)))); (t184160 * num(add(low9_78045, Value((num(more8_78046) * R6_78055))))); }))); });
}
// function 88320
Value w12688(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_78105 = c.fn->held_()[0];  Value K2_78106 = c[0]; Value l_78107 = c[1]; Value T6_78108 = c[2]; 
for (Walk t184204(l_78107); t184204.next();) { Value p_78109 = t184204.now();
{
Value P15_78110 = ({ const Value t184205 = global(NM(50), SITE(116668)); ({ const Value t184206[] = {f477(K2_78106, made(SHAPE(88), {get(p_78109, NM(7), SITE(116669)), get(p_78109, NM(8), SITE(116670)), get(T6_78108, NM(302), SITE(116671)), ({ const Value t184207[] = {K2_78106, get(T6_78108, NM(493), SITE(116672))}; call(G.near23_2768, undefined, t184207, uint32_t(2)); }), get(T6_78108, NM(190), SITE(116673)), get(T6_78108, NM(61), SITE(116674))}), undefined), made(SHAPE(508), {K2_78106})}; invoke(t184205, NM(55), SITE(116675), t184206, uint32_t(2)); }); });
(void)({ const Value t184208[] = {P15_78110, p_78109, T6_78108}; call(f3_78105, undefined, t184208, uint32_t(3)); });
}
}
return undefined;
}
// function 88876
Value w12745(const Call& c) { Globals& G = *now_; (void)c;     Value e_78318 = c[0]; 
return ({ const Value t184583 = ({ const Value t184582[] = {e_78318}; call(G.day2_2786, undefined, t184582, uint32_t(1)); }); !truthy(t184583) ? t184583 : Value(less(get(get(e_78318, NM(501), SITE(116951)), NM(42), SITE(116952)), Value(1700.0), 1)); });
}
// bighorns 91143
Value w12956(const Call& c) { (void)c;     Value K2_79384 = c[0]; Value q2_79385 = c[1]; Value T6_79386 = c[2]; 
(void)({ const Value t187387 = K2_79384; ({ const Value t187388[] = {q2_79385, TX(12562), made(SHAPE(1524), {Value(double(i32((2.0 + (num(({ const Value t187389 = T6_79386; ({ const Value t187390[] = {Value(1.0)}; invoke(t187389, NM(61), SITE(118640), t187390, uint32_t(1)); }); })) * 4.0))) | i32(0.0))), Value(10.0), listed({listed({TX(12563), TX(12564)}), listed({TX(12565), TX(12539)})})})}; invoke(t187387, NM(1575), SITE(118641), t187388, uint32_t(3)); }); });
return undefined;
}
// palmRow 92328
Value w13063(const Call& c) { (void)c;     Value town2_79910 = c[0]; 
return Value(function(w13064, "", 3, {town2_79910}, 2));
}
// only2 92560
Value w13090(const Call& c) { (void)c;     Value l_79979 = c[0]; Value k_79980 = restArgs(c, 1); 
return ({ const Value t188637 = l_79979; ({ const Value t188638[] = {Value(function(w13091, "", 1, {k_79980}, 2))}; invoke(t188637, NM(70), SITE(119433), t188638, uint32_t(1)); }); });
}
// cars2 93617
Value w13139(const Call& c) { (void)c;     Value K2_80111 = c[0]; Value i_80112 = c[1]; Value z_80113 = c[2]; Value l_80114 = c[3]; 
for (Walk t188772(l_80114); t188772.next();) { const Value t188773 = listOf(t188772.now()); Value d_80115 = element(t188773, 0.0); Value k_80116 = element(t188773, 1.0); Value paint4_80117 = element(t188773, 2.0); Value t188774 = element(t188773, 3.0); if (t188774.undef()) t188774 = Value(1.0); Value dir_80118 = t188774; Value t188775 = element(t188773, 4.0); if (t188775.undef()) t188775 = Value(4.7); Value len3_80119 = t188775;
(void)({ const Value t188776 = K2_80111; ({ const Value t188777[] = {made(SHAPE(521), {k_80116, add(get(i_80112, NM(103), SITE(119486)), d_80115), dir_80118, Value(0.0), len3_80119, paint4_80117, Value(0.0), Value(1.0), Value(true)}), z_80113, Value(function(w13140, "", 1, {K2_80111, z_80113}, 2))}; invoke(t188776, NM(1601), SITE(119487), t188777, uint32_t(3)); }); });
}
return undefined;
}
// function 93814
Value w13165(const Call& c) { (void)c;     Value p_80281 = c[0]; Value q2_80282 = c[1]; 
return Value(({ Value t189155 = element(q2_80282, 1.0); (num(t189155) - num(element(p_80281, 1.0))); }));
}
// function 93846
Value w13168(const Call& c) { (void)c;   const Value a2_80309 = c.fn->held_()[0]; const Value b_80310 = c.fn->held_()[1]; const Value h4_80312 = c.fn->held_()[2];  Value __80313 = c[0]; Value e_80314 = c[1]; 
return listed({listed({({ Value t189243 = add(a2_80309, Value(0.9)); add(t189243, Value((num(e_80314) * 1.6))); }), Value((num(add(b_80310, h4_80312)) - 0.8))}), listed({({ Value t189244 = add(a2_80309, Value(0.9)); add(t189244, Value((num(e_80314) * 1.6))); }), Value((num(add(b_80310, h4_80312)) - 0.55))})});
}
// hangars 94646
Value w13239(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80770 = c[0]; Value i_80771 = c[1]; Value T6_80772 = c[2]; 
Value P15_80773 = ({ const Value t190605[] = {K2_80770, T6_80772, made(SHAPE(1567), {({ const Value t190606 = K2_80770; ({ const Value t190607[] = {Value(0.9), get(T6_80772, NM(302), SITE(120593))}; invoke(t190606, NM(34), SITE(120594), t190607, uint32_t(2)); }); }), Value((less(({ const Value t190608 = T6_80772; ({ const Value t190609[] = {Value(1.0)}; invoke(t190608, NM(61), SITE(120595), t190609, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2990, undefined, t190605, uint32_t(3)); });
{ double e_80774 = 0.0;
for (; (e_80774 < 3.0); (e_80774 = (e_80774 + 1.0))) {
{
double a2_80775 = ((-78.0) + (e_80774 * 50.0)); Value q2_80776 = ({ Value t190611 = listed({listed({Value(186.0), Value(182.0), Value(170.0)}), listed({Value(170.0), Value(174.0), Value(172.0)}), listed({Value(196.0), Value(184.0), Value(160.0)})}); element(t190611, e_80774); }); Value l_80777 = listed({listed({Value(a2_80775), Value((-3.0))}), listed({Value(a2_80775), Value(7.0)})});
{ double k_80778 = 0.0;
for (; (k_80778 <= 10.0); (k_80778 = (k_80778 + 1.0))) {
(void)({ const Value t190613 = l_80777; ({ const Value t190614[] = {listed({Value((a2_80775 + ((44.0 * k_80778) / 10.0))), Value((7.0 + (11.0 * std::sin(((M_PI * k_80778) / 10.0)))))})}; invoke(t190613, NM(2), SITE(120596), t190614, uint32_t(1)); }); });
} }
(void)({ const Value t190615 = l_80777; ({ const Value t190616[] = {listed({Value((a2_80775 + 44.0)), Value((-3.0))})}; invoke(t190615, NM(2), SITE(120597), t190616, uint32_t(1)); }); });
(void)({ const Value t190617 = P15_80773; ({ const Value t190618[] = {l_80777, q2_80776}; invoke(t190617, NM(562), SITE(120598), t190618, uint32_t(2)); }); });
(void)({ const Value t190619 = P15_80773; ({ const Value t190620[] = {Value((a2_80775 + 4.0)), Value(0.0), Value(36.0), Value(10.0), (({ double t190621 = e_80774; (t190621 == Jmod(num(get(i_80771, NM(492), SITE(120599))), 3.0)); }) ? listed({Value(56.0), Value(58.0), Value(62.0)}) : listed({Value(146.0), Value(148.0), Value(146.0)}))}; invoke(t190619, NM(476), SITE(120600), t190620, uint32_t(5)); }); });
if (({ double t190622 = e_80774; !(t190622 == Jmod(num(get(i_80771, NM(492), SITE(120601))), 3.0)); })) {
(void)({ const Value t190623 = P15_80773; ({ const Value t190624[] = {({ const Value t190625 = global(NM(122), SITE(120602)); ({ const Value t190626[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13240, "", 2, {Value(a2_80775)}, 2))}; invoke(t190625, NM(123), SITE(120603), t190626, uint32_t(2)); }); }), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.8)}; invoke(t190623, NM(210), SITE(120604), t190624, uint32_t(3)); }); });
} else {
{
(void)({ const Value t190627[] = {P15_80773, Value((a2_80775 + 24.0)), Value(0.2), Value(1.3)}; call(G.fighter_3005, undefined, t190627, uint32_t(4)); });
(void)({ const Value t190628 = P15_80773; ({ const Value t190629[] = {Value((a2_80775 + 22.0)), Value(5.0), Value(16.0), listed({Value(240.0), Value(240.0), Value(220.0)}), Value(0.3)}; invoke(t190628, NM(572), SITE(120605), t190629, uint32_t(5)); }); });
}
}
(void)({ const Value t190630 = P15_80773; ({ const Value t190631[] = {({ Value t190632 = listed({TX(4904), TX(5971), TX(6772)}); element(t190632, e_80774); }), Value((a2_80775 + 22.0)), Value(11.6), Value(3.4), listed({Value(92.0), Value(92.0), Value(92.0)})}; invoke(t190630, NM(39), SITE(120606), t190631, uint32_t(5)); }); });
(void)({ const Value t190633 = P15_80773; ({ const Value t190634[] = {Value((a2_80775 + 22.0)), Value(11.0), Value(2.4), listed({Value(250.0), Value(246.0), Value(224.0)})}; invoke(t190633, NM(133), SITE(120607), t190634, uint32_t(4)); }); });
}
} }
(void)({ const Value t190635 = P15_80773; ({ const Value t190636[] = {Value(76.0), Value((-1.0)), Value(9.0), Value(4.0), listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t190635, NM(476), SITE(120608), t190636, uint32_t(5)); }); });
(void)({ const Value t190637 = P15_80773; ({ const Value t190638[] = {Value(77.0), Value(0.6), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.6), Value(1.5), get(i_80771, NM(492), SITE(120609))}; invoke(t190637, NM(569), SITE(120610), t190638, uint32_t(9)); }); });
return undefined;
}
// car2 95198
Value w13307(const Call& c) { (void)c;     Value P15_81166 = c[0]; Value a2_81167 = c[1]; Value len3_81168 = c[2]; Value q2_81169 = c[3]; Value t191616 = c[4]; if (t191616.undef()) t191616 = Value(1.45); Value top3_81170 = t191616; Value t191617 = c[5]; if (t191617.undef()) t191617 = Value(object()); Value o_81171 = t191617; 
(void)({ const Value t191618 = P15_81166; ({ const Value t191619[] = {listed({listed({Value((num(a2_81167) - (num(len3_81168) / 2.0))), Value(0.35)}), listed({Value((num(a2_81167) - (num(len3_81168) / 2.0))), Value(0.85)}), listed({Value(((num(a2_81167) - (num(len3_81168) / 2.0)) + 0.35)), Value(1.0)}), listed({Value((num(a2_81167) - (num(len3_81168) * 0.33))), Value(1.02)}), listed({Value((num(a2_81167) - (num(len3_81168) * 0.24))), top3_81170}), listed({add(a2_81167, Value((num(len3_81168) * num(({ const Value t191620 = get(o_81171, NM(282), SITE(121212)); truthy(t191620) ? t191620 : Value(0.16); }))))), top3_81170}), listed({add(a2_81167, Value((num(len3_81168) * num(add(({ const Value t191621 = get(o_81171, NM(282), SITE(121213)); truthy(t191621) ? t191621 : Value(0.16); }), Value(0.09)))))), Value(1.0)}), listed({Value((num(add(a2_81167, Value((num(len3_81168) / 2.0)))) - 0.3)), Value(0.9)}), listed({add(a2_81167, Value((num(len3_81168) / 2.0))), Value(0.7)}), listed({add(a2_81167, Value((num(len3_81168) / 2.0))), Value(0.35)})}), q2_81169}; invoke(t191618, NM(562), SITE(121214), t191619, uint32_t(2)); }); });
(void)({ const Value t191622 = P15_81166; ({ const Value t191623[] = {listed({listed({Value((num(a2_81167) - (num(len3_81168) * 0.3))), Value(1.02)}), listed({Value((num(a2_81167) - (num(len3_81168) * 0.225))), Value((num(top3_81170) - 0.1))}), listed({add(a2_81167, Value((num(len3_81168) * (num(({ const Value t191624 = get(o_81171, NM(282), SITE(121215)); truthy(t191624) ? t191624 : Value(0.16); })) - 0.01)))), Value((num(top3_81170) - 0.1))}), listed({add(a2_81167, Value((num(len3_81168) * num(add(({ const Value t191625 = get(o_81171, NM(282), SITE(121216)); truthy(t191625) ? t191625 : Value(0.16); }), Value(0.065)))))), Value(1.02)})}), listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t191622, NM(562), SITE(121217), t191623, uint32_t(2)); }); });
for (Walk t191626(listed({Value((((-num(len3_81168)) / 2.0) + 0.85)), Value(((num(len3_81168) / 2.0) - 0.95))})); t191626.next();) { Value b_81172 = t191626.now();
{
(void)({ const Value t191627 = P15_81166; ({ const Value t191628[] = {add(a2_81167, b_81172), Value(0.33), Value(0.33), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t191627, NM(349), SITE(121218), t191628, uint32_t(4)); }); });
(void)({ const Value t191629 = P15_81166; ({ const Value t191630[] = {add(a2_81167, b_81172), Value(0.33), Value(0.16), listed({Value(176.0), Value(178.0), Value(178.0)}), Value(false)}; invoke(t191629, NM(349), SITE(121219), t191630, uint32_t(5)); }); });
}
}
(void)({ const Value t191631 = P15_81166; ({ const Value t191632[] = {add(a2_81167, Value((num(len3_81168) / 2.0))), Value(0.68), Value(1.6), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t191631, NM(133), SITE(121220), t191632, uint32_t(4)); }); });
(void)({ const Value t191633 = P15_81166; ({ const Value t191634[] = {Value((num(a2_81167) - (num(len3_81168) / 2.0))), Value(0.74), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t191633, NM(133), SITE(121221), t191634, uint32_t(4)); }); });
return undefined;
}
// redjeeps 95400
Value w13329(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81282 = c[0]; Value q2_81283 = c[1]; Value T6_81284 = c[2]; 
Value g_81285 = ({ const Value t191917[] = {K2_81282, Value(150.0), Value(2.6), Value((num(({ const Value t191918 = T6_81284; ({ const Value t191919[] = {Value(1.0)}; invoke(t191918, NM(61), SITE(121406), t191919, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t191917, uint32_t(4)); });
{ double e_81286 = 0.0;
for (; (e_81286 < 3.0); (e_81286 = (e_81286 + 1.0))) {
{
double X_81287 = ({ Value t191923 = ({ Value t191921 = get(q2_81283, NM(103), SITE(121407)); add(t191921, get(g_81285, NM(7), SITE(121408))); }); (num(t191923) - ({ double t191922 = (e_81286 * 9.0); (t191922 * num(get(g_81285, NM(370), SITE(121409)))); })); });
(void)({ const Value t191924 = K2_81282; ({ const Value t191925[] = {made(SHAPE(477), {TX(186), Value(X_81287), get(g_81285, NM(370), SITE(121410)), Value(2.6), Value(4.4), ({ Value t191926 = listed({TX(12889), TX(12889), TX(12890)}); element(t191926, e_81286); }), get(g_81285, NM(7), SITE(121411))}), get(q2_81283, NM(493), SITE(121412)), Value(function(w13330, "", 1, {K2_81282, q2_81283}, 2))}; invoke(t191924, NM(1601), SITE(121413), t191925, uint32_t(3)); }); });
}
} }
if (less(get(get(K2_81282, NM(501), SITE(121414)), NM(754), SITE(121415)), Value(0.3), 0)) {
(void)({ const Value t191927 = K2_81282; ({ const Value t191928[] = {Value(({ Value t191930 = ({ Value t191929 = get(q2_81283, NM(103), SITE(121416)); add(t191929, get(g_81285, NM(7), SITE(121417))); }); (num(t191930) - (22.0 * num(get(g_81285, NM(370), SITE(121418))))); })), Value(function(w13331, "", 1, {K2_81282, q2_81283}, 2)), get(q2_81283, NM(493), SITE(121419)), get(g_81285, NM(370), SITE(121420)), Value(5.0), Value(14.0), Value(1.4), Value(0.22), Value(2.6)}; invoke(t191927, NM(899), SITE(121421), t191928, uint32_t(9)); }); });
}
return undefined;
}
// function 96873
Value w13486(const Call& c) { (void)c;   const double a2_82222 = num(c.fn->held_()[0]); const double w_82223 = num(c.fn->held_()[1]);  Value __82225 = c[0]; Value e_82226 = c[1]; 
return listed({listed({Value(a2_82222), Value((3.0 + (num(e_82226) * 0.5)))}), listed({Value((a2_82222 + w_82223)), Value((3.0 + (num(e_82226) * 0.5)))})});
}
// rapids 96916
Value w13488(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82241 = c[0]; Value i_82242 = c[1]; Value T6_82243 = c[2]; 
Value c2_82244 = get(K2_82241, NM(186), SITE(122934)); Value R6_82245 = ({ const Value t194442 = get(({ Value t194440 = get(K2_82241, NM(646), SITE(122935)); element(t194440, get(K2_82241, NM(647), SITE(122936))); }), NM(701), SITE(122937)); truthy(t194442) ? t194442 : get(({ Value t194441 = get(K2_82241, NM(646), SITE(122938)); element(t194441, get(K2_82241, NM(649), SITE(122939))); }), NM(701), SITE(122940)); });
if (!truthy(R6_82245)) {
return undefined;
}
Value day_2_82246 = get(get(K2_82241, NM(207), SITE(122941)), NM(576), SITE(122942)); Value foam_82247 = ({ const Value t194443 = K2_82241; ({ const Value t194444[] = {get(get(K2_82241, NM(207), SITE(122943)), NM(104), SITE(122944)), listed({Value(240.0), Value(240.0), Value(232.0)}), Value((0.3 + (0.64 * num(day_2_82246))))}; invoke(t194443, NM(556), SITE(122945), t194444, uint32_t(3)); }); });
for (Walk t194445(listed({listed({Value(150.0), Value(16.0), Value(1.0)}), listed({Value(132.0), Value(18.0), Value(1.2)}), listed({Value(116.0), Value(18.0), Value(1.4)}), listed({Value(102.0), Value(15.0), Value(1.5)}), listed({Value(90.0), Value(11.0), Value(1.3)})})); t194445.next();) { const Value t194446 = listOf(t194445.now()); Value z_82248 = element(t194446, 0.0); Value n3_82249 = element(t194446, 1.0); Value w_82250 = element(t194446, 2.0);
{
double m3_82251 = ({ Value t194447 = get(K2_82241, NM(116), SITE(122946)); (num(t194447) / num(add(z_82248, get(K2_82241, NM(587), SITE(122947))))); }); Value y_82252 = ({ const Value t194448 = K2_82241; ({ const Value t194449[] = {get(R6_82245, NM(702), SITE(122948)), z_82248}; invoke(t194448, NM(593), SITE(122949), t194449, uint32_t(2)); }); });
(void)({ const Value t194450 = c2_82244; invoke(t194450, NM(119), SITE(122950), nullptr, uint32_t(0)); });
{ Box* e_82253 = box(Value(0.0));
for (bool t194451 = false;; t194451 = true) { if (t194451) { e_82253 = box(e_82253->v); (e_82253->v = Value((num(e_82253->v) + 1.0)));
 } if (!less(e_82253->v, n3_82249, 0)) break;
{
double a2_82255 = ((num(f13489(1.0, i_82242, e_82253, z_82248)) - 0.5) * 92.0); double b_82256 = Jmax(0.0, (1.0 - (std::fabs(a2_82255) / 50.0))); double u_82257 = (0.6 + (0.4 * std::sin(({ double t194453 = ({ Value t194452 = get(K2_82241, NM(502), SITE(122951)); (num(t194452) * num(add(Value(2.2), f13489(2.0, i_82242, e_82253, z_82248)))); }); (t194453 + (num(f13489(3.0, i_82242, e_82253, z_82248)) * 9.0)); })))); double H7_82258 = ((((0.5 + (1.1 * num(f13489(4.0, i_82242, e_82253, z_82248)))) * num(w_82250)) * u_82257) * b_82256); double W9_82259 = ((2.0 + (4.0 * num(f13489(5.0, i_82242, e_82253, z_82248)))) * b_82256); Value x_82260 = ({ const Value t194454 = K2_82241; ({ const Value t194455[] = {add(get(i_82242, NM(103), SITE(122952)), Value(a2_82255)), z_82248}; invoke(t194454, NM(592), SITE(122953), t194455, uint32_t(2)); }); });
(void)({ const Value t194456 = c2_82244; ({ const Value t194457[] = {Value((num(x_82260) - (W9_82259 * m3_82251))), add(y_82252, Value(0.8))}; invoke(t194456, NM(326), SITE(122954), t194457, uint32_t(2)); }); });
(void)({ const Value t194458 = c2_82244; ({ const Value t194459[] = {Value((num(x_82260) - ((W9_82259 * 0.3) * m3_82251))), Value((num(y_82252) - ((H7_82258 * m3_82251) * 0.5))), x_82260, Value((num(y_82252) - (H7_82258 * m3_82251)))}; invoke(t194458, NM(327), SITE(122955), t194459, uint32_t(4)); }); });
(void)({ const Value t194460 = c2_82244; ({ const Value t194461[] = {add(x_82260, Value(((W9_82259 * 0.24) * m3_82251))), Value((num(y_82252) - ((H7_82258 * m3_82251) * 0.4))), add(x_82260, Value((W9_82259 * m3_82251))), add(y_82252, Value(0.8))}; invoke(t194460, NM(327), SITE(122956), t194461, uint32_t(4)); }); });
}
} }
(void)({ const Value t194464 = ({ const Value t194462 = K2_82241; ({ const Value t194463[] = {foam_82247, Value(0.8)}; invoke(t194462, NM(555), SITE(122957), t194463, uint32_t(2)); }); }); set(c2_82244, NM(27), t194464, SITE(122958)); t194464; });
(void)({ const Value t194465 = c2_82244; invoke(t194465, NM(204), SITE(122959), nullptr, uint32_t(0)); });
if (less(z_82248, Value(100.0), 1)) {
{ Box* e_82262 = box(Value(0.0));
for (bool t194466 = false;; t194466 = true) { if (t194466) { e_82262 = box(e_82262->v); (e_82262->v = Value((num(e_82262->v) + 1.0)));
 } if (!less(e_82262->v, Value(5.0), 0)) break;
{
Value x_82264 = ({ const Value t194467 = K2_82241; ({ const Value t194468[] = {({ Value t194469 = get(i_82242, NM(103), SITE(122960)); add(t194469, Value(((num(f13490(1.0, i_82242, e_82262, z_82248)) - 0.5) * 80.0))); }), z_82248}; invoke(t194467, NM(592), SITE(122961), t194468, uint32_t(2)); }); }); double r4_82265 = ((0.8 + (1.6 * num(f13490(2.0, i_82242, e_82262, z_82248)))) * m3_82251);
(void)({ const Value t194470 = c2_82244; invoke(t194470, NM(119), SITE(122962), nullptr, uint32_t(0)); });
(void)({ const Value t194471 = c2_82244; ({ const Value t194472[] = {Value((num(x_82264) - (r4_82265 * 1.4))), add(y_82252, Value(1.0))}; invoke(t194471, NM(326), SITE(122963), t194472, uint32_t(2)); }); });
(void)({ const Value t194473 = c2_82244; ({ const Value t194474[] = {Value((num(x_82264) - r4_82265)), Value((num(y_82252) - (r4_82265 * 0.7)))}; invoke(t194473, NM(276), SITE(122964), t194474, uint32_t(2)); }); });
(void)({ const Value t194475 = c2_82244; ({ const Value t194476[] = {add(x_82264, Value((r4_82265 * 0.2))), Value((num(y_82252) - r4_82265))}; invoke(t194475, NM(276), SITE(122965), t194476, uint32_t(2)); }); });
(void)({ const Value t194477 = c2_82244; ({ const Value t194478[] = {add(x_82264, Value((r4_82265 * 1.2))), Value((num(y_82252) - (r4_82265 * 0.5)))}; invoke(t194477, NM(276), SITE(122966), t194478, uint32_t(2)); }); });
(void)({ const Value t194479 = c2_82244; ({ const Value t194480[] = {add(x_82264, Value((r4_82265 * 1.5))), add(y_82252, Value(1.0))}; invoke(t194479, NM(276), SITE(122967), t194480, uint32_t(2)); }); });
(void)({ const Value t194481 = c2_82244; invoke(t194481, NM(277), SITE(122968), nullptr, uint32_t(0)); });
(void)({ const Value t194488 = ({ const Value t194482 = K2_82241; ({ const Value t194483[] = {({ const Value t194484 = K2_82241; ({ const Value t194485[] = {z_82248, ({ const Value t194486 = get(K2_82241, NM(207), SITE(122969)); ({ const Value t194487[] = {listed({Value(84.0), Value(62.0), Value(54.0)})}; invoke(t194486, NM(193), SITE(122970), t194487, uint32_t(1)); }); })}; invoke(t194484, NM(372), SITE(122971), t194485, uint32_t(2)); }); })}; invoke(t194482, NM(555), SITE(122972), t194483, uint32_t(1)); }); }); set(c2_82244, NM(27), t194488, SITE(122973)); t194488; });
(void)({ const Value t194489 = c2_82244; invoke(t194489, NM(204), SITE(122974), nullptr, uint32_t(0)); });
}
} }
}
{ double e_82267 = 0.0;
for (; (e_82267 < 4.0); (e_82267 = (e_82267 + 1.0))) {
{
Value u_82268 = ({ Value t194491 = get(K2_82241, NM(502), SITE(122975)); f417(t194491, 0.5, e_82267, Value(4.0), undefined); }); Value h4_82269 = ({ const Value t194492[] = {get(i_82242, NM(492), SITE(122976)), Value(e_82267), z_82248}; call(G.hash_268, undefined, t194492, uint32_t(3)); });
(void)({ Value t194497 = ({ const Value t194493 = K2_82241; ({ const Value t194494[] = {({ Value t194496 = ({ Value t194495 = get(i_82242, NM(103), SITE(122977)); add(t194495, Value(((num(h4_82269) - 0.5) * 60.0))); }); add(t194496, Value((num(u_82268) * 4.0))); }), z_82248}; invoke(t194493, NM(592), SITE(122978), t194494, uint32_t(2)); }); }); double t194498 = (num(y_82252) - ((1.0 + (num(u_82268) * 1.6)) * m3_82251)); double t194499 = ((0.6 + (1.2 * num(u_82268))) * m3_82251); double t194500 = (0.22 * (1.0 - num(u_82268))); f425(c2_82244, t194497, Value(t194498), t194499, foam_82247, Value(t194500), Value(e_82267)); });
}
} }
}
}
return undefined;
}
// function 97654
Value w13518(const Call& c) { (void)c;      
return Value(0.0);
}
// bigfive 98668
Value w13691(const Call& c) { (void)c;     Value K2_83137 = c[0]; Value q2_83138 = c[1]; Value T6_83139 = c[2]; 
Value l_83140 = ({ Value t196195 = listed({listed({TX(1604), Value(1.0)}), listed({TX(1791), Value(1.0)}), listed({TX(1792), Value(3.0)}), listed({TX(1331), Value(2.0)}), listed({TX(13035), Value(2.0)})}); element(t196195, double(i32((num(({ const Value t196193 = T6_83139; ({ const Value t196194[] = {Value(1.0)}; invoke(t196193, NM(61), SITE(123902), t196194, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); });
(void)({ Value t196197 = ({ Obj* t196196 = object(2); copyInto(t196196, q2_83138); t196196->put(NM(493), Value(Jmax(num(get(q2_83138, NM(493), SITE(123903))), 41.0))); Value{t196196}; }); Value t196198 = element(l_83140, 0.0); Value t196199 = element(l_83140, 1.0); f3000(K2_83137, t196197, T6_83139, t196198, t196199, 9.0, made(SHAPE(2052), {Value(0.0), Value(1.0)})); });
return undefined;
}
// look2 99913
Value w13789(const Call& c) { Globals& G = *now_; (void)c;     Value i_83733 = c[0]; 
return ({ const Value t197996[] = {TX(493), i_83733}; call(G.kindOf2_1303, undefined, t197996, uint32_t(2)); });
}
// under13 99990
Value f13801(double a2_83783, Value col_83784, Value c2_83777, Value B14_83769, double y_83775, Value F6_83774, Value K2_83767, Value T6_83770, Value L5_83778) { 
(void)({ const Value t198237 = c2_83777; invoke(t198237, NM(119), SITE(125281), nullptr, uint32_t(0)); });
(void)({ const Value t198238 = c2_83777; ({ const Value t198239[] = {({ const Value t198240 = B14_83769; ({ const Value t198241[] = {Value((-a2_83783))}; invoke(t198240, NM(477), SITE(125282), t198241, uint32_t(1)); }); }), ({ const Value t198242 = B14_83769; ({ const Value t198243[] = {Value(y_83775)}; invoke(t198242, NM(560), SITE(125283), t198243, uint32_t(1)); }); })}; invoke(t198238, NM(326), SITE(125284), t198239, uint32_t(2)); }); });
(void)({ const Value t198244 = c2_83777; ({ const Value t198245[] = {({ const Value t198246 = B14_83769; ({ const Value t198247[] = {Value(a2_83783)}; invoke(t198246, NM(477), SITE(125285), t198247, uint32_t(1)); }); }), ({ const Value t198248 = B14_83769; ({ const Value t198249[] = {Value(y_83775)}; invoke(t198248, NM(560), SITE(125286), t198249, uint32_t(1)); }); })}; invoke(t198244, NM(276), SITE(125287), t198245, uint32_t(2)); }); });
(void)({ const Value t198250 = c2_83777; ({ const Value t198251[] = {({ const Value t198252 = F6_83774; ({ const Value t198253[] = {Value(a2_83783)}; invoke(t198252, NM(477), SITE(125288), t198253, uint32_t(1)); }); }), ({ const Value t198254 = F6_83774; ({ const Value t198255[] = {Value(y_83775)}; invoke(t198254, NM(560), SITE(125289), t198255, uint32_t(1)); }); })}; invoke(t198250, NM(276), SITE(125290), t198251, uint32_t(2)); }); });
(void)({ const Value t198256 = c2_83777; ({ const Value t198257[] = {({ const Value t198258 = F6_83774; ({ const Value t198259[] = {Value((-a2_83783))}; invoke(t198258, NM(477), SITE(125291), t198259, uint32_t(1)); }); }), ({ const Value t198260 = F6_83774; ({ const Value t198261[] = {Value(y_83775)}; invoke(t198260, NM(560), SITE(125292), t198261, uint32_t(1)); }); })}; invoke(t198256, NM(276), SITE(125293), t198257, uint32_t(2)); }); });
(void)({ const Value t198262 = c2_83777; invoke(t198262, NM(277), SITE(125294), nullptr, uint32_t(0)); });
(void)({ const Value t198263 = f13800(col_83784, K2_83767, T6_83770, L5_83778); set(c2_83777, NM(27), t198263, SITE(125295)); t198263; });
(void)({ const Value t198264 = c2_83777; invoke(t198264, NM(204), SITE(125296), nullptr, uint32_t(0)); });
return undefined;
}
// stilts 102004
Value w14005(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84658 = c[0]; Value i_84659 = c[1]; Value T6_84660 = c[2]; 
const Value t200204 = T6_84660; needObject(t200204); Value r4_84661 = get(t200204, NM(61), SITE(126374)); Value P15_84662 = ({ const Value t200205[] = {K2_84658, get(T6_84660, NM(477), SITE(126375)), add(get(T6_84660, NM(8), SITE(126376)), Value(1.0)), get(T6_84660, NM(302), SITE(126377)), get(T6_84660, NM(49), SITE(126378))}; call(G.pen5_3186, undefined, t200205, uint32_t(5)); }); double n3_84663 = (2.0 + double(i32((num(({ const Value t200206[] = {Value(1.0)}; call(r4_84661, undefined, t200206, uint32_t(1)); })) * 2.6)) | i32(0.0)));
(void)({ const double t200207 = 0.9; set(get(K2_84658, NM(186), SITE(126379)), NM(290), Value(t200207), SITE(126380)); t200207; });
double a2_84664 = ((-n3_84663) * 6.0);
(void)({ const Value t200208[] = {K2_84658, P15_84662, Value((a2_84664 - 4.0)), Value((9.0 + (3.0 * num(({ const Value t200209[] = {Value(3.0)}; call(r4_84661, undefined, t200209, uint32_t(1)); }))))), Value((3.0 + double(i32(num(get(i_84659, NM(492), SITE(126381)))) & i32(3.0)))), ({ const Value t200210 = T6_84660; ({ const Value t200211[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; invoke(t200210, NM(559), SITE(126382), t200211, uint32_t(1)); }); })}; call(G.plant4_3240, undefined, t200208, uint32_t(6)); });
{ double j_84667 = 0.0;
for (; (j_84667 < n3_84663); (j_84667 = (j_84667 + 1.0))) {
{
double w_84668 = (6.0 + (2.4 * num(({ const Value t200213[] = {Value((10.0 + j_84667))}; call(r4_84661, undefined, t200213, uint32_t(1)); }))));
(void)({ double t200215 = a2_84664; double t200216 = (1.8 + (0.7 * num(({ const Value t200214[] = {Value((14.0 + j_84667))}; call(r4_84661, undefined, t200214, uint32_t(1)); })))); double t200217 = (30.0 + (j_84667 * 20.0)); f3156(K2_84658, P15_84662, t200215, w_84668, t200216, r4_84661, t200217, get(T6_84660, NM(559), SITE(126383)), undefined); });
if ((j_84667 == 1.0)) {
(void)({ const Value t200218[] = {K2_84658, P15_84662, Value(((a2_84664 + w_84668) + 1.6)), Value((8.0 + (4.0 * num(({ const Value t200219[] = {Value(4.0)}; call(r4_84661, undefined, t200219, uint32_t(1)); }))))), Value((5.0 + double(i32(num(get(i_84659, NM(492), SITE(126384)))) & i32(1.0)))), ({ const Value t200220 = T6_84660; ({ const Value t200221[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t200220, NM(559), SITE(126385), t200221, uint32_t(1)); }); })}; call(G.plant4_3240, undefined, t200218, uint32_t(6)); });
}
(void)(a2_84664 = ({ double t200223 = a2_84664; (t200223 + ((w_84668 + 3.0) + (3.0 * num(({ const Value t200222[] = {Value((18.0 + j_84667))}; call(r4_84661, undefined, t200222, uint32_t(1)); }))))); }));
}
} }
if (less(get(T6_84660, NM(302), SITE(126386)), Value(2.4), 1)) {
{
{ double e_84669 = 0.0;
for (; (e_84669 < 3.0); (e_84669 = (e_84669 + 1.0))) {
(void)({ const Value t200225 = P15_84662; ({ const Value t200226[] = {listed({listed({Value(((((-n3_84663) * 6.0) + 1.0) + (e_84669 * 0.9))), Value(0.0)}), listed({Value(((((-n3_84663) * 6.0) + 0.5) + (e_84669 * 0.9))), Value(0.5), Value(((((-n3_84663) * 6.0) + 1.1) + (e_84669 * 0.9))), Value(0.9)}), listed({Value(((((-n3_84663) * 6.0) + 1.5) + (e_84669 * 0.9))), Value(0.9)}), listed({Value(((((-n3_84663) * 6.0) + 2.0) + (e_84669 * 0.9))), Value(0.5), Value(((((-n3_84663) * 6.0) + 1.5) + (e_84669 * 0.9))), Value(0.0)})}), ({ const Value t200227 = T6_84660; ({ const Value t200228[] = {listed({Value(140.0), Value(92.0), Value(66.0)})}; invoke(t200227, NM(559), SITE(126387), t200228, uint32_t(1)); }); })}; invoke(t200225, NM(747), SITE(126388), t200226, uint32_t(2)); }); });
} }
(void)({ const Value t200229[] = {K2_84658, P15_84662, Value(a2_84664), Value((a2_84664 + 5.0)), Value(1.9), get(i_84659, NM(492), SITE(126389)), get(T6_84660, NM(559), SITE(126390))}; call(G.washing_3241, undefined, t200229, uint32_t(7)); });
if (less(get(get(K2_84658, NM(501), SITE(126391)), NM(489), SITE(126392)), Value(0.4), 0)) {
(void)({ const Value t200230[] = {K2_84658, Value(((num(get(i_84659, NM(103), SITE(126393))) - (n3_84663 * 6.0)) - 1.5)), Value((num(get(i_84659, NM(493), SITE(126394))) - 1.0)), Value(Jmod(num(get(i_84659, NM(492), SITE(126395))), 91.0)), made(SHAPE(56), {TX(1076), Value(1.0)})}; call(G.farmer_3239, undefined, t200230, uint32_t(5)); });
}
}
}
if (less(get(get(K2_84658, NM(207), SITE(126396)), NM(65), SITE(126397)), Value(0.01), 1)) {
(void)({ const Value t200231[] = {K2_84658, P15_84662, listed({listed({Value((((-n3_84663) * 6.0) + 2.0)), Value(2.4)}), listed({Value((a2_84664 - 6.0)), Value(2.6)})}), G.KEROSENE_3231, Value(1.0), Value(2.4)}; call(G.lampRow_3246, undefined, t200231, uint32_t(6)); });
}
const Value t200232 = K2_84658; needObject(t200232); Value c2_84665 = get(t200232, NM(186), SITE(126398)); Value time_84666 = get(t200232, NM(502), SITE(126399));
if (less(({ const Value t200233[] = {Value(6.0)}; call(r4_84661, undefined, t200233, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_84670 = 0.0;
for (; (e_84670 < 5.0); (e_84670 = (e_84670 + 1.0))) {
{
Value u_84671 = f417(time_84666, 0.07, e_84670, Value(5.0), undefined);
(void)({ const Value t200239 = ({ const Value t200235 = K2_84658; ({ const Value t200236[] = {({ const Value t200237 = K2_84658; ({ const Value t200238[] = {get(get(K2_84658, NM(207), SITE(126400)), NM(579), SITE(126401)), get(get(K2_84658, NM(207), SITE(126402)), NM(49), SITE(126403)), Value(0.3)}; invoke(t200237, NM(556), SITE(126404), t200238, uint32_t(3)); }); }), Value((0.2 * (1.0 - num(u_84671))))}; invoke(t200235, NM(555), SITE(126405), t200236, uint32_t(2)); }); }); set(c2_84665, NM(27), t200239, SITE(126406)); t200239; });
(void)({ const Value t200240 = c2_84665; invoke(t200240, NM(119), SITE(126407), nullptr, uint32_t(0)); });
(void)({ const Value t200241 = c2_84665; ({ const Value t200242[] = {({ const Value t200243 = P15_84662; ({ const Value t200244[] = {Value(((((-n3_84663) * 6.0) + 5.0) + (num(u_84671) * 5.0)))}; invoke(t200243, NM(477), SITE(126408), t200244, uint32_t(1)); }); }), ({ const Value t200245 = P15_84662; ({ const Value t200246[] = {Value((5.6 + (num(u_84671) * 7.0)))}; invoke(t200245, NM(560), SITE(126409), t200246, uint32_t(1)); }); }), Value(({ double t200247 = (0.4 + (num(u_84671) * 1.7)); (t200247 * num(get(T6_84660, NM(302), SITE(126410)))); })), Value(0.0), Value(G.TAU41_3175)}; invoke(t200241, NM(275), SITE(126411), t200242, uint32_t(5)); }); });
(void)({ const Value t200248 = c2_84665; invoke(t200248, NM(204), SITE(126412), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// longhouses 102031
Value w14006(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84672 = c[0]; Value i_84673 = c[1]; Value T6_84674 = c[2]; 
const Value t200249 = T6_84674; needObject(t200249); Value r4_84675 = get(t200249, NM(61), SITE(126413)); Value P15_84676 = ({ const Value t200250[] = {K2_84672, get(T6_84674, NM(477), SITE(126414)), add(get(T6_84674, NM(8), SITE(126415)), Value(1.0)), get(T6_84674, NM(302), SITE(126416)), get(T6_84674, NM(49), SITE(126417))}; call(G.pen5_3186, undefined, t200250, uint32_t(5)); }); double n3_84677 = (2.0 + double(i32((num(({ const Value t200251[] = {Value(1.0)}; call(r4_84675, undefined, t200251, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t200252 = 0.9; set(get(K2_84672, NM(186), SITE(126418)), NM(290), Value(t200252), SITE(126419)); t200252; });
{ double j_84678 = 0.0;
for (; (j_84678 < n3_84677); (j_84678 = (j_84678 + 1.0))) {
{
double a2_84679 = ({ double t200255 = ((j_84678 - (n3_84677 / 2.0)) * 17.0); (t200255 + (5.0 * num(({ const Value t200254[] = {Value((4.0 + j_84678))}; call(r4_84675, undefined, t200254, uint32_t(1)); })))); }); double w_84680 = (9.0 + (4.0 * num(({ const Value t200256[] = {Value((8.0 + j_84678))}; call(r4_84675, undefined, t200256, uint32_t(1)); })))); double up6_84681 = 1.7; double y_84682 = (1.5 * double(i32(j_84678) & i32(1.0))); Value wood5_84683 = ({ const Value t200257 = T6_84674; ({ const Value t200258[] = {({ Value t200260 = G.TEAK_3233; element(t200260, double(i32((num(({ const Value t200259[] = {Value((12.0 + j_84678))}; call(r4_84675, undefined, t200259, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t200257, NM(559), SITE(126420), t200258, uint32_t(1)); }); }); Value l_84684 = Value(array());
{ double e_84685 = 0.0;
for (; (e_84685 <= 5.0); (e_84685 = (e_84685 + 1.0))) {
(void)({ const Value t200262 = l_84684; ({ const Value t200263[] = {listed({listed({Value((a2_84679 + ((w_84680 * e_84685) / 5.0))), Value((y_84682 - 1.0))}), listed({Value((a2_84679 + ((w_84680 * e_84685) / 5.0))), Value((y_84682 + up6_84681))})})}; invoke(t200262, NM(2), SITE(126421), t200263, uint32_t(1)); }); });
} }
(void)({ const Value t200264 = P15_84676; ({ const Value t200265[] = {l_84684, ({ const Value t200266 = T6_84674; ({ const Value t200267[] = {listed({Value(84.0), Value(70.0), Value(58.0)})}; invoke(t200266, NM(559), SITE(126422), t200267, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T6_84674, NM(302), SITE(126423))))))}; invoke(t200264, NM(210), SITE(126424), t200265, uint32_t(3)); }); });
(void)({ const Value t200268 = P15_84676; ({ const Value t200269[] = {Value(a2_84679), Value((y_84682 + up6_84681)), Value(w_84680), Value(2.1), wood5_84683}; invoke(t200268, NM(476), SITE(126425), t200269, uint32_t(5)); }); });
(void)({ const Value t200270 = P15_84676; ({ const Value t200271[] = {Value((a2_84679 + (w_84680 * 0.4))), Value((y_84682 + up6_84681)), Value(0.9), Value(1.7), ({ const Value t200272[] = {K2_84672, ({ const Value t200273[] = {Value((16.0 + j_84678))}; call(r4_84675, undefined, t200273, uint32_t(1)); }), G.KEROSENE_3231}; call(G.pane7_3185, undefined, t200272, uint32_t(3)); })}; invoke(t200270, NM(476), SITE(126426), t200271, uint32_t(5)); }); });
(void)({ const Value t200274 = P15_84676; ({ const Value t200275[] = {listed({listed({Value((a2_84679 - 1.5)), Value(((y_84682 + up6_84681) + 1.3))}), listed({Value((a2_84679 + 1.1)), Value(((y_84682 + up6_84681) + 4.9))}), listed({Value(((a2_84679 + w_84680) - 1.1)), Value(((y_84682 + up6_84681) + 4.9))}), listed({Value(((a2_84679 + w_84680) + 1.5)), Value(((y_84682 + up6_84681) + 1.3))})}), ({ const Value t200276 = T6_84674; ({ const Value t200277[] = {listed({Value(148.0), Value(130.0), Value(96.0)})}; invoke(t200276, NM(559), SITE(126427), t200277, uint32_t(1)); }); })}; invoke(t200274, NM(562), SITE(126428), t200275, uint32_t(2)); }); });
if (less(get(T6_84674, NM(302), SITE(126429)), Value(2.2), 1)) {
(void)({ const Value t200278 = P15_84676; ({ const Value t200279[] = {({ const Value t200280 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t200281[] = {Value(function(w14007, "", 1, {Value(a2_84679), Value(w_84680), Value(y_84682), Value(up6_84681)}, 2))}; invoke(t200280, NM(16), SITE(126430), t200281, uint32_t(1)); }); }), ({ const Value t200282 = K2_84672; ({ const Value t200283[] = {G.BLACK12_3178, Value(0.16)}; invoke(t200282, NM(555), SITE(126431), t200283, uint32_t(2)); }); }), Value(0.6)}; invoke(t200278, NM(210), SITE(126432), t200279, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// cones 103543
Value w14114(const Call& c) { (void)c;     Value sd_85579 = c[0]; Value X_85580 = c[1]; 
double i_85581 = std::floor((num(X_85580) / 19000.0));
return ({ const Value t203002 = listed({Value((i_85581 - 1.0)), Value(i_85581), Value((i_85581 + 1.0))}); ({ const Value t203003[] = {Value(function(w14115, "", 1, {sd_85579}, 2))}; invoke(t203002, NM(16), SITE(128287), t203003, uint32_t(1)); }); });
}
// q2 104465
Value f14151(double e_85886, Value i_85871, Box* y_85879, Box* a2_85881) { Globals& G = *now_; 
return ({ const Value t203919[] = {get(i_85871, NM(492), SITE(128790)), Value(((num(y_85879->v) * 40.0) + e_85886)), Value(Jround((num(a2_85881->v) * 3.0)))}; call(G.hash_268, undefined, t203919, uint32_t(3)); });
}
// function 104677
Value w14173(const Call& c) { (void)c;     Value __86045 = c[0]; Value e_86046 = c[1]; 
return listed({listed({Value(((-25.0) + (num(e_86046) * 2.2))), Value(0.0)}), listed({Value(((-25.0) + (num(e_86046) * 2.2))), Value(10.8)})});
}
// folk4 106355
Value f14303(Value X_87017, Value z_87018, Value q2_87019, Value c2_87012, Value P15_87010, Value K2_87007) { 
(void)({ const Value t207207 = c2_87012; invoke(t207207, NM(35), SITE(130729), nullptr, uint32_t(0)); });
(void)({ const Value t207208 = c2_87012; ({ const Value t207209[] = {Value(0.0), Value(({ double t207216 = (num(({ const Value t207210 = P15_87010; ({ const Value t207211[] = {Value(0.0)}; invoke(t207210, NM(560), SITE(130730), t207211, uint32_t(1)); }); })) - 1.0); (t207216 - num(({ const Value t207212 = K2_87007; ({ const Value t207213[] = {({ const Value t207214 = get(K2_87007, NM(104), SITE(130731)); ({ const Value t207215[] = {X_87017, z_87018}; invoke(t207214, NM(81), SITE(130732), t207215, uint32_t(2)); }); }), z_87018}; invoke(t207212, NM(593), SITE(130733), t207213, uint32_t(2)); }); }))); }))}; invoke(t207208, NM(187), SITE(130734), t207209, uint32_t(2)); }); });
(void)({ const Value t207217 = K2_87007; ({ const Value t207218[] = {X_87017, z_87018, q2_87019}; invoke(t207217, NM(505), SITE(130735), t207218, uint32_t(3)); }); });
(void)({ const Value t207219 = c2_87012; invoke(t207219, NM(40), SITE(130736), nullptr, uint32_t(0)); });
return undefined;
}
// day11 106730
Value w14347(const Call& c) { (void)c;     Value e_87290 = c[0]; 
return Value(less(get(e_87290, NM(65), SITE(131216)), Value(0.6), 0));
}
// species 107589
Value w14395(const Call& c) { (void)c;     Value r4_87426 = c[0]; Value d_87427 = c[1]; 
return (less(r4_87426, Value(0.34), 0) ? listed({TX(1981), Value(9.0), Value(17.0)}) : (less(r4_87426, Value(0.56), 0) ? listed({TX(512), Value(6.0), Value(11.0)}) : (less(r4_87426, Value(0.72), 0) ? listed({TX(2228), Value(2.4), Value(5.0)}) : (less(r4_87426, Value((0.92 - (num(d_87427) * 0.02))), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(13072), Value(1.6), Value(3.4)})))));
}
// snowline 107915
Value w14405(const Call& c) { Globals& G = *now_; (void)c;     Value d_87438 = c[0]; 
return Value(((less(d_87438, Value(150.0), 1) && less(d_87438, Value(262.0), 0)) ? (3050.0 - (500.0 * num(({ const Value t208048[] = {Value(std::fabs((num(d_87438) - 206.0))), Value(56.0), Value(20.0)}; call(G.ease_267, undefined, t208048, uint32_t(3)); })))) : 9000.0));
}
// r4 108500
Value f14478(double n3_87699, Value sd_87681, Box* e_87696) { Globals& G = *now_; 
return ({ const Value t208847[] = {sd_87681, add(Value(300.0), e_87696->v), Value(n3_87699)}; call(G.hash_268, undefined, t208847, uint32_t(3)); });
}
// in 108590
Value w14505(const Call& c) { (void)c;      
return listed({listed({TX(13296), TX(13297), TX(13298), TX(13299), TX(13300)}), listed({TX(13301), TX(13302), TX(13303), TX(13304)})});
}
// bannerplane 110125
Value w14591(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88123 = c[0]; Value i_88124 = c[1]; Value T6_88125 = c[2]; 
const Value t209649 = K2_88123; needObject(t209649); Value c2_88126 = get(t209649, NM(186), SITE(132127)); Value css12_88127 = get(t209649, NM(555), SITE(132128)); Value L5_88128 = get(t209649, NM(207), SITE(132129)); Value time_88129 = get(t209649, NM(502), SITE(132130)); const Value t209653 = listOf(({ const Value t209650[] = {add(time_88129, Value((num(({ const Value t209651 = T6_88125; ({ const Value t209652[] = {Value(2.0)}; invoke(t209651, NM(61), SITE(132131), t209652, uint32_t(1)); }); })) * 200.0))), Value(19.0), Value(620.0), Value(110.0)}; call(G.lap_2984, undefined, t209650, uint32_t(4)); })); Value u_88130 = element(t209653, 0.0); Value off3_88131 = element(t209653, 1.0); Value h4_88132 = element(t209653, 2.0); double fade__88133 = ({ double t209656 = (1.0 - num(({ const Value t209654[] = {get(L5_88128, NM(65), SITE(132132)), Value(0.25), Value(0.7)}; call(G.ease_267, undefined, t209654, uint32_t(3)); }))); (t209656 * (1.0 - num(({ const Value t209655[] = {get(get(K2_88123, NM(501), SITE(132133)), NM(489), SITE(132134)), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t209655, uint32_t(3)); })))); });
if ((fade__88133 < 0.02)) {
return undefined;
}
double dir_88134 = (less(h4_88132, Value(0.0), 0) ? (-1.0) : 1.0); Value z_88135 = add(get(i_88124, NM(493), SITE(132135)), off3_88131); double m3_88136 = ({ Value t209657 = get(K2_88123, NM(116), SITE(132136)); (num(t209657) / num(add(z_88135, get(K2_88123, NM(587), SITE(132137))))); }); Value x_88137 = ({ const Value t209658 = K2_88123; ({ const Value t209659[] = {add(get(i_88124, NM(103), SITE(132138)), u_88130), z_88135}; invoke(t209658, NM(592), SITE(132139), t209659, uint32_t(2)); }); }); double y_88138 = ({ double t209665 = ({ Value t209664 = ({ const Value t209660 = K2_88123; ({ const Value t209661[] = {add(({ const Value t209662 = get(K2_88123, NM(500), SITE(132140)); ({ const Value t209663[] = {get(i_88124, NM(103), SITE(132141))}; invoke(t209662, NM(42), SITE(132142), t209663, uint32_t(1)); }); }), Value(13.0)), z_88135}; invoke(t209660, NM(593), SITE(132143), t209661, uint32_t(2)); }); }); (num(t209664) - Jmin(30.0, ((0.035 * num(get(i_88124, NM(493), SITE(132144)))) * m3_88136))); }); (t209665 + (1.2 * std::sin((num(time_88129) * 0.8)))); }); Value P15_88139 = ({ const Value t209666[] = {K2_88123, Value(0.0), Value(0.0), Value((m3_88136 * 1.7)), get(T6_88125, NM(49), SITE(132145)), Value(dir_88134)}; call(G.pen5_3186, undefined, t209666, uint32_t(6)); }); Value t_88140 = ({ Value t209667 = listed({TX(13342), TX(13343), TX(13344), TX(13345), TX(13346)}); element(t209667, Jmod(num(get(i_88124, NM(492), SITE(132146))), 5.0)); });
if ((less(x_88137, Value((num(get(get(K2_88123, NM(476), SITE(132147)), NM(7), SITE(132148))) - (60.0 * m3_88136))), 0) || less(x_88137, add(get(K2_88123, NM(595), SITE(132149)), Value((60.0 * m3_88136))), 1))) {
return undefined;
}
(void)({ const Value t209668 = c2_88126; invoke(t209668, NM(35), SITE(132150), nullptr, uint32_t(0)); });
(void)({ const Value t209669 = c2_88126; ({ const Value t209670[] = {x_88137, Value(y_88138)}; invoke(t209669, NM(187), SITE(132151), t209670, uint32_t(2)); }); });
(void)({ const Value t209671 = c2_88126; ({ const Value t209672[] = {Value(Jmax(0.12, std::fabs(num(h4_88132)))), Value(1.0)}; invoke(t209671, NM(188), SITE(132152), t209672, uint32_t(2)); }); });
(void)({ const double t209673 = fade__88133; set(c2_88126, NM(30), Value(t209673), SITE(132153)); t209673; });
(void)({ const double t209674 = 0.9; set(c2_88126, NM(290), Value(t209674), SITE(132154)); t209674; });
(void)({ const Value t209675 = P15_88139; ({ const Value t209676[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)}), listed({Value((-3.1)), Value(1.0)}), listed({Value((-2.6)), Value(0.3)}), listed({Value(0.6), Value(0.8)}), listed({Value(1.6), Value(0.7), Value(2.2), Value(0.1)}), listed({Value(1.0), Value((-0.5)), Value((-3.4)), Value(0.0)})}), ({ const Value t209677 = T6_88125; ({ const Value t209678[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t209677, NM(559), SITE(132155), t209678, uint32_t(1)); }); })}; invoke(t209675, NM(747), SITE(132156), t209676, uint32_t(2)); }); });
(void)({ const Value t209679 = P15_88139; ({ const Value t209680[] = {listed({listed({Value((-0.8)), Value(0.9)}), listed({Value(1.0), Value(1.1)}), listed({Value(1.1), Value(0.85)}), listed({Value((-0.8)), Value(0.7)})}), ({ const Value t209681 = T6_88125; ({ const Value t209682[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t209681, NM(559), SITE(132157), t209682, uint32_t(1)); }); })}; invoke(t209679, NM(562), SITE(132158), t209680, uint32_t(2)); }); });
(void)({ const Value t209683 = P15_88139; ({ const Value t209684[] = {listed({listed({listed({Value(0.2), Value((-0.3))}), listed({Value(0.5), Value((-0.9))})}), listed({listed({Value(2.3), Value((-0.7))}), listed({Value(2.3), Value(0.9)})})}), ({ const Value t209685[] = {get(K2_88123, NM(49), SITE(132159)), Value(0.7)}; call(css12_88127, undefined, t209685, uint32_t(2)); })}; invoke(t209683, NM(210), SITE(132160), t209684, uint32_t(2)); }); });
double w_88141 = (num(lengthOf(t_88140, SITE(132161))) * 1.25); double a2_88142 = ((-8.0) - w_88141);
(void)({ const Value t209686 = P15_88139; ({ const Value t209687[] = {listed({listed({listed({Value((-3.5)), Value(0.1)}), listed({Value((-8.0)), Value(0.0)})})}), ({ const Value t209688[] = {get(K2_88123, NM(49), SITE(132162)), Value(0.5)}; call(css12_88127, undefined, t209688, uint32_t(2)); }), Value(0.7)}; invoke(t209686, NM(210), SITE(132163), t209687, uint32_t(3)); }); });
Value top3_88144 = Value(array()); Value bot_88145 = Value(array());
{ double e_88148 = 0.0;
for (; (e_88148 <= 12.0); (e_88148 = (e_88148 + 1.0))) {
{
double q2_88149 = (a2_88142 + ((w_88141 * e_88148) / 12.0));
(void)({ const Value t209690 = top3_88144; ({ const Value t209691[] = {listed({Value(q2_88149), Value((1.1 + f14592(q2_88149, time_88129)))})}; invoke(t209690, NM(2), SITE(132164), t209691, uint32_t(1)); }); });
(void)({ const Value t209692 = bot_88145; ({ const Value t209693[] = {listed({Value(q2_88149), Value(((-1.1) + f14592(q2_88149, time_88129)))})}; invoke(t209692, NM(2), SITE(132165), t209693, uint32_t(1)); }); });
}
} }
(void)({ const Value t209694 = P15_88139; ({ const Value t209695[] = {({ Arr* t209696 = array(2); spread(t209696, top3_88144); spread(t209696, ({ const Value t209697 = bot_88145; invoke(t209697, NM(59), SITE(132166), nullptr, uint32_t(0)); })); Value{t209696}; }), ({ const Value t209698[] = {({ const Value t209699 = K2_88123; ({ const Value t209700[] = {({ const Value t209701 = L5_88128; ({ const Value t209702[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t209701, NM(193), SITE(132167), t209702, uint32_t(1)); }); }), get(L5_88128, NM(579), SITE(132168)), Value(0.15)}; invoke(t209699, NM(556), SITE(132169), t209700, uint32_t(3)); }); }), Value(0.92)}; call(css12_88127, undefined, t209698, uint32_t(2)); })}; invoke(t209694, NM(562), SITE(132170), t209695, uint32_t(2)); }); });
Value n3_88146 = lengthOf(t_88140, SITE(132171));
{ double e_88150 = 0.0;
for (; less(Value(e_88150), n3_88146, 0); (e_88150 = (e_88150 + 1.0))) {
{
double q2_88151 = ((dir_88134 > 0.0) ? (a2_88142 + (((e_88150 + 0.5) * w_88141) / num(n3_88146))) : ((a2_88142 + w_88141) - (((e_88150 + 0.5) * w_88141) / num(n3_88146))));
(void)({ const Value t209704 = P15_88139; ({ const Value t209705[] = {element(t_88140, e_88150), Value(q2_88151), Value(((-0.62) + f14592(q2_88151, time_88129))), Value(1.55), ({ const Value t209706[] = {({ const Value t209707 = K2_88123; ({ const Value t209708[] = {({ const Value t209709 = L5_88128; ({ const Value t209710[] = {listed({Value(184.0), Value(52.0), Value(50.0)})}; invoke(t209709, NM(193), SITE(132172), t209710, uint32_t(1)); }); }), get(L5_88128, NM(579), SITE(132173)), Value(0.15)}; invoke(t209707, NM(556), SITE(132174), t209708, uint32_t(3)); }); })}; call(css12_88127, undefined, t209706, uint32_t(1)); })}; invoke(t209704, NM(39), SITE(132175), t209705, uint32_t(5)); }); });
}
} }
(void)({ const Value t209711 = c2_88126; invoke(t209711, NM(40), SITE(132176), nullptr, uint32_t(0)); });
return undefined;
}
// balloons 110561
Value w14628(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88428 = c[0]; Value i_88429 = c[1]; Value T6_88430 = c[2]; 
const Value t210778 = K2_88428; needObject(t210778); Value c2_88431 = get(t210778, NM(186), SITE(132799)); Value time_88432 = get(t210778, NM(502), SITE(132800)); Value L5_88433 = get(t210778, NM(207), SITE(132801)); double a2_88434 = ({ double t210782 = ({ Value t210781 = ({ const Value t210779[] = {Value(Jmod(num(get(get(K2_88428, NM(268), SITE(132802)), NM(174), SITE(132803))), 24.0)), Value(5.6), Value(6.6)}; call(G.ease_267, undefined, t210779, uint32_t(3)); }); (num(t210781) * (1.0 - num(({ const Value t210780[] = {Value(Jmod(num(get(get(K2_88428, NM(268), SITE(132804)), NM(174), SITE(132805))), 24.0)), Value(9.6), Value(11.0)}; call(G.ease_267, undefined, t210780, uint32_t(3)); })))); }); (t210782 * ((less(get(get(K2_88428, NM(501), SITE(132806)), NM(600), SITE(132807)), Value(7.0), 0) && less(get(get(K2_88428, NM(501), SITE(132808)), NM(489), SITE(132809)), Value(0.1), 0)) ? 1.0 : 0.0)); });
if ((a2_88434 < 0.02)) {
return undefined;
}
(void)({ const Value t210783 = c2_88431; invoke(t210783, NM(35), SITE(132810), nullptr, uint32_t(0)); });
(void)({ const double t210784 = a2_88434; set(c2_88431, NM(30), Value(t210784), SITE(132811)); t210784; });
{ Box* j_88435 = box(Value(0.0));
for (bool t210785 = false;; t210785 = true) { if (t210785) { j_88435 = box(j_88435->v); (j_88435->v = Value((num(j_88435->v) + 1.0)));
 } if (!less(j_88435->v, Value(4.0), 0)) break;
{
double z_88437 = ({ Value t210786 = get(i_88429, NM(493), SITE(132812)); (num(t210786) * (0.8 + (0.6 * num(f14629(1.0, i_88429, j_88435))))); }); double m3_88438 = ({ Value t210787 = get(K2_88428, NM(116), SITE(132813)); (num(t210787) / num(add(Value(z_88437), get(K2_88428, NM(587), SITE(132814))))); }); Value P15_88439 = ({ const Value t210788[] = {K2_88428, ({ const Value t210789 = K2_88428; ({ const Value t210790[] = {({ Value t210792 = ({ Value t210791 = get(i_88429, NM(103), SITE(132815)); add(t210791, Value(((num(j_88435->v) - 1.5) * 90.0))); }); add(t210792, Value((40.0 * num(f14629(2.0, i_88429, j_88435))))); }), Value(z_88437)}; invoke(t210789, NM(592), SITE(132816), t210790, uint32_t(2)); }); }), Value(({ Value t210800 = add(get(get(K2_88428, NM(476), SITE(132817)), NM(8), SITE(132818)), Value(116.0)); Jmax(num(t210800), ({ Value t210799 = ({ const Value t210793 = K2_88428; ({ const Value t210794[] = {({ const Value t210795 = get(K2_88428, NM(500), SITE(132819)); ({ const Value t210796[] = {get(i_88429, NM(103), SITE(132820))}; invoke(t210795, NM(42), SITE(132821), t210796, uint32_t(1)); }); }), Value(z_88437)}; invoke(t210793, NM(593), SITE(132822), t210794, uint32_t(2)); }); }); (num(t210799) - (({ double t210798 = (20.0 + (60.0 * num(f14629(3.0, i_88429, j_88435)))); (t210798 + (4.0 * std::sin(num(({ double t210797 = (num(time_88432) * 0.05); add(Value(t210797), j_88435->v); }))))); }) * m3_88438)); })); })), Value((Jmax(m3_88438, 0.5) * 1.2)), get(T6_88430, NM(49), SITE(132823))}; call(G.pen5_3186, undefined, t210788, uint32_t(5)); }); Value cols3_88440 = listed({({ Value t210802 = G.SHADE_3429; element(t210802, Jmod(num(({ Value t210801 = j_88435->v; add(t210801, get(i_88429, NM(492), SITE(132824))); })), 6.0)); }), ({ Value t210804 = G.SHADE_3429; element(t210804, Jmod(num(({ double t210803 = ((num(j_88435->v) * 2.0) + 3.0); add(Value(t210803), get(i_88429, NM(492), SITE(132825))); })), 6.0)); })});
(void)({ const double t210805 = 0.8; set(c2_88431, NM(290), Value(t210805), SITE(132826)); t210805; });
{ double e_88443 = 0.0;
for (; (e_88443 < 6.0); (e_88443 = (e_88443 + 1.0))) {
{

(void)({ const Value t210807 = P15_88439; ({ const Value t210808[] = {listed({listed({Value((f14630(e_88443) * 0.16)), Value(0.0)}), listed({Value(f14630(e_88443)), Value(6.0), Value(f14630(e_88443)), Value(12.0)}), listed({Value(f14630(e_88443)), Value(20.0), Value(0.0), Value(21.0)}), listed({Value(f14630((e_88443 + 1.0))), Value(20.0), Value(f14630((e_88443 + 1.0))), Value(12.0)}), listed({Value(f14630((e_88443 + 1.0))), Value(6.0), Value((f14630((e_88443 + 1.0)) * 0.16)), Value(0.0)})}), ({ const Value t210809 = T6_88430; ({ const Value t210810[] = {element(cols3_88440, double(i32(e_88443) & i32(1.0)))}; invoke(t210809, NM(559), SITE(132827), t210810, uint32_t(1)); }); }), Value(false)}; invoke(t210807, NM(747), SITE(132828), t210808, uint32_t(3)); }); });
}
} }
(void)({ const Value t210811 = P15_88439; ({ const Value t210812[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-9.0)), Value(6.0), Value((-9.0)), Value(12.0)}), listed({Value((-9.0)), Value(20.6), Value(0.0), Value(21.0)}), listed({Value(9.0), Value(20.6), Value(9.0), Value(12.0)}), listed({Value(9.0), Value(6.0), Value(1.4), Value(0.0)})}), null}; invoke(t210811, NM(747), SITE(132829), t210812, uint32_t(2)); }); });
(void)({ const Value t210813 = P15_88439; ({ const Value t210814[] = {Value((-1.1)), Value((-4.0)), Value(2.2), Value(1.6), ({ const Value t210815 = T6_88430; ({ const Value t210816[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t210815, NM(559), SITE(132830), t210816, uint32_t(1)); }); })}; invoke(t210813, NM(476), SITE(132831), t210814, uint32_t(5)); }); });
(void)({ const Value t210817 = P15_88439; ({ const Value t210818[] = {listed({listed({listed({Value((-1.1)), Value((-2.4))}), listed({Value((-1.4)), Value(0.0)})}), listed({listed({Value(1.1), Value((-2.4))}), listed({Value(1.4), Value(0.0)})})})}; invoke(t210817, NM(210), SITE(132832), t210818, uint32_t(1)); }); });
double fire4_88441 = ((std::sin(({ double t210819 = (num(time_88432) * 0.7); (t210819 + (num(j_88435->v) * 2.0)); })) > 0.8) ? 1.0 : 0.0);
if (truthy(fire4_88441)) {
(void)({ const Value t210820[] = {K2_88428, ({ const Value t210821 = P15_88439; ({ const Value t210822[] = {Value(0.0)}; invoke(t210821, NM(477), SITE(132833), t210822, uint32_t(1)); }); }), ({ const Value t210823 = P15_88439; ({ const Value t210824[] = {Value(3.0)}; invoke(t210823, NM(560), SITE(132834), t210824, uint32_t(1)); }); }), Value((12.0 * num(get(P15_88439, NM(302), SITE(132835))))), listed({Value(255.0), Value(190.0), Value(100.0)}), Value((0.3 + (0.4 * num(get(L5_88433, NM(65), SITE(132836))))))}; call(G.glow3_3187, undefined, t210820, uint32_t(6)); });
}
}
} }
(void)({ const Value t210825 = c2_88431; invoke(t210825, NM(40), SITE(132837), nullptr, uint32_t(0)); });
return undefined;
}
// bridgefishers 111068
Value w14674(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88810 = c[0]; Value q2_88811 = c[1]; Value T6_88812 = c[2]; 
{ double j_88813 = 0.0;
for (; (j_88813 < 3.0); (j_88813 = (j_88813 + 1.0))) {
{
double a2_88814 = ((-3.0) + (j_88813 * 3.0)); Value P15_88815 = ({ const Value t211853[] = {K2_88810, T6_88812}; call(G.small6_3434, undefined, t211853, uint32_t(2)); });
(void)({ const Value t211854 = K2_88810; ({ const Value t211855[] = {add(get(q2_88811, NM(103), SITE(133466)), Value(a2_88814)), get(q2_88811, NM(493), SITE(133467)), ({ Obj* t211856 = object(4); copyInto(t211856, ({ const Value t211857 = K2_88810; ({ const Value t211858[] = {({ Value t211859 = get(q2_88811, NM(495), SITE(133468)); add(t211859, Value(j_88813)); })}; invoke(t211857, NM(631), SITE(133469), t211858, uint32_t(1)); }); })); t211856->put(NM(297), Value((truthy(double(i32(j_88813) & i32(1.0))) ? 2.0 : 1.0))); t211856->put(NM(469), TX(13092)); t211856->put(NM(361), ((j_88813 == 1.0) ? TX(1320) : TX(500))); Value{t211856}; })}; invoke(t211854, NM(505), SITE(133470), t211855, uint32_t(3)); }); });
double Y_88816 = ((j_88813 == 1.0) ? (-0.4) : 0.0); Value tip2_88817 = listed({({ const Value t211860 = P15_88815; ({ const Value t211861[] = {Value((a2_88814 + 1.5))}; invoke(t211860, NM(477), SITE(133471), t211861, uint32_t(1)); }); }), ({ const Value t211862 = P15_88815; ({ const Value t211863[] = {Value((2.9 + Y_88816))}; invoke(t211862, NM(560), SITE(133472), t211863, uint32_t(1)); }); })}); Value far8_88818 = listed({({ const Value t211864 = K2_88810; ({ const Value t211865[] = {add(add(get(q2_88811, NM(103), SITE(133473)), Value(a2_88814)), Value(3.4)), Value(104.0)}; invoke(t211864, NM(592), SITE(133474), t211865, uint32_t(2)); }); }), ({ const Value t211866 = K2_88810; ({ const Value t211867[] = {Value(0.0), Value(104.0)}; invoke(t211866, NM(593), SITE(133475), t211867, uint32_t(2)); }); })});
(void)({ const Value t211868 = P15_88815; ({ const Value t211869[] = {listed({listed({listed({Value((a2_88814 + 0.22)), Value((1.0 + Y_88816))}), listed({Value((a2_88814 + 1.5)), Value((2.9 + Y_88816))})})}), ({ const Value t211870 = K2_88810; ({ const Value t211871[] = {get(K2_88810, NM(49), SITE(133476)), Value(0.8)}; invoke(t211870, NM(555), SITE(133477), t211871, uint32_t(2)); }); }), Value(0.9)}; invoke(t211868, NM(210), SITE(133478), t211869, uint32_t(3)); }); });
(void)({ Value t211875 = get(K2_88810, NM(186), SITE(133481)); ({ const Value t211874 = ({ const Value t211872 = K2_88810; ({ const Value t211873[] = {get(K2_88810, NM(49), SITE(133479)), Value(0.45)}; invoke(t211872, NM(555), SITE(133480), t211873, uint32_t(2)); }); }); set(t211875, NM(289), t211874, SITE(133482)); t211874; }); });
(void)({ const double t211876 = 0.6; set(get(K2_88810, NM(186), SITE(133483)), NM(290), Value(t211876), SITE(133484)); t211876; });
(void)({ const Value t211877 = get(K2_88810, NM(186), SITE(133485)); invoke(t211877, NM(119), SITE(133486), nullptr, uint32_t(0)); });
(void)({ const Value t211878 = get(K2_88810, NM(186), SITE(133487)); ({ Arr* t211879 = array(1); spread(t211879, tip2_88817); const Value t211879r = invoke(t211878, NM(326), SITE(133488), t211879->a, uint32_t(t211879->n)); keep(t211879); t211879r; }); });
(void)({ const Value t211880 = get(K2_88810, NM(186), SITE(133489)); ({ Arr* t211881 = array(3); t211881->push(({ Value t211883 = element(tip2_88817, 0.0); add(t211883, Value((({ Value t211882 = element(far8_88818, 0.0); (num(t211882) - num(element(tip2_88817, 0.0))); }) * 0.7))); })); t211881->push(element(tip2_88817, 1.0)); spread(t211881, far8_88818); const Value t211881r = invoke(t211880, NM(327), SITE(133490), t211881->a, uint32_t(t211881->n)); keep(t211881); t211881r; }); });
(void)({ const Value t211884 = get(K2_88810, NM(186), SITE(133491)); invoke(t211884, NM(291), SITE(133492), nullptr, uint32_t(0)); });
(void)({ const Value t211885 = P15_88815; ({ const Value t211886[] = {Value((a2_88814 - 0.8)), Value(0.0), Value(0.5), Value(0.4), ({ const Value t211887 = T6_88812; ({ const Value t211888[] = {({ Value t211890 = G.SHADE_3429; element(t211890, Jmod(num(({ double t211889 = j_88813; add(Value(t211889), get(q2_88811, NM(495), SITE(133493))); })), 6.0)); })}; invoke(t211887, NM(204), SITE(133494), t211888, uint32_t(1)); }); })}; invoke(t211885, NM(476), SITE(133495), t211886, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 111284
Value w14700(const Call& c) { (void)c;   const Value K2_88973 = c.fn->held_()[0]; const Value q2_88974 = c.fn->held_()[1];  Value X_88981 = c[0]; 
return ({ const Value t212382 = get(K2_88973, NM(104), SITE(133833)); ({ const Value t212383[] = {X_88981, get(q2_88974, NM(493), SITE(133834))}; invoke(t212382, NM(81), SITE(133835), t212383, uint32_t(2)); }); });
}
// w 113105
Value f14818(double y_89761, double H7_89759) { Globals& G = *now_; 
return ({ const Value t214685[] = {Value(4.4), Value(1.7), Value((y_89761 / H7_89759))}; call(G.mix3_265, undefined, t214685, uint32_t(3)); });
}
// function 113128
Value w14827(const Call& c) { (void)c;     Value x_89790 = c[0]; 
return listed({listed({x_89790, Value(0.0)}), listed({x_89790, Value(f14824(x_89790))})});
}
// storks 113675
Value w14884(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90176 = c[0]; Value q2_90177 = c[1]; Value T6_90178 = c[2]; 
Value f3_90179 = get(T6_90178, NM(204), SITE(135828)); double n3_90180 = (3.0 + double(i32((num(({ const Value t216014 = T6_90178; ({ const Value t216015[] = {Value(1.0)}; invoke(t216014, NM(61), SITE(135829), t216015, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_90181 = 0.0;
for (; (e_90181 < n3_90180); (e_90181 = (e_90181 + 1.0))) {
{
Value X_90182 = ({ Value t216020 = ({ Value t216017 = get(q2_90177, NM(103), SITE(135830)); add(t216017, Value(((e_90181 - (n3_90180 / 2.0)) * 2.1))); }); add(t216020, ({ const Value t216018 = T6_90178; ({ const Value t216019[] = {Value((e_90181 + 5.0))}; invoke(t216018, NM(61), SITE(135831), t216019, uint32_t(1)); }); })); }); Value z_90183 = ({ Value t216021 = get(q2_90177, NM(493), SITE(135832)); add(t216021, Value((Jmod(e_90181, 3.0) * 1.2))); }); const Value t216023 = listOf(({ const Value t216022[] = {K2_90176, X_90182, z_90183}; call(G.foot4_3237, undefined, t216022, uint32_t(3)); })); Value x_90184 = element(t216023, 0.0); Value y_90185 = element(t216023, 1.0); Value m3_90186 = element(t216023, 2.0); double d_90187 = (less(({ const Value t216024 = T6_90178; ({ const Value t216025[] = {Value((e_90181 + 10.0))}; invoke(t216024, NM(61), SITE(135833), t216025, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_90188 = ({ const Value t216026[] = {K2_90176, x_90184, y_90185, m3_90186, get(T6_90178, NM(190), SITE(135834)), Value(d_90187)}; call(G.pen5_3186, undefined, t216026, uint32_t(6)); }); bool dip2_90189 = (std::sin(({ double t216027 = (num(get(K2_90176, NM(502), SITE(135835))) * 0.5); (t216027 + (e_90181 * 2.0)); })) > 0.0);
(void)({ const double t216028 = 0.8; set(get(K2_90176, NM(186), SITE(135836)), NM(290), Value(t216028), SITE(135837)); t216028; });
(void)({ const Value t216029 = P15_90188; ({ const Value t216030[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.56)})}), listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.08), Value(0.56)})})}), ({ const Value t216031[] = {listed({Value(72.0), Value(66.0), Value(62.0)})}; call(f3_90179, undefined, t216031, uint32_t(1)); }), Value(1.1)}; invoke(t216029, NM(210), SITE(135838), t216030, uint32_t(3)); }); });
(void)({ const Value t216032 = P15_90188; ({ const Value t216033[] = {listed({listed({Value((-0.5)), Value(0.62)}), listed({Value((-0.3)), Value(0.96), Value(0.1), Value(0.94)}), listed({Value(0.34), Value(0.8), Value(0.2), Value(0.56)}), listed({Value((-0.1)), Value(0.44), Value((-0.5)), Value(0.62)})}), ({ const Value t216034[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_90179, undefined, t216034, uint32_t(1)); })}; invoke(t216032, NM(747), SITE(135839), t216033, uint32_t(2)); }); });
(void)({ const Value t216035 = P15_90188; ({ const Value t216036[] = {listed({listed({Value((-0.56)), Value(0.6)}), listed({Value((-0.2)), Value(0.62)}), listed({Value((-0.1)), Value(0.52)})}), ({ const Value t216037[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_90179, undefined, t216037, uint32_t(1)); }), Value(false)}; invoke(t216035, NM(562), SITE(135840), t216036, uint32_t(3)); }); });
if (dip2_90189) {
{
(void)({ const Value t216038 = P15_90188; ({ const Value t216039[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.42), Value(0.8)}), listed({Value(0.46), Value(0.5)})})}), ({ const Value t216040[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_90179, undefined, t216040, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_90186))))}; invoke(t216038, NM(210), SITE(135841), t216039, uint32_t(3)); }); });
(void)({ const Value t216041 = P15_90188; ({ const Value t216042[] = {listed({listed({listed({Value(0.46), Value(0.5)}), listed({Value(0.5), Value(0.06)})})}), ({ const Value t216043[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_90179, undefined, t216043, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_90186))))}; invoke(t216041, NM(210), SITE(135842), t216042, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t216044 = P15_90188; ({ const Value t216045[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.36), Value(1.1)})})}), ({ const Value t216046[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_90179, undefined, t216046, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_90186))))}; invoke(t216044, NM(210), SITE(135843), t216045, uint32_t(3)); }); });
(void)({ const Value t216047 = P15_90188; ({ const Value t216048[] = {listed({listed({listed({Value(0.36), Value(1.1)}), listed({Value(0.7), Value(0.98)})})}), ({ const Value t216049[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_90179, undefined, t216049, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_90186))))}; invoke(t216047, NM(210), SITE(135844), t216048, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 115094
Value w15003(const Call& c) { (void)c;     Value k_90578 = c[0]; 
return listed({k_90578, listed({(equal(k_90578, TX(1948)) ? listed({TX(13515), TX(3546), TX(13516), TX(13517), TX(13518), TX(13519), TX(13012), TX(13520), TX(13521)}) : (equal(k_90578, TX(13540)) ? listed({TX(13522), TX(13523), TX(13524), TX(13525), TX(13526), TX(13527), TX(12999)}) : listed({TX(13528), TX(13529), TX(13530), TX(13531), TX(13532), TX(13533), TX(13534), TX(13535), TX(13536), TX(13537), TX(13538), TX(13539)}))), (equal(k_90578, TX(4490)) ? listed({TX(13541), TX(13542), TX(13543), TX(13544), TX(13541)}) : (equal(k_90578, TX(13540)) ? listed({TX(13545), TX(13546), TX(13547), TX(13548), TX(13549)}) : (equal(k_90578, TX(1948)) ? listed({TX(13550), TX(13551), TX(13517), TX(13020), TX(13516), TX(13552)}) : listed({TX(13553), TX(13554), TX(13555), TX(13556), TX(13557), TX(13020), TX(13558), TX(13559)}))))})});
}
// function 115225
Value w15013(const Call& c) { (void)c;   const Value x_90607 = c.fn->held_()[0]; const Value d_90609 = c.fn->held_()[1];  Value __90610 = c[0]; Value i_90611 = c[1]; 
return add(x_90607, Value((num(i_90611) * num(d_90609))));
}
// under 115508
Value w15029(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90649 = c[0]; const Value t217061 = c[1]; needObject(t217061); Value put7_90650 = get(t217061, NM(716), SITE(136493)); Value r4_90651 = get(t217061, NM(61), SITE(136494)); Value seed2_90652 = get(t217061, NM(492), SITE(136495)); Value name_90653 = get(t217061, NM(91), SITE(136496)); Value fuel2_90654 = get(t217061, NM(710), SITE(136497)); 
double a2_90655 = (900.0 + (200.0 * num(call(r4_90651, undefined, nullptr, uint32_t(0))))); double b_90656 = ({ double t217062 = (num(get(c2_90649, NM(207), SITE(136498))) - 900.0); (t217062 - (200.0 * num(call(r4_90651, undefined, nullptr, uint32_t(0))))); }); Value n3_90657 = ({ const Value t217063[] = {Value(Jround(((b_90656 - a2_90655) / 3300.0))), Value(2.0), Value(4.0)}; call(G.clamp4_264, undefined, t217063, uint32_t(3)); }); Value rest5_90658 = ({ const Value t217064 = G.KINDS9_3614; ({ const Value t217065[] = {Value(function(w15030, "", 1, {}, 2))}; invoke(t217064, NM(70), SITE(136499), t217065, uint32_t(1)); }); });
{ double i_90667 = (num(lengthOf(rest5_90658, SITE(136500))) - 1.0);
for (; (i_90667 > 0.0); (i_90667 = (i_90667 - 1.0))) {
{
double k_90668 = std::floor(({ Value t217067 = call(r4_90651, undefined, nullptr, uint32_t(0)); (num(t217067) * (i_90667 + 1.0)); }));
(void)({ const Value t217068 = listed({element(rest5_90658, k_90668), element(rest5_90658, i_90667)}); const Value t217069 = listOf(t217068); ({ const Value t217070 = element(t217069, 0.0); put(rest5_90658, Value(i_90667), t217070); t217070; }); ({ const Value t217071 = element(t217069, 1.0); put(rest5_90658, Value(k_90668), t217071); t217071; }); t217068; });
}
} }
Value list5_90659 = ({ const Value t217072 = rest5_90658; ({ const Value t217073[] = {Value(0.0), Value((num(n3_90657) - 1.0))}; invoke(t217072, NM(74), SITE(136501), t217073, uint32_t(2)); }); });
(void)({ const Value t217074 = list5_90659; ({ const Value t217075[] = {Value(std::floor((num(call(r4_90651, undefined, nullptr, uint32_t(0))) * num(n3_90657)))), Value(0.0), TX(601)}; invoke(t217074, NM(526), SITE(136502), t217075, uint32_t(3)); }); });
double free4_90660 = ({ double t217077 = ((b_90656 - a2_90655) - (2.0 * G.IN2_3611)); (t217077 - ({ double t217076 = (num(n3_90657) - 1.0); (t217076 * G.WALL4_3612); })); }); Value sum5_90661 = ({ const Value t217078 = list5_90659; ({ const Value t217079[] = {Value(function(w15031, "", 2, {}, 2)), Value(0.0)}; invoke(t217078, NM(132), SITE(136503), t217079, uint32_t(2)); }); }); Value halls_90662 = Value(array());
Box* x_90663 = box(Value((a2_90655 + G.IN2_3611)));
(void)({ const Value t217080 = list5_90659; ({ const Value t217081[] = {Value(function(w15032, "", 2, {Value(free4_90660), sum5_90661, halls_90662, c2_90649, Value(reinterpret_cast<uint64_t>(x_90663), 0), seed2_90652}, 2))}; invoke(t217080, NM(21), SITE(136504), t217081, uint32_t(1)); }); });
Value t_90664 = ({ const Value t217082[] = {TX(61), Value(a2_90655), made(SHAPE(2140), {Value((b_90656 - a2_90655)), add(get(c2_90649, NM(486), SITE(136505)), Value(b_90656)), call(name_90653, undefined, nullptr, uint32_t(0)), halls_90662, Value(std::floor((num(call(r4_90651, undefined, nullptr, uint32_t(0))) * 3.0)))})}; call(put7_90650, undefined, t217082, uint32_t(3)); });
(void)({ const Value t217083 = t_90664; set(c2_90649, NM(176), t217083, SITE(136506)); t217083; });
(void)({ const Value t217084 = f3389(t_90664, TX(1966)); set(t_90664, NM(3126), t217084, SITE(136507)); t217084; });
Value h4_90665 = ({ const Value t217085 = halls_90662; ({ const Value t217086[] = {Value(function(w15033, "", 1, {}, 2))}; invoke(t217085, NM(208), SITE(136508), t217086, uint32_t(1)); }); });
(void)({ const Value t217087[] = {Value(({ Value t217089 = ({ const Value t217088[] = {get(h4_90665, NM(60), SITE(136509)), get(h4_90665, NM(129), SITE(136510)), Value((0.36 + (0.28 * num(call(r4_90651, undefined, nullptr, uint32_t(0))))))}; call(G.mix3_265, undefined, t217088, uint32_t(3)); }); (num(t217089) - num(get(c2_90649, NM(486), SITE(136511)))); })), TX(1966)}; call(fuel2_90654, undefined, t217087, uint32_t(2)); });
return t_90664;
}
// function 115563
Value w15041(const Call& c) { (void)c;   const Value s2_90706 = c.fn->held_()[0];  Value h4_90707 = c[0]; 
return Value((less(s2_90706, get(h4_90707, NM(60), SITE(136572)), 3) && less(s2_90706, get(h4_90707, NM(129), SITE(136573)), 2)));
}
// kept 115773
Value w15069(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.kept9_3647, NM(111), SITE(136733)), G.sum_3648});
}
// slide 116414
Value w15142(const Call& c) { (void)c;     Value B14_91275 = c[0]; 
(void)({ const Value t218261 = B14_91275; ({ const Value t218262[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t218261, NM(49), SITE(137067), t218262, uint32_t(3)); }); });
(void)({ const Value t218263 = B14_91275; ({ const Value t218264[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t218263, NM(49), SITE(137068), t218264, uint32_t(3)); }); });
{ double y_91276 = 0.4;
for (; (y_91276 < 3.4); (void)(y_91276 = (y_91276 + 0.36))) {
(void)({ const Value t218266 = B14_91275; ({ const Value t218267[] = {listed({listed({Value((-2.0)), Value(y_91276)}), listed({Value((-1.2)), Value(y_91276)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.07)}; invoke(t218266, NM(49), SITE(137069), t218267, uint32_t(3)); }); });
} }
(void)({ const Value t218268 = B14_91275; ({ const Value t218269[] = {Value((-2.1)), Value(3.3), Value(1.2), Value(0.14), listed({Value(214.0), Value(174.0), Value(92.0)})}; invoke(t218268, NM(476), SITE(137070), t218269, uint32_t(5)); }); });
(void)({ const Value t218270 = B14_91275; ({ const Value t218271[] = {listed({listed({Value((-2.3)), Value(4.4)}), listed({Value((-1.6)), Value(5.2)}), listed({Value((-0.9)), Value(4.4)})}), listed({Value(198.0), Value(84.0), Value(66.0)})}; invoke(t218270, NM(562), SITE(137071), t218271, uint32_t(2)); }); });
(void)({ const Value t218272 = B14_91275; ({ const Value t218273[] = {listed({listed({Value((-1.0)), Value(3.4)}), listed({Value(2.4), Value(0.5)}), listed({Value(3.4), Value(0.35)})}), listed({Value(240.0), Value(190.0), Value(70.0)}), Value(0.34)}; invoke(t218272, NM(49), SITE(137072), t218273, uint32_t(3)); }); });
(void)({ const Value t218274 = B14_91275; ({ const Value t218275[] = {listed({listed({Value(0.9), Value(1.7)}), listed({Value(0.9), Value(0.0)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.1)}; invoke(t218274, NM(49), SITE(137073), t218275, uint32_t(3)); }); });
return undefined;
}
// lamp5 116517
Value w15158(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91327 = c[0]; Value x_91328 = c[1]; Value y_91329 = c[2]; Value t218412 = c[3]; if (t218412.undef()) t218412 = Value(2.2); Value r4_91330 = t218412; Value t218413 = c[4]; if (t218413.undef()) t218413 = Value(0.5); Value a2_91331 = t218413; 
if (less(get(get(get(E2_91327, NM(1199), SITE(137129)), NM(207), SITE(137130)), NM(65), SITE(137131)), Value(0.03), 1)) {
(void)({ const Value t218414[] = {get(E2_91327, NM(1199), SITE(137132)), ({ const Value t218415 = get(E2_91327, NM(876), SITE(137133)); ({ const Value t218416[] = {x_91328}; invoke(t218415, NM(477), SITE(137134), t218416, uint32_t(1)); }); }), ({ const Value t218417 = get(E2_91327, NM(876), SITE(137135)); ({ const Value t218418[] = {y_91329}; invoke(t218417, NM(560), SITE(137136), t218418, uint32_t(1)); }); }), Value((num(r4_91330) * num(get(E2_91327, NM(302), SITE(137137))))), G.WARM21_3636, Value((num(a2_91331) * num(get(get(get(E2_91327, NM(1199), SITE(137138)), NM(207), SITE(137139)), NM(65), SITE(137140)))))}; call(G.glow3_3187, undefined, t218414, uint32_t(6)); });
}
return undefined;
}
// function 119772
Value w15328(const Call& c) { (void)c;   const Value l_91893 = c.fn->held_()[0]; Box* i_91894 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value w_91895 = c[0]; Value j_91896 = c[1]; 
return ({ const Value t219622 = l_91893; ({ const Value t219623[] = {({ Obj* t219624 = object(3); copyInto(t219624, w_91895); t219624->put(NM(221), glue({TX(13640), i_91894->v, TX(254), j_91896})); t219624->put(NM(193), Value(function(w15329, "paint", 1, {w_91895}, 2))); Value{t219624}; })}; invoke(t219622, NM(2), SITE(137912), t219623, uint32_t(1)); }); });
}
// doors2 120553
Value w15393(const Call& c) { (void)c;     Value K2_92344 = c[0]; Value i_92345 = c[1]; 
Value L5_92346 = get(get(get(K2_92344, NM(500), SITE(138715)), NM(104), SITE(138716)), NM(1088), SITE(138717)); Value l_92347 = (truthy(({ const Value t221026 = ({ Value t221023; t221023 = ({ const Value t221024 = L5_92346; if (t221024.none()) goto L221022; get(t221024, NM(1140), SITE(138719)); }); L221022: t221023; }); !truthy(t221026) ? t221026 : Value((std::fabs(({ Value t221025 = get(get(L5_92346, NM(1140), SITE(138720)), NM(103), SITE(138721)); (num(t221025) - num(get(i_92345, NM(103), SITE(138722)))); })) < 1.0)); })) ? ({ const Value t221021 = L5_92346; invoke(t221021, NM(292), SITE(138718), nullptr, uint32_t(0)); }) : Value(array()));
return Value(function(w15394, "", 1, {l_92347}, 2));
}
// greenhouse 121321
Value w15441(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92596 = c[0]; Value i_92597 = c[1]; Value T6_92598 = c[2]; 
Value P15_92599 = ({ const Value t221639[] = {K2_92596, i_92597, T6_92598}; call(G.begin2_3850, undefined, t221639, uint32_t(3)); }); Value mat5_92600 = ({ const Value t221640[] = {K2_92596, T6_92598}; call(G.matOf_3867, undefined, t221640, uint32_t(2)); }); Value k_92601 = get(get(K2_92596, NM(207), SITE(139097)), NM(65), SITE(139098));
for (Walk t221641(listed({listed({Value((-19.0)), Value(11.0)}), listed({Value(16.0), Value(9.0)}), listed({Value(0.0), Value(14.0)})})); t221641.next();) { const Value t221642 = listOf(t221641.now()); Value x_92602 = element(t221642, 0.0); Value R6_92603 = element(t221642, 1.0);
(void)f3737(K2_92596, P15_92599, x_92602, R6_92603, made(SHAPE(2198), {mat5_92600, add(get(i_92597, NM(492), SITE(139099)), x_92602), listed({Value(255.0), Value(150.0), Value(196.0)}), listed({Value(150.0), Value(160.0), Value(120.0)})}));
}
(void)({ const Value t221643 = P15_92599; ({ const Value t221644[] = {Value(26.0), Value(0.0), Value(8.0), Value(4.0), ({ const Value t221645[] = {listed({Value(172.0), Value(104.0), Value(72.0)})}; call(mat5_92600, undefined, t221645, uint32_t(1)); })}; invoke(t221643, NM(476), SITE(139100), t221644, uint32_t(5)); }); });
(void)({ const Value t221646 = P15_92599; ({ const Value t221647[] = {Value(36.5), Value(3.0), Value(2.6), ({ const Value t221648[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_92600, undefined, t221648, uint32_t(1)); }), Value(true)}; invoke(t221646, NM(349), SITE(139101), t221647, uint32_t(5)); }); });
(void)({ const Value t221649 = P15_92599; ({ const Value t221650[] = {TX(13653), Value(30.0), Value(1.6), Value(1.3), ({ const Value t221651 = K2_92596; ({ const Value t221652[] = {({ const Value t221653 = K2_92596; ({ const Value t221654[] = {({ const Value t221655 = mat5_92600; ({ const Value t221656[] = {G.WHITE24_3840}; invoke(t221655, NM(1754), SITE(139102), t221656, uint32_t(1)); }); }), G.MINT2_3846, Value((0.7 * num(k_92601)))}; invoke(t221653, NM(556), SITE(139103), t221654, uint32_t(3)); }); }), Value(0.95)}; invoke(t221651, NM(555), SITE(139104), t221652, uint32_t(2)); }); })}; invoke(t221649, NM(39), SITE(139105), t221650, uint32_t(5)); }); });
(void)({ const Value t221657[] = {K2_92596, add(get(i_92597, NM(103), SITE(139106)), Value(24.0)), Value((num(get(i_92597, NM(493), SITE(139107))) - 2.0)), made(SHAPE(2185), {Value((-1.0)), TX(1076), listed({Value(110.0), Value(150.0), Value(104.0)})})}; call(G.who_3860, undefined, t221657, uint32_t(4)); });
return undefined;
}
// robot 121481
Value w15455(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92699 = c[0]; Value q2_92700 = c[1]; Value T6_92701 = c[2]; 
const Value t221909 = listOf(({ const Value t221905[] = {({ Value t221908 = get(K2_92699, NM(502), SITE(139285)); add(t221908, Value((200.0 * num(({ const Value t221906 = q2_92700; ({ const Value t221907[] = {Value(1.0)}; invoke(t221906, NM(61), SITE(139286), t221907, uint32_t(1)); }); }))))); }), Value(0.9), Value(9.0)}; call(G.turn2_3853, undefined, t221905, uint32_t(3)); })); Value u_92702 = element(t221909, 0.0); Value dir_92703 = element(t221909, 1.0); Value X_92704 = add(get(q2_92700, NM(103), SITE(139287)), u_92702); Value m3_92705 = get(T6_92701, NM(302), SITE(139288)); Value x_92706 = ({ const Value t221910 = K2_92699; ({ const Value t221911[] = {X_92704, get(q2_92700, NM(493), SITE(139289))}; invoke(t221910, NM(592), SITE(139290), t221911, uint32_t(2)); }); }); Value y_92707 = add(({ const Value t221912 = K2_92699; ({ const Value t221913[] = {(less(get(q2_92700, NM(493), SITE(139296)), Value(52.0), 0) ? ({ const Value t221914 = get(K2_92699, NM(500), SITE(139291)); ({ const Value t221915[] = {X_92704}; invoke(t221914, NM(42), SITE(139292), t221915, uint32_t(1)); }); }) : ({ const Value t221916 = get(K2_92699, NM(104), SITE(139293)); ({ const Value t221917[] = {X_92704, get(q2_92700, NM(493), SITE(139294))}; invoke(t221916, NM(81), SITE(139295), t221917, uint32_t(2)); }); })), get(q2_92700, NM(493), SITE(139297))}; invoke(t221912, NM(593), SITE(139298), t221913, uint32_t(2)); }); }), Value(1.0)); Value P15_92708 = ({ const Value t221918[] = {K2_92699, x_92706, y_92707, m3_92705, get(T6_92701, NM(190), SITE(139299)), dir_92703}; call(G.pen5_3186, undefined, t221918, uint32_t(6)); }); Value f3_92709 = get(T6_92701, NM(204), SITE(139300)); bool hi_92710 = (std::fabs((num(X_92704) - num(get(K2_92699, NM(103), SITE(139301))))) < 16.0); Value t_92711 = get(K2_92699, NM(502), SITE(139302));
(void)({ const double t221919 = 0.9; set(get(K2_92699, NM(186), SITE(139303)), NM(290), Value(t221919), SITE(139304)); t221919; });
(void)({ const Value t221920 = T6_92701; ({ const Value t221921[] = {x_92706, y_92707, Value(0.8)}; invoke(t221920, NM(239), SITE(139305), t221921, uint32_t(3)); }); });
for (Walk t221922(listed({Value((-0.46)), Value(0.0), Value(0.46)})); t221922.next();) { Value e_92713 = t221922.now();
(void)({ const Value t221923 = P15_92708; ({ const Value t221924[] = {e_92713, Value(0.17), Value(0.17), ({ const Value t221925[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_92709, undefined, t221925, uint32_t(1)); }), Value(true)}; invoke(t221923, NM(349), SITE(139306), t221924, uint32_t(5)); }); });
}
(void)({ const Value t221926 = P15_92708; ({ const Value t221927[] = {listed({listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.6)), Value(1.0)}), listed({Value((-0.4)), Value(1.12), Value(0.0), Value(1.12)}), listed({Value(0.5), Value(1.1), Value(0.6), Value(0.9)}), listed({Value(0.62), Value(0.3)})}), ({ const Value t221928[] = {({ Value t221929 = listed({listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(130.0), Value(176.0), Value(184.0)})}); element(t221929, Jmod(num(get(q2_92700, NM(495), SITE(139307))), 3.0)); })}; call(f3_92709, undefined, t221928, uint32_t(1)); })}; invoke(t221926, NM(747), SITE(139308), t221927, uint32_t(2)); }); });
(void)({ const Value t221930 = P15_92708; ({ const Value t221931[] = {listed({listed({listed({Value(0.05), Value(1.1)}), listed({Value(0.1), Value(1.5)})})}), null, Value(1.2)}; invoke(t221930, NM(210), SITE(139309), t221931, uint32_t(3)); }); });
(void)({ const Value t221932 = P15_92708; ({ const Value t221933[] = {Value((-0.18)), Value(1.46), Value(0.6), Value(0.34), ({ const Value t221934[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(f3_92709, undefined, t221934, uint32_t(1)); })}; invoke(t221932, NM(476), SITE(139310), t221933, uint32_t(5)); }); });
double w_92712 = (std::sin(num(({ double t221935 = (num(t_92711) * 0.7); add(Value(t221935), get(q2_92700, NM(495), SITE(139311))); }))) * 0.06);
(void)({ const Value t221936 = P15_92708; ({ const Value t221937[] = {Value((0.1 + w_92712)), Value(1.63), Value(0.08), ({ const Value t221938 = K2_92699; ({ const Value t221939[] = {G.CYAN2_3842, Value(0.95)}; invoke(t221938, NM(555), SITE(139312), t221939, uint32_t(2)); }); }), Value(false)}; invoke(t221936, NM(349), SITE(139313), t221937, uint32_t(5)); }); });
(void)({ const Value t221940 = P15_92708; ({ const Value t221941[] = {Value((0.3 + w_92712)), Value(1.63), Value(0.08), ({ const Value t221942 = K2_92699; ({ const Value t221943[] = {G.CYAN2_3842, Value(0.95)}; invoke(t221942, NM(555), SITE(139314), t221943, uint32_t(2)); }); }), Value(false)}; invoke(t221940, NM(349), SITE(139315), t221941, uint32_t(5)); }); });
(void)({ const Value t221944 = P15_92708; ({ const Value t221945[] = {listed({(hi_92710 ? listed({listed({Value(0.3), Value(0.9)}), listed({Value(0.7), Value(1.3)}), listed({Value((0.76 + (0.12 * std::sin((num(t_92711) * 7.0))))), Value(1.72)})}) : listed({listed({Value(0.3), Value(0.84)}), listed({Value(0.66), Value(0.64)}), listed({Value(0.86), Value(0.8)})}))}), null, Value(1.3)}; invoke(t221944, NM(210), SITE(139316), t221945, uint32_t(3)); }); });
return undefined;
}
// windows2 122043
Value w15517(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92910 = c[0]; Value u_92911 = c[1]; Value p_92912 = c[2]; 
return Value(({ Value t222304 = ({ const Value t222297 = get(K2_92910, NM(207), SITE(139501)); ({ const Value t222298[] = {u_92911, p_92912}; invoke(t222297, NM(154), SITE(139502), t222298, uint32_t(2)); }); }); Jmax(num(t222304), ((Jmod(num(get(get(K2_92910, NM(268), SITE(139505)), NM(174), SITE(139506))), 24.0) > 12.0) ? ({ double t222303 = ({ Value t222302 = ({ const Value t222299[] = {({ const Value t222300[] = {K2_92910}; call(G.eve3_3916, undefined, t222300, uint32_t(1)); }), Value((0.25 + (0.6 * num(u_92911)))), Value((0.4 + (0.6 * num(u_92911))))}; call(G.ease_267, undefined, t222299, uint32_t(3)); }); (num(t222302) * num(({ const Value t222301[] = {get(get(K2_92910, NM(207), SITE(139503)), NM(65), SITE(139504)), Value(0.75), Value(0.35)}; call(G.ease_267, undefined, t222301, uint32_t(3)); }))); }); (t222303 * (less(u_92911, add(p_92912, Value(0.25)), 0) ? 1.0 : 0.0)); }) : 0.0)); }));
}
// placeOf 122417
Value w15571(const Call& c) { (void)c;     Value w_93273 = c[0]; Value s2_93274 = c[1]; 
Value m3_93275 = ({ const Value t222952 = w_93273; Value t222951 = get(t222952, NM(3369), SITE(139768)); if (!truthy(t222951)) { t222951 = construct(global(NM(679), SITE(139770)), nullptr, uint32_t(0)); set(t222952, NM(3369), t222951, SITE(139769)); } t222951; }); Value c2_93276 = ({ const Value t222953 = w_93273; ({ const Value t222954[] = {s2_93274}; invoke(t222953, NM(480), SITE(139771), t222954, uint32_t(1)); }); }); Value RG_93277 = get(get(w_93273, NM(104), SITE(139772)), NM(675), SITE(139773));
Value q2_93278 = ({ const Value t222955 = m3_93275; ({ const Value t222956[] = {get(c2_93276, NM(632), SITE(139774))}; invoke(t222955, NM(75), SITE(139775), t222956, uint32_t(1)); }); });
if (({ Value t222957 = q2_93278; equal(t222957, ({ 0.0; undefined; })); })) {
{
Value a2_93279 = ({ const Value t222958 = w_93273; ({ const Value t222959[] = {Value(((num(get(c2_93276, NM(632), SITE(139776))) * 230000.0) + 100.0))}; invoke(t222958, NM(480), SITE(139777), t222959, uint32_t(1)); }); }); Value best2_93280 = null;
Value l_93281 = Value(array());
{ Value x_93284 = Value(((num(get(c2_93276, NM(632), SITE(139778))) * 230000.0) + 100.0)); double n3_93285 = 0.0;
for (; (n3_93285 < 40.0); (n3_93285 = (n3_93285 + 1.0))) {
{
(void)(a2_93279 = ({ const Value t222961 = w_93273; ({ const Value t222962[] = {x_93284}; invoke(t222961, NM(480), SITE(139779), t222962, uint32_t(1)); }); }));
if (({ Value t222963 = get(a2_93279, NM(632), SITE(139780)); !equal(t222963, get(c2_93276, NM(632), SITE(139781))); })) {
break;
}
(void)({ const Value t222964 = l_93281; ({ const Value t222965[] = {listed({get(a2_93279, NM(199), SITE(139782)), get(a2_93279, NM(486), SITE(139783)), get(a2_93279, NM(207), SITE(139784))})}; invoke(t222964, NM(2), SITE(139785), t222965, uint32_t(1)); }); });
(void)(x_93284 = add(({ Value t222966 = get(a2_93279, NM(486), SITE(139786)); add(t222966, get(a2_93279, NM(207), SITE(139787))); }), Value(50.0)));
}
} }
for (Walk t222967(listed({TX(2213), TX(1289), TX(13662), TX(600)})); t222967.next();) { Value k_93286 = t222967.now();
if (!truthy(best2_93280)) {
(void)(best2_93280 = ({ const Value t222970 = ({ const Value t222968 = l_93281; ({ const Value t222969[] = {Value(function(w15572, "", 1, {k_93286, RG_93277}, 2))}; invoke(t222968, NM(208), SITE(139788), t222969, uint32_t(1)); }); }); truthy(t222970) ? t222970 : null; }));
}
}
Value mid6_93282 = ({ const Value t222972 = best2_93280; !truthy(t222972) ? t222972 : ({ Value t222971 = element(best2_93280, 1.0); add(t222971, Value((num(element(best2_93280, 2.0)) * 0.5))); }); }); Value rest5_93283 = ({ const Value t222978 = best2_93280; !truthy(t222978) ? t222978 : element(({ const Value t222976 = ({ const Value t222973 = w_93273; ({ const Value t222974[] = {element(best2_93280, 1.0), ({ Value t222975 = element(best2_93280, 1.0); add(t222975, element(best2_93280, 2.0)); }), TX(55)}; invoke(t222973, NM(100), SITE(139789), t222974, uint32_t(3)); }); }); ({ const Value t222977[] = {Value(function(w15573, "", 2, {mid6_93282}, 2))}; invoke(t222976, NM(78), SITE(139790), t222977, uint32_t(1)); }); }), 0.0); });
(void)(q2_93278 = (truthy(best2_93280) ? (truthy(rest5_93283) ? add(get(rest5_93283, NM(103), SITE(139791)), Value(300.0)) : mid6_93282) : null));
(void)({ const Value t222979 = m3_93275; ({ const Value t222980[] = {get(c2_93276, NM(632), SITE(139792)), q2_93278}; invoke(t222979, NM(76), SITE(139793), t222980, uint32_t(2)); }); });
if (less(get(m3_93275, NM(111), SITE(139794)), Value(12.0), 1)) {
(void)({ const Value t222981 = m3_93275; ({ const Value t222982[] = {get(({ const Value t222984 = ({ const Value t222983 = m3_93275; invoke(t222983, NM(112), SITE(139795), nullptr, uint32_t(0)); }); invoke(t222984, NM(113), SITE(139796), nullptr, uint32_t(0)); }), NM(114), SITE(139797))}; invoke(t222981, NM(115), SITE(139798), t222982, uint32_t(1)); }); });
}
}
}
return q2_93278;
}
// neon 123532
Value w15607(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93478 = c[0]; Value P15_93479 = c[1]; Value r4_93480 = c[2]; Value i_93481 = c[3]; Value G23_93482 = c[4]; Value X_93483 = c[5]; 
Value u_93484 = ({ const Value t223264[] = {Value(1.0)}; call(r4_93480, undefined, t223264, uint32_t(1)); }); double n3_93485 = (std::fabs(num(i_93481)) * 4.0);
if (less(u_93484, Value(0.1), 0)) {
{
(void)({ const Value t223265[] = {K2_93478, P15_93479, r4_93480, i_93481, G23_93482, X_93483}; call(G.cornershrineOr_4000, undefined, t223265, uint32_t(6)); });
return undefined;
}
}
if (less(u_93484, Value(0.24), 0)) {
{
(void)({ const Value t223266[] = {K2_93478, P15_93479, Value(0.2), Value((num(G23_93482) - 0.4)), i_93481, X_93483, Value((5.0 + double(i32((num(({ const Value t223267[] = {Value(2.0)}; call(r4_93480, undefined, t223267, uint32_t(1)); })) * 5.0)) | i32(0.0))))}; call(G.office_3996, undefined, t223266, uint32_t(7)); });
(void)f3870(K2_93478, P15_93479, 2.0, 9.0, (num(G23_93482) - 4.0), 8.5, i_93481);
return undefined;
}
}

if (less(u_93484, Value(0.8), 0)) {
{
double w_93488 = (less(u_93484, Value(0.5), 0) ? 0.42 : 0.5);
(void)({ const Value t223268[] = {K2_93478, X_93483, G23_93482, Value(function(w15609, "", 0, {K2_93478, P15_93479, G23_93482, Value(w_93488), Value(n3_93485), X_93483}, 2)), Value(function(w15610, "", 0, {K2_93478, P15_93479, G23_93482, Value(w_93488), Value(n3_93485), X_93483}, 2))}; call(G.pair2_3998, undefined, t223268, uint32_t(5)); });
}
} else {
(void)({ const Value t223269[] = {K2_93478, P15_93479, Value(0.0), G23_93482, Value((n3_93485 + 1.0)), X_93483, made(SHAPE(2208), {Value((7.0 + double(i32((num(({ const Value t223270[] = {Value(3.0)}; call(r4_93480, undefined, t223270, uint32_t(1)); })) * 6.0)) | i32(0.0))))})}; call(G.pencil_3994, undefined, t223269, uint32_t(7)); });
}
return undefined;
}
// function 123546
Value w15609(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93478 = c.fn->held_()[0]; const Value P15_93479 = c.fn->held_()[1]; const Value G23_93482 = c.fn->held_()[2]; const double w_93488 = num(c.fn->held_()[3]); const double n3_93485 = num(c.fn->held_()[4]); const Value X_93483 = c.fn->held_()[5];   
return ({ const Value t223272[] = {K2_93478, P15_93479, Value(0.0), Value((num(G23_93482) * w_93488)), Value((n3_93485 + 1.0)), X_93483, f15608(1.0, n3_93485)}; call(G.pencil_3994, undefined, t223272, uint32_t(7)); });
}
// villa 123613
Value w15623(const Call& c) { Globals& G = *now_; (void)c;     Value l_93527 = restArgs(c, 0); 
return ({ Arr* t223309 = array(3); t223309->push(TX(12360)); t223309->push(G.villa__7933); spread(t223309, l_93527); const Value t223309r = call(G.whole_3974, undefined, t223309->a, uint32_t(t223309->n)); keep(t223309); t223309r; });
}
// runs2 126051
Value w15748(const Call& c) { (void)c;     Value K2_94434 = c[0]; Value S44_94435 = c[1]; Value ok2_94436 = c[2]; 
Value l_94437 = Value(array());
Value a2_94438 = null;
{ Value X_94439 = Value((std::floor(((num(get(K2_94434, NM(498), SITE(141218))) - 30.0) / num(S44_94435))) * num(S44_94435)));
for (; ({ Value t225779 = X_94439; less(t225779, add(add(get(K2_94434, NM(499), SITE(141219)), Value(30.0)), S44_94435), 2); }); (void)(X_94439 = add(X_94439, S44_94435))) {
{
Value q2_94440 = ({ const bool t225783 = ({ Value t225780 = X_94439; less(t225780, add(get(K2_94434, NM(499), SITE(141220)), Value(30.0)), 2); }); !t225783 ? Value(t225783) : ({ const Value t225781[] = {({ Value t225782 = X_94439; add(t225782, Value((num(S44_94435) / 2.0))); })}; call(ok2_94436, undefined, t225781, uint32_t(1)); }); });
if (truthy(({ const Value t225784 = q2_94440; !truthy(t225784) ? t225784 : Value(equal(a2_94438, null)); }))) {
(void)(a2_94438 = X_94439);
}
if ((!truthy(q2_94440) && !equal(a2_94438, null))) {
{
(void)({ const Value t225785 = l_94437; ({ const Value t225786[] = {listed({a2_94438, X_94439})}; invoke(t225785, NM(2), SITE(141221), t225786, uint32_t(1)); }); });
(void)(a2_94438 = null);
}
}
}
} }
return l_94437;
}
// diamond 126308
Value w15767(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94531 = c[0]; Value P15_94532 = c[1]; Value a2_94533 = c[2]; Value b_94534 = c[3]; Value r4_94535 = c[4]; Value draw5_94536 = c[5]; 
(void)({ const Value t225949 = P15_94532; ({ const Value t225950[] = {listed({listed({Value((num(a2_94533) - num(r4_94535))), b_94534}), listed({a2_94533, add(b_94534, r4_94535)}), listed({add(a2_94533, r4_94535), b_94534}), listed({a2_94533, Value((num(b_94534) - num(r4_94535)))})}), ({ const Value t225952 = ({ const Value t225951[] = {K2_94531}; call(G.near6_3183, undefined, t225951, uint32_t(1)); }); ({ const Value t225953[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(t225952, undefined, t225953, uint32_t(1)); }); })}; invoke(t225949, NM(562), SITE(141310), t225950, uint32_t(2)); }); });
(void)({ Value t225955; t225955 = ({ const Value t225956 = draw5_94536; if (t225956.none()) goto L225954; call(t225956, undefined, nullptr, uint32_t(0)); }); L225954: t225955; });
return undefined;
}
// function 126534
Value w15794(const Call& c) { (void)c;     Value p_94686 = c[0]; 
return (equal(lengthOf(p_94686, SITE(141586)), Value(4.0)) ? p_94686 : p_94686);
}
// deers 127141
Value w15858(const Call& c) { (void)c;     Value K2_95132 = c[0]; Value q2_95133 = c[1]; Value T6_95134 = c[2]; 
double n3_95135 = (2.0 + double(i32((num(({ const Value t227799 = T6_95134; ({ const Value t227800[] = {Value(1.0)}; invoke(t227799, NM(61), SITE(142379), t227800, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_95136 = 0.0;
for (; (j_95136 < n3_95135); (j_95136 = (j_95136 + 1.0))) {
(void)({ const Value t227802 = K2_95132; ({ const Value t227803[] = {TX(13801), ({ Value t227807 = ({ Value t227804 = get(q2_95133, NM(103), SITE(142380)); add(t227804, Value(((j_95136 - (n3_95135 / 2.0)) * 2.0))); }); add(t227807, ({ const Value t227805 = T6_95134; ({ const Value t227806[] = {Value((3.0 + j_95136))}; invoke(t227805, NM(61), SITE(142381), t227806, uint32_t(1)); }); })); }), Value(({ Value t227808 = get(q2_95133, NM(493), SITE(142382)); (num(t227808) - (0.6 * double(i32(j_95136) & i32(1.0)))); })), made(SHAPE(2231), {Value((less(({ const Value t227809 = T6_95134; ({ const Value t227810[] = {Value((8.0 + j_95136))}; invoke(t227809, NM(61), SITE(142383), t227810, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t227811 = (num(get(K2_95132, NM(502), SITE(142384))) * 0.23); (t227811 + (j_95136 * 2.3)); })) > 0.1) ? 1.0 : 0.0)), TX(13802), TX(13803), Value(((j_95136 == (n3_95135 - 1.0)) ? 0.7 : 1.0)), Value(({ double t227812 = (num(get(K2_95132, NM(502), SITE(142385))) * 3.0); (t227812 + j_95136); }))})}; invoke(t227802, NM(1156), SITE(142386), t227803, uint32_t(4)); }); });
} }
return undefined;
}
// alp 127815
Value w15936(const Call& c) { Globals& G = *now_; (void)c;     Value X_95509 = c[0]; Value z_95510 = c[1]; Value base11_95511 = c[2]; Value k_95512 = c[3]; Value sd_95513 = c[4]; 
Value n3_95514 = ({ const Value t228558[] = {sd_95513, k_95512, X_95509, Value(((num(z_95510) * 0.42) + 230.0)), Value(((num(z_95510) * 0.15) + 70.0)), Value(((num(z_95510) * 0.05) + 22.0))}; call(G.N35_4113, undefined, t228558, uint32_t(6)); }); double off3_95515 = Jmax(0.0, (num(z_95510) - 38.0)); Value open11_95516 = ({ const Value t228559[] = {z_95510, Value(function(w15937, "", 1, {sd_95513, X_95509}, 2))}; call(G.softly2_4128, undefined, t228559, uint32_t(2)); }); Value r4_95517 = ({ const Value t228560[] = {sd_95513, add(k_95512, Value(100.0)), X_95509, Value(((num(z_95510) * 0.24) + 420.0))}; call(G.ribs2_4115, undefined, t228560, uint32_t(4)); });
if (less(z_95510, Value(60.0), 0)) {
return Value((num(base11_95511) - ((off3_95515 * 0.3) * num(open11_95516))));
}
Value hill2_95518 = add(base11_95511, Value(((Jmin(off3_95515, 1000.0) * 0.5) * ({ double t228561 = (0.45 + (0.8 * num(r4_95517))); (t228561 + (0.3 * num(n3_95514))); })))); double out10_95519 = (less(z_95510, Value(1500.0), 0) ? (num(base11_95511) - (Jmin((off3_95515 * 0.5), 260.0) * (0.8 + (0.4 * num(n3_95514))))) : ({ double t228564 = ({ double t228563 = ({ double t228562 = (num(base11_95511) - 260.0); (t228562 + (640.0 * num(r4_95517))); }); (t228563 + (less(z_95510, Value(5000.0), 1) ? (260.0 * num(r4_95517)) : 0.0)); }); (t228564 + (less(z_95510, Value(12000.0), 1) ? (500.0 * num(r4_95517)) : 0.0)); }));
return Value(Jmax(1.0, num(({ const Value t228565[] = {hill2_95518, Value(out10_95519), open11_95516}; call(G.mix3_265, undefined, t228565, uint32_t(3)); }))));
}
// face 128676
Value w15976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95637 = c[0]; Value d_95638 = c[1]; 
Value w_95639 = ({ const Value t228925[] = {d_95638}; call(G.reach6_4152, undefined, t228925, uint32_t(1)); });
if (less(w_95639, Value(1.0), 0)) {
return get(({ const Value t228926 = self; ({ const Value t228927[] = {s2_95637, G.P210_4157}; invoke(t228926, NM(81), SITE(142982), t228927, uint32_t(2)); }); }), NM(60), SITE(142983));
}
return Value(({ Value t228936 = ({ double t228935 = ({ Value t228932 = ({ const Value t228928 = self; ({ const Value t228929[] = {add(s2_95637, w_95639)}; invoke(t228928, NM(2349), SITE(142984), t228929, uint32_t(1)); }); }); (num(t228932) - (2.0 * num(({ const Value t228930 = self; ({ const Value t228931[] = {s2_95637}; invoke(t228930, NM(2349), SITE(142985), t228931, uint32_t(1)); }); })))); }); add(Value(t228935), ({ const Value t228933 = self; ({ const Value t228934[] = {Value((num(s2_95637) - num(w_95639)))}; invoke(t228933, NM(2349), SITE(142986), t228934, uint32_t(1)); }); })); }); (num(t228936) / (num(w_95639) * num(w_95639))); }));
}
// leftHand 128825
Value w15997(const Call& c) { (void)c;     Value w_95753 = c[0]; 
return Value((equal(({ Value t229080; t229080 = ({ const Value t229081 = get(w_95753, NM(104), SITE(143088)); if (t229081.none()) goto L229079; get(t229081, NM(271), SITE(143089)); }); L229079: t229080; }), TX(13)) && !truthy(get(w_95753, NM(482), SITE(143090)))));
}
// kindAt2 130329
Value w16095(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96117 = c[0]; Value X_96118 = c[1]; Value z_96119 = c[2]; Value r4_96120 = c[3]; Value kinds4_96121 = c[4]; 
return element(kinds4_96121, std::floor(({ Value t229677 = lengthOf(kinds4_96121, SITE(143613)); (num(t229677) * num(({ const Value t229673[] = {Value(({ double t229676 = (0.5 + (0.75 * num(({ const Value t229674[] = {get(get(sc_96117, NM(4), SITE(143614)), NM(492), SITE(143615)), Value(1663.0), Value((num(X_96118) / 34.0)), Value((num(z_96119) / 29.0))}; call(G.noise2_270, undefined, t229674, uint32_t(4)); })))); (t229676 + ({ double t229675 = (equal(get(get(get(sc_96117, NM(4), SITE(143616)), NM(104), SITE(143617)), NM(80), SITE(143618)), TX(560)) ? 0.14 : 0.5); (t229675 * (num(r4_96120) - 0.5)); })); })), Value(0.0), Value(0.99)}; call(G.clamp4_264, undefined, t229673, uint32_t(3)); }))); })));
}
// on14 131123
Value f16142(Value p_96459, Value q2_96460, double u_96461) { 
return ({ const Value t230153 = p_96459; ({ const Value t230154[] = {Value(function(w16143, "", 2, {q2_96460, Value(u_96461)}, 2))}; invoke(t230153, NM(16), SITE(143852), t230154, uint32_t(1)); }); });
}
// function 131529
Value w16177(const Call& c) { (void)c;   const Value at19_96629 = c.fn->held_()[0];  const Value t230382 = listOf(c[0]); Value x_96632 = element(t230382, 0.0); Value y_96633 = element(t230382, 1.0); Value dx_96634 = element(t230382, 2.0); Value dy_96635 = element(t230382, 3.0); Value r0_96636 = element(t230382, 4.0); Value r12_96637 = element(t230382, 5.0); Value col_96638 = element(t230382, 6.0); Value a2_96639 = element(t230382, 7.0); 
return ({ Arr* t230383 = array(6); spread(t230383, ({ const Value t230384[] = {x_96632, y_96633}; call(at19_96629, undefined, t230384, uint32_t(2)); })); spread(t230383, ({ const Value t230385[] = {add(x_96632, dx_96634), add(y_96633, dy_96635)}; call(at19_96629, undefined, t230385, uint32_t(2)); })); t230383->push(r0_96636); t230383->push(r12_96637); t230383->push(col_96638); t230383->push(a2_96639); Value{t230383}; });
}
// build 131664
Value w16192(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_96707 = c[0]; Value P15_96708 = c[1]; Value at19_96709 = c[2]; Value step5_96710 = c[3]; Value fine2_96711 = c[4]; Value out10_96712 = c[5]; 
Value lines7_96713 = ({ const Value t230513 = self; ({ const Value t230514[] = {get(element(P15_96708, 0.0), NM(103), SITE(144046)), get(element(P15_96708, (num(lengthOf(P15_96708, SITE(144047))) - 1.0)), NM(103), SITE(144048))}; invoke(t230513, NM(450), SITE(144049), t230514, uint32_t(2)); }); });
if (!truthy(lengthOf(lines7_96713, SITE(144050)))) {
return undefined;
}
Value c2_96714 = get(self, NM(186), SITE(144051));
for (Walk t230515(lines7_96713); t230515.next();) { Value l_96715 = t230515.now();
{
Value w_96716 = get(l_96715, NM(62), SITE(144052)); Value o_96717 = get(l_96715, NM(677), SITE(144053));
{ double i_96726 = 0.0;
for (; ({ double t230517 = i_96726; (t230517 < (num(lengthOf(P15_96708, SITE(144054))) - 1.0)); }); (i_96726 = (i_96726 + 1.0))) {
{
Value a2_96727 = element(P15_96708, i_96726); Value b_96728 = element(P15_96708, (i_96726 + 1.0)); double ea_96729 = f16194(get(a2_96727, NM(103), SITE(144055)), l_96715); double eb_96730 = f16194(get(b_96728, NM(103), SITE(144056)), l_96715);
if ((Jmax(ea_96729, eb_96730) < (-78.0))) {
continue;
}
Value A3_96731 = ({ const Value t230518 = self; ({ const Value t230519[] = {l_96715, get(a2_96727, NM(103), SITE(144057))}; invoke(t230518, NM(81), SITE(144058), t230519, uint32_t(2)); }); }); Value B14_96732 = ({ const Value t230520 = self; ({ const Value t230521[] = {l_96715, get(b_96728, NM(103), SITE(144059))}; invoke(t230520, NM(81), SITE(144060), t230521, uint32_t(2)); }); }); Value ga_96733 = ({ const Value t230522 = self; ({ const Value t230523[] = {l_96715, get(a2_96727, NM(103), SITE(144061)), TX(2287)}; invoke(t230522, NM(81), SITE(144062), t230523, uint32_t(3)); }); }); Value gb_96734 = ({ const Value t230524 = self; ({ const Value t230525[] = {l_96715, get(b_96728, NM(103), SITE(144063)), TX(2287)}; invoke(t230524, NM(81), SITE(144064), t230525, uint32_t(3)); }); }); double da_96735 = (num(A3_96731) - num(ga_96733)); double db5_96736 = (num(B14_96732) - num(gb_96734));
if ((Jmin(ea_96729, eb_96730) > (-8.0))) {
{
if (truthy(({ const Value t230526 = get(l_96715, NM(258), SITE(144065)); truthy(t230526) ? t230526 : Value((Jmax(da_96735, db5_96736) > 6.5)); }))) {
{
double t_96748 = 1.7;
(void)({ Value t230527 = add(o_96717, w_96716); double t230528 = (num(A3_96731) - t_96748); Value t230529 = listed({add(o_96717, w_96716), A3_96731}); Value t230530 = add(o_96717, w_96716); double t230531 = (num(B14_96732) - t_96748); Value t230532 = listed({add(o_96717, w_96716), B14_96732}); f16198(t230527, Value(t230528), t230529, t230530, Value(t230531), t230532, get(l_96715, NM(621), SITE(144066)), MISSING, L5_96707, at19_96709, a2_96727, b_96728, o_96717); });
(void)({ Value t230533 = add(o_96717, w_96716); Value t230534 = listed({add(o_96717, w_96716), add(A3_96731, Value((truthy(get(l_96715, NM(258), SITE(144067))) ? 1.0 : 0.5)))}); Value t230535 = add(o_96717, w_96716); Value t230536 = listed({add(o_96717, w_96716), add(B14_96732, Value((truthy(get(l_96715, NM(258), SITE(144068))) ? 1.0 : 0.5)))}); f16198(t230533, A3_96731, t230534, t230535, B14_96732, t230536, f16195(get(l_96715, NM(621), SITE(144069)), 1.08), MISSING, L5_96707, at19_96709, a2_96727, b_96728, o_96717); });
(void)({ double t230537 = (num(o_96717) - num(w_96716)); double t230538 = (num(A3_96731) - t_96748); Value t230539 = listed({add(o_96717, w_96716), Value((num(A3_96731) - t_96748))}); double t230540 = (num(o_96717) - num(w_96716)); double t230541 = (num(B14_96732) - t_96748); Value t230542 = listed({add(o_96717, w_96716), Value((num(B14_96732) - t_96748))}); f16198(Value(t230537), Value(t230538), t230539, Value(t230540), Value(t230541), t230542, f16195(get(l_96715, NM(621), SITE(144070)), 0.48), MISSING, L5_96707, at19_96709, a2_96727, b_96728, o_96717); });
(void)({ Value t230543 = add(o_96717, w_96716); Value t230544 = listed({Value((num(o_96717) - num(w_96716))), A3_96731}); Value t230545 = add(o_96717, w_96716); Value t230546 = listed({Value((num(o_96717) - num(w_96716))), B14_96732}); f16198(t230543, A3_96731, t230544, t230545, B14_96732, t230546, f16193(G.STONE7_4318, c2_96714), 0.0, L5_96707, at19_96709, a2_96727, b_96728, o_96717); });
(void)({ double t230547 = (num(o_96717) - num(w_96716)); Value t230548 = listed({Value((num(o_96717) - num(w_96716))), add(A3_96731, Value((truthy(get(l_96715, NM(258), SITE(144071))) ? 1.0 : 0.5)))}); double t230549 = (num(o_96717) - num(w_96716)); Value t230550 = listed({Value((num(o_96717) - num(w_96716))), add(B14_96732, Value((truthy(get(l_96715, NM(258), SITE(144072))) ? 1.0 : 0.5)))}); f16198(Value(t230547), A3_96731, t230548, Value(t230549), B14_96732, t230550, f16195(get(l_96715, NM(621), SITE(144073)), 0.8), MISSING, L5_96707, at19_96709, a2_96727, b_96728, o_96717); });
if (((Jmod(Jround(num(get(a2_96727, NM(103), SITE(144074)))), 40.0) == 0.0) && ({ Value t230552 = get(a2_96727, NM(103), SITE(144075)); less(t230552, Value(({ Value t230551 = get(l_96715, NM(103), SITE(144076)); (num(t230551) - num(get(l_96715, NM(295), SITE(144077)))); })), 1); }))) {
{
double h4_96749 = (1.5 + (truthy(get(l_96715, NM(258), SITE(144078))) ? 0.0 : 0.5)); double f3_96750 = (Jmin(num(ga_96733), num(A3_96731)) - 2.0); Value g_96751 = ({ const Value t230553[] = {a2_96727, Value(0.0), Value(0.0)}; call(at19_96709, undefined, t230553, uint32_t(3)); }); Value dx_96752 = ({ double t230556 = (-num(element(({ const Value t230554[] = {a2_96727, Value(0.0), Value(0.0)}; call(at19_96709, undefined, t230554, uint32_t(3)); }), 0.0))); add(Value(t230556), element(({ const Value t230555[] = {b_96728, Value(0.0), Value(0.0)}; call(at19_96709, undefined, t230555, uint32_t(3)); }), 0.0)); }); Value dz_96753 = ({ double t230558 = (-num(element(g_96751, 2.0))); add(Value(t230558), element(({ const Value t230557[] = {b_96728, Value(0.0), Value(0.0)}; call(at19_96709, undefined, t230557, uint32_t(3)); }), 2.0)); }); double n3_96754 = ({ const double t230559 = Jhypot(num(dx_96752), num(dz_96753)); truthy(t230559) ? t230559 : 1.0; });
for (Walk t230560((truthy(get(l_96715, NM(258), SITE(144079))) ? listed({Value(((-num(w_96716)) + 1.6)), Value((num(w_96716) - 1.6))}) : listed({Value(0.0)}))); t230560.next();) { Value m3_96757 = t230560.now();
{
double r4_96758 = (truthy(get(l_96715, NM(258), SITE(144080))) ? (h4_96749 * 0.62) : (num(w_96716) * 0.86)); double x02_96759 = (num(add(o_96717, m3_96757)) - r4_96758); Value x12_96760 = add(add(o_96717, m3_96757), Value(r4_96758));
(void)({ const Value t230561 = L5_96707; ({ const Value t230562[] = {({ const Value t230563[] = {a2_96727, Value(x02_96759), Value(f3_96750)}; call(at19_96709, undefined, t230563, uint32_t(3)); }), ({ const Value t230564[] = {a2_96727, x12_96760, Value(f3_96750)}; call(at19_96709, undefined, t230564, uint32_t(3)); }), ({ const Value t230565[] = {a2_96727, x12_96760, Value((num(A3_96731) - t_96748))}; call(at19_96709, undefined, t230565, uint32_t(3)); }), ({ const Value t230566[] = {a2_96727, Value(x02_96759), Value((num(A3_96731) - t_96748))}; call(at19_96709, undefined, t230566, uint32_t(3)); }), f16195(get(l_96715, NM(621), SITE(144081)), 0.72), Value(3.0)}; invoke(t230561, NM(1069), SITE(144082), t230562, uint32_t(6)); }); });
(void)({ const Value t230567 = L5_96707; ({ const Value t230568[] = {({ const Value t230569[] = {a2_96727, x12_96760, Value(f3_96750)}; call(at19_96709, undefined, t230569, uint32_t(3)); }), f16199(({ const Value t230570[] = {a2_96727, x12_96760, Value(f3_96750)}; call(at19_96709, undefined, t230570, uint32_t(3)); }), dx_96752, n3_96754, dz_96753), f16199(({ const Value t230571[] = {a2_96727, x12_96760, Value((num(A3_96731) - t_96748))}; call(at19_96709, undefined, t230571, uint32_t(3)); }), dx_96752, n3_96754, dz_96753), ({ const Value t230572[] = {a2_96727, x12_96760, Value((num(A3_96731) - t_96748))}; call(at19_96709, undefined, t230572, uint32_t(3)); }), f16195(get(l_96715, NM(621), SITE(144083)), 0.92), Value(3.0)}; invoke(t230567, NM(1069), SITE(144084), t230568, uint32_t(6)); }); });
}
}
}
}
}
} else {
if ((Jmax(da_96735, db5_96736) > (-0.6))) {
{
Value wa_96761 = add(w_96716, Value((Jmax(0.3, (da_96735 + 0.8)) * 1.5))); Value wb_96762 = add(w_96716, Value((Jmax(0.3, (db5_96736 + 0.8)) * 1.5))); Value C7_96763 = f16193(({ const Value t230573[] = {get(({ const Value t230574 = c2_96714; ({ const Value t230575[] = {get(a2_96727, NM(103), SITE(144085)), get(l_96715, NM(493), SITE(144086)), ga_96733, Value((-1.0))}; invoke(t230574, NM(1790), SITE(144087), t230575, uint32_t(4)); }); }), NM(186), SITE(144088)), listed({Value(104.0), Value(100.0), Value(78.0)}), Value(0.3)}; call(G.mix33_4329, undefined, t230573, uint32_t(3)); }), c2_96714);
(void)({ Value t230576 = add(o_96717, wa_96761); double t230577 = (num(ga_96733) - 0.8); Value t230578 = listed({add(o_96717, w_96716), A3_96731}); Value t230579 = add(o_96717, wb_96762); double t230580 = (num(gb_96734) - 0.8); Value t230581 = listed({add(o_96717, w_96716), B14_96732}); f16198(t230576, Value(t230577), t230578, t230579, Value(t230580), t230581, f16195(C7_96763, 0.94), 0.0, L5_96707, at19_96709, a2_96727, b_96728, o_96717); });
(void)({ Value t230582 = add(o_96717, w_96716); Value t230583 = listed({Value((num(o_96717) - num(w_96716))), A3_96731}); Value t230584 = add(o_96717, w_96716); Value t230585 = listed({Value((num(o_96717) - num(w_96716))), B14_96732}); f16198(t230582, A3_96731, t230583, t230584, B14_96732, t230585, f16193(G.STONE7_4318, c2_96714), 0.0, L5_96707, at19_96709, a2_96727, b_96728, o_96717); });
(void)({ double t230586 = (num(o_96717) - num(w_96716)); Value t230587 = listed({Value((num(o_96717) - num(wa_96761))), Value((num(ga_96733) - 0.8))}); double t230588 = (num(o_96717) - num(w_96716)); Value t230589 = listed({Value((num(o_96717) - num(wb_96762))), Value((num(gb_96734) - 0.8))}); f16198(Value(t230586), A3_96731, t230587, Value(t230588), B14_96732, t230589, f16195(C7_96763, 0.84), 0.0, L5_96707, at19_96709, a2_96727, b_96728, o_96717); });
}
}
}
if (truthy(({ const Value t230590 = fine2_96711; !truthy(t230590) ? t230590 : Value((Jmax(da_96735, db5_96736) > (-0.6))); }))) {
for (Walk t230591((less(w_96716, Value(4.0), 1) ? listed({Value(((-num(w_96716)) * 0.46)), Value((num(w_96716) * 0.46))}) : listed({Value(0.0)}))); t230591.next();) { Value m3_96764 = t230591.now();
for (Walk t230592(listed({Value((-0.72)), Value(0.72)})); t230592.next();) { Value e_96765 = t230592.now();
{
Value x_96766 = add(add(o_96717, m3_96764), e_96765);
(void)({ Value t230593 = add(x_96766, Value(0.07)); Value t230594 = add(A3_96731, Value(0.16)); Value t230595 = listed({Value((num(x_96766) - 0.07)), add(A3_96731, Value(0.16))}); Value t230596 = add(x_96766, Value(0.07)); Value t230597 = add(B14_96732, Value(0.16)); Value t230598 = listed({Value((num(x_96766) - 0.07)), add(B14_96732, Value(0.16))}); f16198(t230593, t230594, t230595, t230596, t230597, t230598, G.STEEL7_4317, MISSING, L5_96707, at19_96709, a2_96727, b_96728, o_96717); });
(void)({ Value t230599 = add(x_96766, Value(0.07)); Value t230600 = listed({add(x_96766, Value(0.07)), add(A3_96731, Value(0.16))}); Value t230601 = add(x_96766, Value(0.07)); Value t230602 = listed({add(x_96766, Value(0.07)), add(B14_96732, Value(0.16))}); f16198(t230599, A3_96731, t230600, t230601, B14_96732, t230602, f16195(G.STEEL7_4317, 0.7), MISSING, L5_96707, at19_96709, a2_96727, b_96728, o_96717); });
}
}
}
}
if (truthy(({ const Value t230604 = ({ const Value t230603 = get(l_96715, NM(345), SITE(144089)); !truthy(t230603) ? t230603 : fine2_96711; }); !truthy(t230604) ? t230604 : Value((Jmax(da_96735, db5_96736) > (-0.6))); }))) {
{
double x_96767 = ((num(o_96717) - num(w_96716)) + 0.5); double y_96768 = (truthy(get(l_96715, NM(258), SITE(144090))) ? 7.6 : 6.6);
if ((Jmod(Jround(num(get(a2_96727, NM(103), SITE(144091)))), 50.0) == 0.0)) {
{
(void)({ const Value t230605 = c2_96714; ({ const Value t230606[] = {L5_96707, ({ Obj* t230607 = object(2); copyInto(t230607, a2_96727); t230607->put(NM(542), A3_96731); Value{t230607}; }), at19_96709, Value(x_96767), Value(0.24), Value(y_96768), Value(0.2), G.POLE2_4321, Value(0.01)}; invoke(t230605, NM(1068), SITE(144092), t230606, uint32_t(9)); }); });
(void)({ const Value t230608 = c2_96714; ({ const Value t230609[] = {L5_96707, ({ Obj* t230610 = object(2); copyInto(t230610, a2_96727); t230610->put(NM(542), A3_96731); Value{t230610}; }), at19_96709, Value((x_96767 + (num(w_96716) * 0.62))), Value((num(w_96716) * 1.24)), Value(0.12), Value(0.1), G.POLE2_4321, Value((y_96768 - 0.5))}; invoke(t230608, NM(1068), SITE(144093), t230609, uint32_t(9)); }); });
}
}
}
}
}
}
if ((Jmin(std::fabs(ea_96729), std::fabs(eb_96730)) < 76.0)) {
{
double ra_96770 = f16200(ea_96729); double rb_96771 = f16200(eb_96730);
if (((ra_96770 + rb_96771) > 0.0)) {
{
double low9_96773 = (truthy(get(l_96715, NM(258), SITE(144094))) ? 24.0 : 13.0); double ha_96774 = Jmax(low9_96773, (da_96735 + 6.0)); double hb_96775 = Jmax(low9_96773, (db5_96736 + 6.0)); Value R6_96776 = add(w_96716, Value(24.0)); Value C7_96777 = ({ const Value t230611 = c2_96714; ({ const Value t230612[] = {get(a2_96727, NM(103), SITE(144095))}; invoke(t230611, NM(1538), SITE(144096), t230612, uint32_t(1)); }); });
{ double j_96784 = 0.0;
for (; (j_96784 < 6.0); (j_96784 = (j_96784 + 1.0))) {
{
const Value t230614 = listOf(f16201(ra_96770, ga_96733, j_96784, ha_96774, o_96717, R6_96776)); Value x02_96785 = element(t230614, 0.0); Value y02_96786 = element(t230614, 1.0); const Value t230615 = listOf(f16201(ra_96770, ga_96733, (j_96784 + 1.0), ha_96774, o_96717, R6_96776)); Value x12_96787 = element(t230615, 0.0); Value y12_96788 = element(t230615, 1.0); const Value t230616 = listOf(f16201(rb_96771, gb_96734, j_96784, hb_96775, o_96717, R6_96776)); Value u0_96789 = element(t230616, 0.0); Value v0_96790 = element(t230616, 1.0); const Value t230617 = listOf(f16201(rb_96771, gb_96734, (j_96784 + 1.0), hb_96775, o_96717, R6_96776)); Value u1_96791 = element(t230617, 0.0); Value v1_96792 = element(t230617, 1.0);
(void)({ const Value t230618 = L5_96707; ({ const Value t230619[] = {({ const Value t230620[] = {a2_96727, x02_96785, y02_96786}; call(at19_96709, undefined, t230620, uint32_t(3)); }), ({ const Value t230621[] = {b_96728, u0_96789, v0_96790}; call(at19_96709, undefined, t230621, uint32_t(3)); }), ({ const Value t230622[] = {b_96728, u1_96791, v1_96792}; call(at19_96709, undefined, t230622, uint32_t(3)); }), ({ const Value t230623[] = {a2_96727, x12_96787, y12_96788}; call(at19_96709, undefined, t230623, uint32_t(3)); }), f16193(f16195(C7_96777, (0.8 + (0.1 * j_96784))), c2_96714), Value(4.0), listed({Value(Jmod(num(get(a2_96727, NM(103), SITE(144097))), 4000.0)), Value((num(y02_96786) * 3.0))}), listed({Value(Jmod(num(get(b_96728, NM(103), SITE(144098))), 4000.0)), Value((num(v0_96790) * 3.0))}), listed({Value(Jmod(num(get(b_96728, NM(103), SITE(144099))), 4000.0)), Value((num(v1_96792) * 3.0))}), listed({Value(Jmod(num(get(a2_96727, NM(103), SITE(144100))), 4000.0)), Value((num(y12_96788) * 3.0))})}; invoke(t230618, NM(1069), SITE(144101), t230619, uint32_t(10)); }); });
}
} }
}
}
}
}
}
} }
if (truthy(fine2_96711)) {
{
Value h4_96793 = Value(array());
{ Value X_96794 = get(element(P15_96708, 0.0), NM(103), SITE(144102));
for (; ({ Value t230626 = X_96794; less(t230626, add(get(element(P15_96708, (num(lengthOf(P15_96708, SITE(144103))) - 1.0)), NM(103), SITE(144104)), Value(0.1)), 2); }); (void)(X_96794 = ({ Value t230624 = X_96794; add(t230624, Value(G.PACE3_4327)); }))) {
(void)({ const Value t230627 = h4_96793; ({ const Value t230628[] = {({ const Value t230629 = self; ({ const Value t230630[] = {l_96715, X_96794}; invoke(t230629, NM(81), SITE(144105), t230630, uint32_t(2)); }); })}; invoke(t230627, NM(2), SITE(144106), t230628, uint32_t(1)); }); });
} }
(void)({ const Value t230631 = get(out10_96712, NM(663), SITE(144107)); ({ const Value t230632[] = {made(SHAPE(732), {TX(2392), get(element(P15_96708, 0.0), NM(103), SITE(144108)), Value(true), Value(true), made(SHAPE(2249), {Value(true), get(l_96715, NM(103), SITE(144109)), get(l_96715, NM(493), SITE(144110)), get(l_96715, NM(492), SITE(144111)), get(l_96715, NM(478), SITE(144112)), get(l_96715, NM(677), SITE(144113)), get(l_96715, NM(295), SITE(144114)), get(l_96715, NM(62), SITE(144115)), h4_96793})})}; invoke(t230631, NM(2), SITE(144116), t230632, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// dim10 132767
Value w16238(const Call& c) { (void)c;     Value c2_97021 = c[0]; Value f3_97022 = c[1]; 
return listed({Value((num(element(c2_97021, 0.0)) * num(f3_97022))), Value((num(element(c2_97021, 1.0)) * num(f3_97022))), Value((num(element(c2_97021, 2.0)) * num(f3_97022)))});
}
// mast 133048
Value w16276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97246 = c[0]; Value d_97247 = c[1]; Value t231286 = c[2]; if (t231286.undef()) t231286 = Value(10.4); Value h4_97248 = t231286; Value o_97249 = c[3]; 
(void)({ const Value t231287 = self; ({ const Value t231288[] = {X_97246, d_97247}; invoke(t231287, NM(81), SITE(144516), t231288, uint32_t(2)); }); });
(void)({ const Value t231289 = self; ({ const Value t231290[] = {Value((num(X_97246) - 0.11)), add(X_97246, Value(0.11)), Value((num(d_97247) - 0.11)), add(d_97247, Value(0.11)), Value(0.0), h4_97248, get(G.C2_4380, NM(1848), SITE(144517))}; invoke(t231289, NM(476), SITE(144518), t231290, uint32_t(7)); }); });
(void)({ const Value t231291 = self; ({ const Value t231292[] = {Value((num(X_97246) - 0.9)), add(X_97246, Value(0.9)), Value((num(d_97247) - 0.55)), Value((num(d_97247) - 0.2)), Value((num(h4_97248) - 0.2)), add(h4_97248, Value(0.35)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t231291, NM(476), SITE(144519), t231292, uint32_t(7)); }); });
(void)({ const Value t231293 = self; ({ const Value t231294[] = {X_97246, Value((num(d_97247) - 0.6)), h4_97248, o_97249}; invoke(t231293, NM(133), SITE(144520), t231294, uint32_t(4)); }); });
return undefined;
}
// line10 133603
Value f16333(Value X_97691, Value Y_97692, double d_97693, double y02_97694, double y12_97695, double sag_97696, double w_97697, Value c2_97698, Value K2_97660) { 
double m3_97699 = (num(add(X_97691, Y_97692)) / 2.0); double y_97700 = (((y02_97694 + y12_97695) / 2.0) - sag_97696);
(void)({ const Value t232160 = K2_97660; ({ const Value t232161[] = {X_97691, Value(y02_97694), Value(d_97693), Value(m3_97699), Value(y_97700), Value(d_97693), Value(w_97697), c2_97698}; invoke(t232160, NM(146), SITE(144902), t232161, uint32_t(8)); }); });
(void)({ const Value t232162 = K2_97660; ({ const Value t232163[] = {Value(m3_97699), Value(y_97700), Value(d_97693), Y_97692, Value(y12_97695), Value(d_97693), Value(w_97697), c2_97698}; invoke(t232162, NM(146), SITE(144903), t232163, uint32_t(8)); }); });
return undefined;
}
// bags 133636
Value w16340(const Call& c) { (void)c;   const Value K2_97660 = c.fn->held_()[0]; const Value a2_97661 = c.fn->held_()[1]; const Value b_97662 = c.fn->held_()[2]; const Value g_97663 = c.fn->held_()[3]; const Value S44_97666 = c.fn->held_()[4];  Value A3_97732 = c[0]; Value B14_97733 = c[1]; 
return f16329(A3_97732, B14_97733, 0.66, Value(function(w16341, "", 3, {K2_97660}, 2)), a2_97661, b_97662, g_97663, S44_97666);
}
// function 133660
Value w16345(const Call& c) { (void)c;   const Value K2_97660 = c.fn->held_()[0]; const Value lime_97664 = c.fn->held_()[1]; const Value bam_97665 = c.fn->held_()[2];  Value X_97753 = c[0]; Value i_97754 = c[1]; Value h4_97755 = c[2]; 
Value E2_97756 = add(X_97753, Value(4.2));
(void)({ double t232260 = (1.05 + (0.3 * num(call(h4_97755, undefined, nullptr, uint32_t(0))))); f16332(X_97753, 0.25, t232260, (0.24 * (num(({ const Value t232259[] = {Value(1.0)}; call(h4_97755, undefined, t232259, uint32_t(1)); })) - 0.5)), K2_97660, bam_97665); });
(void)({ double t232262 = (0.16 + (0.22 * num(({ const Value t232261[] = {Value(2.0)}; call(h4_97755, undefined, t232261, uint32_t(1)); })))); f16333(X_97753, E2_97756, 0.25, 0.92, 0.92, t232262, 0.035, listed({Value(196.0), Value(186.0), Value(160.0)}), K2_97660); });
{ double e_97757 = 1.0;
for (; (e_97757 < 6.0); (e_97757 = (e_97757 + 1.0))) {
if (less(({ const Value t232264[] = {Value(3.0), Value(e_97757)}; call(h4_97755, undefined, t232264, uint32_t(2)); }), Value(0.8), 0)) {
{
double u_97758 = (e_97757 / 6.0); double y_97759 = (0.93 - (((4.0 * u_97758) * (1.0 - u_97758)) * 0.25));
(void)({ const Value t232265 = K2_97660; ({ const Value t232266[] = {listed({listed({add(X_97753, Value((4.2 * u_97758))), Value(y_97759), Value(0.24)}), listed({add(add(X_97753, Value((4.2 * u_97758))), Value(0.1)), Value(y_97759), Value(0.24)}), listed({add(add(X_97753, Value((4.2 * u_97758))), Value(0.08)), Value((y_97759 - 0.26)), Value(0.24)}), listed({add(add(X_97753, Value((4.2 * u_97758))), Value(0.03)), Value((y_97759 - 0.3)), Value(0.24)})}), ({ Value t232267 = listed({listed({Value(186.0), Value(92.0), Value(58.0)}), lime_97664, listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(200.0), Value(158.0), Value(80.0)})}); element(t232267, Jmod(num(add(i_97754, Value(e_97757))), 4.0)); })}; invoke(t232265, NM(169), SITE(144928), t232266, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 134235
Value w16380(const Call& c) { (void)c;   const Value K2_97951 = c.fn->held_()[0]; const Value SHEET4_97959 = c.fn->held_()[1];  Value q2_97995 = c[0]; 
return ({ const Value t233258 = K2_97951; ({ const Value t233259[] = {q2_97995, Value(3.2), element(SHEET4_97959, 2.0)}; invoke(t233258, NM(1676), SITE(145434), t233259, uint32_t(3)); }); });
}
// function 134294
Value w16392(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97951 = c.fn->held_()[0];  Value a2_98015 = c[0]; 
(void)({ const Value t233341 = K2_97951; ({ const Value t233342[] = {add(a2_98015, Value(1.6)), Value(5.0)}; invoke(t233341, NM(81), SITE(145474), t233342, uint32_t(2)); }); });
(void)({ const Value t233343 = K2_97951; ({ const Value t233344[] = {add(a2_98015, Value(1.6)), Value(0.9), Value(5.6), Value(1.7), get(G.C2_4380, NM(3408), SITE(145475)), Value(0.75)}; invoke(t233343, NM(261), SITE(145476), t233344, uint32_t(6)); }); });
(void)({ const Value t233345 = K2_97951; ({ const Value t233346[] = {add(a2_98015, Value(1.6)), Value(2.2), Value(5.6), Value(0.95), ({ const Value t233347[] = {get(G.C2_4380, NM(3408), SITE(145477)), Value(1.05)}; call(G.dim10_4379, undefined, t233347, uint32_t(2)); }), Value(0.9)}; invoke(t233345, NM(261), SITE(145478), t233346, uint32_t(6)); }); });
return undefined;
}
// mixc10 135714
Value w16449(const Call& c) { (void)c;     Value a2_98242 = c[0]; Value b_98243 = c[1]; Value t_98244 = c[2]; 
return listed({({ Value t233808 = element(a2_98242, 0.0); add(t233808, Value((({ Value t233807 = element(b_98243, 0.0); (num(t233807) - num(element(a2_98242, 0.0))); }) * num(t_98244)))); }), ({ Value t233810 = element(a2_98242, 1.0); add(t233810, Value((({ Value t233809 = element(b_98243, 1.0); (num(t233809) - num(element(a2_98242, 1.0))); }) * num(t_98244)))); }), ({ Value t233812 = element(a2_98242, 2.0); add(t233812, Value((({ Value t233811 = element(b_98243, 2.0); (num(t233811) - num(element(a2_98242, 2.0))); }) * num(t_98244)))); })});
}
// now4 135891
Value f16469(Value q2_98354, Value sc_98336) { 
return ({ const Value t234209 = sc_98336; ({ const Value t234210[] = {q2_98354}; invoke(t234209, NM(219), SITE(146040), t234210, uint32_t(1)); }); });
}
// function 136056
Value w16497(const Call& c) { (void)c;   const Value s2_98486 = c.fn->held_()[0];  Value q2_98490 = c[0]; 
return Value(((!truthy(get(q2_98490, NM(102), SITE(146165))) && less(s2_98486, get(q2_98490, NM(103), SITE(146166)), 1)) && less(s2_98486, get(q2_98490, NM(101), SITE(146167)), 0)));
}
// rib 136544
Value f16610(Value p_99113, Value q2_99114, double wd_99115, Value col_99116, Value C7_99062, Value d_99041, Value L5_99043) { Globals& G = *now_; 
Value m3_99117 = listed({Value((num(({ Value t235292 = element(p_99113, 0.0); add(t235292, element(q2_99114, 0.0)); })) / 2.0)), Value((num(({ Value t235293 = element(p_99113, 1.0); add(t235293, element(q2_99114, 1.0)); })) / 2.0)), Value((num(({ Value t235294 = element(p_99113, 2.0); add(t235294, element(q2_99114, 2.0)); })) / 2.0))}); Value n3_99118 = f16605(f16603(m3_99117, listed({element(C7_99062, 0.0), Value(({ Value t235295 = element(C7_99062, 1.0); (num(t235295) - (num(get(d_99041, NM(227), SITE(146665))) * 0.4)); })), element(C7_99062, 2.0)}))); Value t_99119 = f16605(f16604(f16603(q2_99114, p_99113), n3_99118)); double h4_99120 = (wd_99115 / 2.0);
(void)f16611(t_99119, col_99116, L5_99043, p_99113, h4_99120, q2_99114);
(void)({ Value t235297 = f16607(n3_99118, t_99119, 0.001); f16611(t235297, ({ const Value t235296[] = {col_99116, Value(0.74)}; call(G.dim12_4477, undefined, t235296, uint32_t(2)); }), L5_99043, p_99113, h4_99120, q2_99114); });
return undefined;
}
// function 136708
Value w16668(const Call& c) { (void)c;   const Value o_99361 = c.fn->held_()[0]; const Value e_99369 = c.fn->held_()[1];  Value f3_99371 = c[0]; 
return add(({ const Value t235596[] = {f3_99371}; call(o_99361, undefined, t235596, uint32_t(1)); }), e_99369);
}
// u 137129
double f16737(Value m3_99738, Value d_99717, Value e_99716, Value N8_99707) { 
return (num(({ Value t236161 = get(d_99717, NM(7), SITE(147428)); add(t236161, Value(({ double t236160 = ({ Value t236159 = (truthy(get(e_99716, NM(1196), SITE(147431))) ? Value((num(({ Value t236158 = element(get(d_99717, NM(476), SITE(147429)), 0.0); add(t236158, element(get(d_99717, NM(476), SITE(147430)), 2.0)); })) - num(m3_99738))) : m3_99738); (num(t236159) - num(element(get(d_99717, NM(476), SITE(147432)), 0.0))); }); (t236160 * num(get(d_99717, NM(806), SITE(147433)))); }))); })) / num(N8_99707));
}
// gather 137156
Value w16742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_99759 = construct(global(NM(679), SITE(147443)), nullptr, uint32_t(0)); Value q2_99760 = get(self, NM(806), SITE(147444));
(void)({ const Value t236173 = f3690(q2_99760); set(self, NM(3454), t236173, SITE(147445)); t236173; });
(void)({ const Value t236175 = ({ const Value t236174[] = {q2_99760}; call(G.lockFolk_3792, undefined, t236174, uint32_t(1)); }); set(self, NM(2425), t236175, SITE(147446)); t236175; });
for (Walk t236176(get(self, NM(3454), SITE(147447))); t236176.next();) { Value e_99770 = t236176.now();
(void)({ Value t236177 = get(e_99770, NM(221), SITE(147448)); f16743(t236177, 12.0, 0.0, 6.2, 33.0, get(e_99770, NM(193), SITE(147449)), undefined, D11_99759); });
}
for (Walk t236178(get(self, NM(2425), SITE(147450))); t236178.next();) { Value e_99771 = t236178.now();
(void)({ Value t236179 = get(e_99771, NM(221), SITE(147451)); f16743(t236179, 2.4, 0.1, 2.5, 58.0, get(e_99771, NM(193), SITE(147452)), undefined, D11_99759); });
}
if (equal(get(q2_99760, NM(83), SITE(147453)), TX(273))) {
{ Box* i_99772 = box(Value(0.0));
for (bool t236180 = false;; t236180 = true) { if (t236180) { i_99772 = box(i_99772->v); (i_99772->v = Value((num(i_99772->v) + 1.0)));
 } if (!less(i_99772->v, Value(6.0), 0)) break;
(void)({ Value t236181 = add(TX(13889), i_99772->v); f16743(t236181, 12.0, 0.0, 3.2, 13.0, Value(function(w16744, "", 1, {Value(reinterpret_cast<uint64_t>(i_99772), 0)}, 2)), Value(true), D11_99759); });
} }
}

(void)f16743(TX(13890), 6.4, 0.0, 1.05, 44.0, f16745(6.4, 1.05, ({ const Value t236182 = get(q2_99760, NM(91), SITE(147454)); invoke(t236182, NM(1694), SITE(147455), nullptr, uint32_t(0)); }), undefined), undefined, D11_99759);
(void)f16743(TX(13891), 3.6, 0.0, 0.52, 60.0, f16745(3.6, 0.52, (truthy(get(q2_99760, NM(271), SITE(147456))) ? TX(13892) : TX(13893)), undefined), undefined, D11_99759);
(void)({ const Value t236183 = get(q2_99760, NM(1715), SITE(147457)); ({ const Value t236184[] = {Value(function(w16747, "", 2, {D11_99759}, 2))}; invoke(t236183, NM(21), SITE(147458), t236184, uint32_t(1)); }); });
return D11_99759;
}
// BACK 138640
Value w16809(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BACK4_4606);
}
// stride 139532
Value w16875(const Call& c) { Globals& G = *now_; (void)c;     Value k_100241 = c[0]; 
return ({ const Value t237163 = element(made(SHAPE(2308), {Value(1.2), Value(1.3), Value(1.45)}), k_100241); truthy(t237163) ? t237163 : ({ const Value t237162 = ({ const Value t237161[] = {(equal(k_100241, TX(1492)) ? TX(1482) : k_100241), Value(false)}; call(G.STRIDE_1901, undefined, t237161, uint32_t(2)); }); truthy(t237162) ? t237162 : Value(1.4); }); });
}
// stalls2 140910
Value w16915(const Call& c) { (void)c;     Value w_100336 = c[0]; Value X_100337 = c[1]; 
Value R6_100338 = ({ const Value t237308 = get(({ const Value t237306 = w_100336; ({ const Value t237307[] = {X_100337}; invoke(t237306, NM(480), SITE(148248), t237307, uint32_t(1)); }); }), NM(329), SITE(148249)); truthy(t237308) ? t237308 : Value(object()); });
return Value((equal(get(get(w_100336, NM(104), SITE(148254)), NM(80), SITE(148255)), TX(493)) ? (truthy(get(R6_100338, NM(1672), SITE(148250))) ? 5.6 : 0.0) : ((equal(get(get(w_100336, NM(104), SITE(148251)), NM(80), SITE(148252)), TX(509)) && !equal(get(R6_100338, NM(256), SITE(148253)), TX(53))) ? 7.3 : 0.0)));
}
// eased 141364
Value w16972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!truthy(get(self, NM(606), SITE(148792))) && !truthy(get(get(self, NM(4), SITE(148793)), NM(482), SITE(148794)))));
}
// both2 141529
Value w16988(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value a2_100777 = c.fn->held_()[0]; const Value t_100779 = c.fn->held_()[1]; const Value b_100778 = c.fn->held_()[2];  Value k_100790 = c[0]; 
Value p_100791 = ({ const Value t238328 = self; ({ const Value t238329[] = {element(element(get(get(self, NM(104), SITE(149055)), NM(646), SITE(149056)), a2_100777), k_100790)}; invoke(t238328, NM(219), SITE(149057), t238329, uint32_t(1)); }); }); Value q2_100792 = ((less(t_100779, Value(0.002), 1) && !equal(a2_100777, b_100778)) ? ({ const Value t238330 = self; ({ const Value t238331[] = {element(element(get(get(self, NM(104), SITE(149058)), NM(646), SITE(149059)), b_100778), k_100790)}; invoke(t238330, NM(219), SITE(149060), t238331, uint32_t(1)); }); }) : p_100791);
return (truthy(({ const Value t238334 = p_100791; !truthy(t238334) ? t238334 : q2_100792; })) ? ({ const Value t238332[] = {p_100791, q2_100792, t_100779}; call(G.mixc12_4699, undefined, t238332, uint32_t(3)); }) : ({ const Value t238333 = p_100791; truthy(t238333) ? t238333 : q2_100792; }));
}
// function 141664
Value w17015(const Call& c) { (void)c;   const double s2_100956 = num(c.fn->held_()[0]);  Value i_100957 = c[0]; 
return Value((less(Value(s2_100956), get(i_100957, NM(103), SITE(149610)), 1) && less(Value(s2_100956), get(i_100957, NM(101), SITE(149611)), 0)));
}
// o 142311
Value w17142(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value to2_101507 = c.fn->held_()[0]; const Value side8_101490 = c.fn->held_()[1];  Value p_101518 = c[0]; 
double u_101519 = 0.0;
for (Walk t239868(to2_101507); t239868.next();) { Value i_101520 = t239868.now();
(void)(u_101519 = ({ double t239874 = u_101519; Jmax(t239874, (1.0 - num(({ const Value t239869[] = {Value((({ Value t239873 = get(p_101518, NM(103), SITE(150413)); less(t239873, get(i_101520, NM(103), SITE(150414)), 0); }) ? ({ Value t239870 = get(i_101520, NM(103), SITE(150407)); (num(t239870) - num(get(p_101518, NM(103), SITE(150408)))); }) : (({ Value t239872 = get(p_101518, NM(103), SITE(150411)); less(t239872, get(i_101520, NM(101), SITE(150412)), 1); }) ? ({ Value t239871 = get(p_101518, NM(103), SITE(150409)); (num(t239871) - num(get(i_101520, NM(101), SITE(150410)))); }) : 0.0))), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t239869, uint32_t(3)); })))); }));
}
return Value((num(side8_101490) * num(({ Value t239881 = (less(side8_101490, Value(0.0), 0) ? get(p_101518, NM(1070), SITE(150415)) : get(p_101518, NM(1072), SITE(150416))); add(t239881, ({ const Value t239875[] = {({ const Value t239876[] = {({ const Value t239878 = p_101518; Value t239877 = get(t239878, NM(806), SITE(150417)); if (!truthy(t239877)) { t239877 = ({ const Value t239879 = get(self, NM(4), SITE(150419)); ({ const Value t239880[] = {get(p_101518, NM(103), SITE(150420))}; invoke(t239879, NM(497), SITE(150421), t239880, uint32_t(1)); }); }); set(t239878, NM(806), t239877, SITE(150418)); } t239877; }), side8_101490}; call(G.railOff_1992, undefined, t239876, uint32_t(2)); }), Value(0.24), Value(u_101519)}; call(G.mix3_265, undefined, t239875, uint32_t(3)); })); }))));
}
// function 142650
Value w17193(const Call& c) { (void)c;     Value i_101899 = c[0]; 
return Value((equal(get(i_101899, NM(83), SITE(151009)), TX(492)) && !truthy(get(i_101899, NM(484), SITE(151010)))));
}
// function 145279
Value w17382(const Call& c) { (void)c;     Value v_102923 = c[0]; 
return Value((-num(v_102923)));
}
// function 146502
Value w17545(const Call& c) { (void)c;     Value a2_103590 = c[0]; Value b_103591 = c[1]; 
return Value(({ Value t244502 = get(b_103591, NM(60), SITE(154925)); (num(t244502) - num(get(a2_103590, NM(60), SITE(154926)))); }));
}
// ask 147923
Value w17618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104142 = c[0]; Value s2_104143 = c[1]; 
bool all6_104144 = true;
for (Walk t245925(({ const Value t245929 = ({ Value t245927; t245927 = ({ const Value t245928 = get(self, NM(790), SITE(156097)); if (t245928.none()) goto L245926; get(t245928, NM(117), SITE(156098)); }); L245926: t245927; }); truthy(t245929) ? t245929 : Value(array()); })); t245925.next();) { Value o_104145 = t245925.now();
{
double d_104146 = (num(get(o_104145, NM(103), SITE(156099))) - num(s2_104143));
if (((d_104146 < (-14.0)) || (d_104146 > 350.0))) {
continue;
}
const Value t245931 = listOf(({ const Value t245930[] = {o_104145, get(get(get(A3_104142, NM(4), SITE(156100)), NM(104), SITE(156101)), NM(80), SITE(156102))}; call(G.keyOf_4906, undefined, t245930, uint32_t(2)); })); Value key7_104147 = element(t245931, 0.0); Value spec2_104148 = element(t245931, 1.0);
if (!truthy(({ const Value t245932 = get(A3_104142, NM(173), SITE(156103)); ({ const Value t245933[] = {key7_104147, spec2_104148}; invoke(t245932, NM(1141), SITE(156104), t245933, uint32_t(2)); }); }))) {
(void)(all6_104144 = false);
}
}
}
return Value(all6_104144);
}
// function 148754
Value w17676(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4944;
}
// stamp 148821
Value w17689(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K2_104542 = c[0]; 
(void)({ const Value t246934 = ({ const Value t246933[] = {get(self, NM(4), SITE(157006))}; call(G.heavenOf_2347, undefined, t246933, uint32_t(1)); }); ({ const Value t246935[] = {K2_104542}; invoke(t246934, NM(1289), SITE(157007), t246935, uint32_t(1)); }); });
return K2_104542;
}
// function 149092
Value w17718(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104692 = c.fn->held_()[0]; const Value back6_104704 = c.fn->held_()[1];  Value q2_104783 = c[0]; 
return Value(({ Value t247982 = ({ Value t247981 = get(q2_104783, NM(103), SITE(157952)); add(t247981, Value(G.PIECE_4680)); }); less(t247982, Value(((num(s2_104692) - num(back6_104704)) - 4.0)), 1); }));
}
// tone 149370
Value w17753(const Call& c) { (void)c;     Value q2_104861 = c[0]; 
return q2_104861;
}
// css 150015
Value w17826(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105377 = c[0]; Value t249198 = c[1]; if (t249198.undef()) t249198 = Value(1.0); Value a2_105378 = t249198; 
Value v_105379 = (equal(Value(kindOf(q2_105377)), TX(523)) ? element(get(self, NM(152), SITE(158980)), q2_105377) : q2_105377);
if (!truthy(v_105379)) {
throw Thrown{({ const Value t249199[] = {add(TX(13925), q2_105377)}; call(global(NM(1616), SITE(158981)), undefined, t249199, uint32_t(1)); })};
}
return glue({TX(218), ({ const Value t249202 = ({ const Value t249200 = self; ({ const Value t249201[] = {v_105379}; invoke(t249200, NM(372), SITE(158982), t249201, uint32_t(1)); }); }); ({ const Value t249203[] = {Value(function(w17827, "", 1, {}, 2))}; invoke(t249202, NM(16), SITE(158983), t249203, uint32_t(1)); }); }), TX(1), a2_105378, TX(22)});
}
// constructor 150372
Value w17859(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t249797 = ({ const Value t249795[] = {Value(({ double t249796 = G.N5_4989; (t249796 * G.S21_4990); }))}; construct(global(NM(205), SITE(159647)), t249795, uint32_t(1)); }); set(self, NM(1079), t249797, SITE(159648)); t249797; });
(void)({ const double t249798 = 0.0; set(self, NM(126), Value(t249798), SITE(159649)); t249798; });
(void)({ const Value t249801 = ({ const Value t249799[] = {Value(({ double t249800 = G.GX_4992; (t249800 * G.GW2_4993); }))}; construct(global(NM(3729), SITE(159650)), t249799, uint32_t(1)); }); set(self, NM(255), t249801, SITE(159651)); t249801; });
(void)({ const Value t249803 = ({ const Value t249802[] = {Value(G.N5_4989)}; construct(global(NM(3729), SITE(159652)), t249802, uint32_t(1)); }); set(self, NM(113), t249803, SITE(159653)); t249803; });
(void)({ const Value t249805 = ({ const Value t249804[] = {Value((G.N5_4989 * 48.0))}; construct(global(NM(205), SITE(159654)), t249804, uint32_t(1)); }); set(self, NM(143), t249805, SITE(159655)); t249805; });
(void)({ const Value t249809 = ({ const Value t249807 = ({ const Value t249806[] = {Value((G.N5_4989 * 4.0))}; construct(global(NM(205), SITE(159656)), t249806, uint32_t(1)); }); ({ const Value t249808[] = {Value((-9.0))}; invoke(t249807, NM(204), SITE(159657), t249808, uint32_t(1)); }); }); set(self, NM(456), t249809, SITE(159658)); t249809; });
(void)({ const Value t249811 = ({ const Value t249810[] = {Value(G.N5_4989)}; construct(global(NM(77), SITE(159659)), t249810, uint32_t(1)); }); set(self, NM(169), t249811, SITE(159660)); t249811; });
(void)({ const Value t249812 = TX(2); set(self, NM(801), t249812, SITE(159661)); t249812; });
(void)({ const double t249813 = 0.0; set(self, NM(2978), Value(t249813), SITE(159662)); t249813; });
(void)({ const double t249814 = 0.0; set(self, NM(285), Value(t249814), SITE(159663)); t249814; });
(void)({ const double t249815 = 0.0; set(self, NM(81), Value(t249815), SITE(159664)); t249815; });
(void)({ const double t249816 = 0.0; set(self, NM(1309), Value(t249816), SITE(159665)); t249816; });
(void)({ const bool t249817 = false; set(self, NM(158), Value(t249817), SITE(159666)); t249817; });
(void)({ const Value t249818 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(818), t249818, SITE(159667)); t249818; });
(void)({ const Value t249819 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(3730), t249819, SITE(159668)); t249819; });
(void)({ const double t249823 = ({ const double t249822 = ({ const double t249821 = ({ const double t249820 = 0.0; set(self, NM(584), Value(t249820), SITE(159669)); t249820; }); set(self, NM(899), Value(t249821), SITE(159670)); t249821; }); set(self, NM(3731), Value(t249822), SITE(159671)); t249822; }); set(self, NM(458), Value(t249823), SITE(159672)); t249823; });
(void)({ const bool t249824 = true; set(self, NM(1394), Value(t249824), SITE(159673)); t249824; });
(void)({ const double t249825 = 1.0; set(self, NM(492), Value(t249825), SITE(159674)); t249825; });
(void)({ const double t249826 = 0.0; set(self, NM(882), Value(t249826), SITE(159675)); t249826; });
(void)({ const Value t249827 = null; set(self, NM(806), t249827, SITE(159676)); t249827; });
(void)({ const Value t249828 = null; set(self, NM(124), t249828, SITE(159677)); t249828; });
(void)({ const Value t249829 = Value(array()); set(self, NM(149), t249829, SITE(159678)); t249829; });
return self;
}
// kneel 151531
Value w17938(const Call& c) { Globals& G = *now_; (void)c;     Value o_106131 = c[0]; Value u_106132 = c[1]; 
(void)({ const Value t250878[] = {o_106131, Value(0.5), Value(16.0), Value(24.0), TX(14025), TX(117)}; call(G.pose3_5052, undefined, t250878, uint32_t(6)); });
(void)({ const double t250879 = 0.28; put(o_106131, Value(3.0), Value(t250879)); t250879; });
(void)({ const double t250880 = (-0.3); put(o_106131, Value(6.0), Value(t250880)); t250880; });
(void)({ const double t250881 = 0.165; put(o_106131, Value(7.0), Value(t250881)); t250881; });
(void)({ const double t250882 = ((-62.0) * G.D6_5013); put(o_106131, Value(8.0), Value(t250882)); t250882; });
(void)({ const Value t250883 = o_106131; const Value t250884 = Value(11.0); const Value t250885 = element(t250883, t250884); const Value t250886 = add(t250885, Value((0.05 * std::sin((num(u_106132) * 2.2))))); put(t250883, t250884, t250886); t250886; });
return undefined;
}
// constructor 151668
Value w17958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_106189 = c[0]; Value x_106190 = c[1]; Value layer_106191 = c[2]; 
(void)({ const Value t251038 = ({ const Value t251037 = element(G.LOOKS5_5056, what_106189); set(self, NM(481), t251037, SITE(160438)); t251037; }); set(self, NM(256), t251038, SITE(160439)); t251038; });
(void)({ const Value t251039 = what_106189; set(self, NM(478), t251039, SITE(160440)); t251039; });
(void)({ const Value t251041 = ({ const Value t251040[] = {Value((G.N6_5049 + 1.0))}; construct(global(NM(205), SITE(160441)), t251040, uint32_t(1)); }); set(self, NM(103), t251041, SITE(160442)); t251041; });
(void)({ const Value t251043 = ({ const Value t251042[] = {Value((G.N6_5049 + 1.0))}; construct(global(NM(205), SITE(160443)), t251042, uint32_t(1)); }); set(self, NM(171), t251043, SITE(160444)); t251043; });
(void)({ const Value t251045 = ({ const Value t251044[] = {Value((G.N6_5049 + 1.0))}; construct(global(NM(205), SITE(160445)), t251044, uint32_t(1)); }); set(self, NM(126), t251045, SITE(160446)); t251045; });
(void)({ const Value t251046 = x_106190; set(self, NM(7), t251046, SITE(160447)); t251046; });
(void)({ const double t251047 = 0.0; set(self, NM(8), Value(t251047), SITE(160448)); t251047; });
(void)({ const double t251048 = 0.0; set(self, NM(169), Value(t251048), SITE(160449)); t251048; });
(void)({ const Value t251049 = layer_106191; set(self, NM(1964), t251049, SITE(160450)); t251049; });
(void)({ const Value t251050 = TX(2); set(self, NM(84), t251050, SITE(160451)); t251050; });
(void)({ const bool t251051 = true; set(self, NM(310), Value(t251051), SITE(160452)); t251051; });
(void)({ const Value t251052 = Value(array()); set(self, NM(806), t251052, SITE(160453)); t251052; });
(void)({ const double t251053 = (-1.0); set(self, NM(152), Value(t251053), SITE(160454)); t251053; });
(void)({ const double t251055 = ({ const double t251054 = 0.0; set(self, NM(1240), Value(t251054), SITE(160455)); t251054; }); set(self, NM(174), Value(t251055), SITE(160456)); t251055; });
(void)({ const bool t251056 = false; set(self, NM(1077), Value(t251056), SITE(160457)); t251056; });
(void)({ const double t251058 = ({ const double t251057 = 0.0; set(self, NM(1192), Value(t251057), SITE(160458)); t251057; }); set(self, NM(3747), Value(t251058), SITE(160459)); t251058; });
(void)({ const double t251060 = ({ const double t251059 = 0.0; set(self, NM(852), Value(t251059), SITE(160460)); t251059; }); set(self, NM(1990), Value(t251060), SITE(160461)); t251060; });
(void)({ const Value t251061 = G.DO_5054; ({ const Value t251062[] = {get(self, NM(103), SITE(160462)), Value(0.0)}; invoke(t251061, NM(875), SITE(160463), t251062, uint32_t(2)); }); });
return self;
}
// stripes 152782
Value w18031(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106572 = c[0]; Value s2_106573 = c[1]; Value o_106574 = c[2]; 
bool bike3_106575 = equal(get(self, NM(83), SITE(161624)), TX(772));
return made(SHAPE(2476), {get(self, NM(1972), SITE(161625)), s2_106573, o_106574, ({ const Value t252461 = get(t_106572, NM(3812), SITE(161626)); truthy(t252461) ? t252461 : Value(1.0); }), Value(bike3_106575)});
}
// steam 154501
Value w18129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107531 = c[0]; Value q2_107532 = c[1]; Value L5_107533 = c[2]; 
Value C7_107534 = get(self, NM(186), SITE(164007)); Value f3_107535 = get(self, NM(767), SITE(164008)); Value u_107536 = get(self, NM(174), SITE(164009));
if (truthy(({ const Value t255104 = ({ const Value t255103 = ({ const Value t255102 = ({ const Value t255101 = ({ const Value t255100 = get(A3_107531, NM(3627), SITE(164010)); truthy(t255100) ? t255100 : Value(!equal(get(self, NM(83), SITE(164011)), TX(1563))); }); truthy(t255101) ? t255101 : Value(!less(get(C7_107534, NM(2148), SITE(164012)), Value(0.2), 1)); }); truthy(t255102) ? t255102 : Value(less(u_107536, Value(0.0), 0)); }); truthy(t255103) ? t255103 : Value(less(u_107536, Value(9.0), 1)); }); truthy(t255104) ? t255104 : Value(equal(get(C7_107534, NM(83), SITE(164013)), TX(772))); }))) {
return undefined;
}
double v_107537 = std::fabs(num(({ const Value t255105 = get(f3_107535, NM(296), SITE(164014)); !t255105.none() ? t255105 : get(self, NM(1114), SITE(164015)); }))); double much2_107538 = ({ double t255108 = ({ double t255106 = (0.45 + (0.55 * std::exp(((-num(u_107536)) * 0.7)))); (t255106 * std::exp(((-Jmax(0.0, (num(u_107536) - 4.0))) * 0.6))); }); (t255108 * num(({ const Value t255107[] = {Value((num(u_107536) * 7.0))}; call(G.clamp20_5090, undefined, t255107, uint32_t(1)); }))); }); double T6_107539 = (1.15 / (0.7 + (v_107537 * 0.07))); Value mid6_107540 = (truthy(get(self, NM(484), SITE(164020))) ? get(get(self, NM(124), SITE(164016)), NM(642), SITE(164017)) : Value(({ Value t255109 = get(f3_107535, NM(321), SITE(164018)); (num(t255109) - num(get(C7_107534, NM(148), SITE(164019)))); }))); Value white2_107541 = ({ const Value t255110 = L5_107533; ({ const Value t255111[] = {listed({Value(196.0), Value(200.0), Value(202.0)})}; invoke(t255110, NM(193), SITE(164021), t255111, uint32_t(1)); }); }); Value blue2_107542 = ({ const Value t255112 = L5_107533; ({ const Value t255113[] = {listed({Value(120.0), Value(126.0), Value(134.0)})}; invoke(t255112, NM(193), SITE(164022), t255113, uint32_t(1)); }); });
Value o_107543 = ({ const Value t255114 = self; ({ const Value t255115[] = {A3_107531, q2_107532, mid6_107540, get(get(self, NM(124), SITE(164023)), NM(271), SITE(164024)), Value(0.0)}; invoke(t255114, NM(81), SITE(164025), t255115, uint32_t(5)); }); }); double eye5_107544 = ({ double t255120 = ({ double t255117 = ({ Value t255116 = element(get(A3_107531, NM(287), SITE(164026)), 0.0); (num(t255116) - num(element(o_107543, 0.0))); }); (t255117 * num(element(get(A3_107531, NM(1823), SITE(164027)), 0.0))); }); (t255120 + ({ double t255119 = ({ Value t255118 = element(get(A3_107531, NM(287), SITE(164028)), 2.0); (num(t255118) - num(element(o_107543, 2.0))); }); (t255119 * num(element(get(A3_107531, NM(1823), SITE(164029)), 2.0))); })); }); double from4_107545 = (num(get(C7_107534, NM(85), SITE(164030))) * 0.44);
{ double i_107546 = 0.0;
for (; (i_107546 < 22.0); (i_107546 = (i_107546 + 1.0))) {
{
double a2_107547 = ({ double t255122 = (num(u_107536) / T6_107539); (t255122 + (i_107546 / 22.0)); }); double w_107548 = Jmod(a2_107547, 1.0); double n3_107549 = ((std::floor(a2_107547) * 22.0) + i_107546); Value x_107550 = ({ const Value t255123[] = {Value((from4_107545 - (0.5 * num(({ const Value t255124[] = {Value((n3_107549 + 5.0))}; call(G.rand_5096, undefined, t255124, uint32_t(1)); }))))), Value((eye5_107544 + 0.8)), Value(w_107548)}; call(G.mix13_5091, undefined, t255123, uint32_t(3)); }); double near14_107551 = (num(x_107550) - eye5_107544);
if ((near14_107551 < 0.75)) {
continue;
}
double side8_107552 = (({ double t255126 = (num(({ const Value t255125[] = {Value((n3_107549 + 9.0))}; call(G.rand_5096, undefined, t255125, uint32_t(1)); })) - 0.5); (t255126 * num(get(C7_107534, NM(4), SITE(164031)))); }) * (0.85 + (0.3 * w_107548))); Value y_107553 = ({ const Value t255127[] = {Value((num(get(C7_107534, NM(140), SITE(164032))) * 0.52)), Value(({ double t255130 = (({ Value t255128 = element(get(A3_107531, NM(287), SITE(164033)), 1.0); (num(t255128) - num(element(o_107543, 1.0))); }) - 0.25); (t255130 + (0.55 * num(({ const Value t255129[] = {Value((n3_107549 + 7.0))}; call(G.rand_5096, undefined, t255129, uint32_t(1)); })))); })), Value(Jpow(w_107548, 0.8))}; call(G.mix13_5091, undefined, t255127, uint32_t(3)); }); Value p_107554 = ({ const Value t255131 = self; ({ const Value t255132[] = {A3_107531, q2_107532, add(mid6_107540, x_107550), add(get(get(self, NM(124), SITE(164034)), NM(271), SITE(164035)), Value(side8_107552)), y_107553}; invoke(t255131, NM(81), SITE(164036), t255132, uint32_t(5)); }); });
(void)({ const Value t255133 = get(A3_107531, NM(3177), SITE(164037)); ({ const Value t255134[] = {element(p_107554, 0.0), element(p_107554, 1.0), element(p_107554, 2.0), Value((0.24 + (0.46 * w_107548))), (less(({ const Value t255135[] = {Value((n3_107549 + 1.0))}; call(G.rand_5096, undefined, t255135, uint32_t(1)); }), Value(0.65), 0) ? white2_107541 : blue2_107542), Value(Jmin(1.0, ({ double t255138 = ((((0.85 * much2_107538) * Jmin(1.0, (w_107548 * 5.0))) * (1.0 - (w_107548 * 0.55))) * num(({ const Value t255136[] = {Value(((near14_107551 - 0.75) / 0.4))}; call(G.clamp20_5090, undefined, t255136, uint32_t(1)); }))); (t255138 / num(({ const Value t255137[] = {Value(((near14_107551 - 0.6) / 2.4)), Value(0.06)}; call(G.clamp20_5090, undefined, t255137, uint32_t(2)); }))); })))}; invoke(t255133, NM(261), SITE(164038), t255134, uint32_t(6)); }); });
}
} }
return undefined;
}
// has7 155810
Value w18232(const Call& c) { Globals& G = *now_; (void)c;     Value i_108123 = c[0]; 
return Value(!!truthy(element(G.BOOK_5121, i_108123)));
}
// function 155843
Value w18248(const Call& c) { (void)c;     Value g_108140 = c[0]; 
return ({ const Value t257103 = get(g_108140, NM(1512), SITE(166060)); ({ const Value t257104[] = {Value(function(w18249, "", 1, {}, 2))}; invoke(t257103, NM(16), SITE(166061), t257104, uint32_t(1)); }); });
}
// use 155882
Value w18265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_108159 = c[0]; 
if (!truthy(({ const Value t257154 = get(G.D8_5147, NM(100), SITE(166092)); ({ const Value t257155[] = {Value(function(w18266, "", 1, {id_108159}, 2))}; invoke(t257154, NM(73), SITE(166093), t257155, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t257156 = id_108159; set(G.D8_5147, NM(219), t257156, SITE(166094)); t257156; });
(void)({ Value t257159 = get(self, NM(219), SITE(166097)); ({ const Value t257158 = ({ const Value t257157 = global(NM(768), SITE(166095)); invoke(t257157, NM(219), SITE(166096), nullptr, uint32_t(0)); }); set(t257159, NM(81), t257158, SITE(166098)); t257158; }); });
return ({ const Value t257160 = self; invoke(t257160, NM(35), SITE(166099), nullptr, uint32_t(0)); });
}
// copy 155914
Value w18271(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
return ({ const Value t257199 = global(NM(2614), SITE(166136)); ({ const Value t257200[] = {made(SHAPE(2524), {TX(14130), Value(1.0), get(get(self, NM(219), SITE(166137)), NM(91), SITE(166138)), ({ const Value t257201 = global(NM(50), SITE(166139)); ({ const Value t257202[] = {({ const Value t257204 = ({ const Value t257203[] = {get(G.D8_5147, NM(219), SITE(166140))}; call(G.keys3_5145, undefined, t257203, uint32_t(1)); }); ({ const Value t257205[] = {Value(function(w18272, "", 1, {}, 2))}; invoke(t257204, NM(16), SITE(166141), t257205, uint32_t(1)); }); })}; invoke(t257201, NM(1384), SITE(166142), t257202, uint32_t(1)); }); })})}; invoke(t257199, NM(2615), SITE(166143), t257200, uint32_t(1)); }); });
}
// function 156020
Value w18279(const Call& c) { (void)c;     Value c2_108183 = c[0]; 
return glue({TX(14135), ({ const Value t257258 = c2_108183; ({ const Value t257259[] = {Value(0.0)}; invoke(t257258, NM(513), SITE(166182), t257259, uint32_t(1)); }); }), TX(243)});
}
// r 156870
Value w18362(const Call& c) { (void)c;     Value v_108412 = c[0]; Value t257919 = c[1]; if (t257919.undef()) t257919 = Value(1.0); Value k_108413 = t257919; 
return Value(Jround((num(v_108412) * num(k_108413))));
}
// reset 157631
Value w18424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t258790 = 0.0; set(self, NM(296), Value(t258790), SITE(167603)); t258790; });
(void)({ const double t258791 = 1.0; set(self, NM(38), Value(t258791), SITE(167604)); t258791; });
(void)({ const Value t258792 = get(get(self, NM(806), SITE(167605)), NM(2025), SITE(167606)); set(self, NM(0), t258792, SITE(167607)); t258792; });
(void)({ const Value t258793 = get(get(self, NM(806), SITE(167608)), NM(1768), SITE(167609)); set(self, NM(1074), t258793, SITE(167610)); t258793; });
(void)({ const double t258794 = 0.0; set(self, NM(3122), Value(t258794), SITE(167611)); t258794; });
(void)({ const double t258795 = 0.0; set(self, NM(1997), Value(t258795), SITE(167612)); t258795; });
(void)({ const double t258796 = 0.4; set(self, NM(2064), Value(t258796), SITE(167613)); t258796; });
(void)({ const double t258797 = 0.0; set(self, NM(2027), Value(t258797), SITE(167614)); t258797; });
(void)({ const double t258798 = 0.0; set(self, NM(60), Value(t258798), SITE(167615)); t258798; });
(void)({ const double t258799 = 0.0; set(self, NM(1158), Value(t258799), SITE(167616)); t258799; });
return undefined;
}
// fresh3 157829
Value w18436(const Call& c) { (void)c;     Value f3_108724 = c[0]; 
return Value((less(f3_108724, Value(0.45), 0) ? 1.0 : (less(f3_108724, Value(0.75), 1) ? (-1.5) : (1.0 - ((num(f3_108724) - 0.45) / 0.12)))));
}
// both 158338
Value w18477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109013 = c[0]; 
if (truthy(({ const Value t259568 = ({ const Value t259565 = get(self, NM(1892), SITE(168386)); !truthy(t259565) ? t259565 : get(self, NM(1893), SITE(168387)); }); !truthy(t259568) ? t259568 : Value(!truthy(({ const Value t259566 = self; ({ const Value t259567[] = {n3_109013}; invoke(t259566, NM(1160), SITE(168388), t259567, uint32_t(1)); }); }))); }))) {
(void)({ const Value t259569 = self; ({ const Value t259570[] = {n3_109013}; invoke(t259569, NM(222), SITE(168389), t259570, uint32_t(1)); }); });
}
return undefined;
}
// function 159931
Value w18659(const Call& c) { Globals& G = *now_; (void)c;     Value e_109556 = c[0]; 
return Value(({ double t261866 = (({ Value t261865 = ({ const Value t261862 = get(e_109556, NM(1748), SITE(170751)); truthy(t261862) ? t261862 : ({ const Value t261861[] = {e_109556, TX(2213), TX(11664), TX(610), TX(2074), TX(14435), TX(547)}; call(G.at16_5343, undefined, t261861, uint32_t(7)); }); }); (num(t261865) * num(({ Value t261864 = ({ Value t261863 = get(e_109556, NM(576), SITE(170752)); add(t261863, get(e_109556, NM(426), SITE(170753))); }); add(t261864, Value((0.25 * num(get(e_109556, NM(607), SITE(170754)))))); }))); }) * 0.7); (t261866 * double(less(get(e_109556, NM(140), SITE(170755)), Value(1500.0), 0))); }));
}
// function 159954
Value w18681(const Call& c) { Globals& G = *now_; (void)c;     Value e_109578 = c[0]; 
return Value(({ double t262055 = ({ Value t262052 = ({ const Value t262050[] = {e_109578, TX(11894)}; call(G.at16_5343, undefined, t262050, uint32_t(2)); }); (num(t262052) * num(({ Value t262051 = get(e_109578, NM(607), SITE(170850)); add(t262051, Value((0.5 * num(get(e_109578, NM(426), SITE(170851)))))); }))); }); (t262055 * num(({ const Value t262053 = e_109578; ({ const Value t262054[] = {Value(95.0), Value(215.0)}; invoke(t262053, NM(678), SITE(170852), t262054, uint32_t(2)); }); }))); }));
}
// function 160021
Value w18743(const Call& c) { (void)c;     Value e_109640 = c[0]; 
return Value((({ Value t262463 = ({ Value t262460 = ({ const Value t262456 = e_109640; ({ const Value t262457[] = {TX(628), TX(492)}; invoke(t262456, NM(81), SITE(171047), t262457, uint32_t(2)); }); }); add(t262460, Value((0.5 * num(({ const Value t262458 = e_109640; ({ const Value t262459[] = {Value(500.0)}; invoke(t262458, NM(450), SITE(171048), t262459, uint32_t(1)); }); }))))); }); (num(t262463) * num(({ Value t262462 = ({ Value t262461 = get(e_109640, NM(607), SITE(171049)); add(t262461, get(e_109640, NM(426), SITE(171050))); }); add(t262462, Value((0.1 * num(get(e_109640, NM(576), SITE(171051)))))); }))); }) * 1.1));
}
// function 160056
Value w18775(const Call& c) { Globals& G = *now_; (void)c;     Value e_109672 = c[0]; 
return Value((({ Value t262692 = (equal(get(e_109672, NM(104), SITE(171154)), TX(48)) ? ({ const Value t262688 = e_109672; ({ const Value t262689[] = {TX(636), TX(26)}; invoke(t262688, NM(81), SITE(171153), t262689, uint32_t(2)); }); }) : ({ const Value t262690[] = {e_109672, TX(13077), TX(14453), TX(14468)}; call(G.at16_5343, undefined, t262690, uint32_t(4)); })); (num(t262692) * num(({ const Value t262691[] = {e_109672, Value(3.0), Value(6.0)}; call(G.airy_5348, undefined, t262691, uint32_t(3)); }))); }) * 0.5));
}
// function 160073
Value w18791(const Call& c) { Globals& G = *now_; (void)c;     Value e_109688 = c[0]; 
return Value((({ Value t262858 = ({ Value t262854 = ({ const Value t262850 = e_109688; ({ const Value t262851[] = {TX(492)}; invoke(t262850, NM(81), SITE(171218), t262851, uint32_t(1)); }); }); add(t262854, Value((0.4 * num(({ const Value t262852 = e_109688; ({ const Value t262853[] = {Value(500.0)}; invoke(t262852, NM(450), SITE(171219), t262853, uint32_t(1)); }); }))))); }); (num(t262858) * num(({ Value t262857 = ({ const Value t262855[] = {e_109688, Value(6.5), Value(9.2)}; call(G.hours_5344, undefined, t262855, uint32_t(3)); }); add(t262857, ({ const Value t262856[] = {e_109688, Value(18.0), Value(20.6)}; call(G.hours_5344, undefined, t262856, uint32_t(3)); })); }))); }) * 0.5));
}
// dry5 160122
Value w18839(const Call& c) { Globals& G = *now_; (void)c;     Value e_109738 = c[0]; 
return Value((1.0 - num(({ const Value t263167[] = {Value((num(get(e_109738, NM(489), SITE(171375))) * 4.0))}; call(G.lim3_5340, undefined, t263167, uint32_t(1)); }))));
}
// function 160217
Value w18875(const Call& c) { (void)c;     Value e_109780 = c[0]; 
return Value((({ double t263263 = ({ Value t263260 = ({ const Value t263256 = e_109780; ({ const Value t263257[] = {TX(2054), TX(179), TX(492), TX(14433)}; invoke(t263256, NM(81), SITE(171411), t263257, uint32_t(4)); }); }); (num(t263260) * num(({ const Value t263258 = e_109780; ({ const Value t263259[] = {Value((-2.0)), Value(3.0)}; invoke(t263258, NM(651), SITE(171412), t263259, uint32_t(2)); }); }))); }); (t263263 * num(add(({ const Value t263261 = e_109780; ({ const Value t263262[] = {Value(20.0), Value(170.0)}; invoke(t263261, NM(678), SITE(171413), t263262, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8));
}
// function 160243
Value w18901(const Call& c) { (void)c;     Value e_109806 = c[0]; 
return Value(({ double t263471 = ({ double t263470 = ({ Value t263467 = ({ const Value t263463 = e_109806; ({ const Value t263464[] = {TX(265), TX(179), TX(14433)}; invoke(t263463, NM(81), SITE(171516), t263464, uint32_t(3)); }); }); (num(t263467) * num(({ const Value t263465 = e_109806; ({ const Value t263466[] = {Value(3.0), Value(8.0)}; invoke(t263465, NM(651), SITE(171517), t263466, uint32_t(2)); }); }))); }); (t263470 * num(({ const Value t263468 = e_109806; ({ const Value t263469[] = {Value(65.0), Value(310.0)}; invoke(t263468, NM(678), SITE(171518), t263469, uint32_t(2)); }); }))); }); (t263471 * (truthy(get(e_109806, NM(4078), SITE(171519))) ? 0.05 : 0.4)); }));
}
// function 160259
Value w18916(const Call& c) { (void)c;     Value e_109821 = c[0]; 
return Value((({ double t263582 = ({ double t263581 = ({ Value t263578 = ({ Value t263575 = get(e_109821, NM(607), SITE(171575)); add(t263575, Value((0.6 * num(get(e_109821, NM(426), SITE(171576)))))); }); (num(t263578) * num(({ const Value t263576 = e_109821; ({ const Value t263577[] = {TX(1966), TX(14439), TX(26)}; invoke(t263576, NM(81), SITE(171577), t263577, uint32_t(3)); }); }))); }); (t263581 * num(({ const Value t263579 = e_109821; ({ const Value t263580[] = {Value(75.0), Value(280.0)}; invoke(t263579, NM(678), SITE(171578), t263580, uint32_t(2)); }); }))); }); (t263582 * double(less(get(e_109821, NM(490), SITE(171579)), Value(8.0), 1))); }) * 1.4));
}
// function 160338
Value w18987(const Call& c) { (void)c;     Value e_109892 = c[0]; 
return Value(({ double t264043 = ({ double t264042 = ({ Value t264039 = ({ const Value t264035 = e_109892; ({ const Value t264036[] = {Value(75.0), Value(195.0)}; invoke(t264035, NM(678), SITE(171840), t264036, uint32_t(2)); }); }); (num(t264039) * num(({ const Value t264037 = e_109892; ({ const Value t264038[] = {Value((-3.0)), Value(3.0)}; invoke(t264037, NM(651), SITE(171841), t264038, uint32_t(2)); }); }))); }); (t264042 * num(({ const Value t264040 = e_109892; ({ const Value t264041[] = {TX(2054), TX(179), TX(14433), TX(265)}; invoke(t264040, NM(81), SITE(171842), t264041, uint32_t(4)); }); }))); }); (t264043 * (truthy(get(e_109892, NM(1886), SITE(171843))) ? 0.5 : 1.0)); }));
}
// scene 161124
Value w19111(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t265562 = c[0]; if (t265562.undef()) t265562 = Value(object()); const Value t265563 = t265562; needObject(t265563); Value land2_110275 = get(t265563, NM(104), SITE(173207)); Value t265564 = get(t265563, NM(450), SITE(173208)); if (t265564.undef()) t265564 = Value(0.0); Value near14_110276 = t265564; Value t265565 = get(t265563, NM(777), SITE(173209)); if (t265565.undef()) t265565 = TX(305); Value state4_110277 = t265565; Value t265566 = get(t265563, NM(4120), SITE(173210)); if (t265566.undef()) t265566 = Value(false); Value filling_110278 = t265566; Value t265567 = get(t265563, NM(778), SITE(173211)); if (t265567.undef()) t265567 = Value(0.0); Value litres2_110279 = t265567; Value t265568 = get(t265563, NM(1992), SITE(173212)); if (t265568.undef()) t265568 = Value(0.0); Value kmh_110280 = t265568; Value t265569 = get(t265563, NM(489), SITE(173213)); if (t265569.undef()) t265569 = null; Value rain2_110281 = t265569; Value t265570 = get(t265563, NM(65), SITE(173214)); if (t265570.undef()) t265570 = Value(0.0); Value dark5_110282 = t265570; Value t265571 = get(t265563, NM(490), SITE(173215)); if (t265571.undef()) t265571 = Value(15.0); Value temp_110283 = t265571; Value t265572 = get(t265563, NM(724), SITE(173216)); if (t265572.undef()) t265572 = Value(false); Value sea_110284 = t265572; Value t265573 = get(t265563, NM(1520), SITE(173217)); if (t265573.undef()) t265573 = null; Value guests2_110285 = t265573; Value t265574 = get(t265563, NM(720), SITE(173218)); if (t265574.undef()) t265574 = Value(false); Value tunnel_110286 = t265574; Value t265575 = get(t265563, NM(442), SITE(173219)); if (t265575.undef()) t265575 = Value(false); Value off3_110287 = t265575; Value t265576 = get(t265563, NM(500), SITE(173220)); if (t265576.undef()) t265576 = null; Value world_110288 = t265576; Value t265577 = get(t265563, NM(1912), SITE(173221)); if (t265577.undef()) t265577 = null; Value pos_110289 = t265577; Value t265578 = get(t265563, NM(488), SITE(173222)); if (t265578.undef()) t265578 = null; Value hour_110290 = t265578; Value t265579 = get(t265563, NM(576), SITE(173223)); if (t265579.undef()) t265579 = null; Value day17_110291 = t265579; Value t265580 = get(t265563, NM(756), SITE(173224)); if (t265580.undef()) t265580 = null; Value air_110292 = t265580; Value t265581 = get(t265563, NM(502), SITE(173225)); if (t265581.undef()) t265581 = null; Value time_110293 = t265581; Value t265582 = get(t265563, NM(1012), SITE(173226)); if (t265582.undef()) t265582 = Value(false); Value horn3_110294 = t265582; Value t265583 = get(t265563, NM(2643), SITE(173227)); if (t265583.undef()) t265583 = null; Value vehicles_110295 = t265583; Value t265584 = c[1]; if (t265584.undef()) t265584 = null; Value dt_110296 = t265584; 
if (truthy(off3_110287)) {
{
if (!truthy(get(self, NM(442), SITE(173228)))) {
{
(void)({ const Value t265585 = self; invoke(t265585, NM(2594), SITE(173229), nullptr, uint32_t(0)); });
(void)({ const double t265586 = 0.0; set(self, NM(450), Value(t265586), SITE(173230)); t265586; });
}
}
(void)({ const bool t265587 = true; set(self, NM(442), Value(t265587), SITE(173231)); t265587; });
return undefined;
}
}
(void)({ const bool t265588 = false; set(self, NM(442), Value(t265588), SITE(173232)); t265588; });
double wall6_110297 = (!equal(Value(kindOf(globalOr(NM(218)))), TX(0)) ? (num(({ const Value t265589 = global(NM(218), SITE(173233)); invoke(t265589, NM(219), SITE(173234), nullptr, uint32_t(0)); })) / 1000.0) : 0.0);
if (equal(dt_110296, null)) {
{
(void)(dt_110296 = Value((equal(get(self, NM(1290), SITE(173236)), null) ? 0.0 : (wall6_110297 - num(get(self, NM(1290), SITE(173235)))))));
(void)({ const double t265590 = wall6_110297; set(self, NM(1290), Value(t265590), SITE(173237)); t265590; });
}
}
if (less(dt_110296, Value(1.5), 1)) {
(void)({ const Value t265591 = self; invoke(t265591, NM(2594), SITE(173238), nullptr, uint32_t(0)); });
}
(void)(dt_110296 = ({ const Value t265592[] = {dt_110296, Value(0.0), Value(0.25)}; call(G.lim5_5375, undefined, t265592, uint32_t(3)); }));
(void)({ const Value t265593 = self; const Value t265595 = get(t265593, NM(174), SITE(173239)); const Value t265596 = add(t265595, dt_110296); set(t265593, NM(174), t265596, SITE(173240)); t265596; });
if (((!truthy(get(self, NM(104), SITE(173241))) || (!looseEqual(land2_110275, null) && ({ Value t265598 = ({ const Value t265597[] = {land2_110275}; call(G.landOf2_5382, undefined, t265597, uint32_t(1)); }); !equal(t265598, get(self, NM(104), SITE(173242))); }))) || (!truthy(get(self, NM(2112), SITE(173243))) && !truthy(get(self, NM(2192), SITE(173244)))))) {
(void)({ const Value t265599 = self; ({ const Value t265600[] = {({ const Value t265601 = land2_110275; !t265601.none() ? t265601 : get(self, NM(104), SITE(173245)); })}; invoke(t265599, NM(818), SITE(173246), t265600, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(2112), SITE(173247)))) {
return undefined;
}
(void)({ const double t265603 = std::fabs(num(({ const Value t265602 = kmh_110280; truthy(t265602) ? t265602 : Value(0.0); }))); set(self, NM(1992), Value(t265603), SITE(173248)); t265603; });
(void)({ const Value t265606 = ({ const Value t265604[] = {Value(({ const double t265605 = num(near14_110276); truthy(t265605) ? t265605 : 0.0; }))}; call(G.lim5_5375, undefined, t265604, uint32_t(1)); }); set(self, NM(450), t265606, SITE(173249)); t265606; });
if (!looseEqual(rain2_110281, null)) {
{
(void)({ const Value t265608 = ({ const Value t265607[] = {Value(num(rain2_110281))}; call(G.lim5_5375, undefined, t265607, uint32_t(1)); }); set(self, NM(489), t265608, SITE(173250)); t265608; });
(void)({ const Value t265609 = get(self, NM(174), SITE(173251)); set(self, NM(3241), t265609, SITE(173252)); t265609; });
}
} else {
if ((({ Value t265610 = get(self, NM(174), SITE(173253)); (num(t265610) - num(get(self, NM(3241), SITE(173254)))); }) > 2.0)) {
(void)({ const double t265611 = 0.0; set(self, NM(489), Value(t265611), SITE(173255)); t265611; });
}
}
(void)({ const bool t265616 = !!truthy(({ Value t265613; t265613 = ({ const Value t265615 = ({ const Value t265614 = world_110288; if (t265614.none()) goto L265612; get(t265614, NM(693), SITE(173256)); }); if (t265615.none()) goto L265612; get(t265615, NM(3203), SITE(173257)); }); L265612: t265613; })); set(self, NM(1893), Value(t265616), SITE(173258)); t265616; });
{ Value i_110302 = lengthOf(get(self, NM(1478), SITE(173259)), SITE(173260));
for (; truthy(({ const double t265618 = num(i_110302); i_110302 = Value((t265618 - 1.0)); t265618; })); ) {
if (({ Value t265620 = get(({ Value t265619 = get(self, NM(1478), SITE(173261)); element(t265619, i_110302); }), NM(428), SITE(173262)); less(t265620, get(self, NM(174), SITE(173263)), 2); })) {
(void)({ const Value t265621 = get(self, NM(1478), SITE(173264)); ({ const Value t265622[] = {i_110302, Value(1.0)}; invoke(t265621, NM(526), SITE(173265), t265622, uint32_t(2)); }); });
}
} }
Value room9_110298 = (equal(get(self, NM(104), SITE(173268)), TX(452)) ? ({ const Value t265630 = ({ Value t265624; t265624 = ({ const Value t265626 = ({ const Value t265625 = world_110288; if (t265625.none()) goto L265623; get(t265625, NM(104), SITE(173266)); }); if (t265626.none()) goto L265623; const Value t265627 = get(t265626, NM(2090), SITE(173267)); if (t265627.none()) goto L265623; ({ const Value t265628[] = {world_110288, ({ const Value t265629 = pos_110289; !t265629.none() ? t265629 : Value(0.0); })}; call(t265627, t265626, t265628, uint32_t(2)); }); }); L265623: t265624; }); truthy(t265630) ? t265630 : TX(2); }) : null);
(void)({ const bool t265631 = equal(room9_110298, TX(2)); set(self, NM(1130), Value(t265631), SITE(173269)); t265631; });
(void)({ const Value t265636 = (equal(room9_110298, TX(2)) ? Value(0.0) : (equal(room9_110298, TX(1101)) ? ({ const Value t265632[] = {({ const Value t265633 = get(world_110288, NM(104), SITE(173270)); ({ const Value t265634[] = {world_110288, ({ const Value t265635 = pos_110289; !t265635.none() ? t265635 : Value(0.0); })}; invoke(t265633, NM(2092), SITE(173271), t265634, uint32_t(2)); }); })}; call(G.lim5_5375, undefined, t265632, uint32_t(1)); }) : Value(1.0))); set(self, NM(162), t265636, SITE(173272)); t265636; });
if (equal(room9_110298, TX(1101))) {
for (Walk t265637(({ const Value t265638 = get(world_110288, NM(104), SITE(173273)); ({ const Value t265639[] = {world_110288, ({ const Value t265640 = pos_110289; !t265640.none() ? t265640 : Value(0.0); })}; invoke(t265638, NM(4121), SITE(173274), t265639, uint32_t(2)); }); })); t265637.next();) { Value l_110303 = t265637.now();
{
Value all6_110304 = ({ const Value t265641 = self; ({ const Value t265642[] = {get(l_110303, NM(152), SITE(173275))}; invoke(t265641, NM(1119), SITE(173276), t265642, uint32_t(1)); }); });
if (truthy(lengthOf(all6_110304, SITE(173277)))) {
(void)({ const Value t265643 = self; ({ const Value t265644[] = {element(all6_110304, double(i32(({ Value t265646 = ({ const Value t265645 = self; invoke(t265645, NM(1387), SITE(173278), nullptr, uint32_t(0)); }); (num(t265646) * num(lengthOf(all6_110304, SITE(173279)))); })) | i32(0.0))), ({ const Value t265647 = get(l_110303, NM(1074), SITE(173280)); truthy(t265647) ? t265647 : Value(0.0); }), get(l_110303, NM(1118), SITE(173281)), made(SHAPE(2620), {get(l_110303, NM(971), SITE(173282)), get(l_110303, NM(1720), SITE(173283)), Value(0.2), Value(2.0)})}; invoke(t265643, NM(4035), SITE(173284), t265644, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t265648 = room9_110298; !truthy(t265648) ? t265648 : Value(!equal(room9_110298, TX(1101))); }))) {
(void)(tunnel_110286 = Value(false));
}
(void)({ const Value t265649 = self; ({ const Value t265650[] = {state4_110277, filling_110278, Value(({ const double t265651 = num(litres2_110279); truthy(t265651) ? t265651 : 0.0; }))}; invoke(t265649, NM(804), SITE(173285), t265650, uint32_t(3)); }); });
(void)({ const Value t265652 = self; ({ const Value t265653[] = {guests2_110285, state4_110277}; invoke(t265652, NM(1520), SITE(173286), t265653, uint32_t(2)); }); });
(void)({ const Value t265654 = self; ({ const Value t265655[] = {state4_110277}; invoke(t265654, NM(2358), SITE(173287), t265655, uint32_t(1)); }); });
Value q2_110299 = ({ const Value t265659 = ({ Value t265657; t265657 = ({ const Value t265658 = get(self, NM(140), SITE(173288)); if (t265658.none()) goto L265656; get(t265658, NM(219), SITE(173289)); }); L265656: t265657; }); truthy(t265659) ? t265659 : Value(object()); }); bool run9_110300 = (less(get(q2_110299, NM(2542), SITE(173290)), Value(0.0), 1) || equal(get(q2_110299, NM(2542), SITE(173291)), Value(true))); double loud_110301 = (run9_110300 ? ({ Value t265666 = ({ const Value t265660[] = {Value(((({ Value t265663 = ({ const Value t265661 = get(q2_110299, NM(0), SITE(173292)); truthy(t265661) ? t265661 : Value(0.0); }); (num(t265663) / num(({ const Value t265662 = get(q2_110299, NM(2006), SITE(173293)); truthy(t265662) ? t265662 : Value(7000.0); }))); }) * 1.15) - 0.1))}; call(G.lim5_5375, undefined, t265660, uint32_t(1)); }); (num(t265666) * (0.35 + (0.65 * num(({ const Value t265664[] = {({ const Value t265665 = get(q2_110299, NM(2875), SITE(173294)); truthy(t265665) ? t265665 : Value(0.0); })}; call(G.lim5_5375, undefined, t265664, uint32_t(1)); }))))); }) : 0.0);
(void)({ const double t265672 = ({ double t265671 = ({ double t265668 = Jpow(num(({ const Value t265667[] = {Value((1.0 - (num(get(self, NM(1992), SITE(173295))) / 62.0)))}; call(G.lim5_5375, undefined, t265667, uint32_t(1)); })), 1.25); (t265668 * (truthy(tunnel_110286) ? 0.0 : 1.0)); }); (t265671 * (1.0 - ({ double t265670 = (0.55 * num(({ const Value t265669[] = {Value((num(get(self, NM(450), SITE(173296))) * 1.2))}; call(G.lim5_5375, undefined, t265669, uint32_t(1)); }))); (t265670 * (truthy(get(self, NM(219), SITE(173297))) ? 1.0 : 0.3)); }))); }); set(self, NM(1063), Value(t265672), SITE(173298)); t265672; });
(void)({ const Value t265673 = get(self, NM(4118), SITE(173299)); ({ const Value t265674[] = {made(SHAPE(2621), {get(self, NM(104), SITE(173300)), world_110288, ({ const Value t265675 = pos_110289; !t265675.none() ? t265675 : ({ 0.0; undefined; }); }), ({ const Value t265676 = hour_110290; !t265676.none() ? t265676 : Value((less(dark5_110282, Value(0.55), 1) ? 23.2 : 10.7)); }), ({ const Value t265681 = ({ const Value t265680 = day17_110291; !t265680.none() ? t265680 : ({ Value t265678; t265678 = ({ const Value t265679 = world_110288; if (t265679.none()) goto L265677; get(t265679, NM(629), SITE(173301)); }); L265677: t265678; }); }); !t265681.none() ? t265681 : Value(150.0); }), ({ Value t265683; t265683 = ({ const Value t265684 = world_110288; if (t265684.none()) goto L265682; get(t265684, NM(678), SITE(173302)); }); L265682: t265683; }), dark5_110282, temp_110283, get(self, NM(489), SITE(173303)), ({ const Value t265686 = air_110292; truthy(t265686) ? t265686 : made(SHAPE(2622), {temp_110283, get(self, NM(489), SITE(173304)), tunnel_110286, (truthy(sea_110284) ? ({ Value t265685 = made(SHAPE(2623), {TX(600), TX(2215), TX(600), TX(600), TX(600)}); element(t265685, get(self, NM(104), SITE(173305))); }) : ({ 0.0; undefined; }))}); }), time_110293, get(self, NM(1992), SITE(173306)), Value(loud_110301), Value(run9_110300), horn3_110294, get(self, NM(450), SITE(173307)), Value(!!truthy(({ Value t265688; t265688 = ({ const Value t265689 = vehicles_110295; if (t265689.none()) goto L265687; ({ const Value t265690[] = {Value(function(w19112, "", 1, {}, 2))}; invoke(t265689, NM(73), SITE(173308), t265690, uint32_t(1)); }); }); L265687: t265688; })))}), dt_110296}; invoke(t265673, NM(681), SITE(173309), t265674, uint32_t(2)); }); });
{ Value i_110306 = lengthOf(get(self, NM(142), SITE(173310)), SITE(173311));
for (; truthy(({ const double t265692 = num(i_110306); i_110306 = Value((t265692 - 1.0)); t265692; })); ) {
if (({ Value t265694 = get(({ Value t265693 = get(self, NM(142), SITE(173312)); element(t265693, i_110306); }), NM(2978), SITE(173313)); less(t265694, get(self, NM(174), SITE(173314)), 2); })) {
(void)({ const Value t265695 = self; ({ const Value t265696[] = {element(({ const Value t265697 = get(self, NM(142), SITE(173315)); ({ const Value t265698[] = {i_110306, Value(1.0)}; invoke(t265697, NM(526), SITE(173316), t265698, uint32_t(2)); }); }), 0.0)}; invoke(t265695, NM(1143), SITE(173317), t265696, uint32_t(1)); }); });
}
} }
(void)({ const Value t265699 = self; ({ const Value t265700[] = {dt_110296}; invoke(t265699, NM(829), SITE(173318), t265700, uint32_t(1)); }); });
return undefined;
}
// function 161442
Value w19138(const Call& c) { (void)c;   const Value H7_110401 = c.fn->held_()[0];  Value k2_110414 = c[0]; 
return element(element(H7_110401, k2_110414), 0.0);
}
// out10 162031
Value w19202(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g2_110690 = c[0]; 
return ({ ({ const Value t267038 = g2_110690; ({ const Value t267039[] = {get(self, NM(2392), SITE(174606))}; invoke(t267038, NM(4048), SITE(174607), t267039, uint32_t(1)); }); }); (g2_110690); });
}
// constructor 162179
Value w19211(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_110740 = c[0]; Value t267208 = c[1]; if (t267208.undef()) t267208 = Value(function(w19212, "clock8", 0, {}, 2)); Value clock8_110741 = t267208; 
(void)({ const Value t267209 = host5_110740; set(self, NM(140), t267209, SITE(174779)); t267209; });
(void)({ const Value t267210 = clock8_110741; set(self, NM(2226), t267210, SITE(174780)); t267210; });
(void)({ const double t267211 = 1.0; set(self, NM(702), Value(t267211), SITE(174781)); t267211; });
(void)({ const double t267212 = 1.0; set(self, NM(2549), Value(t267212), SITE(174782)); t267212; });
(void)({ const double t267213 = 0.0; set(self, NM(956), Value(t267213), SITE(174783)); t267213; });
(void)({ const Value t267214 = null; set(self, NM(100), t267214, SITE(174784)); t267214; });
(void)({ const Value t267215 = null; set(self, NM(219), t267215, SITE(174785)); t267215; });
(void)({ const double t267216 = (chance() * 3000.0); set(self, NM(492), Value(t267216), SITE(174786)); t267216; });
(void)({ const double t267217 = 0.0; set(self, NM(1688), Value(t267217), SITE(174787)); t267217; });
return self;
}
// G23 162290
Value f19229(Value v_110789, Value c2_110781) { 
Value g_110790 = ({ const Value t267400 = c2_110781; invoke(t267400, NM(4056), SITE(174972), nullptr, uint32_t(0)); });
(void)({ const Value t267401 = v_110789; set(get(g_110790, NM(870), SITE(174973)), NM(114), t267401, SITE(174974)); t267401; });
return g_110790;
}
// recall 162372
Value w19233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_110810 = ({ const Value t267424 = ({ const Value t267422 = G.store4_5148; ({ const Value t267423[] = {TX(14542), null}; invoke(t267422, NM(75), SITE(175001), t267423, uint32_t(2)); }); }); truthy(t267424) ? t267424 : Value(object()); });
(void)({ const Value t267425 = Value(object()); set(self, NM(3025), t267425, SITE(175002)); t267425; });
(void)({ const Value t267426 = Value(object()); set(self, NM(2130), t267426, SITE(175003)); t267426; });
for (Walk t267427(({ const Value t267429 = global(NM(50), SITE(175004)); ({ const Value t267430[] = {({ const Value t267431 = get(m3_110810, NM(124), SITE(175005)); truthy(t267431) ? t267431 : Value(object()); })}; invoke(t267429, NM(71), SITE(175006), t267430, uint32_t(1)); }); })); t267427.next();) { const Value t267428 = listOf(t267427.now()); Value k_110812 = element(t267428, 0.0); Value l_110813 = element(t267428, 1.0);
{
Value w_110814 = ({ const Value t267432 = regex(TX(14543), ""); ({ const Value t267433[] = {k_110812}; invoke(t267432, NM(553), SITE(175007), t267433, uint32_t(1)); }); });
if (truthy(({ const Value t267434 = w_110814; !truthy(t267434) ? t267434 : Value(equal(Value(kindOf(l_110813)), TX(523))); }))) {
(void)({ Value t267440 = get(self, NM(3025), SITE(175010)); ({ const Value t267439 = ({ const Value t267437 = ({ const Value t267435 = l_110813; ({ const Value t267436[] = {TX(67)}; invoke(t267435, NM(20), SITE(175008), t267436, uint32_t(1)); }); }); ({ const Value t267438[] = {Value(function(w19234, "", 1, {w_110814}, 2))}; invoke(t267437, NM(16), SITE(175009), t267438, uint32_t(1)); }); }); put(t267440, k_110812, t267439); t267439; }); });
}
}
}
Value now4_110811 = ({ const Value t267441 = global(NM(768), SITE(175011)); invoke(t267441, NM(219), SITE(175012), nullptr, uint32_t(0)); });
for (Walk t267442(({ const Value t267444 = global(NM(50), SITE(175013)); ({ const Value t267445[] = {({ const Value t267446 = get(m3_110810, NM(140), SITE(175014)); truthy(t267446) ? t267446 : Value(object()); })}; invoke(t267444, NM(71), SITE(175015), t267445, uint32_t(1)); }); })); t267442.next();) { const Value t267443 = listOf(t267442.now()); Value id_110816 = element(t267443, 0.0); Value t_110817 = element(t267443, 1.0);
if ((({ double t267447 = (num(now4_110811) - num(t_110817)); (t267447 < G.AGAIN3_5414); }) && less(t_110817, now4_110811, 2))) {
(void)({ const Value t267448 = t_110817; put(get(self, NM(2130), SITE(175016)), id_110816, t267448); t267448; });
}
}
return undefined;
}
// tend 162418
Value w19246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_110836 = c[0]; Value came2_110837 = c[1]; 
if (truthy(({ const Value t267510 = want_110836; !truthy(t267510) ? t267510 : get(get(self, NM(76), SITE(175082)), NM(2514), SITE(175083)); }))) {
{
(void)({ const double t267511 = 0.0; set(self, NM(1139), Value(t267511), SITE(175084)); t267511; });
if (truthy(({ const Value t267512 = get(self, NM(1310), SITE(175085)); !truthy(t267512) ? t267512 : Value(!truthy(get(self, NM(2557), SITE(175086)))); }))) {
(void)({ const Value t267514 = ({ const Value t267513 = self; invoke(t267513, NM(818), SITE(175087), nullptr, uint32_t(0)); }); ({ const Value t267515[] = {came2_110837}; invoke(t267514, NM(1336), SITE(175088), t267515, uint32_t(1)); }); });
}
return undefined;
}
}
if (!truthy(get(self, NM(2557), SITE(175089)))) {
return undefined;
}
Value t_110838 = ({ const Value t267516 = global(NM(218), SITE(175090)); invoke(t267516, NM(219), SITE(175091), nullptr, uint32_t(0)); });
(void)({ const Value t267518 = self; Value t267517 = get(t267518, NM(1139), SITE(175092)); if (!truthy(t267517)) { t267517 = t_110838; set(t267518, NM(1139), t267517, SITE(175093)); } t267517; });
if (((num(t_110838) - num(get(self, NM(1139), SITE(175094)))) > 60000.0)) {
(void)({ const Value t267519 = self; invoke(t267519, NM(1126), SITE(175095), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 163338
Value w19382(const Call& c) { (void)c;   const Value l_111314 = c.fn->held_()[0]; const Value r4_111315 = c.fn->held_()[1];  Value c2_111319 = c[0]; 
return Value((less(c2_111319, l_111314, 1) && less(c2_111319, r4_111315, 0)));
}
// function 163436
Value w19394(const Call& c) { (void)c;   const Value n3_111381 = c.fn->held_()[0];  Value m3_111382 = c[0]; Value q2_111383 = c[1]; 
Value v_111384 = (truthy(n3_111381) ? Value(({ Value t269133 = element(q2_111383, 1.0); f19386(t269133, element(q2_111383, 0.0)); })) : element(q2_111383, 1.0));
return (less(v_111384, element(m3_111382, 1.0), 1) ? listed({element(q2_111383, 0.0), v_111384}) : m3_111382);
}
// paint 163904
Value w19415(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111565 = c[0]; Value light5_111566 = c[1]; 
Value x_111567 = ({ const Value t269695 = get(self, NM(103), SITE(176819)); invoke(t269695, NM(1289), SITE(176820), nullptr, uint32_t(0)); });
if ((!truthy(x_111567) || ({ Value t269696 = get(self, NM(495), SITE(176821)); equal(t269696, ({ 0.0; undefined; })); }))) {
return undefined;
}
const Value t269697 = get(self, NM(103), SITE(176822)); needObject(t269697); Value w_111568 = get(t269697, NM(4), SITE(176823)); Value h4_111569 = get(t269697, NM(140), SITE(176824)); Value v_111570 = get(self, NM(296), SITE(176825));
(void)({ const Value t269698 = self; ({ const Value t269699[] = {w_111568, h4_111569}; invoke(t269698, NM(142), SITE(176826), t269699, uint32_t(2)); }); });
Value s2_111571 = get(self, NM(103), SITE(176827)); Value F6_111572 = (equal(get(x_111567, NM(522), SITE(176829)), Value(true)) ? get(x_111567, NM(586), SITE(176828)) : null); double PW2_111573 = Jround(({ Value t269700 = get(s2_111571, NM(4), SITE(176830)); (num(t269700) * num(get(s2_111571, NM(550), SITE(176831)))); })); double PH2_111574 = Jround(({ Value t269701 = get(s2_111571, NM(140), SITE(176832)); (num(t269701) * num(get(s2_111571, NM(550), SITE(176833)))); })); Value fresh5_111575 = ({ const Value t269704 = ({ const Value t269703 = ({ const Value t269702 = get(s2_111571, NM(2579), SITE(176834)); truthy(t269702) ? t269702 : Value(!truthy(get(self, NM(1962), SITE(176835)))); }); truthy(t269703) ? t269703 : Value(!equal(get(get(self, NM(1962), SITE(176836)), NM(29), SITE(176837)), Value(PW2_111573))); }); truthy(t269704) ? t269704 : Value(!equal(get(get(self, NM(1962), SITE(176838)), NM(42), SITE(176839)), Value(PH2_111574))); });
if (truthy(fresh5_111575)) {
{
(void)({ const bool t269705 = false; set(s2_111571, NM(2579), Value(t269705), SITE(176840)); t269705; });
(void)({ const Value t269708 = ({ const Value t269706 = global(NM(5), SITE(176841)); ({ const Value t269707[] = {TX(19)}; invoke(t269706, NM(41), SITE(176842), t269707, uint32_t(1)); }); }); set(self, NM(1962), t269708, SITE(176843)); t269708; });
(void)({ const double t269709 = PW2_111573; set(get(self, NM(1962), SITE(176844)), NM(29), Value(t269709), SITE(176845)); t269709; });
(void)({ const double t269710 = PH2_111574; set(get(self, NM(1962), SITE(176846)), NM(42), Value(t269710), SITE(176847)); t269710; });
Value b_111581 = ({ const Value t269711 = get(self, NM(1962), SITE(176848)); ({ const Value t269712[] = {TX(20)}; invoke(t269711, NM(43), SITE(176849), t269712, uint32_t(1)); }); });
(void)({ const Value t269713 = b_111581; ({ const Value t269714[] = {get(s2_111571, NM(550), SITE(176850)), Value(0.0), Value(0.0), get(s2_111571, NM(550), SITE(176851)), Value(0.0), Value(0.0)}; invoke(t269713, NM(118), SITE(176852), t269714, uint32_t(6)); }); });
(void)({ const Value t269715 = self; ({ const Value t269716[] = {b_111581, w_111568, h4_111569}; invoke(t269715, NM(673), SITE(176853), t269716, uint32_t(3)); }); });
(void)({ const double t269717 = 0.0; set(self, NM(2978), Value(t269717), SITE(176854)); t269717; });
}
}
if (truthy(({ const bool t269724 = (({ Value t269718 = get(self, NM(502), SITE(176855)); less(t269718, get(self, NM(2978), SITE(176856)), 3); }) || ({ Value t269719 = get(self, NM(2978), SITE(176857)); less(t269719, add(get(self, NM(502), SITE(176858)), Value(1.0)), 1); })); t269724 ? Value(t269724) : ({ const Value t269723 = F6_111572; !truthy(t269723) ? t269723 : Value(({ Value t269722 = ({ const Value t269720 = get(F6_111572, NM(1438), SITE(176859)); ({ const Value t269721[] = {get(self, NM(1962), SITE(176860))}; invoke(t269720, NM(75), SITE(176861), t269721, uint32_t(1)); }); }); !equal(t269722, get(self, NM(1524), SITE(176862))); })); }); }))) {
{
(void)({ const Value t269725 = add(get(self, NM(502), SITE(176863)), Value(0.08)); set(self, NM(2978), t269725, SITE(176864)); t269725; });
if (truthy(F6_111572)) {
(void)({ const Value t269726 = self; ({ const Value t269727[] = {F6_111572, t_111565}; invoke(t269726, NM(2950), SITE(176865), t269727, uint32_t(2)); }); });
} else {
(void)({ const Value t269728 = self; ({ Arr* t269729 = array(3); t269729->push(({ const Value t269730 = get(self, NM(1962), SITE(176866)); ({ const Value t269731[] = {TX(20)}; invoke(t269730, NM(43), SITE(176867), t269731, uint32_t(1)); }); })); t269729->push(t_111565); spread(t269729, get(self, NM(621), SITE(176868))); const Value t269729r = invoke(t269728, NM(2184), SITE(176869), t269729->a, uint32_t(t269729->n)); keep(t269729); t269729r; }); });
}
}
}
(void)({ const Value t269732 = x_111567; invoke(t269732, NM(35), SITE(176870), nullptr, uint32_t(0)); });
(void)({ const Value t269733 = x_111567; ({ const Value t269734[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t269733, NM(118), SITE(176871), t269734, uint32_t(6)); }); });
(void)({ const Value t269735 = x_111567; ({ const Value t269736[] = {get(self, NM(1962), SITE(176872)), Value(0.0), Value(0.0)}; invoke(t269735, NM(47), SITE(176873), t269736, uint32_t(3)); }); });
(void)({ const Value t269737 = x_111567; invoke(t269737, NM(40), SITE(176874), nullptr, uint32_t(0)); });
(void)({ const Value t269738 = self; ({ const Value t269739[] = {x_111567}; invoke(t269738, NM(2226), SITE(176875), t269739, uint32_t(1)); }); });
(void)({ const Value t269740 = self; ({ const Value t269741[] = {x_111567}; invoke(t269740, NM(3409), SITE(176876), t269741, uint32_t(1)); }); });
Value A3_111576 = ({ Value t269742 = G.ART2_708; element(t269742, get(self, NM(495), SITE(176877))); }); Value X_111577 = get(v_111570, NM(477), SITE(176878)); bool bike3_111578 = equal(get(get(self, NM(2216), SITE(176879)), NM(83), SITE(176880)), TX(772)); Value whirl_111579 = ({ const Value t269743[] = {Value(((num(get(self, NM(1114), SITE(176881))) - 12.0) / 20.0))}; call(G.clamp27_5418, undefined, t269743, uint32_t(1)); });
(void)({ Value t269747 = ({ const Value t269744[] = {Value((num(({ Value t269745 = get(A3_111576, NM(394), SITE(176882)); add(t269745, get(A3_111576, NM(166), SITE(176883))); })) / 2.0))}; call(X_111577, undefined, t269744, uint32_t(1)); }); double t269748 = (num(get(v_111570, NM(8), SITE(176884))) - 1.0); double t269749 = ({ double t269746 = (num(lengthOf(A3_111576, SITE(176885))) * 0.55); (t269746 * num(get(v_111570, NM(152), SITE(176886)))); }); double t269750 = (0.13 * num(get(v_111570, NM(152), SITE(176887)))); f2044(x_111567, t269747, Value(t269748), Value(t269749), Value(t269750), listed({Value(6.0), Value(9.0), Value(11.0)}), Value(0.62)); });
(void)({ const Value t269751 = self; ({ const Value t269752[] = {x_111567}; invoke(t269751, NM(175), SITE(176888), t269752, uint32_t(1)); }); });
(void)({ const Value t269753 = self; ({ const Value t269754[] = {x_111567, t_111565}; invoke(t269753, NM(4176), SITE(176889), t269754, uint32_t(2)); }); });
(void)({ const Value t269755 = self; ({ const Value t269756[] = {x_111567, Value(true)}; invoke(t269755, NM(929), SITE(176890), t269756, uint32_t(2)); }); });
(void)({ const Value t269757 = self; ({ const Value t269758[] = {x_111567}; invoke(t269757, NM(4177), SITE(176891), t269758, uint32_t(1)); }); });
Value sc_111580 = get(self, NM(2216), SITE(176892));
(void)({ const Value t269759 = sc_111580; ({ const Value t269760[] = {x_111567, v_111570}; invoke(t269759, NM(1503), SITE(176893), t269760, uint32_t(2)); }); });
if (less(get(sc_111580, NM(702), SITE(176894)), Value(1.0), 1)) {
(void)({ const Value t269761 = sc_111580; ({ const Value t269762[] = {x_111567, ({ const Value t269763[] = {get(sc_111580, NM(321), SITE(176895))}; call(X_111577, undefined, t269763, uint32_t(1)); }), get(v_111570, NM(8), SITE(176896)), get(v_111570, NM(152), SITE(176897)), get(self, NM(1962), SITE(176898))}; invoke(t269761, NM(766), SITE(176899), t269762, uint32_t(5)); }); });
}
(void)({ const Value t269764 = sc_111580; ({ const Value t269765[] = {x_111567, v_111570, made(SHAPE(2677), {light5_111566, whirl_111579, Value(0.0)})}; invoke(t269764, NM(1141), SITE(176900), t269765, uint32_t(3)); }); });
(void)({ const Value t269766 = sc_111580; ({ const Value t269767[] = {x_111567, v_111570}; invoke(t269766, NM(149), SITE(176901), t269767, uint32_t(2)); }); });
if (truthy(get(get(self, NM(1782), SITE(176902)), NM(1964), SITE(176903)))) {
(void)({ const Value t269768 = self; ({ const Value t269769[] = {x_111567}; invoke(t269768, NM(2206), SITE(176904), t269769, uint32_t(1)); }); });
}
(void)({ const Value t269770 = self; ({ const Value t269771[] = {x_111567, Value(false)}; invoke(t269770, NM(929), SITE(176905), t269771, uint32_t(2)); }); });
if ((bike3_111578 || equal(get(sc_111580, NM(83), SITE(176906)), TX(558)))) {
for (Walk t269772(listed({({ const Value t269773 = get(A3_111576, NM(236), SITE(176907)); ({ const Value t269774[] = {Value((-1.0))}; invoke(t269773, NM(81), SITE(176908), t269774, uint32_t(1)); }); })})); t269772.next();) { Value a2_111582 = t269772.now();
for (Walk t269775(listed({Value((-1.0)), Value(1.0)})); t269775.next();) { Value d_111583 = t269775.now();
{
Value q2_111584 = ({ const Value t269776[] = {({ Value t269778 = ({ Value t269777 = get(a2_111582, NM(7), SITE(176909)); add(t269777, (bike3_111578 ? Value(0.0) : get(sc_111580, NM(321), SITE(176910)))); }); add(t269778, Value(((num(d_111583) * num(get(a2_111582, NM(61), SITE(176911)))) * 0.82))); })}; call(X_111577, undefined, t269776, uint32_t(1)); }); double s3_111585 = (0.2 * num(get(v_111570, NM(152), SITE(176912))));
(void)({ const Value t269779 = (bike3_111578 ? TX(4223) : TX(14581)); set(x_111567, NM(27), t269779, SITE(176913)); t269779; });
(void)({ const Value t269780 = G.INK8_5421; set(x_111567, NM(289), t269780, SITE(176914)); t269780; });
(void)({ const double t269781 = 0.9; set(x_111567, NM(290), Value(t269781), SITE(176915)); t269781; });
(void)({ const Value t269782 = x_111567; invoke(t269782, NM(119), SITE(176916), nullptr, uint32_t(0)); });
(void)({ const Value t269783 = x_111567; ({ const Value t269784[] = {Value((num(q2_111584) - ({ double t269785 = (num(d_111583) * 0.02); (t269785 * num(get(v_111570, NM(152), SITE(176917)))); }))), get(v_111570, NM(8), SITE(176918))}; invoke(t269783, NM(326), SITE(176919), t269784, uint32_t(2)); }); });
(void)({ const Value t269786 = x_111567; ({ const Value t269787[] = {add(q2_111584, Value((num(d_111583) * s3_111585))), get(v_111570, NM(8), SITE(176920))}; invoke(t269786, NM(276), SITE(176921), t269787, uint32_t(2)); }); });
(void)({ const Value t269788 = x_111567; ({ const Value t269789[] = {add(q2_111584, Value((num(d_111583) * s3_111585))), Value(({ Value t269790 = get(v_111570, NM(8), SITE(176922)); (num(t269790) - (0.05 * num(get(v_111570, NM(152), SITE(176923))))); }))}; invoke(t269788, NM(276), SITE(176924), t269789, uint32_t(2)); }); });
(void)({ const Value t269791 = x_111567; ({ const Value t269792[] = {add(q2_111584, Value(({ double t269793 = (num(d_111583) * 0.06); (t269793 * num(get(v_111570, NM(152), SITE(176925)))); }))), Value(({ Value t269794 = get(v_111570, NM(8), SITE(176926)); (num(t269794) - (0.17 * num(get(v_111570, NM(152), SITE(176927))))); }))}; invoke(t269791, NM(276), SITE(176928), t269792, uint32_t(2)); }); });
(void)({ const Value t269795 = x_111567; invoke(t269795, NM(277), SITE(176929), nullptr, uint32_t(0)); });
(void)({ const Value t269796 = x_111567; invoke(t269796, NM(204), SITE(176930), nullptr, uint32_t(0)); });
(void)({ const Value t269797 = x_111567; invoke(t269797, NM(291), SITE(176931), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t269798 = self; ({ const Value t269799[] = {x_111567}; invoke(t269798, NM(4178), SITE(176932), t269799, uint32_t(1)); }); });
(void)({ const Value t269800 = self; ({ const Value t269801[] = {x_111567, w_111568}; invoke(t269800, NM(2337), SITE(176933), t269801, uint32_t(2)); }); });
return undefined;
}
// one11 166188
Value f19642(Value k_112717, Value kind3_112718, Value coat3_112719, Value q2_112720, Value P15_112714, Value dt_112712, Value out10_112715) { Globals& G = *now_; 
Value p_112721 = ({ const Value t272657 = P15_112714; ({ const Value t272658[] = {k_112717}; invoke(t272657, NM(75), SITE(179555), t272658, uint32_t(1)); }); });
if (!truthy(p_112721)) {
{
if ((((!less(get(q2_112720, NM(1179), SITE(179556)), Value(0.35), 1) && !less(get(q2_112720, NM(4200), SITE(179557)), Value(0.02), 1)) && !truthy(get(q2_112720, NM(1322), SITE(179558)))) && !truthy(get(q2_112720, NM(3833), SITE(179559))))) {
return undefined;
}
Value A3_112722 = ({ const Value t272659 = element(G.ART2_708, kind3_112718); truthy(t272659) ? t272659 : element(G.ART2_708, 21.0); }); double m3_112723 = (num(({ Value t272660 = get(A3_112722, NM(166), SITE(179560)); add(t272660, get(A3_112722, NM(394), SITE(179561))); })) / 2.0);
(void)({ const Value t272661 = P15_112714; ({ const Value t272662[] = {k_112717, (p_112721 = ({ const Value t272663[] = {made(SHAPE(2709), {lengthOf(A3_112722, SITE(179562)), ({ const Value t272664 = get(A3_112722, NM(42), SITE(179563)); truthy(t272664) ? t272664 : Value(1.4); }), Value(Jmin(2.4, (1.3 + (num(lengthOf(A3_112722, SITE(179564))) * 0.1)))), Value((num(get(({ const Value t272665 = get(A3_112722, NM(236), SITE(179565)); ({ const Value t272666[] = {Value((-1.0))}; invoke(t272665, NM(81), SITE(179566), t272666, uint32_t(1)); }); }), NM(7), SITE(179567))) - m3_112723)), Value((num(get(element(get(A3_112722, NM(236), SITE(179568)), 0.0), NM(7), SITE(179569))) - m3_112723)), (truthy(({ const Value t272667 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t272668[] = {kind3_112718}; invoke(t272667, NM(443), SITE(179570), t272668, uint32_t(1)); }); })) ? TX(772) : TX(2743)), coat3_112719})}; construct(G.Plume_5513, t272663, uint32_t(1)); }))}; invoke(t272661, NM(76), SITE(179571), t272662, uint32_t(2)); }); });
}
}
(void)({ const Value t272669 = p_112721; ({ const Value t272670[] = {dt_112712, q2_112720}; invoke(t272669, NM(681), SITE(179572), t272670, uint32_t(2)); }); });
if (truthy(get(p_112721, NM(1136), SITE(179573)))) {
(void)({ const Value t272671 = out10_112715; ({ const Value t272672[] = {p_112721}; invoke(t272671, NM(2), SITE(179574), t272672, uint32_t(1)); }); });
}
return undefined;
}
// leave 166285
Value w19648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
{ double n3_112758 = 0.0;
for (; ({ double t272787 = n3_112758; (t272787 < G.MOST22_5517); }); (n3_112758 = (n3_112758 + 1.0))) {
(void)({ const Value t272788 = self; ({ const Value t272789[] = {Value(n3_112758), Value(false)}; invoke(t272788, NM(844), SITE(179694), t272789, uint32_t(2)); }); });
} }
return undefined;
}
// dry 167939
Value w19787(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113338 = c[0]; Value v_113339 = c[1]; Value i_113340 = c[2]; 
Value g_113341 = ({ const Value t275189 = get(self, NM(3866), SITE(182240)); invoke(t275189, NM(4207), SITE(182241), nullptr, uint32_t(0)); }); Value w_113342 = get(self, NM(500), SITE(182242)); Value s2_113343 = get(self, NM(1912), SITE(182243)); Value R6_113344 = ({ const Value t275191 = self; Value t275190 = get(t275191, NM(4242), SITE(182244)); if (!truthy(t275190)) { t275190 = construct(G.Refuel_5508, nullptr, uint32_t(0)); set(t275191, NM(4242), t275190, SITE(182245)); } t275190; });
if (!equal(get(self, NM(4243), SITE(182246)), i_113340)) {
{
(void)({ const Value t275192 = i_113340; set(self, NM(4243), t275192, SITE(182247)); t275192; });
(void)({ const Value t275193 = R6_113344; invoke(t275193, NM(530), SITE(182248), nullptr, uint32_t(0)); });
}
}
if (!equal(get(g_113341, NM(702), SITE(182249)), Value(0.0))) {
return Value(false);
}
Value c2_113345 = get(self, NM(1097), SITE(182250));
if ((((!truthy(c2_113345) || !equal(get(c2_113345, NM(4), SITE(182251)), w_113342)) || less(s2_113343, Value((num(get(c2_113345, NM(123), SITE(182252))) - 50.0)), 0)) || (truthy(get(c2_113345, NM(81), SITE(182257))) ? less(s2_113343, Value(({ Value t275194 = get(get(c2_113345, NM(81), SITE(182253)), NM(103), SITE(182254)); (num(t275194) - num(get(G.STOP_1480, NM(123), SITE(182255)))); })), 1) : less(s2_113343, add(get(c2_113345, NM(123), SITE(182256)), Value(5000.0)), 1)))) {
{
Value at19_113347 = ({ const Value t275195 = w_113342; ({ const Value t275196[] = {add(s2_113343, get(G.STOP_1480, NM(123), SITE(182258))), TX(54)}; invoke(t275195, NM(682), SITE(182259), t275196, uint32_t(2)); }); });
(void)(c2_113345 = ({ const Value t275200 = made(SHAPE(2758), {w_113342, s2_113343, at19_113347, ({ const Value t275199 = at19_113347; !truthy(t275199) ? t275199 : ({ const Value t275197 = w_113342; ({ const Value t275198[] = {add(get(at19_113347, NM(103), SITE(182260)), Value(1.0)), TX(54)}; invoke(t275197, NM(682), SITE(182261), t275198, uint32_t(2)); }); }); })}); set(self, NM(1097), t275200, SITE(182262)); t275200; }));
}
}
Value D11_113346 = get(self, NM(1102), SITE(182263));
return ({ const Value t275201 = R6_113344; ({ const Value t275202[] = {made(SHAPE(2759), {s2_113343, v_113339, get(c2_113345, NM(81), SITE(182264)), get(c2_113345, NM(1445), SITE(182265)), get(t_113338, NM(2626), SITE(182266)), get(t_113338, NM(2595), SITE(182267)), ({ const Value t275203 = get(self, NM(3866), SITE(182268)); invoke(t275203, NM(775), SITE(182269), nullptr, uint32_t(0)); }), get(D11_113346, NM(639), SITE(182270)), get(D11_113346, NM(664), SITE(182271)), ({ const Value t275218 = ({ const Value t275210 = ({ const Value t275209 = ({ const Value t275208 = ({ const Value t275207 = ({ const Value t275206 = ({ const Value t275205 = ({ const Value t275204[] = {get(g_113341, NM(2547), SITE(182272))}; call(G.helps_5503, undefined, t275204, uint32_t(1)); }); !truthy(t275205) ? t275205 : Value(!truthy(get(self, NM(2651), SITE(182273)))); }); !truthy(t275206) ? t275206 : Value(!truthy(get(g_113341, NM(680), SITE(182274)))); }); !truthy(t275207) ? t275207 : Value(!truthy(get(self, NM(1123), SITE(182275)))); }); !truthy(t275208) ? t275208 : Value(!truthy(get(w_113342, NM(482), SITE(182276)))); }); !truthy(t275209) ? t275209 : Value(!truthy(get(self, NM(143), SITE(182277)))); }); !truthy(t275210) ? t275210 : Value(less(v_113339, Value(3.0), 1)); }); !truthy(t275218) ? t275218 : Value(({ Value t275217 = ({ Value t275212; t275212 = ({ const Value t275213 = get(D11_113346, NM(81), SITE(182278)); if (t275213.none()) goto L275211; get(t275213, NM(103), SITE(182279)); }); L275211: t275212; }); equal(t275217, ({ Value t275215; t275215 = ({ const Value t275216 = get(c2_113345, NM(81), SITE(182280)); if (t275216.none()) goto L275214; get(t275216, NM(103), SITE(182281)); }); L275214: t275215; })); })); })})}; invoke(t275201, NM(681), SITE(182282), t275202, uint32_t(1)); }); });
}
// none 171795
Value w20116(const Call& c) { (void)c;      
return TX(14978);
}
// log 171907
Value w20151(const Call& c) { (void)c;     Value x_114802 = c[0]; Value k_114803 = c[1]; 
return (equal(k_114803, TX(566)) ? TX(15110) : TX(15111));
}
// log 171934
Value w20159(const Call& c) { (void)c;     Value x_114810 = c[0]; Value k_114811 = c[1]; 
return glue({TX(15141), (equal(k_114811, TX(13071)) ? TX(15142) : TX(15143))});
}
// tease 171969
Value w20169(const Call& c) { (void)c;      
return TX(15186);
}
// log 172122
Value w20217(const Call& c) { (void)c;      
return TX(15397);
}
// set 172498
Value w20319(const Call& c) { (void)c;     Value x_114968 = c[0]; 
return (truthy(({ const Value t279680 = listed({TX(3237), TX(2593)}); ({ const Value t279681[] = {get(get(get(x_114968, NM(103), SITE(187174)), NM(2211), SITE(187175)), NM(101), SITE(187176))}; invoke(t279680, NM(443), SITE(187177), t279681, uint32_t(1)); }); })) ? TX(15802) : TX(14029));
}
// sec5 173116
Value w20400(const Call& c) { (void)c;     Value v_115048 = c[0]; Value t279746 = c[1]; if (t279746.undef()) t279746 = Value(2.0); Value d_115049 = t279746; 
return ({ const Value t279747 = v_115048; ({ const Value t279748[] = {d_115049}; invoke(t279747, NM(437), SITE(187309), t279748, uint32_t(1)); }); });
}
// ok 174064
Value w20606(const Call& c) { (void)c;     Value s2_115389 = c[0]; 
return Value(less(get(s2_115389, NM(2135), SITE(187720)), Value(2.0), 1));
}
// function 174285
Value w20681(const Call& c) { (void)c;   const Value v_115482 = c.fn->held_()[0];  Value p2_115486 = c[0]; 
return Value(equal(get(p2_115486, NM(186), SITE(187926)), v_115482));
}
// foeOf 175096
Value w20782(const Call& c) { Globals& G = *now_; (void)c;     Value x_115763 = c[0]; 
Value l_115764 = ({ const Value t281695 = G.GROUPC_5943; ({ const Value t281696[] = {Value(function(w20783, "", 1, {}, 2))}; invoke(t281695, NM(70), SITE(188759), t281696, uint32_t(1)); }); }); Value n3_115765 = ({ const Value t281697 = l_115764; ({ const Value t281698[] = {x_115763}; invoke(t281697, NM(229), SITE(188760), t281698, uint32_t(1)); }); });
return ((less(n3_115765, Value(0.0), 3) && less(lengthOf(l_115764, SITE(188762)), Value(1.0), 1)) ? element(l_115764, ({ Value t281699 = add(n3_115765, Value(1.0)); Jmod(num(t281699), num(lengthOf(l_115764, SITE(188761)))); })) : element(G.SHOWPAIR_5942, x_115763));
}
// f3 175689
Value f20803(Value v_115813, Value s2_115809, Value e_115810) { Globals& G = *now_; 
return ({ const Value t281787[] = {Value(Jround(({ double t281792 = ({ Value t281791 = ({ const Value t281788[] = {s2_115809, ({ const Value t281789 = v_115813; truthy(t281789) ? t281789 : Value(0.0); })}; call(G.pays_5975, undefined, t281788, uint32_t(2)); }); (num(t281791) * num(({ const Value t281790 = get(e_115810, NM(87), SITE(188837)); truthy(t281790) ? t281790 : Value(1.0); }))); }); (t281792 * (truthy(get(e_115810, NM(2151), SITE(188838))) ? G.CLUTCHPAY_5781 : 1.0)); })))}; call(G.money_5728, undefined, t281787, uint32_t(1)); });
}
// fits3 176161
Value f20842(Value x_115892, Value refs_115888, Value s2_115884) { 
return ({ const Value t282056 = get(get(x_115892, NM(806), SITE(189135)), NM(1123), SITE(189136)); truthy(t282056) ? t282056 : ({ const Value t282054 = refs_115888; ({ const Value t282055[] = {Value(function(w20843, "", 1, {s2_115884, x_115892}, 2))}; invoke(t282054, NM(73), SITE(189137), t282055, uint32_t(1)); }); }); });
}
Value w20842(const Call& c) { (void)c; const Value refs_115888 = c.fn->held_()[0]; const Value s2_115884 = c.fn->held_()[1]; return Value(f20842(c[0], refs_115888, s2_115884)); }
// title 176743
Value w21052(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_116346 = get(get(get(self, NM(3866), SITE(191100)), NM(846), SITE(191101)), NM(680), SITE(191102));
return (truthy(get(r4_116346, NM(474), SITE(191125))) ? get(r4_116346, NM(91), SITE(191103)) : (truthy(get(r4_116346, NM(695), SITE(191124))) ? (truthy(({ Value t283841; t283841 = ({ const Value t283842 = get(r4_116346, NM(147), SITE(191106)); if (t283842.none()) goto L283840; get(t283842, NM(107), SITE(191107)); }); L283840: t283841; })) ? get(get(r4_116346, NM(147), SITE(191104)), NM(107), SITE(191105)) : TX(16738)) : (truthy(get(get(r4_116346, NM(617), SITE(191122)), NM(2210), SITE(191123))) ? glue({TX(16739), get(get(get(r4_116346, NM(617), SITE(191108)), NM(2210), SITE(191109)), NM(91), SITE(191110)), (truthy(get(get(r4_116346, NM(617), SITE(191118)), NM(211), SITE(191119))) ? ({ const Value t283843 = self; ({ const Value t283844[] = {get(r4_116346, NM(617), SITE(191111))}; invoke(t283843, NM(177), SITE(191112), t283844, uint32_t(1)); }); }) : (truthy(get(get(r4_116346, NM(617), SITE(191116)), NM(2305), SITE(191117))) ? glue({TX(16740), ({ const Value t283845 = get(get(r4_116346, NM(617), SITE(191113)), NM(2305), SITE(191114)); ({ const Value t283846[] = {Value(2.0)}; invoke(t283845, NM(437), SITE(191115), t283846, uint32_t(1)); }); })}) : TX(2)))}) : add(get(get(r4_116346, NM(617), SITE(191120)), NM(576), SITE(191121)), TX(16741)))));
}
// function 177890
Value w21165(const Call& c) { (void)c;   const Value c2_116629 = c.fn->held_()[0];  Value p_116630 = c[0]; 
return ({ Value t284617 = get(c2_116629, NM(174), SITE(191935)); f6112(p_116630, t284617, get(c2_116629, NM(103), SITE(191936))); });
}
// stove 178306
Value w21252(const Call& c) { Globals& G = *now_; (void)c;     Value p_116762 = c[0]; Value t_116763 = c[1]; Value t284870 = c[2]; if (t284870.undef()) t284870 = Value(object()); Value s2_116764 = t284870; 
double f3_116765 = (0.7 + ({ double t284871 = (0.3 * std::sin((num(t_116763) * 7.0))); (t284871 * std::sin((num(t_116763) * 4.3))); }));
(void)({ const Value t284872 = p_116762; ({ const Value t284873[] = {Value(0.21), Value(0.3), Value(0.55)}; invoke(t284872, NM(239), SITE(192147), t284873, uint32_t(3)); }); });
for (Walk t284874(listed({Value(0.07), Value(0.35)})); t284874.next();) { Value a2_116766 = t284874.now();
(void)({ const Value t284875 = p_116762; ({ const Value t284876[] = {listed({listed({a2_116766, Value(0.0)}), listed({add(a2_116766, Value((less(a2_116766, Value(0.2), 0) ? 0.03 : (-0.03)))), Value(0.1)})}), G.IRON_6091, Value(0.035)}; invoke(t284875, NM(117), SITE(192148), t284876, uint32_t(3)); }); });
}
(void)({ const Value t284877 = p_116762; ({ const Value t284878[] = {Value(0.05), Value(0.09), Value(0.32), Value(0.06), G.IRON_6091}; invoke(t284877, NM(61), SITE(192149), t284878, uint32_t(5)); }); });
(void)({ const Value t284879 = p_116762; ({ const Value t284880[] = {TX(16828), ({ const Value t284881 = p_116762; ({ const Value t284882[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16829)}), listed({Value(0.35), TX(16830)}), listed({Value(1.0), TX(5596)})}; invoke(t284881, NM(127), SITE(192150), t284882, uint32_t(7)); }); })}; invoke(t284879, NM(550), SITE(192151), t284880, uint32_t(2)); }); });
(void)({ const Value t284883 = p_116762; ({ const Value t284884[] = {Value(0.03), Value(0.6), Value(0.36), Value(0.04), TX(16831)}; invoke(t284883, NM(61), SITE(192152), t284884, uint32_t(5)); }); });
(void)({ const Value t284885 = p_116762; ({ const Value t284886[] = {Value(0.06), Value(0.64), Value(0.3), Value(0.1), TX(5788)}; invoke(t284885, NM(61), SITE(192153), t284886, uint32_t(5)); }); });
(void)({ const Value t284887 = p_116762; ({ const Value t284888[] = {Value(0.0), Value(0.7), Value(0.42), Value(0.04), TX(16832)}; invoke(t284887, NM(61), SITE(192154), t284888, uint32_t(5)); }); });
(void)({ const Value t284889 = p_116762; ({ const Value t284890[] = {Value(0.13), Value(0.27), Value(0.16), Value(0.17), TX(16833), Value(1.0), Value(0.02)}; invoke(t284889, NM(61), SITE(192155), t284890, uint32_t(7)); }); });
{ double n3_116767 = 0.0;
for (; (n3_116767 < 4.0); (n3_116767 = (n3_116767 + 1.0))) {
(void)({ const Value t284892 = p_116762; ({ const Value t284893[] = {Value((0.145 + (n3_116767 * 0.034))), Value(0.29), Value(0.022), Value(0.13), glue({TX(348), Value(double(i32((130.0 + (60.0 * f3_116765))) | i32(0.0))), TX(16834), Value((0.6 + (0.4 * f3_116765))), TX(22)}), Value(0.0)}; invoke(t284892, NM(61), SITE(192156), t284893, uint32_t(6)); }); });
} }
(void)({ const Value t284894 = p_116762; ({ const Value t284895[] = {Value(0.31), Value(0.35), Value(0.012), G.BRASS_6088}; invoke(t284894, NM(171), SITE(192157), t284895, uint32_t(4)); }); });
(void)({ const Value t284896 = p_116762; ({ const Value t284897[] = {listed({listed({Value(0.1), Value(0.54)}), listed({Value(0.32), Value(0.54)})}), TX(4366), Value(0.008)}; invoke(t284896, NM(117), SITE(192158), t284897, uint32_t(3)); }); });
(void)({ const Value t284898 = p_116762; ({ const Value t284899[] = {Value(0.21), Value(0.34), Value(0.5), listed({Value(255.0), Value(140.0), Value(60.0)}), Value((0.26 * f3_116765))}; invoke(t284898, NM(524), SITE(192159), t284899, uint32_t(5)); }); });
return undefined;
}
// function 178868
Value w21311(const Call& c) { (void)c;     Value c2_116937 = c[0]; 
if (!equal(get(get(c2_116937, NM(103), SITE(192448)), NM(2442), SITE(192449)), TX(4259))) {
return undefined;
}
(void)({ const Value t285354 = c2_116937; ({ const Value t285355[] = {TX(4259), Value(function(w21312, "", 1, {c2_116937}, 2))}; invoke(t285354, NM(2444), SITE(192450), t285355, uint32_t(2)); }); });
return undefined;
}
// function 179203
Value w21380(const Call& c) { (void)c;     Value p3_117123 = c[0]; 
return ({ const Value t285798 = p3_117123; ({ const Value t285799[] = {Value((-0.006)), Value(0.05), Value(0.012), Value(0.012), TX(1900), Value(0.0)}; invoke(t285798, NM(61), SITE(192792), t285799, uint32_t(6)); }); });
}
// function 179700
Value w21457(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117193 = c[0]; 
if (!truthy(get(get(c2_117193, NM(103), SITE(192961)), NM(2471), SITE(192962)))) {
return undefined;
}
{ Box* n3_117194 = box(Value(0.0));
for (bool t286006 = false;; t286006 = true) { if (t286006) { n3_117194 = box(n3_117194->v); (n3_117194->v = Value((num(n3_117194->v) + 1.0)));
 } if (!less(n3_117194->v, Value(3.0), 0)) break;
{
Value u_117195 = ({ const Value t286007[] = {Value(({ double t286008 = (num(get(get(c2_117193, NM(103), SITE(192963)), NM(2471), SITE(192964))) * 1.6); (t286008 - (num(n3_117194->v) * 0.3)); }))}; call(G.clamp48_6141, undefined, t286007, uint32_t(1)); }); double a2_117196 = ({ double t286009 = (num(element(get(get(c2_117193, NM(876), SITE(192965)), NM(713), SITE(192966)), 0.0)) - 0.42); (t286009 - (num(n3_117194->v) * 0.42)); });
if (less(u_117195, Value(0.0), 1)) {
(void)({ const Value t286010 = get(c2_117193, NM(124), SITE(192967)); ({ const Value t286011[] = {({ const Value t286012 = c2_117193; ({ const Value t286013[] = {Value(a2_117196)}; invoke(t286012, NM(477), SITE(192968), t286013, uint32_t(1)); }); }), Value(({ Value t286017 = get(get(c2_117193, NM(789), SITE(192969)), NM(481), SITE(192970)); (num(t286017) - ({ double t286016 = ({ double t286015 = (0.62 + (0.3 * num(u_117195))); (t286015 + (0.012 * std::sin(({ double t286014 = (num(get(c2_117193, NM(174), SITE(192971))) * 2.3); (t286014 + (num(n3_117194->v) * 2.0)); })))); }); (t286016 * num(get(get(c2_117193, NM(789), SITE(192972)), NM(152), SITE(192973)))); })); })), Value(function(w21458, "", 1, {u_117195, Value(reinterpret_cast<uint64_t>(n3_117194), 0)}, 2))}; invoke(t286010, NM(81), SITE(192974), t286011, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 180950
Value w21633(const Call& c) { (void)c;   const Value day17_117630 = c.fn->held_()[0];  Value p3_117644 = c[0]; 
(void)({ const Value t287358 = p3_117644; ({ const Value t287359[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.34), Value(0.42)}), listed({Value(0.0), Value(0.7)}), listed({Value((-0.34)), Value(0.42)})}), (less(day17_117630, Value(0.5), 1) ? TX(17124) : TX(17125)), Value(0.0)}; invoke(t287358, NM(124), SITE(193914), t287359, uint32_t(3)); }); });
(void)({ const Value t287360 = p3_117644; ({ const Value t287361[] = {Value((-0.06)), Value(0.12), Value(0.1), Value(0.12), TX(4418), Value(0.0)}; invoke(t287360, NM(61), SITE(193915), t287361, uint32_t(6)); }); });
return undefined;
}
// function 180970
Value w21635(const Call& c) { (void)c;   Box* n3_117651 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_117652 = c[0]; 
(void)({ const Value t287373 = p3_117652; ({ const Value t287374[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.055), TX(4645)}; invoke(t287373, NM(61), SITE(193921), t287374, uint32_t(5)); }); });
(void)({ const Value t287375 = p3_117652; ({ const Value t287376[] = {Value(0.03), Value(0.015), Value(0.09), Value(0.025), TX(17130), Value(0.0)}; invoke(t287375, NM(61), SITE(193922), t287376, uint32_t(6)); }); });
(void)({ const Value t287377 = p3_117652; ({ const Value t287378[] = {Value(0.016), Value(0.027), Value(0.01), TX(1900), Value(0.0)}; invoke(t287377, NM(171), SITE(193923), t287378, uint32_t(5)); }); });
(void)({ const Value t287379 = p3_117652; ({ const Value t287380[] = {glue({TX(17131)}), Value(0.0), ({ Value t287381 = listed({TX(1879), TX(1937), TX(1938)}); element(t287381, Jmod(num(n3_117651->v), 3.0)); }), Value(0.008)}; invoke(t287379, NM(550), SITE(193924), t287380, uint32_t(4)); }); });
return undefined;
}
// function 181105
Value w21658(const Call& c) { (void)c;   const Value u_117698 = c.fn->held_()[0];  Value p_117699 = c[0]; 
return ({ const Value t287554 = p_117699; ({ const Value t287555[] = {Value(0.0), Value(0.0), Value(0.006), glue({TX(17164), Value((0.5 * std::sin((num(u_117698) * M_PI)))), TX(22)}), Value(0.0)}; invoke(t287554, NM(171), SITE(194039), t287555, uint32_t(5)); }); });
}
// still 181119
Value w21662(const Call& c) { Globals& G = *now_; (void)c;     Value x_117703 = c[0]; Value V5_117704 = c[1]; Value P15_117705 = c[2]; Value s2_117706 = c[3]; 
const Value t287556 = V5_117704; needObject(t287556); Value k_117707 = get(t287556, NM(152), SITE(194045)); Value X_117708 = get(t287556, NM(477), SITE(194046)); Value g_117709 = get(t287556, NM(8), SITE(194047)); Value w_117710 = get(t287556, NM(4), SITE(194048)); Value h4_117711 = get(t287556, NM(140), SITE(194049)); Value B14_117712 = get(V5_117704, NM(481), SITE(194050)); Value R6_117713 = ({ const Value t287557[] = {Value(31.0)}; call(G.rng6_6216, undefined, t287557, uint32_t(1)); }); Value p_117714 = ({ const Value t287558[] = {x_117703, k_117707}; construct(G.Pen2_2417, t287558, uint32_t(2)); }); double L5_117715 = (num(w_117710) / num(k_117707));
Value G23_117716 = ({ const Value t287559 = x_117703; ({ const Value t287560[] = {Value(0.0), Value(0.0), Value(0.0), B14_117712}; invoke(t287559, NM(301), SITE(194051), t287560, uint32_t(4)); }); });
(void)({ const Value t287561 = G23_117716; ({ const Value t287562[] = {Value(0.0), TX(17166)}; invoke(t287561, NM(45), SITE(194052), t287562, uint32_t(2)); }); });
(void)({ const Value t287563 = G23_117716; ({ const Value t287564[] = {Value(1.0), TX(17167)}; invoke(t287563, NM(45), SITE(194053), t287564, uint32_t(2)); }); });
(void)({ const Value t287565 = G23_117716; set(x_117703, NM(27), t287565, SITE(194054)); t287565; });
(void)({ const Value t287566 = x_117703; ({ const Value t287567[] = {Value(0.0), Value(0.0), w_117710, B14_117712}; invoke(t287566, NM(46), SITE(194055), t287567, uint32_t(4)); }); });
(void)({ const Value t287568 = p_117714; ({ const Value t287569[] = {Value(0.0), B14_117712, Value(function(w21663, "", 1, {Value(L5_117715), R6_117713}, 2))}; invoke(t287568, NM(81), SITE(194056), t287569, uint32_t(3)); }); });
(void)(G23_117716 = ({ const Value t287570 = x_117703; ({ const Value t287571[] = {Value(0.0), B14_117712, Value(0.0), g_117709}; invoke(t287570, NM(301), SITE(194057), t287571, uint32_t(4)); }); }));
(void)({ const Value t287572 = G23_117716; ({ const Value t287573[] = {Value(0.0), TX(17168)}; invoke(t287572, NM(45), SITE(194058), t287573, uint32_t(2)); }); });
(void)({ const Value t287574 = G23_117716; ({ const Value t287575[] = {Value(1.0), TX(17169)}; invoke(t287574, NM(45), SITE(194059), t287575, uint32_t(2)); }); });
(void)({ const Value t287576 = G23_117716; set(x_117703, NM(27), t287576, SITE(194060)); t287576; });
(void)({ const Value t287577 = x_117703; ({ const Value t287578[] = {Value(0.0), B14_117712, w_117710, Value((num(h4_117711) - num(B14_117712)))}; invoke(t287577, NM(46), SITE(194061), t287578, uint32_t(4)); }); });
{ double n3_117722 = 0.0;
for (; (n3_117722 < (L5_117715 * 110.0)); (n3_117722 = (n3_117722 + 1.0))) {
{
(void)({ const Value t287580 = (less(call(R6_117713, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17170) : TX(17171)); set(x_117703, NM(27), t287580, SITE(194062)); t287580; });
(void)({ const Value t287581 = x_117703; ({ const Value t287582[] = {Value((num(call(R6_117713, undefined, nullptr, uint32_t(0))) * num(w_117710))), add(B14_117712, Value(({ Value t287583 = call(R6_117713, undefined, nullptr, uint32_t(0)); (num(t287583) * (num(h4_117711) - num(B14_117712))); }))), Value(2.2), Value(1.5)}; invoke(t287581, NM(46), SITE(194063), t287582, uint32_t(4)); }); });
}
} }
(void)({ const Value t287584 = TX(17172); set(x_117703, NM(289), t287584, SITE(194064)); t287584; });
for (Walk t287585(listed({Value(0.2), Value(0.04)})); t287585.next();) { Value y_117723 = t287585.now();
{
(void)({ const double t287586 = (0.11 * num(k_117707)); set(x_117703, NM(290), Value(t287586), SITE(194065)); t287586; });
(void)({ const Value t287587 = x_117703; invoke(t287587, NM(119), SITE(194066), nullptr, uint32_t(0)); });
(void)({ const Value t287588 = x_117703; ({ const Value t287589[] = {({ const Value t287590[] = {add(get(P15_117705, NM(621), SITE(194067)), Value(0.3))}; call(X_117708, undefined, t287590, uint32_t(1)); }), Value((num(g_117709) - (num(y_117723) * num(k_117707))))}; invoke(t287588, NM(326), SITE(194068), t287589, uint32_t(2)); }); });
(void)({ const Value t287591 = x_117703; ({ const Value t287592[] = {({ const Value t287593[] = {add(get(P15_117705, NM(186), SITE(194069)), Value(1.0))}; call(X_117708, undefined, t287593, uint32_t(1)); }), Value((num(g_117709) - ((num(y_117723) - 0.05) * num(k_117707)))), add(w_117710, Value(9.0)), Value((num(g_117709) - ((num(y_117723) - 0.16) * num(k_117707))))}; invoke(t287591, NM(327), SITE(194070), t287592, uint32_t(4)); }); });
(void)({ const Value t287594 = x_117703; invoke(t287594, NM(291), SITE(194071), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t287595 = TX(16983); set(x_117703, NM(27), t287595, SITE(194072)); t287595; });
(void)({ const Value t287596 = x_117703; ({ const Value t287597[] = {Value(0.0), B14_117712, w_117710, Value((0.03 * num(k_117707)))}; invoke(t287596, NM(46), SITE(194073), t287597, uint32_t(4)); }); });
return undefined;
}
// function 181309
Value w21694(const Call& c) { (void)c;     Value a3_117834 = c[0]; Value b_117835 = c[1]; 
return (({ Value t287892 = element(b_117835, 0.0); less(t287892, element(a3_117834, 0.0), 1); }) ? b_117835 : a3_117834);
}
// function 183035
Value w21852(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_118235 = c.fn->held_()[0]; const Value x_118249 = c.fn->held_()[1]; const Value r4_118236 = c.fn->held_()[2]; const Value c2_118233 = c.fn->held_()[3];  Value p2_118251 = c[0]; 
return ({ const Value t288700[] = {p2_118251, get(G23_118235, NM(495), SITE(194818)), get(G23_118235, NM(150), SITE(194819)), Value(((-num(x_118249)) / num(r4_118236))), get(c2_118233, NM(1227), SITE(194820))}; call(G.wheel4_2425, undefined, t288700, uint32_t(5)); });
}
// tune 183697
Value w21970(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118531 = c[0]; Value b_118532 = c[1]; 
return undefined;
Value f3_118533 = ({ const Value t289485 = b_118532; ({ const Value t289486[] = {Value(0.0)}; invoke(t289485, NM(4154), SITE(195489), t289486, uint32_t(1)); }); }); double n3_118534 = double(i32((num(get(b_118532, NM(4152), SITE(195490))) * 0.003)) | i32(0.0)); Value e_118535 = Value(array());
Box* top3_118536 = box(Value(0.0));
{ double i_118541 = 0.0;
for (; ({ double t289488 = (i_118541 + n3_118534); less(Value(t289488), lengthOf(f3_118533, SITE(195491)), 2); }); (void)(i_118541 = (i_118541 + n3_118534))) {
{
double s2_118542 = 0.0;
{ double j_118543 = i_118541;
for (; ({ double t289490 = j_118543; (t289490 < (i_118541 + n3_118534)); }); (j_118543 = (j_118543 + 1.0))) {
(void)(s2_118542 = ({ double t289492 = s2_118542; (t289492 + ({ Value t289491 = element(f3_118533, j_118543); (num(t289491) * num(element(f3_118533, j_118543))); })); }));
} }
(void)({ const Value t289493 = e_118535; ({ const Value t289494[] = {Value(s2_118542)}; invoke(t289493, NM(2), SITE(195492), t289494, uint32_t(1)); }); });
if (({ double t289495 = s2_118542; less(Value(t289495), top3_118536->v, 1); })) {
(void)(top3_118536->v = Value(s2_118542));
}
}
} }
double at19_118537 = (num(({ const Value t289496 = e_118535; ({ const Value t289497[] = {Value(function(w21971, "", 1, {Value(reinterpret_cast<uint64_t>(top3_118536), 0)}, 2))}; invoke(t289496, NM(711), SITE(195493), t289497, uint32_t(1)); }); })) * 0.003); Value d_118538 = ({ double t289500 = (at19_118537 - num(get(({ const Value t289498 = self; ({ const Value t289499[] = {k_118531}; invoke(t289498, NM(2273), SITE(195494), t289499, uint32_t(1)); }); }), NM(140), SITE(195495)))); add(Value(t289500), get(self, NM(1138), SITE(195496))); });
if ((std::fabs(num(d_118538)) < 0.1)) {
(void)({ const Value t289501 = get(self, NM(2282), SITE(195497)); ({ const Value t289502[] = {d_118538}; invoke(t289501, NM(2), SITE(195498), t289502, uint32_t(1)); }); });
}
Value l_118539 = ({ const Value t289504 = ({ Arr* t289503 = array(1); spread(t289503, get(self, NM(2282), SITE(195499))); Value{t289503}; }); ({ const Value t289505[] = {Value(function(w21972, "", 2, {}, 2))}; invoke(t289504, NM(78), SITE(195500), t289505, uint32_t(1)); }); }); Value m3_118540 = ({ const Value t289506 = element(l_118539, double(i32(num(lengthOf(l_118539, SITE(195501)))) >> (u32(1.0) & 31))); truthy(t289506) ? t289506 : Value(0.0); });
(void)({ const Value t289507 = ((std::fabs(num(m3_118540)) > 0.006) ? m3_118540 : Value(0.0)); set(self, NM(1138), t289507, SITE(195502)); t289507; });
}
// drop 183811
Value w21983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_118593 = c[0]; Value t289675 = c[1]; if (t289675.undef()) t289675 = Value(0.06); Value s2_118594 = t289675; 
(void)({ const Value t289676 = get(self, NM(1478), SITE(195653)); ({ const Value t289677[] = {v_118593}; invoke(t289676, NM(115), SITE(195654), t289677, uint32_t(1)); }); });
if (truthy(({ const bool t289678 = !truthy(get(v_118593, NM(1061), SITE(195655))); t289678 ? Value(t289678) : get(v_118593, NM(1139), SITE(195656)); }))) {
return undefined;
}
Value a2_118595 = get(get(v_118593, NM(2219), SITE(195657)), NM(4038), SITE(195658));
{ try {
if (({ Value t289680 = get(v_118593, NM(123), SITE(195659)); less(t289680, add(a2_118595, Value(0.005)), 1); })) {
{
(void)({ const Value t289681 = null; set(get(v_118593, NM(1061), SITE(195660)), NM(4068), t289681, SITE(195661)); t289681; });
(void)({ const Value t289682 = get(v_118593, NM(1061), SITE(195662)); invoke(t289682, NM(1154), SITE(195663), nullptr, uint32_t(0)); });
(void)({ const Value t289683 = get(v_118593, NM(127), SITE(195664)); invoke(t289683, NM(3898), SITE(195665), nullptr, uint32_t(0)); });
(void)({ const bool t289684 = true; set(v_118593, NM(1139), Value(t289684), SITE(195666)); t289684; });
return undefined;
}
}
(void)({ const Value t289685 = get(get(v_118593, NM(127), SITE(195667)), NM(870), SITE(195668)); ({ const Value t289686[] = {a2_118595}; invoke(t289685, NM(4039), SITE(195669), t289686, uint32_t(1)); }); });
(void)({ const Value t289687 = get(get(v_118593, NM(127), SITE(195670)), NM(870), SITE(195671)); ({ const Value t289688[] = {get(v_118593, NM(739), SITE(195672)), a2_118595}; invoke(t289687, NM(4063), SITE(195673), t289688, uint32_t(2)); }); });
(void)({ const Value t289689 = get(get(v_118593, NM(127), SITE(195674)), NM(870), SITE(195675)); ({ const Value t289690[] = {Value(0.0), add(a2_118595, s2_118594)}; invoke(t289689, NM(4064), SITE(195676), t289690, uint32_t(2)); }); });
(void)({ const Value t289691 = get(v_118593, NM(1061), SITE(195677)); ({ const Value t289692[] = {add(add(a2_118595, s2_118594), Value(0.02))}; invoke(t289691, NM(1154), SITE(195678), t289692, uint32_t(1)); }); });
}
 catch (Thrown& t289679) { (void)t289679; 
} }
return undefined;
}
// ends 184038
Value w22006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cut3_118653 = c[0]; 
Value r4_118654 = get(self, NM(617), SITE(195981)); Value w_118655 = ({ const Value t289974[] = {get(self, NM(673), SITE(195982))}; call(G.HOST_6345, undefined, t289974, uint32_t(1)); });
if (truthy(get(r4_118654, NM(1143), SITE(195983)))) {
(void)({ Value t289976; t289976 = ({ const Value t289977 = get(r4_118654, NM(171), SITE(195984)); const Value t289978 = get(t289977, NM(2001), SITE(195985)); if (t289978.none()) goto L289975; ({ const Value t289979[] = {Value(false)}; call(t289978, t289977, t289979, uint32_t(1)); }); }); L289975: t289976; });
}
if (truthy(({ const Value t289980 = get(r4_118654, NM(12), SITE(195986)); !truthy(t289980) ? t289980 : get(self, NM(2583), SITE(195987)); }))) {
{
(void)({ const Value t289981 = null; set(self, NM(617), t289981, SITE(195988)); t289981; });
(void)({ const Value t289986 = made(SHAPE(3019), {Value(3.4), Value(0.0), Value(1.0), listed({listed({Value(0.3), TX(3158), ({ const Value t289985 = ({ Value t289984 = ({ const Value t289983 = get(self, NM(2854), SITE(195991)); Value t289982 = get(t289983, NM(2252), SITE(195989)); if (!truthy(t289982)) { t289982 = Value(object()); set(t289983, NM(2252), t289982, SITE(195990)); } t289982; }); f6653(t289984, TX(3158), TX(13), get(get(self, NM(296), SITE(195992)), NM(126), SITE(195993)), undefined); }); truthy(t289985) ? t289985 : TX(17285); })})}), Value(array()), Value(function(w22007, "view", 0, {self}, 2)), Value(function(w22008, "at", 1, {self}, 2))}); set(self, NM(2355), t289986, SITE(195994)); t289986; });
}
} else {
{
(void)({ const Value t289987 = null; set(self, NM(2355), t289987, SITE(195995)); t289987; });
Value l_118659 = (truthy(({ const Value t289991 = get(r4_118654, NM(34), SITE(196001)); truthy(t289991) ? t289991 : get(get(r4_118654, NM(171), SITE(196002)), NM(3102), SITE(196003)); })) ? null : ({ Value t289990 = ({ const Value t289989 = get(self, NM(2854), SITE(195998)); Value t289988 = get(t289989, NM(2252), SITE(195996)); if (!truthy(t289988)) { t289988 = Value(object()); set(t289989, NM(2252), t289988, SITE(195997)); } t289988; }); f6653(t289990, w_118655, TX(2895), get(get(self, NM(296), SITE(195999)), NM(126), SITE(196000)), undefined); }));
if (truthy(({ const Value t289992 = l_118659; !truthy(t289992) ? t289992 : Value(!truthy(cut3_118653)); }))) {
(void)({ const Value t289993 = self; ({ const Value t289994[] = {w_118655, l_118659, Value(0.3)}; invoke(t289993, NM(4391), SITE(196004), t289994, uint32_t(3)); }); });
}
}
}
(void)({ const Value t289995 = get(self, NM(174), SITE(196005)); set(self, NM(4003), t289995, SITE(196006)); t289995; });
(void)({ const Value t289996 = self; invoke(t289996, NM(35), SITE(196007), nullptr, uint32_t(0)); });
(void)({ const Value t289997 = r4_118654; invoke(t289997, NM(1131), SITE(196008), nullptr, uint32_t(0)); });
return undefined;
}
// function 185038
Value w22191(const Call& c) { (void)c;   const Value d_119167 = c.fn->held_()[0];  Value c2_119168 = c[0]; 
return f6683(c2_119168, d_119167);
}
// kept16 185484
Value w22259(const Call& c) { Globals& G = *now_; (void)c;     Value store5_119316 = c[0]; Value s2_119317 = c[1]; Value l_119318 = c[2]; 
return ({ const Value t292042 = ({ Value t292041 = ({ const Value t292038 = store5_119316; ({ const Value t292039[] = {TX(4925), Value(object())}; invoke(t292038, NM(75), SITE(197924), t292039, uint32_t(2)); }); }); element(t292041, ({ const Value t292040[] = {s2_119317, l_119318}; call(G.line7_6407, undefined, t292040, uint32_t(2)); })); }); truthy(t292042) ? t292042 : Value(array()); });
}
// frame 186418
Value w22389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_119835 = c[0]; 
if (truthy(({ const Value t293374 = ({ const bool t293369 = !truthy(get(get(self, NM(476), SITE(198733)), NM(2017), SITE(198734))); t293369 ? Value(t293369) : get(global(NM(5), SITE(198735)), NM(1162), SITE(198736)); }); truthy(t293374) ? t293374 : ({ Value t293371; t293371 = ({ const Value t293372 = get(self, NM(3866), SITE(198737)); const Value t293373 = get(t293372, NM(3167), SITE(198738)); if (t293373.none()) goto L293370; call(t293373, t293372, nullptr, uint32_t(0)); }); L293370: t293371; }); }))) {
return undefined;
}
Value w_119836 = get(get(self, NM(186), SITE(198739)), NM(3855), SITE(198740)); Value h4_119837 = get(get(self, NM(186), SITE(198741)), NM(3897), SITE(198742));
if (((!truthy(w_119836) || !truthy(h4_119837)) || !truthy(get(self, NM(550), SITE(198743))))) {
return undefined;
}
if (((!equal(w_119836, get(self, NM(4), SITE(198744))) || !equal(h4_119837, get(self, NM(140), SITE(198745)))) || ({ Value t293375 = get(self, NM(2824), SITE(198746)); !equal(t293375, global(NM(422), SITE(198747))); }))) {
{
(void)({ const Value t293376 = self; ({ const Value t293377[] = {w_119836, h4_119837}; invoke(t293376, NM(4292), SITE(198748), t293377, uint32_t(2)); }); });
(void)({ const bool t293378 = true; set(self, NM(1394), Value(t293378), SITE(198749)); t293378; });
}
}
if (({ Value t293383 = get(self, NM(112), SITE(198750)); !equal(t293383, Value(!!truthy(({ Value t293380; t293380 = get(({ const Value t293381 = get(self, NM(3866), SITE(198751)); const Value t293382 = get(t293381, NM(4450), SITE(198752)); if (t293382.none()) goto L293379; call(t293382, t293381, nullptr, uint32_t(0)); }), NM(112), SITE(198753)); L293379: t293380; })))); })) {
(void)({ const Value t293384 = self; invoke(t293384, NM(2183), SITE(198754), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(780), SITE(198755)))) {
{
if (truthy(({ const Value t293387 = get(self, NM(220), SITE(198756)); !truthy(t293387) ? t293387 : Value(({ Value t293386 = get(self, NM(174), SITE(198757)); less(t293386, ({ Value t293385 = G.END_6476; element(t293385, get(self, NM(220), SITE(198758))); }), 0); })); }))) {
(void)({ const Value t293388 = self; invoke(t293388, NM(1761), SITE(198759), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(2148), SITE(198760)))) {
(void)({ const Value t293389 = self; invoke(t293389, NM(2001), SITE(198761), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1394), SITE(198762)))) {
return undefined;
}
(void)({ const bool t293390 = false; set(self, NM(1394), Value(t293390), SITE(198763)); t293390; });
(void)({ const Value t293391 = self; invoke(t293391, NM(2244), SITE(198764), nullptr, uint32_t(0)); });
(void)({ const Value t293392 = self; invoke(t293392, NM(451), SITE(198765), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t293394 = self; Value t293393 = get(t293394, NM(489), SITE(198766)); if (!truthy(t293393)) { t293393 = ({ Value t293396; t293396 = ({ const Value t293397 = get(self, NM(3866), SITE(198768)); const Value t293398 = get(t293397, NM(4451), SITE(198769)); if (t293398.none()) goto L293395; ({ const Value t293399[] = {TX(12054), Value((-45.0))}; call(t293398, t293397, t293399, uint32_t(2)); }); }); L293395: t293396; }); set(t293394, NM(489), t293393, SITE(198767)); } t293393; });
(void)({ Value t293401; t293401 = ({ const Value t293402 = get(get(self, NM(3866), SITE(198770)), NM(1117), SITE(198771)); if (t293402.none()) goto L293400; ({ const Value t293403[] = {TX(3122), G.HEARD_6482}; invoke(t293402, NM(137), SITE(198772), t293403, uint32_t(2)); }); }); L293400: t293401; });
(void)({ Value t293405; t293405 = ({ const Value t293406 = get(get(self, NM(3866), SITE(198773)), NM(1117), SITE(198774)); if (t293406.none()) goto L293404; ({ const Value t293407[] = {Value(array())}; invoke(t293406, NM(1311), SITE(198775), t293407, uint32_t(1)); }); }); L293404: t293405; });
Value wait_119838 = ({ const Value t293409 = add(({ const Value t293408 = get(self, NM(1074), SITE(198776)); truthy(t293408) ? t293408 : Value(0.0); }), dt_119835); set(self, NM(1074), t293409, SITE(198777)); t293409; });
if (less(wait_119838, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t293410 = 0.0; set(self, NM(1074), Value(t293410), SITE(198778)); t293410; });
(void)({ const Value t293411 = self; ({ const Value t293412[] = {Value(Jmin(num(wait_119838), 0.1))}; invoke(t293411, NM(681), SITE(198779), t293412, uint32_t(1)); }); });
(void)({ const Value t293413 = self; invoke(t293413, NM(451), SITE(198780), nullptr, uint32_t(0)); });
return undefined;
}
// function 186495
Value w22394(const Call& c) { (void)c;   const Value t_119859 = c.fn->held_()[0];  const Value t293500 = listOf(c[0]); Value a2_119862 = element(t293500, 0.0); Value d_119863 = element(t293500, 1.0); 
return Value((less(t_119859, a2_119862, 3) && less(t_119859, add(a2_119862, d_119863), 0)));
}
// function 186587
Value w22406(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_119918 = c.fn->held_()[0]; const Value b_119919 = c.fn->held_()[1];  Value p2_119927 = c[0]; 
return ({ const Value t293619 = q2_119918; ({ const Value t293620[] = {p2_119927, b_119919, get(self, NM(550), SITE(199004))}; invoke(t293619, NM(481), SITE(199005), t293620, uint32_t(3)); }); });
}
// skip 187278
Value w22495(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(1136), SITE(199794)))) {
return Value(false);
}
(void)({ Value t294619; t294619 = ({ const Value t294620 = get(get(self, NM(3866), SITE(199795)), NM(1117), SITE(199796)); if (t294620.none()) goto L294618; invoke(t294620, NM(4418), SITE(199797), nullptr, uint32_t(0)); }); L294618: t294619; });
(void)({ const Value t294621 = get(get(self, NM(876), SITE(199798)), NM(101), SITE(199799)); set(self, NM(174), t294621, SITE(199800)); t294621; });
(void)({ const bool t294622 = true; set(self, NM(1394), Value(t294622), SITE(199801)); t294622; });
(void)({ const Value t294623 = self; invoke(t294623, NM(1973), SITE(199802), nullptr, uint32_t(0)); });
return Value(true);
}
// arm 187366
Value w22504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_120388 = get(get(self, NM(876), SITE(199897)), NM(1516), SITE(199898)); Value t_120389 = get(self, NM(174), SITE(199899));
if (((!truthy(lengthOf(H7_120388, SITE(199900))) || less(t_120389, element(({ const Value t294721 = H7_120388; ({ const Value t294722[] = {Value((-1.0))}; invoke(t294721, NM(81), SITE(199901), t294722, uint32_t(1)); }); }), 0.0), 3)) || less(t_120389, element(element(H7_120388, 0.0), 0.0), 0))) {
return null;
}
double i_120390 = 0.0;
while ((({ double t294723 = i_120390; (t294723 < (num(lengthOf(H7_120388, SITE(199902))) - 2.0)); }) && less(element(element(H7_120388, (i_120390 + 1.0)), 0.0), t_120389, 2))) {
(i_120390 = (i_120390 + 1.0));
}
Value a2_120391 = element(H7_120388, i_120390); Value b_120392 = element(H7_120388, (i_120390 + 1.0)); Value u_120393 = ({ const Value t294724[] = {Value(({ double t294726 = (num(t_120389) - num(element(a2_120391, 0.0))); (t294726 / Jmax(0.001, ({ Value t294725 = element(b_120392, 0.0); (num(t294725) - num(element(a2_120391, 0.0))); }))); }))}; call(G.ease30_6495, undefined, t294724, uint32_t(1)); }); Value x_120394 = ({ const Value t294727[] = {element(a2_120391, 1.0), element(b_120392, 1.0), u_120393}; call(G.mix35_6494, undefined, t294727, uint32_t(3)); }); double arc2_120395 = ((((std::fabs(({ Value t294728 = element(a2_120391, 1.0); (num(t294728) - num(element(b_120392, 1.0))); })) > 0.1) && less(element(a2_120391, 1.0), Value(1.0), 0)) && less(element(b_120392, 1.0), Value(1.0), 0)) ? (0.1 * std::sin((num(u_120393) * M_PI))) : 0.0);
return made(SHAPE(3077), {x_120394, add(({ const Value t294729[] = {element(a2_120391, 2.0), element(b_120392, 2.0), u_120393}; call(G.mix35_6494, undefined, t294729, uint32_t(3)); }), Value(arc2_120395)), element(a2_120391, 3.0), element(({ const Value t294730[] = {get(get(self, NM(876), SITE(199903)), NM(425), SITE(199904)), t_120389}; call(G.last2_6512, undefined, t294730, uint32_t(2)); }), 1.0)});
}
// function 187567
Value w22535(const Call& c) { (void)c;   const Value tip2_120508 = c.fn->held_()[0];  Value p2_120513 = c[0]; 
return ({ const Value t295082 = p2_120513; ({ const Value t295083[] = {Value((num(tip2_120508) * 0.1)), Value((0.11 + (0.03 * num(tip2_120508)))), Value(0.5), Value(0.009)}; invoke(t295082, NM(239), SITE(200156), t295083, uint32_t(4)); }); });
}
// function 188473
Value w22658(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121023 = c[0]; 
return ({ const Value t296320[] = {p3_121023, made(SHAPE(1035), {TX(1941)})}; call(G.mug_2453, undefined, t296320, uint32_t(2)); });
}
// back 188590
Value w22679(const Call& c) { Globals& G = *now_; (void)c;     Value p_121084 = c[0]; 
(void)({ const Value t296414[] = {p_121084, Value(1.5), Value(0.42)}; call(G.board9_6571, undefined, t296414, uint32_t(3)); });
(void)({ const double t296415 = 0.4; set(get(p_121084, NM(7), SITE(200838)), NM(30), Value(t296415), SITE(200839)); t296415; });
(void)({ const Value t296416 = p_121084; ({ const Value t296417[] = {Value(0.27), Value(0.27), Value(0.042), Value(0.3), Value(5.9), TX(6652), Value(0.006)}; invoke(t296416, NM(275), SITE(200840), t296417, uint32_t(7)); }); });
(void)({ const double t296418 = 1.0; set(get(p_121084, NM(7), SITE(200841)), NM(30), Value(t296418), SITE(200842)); t296418; });
(void)({ const Value t296419 = p_121084; ({ const Value t296420[] = {Value(1.27), Value(0.1), Value(function(w22680, "", 1, {}, 2))}; invoke(t296419, NM(664), SITE(200843), t296420, uint32_t(3)); }); });
(void)({ const Value t296421 = p_121084; ({ const Value t296422[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.3), Value(0.055)}), listed({Value(0.4), Value(0.07)})}), TX(4470), Value(0.004)}; invoke(t296421, NM(117), SITE(200844), t296422, uint32_t(3)); }); });
(void)({ const Value t296423 = p_121084; ({ const Value t296424[] = {Value(0.4), Value(0.07), Value(function(w22681, "", 1, {}, 2)), Value(0.25)}; invoke(t296423, NM(664), SITE(200845), t296424, uint32_t(4)); }); });
return undefined;
}
// function 190261
Value w22927(const Call& c) { (void)c;   const Value q3_121828 = c.fn->held_()[0];  Value p2_121830 = c[0]; 
(void)({ const Value t298446 = p2_121830; ({ const Value t298447[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(18240)}; invoke(t298446, NM(61), SITE(201794), t298447, uint32_t(5)); }); });
if (!equal(get(q3_121828, NM(1132), SITE(201795)), TX(4246))) {
(void)({ const Value t298448 = p2_121830; ({ const Value t298449[] = {Value(0.5), Value(1.05), Value(function(w22928, "", 1, {}, 2))}; invoke(t298448, NM(664), SITE(201796), t298449, uint32_t(3)); }); });
}
if (equal(get(q3_121828, NM(1132), SITE(201797)), TX(2328))) {
{
(void)({ const Value t298450 = p2_121830; ({ const Value t298451[] = {Value(0.09), Value(1.42), Value(0.68), Value(0.28), TX(18121)}; invoke(t298450, NM(61), SITE(201798), t298451, uint32_t(5)); }); });
(void)({ const Value t298452 = p2_121830; ({ const Value t298453[] = {TX(18247), Value(0.43), Value(1.49), Value(0.17), TX(4132)}; invoke(t298452, NM(174), SITE(201799), t298453, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t298456 = ({ const Value t298454 = q3_121828; ({ const Value t298455[] = {TX(2298), TX(2328)}; invoke(t298454, NM(4462), SITE(201800), t298455, uint32_t(2)); }); }); !truthy(t298456) ? t298456 : Value(!equal(get(q3_121828, NM(1132), SITE(201801)), TX(2328))); }))) {
(void)({ const Value t298457 = p2_121830; ({ const Value t298458[] = {Value(1.55), Value(1.05), Value(function(w22929, "", 1, {}, 2))}; invoke(t298457, NM(664), SITE(201802), t298458, uint32_t(3)); }); });
}
return undefined;
}
// lineday 190661
Value w23000(const Call& c) { (void)c;      
return made(SHAPE(3149), {listed({Value(1.1), Value(0.55), Value(0.36)}), Value(8.6), Value(0.7), listed({Value(240.0), Value(232.0), Value(216.0)}), listed({listed({Value(1.0), TX(18352), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w23001, "back", 3, {}, 2)), Value(function(w23002, "live", 3, {}, 2))});
}
// back 190667
Value w23001(const Call& c) { Globals& G = *now_; (void)c;     Value p_121990 = c[0]; Value w_121991 = c[1]; Value h4_121992 = c[2]; 
(void)({ const Value t298980[] = {p_121990, w_121991, h4_121992, made(SHAPE(3160), {Value(1.0), Value(1.1), Value(0.36)})}; call(G.strip3_6631, undefined, t298980, uint32_t(4)); });
(void)({ const Value t298981[] = {p_121990, Value(6.6), Value(0.02), Value(0.4)}; call(G.flagline_6609, undefined, t298981, uint32_t(4)); });
(void)({ const Value t298982[] = {p_121990, Value(7.3), Value(0.1)}; call(G.eye4_6608, undefined, t298982, uint32_t(3)); });
{ double i_121993 = 0.0;
for (; (i_121993 < 15.0); (i_121993 = (i_121993 + 1.0))) {
{
double a2_121994 = (0.3 + (i_121993 * 0.56)); Value k_121995 = ({ Value t298984 = listed({TX(3636), TX(4734), TX(4729), TX(4728), TX(1168), TX(4644)}); element(t298984, Jmod((i_121993 * 5.0), 6.0)); });
if (truthy(element(G.LOOKS6_6301, k_121995))) {
(void)({ const Value t298985[] = {p_121990, Value(a2_121994), k_121995, made(SHAPE(3168), {Value(0.0), Value(((a2_121994 < 4.0) ? 1.0 : (-1.0))), ({ Value t298986 = listed({TX(500), TX(1396), TX(499)}); element(t298986, Jmod(i_121993, 3.0)); }), Value(i_121993), Value(0.8)}), Value(0.34)}; call(G.man2_6549, undefined, t298985, uint32_t(5)); });
}
}
} }
(void)({ const Value t298987 = p_121990; ({ const Value t298988[] = {Value((-0.1)), Value(0.3), add(w_121991, Value(0.2)), Value(0.08), TX(18353), Value(0.0)}; invoke(t298987, NM(61), SITE(202010), t298988, uint32_t(6)); }); });
return undefined;
}
// function 191021
Value w23049(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_122129 = c.fn->held_()[0]; const Value r4_122131 = c.fn->held_()[1]; const Value b_122130 = c.fn->held_()[2];  Value __122135 = c[0]; Value i_122136 = c[1]; 
return listed({add(a2_122129, Value(({ double t299398 = (0.5 * num(r4_122131)); (t299398 * num(({ const Value t299396[] = {Value(({ double t299397 = ((num(i_122136) * num(G.TAU88_6593)) / 6.0); (t299397 + (num(a2_122129) * 9.0)); }))}; call(G.cos11_6598, undefined, t299396, uint32_t(1)); }))); }))), add(b_122130, Value(({ double t299401 = (0.5 * num(r4_122131)); (t299401 * num(({ const Value t299399[] = {Value(({ double t299400 = ((num(i_122136) * num(G.TAU88_6593)) / 6.0); (t299400 + (num(a2_122129) * 9.0)); }))}; call(G.sin12_6597, undefined, t299399, uint32_t(1)); }))); })))});
}
// carlanear 191059
Value w23059(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122172 = c[0]; 
return ({ const Value t299456[] = {Value(2.0), Value(0.0), Value(function(w23060, "", 3, {}, 2)), made(SHAPE(3183), {listed({Value(232.0), Value(224.0), Value(212.0)}), listed({listed({Value(0.8), TX(5031), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(2.8), TX(5030), Value((-15.0)), Value(0.1), Value(0.8)})}), Value(function(w23062, "live", 3, {}, 2))})}; call(G.FLAT3_6637, undefined, t299456, uint32_t(4)); });
}
// function 191217
Value w23096(const Call& c) { Globals& G = *now_; (void)c;     Value p_122285 = c[0]; Value w_122286 = c[1]; Value h4_122287 = c[2]; Value q3_122288 = c[3]; 
(void)({ const Value t299747[] = {p_122285, Value((-0.1)), add(w_122286, Value(0.2)), add(h4_122287, Value(0.2)), TX(18475), TX(945), Value(0.13), Value(0.28)}; call(G.block7_6561, undefined, t299747, uint32_t(8)); });
if (equal(get(q3_122288, NM(1132), SITE(202365)), TX(14829))) {
{
(void)({ const Value t299748 = p_122285; ({ const Value t299749[] = {listed({listed({Value(0.98), Value((-0.1))}), listed({Value(1.0), Value((num(h4_122287) * 0.24))}), listed({Value(1.12), Value((num(h4_122287) * 0.4))}), listed({Value(1.3), Value((num(h4_122287) * 0.62))}), listed({Value(1.46), Value((num(h4_122287) * 0.66))}), listed({Value(2.0), Value((num(h4_122287) * 0.67))}), listed({Value(2.0), Value((-0.1))})}), ({ const Value t299750 = p_122285; ({ const Value t299751[] = {Value(1.0), Value((num(h4_122287) * 0.7)), Value(1.1), Value(0.0), listed({Value(0.0), TX(18476)}), listed({Value(1.0), TX(18477)})}; invoke(t299750, NM(127), SITE(202366), t299751, uint32_t(6)); }); }), G.INK22_6594, Value(0.012)}; invoke(t299748, NM(124), SITE(202367), t299749, uint32_t(4)); }); });
for (Walk t299752(listed({listed({Value(1.3), Value(0.62), Value(1.22), Value(0.02)}), listed({Value(1.46), Value(0.66), Value(1.44), Value(0.1)}), listed({Value(1.66), Value(0.665), Value(1.6), Value(0.02)}), listed({Value(1.86), Value(0.67), Value(1.8), Value(0.16)}), listed({Value(1.12), Value(0.4), Value(1.08), Value((-0.02))})})); t299752.next();) { const Value t299753 = listOf(t299752.now()); Value x_122289 = element(t299753, 0.0); Value y_122290 = element(t299753, 1.0); Value u_122291 = element(t299753, 2.0); Value v_122292 = element(t299753, 3.0);
{
(void)({ const Value t299754 = p_122285; ({ const Value t299755[] = {listed({listed({x_122289, Value((num(h4_122287) * num(y_122290)))}), listed({add(x_122289, Value(0.035)), Value((num(h4_122287) * num(y_122290)))}), listed({add(u_122291, Value(0.1)), Value((num(h4_122287) * num(v_122292)))}), listed({u_122291, Value((num(h4_122287) * num(v_122292)))})}), TX(18478), Value(0.0)}; invoke(t299754, NM(124), SITE(202368), t299755, uint32_t(3)); }); });
(void)({ const Value t299756 = p_122285; ({ const Value t299757[] = {listed({x_122289, Value((num(h4_122287) * num(y_122290))), u_122291, Value((num(h4_122287) * num(v_122292)))}), TX(18479), Value(0.006)}; invoke(t299756, NM(117), SITE(202369), t299757, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t299758 = p_122285; ({ const Value t299759[] = {listed({listed({Value(1.08), Value((num(h4_122287) * 0.1))}), listed({Value(2.0), Value((num(h4_122287) * 0.1))}), listed({Value(2.0), Value((num(h4_122287) * 0.62))}), listed({Value(1.3), Value((num(h4_122287) * 0.62))})}), ({ const Value t299760 = p_122285; ({ const Value t299761[] = {Value(1.0), Value(0.0), Value(2.0), h4_122287, listed({Value(0.0), TX(18480)}), listed({Value(1.0), TX(18470)})}; invoke(t299760, NM(127), SITE(202370), t299761, uint32_t(6)); }); }), G.INK22_6594, Value(0.008)}; invoke(t299758, NM(124), SITE(202371), t299759, uint32_t(4)); }); });
(void)({ const Value t299762 = p_122285; ({ const Value t299763[] = {Value(1.0), Value((-0.1)), Value(1.2), Value((num(h4_122287) * 0.2)), TX(18465), G.INK22_6594, Value(0.02)}; invoke(t299762, NM(61), SITE(202372), t299763, uint32_t(7)); }); });
(void)({ const Value t299764 = p_122285; ({ const Value t299765[] = {TX(18173), Value(1.58), Value((num(h4_122287) * 0.3)), Value(0.17), TX(18481), TX(11), Value(500.0)}; invoke(t299764, NM(174), SITE(202373), t299765, uint32_t(7)); }); });
}
}
return undefined;
}
// bolts 191572
Value w23171(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122521 = c[0]; 
return ({ const Value t300310[] = {Value(0.9), Value(0.0), Value(function(w23172, "", 3, {}, 2)), made(SHAPE(3193), {(less(({ Value t300312; t300312 = ({ const Value t300313 = get(q2_122521, NM(267), SITE(202634)); if (t300313.none()) goto L300311; get(t300313, NM(126), SITE(202635)); }); L300311: t300312; }), Value(20.0), 1) ? listed({Value(226.0), Value(218.0), Value(206.0)}) : listed({Value(70.0), Value(78.0), Value(104.0)})), (less(({ Value t300315; t300315 = ({ const Value t300316 = get(q2_122521, NM(267), SITE(202636)); if (t300316.none()) goto L300314; get(t300316, NM(126), SITE(202637)); }); L300314: t300315; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.24), Value(0.5), Value(0.36), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.95)})})), (less(({ Value t300318; t300318 = ({ const Value t300319 = get(q2_122521, NM(267), SITE(202638)); if (t300319.none()) goto L300317; get(t300319, NM(126), SITE(202639)); }); L300317: t300318; }), Value(20.0), 1) ? listed({listed({Value(1.0), TX(18270), Value((-18.0)), Value(0.8), Value(0.8)})}) : listed({listed({Value(0.0), TX(12054), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(1.2), TX(4713), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4713), Value((-8.0)), Value(0.5)}), listed({Value(1.8), TX(4713), Value((-8.0)), Value(0.5)})})), Value(function(w23173, "live", 3, {}, 2)), (less(({ Value t300321; t300321 = ({ const Value t300322 = get(q2_122521, NM(267), SITE(202640)); if (t300322.none()) goto L300320; get(t300322, NM(126), SITE(202641)); }); L300320: t300321; }), Value(20.0), 1) ? null : Value(function(w23176, "", 3, {}, 2)))})}; call(G.FLAT3_6637, undefined, t300310, uint32_t(4)); });
}
// function 191640
Value w23185(const Call& c) { Globals& G = *now_; (void)c;   const Value u_122566 = c.fn->held_()[0]; const Value v_122567 = c.fn->held_()[1];  Value p2_122568 = c[0]; 
if (less(u_122566, Value(0.0), 1)) {
(void)({ const Value t300430 = p2_122568; ({ const Value t300431[] = {(less(u_122566, Value(0.4), 0) ? listed({listed({Value(0.225), Value(0.165)}), listed({({ const Value t300432[] = {Value(0.225), Value(0.24), Value((num(u_122566) / 0.4))}; call(G.mix38_6596, undefined, t300432, uint32_t(3)); }), ({ const Value t300433[] = {Value(0.165), Value(0.145), Value((num(u_122566) / 0.4))}; call(G.mix38_6596, undefined, t300433, uint32_t(3)); })})}) : listed({listed({Value(0.225), Value(0.165)}), listed({Value(0.24), Value(0.145)}), listed({({ const Value t300434[] = {Value(0.24), Value(0.278), Value(((num(u_122566) - 0.4) / 0.6))}; call(G.mix38_6596, undefined, t300434, uint32_t(3)); }), ({ const Value t300435[] = {Value(0.145), Value(0.2), Value(((num(u_122566) - 0.4) / 0.6))}; call(G.mix38_6596, undefined, t300435, uint32_t(3)); })})})), TX(18315), Value(0.0055)}; invoke(t300430, NM(117), SITE(202690), t300431, uint32_t(3)); }); });
}
(void)({ const Value t300436 = p2_122568; ({ const Value t300437[] = {Value(0.0), Value(0.0), Value((0.3 * num(v_122567))), Value(0.09), Value(function(w23186, "", 1, {}, 2))}; invoke(t300436, NM(121), SITE(202691), t300437, uint32_t(5)); }); });
return undefined;
}
// function 192113
Value w23267(const Call& c) { (void)c;     Value p2_122809 = c[0]; 
return ({ const Value t301144 = get(p2_122809, NM(18), SITE(203266)); ({ const Value t301145[] = {TX(5280)}; invoke(t301144, NM(2592), SITE(203267), t301145, uint32_t(1)); }); });
}
// function 192339
Value w23320(const Call& c) { (void)c;   const Value b_122944 = c.fn->held_()[0];  const Value t301560 = listOf(c[0]); Value v_122946 = element(t301560, 0.0); Value n3_122947 = element(t301560, 1.0); 
return glue({TX(18704), v_122946, TX(5154), (equal(v_122946, b_122944) ? TX(2612) : TX(2)), TX(2980), Value(equal(v_122946, b_122944)), TX(5097), n3_122947, TX(5148)});
}
// function 192597
Value w23354(const Call& c) { Globals& G = *now_; (void)c;   const Value land2_123119 = c.fn->held_()[0];  Value p2_123123 = c[0]; 
return ({ const Value t301945 = ({ const Value t301944 = element(G.CUP2_6716, land2_123119); truthy(t301944) ? t301944 : get(G.CUP2_6716, NM(799), SITE(203911)); }); ({ const Value t301946[] = {p2_123123}; call(t301945, undefined, t301946, uint32_t(1)); }); });
}
// function 192785
Value w23399(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123258 = c.fn->held_()[0]; const Value t_123262 = c.fn->held_()[1]; const Value p_123261 = c.fn->held_()[2];  Value v_123265 = c[0]; Value k_123266 = c[1]; 
if (truthy(v_123265)) {
{
Value a2_123267 = ({ const Value t302206[] = {Value((num(W9_123258) * (0.3 + (num(k_123266) * 0.36)))), Value(({ double t302207 = (num(W9_123258) * 1.5); (t302207 + (num(k_123266) * 3.0)); })), ({ const Value t302208[] = {t_123262, Value((0.4 + (num(k_123266) * 0.5))), Value((6.5 - num(k_123266)))}; call(G.st5_6496, undefined, t302208, uint32_t(3)); })}; call(G.mix39_6679, undefined, t302206, uint32_t(3)); });
if (less(a2_123267, add(W9_123258, Value(3.0)), 0)) {
(void)({ const Value t302209 = p_123261; ({ const Value t302210[] = {a2_123267, Value(0.3), Value(function(w23400, "", 1, {v_123265, a2_123267}, 2)), Value(0.0), Value(0.84)}; invoke(t302209, NM(664), SITE(204019), t302210, uint32_t(5)); }); });
}
}
}
return undefined;
}
// seen 193312
Value w23494(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_123455 = c[0]; Value was_123456 = c[1]; Value next3_123457 = c[2]; Value show4_123458 = c[3]; 
Value l_123459 = f6762(a2_123455, was_123456, next3_123457, show4_123458);
for (Walk t302866(l_123459); t302866.next();) { Value f3_123460 = t302866.now();
(void)f6768(get(get(self, NM(3866), SITE(204513)), NM(1642), SITE(204514)), next3_123457, f3_123460);
}
if (truthy(lengthOf(l_123459, SITE(204515)))) {
(void)({ const Value t302867 = l_123459; set(self, NM(113), t302867, SITE(204516)); t302867; });
}
return l_123459;
}
// function 193805
Value w23659(const Call& c) { (void)c;     Value c2_123818 = c[0]; 
return get(c2_123818, NM(742), SITE(205925));
}
// function 195325
Value w23828(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6929 = Value(0.0));
(void)({ const Value t305395[] = {Value(false)}; call(G.power_6935, undefined, t305395, uint32_t(1)); });
return undefined;
}
// walk5 195395
Value w23843(const Call& c) { Globals& G = *now_; (void)c;     Value v_124070 = c[0]; 
(void)({ const Value t305449[] = {G.backT_6946}; call(global(NM(1331), SITE(207140)), undefined, t305449, uint32_t(1)); });
if (truthy(v_124070)) {
{
(void)(G.backAt_6945 = ({ const Value t305450 = global(NM(218), SITE(207141)); invoke(t305450, NM(219), SITE(207142), nullptr, uint32_t(0)); }));
(void)({ const Value t305451[] = {Value(true)}; call(G.walks_6948, undefined, t305451, uint32_t(1)); });
}
} else {
if (truthy(G.back5_6944)) {
(void)(G.backT_6946 = ({ const Value t305452[] = {Value(function(w23844, "", 0, {}, 2)), Value(Jmax(0.0, num(({ double t305455 = ({ double t305454 = G.STEP19_6947; (t305454 - num(({ const Value t305453 = global(NM(218), SITE(207144)); invoke(t305453, NM(219), SITE(207145), nullptr, uint32_t(0)); }))); }); add(Value(t305455), G.backAt_6945); }))))}; call(global(NM(223), SITE(207143)), undefined, t305452, uint32_t(2)); }));
}
}
return undefined;
}
// dn 195749
Value f23899(Value e_124123) { Globals& G = *now_; 
if (!equal(get(G.S43_6782, NM(603), SITE(207443)), TX(3062))) {
return ({ const Value t305742 = G.host4_6763; ({ const Value t305743[] = {TX(19284)}; invoke(t305742, NM(2538), SITE(207444), t305743, uint32_t(1)); }); });
}
(void)({ Value t305745; t305745 = ({ const Value t305746 = e_124123; if (t305746.none()) goto L305744; const Value t305747 = get(t305746, NM(2573), SITE(207445)); if (t305747.none()) goto L305744; call(t305747, t305746, nullptr, uint32_t(0)); }); L305744: t305745; });
(void)f6879();
return undefined;
}
// function 196171
Value w24034(const Call& c) { Globals& G = *now_; (void)c;     Value k_124328 = c[0]; 
return ({ const Value t306503 = ({ const Value t306500 = G.SKYSET_7075; ({ const Value t306501[] = {k_124328}; invoke(t306500, NM(443), SITE(208062), t306501, uint32_t(1)); }); }); truthy(t306503) ? t306503 : Value(({ Value t306502 = element(get(G.tour_7099, NM(76), SITE(208063)), k_124328); equal(t306502, element(G.TOUR_5563, k_124328)); })); });
}
// function 196174
Value w24047(const Call& c) { Globals& G = *now_; (void)c;     Value k_124336 = c[0]; 
return Value(({ Value t306550 = element(get(G.S43_6782, NM(2576), SITE(208127)), k_124336); equal(t306550, element(G.CONTROLS_6780, k_124336)); }));
}
// shutNow 196183
Value w24054(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.asking_7045 = (G.chosen_7046 = null));
(void)({ const Value t306573 = null; set(G.pad2_7170, NM(1074), t306573, SITE(208146)); t306573; });
(void)f6867(G.sheet9_7007, undefined);
return undefined;
}
// litNow 197069
Value w24171(const Call& c) { Globals& G = *now_; (void)c;      
Value k_124470 = call(G.lit7_7134, undefined, nullptr, uint32_t(0));
(void)({ const Value t307247 = ({ const Value t307245 = global(NM(5), SITE(208741)); ({ const Value t307246[] = {TX(19751)}; invoke(t307245, NM(2589), SITE(208742), t307246, uint32_t(1)); }); }); ({ const Value t307248[] = {Value(function(w24172, "", 1, {k_124470}, 2))}; invoke(t307247, NM(21), SITE(208743), t307248, uint32_t(1)); }); });
return undefined;
}
// function 197314
Value w24230(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyUp_6933, undefined, nullptr, uint32_t(0));
}
// function 197316
Value w24233(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampDown_6922, undefined, nullptr, uint32_t(0));
}
// function 197337
Value w24245(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(({ const Value t307576[] = {TX(5066)}; call(G.__6755, undefined, t307576, uint32_t(1)); }), NM(1162), SITE(208958)))) {
{
(void)f6842(true, Value(true));
(void)({ const Value t307577[] = {call(G.first3_7155, undefined, nullptr, uint32_t(0))}; call(G.point_7151, undefined, t307577, uint32_t(1)); });
}
} else {
(void)call(G.cycMic_6990, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// page 197457
Value w24263(const Call& c) { Globals& G = *now_; (void)c;     Value d_124548 = c[0]; 
if (truthy(G.hello_7003)) {
return ({ const Value t307718 = G.hello_7003; ({ const Value t307719[] = {d_124548}; invoke(t307718, NM(639), SITE(209021), t307719, uint32_t(1)); }); });
}
if (!truthy(get(G.S43_6782, NM(2557), SITE(209022)))) {
return undefined;
}
if (truthy(({ const Value t307721 = ({ const Value t307720 = G.sheet9_7007; !truthy(t307720) ? t307720 : Value(!equal(G.sheet9_7007, TX(3248))); }); !truthy(t307721) ? t307721 : Value(!equal(G.sheet9_7007, TX(3026))); }))) {
{
(void)(G.openK_7012 = TX(2));
Value k_124549 = ({ const Value t307722 = G.PAGES3_7010; ({ const Value t307723[] = {Value(function(w24264, "", 1, {}, 2))}; invoke(t307722, NM(16), SITE(209023), t307723, uint32_t(1)); }); });
(void)f6867(element(k_124549, ({ Value t307727 = ({ Value t307726 = add(({ const Value t307724 = k_124549; ({ const Value t307725[] = {G.sheet9_7007}; invoke(t307724, NM(229), SITE(209024), t307725, uint32_t(1)); }); }), d_124548); add(t307726, lengthOf(k_124549, SITE(209025))); }); Jmod(num(t307727), num(lengthOf(k_124549, SITE(209026)))); })), Value(true));
(void)({ const Value t307728[] = {call(G.first3_7155, undefined, nullptr, uint32_t(0))}; call(G.point_7151, undefined, t307728, uint32_t(1)); });
}
} else {
if (!equal(G.sheet9_7007, TX(3248))) {
{
Value v_124551 = ({ const Value t307732 = ({ Arr* t307729 = array(1); spread(t307729, ({ const Value t307730 = global(NM(5), SITE(209027)); ({ const Value t307731[] = {TX(19751)}; invoke(t307730, NM(2589), SITE(209028), t307731, uint32_t(1)); }); })); Value{t307729}; }); ({ const Value t307733[] = {Value(function(w24265, "", 1, {}, 2))}; invoke(t307732, NM(16), SITE(209029), t307733, uint32_t(1)); }); }); Value at19_124552 = (equal(G.sheet9_7007, TX(3026)) ? TX(3355) : call(G.lit7_7134, undefined, nullptr, uint32_t(0)));
(void)(G.tabbed_7098 = equal(G.sheet9_7007, TX(3026)));
if (truthy(G.sheet9_7007)) {
(void)f6867(G.sheet9_7007, undefined);
}
Value to__124553 = element(v_124551, ({ Value t307737 = ({ Value t307736 = add(({ const Value t307734 = v_124551; ({ const Value t307735[] = {at19_124552}; invoke(t307734, NM(229), SITE(209030), t307735, uint32_t(1)); }); }), d_124548); add(t307736, lengthOf(v_124551, SITE(209031))); }); Jmod(num(t307737), num(lengthOf(v_124551, SITE(209032)))); }));
if ((({ Value t307738 = to__124553; equal(t307738, get(G.S43_6782, NM(603), SITE(209033))); }) && !truthy(get(G.tour_7099, NM(2539), SITE(209034))))) {
(void)(to__124553 = element(v_124551, ({ Value t307742 = ({ Value t307741 = add(({ const Value t307739 = v_124551; ({ const Value t307740[] = {to__124553}; invoke(t307739, NM(229), SITE(209035), t307740, uint32_t(1)); }); }), d_124548); add(t307741, lengthOf(v_124551, SITE(209036))); }); Jmod(num(t307742), num(lengthOf(v_124551, SITE(209037)))); })));
}
(void)({ const Value t307743[] = {to__124553}; call(G.toward2_7133, undefined, t307743, uint32_t(1)); });
(void)(G.tabbed_7098 = false);
(void)call(G.settle4_7163, undefined, nullptr, uint32_t(0));
}
}
}
return undefined;
}
// function 198415
Value w24298(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(G.S43_6782, NM(2557), SITE(209330)))) {
return undefined;
}
Value h4_124625 = get(global(NM(5), SITE(209331)), NM(1162), SITE(209332));
if (truthy(h4_124625)) {
{
(void)call(G.keepTank_6805, undefined, nullptr, uint32_t(0));
(void)({ const Value t307960[] = {Value(0.0)}; call(G.setGas_6850, undefined, t307960, uint32_t(1)); });
(void)({ const Value t307961[] = {Value(0.0)}; call(G.setBrake_6851, undefined, t307961, uint32_t(1)); });
(void)call(G.aUp_6939, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6960, undefined, nullptr, uint32_t(0));
(void)({ const Value t307962[] = {G.keyT_6929}; call(global(NM(1331), SITE(209333)), undefined, t307962, uint32_t(1)); });
(void)(G.keyT_6929 = Value(0.0));
if (truthy(({ const Value t307963 = G.cranking_6942; !truthy(t307963) ? t307963 : Value(!truthy(call(G.easy_6953, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t307964[] = {Value(false)}; call(G.crank7_6943, undefined, t307964, uint32_t(1)); });
}
(void)({ const Value t307965[] = {Value(false)}; call(G.horn2_6908, undefined, t307965, uint32_t(1)); });
(void)call(G.lampUp_6923, undefined, nullptr, uint32_t(0));
}
}
if (truthy(h4_124625)) {
(void)({ const Value t307966 = G.rum_7169; invoke(t307966, NM(780), SITE(209334), nullptr, uint32_t(0)); });
}
(void)({ const Value t307967 = G.host4_6763; ({ const Value t307968[] = {({ const Value t307970 = ({ const Value t307969 = h4_124625; truthy(t307969) ? t307969 : Value(!!truthy(G.hello_7003)); }); truthy(t307970) ? t307970 : get(G.halt_6973, NM(220), SITE(209335)); })}; invoke(t307967, NM(1573), SITE(209336), t307968, uint32_t(1)); }); });
if (truthy(({ const bool t307971 = !truthy(h4_124625); !t307971 ? Value(t307971) : call(G.stands4_6892, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6900, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf28() {}
extern const Place PLACES28[] = {{(const void*)f18, "leafwork.js:28 there2"},
{(const void*)f69, "loads.js:42 box11"},
{(const void*)f118, "traffic.js:336 tail"},
{(const void*)f254, "carart.js:1380 edge8"},
{(const void*)f259, "carart.js:1393 opened"},
{(const void*)f395, "townfolk.js:49 poolsIn"},
{(const void*)f436, "shadows.js:28 h4"},
{(const void*)w563, "germanchurches.js:51 function"},
{(const void*)f628, "germanyland.js:84 Yb"}, {(const void*)w628, "germanyland.js:84 Yb"},
{(const void*)w679, "road.js:72 function"},
{(const void*)w893, "roadkit.js:86 function"},
{(const void*)f936, "figure.js:156 caps"},
{(const void*)w970, "figure.js:205 pouch"},
{(const void*)w1091, "fauna.js:196 function"},
{(const void*)w1188, "stationroom.js:15 function"},
{(const void*)w1309, "restplace.js:47 function"},
{(const void*)g1439, "stationlocal.js:112 function"}, {(const void*)w1439, "stationlocal.js:112 function"},
{(const void*)w1599, "stationwild.js:39 function"},
{(const void*)w1639, "stationwild.js:55 function"},
{(const void*)w1826, "stationplays.js:42 function"},
{(const void*)f1993, "clouds.js:53 recipe"},
{(const void*)w2010, "clouds.js:245 function"},
{(const void*)f2023, "clouds.js:318 top3"},
{(const void*)w2122, "groundwork.js:22 function"},
{(const void*)w2184, "roadpaint.js:70 function"},
{(const void*)w2199, "roadpaint.js:78 function"},
{(const void*)w2257, "light.js:140 function"},
{(const void*)w2376, "roadview.js:494 function"},
{(const void*)w2377, "roadview.js:497 function"},
{(const void*)f2388, "roadview.js:520 streamAt"},
{(const void*)f2433, "roadview.js:589 mat5"}, {(const void*)w2433, "roadview.js:589 mat5"},
{(const void*)w2540, "roadview.js:810 function"},
{(const void*)w2604, "roadview.js:206 function"},
{(const void*)f2644, "roadview.js:311 slipNear"},
{(const void*)f2834, "nevadaview.js:325 shop2"},
{(const void*)w2884, "nevadaland.js:118 function"},
{(const void*)f2937, "nevadacanyon.js:47 side8"},
{(const void*)w3004, "africalittles.js:16 function"},
{(const void*)w3117, "asiaview.js:139 function"},
{(const void*)f3282, "floridaview.js:70 thicket2"},
{(const void*)w3319, "floridaview.js:316 function"},
{(const void*)f3353, "floridaplaces.js:79 ground8"},
{(const void*)f3392, "moonlock.js:38 stepLocks"}, {(const void*)w3392, "moonlock.js:38 stepLocks"},
{(const void*)w3425, "moontown.js:143 function"},
{(const void*)w3481, "mooncity.js:97 function"},
{(const void*)w3524, "mooncity.js:128 function"},
{(const void*)f3662, "moonlockview.js:66 roof3"},
{(const void*)f3779, "japankit.js:144 path4"},
{(const void*)f3816, "japantokyo.js:51 r4"}, {(const void*)w3816, "japantokyo.js:51 r4"},
{(const void*)w3902, "japantokyo.js:197 function"},
{(const void*)f3935, "japantowns.js:15 temple"},
{(const void*)w3956, "japantowns.js:40 function"},
{(const void*)f3986, "japansights.js:71 levelcrossing"}, {(const void*)w3986, "japansights.js:71 levelcrossing"},
{(const void*)w4150, "earth.js:72 function"},
{(const void*)f4152, "earth.js:73 own9"},
{(const void*)f4222, "gorge.js:14 at19"},
{(const void*)w4275, "stand.js:31 function"},
{(const void*)w4356, "roofs.js:139 function"},
{(const void*)f4430, "fans.js:31 h4"},
{(const void*)w4440, "fans.js:60 function"},
{(const void*)w4469, "sites.js:320 function"},
{(const void*)w4564, "stop.js:74 function"},
{(const void*)f4568, "stop.js:87 r4"},
{(const void*)f4745, "houses.js:32 col"},
{(const void*)f4852, "meet.js:17 dim15"},
{(const void*)f4870, "meet.js:93 P15"},
{(const void*)w4951, "tokyo.js:35 function"},
{(const void*)f4977, "wetland.js:9 wetland"},
{(const void*)w4995, "wetland.js:17 function"},
{(const void*)w5140, "solid.js:73 f3"},
{(const void*)w5219, "solid.js:135 function"},
{(const void*)w5246, "solid.js:147 function"},
{(const void*)f5470, "stage.js:13 bubble2"},
{(const void*)w5589, "builder.js:119 function"},
{(const void*)w5637, "builder.js:51 rest"},
{(const void*)w5805, "career.js:362 function"},
{(const void*)w5841, "career.js:428 function"},
{(const void*)w5888, "career.js:722 function"},
{(const void*)f5905, "career.js:750 simOf"}, {(const void*)w5905, "career.js:750 simOf"},
{(const void*)w5940, "career.js:860 function"},
{(const void*)f5959, "career.js:902 without4"},
{(const void*)f6076, "shoprudy.js:43 frame3"},
{(const void*)w6119, "shopunder.js:19 function"},
{(const void*)w6129, "shopunder.js:33 view"},
{(const void*)w6131, "shopunder.js:33 at"},
{(const void*)f6142, "shopunder.js:46 at19"}, {(const void*)w6142, "shopunder.js:46 at19"},
{(const void*)f6164, "shopollie.js:64 at19"},
{(const void*)w6166, "shopollie.js:65 function"},
{(const void*)w6191, "shopollie.js:89 function"},
{(const void*)w6258, "shopdrive.js:42 function"},
{(const void*)w6266, "shopdrive.js:49 function"},
{(const void*)w6326, "shophome.js:69 function"},
{(const void*)w6558, "shopacts.js:23 function"},
{(const void*)f6564, "shopacts.js:34 brakes"}, {(const void*)w6564, "shopacts.js:34 brakes"},
{(const void*)w6610, "shopacts.js:91 function"},
{(const void*)w6767, "shopfilm.js:52 function"},
{(const void*)w6808, "careerfield.js:15 function"},
{(const void*)w6944, "clocks.js:1 core"},
{(const void*)w6985, "draw.js:65 layer"},
{(const void*)w7174, "dials2.js:29 function"},
{(const void*)w7190, "dials2.js:64 live"},
{(const void*)w7331, "dials2.js:425 live"},
{(const void*)w7357, "dials.js:6 mix"},
{(const void*)w7443, "dials.js:151 oilT"},
{(const void*)w7654, "dials.js:583 health"},
{(const void*)w7693, "clocks.js:41 wedge"},
{(const void*)w7799, "clocks.js:345 reel"},
{(const void*)w7836, "report.js:41 function"},
{(const void*)w7857, "ready.js:15 constructor"},
{(const void*)w7869, "ready.js:35 draw"},
{(const void*)w7889, "leafwork.js:74 workOf"},
{(const void*)w7954, "wipers.js:12 clear"},
{(const void*)w8000, "loads.js:22 function"},
{(const void*)w8030, "threewheel.js:7 ov2"},
{(const void*)w8094, "traffic.js:36 below"},
{(const void*)w8115, "traffic.js:97 nose"},
{(const void*)w8191, "traffic.js:257 first"},
{(const void*)w8240, "traffic.js:324 back"},
{(const void*)w8244, "traffic.js:343 tops"},
{(const void*)w8268, "traffic.js:391 pair"},
{(const void*)w8300, "traffic.js:443 ustape"},
{(const void*)w8339, "traffic.js:505 back"},
{(const void*)w8356, "traffic.js:538 trunk"},
{(const void*)w8367, "traffic.js:555 rear"},
{(const void*)w8380, "traffic.js:585 strip"},
{(const void*)w8508, "eight.js:490 bonnet"},
{(const void*)w8655, "carart.js:1469 function"},
{(const void*)w8739, "young.js:148 front"},
{(const void*)w8774, "young.js:501 rear"},
{(const void*)w8834, "bikes.js:315 rear"},
{(const void*)w8904, "street.js:445 front"},
{(const void*)w8962, "icons.js:317 rear"},
{(const void*)w9112, "groupc.js:13 rgb5"},
{(const void*)w9146, "hoods.js:23 box6"},
{(const void*)w9234, "room.js:28 ring"},
{(const void*)w9250, "room.js:49 pillar"},
{(const void*)w9404, "built.js:10 lotOf"},
{(const void*)f9591, "germanyview.js:6 X"}, {(const void*)w9591, "germanyview.js:6 X"},
{(const void*)w9598, "germanyview.js:7 pane5"},
{(const void*)w9771, "pumproofs.js:40 function"},
{(const void*)w9775, "pumproofs.js:42 reachOf"},
{(const void*)w9779, "pumproofs.js:63 function"},
{(const void*)f9831, "germanystation.js:96 at19"},
{(const void*)w9836, "germanystation.js:106 lorries"},
{(const void*)w9839, "alpsview.js:7 sun"},
{(const void*)w9931, "alpsview.js:148 cattledrive"},
{(const void*)w9969, "germanysights.js:18 winding"},
{(const void*)w10080, "germanyland.js:51 wood"},
{(const void*)w10083, "germanyland.js:56 function"},
{(const void*)w10118, "germanyland.js:162 r"},
{(const void*)w10202, "germanylittles.js:85 busker"},
{(const void*)w10230, "europe.js:14 function"},
{(const void*)w10355, "roadhorn.js:7 useHorns"},
{(const void*)w10395, "roadfast.js:9 constructor"},
{(const void*)w10420, "roadfast.js:55 function"},
{(const void*)w10459, "roadclose.js:46 function"},
{(const void*)w10470, "roadclose.js:75 secs"},
{(const void*)w10528, "roadroom.js:54 edge"},
{(const void*)w10704, "traffic.js:129 place_"},
{(const void*)w10735, "massif.js:9 constructor"},
{(const void*)w10833, "roadage.js:141 function"},
{(const void*)w10923, "figure.js:62 squeeze"},
{(const void*)w10984, "figure.js:123 pray"},
{(const void*)w11035, "wildkin.js:90 spines"},
{(const void*)g11354, "stationlocal.js:35 function"}, {(const void*)w11354, "stationlocal.js:35 function"},
{(const void*)w11373, "stationrest.js:30 function"},
{(const void*)w11388, "stationplays.js:15 breed"},
{(const void*)g11421, "stationplays.js:94 function"}, {(const void*)w11421, "stationplays.js:94 function"},
{(const void*)g11461, "stationplays.js:115 function"}, {(const void*)w11461, "stationplays.js:115 function"},
{(const void*)w11512, "stationlife.js:56 say"},
{(const void*)w11516, "stationlife.js:72 r"},
{(const void*)f11596, "stationlife.js:167 n3"},
{(const void*)f11630, "stationlife.js:201 deep4"},
{(const void*)w11651, "stationlife.js:224 at19"},
{(const void*)w11684, "stationlife.js:261 table"},
{(const void*)w11696, "stationlife.js:263 can"},
{(const void*)w11708, "stationlife.js:263 crate"},
{(const void*)w11928, "cloudpaint.js:201 nlc"},
{(const void*)w12031, "wild.js:10 when"},
{(const void*)w12114, "wild.js:146 function"},
{(const void*)w12183, "shopthings.js:5 clamp8"},
{(const void*)w12257, "shopthings.js:117 plate4"},
{(const void*)w12328, "shopwrecks.js:88 function"},
{(const void*)w12350, "outside.js:14 doomed"},
{(const void*)f12365, "cropforms.js:11 r4"},
{(const void*)w12491, "roadview.js:84 open"},
{(const void*)w12562, "alpssights.js:24 tower2"},
{(const void*)w12570, "alpssights.js:35 r"},
{(const void*)f12679, "alpsland.js:14 hill2"},
{(const void*)w12688, "alpsland.js:23 function"},
{(const void*)w12745, "alpsregions.js:41 function"},
{(const void*)w12956, "nevadaview.js:273 bighorns"},
{(const void*)w13063, "nevadaland.js:142 palmRow"},
{(const void*)w13090, "nevadaregions.js:8 only2"},
{(const void*)w13139, "nevadasights.js:8 cars2"},
{(const void*)w13165, "nevadasights.js:36 function"},
{(const void*)w13168, "nevadasights.js:40 function"},
{(const void*)w13239, "nevadasights.js:123 hangars"},
{(const void*)w13307, "nevadalittles.js:26 car2"},
{(const void*)w13329, "nevadalittles.js:63 redjeeps"},
{(const void*)w13486, "nevadacity.js:101 function"},
{(const void*)w13488, "nevadacity.js:109 rapids"},
{(const void*)w13518, "nevada.js:91 function"},
{(const void*)w13691, "africalittles.js:89 bigfive"},
{(const void*)w13789, "africaview.js:149 look2"},
{(const void*)f13801, "africaview.js:162 under13"},
{(const void*)w14005, "asiaview.js:265 stilts"},
{(const void*)w14006, "asiaview.js:271 longhouses"},
{(const void*)w14114, "asiaplaces.js:21 cones"},
{(const void*)f14151, "asiaplaces.js:179 q2"},
{(const void*)w14173, "asiaplaces.js:199 function"},
{(const void*)f14303, "africaplaces.js:184 folk4"},
{(const void*)w14347, "africa.js:9 day11"},
{(const void*)w14395, "africa.js:131 species"},
{(const void*)w14405, "africa.js:169 snowline"},
{(const void*)f14478, "asiabazaar.js:77 r4"},
{(const void*)w14505, "asia.js:34 in"},
{(const void*)w14591, "floridaview.js:153 bannerplane"},
{(const void*)w14628, "floridaview.js:198 balloons"},
{(const void*)w14674, "floridaview.js:250 bridgefishers"},
{(const void*)w14700, "floridaview.js:278 function"},
{(const void*)f14818, "floridaplaces.js:206 w"},
{(const void*)w14827, "floridaplaces.js:209 function"},
{(const void*)w14884, "floridaplaces.js:266 storks"},
{(const void*)w15003, "florida.js:121 function"},
{(const void*)w15013, "moonlock.js:12 function"},
{(const void*)w15029, "moonplace.js:10 under"},
{(const void*)w15041, "moonplace.js:28 function"},
{(const void*)w15069, "moonstamp.js:33 kept"},
{(const void*)w15142, "moontown.js:57 slide"},
{(const void*)w15158, "moontown.js:73 lamp5"},
{(const void*)w15328, "moonlockview.js:123 function"},
{(const void*)w15393, "moonrest.js:11 doors2"},
{(const void*)w15441, "dreamview.js:125 greenhouse"},
{(const void*)w15455, "dreamview.js:154 robot"},
{(const void*)w15517, "japankit.js:44 windows2"},
{(const void*)w15571, "japankit.js:121 placeOf"},
{(const void*)w15607, "japantokyo.js:153 neon"},
{(const void*)w15609, "japantokyo.js:153 function"},
{(const void*)w15623, "japantokyo.js:163 villa"},
{(const void*)w15748, "japanroad.js:11 runs2"},
{(const void*)w15767, "japanlittles.js:31 diamond"},
{(const void*)w15794, "japanlittles.js:65 function"},
{(const void*)w15858, "japanlittles.js:130 deers"},
{(const void*)w15936, "japan.js:32 alp"},
{(const void*)w15976, "track.js:42 face"},
{(const void*)w15997, "stamps.js:8 leftHand"},
{(const void*)w16095, "gorge.js:36 kindAt2"},
{(const void*)f16142, "roofs.js:68 on14"},
{(const void*)w16177, "steam.js:4 function"},
{(const void*)w16192, "rails.js:25 build"},
{(const void*)w16238, "sites.js:7 dim10"},
{(const void*)w16276, "sites.js:61 mast"},
{(const void*)f16333, "sites.js:138 line10"},
{(const void*)w16340, "sites.js:143 bags"},
{(const void*)w16345, "sites.js:145 function"},
{(const void*)w16380, "sites.js:225 function"},
{(const void*)w16392, "sites.js:232 function"},
{(const void*)w16449, "close.js:5 mixc10"},
{(const void*)f16469, "close.js:23 now4"},
{(const void*)w16497, "moon.js:26 function"},
{(const void*)f16610, "moon.js:131 rib"},
{(const void*)w16668, "moon.js:158 function"},
{(const void*)f16737, "moon.js:222 u"},
{(const void*)w16742, "moon.js:233 gather"},
{(const void*)w16809, "meet.js:1 BACK"},
{(const void*)w16875, "cast.js:44 stride"},
{(const void*)w16915, "scene.js:25 stalls2"},
{(const void*)w16972, "scene.js:121 eased"},
{(const void*)w16988, "scene.js:156 both2"},
{(const void*)w17015, "scene.js:191 function"},
{(const void*)w17142, "scene.js:296 o"},
{(const void*)w17193, "scene.js:367 function"},
{(const void*)w17382, "out.js:22 function"},
{(const void*)w17545, "moonview.js:72 function"},
{(const void*)w17618, "others.js:38 ask"},
{(const void*)w17676, "hall.js:9 function"},
{(const void*)w17689, "view.js:9 stamp"},
{(const void*)w17718, "view.js:61 function"},
{(const void*)w17753, "view.js:91 tone"},
{(const void*)w17826, "cab.js:28 css"},
{(const void*)w17859, "glass.js:10 constructor"},
{(const void*)w17938, "scene.js:134 kneel"},
{(const void*)w17958, "scene.js:158 constructor"},
{(const void*)w18031, "scene.js:442 stripes"},
{(const void*)w18129, "crash.js:111 steam"},
{(const void*)w18232, "carbook.js:15 has7"},
{(const void*)w18248, "order.js:15 function"},
{(const void*)w18265, "profile.js:14 use"},
{(const void*)w18271, "profile.js:18 copy"},
{(const void*)w18279, "garage.js:13 function"},
{(const void*)w18362, "link.js:12 r"},
{(const void*)w18424, "pace.js:26 reset"},
{(const void*)w18436, "rivals.js:58 fresh3"},
{(const void*)w18477, "eveningroad.js:16 both"},
{(const void*)w18659, "surroundlife.js:23 function"},
{(const void*)w18681, "surroundlife.js:46 function"},
{(const void*)w18743, "surroundlife.js:111 function"},
{(const void*)w18775, "surroundlife.js:145 function"},
{(const void*)w18791, "surroundlife.js:162 function"},
{(const void*)w18839, "surroundlife.js:206 dry5"},
{(const void*)w18875, "surround.js:40 function"},
{(const void*)w18901, "surround.js:66 function"},
{(const void*)w18916, "surround.js:82 function"},
{(const void*)w18987, "surround.js:160 function"},
{(const void*)w19111, "station.js:53 scene"},
{(const void*)w19138, "station.js:126 function"},
{(const void*)w19202, "station.js:226 out10"},
{(const void*)w19211, "radio.js:28 constructor"},
{(const void*)f19229, "radio.js:53 G23"},
{(const void*)w19233, "announcer.js:23 recall"},
{(const void*)w19246, "announcer.js:33 tend"},
{(const void*)w19382, "stage.js:107 function"},
{(const void*)w19394, "stage.js:122 function"},
{(const void*)w19415, "stage.js:168 paint"},
{(const void*)f19642, "cast.js:10 one11"},
{(const void*)w19648, "heard.js:14 leave"},
{(const void*)w19787, "tour.js:139 dry"},
{(const void*)w20116, "story.js:57 none"},
{(const void*)w20151, "story.js:123 log"},
{(const void*)w20159, "story.js:135 log"},
{(const void*)w20169, "story.js:155 tease"},
{(const void*)w20217, "story.js:248 log"},
{(const void*)w20319, "story.js:418 set"},
{(const void*)w20400, "career.js:17 sec5"},
{(const void*)w20606, "career.js:496 ok"},
{(const void*)w20681, "career.js:561 function"},
{(const void*)w20782, "career.js:692 foeOf"},
{(const void*)f20803, "career.js:829 f3"},
{(const void*)f20842, "career.js:970 fits3"}, {(const void*)w20842, "career.js:970 fits3"},
{(const void*)w21052, "careerrun.js:110 title"},
{(const void*)w21165, "shopmarta.js:39 function"},
{(const void*)w21252, "shopollie.js:30 stove"},
{(const void*)w21311, "shopollie.js:109 function"},
{(const void*)w21380, "shopollie.js:184 function"},
{(const void*)w21457, "shopdrive.js:61 function"},
{(const void*)w21633, "shopshed.js:45 function"},
{(const void*)w21635, "shopshed.js:49 function"},
{(const void*)w21658, "shopshed.js:59 function"},
{(const void*)w21662, "shopshed.js:67 still"},
{(const void*)w21694, "shopshed.js:101 function"},
{(const void*)w21852, "shoplife.js:36 function"},
{(const void*)w21970, "shopsound.js:36 tune"},
{(const void*)w21983, "shopsound.js:55 drop"},
{(const void*)w22006, "shop.js:33 ends"},
{(const void*)w22191, "shopdeal.js:104 function"},
{(const void*)w22259, "shopfilm.js:59 kept16"},
{(const void*)w22389, "firstevening.js:61 frame"},
{(const void*)w22394, "firstevening.js:76 function"},
{(const void*)w22406, "firstevening.js:97 function"},
{(const void*)w22495, "tin.js:45 skip"},
{(const void*)w22504, "tin.js:58 arm"},
{(const void*)w22535, "tin.js:109 function"},
{(const void*)w22658, "weekcard.js:102 function"},
{(const void*)w22679, "weekcard.js:119 back"},
{(const void*)w22927, "storyart.js:100 function"},
{(const void*)w23000, "storyart.js:135 lineday"},
{(const void*)w23001, "storyart.js:135 back"},
{(const void*)w23049, "storyart.js:166 function"},
{(const void*)w23059, "storyart.js:174 carlanear"},
{(const void*)w23096, "storyart.js:189 function"},
{(const void*)w23171, "storyart.js:214 bolts"},
{(const void*)w23185, "storyart.js:217 function"},
{(const void*)w23267, "storyview.js:46 function"},
{(const void*)w23320, "roadpages.js:51 function"},
{(const void*)w23354, "roadcards.js:48 function"},
{(const void*)w23399, "roadcards.js:81 function"},
{(const void*)w23494, "careerview.js:103 seen"},
{(const void*)w23659, "careerview.js:271 function"},
{(const void*)w23828, "main.js:296 function"},
{(const void*)w23843, "main.js:303 walk5"},
{(const void*)f23899, "main.js:352 dn"},
{(const void*)w24034, "main.js:473 function"},
{(const void*)w24047, "main.js:473 function"},
{(const void*)w24054, "main.js:479 shutNow"},
{(const void*)w24171, "main.js:588 litNow"},
{(const void*)w24230, "main.js:633 function"},
{(const void*)w24233, "main.js:633 function"},
{(const void*)w24245, "main.js:635 function"},
{(const void*)w24263, "main.js:644 page"},
{(const void*)w24298, "main.js:823 function"},
{(const void*)endOf28, nullptr}};
extern const size_t PLACED28 = sizeof PLACES28 / sizeof(Place);
