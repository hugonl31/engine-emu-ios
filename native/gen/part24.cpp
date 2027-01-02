#include "game.hpp"
// shiftPoints 102
Value f1(Value dyno_8562, Value ratios_8563, Value redline_8564, Value limiter_8565) { Globals& G = *now_; if (missing(limiter_8565)) limiter_8565 = Value(1.0); 
Value out10_8566 = Value(array()); double top3_8567 = (num(redline_8564) * Jmin((num(limiter_8565) * 0.975), 1.02));
{ double g_8568 = 0.0;
for (; ({ double t2 = (g_8568 + 1.0); less(Value(t2), lengthOf(ratios_8563, SITE(0)), 0); }); (g_8568 = (g_8568 + 1.0))) {
{
double step5_8569 = ({ Value t3 = element(ratios_8563, (g_8568 + 1.0)); (num(t3) / num(element(ratios_8563, g_8568))); });
double best2_8570 = 0.0;
{ double r4_8571 = (num(redline_8564) * 0.5);
for (; (r4_8571 < top3_8567); (void)(r4_8571 = ({ double t4 = r4_8571; (t4 + (num(redline_8564) * 0.005)); }))) {
if (({ Value t8 = ({ const Value t6[] = {get(dyno_8562, NM(0), SITE(1)), get(dyno_8562, NM(1), SITE(2)), Value(r4_8571)}; call(G.at_22, undefined, t6, uint32_t(3)); }); less(t8, Value((num(({ const Value t7[] = {get(dyno_8562, NM(0), SITE(3)), get(dyno_8562, NM(1), SITE(4)), Value((r4_8571 * step5_8569))}; call(G.at_22, undefined, t7, uint32_t(3)); })) * step5_8569)), 1); })) {
(void)(best2_8570 = 0.0);
} else {
(void)({ Value t9 = Value(best2_8570); if (!truthy(t9)) { t9 = Value(r4_8571); best2_8570 = num(t9); } t9; });
}
} }
(void)({ const Value t10 = out10_8566; ({ const Value t11[] = {Value(Jround(({ const double t12 = best2_8570; truthy(t12) ? t12 : top3_8567; })))}; invoke(t10, NM(2), SITE(5), t11, uint32_t(1)); }); });
}
} }
return out10_8566;
}
// function 11369
Value w85(const Call& c) { (void)c;     Value p_9309 = c[0]; 
return element(p_9309, 0.0);
}
// front 12100
Value w113(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9415 = c.fn->held_()[0]; const Value low9_9419 = c.fn->held_()[1]; const Value s2_9416 = c.fn->held_()[2];  Value P15_9423 = c[0]; 
for (Walk t1299(({ const Value t1300 = get(q2_9415, NM(179), SITE(616)); truthy(t1300) ? t1300 : get(q2_9415, NM(174), SITE(617)); })); t1299.next();) { Value t_9424 = t1299.now();
(void)({ const Value t1301 = P15_9423; ({ Arr* t1302 = array(1); spread(t1302, t_9424); const Value t1302r = invoke(t1301, NM(150), SITE(618), t1302->a, uint32_t(t1302->n)); keep(t1302); t1302r; }); });
}
if (truthy(element(({ const Value t1303 = get(q2_9415, NM(179), SITE(619)); truthy(t1303) ? t1303 : get(q2_9415, NM(174), SITE(620)); }), 0.0))) {
(void)({ const Value t1304[] = {P15_9423, Value(({ Value t1307 = element(element(({ const Value t1305 = get(q2_9415, NM(179), SITE(621)); truthy(t1305) ? t1305 : get(q2_9415, NM(174), SITE(622)); }), 0.0), 0.0); (num(t1307) - (num(element(element(({ const Value t1306 = get(q2_9415, NM(179), SITE(623)); truthy(t1306) ? t1306 : get(q2_9415, NM(174), SITE(624)); }), 0.0), 2.0)) * 0.3)); })), ({ const Value t1308 = get(q2_9415, NM(175), SITE(625)); !t1308.none() ? t1308 : Value((num(low9_9419) - 8.0)); }), ({ const Value t1309 = get(q2_9415, NM(176), SITE(626)); !t1309.none() ? t1309 : Value(12.0); })}; call(G.below_459, undefined, t1304, uint32_t(4)); });
}
(void)({ Value t1311; t1311 = ({ const Value t1312 = q2_9415; const Value t1313 = get(t1312, NM(177), SITE(627)); if (t1313.none()) goto L1310; ({ const Value t1314[] = {P15_9423, Value(0.0)}; call(t1313, t1312, t1314, uint32_t(2)); }); }); L1310: t1311; });
(void)({ const Value t1315 = P15_9423; ({ const Value t1316[] = {({ const Value t1317[] = {s2_9416}; call(G.shell_450, undefined, t1317, uint32_t(1)); }), get(q2_9415, NM(178), SITE(628))}; invoke(t1315, NM(116), SITE(629), t1316, uint32_t(2)); }); });
(void)({ const Value t1318[] = {P15_9423, ({ const Value t1319[] = {s2_9416}; call(G.shell_450, undefined, t1319, uint32_t(1)); }), Value(function(w114, "", 0, {q2_9415, P15_9423}, 2))}; call(G.inside3_452, undefined, t1318, uint32_t(3)); });
(void)f84(P15_9423, s2_9416, ({ const Value t1320 = get(q2_9415, NM(152), SITE(630)); !t1320.none() ? t1320 : Value(0.35); }));
(void)({ const Value t1321 = q2_9415; ({ const Value t1322[] = {P15_9423}; invoke(t1321, NM(166), SITE(631), t1322, uint32_t(1)); }); });
if (truthy(get(q2_9415, NM(173), SITE(632)))) {
(void)({ Arr* t1323 = array(4); t1323->push(P15_9423); spread(t1323, ({ const Value t1324 = get(q2_9415, NM(173), SITE(633)); ({ const Value t1325[] = {Value(0.0), Value(4.0)}; invoke(t1324, NM(74), SITE(634), t1325, uint32_t(2)); }); })); t1323->push(Value(false)); t1323->push(element(get(q2_9415, NM(173), SITE(635)), 4.0)); const Value t1323r = call(G.bigear_490, undefined, t1323->a, uint32_t(t1323->n)); keep(t1323); t1323r; });
}
if (!equal(get(q2_9415, NM(68), SITE(636)), Value(0.0))) {
(void)({ const Value t1326 = P15_9423; ({ const Value t1327[] = {({ const Value t1328[] = {s2_9416}; call(G.shell_450, undefined, t1328, uint32_t(1)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t1326, NM(117), SITE(637), t1327, uint32_t(4)); }); });
}
(void)({ Value t1330; t1330 = ({ const Value t1331 = q2_9415; const Value t1332 = get(t1331, NM(159), SITE(638)); if (t1332.none()) goto L1329; ({ const Value t1333[] = {P15_9423, Value(0.0)}; call(t1332, t1331, t1333, uint32_t(2)); }); }); L1329: t1330; });
return undefined;
}
// lean 18548
Value f154(Value folds3_9656, Value axles_9657, double W9_9658, double H7_9659, double s2_9660, double x02_9661, Value high4_9662) { Globals& G = *now_; 
Value E2_9663 = ({ const Value t2059[] = {Value((W9_9658 * H7_9659))}; construct(global(NM(205), SITE(939)), t2059, uint32_t(1)); });
if (!truthy(({ Value t2061; t2061 = ({ const Value t2062 = folds3_9656; if (t2062.none()) goto L2060; lengthOf(t2062, SITE(940)); }); L2060: t2061; }))) {
return E2_9663;
}
Value all6_9664 = ({ const Value t2065 = ({ const Value t2063 = folds3_9656; ({ const Value t2064[] = {Value(function(w155, "", 1, {}, 2))}; invoke(t2063, NM(206), SITE(941), t2064, uint32_t(1)); }); }); ({ const Value t2066[] = {Value(function(w157, "", 2, {}, 2))}; invoke(t2065, NM(78), SITE(942), t2066, uint32_t(1)); }); }); Value one11_9665 = Value(array());
for (Walk t2067(all6_9664); t2067.next();) { Value f3_9670 = t2067.now();
{
const Value t2068 = listOf(element(get(f3_9670, NM(207), SITE(943)), 0.0)); Value x_9671 = element(t2068, 0.0); Value y_9672 = element(t2068, 1.0); Value g_9673 = ({ const Value t2069 = one11_9665; ({ const Value t2070[] = {Value(function(w158, "", 1, {f3_9670, x_9671, y_9672}, 2))}; invoke(t2069, NM(208), SITE(944), t2070, uint32_t(1)); }); });
if (truthy(g_9673)) {
{
(void)({ const Value t2074 = ({ Arr* t2071 = array(2); spread(t2071, ({ const Value t2072 = get(g_9673, NM(207), SITE(945)); ({ const Value t2073[] = {Value(function(w159, "", 1, {x_9671}, 2))}; invoke(t2072, NM(70), SITE(946), t2073, uint32_t(1)); }); })); spread(t2071, get(f3_9670, NM(207), SITE(947))); Value{t2071}; }); set(g_9673, NM(207), t2074, SITE(948)); t2074; });
(void)({ const double t2076 = (num(({ Value t2075 = get(g_9673, NM(152), SITE(949)); add(t2075, get(f3_9670, NM(152), SITE(950))); })) / 2.0); set(g_9673, NM(152), Value(t2076), SITE(951)); t2076; });
}
} else {
(void)({ const Value t2077 = one11_9665; ({ const Value t2078[] = {({ Obj* t2079 = object(1); copyInto(t2079, f3_9670); Value{t2079}; })}; invoke(t2077, NM(2), SITE(952), t2078, uint32_t(1)); }); });
}
}
}
for (Walk t2080(one11_9665); t2080.next();) { const Value t2081 = t2080.now(); needObject(t2081); Value L5_9676 = get(t2081, NM(207), SITE(953)); Value k_9677 = get(t2081, NM(152), SITE(954)); Value arch4_9678 = get(t2081, NM(209), SITE(955));
{
if (less(lengthOf(L5_9676, SITE(956)), Value(2.0), 0)) {
continue;
}
Value xs_9679 = ({ const Value t2082 = L5_9676; ({ const Value t2083[] = {Value(function(w160, "", 1, {}, 2))}; invoke(t2082, NM(16), SITE(957), t2083, uint32_t(1)); }); }); double lo_9680 = num(({ const Value t2084 = global(NM(14), SITE(958)); ({ Arr* t2085 = array(1); spread(t2085, xs_9679); const Value t2085r = invoke(t2084, NM(134), SITE(959), t2085->a, uint32_t(t2085->n)); keep(t2085); t2085r; }); })); double hi_9681 = num(({ const Value t2086 = global(NM(14), SITE(960)); ({ Arr* t2087 = array(1); spread(t2087, xs_9679); const Value t2087r = invoke(t2086, NM(130), SITE(961), t2087->a, uint32_t(t2087->n)); keep(t2087); t2087r; }); })); double fade_9682 = ({ const double t2088 = Jmin(16.0, ((hi_9681 - lo_9680) * 0.3)); truthy(t2088) ? t2088 : 1.0; }); Value best2_9683 = ({ const Value t2090 = ({ const Value t2089[] = {Value((W9_9658 * H7_9659))}; construct(global(NM(205), SITE(962)), t2089, uint32_t(1)); }); ({ const Value t2091[] = {Value(0.0)}; invoke(t2090, NM(204), SITE(963), t2091, uint32_t(1)); }); }); Value D11_9684 = ({ const Value t2093 = ({ const Value t2092[] = {Value((W9_9658 * H7_9659))}; construct(global(NM(205), SITE(964)), t2092, uint32_t(1)); }); ({ const Value t2094[] = {Value(1000000000.0)}; invoke(t2093, NM(204), SITE(965), t2094, uint32_t(1)); }); });
{ double n3_9686 = 1.0;
for (; ({ double t2096 = n3_9686; less(Value(t2096), lengthOf(L5_9676, SITE(966)), 0); }); (n3_9686 = (n3_9686 + 1.0))) {
{
const Value t2097 = listOf(element(L5_9676, (n3_9686 - 1.0))); Value a2_9687 = element(t2097, 0.0); Value b_9688 = element(t2097, 1.0); const Value t2098 = listOf(element(L5_9676, n3_9686)); Value c2_9689 = element(t2098, 0.0); Value d_9690 = element(t2098, 1.0);
if (({ Value t2099 = a2_9687; less(t2099, c2_9689, 1); })) {
(void)({ const Value t2100 = listed({c2_9689, d_9690, a2_9687, b_9688}); const Value t2101 = listOf(t2100); a2_9687 = element(t2101, 0.0); b_9688 = element(t2101, 1.0); c2_9689 = element(t2101, 2.0); d_9690 = element(t2101, 3.0); t2100; });
}
double w_9691 = ({ Value t2102 = c2_9689; (num(t2102) - num(a2_9687)); });
if ((w_9691 < 0.02)) {
continue;
}
double cos13_9692 = (w_9691 / Jhypot(w_9691, ({ Value t2103 = d_9690; (num(t2103) - num(b_9688)); })));
if ((cos13_9692 < 0.3)) {
continue;
}
{ double X_9693 = Jmax(0.0, std::ceil(((num(a2_9687) - x02_9661) * s2_9660)));
for (; ({ double t2105 = X_9693; (t2105 <= Jmin((W9_9658 - 1.0), std::floor(((num(c2_9689) - x02_9661) * s2_9660)))); }); (X_9693 = (X_9693 + 1.0))) {
{
double x_9694 = (x02_9661 + (X_9693 / s2_9660)); Value y_9695 = ({ Value t2108 = b_9688; add(t2108, Value((({ double t2107 = ({ Value t2106 = d_9690; (num(t2106) - num(b_9688)); }); (t2107 * (x_9694 - num(a2_9687))); }) / w_9691))); });
double K2_9696 = ({ double t2114 = ({ double t2112 = ({ double t2110 = (num(k_9677) * G.HOW2_602); (t2110 * num(({ const Value t2109[] = {Value(((cos13_9692 - 0.3) / 0.5))}; call(G.soft_604, undefined, t2109, uint32_t(1)); }))); }); (t2112 * num(({ const Value t2111[] = {Value(((x_9694 - lo_9680) / fade_9682))}; call(G.soft_604, undefined, t2111, uint32_t(1)); }))); }); (t2114 * num(({ const Value t2113[] = {Value(((hi_9681 - x_9694) / fade_9682))}; call(G.soft_604, undefined, t2113, uint32_t(1)); }))); });
if (truthy(arch4_9678)) {
for (Walk t2115(axles_9657); t2115.next();) { const Value t2116 = listOf(t2115.now()); Value wx_9699 = element(t2116, 0.0); Value r4_9700 = element(t2116, 2.0);
{
double q2_9701 = (std::fabs((x_9694 - num(wx_9699))) / num(r4_9700));
if ((q2_9701 < 1.25)) {
(void)(K2_9696 = ({ double t2118 = K2_9696; (t2118 * (1.0 - (2.0 * num(({ const Value t2117[] = {Value(((1.25 - q2_9701) / 0.25))}; call(G.soft_604, undefined, t2117, uint32_t(1)); }))))); }));
}
}
}
}
double y02_9697 = Jmax(0.0, std::floor((((num(high4_9662) - num(y_9695)) - 30.0) * s2_9660))); double y12_9698 = Jmin((H7_9659 - 1.0), std::ceil((((num(high4_9662) - num(y_9695)) + 30.0) * s2_9660)));
{ double Y_9702 = y02_9697;
for (; (Y_9702 <= y12_9698); (Y_9702 = (Y_9702 + 1.0))) {
{
double e_9703 = (((num(high4_9662) - (Y_9702 / s2_9660)) - num(y_9695)) * cos13_9692); double m3_9704 = std::fabs(e_9703); double at19_9705 = ({ double t2120 = (Y_9702 * W9_9658); (t2120 + X_9693); });
if (less(Value(m3_9704), element(D11_9684, at19_9705), 0)) {
{
(void)({ const double t2121 = m3_9704; put(D11_9684, Value(at19_9705), Value(t2121)); t2121; });
(void)({ const double t2125 = ({ double t2124 = ({ double t2122 = (K2_9696 * std::tanh((e_9703 / 0.55))); (t2122 * std::exp(((-m3_9704) / G.REACH_603))); }); (t2124 * num(({ const Value t2123[] = {Value(((30.0 - m3_9704) / 12.0))}; call(G.soft_604, undefined, t2123, uint32_t(1)); }))); }); put(best2_9683, Value(at19_9705), Value(t2125)); t2125; });
}
}
}
} }
}
} }
}
} }
{ double n3_9706 = 0.0;
for (; ({ double t2127 = n3_9706; less(Value(t2127), lengthOf(E2_9663, SITE(967)), 0); }); (n3_9706 = (n3_9706 + 1.0))) {
(void)({ const Value t2128 = E2_9663; const Value t2129 = Value(n3_9706); const Value t2130 = element(t2128, t2129); const Value t2131 = add(t2130, element(best2_9683, n3_9706)); put(t2128, t2129, t2131); t2131; });
} }
}
}
return E2_9663;
}
// function 18561
Value w160(const Call& c) { (void)c;     Value p_9685 = c[0]; 
return element(p_9685, 0.0);
}
// opened 23616
Value f259(Value st6_10566) { Globals& G = *now_; 
const Value t3606 = listOf(({ const Value t3604 = ({ const Value t3602 = st6_10566; ({ const Value t3603[] = {TX(255)}; invoke(t3602, NM(20), SITE(1844), t3603, uint32_t(1)); }); }); ({ const Value t3605[] = {Value(function(w260, "", 1, {}, 2))}; invoke(t3604, NM(16), SITE(1845), t3605, uint32_t(1)); }); })); Value holes2_10567 = element(t3606, 0.0); Value more8_10568 = tail(t3606, 1); const Value t3611 = listOf(({ const Value t3609 = ({ const Value t3607 = holes2_10567; ({ const Value t3608[] = {TX(243)}; invoke(t3607, NM(20), SITE(1846), t3608, uint32_t(1)); }); }); ({ const Value t3610[] = {Value(function(w261, "", 1, {}, 2))}; invoke(t3609, NM(16), SITE(1847), t3610, uint32_t(1)); }); })); Value head6_10569 = element(t3611, 0.0); Value L5_10570 = tail(t3611, 1); const Value t3616 = listOf(({ const Value t3614 = ({ const Value t3612 = head6_10569; ({ const Value t3613[] = {regex(TX(244), "")}; invoke(t3612, NM(20), SITE(1848), t3613, uint32_t(1)); }); }); ({ const Value t3615[] = {global(NM(305), SITE(1849))}; invoke(t3614, NM(16), SITE(1850), t3615, uint32_t(1)); }); })); Value n3_10571 = element(t3616, 0.0); Value t3617 = element(t3616, 1.0); if (t3617.undef()) t3617 = Value(0.0); Value turn8_10572 = t3617; Value p_10573 = construct(global(NM(274), SITE(1851)), nullptr, uint32_t(0)); Value q2_10574 = construct(global(NM(274), SITE(1852)), nullptr, uint32_t(0)); Value plate6_10575 = construct(global(NM(274), SITE(1853)), nullptr, uint32_t(0)); Value star3_10576 = Value(object());
for (Walk t3618(more8_10568); t3618.next();) { Value t_10579 = t3618.now();
{
const Value t3621 = listOf(({ const Value t3619 = t_10579; ({ const Value t3620[] = {regex(TX(244), "")}; invoke(t3619, NM(20), SITE(1854), t3620, uint32_t(1)); }); })); Value k_10580 = element(t3621, 0.0); Value v_10581 = tail(t3621, 1);
(void)({ const Value t3626 = (equal(k_10580, TX(33)) ? ({ const Value t3622 = v_10581; ({ const Value t3623[] = {TX(67)}; invoke(t3622, NM(17), SITE(1855), t3623, uint32_t(1)); }); }) : ({ const Value t3624 = v_10581; ({ const Value t3625[] = {Value(function(w262, "", 1, {}, 2))}; invoke(t3624, NM(16), SITE(1856), t3625, uint32_t(1)); }); })); put(star3_10576, k_10580, t3626); t3626; });
}
}
(void)({ const Value t3627 = plate6_10575; ({ const Value t3628[] = {Value(1.0), Value(0.0)}; invoke(t3627, NM(326), SITE(1857), t3628, uint32_t(2)); }); });
(void)({ const Value t3629 = plate6_10575; ({ const Value t3630[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t3629, NM(275), SITE(1858), t3630, uint32_t(5)); }); });
(void)({ const Value t3631 = plate6_10575; invoke(t3631, NM(277), SITE(1859), nullptr, uint32_t(0)); });
{ double i_10583 = 0.0;
for (; less(Value(i_10583), n3_10571, 0); (i_10583 = (i_10583 + 1.0))) {
{
double t_10584 = ({ double t3634 = (({ double t3633 = (-i_10583); (t3633 * G.TAU6_678); }) / num(n3_10571)); (t3634 + ((num(turn8_10572) * G.TAU6_678) / 360.0)); }); double c2_10585 = (std::cos(t_10584) / 100.0); double d_10586 = (std::sin(t_10584) / 100.0);
for (Walk t3635(listed({p_10573, plate6_10575})); t3635.next();) { Value o_10590 = t3635.now();
for (Walk t3636(L5_10570); t3636.next();) { Value l_10591 = t3636.now();
(void)({ Value t3637 = made(SHAPE(36), {Value(function(w264, "moveTo", 2, {o_10590, Value(c2_10585), Value(d_10586)}, 2)), Value(function(w265, "lineTo", 2, {o_10590, Value(c2_10585), Value(d_10586)}, 2)), Value(function(w266, "bezierCurveTo", 6, {o_10590, Value(c2_10585), Value(d_10586)}, 2)), Value(function(w267, "closePath", 0, {o_10590}, 2)), Value(function(w268, "arc", 6, {o_10590, Value(t_10584), Value(c2_10585), Value(d_10586)}, 2))}); f239(t3637, l_10591, Value(array()), undefined); });
}
}
(void)({ const Value t3638 = q2_10574; ({ Arr* t3639 = array(1); spread(t3639, f263(Value(0.0), Value(15.0), c2_10585, d_10586)); const Value t3639r = invoke(t3638, NM(326), SITE(1860), t3639->a, uint32_t(t3639->n)); keep(t3639); t3639r; }); });
(void)({ const Value t3640 = q2_10574; ({ Arr* t3641 = array(1); spread(t3641, f263(Value(0.0), Value(95.0), c2_10585, d_10586)); const Value t3641r = invoke(t3640, NM(276), SITE(1861), t3641->a, uint32_t(t3641->n)); keep(t3641); t3641r; }); });
}
} }
if (truthy(get(star3_10576, NM(339), SITE(1862)))) {
{
Value P15_10608 = ({ const Value t3644 = ({ const Value t3642 = get(star3_10576, NM(339), SITE(1863)); ({ const Value t3643[] = {regex(TX(256), "g")}; invoke(t3642, NM(309), SITE(1864), t3643, uint32_t(1)); }); }); ({ const Value t3645[] = {Value(function(w269, "", 1, {}, 2))}; invoke(t3644, NM(16), SITE(1865), t3645, uint32_t(1)); }); }); Value M7_10609 = listed({listed({Value(7.9), Value(95.5)}), listed({Value(7.9), Value(78.0)}), listed({Value(8.1), Value(62.0)}), listed({Value(8.8), Value(47.0)}), listed({Value(8.2), Value(38.0)}), listed({Value(6.0), Value(29.0)}), listed({Value(4.2), Value(17.0)})});
(void)({ const Value t3646 = construct(global(NM(274), SITE(1866)), nullptr, uint32_t(0)); set(star3_10576, NM(340), t3646, SITE(1867)); t3646; });
(void)({ const Value t3647 = construct(global(NM(274), SITE(1868)), nullptr, uint32_t(0)); set(star3_10576, NM(341), t3647, SITE(1869)); t3647; });
{ double i_10611 = 0.0;
for (; less(Value(i_10611), n3_10571, 0); (i_10611 = (i_10611 + 1.0))) {
for (Walk t3649(listed({Value((-1.0)), Value(1.0)})); t3649.next();) { Value g_10612 = t3649.now();
{
double t_10613 = ({ double t3651 = (({ double t3650 = (-i_10611); (t3650 * G.TAU6_678); }) / num(n3_10571)); (t3651 + ((num(turn8_10572) * G.TAU6_678) / 360.0)); }); double c2_10614 = (std::cos(t_10613) / 100.0); double d_10615 = (std::sin(t_10613) / 100.0); Value f3_10616 = Value(function(w270, "f3", 1, {g_10612, Value(c2_10614), Value(d_10615)}, 2));
(void)({ const Value t3652 = P15_10608; ({ const Value t3653[] = {Value(function(w271, "", 2, {star3_10576, f3_10616}, 2))}; invoke(t3652, NM(21), SITE(1870), t3653, uint32_t(1)); }); });
(void)({ const Value t3654 = get(star3_10576, NM(340), SITE(1871)); invoke(t3654, NM(277), SITE(1872), nullptr, uint32_t(0)); });
(void)({ const Value t3656 = star3_10576; Value t3655 = get(t3656, NM(342), SITE(1873)); if (!truthy(t3655)) { t3655 = construct(global(NM(274), SITE(1875)), nullptr, uint32_t(0)); set(t3656, NM(342), t3655, SITE(1874)); } t3655; });
(void)({ const Value t3657 = get(star3_10576, NM(342), SITE(1876)); ({ Arr* t3658 = array(1); spread(t3658, ({ const Value t3659[] = {element(P15_10608, 1.0)}; call(f3_10616, undefined, t3659, uint32_t(1)); })); const Value t3658r = invoke(t3657, NM(326), SITE(1877), t3658->a, uint32_t(t3658->n)); keep(t3658); t3658r; }); });
(void)({ const Value t3660 = get(star3_10576, NM(342), SITE(1878)); ({ Arr* t3661 = array(1); spread(t3661, ({ const Value t3662[] = {element(P15_10608, 2.0)}; call(f3_10616, undefined, t3662, uint32_t(1)); })); const Value t3661r = invoke(t3660, NM(276), SITE(1879), t3661->a, uint32_t(t3661->n)); keep(t3661); t3661r; }); });
(void)({ const Value t3663 = get(star3_10576, NM(342), SITE(1880)); ({ Arr* t3664 = array(1); spread(t3664, ({ const Value t3665[] = {element(P15_10608, 3.0)}; call(f3_10616, undefined, t3665, uint32_t(1)); })); const Value t3664r = invoke(t3663, NM(276), SITE(1881), t3664->a, uint32_t(t3664->n)); keep(t3664); t3664r; }); });
(void)({ const Value t3666 = get(star3_10576, NM(342), SITE(1882)); ({ Arr* t3667 = array(1); spread(t3667, ({ const Value t3668[] = {element(P15_10608, 0.0)}; call(f3_10616, undefined, t3668, uint32_t(1)); })); const Value t3667r = invoke(t3666, NM(276), SITE(1883), t3667->a, uint32_t(t3667->n)); keep(t3667); t3667r; }); });
(void)({ const Value t3669 = get(star3_10576, NM(341), SITE(1884)); ({ Arr* t3670 = array(1); spread(t3670, ({ const Value t3671[] = {element(M7_10609, 0.0)}; call(f3_10616, undefined, t3671, uint32_t(1)); })); const Value t3670r = invoke(t3669, NM(326), SITE(1885), t3670->a, uint32_t(t3670->n)); keep(t3670); t3670r; }); });
{ double k_10621 = 1.0;
for (; ({ double t3673 = k_10621; (t3673 < (num(lengthOf(M7_10609, SITE(1886))) - 1.0)); }); (k_10621 = (k_10621 + 1.0))) {
(void)({ const Value t3674 = get(star3_10576, NM(341), SITE(1887)); ({ Arr* t3675 = array(2); spread(t3675, ({ const Value t3676[] = {element(M7_10609, k_10621)}; call(f3_10616, undefined, t3676, uint32_t(1)); })); spread(t3675, ({ const Value t3677[] = {listed({Value((num(({ Value t3678 = element(element(M7_10609, k_10621), 0.0); add(t3678, element(element(M7_10609, (k_10621 + 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t3679 = element(element(M7_10609, k_10621), 1.0); add(t3679, element(element(M7_10609, (k_10621 + 1.0)), 1.0)); })) / 2.0))})}; call(f3_10616, undefined, t3677, uint32_t(1)); })); const Value t3675r = invoke(t3674, NM(327), SITE(1888), t3675->a, uint32_t(t3675->n)); keep(t3675); t3675r; }); });
} }
}
}
} }
}
}
return ({ const Value t3680 = global(NM(50), SITE(1889)); ({ const Value t3681[] = {listed({p_10573, q2_10574, Value(1.0), plate6_10575}), made(SHAPE(37), {star3_10576})}; invoke(t3680, NM(55), SITE(1890), t3681, uint32_t(2)); }); });
}
// function 23912
Value w292(const Call& c) { (void)c;     Value t_10753 = c[0]; 
return ({ const Value t3978 = t_10753; invoke(t3978, NM(328), SITE(2065), nullptr, uint32_t(0)); });
}
// function 24788
Value w344(const Call& c) { (void)c;   const Value A3_11078 = c.fn->held_()[0]; const Value B14_11079 = c.fn->held_()[1]; const Value base11_10805 = c.fn->held_()[2]; const Value ctx_10777 = c.fn->held_()[3]; const Value line10_11067 = c.fn->held_()[4]; const Value tone3_10795 = c.fn->held_()[5]; const double u_10803 = num(c.fn->held_()[6]);   
(void)f340(A3_11078, B14_11079, ctx_10777);
(void)({ const Value t5341 = base11_10805; set(ctx_10777, NM(30), t5341, SITE(3179)); t5341; });
(void)({ const Value t5342 = f341(listed({TX(426), TX(427), TX(428), TX(429)}), A3_11078, ctx_10777, tone3_10795); set(ctx_10777, NM(27), t5342, SITE(3180)); t5342; });
(void)({ const Value t5343 = ctx_10777; ({ const Value t5344[] = {TX(194)}; invoke(t5343, NM(204), SITE(3181), t5344, uint32_t(1)); }); });
(void)f303(Value(0.6), Value(0.8), u_10803, ctx_10777, base11_10805);
(void)({ const Value t5345 = line10_11067; set(ctx_10777, NM(289), t5345, SITE(3182)); t5345; });
(void)({ const Value t5346 = ctx_10777; invoke(t5346, NM(291), SITE(3183), nullptr, uint32_t(0)); });
return undefined;
}
// at19 37815
Value f393(Value c2_11388, Value x_11389, Value y_11390, Box* M7_11376) { 
(void)({ Value t5905 = M7_11376->v; if (!truthy(t5905)) { t5905 = ({ const Value t5906 = c2_11388; invoke(t5906, NM(471), SITE(3571), nullptr, uint32_t(0)); }); M7_11376->v = t5905; } t5905; });
return listed({({ double t5908 = ({ double t5907 = (num(get(M7_11376->v, NM(60), SITE(3572))) * num(x_11389)); (t5907 + (num(get(M7_11376->v, NM(186), SITE(3573))) * num(y_11390))); }); add(Value(t5908), get(M7_11376->v, NM(472), SITE(3574))); }), ({ double t5910 = ({ double t5909 = (num(get(M7_11376->v, NM(129), SITE(3575))) * num(x_11389)); (t5909 + (num(get(M7_11376->v, NM(473), SITE(3576))) * num(y_11390))); }); add(Value(t5910), get(M7_11376->v, NM(116), SITE(3577))); })});
}
// function 39795
Value w498(const Call& c) { (void)c;     Value R6_12245 = c[0]; 
return Value((truthy(get(R6_12245, NM(90), SITE(4539))) ? 1.0 : 0.0));
}
// function 39828
Value w501(const Call& c) { (void)c;     Value v_12275 = c[0]; Value e_12276 = c[1]; 
return Value((num(v_12275) * num(element(listed({Value(0.78), Value(0.88), Value(0.84)}), e_12276))));
}
// hut2 45358
Value f575(Value K2_12872, Value x_12873, Value y_12874, Value m3_12875, Value o_12876) { Globals& G = *now_; 
if (truthy(({ const Value t8904 = ({ const Value t8899 = get(({ Value t8897 = get(K2_12872, NM(619), SITE(5428)); element(t8897, get(K2_12872, NM(620), SITE(5429))); }), NM(621), SITE(5430)); truthy(t8899) ? t8899 : get(({ Value t8898 = get(K2_12872, NM(619), SITE(5431)); element(t8898, get(K2_12872, NM(622), SITE(5432))); }), NM(621), SITE(5433)); }); !truthy(t8904) ? t8904 : Value((({ Value t8903 = ({ const Value t8900[] = {get(get(K2_12872, NM(515), SITE(5434)), NM(516), SITE(5435)), get(o_12876, NM(481), SITE(5436))}; call(G.pit_1330, undefined, t8900, uint32_t(2)); }); (num(t8903) * num(({ const Value t8901 = get(K2_12872, NM(515), SITE(5437)); ({ const Value t8902[] = {get(o_12876, NM(481), SITE(5438)), Value(function(w576, "", 1, {}, 2))}; invoke(t8901, NM(267), SITE(5439), t8902, uint32_t(2)); }); }))); }) > 0.02)); }))) {
return undefined;
}
const Value t8905 = K2_12872; needObject(t8905); Value c2_12877 = get(t8905, NM(186), SITE(5440)); Value css12_12878 = get(t8905, NM(479), SITE(5441)); Value mixc18_12879 = get(t8905, NM(480), SITE(5442)); Value L5_12880 = get(t8905, NM(207), SITE(5443)); Value sd_12881 = get(get(K2_12872, NM(515), SITE(5444)), NM(516), SITE(5445)); Value type_12883 = get(({ const Value t8906 = get(K2_12872, NM(515), SITE(5446)); ({ const Value t8907[] = {get(o_12876, NM(481), SITE(5447)), Value(12.0)}; invoke(t8906, NM(81), SITE(5448), t8907, uint32_t(2)); }); }), NM(623), SITE(5449));
if ((equal(type_12883, TX(571)) && (less(({ const Value t8908 = get(K2_12872, NM(104), SITE(5450)); ({ const Value t8909[] = {get(o_12876, NM(481), SITE(5451)), get(o_12876, NM(522), SITE(5452))}; invoke(t8908, NM(81), SITE(5453), t8909, uint32_t(2)); }); }), Value(2.5), 0) || (less(get(o_12876, NM(522), SITE(5454)), Value(150.0), 1) && less(({ const Value t8910 = get(K2_12872, NM(104), SITE(5455)); ({ const Value t8911[] = {get(o_12876, NM(481), SITE(5456))}; invoke(t8910, NM(90), SITE(5457), t8911, uint32_t(1)); }); }), Value(0.2), 1))))) {
return undefined;
}
Value k_12884 = ({ const Value t8912 = element(G.FARM_1348, type_12883); !t8912.none() ? t8912 : Value(0.0); });
if (less(f577(1.0, sd_12881, o_12876), Value(0.14), 0)) {
(void)(k_12884 = ({ Value t8913 = row({1.0, 0.0, 1.0, 0.0, 1.0, 5.0, 0.0, 0.0, 1.0, 0.0}); element(t8913, k_12884); }));
}
Value dim15_12885 = Value(function(w578, "dim15", 1, {css12_12878, mixc18_12879, K2_12872, o_12876, L5_12880}, 2)); Value X_12887 = Value(function(w580, "X", 1, {x_12873, m3_12875}, 2)); Value Yb_12888 = Value(function(w581, "Yb", 1, {y_12874, m3_12875}, 2)); Value ink2_12889 = ({ const Value t8914[] = {({ const Value t8915[] = {get(K2_12872, NM(49), SITE(5458)), get(L5_12880, NM(506), SITE(5459)), ({ const Value t8916 = K2_12872; ({ const Value t8917[] = {get(o_12876, NM(522), SITE(5460))}; invoke(t8916, NM(519), SITE(5461), t8917, uint32_t(1)); }); })}; call(mixc18_12879, undefined, t8915, uint32_t(3)); }), Value((less(get(o_12876, NM(522), SITE(5462)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_12878, undefined, t8914, uint32_t(2)); });
(void)({ const Value t8918 = ink2_12889; set(c2_12877, NM(289), t8918, SITE(5463)); t8918; });
(void)({ const double t8919 = 0.7; set(c2_12877, NM(290), Value(t8919), SITE(5464)); t8919; });
Value walls2_12891 = Value(array()); double w_12894 = (9.0 + (5.0 * num(f577(2.0, sd_12881, o_12876)))); Value TI_12895 = ({ Value t8920 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(128.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(92.0), Value(70.0)})}); element(t8920, double(i32((num(f577(3.0, sd_12881, o_12876)) * 3.0)) | i32(0.0))); });
double W9_12896 = w_12894;
if (equal(k_12884, Value(0.0))) {
{
if (less(f577(4.0, sd_12881, o_12876), Value(0.5), 0)) {
(void)({ double t8922 = (W9_12896 = (w_12894 + 4.0)); Value t8923 = ({ Value t8921 = listed({listed({Value(168.0), Value(104.0), Value(82.0)}), listed({Value(206.0), Value(198.0), Value(178.0)}), listed({Value(186.0), Value(172.0), Value(148.0)})}); element(t8921, double(i32((num(f577(5.0, sd_12881, o_12876)) * 3.0)) | i32(0.0))); }); f583(0.0, t8922, 5.0, 4.6, t8923, TI_12895, (less(f577(6.0, sd_12881, o_12876), Value(0.5), 0) ? 2.4 : 0.0), walls2_12891, dim15_12885, css12_12878, mixc18_12879, K2_12872, o_12876, L5_12880, c2_12877, X_12887, Yb_12888, x_12873, m3_12875, y_12874); });
} else {
(void)f584(0.0, w_12894, 5.2, 4.2, listed({Value(206.0), Value(196.0), Value(172.0)}), TI_12895, walls2_12891, dim15_12885, css12_12878, mixc18_12879, K2_12872, o_12876, L5_12880, c2_12877, X_12887, Yb_12888, x_12873, m3_12875, y_12874);
}
if (truthy(get(o_12876, NM(34), SITE(5465)))) {
(void)({ double t8924 = (W9_12896 + 3.0); f583(t8924, 16.0, 4.4, 4.4, listed({Value(146.0), Value(92.0), Value(74.0)}), TI_12895, MISSING, walls2_12891, dim15_12885, css12_12878, mixc18_12879, K2_12872, o_12876, L5_12880, c2_12877, X_12887, Yb_12888, x_12873, m3_12875, y_12874); });
}
}
} else {
if (equal(k_12884, Value(1.0))) {
{
(void)f584(0.0, w_12894, 5.6, 5.0, listed({Value(216.0), Value(206.0), Value(184.0)}), TI_12895, walls2_12891, dim15_12885, css12_12878, mixc18_12879, K2_12872, o_12876, L5_12880, c2_12877, X_12887, Yb_12888, x_12873, m3_12875, y_12874);
if (less(m3_12875, Value(0.9), 1)) {
{
(void)({ const Value t8925 = c2_12877; invoke(t8925, NM(119), SITE(5466), nullptr, uint32_t(0)); });
for (Walk t8926(listed({Value(2.8), Value(5.4)})); t8926.next();) { Value b_12919 = t8926.now();
{
(void)({ const Value t8927 = c2_12877; ({ const Value t8928[] = {f580(Value(0.0), x_12873, m3_12875), Value(f581(b_12919, y_12874, m3_12875))}; invoke(t8927, NM(326), SITE(5467), t8928, uint32_t(2)); }); });
(void)({ const Value t8929 = c2_12877; ({ const Value t8930[] = {f580(Value(w_12894), x_12873, m3_12875), Value(f581(b_12919, y_12874, m3_12875))}; invoke(t8929, NM(276), SITE(5468), t8930, uint32_t(2)); }); });
}
}
{ double e_12920 = 0.0;
for (; (e_12920 <= 4.0); (e_12920 = (e_12920 + 1.0))) {
{
(void)({ const Value t8932 = c2_12877; ({ const Value t8933[] = {f580(Value(((w_12894 * e_12920) / 4.0)), x_12873, m3_12875), Value(f581(Value(2.8), y_12874, m3_12875))}; invoke(t8932, NM(326), SITE(5469), t8933, uint32_t(2)); }); });
(void)({ const Value t8934 = c2_12877; ({ const Value t8935[] = {f580(Value(((w_12894 * e_12920) / 4.0)), x_12873, m3_12875), Value(f581(Value(5.4), y_12874, m3_12875))}; invoke(t8934, NM(276), SITE(5470), t8935, uint32_t(2)); }); });
}
} }
(void)({ const Value t8936 = f578(listed({Value(92.0), Value(62.0), Value(48.0)}), css12_12878, mixc18_12879, K2_12872, o_12876, L5_12880); set(c2_12877, NM(289), t8936, SITE(5471)); t8936; });
(void)({ const double t8937 = 0.8; set(c2_12877, NM(290), Value(t8937), SITE(5472)); t8937; });
(void)({ const Value t8938 = c2_12877; invoke(t8938, NM(291), SITE(5473), nullptr, uint32_t(0)); });
(void)({ const Value t8939 = ink2_12889; set(c2_12877, NM(289), t8939, SITE(5474)); t8939; });
}
}
if (truthy(get(o_12876, NM(34), SITE(5475)))) {
(void)f583((w_12894 + 2.0), 14.0, 4.6, 4.8, listed({Value(120.0), Value(86.0), Value(66.0)}), TI_12895, 1.0, walls2_12891, dim15_12885, css12_12878, mixc18_12879, K2_12872, o_12876, L5_12880, c2_12877, X_12887, Yb_12888, x_12873, m3_12875, y_12874);
}
}
} else {
if (equal(k_12884, Value(2.0))) {
{
(void)({ Value t8940 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(5.4)}), listed({Value((W9_12896 = 20.0)), Value(5.4)}), listed({Value(20.0), Value(0.0)})}); f582(t8940, f578(listed({Value(92.0), Value(68.0), Value(52.0)}), css12_12878, mixc18_12879, K2_12872, o_12876, L5_12880), c2_12877, X_12887, Yb_12888, x_12873, m3_12875, y_12874); });
(void)({ Value t8941 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)}), listed({Value(20.0), Value(2.0)}), listed({Value(20.0), Value(0.0)})}); f582(t8941, f578(listed({Value(206.0), Value(200.0), Value(186.0)}), css12_12878, mixc18_12879, K2_12872, o_12876, L5_12880), c2_12877, X_12887, Yb_12888, x_12873, m3_12875, y_12874); });
(void)({ Value t8942 = listed({listed({Value((-2.4)), Value(4.8)}), listed({Value(3.4), Value(11.4)}), listed({Value(16.6), Value(11.4)}), listed({Value(22.4), Value(4.8)})}); f582(t8942, f579(listed({Value(104.0), Value(86.0), Value(76.0)}), K2_12872, dim15_12885, css12_12878, mixc18_12879, o_12876, L5_12880), c2_12877, X_12887, Yb_12888, x_12873, m3_12875, y_12874); });
}
} else {
if (equal(k_12884, Value(3.0))) {
{
(void)({ double t8943 = (W9_12896 = (w_12894 + 7.0)); Value t8944 = listed({Value(152.0), Value(88.0), Value(70.0)}); Value t8945 = (less(f577(4.0, sd_12881, o_12876), Value(0.4), 0) ? listed({Value(122.0), Value(110.0), Value(90.0)}) : TI_12895); f583(0.0, t8943, 2.9, 6.2, t8944, t8945, (less(f577(5.0, sd_12881, o_12876), Value(0.6), 0) ? 3.0 : 0.0), walls2_12891, dim15_12885, css12_12878, mixc18_12879, K2_12872, o_12876, L5_12880, c2_12877, X_12887, Yb_12888, x_12873, m3_12875, y_12874); });
if (truthy(get(o_12876, NM(34), SITE(5476)))) {
(void)({ double t8946 = (W9_12896 + 4.0); Value t8947 = listed({Value(140.0), Value(80.0), Value(64.0)}); f583(t8946, 17.0, 3.4, 6.6, t8947, listed({Value(122.0), Value(110.0), Value(90.0)}), 3.0, walls2_12891, dim15_12885, css12_12878, mixc18_12879, K2_12872, o_12876, L5_12880, c2_12877, X_12887, Yb_12888, x_12873, m3_12875, y_12874); });
}
}
} else {
if (equal(k_12884, Value(4.0))) {
{
(void)({ Value t8948 = listed({Value(218.0), Value(210.0), Value(192.0)}); f584(0.0, (w_12894 * 0.9), 6.4, 5.0, t8948, G.SLATE_1034, walls2_12891, dim15_12885, css12_12878, mixc18_12879, K2_12872, o_12876, L5_12880, c2_12877, X_12887, Yb_12888, x_12873, m3_12875, y_12874); });
if (truthy(get(o_12876, NM(34), SITE(5477)))) {
(void)({ Value t8949 = listed({Value(200.0), Value(188.0), Value(166.0)}); f583(w_12894, 10.0, 5.0, 4.0, t8949, G.SLATE_1034, 1.0, walls2_12891, dim15_12885, css12_12878, mixc18_12879, K2_12872, o_12876, L5_12880, c2_12877, X_12887, Yb_12888, x_12873, m3_12875, y_12874); });
}
}
} else {
if (equal(k_12884, Value(5.0))) {
{
(void)({ double t8950 = (W9_12896 = (w_12894 + 3.0)); Value t8951 = listed({Value(226.0), Value(220.0), Value(204.0)}); f584(0.0, t8950, 5.8, 3.0, t8951, listed({Value(126.0), Value(86.0), Value(68.0)}), walls2_12891, dim15_12885, css12_12878, mixc18_12879, K2_12872, o_12876, L5_12880, c2_12877, X_12887, Yb_12888, x_12873, m3_12875, y_12874); });
(void)({ Value t8952 = listed({listed({Value(0.0), Value(3.2)}), listed({Value(0.0), Value(5.8)}), listed({Value((W9_12896 / 2.0)), Value(8.4)}), listed({Value(W9_12896), Value(5.8)}), listed({Value(W9_12896), Value(3.2)})}); f582(t8952, f578(listed({Value(106.0), Value(78.0), Value(56.0)}), css12_12878, mixc18_12879, K2_12872, o_12876, L5_12880), c2_12877, X_12887, Yb_12888, x_12873, m3_12875, y_12874); });
if (truthy(get(o_12876, NM(34), SITE(5478)))) {
{
(void)({ double t8953 = W9_12896; Value t8954 = listed({Value(112.0), Value(82.0), Value(60.0)}); f583(t8953, 15.0, 5.0, 3.4, t8954, listed({Value(126.0), Value(86.0), Value(68.0)}), MISSING, walls2_12891, dim15_12885, css12_12878, mixc18_12879, K2_12872, o_12876, L5_12880, c2_12877, X_12887, Yb_12888, x_12873, m3_12875, y_12874); });
}
}
}
} else {
if (equal(k_12884, Value(6.0))) {
{
double n3_12921 = (truthy(get(o_12876, NM(34), SITE(5479))) ? 4.0 : 2.0);
{ double e_12922 = 0.0;
for (; (e_12922 < n3_12921); (e_12922 = (e_12922 + 1.0))) {
(void)({ double t8958 = (e_12922 * 9.4); f583(t8958, 8.6, 5.4, 3.6, ({ Value t8957 = listed({listed({Value(160.0), Value(90.0), Value(70.0)}), listed({Value(204.0), Value(194.0), Value(174.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t8957, Jmod(double(i32(({ double t8956 = (num(f577(4.0, sd_12881, o_12876)) * 3.0); (t8956 + e_12922); })) | i32(0.0)), 3.0)); }), TI_12895, 0.6, walls2_12891, dim15_12885, css12_12878, mixc18_12879, K2_12872, o_12876, L5_12880, c2_12877, X_12887, Yb_12888, x_12873, m3_12875, y_12874); });
} }
(void)(W9_12896 = (n3_12921 * 9.4));
}
} else {
if (equal(k_12884, Value(7.0))) {
{
(void)f584(0.0, w_12894, 5.4, 5.4, ({ Value t8959 = listed({listed({Value(196.0), Value(188.0), Value(168.0)}), listed({Value(214.0), Value(202.0), Value(164.0)}), listed({Value(184.0), Value(176.0), Value(164.0)})}); element(t8959, double(i32((num(f577(5.0, sd_12881, o_12876)) * 3.0)) | i32(0.0))); }), TI_12895, walls2_12891, dim15_12885, css12_12878, mixc18_12879, K2_12872, o_12876, L5_12880, c2_12877, X_12887, Yb_12888, x_12873, m3_12875, y_12874);
if (truthy(get(o_12876, NM(34), SITE(5480)))) {
(void)f583((w_12894 + 2.4), 18.0, 4.6, 5.0, listed({Value(154.0), Value(92.0), Value(74.0)}), TI_12895, MISSING, walls2_12891, dim15_12885, css12_12878, mixc18_12879, K2_12872, o_12876, L5_12880, c2_12877, X_12887, Yb_12888, x_12873, m3_12875, y_12874);
}
}
} else {
if (equal(k_12884, Value(8.0))) {
{
(void)({ double t8960 = (W9_12896 = (w_12894 + 3.0)); Value t8961 = listed({Value(150.0), Value(132.0), Value(112.0)}); f583(0.0, t8960, 5.4, 5.0, t8961, listed({Value(88.0), Value(88.0), Value(94.0)}), 1.4, walls2_12891, dim15_12885, css12_12878, mixc18_12879, K2_12872, o_12876, L5_12880, c2_12877, X_12887, Yb_12888, x_12873, m3_12875, y_12874); });
(void)({ Value t8962 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)}), listed({Value(W9_12896), Value(2.6)}), listed({Value(W9_12896), Value(0.0)})}); f582(t8962, f578(listed({Value(214.0), Value(206.0), Value(188.0)}), css12_12878, mixc18_12879, K2_12872, o_12876, L5_12880), c2_12877, X_12887, Yb_12888, x_12873, m3_12875, y_12874); });
}
} else {
{
(void)({ double t8963 = (W9_12896 = (w_12894 + 3.0)); Value t8964 = listed({Value(228.0), Value(226.0), Value(218.0)}); f583(0.0, t8963, 6.4, 3.6, t8964, (less(f577(4.0, sd_12881, o_12876), Value(0.5), 0) ? TI_12895 : listed({Value(104.0), Value(108.0), Value(112.0)})), 2.0, walls2_12891, dim15_12885, css12_12878, mixc18_12879, K2_12872, o_12876, L5_12880, c2_12877, X_12887, Yb_12888, x_12873, m3_12875, y_12874); });
(void)({ Value t8965 = listed({listed({Value((W9_12896 * 0.34)), Value(0.0)}), listed({Value((W9_12896 * 0.34)), Value(7.4)}), listed({Value((W9_12896 * 0.5)), Value(9.6)}), listed({Value((W9_12896 * 0.66)), Value(7.4)}), listed({Value((W9_12896 * 0.66)), Value(0.0)})}); f582(t8965, f578(listed({Value(234.0), Value(233.0), Value(228.0)}), css12_12878, mixc18_12879, K2_12872, o_12876, L5_12880), c2_12877, X_12887, Yb_12888, x_12873, m3_12875, y_12874); });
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
if (equal(k_12884, Value(2.0))) {
(void)({ const Value t8966 = walls2_12891; ({ const Value t8967[] = {listed({Value(2.0), Value(16.0), Value(4.6), Value(0.0)})}; invoke(t8966, NM(2), SITE(5481), t8967, uint32_t(1)); }); });
}
if (less(m3_12875, Value(0.6), 1)) {
(void)({ const Value t8968[] = {c2_12877, walls2_12891, X_12887, Yb_12888, m3_12875, dim15_12885, Value(!equal(k_12884, Value(6.0)))}; call(G.panes2_1349, undefined, t8968, uint32_t(7)); });
}
if (less(get(o_12876, NM(66), SITE(5482)), Value(0.01), 1)) {
{
Value s2_12923 = ({ const Value t8969[] = {Value((1.5 * num(m3_12875))), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t8969, uint32_t(3)); });
(void)({ const Value t8971 = ({ const Value t8970[] = {G.WARM3_1031, get(o_12876, NM(66), SITE(5483))}; call(css12_12878, undefined, t8970, uint32_t(2)); }); set(c2_12877, NM(27), t8971, SITE(5484)); t8971; });
(void)({ const Value t8972 = c2_12877; ({ const Value t8973[] = {f580(Value((W9_12896 * 0.2)), x_12873, m3_12875), Value(f581(Value(2.6), y_12874, m3_12875)), s2_12923, Value((num(s2_12923) * 1.1))}; invoke(t8972, NM(46), SITE(5485), t8973, uint32_t(4)); }); });
if (less(f577(8.0, sd_12881, o_12876), Value(0.6), 0)) {
(void)({ const Value t8974 = c2_12877; ({ const Value t8975[] = {f580(Value((W9_12896 * 0.62)), x_12873, m3_12875), Value(f581(Value(2.6), y_12874, m3_12875)), s2_12923, Value((num(s2_12923) * 1.1))}; invoke(t8974, NM(46), SITE(5486), t8975, uint32_t(4)); }); });
}
if (less(f577(9.0, sd_12881, o_12876), Value(0.3), 0)) {
(void)({ const Value t8976 = c2_12877; ({ const Value t8977[] = {f580(Value((W9_12896 * 0.4)), x_12873, m3_12875), Value(f581(Value(5.0), y_12874, m3_12875)), s2_12923, s2_12923}; invoke(t8976, NM(46), SITE(5487), t8977, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w575(const Call& c) { (void)c;  return Value(f575(c[0], c[1], c[2], c[3], c[4])); }
// function 47836
Value w645(const Call& c) { (void)c;   const Value c2_13221 = c.fn->held_()[0];  Value q2_13409 = c[0]; 
return Value(({ Value t10095 = get(q2_13409, NM(199), SITE(6154)); equal(t10095, get(c2_13221, NM(199), SITE(6155))); }));
}
// ok2 47649
Value f729(Value q2_13662, Value p_13660) { 
return ({ const Value t10404 = p_13660; ({ const Value t10405[] = {Value(function(w730, "", 1, {q2_13662}, 2))}; invoke(t10404, NM(529), SITE(6401), t10405, uint32_t(1)); }); });
}
Value w729(const Call& c) { (void)c; const Value p_13660 = c.fn->held_()[0]; return Value(f729(c[0], p_13660)); }
// function 49389
Value w835(const Call& c) { (void)c;     Value q2_14255 = c[0]; 
return Value((equal(get(q2_14255, NM(83), SITE(7004)), TX(54)) || equal(get(q2_14255, NM(83), SITE(7005)), TX(55))));
}
// h4 50136
Value f859(double u_14422, double t0_14414, Value H7_14401, Value memo2_14407) { 
double q2_14423 = Jmin(1.2, (u_14422 / t0_14414));
return ((q2_14423 < 0.5) ? add(H7_14401, Value((((num(get(memo2_14407, NM(60), SITE(7194))) - num(H7_14401)) * q2_14423) * 2.0))) : ({ Value t11413 = get(memo2_14407, NM(60), SITE(7195)); add(t11413, Value((({ Value t11412 = get(memo2_14407, NM(129), SITE(7196)); (num(t11412) - num(get(memo2_14407, NM(60), SITE(7197)))); }) * ((q2_14423 * 2.0) - 1.0)))); }));
}
// function 50157
Value w861(const Call& c) { (void)c;   const Value D11_14429 = c.fn->held_()[0]; const Value ground9_14432 = c.fn->held_()[1]; const Value o_14431 = c.fn->held_()[2]; const Value z_14433 = c.fn->held_()[3]; const double high4_14441 = num(c.fn->held_()[4]); const Value prof_14436 = c.fn->held_()[5]; const double near14_14437 = num(c.fn->held_()[6]); const double reach9_14438 = num(c.fn->held_()[7]); const Value q2_14440 = c.fn->held_()[8]; const double k_14439 = num(c.fn->held_()[9]); const Value S44_14430 = c.fn->held_()[10];  Value e_14446 = c[0]; 
return ({ Value t11446 = get(o_14431, NM(481), SITE(7235)); Value t11447 = get(o_14431, NM(552), SITE(7236)); double t11448 = ((num(e_14446) * num(get(S44_14430, NM(452), SITE(7237)))) * 0.5); f857(D11_14429, ground9_14432, t11446, t11447, z_14433, high4_14441, prof_14436, near14_14437, reach9_14438, q2_14440, k_14439, t11448, ((num(e_14446) * num(get(S44_14430, NM(191), SITE(7238)))) / 2.0)); });
}
// function 52298
Value w916(const Call& c) { Globals& G = *now_; (void)c;   const Value i_14956 = c.fn->held_()[0]; const Value side8_14967 = c.fn->held_()[1];  Value X_14969 = c[0]; 
return Value((({ double t12718 = ((num(X_14969) - num(get(i_14956, NM(103), SITE(8252)))) * num(side8_14967)); less(Value(t12718), add(get(G.STOP_1423, NM(428), SITE(8253)), Value(2.0)), 1); }) && ({ Value t12720 = ({ const Value t12719[] = {Value((num(X_14969) - num(get(i_14956, NM(103), SITE(8254)))))}; call(G.abs_1735, undefined, t12719, uint32_t(1)); }); less(t12720, add(get(G.STOP_1423, NM(123), SITE(8255)), Value(30.0)), 0); })));
}
// caps 57719
Value f964(Value l2_15480, double more8_15481, double least_15482, Value c2_15417) { Globals& G = *now_; 
(void)({ const Value t13806 = c2_15417; invoke(t13806, NM(119), SITE(9018), nullptr, uint32_t(0)); });
for (Walk t13807(l2_15480); t13807.next();) { const Value t13808 = listOf(t13807.now()); Value p_15483 = element(t13808, 0.0); Value T6_15484 = element(t13808, 1.0);
{
double r4_15485 = (num(({ const Value t13809[] = {add(T6_15484, Value(more8_15481)), Value(least_15482)}; call(G.max4_1935, undefined, t13809, uint32_t(2)); })) / 2.0);
{ double i_15486 = 0.0;
for (; ({ double t13812 = i_15486; less(Value(t13812), ({ const Value t13811[] = {Value(1.0), Value((num(lengthOf(p_15483, SITE(9019))) - 1.0))}; call(G.max4_1935, undefined, t13811, uint32_t(2)); }), 0); }); (i_15486 = (i_15486 + 1.0))) {
{
const Value t13813 = listOf(element(p_15483, i_15486)); Value x02_15487 = element(t13813, 0.0); Value y02_15488 = element(t13813, 1.0); const Value t13815 = listOf(({ const Value t13814 = element(p_15483, (i_15486 + 1.0)); truthy(t13814) ? t13814 : element(p_15483, i_15486); })); Value x12_15489 = element(t13815, 0.0); Value y12_15490 = element(t13815, 1.0); double t2_15491 = ({ double t13816 = (num(y12_15490) - num(y02_15488)); std::atan2(t13816, (num(x12_15489) - num(x02_15487))); });
(void)({ const Value t13817 = c2_15417; ({ const Value t13818[] = {add(x12_15489, Value((r4_15485 * num(({ const Value t13819[] = {Value(t2_15491)}; call(G.sin4_1932, undefined, t13819, uint32_t(1)); }))))), Value((num(y12_15490) - (r4_15485 * num(({ const Value t13820[] = {Value(t2_15491)}; call(G.cos3_1933, undefined, t13820, uint32_t(1)); })))))}; invoke(t13817, NM(326), SITE(9020), t13818, uint32_t(2)); }); });
(void)({ const Value t13821 = c2_15417; ({ const Value t13822[] = {x12_15489, y12_15490, Value(r4_15485), Value((t2_15491 - (num(G.PI3_1937) / 2.0))), Value((t2_15491 + (num(G.PI3_1937) / 2.0)))}; invoke(t13821, NM(275), SITE(9021), t13822, uint32_t(5)); }); });
(void)({ const Value t13823 = c2_15417; ({ const Value t13824[] = {x02_15487, y02_15488, Value(r4_15485), Value((t2_15491 + (num(G.PI3_1937) / 2.0))), Value((t2_15491 + (num(G.PI3_1937) * 1.5)))}; invoke(t13823, NM(275), SITE(9022), t13824, uint32_t(5)); }); });
(void)({ const Value t13825 = c2_15417; invoke(t13825, NM(277), SITE(9023), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// melon 58264
Value w1008(const Call& c) { (void)c;   const Value area6_15588 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3];   
return ({ const Value t14339[] = {listed({listed({Value((num(x_15593) - 0.1)), add(y_15594, Value(0.06))}), listed({add(x_15593, Value(0.14)), add(y_15594, Value(0.06))}), listed({add(x_15593, Value(0.02)), Value((num(y_15594) - 0.06))})}), ({ const Value t14340[] = {TX(817)}; call(tint4_15585, undefined, t14340, uint32_t(1)); })}; call(area6_15588, undefined, t14339, uint32_t(2)); });
}
// bag 58283
Value w1015(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value o_15591 = c.fn->held_()[3]; const Value area6_15588 = c.fn->held_()[4]; const Value line10_15586 = c.fn->held_()[5]; const Value c2_15582 = c.fn->held_()[6]; const Value w_15583 = c.fn->held_()[7];   
(void)({ double t14370 = (num(x_15593) - 0.11); double t14371 = (num(y_15594) - 0.3); f991(Value(t14370), Value(t14371), 0.24, 0.26, ({ const Value t14368[] = {({ const Value t14369 = get(o_15591, NM(789), SITE(9373)); truthy(t14369) ? t14369 : TX(824); })}; call(tint4_15585, undefined, t14368, uint32_t(1)); }), undefined, area6_15588); });
(void)f992(listed({listed({Value((num(x_15593) - 0.05)), Value((num(y_15594) - 0.04))}), listed({x_15593, add(y_15594, Value(0.02))}), listed({add(x_15593, Value(0.06)), Value((num(y_15594) - 0.04))})}), 0.015, undefined, line10_15586, c2_15582, w_15583);
return undefined;
}
// broom 58304
Value w1020(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3]; const Value line10_15586 = c.fn->held_()[4]; const Value c2_15582 = c.fn->held_()[5]; const Value w_15583 = c.fn->held_()[6];   
(void)({ Value t14385 = listed({listed({Value((num(x_15593) - 0.06)), add(y_15594, Value(0.5))}), listed({add(x_15593, Value(0.16)), Value(0.06)})}); f992(t14385, 0.03, ({ const Value t14384[] = {TX(830)}; call(tint4_15585, undefined, t14384, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ const Value t14386[] = {listed({listed({add(x_15593, Value(0.1)), Value(0.12)}), listed({add(x_15593, Value(0.2)), Value(0.12)}), listed({add(x_15593, Value(0.3)), Value(0.0)}), listed({add(x_15593, Value(0.06)), Value(0.0)})}), ({ const Value t14387[] = {TX(831)}; call(tint4_15585, undefined, t14387, uint32_t(1)); })}; call(area6_15588, undefined, t14386, uint32_t(2)); });
return undefined;
}
// function 59312
Value w1114(const Call& c) { (void)c;   Box* c2_15674 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_15680 = c.fn->held_()[1];   
(void)({ const Value t15633 = c2_15674->v; ({ const Value t15634[] = {get(q2_15680, NM(365), SITE(9958))}; invoke(t15633, NM(291), SITE(9959), t15634, uint32_t(1)); }); });
if (truthy(get(q2_15680, NM(89), SITE(9960)))) {
{
(void)f1113(q2_15680, c2_15674);
(void)({ const Value t15635 = c2_15674->v; invoke(t15635, NM(291), SITE(9961), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 60739
Value w1157(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_16249 = c.fn->held_()[0]; Box* A3_16279 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K2_16251 = c.fn->held_()[2]; Box* c2_16244 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value fine2_16257 = c.fn->held_()[4]; const Value base11_16254 = c.fn->held_()[5]; const Value m0_16247 = c.fn->held_()[6]; const Value skin4_16262 = c.fn->held_()[7]; const Value near14_16256 = c.fn->held_()[8];   
if (truthy(get(q2_16249, NM(1022), SITE(10989)))) {
{
(void)({ Value t17345 = c2_16244->v; ({ const double t17344 = ({ Value t17343 = A3_16279->v; (num(t17343) * num(get(K2_16251, NM(452), SITE(10990)))); }); set(t17345, NM(30), Value(t17344), SITE(10991)); t17344; }); });
(void)({ Value t17347 = c2_16244->v; ({ const Value t17346 = get(K2_16251, NM(49), SITE(10992)); set(t17347, NM(289), t17346, SITE(10993)); t17346; }); });
(void)({ Value t17349 = c2_16244->v; ({ const double t17348 = (num(get(K2_16251, NM(1063), SITE(10994))) * 2.0); set(t17349, NM(290), Value(t17348), SITE(10995)); t17348; }); });
if (truthy(fine2_16257)) {
{
(void)({ const Value t17350 = c2_16244->v; ({ const Value t17351[] = {get(q2_16249, NM(329), SITE(10996))}; invoke(t17350, NM(291), SITE(10997), t17351, uint32_t(1)); }); });
(void)({ const Value t17352 = c2_16244->v; ({ const Value t17353[] = {get(q2_16249, NM(552), SITE(10998))}; invoke(t17352, NM(291), SITE(10999), t17353, uint32_t(1)); }); });
}
}
(void)({ Value t17355 = c2_16244->v; ({ const Value t17354 = A3_16279->v; set(t17355, NM(30), t17354, SITE(11000)); t17354; }); });
(void)({ const Value t17356 = base11_16254; set(c2_16244->v, NM(27), t17356, SITE(11001)); t17356; });
(void)({ const Value t17357 = c2_16244->v; ({ const Value t17358[] = {get(q2_16249, NM(552), SITE(11002))}; invoke(t17357, NM(204), SITE(11003), t17358, uint32_t(1)); }); });
(void)({ Value t17361 = c2_16244->v; ({ const Value t17360 = ({ const Value t17359[] = {base11_16254, TX(1039), Value(0.2)}; call(G.blend3_1968, undefined, t17359, uint32_t(3)); }); set(t17361, NM(27), t17360, SITE(11004)); t17360; }); });
(void)({ const Value t17362 = c2_16244->v; ({ const Value t17363[] = {get(q2_16249, NM(329), SITE(11005))}; invoke(t17362, NM(204), SITE(11006), t17363, uint32_t(1)); }); });
}
} else {
{
if (truthy(fine2_16257)) {
{
(void)({ Value t17366 = c2_16244->v; ({ const double t17365 = ({ Value t17364 = A3_16279->v; (num(t17364) * num(get(K2_16251, NM(452), SITE(11007)))); }); set(t17366, NM(30), Value(t17365), SITE(11008)); t17365; }); });
(void)({ Value t17368 = c2_16244->v; ({ const Value t17367 = get(K2_16251, NM(49), SITE(11009)); set(t17368, NM(289), t17367, SITE(11010)); t17367; }); });
(void)({ Value t17370 = c2_16244->v; ({ const double t17369 = (num(get(K2_16251, NM(1063), SITE(11011))) * 2.0); set(t17370, NM(290), Value(t17369), SITE(11012)); t17369; }); });
(void)({ const Value t17371 = c2_16244->v; ({ const Value t17372[] = {get(q2_16249, NM(552), SITE(11013))}; invoke(t17371, NM(291), SITE(11014), t17372, uint32_t(1)); }); });
(void)({ Value t17374 = c2_16244->v; ({ const Value t17373 = A3_16279->v; set(t17374, NM(30), t17373, SITE(11015)); t17373; }); });
}
}
(void)({ const Value t17375 = base11_16254; set(c2_16244->v, NM(27), t17375, SITE(11016)); t17375; });
(void)({ const Value t17376 = c2_16244->v; ({ const Value t17377[] = {get(q2_16249, NM(552), SITE(11017))}; invoke(t17376, NM(204), SITE(11018), t17377, uint32_t(1)); }); });
}
}
if ((!truthy(fine2_16257) && less(m0_16247, Value(5.0), 1))) {
{
(void)({ const Value t17378 = skin4_16262; set(c2_16244->v, NM(27), t17378, SITE(11019)); t17378; });
(void)({ const Value t17379 = c2_16244->v; ({ const Value t17380[] = {get(q2_16249, NM(514), SITE(11020))}; invoke(t17379, NM(204), SITE(11021), t17380, uint32_t(1)); }); });
}
}
if (truthy(fine2_16257)) {
{
if (!truthy(get(q2_16249, NM(1022), SITE(11022)))) {
{
(void)({ const Value t17381 = c2_16244->v; invoke(t17381, NM(119), SITE(11023), nullptr, uint32_t(0)); });
(void)({ const Value t17382[] = {c2_16244->v, listed({listed({Value(0.052), Value(0.1)}), listed({Value(0.066), Value(0.062)}), listed({Value(0.06), Value(0.02)}), listed({Value(0.07), Value((-0.012))}), listed({Value(0.03), Value((-0.014))}), listed({Value(0.012), Value(0.02)}), listed({Value(0.026), Value(0.07)})})}; call(G.trace3_2015, undefined, t17382, uint32_t(2)); });
(void)({ const Value t17383 = K2_16251; ({ const Value t17384[] = {({ const Value t17385[] = {base11_16254, TX(1039), Value(0.28)}; call(G.blend3_1968, undefined, t17385, uint32_t(3)); })}; invoke(t17383, NM(204), SITE(11024), t17384, uint32_t(1)); }); });
}
}
(void)({ const Value t17386 = skin4_16262; set(c2_16244->v, NM(27), t17386, SITE(11025)); t17386; });
(void)({ const Value t17387 = c2_16244->v; ({ const Value t17388[] = {get(q2_16249, NM(514), SITE(11026))}; invoke(t17387, NM(204), SITE(11027), t17388, uint32_t(1)); }); });
(void)({ const Value t17389 = c2_16244->v; invoke(t17389, NM(119), SITE(11028), nullptr, uint32_t(0)); });
(void)({ const Value t17390 = c2_16244->v; ({ const Value t17391[] = {Value(0.052), Value(0.124)}; invoke(t17390, NM(326), SITE(11029), t17391, uint32_t(2)); }); });
(void)({ const Value t17392 = c2_16244->v; ({ const Value t17393[] = {Value(0.07), Value(0.134), Value(0.087), Value(0.117)}; invoke(t17392, NM(327), SITE(11030), t17393, uint32_t(4)); }); });
(void)({ const Value t17394 = K2_16251; ({ const Value t17395[] = {({ const Value t17396[] = {base11_16254, TX(904), Value(0.5)}; call(G.blend3_1968, undefined, t17396, uint32_t(3)); }), Value(0.011)}; invoke(t17394, NM(451), SITE(11031), t17395, uint32_t(2)); }); });
}
}
(void)({ Value t17398 = c2_16244->v; ({ const Value t17397 = A3_16279->v; set(t17398, NM(30), t17397, SITE(11032)); t17397; }); });
double ex_16327 = (truthy(get(q2_16249, NM(1022), SITE(11033))) ? (-0.012) : (-0.006)); double ey_16328 = (truthy(get(q2_16249, NM(1022), SITE(11034))) ? 0.082 : 0.078); double er_16329 = (truthy(get(q2_16249, NM(1022), SITE(11035))) ? 0.019 : 0.026);
if (truthy(fine2_16257)) {
{
(void)({ const Value t17399 = c2_16244->v; invoke(t17399, NM(119), SITE(11036), nullptr, uint32_t(0)); });
(void)({ const Value t17400 = c2_16244->v; ({ const Value t17401[] = {Value(ex_16327), Value(ey_16328), Value((er_16329 * 0.82)), Value(er_16329), Value(0.25), Value(0.0), Value(G.TAU18_2005)}; invoke(t17400, NM(324), SITE(11037), t17401, uint32_t(7)); }); });
(void)({ const Value t17402 = K2_16251; ({ const Value t17403[] = {(truthy(get(q2_16249, NM(1022), SITE(11038))) ? ({ const Value t17404[] = {base11_16254, TX(1040), Value(0.3)}; call(G.blend3_1968, undefined, t17404, uint32_t(3)); }) : ({ const Value t17405[] = {skin4_16262, base11_16254, Value(0.25)}; call(G.blend3_1968, undefined, t17405, uint32_t(3)); }))}; invoke(t17402, NM(204), SITE(11039), t17403, uint32_t(1)); }); });
}
}
if (truthy(near14_16256)) {
{
(void)({ const Value t17406 = K2_16251; ({ const Value t17407[] = {TX(1041), get(K2_16251, NM(1063), SITE(11040))}; invoke(t17406, NM(451), SITE(11041), t17407, uint32_t(2)); }); });
(void)({ const Value t17408 = c2_16244->v; invoke(t17408, NM(119), SITE(11042), nullptr, uint32_t(0)); });
(void)({ const Value t17409 = c2_16244->v; ({ const Value t17410[] = {Value((ex_16327 + 0.003)), Value((ey_16328 - 0.002)), Value((er_16329 * 0.42)), Value((er_16329 * 0.56)), Value(0.25), Value(0.0), Value(G.TAU18_2005)}; invoke(t17409, NM(324), SITE(11043), t17410, uint32_t(7)); }); });
(void)({ const Value t17411 = K2_16251; ({ const Value t17412[] = {({ const Value t17413[] = {skin4_16262, TX(1042), Value(0.4)}; call(G.blend3_1968, undefined, t17413, uint32_t(3)); })}; invoke(t17411, NM(204), SITE(11044), t17412, uint32_t(1)); }); });
}
}
return undefined;
}
// part3 60956
Value f1162(Value key7_16394, Value box11_16395, Value f3_16396, Box* c2_16347, Value base11_16355, Value fine2_16357, Value near14_16356, Value close3_16358, Value al_16359, Box* A3_16371, Value K2_16352) { Globals& G = *now_; 
return ({ const Value t17665[] = {c2_16347->v, add(add(add(add(add(key7_16394, TX(1055)), base11_16355), fine2_16357), near14_16356), close3_16358), box11_16395, Value(function(w1163, "", 1, {Value(reinterpret_cast<uint64_t>(c2_16347), 0), al_16359, Value(reinterpret_cast<uint64_t>(A3_16371), 0), K2_16352, f3_16396}, 2))}; call(G.still5_1974, undefined, t17665, uint32_t(4)); });
}
// trace5 62795
Value f1243(Value z_16978, Value back6_16979, double n3_16967, Value XS_16966, Value c2_16953, Value PX_16958, Value PY_16959, Value world_16954) { 
{ double q2_16980 = 0.0;
for (; (q2_16980 <= n3_16967); (q2_16980 = (q2_16980 + 1.0))) {
{
Value X_16981 = element(XS_16966, (truthy(back6_16979) ? (n3_16967 - q2_16980) : q2_16980)); Value Z7_16982 = ({ const Value t19231[] = {X_16981}; call(z_16978, undefined, t19231, uint32_t(1)); });
(void)({ const Value t19232 = c2_16953; ({ const Value t19233[] = {({ const Value t19234[] = {X_16981, Z7_16982}; call(PX_16958, undefined, t19234, uint32_t(2)); }), ({ const Value t19235[] = {({ const Value t19236 = world_16954; ({ const Value t19237[] = {X_16981}; invoke(t19236, NM(42), SITE(12207), t19237, uint32_t(1)); }); }), Z7_16982}; call(PY_16959, undefined, t19235, uint32_t(2)); })}; invoke(t19232, NM(276), SITE(12208), t19233, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 63673
Value w1297(const Call& c) { (void)c;   const Value c2_17257 = c.fn->held_()[0]; const Value draw5_17279 = c.fn->held_()[1]; const Value B14_17280 = c.fn->held_()[2];   
(void)({ const Value t19854 = c2_17257; invoke(t19854, NM(35), SITE(12646), nullptr, uint32_t(0)); });
(void)({ const Value t19855[] = {B14_17280}; call(draw5_17279, undefined, t19855, uint32_t(1)); });
(void)({ const Value t19856 = c2_17257; invoke(t19856, NM(40), SITE(12647), nullptr, uint32_t(0)); });
return undefined;
}
// function 63687
Value w1304(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_17267 = c.fn->held_()[0]; const Value P15_17268 = c.fn->held_()[1]; const Value r4_17269 = c.fn->held_()[2]; const Value box11_17265 = c.fn->held_()[3]; const Value out10_17266 = c.fn->held_()[4]; const Value c2_17257 = c.fn->held_()[5]; const Value K2_17255 = c.fn->held_()[6]; const Value i_17256 = c.fn->held_()[7]; const Value ink2_17264 = c.fn->held_()[8];  Value x_17297 = c[0]; Value q2_17298 = c[1]; 
if (truthy(get(look7_17267, NM(239), SITE(12658)))) {
(void)({ Value t19877 = add(TX(272), q2_17298); double t19878 = (G.TZ_2130 + 0.9); double t19879 = (num(x_17297) - 2.4); Value t19880 = add(x_17297, Value(2.4)); f1298(t19877, Value(t19878), t19879, t19880, 6.0, Value(function(w1305, "", 2, {look7_17267, P15_17268, x_17297}, 2)), MISSING, box11_17265, out10_17266, c2_17257, K2_17255, i_17256, ink2_17264); });
}
(void)({ Value t19881 = add(TX(1113), q2_17298); double t19882 = (G.TZ_2130 - 0.02); double t19883 = (num(x_17297) - 1.6); Value t19884 = add(x_17297, Value(1.6)); f1298(t19881, Value(t19882), t19883, t19884, 2.0, Value(function(w1306, "", 2, {look7_17267, P15_17268, x_17297, r4_17269, q2_17298, i_17256}, 2)), MISSING, box11_17265, out10_17266, c2_17257, K2_17255, i_17256, ink2_17264); });
if (truthy(get(look7_17267, NM(239), SITE(12659)))) {
(void)({ Value t19885 = add(TX(132), q2_17298); double t19886 = (G.TZ_2130 - 0.8); double t19887 = (num(x_17297) - 2.4); Value t19888 = add(x_17297, Value(2.4)); f1298(t19885, Value(t19886), t19887, t19888, 6.0, Value(function(w1307, "", 2, {look7_17267, P15_17268, x_17297}, 2)), MISSING, box11_17265, out10_17266, c2_17257, K2_17255, i_17256, ink2_17264); });
}
return undefined;
}
// function 64579
Value w1419(const Call& c) { (void)c;     Value b_17650 = c[0]; 
return Value(({ const double t21426 = (-1.0); set(b_17650, NM(370), Value(t21426), SITE(13535)); t21426; }));
}
// function 64792
static Sleeper g1444(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value t_17706 = c.fn->held_()[0]; const Value a2_17708 = c.fn->held_()[1];  
while (less(get(t_17706, NM(145), SITE(13850)), Value(0.0), 1)) {
{
(void)({ const Value t21851 = ({ Value t21850 = get(a2_17708, NM(7), SITE(13851)); add(t21850, Value((num(get(a2_17708, NM(370), SITE(13852))) * 0.42))); }); set(t_17706, NM(7), t21851, SITE(13853)); t21851; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1444(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1444(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64982
Value w1483(const Call& c) { (void)c;   const Value S44_17781 = c.fn->held_()[0];  Value d_17785 = c[0]; Value i_17786 = c[1]; 
return ({ const Value t22260 = d_17785; ({ const Value t22261[] = {Value(({ double t22262 = (num(get(S44_17781, NM(7), SITE(14140))) - 2.0); (t22262 + (num(i_17786) * 0.42)); })), get(d_17785, NM(522), SITE(14141)), made(SHAPE(271), {Value(0.8)})}; invoke(t22260, NM(1136), SITE(14142), t22261, uint32_t(3)); }); });
}
// function 65047
static Sleeper g1496(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17809 = c[0]; 
Value c2_17810 = listed({({ const Value t22397 = S44_17809; ({ const Value t22398[] = {TX(1388), Value((num(get(S44_17809, NM(7), SITE(14237))) - 0.4)), get(S44_17809, NM(522), SITE(14238))}; invoke(t22397, NM(411), SITE(14239), t22398, uint32_t(3)); }); }), ({ const Value t22399 = S44_17809; ({ const Value t22400[] = {TX(1388), add(get(S44_17809, NM(7), SITE(14240)), Value(0.5)), get(S44_17809, NM(522), SITE(14241)), made(SHAPE(280), {TX(867)})}; invoke(t22399, NM(411), SITE(14242), t22400, uint32_t(4)); }); }), ({ const Value t22401 = S44_17809; ({ const Value t22402[] = {TX(1503), get(S44_17809, NM(7), SITE(14243)), add(get(S44_17809, NM(522), SITE(14244)), Value(0.1)), made(SHAPE(280), {({ const Value t22403 = S44_17809; ({ const Value t22404[] = {TX(1288), TX(1286), TX(1287)}; invoke(t22403, NM(1137), SITE(14245), t22404, uint32_t(3)); }); })})}; invoke(t22401, NM(411), SITE(14246), t22402, uint32_t(4)); }); })}); Value a2_17811 = ({ const Value t22405 = S44_17809; ({ const Value t22406[] = {TX(1346), TX(13)}; invoke(t22405, NM(1138), SITE(14247), t22406, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22407 = a2_17811; ({ const Value t22408[] = {Value((num(get(S44_17809, NM(7), SITE(14248))) - 1.0)), get(S44_17809, NM(522), SITE(14249))}; invoke(t22407, NM(1136), SITE(14250), t22408, uint32_t(2)); }); })});
(void)({ const double t22409 = 1.0; set(a2_17811, NM(370), Value(t22409), SITE(14251)); t22409; });
(void)({ const Value t22410 = TX(1324); set(a2_17811, NM(698), t22410, SITE(14252)); t22410; });
Value st6_17812 = ({ const Value t22411 = S44_17809; ({ const Value t22412[] = {TX(1501), Value((num(get(S44_17809, NM(7), SITE(14253))) - 1.0)), add(get(S44_17809, NM(522), SITE(14254)), Value(0.02)), made(SHAPE(280), {TX(517)})}; invoke(t22411, NM(411), SITE(14255), t22412, uint32_t(4)); }); });
{ double i_17813 = 0.0;
for (; (i_17813 < 3.0); (i_17813 = (i_17813 + 1.0))) {
{
Value b_17814 = ({ const Value t22414 = S44_17809; ({ const Value t22415[] = {TX(1135), TX(9)}; invoke(t22414, NM(1138), SITE(14256), t22415, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22416 = S44_17809; ({ const Value t22417[] = {({ const Value t22418 = b_17814; ({ const Value t22419[] = {add(get(S44_17809, NM(7), SITE(14257)), Value(1.2)), get(S44_17809, NM(522), SITE(14258))}; invoke(t22418, NM(1136), SITE(14259), t22419, uint32_t(2)); }); }), ({ const Value t22420 = a2_17811; ({ const Value t22421[] = {({ const Value t22422 = S44_17809; ({ const Value t22423[] = {TX(1324), TX(1468), TX(1469)}; invoke(t22422, NM(1137), SITE(14260), t22423, uint32_t(3)); }); }), Value(7.0)}; invoke(t22420, NM(1140), SITE(14261), t22421, uint32_t(2)); }); })}; invoke(t22416, NM(292), SITE(14262), t22417, uint32_t(2)); }); })});
(void)({ const double t22424 = (-1.0); set(b_17814, NM(370), Value(t22424), SITE(14263)); t22424; });
(void)(co_await Each{({ const Value t22425 = b_17814; ({ const Value t22426[] = {TX(929), Value(1.5)}; invoke(t22425, NM(1140), SITE(14264), t22426, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22427 = b_17814; ({ const Value t22428[] = {TX(117), Value(1.5)}; invoke(t22427, NM(1140), SITE(14265), t22428, uint32_t(2)); }); })});
(void)({ const Value t22429 = S44_17809; ({ const Value t22430[] = {TX(1409), Value((-24.0)), b_17814}; invoke(t22429, NM(1122), SITE(14266), t22430, uint32_t(3)); }); });
(void)({ const Value t22431 = TX(1290); set(b_17814, NM(84), t22431, SITE(14267)); t22431; });
(void)({ const Value t22432 = TX(1504); set(b_17814, NM(792), t22432, SITE(14268)); t22432; });
(void)(co_await Each{({ const Value t22433 = b_17814; ({ const Value t22434[] = {TX(1126), ({ const Value t22435 = S44_17809; ({ const Value t22436[] = {Value(4.0), Value(8.0)}; invoke(t22435, NM(126), SITE(14269), t22436, uint32_t(2)); }); })}; invoke(t22433, NM(1140), SITE(14270), t22434, uint32_t(2)); }); })});
(void)({ const Value t22437 = S44_17809; ({ const Value t22438[] = {({ const Value t22439 = b_17814; ({ const Value t22440[] = {Value(1.0)}; invoke(t22439, NM(143), SITE(14271), t22440, uint32_t(1)); }); })}; invoke(t22437, NM(453), SITE(14272), t22438, uint32_t(1)); }); });
}
} }
(void)({ const double t22441 = 0.0; set(a2_17811, NM(698), Value(t22441), SITE(14273)); t22441; });
(void)(co_await Each{({ const Value t22442 = a2_17811; ({ const Value t22443[] = {TX(1182), Value(3.0)}; invoke(t22442, NM(1140), SITE(14274), t22443, uint32_t(2)); }); })});
(void)({ const Value t22444 = c2_17810; ({ const Value t22445[] = {Value(function(w1497, "", 1, {}, 2))}; invoke(t22444, NM(21), SITE(14275), t22445, uint32_t(1)); }); });
(void)({ const bool t22446 = true; set(st6_17812, NM(1144), Value(t22446), SITE(14276)); t22446; });
(void)(co_await Each{({ const Value t22447 = a2_17811; ({ const Value t22448[] = {Value((-1.0))}; invoke(t22447, NM(143), SITE(14277), t22448, uint32_t(1)); }); })});
co_return undefined;
}
Value w1496(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1496(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66479
static Sleeper g1673(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18200 = c[0]; 
Value b_18201 = ({ const Value t25481 = S44_18200; ({ const Value t25482[] = {TX(1563), null, made(SHAPE(331), {Value((num(element(get(S44_18200, NM(545), SITE(16341)), 0.0)) - 3.0)), get(S44_18200, NM(522), SITE(16342)), Value(3.0)})}; invoke(t25481, NM(1139), SITE(16343), t25482, uint32_t(3)); }); }); Value k_18202 = ({ const Value t25483 = S44_18200; ({ const Value t25484[] = {TX(1403), TX(13)}; invoke(t25483, NM(1138), SITE(16344), t25484, uint32_t(2)); }); });
(void)({ const Value t25485 = k_18202; const Value t25487 = get(t25485, NM(7), SITE(16345)); const double t25488 = (num(t25487) - 5.0); set(t25485, NM(7), Value(t25488), SITE(16346)); t25488; });
(void)({ const Value t25489 = TX(1393); set(k_18202, NM(84), t25489, SITE(16347)); t25489; });
(void)({ const Value t25490 = S44_18200; ({ const Value t25491[] = {TX(910), Value((-12.0)), b_18201}; invoke(t25490, NM(1122), SITE(16348), t25491, uint32_t(3)); }); });
(void)({ const Value t25492 = S44_18200; ({ const Value t25493[] = {({ const Value t25494 = k_18202; ({ const Value t25495[] = {Value((num(get(S44_18200, NM(7), SITE(16349))) - 3.0)), get(S44_18200, NM(522), SITE(16350)), made(SHAPE(282), {Value(true)})}; invoke(t25494, NM(1136), SITE(16351), t25495, uint32_t(3)); }); })}; invoke(t25492, NM(453), SITE(16352), t25493, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25496 = b_18201; ({ const Value t25497[] = {get(S44_18200, NM(7), SITE(16353)), get(S44_18200, NM(522), SITE(16354)), made(SHAPE(271), {Value(1.6)})}; invoke(t25496, NM(1136), SITE(16355), t25497, uint32_t(3)); }); })});
(void)({ const double t25498 = 1.0; set(b_18201, NM(1006), Value(t25498), SITE(16356)); t25498; });
Value a2_18203 = ({ const Value t25499 = S44_18200; ({ const Value t25500[] = {TX(1367), TX(9)}; invoke(t25499, NM(1138), SITE(16357), t25500, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25501 = a2_18203; ({ const Value t25502[] = {add(get(S44_18200, NM(7), SITE(16358)), Value(3.0)), get(S44_18200, NM(522), SITE(16359))}; invoke(t25501, NM(1136), SITE(16360), t25502, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25503 = a2_18203; ({ const Value t25504[] = {TX(1386), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t25503, NM(1140), SITE(16361), t25504, uint32_t(3)); }); })});
(void)({ const double t25505 = 0.0; set(b_18201, NM(1006), Value(t25505), SITE(16362)); t25505; });
Value p_18204 = ({ const Value t25506 = S44_18200; ({ const Value t25507[] = {TX(42), Value((num(get(b_18201, NM(7), SITE(16363))) - 1.2)), get(S44_18200, NM(522), SITE(16364)), Value(200.0), made(SHAPE(287), {Value(2.6)})}; invoke(t25506, NM(1149), SITE(16365), t25507, uint32_t(5)); }); });
(void)({ p_18204; undefined; });
(void)({ const Value t25508 = S44_18200; ({ const Value t25509[] = {TX(1416), Value((-14.0)), k_18202}; invoke(t25508, NM(1122), SITE(16366), t25509, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25510 = S44_18200; ({ const Value t25511[] = {({ const Value t25512 = a2_18203; ({ const Value t25513[] = {TX(1383), Value(3.0)}; invoke(t25512, NM(1140), SITE(16367), t25513, uint32_t(2)); }); }), ({ const Value t25514 = k_18202; ({ const Value t25515[] = {TX(1241), Value(3.0)}; invoke(t25514, NM(1140), SITE(16368), t25515, uint32_t(2)); }); })}; invoke(t25510, NM(292), SITE(16369), t25511, uint32_t(2)); }); })});
(void)({ const Value t25516 = S44_18200; ({ const Value t25517[] = {({ const Value t25518 = a2_18203; ({ const Value t25519[] = {Value(1.0)}; invoke(t25518, NM(143), SITE(16370), t25519, uint32_t(1)); }); })}; invoke(t25516, NM(453), SITE(16371), t25517, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25520 = S44_18200; ({ const Value t25521[] = {({ const Value t25522 = Value(function(w1674, "", 0, {b_18201, S44_18200}, 0)); call(t25522, undefined, nullptr, uint32_t(0)); }), ({ const Value t25523 = Value(function(w1675, "", 0, {S44_18200, k_18202}, 0)); call(t25523, undefined, nullptr, uint32_t(0)); })}; invoke(t25520, NM(292), SITE(16372), t25521, uint32_t(2)); }); })});
co_return undefined;
}
Value w1673(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1673(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67229
static Sleeper g1760(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18439 = c.fn->held_()[0]; const Value g_18443 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t27044 = S44_18439; ({ const Value t27045[] = {Value(1.5)}; invoke(t27044, NM(859), SITE(17333), t27045, uint32_t(1)); }); })});
(void)({ const double t27046 = (-num(get(g_18443, NM(370), SITE(17334)))); set(g_18443, NM(370), Value(t27046), SITE(17335)); t27046; });
(void)({ const double t27047 = 1.0; set(g_18443, NM(256), Value(t27047), SITE(17336)); t27047; });
(void)(co_await Each{({ const Value t27048 = S44_18439; ({ const Value t27049[] = {Value(2.0)}; invoke(t27048, NM(859), SITE(17337), t27049, uint32_t(1)); }); })});
(void)({ const Value t27050 = ({ 0.0; undefined; }); set(g_18443, NM(256), t27050, SITE(17338)); t27050; });
co_return undefined;
}
Value w1760(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1760(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67353
static Sleeper g1776(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18504 = c[0]; 
Value o_18505 = ({ const Value t27273 = S44_18504; ({ const Value t27274[] = {({ const Value t27275 = S44_18504; ({ const Value t27276[] = {TX(1169), TX(1123), TX(1172)}; invoke(t27275, NM(1137), SITE(17473), t27276, uint32_t(3)); }); }), TX(13)}; invoke(t27273, NM(1138), SITE(17474), t27274, uint32_t(2)); }); }); Value d_18506 = ({ const Value t27277 = S44_18504; ({ const Value t27278[] = {({ const Value t27279 = S44_18504; ({ const Value t27280[] = {TX(1414), TX(1591), TX(1722)}; invoke(t27279, NM(1137), SITE(17475), t27280, uint32_t(3)); }); }), o_18505, made(SHAPE(274), {Value(false)})}; invoke(t27277, NM(1139), SITE(17476), t27278, uint32_t(3)); }); }); Value b_18507 = ({ const Value t27281 = S44_18504; ({ const Value t27282[] = {TX(1404), Value(0.0), Value((num(get(S44_18504, NM(522), SITE(17477))) - 0.04)), made(SHAPE(280), {TX(1420)})}; invoke(t27281, NM(411), SITE(17478), t27282, uint32_t(4)); }); });
(void)({ const bool t27283 = true; set(b_18507, NM(1167), Value(t27283), SITE(17479)); t27283; });
(void)(co_await Each{({ const Value t27284 = o_18505; ({ const Value t27285[] = {Value((num(get(S44_18504, NM(7), SITE(17480))) - 3.0)), get(S44_18504, NM(522), SITE(17481)), G.slow2_2169}; invoke(t27284, NM(1136), SITE(17482), t27285, uint32_t(3)); }); })});
(void)({ const double t27286 = 1.0; set(o_18505, NM(370), Value(t27286), SITE(17483)); t27286; });
{ double i_18508 = 0.0;
for (; ({ double t27290 = i_18508; less(Value(t27290), ({ const Value t27288 = S44_18504; ({ const Value t27289[] = {Value(2.0), Value(3.0)}; invoke(t27288, NM(1137), SITE(17484), t27289, uint32_t(2)); }); }), 0); }); (i_18508 = (i_18508 + 1.0))) {
{
(void)({ const Value t27291 = add(get(o_18505, NM(7), SITE(17485)), Value(0.3)); set(b_18507, NM(7), t27291, SITE(17486)); t27291; });
(void)({ const double t27292 = 1.1; set(b_18507, NM(145), Value(t27292), SITE(17487)); t27292; });
(void)({ const bool t27293 = false; set(b_18507, NM(1167), Value(t27293), SITE(17488)); t27293; });
Value to2_18509 = ({ Value t27296 = get(S44_18504, NM(7), SITE(17489)); add(t27296, ({ const Value t27294 = S44_18504; ({ const Value t27295[] = {Value(1.6), Value(3.2)}; invoke(t27294, NM(126), SITE(17490), t27295, uint32_t(2)); }); })); }); Value high4_18510 = ({ const Value t27297 = S44_18504; ({ const Value t27298[] = {Value(1.6), Value(2.6)}; invoke(t27297, NM(126), SITE(17491), t27298, uint32_t(2)); }); });
(void)({ const bool t27299 = true; set(d_18506, NM(1141), Value(t27299), SITE(17492)); t27299; });
(void)(co_await Each{({ const Value t27300 = o_18505; ({ const Value t27301[] = {TX(1394), Value(0.5)}; invoke(t27300, NM(1140), SITE(17493), t27301, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27302 = S44_18504; ({ const Value t27303[] = {({ const Value t27304[] = {S44_18504, b_18507, to2_18509, Value(0.0), high4_18510}; call(G.lob_7551, undefined, t27304, uint32_t(5)); }), ({ const Value t27305 = d_18506; ({ const Value t27306[] = {Value((num(to2_18509) - 1.0)), Value((num(get(S44_18504, NM(522), SITE(17494))) - 0.1)), made(SHAPE(271), {Value(Jmax(1.2, ({ double t27308 = (num(to2_18509) - num(get(d_18506, NM(7), SITE(17495)))); (t27308 / num(({ const Value t27307[] = {Value(1.1), Value(0.0), high4_18510}; call(G.flight_2172, undefined, t27307, uint32_t(3)); }))); })))})}; invoke(t27305, NM(1136), SITE(17496), t27306, uint32_t(3)); }); })}; invoke(t27302, NM(292), SITE(17497), t27303, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27309 = d_18506; ({ const Value t27310[] = {Value((num(to2_18509) - 0.3)), Value((num(get(S44_18504, NM(522), SITE(17498))) - 0.1))}; invoke(t27309, NM(1136), SITE(17499), t27310, uint32_t(2)); }); })});
(void)({ const double t27311 = 0.9; set(d_18506, NM(1006), Value(t27311), SITE(17500)); t27311; });
(void)(co_await Each{({ const Value t27312 = S44_18504; ({ const Value t27313[] = {Value(0.6)}; invoke(t27312, NM(859), SITE(17501), t27313, uint32_t(1)); }); })});
(void)({ const double t27314 = 0.0; set(d_18506, NM(1006), Value(t27314), SITE(17502)); t27314; });
(void)({ const bool t27315 = true; set(b_18507, NM(1167), Value(t27315), SITE(17503)); t27315; });
(void)(co_await Each{({ const Value t27316 = d_18506; ({ const Value t27317[] = {add(get(o_18505, NM(7), SITE(17504)), Value(0.7)), Value((num(get(S44_18504, NM(522), SITE(17505))) - 0.1)), made(SHAPE(271), {Value(2.4)})}; invoke(t27316, NM(1136), SITE(17506), t27317, uint32_t(3)); }); })});
(void)({ const double t27318 = (-1.0); set(d_18506, NM(370), Value(t27318), SITE(17507)); t27318; });
(void)(co_await Each{({ const Value t27319 = o_18505; ({ const Value t27320[] = {TX(1239), Value(1.6)}; invoke(t27319, NM(1140), SITE(17508), t27320, uint32_t(2)); }); })});
}
} }
(void)({ const bool t27321 = true; set(b_18507, NM(1144), Value(t27321), SITE(17509)); t27321; });
(void)({ const bool t27322 = false; set(d_18506, NM(1141), Value(t27322), SITE(17510)); t27322; });
(void)(co_await Each{({ const Value t27323 = o_18505; ({ const Value t27324[] = {Value((-1.0)), G.slow2_2169}; invoke(t27323, NM(143), SITE(17511), t27324, uint32_t(2)); }); })});
co_return undefined;
}
Value w1776(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1776(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67622
Value w1807(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18592 = c[0]; 
return ({ const Value t27930 = a2_18592; ({ const Value t27931[] = {Value((-1.0)), G.slow2_2169}; invoke(t27930, NM(143), SITE(17879), t27931, uint32_t(2)); }); });
}
// function 69181
Value w1848(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18766 = c[0]; 
return ({ const Value t28948 = a2_18766; ({ const Value t28949[] = {Value(1.0), G.slow3_2187}; invoke(t28948, NM(143), SITE(18551), t28949, uint32_t(2)); }); });
}
// function 69417
Value w1887(const Call& c) { (void)c;   const Value S44_18851 = c.fn->held_()[0];  Value a2_18855 = c[0]; Value i_18856 = c[1]; 
return ({ const Value t29527 = a2_18855; ({ const Value t29528[] = {add(Value((num(get(S44_18851, NM(7), SITE(18941))) - 1.9)), i_18856), get(S44_18851, NM(522), SITE(18942))}; invoke(t29527, NM(1136), SITE(18943), t29528, uint32_t(2)); }); });
}
// heaven 74738
Value f2001(Value K2_20013) { Globals& G = *now_; 
const Value t32090 = K2_20013; needObject(t32090); Value c2_20014 = get(t32090, NM(186), SITE(20582)); Value L5_20015 = get(t32090, NM(207), SITE(20583)); Value box11_20016 = get(t32090, NM(488), SITE(20584)); Value right3_20017 = get(t32090, NM(526), SITE(20585)); Value w_20018 = get(t32090, NM(4), SITE(20586)); Value yh_20019 = get(t32090, NM(872), SITE(20587)); Value f3_20020 = get(t32090, NM(116), SITE(20588)); Value dz_20021 = get(t32090, NM(517), SITE(20589)); Value s2_20022 = get(t32090, NM(103), SITE(20590)); Value st6_20023 = get(t32090, NM(268), SITE(20591)); Value time_20024 = get(t32090, NM(507), SITE(20592)); Value here3_20025 = get(t32090, NM(504), SITE(20593)); Value world_20026 = get(t32090, NM(515), SITE(20594)); Value carX_20027 = get(t32090, NM(1292), SITE(20595)); Value H7_20028 = ({ const Value t32091[] = {world_20026}; call(G.heavenOf_2359, undefined, t32091, uint32_t(1)); });
(void)({ const Value t32093 = K2_20013; Value t32092 = get(t32093, NM(545), SITE(20596)); if (t32092.none()) { t32092 = Value((num(({ const Value t32094 = world_20026; ({ const Value t32095[] = {s2_20022}; invoke(t32094, NM(669), SITE(20598), t32095, uint32_t(1)); }); })) - (M_PI / 2.0))); set(t32093, NM(545), t32092, SITE(20597)); } t32092; });
(void)({ const Value t32096 = H7_20028; ({ const Value t32097[] = {K2_20013}; invoke(t32096, NM(1293), SITE(20599), t32097, uint32_t(1)); }); });
(void)({ const Value t32098 = H7_20028; ({ const Value t32099[] = {K2_20013}; invoke(t32098, NM(674), SITE(20600), t32099, uint32_t(1)); }); });
Value a2_20029 = get(get(H7_20028, NM(329), SITE(20601)), NM(60), SITE(20602)); Value cx_20030 = ({ Value t32100 = get(box11_20016, NM(7), SITE(20603)); add(t32100, Value((num(w_20018) / 2.0))); }); double sandy2_20031 = (1.0 - num(({ const Value t32101[] = {({ const Value t32102 = get(here3_20025, NM(564), SITE(20604)); truthy(t32102) ? t32102 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t32101, uint32_t(3)); }))); double clear2_20032 = ((1.0 - num(get(L5_20015, NM(1255), SITE(20605)))) * sandy2_20031); Value rain2_20033 = ({ const Value t32103 = get(here3_20025, NM(542), SITE(20606)); truthy(t32103) ? t32103 : Value(0.0); });
if ((clear2_20032 < 0.02)) {
{
(void)({ const Value t32104 = null; set(H7_20028, NM(1294), t32104, SITE(20607)); t32104; });
(void)({ const Value t32105 = Value(array()); set(H7_20028, NM(1295), t32105, SITE(20608)); t32105; });
(void)({ const Value t32106 = H7_20028; invoke(t32106, NM(1296), SITE(20609), nullptr, uint32_t(0)); });
return get(H7_20028, NM(329), SITE(20610));
}
}
if (less(get(get(H7_20028, NM(329), SITE(20611)), NM(1289), SITE(20612)), Value(0.02), 1)) {
(void)f2019(K2_20013, (num(get(get(H7_20028, NM(329), SITE(20613)), NM(1289), SITE(20614))) * clear2_20032));
}
Value stay_20034 = get(st6_20023, NM(1132), SITE(20615)); Value S03_20035 = (truthy(stay_20034) ? get(stay_20034, NM(103), SITE(20616)) : s2_20022); Value da_20036 = (truthy(stay_20034) ? get(stay_20034, NM(1297), SITE(20617)) : Value(0.0)); Value STILL2_20037 = made(SHAPE(383), {Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(1000000000.0)}); bool begun_20038 = (!!truthy(stay_20034) && !truthy(get(get(stay_20034, NM(871), SITE(20618)), NM(111), SITE(20619))));

double soon2_20040 = (num(w_20018) * 0.3); double up6_20041 = (((num(yh_20019) - num(get(box11_20016, NM(8), SITE(20620)))) / num(f3_20020)) * 1.16); double tall2_20043 = ({ const double t32110 = (({ double t32109 = f2003(up6_20041); less(Value(t32109), ({ const Value t32108 = get(H7_20028, NM(226), SITE(20622)); !t32108.none() ? t32108 : Value((-1.0)); }), 1); }) ? f2003(up6_20041) : ({ Value t32107 = get(H7_20028, NM(226), SITE(20621)); Jmin(num(t32107), f2003((up6_20041 * 1.15))); })); set(H7_20028, NM(226), Value(t32110), SITE(20623)); t32110; });
Box* drawn2_20044 = box(Value(0.0));
(void)({ const Value t32111 = Value(array()); set(H7_20028, NM(1295), t32111, SITE(20624)); t32111; });
(void)({ const Value t32112 = get(H7_20028, NM(1298), SITE(20625)); set(H7_20028, NM(1299), t32112, SITE(20626)); t32112; });
(void)({ const Value t32113 = Value(array()); set(H7_20028, NM(1298), t32113, SITE(20627)); t32113; });
Value calm2_20045 = Value(array());
bool swift_20047 = less(({ const Value t32117 = ({ Value t32115; t32115 = ({ const Value t32116 = get(world_20026, NM(668), SITE(20628)); if (t32116.none()) goto L32114; get(t32116, NM(1300), SITE(20629)); }); L32114: t32115; }); truthy(t32117) ? t32117 : Value(0.0); }), Value(0.0), 1); double half0_20048 = (truthy(stay_20034) ? ({ double t32118 = (num(w_20018) / 2.0); (t32118 - (0.4 * num(f3_20020))); }) : 0.0);



Value near14_20053 = ({ const Value t32121 = ({ const Value t32119 = G.ROWS3_2339; ({ const Value t32120[] = {Value(function(w2011, "", 1, {}, 2))}; invoke(t32119, NM(70), SITE(20630), t32120, uint32_t(1)); }); }); ({ const Value t32122[] = {Value((-1.0))}; invoke(t32121, NM(81), SITE(20631), t32122, uint32_t(1)); }); }); Value front7_20054 = (truthy(stay_20034) ? listed({f2008(near14_20053, 0.0, undefined, stay_20034, swift_20047, a2_20029, H7_20028, f3_20020, dz_20021, st6_20023, S03_20035, w_20018, soon2_20040, carX_20027, box11_20016, right3_20017, begun_20038, STILL2_20037, da_20036, calm2_20045, half0_20048), f2008(near14_20053, 1.0, undefined, stay_20034, swift_20047, a2_20029, H7_20028, f3_20020, dz_20021, st6_20023, S03_20035, w_20018, soon2_20040, carX_20027, box11_20016, right3_20017, begun_20038, STILL2_20037, da_20036, calm2_20045, half0_20048)}) : listed({f2008(near14_20053, 0.0, undefined, stay_20034, swift_20047, a2_20029, H7_20028, f3_20020, dz_20021, st6_20023, S03_20035, w_20018, soon2_20040, carX_20027, box11_20016, right3_20017, begun_20038, STILL2_20037, da_20036, calm2_20045, half0_20048)})); Value ahead__20055 = ({ const Value t32123 = front7_20054; ({ const Value t32124[] = {Value(function(w2012, "", 1, {}, 2))}; invoke(t32123, NM(206), SITE(20632), t32124, uint32_t(1)); }); });
(void)({ const Value t32125 = Value(array()); set(H7_20028, NM(446), t32125, SITE(20633)); t32125; });
(void)f1991(K2_20013, (num(({ const Value t32126[] = {Value(({ double t32128 = (({ Value t32127 = get(a2_20029, NM(1253), SITE(20634)); Jmax(num(t32127), num(get(a2_20029, NM(417), SITE(20635)))); }) * 1.1); (t32128 + (0.35 * num(get(a2_20029, NM(1254), SITE(20636))))); }))}; call(G.clamp4_264, undefined, t32126, uint32_t(1)); })) * clear2_20032), rain2_20033);
Box* SPOT2_20056 = box(STILL2_20037);

for (Walk t32129(G.ROWS3_2339); t32129.next();) { Value r4_20174 = t32129.now();
{ double gen_20175 = 0.0;
for (; ({ double t32132 = gen_20175; (t32132 < (truthy(({ const Value t32131 = stay_20034; !truthy(t32131) ? t32131 : Value(!truthy(get(r4_20174, NM(775), SITE(20637)))); })) ? 2.0 : 1.0)); }); (gen_20175 = (gen_20175 + 1.0))) {
{
if (truthy(get(r4_20174, NM(1301), SITE(20638)))) {
{
bool cb_20190 = equal(get(r4_20174, NM(83), SITE(20639)), TX(1800)); Value S44_20191 = (equal(r4_20174, near14_20053) ? element(front7_20054, gen_20175) : f2008(r4_20174, gen_20175, ahead__20055, stay_20034, swift_20047, a2_20029, H7_20028, f3_20020, dz_20021, st6_20023, S03_20035, w_20018, soon2_20040, carX_20027, box11_20016, right3_20017, begun_20038, STILL2_20037, da_20036, calm2_20045, half0_20048));
(void)(SPOT2_20056->v = made(SHAPE(384), {get(S44_20191, NM(124), SITE(20640)), get(S44_20191, NM(604), SITE(20641))}));
for (Walk t32133(get(S44_20191, NM(117), SITE(20652))); t32133.next();) { const Value t32134 = t32133.now(); needObject(t32134); Value g_20192 = get(t32134, NM(779), SITE(20642)); Value id_20193 = get(t32134, NM(80), SITE(20643)); Value I2_20194 = get(t32134, NM(1302), SITE(20644)); Value X_20195 = get(t32134, NM(481), SITE(20645)); Value ww_20196 = get(t32134, NM(1303), SITE(20646)); Value hh_20197 = get(t32134, NM(1304), SITE(20647)); Value m4_20198 = get(t32134, NM(302), SITE(20648)); Value z2_20199 = get(t32134, NM(522), SITE(20649)); Value kin5_20200 = get(t32134, NM(1072), SITE(20650)); Value h4_20201 = get(t32134, NM(140), SITE(20651));
{
double seed2_20202 = double(i32((num(({ const Value t32135[] = {get(H7_20028, NM(516), SITE(20653)), add(Value(3190.0), get(r4_20174, NM(1291), SITE(20654))), I2_20194}; call(G.hash_268, undefined, t32135, uint32_t(3)); })) * 60000.0)) | i32(0.0)); Value alt_20203 = ({ const Value t32136[] = {element(get(r4_20174, NM(1305), SITE(20655)), 0.0), element(get(r4_20174, NM(1305), SITE(20656)), 1.0), ({ const Value t32137[] = {Value(4.0)}; call(h4_20201, undefined, t32137, uint32_t(1)); })}; call(G.mix3_265, undefined, t32136, uint32_t(3)); }); double come_20204 = ({ Value t32138 = get(g_20192, NM(296), SITE(20657)); (num(t32138) * num(get(g_20192, NM(116), SITE(20658)))); }); double on14_20205 = (((come_20204 > 0.0) && !truthy(get(g_20192, NM(1306), SITE(20659)))) ? 1.0 : 0.0);

Value old3_20207 = ({ const Value t32139[] = {Value(6.0)}; call(h4_20201, undefined, t32139, uint32_t(1)); }); double hour_20208 = Jmod((Jmod(num(get(st6_20023, NM(174), SITE(20660))), 24.0) + 24.0), 24.0); Value full_20209 = (cb_20190 ? ({ const Value t32140[] = {({ Value t32146 = ({ const Value t32141[] = {Value(0.05), Value(1.15), ({ const Value t32142[] = {old3_20207, Value(0.05), Value((0.55 - (0.25 * num(({ const Value t32143[] = {Value(hour_20208), Value(13.0), Value(17.0)}; call(G.ease_267, undefined, t32143, uint32_t(3)); })))))}; call(G.ease_267, undefined, t32142, uint32_t(3)); })}; call(G.mix3_265, undefined, t32141, uint32_t(3)); }); add(t32146, Value((0.85 * num(({ const Value t32144[] = {old3_20207, Value((0.97 - (0.3 * num(({ const Value t32145[] = {Value(hour_20208), Value(17.0), Value(20.5)}; call(G.ease_267, undefined, t32145, uint32_t(3)); }))))), Value(1.0)}; call(G.ease_267, undefined, t32144, uint32_t(3)); }))))); }), Value(0.0), Value(2.0)}; call(G.clamp4_264, undefined, t32140, uint32_t(3)); }) : Value(0.0));
Value age2_20210 = (equal(get(g_20192, NM(692), SITE(20663)), Value(1.0)) ? Value((Jmin(num(full_20209), 1.9) * 0.62)) : (equal(get(g_20192, NM(692), SITE(20662)), Value(2.0)) ? Value(Jmin((num(full_20209) * 0.25), 0.28)) : (equal(get(g_20192, NM(692), SITE(20661)), Value(3.0)) ? Value(Jmax(0.86, num(full_20209))) : full_20209)));
(void)({ const Value t32147 = get(kin5_20200, NM(117), SITE(20664)); ({ const Value t32148[] = {Value(function(w2016, "", 2, {z2_20199, f3_20020, dz_20021, id_20193, stay_20034, X_20195, m4_20198, carX_20027, S44_20191, Value(come_20204), H7_20028, Value(on14_20205), Value(swift_20047), r4_20174, Value(seed2_20202), Value(half0_20048), box11_20016, right3_20017, yh_20019, Value(soon2_20040), here3_20025, Value(clear2_20032), L5_20015, K2_20013, cx_20030, rain2_20033, Value(reinterpret_cast<uint64_t>(SPOT2_20056), 0), Value(reinterpret_cast<uint64_t>(drawn2_20044), 0), time_20024, c2_20014}, 2))}; invoke(t32147, NM(21), SITE(20665), t32148, uint32_t(1)); }); });
(void)({ Value t32149 = get(r4_20174, NM(83), SITE(20666)); Value t32150 = get(r4_20174, NM(1307), SITE(20667)); Value t32151 = (cb_20190 ? made(SHAPE(385), {Value(1.0), age2_20210, get(g_20192, NM(692), SITE(20668))}) : Value(object())); Value t32152 = ({ 0.0; undefined; }); f2013(r4_20174, t32149, id_20193, seed2_20202, z2_20199, m4_20198, X_20195, ww_20196, hh_20197, alt_20203, Value(come_20204), t32150, t32151, t32152, ({ 0.0; undefined; }), g_20192, f3_20020, yh_20019, dz_20021, box11_20016, soon2_20040, right3_20017, here3_20025, clear2_20032, L5_20015, H7_20028, K2_20013, cx_20030, stay_20034, rain2_20033, carX_20027, SPOT2_20056, drawn2_20044, time_20024, c2_20014); });
(void)({ const Value t32153 = get(kin5_20200, NM(117), SITE(20669)); ({ const Value t32154[] = {Value(function(w2017, "", 2, {z2_20199, f3_20020, dz_20021, id_20193, stay_20034, X_20195, m4_20198, carX_20027, S44_20191, Value(come_20204), H7_20028, Value(on14_20205), Value(swift_20047), r4_20174, Value(seed2_20202), Value(half0_20048), box11_20016, right3_20017, yh_20019, Value(soon2_20040), here3_20025, Value(clear2_20032), L5_20015, K2_20013, cx_20030, rain2_20033, Value(reinterpret_cast<uint64_t>(SPOT2_20056), 0), Value(reinterpret_cast<uint64_t>(drawn2_20044), 0), time_20024, c2_20014}, 2))}; invoke(t32153, NM(21), SITE(20670), t32154, uint32_t(1)); }); });
double half6_20211 = ((cb_20190 ? (Jmax(num(ww_20196), 25000.0) * 0.62) : (num(ww_20196) * 0.9)) * num(m4_20198));
(void)({ const Value t32155 = calm2_20045; ({ const Value t32156[] = {listed({add(X_20195, Value((cb_20190 ? ({ double t32158 = (num(ww_20196) * num(m4_20198)); (t32158 * num(get(({ Value t32157 = G.BUILD_2340; element(t32157, get(g_20192, NM(692), SITE(20671))); }), NM(58), SITE(20672)))); }) : 0.0))), Value((half6_20211 * (cb_20190 ? 1.25 : 1.5))), z2_20199, Value((come_20204 * (cb_20190 ? 1.0 : 0.55)))})}; invoke(t32155, NM(2), SITE(20673), t32156, uint32_t(1)); }); });
}
}
continue;
}
}
bool plane2_20176 = !!truthy(get(r4_20174, NM(775), SITE(20674))); Value am_20177 = element(a2_20029, get(r4_20174, NM(83), SITE(20675)));
if ((!less(am_20177, Value(0.015), 1) && (plane2_20176 || !({ Value t32160 = ({ Value t32159 = get(H7_20028, NM(780), SITE(20676)); element(t32159, get(r4_20174, NM(1291), SITE(20677))); }); less(t32160, Value((num(get(H7_20028, NM(610), SITE(20678))) - 2.0)), 3); })))) {
continue;
}
Value N8_20178 = (SPOT2_20056->v = f2002(r4_20174, gen_20175, stay_20034, STILL2_20037, da_20036, dz_20021, H7_20028));
if (truthy(({ const double t32162 = gen_20175; !truthy(t32162) ? Value(t32162) : Value((({ Value t32161 = get(N8_20178, NM(124), SITE(20679)); (num(t32161) * num(get(N8_20178, NM(604), SITE(20680)))); }) < (-1100.0))); }))) {
continue;
}
Value z_20179 = (plane2_20176 ? Value((num(get(r4_20174, NM(775), SITE(20681))) / 0.3)) : get(N8_20178, NM(883), SITE(20682))); double m3_20180 = (num(f3_20020) / num(add(z_20179, dz_20021))); Value gap3_20181 = (plane2_20176 ? Value((({ Value t32163 = get(r4_20174, NM(62), SITE(20683)); (num(t32163) * num(get(r4_20174, NM(655), SITE(20684)))); }) * num(z_20179))) : get(r4_20174, NM(359), SITE(20685))); double t1_20182 = (plane2_20176 ? ({ Value t32164 = element(get(r4_20174, NM(174), SITE(20686)), 1.0); Jmax(num(t32164), (equal(get(r4_20174, NM(83), SITE(20687)), TX(1809)) ? 0.0 : tall2_20043)); }) : 0.0); double wide4_20183 = (plane2_20176 ? ((num(get(r4_20174, NM(62), SITE(20688))) * 2.0) * num(f3_20020)) : (num(element(get(r4_20174, NM(4), SITE(20689)), 1.0)) * m3_20180)); double dr_20184 = ({ double t32173 = ({ double t32171 = ({ Value t32167 = ({ Value t32165 = get(H7_20028, NM(1308), SITE(20690)); element(t32165, get(r4_20174, NM(1309), SITE(20691))); }); (num(t32167) * num(({ const Value t32166 = get(r4_20174, NM(765), SITE(20692)); truthy(t32166) ? t32166 : Value(1.0); }))); }); (t32171 + ({ double t32170 = (({ Value t32169 = get(st6_20023, NM(174), SITE(20693)); (num(t32169) * num((truthy(({ const Value t32168 = stay_20034; !truthy(t32168) ? t32168 : Value(!plane2_20176); })) ? Value((num(get(r4_20174, NM(522), SITE(20694))) * 0.12)) : z_20179))); }) * 0.5); (t32170 * (truthy(get(r4_20174, NM(1309), SITE(20695))) ? 1.0 : 0.8)); })); }); (t32173 + (num(gap3_20181) * num(({ const Value t32172[] = {get(H7_20028, NM(516), SITE(20696)), add(Value(3100.0), get(r4_20174, NM(1291), SITE(20697)))}; call(G.hash_268, undefined, t32172, uint32_t(2)); })))); }); double more8_20185 = (1.0 + std::ceil(((((wide4_20183 * 0.5) + soon2_20040) / m3_20180) / num(gap3_20181))));
Value s1_20186 = add(S03_20035, (plane2_20176 ? Value((num(da_20036) * num(add(z_20179, dz_20021)))) : get(N8_20178, NM(171), SITE(20698)))); double i0_20187 = (std::floor((({ Value t32174 = add(s1_20186, Value(dr_20184)); (num(t32174) - ((num(carX_20027) - num(get(box11_20016, NM(7), SITE(20699)))) / m3_20180)); }) / num(gap3_20181))) - more8_20185); double i1_20188 = (std::ceil((num(({ Value t32175 = add(s1_20186, Value(dr_20184)); add(t32175, Value(((num(right3_20017) - num(carX_20027)) / m3_20180))); })) / num(gap3_20181))) + more8_20185); bool seen__20189 = (!truthy(stay_20034) || (less(get(N8_20178, NM(124), SITE(20700)), Value(0.02), 1) && less(get(N8_20178, NM(124), SITE(20701)), Value(0.98), 0)));
{ double i_20225 = i0_20187;
for (; (i_20225 <= i1_20188); (i_20225 = (i_20225 + 1.0))) {
{
double I2_20226 = ({ double t32177 = i_20225; (t32177 + (num(get(N8_20178, NM(126), SITE(20702))) * 7919.0)); }); bool heap5_20228 = (equal(get(r4_20174, NM(83), SITE(20703)), TX(1808)) || equal(get(r4_20174, NM(83), SITE(20704)), TX(1807))); double at19_20229 = ({ double t32180 = (i_20225 * num(gap3_20181)); (t32180 + (plane2_20176 ? 0.0 : ({ double t32179 = ((num(f2018(1.0, H7_20028, r4_20174, I2_20226)) - 0.5) * num(gap3_20181)); (t32179 * num(({ const Value t32178 = get(r4_20174, NM(1310), SITE(20705)); truthy(t32178) ? t32178 : Value(0.85); }))); }))); }); Value thick_20230 = (heap5_20228 ? ({ const Value t32181[] = {Value(0.35), Value(1.2), ({ const Value t32182[] = {({ const Value t32183[] = {get(H7_20028, NM(516), SITE(20706)), Value(3305.0), Value(((at19_20229 / 10500.0) + (num(z_20179) / 6100.0)))}; call(G.noise_269, undefined, t32183, uint32_t(3)); }), Value((-0.3)), Value(0.3)}; call(G.ease_267, undefined, t32182, uint32_t(3)); })}; call(G.mix3_265, undefined, t32181, uint32_t(3)); }) : Value(1.0)); double die2_20231 = ({ Value t32185 = f2018(0.0, H7_20028, r4_20174, I2_20226); (num(t32185) / (num(({ const Value t32184 = get(r4_20174, NM(87), SITE(20707)); truthy(t32184) ? t32184 : Value(1.0); })) * num(thick_20230))); });
if ((die2_20231 > 1.0)) {
continue;
}
Value X_20232 = add(carX_20027, Value((((at19_20229 - dr_20184) - num(s1_20186)) * m3_20180))); double id_20233 = ((num(get(r4_20174, NM(1291), SITE(20708))) * 1000000.0) + Jmod((Jmod(I2_20226, 100000.0) + 100000.0), 100000.0)); double seed2_20234 = double(i32((num(({ const Value t32186[] = {get(H7_20028, NM(516), SITE(20709)), add(Value(3190.0), get(r4_20174, NM(1291), SITE(20710))), Value(I2_20226)}; call(G.hash_268, undefined, t32186, uint32_t(3)); })) * 60000.0)) | i32(0.0));
if (plane2_20176) {
{
Value come2_20241 = ({ const Value t32187[] = {am_20177, Value((die2_20231 * 0.28)), Value(((die2_20231 * 0.28) + 0.42))}; call(G.ease_267, undefined, t32187, uint32_t(3)); });
if (less(come2_20241, Value(0.0), 1)) {
(void)({ Value t32190 = get(r4_20174, NM(83), SITE(20711)); Value t32191 = get(r4_20174, NM(1307), SITE(20712)); f2013(r4_20174, t32190, Value(id_20233), seed2_20234, z_20179, Value(m3_20180), X_20232, Value(0.0), Value(0.0), Value(0.0), come2_20241, t32191, ({ Obj* t32188 = object(6); t32188->put(NM(1246), element(get(r4_20174, NM(174), SITE(20713)), 0.0)); t32188->put(NM(1247), Value(t1_20182)); t32188->put(NM(62), get(r4_20174, NM(62), SITE(20714))); t32188->put(NM(111), ({ const Value t32189 = get(r4_20174, NM(111), SITE(20715)); truthy(t32189) ? t32189 : Value(1.0); })); t32188->put(NM(225), Value(0.2)); copyInto(t32188, get(r4_20174, NM(124), SITE(20716))); Value{t32188}; }), Value(wide4_20183), Value(t1_20182), undefined, f3_20020, yh_20019, dz_20021, box11_20016, soon2_20040, right3_20017, here3_20025, clear2_20032, L5_20015, H7_20028, K2_20013, cx_20030, stay_20034, rain2_20033, carX_20027, SPOT2_20056, drawn2_20044, time_20024, c2_20014); });
}
continue;
}
}
Value u_20235 = f2018(2.0, H7_20028, r4_20174, I2_20226); Value ww_20236 = (heap5_20228 ? Value(({ Value t32193 = element(get(r4_20174, NM(4), SITE(20717)), 0.0); (num(t32193) / (1.0 - (num(u_20235) * (1.0 - ({ Value t32192 = element(get(r4_20174, NM(4), SITE(20718)), 0.0); (num(t32192) / num(element(get(r4_20174, NM(4), SITE(20719)), 1.0))); }))))); })) : ({ const Value t32194[] = {element(get(r4_20174, NM(4), SITE(20720)), 0.0), element(get(r4_20174, NM(4), SITE(20721)), 1.0), Value(Jpow(num(u_20235), 1.5))}; call(G.mix3_265, undefined, t32194, uint32_t(3)); })); double hh_20237 = ({ Value t32196 = get(r4_20174, NM(140), SITE(20722)); (num(t32196) * num((heap5_20228 ? ({ const Value t32195[] = {Value(0.72), Value(1.22), f2018(3.0, H7_20028, r4_20174, I2_20226)}; call(G.mix3_265, undefined, t32195, uint32_t(3)); }) : Value(1.0)))); }); Value alt_20238 = ({ const Value t32197[] = {element(get(r4_20174, NM(1305), SITE(20723)), 0.0), element(get(r4_20174, NM(1305), SITE(20724)), 1.0), f2018(4.0, H7_20028, r4_20174, I2_20226)}; call(G.mix3_265, undefined, t32197, uint32_t(3)); });
Value come_20239 = ({ const Value t32198 = H7_20028; ({ const Value t32199[] = {Value(id_20233), Value(({ Value t32201 = ({ const Value t32200[] = {Value((((num(am_20177) * 1.12) - die2_20231) / 0.16))}; call(G.clamp4_264, undefined, t32200, uint32_t(1)); }); (num(t32201) * (heap5_20228 ? f2004(X_20232, z_20179, get(r4_20174, NM(83), SITE(20725)), calm2_20045, stay_20034) : 1.0)); })), Value((seen__20189 && ({ double t32202 = (num(X_20232) - ((num(ww_20236) * m3_20180) / 2.0)); f2005(t32202, add(X_20232, Value(((num(ww_20236) * m3_20180) / 2.0))), stay_20034, carX_20027, half0_20048, box11_20016, right3_20017); }))), Value(swift_20047)}; invoke(t32198, NM(589), SITE(20726), t32199, uint32_t(4)); }); });
if (less(come_20239, Value(0.0), 2)) {
continue;
}
(void)({ Value t32204 = get(H7_20028, NM(780), SITE(20728)); Value t32205 = get(r4_20174, NM(1291), SITE(20729)); ({ const Value t32203 = get(H7_20028, NM(610), SITE(20727)); put(t32204, t32205, t32203); t32203; }); });
(void)({ Value t32206 = get(r4_20174, NM(83), SITE(20730)); double t32207 = (truthy(get(r4_20174, NM(226), SITE(20732))) ? (num(get(r4_20174, NM(226), SITE(20731))) / num(ww_20236)) : hh_20237); Value t32208 = get(r4_20174, NM(1307), SITE(20733)); f2013(r4_20174, t32206, Value(id_20233), seed2_20234, z_20179, Value(m3_20180), X_20232, ww_20236, Value(t32207), alt_20238, come_20239, t32208, ((equal(get(r4_20174, NM(83), SITE(20734)), TX(1808)) && less(element(get(r4_20174, NM(4), SITE(20735)), 0.0), Value(4000.0), 1)) ? made(SHAPE(386), {Value(1.0)}) : ({ 0.0; undefined; })), undefined, undefined, undefined, f3_20020, yh_20019, dz_20021, box11_20016, soon2_20040, right3_20017, here3_20025, clear2_20032, L5_20015, H7_20028, K2_20013, cx_20030, stay_20034, rain2_20033, carX_20027, SPOT2_20056, drawn2_20044, time_20024, c2_20014); });
}
} }
}
} }
}
(void)({ const double t32209 = 1.0; set(c2_20014, NM(30), Value(t32209), SITE(20736)); t32209; });
(void)({ const Value t32210 = drawn2_20044->v; set(H7_20028, NM(1311), t32210, SITE(20737)); t32210; });
(void)({ const Value t32211 = H7_20028; invoke(t32211, NM(1296), SITE(20738), nullptr, uint32_t(0)); });
return get(H7_20028, NM(329), SITE(20739));
}
// function 79307
Value w2090(const Call& c) { Globals& G = *now_; (void)c;   const double base11_20751 = num(c.fn->held_()[0]); const double mid6_20723 = num(c.fn->held_()[1]); const Value dip2_20722 = c.fn->held_()[2]; const Value sd_20720 = c.fn->held_()[3]; Box* e_20750 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value m3_20710 = c.fn->held_()[5];  Value p_20753 = c[0]; 
return Value(({ Value t33686 = element(p_20753, 1.0); (num(t33686) - (({ double t33685 = (base11_20751 + ((num(element(p_20753, 3.0)) - mid6_20723) * num(dip2_20722))); (t33685 + (0.5 * num(({ const Value t33683[] = {sd_20720, Value(995.0), Value(({ double t33684 = (num(element(p_20753, 3.0)) / 14.0); (t33684 + (num(e_20750->v) * 0.3)); }))}; call(G.noise_269, undefined, t33683, uint32_t(3)); })))); }) * num(m3_20710))); }));
}
// function 80377
Value w2202(const Call& c) { (void)c;     Value q2_21449 = c[0]; 
return Value((f2200(q2_21449) && f2198(q2_21449)));
}
// tab 80781
Value f2241(Value T6_21770, double n3_21771, double m3_21772, Value el2_21649, Value wa_21673) { Globals& G = *now_; 
Value at19_21773 = ({ const Value t35451[] = {G.SE_2570, el2_21649, G.W4_2593}; call(G.near42_2592, undefined, t35451, uint32_t(3)); }); Value o_21774 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double a2_21775 = 0.0;
for (; (a2_21775 < 3.0); (a2_21775 = (a2_21775 + 1.0))) {
if (less(element(wa_21673, a2_21775), Value(0.001), 1)) {
{ double k_21776 = 0.0;
for (; (k_21776 < 4.0); (k_21776 = (k_21776 + 1.0))) {
{
double g_21777 = ({ Value t35455 = ({ Value t35454 = G.W4_2593; element(t35454, k_21776); }); (num(t35455) * num(element(wa_21673, a2_21775))); });
if (truthy(g_21777)) {
{
double j_21778 = (((({ double t35457 = (num(add(Value(({ double t35456 = a2_21775; (t35456 * num(G.NS_2582)); })), at19_21773)) - 1.0); (t35457 + k_21776); }) * n3_21771) + m3_21772) * 3.0);
(void)({ const Value t35458 = o_21774; const Value t35459 = Value(0.0); const Value t35460 = element(t35458, t35459); const Value t35461 = add(t35460, Value((g_21777 * num(element(T6_21770, j_21778))))); put(t35458, t35459, t35461); t35461; });
(void)({ const Value t35462 = o_21774; const Value t35463 = Value(1.0); const Value t35464 = element(t35462, t35463); const Value t35465 = add(t35464, Value((g_21777 * num(element(T6_21770, (j_21778 + 1.0)))))); put(t35462, t35463, t35465); t35465; });
(void)({ const Value t35466 = o_21774; const Value t35467 = Value(2.0); const Value t35468 = element(t35466, t35467); const Value t35469 = add(t35468, Value((g_21777 * num(element(T6_21770, (j_21778 + 2.0)))))); put(t35466, t35467, t35469); t35469; });
}
}
}
} }
}
} }
return o_21774;
}
// down5 83378
Value f2322(Value j_22835, double u_22836, double i0_22756, double dx_22755, Value way4_22807, Value from4_22762, Value world_22181, double n3_22753, Value x02_22758, Box* SP_22282, Box* PX_22215, Value z2_22770, Value Y2_22759, Box* PY_22216, Value R6_22763, Box* land3_22197, Box* f3_22200, Value z_22754, Value R22_22772, double dx2_22771, double G23_22814, Box* carX_22210, Box* s2_22202, Box* dz_22192, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
double X_22837 = (num(add(Value(i0_22756), j_22835)) * dx_22755); Value own10_22838 = ({ const Value t38194[] = {Value(f2319(X_22837, j_22835, way4_22807, R6_22763, land3_22197, n3_22753, f3_22200, i0_22756, dx_22755, z_22754, z2_22770, R22_22772, dx2_22771, world_22181)), Value(0.12), Value((num(from4_22762) * 0.8))}; call(G.ease_267, undefined, t38194, uint32_t(3)); }); double k2_22839 = ({ double t38197 = ({ double t38195 = (u_22836 * num(own10_22838)); (t38195 * (0.62 + (0.38 * num(f2321(X_22837, G23_22814, way4_22807, R6_22763, land3_22197, n3_22753, f3_22200, dx_22755, z_22754, z2_22770, R22_22772, dx2_22771, world_22181))))); }); (t38197 * (1.0 + (0.22 * num(({ const Value t38196[] = {get(world_22181, NM(516), SITE(24421)), Value((1747.0 + n3_22753)), Value((X_22837 / 7.0))}; call(G.noise_269, undefined, t38196, uint32_t(3)); }))))); });
return listed({({ const Value t38198[] = {add(x02_22758, Value((num(j_22835) * num(SP_22282->v)))), f2590(Value(X_22837), z2_22770, carX_22210, s2_22202, f3_22200, dz_22192), Value(k2_22839)}; call(G.mix3_265, undefined, t38198, uint32_t(3)); }), ({ const Value t38199[] = {element(Y2_22759, j_22835), Value(({ Value t38200 = element(Y2_22759, j_22835); Jmax(num(t38200), f2591(f2316(X_22837, R22_22772, land3_22197, n3_22753, f3_22200, dx2_22771, world_22181), z2_22770, yh_22212, H0_22209, f3_22200, dz_22192)); })), Value(k2_22839)}; call(G.mix3_265, undefined, t38199, uint32_t(3)); })});
}
// function 83448
Value w2326(const Call& c) { (void)c;   const double lit8_22812 = num(c.fn->held_()[0]);  Value v2_22885 = c[0]; 
return Value((num(v2_22885) * lit8_22812));
}
// function 83931
Value w2375(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38992 = c2_22179->v; invoke(t38992, NM(204), SITE(24787), nullptr, uint32_t(0)); });
}
// inBed 84159
Value f2391(double X_23364, Value z_23365, Box* land3_22197) { 
return ({ const Value t39335 = ({ const Value t39334 = get(land3_22197->v, NM(1503), SITE(24997)); truthy(t39334) ? t39334 : Value(array()); }); ({ const Value t39336[] = {Value(function(w2392, "", 1, {Value(X_23364), z_23365, Value(reinterpret_cast<uint64_t>(land3_22197), 0)}, 2))}; invoke(t39335, NM(73), SITE(24998), t39336, uint32_t(1)); }); });
}
// h5 85342
Value f2473(double e_24017, Box* j_24005, Value q2_23991) { Globals& G = *now_; 
return ({ const Value t41245[] = {Value((971.0 + e_24017)), j_24005->v, get(q2_23991, NM(532), SITE(26148))}; call(G.hash_268, undefined, t41245, uint32_t(3)); });
}
// function 86578
Value w2572(const Call& c) { Globals& G = *now_; (void)c;     Value q3_24640 = c[0]; 
return Value(({ Value t43187 = get(q3_24640, NM(442), SITE(27303)); equal(t43187, get(G.BAY2_1500, NM(1593), SITE(27304))); }));
}
// function 85661
Value w2692(const Call& c) { (void)c;   const double M7_22317 = num(c.fn->held_()[0]); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22314 = num(c.fn->held_()[2]); const Value A3_22320 = c.fn->held_()[3]; Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P15_22318 = c.fn->held_()[6]; Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22180 = c.fn->held_()[10]; Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[16].b);   
{ double i_25232 = 0.0;
for (; (i_25232 <= M7_22317); (i_25232 = (i_25232 + 1.0))) {
{
double X_25233 = num(add(X0_22315->v, Value((i_25232 * dX_22314)))); Value z_25234 = add(element(A3_22320, i_25232), Value(4.6)); Value x_25235 = f2590(Value(X_25233), z_25234, carX_22210, s2_22202, f3_22200, dz_22192); double y_25236 = f2591(element(P15_22318, i_25232), z_25234, yh_22212, H0_22209, f3_22200, dz_22192);
if (truthy(i_25232)) { (void)({ const Value t43697 = c2_22179->v; ({ const Value t43698[] = {x_25235, Value(y_25236)}; invoke(t43697, NM(276), SITE(27599), t43698, uint32_t(2)); }); });
 } else { (void)({ const Value t43699 = c2_22179->v; ({ const Value t43700[] = {x_25235, Value(y_25236)}; invoke(t43699, NM(326), SITE(27600), t43700, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t43701 = c2_22179->v; ({ const Value t43702[] = {add(right3_22214->v, Value(20.0)), add(bot_22213->v, Value(2.0))}; invoke(t43701, NM(276), SITE(27601), t43702, uint32_t(2)); }); });
(void)({ const Value t43703 = c2_22179->v; ({ const Value t43704[] = {Value((num(get(box11_22180, NM(7), SITE(27602))) - 20.0)), add(bot_22213->v, Value(2.0))}; invoke(t43703, NM(276), SITE(27603), t43704, uint32_t(2)); }); });
(void)({ const Value t43705 = c2_22179->v; invoke(t43705, NM(277), SITE(27604), nullptr, uint32_t(0)); });
return undefined;
}
// free4 86991
Value f2730(double l2_25437, double t_25438, Value r4_25439, double b2_25440, Value ax2_25394, double ay2_25395) { Globals& G = *now_; 
return ({ const Value t44148[] = {Value(((({ double t44149 = ((l2_25437 - num(ax2_25394)) - 4.0); Jmax(Jmax(Jmax(t44149, ((num(ax2_25394) - 4.0) - num(r4_25439))), ((t_25438 - ay2_25395) + 1.0)), ((ay2_25395 - 8.0) - b2_25440)); }) - 0.5) / 6.0))}; call(G.clamp4_264, undefined, t44148, uint32_t(1)); });
}
// ledges 90517
Value f2810(Value K2_25889, Value n3_25890, Value z_25891, Value i0_25892, Value N8_25893, Value x02_25894, Value dx_25895, Value SP_25896, Value Y_25897) { Globals& G = *now_; 
const Value t45069 = K2_25889; needObject(t45069); Value c2_25898 = get(t45069, NM(186), SITE(28614)); Value css12_25899 = get(t45069, NM(479), SITE(28615)); Value mixc18_25900 = get(t45069, NM(480), SITE(28616)); Value L5_25901 = get(t45069, NM(207), SITE(28617)); Value sd_25902 = get(get(K2_25889, NM(515), SITE(28618)), NM(516), SITE(28619)); double m3_25903 = ({ Value t45070 = get(K2_25889, NM(116), SITE(28620)); (num(t45070) / num(add(z_25891, get(K2_25889, NM(517), SITE(28621))))); }); Value lit8_25904 = Value(array()); Value dark5_25905 = Value(array()); Value q2_25906 = ({ const Value t45071 = K2_25889; ({ const Value t45072[] = {z_25891, ({ const Value t45073 = L5_25901; ({ const Value t45074[] = {listed({Value(128.0), Value(92.0), Value(76.0)})}; invoke(t45073, NM(193), SITE(28622), t45074, uint32_t(1)); }); })}; invoke(t45071, NM(372), SITE(28623), t45072, uint32_t(2)); }); });
{ double i_25910 = ((-std::ceil(((28.0 * Jpow(m3_25903, 0.72)) / num(SP_25896)))) - 1.0);
for (; less(Value(i_25910), N8_25893, 0); (i_25910 = (i_25910 + 1.0))) {
{
Value j_25911 = add(i0_25892, Value(i_25910)); Value h4_25912 = ({ const Value t45076[] = {sd_25902, add(Value(1770.0), n3_25890), j_25911}; call(G.hash_268, undefined, t45076, uint32_t(3)); });
if (less(h4_25912, Value(0.11), 1)) {
continue;
}
Value x_25913 = add(x02_25894, Value((i_25910 * num(SP_25896)))); double w_25914 = (((5.0 + (60.0 * num(h4_25912))) * 2.4) * Jpow(m3_25903, 0.72)); double up6_25915 = (w_25914 * (0.16 + (0.2 * num(({ const Value t45077[] = {sd_25902, add(Value(1771.0), n3_25890), j_25911}; call(G.hash_268, undefined, t45077, uint32_t(3)); }))))); double e_25916 = Jround(({ double t45078 = i_25910; (t45078 + (w_25914 / num(SP_25896))); })); double tilt2_25917 = ({ double t45081 = (({ Value t45079 = f2811(e_25916, Y_25897, K2_25889, i0_25892, dx_25895, z_25891, n3_25890); (num(t45079) - num(f2811(i_25910, Y_25897, K2_25889, i0_25892, dx_25895, z_25891, n3_25890))); }) * 0.8); (t45081 + ((w_25914 * 0.1) * (num(({ const Value t45080[] = {sd_25902, add(Value(1773.0), n3_25890), j_25911}; call(G.hash_268, undefined, t45080, uint32_t(3)); })) - 0.5))); });
Box* y_25918 = box(({ Value t45083 = f2811(i_25910, Y_25897, K2_25889, i0_25892, dx_25895, z_25891, n3_25890); add(t45083, Value(((6.0 + (46.0 * num(({ const Value t45082[] = {sd_25902, add(Value(1772.0), n3_25890), j_25911}; call(G.hash_268, undefined, t45082, uint32_t(3)); })))) * Jpow(m3_25903, 0.6)))); }));
{ double k_25920 = i_25910;
for (; (k_25920 <= e_25916); (k_25920 = (k_25920 + 1.0))) {
(void)(y_25918->v = Value(({ Value t45088 = y_25918->v; Jmax(num(t45088), ({ Value t45087 = add(f2811(k_25920, Y_25897, K2_25889, i0_25892, dx_25895, z_25891, n3_25890), Value((up6_25915 * 0.45))); (num(t45087) - ({ double t45086 = (tilt2_25917 * ({ double t45085 = k_25920; (t45085 - i_25910); })); (t45086 / Jmax(1.0, (e_25916 - i_25910))); })); })); })));
} }
Value l_25919 = ({ const Value t45089 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(((-up6_25915) * 0.7))}), listed({Value(0.3), Value((-up6_25915))}), listed({Value(0.46), Value(((-up6_25915) * 0.82))}), listed({Value(0.72), Value(((-up6_25915) * 0.95))}), listed({Value(0.9), Value(((-up6_25915) * 0.4))}), listed({Value(1.0), Value(0.0)})}); ({ const Value t45090[] = {Value(function(w2812, "", 1, {x_25913, Value(w_25914), Value(reinterpret_cast<uint64_t>(y_25918), 0), Value(tilt2_25917)}, 2))}; invoke(t45089, NM(16), SITE(28624), t45090, uint32_t(1)); }); });
(void)({ const Value t45091 = lit8_25904; ({ const Value t45092[] = {l_25919}; invoke(t45091, NM(2), SITE(28625), t45092, uint32_t(1)); }); });
(void)({ const Value t45093 = dark5_25905; ({ const Value t45094[] = {listed({element(l_25919, 0.0), element(l_25919, 1.0), listed({add(x_25913, Value((0.3 * w_25914))), Value((num(add(y_25918->v, Value((0.3 * tilt2_25917)))) - (up6_25915 * 0.5)))}), listed({add(x_25913, Value((0.46 * w_25914))), Value((num(add(y_25918->v, Value((0.46 * tilt2_25917)))) - (up6_25915 * 0.34)))}), listed({add(x_25913, Value((0.72 * w_25914))), Value((num(add(y_25918->v, Value((0.72 * tilt2_25917)))) - (up6_25915 * 0.5)))}), element(l_25919, 5.0), element(l_25919, 6.0)})}; invoke(t45093, NM(2), SITE(28626), t45094, uint32_t(1)); }); });
}
} }

(void)({ Value t45097 = ({ const Value t45095[] = {q2_25906}; call(css12_25899, undefined, t45095, uint32_t(1)); }); f2813(lit8_25904, t45097, ({ const Value t45096[] = {get(K2_25889, NM(49), SITE(28627)), Value(0.28)}; call(css12_25899, undefined, t45096, uint32_t(2)); }), c2_25898); });
(void)f2813(dark5_25905, ({ const Value t45098[] = {({ const Value t45099[] = {q2_25906, get(L5_25901, NM(104), SITE(28628)), Value(0.45)}; call(mixc18_25900, undefined, t45099, uint32_t(3)); }), Value(0.8)}; call(css12_25899, undefined, t45098, uint32_t(2)); }), undefined, c2_25898);
return undefined;
}
// wash2 90543
Value f2815(Value K2_25929, Value Y_25930, Value i0_25931, Value N8_25932, Value x02_25933, Value dx_25934, Value SP_25935) { Globals& G = *now_; 
const Value t45119 = K2_25929; needObject(t45119); Value c2_25936 = get(t45119, NM(186), SITE(28639)); Value css12_25937 = get(t45119, NM(479), SITE(28640)); Value mixc18_25938 = get(t45119, NM(480), SITE(28641)); Value L5_25939 = get(t45119, NM(207), SITE(28642)); Value busy3_25940 = ({ const Value t45120 = get(K2_25929, NM(450), SITE(28643)); ({ const Value t45121[] = {Value(function(w2816, "", 1, {}, 2))}; invoke(t45120, NM(70), SITE(28644), t45121, uint32_t(1)); }); }); Value sd_25942 = get(get(K2_25929, NM(515), SITE(28645)), NM(516), SITE(28646)); double z_25943 = 62.0; double m3_25944 = ({ Value t45122 = get(K2_25929, NM(116), SITE(28647)); (num(t45122) / num(add(Value(z_25943), get(K2_25929, NM(517), SITE(28648))))); }); Value wet7_25945 = ({ const Value t45123[] = {get(get(K2_25929, NM(504), SITE(28649)), NM(729), SITE(28650)), Value(0.45), Value(0.9)}; call(G.ease_267, undefined, t45123, uint32_t(3)); }); Value top3_25946 = Value(array()); Value low9_25947 = Value(array());
{ double i_25964 = 0.0;
for (; less(Value(i_25964), N8_25932, 0); (i_25964 = (i_25964 + 1.0))) {
{
double X_25965 = (num(add(i0_25931, Value(i_25964))) * num(dx_25934)); double on14_25966 = ({ Value t45127 = ({ const Value t45125[] = {({ const Value t45126[] = {sd_25942, Value(1810.0), Value((X_25965 / 900.0))}; call(G.noise_269, undefined, t45126, uint32_t(3)); }), Value(0.1), Value(0.24)}; call(G.ease_267, undefined, t45125, uint32_t(3)); }); (num(t45127) * num(f2817(X_25965, busy3_25940))); });
if ((on14_25966 < 0.05)) {
{
(void)f2819(top3_25946, c2_25936, low9_25947, css12_25937, K2_25929, z_25943, L5_25939, mixc18_25938, wet7_25945, sd_25942, m3_25944);
continue;
}
}
Value x_25967 = add(x02_25933, Value((i_25964 * num(SP_25935)))); Value y_25968 = ({ Value t45129 = element(Y_25930, i_25964); add(t45129, Value(((1.4 + (1.3 * num(({ const Value t45128[] = {sd_25942, Value(1811.0), Value((X_25965 / 46.0))}; call(G.noise_269, undefined, t45128, uint32_t(3)); })))) * m3_25944))); }); double w_25969 = ((((2.2 + (1.2 * num(({ const Value t45130[] = {sd_25942, Value(1813.0), Value((X_25965 / 31.0))}; call(G.noise_269, undefined, t45130, uint32_t(3)); })))) * m3_25944) * 0.62) * on14_25966);
(void)({ const Value t45131 = top3_25946; ({ const Value t45132[] = {listed({x_25967, y_25968, Value(X_25965), Value(on14_25966)})}; invoke(t45131, NM(2), SITE(28651), t45132, uint32_t(1)); }); });
(void)({ const Value t45133 = low9_25947; ({ const Value t45134[] = {listed({x_25967, add(add(y_25968, Value(w_25969)), Value(((0.5 * m3_25944) * on14_25966)))})}; invoke(t45133, NM(2), SITE(28652), t45134, uint32_t(1)); }); });
}
} }
(void)f2819(top3_25946, c2_25936, low9_25947, css12_25937, K2_25929, z_25943, L5_25939, mixc18_25938, wet7_25945, sd_25942, m3_25944);
return undefined;
}
// free4 90544
Value f2817(double X_25950, Value busy3_25940) { 
return ({ const Value t45135 = busy3_25940; ({ const Value t45136[] = {Value(function(w2818, "", 2, {Value(X_25950)}, 2)), Value(1.0)}; invoke(t45135, NM(132), SITE(28655), t45136, uint32_t(2)); }); });
}
// function 92409
Value w2894(const Call& c) { Globals& G = *now_; (void)c;   const Value z_26496 = c.fn->held_()[0]; const double X_26494 = num(c.fn->held_()[1]); const Value w_26495 = c.fn->held_()[2];  Value q2_26498 = c[0]; 
return Value((((equal(get(q2_26498, NM(83), SITE(29320)), TX(587)) && ({ Value t46266 = get(q2_26498, NM(522), SITE(29321)); less(t46266, Value((num(z_26496) - 25.0)), 1); })) && ({ Value t46270 = add(Value(X_26494), w_26495); less(t46270, Value(({ Value t46269 = get(q2_26498, NM(103), SITE(29322)); (num(t46269) - num(({ const Value t46268 = ({ Value t46267 = G.HALF3_2941; element(t46267, get(q2_26498, NM(603), SITE(29323))); }); truthy(t46268) ? t46268 : Value(50.0); }))); })), 1); })) && less(Value(X_26494), ({ Value t46273 = get(q2_26498, NM(103), SITE(29324)); add(t46273, ({ const Value t46272 = ({ Value t46271 = G.HALF3_2941; element(t46271, get(q2_26498, NM(603), SITE(29325))); }); truthy(t46272) ? t46272 : Value(50.0); })); }), 0)));
}
// function 101827
Value w3146(const Call& c) { (void)c;   const Value c2_28320 = c.fn->held_()[0];  Value p_28349 = c[0]; Value i_28350 = c[1]; 
return ({ const Value t50270 = c2_28320; const Value t50271 = element(t50270, (truthy(i_28350) ? TX(257) : TX(258))); ({ const Value t50272[] = {element(p_28349, 0.0), element(p_28349, 1.0)}; call(t50271, t50270, t50272, uint32_t(2)); }); });
}
// skyline3 103886
Value w3192(const Call& c) { Globals& G = *now_; (void)c;     Value K2_28785 = c[0]; Value z_28786 = c[1]; Value i0_28787 = c[2]; Value N8_28788 = c[3]; Value x02_28789 = c[4]; Value dx_28790 = c[5]; Value SP_28791 = c[6]; Value Y_28792 = c[7]; 
const Value t51234 = K2_28785; needObject(t51234); Value c2_28793 = get(t51234, NM(186), SITE(32257)); Value L5_28794 = get(t51234, NM(207), SITE(32258)); Value css12_28795 = get(t51234, NM(479), SITE(32259)); Value mixc18_28796 = get(t51234, NM(480), SITE(32260)); Value tone3_28797 = get(t51234, NM(372), SITE(32261)); Value sd_28798 = get(get(K2_28785, NM(515), SITE(32262)), NM(516), SITE(32263)); double G23_28799 = (less(z_28786, Value(1500.0), 1) ? 46.0 : (less(z_28786, Value(600.0), 1) ? 44.0 : 40.0)); double m3_28800 = ({ Value t51235 = get(K2_28785, NM(116), SITE(32264)); (num(t51235) / num(add(z_28786, get(K2_28785, NM(517), SITE(32265))))); }); Value q0_28801 = ({ const Value t51236 = listed({listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(150.0), Value(166.0), Value(178.0)}), listed({Value(198.0), Value(184.0), Value(160.0)}), listed({Value(140.0), Value(148.0), Value(158.0)})}); ({ const Value t51237[] = {Value(function(w3193, "", 1, {css12_28795, mixc18_28796, tone3_28797, z_28786, L5_28794}, 2))}; invoke(t51236, NM(16), SITE(32266), t51237, uint32_t(1)); }); }); Value ink2_28802 = ({ const Value t51238[] = {get(K2_28785, NM(49), SITE(32267)), Value((0.4 * (1.0 - num(({ const Value t51239 = K2_28785; ({ const Value t51240[] = {z_28786}; invoke(t51239, NM(519), SITE(32268), t51240, uint32_t(1)); }); })))))}; call(css12_28795, undefined, t51238, uint32_t(2)); });
(void)({ const double t51241 = 0.7; set(c2_28793, NM(290), Value(t51241), SITE(32269)); t51241; });
{ Box* i_28804 = box(Value((std::floor(((num(i0_28787) * num(dx_28790)) / G23_28799)) - 1.0)));
for (bool t51242 = false;; t51242 = true) { if (t51242) { i_28804 = box(i_28804->v); (i_28804->v = Value((num(i_28804->v) + 1.0)));
 } if (!({ Value t51243 = i_28804->v; less(t51243, Value((std::ceil(((num(add(i0_28787, N8_28788)) * num(dx_28790)) / G23_28799)) + 1.0)), 2); })) break;
{
double X_28806 = (num(i_28804->v) * G23_28799); double on14_28807 = ({ Value t51248 = ({ const Value t51244 = get(K2_28785, NM(515), SITE(32270)); ({ const Value t51245[] = {Value(X_28806), Value(function(w3195, "", 1, {}, 2))}; invoke(t51244, NM(267), SITE(32271), t51245, uint32_t(2)); }); }); (num(t51248) * (0.35 + (0.65 * num(({ const Value t51246[] = {({ const Value t51247[] = {sd_28798, add(Value(2341.0), z_28786), Value((X_28806 / 900.0))}; call(G.noise_269, undefined, t51247, uint32_t(3)); }), Value((-0.5)), Value(0.2)}; call(G.ease_267, undefined, t51246, uint32_t(3)); }))))); });
if (((on14_28807 < 0.12) || less(f3194(0.0, sd_28798, z_28786, i_28804), Value(0.82), 1))) {
continue;
}
double h4_28808 = (({ double t51250 = (16.0 + (40.0 * num(f3194(1.0, sd_28798, z_28786, i_28804)))); (t51250 + ({ double t51249 = (less(z_28786, Value(600.0), 1) ? 190.0 : 70.0); (t51249 * Jpow(num(f3194(2.0, sd_28798, z_28786, i_28804)), 4.0)); })); }) * on14_28807); double w_28809 = (16.0 + (18.0 * num(f3194(3.0, sd_28798, z_28786, i_28804)))); Value x_28810 = ({ const Value t51251 = K2_28785; ({ const Value t51252[] = {Value(X_28806), z_28786}; invoke(t51251, NM(523), SITE(32272), t51252, uint32_t(2)); }); }); Value y_28811 = add(element(Y_28792, ({ const Value t51253[] = {Value(Jround(((num(x_28810) - num(x02_28789)) / num(SP_28791)))), Value(0.0), Value((num(N8_28788) - 1.0))}; call(G.clamp4_264, undefined, t51253, uint32_t(3)); })), Value(2.0));
if ((((less(x_28810, get(K2_28785, NM(526), SITE(32273)), 1) || ({ Value t51254 = add(x_28810, Value((w_28809 * m3_28800))); less(t51254, get(get(K2_28785, NM(488), SITE(32274)), NM(7), SITE(32275)), 0); })) || ((h4_28808 * m3_28800) < 2.0)) || (less(({ const Value t51255 = get(K2_28785, NM(104), SITE(32276)); ({ const Value t51256[] = {Value(X_28806), z_28786}; invoke(t51255, NM(81), SITE(32277), t51256, uint32_t(2)); }); }), Value(1.0), 0) && less(({ const Value t51257 = get(K2_28785, NM(515), SITE(32278)); ({ const Value t51258[] = {Value(X_28806)}; invoke(t51257, NM(42), SITE(32279), t51258, uint32_t(1)); }); }), Value(1.5), 1)))) {
continue;
}
(void)({ const Value t51259[] = {K2_28785, glue({TX(1721), z_28786, TX(115), i_28804->v}), x_28810, y_28811, Value(m3_28800), listed({Value(((-3.0) / m3_28800)), Value((h4_28808 + (3.0 / m3_28800))), Value((w_28809 + (3.0 / m3_28800))), Value((3.0 / m3_28800))}), Value(function(w3196, "", 1, {q0_28801, y_28811, Value(h4_28808), Value(m3_28800), x_28810, Value(w_28809), ink2_28802, sd_28798, Value(reinterpret_cast<uint64_t>(i_28804), 0), z_28786, L5_28794, css12_28795}, 2)), Value(function(w3197, "", 0, {}, 2))}; call(G.kept8_2634, undefined, t51259, uint32_t(8)); });
}
} }
return undefined;
}
// rr2 104194
Value f3215(Value n3_29017, Value K2_28935, double i_28939, Box* e_29014) { Globals& G = *now_; 
return ({ const Value t51827[] = {get(get(K2_28935, NM(515), SITE(32524)), NM(516), SITE(32525)), add(Value(2100.0), n3_29017), add(Value((i_28939 * 5.0)), e_29014->v)}; call(G.hash_268, undefined, t51827, uint32_t(3)); });
}
Value w3215(const Call& c) { (void)c; const Value K2_28935 = c.fn->held_()[0]; const double i_28939 = num(c.fn->held_()[1]); Box* e_29014 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3215(c[0], K2_28935, i_28939, e_29014)); }
// at19 110035
Value f3303(double e_29890, Value x_29885, Value g_29888, double R6_29887, Value y_29886) { 
return listed({add(x_29885, Value((num(element(element(g_29888, e_29890), 0.0)) * R6_29887))), Value((num(y_29886) - (num(element(element(g_29888, e_29890), 1.0)) * R6_29887)))});
}
// function 111584
Value w3314(const Call& c) { Globals& G = *now_; (void)c;   const double id_29945 = num(c.fn->held_()[0]);  Value c2_29956 = c[0]; Value dim15_29957 = c[1]; Value put7_29958 = c[2]; 
(void)({ const Value t53669[] = {G.HULL_3485, listed({Value(234.0), Value(234.0), Value(228.0)})}; call(put7_29958, undefined, t53669, uint32_t(2)); });
(void)({ const Value t53670[] = {G.STRIPE_3486, element(G.SHADE_3441, Jmod(id_29945, 6.0)), Value(false)}; call(put7_29958, undefined, t53670, uint32_t(3)); });
return undefined;
}
// function 115550
Value w3410(const Call& c) { (void)c;   const Value eager_30703 = c.fn->held_()[0]; Box* S44_30700 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value m3_30790 = c[0]; Value k_30791 = c[1]; 
return ({ const Value t55799 = ({ const Value t55798 = m3_30790; !truthy(t55798) ? t55798 : Value(f3406(k_30791, S44_30700)); }); !truthy(t55799) ? t55799 : Value(less(element(eager_30703, k_30791), Value(5.0), 0)); });
}
// lockSounds 115631
Value f3413(Value w_30827, Value s2_30828) { Globals& G = *now_; 
Value q2_30829 = ({ const Value t55805[] = {w_30827, s2_30828}; call(G.lockAt_3613, undefined, t55805, uint32_t(2)); }); Value S44_30830 = ({ const Value t55807 = q2_30829; !truthy(t55807) ? t55807 : ({ const Value t55806[] = {w_30827, q2_30829}; call(G.stateOf_3620, undefined, t55806, uint32_t(2)); }); });
return (truthy(S44_30830) ? ({ const Value t55810 = ({ const Value t55808 = get(S44_30830, NM(143), SITE(34795)); ({ const Value t55809[] = {Value(0.0)}; invoke(t55808, NM(540), SITE(34796), t55809, uint32_t(1)); }); }); ({ const Value t55811[] = {Value(function(w3414, "", 1, {s2_30828}, 2))}; invoke(t55810, NM(16), SITE(34797), t55811, uint32_t(1)); }); }) : Value(array()));
}
Value w3413(const Call& c) { (void)c;  return Value(f3413(c[0], c[1])); }
// stamp 115918
Value f3417(Value key7_30848, Value w_30849, Value lo_30850, Value hi_30851, Value m3_30852, Value paint4_30853) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value q2_30854 = ({ const Value t55833[] = {Value((num(m3_30852) * num(call(G.dpr_3662, undefined, nullptr, uint32_t(0)))))}; call(G.step2_3663, undefined, t55833, uint32_t(1)); }); Value id_30855 = ({ Value t55836 = add(key7_30848, TX(254)); add(t55836, ({ const Value t55834 = q2_30854; ({ const Value t55835[] = {Value(2.0)}; invoke(t55834, NM(437), SITE(34814), t55835, uint32_t(1)); }); })); });
Value S44_30856 = ({ const Value t55837 = G.kept9_3659; ({ const Value t55838[] = {id_30855}; invoke(t55837, NM(75), SITE(34815), t55838, uint32_t(1)); }); });
if (truthy(S44_30856)) {
{
(void)({ const Value t55839 = G.kept9_3659; ({ const Value t55840[] = {id_30855}; invoke(t55839, NM(115), SITE(34816), t55840, uint32_t(1)); }); });
(void)({ const Value t55841 = G.kept9_3659; ({ const Value t55842[] = {id_30855, S44_30856}; invoke(t55841, NM(76), SITE(34817), t55842, uint32_t(2)); }); });
return S44_30856;
}
}
double W9_30857 = Jmax(2.0, (std::ceil((num(w_30849) * num(q2_30854))) + 2.0)); double H7_30858 = Jmax(2.0, (std::ceil(((num(hi_30851) - num(lo_30850)) * num(q2_30854))) + 2.0));
(void)(S44_30856 = made(SHAPE(547), {f3418(0.0, W9_30857, H7_30858, q2_30854, lo_30850, paint4_30853), f3418(1.0, W9_30857, H7_30858, q2_30854, lo_30850, paint4_30853), Value((W9_30857 / num(q2_30854))), add(Value(((H7_30858 - 1.0) / num(q2_30854))), lo_30850), Value((H7_30858 / num(q2_30854))), Value(((2.0 * W9_30857) * H7_30858))}));
({ const Value t55843 = G.stats_3661; const Value t55845 = get(t55843, NM(93), SITE(34818)); const double t55846 = (num(t55845) + 1.0); set(t55843, NM(93), Value(t55846), SITE(34819)); t55846; });
(void)({ const Value t55847 = G.kept9_3659; ({ const Value t55848[] = {id_30855, S44_30856}; invoke(t55847, NM(76), SITE(34820), t55848, uint32_t(2)); }); });
(void)(G.sum_3660 = ({ Value t55849 = G.sum_3660; add(t55849, get(S44_30856, NM(111), SITE(34821))); }));
for (Walk t55850(G.kept9_3659); t55850.next();) { const Value t55851 = listOf(t55850.now()); Value k_30863 = element(t55851, 0.0); Value o_30864 = element(t55851, 1.0);
{
if (({ Value t55852 = G.sum_3660; less(t55852, Value(G.LIM_3645), 0); })) {
break;
}
if (equal(o_30864, S44_30856)) {
break;
}
(void)({ const Value t55853 = G.kept9_3659; ({ const Value t55854[] = {k_30863}; invoke(t55853, NM(115), SITE(34822), t55854, uint32_t(1)); }); });
(void)(G.sum_3660 = Value(({ Value t55855 = G.sum_3660; (num(t55855) - num(get(o_30864, NM(111), SITE(34823)))); })));
}
}
return S44_30856;
}
// function 118048
Value w3549(const Call& c) { (void)c;   const double T6_31656 = num(c.fn->held_()[0]); const Value h4_31629 = c.fn->held_()[1]; const double v_31661 = num(c.fn->held_()[2]);  Value B14_31663 = c[0]; 
return ({ Value t57787 = get(h4_31629, NM(83), SITE(36006)); f3575(B14_31663, T6_31656, t57787, add(get(h4_31629, NM(516), SITE(36007)), Value(v_31661))); });
}
// at19 118529
Value f3591(Value X_31970, double z_31971, Value c2_31960, Value PX_31961, Value PY_31962, Value world_31963) { 
return ({ const Value t58628 = c2_31960; ({ const Value t58629[] = {({ const Value t58630[] = {X_31970, Value(z_31971)}; call(PX_31961, undefined, t58630, uint32_t(2)); }), ({ const Value t58631[] = {add(({ const Value t58632 = world_31963; ({ const Value t58633[] = {X_31970}; invoke(t58632, NM(42), SITE(36538), t58633, uint32_t(1)); }); }), Value(((z_31971 > 28.0) ? 0.06 : 0.0))), Value(z_31971)}; call(PY_31962, undefined, t58631, uint32_t(2)); })}; invoke(t58628, NM(276), SITE(36539), t58629, uint32_t(2)); }); });
}
// night7 118878
Value w3642(const Call& c) { Globals& G = *now_; (void)c;     Value c2_32237 = c[0]; Value r4_32238 = c[1]; const Value t59047 = listOf(c[2]); Value a2_32239 = element(t59047, 0.0); Value k_32240 = element(t59047, 1.0); Value t59048 = c[3]; if (t59048.undef()) t59048 = listed({Value(3.0), Value(4.0), Value(8.0)}); Value dark5_32241 = t59048; Value t59049 = c[4]; if (t59049.undef()) t59049 = Value(0.95); Value deep4_32242 = t59049; 
(void)({ const Value t59050 = c2_32237; invoke(t59050, NM(35), SITE(36858), nullptr, uint32_t(0)); });
(void)({ const Value t59051 = c2_32237; ({ const Value t59052[] = {a2_32239}; invoke(t59051, NM(279), SITE(36859), t59052, uint32_t(1)); }); });
{ double i_32243 = 0.0;
for (; (i_32243 < 6.0); (i_32243 = (i_32243 + 1.0))) {
{
Value e_32244 = ({ const Value t59054[] = {Value(({ double t59055 = (1.0 - (2.0 * num(k_32240))); (t59055 + ((i_32243 - 2.5) * 0.07)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t59054, uint32_t(3)); });
(void)({ const Value t59056 = c2_32237; invoke(t59056, NM(119), SITE(36860), nullptr, uint32_t(0)); });
(void)({ const Value t59057 = c2_32237; ({ const Value t59058[] = {Value(0.0), Value(0.0), add(r4_32238, Value(0.7)), Value((M_PI / 2.0)), Value((M_PI * 1.5))}; invoke(t59057, NM(275), SITE(36861), t59058, uint32_t(5)); }); });
(void)({ const Value t59059 = c2_32237; ({ const Value t59060[] = {Value(0.0), Value(0.0), Value((std::fabs(num(e_32244)) * num(add(r4_32238, Value(0.7))))), add(r4_32238, Value(0.7)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0)), Value(less(e_32244, Value(0.0), 0))}; invoke(t59059, NM(324), SITE(36862), t59060, uint32_t(8)); }); });
(void)({ const Value t59062 = ({ const Value t59061[] = {dark5_32241, Value((1.0 - Jpow((1.0 - num(deep4_32242)), (1.0 / 5.0))))}; call(G.css2_2578, undefined, t59061, uint32_t(2)); }); set(c2_32237, NM(27), t59062, SITE(36863)); t59062; });
(void)({ const Value t59063 = c2_32237; invoke(t59063, NM(204), SITE(36864), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t59064 = c2_32237; invoke(t59064, NM(40), SITE(36865), nullptr, uint32_t(0)); });
return undefined;
}
// function 119725
Value w3674(const Call& c) { (void)c;   const Value K2_32627 = c.fn->held_()[0]; const Value q2_32631 = c.fn->held_()[1]; const Value S44_32632 = c.fn->held_()[2]; Box* k_32633 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3684(K2_32627, q2_32631, S44_32632, num(k_32633->v));
}
// W9 121200
Value f3746(double y_33172, double w0_33163, double w1_33164, Value h4_33165) { Globals& G = *now_; 
return ({ const Value t61047[] = {Value(w0_33163), Value(w1_33164), Value((y_33172 / num(h4_33165)))}; call(G.mix3_265, undefined, t61047, uint32_t(3)); });
}
// h4 122882
Value f3803(double e_33588, Value sd_33518, Value n3_33500, Box* i_33577, Box* q2_33575, Value H_3_33579) { Globals& G = *now_; 
return ({ const Value t61954 = H_3_33579; const Value t61955 = Value(((num(q2_33575->v) * 8.0) + e_33588)); Value t61953 = element(t61954, t61955); if (t61953.none()) { t61953 = ({ const Value t61956[] = {sd_33518, Value(((3590.0 + e_33588) + (num(n3_33500) * 7.0))), ({ double t61957 = (num(i_33577->v) * 5.0); add(Value(t61957), q2_33575->v); })}; call(G.hash_268, undefined, t61956, uint32_t(3)); }); put(t61954, t61955, t61953); } t61953; });
}
// function 123178
Value w3819(const Call& c) { (void)c;   const Value key7_33687 = c.fn->held_()[0];  Value q2_33744 = c[0]; 
return ({ const Value t62160 = element(q2_33744, key7_33687); truthy(t62160) ? t62160 : Value(0.0); });
}
// half6 123326
Value f3834(double h4_33869) { Globals& G = *now_; 
return ((h4_33869 < 300.0) ? ({ const Value t62476[] = {Value(34.0), Value(15.0), Value(Jpow((h4_33869 / 300.0), 0.7))}; call(G.mix3_265, undefined, t62476, uint32_t(3)); }) : ((h4_33869 < 497.0) ? ({ const Value t62477[] = {Value(15.0), Value(9.0), Value(((h4_33869 - 300.0) / 197.0))}; call(G.mix3_265, undefined, t62477, uint32_t(3)); }) : ({ const Value t62478[] = {Value(4.0), Value(1.6), Value(((h4_33869 - 497.0) / 137.0))}; call(G.mix3_265, undefined, t62478, uint32_t(3)); })));
}
// function 123785
Value w3885(const Call& c) { (void)c;   const Value K2_34174 = c.fn->held_()[0];  Value q2_34183 = c[0]; 
return ({ const Value t63378 = get(K2_34174, NM(515), SITE(39275)); ({ const Value t63379[] = {q2_34183}; invoke(t63378, NM(42), SITE(39276), t63379, uint32_t(1)); }); });
}
// function 123822
Value w3896(const Call& c) { (void)c;   const double d_34243 = num(c.fn->held_()[0]); const double H7_34188 = num(c.fn->held_()[1]); const Value a0_34211 = c.fn->held_()[2]; const Value b0_34212 = c.fn->held_()[3];  Value X_34244 = c[0]; 
return Value((f3887(X_34244, H7_34188, a0_34211, b0_34212) + d_34243));
}
// function 124175
Value w3928(const Call& c) { (void)c;   const Value q2_34506 = c.fn->held_()[0];  Value e_34507 = c[0]; 
return ({ const Value t64154 = q2_34506; ({ const Value t64155[] = {e_34507}; invoke(t64154, NM(443), SITE(39681), t64155, uint32_t(1)); }); });
}
// r4 124380
Value f3948(double n3_34620, double s2_34605) { Globals& G = *now_; 
return ({ const Value t64446[] = {Value(s2_34605), Value(n3_34620), Value(61.0)}; call(G.hash_268, undefined, t64446, uint32_t(3)); });
}
// plaza 124740
Value f3970(Value K2_34789, Value i_34790, Value T6_34791) { Globals& G = *now_; 
Value P15_34792 = ({ const Value t64975[] = {K2_34789, T6_34791}; call(G.at10_4036, undefined, t64975, uint32_t(2)); }); Value f3_34793 = ({ const Value t64976[] = {K2_34789}; call(G.near6_3195, undefined, t64976, uint32_t(1)); }); const Value t64977 = K2_34789; needObject(t64977); Value L5_34794 = get(t64977, NM(207), SITE(40049)); Value s2_34795 = get(i_34790, NM(516), SITE(40050));
(void)({ const Value t64978 = P15_34792; ({ const Value t64979[] = {Value((-22.0)), Value(0.0), Value(44.0), Value(0.5), ({ const Value t64980[] = {listed({Value(190.0), Value(188.0), Value(182.0)})}; call(f3_34793, undefined, t64980, uint32_t(1)); })}; invoke(t64978, NM(488), SITE(40051), t64979, uint32_t(5)); }); });
(void)({ const Value t64981 = P15_34792; ({ const Value t64982[] = {Value((-15.0)), Value(0.5), Value(30.0), Value(9.0), ({ const Value t64983 = K2_34789; ({ const Value t64984[] = {({ const Value t64985 = K2_34789; ({ const Value t64986[] = {({ const Value t64987 = K2_34789; ({ const Value t64988[] = {({ const Value t64989 = L5_34794; ({ const Value t64990[] = {listed({Value(110.0), Value(130.0), Value(146.0)})}; invoke(t64989, NM(193), SITE(40052), t64990, uint32_t(1)); }); }), get(L5_34794, NM(506), SITE(40053)), Value(0.35)}; invoke(t64987, NM(480), SITE(40054), t64988, uint32_t(3)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.6 * num(({ const Value t64991[] = {K2_34789}; call(G.eve3_3928, undefined, t64991, uint32_t(1)); }))))}; invoke(t64985, NM(480), SITE(40055), t64986, uint32_t(3)); }); })}; invoke(t64983, NM(479), SITE(40056), t64984, uint32_t(1)); }); })}; invoke(t64981, NM(488), SITE(40057), t64982, uint32_t(5)); }); });
(void)({ const Value t64992 = P15_34792; ({ const Value t64993[] = {({ const Value t64994 = global(NM(122), SITE(40058)); ({ const Value t64995[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w3971, "", 2, {}, 2))}; invoke(t64994, NM(123), SITE(40059), t64995, uint32_t(2)); }); }), ({ const Value t64996[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(f3_34793, undefined, t64996, uint32_t(1)); }), Value(1.2)}; invoke(t64992, NM(210), SITE(40060), t64993, uint32_t(3)); }); });
(void)({ const Value t64997 = P15_34792; ({ const Value t64998[] = {Value((-17.0)), Value(9.4), Value(34.0), Value(0.7), ({ const Value t64999[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_34793, undefined, t64999, uint32_t(1)); })}; invoke(t64997, NM(488), SITE(40061), t64998, uint32_t(5)); }); });
(void)({ const Value t65000 = P15_34792; ({ const Value t65001[] = {Value((-3.0)), Value(0.5), Value(6.0), Value(3.0), ({ const Value t65002 = K2_34789; ({ const Value t65003[] = {({ const Value t65004 = K2_34789; ({ const Value t65005[] = {({ const Value t65006 = L5_34794; ({ const Value t65007[] = {listed({Value(90.0), Value(100.0), Value(110.0)})}; invoke(t65006, NM(193), SITE(40062), t65007, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(224.0)}), Value((0.4 + (0.5 * num(({ const Value t65008[] = {K2_34789}; call(G.eve3_3928, undefined, t65008, uint32_t(1)); })))))}; invoke(t65004, NM(480), SITE(40063), t65005, uint32_t(3)); }); })}; invoke(t65002, NM(479), SITE(40064), t65003, uint32_t(1)); }); })}; invoke(t65000, NM(488), SITE(40065), t65001, uint32_t(5)); }); });
const Value t65009 = K2_34789; needObject(t65009); Value c2_34796 = get(t65009, NM(186), SITE(40066));
(void)({ const double t65010 = Jmax(2.0, (0.55 * num(get(P15_34792, NM(302), SITE(40067))))); set(c2_34796, NM(290), Value(t65010), SITE(40068)); t65010; });
(void)({ const Value t65012 = ({ const Value t65011[] = {listed({Value(186.0), Value(62.0), Value(50.0)})}; call(f3_34793, undefined, t65011, uint32_t(1)); }); set(c2_34796, NM(289), t65012, SITE(40069)); t65012; });
(void)({ const Value t65013 = c2_34796; invoke(t65013, NM(119), SITE(40070), nullptr, uint32_t(0)); });
(void)({ const Value t65014 = c2_34796; ({ const Value t65015[] = {({ const Value t65016 = P15_34792; ({ const Value t65017[] = {Value((-9.6))}; invoke(t65016, NM(481), SITE(40071), t65017, uint32_t(1)); }); }), ({ const Value t65018 = P15_34792; ({ const Value t65019[] = {Value(2.9)}; invoke(t65018, NM(485), SITE(40072), t65019, uint32_t(1)); }); }), Value((2.3 * num(get(P15_34792, NM(302), SITE(40073))))), Value((2.4 * num(get(P15_34792, NM(302), SITE(40074))))), Value(0.5), Value(0.0), Value(G.TAU54_3907)}; invoke(t65014, NM(324), SITE(40075), t65015, uint32_t(7)); }); });
(void)({ const Value t65020 = c2_34796; invoke(t65020, NM(291), SITE(40076), nullptr, uint32_t(0)); });
(void)({ const double t65021 = 0.9; set(c2_34796, NM(290), Value(t65021), SITE(40077)); t65021; });
(void)({ const Value t65022[] = {K2_34789, P15_34792, listed({listed({Value((-19.5)), Value(8.0), TX(2446)}), listed({Value(9.6), Value(7.0), TX(2446)}), listed({Value(14.4), Value(8.4), TX(2446)}), listed({Value(19.6), Value(7.4), TX(2433)})}), s2_34795}; call(G.trees_4041, undefined, t65022, uint32_t(4)); });
for (Walk t65023(listed({Value((-19.5)), Value(9.6), Value(14.4), Value(19.6)})); t65023.next();) { Value a2_34800 = t65023.now();
(void)({ const Value t65024 = P15_34792; ({ const Value t65025[] = {Value((num(a2_34800) - 1.1)), Value(0.4), Value(2.2), Value(0.7), ({ const Value t65026[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(f3_34793, undefined, t65026, uint32_t(1)); })}; invoke(t65024, NM(488), SITE(40078), t65025, uint32_t(5)); }); });
}
Value t_34797 = ({ const Value t65027[] = {K2_34789}; call(G.hourOf_3917, undefined, t65027, uint32_t(1)); });
if ((less(t_34797, Value(7.0), 1) && less(t_34797, Value(21.0), 0))) {
(void)({ const Value t65028[] = {K2_34789, add(get(i_34790, NM(103), SITE(40079)), Value(4.0)), Value((num(get(i_34790, NM(522), SITE(40080))) - 0.6)), Value((4.0 + ((less(t_34797, Value(11.5), 1) && less(t_34797, Value(13.5), 0)) ? 4.0 : 0.0))), s2_34795, Value(26.0), made(SHAPE(638), {TX(2489)})}; call(G.crowd3_4038, undefined, t65028, uint32_t(7)); });
}
return undefined;
}
Value w3970(const Call& c) { (void)c;  return Value(f3970(c[0], c[1], c[2])); }
// ring7 126277
Value f4023(Value X_35278, Value Y_35279, double sx_35280, double sy_35281, double a3_35282, Value c2_35259, Value K2_35257, double R6_35274, Value col_35275, Value n3_35258) { Globals& G = *now_; 
(void)({ const Value t66399 = c2_35259; invoke(t66399, NM(35), SITE(40778), nullptr, uint32_t(0)); });
(void)({ const Value t66400 = c2_35259; ({ const Value t66401[] = {X_35278, Y_35279}; invoke(t66400, NM(187), SITE(40779), t66401, uint32_t(2)); }); });
(void)({ const Value t66402 = c2_35259; ({ const Value t66403[] = {Value(sx_35280), Value(sy_35281)}; invoke(t66402, NM(188), SITE(40780), t66403, uint32_t(2)); }); });
(void)({ const Value t66404[] = {K2_35257, Value(0.0), Value(0.0), Value(R6_35274), col_35275, Value((a3_35282 * num(n3_35258)))}; call(G.glow3_3199, undefined, t66404, uint32_t(6)); });
(void)({ const Value t66405 = c2_35259; invoke(t66405, NM(40), SITE(40781), nullptr, uint32_t(0)); });
return undefined;
}
// slopes 129461
double f4055(Value sc_35552, Value X_35553, Value z_35554, Value h4_35555, Value side8_35556) { Globals& G = *now_; 
Value w_35557 = get(sc_35552, NM(4), SITE(41059)); Value id_35558 = get(get(w_35557, NM(104), SITE(41060)), NM(80), SITE(41061));
if ((!equal(id_35558, TX(531)) && !equal(id_35558, TX(56)))) {
return 0.0;
}
Value p_35559 = ({ const Value t66941 = w_35557; ({ const Value t66942[] = {X_35553, Value(function(w4056, "", 1, {}, 2))}; invoke(t66941, NM(267), SITE(41062), t66942, uint32_t(2)); }); });
if (less(p_35559, Value(0.05), 0)) {
return 0.0;
}
Value n3_35560 = ({ const Value t66943[] = {z_35554}; call(G.rowOf2_4189, undefined, t66943, uint32_t(1)); }); Value sd_35561 = get(w_35557, NM(516), SITE(41063)); Value x_35562 = add(X_35553, Value((less(side8_35556, Value(0.0), 1) ? 700000.0 : 0.0)));
if (equal(id_35558, TX(56))) {
return (less(z_35554, Value(260.0), 0) ? 0.0 : ({ Value t66951 = ({ const Value t66944[] = {Value((num(add(({ Value t66947 = ({ const Value t66945[] = {sd_35561, add(Value(1700.0), n3_35560), Value((num(x_35562) / (num(z_35554) * 0.34)))}; call(G.noise_269, undefined, t66945, uint32_t(3)); }); add(t66947, Value((0.5 * num(({ const Value t66946[] = {sd_35561, add(Value(1705.0), n3_35560), Value((num(x_35562) / (num(z_35554) * 0.1)))}; call(G.noise_269, undefined, t66946, uint32_t(3)); }))))); }), p_35559)) - 0.42)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t66944, uint32_t(3)); }); (num(t66951) * num(({ const Value t66948[] = {Value((num(h4_35555) - num(({ const Value t66949 = w_35557; ({ const Value t66950[] = {X_35553}; invoke(t66949, NM(42), SITE(41064), t66950, uint32_t(1)); }); })))), Value(8.0), Value(30.0)}; call(G.ease_267, undefined, t66948, uint32_t(3)); }))); }));
}
double g_35563 = ({ double t66954 = (num(({ const Value t66952[] = {sd_35561, add(Value(3580.0), n3_35560), Value((num(x_35562) / 90.0))}; call(G.noise_269, undefined, t66952, uint32_t(3)); })) * 0.7); (t66954 + (num(({ const Value t66953[] = {sd_35561, add(Value(3581.0), n3_35560), Value((num(x_35562) / 26.0))}; call(G.noise_269, undefined, t66953, uint32_t(3)); })) * 0.3)); });
return ({ double t66961 = ({ Value t66959 = ({ const Value t66955[] = {Value(((num(h4_35555) - num(({ const Value t66956 = w_35557; ({ const Value t66957[] = {X_35553}; invoke(t66956, NM(42), SITE(41065), t66957, uint32_t(1)); }); }))) + (7.0 * g_35563))), Value(3.5), Value(9.0)}; call(G.ease_267, undefined, t66955, uint32_t(3)); }); (num(t66959) * num(({ const Value t66958[] = {add(p_35559, Value((g_35563 * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_267, undefined, t66958, uint32_t(3)); }))); }); (t66961 * num(({ const Value t66960[] = {z_35554, Value(88.0), Value(130.0)}; call(G.ease_267, undefined, t66960, uint32_t(3)); }))); });
}
// part 130084
Value f4143(Value e_36249, Value g_36250, bool along4_36251) { Globals& G = *now_; 
if (along4_36251) {
{
double d_36257 = ({ Value t68045 = get(g_36250, NM(103), SITE(41774)); (num(t68045) - num(get(e_36249, NM(103), SITE(41775)))); }); Value own9_36258 = get(get(e_36249, NM(1204), SITE(41776)), NM(514), SITE(41777)); Value his2_36259 = get(get(g_36250, NM(1204), SITE(41778)), NM(514), SITE(41779)); double x_36260 = (truthy(({ const Value t68053 = own9_36258; !truthy(t68053) ? t68053 : Value(({ Value t68052 = get(own9_36258, NM(61), SITE(41789)); !equal(t68052, ({ 0.0; undefined; })); })); })) ? ((d_36257 > 0.0) ? ({ Value t68046 = get(own9_36258, NM(61), SITE(41780)); (num(t68046) - num(get(e_36249, NM(103), SITE(41781)))); }) : ({ Value t68047 = get(e_36249, NM(103), SITE(41782)); (num(t68047) - num(get(own9_36258, NM(117), SITE(41783)))); })) : (truthy(({ const Value t68051 = his2_36259; !truthy(t68051) ? t68051 : Value(({ Value t68050 = get(his2_36259, NM(61), SITE(41788)); !equal(t68050, ({ 0.0; undefined; })); })); })) ? (std::fabs(d_36257) - ((d_36257 > 0.0) ? ({ Value t68048 = get(g_36250, NM(103), SITE(41784)); (num(t68048) - num(get(his2_36259, NM(117), SITE(41785)))); }) : ({ Value t68049 = get(his2_36259, NM(61), SITE(41786)); (num(t68049) - num(get(g_36250, NM(103), SITE(41787)))); }))) : (std::fabs(d_36257) / 2.0)));
return ({ const Value t68054[] = {Value((x_36260 / std::fabs(d_36257))), Value(0.04), Value(0.96)}; call(G.clamp4_264, undefined, t68054, uint32_t(3)); });
}
}
double a2_36252 = ({ Value t68055 = get(e_36249, NM(522), SITE(41790)); Jmin(num(t68055), num(get(g_36250, NM(522), SITE(41791)))); }); double b_36253 = ({ Value t68056 = get(e_36249, NM(522), SITE(41792)); Jmax(num(t68056), num(get(g_36250, NM(522), SITE(41793)))); }); Value n3_36254 = ({ const Value t68057[] = {Value(b_36253)}; call(G.rowOf2_4189, undefined, t68057, uint32_t(1)); }); Value q2_36255 = ((a2_36252 < 57.0) ? Value(57.0) : ({ Value t68058 = G.ROWS_3_4188; element(t68058, add(n3_36254, Value(1.0))); }));
double v_36256 = ((less(q2_36255, Value(a2_36252), 1) && less(q2_36255, Value(b_36253), 0)) ? ((num(q2_36255) - a2_36252) / (b_36253 - a2_36252)) : 0.5);
return ({ const Value t68059[] = {Value((({ Value t68060 = get(e_36249, NM(522), SITE(41794)); less(t68060, get(g_36250, NM(522), SITE(41795)), 0); }) ? v_36256 : (1.0 - v_36256))), Value(0.04), Value(0.96)}; call(G.clamp4_264, undefined, t68059, uint32_t(3)); });
}
// function 130100
Value w4148(const Call& c) { (void)c;   const Value o_36270 = c.fn->held_()[0];   
return get(o_36270, NM(699), SITE(41808));
}
// at19 132182
Value w4375(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_37851 = c.fn->held_()[0]; const Value out10_37843 = c.fn->held_()[1]; const Value C7_37849 = c.fn->held_()[2]; const Value sc_37841 = c.fn->held_()[3]; const Value m3_37845 = c.fn->held_()[4]; const Value dir_37846 = c.fn->held_()[5];  Value o_37878 = c[0]; Value y_37879 = c[1]; Value t70779 = c[2]; if (t70779.undef()) t70779 = Value((-0.45)); Value e_37880 = t70779; 
Value p_37881 = f4374(e_37880, C7_37849, sc_37841, m3_37845, dir_37846, out10_37843); Value v_37882 = ({ const Value t70780[] = {p_37881, o_37878}; call(G.aside_4172, undefined, t70780, uint32_t(2)); });
return listed({({ Value t70781 = get(p_37881, NM(7), SITE(43719)); add(t70781, element(v_37882, 0.0)); }), add(Value(({ Value t70782 = get(P15_37851, NM(552), SITE(43720)); (num(t70782) - num(get(out10_37843, NM(8), SITE(43721)))); })), y_37879), ({ Value t70783 = get(p_37881, NM(522), SITE(43722)); add(t70783, element(v_37882, 1.0)); })});
}
// function 132447
Value w4414(const Call& c) { (void)c;     Value u_38184 = c[0]; 
return Value((1.0 - num(u_38184)));
}
// function 134854
Value w4458(const Call& c) { (void)c;   const Value q2_38551 = c.fn->held_()[0]; const Value L5_38549 = c.fn->held_()[1]; const Value R6_38550 = c.fn->held_()[2]; const Value out10_38548 = c.fn->held_()[3]; const double d_38573 = num(c.fn->held_()[4]);  Value i_38574 = c[0]; Value X_38575 = c[1]; Value h4_38576 = c[2]; 
(void)f4456(X_38575, (equal(q2_38551, TX(2603)) ? 0.5 : 0.58), MISSING, out10_38548, L5_38549, R6_38550);
for (Walk t71862(({ const Value t71865 = listed({listed({L5_38549, Value((-1.85))}), listed({Value((-1.85)), R6_38550})}); invoke(t71865, NM(71), SITE(44229), nullptr, uint32_t(0)); })); t71862.next();) { const Value t71863 = listOf(t71862.now()); Value j_38577 = element(t71863, 0.0); const Value t71864 = listOf(element(t71863, 1.0)); Value o0_38578 = element(t71864, 0.0); Value o1_38579 = element(t71864, 1.0);
{
double v_38580 = (0.93 + (0.15 * num(({ const Value t71866[] = {j_38577}; call(h4_38576, undefined, t71866, uint32_t(1)); }))));
if (less(({ const Value t71867[] = {j_38577, Value(1.0)}; call(h4_38576, undefined, t71867, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t71868 = out10_38548; ({ const Value t71869[] = {made(SHAPE(683), {listed({listed({X_38575, o0_38578}), listed({add(X_38575, Value(d_38573)), o0_38578}), listed({add(X_38575, Value(d_38573)), o1_38579}), listed({X_38575, o1_38579})}), listed({Value(v_38580), Value(v_38580), Value((v_38580 * 0.995))})})}; invoke(t71868, NM(2), SITE(44230), t71869, uint32_t(1)); }); });
}
if ((equal(q2_38551, TX(46)) && less(({ const Value t71870[] = {j_38577, Value(2.0)}; call(h4_38576, undefined, t71870, uint32_t(2)); }), Value(0.16), 0))) {
{
Value u_38581 = add(o0_38578, Value(({ double t71872 = (num(o1_38579) - num(o0_38578)); (t71872 * num(({ const Value t71871[] = {j_38577, Value(3.0)}; call(h4_38576, undefined, t71871, uint32_t(2)); }))); })));
(void)({ const Value t71873 = out10_38548; ({ const Value t71874[] = {made(SHAPE(684), {listed({listed({X_38575, u_38581}), listed({add(X_38575, Value((d_38573 * 0.5))), add(u_38581, Value((0.5 * (num(({ const Value t71875[] = {j_38577, Value(4.0)}; call(h4_38576, undefined, t71875, uint32_t(2)); })) - 0.5))))}), listed({add(X_38575, Value(d_38573)), add(u_38581, Value((1.4 * (num(({ const Value t71876[] = {j_38577, Value(5.0)}; call(h4_38576, undefined, t71876, uint32_t(2)); })) - 0.5))))})}), Value(0.035), listed({Value(0.55), Value(0.55), Value(0.55)})})}; invoke(t71873, NM(2), SITE(44231), t71874, uint32_t(1)); }); });
}
}
if ((equal(q2_38551, TX(46)) && less(({ const Value t71877[] = {j_38577, Value(6.0)}; call(h4_38576, undefined, t71877, uint32_t(2)); }), Value(0.3), 0))) {
(void)({ double t71881 = (num(X_38575) - 0.12); Value t71882 = add(o0_38578, Value(({ double t71879 = (num(o1_38579) - num(o0_38578)); (t71879 * num(({ const Value t71878[] = {j_38577, Value(7.0)}; call(h4_38576, undefined, t71878, uint32_t(2)); }))); }))); double t71883 = (0.16 + (0.3 * num(({ const Value t71880[] = {j_38577, Value(8.0)}; call(h4_38576, undefined, t71880, uint32_t(2)); })))); f4453(Value(t71881), t71882, 0.24, t71883, listed({Value(0.66), Value(0.82), Value(0.5)}), MISSING, out10_38548); });
}
if ((equal(q2_38551, TX(2604)) && less(({ const Value t71884[] = {j_38577, Value(2.0)}; call(h4_38576, undefined, t71884, uint32_t(2)); }), Value(0.2), 0))) {
(void)({ Value t71887 = add(X_38575, Value((6.0 * num(({ const Value t71885[] = {j_38577, Value(3.0)}; call(h4_38576, undefined, t71885, uint32_t(2)); }))))); Value t71888 = add(o0_38578, Value((2.0 * num(({ const Value t71886[] = {j_38577, Value(4.0)}; call(h4_38576, undefined, t71886, uint32_t(2)); }))))); f4453(t71887, t71888, 1.6, 0.9, listed({Value(0.8), Value(0.8), Value(0.82)}), MISSING, out10_38548); });
}
}
}
return undefined;
}
// g 134877
double f4460(double n3_38595, Value h4_38584) { 
return (0.22 * (num(({ const Value t71919[] = {Value(10.0), Value(n3_38595)}; call(h4_38584, undefined, t71919, uint32_t(2)); })) - 0.5));
}
// board6 135480
Value f4544(Value S44_39201, Value L5_39202, Value p_39203, Value at19_39204, double o_39205, Value side8_39206, Value out10_39207, Value big4_39208, Value look7_39209, Value bars7_39210) { if (missing(big4_39208)) big4_39208 = Value(1.0); if (missing(bars7_39210)) bars7_39210 = Value(0.0); 
Value f3_39211 = ({ const Value t72637 = S44_39201; ({ const Value t72638[] = {p_39203, Value(0.05)}; invoke(t72637, NM(158), SITE(44542), t72638, uint32_t(2)); }); }); Value g_39212 = ({ const Value t72639 = S44_39201; ({ const Value t72640[] = {p_39203, Value(0.07)}; invoke(t72639, NM(158), SITE(44543), t72640, uint32_t(2)); }); }); double w_39214 = (0.38 * num(big4_39208)); double y02_39215 = (less(big4_39208, Value(1.0), 1) ? 0.95 : 0.75); double y12_39216 = (y02_39215 + (0.76 * num(big4_39208))); double to2_39217 = (-num(side8_39206));
for (Walk t72641(listed({Value(((-0.22) * num(big4_39208))), Value((0.22 * num(big4_39208)))})); t72641.next();) { Value e_39224 = t72641.now();
(void)({ const Value t72642 = S44_39201; ({ const Value t72643[] = {L5_39202, p_39203, at19_39204, add(Value(o_39205), e_39224), Value(0.06), Value((y12_39216 - 0.1)), Value(0.05), listed({Value(128.0), Value(132.0), Value(132.0)})}; invoke(t72642, NM(766), SITE(44544), t72643, uint32_t(8)); }); });
}
(void)({ const Value t72644 = L5_39202; ({ const Value t72645[] = {f4545(f3_39211, (o_39205 - w_39214), y02_39215, at19_39204, p_39203), f4545(f3_39211, (o_39205 + w_39214), y02_39215, at19_39204, p_39203), f4545(f3_39211, (o_39205 + w_39214), y12_39216, at19_39204, p_39203), f4545(f3_39211, (o_39205 - w_39214), y12_39216, at19_39204, p_39203), (truthy(look7_39209) ? element(look7_39209, 0.0) : listed({Value(232.0), Value(233.0), Value(229.0)})), Value(19.0)}; invoke(t72644, NM(767), SITE(44545), t72645, uint32_t(6)); }); });
Value b_39218 = ({ const Value t72646 = S44_39201; ({ const Value t72647[] = {p_39203, Value(0.04)}; invoke(t72646, NM(158), SITE(44546), t72647, uint32_t(2)); }); });
(void)({ const Value t72648 = L5_39202; ({ const Value t72649[] = {f4545(b_39218, (o_39205 + w_39214), y02_39215, at19_39204, p_39203), f4545(b_39218, (o_39205 - w_39214), y02_39215, at19_39204, p_39203), f4545(b_39218, (o_39205 - w_39214), y12_39216, at19_39204, p_39203), f4545(b_39218, (o_39205 + w_39214), y12_39216, at19_39204, p_39203), listed({Value(120.0), Value(124.0), Value(124.0)}), Value(3.0)}; invoke(t72648, NM(767), SITE(44547), t72649, uint32_t(6)); }); });
double m3_39219 = ((y02_39215 + y12_39216) / 2.0); Value RED22_39220 = (truthy(look7_39209) ? element(look7_39209, 1.0) : listed({Value(204.0), Value(44.0), Value(36.0)}));
if (truthy(bars7_39210)) {
{ double i_39225 = 0.0;
for (; less(Value(i_39225), bars7_39210, 0); (i_39225 = (i_39225 + 1.0))) {
{
double x_39226 = (o_39205 + ((({ double t72651 = i_39225; (t72651 - ((num(bars7_39210) - 1.0) / 2.0)); }) * 0.24) * num(big4_39208))); double t_39227 = (0.07 * num(big4_39208)); double s2_39228 = ((0.1 * num(big4_39208)) * to2_39217); double y_39229 = (0.29 * num(big4_39208));
(void)({ const Value t72652 = L5_39202; ({ const Value t72653[] = {f4545(g_39212, ((x_39226 - t_39227) - s2_39228), (m3_39219 - y_39229), at19_39204, p_39203), f4545(g_39212, ((x_39226 + t_39227) - s2_39228), (m3_39219 - y_39229), at19_39204, p_39203), f4545(g_39212, ((x_39226 + t_39227) + s2_39228), (m3_39219 + y_39229), at19_39204, p_39203), f4545(g_39212, ((x_39226 - t_39227) + s2_39228), (m3_39219 + y_39229), at19_39204, p_39203), RED22_39220, Value(19.0)}; invoke(t72652, NM(767), SITE(44548), t72653, uint32_t(6)); }); });
}
} }
} else {
for (Walk t72654(listed({Value(((-0.36) * num(big4_39208))), Value(0.0)})); t72654.next();) { Value c2_39230 = t72654.now();
for (Walk t72655(listed({Value((-1.0)), Value(1.0)})); t72655.next();) { Value u_39231 = t72655.now();
{
double x02_39232 = (o_39205 + (to2_39217 * num(c2_39230))); double tip2_39233 = (0.2 * num(big4_39208)); double t_39234 = (0.18 * num(big4_39208)); double e_39235 = ((num(u_39231) * (y12_39216 - y02_39215)) / 2.0); Value q2_39236 = listed({f4545(g_39212, x02_39232, (m3_39219 + e_39235), at19_39204, p_39203), f4545(g_39212, (x02_39232 + (to2_39217 * t_39234)), (m3_39219 + e_39235), at19_39204, p_39203), f4545(g_39212, (x02_39232 + (to2_39217 * (t_39234 + tip2_39233))), m3_39219, at19_39204, p_39203), f4545(g_39212, (x02_39232 + (to2_39217 * tip2_39233)), m3_39219, at19_39204, p_39203)});
if (((to2_39217 * num(u_39231)) > 0.0)) {
(void)({ const Value t72656 = L5_39202; ({ const Value t72657[] = {element(q2_39236, 3.0), element(q2_39236, 2.0), element(q2_39236, 1.0), element(q2_39236, 0.0), RED22_39220, Value(19.0)}; invoke(t72656, NM(767), SITE(44549), t72657, uint32_t(6)); }); });
} else {
(void)({ const Value t72658 = L5_39202; ({ Arr* t72659 = array(3); spread(t72659, q2_39236); t72659->push(RED22_39220); t72659->push(Value(19.0)); const Value t72659r = invoke(t72658, NM(767), SITE(44550), t72659->a, uint32_t(t72659->n)); keep(t72659); t72659r; }); });
}
}
}
}
}
(void)({ const Value t72660 = get(out10_39207, NM(1098), SITE(44551)); ({ const Value t72661[] = {made(SHAPE(693), {({ const Value t72662[] = {({ const Value t72663 = S44_39201; ({ const Value t72664[] = {p_39203, Value(0.14)}; invoke(t72663, NM(158), SITE(44552), t72664, uint32_t(2)); }); }), Value(o_39205), add(get(p_39203, NM(552), SITE(44553)), Value(m3_39219))}; call(at19_39204, undefined, t72662, uint32_t(3)); }), side8_39206, listed({Value(1.0), Value(0.72), Value(0.66)})})}; invoke(t72660, NM(2), SITE(44554), t72661, uint32_t(1)); }); });
return undefined;
}
// function 137437
Value w4576(const Call& c) { (void)c;   const Value r4_39554 = c.fn->held_()[0];  const Value t73507 = listOf(c[0]); Value x_39562 = element(t73507, 0.0); Value y_39563 = element(t73507, 1.0); 
return Value((((less(x_39562, get(r4_39554, NM(321), SITE(45158)), 1) && less(x_39562, get(r4_39554, NM(322), SITE(45159)), 0)) && less(y_39563, Value((num(get(r4_39554, NM(368), SITE(45160))) - 0.1)), 1)) && less(y_39563, get(r4_39554, NM(369), SITE(45161)), 0)));
}
// function 137687
Value w4591(const Call& c) { (void)c;     Value s2_39654 = c[0]; 
return listed({get(s2_39654, NM(368), SITE(45420)), (truthy(get(s2_39654, NM(491), SITE(45424))) ? get(get(s2_39654, NM(491), SITE(45421)), NM(369), SITE(45422)) : get(s2_39654, NM(369), SITE(45423)))});
}
// function 137965
Value w4634(const Call& c) { (void)c;     Value y_39814 = c[0]; Value i_39815 = c[1]; Value l_39816 = c[2]; 
return Value((!truthy(i_39815) || ((num(y_39814) - num(element(l_39816, (num(i_39815) - 1.0)))) > 0.12)));
}
// settle 138529
Value f4731(Value sc_40351, Value i_40352, Value out10_40353, Value p_40354, Value what_40355, Value swim2_40356) { Globals& G = *now_; 
Value f3_40357 = get(i_40352, NM(628), SITE(46383)); Value c2_40358 = get(i_40352, NM(778), SITE(46384)); Value sg_40359 = get(i_40352, NM(271), SITE(46385)); Value q2_40360 = get(i_40352, NM(779), SITE(46386)); Value H7_40361 = ({ const Value t74811[] = {what_40355}; call(G.hintOf_4551, undefined, t74811, uint32_t(1)); }); Value edge8_40362 = (less(sg_40359, Value(0.0), 0) ? get(p_40354, NM(768), SITE(46387)) : get(p_40354, NM(774), SITE(46388)));
(void)f4727(f3_40357);
double wide4_40363 = ({ double t74812 = (-num(get(f3_40357, NM(321), SITE(46389)))); Jmax(t74812, num(get(f3_40357, NM(322), SITE(46390)))); }); Value z0_40364 = (less(sg_40359, Value(0.0), 0) ? add(Value(30.0), get(p_40354, NM(768), SITE(46391))) : Value(35.6));
Value off3_40365 = Value(Jmax(2.5, (num(get(q2_40360, NM(522), SITE(46392))) - num(z0_40364))));
double room9_40366 = Jmax(4.0, (num(off3_40365) - 3.0));
Box* phi_40367 = box(({ const Value t74813 = get(H7_40361, NM(610), SITE(46393)); !t74813.none() ? t74813 : Value(0.62); }));
if (((wide4_40363 * std::sin(num(phi_40367->v))) > room9_40366)) {
(void)(phi_40367->v = Value(std::asin(num(({ const Value t74814[] = {Value((room9_40366 / wide4_40363))}; call(G.clamp4_264, undefined, t74814, uint32_t(1)); })))));
}
if (less(sg_40359, Value(0.0), 0)) {
for (Walk t74815(({ const Value t74820 = ({ Value t74817; t74817 = ({ const Value t74818 = get(sc_40351, NM(342), SITE(46394)); if (t74818.none()) goto L74816; ({ const Value t74819[] = {Value((num(get(i_40352, NM(481), SITE(46395))) - 60.0)), add(get(i_40352, NM(481), SITE(46396)), Value(60.0))}; invoke(t74818, NM(450), SITE(46397), t74819, uint32_t(2)); }); }); L74816: t74817; }); truthy(t74820) ? t74820 : Value(array()); })); t74815.next();) { Value l_40391 = t74815.now();
{
bool back6_40392 = ({ Value t74821 = get(l_40391, NM(522), SITE(46398)); less(t74821, get(q2_40360, NM(522), SITE(46399)), 1); }); double gap3_40393 = (({ double t74823 = std::fabs(({ Value t74822 = get(l_40391, NM(522), SITE(46400)); (num(t74822) - num(get(q2_40360, NM(522), SITE(46401)))); })); (t74823 - num(get(l_40391, NM(62), SITE(46402)))); }) - 2.0);
while ((less(phi_40367->v, Value(0.05), 1) && less(({ const Value t74824 = global(NM(14), SITE(46403)); ({ Arr* t74825 = array(1); spread(t74825, ({ const Value t74826 = get(f3_40357, NM(117), SITE(46404)); ({ const Value t74827[] = {Value(function(w4732, "", 1, {Value(reinterpret_cast<uint64_t>(phi_40367), 0), Value(back6_40392)}, 2))}; invoke(t74826, NM(16), SITE(46405), t74827, uint32_t(1)); }); })); const Value t74825r = invoke(t74824, NM(130), SITE(46406), t74825->a, uint32_t(t74825->n)); keep(t74825); t74825r; }); }), Value(gap3_40393), 1))) {
(void)(phi_40367->v = Value((num(phi_40367->v) * 0.7)));
}
if ((back6_40392 && less(phi_40367->v, Value(0.05), 2))) {
{
Value o_40395 = add(({ double t74828 = (num(get(l_40391, NM(522), SITE(46407))) - num(z0_40364)); add(Value(t74828), get(l_40391, NM(62), SITE(46408))); }), Value(3.0)); Value h4_40396 = ({ const Value t74829 = sc_40351; ({ const Value t74830[] = {get(i_40352, NM(481), SITE(46409)), add(({ Value t74831 = get(l_40391, NM(522), SITE(46410)); add(t74831, get(l_40391, NM(62), SITE(46411))); }), Value(14.0))}; invoke(t74829, NM(12), SITE(46412), t74830, uint32_t(2)); }); });
if (equal(({ const Value t74832 = sc_40351; ({ const Value t74833[] = {get(i_40352, NM(481), SITE(46413)), add(({ Value t74834 = get(l_40391, NM(522), SITE(46414)); add(t74834, get(l_40391, NM(62), SITE(46415))); }), Value(14.0)), h4_40396}; invoke(t74832, NM(777), SITE(46416), t74833, uint32_t(3)); }); }), null)) {
(void)(off3_40365 = o_40395);
} else {
{
Value k_40397 = ({ const Value t74835[] = {Value((gap3_40393 / num(({ const Value t74836 = global(NM(14), SITE(46417)); ({ Arr* t74837 = array(1); spread(t74837, ({ const Value t74838 = get(f3_40357, NM(117), SITE(46418)); ({ const Value t74839[] = {Value(function(w4733, "", 1, {}, 2))}; invoke(t74838, NM(16), SITE(46419), t74839, uint32_t(1)); }); })); const Value t74837r = invoke(t74836, NM(130), SITE(46420), t74837->a, uint32_t(t74837->n)); keep(t74837); t74837r; }); })))), Value(0.1), Value(1.0)}; call(G.clamp4_264, undefined, t74835, uint32_t(3)); });
if (!truthy(get(f3_40357, NM(1015), SITE(46421)))) {
for (Walk t74840(get(f3_40357, NM(117), SITE(46422))); t74840.next();) { Value s2_40399 = t74840.now();
{
(void)({ const Value t74841 = s2_40399; const Value t74843 = get(t74841, NM(129), SITE(46423)); const double t74844 = (num(t74843) * num(k_40397)); set(t74841, NM(129), Value(t74844), SITE(46424)); t74844; });
(void)({ const Value t74845 = s2_40399; const Value t74847 = get(t74845, NM(1084), SITE(46425)); const double t74848 = (num(t74847) * num(k_40397)); set(t74845, NM(1084), Value(t74848), SITE(46426)); t74848; });
}
}
}
(void)({ const bool t74849 = true; set(f3_40357, NM(1015), Value(t74849), SITE(46427)); t74849; });
}
}
}
}
}
}
}
double cs2_40368 = std::cos(num(phi_40367->v)); double sn_40369 = std::sin(num(phi_40367->v));
double near14_40372 = (-1000000000.0);
for (Walk t74850(get(f3_40357, NM(117), SITE(46428))); t74850.next();) { Value s2_40404 = t74850.now();
for (Walk t74851(listed({get(s2_40404, NM(321), SITE(46429)), get(s2_40404, NM(322), SITE(46430))})); t74851.next();) { Value x_40405 = t74851.now();
for (Walk t74852(listed({get(s2_40404, NM(129), SITE(46431)), ({ Value t74853 = get(s2_40404, NM(129), SITE(46432)); add(t74853, get(s2_40404, NM(1084), SITE(46433))); })})); t74852.next();) { Value b_40406 = t74852.now();
(void)(near14_40372 = ({ double t74855 = near14_40372; Jmax(t74855, ({ double t74854 = (-num(sg_40359)); (t74854 * f4735(x_40405, b_40406, sn_40369, sg_40359, cs2_40368)); })); }));
}
}
}
for (Walk t74856(get(f3_40357, NM(1538), SITE(46434))); t74856.next();) { Value l_40407 = t74856.now();
for (Walk t74857(listed({element(l_40407, 0.0), element(l_40407, 2.0)})); t74857.next();) { Value x_40408 = t74857.now();
(void)(near14_40372 = ({ double t74859 = near14_40372; Jmax(t74859, ({ double t74858 = (-num(sg_40359)); (t74858 * f4735(x_40408, element(l_40407, 4.0), sn_40369, sg_40359, cs2_40368)); })); }));
}
}
double free4_40373 = 2.8;
{ double x_40409 = (-24.0);
for (; (x_40409 <= 24.0); (void)(x_40409 = (x_40409 + 8.0))) {
(void)(free4_40373 = ({ double t74872 = free4_40373; double t74873 = (truthy(({ Value t74862; t74862 = ({ const Value t74863 = get(sc_40351, NM(271), SITE(46435)); if (t74863.none()) goto L74861; ({ const Value t74864[] = {({ Value t74865 = get(i_40352, NM(481), SITE(46436)); add(t74865, Value(x_40409)); }), sg_40359}; invoke(t74863, NM(740), SITE(46437), t74864, uint32_t(2)); }); }); L74861: t74862; })) ? 4.2 : 0.0); Jmax(Jmax(t74872, t74873), num(add(({ const Value t74871 = ({ Value t74867; t74867 = ({ const Value t74868 = get(sc_40351, NM(271), SITE(46438)); if (t74868.none()) goto L74866; ({ const Value t74869[] = {({ Value t74870 = get(i_40352, NM(481), SITE(46439)); add(t74870, Value(x_40409)); }), sg_40359}; invoke(t74868, NM(1508), SITE(46440), t74869, uint32_t(2)); }); }); L74866: t74867; }); truthy(t74871) ? t74871 : Value(0.0); }), Value(0.9)))); }));
} }
double lat2_40374 = (num(sg_40359) * num(add(edge8_40362, Value(({ Value t74875 = off3_40365; Jmax(num(t74875), ({ double t74874 = near14_40372; (t74874 + free4_40373); })); }))))); Value l0_40375 = ({ const Value t74876[] = {p_40354, Value(lat2_40374)}; call(G.lay3_4171, undefined, t74876, uint32_t(2)); }); Value X_40376 = ({ Value t74877 = get(p_40354, NM(7), SITE(46441)); add(t74877, element(l0_40375, 0.0)); }); Value Z7_40377 = ({ Value t74878 = get(p_40354, NM(522), SITE(46442)); add(t74878, element(l0_40375, 1.0)); }); Value fx2_40378 = get(p_40354, NM(126), SITE(46443)); double fz_40379 = (-num(get(p_40354, NM(186), SITE(46444)))); Value rx_40380 = get(p_40354, NM(186), SITE(46445)); Value rz_40381 = get(p_40354, NM(126), SITE(46446));
Value ex_40382 = listed({Value(({ double t74879 = ((less(sg_40359, Value(0.0), 0) ? cs2_40368 : (-cs2_40368)) * num(fx2_40378)); (t74879 + (sn_40369 * num(rx_40380))); })), Value(({ double t74880 = ((less(sg_40359, Value(0.0), 0) ? cs2_40368 : (-cs2_40368)) * fz_40379); (t74880 + (sn_40369 * num(rz_40381))); }))}); Value eb_40383 = listed({Value(({ double t74881 = ((less(sg_40359, Value(0.0), 0) ? (-cs2_40368) : cs2_40368) * num(rx_40380)); (t74881 + (sn_40369 * num(fx2_40378))); })), Value((((less(sg_40359, Value(0.0), 0) ? (-cs2_40368) : cs2_40368) * num(rz_40381)) + (sn_40369 * fz_40379)))});
Value lots_40385 = construct(global(NM(653), SITE(46447)), nullptr, uint32_t(0));
for (Walk t74882(get(f3_40357, NM(117), SITE(46448))); t74882.next();) { Value s2_40412 = t74882.now();
if (!truthy(get(s2_40412, NM(176), SITE(46449)))) {
{
Value e_40413 = ({ const Value t74883 = lots_40385; ({ const Value t74884[] = {get(s2_40412, NM(1318), SITE(46450))}; invoke(t74883, NM(75), SITE(46451), t74884, uint32_t(1)); }); });
if (!truthy(e_40413)) {
(void)({ const Value t74885 = lots_40385; ({ const Value t74886[] = {get(s2_40412, NM(1318), SITE(46452)), (e_40413 = listed({Value(1000000000.0), Value((-1000000000.0))}))}; invoke(t74885, NM(76), SITE(46453), t74886, uint32_t(2)); }); });
}
for (Walk t74887(listed({Value(0.0), Value(0.5), Value(1.0)})); t74887.next();) { Value u_40414 = t74887.now();
for (Walk t74888(listed({Value(0.0), Value(0.5), Value(1.0)})); t74888.next();) { Value v_40415 = t74888.now();
{
Value h4_40416 = ({ Value t74891 = ({ const Value t74889[] = {get(s2_40412, NM(321), SITE(46454)), get(s2_40412, NM(322), SITE(46455)), u_40414}; call(G.mix3_265, undefined, t74889, uint32_t(3)); }); f4736(t74891, ({ Value t74890 = get(s2_40412, NM(129), SITE(46456)); add(t74890, Value((num(get(s2_40412, NM(1084), SITE(46457))) * num(v_40415)))); }), swim2_40356, sc_40351, out10_40353, X_40376, ex_40382, eb_40383, Z7_40377, i_40352, sg_40359, cs2_40368, sn_40369); });
(void)({ Value t74893 = e_40413; ({ const double t74892 = Jmin(num(element(e_40413, 0.0)), num(h4_40416)); put(t74893, Value(0.0), Value(t74892)); t74892; }); });
(void)({ Value t74895 = e_40413; ({ const double t74894 = Jmax(num(element(e_40413, 1.0)), num(h4_40416)); put(t74895, Value(1.0), Value(t74894)); t74894; }); });
}
}
}
}
}
}
for (Walk t74896(({ const Value t74897 = lots_40385; invoke(t74897, NM(1419), SITE(46458), nullptr, uint32_t(0)); })); t74896.next();) { Value e_40417 = t74896.now();
{
(void)({ const double t74900 = ({ Value t74899 = element(e_40417, 1.0); (num(t74899) - Jmin(0.6, (({ Value t74898 = element(e_40417, 1.0); (num(t74898) - num(element(e_40417, 0.0))); }) * 0.3))); }); put(e_40417, Value(2.0), Value(t74900)); t74900; });
}
}

Value sa_40388 = f4738(4.0, 0.0, swim2_40356, sc_40351, out10_40353, X_40376, ex_40382, eb_40383, Z7_40377, i_40352, sg_40359, cs2_40368, sn_40369); Value sb_40389 = f4738(0.0, 4.0, swim2_40356, sc_40351, out10_40353, X_40376, ex_40382, eb_40383, Z7_40377, i_40352, sg_40359, cs2_40368, sn_40369); Value lean6_40390 = listed({Value(({ double t74901 = (num(element(ex_40382, 0.0)) * num(sa_40388)); (t74901 + (num(element(eb_40383, 0.0)) * num(sb_40389))); })), Value(({ double t74902 = (num(element(ex_40382, 1.0)) * num(sa_40388)); (t74902 + (num(element(eb_40383, 1.0)) * num(sb_40389))); }))});
return made(SHAPE(707), {Value(std::fabs(lat2_40374)), Value(near14_40372), phi_40367->v, Value(lat2_40374), ex_40382, eb_40383, lean6_40390, listed({rx_40380, rz_40381}), Value(function(w4739, "body", 1, {lots_40385, out10_40353, ex_40382, eb_40383, H7_40361, swim2_40356, sc_40351, X_40376, Z7_40377, i_40352, sg_40359, Value(cs2_40368), Value(sn_40369)}, 2)), Value(function(w4741, "sheet", 3, {f3_40357, lots_40385, out10_40353, X_40376, ex_40382, eb_40383, Z7_40377, swim2_40356, sc_40351, i_40352, sg_40359, Value(cs2_40368), Value(sn_40369)}, 2))});
}
// function 138732
Value w4770(const Call& c) { (void)c;   const Value at19_40603 = c.fn->held_()[0]; const Value x_40598 = c.fn->held_()[1]; const Value q2_40597 = c.fn->held_()[2];  const Value t75108 = listOf(c[0]); Value b_40614 = element(t75108, 0.0); Value h4_40615 = element(t75108, 1.0); 
return ({ const Value t75109[] = {add(x_40598, get(q2_40597, NM(522), SITE(46672))), h4_40615, b_40614}; call(at19_40603, undefined, t75109, uint32_t(3)); });
}
// function 144151
Value w5010(const Call& c) { (void)c;   const Value base11_42153 = c.fn->held_()[0];  Value __42181 = c[0]; Value i_42182 = c[1]; 
return add(base11_42153, i_42182);
}
// function 145074
Value w5203(const Call& c) { (void)c;   const Value p_43155 = c.fn->held_()[0]; const double X_43157 = num(c.fn->held_()[1]); const Value w1_43159 = c.fn->held_()[2]; const double kS_42564 = num(c.fn->held_()[3]); const double S44_42556 = num(c.fn->held_()[4]); const double sideY_42565 = num(c.fn->held_()[5]); const double TT_42558 = num(c.fn->held_()[6]);  Value v_43204 = c[0]; 
return (truthy(get(p_43155, NM(145), SITE(49500))) ? ({ Value t79795 = element(v_43204, 2.0); f5115(t79795, ({ Value t79794 = get(p_43155, NM(145), SITE(49498)); add(t79794, Value(({ double t79793 = ((num(element(v_43204, 0.0)) - X_43157) / num(w1_43159)); (t79793 * num(({ const Value t79792 = get(p_43155, NM(473), SITE(49499)); truthy(t79792) ? t79792 : Value(0.0); }))); }))); }), kS_42564, S44_42556, sideY_42565, TT_42558); }) : listed({Value(0.0), Value(0.0)}));
}
// function 145296
Value w5253(const Call& c) { (void)c;   const Value g_43539 = c.fn->held_()[0];  Value v_43544 = c[0]; Value i_43545 = c[1]; 
return Value((num(v_43544) - (num(element(g_43539, i_43545)) * 0.6)));
}
// top 145322
Value w5260(const Call& c) { (void)c;   const Value Ol_42570 = c.fn->held_()[0]; const double h4_42561 = num(c.fn->held_()[1]); const Value len3_42562 = c.fn->held_()[2];  Value z_43571 = c[0]; 
return (truthy(Ol_42570) ? f5101(z_43571, Ol_42570, len3_42562) : Value(h4_42561));
}
// function 145650
Value w5281(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_43662 = c.fn->held_()[0]; const Value K2_43665 = c.fn->held_()[1]; const Value more8_43667 = c.fn->held_()[2]; const Value names6_43666 = c.fn->held_()[3]; const Value two11_43669 = c.fn->held_()[4]; const Value body3_43668 = c.fn->held_()[5]; const Value gl_43661 = c.fn->held_()[6]; const Value out10_43663 = c.fn->held_()[7];  Value p_43682 = c[0]; Value n3_43683 = c[1]; 
Value side8_43684 = f5053(made(SHAPE(781), {get(q2_43662, NM(83), SITE(49646)), get(q2_43662, NM(148), SITE(49647)), get(q2_43662, NM(373), SITE(49648)), get(q2_43662, NM(1950), SITE(49649)), (less(lengthOf(get(K2_43665, NM(815), SITE(49650)), SITE(49651)), Value(1.0), 1) ? n3_43683 : ({ 0.0; undefined; })), more8_43667})); double h4_43685 = (num(get(p_43682, NM(227), SITE(49652))) * 100.0); Value E2_43686 = ({ const Value t80098 = ({ Value t80097 = G.KINDS_471; element(t80097, element(names6_43666, n3_43683)); }); truthy(t80098) ? t80098 : f5080(((h4_43685 > 220.0) ? 245.0 : 180.0), h4_43685, ((h4_43685 > 220.0) ? 200.0 : 95.0), Value((h4_43685 > 220.0))); });
(void)({ const Value t80103 = ({ const bool t80102 = !!truthy(get(side8_43684, NM(294), SITE(49653))); !t80102 ? Value(t80102) : ({ const Value t80099 = regex(TX(2760), ""); ({ const Value t80100[] = {({ const Value t80101 = element(names6_43666, n3_43683); truthy(t80101) ? t80101 : TX(2); })}; invoke(t80099, NM(72), SITE(49654), t80100, uint32_t(1)); }); }); }); set(side8_43684, NM(294), t80103, SITE(49655)); t80103; });
(void)({ Value t80107 = (truthy(({ const Value t80105 = ({ const Value t80104 = n3_43683; !truthy(t80104) ? t80104 : two11_43669; }); !truthy(t80105) ? t80105 : Value(!truthy(get(p_43682, NM(284), SITE(49656)))); })) ? two11_43669 : body3_43668); Value t80108 = (truthy(n3_43683) ? null : two11_43669); f5280(side8_43684, E2_43686, t80107, t80108, more8_43667, (num(({ Value t80106 = get(p_43682, NM(166), SITE(49657)); add(t80106, get(p_43682, NM(158), SITE(49658))); })) / 2.0), n3_43683, gl_43661, q2_43662, out10_43663); });
return undefined;
}
// function 146197
Value w5288(const Call& c) { (void)c;      
return Value(1.0);
}
// moonPools 146621
Value f5299(Value w_43753, double a2_43754, Value b_43755) { Globals& G = *now_; 
Value out10_43756 = Value(array()); Value T6_43757 = ({ const Value t80185 = get(({ const Value t80181 = w_43753; ({ const Value t80182[] = {Value((a2_43754 + 40.0))}; invoke(t80181, NM(455), SITE(49701), t80182, uint32_t(1)); }); }), NM(176), SITE(49702)); truthy(t80185) ? t80185 : get(({ const Value t80183 = w_43753; ({ const Value t80184[] = {b_43755}; invoke(t80183, NM(455), SITE(49703), t80184, uint32_t(1)); }); }), NM(176), SITE(49704)); }); Value C7_43758 = listed({listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(226.0), Value(180.0)}), listed({Value(214.0), Value(232.0), Value(240.0)})}); Value stops2_43759 = ({ const Value t80188 = ({ const Value t80186 = w_43753; ({ const Value t80187[] = {Value((a2_43754 - 300.0)), add(b_43755, Value(300.0))}; invoke(t80186, NM(100), SITE(49705), t80187, uint32_t(2)); }); }); ({ const Value t80189[] = {Value(function(w5300, "", 1, {}, 2))}; invoke(t80188, NM(70), SITE(49706), t80189, uint32_t(1)); }); });
for (Walk t80190(({ Arr* t80192 = array(2); spread(t80192, ({ const Value t80195 = ({ const Value t80193 = (truthy(T6_43757) ? get(T6_43757, NM(102), SITE(49707)) : Value(array())); ({ const Value t80194[] = {Value(function(w5301, "", 1, {}, 2))}; invoke(t80193, NM(70), SITE(49708), t80194, uint32_t(1)); }); }); ({ const Value t80196[] = {Value(function(w5302, "", 1, {}, 2))}; invoke(t80195, NM(16), SITE(49709), t80196, uint32_t(1)); }); })); spread(t80192, ({ const Value t80198 = ({ const Value t80197[] = {w_43753, Value(a2_43754), b_43755}; call(G.domesNear_3641, undefined, t80197, uint32_t(3)); }); ({ const Value t80199[] = {Value(function(w5303, "", 1, {}, 2))}; invoke(t80198, NM(16), SITE(49710), t80199, uint32_t(1)); }); })); Value{t80192}; })); t80190.next();) { const Value t80191 = listOf(t80190.now()); Value x_43764 = element(t80191, 0.0); Value y_43765 = element(t80191, 1.0);
{ Box* i_43766 = box(Value(std::ceil((Jmax(a2_43754, num(x_43764)) / 11.0))));
for (bool t80200 = false;; t80200 = true) { if (t80200) { i_43766 = box(i_43766->v); (i_43766->v = Value((num(i_43766->v) + 1.0)));
 } if (!((num(i_43766->v) * 11.0) < Jmin(num(b_43755), num(y_43765)))) break;
{
double X_43767 = (num(i_43766->v) * 11.0);
if (truthy(lengthOf(({ const Value t80201[] = {w_43753, Value((X_43767 - 12.0)), Value((X_43767 + 12.0))}; call(G.locksNear_3614, undefined, t80201, uint32_t(3)); }), SITE(49711)))) {
continue;
}
Value S44_43768 = ({ const Value t80202 = w_43753; ({ const Value t80203[] = {Value(X_43767)}; invoke(t80202, NM(661), SITE(49712), t80203, uint32_t(1)); }); }); double near14_43769 = (30.0 - num(({ const Value t80204[] = {S44_43768}; call(G.nearOf_298, undefined, t80204, uint32_t(1)); })));
for (Walk t80205(listed({Value((-1.0)), Value(1.0)})); t80205.next();) { Value side8_43770 = t80205.now();
{

if (truthy(({ const bool t80209 = less(f5304(0.0, w_43753, side8_43770, i_43766), Value(0.7), 1); t80209 ? Value(t80209) : ({ const bool t80208 = less(side8_43770, Value(0.0), 1); !t80208 ? Value(t80208) : ({ const Value t80206 = stops2_43759; ({ const Value t80207[] = {Value(function(w5305, "", 1, {Value(X_43767)}, 2))}; invoke(t80206, NM(73), SITE(49713), t80207, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)({ const Value t80210 = out10_43756; ({ const Value t80211[] = {made(SHAPE(129), {Value((X_43767 + (6.0 * (num(f5304(1.0, w_43753, side8_43770, i_43766)) - 0.5)))), Value((less(side8_43770, Value(0.0), 0) ? (-(18.0 + (3.0 * num(f5304(2.0, w_43753, side8_43770, i_43766))))) : ((near14_43769 + 12.5) + (3.0 * num(f5304(2.0, w_43753, side8_43770, i_43766)))))), Value((6.0 + (5.0 * num(f5304(3.0, w_43753, side8_43770, i_43766))))), Value((5.0 + (2.5 * num(f5304(4.0, w_43753, side8_43770, i_43766))))), element(C7_43758, double(i32((num(f5304(5.0, w_43753, side8_43770, i_43766)) * 3.0)) | i32(0.0))), Value((0.2 + (0.2 * num(f5304(6.0, w_43753, side8_43770, i_43766)))))})}; invoke(t80210, NM(2), SITE(49714), t80211, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_43766->v), 2.0) == 0.0)) {
(void)({ const Value t80212 = out10_43756; ({ const Value t80213[] = {made(SHAPE(129), {Value(X_43767), Value(((near14_43769 - 6.0) / 2.0)), Value(25.0), Value(((near14_43769 / 2.0) + 14.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value(0.17)})}; invoke(t80212, NM(2), SITE(49715), t80213, uint32_t(1)); }); });
}
}
} }
}
return out10_43756;
}
// function 148802
Value w5336(const Call& c) { (void)c;     Value c2_44106 = c[0]; 
return Value(Jmin(255.0, ((num(c2_44106) * 1.12) + 14.0)));
}
// now 156873
Value w5436(const Call& c) { (void)c; Value self = c.self;  const Value net5_44823 = c.fn->held_()[0]; const Value tape2_44829 = c.fn->held_()[1]; const Value kind3_44827 = c.fn->held_()[2]; const Value coat3_44830 = c.fn->held_()[3];  Value t_44831 = c[0]; 
Value p_44832 = get(net5_44823, NM(1912), SITE(51261));
if ((less(get(t_44831, NM(97), SITE(51262)), Value(0.0), 1) && less(get(t_44831, NM(1913), SITE(51263)), Value(1.0), 3))) {
(void)({ const Value t82476 = tape2_44829; ({ const Value t82477[] = {get(t_44831, NM(97), SITE(51264)), p_44832, Value(3000.0)}; invoke(t82476, NM(307), SITE(51265), t82477, uint32_t(3)); }); });
}
return made(SHAPE(802), {get(self, NM(91), SITE(51266)), p_44832, kind3_44827, coat3_44830, get(net5_44823, NM(1913), SITE(51267))});
}
// lean4 157085
Value f5446(Value m3_44939, Value o_44940, double ox_44941, double oy_44942, Value S44_44943) { 
if (truthy(S44_44943)) {
{
double d_44944 = (Jmin(0.1, ox_44941) * 0.6);
(void)({ const Value t82653 = m3_44939; const Value t82655 = get(t82653, NM(296), SITE(51406)); const Value t82656 = add(t82655, Value((({ Value t82657 = get(m3_44939, NM(103), SITE(51408)); less(t82657, get(o_44940, NM(103), SITE(51409)), 1); }) ? d_44944 : (-Jmin(d_44944, Jmax(0.0, num(get(m3_44939, NM(296), SITE(51407))))))))); set(t82653, NM(296), t82656, SITE(51410)); t82656; });
}
} else {
{
double x_44945 = (Jmin(0.03, (oy_44942 / 2.0)) * (({ Value t82658 = get(m3_44939, NM(8), SITE(51411)); less(t82658, get(o_44940, NM(8), SITE(51412)), 3); }) ? 1.0 : (-1.0)));
(void)({ const Value t82659 = m3_44939; const Value t82661 = get(t82659, NM(8), SITE(51413)); const Value t82662 = add(t82661, Value(x_44945)); set(t82659, NM(8), t82662, SITE(51414)); t82662; });
(void)({ const Value t82664 = add(({ const Value t82663 = get(m3_44939, NM(2048), SITE(51415)); truthy(t82663) ? t82663 : Value(0.0); }), Value(x_44945)); set(m3_44939, NM(2048), t82664, SITE(51416)); t82664; });
}
}
return undefined;
}
// function 165353
Value w5494(const Call& c) { Globals& G = *now_; (void)c;   const Value x_45326 = c.fn->held_()[0]; Box* z_45337 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* nz_45338 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* short2_45339 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value q2_45344 = c[0]; 
return ({ const Value t83443[] = {x_45326, q2_45344, z_45337->v, nz_45338->v, short2_45339->v}; call(G.wideOf2_5491, undefined, t83443, uint32_t(5)); });
}
// W9 171684
Value f5548(Value s2_45644, double i_45648) { 
return ({ const Value t84094 = ({ const Value t84097 = get(s2_45644, NM(2104), SITE(52600)); Value t84096 = get(t84097, NM(1313), SITE(52598)); if (!truthy(t84096)) { t84096 = Value(object()); set(t84097, NM(1313), t84096, SITE(52599)); } t84096; }); const Value t84095 = Value(i_45648); Value t84093 = element(t84094, t84095); if (!truthy(t84093)) { t84093 = Value(array()); put(t84094, t84095, t84093); } t84093; });
}
// engine 171813
Value w5627(const Call& c) { (void)c;   const Value free4_45698 = c.fn->held_()[0]; Box* own9_45673 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45669 = c.fn->held_()[2]; Box* ready7_45674 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value evening3_45668 = c.fn->held_()[4]; Box* FAULTS2_45662 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* show4_45701 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* note2_45665 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* the2_45684 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* cash3_45667 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pay3_45666 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_45676 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* canHave2_45700 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value hit3_45675 = c.fn->held_()[13]; Box* pick7_45677 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap5_45690 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* money2_45692 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* stamp3_45672 = reinterpret_cast<Box*>(c.fn->held_()[17].b);  Value s2_45959 = c[0]; Value id_45960 = c[1]; Value k_45961 = c[2]; Value from4_45962 = c[3]; 
(void)({ const Value t84688[] = {s2_45959}; call(free4_45698, undefined, t84688, uint32_t(1)); });
Value c2_45963 = ({ const Value t84689[] = {s2_45959, id_45960}; call(own9_45673->v, undefined, t84689, uint32_t(2)); }); Value q2_45964 = f5624(s2_45959, c2_45963, k_45961, need3_45669, stamp3_45672); const Value t84692 = listOf(({ const Value t84690 = Value(toStr(from4_45962)); ({ const Value t84691[] = {TX(115)}; invoke(t84690, NM(20), SITE(53313), t84691, uint32_t(1)); }); })); Value w_45965 = element(t84692, 0.0); Value donor_45966 = element(t84692, 1.0); Value f3_45967 = element(get(q2_45964, NM(123), SITE(53314)), w_45965);
(void)({ const Value t84693[] = {f3_45967, TX(3188)}; call(need3_45669, undefined, t84693, uint32_t(2)); });
(void)({ const Value t84694[] = {Value(less(lengthOf(f5598(s2_45959), SITE(53315)), Value(2.0), 0)), TX(3189)}; call(need3_45669, undefined, t84694, uint32_t(2)); });
Value e_45968 = made(SHAPE(866), {Value(({ const Value t84695 = s2_45959; const double t84697 = num(get(t84695, NM(80), SITE(53316))); const double t84698 = (t84697 + 1.0); set(t84695, NM(80), Value(t84698), SITE(53317)); t84697; })), k_45961, Value(100.0), Value(9999.0), Value(array()), null});
if (equal(w_45965, TX(195))) {
{
Value d_45969 = ({ const Value t84699[] = {s2_45959, donor_45966}; call(own9_45673->v, undefined, t84699, uint32_t(2)); });
(void)({ const Value t84700[] = {({ const Value t84711 = ({ const Value t84706 = ({ const Value t84705 = ({ const Value t84703 = ({ const Value t84701 = f5602(s2_45959, d_45969, stamp3_45672); !truthy(t84701) ? t84701 : Value(!equal(d_45969, c2_45963)); }); !truthy(t84703) ? t84703 : Value(({ Value t84702 = get(d_45969, NM(532), SITE(53318)); equal(t84702, get(q2_45964, NM(2001), SITE(53319))); })); }); !truthy(t84705) ? t84705 : ({ const Value t84704[] = {s2_45959, d_45969}; call(ready7_45674->v, undefined, t84704, uint32_t(2)); }); }); !truthy(t84706) ? t84706 : Value(!truthy(get(d_45969, NM(2189), SITE(53320)))); }); !truthy(t84711) ? t84711 : Value(({ Value t84710 = ({ Value t84708; t84708 = ({ const Value t84709 = get(s2_45959, NM(2190), SITE(53321)); if (t84709.none()) goto L84707; get(t84709, NM(220), SITE(53322)); }); L84707: t84708; }); !equal(t84710, get(d_45969, NM(80), SITE(53323))); })); }), TX(3190)}; call(need3_45669, undefined, t84700, uint32_t(2)); });
(void)({ const Value t84712[] = {s2_45959}; call(evening3_45668, undefined, t84712, uint32_t(1)); });
Value mine7_45970 = Value(function(w5628, "mine7", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45662), 0)}, 2));
(void)({ const Value t84713 = global(NM(50), SITE(53324)); ({ const Value t84714[] = {e_45968, made(SHAPE(867), {Value(Jround(num(get(d_45969, NM(2001), SITE(53325))))), Value(Jround(num(get(d_45969, NM(2154), SITE(53326))))), get(d_45969, NM(1628), SITE(53327)), get(d_45969, NM(2153), SITE(53328)), ({ const Value t84715 = get(d_45969, NM(2147), SITE(53329)); ({ const Value t84716[] = {mine7_45970}; invoke(t84715, NM(70), SITE(53330), t84716, uint32_t(1)); }); }), Value(1.0)})}; invoke(t84713, NM(55), SITE(53331), t84714, uint32_t(2)); }); });
(void)({ const Value t84719 = ({ const Value t84717 = get(d_45969, NM(2147), SITE(53332)); ({ const Value t84718[] = {Value(function(w5629, "", 1, {mine7_45970, Value(reinterpret_cast<uint64_t>(FAULTS2_45662), 0)}, 2))}; invoke(t84717, NM(70), SITE(53333), t84718, uint32_t(1)); }); }); set(d_45969, NM(2147), t84719, SITE(53334)); t84719; });
(void)({ const Value t84720 = global(NM(50), SITE(53335)); ({ const Value t84721[] = {d_45969, made(SHAPE(868), {Value(0.0), Value(0.0), Value(1.0), null, Value(0.0)})}; invoke(t84720, NM(55), SITE(53336), t84721, uint32_t(2)); }); });
(void)({ const Value t84724 = ({ const Value t84722 = get(s2_45959, NM(2166), SITE(53337)); ({ const Value t84723[] = {Value(function(w5630, "", 1, {d_45969}, 2))}; invoke(t84722, NM(70), SITE(53338), t84723, uint32_t(1)); }); }); set(s2_45959, NM(2166), t84724, SITE(53339)); t84724; });
(void)({ const Value t84725[] = {s2_45959, TX(3155), get(d_45969, NM(532), SITE(53340)), TX(3191), listed({TX(1567)}), Value(3.0)}; call(show4_45701->v, undefined, t84725, uint32_t(6)); });
(void)({ const Value t84726[] = {s2_45959, glue({TX(3192), ({ const Value t84727[] = {get(d_45969, NM(532), SITE(53341))}; call(the2_45684->v, undefined, t84727, uint32_t(1)); }), TX(3193)})}; call(note2_45665->v, undefined, t84726, uint32_t(2)); });
}
} else {
{
(void)({ const Value t84728[] = {s2_45959, get(f3_45967, NM(718), SITE(53342))}; call(cash3_45667->v, undefined, t84728, uint32_t(2)); });
(void)({ const Value t84729[] = {s2_45959, Value((-num(get(f3_45967, NM(718), SITE(53343))))), TX(3194)}; call(pay3_45666->v, undefined, t84729, uint32_t(3)); });
const Value t84730 = listOf(get(f3_45967, NM(2150), SITE(53344))); Value l_45974 = element(t84730, 0.0); Value h4_45975 = element(t84730, 1.0);
(void)({ const double t84732 = Jround(num(({ const Value t84731[] = {s2_45959, l_45974, h4_45975}; call(between6_45676->v, undefined, t84731, uint32_t(3)); }))); set(e_45968, NM(2150), Value(t84732), SITE(53345)); t84732; });
if (truthy(get(f3_45967, NM(2204), SITE(53346)))) {
(void)({ const double t84733 = 0.0; set(e_45968, NM(1628), Value(t84733), SITE(53347)); t84733; });
} else {
{
(void)({ const double t84734 = 1.0; set(e_45968, NM(662), Value(t84734), SITE(53348)); t84734; });
(void)({ const double t84736 = Jround(num(({ const Value t84735[] = {s2_45959, Value(35.0), Value(90.0)}; call(between6_45676->v, undefined, t84735, uint32_t(3)); }))); set(e_45968, NM(2151), Value(t84736), SITE(53349)); t84736; });
Value can5_45976 = ({ const Value t84738 = ({ const Value t84737[] = {get(q2_45964, NM(1145), SITE(53350))}; call(canHave2_45700->v, undefined, t84737, uint32_t(1)); }); ({ const Value t84739[] = {Value(function(w5631, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45662), 0)}, 2))}; invoke(t84738, NM(70), SITE(53351), t84739, uint32_t(1)); }); });
if (truthy(({ const Value t84740[] = {s2_45959, Value(0.4)}; call(hit3_45675, undefined, t84740, uint32_t(2)); }))) {
(void)({ const Value t84741 = get(e_45968, NM(2147), SITE(53352)); ({ const Value t84742[] = {made(SHAPE(838), {({ const Value t84743[] = {s2_45959, can5_45976}; call(pick7_45677->v, undefined, t84743, uint32_t(2)); }), Value(false)})}; invoke(t84741, NM(2), SITE(53353), t84742, uint32_t(1)); }); });
}
}
}
(void)({ const Value t84744[] = {s2_45959, (truthy(get(f3_45967, NM(2204), SITE(53358))) ? glue({({ const Value t84745[] = {get(q2_45964, NM(594), SITE(53354))}; call(cap5_45690->v, undefined, t84745, uint32_t(1)); }), TX(3195), ({ const Value t84746[] = {get(f3_45967, NM(718), SITE(53355))}; call(money2_45692->v, undefined, t84746, uint32_t(1)); }), TX(3196)}) : glue({({ const Value t84747[] = {get(q2_45964, NM(594), SITE(53356))}; call(cap5_45690->v, undefined, t84747, uint32_t(1)); }), TX(3197), ({ const Value t84748[] = {get(f3_45967, NM(718), SITE(53357))}; call(money2_45692->v, undefined, t84748, uint32_t(1)); }), TX(3198)}))}; call(note2_45665->v, undefined, t84744, uint32_t(2)); });
}
}
(void)f5600(s2_45959, TX(3017), e_45968);
return undefined;
}
// function 171917
Value w5640(const Call& c) { (void)c;   const Value c2_46003 = c.fn->held_()[0];  Value x2_46008 = c[0]; 
return Value(!truthy(({ const Value t84886 = get(get(c2_46003, NM(692), SITE(53478)), NM(862), SITE(53479)); ({ const Value t84887[] = {get(x2_46008, NM(80), SITE(53480))}; invoke(t84886, NM(443), SITE(53481), t84887, uint32_t(1)); }); })));
}
// function 171975
Value w5652(const Call& c) { (void)c;     Value n3_46036 = c[0]; Value x_46037 = c[1]; 
return add(n3_46036, get(x_46037, NM(2188), SITE(53537)));
}
// function 174391
Value w5836(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46666 = c.fn->held_()[0];  Value k_46674 = c[0]; 
return Value(({ Value t86718 = get(element(G.CARS6_5767, k_46674), NM(2178), SITE(55148)); less(t86718, Value((num(t_46666) - 1.0)), 3); }));
}
// x 176104
Value f5927(Value v_47027) { Globals& G = *now_; 
return (looseEqual(v_47027, null) ? TX(2921) : ({ const Value t88054[] = {v_47027, Value(3.0)}; call(G.sec5_5758, undefined, t88054, uint32_t(2)); }));
}
// giveFan 176390
bool f5952(Value s2_47124, Value o_47125) { Globals& G = *now_; 
if (truthy(({ const Value t88580 = ({ const bool t88577 = !truthy(element(G.CARS6_5767, 33.0)); t88577 ? Value(t88577) : get(get(s2_47124, NM(2158), SITE(57086)), NM(1799), SITE(57087)); }); truthy(t88580) ? t88580 : Value(!truthy(({ const Value t88578 = get(o_47125, NM(107), SITE(57088)); ({ const Value t88579[] = {TX(3894)}; invoke(t88578, NM(443), SITE(57089), t88579, uint32_t(1)); }); }))); }))) {
return false;
}
(void)({ Value t88582 = get(s2_47124, NM(2158), SITE(57091)); ({ const Value t88581 = get(s2_47124, NM(652), SITE(57090)); set(t88582, NM(1799), t88581, SITE(57092)); t88581; }); });
Value c2_47126 = f5776(s2_47124, Value(33.0), Value(0.0));
(void)({ const Value t88583 = global(NM(50), SITE(57093)); ({ const Value t88584[] = {c2_47126, made(SHAPE(978), {Value(1.0), Value(98.0), Value(98.0), Value(98.0), Value(98.0), Value(array()), made(SHAPE(912), {TX(3358), Value(95.0)})})}; invoke(t88583, NM(55), SITE(57094), t88584, uint32_t(2)); }); });
(void)({ const Value t88585 = get(s2_47124, NM(1516), SITE(57095)); ({ const Value t88586[] = {c2_47126}; invoke(t88585, NM(2), SITE(57096), t88586, uint32_t(1)); }); });
(void)({ const Value t88587[] = {s2_47124, glue({TX(3908), ({ const Value t88588[] = {Value(33.0)}; call(G.carName_5773, undefined, t88588, uint32_t(1)); }), TX(3909)}), TX(3062)}; call(G.note_5833, undefined, t88587, uint32_t(3)); });
return true;
}
// at19 177657
Value f6041(Value id_47447, Value P15_47411) { 
return element(get(P15_47411, NM(81), SITE(57812)), id_47447);
}
// at 178632
Value w6137(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_47735 = c.fn->held_()[0]; const double x_47741 = num(c.fn->held_()[1]); const double d_47740 = num(c.fn->held_()[2]); const double y02_47739 = num(c.fn->held_()[3]); const double X_47738 = num(c.fn->held_()[4]); const Value HITS_47743 = c.fn->held_()[5]; const Value up6_47737 = c.fn->held_()[6]; const double fl_47742 = num(c.fn->held_()[7]);  Value t_47744 = c[0]; 
Value f3_47745 = ({ const Value t90133[] = {Value(((num(t_47744) - 0.75) / 0.33))}; call(G.clamp48_6087, undefined, t90133, uint32_t(1)); }); Value u_47746 = ({ const Value t90134[] = {t_47744, Value(1.9), Value(2.8)}; call(G.S24_6089, undefined, t90134, uint32_t(3)); }); Value m3_47747 = ({ const Value t90135[] = {t_47744, get(c2_47735, NM(425), SITE(58216)), Value(x_47741), Value(d_47740), made(SHAPE(182), {(less(t_47744, Value(0.75), 0) ? TX(4248) : (less(t_47744, Value(2.9), 1) ? TX(4242) : ({ 0.0; undefined; })))})}; call(G.lies2_6096, undefined, t90135, uint32_t(5)); }); Value y_47748 = (less(t_47744, Value(1.7), 0) ? ({ const Value t90136[] = {Value(y02_47739), Value(0.02), Value((num(f3_47745) * num(f3_47745)))}; call(G.mix20_6086, undefined, t90136, uint32_t(3)); }) : ({ const Value t90137[] = {Value(0.1), Value(y02_47739), u_47746}; call(G.mix20_6086, undefined, t90137, uint32_t(3)); }));
if (less(t_47744, Value(0.75), 0)) {
(void)({ const Value t90138[] = {m3_47747, Value((X_47738 + 0.3)), Value(((y02_47739 - 0.04) - num(({ const Value t90139[] = {t_47744, HITS_47743, Value(0.14)}; call(G.blow2_6081, undefined, t90139, uint32_t(3)); }))))}; call(G.reach7_6092, undefined, t90138, uint32_t(3)); });
} else {
if (less(t_47744, Value(2.9), 1)) {
(void)({ const Value t90140[] = {m3_47747, Value((X_47738 + 0.3)), Value(((y02_47739 + 0.04) + (0.03 * num(({ const Value t90141[] = {t_47744, Value(2.95)}; call(G.swing2_6077, undefined, t90141, uint32_t(2)); })))))}; call(G.reach7_6092, undefined, t90140, uint32_t(3)); });
} else {
if (less(t_47744, Value(1.7), 0)) {
(void)({ const Value t90142[] = {m3_47747, Value((X_47738 + 0.36)), Value(0.34)}; call(G.reach7_6092, undefined, t90142, uint32_t(3)); });
} else {
(void)({ const Value t90143[] = {m3_47747, Value((X_47738 + 0.34)), add(y_47748, Value(0.08)), Value(1.0)}; call(G.reach7_6092, undefined, t90143, uint32_t(4)); });
}
}
}
return made(SHAPE(1006), {made(SHAPE(8), {up6_47737}), listed({m3_47747}), listed({({ const Value t90144[] = {Value(x_47741), Value(d_47740)}; call(G.board8_6093, undefined, t90144, uint32_t(2)); })}), listed({Value(function(w6138, "", 1, {Value(X_47738), Value(fl_47742), t_47744, y_47748, f3_47745, HITS_47743}, 2))})});
}
// function 178914
Value w6157(const Call& c) { (void)c;   const Value w_47816 = c.fn->held_()[0]; const Value k_47813 = c.fn->held_()[1]; const double top3_47821 = num(c.fn->held_()[2]); const Value X_47814 = c.fn->held_()[3]; const Value P15_47811 = c.fn->held_()[4];  Value p2_47834 = c[0]; 
double L5_47835 = (num(w_47816) / num(k_47813)); double up6_47836 = (top3_47821 / num(k_47813));
{ double a2_47837 = (Jmod((num(({ const Value t90344[] = {get(P15_47811, NM(186), SITE(58324))}; call(X_47814, undefined, t90344, uint32_t(1)); })) / num(k_47813)), 1.5) - 1.5);
for (; (a2_47837 < L5_47835); (void)(a2_47837 = (a2_47837 + 1.5))) {
{
(void)({ const Value t90345 = p2_47834; ({ const Value t90346[] = {Value(a2_47837), Value(0.0), Value(0.12), Value(up6_47836), TX(4279), Value(0.0)}; invoke(t90345, NM(61), SITE(58325), t90346, uint32_t(6)); }); });
if ((up6_47836 > 0.5)) {
(void)({ const Value t90347 = p2_47834; ({ const Value t90348[] = {listed({listed({Value((a2_47837 + 0.06)), Value(0.0)}), listed({Value((a2_47837 + 0.8)), Value(Jmin(up6_47836, 0.8))}), listed({Value((a2_47837 + 1.56)), Value(0.0)})}), TX(4280), Value(0.06)}; invoke(t90347, NM(117), SITE(58326), t90348, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 178939
Value w6160(const Call& c) { (void)c;   const Value w_47816 = c.fn->held_()[0]; const Value k_47813 = c.fn->held_()[1]; const Value X_47814 = c.fn->held_()[2]; const Value P15_47811 = c.fn->held_()[3];  Value p2_47843 = c[0]; 
double L5_47844 = (num(w_47816) / num(k_47813));
(void)({ const Value t90372 = p2_47843; ({ const Value t90373[] = {Value(0.0), Value(0.02), Value(L5_47844), Value(0.11), TX(4289)}; invoke(t90372, NM(61), SITE(58338), t90373, uint32_t(5)); }); });
(void)({ const Value t90374 = p2_47843; ({ const Value t90375[] = {Value(0.0), Value(0.0), Value(L5_47844), Value(0.025), TX(4290)}; invoke(t90374, NM(61), SITE(58339), t90375, uint32_t(5)); }); });
(void)({ const Value t90376 = p2_47843; ({ const Value t90377[] = {Value(0.0), Value(0.125), Value(L5_47844), Value(0.02), TX(4291)}; invoke(t90376, NM(61), SITE(58340), t90377, uint32_t(5)); }); });
(void)({ const Value t90378 = p2_47843; ({ const Value t90379[] = {TX(4292), Value((num(({ const Value t90380[] = {Value((num(get(P15_47811, NM(186), SITE(58341))) - 0.2))}; call(X_47814, undefined, t90380, uint32_t(1)); })) / num(k_47813))), Value(0.05), Value(0.055), TX(4293)}; invoke(t90378, NM(174), SITE(58342), t90379, uint32_t(5)); }); });
return undefined;
}
// function 180105
Value w6272(const Call& c) { (void)c;   const double L5_48102 = num(c.fn->held_()[0]); const Value R6_48096 = c.fn->held_()[1]; const Value dim15_48099 = c.fn->held_()[2]; const bool sn_48103 = truthy(c.fn->held_()[3]);  Value p2_48215 = c[0]; 
{ double a2_48216 = 0.0;
for (; (a2_48216 < L5_48102); (void)(a2_48216 = (a2_48216 + 0.05))) {
if (less(call(R6_48096, undefined, nullptr, uint32_t(0)), Value(0.55), 0)) {
(void)({ const Value t91496 = p2_48215; ({ const Value t91497[] = {listed({listed({Value(a2_48216), Value((-0.01))}), listed({Value(({ double t91498 = a2_48216; (t91498 + (0.02 * (num(call(R6_48096, undefined, nullptr, uint32_t(0))) - 0.5))); })), Value((0.03 + (0.05 * num(call(R6_48096, undefined, nullptr, uint32_t(0))))))})}), ({ const Value t91499[] = {(sn_48103 ? TX(4414) : listed({Value(104.0), Value(134.0), Value(70.0)}))}; call(dim15_48099, undefined, t91499, uint32_t(1)); }), Value(0.008)}; invoke(t91496, NM(117), SITE(58892), t91497, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 182218
Value w6478(const Call& c) { (void)c;   const Value t_48816 = c.fn->held_()[0]; const bool off3_48821 = truthy(c.fn->held_()[1]);  Value p2_48825 = c[0]; 
return f2072(p2_48825, made(SHAPE(1086), {Value(less(t_48816, Value(3.6), 1)), Value(off3_48821)}));
}
// hand2 185442
Value f6694(Value a2_49701, Value b_49702, Value t_49703, Value t0_49704, Value what_49705) { Globals& G = *now_; 
Value u_49706 = ({ const Value t94581[] = {t_49703, t0_49704, add(t0_49704, Value(0.9))}; call(G.S41_6386, undefined, t94581, uint32_t(3)); }); Value x_49707 = ({ const Value t94582[] = {({ Value t94583 = get(a2_49701, NM(7), SITE(60813)); add(t94583, Value((0.4 * num(get(a2_49701, NM(370), SITE(60814)))))); }), ({ Value t94584 = get(b_49702, NM(7), SITE(60815)); add(t94584, Value((0.4 * num(get(b_49702, NM(370), SITE(60816)))))); }), u_49706}; call(G.mix29_6383, undefined, t94582, uint32_t(3)); });
for (Walk t94585(listed({listed({a2_49701, Value((less(t_49703, Value((num(t0_49704) - 0.5)), 1) && less(t_49703, add(t0_49704, Value(1.0)), 0)))}), listed({b_49702, Value((less(t_49703, Value((num(t0_49704) - 0.2)), 1) && less(t_49703, add(t0_49704, Value(1.5)), 0)))})})); t94585.next();) { const Value t94586 = listOf(t94585.now()); Value m3_49708 = element(t94586, 0.0); Value k_49709 = element(t94586, 1.0);
if (truthy(k_49709)) {
{
(void)({ const Value t94587 = TX(509); set(m3_49708, NM(361), t94587, SITE(60817)); t94587; });
(void)f6116(m3_49708, (((less(u_49706, Value(0.0), 1) && less(u_49706, Value(1.0), 0)) || equal(m3_49708, (less(u_49706, Value(0.5), 0) ? a2_49701 : b_49702))) ? x_49707 : ({ Value t94588 = get(m3_49708, NM(7), SITE(60818)); add(t94588, Value((0.4 * num(get(m3_49708, NM(370), SITE(60819)))))); })), Value(1.12), undefined);
}
}
}
return ((less(t_49703, Value((num(t0_49704) - 0.5)), 1) && less(t_49703, add(t0_49704, Value(1.4)), 0)) ? Value(function(w6695, "", 1, {x_49707, what_49705}, 2)) : null);
}
// callCareer 197280
Value f6885(Value g_50393, Value i_50394, Value j_50395) { Globals& G = *now_; 
if (truthy(g_50393)) {
return ({ const Value t96599 = G.pa_6792; ({ const Value t96600[] = {({ const Value t96601 = element(G.CRANK_7136, g_50393); !t96601.none() ? t96601 : Value(1.0); }), Value(0.3), g_50393}; invoke(t96599, NM(1182), SITE(62700), t96600, uint32_t(3)); }); });
}
if (looseEqual(i_50394, null)) {
return undefined;
}
(void)({ const Value t96602 = G.pa_6792; ({ const Value t96603[] = {Value(1.0), Value(0.4), TX(40), add(TX(2744), ({ const Value t96604[] = {i_50394}; call(G.engineOf_128, undefined, t96604, uint32_t(1)); }))}; invoke(t96602, NM(1182), SITE(62701), t96603, uint32_t(4)); }); });
if (!looseEqual(j_50395, null)) {
(void)({ const Value t96605 = G.pa_6792; ({ const Value t96606[] = {Value(1.0), Value(0.3), TX(5103), add(TX(2744), ({ const Value t96607[] = {j_50395}; call(G.engineOf_128, undefined, t96607, uint32_t(1)); }))}; invoke(t96605, NM(1182), SITE(62702), t96606, uint32_t(4)); }); });
}
return undefined;
}
Value w6885(const Call& c) { (void)c;  return Value(f6885(c[0], c[1], c[2])); }
// end 388
Value w6985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value F6_50678 = get(G.CHIP_48, NM(514), SITE(64625));
if (equal(({ Value t98340; t98340 = ({ const Value t98341 = F6_50678; if (t98341.none()) goto L98339; get(t98341, NM(2428), SITE(64626)); }); L98339: t98340; }), self)) {
(void)({ const Value t98342 = F6_50678; invoke(t98342, NM(101), SITE(64627), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 792
Value w7048(const Call& c) { Globals& G = *now_; (void)c;   const Value t_50879 = c.fn->held_()[0]; const Value calm2_50880 = c.fn->held_()[1];  Value c2_50884 = c[0]; 
return ({ const Value t98794[] = {c2_50884, t_50879, calm2_50880}; call(G.value_106, undefined, t98794, uint32_t(3)); });
}
// glare 841
Value w7058(const Call& c) { Globals& G = *now_; (void)c;     Value mic_50924 = c[0]; Value ride6_50925 = c[1]; 
(void)({ Value t98868 = G.HUD_71; ({ const Value t98867 = (truthy(({ const bool t98866 = equal(mic_50924, Value(1.0)); !t98866 ? Value(t98866) : ({ Value t98864; t98864 = ({ const Value t98865 = ride6_50925; if (t98865.none()) goto L98863; get(t98865, NM(2642), SITE(65106)); }); L98863: t98864; }); })) ? ({ const Value t98861[] = {Value(((num(({ const Value t98862 = get(ride6_50925, NM(1232), SITE(65105)); truthy(t98862) ? t98862 : Value(0.0); })) - 0.5) * 3.0))}; call(G.clamp_34, undefined, t98861, uint32_t(1)); }) : Value(0.0)); set(t98868, NM(1452), t98867, SITE(65107)); t98867; }); });
return undefined;
}
// draw 1451
Value w7154(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51375 = c[0]; Value ratios_51376 = c[1]; Value shiftAt_51377 = c[2]; Value trap_51378 = c[3]; 
Value x_51379 = ({ const Value t99846 = get(self, NM(103), SITE(66002)); invoke(t99846, NM(1293), SITE(66003), nullptr, uint32_t(0)); });
if (!truthy(x_51379)) {
return undefined;
}
const Value t99847 = get(self, NM(103), SITE(66004)); needObject(t99847); Value w_51380 = get(t99847, NM(4), SITE(66005)); Value h4_51381 = get(t99847, NM(140), SITE(66006)); double end2_51382 = (num(trap_51378) * num(get(G.U_21, NM(152), SITE(66007)))); double foot8_51383 = 18.0; Value red_51384 = get(car3_51375, NM(2006), SITE(66008)); double vmax_51386 = (f7155(red_51384, element(ratios_51376, (num(lengthOf(ratios_51376, SITE(66009))) - 1.0))) * 1.04);
double step5_51389 = ((vmax_51386 > 160.0) ? 50.0 : 20.0);
{ double v_51395 = step5_51389;
for (; (v_51395 < vmax_51386); (void)(v_51395 = (v_51395 + step5_51389))) {
{
(void)({ const Value t99849 = TX(357); set(x_51379, NM(27), t99849, SITE(66010)); t99849; });
(void)({ const Value t99850 = x_51379; ({ const Value t99851[] = {Value(f7156(v_51395, vmax_51386, w_51380)), Value(0.0), Value(1.0), Value((num(h4_51381) - foot8_51383))}; invoke(t99850, NM(46), SITE(66011), t99851, uint32_t(4)); }); });
(void)({ const Value t99852[] = {x_51379, Value(toStr(Value(v_51395))), Value(f7156(v_51395, vmax_51386, w_51380)), Value((num(h4_51381) - 4.0)), Value(11.0), get(G.C_30, NM(215), SITE(66012)), TX(11)}; call(G.label_60, undefined, t99852, uint32_t(7)); });
}
} }
(void)({ const Value t99853 = TX(5478); set(x_51379, NM(27), t99853, SITE(66013)); t99853; });
(void)({ const Value t99854 = x_51379; ({ const Value t99855[] = {Value(0.0), Value(f7157(red_51384, h4_51381, foot8_51383, red_51384)), w_51380, Value(1.0)}; invoke(t99854, NM(46), SITE(66014), t99855, uint32_t(4)); }); });
if (truthy(trap_51378)) {
{
(void)({ const Value t99856 = get(G.C_30, NM(1119), SITE(66015)); set(x_51379, NM(27), t99856, SITE(66016)); t99856; });
(void)({ const Value t99857 = x_51379; ({ const Value t99858[] = {Value(f7156(Jmin(end2_51382, vmax_51386), vmax_51386, w_51380)), Value(0.0), Value(1.0), Value((num(h4_51381) - foot8_51383))}; invoke(t99857, NM(46), SITE(66017), t99858, uint32_t(4)); }); });
(void)({ const Value t99859[] = {x_51379, TX(5480), Value((f7156(Jmin(end2_51382, vmax_51386), vmax_51386, w_51380) - 4.0)), Value(((num(h4_51381) - foot8_51383) - 5.0)), Value(11.0), get(G.C_30, NM(211), SITE(66018)), TX(9)}; call(G.label_60, undefined, t99859, uint32_t(7)); });
}
}
Box* from4_51390 = box(Value(0.0));
(void)({ const Value t99860 = ratios_51376; ({ const Value t99861[] = {Value(function(w7158, "", 2, {shiftAt_51377, red_51384, ratios_51376, x_51379, Value(reinterpret_cast<uint64_t>(from4_51390), 0), Value(vmax_51386), w_51380, h4_51381, Value(foot8_51383)}, 2))}; invoke(t99860, NM(21), SITE(66019), t99861, uint32_t(1)); }); });
return undefined;
}
// back 1995
Value w7207(const Call& c) { (void)c;   const Value TAU90_51412 = c.fn->held_()[0];  Value p_51707 = c[0]; Value S44_51708 = c[1]; Value D11_51709 = c[2]; 
Value x_51710 = get(p_51707, NM(7), SITE(66462)); Value W9_51711 = TX(2781);
(void)({ const Value t100611 = p_51707; ({ const Value t100612[] = {row({-150.0, -46.0, -128.0, -78.0, 128.0, -78.0, 150.0, -46.0, 150.0, 76.0, 138.0, 90.0, -138.0, 90.0, -150.0, 76.0}), listed({Value(26.0), Value(30.0), Value(30.0), Value(26.0), Value(10.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t100613 = p_51707; ({ const Value t100614[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(5710), TX(5711), TX(5712)}; invoke(t100613, NM(335), SITE(66463), t100614, uint32_t(7)); }); }), TX(5713), Value(1.4)}; invoke(t100611, NM(509), SITE(66464), t100612, uint32_t(5)); }); });
(void)({ const Value t100615 = p_51707; ({ const Value t100616[] = {row({-142.0, -40.0, -124.0, -67.0, 124.0, -67.0, 142.0, -40.0, 142.0, 70.0, 133.0, 81.0, -133.0, 81.0, -142.0, 70.0}), listed({Value(20.0), Value(24.0), Value(24.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5714), TX(5715), Value(1.0)}; invoke(t100615, NM(509), SITE(66465), t100616, uint32_t(5)); }); });
for (Walk t100617(listed({Value((-1.0)), Value(1.0)})); t100617.next();) { Value m3_51712 = t100617.now();
{
(void)({ const Value t100618 = p_51707; ({ const Value t100619[] = {Value(((num(m3_51712) * 108.0) - 27.0)), Value((-46.0)), Value(54.0), Value(106.0), Value(7.0), TX(5716), TX(5717), Value(1.0)}; invoke(t100618, NM(488), SITE(66466), t100619, uint32_t(8)); }); });
{ double i_51713 = 0.0;
for (; (i_51713 < 3.0); (i_51713 = (i_51713 + 1.0))) {
{
double Y_51714 = ((-30.0) + (i_51713 * 37.0));
(void)({ const Value t100621 = p_51707; ({ const Value t100622[] = {Value(((num(m3_51712) * 141.0) - 6.0)), Value((Y_51714 - 11.0)), Value(12.0), Value(22.0), Value(4.0), ({ const Value t100623 = p_51707; ({ const Value t100624[] = {Value(((num(m3_51712) * 141.0) - 6.0)), Value(0.0), Value(((num(m3_51712) * 141.0) + 6.0)), Value(0.0), TX(5718), TX(5719), TX(4536)}; invoke(t100623, NM(335), SITE(66467), t100624, uint32_t(7)); }); }), TX(5720), Value(0.8)}; invoke(t100621, NM(488), SITE(66468), t100622, uint32_t(8)); }); });
(void)({ const Value t100625 = p_51707; ({ const Value t100626[] = {Value((num(m3_51712) * 141.0)), Value(Y_51714), Value(5.4), TX(685)}; invoke(t100625, NM(349), SITE(66469), t100626, uint32_t(4)); }); });
(void)({ const Value t100627 = p_51707; ({ const Value t100628[] = {Value((num(m3_51712) * 141.0)), Value(Y_51714), Value(4.6), Value(1.0), TX(5721)}; invoke(t100627, NM(48), SITE(66470), t100628, uint32_t(5)); }); });
(void)({ const Value t100629 = p_51707; ({ const Value t100630[] = {TX(5719), Value(1.1), Value((num(m3_51712) * 141.0)), Value(Y_51714), Value(((num(m3_51712) * 141.0) + 2.0)), Value((Y_51714 - 3.6))}; invoke(t100629, NM(49), SITE(66471), t100630, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t100631 = p_51707; ({ const Value t100632[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(685)}; invoke(t100631, NM(349), SITE(66472), t100632, uint32_t(4)); }); });
{ double i_51715 = 0.0;
for (; (i_51715 < 150.0); (i_51715 = (i_51715 + 1.0))) {
{
double a2_51716 = ((i_51715 * num(TAU90_51412)) / 150.0); double c2_51717 = std::cos(a2_51716); double s2_51718 = std::sin(a2_51716);
(void)({ const Value t100634 = p_51707; ({ const Value t100635[] = {(truthy(Jmod(i_51715, 2.0)) ? TX(5722) : TX(5685)), Value(1.6), Value((c2_51717 * 92.0)), Value(((-2.0) + (s2_51718 * 92.0))), Value((c2_51717 * 96.4)), Value(((-2.0) + (s2_51718 * 96.4)))}; invoke(t100634, NM(49), SITE(66473), t100635, uint32_t(6)); }); });
}
} }
(void)({ const Value t100636 = p_51707; ({ const Value t100637[] = {Value(0.0), Value((-2.0)), Value(91.0), Value(1.2), TX(5723)}; invoke(t100636, NM(48), SITE(66474), t100637, uint32_t(5)); }); });
(void)({ const Value t100638 = p_51707; ({ const Value t100639[] = {Value(0.0), Value((-2.0)), Value(90.0), (truthy(get(x_51710, NM(44), SITE(66476))) ? ({ const Value t100640 = p_51707; ({ const Value t100641[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5527), TX(5724)}; invoke(t100640, NM(335), SITE(66475), t100641, uint32_t(6)); }); }) : TX(5725))}; invoke(t100638, NM(349), SITE(66477), t100639, uint32_t(4)); }); });
(void)({ const Value t100642 = p_51707; ({ const Value t100643[] = {Value(0.0), Value((-2.0)), Value(82.0), TX(838), TX(5726)}; invoke(t100642, NM(930), SITE(66478), t100643, uint32_t(5)); }); });
(void)({ const Value t100644 = p_51707; ({ const Value t100645[] = {S44_51708, get(S44_51708, NM(24), SITE(66479)), get(S44_51708, NM(130), SITE(66480)), Value(78.0), Value(3.4), TX(5727)}; invoke(t100644, NM(1121), SITE(66481), t100645, uint32_t(6)); }); });
(void)({ const Value t100646 = p_51707; ({ const Value t100647[] = {S44_51708, Value(79.0), made(SHAPE(1297), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W9_51711, TX(5728), W9_51711}), TX(5729)})}; invoke(t100646, NM(2748), SITE(66482), t100647, uint32_t(3)); }); });
(void)({ const Value t100648 = p_51707; ({ const Value t100649[] = {S44_51708, Value(60.0), Value(10.6), W9_51711, made(SHAPE(1314), {made(SHAPE(1271), {Value(0.8), Value(0.17), Value(0.35)}), TX(5649), Value(1000.0)})}; invoke(t100648, NM(2749), SITE(66483), t100649, uint32_t(5)); }); });
(void)({ const Value t100650 = p_51707; ({ const Value t100651[] = {TX(5532), Value(0.0), Value(21.0), Value(8.0), TX(5730), made(SHAPE(1315), {Value(700.0)})}; invoke(t100650, NM(440), SITE(66484), t100651, uint32_t(6)); }); });
(void)({ const Value t100652 = p_51707; ({ const Value t100653[] = {add(TX(5534), get(S44_51708, NM(2750), SITE(66485))), Value(0.0), Value(30.0), Value(6.6), TX(5728), made(SHAPE(186), {Value(5.4)})}; invoke(t100652, NM(440), SITE(66486), t100653, uint32_t(6)); }); });
return undefined;
}
// live 2850
Value w7271(const Call& c) { (void)c; Value self = c.self;  const Value water5_51407 = c.fn->held_()[0]; const Value fuel2_51408 = c.fn->held_()[1]; const Value oilP2_51405 = c.fn->held_()[2]; const Value volt2_51410 = c.fn->held_()[3]; const Value clk2_51402 = c.fn->held_()[4]; const Value clamp67_51404 = c.fn->held_()[5]; const Value press3_51409 = c.fn->held_()[6]; const Value SANS3_51416 = c.fn->held_()[7]; const Value SOFT11_51420 = c.fn->held_()[8]; const Value TOP17_51424 = c.fn->held_()[9]; const Value bodyOf3_51414 = c.fn->held_()[10]; const Value U2_51413 = c.fn->held_()[11];  Value p_52201 = c[0]; Value S44_52202 = c[1]; Value D11_52203 = c[2]; Value v_52204 = c[3]; 
Value t_52205 = get(v_52204, NM(174), SITE(67206)); Value N8_52206 = TX(5956); Value hub2_52207 = TX(5568);
(void)({ const Value t101878 = listed({listed({({ const Value t101874[] = {t_52205}; call(water5_51407, undefined, t101874, uint32_t(1)); }), Value(0.0), Value((-1.0))}), listed({({ const Value t101875[] = {t_52205, D11_52203}; call(fuel2_51408, undefined, t101875, uint32_t(2)); }), Value(0.0), Value(1.0)}), listed({({ const Value t101876[] = {t_52205}; call(oilP2_51405, undefined, t101876, uint32_t(1)); }), Value(1.0), Value((-1.0))}), listed({({ const Value t101877[] = {t_52205}; call(volt2_51410, undefined, t101877, uint32_t(1)); }), Value(1.0), Value(1.0)})}); ({ const Value t101879[] = {Value(function(w7272, "", 1, {clk2_51402, clamp67_51404, p_52201, N8_52206, self}, 2))}; invoke(t101878, NM(21), SITE(67207), t101879, uint32_t(1)); }); });
for (Walk t101880(get(self, NM(1262), SITE(67208))); t101880.next();) { const Value t101881 = listOf(t101880.now()); Value X_52215 = element(t101881, 0.0); Value y_52216 = element(t101881, 1.0);
{
(void)({ const Value t101882 = p_52201; ({ const Value t101883[] = {X_52215, y_52216, Value(6.0), hub2_52207}; invoke(t101882, NM(349), SITE(67209), t101883, uint32_t(4)); }); });
(void)({ const Value t101884 = p_52201; ({ const Value t101885[] = {X_52215, y_52216, Value(6.0), Value(0.7), TX(5957)}; invoke(t101884, NM(48), SITE(67210), t101885, uint32_t(5)); }); });
}
}
Value b_52208 = ({ const Value t101886[] = {({ const Value t101887[] = {t_52205, D11_52203}; call(press3_51409, undefined, t101887, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp67_51404, undefined, t101886, uint32_t(3)); });
{ double k_52217 = 0.0;
for (; (k_52217 < 8.0); (k_52217 = (k_52217 + 1.0))) {
{
Value w_52218 = ({ const Value t101889[] = {Value((210.0 - (7.6 * k_52217)))}; call(clk2_51402, undefined, t101889, uint32_t(1)); }); double c2_52219 = std::cos(num(w_52218)); double s2_52220 = std::sin(num(w_52218));
(void)({ const Value t101890 = p_52201; ({ const Value t101891[] = {(({ double t101892 = (num(b_52208) * 8.0); (t101892 > (k_52217 + 0.5)); }) ? TX(5557) : TX(5701)), Value(3.0), Value((58.0 + (c2_52219 * 48.5))), Value((2.0 + (s2_52220 * 48.5))), Value((58.0 + (c2_52219 * 44.5))), Value((2.0 + (s2_52220 * 44.5)))}; invoke(t101890, NM(49), SITE(67211), t101891, uint32_t(6)); }); });
}
} }
(void)({ const Value t101898 = listed({listed({TX(5833), ({ const Value t101893 = get(v_52204, NM(220), SITE(67212)); !truthy(t101893) ? t101893 : Value(!truthy(get(t_52205, NM(2543), SITE(67213)))); })}), listed({TX(5833), ({ const Value t101896 = ({ const Value t101894 = get(v_52204, NM(220), SITE(67214)); !truthy(t101894) ? t101894 : get(t_52205, NM(2543), SITE(67215)); }); !truthy(t101896) ? t101896 : Value(less(({ const Value t101895 = get(t_52205, NM(2711), SITE(67216)); truthy(t101895) ? t101895 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101897 = get(v_52204, NM(220), SITE(67217)); !truthy(t101897) ? t101897 : Value(!!truthy(get(t_52205, NM(2712), SITE(67218)))); })}), listed({TX(5833), Value(!!truthy(get(t_52205, NM(1520), SITE(67219))))})}); ({ const Value t101899[] = {Value(function(w7273, "", 2, {p_52201}, 2))}; invoke(t101898, NM(21), SITE(67220), t101899, uint32_t(1)); }); });
(void)f7160(p_52201, get(v_52204, NM(1119), SITE(67221)), Value((-58.0)), Value(37.0), 11.0, 3.0, undefined, undefined, SOFT11_51420);
(void)({ const Value t101900 = p_52201; ({ const Value t101901[] = {get(v_52204, NM(38), SITE(67222)), Value(58.0), Value(29.0), Value(14.0), ({ const Value t101902 = v_52204; ({ const Value t101903[] = {TX(5948), TX(5958)}; invoke(t101902, NM(190), SITE(67223), t101903, uint32_t(2)); }); }), ({ Obj* t101904 = object(2); copyInto(t101904, SANS3_51416); t101904->put(NM(1961), Value(15.0)); Value{t101904}; })}; invoke(t101900, NM(2747), SITE(67224), t101901, uint32_t(6)); }); });
for (Walk t101905(listed({listed({Value((-58.0)), ({ const Value t101907[] = {Value(((-132.0) + (264.0 * num(f7165(v_52204, f7161(D11_52203, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t101907, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t101908 = p_52201; ({ const Value t101909[] = {S44_52202, get(v_52204, NM(0), SITE(67225))}; invoke(t101908, NM(1510), SITE(67226), t101909, uint32_t(2)); }); })})})); t101905.next();) { const Value t101906 = listOf(t101905.now()); Value X_52224 = element(t101906, 0.0); Value w_52225 = element(t101906, 1.0);
{
(void)({ const Value t101910 = p_52201; ({ const Value t101911[] = {X_52224, Value(2.0), w_52225, TX(5537), Value(51.0), Value(3.6), N8_52206, Value(0.0)}; invoke(t101910, NM(1520), SITE(67227), t101911, uint32_t(8)); }); });
(void)({ const Value t101912 = p_52201; ({ const Value t101913[] = {X_52224, Value(2.0), Value(10.4), hub2_52207}; invoke(t101912, NM(349), SITE(67228), t101913, uint32_t(4)); }); });
(void)({ const Value t101914 = p_52201; ({ const Value t101915[] = {X_52224, Value(2.0), Value(10.4), Value(0.9), TX(5957)}; invoke(t101914, NM(48), SITE(67229), t101915, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3449
Value w7329(const Call& c) { (void)c;   const Value p_52584 = c.fn->held_()[0];  const Value t102842 = listOf(c[0]); Value c2_52595 = element(t102842, 0.0); Value on14_52596 = element(t102842, 1.0); Value i_52597 = c[1]; 
(void)({ const Value t102843 = p_52584; ({ const Value t102844[] = {Value((-6.0)), Value(((-64.0) + (num(i_52597) * 21.0))), Value(12.0), Value(14.0), Value(2.0), (truthy(on14_52596) ? c2_52595 : TX(695))}; invoke(t102843, NM(488), SITE(67760), t102844, uint32_t(6)); }); });
return undefined;
}
// back 3470
Value w7331(const Call& c) { (void)c; Value self = c.self;  const Value figured_51432 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value TOP17_51424 = c.fn->held_()[2]; const Value bodyOf3_51414 = c.fn->held_()[3]; const Value U2_51413 = c.fn->held_()[4];  Value p_52601 = c[0]; Value S44_52602 = c[1]; Value D11_52603 = c[2]; 
Value W9_52604 = TX(6092); Value R6_52605 = TX(6093); Value Y_52606 = TX(6094); Value st6_52607 = made(SHAPE(1271), {Value(0.66), Value(0.14), Value(0.6)});
(void)({ const Value t102845 = p_52601; ({ const Value t102846[] = {Value((-177.0)), Value((-88.0)), Value(354.0), Value(176.0), Value(16.0), ({ const Value t102847 = p_52601; ({ const Value t102848[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(6095), TX(6096), TX(5725)}; invoke(t102847, NM(335), SITE(67761), t102848, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t102845, NM(488), SITE(67762), t102846, uint32_t(8)); }); });
(void)({ const Value t102849 = p_52601; ({ const Value t102850[] = {Value((-167.0)), Value((-77.0)), Value(334.0), Value(154.0), Value(10.0), TX(5699), TX(5517), Value(1.2)}; invoke(t102849, NM(488), SITE(67763), t102850, uint32_t(8)); }); });
for (Walk t102851(listed({listed({Value((-165.0)), Value(34.0)}), listed({Value((-129.0)), Value(122.0)}), listed({Value((-5.0)), Value(10.0)}), listed({Value(7.0), Value(122.0)}), listed({Value(131.0), Value(34.0)})})); t102851.next();) { const Value t102852 = listOf(t102851.now()); Value l_52609 = element(t102852, 0.0); Value w_52610 = element(t102852, 1.0);
(void)({ const Value t102853 = p_52601; ({ const Value t102854[] = {l_52609, Value((-75.0)), w_52610, Value(150.0), Value(2.0), (equal(l_52609, Value((-5.0))) ? TX(5597) : ({ const Value t102855 = p_52601; ({ const Value t102856[] = {Value(0.0), Value((-75.0)), Value(0.0), Value(75.0), TX(6097), TX(5905)}; invoke(t102855, NM(335), SITE(67764), t102856, uint32_t(6)); }); })), TX(1916), Value(0.8)}; invoke(t102853, NM(488), SITE(67765), t102854, uint32_t(8)); }); });
}
(void)({ const Value t102857 = p_52601; ({ const Value t102858[] = {S44_52602, Value(58.0), made(SHAPE(1300), {listed({Value(8.0), Value(4.5), Value(0.0)}), listed({Value(2.6), Value(1.6), Value(0.0)}), listed({W9_52604, W9_52604, W9_52604})})}; invoke(t102857, NM(2748), SITE(67766), t102858, uint32_t(3)); }); });

(void)({ double t102859 = (num(get(S44_52602, NM(24), SITE(67767))) - 1000.0); f7332(Value(t102859), get(S44_52602, NM(24), SITE(67768)), Y_52606, p_52601, S44_52602); });
(void)({ Value t102860 = get(S44_52602, NM(24), SITE(67769)); f7332(t102860, get(S44_52602, NM(130), SITE(67770)), R6_52605, p_52601, S44_52602); });
(void)({ const Value t102861 = p_52601; ({ const Value t102862[] = {S44_52602, Value(42.5), Value(10.0), W9_52604, made(SHAPE(1313), {st6_52607})}; invoke(t102861, NM(2749), SITE(67771), t102862, uint32_t(5)); }); });
(void)({ const Value t102863 = p_52601; ({ const Value t102864[] = {TX(5532), Value((-67.0)), Value((-15.0)), Value(6.8), W9_52604}; invoke(t102863, NM(440), SITE(67772), t102864, uint32_t(5)); }); });
(void)({ const Value t102865 = p_52601; ({ const Value t102866[] = {add(TX(5534), get(S44_52602, NM(2750), SITE(67773))), Value((-67.0)), Value((-7.0)), Value(6.2), W9_52604}; invoke(t102865, NM(440), SITE(67774), t102866, uint32_t(5)); }); });
(void)({ const Value t102867 = p_52601; ({ const Value t102868[] = {TX(6098), Value((-67.0)), Value(56.0), Value(5.4), W9_52604, made(SHAPE(1316), {Value(62.0), Value(5.0)})}; invoke(t102867, NM(440), SITE(67775), t102868, uint32_t(6)); }); });
(void)({ const Value t102869[] = {p_52601, Value(67.0), Value(6.0), Value(58.0), f7161(D11_52603, TOP17_51424, bodyOf3_51414), made(SHAPE(1324), {Value((-118.0)), Value(118.0), Value(8.8), st6_52607, listed({Value(0.12), Value(0.075)}), listed({Value(2.8), Value(1.5)}), Value(0.71), Value(0.28)})}; call(figured_51432, undefined, t102869, uint32_t(6)); });
if (f7163(U2_51413)) {
{
Value a2_52615 = ({ const Value t102870[] = {Value(((-118.0) + ((236.0 * 55.0) / num(f7164(f7161(D11_52603, TOP17_51424, bodyOf3_51414), U2_51413)))))}; call(clk2_51402, undefined, t102870, uint32_t(1)); }); double c2_52616 = std::cos(num(a2_52615)); double s2_52617 = std::sin(num(a2_52615));
(void)({ const Value t102871 = p_52601; ({ const Value t102872[] = {R6_52605, Value(3.0), Value((67.0 + (c2_52616 * 58.0))), Value((6.0 + (s2_52617 * 58.0))), Value((67.0 + (c2_52616 * 50.0))), Value((6.0 + (s2_52617 * 50.0)))}; invoke(t102871, NM(49), SITE(67776), t102872, uint32_t(6)); }); });
}
}
(void)({ const Value t102873 = p_52601; ({ const Value t102874[] = {(f7163(U2_51413) ? TX(6099) : TX(6100)), Value(67.0), Value(29.0), Value(6.8), W9_52604}; invoke(t102873, NM(440), SITE(67777), t102874, uint32_t(5)); }); });
for (Walk t102875(get(self, NM(1262), SITE(67778))); t102875.next();) { const Value t102876 = listOf(t102875.now()); Value X_52618 = element(t102876, 0.0); Value y_52619 = element(t102876, 1.0); Value d_52620 = element(t102876, 2.0); Value hi_52621 = element(t102876, 3.0); Value lo_52622 = element(t102876, 4.0); Value n3_52623 = element(t102876, 5.0);
{
{ double k_52624 = 0.0;
for (; (k_52624 <= 8.0); (k_52624 = (k_52624 + 1.0))) {
{
Value w_52625 = ({ const Value t102878[] = {Value((num(d_52620) * (46.0 + (11.0 * k_52624))))}; call(clk2_51402, undefined, t102878, uint32_t(1)); }); double c2_52626 = std::cos(num(w_52625)); double s2_52627 = std::sin(num(w_52625)); bool e_52628 = ((k_52624 == 0.0) || (k_52624 == 8.0)); bool hot3_52629 = (equal(n3_52623, TX(1829)) ? ((k_52624 == 8.0) || (k_52624 == 0.0)) : (equal(n3_52623, TX(5514)) ? (k_52624 == 0.0) : (k_52624 == 8.0)));
(void)({ const Value t102879 = p_52601; ({ const Value t102880[] = {(hot3_52629 ? R6_52605 : W9_52604), Value((e_52628 ? 2.4 : 1.2)), add(X_52618, Value((c2_52626 * 33.0))), add(y_52619, Value((s2_52627 * 33.0))), add(X_52618, Value((c2_52626 * (e_52628 ? 27.5 : (truthy(Jmod(k_52624, 4.0)) ? 30.5 : 28.5))))), add(y_52619, Value((s2_52627 * (e_52628 ? 27.5 : (truthy(Jmod(k_52624, 4.0)) ? 30.5 : 28.5)))))}; invoke(t102879, NM(49), SITE(67779), t102880, uint32_t(6)); }); });
}
} }
(void)({ const Value t102881 = p_52601; ({ const Value t102882[] = {hi_52621, add(X_52618, Value((num(d_52620) * 32.0))), Value((num(y_52619) - 29.0)), Value(5.2), W9_52604, st6_52607}; invoke(t102881, NM(2747), SITE(67780), t102882, uint32_t(6)); }); });
(void)({ const Value t102883 = p_52601; ({ const Value t102884[] = {lo_52622, add(X_52618, Value((num(d_52620) * 32.0))), add(y_52619, Value(29.0)), Value(5.2), W9_52604, st6_52607}; invoke(t102883, NM(2747), SITE(67781), t102884, uint32_t(6)); }); });
(void)({ const Value t102885 = p_52601; ({ const Value t102886[] = {n3_52623, add(X_52618, Value((num(d_52620) * 40.0))), add(y_52619, Value(2.0)), Value(5.2), TX(6101), made(SHAPE(1316), {Value(12.0), Value(5.0)})}; invoke(t102885, NM(440), SITE(67782), t102886, uint32_t(6)); }); });
}
}
return undefined;
}
// live 3669
Value w7346(const Call& c) { (void)c;   const Value SANS3_51416 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value SOFT11_51420 = c.fn->held_()[2]; const Value clamp67_51404 = c.fn->held_()[3]; const Value U2_51413 = c.fn->held_()[4];  Value p_52729 = c[0]; Value S44_52730 = c[1]; Value D11_52731 = c[2]; Value v_52732 = c[3]; 
Value t_52733 = get(v_52732, NM(174), SITE(67936));
(void)f7160(p_52729, get(v_52732, NM(1119), SITE(67937)), Value((-66.0)), Value(26.0), 12.0, 3.0, undefined, undefined, SOFT11_51420);
(void)({ const Value t103145 = p_52729; ({ const Value t103146[] = {get(v_52732, NM(38), SITE(67938)), Value(84.0), Value(42.0), Value(16.0), ({ const Value t103147 = v_52732; ({ const Value t103148[] = {TX(5481), TX(6123)}; invoke(t103147, NM(190), SITE(67939), t103148, uint32_t(2)); }); }), ({ Obj* t103149 = object(2); copyInto(t103149, SANS3_51416); t103149->put(NM(1961), Value(18.0)); Value{t103149}; })}; invoke(t103145, NM(2747), SITE(67940), t103146, uint32_t(6)); }); });
for (Walk t103150(listed({listed({Value((-11.0)), TX(6130), ({ const Value t103153 = get(v_52732, NM(220), SITE(67941)); !truthy(t103153) ? t103153 : Value(less(({ const Value t103152 = get(t_52733, NM(2711), SITE(67942)); truthy(t103152) ? t103152 : Value(0.0); }), Value(0.5), 0)); })}), listed({Value(0.0), TX(5557), ({ const Value t103154 = get(v_52732, NM(220), SITE(67943)); !truthy(t103154) ? t103154 : Value(!!truthy(get(t_52733, NM(2712), SITE(67944)))); })}), listed({Value(11.0), TX(6131), ({ const Value t103155 = get(v_52732, NM(220), SITE(67945)); !truthy(t103155) ? t103155 : Value(equal(get(v_52732, NM(38), SITE(67946)), TX(18))); })})})); t103150.next();) { const Value t103151 = listOf(t103150.now()); Value X_52734 = element(t103151, 0.0); Value c2_52735 = element(t103151, 1.0); Value on14_52736 = element(t103151, 2.0);
(void)({ const Value t103156 = p_52729; ({ const Value t103157[] = {X_52734, Value(87.0), Value(3.6), c2_52735, on14_52736, TX(5878)}; invoke(t103156, NM(133), SITE(67947), t103157, uint32_t(6)); }); });
}
(void)({ const Value t103158 = p_52729; ({ const Value t103159[] = {Value((-66.0)), Value((-12.0)), ({ const Value t103160[] = {Value(((-140.0) + (280.0 * num(f7165(v_52732, Value(220.0), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t103160, uint32_t(1)); }), TX(5537), Value(64.0), Value(4.0), TX(6132), Value(14.0)}; invoke(t103158, NM(1520), SITE(67948), t103159, uint32_t(8)); }); });
(void)({ const Value t103161 = p_52729; ({ const Value t103162[] = {Value((-66.0)), Value((-12.0)), Value(9.4), TX(5568)}; invoke(t103161, NM(349), SITE(67949), t103162, uint32_t(4)); }); });
(void)({ const Value t103163 = p_52729; ({ const Value t103164[] = {Value(84.0), Value(2.0), ({ const Value t103165 = p_52729; ({ const Value t103166[] = {S44_52730, get(v_52732, NM(0), SITE(67950))}; invoke(t103165, NM(1510), SITE(67951), t103166, uint32_t(2)); }); }), TX(5537), Value(50.0), Value(3.6), TX(5481), Value(12.0)}; invoke(t103163, NM(1520), SITE(67952), t103164, uint32_t(8)); }); });
(void)({ const Value t103167 = p_52729; ({ const Value t103168[] = {Value(84.0), Value(2.0), Value(7.6), TX(6133)}; invoke(t103167, NM(349), SITE(67953), t103168, uint32_t(4)); }); });
return undefined;
}
// X 5621
Value w7491(const Call& c) { (void)c;     Value f3_53525 = c[0]; 
return Value(((-102.0) + (204.0 * num(f3_53525))));
}
// live 5788
Value w7505(const Call& c) { Globals& G = *now_; (void)c;     Value p_53603 = c[0]; Value S44_53604 = c[1]; Value D11_53605 = c[2]; Value v_53606 = c[3]; 
(void)({ const Value t105354 = p_53603; ({ const Value t105355[] = {get(v_53606, NM(38), SITE(69368)), Value((-19.0)), Value(62.5), Value(14.0), ({ const Value t105356 = v_53606; ({ const Value t105357[] = {TX(6402), TX(6412)}; invoke(t105356, NM(190), SITE(69369), t105357, uint32_t(2)); }); }), ({ Obj* t105358 = object(2); copyInto(t105358, G.AIR2_171); t105358->put(NM(1961), Value(15.0)); Value{t105358}; })}; invoke(t105354, NM(2747), SITE(69370), t105355, uint32_t(6)); }); });
(void)({ const Value t105359 = p_53603; ({ const Value t105360[] = {get(v_53606, NM(1119), SITE(69371)), Value(10.0), Value(58.6), Value(11.0), TX(6402), ({ Obj* t105361 = object(2); copyInto(t105361, G.AIR2_171); t105361->put(NM(1961), Value(34.0)); Value{t105361}; })}; invoke(t105359, NM(2747), SITE(69372), t105360, uint32_t(6)); }); });
(void)({ const Value t105362 = p_53603; ({ const Value t105363[] = {get(v_53606, NM(2755), SITE(69373)), Value(10.0), Value(69.4), Value(5.6), TX(6403), made(SHAPE(1303), {Value(1.0), Value(34.0)})}; invoke(t105362, NM(39), SITE(69374), t105363, uint32_t(6)); }); });
(void)({ const Value t105364 = p_53603; ({ const Value t105365[] = {Value(0.0), Value(0.0), ({ const Value t105366 = p_53603; ({ const Value t105367[] = {S44_53604, get(v_53606, NM(0), SITE(69375))}; invoke(t105366, NM(1510), SITE(69376), t105367, uint32_t(2)); }); }), TX(5613), Value(72.0), Value(7.0), TX(6413), Value(15.0)}; invoke(t105364, NM(1520), SITE(69377), t105365, uint32_t(8)); }); });
(void)({ const Value t105368 = p_53603; ({ const Value t105369[] = {Value(0.0), Value(0.0), Value(7.0), TX(6414)}; invoke(t105368, NM(349), SITE(69378), t105369, uint32_t(4)); }); });
(void)({ const Value t105370 = p_53603; ({ const Value t105371[] = {Value(0.0), Value(0.0), Value(7.0), Value(1.0), TX(6415)}; invoke(t105370, NM(48), SITE(69379), t105371, uint32_t(5)); }); });
return undefined;
}
// live 6124
Value w7530(const Call& c) { Globals& G = *now_; (void)c;     Value p_53765 = c[0]; Value S44_53766 = c[1]; Value D11_53767 = c[2]; Value v_53768 = c[3]; 
Value s2_53769 = ({ const Value t105833 = Value(toStr(get(v_53768, NM(1119), SITE(69660)))); ({ const Value t105834[] = {Value(3.0), TX(10)}; invoke(t105833, NM(1203), SITE(69661), t105834, uint32_t(2)); }); });
if (truthy(get(p_53765, NM(549), SITE(69662)))) {
(void)({ const Value t105835 = p_53765; ({ const Value t105836[] = {Value((-35.4)), Value(14.6), Value(15.8), Value(17.8), TX(6401)}; invoke(t105835, NM(120), SITE(69663), t105836, uint32_t(5)); }); });
}
(void)({ const Value t105837 = p_53765; ({ const Value t105838[] = {get(v_53768, NM(38), SITE(69664)), Value((-27.5)), Value(23.5), Value(13.0), (truthy(get(p_53765, NM(549), SITE(69667))) ? ({ const Value t105839 = v_53768; ({ const Value t105840[] = {TX(6492), TX(6501)}; invoke(t105839, NM(190), SITE(69665), t105840, uint32_t(2)); }); }) : ({ const Value t105841 = v_53768; ({ const Value t105842[] = {TX(6502), TX(6503)}; invoke(t105841, NM(190), SITE(69666), t105842, uint32_t(2)); }); })), ({ Obj* t105843 = object(2); copyInto(t105843, G.SANS_166); t105843->put(NM(1961), Value(14.0)); Value{t105843}; })}; invoke(t105837, NM(2747), SITE(69668), t105838, uint32_t(6)); }); });
(void)({ const Value t105844 = p_53765; ({ const Value t105845[] = {(truthy(get(p_53765, NM(2349), SITE(69669))) ? TX(2) : s2_53769), Value(11.5), Value(23.5), Value(13.0), TX(6492), ({ Obj* t105846 = object(3); copyInto(t105846, G.SANS_166); t105846->put(NM(359), Value(0.42)); t105846->put(NM(1961), Value(39.0)); Value{t105846}; })}; invoke(t105844, NM(2747), SITE(69670), t105845, uint32_t(6)); }); });
(void)({ const Value t105847 = p_53765; ({ const Value t105848[] = {get(v_53768, NM(2755), SITE(69671)), Value(9.0), Value(39.0), Value(6.4), TX(6497), made(SHAPE(1303), {Value(1.0), Value(40.0)})}; invoke(t105847, NM(39), SITE(69672), t105848, uint32_t(6)); }); });
(void)({ const Value t105849 = p_53765; ({ const Value t105850[] = {Value(0.0), Value(0.0), ({ const Value t105851 = p_53765; ({ const Value t105852[] = {S44_53766, get(v_53768, NM(0), SITE(69673))}; invoke(t105851, NM(1510), SITE(69674), t105852, uint32_t(2)); }); }), TX(1393), Value(78.0), Value(3.8), TX(6504), Value(12.0)}; invoke(t105849, NM(1520), SITE(69675), t105850, uint32_t(8)); }); });
(void)({ const Value t105853 = p_53765; ({ const Value t105854[] = {Value(0.0), Value(0.0), Value(10.0), ({ const Value t105855 = p_53765; ({ const Value t105856[] = {Value(0.0), Value(0.0), Value(10.0)}; invoke(t105855, NM(312), SITE(69676), t105856, uint32_t(3)); }); })}; invoke(t105853, NM(349), SITE(69677), t105854, uint32_t(4)); }); });
return undefined;
}
// cell 6532
Value w7581(const Call& c) { (void)c; Value self = c.self;    Value p_53960 = c[0]; Value f3_53961 = c[1]; Value c2_53962 = c[2]; 
(void)({ const Value t106416 = p_53960; ({ const Value t106417[] = {Value((num(({ const Value t106418 = self; ({ const Value t106419[] = {f3_53961}; invoke(t106418, NM(481), SITE(70052), t106419, uint32_t(1)); }); })) - 1.9)), Value((num(({ const Value t106420 = self; ({ const Value t106421[] = {f3_53961}; invoke(t106420, NM(807), SITE(70053), t106421, uint32_t(1)); }); })) - 10.0)), Value(3.8), Value((20.0 + (16.0 * num(f3_53961)))), c2_53962}; invoke(t106416, NM(120), SITE(70054), t106417, uint32_t(5)); }); });
return undefined;
}
// function 7854
Value w7720(const Call& c) { Globals& G = *now_; (void)c;   const Value p_54632 = c.fn->held_()[0];  const Value t108034 = listOf(c[0]); Value k_54644 = element(t108034, 0.0); Value f3_54645 = element(t108034, 1.0); Value hot3_54646 = element(t108034, 2.0); Value m3_54647 = element(t108034, 3.0); 
double x_54648 = (num(m3_54647) * 13.6);
(void)({ const Value t108035 = p_54632; ({ const Value t108036[] = {k_54644, Value(x_54648), Value(6.6), Value(1.5), (truthy(hot3_54646) ? TX(6717) : TX(1871))}; invoke(t108035, NM(1630), SITE(71543), t108036, uint32_t(5)); }); });
(void)({ const Value t108037 = p_54632; ({ const Value t108038[] = {Value((x_54648 - 0.5)), Value((-4.4)), Value(1.0), Value(9.0), TX(2784)}; invoke(t108037, NM(120), SITE(71544), t108038, uint32_t(5)); }); });
(void)({ const Value t108039 = p_54632; ({ const Value t108040[] = {Value((x_54648 - 0.5)), Value((4.6 - (9.0 * num(({ const Value t108041[] = {f3_54645}; call(G.clamp3_188, undefined, t108041, uint32_t(1)); }))))), Value(1.0), Value((9.0 * num(({ const Value t108042[] = {f3_54645}; call(G.clamp3_188, undefined, t108042, uint32_t(1)); })))), (truthy(hot3_54646) ? TX(6717) : TX(4069))}; invoke(t108039, NM(120), SITE(71545), t108040, uint32_t(5)); }); });
return undefined;
}
// face7 8159
Value w7767(const Call& c) { (void)c;   const Value x_54781 = c.fn->held_()[0]; const Value X_54801 = c.fn->held_()[1]; const Value Y_54802 = c.fn->held_()[2]; const Value r4_54803 = c.fn->held_()[3]; const Value ink2_54790 = c.fn->held_()[4]; const Value F6_54806 = c.fn->held_()[5]; const Value tone3_54782 = c.fn->held_()[6]; const Value glow4_54783 = c.fn->held_()[7];  Value a2_54808 = c[0]; Value b_54809 = c[1]; 
Value g_54810 = ({ const Value t108438 = x_54781; ({ const Value t108439[] = {X_54801, Value((num(Y_54802) - (num(r4_54803) * 0.3))), Value((num(r4_54803) * 0.1)), X_54801, Y_54802, r4_54803}; invoke(t108438, NM(44), SITE(71960), t108439, uint32_t(6)); }); });
(void)({ const Value t108440 = g_54810; ({ const Value t108441[] = {Value(0.0), f7766(a2_54808, ({ Value t108443; t108443 = ({ const Value t108444 = F6_54806; if (t108444.none()) goto L108442; element(t108444, 0.0); }); L108442: t108443; }), undefined, tone3_54782, glow4_54783)}; invoke(t108440, NM(45), SITE(71961), t108441, uint32_t(2)); }); });
(void)({ const Value t108445 = g_54810; ({ const Value t108446[] = {Value(1.0), f7766(b_54809, ({ Value t108448; t108448 = ({ const Value t108449 = F6_54806; if (t108449.none()) goto L108447; element(t108449, 1.0); }); L108447: t108448; }), undefined, tone3_54782, glow4_54783)}; invoke(t108445, NM(45), SITE(71962), t108446, uint32_t(2)); }); });
return g_54810;
}
// glowOf 8573
Value w7803(const Call& c) { (void)c;     Value hot3_55075 = c[0]; Value c2_55076 = c[1]; 
return (truthy(({ const Value t109062 = get(c2_55076, NM(126), SITE(72552)); truthy(t109062) ? t109062 : get(c2_55076, NM(2795), SITE(72553)); })) ? (truthy(({ const Value t109061 = get(c2_55076, NM(2795), SITE(72550)); !truthy(t109061) ? t109061 : Value(!truthy(get(c2_55076, NM(126), SITE(72551)))); })) ? null : TX(6797)) : null);
}
// constructor 8836
Value w7850(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109456 = null; set(self, NM(174), t109456, SITE(72937)); t109456; });
(void)({ const double t109457 = 0.0; set(self, NM(2649), Value(t109457), SITE(72938)); t109457; });
(void)({ const double t109458 = 0.0; set(self, NM(1294), Value(t109458), SITE(72939)); t109458; });
(void)({ const double t109459 = 0.0; set(self, NM(892), Value(t109459), SITE(72940)); t109459; });
(void)({ const Value t109460 = Value(array()); set(self, NM(177), t109460, SITE(72941)); t109460; });
(void)({ const double t109461 = 0.0; set(self, NM(819), Value(t109461), SITE(72942)); t109461; });
return self;
}
// say 8933
Value w7861(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value words2_55204 = c[0]; 
(void)({ const Value t109533 = self; invoke(t109533, NM(442), SITE(73012), nullptr, uint32_t(0)); });
(void)({ const Value t109534 = words2_55204; set(self, NM(2868), t109534, SITE(73013)); t109534; });
(void)({ const double t109535 = 6.0; set(self, NM(12), Value(t109535), SITE(73014)); t109535; });
return undefined;
}
// step 9765
Value w7921(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_55423 = c[0]; Value dt_55424 = c[1]; Value t109963 = c[2]; if (t109963.undef()) t109963 = Value(object()); Value o_55425 = t109963; 
if ((less(dt_55424, Value(0.004), 1) && less(dt_55424, Value(0.2), 0))) {
(void)({ const Value t109968 = ({ Value t109967 = ({ const Value t109964 = get(self, NM(1173), SITE(73255)); truthy(t109964) ? t109964 : Value((1.0 / 60.0)); }); add(t109967, Value((({ Value t109966 = dt_55424; (num(t109966) - num(({ const Value t109965 = get(self, NM(1173), SITE(73256)); truthy(t109965) ? t109965 : Value((1.0 / 60.0)); }))); }) * 0.05))); }); set(self, NM(1173), t109968, SITE(73257)); t109968; });
}
(void)({ const Value t109969 = t_55423; set(self, NM(174), t109969, SITE(73258)); t109969; });
(void)(dt_55424 = ({ const Value t109970[] = {dt_55424, Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t109970, uint32_t(3)); }));
Value vel_55426 = ({ const Value t109972 = get(t_55423, NM(1527), SITE(73259)); !t109972.none() ? t109972 : Value((num(({ const Value t109971 = get(t_55423, NM(1992), SITE(73260)); truthy(t109971) ? t109971 : Value(0.0); })) / 3.6)); }); Value want_55427 = ({ const Value t109974 = ({ Value t109973 = G.HOW_330; element(t109973, get(G.set_325, NM(2872), SITE(73261))); }); !t109974.none() ? t109974 : Value(1.0); }); double q2_55428 = (equal(get(self, NM(2594), SITE(73264)), null) ? 0.0 : ({ Value t109975 = get(t_55423, NM(174), SITE(73262)); (num(t109975) - num(get(self, NM(2594), SITE(73263)))); })); bool fresh5_55429 = (((equal(get(self, NM(2594), SITE(73265)), null) || (q2_55428 < 0.0)) || (q2_55428 > 2.5)) || (std::fabs((num(vel_55426) - num(get(self, NM(429), SITE(73266))))) > ((60.0 * Jmax(q2_55428, 0.02)) + 4.0)));
(void)({ const Value t109976 = get(t_55423, NM(174), SITE(73267)); set(self, NM(2594), t109976, SITE(73268)); t109976; });
if ((equal(get(self, NM(152), SITE(73269)), null) || fresh5_55429)) {
(void)({ const Value t109977 = want_55427; set(self, NM(152), t109977, SITE(73270)); t109977; });
} else {
{
(void)({ const Value t109978 = self; const Value t109980 = get(t109978, NM(152), SITE(73271)); const Value t109981 = add(t109980, Value(({ double t109982 = (num(want_55427) - num(get(self, NM(152), SITE(73272)))); (t109982 * (1.0 - std::exp(((-num(dt_55424)) * 3.0)))); }))); set(t109978, NM(152), t109981, SITE(73273)); t109981; });
if ((std::fabs((num(get(self, NM(152), SITE(73274))) - num(want_55427))) < 0.004)) {
(void)({ const Value t109983 = want_55427; set(self, NM(152), t109983, SITE(73275)); t109983; });
}
}
}
Value k_55430 = get(self, NM(152), SITE(73276));
if (!truthy(k_55430)) {
{
(void)({ const Value t109984 = vel_55426; set(self, NM(429), t109984, SITE(73277)); t109984; });
Value l_55460 = get(self, NM(2594), SITE(73278));
(void)({ const Value t109985 = self; invoke(t109985, NM(2873), SITE(73279), nullptr, uint32_t(0)); });
(void)({ const Value t109986 = l_55460; set(self, NM(2594), t109986, SITE(73280)); t109986; });
(void)({ const Value t109987 = vel_55426; set(self, NM(296), t109987, SITE(73281)); t109987; });
return self;
}
}
(void)({ const bool t109988 = true; set(self, NM(220), Value(t109988), SITE(73282)); t109988; });
Value a2_55431 = (fresh5_55429 ? Value(0.0) : ((q2_55428 > 0.0001) ? ({ const Value t109989[] = {Value(({ double t109990 = ((num(vel_55426) - num(get(self, NM(429), SITE(73283)))) / q2_55428); (t109990 / G.G_317); })), Value((-6.0)), Value(6.0)}; call(G.clamp4_264, undefined, t109989, uint32_t(3)); }) : ({ const Value t109991 = get(self, NM(60), SITE(73284)); truthy(t109991) ? t109991 : Value(0.0); }))); double v_55432 = std::fabs(num(vel_55426)); double dir_55433 = (less(vel_55426, Value((-0.3)), 0) ? (-1.0) : 1.0);
(void)({ const Value t109992 = vel_55426; set(self, NM(429), t109992, SITE(73285)); t109992; });
(void)({ const Value t109993 = a2_55431; set(self, NM(60), t109993, SITE(73286)); t109993; });
(void)({ const Value t109994 = vel_55426; set(self, NM(296), t109994, SITE(73287)); t109994; });
const Value t109995 = self; needObject(t109995); Value P15_55434 = get(t109995, NM(892), SITE(73288)); Value B14_55435 = get(t109995, NM(365), SITE(73289)); Value L5_55436 = get(t109995, NM(207), SITE(73290)); Value N8_55437 = get(t109995, NM(556), SITE(73291)); Value S44_55438 = get(t109995, NM(863), SITE(73292));
double wheel6_55439 = (num(({ const Value t109996 = get(t_55423, NM(2788), SITE(73293)); truthy(t109996) ? t109996 : Value(0.0); })) / 3.6); Value turn8_55440 = ({ const Value t109997[] = {Value((((wheel6_55439 - v_55432) - 0.8) / (3.0 + (v_55432 * 0.25))))}; call(G.clamp4_264, undefined, t109997, uint32_t(1)); });
(void)({ const Value t109998 = self; const Value t110000 = get(t109998, NM(412), SITE(73294)); const Value t110001 = add(t110000, Value(({ double t110002 = (num(turn8_55440) - num(get(self, NM(412), SITE(73295)))); (t110002 * (1.0 - std::exp(((-num(dt_55424)) * 7.0)))); }))); set(t109998, NM(412), t110001, SITE(73296)); t110001; });
bool wrecked2_55441 = (equal(get(t_55423, NM(1913), SITE(73297)), Value(5.0)) && less(get(t_55423, NM(1912), SITE(73298)), Value(0.0), 1));
double nos_55442 = (less(({ const Value t110003 = get(t_55423, NM(2304), SITE(73299)); truthy(t110003) ? t110003 : Value(0.0); }), Value(0.02), 1) ? 1.0 : 0.0); double w_55443 = (3.4 + (1.6 * Jmin(1.4, std::fabs(num(a2_55431))))); double way4_55444 = (wrecked2_55441 ? 0.0 : ({ Value t110005 = ({ const Value t110004[] = {a2_55431}; call(G.place_335, undefined, t110004, uint32_t(1)); }); (num(t110005) * (1.0 - (0.6 * num(get(self, NM(412), SITE(73300)))))); }));
if (fresh5_55429) {
{
(void)({ const double t110011 = ({ const double t110010 = ({ const double t110009 = ({ const double t110008 = ({ const double t110007 = ({ const double t110006 = 0.0; set(S44_55438, NM(296), Value(t110006), SITE(73301)); t110006; }); set(N8_55437, NM(296), Value(t110007), SITE(73302)); t110007; }); set(L5_55436, NM(296), Value(t110008), SITE(73303)); t110008; }); set(B14_55435, NM(296), Value(t110009), SITE(73304)); t110009; }); set(P15_55434, NM(296), Value(t110010), SITE(73305)); t110010; }); set(P15_55434, NM(7), Value(t110011), SITE(73306)); t110011; });
(void)({ const double t110013 = ({ const double t110012 = nos_55442; set(S44_55438, NM(7), Value(t110012), SITE(73307)); t110012; }); set(N8_55437, NM(7), Value(t110013), SITE(73308)); t110013; });
(void)({ const Value t110014 = turn8_55440; set(self, NM(412), t110014, SITE(73309)); t110014; });
(void)({ const double t110015 = 9.0; set(self, NM(1245), Value(t110015), SITE(73310)); t110015; });
(void)({ const Value t110016 = get(o_55425, NM(520), SITE(73311)); set(self, NM(520), t110016, SITE(73312)); t110016; });
(void)({ const double t110017 = 0.0; set(get(self, NM(117), SITE(73313)), NM(82), Value(t110017), SITE(73314)); t110017; });
}
}
(void)({ const Value t110018[] = {P15_55434, Value(way4_55444), Value(w_55443), dt_55424}; call(G.spring_334, undefined, t110018, uint32_t(4)); });
(void)({ const Value t110019[] = {N8_55437, Value(nos_55442), Value(7.0), dt_55424}; call(G.spring_334, undefined, t110019, uint32_t(4)); });
(void)({ const Value t110020[] = {S44_55438, Value(nos_55442), Value(1.3), dt_55424}; call(G.spring_334, undefined, t110020, uint32_t(4)); });
(void)({ const Value t110023 = ({ const Value t110021[] = {Value(({ Value t110022 = get(N8_55437, NM(7), SITE(73315)); (num(t110022) - num(get(S44_55438, NM(7), SITE(73316)))); }))}; call(G.clamp4_264, undefined, t110021, uint32_t(1)); }); set(self, NM(2), t110023, SITE(73317)); t110023; });
Value fast_55445 = ({ const Value t110024[] = {Value(v_55432), Value(14.0), Value(76.0)}; call(G.ease_267, undefined, t110024, uint32_t(3)); }); double ahead3_55446 = (equal(get(o_55425, NM(1143), SITE(73318)), Value(false)) ? 0.0 : 1.0); double to2_55447 = ({ double t110026 = (3.6 * num(fast_55445)); (t110026 - (1.6 * (1.0 - num(({ const Value t110025[] = {Value(v_55432), Value(0.5), Value(14.0)}; call(G.ease_267, undefined, t110025, uint32_t(3)); }))))); }); double lead_55448 = ((((-0.06) * num(fast_55445)) * dir_55433) * ahead3_55446);
if (fresh5_55429) {
{
(void)({ const double t110027 = to2_55447; set(B14_55435, NM(7), Value(t110027), SITE(73319)); t110027; });
(void)({ const double t110028 = lead_55448; set(L5_55436, NM(7), Value(t110028), SITE(73320)); t110028; });
}
}
(void)({ const Value t110029[] = {B14_55435, Value(to2_55447), Value(1.6), dt_55424}; call(G.spring_334, undefined, t110029, uint32_t(4)); });
(void)({ const Value t110030[] = {L5_55436, Value(lead_55448), Value(1.1), dt_55424}; call(G.spring_334, undefined, t110030, uint32_t(4)); });
(void)({ const double t110032 = (num(({ Value t110031 = get(B14_55435, NM(7), SITE(73321)); add(t110031, Value((2.2 * num(get(N8_55437, NM(7), SITE(73322)))))); })) * num(k_55430)); set(self, NM(158), Value(t110032), SITE(73323)); t110032; });
(void)({ const double t110033 = (30.0 / num(add(Value(30.0), get(self, NM(158), SITE(73324))))); set(self, NM(57), Value(t110033), SITE(73325)); t110033; });
Value at19_55449 = ({ const Value t110034 = get(o_55425, NM(81), SITE(73326)); !t110034.none() ? t110034 : Value(0.34); }); double low9_55450 = ({ double t110036 = G.LOW_331; Jmax(t110036, Jmin(num(at19_55449), num(add(({ const Value t110035 = get(o_55425, NM(148), SITE(73327)); truthy(t110035) ? t110035 : Value(0.0); }), Value(0.02))))); }); double high4_55451 = Jmax(num(at19_55449), ({ double t110038 = G.HIGH_332; Jmin(t110038, (1.0 - num(({ const Value t110037 = get(o_55425, NM(149), SITE(73328)); truthy(t110037) ? t110037 : Value(0.0); })))); }));
Value x_55452 = add(at19_55449, Value((num(({ Value t110040 = ({ Value t110039 = get(P15_55434, NM(7), SITE(73329)); add(t110039, get(L5_55436, NM(7), SITE(73330))); }); add(t110040, Value((0.035 * num(get(self, NM(2), SITE(73331)))))); })) * num(k_55430))));
double soft9_55453 = 0.05;
if (less(x_55452, Value((low9_55450 + soft9_55453)), 0)) {
(void)(x_55452 = Value((low9_55450 + (soft9_55453 * std::exp((((num(x_55452) - low9_55450) - soft9_55453) / soft9_55453))))));
}
if (less(x_55452, Value((high4_55451 - soft9_55453)), 1)) {
(void)(x_55452 = Value((high4_55451 - (soft9_55453 * std::exp((((high4_55451 - soft9_55453) - num(x_55452)) / soft9_55453))))));
}
double near14_55454 = ((less(at19_55449, Value((low9_55450 + soft9_55453)), 0) || less(at19_55449, Value((high4_55451 - soft9_55453)), 1)) ? 0.0 : (num(x_55452) - num(at19_55449)));
(void)({ const Value t110045 = (fresh5_55429 ? Value(near14_55454) : ({ Value t110044 = get(self, NM(124), SITE(73332)); add(t110044, ({ const Value t110041[] = {Value((near14_55454 - num(get(self, NM(124), SITE(73333))))), Value(({ double t110042 = (-G.MOST2_333); (t110042 * num(dt_55424)); })), Value(({ double t110043 = G.MOST2_333; (t110043 * num(dt_55424)); }))}; call(G.clamp4_264, undefined, t110041, uint32_t(3)); })); })); set(self, NM(124), t110045, SITE(73334)); t110045; });
(void)({ const Value t110046 = self; const Value t110048 = get(t110046, NM(2875), SITE(73335)); const Value t110049 = add(t110048, Value(({ Value t110050 = dt_55424; (num(t110050) * (8.0 + (5.0 * num(fast_55445)))); }))); set(t110046, NM(2875), t110049, SITE(73336)); t110049; });
Value rough_55455 = ({ const Value t110051 = get(o_55425, NM(92), SITE(73337)); !t110051.none() ? t110051 : Value(0.2); }); Value sh4_55456 = (truthy(({ const Value t110052[] = {TX(1568)}; call(G.lively_327, undefined, t110052, uint32_t(1)); })) ? k_55430 : Value(0.0)); double amp_55457 = ({ double t110064 = ({ double t110059 = ({ double t110055 = ({ double t110054 = (1.5 * num(sh4_55456)); (t110054 * num(({ const Value t110053[] = {Value(v_55432), Value((46.0 - (14.0 * num(rough_55455)))), Value(86.0)}; call(G.ease_267, undefined, t110053, uint32_t(3)); }))); }); (t110055 * (0.55 + (0.75 * num(rough_55455)))); }); (t110059 + ({ double t110058 = ({ double t110056 = (0.5 * num(sh4_55456)); (t110056 * num(get(N8_55437, NM(7), SITE(73338)))); }); (t110058 * num(({ const Value t110057[] = {Value(v_55432), Value(5.0), Value(30.0)}; call(G.ease_267, undefined, t110057, uint32_t(3)); }))); })); }); (t110064 + ({ double t110063 = ({ double t110061 = (1.7 * num(sh4_55456)); (t110061 * num(({ const Value t110060 = get(o_55425, NM(611), SITE(73339)); truthy(t110060) ? t110060 : Value(0.0); }))); }); (t110063 * num(({ const Value t110062[] = {Value(v_55432), Value(3.0), Value(22.0)}; call(G.ease_267, undefined, t110062, uint32_t(3)); }))); })); });
if (({ Value t110065 = get(o_55425, NM(520), SITE(73340)); !equal(t110065, get(self, NM(520), SITE(73341))); })) {
{
(void)({ const Value t110066 = get(o_55425, NM(520), SITE(73342)); set(self, NM(520), t110066, SITE(73343)); t110066; });
if ((v_55432 > 12.0)) {
(void)({ const Value t110067 = self; ({ const Value t110068[] = {Value(1.1)}; invoke(t110067, NM(860), SITE(73344), t110068, uint32_t(1)); }); });
}
}
}
(void)({ const Value t110069 = self; const Value t110071 = get(t110069, NM(1245), SITE(73345)); const Value t110072 = add(t110071, dt_55424); set(t110069, NM(1245), t110072, SITE(73346)); t110072; });
double kn_55458 = (truthy(({ const Value t110076 = sh4_55456; !truthy(t110076) ? t110076 : Value(less(get(self, NM(1245), SITE(73350)), Value(0.3), 0)); })) ? ({ double t110075 = ({ double t110074 = (num(get(self, NM(2874), SITE(73347))) * num(sh4_55456)); (t110074 * std::sin(({ double t110073 = (G.TAU5_316 * 7.0); (t110073 * num(get(self, NM(1245), SITE(73348)))); }))); }); (t110075 * std::exp(((-num(get(self, NM(1245), SITE(73349)))) / 0.055))); }) : 0.0);
(void)({ const Value t110079 = ({ const Value t110077[] = {Value((((amp_55457 * num(({ const Value t110078[] = {Value(3.0), Value(1.0), get(self, NM(2875), SITE(73351))}; call(G.noise_269, undefined, t110078, uint32_t(3)); }))) * 1.25) + kn_55458)), Value((-4.0)), Value(4.0)}; call(G.clamp4_264, undefined, t110077, uint32_t(3)); }); set(self, NM(483), t110079, SITE(73352)); t110079; });
(void)({ const double t110081 = (((amp_55457 * 0.5) * num(({ const Value t110080[] = {Value(3.0), Value(2.0), Value((num(get(self, NM(2875), SITE(73353))) * 0.9))}; call(G.noise_269, undefined, t110080, uint32_t(3)); }))) - (kn_55458 * 0.4)); set(self, NM(482), Value(t110081), SITE(73354)); t110081; });
double bl_55459 = (truthy(({ const Value t110082[] = {TX(6830)}; call(G.lively_327, undefined, t110082, uint32_t(1)); })) ? Jmin(1.3, num(k_55430)) : 0.0);
(void)({ const double t110087 = (bl_55459 * ({ Value t110086 = ({ const Value t110083[] = {Value(v_55432), Value(48.0), Value(80.0)}; call(G.ease_267, undefined, t110083, uint32_t(3)); }); Jmax(num(t110086), ({ double t110085 = (0.85 * num(get(N8_55437, NM(7), SITE(73355)))); (t110085 * num(({ const Value t110084[] = {Value(v_55432), Value(8.0), Value(25.0)}; call(G.ease_267, undefined, t110084, uint32_t(3)); }))); })); })); set(self, NM(452), Value(t110087), SITE(73356)); t110087; });
(void)({ const double t110089 = (truthy(bl_55459) ? ({ double t110088 = (0.07 * num(k_55430)); (t110088 * (1.0 + (0.7 * num(get(N8_55437, NM(7), SITE(73357)))))); }) : 0.0); set(self, NM(1588), Value(t110089), SITE(73358)); t110089; });
(void)({ const Value t110092 = ({ const Value t110090 = self; ({ const Value t110091[] = {Value(Jmax(v_55432, wheel6_55439)), get(o_55425, NM(61), SITE(73359))}; invoke(t110090, NM(1589), SITE(73360), t110091, uint32_t(2)); }); }); set(self, NM(448), t110092, SITE(73361)); t110092; });
(void)({ const Value t110095 = ({ const Value t110093 = self; ({ const Value t110094[] = {Value(v_55432), get(o_55425, NM(61), SITE(73362))}; invoke(t110093, NM(1589), SITE(73363), t110094, uint32_t(2)); }); }); set(self, NM(698), t110095, SITE(73364)); t110095; });
{ Value i_55461 = lengthOf(get(self, NM(117), SITE(73365)), SITE(73366));
for (; truthy(({ const double t110097 = num(i_55461); i_55461 = Value((t110097 - 1.0)); t110097; })); ) {
{
Value l_55462 = ({ Value t110098 = get(self, NM(117), SITE(73367)); element(t110098, i_55461); });
(void)({ const Value t110099 = l_55462; const Value t110101 = get(t110099, NM(174), SITE(73368)); const Value t110102 = add(t110101, dt_55424); set(t110099, NM(174), t110102, SITE(73369)); t110102; });
(void)({ const Value t110103 = l_55462; const Value t110105 = get(t110103, NM(2877), SITE(73370)); const double t110106 = (num(t110105) * std::exp(((-num(dt_55424)) * 1.5))); set(t110103, NM(2877), Value(t110106), SITE(73371)); t110106; });
(void)({ const Value t110107 = l_55462; const Value t110109 = get(t110107, NM(866), SITE(73372)); const Value t110110 = add(t110109, Value(({ double t110111 = ((-1.6) - num(get(l_55462, NM(866), SITE(73373)))); (t110111 * (1.0 - std::exp(((-num(dt_55424)) * 1.8)))); }))); set(t110107, NM(866), t110110, SITE(73374)); t110110; });
(void)({ const Value t110112 = l_55462; const Value t110114 = get(t110112, NM(481), SITE(73375)); const Value t110115 = add(t110114, Value(({ Value t110116 = get(l_55462, NM(2877), SITE(73376)); (num(t110116) * num(dt_55424)); }))); set(t110112, NM(481), t110115, SITE(73377)); t110115; });
(void)({ const Value t110117 = l_55462; const Value t110119 = get(t110117, NM(552), SITE(73378)); const Value t110120 = add(t110119, Value(({ double t110124 = ({ Value t110121 = get(l_55462, NM(866), SITE(73379)); (num(t110121) * num(dt_55424)); }); (t110124 + ({ double t110123 = (std::sin(num(({ double t110122 = (num(get(l_55462, NM(174), SITE(73380))) * 9.0); add(Value(t110122), get(l_55462, NM(60), SITE(73381))); }))) * 0.6); (t110123 * num(dt_55424)); })); }))); set(t110117, NM(552), t110120, SITE(73382)); t110120; });
(void)({ const Value t110125 = l_55462; const Value t110127 = get(t110125, NM(60), SITE(73383)); const Value t110128 = add(t110127, Value(({ Value t110129 = get(l_55462, NM(4), SITE(73384)); (num(t110129) * num(dt_55424)); }))); set(t110125, NM(60), t110128, SITE(73385)); t110128; });
if ((({ Value t110130 = get(l_55462, NM(174), SITE(73386)); less(t110130, get(l_55462, NM(101), SITE(73387)), 1); }) || (less(get(l_55462, NM(552), SITE(73388)), Value(0.02), 0) && less(get(l_55462, NM(174), SITE(73389)), Value(0.3), 1)))) {
(void)({ const Value t110131 = get(self, NM(117), SITE(73390)); ({ const Value t110132[] = {i_55461, Value(1.0)}; invoke(t110131, NM(540), SITE(73391), t110132, uint32_t(2)); }); });
}
}
} }
return self;
}
// function 11062
Value w8044(const Call& c) { (void)c;   const double rise_56204 = num(c.fn->held_()[0]);  const Value t111277 = listOf(c[0]); Value z_56208 = element(t111277, 0.0); Value h4_56209 = element(t111277, 1.0); 
return listed({z_56208, add(h4_56209, Value(rise_56204))});
}
// front 11177
Value w8058(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56245 = c[0]; 
Value c2_56246 = ({ const Value t111405[] = {Value((-64.0)), Value(34.0), Value(64.0), Value(100.0)}; call(G.bx2_415, undefined, t111405, uint32_t(4)); });
(void)({ const Value t111406 = P15_56245; ({ const Value t111407[] = {c2_56246, G.GREEN__427}; invoke(t111406, NM(116), SITE(74156), t111407, uint32_t(2)); }); });
(void)({ const Value t111408 = P15_56245; ({ const Value t111409[] = {({ const Value t111410[] = {Value((-64.0)), Value(100.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t111410, uint32_t(4)); }), G.GLASS__429}; invoke(t111408, NM(116), SITE(74157), t111409, uint32_t(2)); }); });
(void)({ const Value t111411 = P15_56245; ({ const Value t111412[] = {({ const Value t111413[] = {Value((-64.0)), Value(100.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t111413, uint32_t(4)); }), Value(100.0), Value(160.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t111411, NM(127), SITE(74158), t111412, uint32_t(4)); }); });
(void)({ const Value t111414 = P15_56245; ({ const Value t111415[] = {TX(6927), Value(1.4), TX(70), Value(0.95)}; invoke(t111414, NM(117), SITE(74159), t111415, uint32_t(4)); }); });
(void)({ const Value t111416[] = {P15_56245, Value(74.0), Value(9.0)}; call(G.eye_439, undefined, t111416, uint32_t(3)); });
return undefined;
}
// line 11531
Value w8100(const Call& c) { (void)c;     Value P15_56386 = c[0]; Value l_56387 = restArgs(c, 1); 
for (Walk t111730(l_56387); t111730.next();) { Value d_56388 = t111730.now();
(void)({ const Value t111731 = P15_56386; ({ const Value t111732[] = {d_56388, Value(0.5), TX(123), Value(0.75)}; invoke(t111731, NM(128), SITE(74247), t111732, uint32_t(4)); }); });
}
return undefined;
}
// function 12644
Value w8182(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56595 = c.fn->held_()[0];   
return ({ const Value t112929 = P15_56595; ({ const Value t112930[] = {({ const Value t112931[] = {Value((-114.0)), Value(60.0), Value(114.0), Value(254.0)}; call(G.bx3_445, undefined, t112931, uint32_t(4)); }), TX(70), Value(0.34)}; invoke(t112929, NM(116), SITE(74595), t112930, uint32_t(3)); }); });
}
// nose 13670
Value w8264(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56763 = c[0]; 
(void)f125(P15_56763, 5.0);
(void)({ const Value t114005 = P15_56763; ({ const Value t114006[] = {({ const Value t114007[] = {Value((-122.0)), Value(134.0), Value(122.0), Value(250.0), Value(2.0)}; call(G.bx3_445, undefined, t114007, uint32_t(5)); }), TX(129)}; invoke(t114005, NM(116), SITE(74895), t114006, uint32_t(2)); }); });
{ double y_56764 = 146.0;
for (; (y_56764 < 246.0); (void)(y_56764 = (y_56764 + 12.0))) {
(void)({ const Value t114009 = P15_56763; ({ const Value t114010[] = {glue({TX(7081), Value(y_56764), TX(7082), Value(y_56764)}), Value(1.0), TX(70), Value(0.4)}; invoke(t114009, NM(117), SITE(74896), t114010, uint32_t(4)); }); });
} }
(void)({ const Value t114011 = P15_56763; ({ const Value t114012[] = {({ const Value t114013[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_445, undefined, t114013, uint32_t(5)); }), TX(129)}; invoke(t114011, NM(129), SITE(74897), t114012, uint32_t(2)); }); });
(void)({ const Value t114014 = P15_56763; ({ const Value t114015[] = {({ const Value t114016[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t114016, uint32_t(4)); }), TX(119)}; invoke(t114014, NM(129), SITE(74898), t114015, uint32_t(2)); }); });
return undefined;
}
// flat2 14990
Value w8364(const Call& c) { (void)c;     Value q2_57040 = c[0]; 
return ({ Obj* t115358 = object(7); t115358->put(NM(4), get(q2_57040, NM(4), SITE(75336))); t115358->put(NM(140), get(q2_57040, NM(140), SITE(75337))); t115358->put(NM(138), ({ const Value t115359 = get(q2_57040, NM(138), SITE(75338)); truthy(t115359) ? t115359 : Value(100.0); })); t115358->put(NM(212), Value(true)); copyInto(t115358, ({ const Value t115360 = get(q2_57040, NM(147), SITE(75339)); truthy(t115360) ? t115360 : Value(object()); })); t115358->put(NM(148), get(q2_57040, NM(148), SITE(75340))); t115358->put(NM(149), get(q2_57040, NM(149), SITE(75341))); Value{t115358}; });
}
// first 15943
Value w8429(const Call& c) { (void)c;     Value P15_57210 = c[0]; 
(void)({ const Value t116495 = P15_57210; ({ const Value t116496[] = {TX(7241), Value(1.2), TX(152), Value(1.0)}; invoke(t116495, NM(117), SITE(75747), t116496, uint32_t(4)); }); });
(void)({ const Value t116497 = P15_57210; ({ const Value t116498[] = {TX(7242), TX(165)}; invoke(t116497, NM(116), SITE(75748), t116498, uint32_t(2)); }); });
(void)({ const Value t116499 = P15_57210; ({ const Value t116500[] = {TX(7242), Value(140.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116499, NM(127), SITE(75749), t116500, uint32_t(4)); }); });
return undefined;
}
// first 15984
Value w8434(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57217 = c[0]; Value back6_57218 = c[1]; 
for (Walk t116534(listed({Value(118.0)})); t116534.next();) { Value x_57220 = t116534.now();
{
Value d_57221 = ({ const Value t116535[] = {Value((num(x_57220) - 33.0)), Value(0.0), add(x_57220, Value(33.0)), Value(122.0), Value(12.0)}; call(G.bx3_445, undefined, t116535, uint32_t(5)); });
(void)({ const Value t116536 = P15_57217; ({ const Value t116537[] = {d_57221, listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t116536, NM(129), SITE(75759), t116537, uint32_t(2)); }); });
{ double y_57222 = 5.0;
for (; (y_57222 < 118.0); (void)(y_57222 = (y_57222 + 12.0))) {
{
(void)({ const Value t116539 = P15_57217; ({ const Value t116540[] = {({ const Value t116541[] = {Value((num(x_57220) - 31.0)), Value(y_57222), add(x_57220, Value(31.0)), Value((y_57222 + 7.0)), Value(1.6)}; call(G.bx3_445, undefined, t116541, uint32_t(5)); }), listed({Value(74.0), Value(79.0), Value(83.0)})}; invoke(t116539, NM(129), SITE(75760), t116540, uint32_t(2)); }); });
(void)({ const Value t116542 = P15_57217; ({ const Value t116543[] = {glue({TX(89), Value((num(x_57220) - 31.0)), TX(1), Value((y_57222 + 7.0)), TX(69), add(x_57220, Value(31.0)), TX(1), Value((y_57222 + 7.0))}), Value(1.0), listed({Value(130.0), Value(136.0), Value(138.0)}), Value(0.6)}; invoke(t116542, NM(128), SITE(75761), t116543, uint32_t(4)); }); });
(void)({ const Value t116544 = P15_57217; ({ const Value t116545[] = {({ const Value t116546[] = {Value((num(x_57220) - 5.0)), Value((y_57222 + 1.0)), add(x_57220, Value(5.0)), Value((y_57222 + 6.0)), Value(1.0)}; call(G.bx3_445, undefined, t116546, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t116544, NM(129), SITE(75762), t116545, uint32_t(2)); }); });
}
} }
(void)({ const Value t116547 = P15_57217; ({ const Value t116548[] = {d_57221, Value(0.0), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t116547, NM(135), SITE(75763), t116548, uint32_t(4)); }); });
(void)({ const Value t116549 = P15_57217; ({ const Value t116550[] = {({ const Value t116551[] = {Value((num(x_57220) - 34.0)), Value(116.0), add(x_57220, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx3_445, undefined, t116551, uint32_t(5)); }), TX(120)}; invoke(t116549, NM(129), SITE(75764), t116550, uint32_t(2)); }); });
(void)({ const Value t116552 = P15_57217; ({ const Value t116553[] = {({ const Value t116554[] = {Value((num(x_57220) - 34.0)), Value(116.0), add(x_57220, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx3_445, undefined, t116554, uint32_t(5)); }), Value(116.0), Value(128.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t116552, NM(135), SITE(75765), t116553, uint32_t(4)); }); });
}
}
Value c2_57219 = ({ const Value t116555[] = {listed({Value((-104.0)), Value(174.0), Value(3.0)}), listed({Value(104.0), Value(174.0), Value(3.0)}), listed({Value(106.0), Value(300.0), Value(14.0)}), listed({Value(92.0), Value(342.0), Value(16.0)}), listed({Value((-92.0)), Value(342.0), Value(16.0)}), listed({Value((-106.0)), Value(300.0), Value(14.0)})}; call(G.pp_444, undefined, t116555, uint32_t(6)); });
if (truthy(back6_57218)) {
{
(void)({ const Value t116556 = P15_57217; ({ const Value t116557[] = {c2_57219, TX(281)}; invoke(t116556, NM(116), SITE(75766), t116557, uint32_t(2)); }); });
(void)({ const Value t116558 = P15_57217; ({ const Value t116559[] = {c2_57219, Value(174.0), Value(342.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t116558, NM(127), SITE(75767), t116559, uint32_t(4)); }); });
(void)({ const Value t116560[] = {P15_57217, ({ const Value t116561[] = {Value((-70.0)), Value(276.0), Value(70.0), Value(322.0), Value(10.0)}; call(G.bx3_445, undefined, t116561, uint32_t(5)); }), Value(276.0), Value(322.0), Value(3.0)}; call(G.one_488, undefined, t116560, uint32_t(5)); });
(void)({ const Value t116562 = P15_57217; ({ const Value t116563[] = {({ const Value t116564[] = {Value(78.0), Value(176.0), Value(88.0), Value(336.0), Value(2.0)}; call(G.bx3_445, undefined, t116564, uint32_t(5)); }), TX(129)}; invoke(t116562, NM(129), SITE(75768), t116563, uint32_t(2)); }); });
Value k_57223 = listed({listed({Value((-96.0)), Value(176.0), Value(88.0), Value(82.0), listed({Value(182.0), Value(184.0), Value(178.0)})}), listed({Value((-4.0)), Value(176.0), Value(96.0), Value(62.0), listed({Value(96.0), Value(126.0), Value(132.0)})}), listed({Value(2.0), Value(240.0), Value(80.0), Value(40.0), listed({Value(186.0), Value(120.0), Value(58.0)})})});
for (Walk t116565(k_57223); t116565.next();) { const Value t116566 = listOf(t116565.now()); Value x_57224 = element(t116566, 0.0); Value y_57225 = element(t116566, 1.0); Value w_57226 = element(t116566, 2.0); Value h4_57227 = element(t116566, 3.0); Value col_57228 = element(t116566, 4.0);
{
Value d_57229 = ({ const Value t116567[] = {x_57224, y_57225, add(x_57224, w_57226), add(y_57225, h4_57227), Value(3.0)}; call(G.bx3_445, undefined, t116567, uint32_t(5)); });
(void)({ const Value t116568 = P15_57217; ({ const Value t116569[] = {d_57229, col_57228}; invoke(t116568, NM(116), SITE(75769), t116569, uint32_t(2)); }); });
(void)({ const Value t116570 = P15_57217; ({ const Value t116571[] = {d_57229, y_57225, add(y_57225, h4_57227), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t116570, NM(127), SITE(75770), t116571, uint32_t(4)); }); });
(void)({ const Value t116572 = P15_57217; ({ const Value t116573[] = {d_57229, Value(0.9), TX(70), Value(0.7)}; invoke(t116572, NM(117), SITE(75771), t116573, uint32_t(4)); }); });
(void)({ const Value t116574 = P15_57217; ({ const Value t116575[] = {({ const Value t116576[] = {add(x_57224, Value(6.0)), add(y_57225, Value(6.0)), Value((num(add(x_57224, w_57226)) - 6.0)), Value((num(add(y_57225, h4_57227)) - 6.0)), Value(2.0)}; call(G.bx3_445, undefined, t116576, uint32_t(5)); }), Value(0.8), TX(70), Value(0.35)}; invoke(t116574, NM(117), SITE(75772), t116575, uint32_t(4)); }); });
(void)({ const Value t116577 = P15_57217; ({ const Value t116578[] = {({ const Value t116579[] = {Value((num(add(x_57224, Value((num(w_57226) / 2.0)))) - 8.0)), Value((num(add(y_57225, h4_57227)) - 16.0)), add(add(x_57224, Value((num(w_57226) / 2.0))), Value(8.0)), Value((num(add(y_57225, h4_57227)) - 11.0)), Value(1.0)}; call(G.bx3_445, undefined, t116579, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t116577, NM(116), SITE(75773), t116578, uint32_t(3)); }); });
}
}
(void)({ const Value t116580 = P15_57217; ({ const Value t116581[] = {TX(7243), Value(3.4), TX(152), Value(1.0)}; invoke(t116580, NM(128), SITE(75774), t116581, uint32_t(4)); }); });
(void)({ const Value t116582 = P15_57217; ({ const Value t116583[] = {TX(7244), Value(3.0), TX(152), Value(1.0)}; invoke(t116582, NM(117), SITE(75775), t116583, uint32_t(4)); }); });
(void)({ const Value t116584 = P15_57217; ({ const Value t116585[] = {TX(7245), Value(2.0), TX(152), Value(1.0)}; invoke(t116584, NM(117), SITE(75776), t116585, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t116586 = P15_57217; ({ const Value t116587[] = {c2_57219, TX(120)}; invoke(t116586, NM(116), SITE(75777), t116587, uint32_t(2)); }); });
(void)({ const Value t116588 = P15_57217; ({ const Value t116589[] = {c2_57219, Value(174.0), Value(342.0), listed({listed({Value(0.0), G.SH_453, Value(0.35)}), listed({Value(0.4), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t116588, NM(127), SITE(75778), t116589, uint32_t(4)); }); });
(void)({ const Value t116590 = P15_57217; ({ const Value t116591[] = {c2_57219, Value((-106.0)), Value(106.0), listed({listed({Value(0.0), G.SH_453, Value(0.34)}), listed({Value(0.1), G.SH_453, Value(0.0)}), listed({Value(0.9), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.34)})})}; invoke(t116590, NM(131), SITE(75779), t116591, uint32_t(4)); }); });
(void)({ const Value t116592 = P15_57217; ({ const Value t116593[] = {c2_57219, Value(0.7), TX(123), Value(0.7)}; invoke(t116592, NM(117), SITE(75780), t116593, uint32_t(4)); }); });
(void)({ Value t116594 = listed({Value(208.0), Value(90.0), Value(314.0), Value(82.0), Value(16.0), Value((-2.0)), Value(2.0)}); f115(P15_57217, t116594, made(SHAPE(11), {Value(1.0), Value(3.4)})); });
(void)({ const Value t116595 = P15_57217; ({ const Value t116596[] = {TX(7246), Value(2.6), TX(120), Value(1.0)}; invoke(t116595, NM(117), SITE(75781), t116596, uint32_t(4)); }); });
for (Walk t116597(listed({Value(34.0), Value(70.0)})); t116597.next();) { Value x_57230 = t116597.now();
{
(void)({ const Value t116598 = P15_57217; ({ const Value t116599[] = {({ const Value t116600[] = {Value((num(x_57230) - 9.0)), Value(322.0), add(x_57230, Value(9.0)), Value(334.0), Value(2.0)}; call(G.bx3_445, undefined, t116600, uint32_t(5)); }), TX(70)}; invoke(t116598, NM(129), SITE(75782), t116599, uint32_t(2)); }); });
(void)({ const Value t116601 = P15_57217; ({ const Value t116602[] = {({ const Value t116603[] = {Value((num(x_57230) - 7.0)), Value(323.6), add(x_57230, Value(7.0)), Value(332.4), Value(2.0)}; call(G.bx3_445, undefined, t116603, uint32_t(5)); }), TX(118)}; invoke(t116601, NM(129), SITE(75783), t116602, uint32_t(2)); }); });
}
}
(void)({ const Value t116604 = P15_57217; ({ const Value t116605[] = {({ const Value t116606[] = {Value((-24.0)), Value(188.0), Value(24.0), Value(194.0), Value(2.0)}; call(G.bx3_445, undefined, t116606, uint32_t(5)); }), TX(165)}; invoke(t116604, NM(116), SITE(75784), t116605, uint32_t(2)); }); });
}
}
(void)({ const Value t116607[] = {P15_57217, Value(40.0), Value(341.0)}; call(G.beacon_568, undefined, t116607, uint32_t(3)); });
return undefined;
}
// round3 16264
Value w8470(const Call& c) { (void)c;     Value P15_57288 = c[0]; Value d_57289 = c[1]; Value w_57290 = c[2]; Value top3_57291 = c[3]; Value t116811 = c[4]; if (t116811.undef()) t116811 = Value(14.0); Value low9_57292 = t116811; Value t116812 = c[5]; if (t116812.undef()) t116812 = Value(62.0); Value belt2_57293 = t116812; 
(void)({ const Value t116813 = P15_57288; ({ const Value t116814[] = {d_57289, low9_57292, belt2_57293, listed({listed({Value(0.0), TX(1974), Value(0.85)}), listed({Value(0.45), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t116813, NM(127), SITE(75844), t116814, uint32_t(4)); }); });
(void)({ const Value t116815 = P15_57288; ({ const Value t116816[] = {d_57289, Value(((-num(w_57290)) / 2.0)), Value((num(w_57290) / 2.0)), listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(0.05), TX(1974), Value(0.42)}), listed({Value(0.16), TX(1974), Value(0.0)}), listed({Value(0.84), TX(1974), Value(0.0)}), listed({Value(0.95), TX(1974), Value(0.42)}), listed({Value(1.0), TX(1974), Value(0.75)})})}; invoke(t116815, NM(131), SITE(75845), t116816, uint32_t(4)); }); });
(void)({ const Value t116817 = P15_57288; ({ const Value t116818[] = {d_57289, belt2_57293, top3_57291, listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t116817, NM(127), SITE(75846), t116818, uint32_t(4)); }); });
return undefined;
}
// rgb4 24033
Value w8690(const Call& c) { (void)c;     Value h4_58273 = c[0]; 
return ({ const Value t122173 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t122174[] = {Value(function(w8691, "", 1, {h4_58273}, 2))}; invoke(t122173, NM(16), SITE(77930), t122174, uint32_t(1)); }); });
}
// front 26018
Value w8747(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58550 = c[0]; 
Value wood5_58551 = listed({Value(168.0), Value(118.0), Value(66.0)}); Value steel_58552 = listed({Value(150.0), Value(156.0), Value(160.0)});
(void)({ const Value t123493 = P15_58550; invoke(t123493, NM(200), SITE(78357), nullptr, uint32_t(0)); });
(void)({ const Value t123494 = P15_58550; ({ const Value t123495[] = {({ const Value t123496[] = {Value(0.0), Value(65.0), Value(15.4), Value(8.0)}; call(G.ov4_741, undefined, t123496, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t123494, NM(116), SITE(78358), t123495, uint32_t(2)); }); });
(void)({ const Value t123497 = P15_58550; ({ const Value t123498[] = {({ const Value t123499[] = {Value(0.0), Value(65.0), Value(12.6), Value(5.8)}; call(G.ov4_741, undefined, t123499, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t123497, NM(116), SITE(78359), t123498, uint32_t(2)); }); });
(void)({ const Value t123500 = P15_58550; ({ const Value t123501[] = {({ const Value t123502[] = {Value(0.0), Value(65.0), Value(12.6), Value(5.8)}; call(G.ov4_741, undefined, t123502, uint32_t(4)); }), wood5_58551, Value(0.0)}; invoke(t123500, NM(116), SITE(78360), t123501, uint32_t(3)); }); });
(void)({ const Value t123503 = P15_58550; ({ const Value t123504[] = {TX(8382), Value(2.6), steel_58552, Value(1.0)}; invoke(t123503, NM(128), SITE(78361), t123504, uint32_t(4)); }); });
(void)({ const Value t123505 = P15_58550; ({ const Value t123506[] = {({ const Value t123507[] = {Value((-19.0)), Value(31.0), Value(38.0), Value(8.0), Value(1.0)}; call(G.box4_742, undefined, t123507, uint32_t(5)); }), Value(31.0), Value(39.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)})})})}; invoke(t123505, NM(135), SITE(78362), t123506, uint32_t(4)); }); });
(void)({ const Value t123508 = P15_58550; ({ const Value t123509[] = {({ const Value t123510[] = {Value((-20.0)), Value(25.0), Value(40.0), Value(5.6)}; call(G.box4_742, undefined, t123510, uint32_t(4)); }), Value(25.0), Value(31.0), listed({listed({Value(0.0), listed({Value(104.0), Value(70.0), Value(38.0)})}), listed({Value(1.0), wood5_58551})})}; invoke(t123508, NM(135), SITE(78363), t123509, uint32_t(4)); }); });
(void)({ const Value t123511 = P15_58550; ({ const Value t123512[] = {({ const Value t123513[] = {Value((-28.0)), Value(27.0), Value(56.0), Value(6.0), Value(1.0)}; call(G.box4_742, undefined, t123513, uint32_t(5)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), listed({Value(112.0), Value(78.0), Value(44.0)})}), listed({Value(1.0), listed({Value(184.0), Value(134.0), Value(80.0)})})})}; invoke(t123511, NM(135), SITE(78364), t123512, uint32_t(4)); }); });
for (Walk t123514(listed({Value((-1.0)), Value(1.0)})); t123514.next();) { Value s2_58553 = t123514.now();
{
(void)({ const Value t123515 = P15_58550; ({ const Value t123516[] = {({ const Value t123517[] = {Value(((num(s2_58553) * 13.0) - 7.0)), Value(32.0), Value(14.0), Value(19.0), Value(1.0)}; call(G.box4_742, undefined, t123517, uint32_t(5)); }), Value(32.0), Value(51.0), listed({listed({Value(0.0), listed({Value(124.0), Value(84.0), Value(46.0)})}), listed({Value(1.0), listed({Value(180.0), Value(130.0), Value(76.0)})})})}; invoke(t123515, NM(135), SITE(78365), t123516, uint32_t(4)); }); });
(void)({ const Value t123518 = P15_58550; ({ const Value t123519[] = {({ const Value t123520[] = {Value((num(s2_58553) * 24.0)), Value(32.5), Value(1.4)}; call(G.ov4_741, undefined, t123520, uint32_t(3)); }), steel_58552}; invoke(t123518, NM(116), SITE(78366), t123519, uint32_t(2)); }); });
}
}
return undefined;
}
// disc 27456
Value w8817(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58845 = c[0]; Value x_58846 = c[1]; Value y_58847 = c[2]; Value r4_58848 = c[3]; Value t126344 = c[4]; if (t126344.undef()) t126344 = TX(128); Value c2_58849 = t126344; 
(void)({ const Value t126345 = P15_58845; ({ const Value t126346[] = {glue({TX(89), x_58846, TX(1), ({ const Value t126347[] = {Value((num(y_58847) - num(r4_58848)))}; call(G.R2_778, undefined, t126347, uint32_t(1)); }), TX(7684), ({ const Value t126348[] = {add(y_58847, r4_58848)}; call(G.R2_778, undefined, t126348, uint32_t(1)); })}), Value(0.8), TX(70), Value(0.7)}; invoke(t126345, NM(128), SITE(79341), t126346, uint32_t(4)); }); });
(void)({ const Value t126349 = P15_58845; ({ const Value t126350[] = {glue({TX(89), x_58846, TX(1), ({ const Value t126351[] = {Value((num(y_58847) - num(r4_58848)))}; call(G.R2_778, undefined, t126351, uint32_t(1)); }), TX(7684), ({ const Value t126352[] = {add(y_58847, r4_58848)}; call(G.R2_778, undefined, t126352, uint32_t(1)); })}), Value(0.55), c2_58849, Value(1.0)}; invoke(t126349, NM(128), SITE(79342), t126350, uint32_t(4)); }); });
return undefined;
}
// chain 27460
Value w8818(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58850 = c[0]; Value x_58851 = c[1]; Value y02_58852 = c[2]; Value y12_58853 = c[3]; 
{ Value y_58854 = y02_58852;
for (; less(y_58854, y12_58853, 0); (void)(y_58854 = add(y_58854, Value(1.7)))) {
(void)({ const Value t126354 = P15_58850; ({ const Value t126355[] = {glue({TX(89), Value((num(x_58851) - 1.0)), TX(1), ({ const Value t126356[] = {y_58854}; call(G.R2_778, undefined, t126356, uint32_t(1)); }), TX(7341), add(x_58851, Value(1.0))}), Value(0.6), TX(70), Value(0.75)}; invoke(t126354, NM(117), SITE(79343), t126355, uint32_t(4)); }); });
} }
return undefined;
}
// dash 29691
Value w8917(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59337 = c[0]; 
Value H7_59338 = TX(9528);
(void)({ const Value t129339 = P15_59337; ({ const Value t129340[] = {H7_59338, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t129339, NM(116), SITE(80520), t129340, uint32_t(2)); }); });
(void)({ const Value t129341 = P15_59337; ({ const Value t129342[] = {H7_59338, Value((-26.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(128.0)}), Value(0.6)})})}; invoke(t129341, NM(127), SITE(80521), t129342, uint32_t(4)); }); });
(void)({ const Value t129343 = P15_59337; ({ const Value t129344[] = {TX(9529), Value(0.4), TX(70), Value(0.8)}; invoke(t129343, NM(117), SITE(80522), t129344, uint32_t(4)); }); });
Value F6_59339 = TX(9530);
(void)({ const Value t129345 = P15_59337; ({ const Value t129346[] = {F6_59339, TX(70)}; invoke(t129345, NM(116), SITE(80523), t129346, uint32_t(2)); }); });
(void)({ const Value t129347 = P15_59337; ({ const Value t129348[] = {F6_59339, Value(0.5), listed({Value(88.0), Value(94.0), Value(100.0)}), Value(0.8)}; invoke(t129347, NM(117), SITE(80524), t129348, uint32_t(4)); }); });
for (Walk t129349(listed({listed({Value((-21.6)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-25.2)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-28.8)), TX(59)})})); t129349.next();) { const Value t129350 = listOf(t129349.now()); Value y_59341 = element(t129350, 0.0); Value c2_59342 = element(t129350, 1.0);
{
(void)({ const Value t129351 = P15_59337; ({ const Value t129352[] = {({ const Value t129353[] = {Value((-14.0)), y_59341, Value(3.6), Value(2.0), Value(0.4)}; call(G.box5_806, undefined, t129353, uint32_t(5)); }), TX(119)}; invoke(t129351, NM(116), SITE(80525), t129352, uint32_t(2)); }); });
(void)({ const Value t129354 = P15_59337; ({ const Value t129355[] = {({ const Value t129356[] = {Value((-14.0)), y_59341, Value(0.8)}; call(G.ell_805, undefined, t129356, uint32_t(3)); }), c2_59342}; invoke(t129354, NM(116), SITE(80526), t129355, uint32_t(2)); }); });
}
}
for (Walk t129357(listed({Value((-22.0)), Value((-26.0))})); t129357.next();) { Value y_59343 = t129357.now();
{
(void)({ const Value t129358 = P15_59337; ({ const Value t129359[] = {({ const Value t129360[] = {Value(14.0), y_59343, Value(1.1)}; call(G.ell_805, undefined, t129360, uint32_t(3)); }), TX(59)}; invoke(t129358, NM(116), SITE(80527), t129359, uint32_t(2)); }); });
(void)({ const Value t129361 = P15_59337; ({ const Value t129362[] = {({ const Value t129363[] = {Value(14.0), y_59343, Value(1.1)}; call(G.ell_805, undefined, t129363, uint32_t(3)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t129361, NM(117), SITE(80528), t129362, uint32_t(4)); }); });
}
}
Value Q6_59340 = TX(9531);
(void)({ const Value t129364 = P15_59337; ({ const Value t129365[] = {Q6_59340, listed({Value(47.0), Value(50.0), Value(54.0)})}; invoke(t129364, NM(116), SITE(80529), t129365, uint32_t(2)); }); });
(void)({ const Value t129366 = P15_59337; ({ const Value t129367[] = {Q6_59340, Value(0.6), TX(70), Value(0.8)}; invoke(t129366, NM(117), SITE(80530), t129367, uint32_t(4)); }); });
(void)({ const Value t129368 = P15_59337; ({ const Value t129369[] = {({ const Value t129370[] = {Value((-55.0)), Value((-30.6)), Value(5.6), Value(11.0), Value(0.5)}; call(G.box5_806, undefined, t129370, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t129368, NM(116), SITE(80531), t129369, uint32_t(2)); }); });
{ double i_59344 = 0.0;
for (; (i_59344 < 5.0); (i_59344 = (i_59344 + 1.0))) {
{
(void)({ const Value t129372 = P15_59337; ({ const Value t129373[] = {({ const Value t129374[] = {Value((-56.2)), Value(((-26.4) - (i_59344 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box5_806, undefined, t129374, uint32_t(5)); }), listed({Value(58.0), Value(146.0), Value(84.0)})}; invoke(t129372, NM(116), SITE(80532), t129373, uint32_t(2)); }); });
(void)({ const Value t129375 = P15_59337; ({ const Value t129376[] = {({ const Value t129377[] = {Value((-53.8)), Value(((-26.4) - (i_59344 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box5_806, undefined, t129377, uint32_t(5)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t129375, NM(116), SITE(80533), t129376, uint32_t(2)); }); });
}
} }
for (Walk t129378(listed({Value((-47.6)), Value((-44.0)), Value((-40.4))})); t129378.next();) { Value x_59345 = t129378.now();
for (Walk t129379(listed({Value((-26.6)), Value((-30.6))})); t129379.next();) { Value y_59346 = t129379.now();
{
(void)({ const Value t129380 = P15_59337; ({ const Value t129381[] = {({ const Value t129382[] = {x_59345, y_59346, Value(1.0)}; call(G.ell_805, undefined, t129382, uint32_t(3)); }), TX(70)}; invoke(t129380, NM(116), SITE(80534), t129381, uint32_t(2)); }); });
(void)({ const Value t129383 = P15_59337; ({ const Value t129384[] = {glue({TX(89), x_59345, TX(1), y_59346, TX(9532)}), Value(0.6), TX(152), Value(0.9)}; invoke(t129383, NM(117), SITE(80535), t129384, uint32_t(4)); }); });
}
}
}
for (Walk t129385(listed({listed({Value((-34.6)), Value((-26.6))}), listed({Value((-28.6)), Value((-26.6))}), listed({Value((-34.6)), Value((-32.0))})})); t129385.next();) { const Value t129386 = listOf(t129385.now()); Value x_59347 = element(t129386, 0.0); Value y_59348 = element(t129386, 1.0);
{
(void)({ const Value t129387 = P15_59337; ({ const Value t129388[] = {({ const Value t129389[] = {x_59347, y_59348, Value(1.9)}; call(G.ell_805, undefined, t129389, uint32_t(3)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t129387, NM(116), SITE(80536), t129388, uint32_t(2)); }); });
(void)({ const Value t129390 = P15_59337; ({ const Value t129391[] = {({ const Value t129392[] = {x_59347, y_59348, Value(1.2)}; call(G.ell_805, undefined, t129392, uint32_t(3)); }), TX(70)}; invoke(t129390, NM(116), SITE(80537), t129391, uint32_t(2)); }); });
}
}
(void)({ const Value t129393 = P15_59337; ({ const Value t129394[] = {({ const Value t129395[] = {Value((-28.6)), Value((-32.0)), Value(0.9)}; call(G.ell_805, undefined, t129395, uint32_t(3)); }), TX(59)}; invoke(t129393, NM(116), SITE(80538), t129394, uint32_t(2)); }); });
(void)({ const Value t129396 = P15_59337; ({ const Value t129397[] = {({ const Value t129398[] = {Value((-46.0)), Value((-37.0)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box5_806, undefined, t129398, uint32_t(5)); }), TX(59)}; invoke(t129396, NM(116), SITE(80539), t129397, uint32_t(2)); }); });
(void)({ const Value t129399 = P15_59337; ({ const Value t129400[] = {({ const Value t129401[] = {Value((-30.0)), Value((-38.4)), Value(8.0), Value(1.8), Value(0.8)}; call(G.box5_806, undefined, t129401, uint32_t(5)); }), TX(59)}; invoke(t129399, NM(116), SITE(80540), t129400, uint32_t(2)); }); });
(void)({ const Value t129402 = P15_59337; ({ const Value t129403[] = {({ const Value t129404[] = {Value((-33.4)), Value((-38.4)), Value(1.5)}; call(G.ell_805, undefined, t129404, uint32_t(3)); }), TX(59)}; invoke(t129402, NM(116), SITE(80541), t129403, uint32_t(2)); }); });
(void)({ const Value t129405 = P15_59337; ({ const Value t129406[] = {TX(9533), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t129405, NM(116), SITE(80542), t129406, uint32_t(2)); }); });
(void)({ const Value t129407 = P15_59337; ({ const Value t129408[] = {TX(9534), Value(1.6), TX(152), Value(0.9)}; invoke(t129407, NM(117), SITE(80543), t129408, uint32_t(4)); }); });
(void)({ const Value t129409 = P15_59337; ({ const Value t129410[] = {({ const Value t129411[] = {Value(42.0), Value((-42.4)), Value(4.0), Value(8.0), Value(1.8)}; call(G.box5_806, undefined, t129411, uint32_t(5)); }), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t129409, NM(116), SITE(80544), t129410, uint32_t(2)); }); });
(void)({ const Value t129412[] = {P15_59337, Value((-44.0)), Value(24.0), Value(26.0), Value(6.0)}; call(G.mirror_811, undefined, t129412, uint32_t(5)); });
return undefined;
}
// glassRound 29799
Value w8935(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59422 = c[0]; Value x_59423 = c[1]; Value y_59424 = c[2]; Value r4_59425 = c[3]; Value kind3_59426 = c[4]; Value t129524 = c[5]; if (t129524.undef()) t129524 = TX(116); Value ring7_59427 = t129524; 
(void)({ const Value t129525 = P15_59422; ({ const Value t129526[] = {({ const Value t129527[] = {x_59423, y_59424, Value((num(r4_59425) * 1.2))}; call(G.el_838, undefined, t129527, uint32_t(3)); }), TX(70)}; invoke(t129525, NM(129), SITE(80591), t129526, uint32_t(2)); }); });
(void)({ const Value t129528 = P15_59422; ({ const Value t129529[] = {({ const Value t129530[] = {x_59423, y_59424, Value((num(r4_59425) * 1.12))}; call(G.el_838, undefined, t129530, uint32_t(3)); }), ring7_59427}; invoke(t129528, NM(129), SITE(80592), t129529, uint32_t(2)); }); });
(void)({ const Value t129531 = P15_59422; ({ const Value t129532[] = {({ const Value t129533[] = {x_59423, y_59424, Value((num(r4_59425) * 1.12))}; call(G.el_838, undefined, t129533, uint32_t(3)); }), Value((num(y_59424) - num(r4_59425))), add(y_59424, r4_59425), listed({listed({Value(0.0), TX(128), Value(0.7)}), listed({Value(0.6), ring7_59427, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t129531, NM(135), SITE(80593), t129532, uint32_t(4)); }); });
if (truthy(kind3_59426)) {
(void)({ const Value t129534 = P15_59422; ({ const Value t129535[] = {kind3_59426, ({ const Value t129536[] = {x_59423, y_59424, r4_59425}; call(G.el_838, undefined, t129536, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t129534, NM(133), SITE(80594), t129535, uint32_t(3)); }); });
} else {
(void)({ const Value t129537 = P15_59422; ({ const Value t129538[] = {({ const Value t129539[] = {x_59423, y_59424, r4_59425}; call(G.el_838, undefined, t129539, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t129537, NM(129), SITE(80595), t129538, uint32_t(2)); }); });
}
if (truthy(({ const Value t129541 = kind3_59426; !truthy(t129541) ? t129541 : ({ const Value t129540[] = {P15_59422, kind3_59426}; call(G.on_841, undefined, t129540, uint32_t(2)); }); }))) {
return undefined;
}
(void)({ const Value t129542 = P15_59422; ({ const Value t129543[] = {({ const Value t129544[] = {x_59423, y_59424, r4_59425}; call(G.el_838, undefined, t129544, uint32_t(3)); }), Value((num(y_59424) - num(r4_59425))), add(y_59424, r4_59425), listed({listed({Value(0.0), listed({Value(214.0), Value(221.0), Value(224.0)}), Value(0.9)}), listed({Value(0.3), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.9)}), listed({Value(0.55), listed({Value(116.0), Value(126.0), Value(132.0)}), Value(0.95)}), listed({Value(0.75), listed({Value(156.0), Value(165.0), Value(170.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(198.0), Value(206.0), Value(210.0)}), Value(0.9)})})}; invoke(t129542, NM(135), SITE(80596), t129543, uint32_t(4)); }); });
(void)({ const Value t129545 = P15_59422; ({ const Value t129546[] = {({ const Value t129547[] = {x_59423, Value((num(y_59424) - (num(r4_59425) * 0.06))), Value((num(r4_59425) * 0.42))}; call(G.el_838, undefined, t129547, uint32_t(3)); }), listed({Value(62.0), Value(70.0), Value(76.0)}), Value(0.55)}; invoke(t129545, NM(129), SITE(80597), t129546, uint32_t(3)); }); });
(void)({ const Value t129548 = P15_59422; ({ const Value t129549[] = {({ const Value t129550[] = {x_59423, y_59424, Value((num(r4_59425) * 0.17))}; call(G.el_838, undefined, t129550, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.8)}; invoke(t129548, NM(129), SITE(80598), t129549, uint32_t(3)); }); });
{ double i_59428 = (-3.0);
for (; (i_59428 < 4.0); (i_59428 = (i_59428 + 1.0))) {
{
double h4_59429 = ((num(r4_59425) * std::sqrt((1.0 - Jpow((i_59428 / 4.0), 2.0)))) * 0.94);
(void)({ const Value t129552 = P15_59422; ({ const Value t129553[] = {glue({TX(89), add(x_59423, Value(((i_59428 * num(r4_59425)) / 4.0))), TX(1), Value((num(y_59424) - h4_59429)), TX(69), add(x_59423, Value(((i_59428 * num(r4_59425)) / 4.0))), TX(1), add(y_59424, Value(h4_59429))}), Value((num(r4_59425) * 0.035)), listed({Value(235.0), Value(240.0), Value(242.0)}), Value(0.3)}; invoke(t129552, NM(128), SITE(80599), t129553, uint32_t(4)); }); });
}
} }
(void)({ const Value t129554 = P15_59422; ({ const Value t129555[] = {glue({TX(89), Value((num(x_59423) - (num(r4_59425) * 0.72))), TX(1), add(y_59424, Value((num(r4_59425) * 0.2))), TX(90), Value((num(x_59423) - (num(r4_59425) * 0.5))), TX(1), add(y_59424, Value((num(r4_59425) * 0.74))), TX(67), add(x_59423, Value((num(r4_59425) * 0.1))), TX(1), add(y_59424, Value((num(r4_59425) * 0.82))), TX(90), Value((num(x_59423) - (num(r4_59425) * 0.3))), TX(1), add(y_59424, Value((num(r4_59425) * 0.5))), TX(67), Value((num(x_59423) - (num(r4_59425) * 0.72))), TX(1), add(y_59424, Value((num(r4_59425) * 0.2))), TX(91)}), TX(92), Value(0.5)}; invoke(t129554, NM(129), SITE(80600), t129555, uint32_t(3)); }); });
return undefined;
}
// rear 30964
Value w8982(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59683 = c[0]; 
(void)({ const Value t131557 = P15_59683; ({ const Value t131558[] = {Value(73.6), Value(31.4), Value(23.2)}; invoke(t131557, NM(150), SITE(81364), t131558, uint32_t(3)); }); });
(void)({ const Value t131559 = P15_59683; ({ const Value t131560[] = {TX(9934), TX(70)}; invoke(t131559, NM(116), SITE(81365), t131560, uint32_t(2)); }); });
(void)({ const Value t131561[] = {P15_59683, ({ const Value t131562[] = {G.S32_860}; call(G.hull2_835, undefined, t131562, uint32_t(1)); }), Value(86.0), Value(134.2), made(SHAPE(1471), {Value(0.3)})}; call(G.shell2_839, undefined, t131561, uint32_t(5)); });
(void)({ const Value t131563[] = {P15_59683, ({ const Value t131564[] = {listed({listed({Value(0.0), Value(90.0)}), listed({Value(66.0), Value(89.0), Value(1.0)}), listed({Value(67.4), Value(91.4), Value(1.0)}), listed({Value(58.0), Value(115.6)}), listed({Value(54.0), Value(123.6)}), listed({Value(49.0), Value(126.4)}), listed({Value(0.0), Value(128.0)})})}; call(G.hull2_835, undefined, t131564, uint32_t(1)); }), ({ const Value t131565[] = {listed({listed({Value(0.0), Value(92.0)}), listed({Value(63.4), Value(91.0), Value(1.0)}), listed({Value(55.4), Value(113.4)}), listed({Value(51.4), Value(121.8)}), listed({Value(47.0), Value(124.4)}), listed({Value(0.0), Value(126.0)})})}; call(G.hull2_835, undefined, t131565, uint32_t(1)); }), Value(91.0), Value(126.0)}; call(G.pane4_840, undefined, t131563, uint32_t(5)); });
Value l_59684 = ({ const Value t131566[] = {listed({listed({Value(0.0), Value(120.4)}), listed({Value(40.0), Value(119.8)}), listed({Value(53.4), Value(118.6), Value(1.0)}), listed({Value(51.0), Value(125.0)}), listed({Value(47.0), Value(127.0)}), listed({Value(0.0), Value(128.4)})})}; call(G.hull2_835, undefined, t131566, uint32_t(1)); });
(void)({ const Value t131567 = P15_59683; ({ const Value t131568[] = {l_59684, TX(120)}; invoke(t131567, NM(116), SITE(81366), t131568, uint32_t(2)); }); });
(void)({ const Value t131569 = P15_59683; ({ const Value t131570[] = {l_59684, Value(118.0), Value(128.4), listed({listed({Value(0.0), TX(1974), Value(0.7)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t131569, NM(127), SITE(81367), t131570, uint32_t(4)); }); });
(void)({ const Value t131571 = P15_59683; ({ const Value t131572[] = {l_59684, Value(0.4), TX(123), Value(0.7)}; invoke(t131571, NM(117), SITE(81368), t131572, uint32_t(4)); }); });
(void)({ const Value t131573 = P15_59683; ({ const Value t131574[] = {({ const Value t131575[] = {listed({listed({Value(0.0), Value(72.8)}), listed({Value(79.0), Value(72.8), Value(1.0)}), listed({Value(77.4), Value(82.0)}), listed({Value(73.6), Value(88.6), Value(1.0)}), listed({Value(0.0), Value(90.0)})})}; call(G.hull2_835, undefined, t131575, uint32_t(1)); }), Value(72.8), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t131573, NM(127), SITE(81369), t131574, uint32_t(4)); }); });
(void)({ const Value t131576 = P15_59683; ({ const Value t131577[] = {TX(9935), Value(0.5), TX(123), Value(0.8)}; invoke(t131576, NM(128), SITE(81370), t131577, uint32_t(4)); }); });
(void)({ const Value t131578 = P15_59683; ({ const Value t131579[] = {TX(9936), Value(0.45), TX(123), Value(0.6)}; invoke(t131578, NM(117), SITE(81371), t131579, uint32_t(4)); }); });
(void)({ const Value t131580 = P15_59683; ({ const Value t131581[] = {({ const Value t131582[] = {Value(0.0), Value(77.4), Value(1.5)}; call(G.el_838, undefined, t131582, uint32_t(3)); }), TX(70)}; invoke(t131580, NM(116), SITE(81372), t131581, uint32_t(2)); }); });
(void)({ const Value t131583 = P15_59683; ({ const Value t131584[] = {({ const Value t131585[] = {Value(0.0), Value(77.4), Value(1.0)}; call(G.el_838, undefined, t131585, uint32_t(3)); }), TX(152)}; invoke(t131583, NM(116), SITE(81373), t131584, uint32_t(2)); }); });
(void)({ const Value t131586 = P15_59683; ({ const Value t131587[] = {({ const Value t131588[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(84.0), Value(50.6), Value(1.0)}), listed({Value(84.6), Value(57.0), Value(1.0)}), listed({Value(0.0), Value(57.0)})})}; call(G.hull2_835, undefined, t131588, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(1.0), TX(1974), Value(0.1)})})}; invoke(t131586, NM(127), SITE(81374), t131587, uint32_t(4)); }); });
(void)({ const Value t131589 = P15_59683; ({ const Value t131590[] = {TX(9937), TX(281)}; invoke(t131589, NM(116), SITE(81375), t131590, uint32_t(2)); }); });
(void)({ const Value t131591 = P15_59683; ({ const Value t131592[] = {TX(9937), Value(53.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(1974), Value(0.85)})})}; invoke(t131591, NM(127), SITE(81376), t131592, uint32_t(4)); }); });
(void)({ const Value t131593 = P15_59683; ({ const Value t131594[] = {TX(9938), Value(0.4), TX(123), Value(0.6)}; invoke(t131593, NM(128), SITE(81377), t131594, uint32_t(4)); }); });
(void)({ const Value t131595 = P15_59683; ({ const Value t131596[] = {Value(0.0), Value(62.6), Value(52.0), Value(11.0)}; invoke(t131595, NM(136), SITE(81378), t131596, uint32_t(4)); }); });
Value L5_59685 = TX(9939);
(void)({ const Value t131597 = P15_59683; ({ const Value t131598[] = {L5_59685, TX(70)}; invoke(t131597, NM(129), SITE(81379), t131598, uint32_t(2)); }); });
(void)({ const Value t131599 = P15_59683; ({ const Value t131600[] = {TX(9940), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t131599, NM(129), SITE(81380), t131600, uint32_t(2)); }); });
(void)({ const Value t131601 = P15_59683; ({ const Value t131602[] = {TX(279), TX(9941), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t131601, NM(133), SITE(81381), t131602, uint32_t(3)); }); });
(void)({ const Value t131603 = P15_59683; ({ const Value t131604[] = {TX(144), TX(9942), listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t131603, NM(133), SITE(81382), t131604, uint32_t(3)); }); });
(void)({ const Value t131605 = P15_59683; ({ const Value t131606[] = {TX(5218), TX(9943)}; invoke(t131605, NM(133), SITE(81383), t131606, uint32_t(2)); }); });
(void)({ const Value t131607 = P15_59683; ({ const Value t131608[] = {TX(143), TX(9944)}; invoke(t131607, NM(133), SITE(81384), t131608, uint32_t(2)); }); });
for (Walk t131609(listed({Value(60.5), Value(63.4), Value(66.3), Value(69.2)})); t131609.next();) { Value y_59687 = t131609.now();
{
(void)({ const Value t131610 = P15_59683; ({ const Value t131611[] = {glue({TX(9945), y_59687, TX(7205), y_59687}), Value(0.75), listed({Value(38.0), Value(14.0), Value(14.0)}), Value(0.85)}; invoke(t131610, NM(128), SITE(81385), t131611, uint32_t(4)); }); });
(void)({ const Value t131612 = P15_59683; ({ const Value t131613[] = {glue({TX(9945), add(y_59687, Value(0.55)), TX(7205), add(y_59687, Value(0.55))}), Value(0.25), TX(92), Value(0.22)}; invoke(t131612, NM(128), SITE(81386), t131613, uint32_t(4)); }); });
}
}
(void)({ const Value t131614 = P15_59683; ({ const Value t131615[] = {L5_59685, Value(0.4), TX(70), Value(0.8)}; invoke(t131614, NM(128), SITE(81387), t131615, uint32_t(4)); }); });
(void)({ const Value t131616 = P15_59683; ({ const Value t131617[] = {({ const Value t131618[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.4), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull2_835, undefined, t131618, uint32_t(1)); }), Value(40.0), Value(50.4), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.05)}), listed({Value(0.85), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t131616, NM(127), SITE(81388), t131617, uint32_t(4)); }); });
(void)({ const Value t131619 = P15_59683; ({ const Value t131620[] = {TX(9946), Value(0.8), TX(70), Value(0.8)}; invoke(t131619, NM(117), SITE(81389), t131620, uint32_t(4)); }); });
(void)({ const Value t131621 = P15_59683; ({ const Value t131622[] = {TX(9947), Value(0.7), TX(123), Value(0.8)}; invoke(t131621, NM(117), SITE(81390), t131622, uint32_t(4)); }); });
(void)({ const Value t131623 = P15_59683; ({ const Value t131624[] = {({ const Value t131625[] = {listed({listed({Value(0.0), Value(28.6)}), listed({Value(82.0), Value(28.6), Value(1.0)}), listed({Value(85.0), Value(39.4), Value(1.0)}), listed({Value(0.0), Value(39.4)})})}; call(G.hull2_835, undefined, t131625, uint32_t(1)); }), Value(28.6), Value(39.4), listed({listed({Value(0.0), TX(1974), Value(0.15)}), listed({Value(1.0), TX(1974), Value(0.75)})})}; invoke(t131623, NM(127), SITE(81391), t131624, uint32_t(4)); }); });
Value s2_59686 = TX(9948);
(void)({ const Value t131626 = P15_59683; ({ const Value t131627[] = {s2_59686, TX(281)}; invoke(t131626, NM(116), SITE(81392), t131627, uint32_t(2)); }); });
(void)({ const Value t131628 = P15_59683; ({ const Value t131629[] = {s2_59686, Value(21.6), Value(28.4), listed({listed({Value(0.0), TX(1974), Value(0.8)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t131628, NM(127), SITE(81393), t131629, uint32_t(4)); }); });
(void)({ const Value t131630 = P15_59683; ({ const Value t131631[] = {TX(9949), Value(0.4), TX(123), Value(0.6)}; invoke(t131630, NM(117), SITE(81394), t131631, uint32_t(4)); }); });
(void)({ const Value t131632 = P15_59683; ({ const Value t131633[] = {TX(9950), TX(70)}; invoke(t131632, NM(116), SITE(81395), t131633, uint32_t(2)); }); });
(void)({ const Value t131634 = P15_59683; ({ const Value t131635[] = {({ const Value t131636[] = {Value((-41.4)), Value(23.6), Value(7.4), Value(3.7)}; call(G.el_838, undefined, t131636, uint32_t(4)); }), listed({Value(58.0), Value(61.0), Value(64.0)})}; invoke(t131634, NM(116), SITE(81396), t131635, uint32_t(2)); }); });
(void)({ const Value t131637 = P15_59683; ({ const Value t131638[] = {({ const Value t131639[] = {Value((-41.4)), Value(23.6), Value(6.5), Value(2.9)}; call(G.el_838, undefined, t131639, uint32_t(4)); }), TX(70)}; invoke(t131637, NM(116), SITE(81397), t131638, uint32_t(2)); }); });
(void)({ const Value t131640 = P15_59683; ({ const Value t131641[] = {({ const Value t131642[] = {Value((-41.4)), Value(23.6), Value(7.0), Value(3.3)}; call(G.el_838, undefined, t131642, uint32_t(4)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t131640, NM(117), SITE(81398), t131641, uint32_t(4)); }); });
(void)({ const Value t131643 = P15_59683; ({ const Value t131644[] = {TX(9951), Value(0.4), TX(123), Value(0.4)}; invoke(t131643, NM(128), SITE(81399), t131644, uint32_t(4)); }); });
(void)({ const Value t131645[] = {P15_59683, TX(9952), Value(77.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.3)})})}; call(G.side3_843, undefined, t131645, uint32_t(5)); });
if (!truthy(get(get(P15_59683, NM(171), SITE(81400)), NM(1194), SITE(81401)))) {
{
Value u_59688 = TX(9953);
(void)({ const Value t131646 = P15_59683; ({ const Value t131647[] = {u_59688, TX(120)}; invoke(t131646, NM(129), SITE(81402), t131647, uint32_t(2)); }); });
(void)({ const Value t131648 = P15_59683; ({ const Value t131649[] = {u_59688, Value(88.0), Value(118.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.2), TX(281), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.4)})})}; invoke(t131648, NM(135), SITE(81403), t131649, uint32_t(4)); }); });
(void)({ const Value t131650 = P15_59683; ({ const Value t131651[] = {u_59688, Value(0.45), TX(123), Value(0.8)}; invoke(t131650, NM(128), SITE(81404), t131651, uint32_t(4)); }); });
(void)({ const Value t131652 = P15_59683; ({ const Value t131653[] = {TX(9954), Value(0.5), TX(113), Value(0.45)}; invoke(t131652, NM(128), SITE(81405), t131653, uint32_t(4)); }); });
Value b_59689 = TX(9955);
(void)({ const Value t131654 = P15_59683; ({ const Value t131655[] = {b_59689, TX(120)}; invoke(t131654, NM(116), SITE(81406), t131655, uint32_t(2)); }); });
(void)({ const Value t131656 = P15_59683; ({ const Value t131657[] = {b_59689, Value(113.6), Value(118.6), listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t131656, NM(127), SITE(81407), t131657, uint32_t(4)); }); });
(void)({ const Value t131658 = P15_59683; ({ const Value t131659[] = {b_59689, Value(0.45), TX(123), Value(0.8)}; invoke(t131658, NM(117), SITE(81408), t131659, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 35228
Value w9164(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60913 = c[0]; Value L5_60914 = c[1]; Value X_60915 = c[2]; 
const Value t139235 = listOf(({ const Value t139234[] = {P15_60913, L5_60914, X_60915, made(SHAPE(1479), {Value(0.84), Value(0.56), Value(14.0), Value(10.0), Value(6.0)})}; call(G.gap_926, undefined, t139234, uint32_t(4)); })); Value x_60916 = element(t139235, 0.0); Value y_60917 = element(t139235, 1.0);
(void)({ const Value t139236[] = {P15_60913, ({ const Value t139237[] = {Value((num(x_60916) * 0.84)), Value(0.0), Value((num(x_60916) * 0.52)), Value((num(y_60917) - 4.0))}; call(G.between_937, undefined, t139237, uint32_t(4)); }), Value(0.0), y_60917, Value(0.08)}; call(G.raise_929, undefined, t139236, uint32_t(5)); });
(void)({ const Value t139238[] = {P15_60913, ({ const Value t139239[] = {Value((num(x_60916) * 0.84)), Value(0.0), Value((num(x_60916) * 0.52)), Value((num(y_60917) - 4.0))}; call(G.two3_935, undefined, t139239, uint32_t(4)); }), Value(0.32)}; call(G.fold_928, undefined, t139238, uint32_t(3)); });
(void)({ const Value t139240[] = {P15_60913, Value(19.0), Value(18.0), Value((num(L5_60914) * 0.3)), Value((num(L5_60914) * 0.64)), Value(3.6), Value(5.0), made(SHAPE(1488), {Value(26.0), Value(3.0)})}; call(G.swell_923, undefined, t139240, uint32_t(8)); });
(void)({ const Value t139241[] = {P15_60913, glue({TX(11323), ({ const Value t139242[] = {Value((num(L5_60914) * 0.34))}; call(G.N3_922, undefined, t139242, uint32_t(1)); }), TX(11324), ({ const Value t139243[] = {Value((num(L5_60914) * 0.64))}; call(G.N3_922, undefined, t139243, uint32_t(1)); })}), Value(0.3), Value(1.2)}; call(G.fold_928, undefined, t139241, uint32_t(4)); });
(void)({ const Value t139244 = P15_60913; ({ const Value t139245[] = {({ const Value t139246[] = {Value((-16.4)), Value((num(L5_60914) * 0.645)), Value(16.4), Value(((num(L5_60914) * 0.645) + 3.4)), Value(1.2)}; call(G.box6_932, undefined, t139246, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t139244, NM(116), SITE(84186), t139245, uint32_t(3)); }); });
Value q2_60918 = ({ const Value t139247[] = {Value((num(L5_60914) - 24.0))}; call(X_60915, undefined, t139247, uint32_t(1)); });
(void)({ const Value t139248[] = {P15_60913, Value((num(q2_60918) * 0.56)), Value((num(q2_60918) * 0.9)), Value((num(L5_60914) - 34.0)), Value((num(L5_60914) - 13.0))}; call(G.lid3_933, undefined, t139248, uint32_t(5)); });
return undefined;
}
// draw 35409
Value w9186(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61035 = c[0]; Value L5_61036 = c[1]; Value X_61037 = c[2]; 
const Value t139530 = listOf(({ const Value t139529[] = {P15_61035, L5_61036, X_61037, made(SHAPE(1479), {Value(0.9), Value(0.87), Value(6.0), Value(5.0), Value(5.0)})}; call(G.gap_926, undefined, t139529, uint32_t(4)); })); Value x_61038 = element(t139530, 0.0); Value y_61039 = element(t139530, 1.0);
(void)({ const Value t139531[] = {P15_61035, ({ const Value t139532[] = {Value((num(x_61038) * 0.72)), Value(0.0), Value((num(x_61038) * 0.4)), Value((num(y_61039) - 2.0))}; call(G.between_937, undefined, t139532, uint32_t(4)); }), Value(0.0), y_61039, Value(0.1)}; call(G.raise_929, undefined, t139531, uint32_t(5)); });
(void)({ const Value t139533[] = {P15_61035, ({ const Value t139534[] = {Value((num(x_61038) * 0.72)), Value(0.0), Value((num(x_61038) * 0.4)), Value((num(y_61039) - 2.0))}; call(G.two3_935, undefined, t139534, uint32_t(4)); }), Value(0.42)}; call(G.fold_928, undefined, t139533, uint32_t(3)); });
(void)({ const Value t139535 = P15_61035; ({ const Value t139536[] = {({ const Value t139537[] = {Value(((-num(x_61038)) * 0.74)), Value(1.0), Value((num(x_61038) * 0.74)), Value(4.4), Value(1.0)}; call(G.box6_932, undefined, t139537, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t139535, NM(116), SITE(84223), t139536, uint32_t(3)); }); });
return undefined;
}
// at19 35441
Value f9190(Value l_61064, Value X_61060, Value L5_61059) { 
return add(add(TX(89), ({ const Value t139631 = ({ const Value t139629 = l_61064; ({ const Value t139630[] = {Value(function(w9191, "", 1, {X_61060, L5_61059}, 2))}; invoke(t139629, NM(16), SITE(84230), t139630, uint32_t(1)); }); }); ({ const Value t139632[] = {TX(69)}; invoke(t139631, NM(17), SITE(84231), t139632, uint32_t(1)); }); })), TX(91));
}
// constructor 37479
Value w9360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61754 = c[0]; const Value t142206 = listOf(c[1]); Value B14_61755 = element(t142206, 0.0); Value T6_61756 = element(t142206, 1.0); Value G23_61757 = element(t142206, 2.0); Value steep3_61758 = element(t142206, 3.0); Value W9_61759 = element(t142206, 4.0); 
Value C7_61760 = get(element(G.ENDS_940, i_61754), NM(1582), SITE(85410)); Value S44_61761 = element(G.SIDES_971, i_61754); double s2_61762 = (equal(get(C7_61760, NM(271), SITE(85411)), TX(9)) ? 1.0 : (-1.0)); Value n3_61763 = get(S44_61761, NM(450), SITE(85412)); Value f3_61764 = ((!truthy(get(S44_61761, NM(57), SITE(85415))) || equal(get(S44_61761, NM(57), SITE(85416)), TX(472))) ? (truthy(get(S44_61761, NM(57), SITE(85413))) ? n3_61763 : made(SHAPE(1506), {listed({Value(71.0), Value((-22.0))}), listed({Value(98.0), Value(24.0)})})) : get(S44_61761, NM(57), SITE(85414)));
(void)({ const Value t142207 = i_61754; set(self, NM(1146), t142207, SITE(85417)); t142207; });
(void)({ const double t142208 = s2_61762; set(self, NM(103), Value(t142208), SITE(85418)); t142208; });
(void)({ const Value t142209 = B14_61755; set(self, NM(365), t142209, SITE(85419)); t142209; });
(void)({ const Value t142210 = T6_61756; set(self, NM(807), t142210, SITE(85420)); t142210; });
(void)({ const Value t142211 = G23_61757; set(self, NM(678), t142211, SITE(85421)); t142211; });
(void)({ const double t142212 = std::sin((num(steep3_61758) * G.RAD2_974)); set(self, NM(2063), Value(t142212), SITE(85422)); t142212; });
(void)({ const double t142213 = std::cos((num(steep3_61758) * G.RAD2_974)); set(self, NM(2908), Value(t142213), SITE(85423)); t142213; });
Value edge8_61765 = Value(function(w9361, "edge8", 2, {}, 2)); double y02_61766 = (num(({ Value t142214 = element(get(n3_61763, NM(191), SITE(85424)), 1.0); add(t142214, element(get(f3_61764, NM(191), SITE(85425)), 1.0)); })) / 2.0);
(void)({ const double t142215 = y02_61766; set(self, NM(368), Value(t142215), SITE(85426)); t142215; });
(void)({ const Value t142216 = Value(function(w9362, "", 1, {Value(s2_61762), edge8_61765, n3_61763}, 2)); set(self, NM(450), t142216, SITE(85427)); t142216; });
(void)({ const Value t142217 = Value(function(w9363, "", 1, {Value(s2_61762), edge8_61765, f3_61764}, 2)); set(self, NM(57), t142217, SITE(85428)); t142217; });
Value P15_61767 = listed({listed({Value(((-num(B14_61755)) / 2.0)), Value(0.0)}), listed({Value((num(B14_61755) / 2.0)), Value(0.0)}), listed({Value((num(T6_61756) / 2.0)), G23_61757}), listed({Value(((-num(T6_61756)) / 2.0)), G23_61757})}); Value Q6_61768 = listed({listed({({ const Value t142218 = self; ({ const Value t142219[] = {Value(y02_61766)}; invoke(t142218, NM(450), SITE(85429), t142219, uint32_t(1)); }); }), Value(y02_61766)}), listed({({ const Value t142220 = self; ({ const Value t142221[] = {Value(y02_61766)}; invoke(t142220, NM(57), SITE(85430), t142221, uint32_t(1)); }); }), Value(y02_61766)}), listed({({ const Value t142222 = self; ({ const Value t142223[] = {Value(G.HEAD_975)}; invoke(t142222, NM(57), SITE(85431), t142223, uint32_t(1)); }); }), Value(G.HEAD_975)}), listed({({ const Value t142224 = self; ({ const Value t142225[] = {Value(G.HEAD_975)}; invoke(t142224, NM(450), SITE(85432), t142225, uint32_t(1)); }); }), Value(G.HEAD_975)})});
(void)({ const Value t142227 = ({ const Value t142226[] = {P15_61767, Q6_61768}; call(G.lay_979, undefined, t142226, uint32_t(2)); }); set(self, NM(552), t142227, SITE(85433)); t142227; });
(void)({ const Value t142229 = ({ const Value t142228[] = {Q6_61768, P15_61767}; call(G.lay_979, undefined, t142228, uint32_t(2)); }); set(self, NM(1302), t142229, SITE(85434)); t142229; });
(void)({ const double t142231 = ({ const double t142230 = 1.0; set(self, NM(2909), Value(t142230), SITE(85435)); t142230; }); set(self, NM(2910), Value(t142231), SITE(85436)); t142231; });
(void)({ const double t142233 = ({ const double t142232 = 0.0; set(self, NM(485), Value(t142232), SITE(85437)); t142232; }); set(self, NM(481), Value(t142233), SITE(85438)); t142233; });
Value X_61769 = Value(array()); double lo_61770 = ({ Value t142234 = element(element(Q6_61768, 0.0), 0.0); Jmin(num(t142234), num(element(element(Q6_61768, 1.0), 0.0))); }); double hi_61771 = ({ Value t142235 = element(element(Q6_61768, 0.0), 0.0); Jmax(num(t142235), num(element(element(Q6_61768, 1.0), 0.0))); });
{ double x_61779 = lo_61770;
for (; (x_61779 < hi_61771); (void)(x_61779 = (x_61779 + 2.0))) {
(void)({ const Value t142237 = X_61769; ({ const Value t142238[] = {listed({Value(x_61779), ({ const Value t142239 = self; ({ const Value t142240[] = {Value(x_61779)}; invoke(t142239, NM(813), SITE(85439), t142240, uint32_t(1)); }); })})}; invoke(t142237, NM(2), SITE(85440), t142238, uint32_t(1)); }); });
} }
(void)({ const Value t142241 = X_61769; ({ const Value t142242[] = {listed({Value(hi_61771), ({ const Value t142243 = self; ({ const Value t142244[] = {Value(hi_61771)}; invoke(t142243, NM(813), SITE(85441), t142244, uint32_t(1)); }); })})}; invoke(t142241, NM(2), SITE(85442), t142242, uint32_t(1)); }); });
(void)({ const Value t142246 = ({ Arr* t142245 = array(2); spread(t142245, X_61769); spread(t142245, ((s2_61762 < 0.0) ? listed({element(Q6_61768, 2.0), element(Q6_61768, 3.0)}) : listed({element(Q6_61768, 3.0), element(Q6_61768, 2.0)}))); Value{t142245}; }); set(self, NM(192), t142246, SITE(85443)); t142246; });
(void)({ const Value t142249 = ({ const Value t142247 = self; ({ const Value t142248[] = {W9_61759}; invoke(t142247, NM(1961), SITE(85444), t142248, uint32_t(1)); }); }); set(self, NM(257), t142249, SITE(85445)); t142249; });
return self;
}
// poly2 40553
Value f9596(Value l_62934, Value q2_62935, Value line10_62936, Value c2_62909, Value K2_62905) { if (missing(line10_62936)) line10_62936 = Value(true); 
(void)({ const Value t144856 = c2_62909; invoke(t144856, NM(119), SITE(87243), nullptr, uint32_t(0)); });
(void)({ const Value t144857 = l_62934; ({ const Value t144858[] = {Value(function(w9597, "", 2, {c2_62909}, 2))}; invoke(t144857, NM(21), SITE(87244), t144858, uint32_t(1)); }); });
(void)({ const Value t144859 = c2_62909; invoke(t144859, NM(277), SITE(87245), nullptr, uint32_t(0)); });
(void)({ const Value t144860 = q2_62935; set(c2_62909, NM(27), t144860, SITE(87246)); t144860; });
(void)({ const Value t144861 = c2_62909; invoke(t144861, NM(204), SITE(87247), nullptr, uint32_t(0)); });
if (truthy(line10_62936)) {
{
(void)({ const Value t144864 = ({ const Value t144862 = K2_62905; ({ const Value t144863[] = {get(K2_62905, NM(49), SITE(87248)), Value(0.5)}; invoke(t144862, NM(479), SITE(87249), t144863, uint32_t(2)); }); }); set(c2_62909, NM(289), t144864, SITE(87250)); t144864; });
(void)({ const double t144865 = 0.8; set(c2_62909, NM(290), Value(t144865), SITE(87251)); t144865; });
(void)({ const Value t144866 = c2_62909; invoke(t144866, NM(291), SITE(87252), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at19 40669
Value f9603(Value x_63015, double y_63016, Value u_63017) { 
return listed({Value((num(x_63015) * (1.0 - num(u_63017)))), Value((3.1 + ((y_63016 - 3.1) * (1.0 - num(u_63017)))))});
}
// peopleAt 40946
Value w9619(const Call& c) { Globals& G = *now_; (void)c;     Value w_63109 = c[0]; Value X_63110 = c[1]; 
return ({ const Value t145283[] = {get(get(w_63109, NM(104), SITE(87531)), NM(80), SITE(87532)), ({ const Value t145284[] = {w_63109, X_63110}; call(G.typeAt_1188, undefined, t145284, uint32_t(2)); })}; call(G.peopleOf_1184, undefined, t145283, uint32_t(2)); });
}
// q2 41931
Value f9767(Value l_63601, Value f3_63602, Value c2_63594, Value x_63588, Value m3_63590, Value y_63589) { 
(void)({ const Value t146498 = c2_63594; invoke(t146498, NM(119), SITE(88252), nullptr, uint32_t(0)); });
(void)({ const Value t146499 = l_63601; ({ const Value t146500[] = {Value(function(w9768, "", 2, {c2_63594, x_63588, m3_63590, y_63589}, 2))}; invoke(t146499, NM(21), SITE(88253), t146500, uint32_t(1)); }); });
(void)({ const Value t146501 = c2_63594; invoke(t146501, NM(277), SITE(88254), nullptr, uint32_t(0)); });
(void)({ const Value t146502 = f3_63602; set(c2_63594, NM(27), t146502, SITE(88255)); t146502; });
(void)({ const Value t146503 = c2_63594; invoke(t146503, NM(204), SITE(88256), nullptr, uint32_t(0)); });
(void)({ const Value t146504 = c2_63594; invoke(t146504, NM(291), SITE(88257), nullptr, uint32_t(0)); });
return undefined;
}
// wedding 43002
Value w9851(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64158 = c[0]; Value q2_64159 = c[1]; Value T6_64160 = c[2]; 
const Value t148127 = K2_64158; needObject(t148127); Value c2_64161 = get(t148127, NM(186), SITE(89441));
double n3_64162 = 7.0;
(void)({ const Value t148128 = K2_64158; ({ const Value t148129[] = {get(q2_64159, NM(103), SITE(89442)), get(q2_64159, NM(522), SITE(89443)), made(SHAPE(1547), {TX(11699), TX(11699), TX(653), Value(1.0)})}; invoke(t148128, NM(579), SITE(89444), t148129, uint32_t(3)); }); });
const Value t148132 = listOf(({ const Value t148130 = T6_64160; ({ const Value t148131[] = {add(get(q2_64159, NM(103), SITE(89445)), Value(0.8))}; invoke(t148130, NM(81), SITE(89446), t148131, uint32_t(1)); }); })); Value x_64163 = element(t148132, 0.0); Value y_64164 = element(t148132, 1.0); Value m3_64165 = get(T6_64160, NM(302), SITE(89447));
(void)({ const Value t148135 = ({ const Value t148133 = T6_64160; ({ const Value t148134[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t148133, NM(204), SITE(89448), t148134, uint32_t(1)); }); }); set(c2_64161, NM(27), t148135, SITE(89449)); t148135; });
(void)({ const Value t148136 = get(T6_64160, NM(190), SITE(89450)); set(c2_64161, NM(289), t148136, SITE(89451)); t148136; });
(void)({ const double t148137 = 0.8; set(c2_64161, NM(290), Value(t148137), SITE(89452)); t148137; });
(void)({ const Value t148138 = c2_64161; invoke(t148138, NM(119), SITE(89453), nullptr, uint32_t(0)); });
(void)({ const Value t148139 = c2_64161; ({ const Value t148140[] = {Value((num(x_64163) - (0.14 * num(m3_64165)))), Value((num(y_64164) - (1.4 * num(m3_64165))))}; invoke(t148139, NM(326), SITE(89454), t148140, uint32_t(2)); }); });
(void)({ const Value t148141 = c2_64161; ({ const Value t148142[] = {add(x_64163, Value((0.14 * num(m3_64165)))), Value((num(y_64164) - (1.4 * num(m3_64165))))}; invoke(t148141, NM(276), SITE(89455), t148142, uint32_t(2)); }); });
(void)({ const Value t148143 = c2_64161; ({ const Value t148144[] = {add(x_64163, Value((0.55 * num(m3_64165)))), y_64164}; invoke(t148143, NM(276), SITE(89456), t148144, uint32_t(2)); }); });
(void)({ const Value t148145 = c2_64161; ({ const Value t148146[] = {Value((num(x_64163) - (0.55 * num(m3_64165)))), y_64164}; invoke(t148145, NM(276), SITE(89457), t148146, uint32_t(2)); }); });
(void)({ const Value t148147 = c2_64161; invoke(t148147, NM(277), SITE(89458), nullptr, uint32_t(0)); });
(void)({ const Value t148148 = c2_64161; invoke(t148148, NM(204), SITE(89459), nullptr, uint32_t(0)); });
(void)({ const Value t148149 = c2_64161; invoke(t148149, NM(291), SITE(89460), nullptr, uint32_t(0)); });
(void)({ const Value t148152 = ({ const Value t148150 = T6_64160; ({ const Value t148151[] = {listed({Value(190.0), Value(150.0), Value(126.0)})}; invoke(t148150, NM(204), SITE(89461), t148151, uint32_t(1)); }); }); set(c2_64161, NM(27), t148152, SITE(89462)); t148152; });
(void)({ const Value t148153 = c2_64161; invoke(t148153, NM(119), SITE(89463), nullptr, uint32_t(0)); });
(void)({ const Value t148154 = c2_64161; ({ const Value t148155[] = {x_64163, Value((num(y_64164) - (1.58 * num(m3_64165)))), Value((0.13 * num(m3_64165))), Value(0.0), Value(G.TAU11_1281)}; invoke(t148154, NM(275), SITE(89464), t148155, uint32_t(5)); }); });
(void)({ const Value t148156 = c2_64161; invoke(t148156, NM(204), SITE(89465), nullptr, uint32_t(0)); });
{ double j_64166 = 0.0;
for (; (j_64166 < n3_64162); (j_64166 = (j_64166 + 1.0))) {
(void)({ const Value t148158 = K2_64158; ({ const Value t148159[] = {({ Value t148160 = get(q2_64159, NM(103), SITE(89466)); add(t148160, Value(((j_64166 < 3.0) ? ((-2.0) - (j_64166 * 0.9)) : (1.0 + (j_64166 * 0.8))))); }), get(q2_64159, NM(522), SITE(89467)), ({ Obj* t148161 = object(5); copyInto(t148161, ({ const Value t148162 = K2_64158; ({ const Value t148163[] = {({ Value t148164 = get(q2_64159, NM(532), SITE(89468)); add(t148164, Value(j_64166)); })}; invoke(t148162, NM(578), SITE(89469), t148163, uint32_t(1)); }); })); t148161->put(NM(361), ((Jmod(j_64166, 3.0) == 1.0) ? TX(1417) : TX(509))); t148161->put(NM(84), ((Jmod(j_64166, 3.0) == 2.0) ? TX(1079) : ({ 0.0; undefined; }))); t148161->put(NM(370), Value(((j_64166 < 3.0) ? 1.0 : (-1.0)))); t148161->put(NM(152), Value(((j_64166 == 5.0) ? 0.65 : 1.0))); Value{t148161}; })}; invoke(t148158, NM(579), SITE(89470), t148159, uint32_t(3)); }); });
} }
(void)({ const Value t148165 = K2_64158; ({ const Value t148166[] = {made(SHAPE(1548), {TX(265), Value((num(get(q2_64159, NM(103), SITE(89471))) - 9.0)), Value(1.0), Value(0.0), Value(4.2), TX(11700), Value(0.0), Value(1.0)}), get(q2_64159, NM(522), SITE(89472)), get(T6_64160, NM(1567), SITE(89473))}; invoke(t148165, NM(1604), SITE(89474), t148166, uint32_t(3)); }); });
return undefined;
}
// function 44070
Value w9905(const Call& c) { (void)c;     Value e_64632 = c[0]; 
return listed({listed({Value(((-8.2) + (num(e_64632) * 0.7))), Value(0.0)}), listed({Value(((-8.2) + (num(e_64632) * 0.7))), Value(2.2)})});
}
// rhine 44975
Value w9976(const Call& c) { Globals& G = *now_; (void)c;     Value X_65172 = c[0]; Value z_65173 = c[1]; Value base11_65174 = c[2]; Value k_65175 = c[3]; Value sd_65176 = c[4]; Value w_65177 = c[5]; 
Value V5_65178 = get(G.LEVEL2_1328, NM(2926), SITE(91467)); Value B14_65179 = ({ const Value t151331[] = {w_65177, X_65172}; call(G.far3_1114, undefined, t151331, uint32_t(2)); }); Value R6_65180 = ({ const Value t151332[] = {sd_65176, add(Value(1430.0), k_65175), Value((num(X_65172) / ((num(z_65173) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151332, uint32_t(3)); }); Value q2_65181 = ({ const Value t151333[] = {sd_65176, add(Value(1440.0), k_65175), Value((num(X_65172) / ((num(z_65173) * 0.2) + 80.0)))}; call(G.noise_269, undefined, t151333, uint32_t(3)); });
if (less(z_65173, Value(62.0), 0)) {
return Value(({ double t151335 = ({ Value t151334 = add(V5_65178, Value(2.0)); Jmax(num(t151334), (num(base11_65174) - 6.5)); }); (t151335 + (0.5 * num(q2_65181))); }));
}
if (less(z_65173, Value(80.0), 0)) {
return ({ Value t151336 = add(V5_65178, Value(2.0)); add(t151336, Value((0.5 * num(q2_65181)))); });
}
if ((less(z_65173, Value(262.0), 0) && less(z_65173, B14_65179, 0))) {
return Value((num(V5_65178) - 4.0));
}
if (less(z_65173, Value(400.0), 0)) {
return ({ Value t151337 = add(V5_65178, Value(4.0)); add(t151337, Value((1.5 * num(q2_65181)))); });
}
if (less(z_65173, Value(700.0), 0)) {
return ({ Value t151338 = add(V5_65178, Value(9.0)); add(t151338, Value((2.0 * num(q2_65181)))); });
}
Value hill2_65182 = ({ const Value t151339[] = {sd_65176, Value(1462.0), Value((num(X_65172) / 1500.0))}; call(G.noise_269, undefined, t151339, uint32_t(3)); });
if (less(z_65173, Value(1200.0), 0)) {
return ({ Value t151341 = ({ Value t151340 = add(V5_65178, Value(118.0)); add(t151340, Value((46.0 * num(add(R6_65180, Value((num(hill2_65182) * 0.6))))))); }); add(t151341, Value((14.0 * num(q2_65181)))); });
}
if (less(z_65173, Value(2400.0), 0)) {
return ({ Value t151343 = ({ Value t151342 = add(V5_65178, Value(206.0)); add(t151342, Value((34.0 * num(R6_65180)))); }); add(t151343, Value((9.0 * num(q2_65181)))); });
}
return ({ Value t151345 = ({ Value t151344 = add(V5_65178, Value(300.0)); add(t151344, Value((40.0 * num(R6_65180)))); }); add(t151345, Value((9.0 * num(q2_65181)))); });
}
// maytree 46528
Value w10101(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65775 = c[0]; Value q2_65776 = c[1]; Value T6_65777 = c[2]; 
Value P15_65778 = f419(K2_65775, T6_65777, undefined); double h4_65779 = 17.0;
{ double e_65780 = 0.0;
for (; (e_65780 < 17.0); (e_65780 = (e_65780 + 1.0))) {
(void)({ const Value t152585 = P15_65778; ({ const Value t152586[] = {listed({listed({listed({Value(0.0), Value(((e_65780 * h4_65779) / 17.0))}), listed({Value(0.0), Value((((e_65780 + 1.0) * h4_65779) / 17.0))})})}), (truthy(double(i32(e_65780) & i32(1.0))) ? listed({Value(70.0), Value(122.0), Value(178.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)})), Value(Jmax(2.0, (0.3 * num(get(T6_65777, NM(302), SITE(92296))))))}; invoke(t152585, NM(210), SITE(92297), t152586, uint32_t(3)); }); });
} }
for (Walk t152587(listed({listed({Value((h4_65779 - 1.4)), Value(0.9)}), listed({Value((h4_65779 - 3.4)), Value(1.3)})})); t152587.next();) { const Value t152588 = listOf(t152587.now()); Value b_65781 = element(t152588, 0.0); Value r4_65782 = element(t152588, 1.0);
{
(void)({ const Value t152589 = get(P15_65778, NM(186), SITE(92298)); invoke(t152589, NM(119), SITE(92299), nullptr, uint32_t(0)); });
(void)({ const Value t152590 = get(P15_65778, NM(186), SITE(92300)); ({ const Value t152591[] = {({ const Value t152592 = P15_65778; ({ const Value t152593[] = {Value(0.0)}; invoke(t152592, NM(481), SITE(92301), t152593, uint32_t(1)); }); }), ({ const Value t152594 = P15_65778; ({ const Value t152595[] = {b_65781}; invoke(t152594, NM(485), SITE(92302), t152595, uint32_t(1)); }); }), Value((num(r4_65782) * num(get(T6_65777, NM(302), SITE(92303))))), Value((0.3 * num(get(T6_65777, NM(302), SITE(92304))))), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t152590, NM(324), SITE(92305), t152591, uint32_t(7)); }); });
(void)({ Value t152599 = get(P15_65778, NM(186), SITE(92307)); ({ const Value t152598 = ({ const Value t152596 = T6_65777; ({ const Value t152597[] = {listed({Value(85.0), Value(104.0), Value(65.0)})}; invoke(t152596, NM(204), SITE(92306), t152597, uint32_t(1)); }); }); set(t152599, NM(289), t152598, SITE(92308)); t152598; }); });
(void)({ Value t152601 = get(P15_65778, NM(186), SITE(92310)); ({ const double t152600 = Jmax(1.4, (0.26 * num(get(T6_65777, NM(302), SITE(92309))))); set(t152601, NM(290), Value(t152600), SITE(92311)); t152600; }); });
(void)({ const Value t152602 = get(P15_65778, NM(186), SITE(92312)); invoke(t152602, NM(291), SITE(92313), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t152603 = P15_65778; ({ const Value t152604[] = {Value(0.0), Value((h4_65779 - 0.4)), Value(2.4), TX(499), Value(1.0)}; invoke(t152603, NM(500), SITE(92314), t152604, uint32_t(5)); }); });
{ double e_65783 = 0.0;
for (; (e_65783 < 5.0); (e_65783 = (e_65783 + 1.0))) {
for (Walk t152606(listed({Value((-1.0)), Value(1.0)})); t152606.next();) { Value d_65784 = t152606.now();
{
(void)({ const Value t152607 = P15_65778; ({ const Value t152608[] = {listed({listed({listed({Value(0.0), Value((4.6 + (e_65783 * 1.7)))}), listed({Value((num(d_65784) * 1.5)), Value((4.6 + (e_65783 * 1.7)))})})}), get(P15_65778, NM(190), SITE(92315)), Value(0.8)}; invoke(t152607, NM(210), SITE(92316), t152608, uint32_t(3)); }); });
(void)({ const Value t152609 = P15_65778; ({ const Value t152610[] = {Value((less(d_65784, Value(0.0), 0) ? (-1.6) : 0.75)), Value((4.7 + (e_65783 * 1.7))), Value(0.85), Value(0.9), ({ Value t152612 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(214.0), Value(176.0), Value(74.0)}), listed({Value(90.0), Value(128.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(76.0)})}); element(t152612, Jmod(({ double t152611 = (e_65783 * 2.0); (t152611 + (less(d_65784, Value(0.0), 1) ? 1.0 : 0.0)); }), 4.0)); })}; invoke(t152609, NM(488), SITE(92317), t152610, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 46857
Value w10130(const Call& c) { Globals& G = *now_; (void)c;   const double R6_65971 = num(c.fn->held_()[0]);  Value __65973 = c[0]; Value e_65974 = c[1]; 
double u_65975 = ((num(e_65974) * G.TAU7_1029) / 10.0);
return listed({listed({Value(((-std::cos(u_65975)) * R6_65971)), Value(((R6_65971 + 0.7) - (std::sin(u_65975) * R6_65971)))}), listed({Value((std::cos(u_65975) * R6_65971)), Value(((R6_65971 + 0.7) + (std::sin(u_65975) * R6_65971)))})});
}
// function 47125
Value w10155(const Call& c) { (void)c;   const Value h4_66125 = c.fn->held_()[0];  Value s2_66126 = c[0]; 
Value l_66127 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.01)), Value(0.2)})}); double n3_66128 = 17.0; Value L5_66129 = Value(array()); Value R6_66130 = Value(array());
{ double i_66131 = 0.0;
for (; (i_66131 <= n3_66128); (i_66131 = (i_66131 + 1.0))) {
{
double y_66132 = (0.2 + ((0.8 * i_66131) / n3_66128)); double w_66133 = (0.21 * Jpow(std::sin((M_PI * (0.12 + ((0.88 * i_66131) / n3_66128)))), 0.8));
(void)({ const Value t153601 = L5_66129; ({ const Value t153602[] = {listed({Value(((-w_66133) * (0.8 + (0.3 * num(({ const Value t153603[] = {s2_66126, Value(i_66131)}; call(h4_66125, undefined, t153603, uint32_t(2)); })))))), Value((y_66132 - (0.02 * num(({ const Value t153604[] = {s2_66126, Value(i_66131), Value(5.0)}; call(h4_66125, undefined, t153604, uint32_t(3)); })))))})}; invoke(t153601, NM(2), SITE(92916), t153602, uint32_t(1)); }); });
(void)({ const Value t153605 = R6_66130; ({ const Value t153606[] = {listed({Value((w_66133 * (0.8 + (0.3 * num(({ const Value t153607[] = {s2_66126, Value(i_66131), Value(2.0)}; call(h4_66125, undefined, t153607, uint32_t(3)); })))))), Value((y_66132 - (0.03 * num(({ const Value t153608[] = {s2_66126, Value(i_66131), Value(6.0)}; call(h4_66125, undefined, t153608, uint32_t(3)); })))))})}; invoke(t153605, NM(1190), SITE(92917), t153606, uint32_t(1)); }); });
}
} }
return ({ Arr* t153609 = array(5); spread(t153609, l_66127); spread(t153609, L5_66129); spread(t153609, R6_66130); t153609->push(listed({Value(0.01), Value(0.2)})); t153609->push(listed({Value(0.012), Value(0.0)})); Value{t153609}; });
}
// function 48508
Value w10193(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_66222 = c.fn->held_()[0]; const Value X_66220 = c.fn->held_()[1];  Value i_66223 = c[0]; 
Value r4_66224 = ({ Value t153722 = G.OPEN3_1469; element(t153722, get(i_66223, NM(83), SITE(92993))); });
return Value((((!equal(r4_66224, ({ 0.0; undefined; })) && !((less(side8_66222, Value(0.0), 0) && !truthy(get(i_66223, NM(159), SITE(92994)))) && (equal(get(i_66223, NM(83), SITE(92995)), TX(55)) || equal(get(i_66223, NM(83), SITE(92996)), TX(54))))) && less(X_66220, Value((num(get(i_66223, NM(103), SITE(92997))) - num(r4_66224))), 1)) && less(X_66220, add(({ const Value t153723 = get(i_66223, NM(101), SITE(92998)); !t153723.none() ? t153723 : get(i_66223, NM(103), SITE(92999)); }), r4_66224), 0)));
}
// of 50418
Value w10381(const Call& c) { Globals& G = *now_; (void)c;     Value l_67157 = c[0]; Value a2_67158 = c[1]; Value b_67159 = c[2]; 
return element(l_67157, double(i32(({ Value t155348 = ({ const Value t155347[] = {Value(double(i32(num(a2_67158)) | i32(0.0))), Value(53.0), b_67159}; call(G.hash_268, undefined, t155347, uint32_t(3)); }); (num(t155348) * num(lengthOf(l_67157, SITE(94094)))); })) | i32(0.0)));
}
// function 50766
Value w10422(const Call& c) { (void)c;     Value x_67246 = c[0]; 
return listed({x_67246, Value(1.3), x_67246, Value(3.66), Value(0.13), TX(6245)});
}
// function 51946
Value w10491(const Call& c) { (void)c;   const Value s2_67443 = c.fn->held_()[0];  Value o_67456 = c[0]; 
return ({ const Value t156086 = ({ const Value t156084 = ({ const Value t156083 = ({ const Value t156082 = ({ const Value t156081 = get(o_67456, NM(2998), SITE(94712)); !truthy(t156081) ? t156081 : Value(less(get(o_67456, NM(370), SITE(94713)), Value(0.0), 1)); }); !truthy(t156082) ? t156082 : Value(!truthy(get(o_67456, NM(757), SITE(94714)))); }); !truthy(t156083) ? t156083 : Value(((num(get(o_67456, NM(103), SITE(94715))) - num(s2_67443)) < 260.0)); }); !truthy(t156084) ? t156084 : Value(((num(get(o_67456, NM(103), SITE(94716))) - num(s2_67443)) > (-650.0))); }); !truthy(t156086) ? t156086 : Value((({ Value t156085 = get(o_67456, NM(103), SITE(94717)); less(t156085, add(s2_67443, Value(30.0)), 0); }) || less(get(o_67456, NM(81), SITE(94718)), Value(0.1), 1))); });
}
// hunt 52061
Value w10500(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67516 = c[0]; Value v_67517 = c[1]; Value here3_67518 = c[2]; Value st6_67519 = c[3]; 
Value T6_67520 = get(self, NM(807), SITE(94922)); Value Q6_67521 = get(T6_67520, NM(807), SITE(94923)); Value P15_67522 = get(Q6_67521, NM(2983), SITE(94924)); Value S44_67523 = get(Q6_67521, NM(3002), SITE(94925)); Value e_67524 = ({ const Value t156282 = self; ({ const Value t156283[] = {S44_67523}; invoke(t156282, NM(1146), SITE(94926), t156283, uint32_t(1)); }); }); Value k0_67525 = element(e_67524, 0.0);
if ((equal(k0_67525, Value(12.0)) || equal(k0_67525, Value(1.0)))) {
return Value(false);
}
double top3_67526 = ((({ Value t156284 = get(P15_67522, NM(13), SITE(94927)); Jmin(num(t156284), num(element(element(G.CAN_1716, k0_67525), 1.0))); }) / 3.6) * 0.97); double lim9_67527 = (num(get(here3_67518, NM(708), SITE(94928))) / 3.6); Value moto2_67528 = get(T6_67520, NM(346), SITE(94929)); bool ours3_67529 = (({ Value t156286 = ({ const Value t156285 = self; invoke(t156285, NM(1391), SITE(94930), nullptr, uint32_t(0)); }); less(t156286, get(get(Q6_67521, NM(2993), SITE(94931)), NM(736), SITE(94932)), 1); }) && less(add(v_67517, Value(15.0)), Value(top3_67526), 0)); double base11_67530 = (truthy(moto2_67528) ? ({ double t156290 = ({ const double t156287 = lim9_67527; truthy(t156287) ? t156287 : 47.0; }); (t156290 * num(({ const Value t156288 = self; ({ const Value t156289[] = {Value(1.42), Value(1.62)}; invoke(t156288, NM(638), SITE(94933), t156289, uint32_t(2)); }); }))); }) : ({ Value t156295 = ({ const Value t156291 = T6_67520; ({ const Value t156292[] = {here3_67518}; invoke(t156291, NM(721), SITE(94934), t156292, uint32_t(1)); }); }); (num(t156295) * num(({ const Value t156293 = self; ({ const Value t156294[] = {Value(1.45), Value(1.6)}; invoke(t156293, NM(638), SITE(94935), t156294, uint32_t(2)); }); }))); })); Value V5_67531 = ({ const Value t156296[] = {Value((ours3_67529 ? Jmax(base11_67530, num(add(v_67517, ({ const Value t156297 = self; ({ const Value t156298[] = {Value(14.0), Value(20.0)}; invoke(t156297, NM(638), SITE(94936), t156298, uint32_t(2)); }); })))) : base11_67530)), Value(30.0), Value(top3_67526)}; call(G.clamp4_264, undefined, t156296, uint32_t(3)); }); double dir_67532 = (ours3_67529 ? 1.0 : (-1.0));
Value D11_67533 = (ours3_67529 ? ({ const Value t156299[] = {Value(((num(V5_67531) - num(v_67517)) * 15.0)), Value(280.0), Value(640.0)}; call(G.clamp4_264, undefined, t156299, uint32_t(3)); }) : ({ const Value t156300[] = {Value((num(add(V5_67531, v_67517)) * 9.0)), Value(460.0), Value(900.0)}; call(G.clamp4_264, undefined, t156300, uint32_t(3)); })); Value at19_67534 = (ours3_67529 ? Value((num(s2_67516) - num(D11_67533))) : add(s2_67516, D11_67533)); double n3_67535 = (({ Value t156303 = ({ const Value t156301 = self; invoke(t156301, NM(1391), SITE(94937), nullptr, uint32_t(0)); }); less(t156303, ({ const Value t156302 = get(P15_67522, NM(736), SITE(94938)); !t156302.none() ? t156302 : Value(0.5); }), 0); }) ? 2.0 : 1.0); Value gaps_67536 = listed({Value(0.0), ({ const Value t156304 = self; ({ const Value t156305[] = {Value(30.0), Value(42.0)}; invoke(t156304, NM(638), SITE(94939), t156305, uint32_t(2)); }); })});
(void)({ const Value t156306 = gaps_67536; ({ const Value t156307[] = {({ Value t156310 = element(gaps_67536, 1.0); add(t156310, ({ const Value t156308 = self; ({ const Value t156309[] = {Value(24.0), Value(34.0)}; invoke(t156308, NM(638), SITE(94940), t156309, uint32_t(2)); }); })); })}; invoke(t156306, NM(2), SITE(94941), t156307, uint32_t(1)); }); });
{ double i_67541 = (num(lengthOf(get(T6_67520, NM(117), SITE(94942)), SITE(94943))) - 1.0);
for (; (i_67541 >= 0.0); (i_67541 = (i_67541 - 1.0))) {
{
Value o_67542 = ({ Value t156312 = get(T6_67520, NM(117), SITE(94944)); element(t156312, i_67541); }); double x_67543 = (num(get(o_67542, NM(103), SITE(94945))) - num(s2_67516));
if ((!truthy(get(o_67542, NM(765), SITE(94946))) && (((equal(get(o_67542, NM(370), SITE(94947)), Value(dir_67532)) && (std::fabs(x_67543) > 130.0)) && ((std::fabs((num(get(o_67542, NM(103), SITE(94948))) - num(at19_67534))) < 190.0) || (!ours3_67529 && !truthy(moto2_67528)))) || (((!truthy(moto2_67528) && ours3_67529) && less(get(o_67542, NM(370), SITE(94949)), Value(0.0), 0)) && (x_67543 > 200.0))))) {
(void)({ const Value t156313 = get(T6_67520, NM(117), SITE(94950)); ({ const Value t156314[] = {Value(i_67541), Value(1.0)}; invoke(t156313, NM(540), SITE(94951), t156314, uint32_t(2)); }); });
}
}
} }
Value L5_67537 = Value(array());
Value a2_67539 = f10501(k0_67525, at19_67534, Value(function(w10503, "", 1, {k0_67525, e_67524, S44_67523, self}, 2)), T6_67520, dir_67532, moto2_67528, st6_67519, L5_67537, V5_67531);
bool ok2_67540 = !!truthy(a2_67539);
{ double i_67550 = 1.0;
for (; (ok2_67540 && (i_67550 <= n3_67535)); (i_67550 = (i_67550 + 1.0))) {
(void)(ok2_67540 = !!truthy(({ Value t156317 = element(({ Value t156316 = get(P15_67522, NM(1516), SITE(94952)); element(t156316, (i_67550 - 1.0)); }), 0.0); double t156318 = (num(at19_67534) - (dir_67532 * num(element(gaps_67536, i_67550)))); f10501(t156317, Value(t156318), Value(function(w10504, "", 1, {P15_67522, self}, 2)), T6_67520, dir_67532, moto2_67528, st6_67519, L5_67537, V5_67531); })));
} }
if (!ok2_67540) {
{
for (Walk t156319(L5_67537); t156319.next();) { Value o_67552 = t156319.now();
(void)({ const Value t156320 = get(T6_67520, NM(117), SITE(94953)); ({ const Value t156321[] = {({ const Value t156322 = get(T6_67520, NM(117), SITE(94954)); ({ const Value t156323[] = {o_67552}; invoke(t156322, NM(229), SITE(94955), t156323, uint32_t(1)); }); }), Value(1.0)}; invoke(t156320, NM(540), SITE(94956), t156321, uint32_t(2)); }); });
}
return Value(false);
}
}
(void)({ const Value t156324 = made(SHAPE(1630), {L5_67537, Value(dir_67532), V5_67531, Value(top3_67526), Value(0.0), Value(0.0)}); set(self, NM(2993), t156324, SITE(94957)); t156324; });
({ const Value t156325 = get(self, NM(1973), SITE(94958)); const Value t156327 = get(t156325, NM(2993), SITE(94959)); const double t156328 = (num(t156327) + 1.0); set(t156325, NM(2993), Value(t156328), SITE(94960)); t156328; });
return Value(true);
}
// calm2 52723
Value f10590(Value o_67888, double u_67878, double dv3_67875) { 
(void)({ const double t157205 = Jmax(num(get(o_67888, NM(440), SITE(95864))), (u_67878 + dv3_67875)); set(o_67888, NM(440), Value(t157205), SITE(95865)); t157205; });
return undefined;
}
Value w10590(const Call& c) { (void)c; const double u_67878 = num(c.fn->held_()[0]); const double dv3_67875 = num(c.fn->held_()[1]); return Value(f10590(c[0], u_67878, dv3_67875)); }
// thin 52806
Value w10594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value E2_67926 = c[0]; Value tm_67927 = c[1]; 
if (equal(E2_67926, get(self, NM(807), SITE(95935)))) {
{
if (less(tm_67927, Value(1.0), 0)) {
(void)({ const Value t157286 = made(SHAPE(1641), {Value((-0.25)), Value(true)}); set(self, NM(3006), t157286, SITE(95936)); t157286; });
}
return undefined;
}
}
(void)({ const Value t157287 = self; ({ const Value t157288[] = {E2_67926, Value(({ double t157291 = G.OUT_1781; Jmax(t157291, Jmin((-0.2), num(({ const Value t157289 = self; ({ const Value t157290[] = {E2_67926}; invoke(t157289, NM(753), SITE(95937), t157290, uint32_t(1)); }); })))); })), Value(0.4), get(E2_67926, NM(1233), SITE(95938))}; invoke(t157287, NM(2222), SITE(95939), t157288, uint32_t(4)); }); });
(void)({ const double t157293 = Jmax(num(({ const Value t157292 = get(E2_67926, NM(2153), SITE(95940)); truthy(t157292) ? t157292 : Value(0.0); })), 0.3); set(E2_67926, NM(2153), Value(t157293), SITE(95941)); t157293; });
return undefined;
}
// function 55019
Value w10773(const Call& c) { Globals& G = *now_; (void)c;   const Value now5_68996 = c.fn->held_()[0];  Value e_69000 = c[0]; 
return ({ const Value t160262[] = {({ const Value t160263 = get(now5_68996, NM(560), SITE(98999)); !t160263.none() ? t160263 : Value(200.0); }), e_69000}; call(G.within2_1850, undefined, t160262, uint32_t(2)); });
}
// near14 55441
Value w10817(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_69174 = c.fn->held_()[0];  Value x_69188 = c[0]; Value at19_69189 = c[1]; Value wide4_69190 = c[2]; 
return Value(((!equal(x_69188, o_69174) && !truthy(get(x_69188, NM(757), SITE(99606)))) && ({ double t160851 = std::fabs(({ Value t160850 = ({ const Value t160846 = get(self, NM(4), SITE(99607)); ({ const Value t160847[] = {get(x_69188, NM(103), SITE(99608)), get(x_69188, NM(81), SITE(99609)), get(x_69188, NM(370), SITE(99610))}; invoke(t160846, NM(522), SITE(99611), t160847, uint32_t(3)); }); }); (num(t160850) - num(({ const Value t160848 = get(self, NM(4), SITE(99612)); ({ const Value t160849[] = {get(o_69174, NM(103), SITE(99613)), at19_69189, get(o_69174, NM(370), SITE(99614))}; invoke(t160848, NM(522), SITE(99615), t160849, uint32_t(3)); }); }))); })); (t160851 < (num(wide4_69190) * 3.7)); })));
}
// stays 55735
Value w10839(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_69299 = c[0]; 
if (truthy(({ const Value t161246 = get(self, NM(1149), SITE(100163)); truthy(t161246) ? t161246 : Value((equal(get(self, NM(1931), SITE(100164)), Value(2.0)) && less(v_69299, Value(1.3), 1))); }))) {
(void)({ const double t161247 = 0.0; set(self, NM(1931), Value(t161247), SITE(100165)); t161247; });
}
return Value(!!truthy(get(self, NM(1931), SITE(100166))));
}
// toned 56819
Value w10864(const Call& c) { Globals& G = *now_; (void)c;     Value tint4_69604 = c[0]; 
return (G.l__1898 = ({ const Value t162419 = G.WARM8_1891; ({ const Value t162420[] = {Value(function(w10865, "", 2, {tint4_69604}, 2))}; invoke(t162419, NM(16), SITE(101644), t162420, uint32_t(1)); }); }));
}
// function 56959
Value w10883(const Call& c) { (void)c;     Value i_69641 = c[0]; 
return Value(equal(get(i_69641, NM(83), SITE(101688)), TX(592)));
}
// function 57024
Value w10905(const Call& c) { (void)c;   const Value k_69701 = c.fn->held_()[0];  Value v_69717 = c[0]; Value i_69718 = c[1]; 
return Value((num(v_69717) / num(element(get(k_69701, NM(168), SITE(101796)), i_69718))));
}
// function 57400
Value w10979(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* j_70151 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
Value l_70152 = ({ const Value t163430 = ({ const Value t163428 = ({ const Value t163426 = ({ const Value t163424 = self; ({ const Value t163425[] = {j_70151->v}; invoke(t163424, NM(1224), SITE(102070), t163425, uint32_t(1)); }); }); ({ const Value t163427[] = {Value(function(w10980, "", 1, {}, 2))}; invoke(t163426, NM(70), SITE(102071), t163427, uint32_t(1)); }); }); ({ const Value t163429[] = {Value(function(w10981, "", 1, {}, 2))}; invoke(t163428, NM(16), SITE(102072), t163429, uint32_t(1)); }); }); ({ const Value t163431[] = {Value(function(w10982, "", 2, {}, 2))}; invoke(t163430, NM(78), SITE(102073), t163431, uint32_t(1)); }); }); Value keep4_70153 = Value(array());
for (Walk t163432(l_70152); t163432.next();) { Value s3_70158 = t163432.now();
if ((!truthy(lengthOf(keep4_70153, SITE(102074))) || ((num(s3_70158) - num(({ const Value t163433 = keep4_70153; ({ const Value t163434[] = {Value((-1.0))}; invoke(t163433, NM(81), SITE(102075), t163434, uint32_t(1)); }); }))) > 70.0))) {
(void)({ const Value t163435 = keep4_70153; ({ const Value t163436[] = {s3_70158}; invoke(t163435, NM(2), SITE(102076), t163436, uint32_t(1)); }); });
}
}
return keep4_70153;
}
// point 57442
Value w10998(const Call& c) { Globals& G = *now_; (void)c;     Value t_70189 = c[0]; 
return made(SHAPE(165), {listed({Value(0.55), Value((0.06 + (0.02 * num(({ const Value t163482[] = {Value((num(t_70189) * 3.0))}; call(G.sin4_1932, undefined, t163482, uint32_t(1)); })))))}), G.E_1946});
}
// engine 57484
Value w11013(const Call& c) { Globals& G = *now_; (void)c;     Value t_70214 = c[0]; 
return made(SHAPE(1714), {Value(0.72), Value(0.88), listed({Value((0.34 + (0.04 * num(({ const Value t163520[] = {Value((num(t_70214) * 4.0))}; call(G.sin4_1932, undefined, t163520, uint32_t(1)); }))))), Value(((-0.32) + (0.05 * num(({ const Value t163521[] = {Value((num(t_70214) * 5.0))}; call(G.sin4_1932, undefined, t163521, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.34))}), Value((0.35 + (0.06 * num(({ const Value t163522[] = {Value((num(t_70214) * 1.4))}; call(G.sin4_1932, undefined, t163522, uint32_t(1)); })))))});
}
// P7 61252
Value w11163(const Call& c) { Globals& G = *now_; (void)c;     Value t_70562 = c[0]; 
return (truthy(({ const Value t164087 = t_70562; !truthy(t164087) ? t164087 : Value(G.DOM5_2036); })) ? ({ const Value t164086[] = {t_70562}; construct(global(NM(274), SITE(102245)), t164086, uint32_t(1)); }) : t_70562);
}
// DRESS 61689
Value w11181(const Call& c) { (void)c;     Value q__70625 = c[0]; 
return Value(!!truthy(({ const Value t164208 = ({ const Value t164207 = ({ const Value t164206 = q__70625; !truthy(t164206) ? t164206 : get(q__70625, NM(140), SITE(102327)); }); !truthy(t164207) ? t164207 : get(q__70625, NM(124), SITE(102328)); }); !truthy(t164208) ? t164208 : Value(less(get(q__70625, NM(227), SITE(102329)), Value(1.1), 0)); })));
}
// lit4 62268
Value w11222(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70732 = c[0]; Value T6_70733 = c[1]; Value n3_70734 = c[2]; Value t164679 = c[3]; if (t164679.undef()) t164679 = G.GLASS5_2084; Value q2_70735 = t164679; 
return ({ const Value t164680 = K2_70732; ({ const Value t164681[] = {({ const Value t164682 = T6_70733; ({ const Value t164683[] = {q2_70735}; invoke(t164682, NM(892), SITE(102734), t164683, uint32_t(1)); }); }), G.WARM9_2085, Value((0.85 * num(({ const Value t164684 = get(K2_70732, NM(207), SITE(102735)); ({ const Value t164685[] = {Value((0.2 + (0.3 * num(n3_70734)))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t164684, NM(220), SITE(102736), t164685, uint32_t(4)); }); }))))}; invoke(t164680, NM(480), SITE(102737), t164681, uint32_t(3)); }); });
}
// r 62945
Value w11271(const Call& c) { Globals& G = *now_; (void)c;   const Value i_71022 = c.fn->held_()[0];  Value n3_71032 = c[0]; 
return ({ const Value t165534[] = {({ const Value t165535 = get(i_71022, NM(516), SITE(103127)); truthy(t165535) ? t165535 : Value(1.0); }), n3_71032}; call(G.hash_268, undefined, t165534, uint32_t(2)); });
}
// step 63190
Value w11289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_71110 = c[0]; 
(void)({ const Value t165826 = get(st6_71110, NM(219), SITE(103275)); set(self, NM(219), t165826, SITE(103276)); t165826; });
Value f3_71111 = get(st6_71110, NM(685), SITE(103277)); Value i_71112 = ({ Value t165828; t165828 = ({ const Value t165829 = f3_71111; if (t165829.none()) goto L165827; get(t165829, NM(756), SITE(103278)); }); L165827: t165828; }); Value dt_71113 = ({ const Value t165830[] = {Value(({ Value t165832 = get(st6_71110, NM(507), SITE(103279)); (num(t165832) - num(({ const Value t165831 = get(self, NM(507), SITE(103280)); !t165831.none() ? t165831 : get(st6_71110, NM(507), SITE(103281)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp4_264, undefined, t165830, uint32_t(3)); });
(void)({ const Value t165833 = get(st6_71110, NM(507), SITE(103282)); set(self, NM(507), t165833, SITE(103283)); t165833; });
if ((!truthy(i_71112) || (std::fabs(({ Value t165834 = get(st6_71110, NM(103), SITE(103284)); (num(t165834) - num(get(i_71112, NM(103), SITE(103285)))); })) > 420.0))) {
{
(void)({ const double t165835 = 0.0; set(get(self, NM(117), SITE(103286)), NM(82), Value(t165835), SITE(103287)); t165835; });
(void)({ const Value t165836 = null; set(self, NM(532), t165836, SITE(103288)); t165836; });
(void)({ const double t165837 = 0.0; set(self, NM(220), Value(t165837), SITE(103289)); t165837; });
return undefined;
}
}
if (!equal(i_71112, get(self, NM(532), SITE(103290)))) {
{
(void)({ const Value t165838 = i_71112; set(self, NM(532), t165838, SITE(103291)); t165838; });
(void)({ const double t165839 = 0.0; set(get(self, NM(117), SITE(103292)), NM(82), Value(t165839), SITE(103293)); t165839; });
(void)({ const double t165840 = 0.0; set(self, NM(220), Value(t165840), SITE(103294)); t165840; });
(void)({ const double t165841 = 0.0; set(self, NM(113), Value(t165841), SITE(103295)); t165841; });
(void)({ const double t165842 = Jmod(std::floor(num(get(st6_71110, NM(507), SITE(103296)))), 9973.0); set(self, NM(126), Value(t165842), SITE(103297)); t165842; });
(void)({ const Value t165845 = ({ Value t165843 = get(i_71112, NM(83), SITE(103298)); Value t165844 = get(i_71112, NM(103), SITE(103299)); f922(t165843, t165844, get(get(get(self, NM(4), SITE(103300)), NM(104), SITE(103301)), NM(80), SITE(103302))); }); set(self, NM(1001), t165845, SITE(103303)); t165845; });
if (equal(get(i_71112, NM(83), SITE(103304)), TX(55))) {
(void)({ const Value t165846 = self; invoke(t165846, NM(2643), SITE(103305), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t165848 = ({ const Value t165847 = get(f3_71111, NM(1107), SITE(103306)); !t165847.none() ? t165847 : Value((-1.0)); }); set(self, NM(1107), t165848, SITE(103307)); t165848; });
(void)({ const Value t165852 = (less(get(st6_71110, NM(442), SITE(103313)), Value(0.8), 1) ? made(SHAPE(1757), {get(st6_71110, NM(103), SITE(103308)), get(st6_71110, NM(442), SITE(103309)), ({ const Value t165849 = get(st6_71110, NM(85), SITE(103310)); truthy(t165849) ? t165849 : Value(4.5); }), Value(1.9), ({ const Value t165850 = get(st6_71110, NM(296), SITE(103311)); truthy(t165850) ? t165850 : Value(0.0); }), ({ const Value t165851 = get(st6_71110, NM(857), SITE(103312)); truthy(t165851) ? t165851 : Value(0.0); }), Value(true)}) : null); set(self, NM(1077), t165852, SITE(103314)); t165852; });
if (truthy(get(self, NM(1077), SITE(103315)))) {
(void)({ Value t165861 = get(self, NM(1077), SITE(103327)); ({ const Value t165860 = ({ const Value t165853[] = {get(st6_71110, NM(103), SITE(103316)), get(st6_71110, NM(442), SITE(103317)), get(get(self, NM(1077), SITE(103318)), NM(85), SITE(103319)), Value(1.9), ({ Value t165859 = get(get(self, NM(1077), SITE(103320)), NM(857), SITE(103321)); add(t165859, ({ const Value t165854[] = {Value(({ Value t165855 = get(st6_71110, NM(103), SITE(103322)); (num(t165855) - num(get(i_71112, NM(103), SITE(103323)))); })), Value(({ Value t165858 = get(st6_71110, NM(442), SITE(103324)); (num(t165858) / Jmax(0.05, num(({ const Value t165856[] = {Value(({ Value t165857 = get(st6_71110, NM(103), SITE(103325)); (num(t165857) - num(get(i_71112, NM(103), SITE(103326)))); }))}; call(G.slip_1428, undefined, t165856, uint32_t(1)); })))); }))}; call(G.slope_1756, undefined, t165854, uint32_t(2)); })); })}; call(G.box8_1759, undefined, t165853, uint32_t(5)); }); set(t165861, NM(488), t165860, SITE(103328)); t165860; }); });
}
if (truthy(get(st6_71110, NM(504), SITE(103329)))) {
{
(void)({ const Value t165862 = self; const Value t165864 = get(t165862, NM(220), SITE(103330)); const Value t165865 = add(t165864, dt_71113); set(t165862, NM(220), t165865, SITE(103331)); t165865; });
if (!truthy(get(self, NM(113), SITE(103332)))) {
(void)({ const double t165867 = (4.0 + (5.0 * num(({ const Value t165866 = self; invoke(t165866, NM(61), SITE(103333), nullptr, uint32_t(0)); })))); set(self, NM(113), Value(t165867), SITE(103334)); t165867; });
}
Value here3_71116 = lengthOf(({ const Value t165868 = get(self, NM(117), SITE(103335)); ({ const Value t165869[] = {Value(function(w11290, "", 1, {}, 2))}; invoke(t165868, NM(70), SITE(103336), t165869, uint32_t(1)); }); }), SITE(103337));
(void)({ const bool t165872 = (({ Value t165870 = get(self, NM(220), SITE(103338)); less(t165870, get(self, NM(113), SITE(103339)), 1); }) && less(here3_71116, ({ const Value t165871 = get(self, NM(3), SITE(103340)); truthy(t165871) ? t165871 : Value(5.0); }), 0)); set(self, NM(2989), Value(t165872), SITE(103341)); t165872; });
if (truthy(({ const Value t165873 = get(self, NM(2989), SITE(103342)); !truthy(t165873) ? t165873 : Value(!truthy(get(self, NM(2595), SITE(103343)))); }))) {
{
(void)({ const bool t165874 = false; set(self, NM(2989), Value(t165874), SITE(103344)); t165874; });
(void)({ const Value t165879 = ({ Value t165878 = get(self, NM(220), SITE(103345)); add(t165878, Value(({ double t165877 = (11.0 + (26.0 * Jpow(num(({ const Value t165875 = self; invoke(t165875, NM(61), SITE(103346), nullptr, uint32_t(0)); })), 2.0))); (t165877 * num(({ const Value t165876 = get(self, NM(1163), SITE(103347)); truthy(t165876) ? t165876 : Value(1.0); }))); }))); }); set(self, NM(113), t165879, SITE(103348)); t165879; });
(void)({ const Value t165880 = self; invoke(t165880, NM(3141), SITE(103349), nullptr, uint32_t(0)); });
}
}
}
}
Value walkers4_71114 = ({ const Value t165881 = self; invoke(t165881, NM(3142), SITE(103350), nullptr, uint32_t(0)); }); Value M7_71115 = get(self, NM(1077), SITE(103351));
if (truthy(({ const Value t165882 = M7_71115; !truthy(t165882) ? t165882 : Value((std::fabs(num(get(M7_71115, NM(296), SITE(103352)))) > 1.5)); }))) {
{
for (Walk t165883(get(self, NM(117), SITE(103353))); t165883.next();) { Value g_71118 = t165883.now();
if (truthy(({ const Value t165888 = ({ const Value t165886 = get(g_71118, NM(488), SITE(103354)); !truthy(t165886) ? t165886 : Value(!(({ Value t165885 = get(self, NM(507), SITE(103355)); (num(t165885) - num(({ const Value t165884 = get(g_71118, NM(860), SITE(103356)); !t165884.none() ? t165884 : Value((-9.0)); }))); }) < 4.0)); }); !truthy(t165888) ? t165888 : Value(({ Value t165887 = get(M7_71115, NM(488), SITE(103357)); f918(t165887, get(g_71118, NM(488), SITE(103358)), Value((-0.05)), undefined); })); }))) {
{
(void)({ const Value t165889 = get(self, NM(507), SITE(103359)); set(g_71118, NM(860), t165889, SITE(103360)); t165889; });
(void)({ const Value t165894 = made(SHAPE(1758), {({ const Value t165890[] = {Value((0.12 + (std::fabs(({ Value t165891 = get(M7_71115, NM(296), SITE(103361)); (num(t165891) - num(get(g_71118, NM(296), SITE(103362)))); })) * 0.02)))}; call(G.clamp4_264, undefined, t165890, uint32_t(1)); }), Value(({ const double t165893 = Jsign(({ Value t165892 = get(M7_71115, NM(442), SITE(103363)); (num(t165892) - num(get(g_71118, NM(442), SITE(103364)))); })); truthy(t165893) ? t165893 : 1.0; }))}); set(self, NM(1852), t165894, SITE(103365)); t165894; });
(void)({ Value t165896; t165896 = ({ const Value t165897 = self; const Value t165898 = get(t165897, NM(1028), SITE(103366)); if (t165898.none()) goto L165895; ({ const Value t165899[] = {g_71118, Value((30.0 - num(({ const Value t165900[] = {Value(({ Value t165901 = get(g_71118, NM(103), SITE(103367)); (num(t165901) - num(get(i_71112, NM(103), SITE(103368)))); })), get(g_71118, NM(442), SITE(103369))}; call(G.lat_1751, undefined, t165900, uint32_t(2)); }))))}; call(t165898, t165897, t165899, uint32_t(2)); }); }); L165895: t165896; });
}
}
}
}
}
for (Walk t165902(get(self, NM(117), SITE(103370))); t165902.next();) { Value g_71119 = t165902.now();
(void)({ const Value t165904 = ({ const Value t165903[] = {g_71119, get(i_71112, NM(103), SITE(103371))}; call(G.bodyOf2_1772, undefined, t165903, uint32_t(2)); }); set(g_71119, NM(488), t165904, SITE(103372)); t165904; });
}
{ double q2_71120 = 0.0; double n3_71121 = Jmax(1.0, std::ceil((num(dt_71113) / 0.12)));
for (; (q2_71120 < n3_71121); (q2_71120 = (q2_71120 + 1.0))) {
{ double q3_71122 = (num(lengthOf(get(self, NM(117), SITE(103373)), SITE(103374))) - 1.0);
for (; (q3_71122 >= 0.0); (q3_71122 = (q3_71122 - 1.0))) {
(void)({ const Value t165907 = self; ({ const Value t165908[] = {({ Value t165909 = get(self, NM(117), SITE(103375)); element(t165909, q3_71122); }), i_71112, st6_71110, f3_71111, Value((num(dt_71113) / n3_71121)), Value(q3_71122), walkers4_71114}; invoke(t165907, NM(2744), SITE(103376), t165908, uint32_t(7)); }); });
} }
} }
return undefined;
}
// move 63308
Value w11316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71198 = c[0]; Value i_71199 = c[1]; Value st6_71200 = c[2]; Value f3_71201 = c[3]; Value dt_71202 = c[4]; Value n3_71203 = c[5]; Value walkers4_71204 = c[6]; 
if (truthy(({ const Value t166134 = get(g_71198, NM(1594), SITE(103608)); truthy(t166134) ? t166134 : Value(!truthy(dt_71202)); }))) {
return undefined;
}
double hot3_71205 = (truthy(get(g_71198, NM(1164), SITE(103609))) ? 2.6 : 1.0); bool still13_71206 = (less(get(g_71198, NM(174), SITE(103610)), Value(0.0), 3) && !truthy(get(g_71198, NM(1144), SITE(103611)))); double d_71207 = ({ Value t166135 = get(g_71198, NM(103), SITE(103612)); (num(t166135) - num(get(i_71199, NM(103), SITE(103613)))); }); bool rest5_71208 = equal(get(i_71199, NM(83), SITE(103614)), TX(55)); Value home2_71209 = (rest5_71208 ? TX(17) : get(g_71198, NM(690), SITE(103615)));
if (still13_71206) {
{
(void)({ const Value t166136 = g_71198; const Value t166138 = get(t166136, NM(174), SITE(103616)); const Value t166139 = add(t166138, dt_71202); set(t166136, NM(174), t166139, SITE(103617)); t166139; });
(void)({ const bool t166140 = (!truthy(get(g_71198, NM(1175), SITE(103618))) && less(get(g_71198, NM(174), SITE(103619)), Value(0.8), 1)); set(g_71198, NM(172), Value(t166140), SITE(103620)); t166140; });
if ((!truthy(get(g_71198, NM(737), SITE(103621))) && ({ Value t166141 = get(g_71198, NM(174), SITE(103622)); less(t166141, get(g_71198, NM(101), SITE(103623)), 1); }))) {
{
(void)({ const bool t166142 = true; set(g_71198, NM(1144), Value(t166142), SITE(103624)); t166142; });
(void)({ const bool t166143 = false; set(g_71198, NM(172), Value(t166143), SITE(103625)); t166143; });
(void)({ const double t166147 = ({ const double t166146 = ({ const double t166145 = ({ const double t166144 = 0.0; set(g_71198, NM(858), Value(t166144), SITE(103626)); t166144; }); set(g_71198, NM(1877), Value(t166145), SITE(103627)); t166145; }); set(g_71198, NM(3145), Value(t166146), SITE(103628)); t166146; }); set(g_71198, NM(859), Value(t166147), SITE(103629)); t166147; });
}
}
(void)({ const double t166148 = 0.0; set(g_71198, NM(296), Value(t166148), SITE(103630)); t166148; });
(void)({ const double t166149 = (less(get(g_71198, NM(174), SITE(103631)), Value(0.8), 0) ? 1.0 : 0.0); set(g_71198, NM(392), Value(t166149), SITE(103632)); t166149; });
(void)({ const bool t166150 = false; set(g_71198, NM(626), Value(t166150), SITE(103633)); t166150; });
return undefined;
}
}
Value bodies8_71210 = ({ Arr* t166151 = array(1); spread(t166151, get(self, NM(1001), SITE(103634))); Value{t166151}; }); Value own9_71211 = Value(array());
double ahead3_71212 = 1000000000.0;
for (Walk t166152(get(self, NM(117), SITE(103635))); t166152.next();) { Value q2_71228 = t166152.now();
{
if (equal(q2_71228, g_71198)) {
continue;
}
Value same_71229 = ({ const bool t166153 = ((std::fabs(d_71207) > 60.0) && !truthy(get(q2_71228, NM(1594), SITE(103636)))); !t166153 ? Value(t166153) : ((d_71207 > 0.0) ? get(q2_71228, NM(1144), SITE(103637)) : Value((!truthy(get(q2_71228, NM(1144), SITE(103638))) && less(get(q2_71228, NM(174), SITE(103639)), Value(0.0), 0)))); }); bool first4_71230 = (({ Value t166154 = get(q2_71228, NM(103), SITE(103640)); less(t166154, get(g_71198, NM(103), SITE(103641)), 1); }) || (({ Value t166155 = get(q2_71228, NM(103), SITE(103642)); equal(t166155, get(g_71198, NM(103), SITE(103643))); }) && ({ Value t166156 = get(q2_71228, NM(516), SITE(103644)); less(t166156, get(g_71198, NM(516), SITE(103645)), 1); })));
if (truthy(({ const Value t166157 = same_71229; !truthy(t166157) ? t166157 : Value(first4_71230); }))) {
(void)(ahead3_71212 = ({ double t166161 = ahead3_71212; Jmin(t166161, (({ double t166160 = ({ Value t166158 = get(q2_71228, NM(103), SITE(103646)); (num(t166158) - num(get(g_71198, NM(103), SITE(103647)))); }); (t166160 - (num(({ Value t166159 = get(q2_71228, NM(85), SITE(103648)); add(t166159, get(g_71198, NM(85), SITE(103649))); })) / 2.0)); }) - 2.5)); }));
}
if (truthy(({ const Value t166163 = ({ const Value t166162 = same_71229; !truthy(t166162) ? t166162 : Value(!first4_71230); }); !truthy(t166163) ? t166163 : Value(!less(get(g_71198, NM(158), SITE(103650)), Value(0.0), 1)); }))) {
continue;
}
(void)({ const Value t166164 = bodies8_71210; ({ const Value t166165[] = {q2_71228}; invoke(t166164, NM(2), SITE(103651), t166165, uint32_t(1)); }); });
if (truthy(get(q2_71228, NM(610), SITE(103652)))) {
for (Walk t166166(get(get(q2_71228, NM(610), SITE(103653)), NM(117), SITE(103654))); t166166.next();) { Value e_71231 = t166166.now();
(void)({ const Value t166167 = own9_71211; ({ const Value t166168[] = {e_71231}; invoke(t166167, NM(2), SITE(103655), t166168, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(self, NM(1077), SITE(103656)))) {
(void)({ const Value t166169 = bodies8_71210; ({ const Value t166170[] = {get(self, NM(1077), SITE(103657))}; invoke(t166169, NM(2), SITE(103658), t166170, uint32_t(1)); }); });
}
Value all6_71213 = ({ Arr* t166171 = array(2); spread(t166171, bodies8_71210); spread(t166171, walkers4_71204); Value{t166171}; }); Value U2_71214 = ({ Value t166172 = G.YARD_1743; element(t166172, get(g_71198, NM(428), SITE(103659))); }); bool straight5_71215 = ((!truthy(get(g_71198, NM(610), SITE(103660))) && (std::fabs((num(get(g_71198, NM(442), SITE(103661))) - num(U2_71214))) < 0.21)) && (std::fabs(num(get(g_71198, NM(857), SITE(103662)))) < 0.065)); Value goal_71216 = (truthy(get(g_71198, NM(1144), SITE(103666))) ? add(({ Value t166173 = get(i_71199, NM(103), SITE(103663)); add(t166173, get(G.STOP_1423, NM(123), SITE(103664))); }), Value(300.0)) : get(g_71198, NM(1132), SITE(103665))); double near14_71217 = Jmax(0.0, (num(goal_71216) - num(get(g_71198, NM(103), SITE(103667)))));
if (less(get(g_71198, NM(158), SITE(103668)), Value(0.0), 1)) {
{
if (!truthy(({ const Value t166174 = self; ({ const Value t166175[] = {g_71198, i_71199, all6_71213, Value(0.7)}; invoke(t166174, NM(1507), SITE(103669), t166175, uint32_t(4)); }); }))) {
{
(void)({ const double t166176 = 0.0; set(g_71198, NM(158), Value(t166176), SITE(103670)); t166176; });
(void)({ const double t166177 = 0.0; set(g_71198, NM(296), Value(t166177), SITE(103671)); t166177; });
(void)({ const double t166178 = 0.3; set(g_71198, NM(3146), Value(t166178), SITE(103672)); t166178; });
}
} else {
{
(void)({ const double t166181 = ({ double t166180 = ({ Value t166179 = get(g_71198, NM(296), SITE(103673)); (num(t166179) - (1.2 * num(dt_71202))); }); Jmax(Jmax((-1.1), t166180), (-std::sqrt(((2.0 * 0.9) * num(get(g_71198, NM(158), SITE(103674))))))); }); set(g_71198, NM(296), Value(t166181), SITE(103675)); t166181; });
double q2_71232 = (num(get(g_71198, NM(296), SITE(103676))) * num(dt_71202));
(void)({ const Value t166182 = g_71198; const Value t166184 = get(t166182, NM(158), SITE(103677)); const Value t166185 = add(t166184, Value(q2_71232)); set(t166182, NM(158), t166185, SITE(103678)); t166185; });
(void)({ const double t166186 = 0.0; set(g_71198, NM(392), Value(t166186), SITE(103679)); t166186; });
if (!truthy(({ const Value t166187 = self; ({ const Value t166188[] = {g_71198, get(g_71198, NM(442), SITE(103680)), Value(q2_71232), Value(1.0), i_71199, all6_71213, dt_71202}; invoke(t166187, NM(691), SITE(103681), t166188, uint32_t(7)); }); }))) {
{
(void)({ const double t166189 = 0.0; set(g_71198, NM(158), Value(t166189), SITE(103682)); t166189; });
(void)({ const double t166190 = 0.0; set(g_71198, NM(296), Value(t166190), SITE(103683)); t166190; });
(void)({ const double t166191 = 0.4; set(g_71198, NM(3146), Value(t166191), SITE(103684)); t166191; });
return undefined;
}
}
if (less(get(g_71198, NM(158), SITE(103685)), Value(0.03), 0)) {
{
(void)({ const double t166192 = 0.0; set(g_71198, NM(158), Value(t166192), SITE(103686)); t166192; });
(void)({ const double t166193 = 0.0; set(g_71198, NM(296), Value(t166193), SITE(103687)); t166193; });
(void)({ const double t166194 = 0.0; set(g_71198, NM(3146), Value(t166194), SITE(103688)); t166194; });
}
}
return undefined;
}
}
}
}
Value p_71218 = (truthy(get(g_71198, NM(610), SITE(103697))) ? ({ Value t166195 = get(i_71199, NM(103), SITE(103689)); f920(g_71198, U2_71214, t166195, all6_71213, Value(9.0), 0.0, get(get(g_71198, NM(610), SITE(103690)), NM(2059), SITE(103691)), null, Value(true)); }) : (straight5_71215 ? ({ Value t166199 = get(i_71199, NM(103), SITE(103692)); Value t166200 = ({ Arr* t166196 = array(3); spread(t166196, bodies8_71210); spread(t166196, own9_71211); spread(t166196, walkers4_71204); Value{t166196}; }); Value t166201 = ({ const Value t166197[] = {Value(((({ Value t166198 = get(g_71198, NM(296), SITE(103693)); (num(t166198) * num(get(g_71198, NM(296), SITE(103694)))); }) / (3.0 * hot3_71205)) + 9.0)), Value(12.0), Value(95.0)}; call(G.clamp4_264, undefined, t166197, uint32_t(3)); }); Value t166202 = ({ 0.0; undefined; }); f920(g_71198, U2_71214, t166199, t166200, t166201, 0.0, t166202, null, Value(less(get(g_71198, NM(858), SITE(103695)), Value(3.0), 1))); }) : made(SHAPE(1763), {Value(0.0), ({ const Value t166203 = get(g_71198, NM(860), SITE(103696)); truthy(t166203) ? t166203 : null; })})));
Value hit3_71219 = get(p_71218, NM(860), SITE(103698)); Value stands5_71220 = ({ const Value t166205 = hit3_71219; !truthy(t166205) ? t166205 : Value((std::fabs(num(({ const Value t166204 = get(hit3_71219, NM(296), SITE(103699)); truthy(t166204) ? t166204 : Value(0.0); }))) < 0.3)); });
(void)({ const Value t166206 = get(p_71218, NM(710), SITE(103700)); set(g_71198, NM(710), t166206, SITE(103701)); t166206; });
(void)({ const Value t166207 = hit3_71219; set(g_71198, NM(860), t166207, SITE(103702)); t166207; });
(void)({ const Value t166212 = (truthy(({ const bool t166211 = !straight5_71215; t166211 ? Value(t166211) : ({ const Value t166210 = ({ const Value t166209 = hit3_71219; !truthy(t166209) ? t166209 : Value(less(get(p_71218, NM(710), SITE(103704)), Value(Jmin(near14_71217, 26.0)), 0)); }); !truthy(t166210) ? t166210 : stands5_71220; }); })) ? add(({ const Value t166208 = get(g_71198, NM(1877), SITE(103703)); truthy(t166208) ? t166208 : Value(0.0); }), dt_71202) : Value(0.0)); set(g_71198, NM(1877), t166212, SITE(103705)); t166212; });
(void)({ const double t166214 = (num(({ const Value t166213 = get(g_71198, NM(3146), SITE(103706)); truthy(t166213) ? t166213 : Value(0.0); })) - num(dt_71202)); set(g_71198, NM(3146), Value(t166214), SITE(103707)); t166214; });
if ((less(get(g_71198, NM(1877), SITE(103708)), Value(0.1), 1) && less(get(g_71198, NM(296), SITE(103709)), Value(0.5), 0))) {
{
(void)({ const Value t166216 = add(({ const Value t166215 = get(g_71198, NM(858), SITE(103710)); truthy(t166215) ? t166215 : Value(0.0); }), dt_71202); set(g_71198, NM(858), t166216, SITE(103711)); t166216; });
(void)({ const Value t166218 = g_71198; Value t166217 = get(t166218, NM(3147), SITE(103712)); if (t166217.none()) { t166217 = get(g_71198, NM(374), SITE(103714)); set(t166218, NM(3147), t166217, SITE(103713)); } t166217; });
}
} else {
if ((({ Value t166219 = get(g_71198, NM(3147), SITE(103715)); equal(t166219, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t166220 = get(g_71198, NM(374), SITE(103716)); (num(t166220) - num(get(g_71198, NM(3147), SITE(103717)))); })) > 3.0))) {
{
(void)({ const double t166221 = 0.0; set(g_71198, NM(858), Value(t166221), SITE(103718)); t166221; });
(void)({ const Value t166222 = ({ 0.0; undefined; }); set(g_71198, NM(3147), t166222, SITE(103719)); t166222; });
}
}
}
if (truthy(get(g_71198, NM(610), SITE(103720)))) {
{
if (truthy(({ const Value t166228 = ({ const Value t166224 = ({ const bool t166223 = less(get(g_71198, NM(296), SITE(103721)), Value(0.05), 0); !t166223 ? Value(t166223) : stands5_71220; }); !truthy(t166224) ? t166224 : Value(!truthy(get(hit3_71219, NM(211), SITE(103722)))); }); !truthy(t166228) ? t166228 : Value(less(({ Value t166227 = get(g_71198, NM(610), SITE(103725)); ({ const Value t166226 = add(({ const Value t166225 = get(get(g_71198, NM(610), SITE(103723)), NM(1576), SITE(103724)); truthy(t166225) ? t166225 : Value(0.0); }), dt_71202); set(t166227, NM(1576), t166226, SITE(103726)); t166226; }); }), Value(1.5), 1)); }))) {
{
(void)({ const Value t166229 = null; set(g_71198, NM(610), t166229, SITE(103727)); t166229; });
(void)({ const double t166230 = 0.0; set(g_71198, NM(3146), Value(t166230), SITE(103728)); t166230; });
}
}
}
} else {
if (((less(get(g_71198, NM(3146), SITE(103729)), Value(0.0), 2) && less(get(g_71198, NM(296), SITE(103730)), Value(3.4), 0)) && (std::fabs(d_71207) < 170.0))) {
{
(void)({ const double t166231 = 0.2; set(g_71198, NM(3146), Value(t166231), SITE(103731)); t166231; });
(void)({ const Value t166232 = null; set(g_71198, NM(1521), t166232, SITE(103732)); t166232; });
Value solid3_71233 = ({ Arr* t166233 = array(2); spread(t166233, bodies8_71210); spread(t166233, own9_71211); Value{t166233}; }); Value l_71234 = (rest5_71208 ? listed({TX(17), TX(89)}) : (equal(get(g_71198, NM(690), SITE(103735)), TX(11838)) ? listed({TX(11838), TX(392)}) : ((equal(get(g_71198, NM(690), SITE(103733)), TX(1391)) && !truthy(get(g_71198, NM(1144), SITE(103734)))) ? listed({TX(1391)}) : listed({TX(1565), TX(1391)}))));
if (truthy(({ const Value t166236 = ({ const Value t166235 = ({ const bool t166234 = (std::fabs(d_71207) > (num(get(G.STOP_1423, NM(428), SITE(103736))) - 20.0)); !t166234 ? Value(t166234) : get(g_71198, NM(1144), SITE(103737)); }); !truthy(t166235) ? t166235 : Value(!rest5_71208); }); truthy(t166236) ? t166236 : Value((rest5_71208 && (d_71207 > 30.0))); }))) {
(void)({ const Value t166237 = l_71234; ({ const Value t166238[] = {TX(11838), TX(392)}; invoke(t166237, NM(2), SITE(103738), t166238, uint32_t(2)); }); });
}
if ((less(get(g_71198, NM(3145), SITE(103739)), Value(11.0), 1) && (equal(get(g_71198, NM(690), SITE(103740)), TX(11838)) || (std::fabs(d_71207) > (num(get(G.STOP_1423, NM(428), SITE(103741))) - 20.0))))) {
(void)({ const bool t166239 = true; set(g_71198, NM(452), Value(t166239), SITE(103742)); t166239; });
}
if (truthy(get(g_71198, NM(452), SITE(103743)))) {
(void)({ const Value t166240 = l_71234; ({ const Value t166241[] = {TX(1848), TX(11912)}; invoke(t166240, NM(2), SITE(103744), t166241, uint32_t(2)); }); });
}

Box* plan9_71236 = box(null);
double far_2_71237 = Jmax(24.0, (3.5 * num(get(g_71198, NM(85), SITE(103745)))));
if ((!truthy(get(g_71198, NM(1144), SITE(103746))) && !equal(get(g_71198, NM(428), SITE(103747)), home2_71209))) {
{
Value q2_71244 = f11317(home2_71209, 40.0, 0.0, undefined, g_71198, i_71199, solid3_71233);
if (truthy(({ const Value t166248 = ({ const Value t166243 = q2_71244; !truthy(t166243) ? t166243 : Value(({ Value t166242 = get(get(q2_71244, NM(117), SITE(103748)), NM(101), SITE(103749)); less(t166242, add(get(g_71198, NM(1132), SITE(103750)), Value(1.2)), 2); })); }); !truthy(t166248) ? t166248 : Value(!truthy(({ const Value t166247 = get(q2_71244, NM(860), SITE(103751)); !truthy(t166247) ? t166247 : Value(({ Value t166246 = get(q2_71244, NM(710), SITE(103752)); less(t166246, Value(({ double t166245 = ({ Value t166244 = get(g_71198, NM(1132), SITE(103753)); Jmax(num(t166244), num(get(get(q2_71244, NM(117), SITE(103754)), NM(101), SITE(103755)))); }); (t166245 - num(get(g_71198, NM(103), SITE(103756)))); })), 0); })); }))); }))) {
{
(void)(plan9_71236->v = q2_71244);
(void)({ Value t166251 = plan9_71236->v; ({ const double t166250 = ({ Value t166249 = get(g_71198, NM(1132), SITE(103757)); Jmax(num(t166249), num(add(get(get(q2_71244, NM(117), SITE(103758)), NM(101), SITE(103759)), Value(0.1)))); }); set(t166251, NM(1132), Value(t166250), SITE(103760)); t166250; }); });
}
}
}
}
if ((!truthy(plan9_71236->v) && ((!straight5_71215 || less(get(g_71198, NM(1877), SITE(103761)), Value(0.5), 1)) || less(get(g_71198, NM(3145), SITE(103762)), Value(3.0), 1)))) {
{
Value tights_71246 = (less(get(g_71198, NM(858), SITE(103764)), Value(6.0), 1) ? listed({({ 0.0; undefined; }), Value((0.55 * num(({ const Value t166252[] = {get(g_71198, NM(85), SITE(103763))}; call(G.tight_1761, undefined, t166252, uint32_t(1)); }))))}) : listed({({ 0.0; undefined; })})); double reach9_71247 = (truthy(({ const bool t166256 = less(get(g_71198, NM(296), SITE(103765)), Value(0.1), 0); !t166256 ? Value(t166256) : ({ const Value t166255 = ({ const Value t166254 = ({ const Value t166253 = get(g_71198, NM(1144), SITE(103766)); truthy(t166253) ? t166253 : Value(!straight5_71215); }); truthy(t166254) ? t166254 : Value(!equal(get(g_71198, NM(428), SITE(103767)), home2_71209)); }); truthy(t166255) ? t166255 : Value(less(get(g_71198, NM(1877), SITE(103768)), Value(4.0), 1)); }); })) ? 4.0 : 0.1);
{ Box* r4_71249 = box(Value(0.0));
for (bool t166257 = false;; t166257 = true) { if (t166257) { r4_71249 = box(r4_71249->v); (void)(r4_71249->v = add(r4_71249->v, Value(0.4)));
 } if (!(less(r4_71249->v, Value(reach9_71247), 0) && !truthy(plan9_71236->v))) break;
{
if (truthy(({ const Value t166260 = r4_71249->v; !truthy(t166260) ? t166260 : Value(!truthy(({ const Value t166258 = self; ({ const Value t166259[] = {g_71198, i_71199, all6_71213, add(r4_71249->v, Value(0.5))}; invoke(t166258, NM(1507), SITE(103769), t166259, uint32_t(4)); }); }))); }))) {
{
Value q2_71250 = ({ const bool t166263 = (less(r4_71249->v, Value(2.0), 0) && less(get(g_71198, NM(858), SITE(103770)), Value(8.0), 1)); !t166263 ? Value(t166263) : ({ const Value t166261 = get(self, NM(117), SITE(103771)); ({ const Value t166262[] = {Value(function(w11319, "", 1, {g_71198, i_71199, Value(reinterpret_cast<uint64_t>(r4_71249), 0), self}, 2))}; invoke(t166261, NM(208), SITE(103772), t166262, uint32_t(1)); }); }); });
if (truthy(({ const Value t166269 = q2_71250; !truthy(t166269) ? t166269 : ({ const Value t166264 = self; ({ const Value t166265[] = {q2_71250, i_71199, ({ Arr* t166266 = array(4); spread(t166266, get(self, NM(1001), SITE(103773))); spread(t166266, ({ const Value t166267 = get(self, NM(117), SITE(103774)); ({ const Value t166268[] = {Value(function(w11320, "", 1, {q2_71250}, 2))}; invoke(t166267, NM(70), SITE(103775), t166268, uint32_t(1)); }); })); spread(t166266, walkers4_71204); spread(t166266, (truthy(get(self, NM(1077), SITE(103777))) ? listed({get(self, NM(1077), SITE(103776))}) : Value(array()))); Value{t166266}; }), Value(2.2)}; invoke(t166264, NM(1507), SITE(103778), t166265, uint32_t(4)); }); }); }))) {
{
(void)({ const double t166270 = 1.7; set(q2_71250, NM(158), Value(t166270), SITE(103779)); t166270; });
(void)({ const double t166271 = 0.0; set(q2_71250, NM(296), Value(t166271), SITE(103780)); t166271; });
}
}
break;
}
}
for (Walk t166272(({ const Value t166273[] = {l_71234}; construct(global(NM(306), SITE(103781)), t166273, uint32_t(1)); })); t166272.next();) { Value V5_71253 = t166272.now();
{
if ((equal(V5_71253, get(g_71198, NM(428), SITE(103782))) && straight5_71215)) {
continue;
}
for (Walk t166274(tights_71246); t166274.next();) { Value T6_71254 = t166274.now();
if (!truthy(plan9_71236->v)) {
{
Value q2_71255 = f11317(V5_71253, far_2_71237, num(r4_71249->v), T6_71254, g_71198, i_71199, solid3_71233);
if (truthy(({ const Value t166278 = ({ const Value t166275 = q2_71255; !truthy(t166275) ? t166275 : Value(f11318(q2_71255, hit3_71219, g_71198)); }); !truthy(t166278) ? t166278 : ({ const Value t166276 = self; ({ const Value t166277[] = {g_71198, element(G.YARD_1743, V5_71253)}; invoke(t166276, NM(359), SITE(103783), t166277, uint32_t(2)); }); }); }))) {
(void)(plan9_71236->v = q2_71255);
}
}
}
}
}
}
}
} }
if ((!truthy(plan9_71236->v) && !straight5_71215)) {
{
for (Walk t166279(({ const Value t166280[] = {l_71234}; construct(global(NM(306), SITE(103784)), t166280, uint32_t(1)); })); t166279.next();) { Value V5_71256 = t166279.now();
if (!truthy(plan9_71236->v)) {
{
Value q2_71257 = f11317(V5_71256, far_2_71237, 0.0, undefined, g_71198, i_71199, solid3_71233);
if (truthy(({ const Value t166286 = ({ const Value t166283 = q2_71257; !truthy(t166283) ? t166283 : Value((!truthy(get(q2_71257, NM(860), SITE(103785))) || ({ Value t166282 = get(q2_71257, NM(710), SITE(103786)); less(t166282, add(({ Value t166281 = get(q2_71257, NM(862), SITE(103787)); add(t166281, Value(G.KEEP2_1745)); }), Value(0.6)), 1); }))); }); !truthy(t166286) ? t166286 : ({ const Value t166284 = self; ({ const Value t166285[] = {g_71198, element(G.YARD_1743, V5_71256)}; invoke(t166284, NM(359), SITE(103788), t166285, uint32_t(2)); }); }); }))) {
(void)(plan9_71236->v = q2_71257);
}
}
}
}
}
}
}
}
if (truthy(plan9_71236->v)) {
{
Value on14_71258 = ({ const Value t166287 = walkers4_71204; ({ const Value t166288[] = {Value(function(w11321, "", 1, {Value(reinterpret_cast<uint64_t>(plan9_71236), 0), g_71198}, 2))}; invoke(t166287, NM(70), SITE(103789), t166288, uint32_t(1)); }); });
for (Walk t166289(on14_71258); t166289.next();) { Value t_71261 = t166289.now();
(void)({ Value t166291; t166291 = ({ const Value t166292 = self; const Value t166293 = get(t166292, NM(2467), SITE(103790)); if (t166293.none()) goto L166290; ({ const Value t166294[] = {get(t_71261, NM(60), SITE(103791)), Value((30.0 - num(({ const Value t166295[] = {Value(d_71207), ({ Value t166296 = G.YARD_1743; element(t166296, get(plan9_71236->v, NM(428), SITE(103792))); })}; call(G.lat_1751, undefined, t166295, uint32_t(2)); })))), Value(0.2), Value(less(get(g_71198, NM(858), SITE(103793)), Value(6.0), 1)), Value((30.0 - num(({ const Value t166297[] = {Value(d_71207), get(g_71198, NM(442), SITE(103794))}; call(G.lat_1751, undefined, t166297, uint32_t(2)); }))))}; call(t166293, t166292, t166294, uint32_t(5)); }); }); L166290: t166291; });
}
if (truthy(({ const Value t166298 = lengthOf(on14_71258, SITE(103795)); !truthy(t166298) ? t166298 : Value(less(get(g_71198, NM(858), SITE(103796)), Value(15.0), 0)); }))) {
{
(void)({ const Value t166299 = plan9_71236->v; set(g_71198, NM(1521), t166299, SITE(103797)); t166299; });
(void)({ const Value t166300 = element(on14_71258, 0.0); set(g_71198, NM(2399), t166300, SITE(103798)); t166300; });
}
} else {
if (truthy(get(plan9_71236->v, NM(158), SITE(103799)))) {
(void)({ const Value t166301 = get(plan9_71236->v, NM(158), SITE(103800)); set(g_71198, NM(158), t166301, SITE(103801)); t166301; });
} else {
{
(void)({ const Value t166302 = made(SHAPE(1764), {get(plan9_71236->v, NM(117), SITE(103802)), get(plan9_71236->v, NM(2059), SITE(103803)), get(g_71198, NM(374), SITE(103804))}); set(g_71198, NM(610), t166302, SITE(103805)); t166302; });
(void)({ const Value t166303 = get(plan9_71236->v, NM(428), SITE(103806)); set(g_71198, NM(428), t166303, SITE(103807)); t166303; });
if (truthy(get(plan9_71236->v, NM(1132), SITE(103808)))) {
(void)({ const Value t166304 = get(plan9_71236->v, NM(1132), SITE(103809)); set(g_71198, NM(1132), t166304, SITE(103810)); t166304; });
}
(void)({ const double t166305 = 0.0; set(g_71198, NM(1877), Value(t166305), SITE(103811)); t166305; });
(void)({ const double t166306 = 0.0; set(g_71198, NM(858), Value(t166306), SITE(103812)); t166306; });
(void)({ const Value t166307 = ({ 0.0; undefined; }); set(g_71198, NM(3147), t166307, SITE(103813)); t166307; });
(void)(p_71218 = ({ Value t166309 = ({ Value t166308 = G.YARD_1743; element(t166308, get(g_71198, NM(428), SITE(103814))); }); Value t166310 = get(i_71199, NM(103), SITE(103815)); f920(g_71198, t166309, t166310, all6_71213, Value(9.0), 0.0, get(plan9_71236->v, NM(2059), SITE(103816)), null, Value(true)); }));
}
}
}
}
}
}
}
}
double keep4_71221 = (!truthy(get(p_71218, NM(860), SITE(103833))) ? 0.0 : (truthy(get(get(p_71218, NM(860), SITE(103831)), NM(211), SITE(103832))) ? 0.6 : (truthy(({ const Value t166318 = get(g_71198, NM(610), SITE(103828)); truthy(t166318) ? t166318 : get(get(p_71218, NM(860), SITE(103829)), NM(568), SITE(103830)); })) ? 0.1 : (truthy(({ const Value t166317 = ({ const bool t166315 = less(get(get(p_71218, NM(860), SITE(103820)), NM(174), SITE(103821)), Value(0.0), 3); t166315 ? Value(t166315) : get(get(p_71218, NM(860), SITE(103822)), NM(1077), SITE(103823)); }); truthy(t166317) ? t166317 : Value((!truthy(get(get(p_71218, NM(860), SITE(103824)), NM(610), SITE(103825))) && (std::fabs(num(({ const Value t166316 = get(get(p_71218, NM(860), SITE(103826)), NM(296), SITE(103827)); truthy(t166316) ? t166316 : Value(0.0); }))) < 0.3))); })) ? ({ double t166314 = ({ double t166313 = ({ double t166312 = G.KEEP2_1745; Jmax(t166312, num(add(({ const Value t166311[] = {get(g_71198, NM(85), SITE(103817))}; call(G.need_1770, undefined, t166311, uint32_t(1)); }), Value(0.1)))); }); (t166313 + (truthy(get(g_71198, NM(1144), SITE(103818))) ? 0.5 : 0.0)); }); (t166314 + ((std::fabs(d_71207) > 60.0) ? (0.7 * num(get(g_71198, NM(85), SITE(103819)))) : 0.0)); }) : 1.6))));
double left_71222 = ({ double t166320 = (truthy(({ const Value t166319 = get(g_71198, NM(610), SITE(103834)); truthy(t166319) ? t166319 : Value(!equal(get(g_71198, NM(428), SITE(103835)), home2_71209)); })) ? 1000000000.0 : near14_71217); double t166321 = (num(get(p_71218, NM(710), SITE(103836))) - keep4_71221); Jmin(Jmin(t166320, t166321), ahead3_71212); });
if (truthy(({ const Value t166326 = ({ const Value t166325 = ({ const Value t166324 = ({ const Value t166323 = ({ const Value t166322 = get(g_71198, NM(1144), SITE(103837)); !truthy(t166322) ? t166322 : Value(!truthy(get(g_71198, NM(610), SITE(103838)))); }); !truthy(t166323) ? t166323 : Value(less(get(g_71198, NM(296), SITE(103839)), Value(0.1), 0)); }); !truthy(t166324) ? t166324 : stands5_71220; }); !truthy(t166325) ? t166325 : Value(!truthy(get(hit3_71219, NM(211), SITE(103840)))); }); !truthy(t166326) ? t166326 : Value((left_71222 < 2.0)); }))) {
(void)(left_71222 = 0.0);
}
if (truthy(({ const bool t166329 = !truthy(get(g_71198, NM(610), SITE(103841))); !t166329 ? Value(t166329) : ({ const bool t166328 = !straight5_71215; t166328 ? Value(t166328) : ({ const Value t166327 = get(g_71198, NM(1521), SITE(103842)); !truthy(t166327) ? t166327 : stands5_71220; }); }); }))) {
(void)(left_71222 = 0.0);
}
if (truthy(({ const Value t166333 = ({ const Value t166330 = get(g_71198, NM(1144), SITE(103843)); !truthy(t166330) ? t166330 : Value((d_71207 > 120.0)); }); !truthy(t166333) ? t166333 : Value(equal(({ const Value t166331 = self; ({ const Value t166332[] = {g_71198, i_71199, dt_71202}; invoke(t166331, NM(3123), SITE(103844), t166332, uint32_t(3)); }); }), Value(false))); }))) {
(void)(left_71222 = ({ double t166343 = left_71222; Jmin(t166343, ({ double t166342 = ({ Value t166341 = add(get(i_71199, NM(103), SITE(103845)), Value(152.0)); Jmin(num(t166341), (truthy(({ const Value t166340 = ({ const Value t166338 = get(self, NM(1077), SITE(103852)); !truthy(t166338) ? t166338 : Value(({ Value t166337 = get(get(self, NM(1077), SITE(103853)), NM(103), SITE(103854)); less(t166337, add(get(i_71199, NM(103), SITE(103855)), Value(100.0)), 1); })); }); !truthy(t166340) ? t166340 : Value(({ Value t166339 = get(get(self, NM(1077), SITE(103856)), NM(103), SITE(103857)); less(t166339, get(g_71198, NM(103), SITE(103858)), 1); })); })) ? (({ double t166336 = ({ Value t166335 = get(get(self, NM(1077), SITE(103846)), NM(103), SITE(103847)); (num(t166335) - (num(({ Value t166334 = get(get(self, NM(1077), SITE(103848)), NM(85), SITE(103849)); add(t166334, get(g_71198, NM(85), SITE(103850))); })) / 2.0)); }); (t166336 - (1.3 * num(get(g_71198, NM(85), SITE(103851))))); }) - 3.0) : 1000000000000.0)); }); (t166342 - num(get(g_71198, NM(103), SITE(103859)))); })); }));
}
Value slow5_71223 = ({ const Value t166348 = ({ const Value t166344 = get(g_71198, NM(610), SITE(103860)); truthy(t166344) ? t166344 : Value((!truthy(get(g_71198, NM(1144), SITE(103861))) && !equal(get(g_71198, NM(428), SITE(103862)), home2_71209))); }); truthy(t166348) ? t166348 : ({ const Value t166347 = ({ const Value t166346 = ({ const Value t166345 = hit3_71219; !truthy(t166345) ? t166345 : stands5_71220; }); !truthy(t166346) ? t166346 : Value(!truthy(get(hit3_71219, NM(211), SITE(103863)))); }); !truthy(t166347) ? t166347 : Value((d_71207 > (-num(get(G.STOP_1423, NM(428), SITE(103864)))))); }); }); double top3_71224 = ({ double t166354 = (truthy(({ const bool t166352 = (d_71207 < (-num(get(G.STOP_1423, NM(428), SITE(103867))))); t166352 ? Value(t166352) : ({ const Value t166351 = get(g_71198, NM(1144), SITE(103868)); !truthy(t166351) ? t166351 : Value((d_71207 > 20.0)); }); })) ? ({ double t166350 = (truthy(({ const Value t166349 = get(g_71198, NM(1144), SITE(103865)); !truthy(t166349) ? t166349 : Value((d_71207 > 150.0)); })) ? 24.0 : 15.0); (t166350 * (truthy(get(g_71198, NM(1164), SITE(103866))) ? 1.7 : 1.0)); }) : (5.5 * hot3_71205)); double t166355 = (truthy(({ const Value t166353 = slow5_71223; !truthy(t166353) ? t166353 : Value((std::fabs(d_71207) < 170.0)); })) ? Jmin(3.2, (0.68 * num(get(g_71198, NM(85), SITE(103869))))) : 99.0); Jmin(Jmin(t166354, t166355), std::sqrt((((2.0 * 1.6) * hot3_71205) * Jmax(0.0, left_71222)))); }); Value was_71225 = get(g_71198, NM(296), SITE(103870));
(void)({ const double t166361 = Jmax(0.0, num(({ Value t166360 = get(g_71198, NM(296), SITE(103871)); add(t166360, ({ const Value t166356[] = {Value((top3_71224 - num(get(g_71198, NM(296), SITE(103872))))), Value((((-(({ Value t166358 = get(p_71218, NM(710), SITE(103873)); less(t166358, Value((1.0 + (({ Value t166357 = get(g_71198, NM(296), SITE(103874)); (num(t166357) * num(get(g_71198, NM(296), SITE(103875)))); }) / 7.0))), 0); }) ? 7.0 : 3.4)) * hot3_71205) * num(dt_71202))), Value((((truthy(({ const Value t166359 = get(g_71198, NM(1144), SITE(103876)); !truthy(t166359) ? t166359 : Value((d_71207 > 150.0)); })) ? 2.6 : 1.7) * hot3_71205) * num(dt_71202)))}; call(G.clamp4_264, undefined, t166356, uint32_t(3)); })); }))); set(g_71198, NM(296), Value(t166361), SITE(103877)); t166361; });
if ((left_71222 < 0.05)) {
(void)({ const double t166362 = 0.0; set(g_71198, NM(296), Value(t166362), SITE(103878)); t166362; });
}
double go4_71226 = ({ double t166363 = (num(get(g_71198, NM(296), SITE(103879))) * num(dt_71202)); Jmin(t166363, Jmax(0.0, num(get(p_71218, NM(710), SITE(103880))))); });
if (((go4_71226 > 0.0) && !truthy(({ const Value t166364 = self; ({ const Value t166365[] = {g_71198, ({ Value t166366 = G.YARD_1743; element(t166366, get(g_71198, NM(428), SITE(103881))); }), Value(go4_71226), get(g_71198, NM(296), SITE(103882)), i_71199, all6_71213, dt_71202}; invoke(t166364, NM(691), SITE(103883), t166365, uint32_t(7)); }); })))) {
(void)({ const double t166367 = 0.0; set(g_71198, NM(296), Value(t166367), SITE(103884)); t166367; });
}
(void)({ const double t166369 = ((({ Value t166368 = get(g_71198, NM(296), SITE(103885)); less(t166368, Value((num(was_71225) - (0.4 * num(dt_71202)))), 0); }) || (!truthy(get(g_71198, NM(1144), SITE(103886))) && less(get(g_71198, NM(296), SITE(103887)), Value(0.1), 0))) ? 1.0 : 0.0); set(g_71198, NM(392), Value(t166369), SITE(103888)); t166369; });
(void)({ const Value t166373 = ({ const Value t166372 = ({ const bool t166371 = (d_71207 < ((-num(get(G.STOP_1423, NM(428), SITE(103889)))) - 20.0)); t166371 ? Value(t166371) : ({ const Value t166370 = get(g_71198, NM(1144), SITE(103890)); !truthy(t166370) ? t166370 : Value(less(Value(d_71207), get(G.STOP_1423, NM(428), SITE(103891)), 1)); }); }); truthy(t166372) ? t166372 : Value(!!truthy(get(g_71198, NM(610), SITE(103892)))); }); set(g_71198, NM(626), t166373, SITE(103893)); t166373; });
if (truthy(get(g_71198, NM(610), SITE(103894)))) {
{
double gone2_71262 = ({ Value t166374 = get(g_71198, NM(374), SITE(103895)); (num(t166374) - num(get(get(g_71198, NM(610), SITE(103896)), NM(123), SITE(103897)))); });
(void)({ Value t166378 = get(g_71198, NM(610), SITE(103901)); ({ const Value t166377 = ({ const Value t166375 = get(get(g_71198, NM(610), SITE(103898)), NM(117), SITE(103899)); ({ const Value t166376[] = {Value(function(w11323, "", 1, {Value(gone2_71262)}, 2))}; invoke(t166375, NM(70), SITE(103900), t166376, uint32_t(1)); }); }); set(t166378, NM(117), t166377, SITE(103902)); t166377; }); });
if (truthy(({ const Value t166379[] = {Value(({ Value t166381 = get(g_71198, NM(442), SITE(103903)); (num(t166381) - num(({ Value t166380 = G.YARD_1743; element(t166380, get(g_71198, NM(428), SITE(103904))); }))); })), get(g_71198, NM(857), SITE(103905))}; call(G.inLane_1766, undefined, t166379, uint32_t(2)); }))) {
(void)({ const Value t166382 = null; set(g_71198, NM(610), t166382, SITE(103906)); t166382; });
}
}
}
bool waits_71227 = less(get(g_71198, NM(296), SITE(103907)), Value(0.1), 0);
(void)({ const Value t166384 = (waits_71227 ? add(({ const Value t166383 = get(g_71198, NM(859), SITE(103908)); truthy(t166383) ? t166383 : Value(0.0); }), dt_71202) : Value(0.0)); set(g_71198, NM(859), t166384, SITE(103909)); t166384; });
(void)({ const Value t166393 = (truthy(({ const bool t166392 = waits_71227; !t166392 ? Value(t166392) : ({ Value t166390; t166390 = ({ const Value t166391 = get(p_71218, NM(860), SITE(103913)); if (t166391.none()) goto L166389; get(t166391, NM(1077), SITE(103914)); }); L166389: t166390; }); })) ? add(({ const Value t166385 = get(g_71198, NM(3145), SITE(103910)); truthy(t166385) ? t166385 : Value(0.0); }), dt_71202) : (waits_71227 ? ({ const Value t166386 = get(g_71198, NM(3145), SITE(103911)); truthy(t166386) ? t166386 : Value(0.0); }) : Value(Jmax(0.0, ({ Value t166388 = ({ const Value t166387 = get(g_71198, NM(3145), SITE(103912)); truthy(t166387) ? t166387 : Value(0.0); }); (num(t166388) - (num(dt_71202) * 0.5)); }))))); set(g_71198, NM(3145), t166393, SITE(103915)); t166393; });
if (truthy(({ const Value t166405 = ({ const Value t166404 = ({ const Value t166402 = ({ const Value t166398 = ({ const Value t166397 = ({ Value t166395; t166395 = ({ const Value t166396 = get(p_71218, NM(860), SITE(103916)); if (t166396.none()) goto L166394; get(t166396, NM(1077), SITE(103917)); }); L166394: t166395; }); !truthy(t166397) ? t166397 : Value(waits_71227); }); !truthy(t166398) ? t166398 : Value(!truthy(get(g_71198, NM(3148), SITE(103918)))); }); !truthy(t166402) ? t166402 : Value(({ Value t166401 = get(g_71198, NM(3145), SITE(103919)); less(t166401, ({ const Value t166400 = ({ Value t166399 = G.PATIENCE2_2124; element(t166399, get(get(get(self, NM(4), SITE(103920)), NM(104), SITE(103921)), NM(80), SITE(103922))); }); truthy(t166400) ? t166400 : Value(4.0); }), 1); })); }); !truthy(t166404) ? t166404 : Value(({ Value t166403 = get(self, NM(507), SITE(103923)); less(t166403, get(self, NM(2349), SITE(103924)), 1); })); }); !truthy(t166405) ? t166405 : Value((std::fabs(num(get(get(self, NM(1077), SITE(103925)), NM(296), SITE(103926)))) < 0.5)); }))) {
{
if (!equal(({ Value t166407; t166407 = ({ const Value t166408 = self; const Value t166409 = get(t166408, NM(1028), SITE(103927)); if (t166409.none()) goto L166406; ({ const Value t166410[] = {g_71198, Value((30.0 - num(({ const Value t166411[] = {Value(d_71207), get(g_71198, NM(442), SITE(103928))}; call(G.lat_1751, undefined, t166411, uint32_t(2)); }))))}; call(t166409, t166408, t166410, uint32_t(2)); }); }); L166406: t166407; }), Value(false))) {
{
(void)({ const bool t166412 = true; set(g_71198, NM(3148), Value(t166412), SITE(103929)); t166412; });
(void)({ const Value t166413 = add(get(self, NM(507), SITE(103930)), Value(9.0)); set(self, NM(2349), t166413, SITE(103931)); t166413; });
}
}
}
}
if (waits_71227) {
{
for (Walk t166414(walkers4_71204); t166414.next();) { Value t_71264 = t166414.now();
if (({ Value t166415 = get(g_71198, NM(488), SITE(103932)); f918(t166415, get(t_71264, NM(488), SITE(103933)), Value((-0.1)), undefined); })) {
(void)({ Value t166417; t166417 = ({ const Value t166418 = self; const Value t166419 = get(t166418, NM(2467), SITE(103934)); if (t166419.none()) goto L166416; ({ const Value t166420[] = {get(t_71264, NM(60), SITE(103935)), Value((30.0 - num(({ const Value t166421[] = {Value(d_71207), get(g_71198, NM(442), SITE(103936))}; call(G.lat_1751, undefined, t166421, uint32_t(2)); })))), dt_71202, Value(true)}; call(t166419, t166418, t166420, uint32_t(4)); }); }); L166416: t166417; });
}
}
if (truthy(({ const Value t166427 = ({ const Value t166426 = ({ Value t166423; t166423 = ({ const Value t166424 = get(p_71218, NM(860), SITE(103937)); if (t166424.none()) goto L166422; get(t166424, NM(211), SITE(103938)); }); L166422: t166423; }); !truthy(t166426) ? t166426 : Value(({ Value t166425 = get(g_71198, NM(859), SITE(103939)); less(t166425, Value((truthy(get(g_71198, NM(610), SITE(103940))) ? 0.3 : 2.5)), 1); })); }); !truthy(t166427) ? t166427 : get(get(p_71218, NM(860), SITE(103941)), NM(60), SITE(103942)); }))) {
(void)({ Value t166429; t166429 = ({ const Value t166430 = self; const Value t166431 = get(t166430, NM(2467), SITE(103943)); if (t166431.none()) goto L166428; ({ const Value t166432[] = {get(get(p_71218, NM(860), SITE(103944)), NM(60), SITE(103945)), Value((30.0 - num(({ const Value t166433[] = {Value(d_71207), ({ Value t166434 = G.YARD_1743; element(t166434, get(g_71198, NM(428), SITE(103946))); })}; call(G.lat_1751, undefined, t166433, uint32_t(2)); })))), dt_71202, Value(less(get(g_71198, NM(858), SITE(103947)), Value(8.0), 1)), Value((30.0 - num(({ const Value t166435[] = {Value(d_71207), get(g_71198, NM(442), SITE(103948))}; call(G.lat_1751, undefined, t166435, uint32_t(2)); }))))}; call(t166431, t166430, t166432, uint32_t(5)); }); }); L166428: t166429; });
}
}
}
if ((!truthy(get(g_71198, NM(1144), SITE(103949))) && !truthy(get(g_71198, NM(610), SITE(103950))))) {
{
bool row9_71265 = (equal(get(g_71198, NM(428), SITE(103951)), home2_71209) && straight5_71215);
if (((row9_71265 && less(get(g_71198, NM(296), SITE(103952)), Value(0.05), 0)) && (({ Value t166436 = get(g_71198, NM(1132), SITE(103953)); (num(t166436) - num(get(g_71198, NM(103), SITE(103954)))); }) < 0.4))) {
{
(void)({ const double t166437 = 0.0; set(g_71198, NM(174), Value(t166437), SITE(103955)); t166437; });
(void)({ const bool t166438 = false; set(g_71198, NM(1164), Value(t166438), SITE(103956)); t166438; });
(void)({ const double t166439 = 0.0; set(g_71198, NM(859), Value(t166439), SITE(103957)); t166439; });
}
} else {
if ((!equal(get(g_71198, NM(753), SITE(103958)), TX(1391)) && ((!equal(get(g_71198, NM(428), SITE(103959)), home2_71209) && (near14_71217 < 2.5)) || less(get(g_71198, NM(859), SITE(103960)), Value(3.0), 1)))) {
{
Value q2_71267 = ({ const Value t166440 = self; ({ const Value t166441[] = {get(g_71198, NM(753), SITE(103961)), get(g_71198, NM(85), SITE(103962)), Value(true), g_71198}; invoke(t166440, NM(3144), SITE(103963), t166441, uint32_t(4)); }); });
if ((row9_71265 && (std::fabs(({ Value t166442 = get(g_71198, NM(1132), SITE(103964)); (num(t166442) - num(get(g_71198, NM(103), SITE(103965)))); })) < 2.4))) {
(void)({ const Value t166443 = get(g_71198, NM(103), SITE(103966)); set(g_71198, NM(1132), t166443, SITE(103967)); t166443; });
} else {
if (truthy(({ const Value t166450 = ({ const Value t166448 = q2_71267; !truthy(t166448) ? t166448 : Value(({ Value t166447 = get(q2_71267, NM(1132), SITE(103968)); less(t166447, ({ Value t166446 = get(g_71198, NM(103), SITE(103969)); add(t166446, (row9_71265 ? Value((-0.3)) : ({ Value t166445 = get(g_71198, NM(85), SITE(103970)); add(t166445, ({ const Value t166444[] = {get(g_71198, NM(85), SITE(103971))}; call(G.into_1768, undefined, t166444, uint32_t(1)); })); }))); }), 1); })); }); !truthy(t166450) ? t166450 : Value((std::fabs(({ Value t166449 = get(q2_71267, NM(1132), SITE(103972)); (num(t166449) - num(get(g_71198, NM(1132), SITE(103973)))); })) > 0.3)); }))) {
{
(void)({ const Value t166451 = get(q2_71267, NM(1132), SITE(103974)); set(g_71198, NM(1132), t166451, SITE(103975)); t166451; });
(void)({ const Value t166452 = get(q2_71267, NM(1107), SITE(103976)); set(g_71198, NM(1107), t166452, SITE(103977)); t166452; });
}
} else {
if ((!equal(get(g_71198, NM(428), SITE(103978)), home2_71209) || less(get(g_71198, NM(859), SITE(103979)), Value(25.0), 1))) {
(void)f11324(g_71198);
}
}
}
}
} else {
if ((equal(get(g_71198, NM(753), SITE(103980)), TX(1391)) && less(get(g_71198, NM(859), SITE(103981)), Value(25.0), 1))) {
(void)({ const Value t166453 = get(g_71198, NM(103), SITE(103982)); set(g_71198, NM(1132), t166453, SITE(103983)); t166453; });
}
}
}
(void)({ const bool t166454 = false; set(g_71198, NM(172), Value(t166454), SITE(103984)); t166454; });
}
}
if (({ Value t166456 = get(g_71198, NM(103), SITE(103985)); less(t166456, add(({ Value t166455 = get(i_71199, NM(103), SITE(103986)); add(t166455, get(G.STOP_1423, NM(123), SITE(103987))); }), Value(90.0)), 1); })) {
(void)({ const Value t166457 = get(self, NM(117), SITE(103988)); ({ const Value t166458[] = {n3_71203, Value(1.0)}; invoke(t166457, NM(540), SITE(103989), t166458, uint32_t(2)); }); });
}
return undefined;
}
// on14 63473
Value f11324(Value g_71198) { 
(void)({ const bool t166481 = true; set(g_71198, NM(1144), Value(t166481), SITE(104018)); t166481; });
(void)({ const bool t166484 = ({ const bool t166483 = ({ const bool t166482 = false; set(g_71198, NM(172), Value(t166482), SITE(104019)); t166482; }); set(g_71198, NM(1398), Value(t166483), SITE(104020)); t166483; }); set(g_71198, NM(737), Value(t166484), SITE(104021)); t166484; });
return undefined;
}
// low2 63745
Value w11341(const Call& c) { (void)c;     Value g_71316 = c[0]; 
double y_71317 = 1.0;
for (Walk t166585((truthy(get(g_71316, NM(51), SITE(104131))) ? ({ const Value t166587 = get(g_71316, NM(51), SITE(104129)); invoke(t166587, NM(212), SITE(104130), nullptr, uint32_t(0)); }) : g_71316)); t166585.next();) { const Value t166586 = listOf(t166585.now()); Value a2_71318 = element(t166586, 0.0); Value b_71319 = element(t166586, 1.0);
if ((std::fabs(num(a2_71318)) > 0.035)) {
(void)(y_71317 = Jmin(y_71317, num(b_71319)));
}
}
return Value(y_71317);
}
// P8 67726
Value w11403(const Call& c) { Globals& G = *now_; (void)c;     Value id_71504 = c[0]; Value r4_71505 = c[1]; Value o_71506 = c[2]; Value play_71507 = c[3]; 
return ({ const Value t167376 = G.PLAYS_2173; ({ const Value t167377[] = {({ Obj* t167378 = object(4); t167378->put(NM(80), id_71504); t167378->put(NM(61), r4_71505); copyInto(t167378, o_71506); t167378->put(NM(1112), play_71507); Value{t167378}; })}; invoke(t167376, NM(2), SITE(104709), t167377, uint32_t(1)); }); });
}
// function 68317
static Sleeper g11427(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71581 = c[0]; 
Value o_71582 = ({ const Value t167862 = S44_71581; ({ const Value t167863[] = {TX(1135)}; invoke(t167862, NM(1138), SITE(105066), t167863, uint32_t(1)); }); }); Value d_71583 = ({ const Value t167864 = S44_71581; ({ const Value t167865[] = {({ const Value t167866[] = {S44_71581}; call(G.breed_2178, undefined, t167866, uint32_t(1)); }), o_71582}; invoke(t167864, NM(1139), SITE(105067), t167865, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167867 = o_71582; ({ const Value t167868[] = {get(S44_71581, NM(7), SITE(105068)), get(S44_71581, NM(522), SITE(105069))}; invoke(t167867, NM(1136), SITE(105070), t167868, uint32_t(2)); }); })});
Value b_71584 = ({ const Value t167869 = S44_71581; ({ const Value t167870[] = {TX(1283), add(get(S44_71581, NM(7), SITE(105071)), Value(0.8)), Value((num(get(S44_71581, NM(522), SITE(105072))) - 0.05))}; invoke(t167869, NM(411), SITE(105073), t167870, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167871 = o_71582; ({ const Value t167872[] = {TX(1239), Value(1.6), made(SHAPE(299), {TX(1263), Value(1.0)})}; invoke(t167871, NM(1140), SITE(105074), t167872, uint32_t(3)); }); })});
(void)({ const bool t167873 = true; set(d_71583, NM(1141), Value(t167873), SITE(105075)); t167873; });
(void)(co_await Each{({ const Value t167874 = d_71583; ({ const Value t167875[] = {add(get(S44_71581, NM(7), SITE(105076)), Value(0.35)), Value((num(get(S44_71581, NM(522), SITE(105077))) - 0.06))}; invoke(t167874, NM(1136), SITE(105078), t167875, uint32_t(2)); }); })});
(void)({ const double t167876 = 1.0; set(d_71583, NM(370), Value(t167876), SITE(105079)); t167876; });
(void)({ const double t167877 = 0.9; set(d_71583, NM(1006), Value(t167877), SITE(105080)); t167877; });
(void)({ const Value t167878 = S44_71581; ({ const Value t167879[] = {TX(1373), Value((-24.0)), d_71583}; invoke(t167878, NM(1122), SITE(105081), t167879, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167880 = o_71582; ({ const Value t167881[] = {TX(1213), ({ const Value t167882 = S44_71581; ({ const Value t167883[] = {Value(5.0), Value(9.0)}; invoke(t167882, NM(126), SITE(105082), t167883, uint32_t(2)); }); })}; invoke(t167880, NM(1140), SITE(105083), t167881, uint32_t(2)); }); })});
(void)({ const double t167884 = 0.0; set(d_71583, NM(1006), Value(t167884), SITE(105084)); t167884; });
(void)(co_await Each{({ const Value t167885 = o_71582; ({ const Value t167886[] = {TX(1238), Value(1.4)}; invoke(t167885, NM(1140), SITE(105085), t167886, uint32_t(2)); }); })});
(void)({ const bool t167887 = true; set(b_71584, NM(1144), Value(t167887), SITE(105086)); t167887; });
(void)({ const bool t167888 = false; set(d_71583, NM(1141), Value(t167888), SITE(105087)); t167888; });
(void)(co_await Each{({ const Value t167889 = o_71582; invoke(t167889, NM(143), SITE(105088), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11427(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11427(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68862
static Sleeper g11479(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71725 = c[0]; 
Value a2_71726 = ({ const Value t168975 = S44_71725; ({ const Value t168976[] = {TX(1135)}; invoke(t168975, NM(1138), SITE(105847), t168976, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168977 = a2_71726; ({ const Value t168978[] = {get(S44_71725, NM(7), SITE(105848)), get(S44_71725, NM(522), SITE(105849))}; invoke(t168977, NM(1136), SITE(105850), t168978, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168979 = a2_71726; ({ const Value t168980[] = {TX(1158), ({ const Value t168981 = S44_71725; ({ const Value t168982[] = {Value(5.0), Value(10.0)}; invoke(t168981, NM(126), SITE(105851), t168982, uint32_t(2)); }); })}; invoke(t168979, NM(1140), SITE(105852), t168980, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168983 = a2_71726; ({ const Value t168984[] = {TX(1125), Value(8.0), made(SHAPE(182), {TX(1078)})}; invoke(t168983, NM(1140), SITE(105853), t168984, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168985 = a2_71726; ({ const Value t168986[] = {TX(1408), Value(2.0)}; invoke(t168985, NM(1140), SITE(105854), t168986, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168987 = a2_71726; invoke(t168987, NM(143), SITE(105855), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11479(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11479(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// near4 70360
Value w11580(const Call& c) { Globals& G = *now_; (void)c;     Value g_72057 = c[0]; Value s2_72058 = c[1]; Value z_72059 = c[2]; Value w_72060 = c[3]; Value more8_72061 = c[4]; 
double X_72062 = (num(s2_72058) - num(get(g_72057, NM(103), SITE(106909)))); double Y_72063 = ({ double t170312 = (30.0 - num(z_72059)); (t170312 - num(get(g_72057, NM(442), SITE(106910)))); }); Value a2_72064 = ({ const Value t170313 = get(g_72057, NM(857), SITE(106911)); truthy(t170313) ? t170313 : Value(0.0); }); double c2_72065 = std::cos(num(a2_72064)); double q2_72066 = std::sin(num(a2_72064));
return Value((less(({ const Value t170314[] = {Value(((Y_72063 * c2_72065) - (X_72062 * q2_72066)))}; call(G.abs8_2214, undefined, t170314, uint32_t(1)); }), w_72060, 0) && ({ Value t170316 = ({ const Value t170315[] = {Value(((X_72062 * c2_72065) + (Y_72063 * q2_72066)))}; call(G.abs8_2214, undefined, t170315, uint32_t(1)); }); less(t170316, add(Value((num(get(g_72057, NM(85), SITE(106912))) / 2.0)), more8_72061), 0); })));
}
// run 70475
Value w11590(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_72104 = c[0]; Value gen_72105 = c[1]; 
(void)({ const Value t170508 = get(self, NM(3166), SITE(107135)); ({ const Value t170509[] = {S44_72104}; invoke(t170508, NM(2), SITE(107136), t170509, uint32_t(1)); }); });
(void)({ const Value t170510 = get(self, NM(174), SITE(107137)); set(S44_72104, NM(123), t170510, SITE(107138)); t170510; });
Value q2_72106 = made(SHAPE(1789), {gen_72105, Value(false)});
if (!truthy(get(({ const Value t170511 = gen_72105; invoke(t170511, NM(113), SITE(107139), nullptr, uint32_t(0)); }), NM(862), SITE(107140)))) {
(void)({ const Value t170512 = get(S44_72104, NM(1623), SITE(107141)); ({ const Value t170513[] = {q2_72106}; invoke(t170512, NM(2), SITE(107142), t170513, uint32_t(1)); }); });
}
(void)({ Value t170515; t170515 = ({ const Value t170516 = self; const Value t170517 = get(t170516, NM(2104), SITE(107143)); if (t170517.none()) goto L170514; ({ const Value t170518[] = {made(SHAPE(1797), {get(self, NM(174), SITE(107144)), get(get(S44_72104, NM(1112), SITE(107145)), NM(80), SITE(107146)), get(get(S44_72104, NM(1112), SITE(107147)), NM(61), SITE(107148))})}; call(t170517, t170516, t170518, uint32_t(1)); }); }); L170514: t170515; });
return undefined;
}
// spot 70640
Value w11631(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_72201 = c[0]; 
if ((({ Value t170797 = get(p_72201, NM(1180), SITE(107424)); !equal(t170797, ({ 0.0; undefined; })); }) && !(({ Value t170798 = get(p_72201, NM(1180), SITE(107425)); less(t170798, add(element(get(self, NM(545), SITE(107426)), 0.0), Value(1.0)), 1); }) && ({ Value t170799 = get(p_72201, NM(1180), SITE(107427)); less(t170799, Value((num(element(get(self, NM(545), SITE(107428)), 1.0)) - 1.0)), 0); })))) {
return null;
}
if (equal(get(p_72201, NM(1121), SITE(107429)), TX(1113))) {
{
Value F6_72216 = ({ const Value t170801 = ({ const Value t170800 = get(self, NM(1671), SITE(107430)); truthy(t170800) ? t170800 : Value(array()); }); ({ const Value t170802[] = {Value(function(w11632, "", 1, {self}, 2))}; invoke(t170801, NM(70), SITE(107431), t170802, uint32_t(1)); }); });
return (({ Value t170803 = lengthOf(F6_72216, SITE(107433)); less(t170803, Value((truthy(get(self, NM(1892), SITE(107434))) ? 0.0 : 1.0)), 1); }) ? made(SHAPE(1806), {get(element(F6_72216, 0.0), NM(7), SITE(107432)), Value(25.2), Value(0.0), TX(1113)}) : null);
}
}
Box* zn_72202 = box((truthy(({ const Value t170808 = global(NM(122), SITE(107440)); ({ const Value t170809[] = {get(p_72201, NM(1121), SITE(107441))}; invoke(t170808, NM(773), SITE(107442), t170809, uint32_t(1)); }); })) ? ({ Value t170806 = get(p_72201, NM(1121), SITE(107435)); element(t170806, double(i32(({ Value t170805 = ({ const Value t170804 = self; invoke(t170804, NM(1391), SITE(107436), nullptr, uint32_t(0)); }); (num(t170805) * num(lengthOf(get(p_72201, NM(1121), SITE(107437)), SITE(107438)))); })) | i32(0.0))); }) : ({ const Value t170807 = get(p_72201, NM(1121), SITE(107439)); truthy(t170807) ? t170807 : TX(638); })));
Value w_72203 = ({ const Value t170810 = get(p_72201, NM(4), SITE(107443)); truthy(t170810) ? t170810 : Value(2.4); });
if ((((equal(zn_72202->v, TX(272)) && !equal(get(get(self, NM(1145), SITE(107444)), NM(83), SITE(107445)), TX(55))) && ({ Value t170811 = element(get(self, NM(545), SITE(107446)), 0.0); less(t170811, Value(((-12.0) - num(w_72203))), 1); })) && ({ Value t170812 = element(get(self, NM(545), SITE(107447)), 1.0); less(t170812, add(Value(18.0), w_72203), 0); }))) {
(void)(zn_72202->v = TX(1120));
}
if (equal(zn_72202->v, TX(1129))) {
(void)(zn_72202->v = TX(1120));
}
if (truthy(({ const Value t170816 = ({ const Value t170815 = ({ const Value t170814 = ({ const bool t170813 = equal(zn_72202->v, TX(1120)); !t170813 ? Value(t170813) : get(self, NM(287), SITE(107448)); }); !truthy(t170814) ? t170814 : Value(!equal(get(get(self, NM(1145), SITE(107449)), NM(83), SITE(107450)), TX(55))); }); !truthy(t170815) ? t170815 : get(self, NM(1077), SITE(107451)); }); !truthy(t170816) ? t170816 : Value(less(get(get(self, NM(1077), SITE(107452)), NM(522), SITE(107453)), Value(17.0), 1)); }))) {
{
if ((!truthy(({ const Value t170817 = global(NM(122), SITE(107454)); ({ const Value t170818[] = {get(p_72201, NM(1121), SITE(107455))}; invoke(t170817, NM(773), SITE(107456), t170818, uint32_t(1)); }); })) || !truthy(({ const Value t170819 = get(p_72201, NM(1121), SITE(107457)); ({ const Value t170820[] = {TX(638)}; invoke(t170819, NM(443), SITE(107458), t170820, uint32_t(1)); }); })))) {
return null;
}
(void)(zn_72202->v = TX(638));
}
}
Value z_72204 = ((equal(zn_72202->v, TX(1149)) && equal(get(get(self, NM(1145), SITE(107460)), NM(83), SITE(107461)), TX(55))) ? Value(22.9) : ({ const Value t170822 = ({ Value t170821 = G.Z2_2220; element(t170821, zn_72202->v); }); !t170822.none() ? t170822 : get(G.Z2_2220, NM(784), SITE(107459)); })); Value E2_72205 = get(self, NM(287), SITE(107462)); double near14_72206 = (truthy(E2_72205) ? ({ Value t170823 = add(z_72204, get(E2_72205, NM(517), SITE(107463))); (num(t170823) / num(add(Value(21.5), get(E2_72205, NM(517), SITE(107464))))); }) : 1.0); const Value t170826 = listOf(({ const Value t170824 = get(self, NM(545), SITE(107465)); ({ const Value t170825[] = {Value(function(w11633, "", 1, {E2_72205, Value(near14_72206)}, 2))}; invoke(t170824, NM(16), SITE(107466), t170825, uint32_t(1)); }); })); Value a2_72207 = element(t170826, 0.0); Value b_72208 = element(t170826, 1.0); Value P15_72209 = get(self, NM(1145), SITE(107467)); Value R6_72210 = (equal(get(P15_72209, NM(83), SITE(107468)), TX(55)) ? made(SHAPE(1807), {listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)})}) : made(SHAPE(1808), {listed({Value((-55.0)), Value(55.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-40.0)), Value(40.0)}), listed({Value((-50.0)), Value(50.0)})})); const Value t170828 = listOf(({ const Value t170827 = element(R6_72210, zn_72202->v); truthy(t170827) ? t170827 : listed({Value((-50.0)), Value(50.0)}); })); Value lo_72211 = element(t170828, 0.0); Value hi_72212 = element(t170828, 1.0); Value A3_72213 = ({ const Value t170829[] = {lo_72211, add(add(a2_72207, Value((num(w_72203) / 2.0))), Value(0.6))}; call(G.max9_2213, undefined, t170829, uint32_t(2)); }); Value B14_72214 = ({ const Value t170830[] = {hi_72212, Value(((num(b_72208) - (num(w_72203) / 2.0)) - 0.6))}; call(G.min9_2212, undefined, t170830, uint32_t(2)); });
if (less(B14_72214, A3_72213, 0)) {
return (truthy(get(p_72201, NM(1124), SITE(107469))) ? made(SHAPE(1806), {({ const Value t170831[] = {Value((num(add(a2_72207, b_72208)) / 2.0)), lo_72211, hi_72212}; call(G.clamp8_2218, undefined, t170831, uint32_t(3)); }), z_72204, Value(0.0), zn_72202->v}) : null);
}
Value best2_72215 = null;
{ double n3_72219 = 0.0;
for (; (n3_72219 < 48.0); (n3_72219 = (n3_72219 + 1.0))) {
{
Value x_72220 = add(A3_72213, Value(({ double t170834 = (num(B14_72214) - num(A3_72213)); (t170834 * num(({ const Value t170833 = self; invoke(t170833, NM(1391), SITE(107470), nullptr, uint32_t(0)); }))); })));
if ((((equal(zn_72202->v, TX(272)) && !equal(get(P15_72209, NM(83), SITE(107471)), TX(55))) && less(x_72220, Value((-11.0)), 1)) && less(x_72220, Value(17.0), 0))) {
continue;
}
if (truthy(({ const Value t170839 = ({ const bool t170835 = equal(zn_72202->v, TX(1129)); !t170835 ? Value(t170835) : get(self, NM(1077), SITE(107472)); }); !truthy(t170839) ? t170839 : Value(({ Value t170838 = ({ const Value t170836[] = {Value((num(x_72220) - num(get(get(self, NM(1077), SITE(107473)), NM(7), SITE(107474)))))}; call(G.abs8_2214, undefined, t170836, uint32_t(1)); }); less(t170838, Value(({ double t170837 = (num(get(get(self, NM(1077), SITE(107475)), NM(85), SITE(107476))) / 2.0); (t170837 + (num(w_72203) / 2.0)); })), 0); })); }))) {
continue;
}
if (((equal(zn_72202->v, TX(1535)) || equal(zn_72202->v, TX(638))) && ({ Value t170842 = ({ const Value t170840[] = {Value((num(x_72220) - num(({ const Value t170841 = get(P15_72209, NM(1083), SITE(107477)); !t170841.none() ? t170841 : Value(99.0); }))))}; call(G.abs8_2214, undefined, t170840, uint32_t(1)); }); less(t170842, Value(((num(w_72203) / 2.0) + 0.5)), 0); }))) {
continue;
}
if (truthy(({ const Value t170843 = get(self, NM(3166), SITE(107478)); ({ const Value t170844[] = {Value(function(w11634, "", 1, {Value(reinterpret_cast<uint64_t>(zn_72202), 0), x_72220, w_72203}, 2))}; invoke(t170843, NM(73), SITE(107479), t170844, uint32_t(1)); }); }))) {
continue;
}
if (!truthy(({ const Value t170845 = self; ({ const Value t170846[] = {x_72220, z_72204, w_72203, Value((n3_72219 > 43.0))}; invoke(t170845, NM(1858), SITE(107480), t170846, uint32_t(4)); }); }))) {
continue;
}
Value cover3_72221 = ({ const Value t170847 = self; ({ const Value t170848[] = {x_72220, z_72204, Value(((equal(get(p_72201, NM(61), SITE(107481)), Value(0.0)) && less(w_72203, Value(3.0), 0)) ? 0.5 : 1.0))}; invoke(t170847, NM(3171), SITE(107482), t170848, uint32_t(3)); }); });
if (less(cover3_72221, Value(0.05), 1)) {
{
if ((!truthy(best2_72215) || less(cover3_72221, get(best2_72215, NM(1078), SITE(107483)), 0))) {
(void)(best2_72215 = made(SHAPE(1809), {x_72220, z_72204, w_72203, zn_72202->v, cover3_72221}));
}
continue;
}
}
return made(SHAPE(1806), {x_72220, z_72204, w_72203, zn_72202->v});
}
} }
if (truthy(best2_72215)) {
return best2_72215;
}
return (truthy(get(p_72201, NM(1124), SITE(107485))) ? made(SHAPE(1806), {add(A3_72213, Value(({ double t170850 = (num(B14_72214) - num(A3_72213)); (t170850 * num(({ const Value t170849 = self; invoke(t170849, NM(1391), SITE(107484), nullptr, uint32_t(0)); }))); }))), z_72204, Value(0.0), zn_72202->v}) : null);
}
// locked 70795
Value w11659(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t171092 = ({ const Value t171090 = ({ const Value t171089 = self; invoke(t171089, NM(292), SITE(107685), nullptr, uint32_t(0)); }); ({ const Value t171091[] = {Value(function(w11660, "", 1, {}, 2))}; invoke(t171090, NM(70), SITE(107686), t171091, uint32_t(1)); }); }); ({ const Value t171093[] = {Value(function(w11661, "", 1, {self}, 2))}; invoke(t171092, NM(16), SITE(107687), t171093, uint32_t(1)); }); });
}
// function 72528
Value w11785(const Call& c) { (void)c;   const double s2_73099 = num(c.fn->held_()[0]);  Value q3_73105 = c[0]; 
return Value(less(get(q3_73105, NM(101), SITE(108737)), Value((s2_73099 - 420.0)), 1));
}
// function 72540
Value w11789(const Call& c) { (void)c;   const Value e_73110 = c.fn->held_()[0];  Value q2_73122 = c[0]; 
return ({ const bool t172712 = !truthy(element(q2_73122, 2.0)); t172712 ? Value(t172712) : ({ const Value t172709 = q2_73122; const Value t172710 = element(t172709, Value(2.0)); ({ const Value t172711[] = {e_73110}; call(t172710, t172709, t172711, uint32_t(1)); }); }); });
}
// star 72910
Value w11819(const Call& c) { Globals& G = *now_; (void)c;      
return G.star_7623;
}
// function 73649
Value w11943(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73842 = c.fn->held_()[0]; const Value s1_73843 = c.fn->held_()[1]; const double sa_73840 = num(c.fn->held_()[2]); const double ca_73839 = num(c.fn->held_()[3]); const Value k_73841 = c.fn->held_()[4]; const Value s2_73835 = c.fn->held_()[5]; const Value ph_73836 = c.fn->held_()[6]; const double feather2_73844 = num(c.fn->held_()[7]);  Value U2_73845 = c[0]; Value Z7_73846 = c[1]; Value lod_73847 = c[2]; 
Value m3_73848 = ({ const Value t173761[] = {add(Value((num(U2_73845) * 0.1)), s0_73842), add(Value((num(Z7_73846) * 0.1)), s1_73843)}; call(G.fb_2288, undefined, t173761, uint32_t(2)); }); Value m22_73849 = ({ const Value t173762[] = {add(Value((num(U2_73845) * 0.5)), s1_73843), add(Value((num(Z7_73846) * 0.3)), s0_73842)}; call(G.fb_2288, undefined, t173762, uint32_t(2)); }); double y_73850 = ({ double t173763 = (num(U2_73845) * sa_73840); (t173763 + (num(Z7_73846) * ca_73839)); }); double x_73851 = (({ double t173765 = ({ double t173764 = (num(U2_73845) * ca_73839); (t173764 - (num(Z7_73846) * sa_73840)); }); (t173765 + (0.07 * num(m3_73848))); }) * num(k_73841));
double q2_73852 = 0.0;
{ double j_73853 = (-1.0);
for (; (j_73853 < 2.0); (j_73853 = (j_73853 + 1.0))) {
{
double i_73854 = (std::floor(x_73851) + j_73853); Value on14_73855 = ({ const Value t173767[] = {s2_73835, Value(31.0), Value(i_73854)}; call(G.hash_268, undefined, t173767, uint32_t(3)); });
if (less(on14_73855, Value(0.1), 0)) {
continue;
}
double e_73856 = (((x_73851 - i_73854) - 0.5) - (0.3 * (num(({ const Value t173768[] = {s2_73835, Value(33.0), Value(i_73854)}; call(G.hash_268, undefined, t173768, uint32_t(3)); })) - 0.5))); double wd_73857 = (0.13 + (0.15 * num(({ const Value t173769[] = {s2_73835, Value(32.0), Value(i_73854)}; call(G.hash_268, undefined, t173769, uint32_t(3)); })))); Value sh4_73858 = ({ Value t173772 = ({ const Value t173770[] = {Value((((y_73850 * 0.15) + (num(on14_73855) * 7.7)) + (0.12 * e_73856))), Value(({ double t173771 = (num(on14_73855) * 3.3); (t173771 + (num(ph_73836) * 0.003)); }))}; call(G.fb_2288, undefined, t173770, uint32_t(2)); }); add(t173772, Value((0.35 * num(m22_73849)))); }); Value bar4_73859 = ({ const Value t173773[] = {Value((((y_73850 + ((feather2_73844 * e_73856) * 0.7)) * 0.95) + (num(on14_73855) * 5.0))), add(Value((x_73851 * 0.1)), s1_73843)}; call(G.fb_2288, undefined, t173773, uint32_t(2)); }); Value th2_73860 = ({ const Value t173774[] = {add(Value(((y_73850 + ((feather2_73844 * e_73856) * 1.2)) * 2.3)), on14_73855), add(Value((e_73856 * 0.3)), s0_73842)}; call(G.fb_2288, undefined, t173774, uint32_t(2)); }); double v_73861 = ((e_73856 + (0.1 * num(m22_73849))) / wd_73857);
(void)(q2_73852 = ({ double t173780 = q2_73852; (t173780 + ({ double t173779 = (std::exp((((-v_73861) * v_73861) * 1.1)) * num(({ const Value t173775[] = {sh4_73858, Value((-0.55)), Value(0.12)}; call(G.ease_267, undefined, t173775, uint32_t(3)); }))); (t173779 * num(({ const Value t173776[] = {Value(({ double t173778 = (0.62 + (num(({ const Value t173777[] = {Value(0.15), Value(0.85), lod_73847}; call(G.mix3_265, undefined, t173777, uint32_t(3)); })) * num(bar4_73859))); (t173778 + ((0.6 * num(th2_73860)) * num(lod_73847))); }))}; call(G.clamp4_264, undefined, t173776, uint32_t(1)); }))); })); }));
}
} }
(void)(G.A_2290 = Value((1.0 - std::exp(((-1.5) * q2_73852)))));
(void)(G.H3_2291 = Value(0.0));
(void)(G.O_2292 = Value((0.2 * (1.0 - num(G.A_2290)))));
return undefined;
}
// relight 74510
static Sleeper g11982(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
for (Walk t174242(({ Arr* t174243 = array(1); spread(t174243, ({ const Value t174244 = get(self, NM(637), SITE(109523)); invoke(t174244, NM(1419), SITE(109524), nullptr, uint32_t(0)); })); Value{t174243}; })); t174242.next();) { Value q2_74027 = t174242.now();
{
if ((((!truthy(get(q2_74027, NM(60), SITE(109525))) || !truthy(get(q2_74027, NM(923), SITE(109526)))) || ({ Value t174245 = get(q2_74027, NM(3184), SITE(109527)); !equal(t174245, get(self, NM(126), SITE(109528))); })) || !truthy(get(q2_74027, NM(189), SITE(109529))))) {
continue;
}
(void)({ const Value t174246 = made(SHAPE(1845), {q2_74027, Value(0.0)}); set(self, NM(3177), t174246, SITE(109530)); t174246; });
(void)({ const Value t174247 = self; ({ const Value t174248[] = {q2_74027}; invoke(t174247, NM(190), SITE(109531), t174248, uint32_t(1)); }); });
Value h4_74028 = get(self, NM(1870), SITE(109532)); Value now5_74029 = ({ Arr* t174249 = array(6); spread(t174249, ({ const Value t174250 = get(self, NM(3180), SITE(109533)); ({ const Value t174251[] = {Value(function(w11983, "", 2, {}, 2))}; invoke(t174250, NM(70), SITE(109534), t174251, uint32_t(1)); }); })); t174249->push(Value((90.0 * num(get(h4_74028, NM(1249), SITE(109535)))))); t174249->push(Value((90.0 * num(get(h4_74028, NM(1250), SITE(109536)))))); t174249->push(Value((90.0 * num(get(h4_74028, NM(1251), SITE(109537)))))); t174249->push(Value((200.0 * num(get(h4_74028, NM(886), SITE(109538)))))); t174249->push(Value((200.0 * num(get(h4_74028, NM(1252), SITE(109539)))))); Value{t174249}; });
Value u_74030 = ({ const Value t174252 = self; ({ const Value t174253[] = {q2_74027, Value(true)}; invoke(t174252, NM(627), SITE(109540), t174253, uint32_t(2)); }); });
if (truthy(({ const Value t174259 = ({ const Value t174256 = ({ const Value t174255 = get(q2_74027, NM(3186), SITE(109541)); !truthy(t174255) ? t174255 : Value(({ Value t174254 = get(get(q2_74027, NM(3186), SITE(109542)), NM(267), SITE(109543)); equal(t174254, get(q2_74027, NM(60), SITE(109544))); })); }); !truthy(t174256) ? t174256 : Value((std::fabs((num(u_74030) - num(get(q2_74027, NM(125), SITE(109545))))) < 0.02)); }); !truthy(t174259) ? t174259 : ({ const Value t174257 = now5_74029; ({ const Value t174258[] = {Value(function(w11984, "", 2, {q2_74027}, 2))}; invoke(t174257, NM(529), SITE(109546), t174258, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t174260 = null; set(self, NM(3177), t174260, SITE(109547)); t174260; });
continue;
}
}
(void)({ const Value t174261 = now5_74029; set(q2_74027, NM(3186), t174261, SITE(109548)); t174261; });
(void)({ const Value t174262 = get(q2_74027, NM(60), SITE(109549)); set(now5_74029, NM(267), t174262, SITE(109550)); t174262; });
Value img_74031 = ({ const Value t174263 = self; ({ const Value t174264[] = {q2_74027}; invoke(t174263, NM(947), SITE(109551), t174264, uint32_t(1)); }); });
if (truthy(img_74031)) {
{
(void)({ const Value t174265[] = {get(q2_74027, NM(60), SITE(109552)), get(q2_74027, NM(129), SITE(109553)), u_74030, get(img_74031, NM(235), SITE(109554)), get(self, NM(3180), SITE(109555)), get(self, NM(1870), SITE(109556)), Value(0.0), Value(({ Value t174266 = get(q2_74027, NM(879), SITE(109557)); (num(t174266) * num(get(q2_74027, NM(1261), SITE(109558)))); }))}; call(G.tint3_7596, undefined, t174265, uint32_t(8)); });
(void)({ const Value t174267 = self; ({ const Value t174268[] = {q2_74027, made(SHAPE(1846), {q2_74027, img_74031, get(get(self, NM(3177), SITE(109559)), NM(126), SITE(109560)), u_74030})}; invoke(t174267, NM(233), SITE(109561), t174268, uint32_t(2)); }); });
}
}
(void)({ const Value t174269 = null; set(self, NM(3177), t174269, SITE(109562)); t174269; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w11982(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11982(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 75931
Value w12055(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74396 = c[0]; 
return ({ const Value t175601[] = {get(q2_74396, NM(268), SITE(110820)), Value(0.5), Value(0.8)}; call(G.ease_267, undefined, t175601, uint32_t(3)); });
}
// swarm 76819
Value w12131(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const double dusty2_74784 = num(c.fn->held_()[0]); const Value css12_74760 = c.fn->held_()[1]; const Value mixc18_74761 = c.fn->held_()[2]; const Value L5_74762 = c.fn->held_()[3]; const Value air_74776 = c.fn->held_()[4]; const Value c2_74759 = c.fn->held_()[5]; const Value time_74764 = c.fn->held_()[6]; const Value q2_74758 = c.fn->held_()[7]; const double slim4_74773 = num(c.fn->held_()[8]); const double m3_74767 = num(c.fn->held_()[9]); const Value K2_74757 = c.fn->held_()[10]; const Value z_74766 = c.fn->held_()[11]; const Value G23_74768 = c.fn->held_()[12];  Value front7_74798 = c[0]; 
if ((dusty2_74784 < 0.05)) {
return undefined;
}
double n3_74799 = Jround(((34.0 * num(get(get(self, NM(296), SITE(111946)), NM(819), SITE(111947)))) + 8.0));
(void)({ const Value t177041 = ({ const Value t177039[] = {({ const Value t177040[] = {listed({Value(44.0), Value(40.0), Value(36.0)}), get(L5_74762, NM(506), SITE(111948)), Value((num(air_74776) * 0.6))}; call(mixc18_74761, undefined, t177040, uint32_t(3)); }), Value((0.95 * dusty2_74784))}; call(css12_74760, undefined, t177039, uint32_t(2)); }); set(c2_74759, NM(27), t177041, SITE(111949)); t177041; });
(void)({ const Value t177042 = c2_74759; invoke(t177042, NM(119), SITE(111950), nullptr, uint32_t(0)); });
{ double i_74800 = 0.0;
for (; (i_74800 < n3_74799); (i_74800 = (i_74800 + 1.0))) {
{
double w_74801 = (1.9 / (1.0 + (0.5 * num(({ const Value t177044[] = {Value(i_74800), Value(81.0)}; call(G.hash_268, undefined, t177044, uint32_t(2)); }))))); double a2_74802 = ({ double t177047 = (num(time_74764) * w_74801); (t177047 + ({ Value t177046 = ({ const Value t177045[] = {Value(i_74800), Value(82.0)}; call(G.hash_268, undefined, t177045, uint32_t(2)); }); (num(t177046) * G.TAU27_2404); })); }); bool F6_74803 = (std::sin(a2_74802) > 0.0);
if (!equal(Value(F6_74803), front7_74798)) {
continue;
}
double h4_74804 = ({ double t177050 = (150.0 * Jpow(num(({ const Value t177048[] = {Value(i_74800), Value(83.0)}; call(G.hash_268, undefined, t177048, uint32_t(2)); })), 1.7)); (t177050 + (12.0 * std::sin(({ double t177049 = (num(time_74764) * 0.8); (t177049 + i_74800); })))); }); double R6_74805 = (((({ Value t177052 = get(q2_74758, NM(61), SITE(111951)); (num(t177052) * (1.2 + (1.5 * num(({ const Value t177051[] = {Value(i_74800), Value(84.0)}; call(G.hash_268, undefined, t177051, uint32_t(2)); }))))); }) + (0.16 * h4_74804)) * slim4_74773) + 6.0); Value x_74806 = add(f12125(Value(h4_74804), K2_74757, q2_74758, time_74764, z_74766), Value(((std::cos(a2_74802) * R6_74805) * m3_74767))); double y_74807 = (num(f12126(Value(h4_74804), K2_74757, G23_74768, z_74766)) - (((std::sin(a2_74802) * R6_74805) * 0.16) * m3_74767)); double s2_74808 = Jmax(0.7, ({ double t177054 = ((1.2 + (3.0 * num(({ const Value t177053[] = {Value(i_74800), Value(85.0)}; call(G.hash_268, undefined, t177053, uint32_t(2)); })))) * m3_74767); (t177054 * (less(get(q2_74758, NM(522), SITE(111952)), Value(420.0), 0) ? 0.8 : 1.0)); })); double b_74809 = ({ double t177055 = (num(time_74764) * 5.0); (t177055 + i_74800); });
(void)({ const Value t177056 = c2_74759; ({ const Value t177057[] = {add(x_74806, Value((std::cos(b_74809) * s2_74808))), Value((y_74807 + (std::sin(b_74809) * s2_74808)))}; invoke(t177056, NM(326), SITE(111953), t177057, uint32_t(2)); }); });
(void)({ const Value t177058 = c2_74759; ({ const Value t177059[] = {Value((num(x_74806) - ((std::sin(b_74809) * s2_74808) * 0.4))), Value((y_74807 + ((std::cos(b_74809) * s2_74808) * 0.4)))}; invoke(t177058, NM(276), SITE(111954), t177059, uint32_t(2)); }); });
(void)({ const Value t177060 = c2_74759; ({ const Value t177061[] = {Value((num(x_74806) - (std::cos(b_74809) * s2_74808))), Value((y_74807 - (std::sin(b_74809) * s2_74808)))}; invoke(t177060, NM(276), SITE(111955), t177061, uint32_t(2)); }); });
(void)({ const Value t177062 = c2_74759; invoke(t177062, NM(277), SITE(111956), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t177063 = c2_74759; invoke(t177063, NM(204), SITE(111957), nullptr, uint32_t(0)); });
if (truthy(({ const Value t177064 = front7_74798; !truthy(t177064) ? t177064 : Value(less(get(q2_74758, NM(522), SITE(111958)), Value(460.0), 0)); }))) {
{
Value a2_74810 = ({ double t177065 = (num(time_74764) * 0.9); add(Value(t177065), get(q2_74758, NM(516), SITE(111959))); }); double F6_74811 = std::sin(num(a2_74810));
if ((F6_74811 > 0.0)) {
{
double h4_74812 = (34.0 + (18.0 * std::sin((num(time_74764) * 0.5)))); Value x_74813 = ({ Value t177066 = f12125(Value(h4_74812), K2_74757, q2_74758, time_74764, z_74766); add(t177066, Value(((std::cos(num(a2_74810)) * ((num(get(q2_74758, NM(61), SITE(111960))) * 1.8) + 8.0)) * m3_74767))); }); double k_74814 = Jmax(3.4, (m3_74767 * 1.7));
(void)({ const Value t177067 = c2_74759; invoke(t177067, NM(35), SITE(111961), nullptr, uint32_t(0)); });
(void)({ const Value t177068 = c2_74759; ({ const Value t177069[] = {x_74813, Value((num(f12126(Value(h4_74812), K2_74757, G23_74768, z_74766)) - ((F6_74811 * 5.0) * m3_74767)))}; invoke(t177068, NM(187), SITE(111962), t177069, uint32_t(2)); }); });
(void)({ const Value t177070 = c2_74759; ({ const Value t177071[] = {Value((0.4 * std::sin(num(time_74764))))}; invoke(t177070, NM(279), SITE(111963), t177071, uint32_t(1)); }); });
Value col_74815 = ({ const Value t177072[] = {({ const Value t177073[] = {listed({Value(120.0), Value(86.0), Value(64.0)}), get(L5_74762, NM(506), SITE(111964)), Value((num(air_74776) * 0.5))}; call(mixc18_74761, undefined, t177073, uint32_t(3)); })}; call(css12_74760, undefined, t177072, uint32_t(1)); });
(void)({ const Value t177074 = K2_74757; ({ const Value t177075[] = {c2_74759, TX(910), Value(0.0), Value(k_74814), Value(k_74814), made(SHAPE(1866), {Value(((std::cos(num(a2_74810)) > 0.0) ? (-1.0) : 1.0)), time_74764, col_74815, col_74815, ({ const Value t177076[] = {({ const Value t177077[] = {listed({Value(214.0), Value(208.0), Value(196.0)}), get(L5_74762, NM(506), SITE(111965)), Value((num(air_74776) * 0.5))}; call(mixc18_74761, undefined, t177077, uint32_t(3)); })}; call(css12_74760, undefined, t177076, uint32_t(1)); }), ({ const Value t177078[] = {({ const Value t177079[] = {get(L5_74762, NM(49), SITE(111966)), get(L5_74762, NM(506), SITE(111967)), air_74776}; call(mixc18_74761, undefined, t177079, uint32_t(3)); }), Value(0.5)}; call(css12_74760, undefined, t177078, uint32_t(2)); }), time_74764, Value(0.5)})}; invoke(t177074, NM(1613), SITE(111968), t177075, uint32_t(6)); }); });
(void)({ const Value t177080 = c2_74759; invoke(t177080, NM(40), SITE(111969), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// some2 77244
double f12166(Value X_75074, Value world_75030) { Globals& G = *now_; 
return (0.25 + (0.6 * num(({ const Value t177606[] = {get(world_75030, NM(516), SITE(112447)), Value(2116.0), Value(Jround(num(X_75074)))}; call(G.hash_268, undefined, t177606, uint32_t(3)); }))));
}
Value w12166(const Call& c) { (void)c; const Value world_75030 = c.fn->held_()[0]; return Value(f12166(c[0], world_75030)); }
// stones 77708
Value w12195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75562 = c[0]; Value A3_75563 = c[1]; 
const Value t178374 = K2_75562; needObject(t178374); Value c2_75564 = get(t178374, NM(186), SITE(113122)); Value box11_75565 = get(t178374, NM(488), SITE(113123)); Value css12_75566 = get(t178374, NM(479), SITE(113124)); Value mixc18_75567 = get(t178374, NM(480), SITE(113125)); Value L5_75568 = get(t178374, NM(207), SITE(113126)); Value here3_75569 = get(t178374, NM(504), SITE(113127)); Value f3_75570 = get(t178374, NM(116), SITE(113128)); Value dz_75571 = get(t178374, NM(517), SITE(113129)); Value WHITE36_75572 = get(t178374, NM(1234), SITE(113130)); Value PX_75573 = get(t178374, NM(523), SITE(113131)); Value PY_75574 = get(t178374, NM(524), SITE(113132)); Value world_75575 = get(t178374, NM(515), SITE(113133)); Value time_75576 = get(t178374, NM(507), SITE(113134)); Value h4_75577 = get(here3_75569, NM(1376), SITE(113135)); Value own9_75578 = ({ const Value t178375 = get(get(K2_75562, NM(268), SITE(113136)), NM(296), SITE(113137)); truthy(t178375) ? t178375 : Value(0.0); }); Value speed_75579 = ({ Value t178378 = ({ const Value t178376 = self; ({ const Value t178377[] = {own9_75578}; invoke(t178376, NM(446), SITE(113138), t178377, uint32_t(1)); }); }); add(t178378, get(here3_75569, NM(505), SITE(113139))); }); double climb_75580 = (num(own9_75578) * num(({ const Value t178379 = get(here3_75569, NM(648), SITE(113140)); truthy(t178379) ? t178379 : Value(0.0); }))); Value sky3_75581 = ({ const Value t178380 = self; ({ const Value t178381[] = {K2_75562}; invoke(t178380, NM(3252), SITE(113141), t178381, uint32_t(1)); }); }); double big4_75582 = ({ double t178383 = std::sqrt((({ Value t178382 = get(box11_75565, NM(4), SITE(113142)); (num(t178382) * num(get(box11_75565, NM(140), SITE(113143)))); }) / 100000.0)); (t178383 * num(get(self, NM(819), SITE(113144)))); }); double fall3_75583 = 14.0; double fast_75584 = (fall3_75583 / 8.5); Value expo_75585 = ({ const Value t178384[] = {Value((1.15 * num(({ const Value t178385 = get(self, NM(1173), SITE(113145)); truthy(t178385) ? t178385 : Value(0.0); })))), Value(0.012), Value(0.02)}; call(G.clamp4_264, undefined, t178384, uint32_t(3)); }); Value ice_75586 = ({ const Value t178386[] = {get(L5_75568, NM(49), SITE(113146)), WHITE36_75572, Value(0.75)}; call(mixc18_75567, undefined, t178386, uint32_t(3)); });
(void)({ const Value t178387 = TX(225); set(c2_75564, NM(325), t178387, SITE(113147)); t178387; });
for (Walk t178388(listed({listed({Value(((120.0 * num(h4_75577)) * big4_75582)), Value(36.0), Value(80.0), Value(0.8), Value(0.55)}), listed({Value(((80.0 * num(h4_75577)) * big4_75582)), Value(14.0), Value(35.0), Value(1.35), Value(0.8)})})); t178388.next();) { const Value t178389 = listOf(t178388.now()); Value n3_75590 = element(t178389, 0.0); Value z0_75591 = element(t178389, 1.0); Value z1_75592 = element(t178389, 2.0); Value w_75593 = element(t178389, 3.0); Value al_75594 = element(t178389, 4.0);
{
(void)({ const Value t178390 = c2_75564; invoke(t178390, NM(119), SITE(113148), nullptr, uint32_t(0)); });
double N8_75595 = Jround((num(n3_75590) * num(({ const Value t178391 = sky3_75581; ({ const Value t178392[] = {Value((num(add(z0_75591, z1_75592)) / 2.0))}; invoke(t178391, NM(147), SITE(113149), t178392, uint32_t(1)); }); }))));
{ double i_75596 = 0.0;
for (; (i_75596 < N8_75595); (i_75596 = (i_75596 + 1.0))) {
{
double k_75597 = (0.75 + (0.5 * num(({ const Value t178394[] = {Value(63.0), Value(i_75596), z0_75591}; call(G.hash_268, undefined, t178394, uint32_t(3)); })))); Value p_75598 = ({ const Value t178395 = sky3_75581; ({ const Value t178396[] = {add(z0_75591, Value(({ double t178398 = (num(z1_75592) - num(z0_75591)); (t178398 * num(({ const Value t178397[] = {Value(61.0), Value(i_75596), z0_75591}; call(G.hash_268, undefined, t178397, uint32_t(3)); }))); }))), ({ const Value t178399[] = {Value(62.0), Value(i_75596), z0_75591}; call(G.hash_268, undefined, t178399, uint32_t(3)); }), add(add(Value((i_75596 * 200.0)), z0_75591), Value(13.0)), Value((fast_75584 * k_75597)), Value(0.0), Value(0.0)}; invoke(t178395, NM(81), SITE(113150), t178396, uint32_t(6)); }); });
if (!truthy(p_75598)) {
continue;
}
double dx_75599 = ({ double t178400 = (num(speed_75579) * num(expo_75585)); (t178400 * num(get(p_75598, NM(302), SITE(113151)))); }); double dy_75600 = ({ double t178401 = (((fall3_75583 * k_75597) + climb_75580) * num(expo_75585)); (t178401 * num(get(p_75598, NM(302), SITE(113152)))); }); Value l_75601 = ({ const Value t178402[] = {Value(dx_75599), Value(dy_75600), Value(34.0)}; call(G.cut2_2412, undefined, t178402, uint32_t(3)); });
(void)({ const Value t178403 = c2_75564; ({ const Value t178404[] = {get(p_75598, NM(7), SITE(113153)), get(p_75598, NM(8), SITE(113154))}; invoke(t178403, NM(326), SITE(113155), t178404, uint32_t(2)); }); });
(void)({ const Value t178405 = c2_75564; ({ const Value t178406[] = {({ Value t178407 = get(p_75598, NM(7), SITE(113156)); add(t178407, Value((dx_75599 * num(l_75601)))); }), Value(({ Value t178408 = get(p_75598, NM(8), SITE(113157)); (num(t178408) - (dy_75600 * num(l_75601))); }))}; invoke(t178405, NM(276), SITE(113158), t178406, uint32_t(2)); }); });
}
} }
(void)({ const Value t178410 = ({ const Value t178409[] = {ice_75586, Value((num(al_75594) * (0.5 + (0.5 * num(get(L5_75568, NM(502), SITE(113159)))))))}; call(css12_75566, undefined, t178409, uint32_t(2)); }); set(c2_75564, NM(289), t178410, SITE(113160)); t178410; });
(void)({ const Value t178411 = w_75593; set(c2_75564, NM(290), t178411, SITE(113161)); t178411; });
(void)({ const Value t178412 = c2_75564; invoke(t178412, NM(291), SITE(113162), nullptr, uint32_t(0)); });
}
}
double P15_75587 = (((num(get(box11_75565, NM(4), SITE(113163))) * 62.0) / num(f3_75570)) + 6.0);
(void)({ const Value t178413 = c2_75564; invoke(t178413, NM(119), SITE(113164), nullptr, uint32_t(0)); });
{ double i_75605 = 0.0; double n3_75606 = Jround(({ double t178416 = ((90.0 * num(h4_75577)) * big4_75582); (t178416 * Jmax(1.0, (P15_75587 / ({ Value t178415 = get(K2_75562, NM(614), SITE(113165)); (num(t178415) - num(get(K2_75562, NM(613), SITE(113166)))); })))); }));
for (; (i_75605 < n3_75606); (i_75605 = (i_75605 + 1.0))) {
{
double top3_75607 = (0.06 + (0.42 * Jpow(num(({ const Value t178417[] = {Value(64.0), Value(i_75605)}; call(G.hash_268, undefined, t178417, uint32_t(2)); })), 2.0))); double T6_75608 = (2.0 * std::sqrt(((2.0 * top3_75607) / 9.81))); Value u_75609 = ({ double t178419 = (num(time_75576) / (T6_75608 + 0.25)); add(Value(t178419), ({ const Value t178418[] = {Value(65.0), Value(i_75605)}; call(G.hash_268, undefined, t178418, uint32_t(2)); })); }); double j_75610 = std::floor(num(u_75609)); double t_75611 = ((num(u_75609) - j_75610) * (T6_75608 + 0.25));
if ((t_75611 > T6_75608)) {
continue;
}
double z_75612 = (23.0 + (16.0 * num(({ const Value t178420[] = {Value(66.0), Value(i_75605), Value(j_75610)}; call(G.hash_268, undefined, t178420, uint32_t(3)); })))); Value X_75613 = ({ Value t178426 = ({ Value t178423 = get(K2_75562, NM(613), SITE(113167)); add(t178423, Value(Jmod((Jmod(({ double t178422 = (num(({ const Value t178421[] = {Value(67.0), Value(i_75605), Value(j_75610)}; call(G.hash_268, undefined, t178421, uint32_t(3)); })) * P15_75587); (t178422 - num(get(K2_75562, NM(613), SITE(113168)))); }), P15_75587) + P15_75587), P15_75587))); }); add(t178426, Value((({ double t178425 = (num(({ const Value t178424[] = {Value(68.0), Value(i_75605), Value(j_75610)}; call(G.hash_268, undefined, t178424, uint32_t(3)); })) - 0.5); (t178425 + (num(get(here3_75569, NM(505), SITE(113169))) * 0.04)); }) * t_75611))); }); double m3_75614 = (num(f3_75570) / num(add(Value(z_75612), dz_75571)));
(void)({ Value t178431 = ({ const Value t178427[] = {X_75613, Value(z_75612)}; call(PX_75573, undefined, t178427, uint32_t(2)); }); f12196(t178431, ({ const Value t178428[] = {Value((num(add(({ const Value t178429 = world_75575; ({ const Value t178430[] = {X_75613}; invoke(t178429, NM(42), SITE(113170), t178430, uint32_t(1)); }); }), Value((std::sqrt(((2.0 * 9.81) * top3_75607)) * t_75611)))) - ((4.905 * t_75611) * t_75611))), Value(z_75612)}; call(PY_75574, undefined, t178428, uint32_t(2)); }), Jmax(0.55, (0.014 * m3_75614)), c2_75564); });
}
} }
Value B14_75589 = ({ Value t178432 = G.ART2_708; element(t178432, get(get(K2_75562, NM(268), SITE(113171)), NM(83), SITE(113172))); });
if (truthy(({ const Value t178433 = B14_75589; !truthy(t178433) ? t178433 : Value(less(lengthOf(B14_75589, SITE(113173)), Value(2.9), 1)); }))) {
{ double i_75615 = 0.0; double n3_75616 = Jround((16.0 * num(h4_75577)));
for (; (i_75615 < n3_75616); (i_75615 = (i_75615 + 1.0))) {
{
double top3_75617 = (0.1 + (0.5 * num(({ const Value t178435[] = {Value(71.0), Value(i_75615)}; call(G.hash_268, undefined, t178435, uint32_t(2)); })))); double vy_75618 = std::sqrt(((2.0 * 9.81) * top3_75617)); double T6_75619 = (0.42 + (0.2 * num(({ const Value t178436[] = {Value(72.0), Value(i_75615)}; call(G.hash_268, undefined, t178436, uint32_t(2)); })))); Value u_75620 = ({ double t178438 = (num(time_75576) / T6_75619); add(Value(t178438), ({ const Value t178437[] = {Value(73.0), Value(i_75615)}; call(G.hash_268, undefined, t178437, uint32_t(2)); })); }); double j_75621 = std::floor(num(u_75620)); double t_75622 = ((num(u_75620) - j_75621) * T6_75619); double q2_75623 = (num(({ const Value t178439[] = {Value(74.0), Value(i_75615), Value(j_75621)}; call(G.hash_268, undefined, t178439, uint32_t(3)); })) - 0.5); double y_75624 = ({ Value t178441 = get(B14_75589, NM(42), SITE(113174)); (num(t178441) * num(((q2_75623 > 0.2) ? ({ const Value t178440[] = {Value(0.7), Value(0.56), Value(((q2_75623 - 0.2) / 0.3))}; call(G.mix3_265, undefined, t178440, uint32_t(3)); }) : Value(((q2_75623 > 0.08) ? 0.84 : ((q2_75623 < (-0.4)) ? 0.72 : 0.97)))))); });
(void)({ Value t178448 = ({ Value t178446 = get(A3_75563, NM(1292), SITE(113175)); add(t178446, Value(({ double t178445 = ({ double t178444 = ({ double t178443 = (q2_75623 * num(get(A3_75563, NM(85), SITE(113176)))); (t178443 + (((num(({ const Value t178442[] = {Value(75.0), Value(i_75615), Value(j_75621)}; call(G.hash_268, undefined, t178442, uint32_t(3)); })) - 0.5) * 1.6) * t_75622)); }); (t178444 - (((num(speed_75579) * 0.35) * t_75622) * t_75622)); }); (t178445 * num(get(A3_75563, NM(1077), SITE(113177)))); }))); }); double t178449 = ({ Value t178447 = get(A3_75563, NM(1627), SITE(113178)); (num(t178447) - (Jmax(0.0, ((y_75624 + (vy_75618 * t_75622)) - ((4.905 * t_75622) * t_75622))) * num(get(A3_75563, NM(1077), SITE(113179))))); }); f12196(t178448, Value(t178449), Jmax(0.6, (0.015 * num(get(A3_75563, NM(1077), SITE(113180))))), c2_75564); });
}
} }
}
(void)({ const Value t178451 = ({ const Value t178450[] = {ice_75586, Value((0.9 * (0.45 + (0.55 * num(get(L5_75568, NM(502), SITE(113181)))))))}; call(css12_75566, undefined, t178450, uint32_t(2)); }); set(c2_75564, NM(27), t178451, SITE(113182)); t178451; });
(void)({ const Value t178452 = c2_75564; invoke(t178452, NM(204), SITE(113183), nullptr, uint32_t(0)); });
(void)({ const Value t178453 = c2_75564; invoke(t178453, NM(119), SITE(113184), nullptr, uint32_t(0)); });
for (Walk t178454(listed({Value(24.0), Value(26.0), Value(28.6), Value(31.9), Value(34.9), Value(37.0), Value(40.0)})); t178454.next();) { Value z_75625 = t178454.now();
{
double m3_75626 = (num(f3_75570) / num(add(z_75625, dz_75571))); double G23_75627 = 0.42;
if (less(get(K2_75562, NM(618), SITE(113185)), Value(14.0), 1)) {
break;
}
{ double i_75628 = std::floor((num(get(K2_75562, NM(613), SITE(113186))) / G23_75627));
for (; ({ double t178456 = i_75628; (t178456 <= (num(get(K2_75562, NM(614), SITE(113187))) / G23_75627)); }); (i_75628 = (i_75628 + 1.0))) {
{
Value q2_75629 = ({ const Value t178457[] = {get(world_75575, NM(516), SITE(113188)), Value(double(i32((2150.0 + (num(z_75625) * 10.0))) | i32(0.0))), Value(i_75628)}; call(G.hash_268, undefined, t178457, uint32_t(3)); });
if (less(q2_75629, Value((0.75 * num(h4_75577))), 1)) {
continue;
}
double X_75630 = ({ double t178458 = (i_75628 * G23_75627); (t178458 + ((G23_75627 * num(q2_75629)) * 1.3)); }); double r4_75631 = Jmax(0.45, (0.012 * m3_75626));
(void)({ const Value t178459 = c2_75564; ({ const Value t178460[] = {Value((num(({ const Value t178461[] = {Value(X_75630), z_75625}; call(PX_75573, undefined, t178461, uint32_t(2)); })) - r4_75631)), Value((num(({ const Value t178462[] = {({ const Value t178463 = world_75575; ({ const Value t178464[] = {Value(X_75630)}; invoke(t178463, NM(42), SITE(113189), t178464, uint32_t(1)); }); }), add(z_75625, Value((0.8 * (num(({ const Value t178465[] = {get(world_75575, NM(516), SITE(113190)), Value(2151.0), Value(i_75628), z_75625}; call(G.hash_268, undefined, t178465, uint32_t(4)); })) - 0.5))))}; call(PY_75574, undefined, t178462, uint32_t(2)); })) - r4_75631)), Value((2.0 * r4_75631)), Value((1.6 * r4_75631))}; invoke(t178459, NM(120), SITE(113191), t178460, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t178467 = ({ const Value t178466[] = {ice_75586, Value((0.55 * (0.45 + (0.55 * num(get(L5_75568, NM(502), SITE(113192)))))))}; call(css12_75566, undefined, t178466, uint32_t(2)); }); set(c2_75564, NM(27), t178467, SITE(113193)); t178467; });
(void)({ const Value t178468 = c2_75564; invoke(t178468, NM(204), SITE(113194), nullptr, uint32_t(0)); });
(void)({ const Value t178469 = TX(241); set(c2_75564, NM(325), t178469, SITE(113195)); t178469; });
return undefined;
}
// caliper 78071
Value w12229(const Call& c) { (void)c;     Value p_75862 = c[0]; Value x_75863 = c[1]; Value y_75864 = c[2]; Value t178799 = c[3]; if (t178799.undef()) t178799 = Value(0.5); Value rot_75865 = t178799; Value t178800 = c[4]; if (t178800.undef()) t178800 = TX(461); Value col_75866 = t178800; 
return ({ const Value t178801 = p_75862; ({ const Value t178802[] = {x_75863, y_75864, Value(function(w12230, "", 1, {col_75866}, 2)), rot_75865}; invoke(t178801, NM(638), SITE(113438), t178802, uint32_t(4)); }); });
}
// vice 78346
Value w12253(const Call& c) { Globals& G = *now_; (void)c;     Value p_75943 = c[0]; 
(void)({ const Value t179093 = p_75943; ({ const Value t179094[] = {Value(0.1), Value(0.0), Value(0.16), Value(0.05), TX(5932)}; invoke(t179093, NM(61), SITE(113594), t179094, uint32_t(5)); }); });
(void)({ const Value t179095 = p_75943; ({ const Value t179096[] = {TX(12113), TX(1837)}; invoke(t179095, NM(473), SITE(113595), t179096, uint32_t(2)); }); });
(void)({ const Value t179097 = p_75943; ({ const Value t179098[] = {Value(0.21), Value(0.13), Value(0.1), Value(0.08), TX(1837)}; invoke(t179097, NM(61), SITE(113596), t179098, uint32_t(5)); }); });
(void)({ const Value t179099 = p_75943; ({ const Value t179100[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(0.4), Value(0.15)})}), G.STEEL4_2430, Value(0.02)}; invoke(t179099, NM(496), SITE(113597), t179100, uint32_t(3)); }); });
(void)({ const Value t179101 = p_75943; ({ const Value t179102[] = {listed({listed({Value(0.4), Value(0.08)}), listed({Value(0.4), Value(0.23)})}), G.STEEL4_2430, Value(0.012)}; invoke(t179101, NM(117), SITE(113598), t179102, uint32_t(3)); }); });
(void)({ const Value t179103 = p_75943; ({ const Value t179104[] = {Value(0.015), Value(0.205), Value(0.1), Value(0.018), G.STEEL4_2430}; invoke(t179103, NM(61), SITE(113599), t179104, uint32_t(5)); }); });
(void)({ const Value t179105 = p_75943; ({ const Value t179106[] = {Value(0.13), Value(0.205), Value(0.1), Value(0.018), G.STEEL4_2430}; invoke(t179105, NM(61), SITE(113600), t179106, uint32_t(5)); }); });
return undefined;
}
// r4 88511
Value f12714(double q2_78344, Value sd_78322, Box* g_78337, Value n3_78314) { Globals& G = *now_; 
return ({ const Value t184704[] = {sd_78322, Value((1710.0 + q2_78344)), g_78337->v, n3_78314}; call(G.hash_268, undefined, t184704, uint32_t(4)); });
}
// one6 89057
Value w12770(const Call& c) { (void)c;     Value K2_78508 = c[0]; Value q2_78509 = c[1]; Value d_78510 = c[2]; Value o_78511 = c[3]; Value t184886 = c[4]; if (t184886.undef()) t184886 = Value(0.0); Value i_78512 = t184886; 
return ({ const Value t184887 = K2_78508; ({ const Value t184888[] = {add(get(q2_78509, NM(103), SITE(117139)), d_78510), get(q2_78509, NM(522), SITE(117140)), ({ Obj* t184889 = object(2); copyInto(t184889, ({ const Value t184890 = K2_78508; ({ const Value t184891[] = {add(Value((num(get(q2_78509, NM(532), SITE(117141))) * 3.0)), i_78512)}; invoke(t184890, NM(578), SITE(117142), t184891, uint32_t(1)); }); })); copyInto(t184889, o_78511); Value{t184889}; })}; invoke(t184887, NM(579), SITE(117143), t184888, uint32_t(3)); }); });
}
// icerink 89457
Value w12813(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78755 = c[0]; Value q2_78756 = c[1]; Value T6_78757 = c[2]; 
if (!truthy(({ const Value t185411[] = {K2_78755}; call(G.snowy3_2815, undefined, t185411, uint32_t(1)); }))) {
return undefined;
}
Value P15_78758 = f419(K2_78755, T6_78757, undefined); const Value t185412 = K2_78755; needObject(t185412); Value c2_78759 = get(t185412, NM(186), SITE(117442)); Value css12_78760 = get(t185412, NM(479), SITE(117443));
(void)({ const Value t185413 = P15_78758; ({ const Value t185414[] = {Value((-11.0)), Value((-0.08)), Value(22.0), Value(0.3), ({ const Value t185415[] = {({ const Value t185416 = K2_78755; ({ const Value t185417[] = {get(get(K2_78755, NM(207), SITE(117444)), NM(506), SITE(117445)), listed({Value(214.0), Value(230.0), Value(240.0)}), Value((0.3 + (0.5 * num(get(get(K2_78755, NM(207), SITE(117446)), NM(502), SITE(117447))))))}; invoke(t185416, NM(480), SITE(117448), t185417, uint32_t(3)); }); })}; call(css12_78760, undefined, t185415, uint32_t(1)); })}; invoke(t185413, NM(488), SITE(117449), t185414, uint32_t(5)); }); });
(void)({ const Value t185418 = P15_78758; ({ const Value t185419[] = {listed({listed({listed({Value((-11.0)), Value(0.2)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(11.0), Value(0.2)})})}), listed({Value(150.0), Value(90.0), Value(70.0)}), Value(1.2)}; invoke(t185418, NM(210), SITE(117450), t185419, uint32_t(3)); }); });
{ double e_78761 = 0.0;
for (; (e_78761 < 6.0); (e_78761 = (e_78761 + 1.0))) {
{
Value g_78762 = ({ const Value t185421[] = {K2_78755, Value(9.4), add(Value(2.2), ({ const Value t185422 = T6_78757; ({ const Value t185423[] = {Value(e_78761)}; invoke(t185422, NM(61), SITE(117451), t185423, uint32_t(1)); }); })), Value((num(({ const Value t185424 = T6_78757; ({ const Value t185425[] = {Value((e_78761 + 9.0))}; invoke(t185424, NM(61), SITE(117452), t185425, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t185421, uint32_t(4)); });
(void)({ const Value t185426 = K2_78755; ({ const Value t185427[] = {({ Value t185428 = get(q2_78756, NM(103), SITE(117453)); add(t185428, get(g_78762, NM(7), SITE(117454))); }), get(q2_78756, NM(522), SITE(117455)), ({ Obj* t185429 = object(6); copyInto(t185429, ({ const Value t185430 = K2_78755; ({ const Value t185431[] = {({ Value t185432 = get(q2_78756, NM(532), SITE(117456)); add(t185432, Value(e_78761)); })}; invoke(t185430, NM(578), SITE(117457), t185431, uint32_t(1)); }); })); t185429->put(NM(784), Value((std::sin(({ double t185433 = (num(get(K2_78755, NM(507), SITE(117458))) * 2.0); (t185433 + e_78761); })) * 0.8))); t185429->put(NM(370), get(g_78762, NM(370), SITE(117459))); t185429->put(NM(297), Value(3.0)); t185429->put(NM(597), ({ Value t185434 = listed({TX(11737), TX(12462), TX(11777)}); element(t185434, Jmod(e_78761, 3.0)); })); t185429->put(NM(152), Value(((Jmod(e_78761, 3.0) == 2.0) ? 0.66 : 1.0))); Value{t185429}; })}; invoke(t185426, NM(579), SITE(117460), t185427, uint32_t(3)); }); });
}
} }
{ double e_78763 = 0.0;
for (; (e_78763 <= 22.0); (e_78763 = (e_78763 + 1.0))) {
(void)({ const Value t185436 = P15_78758; ({ const Value t185437[] = {Value(((-11.0) + e_78763)), Value((3.6 - (0.4 * Jpow(std::sin((((e_78763 / 22.0) * M_PI) * 4.0)), 2.0)))), Value(1.8), (truthy(Jmod(e_78763, 3.0)) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(255.0), Value(150.0), Value(110.0)})), Value(0.95), Value(0.5)}; invoke(t185436, NM(133), SITE(117461), t185437, uint32_t(6)); }); });
} }
(void)({ c2_78759; undefined; });
return undefined;
}
// pane6 89971
Value w12858(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78903 = c[0]; Value h4_78904 = c[1]; 
return ({ const Value t185787 = K2_78903; ({ const Value t185788[] = {({ const Value t185789 = K2_78903; ({ const Value t185790[] = {({ const Value t185791 = K2_78903; ({ const Value t185792[] = {({ const Value t185793 = get(K2_78903, NM(207), SITE(117669)); ({ const Value t185794[] = {listed({Value(56.0), Value(66.0), Value(74.0)})}; invoke(t185793, NM(193), SITE(117670), t185794, uint32_t(1)); }); }), get(get(K2_78903, NM(207), SITE(117671)), NM(104), SITE(117672)), Value(0.3)}; invoke(t185791, NM(480), SITE(117673), t185792, uint32_t(3)); }); }), G.WARM12_2843, Value((0.92 * num(({ const Value t185795 = get(K2_78903, NM(207), SITE(117674)); ({ const Value t185796[] = {h4_78904, Value(Jmod((num(h4_78904) * 7.31), 1.0))}; invoke(t185795, NM(154), SITE(117675), t185796, uint32_t(2)); }); }))))}; invoke(t185789, NM(480), SITE(117676), t185790, uint32_t(3)); }); })}; invoke(t185787, NM(479), SITE(117677), t185788, uint32_t(1)); }); });
}
// function 90035
Value w12869(const Call& c) { (void)c;   const Value P15_78953 = c.fn->held_()[0];  const Value t185884 = listOf(c[0]); Value x_78961 = element(t185884, 0.0); Value y_78962 = element(t185884, 1.0); 
return listed({({ const Value t185885 = P15_78953; ({ const Value t185886[] = {x_78961}; invoke(t185885, NM(481), SITE(117731), t185886, uint32_t(1)); }); }), ({ const Value t185887 = P15_78953; ({ const Value t185888[] = {y_78962}; invoke(t185887, NM(485), SITE(117732), t185888, uint32_t(1)); }); })});
}
// trunk2 90071
Value w12877(const Call& c) { (void)c;     Value x_78995 = c[0]; Value y02_78996 = c[1]; Value y12_78997 = c[2]; Value w_78998 = c[3]; 
Value l_78999 = listed({listed({Value((num(x_78995) - num(w_78998))), y02_78996})});
{ double i_79000 = 0.0;
for (; (i_79000 <= 5.0); (i_79000 = (i_79000 + 1.0))) {
{
double a2_79001 = (M_PI * (1.0 - (i_79000 / 5.0)));
(void)({ const Value t185942 = l_78999; ({ const Value t185943[] = {listed({add(x_78995, Value((std::cos(a2_79001) * num(w_78998)))), Value(({ double t185944 = (num(y12_78997) - num(w_78998)); (t185944 + (std::sin(a2_79001) * num(w_78998))); }))})}; invoke(t185942, NM(2), SITE(117768), t185943, uint32_t(1)); }); });
}
} }
(void)({ const Value t185945 = l_78999; ({ const Value t185946[] = {listed({add(x_78995, w_78998), y02_78996})}; invoke(t185945, NM(2), SITE(117769), t185946, uint32_t(1)); }); });
return l_78999;
}
// hitcher 91367
Value w12988(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79639 = c[0]; Value q2_79640 = c[1]; Value T6_79641 = c[2]; 
Value P15_79642 = ({ const Value t187871[] = {K2_79639, q2_79640, T6_79641}; call(G.straight2_2888, undefined, t187871, uint32_t(3)); }); Value o_79643 = ({ const Value t187872 = K2_79639; ({ const Value t187873[] = {get(q2_79640, NM(532), SITE(118950))}; invoke(t187872, NM(578), SITE(118951), t187873, uint32_t(1)); }); }); Value word5_79644 = ({ Value t187874 = listed({TX(12577), TX(12578), TX(12579), TX(12580), TX(12581)}); element(t187874, Jmod(num(get(q2_79640, NM(532), SITE(118952))), 5.0)); });
(void)({ const Value t187875 = K2_79639; ({ const Value t187876[] = {get(q2_79640, NM(103), SITE(118953)), get(q2_79640, NM(522), SITE(118954)), ({ Obj* t187877 = object(5); copyInto(t187877, o_79643); t187877->put(NM(297), Value((less(({ const Value t187878 = T6_79641; ({ const Value t187879[] = {Value(2.0)}; invoke(t187878, NM(61), SITE(118955), t187879, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t187877->put(NM(597), ({ Value t187880 = G.HATS2_2889; element(t187880, Jmod(num(get(q2_79640, NM(532), SITE(118956))), 4.0)); })); t187877->put(NM(361), ((std::fabs(({ Value t187881 = get(q2_79640, NM(103), SITE(118957)); (num(t187881) - num(get(K2_79639, NM(103), SITE(118958)))); })) < 70.0) ? TX(1417) : TX(509))); t187877->put(NM(370), Value((-1.0))); Value{t187877}; })}; invoke(t187875, NM(579), SITE(118959), t187876, uint32_t(3)); }); });
(void)({ const Value t187882 = P15_79642; ({ const Value t187883[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.62), Value(0.5)}), listed({Value(0.8), Value(0.72)}), listed({Value(1.1), Value(0.68)}), listed({Value(1.16), Value(0.0)})}), ({ const Value t187884 = T6_79641; ({ const Value t187885[] = {listed({Value(92.0), Value(104.0), Value(74.0)})}; invoke(t187884, NM(204), SITE(118960), t187885, uint32_t(1)); }); })}; invoke(t187882, NM(487), SITE(118961), t187883, uint32_t(2)); }); });
(void)({ const Value t187886 = P15_79642; ({ const Value t187887[] = {listed({listed({Value(1.02), Value(0.02)}), listed({Value(1.1), Value(0.52)}), listed({Value(2.16), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t187888 = T6_79641; ({ const Value t187889[] = {listed({Value(204.0), Value(178.0), Value(136.0)})}; invoke(t187888, NM(204), SITE(118962), t187889, uint32_t(1)); }); })}; invoke(t187886, NM(487), SITE(118963), t187887, uint32_t(2)); }); });
(void)({ const Value t187890 = P15_79642; ({ const Value t187891[] = {word5_79644, Value(1.6), Value(0.14), Value(0.28), ({ const Value t187892 = K2_79639; ({ const Value t187893[] = {G.BLACK9_2844, Value(0.85)}; invoke(t187892, NM(479), SITE(118964), t187893, uint32_t(2)); }); })}; invoke(t187890, NM(39), SITE(118965), t187891, uint32_t(5)); }); });
return undefined;
}
// function 91526
Value w13006(const Call& c) { (void)c;   const Value a2_79774 = c.fn->held_()[0];  Value e_79775 = c[0]; 
return listed({listed({Value((num(a2_79774) - (std::cos((num(e_79775) * 0.785)) * 0.6))), Value((0.6 - (std::sin((num(e_79775) * 0.785)) * 0.6)))}), listed({add(a2_79774, Value((std::cos((num(e_79775) * 0.785)) * 0.6))), Value((0.6 + (std::sin((num(e_79775) * 0.785)) * 0.6)))})});
}
// room 91749
Value w13016(const Call& c) { Globals& G = *now_; (void)c;     Value i_79817 = c[0]; 
return (equal(({ const Value t188364[] = {TX(48), i_79817}; call(G.kindOf2_1242, undefined, t188364, uint32_t(2)); }), TX(530)) ? G.SWEPTROOM_2903 : made(SHAPE(1922), {Value((-6.8)), Value(7.8), Value(2.75), listed({listed({Value((-6.3)), Value(0.7), Value(4.9), Value(1.9), Value(2.0)}), listed({Value(1.0), Value(0.7), Value(5.2), Value(1.9), Value(2.0)})}), listed({Value((-0.75)), Value(1.35), Value(2.35), TX(28)}), listed({Value(196.0), Value(160.0), Value(116.0)}), listed({Value(126.0), Value(98.0), Value(72.0)}), listed({Value(112.0), Value(78.0), Value(52.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}));
}
// tamarisk 91920
Value w13056(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t188643[] = {Value(6.0), G.feather_2925}; call(G.set5_2918, undefined, t188643, uint32_t(2)); });
}
// rise 93729
double f13148(Value d_80272, double L5_80264, double R6_80265) { 
double a2_80273 = Jmin(1.0, Jmax(0.0, ((std::fabs(num(d_80272)) - 105.0) / ((L5_80264 + R6_80265) - 105.0))));
return (5.0 + (((30.0 * a2_80273) * a2_80273) * (3.0 - (2.0 * a2_80273))));
}
// sheepwagon 94621
Value w13241(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80852 = c[0]; Value i_80853 = c[1]; Value T6_80854 = c[2]; 
Value P15_80855 = ({ const Value t190636[] = {K2_80852, T6_80854}; call(G.kit3_3002, undefined, t190636, uint32_t(2)); });
(void)({ const Value t190637 = P15_80855; ({ const Value t190638[] = {Value((-2.3)), Value(0.9), Value(4.6), Value(0.9), listed({Value(96.0), Value(128.0), Value(104.0)})}; invoke(t190637, NM(488), SITE(120596), t190638, uint32_t(5)); }); });
(void)({ const Value t190639 = P15_80855; ({ const Value t190640[] = {listed({listed({Value((-2.5)), Value(1.8)}), listed({Value((-2.5)), Value(2.6)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.7)}), listed({Value(1.6), Value(3.4)}), listed({Value(2.5), Value(2.6)}), listed({Value(2.5), Value(1.8)})}), listed({Value(228.0), Value(220.0), Value(198.0)})}; invoke(t190639, NM(487), SITE(120597), t190640, uint32_t(2)); }); });
(void)({ const Value t190641 = P15_80855; ({ const Value t190642[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-1.0)), Value(3.6)})}), listed({listed({Value(1.0), Value(1.8)}), listed({Value(1.0), Value(3.6)})})}), listed({Value(200.0), Value(190.0), Value(166.0)}), Value(1.0)}; invoke(t190641, NM(210), SITE(120598), t190642, uint32_t(3)); }); });
(void)({ const Value t190643 = P15_80855; ({ const Value t190644[] = {Value((-0.5)), Value(2.2), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.8), get(i_80853, NM(516), SITE(120599)), made(SHAPE(514), {Value(1.0)})}; invoke(t190643, NM(495), SITE(120600), t190644, uint32_t(10)); }); });
for (Walk t190645(listed({Value((-1.6)), Value(1.6)})); t190645.next();) { Value a2_80856 = t190645.now();
{
(void)({ const Value t190646 = P15_80855; ({ const Value t190647[] = {a2_80856, Value(0.6), Value(0.6), null}; invoke(t190646, NM(349), SITE(120601), t190647, uint32_t(4)); }); });
(void)({ const Value t190648 = P15_80855; ({ const Value t190649[] = {({ const Value t190650 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t190651[] = {Value(function(w13242, "", 1, {a2_80856}, 2))}; invoke(t190650, NM(16), SITE(120602), t190651, uint32_t(1)); }); }), get(P15_80855, NM(190), SITE(120603)), Value(0.9)}; invoke(t190648, NM(210), SITE(120604), t190649, uint32_t(3)); }); });
}
}
(void)({ const Value t190652 = P15_80855; ({ const Value t190653[] = {Value(1.4), Value(3.3), Value(0.22), Value(1.2), get(P15_80855, NM(190), SITE(120605))}; invoke(t190652, NM(488), SITE(120606), t190653, uint32_t(5)); }); });
if (less(get(get(K2_80852, NM(504), SITE(120607)), NM(608), SITE(120608)), Value(14.0), 0)) {
(void)({ const Value t190654 = P15_80855; ({ const Value t190655[] = {Value(1.5), Value(4.5), Value(0.2), Value(0.7), Value(4.0), Value(0.4), Value(7.0)}; invoke(t190654, NM(499), SITE(120609), t190655, uint32_t(7)); }); });
}
(void)({ const Value t190656 = K2_80852; ({ const Value t190657[] = {({ Obj* t190658 = object(4); copyInto(t190658, i_80853); t190658->put(NM(103), add(get(i_80853, NM(103), SITE(120610)), Value(22.0))); t190658->put(NM(532), get(i_80853, NM(516), SITE(120611))); t190658->put(NM(61), get(T6_80854, NM(61), SITE(120612))); Value{t190658}; }), TX(1688), made(SHAPE(1539), {Value(14.0), Value(22.0)})}; invoke(t190656, NM(1579), SITE(120613), t190657, uint32_t(3)); }); });
if (truthy(({ const Value t190659[] = {K2_80852}; call(G.day6_3003, undefined, t190659, uint32_t(1)); }))) {
{
(void)({ const Value t190660 = K2_80852; ({ const Value t190661[] = {Value((num(get(i_80853, NM(103), SITE(120614))) - 5.0)), get(i_80853, NM(522), SITE(120615)), ({ Obj* t190662 = object(4); copyInto(t190662, ({ const Value t190663 = K2_80852; ({ const Value t190664[] = {get(i_80853, NM(516), SITE(120616))}; invoke(t190663, NM(578), SITE(120617), t190664, uint32_t(1)); }); })); t190662->put(NM(84), TX(1393)); t190662->put(NM(297), Value(2.0)); t190662->put(NM(370), Value(1.0)); Value{t190662}; })}; invoke(t190660, NM(579), SITE(120618), t190661, uint32_t(3)); }); });
(void)({ const Value t190665 = K2_80852; ({ const Value t190666[] = {TX(970), Value((num(get(i_80853, NM(103), SITE(120619))) - 3.6)), get(i_80853, NM(522), SITE(120620)), made(SHAPE(1957), {Value(1.0), TX(12868), Value((num(get(K2_80852, NM(507), SITE(120621))) * 5.0))})}; invoke(t190665, NM(1161), SITE(120622), t190666, uint32_t(4)); }); });
}
}
return undefined;
}
// saltphoto 95366
Value w13327(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81368 = c[0]; Value q2_81369 = c[1]; Value T6_81370 = c[2]; 
(void)({ const Value t191983[] = {K2_81368, q2_81369, Value((-2.6)), made(SHAPE(299), {TX(1079), Value(1.0)})}; call(G.one7_3028, undefined, t191983, uint32_t(4)); });
(void)({ const Value t191984[] = {K2_81368, q2_81369, Value(1.0), made(SHAPE(1577), {TX(1417), Value((-1.0)), Value(2.0), TX(11775)}), Value(1.0)}; call(G.one7_3028, undefined, t191984, uint32_t(5)); });
(void)({ const Value t191985[] = {K2_81368, q2_81369, Value(2.6), made(SHAPE(124), {((std::sin(num(({ double t191986 = (num(get(K2_81368, NM(507), SITE(121426))) * 0.4); add(Value(t191986), get(q2_81369, NM(532), SITE(121427))); }))) > 0.4) ? TX(1417) : TX(509)), Value((-1.0))}), Value(2.0)}; call(G.one7_3028, undefined, t191985, uint32_t(5)); });
(void)({ const Value t191987[] = {K2_81368, q2_81369, Value(9.0), TX(186), Value(4.8), ({ Value t191988 = G.PAINT2_3032; element(t191988, Jmod(std::fabs(num(get(q2_81369, NM(532), SITE(121428)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3033, undefined, t191987, uint32_t(7)); });
return undefined;
}
// hoops 95774
Value w13370(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81606 = c[0]; Value q2_81607 = c[1]; Value T6_81608 = c[2]; 
Value P15_81609 = f419(K2_81606, T6_81608, undefined); double u_81610 = Jmod((num(get(K2_81606, NM(507), SITE(121792))) * 0.5), 1.0); Value a2_81611 = ({ const Value t192539[] = {Value((-1.6)), Value(2.3), ({ const Value t192540[] = {Value(u_81610), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t192540, uint32_t(3)); })}; call(G.mix3_265, undefined, t192539, uint32_t(3)); }); double b_81612 = ((u_81610 < 0.5) ? (1.6 + ({ double t192543 = (7.4 * num(({ const Value t192541[] = {Value(u_81610), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t192541, uint32_t(3)); }))); (t192543 * (1.0 - (0.62 * num(({ const Value t192542[] = {Value(u_81610), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t192542, uint32_t(3)); }))))); })) : ((std::fabs(std::cos(((u_81610 - 0.5) * 9.0))) * 2.7) * (1.4 - u_81610)));
(void)({ const Value t192544 = P15_81609; ({ const Value t192545[] = {listed({listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.1)})})}), get(P15_81609, NM(190), SITE(121793)), Value(1.6)}; invoke(t192544, NM(210), SITE(121794), t192545, uint32_t(3)); }); });
(void)({ const Value t192546 = P15_81609; ({ const Value t192547[] = {Value(2.8), Value(2.9), Value(0.14), Value(1.05), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t192546, NM(488), SITE(121795), t192547, uint32_t(5)); }); });
(void)({ const Value t192548 = P15_81609; ({ const Value t192549[] = {listed({listed({listed({Value(2.8), Value(3.05)}), listed({Value(2.25), Value(3.05)})}), listed({listed({Value(2.75), Value(3.0)}), listed({Value(2.62), Value(2.6)})}), listed({listed({Value(2.3), Value(3.0)}), listed({Value(2.42), Value(2.6)})})}), listed({Value(214.0), Value(96.0), Value(50.0)}), Value(1.3)}; invoke(t192548, NM(210), SITE(121796), t192549, uint32_t(3)); }); });
(void)({ const Value t192550 = P15_81609; ({ const Value t192551[] = {a2_81611, Value(b_81612), Value(0.13), listed({Value(214.0), Value(116.0), Value(54.0)}), Value(false)}; invoke(t192550, NM(349), SITE(121797), t192551, uint32_t(5)); }); });
(void)({ const Value t192552[] = {K2_81606, q2_81607, Value((-2.0)), made(SHAPE(1988), {Value(1.0), ((u_81610 < 0.3) ? TX(1417) : TX(509)), Value(0.9)})}; call(G.one7_3028, undefined, t192552, uint32_t(4)); });
(void)({ const Value t192553[] = {K2_81606, q2_81607, Value(0.6), made(SHAPE(1986), {Value((-1.0)), Value(0.86), TX(1080)}), Value(1.0)}; call(G.one7_3028, undefined, t192553, uint32_t(5)); });
return undefined;
}
// icecreamvan 95814
Value w13374(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81632 = c[0]; Value q2_81633 = c[1]; Value T6_81634 = c[2]; 
Value P15_81635 = f419(K2_81632, T6_81634, undefined);
(void)({ const Value t192617 = T6_81634; ({ const Value t192618[] = {get(T6_81634, NM(7), SITE(121832)), get(T6_81634, NM(8), SITE(121833)), Value(2.8)}; invoke(t192617, NM(239), SITE(121834), t192618, uint32_t(3)); }); });
(void)({ const Value t192619 = P15_81635; ({ const Value t192620[] = {listed({listed({Value((-2.7)), Value(0.35)}), listed({Value((-2.7)), Value(2.5)}), listed({Value(1.6), Value(2.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.8), Value(1.3)}), listed({Value(2.8), Value(0.35)})}), listed({Value(240.0), Value(236.0), Value(226.0)})}; invoke(t192619, NM(487), SITE(121835), t192620, uint32_t(2)); }); });
(void)({ const Value t192621 = P15_81635; ({ const Value t192622[] = {Value((-1.9)), Value(1.15), Value(2.2), Value(0.85), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t192621, NM(488), SITE(121836), t192622, uint32_t(5)); }); });
(void)({ const Value t192623 = P15_81635; ({ const Value t192624[] = {listed({listed({Value((-2.1)), Value(2.1)}), listed({Value((-2.3)), Value(1.75)}), listed({Value(0.7), Value(1.75)}), listed({Value(0.5), Value(2.1)})}), listed({Value(226.0), Value(120.0), Value(140.0)})}; invoke(t192623, NM(487), SITE(121837), t192624, uint32_t(2)); }); });
(void)({ const Value t192625 = P15_81635; ({ const Value t192626[] = {listed({listed({Value(1.05), Value(1.45)}), listed({Value(1.05), Value(2.1)}), listed({Value(1.72), Value(2.1)}), listed({Value(2.05), Value(1.5)})}), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t192625, NM(487), SITE(121838), t192626, uint32_t(2)); }); });
(void)({ const Value t192627 = P15_81635; ({ const Value t192628[] = {listed({listed({listed({Value(1.0), Value(0.5)}), listed({Value(1.0), Value(2.2)}), listed({Value(1.76), Value(2.2)})}), listed({listed({Value(2.1), Value(1.44)}), listed({Value(2.1), Value(0.72)})})}), get(P15_81635, NM(190), SITE(121839)), Value(0.7)}; invoke(t192627, NM(210), SITE(121840), t192628, uint32_t(3)); }); });
(void)({ const Value t192629 = P15_81635; ({ const Value t192630[] = {Value(2.76), Value(0.9), Value(1.8), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t192629, NM(133), SITE(121841), t192630, uint32_t(4)); }); });
(void)({ const Value t192631 = P15_81635; ({ const Value t192632[] = {Value((-2.7)), Value(0.8), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t192631, NM(133), SITE(121842), t192632, uint32_t(4)); }); });
(void)({ const Value t192633 = P15_81635; ({ const Value t192634[] = {({ const Value t192635 = listed({listed({Value((-1.1)), Value(2.5)}), listed({Value((-0.75)), Value(3.1)}), listed({Value((-0.4)), Value(2.5)})}); ({ const Value t192636[] = {Value(function(w13375, "", 1, {}, 2))}; invoke(t192635, NM(16), SITE(121843), t192636, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(100.0)})}; invoke(t192633, NM(487), SITE(121844), t192634, uint32_t(2)); }); });
(void)({ const Value t192637 = P15_81635; ({ const Value t192638[] = {Value((-0.75)), Value(3.2), Value(0.3), listed({Value(246.0), Value(226.0), Value(230.0)})}; invoke(t192637, NM(349), SITE(121845), t192638, uint32_t(4)); }); });
for (Walk t192639(listed({Value((-1.8)), Value(1.8)})); t192639.next();) { Value a2_81638 = t192639.now();
(void)({ const Value t192640 = P15_81635; ({ const Value t192641[] = {a2_81638, Value(0.36), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192640, NM(349), SITE(121846), t192641, uint32_t(4)); }); });
}
if (!truthy(({ const Value t192642[] = {K2_81632}; call(G.out5_3025, undefined, t192642, uint32_t(1)); }))) {
return undefined;
}
{ double e_81639 = 0.0;
for (; (e_81639 < 4.0); (e_81639 = (e_81639 + 1.0))) {
(void)({ const Value t192644[] = {K2_81632, q2_81633, Value(({ double t192647 = ((-4.0) + (e_81639 * 0.75)); (t192647 + (0.3 * num(({ const Value t192645 = T6_81634; ({ const Value t192646[] = {Value((e_81639 + 4.0))}; invoke(t192645, NM(61), SITE(121847), t192646, uint32_t(1)); }); })))); })), made(SHAPE(1989), {Value(((e_81639 == 1.0) ? (-1.0) : 1.0)), Value((0.62 + (0.16 * num(({ const Value t192648 = T6_81634; ({ const Value t192649[] = {Value((e_81639 + 9.0))}; invoke(t192648, NM(61), SITE(121848), t192649, uint32_t(1)); }); }))))), (truthy(e_81639) ? ({ 0.0; undefined; }) : TX(1002)), ({ Value t192650 = listed({TX(1413), TX(635), TX(637), TX(929)}); element(t192650, e_81639); })}), Value(e_81639)}; call(G.doer_3030, undefined, t192644, uint32_t(5)); });
} }
return undefined;
}
// function 96521
Value w13460(const Call& c) { (void)c;   const Value n3_82086 = c.fn->held_()[0]; const Value a2_82082 = c.fn->held_()[1]; const Value d_82084 = c.fn->held_()[2]; const Value b_82083 = c.fn->held_()[3]; const Value e_82085 = c.fn->held_()[4]; const Value v_82089 = c.fn->held_()[5]; const Value r4_82088 = c.fn->held_()[6]; const Value q2_82087 = c.fn->held_()[7];  Value K3_82090 = c[0]; Value P16_82091 = c[1]; 
return ({ const Value t193749 = P16_82091; ({ const Value t193750[] = {n3_82086, Value(function(w13461, "", 1, {n3_82086, a2_82082, d_82084, b_82083, e_82085, K3_82090, v_82089}, 2)), Value(Jmax(1.0, num(r4_82088))), q2_82087}; invoke(t193749, NM(197), SITE(122543), t193750, uint32_t(4)); }); });
}
// function 96743
Value w13477(const Call& c) { (void)c;   const double s2_82226 = num(c.fn->held_()[0]);  Value u_82229 = c[0]; 
return listed({Value((s2_82226 * num(f13475((num(u_82229) * 56.0))))), Value(({ double t194181 = (num(u_82229) * 56.0); (t194181 - (truthy(u_82229) ? 0.0 : 8.0)); }))});
}
// reed 97971
Value w13565(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82752 = c[0]; 
Value L5_82753 = Value(array());
{ double i_82754 = 0.0;
for (; (i_82754 < 13.0); (i_82754 = (i_82754 + 1.0))) {
{
double x_82755 = ({ double t195181 = ((i_82754 - 6.0) * 0.1); (t195181 + (0.05 * num(({ const Value t195180[] = {s2_82752, Value(i_82754)}; call(G.hash_268, undefined, t195180, uint32_t(2)); })))); }); double t_82756 = (0.7 + (0.3 * num(({ const Value t195182[] = {s2_82752, Value(i_82754), Value(2.0)}; call(G.hash_268, undefined, t195182, uint32_t(3)); })))); double d_82757 = (0.16 * (num(({ const Value t195183[] = {s2_82752, Value(i_82754), Value(3.0)}; call(G.hash_268, undefined, t195183, uint32_t(3)); })) - 0.4));
(void)({ const Value t195184 = L5_82753; ({ const Value t195185[] = {({ const Value t195186[] = {Value(x_82755), Value(0.0), Value((x_82755 + d_82757)), Value(t_82756), Value(0.013), Value(0.005)}; call(G.stick2_3079, undefined, t195186, uint32_t(6)); })}; invoke(t195184, NM(2), SITE(123311), t195185, uint32_t(1)); }); });
if ((Jmod(i_82754, 3.0) == 0.0)) {
(void)({ const Value t195187 = L5_82753; ({ const Value t195188[] = {listed({listed({Value(((x_82755 + d_82757) - 0.02)), Value((t_82756 - 0.14))}), listed({Value(((x_82755 + d_82757) - 0.035)), Value(t_82756)}), listed({Value((x_82755 + d_82757)), Value((t_82756 + 0.06))}), listed({Value(((x_82755 + d_82757) + 0.035)), Value(t_82756)}), listed({Value(((x_82755 + d_82757) + 0.02)), Value((t_82756 - 0.14))})})}; invoke(t195187, NM(2), SITE(123312), t195188, uint32_t(1)); }); });
}
}
} }
return ({ const Value t195189[] = {({ const Value t195190[] = {L5_82753}; call(G.many2_3078, undefined, t195190, uint32_t(1)); }), listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.6)), Value(0.8)}), listed({Value((-0.3)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.3), Value(0.9)}), listed({Value(0.62), Value(0.82)}), listed({Value(0.66), Value(0.0)})})}; call(G.far4_3082, undefined, t195189, uint32_t(2)); });
}
// quiver 98028
Value w13597(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195261[] = {Value(5.0), G.quiver_3099}; call(G.set6_3077, undefined, t195261, uint32_t(2)); });
}
// people 98238
Value w13610(const Call& c) { Globals& G = *now_; (void)c;     Value c2_82863 = c[0]; Value a2_82864 = c[1]; Value b_82865 = c[2]; Value y_82866 = c[3]; 
double n3_82867 = Jmax(3.0, Jround(((num(b_82865) - num(a2_82864)) / 0.42)));
{ double i_82868 = 0.0;
for (; (i_82868 < n3_82867); (i_82868 = (i_82868 + 1.0))) {
{
Value x_82869 = ({ Value t195337 = add(a2_82864, Value(0.2)); add(t195337, Value((({ double t195336 = ((num(b_82865) - num(a2_82864)) - 0.4); (t195336 * i_82868); }) / (n3_82867 - 1.0)))); }); Value h4_82870 = ({ Value t195339 = add(y_82866, Value(0.42)); add(t195339, Value((0.09 * num(({ const Value t195338[] = {Value(i_82868), Value(77.0)}; call(G.hash_268, undefined, t195338, uint32_t(2)); }))))); });
(void)({ const Value t195340 = c2_82863; ({ const Value t195341[] = {Value((num(x_82869) - 0.17)), y_82866}; invoke(t195340, NM(326), SITE(123361), t195341, uint32_t(2)); }); });
(void)({ const Value t195342 = c2_82863; ({ const Value t195343[] = {Value((num(x_82869) - 0.16)), Value((num(h4_82870) - 0.06))}; invoke(t195342, NM(276), SITE(123362), t195343, uint32_t(2)); }); });
(void)({ const Value t195344 = c2_82863; ({ const Value t195345[] = {Value((num(x_82869) - 0.14)), h4_82870, x_82869, h4_82870}; invoke(t195344, NM(327), SITE(123363), t195345, uint32_t(4)); }); });
(void)({ const Value t195346 = c2_82863; ({ const Value t195347[] = {add(x_82869, Value(0.15)), h4_82870, add(x_82869, Value(0.17)), Value((num(h4_82870) - 0.06))}; invoke(t195346, NM(327), SITE(123364), t195347, uint32_t(4)); }); });
(void)({ const Value t195348 = c2_82863; ({ const Value t195349[] = {add(x_82869, Value(0.18)), y_82866}; invoke(t195348, NM(276), SITE(123365), t195349, uint32_t(2)); }); });
(void)({ const Value t195350 = c2_82863; invoke(t195350, NM(277), SITE(123366), nullptr, uint32_t(0)); });
(void)({ const Value t195351 = c2_82863; ({ const Value t195352[] = {add(x_82869, Value(0.11)), add(h4_82870, Value(0.14))}; invoke(t195351, NM(326), SITE(123367), t195352, uint32_t(2)); }); });
(void)({ const Value t195353 = c2_82863; ({ const Value t195354[] = {x_82869, add(h4_82870, Value(0.14)), Value(0.11), Value(0.0), Value(G.TAU39_3108)}; invoke(t195353, NM(275), SITE(123368), t195354, uint32_t(5)); }); });
}
} }
return Value(true);
}
// basin 98331
Value w13618(const Call& c) { (void)c;     Value P15_82907 = c[0]; Value col_82908 = c[1]; Value up6_82909 = c[2]; Value fill_82910 = c[3]; 
(void)({ const Value t195414 = P15_82907; ({ const Value t195415[] = {listed({listed({Value((-0.3)), add(up6_82909, Value(0.16))}), listed({Value((-0.2)), up6_82909}), listed({Value(0.2), up6_82909}), listed({Value(0.3), add(up6_82909, Value(0.16))})}), col_82908}; invoke(t195414, NM(487), SITE(123398), t195415, uint32_t(2)); }); });
if (truthy(fill_82910)) {
(void)({ const Value t195416 = P15_82907; ({ const Value t195417[] = {listed({listed({Value((-0.27)), add(up6_82909, Value(0.16))}), listed({Value((-0.1)), add(up6_82909, Value(0.32))}), listed({Value(0.12), add(up6_82909, Value(0.33))}), listed({Value(0.27), add(up6_82909, Value(0.16))})}), fill_82910}; invoke(t195416, NM(487), SITE(123399), t195417, uint32_t(2)); }); });
}
return undefined;
}
// elephants 98380
Value w13629(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82963 = c[0]; Value q2_82964 = c[1]; Value T6_82965 = c[2]; 
Value n3_82966 = ({ const Value t195468[] = {T6_82965, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_3122, undefined, t195468, uint32_t(4)); }); Value l_82967 = ({ const Value t195469 = global(NM(122), SITE(123431)); ({ const Value t195470[] = {made(SHAPE(6), {n3_82966}), Value(function(w13630, "", 2, {}, 2))}; invoke(t195469, NM(123), SITE(123432), t195470, uint32_t(2)); }); });
if (less(({ const Value t195471 = T6_82965; ({ const Value t195472[] = {Value(3.0)}; invoke(t195471, NM(61), SITE(123433), t195472, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)f3004(K2_82963, q2_82964, T6_82965, l_82967, n3_82966, 6.2, 1.2, 130.0, made(SHAPE(2020), {Value(function(w13631, "each", 1, {K2_82963, l_82967, T6_82965}, 2))}));
} else {
(void)({ double t195473 = (6.0 * num(n3_82966)); f3002(K2_82963, q2_82964, T6_82965, l_82967, n3_82966, t195473, made(SHAPE(2021), {Value(1.6), Value(0.0), Value(function(w13632, "each", 1, {K2_82963}, 2))})); });
}
if (less(({ const Value t195474 = T6_82965; ({ const Value t195475[] = {Value(5.0)}; invoke(t195474, NM(61), SITE(123434), t195475, uint32_t(1)); }); }), Value(0.4), 0)) {
{ double j_82972 = 0.0;
for (; (j_82972 < 3.0); (j_82972 = (j_82972 + 1.0))) {
(void)({ const Value t195477 = K2_82963; ({ const Value t195478[] = {TX(1331), Value(({ double t195479 = (num(get(q2_82964, NM(103), SITE(123435))) - 8.0); (t195479 + (j_82972 * 1.4)); })), Value((num(get(q2_82964, NM(522), SITE(123436))) - 2.0)), made(SHAPE(2022), {Value(1.0), Value(0.7)})}; invoke(t195477, NM(1161), SITE(123437), t195478, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 99153
Value w13752(const Call& c) { Globals& G = *now_; (void)c;   const Value i_83552 = c.fn->held_()[0]; Box* e_83555 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_83558 = c[0]; 
return ({ const Value t197118[] = {({ Value t197119 = get(i_83552, NM(516), SITE(124491)); add(t197119, Value((num(e_83555->v) * 11.0))); }), n3_83558}; call(G.hash_268, undefined, t197118, uint32_t(2)); });
}
// shoes 100543
Value w13879(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84162 = c[0]; 
const Value t199044 = S44_84162; needObject(t199044); Value P15_84163 = get(t199044, NM(892), SITE(125779)); Value mat5_84164 = get(t199044, NM(484), SITE(125780)); Value r4_84165 = get(t199044, NM(61), SITE(125781));
(void)({ const Value t199045 = P15_84163; ({ const Value t199046[] = {listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-1.9)), Value(0.5)}), listed({Value(1.9), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t199047[] = {listed({Value(64.0), Value(96.0), Value(140.0)})}; call(mat5_84164, undefined, t199047, uint32_t(1)); })}; invoke(t199045, NM(487), SITE(125782), t199046, uint32_t(2)); }); });
(void)({ const Value t199048 = S44_84162; ({ const Value t199049[] = {Value(function(w13880, "", 0, {P15_84163, mat5_84164, S44_84162}, 2))}; invoke(t199048, NM(233), SITE(125783), t199049, uint32_t(1)); }); });
(void)({ const Value t199050[] = {S44_84162, Value((-0.7))}; call(G.seller_3176, undefined, t199050, uint32_t(2)); });
(void)({ const Value t199051[] = {S44_84162, listed({Value(1.2)})}; call(G.buyers_3177, undefined, t199051, uint32_t(2)); });
if (less(({ const Value t199052[] = {Value(9.0)}; call(r4_84165, undefined, t199052, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t199053[] = {S44_84162, Value(1.6), ({ const Value t199054 = S44_84162; ({ const Value t199055[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t199054, NM(1137), SITE(125784), t199055, uint32_t(2)); }); })}; call(G.sunshade_7732, undefined, t199053, uint32_t(3)); });
}
return undefined;
}
// buffalojam 103054
Value w14087(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85508 = c[0]; Value q2_85509 = c[1]; Value T6_85510 = c[2]; 
double dir_85511 = (less(({ const Value t202616 = T6_85510; ({ const Value t202617[] = {Value(1.0)}; invoke(t202616, NM(61), SITE(127951), t202617, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85512 = (Jmod(({ double t202620 = (num(get(K2_85508, NM(507), SITE(127952))) * 0.7); (t202620 + (num(({ const Value t202618 = T6_85510; ({ const Value t202619[] = {Value(2.0)}; invoke(t202618, NM(61), SITE(127953), t202619, uint32_t(1)); }); })) * 50.0)); }), 60.0) - 22.0);
{ double j_85513 = 6.0;
for (; (j_85513 >= 0.0); (j_85513 = (j_85513 - 1.0))) {
(void)({ const Value t202622 = K2_85508; ({ const Value t202623[] = {TX(1563), ({ Value t202627 = get(q2_85509, NM(103), SITE(127954)); add(t202627, Value((dir_85511 * ({ double t202626 = (u_85512 - (j_85513 * 2.7)); (t202626 + (0.5 * num(({ const Value t202624 = T6_85510; ({ const Value t202625[] = {Value((5.0 + j_85513))}; invoke(t202624, NM(61), SITE(127955), t202625, uint32_t(1)); }); })))); })))); }), Value(({ Value t202628 = get(q2_85509, NM(522), SITE(127956)); (num(t202628) - (0.5 * Jmod(j_85513, 2.0))); })), made(SHAPE(2087), {Value(dir_85511), Value(((u_85512 * 1.7) + (j_85513 * 1.3))), ((Jmod(j_85513, 4.0) == 3.0) ? TX(13154) : TX(13155)), Value(({ double t202629 = (num(get(K2_85508, NM(507), SITE(127957))) * 1.5); (t202629 + j_85513); })), TX(13145)})}; invoke(t202622, NM(1161), SITE(127958), t202623, uint32_t(4)); }); });
} }
(void)({ const Value t202630[] = {K2_85508, add(get(q2_85509, NM(103), SITE(127959)), Value((dir_85511 * (u_85512 - 21.0)))), get(q2_85509, NM(522), SITE(127960)), get(q2_85509, NM(532), SITE(127961)), made(SHAPE(2088), {Value((num(get(K2_85508, NM(507), SITE(127962))) * 3.0)), Value(dir_85511), Value(0.7), TX(1393)})}; call(G.farmer_3251, undefined, t202630, uint32_t(5)); });
return undefined;
}
// oilpalm 103660
Value w14124(const Call& c) { Globals& G = *now_; (void)c;     Value s2_85747 = c[0]; 
Value bark2_85748 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.042)), Value(0.3)}), listed({Value((-0.052)), Value(0.46)}), listed({Value(0.052), Value(0.46)}), listed({Value(0.042), Value(0.3)}), listed({Value(0.05), Value(0.0)})}); Value m3_85749 = listed({bark2_85748});
{ double i_85751 = 0.0;
for (; (i_85751 < 13.0); (i_85751 = (i_85751 + 1.0))) {
{
double u_85752 = (i_85751 / 12.0); Value a2_85753 = ({ Value t203277 = ({ const Value t203275[] = {Value((-0.2)), Value((M_PI + 0.2)), Value(u_85752)}; call(G.mix3_265, undefined, t203275, uint32_t(3)); }); add(t203277, Value((0.1 * (num(({ const Value t203276[] = {s2_85747, Value(i_85751)}; call(G.hash_268, undefined, t203276, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t203278 = m3_85749; ({ const Value t203279[] = {({ const Value t203280[] = {Value(0.0), Value(0.48), a2_85753, Value((0.5 + (0.08 * num(({ const Value t203281[] = {s2_85747, Value(i_85751), Value(2.0)}; call(G.hash_268, undefined, t203281, uint32_t(3)); }))))), Value((0.16 + (0.22 * std::fabs(std::cos(num(a2_85753)))))), Value(0.055), Value(4.0)}; call(G.frond_3212, undefined, t203280, uint32_t(7)); })}; invoke(t203278, NM(2), SITE(128453), t203279, uint32_t(1)); }); });
}
} }
Value g_85750 = ({ const Value t203282[] = {m3_85749}; call(G.many3_3207, undefined, t203282, uint32_t(1)); });
(void)({ const Value t203283 = bark2_85748; set(g_85750, NM(52), t203283, SITE(128454)); t203283; });
(void)({ const double t203284 = 14.0; set(g_85750, NM(56), Value(t203284), SITE(128455)); t203284; });
(void)({ const Value t203285 = listed({listed({Value((-0.04)), Value(0.0)}), listed({Value((-0.04)), Value(0.4)}), listed({Value((-0.5)), Value(0.34)}), listed({Value((-0.42)), Value(0.62)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.0), Value(0.98)}), listed({Value(0.2), Value(0.84)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.5), Value(0.34)}), listed({Value(0.04), Value(0.4)}), listed({Value(0.04), Value(0.0)})}); set(g_85750, NM(57), t203285, SITE(128456)); t203285; });
return g_85750;
}
// blanketriders 106815
Value w14352(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87412 = c[0]; Value q2_87413 = c[1]; Value T6_87414 = c[2]; 
double n3_87415 = (1.0 + double(i32((num(({ const Value t208099 = T6_87414; ({ const Value t208100[] = {Value(1.0)}; invoke(t208099, NM(61), SITE(131328), t208100, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_87416 = (less(({ const Value t208101 = T6_87414; ({ const Value t208102[] = {Value(2.0)}; invoke(t208101, NM(61), SITE(131329), t208102, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_87417 = less(({ const Value t208103 = T6_87414; ({ const Value t208104[] = {Value(4.0)}; invoke(t208103, NM(61), SITE(131330), t208104, uint32_t(1)); }); }), Value(0.7), 0); const Value t208106 = listOf((run9_87417 ? ({ const Value t208105[] = {K2_87412, T6_87414, Value(1.7), Value(36.0)}; call(G.pace2_3342, undefined, t208105, uint32_t(4)); }) : listed({Value(0.0), Value(1.0)}))); Value u_87418 = element(t208106, 0.0); Value a2_87419 = element(t208106, 1.0); Value f3_87420 = get(T6_87414, NM(204), SITE(131331));
(void)({ const Value t208107[] = {K2_87412, a2_87419, Value(function(w14353, "", 0, {Value(n3_87415), q2_87413, Value(dir_87416), u_87418, K2_87412, T6_87414, Value(run9_87417), f3_87420}, 2))}; call(G.faded_3343, undefined, t208107, uint32_t(3)); });
return undefined;
}
// phsar 108536
Value w14484(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87807 = c[0]; Value i_87808 = c[1]; Value T6_87809 = c[2]; 
Value P15_87810 = ({ const Value t208888[] = {K2_87807, T6_87809, i_87808}; call(G.P03_3400, undefined, t208888, uint32_t(3)); }); Value mat5_87811 = ({ const Value t208889[] = {K2_87807}; call(G.near6_3195, undefined, t208889, uint32_t(1)); }); const Value t208890 = K2_87807; needObject(t208890); Value L5_87812 = get(t208890, NM(207), SITE(131740)); Value w_87813 = ({ const Value t208891[] = {listed({Value(228.0), Value(190.0), Value(98.0)})}; call(mat5_87811, undefined, t208891, uint32_t(1)); }); Value p_87814 = ({ const Value t208892[] = {listed({Value(240.0), Value(226.0), Value(186.0)})}; call(mat5_87811, undefined, t208892, uint32_t(1)); }); Value s2_87815 = ({ const Value t208893 = K2_87807; ({ const Value t208894[] = {G.BLACK11_3160, Value(0.34)}; invoke(t208893, NM(479), SITE(131741), t208894, uint32_t(2)); }); });
(void)({ const Value t208895 = P15_87810; ({ const Value t208896[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(6.5), w_87813}; invoke(t208895, NM(488), SITE(131742), t208896, uint32_t(5)); }); });
(void)({ const Value t208897 = P15_87810; ({ const Value t208898[] = {Value((-32.4)), Value(6.3), Value(64.8), Value(0.7), p_87814}; invoke(t208897, NM(488), SITE(131743), t208898, uint32_t(5)); }); });
{ double e_87817 = 0.0;
for (; (e_87817 < 20.0); (e_87817 = (e_87817 + 1.0))) {
{
double x_87818 = ((-30.8) + (e_87817 * 3.14));
if ((std::fabs((x_87818 + 1.0)) > 5.0)) {
{
(void)({ const Value t208900 = P15_87810; ({ const Value t208901[] = {Value(x_87818), Value(0.1), Value(2.2), Value(3.0), ({ const Value t208902 = K2_87807; ({ const Value t208903[] = {({ const Value t208904 = K2_87807; ({ const Value t208905[] = {({ const Value t208906 = L5_87812; ({ const Value t208907[] = {listed({Value(72.0), Value(62.0), Value(54.0)})}; invoke(t208906, NM(193), SITE(131744), t208907, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.7 * num(get(L5_87812, NM(65), SITE(131745)))))}; invoke(t208904, NM(480), SITE(131746), t208905, uint32_t(3)); }); })}; invoke(t208902, NM(479), SITE(131747), t208903, uint32_t(1)); }); })}; invoke(t208900, NM(488), SITE(131748), t208901, uint32_t(5)); }); });
(void)({ const Value t208908 = P15_87810; ({ const Value t208909[] = {({ const Value t208910 = global(NM(122), SITE(131749)); ({ const Value t208911[] = {made(SHAPE(6), {Value(4.0)}), Value(function(w14485, "", 2, {Value(x_87818)}, 2))}; invoke(t208910, NM(123), SITE(131750), t208911, uint32_t(2)); }); }), s2_87815, Value(1.0)}; invoke(t208908, NM(210), SITE(131751), t208909, uint32_t(3)); }); });
}
}
}
} }
Value y_87816 = Value(7.0);
for (Walk t208912(listed({listed({Value(15.0), Value(3.0)}), listed({Value(12.6), Value(3.0)}), listed({Value(10.0), Value(2.8)}), listed({Value(7.4), Value(2.6)}), listed({Value(4.8), Value(2.2)})})); t208912.next();) { const Value t208913 = listOf(t208912.now()); Value a2_87821 = element(t208913, 0.0); Value h4_87822 = element(t208913, 1.0);
{
(void)({ const Value t208914 = P15_87810; ({ const Value t208915[] = {Value((-num(a2_87821))), y_87816, Value((2.0 * num(a2_87821))), h4_87822, w_87813}; invoke(t208914, NM(488), SITE(131752), t208915, uint32_t(5)); }); });
(void)({ const Value t208916 = P15_87810; ({ const Value t208917[] = {Value(((-num(a2_87821)) - 0.3)), Value((num(add(y_87816, h4_87822)) - 0.45)), Value(((2.0 * num(a2_87821)) + 0.6)), Value(0.5), p_87814}; invoke(t208916, NM(488), SITE(131753), t208917, uint32_t(5)); }); });
{ double e_87823 = 0.0;
for (; ({ double t208919 = e_87823; (t208919 < (num(a2_87821) * 0.9)); }); (e_87823 = (e_87823 + 1.0))) {
{
double x_87824 = ({ double t208922 = ((-num(a2_87821)) + 1.0); (t208922 + ({ double t208921 = ({ double t208920 = e_87823; (t208920 * ((2.0 * num(a2_87821)) - 2.0)); }); (t208921 / (num(a2_87821) * 0.9)); })); });
(void)({ const Value t208923 = P15_87810; ({ const Value t208924[] = {Value((x_87824 - 0.32)), add(y_87816, Value(0.5)), Value(0.64), Value((num(h4_87822) - 1.2)), ({ const Value t208925 = K2_87807; ({ const Value t208926[] = {({ const Value t208927 = K2_87807; ({ const Value t208928[] = {({ const Value t208929 = L5_87812; ({ const Value t208930[] = {listed({Value(86.0), Value(74.0), Value(60.0)})}; invoke(t208929, NM(193), SITE(131754), t208930, uint32_t(1)); }); }), G.WARM14_3158, Value((0.65 * num(get(L5_87812, NM(65), SITE(131755)))))}; invoke(t208927, NM(480), SITE(131756), t208928, uint32_t(3)); }); })}; invoke(t208925, NM(479), SITE(131757), t208926, uint32_t(1)); }); }), Value(false)}; invoke(t208923, NM(488), SITE(131758), t208924, uint32_t(6)); }); });
}
} }
(void)(y_87816 = add(y_87816, h4_87822));
}
}
(void)({ const Value t208931 = P15_87810; ({ const Value t208932[] = {listed({listed({Value((-3.0)), y_87816}), listed({Value((-2.8)), add(y_87816, Value(2.4)), Value(0.0), add(y_87816, Value(3.0))}), listed({Value(2.8), add(y_87816, Value(2.4)), Value(3.0), y_87816})}), w_87813}; invoke(t208931, NM(722), SITE(131759), t208932, uint32_t(2)); }); });
(void)({ const Value t208933 = P15_87810; ({ const Value t208934[] = {listed({listed({listed({Value(0.0), add(y_87816, Value(2.8))}), listed({Value(0.0), add(y_87816, Value(5.6))})})}), p_87814, Value(1.6)}; invoke(t208933, NM(210), SITE(131760), t208934, uint32_t(3)); }); });
(void)({ const Value t208935 = P15_87810; ({ const Value t208936[] = {listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(4.4)}), listed({Value((-4.2)), Value(6.4), Value(0.0), Value(6.6)}), listed({Value(4.2), Value(6.4), Value(4.4), Value(4.4)}), listed({Value(4.4), Value(0.0)})}), p_87814}; invoke(t208935, NM(722), SITE(131761), t208936, uint32_t(2)); }); });
(void)({ const Value t208937 = P15_87810; ({ const Value t208938[] = {listed({listed({Value((-3.3)), Value(0.0)}), listed({Value((-3.3)), Value(4.2)}), listed({Value((-3.0)), Value(5.5), Value(0.0), Value(5.7)}), listed({Value(3.0), Value(5.5), Value(3.3), Value(4.2)}), listed({Value(3.3), Value(0.0)})}), ({ const Value t208939 = K2_87807; ({ const Value t208940[] = {({ const Value t208941 = K2_87807; ({ const Value t208942[] = {({ const Value t208943 = L5_87812; ({ const Value t208944[] = {listed({Value(66.0), Value(56.0), Value(50.0)})}; invoke(t208943, NM(193), SITE(131762), t208944, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.75 * num(get(L5_87812, NM(65), SITE(131763)))))}; invoke(t208941, NM(480), SITE(131764), t208942, uint32_t(3)); }); })}; invoke(t208939, NM(479), SITE(131765), t208940, uint32_t(1)); }); })}; invoke(t208937, NM(722), SITE(131766), t208938, uint32_t(2)); }); });
(void)({ const Value t208945 = P15_87810; ({ const Value t208946[] = {Value((-6.0)), Value(7.2), Value(12.0), Value(1.7), ({ const Value t208947[] = {listed({Value(62.0), Value(96.0), Value(132.0)})}; call(mat5_87811, undefined, t208947, uint32_t(1)); })}; invoke(t208945, NM(488), SITE(131767), t208946, uint32_t(5)); }); });
(void)({ const Value t208948 = P15_87810; ({ const Value t208949[] = {TX(13221), Value((-2.8)), Value(7.5), Value(1.0), ({ const Value t208950 = K2_87807; ({ const Value t208951[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t208950, NM(479), SITE(131768), t208951, uint32_t(1)); }); })}; invoke(t208948, NM(39), SITE(131769), t208949, uint32_t(5)); }); });
(void)({ const Value t208952 = P15_87810; ({ const Value t208953[] = {TX(13222), Value(2.4), Value(7.62), Value(0.8), ({ const Value t208954 = K2_87807; ({ const Value t208955[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t208954, NM(479), SITE(131770), t208955, uint32_t(1)); }); })}; invoke(t208952, NM(39), SITE(131771), t208953, uint32_t(5)); }); });
if (less(get(L5_87812, NM(65), SITE(131772)), Value(0.02), 1)) {
{
(void)({ const Value t208956[] = {K2_87807, ({ const Value t208957 = P15_87810; ({ const Value t208958[] = {Value(0.0)}; invoke(t208957, NM(481), SITE(131773), t208958, uint32_t(1)); }); }), ({ const Value t208959 = P15_87810; ({ const Value t208960[] = {Value(3.0)}; invoke(t208959, NM(485), SITE(131774), t208960, uint32_t(1)); }); }), Value((16.0 * num(get(T6_87809, NM(302), SITE(131775))))), G.WARM14_3158, Value((0.22 * num(get(L5_87812, NM(65), SITE(131776)))))}; call(G.glow3_3199, undefined, t208956, uint32_t(6)); });
(void)({ const Value t208961[] = {K2_87807, P15_87810, ({ const Value t208962 = global(NM(122), SITE(131777)); ({ const Value t208963[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14486, "", 2, {}, 2))}; invoke(t208962, NM(123), SITE(131778), t208963, uint32_t(2)); }); }), G.WARM14_3158, Value(1.0), Value(2.0)}; call(G.lampRow_3258, undefined, t208961, uint32_t(6)); });
}
}
{ double e_87827 = 0.0;
for (; (e_87827 < 9.0); (e_87827 = (e_87827 + 1.0))) {
{
double a2_87828 = ((-29.0) + (e_87827 * 6.4));
if ((std::fabs(a2_87828) < 6.0)) {
continue;
}
(void)({ const Value t208965 = P15_87810; ({ const Value t208966[] = {listed({listed({Value((a2_87828 - 2.4)), Value(2.3)}), listed({Value((a2_87828 - 1.8)), Value(3.0)}), listed({Value((a2_87828 + 1.8)), Value(3.0)}), listed({Value((a2_87828 + 2.4)), Value(2.3)})}), ({ const Value t208967[] = {({ Value t208969 = G.CLOTHS_3162; element(t208969, Jmod(num(({ double t208968 = (e_87827 * 3.0); add(Value(t208968), get(i_87808, NM(516), SITE(131779))); })), 10.0)); })}; call(mat5_87811, undefined, t208967, uint32_t(1)); })}; invoke(t208965, NM(487), SITE(131780), t208966, uint32_t(2)); }); });
(void)({ const Value t208970 = P15_87810; ({ const Value t208971[] = {Value((a2_87828 - 1.7)), Value(0.0), Value(3.4), Value(0.8), ({ const Value t208972[] = {listed({Value(176.0), Value(146.0), Value(108.0)})}; call(mat5_87811, undefined, t208972, uint32_t(1)); })}; invoke(t208970, NM(488), SITE(131781), t208971, uint32_t(5)); }); });
{ double k_87829 = 0.0;
for (; (k_87829 < 4.0); (k_87829 = (k_87829 + 1.0))) {
(void)({ const Value t208974 = P15_87810; ({ const Value t208975[] = {Value(((a2_87828 - 1.5) + (k_87829 * 0.8))), Value(0.8), Value(0.6), Value(0.36), ({ const Value t208976[] = {({ Value t208978 = G.FRUITS_3379; element(t208978, Jmod(({ double t208977 = k_87829; (t208977 + (e_87827 * 2.0)); }), 7.0)); })}; call(mat5_87811, undefined, t208976, uint32_t(1)); }), Value(false)}; invoke(t208974, NM(488), SITE(131782), t208975, uint32_t(6)); }); });
} }
if (less(({ const Value t208979[] = {get(i_87808, NM(516), SITE(131783)), Value(e_87827)}; call(G.hash_268, undefined, t208979, uint32_t(2)); }), Value(0.8), 0)) {
(void)({ const Value t208980 = K2_87807; ({ const Value t208981[] = {add(add(get(i_87808, NM(103), SITE(131784)), Value(a2_87828)), Value(0.4)), Value((num(get(i_87808, NM(522), SITE(131785))) - 0.6)), ({ Obj* t208982 = object(3); copyInto(t208982, ({ const Value t208983 = K2_87807; ({ const Value t208984[] = {Value(double(i32(num(({ Value t208985 = get(i_87808, NM(516), SITE(131786)); add(t208985, Value(e_87827)); }))) & i32(4095.0)))}; invoke(t208983, NM(578), SITE(131787), t208984, uint32_t(1)); }); })); t208982->put(NM(370), Value((truthy(double(i32(e_87827) & i32(1.0))) ? 1.0 : (-1.0)))); t208982->put(NM(361), TX(509)); Value{t208982}; })}; invoke(t208980, NM(579), SITE(131788), t208981, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// tapthe 108618
Value w14491(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87856 = c[0]; Value i_87857 = c[1]; Value T6_87858 = c[2]; 
Value P15_87859 = ({ const Value t209067[] = {K2_87856, T6_87858, i_87857}; call(G.P03_3400, undefined, t209067, uint32_t(3)); }); Value mat5_87860 = ({ const Value t209068[] = {K2_87856}; call(G.near6_3195, undefined, t209068, uint32_t(1)); }); const Value t209069 = K2_87856; needObject(t209069); Value L5_87861 = get(t209069, NM(207), SITE(131835)); Value sd_87862 = get(i_87857, NM(516), SITE(131836)); Value wall6_87863 = ({ const Value t209070[] = {listed({Value(204.0), Value(182.0), Value(124.0)})}; call(mat5_87860, undefined, t209070, uint32_t(1)); }); double W9_87864 = 46.0; double F6_87865 = 3.2;
(void)({ const Value t209071 = P15_87859; ({ const Value t209072[] = {Value(((-W9_87864) / 2.0)), Value(0.0), Value(W9_87864), Value(((F6_87865 * 5.0) + 1.0)), wall6_87863}; invoke(t209071, NM(488), SITE(131837), t209072, uint32_t(5)); }); });
(void)({ const Value t209073 = P15_87859; ({ const Value t209074[] = {Value((((-W9_87864) / 2.0) - 0.3)), Value(((F6_87865 * 5.0) + 0.8)), Value((W9_87864 + 0.6)), Value(0.5), ({ const Value t209075[] = {listed({Value(176.0), Value(166.0), Value(144.0)})}; call(mat5_87860, undefined, t209075, uint32_t(1)); })}; invoke(t209073, NM(488), SITE(131838), t209074, uint32_t(5)); }); });
for (Walk t209076(listed({Value((-8.0)), Value(8.0)})); t209076.next();) { Value a2_87866 = t209076.now();
{
(void)({ const Value t209077 = P15_87859; ({ const Value t209078[] = {Value((num(a2_87866) - 1.6)), Value(0.0), Value(3.2), Value(((F6_87865 * 5.0) + 3.0)), ({ const Value t209079[] = {listed({Value(188.0), Value(166.0), Value(112.0)})}; call(mat5_87860, undefined, t209079, uint32_t(1)); })}; invoke(t209077, NM(488), SITE(131839), t209078, uint32_t(5)); }); });
{ double f3_87867 = 0.0;
for (; (f3_87867 < 4.0); (f3_87867 = (f3_87867 + 1.0))) {
(void)({ const Value t209081 = P15_87859; ({ const Value t209082[] = {Value((num(a2_87866) - 0.8)), Value((3.4 + (f3_87867 * F6_87865))), Value(1.6), Value(1.5), ({ const Value t209083 = K2_87856; ({ const Value t209084[] = {({ const Value t209085 = K2_87856; ({ const Value t209086[] = {({ const Value t209087 = L5_87861; ({ const Value t209088[] = {listed({Value(92.0), Value(88.0), Value(80.0)})}; invoke(t209087, NM(193), SITE(131840), t209088, uint32_t(1)); }); }), G.WARM14_3158, Value((0.5 * num(get(L5_87861, NM(65), SITE(131841)))))}; invoke(t209085, NM(480), SITE(131842), t209086, uint32_t(3)); }); })}; invoke(t209083, NM(479), SITE(131843), t209084, uint32_t(1)); }); })}; invoke(t209081, NM(488), SITE(131844), t209082, uint32_t(5)); }); });
} }
(void)({ const Value t209089 = P15_87859; ({ const Value t209090[] = {Value((num(a2_87866) - 0.9)), Value(0.0), Value(1.8), Value(2.3), ({ const Value t209091 = K2_87856; ({ const Value t209092[] = {G.BLACK11_3160, Value(0.5)}; invoke(t209091, NM(479), SITE(131845), t209092, uint32_t(2)); }); })}; invoke(t209089, NM(488), SITE(131846), t209090, uint32_t(5)); }); });
}
}
{ Box* f3_87868 = box(Value(1.0));
for (bool t209093 = false;; t209093 = true) { if (t209093) { f3_87868 = box(f3_87868->v); (f3_87868->v = Value((num(f3_87868->v) + 1.0)));
 } if (!less(f3_87868->v, Value(5.0), 0)) break;
{ Box* e_87869 = box(Value(0.0));
for (bool t209094 = false;; t209094 = true) { if (t209094) { e_87869 = box(e_87869->v); (e_87869->v = Value((num(e_87869->v) + 1.0)));
 } if (!less(e_87869->v, Value(11.0), 0)) break;
{
double x_87870 = ((((-W9_87864) / 2.0) + 0.6) + (num(e_87869->v) * 4.12)); double y_87872 = (num(f3_87868->v) * F6_87865);
if ((std::fabs((std::fabs((x_87870 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t209095 = P15_87859; ({ const Value t209096[] = {Value(x_87870), Value((y_87872 + 0.4)), Value(3.4), Value(2.2), ({ const Value t209097[] = {K2_87856, f14492(1.0, sd_87862, f3_87868, e_87869)}; call(G.pane7_3197, undefined, t209097, uint32_t(2)); })}; invoke(t209095, NM(488), SITE(131847), t209096, uint32_t(5)); }); });
if (less(f14492(2.0, sd_87862, f3_87868, e_87869), Value(0.62), 0)) {
{
double o_87874 = (0.25 + (0.5 * num(f14492(3.0, sd_87862, f3_87868, e_87869))));
(void)({ const Value t209098 = P15_87859; ({ const Value t209099[] = {Value((x_87870 - 0.2)), Value((y_87872 - 0.15)), Value(3.8), Value(0.22), ({ const Value t209100[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; call(mat5_87860, undefined, t209100, uint32_t(1)); })}; invoke(t209098, NM(488), SITE(131848), t209099, uint32_t(5)); }); });
(void)({ const Value t209101 = P15_87859; ({ const Value t209102[] = {({ Arr* t209103 = array(3); t209103->push(listed({listed({Value((x_87870 - 0.2)), Value(y_87872)}), listed({Value((x_87870 - 0.2)), Value((y_87872 + 2.2))}), listed({Value((x_87870 + 3.6)), Value((y_87872 + 2.2))}), listed({Value((x_87870 + 3.6)), Value(y_87872)})})); spread(t209103, ({ const Value t209104 = global(NM(122), SITE(131849)); ({ const Value t209105[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14493, "", 2, {Value(x_87870), Value(y_87872)}, 2))}; invoke(t209104, NM(123), SITE(131850), t209105, uint32_t(2)); }); })); t209103->push(listed({listed({Value((x_87870 - 0.2)), Value((y_87872 + 1.1))}), listed({Value((x_87870 + 3.6)), Value((y_87872 + 1.1))})})); Value{t209103}; }), ({ const Value t209106[] = {({ Value t209107 = listed({listed({Value(176.0), Value(178.0), Value(172.0)}), listed({Value(92.0), Value(128.0), Value(108.0)}), listed({Value(150.0), Value(96.0), Value(72.0)})}); element(t209107, double(i32((num(f14492(4.0, sd_87862, f3_87868, e_87869)) * 3.0)) | i32(0.0))); })}; call(mat5_87860, undefined, t209106, uint32_t(1)); }), Value(0.9)}; invoke(t209101, NM(210), SITE(131851), t209102, uint32_t(3)); }); });
(void)({ const Value t209108 = P15_87859; ({ const Value t209109[] = {listed({listed({Value((x_87870 - 0.5)), Value((y_87872 + 2.5))}), listed({Value((x_87870 - 0.3)), Value((y_87872 + 2.75))}), listed({Value((x_87870 + 3.7)), Value((y_87872 + 2.75))}), listed({Value((x_87870 + 3.9)), Value((y_87872 + 2.5))})}), ({ const Value t209110[] = {({ Value t209111 = G.TIN3_3244; element(t209111, double(i32((num(f14492(5.0, sd_87862, f3_87868, e_87869)) * 5.0)) | i32(0.0))); })}; call(mat5_87860, undefined, t209110, uint32_t(1)); })}; invoke(t209108, NM(487), SITE(131852), t209109, uint32_t(2)); }); });
(void)({ o_87874; undefined; });
}
}
if (less(f14492(6.0, sd_87862, f3_87868, e_87869), Value(0.5), 0)) {
(void)({ const Value t209112 = P15_87859; ({ const Value t209113[] = {({ const Value t209114[] = {({ Value t209115 = e_87869->v; add(t209115, Value((num(f3_87868->v) * 9.0))); }), Value(((x_87870 + 0.6) + (2.0 * num(f14492(7.0, sd_87862, f3_87868, e_87869))))), Value((y_87872 + 0.35)), Value(0.7), Value(0.38), Value(9.0), Value(0.4)}; call(G.blob2_3211, undefined, t209114, uint32_t(7)); }), ({ const Value t209116[] = {listed({Value(104.0), Value(125.0), Value(77.0)})}; call(mat5_87860, undefined, t209116, uint32_t(1)); })}; invoke(t209112, NM(487), SITE(131853), t209113, uint32_t(2)); }); });
}
if (less(f14492(8.0, sd_87862, f3_87868, e_87869), Value(0.4), 0)) {
(void)({ Value t209118 = made(SHAPE(537), {K2_87856, P15_87859, mat5_87860, Value(double(i32(num(({ Value t209117 = add(sd_87862, Value((num(e_87869->v) * 5.0))); add(t209117, f3_87868->v); }))) & i32(4095.0)))}); f3070(t209118, (x_87870 + 1.7), (y_87872 + 1.9), 2.4, 4.0, G.CLOTHS_3162, 0.7); });
}
}
} }
} }
{ Box* e_87877 = box(Value(0.0));
for (bool t209119 = false;; t209119 = true) { if (t209119) { e_87877 = box(e_87877->v); (e_87877->v = Value((num(e_87877->v) + 1.0)));
 } if (!less(e_87877->v, Value(11.0), 0)) break;
{
double x_87878 = ((((-W9_87864) / 2.0) + 0.5) + (num(e_87877->v) * 4.12));
if ((std::fabs((std::fabs((x_87878 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t209120 = P15_87859; ({ const Value t209121[] = {Value(x_87878), Value(0.1), Value(3.6), Value(2.5), ({ const Value t209122 = K2_87856; ({ const Value t209123[] = {({ const Value t209124 = K2_87856; ({ const Value t209125[] = {({ const Value t209126 = L5_87861; ({ const Value t209127[] = {listed({Value(64.0), Value(58.0), Value(52.0)})}; invoke(t209126, NM(193), SITE(131854), t209127, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L5_87861, NM(65), SITE(131855)))))}; invoke(t209124, NM(480), SITE(131856), t209125, uint32_t(3)); }); })}; invoke(t209122, NM(479), SITE(131857), t209123, uint32_t(1)); }); })}; invoke(t209120, NM(488), SITE(131858), t209121, uint32_t(5)); }); });
{ double k_87881 = 0.0;
for (; (k_87881 < 4.0); (k_87881 = (k_87881 + 1.0))) {
(void)({ const Value t209129 = P15_87859; ({ const Value t209130[] = {Value(((x_87878 + 0.2) + (k_87881 * 0.84))), Value(0.1), Value(0.64), Value((0.5 + (1.1 * num(f14494(k_87881, sd_87862, e_87877))))), ({ const Value t209131[] = {({ Value t209133 = G.FRUITS_3379; element(t209133, Jmod(num(({ double t209132 = (k_87881 * 3.0); add(Value(t209132), e_87877->v); })), 7.0)); })}; call(mat5_87860, undefined, t209131, uint32_t(1)); }), Value(false)}; invoke(t209129, NM(488), SITE(131859), t209130, uint32_t(6)); }); });
} }
(void)({ const Value t209134 = P15_87859; ({ const Value t209135[] = {listed({listed({Value((x_87878 - 0.2)), Value(2.9)}), listed({Value((x_87878 - 0.4)), Value(2.3)}), listed({Value((x_87878 + 4.0)), Value(2.3)}), listed({Value((x_87878 + 3.8)), Value(2.9)})}), ({ const Value t209136[] = {({ Value t209137 = G.CLOTHS_3162; element(t209137, double(i32((num(f14494(9.0, sd_87862, e_87877)) * 10.0)) | i32(0.0))); })}; call(mat5_87860, undefined, t209136, uint32_t(1)); })}; invoke(t209134, NM(487), SITE(131860), t209135, uint32_t(2)); }); });
}
} }
{ double e_87882 = 0.0;
for (; (e_87882 < 4.0); (e_87882 = (e_87882 + 1.0))) {
{
double x_87883 = ((-18.0) + (e_87882 * 12.0));
(void)({ const Value t209139 = P15_87859; ({ const Value t209140[] = {Value(x_87883), Value(((F6_87865 * 5.0) + 2.4)), Value(0.75), ({ const Value t209141[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_87860, undefined, t209141, uint32_t(1)); })}; invoke(t209139, NM(349), SITE(131861), t209140, uint32_t(4)); }); });
(void)({ const Value t209142 = P15_87859; ({ const Value t209143[] = {Value((x_87883 - 0.75)), Value(((F6_87865 * 5.0) + 1.3)), Value(1.5), Value(1.1), ({ const Value t209144[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_87860, undefined, t209144, uint32_t(1)); })}; invoke(t209142, NM(488), SITE(131862), t209143, uint32_t(5)); }); });
}
} }
return undefined;
}
// seagrape 109658
Value w14568(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88107 = c[0]; 
Value m3_88108 = listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.74), Value(0.3)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.4)), Value(0.46)}), listed({Value((-0.74)), Value(0.3)}), listed({Value((-0.6)), Value(0.0)})})});
{ double i_88110 = 0.0;
for (; (i_88110 < 9.0); (i_88110 = (i_88110 + 1.0))) {
{
double u_88111 = (((i_88110 / 8.0) * 2.0) - 1.0);
(void)({ const Value t209436 = m3_88108; ({ const Value t209437[] = {({ const Value t209438[] = {Value(({ double t209439 = (num(s2_88107) * 5.0); (t209439 + i_88110); })), Value((u_88111 * 0.6)), Value(((0.34 + ((0.3 * (1.0 - (u_88111 * u_88111))) * num(({ const Value t209440[] = {s2_88107, Value(i_88110)}; call(G.hash_268, undefined, t209440, uint32_t(2)); })))) + 0.12)), Value(0.26), Value(0.24), Value(9.0), Value(0.3)}; call(G.blob2_3211, undefined, t209438, uint32_t(7)); })}; invoke(t209436, NM(2), SITE(132029), t209437, uint32_t(1)); }); });
}
} }
(void)({ const Value t209441 = m3_88108; ({ const Value t209442[] = {({ const Value t209443[] = {s2_88107, Value(0.0), Value(0.74), Value(0.3), Value(0.22), Value(9.0), Value(0.3)}; call(G.blob2_3211, undefined, t209443, uint32_t(7)); })}; invoke(t209441, NM(2), SITE(132030), t209442, uint32_t(1)); }); });
Value g_88109 = ({ const Value t209444[] = {m3_88108}; call(G.many3_3207, undefined, t209444, uint32_t(1)); });
(void)({ const Value t209445 = listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.6), Value(0.7)}), listed({Value(0.82), Value(0.34)}), listed({Value(0.8), Value(0.0)})}); set(g_88109, NM(57), t209445, SITE(132031)); t209445; });
return g_88109;
}
// w 110196
Value f14604(double y_88262, double H7_88257) { Globals& G = *now_; 
return ({ const Value t209870[] = {Value(3.4), Value(2.1), Value((y_88262 / H7_88257))}; call(G.mix3_265, undefined, t209870, uint32_t(3)); });
}
// function 110472
Value w14625(const Call& c) { (void)c;     Value x_88480 = c[0]; 
return listed({listed({listed({x_88480, Value(2.3)}), listed({Value((num(x_88480) - 1.2)), Value(1.7)}), listed({Value((num(x_88480) - 1.0)), Value(0.6)})}), listed({listed({add(x_88480, Value(0.4)), Value(2.3)}), listed({add(x_88480, Value(1.0)), Value(1.5)}), listed({add(x_88480, Value(1.4)), Value(0.6)})})});
}
// chickees 110553
Value w14632(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88525 = c[0]; Value i_88526 = c[1]; Value T6_88527 = c[2]; 
const Value t210679 = T6_88527; needObject(t210679); Value r4_88528 = get(t210679, NM(61), SITE(132722)); Value P15_88529 = ({ const Value t210680[] = {K2_88525, i_88526, T6_88527}; call(G.begin_3445, undefined, t210680, uint32_t(3)); }); Value straw3_88530 = ({ const Value t210681 = T6_88527; ({ const Value t210682[] = {listed({Value(158.0), Value(138.0), Value(100.0)})}; invoke(t210681, NM(484), SITE(132723), t210682, uint32_t(1)); }); }); Value dk_88531 = ({ const Value t210683 = T6_88527; ({ const Value t210684[] = {listed({Value(128.0), Value(110.0), Value(80.0)})}; invoke(t210683, NM(484), SITE(132724), t210684, uint32_t(1)); }); }); Value wood5_88532 = ({ const Value t210685 = T6_88527; ({ const Value t210686[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t210685, NM(484), SITE(132725), t210686, uint32_t(1)); }); });
for (Walk t210687(listed({listed({Value((-13.0)), Value(8.0), Value(1.0)}), listed({Value((-1.6)), Value(10.0), Value(1.15)}), listed({Value(11.0), Value(7.0), Value(0.9)})})); t210687.next();) { const Value t210688 = listOf(t210687.now()); Value a2_88533 = element(t210688, 0.0); Value w_88534 = element(t210688, 1.0); Value h4_88535 = element(t210688, 2.0);
{
(void)({ const Value t210689 = P15_88529; ({ const Value t210690[] = {listed({listed({listed({Value((num(a2_88533) - (num(w_88534) * 0.4))), Value(0.0)}), listed({Value((num(a2_88533) - (num(w_88534) * 0.4))), Value(3.0)})}), listed({listed({add(a2_88533, Value((num(w_88534) * 0.4))), Value(0.0)}), listed({add(a2_88533, Value((num(w_88534) * 0.4))), Value(3.0)})}), listed({listed({Value((num(a2_88533) - (num(w_88534) * 0.12))), Value(0.0)}), listed({Value((num(a2_88533) - (num(w_88534) * 0.12))), Value(3.0)})}), listed({listed({add(a2_88533, Value((num(w_88534) * 0.16))), Value(0.0)}), listed({add(a2_88533, Value((num(w_88534) * 0.16))), Value(3.0)})})}), wood5_88532, Value(Jmax(1.2, (0.2 * num(get(P15_88529, NM(302), SITE(132726))))))}; invoke(t210689, NM(210), SITE(132727), t210690, uint32_t(3)); }); });
(void)({ const Value t210691 = P15_88529; ({ const Value t210692[] = {Value((num(a2_88533) - (num(w_88534) * 0.42))), Value(0.7), Value((num(w_88534) * 0.84)), Value(0.2), wood5_88532}; invoke(t210691, NM(488), SITE(132728), t210692, uint32_t(5)); }); });
(void)({ const Value t210693 = P15_88529; ({ const Value t210694[] = {listed({listed({Value((num(a2_88533) - (num(w_88534) * 0.62))), Value((2.4 * num(h4_88535)))}), listed({Value((num(a2_88533) - (num(w_88534) * 0.3))), Value((4.6 * num(h4_88535)))}), listed({Value((num(a2_88533) - (num(w_88534) * 0.12))), Value((5.7 * num(h4_88535)))}), listed({add(a2_88533, Value((num(w_88534) * 0.12))), Value((5.7 * num(h4_88535)))}), listed({add(a2_88533, Value((num(w_88534) * 0.3))), Value((4.6 * num(h4_88535)))}), listed({add(a2_88533, Value((num(w_88534) * 0.62))), Value((2.4 * num(h4_88535)))})}), straw3_88530}; invoke(t210693, NM(487), SITE(132729), t210694, uint32_t(2)); }); });
if (less(get(P15_88529, NM(302), SITE(132730)), Value(2.0), 1)) {
(void)({ const Value t210695 = P15_88529; ({ const Value t210696[] = {({ const Value t210699 = ({ const Value t210697 = listed({Value(0.2), Value(0.45), Value(0.7)}); ({ const Value t210698[] = {Value(function(w14633, "", 1, {a2_88533, w_88534, h4_88535}, 2))}; invoke(t210697, NM(16), SITE(132731), t210698, uint32_t(1)); }); }); ({ const Value t210700[] = {({ const Value t210701 = global(NM(122), SITE(132732)); ({ const Value t210702[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14634, "", 2, {a2_88533, w_88534, h4_88535}, 2))}; invoke(t210701, NM(123), SITE(132733), t210702, uint32_t(2)); }); })}; invoke(t210699, NM(358), SITE(132734), t210700, uint32_t(1)); }); }), dk_88531, Value(0.7)}; invoke(t210695, NM(210), SITE(132735), t210696, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t210703[] = {Value(1.0)}; call(r4_88528, undefined, t210703, uint32_t(1)); }), Value(0.75), 0)) {
{
(void)({ const Value t210704 = K2_88525; ({ const Value t210705[] = {Value((num(get(i_88526, NM(103), SITE(132736))) - 2.0)), Value((num(get(i_88526, NM(522), SITE(132737))) - 1.0)), ({ Obj* t210706 = object(2); copyInto(t210706, ({ const Value t210707 = K2_88525; ({ const Value t210708[] = {get(i_88526, NM(516), SITE(132738))}; invoke(t210707, NM(578), SITE(132739), t210708, uint32_t(1)); }); })); t210706->put(NM(361), TX(1324)); Value{t210706}; })}; invoke(t210704, NM(579), SITE(132740), t210705, uint32_t(3)); }); });
(void)({ const Value t210709 = K2_88525; ({ const Value t210710[] = {add(get(i_88526, NM(103), SITE(132741)), Value(5.0)), Value((num(get(i_88526, NM(522), SITE(132742))) - 1.0)), ({ Obj* t210711 = object(2); copyInto(t210711, ({ const Value t210712 = K2_88525; ({ const Value t210713[] = {add(get(i_88526, NM(516), SITE(132743)), Value(1.0))}; invoke(t210712, NM(578), SITE(132744), t210713, uint32_t(1)); }); })); t210711->put(NM(361), TX(1080)); Value{t210711}; })}; invoke(t210709, NM(579), SITE(132745), t210710, uint32_t(3)); }); });
}
}
{ double e_88539 = 0.0;
for (; (e_88539 < 3.0); (e_88539 = (e_88539 + 1.0))) {
{
Value u_88540 = ({ Value t210715 = get(K2_88525, NM(507), SITE(132746)); f379(t210715, 0.1, e_88539, Value(3.0), undefined); });
(void)({ Value t210723 = get(K2_88525, NM(186), SITE(132747)); Value t210724 = ({ const Value t210716 = P15_88529; ({ const Value t210717[] = {Value((4.6 + (num(u_88540) * 3.0)))}; invoke(t210716, NM(481), SITE(132748), t210717, uint32_t(1)); }); }); Value t210725 = ({ const Value t210718 = P15_88529; ({ const Value t210719[] = {Value((0.8 + (num(u_88540) * 5.0)))}; invoke(t210718, NM(485), SITE(132749), t210719, uint32_t(1)); }); }); double t210726 = ({ double t210720 = (0.25 + (0.8 * num(u_88540))); (t210720 * num(get(P15_88529, NM(302), SITE(132750)))); }); Value t210727 = ({ const Value t210721 = K2_88525; ({ const Value t210722[] = {get(get(K2_88525, NM(207), SITE(132751)), NM(506), SITE(132752)), G.WHITE17_3434, Value(0.25)}; invoke(t210721, NM(480), SITE(132753), t210722, uint32_t(3)); }); }); double t210728 = (0.4 * (1.0 - num(u_88540))); f417(t210723, t210724, t210725, t210726, t210727, Value(t210728), Value(e_88539)); });
}
} }
if (less(get(get(K2_88525, NM(207), SITE(132754)), NM(65), SITE(132755)), Value(0.02), 1)) {
(void)({ const Value t210729[] = {K2_88525, ({ const Value t210730 = P15_88529; ({ const Value t210731[] = {Value(4.6)}; invoke(t210730, NM(481), SITE(132756), t210731, uint32_t(1)); }); }), ({ const Value t210732 = P15_88529; ({ const Value t210733[] = {Value(0.4)}; invoke(t210732, NM(485), SITE(132757), t210733, uint32_t(1)); }); }), Value((4.6 * num(get(P15_88529, NM(302), SITE(132758))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.6 * num(get(get(K2_88525, NM(207), SITE(132759)), NM(65), SITE(132760)))))}; call(G.glow3_3199, undefined, t210729, uint32_t(6)); });
}
(void)({ const Value t210734[] = {K2_88525, P15_88529, Value(19.0), Value(6.0), wood5_88532, made(SHAPE(575), {Value(0.5)})}; call(G.boat2_3432, undefined, t210734, uint32_t(6)); });
return undefined;
}
// evac 111321
Value w14701(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89064 = c[0]; Value q2_89065 = c[1]; Value T6_89066 = c[2]; 
Value P15_89067 = ({ const Value t212408[] = {K2_89064, T6_89066}; call(G.small6_3446, undefined, t212408, uint32_t(2)); }); const Value t212409 = K2_89064; needObject(t212409); Value c2_89068 = get(t212409, NM(186), SITE(133808));
(void)({ const Value t212410 = P15_89067; ({ const Value t212411[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.0)})})}), ({ const Value t212412 = T6_89066; ({ const Value t212413[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t212412, NM(204), SITE(133809), t212413, uint32_t(1)); }); }), Value(1.7)}; invoke(t212410, NM(210), SITE(133810), t212411, uint32_t(3)); }); });
(void)({ const Value t212414 = P15_89067; ({ const Value t212415[] = {Value((-0.75)), Value(1.7), Value(1.5), Value(1.6), ({ const Value t212416 = T6_89066; ({ const Value t212417[] = {listed({Value(52.0), Value(92.0), Value(150.0)})}; invoke(t212416, NM(204), SITE(133811), t212417, uint32_t(1)); }); })}; invoke(t212414, NM(488), SITE(133812), t212415, uint32_t(5)); }); });
(void)({ const Value t212418 = c2_89068; invoke(t212418, NM(119), SITE(133813), nullptr, uint32_t(0)); });
(void)({ const Value t212419 = c2_89068; ({ const Value t212420[] = {({ const Value t212421 = P15_89067; ({ const Value t212422[] = {Value(0.0)}; invoke(t212421, NM(481), SITE(133814), t212422, uint32_t(1)); }); }), ({ const Value t212423 = P15_89067; ({ const Value t212424[] = {Value(2.75)}; invoke(t212423, NM(485), SITE(133815), t212424, uint32_t(1)); }); }), Value((0.34 * num(get(P15_89067, NM(302), SITE(133816))))), Value(0.0), Value(G.TAU44_3433)}; invoke(t212419, NM(275), SITE(133817), t212420, uint32_t(5)); }); });
(void)({ const Value t212427 = ({ const Value t212425 = K2_89064; ({ const Value t212426[] = {G.WHITE17_3434, Value(0.95)}; invoke(t212425, NM(479), SITE(133818), t212426, uint32_t(2)); }); }); set(c2_89068, NM(289), t212427, SITE(133819)); t212427; });
(void)({ const double t212428 = Jmax(1.0, (0.09 * num(get(P15_89067, NM(302), SITE(133820))))); set(c2_89068, NM(290), Value(t212428), SITE(133821)); t212428; });
(void)({ const Value t212429 = c2_89068; invoke(t212429, NM(291), SITE(133822), nullptr, uint32_t(0)); });
(void)({ const double t212430 = 0.9; set(c2_89068, NM(290), Value(t212430), SITE(133823)); t212430; });
(void)({ const Value t212431 = P15_89067; ({ const Value t212432[] = {TX(13422), Value(0.0), Value(2.1), Value(0.2), ({ const Value t212433 = K2_89064; ({ const Value t212434[] = {G.WHITE17_3434, Value(0.95)}; invoke(t212433, NM(479), SITE(133824), t212434, uint32_t(2)); }); })}; invoke(t212431, NM(39), SITE(133825), t212432, uint32_t(5)); }); });
(void)({ const Value t212435 = P15_89067; ({ const Value t212436[] = {TX(13423), Value(0.0), Value(1.84), Value(0.22), ({ const Value t212437 = K2_89064; ({ const Value t212438[] = {G.WHITE17_3434, Value(0.95)}; invoke(t212437, NM(479), SITE(133826), t212438, uint32_t(2)); }); })}; invoke(t212435, NM(39), SITE(133827), t212436, uint32_t(5)); }); });
return undefined;
}
// shellpickers 113850
Value w14902(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90382 = c[0]; Value q2_90383 = c[1]; Value T6_90384 = c[2]; 
(void)({ const Value t216391 = K2_90382; ({ const Value t216392[] = {get(q2_90383, NM(103), SITE(136040)), get(q2_90383, NM(522), SITE(136041)), ({ Obj* t216393 = object(5); copyInto(t216393, ({ const Value t216394 = K2_90382; ({ const Value t216395[] = {get(q2_90383, NM(532), SITE(136042))}; invoke(t216394, NM(578), SITE(136043), t216395, uint32_t(1)); }); })); t216393->put(NM(361), TX(1080)); t216393->put(NM(370), Value(1.0)); t216393->put(NM(297), Value(1.0)); t216393->put(NM(597), TX(13204)); Value{t216393}; })}; invoke(t216391, NM(579), SITE(136044), t216392, uint32_t(3)); }); });
(void)({ const Value t216396 = K2_90382; ({ const Value t216397[] = {add(get(q2_90383, NM(103), SITE(136045)), Value(2.4)), add(get(q2_90383, NM(522), SITE(136046)), Value(1.0)), ({ Obj* t216398 = object(3); copyInto(t216398, ({ const Value t216399 = K2_90382; ({ const Value t216400[] = {add(get(q2_90383, NM(532), SITE(136047)), Value(1.0))}; invoke(t216399, NM(578), SITE(136048), t216400, uint32_t(1)); }); })); t216398->put(NM(370), Value((-1.0))); t216398->put(NM(361), TX(1417)); Value{t216398}; })}; invoke(t216396, NM(579), SITE(136049), t216397, uint32_t(3)); }); });
(void)({ const Value t216401 = K2_90382; ({ const Value t216402[] = {add(get(q2_90383, NM(103), SITE(136050)), Value(4.0)), get(q2_90383, NM(522), SITE(136051)), ({ Obj* t216403 = object(4); copyInto(t216403, ({ const Value t216404 = K2_90382; ({ const Value t216405[] = {add(get(q2_90383, NM(532), SITE(136052)), Value(2.0))}; invoke(t216404, NM(578), SITE(136053), t216405, uint32_t(1)); }); })); t216403->put(NM(152), Value(0.6)); t216403->put(NM(361), TX(1080)); t216403->put(NM(370), Value((-1.0))); Value{t216403}; })}; invoke(t216401, NM(579), SITE(136054), t216402, uint32_t(3)); }); });
Value P15_90385 = ({ const Value t216406[] = {K2_90382, T6_90384}; call(G.S02_3550, undefined, t216406, uint32_t(2)); }); Value f3_90386 = get(T6_90384, NM(204), SITE(136055));
(void)({ const Value t216407 = P15_90385; ({ const Value t216408[] = {listed({listed({Value(4.7), Value(0.0)}), listed({Value(4.62), Value(0.3)}), listed({Value(5.0), Value(0.3)}), listed({Value(4.92), Value(0.0)})}), ({ const Value t216409[] = {listed({Value(226.0), Value(84.0), Value(72.0)})}; call(f3_90386, undefined, t216409, uint32_t(1)); })}; invoke(t216407, NM(487), SITE(136056), t216408, uint32_t(2)); }); });
{ double e_90387 = 0.0;
for (; (e_90387 < 8.0); (e_90387 = (e_90387 + 1.0))) {
(void)({ const Value t216411 = P15_90385; ({ const Value t216412[] = {Value(({ double t216415 = ((-3.0) + (e_90387 * 0.5)); (t216415 + (num(({ const Value t216413 = T6_90384; ({ const Value t216414[] = {Value(e_90387)}; invoke(t216413, NM(61), SITE(136057), t216414, uint32_t(1)); }); })) * 0.3)); })), Value(0.05), Value(0.06), ({ const Value t216416[] = {(truthy(double(i32(e_90387) & i32(1.0))) ? listed({Value(240.0), Value(214.0), Value(196.0)}) : listed({Value(214.0), Value(170.0), Value(150.0)}))}; call(f3_90386, undefined, t216416, uint32_t(1)); }), Value(false)}; invoke(t216411, NM(349), SITE(136058), t216412, uint32_t(5)); }); });
} }
return undefined;
}
// function 114920
Value w15001(const Call& c) { (void)c;     Value e_90741 = c[0]; 
return Value(less(get(e_90741, NM(65), SITE(136549)), Value(0.3), 1));
}
// function 114964
Value w15003(const Call& c) { (void)c;     Value e_90743 = c[0]; 
return Value((less(get(e_90743, NM(560), SITE(136550)), Value(110.0), 1) && less(get(e_90743, NM(560), SITE(136551)), Value(300.0), 0)));
}
// a 118756
Value w15285(const Call& c) { (void)c;   const Value q2_91847 = c.fn->held_()[0];  Value z_91864 = c[0]; 
return Value((({ Value t219452 = get(q2_91847, NM(331), SITE(137866)); (num(t219452) - f15284(z_91864, q2_91847)); }) + 14.0));
}
// mixc 119886
Value w15338(const Call& c) { Globals& G = *now_; (void)c;     Value a2_92064 = c[0]; Value b_92065 = c[1]; Value t_92066 = c[2]; 
return listed({({ const Value t219907[] = {element(a2_92064, 0.0), element(b_92065, 0.0), t_92066}; call(G.mix3_265, undefined, t219907, uint32_t(3)); }), ({ const Value t219908[] = {element(a2_92064, 1.0), element(b_92065, 1.0), t_92066}; call(G.mix3_265, undefined, t219908, uint32_t(3)); }), ({ const Value t219909[] = {element(a2_92064, 2.0), element(b_92065, 2.0), t_92066}; call(G.mix3_265, undefined, t219909, uint32_t(3)); })});
}
// watchers 120249
Value w15369(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92270 = c[0]; Value i_92271 = c[1]; 
(void)({ const Value t220517 = K2_92270; ({ const Value t220518[] = {made(SHAPE(563), {TX(2386), Value(Jmod(num(get(i_92271, NM(516), SITE(138455))), 90.0)), Value((num(get(i_92271, NM(103), SITE(138456))) - 5.0)), Value(1.0), Value(0.0), Value(3.1), TX(13645), Value(0.0), Value(1.0), Value(true)}), get(i_92271, NM(522), SITE(138457)), Value(function(w15370, "", 1, {K2_92270, i_92271}, 2))}; invoke(t220517, NM(1604), SITE(138458), t220518, uint32_t(3)); }); });
(void)({ const Value t220519[] = {K2_92270, get(i_92271, NM(103), SITE(138459)), get(i_92271, NM(522), SITE(138460)), made(SHAPE(2186), {Value(1.0), element(G.HUE2_3871, 0.0)})}; call(G.standing2_3811, undefined, t220519, uint32_t(4)); });
(void)({ const Value t220520[] = {K2_92270, add(get(i_92271, NM(103), SITE(138461)), Value(1.6)), get(i_92271, NM(522), SITE(138462)), made(SHAPE(2187), {Value(1.0), element(G.HUE2_3871, 1.0), (truthy(Jmod(num(get(i_92271, NM(516), SITE(138463))), 3.0)) ? ({ 0.0; undefined; }) : TX(1417))})}; call(G.standing2_3811, undefined, t220520, uint32_t(4)); });
return undefined;
}
// H7 120611
double f15396(Value u_92458) { 
return (4.7 + (1.3 * Jpow(std::cos(((num(u_92458) * M_PI) / 2.0)), 0.8)));
}
Value w15396(const Call& c) { (void)c;  return Value(f15396(c[0])); }
// glowAt 120677
Value w15405(const Call& c) { (void)c;     Value K2_92494 = c[0]; Value X_92495 = c[1]; Value Y_92496 = c[2]; Value r4_92497 = c[3]; Value q2_92498 = c[4]; Value a2_92499 = c[5]; 
const Value t221273 = K2_92494; needObject(t221273); Value c2_92500 = get(t221273, NM(186), SITE(138866)); Value g_92501 = ({ const Value t221274 = c2_92500; ({ const Value t221275[] = {X_92495, Y_92496, Value(0.0), X_92495, Y_92496, r4_92497}; invoke(t221274, NM(44), SITE(138867), t221275, uint32_t(6)); }); });
(void)({ const Value t221276 = g_92501; ({ const Value t221277[] = {Value(0.0), ({ const Value t221278 = K2_92494; ({ const Value t221279[] = {q2_92498, a2_92499}; invoke(t221278, NM(479), SITE(138868), t221279, uint32_t(2)); }); })}; invoke(t221276, NM(45), SITE(138869), t221277, uint32_t(2)); }); });
(void)({ const Value t221280 = g_92501; ({ const Value t221281[] = {Value(1.0), ({ const Value t221282 = K2_92494; ({ const Value t221283[] = {q2_92498, Value(0.0)}; invoke(t221282, NM(479), SITE(138870), t221283, uint32_t(2)); }); })}; invoke(t221280, NM(45), SITE(138871), t221281, uint32_t(2)); }); });
(void)({ const Value t221284 = g_92501; set(c2_92500, NM(27), t221284, SITE(138872)); t221284; });
(void)({ const Value t221285 = c2_92500; ({ const Value t221286[] = {Value((num(X_92495) - num(r4_92497))), Value((num(Y_92496) - num(r4_92497))), Value((2.0 * num(r4_92497))), Value((2.0 * num(r4_92497)))}; invoke(t221285, NM(46), SITE(138873), t221286, uint32_t(4)); }); });
return undefined;
}
// function 120697
Value w15410(const Call& c) { Globals& G = *now_; (void)c;   const Value l_92528 = c.fn->held_()[0];  Value x_92529 = c[0]; 
double o_92530 = 0.0; bool busy3_92531 = false;
for (Walk t221327(l_92528); t221327.next();) { Value a2_92532 = t221327.now();
{
if (truthy(({ const Value t221330 = ({ const Value t221329 = ({ const Value t221328 = get(a2_92532, NM(1152), SITE(138895)); truthy(t221328) ? t221328 : get(a2_92532, NM(1161), SITE(138896)); }); truthy(t221329) ? t221329 : get(a2_92532, NM(1144), SITE(138897)); }); truthy(t221330) ? t221330 : Value(less(get(a2_92532, NM(522), SITE(138898)), Value(22.0), 0)); }))) {
continue;
}
double d_92533 = std::fabs((num(get(a2_92532, NM(7), SITE(138899))) - num(x_92529)));
if (truthy(({ const Value t221331 = get(a2_92532, NM(1167), SITE(138900)); !truthy(t221331) ? t221331 : Value((d_92533 < 1.2)); }))) {
(void)(busy3_92531 = true);
} else {
if (!truthy(get(a2_92532, NM(1167), SITE(138901)))) {
(void)(o_92530 = ({ double t221333 = o_92530; Jmax(t221333, num(({ const Value t221332[] = {Value(((1.7 - d_92533) - (Jmax(0.0, (24.6 - num(get(a2_92532, NM(522), SITE(138902))))) * 0.8)))}; call(G.clamp4_264, undefined, t221332, uint32_t(1)); }))); }));
}
}
}
}
return listed({({ const Value t221334[] = {Value(o_92530), Value(0.1), Value(0.9)}; call(G.ease_267, undefined, t221334, uint32_t(3)); }), Value(busy3_92531)});
}
// function 121866
Value w15496(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_93002 = c.fn->held_()[0];  Value X_93003 = c[0]; Value z_93004 = c[1]; Value base11_93005 = c[2]; Value k_93006 = c[3]; Value sd_93007 = c[4]; Value w_93008 = c[5]; 
Value h4_93009 = ({ const Value t222493[] = {X_93003, z_93004, base11_93005, k_93006, sd_93007}; call(f3_93002, undefined, t222493, uint32_t(5)); });
if (!truthy(w_93008)) {
return h4_93009;
}
Value q2_93010 = (less(z_93004, Value(2400.0), 0) ? ({ const Value t222494[] = {w_93008, X_93003, ((equal(k_93006, Value(706.0)) || equal(k_93006, Value(711.0))) ? Value((63.7 - num(z_93004))) : z_93004)}; call(G.levelled_3642, undefined, t222494, uint32_t(3)); }) : Value(0.0));
if (less(q2_93010, Value(0.0), 1)) {
(void)(h4_93009 = ({ const Value t222495[] = {h4_93009, Value((num(base11_93005) - 0.35)), q2_93010}; call(G.mix3_265, undefined, t222495, uint32_t(3)); }));
}
Value m3_93011 = ({ const Value t222496[] = {w_93008, X_93003}; call(G.massifAt_3643, undefined, t222496, uint32_t(2)); });
if (less(m3_93011, Value(0.0), 1)) {
{
Value t_93012 = ({ const Value t222497[] = {w_93008, X_93003}; call(G.underAt_3630, undefined, t222497, uint32_t(2)); }); double d_93013 = (truthy(t_93012) ? ({ double t222498 = (num(X_93003) - num(get(t_93012, NM(103), SITE(139624)))); Jmin(t222498, (num(get(t_93012, NM(101), SITE(139625))) - num(X_93003))); }) : ((-1400.0) * (1.0 - num(m3_93011)))); double u_93014 = ((d_93013 + ({ double t222500 = (num(z_93004) - 34.0); (t222500 * (0.7 + (0.5 * num(({ const Value t222499[] = {sd_93007, Value(1810.0), add(Value((num(X_93003) / 700.0)), z_93004)}; call(G.noise_269, undefined, t222499, uint32_t(3)); }))))); })) - 14.0);
if ((u_93014 > 0.0)) {
(void)(h4_93009 = Value(({ Value t222506 = h4_93009; Jmax(num(t222506), num(add(base11_93005, Value(({ double t222505 = (num(({ const Value t222501[] = {m3_93011, Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t222501, uint32_t(3)); })) * Jmin((u_93014 * 0.82), (240.0 + (Jmin(num(z_93004), 1800.0) * 0.42)))); (t222505 * ({ double t222504 = (0.8 + (0.3 * num(({ const Value t222502[] = {sd_93007, add(k_93006, Value(1820.0)), Value((num(X_93003) / ((num(z_93004) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t222502, uint32_t(3)); })))); (t222504 + (0.08 * num(({ const Value t222503[] = {sd_93007, add(k_93006, Value(1821.0)), Value((num(X_93003) / ((num(z_93004) * 0.05) + 14.0)))}; call(G.noise_269, undefined, t222503, uint32_t(3)); })))); })); }))))); })));
}
}
}
return h4_93009;
}
// function 122488
Value w15576(const Call& c) { (void)c;     const Value t223120 = listOf(c[0]); Value k_93402 = element(t223120, 0.0); const Value t223121 = listOf(element(t223120, 1.0)); Value a2_93403 = element(t223121, 0.0); Value b_93404 = element(t223121, 1.0); 
return listed({k_93402, Value(function(w15577, "", 3, {a2_93403, b_93404, k_93402}, 2))});
}
// shine3 124138
Value w15644(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93717 = c[0]; Value X_93718 = c[1]; Value q2_93719 = c[2]; Value k_93720 = c[3]; 
return ({ const Value t223620[] = {K2_93717, null, Value(function(w15645, "", 1, {X_93718, q2_93719, k_93720}, 2))}; call(G.alive_2632, undefined, t223620, uint32_t(3)); });
}
// sawmill 125540
Value w15706(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94151 = c[0]; Value i_94152 = c[1]; Value T6_94153 = c[2]; 
Value P15_94154 = ({ const Value t224670[] = {K2_94151, T6_94153}; call(G.at10_4036, undefined, t224670, uint32_t(2)); }); Value f3_94155 = ({ const Value t224671[] = {K2_94151}; call(G.near6_3195, undefined, t224671, uint32_t(1)); }); Value s2_94156 = get(i_94152, NM(516), SITE(140675));
(void)({ const Value t224672 = P15_94154; ({ const Value t224673[] = {Value((-10.0)), Value(0.0), Value(22.0), Value(5.0), ({ const Value t224674[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_94155, undefined, t224674, uint32_t(1)); })}; invoke(t224672, NM(488), SITE(140676), t224673, uint32_t(5)); }); });
(void)({ const Value t224675 = P15_94154; ({ const Value t224676[] = {Value((-9.0)), Value(0.0), Value(20.0), Value(3.8), ({ const Value t224677[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; call(f3_94155, undefined, t224677, uint32_t(1)); })}; invoke(t224675, NM(488), SITE(140677), t224676, uint32_t(5)); }); });
(void)({ const Value t224678 = P15_94154; ({ const Value t224679[] = {listed({listed({Value((-11.0)), Value(4.8)}), listed({Value((-10.0)), Value(7.4)}), listed({Value(12.0), Value(7.4)}), listed({Value(13.0), Value(4.8)})}), ({ const Value t224680[] = {listed({Value(110.0), Value(126.0), Value(130.0)})}; call(f3_94155, undefined, t224680, uint32_t(1)); })}; invoke(t224678, NM(487), SITE(140678), t224679, uint32_t(2)); }); });
{ double j_94157 = 0.0;
for (; (j_94157 < 3.0); (j_94157 = (j_94157 + 1.0))) {
{
double a2_94158 = ((-26.0) + (j_94157 * 5.2));
{ double y_94159 = 0.0;
for (; (y_94159 < 4.0); (y_94159 = (y_94159 + 1.0))) {
{ double e_94160 = 0.0;
for (; ({ double t224684 = e_94160; (t224684 < (5.0 - y_94159)); }); (e_94160 = (e_94160 + 1.0))) {
(void)({ const Value t224685 = P15_94154; ({ const Value t224686[] = {Value(({ double t224687 = (a2_94158 + (e_94160 * 0.92)); (t224687 + (y_94159 * 0.46)); })), Value((0.46 + (y_94159 * 0.8))), Value(0.45), ({ const Value t224688[] = {({ const Value t224689 = K2_94151; ({ const Value t224690[] = {listed({Value(196.0), Value(154.0), Value(106.0)}), listed({Value(170.0), Value(126.0), Value(84.0)}), ({ const Value t224691[] = {s2_94156, Value(j_94157), Value(({ double t224692 = (y_94159 * 5.0); (t224692 + e_94160); }))}; call(G.hash_268, undefined, t224691, uint32_t(3)); })}; invoke(t224689, NM(480), SITE(140679), t224690, uint32_t(3)); }); })}; call(f3_94155, undefined, t224688, uint32_t(1)); })}; invoke(t224685, NM(349), SITE(140680), t224686, uint32_t(4)); }); });
} }
} }
}
} }
{ double e_94161 = 0.0;
for (; (e_94161 < 4.0); (e_94161 = (e_94161 + 1.0))) {
{
double a2_94162 = (14.5 + (e_94161 * 3.4));
(void)({ const Value t224694 = P15_94154; ({ const Value t224695[] = {Value(a2_94162), Value(0.0), Value(2.8), add(Value(2.0), ({ const Value t224696 = T6_94153; ({ const Value t224697[] = {Value(e_94161)}; invoke(t224696, NM(61), SITE(140681), t224697, uint32_t(1)); }); })), ({ const Value t224698[] = {listed({Value(214.0), Value(178.0), Value(126.0)})}; call(f3_94155, undefined, t224698, uint32_t(1)); })}; invoke(t224694, NM(488), SITE(140682), t224695, uint32_t(5)); }); });
(void)({ const Value t224699 = P15_94154; ({ const Value t224700[] = {({ const Value t224701 = global(NM(122), SITE(140683)); ({ const Value t224702[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w15707, "", 2, {Value(a2_94162)}, 2))}; invoke(t224701, NM(123), SITE(140684), t224702, uint32_t(2)); }); }), ({ const Value t224703[] = {listed({Value(166.0), Value(128.0), Value(86.0)})}; call(f3_94155, undefined, t224703, uint32_t(1)); }), Value(0.8)}; invoke(t224699, NM(210), SITE(140685), t224700, uint32_t(3)); }); });
}
} }
(void)({ const Value t224704[] = {K2_94151, add(get(i_94152, NM(103), SITE(140686)), Value(4.0)), Value((num(get(i_94152, NM(522), SITE(140687))) - 3.0)), TX(2530), Value(1.0), s2_94156}; call(G.park3_4039, undefined, t224704, uint32_t(6)); });
(void)({ const Value t224705[] = {K2_94151, P15_94154, Value(9.0), Value(7.4), Value(0.8), Value(6.0), Value(0.3), s2_94156}; call(G.steam_3977, undefined, t224705, uint32_t(8)); });
return undefined;
}
// function 125690
Value w15718(const Call& c) { (void)c;   const Value d_94267 = c.fn->held_()[0];  Value q2_94271 = c[0]; 
return Value((less(d_94267, element(q2_94271, 0.0), 3) && less(d_94267, element(q2_94271, 1.0), 0)));
}
// add8 126378
Value w15769(const Call& c) { Globals& G = *now_; (void)c;     Value o_94653 = c[0]; 
for (Keys t226140(o_94653); t226140.next();) { Value k_94654 = t226140.now();
(void)({ const Value t226142 = G.BEASTS_2038; const Value t226143 = k_94654; Value t226141 = element(t226142, t226143); if (!truthy(t226141)) { t226141 = ({ const Value t226144[] = {element(o_94653, k_94654)}; call(G.P28_4072, undefined, t226144, uint32_t(1)); }); put(t226142, t226143, t226141); } t226141; });
}
return undefined;
}
// higanbana 126739
Value w15815(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94903 = c[0]; Value q2_94904 = c[1]; Value T6_94905 = c[2]; 
Value P15_94906 = ({ const Value t226876[] = {K2_94903, T6_94905}; call(G.at11_4075, undefined, t226876, uint32_t(2)); }); Value f3_94907 = ({ const Value t226877[] = {K2_94903}; call(G.near6_3195, undefined, t226877, uint32_t(1)); }); Value a2_94908 = ({ const Value t226878 = G.WHEN_3921; ({ const Value t226879[] = {({ const Value t226880[] = {K2_94903}; call(G.dayOf2_3916, undefined, t226880, uint32_t(1)); })}; invoke(t226878, NM(3370), SITE(141839), t226879, uint32_t(1)); }); }); Value red_94909 = ({ const Value t226881[] = {listed({Value(214.0), Value(44.0), Value(48.0)})}; call(f3_94907, undefined, t226881, uint32_t(1)); }); Value l_94910 = Value(array()); double n3_94911 = 46.0;
if (less(a2_94908, Value(0.05), 0)) {
return ({ const Value t226882 = P15_94906; ({ const Value t226883[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.8)), Value(0.3)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.2), Value(0.3)})})}), ({ const Value t226884[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_94907, undefined, t226884, uint32_t(1)); }), Value(1.0)}; invoke(t226882, NM(210), SITE(141840), t226883, uint32_t(3)); }); });
}
{ double e_94912 = 0.0;
for (; (e_94912 < n3_94911); (e_94912 = (e_94912 + 1.0))) {
(void)({ const Value t226886 = l_94910; ({ const Value t226887[] = {listed({listed({Value(((-9.0) + ((18.0 * num(({ double t226889 = e_94912; add(Value(t226889), ({ const Value t226888[] = {get(q2_94904, NM(532), SITE(141841)), Value(e_94912)}; call(G.hash_268, undefined, t226888, uint32_t(2)); })); }))) / n3_94911))), Value(0.0)}), listed({Value(((-9.0) + ((18.0 * num(({ double t226891 = e_94912; add(Value(t226891), ({ const Value t226890[] = {get(q2_94904, NM(532), SITE(141842)), Value(e_94912)}; call(G.hash_268, undefined, t226890, uint32_t(2)); })); }))) / n3_94911))), Value((0.4 + (0.12 * num(({ const Value t226892[] = {get(q2_94904, NM(532), SITE(141843)), Value(e_94912), Value(2.0)}; call(G.hash_268, undefined, t226892, uint32_t(3)); })))))})})}; invoke(t226886, NM(2), SITE(141844), t226887, uint32_t(1)); }); });
} }
(void)({ const Value t226893 = P15_94906; ({ const Value t226894[] = {l_94910, ({ const Value t226895[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_94907, undefined, t226895, uint32_t(1)); }), Value(1.0)}; invoke(t226893, NM(210), SITE(141845), t226894, uint32_t(3)); }); });
for (Walk t226896(l_94910); t226896.next();) { const Value t226897 = listOf(t226896.now()); const Value t226898 = listOf(element(t226897, 0.0)); Value x_94913 = element(t226898, 0.0); const Value t226899 = listOf(element(t226897, 1.0)); Value y_94914 = element(t226899, 1.0);
{
(void)({ const Value t226900 = P15_94906; ({ const Value t226901[] = {listed({listed({Value((num(x_94913) - 0.15)), add(y_94914, Value(0.04))}), listed({Value((num(x_94913) - 0.1)), add(y_94914, Value(0.15))}), listed({x_94913, add(y_94914, Value(0.11))}), listed({add(x_94913, Value(0.1)), add(y_94914, Value(0.15))}), listed({add(x_94913, Value(0.15)), add(y_94914, Value(0.04))}), listed({x_94913, Value((num(y_94914) - 0.02))})}), red_94909, Value(false)}; invoke(t226900, NM(487), SITE(141846), t226901, uint32_t(3)); }); });
}
}
return undefined;
}
// foxshrine 127315
Value w15880(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95346 = c[0]; Value q2_95347 = c[1]; Value T6_95348 = c[2]; 
Value P15_95349 = ({ const Value t228176[] = {K2_95346, T6_95348}; call(G.at11_4075, undefined, t228176, uint32_t(2)); });
(void)({ const Value t228177 = T6_95348; ({ const Value t228178[] = {get(T6_95348, NM(7), SITE(142595)), get(T6_95348, NM(8), SITE(142596)), Value(1.6)}; invoke(t228177, NM(239), SITE(142597), t228178, uint32_t(3)); }); });
{ double e_95351 = 3.0;
for (; (e_95351 >= 0.0); (e_95351 = (e_95351 - 1.0))) {
(void)({ const Value t228180[] = {K2_95346, P15_95349, Value(((-0.9) + (e_95351 * 0.62))), Value((2.5 - (e_95351 * 0.14))), G.VERM_3913, Value(object())}; call(G.torii_3939, undefined, t228180, uint32_t(6)); });
} }
(void)({ const Value t228181[] = {K2_95346, P15_95349, Value(2.6), Value(1.0)}; call(G.foxes_4062, undefined, t228181, uint32_t(4)); });
Value f3_95350 = ({ const Value t228182[] = {K2_95346}; call(G.near6_3195, undefined, t228182, uint32_t(1)); });
(void)({ const Value t228183 = P15_95349; ({ const Value t228184[] = {Value(1.9), Value(0.0), Value(1.4), Value(1.0), ({ const Value t228185[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_95350, undefined, t228185, uint32_t(1)); })}; invoke(t228183, NM(488), SITE(142598), t228184, uint32_t(5)); }); });
(void)({ const Value t228186 = P15_95349; ({ const Value t228187[] = {Value(2.1), Value(1.0), Value(1.0), Value(0.8), ({ const Value t228188[] = {listed({Value(196.0), Value(60.0), Value(44.0)})}; call(f3_95350, undefined, t228188, uint32_t(1)); })}; invoke(t228186, NM(488), SITE(142599), t228187, uint32_t(5)); }); });
(void)({ const Value t228189 = P15_95349; ({ const Value t228190[] = {listed({listed({Value(1.7), Value(1.75)}), listed({Value(2.6), Value(2.4)}), listed({Value(3.5), Value(1.75)})}), ({ const Value t228191[] = {listed({Value(96.0), Value(100.0), Value(102.0)})}; call(f3_95350, undefined, t228191, uint32_t(1)); })}; invoke(t228189, NM(487), SITE(142600), t228190, uint32_t(2)); }); });
return undefined;
}
// function 127958
Value w15953(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_95694 = c.fn->held_()[0]; const Value X_95690 = c.fn->held_()[1];  Value q2_95701 = c[0]; 
return ({ const Value t228866[] = {({ const Value t228867[] = {sd_95694, Value(610.0), Value((num(add(X_95690, q2_95701)) / 1300.0))}; call(G.noise_269, undefined, t228867, uint32_t(3)); }), Value((-0.3)), Value(0.02)}; call(G.ease_267, undefined, t228866, uint32_t(3)); });
}
// steer2 128636
Value w15978(const Call& c) { Globals& G = *now_; (void)c;     Value a0_95737 = c[0]; Value want_95738 = c[1]; Value was_95739 = c[2]; 
return ({ const Value t228900[] = {({ double t228903 = ({ double t228901 = (num(want_95738) - num(was_95739)); (t228901 / G.STEP10_4154); }); add(Value(t228903), ({ const Value t228902[] = {Value(((num(was_95739) - num(a0_95737)) * 0.004)), Value((-0.002)), Value(0.002)}; call(G.clamp4_264, undefined, t228902, uint32_t(3)); })); }), Value((-G.SHARP3_4161)), Value(G.SHARP3_4161)}; call(G.clamp4_264, undefined, t228900, uint32_t(3)); });
}
// one11 128924
Value w16007(const Call& c) { (void)c;     const Value t229368 = listOf(c[0]); Value len3_95910 = element(t229368, 0.0); Value r4_95911 = element(t229368, 1.0); Value ramp_95912 = element(t229368, 2.0); Value u_95913 = c[1]; 
if ((!truthy(r4_95911) || less(u_95913, Value(0.0), 2))) {
return Value(0.0);
}
double k_95914 = (1.0 / num(r4_95911)); double b_95916 = (num(len3_95910) - num(ramp_95912));
return Value((k_95914 * (less(u_95913, ramp_95912, 0) ? f16008((num(u_95913) / num(ramp_95912)), ramp_95912) : (less(u_95913, Value(b_95916), 0) ? (num(u_95913) - (num(ramp_95912) / 2.0)) : ({ double t229370 = ({ double t229369 = (b_95916 - (num(ramp_95912) / 2.0)); (t229369 + Jmin((num(u_95913) - b_95916), num(ramp_95912))); }); (t229370 - f16008((Jmin((num(u_95913) - b_95916), num(ramp_95912)) / num(ramp_95912)), ramp_95912)); })))));
}
// dim5 129705
Value w16078(const Call& c) { (void)c;     Value c2_96190 = c[0]; Value k_96191 = c[1]; 
return listed({Value((num(element(c2_96190, 0.0)) * num(k_96191))), Value((num(element(c2_96190, 1.0)) * num(k_96191))), Value((num(element(c2_96190, 2.0)) * num(k_96191)))});
}
// near8 129708
Value w16079(const Call& c) { Globals& G = *now_; (void)c;     Value w_96192 = c[0]; Value X_96193 = c[1]; 
if (truthy(get(w_96192, NM(457), SITE(143665)))) {
return G.NONE5_4202;
}
Value m3_96194 = ({ const Value t229810 = G.M4_4203; ({ const Value t229811[] = {w_96192}; invoke(t229810, NM(75), SITE(143666), t229811, uint32_t(1)); }); });
if (!truthy(m3_96194)) {
(void)({ const Value t229812 = G.M4_4203; ({ const Value t229813[] = {w_96192, (m3_96194 = construct(global(NM(653), SITE(143667)), nullptr, uint32_t(0)))}; invoke(t229812, NM(76), SITE(143668), t229813, uint32_t(2)); }); });
}
double k_96195 = std::floor((num(X_96193) / G.CELL12_4200));
Value l_96196 = ({ const Value t229814 = m3_96194; ({ const Value t229815[] = {Value(k_96195)}; invoke(t229814, NM(75), SITE(143669), t229815, uint32_t(1)); }); });
if (!truthy(l_96196)) {
{
if (less(get(m3_96194, NM(111), SITE(143670)), Value(400.0), 1)) {
(void)({ const Value t229816 = m3_96194; invoke(t229816, NM(478), SITE(143671), nullptr, uint32_t(0)); });
}
(void)({ const Value t229817 = m3_96194; ({ const Value t229818[] = {Value(k_96195), (l_96196 = ({ const Value t229819 = w_96192; ({ const Value t229820[] = {Value(({ double t229821 = (k_96195 * G.CELL12_4200); (t229821 - G.REACH4_4201); })), Value(({ double t229822 = ((k_96195 + 1.0) * G.CELL12_4200); (t229822 + G.REACH4_4201); })), TX(592)}; invoke(t229819, NM(100), SITE(143672), t229820, uint32_t(3)); }); }))}; invoke(t229817, NM(76), SITE(143673), t229818, uint32_t(2)); }); });
}
}
return l_96196;
}
// function 131139
Value w16136(const Call& c) { (void)c;   const double f3_96431 = num(c.fn->held_()[0]);   
return Value(f3_96431);
}
// cart 133827
Value w16366(const Call& c) { (void)c;   Box* MAKE_97852 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_97841 = c.fn->held_()[1]; const Value a2_97842 = c.fn->held_()[2]; const Value b_97843 = c.fn->held_()[3]; const Value g_97844 = c.fn->held_()[4]; const Value S44_97847 = c.fn->held_()[5];  Value A3_97961 = c[0]; Value B14_97962 = c[1]; 
(void)({ const Value t232594 = MAKE_97852->v; ({ const Value t232595[] = {A3_97961, B14_97962}; invoke(t232594, NM(1782), SITE(145106), t232595, uint32_t(2)); }); });
(void)f16345(A3_97961, B14_97962, 13.0, Value(function(w16367, "", 3, {B14_97962, K2_97841}, 2)), a2_97842, b_97843, g_97844, S44_97847);
return undefined;
}
// function 136692
Value w16622(const Call& c) { (void)c;   const double l_99295 = num(c.fn->held_()[0]);  Value v_99296 = c[0]; 
return Value((num(v_99296) / l_99295));
}
// function 136782
Value w16643(const Call& c) { (void)c;     Value v_99424 = c[0]; 
return Value((num(v_99424) / 255.0));
}
// function 136833
Value w16662(const Call& c) { (void)c;   const Value o_99493 = c.fn->held_()[0]; const double e_99497 = num(c.fn->held_()[1]);  Value f3_99504 = c[0]; 
return Value((num(({ const Value t235846[] = {f3_99504}; call(o_99493, undefined, t235846, uint32_t(1)); })) - e_99497));
}
// function 136949
Value w16713(const Call& c) { (void)c;   const Value o_99709 = c.fn->held_()[0]; const Value e_99718 = c.fn->held_()[1];  Value f3_99719 = c[0]; 
return add(({ const Value t236078[] = {f3_99719}; call(o_99709, undefined, t236078, uint32_t(1)); }), e_99718);
}
// read4 138469
Value w16817(const Call& c) { Globals& G = *now_; (void)c;     Value what_100210 = c[0]; Value ground9_100211 = c[1]; 
Value H7_100212 = (truthy(ground9_100211) ? ({ Obj* t236872 = object(2); copyInto(t236872, ({ const Value t236873[] = {what_100210}; call(G.hintOf_4551, undefined, t236873, uint32_t(1)); })); t236872->put(NM(611), ground9_100211); Value{t236872}; }) : ({ const Value t236874[] = {what_100210}; call(G.hintOf_4551, undefined, t236874, uint32_t(1)); }));
return (truthy(get(H7_100212, NM(212), SITE(147926))) ? null : Value(function(w16818, "", 1, {H7_100212}, 2)));
}
// florida 140852
Value w16912(const Call& c) { Globals& G = *now_; (void)c;     Value K2_100490 = c[0]; Value n3_100491 = c[1]; Value l_100492 = restArgs(c, 2); 
return ({ Arr* t237565 = array(2); t237565->push(K2_100490); spread(t237565, l_100492); const Value t237565r = call(G.skyline3_7761, undefined, t237565->a, uint32_t(t237565->n)); keep(t237565); t237565r; });
}
// B14 142326
Value f17124(Value q2_101539, double dx_101532, double dz_101533) { 
return listed({add(element(q2_101539, 0.0), Value(dx_101532)), element(q2_101539, 1.0), add(element(q2_101539, 2.0), Value(dz_101533))});
}
// function 142535
Value w17168(const Call& c) { (void)c;     Value v_101776 = c[0]; 
return Value((num(v_101776) * 0.94));
}
// function 142900
Value w17224(const Call& c) { Globals& G = *now_; (void)c;   const bool shop2_102157 = truthy(c.fn->held_()[0]); const Value i_102109 = c.fn->held_()[1]; const Value H8_102158 = c.fn->held_()[2];  Value K2_102159 = c[0]; 
if (shop2_102157) {
(void)({ Value t241301 = get(i_102109, NM(532), SITE(151836)); f1264(K2_102159, t241301, 1.0, H8_102158, G.hush_1013); });
} else {
(void)f1321(K2_102159, get(i_102109, NM(532), SITE(151837)), H8_102158);
}
return undefined;
}
// weld 145421
Value w17385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_103081 = construct(global(NM(653), SITE(153648)), nullptr, uint32_t(0));
for (Walk t243142(get(self, NM(100), SITE(153649))); t243142.next();) { const Value t243143 = listOf(t243142.now()); Value p_103085 = element(t243143, 0.0); Value n3_103086 = element(t243143, 1.0);
{
Value k_103087 = f17386(p_103085); Value l_103088 = ({ const Value t243144 = m3_103081; ({ const Value t243145[] = {k_103087}; invoke(t243144, NM(75), SITE(153650), t243145, uint32_t(1)); }); });
if (!truthy(l_103088)) {
(void)({ const Value t243146 = m3_103081; ({ const Value t243147[] = {k_103087, listed({n3_103086})}; invoke(t243146, NM(76), SITE(153651), t243147, uint32_t(2)); }); });
} else {
if (truthy(({ const Value t243148 = l_103088; ({ const Value t243149[] = {Value(function(w17388, "", 1, {n3_103086}, 2))}; invoke(t243148, NM(529), SITE(153652), t243149, uint32_t(1)); }); }))) {
(void)({ const Value t243150 = l_103088; ({ const Value t243151[] = {n3_103086}; invoke(t243150, NM(2), SITE(153653), t243151, uint32_t(1)); }); });
}
}
}
}
for (Walk t243152(get(self, NM(100), SITE(153654))); t243152.next();) { const Value t243153 = listOf(t243152.now()); Value p_103090 = element(t243153, 0.0); Value uv_103091 = element(t243153, 2.0); Value k_103092 = element(t243153, 3.0);
(void)({ const Value t243154 = get(self, NM(174), SITE(153655)); ({ const Value t243155[] = {p_103090, uv_103091, k_103092, Value(0.0), ({ const Value t243156[] = {({ const Value t243159 = ({ const Value t243157 = m3_103081; ({ const Value t243158[] = {f17386(p_103090)}; invoke(t243157, NM(75), SITE(153656), t243158, uint32_t(1)); }); }); ({ const Value t243160[] = {Value(function(w17389, "", 2, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t243159, NM(132), SITE(153657), t243160, uint32_t(2)); }); })}; call(G.unit3_4774, undefined, t243156, uint32_t(1)); })}; invoke(t243154, NM(691), SITE(153658), t243155, uint32_t(5)); }); });
}
(void)({ const double t243161 = 0.0; set(get(self, NM(100), SITE(153659)), NM(82), Value(t243161), SITE(153660)); t243161; });
return undefined;
}
// rooms 146836
Value w17578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_103907 = get(get(self, NM(1510), SITE(155304)), NM(1313), SITE(155305)); Value w_103908 = get(self, NM(4), SITE(155306)); Value v_103909 = get(self, NM(1199), SITE(155307));
Box* n3_103910 = box(Value(0.0));

for (Walk t245023(get(self, NM(100), SITE(155308))); t245023.next();) { Value q2_103919 = t245023.now();
{
Value S44_103920 = ({ const Value t245024[] = {w_103908, q2_103919}; call(G.lockState_3621, undefined, t245024, uint32_t(2)); }); double jr_103921 = ((30.0 - num(({ const Value t245025[] = {({ const Value t245026 = w_103908; ({ const Value t245027[] = {get(q2_103919, NM(60), SITE(155309))}; invoke(t245026, NM(661), SITE(155310), t245027, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t245025, uint32_t(1)); }))) + 1.14); double jl_103922 = (-8.13);
{ Value i_103923 = get(q2_103919, NM(1719), SITE(155311));
for (; truthy(({ const double t245029 = num(i_103923); i_103923 = Value((t245029 - 1.0)); t245029; })); ) {
{
Value a2_103924 = add(({ Value t245030 = get(q2_103919, NM(1718), SITE(155312)); element(t245030, i_103923); }), Value(0.62)); double b_103925 = (num(({ Value t245031 = get(q2_103919, NM(1718), SITE(155313)); element(t245031, add(i_103923, Value(1.0))); })) - 0.62);
if (((b_103925 < (num(s2_103907) - 8.0)) || less(a2_103924, add(s2_103907, Value(700.0)), 1))) {
continue;
}
Value p_103926 = ({ Value t245032 = get(S44_103920, NM(124), SITE(155314)); element(t245032, i_103923); }); Value T6_103927 = (truthy(get(q2_103919, NM(271), SITE(155315))) ? ({ const Value t245033[] = {p_103926}; call(G.tone_3782, undefined, t245033, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double beat3_103928 = ((std::fabs(num(({ Value t245034 = get(S44_103920, NM(473), SITE(155318)); element(t245034, i_103923); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(get(self, NM(1510), SITE(155316)), NM(1294), SITE(155317))) * 7.0)))) : 0.0); double k_103929 = ((0.05 + (0.2 * (1.0 - num(p_103926)))) + (0.08 * beat3_103928)); Value P15_103930 = Value(function(w17580, "P15", 1, {Value(jl_103922), Value(jr_103921), self}, 2));
{ double x_103933 = Jmax(num(a2_103924), (num(s2_103907) - 10.0)); Value was_103934 = ({ const Value t245036[] = {Value(x_103933)}; call(P15_103930, undefined, t245036, uint32_t(1)); });
for (; (x_103933 < (b_103925 - 0.01)); ) {
{
(void)(x_103933 = Jmin(b_103925, (x_103933 + 12.0)));
Value to2_103935 = ({ const Value t245037[] = {Value(x_103933)}; call(P15_103930, undefined, t245037, uint32_t(1)); });
{ double e_103936 = 0.0;
for (; (e_103936 < 3.0); (e_103936 = (e_103936 + 1.0))) {
(void)({ Value t245041 = ({ Value t245039 = was_103934; element(t245039, e_103936); }); Value t245042 = element(to2_103935, e_103936); Value t245043 = element(to2_103935, (e_103936 + 1.0)); Value t245044 = ({ Value t245040 = was_103934; element(t245040, (e_103936 + 1.0)); }); f17579(t245041, t245042, t245043, t245044, T6_103927, ((e_103936 == 1.0) ? (k_103929 * 1.2) : k_103929), n3_103910, v_103909); });
} }
(void)(was_103934 = to2_103935);
}
} }
Value W9_103931 = ({ const Value t245045[] = {T6_103927, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.5)}; call(G.mixc14_4829, undefined, t245045, uint32_t(3)); });
{ double x_103937 = (std::floor((b_103925 / 6.0)) * 6.0);
for (; less(Value(x_103937), a2_103924, 1); (void)(x_103937 = (x_103937 - 6.0))) {
if (((({ double t245047 = (x_103937 - 1.9); less(Value(t245047), add(a2_103924, Value(0.4)), 1); }) && ((x_103937 + 1.9) < (b_103925 - 0.4))) && ({ double t245048 = x_103937; (t245048 > (num(s2_103907) - 8.0)); }))) {
(void)({ Value t245057 = ({ const Value t245049 = self; ({ const Value t245050[] = {Value((x_103937 - 1.9)), Value((-3.2)), Value(6.09)}; invoke(t245049, NM(81), SITE(155319), t245050, uint32_t(3)); }); }); Value t245058 = ({ const Value t245051 = self; ({ const Value t245052[] = {Value((x_103937 + 1.9)), Value((-3.2)), Value(6.09)}; invoke(t245051, NM(81), SITE(155320), t245052, uint32_t(3)); }); }); Value t245059 = ({ const Value t245053 = self; ({ const Value t245054[] = {Value((x_103937 + 1.9)), Value((-2.7)), Value(6.09)}; invoke(t245053, NM(81), SITE(155321), t245054, uint32_t(3)); }); }); f17579(t245057, t245058, t245059, ({ const Value t245055 = self; ({ const Value t245056[] = {Value((x_103937 - 1.9)), Value((-2.7)), Value(6.09)}; invoke(t245055, NM(81), SITE(155322), t245056, uint32_t(3)); }); }), W9_103931, 0.96, n3_103910, v_103909); });
}
} }
}
} }
}
}
return n3_103910->v;
}
// shade 150125
Value w17827(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_105528 = c[0]; Value turn8_105529 = c[1]; Value sh4_105530 = c[2]; Value k_105531 = c[3]; 
Value gl_105532 = get(self, NM(537), SITE(159236)); Value g_105533 = get(gl_105532, NM(127), SITE(159237)); Value l_105534 = get(self, NM(3642), SITE(159238)); double X_105535 = (num(get(sh4_105530, NM(4), SITE(159239))) * 0.66); double Z7_105536 = (num(get(sh4_105530, NM(85), SITE(159240))) * 0.56); Value C7_105537 = listed({Value(0.02), Value(0.022), Value(0.025), k_105531});
double j_105538 = 0.0;
for (Walk t249522(G.CORN2_4982); t249522.next();) { const Value t249523 = listOf(t249522.now()); Value u_105539 = element(t249523, 0.0); Value v_105540 = element(t249523, 1.0);
for (Walk t249524(listed({Value(0.0)})); t249524.next();) { Value q2_105541 = t249524.now();
{
double x_105542 = (num(u_105539) * X_105535); Value z_105543 = ({ double t249526 = (num(v_105540) * Z7_105536); add(Value(t249526), (less(v_105540, Value(0.0), 1) ? ({ const Value t249525 = get(sh4_105530, NM(394), SITE(159241)); truthy(t249525) ? t249525 : Value(0.0); }) : Value(0.0))); });
(void)({ q2_105541; undefined; });
(void)({ double t249531 = ({ const double t249529 = j_105538; j_105538 = (t249529 + 1.0); t249529; }); ({ const Value t249530 = ({ Value t249528 = ({ Value t249527 = element(at19_105528, 0.0); add(t249527, Value((num(element(turn8_105529, 0.0)) * x_105542))); }); add(t249528, Value((num(element(turn8_105529, 8.0)) * num(z_105543)))); }); put(l_105534, Value(t249531), t249530); t249530; }); });
(void)({ double t249536 = ({ const double t249534 = j_105538; j_105538 = (t249534 + 1.0); t249534; }); ({ const Value t249535 = ({ Value t249533 = ({ Value t249532 = add(element(at19_105528, 1.0), Value(0.03)); add(t249532, Value((num(element(turn8_105529, 1.0)) * x_105542))); }); add(t249533, Value((num(element(turn8_105529, 9.0)) * num(z_105543)))); }); put(l_105534, Value(t249536), t249535); t249535; }); });
(void)({ double t249541 = ({ const double t249539 = j_105538; j_105538 = (t249539 + 1.0); t249539; }); ({ const Value t249540 = ({ Value t249538 = ({ Value t249537 = element(at19_105528, 2.0); add(t249537, Value((num(element(turn8_105529, 2.0)) * x_105542))); }); add(t249538, Value((num(element(turn8_105529, 10.0)) * num(z_105543)))); }); put(l_105534, Value(t249541), t249540); t249540; }); });
(void)({ const Value t249543 = u_105539; put(l_105534, Value(({ const double t249542 = j_105538; j_105538 = (t249542 + 1.0); t249542; })), t249543); t249543; });
(void)({ const Value t249545 = v_105540; put(l_105534, Value(({ const double t249544 = j_105538; j_105538 = (t249544 + 1.0); t249544; })), t249545); t249545; });
for (Walk t249546(C7_105537); t249546.next();) { Value c2_105544 = t249546.now();
(void)({ const Value t249548 = c2_105544; put(l_105534, Value(({ const double t249547 = j_105538; j_105538 = (t249547 + 1.0); t249547; })), t249548); t249548; });
}
}
}
}
(void)({ const Value t249549 = g_105533; ({ const Value t249550[] = {Value(false)}; invoke(t249549, NM(1828), SITE(159242), t249550, uint32_t(1)); }); });
(void)({ const Value t249551 = gl_105532; ({ const Value t249552[] = {TX(2577)}; invoke(t249551, NM(855), SITE(159243), t249552, uint32_t(1)); }); });
(void)({ const Value t249553 = g_105533; ({ const Value t249554[] = {element(get(get(get(get(gl_105532, NM(124), SITE(159244)), NM(211), SITE(159245)), NM(125), SITE(159246)), NM(81), SITE(159247)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t249553, NM(1829), SITE(159248), t249554, uint32_t(4)); }); });
(void)({ const Value t249555 = gl_105532; ({ const Value t249556[] = {TX(2577), l_105534, Value(j_105538)}; invoke(t249555, NM(780), SITE(159249), t249556, uint32_t(3)); }); });
(void)({ const Value t249557 = gl_105532; ({ const Value t249558[] = {TX(2577), l_105534, Value(j_105538)}; invoke(t249557, NM(780), SITE(159250), t249558, uint32_t(3)); }); });
(void)({ const Value t249559 = g_105533; ({ const Value t249560[] = {Value(true)}; invoke(t249559, NM(1828), SITE(159251), t249560, uint32_t(1)); }); });
return undefined;
}
// lowest 150422
Value w17866(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_105704 = c[0]; Value box11_105705 = c[1]; Value k_105706 = c[2]; Value q2_105707 = c[3]; 
Value D11_105708 = ({ const Value t249850[] = {i_105704, get(element(G.ENDS_940, i_105704), NM(1582), SITE(159509))}; call(G.chief_236, undefined, t249850, uint32_t(2)); }); Value f3_105709 = ({ const Value t249851 = get(q2_105707, NM(175), SITE(159510)); truthy(t249851) ? t249851 : Value(function(w17867, "", 0, {}, 2)); }); Value m3_105710 = ({ const Value t249852[] = {i_105704, box11_105705, k_105706}; call(G.aside5_4989, undefined, t249852, uint32_t(3)); });
double y_105711 = (-INFINITY);
for (Walk t249853(({ Arr* t249855 = array(2); t249855->push(listed({get(D11_105708, NM(7), SITE(159511)), get(D11_105708, NM(8), SITE(159512)), get(D11_105708, NM(61), SITE(159513))})); spread(t249855, ({ const Value t249856[] = {i_105704}; call(G.large_227, undefined, t249856, uint32_t(1)); })); Value{t249855}; })); t249853.next();) { const Value t249854 = listOf(t249853.now()); Value cx_105712 = element(t249854, 0.0); Value cy_105713 = element(t249854, 1.0); Value r4_105714 = element(t249854, 2.0);
(void)(y_105711 = ({ double t249862 = y_105711; Jmax(t249862, ({ double t249861 = ((num(r4_105714) - num(cy_105713)) * num(k_105706)); (t249861 - ({ Value t249860 = get(box11_105705, NM(140), SITE(159514)); (num(t249860) * num(({ const Value t249857[] = {Value((0.5 + ({ double t249858 = (((num(cx_105712) - num(r4_105714)) - num(m3_105710)) * num(k_105706)); (t249858 / num(get(box11_105705, NM(4), SITE(159515)))); }))), Value((0.5 + ({ double t249859 = ((num(add(cx_105712, r4_105714)) - num(m3_105710)) * num(k_105706)); (t249859 / num(get(box11_105705, NM(4), SITE(159516)))); })))}; call(f3_105709, undefined, t249857, uint32_t(2)); }))); })); })); }));
}
if (truthy(get(q2_105707, NM(589), SITE(159517)))) {
for (Walk t249863(({ const Value t249865[] = {i_105704, get(element(G.ENDS_940, i_105704), NM(1582), SITE(159518))}; call(G.small_231, undefined, t249865, uint32_t(2)); })); t249863.next();) { const Value t249864 = listOf(t249863.now()); Value a2_105715 = element(t249864, 0.0); Value b_105716 = element(t249864, 1.0); Value low9_105717 = element(t249864, 2.0);
(void)(y_105711 = ({ double t249871 = y_105711; Jmax(t249871, ({ double t249870 = ((-num(low9_105717)) * num(k_105706)); (t249870 - ({ Value t249869 = get(box11_105705, NM(140), SITE(159519)); (num(t249869) * num(({ const Value t249866[] = {Value((0.5 + ({ double t249867 = ((num(a2_105715) - num(m3_105710)) * num(k_105706)); (t249867 / num(get(box11_105705, NM(4), SITE(159520)))); }))), Value((0.5 + ({ double t249868 = ((num(b_105716) - num(m3_105710)) * num(k_105706)); (t249868 / num(get(box11_105705, NM(4), SITE(159521)))); })))}; call(f3_105709, undefined, t249866, uint32_t(2)); }))); })); })); }));
}
}
return Value(y_105711);
}
// run5 152404
Value w17998(const Call& c) { (void)c;     Value x_106514 = c[0]; Value t251745 = c[1]; if (t251745.undef()) t251745 = Value(3.6); Value v_106515 = t251745; 
return made(SHAPE(2455), {TX(638), x_106514, Value(true), v_106515});
}
// kicked 152878
Value w18047(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_106750 = c[0]; 
Value g_106751 = get(self, NM(3464), SITE(161673)); Value x_106752 = get(self, NM(321), SITE(161674));
if (((!equal(get(self, NM(83), SITE(161675)), TX(2744)) && !equal(get(self, NM(83), SITE(161676)), TX(773))) || less(get(self, NM(677), SITE(161677)), Value(2.0), 0))) {
return undefined;
}
bool old3_106753 = less(get(self, NM(652), SITE(161678)), Value(1994.0), 0); Value w_106754 = (({ double t252617 = std::fabs(({ Value t252615 = get(a2_106750, NM(7), SITE(161681)); (num(t252615) - num(add(x_106752, get(g_106751, NM(148), SITE(161682))))); })); (t252617 < std::fabs(({ Value t252616 = get(a2_106750, NM(7), SITE(161683)); (num(t252616) - num(add(x_106752, get(g_106751, NM(149), SITE(161684))))); }))); }) ? get(g_106751, NM(148), SITE(161679)) : get(g_106751, NM(149), SITE(161680)));
if ((old3_106753 && less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.5), 0))) {
{
(void)({ const Value t252618 = self; ({ const Value t252619[] = {get(G.BIT_4584, NM(3809), SITE(161685)), add(add(x_106752, get(g_106751, NM(394), SITE(161686))), Value(0.55)), Value(0.22), Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.3)), Value(0.0), Value(1.0), Value(0.07), Value((-1.2))}; invoke(t252618, NM(3465), SITE(161687), t252619, uint32_t(8)); }); });
{ double n3_106755 = 0.0;
for (; (n3_106755 < 5.0); (n3_106755 = (n3_106755 + 1.0))) {
(void)({ const Value t252621 = self; ({ const Value t252622[] = {Value(5.0), ({ Value t252623 = add(add(x_106752, get(g_106751, NM(394), SITE(161688))), Value(0.5)); add(t252623, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.06), call(G.bi_4577, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.1), Value(0.8)}; invoke(t252621, NM(1033), SITE(161689), t252622, uint32_t(7)); }); });
} }
}
} else {
if ((less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.6), 0) || old3_106753)) {
(void)({ const Value t252624 = self; ({ const Value t252625[] = {get(G.BIT_4584, NM(440), SITE(161690)), add(x_106752, w_106754), get(g_106751, NM(61), SITE(161691)), Value((-num(({ const Value t252626[] = {Value(1.2), Value(2.0)}; call(G.between4_4578, undefined, t252626, uint32_t(2)); })))), Value(0.3), Value(0.19), Value(0.19), Value(1.0)}; invoke(t252624, NM(3465), SITE(161692), t252625, uint32_t(8)); }); });
}
}
return undefined;
}
// wants 153283
Value w18067(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(1464), SITE(162418));
}
// clamp22 154238
Value w18118(const Call& c) { (void)c;     Value x_107408 = c[0]; Value t254718 = c[1]; if (t254718.undef()) t254718 = Value(0.0); Value a2_107409 = t254718; Value t254719 = c[2]; if (t254719.undef()) t254719 = Value(1.0); Value b_107410 = t254719; 
return (less(x_107408, a2_107409, 0) ? a2_107409 : (less(x_107408, b_107410, 1) ? b_107410 : x_107408));
}
// stand 154334
Value w18129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_107435 = c[0]; Value u_107436 = c[1]; Value h4_107437 = c[2]; Value pitch_107438 = c[3]; Value heave_107439 = c[4]; Value lie2_107440 = c[5]; 
Value C7_107441 = get(self, NM(186), SITE(163727)); Value s2_107442 = get(self, NM(516), SITE(163728)); double big4_107443 = Jmin(1.0, num(h4_107437)); Value k_107444 = get(C7_107441, NM(83), SITE(163729)); double heavy2_107445 = ((equal(k_107444, TX(770)) || equal(k_107444, TX(773))) ? 0.35 : 1.0); double sw_107446 = (1.0 - std::exp(((-Jmax(0.0, (num(u_107436) - 0.03))) * 5.5))); double way4_107447 = ({ const double t254836 = (less(element(s2_107442, 0.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(762), Value(t254836), SITE(163730)); t254836; });
(void)({ const double t254837 = ((((way4_107447 * (0.06 + (0.17 * std::fabs(num(element(s2_107442, 0.0)))))) * big4_107443) * sw_107446) * heavy2_107445); set(p_107435, NM(857), Value(t254837), SITE(163731)); t254837; });
(void)({ const double t254840 = ({ double t254839 = (-std::sin(num(get(p_107435, NM(857), SITE(163732))))); (t254839 * ({ double t254838 = (num(get(C7_107441, NM(85), SITE(163733))) / 2.0); (t254838 - num(get(p_107435, NM(1991), SITE(163734)))); })); }); set(p_107435, NM(271), Value(t254840), SITE(163735)); t254840; });
(void)({ const double t254843 = ({ double t254842 = ({ double t254841 = ((((way4_107447 * 0.1) * big4_107443) * heavy2_107445) * std::exp(((-num(u_107436)) * 2.6))); (t254841 * std::sin(((num(u_107436) * G.TAU64_5113) * 1.35))); }); (t254842 + ((num(element(s2_107442, 1.0)) * 0.012) * big4_107443)); }); set(p_107435, NM(374), Value(t254843), SITE(163736)); t254843; });
(void)({ const Value t254844 = heave_107439; set(p_107435, NM(145), t254844, SITE(163737)); t254844; });
if (truthy(pitch_107438)) {
(void)({ const Value t254845 = self; ({ const Value t254846[] = {p_107435, pitch_107438, get(C7_107441, NM(149), SITE(163738))}; invoke(t254845, NM(245), SITE(163739), t254846, uint32_t(3)); }); });
}
if (less(lie2_107440, Value(0.0), 1)) {
{
(void)({ const double t254848 = ({ double t254847 = ((way4_107447 * num(lie2_107440)) * 82.0); (t254847 * G.D7_5114); }); set(p_107435, NM(374), Value(t254848), SITE(163740)); t254848; });
(void)({ const Value t254849 = p_107435; const Value t254851 = get(t254849, NM(145), SITE(163741)); const Value t254852 = add(t254851, Value((0.16 * num(lie2_107440)))); set(t254849, NM(145), t254852, SITE(163742)); t254852; });
(void)({ const Value t254853 = p_107435; const Value t254855 = get(t254853, NM(380), SITE(163743)); const double t254856 = (num(t254855) * (1.0 - num(lie2_107440))); set(t254853, NM(380), Value(t254856), SITE(163744)); t254856; });
}
}
return undefined;
}
// outside 154399
Value w18134(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(83), SITE(163820)), TX(14078)) && less(get(get(self, NM(124), SITE(163821)), NM(380), SITE(163822)), Value(0.8), 1)));
}
// speed 154402
Value w18135(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_107466 = get(self, NM(302), SITE(163823));
return Value((truthy(m3_107466) ? ({ Value t254927 = get(m3_107466, NM(2877), SITE(163824)); Jhypot(num(t254927), num(get(m3_107466, NM(3838), SITE(163825)))); }) : 0.0));
}
// function 155369
Value w18223(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_108062 = c[0]; 
(void)({ const Value t256398 = global(NM(2510), SITE(165212)); ({ const Value t256399[] = {TX(14088), get(e_108062, NM(2831), SITE(165213))}; invoke(t256398, NM(32), SITE(165214), t256399, uint32_t(2)); }); });
(void)({ const Value t256400 = null; set(self, NM(2977), t256400, SITE(165215)); t256400; });
(void)({ const Value t256401 = TX(14091); set(get(self, NM(3870), SITE(165216)), NM(2604), t256401, SITE(165217)); t256401; });
return undefined;
}
// pre 156147
Value w18282(const Call& c) { (void)c;     Value id_108412 = c[0]; 
return (truthy(id_108412) ? glue({TX(14129), id_108412, TX(2884)}) : TX(14130));
}
// car 156442
Value w18328(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t257915 = get(self, NM(3876), SITE(166726)); ({ const Value t257916[] = {get(self, NM(532), SITE(166727)), TX(52)}; invoke(t257915, NM(3901), SITE(166728), t257916, uint32_t(2)); }); });
}
// step 157738
Value w18441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_108859 = c[0]; 
Value dt_108860 = ({ const Value t259068[] = {({ const Value t259069 = get(o_108859, NM(2649), SITE(167838)); truthy(t259069) ? t259069 : Value(0.0); }), Value(0.0), Value(0.25)}; call(G.clamp27_5265, undefined, t259068, uint32_t(3)); });
(void)({ const Value t259070 = null; set(self, NM(860), t259070, SITE(167839)); t259070; });
(void)({ const double t259071 = 0.0; set(self, NM(2065), Value(t259071), SITE(167840)); t259071; });
if (!less(dt_108860, Value(0.0), 1)) {
return self;
}
double n3_108861 = std::ceil((num(dt_108860) / G.STEP14_5274)); double h4_108862 = (num(dt_108860) / n3_108861);
Value scrub3_108863 = Value(0.0); double slip3_108864 = 0.0; double use_108865 = 0.0;
{ double i_108866 = 0.0;
for (; (i_108866 < n3_108861); (i_108866 = (i_108866 + 1.0))) {
{
if (truthy(get(self, NM(710), SITE(167841)))) {
(void)({ const Value t259073[] = {self, Value(h4_108862), o_108859}; call(G.roll5_8255, undefined, t259073, uint32_t(3)); });
} else {
(void)({ const Value t259074 = self; ({ const Value t259075[] = {Value(h4_108862), o_108859}; invoke(t259074, NM(1315), SITE(167842), t259075, uint32_t(2)); }); });
}
(void)(scrub3_108863 = ({ Value t259076 = scrub3_108863; add(t259076, get(self, NM(1546), SITE(167843))); }));
(void)(slip3_108864 = ({ double t259077 = slip3_108864; Jmax(t259077, num(get(self, NM(219), SITE(167844)))); }));
(void)(use_108865 = ({ double t259078 = use_108865; Jmax(t259078, num(get(self, NM(855), SITE(167845)))); }));
}
} }
(void)({ const double t259079 = (num(scrub3_108863) / n3_108861); set(self, NM(1546), Value(t259079), SITE(167846)); t259079; });
(void)({ const double t259080 = use_108865; set(self, NM(855), Value(t259080), SITE(167847)); t259080; });
(void)({ const Value t259081 = self; const Value t259083 = get(t259081, NM(2222), SITE(167848)); const Value t259084 = add(t259083, Value(({ double t259088 = ({ double t259085 = slip3_108864; (t259085 - num(get(self, NM(2222), SITE(167849)))); }); (t259088 * (1.0 - std::exp(({ double t259087 = (-num(dt_108860)); (t259087 / (({ double t259086 = slip3_108864; less(Value(t259086), get(self, NM(2222), SITE(167850)), 1); }) ? 0.07 : 0.16)); })))); }))); set(t259081, NM(2222), t259084, SITE(167851)); t259084; });
if ((less(get(self, NM(2222), SITE(167852)), Value(0.004), 0) && !truthy(slip3_108864))) {
(void)({ const double t259089 = 0.0; set(self, NM(2222), Value(t259089), SITE(167853)); t259089; });
}
return self;
}
// aside 158320
Value w18482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_109096 = c[0]; Value x_109097 = c[1]; Value v_109098 = c[2]; Value goal_109099 = c[3]; 
Value X_109100 = get(self, NM(1565), SITE(168478)); Value far8_109101 = ({ const Value t259775 = X_109100; ({ const Value t259776[] = {get(self, NM(142), SITE(168479)), ({ Value t259777 = add(x_109097, Value((num(v_109098) * 1.1))); add(t259777, Value(((num(v_109098) * num(v_109098)) * 0.035))); })}; invoke(t259775, NM(267), SITE(168480), t259776, uint32_t(2)); }); });
if (less(far8_109101, Value((num(v_109098) - 2.0)), 1)) {
return null;
}
Value b_109102 = null; double gap3_109103 = 1000000000.0;
{ double i_109111 = 0.0;
for (; ({ double t259779 = i_109111; less(Value(t259779), get(H7_109096, NM(126), SITE(168481)), 0); }); (i_109111 = (i_109111 + 1.0))) {
{
Value o_109112 = ({ Value t259780 = get(H7_109096, NM(292), SITE(168482)); element(t259780, i_109111); }); double g_109113 = ({ double t259783 = ({ Value t259781 = get(o_109112, NM(103), SITE(168483)); (num(t259781) - num(get(self, NM(103), SITE(168484)))); }); (t259783 - (num(({ Value t259782 = get(o_109112, NM(85), SITE(168485)); add(t259782, get(self, NM(85), SITE(168486))); })) / 2.0)); });
if (truthy(({ const Value t259793 = ({ const Value t259787 = ({ const Value t259786 = ({ const Value t259785 = ({ const bool t259784 = (equal(o_109112, self) || !truthy(get(o_109112, NM(3936), SITE(168487)))); t259784 ? Value(t259784) : get(o_109112, NM(143), SITE(168488)); }); truthy(t259785) ? t259785 : Value((g_109113 < (-1.0))); }); truthy(t259786) ? t259786 : Value((g_109113 > Jmin(45.0, (4.0 + (0.6 * num(v_109098)))))); }); truthy(t259787) ? t259787 : Value((g_109113 > gap3_109103)); }); truthy(t259793) ? t259793 : Value((({ double t259789 = std::fabs((num(get(o_109112, NM(8), SITE(168489))) - num(goal_109099))); (t259789 > ((num(({ Value t259788 = get(o_109112, NM(4), SITE(168490)); add(t259788, get(self, NM(4), SITE(168491))); })) / 2.0) + 0.25)); }) && ({ double t259792 = std::fabs(({ Value t259790 = get(o_109112, NM(8), SITE(168492)); (num(t259790) - num(get(self, NM(8), SITE(168493)))); })); (t259792 > ((num(({ Value t259791 = get(o_109112, NM(4), SITE(168494)); add(t259791, get(self, NM(4), SITE(168495))); })) / 2.0) + 0.1)); }))); }))) {
continue;
}
(void)(b_109102 = o_109112);
(void)(gap3_109103 = g_109113);
}
} }
if (!truthy(b_109102)) {
return null;
}
Value k_109104 = ({ const Value t259794 = X_109100; ({ const Value t259795[] = {add(x_109097, Value((num(v_109098) * 0.8)))}; invoke(t259794, NM(152), SITE(168496), t259795, uint32_t(1)); }); }); double lo_109105 = ({ Value t259802 = ({ const Value t259796 = self; ({ const Value t259797[] = {k_109104}; invoke(t259796, NM(3953), SITE(168497), t259797, uint32_t(1)); }); }); Jmax(num(t259802), num(({ const Value t259798 = self; ({ const Value t259799[] = {({ const Value t259800 = X_109100; ({ const Value t259801[] = {x_109097}; invoke(t259800, NM(152), SITE(168498), t259801, uint32_t(1)); }); })}; invoke(t259798, NM(3953), SITE(168499), t259799, uint32_t(1)); }); }))); }); double hi_109106 = ({ Value t259809 = ({ const Value t259803 = self; ({ const Value t259804[] = {k_109104}; invoke(t259803, NM(3954), SITE(168500), t259804, uint32_t(1)); }); }); Jmin(num(t259809), num(({ const Value t259805 = self; ({ const Value t259806[] = {({ const Value t259807 = X_109100; ({ const Value t259808[] = {x_109097}; invoke(t259807, NM(152), SITE(168501), t259808, uint32_t(1)); }); })}; invoke(t259805, NM(3954), SITE(168502), t259806, uint32_t(1)); }); }))); }); double full_109107 = ((num(({ Value t259810 = get(b_109102, NM(4), SITE(168503)); add(t259810, get(self, NM(4), SITE(168504))); })) / 2.0) + 0.4); Value c2_109108 = ({ const Value t259811 = X_109100; ({ const Value t259812[] = {get(X_109100, NM(722), SITE(168505)), ({ Value t259813 = add(x_109097, Value((num(v_109098) * 1.1))); add(t259813, Value(((num(v_109098) * num(v_109098)) * 0.035))); })}; invoke(t259811, NM(267), SITE(168506), t259812, uint32_t(2)); }); }); double d_109109 = ({ Value t259814 = get(self, NM(8), SITE(168507)); (num(t259814) - num(get(b_109102, NM(8), SITE(168508)))); }); double one11_109110 = ((std::fabs(d_109109) > 0.25) ? Jsign(d_109109) : (less(c2_109108, Value(0.0), 1) ? (-1.0) : 1.0));
for (Walk t259815(listed({Value(full_109107), Value((full_109107 * 0.5))})); t259815.next();) { Value m3_109114 = t259815.now();
for (Walk t259816(listed({Value(one11_109110), Value((-one11_109110))})); t259816.next();) { Value q2_109115 = t259816.now();
{
Value y_109116 = ({ Value t259817 = get(b_109102, NM(8), SITE(168509)); add(t259817, Value((num(q2_109115) * num(m3_109114)))); });
if (truthy(({ const bool t259820 = (less(y_109116, Value(lo_109105), 3) && less(y_109116, Value(hi_109106), 2)); !t259820 ? Value(t259820) : ({ const Value t259818 = self; ({ const Value t259819[] = {H7_109096, y_109116, v_109098, get(self, NM(8), SITE(168510)), b_109102}; invoke(t259818, NM(478), SITE(168511), t259819, uint32_t(5)); }); }); }))) {
return y_109116;
}
}
}
}
return ((std::fabs(d_109109) > 0.5) ? ({ const Value t259821[] = {get(self, NM(8), SITE(168512)), Value(lo_109105), Value(hi_109106)}; call(G.clamp4_264, undefined, t259821, uint32_t(3)); }) : null);
}
// closed 158764
Value w18524(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_109335 = get(self, NM(2609), SITE(169041));
if (truthy(({ const Value t260322 = L5_109335; !truthy(t260322) ? t260322 : get(self, NM(220), SITE(169042)); }))) {
(void)({ const Value t260323 = L5_109335; ({ const Value t260324[] = {TX(13)}; invoke(t260323, NM(634), SITE(169043), t260324, uint32_t(1)); }); });
} else {
(void)({ const Value t260325 = null; set(self, NM(2609), t260325, SITE(169044)); t260325; });
}
(void)({ const bool t260327 = ({ const bool t260326 = false; set(self, NM(1893), Value(t260326), SITE(169045)); t260326; }); set(self, NM(1892), Value(t260327), SITE(169046)); t260327; });
(void)({ const Value t260328 = null; set(self, NM(142), t260328, SITE(169047)); t260328; });
(void)({ const Value t260329 = self; invoke(t260329, NM(778), SITE(169048), nullptr, uint32_t(0)); });
return undefined;
}
// tick 159644
Value w18602(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109556 = c[0]; Value dt_109557 = c[1]; Value t261324 = c[2]; if (t261324.undef()) t261324 = null; Value gap3_109558 = t261324; 
Value wall6_109559 = (truthy(get(self, NM(568), SITE(170167))) ? ({ const Value t261325 = self; invoke(t261325, NM(568), SITE(170164), nullptr, uint32_t(0)); }) : (!equal(Value(kindOf(globalOr(NM(218)))), TX(0)) ? ({ const Value t261326 = global(NM(218), SITE(170165)); invoke(t261326, NM(219), SITE(170166), nullptr, uint32_t(0)); }) : Value(0.0)));
if (truthy(({ const Value t261328 = ({ const Value t261327 = get(self, NM(446), SITE(170168)); !truthy(t261327) ? t261327 : Value(((num(wall6_109559) - num(get(self, NM(446), SITE(170169)))) > 1500.0)); }); !truthy(t261328) ? t261328 : Value(!truthy(get(self, NM(2104), SITE(170170)))); }))) {
(void)({ const Value t261329 = self; invoke(t261329, NM(2595), SITE(170171), nullptr, uint32_t(0)); });
}
(void)({ const Value t261330 = wall6_109559; set(self, NM(446), t261330, SITE(170172)); t261330; });
(void)({ const Value t261331 = self; const Value t261333 = get(t261331, NM(174), SITE(170173)); const Value t261334 = add(t261333, dt_109557); set(t261331, NM(174), t261334, SITE(170174)); t261334; });
if (!truthy(({ const Value t261335 = self; invoke(t261335, NM(4016), SITE(170175), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_109560 = get(self, NM(219), SITE(170176)); Value here3_109561 = ({ const Value t261336 = self; invoke(t261336, NM(504), SITE(170177), nullptr, uint32_t(0)); }); double ph_109562 = Jround(num(({ const Value t261337 = get(t_109556, NM(1913), SITE(170178)); truthy(t261337) ? t261337 : Value(0.0); })));
{ Value i_109563 = lengthOf(get(self, NM(1482), SITE(170179)), SITE(170180));
for (; truthy(({ const double t261339 = num(i_109563); i_109563 = Value((t261339 - 1.0)); t261339; })); ) {
if (({ Value t261341 = get(({ Value t261340 = get(self, NM(1482), SITE(170181)); element(t261340, i_109563); }), NM(428), SITE(170182)); less(t261341, get(self, NM(174), SITE(170183)), 2); })) {
(void)({ const Value t261342 = get(self, NM(1482), SITE(170184)); ({ const Value t261343[] = {i_109563, Value(1.0)}; invoke(t261342, NM(540), SITE(170185), t261343, uint32_t(2)); }); });
}
} }
if (truthy(here3_109561)) {
(void)({ const Value t261344 = self; ({ const Value t261345[] = {t_109556, dt_109557, gap3_109558, Value(ph_109562), n3_109560}; invoke(t261344, NM(3802), SITE(170186), t261345, uint32_t(5)); }); });
}
(void)({ const double t261346 = ph_109562; set(self, NM(2875), Value(t261346), SITE(170187)); t261346; });
(void)({ const Value t261347 = self; ({ const Value t261348[] = {t_109556, dt_109557, Value(ph_109562)}; invoke(t261347, NM(4039), SITE(170188), t261348, uint32_t(3)); }); });
{ Value i_109564 = lengthOf(get(self, NM(142), SITE(170189)), SITE(170190));
for (; truthy(({ const double t261350 = num(i_109564); i_109564 = Value((t261350 - 1.0)); t261350; })); ) {
if (({ Value t261352 = get(({ Value t261351 = get(self, NM(142), SITE(170191)); element(t261351, i_109564); }), NM(81), SITE(170192)); less(t261352, get(self, NM(174), SITE(170193)), 2); })) {
(void)({ const Value t261353 = self; ({ const Value t261354[] = {element(({ const Value t261355 = get(self, NM(142), SITE(170194)); ({ const Value t261356[] = {i_109564, Value(1.0)}; invoke(t261355, NM(540), SITE(170195), t261356, uint32_t(2)); }); }), 0.0)}; invoke(t261353, NM(1148), SITE(170196), t261354, uint32_t(1)); }); });
}
} }
if (truthy(get(self, NM(140), SITE(170197)))) {
(void)({ const Value t261357 = self; ({ const Value t261358[] = {t_109556, dt_109557}; invoke(t261357, NM(845), SITE(170198), t261358, uint32_t(2)); }); });
}
(void)({ const Value t261359 = self; ({ const Value t261360[] = {dt_109557}; invoke(t261359, NM(4040), SITE(170199), t261360, uint32_t(1)); }); });
return undefined;
}
// function 159945
Value w18647(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_109713 = c.fn->held_()[0];  Value x_109716 = c[0]; 
if (!truthy(x_109716)) {
(void)({ const Value t261925 = get(self, NM(3264), SITE(170740)); ({ const Value t261926[] = {id_109713}; invoke(t261925, NM(115), SITE(170741), t261926, uint32_t(1)); }); });
}
return x_109716;
}
// ctxOk 159972
Value w18651(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t261966; t261966 = ({ const Value t261967 = get(self, NM(140), SITE(170777)); if (t261967.none()) goto L261965; get(t261967, NM(2220), SITE(170778)); }); L261965: t261966; })) && !equal(get(get(get(self, NM(140), SITE(170779)), NM(2220), SITE(170780)), NM(754), SITE(170781)), TX(4862))));
}
// function 160240
Value w18702(const Call& c) { Globals& G = *now_; (void)c;     Value e_109843 = c[0]; 
return Value((({ double t262522 = ({ Value t262519 = ({ Value t262516 = ({ const Value t262514[] = {e_109843, TX(2215), TX(11660)}; call(G.at16_5367, undefined, t262514, uint32_t(3)); }); add(t262516, Value((0.6 * num(({ const Value t262515[] = {e_109843, TX(581), TX(14448)}; call(G.at16_5367, undefined, t262515, uint32_t(3)); }))))); }); (num(t262519) * num(({ const Value t262517 = e_109843; ({ const Value t262518[] = {Value(2.0), Value(8.0)}; invoke(t262517, NM(624), SITE(171231), t262518, uint32_t(2)); }); }))); }); (t262522 * num(({ const Value t262520 = e_109843; ({ const Value t262521[] = {Value(85.0), Value(215.0), Value(8.0)}; invoke(t262520, NM(652), SITE(171232), t262521, uint32_t(3)); }); }))); }) * 0.5));
}
// function 160394
Value w18845(const Call& c) { Globals& G = *now_; (void)c;     Value e_109986 = c[0]; 
return Value(({ double t263581 = ({ double t263578 = ({ Value t263576 = ({ Value t263575 = ({ const Value t263572[] = {e_109986, TX(512), TX(11730), TX(572)}; call(G.at16_5367, undefined, t263572, uint32_t(4)); }); add(t263575, ({ const Value t263573 = e_109986; ({ const Value t263574[] = {TX(11607), Value(3000.0)}; invoke(t263573, NM(2429), SITE(171718), t263574, uint32_t(2)); }); })); }); (num(t263576) * (equal(get(e_109986, NM(2136), SITE(171719)), Value(6.0)) ? 1.0 : 0.0)); }); (t263578 * num(({ const Value t263577[] = {e_109986, Value(15.5), Value(17.4), Value(0.05)}; call(G.hours_5368, undefined, t263577, uint32_t(4)); }))); }); (t263581 * (1.0 - num(({ const Value t263579 = e_109986; ({ const Value t263580[] = {Value(145.0), Value(222.0), Value(1.0)}; invoke(t263579, NM(652), SITE(171720), t263580, uint32_t(3)); }); })))); }));
}
// function 160408
Value w18857(const Call& c) { Globals& G = *now_; (void)c;     Value e_109998 = c[0]; 
return Value(({ double t263623 = ({ Value t263622 = ({ const Value t263619[] = {e_109998}; call(G.wet4_5375, undefined, t263619, uint32_t(1)); }); (num(t263622) * num(({ const Value t263620 = e_109998; ({ const Value t263621[] = {TX(2057), TX(34), TX(2240), TX(179), TX(14457), TX(14445)}; invoke(t263620, NM(81), SITE(171752), t263621, uint32_t(6)); }); }))); }); (t263623 * double(less(get(e_109998, NM(608), SITE(171753)), Value(1.0), 1))); }));
}
// function 160528
Value w18920(const Call& c) { (void)c;     Value e_110069 = c[0]; 
return Value((({ double t263917 = ({ double t263916 = ({ Value t263913 = ({ const Value t263911 = e_110069; ({ const Value t263912[] = {TX(2057), TX(179), TX(14445)}; invoke(t263911, NM(81), SITE(171880), t263912, uint32_t(3)); }); }); (num(t263913) * num(get(e_110069, NM(549), SITE(171881)))); }); (t263916 * num(add(Value(0.5), ({ const Value t263914 = e_110069; ({ const Value t263915[] = {Value(260.0), Value(110.0), Value(30.0)}; invoke(t263914, NM(652), SITE(171882), t263915, uint32_t(3)); }); })))); }); (t263917 * double(less(get(e_110069, NM(140), SITE(171883)), Value(1500.0), 0))); }) * 1.4));
}
// function 160539
Value w18931(const Call& c) { (void)c;     Value e_110080 = c[0]; 
return Value(({ double t264011 = ({ double t264010 = ({ Value t264007 = ({ const Value t264003 = e_110080; ({ const Value t264004[] = {TX(14450), TX(179)}; invoke(t264003, NM(81), SITE(171933), t264004, uint32_t(2)); }); }); (num(t264007) * num(({ const Value t264005 = e_110080; ({ const Value t264006[] = {Value(1.0), Value(8.0)}; invoke(t264005, NM(624), SITE(171934), t264006, uint32_t(2)); }); }))); }); (t264010 * num(({ const Value t264008 = e_110080; ({ const Value t264009[] = {Value(150.0), Value(270.0)}; invoke(t264008, NM(652), SITE(171935), t264009, uint32_t(2)); }); }))); }); (t264011 * (truthy(get(e_110080, NM(1886), SITE(171936))) ? 0.02 : 0.09)); }));
}
// function 160542
Value w18934(const Call& c) { (void)c;     Value e_110083 = c[0]; 
return Value(({ double t264037 = ({ double t264036 = ({ Value t264033 = ({ const Value t264029 = e_110083; ({ const Value t264030[] = {TX(2057), TX(179)}; invoke(t264029, NM(81), SITE(171946), t264030, uint32_t(2)); }); }); (num(t264033) * num(({ const Value t264031 = e_110083; ({ const Value t264032[] = {Value(4.0), Value(9.0)}; invoke(t264031, NM(624), SITE(171947), t264032, uint32_t(2)); }); }))); }); (t264036 * num(({ const Value t264034 = e_110083; ({ const Value t264035[] = {Value(275.0), Value(95.0), Value(25.0)}; invoke(t264034, NM(652), SITE(171948), t264035, uint32_t(3)); }); }))); }); (t264037 * (truthy(get(e_110083, NM(4088), SITE(171949))) ? 0.0 : 0.55)); }));
}
// of4 162805
Value f19295(Value n3_111174, Value all6_111172) { 
return ({ const Value t268295 = all6_111172; ({ const Value t268296[] = {Value(function(w19296, "", 1, {n3_111174}, 2))}; invoke(t268295, NM(70), SITE(175672), t268296, uint32_t(1)); }); });
}
// function 162894
Value w19322(const Call& c) { (void)c;   const Value lim9_111231 = c.fn->held_()[0];  Value w2_111252 = c[0]; 
return Value(less(w2_111252, add(lim9_111231, Value(0.001)), 2));
}
// function 163728
Value w19422(const Call& c) { (void)c;     Value q2_111652 = c[0]; 
return Value((({ Value t269687 = element(q2_111652, 1.0); !equal(t269687, ({ 0.0; undefined; })); }) && less(element(q2_111652, 0.0), Value(300.0), 1)));
}
// function 164791
Value w19533(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_112188 = c.fn->held_()[0]; const double warm16_112203 = num(c.fn->held_()[1]); const double li_112218 = num(c.fn->held_()[2]); const Value hz_112200 = c.fn->held_()[3]; const Value here3_112189 = c.fn->held_()[4];  Value q2_112251 = c[0]; 
return ({ const Value t271422[] = {({ const Value t271423[] = {({ const Value t271424 = L5_112188; ({ const Value t271425[] = {q2_112251}; invoke(t271424, NM(193), SITE(178270), t271425, uint32_t(1)); }); }), q2_112251, Value(((warm16_112203 + 0.05) * li_112218))}; call(G.mixc3_2579, undefined, t271423, uint32_t(3)); }), get(L5_112188, NM(506), SITE(178271)), Value((Jround((num(f19522(Value(3.0), here3_112189)) * 20.0)) / 20.0))}; call(G.mixc3_2579, undefined, t271422, uint32_t(3)); });
}
// constructor 166593
Value w19682(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t273351 = self; invoke(t273351, NM(1398), SITE(180125), nullptr, uint32_t(0)); });
return self;
}
// space 166953
Value w19718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_113168 = c[0]; Value v_113169 = c[1]; Value q2_113170 = c[2]; Value T6_113171 = c[3]; Value h4_113172 = c[4]; 
Value w_113173 = get(get(self, NM(3870), SITE(180597)), NM(515), SITE(180598)); Value y_113174 = get(get(self, NM(150), SITE(180599)), NM(8), SITE(180600)); double a2_113175 = std::fabs(num(v_113169)); Value C7_113176 = ({ Value t273770; t273770 = ({ const Value t273771 = get(get(self, NM(3870), SITE(180601)), NM(2540), SITE(180602)); if (t273771.none()) goto L273769; get(t273771, NM(1831), SITE(180603)); }); L273769: t273770; }); double n3_113177 = (5.0 + (0.6 * a2_113175)); double dir_113178 = (less(v_113169, Value(0.0), 0) ? (-1.0) : 1.0); double half6_113179 = ({ double t273773 = ({ double t273772 = G.LANE_288; (t273772 * (num(get(q2_113170, NM(126), SITE(180604))) - 1.0)); }); (t273773 + G.HALF_290); }); double L5_113180 = (num(get(get(self, NM(1077), SITE(180605)), NM(85), SITE(180606))) / 2.0); bool shut3_113182 = ((f19719(0.0, w_113173, s2_113168, dir_113178) || f19719((n3_113177 / 2.0), w_113173, s2_113168, dir_113178)) || f19719(n3_113177, w_113173, s2_113168, dir_113178)); bool over25_113183 = less(y_113174, Value((half6_113179 + (num(get(q2_113170, NM(1430), SITE(180607))) / 2.0))), 1); bool apart4_113184 = (!shut3_113182 && less(get(q2_113170, NM(1430), SITE(180608)), Value(1.0), 1));
Value r4_113185 = add(Value((-({ double t273775 = G.OURS_289; (t273775 - num(({ const Value t273774[] = {q2_113170}; call(G.nearOf_298, undefined, t273774, uint32_t(1)); }))); }))), h4_113172); double l_113186 = (({ Value t273777 = ({ const Value t273776[] = {q2_113170}; call(G.farOf_299, undefined, t273776, uint32_t(1)); }); (num(t273777) - G.OURS_289); }) - num(h4_113172));
if ((shut3_113182 || apart4_113184)) {
{
if (over25_113183) {
(void)(r4_113185 = Value((num(add(add(Value(half6_113179), get(q2_113170, NM(1430), SITE(180609))), h4_113172)) - (shut3_113182 ? 0.0 : 0.2))));
} else {
(void)(l_113186 = ((half6_113179 - num(h4_113172)) + (shut3_113182 ? 0.0 : 0.2)));
}
}
}
if (truthy(({ const Value t273781 = ({ Value t273779; t273779 = ({ const Value t273780 = C7_113176; if (t273780.none()) goto L273778; get(t273780, NM(81), SITE(180610)); }); L273778: t273779; }); !truthy(t273781) ? t273781 : Value(!apart4_113184); }))) {
{
Value m3_113197 = get(({ const Value t273782 = C7_113176; ({ const Value t273783[] = {s2_113168}; invoke(t273782, NM(81), SITE(180611), t273783, uint32_t(1)); }); }), NM(647), SITE(180612));
if (truthy(m3_113197)) {
{
(void)(r4_113185 = add(Value((-num(element(m3_113197, 0.0)))), h4_113172));
(void)(l_113186 = ({ double t273784 = l_113186; Jmax(t273784, (num(element(m3_113197, 1.0)) - num(h4_113172))); }));
}
}
}
}
Value wr_113187 = Value((truthy(get(T6_113171, NM(3111), SITE(180615))) ? ({ Value t273787 = add(Value(0.08), h4_113172); (num(t273787) - num(({ const Value t273785 = T6_113171; ({ const Value t273786[] = {s2_113168, Value(((dir_113178 * a2_113175) * 0.2)), Value(1.0)}; invoke(t273785, NM(3111), SITE(180613), t273786, uint32_t(3)); }); }))); }) : (2.4 * num(({ const Value t273788 = T6_113171; ({ const Value t273789[] = {s2_113168, Value(((dir_113178 * a2_113175) * 0.19))}; invoke(t273788, NM(611), SITE(180614), t273789, uint32_t(2)); }); }))))); Value wl_113188 = Value((truthy(get(T6_113171, NM(3111), SITE(180620))) ? ((num(({ const Value t273790 = T6_113171; ({ const Value t273791[] = {s2_113168, Value(((dir_113178 * a2_113175) * 0.2)), Value((-1.0))}; invoke(t273790, NM(3111), SITE(180616), t273791, uint32_t(3)); }); })) - 0.08) - num(h4_113172)) : ({ double t273799 = ({ double t273795 = ({ double t273794 = ({ Value t273793 = ({ const Value t273792[] = {q2_113170}; call(G.farOf_299, undefined, t273792, uint32_t(1)); }); (num(t273793) - G.OURS_289); }); (t273794 - G.HALF_290); }); (t273795 - num(get(q2_113170, NM(57), SITE(180617)))); }); (t273799 + ({ double t273798 = G.LANE_288; (t273798 * num(({ const Value t273796 = get(T6_113171, NM(1520), SITE(180618)); ({ const Value t273797[] = {s2_113168, Value(((dir_113178 * a2_113175) * 0.09))}; invoke(t273796, NM(611), SITE(180619), t273797, uint32_t(2)); }); }))); })); })));
Value mir2_113189 = ({ Value t273801; t273801 = ({ const Value t273803 = ({ const Value t273802 = get(get(self, NM(3870), SITE(180621)), NM(1603), SITE(180622)); if (t273802.none()) goto L273800; get(t273802, NM(1510), SITE(180623)); }); if (t273803.none()) goto L273800; get(t273803, NM(173), SITE(180624)); }); L273800: t273801; }); Value O2_113190 = (truthy(({ const Value t273807 = ({ const Value t273806 = mir2_113189; !truthy(t273806) ? t273806 : get(T6_113171, NM(518), SITE(180627)); }); !truthy(t273807) ? t273807 : Value(!truthy(get(w_113173, NM(457), SITE(180628)))); })) ? ({ const Value t273805 = self; Value t273804 = get(t273805, NM(104), SITE(180625)); if (!truthy(t273804)) { t273804 = construct(G.Open_1534, nullptr, uint32_t(0)); set(t273805, NM(104), t273804, SITE(180626)); } t273804; }) : null);
if (truthy(O2_113190)) {
{
Value e_113198 = ({ const Value t273808 = O2_113190; ({ const Value t273809[] = {T6_113171, mir2_113189, s2_113168, Value(((dir_113178 * a2_113175) * 0.2)), Value(1.0)}; invoke(t273808, NM(3111), SITE(180629), t273809, uint32_t(5)); }); }); Value f3_113199 = ({ const Value t273810 = O2_113190; ({ const Value t273811[] = {T6_113171, mir2_113189, s2_113168, Value(((dir_113178 * a2_113175) * 0.2)), Value((-1.0))}; invoke(t273810, NM(3111), SITE(180630), t273811, uint32_t(5)); }); });
if ((less(e_113198, Value(98.0), 0) && less(f3_113199, Value(98.0), 0))) {
{
(void)(wr_113187 = Value((num(add(Value(0.08), h4_113172)) - num(e_113198))));
(void)(wl_113188 = Value(((num(f3_113199) - 0.08) - num(h4_113172))));
}
}
}
}
Value ends4_113191 = listed({Value(false), Value(false)});
if (shut3_113182) {
{
if (over25_113183) {
{
(void)(wr_113187 = add(add(add(Value(half6_113179), get(q2_113170, NM(1430), SITE(180631))), h4_113172), Value(0.08)));
(void)({ const bool t273812 = true; put(ends4_113191, Value(0.0), Value(t273812)); t273812; });
}
} else {
{
(void)(wl_113188 = Value(((half6_113179 - num(h4_113172)) - 0.08)));
(void)({ const bool t273813 = true; put(ends4_113191, Value(1.0), Value(t273813)); t273813; });
}
}
}
}
Value M7_113192 = get(T6_113171, NM(762), SITE(180632));
if (truthy(({ const Value t273818 = get(({ const Value t273814 = M7_113192; ({ const Value t273815[] = {s2_113168}; invoke(t273814, NM(81), SITE(180633), t273815, uint32_t(1)); }); }), NM(695), SITE(180634)); truthy(t273818) ? t273818 : get(({ const Value t273816 = M7_113192; ({ const Value t273817[] = {add(s2_113168, Value((dir_113178 * (n3_113177 + 4.0))))}; invoke(t273816, NM(81), SITE(180635), t273817, uint32_t(1)); }); }), NM(695), SITE(180636)); }))) {
{
Value I2_113200 = ({ const Value t273819 = T6_113171; ({ const Value t273820[] = {s2_113168, v_113169, q2_113170}; invoke(t273819, NM(1986), SITE(180637), t273820, uint32_t(3)); }); });
if (truthy(I2_113200)) {
{
double b_113201 = (2.4 * num(element(I2_113200, 0.0))); Value c2_113202 = ({ const Value t273821[] = {q2_113170, element(I2_113200, 1.0)}; call(G.oursAt_297, undefined, t273821, uint32_t(2)); });
if (less(Value(b_113201), wr_113187, 3)) {
{
(void)(wr_113187 = Value(b_113201));
(void)({ const bool t273822 = true; put(ends4_113191, Value(0.0), Value(t273822)); t273822; });
}
}
if (less(c2_113202, wl_113188, 2)) {
{
(void)(wl_113188 = c2_113202);
(void)({ const bool t273823 = true; put(ends4_113191, Value(1.0), Value(t273823)); t273823; });
}
}
}
}
}
}
for (Walk t273824(listed({Value(0.0), Value(L5_113180), Value(n3_113177)})); t273824.next();) { Value x_113203 = t273824.now();
{
Value X_113204 = add(s2_113168, Value((dir_113178 * num(x_113203)))); Value p_113205 = ({ const Value t273825 = w_113173; ({ const Value t273826[] = {X_113204}; invoke(t273825, NM(661), SITE(180638), t273826, uint32_t(1)); }); }); Value b_113206 = ({ const Value t273827 = self; ({ const Value t273828[] = {X_113204, Value(1.0), T6_113171}; invoke(t273827, NM(1156), SITE(180639), t273828, uint32_t(3)); }); }); Value c2_113207 = ({ const Value t273829 = self; ({ const Value t273830[] = {X_113204, Value((-1.0)), T6_113171}; invoke(t273829, NM(1156), SITE(180640), t273830, uint32_t(3)); }); });
if (truthy(({ const Value t273831 = b_113206; !truthy(t273831) ? t273831 : Value(!(shut3_113182 && over25_113183)); }))) {
{
double e_113208 = ({ Value t273834 = add(Value((-({ double t273833 = G.OURS_289; (t273833 - num(({ const Value t273832[] = {p_113205}; call(G.nearOf_298, undefined, t273832, uint32_t(1)); }))); }))), h4_113172); (num(t273834) - num(get(b_113206, NM(8), SITE(180641)))); });
if (less(wr_113187, Value((e_113208 + 0.6)), 2)) {
{
(void)(wr_113187 = Value(Jmax(num(wr_113187), e_113208)));
(void)({ const bool t273835 = true; put(ends4_113191, Value(0.0), Value(t273835)); t273835; });
}
}
}
}
if (truthy(({ const Value t273836 = c2_113207; !truthy(t273836) ? t273836 : Value(!(shut3_113182 && !over25_113183)); }))) {
{
Value e_113209 = ({ double t273839 = (({ Value t273838 = ({ const Value t273837[] = {p_113205}; call(G.farOf_299, undefined, t273837, uint32_t(1)); }); (num(t273838) - G.OURS_289); }) - num(h4_113172)); add(Value(t273839), get(c2_113207, NM(8), SITE(180642))); });
if (({ Value t273840 = wl_113188; less(t273840, Value((num(e_113209) - 0.6)), 3); })) {
{
(void)(wl_113188 = Value(Jmin(num(wl_113188), num(e_113209))));
(void)({ const bool t273841 = true; put(ends4_113191, Value(1.0), Value(t273841)); t273841; });
}
}
}
}
}
}
{
Value D11_113210 = get(get(self, NM(3870), SITE(180643)), NM(1107), SITE(180644)); Value i_113211 = (truthy(C7_113176) ? null : ({ Value t273843; t273843 = ({ const Value t273844 = D11_113210; if (t273844.none()) goto L273842; get(t273844, NM(81), SITE(180645)); }); L273842: t273843; })); double d_113212 = (truthy(i_113211) ? (num(s2_113168) - num(get(i_113211, NM(103), SITE(180646)))) : 0.0);
if (truthy(({ const Value t273845 = i_113211; !truthy(t273845) ? t273845 : Value(less(Value(std::fabs(d_113212)), get(G.STOP_1423, NM(123), SITE(180647)), 0)); }))) {
{
Value e_113213 = add(Value(({ Value t273847 = ({ const Value t273846[] = {Value(d_113212)}; call(G.tarmac_1753, undefined, t273846, uint32_t(1)); }); (num(t273847) - G.OURS_289); })), h4_113172);
if (less(e_113213, wr_113187, 0)) {
{
(void)(wr_113187 = e_113213);
(void)({ const bool t273848 = false; put(ends4_113191, Value(0.0), Value(t273848)); t273848; });
}
}
(void)(r4_113185 = Value(Jmin(num(r4_113185), num(e_113213))));
}
}
}
Value wall6_113193 = listed({((shut3_113182 && over25_113183) ? wr_113187 : Value(({ Value t273849 = wr_113187; Jmin(Jmin(num(t273849), 0.0), num(add(r4_113185, Value(0.3)))); }))), wl_113188}); Value mild2_113194 = listed({Value(!truthy(element(ends4_113191, 0.0))), Value(!truthy(element(ends4_113191, 1.0)))});
Value struck_113195 = null;
if (truthy(O2_113190)) {
(void)({ const Value t273850 = self; ({ const Value t273851[] = {O2_113190, T6_113171, mir2_113189, s2_113168, Value(a2_113175), h4_113172, Value(L5_113180), y_113174, Value(dir_113178)}; invoke(t273850, NM(4217), SITE(180648), t273851, uint32_t(9)); }); });
}
if (truthy(O2_113190)) {
for (Walk t273852(({ const Value t273853 = self; ({ const Value t273854[] = {O2_113190, T6_113171, mir2_113189, Value(((num(s2_113168) - L5_113180) - 0.3)), add(add(add(s2_113168, Value(L5_113180)), Value(0.3)), Value((a2_113175 * 1.6)))}; invoke(t273853, NM(1851), SITE(180649), t273854, uint32_t(5)); }); })); t273852.next();) { Value b_113214 = t273852.now();
{
if ((less(element(b_113214, 4.0), Value(1.0), 1) || (!truthy(element(b_113214, 4.0)) && ({ Value t273855 = element(b_113214, 0.0); less(t273855, add(add(add(s2_113168, Value(L5_113180)), Value(0.3)), Value((a2_113175 * 0.05))), 1); })))) {
continue;
}
double lo_113215 = (num(element(b_113214, 2.0)) - num(h4_113172)); Value hi_113216 = add(element(b_113214, 3.0), h4_113172);
if ((less(y_113174, Value(lo_113215), 2) || less(y_113174, hi_113216, 3))) {
continue;
}
if (((!truthy(element(b_113214, 4.0)) && ({ double t273857 = ({ double t273856 = (num(hi_113216) - num(y_113174)); Jmin(t273856, (num(y_113174) - lo_113215)); }); (t273857 > G.GLANCE_5552); })) && !(({ Value t273858 = element(b_113214, 0.0); less(t273858, Value((num(add(s2_113168, Value(L5_113180))) - 0.7)), 0); }) && ({ Value t273859 = element(b_113214, 1.0); less(t273859, Value(((num(s2_113168) - L5_113180) + 0.7)), 1); })))) {
continue;
}
bool up6_113217 = less(y_113174, Value((num(({ Value t273860 = element(b_113214, 2.0); add(t273860, element(b_113214, 3.0)); })) / 2.0)), 1);
if ((up6_113217 ? less(hi_113216, Value((num(element(wall6_113193, 1.0)) - 0.1)), 1) : less(Value(lo_113215), add(element(wall6_113193, 0.0), Value(0.1)), 0))) {
{
if ((up6_113217 ? less(Value(lo_113215), add(element(wall6_113193, 0.0), Value(0.1)), 0) : less(hi_113216, Value((num(element(wall6_113193, 1.0)) - 0.1)), 1))) {
{
if (!truthy(element(b_113214, 4.0))) {
(void)(struck_113195 = listed({element(b_113214, 0.0), Value(1.0), Value((up6_113217 ? 1.0 : (-1.0))), Value(1.0)}));
}
continue;
}
}
}
}
bool left_113218 = (up6_113217 ? less(hi_113216, Value((num(element(wall6_113193, 1.0)) - 0.1)), 2) : less(Value(lo_113215), add(element(wall6_113193, 0.0), Value(0.1)), 0));
if (left_113218) {
(void)({ const Value t273861 = hi_113216; put(wall6_113193, Value(0.0), t273861); t273861; });
} else {
(void)({ const double t273862 = lo_113215; put(wall6_113193, Value(1.0), Value(t273862)); t273862; });
}
(void)({ const bool t273863 = true; put(ends4_113191, Value((left_113218 ? 0.0 : 1.0)), Value(t273863)); t273863; });
(void)({ const bool t273864 = !!truthy(element(b_113214, 4.0)); put(mild2_113194, Value((left_113218 ? 0.0 : 1.0)), Value(t273864)); t273864; });
if (truthy(element(b_113214, 4.0))) {
continue;
}
double into2_113219 = (left_113218 ? (num(hi_113216) - num(y_113174)) : (num(y_113174) - lo_113215));
(void)(struck_113195 = listed({element(b_113214, 0.0), ({ const Value t273865[] = {Value((into2_113219 / num(h4_113172)))}; call(G.clamp34_5549, undefined, t273865, uint32_t(1)); }), Value((left_113218 ? 1.0 : (-1.0))), Value(into2_113219)}));
}
}
}
(void)({ const Value t273866 = self; ({ const Value t273867[] = {struck_113195, Value(a2_113175)}; invoke(t273866, NM(4218), SITE(180650), t273867, uint32_t(2)); }); });
return made(SHAPE(2717), {listed({r4_113185, Value(l_113186)}), wall6_113193, ends4_113191, mild2_113194});
}
// steel 166954
bool f19719(double x_113196, Value w_113173, Value s2_113168, double dir_113178) { 
return less(get(({ const Value t273868 = w_113173; ({ const Value t273869[] = {add(s2_113168, Value((dir_113178 * x_113196)))}; invoke(t273868, NM(661), SITE(180651), t273869, uint32_t(1)); }); }), NM(740), SITE(180652)), Value(0.02), 1);
}
// watch 167919
Value w19783(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_113558 = c[0]; 
(void)({ const double t275245 = ({ const double t275244 = ({ const double t275243 = ({ const double t275242 = 0.0; set(self, NM(395), Value(t275242), SITE(182019)); t275242; }); set(self, NM(4233), Value(t275243), SITE(182020)); t275243; }); set(self, NM(256), Value(t275244), SITE(182021)); t275244; }); set(self, NM(1064), Value(t275245), SITE(182022)); t275245; });
Box* at19_113559 = box(null); Box* tap_113560 = box(Value(0.0));
(void)({ const Value t275246 = TX(305); set(get(el2_113558, NM(22), SITE(182023)), NM(4234), t275246, SITE(182024)); t275246; });
Value end2_113561 = Value(function(w19784, "end2", 1, {Value(reinterpret_cast<uint64_t>(at19_113559), 0), Value(reinterpret_cast<uint64_t>(tap_113560), 0), self}, 2));
Box* go4_113562 = box(null);
(void)({ const Value t275247 = el2_113558; ({ const Value t275248[] = {TX(5109), Value(function(w19785, "", 1, {Value(reinterpret_cast<uint64_t>(go4_113562), 0), Value(reinterpret_cast<uint64_t>(at19_113559), 0), el2_113558, self}, 2))}; invoke(t275247, NM(2572), SITE(182025), t275248, uint32_t(2)); }); });
(void)({ const Value t275249 = el2_113558; ({ const Value t275250[] = {TX(5110), Value(function(w19786, "", 1, {Value(reinterpret_cast<uint64_t>(go4_113562), 0), Value(reinterpret_cast<uint64_t>(at19_113559), 0), self}, 2))}; invoke(t275249, NM(2572), SITE(182026), t275250, uint32_t(2)); }); });
(void)({ const Value t275251 = el2_113558; ({ const Value t275252[] = {TX(5111), end2_113561}; invoke(t275251, NM(2572), SITE(182027), t275252, uint32_t(2)); }); });
(void)({ const Value t275253 = el2_113558; ({ const Value t275254[] = {TX(5112), end2_113561}; invoke(t275253, NM(2572), SITE(182028), t275254, uint32_t(2)); }); });
return undefined;
}
// thirsty 168512
Value w19839(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_113760 = c[0]; 
Value n3_113761 = ({ const Value t276197 = get(self, NM(515), SITE(183176)); ({ const Value t276198[] = {add(get(self, NM(1912), SITE(183177)), Value(200.0)), TX(54)}; invoke(t276197, NM(656), SITE(183178), t276198, uint32_t(2)); }); }); Value G_2_113762 = ({ const Value t276199 = get(self, NM(3876), SITE(183179)); invoke(t276199, NM(4223), SITE(183180), nullptr, uint32_t(0)); }); Value dry6_113763 = ({ Value t276201; t276201 = ({ const Value t276202 = get(G_2_113762, NM(2548), SITE(183181)); if (t276202.none()) goto L276200; get(t276202, NM(685), SITE(183182)); }); L276200: t276201; });
if (truthy(n3_113761)) {
{
double far8_113764 = ({ Value t276203 = get(n3_113761, NM(103), SITE(183183)); (num(t276203) - num(get(self, NM(1912), SITE(183184)))); });
if ((less(get(G_2_113762, NM(2628), SITE(183185)), Value(50.0), 1) && (far8_113764 < (num(get(G_2_113762, NM(2628), SITE(183186))) * 600.0)))) {
return null;
}
if ((!(({ Value t276204 = get(self, NM(507), SITE(183187)); (num(t276204) - num(get(self, NM(4267), SITE(183188)))); }) < 60.0) || ((far8_113764 < 1500.0) && less(get(self, NM(4268), SITE(183189)), Value(1500.0), 1)))) {
(void)({ const Value t276205 = get(self, NM(507), SITE(183190)); set(self, NM(4267), t276205, SITE(183191)); t276205; });
}
(void)({ const double t276206 = far8_113764; set(self, NM(4268), Value(t276206), SITE(183192)); t276206; });
if ((({ Value t276207 = get(self, NM(507), SITE(183193)); (num(t276207) - num(get(self, NM(4267), SITE(183194)))); }) > 8.0)) {
return null;
}
}
}
return (truthy(n3_113761) ? listed({(truthy(dry6_113763) ? glue({TX(14749), ({ const Value t276208[] = {Value(({ Value t276209 = get(n3_113761, NM(103), SITE(183195)); (num(t276209) - num(get(self, NM(1912), SITE(183196)))); }))}; call(d_113760, undefined, t276208, uint32_t(1)); })}) : glue({TX(14750), ({ const Value t276210[] = {Value(({ Value t276211 = get(n3_113761, NM(103), SITE(183197)); (num(t276211) - num(get(self, NM(1912), SITE(183198)))); }))}; call(d_113760, undefined, t276210, uint32_t(1)); })})), (truthy(dry6_113763) ? TX(5299) : TX(2))}) : null);
}
// wear 168530
Value w19841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_113765 = restArgs(c, 0); 
(void)({ Arr* t276212 = array(1); spread(t276212, a2_113765); const Value t276212r = call(G.wear_112, undefined, t276212->a, uint32_t(t276212->n)); keep(t276212); t276212r; });
return undefined;
}
// function 169541
Value w19947(const Call& c) { Globals& G = *now_; (void)c;     const Value t277838 = listOf(c[0]); Value n3_114324 = element(t277838, 0.0); Value w_114325 = element(t277838, 1.0); 
return ({ const Value t277839[] = {n3_114324, w_114325}; call(G.pic2_5624, undefined, t277839, uint32_t(2)); });
}
// tell 169690
Value w19978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_114372 = c[0]; 
if (equal(get(self, NM(2251), SITE(185129)), k_114372)) {
return undefined;
}
(void)({ const Value t277987 = k_114372; set(self, NM(2251), t277987, SITE(185130)); t277987; });
(void)({ Value t277989 = get(self, NM(1182), SITE(185131)); ({ const Value t277988 = element(G.SAY6_5623, k_114372); set(t277989, NM(109), t277988, SITE(185132)); t277988; }); });
(void)({ const Value t277990 = get(get(self, NM(1182), SITE(185133)), NM(18), SITE(185134)); ({ const Value t277991[] = {TX(3062), Value((equal(k_114372, TX(60)) || equal(k_114372, TX(3021))))}; invoke(t277990, NM(19), SITE(185135), t277991, uint32_t(2)); }); });
return undefined;
}
// none 172546
Value w20248(const Call& c) { (void)c;      
return TX(15380);
}
// only 172551
Value w20249(const Call& c) { Globals& G = *now_; (void)c;     Value x_115213 = c[0]; 
return ({ const Value t280378 = ({ const Value t280377[] = {x_115213}; call(G.know_5716, undefined, t280377, uint32_t(1)); }); !truthy(t280378) ? t280378 : Value(equal(get(get(x_115213, NM(473), SITE(187651)), NM(4339), SITE(187652)), TX(2652))); });
}
// log 172591
Value w20263(const Call& c) { (void)c;      
return TX(15418);
}
// function 173077
Value w20406(const Call& c) { (void)c;     Value x_115362 = c[0]; 
return Value((equal(get(get(get(x_115362, NM(103), SITE(187889)), NM(2212), SITE(187890)), NM(101), SITE(187891)), TX(3238)) || equal(get(get(get(x_115362, NM(103), SITE(187892)), NM(2212), SITE(187893)), NM(101), SITE(187894)), TX(2595))));
}
// round52 173584
Value w20445(const Call& c) { (void)c;     Value v_115409 = c[0]; 
return Value((less(v_115409, Value(200.0), 0) ? (Jround((num(v_115409) / 5.0)) * 5.0) : (less(v_115409, Value(5000.0), 0) ? (Jround((num(v_115409) / 25.0)) * 25.0) : (Jround((num(v_115409) / 250.0)) * 250.0))));
}
// ollieDoes 173759
Value w20478(const Call& c) { Globals& G = *now_; (void)c;     Value i_115478 = c[0]; Value part3_115479 = c[1]; 
return Value(((equal(part3_115479, TX(178)) || equal(part3_115479, TX(3183))) || (less(get(element(G.CARS6_5767, i_115478), NM(652), SITE(187994)), Value(1996.0), 0) && !equal(part3_115479, TX(3029)))));
}
// ready6 173979
Value w20531(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115588 = c[0]; Value car3_115589 = c[1]; 
return Value((((((({ Value t280836 = get(car3_115589, NM(143), SITE(188134)); less(t280836, ({ const Value t280835[] = {s2_115588}; call(G.stamp2_5870, undefined, t280835, uint32_t(1)); }), 2); }) && !truthy(get(car3_115589, NM(2148), SITE(188135)))) && less(get(car3_115589, NM(2001), SITE(188136)), Value(0.0), 1)) && less(get(car3_115589, NM(2008), SITE(188137)), Value(0.0), 1)) && less(get(car3_115589, NM(2152), SITE(188138)), Value(0.0), 1)) && less(get(car3_115589, NM(6), SITE(188139)), Value(25.0), 1)));
}
// useHorns2 174072
Value w20548(const Call& c) { Globals& G = *now_; (void)c;     Value f3_115625 = c[0]; 
Value l_115626 = ({ const Value t280886 = ({ const Value t280885 = ({ Value t280883; t280883 = ({ const Value t280884 = f3_115625; if (t280884.none()) goto L280882; get(t280884, NM(3422), SITE(188167)); }); L280882: t280883; }); truthy(t280885) ? t280885 : Value(array()); }); ({ const Value t280887[] = {Value(function(w20549, "", 1, {}, 2))}; invoke(t280886, NM(70), SITE(188168), t280887, uint32_t(1)); }); });
if (truthy(lengthOf(l_115626, SITE(188169)))) {
(void)(G.HORNS2_5880 = l_115626);
}
(void)(G.BUILT_5881 = ({ const Value t280891 = ({ Value t280889; t280889 = ({ const Value t280890 = f3_115625; if (t280890.none()) goto L280888; get(t280890, NM(1516), SITE(188170)); }); L280888: t280889; }); truthy(t280891) ? t280891 : Value(object()); }));
return undefined;
}
// function 176483
Value w20856(const Call& c) { (void)c;     Value t_116189 = c[0]; const Value t282630 = listOf(c[1]); Value a2_116190 = element(t282630, 0.0); Value b_116191 = element(t282630, 1.0); 
return ({ const Value t282631 = t_116189; ({ const Value t282632[] = {a2_116190, b_116191}; invoke(t282631, NM(1662), SITE(189516), t282632, uint32_t(2)); }); });
}
// function 176768
Value w20978(const Call& c) { Globals& G = *now_; (void)c;   const Value now5_116388 = c.fn->held_()[0];  Value k2_116431 = c[0]; 
return ({ const Value t283783[] = {({ const Value t283784[] = {now5_116388, k2_116431}; call(G.ofWorth_5896, undefined, t283784, uint32_t(2)); })}; call(G.money_5756, undefined, t283783, uint32_t(1)); });
}
// function 176794
Value w20988(const Call& c) { (void)c;   const Value c2_116448 = c.fn->held_()[0]; const Value now5_116449 = c.fn->held_()[1]; const Value s2_116446 = c.fn->held_()[2];  Value p_116453 = c[0]; Value n3_116454 = c[1]; 
return f20987(n3_116454, get(p_116453, NM(126), SITE(190775)), c2_116448, now5_116449, s2_116446);
}
// order 176796
Value w20991(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116458 = c[0]; Box* i_116459 = box(c[1]); 
if (looseEqual(i_116459->v, null)) {
return made(SHAPE(2902), {TX(16625), TX(16626), TX(16627), listed({TX(3946)}), ({ const Value t283858 = ({ const Value t283856 = ({ const Value t283854 = ({ const Value t283852 = ({ const Value t283850 = global(NM(50), SITE(190779)); ({ const Value t283851[] = {G.CARS6_5767}; invoke(t283850, NM(112), SITE(190780), t283851, uint32_t(1)); }); }); ({ const Value t283853[] = {global(NM(305), SITE(190781))}; invoke(t283852, NM(16), SITE(190782), t283853, uint32_t(1)); }); }); ({ const Value t283855[] = {Value(function(w20992, "", 1, {s2_116458}, 2))}; invoke(t283854, NM(70), SITE(190783), t283855, uint32_t(1)); }); }); ({ const Value t283857[] = {Value(function(w20993, "", 2, {}, 2))}; invoke(t283856, NM(78), SITE(190784), t283857, uint32_t(1)); }); }); ({ const Value t283859[] = {Value(function(w20994, "", 1, {s2_116458}, 2))}; invoke(t283858, NM(16), SITE(190785), t283859, uint32_t(1)); }); })});
}
(void)(i_116459->v = Value(num(i_116459->v)));
Value p_116460 = ({ const Value t283860[] = {s2_116458, i_116459->v}; call(G.newPrice_5848, undefined, t283860, uint32_t(2)); });
return made(SHAPE(2899), {TX(16625), glue({TX(16628), ({ const Value t283861[] = {i_116459->v}; call(G.carName_5773, undefined, t283861, uint32_t(1)); })}), glue({({ const Value t283862[] = {p_116460}; call(G.money_5756, undefined, t283862, uint32_t(1)); }), TX(16629)}), i_116459->v, Value(0.0), listed({TX(16625)}), listed({made(SHAPE(2900), {i_116459->v, TX(2), ({ const Value t283864 = ({ Value t283863 = G.PAINTS_371; element(t283863, i_116459->v); }); ({ const Value t283865[] = {Value(function(w20995, "", 2, {Value(reinterpret_cast<uint64_t>(i_116459), 0), p_116460, s2_116458}, 2))}; invoke(t283864, NM(16), SITE(190786), t283865, uint32_t(1)); }); })})})});
}
// function 176800
Value w20995(const Call& c) { Globals& G = *now_; (void)c;   Box* i_116459 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_116460 = c.fn->held_()[1]; const Value s2_116458 = c.fn->held_()[2];  Value q2_116465 = c[0]; Value n3_116466 = c[1]; 
return ({ const Value t283878[] = {get(q2_116465, NM(126), SITE(190792)), listed({TX(16625), i_116459->v, n3_116466}), made(SHAPE(2901), {p_116460, n3_116466, (less(p_116460, get(s2_116458, NM(2121), SITE(190795)), 1) ? TX(3527) : (less(lengthOf(get(s2_116458, NM(1516), SITE(190793)), SITE(190794)), Value(3.0), 1) ? TX(16632) : TX(2)))})}; call(G.ch_6013, undefined, t283878, uint32_t(3)); });
}
// tick 177066
Value w21077(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t284425 = get(self, NM(3876), SITE(191455)); needObject(t284425); Value S44_116636 = get(t284425, NM(863), SITE(191456)); Value host5_116637 = get(t284425, NM(2428), SITE(191457)); Value r4_116638 = get(S44_116636, NM(654), SITE(191458)); Value t_116639 = get(host5_116637, NM(219), SITE(191459));
if ((!truthy(r4_116638) || ({ Value t284426 = get(t_116639, NM(2596), SITE(191460)); equal(t284426, ({ 0.0; undefined; })); }))) {
return undefined;
}
(void)({ const Value t284427 = self; ({ const Value t284428[] = {r4_116638, t_116639}; invoke(t284427, NM(1973), SITE(191461), t284428, uint32_t(2)); }); });
if (truthy(get(r4_116638, NM(762), SITE(191462)))) {
return ({ const Value t284429 = self; ({ const Value t284430[] = {r4_116638, t_116639}; invoke(t284429, NM(4378), SITE(191463), t284430, uint32_t(2)); }); });
}
if ((less(get(t_116639, NM(2543), SITE(191464)), Value(0.0), 1) && less(get(t_116639, NM(1992), SITE(191465)), Value(5.0), 1))) {
{
({ const Value t284431 = r4_116638; const Value t284433 = get(t284431, NM(126), SITE(191466)); const double t284434 = (num(t284433) + 1.0); set(t284431, NM(126), Value(t284434), SITE(191467)); t284434; });
if (({ Value t284435 = get(t_116639, NM(0), SITE(191468)); less(t284435, Value((num(get(t_116639, NM(2006), SITE(191469))) * 0.82)), 1); })) {
({ const Value t284436 = r4_116638; const Value t284438 = get(t284436, NM(203), SITE(191470)); const double t284439 = (num(t284438) + 1.0); set(t284436, NM(203), Value(t284439), SITE(191471)); t284439; });
}
}
}
if (truthy(({ const bool t284442 = ((!truthy(get(r4_116638, NM(2627), SITE(191472))) && !truthy(get(r4_116638, NM(2251), SITE(191473)))) && less(get(t_116639, NM(1913), SITE(191474)), Value(1.0), 0)); !t284442 ? Value(t284442) : ({ const Value t284440 = self; ({ const Value t284441[] = {r4_116638, t_116639}; invoke(t284440, NM(159), SITE(191475), t284441, uint32_t(2)); }); }); }))) {
{
(void)({ const bool t284443 = true; set(r4_116638, NM(2627), Value(t284443), SITE(191476)); t284443; });
(void)({ const Value t284444 = get(self, NM(3876), SITE(191477)); ({ const Value t284445[] = {TX(16747), TX(5299), Value(9000.0)}; invoke(t284444, NM(1182), SITE(191478), t284445, uint32_t(3)); }); });
}
}
if (((((!truthy(get(r4_116638, NM(670), SITE(191479))) && !truthy(get(r4_116638, NM(3200), SITE(191480)))) && !truthy(get(r4_116638, NM(2251), SITE(191481)))) && less(get(t_116639, NM(1913), SITE(191482)), Value(1.0), 3)) && (({ Value t284447 = ({ const Value t284446 = global(NM(218), SITE(191483)); invoke(t284446, NM(219), SITE(191484), nullptr, uint32_t(0)); }); (num(t284447) - num(get(S44_116636, NM(2546), SITE(191485)))); }) > 600.0))) {
{
(void)({ const bool t284448 = true; set(r4_116638, NM(3200), Value(t284448), SITE(191486)); t284448; });
(void)({ Value t284450; t284450 = ({ const Value t284451 = r4_116638; const Value t284452 = get(t284451, NM(3077), SITE(191487)); if (t284452.none()) goto L284449; call(t284452, t284451, nullptr, uint32_t(0)); }); L284449: t284450; });
}
}
if (truthy(({ const Value t284455 = get(r4_116638, NM(2138), SITE(191488)); !truthy(t284455) ? t284455 : Value((({ Value t284454 = ({ const Value t284453 = global(NM(218), SITE(191489)); invoke(t284453, NM(219), SITE(191490), nullptr, uint32_t(0)); }); (num(t284454) - num(get(S44_116636, NM(2546), SITE(191491)))); }) > 1500.0)); }))) {
(void)({ const Value t284456 = self; ({ const Value t284457[] = {r4_116638, t_116639}; invoke(t284456, NM(2201), SITE(191492), t284457, uint32_t(2)); }); });
}
return undefined;
}
// function 178365
Value w21216(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116996 = c.fn->held_()[0]; const double dir_117004 = num(c.fn->held_()[1]);  Value p_117006 = c[0]; 
return ({ const Value t285428[] = {p_117006, made(SHAPE(2934), {get(c2_116996, NM(174), SITE(192606)), Value(dir_117004)})}; call(G.robot_2483, undefined, t285428, uint32_t(2)); });
}
// rest 178529
Value w21268(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest3_6122;
}
// rng3 178684
Value w21292(const Call& c) { (void)c;     Box* s2_117108 = box(c[0]); 
return Value(function(w21293, "", 0, {Value(reinterpret_cast<uint64_t>(s2_117108), 0)}, 2));
}
// function 178834
Value w21305(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117152 = c[0]; 
return ({ const Value t285779[] = {p2_117152}; call(G.star2_6127, undefined, t285779, uint32_t(1)); });
}
// posts2 179147
Value w21321(const Call& c) { Globals& G = *now_; (void)c;     Value p_117200 = c[0]; Value R6_117201 = c[1]; Value deck4_117202 = c[2]; Value near14_117203 = c[3]; Value t285916 = c[4]; if (t285916.undef()) t285916 = Value(0.0); Value t_117204 = t285916; 
for (Walk t285917(listed({Value((-1.0)), Value(1.0)})); t285917.next();) { Value d_117205 = t285917.now();
{
double a2_117206 = (num(d_117205) * num(add(R6_117201, Value(0.13))));
(void)({ const Value t285918 = p_117200; ({ const Value t285919[] = {Value(a2_117206), Value(0.16), Value(0.4)}; invoke(t285918, NM(239), SITE(192915), t285919, uint32_t(3)); }); });
(void)({ const Value t285920 = p_117200; ({ const Value t285921[] = {Value((a2_117206 - 0.15)), Value(0.0), Value(0.3), Value(0.025), (truthy(near14_117203) ? TX(16906) : TX(16907))}; invoke(t285920, NM(61), SITE(192916), t285921, uint32_t(5)); }); });
(void)({ const Value t285922 = p_117200; ({ const Value t285923[] = {Value((a2_117206 - 0.08)), Value(0.0), Value(0.16), Value(2.28), (truthy(near14_117203) ? ({ const Value t285924 = p_117200; ({ const Value t285925[] = {Value((a2_117206 - 0.08)), Value(0.0), Value((a2_117206 + 0.08)), Value(0.0), listed({Value(0.0), TX(16908)}), listed({Value(0.4), TX(16909)}), listed({Value(1.0), TX(16910)})}; invoke(t285924, NM(127), SITE(192917), t285925, uint32_t(7)); }); }) : TX(16911))}; invoke(t285922, NM(61), SITE(192918), t285923, uint32_t(5)); }); });
if (truthy(near14_117203)) {
{
(void)({ const Value t285926 = p_117200; ({ const Value t285927[] = {Value((a2_117206 - 0.022)), Value(0.1), Value(0.044), Value(2.08), TX(16912), Value(0.0)}; invoke(t285926, NM(61), SITE(192919), t285927, uint32_t(6)); }); });
{ double n3_117207 = 0.0;
for (; (n3_117207 < 26.0); (n3_117207 = (n3_117207 + 1.0))) {
{
double y_117208 = (0.12 + Jmod(({ double t285929 = (n3_117207 * 0.08); (t285929 + (num(deck4_117202) * 1.7)); }), 2.04));
(void)({ const Value t285930 = p_117200; ({ const Value t285931[] = {listed({listed({Value((a2_117206 - 0.02)), Value(y_117208)}), listed({Value((a2_117206 + 0.02)), Value((y_117208 + 0.03))})}), TX(16837), Value(0.01)}; invoke(t285930, NM(117), SITE(192920), t285931, uint32_t(3)); }); });
}
} }
(void)({ const Value t285932 = p_117200; ({ const Value t285933[] = {Value((a2_117206 - 0.1)), Value((num(deck4_117202) - 0.15)), Value(0.2), Value(0.17), TX(16897), Value(1.0), Value(0.015)}; invoke(t285932, NM(61), SITE(192921), t285933, uint32_t(7)); }); });
(void)({ const Value t285934 = p_117200; ({ const Value t285935[] = {Value(a2_117206), Value(2.24), Value(0.02), G.BRASS_6116}; invoke(t285934, NM(171), SITE(192922), t285935, uint32_t(4)); }); });
}
}
}
}
if (truthy(near14_117203)) {
{
(void)({ const Value t285936 = p_117200; ({ const Value t285937[] = {Value((num(add(R6_117201, Value(0.13))) - 0.065)), Value(1.5), Value(0.13), Value(0.1), TX(12179)}; invoke(t285936, NM(61), SITE(192923), t285937, uint32_t(5)); }); });
(void)({ const Value t285938 = p_117200; ({ const Value t285939[] = {TX(16913), add(R6_117201, Value(0.13)), Value(1.555), Value(0.034), TX(4135)}; invoke(t285938, NM(174), SITE(192924), t285939, uint32_t(5)); }); });
(void)({ const Value t285940 = p_117200; ({ const Value t285941[] = {TX(13865), add(R6_117201, Value(0.13)), Value(1.515), Value(0.034), TX(4378)}; invoke(t285940, NM(174), SITE(192925), t285941, uint32_t(5)); }); });
(void)({ const Value t285942 = p_117200; ({ const Value t285943[] = {Value((((-num(R6_117201)) - 0.13) - 0.035)), Value(1.28), Value(0.07), Value(0.12), TX(5789)}; invoke(t285942, NM(61), SITE(192926), t285943, uint32_t(5)); }); });
(void)({ const Value t285944 = p_117200; ({ const Value t285945[] = {Value(((-num(R6_117201)) - 0.13)), Value(1.365), Value(0.014), TX(4566), Value(0.0)}; invoke(t285944, NM(171), SITE(192927), t285945, uint32_t(5)); }); });
(void)({ const Value t285946 = p_117200; ({ const Value t285947[] = {Value(((-num(R6_117201)) - 0.13)), Value(1.315), Value(0.014), TX(4206), Value(0.0)}; invoke(t285946, NM(171), SITE(192928), t285947, uint32_t(5)); }); });
}
}
return undefined;
}
// function 179313
Value w21352(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117281 = c[0]; 
return ({ const Value t286131[] = {p2_117281, made(SHAPE(1035), {TX(4383)})}; call(G.mug_2465, undefined, t286131, uint32_t(2)); });
}
// function 179644
Value w21415(const Call& c) { (void)c;   const double x_117457 = num(c.fn->held_()[0]);  Value p_117461 = c[0]; 
return ({ const Value t286523 = p_117461; ({ const Value t286524[] = {listed({listed({Value((x_117457 + 0.18)), Value(1.86)}), listed({Value((x_117457 + 0.34)), Value(3.35)})}), TX(4355), Value(0.026)}; invoke(t286523, NM(496), SITE(193390), t286524, uint32_t(3)); }); });
}
// key 179744
Value w21462(const Call& c) { Globals& G = *now_; (void)c;      
return G.key6_6221;
}
// extras 179763
Value w21476(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras2_6185;
}
// function 180199
Value w21507(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117560 = c.fn->held_()[0];  Value p_117575 = c[0]; 
(void)({ const Value t286852 = p_117575; ({ const Value t286853[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.36), TX(315), G.INK12_6171, Value(0.01)}; invoke(t286852, NM(61), SITE(193652), t286853, uint32_t(7)); }); });
(void)({ const Value t286854 = p_117575; ({ const Value t286855[] = {Value(toStr(get(get(c2_117560, NM(103), SITE(193653)), NM(1868), SITE(193654)))), Value(0.35), Value(0.1), Value(0.2), TX(16988), TX(11), Value(600.0)}; invoke(t286854, NM(174), SITE(193655), t286855, uint32_t(7)); }); });
return undefined;
}
// function 181249
Value w21659(const Call& c) { (void)c;      
return Value(1.0);
}
// function 181552
Value w21699(const Call& c) { (void)c;   const Value c2_118046 = c.fn->held_()[0];  Value p2_118049 = c[0]; 
(void)({ const Value t288315 = p2_118049; ({ const Value t288316[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.42))})}), TX(1916), Value(0.012)}; invoke(t288315, NM(117), SITE(194651), t288316, uint32_t(3)); }); });
(void)({ const Value t288317 = p2_118049; ({ const Value t288318[] = {Value((-0.025)), Value((-0.48)), Value(0.05), Value(0.07), TX(1916)}; invoke(t288317, NM(61), SITE(194652), t288318, uint32_t(5)); }); });
(void)({ const Value t288319 = p2_118049; ({ const Value t288320[] = {Value(0.0), Value((-0.52)), Value(0.045), TX(12236), Value(0.0)}; invoke(t288319, NM(171), SITE(194653), t288320, uint32_t(5)); }); });
(void)({ const Value t288321 = p2_118049; ({ const Value t288322[] = {Value(0.0), Value((-0.55)), Value(2.6), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 + (0.02 * std::sin((num(get(c2_118046, NM(174), SITE(194654))) * 23.0)))))}; invoke(t288321, NM(470), SITE(194655), t288322, uint32_t(5)); }); });
return undefined;
}
// play 181806
Value w21758(const Call& c) { (void)c;   const Value d_118228 = c.fn->held_()[0];  Value c2_118231 = c[0]; 
return f6426(c2_118231, d_118228);
}
// truth 181807
Value w21759(const Call& c) { Globals& G = *now_; (void)c;     Value d_118232 = c[0]; 
return made(SHAPE(2974), {TX(17229), listed({({ Obj* t288766 = object(6); copyInto(t288766, d_118232); t288766->put(NM(647), TX(2387)); t288766->put(NM(1145), TX(3336)); t288766->put(NM(633), Value(18.2)); t288766->put(NM(729), Value(0.0)); t288766->put(NM(1112), Value(function(w21760, "play", 1, {d_118232}, 2))); Value{t288766}; }), ({ Value t288771 = made(SHAPE(1050), {({ Obj* t288767 = object(6); copyInto(t288767, d_118232); t288767->put(NM(647), TX(17186)); t288767->put(NM(532), Value(5.0)); t288767->put(NM(1232), Value(1.0)); t288767->put(NM(633), Value(15.0)); t288767->put(NM(1112), G.corner4_8428); Value{t288767}; }), ({ Obj* t288768 = object(5); copyInto(t288768, d_118232); t288768->put(NM(647), TX(17200)); t288768->put(NM(532), Value(19.0)); t288768->put(NM(633), Value(2.0)); t288768->put(NM(1112), G.ditched_8431); Value{t288768}; }), ({ Obj* t288769 = object(5); copyInto(t288769, d_118232); t288769->put(NM(647), TX(3654)); t288769->put(NM(532), Value(19.0)); t288769->put(NM(633), Value(15.0)); t288769->put(NM(1112), G.landed_8429); Value{t288769}; }), ({ Obj* t288770 = object(6); copyInto(t288770, d_118232); t288770->put(NM(647), TX(12310)); t288770->put(NM(532), Value(1.0)); t288770->put(NM(1232), Value(0.0)); t288770->put(NM(633), Value(20.0)); t288770->put(NM(1112), G.caught_8430); Value{t288770}; })}); element(t288771, get(d_118232, NM(152), SITE(194920))); }), ({ Obj* t288772 = object(6); copyInto(t288772, d_118232); t288772->put(NM(647), TX(2387)); t288772->put(NM(1145), TX(3336)); t288772->put(NM(633), Value(18.3)); t288772->put(NM(729), Value(0.0)); t288772->put(NM(1112), Value(function(w21761, "play", 1, {d_118232}, 2))); Value{t288772}; })})});
}
// lying4 181890
Value w21765(const Call& c) { Globals& G = *now_; (void)c;     Value d_118238 = c[0]; 
return (equal(get(d_118238, NM(152), SITE(194925)), TX(770)) ? made(SHAPE(2975), {Value(G.CHIN_6263), Value(true)}) : (equal(get(d_118238, NM(152), SITE(194924)), TX(4700)) ? made(SHAPE(2976), {Value(G.UP_6266)}) : ({ const Value t288774[] = {d_118238}; call(G.low7_6264, undefined, t288774, uint32_t(1)); })));
}
// function 184178
Value w22018(const Call& c) { (void)c;     Value a2_118907 = c[0]; Value b2_118908 = c[1]; 
return Value((num(a2_118907) - num(b2_118908)));
}
// where 184587
Value w22060(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_119040 = c[0]; 
return (truthy(({ Value t290935; t290935 = ({ const Value t290936 = get(self, NM(296), SITE(196795)); if (t290936.none()) goto L290934; get(t290936, NM(2411), SITE(196796)); }); L290934: t290935; })) ? Value((1.0 - num(({ const Value t290932 = q2_119040; !t290932.none() ? t290932 : Value(0.5); })))) : ({ const Value t290933 = q2_119040; !t290933.none() ? t290933 : Value(0.5); }));
}
// layout 184709
Value w22091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_119096 = c[0]; Value h4_119097 = c[1]; 
if (truthy(({ const Value t291185 = ({ const Value t291184 = get(self, NM(142), SITE(197036)); !truthy(t291184) ? t291184 : Value(equal(get(self, NM(1063), SITE(197037)), w_119096)); }); !truthy(t291185) ? t291185 : Value(equal(get(self, NM(4445), SITE(197038)), h4_119097)); }))) {
return undefined;
}
(void)({ const Value t291186 = w_119096; set(self, NM(1063), t291186, SITE(197039)); t291186; });
(void)({ const Value t291187 = h4_119097; set(self, NM(4445), t291187, SITE(197040)); t291187; });
(void)({ const Value t291188 = Value(object()); set(self, NM(4292), t291188, SITE(197041)); t291188; });
(void)({ const Value t291189 = global(NM(50), SITE(197042)); ({ const Value t291190[] = {get(self, NM(1464), SITE(197043)), made(SHAPE(619), {w_119096, h4_119097})}; invoke(t291189, NM(55), SITE(197044), t291190, uint32_t(2)); }); });
if (equal(get(get(self, NM(1464), SITE(197045)), NM(522), SITE(197046)), Value(1.0))) {
(void)({ const Value t291191 = global(NM(50), SITE(197047)); ({ const Value t291192[] = {get(self, NM(1464), SITE(197048)), made(SHAPE(33), {Value((num(w_119096) / 2.0)), Value((num(h4_119097) / 2.0))})}; invoke(t291191, NM(55), SITE(197049), t291192, uint32_t(2)); }); });
}
Value i_119098 = get(get(self, NM(779), SITE(197050)), NM(532), SITE(197051)); Value A3_119099 = element(G.ART2_708, i_119098);
if (equal(get(self, NM(647), SITE(197052)), TX(3161))) {
{
(void)({ const Value t291193 = get(self, NM(1717), SITE(197053)); ({ const Value t291194[] = {i_119098, ({ const Value t291195 = get(get(self, NM(779), SITE(197054)), NM(3763), SITE(197055)); truthy(t291195) ? t291195 : Value(object()); }), w_119096, h4_119097}; invoke(t291193, NM(691), SITE(197056), t291194, uint32_t(4)); }); });
(void)({ const Value t291196 = get(self, NM(1717), SITE(197057)); ({ const Value t291197[] = {({ const Value t291199 = self; Value t291198 = get(t291199, NM(575), SITE(197058)); if (!truthy(t291198)) { t291198 = ({ const Value t291202 = ({ const Value t291200 = global(NM(5), SITE(197060)); ({ const Value t291201[] = {TX(19)}; invoke(t291200, NM(41), SITE(197061), t291201, uint32_t(1)); }); }); ({ const Value t291203[] = {TX(20)}; invoke(t291202, NM(43), SITE(197062), t291203, uint32_t(1)); }); }); set(t291199, NM(575), t291198, SITE(197059)); } t291198; }), w_119096, h4_119097}; invoke(t291196, NM(647), SITE(197063), t291197, uint32_t(3)); }); });
Value v_119110 = get(get(self, NM(1717), SITE(197064)), NM(296), SITE(197065));
(void)({ const Value t291204 = made(SHAPE(3030), {get(v_119110, NM(481), SITE(197066)), get(v_119110, NM(8), SITE(197067)), get(v_119110, NM(152), SITE(197068)), w_119096, h4_119097, get(get(self, NM(1717), SITE(197069)), NM(456), SITE(197070)), get(get(self, NM(1717), SITE(197071)), NM(158), SITE(197072)), get(get(self, NM(1717), SITE(197073)), NM(331), SITE(197074))}); set(self, NM(806), t291204, SITE(197075)); t291204; });
(void)({ const Value t291206 = ({ Value t291205 = get(self, NM(806), SITE(197076)); f6096(i_119098, t291205, get(self, NM(1717), SITE(197077))); }); set(self, NM(142), t291206, SITE(197078)); t291206; });
(void)({ Value t291208 = get(self, NM(142), SITE(197080)); ({ const Value t291207 = add(get(A3_119099, NM(166), SITE(197079)), Value(0.4)); set(t291208, NM(4425), t291207, SITE(197081)); t291207; }); });
(void)({ Value t291210 = get(self, NM(806), SITE(197083)); ({ const double t291209 = (num(get(v_119110, NM(152), SITE(197082))) * 0.1); set(t291210, NM(433), Value(t291209), SITE(197084)); t291209; }); });
return undefined;
}
}
Value R6_119100 = ({ const Value t291212 = ({ Value t291211 = G.PLACE5_6283; element(t291211, get(self, NM(647), SITE(197085))); }); truthy(t291212) ? t291212 : G.shoprudy_exports_6036; }); Value D11_119101 = ({ const Value t291213 = get(R6_119100, NM(4446), SITE(197086)); truthy(t291213) ? t291213 : listed({Value(1.72), Value(2.36), Value(G.TOP13_6370)}); }); double c2_119102 = (num(({ Value t291214 = get(A3_119099, NM(394), SITE(197087)); add(t291214, get(A3_119099, NM(166), SITE(197088))); })) / 2.0); double half6_119103 = Jmax(1.95, (num(lengthOf(A3_119099, SITE(197089))) / 2.0)); Value need3_119104 = ({ Value t291215 = add(Value(((2.0 * half6_119103) + 0.42)), element(D11_119101, 0.0)); add(t291215, element(D11_119101, 1.0)); }); double k_119105 = ({ double t291216 = (num(w_119096) / num(need3_119104)); Jmin(t291216, (num(h4_119097) / num(element(D11_119101, 2.0)))); }); double y_119106 = Jround((num(h4_119097) - ({ double t291217 = (num(get(R6_119100, NM(4447), SITE(197090))) * k_119105); Jmin(t291217, (num(h4_119097) * 0.36)); }))); double wide4_119107 = ((num(w_119096) / k_119105) - num(need3_119104)); double l_119108 = (((c2_119102 - half6_119103) - 0.22) - num(element(D11_119101, 0.0))); double cx_119109 = (((Jmin(0.5, 0.36) * wide4_119107) * k_119105) - (l_119108 * k_119105));
(void)({ const Value t291218 = made(SHAPE(3031), {Value(function(w22092, "X", 1, {Value(cx_119109), Value(k_119105)}, 2)), Value(y_119106), Value(k_119105), w_119096, h4_119097, Value((y_119106 - (0.42 * k_119105))), Value((y_119106 - (0.42 * k_119105))), Value(cx_119109), Value((0.2 * k_119105))}); set(self, NM(806), t291218, SITE(197091)); t291218; });
(void)({ const Value t291221 = ({ const Value t291219 = R6_119100; ({ const Value t291220[] = {i_119098, Value(wide4_119107), get(self, NM(678), SITE(197092)), get(self, NM(779), SITE(197093))}; invoke(t291219, NM(142), SITE(197094), t291220, uint32_t(4)); }); }); set(self, NM(142), t291221, SITE(197095)); t291221; });
(void)({ const double t291222 = ((-cx_119109) / k_119105); set(get(self, NM(142), SITE(197096)), NM(12), Value(t291222), SITE(197097)); t291222; });
(void)({ Value t291224 = get(self, NM(142), SITE(197098)); ({ const double t291223 = ((num(w_119096) - cx_119109) / k_119105); set(t291224, NM(526), Value(t291223), SITE(197099)); t291223; }); });
(void)({ const Value t291226 = get(self, NM(142), SITE(197102)); Value t291225 = get(t291226, NM(690), SITE(197100)); if (t291225.none()) { t291225 = Value((num(get(get(self, NM(142), SITE(197103)), NM(117), SITE(197104))) - 0.34)); set(t291226, NM(690), t291225, SITE(197101)); } t291225; });
return undefined;
}
// layer 184779
Value f22101(Value n3_119166, Value a2_119145, Value live3_119155, Value run9_119134, bool marta_119144, Value c2_119156) { 
if (!truthy(get(a2_119145, NM(2217), SITE(197429)))) {
{
for (Keys t291582(live3_119155); t291582.next();) { Value id_119167 = t291582.now();
if ((equal(element(element(live3_119155, id_119167), 0.0), n3_119166) && !truthy(({ const Value t291584 = ({ const Value t291583 = run9_119134; !truthy(t291583) ? t291583 : Value(marta_119144); }); !truthy(t291584) ? t291584 : Value(equal(id_119167, TX(17329))); })))) {
(void)({ const Value t291585 = element(live3_119155, id_119167); const Value t291586 = element(t291585, Value(1.0)); ({ const Value t291587[] = {c2_119156}; call(t291586, t291585, t291587, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 184847
Value w22117(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G23_119141 = c.fn->held_()[0]; const Value car3_119148 = c.fn->held_()[1];  Value p2_119202 = c[0]; 
Value q2_119203 = get(G23_119141, NM(158), SITE(197449));
if (equal(get(self, NM(647), SITE(197450)), TX(2387))) {
{
if ((!truthy(get(car3_119148, NM(362), SITE(197451))) && !truthy(get(car3_119148, NM(482), SITE(197452))))) {
(void)({ const Value t291615 = p2_119202; ({ const Value t291616[] = {listed({listed({({ const Value t291617[] = {get(q2_119203, NM(7), SITE(197453)), get(get(G23_119141, NM(149), SITE(197454)), NM(7), SITE(197455)), Value(0.42)}; call(G.mix28_6366, undefined, t291617, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t291618[] = {get(q2_119203, NM(7), SITE(197456)), get(get(G23_119141, NM(149), SITE(197457)), NM(7), SITE(197458)), Value(0.37)}; call(G.mix28_6366, undefined, t291618, uint32_t(3)); }), Value(0.012)})}), TX(661), Value(0.02)}; invoke(t291615, NM(496), SITE(197459), t291616, uint32_t(3)); }); });
}
return undefined;
}
}
for (Walk t291619(listed({Value((-1.0)), Value(1.0)})); t291619.next();) { Value d2_119204 = t291619.now();
(void)({ const Value t291620 = p2_119202; ({ const Value t291621[] = {listed({listed({get(q2_119203, NM(7), SITE(197460)), Value((num(get(q2_119203, NM(8), SITE(197461))) * 0.95))}), listed({Value((num(({ Value t291622 = get(q2_119203, NM(7), SITE(197462)); add(t291622, Value((num(d2_119204) * 0.16))); })) - 0.02)), Value(0.02)})}), TX(12077), Value(0.024)}; invoke(t291620, NM(496), SITE(197463), t291621, uint32_t(3)); }); });
}
(void)({ const Value t291623 = p2_119202; ({ const Value t291624[] = {listed({listed({Value((num(get(q2_119203, NM(7), SITE(197464))) - 0.22)), Value(0.015)}), listed({add(get(q2_119203, NM(7), SITE(197465)), Value(0.18)), Value(0.015)})}), TX(12077), Value(0.026)}; invoke(t291623, NM(496), SITE(197466), t291624, uint32_t(3)); }); });
return undefined;
}
// function 185147
Value w22183(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_119378 = c.fn->held_()[0]; const Value next3_119375 = c.fn->held_()[1]; const Value id_119377 = c.fn->held_()[2]; const Value say6_119395 = c.fn->held_()[3];   
(void)({ const Value t292125 = self; ({ const Value t292126[] = {x_119378}; invoke(t292125, NM(1147), SITE(197964), t292126, uint32_t(1)); }); });
(void)({ const Value t292127 = null; set(get(self, NM(606), SITE(197965)), NM(221), t292127, SITE(197966)); t292127; });
if (!truthy(({ const Value t292128 = self; ({ const Value t292129[] = {next3_119375, id_119377, Value(true)}; invoke(t292128, NM(691), SITE(197967), t292129, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t292130 = null; set(get(self, NM(606), SITE(197968)), NM(2253), t292130, SITE(197969)); t292130; });
(void)({ const Value t292131 = get(self, NM(606), SITE(197970)); ({ const Value t292132[] = {x_119378, say6_119395, Value(0.4)}; invoke(t292131, NM(4408), SITE(197971), t292132, uint32_t(3)); }); });
return undefined;
}
// function 185378
Value w22222(const Call& c) { (void)c;   const Value t_119475 = c.fn->held_()[0]; const Value kick_119476 = c.fn->held_()[1];  Value p3_119497 = c[0]; 
(void)({ const Value t292342 = p3_119497; ({ const Value t292343[] = {TX(17383), TX(4481)}; invoke(t292342, NM(473), SITE(198167), t292343, uint32_t(2)); }); });
(void)({ const Value t292344 = p3_119497; ({ const Value t292345[] = {TX(17384), TX(1837)}; invoke(t292344, NM(473), SITE(198168), t292345, uint32_t(2)); }); });
(void)({ const Value t292346 = p3_119497; ({ const Value t292347[] = {listed({listed({Value(0.62), Value(0.26)}), listed({Value(0.78), Value(0.44)})}), TX(661), Value(0.02)}; invoke(t292346, NM(117), SITE(198169), t292347, uint32_t(3)); }); });
if ((less(t_119475, kick_119476, 1) && less(t_119475, add(kick_119476, Value(3.4)), 0))) {
{ double n3_119498 = 0.0;
for (; (n3_119498 < 3.0); (n3_119498 = (n3_119498 + 1.0))) {
(void)({ const Value t292349 = p3_119497; ({ const Value t292350[] = {Value(0.4), Value(0.42), Value((0.08 + (n3_119498 * 0.07))), Value(0.2), Value(1.5), glue({TX(17385), Value((0.8 - (n3_119498 * 0.2))), TX(22)}), Value(0.018)}; invoke(t292349, NM(275), SITE(198170), t292350, uint32_t(7)); }); });
} }
}
return undefined;
}
// function 186620
Value w22397(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_120116 = c.fn->held_()[0]; const double a2_120114 = num(c.fn->held_()[1]); const Value c2_120111 = c.fn->held_()[2]; const Value w_120112 = c.fn->held_()[3];  Value x_120120 = c[0]; Value k_120121 = c[1]; 
(void)({ const Value t293856 = x_120120; ({ const Value t293857[] = {Value(0.0), Value(((-num(r4_120116)) * num(k_120121)))}; invoke(t293856, NM(187), SITE(199105), t293857, uint32_t(2)); }); });
(void)({ const Value t293858 = x_120120; ({ const Value t293859[] = {Value((-a2_120114))}; invoke(t293858, NM(279), SITE(199106), t293859, uint32_t(1)); }); });
(void)({ const Value t293860 = x_120120; ({ const Value t293861[] = {Value(0.0), Value((num(r4_120116) * num(k_120121)))}; invoke(t293860, NM(187), SITE(199107), t293861, uint32_t(2)); }); });
Value q2_120122 = ({ const Value t293862[] = {x_120120, k_120121}; construct(G.Pen2_2429, t293862, uint32_t(2)); });
(void)({ const Value t293863 = x_120120; ({ const Value t293864[] = {k_120121, Value((-num(k_120121)))}; invoke(t293863, NM(188), SITE(199108), t293864, uint32_t(2)); }); });
(void)({ const Value t293865 = q2_120122; ({ const Value t293866[] = {get(get(get(c2_120111, NM(473), SITE(199109)), NM(2190), SITE(199110)), NM(532), SITE(199111)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(1873), {get(get(get(c2_120111, NM(473), SITE(199112)), NM(2190), SITE(199113)), NM(1232), SITE(199114)), Value(2.0), Value(((-({ Value t293867 = (truthy(get(w_120112, NM(710), SITE(199117))) ? get(w_120112, NM(614), SITE(199115)) : get(w_120112, NM(481), SITE(199116))); (num(t293867) - num(get(w_120112, NM(613), SITE(199118)))); })) / num(r4_120116)))})}; invoke(t293865, NM(1146), SITE(199119), t293866, uint32_t(5)); }); });
return undefined;
}
// turning 186970
Value w22441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_120226 = get(self, NM(174), SITE(199501));
return ({ const bool t294303 = (equal(get(self, NM(220), SITE(199502)), TX(3346)) && !truthy(get(self, NM(563), SITE(199503)))); !t294303 ? Value(t294303) : ({ const Value t294302 = ({ const Value t294300 = G.TRY2_6465; ({ const Value t294301[] = {Value(function(w22442, "", 1, {t_120226}, 2))}; invoke(t294300, NM(73), SITE(199504), t294301, uint32_t(1)); }); }); truthy(t294302) ? t294302 : Value(less(t_120226, Value(G.START5_6466), 3)); }); });
}
// function 188036
Value w22581(const Call& c) { (void)c;   const Value tip2_120870 = c.fn->held_()[0];  Value p2_120875 = c[0]; 
return ({ const Value t295881 = p2_120875; ({ const Value t295882[] = {Value((num(tip2_120870) * 0.1)), Value((0.11 + (0.03 * num(tip2_120870)))), Value(0.5), Value(0.009)}; invoke(t295881, NM(239), SITE(200802), t295882, uint32_t(4)); }); });
}
// count 188177
Value w22595(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t295992 = get(self, NM(488), SITE(200899)); ({ const bool t295991 = !truthy(get(self, NM(1141), SITE(200898))); set(t295992, NM(2613), Value(t295991), SITE(200900)); t295991; }); });
return undefined;
}
// over 188744
Value w22670(const Call& c) { Globals& G = *now_; (void)c;   const double V5_121292 = num(c.fn->held_()[0]);  Value p_121313 = c[0]; Value t_121314 = c[1]; 
double g_121315 = (0.35 + (0.65 * num(({ const Value t296912[] = {Value((0.5 + (0.5 * num(({ const Value t296913[] = {Value(((num(t_121314) * 6.2) - 1.2))}; call(G.sin10_6572, undefined, t296913, uint32_t(1)); }))))), Value(1.0), ({ const Value t296914[] = {t_121314, Value(8.0), Value(8.55)}; call(G.st5_6524, undefined, t296914, uint32_t(3)); })}; call(G.mix37_6569, undefined, t296912, uint32_t(3)); }))));
(void)({ const Value t296915 = p_121313; ({ const Value t296916[] = {Value((V5_121292 + 0.03)), Value(1.21), Value(0.055), glue({TX(17911), Value(g_121315), TX(22)}), Value(0.0)}; invoke(t296915, NM(171), SITE(201370), t296916, uint32_t(5)); }); });
(void)({ const Value t296917 = p_121313; ({ const Value t296918[] = {Value((V5_121292 + 0.03)), Value(1.21), Value(0.75), listed({Value(255.0), Value(168.0), Value(60.0)}), Value((0.5 * g_121315))}; invoke(t296917, NM(470), SITE(201371), t296918, uint32_t(5)); }); });
(void)({ const Value t296919 = p_121313; ({ const Value t296920[] = {Value(V5_121292), Value(0.74), Value(0.07), Value(0.36), TX(17912), Value(0.0)}; invoke(t296919, NM(61), SITE(201372), t296920, uint32_t(6)); }); });
(void)({ const Value t296921 = p_121313; ({ const Value t296922[] = {Value(V5_121292), Value(0.92), Value(0.7), listed({Value(255.0), Value(60.0), Value(40.0)}), Value(0.4)}; invoke(t296921, NM(470), SITE(201373), t296922, uint32_t(5)); }); });
for (Walk t296923(listed({listed({Value(1.6), Value(1.0)}), listed({Value(5.9), Value((-1.0))})})); t296923.next();) { const Value t296924 = listOf(t296923.now()); Value a2_121316 = element(t296924, 0.0); Value b_121317 = element(t296924, 1.0);
{
double u_121318 = ((num(t_121314) - num(a2_121316)) / 1.5);
if (((u_121318 > 0.0) && (u_121318 < 1.0))) {
{
Value x_121319 = (less(b_121317, Value(0.0), 1) ? ({ const Value t296925[] = {Value((-3.0)), Value(14.0), Value(u_121318)}; call(G.mix37_6569, undefined, t296925, uint32_t(3)); }) : ({ const Value t296926[] = {Value(14.0), Value((-3.0)), Value(u_121318)}; call(G.mix37_6569, undefined, t296926, uint32_t(3)); }));
double z_121320 = (1.0 - num(({ const Value t296927[] = {Value((((num(add(x_121319, Value((num(b_121317) * 2.2)))) - V5_121292) + 0.7) / 0.6))}; call(G.clamp64_6568, undefined, t296927, uint32_t(1)); })));
(void)({ const Value t296928 = p_121313; ({ const Value t296929[] = {add(x_121319, Value((num(b_121317) * 2.4))), Value(0.85), Value(2.6), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.3 * z_121320)), Value(1.0)}; invoke(t296928, NM(470), SITE(201374), t296929, uint32_t(6)); }); });
(void)({ const Value t296930 = p_121313; ({ const Value t296931[] = {add(x_121319, Value((num(b_121317) * 1.9))), Value(0.85), Value(0.5), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.6 * z_121320))}; invoke(t296930, NM(470), SITE(201375), t296931, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// function 189197
Value w22745(const Call& c) { (void)c;   const Value x_121500 = c.fn->held_()[0]; const double r4_121501 = num(c.fn->held_()[1]); const Value t_121499 = c.fn->held_()[2];  Value p2_121503 = c[0]; 
(void)({ const Value t297387 = p2_121503; ({ const Value t297388[] = {Value(0.0), Value(0.0), Value(function(w22746, "", 1, {}, 2)), Value(({ double t297389 = ((-num(x_121500)) / r4_121501); (t297389 * (less(t_121499, Value(3.0), 0) ? 1.0 : 1.0)); }))}; invoke(t297387, NM(638), SITE(201575), t297388, uint32_t(4)); }); });
return undefined;
}
// back 190486
Value w22931(const Call& c) { Globals& G = *now_; (void)c;   const Value o_122089 = c.fn->held_()[0];  Value p_122090 = c[0]; Value w_122091 = c[1]; Value h4_122092 = c[2]; 
(void)({ const Value t298878[] = {p_122090, w_122091, h4_122092, ({ Obj* t298879 = object(4); t298879->put(NM(551), Value(1.0)); t298879->put(NM(2526), Value(0.8)); t298879->put(NM(2527), Value(0.2)); copyInto(t298879, o_122089); Value{t298879}; })}; call(G.strip3_6659, undefined, t298878, uint32_t(4)); });
(void)({ const Value t298880[] = {p_122090, Value((-0.1)), Value(3.1), Value(0.42), made(SHAPE(1195), {get(o_122089, NM(584), SITE(202283))})}; call(G.rail2_6635, undefined, t298880, uint32_t(5)); });
(void)({ const Value t298881[] = {p_122090, Value(4.15), Value(0.42)}; call(G.eye4_6636, undefined, t298881, uint32_t(3)); });
(void)({ const Value t298882[] = {p_122090, Value(4.05), Value(0.02), Value(0.4)}; call(G.flagline_6637, undefined, t298882, uint32_t(4)); });
(void)({ const Value t298883[] = {p_122090, w_122091, Value(0.06), TX(18200), TX(18201), Value(70.0)}; call(G.grass2_6630, undefined, t298883, uint32_t(6)); });
return undefined;
}
// ramp 190958
Value w23012(const Call& c) { (void)c;      
return made(SHAPE(1194), {Value(6.4), Value(0.5), listed({Value(84.0), Value(90.0), Value(112.0)}), listed({listed({Value(5.4), Value(2.4), Value(2.0), Value(2.4), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.45)}), listed({Value(2.0), Value(1.0), Value(2.0), Value(1.5), listed({Value(190.0), Value(206.0), Value(236.0)}), Value(0.28)})}), listed({listed({Value(0.8), TX(5031), Value((-20.0)), Value(0.3), Value(0.8)})}), Value(function(w23013, "back", 3, {}, 2)), Value(function(w23014, "live", 3, {}, 2)), Value(function(w23015, "over", 1, {}, 2))});
}
// live 191585
Value w23123(const Call& c) { Globals& G = *now_; (void)c;     Value p_122585 = c[0]; Value t_122586 = c[1]; Value q3_122587 = c[2]; 
(void)({ const Value t300356 = p_122585; ({ const Value t300357[] = {listed({listed({Value((-0.1)), Value((-0.28))}), listed({Value(3.0), Value((-0.28))})}), TX(18246), Value(0.022)}; invoke(t300356, NM(117), SITE(202926), t300357, uint32_t(3)); }); });
(void)({ const Value t300358 = p_122585; ({ const Value t300359[] = {listed({listed({Value((-0.1)), Value((-0.294))}), listed({Value(3.0), Value((-0.294))})}), TX(18253), Value(0.007)}; invoke(t300358, NM(117), SITE(202927), t300359, uint32_t(3)); }); });
(void)({ const Value t300360 = p_122585; ({ const Value t300361[] = {Value(0.72), Value((-0.05)), Value(function(w23124, "", 1, {}, 2))}; invoke(t300360, NM(638), SITE(202928), t300361, uint32_t(3)); }); });
(void)({ const Value t300362 = q3_122587; ({ const Value t300363[] = {p_122585, t_122586, TX(2652), Value(1.25), made(SHAPE(3196), {Value(1.0), TX(1324), TX(1324), Value(1.05), made(SHAPE(1716), {Value(0.1), Value((0.12 + (0.02 * num(({ const Value t300364[] = {Value((num(t_122586) * 0.8))}; call(G.sin12_6625, undefined, t300364, uint32_t(1)); }))))), listed({Value(0.3), Value((-0.28))}), listed({Value(0.27), Value((-0.3))}), listed({listed({Value(0.56), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value(0.42)})})}; invoke(t300362, NM(2205), SITE(202929), t300363, uint32_t(5)); }); });
(void)({ const Value t300365[] = {p_122585, t_122586, Value(0.74), Value(0.34), Value(0.14), Value(1.3)}; call(G.moth_6619, undefined, t300365, uint32_t(6)); });
return undefined;
}
// nilsnear 191784
Value w23160(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122705 = c[0]; 
return ({ const Value t300724[] = {Value(1.7), Value(0.0), Value(function(w23161, "", 3, {}, 2)), made(SHAPE(3197), {listed({Value(104.0), Value(112.0), Value(142.0)}), listed({listed({Value(1.2), Value(0.9), Value(0.8), Value(0.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.7)})}), listed({listed({Value(0.0), TX(12055), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1968), Value((-16.0)), Value(0.8), Value(0.9)})}), Value(function(w23162, "live", 3, {}, 2)), Value(function(w23164, "over", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300724, uint32_t(4)); });
}
// function 191966
Value w23206(const Call& c) { Globals& G = *now_; (void)c;   Box* i_122849 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_122850 = c[0]; 
(void)({ const Value t301013 = p2_122850; ({ const Value t301014[] = {Value((-0.16)), Value((-0.1)), Value(0.32), Value(0.2), ({ Value t301015 = listed({TX(18216), TX(18408), TX(17442), TX(18561)}); element(t301015, i_122849->v); }), G.INK22_6622, Value(0.002), Value(0.0018)}; invoke(t301013, NM(61), SITE(203236), t301014, uint32_t(8)); }); });
if (!truthy(i_122849->v)) {
{
(void)({ const Value t301016 = p2_122850; ({ const Value t301017[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.02), Value(0.19)}), listed({Value((-0.03)), Value(0.19)})}), TX(18562), G.INK22_6622, Value(0.0018)}; invoke(t301016, NM(124), SITE(203237), t301017, uint32_t(4)); }); });
(void)({ const Value t301018 = p2_122850; ({ const Value t301019[] = {Value((-0.1)), Value(0.06), Value(0.2), Value(0.05), TX(18563), G.INK22_6622, Value(0.0), Value(0.0014)}; invoke(t301018, NM(61), SITE(203238), t301019, uint32_t(8)); }); });
(void)({ const Value t301020 = p2_122850; ({ const Value t301021[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value((-0.1))}), listed({Value((-0.16)), Value((-0.1))})}), TX(18216), Value(0.0)}; invoke(t301020, NM(124), SITE(203239), t301021, uint32_t(3)); }); });
(void)({ const Value t301022 = p2_122850; ({ const Value t301023[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)})}), TX(18564), Value(0.0018)}; invoke(t301022, NM(117), SITE(203240), t301023, uint32_t(3)); }); });
(void)({ const Value t301024[] = {p2_122850, TX(18565), Value((-0.07)), Value((-0.05)), Value(0.045), TX(18214)}; call(G.hand5_6666, undefined, t301024, uint32_t(6)); });
}
}
return undefined;
}
// what 192178
Value w23249(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122978 = c[0]; 
(void)({ const Value t301334 = get(p2_122978, NM(7), SITE(203377)); invoke(t301334, NM(35), SITE(203378), nullptr, uint32_t(0)); });
(void)({ const Value t301335 = get(p2_122978, NM(7), SITE(203379)); ({ const Value t301336[] = {Value(0.56), Value((-0.3))}; invoke(t301335, NM(187), SITE(203380), t301336, uint32_t(2)); }); });
(void)({ const Value t301337 = get(p2_122978, NM(7), SITE(203381)); ({ const Value t301338[] = {Value((-0.35))}; invoke(t301337, NM(279), SITE(203382), t301338, uint32_t(1)); }); });
(void)({ const Value t301339 = p2_122978; ({ const Value t301340[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), G.INK22_6622, Value(0.034)}; invoke(t301339, NM(472), SITE(203383), t301340, uint32_t(7)); }); });
(void)({ const Value t301341 = p2_122978; ({ const Value t301342[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), TX(18622), Value(0.024)}; invoke(t301341, NM(472), SITE(203384), t301342, uint32_t(7)); }); });
(void)({ const Value t301343 = get(p2_122978, NM(7), SITE(203385)); invoke(t301343, NM(40), SITE(203386), nullptr, uint32_t(0)); });
return undefined;
}
// since 192354
Value w23283(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_123076 = c[0]; 
return Value((truthy(element(get(self, NM(4481), SITE(203546)), who3_123076)) ? (truthy(get(self, NM(757), SITE(203545))) ? 99.0 : ({ Value t301588 = get(self, NM(174), SITE(203543)); (num(t301588) - num(element(get(self, NM(177), SITE(203544)), who3_123076))); })) : (-1.0)));
}
// function 192727
Value w23330(const Call& c) { (void)c;     Value p_123204 = c[0]; 
return element(p_123204, 0.0);
}
// card 192788
Value w23357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_123276 = c[0]; 
double n3_123277 = (num(({ const Value t302251 = get(get(self, NM(296), SITE(204223)), NM(100), SITE(204224)); ({ const Value t302252[] = {made(SHAPE(3231), {listed({TX(3298)})})}; invoke(t302251, NM(2), SITE(204225), t302252, uint32_t(1)); }); })) - 1.0); Value h4_123278 = get(self, NM(140), SITE(204226));
return glue({TX(18688), ({ const Value t302253 = get(g_123276, NM(4489), SITE(204227)); truthy(t302253) ? t302253 : TX(2); }), TX(18689), Value(n3_123277), TX(18645), ({ const Value t302254[] = {get(g_123276, NM(107), SITE(204228))}; call(h4_123278, undefined, t302254, uint32_t(1)); }), TX(17617), (truthy(get(g_123276, NM(2248), SITE(204230))) ? glue({TX(16130), ({ const Value t302255[] = {get(g_123276, NM(2248), SITE(204229))}; call(G.___6696, undefined, t302255, uint32_t(1)); })}) : TX(2)), TX(18690), ({ const Value t302256[] = {get(g_123276, NM(39), SITE(204231))}; call(h4_123278, undefined, t302256, uint32_t(1)); }), TX(67), ({ const Value t302257[] = {get(g_123276, NM(654), SITE(204232))}; call(h4_123278, undefined, t302257, uint32_t(1)); }), TX(18691), get(g_123276, NM(502), SITE(204233)), TX(18692)});
}
// live 192978
Value w23387(const Call& c) { Globals& G = *now_; (void)c;     Value p_123437 = c[0]; Value t_123438 = c[1]; 
return ({ const Value t302614 = p_123437; ({ const Value t302615[] = {Value(1.55), Value((0.62 + (0.02 * num(({ const Value t302616[] = {Value((num(t_123438) * 1.1))}; call(G.sin13_6708, undefined, t302616, uint32_t(1)); }))))), Value(function(w23388, "", 1, {t_123438}, 2)), Value((0.008 * num(({ const Value t302617[] = {Value((num(t_123438) * 0.9))}; call(G.sin13_6708, undefined, t302617, uint32_t(1)); }))))}; invoke(t302614, NM(638), SITE(204510), t302615, uint32_t(4)); }); });
}
// back 193425
Value w23472(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123696 = c.fn->held_()[0];  Value p_123699 = c[0]; 
(void)({ const Value t303189[] = {p_123699, Value((-0.1)), W9_123696, Value(0.36), Value(object())}; call(G.rail3_6717, undefined, t303189, uint32_t(5)); });
return undefined;
}
// event_ 194038
Value w23570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_123875 = c[0]; 
Value s2_123876 = get(self, NM(103), SITE(205617)); Value e_123877 = get(s2_123876, NM(244), SITE(205618));
if ((!truthy(e_123877) || !truthy(({ const Value t304013[] = {get(e_123877, NM(152), SITE(205619))}; call(G.shows3_6605, undefined, t304013, uint32_t(1)); })))) {
return TX(2);
}
Value mine7_123878 = ({ const Value t304014 = get(s2_123876, NM(1516), SITE(205620)); ({ const Value t304015[] = {Value(function(w23571, "", 1, {}, 2))}; invoke(t304014, NM(70), SITE(205621), t304015, uint32_t(1)); }); }); Value named_123879 = ({ const Value t304016 = mine7_123878; ({ const Value t304017[] = {Value(function(w23572, "", 1, {e_123877}, 2))}; invoke(t304016, NM(70), SITE(205622), t304017, uint32_t(1)); }); }); Value own9_123880 = ({ const Value t304030 = ({ const Value t304029 = ({ const Value t304028 = ({ const Value t304024 = ({ const Value t304020 = get(e_123877, NM(127), SITE(205623)); !truthy(t304020) ? t304020 : ({ const Value t304018 = mine7_123878; ({ const Value t304019[] = {Value(function(w23573, "", 1, {e_123877}, 2))}; invoke(t304018, NM(208), SITE(205624), t304019, uint32_t(1)); }); }); }); truthy(t304024) ? t304024 : ({ const Value t304023 = ({ const Value t304021 = listed({TX(3344), TX(5077)}); ({ const Value t304022[] = {get(e_123877, NM(152), SITE(205625))}; invoke(t304021, NM(443), SITE(205626), t304022, uint32_t(1)); }); }); !truthy(t304023) ? t304023 : element(named_123879, 0.0); }); }); truthy(t304028) ? t304028 : ({ const bool t304027 = equal(get(e_123877, NM(152), SITE(205627)), TX(16142)); !t304027 ? Value(t304027) : ({ const Value t304025 = mine7_123878; ({ const Value t304026[] = {Value(function(w23574, "", 1, {}, 2))}; invoke(t304025, NM(208), SITE(205628), t304026, uint32_t(1)); }); }); }); }); truthy(t304029) ? t304029 : get(f5970(s2_123876), NM(1146), SITE(205629)); }); truthy(t304030) ? t304030 : element(mine7_123878, 0.0); });
Value way4_123882 = ({ const Value t304040 = get(e_123877, NM(391), SITE(205630)); !truthy(t304040) ? t304040 : ({ const Value t304038 = ({ const Value t304031 = global(NM(50), SITE(205631)); ({ const Value t304032[] = {({ const Value t304037 = ({ Value t304034; t304034 = ({ const Value t304036 = ({ Value t304035 = G.KITS_130; element(t304035, get(e_123877, NM(391), SITE(205632))); }); if (t304036.none()) goto L304033; get(t304036, NM(2131), SITE(205633)); }); L304033: t304034; }); truthy(t304037) ? t304037 : Value(object()); })}; invoke(t304031, NM(112), SITE(205634), t304032, uint32_t(1)); }); }); ({ const Value t304039[] = {Value(function(w23576, "", 1, {e_123877}, 2))}; invoke(t304038, NM(208), SITE(205635), t304039, uint32_t(1)); }); }); }); Value id_123883 = ({ const Value t304047 = ({ const Value t304046 = get(e_123877, NM(80), SITE(205636)); truthy(t304046) ? t304046 : ({ const bool t304045 = equal(way4_123882, TX(3077)); !t304045 ? Value(t304045) : ({ const Value t304043 = ({ const Value t304041 = global(NM(50), SITE(205637)); ({ const Value t304042[] = {G.RIVALS_5820}; invoke(t304041, NM(112), SITE(205638), t304042, uint32_t(1)); }); }); ({ const Value t304044[] = {Value(function(w23578, "", 1, {e_123877}, 2))}; invoke(t304043, NM(208), SITE(205639), t304044, uint32_t(1)); }); }); }); }); truthy(t304047) ? t304047 : null; }); Value r4_123884 = element(G.RIVALS_5820, id_123883); Value job3_123885 = get(e_123877, NM(580), SITE(205640)); bool joke_123886 = (equal(get(e_123877, NM(152), SITE(205641)), TX(3377)) && !truthy(({ const Value t304048 = regex(TX(18939), ""); ({ const Value t304049[] = {get(e_123877, NM(39), SITE(205642))}; invoke(t304048, NM(72), SITE(205643), t304049, uint32_t(1)); }); })));
(void)({ const Value t304050 = get(self, NM(219), SITE(205644)); ({ const Value t304051[] = {made(SHAPE(3263), {({ const Value t304052 = listed({get(s2_123876, NM(516), SITE(205645)), get(s2_123876, NM(652), SITE(205646)), get(s2_123876, NM(2136), SITE(205647)), get(e_123877, NM(152), SITE(205648)), get(e_123877, NM(391), SITE(205649)), get(e_123877, NM(2161), SITE(205650)), id_123883}); invoke(t304052, NM(17), SITE(205651), nullptr, uint32_t(0)); }), get(e_123877, NM(152), SITE(205652)), way4_123882, id_123883, get(e_123877, NM(391), SITE(205653)), ({ Value t304054; t304054 = ({ const Value t304056 = ({ Value t304055 = G.KITS_130; element(t304055, get(e_123877, NM(391), SITE(205654))); }); if (t304056.none()) goto L304053; get(t304056, NM(6), SITE(205655)); }); L304053: t304054; }), ({ const Value t304057 = regex(TX(18940), ""); ({ const Value t304058[] = {get(e_123877, NM(39), SITE(205656))}; invoke(t304057, NM(72), SITE(205657), t304058, uint32_t(1)); }); }), Value(Jmod(num(get(s2_123876, NM(516), SITE(205658))), 997.0)), get(s2_123876, NM(2136), SITE(205659)), Value(joke_123886), Value(!truthy(own9_123880)), (truthy(own9_123880) ? f23575(own9_123880) : made(SHAPE(1201), {Value(9.0), Value(0.0)})), (truthy(get(e_123877, NM(117), SITE(205665))) ? f23575(get(get(e_123877, NM(117), SITE(205660)), NM(1146), SITE(205661))) : (truthy(r4_123884) ? made(SHAPE(3264), {get(r4_123884, NM(532), SITE(205662)), ({ const Value t304059[] = {get(r4_123884, NM(532), SITE(205663)), ({ const Value t304060[] = {get(r4_123884, NM(126), SITE(205664))}; call(G.idOf_384, undefined, t304060, uint32_t(1)); }), null}; call(G.other_387, undefined, t304059, uint32_t(3)); })}) : made(SHAPE(1201), {Value(11.0), Value(0.0)}))), (truthy(({ const Value t304061 = regex(TX(3071), "i"); ({ const Value t304062[] = {get(e_123877, NM(107), SITE(205666))}; invoke(t304061, NM(72), SITE(205667), t304062, uint32_t(1)); }); })) ? TX(3071) : TX(3052)), get(e_123877, NM(2161), SITE(205668)), ({ const Value t304064 = job3_123885; !truthy(t304064) ? t304064 : made(SHAPE(3265), {(equal(get(job3_123885, NM(152), SITE(205670)), TX(2744)) ? get(job3_123885, NM(532), SITE(205669)) : null), ({ const Value t304063[] = {get(job3_123885, NM(1085), SITE(205671))}; call(G.__2_6770, undefined, t304063, uint32_t(1)); }), (equal(get(job3_123885, NM(152), SITE(205672)), TX(2744)) ? TX(18941) : TX(18942))}); }), ({ const Value t304065[] = {s2_123876}; call(G.homeOf_6203, undefined, t304065, uint32_t(1)); }), ({ const Value t304066[] = {get(s2_123876, NM(2136), SITE(205673))}; call(G.seasonOf_5699, undefined, t304066, uint32_t(1)); }), get(g_123875, NM(107), SITE(205674))})}; invoke(t304050, NM(691), SITE(205675), t304051, uint32_t(1)); }); });
return TX(18943);
}
// function 194054
Value w23589(const Call& c) { (void)c;     Value c2_123923 = c[0]; 
return Value(!truthy(get(c2_123923, NM(2161), SITE(205781))));
}
// function 194154
Value w23639(const Call& c) { (void)c;     Value g_124031 = c[0]; 
return get(g_124031, NM(2183), SITE(206197));
}
// welcome 194711
Value w23772(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S43_6810, NM(545), SITE(206972)), TX(52)) && !less(get(get(G.host4_6791, NM(219), SITE(206973)), NM(1913), SITE(206974)), Value(1.0), 3))) {
(void)({ const Value t305363 = G.pa_6792; ({ const Value t305364[] = {Value(1.0), Value(0.8), TX(19183), Value(0.35), TX(40), add(TX(2744), ({ const Value t305365[] = {get(G.S43_6810, NM(532), SITE(206975))}; call(G.engineOf_128, undefined, t305365, uint32_t(1)); }))}; invoke(t305363, NM(1182), SITE(206976), t305364, uint32_t(6)); }); });
}
return undefined;
}
// warmth 195080
Value w23789(const Call& c) { (void)c;     Value t_124314 = c[0]; 
return Value((({ Value t305625 = get(t_124314, NM(2635), SITE(207175)); less(t305625, ({ const Value t305624 = get(t_124314, NM(2636), SITE(207176)); !t305624.none() ? t305624 : Value(78.0); }), 0); }) ? (-1.0) : (({ Value t305623 = get(t_124314, NM(2635), SITE(207173)); less(t305623, ({ const Value t305622 = get(t_124314, NM(3821), SITE(207174)); !t305622.none() ? t305622 : Value(118.0); }), 1); }) ? 1.0 : 0.0)));
}
// function 195096
Value w23791(const Call& c) { Globals& G = *now_; (void)c;     Value t_124317 = c[0]; Value k_124318 = c[1]; 
Value r4_124319 = get(G.S43_6810, NM(563), SITE(207184));
if (truthy(({ const Value t305633 = ({ const Value t305632 = r4_124319; !truthy(t305632) ? t305632 : Value(less(get(t_124317, NM(1913), SITE(207185)), Value(1.0), 3)); }); !truthy(t305633) ? t305633 : Value(less(get(t_124317, NM(1913), SITE(207186)), Value(3.0), 2)); }))) {
{
Value q2_124320 = ({ const Value t305635 = r4_124319; Value t305634 = get(t305635, NM(4520), SITE(207187)); if (!truthy(t305634)) { t305634 = listed({({ const Value t305636[] = {get(r4_124319, NM(1198), SITE(207189)), Value(10.0), Value(3.0)}; construct(G.Tape_5197, t305636, uint32_t(3)); }), ({ const Value t305637[] = {get(r4_124319, NM(0), SITE(207190)), Value(20.0), Value(0.0)}; construct(G.Tape_5197, t305637, uint32_t(3)); }), ({ const Value t305638[] = {get(r4_124319, NM(2027), SITE(207191)), Value(20.0), Value(2.0)}; construct(G.Tape_5197, t305638, uint32_t(3)); })}); set(t305635, NM(4520), t305634, SITE(207188)); } t305634; });
(void)({ const Value t305639 = element(q2_124320, 0.0); ({ const Value t305640[] = {get(t_124317, NM(97), SITE(207192)), get(t_124317, NM(1912), SITE(207193)), Value(1400.0)}; invoke(t305639, NM(307), SITE(207194), t305640, uint32_t(3)); }); });
(void)({ const Value t305641 = element(q2_124320, 1.0); ({ const Value t305642[] = {get(t_124317, NM(97), SITE(207195)), get(t_124317, NM(0), SITE(207196)), Value(2800.0)}; invoke(t305641, NM(307), SITE(207197), t305642, uint32_t(3)); }); });
(void)({ const Value t305643 = element(q2_124320, 2.0); ({ const Value t305644[] = {get(t_124317, NM(97), SITE(207198)), get(t_124317, NM(820), SITE(207199)), Value(2800.0)}; invoke(t305643, NM(307), SITE(207200), t305644, uint32_t(3)); }); });
}
}
return undefined;
}
// can5 195320
Value w23809(const Call& c) { (void)c;   const Value out10_124345 = c.fn->held_()[0];   
return Value(!!truthy(out10_124345));
}
// function 195840
Value w23884(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t306234 = G.holdA_6964; truthy(t306234) ? Value(t306234) : Value(!truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0)))); }))) {
(void)call(G.aUp_6967, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// at19 196407
Value f23985(Value v_124550, Value q2_124543) { 
return ({ const Value t306688 = get(q2_124543, NM(117), SITE(208178)); ({ const Value t306689[] = {Value(function(w23986, "", 1, {v_124550}, 2))}; invoke(t306688, NM(208), SITE(208179), t306689, uint32_t(1)); }); });
}
// function 196500
Value w24032(const Call& c) { (void)c;     Value a2_124622 = c[0]; 
return listed({element(a2_124622, 0.0), element(a2_124622, 1.0)});
}
// function 196526
Value w24055(const Call& c) { Globals& G = *now_; (void)c;     const Value t307173 = listOf(c[0]); Value k_124660 = element(t307173, 0.0); Value n3_124661 = element(t307173, 1.0); 
return glue({TX(19716), k_124660, TX(5155), (truthy(({ const Value t307175 = ({ const Value t307174[] = {element(get(G.pad2_7200, NM(16), SITE(208624)), k_124660)}; call(G.codes_5630, undefined, t307174, uint32_t(1)); }); ({ const Value t307176[] = {G.chosen_7076}; invoke(t307175, NM(443), SITE(208625), t307176, uint32_t(1)); }); })) ? TX(2613) : TX(2)), TX(5098), n3_124661, TX(5149)});
}
// learn2 196532
Value w24058(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307182 = get(G.body2_6784, NM(18), SITE(208628)); ({ const Value t307183[] = {TX(19719), Value(({ Value t307186 = ({ const Value t307184 = G.store4_5170; ({ const Value t307185[] = {TX(5260), Value(0.0)}; invoke(t307184, NM(75), SITE(208629), t307185, uint32_t(2)); }); }); less(t307186, Value(G.LEARN_7090), 0); }))}; invoke(t307182, NM(19), SITE(208630), t307183, uint32_t(2)); }); });
}
// display 196652
Value w24094(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307360 = ({ const bool t307355 = (((((((((({ Value t307352 = get(get(G.tour_7129, NM(76), SITE(208756)), NM(656), SITE(208757)); equal(t307352, get(G.TOUR_5588, NM(656), SITE(208758))); }) && !truthy(get(get(G.S43_6810, NM(233), SITE(208759)), NM(1087), SITE(208760)))) && !truthy(get(get(G.S43_6810, NM(233), SITE(208761)), NM(424), SITE(208762)))) && !truthy(get(get(G.S43_6810, NM(233), SITE(208763)), NM(2306), SITE(208764)))) && !truthy(get(get(G.S43_6810, NM(233), SITE(208765)), NM(189), SITE(208766)))) && !truthy(get(get(G.S43_6810, NM(233), SITE(208767)), NM(271), SITE(208768)))) && equal(get(get(G.S43_6810, NM(233), SITE(208769)), NM(2584), SITE(208770)), Value(2.0))) && !truthy(get(get(G.S43_6810, NM(233), SITE(208771)), NM(91), SITE(208772)))) && !truthy(get(get(G.S43_6810, NM(233), SITE(208773)), NM(4530), SITE(208774)))) && !truthy(get(get(G.S43_6810, NM(233), SITE(208775)), NM(4529), SITE(208776)))); !t307355 ? Value(t307355) : ({ const Value t307353 = G.TOUCH_7107; ({ const Value t307354[] = {Value(function(w24095, "", 1, {}, 2))}; invoke(t307353, NM(529), SITE(208777), t307354, uint32_t(1)); }); }); }); !truthy(t307360) ? t307360 : ({ const Value t307358 = ({ const Value t307356 = global(NM(50), SITE(208778)); ({ const Value t307357[] = {G.SPEED2_323}; invoke(t307356, NM(112), SITE(208779), t307357, uint32_t(1)); }); }); ({ const Value t307359[] = {Value(function(w24096, "", 1, {}, 2))}; invoke(t307358, NM(529), SITE(208780), t307359, uint32_t(1)); }); }); });
}
// site 197286
Value w24164(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6810, NM(1903), SITE(209179));
}
// function 197811
Value w24291(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S43_6810, NM(1230), SITE(209605)), TX(2387)) && !truthy(({ const Value t308382 = get(G.body2_6784, NM(18), SITE(209606)); ({ const Value t308383[] = {TX(5261)}; invoke(t308382, NM(2097), SITE(209607), t308383, uint32_t(1)); }); })))) {
return call(G.togDemo_7019, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t308384[] = {G.againT_7192}; call(global(NM(1335), SITE(209608)), undefined, t308384, uint32_t(1)); });
if (((equal(get(G.S43_6810, NM(1230), SITE(209609)), TX(52)) && less(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(2.0), 2))) {
(void)(G.againT_7192 = ({ const Value t308385[] = {G.again3_7198, Value(600.0)}; call(global(NM(223), SITE(209610)), undefined, t308385, uint32_t(2)); }));
} else {
(void)call(G.again3_7198, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 197826
Value w24297(const Call& c) { (void)c;      
return f6884();
}
// back 197893
Value w24309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(call(G.justUp_6857, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if (G.grip_7173) {
{
if (truthy(({ const Value t308506[] = {G.focusOn_7172}; call(G.typing_7175, undefined, t308506, uint32_t(1)); }))) {
(void)({ Value t308508 = G.focusOn_7172; ({ const Value t308507 = G.gripWas_7174; set(t308508, NM(114), t308507, SITE(209659)); t308507; }); });
}
return f6900();
}
}
if (truthy(G.hello_7031)) {
return ({ const Value t308509 = G.hello_7031; ({ const Value t308510[] = {Value((-1.0))}; invoke(t308509, NM(610), SITE(209660), t308510, uint32_t(1)); }); });
}
if ((!truthy(get(G.S43_6810, NM(2558), SITE(209661))) && !truthy(G.sheet9_7036))) {
return undefined;
}
if (truthy(G.openK_7041)) {
{
Value k_124909 = G.openK_7041;
(void)(G.openK_7041 = TX(2));
(void)f6869(G.sheet9_7036, Value(true));
return ({ const Value t308511[] = {({ const Value t308513 = ({ const Value t308512[] = {k_124909}; call(G.lineOf_7186, undefined, t308512, uint32_t(1)); }); truthy(t308513) ? t308513 : call(G.first3_7185, undefined, nullptr, uint32_t(0)); })}; call(G.point_7181, undefined, t308511, uint32_t(1)); });
}
}
if (truthy(({ const Value t308516 = G.sheet9_7036; !truthy(t308516) ? t308516 : Value(!truthy(({ const Value t308514 = listed({TX(5093), TX(3503), TX(3249), TX(3027)}); ({ const Value t308515[] = {G.sheet9_7036}; invoke(t308514, NM(443), SITE(209662), t308515, uint32_t(1)); }); }))); }))) {
{
Value k_124910 = G.sheet9_7036;
(void)f6869(TX(5093), Value(true));
return ({ const Value t308517[] = {({ const Value t308519 = ({ const Value t308518[] = {k_124910}; call(G.lineOf_7186, undefined, t308518, uint32_t(1)); }); truthy(t308519) ? t308519 : call(G.first3_7185, undefined, nullptr, uint32_t(0)); })}; call(G.point_7181, undefined, t308517, uint32_t(1)); });
}
}
if (truthy(G.sheet9_7036)) {
return ({ const Value t308520 = self; invoke(t308520, NM(1148), SITE(209663), nullptr, uint32_t(0)); });
} else {
if (truthy(call(G.open9_7168, undefined, nullptr, uint32_t(0)))) {
(void)f6844(false, undefined);
} else {
if (truthy(call(G.ended_6858, undefined, nullptr, uint32_t(0)))) {
return ({ f6844(true, Value(true)); (({ const Value t308521[] = {call(G.first3_7185, undefined, nullptr, uint32_t(0))}; call(G.point_7181, undefined, t308521, uint32_t(1)); })); });
} else {
if (equal(get(G.S43_6810, NM(545), SITE(209664)), TX(5101))) {
{
if (truthy(({ const Value t308522 = G.career_7138; invoke(t308522, NM(158), SITE(209665), nullptr, uint32_t(0)); }))) {
(void)({ const Value t308523[] = {call(G.first3_7185, undefined, nullptr, uint32_t(0))}; call(G.point_7181, undefined, t308523, uint32_t(1)); });
}
return undefined;
}
} else {
if (equal(get(G.S43_6810, NM(545), SITE(209666)), TX(609))) {
{
Value q2_124911 = G.came_7127;
if (!truthy(q2_124911)) {
return undefined;
}
if (!truthy(get(q2_124911, NM(545), SITE(209667)))) {
return f6929();
}
(void)f6877(get(q2_124911, NM(545), SITE(209668)), undefined);
if (equal(get(q2_124911, NM(545), SITE(209669)), TX(2387))) {
(void)(G.came_7127 = ({ const Value t308524 = get(q2_124911, NM(145), SITE(209670)); truthy(t308524) ? t308524 : null; }));
}
if (truthy(get(q2_124911, NM(654), SITE(209671)))) {
(void)f6869(TX(3027), undefined);
}
}
}
}
}
}
}
(void)call(G.settle4_7193, undefined, nullptr, uint32_t(0));
return undefined;
}
// say5 198992
Value w24372(const Call& c) { Globals& G = *now_; (void)c;     Value q2_125001 = restArgs(c, 0); 
(void)({ const Value t308812 = G.buf_7249; ({ const Value t308813[] = {q2_125001}; invoke(t308812, NM(2), SITE(210029), t308813, uint32_t(1)); }); });
for (Walk t308814(q2_125001); t308814.next();) { Value d_125002 = t308814.now();
if (truthy(({ Value t308816; t308816 = ({ const Value t308817 = d_125002; if (t308817.none()) goto L308815; get(t308817, NM(1788), SITE(210030)); }); L308815: t308816; }))) {
{
(void)({ const Value t308818 = G.move2_7250; ({ const Value t308819[] = {get(d_125002, NM(1788), SITE(210031))}; invoke(t308818, NM(2), SITE(210032), t308819, uint32_t(1)); }); });
(void)(G.open10_7247 = ({ Value t308820 = G.open10_7247; add(t308820, get(d_125002, NM(3435), SITE(210033))); }));
}
}
}
return undefined;
}
void endOf24() {}
extern const Place PLACES24[] = {{(const void*)f1, "tune.js:8 shiftPoints"},
{(const void*)w85, "traffic.js:20 function"},
{(const void*)w113, "traffic.js:153 front"},
{(const void*)f154, "carlines.js:75 lean"},
{(const void*)w160, "carlines.js:81 function"},
{(const void*)f259, "carart.js:1393 opened"},
{(const void*)w292, "carart.js:1461 function"},
{(const void*)w344, "carart.js:1597 function"},
{(const void*)f393, "mould.js:30 at19"},
{(const void*)w498, "germanyview.js:113 function"},
{(const void*)w501, "germanyview.js:120 function"},
{(const void*)f575, "germanyland.js:81 hut2"}, {(const void*)w575, "germanyland.js:81 hut2"},
{(const void*)w645, "road.js:128 function"},
{(const void*)f729, "road.js:50 ok2"}, {(const void*)w729, "road.js:50 ok2"},
{(const void*)w835, "townfolk.js:50 function"},
{(const void*)f859, "shadows.js:28 h4"},
{(const void*)w861, "shadows.js:37 function"},
{(const void*)w916, "roadyard.js:28 function"},
{(const void*)f964, "figure.js:156 caps"},
{(const void*)w1008, "figure.js:207 melon"},
{(const void*)w1015, "figure.js:208 bag"},
{(const void*)w1020, "figure.js:210 broom"},
{(const void*)w1114, "fauna.js:195 function"},
{(const void*)w1157, "wildkin.js:65 function"},
{(const void*)f1162, "wildkin.js:99 part3"},
{(const void*)f1243, "roadstop.js:16 trace5"},
{(const void*)w1297, "restplace.js:39 function"},
{(const void*)w1304, "restplace.js:43 function"},
{(const void*)w1419, "stationlocal.js:95 function"},
{(const void*)g1444, "stationlocal.js:114 function"}, {(const void*)w1444, "stationlocal.js:114 function"},
{(const void*)w1483, "stationlocal.js:134 function"},
{(const void*)g1496, "stationlocal.js:141 function"}, {(const void*)w1496, "stationlocal.js:141 function"},
{(const void*)g1673, "stationwild.js:63 function"}, {(const void*)w1673, "stationwild.js:63 function"},
{(const void*)g1760, "stationrest.js:73 function"}, {(const void*)w1760, "stationrest.js:73 function"},
{(const void*)g1776, "stationmoonrest.js:17 function"}, {(const void*)w1776, "stationmoonrest.js:17 function"},
{(const void*)w1807, "stationmoonrest.js:40 function"},
{(const void*)w1848, "stationmoon.js:16 function"},
{(const void*)w1887, "stationmoon.js:31 function"},
{(const void*)f2001, "clouds.js:213 heaven"},
{(const void*)w2090, "roadcut.js:19 function"},
{(const void*)w2202, "roadpaint.js:78 function"},
{(const void*)f2241, "light.js:64 tab"},
{(const void*)f2322, "roadview.js:397 down5"},
{(const void*)w2326, "roadview.js:406 function"},
{(const void*)w2375, "roadview.js:491 function"},
{(const void*)f2391, "roadview.js:521 inBed"},
{(const void*)f2473, "roadview.js:661 h5"},
{(const void*)w2572, "roadview.js:877 function"},
{(const void*)w2692, "roadview.js:720 function"},
{(const void*)f2730, "roadview.js:949 free4"},
{(const void*)f2810, "nevadaview.js:129 ledges"},
{(const void*)f2815, "nevadaview.js:135 wash2"},
{(const void*)f2817, "nevadaview.js:136 free4"},
{(const void*)w2894, "nevadaland.js:128 function"},
{(const void*)w3146, "asiaview.js:190 function"},
{(const void*)w3192, "asiaplaces.js:67 skyline3"},
{(const void*)f3215, "asiaplaces.js:120 rr2"}, {(const void*)w3215, "asiaplaces.js:120 rr2"},
{(const void*)f3303, "floridaview.js:116 at19"},
{(const void*)w3314, "floridaview.js:305 function"},
{(const void*)w3410, "moonlock.js:62 function"},
{(const void*)f3413, "moonlock.js:80 lockSounds"}, {(const void*)w3413, "moonlock.js:80 lockSounds"},
{(const void*)f3417, "moonstamp.js:36 stamp"},
{(const void*)w3549, "mooncity.js:150 function"},
{(const void*)f3591, "mooncity.js:205 at19"},
{(const void*)w3642, "moonsky.js:37 night7"},
{(const void*)w3674, "moonlockview.js:89 function"},
{(const void*)f3746, "dreamview.js:98 W9"},
{(const void*)f3803, "japankit.js:177 h4"},
{(const void*)w3819, "japantokyo.js:51 function"},
{(const void*)f3834, "japantokyo.js:77 half6"},
{(const void*)w3885, "japantokyo.js:167 function"},
{(const void*)w3896, "japantokyo.js:176 function"},
{(const void*)w3928, "japantokyo.js:233 function"},
{(const void*)f3948, "japantowns.js:29 r4"},
{(const void*)f3970, "japansights.js:42 plaza"}, {(const void*)w3970, "japansights.js:42 plaza"},
{(const void*)f4023, "japanroad.js:27 ring7"},
{(const void*)f4055, "coarse.js:29 slopes"},
{(const void*)f4143, "earth.js:57 part"},
{(const void*)w4148, "earth.js:66 function"},
{(const void*)w4375, "portal.js:33 at19"},
{(const void*)w4414, "borewall.js:39 function"},
{(const void*)w4458, "sites.js:313 function"},
{(const void*)f4460, "sites.js:315 g"},
{(const void*)f4544, "stakes.js:20 board6"},
{(const void*)w4576, "form3.js:21 function"},
{(const void*)w4591, "form3.js:68 function"},
{(const void*)w4634, "form3.js:146 function"},
{(const void*)f4731, "houses.js:15 settle"},
{(const void*)w4770, "houses.js:52 function"},
{(const void*)w5010, "skin.js:11 function"},
{(const void*)w5203, "solid.js:105 function"},
{(const void*)w5253, "solid.js:151 function"},
{(const void*)w5260, "solid.js:157 top"},
{(const void*)w5281, "fleet.js:11 function"},
{(const void*)w5288, "rows.js:9 function"},
{(const void*)f5299, "moonview.js:37 moonPools"},
{(const void*)w5336, "rear.js:62 function"},
{(const void*)w5436, "together.js:14 now"},
{(const void*)f5446, "body.js:52 lean4"},
{(const void*)w5494, "board.js:61 function"},
{(const void*)f5548, "retuned.js:40 W9"},
{(const void*)w5627, "builder.js:40 engine"},
{(const void*)w5640, "builder.js:51 function"},
{(const void*)w5652, "builder.js:59 function"},
{(const void*)w5836, "career.js:424 function"},
{(const void*)f5927, "career.js:812 x"},
{(const void*)f5952, "career.js:886 giveFan"},
{(const void*)f6041, "shoprudy.js:30 at19"},
{(const void*)w6137, "shopunder.js:37 at"},
{(const void*)w6157, "shopollie.js:55 function"},
{(const void*)w6160, "shopollie.js:58 function"},
{(const void*)w6272, "shopdrive.js:53 function"},
{(const void*)w6478, "shopshed.js:263 function"},
{(const void*)f6694, "shopdeal.js:84 hand2"},
{(const void*)f6885, "main.js:551 callCareer"}, {(const void*)w6885, "main.js:551 callCareer"},
{(const void*)w6985, "draw.js:63 end"},
{(const void*)w7048, "draw.js:210 function"},
{(const void*)w7058, "draw.js:227 glare"},
{(const void*)w7154, "draw.js:379 draw"},
{(const void*)w7207, "dials2.js:105 back"},
{(const void*)w7271, "dials2.js:287 live"},
{(const void*)w7329, "dials2.js:414 function"},
{(const void*)w7331, "dials2.js:418 back"},
{(const void*)w7346, "dials2.js:461 live"},
{(const void*)w7491, "dials.js:276 X"},
{(const void*)w7505, "dials.js:305 live"},
{(const void*)w7530, "dials.js:360 live"},
{(const void*)w7581, "dials.js:421 cell"},
{(const void*)w7720, "clocks.js:154 function"},
{(const void*)w7767, "clocks.js:251 face7"},
{(const void*)w7803, "clocks.js:348 glowOf"},
{(const void*)w7850, "beat.js:9 constructor"},
{(const void*)w7861, "ready.js:17 say"},
{(const void*)w7921, "motion.js:48 step"},
{(const void*)w8044, "threewheel.js:21 function"},
{(const void*)w8058, "threewheel.js:46 front"},
{(const void*)w8100, "traffic.js:59 line"},
{(const void*)w8182, "traffic.js:232 function"},
{(const void*)w8264, "traffic.js:367 nose"},
{(const void*)w8364, "traffic.js:545 flat2"},
{(const void*)w8429, "traffic.js:654 first"},
{(const void*)w8434, "traffic.js:658 first"},
{(const void*)w8470, "eight.js:19 round3"},
{(const void*)w8690, "carart.js:1501 rgb4"},
{(const void*)w8747, "young.js:211 front"},
{(const void*)w8817, "bikes.js:32 disc"},
{(const void*)w8818, "bikes.js:35 chain"},
{(const void*)w8917, "street.js:532 dash"},
{(const void*)w8935, "icons.js:19 glassRound"},
{(const void*)w8982, "icons.js:520 rear"},
{(const void*)w9164, "hoods.js:51 draw"},
{(const void*)w9186, "hoods.js:82 draw"},
{(const void*)f9190, "hoods.js:87 at19"},
{(const void*)w9360, "blades.js:29 constructor"},
{(const void*)f9596, "germanydom.js:66 poly2"},
{(const void*)f9603, "germanydom.js:81 at19"},
{(const void*)w9619, "peoples.js:15 peopleAt"},
{(const void*)f9767, "alpsview.js:33 q2"},
{(const void*)w9851, "alpsview.js:149 wedding"},
{(const void*)w9905, "germanysights.js:69 function"},
{(const void*)w9976, "germanyland.js:18 rhine"},
{(const void*)w10101, "germanylittles.js:48 maytree"},
{(const void*)w10130, "germanylittles.js:96 function"},
{(const void*)w10155, "europe.js:23 function"},
{(const void*)w10193, "roadlamps.js:13 function"},
{(const void*)w10381, "roadfine.js:4 of"},
{(const void*)w10422, "roadcars.js:19 function"},
{(const void*)w10491, "roadfast.js:20 function"},
{(const void*)w10500, "roadfast.js:46 hunt"},
{(const void*)f10590, "roadclose.js:58 calm2"}, {(const void*)w10590, "roadclose.js:58 calm2"},
{(const void*)w10594, "roadclose.js:78 thin"},
{(const void*)w10773, "roadcount.js:31 function"},
{(const void*)w10817, "traffic.js:101 near14"},
{(const void*)w10839, "traffic.js:156 stays"},
{(const void*)w10864, "townlight.js:17 toned"},
{(const void*)w10883, "roadage.js:53 function"},
{(const void*)w10905, "roadage.js:78 function"},
{(const void*)w10979, "roadage.js:174 function"},
{(const void*)w10998, "figure.js:20 point"},
{(const void*)w11013, "figure.js:35 engine"},
{(const void*)w11163, "roadbeasts.js:5 P7"},
{(const void*)w11181, "moonsuit.js:16 DRESS"},
{(const void*)w11222, "stationkinds.js:19 lit4"},
{(const void*)w11271, "roadstop.js:48 r"},
{(const void*)w11289, "roadstop.js:113 step"},
{(const void*)w11316, "roadstop.js:148 move"},
{(const void*)f11324, "roadstop.js:179 on14"},
{(const void*)w11341, "restplace.js:60 low2"},
{(const void*)w11403, "stationplays.js:12 P8"},
{(const void*)g11427, "stationplays.js:88 function"}, {(const void*)w11427, "stationplays.js:88 function"},
{(const void*)g11479, "stationplays.js:117 function"}, {(const void*)w11479, "stationplays.js:117 function"},
{(const void*)w11580, "stationlife.js:123 near4"},
{(const void*)w11590, "stationlife.js:140 run"},
{(const void*)w11631, "stationlife.js:183 spot"},
{(const void*)w11659, "stationlife.js:219 locked"},
{(const void*)w11785, "roadherd.js:17 function"},
{(const void*)w11789, "roadherd.js:22 function"},
{(const void*)w11819, "shopwrecks.js:1 star"},
{(const void*)w11943, "cloudpaint.js:199 function"},
{(const void*)g11982, "clouds.js:175 relight"}, {(const void*)w11982, "clouds.js:175 relight"},
{(const void*)w12055, "wild.js:18 when"},
{(const void*)w12131, "wild.js:149 swarm"},
{(const void*)f12166, "weatherview.js:89 some2"}, {(const void*)w12166, "weatherview.js:89 some2"},
{(const void*)w12195, "weatherview.js:177 stones"},
{(const void*)w12229, "shopthings.js:48 caliper"},
{(const void*)w12253, "shopthings.js:96 vice"},
{(const void*)f12714, "alpsland.js:32 r4"},
{(const void*)w12770, "alpslittles.js:4 one6"},
{(const void*)w12813, "alpslittles.js:75 icerink"},
{(const void*)w12858, "nevadaview.js:10 pane6"},
{(const void*)w12869, "nevadaview.js:20 function"},
{(const void*)w12877, "nevadaview.js:30 trunk2"},
{(const void*)w12988, "nevadaview.js:284 hitcher"},
{(const void*)w13006, "nevadaview.js:303 function"},
{(const void*)w13016, "nevadaview.js:349 room"},
{(const void*)w13056, "nevadaland.js:30 tamarisk"},
{(const void*)f13148, "lap.js:14 rise"},
{(const void*)w13241, "nevadasights.js:104 sheepwagon"},
{(const void*)w13327, "nevadalittles.js:34 saltphoto"},
{(const void*)w13370, "nevadalittles.js:96 hoops"},
{(const void*)w13374, "nevadalittles.js:100 icecreamvan"},
{(const void*)w13460, "nevadacity.js:11 function"},
{(const void*)w13477, "nevadacity.js:51 function"},
{(const void*)w13565, "africaplants.js:28 reed"},
{(const void*)w13597, "africaplants.js:35 quiver"},
{(const void*)w13610, "africahouses.js:56 people"},
{(const void*)w13618, "africalittles.js:17 basin"},
{(const void*)w13629, "africalittles.js:33 elephants"},
{(const void*)w13752, "africaview.js:34 function"},
{(const void*)w13879, "africamarket.js:28 shoes"},
{(const void*)w14087, "asiaview.js:385 buffalojam"},
{(const void*)w14124, "asiaplaces.js:14 oilpalm"},
{(const void*)w14352, "africaplaces.js:231 blanketriders"},
{(const void*)w14484, "asiabazaar.js:66 phsar"},
{(const void*)w14491, "asiabazaar.js:75 tapthe"},
{(const void*)w14568, "floridaview.js:25 seagrape"},
{(const void*)f14604, "floridaview.js:146 w"},
{(const void*)w14625, "floridaview.js:175 function"},
{(const void*)w14632, "floridaview.js:184 chickees"},
{(const void*)w14701, "floridaview.js:261 evac"},
{(const void*)w14902, "floridaplaces.js:270 shellpickers"},
{(const void*)w15001, "florida.js:76 function"},
{(const void*)w15003, "florida.js:81 function"},
{(const void*)w15285, "mooncity.js:242 a"},
{(const void*)w15338, "moonlockview.js:118 mixc"},
{(const void*)w15369, "moonsights.js:46 watchers"},
{(const void*)f15396, "moonstation.js:66 H7"}, {(const void*)w15396, "moonstation.js:66 H7"},
{(const void*)w15405, "moonrest.js:7 glowAt"},
{(const void*)w15410, "moonrest.js:11 function"},
{(const void*)w15496, "dream.js:17 function"},
{(const void*)w15576, "japankit.js:105 function"},
{(const void*)w15644, "japantokyo.js:224 shine3"},
{(const void*)w15706, "japanplaces.js:42 sawmill"},
{(const void*)w15718, "japanplaces.js:55 function"},
{(const void*)w15769, "japanlittles.js:5 add8"},
{(const void*)w15815, "japanlittles.js:71 higanbana"},
{(const void*)w15880, "japanlittles.js:135 foxshrine"},
{(const void*)w15953, "japan.js:32 function"},
{(const void*)w15978, "track.js:10 steer2"},
{(const void*)w16007, "track.js:69 one11"},
{(const void*)w16078, "bridges.js:5 dim5"},
{(const void*)w16079, "bridges.js:7 near8"},
{(const void*)w16136, "roofs.js:26 function"},
{(const void*)w16366, "sites.js:148 cart"},
{(const void*)w16622, "moon.js:130 function"},
{(const void*)w16643, "moon.js:146 function"},
{(const void*)w16662, "moon.js:155 function"},
{(const void*)w16713, "moon.js:167 function"},
{(const void*)w16817, "houses.js:8 read4"},
{(const void*)w16912, "skyline.js:8 florida"},
{(const void*)f17124, "scene.js:269 B14"},
{(const void*)w17168, "scene.js:305 function"},
{(const void*)w17224, "scene.js:380 function"},
{(const void*)w17385, "out.js:17 weld"},
{(const void*)w17578, "moonview.js:88 rooms"},
{(const void*)w17827, "view.js:201 shade"},
{(const void*)w17866, "cab.js:61 lowest"},
{(const void*)w17998, "scene.js:250 run5"},
{(const void*)w18047, "scene.js:402 kicked"},
{(const void*)w18067, "scene.js:516 wants"},
{(const void*)w18118, "crash.js:9 clamp22"},
{(const void*)w18129, "crash.js:25 stand"},
{(const void*)w18134, "crash.js:42 outside"},
{(const void*)w18135, "crash.js:43 speed"},
{(const void*)w18223, "strip.js:23 function"},
{(const void*)w18282, "profile.js:4 pre"},
{(const void*)w18328, "garage.js:43 car"},
{(const void*)w18441, "wheel.js:34 step"},
{(const void*)w18482, "rivals.js:109 aside"},
{(const void*)w18524, "eveningroad.js:48 closed"},
{(const void*)w18602, "crowd.js:164 tick"},
{(const void*)w18647, "crowd.js:260 function"},
{(const void*)w18651, "crowd.js:268 ctxOk"},
{(const void*)w18702, "surroundlife.js:34 function"},
{(const void*)w18845, "surroundlife.js:185 function"},
{(const void*)w18857, "surroundlife.js:197 function"},
{(const void*)w18920, "surround.js:53 function"},
{(const void*)w18931, "surround.js:64 function"},
{(const void*)w18934, "surround.js:67 function"},
{(const void*)f19295, "announcer.js:62 of4"},
{(const void*)w19322, "announcer.js:82 function"},
{(const void*)w19422, "stage.js:119 function"},
{(const void*)w19533, "venue.js:128 function"},
{(const void*)w19682, "bend.js:8 constructor"},
{(const void*)w19718, "reins.js:55 space"},
{(const void*)f19719, "reins.js:56 steel"},
{(const void*)w19783, "tour.js:56 watch"},
{(const void*)w19839, "tour.js:197 thirsty"},
{(const void*)w19841, "tour.js:202 wear"},
{(const void*)w19947, "hello.js:27 function"},
{(const void*)w19978, "hello.js:50 tell"},
{(const void*)w20248, "story.js:223 none"},
{(const void*)w20249, "story.js:228 only"},
{(const void*)w20263, "story.js:248 log"},
{(const void*)w20406, "story.js:490 function"},
{(const void*)w20445, "career.js:16 round52"},
{(const void*)w20478, "career.js:130 ollieDoes"},
{(const void*)w20531, "career.js:248 ready6"},
{(const void*)w20548, "career.js:300 useHorns2"},
{(const void*)w20856, "career.js:901 function"},
{(const void*)w20978, "career.js:1032 function"},
{(const void*)w20988, "career.js:1044 function"},
{(const void*)w20991, "career.js:1046 order"},
{(const void*)w20995, "career.js:1048 function"},
{(const void*)w21077, "careerrun.js:68 tick"},
{(const void*)w21216, "shopmarta.js:41 function"},
{(const void*)w21268, "shopollie.js:1 rest"},
{(const void*)w21292, "shopollie.js:7 rng3"},
{(const void*)w21305, "shopollie.js:36 function"},
{(const void*)w21321, "shopollie.js:82 posts2"},
{(const void*)w21352, "shopollie.js:107 function"},
{(const void*)w21415, "shopollie.js:182 function"},
{(const void*)w21462, "shophome.js:1 key"},
{(const void*)w21476, "shopdrive.js:1 extras"},
{(const void*)w21507, "shopdrive.js:62 function"},
{(const void*)w21659, "shophome.js:146 function"},
{(const void*)w21699, "shopshed.js:57 function"},
{(const void*)w21758, "shopshed.js:114 play"},
{(const void*)w21759, "shopshed.js:115 truth"},
{(const void*)w21765, "shopshed.js:150 lying4"},
{(const void*)w22018, "shopsound.js:36 function"},
{(const void*)w22060, "shop.js:45 where"},
{(const void*)w22091, "shop.js:67 layout"},
{(const void*)f22101, "shop.js:83 layer"},
{(const void*)w22117, "shop.js:93 function"},
{(const void*)w22183, "shopview.js:45 function"},
{(const void*)w22222, "shopdeal.js:55 function"},
{(const void*)w22397, "firstplaces.js:158 function"},
{(const void*)w22441, "firstevening.js:77 turning"},
{(const void*)w22581, "tin.js:109 function"},
{(const void*)w22595, "lastweek.js:26 count"},
{(const void*)w22670, "weekcard.js:73 over"},
{(const void*)w22745, "weekcard.js:131 function"},
{(const void*)w22931, "storyart.js:75 back"},
{(const void*)w23012, "storyart.js:121 ramp"},
{(const void*)w23123, "storyart.js:181 live"},
{(const void*)w23160, "storyart.js:195 nilsnear"},
{(const void*)w23206, "storyart.js:209 function"},
{(const void*)w23249, "storyart.js:224 what"},
{(const void*)w23283, "storyart.js:250 since"},
{(const void*)w23330, "roadpages.js:19 function"},
{(const void*)w23357, "roadpages.js:39 card"},
{(const void*)w23387, "roadcards.js:37 live"},
{(const void*)w23472, "roadcards.js:102 back"},
{(const void*)w23570, "careerview.js:145 event_"},
{(const void*)w23589, "careerview.js:157 function"},
{(const void*)w23639, "careerview.js:210 function"},
{(const void*)w23772, "main.js:94 welcome"},
{(const void*)w23789, "main.js:168 warmth"},
{(const void*)w23791, "main.js:175 function"},
{(const void*)w23809, "main.js:233 can5"},
{(const void*)w23884, "main.js:302 function"},
{(const void*)f23985, "main.js:399 at19"},
{(const void*)w24032, "main.js:435 function"},
{(const void*)w24055, "main.js:449 function"},
{(const void*)w24058, "main.js:454 learn2"},
{(const void*)w24094, "main.js:474 display"},
{(const void*)w24164, "main.js:552 site"},
{(const void*)w24291, "main.js:635 function"},
{(const void*)w24297, "main.js:636 function"},
{(const void*)w24309, "main.js:643 back"},
{(const void*)w24372, "makerwork.js:3 say5"},
{(const void*)endOf24, nullptr}};
extern const size_t PLACED24 = sizeof PLACES24 / sizeof(Place);
