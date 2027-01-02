#include "game.hpp"
// t 10793
Value f70(double x_9190, double y_9191, double z_9192, double X_9184, double c2_9187, double Z7_9185, double s2_9186) { 
return listed({Value(((X_9184 + ((x_9190 - X_9184) * c2_9187)) + ((z_9192 - Z7_9185) * s2_9186))), Value(y_9191), Value(((Z7_9185 - ((x_9190 - X_9184) * s2_9186)) + ((z_9192 - Z7_9185) * c2_9187)))});
}
// lean 18548
Value f154(Value folds3_9657, Value axles_9658, double W9_9659, double H7_9660, double s2_9661, double x02_9662, Value high4_9663) { Globals& G = *now_; 
Value E2_9664 = ({ const Value t2059[] = {Value((W9_9659 * H7_9660))}; construct(global(NM(205), SITE(939)), t2059, uint32_t(1)); });
if (!truthy(({ Value t2061; t2061 = ({ const Value t2062 = folds3_9657; if (t2062.none()) goto L2060; lengthOf(t2062, SITE(940)); }); L2060: t2061; }))) {
return E2_9664;
}
Value all6_9665 = ({ const Value t2065 = ({ const Value t2063 = folds3_9657; ({ const Value t2064[] = {Value(function(w155, "", 1, {}, 2))}; invoke(t2063, NM(206), SITE(941), t2064, uint32_t(1)); }); }); ({ const Value t2066[] = {Value(function(w157, "", 2, {}, 2))}; invoke(t2065, NM(78), SITE(942), t2066, uint32_t(1)); }); }); Value one11_9666 = Value(array());
for (Walk t2067(all6_9665); t2067.next();) { Value f3_9671 = t2067.now();
{
const Value t2068 = listOf(element(get(f3_9671, NM(207), SITE(943)), 0.0)); Value x_9672 = element(t2068, 0.0); Value y_9673 = element(t2068, 1.0); Value g_9674 = ({ const Value t2069 = one11_9666; ({ const Value t2070[] = {Value(function(w158, "", 1, {f3_9671, x_9672, y_9673}, 2))}; invoke(t2069, NM(208), SITE(944), t2070, uint32_t(1)); }); });
if (truthy(g_9674)) {
{
(void)({ const Value t2074 = ({ Arr* t2071 = array(2); spread(t2071, ({ const Value t2072 = get(g_9674, NM(207), SITE(945)); ({ const Value t2073[] = {Value(function(w159, "", 1, {x_9672}, 2))}; invoke(t2072, NM(70), SITE(946), t2073, uint32_t(1)); }); })); spread(t2071, get(f3_9671, NM(207), SITE(947))); Value{t2071}; }); set(g_9674, NM(207), t2074, SITE(948)); t2074; });
(void)({ const double t2076 = (num(({ Value t2075 = get(g_9674, NM(152), SITE(949)); add(t2075, get(f3_9671, NM(152), SITE(950))); })) / 2.0); set(g_9674, NM(152), Value(t2076), SITE(951)); t2076; });
}
} else {
(void)({ const Value t2077 = one11_9666; ({ const Value t2078[] = {({ Obj* t2079 = object(1); copyInto(t2079, f3_9671); Value{t2079}; })}; invoke(t2077, NM(2), SITE(952), t2078, uint32_t(1)); }); });
}
}
}
for (Walk t2080(one11_9666); t2080.next();) { const Value t2081 = t2080.now(); needObject(t2081); Value L5_9677 = get(t2081, NM(207), SITE(953)); Value k_9678 = get(t2081, NM(152), SITE(954)); Value arch4_9679 = get(t2081, NM(209), SITE(955));
{
if (less(lengthOf(L5_9677, SITE(956)), Value(2.0), 0)) {
continue;
}
Value xs_9680 = ({ const Value t2082 = L5_9677; ({ const Value t2083[] = {Value(function(w160, "", 1, {}, 2))}; invoke(t2082, NM(16), SITE(957), t2083, uint32_t(1)); }); }); double lo_9681 = num(({ const Value t2084 = global(NM(14), SITE(958)); ({ Arr* t2085 = array(1); spread(t2085, xs_9680); const Value t2085r = invoke(t2084, NM(134), SITE(959), t2085->a, uint32_t(t2085->n)); keep(t2085); t2085r; }); })); double hi_9682 = num(({ const Value t2086 = global(NM(14), SITE(960)); ({ Arr* t2087 = array(1); spread(t2087, xs_9680); const Value t2087r = invoke(t2086, NM(130), SITE(961), t2087->a, uint32_t(t2087->n)); keep(t2087); t2087r; }); })); double fade_9683 = ({ const double t2088 = Jmin(16.0, ((hi_9682 - lo_9681) * 0.3)); truthy(t2088) ? t2088 : 1.0; }); Value best2_9684 = ({ const Value t2090 = ({ const Value t2089[] = {Value((W9_9659 * H7_9660))}; construct(global(NM(205), SITE(962)), t2089, uint32_t(1)); }); ({ const Value t2091[] = {Value(0.0)}; invoke(t2090, NM(204), SITE(963), t2091, uint32_t(1)); }); }); Value D11_9685 = ({ const Value t2093 = ({ const Value t2092[] = {Value((W9_9659 * H7_9660))}; construct(global(NM(205), SITE(964)), t2092, uint32_t(1)); }); ({ const Value t2094[] = {Value(1000000000.0)}; invoke(t2093, NM(204), SITE(965), t2094, uint32_t(1)); }); });
{ double n3_9687 = 1.0;
for (; ({ double t2096 = n3_9687; less(Value(t2096), lengthOf(L5_9677, SITE(966)), 0); }); (n3_9687 = (n3_9687 + 1.0))) {
{
const Value t2097 = listOf(element(L5_9677, (n3_9687 - 1.0))); Value a2_9688 = element(t2097, 0.0); Value b_9689 = element(t2097, 1.0); const Value t2098 = listOf(element(L5_9677, n3_9687)); Value c2_9690 = element(t2098, 0.0); Value d_9691 = element(t2098, 1.0);
if (({ Value t2099 = a2_9688; less(t2099, c2_9690, 1); })) {
(void)({ const Value t2100 = listed({c2_9690, d_9691, a2_9688, b_9689}); const Value t2101 = listOf(t2100); a2_9688 = element(t2101, 0.0); b_9689 = element(t2101, 1.0); c2_9690 = element(t2101, 2.0); d_9691 = element(t2101, 3.0); t2100; });
}
double w_9692 = ({ Value t2102 = c2_9690; (num(t2102) - num(a2_9688)); });
if ((w_9692 < 0.02)) {
continue;
}
double cos13_9693 = (w_9692 / Jhypot(w_9692, ({ Value t2103 = d_9691; (num(t2103) - num(b_9689)); })));
if ((cos13_9693 < 0.3)) {
continue;
}
{ double X_9694 = Jmax(0.0, std::ceil(((num(a2_9688) - x02_9662) * s2_9661)));
for (; ({ double t2105 = X_9694; (t2105 <= Jmin((W9_9659 - 1.0), std::floor(((num(c2_9690) - x02_9662) * s2_9661)))); }); (X_9694 = (X_9694 + 1.0))) {
{
double x_9695 = (x02_9662 + (X_9694 / s2_9661)); Value y_9696 = ({ Value t2108 = b_9689; add(t2108, Value((({ double t2107 = ({ Value t2106 = d_9691; (num(t2106) - num(b_9689)); }); (t2107 * (x_9695 - num(a2_9688))); }) / w_9692))); });
double K2_9697 = ({ double t2114 = ({ double t2112 = ({ double t2110 = (num(k_9678) * G.HOW2_602); (t2110 * num(({ const Value t2109[] = {Value(((cos13_9693 - 0.3) / 0.5))}; call(G.soft_604, undefined, t2109, uint32_t(1)); }))); }); (t2112 * num(({ const Value t2111[] = {Value(((x_9695 - lo_9681) / fade_9683))}; call(G.soft_604, undefined, t2111, uint32_t(1)); }))); }); (t2114 * num(({ const Value t2113[] = {Value(((hi_9682 - x_9695) / fade_9683))}; call(G.soft_604, undefined, t2113, uint32_t(1)); }))); });
if (truthy(arch4_9679)) {
for (Walk t2115(axles_9658); t2115.next();) { const Value t2116 = listOf(t2115.now()); Value wx_9700 = element(t2116, 0.0); Value r4_9701 = element(t2116, 2.0);
{
double q2_9702 = (std::fabs((x_9695 - num(wx_9700))) / num(r4_9701));
if ((q2_9702 < 1.25)) {
(void)(K2_9697 = ({ double t2118 = K2_9697; (t2118 * (1.0 - (2.0 * num(({ const Value t2117[] = {Value(((1.25 - q2_9702) / 0.25))}; call(G.soft_604, undefined, t2117, uint32_t(1)); }))))); }));
}
}
}
}
double y02_9698 = Jmax(0.0, std::floor((((num(high4_9663) - num(y_9696)) - 30.0) * s2_9661))); double y12_9699 = Jmin((H7_9660 - 1.0), std::ceil((((num(high4_9663) - num(y_9696)) + 30.0) * s2_9661)));
{ double Y_9703 = y02_9698;
for (; (Y_9703 <= y12_9699); (Y_9703 = (Y_9703 + 1.0))) {
{
double e_9704 = (((num(high4_9663) - (Y_9703 / s2_9661)) - num(y_9696)) * cos13_9693); double m3_9705 = std::fabs(e_9704); double at19_9706 = ({ double t2120 = (Y_9703 * W9_9659); (t2120 + X_9694); });
if (less(Value(m3_9705), element(D11_9685, at19_9706), 0)) {
{
(void)({ const double t2121 = m3_9705; put(D11_9685, Value(at19_9706), Value(t2121)); t2121; });
(void)({ const double t2125 = ({ double t2124 = ({ double t2122 = (K2_9697 * std::tanh((e_9704 / 0.55))); (t2122 * std::exp(((-m3_9705) / G.REACH_603))); }); (t2124 * num(({ const Value t2123[] = {Value(((30.0 - m3_9705) / 12.0))}; call(G.soft_604, undefined, t2123, uint32_t(1)); }))); }); put(best2_9684, Value(at19_9706), Value(t2125)); t2125; });
}
}
}
} }
}
} }
}
} }
{ double n3_9707 = 0.0;
for (; ({ double t2127 = n3_9707; less(Value(t2127), lengthOf(E2_9664, SITE(967)), 0); }); (n3_9707 = (n3_9707 + 1.0))) {
(void)({ const Value t2128 = E2_9664; const Value t2129 = Value(n3_9707); const Value t2130 = element(t2128, t2129); const Value t2131 = add(t2130, element(best2_9684, n3_9707)); put(t2128, t2129, t2131); t2131; });
} }
}
}
return E2_9664;
}
// function 19255
Value w167(const Call& c) { (void)c;     Value a2_9742 = c[0]; Value b_9743 = c[1]; 
return Value((num(a2_9742) - num(b_9743)));
}
// dir 19754
double f192(Value i_10061, Value q2_10056, double e_10057) { 
Value a2_10062 = element(q2_10056, Jmax(0.0, (num(i_10061) - 1.0))); Value b_10063 = element(q2_10056, Jmin(e_10057, num(add(i_10061, Value(1.0)))));
return ({ double t2744 = ({ Value t2742 = element(b_10063, 1.0); (num(t2742) - num(element(a2_10062, 1.0))); }); std::atan2(t2744, ({ Value t2743 = element(b_10063, 0.0); (num(t2743) - num(element(a2_10062, 0.0))); })); });
}
// opened 23616
Value f259(Value st6_10567) { Globals& G = *now_; 
const Value t3606 = listOf(({ const Value t3604 = ({ const Value t3602 = st6_10567; ({ const Value t3603[] = {TX(255)}; invoke(t3602, NM(20), SITE(1844), t3603, uint32_t(1)); }); }); ({ const Value t3605[] = {Value(function(w260, "", 1, {}, 2))}; invoke(t3604, NM(16), SITE(1845), t3605, uint32_t(1)); }); })); Value holes2_10568 = element(t3606, 0.0); Value more8_10569 = tail(t3606, 1); const Value t3611 = listOf(({ const Value t3609 = ({ const Value t3607 = holes2_10568; ({ const Value t3608[] = {TX(243)}; invoke(t3607, NM(20), SITE(1846), t3608, uint32_t(1)); }); }); ({ const Value t3610[] = {Value(function(w261, "", 1, {}, 2))}; invoke(t3609, NM(16), SITE(1847), t3610, uint32_t(1)); }); })); Value head6_10570 = element(t3611, 0.0); Value L5_10571 = tail(t3611, 1); const Value t3616 = listOf(({ const Value t3614 = ({ const Value t3612 = head6_10570; ({ const Value t3613[] = {regex(TX(244), "")}; invoke(t3612, NM(20), SITE(1848), t3613, uint32_t(1)); }); }); ({ const Value t3615[] = {global(NM(305), SITE(1849))}; invoke(t3614, NM(16), SITE(1850), t3615, uint32_t(1)); }); })); Value n3_10572 = element(t3616, 0.0); Value t3617 = element(t3616, 1.0); if (t3617.undef()) t3617 = Value(0.0); Value turn8_10573 = t3617; Value p_10574 = construct(global(NM(274), SITE(1851)), nullptr, uint32_t(0)); Value q2_10575 = construct(global(NM(274), SITE(1852)), nullptr, uint32_t(0)); Value plate6_10576 = construct(global(NM(274), SITE(1853)), nullptr, uint32_t(0)); Value star3_10577 = Value(object());
for (Walk t3618(more8_10569); t3618.next();) { Value t_10580 = t3618.now();
{
const Value t3621 = listOf(({ const Value t3619 = t_10580; ({ const Value t3620[] = {regex(TX(244), "")}; invoke(t3619, NM(20), SITE(1854), t3620, uint32_t(1)); }); })); Value k_10581 = element(t3621, 0.0); Value v_10582 = tail(t3621, 1);
(void)({ const Value t3626 = (equal(k_10581, TX(33)) ? ({ const Value t3622 = v_10582; ({ const Value t3623[] = {TX(67)}; invoke(t3622, NM(17), SITE(1855), t3623, uint32_t(1)); }); }) : ({ const Value t3624 = v_10582; ({ const Value t3625[] = {Value(function(w262, "", 1, {}, 2))}; invoke(t3624, NM(16), SITE(1856), t3625, uint32_t(1)); }); })); put(star3_10577, k_10581, t3626); t3626; });
}
}
(void)({ const Value t3627 = plate6_10576; ({ const Value t3628[] = {Value(1.0), Value(0.0)}; invoke(t3627, NM(326), SITE(1857), t3628, uint32_t(2)); }); });
(void)({ const Value t3629 = plate6_10576; ({ const Value t3630[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t3629, NM(275), SITE(1858), t3630, uint32_t(5)); }); });
(void)({ const Value t3631 = plate6_10576; invoke(t3631, NM(277), SITE(1859), nullptr, uint32_t(0)); });
{ double i_10584 = 0.0;
for (; less(Value(i_10584), n3_10572, 0); (i_10584 = (i_10584 + 1.0))) {
{
double t_10585 = ({ double t3634 = (({ double t3633 = (-i_10584); (t3633 * G.TAU6_678); }) / num(n3_10572)); (t3634 + ((num(turn8_10573) * G.TAU6_678) / 360.0)); }); double c2_10586 = (std::cos(t_10585) / 100.0); double d_10587 = (std::sin(t_10585) / 100.0);
for (Walk t3635(listed({p_10574, plate6_10576})); t3635.next();) { Value o_10591 = t3635.now();
for (Walk t3636(L5_10571); t3636.next();) { Value l_10592 = t3636.now();
(void)({ Value t3637 = made(SHAPE(36), {Value(function(w264, "moveTo", 2, {o_10591, Value(c2_10586), Value(d_10587)}, 2)), Value(function(w265, "lineTo", 2, {o_10591, Value(c2_10586), Value(d_10587)}, 2)), Value(function(w266, "bezierCurveTo", 6, {o_10591, Value(c2_10586), Value(d_10587)}, 2)), Value(function(w267, "closePath", 0, {o_10591}, 2)), Value(function(w268, "arc", 6, {o_10591, Value(t_10585), Value(c2_10586), Value(d_10587)}, 2))}); f239(t3637, l_10592, Value(array()), undefined); });
}
}
(void)({ const Value t3638 = q2_10575; ({ Arr* t3639 = array(1); spread(t3639, f263(Value(0.0), Value(15.0), c2_10586, d_10587)); const Value t3639r = invoke(t3638, NM(326), SITE(1860), t3639->a, uint32_t(t3639->n)); keep(t3639); t3639r; }); });
(void)({ const Value t3640 = q2_10575; ({ Arr* t3641 = array(1); spread(t3641, f263(Value(0.0), Value(95.0), c2_10586, d_10587)); const Value t3641r = invoke(t3640, NM(276), SITE(1861), t3641->a, uint32_t(t3641->n)); keep(t3641); t3641r; }); });
}
} }
if (truthy(get(star3_10577, NM(339), SITE(1862)))) {
{
Value P15_10609 = ({ const Value t3644 = ({ const Value t3642 = get(star3_10577, NM(339), SITE(1863)); ({ const Value t3643[] = {regex(TX(256), "g")}; invoke(t3642, NM(309), SITE(1864), t3643, uint32_t(1)); }); }); ({ const Value t3645[] = {Value(function(w269, "", 1, {}, 2))}; invoke(t3644, NM(16), SITE(1865), t3645, uint32_t(1)); }); }); Value M7_10610 = listed({listed({Value(7.9), Value(95.5)}), listed({Value(7.9), Value(78.0)}), listed({Value(8.1), Value(62.0)}), listed({Value(8.8), Value(47.0)}), listed({Value(8.2), Value(38.0)}), listed({Value(6.0), Value(29.0)}), listed({Value(4.2), Value(17.0)})});
(void)({ const Value t3646 = construct(global(NM(274), SITE(1866)), nullptr, uint32_t(0)); set(star3_10577, NM(340), t3646, SITE(1867)); t3646; });
(void)({ const Value t3647 = construct(global(NM(274), SITE(1868)), nullptr, uint32_t(0)); set(star3_10577, NM(341), t3647, SITE(1869)); t3647; });
{ double i_10612 = 0.0;
for (; less(Value(i_10612), n3_10572, 0); (i_10612 = (i_10612 + 1.0))) {
for (Walk t3649(listed({Value((-1.0)), Value(1.0)})); t3649.next();) { Value g_10613 = t3649.now();
{
double t_10614 = ({ double t3651 = (({ double t3650 = (-i_10612); (t3650 * G.TAU6_678); }) / num(n3_10572)); (t3651 + ((num(turn8_10573) * G.TAU6_678) / 360.0)); }); double c2_10615 = (std::cos(t_10614) / 100.0); double d_10616 = (std::sin(t_10614) / 100.0); Value f3_10617 = Value(function(w270, "f3", 1, {g_10613, Value(c2_10615), Value(d_10616)}, 2));
(void)({ const Value t3652 = P15_10609; ({ const Value t3653[] = {Value(function(w271, "", 2, {star3_10577, f3_10617}, 2))}; invoke(t3652, NM(21), SITE(1870), t3653, uint32_t(1)); }); });
(void)({ const Value t3654 = get(star3_10577, NM(340), SITE(1871)); invoke(t3654, NM(277), SITE(1872), nullptr, uint32_t(0)); });
(void)({ const Value t3656 = star3_10577; Value t3655 = get(t3656, NM(342), SITE(1873)); if (!truthy(t3655)) { t3655 = construct(global(NM(274), SITE(1875)), nullptr, uint32_t(0)); set(t3656, NM(342), t3655, SITE(1874)); } t3655; });
(void)({ const Value t3657 = get(star3_10577, NM(342), SITE(1876)); ({ Arr* t3658 = array(1); spread(t3658, ({ const Value t3659[] = {element(P15_10609, 1.0)}; call(f3_10617, undefined, t3659, uint32_t(1)); })); const Value t3658r = invoke(t3657, NM(326), SITE(1877), t3658->a, uint32_t(t3658->n)); keep(t3658); t3658r; }); });
(void)({ const Value t3660 = get(star3_10577, NM(342), SITE(1878)); ({ Arr* t3661 = array(1); spread(t3661, ({ const Value t3662[] = {element(P15_10609, 2.0)}; call(f3_10617, undefined, t3662, uint32_t(1)); })); const Value t3661r = invoke(t3660, NM(276), SITE(1879), t3661->a, uint32_t(t3661->n)); keep(t3661); t3661r; }); });
(void)({ const Value t3663 = get(star3_10577, NM(342), SITE(1880)); ({ Arr* t3664 = array(1); spread(t3664, ({ const Value t3665[] = {element(P15_10609, 3.0)}; call(f3_10617, undefined, t3665, uint32_t(1)); })); const Value t3664r = invoke(t3663, NM(276), SITE(1881), t3664->a, uint32_t(t3664->n)); keep(t3664); t3664r; }); });
(void)({ const Value t3666 = get(star3_10577, NM(342), SITE(1882)); ({ Arr* t3667 = array(1); spread(t3667, ({ const Value t3668[] = {element(P15_10609, 0.0)}; call(f3_10617, undefined, t3668, uint32_t(1)); })); const Value t3667r = invoke(t3666, NM(276), SITE(1883), t3667->a, uint32_t(t3667->n)); keep(t3667); t3667r; }); });
(void)({ const Value t3669 = get(star3_10577, NM(341), SITE(1884)); ({ Arr* t3670 = array(1); spread(t3670, ({ const Value t3671[] = {element(M7_10610, 0.0)}; call(f3_10617, undefined, t3671, uint32_t(1)); })); const Value t3670r = invoke(t3669, NM(326), SITE(1885), t3670->a, uint32_t(t3670->n)); keep(t3670); t3670r; }); });
{ double k_10622 = 1.0;
for (; ({ double t3673 = k_10622; (t3673 < (num(lengthOf(M7_10610, SITE(1886))) - 1.0)); }); (k_10622 = (k_10622 + 1.0))) {
(void)({ const Value t3674 = get(star3_10577, NM(341), SITE(1887)); ({ Arr* t3675 = array(2); spread(t3675, ({ const Value t3676[] = {element(M7_10610, k_10622)}; call(f3_10617, undefined, t3676, uint32_t(1)); })); spread(t3675, ({ const Value t3677[] = {listed({Value((num(({ Value t3678 = element(element(M7_10610, k_10622), 0.0); add(t3678, element(element(M7_10610, (k_10622 + 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t3679 = element(element(M7_10610, k_10622), 1.0); add(t3679, element(element(M7_10610, (k_10622 + 1.0)), 1.0)); })) / 2.0))})}; call(f3_10617, undefined, t3677, uint32_t(1)); })); const Value t3675r = invoke(t3674, NM(327), SITE(1888), t3675->a, uint32_t(t3675->n)); keep(t3675); t3675r; }); });
} }
}
}
} }
}
}
return ({ const Value t3680 = global(NM(50), SITE(1889)); ({ const Value t3681[] = {listed({p_10574, q2_10575, Value(1.0), plate6_10576}), made(SHAPE(37), {star3_10577})}; invoke(t3680, NM(55), SITE(1890), t3681, uint32_t(2)); }); });
}
// function 25214
Value w357(const Call& c) { (void)c;   const Value ctx_10778 = c.fn->held_()[0]; const Value rgb12_10816 = c.fn->held_()[1]; const Value base11_10806 = c.fn->held_()[2]; const double fin2_10793 = num(c.fn->held_()[3]); const double u_10804 = num(c.fn->held_()[4]);  Value q2_11166 = c[0]; 
return f323(q2_11166, 0.0, ctx_10778, rgb12_10816, base11_10806, fin2_10793, u_10804);
}
// stream 37671
Value f379(Value time_11321, double rate_11322, double j_11323, Value n3_11324, Value off3_11325) { Globals& G = *now_; if (missing(off3_11325)) off3_11325 = Value(0.0); 
double p_11326 = (num(time_11321) * rate_11322); double A3_11327 = Jmin((0.42 / num(n3_11324)), 0.15); double q2_11328 = ((j_11323 * 1.71) + (num(off3_11325) * 5.3));
return ({ const Value t5840[] = {add(add(Value((p_11326 + (j_11323 / num(n3_11324)))), off3_11325), Value((A3_11327 * ((0.6 * std::sin(((p_11326 * 3.9) + (q2_11328 * 2.3)))) + (0.4 * std::sin((((p_11326 * 2.3) + (q2_11328 * 4.1)) + 1.0)))))))}; call(G.frac_1000, undefined, t5840, uint32_t(1)); });
}
// ellipse 37908
Value w408(const Call& c) { (void)c; Value self = c.self;  Box* NEW_11387 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11376 = c.fn->held_()[1];  Value x_11462 = c[0]; Value y_11463 = c[1]; Value r4_11464 = c[2]; Value s2_11465 = c[3]; Value t_11466 = c[4]; Value a2_11467 = c[5]; Value b_11468 = c[6]; Value q2_11469 = c[7]; 
(void)({ const Value t6023 = get(get(NEW_11387->v, NM(324), SITE(3635)), NM(220), SITE(3636)); ({ const Value t6024[] = {self, x_11462, y_11463, r4_11464, s2_11465, t_11466, a2_11467, b_11468, q2_11469}; invoke(t6023, NM(467), SITE(3637), t6024, uint32_t(9)); }); });
(void)({ const Value t6025 = get(own9_11376, NM(324), SITE(3638)); ({ const Value t6026[] = {self, x_11462, y_11463, r4_11464, s2_11465, t_11466, a2_11467, b_11468, q2_11469}; invoke(t6025, NM(467), SITE(3639), t6026, uint32_t(9)); }); });
return undefined;
}
// lines 38116
Value w427(const Call& c) { (void)c;   const Value ink2_11538 = c.fn->held_()[0]; const double w0_11542 = num(c.fn->held_()[1]); const Value c2_11529 = c.fn->held_()[2]; const Value X_11540 = c.fn->held_()[3]; const Value Y_11541 = c.fn->held_()[4]; const Value col_11545 = c.fn->held_()[5]; const Value x_11536 = c.fn->held_()[6]; Box* ox_11546 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_11534 = num(c.fn->held_()[8]); const Value dir_11535 = c.fn->held_()[9]; const double y_11537 = num(c.fn->held_()[10]); const Value mat5_11539 = c.fn->held_()[11];  Value l_11564 = c[0]; Value t6127 = c[1]; if (t6127.undef()) t6127 = ink2_11538; Value q2_11565 = t6127; Value t6128 = c[2]; if (t6128.undef()) t6128 = Value(w0_11542); Value w_11566 = t6128; 
(void)({ const Value t6129 = c2_11529; invoke(t6129, NM(119), SITE(3702), nullptr, uint32_t(0)); });
for (Walk t6130(l_11564); t6130.next();) { Value p_11567 = t6130.now();
{ double i_11568 = 0.0;
for (; ({ double t6132 = i_11568; less(Value(t6132), lengthOf(p_11567, SITE(3703)), 0); }); (i_11568 = (i_11568 + 1.0))) {
(void)({ const Value t6133 = c2_11529; const Value t6134 = element(t6133, (truthy(i_11568) ? TX(257) : TX(258))); ({ const Value t6135[] = {f420(element(element(p_11567, i_11568), 0.0), x_11536, ox_11546, m3_11534, dir_11535), Value(f421(element(element(p_11567, i_11568), 1.0), y_11537, m3_11534))}; call(t6134, t6133, t6135, uint32_t(2)); }); });
} }
}
(void)({ const Value t6136 = f422(q2_11565, mat5_11539); set(c2_11529, NM(289), t6136, SITE(3704)); t6136; });
(void)({ const Value t6137 = w_11566; set(c2_11529, NM(290), t6137, SITE(3705)); t6137; });
(void)({ const Value t6138 = c2_11529; invoke(t6138, NM(291), SITE(3706), nullptr, uint32_t(0)); });
return undefined;
}
// hut2 45358
Value f575(Value K2_12873, Value x_12874, Value y_12875, Value m3_12876, Value o_12877) { Globals& G = *now_; 
if (truthy(({ const Value t8904 = ({ const Value t8899 = get(({ Value t8897 = get(K2_12873, NM(619), SITE(5428)); element(t8897, get(K2_12873, NM(620), SITE(5429))); }), NM(621), SITE(5430)); truthy(t8899) ? t8899 : get(({ Value t8898 = get(K2_12873, NM(619), SITE(5431)); element(t8898, get(K2_12873, NM(622), SITE(5432))); }), NM(621), SITE(5433)); }); !truthy(t8904) ? t8904 : Value((({ Value t8903 = ({ const Value t8900[] = {get(get(K2_12873, NM(515), SITE(5434)), NM(516), SITE(5435)), get(o_12877, NM(481), SITE(5436))}; call(G.pit_1330, undefined, t8900, uint32_t(2)); }); (num(t8903) * num(({ const Value t8901 = get(K2_12873, NM(515), SITE(5437)); ({ const Value t8902[] = {get(o_12877, NM(481), SITE(5438)), Value(function(w576, "", 1, {}, 2))}; invoke(t8901, NM(267), SITE(5439), t8902, uint32_t(2)); }); }))); }) > 0.02)); }))) {
return undefined;
}
const Value t8905 = K2_12873; needObject(t8905); Value c2_12878 = get(t8905, NM(186), SITE(5440)); Value css12_12879 = get(t8905, NM(479), SITE(5441)); Value mixc18_12880 = get(t8905, NM(480), SITE(5442)); Value L5_12881 = get(t8905, NM(207), SITE(5443)); Value sd_12882 = get(get(K2_12873, NM(515), SITE(5444)), NM(516), SITE(5445)); Value type_12884 = get(({ const Value t8906 = get(K2_12873, NM(515), SITE(5446)); ({ const Value t8907[] = {get(o_12877, NM(481), SITE(5447)), Value(12.0)}; invoke(t8906, NM(81), SITE(5448), t8907, uint32_t(2)); }); }), NM(623), SITE(5449));
if ((equal(type_12884, TX(571)) && (less(({ const Value t8908 = get(K2_12873, NM(104), SITE(5450)); ({ const Value t8909[] = {get(o_12877, NM(481), SITE(5451)), get(o_12877, NM(522), SITE(5452))}; invoke(t8908, NM(81), SITE(5453), t8909, uint32_t(2)); }); }), Value(2.5), 0) || (less(get(o_12877, NM(522), SITE(5454)), Value(150.0), 1) && less(({ const Value t8910 = get(K2_12873, NM(104), SITE(5455)); ({ const Value t8911[] = {get(o_12877, NM(481), SITE(5456))}; invoke(t8910, NM(90), SITE(5457), t8911, uint32_t(1)); }); }), Value(0.2), 1))))) {
return undefined;
}
Value k_12885 = ({ const Value t8912 = element(G.FARM_1348, type_12884); !t8912.none() ? t8912 : Value(0.0); });
if (less(f577(1.0, sd_12882, o_12877), Value(0.14), 0)) {
(void)(k_12885 = ({ Value t8913 = row({1.0, 0.0, 1.0, 0.0, 1.0, 5.0, 0.0, 0.0, 1.0, 0.0}); element(t8913, k_12885); }));
}
Value dim15_12886 = Value(function(w578, "dim15", 1, {css12_12879, mixc18_12880, K2_12873, o_12877, L5_12881}, 2)); Value X_12888 = Value(function(w580, "X", 1, {x_12874, m3_12876}, 2)); Value Yb_12889 = Value(function(w581, "Yb", 1, {y_12875, m3_12876}, 2)); Value ink2_12890 = ({ const Value t8914[] = {({ const Value t8915[] = {get(K2_12873, NM(49), SITE(5458)), get(L5_12881, NM(506), SITE(5459)), ({ const Value t8916 = K2_12873; ({ const Value t8917[] = {get(o_12877, NM(522), SITE(5460))}; invoke(t8916, NM(519), SITE(5461), t8917, uint32_t(1)); }); })}; call(mixc18_12880, undefined, t8915, uint32_t(3)); }), Value((less(get(o_12877, NM(522), SITE(5462)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_12879, undefined, t8914, uint32_t(2)); });
(void)({ const Value t8918 = ink2_12890; set(c2_12878, NM(289), t8918, SITE(5463)); t8918; });
(void)({ const double t8919 = 0.7; set(c2_12878, NM(290), Value(t8919), SITE(5464)); t8919; });
Value walls2_12892 = Value(array()); double w_12895 = (9.0 + (5.0 * num(f577(2.0, sd_12882, o_12877)))); Value TI_12896 = ({ Value t8920 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(128.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(92.0), Value(70.0)})}); element(t8920, double(i32((num(f577(3.0, sd_12882, o_12877)) * 3.0)) | i32(0.0))); });
double W9_12897 = w_12895;
if (equal(k_12885, Value(0.0))) {
{
if (less(f577(4.0, sd_12882, o_12877), Value(0.5), 0)) {
(void)({ double t8922 = (W9_12897 = (w_12895 + 4.0)); Value t8923 = ({ Value t8921 = listed({listed({Value(168.0), Value(104.0), Value(82.0)}), listed({Value(206.0), Value(198.0), Value(178.0)}), listed({Value(186.0), Value(172.0), Value(148.0)})}); element(t8921, double(i32((num(f577(5.0, sd_12882, o_12877)) * 3.0)) | i32(0.0))); }); f583(0.0, t8922, 5.0, 4.6, t8923, TI_12896, (less(f577(6.0, sd_12882, o_12877), Value(0.5), 0) ? 2.4 : 0.0), walls2_12892, dim15_12886, css12_12879, mixc18_12880, K2_12873, o_12877, L5_12881, c2_12878, X_12888, Yb_12889, x_12874, m3_12876, y_12875); });
} else {
(void)f584(0.0, w_12895, 5.2, 4.2, listed({Value(206.0), Value(196.0), Value(172.0)}), TI_12896, walls2_12892, dim15_12886, css12_12879, mixc18_12880, K2_12873, o_12877, L5_12881, c2_12878, X_12888, Yb_12889, x_12874, m3_12876, y_12875);
}
if (truthy(get(o_12877, NM(34), SITE(5465)))) {
(void)({ double t8924 = (W9_12897 + 3.0); f583(t8924, 16.0, 4.4, 4.4, listed({Value(146.0), Value(92.0), Value(74.0)}), TI_12896, MISSING, walls2_12892, dim15_12886, css12_12879, mixc18_12880, K2_12873, o_12877, L5_12881, c2_12878, X_12888, Yb_12889, x_12874, m3_12876, y_12875); });
}
}
} else {
if (equal(k_12885, Value(1.0))) {
{
(void)f584(0.0, w_12895, 5.6, 5.0, listed({Value(216.0), Value(206.0), Value(184.0)}), TI_12896, walls2_12892, dim15_12886, css12_12879, mixc18_12880, K2_12873, o_12877, L5_12881, c2_12878, X_12888, Yb_12889, x_12874, m3_12876, y_12875);
if (less(m3_12876, Value(0.9), 1)) {
{
(void)({ const Value t8925 = c2_12878; invoke(t8925, NM(119), SITE(5466), nullptr, uint32_t(0)); });
for (Walk t8926(listed({Value(2.8), Value(5.4)})); t8926.next();) { Value b_12920 = t8926.now();
{
(void)({ const Value t8927 = c2_12878; ({ const Value t8928[] = {f580(Value(0.0), x_12874, m3_12876), Value(f581(b_12920, y_12875, m3_12876))}; invoke(t8927, NM(326), SITE(5467), t8928, uint32_t(2)); }); });
(void)({ const Value t8929 = c2_12878; ({ const Value t8930[] = {f580(Value(w_12895), x_12874, m3_12876), Value(f581(b_12920, y_12875, m3_12876))}; invoke(t8929, NM(276), SITE(5468), t8930, uint32_t(2)); }); });
}
}
{ double e_12921 = 0.0;
for (; (e_12921 <= 4.0); (e_12921 = (e_12921 + 1.0))) {
{
(void)({ const Value t8932 = c2_12878; ({ const Value t8933[] = {f580(Value(((w_12895 * e_12921) / 4.0)), x_12874, m3_12876), Value(f581(Value(2.8), y_12875, m3_12876))}; invoke(t8932, NM(326), SITE(5469), t8933, uint32_t(2)); }); });
(void)({ const Value t8934 = c2_12878; ({ const Value t8935[] = {f580(Value(((w_12895 * e_12921) / 4.0)), x_12874, m3_12876), Value(f581(Value(5.4), y_12875, m3_12876))}; invoke(t8934, NM(276), SITE(5470), t8935, uint32_t(2)); }); });
}
} }
(void)({ const Value t8936 = f578(listed({Value(92.0), Value(62.0), Value(48.0)}), css12_12879, mixc18_12880, K2_12873, o_12877, L5_12881); set(c2_12878, NM(289), t8936, SITE(5471)); t8936; });
(void)({ const double t8937 = 0.8; set(c2_12878, NM(290), Value(t8937), SITE(5472)); t8937; });
(void)({ const Value t8938 = c2_12878; invoke(t8938, NM(291), SITE(5473), nullptr, uint32_t(0)); });
(void)({ const Value t8939 = ink2_12890; set(c2_12878, NM(289), t8939, SITE(5474)); t8939; });
}
}
if (truthy(get(o_12877, NM(34), SITE(5475)))) {
(void)f583((w_12895 + 2.0), 14.0, 4.6, 4.8, listed({Value(120.0), Value(86.0), Value(66.0)}), TI_12896, 1.0, walls2_12892, dim15_12886, css12_12879, mixc18_12880, K2_12873, o_12877, L5_12881, c2_12878, X_12888, Yb_12889, x_12874, m3_12876, y_12875);
}
}
} else {
if (equal(k_12885, Value(2.0))) {
{
(void)({ Value t8940 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(5.4)}), listed({Value((W9_12897 = 20.0)), Value(5.4)}), listed({Value(20.0), Value(0.0)})}); f582(t8940, f578(listed({Value(92.0), Value(68.0), Value(52.0)}), css12_12879, mixc18_12880, K2_12873, o_12877, L5_12881), c2_12878, X_12888, Yb_12889, x_12874, m3_12876, y_12875); });
(void)({ Value t8941 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)}), listed({Value(20.0), Value(2.0)}), listed({Value(20.0), Value(0.0)})}); f582(t8941, f578(listed({Value(206.0), Value(200.0), Value(186.0)}), css12_12879, mixc18_12880, K2_12873, o_12877, L5_12881), c2_12878, X_12888, Yb_12889, x_12874, m3_12876, y_12875); });
(void)({ Value t8942 = listed({listed({Value((-2.4)), Value(4.8)}), listed({Value(3.4), Value(11.4)}), listed({Value(16.6), Value(11.4)}), listed({Value(22.4), Value(4.8)})}); f582(t8942, f579(listed({Value(104.0), Value(86.0), Value(76.0)}), K2_12873, dim15_12886, css12_12879, mixc18_12880, o_12877, L5_12881), c2_12878, X_12888, Yb_12889, x_12874, m3_12876, y_12875); });
}
} else {
if (equal(k_12885, Value(3.0))) {
{
(void)({ double t8943 = (W9_12897 = (w_12895 + 7.0)); Value t8944 = listed({Value(152.0), Value(88.0), Value(70.0)}); Value t8945 = (less(f577(4.0, sd_12882, o_12877), Value(0.4), 0) ? listed({Value(122.0), Value(110.0), Value(90.0)}) : TI_12896); f583(0.0, t8943, 2.9, 6.2, t8944, t8945, (less(f577(5.0, sd_12882, o_12877), Value(0.6), 0) ? 3.0 : 0.0), walls2_12892, dim15_12886, css12_12879, mixc18_12880, K2_12873, o_12877, L5_12881, c2_12878, X_12888, Yb_12889, x_12874, m3_12876, y_12875); });
if (truthy(get(o_12877, NM(34), SITE(5476)))) {
(void)({ double t8946 = (W9_12897 + 4.0); Value t8947 = listed({Value(140.0), Value(80.0), Value(64.0)}); f583(t8946, 17.0, 3.4, 6.6, t8947, listed({Value(122.0), Value(110.0), Value(90.0)}), 3.0, walls2_12892, dim15_12886, css12_12879, mixc18_12880, K2_12873, o_12877, L5_12881, c2_12878, X_12888, Yb_12889, x_12874, m3_12876, y_12875); });
}
}
} else {
if (equal(k_12885, Value(4.0))) {
{
(void)({ Value t8948 = listed({Value(218.0), Value(210.0), Value(192.0)}); f584(0.0, (w_12895 * 0.9), 6.4, 5.0, t8948, G.SLATE_1034, walls2_12892, dim15_12886, css12_12879, mixc18_12880, K2_12873, o_12877, L5_12881, c2_12878, X_12888, Yb_12889, x_12874, m3_12876, y_12875); });
if (truthy(get(o_12877, NM(34), SITE(5477)))) {
(void)({ Value t8949 = listed({Value(200.0), Value(188.0), Value(166.0)}); f583(w_12895, 10.0, 5.0, 4.0, t8949, G.SLATE_1034, 1.0, walls2_12892, dim15_12886, css12_12879, mixc18_12880, K2_12873, o_12877, L5_12881, c2_12878, X_12888, Yb_12889, x_12874, m3_12876, y_12875); });
}
}
} else {
if (equal(k_12885, Value(5.0))) {
{
(void)({ double t8950 = (W9_12897 = (w_12895 + 3.0)); Value t8951 = listed({Value(226.0), Value(220.0), Value(204.0)}); f584(0.0, t8950, 5.8, 3.0, t8951, listed({Value(126.0), Value(86.0), Value(68.0)}), walls2_12892, dim15_12886, css12_12879, mixc18_12880, K2_12873, o_12877, L5_12881, c2_12878, X_12888, Yb_12889, x_12874, m3_12876, y_12875); });
(void)({ Value t8952 = listed({listed({Value(0.0), Value(3.2)}), listed({Value(0.0), Value(5.8)}), listed({Value((W9_12897 / 2.0)), Value(8.4)}), listed({Value(W9_12897), Value(5.8)}), listed({Value(W9_12897), Value(3.2)})}); f582(t8952, f578(listed({Value(106.0), Value(78.0), Value(56.0)}), css12_12879, mixc18_12880, K2_12873, o_12877, L5_12881), c2_12878, X_12888, Yb_12889, x_12874, m3_12876, y_12875); });
if (truthy(get(o_12877, NM(34), SITE(5478)))) {
{
(void)({ double t8953 = W9_12897; Value t8954 = listed({Value(112.0), Value(82.0), Value(60.0)}); f583(t8953, 15.0, 5.0, 3.4, t8954, listed({Value(126.0), Value(86.0), Value(68.0)}), MISSING, walls2_12892, dim15_12886, css12_12879, mixc18_12880, K2_12873, o_12877, L5_12881, c2_12878, X_12888, Yb_12889, x_12874, m3_12876, y_12875); });
}
}
}
} else {
if (equal(k_12885, Value(6.0))) {
{
double n3_12922 = (truthy(get(o_12877, NM(34), SITE(5479))) ? 4.0 : 2.0);
{ double e_12923 = 0.0;
for (; (e_12923 < n3_12922); (e_12923 = (e_12923 + 1.0))) {
(void)({ double t8958 = (e_12923 * 9.4); f583(t8958, 8.6, 5.4, 3.6, ({ Value t8957 = listed({listed({Value(160.0), Value(90.0), Value(70.0)}), listed({Value(204.0), Value(194.0), Value(174.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t8957, Jmod(double(i32(({ double t8956 = (num(f577(4.0, sd_12882, o_12877)) * 3.0); (t8956 + e_12923); })) | i32(0.0)), 3.0)); }), TI_12896, 0.6, walls2_12892, dim15_12886, css12_12879, mixc18_12880, K2_12873, o_12877, L5_12881, c2_12878, X_12888, Yb_12889, x_12874, m3_12876, y_12875); });
} }
(void)(W9_12897 = (n3_12922 * 9.4));
}
} else {
if (equal(k_12885, Value(7.0))) {
{
(void)f584(0.0, w_12895, 5.4, 5.4, ({ Value t8959 = listed({listed({Value(196.0), Value(188.0), Value(168.0)}), listed({Value(214.0), Value(202.0), Value(164.0)}), listed({Value(184.0), Value(176.0), Value(164.0)})}); element(t8959, double(i32((num(f577(5.0, sd_12882, o_12877)) * 3.0)) | i32(0.0))); }), TI_12896, walls2_12892, dim15_12886, css12_12879, mixc18_12880, K2_12873, o_12877, L5_12881, c2_12878, X_12888, Yb_12889, x_12874, m3_12876, y_12875);
if (truthy(get(o_12877, NM(34), SITE(5480)))) {
(void)f583((w_12895 + 2.4), 18.0, 4.6, 5.0, listed({Value(154.0), Value(92.0), Value(74.0)}), TI_12896, MISSING, walls2_12892, dim15_12886, css12_12879, mixc18_12880, K2_12873, o_12877, L5_12881, c2_12878, X_12888, Yb_12889, x_12874, m3_12876, y_12875);
}
}
} else {
if (equal(k_12885, Value(8.0))) {
{
(void)({ double t8960 = (W9_12897 = (w_12895 + 3.0)); Value t8961 = listed({Value(150.0), Value(132.0), Value(112.0)}); f583(0.0, t8960, 5.4, 5.0, t8961, listed({Value(88.0), Value(88.0), Value(94.0)}), 1.4, walls2_12892, dim15_12886, css12_12879, mixc18_12880, K2_12873, o_12877, L5_12881, c2_12878, X_12888, Yb_12889, x_12874, m3_12876, y_12875); });
(void)({ Value t8962 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)}), listed({Value(W9_12897), Value(2.6)}), listed({Value(W9_12897), Value(0.0)})}); f582(t8962, f578(listed({Value(214.0), Value(206.0), Value(188.0)}), css12_12879, mixc18_12880, K2_12873, o_12877, L5_12881), c2_12878, X_12888, Yb_12889, x_12874, m3_12876, y_12875); });
}
} else {
{
(void)({ double t8963 = (W9_12897 = (w_12895 + 3.0)); Value t8964 = listed({Value(228.0), Value(226.0), Value(218.0)}); f583(0.0, t8963, 6.4, 3.6, t8964, (less(f577(4.0, sd_12882, o_12877), Value(0.5), 0) ? TI_12896 : listed({Value(104.0), Value(108.0), Value(112.0)})), 2.0, walls2_12892, dim15_12886, css12_12879, mixc18_12880, K2_12873, o_12877, L5_12881, c2_12878, X_12888, Yb_12889, x_12874, m3_12876, y_12875); });
(void)({ Value t8965 = listed({listed({Value((W9_12897 * 0.34)), Value(0.0)}), listed({Value((W9_12897 * 0.34)), Value(7.4)}), listed({Value((W9_12897 * 0.5)), Value(9.6)}), listed({Value((W9_12897 * 0.66)), Value(7.4)}), listed({Value((W9_12897 * 0.66)), Value(0.0)})}); f582(t8965, f578(listed({Value(234.0), Value(233.0), Value(228.0)}), css12_12879, mixc18_12880, K2_12873, o_12877, L5_12881), c2_12878, X_12888, Yb_12889, x_12874, m3_12876, y_12875); });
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
if (equal(k_12885, Value(2.0))) {
(void)({ const Value t8966 = walls2_12892; ({ const Value t8967[] = {listed({Value(2.0), Value(16.0), Value(4.6), Value(0.0)})}; invoke(t8966, NM(2), SITE(5481), t8967, uint32_t(1)); }); });
}
if (less(m3_12876, Value(0.6), 1)) {
(void)({ const Value t8968[] = {c2_12878, walls2_12892, X_12888, Yb_12889, m3_12876, dim15_12886, Value(!equal(k_12885, Value(6.0)))}; call(G.panes2_1349, undefined, t8968, uint32_t(7)); });
}
if (less(get(o_12877, NM(66), SITE(5482)), Value(0.01), 1)) {
{
Value s2_12924 = ({ const Value t8969[] = {Value((1.5 * num(m3_12876))), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t8969, uint32_t(3)); });
(void)({ const Value t8971 = ({ const Value t8970[] = {G.WARM3_1031, get(o_12877, NM(66), SITE(5483))}; call(css12_12879, undefined, t8970, uint32_t(2)); }); set(c2_12878, NM(27), t8971, SITE(5484)); t8971; });
(void)({ const Value t8972 = c2_12878; ({ const Value t8973[] = {f580(Value((W9_12897 * 0.2)), x_12874, m3_12876), Value(f581(Value(2.6), y_12875, m3_12876)), s2_12924, Value((num(s2_12924) * 1.1))}; invoke(t8972, NM(46), SITE(5485), t8973, uint32_t(4)); }); });
if (less(f577(8.0, sd_12882, o_12877), Value(0.6), 0)) {
(void)({ const Value t8974 = c2_12878; ({ const Value t8975[] = {f580(Value((W9_12897 * 0.62)), x_12874, m3_12876), Value(f581(Value(2.6), y_12875, m3_12876)), s2_12924, Value((num(s2_12924) * 1.1))}; invoke(t8974, NM(46), SITE(5486), t8975, uint32_t(4)); }); });
}
if (less(f577(9.0, sd_12882, o_12877), Value(0.3), 0)) {
(void)({ const Value t8976 = c2_12878; ({ const Value t8977[] = {f580(Value((W9_12897 * 0.4)), x_12874, m3_12876), Value(f581(Value(5.0), y_12875, m3_12876)), s2_12924, s2_12924}; invoke(t8976, NM(46), SITE(5487), t8977, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w575(const Call& c) { (void)c;  return Value(f575(c[0], c[1], c[2], c[3], c[4])); }
// function 48007
Value w686(const Call& c) { (void)c;   const Value x_13532 = c.fn->held_()[0]; const Value what_13521 = c.fn->held_()[1]; const double r4_13533 = num(c.fn->held_()[2]);  Value i_13535 = c[0]; 
return Value((equal(get(i_13535, NM(83), SITE(6250)), TX(587)) ? ({ double t10218 = std::fabs((num(get(i_13535, NM(7), SITE(6243))) - num(x_13532))); (t10218 < (equal(get(i_13535, NM(603), SITE(6245)), what_13521) ? 8000.0 : (less(get(i_13535, NM(522), SITE(6244)), Value(180.0), 1) ? 0.0 : r4_13533))); }) : (equal(get(i_13535, NM(83), SITE(6249)), TX(614)) ? false : (less(x_13532, Value((num(get(i_13535, NM(7), SITE(6246))) - 200.0)), 1) && less(x_13532, add(({ Value t10220 = get(i_13535, NM(7), SITE(6247)); add(t10220, ({ const Value t10219 = get(i_13535, NM(85), SITE(6248)); truthy(t10219) ? t10219 : Value(0.0); })); }), Value(200.0)), 0)))));
}
// function 48584
Value w809(const Call& c) { (void)c;   const Value lo_14001 = c.fn->held_()[0];  Value p2_14029 = c[0]; 
return Value((f801(p2_14029) - 1.3));
}
// function 49397
Value w838(const Call& c) { (void)c;   const double X_14258 = num(c.fn->held_()[0]);  Value q2_14268 = c[0]; 
return Value((std::fabs((num(get(q2_14268, NM(103), SITE(7009))) - X_14258)) < 200.0));
}
// bust 50619
Value f878(Value c2_14628, Value T6_14629, Value x_14630, Value y_14631, Value id_14632, Value look7_14633, Value o_14634) { Globals& G = *now_; if (missing(o_14634)) o_14634 = Value(object()); 
Value sk_14635 = ({ const Value t11841[] = {({ Value t11844 = G.SKIN3_1632; element(t11844, ({ const Value t11842[] = {({ const Value t11843 = element(G.LOOK3_1641, look7_14633); truthy(t11843) ? t11843 : get(G.LOOK3_1641, NM(816), SITE(7514)); }), id_14632, Value(1.0)}; call(G.of_1631, undefined, t11842, uint32_t(3)); })); })}; call(T6_14629, undefined, t11841, uint32_t(1)); }); const Value t11848 = ({ const Value t11847 = get(o_14634, NM(244), SITE(7515)); truthy(t11847) ? t11847 : ({ const Value t11845[] = {Value((truthy(get(o_14634, NM(150), SITE(7516))) ? 1.0 : 0.0)), Value((less(({ const Value t11846[] = {Value(double(i32(num(id_14632)) | i32(0.0))), Value(59.0)}; call(G.hash_268, undefined, t11846, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : 0.0))}; call(G.sits_1647, undefined, t11845, uint32_t(2)); }); }); needObject(t11848); Value J4_14636 = get(t11848, NM(817), SITE(7517)); Value L5_14637 = get(t11848, NM(207), SITE(7518)); Value m3_14638 = ({ const Value t11849 = get(o_14634, NM(302), SITE(7519)); truthy(t11849) ? t11849 : Value(40.0); }); Value ln_14639 = ({ const Value t11850[] = {Value(0.55), Value((55.0 / num(m3_14638)))}; call(G.max_1626, undefined, t11850, uint32_t(2)); }); Value ink2_14640 = TX(682); Value shirt_14641 = ({ const Value t11851[] = {({ const Value t11853 = get(o_14634, NM(588), SITE(7520)); truthy(t11853) ? t11853 : ({ const Value t11852[] = {G.SHIRT_1634, id_14632, Value(2.0)}; call(G.of_1631, undefined, t11852, uint32_t(3)); }); })}; call(T6_14629, undefined, t11851, uint32_t(1)); });
if (equal(get(o_14634, NM(818), SITE(7521)), Value(2.0))) {
{
(void)({ const Value t11855 = ({ const Value t11854[] = {TX(671)}; call(T6_14629, undefined, t11854, uint32_t(1)); }); set(c2_14628, NM(27), t11855, SITE(7522)); t11855; });
(void)({ const Value t11856 = c2_14628; ({ const Value t11857[] = {Value((num(x_14630) - 0.3)), Value((num(y_14631) - 0.75)), Value(0.1), Value(0.52)}; invoke(t11856, NM(46), SITE(7523), t11857, uint32_t(4)); }); });
}
} else {
if (!equal(get(o_14634, NM(818), SITE(7524)), Value(0.0))) {
{
(void)({ const Value t11859 = ({ const Value t11858[] = {TX(683)}; call(T6_14629, undefined, t11858, uint32_t(1)); }); set(c2_14628, NM(27), t11859, SITE(7525)); t11859; });
(void)({ const Value t11860 = c2_14628; invoke(t11860, NM(119), SITE(7526), nullptr, uint32_t(0)); });
(void)({ const Value t11861 = c2_14628; ({ const Value t11862[] = {Value((num(x_14630) - 0.36)), Value((num(y_14631) - 0.75))}; invoke(t11861, NM(326), SITE(7527), t11862, uint32_t(2)); }); });
(void)({ const Value t11863 = c2_14628; ({ const Value t11864[] = {Value((num(x_14630) - 0.34)), Value((num(y_14631) - 0.12))}; invoke(t11863, NM(276), SITE(7528), t11864, uint32_t(2)); }); });
(void)({ const Value t11865 = c2_14628; ({ const Value t11866[] = {Value((num(x_14630) - 0.34)), y_14631, Value((num(x_14630) - 0.24)), y_14631}; invoke(t11865, NM(327), SITE(7529), t11866, uint32_t(4)); }); });
(void)({ const Value t11867 = c2_14628; ({ const Value t11868[] = {Value((num(x_14630) - 0.14)), Value((num(y_14631) - 0.75))}; invoke(t11867, NM(276), SITE(7530), t11868, uint32_t(2)); }); });
(void)({ const Value t11869 = c2_14628; invoke(t11869, NM(204), SITE(7531), nullptr, uint32_t(0)); });
(void)({ const Value t11870 = c2_14628; invoke(t11870, NM(119), SITE(7532), nullptr, uint32_t(0)); });
(void)({ const Value t11871 = c2_14628; ({ const Value t11872[] = {Value((num(x_14630) - 0.235)), add(y_14631, Value(0.09)), Value(0.055), Value(0.11), Value(0.1), Value(0.0), Value(G.TAU13_1624)}; invoke(t11871, NM(324), SITE(7533), t11872, uint32_t(7)); }); });
(void)({ const Value t11873 = c2_14628; invoke(t11873, NM(204), SITE(7534), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t11874 = c2_14628; invoke(t11874, NM(35), SITE(7535), nullptr, uint32_t(0)); });
(void)({ const Value t11875 = c2_14628; ({ const Value t11876[] = {x_14630, y_14631}; invoke(t11875, NM(187), SITE(7536), t11876, uint32_t(2)); }); });
(void)({ const Value t11877 = c2_14628; ({ const Value t11878[] = {Value(0.01), Value(0.01)}; invoke(t11877, NM(188), SITE(7537), t11878, uint32_t(2)); }); });
if (truthy(get(o_14634, NM(150), SITE(7538)))) {
{
(void)({ const Value t11880 = ({ const Value t11879[] = {TX(684)}; call(T6_14629, undefined, t11879, uint32_t(1)); }); set(c2_14628, NM(289), t11880, SITE(7539)); t11880; });
(void)({ const double t11881 = 3.0; set(c2_14628, NM(290), Value(t11881), SITE(7540)); t11881; });
(void)({ const Value t11882 = c2_14628; invoke(t11882, NM(119), SITE(7541), nullptr, uint32_t(0)); });
(void)({ const Value t11883 = c2_14628; ({ const Value t11884[] = {Value(29.0), Value((-42.0))}; invoke(t11883, NM(326), SITE(7542), t11884, uint32_t(2)); }); });
(void)({ const Value t11885 = c2_14628; ({ const Value t11886[] = {Value(45.0), Value((-11.0))}; invoke(t11885, NM(276), SITE(7543), t11886, uint32_t(2)); }); });
(void)({ const Value t11887 = c2_14628; invoke(t11887, NM(291), SITE(7544), nullptr, uint32_t(0)); });
}
}
(void)({ Value t11891 = made(SHAPE(138), {shirt_14641, sk_14635, sk_14635, ({ const Value t11888[] = {({ const Value t11889[] = {G.LEGS2_1637, id_14632, Value(4.0)}; call(G.of_1631, undefined, t11889, uint32_t(3)); })}; call(T6_14629, undefined, t11888, uint32_t(1)); }), ({ const Value t11890[] = {TX(685)}; call(T6_14629, undefined, t11890, uint32_t(1)); })}); f198(c2_14628, L5_14637, t11891, made(SHAPE(139), {ink2_14640, ln_14639, (less(m3_14638, Value(45.0), 1) ? TX(686) : null), null})); });
(void)({ Value t11895 = made(SHAPE(140), {sk_14635, ({ const Value t11892[] = {({ const Value t11893[] = {look7_14633, id_14632}; call(G.hairOf_1638, undefined, t11893, uint32_t(2)); })}; call(T6_14629, undefined, t11892, uint32_t(1)); })}); f195(c2_14628, J4_14636, t11895, made(SHAPE(141), {ink2_14640, ln_14639, Value(less(({ const Value t11894[] = {Value(double(i32(num(id_14632)) | i32(0.0))), Value(55.0)}; call(G.hash_268, undefined, t11894, uint32_t(2)); }), Value(0.35), 0)), TX(687), Value(less(m3_14638, Value(30.0), 1)), Value((Jmod(num(id_14632), 3.0) == 0.0))})); });
(void)({ const Value t11896 = c2_14628; invoke(t11896, NM(40), SITE(7545), nullptr, uint32_t(0)); });
return undefined;
}
// paper 58341
Value w1029(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value area6_15589 = c.fn->held_()[3];   
return ({ double t14426 = (num(x_15594) - 0.02); double t14427 = (num(y_15595) - 0.04); f991(Value(t14426), Value(t14427), 0.2, 0.26, ({ const Value t14425[] = {TX(837)}; call(tint4_15586, undefined, t14425, uint32_t(1)); }), undefined, area6_15589); });
}
// function 60742
Value w1157(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_16250 = c.fn->held_()[0]; Box* A3_16280 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K2_16252 = c.fn->held_()[2]; Box* c2_16245 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value fine2_16258 = c.fn->held_()[4]; const Value base11_16255 = c.fn->held_()[5]; const Value m0_16248 = c.fn->held_()[6]; const Value skin4_16263 = c.fn->held_()[7]; const Value near14_16257 = c.fn->held_()[8];   
if (truthy(get(q2_16250, NM(1022), SITE(10989)))) {
{
(void)({ Value t17345 = c2_16245->v; ({ const double t17344 = ({ Value t17343 = A3_16280->v; (num(t17343) * num(get(K2_16252, NM(452), SITE(10990)))); }); set(t17345, NM(30), Value(t17344), SITE(10991)); t17344; }); });
(void)({ Value t17347 = c2_16245->v; ({ const Value t17346 = get(K2_16252, NM(49), SITE(10992)); set(t17347, NM(289), t17346, SITE(10993)); t17346; }); });
(void)({ Value t17349 = c2_16245->v; ({ const double t17348 = (num(get(K2_16252, NM(1063), SITE(10994))) * 2.0); set(t17349, NM(290), Value(t17348), SITE(10995)); t17348; }); });
if (truthy(fine2_16258)) {
{
(void)({ const Value t17350 = c2_16245->v; ({ const Value t17351[] = {get(q2_16250, NM(329), SITE(10996))}; invoke(t17350, NM(291), SITE(10997), t17351, uint32_t(1)); }); });
(void)({ const Value t17352 = c2_16245->v; ({ const Value t17353[] = {get(q2_16250, NM(552), SITE(10998))}; invoke(t17352, NM(291), SITE(10999), t17353, uint32_t(1)); }); });
}
}
(void)({ Value t17355 = c2_16245->v; ({ const Value t17354 = A3_16280->v; set(t17355, NM(30), t17354, SITE(11000)); t17354; }); });
(void)({ const Value t17356 = base11_16255; set(c2_16245->v, NM(27), t17356, SITE(11001)); t17356; });
(void)({ const Value t17357 = c2_16245->v; ({ const Value t17358[] = {get(q2_16250, NM(552), SITE(11002))}; invoke(t17357, NM(204), SITE(11003), t17358, uint32_t(1)); }); });
(void)({ Value t17361 = c2_16245->v; ({ const Value t17360 = ({ const Value t17359[] = {base11_16255, TX(1039), Value(0.2)}; call(G.blend3_1968, undefined, t17359, uint32_t(3)); }); set(t17361, NM(27), t17360, SITE(11004)); t17360; }); });
(void)({ const Value t17362 = c2_16245->v; ({ const Value t17363[] = {get(q2_16250, NM(329), SITE(11005))}; invoke(t17362, NM(204), SITE(11006), t17363, uint32_t(1)); }); });
}
} else {
{
if (truthy(fine2_16258)) {
{
(void)({ Value t17366 = c2_16245->v; ({ const double t17365 = ({ Value t17364 = A3_16280->v; (num(t17364) * num(get(K2_16252, NM(452), SITE(11007)))); }); set(t17366, NM(30), Value(t17365), SITE(11008)); t17365; }); });
(void)({ Value t17368 = c2_16245->v; ({ const Value t17367 = get(K2_16252, NM(49), SITE(11009)); set(t17368, NM(289), t17367, SITE(11010)); t17367; }); });
(void)({ Value t17370 = c2_16245->v; ({ const double t17369 = (num(get(K2_16252, NM(1063), SITE(11011))) * 2.0); set(t17370, NM(290), Value(t17369), SITE(11012)); t17369; }); });
(void)({ const Value t17371 = c2_16245->v; ({ const Value t17372[] = {get(q2_16250, NM(552), SITE(11013))}; invoke(t17371, NM(291), SITE(11014), t17372, uint32_t(1)); }); });
(void)({ Value t17374 = c2_16245->v; ({ const Value t17373 = A3_16280->v; set(t17374, NM(30), t17373, SITE(11015)); t17373; }); });
}
}
(void)({ const Value t17375 = base11_16255; set(c2_16245->v, NM(27), t17375, SITE(11016)); t17375; });
(void)({ const Value t17376 = c2_16245->v; ({ const Value t17377[] = {get(q2_16250, NM(552), SITE(11017))}; invoke(t17376, NM(204), SITE(11018), t17377, uint32_t(1)); }); });
}
}
if ((!truthy(fine2_16258) && less(m0_16248, Value(5.0), 1))) {
{
(void)({ const Value t17378 = skin4_16263; set(c2_16245->v, NM(27), t17378, SITE(11019)); t17378; });
(void)({ const Value t17379 = c2_16245->v; ({ const Value t17380[] = {get(q2_16250, NM(514), SITE(11020))}; invoke(t17379, NM(204), SITE(11021), t17380, uint32_t(1)); }); });
}
}
if (truthy(fine2_16258)) {
{
if (!truthy(get(q2_16250, NM(1022), SITE(11022)))) {
{
(void)({ const Value t17381 = c2_16245->v; invoke(t17381, NM(119), SITE(11023), nullptr, uint32_t(0)); });
(void)({ const Value t17382[] = {c2_16245->v, listed({listed({Value(0.052), Value(0.1)}), listed({Value(0.066), Value(0.062)}), listed({Value(0.06), Value(0.02)}), listed({Value(0.07), Value((-0.012))}), listed({Value(0.03), Value((-0.014))}), listed({Value(0.012), Value(0.02)}), listed({Value(0.026), Value(0.07)})})}; call(G.trace3_2015, undefined, t17382, uint32_t(2)); });
(void)({ const Value t17383 = K2_16252; ({ const Value t17384[] = {({ const Value t17385[] = {base11_16255, TX(1039), Value(0.28)}; call(G.blend3_1968, undefined, t17385, uint32_t(3)); })}; invoke(t17383, NM(204), SITE(11024), t17384, uint32_t(1)); }); });
}
}
(void)({ const Value t17386 = skin4_16263; set(c2_16245->v, NM(27), t17386, SITE(11025)); t17386; });
(void)({ const Value t17387 = c2_16245->v; ({ const Value t17388[] = {get(q2_16250, NM(514), SITE(11026))}; invoke(t17387, NM(204), SITE(11027), t17388, uint32_t(1)); }); });
(void)({ const Value t17389 = c2_16245->v; invoke(t17389, NM(119), SITE(11028), nullptr, uint32_t(0)); });
(void)({ const Value t17390 = c2_16245->v; ({ const Value t17391[] = {Value(0.052), Value(0.124)}; invoke(t17390, NM(326), SITE(11029), t17391, uint32_t(2)); }); });
(void)({ const Value t17392 = c2_16245->v; ({ const Value t17393[] = {Value(0.07), Value(0.134), Value(0.087), Value(0.117)}; invoke(t17392, NM(327), SITE(11030), t17393, uint32_t(4)); }); });
(void)({ const Value t17394 = K2_16252; ({ const Value t17395[] = {({ const Value t17396[] = {base11_16255, TX(904), Value(0.5)}; call(G.blend3_1968, undefined, t17396, uint32_t(3)); }), Value(0.011)}; invoke(t17394, NM(451), SITE(11031), t17395, uint32_t(2)); }); });
}
}
(void)({ Value t17398 = c2_16245->v; ({ const Value t17397 = A3_16280->v; set(t17398, NM(30), t17397, SITE(11032)); t17397; }); });
double ex_16328 = (truthy(get(q2_16250, NM(1022), SITE(11033))) ? (-0.012) : (-0.006)); double ey_16329 = (truthy(get(q2_16250, NM(1022), SITE(11034))) ? 0.082 : 0.078); double er_16330 = (truthy(get(q2_16250, NM(1022), SITE(11035))) ? 0.019 : 0.026);
if (truthy(fine2_16258)) {
{
(void)({ const Value t17399 = c2_16245->v; invoke(t17399, NM(119), SITE(11036), nullptr, uint32_t(0)); });
(void)({ const Value t17400 = c2_16245->v; ({ const Value t17401[] = {Value(ex_16328), Value(ey_16329), Value((er_16330 * 0.82)), Value(er_16330), Value(0.25), Value(0.0), Value(G.TAU18_2005)}; invoke(t17400, NM(324), SITE(11037), t17401, uint32_t(7)); }); });
(void)({ const Value t17402 = K2_16252; ({ const Value t17403[] = {(truthy(get(q2_16250, NM(1022), SITE(11038))) ? ({ const Value t17404[] = {base11_16255, TX(1040), Value(0.3)}; call(G.blend3_1968, undefined, t17404, uint32_t(3)); }) : ({ const Value t17405[] = {skin4_16263, base11_16255, Value(0.25)}; call(G.blend3_1968, undefined, t17405, uint32_t(3)); }))}; invoke(t17402, NM(204), SITE(11039), t17403, uint32_t(1)); }); });
}
}
if (truthy(near14_16257)) {
{
(void)({ const Value t17406 = K2_16252; ({ const Value t17407[] = {TX(1041), get(K2_16252, NM(1063), SITE(11040))}; invoke(t17406, NM(451), SITE(11041), t17407, uint32_t(2)); }); });
(void)({ const Value t17408 = c2_16245->v; invoke(t17408, NM(119), SITE(11042), nullptr, uint32_t(0)); });
(void)({ const Value t17409 = c2_16245->v; ({ const Value t17410[] = {Value((ex_16328 + 0.003)), Value((ey_16329 - 0.002)), Value((er_16330 * 0.42)), Value((er_16330 * 0.56)), Value(0.25), Value(0.0), Value(G.TAU18_2005)}; invoke(t17409, NM(324), SITE(11043), t17410, uint32_t(7)); }); });
(void)({ const Value t17411 = K2_16252; ({ const Value t17412[] = {({ const Value t17413[] = {skin4_16263, TX(1042), Value(0.4)}; call(G.blend3_1968, undefined, t17413, uint32_t(3)); })}; invoke(t17411, NM(204), SITE(11044), t17412, uint32_t(1)); }); });
}
}
return undefined;
}
// rect 62874
Value w1257(const Call& c) { (void)c; Value self = c.self;  const Value c2_17032 = c.fn->held_()[0]; const double m3_17044 = num(c.fn->held_()[1]); const Value css12_17034 = c.fn->held_()[2]; const Value ink2_17030 = c.fn->held_()[3];  Value x_17050 = c[0]; Value y_17051 = c[1]; Value w_17052 = c[2]; Value h4_17053 = c[3]; Value fill_17054 = c[4]; Value t19316 = c[5]; if (t19316.undef()) t19316 = Value(true); Value stroke_17055 = t19316; Value t19317 = c[6]; if (t19317.undef()) t19317 = Value(1.0); Value al_17056 = t19317; 
(void)({ const Value t19318 = c2_17032; invoke(t19318, NM(119), SITE(12259), nullptr, uint32_t(0)); });
(void)({ const Value t19319 = c2_17032; ({ const Value t19320[] = {({ const Value t19321 = self; ({ const Value t19322[] = {x_17050}; invoke(t19321, NM(481), SITE(12260), t19322, uint32_t(1)); }); }), ({ const Value t19323 = self; ({ const Value t19324[] = {add(y_17051, h4_17053), x_17050}; invoke(t19323, NM(485), SITE(12261), t19324, uint32_t(2)); }); }), Value((num(w_17052) * m3_17044)), Value((num(h4_17053) * m3_17044))}; invoke(t19319, NM(120), SITE(12262), t19320, uint32_t(4)); }); });
if (truthy(fill_17054)) {
{
(void)({ const Value t19326 = (equal(Value(kindOf(fill_17054)), TX(495)) ? fill_17054 : ({ const Value t19325[] = {fill_17054, al_17056}; call(css12_17034, undefined, t19325, uint32_t(2)); })); set(c2_17032, NM(27), t19326, SITE(12263)); t19326; });
(void)({ const Value t19327 = c2_17032; invoke(t19327, NM(204), SITE(12264), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_17055)) {
{
(void)({ const Value t19328 = ink2_17030; set(c2_17032, NM(289), t19328, SITE(12265)); t19328; });
(void)({ const double t19329 = 1.0; set(c2_17032, NM(290), Value(t19329), SITE(12266)); t19329; });
(void)({ const Value t19330 = c2_17032; invoke(t19330, NM(291), SITE(12267), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 64372
Value w1372(const Call& c) { (void)c;     Value a2_17567 = c[0]; 
return Value(({ const double t20958 = (-1.0); set(a2_17567, NM(370), Value(t20958), SITE(13233)); t20958; }));
}
// function 64728
Value w1439(const Call& c) { (void)c;     Value a2_17693 = c[0]; 
return ({ const Value t21697 = a2_17693; ({ const Value t21698[] = {Value(1.0)}; invoke(t21697, NM(143), SITE(13734), t21698, uint32_t(1)); }); });
}
// function 64891
static Sleeper g1471(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17756 = c[0]; 
Value a2_17757 = ({ const Value t22054 = S44_17756; ({ const Value t22055[] = {TX(1135), TX(13)}; invoke(t22054, NM(1138), SITE(13987), t22055, uint32_t(2)); }); });
(void)({ const Value t22056 = TX(1494); set(a2_17757, NM(84), t22056, SITE(13988)); t22056; });
(void)(co_await Each{({ const Value t22057 = a2_17757; ({ const Value t22058[] = {get(S44_17756, NM(7), SITE(13989)), get(S44_17756, NM(522), SITE(13990))}; invoke(t22057, NM(1136), SITE(13991), t22058, uint32_t(2)); }); })});
(void)({ const double t22059 = 1.0; set(a2_17757, NM(370), Value(t22059), SITE(13992)); t22059; });
(void)({ const Value t22060 = S44_17756; ({ const Value t22061[] = {({ const Value t22062 = a2_17757; ({ const Value t22063[] = {TX(1126), Value(6.0), made(SHAPE(182), {TX(1494)})}; invoke(t22062, NM(1140), SITE(13993), t22063, uint32_t(3)); }); })}; invoke(t22060, NM(453), SITE(13994), t22061, uint32_t(1)); }); });
Value m3_17758 = ({ const Value t22064 = S44_17756; ({ const Value t22065[] = {TX(1495), null, made(SHAPE(296), {add(element(get(S44_17756, NM(545), SITE(13995)), 1.0), Value(1.0)), Value((num(get(S44_17756, NM(522), SITE(13996))) - 0.1)), Value((-1.0))})}; invoke(t22064, NM(1139), SITE(13997), t22065, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22066 = m3_17758; ({ const Value t22067[] = {add(get(S44_17756, NM(7), SITE(13998)), Value(1.0)), Value((num(get(S44_17756, NM(522), SITE(13999))) - 0.1)), made(SHAPE(271), {Value(2.6)})}; invoke(t22066, NM(1136), SITE(14000), t22067, uint32_t(3)); }); })});
(void)({ const Value t22068 = TX(1036); set(m3_17758, NM(1161), t22068, SITE(14001)); t22068; });
(void)({ const Value t22069 = S44_17756; ({ const Value t22070[] = {TX(1035), Value((-14.0)), m3_17758}; invoke(t22069, NM(1122), SITE(14002), t22070, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22071 = S44_17756; ({ const Value t22072[] = {Value(2.0)}; invoke(t22071, NM(859), SITE(14003), t22072, uint32_t(1)); }); })});
(void)({ const Value t22073 = TX(1495); set(m3_17758, NM(1161), t22073, SITE(14004)); t22073; });
(void)(co_await Each{({ const Value t22074 = m3_17758; ({ const Value t22075[] = {add(get(S44_17756, NM(7), SITE(14005)), Value(0.3)), Value((num(get(S44_17756, NM(522), SITE(14006))) - 0.1)), made(SHAPE(271), {Value(3.0)})}; invoke(t22074, NM(1136), SITE(14007), t22075, uint32_t(3)); }); })});
(void)({ const Value t22076 = ({ 0.0; undefined; }); set(a2_17757, NM(84), t22076, SITE(14008)); t22076; });
(void)({ const Value t22077 = S44_17756; ({ const Value t22078[] = {TX(1444), Value((-14.0)), a2_17757}; invoke(t22077, NM(1122), SITE(14009), t22078, uint32_t(3)); }); });
(void)({ const Value t22079 = S44_17756; ({ const Value t22080[] = {({ const Value t22081 = a2_17757; ({ const Value t22082[] = {TX(1386), Value(2.0)}; invoke(t22081, NM(1140), SITE(14010), t22082, uint32_t(2)); }); })}; invoke(t22079, NM(453), SITE(14011), t22080, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22083 = m3_17758; ({ const Value t22084[] = {add(get(S44_17756, NM(7), SITE(14012)), Value(3.4)), Value((num(get(S44_17756, NM(522), SITE(14013))) - 0.1)), made(SHAPE(271), {Value(3.4)})}; invoke(t22083, NM(1136), SITE(14014), t22084, uint32_t(3)); }); })});
(void)({ const Value t22085 = TX(1036); set(m3_17758, NM(1161), t22085, SITE(14015)); t22085; });
(void)({ const double t22086 = 1.0; set(m3_17758, NM(1006), Value(t22086), SITE(14016)); t22086; });
(void)(co_await Each{({ const Value t22087 = S44_17756; ({ const Value t22088[] = {({ const Value t22089 = S44_17756; ({ const Value t22090[] = {Value(4.0), Value(8.0)}; invoke(t22089, NM(126), SITE(14017), t22090, uint32_t(2)); }); })}; invoke(t22087, NM(859), SITE(14018), t22088, uint32_t(1)); }); })});
(void)({ const double t22091 = 0.0; set(m3_17758, NM(1006), Value(t22091), SITE(14019)); t22091; });
(void)(co_await Each{({ const Value t22092 = a2_17757; ({ const Value t22093[] = {TX(1183), Value(2.4)}; invoke(t22092, NM(1140), SITE(14020), t22093, uint32_t(2)); }); })});
(void)({ const Value t22094 = TX(1495); set(m3_17758, NM(1161), t22094, SITE(14021)); t22094; });
(void)({ const Value t22095 = S44_17756; ({ const Value t22096[] = {({ const Value t22097 = Value(function(w1472, "", 0, {m3_17758, S44_17756}, 0)); call(t22097, undefined, nullptr, uint32_t(0)); })}; invoke(t22095, NM(453), SITE(14022), t22096, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22098 = a2_17757; ({ const Value t22099[] = {Value((-1.0))}; invoke(t22098, NM(143), SITE(14023), t22099, uint32_t(1)); }); })});
co_return undefined;
}
Value w1471(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1471(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65024
Value w1492(const Call& c) { (void)c;   Box* i_17802 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_17803 = c[0]; 
return ({ const Value t22356 = a2_17803; ({ const Value t22357[] = {(truthy(Jmod(num(i_17802->v), 2.0)) ? TX(1432) : TX(1431)), Value(8.0)}; invoke(t22356, NM(1140), SITE(14208), t22357, uint32_t(2)); }); });
}
// moonhop 65148
static Sleeper g1514(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17844 = c[0]; Value a2_17845 = c[1]; Value x_17846 = c[2]; 
double d_17847 = (less(x_17846, get(a2_17845, NM(7), SITE(14392)), 1) ? 1.0 : (-1.0));
(void)({ const double t22624 = d_17847; set(a2_17845, NM(370), Value(t22624), SITE(14393)); t22624; });
while ((((num(x_17846) - num(get(a2_17845, NM(7), SITE(14394)))) * d_17847) > 0.0)) {
{
{ double n3_17849 = 0.0;
for (; truthy(({ const bool t22628 = (n3_17849 < 600.0); !t22628 ? Value(t22628) : ({ const Value t22626 = get(S44_17844, NM(1093), SITE(14395)); ({ const Value t22627[] = {add(get(a2_17845, NM(7), SITE(14396)), Value((d_17847 * 1.7))), get(a2_17845, NM(522), SITE(14397)), get(a2_17845, NM(7), SITE(14398)), get(a2_17845, NM(522), SITE(14399))}; invoke(t22626, NM(1156), SITE(14400), t22627, uint32_t(4)); }); }); })); (n3_17849 = (n3_17849 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_17848 = 0.0;
(void)({ const Value t22629 = TX(1408); set(a2_17845, NM(361), t22629, SITE(14401)); t22629; });
while ((t_17848 < 1.0)) {
{
Value dt_17850 = (co_await Rest{undefined});
(void)(t_17848 = ({ double t22630 = t_17848; (t22630 + (num(dt_17850) / 1.5)); }));
(void)({ const Value t22631 = a2_17845; const Value t22633 = get(t22631, NM(7), SITE(14402)); const Value t22634 = add(t22633, Value(((d_17847 * 0.9) * num(dt_17850)))); set(t22631, NM(7), t22634, SITE(14403)); t22634; });
(void)({ const double t22636 = ({ double t22635 = (3.0 * t_17848); (t22635 * (1.0 - t_17848)); }); set(a2_17845, NM(145), Value(t22636), SITE(14404)); t22636; });
}
}
(void)({ const double t22637 = 0.0; set(a2_17845, NM(145), Value(t22637), SITE(14405)); t22637; });
(void)({ const Value t22638 = TX(509); set(a2_17845, NM(361), t22638, SITE(14406)); t22638; });
(void)(co_await Each{({ const Value t22639 = S44_17844; ({ const Value t22640[] = {Value(0.25)}; invoke(t22639, NM(859), SITE(14407), t22640, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1514(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1514(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65230
Value w1528(const Call& c) { (void)c;   const Value S44_17876 = c.fn->held_()[0];   
return ({ const Value t22862 = S44_17876; ({ const Value t22863[] = {({ const Value t22864 = S44_17876; ({ const Value t22865[] = {TX(1169), made(SHAPE(301), {TX(1451), TX(1513), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t22864, NM(425), SITE(14534), t22865, uint32_t(2)); }); }), TX(13)}; invoke(t22862, NM(1138), SITE(14535), t22863, uint32_t(2)); }); });
}
// function 66890
static Sleeper g1721(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18331 = c[0]; 
Value l_18332 = ({ const Value t26270 = listed({Value((-1.4)), Value(0.0), Value(1.4)}); ({ const Value t26271[] = {Value(function(w1722, "", 2, {S44_18331}, 2))}; invoke(t26270, NM(16), SITE(16812), t26271, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26272 = S44_18331; ({ Arr* t26273 = array(1); spread(t26273, ({ const Value t26274 = l_18332; ({ const Value t26275[] = {Value(function(w1723, "", 1, {S44_18331}, 2))}; invoke(t26274, NM(16), SITE(16813), t26275, uint32_t(1)); }); })); const Value t26273r = invoke(t26272, NM(292), SITE(16814), t26273->a, uint32_t(t26273->n)); keep(t26273); t26273r; }); })});
for (Walk t26276(listed({TX(1182), TX(1498), TX(1511), ({ const Value t26277 = S44_18331; ({ const Value t26278[] = {TX(1433), TX(967)}; invoke(t26277, NM(1137), SITE(16815), t26278, uint32_t(2)); }); }), TX(1182)})); t26276.next();) { Value p_18337 = t26276.now();
(void)(co_await Each{({ const Value t26279 = S44_18331; ({ Arr* t26280 = array(1); spread(t26280, ({ const Value t26281 = l_18332; ({ const Value t26282[] = {Value(function(w1724, "", 2, {p_18337}, 2))}; invoke(t26281, NM(16), SITE(16816), t26282, uint32_t(1)); }); })); const Value t26280r = invoke(t26279, NM(292), SITE(16817), t26280->a, uint32_t(t26280->n)); keep(t26280); t26280r; }); })});
}
(void)({ const Value t26283 = S44_18331; ({ const Value t26284[] = {TX(1492), Value((-23.0)), element(l_18332, 1.0)}; invoke(t26283, NM(1122), SITE(16818), t26284, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26285 = S44_18331; ({ Arr* t26286 = array(1); spread(t26286, ({ const Value t26287 = l_18332; ({ const Value t26288[] = {Value(function(w1725, "", 1, {}, 2))}; invoke(t26287, NM(16), SITE(16819), t26288, uint32_t(1)); }); })); const Value t26286r = invoke(t26285, NM(292), SITE(16820), t26286->a, uint32_t(t26286->n)); keep(t26286); t26286r; }); })});
(void)(co_await Each{({ const Value t26289 = S44_18331; ({ Arr* t26290 = array(1); spread(t26290, ({ const Value t26291 = l_18332; ({ const Value t26292[] = {Value(function(w1726, "", 1, {}, 2))}; invoke(t26291, NM(16), SITE(16821), t26292, uint32_t(1)); }); })); const Value t26290r = invoke(t26289, NM(292), SITE(16822), t26290->a, uint32_t(t26290->n)); keep(t26290); t26290r; }); })});
co_return undefined;
}
Value w1721(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1721(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// poo 67793
static Sleeper g1821(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18637 = c[0]; Value d_18638 = c[1]; Value t28197 = c[2]; if (t28197.undef()) t28197 = Value(1.0); Value big4_18639 = t28197; 
(void)({ const bool t28198 = true; set(d_18638, NM(1141), Value(t28198), SITE(18063)); t28198; });
(void)({ const double t28199 = 1.0; set(d_18638, NM(1007), Value(t28199), SITE(18064)); t28199; });
(void)(co_await Each{({ const Value t28200 = S44_18637; ({ const Value t28201[] = {({ const Value t28202 = S44_18637; ({ const Value t28203[] = {Value(3.0), Value(5.5)}; invoke(t28202, NM(126), SITE(18065), t28203, uint32_t(2)); }); })}; invoke(t28200, NM(859), SITE(18066), t28201, uint32_t(1)); }); })});
Value p_18640 = ({ const Value t28204 = S44_18637; ({ const Value t28205[] = {TX(42), Value(({ Value t28206 = get(d_18638, NM(7), SITE(18067)); (num(t28206) - ((num(get(d_18638, NM(370), SITE(18068))) * 0.28) * num(big4_18639))); })), add(get(d_18638, NM(522), SITE(18069)), Value(0.05)), Value(150.0), made(SHAPE(287), {big4_18639})}; invoke(t28204, NM(1149), SITE(18070), t28205, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t28207 = S44_18637; ({ const Value t28208[] = {Value(1.0)}; invoke(t28207, NM(859), SITE(18071), t28208, uint32_t(1)); }); })});
(void)({ const double t28209 = 0.0; set(d_18638, NM(1007), Value(t28209), SITE(18072)); t28209; });
(void)(co_await Each{({ const Value t28210 = d_18638; ({ const Value t28211[] = {({ Value t28212 = get(d_18638, NM(7), SITE(18073)); add(t28212, Value((num(get(d_18638, NM(370), SITE(18074))) * 0.5))); })}; invoke(t28210, NM(1136), SITE(18075), t28211, uint32_t(1)); }); })});
(void)({ const bool t28213 = false; set(d_18638, NM(1141), Value(t28213), SITE(18076)); t28213; });
co_return p_18640;
}
Value w1821(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1821(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pickup 67804
static Sleeper g1822(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18641 = c[0]; Value o_18642 = c[1]; Value p_18643 = c[2]; Value t28214 = c[3]; if (t28214.undef()) t28214 = ({ const Value t28215 = S44_18641; ({ const Value t28216[] = {Value(0.8)}; invoke(t28215, NM(124), SITE(18077), t28216, uint32_t(1)); }); }); Value polite_18644 = t28214; 
if (!truthy(polite_18644)) {
{
(void)(co_await Each{({ const Value t28217 = o_18642; ({ const Value t28218[] = {TX(637), Value(1.2), made(SHAPE(273), {Value((-num(get(o_18642, NM(370), SITE(18078)))))})}; invoke(t28217, NM(1140), SITE(18079), t28218, uint32_t(3)); }); })});
co_return Value(false);
}
}
(void)(co_await Each{({ const Value t28219 = o_18642; ({ const Value t28220[] = {Value(({ Value t28221 = get(p_18643, NM(7), SITE(18080)); (num(t28221) - (0.3 * num(get(o_18642, NM(370), SITE(18081))))); })), add(get(p_18643, NM(522), SITE(18082)), Value(0.05))}; invoke(t28219, NM(1136), SITE(18083), t28220, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28222 = o_18642; ({ const Value t28223[] = {TX(1239), Value(1.8), made(SHAPE(360), {TX(784), TX(833)})}; invoke(t28222, NM(1140), SITE(18084), t28223, uint32_t(3)); }); })});
(void)({ const double t28224 = 0.0; set(p_18643, NM(1151), Value(t28224), SITE(18085)); t28224; });
(void)({ const double t28225 = 1.0; set(o_18642, NM(788), Value(t28225), SITE(18086)); t28225; });
(void)({ const Value t28226 = TX(833); set(o_18642, NM(789), t28226, SITE(18087)); t28226; });
co_return Value(true);
}
Value w1822(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1822(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bound 69105
static Sleeper g1835(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18718 = c[0]; Value a2_18719 = c[1]; Value x_18720 = c[2]; Value t28728 = c[3]; if (t28728.undef()) t28728 = Value(0.34); Value high4_18721 = t28728; 
double d_18722 = (less(x_18720, get(a2_18719, NM(7), SITE(18417)), 1) ? 1.0 : (-1.0));
(void)({ const double t28729 = d_18722; set(a2_18719, NM(370), Value(t28729), SITE(18418)); t28729; });
while ((((num(x_18720) - num(get(a2_18719, NM(7), SITE(18419)))) * d_18722) > 0.05)) {
{
{ double n3_18727 = 0.0;
for (; truthy(({ const bool t28734 = (n3_18727 < 600.0); !t28734 ? Value(t28734) : ({ const Value t28731 = get(S44_18718, NM(1093), SITE(18420)); ({ const Value t28732[] = {({ Value t28733 = get(a2_18719, NM(7), SITE(18421)); add(t28733, Value((d_18722 * Jmin(1.8, (std::fabs((num(x_18720) - num(get(a2_18719, NM(7), SITE(18422))))) + 0.3))))); }), get(a2_18719, NM(522), SITE(18423)), get(a2_18719, NM(7), SITE(18424)), get(a2_18719, NM(522), SITE(18425))}; invoke(t28731, NM(1156), SITE(18426), t28732, uint32_t(4)); }); }); })); (n3_18727 = (n3_18727 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_18723 = 0.0;
Value x02_18724 = get(a2_18719, NM(7), SITE(18427)); double w_18725 = Jmin(1.5, std::fabs((num(x_18720) - num(x02_18724)))); double T6_18726 = (2.0 * std::sqrt(((2.0 * num(high4_18721)) / 1.62)));
(void)({ const Value t28735 = TX(1408); set(a2_18719, NM(361), t28735, SITE(18428)); t28735; });
while ((t_18723 < 1.0)) {
{
(void)(t_18723 = Jmin(1.0, ({ double t28736 = t_18723; (t28736 + (num((co_await Rest{undefined})) / T6_18726)); })));
(void)({ const Value t28737 = add(x02_18724, Value(((d_18722 * w_18725) * t_18723))); set(a2_18719, NM(7), t28737, SITE(18429)); t28737; });
(void)({ const double t28740 = ({ double t28739 = ({ double t28738 = (4.0 * num(high4_18721)); (t28738 * t_18723); }); (t28739 * (1.0 - t_18723)); }); set(a2_18719, NM(145), Value(t28740), SITE(18430)); t28740; });
}
}
(void)({ const double t28741 = 0.0; set(a2_18719, NM(145), Value(t28741), SITE(18431)); t28741; });
(void)({ const Value t28742 = TX(509); set(a2_18719, NM(361), t28742, SITE(18432)); t28742; });
(void)(co_await Each{({ const Value t28743 = S44_18718; ({ const Value t28744[] = {Value(0.16)}; invoke(t28743, NM(859), SITE(18433), t28744, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1835(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1835(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69314
static Sleeper g1874(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18817 = c[0]; 
Value a2_18818 = ({ const Value t29259 = S44_18817; ({ const Value t29260[] = {TX(1367), TX(13)}; invoke(t29259, NM(1138), SITE(18755), t29260, uint32_t(2)); }); }); Value b_18819 = ({ const Value t29261 = S44_18817; ({ const Value t29262[] = {TX(1570), add(get(S44_18817, NM(7), SITE(18756)), Value(0.5)), get(S44_18817, NM(522), SITE(18757)), made(SHAPE(280), {({ const Value t29263 = S44_18817; ({ const Value t29264[] = {TX(1775), TX(1287), TX(1776)}; invoke(t29263, NM(1137), SITE(18758), t29264, uint32_t(3)); }); })})}; invoke(t29261, NM(411), SITE(18759), t29262, uint32_t(4)); }); }); Value k_18820 = ({ const Value t29265 = S44_18817; ({ const Value t29266[] = {TX(1440), Value((num(get(S44_18817, NM(7), SITE(18760))) - 0.5)), add(get(S44_18817, NM(522), SITE(18761)), Value(0.03))}; invoke(t29265, NM(411), SITE(18762), t29266, uint32_t(3)); }); });
(void)({ const Value t29267 = TX(1777); set(a2_18818, NM(907), t29267, SITE(18763)); t29267; });
(void)(co_await Each{({ const Value t29268 = a2_18818; ({ const Value t29269[] = {get(S44_18817, NM(7), SITE(18764)), get(S44_18817, NM(522), SITE(18765))}; invoke(t29268, NM(1136), SITE(18766), t29269, uint32_t(2)); }); })});
(void)({ const double t29270 = 1.0; set(a2_18818, NM(370), Value(t29270), SITE(18767)); t29270; });
(void)(co_await Each{({ const Value t29271 = a2_18818; ({ const Value t29272[] = {TX(808), ({ const Value t29273 = S44_18817; ({ const Value t29274[] = {Value(4.0), Value(7.0)}; invoke(t29273, NM(126), SITE(18768), t29274, uint32_t(2)); }); })}; invoke(t29271, NM(1140), SITE(18769), t29272, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29275 = a2_18818; ({ const Value t29276[] = {TX(1239), ({ const Value t29277 = S44_18817; ({ const Value t29278[] = {Value(5.0), Value(9.0)}; invoke(t29277, NM(126), SITE(18770), t29278, uint32_t(2)); }); })}; invoke(t29275, NM(1140), SITE(18771), t29276, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29279 = a2_18818; ({ const Value t29280[] = {TX(117), ({ const Value t29281 = S44_18817; ({ const Value t29282[] = {Value(3.0), Value(6.0)}; invoke(t29281, NM(126), SITE(18772), t29282, uint32_t(2)); }); })}; invoke(t29279, NM(1140), SITE(18773), t29280, uint32_t(2)); }); })});
if (truthy(({ const Value t29283 = S44_18817; ({ const Value t29284[] = {Value(0.6)}; invoke(t29283, NM(124), SITE(18774), t29284, uint32_t(1)); }); }))) {
{
Value c2_18821 = ({ const Value t29285 = S44_18817; ({ const Value t29286[] = {TX(1403), TX(9)}; invoke(t29285, NM(1138), SITE(18775), t29286, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t29287 = c2_18821; ({ const Value t29288[] = {add(get(S44_18817, NM(7), SITE(18776)), Value(1.3)), get(S44_18817, NM(522), SITE(18777))}; invoke(t29287, NM(1136), SITE(18778), t29288, uint32_t(2)); }); })});
(void)({ const double t29289 = (-1.0); set(c2_18821, NM(370), Value(t29289), SITE(18779)); t29289; });
(void)(co_await Each{({ const Value t29290 = S44_18817; ({ const Value t29291[] = {({ const Value t29292 = c2_18821; ({ const Value t29293[] = {TX(929), Value(2.0)}; invoke(t29292, NM(1140), SITE(18780), t29293, uint32_t(2)); }); }), ({ const Value t29294 = a2_18818; ({ const Value t29295[] = {TX(635), Value(3.0)}; invoke(t29294, NM(1140), SITE(18781), t29295, uint32_t(2)); }); })}; invoke(t29290, NM(292), SITE(18782), t29291, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29296 = S44_18817; ({ const Value t29297[] = {({ const Value t29298 = c2_18821; ({ const Value t29299[] = {TX(117), Value(4.0)}; invoke(t29298, NM(1140), SITE(18783), t29299, uint32_t(2)); }); }), ({ const Value t29300 = a2_18818; ({ const Value t29301[] = {TX(1213), Value(4.0)}; invoke(t29300, NM(1140), SITE(18784), t29301, uint32_t(2)); }); })}; invoke(t29296, NM(292), SITE(18785), t29297, uint32_t(2)); }); })});
(void)({ const Value t29302 = S44_18817; ({ const Value t29303[] = {({ const Value t29304 = c2_18821; ({ const Value t29305[] = {Value(1.0)}; invoke(t29304, NM(143), SITE(18786), t29305, uint32_t(1)); }); })}; invoke(t29302, NM(453), SITE(18787), t29303, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t29306 = a2_18818; ({ const Value t29307[] = {TX(1133), Value(2.0)}; invoke(t29306, NM(1140), SITE(18788), t29307, uint32_t(2)); }); })});
(void)({ const bool t29308 = true; set(k_18820, NM(1144), Value(t29308), SITE(18789)); t29308; });
(void)({ const double t29309 = 1.0; set(b_18819, NM(1151), Value(t29309), SITE(18790)); t29309; });
(void)({ const bool t29310 = true; set(b_18819, NM(1144), Value(t29310), SITE(18791)); t29310; });
(void)(co_await Each{({ const Value t29311 = a2_18818; ({ const Value t29312[] = {Value((-1.0))}; invoke(t29311, NM(143), SITE(18792), t29312, uint32_t(1)); }); })});
co_return undefined;
}
Value w1874(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1874(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// col 71439
Value f1941(Value o_19116, Value css12_19104, Value mixc18_19105, Value L5_19106, double air_19112) { 
return ({ const Value t30266[] = {({ const Value t30267[] = {({ const Value t30268[] = {({ const Value t30269 = L5_19106; ({ const Value t30270[] = {o_19116}; invoke(t30269, NM(193), SITE(19559), t30270, uint32_t(1)); }); }), get(L5_19106, NM(506), SITE(19560)), Value((air_19112 * 0.8))}; call(mixc18_19105, undefined, t30268, uint32_t(3)); }), get(L5_19106, NM(104), SITE(19561)), Value((0.35 * num(get(L5_19106, NM(65), SITE(19562)))))}; call(mixc18_19105, undefined, t30267, uint32_t(3)); })}; call(css12_19104, undefined, t30266, uint32_t(1)); });
}
Value w1941(const Call& c) { (void)c; const Value css12_19104 = c.fn->held_()[0]; const Value mixc18_19105 = c.fn->held_()[1]; const Value L5_19106 = c.fn->held_()[2]; const double air_19112 = num(c.fn->held_()[3]); return Value(f1941(c[0], css12_19104, mixc18_19105, L5_19106, air_19112)); }
// trunk3 72177
Value f1950(double T6_19201, Value q2_19145, Value o_19144, Value wag_19151, bool moving_19152, double ph_19156, Value c2_19139) { Globals& G = *now_; 
const Value t30414 = listOf(get(q2_19145, NM(52), SITE(19680))); Value tx_19202 = element(t30414, 0.0); Value ty_19203 = element(t30414, 1.0); Value W9_19204 = element(t30414, 2.0); Value len3_19205 = element(t30414, 3.0); Value e_19206 = ({ const Value t30415 = get(o_19144, NM(1006), SITE(19681)); truthy(t30415) ? t30415 : Value(0.0); }); double sw_19207 = ({ double t30416 = (std::sin((num(wag_19151) * 0.7)) * 0.12); (t30416 + (moving_19152 ? (std::sin((ph_19156 * G.TAU22_2246)) * 0.08) : 0.0)); }); double n3_19208 = 8.0; Value L5_19209 = Value(array()); Value R6_19210 = Value(array());
{ double i_19211 = 0.0;
for (; (i_19211 <= n3_19208); (i_19211 = (i_19211 + 1.0))) {
{
double u_19212 = (i_19211 / n3_19208); double X_19213 = ({ double t30420 = ({ Value t30419 = ({ Value t30418 = add(tx_19202, Value((num(W9_19204) * (0.32 + (0.3 * std::sin((u_19212 * 2.4))))))); add(t30418, Value(((((sw_19207 * u_19212) * u_19212) * num(len3_19205)) * 0.5))); }); (num(t30419) - (((u_19212 * u_19212) * num(W9_19204)) * 0.5)); }); (t30420 - (((num(e_19206) * Jmax(0.0, (u_19212 - 0.55))) * num(len3_19205)) * 0.9)); }); double Y_19214 = ({ double t30422 = (num(ty_19203) - ({ double t30421 = (u_19212 * num(len3_19205)); (t30421 * (1.0 - (0.12 * num(e_19206)))); })); (t30422 + (((num(e_19206) * Jpow(Jmax(0.0, (u_19212 - 0.62)), 1.2)) * num(len3_19205)) * 0.9)); }); double t_19215 = ((num(W9_19204) * ((0.5 - (0.34 * u_19212)) + (0.24 * Jpow((1.0 - u_19212), 5.0)))) + T6_19201);
(void)({ const Value t30423 = L5_19209; ({ const Value t30424[] = {listed({Value((X_19213 - t_19215)), Value((Y_19214 + (t_19215 * 0.3)))})}; invoke(t30423, NM(2), SITE(19682), t30424, uint32_t(1)); }); });
(void)({ const Value t30425 = R6_19210; ({ const Value t30426[] = {listed({Value((X_19213 + t_19215)), Value((Y_19214 - (t_19215 * 0.1)))})}; invoke(t30425, NM(1190), SITE(19683), t30426, uint32_t(1)); }); });
}
} }
(void)({ const Value t30427 = c2_19139; invoke(t30427, NM(119), SITE(19684), nullptr, uint32_t(0)); });
for (Walk t30428(({ Arr* t30429 = array(2); spread(t30429, L5_19209); spread(t30429, R6_19210); Value{t30429}; })); t30428.next();) { Value p_19216 = t30428.now();
(void)({ const Value t30430 = c2_19139; ({ Arr* t30431 = array(1); spread(t30431, p_19216); const Value t30431r = invoke(t30430, NM(276), SITE(19685), t30431->a, uint32_t(t30431->n)); keep(t30431); t30431r; }); });
}
(void)({ const Value t30432 = c2_19139; invoke(t30432, NM(277), SITE(19686), nullptr, uint32_t(0)); });
return undefined;
}
// heaven 74741
Value f2001(Value K2_20014) { Globals& G = *now_; 
const Value t32090 = K2_20014; needObject(t32090); Value c2_20015 = get(t32090, NM(186), SITE(20582)); Value L5_20016 = get(t32090, NM(207), SITE(20583)); Value box11_20017 = get(t32090, NM(488), SITE(20584)); Value right3_20018 = get(t32090, NM(526), SITE(20585)); Value w_20019 = get(t32090, NM(4), SITE(20586)); Value yh_20020 = get(t32090, NM(872), SITE(20587)); Value f3_20021 = get(t32090, NM(116), SITE(20588)); Value dz_20022 = get(t32090, NM(517), SITE(20589)); Value s2_20023 = get(t32090, NM(103), SITE(20590)); Value st6_20024 = get(t32090, NM(268), SITE(20591)); Value time_20025 = get(t32090, NM(507), SITE(20592)); Value here3_20026 = get(t32090, NM(504), SITE(20593)); Value world_20027 = get(t32090, NM(515), SITE(20594)); Value carX_20028 = get(t32090, NM(1292), SITE(20595)); Value H7_20029 = ({ const Value t32091[] = {world_20027}; call(G.heavenOf_2359, undefined, t32091, uint32_t(1)); });
(void)({ const Value t32093 = K2_20014; Value t32092 = get(t32093, NM(545), SITE(20596)); if (t32092.none()) { t32092 = Value((num(({ const Value t32094 = world_20027; ({ const Value t32095[] = {s2_20023}; invoke(t32094, NM(669), SITE(20598), t32095, uint32_t(1)); }); })) - (M_PI / 2.0))); set(t32093, NM(545), t32092, SITE(20597)); } t32092; });
(void)({ const Value t32096 = H7_20029; ({ const Value t32097[] = {K2_20014}; invoke(t32096, NM(1293), SITE(20599), t32097, uint32_t(1)); }); });
(void)({ const Value t32098 = H7_20029; ({ const Value t32099[] = {K2_20014}; invoke(t32098, NM(674), SITE(20600), t32099, uint32_t(1)); }); });
Value a2_20030 = get(get(H7_20029, NM(329), SITE(20601)), NM(60), SITE(20602)); Value cx_20031 = ({ Value t32100 = get(box11_20017, NM(7), SITE(20603)); add(t32100, Value((num(w_20019) / 2.0))); }); double sandy2_20032 = (1.0 - num(({ const Value t32101[] = {({ const Value t32102 = get(here3_20026, NM(564), SITE(20604)); truthy(t32102) ? t32102 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t32101, uint32_t(3)); }))); double clear2_20033 = ((1.0 - num(get(L5_20016, NM(1255), SITE(20605)))) * sandy2_20032); Value rain2_20034 = ({ const Value t32103 = get(here3_20026, NM(542), SITE(20606)); truthy(t32103) ? t32103 : Value(0.0); });
if ((clear2_20033 < 0.02)) {
{
(void)({ const Value t32104 = null; set(H7_20029, NM(1294), t32104, SITE(20607)); t32104; });
(void)({ const Value t32105 = Value(array()); set(H7_20029, NM(1295), t32105, SITE(20608)); t32105; });
(void)({ const Value t32106 = H7_20029; invoke(t32106, NM(1296), SITE(20609), nullptr, uint32_t(0)); });
return get(H7_20029, NM(329), SITE(20610));
}
}
if (less(get(get(H7_20029, NM(329), SITE(20611)), NM(1289), SITE(20612)), Value(0.02), 1)) {
(void)f2019(K2_20014, (num(get(get(H7_20029, NM(329), SITE(20613)), NM(1289), SITE(20614))) * clear2_20033));
}
Value stay_20035 = get(st6_20024, NM(1132), SITE(20615)); Value S03_20036 = (truthy(stay_20035) ? get(stay_20035, NM(103), SITE(20616)) : s2_20023); Value da_20037 = (truthy(stay_20035) ? get(stay_20035, NM(1297), SITE(20617)) : Value(0.0)); Value STILL2_20038 = made(SHAPE(383), {Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(1000000000.0)}); bool begun_20039 = (!!truthy(stay_20035) && !truthy(get(get(stay_20035, NM(871), SITE(20618)), NM(111), SITE(20619))));

double soon2_20041 = (num(w_20019) * 0.3); double up6_20042 = (((num(yh_20020) - num(get(box11_20017, NM(8), SITE(20620)))) / num(f3_20021)) * 1.16); double tall2_20044 = ({ const double t32110 = (({ double t32109 = f2003(up6_20042); less(Value(t32109), ({ const Value t32108 = get(H7_20029, NM(226), SITE(20622)); !t32108.none() ? t32108 : Value((-1.0)); }), 1); }) ? f2003(up6_20042) : ({ Value t32107 = get(H7_20029, NM(226), SITE(20621)); Jmin(num(t32107), f2003((up6_20042 * 1.15))); })); set(H7_20029, NM(226), Value(t32110), SITE(20623)); t32110; });
Box* drawn2_20045 = box(Value(0.0));
(void)({ const Value t32111 = Value(array()); set(H7_20029, NM(1295), t32111, SITE(20624)); t32111; });
(void)({ const Value t32112 = get(H7_20029, NM(1298), SITE(20625)); set(H7_20029, NM(1299), t32112, SITE(20626)); t32112; });
(void)({ const Value t32113 = Value(array()); set(H7_20029, NM(1298), t32113, SITE(20627)); t32113; });
Value calm2_20046 = Value(array());
bool swift_20048 = less(({ const Value t32117 = ({ Value t32115; t32115 = ({ const Value t32116 = get(world_20027, NM(668), SITE(20628)); if (t32116.none()) goto L32114; get(t32116, NM(1300), SITE(20629)); }); L32114: t32115; }); truthy(t32117) ? t32117 : Value(0.0); }), Value(0.0), 1); double half0_20049 = (truthy(stay_20035) ? ({ double t32118 = (num(w_20019) / 2.0); (t32118 - (0.4 * num(f3_20021))); }) : 0.0);



Value near14_20054 = ({ const Value t32121 = ({ const Value t32119 = G.ROWS3_2339; ({ const Value t32120[] = {Value(function(w2011, "", 1, {}, 2))}; invoke(t32119, NM(70), SITE(20630), t32120, uint32_t(1)); }); }); ({ const Value t32122[] = {Value((-1.0))}; invoke(t32121, NM(81), SITE(20631), t32122, uint32_t(1)); }); }); Value front7_20055 = (truthy(stay_20035) ? listed({f2008(near14_20054, 0.0, undefined, stay_20035, swift_20048, a2_20030, H7_20029, f3_20021, dz_20022, st6_20024, S03_20036, w_20019, soon2_20041, carX_20028, box11_20017, right3_20018, begun_20039, STILL2_20038, da_20037, calm2_20046, half0_20049), f2008(near14_20054, 1.0, undefined, stay_20035, swift_20048, a2_20030, H7_20029, f3_20021, dz_20022, st6_20024, S03_20036, w_20019, soon2_20041, carX_20028, box11_20017, right3_20018, begun_20039, STILL2_20038, da_20037, calm2_20046, half0_20049)}) : listed({f2008(near14_20054, 0.0, undefined, stay_20035, swift_20048, a2_20030, H7_20029, f3_20021, dz_20022, st6_20024, S03_20036, w_20019, soon2_20041, carX_20028, box11_20017, right3_20018, begun_20039, STILL2_20038, da_20037, calm2_20046, half0_20049)})); Value ahead__20056 = ({ const Value t32123 = front7_20055; ({ const Value t32124[] = {Value(function(w2012, "", 1, {}, 2))}; invoke(t32123, NM(206), SITE(20632), t32124, uint32_t(1)); }); });
(void)({ const Value t32125 = Value(array()); set(H7_20029, NM(446), t32125, SITE(20633)); t32125; });
(void)f1991(K2_20014, (num(({ const Value t32126[] = {Value(({ double t32128 = (({ Value t32127 = get(a2_20030, NM(1253), SITE(20634)); Jmax(num(t32127), num(get(a2_20030, NM(417), SITE(20635)))); }) * 1.1); (t32128 + (0.35 * num(get(a2_20030, NM(1254), SITE(20636))))); }))}; call(G.clamp4_264, undefined, t32126, uint32_t(1)); })) * clear2_20033), rain2_20034);
Box* SPOT2_20057 = box(STILL2_20038);

for (Walk t32129(G.ROWS3_2339); t32129.next();) { Value r4_20175 = t32129.now();
{ double gen_20176 = 0.0;
for (; ({ double t32132 = gen_20176; (t32132 < (truthy(({ const Value t32131 = stay_20035; !truthy(t32131) ? t32131 : Value(!truthy(get(r4_20175, NM(775), SITE(20637)))); })) ? 2.0 : 1.0)); }); (gen_20176 = (gen_20176 + 1.0))) {
{
if (truthy(get(r4_20175, NM(1301), SITE(20638)))) {
{
bool cb_20191 = equal(get(r4_20175, NM(83), SITE(20639)), TX(1800)); Value S44_20192 = (equal(r4_20175, near14_20054) ? element(front7_20055, gen_20176) : f2008(r4_20175, gen_20176, ahead__20056, stay_20035, swift_20048, a2_20030, H7_20029, f3_20021, dz_20022, st6_20024, S03_20036, w_20019, soon2_20041, carX_20028, box11_20017, right3_20018, begun_20039, STILL2_20038, da_20037, calm2_20046, half0_20049));
(void)(SPOT2_20057->v = made(SHAPE(384), {get(S44_20192, NM(124), SITE(20640)), get(S44_20192, NM(604), SITE(20641))}));
for (Walk t32133(get(S44_20192, NM(117), SITE(20652))); t32133.next();) { const Value t32134 = t32133.now(); needObject(t32134); Value g_20193 = get(t32134, NM(779), SITE(20642)); Value id_20194 = get(t32134, NM(80), SITE(20643)); Value I2_20195 = get(t32134, NM(1302), SITE(20644)); Value X_20196 = get(t32134, NM(481), SITE(20645)); Value ww_20197 = get(t32134, NM(1303), SITE(20646)); Value hh_20198 = get(t32134, NM(1304), SITE(20647)); Value m4_20199 = get(t32134, NM(302), SITE(20648)); Value z2_20200 = get(t32134, NM(522), SITE(20649)); Value kin5_20201 = get(t32134, NM(1072), SITE(20650)); Value h4_20202 = get(t32134, NM(140), SITE(20651));
{
double seed2_20203 = double(i32((num(({ const Value t32135[] = {get(H7_20029, NM(516), SITE(20653)), add(Value(3190.0), get(r4_20175, NM(1291), SITE(20654))), I2_20195}; call(G.hash_268, undefined, t32135, uint32_t(3)); })) * 60000.0)) | i32(0.0)); Value alt_20204 = ({ const Value t32136[] = {element(get(r4_20175, NM(1305), SITE(20655)), 0.0), element(get(r4_20175, NM(1305), SITE(20656)), 1.0), ({ const Value t32137[] = {Value(4.0)}; call(h4_20202, undefined, t32137, uint32_t(1)); })}; call(G.mix3_265, undefined, t32136, uint32_t(3)); }); double come_20205 = ({ Value t32138 = get(g_20193, NM(296), SITE(20657)); (num(t32138) * num(get(g_20193, NM(116), SITE(20658)))); }); double on14_20206 = (((come_20205 > 0.0) && !truthy(get(g_20193, NM(1306), SITE(20659)))) ? 1.0 : 0.0);

Value old3_20208 = ({ const Value t32139[] = {Value(6.0)}; call(h4_20202, undefined, t32139, uint32_t(1)); }); double hour_20209 = Jmod((Jmod(num(get(st6_20024, NM(174), SITE(20660))), 24.0) + 24.0), 24.0); Value full_20210 = (cb_20191 ? ({ const Value t32140[] = {({ Value t32146 = ({ const Value t32141[] = {Value(0.05), Value(1.15), ({ const Value t32142[] = {old3_20208, Value(0.05), Value((0.55 - (0.25 * num(({ const Value t32143[] = {Value(hour_20209), Value(13.0), Value(17.0)}; call(G.ease_267, undefined, t32143, uint32_t(3)); })))))}; call(G.ease_267, undefined, t32142, uint32_t(3)); })}; call(G.mix3_265, undefined, t32141, uint32_t(3)); }); add(t32146, Value((0.85 * num(({ const Value t32144[] = {old3_20208, Value((0.97 - (0.3 * num(({ const Value t32145[] = {Value(hour_20209), Value(17.0), Value(20.5)}; call(G.ease_267, undefined, t32145, uint32_t(3)); }))))), Value(1.0)}; call(G.ease_267, undefined, t32144, uint32_t(3)); }))))); }), Value(0.0), Value(2.0)}; call(G.clamp4_264, undefined, t32140, uint32_t(3)); }) : Value(0.0));
Value age2_20211 = (equal(get(g_20193, NM(692), SITE(20663)), Value(1.0)) ? Value((Jmin(num(full_20210), 1.9) * 0.62)) : (equal(get(g_20193, NM(692), SITE(20662)), Value(2.0)) ? Value(Jmin((num(full_20210) * 0.25), 0.28)) : (equal(get(g_20193, NM(692), SITE(20661)), Value(3.0)) ? Value(Jmax(0.86, num(full_20210))) : full_20210)));
(void)({ const Value t32147 = get(kin5_20201, NM(117), SITE(20664)); ({ const Value t32148[] = {Value(function(w2016, "", 2, {z2_20200, f3_20021, dz_20022, id_20194, stay_20035, X_20196, m4_20199, carX_20028, S44_20192, Value(come_20205), H7_20029, Value(on14_20206), Value(swift_20048), r4_20175, Value(seed2_20203), Value(half0_20049), box11_20017, right3_20018, yh_20020, Value(soon2_20041), here3_20026, Value(clear2_20033), L5_20016, K2_20014, cx_20031, rain2_20034, Value(reinterpret_cast<uint64_t>(SPOT2_20057), 0), Value(reinterpret_cast<uint64_t>(drawn2_20045), 0), time_20025, c2_20015}, 2))}; invoke(t32147, NM(21), SITE(20665), t32148, uint32_t(1)); }); });
(void)({ Value t32149 = get(r4_20175, NM(83), SITE(20666)); Value t32150 = get(r4_20175, NM(1307), SITE(20667)); Value t32151 = (cb_20191 ? made(SHAPE(385), {Value(1.0), age2_20211, get(g_20193, NM(692), SITE(20668))}) : Value(object())); Value t32152 = ({ 0.0; undefined; }); f2013(r4_20175, t32149, id_20194, seed2_20203, z2_20200, m4_20199, X_20196, ww_20197, hh_20198, alt_20204, Value(come_20205), t32150, t32151, t32152, ({ 0.0; undefined; }), g_20193, f3_20021, yh_20020, dz_20022, box11_20017, soon2_20041, right3_20018, here3_20026, clear2_20033, L5_20016, H7_20029, K2_20014, cx_20031, stay_20035, rain2_20034, carX_20028, SPOT2_20057, drawn2_20045, time_20025, c2_20015); });
(void)({ const Value t32153 = get(kin5_20201, NM(117), SITE(20669)); ({ const Value t32154[] = {Value(function(w2017, "", 2, {z2_20200, f3_20021, dz_20022, id_20194, stay_20035, X_20196, m4_20199, carX_20028, S44_20192, Value(come_20205), H7_20029, Value(on14_20206), Value(swift_20048), r4_20175, Value(seed2_20203), Value(half0_20049), box11_20017, right3_20018, yh_20020, Value(soon2_20041), here3_20026, Value(clear2_20033), L5_20016, K2_20014, cx_20031, rain2_20034, Value(reinterpret_cast<uint64_t>(SPOT2_20057), 0), Value(reinterpret_cast<uint64_t>(drawn2_20045), 0), time_20025, c2_20015}, 2))}; invoke(t32153, NM(21), SITE(20670), t32154, uint32_t(1)); }); });
double half6_20212 = ((cb_20191 ? (Jmax(num(ww_20197), 25000.0) * 0.62) : (num(ww_20197) * 0.9)) * num(m4_20199));
(void)({ const Value t32155 = calm2_20046; ({ const Value t32156[] = {listed({add(X_20196, Value((cb_20191 ? ({ double t32158 = (num(ww_20197) * num(m4_20199)); (t32158 * num(get(({ Value t32157 = G.BUILD_2340; element(t32157, get(g_20193, NM(692), SITE(20671))); }), NM(58), SITE(20672)))); }) : 0.0))), Value((half6_20212 * (cb_20191 ? 1.25 : 1.5))), z2_20200, Value((come_20205 * (cb_20191 ? 1.0 : 0.55)))})}; invoke(t32155, NM(2), SITE(20673), t32156, uint32_t(1)); }); });
}
}
continue;
}
}
bool plane2_20177 = !!truthy(get(r4_20175, NM(775), SITE(20674))); Value am_20178 = element(a2_20030, get(r4_20175, NM(83), SITE(20675)));
if ((!less(am_20178, Value(0.015), 1) && (plane2_20177 || !({ Value t32160 = ({ Value t32159 = get(H7_20029, NM(780), SITE(20676)); element(t32159, get(r4_20175, NM(1291), SITE(20677))); }); less(t32160, Value((num(get(H7_20029, NM(610), SITE(20678))) - 2.0)), 3); })))) {
continue;
}
Value N8_20179 = (SPOT2_20057->v = f2002(r4_20175, gen_20176, stay_20035, STILL2_20038, da_20037, dz_20022, H7_20029));
if (truthy(({ const double t32162 = gen_20176; !truthy(t32162) ? Value(t32162) : Value((({ Value t32161 = get(N8_20179, NM(124), SITE(20679)); (num(t32161) * num(get(N8_20179, NM(604), SITE(20680)))); }) < (-1100.0))); }))) {
continue;
}
Value z_20180 = (plane2_20177 ? Value((num(get(r4_20175, NM(775), SITE(20681))) / 0.3)) : get(N8_20179, NM(883), SITE(20682))); double m3_20181 = (num(f3_20021) / num(add(z_20180, dz_20022))); Value gap3_20182 = (plane2_20177 ? Value((({ Value t32163 = get(r4_20175, NM(62), SITE(20683)); (num(t32163) * num(get(r4_20175, NM(655), SITE(20684)))); }) * num(z_20180))) : get(r4_20175, NM(359), SITE(20685))); double t1_20183 = (plane2_20177 ? ({ Value t32164 = element(get(r4_20175, NM(174), SITE(20686)), 1.0); Jmax(num(t32164), (equal(get(r4_20175, NM(83), SITE(20687)), TX(1809)) ? 0.0 : tall2_20044)); }) : 0.0); double wide4_20184 = (plane2_20177 ? ((num(get(r4_20175, NM(62), SITE(20688))) * 2.0) * num(f3_20021)) : (num(element(get(r4_20175, NM(4), SITE(20689)), 1.0)) * m3_20181)); double dr_20185 = ({ double t32173 = ({ double t32171 = ({ Value t32167 = ({ Value t32165 = get(H7_20029, NM(1308), SITE(20690)); element(t32165, get(r4_20175, NM(1309), SITE(20691))); }); (num(t32167) * num(({ const Value t32166 = get(r4_20175, NM(765), SITE(20692)); truthy(t32166) ? t32166 : Value(1.0); }))); }); (t32171 + ({ double t32170 = (({ Value t32169 = get(st6_20024, NM(174), SITE(20693)); (num(t32169) * num((truthy(({ const Value t32168 = stay_20035; !truthy(t32168) ? t32168 : Value(!plane2_20177); })) ? Value((num(get(r4_20175, NM(522), SITE(20694))) * 0.12)) : z_20180))); }) * 0.5); (t32170 * (truthy(get(r4_20175, NM(1309), SITE(20695))) ? 1.0 : 0.8)); })); }); (t32173 + (num(gap3_20182) * num(({ const Value t32172[] = {get(H7_20029, NM(516), SITE(20696)), add(Value(3100.0), get(r4_20175, NM(1291), SITE(20697)))}; call(G.hash_268, undefined, t32172, uint32_t(2)); })))); }); double more8_20186 = (1.0 + std::ceil(((((wide4_20184 * 0.5) + soon2_20041) / m3_20181) / num(gap3_20182))));
Value s1_20187 = add(S03_20036, (plane2_20177 ? Value((num(da_20037) * num(add(z_20180, dz_20022)))) : get(N8_20179, NM(171), SITE(20698)))); double i0_20188 = (std::floor((({ Value t32174 = add(s1_20187, Value(dr_20185)); (num(t32174) - ((num(carX_20028) - num(get(box11_20017, NM(7), SITE(20699)))) / m3_20181)); }) / num(gap3_20182))) - more8_20186); double i1_20189 = (std::ceil((num(({ Value t32175 = add(s1_20187, Value(dr_20185)); add(t32175, Value(((num(right3_20018) - num(carX_20028)) / m3_20181))); })) / num(gap3_20182))) + more8_20186); bool seen__20190 = (!truthy(stay_20035) || (less(get(N8_20179, NM(124), SITE(20700)), Value(0.02), 1) && less(get(N8_20179, NM(124), SITE(20701)), Value(0.98), 0)));
{ double i_20226 = i0_20188;
for (; (i_20226 <= i1_20189); (i_20226 = (i_20226 + 1.0))) {
{
double I2_20227 = ({ double t32177 = i_20226; (t32177 + (num(get(N8_20179, NM(126), SITE(20702))) * 7919.0)); }); bool heap5_20229 = (equal(get(r4_20175, NM(83), SITE(20703)), TX(1808)) || equal(get(r4_20175, NM(83), SITE(20704)), TX(1807))); double at19_20230 = ({ double t32180 = (i_20226 * num(gap3_20182)); (t32180 + (plane2_20177 ? 0.0 : ({ double t32179 = ((num(f2018(1.0, H7_20029, r4_20175, I2_20227)) - 0.5) * num(gap3_20182)); (t32179 * num(({ const Value t32178 = get(r4_20175, NM(1310), SITE(20705)); truthy(t32178) ? t32178 : Value(0.85); }))); }))); }); Value thick_20231 = (heap5_20229 ? ({ const Value t32181[] = {Value(0.35), Value(1.2), ({ const Value t32182[] = {({ const Value t32183[] = {get(H7_20029, NM(516), SITE(20706)), Value(3305.0), Value(((at19_20230 / 10500.0) + (num(z_20180) / 6100.0)))}; call(G.noise_269, undefined, t32183, uint32_t(3)); }), Value((-0.3)), Value(0.3)}; call(G.ease_267, undefined, t32182, uint32_t(3)); })}; call(G.mix3_265, undefined, t32181, uint32_t(3)); }) : Value(1.0)); double die2_20232 = ({ Value t32185 = f2018(0.0, H7_20029, r4_20175, I2_20227); (num(t32185) / (num(({ const Value t32184 = get(r4_20175, NM(87), SITE(20707)); truthy(t32184) ? t32184 : Value(1.0); })) * num(thick_20231))); });
if ((die2_20232 > 1.0)) {
continue;
}
Value X_20233 = add(carX_20028, Value((((at19_20230 - dr_20185) - num(s1_20187)) * m3_20181))); double id_20234 = ((num(get(r4_20175, NM(1291), SITE(20708))) * 1000000.0) + Jmod((Jmod(I2_20227, 100000.0) + 100000.0), 100000.0)); double seed2_20235 = double(i32((num(({ const Value t32186[] = {get(H7_20029, NM(516), SITE(20709)), add(Value(3190.0), get(r4_20175, NM(1291), SITE(20710))), Value(I2_20227)}; call(G.hash_268, undefined, t32186, uint32_t(3)); })) * 60000.0)) | i32(0.0));
if (plane2_20177) {
{
Value come2_20242 = ({ const Value t32187[] = {am_20178, Value((die2_20232 * 0.28)), Value(((die2_20232 * 0.28) + 0.42))}; call(G.ease_267, undefined, t32187, uint32_t(3)); });
if (less(come2_20242, Value(0.0), 1)) {
(void)({ Value t32190 = get(r4_20175, NM(83), SITE(20711)); Value t32191 = get(r4_20175, NM(1307), SITE(20712)); f2013(r4_20175, t32190, Value(id_20234), seed2_20235, z_20180, Value(m3_20181), X_20233, Value(0.0), Value(0.0), Value(0.0), come2_20242, t32191, ({ Obj* t32188 = object(6); t32188->put(NM(1246), element(get(r4_20175, NM(174), SITE(20713)), 0.0)); t32188->put(NM(1247), Value(t1_20183)); t32188->put(NM(62), get(r4_20175, NM(62), SITE(20714))); t32188->put(NM(111), ({ const Value t32189 = get(r4_20175, NM(111), SITE(20715)); truthy(t32189) ? t32189 : Value(1.0); })); t32188->put(NM(225), Value(0.2)); copyInto(t32188, get(r4_20175, NM(124), SITE(20716))); Value{t32188}; }), Value(wide4_20184), Value(t1_20183), undefined, f3_20021, yh_20020, dz_20022, box11_20017, soon2_20041, right3_20018, here3_20026, clear2_20033, L5_20016, H7_20029, K2_20014, cx_20031, stay_20035, rain2_20034, carX_20028, SPOT2_20057, drawn2_20045, time_20025, c2_20015); });
}
continue;
}
}
Value u_20236 = f2018(2.0, H7_20029, r4_20175, I2_20227); Value ww_20237 = (heap5_20229 ? Value(({ Value t32193 = element(get(r4_20175, NM(4), SITE(20717)), 0.0); (num(t32193) / (1.0 - (num(u_20236) * (1.0 - ({ Value t32192 = element(get(r4_20175, NM(4), SITE(20718)), 0.0); (num(t32192) / num(element(get(r4_20175, NM(4), SITE(20719)), 1.0))); }))))); })) : ({ const Value t32194[] = {element(get(r4_20175, NM(4), SITE(20720)), 0.0), element(get(r4_20175, NM(4), SITE(20721)), 1.0), Value(Jpow(num(u_20236), 1.5))}; call(G.mix3_265, undefined, t32194, uint32_t(3)); })); double hh_20238 = ({ Value t32196 = get(r4_20175, NM(140), SITE(20722)); (num(t32196) * num((heap5_20229 ? ({ const Value t32195[] = {Value(0.72), Value(1.22), f2018(3.0, H7_20029, r4_20175, I2_20227)}; call(G.mix3_265, undefined, t32195, uint32_t(3)); }) : Value(1.0)))); }); Value alt_20239 = ({ const Value t32197[] = {element(get(r4_20175, NM(1305), SITE(20723)), 0.0), element(get(r4_20175, NM(1305), SITE(20724)), 1.0), f2018(4.0, H7_20029, r4_20175, I2_20227)}; call(G.mix3_265, undefined, t32197, uint32_t(3)); });
Value come_20240 = ({ const Value t32198 = H7_20029; ({ const Value t32199[] = {Value(id_20234), Value(({ Value t32201 = ({ const Value t32200[] = {Value((((num(am_20178) * 1.12) - die2_20232) / 0.16))}; call(G.clamp4_264, undefined, t32200, uint32_t(1)); }); (num(t32201) * (heap5_20229 ? f2004(X_20233, z_20180, get(r4_20175, NM(83), SITE(20725)), calm2_20046, stay_20035) : 1.0)); })), Value((seen__20190 && ({ double t32202 = (num(X_20233) - ((num(ww_20237) * m3_20181) / 2.0)); f2005(t32202, add(X_20233, Value(((num(ww_20237) * m3_20181) / 2.0))), stay_20035, carX_20028, half0_20049, box11_20017, right3_20018); }))), Value(swift_20048)}; invoke(t32198, NM(589), SITE(20726), t32199, uint32_t(4)); }); });
if (less(come_20240, Value(0.0), 2)) {
continue;
}
(void)({ Value t32204 = get(H7_20029, NM(780), SITE(20728)); Value t32205 = get(r4_20175, NM(1291), SITE(20729)); ({ const Value t32203 = get(H7_20029, NM(610), SITE(20727)); put(t32204, t32205, t32203); t32203; }); });
(void)({ Value t32206 = get(r4_20175, NM(83), SITE(20730)); double t32207 = (truthy(get(r4_20175, NM(226), SITE(20732))) ? (num(get(r4_20175, NM(226), SITE(20731))) / num(ww_20237)) : hh_20238); Value t32208 = get(r4_20175, NM(1307), SITE(20733)); f2013(r4_20175, t32206, Value(id_20234), seed2_20235, z_20180, Value(m3_20181), X_20233, ww_20237, Value(t32207), alt_20239, come_20240, t32208, ((equal(get(r4_20175, NM(83), SITE(20734)), TX(1808)) && less(element(get(r4_20175, NM(4), SITE(20735)), 0.0), Value(4000.0), 1)) ? made(SHAPE(386), {Value(1.0)}) : ({ 0.0; undefined; })), undefined, undefined, undefined, f3_20021, yh_20020, dz_20022, box11_20017, soon2_20041, right3_20018, here3_20026, clear2_20033, L5_20016, H7_20029, K2_20014, cx_20031, stay_20035, rain2_20034, carX_20028, SPOT2_20057, drawn2_20045, time_20025, c2_20015); });
}
} }
}
} }
}
(void)({ const double t32209 = 1.0; set(c2_20015, NM(30), Value(t32209), SITE(20736)); t32209; });
(void)({ const Value t32210 = drawn2_20045->v; set(H7_20029, NM(1311), t32210, SITE(20737)); t32210; });
(void)({ const Value t32211 = H7_20029; invoke(t32211, NM(1296), SITE(20738), nullptr, uint32_t(0)); });
return get(H7_20029, NM(329), SITE(20739));
}
// flash 74983
Value f2020(Value K2_20263, Value H7_20264, Value q2_20265, double i_20266, double x_20267, double y_20268, double W9_20269, double T6_20270, double al_20271) { Globals& G = *now_; 
const Value t32492 = K2_20263; needObject(t32492); Value c2_20272 = get(t32492, NM(186), SITE(21004)); Value L5_20273 = get(t32492, NM(207), SITE(21005)); Value time_20274 = get(t32492, NM(507), SITE(21006)); Value dark5_20275 = ({ const Value t32493[] = {get(L5_20273, NM(65), SITE(21007)), Value(0.25), Value(0.8)}; call(G.ease_267, undefined, t32493, uint32_t(3)); });
if (less(dark5_20275, Value(0.05), 0)) {
return undefined;
}
double P15_20276 = 5.5; double n3_20277 = std::floor(num(({ double t32495 = (num(time_20274) / P15_20276); add(Value(t32495), ({ const Value t32494[] = {get(H7_20264, NM(516), SITE(21008)), Value(3301.0), Value(i_20266)}; call(G.hash_268, undefined, t32494, uint32_t(3)); })); }))); double u_20278 = ({ double t32499 = ((num(({ double t32497 = (num(time_20274) / P15_20276); add(Value(t32497), ({ const Value t32496[] = {get(H7_20264, NM(516), SITE(21009)), Value(3301.0), Value(i_20266)}; call(G.hash_268, undefined, t32496, uint32_t(3)); })); })) - n3_20277) * P15_20276); (t32499 - (4.0 * num(({ const Value t32498[] = {get(H7_20264, NM(516), SITE(21010)), Value(3302.0), Value(i_20266), Value(n3_20277)}; call(G.hash_268, undefined, t32498, uint32_t(4)); })))); });
if (((less(({ const Value t32500[] = {get(H7_20264, NM(516), SITE(21011)), Value(3303.0), Value(i_20266), Value(n3_20277)}; call(G.hash_268, undefined, t32500, uint32_t(4)); }), Value(0.62), 1) || (u_20278 < 0.0)) || (u_20278 > 0.7))) {
return undefined;
}
double k_20279 = ({ double t32507 = ({ double t32505 = (num(({ const Value t32501[] = {Value(u_20278), Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t32501, uint32_t(3)); })) * std::exp(((-u_20278) * 6.0))); (t32505 * (1.0 - ({ double t32504 = (0.6 * num(({ const Value t32502[] = {Value(u_20278), Value(0.08), Value(0.12)}; call(G.ease_267, undefined, t32502, uint32_t(3)); }))); (t32504 * (1.0 - num(({ const Value t32503[] = {Value(u_20278), Value(0.14), Value(0.19)}; call(G.ease_267, undefined, t32503, uint32_t(3)); })))); }))); }); (t32507 + ((0.55 * num(({ const Value t32506[] = {Value(u_20278), Value(0.3), Value(0.35)}; call(G.ease_267, undefined, t32506, uint32_t(3)); }))) * std::exp(((-(Jmax(0.3, u_20278) - 0.3)) * 9.0)))); });
if ((!truthy(get(q2_20265, NM(1326), SITE(21012))) || ({ Value t32508 = get(get(q2_20265, NM(1326), SITE(21013)), NM(267), SITE(21014)); !equal(t32508, get(q2_20265, NM(60), SITE(21015))); }))) {
{
double n4_20280 = 144.0; double m3_20281 = 96.0; Value e_20282 = ({ Value t32515 = ({ Value t32510; t32510 = ({ const Value t32511 = get(q2_20265, NM(1326), SITE(21016)); if (t32511.none()) goto L32509; get(t32511, NM(923), SITE(21017)); }); L32509: t32510; }); f1990(Value(n4_20280), Value(m3_20281), t32515, ({ Value t32513; t32513 = ({ const Value t32514 = get(q2_20265, NM(1326), SITE(21018)); if (t32514.none()) goto L32512; get(t32514, NM(127), SITE(21019)); }); L32512: t32513; })); }); Value g_20283 = get(e_20282, NM(127), SITE(21020));
(void)({ const Value t32516 = made(SHAPE(392), {get(e_20282, NM(923), SITE(21021)), g_20283, get(q2_20265, NM(60), SITE(21022))}); set(q2_20265, NM(1326), t32516, SITE(21023)); t32516; });
Value d_20284 = ({ Value t32518; t32518 = ({ const Value t32519 = g_20283; const Value t32520 = get(t32519, NM(887), SITE(21024)); if (t32520.none()) goto L32517; ({ const Value t32521[] = {Value(n4_20280), Value(m3_20281)}; call(t32520, t32519, t32521, uint32_t(2)); }); }); L32517: t32518; });
if (!truthy(({ Value t32523; t32523 = ({ const Value t32524 = d_20284; if (t32524.none()) goto L32522; get(t32524, NM(235), SITE(21025)); }); L32522: t32523; }))) {
return undefined;
}
Value at19_20285 = ({ const Value t32525[] = {get(q2_20265, NM(516), SITE(21026)), Value(3304.0)}; call(G.hash_268, undefined, t32525, uint32_t(2)); }); double X_20286 = (0.5 + (0.16 * num(at19_20285))); double Y_20287 = (0.42 + (0.2 * num(({ const Value t32526[] = {get(q2_20265, NM(516), SITE(21027)), Value(3305.0)}; call(G.hash_268, undefined, t32526, uint32_t(2)); }))));
{ double j_20288 = 0.0;
for (; (j_20288 < m3_20281); (j_20288 = (j_20288 + 1.0))) {
{ double l_20289 = 0.0;
for (; (l_20289 < n4_20280); (l_20289 = (l_20289 + 1.0))) {
{
double o_20290 = (({ double t32532 = ({ double t32530 = double(i32((({ double t32529 = j_20288; (t32529 * num(get(q2_20265, NM(1261), SITE(21028)))); }) / m3_20281)) | i32(0.0)); (t32530 * num(get(q2_20265, NM(879), SITE(21029)))); }); (t32532 + double(i32((({ double t32531 = l_20289; (t32531 * num(get(q2_20265, NM(879), SITE(21030)))); }) / n4_20280)) | i32(0.0))); }) * 4.0); double u2_20291 = ((l_20289 / n4_20280) - X_20286); double v_20292 = (((j_20288 / m3_20281) - Y_20287) * 0.8); double d2_20293 = (((u2_20291 * u2_20291) * 1.5) + (v_20292 * v_20292)); double w_20294 = (((0.72 * std::exp(((-d2_20293) * 60.0))) + (0.3 * std::exp(((-d2_20293) * 16.0)))) - 0.012); double p_20295 = (({ double t32533 = (j_20288 * n4_20280); (t32533 + l_20289); }) * 4.0); Value b_20296 = ({ const Value t32534[] = {Value((w_20294 * ({ double t32536 = ({ double t32535 = (0.62 + ((0.55 * (num(element(get(q2_20265, NM(60), SITE(21031)), (o_20290 + 2.0))) - 128.0)) / 128.0)); (t32535 + ((0.35 * std::fabs((num(element(get(q2_20265, NM(60), SITE(21032)), (o_20290 + 1.0))) - 128.0))) / 128.0)); }); (t32536 + (0.25 * (1.0 - (num(element(get(q2_20265, NM(60), SITE(21033)), (o_20290 + 3.0))) / 255.0)))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t32534, uint32_t(3)); });
(void)({ Value t32538 = get(d_20284, NM(235), SITE(21034)); ({ const double t32537 = (196.0 + (55.0 * num(b_20296))); put(t32538, Value(p_20295), Value(t32537)); t32537; }); });
(void)({ Value t32540 = get(d_20284, NM(235), SITE(21035)); ({ const double t32539 = (186.0 + (60.0 * num(b_20296))); put(t32540, Value((p_20295 + 1.0)), Value(t32539)); t32539; }); });
(void)({ Value t32542 = get(d_20284, NM(235), SITE(21036)); ({ const double t32541 = (236.0 + (18.0 * num(b_20296))); put(t32542, Value((p_20295 + 2.0)), Value(t32541)); t32541; }); });
(void)({ Value t32544 = get(d_20284, NM(235), SITE(21038)); ({ const double t32543 = (num(element(get(q2_20265, NM(60), SITE(21037)), o_20290)) * num(b_20296)); put(t32544, Value((p_20295 + 3.0)), Value(t32543)); t32543; }); });
}
} }
} }
(void)({ const Value t32545 = g_20283; ({ const Value t32546[] = {d_20284, Value(0.0), Value(0.0)}; invoke(t32545, NM(243), SITE(21039), t32546, uint32_t(3)); }); });
}
}
(void)({ const Value t32548 = ({ const Value t32547[] = {Value((((0.8 * k_20279) * num(dark5_20275)) * al_20271))}; call(G.clamp4_264, undefined, t32547, uint32_t(1)); }); set(c2_20272, NM(30), t32548, SITE(21040)); t32548; });
(void)({ const Value t32549 = c2_20272; ({ const Value t32550[] = {get(get(q2_20265, NM(1326), SITE(21041)), NM(923), SITE(21042)), Value(x_20267), Value(y_20268), Value(W9_20269), Value(T6_20270)}; invoke(t32549, NM(47), SITE(21043), t32550, uint32_t(5)); }); });
(void)({ const double t32551 = 1.0; set(c2_20272, NM(30), Value(t32551), SITE(21044)); t32551; });
return undefined;
}
// rim1 80351
double f2182(Value q2_21423) { 
return (28.35 - (Jmin(0.0, num(get(q2_21423, NM(203), SITE(22309)))) * 0.9));
}
Value w2182(const Call& c) { (void)c;  return Value(f2182(c[0])); }
// function 80388
Value w2206(const Call& c) { (void)c;   Box* mid6_21354 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_21326 = c.fn->held_()[1]; const Value e_21460 = c.fn->held_()[2];  Value i_21461 = c[0]; 
return Value(({ double t34681 = f2199(element(Q6_21326, i_21461)); (t34681 + (num(e_21460) * 0.17)); }));
}
// at19 82676
Value f2293(double i_22584, double N8_22582, Value band7_22581) { Globals& G = *now_; 
double u_22585 = ((i_22584 / N8_22582) * 5.0); double k2_22586 = Jmin(4.0, double(i32(u_22585) | i32(0.0))); Value p_22587 = element(band7_22581, k2_22586); Value n3_22588 = element(band7_22581, (k2_22586 + 1.0));
return listed({({ Value t37631 = element(p_22587, 0.0); add(t37631, Value((({ Value t37630 = element(n3_22588, 0.0); (num(t37630) - num(element(p_22587, 0.0))); }) * (u_22585 - k2_22586)))); }), ({ const Value t37632[] = {({ const Value t37633[] = {element(p_22587, 1.0)}; call(G.hex5_2577, undefined, t37633, uint32_t(1)); }), ({ const Value t37634[] = {element(n3_22588, 1.0)}; call(G.hex5_2577, undefined, t37634, uint32_t(1)); }), Value((u_22585 - k2_22586))}; call(G.mixc3_2579, undefined, t37632, uint32_t(3)); }), Value(Jpow(std::sin(((M_PI * (i_22584 + 0.5)) / (N8_22582 + 1.0))), 0.6))});
}
// band7 83401
Value f2326(double u0_22854, double u1_22855, double k2_22856, Box* c2_22187, Box* some2_22830, Value x02_22766, Box* SP_22290, Value Y2_22767, Box* land3_22205, double i0_22764, double dx_22763, Value z_22762, double M_2_22825, Value world_22189, double n3_22761, Value way4_22815, Value from4_22770, Box* PX_22223, Value z2_22778, Box* PY_22224, Value R6_22771, Box* f3_22208, Value R22_22780, double dx2_22779, double G23_22822, Box* carX_22218, Box* s2_22210, Box* dz_22200, Box* yh_22220, Box* H0_22217, Box* bot_22221) { if (missing(k2_22856)) k2_22856 = 0.0; 
(void)({ const Value t38227 = c2_22187->v; invoke(t38227, NM(119), SITE(24441), nullptr, uint32_t(0)); });
for (Walk t38228(some2_22830->v); t38228.next();) { const Value t38229 = listOf(t38228.now()); Value p_22857 = element(t38229, 0.0); Value q2_22858 = element(t38229, 1.0);
{
{ Value j_22860 = p_22857;
for (; less(j_22860, q2_22858, 2); (j_22860 = Value((num(j_22860) + 1.0)))) {
{
const Value t38232 = listOf((truthy(u0_22854) ? f2324(j_22860, u0_22854, i0_22764, dx_22763, way4_22815, from4_22770, world_22189, n3_22761, x02_22766, SP_22290, PX_22223, z2_22778, Y2_22767, PY_22224, R6_22771, land3_22205, f3_22208, z_22762, R22_22780, dx2_22779, G23_22822, carX_22218, s2_22210, dz_22200, yh_22220, H0_22217) : listed({add(x02_22766, Value(({ Value t38231 = j_22860; (num(t38231) * num(SP_22290->v)); }))), element(Y2_22767, j_22860)}))); Value x_22861 = element(t38232, 0.0); Value y_22862 = element(t38232, 1.0);
if (equal(j_22860, p_22857)) { (void)({ const Value t38233 = c2_22187->v; ({ const Value t38234[] = {x_22861, y_22862}; invoke(t38233, NM(326), SITE(24442), t38234, uint32_t(2)); }); });
 } else { (void)({ const Value t38235 = c2_22187->v; ({ const Value t38236[] = {x_22861, y_22862}; invoke(t38235, NM(276), SITE(24443), t38236, uint32_t(2)); }); });
 }
}
} }

(void)f2327(q2_22858, 1.0, false, k2_22856, u0_22854, x02_22766, SP_22290, Y2_22767, u1_22855, land3_22205, i0_22764, dx_22763, z_22762, M_2_22825, c2_22187, world_22189, n3_22761, way4_22815, from4_22770, PX_22223, z2_22778, PY_22224, R6_22771, f3_22208, R22_22780, dx2_22779, G23_22822, carX_22218, s2_22210, dz_22200, yh_22220, H0_22217, bot_22221);
{ Value j_22877 = q2_22858;
for (; less(j_22877, p_22857, 3); (j_22877 = Value((num(j_22877) - 1.0)))) {
(void)({ const Value t38238 = c2_22187->v; ({ Arr* t38239 = array(1); spread(t38239, f2325(j_22877, u1_22855, k2_22856, R6_22771, land3_22205, n3_22761, f3_22208, i0_22764, way4_22815, dx_22763, M_2_22825, world_22189, bot_22221, z_22762, from4_22770, x02_22766, SP_22290, PX_22223, z2_22778, Y2_22767, PY_22224, R22_22780, dx2_22779, G23_22822, carX_22218, s2_22210, dz_22200, yh_22220, H0_22217)); const Value t38239r = invoke(t38238, NM(276), SITE(24444), t38239->a, uint32_t(t38239->n)); keep(t38239); t38239r; }); });
} }
(void)f2327(p_22857, (-1.0), true, k2_22856, u0_22854, x02_22766, SP_22290, Y2_22767, u1_22855, land3_22205, i0_22764, dx_22763, z_22762, M_2_22825, c2_22187, world_22189, n3_22761, way4_22815, from4_22770, PX_22223, z2_22778, PY_22224, R6_22771, f3_22208, R22_22780, dx2_22779, G23_22822, carX_22218, s2_22210, dz_22200, yh_22220, H0_22217, bot_22221);
(void)({ const Value t38240 = c2_22187->v; invoke(t38240, NM(277), SITE(24445), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 83953
Value w2380(const Call& c) { (void)c;     Value R7_23278 = c[0]; 
return get(R7_23278, NM(454), SITE(24869));
}
// jag 85380
double f2480(Value X_24066, double e_24067, Value world_22189) { Globals& G = *now_; if (missing(e_24067)) e_24067 = 0.0; 
return ({ double t41453 = (0.55 * num(({ const Value t41451[] = {get(world_22189, NM(516), SITE(26274)), Value((985.0 + e_24067)), Value((num(X_24066) / 7.0))}; call(G.noise_269, undefined, t41451, uint32_t(3)); }))); (t41453 + (0.3 * num(({ const Value t41452[] = {get(world_22189, NM(516), SITE(26275)), Value((990.0 + e_24067)), Value((num(X_24066) / 2.3))}; call(G.noise_269, undefined, t41452, uint32_t(3)); })))); });
}
// open11 83039
Value f2670(Value k2_25090, Box* land3_22205, Box* n3_25062, Box* f3_22208, double i0_25065, Value R6_25068, Value lv_25087) { 
Value q2_25091 = ({ const Value t43651 = land3_22205->v; ({ const Value t43652[] = {n3_25062->v, f3_22208->v, add(Value(i0_25065), k2_25090)}; invoke(t43651, NM(1502), SITE(27587), t43652, uint32_t(3)); }); });
return ({ const Value t43654 = element(get(R6_25068, NM(699), SITE(27588)), q2_25091); !truthy(t43654) ? t43654 : Value(({ Value t43653 = element(get(R6_25068, NM(140), SITE(27589)), q2_25091); less(t43653, add(lv_25087, Value(0.1)), 0); })); });
}
Value w2670(const Call& c) { (void)c; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_25062 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double i0_25065 = num(c.fn->held_()[3]); const Value R6_25068 = c.fn->held_()[4]; const Value lv_25087 = c.fn->held_()[5]; return Value(f2670(c[0], land3_22205, n3_25062, f3_22208, i0_25065, R6_25068, lv_25087)); }
// function 83063
Value w2676(const Call& c) { (void)c;   const Value R22_25099 = c.fn->held_()[0]; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_25062 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double u2_25103 = num(c.fn->held_()[4]); const double q2_25104 = num(c.fn->held_()[5]);  Value k2_25116 = c[0]; Value way4_25117 = c[1]; 
return (truthy(f2673(Value((num(k2_25116) - num(way4_25117))), R22_25099, land3_22205, n3_25062, f3_22208, u2_25103, q2_25104)) ? f2675(k2_25116, way4_25117, u2_25103, q2_25104) : Value(1.0));
}
// function 83203
Value w2678(const Call& c) { (void)c;   Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_25063 = c.fn->held_()[1];  Value X_25154 = c[0]; 
return ({ const Value t43666 = land3_22205->v; ({ const Value t43667[] = {X_25154, z_25063}; invoke(t43666, NM(81), SITE(27596), t43667, uint32_t(2)); }); });
}
// r 88714
Value w2765(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_25610 = c.fn->held_()[0]; const Value q2_25612 = c.fn->held_()[1];  Value n3_25615 = c[0]; 
return ({ const Value t44502[] = {get(get(K2_25610, NM(515), SITE(28233)), NM(516), SITE(28234)), add(Value(1750.0), n3_25615), ({ const Value t44503 = get(q2_25612, NM(127), SITE(28235)); truthy(t44503) ? t44503 : Value(0.0); })}; call(G.hash_268, undefined, t44502, uint32_t(3)); });
}
// function 89953
Value w2779(const Call& c) { (void)c;   const Value front7_25668 = c.fn->held_()[0]; const Value t_25672 = c.fn->held_()[1];   
return listed({front7_25668, t_25672});
}
// function 92492
Value w2907(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_26563 = c.fn->held_()[0];  Value q2_26566 = c[0]; 
return ({ const Value t46395[] = {K2_26563, q2_26566}; call(G.typeOf_2946, undefined, t46395, uint32_t(2)); });
}
// h4 101569
Value f3122(double e_28132, Value sd_28069, Box* j_28120) { Globals& G = *now_; 
return ({ const Value t49826[] = {sd_28069, Value(e_28132), j_28120->v}; call(G.hash_268, undefined, t49826, uint32_t(3)); });
}
// function 101707
Value w3133(const Call& c) { (void)c;     Value q2_28246 = c[0]; 
return ({ const Value t50124 = get(q2_28246, NM(1115), SITE(31617)); truthy(t50124) ? t50124 : Value(0.0); });
}
// function 103382
Value w3168(const Call& c) { Globals& G = *now_; (void)c;   const double n3_28514 = num(c.fn->held_()[0]); const double q2_28513 = num(c.fn->held_()[1]); const double id_28466 = num(c.fn->held_()[2]);  Value __28515 = c[0]; Value e_28516 = c[1]; 
double w_28517 = (((num(e_28516) / n3_28514) * 2.0) * M_PI); double g_28518 = (q2_28513 * (0.92 + (0.16 * num(({ const Value t50668[] = {Value(id_28466), e_28516, Value(5.0)}; call(G.hash_268, undefined, t50668, uint32_t(3)); })))));
return listed({Value(((-0.76) + ((0.42 * g_28518) * std::cos(w_28517)))), Value((1.07 + ((0.33 * g_28518) * std::sin(w_28517))))});
}
// r4 105875
Value f3267(Value n3_29489, Value world_29466, Box* i_29483) { Globals& G = *now_; 
return ({ const Value t52739[] = {get(world_29466, NM(516), SITE(33018)), add(Value(2550.0), n3_29489), i_29483->v}; call(G.hash_268, undefined, t52739, uint32_t(3)); });
}
Value w3267(const Call& c) { (void)c; const Value world_29466 = c.fn->held_()[0]; Box* i_29483 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3267(c[0], world_29466, i_29483)); }
// r4 117406
Value f3463(double i_31222, Value id_31216) { Globals& G = *now_; 
return ({ const Value t56610[] = {id_31216, Value((7300.0 + i_31222))}; call(G.hash_268, undefined, t56610, uint32_t(2)); });
}
// function 123255
Value w3830(const Call& c) { (void)c;   const Value c2_33765 = c.fn->held_()[0];   
return ({ const Value t62348 = c2_33765; invoke(t62348, NM(204), SITE(38866), nullptr, uint32_t(0)); });
}
// commuter 124998
Value f3992(Value K2_34995, Value P15_34996, double x_34997, double dir_34998, bool head6_34999, bool tail4_35000, Value k_35001) { Globals& G = *now_; 
Value f3_35002 = ({ const Value t65562[] = {K2_34995}; call(G.near6_3195, undefined, t65562, uint32_t(1)); }); Value q2_35003 = ({ Value t65563 = G.LINE2_4048; element(t65563, double(i32(num(k_35001)) & i32(3.0))); }); const Value t65564 = K2_34995; needObject(t65564); Value L5_35004 = get(t65564, NM(207), SITE(40310)); double a2_35005 = (x_34997 - 9.9);
if ((({ Value t65567 = ({ const Value t65565 = P15_34996; ({ const Value t65566[] = {Value((a2_35005 + 20.0))}; invoke(t65565, NM(481), SITE(40311), t65566, uint32_t(1)); }); }); less(t65567, Value((num(get(get(K2_34995, NM(488), SITE(40312)), NM(7), SITE(40313))) - 5.0)), 0); }) || ({ Value t65570 = ({ const Value t65568 = P15_34996; ({ const Value t65569[] = {Value(a2_35005)}; invoke(t65568, NM(481), SITE(40314), t65569, uint32_t(1)); }); }); less(t65570, add(get(K2_34995, NM(526), SITE(40315)), Value(5.0)), 1); }))) {
return undefined;
}
(void)({ const Value t65571 = P15_34996; ({ const Value t65572[] = {Value(a2_35005), Value(1.0), Value(19.8), Value(2.75), ({ const Value t65573[] = {listed({Value(204.0), Value(208.0), Value(210.0)})}; call(f3_35002, undefined, t65573, uint32_t(1)); })}; invoke(t65571, NM(488), SITE(40316), t65572, uint32_t(5)); }); });
(void)({ const Value t65574 = P15_34996; ({ const Value t65575[] = {Value(a2_35005), Value(3.3), Value(19.8), Value(0.3), ({ const Value t65576[] = {q2_35003}; call(f3_35002, undefined, t65576, uint32_t(1)); }), Value(false)}; invoke(t65574, NM(488), SITE(40317), t65575, uint32_t(6)); }); });
(void)({ const Value t65577 = P15_34996; ({ const Value t65578[] = {Value(a2_35005), Value(1.5), Value(19.8), Value(0.22), ({ const Value t65579[] = {q2_35003}; call(f3_35002, undefined, t65579, uint32_t(1)); }), Value(false)}; invoke(t65577, NM(488), SITE(40318), t65578, uint32_t(6)); }); });
Value l_35006 = ({ const Value t65580 = K2_34995; ({ const Value t65581[] = {({ const Value t65582 = K2_34995; ({ const Value t65583[] = {({ const Value t65584 = K2_34995; ({ const Value t65585[] = {({ const Value t65586 = L5_35004; ({ const Value t65587[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t65586, NM(193), SITE(40319), t65587, uint32_t(1)); }); }), get(L5_35004, NM(506), SITE(40320)), Value(0.25)}; invoke(t65584, NM(480), SITE(40321), t65585, uint32_t(3)); }); }), listed({Value(255.0), Value(248.0), Value(224.0)}), Value((0.85 * num(({ const Value t65588[] = {K2_34995}; call(G.eve3_3928, undefined, t65588, uint32_t(1)); }))))}; invoke(t65582, NM(480), SITE(40322), t65583, uint32_t(3)); }); })}; invoke(t65580, NM(479), SITE(40323), t65581, uint32_t(1)); }); });
{ double e_35007 = 0.0;
for (; (e_35007 < 4.0); (e_35007 = (e_35007 + 1.0))) {
{
(void)({ const Value t65590 = P15_34996; ({ const Value t65591[] = {Value(((a2_35005 + 1.0) + (e_35007 * 4.9))), Value(1.95), Value(1.3), Value(1.6), ({ const Value t65592[] = {listed({Value(184.0), Value(190.0), Value(194.0)})}; call(f3_35002, undefined, t65592, uint32_t(1)); })}; invoke(t65590, NM(488), SITE(40324), t65591, uint32_t(5)); }); });
(void)({ const Value t65593 = P15_34996; ({ const Value t65594[] = {Value(((a2_35005 + 1.15) + (e_35007 * 4.9))), Value(2.4), Value(1.0), Value(0.85), l_35006, Value(false)}; invoke(t65593, NM(488), SITE(40325), t65594, uint32_t(6)); }); });
(void)({ const Value t65595 = P15_34996; ({ const Value t65596[] = {Value(((a2_35005 + 2.7) + (e_35007 * 4.9))), Value(2.4), Value(2.8), Value(0.85), l_35006, Value(false)}; invoke(t65595, NM(488), SITE(40326), t65596, uint32_t(6)); }); });
}
} }
if ((head6_34999 || tail4_35000)) {
{
double e_35008 = ((((head6_34999 ? 1.0 : (-1.0)) * dir_34998) > 0.0) ? (a2_35005 + 18.9) : (a2_35005 - 0.05));
(void)({ const Value t65597 = P15_34996; ({ const Value t65598[] = {Value(e_35008), Value(2.2), Value(0.95), Value(1.2), ({ const Value t65599[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_35002, undefined, t65599, uint32_t(1)); })}; invoke(t65597, NM(488), SITE(40327), t65598, uint32_t(5)); }); });
if ((less(({ const Value t65600[] = {K2_34995}; call(G.eve3_3928, undefined, t65600, uint32_t(1)); }), Value(0.05), 1) || head6_34999)) {
(void)({ const Value t65601[] = {K2_34995, ({ const Value t65602 = P15_34996; ({ const Value t65603[] = {Value(((((head6_34999 ? 1.0 : (-1.0)) * dir_34998) > 0.0) ? (a2_35005 + 19.9) : a2_35005))}; invoke(t65602, NM(481), SITE(40328), t65603, uint32_t(1)); }); }), ({ const Value t65604 = P15_34996; ({ const Value t65605[] = {Value(1.6)}; invoke(t65604, NM(485), SITE(40329), t65605, uint32_t(1)); }); }), Value((2.4 * num(get(P15_34996, NM(302), SITE(40330))))), (head6_34999 ? listed({Value(255.0), Value(246.0), Value(220.0)}) : G.RED17_3912), Value((0.3 + (0.5 * num(({ const Value t65606[] = {K2_34995}; call(G.eve3_3928, undefined, t65606, uint32_t(1)); })))))}; call(G.glow3_3199, undefined, t65601, uint32_t(6)); });
}
}
}
(void)({ const Value t65607 = P15_34996; ({ const Value t65608[] = {Value((a2_35005 + 2.0)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t65609[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_35002, undefined, t65609, uint32_t(1)); })}; invoke(t65607, NM(488), SITE(40331), t65608, uint32_t(5)); }); });
(void)({ const Value t65610 = P15_34996; ({ const Value t65611[] = {Value((a2_35005 + 14.4)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t65612[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_35002, undefined, t65612, uint32_t(1)); })}; invoke(t65610, NM(488), SITE(40332), t65611, uint32_t(5)); }); });
(void)({ const Value t65613 = P15_34996; ({ const Value t65614[] = {listed({listed({listed({Value((a2_35005 + 9.0)), Value(3.75)}), listed({Value((a2_35005 + 9.8)), Value(4.7)}), listed({Value((a2_35005 + 10.6)), Value(3.75)})})}), ({ const Value t65615[] = {listed({Value(80.0), Value(82.0), Value(86.0)})}; call(f3_35002, undefined, t65615, uint32_t(1)); }), Value(1.0)}; invoke(t65613, NM(210), SITE(40333), t65614, uint32_t(3)); }); });
return undefined;
}
// function 125072
Value w3995(const Call& c) { (void)c;     Value __35043 = c[0]; Value k_35044 = c[1]; 
return listed({listed({Value(((-9.0) + ((num(k_35044) * 17.0) / 11.0))), Value(1.1)}), listed({Value(((-9.0) + ((num(k_35044) * 17.0) / 11.0))), Value(2.8)})});
}
// function 130569
Value w4246(const Call& c) { (void)c;   const Value z_36840 = c.fn->held_()[0];  Value q2_36841 = c[0]; 
return listed({get(q2_36841, NM(103), SITE(42591)), Value(({ Value t69020 = get(q2_36841, NM(522), SITE(42592)); (num(t69020) - num(element(z_36840, 0.0))); })), Value((-1.0))});
}
// function 130569
Value w4247(const Call& c) { (void)c;   const Value m3_36839 = c.fn->held_()[0]; const Value z_36840 = c.fn->held_()[1];  Value q2_36842 = c[0]; 
return listed({Value((num(m3_36839) - num(get(q2_36842, NM(103), SITE(42593))))), Value(({ Value t69021 = get(q2_36842, NM(522), SITE(42594)); (num(t69021) - num(element(z_36840, 1.0))); })), Value(1.0)});
}
// hang 130787
Value f4289(Value out10_37159, Value all6_37160, Value st6_37161, Value at19_37162, Value tilt2_37163, Value name_37164, double high4_37165, Value r4_37166, double e_37167, double i_37168, Value look7_37169, double half__37170) { if (missing(half__37170)) half__37170 = 1.0; 
Value c2_37171 = ({ const Value t69548 = st6_37161; ({ const Value t69549[] = {name_37164, Value(std::floor((num(({ const Value t69550[] = {Value(e_37167)}; call(r4_37166, undefined, t69550, uint32_t(1)); })) * 4.0))), Value(double(i32(i_37168) & i32(1.0))), look7_37169}; invoke(t69548, NM(500), SITE(42948), t69549, uint32_t(4)); }); });
if (!truthy(c2_37171)) {
return undefined;
}
double S44_37172 = (high4_37165 / num(get(c2_37171, NM(111), SITE(42949)))); double half6_37173 = ((S44_37172 * 0.5) * half__37170); Value A3_37174 = ({ const Value t69551[] = {Value((-half6_37173))}; call(at19_37162, undefined, t69551, uint32_t(1)); }); Value B14_37175 = ({ const Value t69552[] = {Value(half6_37173)}; call(at19_37162, undefined, t69552, uint32_t(1)); }); double y02_37176 = (num(element(({ const Value t69553[] = {Value(0.0)}; call(at19_37162, undefined, t69553, uint32_t(1)); }), 1.0)) - (S44_37172 * 0.03)); double a0_37177 = (y02_37176 - (num(tilt2_37163) * half6_37173)); double b0_37178 = (y02_37176 + (num(tilt2_37163) * half6_37173)); double f3_37179 = (less(({ const Value t69554[] = {Value((e_37167 + 1.0))}; call(r4_37166, undefined, t69554, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value m3_37180 = add(add(get(c2_37171, NM(125), SITE(42950)), Value(2.0)), Value(0.0625)); double u0_37181 = (num(m3_37180) - ((f3_37179 * 0.0615) * half__37170)); Value u1_37182 = add(m3_37180, Value(((f3_37179 * 0.0615) * half__37170))); Value v0_37183 = add(get(c2_37171, NM(296), SITE(42951)), Value(0.124)); Value v1_37184 = add(get(c2_37171, NM(296), SITE(42952)), Value(0.001));
(void)({ const Value t69556 = add(({ const Value t69555 = get(out10_37159, NM(1810), SITE(42953)); truthy(t69555) ? t69555 : Value(0.0); }), Value(1.0)); set(out10_37159, NM(1810), t69556, SITE(42954)); t69556; });
(void)({ const Value t69557 = all6_37160; ({ const Value t69558[] = {listed({get(at19_37162, NM(481), SITE(42955)), listed({element(A3_37174, 0.0), Value(a0_37177), element(A3_37174, 2.0), Value(u0_37181), v0_37183, element(B14_37175, 0.0), Value(b0_37178), element(B14_37175, 2.0), u1_37182, v0_37183, element(B14_37175, 0.0), Value((b0_37178 + S44_37172)), element(B14_37175, 2.0), u1_37182, v1_37184, element(A3_37174, 0.0), Value(a0_37177), element(A3_37174, 2.0), Value(u0_37181), v0_37183, element(B14_37175, 0.0), Value((b0_37178 + S44_37172)), element(B14_37175, 2.0), u1_37182, v1_37184, element(A3_37174, 0.0), Value((a0_37177 + S44_37172)), element(A3_37174, 2.0), Value(u0_37181), v1_37184}), Value(true)})}; invoke(t69557, NM(2), SITE(42956), t69558, uint32_t(1)); }); });
return undefined;
}
// want 130908
bool f4322(Value X_37364, Value w_37357) { 
return less(({ const Value t69979 = w_37357; ({ const Value t69980[] = {X_37364, Value(function(w4323, "", 1, {}, 2))}; invoke(t69979, NM(267), SITE(43274), t69980, uint32_t(2)); }); }), Value(0.75), 1);
}
// wall3 131555
Value w4366(const Call& c) { (void)c;     Value T6_37735 = c[0]; Value L5_37736 = c[1]; Value i_37737 = c[2]; Value tar5_37738 = c[3]; const Value t70438 = listOf(c[4]); Value b0_37739 = element(t70438, 0.0); Value b1_37740 = element(t70438, 1.0); 
const Value t70439 = T6_37735; needObject(t70439); Value a2_37741 = get(t70439, NM(60), SITE(43576)); Value up6_37742 = get(t70439, NM(145), SITE(43577)); Value m3_37743 = get(i_37737, NM(103), SITE(43578)); double H7_37744 = 2.15; Value c2_37745 = listed({Value(212.0), Value(210.0), Value(202.0)});
(void)f4367((-60.0), ((-num(b1_37740)) - 0.3), m3_37743, tar5_37738, i_37737, up6_37742, L5_37736, a2_37741, H7_37744, c2_37745);
(void)f4367(((-num(b0_37739)) + 0.3), 60.0, m3_37743, tar5_37738, i_37737, up6_37742, L5_37736, a2_37741, H7_37744, c2_37745);
return undefined;
}
// function 132204
Value w4382(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_37856 = c.fn->held_()[0]; const Value at19_37862 = c.fn->held_()[1]; const Value wall6_37861 = c.fn->held_()[2]; const double l_37867 = num(c.fn->held_()[3]); const Value r4_37868 = c.fn->held_()[4]; const double am_37873 = num(c.fn->held_()[5]); const double side__37875 = num(c.fn->held_()[6]); const double SPRING_37874 = num(c.fn->held_()[7]); const double sd_37860 = num(c.fn->held_()[8]); const Value L5_37850 = c.fn->held_()[9];  const Value t70804 = listOf(c[0]); Value y02_37903 = element(t70804, 0.0); Value y12_37904 = element(t70804, 1.0); Value i_37905 = c[1]; 

if (less(y02_37903, Value((5.7 + (num(get(B14_37856, NM(1830), SITE(43740))) * 0.5))), 3)) {
{
(void)f4383(l_37867, r4_37868, 0.0, B14_37856, i_37905, at19_37862, y02_37903, y12_37904, wall6_37861, sd_37860, L5_37850);
return undefined;
}
}
(void)f4383(l_37867, Value((am_37873 - side__37875)), 0.0, B14_37856, i_37905, at19_37862, y02_37903, y12_37904, wall6_37861, sd_37860, L5_37850);
(void)f4383((am_37873 + side__37875), r4_37868, 40.0, B14_37856, i_37905, at19_37862, y02_37903, y12_37904, wall6_37861, sd_37860, L5_37850);
if (less(y12_37904, Value(SPRING_37874), 2)) {
return undefined;
}
double m4_37907 = Jmax(12.0, (Jround((((2.0 * side__37875) / num(get(B14_37856, NM(1113), SITE(43741)))) / 2.0)) * 2.0));
{ double k_37918 = 0.0;
for (; (k_37918 < m4_37907); (k_37918 = (k_37918 + 1.0))) {
{
Value a2_37919 = f4384(k_37918, m4_37907, am_37873, side__37875, SPRING_37874, B14_37856); Value b_37920 = f4384((k_37918 + 1.0), m4_37907, am_37873, side__37875, SPRING_37874, B14_37856); Value ya_37921 = ({ const Value t70806[] = {element(a2_37919, 1.0), y02_37903, y12_37904}; call(G.clamp4_264, undefined, t70806, uint32_t(3)); }); Value yb_37922 = ({ const Value t70807[] = {element(b_37920, 1.0), y02_37903, y12_37904}; call(G.clamp4_264, undefined, t70807, uint32_t(3)); });
if ((Jmin(num(ya_37921), num(yb_37922)) >= (num(y12_37904) - 0.001))) {
continue;
}
(void)({ Value t70814 = ({ const Value t70808[] = {element(a2_37919, 0.0), ya_37921}; call(at19_37862, undefined, t70808, uint32_t(2)); }); Value t70815 = ({ const Value t70809[] = {element(b_37920, 0.0), yb_37922}; call(at19_37862, undefined, t70809, uint32_t(2)); }); Value t70816 = ({ const Value t70810[] = {element(b_37920, 0.0), y12_37904}; call(at19_37862, undefined, t70810, uint32_t(2)); }); Value t70817 = ({ const Value t70811[] = {element(a2_37919, 0.0), y12_37904}; call(at19_37862, undefined, t70811, uint32_t(2)); }); f4380(t70814, t70815, t70816, t70817, ({ double t70813 = (60.0 + double(i32(({ double t70812 = k_37918; (t70812 + double(i32(num(i_37905)) & i32(1.0))); })) >> (u32(((m4_37907 > 12.0) ? 0.0 : 1.0)) & 31))); f4379(wall6_37861, i_37905, t70813, (num(add(y02_37903, y12_37904)) / 2.0), B14_37856, sd_37860); }), L5_37850); });
}
} }
return undefined;
}
// function 137917
Value w4614(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_39725 = c.fn->held_()[0];  Value q2_39737 = c[0]; 
return Value(less(({ const Value t73919[] = {Value((num(get(q2_39737, NM(140), SITE(45666))) - num(h4_39725)))}; call(G.abs10_4509, undefined, t73919, uint32_t(1)); }), Value(0.5), 0));
}
// function 137954
Value w4625(const Call& c) { (void)c;     Value q2_39767 = c[0]; 
return element(q2_39767, 0.0);
}
// hw 137993
double f4640(Value x_39850, Value s2_39773, Box* D11_39786) { Globals& G = *now_; 
Value u_39851 = ({ const Value t74205[] = {Value(({ double t74206 = (num(x_39850) - num(get(s2_39773, NM(321), SITE(45902)))); (t74206 / num(get(s2_39773, NM(4), SITE(45903)))); }))}; call(G.clamp4_264, undefined, t74205, uint32_t(1)); });
return ({ double t74207 = (num(D11_39786->v) / 2.0); (t74207 * Jmin(1.0, (Jpow((Jmin(num(u_39851), ((1.0 - num(u_39851)) * 1.3)) / 0.24), 0.6) + 0.04))); });
}
// uv 138029
Value f4655(Value t_39918, double y2_39919, Value w2_39920, Value U2_39763, double xs_39894, Value tube8_39893, Value card5_39752, double W9_39761, double T6_39762) { 
double k_39921 = (std::fabs((Jmod((Jmod(((num(t_39918) / (M_PI / 2.0)) + 1.0), 4.0) + 4.0), 4.0) - 2.0)) - 1.0);
(void)(k_39921 = (-k_39921));
return f4628(Value((xs_39894 + (((truthy(tube8_39893) ? ((-0.04) + (0.15 * k_39921)) : ((0.97 * k_39921) * 0.5)) * 2.0) * num(w2_39920)))), Value(y2_39919), card5_39752, W9_39761, T6_39762);
}
// uv 138146
Value f4676(Value a2_40047, Value y_40048, Value b_40049, Box* B14_39785, Value s2_39773, Value U2_39763, Value sx_40042, Value c0_39757, Value c1_39758, Value card5_39752, double W9_39761, double T6_39762) { 
double t_40050 = ({ double t74351 = (num(b_40049) - num(B14_39785->v)); Jmod(t74351, (2.0 * num(get(s2_39773, NM(4), SITE(46002))))); });
if (({ double t74352 = t_40050; less(Value(t74352), get(s2_39773, NM(4), SITE(46003)), 1); })) {
(void)(t_40050 = ({ double t74353 = (2.0 * num(get(s2_39773, NM(4), SITE(46004)))); (t74353 - t_40050); }));
}
return f4628(((less(sx_40042, Value(0.0), 1) ? less(get(s2_39773, NM(321), SITE(46007)), c0_39757, 0) : less(get(s2_39773, NM(322), SITE(46008)), c1_39758, 2)) ? Value(({ Value t74354 = get(s2_39773, NM(322), SITE(46005)); (num(t74354) - t_40050); })) : ({ Value t74355 = get(s2_39773, NM(321), SITE(46006)); add(t74355, Value(t_40050)); })), y_40048, card5_39752, W9_39761, T6_39762);
}
Value w4676(const Call& c) { (void)c; Box* B14_39785 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value s2_39773 = c.fn->held_()[1]; const Value U2_39763 = c.fn->held_()[2]; const Value sx_40042 = c.fn->held_()[3]; const Value c0_39757 = c.fn->held_()[4]; const Value c1_39758 = c.fn->held_()[5]; const Value card5_39752 = c.fn->held_()[6]; const double W9_39761 = num(c.fn->held_()[7]); const double T6_39762 = num(c.fn->held_()[8]); return Value(f4676(c[0], c[1], c[2], B14_39785, s2_39773, U2_39763, sx_40042, c0_39757, c1_39758, card5_39752, W9_39761, T6_39762)); }
// settle 138538
Value f4733(Value sc_40359, Value i_40360, Value out10_40361, Value p_40362, Value what_40363, Value swim2_40364) { Globals& G = *now_; 
Value f3_40365 = get(i_40360, NM(628), SITE(46395)); Value c2_40366 = get(i_40360, NM(778), SITE(46396)); Value sg_40367 = get(i_40360, NM(271), SITE(46397)); Value q2_40368 = get(i_40360, NM(779), SITE(46398)); Value H7_40369 = ({ const Value t74821[] = {what_40363}; call(G.hintOf_4551, undefined, t74821, uint32_t(1)); }); Value edge8_40370 = (less(sg_40367, Value(0.0), 0) ? get(p_40362, NM(768), SITE(46399)) : get(p_40362, NM(774), SITE(46400)));
(void)f4729(f3_40365);
double wide4_40371 = ({ double t74822 = (-num(get(f3_40365, NM(321), SITE(46401)))); Jmax(t74822, num(get(f3_40365, NM(322), SITE(46402)))); }); Value z0_40372 = (less(sg_40367, Value(0.0), 0) ? add(Value(30.0), get(p_40362, NM(768), SITE(46403))) : Value(35.6));
Value off3_40373 = Value(Jmax(2.5, (num(get(q2_40368, NM(522), SITE(46404))) - num(z0_40372))));
double room9_40374 = Jmax(4.0, (num(off3_40373) - 3.0));
Box* phi_40375 = box(({ const Value t74823 = get(H7_40369, NM(610), SITE(46405)); !t74823.none() ? t74823 : Value(0.62); }));
if (((wide4_40371 * std::sin(num(phi_40375->v))) > room9_40374)) {
(void)(phi_40375->v = Value(std::asin(num(({ const Value t74824[] = {Value((room9_40374 / wide4_40371))}; call(G.clamp4_264, undefined, t74824, uint32_t(1)); })))));
}
if (less(sg_40367, Value(0.0), 0)) {
for (Walk t74825(({ const Value t74830 = ({ Value t74827; t74827 = ({ const Value t74828 = get(sc_40359, NM(342), SITE(46406)); if (t74828.none()) goto L74826; ({ const Value t74829[] = {Value((num(get(i_40360, NM(481), SITE(46407))) - 60.0)), add(get(i_40360, NM(481), SITE(46408)), Value(60.0))}; invoke(t74828, NM(450), SITE(46409), t74829, uint32_t(2)); }); }); L74826: t74827; }); truthy(t74830) ? t74830 : Value(array()); })); t74825.next();) { Value l_40399 = t74825.now();
{
bool back6_40400 = ({ Value t74831 = get(l_40399, NM(522), SITE(46410)); less(t74831, get(q2_40368, NM(522), SITE(46411)), 1); }); double gap3_40401 = (({ double t74833 = std::fabs(({ Value t74832 = get(l_40399, NM(522), SITE(46412)); (num(t74832) - num(get(q2_40368, NM(522), SITE(46413)))); })); (t74833 - num(get(l_40399, NM(62), SITE(46414)))); }) - 2.0);
while ((less(phi_40375->v, Value(0.05), 1) && less(({ const Value t74834 = global(NM(14), SITE(46415)); ({ Arr* t74835 = array(1); spread(t74835, ({ const Value t74836 = get(f3_40365, NM(117), SITE(46416)); ({ const Value t74837[] = {Value(function(w4734, "", 1, {Value(reinterpret_cast<uint64_t>(phi_40375), 0), Value(back6_40400)}, 2))}; invoke(t74836, NM(16), SITE(46417), t74837, uint32_t(1)); }); })); const Value t74835r = invoke(t74834, NM(130), SITE(46418), t74835->a, uint32_t(t74835->n)); keep(t74835); t74835r; }); }), Value(gap3_40401), 1))) {
(void)(phi_40375->v = Value((num(phi_40375->v) * 0.7)));
}
if ((back6_40400 && less(phi_40375->v, Value(0.05), 2))) {
{
Value o_40403 = add(({ double t74838 = (num(get(l_40399, NM(522), SITE(46419))) - num(z0_40372)); add(Value(t74838), get(l_40399, NM(62), SITE(46420))); }), Value(3.0)); Value h4_40404 = ({ const Value t74839 = sc_40359; ({ const Value t74840[] = {get(i_40360, NM(481), SITE(46421)), add(({ Value t74841 = get(l_40399, NM(522), SITE(46422)); add(t74841, get(l_40399, NM(62), SITE(46423))); }), Value(14.0))}; invoke(t74839, NM(12), SITE(46424), t74840, uint32_t(2)); }); });
if (equal(({ const Value t74842 = sc_40359; ({ const Value t74843[] = {get(i_40360, NM(481), SITE(46425)), add(({ Value t74844 = get(l_40399, NM(522), SITE(46426)); add(t74844, get(l_40399, NM(62), SITE(46427))); }), Value(14.0)), h4_40404}; invoke(t74842, NM(777), SITE(46428), t74843, uint32_t(3)); }); }), null)) {
(void)(off3_40373 = o_40403);
} else {
{
Value k_40405 = ({ const Value t74845[] = {Value((gap3_40401 / num(({ const Value t74846 = global(NM(14), SITE(46429)); ({ Arr* t74847 = array(1); spread(t74847, ({ const Value t74848 = get(f3_40365, NM(117), SITE(46430)); ({ const Value t74849[] = {Value(function(w4735, "", 1, {}, 2))}; invoke(t74848, NM(16), SITE(46431), t74849, uint32_t(1)); }); })); const Value t74847r = invoke(t74846, NM(130), SITE(46432), t74847->a, uint32_t(t74847->n)); keep(t74847); t74847r; }); })))), Value(0.1), Value(1.0)}; call(G.clamp4_264, undefined, t74845, uint32_t(3)); });
if (!truthy(get(f3_40365, NM(1015), SITE(46433)))) {
for (Walk t74850(get(f3_40365, NM(117), SITE(46434))); t74850.next();) { Value s2_40407 = t74850.now();
{
(void)({ const Value t74851 = s2_40407; const Value t74853 = get(t74851, NM(129), SITE(46435)); const double t74854 = (num(t74853) * num(k_40405)); set(t74851, NM(129), Value(t74854), SITE(46436)); t74854; });
(void)({ const Value t74855 = s2_40407; const Value t74857 = get(t74855, NM(1084), SITE(46437)); const double t74858 = (num(t74857) * num(k_40405)); set(t74855, NM(1084), Value(t74858), SITE(46438)); t74858; });
}
}
}
(void)({ const bool t74859 = true; set(f3_40365, NM(1015), Value(t74859), SITE(46439)); t74859; });
}
}
}
}
}
}
}
double cs2_40376 = std::cos(num(phi_40375->v)); double sn_40377 = std::sin(num(phi_40375->v));
double near14_40380 = (-1000000000.0);
for (Walk t74860(get(f3_40365, NM(117), SITE(46440))); t74860.next();) { Value s2_40412 = t74860.now();
for (Walk t74861(listed({get(s2_40412, NM(321), SITE(46441)), get(s2_40412, NM(322), SITE(46442))})); t74861.next();) { Value x_40413 = t74861.now();
for (Walk t74862(listed({get(s2_40412, NM(129), SITE(46443)), ({ Value t74863 = get(s2_40412, NM(129), SITE(46444)); add(t74863, get(s2_40412, NM(1084), SITE(46445))); })})); t74862.next();) { Value b_40414 = t74862.now();
(void)(near14_40380 = ({ double t74865 = near14_40380; Jmax(t74865, ({ double t74864 = (-num(sg_40367)); (t74864 * f4737(x_40413, b_40414, sn_40377, sg_40367, cs2_40376)); })); }));
}
}
}
for (Walk t74866(get(f3_40365, NM(1538), SITE(46446))); t74866.next();) { Value l_40415 = t74866.now();
for (Walk t74867(listed({element(l_40415, 0.0), element(l_40415, 2.0)})); t74867.next();) { Value x_40416 = t74867.now();
(void)(near14_40380 = ({ double t74869 = near14_40380; Jmax(t74869, ({ double t74868 = (-num(sg_40367)); (t74868 * f4737(x_40416, element(l_40415, 4.0), sn_40377, sg_40367, cs2_40376)); })); }));
}
}
double free4_40381 = 2.8;
{ double x_40417 = (-24.0);
for (; (x_40417 <= 24.0); (void)(x_40417 = (x_40417 + 8.0))) {
(void)(free4_40381 = ({ double t74882 = free4_40381; double t74883 = (truthy(({ Value t74872; t74872 = ({ const Value t74873 = get(sc_40359, NM(271), SITE(46447)); if (t74873.none()) goto L74871; ({ const Value t74874[] = {({ Value t74875 = get(i_40360, NM(481), SITE(46448)); add(t74875, Value(x_40417)); }), sg_40367}; invoke(t74873, NM(740), SITE(46449), t74874, uint32_t(2)); }); }); L74871: t74872; })) ? 4.2 : 0.0); Jmax(Jmax(t74882, t74883), num(add(({ const Value t74881 = ({ Value t74877; t74877 = ({ const Value t74878 = get(sc_40359, NM(271), SITE(46450)); if (t74878.none()) goto L74876; ({ const Value t74879[] = {({ Value t74880 = get(i_40360, NM(481), SITE(46451)); add(t74880, Value(x_40417)); }), sg_40367}; invoke(t74878, NM(1508), SITE(46452), t74879, uint32_t(2)); }); }); L74876: t74877; }); truthy(t74881) ? t74881 : Value(0.0); }), Value(0.9)))); }));
} }
double lat2_40382 = (num(sg_40367) * num(add(edge8_40370, Value(({ Value t74885 = off3_40373; Jmax(num(t74885), ({ double t74884 = near14_40380; (t74884 + free4_40381); })); }))))); Value l0_40383 = ({ const Value t74886[] = {p_40362, Value(lat2_40382)}; call(G.lay3_4171, undefined, t74886, uint32_t(2)); }); Value X_40384 = ({ Value t74887 = get(p_40362, NM(7), SITE(46453)); add(t74887, element(l0_40383, 0.0)); }); Value Z7_40385 = ({ Value t74888 = get(p_40362, NM(522), SITE(46454)); add(t74888, element(l0_40383, 1.0)); }); Value fx2_40386 = get(p_40362, NM(126), SITE(46455)); double fz_40387 = (-num(get(p_40362, NM(186), SITE(46456)))); Value rx_40388 = get(p_40362, NM(186), SITE(46457)); Value rz_40389 = get(p_40362, NM(126), SITE(46458));
Value ex_40390 = listed({Value(({ double t74889 = ((less(sg_40367, Value(0.0), 0) ? cs2_40376 : (-cs2_40376)) * num(fx2_40386)); (t74889 + (sn_40377 * num(rx_40388))); })), Value(({ double t74890 = ((less(sg_40367, Value(0.0), 0) ? cs2_40376 : (-cs2_40376)) * fz_40387); (t74890 + (sn_40377 * num(rz_40389))); }))}); Value eb_40391 = listed({Value(({ double t74891 = ((less(sg_40367, Value(0.0), 0) ? (-cs2_40376) : cs2_40376) * num(rx_40388)); (t74891 + (sn_40377 * num(fx2_40386))); })), Value((((less(sg_40367, Value(0.0), 0) ? (-cs2_40376) : cs2_40376) * num(rz_40389)) + (sn_40377 * fz_40387)))});
Value lots_40393 = construct(global(NM(653), SITE(46459)), nullptr, uint32_t(0));
for (Walk t74892(get(f3_40365, NM(117), SITE(46460))); t74892.next();) { Value s2_40420 = t74892.now();
if (!truthy(get(s2_40420, NM(176), SITE(46461)))) {
{
Value e_40421 = ({ const Value t74893 = lots_40393; ({ const Value t74894[] = {get(s2_40420, NM(1318), SITE(46462))}; invoke(t74893, NM(75), SITE(46463), t74894, uint32_t(1)); }); });
if (!truthy(e_40421)) {
(void)({ const Value t74895 = lots_40393; ({ const Value t74896[] = {get(s2_40420, NM(1318), SITE(46464)), (e_40421 = listed({Value(1000000000.0), Value((-1000000000.0))}))}; invoke(t74895, NM(76), SITE(46465), t74896, uint32_t(2)); }); });
}
for (Walk t74897(listed({Value(0.0), Value(0.5), Value(1.0)})); t74897.next();) { Value u_40422 = t74897.now();
for (Walk t74898(listed({Value(0.0), Value(0.5), Value(1.0)})); t74898.next();) { Value v_40423 = t74898.now();
{
Value h4_40424 = ({ Value t74901 = ({ const Value t74899[] = {get(s2_40420, NM(321), SITE(46466)), get(s2_40420, NM(322), SITE(46467)), u_40422}; call(G.mix3_265, undefined, t74899, uint32_t(3)); }); f4738(t74901, ({ Value t74900 = get(s2_40420, NM(129), SITE(46468)); add(t74900, Value((num(get(s2_40420, NM(1084), SITE(46469))) * num(v_40423)))); }), swim2_40364, sc_40359, out10_40361, X_40384, ex_40390, eb_40391, Z7_40385, i_40360, sg_40367, cs2_40376, sn_40377); });
(void)({ Value t74903 = e_40421; ({ const double t74902 = Jmin(num(element(e_40421, 0.0)), num(h4_40424)); put(t74903, Value(0.0), Value(t74902)); t74902; }); });
(void)({ Value t74905 = e_40421; ({ const double t74904 = Jmax(num(element(e_40421, 1.0)), num(h4_40424)); put(t74905, Value(1.0), Value(t74904)); t74904; }); });
}
}
}
}
}
}
for (Walk t74906(({ const Value t74907 = lots_40393; invoke(t74907, NM(1419), SITE(46470), nullptr, uint32_t(0)); })); t74906.next();) { Value e_40425 = t74906.now();
{
(void)({ const double t74910 = ({ Value t74909 = element(e_40425, 1.0); (num(t74909) - Jmin(0.6, (({ Value t74908 = element(e_40425, 1.0); (num(t74908) - num(element(e_40425, 0.0))); }) * 0.3))); }); put(e_40425, Value(2.0), Value(t74910)); t74910; });
}
}

Value sa_40396 = f4740(4.0, 0.0, swim2_40364, sc_40359, out10_40361, X_40384, ex_40390, eb_40391, Z7_40385, i_40360, sg_40367, cs2_40376, sn_40377); Value sb_40397 = f4740(0.0, 4.0, swim2_40364, sc_40359, out10_40361, X_40384, ex_40390, eb_40391, Z7_40385, i_40360, sg_40367, cs2_40376, sn_40377); Value lean6_40398 = listed({Value(({ double t74911 = (num(element(ex_40390, 0.0)) * num(sa_40396)); (t74911 + (num(element(eb_40391, 0.0)) * num(sb_40397))); })), Value(({ double t74912 = (num(element(ex_40390, 1.0)) * num(sa_40396)); (t74912 + (num(element(eb_40391, 1.0)) * num(sb_40397))); }))});
return made(SHAPE(707), {Value(std::fabs(lat2_40382)), Value(near14_40380), phi_40375->v, Value(lat2_40382), ex_40390, eb_40391, lean6_40398, listed({rx_40388, rz_40389}), Value(function(w4741, "body", 1, {lots_40393, out10_40361, ex_40390, eb_40391, H7_40369, swim2_40364, sc_40359, X_40384, Z7_40385, i_40360, sg_40367, Value(cs2_40376), Value(sn_40377)}, 2)), Value(function(w4743, "sheet", 3, {f3_40365, lots_40393, out10_40361, X_40384, ex_40390, eb_40391, Z7_40385, swim2_40364, sc_40359, i_40360, sg_40367, Value(cs2_40376), Value(sn_40377)}, 2))});
}
// function 139442
Value w4800(const Call& c) { (void)c;   const Value X_40810 = c.fn->held_()[0]; const double u_40813 = num(c.fn->held_()[1]); const Value d_40811 = c.fn->held_()[2]; const double v_40814 = num(c.fn->held_()[3]);  const Value t75588 = listOf(c[0]); Value x_40817 = element(t75588, 0.0); Value y_40818 = element(t75588, 1.0); Value e_40819 = element(t75588, 2.0); 
return listed({Value(({ Value t75589 = add(X_40810, Value(((num(x_40817) - num(X_40810)) * u_40813))); (num(t75589) - ((num(e_40819) - num(d_40811)) * v_40814)); })), y_40818, ({ Value t75590 = add(d_40811, Value(((num(x_40817) - num(X_40810)) * v_40814))); add(t75590, Value(((num(e_40819) - num(d_40811)) * u_40813))); })});
}
// function 139451
Value w4803(const Call& c) { (void)c;   const Value X_40821 = c.fn->held_()[0]; const Value d_40822 = c.fn->held_()[1]; const double e_40826 = num(c.fn->held_()[2]);  const Value t75625 = listOf(c[0]); Value a2_40829 = element(t75625, 0.0); Value y_40830 = element(t75625, 1.0); 
return listed({add(X_40821, a2_40829), y_40830, Value((num(d_40822) - e_40826))});
}
// function 139953
Value w4840(const Call& c) { Globals& G = *now_; (void)c;     Value f3_41022 = c[0]; 
return Value(({ Value t76305 = element(element(get(f3_41022, NM(124), SITE(47410)), 0.0), 0.0); less(t76305, Value(G.STALL_4409), 0); }));
}
// function 140239
Value w4882(const Call& c) { (void)c;     Value v_41326 = c[0]; 
return Value((num(v_41326) / 255.0));
}
// q2 140617
Value f4928(Value v_41660, Value K2_41657, Value L5_41658) { 
return ({ const Value t77180 = K2_41657; ({ const Value t77181[] = {({ const Value t77182 = K2_41657; ({ const Value t77183[] = {({ const Value t77184 = L5_41658; ({ const Value t77185[] = {v_41660}; invoke(t77184, NM(193), SITE(48006), t77185, uint32_t(1)); }); }), get(L5_41658, NM(104), SITE(48007)), Value((0.5 * (1.0 - num(get(L5_41658, NM(502), SITE(48008))))))}; invoke(t77182, NM(480), SITE(48009), t77183, uint32_t(3)); }); })}; invoke(t77180, NM(479), SITE(48010), t77181, uint32_t(1)); }); });
}
// Y 140926
Value f4974(double i2_41968, double j_41969, Value l_41924, Value N8_41958) { 
return ({ Value t77575 = get(element(l_41924, i2_41968), NM(191), SITE(48268)); add(t77575, Value(({ double t77574 = (({ Value t77573 = get(element(l_41924, i2_41968), NM(140), SITE(48269)); (num(t77573) - num(get(element(l_41924, i2_41968), NM(191), SITE(48270)))); }) * j_41969); (t77574 / (num(N8_41958) - 1.0)); }))); });
}
// clump 141010
Value f4982(double X_42010, double z_42011, Value side8_42012, double wide4_42013, double H7_42014, Value seed2_42015, Value sc_41993, Value L5_41994, Value out10_41997) { 
double M7_42016 = 12.0; double deep4_42017 = Jmin((wide4_42013 * 0.6), (z_42011 * 0.12)); Value R6_42018 = listed({listed({Value(0.0), Value(1.02)}), listed({Value(0.42), Value(0.98)}), listed({Value(0.74), Value(0.72)}), listed({Value(0.95), Value(0.36)})}); Value c0_42019 = f4990(X_42010, Value(z_42011), side8_42012, sc_41993, out10_41997); Value l_42020 = ({ const Value t77663 = R6_42018; ({ const Value t77664[] = {Value(function(w4983, "", 2, {Value(M7_42016), seed2_42015, Value(X_42010), Value(wide4_42013), Value(z_42011), Value(deep4_42017), side8_42012, c0_42019, Value(H7_42014), sc_41993, out10_41997}, 2))}; invoke(t77663, NM(16), SITE(48317), t77664, uint32_t(1)); }); }); Value top3_42021 = ({ const Value t77665 = c0_42019; ({ const Value t77666[] = {add(get(c0_42019, NM(140), SITE(48318)), Value(H7_42014))}; invoke(t77665, NM(472), SITE(48319), t77666, uint32_t(1)); }); });
{ Box* e_42030 = box(Value(0.0));
for (bool t77667 = false;; t77667 = true) { if (t77667) { e_42030 = box(e_42030->v); (e_42030->v = Value((num(e_42030->v) + 1.0)));
 } if (!({ Value t77668 = e_42030->v; less(t77668, lengthOf(R6_42018, SITE(48320)), 0); })) break;
{ Box* i_42031 = box(Value(0.0));
for (bool t77669 = false;; t77669 = true) { if (t77669) { i_42031 = box(i_42031->v); (i_42031->v = Value((num(i_42031->v) + 1.0)));
 } if (!less(i_42031->v, Value(M7_42016), 0)) break;
{
double k_42032 = Jmod(num(add(i_42031->v, Value(1.0))), M7_42016); double sun_42033 = ({ double t77670 = (0.8 + ((0.16 * num(e_42030->v)) / 3.0)); (t77670 + (0.1 * std::cos((((num(add(i_42031->v, Value(0.5))) / M7_42016) * 6.2832) + 1.9)))); }); Value c2_42034 = ({ const Value t77671 = sc_41993; ({ const Value t77672[] = {({ const Value t77673 = listed({Value(80.0), Value(98.0), Value(62.0)}); ({ const Value t77674[] = {Value(function(w4985, "", 1, {Value(sun_42033), seed2_42015, Value(reinterpret_cast<uint64_t>(e_42030), 0), Value(reinterpret_cast<uint64_t>(i_42031), 0)}, 2))}; invoke(t77673, NM(16), SITE(48321), t77674, uint32_t(1)); }); }), Value(0.5)}; invoke(t77671, NM(512), SITE(48322), t77672, uint32_t(2)); }); });
(void)({ const Value t77675 = L5_41994; ({ const Value t77676[] = {({ Value t77677 = element(l_42020, e_42030->v); element(t77677, i_42031->v); }), element(element(l_42020, e_42030->v), k_42032), ({ const Value t77681 = ({ Value t77679; t77679 = ({ const Value t77680 = element(l_42020, add(e_42030->v, Value(1.0))); if (t77680.none()) goto L77678; element(t77680, k_42032); }); L77678: t77679; }); truthy(t77681) ? t77681 : top3_42021; }), ({ const Value t77685 = ({ Value t77683; t77683 = ({ const Value t77684 = element(l_42020, add(e_42030->v, Value(1.0))); if (t77684.none()) goto L77682; element(t77684, num(i_42031->v)); }); L77682: t77683; }); truthy(t77685) ? t77685 : top3_42021; }), c2_42034, Value(4.0), ({ Value t77686 = i_42031->v; f4986(num(t77686), element(element(R6_42018, e_42030->v), 0.0), M7_42016, wide4_42013, seed2_42015, H7_42014); }), ({ Value t77687 = add(i_42031->v, Value(1.0)); f4986(num(t77687), element(element(R6_42018, e_42030->v), 0.0), M7_42016, wide4_42013, seed2_42015, H7_42014); }), ({ Value t77692 = add(i_42031->v, Value(1.0)); f4986(num(t77692), ({ const Value t77691 = ({ Value t77689; t77689 = ({ const Value t77690 = element(R6_42018, add(e_42030->v, Value(1.0))); if (t77690.none()) goto L77688; element(t77690, 0.0); }); L77688: t77689; }); truthy(t77691) ? t77691 : Value(1.0); }), M7_42016, wide4_42013, seed2_42015, H7_42014); }), ({ Value t77697 = i_42031->v; f4986(num(t77697), ({ const Value t77696 = ({ Value t77694; t77694 = ({ const Value t77695 = element(R6_42018, add(e_42030->v, Value(1.0))); if (t77695.none()) goto L77693; element(t77695, 0.0); }); L77693: t77694; }); truthy(t77696) ? t77696 : Value(1.0); }), M7_42016, wide4_42013, seed2_42015, H7_42014); })}; invoke(t77675, NM(767), SITE(48323), t77676, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// function 141032
Value w5003(const Call& c) { (void)c;     Value v_42139 = c[0]; 
return Value((num(v_42139) * 0.95));
}
// function 144294
Value w5046(const Call& c) { (void)c;   const Value q2_42344 = c.fn->held_()[0];  Value x_42370 = c[0]; 
return Value((Jround((num(x_42370) - num(element(get(q2_42344, NM(7), SITE(48515)), 0.0)))) * 4.0));
}
// f3 144853
Value w5148(const Call& c) { (void)c;   const double kS_42572 = num(c.fn->held_()[0]); const double S44_42564 = num(c.fn->held_()[1]); const double sideY_42573 = num(c.fn->held_()[2]); const double TT_42566 = num(c.fn->held_()[3]);  Value p_42939 = c[0]; 
return ({ Value t79566 = element(p_42939, 2.0); f5117(t79566, element(p_42939, 1.0), kS_42572, S44_42564, sideY_42573, TT_42566); });
}
// function 145083
Value w5205(const Call& c) { (void)c;   const Value p_43163 = c.fn->held_()[0]; const double X_43165 = num(c.fn->held_()[1]); const Value w1_43167 = c.fn->held_()[2]; const double kS_42572 = num(c.fn->held_()[3]); const double S44_42564 = num(c.fn->held_()[4]); const double sideY_42573 = num(c.fn->held_()[5]); const double TT_42566 = num(c.fn->held_()[6]);  Value v_43212 = c[0]; 
return (truthy(get(p_43163, NM(145), SITE(49512))) ? ({ Value t79805 = element(v_43212, 2.0); f5117(t79805, ({ Value t79804 = get(p_43163, NM(145), SITE(49510)); add(t79804, Value(({ double t79803 = ((num(element(v_43212, 0.0)) - X_43165) / num(w1_43167)); (t79803 * num(({ const Value t79802 = get(p_43163, NM(473), SITE(49511)); truthy(t79802) ? t79802 : Value(0.0); }))); }))); }), kS_42572, S44_42564, sideY_42573, TT_42566); }) : listed({Value(0.0), Value(0.0)}));
}
// function 145361
Value w5271(const Call& c) { (void)c;   const Value len3_42570 = c.fn->held_()[0];  Value a2_43617 = c[0]; 
return Value((({ double t79980 = (num(len3_42570) / 2.0); (t79980 - num(get(a2_43617, NM(7), SITE(49578)))); }) / 100.0));
}
// function 146208
Value w5292(const Call& c) { Globals& G = *now_; (void)c;     Value e_43716 = c[0]; 
return Value(!truthy(({ const Value t80144 = G.SPECIAL_4800; ({ const Value t80145[] = {element(e_43716, 1.0)}; invoke(t80144, NM(84), SITE(49685), t80145, uint32_t(1)); }); })));
}
// function 148793
Value w5336(const Call& c) { (void)c;   const Value T6_44079 = c.fn->held_()[0];  Value n3_44100 = c[0]; Value i_44101 = c[1]; 
return add(n3_44100, Value(((num(element(get(T6_44079, NM(133), SITE(50243)), i_44101)) - num(n3_44100)) * 0.38)));
}
// soft9 151313
Value f5359(Value l_44296, Value x_44214) { 
{ double n3_44297 = 1.0;
for (; ({ double t81403 = n3_44297; less(Value(t81403), lengthOf(l_44296, SITE(50622)), 0); }); (n3_44297 = (n3_44297 + 1.0))) {
(void)({ const Value t81404 = x_44214; ({ Arr* t81405 = array(3); spread(t81405, element(l_44296, (n3_44297 - 1.0))); t81405->push(Value((num(({ Value t81406 = element(element(l_44296, (n3_44297 - 1.0)), 0.0); add(t81406, element(element(l_44296, n3_44297), 0.0)); })) / 2.0))); t81405->push(Value((num(({ Value t81407 = element(element(l_44296, (n3_44297 - 1.0)), 1.0); add(t81407, element(element(l_44296, n3_44297), 1.0)); })) / 2.0))); const Value t81405r = invoke(t81404, NM(327), SITE(50623), t81405->a, uint32_t(t81405->n)); keep(t81405); t81405r; }); });
} }
(void)({ const Value t81408 = x_44214; ({ Arr* t81409 = array(1); spread(t81409, element(l_44296, (num(lengthOf(l_44296, SITE(50624))) - 1.0))); const Value t81409r = invoke(t81408, NM(276), SITE(50625), t81409->a, uint32_t(t81409->n)); keep(t81409); t81409r; }); });
return undefined;
}
// rename 156241
Value f5411(Value c2_44671, Value v_44672) { Globals& G = *now_; 
Value n3_44673 = call(G.all5_5175, undefined, nullptr, uint32_t(0)); Value t_44674 = ({ const Value t82172[] = {v_44672}; call(G.clean2_5176, undefined, t82172, uint32_t(1)); });
if ((!truthy(t_44674) || equal(t_44674, get(get(c2_44671, NM(1274), SITE(51100)), NM(91), SITE(51101))))) {
(void)eraseAt(n3_44673, get(c2_44671, NM(532), SITE(51102)));
} else {
(void)({ const Value t82173 = t_44674; put(n3_44673, get(c2_44671, NM(532), SITE(51103)), t82173); t82173; });
}
(void)({ const Value t82174 = G.store4_5170; ({ const Value t82175[] = {TX(2866), n3_44673}; invoke(t82174, NM(76), SITE(51104), t82175, uint32_t(2)); }); });
return ({ const Value t82176[] = {c2_44671}; call(G.called_5178, undefined, t82176, uint32_t(1)); });
}
// at19 165444
Value f5508(Value s2_45421, Value c2_45403, double n3_45405, Value L5_45404) { Globals& G = *now_; 
double q2_45422 = (num(({ const Value t83594[] = {Value(({ double t83595 = (num(s2_45421) - num(get(c2_45403, NM(103), SITE(52182)))); (t83595 / num(get(c2_45403, NM(85), SITE(52183)))); }))}; call(G.clamp30_5469, undefined, t83594, uint32_t(1)); })) * n3_45405); double i_45423 = Jmin((n3_45405 - 1.0), double(i32(q2_45422) | i32(0.0)));
return ({ Value t83597 = element(L5_45404, i_45423); add(t83597, Value((({ Value t83596 = element(L5_45404, (i_45423 + 1.0)); (num(t83596) - num(element(L5_45404, i_45423))); }) * (q2_45422 - i_45423)))); });
}
// keepOld 171770
Value f5622(Value c2_45951, Box* bodily_45728, Box* OWNED2_45727, Box* FAULTS2_45670) { 
(void)({ const Value t84665 = made(SHAPE(863), {made(SHAPE(864), {get(get(c2_45951, NM(815), SITE(53297)), NM(2070), SITE(53298))}), get(c2_45951, NM(2104), SITE(53299)), ({ const Value t84663 = get(c2_45951, NM(2147), SITE(53300)); ({ const Value t84664[] = {Value(function(w5623, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_45728), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45670), 0)}, 2))}; invoke(t84663, NM(70), SITE(53301), t84664, uint32_t(1)); }); })}); set(c2_45951, NM(584), t84665, SITE(53302)); t84665; });
for (Walk t84666(OWNED2_45727->v); t84666.next();) { Value f3_45953 = t84666.now();
if (({ Value t84667 = element(c2_45951, f3_45953); !equal(t84667, ({ 0.0; undefined; })); })) {
(void)({ Value t84670 = get(c2_45951, NM(584), SITE(53304)); ({ const Value t84669 = ({ const Value t84668[] = {element(c2_45951, f3_45953)}; call(global(NM(2203), SITE(53303)), undefined, t84668, uint32_t(1)); }); put(t84670, f3_45953, t84669); t84669; }); });
}
}
return undefined;
}
// engine 171847
Value w5629(const Call& c) { (void)c;   const Value free4_45706 = c.fn->held_()[0]; Box* own9_45681 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45677 = c.fn->held_()[2]; Box* ready7_45682 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value evening3_45676 = c.fn->held_()[4]; Box* FAULTS2_45670 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* show4_45709 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* note2_45673 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* the2_45692 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* cash3_45675 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pay3_45674 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_45684 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* canHave2_45708 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value hit3_45683 = c.fn->held_()[13]; Box* pick7_45685 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap5_45698 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* money2_45700 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* stamp3_45680 = reinterpret_cast<Box*>(c.fn->held_()[17].b);  Value s2_45967 = c[0]; Value id_45968 = c[1]; Value k_45969 = c[2]; Value from4_45970 = c[3]; 
(void)({ const Value t84698[] = {s2_45967}; call(free4_45706, undefined, t84698, uint32_t(1)); });
Value c2_45971 = ({ const Value t84699[] = {s2_45967, id_45968}; call(own9_45681->v, undefined, t84699, uint32_t(2)); }); Value q2_45972 = f5626(s2_45967, c2_45971, k_45969, need3_45677, stamp3_45680); const Value t84702 = listOf(({ const Value t84700 = Value(toStr(from4_45970)); ({ const Value t84701[] = {TX(115)}; invoke(t84700, NM(20), SITE(53325), t84701, uint32_t(1)); }); })); Value w_45973 = element(t84702, 0.0); Value donor_45974 = element(t84702, 1.0); Value f3_45975 = element(get(q2_45972, NM(123), SITE(53326)), w_45973);
(void)({ const Value t84703[] = {f3_45975, TX(3188)}; call(need3_45677, undefined, t84703, uint32_t(2)); });
(void)({ const Value t84704[] = {Value(less(lengthOf(f5600(s2_45967), SITE(53327)), Value(2.0), 0)), TX(3189)}; call(need3_45677, undefined, t84704, uint32_t(2)); });
Value e_45976 = made(SHAPE(866), {Value(({ const Value t84705 = s2_45967; const double t84707 = num(get(t84705, NM(80), SITE(53328))); const double t84708 = (t84707 + 1.0); set(t84705, NM(80), Value(t84708), SITE(53329)); t84707; })), k_45969, Value(100.0), Value(9999.0), Value(array()), null});
if (equal(w_45973, TX(195))) {
{
Value d_45977 = ({ const Value t84709[] = {s2_45967, donor_45974}; call(own9_45681->v, undefined, t84709, uint32_t(2)); });
(void)({ const Value t84710[] = {({ const Value t84721 = ({ const Value t84716 = ({ const Value t84715 = ({ const Value t84713 = ({ const Value t84711 = f5604(s2_45967, d_45977, stamp3_45680); !truthy(t84711) ? t84711 : Value(!equal(d_45977, c2_45971)); }); !truthy(t84713) ? t84713 : Value(({ Value t84712 = get(d_45977, NM(532), SITE(53330)); equal(t84712, get(q2_45972, NM(2001), SITE(53331))); })); }); !truthy(t84715) ? t84715 : ({ const Value t84714[] = {s2_45967, d_45977}; call(ready7_45682->v, undefined, t84714, uint32_t(2)); }); }); !truthy(t84716) ? t84716 : Value(!truthy(get(d_45977, NM(2189), SITE(53332)))); }); !truthy(t84721) ? t84721 : Value(({ Value t84720 = ({ Value t84718; t84718 = ({ const Value t84719 = get(s2_45967, NM(2190), SITE(53333)); if (t84719.none()) goto L84717; get(t84719, NM(220), SITE(53334)); }); L84717: t84718; }); !equal(t84720, get(d_45977, NM(80), SITE(53335))); })); }), TX(3190)}; call(need3_45677, undefined, t84710, uint32_t(2)); });
(void)({ const Value t84722[] = {s2_45967}; call(evening3_45676, undefined, t84722, uint32_t(1)); });
Value mine7_45978 = Value(function(w5630, "mine7", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45670), 0)}, 2));
(void)({ const Value t84723 = global(NM(50), SITE(53336)); ({ const Value t84724[] = {e_45976, made(SHAPE(867), {Value(Jround(num(get(d_45977, NM(2001), SITE(53337))))), Value(Jround(num(get(d_45977, NM(2154), SITE(53338))))), get(d_45977, NM(1628), SITE(53339)), get(d_45977, NM(2153), SITE(53340)), ({ const Value t84725 = get(d_45977, NM(2147), SITE(53341)); ({ const Value t84726[] = {mine7_45978}; invoke(t84725, NM(70), SITE(53342), t84726, uint32_t(1)); }); }), Value(1.0)})}; invoke(t84723, NM(55), SITE(53343), t84724, uint32_t(2)); }); });
(void)({ const Value t84729 = ({ const Value t84727 = get(d_45977, NM(2147), SITE(53344)); ({ const Value t84728[] = {Value(function(w5631, "", 1, {mine7_45978, Value(reinterpret_cast<uint64_t>(FAULTS2_45670), 0)}, 2))}; invoke(t84727, NM(70), SITE(53345), t84728, uint32_t(1)); }); }); set(d_45977, NM(2147), t84729, SITE(53346)); t84729; });
(void)({ const Value t84730 = global(NM(50), SITE(53347)); ({ const Value t84731[] = {d_45977, made(SHAPE(868), {Value(0.0), Value(0.0), Value(1.0), null, Value(0.0)})}; invoke(t84730, NM(55), SITE(53348), t84731, uint32_t(2)); }); });
(void)({ const Value t84734 = ({ const Value t84732 = get(s2_45967, NM(2166), SITE(53349)); ({ const Value t84733[] = {Value(function(w5632, "", 1, {d_45977}, 2))}; invoke(t84732, NM(70), SITE(53350), t84733, uint32_t(1)); }); }); set(s2_45967, NM(2166), t84734, SITE(53351)); t84734; });
(void)({ const Value t84735[] = {s2_45967, TX(3155), get(d_45977, NM(532), SITE(53352)), TX(3191), listed({TX(1567)}), Value(3.0)}; call(show4_45709->v, undefined, t84735, uint32_t(6)); });
(void)({ const Value t84736[] = {s2_45967, glue({TX(3192), ({ const Value t84737[] = {get(d_45977, NM(532), SITE(53353))}; call(the2_45692->v, undefined, t84737, uint32_t(1)); }), TX(3193)})}; call(note2_45673->v, undefined, t84736, uint32_t(2)); });
}
} else {
{
(void)({ const Value t84738[] = {s2_45967, get(f3_45975, NM(718), SITE(53354))}; call(cash3_45675->v, undefined, t84738, uint32_t(2)); });
(void)({ const Value t84739[] = {s2_45967, Value((-num(get(f3_45975, NM(718), SITE(53355))))), TX(3194)}; call(pay3_45674->v, undefined, t84739, uint32_t(3)); });
const Value t84740 = listOf(get(f3_45975, NM(2150), SITE(53356))); Value l_45982 = element(t84740, 0.0); Value h4_45983 = element(t84740, 1.0);
(void)({ const double t84742 = Jround(num(({ const Value t84741[] = {s2_45967, l_45982, h4_45983}; call(between6_45684->v, undefined, t84741, uint32_t(3)); }))); set(e_45976, NM(2150), Value(t84742), SITE(53357)); t84742; });
if (truthy(get(f3_45975, NM(2204), SITE(53358)))) {
(void)({ const double t84743 = 0.0; set(e_45976, NM(1628), Value(t84743), SITE(53359)); t84743; });
} else {
{
(void)({ const double t84744 = 1.0; set(e_45976, NM(662), Value(t84744), SITE(53360)); t84744; });
(void)({ const double t84746 = Jround(num(({ const Value t84745[] = {s2_45967, Value(35.0), Value(90.0)}; call(between6_45684->v, undefined, t84745, uint32_t(3)); }))); set(e_45976, NM(2151), Value(t84746), SITE(53361)); t84746; });
Value can5_45984 = ({ const Value t84748 = ({ const Value t84747[] = {get(q2_45972, NM(1145), SITE(53362))}; call(canHave2_45708->v, undefined, t84747, uint32_t(1)); }); ({ const Value t84749[] = {Value(function(w5633, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45670), 0)}, 2))}; invoke(t84748, NM(70), SITE(53363), t84749, uint32_t(1)); }); });
if (truthy(({ const Value t84750[] = {s2_45967, Value(0.4)}; call(hit3_45683, undefined, t84750, uint32_t(2)); }))) {
(void)({ const Value t84751 = get(e_45976, NM(2147), SITE(53364)); ({ const Value t84752[] = {made(SHAPE(838), {({ const Value t84753[] = {s2_45967, can5_45984}; call(pick7_45685->v, undefined, t84753, uint32_t(2)); }), Value(false)})}; invoke(t84751, NM(2), SITE(53365), t84752, uint32_t(1)); }); });
}
}
}
(void)({ const Value t84754[] = {s2_45967, (truthy(get(f3_45975, NM(2204), SITE(53370))) ? glue({({ const Value t84755[] = {get(q2_45972, NM(594), SITE(53366))}; call(cap5_45698->v, undefined, t84755, uint32_t(1)); }), TX(3195), ({ const Value t84756[] = {get(f3_45975, NM(718), SITE(53367))}; call(money2_45700->v, undefined, t84756, uint32_t(1)); }), TX(3196)}) : glue({({ const Value t84757[] = {get(q2_45972, NM(594), SITE(53368))}; call(cap5_45698->v, undefined, t84757, uint32_t(1)); }), TX(3197), ({ const Value t84758[] = {get(f3_45975, NM(718), SITE(53369))}; call(money2_45700->v, undefined, t84758, uint32_t(1)); }), TX(3198)}))}; call(note2_45673->v, undefined, t84754, uint32_t(2)); });
}
}
(void)f5602(s2_45967, TX(3017), e_45976);
return undefined;
}
// function 172133
Value w5664(const Call& c) { (void)c;   const Value keep4_46059 = c.fn->held_()[0]; Box* money2_45700 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value done2_46057 = c.fn->held_()[2]; const Value at19_46058 = c.fn->held_()[3];  Value x_46060 = c[0]; 
return made(SHAPE(874), {(truthy(({ const bool t85001 = equal(get(x_46060, NM(80), SITE(53579)), TX(178)); !t85001 ? Value(t85001) : keep4_46059; })) ? get(get(x_46060, NM(400), SITE(53576)), NM(91), SITE(53577)) : get(x_46060, NM(91), SITE(53578))), get(x_46060, NM(39), SITE(53580)), (truthy(({ const Value t85011 = ({ const bool t85010 = equal(get(x_46060, NM(80), SITE(53593)), TX(178)); !t85010 ? Value(t85010) : keep4_46059; }); !truthy(t85011) ? t85011 : Value(!truthy(get(get(x_46060, NM(400), SITE(53594)), NM(2188), SITE(53595)))); })) ? TX(2) : ({ const Value t85008 = ({ const Value t85006 = listed({(truthy(get((truthy(({ const bool t85004 = equal(get(x_46060, NM(80), SITE(53585)), TX(178)); !t85004 ? Value(t85004) : keep4_46059; })) ? get(x_46060, NM(400), SITE(53584)) : x_46060), NM(718), SITE(53586))) ? ({ const Value t85002[] = {get((truthy(({ const bool t85003 = equal(get(x_46060, NM(80), SITE(53582)), TX(178)); !t85003 ? Value(t85003) : keep4_46059; })) ? get(x_46060, NM(400), SITE(53581)) : x_46060), NM(718), SITE(53583))}; call(money2_45700->v, undefined, t85002, uint32_t(1)); }) : TX(2)), f5662(get((truthy(({ const bool t85005 = equal(get(x_46060, NM(80), SITE(53588)), TX(178)); !t85005 ? Value(t85005) : keep4_46059; })) ? get(x_46060, NM(400), SITE(53587)) : x_46060), NM(2188), SITE(53589)))}); ({ const Value t85007[] = {global(NM(332), SITE(53590))}; invoke(t85006, NM(70), SITE(53591), t85007, uint32_t(1)); }); }); ({ const Value t85009[] = {TX(2835)}; invoke(t85008, NM(17), SITE(53592), t85009, uint32_t(1)); }); })), ({ const Value t85012 = done2_46057; ({ const Value t85013[] = {get(x_46060, NM(80), SITE(53596))}; invoke(t85012, NM(443), SITE(53597), t85013, uint32_t(1)); }); }), Value(equal(get(x_46060, NM(80), SITE(53598)), at19_46058))});
}
// keeps 173344
Value w5712(const Call& c) { (void)c;   Box* n3_46087 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_46086 = c.fn->held_()[1];  Value s2_46223 = c[0]; Value id_46224 = c[1]; 
return Value(((equal(id_46224, TX(3235)) && (f5696(s2_46223, D11_46086) > 2.0)) && ({ double t85334 = f5696(s2_46223, D11_46086); less(Value(t85334), add(({ const Value t85333 = ({ Value t85331; t85331 = ({ const Value t85332 = get(get(s2_46223, NM(2212), SITE(53923)), NM(142), SITE(53924)); if (t85332.none()) goto L85330; get(t85332, NM(2223), SITE(53925)); }); L85330: t85331; }); !t85333.none() ? t85333 : Value(11.0); }), Value(1.0)), 0); })));
}
// decide 174042
Value w5785(const Call& c) { (void)c;     Value me_46500 = c[0]; Value you_46501 = c[1]; Value t86068 = c[2]; if (t86068.undef()) t86068 = Value(object()); const Value t86069 = t86068; needObject(t86069); Value t86070 = get(t86069, NM(2305), SITE(54611)); if (t86070.undef()) t86070 = Value(false); Value bracket_46502 = t86070; Value t86071 = get(t86069, NM(1143), SITE(54612)); if (t86071.undef()) t86071 = Value(0.0); Value lead_46503 = t86071; Value t86072 = get(t86069, NM(211), SITE(54613)); if (t86072.undef()) t86072 = Value(false); Value soft9_46504 = t86072; 
double w_46505 = (truthy(bracket_46502) ? ({ Value t86073 = get(me_46500, NM(2306), SITE(54614)); Jmax(num(t86073), num(get(you_46501, NM(2306), SITE(54615)))); }) : 0.0); double wa_46506 = (truthy(bracket_46502) ? (w_46505 - num(get(me_46500, NM(2306), SITE(54616)))) : Jmax(0.0, (-num(lead_46503)))); double wb_46507 = (truthy(bracket_46502) ? (w_46505 - num(get(you_46501, NM(2306), SITE(54617)))) : Jmax(0.0, num(lead_46503)));
if ((less(get(me_46500, NM(1600), SITE(54618)), Value(0.0), 0) || less(get(you_46501, NM(1600), SITE(54619)), Value(0.0), 0))) {
{
if ((less(get(me_46500, NM(1600), SITE(54620)), Value(0.0), 0) && less(get(you_46501, NM(1600), SITE(54621)), Value(0.0), 0))) {
return (({ Value t86076 = get(me_46500, NM(1600), SITE(54626)); less(t86076, get(you_46501, NM(1600), SITE(54627)), 1); }) ? f5787(true, TX(3367), ({ Value t86074 = get(me_46500, NM(1600), SITE(54622)); (num(t86074) - num(get(you_46501, NM(1600), SITE(54623)))); })) : f5787(false, TX(3367), ({ Value t86075 = get(me_46500, NM(1600), SITE(54624)); (num(t86075) - num(get(you_46501, NM(1600), SITE(54625)))); })));
}
return ({ bool t86078 = less(get(you_46501, NM(1600), SITE(54628)), Value(0.0), 0); f5787(t86078, TX(59), ({ Value t86077 = get(me_46500, NM(1600), SITE(54629)); Jmin(num(t86077), num(get(you_46501, NM(1600), SITE(54630)))); })); });
}
}
if (truthy(({ const Value t86079 = f5786(me_46500); truthy(t86079) ? t86079 : f5786(you_46501); }))) {
return f5787(!truthy(f5786(me_46500)), TX(3234), MISSING);
}
double gap3_46510 = ({ Value t86082 = ({ Value t86080 = add(Value(wb_46507), get(you_46501, NM(1600), SITE(54631))); add(t86080, get(you_46501, NM(2105), SITE(54632))); }); (num(t86082) - num(({ Value t86081 = add(Value(wa_46506), get(me_46500, NM(1600), SITE(54633))); add(t86081, get(me_46500, NM(2105), SITE(54634))); }))); });
if (truthy(({ const Value t86083 = bracket_46502; !truthy(t86083) ? t86083 : Value(!truthy(soft9_46504)); }))) {
{
double ba_46515 = ({ Value t86084 = get(me_46500, NM(2306), SITE(54635)); (num(t86084) - num(get(me_46500, NM(2105), SITE(54636)))); }); double bb_46516 = ({ Value t86085 = get(you_46501, NM(2306), SITE(54637)); (num(t86085) - num(get(you_46501, NM(2105), SITE(54638)))); });
if (((ba_46515 > 0.000001) && (bb_46516 > 0.000001))) {
return f5787((ba_46515 < bb_46516), TX(3368), (ba_46515 - bb_46516));
}
if ((ba_46515 > 0.000001)) {
return f5787(false, TX(3369), ba_46515);
}
if ((bb_46516 > 0.000001)) {
return f5787(true, TX(3369), bb_46516);
}
}
}
return f5787((gap3_46510 > 0.0), TX(969), gap3_46510);
}
// function 174425
Value w5838(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46674 = c.fn->held_()[0];  Value k_46682 = c[0]; 
return Value(({ Value t86728 = get(element(G.CARS6_5767, k_46682), NM(2178), SITE(55160)); less(t86728, Value((num(t_46674) - 1.0)), 3); }));
}
// nextRound 175760
Value f5898(Value s2_46883) { Globals& G = *now_; 
Value e_46884 = get(s2_46883, NM(2255), SITE(55815));
if (truthy(({ const Value t87426 = ({ const Value t87425 = get(e_46884, NM(15), SITE(55816)); !truthy(t87425) ? t87425 : Value(!equal(get(e_46884, NM(83), SITE(55817)), TX(3555))); }); !truthy(t87426) ? t87426 : Value(!equal(get(e_46884, NM(83), SITE(55818)), TX(771))); }))) {
{
(void)({ const Value t87427 = f5903(s2_46883, e_46884, (truthy(get(e_46884, NM(2354), SITE(55820))) ? get(e_46884, NM(2347), SITE(55819)) : TX(3155))); set(e_46884, NM(2348), t87427, SITE(55821)); t87427; });
if (truthy(get(e_46884, NM(2354), SITE(55822)))) {
{
Value k2_46886 = ({ const Value t87433 = ({ const Value t87431 = ({ const Value t87428[] = {s2_46883, ({ const Value t87429 = get(e_46884, NM(2348), SITE(55823)); ({ const Value t87430[] = {Value(function(w5899, "", 2, {}, 2))}; invoke(t87429, NM(16), SITE(55824), t87430, uint32_t(1)); }); })}; call(G.shuffle_5764, undefined, t87428, uint32_t(2)); }); ({ const Value t87432[] = {Value(function(w5900, "", 2, {e_46884}, 2))}; invoke(t87431, NM(78), SITE(55825), t87432, uint32_t(1)); }); }); ({ const Value t87434[] = {Value(function(w5901, "", 1, {e_46884}, 2))}; invoke(t87433, NM(70), SITE(55826), t87434, uint32_t(1)); }); }); Value at19_46887 = ({ const Value t87437 = ({ const Value t87435 = k2_46886; ({ const Value t87436[] = {Value(function(w5902, "", 1, {e_46884}, 2))}; invoke(t87435, NM(208), SITE(55827), t87436, uint32_t(1)); }); }); !t87437.none() ? t87437 : element(k2_46886, 0.0); });
(void)({ const Value t87438 = TX(3155); put(get(e_46884, NM(2348), SITE(55828)), at19_46887, t87438); t87438; });
(void)({ const bool t87439 = false; set(e_46884, NM(2354), Value(t87439), SITE(55829)); t87439; });
}
}
}
}
({ const Value t87440 = e_46884; const Value t87442 = get(t87440, NM(15), SITE(55830)); const double t87443 = (num(t87442) + 1.0); set(t87440, NM(15), Value(t87443), SITE(55831)); t87443; });
Value k_46885 = ({ const Value t87444 = get(e_46884, NM(2348), SITE(55832)); ({ const Value t87445[] = {TX(3155)}; invoke(t87444, NM(229), SITE(55833), t87445, uint32_t(1)); }); });
if (!equal(get(e_46884, NM(83), SITE(55834)), TX(3555))) {
(void)({ const Value t87448 = ({ const Value t87447 = ({ Value t87446 = get(e_46884, NM(2348), SITE(55835)); element(t87446, double(i32(num(k_46885)) ^ i32(1.0))); }); !t87447.none() ? t87447 : null; }); set(e_46884, NM(2347), t87448, SITE(55836)); t87448; });
}
(void)({ const Value t87449 = TX(3638); set(e_46884, NM(1913), t87449, SITE(55837)); t87449; });
(void)({ const Value t87450 = TX(2); set(e_46884, NM(1230), t87450, SITE(55838)); t87450; });
(void)({ const Value t87451 = null; set(e_46884, NM(2138), t87451, SITE(55839)); t87451; });
(void)({ const Value t87455 = ({ const Value t87454 = ({ const Value t87453 = ({ const Value t87452 = null; set(e_46884, NM(2074), t87452, SITE(55840)); t87452; }); set(e_46884, NM(2065), t87453, SITE(55841)); t87453; }); set(e_46884, NM(2355), t87454, SITE(55842)); t87454; }); set(e_46884, NM(2356), t87455, SITE(55843)); t87455; });
(void)({ const Value t87456 = (truthy(get(e_46884, NM(2347), SITE(55844))) ? f5906(s2_46883, e_46884, undefined) : null); set(e_46884, NM(2211), t87456, SITE(55845)); t87456; });
(void)({ const Value t87463 = (truthy(({ const Value t87462 = ({ const Value t87461[] = {get(e_46884, NM(2347), SITE(55851))}; call(G.isRival_5874, undefined, t87461, uint32_t(1)); }); !truthy(t87462) ? t87462 : Value(!truthy(get(e_46884, NM(2035), SITE(55852)))); })) ? ({ const Value t87457 = G.TALE_6025; ({ const Value t87458[] = {s2_46883, get(e_46884, NM(2347), SITE(55846)), TX(74), ({ Obj* t87459 = object(2); copyInto(t87459, ({ Value t87460 = get(s2_46883, NM(2181), SITE(55847)); element(t87460, get(e_46884, NM(2347), SITE(55848))); })); t87459->put(NM(1458), get(e_46884, NM(1458), SITE(55849))); Value{t87459}; })}; invoke(t87457, NM(69), SITE(55850), t87458, uint32_t(4)); }); }) : TX(2)); set(e_46884, NM(2275), t87463, SITE(55853)); t87463; });
(void)({ const Value t87464 = TX(2); set(e_46884, NM(2265), t87464, SITE(55854)); t87464; });
return undefined;
}
// function 177697
Value w6048(const Call& c) { (void)c;   const Value s2_47420 = c.fn->held_()[0];  Value p3_47463 = c[0]; 
(void)({ const Value t89556 = p3_47463; ({ const Value t89557[] = {Value((-0.21)), Value((truthy(get(s2_47420, NM(2411), SITE(57830))) ? 0.0 : (-0.62))), Value(function(w6049, "", 1, {s2_47420}, 2))}; invoke(t89556, NM(638), SITE(57831), t89557, uint32_t(3)); }); });
return undefined;
}
// function 177751
Value w6070(const Call& c) { (void)c;     Value p2_47491 = c[0]; 
(void)({ const Value t89627 = p2_47491; ({ const Value t89628[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t89627, NM(239), SITE(57871), t89628, uint32_t(3)); }); });
(void)({ const Value t89629 = p2_47491; ({ const Value t89630[] = {Value(0.32), Value(0.0), Value(function(w6071, "", 1, {}, 2))}; invoke(t89629, NM(638), SITE(57872), t89630, uint32_t(3)); }); });
return undefined;
}
// function 178688
Value w6147(const Call& c) { (void)c;   const Value x_47784 = c.fn->held_()[0]; const Value y_47782 = c.fn->held_()[1]; const bool old3_47781 = truthy(c.fn->held_()[2]); const Value i1_47767 = c.fn->held_()[3]; const Value i2_47768 = c.fn->held_()[4];  Value p_47788 = c[0]; 
(void)({ const Value t90205 = p_47788; ({ const Value t90206[] = {x_47784, Value(0.0), Value(function(w6148, "", 1, {y_47782}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t90205, NM(638), SITE(58253), t90206, uint32_t(6)); }); });
(void)({ const Value t90207 = p_47788; ({ const Value t90208[] = {x_47784, y_47782, Value(function(w6149, "", 1, {Value(old3_47781), i1_47767, i2_47768}, 2))}; invoke(t90207, NM(638), SITE(58254), t90208, uint32_t(3)); }); });
return undefined;
}
// function 179497
Value w6207(const Call& c) { (void)c;     Value p2_47987 = c[0]; 
(void)({ const Value t90738 = p2_47987; ({ const Value t90739[] = {Value(0.06), Value(0.02), Value(function(w6208, "", 1, {}, 2)), Value((-0.5))}; invoke(t90738, NM(638), SITE(58536), t90739, uint32_t(4)); }); });
return undefined;
}
// function 179926
Value w6246(const Call& c) { (void)c;   const Value dim15_48107 = c.fn->held_()[0]; const Value D11_48105 = c.fn->held_()[1]; const Value d_48106 = c.fn->held_()[2];  Value p3_48158 = c[0]; 
(void)({ const Value t91132 = p3_48158; ({ const Value t91133[] = {Value(0.0), Value(0.0), Value(0.34), ({ const Value t91134[] = {get(D11_48105, NM(328), SITE(58761))}; call(dim15_48107, undefined, t91134, uint32_t(1)); })}; invoke(t91132, NM(171), SITE(58762), t91133, uint32_t(4)); }); });
(void)({ const Value t91135 = p3_48158; ({ const Value t91136[] = {Value(0.0), Value(0.0), Value(0.27), (less(d_48106, Value(0.4), 0) ? TX(4419) : ({ const Value t91137[] = {listed({Value(84.0), Value(100.0), Value(110.0)})}; call(dim15_48107, undefined, t91137, uint32_t(1)); }))}; invoke(t91135, NM(171), SITE(58763), t91136, uint32_t(4)); }); });
(void)({ const Value t91138 = p3_48158; ({ const Value t91139[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)})}), ({ const Value t91140[] = {get(D11_48105, NM(328), SITE(58764))}; call(dim15_48107, undefined, t91140, uint32_t(1)); }), Value(0.035)}; invoke(t91138, NM(117), SITE(58765), t91139, uint32_t(3)); }); });
(void)({ const Value t91141 = p3_48158; ({ const Value t91142[] = {listed({listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value(0.27)})}), ({ const Value t91143[] = {get(D11_48105, NM(328), SITE(58766))}; call(dim15_48107, undefined, t91143, uint32_t(1)); }), Value(0.035)}; invoke(t91141, NM(117), SITE(58767), t91142, uint32_t(3)); }); });
return undefined;
}
// function 180721
Value w6299(const Call& c) { (void)c;     Value p2_48320 = c[0]; 
(void)({ const Value t91820 = p2_48320; ({ const Value t91821[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4553)}; invoke(t91820, NM(61), SITE(59094), t91821, uint32_t(5)); }); });
(void)({ const Value t91822 = p2_48320; ({ const Value t91823[] = {TX(4554), Value(0.15), Value(0.11), Value(0.07), TX(4523)}; invoke(t91822, NM(174), SITE(59095), t91823, uint32_t(5)); }); });
(void)({ const Value t91824 = p2_48320; ({ const Value t91825[] = {TX(4555), Value(0.15), Value(0.05), Value(0.05), TX(4523)}; invoke(t91824, NM(174), SITE(59096), t91825, uint32_t(5)); }); });
return undefined;
}
// view 182052
Value w6409(const Call& c) { Globals& G = *now_; (void)c;   const double x02_48597 = num(c.fn->held_()[0]); const double mid6_48599 = num(c.fn->held_()[1]);  Value t_48600 = c[0]; 
return (truthy(({ const Value t92654[] = {t_48600, Value(7.4), Value(10.6)}; call(G.on7_6243, undefined, t92654, uint32_t(3)); })) ? listed({Value((x02_48597 + 0.1)), Value(0.2), Value(6.0)}) : listed({({ const Value t92650[] = {Value((mid6_48599 - 0.45)), Value(mid6_48599), ({ const Value t92651[] = {t_48600, Value(4.0), Value(5.4)}; call(G.S37_6242, undefined, t92651, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92650, uint32_t(3)); }), Value(1.15), ({ const Value t92652[] = {Value(1.12), Value(1.3), ({ const Value t92653[] = {t_48600, Value(4.0), Value(5.4)}; call(G.S37_6242, undefined, t92653, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92652, uint32_t(3)); })}));
}
// at 182068
Value w6415(const Call& c) { Globals& G = *now_; (void)c;   const double t0_48618 = num(c.fn->held_()[0]); const double t1_48619 = num(c.fn->held_()[1]); const Value X_48617 = c.fn->held_()[2]; const Value G23_48616 = c.fn->held_()[3]; const Value d_48614 = c.fn->held_()[4]; const Value f3_48621 = c.fn->held_()[5];  Value t_48624 = c[0]; 
bool run9_48625 = less(t_48624, Value(0.6), 1); double down5_48626 = ({ double t92675 = (Jpow(num(({ const Value t92673[] = {Value(((num(t_48624) - t0_48618) / (t1_48619 - t0_48618)))}; call(G.clamp52_6238, undefined, t92673, uint32_t(1)); })), 2.0) * 0.85); (t92675 + (0.15 * num(({ const Value t92674[] = {t_48624, Value((t0_48618 - 0.4)), Value(t0_48618)}; call(G.S37_6242, undefined, t92674, uint32_t(3)); })))); }); double bump3_48627 = (Jmax(0.0, (1.0 - (std::fabs(((num(t_48624) - t1_48619) - 0.1)) * 10.0))) * 0.012); Value a2_48628 = ({ const Value t92676[] = {Value((-0.05)), Value(G.CHIN_6263), Value(down5_48626)}; call(G.mix24_6237, undefined, t92676, uint32_t(3)); }); Value y_48629 = ({ Value t92677 = listed({listed({Value(0.0), X_48617, TX(1213)}), listed({Value(t0_48618), X_48617, TX(1386)}), listed({Value(9.6), X_48617, TX(509)}), listed({Value(10.4), Value((num(X_48617) - 0.5)), TX(1238)}), listed({Value(12.0), Value((num(X_48617) - 0.5)), TX(509)}), listed({Value(13.3), Value((num(get(G23_48616, NM(186), SITE(59547))) - 0.1)), TX(4670)}), listed({Value(14.6), Value((num(get(G23_48616, NM(186), SITE(59548))) - 0.1)), TX(1241)})}); f6117(t_48624, TX(3155), t92677, made(SHAPE(273), {Value((-1.0))})); }); Value z_48630 = ({ Value t92678 = listed({listed({Value(0.0), add(X_48617, Value(0.85)), TX(1400)}), listed({Value((t0_48618 + 0.4)), add(X_48617, Value(0.85)), TX(1133)}), listed({Value(8.6), add(X_48617, Value(0.85)), TX(1213)})}); f6117(t_48624, TX(3052), t92678, made(SHAPE(273), {Value((-1.0))})); });
return made(SHAPE(1056), {made(SHAPE(1057), {Value(true), Value(run9_48625), add(a2_48628, Value(bump3_48627)), Value((run9_48625 ? (0.014 * std::sin((num(t_48624) * 34.0))) : 0.0))}), listed({z_48630, y_48629}), listed({({ const Value t92679[] = {d_48614, G23_48616, add(a2_48628, Value(bump3_48627)), Value(0.0), Value((run9_48625 ? (0.01 * std::sin((num(t_48624) * 34.0))) : 0.0))}; call(G.ghost_6267, undefined, t92679, uint32_t(5)); })}), made(SHAPE(1058), {Value(Jmin(num(t_48624), 12.4)), Value(Jmax(0.0, (num(t_48624) - 11.85))), ({ const Value t92680[] = {t_48624, Value(7.0), Value(9.0)}; call(G.S37_6242, undefined, t92680, uint32_t(3)); })}), made(SHAPE(1059), {Value(less(t_48624, Value(12.4), 3))}), Value(function(w6416, "fx", 3, {Value(run9_48625), G23_48616, d_48614, t_48624, Value(t1_48619)}, 2)), listed({Value(function(w6417, "", 1, {t_48624, Value(t1_48619), G23_48616, f3_48621}, 2))})});
}
// function 182377
Value w6522(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48945 = c[0]; 
return ({ const Value t93211[] = {p2_48945, Value(1.15)}; call(G.bow3_6280, undefined, t93211, uint32_t(2)); });
}
// getContext 10
Value w6937(const Call& c) { (void)c;      
return null;
}
// function 562
Value w7011(const Call& c) { (void)c;     const Value t98550 = listOf(c[0]); Value n3_50766 = element(t98550, 0.0); Value l_50767 = element(t98550, 1.0); 
return ({ Arr* t98551 = array(2); t98551->push(made(SHAPE(1117), {n3_50766})); spread(t98551, ({ const Value t98552 = l_50767; ({ const Value t98553[] = {Value(function(w7012, "", 1, {}, 2))}; invoke(t98552, NM(16), SITE(64835), t98553, uint32_t(1)); }); })); Value{t98551}; });
}
// function 1776
Value w7195(const Call& c) { (void)c;   const Value clamp67_51412 = c.fn->held_()[0]; const Value p_51615 = c.fn->held_()[1];  Value f3_51620 = c[0]; Value i_51621 = c[1]; 
double x_51622 = ({ double t100331 = ((-119.0) + (num(i_51621) * 66.0)); (t100331 + (40.0 * num(({ const Value t100330[] = {f3_51620}; call(clamp67_51412, undefined, t100330, uint32_t(1)); })))); });
(void)({ const Value t100332 = p_51615; ({ const Value t100333[] = {TX(5636), Value(2.4), Value(x_51622), Value(71.0), Value(x_51622), Value(83.0)}; invoke(t100332, NM(49), SITE(66308), t100333, uint32_t(6)); }); });
return undefined;
}
// live 2080
Value w7213(const Call& c) { (void)c;   const Value clk2_51410 = c.fn->held_()[0]; const Value clamp67_51412 = c.fn->held_()[1]; const Value fuel2_51416 = c.fn->held_()[2]; const Value water5_51415 = c.fn->held_()[3]; const Value oilP2_51413 = c.fn->held_()[4]; const Value volt2_51418 = c.fn->held_()[5]; const Value U2_51421 = c.fn->held_()[6]; const Value num22_51419 = c.fn->held_()[7]; const Value SANS3_51424 = c.fn->held_()[8]; const Value TOP17_51432 = c.fn->held_()[9]; const Value bodyOf3_51422 = c.fn->held_()[10];  Value p_51755 = c[0]; Value S44_51756 = c[1]; Value D11_51757 = c[2]; Value v_51758 = c[3]; 
Value t_51759 = get(v_51758, NM(174), SITE(66547)); Value R6_51760 = TX(5750); Value I2_51761 = TX(5751);
(void)({ const Value t100749 = p_51755; ({ const Value t100750[] = {Value((-105.0)), Value((-36.0)), ({ const Value t100751[] = {Value((320.0 - (100.0 * num(({ const Value t100752[] = {Value((1.0 - num(({ const Value t100753[] = {t_51759, D11_51757}; call(fuel2_51416, undefined, t100753, uint32_t(2)); }))))}; call(clamp67_51412, undefined, t100752, uint32_t(1)); })))))}; call(clk2_51410, undefined, t100751, uint32_t(1)); }), TX(1393), Value(35.0), Value(2.0), R6_51760, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t100749, NM(1520), SITE(66548), t100750, uint32_t(9)); }); });
(void)({ const Value t100754 = p_51755; ({ const Value t100755[] = {Value((-105.0)), Value((-36.0)), ({ const Value t100756[] = {Value((140.0 - (100.0 * num(({ const Value t100757[] = {({ const Value t100758[] = {t_51759}; call(water5_51415, undefined, t100758, uint32_t(1)); })}; call(clamp67_51412, undefined, t100757, uint32_t(1)); })))))}; call(clk2_51410, undefined, t100756, uint32_t(1)); }), TX(1393), Value(35.0), Value(2.0), R6_51760, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t100754, NM(1520), SITE(66549), t100755, uint32_t(9)); }); });
(void)({ const Value t100759 = p_51755; ({ const Value t100760[] = {Value((-105.0)), Value((-36.0)), Value(7.0), TX(1916)}; invoke(t100759, NM(349), SITE(66550), t100760, uint32_t(4)); }); });
(void)({ const Value t100761 = p_51755; ({ const Value t100762[] = {Value((-105.0)), Value((-36.0)), Value(7.0), Value(1.0), TX(4834)}; invoke(t100761, NM(48), SITE(66551), t100762, uint32_t(5)); }); });
(void)({ const Value t100763 = p_51755; ({ const Value t100764[] = {Value((-70.0)), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t100765[] = {t_51759}; call(oilP2_51413, undefined, t100765, uint32_t(1)); }), R6_51760}; invoke(t100763, NM(2753), SITE(66552), t100764, uint32_t(7)); }); });
(void)({ const Value t100766 = p_51755; ({ const Value t100767[] = {Value(70.0), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t100768[] = {t_51759}; call(volt2_51418, undefined, t100768, uint32_t(1)); }), R6_51760}; invoke(t100766, NM(2753), SITE(66553), t100767, uint32_t(7)); }); });
if (truthy(get(v_51758, NM(220), SITE(66554)))) {
(void)({ const Value t100769 = p_51755; ({ const Value t100770[] = {Value(toStr(Value(Jround(num(({ const Value t100771 = U2_51421; ({ const Value t100772[] = {TX(5297), ({ const Value t100773 = get(t_51759, NM(2544), SITE(66555)); !t100773.none() ? t100773 : Value(20.0); })}; invoke(t100771, NM(267), SITE(66556), t100772, uint32_t(2)); }); })))))), Value(0.0), Value(67.5), Value(11.0), TX(5490), TX(5752), made(SHAPE(1302), {Value(3.0), Value(32.0)})}; invoke(t100769, NM(2754), SITE(66557), t100770, uint32_t(7)); }); });
}
(void)({ const Value t100774[] = {p_51755, get(v_51758, NM(1119), SITE(66558)), Value(105.0), Value((-7.0)), Value(13.5), I2_51761, Value(34.0)}; call(num22_51419, undefined, t100774, uint32_t(7)); });
(void)({ const Value t100775 = p_51755; ({ const Value t100776[] = {get(v_51758, NM(38), SITE(66559)), Value(0.0), Value(6.0), Value(15.0), ({ const Value t100777 = v_51758; ({ const Value t100778[] = {I2_51761, TX(5753)}; invoke(t100777, NM(190), SITE(66560), t100778, uint32_t(2)); }); }), ({ Obj* t100779 = object(2); copyInto(t100779, SANS3_51424); t100779->put(NM(1961), Value(20.0)); Value{t100779}; })}; invoke(t100775, NM(2747), SITE(66561), t100776, uint32_t(6)); }); });
for (Walk t100780(listed({listed({Value(105.0), Value((-36.0)), ({ const Value t100782[] = {Value(((-128.0) + (256.0 * num(f7167(v_51758, f7163(D11_51757, TOP17_51432, bodyOf3_51422), clamp67_51412, U2_51421)))))}; call(clk2_51410, undefined, t100782, uint32_t(1)); }), Value(38.0)}), listed({Value(0.0), Value((-34.0)), ({ const Value t100783 = p_51755; ({ const Value t100784[] = {S44_51756, get(v_51758, NM(0), SITE(66562))}; invoke(t100783, NM(1510), SITE(66563), t100784, uint32_t(2)); }); }), Value(54.0)})})); t100780.next();) { const Value t100781 = listOf(t100780.now()); Value x_51762 = element(t100781, 0.0); Value y_51763 = element(t100781, 1.0); Value w_51764 = element(t100781, 2.0); Value L5_51765 = element(t100781, 3.0);
{
(void)({ const Value t100785 = p_51755; ({ const Value t100786[] = {x_51762, y_51763, w_51764, TX(5537), L5_51765, Value(4.0), R6_51760, Value(0.0)}; invoke(t100785, NM(1520), SITE(66564), t100786, uint32_t(8)); }); });
(void)({ const Value t100787 = p_51755; ({ const Value t100788[] = {x_51762, y_51763, Value((truthy(x_51762) ? 7.4 : 10.0)), TX(1916)}; invoke(t100787, NM(349), SITE(66565), t100788, uint32_t(4)); }); });
(void)({ const Value t100789 = p_51755; ({ const Value t100790[] = {x_51762, y_51763, Value((truthy(x_51762) ? 7.4 : 10.0)), Value(1.0), TX(4834)}; invoke(t100789, NM(48), SITE(66566), t100790, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2823
Value w7271(const Call& c) { (void)c;     Value r4_52191 = c[0]; 
return Value((std::ceil(((num(r4_52191) * 1.1) / 1000.0)) * 1000.0));
}
// zone 4834
Value w7411(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_53121 = c[0]; Value f3_53122 = c[1]; Value t_53123 = c[2]; Value r4_53124 = c[3]; Value w_53125 = c[4]; Value c2_53126 = c[5]; 
(void)({ const Value t103849 = self; ({ const Value t103850[] = {get(S44_53121, NM(7), SITE(68405)), get(S44_53121, NM(8), SITE(68406)), r4_53124, w_53125, c2_53126, ({ const Value t103851 = self; ({ const Value t103852[] = {S44_53121, f3_53122}; invoke(t103851, NM(1510), SITE(68407), t103852, uint32_t(2)); }); }), ({ const Value t103853 = self; ({ const Value t103854[] = {S44_53121, t_53123}; invoke(t103853, NM(1510), SITE(68408), t103854, uint32_t(2)); }); })}; invoke(t103849, NM(48), SITE(68409), t103850, uint32_t(7)); }); });
return undefined;
}
// small 4888
Value w7418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53184 = c[0]; Value py2_53185 = c[1]; Value r4_53186 = c[2]; Value a0_53187 = c[3]; Value a1_53188 = c[4]; Value t103957 = c[5]; if (t103957.undef()) t103957 = Value(object()); Value o_53189 = t103957; 
Value n3_53190 = ({ const Value t103958 = get(o_53189, NM(126), SITE(68494)); truthy(t103958) ? t103958 : Value(4.0); });
(void)({ const Value t103959 = self; ({ const Value t103960[] = {px3_53184, py2_53185, r4_53186, ({ const Value t103961 = get(o_53189, NM(68), SITE(68495)); truthy(t103961) ? t103961 : TX(5518); })}; invoke(t103959, NM(349), SITE(68496), t103960, uint32_t(4)); }); });
(void)({ const Value t103962 = self; ({ Arr* t103963 = array(4); t103963->push(px3_53184); t103963->push(py2_53185); t103963->push(Value((num(r4_53186) - num(({ const Value t103964 = get(o_53189, NM(2751), SITE(68497)); truthy(t103964) ? t103964 : Value(1.6); }))))); spread(t103963, ({ const Value t103965 = get(o_53189, NM(169), SITE(68498)); truthy(t103965) ? t103965 : listed({TX(5539), TX(5527)}); })); const Value t103963r = invoke(t103962, NM(930), SITE(68499), t103963->a, uint32_t(t103963->n)); keep(t103963); t103963r; }); });
{ double i_53191 = 0.0;
for (; less(Value(i_53191), n3_53190, 2); (i_53191 = (i_53191 + 1.0))) {
{
Value a2_53192 = ({ const Value t103967[] = {({ const Value t103968[] = {a0_53187, a1_53188, Value((i_53191 / num(n3_53190)))}; call(G.mix_138, undefined, t103968, uint32_t(3)); })}; call(G.clk_137, undefined, t103967, uint32_t(1)); }); double c2_53193 = std::cos(num(a2_53192)); double s2_53194 = std::sin(num(a2_53192)); double R6_53195 = ({ double t103970 = (num(r4_53186) - num(({ const Value t103969 = get(o_53189, NM(2751), SITE(68500)); truthy(t103969) ? t103969 : Value(1.6); }))); (t103970 - (num(r4_53186) * 0.07)); });
(void)({ const Value t103971 = self; ({ const Value t103972[] = {(truthy(({ const Value t103976 = get(o_53189, NM(585), SITE(68503)); !truthy(t103976) ? t103976 : Value(({ double t103975 = i_53191; (t103975 >= (num(n3_53190) - num(({ const Value t103974 = get(o_53189, NM(2771), SITE(68504)); !t103974.none() ? t103974 : Value(1.0); })))); })); })) ? get(o_53189, NM(585), SITE(68501)) : ({ const Value t103973 = get(o_53189, NM(190), SITE(68502)); truthy(t103973) ? t103973 : TX(6161); })), Value((truthy(Jmod(i_53191, 2.0)) ? (num(r4_53186) * 0.035) : (num(r4_53186) * 0.06))), add(px3_53184, Value((c2_53193 * R6_53195))), add(py2_53185, Value((s2_53194 * R6_53195))), add(px3_53184, Value(((c2_53193 * R6_53195) * 0.8))), add(py2_53185, Value(((s2_53194 * R6_53195) * 0.8)))}; invoke(t103971, NM(49), SITE(68505), t103972, uint32_t(6)); }); });
}
} }
if (truthy(get(o_53189, NM(91), SITE(68506)))) {
(void)({ const Value t103977 = self; ({ const Value t103978[] = {get(o_53189, NM(91), SITE(68507)), px3_53184, add(py2_53185, Value((num(r4_53186) * num(({ const Value t103979 = get(o_53189, NM(318), SITE(68508)); truthy(t103979) ? t103979 : Value(0.52); }))))), ({ const Value t103980 = get(o_53189, NM(2752), SITE(68509)); truthy(t103980) ? t103980 : Value((num(r4_53186) * 0.34)); }), ({ const Value t103982 = ({ const Value t103981 = get(o_53189, NM(1643), SITE(68510)); truthy(t103981) ? t103981 : get(o_53189, NM(190), SITE(68511)); }); truthy(t103982) ? t103982 : TX(5523); }), (truthy(({ Value t103983 = G.SIGN_146; element(t103983, get(o_53189, NM(91), SITE(68512))); })) ? made(SHAPE(186), {Value(6.6)}) : made(SHAPE(1311), {Value(0.1), Value((num(r4_53186) * 1.2))}))}; invoke(t103977, NM(440), SITE(68513), t103978, uint32_t(6)); }); });
}
return undefined;
}
// live 5325
Value w7479(const Call& c) { Globals& G = *now_; (void)c;     Value p_53434 = c[0]; Value S44_53435 = c[1]; Value D11_53436 = c[2]; Value v_53437 = c[3]; 
Value x_53438 = get(p_53434, NM(7), SITE(68922));
(void)({ const Value t104621 = x_53438; invoke(t104621, NM(35), SITE(68923), nullptr, uint32_t(0)); });
(void)({ const Value t104622 = x_53438; invoke(t104622, NM(119), SITE(68924), nullptr, uint32_t(0)); });
(void)({ const Value t104623 = x_53438; ({ const Value t104624[] = {Value((-168.0)), Value((-60.0)), Value(336.0), Value(120.0)}; invoke(t104623, NM(120), SITE(68925), t104624, uint32_t(4)); }); });
(void)({ const Value t104625 = x_53438; ({ const Value t104626[] = {Value(0.0), Value(0.0), Value(100.5), Value(0.0), Value(G.TAU2_135), Value(true)}; invoke(t104625, NM(275), SITE(68926), t104626, uint32_t(6)); }); });
(void)({ const Value t104627 = x_53438; invoke(t104627, NM(121), SITE(68927), nullptr, uint32_t(0)); });
for (Walk t104628(listed({listed({Value((-1.0)), ({ const Value t104630[] = {get(v_53437, NM(174), SITE(68928))}; call(G.oilT_155, undefined, t104630, uint32_t(1)); })}), listed({Value(1.0), Value((1.0 - ({ Value t104631 = get(v_53437, NM(1992), SITE(68929)); (num(t104631) / num(get(get(D11_53436, NM(1146), SITE(68930)), NM(2536), SITE(68931)))); })))})})); t104628.next();) { const Value t104629 = listOf(t104628.now()); Value m3_53439 = element(t104629, 0.0); Value f3_53440 = element(t104629, 1.0);
(void)({ const Value t104632 = p_53434; ({ const Value t104633[] = {Value((num(m3_53439) * 89.0)), Value(5.0), ({ const Value t104634[] = {Value((less(m3_53439, Value(0.0), 0) ? (232.0 + (76.0 * num(({ const Value t104635[] = {f3_53440}; call(G.clamp2_136, undefined, t104635, uint32_t(1)); })))) : (128.0 - (76.0 * (1.0 - num(({ const Value t104636[] = {f3_53440}; call(G.clamp2_136, undefined, t104636, uint32_t(1)); })))))))}; call(G.clk_137, undefined, t104634, uint32_t(1)); }), TX(5566), Value(50.0), Value(3.6), TX(6269), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t104632, NM(1520), SITE(68932), t104633, uint32_t(9)); }); });
}
(void)({ const Value t104637 = x_53438; invoke(t104637, NM(40), SITE(68933), nullptr, uint32_t(0)); });
(void)({ const Value t104638 = p_53434; ({ const Value t104639[] = {get(v_53437, NM(38), SITE(68934)), Value((-18.0)), Value(63.5), Value(18.0), ({ const Value t104640 = v_53437; ({ const Value t104641[] = {TX(6270), TX(6271)}; invoke(t104640, NM(190), SITE(68935), t104641, uint32_t(2)); }); }), TX(6272), made(SHAPE(1301), {Value(18.0)})}; invoke(t104638, NM(2754), SITE(68936), t104639, uint32_t(7)); }); });
(void)({ const Value t104642 = p_53434; ({ const Value t104643[] = {get(v_53437, NM(1119), SITE(68937)), Value(12.0), Value(60.0), Value(14.0), TX(6270), TX(6272), made(SHAPE(1302), {Value(3.0), Value(32.0)})}; invoke(t104642, NM(2754), SITE(68938), t104643, uint32_t(7)); }); });
(void)({ const Value t104644 = p_53434; ({ const Value t104645[] = {get(v_53437, NM(2755), SITE(68939)), Value(12.0), Value(72.4), Value(6.4), TX(6273), made(SHAPE(1303), {Value(1.0), Value(32.0)})}; invoke(t104644, NM(39), SITE(68940), t104645, uint32_t(6)); }); });
(void)({ const Value t104646 = p_53434; ({ const Value t104647[] = {Value(0.0), Value(0.0), ({ const Value t104648 = p_53434; ({ const Value t104649[] = {S44_53435, get(v_53437, NM(0), SITE(68941))}; invoke(t104648, NM(1510), SITE(68942), t104649, uint32_t(2)); }); }), TX(5566), Value(85.0), Value(5.0), TX(6269), Value(0.0)}; invoke(t104646, NM(1520), SITE(68943), t104647, uint32_t(8)); }); });
(void)({ const Value t104650 = p_53434; ({ const Value t104651[] = {Value(0.0), Value(0.0), Value(17.0), TX(5543)}; invoke(t104650, NM(349), SITE(68944), t104651, uint32_t(4)); }); });
(void)({ const Value t104652 = p_53434; ({ const Value t104653[] = {Value(0.0), Value(0.0), Value(17.0), Value(1.2), TX(5686)}; invoke(t104652, NM(48), SITE(68945), t104653, uint32_t(5)); }); });
return undefined;
}
// back 6059
Value w7528(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53740 = c[0]; Value S44_53741 = c[1]; Value D11_53742 = c[2]; 
Value V5_53743 = ({ const Value t105722 = self; ({ const Value t105723[] = {D11_53742}; invoke(t105722, NM(806), SITE(69604), t105723, uint32_t(1)); }); }); Value W9_53744 = TX(6472);
(void)({ const Value t105724 = p_53740; ({ const Value t105725[] = {row({-184.0, 78.0, -180.0, -40.0, -146.0, -84.0, -72.0, -90.0, 72.0, -90.0, 146.0, -84.0, 180.0, -40.0, 184.0, 78.0}), listed({Value(16.0), Value(40.0), Value(44.0), Value(50.0), Value(50.0), Value(44.0), Value(40.0), Value(16.0)}), ({ const Value t105726 = p_53740; ({ const Value t105727[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(78.0), TX(6473), TX(685), TX(5699)}; invoke(t105726, NM(335), SITE(69605), t105727, uint32_t(7)); }); }), TX(5517), Value(1.2)}; invoke(t105724, NM(509), SITE(69606), t105725, uint32_t(5)); }); });
for (Walk t105728(listed({Value((-74.0)), Value(74.0)})); t105728.next();) { Value m3_53745 = t105728.now();
{
(void)({ const Value t105729 = p_53740; ({ const Value t105730[] = {m3_53745, Value(0.0), Value(70.0), TX(444)}; invoke(t105729, NM(349), SITE(69607), t105730, uint32_t(4)); }); });
(void)({ const Value t105731 = p_53740; ({ const Value t105732[] = {m3_53745, Value(0.0), Value(68.0), Value(2.2), ({ const Value t105733 = p_53740; ({ const Value t105734[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(68.0), TX(437), TX(6474), TX(5858)}; invoke(t105733, NM(335), SITE(69608), t105734, uint32_t(7)); }); })}; invoke(t105731, NM(48), SITE(69609), t105732, uint32_t(5)); }); });
(void)({ const Value t105735 = p_53740; ({ const Value t105736[] = {m3_53745, Value(0.0), Value(66.4), ({ const Value t105737 = p_53740; ({ const Value t105738[] = {Value(0.0), Value((-66.0)), Value(0.0), Value(66.0), TX(5517), TX(408)}; invoke(t105737, NM(335), SITE(69610), t105738, uint32_t(6)); }); })}; invoke(t105735, NM(349), SITE(69611), t105736, uint32_t(4)); }); });
(void)({ const Value t105739 = p_53740; ({ const Value t105740[] = {m3_53745, Value(0.0), Value(62.0), TX(5519), TX(5623)}; invoke(t105739, NM(930), SITE(69612), t105740, uint32_t(5)); }); });
}
}
(void)({ const Value t105741 = p_53740; ({ const Value t105742[] = {S44_53741, get(S44_53741, NM(24), SITE(69613)), get(S44_53741, NM(130), SITE(69614)), Value(58.4), Value(3.0), TX(6475)}; invoke(t105741, NM(1121), SITE(69615), t105742, uint32_t(6)); }); });
(void)({ const Value t105743 = p_53740; ({ const Value t105744[] = {S44_53741, Value(60.0), made(SHAPE(1297), {listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W9_53744, TX(6476), TX(427)}), TX(6477)})}; invoke(t105743, NM(2748), SITE(69616), t105744, uint32_t(3)); }); });
(void)({ const Value t105745 = p_53740; ({ const Value t105746[] = {S44_53741, Value(43.0), Value(10.5), W9_53744, made(SHAPE(1298), {({ Obj* t105747 = object(2); copyInto(t105747, G.DIN_167); t105747->put(NM(174), Value(0.12)); Value{t105747}; }), TX(6478)})}; invoke(t105745, NM(2749), SITE(69617), t105746, uint32_t(5)); }); });
(void)({ const Value t105748 = p_53740; ({ const Value t105749[] = {add(TX(5584), get(S44_53741, NM(2750), SITE(69618))), Value((-74.0)), Value((-19.0)), Value(6.4), TX(6479), made(SHAPE(1311), {Value(6.0), Value(44.0)})}; invoke(t105748, NM(440), SITE(69619), t105749, uint32_t(6)); }); });
(void)({ const Value t105750 = p_53740; ({ const Value t105751[] = {V5_53743, Value(60.0), made(SHAPE(1357), {Value(4.0), Value(2.0), listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W9_53744, TX(6476), TX(427)})})}; invoke(t105750, NM(2748), SITE(69620), t105751, uint32_t(3)); }); });
(void)({ const Value t105752 = p_53740; ({ const Value t105753[] = {V5_53743, Value(41.6), Value(9.0), W9_53744, made(SHAPE(1313), {({ Obj* t105754 = object(2); copyInto(t105754, G.DIN_167); t105754->put(NM(174), Value(0.12)); Value{t105754}; })})}; invoke(t105752, NM(2749), SITE(69621), t105753, uint32_t(5)); }); });
(void)({ const Value t105755 = p_53740; ({ const Value t105756[] = {get(G.U_21, NM(126), SITE(69622)), Value(74.0), Value((-19.0)), Value(6.4), TX(6479), made(SHAPE(1311), {Value(6.0), Value(40.0)})}; invoke(t105755, NM(440), SITE(69623), t105756, uint32_t(6)); }); });
for (Walk t105757(listed({Value((-74.0)), Value(74.0)})); t105757.next();) { Value m3_53746 = t105757.now();
{ double k_53747 = 0.0;
for (; (k_53747 <= 4.0); (k_53747 = (k_53747 + 1.0))) {
{
Value w_53748 = ({ const Value t105759[] = {Value((212.0 - (16.0 * k_53747)))}; call(G.clk_137, undefined, t105759, uint32_t(1)); }); double c2_53749 = std::cos(num(w_53748)); double s2_53750 = std::sin(num(w_53748));
(void)({ const Value t105760 = p_53740; ({ const Value t105761[] = {(({ double t105762 = k_53747; (t105762 == (less(m3_53746, Value(0.0), 0) ? 4.0 : 0.0)); }) ? TX(6477) : W9_53744), Value((truthy(Jmod(k_53747, 2.0)) ? 0.9 : 1.7)), add(m3_53746, Value((c2_53749 * 58.0))), Value((s2_53750 * 58.0)), add(m3_53746, Value((c2_53749 * (truthy(Jmod(k_53747, 2.0)) ? 54.6 : 52.6)))), Value((s2_53750 * (truthy(Jmod(k_53747, 2.0)) ? 54.6 : 52.6)))}; invoke(t105760, NM(49), SITE(69624), t105761, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t105763 = p_53740; ({ const Value t105764[] = {TX(5494), Value((-74.0)), Value(46.0), Value(5.8), TX(6479), made(SHAPE(186), {Value(5.0)})}; invoke(t105763, NM(440), SITE(69625), t105764, uint32_t(6)); }); });
(void)({ const Value t105765 = p_53740; ({ const Value t105766[] = {TX(5491), Value(74.0), Value(46.0), Value(5.8), TX(6479), made(SHAPE(186), {Value(5.0)})}; invoke(t105765, NM(440), SITE(69626), t105766, uint32_t(6)); }); });
return undefined;
}
// function 6221
Value w7542(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_53804 = c.fn->held_()[0];  Value i_53810 = c[0]; Value f3_53811 = c[1]; 
return ({ const Value t105990 = self; ({ const Value t105991[] = {p_53804, f3_53811, TX(6527)}; invoke(t105990, NM(433), SITE(69777), t105991, uint32_t(3)); }); });
}
// live 6477
Value w7576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53942 = c[0]; Value S44_53943 = c[1]; Value D11_53944 = c[2]; Value v_53945 = c[3]; 
Value x_53946 = get(p_53942, NM(7), SITE(70011));
if (truthy(get(v_53945, NM(220), SITE(70012)))) {
{
(void)({ const double t106357 = Jmod(num(({ Value t106356 = ({ const Value t106353 = get(D11_53944, NM(753), SITE(70013)); truthy(t106353) ? t106353 : Value(0.0); }); add(t106356, Value(({ Value t106355 = ({ const Value t106354[] = {Value((num(get(v_53945, NM(1992), SITE(70014))) / 60.0)), Value(0.0), Value(3.0)}; call(G.clamp2_136, undefined, t106354, uint32_t(3)); }); (num(t106355) * num(get(v_53945, NM(2649), SITE(70015)))); }))); })), 1.0); set(D11_53944, NM(753), Value(t106357), SITE(70016)); t106357; });
{ double i_53948 = 0.0;
for (; (i_53948 < 4.0); (i_53948 = (i_53948 + 1.0))) {
{
double f3_53949 = Jpow((num(({ double t106359 = i_53948; add(Value(t106359), get(D11_53944, NM(753), SITE(70017))); })) / 4.0), 2.0); double y_53950 = ((-32.0) + (122.0 * f3_53949)); double h4_53951 = (2.0 + (15.0 * f3_53949));
(void)({ const Value t106360 = p_53942; ({ const Value t106361[] = {Value(((-0.6) - (2.0 * f3_53949))), Value(y_53950), Value((1.2 + (4.0 * f3_53949))), Value(Jmin(h4_53951, (89.0 - y_53950))), TX(6585)}; invoke(t106360, NM(120), SITE(70018), t106361, uint32_t(5)); }); });
}
} }
(void)({ const Value t106362 = p_53942; ({ const Value t106363[] = {row({-19.0, 72.0, -17.0, 58.0, -11.0, 47.0, 11.0, 47.0, 17.0, 58.0, 19.0, 72.0}), Value(3.0), TX(6577), TX(6581), Value(1.8)}; invoke(t106362, NM(509), SITE(70019), t106363, uint32_t(5)); }); });
(void)({ const Value t106364 = p_53942; ({ const Value t106365[] = {TX(6581), Value(1.4), Value((-15.0)), Value(58.0), Value(15.0), Value(58.0)}; invoke(t106364, NM(49), SITE(70020), t106365, uint32_t(6)); }); });
for (Walk t106366(listed({Value((-1.0)), Value(1.0)})); t106366.next();) { Value m3_53952 = t106366.now();
{
(void)({ const Value t106367 = p_53942; ({ const Value t106368[] = {Value(((num(m3_53952) * 13.0) - 3.4)), Value(62.0), Value(6.8), Value(3.6), (less(get(get(v_53945, NM(174), SITE(70021)), NM(392), SITE(70022)), Value(0.05), 1) ? TX(6586) : TX(6581))}; invoke(t106367, NM(120), SITE(70023), t106368, uint32_t(5)); }); });
(void)({ const Value t106369 = p_53942; ({ const Value t106370[] = {Value(((num(m3_53952) * 14.0) - 3.0)), Value(72.0), Value(6.0), Value(5.0), TX(6581)}; invoke(t106369, NM(120), SITE(70024), t106370, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t106371[] = {Value(26.0), Value(function(w7577, "", 2, {v_53945, S44_53943, p_53942, self}, 2))}; call(G.rowOf_175, undefined, t106371, uint32_t(2)); });
Value b_53947 = (truthy(get(v_53945, NM(72), SITE(70027))) ? Value(1.0) : (truthy(get(v_53945, NM(220), SITE(70026))) ? ({ const Value t106372[] = {({ const Value t106373[] = {get(v_53945, NM(174), SITE(70025)), D11_53944}; call(G.press_158, undefined, t106373, uint32_t(2)); })}; call(G.clamp2_136, undefined, t106372, uint32_t(1)); }) : Value(0.0)));
(void)({ const Value t106374[] = {Value(14.0), Value(function(w7578, "", 2, {b_53947, p_53942, self}, 2))}; call(G.rowOf_175, undefined, t106374, uint32_t(2)); });
(void)({ const Value t106375 = p_53942; ({ const Value t106376[] = {get(v_53945, NM(2775), SITE(70028)), Value((-55.0)), Value((-69.0)), Value(19.0), TX(6587), TX(6588), made(SHAPE(1302), {Value(4.0), Value(60.0)})}; invoke(t106375, NM(2754), SITE(70029), t106376, uint32_t(7)); }); });
(void)({ const Value t106377 = p_53942; ({ const Value t106378[] = {get(v_53945, NM(1119), SITE(70030)), Value(30.0), Value((-69.0)), Value(27.0), TX(6587), TX(6588), made(SHAPE(1302), {Value(3.0), Value(58.0)})}; invoke(t106377, NM(2754), SITE(70031), t106378, uint32_t(7)); }); });
(void)({ const Value t106379 = p_53942; ({ const Value t106380[] = {get(v_53945, NM(2755), SITE(70032)), Value(75.0), Value((-60.0)), Value(8.4), TX(6582), made(SHAPE(1301), {Value(26.0)})}; invoke(t106379, NM(39), SITE(70033), t106380, uint32_t(6)); }); });
(void)({ const Value t106381 = p_53942; ({ const Value t106382[] = {Value((-17.0)), Value(4.0), Value(34.0), Value(36.0), Value(4.0), TX(6589), TX(6578), Value(1.2)}; invoke(t106381, NM(488), SITE(70034), t106382, uint32_t(8)); }); });
(void)({ const Value t106383 = p_53942; ({ const Value t106384[] = {get(v_53945, NM(38), SITE(70035)), Value(0.0), Value(22.0), Value(25.0), ({ const Value t106385 = v_53945; ({ const Value t106386[] = {TX(6587), TX(6590)}; invoke(t106385, NM(190), SITE(70036), t106386, uint32_t(2)); }); }), TX(6584), made(SHAPE(1301), {Value(28.0)})}; invoke(t106383, NM(2754), SITE(70037), t106384, uint32_t(7)); }); });
return undefined;
}
// function 7186
Value w7649(const Call& c) { Globals& G = *now_; (void)c;   const Value last4_54254 = c.fn->held_()[0]; const Value x_54232 = c.fn->held_()[1]; const Value lit8_54268 = c.fn->held_()[2];  Value k_54296 = c[0]; Value i_54297 = c[1]; 
(void)({ const double t107421 = (0.62 * num(({ const Value t107420[] = {Value(((1.0 - num(last4_54254)) * 1.6))}; call(G.clamp2_136, undefined, t107420, uint32_t(1)); }))); set(x_54232, NM(30), Value(t107421), SITE(70960)); t107421; });
for (Walk t107422(({ const Value t107423 = element(lit8_54268, i_54297); truthy(t107423) ? t107423 : Value(array()); })); t107422.next();) { Value f3_54298 = t107422.now();
(void)call(f3_54298, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 8006
Value w7741(const Call& c) { (void)c;     Value c2_54702 = c[0]; 
return element(c2_54702, 2.0);
}
// scale 8371
Value w7790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54952 = c[0]; Value c2_54953 = c[1]; Value ink2_54954 = c[2]; 
const Value t108723 = c2_54953; needObject(t108723); Value r4_54955 = get(t108723, NM(61), SITE(72191)); Value n3_54956 = get(t108723, NM(815), SITE(72192)); const Value t108724 = listOf(get(c2_54953, NM(103), SITE(72193))); Value lo_54957 = element(t108724, 0.0); Value hi_54958 = element(t108724, 1.0); Value kc_54959 = get(p_54952, NM(2789), SITE(72194)); Value X_54960 = ({ Value t108725 = get(c2_54953, NM(7), SITE(72195)); add(t108725, element(get(c2_54953, NM(442), SITE(72196)), 0.0)); }); Value Y_54961 = ({ Value t108726 = get(c2_54953, NM(485), SITE(72197)); add(t108726, element(get(c2_54953, NM(442), SITE(72198)), 1.0)); }); double ro_54962 = (num(r4_54955) * ((less(get(c2_54953, NM(2804), SITE(72202)), Value(0.9), 1) && !truthy(get(c2_54953, NM(488), SITE(72203)))) ? 0.92 : (truthy(({ const Value t108727 = element(get(c2_54953, NM(442), SITE(72200)), 0.0); truthy(t108727) ? t108727 : element(get(c2_54953, NM(442), SITE(72201)), 1.0); })) ? (truthy(get(c2_54953, NM(488), SITE(72199))) ? 1.0 : 0.8) : 0.9))); Value I2_54963 = get(c2_54953, NM(1302), SITE(72204));
(void)({ const Value t108728 = lo_54957; set(c2_54953, NM(319), t108728, SITE(72205)); t108728; });
(void)({ const Value t108729 = hi_54958; set(c2_54953, NM(320), t108729, SITE(72206)); t108729; });
if (truthy(get(c2_54953, NM(775), SITE(72207)))) {
{
}
}
if (truthy(get(c2_54953, NM(585), SITE(72208)))) {
{
Value a2_54967 = ({ const Value t108730 = self; ({ const Value t108731[] = {c2_54953, element(get(c2_54953, NM(585), SITE(72209)), 0.0)}; invoke(t108730, NM(2664), SITE(72210), t108731, uint32_t(2)); }); }); Value b_54968 = ({ const Value t108732 = self; ({ const Value t108733[] = {c2_54953, element(get(c2_54953, NM(585), SITE(72211)), 1.0)}; invoke(t108732, NM(2664), SITE(72212), t108733, uint32_t(2)); }); });
(void)({ const Value t108734 = p_54952; ({ const Value t108735[] = {X_54960, Y_54961, Value((ro_54962 - (num(r4_54955) * 0.06))), Value(({ double t108736 = (num(r4_54955) * 0.1); Jmax(t108736, (1.0 / num(kc_54959))); })), ({ const Value t108737[] = {TX(6789), TX(6790)}; call(ink2_54954, undefined, t108737, uint32_t(2)); }), Value(Jmin(num(a2_54967), num(b_54968))), Value(Jmax(num(a2_54967), num(b_54968)))}; invoke(t108734, NM(48), SITE(72213), t108735, uint32_t(7)); }); });
}
}
double many4_54965 = ((({ double t108739 = ((((std::fabs(({ Value t108738 = element(get(c2_54953, NM(60), SITE(72214)), 1.0); (num(t108738) - num(element(get(c2_54953, NM(60), SITE(72215)), 0.0))); })) * M_PI) / 180.0) * ro_54962) * num(kc_54959)); (t108739 / (num(n3_54956) * 2.0)); }) > 3.4) ? 2.0 : 1.0);
{ double i_54969 = 0.0;
for (; ({ double t108741 = i_54969; (t108741 <= (num(n3_54956) * many4_54965)); }); (i_54969 = (i_54969 + 1.0))) {
{
Value a2_54970 = ({ const Value t108742 = self; ({ const Value t108743[] = {c2_54953, ({ const Value t108744[] = {lo_54957, hi_54958, Value(((i_54969 / num(n3_54956)) / many4_54965))}; call(G.mix2_189, undefined, t108744, uint32_t(3)); })}; invoke(t108742, NM(2664), SITE(72216), t108743, uint32_t(2)); }); }); double C7_54971 = std::cos(num(a2_54970)); double s2_54972 = std::sin(num(a2_54970)); double l_54973 = (num(r4_54955) * (truthy(Jmod(i_54969, many4_54965)) ? 0.09 : 0.16));
(void)({ const Value t108745 = p_54952; ({ const Value t108746[] = {I2_54963, Value(f7791((truthy(Jmod(i_54969, many4_54965)) ? 0.025 : 0.045), r4_54955, kc_54959)), add(X_54960, Value((C7_54971 * ro_54962))), add(Y_54961, Value((s2_54972 * ro_54962))), add(X_54960, Value((C7_54971 * (ro_54962 - l_54973)))), add(Y_54961, Value((s2_54972 * (ro_54962 - l_54973))))}; invoke(t108745, NM(49), SITE(72217), t108746, uint32_t(6)); }); });
}
} }
(void)({ const double t108747 = ro_54962; set(c2_54953, NM(2805), Value(t108747), SITE(72218)); t108747; });
return undefined;
}
// S2 9029
Value w7878(const Call& c) { (void)c;     Value t_55275 = c[0]; 
return Value(({ double t109716 = (num(t_55275) * num(t_55275)); (t109716 * (3.0 - (2.0 * num(t_55275)))); }));
}
// step 9765
Value w7923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_55431 = c[0]; Value dt_55432 = c[1]; Value t109973 = c[2]; if (t109973.undef()) t109973 = Value(object()); Value o_55433 = t109973; 
if ((less(dt_55432, Value(0.004), 1) && less(dt_55432, Value(0.2), 0))) {
(void)({ const Value t109978 = ({ Value t109977 = ({ const Value t109974 = get(self, NM(1173), SITE(73267)); truthy(t109974) ? t109974 : Value((1.0 / 60.0)); }); add(t109977, Value((({ Value t109976 = dt_55432; (num(t109976) - num(({ const Value t109975 = get(self, NM(1173), SITE(73268)); truthy(t109975) ? t109975 : Value((1.0 / 60.0)); }))); }) * 0.05))); }); set(self, NM(1173), t109978, SITE(73269)); t109978; });
}
(void)({ const Value t109979 = t_55431; set(self, NM(174), t109979, SITE(73270)); t109979; });
(void)(dt_55432 = ({ const Value t109980[] = {dt_55432, Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t109980, uint32_t(3)); }));
Value vel_55434 = ({ const Value t109982 = get(t_55431, NM(1527), SITE(73271)); !t109982.none() ? t109982 : Value((num(({ const Value t109981 = get(t_55431, NM(1992), SITE(73272)); truthy(t109981) ? t109981 : Value(0.0); })) / 3.6)); }); Value want_55435 = ({ const Value t109984 = ({ Value t109983 = G.HOW_330; element(t109983, get(G.set_325, NM(2872), SITE(73273))); }); !t109984.none() ? t109984 : Value(1.0); }); double q2_55436 = (equal(get(self, NM(2594), SITE(73276)), null) ? 0.0 : ({ Value t109985 = get(t_55431, NM(174), SITE(73274)); (num(t109985) - num(get(self, NM(2594), SITE(73275)))); })); bool fresh5_55437 = (((equal(get(self, NM(2594), SITE(73277)), null) || (q2_55436 < 0.0)) || (q2_55436 > 2.5)) || (std::fabs((num(vel_55434) - num(get(self, NM(429), SITE(73278))))) > ((60.0 * Jmax(q2_55436, 0.02)) + 4.0)));
(void)({ const Value t109986 = get(t_55431, NM(174), SITE(73279)); set(self, NM(2594), t109986, SITE(73280)); t109986; });
if ((equal(get(self, NM(152), SITE(73281)), null) || fresh5_55437)) {
(void)({ const Value t109987 = want_55435; set(self, NM(152), t109987, SITE(73282)); t109987; });
} else {
{
(void)({ const Value t109988 = self; const Value t109990 = get(t109988, NM(152), SITE(73283)); const Value t109991 = add(t109990, Value(({ double t109992 = (num(want_55435) - num(get(self, NM(152), SITE(73284)))); (t109992 * (1.0 - std::exp(((-num(dt_55432)) * 3.0)))); }))); set(t109988, NM(152), t109991, SITE(73285)); t109991; });
if ((std::fabs((num(get(self, NM(152), SITE(73286))) - num(want_55435))) < 0.004)) {
(void)({ const Value t109993 = want_55435; set(self, NM(152), t109993, SITE(73287)); t109993; });
}
}
}
Value k_55438 = get(self, NM(152), SITE(73288));
if (!truthy(k_55438)) {
{
(void)({ const Value t109994 = vel_55434; set(self, NM(429), t109994, SITE(73289)); t109994; });
Value l_55468 = get(self, NM(2594), SITE(73290));
(void)({ const Value t109995 = self; invoke(t109995, NM(2873), SITE(73291), nullptr, uint32_t(0)); });
(void)({ const Value t109996 = l_55468; set(self, NM(2594), t109996, SITE(73292)); t109996; });
(void)({ const Value t109997 = vel_55434; set(self, NM(296), t109997, SITE(73293)); t109997; });
return self;
}
}
(void)({ const bool t109998 = true; set(self, NM(220), Value(t109998), SITE(73294)); t109998; });
Value a2_55439 = (fresh5_55437 ? Value(0.0) : ((q2_55436 > 0.0001) ? ({ const Value t109999[] = {Value(({ double t110000 = ((num(vel_55434) - num(get(self, NM(429), SITE(73295)))) / q2_55436); (t110000 / G.G_317); })), Value((-6.0)), Value(6.0)}; call(G.clamp4_264, undefined, t109999, uint32_t(3)); }) : ({ const Value t110001 = get(self, NM(60), SITE(73296)); truthy(t110001) ? t110001 : Value(0.0); }))); double v_55440 = std::fabs(num(vel_55434)); double dir_55441 = (less(vel_55434, Value((-0.3)), 0) ? (-1.0) : 1.0);
(void)({ const Value t110002 = vel_55434; set(self, NM(429), t110002, SITE(73297)); t110002; });
(void)({ const Value t110003 = a2_55439; set(self, NM(60), t110003, SITE(73298)); t110003; });
(void)({ const Value t110004 = vel_55434; set(self, NM(296), t110004, SITE(73299)); t110004; });
const Value t110005 = self; needObject(t110005); Value P15_55442 = get(t110005, NM(892), SITE(73300)); Value B14_55443 = get(t110005, NM(365), SITE(73301)); Value L5_55444 = get(t110005, NM(207), SITE(73302)); Value N8_55445 = get(t110005, NM(556), SITE(73303)); Value S44_55446 = get(t110005, NM(863), SITE(73304));
double wheel6_55447 = (num(({ const Value t110006 = get(t_55431, NM(2788), SITE(73305)); truthy(t110006) ? t110006 : Value(0.0); })) / 3.6); Value turn8_55448 = ({ const Value t110007[] = {Value((((wheel6_55447 - v_55440) - 0.8) / (3.0 + (v_55440 * 0.25))))}; call(G.clamp4_264, undefined, t110007, uint32_t(1)); });
(void)({ const Value t110008 = self; const Value t110010 = get(t110008, NM(412), SITE(73306)); const Value t110011 = add(t110010, Value(({ double t110012 = (num(turn8_55448) - num(get(self, NM(412), SITE(73307)))); (t110012 * (1.0 - std::exp(((-num(dt_55432)) * 7.0)))); }))); set(t110008, NM(412), t110011, SITE(73308)); t110011; });
bool wrecked2_55449 = (equal(get(t_55431, NM(1913), SITE(73309)), Value(5.0)) && less(get(t_55431, NM(1912), SITE(73310)), Value(0.0), 1));
double nos_55450 = (less(({ const Value t110013 = get(t_55431, NM(2304), SITE(73311)); truthy(t110013) ? t110013 : Value(0.0); }), Value(0.02), 1) ? 1.0 : 0.0); double w_55451 = (3.4 + (1.6 * Jmin(1.4, std::fabs(num(a2_55439))))); double way4_55452 = (wrecked2_55449 ? 0.0 : ({ Value t110015 = ({ const Value t110014[] = {a2_55439}; call(G.place_335, undefined, t110014, uint32_t(1)); }); (num(t110015) * (1.0 - (0.6 * num(get(self, NM(412), SITE(73312)))))); }));
if (fresh5_55437) {
{
(void)({ const double t110021 = ({ const double t110020 = ({ const double t110019 = ({ const double t110018 = ({ const double t110017 = ({ const double t110016 = 0.0; set(S44_55446, NM(296), Value(t110016), SITE(73313)); t110016; }); set(N8_55445, NM(296), Value(t110017), SITE(73314)); t110017; }); set(L5_55444, NM(296), Value(t110018), SITE(73315)); t110018; }); set(B14_55443, NM(296), Value(t110019), SITE(73316)); t110019; }); set(P15_55442, NM(296), Value(t110020), SITE(73317)); t110020; }); set(P15_55442, NM(7), Value(t110021), SITE(73318)); t110021; });
(void)({ const double t110023 = ({ const double t110022 = nos_55450; set(S44_55446, NM(7), Value(t110022), SITE(73319)); t110022; }); set(N8_55445, NM(7), Value(t110023), SITE(73320)); t110023; });
(void)({ const Value t110024 = turn8_55448; set(self, NM(412), t110024, SITE(73321)); t110024; });
(void)({ const double t110025 = 9.0; set(self, NM(1245), Value(t110025), SITE(73322)); t110025; });
(void)({ const Value t110026 = get(o_55433, NM(520), SITE(73323)); set(self, NM(520), t110026, SITE(73324)); t110026; });
(void)({ const double t110027 = 0.0; set(get(self, NM(117), SITE(73325)), NM(82), Value(t110027), SITE(73326)); t110027; });
}
}
(void)({ const Value t110028[] = {P15_55442, Value(way4_55452), Value(w_55451), dt_55432}; call(G.spring_334, undefined, t110028, uint32_t(4)); });
(void)({ const Value t110029[] = {N8_55445, Value(nos_55450), Value(7.0), dt_55432}; call(G.spring_334, undefined, t110029, uint32_t(4)); });
(void)({ const Value t110030[] = {S44_55446, Value(nos_55450), Value(1.3), dt_55432}; call(G.spring_334, undefined, t110030, uint32_t(4)); });
(void)({ const Value t110033 = ({ const Value t110031[] = {Value(({ Value t110032 = get(N8_55445, NM(7), SITE(73327)); (num(t110032) - num(get(S44_55446, NM(7), SITE(73328)))); }))}; call(G.clamp4_264, undefined, t110031, uint32_t(1)); }); set(self, NM(2), t110033, SITE(73329)); t110033; });
Value fast_55453 = ({ const Value t110034[] = {Value(v_55440), Value(14.0), Value(76.0)}; call(G.ease_267, undefined, t110034, uint32_t(3)); }); double ahead3_55454 = (equal(get(o_55433, NM(1143), SITE(73330)), Value(false)) ? 0.0 : 1.0); double to2_55455 = ({ double t110036 = (3.6 * num(fast_55453)); (t110036 - (1.6 * (1.0 - num(({ const Value t110035[] = {Value(v_55440), Value(0.5), Value(14.0)}; call(G.ease_267, undefined, t110035, uint32_t(3)); }))))); }); double lead_55456 = ((((-0.06) * num(fast_55453)) * dir_55441) * ahead3_55454);
if (fresh5_55437) {
{
(void)({ const double t110037 = to2_55455; set(B14_55443, NM(7), Value(t110037), SITE(73331)); t110037; });
(void)({ const double t110038 = lead_55456; set(L5_55444, NM(7), Value(t110038), SITE(73332)); t110038; });
}
}
(void)({ const Value t110039[] = {B14_55443, Value(to2_55455), Value(1.6), dt_55432}; call(G.spring_334, undefined, t110039, uint32_t(4)); });
(void)({ const Value t110040[] = {L5_55444, Value(lead_55456), Value(1.1), dt_55432}; call(G.spring_334, undefined, t110040, uint32_t(4)); });
(void)({ const double t110042 = (num(({ Value t110041 = get(B14_55443, NM(7), SITE(73333)); add(t110041, Value((2.2 * num(get(N8_55445, NM(7), SITE(73334)))))); })) * num(k_55438)); set(self, NM(158), Value(t110042), SITE(73335)); t110042; });
(void)({ const double t110043 = (30.0 / num(add(Value(30.0), get(self, NM(158), SITE(73336))))); set(self, NM(57), Value(t110043), SITE(73337)); t110043; });
Value at19_55457 = ({ const Value t110044 = get(o_55433, NM(81), SITE(73338)); !t110044.none() ? t110044 : Value(0.34); }); double low9_55458 = ({ double t110046 = G.LOW_331; Jmax(t110046, Jmin(num(at19_55457), num(add(({ const Value t110045 = get(o_55433, NM(148), SITE(73339)); truthy(t110045) ? t110045 : Value(0.0); }), Value(0.02))))); }); double high4_55459 = Jmax(num(at19_55457), ({ double t110048 = G.HIGH_332; Jmin(t110048, (1.0 - num(({ const Value t110047 = get(o_55433, NM(149), SITE(73340)); truthy(t110047) ? t110047 : Value(0.0); })))); }));
Value x_55460 = add(at19_55457, Value((num(({ Value t110050 = ({ Value t110049 = get(P15_55442, NM(7), SITE(73341)); add(t110049, get(L5_55444, NM(7), SITE(73342))); }); add(t110050, Value((0.035 * num(get(self, NM(2), SITE(73343)))))); })) * num(k_55438))));
double soft9_55461 = 0.05;
if (less(x_55460, Value((low9_55458 + soft9_55461)), 0)) {
(void)(x_55460 = Value((low9_55458 + (soft9_55461 * std::exp((((num(x_55460) - low9_55458) - soft9_55461) / soft9_55461))))));
}
if (less(x_55460, Value((high4_55459 - soft9_55461)), 1)) {
(void)(x_55460 = Value((high4_55459 - (soft9_55461 * std::exp((((high4_55459 - soft9_55461) - num(x_55460)) / soft9_55461))))));
}
double near14_55462 = ((less(at19_55457, Value((low9_55458 + soft9_55461)), 0) || less(at19_55457, Value((high4_55459 - soft9_55461)), 1)) ? 0.0 : (num(x_55460) - num(at19_55457)));
(void)({ const Value t110055 = (fresh5_55437 ? Value(near14_55462) : ({ Value t110054 = get(self, NM(124), SITE(73344)); add(t110054, ({ const Value t110051[] = {Value((near14_55462 - num(get(self, NM(124), SITE(73345))))), Value(({ double t110052 = (-G.MOST2_333); (t110052 * num(dt_55432)); })), Value(({ double t110053 = G.MOST2_333; (t110053 * num(dt_55432)); }))}; call(G.clamp4_264, undefined, t110051, uint32_t(3)); })); })); set(self, NM(124), t110055, SITE(73346)); t110055; });
(void)({ const Value t110056 = self; const Value t110058 = get(t110056, NM(2875), SITE(73347)); const Value t110059 = add(t110058, Value(({ Value t110060 = dt_55432; (num(t110060) * (8.0 + (5.0 * num(fast_55453)))); }))); set(t110056, NM(2875), t110059, SITE(73348)); t110059; });
Value rough_55463 = ({ const Value t110061 = get(o_55433, NM(92), SITE(73349)); !t110061.none() ? t110061 : Value(0.2); }); Value sh4_55464 = (truthy(({ const Value t110062[] = {TX(1568)}; call(G.lively_327, undefined, t110062, uint32_t(1)); })) ? k_55438 : Value(0.0)); double amp_55465 = ({ double t110074 = ({ double t110069 = ({ double t110065 = ({ double t110064 = (1.5 * num(sh4_55464)); (t110064 * num(({ const Value t110063[] = {Value(v_55440), Value((46.0 - (14.0 * num(rough_55463)))), Value(86.0)}; call(G.ease_267, undefined, t110063, uint32_t(3)); }))); }); (t110065 * (0.55 + (0.75 * num(rough_55463)))); }); (t110069 + ({ double t110068 = ({ double t110066 = (0.5 * num(sh4_55464)); (t110066 * num(get(N8_55445, NM(7), SITE(73350)))); }); (t110068 * num(({ const Value t110067[] = {Value(v_55440), Value(5.0), Value(30.0)}; call(G.ease_267, undefined, t110067, uint32_t(3)); }))); })); }); (t110074 + ({ double t110073 = ({ double t110071 = (1.7 * num(sh4_55464)); (t110071 * num(({ const Value t110070 = get(o_55433, NM(611), SITE(73351)); truthy(t110070) ? t110070 : Value(0.0); }))); }); (t110073 * num(({ const Value t110072[] = {Value(v_55440), Value(3.0), Value(22.0)}; call(G.ease_267, undefined, t110072, uint32_t(3)); }))); })); });
if (({ Value t110075 = get(o_55433, NM(520), SITE(73352)); !equal(t110075, get(self, NM(520), SITE(73353))); })) {
{
(void)({ const Value t110076 = get(o_55433, NM(520), SITE(73354)); set(self, NM(520), t110076, SITE(73355)); t110076; });
if ((v_55440 > 12.0)) {
(void)({ const Value t110077 = self; ({ const Value t110078[] = {Value(1.1)}; invoke(t110077, NM(860), SITE(73356), t110078, uint32_t(1)); }); });
}
}
}
(void)({ const Value t110079 = self; const Value t110081 = get(t110079, NM(1245), SITE(73357)); const Value t110082 = add(t110081, dt_55432); set(t110079, NM(1245), t110082, SITE(73358)); t110082; });
double kn_55466 = (truthy(({ const Value t110086 = sh4_55464; !truthy(t110086) ? t110086 : Value(less(get(self, NM(1245), SITE(73362)), Value(0.3), 0)); })) ? ({ double t110085 = ({ double t110084 = (num(get(self, NM(2874), SITE(73359))) * num(sh4_55464)); (t110084 * std::sin(({ double t110083 = (G.TAU5_316 * 7.0); (t110083 * num(get(self, NM(1245), SITE(73360)))); }))); }); (t110085 * std::exp(((-num(get(self, NM(1245), SITE(73361)))) / 0.055))); }) : 0.0);
(void)({ const Value t110089 = ({ const Value t110087[] = {Value((((amp_55465 * num(({ const Value t110088[] = {Value(3.0), Value(1.0), get(self, NM(2875), SITE(73363))}; call(G.noise_269, undefined, t110088, uint32_t(3)); }))) * 1.25) + kn_55466)), Value((-4.0)), Value(4.0)}; call(G.clamp4_264, undefined, t110087, uint32_t(3)); }); set(self, NM(483), t110089, SITE(73364)); t110089; });
(void)({ const double t110091 = (((amp_55465 * 0.5) * num(({ const Value t110090[] = {Value(3.0), Value(2.0), Value((num(get(self, NM(2875), SITE(73365))) * 0.9))}; call(G.noise_269, undefined, t110090, uint32_t(3)); }))) - (kn_55466 * 0.4)); set(self, NM(482), Value(t110091), SITE(73366)); t110091; });
double bl_55467 = (truthy(({ const Value t110092[] = {TX(6830)}; call(G.lively_327, undefined, t110092, uint32_t(1)); })) ? Jmin(1.3, num(k_55438)) : 0.0);
(void)({ const double t110097 = (bl_55467 * ({ Value t110096 = ({ const Value t110093[] = {Value(v_55440), Value(48.0), Value(80.0)}; call(G.ease_267, undefined, t110093, uint32_t(3)); }); Jmax(num(t110096), ({ double t110095 = (0.85 * num(get(N8_55445, NM(7), SITE(73367)))); (t110095 * num(({ const Value t110094[] = {Value(v_55440), Value(8.0), Value(25.0)}; call(G.ease_267, undefined, t110094, uint32_t(3)); }))); })); })); set(self, NM(452), Value(t110097), SITE(73368)); t110097; });
(void)({ const double t110099 = (truthy(bl_55467) ? ({ double t110098 = (0.07 * num(k_55438)); (t110098 * (1.0 + (0.7 * num(get(N8_55445, NM(7), SITE(73369)))))); }) : 0.0); set(self, NM(1588), Value(t110099), SITE(73370)); t110099; });
(void)({ const Value t110102 = ({ const Value t110100 = self; ({ const Value t110101[] = {Value(Jmax(v_55440, wheel6_55447)), get(o_55433, NM(61), SITE(73371))}; invoke(t110100, NM(1589), SITE(73372), t110101, uint32_t(2)); }); }); set(self, NM(448), t110102, SITE(73373)); t110102; });
(void)({ const Value t110105 = ({ const Value t110103 = self; ({ const Value t110104[] = {Value(v_55440), get(o_55433, NM(61), SITE(73374))}; invoke(t110103, NM(1589), SITE(73375), t110104, uint32_t(2)); }); }); set(self, NM(698), t110105, SITE(73376)); t110105; });
{ Value i_55469 = lengthOf(get(self, NM(117), SITE(73377)), SITE(73378));
for (; truthy(({ const double t110107 = num(i_55469); i_55469 = Value((t110107 - 1.0)); t110107; })); ) {
{
Value l_55470 = ({ Value t110108 = get(self, NM(117), SITE(73379)); element(t110108, i_55469); });
(void)({ const Value t110109 = l_55470; const Value t110111 = get(t110109, NM(174), SITE(73380)); const Value t110112 = add(t110111, dt_55432); set(t110109, NM(174), t110112, SITE(73381)); t110112; });
(void)({ const Value t110113 = l_55470; const Value t110115 = get(t110113, NM(2877), SITE(73382)); const double t110116 = (num(t110115) * std::exp(((-num(dt_55432)) * 1.5))); set(t110113, NM(2877), Value(t110116), SITE(73383)); t110116; });
(void)({ const Value t110117 = l_55470; const Value t110119 = get(t110117, NM(866), SITE(73384)); const Value t110120 = add(t110119, Value(({ double t110121 = ((-1.6) - num(get(l_55470, NM(866), SITE(73385)))); (t110121 * (1.0 - std::exp(((-num(dt_55432)) * 1.8)))); }))); set(t110117, NM(866), t110120, SITE(73386)); t110120; });
(void)({ const Value t110122 = l_55470; const Value t110124 = get(t110122, NM(481), SITE(73387)); const Value t110125 = add(t110124, Value(({ Value t110126 = get(l_55470, NM(2877), SITE(73388)); (num(t110126) * num(dt_55432)); }))); set(t110122, NM(481), t110125, SITE(73389)); t110125; });
(void)({ const Value t110127 = l_55470; const Value t110129 = get(t110127, NM(552), SITE(73390)); const Value t110130 = add(t110129, Value(({ double t110134 = ({ Value t110131 = get(l_55470, NM(866), SITE(73391)); (num(t110131) * num(dt_55432)); }); (t110134 + ({ double t110133 = (std::sin(num(({ double t110132 = (num(get(l_55470, NM(174), SITE(73392))) * 9.0); add(Value(t110132), get(l_55470, NM(60), SITE(73393))); }))) * 0.6); (t110133 * num(dt_55432)); })); }))); set(t110127, NM(552), t110130, SITE(73394)); t110130; });
(void)({ const Value t110135 = l_55470; const Value t110137 = get(t110135, NM(60), SITE(73395)); const Value t110138 = add(t110137, Value(({ Value t110139 = get(l_55470, NM(4), SITE(73396)); (num(t110139) * num(dt_55432)); }))); set(t110135, NM(60), t110138, SITE(73397)); t110138; });
if ((({ Value t110140 = get(l_55470, NM(174), SITE(73398)); less(t110140, get(l_55470, NM(101), SITE(73399)), 1); }) || (less(get(l_55470, NM(552), SITE(73400)), Value(0.02), 0) && less(get(l_55470, NM(174), SITE(73401)), Value(0.3), 1)))) {
(void)({ const Value t110141 = get(self, NM(117), SITE(73402)); ({ const Value t110142[] = {i_55469, Value(1.0)}; invoke(t110141, NM(540), SITE(73403), t110142, uint32_t(2)); }); });
}
}
} }
return self;
}
// draw 10571
Value w7981(const Call& c) { (void)c;     Value x_55943 = c[0]; Value w_55944 = c[1]; Value h4_55945 = c[2]; 
Value g_55946 = ({ const Value t110962 = x_55943; ({ const Value t110963[] = {Value(0.0), h4_55945, w_55944, Value(0.0)}; invoke(t110962, NM(301), SITE(74028), t110963, uint32_t(4)); }); });
{ double i_55947 = 0.0;
for (; (i_55947 <= 12.0); (i_55947 = (i_55947 + 1.0))) {
(void)({ const Value t110965 = g_55946; ({ const Value t110966[] = {Value((i_55947 / 12.0)), glue({TX(6895), Value((i_55947 * 30.0)), TX(6900)})}; invoke(t110965, NM(45), SITE(74029), t110966, uint32_t(2)); }); });
} }
(void)({ const Value t110967 = g_55946; set(x_55943, NM(27), t110967, SITE(74030)); t110967; });
(void)({ const Value t110968 = x_55943; ({ const Value t110969[] = {Value(0.0), Value(0.0), w_55944, h4_55945}; invoke(t110968, NM(46), SITE(74031), t110969, uint32_t(4)); }); });
return undefined;
}
// function 13832
Value w8273(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_56784 = c.fn->held_()[0]; const Value x12_56785 = c.fn->held_()[1]; const Value y02_56786 = c.fn->held_()[2]; const Value y12_56787 = c.fn->held_()[3]; const Value r4_56788 = c.fn->held_()[4];  Value P15_56789 = c[0]; 
Value m3_56790 = ({ const Value t114060[] = {x02_56784, x12_56785, Value(0.74)}; call(G.I_443, undefined, t114060, uint32_t(3)); }); Value d_56791 = ({ const Value t114061[] = {x02_56784, y02_56786, m3_56790, y12_56787, r4_56788}; call(G.bx3_445, undefined, t114061, uint32_t(5)); });
(void)({ const Value t114062 = P15_56789; ({ const Value t114063[] = {({ const Value t114064[] = {Value((num(x02_56784) - 2.0)), Value((num(y02_56786) - 2.0)), add(x12_56785, Value(2.0)), add(y12_56787, Value(2.0)), add(r4_56788, Value(1.0))}; call(G.bx3_445, undefined, t114064, uint32_t(5)); }), TX(70)}; invoke(t114062, NM(129), SITE(74922), t114063, uint32_t(2)); }); });
(void)({ Value t114067 = ({ const Value t114065[] = {x02_56784, m3_56790, Value(0.3)}; call(G.I_443, undefined, t114065, uint32_t(3)); }); Value t114068 = ({ const Value t114066[] = {y02_56786, y12_56787, Value(0.5)}; call(G.I_443, undefined, t114066, uint32_t(3)); }); double t114069 = ((num(y12_56787) - num(y02_56786)) * 0.32); f97(P15_56789, d_56791, y02_56786, y12_56787, t114067, t114068, t114069, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t114070 = P15_56789; ({ const Value t114071[] = {({ const Value t114072[] = {({ const Value t114073[] = {x02_56784, m3_56790, Value(0.74)}; call(G.I_443, undefined, t114073, uint32_t(3)); }), ({ const Value t114074[] = {y02_56786, y12_56787, Value(0.5)}; call(G.I_443, undefined, t114074, uint32_t(3)); }), Value(((num(y12_56787) - num(y02_56786)) * 0.26))}; call(G.ov3_446, undefined, t114072, uint32_t(3)); }), Value(0.7), TX(152), Value(0.8)}; invoke(t114070, NM(128), SITE(74923), t114071, uint32_t(4)); }); });
(void)({ const Value t114075 = P15_56789; ({ const Value t114076[] = {TX(143), ({ const Value t114077[] = {add(m3_56790, Value(1.0)), y02_56786, x12_56785, y12_56787, r4_56788}; call(G.bx3_445, undefined, t114077, uint32_t(5)); })}; invoke(t114075, NM(133), SITE(74924), t114076, uint32_t(2)); }); });
return undefined;
}
// lid 15548
Value w8394(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57139 = c[0]; 
(void)({ const Value t116109 = P15_57139; ({ const Value t116110[] = {({ const Value t116111[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx3_445, undefined, t116111, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116109, NM(116), SITE(75649), t116110, uint32_t(3)); }); });
return undefined;
}
// front 15609
Value w8402(const Call& c) { (void)c;     Value P15_57150 = c[0]; 
(void)f145(P15_57150, 1.0);
return undefined;
}
// first 15622
Value w8403(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57151 = c[0]; 
(void)({ const Value t116175 = P15_57151; ({ const Value t116176[] = {TX(7224), listed({Value(150.0), Value(206.0), Value(230.0)}), Value(0.85)}; invoke(t116175, NM(116), SITE(75666), t116176, uint32_t(3)); }); });
(void)({ const Value t116177 = P15_57151; ({ const Value t116178[] = {TX(7225), listed({Value(170.0), Value(226.0), Value(255.0)}), Value(0.4)}; invoke(t116177, NM(116), SITE(75667), t116178, uint32_t(3)); }); });
(void)({ const Value t116179 = P15_57151; ({ const Value t116180[] = {({ const Value t116181[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_444, undefined, t116181, uint32_t(5)); }), TX(165)}; invoke(t116179, NM(129), SITE(75668), t116180, uint32_t(2)); }); });
(void)({ const Value t116182 = P15_57151; ({ const Value t116183[] = {({ const Value t116184[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_444, undefined, t116184, uint32_t(5)); }), Value(88.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t116182, NM(135), SITE(75669), t116183, uint32_t(4)); }); });
return undefined;
}
// first 15984
Value w8436(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57225 = c[0]; Value back6_57226 = c[1]; 
for (Walk t116544(listed({Value(118.0)})); t116544.next();) { Value x_57228 = t116544.now();
{
Value d_57229 = ({ const Value t116545[] = {Value((num(x_57228) - 33.0)), Value(0.0), add(x_57228, Value(33.0)), Value(122.0), Value(12.0)}; call(G.bx3_445, undefined, t116545, uint32_t(5)); });
(void)({ const Value t116546 = P15_57225; ({ const Value t116547[] = {d_57229, listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t116546, NM(129), SITE(75771), t116547, uint32_t(2)); }); });
{ double y_57230 = 5.0;
for (; (y_57230 < 118.0); (void)(y_57230 = (y_57230 + 12.0))) {
{
(void)({ const Value t116549 = P15_57225; ({ const Value t116550[] = {({ const Value t116551[] = {Value((num(x_57228) - 31.0)), Value(y_57230), add(x_57228, Value(31.0)), Value((y_57230 + 7.0)), Value(1.6)}; call(G.bx3_445, undefined, t116551, uint32_t(5)); }), listed({Value(74.0), Value(79.0), Value(83.0)})}; invoke(t116549, NM(129), SITE(75772), t116550, uint32_t(2)); }); });
(void)({ const Value t116552 = P15_57225; ({ const Value t116553[] = {glue({TX(89), Value((num(x_57228) - 31.0)), TX(1), Value((y_57230 + 7.0)), TX(69), add(x_57228, Value(31.0)), TX(1), Value((y_57230 + 7.0))}), Value(1.0), listed({Value(130.0), Value(136.0), Value(138.0)}), Value(0.6)}; invoke(t116552, NM(128), SITE(75773), t116553, uint32_t(4)); }); });
(void)({ const Value t116554 = P15_57225; ({ const Value t116555[] = {({ const Value t116556[] = {Value((num(x_57228) - 5.0)), Value((y_57230 + 1.0)), add(x_57228, Value(5.0)), Value((y_57230 + 6.0)), Value(1.0)}; call(G.bx3_445, undefined, t116556, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t116554, NM(129), SITE(75774), t116555, uint32_t(2)); }); });
}
} }
(void)({ const Value t116557 = P15_57225; ({ const Value t116558[] = {d_57229, Value(0.0), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t116557, NM(135), SITE(75775), t116558, uint32_t(4)); }); });
(void)({ const Value t116559 = P15_57225; ({ const Value t116560[] = {({ const Value t116561[] = {Value((num(x_57228) - 34.0)), Value(116.0), add(x_57228, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx3_445, undefined, t116561, uint32_t(5)); }), TX(120)}; invoke(t116559, NM(129), SITE(75776), t116560, uint32_t(2)); }); });
(void)({ const Value t116562 = P15_57225; ({ const Value t116563[] = {({ const Value t116564[] = {Value((num(x_57228) - 34.0)), Value(116.0), add(x_57228, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx3_445, undefined, t116564, uint32_t(5)); }), Value(116.0), Value(128.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t116562, NM(135), SITE(75777), t116563, uint32_t(4)); }); });
}
}
Value c2_57227 = ({ const Value t116565[] = {listed({Value((-104.0)), Value(174.0), Value(3.0)}), listed({Value(104.0), Value(174.0), Value(3.0)}), listed({Value(106.0), Value(300.0), Value(14.0)}), listed({Value(92.0), Value(342.0), Value(16.0)}), listed({Value((-92.0)), Value(342.0), Value(16.0)}), listed({Value((-106.0)), Value(300.0), Value(14.0)})}; call(G.pp_444, undefined, t116565, uint32_t(6)); });
if (truthy(back6_57226)) {
{
(void)({ const Value t116566 = P15_57225; ({ const Value t116567[] = {c2_57227, TX(281)}; invoke(t116566, NM(116), SITE(75778), t116567, uint32_t(2)); }); });
(void)({ const Value t116568 = P15_57225; ({ const Value t116569[] = {c2_57227, Value(174.0), Value(342.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t116568, NM(127), SITE(75779), t116569, uint32_t(4)); }); });
(void)({ const Value t116570[] = {P15_57225, ({ const Value t116571[] = {Value((-70.0)), Value(276.0), Value(70.0), Value(322.0), Value(10.0)}; call(G.bx3_445, undefined, t116571, uint32_t(5)); }), Value(276.0), Value(322.0), Value(3.0)}; call(G.one_488, undefined, t116570, uint32_t(5)); });
(void)({ const Value t116572 = P15_57225; ({ const Value t116573[] = {({ const Value t116574[] = {Value(78.0), Value(176.0), Value(88.0), Value(336.0), Value(2.0)}; call(G.bx3_445, undefined, t116574, uint32_t(5)); }), TX(129)}; invoke(t116572, NM(129), SITE(75780), t116573, uint32_t(2)); }); });
Value k_57231 = listed({listed({Value((-96.0)), Value(176.0), Value(88.0), Value(82.0), listed({Value(182.0), Value(184.0), Value(178.0)})}), listed({Value((-4.0)), Value(176.0), Value(96.0), Value(62.0), listed({Value(96.0), Value(126.0), Value(132.0)})}), listed({Value(2.0), Value(240.0), Value(80.0), Value(40.0), listed({Value(186.0), Value(120.0), Value(58.0)})})});
for (Walk t116575(k_57231); t116575.next();) { const Value t116576 = listOf(t116575.now()); Value x_57232 = element(t116576, 0.0); Value y_57233 = element(t116576, 1.0); Value w_57234 = element(t116576, 2.0); Value h4_57235 = element(t116576, 3.0); Value col_57236 = element(t116576, 4.0);
{
Value d_57237 = ({ const Value t116577[] = {x_57232, y_57233, add(x_57232, w_57234), add(y_57233, h4_57235), Value(3.0)}; call(G.bx3_445, undefined, t116577, uint32_t(5)); });
(void)({ const Value t116578 = P15_57225; ({ const Value t116579[] = {d_57237, col_57236}; invoke(t116578, NM(116), SITE(75781), t116579, uint32_t(2)); }); });
(void)({ const Value t116580 = P15_57225; ({ const Value t116581[] = {d_57237, y_57233, add(y_57233, h4_57235), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t116580, NM(127), SITE(75782), t116581, uint32_t(4)); }); });
(void)({ const Value t116582 = P15_57225; ({ const Value t116583[] = {d_57237, Value(0.9), TX(70), Value(0.7)}; invoke(t116582, NM(117), SITE(75783), t116583, uint32_t(4)); }); });
(void)({ const Value t116584 = P15_57225; ({ const Value t116585[] = {({ const Value t116586[] = {add(x_57232, Value(6.0)), add(y_57233, Value(6.0)), Value((num(add(x_57232, w_57234)) - 6.0)), Value((num(add(y_57233, h4_57235)) - 6.0)), Value(2.0)}; call(G.bx3_445, undefined, t116586, uint32_t(5)); }), Value(0.8), TX(70), Value(0.35)}; invoke(t116584, NM(117), SITE(75784), t116585, uint32_t(4)); }); });
(void)({ const Value t116587 = P15_57225; ({ const Value t116588[] = {({ const Value t116589[] = {Value((num(add(x_57232, Value((num(w_57234) / 2.0)))) - 8.0)), Value((num(add(y_57233, h4_57235)) - 16.0)), add(add(x_57232, Value((num(w_57234) / 2.0))), Value(8.0)), Value((num(add(y_57233, h4_57235)) - 11.0)), Value(1.0)}; call(G.bx3_445, undefined, t116589, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t116587, NM(116), SITE(75785), t116588, uint32_t(3)); }); });
}
}
(void)({ const Value t116590 = P15_57225; ({ const Value t116591[] = {TX(7243), Value(3.4), TX(152), Value(1.0)}; invoke(t116590, NM(128), SITE(75786), t116591, uint32_t(4)); }); });
(void)({ const Value t116592 = P15_57225; ({ const Value t116593[] = {TX(7244), Value(3.0), TX(152), Value(1.0)}; invoke(t116592, NM(117), SITE(75787), t116593, uint32_t(4)); }); });
(void)({ const Value t116594 = P15_57225; ({ const Value t116595[] = {TX(7245), Value(2.0), TX(152), Value(1.0)}; invoke(t116594, NM(117), SITE(75788), t116595, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t116596 = P15_57225; ({ const Value t116597[] = {c2_57227, TX(120)}; invoke(t116596, NM(116), SITE(75789), t116597, uint32_t(2)); }); });
(void)({ const Value t116598 = P15_57225; ({ const Value t116599[] = {c2_57227, Value(174.0), Value(342.0), listed({listed({Value(0.0), G.SH_453, Value(0.35)}), listed({Value(0.4), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t116598, NM(127), SITE(75790), t116599, uint32_t(4)); }); });
(void)({ const Value t116600 = P15_57225; ({ const Value t116601[] = {c2_57227, Value((-106.0)), Value(106.0), listed({listed({Value(0.0), G.SH_453, Value(0.34)}), listed({Value(0.1), G.SH_453, Value(0.0)}), listed({Value(0.9), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.34)})})}; invoke(t116600, NM(131), SITE(75791), t116601, uint32_t(4)); }); });
(void)({ const Value t116602 = P15_57225; ({ const Value t116603[] = {c2_57227, Value(0.7), TX(123), Value(0.7)}; invoke(t116602, NM(117), SITE(75792), t116603, uint32_t(4)); }); });
(void)({ Value t116604 = listed({Value(208.0), Value(90.0), Value(314.0), Value(82.0), Value(16.0), Value((-2.0)), Value(2.0)}); f115(P15_57225, t116604, made(SHAPE(11), {Value(1.0), Value(3.4)})); });
(void)({ const Value t116605 = P15_57225; ({ const Value t116606[] = {TX(7246), Value(2.6), TX(120), Value(1.0)}; invoke(t116605, NM(117), SITE(75793), t116606, uint32_t(4)); }); });
for (Walk t116607(listed({Value(34.0), Value(70.0)})); t116607.next();) { Value x_57238 = t116607.now();
{
(void)({ const Value t116608 = P15_57225; ({ const Value t116609[] = {({ const Value t116610[] = {Value((num(x_57238) - 9.0)), Value(322.0), add(x_57238, Value(9.0)), Value(334.0), Value(2.0)}; call(G.bx3_445, undefined, t116610, uint32_t(5)); }), TX(70)}; invoke(t116608, NM(129), SITE(75794), t116609, uint32_t(2)); }); });
(void)({ const Value t116611 = P15_57225; ({ const Value t116612[] = {({ const Value t116613[] = {Value((num(x_57238) - 7.0)), Value(323.6), add(x_57238, Value(7.0)), Value(332.4), Value(2.0)}; call(G.bx3_445, undefined, t116613, uint32_t(5)); }), TX(118)}; invoke(t116611, NM(129), SITE(75795), t116612, uint32_t(2)); }); });
}
}
(void)({ const Value t116614 = P15_57225; ({ const Value t116615[] = {({ const Value t116616[] = {Value((-24.0)), Value(188.0), Value(24.0), Value(194.0), Value(2.0)}; call(G.bx3_445, undefined, t116616, uint32_t(5)); }), TX(165)}; invoke(t116614, NM(116), SITE(75796), t116615, uint32_t(2)); }); });
}
}
(void)({ const Value t116617[] = {P15_57225, Value(40.0), Value(341.0)}; call(G.beacon_568, undefined, t116617, uint32_t(3)); });
return undefined;
}
// back 16030
Value w8437(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57239 = c[0]; 
(void)({ const Value t116618[] = {P15_57239, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_569, undefined, t116618, uint32_t(5)); });
(void)({ const Value t116619[] = {P15_57239, ({ const Value t116620[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx3_445, undefined, t116620, uint32_t(4)); }), Value(function(w8438, "", 0, {P15_57239}, 2))}; call(G.inside3_452, undefined, t116619, uint32_t(3)); });
(void)({ const Value t116621[] = {P15_57239, TX(60), ({ const Value t116622[] = {Value(88.0), Value(146.0), Value(120.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t116622, uint32_t(5)); })}; call(G.strip_564, undefined, t116621, uint32_t(3)); });
(void)({ const Value t116623[] = {P15_57239, TX(143), ({ const Value t116624[] = {Value(88.0), Value(160.0), Value(100.0), Value(168.0), Value(2.0)}; call(G.bx3_445, undefined, t116624, uint32_t(5)); })}; call(G.strip_564, undefined, t116623, uint32_t(3)); });
return undefined;
}
// function 16257
Value w8465(const Call& c) { Globals& G = *now_; (void)c;   const Value t_57278 = c.fn->held_()[0];   
Value p_57279 = ({ const Value t116804[] = {t_57278}; call(G.pts_575, undefined, t116804, uint32_t(1)); }); Value q2_57280 = ({ const Value t116808 = ({ const Value t116807 = ({ const Value t116805 = p_57279; ({ const Value t116806[] = {Value(function(w8466, "", 1, {}, 2))}; invoke(t116805, NM(70), SITE(75849), t116806, uint32_t(1)); }); }); invoke(t116807, NM(59), SITE(75850), nullptr, uint32_t(0)); }); ({ const Value t116809[] = {Value(function(w8467, "", 1, {}, 2))}; invoke(t116808, NM(16), SITE(75851), t116809, uint32_t(1)); }); });
return f149(({ Arr* t116810 = array(2); spread(t116810, p_57279); spread(t116810, q2_57280); Value{t116810}; }), Value(true));
}
// unit2 19680
Value w8562(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57916 = c[0]; 
Value g_57917 = ({ const Value t121391 = ({ const Value t121390[] = {a2_57916}; call(G.len_629, undefined, t121390, uint32_t(1)); }); truthy(t121391) ? t121391 : Value(1.0); });
return listed({Value((num(element(a2_57916, 0.0)) / num(g_57917))), Value((num(element(a2_57916, 1.0)) / num(g_57917))), Value((num(element(a2_57916, 2.0)) / num(g_57917)))});
}
// function 20014
Value w8612(const Call& c) { (void)c;     Value q2_58065 = c[0]; 
return Value(!equal(get(q2_58065, NM(267), SITE(77656)), TX(205)));
}
// function 20014
Value w8614(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_58058 = c.fn->held_()[0];  Value v_58067 = c[0]; 
return ({ const Value t121668[] = {add(at19_58058, element(v_58067, 2.0)), element(v_58067, 1.0), element(v_58067, 4.0)}; call(G.st2_657, undefined, t121668, uint32_t(3)); });
}
// function 20016
Value w8616(const Call& c) { Globals& G = *now_; (void)c;   const Value x_58068 = c.fn->held_()[0]; const Value C7_58061 = c.fn->held_()[1]; const Value H7_58062 = c.fn->held_()[2];  Value d_58069 = c[0]; 
return listed({({ const Value t121682[] = {add(x_58068, d_58069), Value((num(C7_58061) - 4.0)), Value(0.9)}; call(G.st2_657, undefined, t121682, uint32_t(3)); }), ({ const Value t121683[] = {add(x_58068, d_58069), Value((num(element(H7_58062, 1.0)) - 8.0)), Value(0.9)}; call(G.st2_657, undefined, t121683, uint32_t(3)); })});
}
// knobs 23871
Value w8655(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58206 = c[0]; Value R6_58207 = c[1]; 
double n3_58208 = Jround(((G.TAU6_678 * num(R6_58207)) / 4.6)); double b_58209 = (num(R6_58207) - 1.5);
Box* l_58210 = box(element(G.TREAD_704, R6_58207));
if (!truthy(l_58210->v)) {
{
(void)(l_58210->v = ({ Value t121966 = G.TREAD_704; ({ const Value t121965 = Value(array()); put(t121966, R6_58207, t121965); t121965; }); }));
{ double i_58211 = 0.0;
for (; (i_58211 < n3_58208); (i_58211 = (i_58211 + 1.0))) {
{
double t_58212 = (({ double t121968 = i_58211; (t121968 * G.TAU6_678); }) / n3_58208);
(void)f8656(Value(b_58209), (-1.45), l_58210, t_58212, R6_58207);
(void)f8656(R6_58207, (-1.15), l_58210, t_58212, R6_58207);
(void)f8656(R6_58207, 1.15, l_58210, t_58212, R6_58207);
(void)f8656(Value(b_58209), 1.45, l_58210, t_58212, R6_58207);
}
} }
}
}
(void)({ const Value t121969 = l_58210->v; ({ const Value t121970[] = {Value(function(w8657, "", 2, {c2_58206}, 2))}; invoke(t121969, NM(21), SITE(77785), t121970, uint32_t(1)); }); });
(void)({ const Value t121971 = c2_58206; invoke(t121971, NM(277), SITE(77786), nullptr, uint32_t(0)); });
return undefined;
}
// vivid 24026
Value w8687(const Call& c) { Globals& G = *now_; (void)c;     Value h4_58274 = c[0]; 
return ({ const Value t122147 = G.VIV_719; const Value t122148 = h4_58274; Value t122146 = element(t122147, t122148); if (t122146.none()) { t122146 = ({ const Value t122149 = Value(function(w8688, "", 0, {h4_58274}, 2)); call(t122149, undefined, nullptr, uint32_t(0)); }); put(t122147, t122148, t122146); } t122146; });
}
// at19 25405
Value f8709(Value i_58329, Value shut3_58323, Value a2_58322, Value n3_58324) { 
return (truthy(shut3_58323) ? element(a2_58322, Jmod(num(add(i_58329, n3_58324)), num(n3_58324))) : element(a2_58322, Jmax(0.0, Jmin((num(n3_58324) - 1.0), num(i_58329)))));
}
// draw 25732
Value w8741(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58498 = c[0]; 
Value c2_58499 = listed({Value(44.0), Value(47.0), Value(50.0)}); Value e_58500 = listed({Value(32.0), Value(35.0), Value(37.0)});
(void)({ const Value t122913[] = {P15_58498, Value(3.6)}; call(G.stalks_751, undefined, t122913, uint32_t(2)); });
for (Walk t122914(listed({Value((-1.0)), Value(1.0)})); t122914.next();) { Value k_58501 = t122914.now();
{
(void)({ const Value t122915[] = {P15_58498, listed({listed({Value((num(k_58501) * 5.0)), Value(0.2)}), listed({Value((num(k_58501) * 16.4)), Value((-0.6))})}), Value(9.4), Value(6.6), c2_58499}; call(G.spoke2_749, undefined, t122915, uint32_t(5)); });
(void)({ const Value t122916 = P15_58498; ({ const Value t122917[] = {({ const Value t122918[] = {glue({Value((num(k_58501) * 8.4)), TX(8278), Value((num(k_58501) * 13.6)), TX(8279), Value((num(k_58501) * 13.4)), TX(8280), Value((num(k_58501) * 9.2)), TX(8281)})}; call(G.shut_739, undefined, t122918, uint32_t(1)); }), e_58500}; invoke(t122916, NM(116), SITE(78179), t122917, uint32_t(2)); }); });
}
}
(void)({ const Value t122919[] = {P15_58498, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.8))})}), Value(12.0), Value(9.0), c2_58499}; call(G.spoke2_749, undefined, t122919, uint32_t(5)); });
(void)({ const Value t122920 = P15_58498; ({ const Value t122921[] = {({ const Value t122922[] = {TX(8282)}; call(G.shut_739, undefined, t122922, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t122920, NM(116), SITE(78180), t122921, uint32_t(3)); }); });
(void)({ const Value t122923[] = {P15_58498, Value(18.4), Value(3.6), listed({Value(38.0), Value(41.0), Value(43.0)})}; call(G.rim_748, undefined, t122923, uint32_t(4)); });
(void)({ const Value t122924 = P15_58498; ({ const Value t122925[] = {TX(8283), Value(0.3), listed({Value(190.0), Value(42.0), Value(36.0)}), Value(0.8)}; invoke(t122924, NM(117), SITE(78181), t122925, uint32_t(4)); }); });
(void)({ const Value t122926 = P15_58498; ({ const Value t122927[] = {({ const Value t122928[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov4_741, undefined, t122928, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t122926, NM(116), SITE(78182), t122927, uint32_t(2)); }); });
(void)({ const Value t122929 = P15_58498; ({ const Value t122930[] = {({ const Value t122931[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov4_741, undefined, t122931, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t122929, NM(127), SITE(78183), t122930, uint32_t(4)); }); });
(void)({ const Value t122932 = P15_58498; ({ const Value t122933[] = {({ const Value t122934[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ov4_741, undefined, t122934, uint32_t(3)); }), Value(0.9), TX(152), Value(0.95)}; invoke(t122932, NM(117), SITE(78184), t122933, uint32_t(4)); }); });
(void)({ const Value t122935 = P15_58498; ({ const Value t122936[] = {({ const Value t122937[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov4_741, undefined, t122937, uint32_t(3)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t122935, NM(117), SITE(78185), t122936, uint32_t(4)); }); });
(void)({ const Value t122938 = P15_58498; ({ const Value t122939[] = {({ const Value t122940[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov4_741, undefined, t122940, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(39.0)})}; invoke(t122938, NM(116), SITE(78186), t122939, uint32_t(2)); }); });
(void)({ const Value t122941 = P15_58498; ({ const Value t122942[] = {({ const Value t122943[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov4_741, undefined, t122943, uint32_t(3)); }), Value(0.4), TX(152), Value(0.7)}; invoke(t122941, NM(117), SITE(78187), t122942, uint32_t(4)); }); });
return undefined;
}
// dash 29691
Value w8919(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59345 = c[0]; 
Value H7_59346 = TX(9528);
(void)({ const Value t129349 = P15_59345; ({ const Value t129350[] = {H7_59346, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t129349, NM(116), SITE(80532), t129350, uint32_t(2)); }); });
(void)({ const Value t129351 = P15_59345; ({ const Value t129352[] = {H7_59346, Value((-26.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(128.0)}), Value(0.6)})})}; invoke(t129351, NM(127), SITE(80533), t129352, uint32_t(4)); }); });
(void)({ const Value t129353 = P15_59345; ({ const Value t129354[] = {TX(9529), Value(0.4), TX(70), Value(0.8)}; invoke(t129353, NM(117), SITE(80534), t129354, uint32_t(4)); }); });
Value F6_59347 = TX(9530);
(void)({ const Value t129355 = P15_59345; ({ const Value t129356[] = {F6_59347, TX(70)}; invoke(t129355, NM(116), SITE(80535), t129356, uint32_t(2)); }); });
(void)({ const Value t129357 = P15_59345; ({ const Value t129358[] = {F6_59347, Value(0.5), listed({Value(88.0), Value(94.0), Value(100.0)}), Value(0.8)}; invoke(t129357, NM(117), SITE(80536), t129358, uint32_t(4)); }); });
for (Walk t129359(listed({listed({Value((-21.6)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-25.2)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-28.8)), TX(59)})})); t129359.next();) { const Value t129360 = listOf(t129359.now()); Value y_59349 = element(t129360, 0.0); Value c2_59350 = element(t129360, 1.0);
{
(void)({ const Value t129361 = P15_59345; ({ const Value t129362[] = {({ const Value t129363[] = {Value((-14.0)), y_59349, Value(3.6), Value(2.0), Value(0.4)}; call(G.box5_806, undefined, t129363, uint32_t(5)); }), TX(119)}; invoke(t129361, NM(116), SITE(80537), t129362, uint32_t(2)); }); });
(void)({ const Value t129364 = P15_59345; ({ const Value t129365[] = {({ const Value t129366[] = {Value((-14.0)), y_59349, Value(0.8)}; call(G.ell_805, undefined, t129366, uint32_t(3)); }), c2_59350}; invoke(t129364, NM(116), SITE(80538), t129365, uint32_t(2)); }); });
}
}
for (Walk t129367(listed({Value((-22.0)), Value((-26.0))})); t129367.next();) { Value y_59351 = t129367.now();
{
(void)({ const Value t129368 = P15_59345; ({ const Value t129369[] = {({ const Value t129370[] = {Value(14.0), y_59351, Value(1.1)}; call(G.ell_805, undefined, t129370, uint32_t(3)); }), TX(59)}; invoke(t129368, NM(116), SITE(80539), t129369, uint32_t(2)); }); });
(void)({ const Value t129371 = P15_59345; ({ const Value t129372[] = {({ const Value t129373[] = {Value(14.0), y_59351, Value(1.1)}; call(G.ell_805, undefined, t129373, uint32_t(3)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t129371, NM(117), SITE(80540), t129372, uint32_t(4)); }); });
}
}
Value Q6_59348 = TX(9531);
(void)({ const Value t129374 = P15_59345; ({ const Value t129375[] = {Q6_59348, listed({Value(47.0), Value(50.0), Value(54.0)})}; invoke(t129374, NM(116), SITE(80541), t129375, uint32_t(2)); }); });
(void)({ const Value t129376 = P15_59345; ({ const Value t129377[] = {Q6_59348, Value(0.6), TX(70), Value(0.8)}; invoke(t129376, NM(117), SITE(80542), t129377, uint32_t(4)); }); });
(void)({ const Value t129378 = P15_59345; ({ const Value t129379[] = {({ const Value t129380[] = {Value((-55.0)), Value((-30.6)), Value(5.6), Value(11.0), Value(0.5)}; call(G.box5_806, undefined, t129380, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t129378, NM(116), SITE(80543), t129379, uint32_t(2)); }); });
{ double i_59352 = 0.0;
for (; (i_59352 < 5.0); (i_59352 = (i_59352 + 1.0))) {
{
(void)({ const Value t129382 = P15_59345; ({ const Value t129383[] = {({ const Value t129384[] = {Value((-56.2)), Value(((-26.4) - (i_59352 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box5_806, undefined, t129384, uint32_t(5)); }), listed({Value(58.0), Value(146.0), Value(84.0)})}; invoke(t129382, NM(116), SITE(80544), t129383, uint32_t(2)); }); });
(void)({ const Value t129385 = P15_59345; ({ const Value t129386[] = {({ const Value t129387[] = {Value((-53.8)), Value(((-26.4) - (i_59352 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box5_806, undefined, t129387, uint32_t(5)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t129385, NM(116), SITE(80545), t129386, uint32_t(2)); }); });
}
} }
for (Walk t129388(listed({Value((-47.6)), Value((-44.0)), Value((-40.4))})); t129388.next();) { Value x_59353 = t129388.now();
for (Walk t129389(listed({Value((-26.6)), Value((-30.6))})); t129389.next();) { Value y_59354 = t129389.now();
{
(void)({ const Value t129390 = P15_59345; ({ const Value t129391[] = {({ const Value t129392[] = {x_59353, y_59354, Value(1.0)}; call(G.ell_805, undefined, t129392, uint32_t(3)); }), TX(70)}; invoke(t129390, NM(116), SITE(80546), t129391, uint32_t(2)); }); });
(void)({ const Value t129393 = P15_59345; ({ const Value t129394[] = {glue({TX(89), x_59353, TX(1), y_59354, TX(9532)}), Value(0.6), TX(152), Value(0.9)}; invoke(t129393, NM(117), SITE(80547), t129394, uint32_t(4)); }); });
}
}
}
for (Walk t129395(listed({listed({Value((-34.6)), Value((-26.6))}), listed({Value((-28.6)), Value((-26.6))}), listed({Value((-34.6)), Value((-32.0))})})); t129395.next();) { const Value t129396 = listOf(t129395.now()); Value x_59355 = element(t129396, 0.0); Value y_59356 = element(t129396, 1.0);
{
(void)({ const Value t129397 = P15_59345; ({ const Value t129398[] = {({ const Value t129399[] = {x_59355, y_59356, Value(1.9)}; call(G.ell_805, undefined, t129399, uint32_t(3)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t129397, NM(116), SITE(80548), t129398, uint32_t(2)); }); });
(void)({ const Value t129400 = P15_59345; ({ const Value t129401[] = {({ const Value t129402[] = {x_59355, y_59356, Value(1.2)}; call(G.ell_805, undefined, t129402, uint32_t(3)); }), TX(70)}; invoke(t129400, NM(116), SITE(80549), t129401, uint32_t(2)); }); });
}
}
(void)({ const Value t129403 = P15_59345; ({ const Value t129404[] = {({ const Value t129405[] = {Value((-28.6)), Value((-32.0)), Value(0.9)}; call(G.ell_805, undefined, t129405, uint32_t(3)); }), TX(59)}; invoke(t129403, NM(116), SITE(80550), t129404, uint32_t(2)); }); });
(void)({ const Value t129406 = P15_59345; ({ const Value t129407[] = {({ const Value t129408[] = {Value((-46.0)), Value((-37.0)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box5_806, undefined, t129408, uint32_t(5)); }), TX(59)}; invoke(t129406, NM(116), SITE(80551), t129407, uint32_t(2)); }); });
(void)({ const Value t129409 = P15_59345; ({ const Value t129410[] = {({ const Value t129411[] = {Value((-30.0)), Value((-38.4)), Value(8.0), Value(1.8), Value(0.8)}; call(G.box5_806, undefined, t129411, uint32_t(5)); }), TX(59)}; invoke(t129409, NM(116), SITE(80552), t129410, uint32_t(2)); }); });
(void)({ const Value t129412 = P15_59345; ({ const Value t129413[] = {({ const Value t129414[] = {Value((-33.4)), Value((-38.4)), Value(1.5)}; call(G.ell_805, undefined, t129414, uint32_t(3)); }), TX(59)}; invoke(t129412, NM(116), SITE(80553), t129413, uint32_t(2)); }); });
(void)({ const Value t129415 = P15_59345; ({ const Value t129416[] = {TX(9533), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t129415, NM(116), SITE(80554), t129416, uint32_t(2)); }); });
(void)({ const Value t129417 = P15_59345; ({ const Value t129418[] = {TX(9534), Value(1.6), TX(152), Value(0.9)}; invoke(t129417, NM(117), SITE(80555), t129418, uint32_t(4)); }); });
(void)({ const Value t129419 = P15_59345; ({ const Value t129420[] = {({ const Value t129421[] = {Value(42.0), Value((-42.4)), Value(4.0), Value(8.0), Value(1.8)}; call(G.box5_806, undefined, t129421, uint32_t(5)); }), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t129419, NM(116), SITE(80556), t129420, uint32_t(2)); }); });
(void)({ const Value t129422[] = {P15_59345, Value((-44.0)), Value(24.0), Value(26.0), Value(6.0)}; call(G.mirror_811, undefined, t129422, uint32_t(5)); });
return undefined;
}
// shell2 29773
Value w8930(const Call& c) { (void)c;     Value P15_59400 = c[0]; Value d_59401 = c[1]; Value hw_59402 = c[2]; Value h4_59403 = c[3]; Value t129490 = c[4]; if (t129490.undef()) t129490 = Value(object()); const Value t129491 = t129490; needObject(t129491); Value t129492 = get(t129491, NM(472), SITE(80577)); if (t129492.undef()) t129492 = Value(0.16); Value e_59404 = t129492; Value t129493 = get(t129491, NM(271), SITE(80578)); if (t129493.undef()) t129493 = Value(0.5); Value side8_59405 = t129493; Value t129494 = get(t129491, NM(319), SITE(80579)); if (t129494.undef()) t129494 = Value(0.42); Value lo_59406 = t129494; Value t129495 = get(t129491, NM(13), SITE(80580)); if (t129495.undef()) t129495 = Value(0.28); Value top3_59407 = t129495; 
(void)({ const Value t129496 = P15_59400; ({ const Value t129497[] = {d_59401}; invoke(t129496, NM(116), SITE(80581), t129497, uint32_t(1)); }); });
(void)({ const Value t129498 = P15_59400; ({ const Value t129499[] = {d_59401, Value((-num(hw_59402))), hw_59402, listed({listed({Value(0.0), TX(1974), side8_59405}), listed({e_59404, TX(1974), Value(0.0)}), listed({Value((1.0 - num(e_59404))), TX(1974), Value(0.0)}), listed({Value(1.0), TX(1974), side8_59405})})}; invoke(t129498, NM(131), SITE(80582), t129499, uint32_t(4)); }); });
(void)({ const Value t129500 = P15_59400; ({ const Value t129501[] = {d_59401, Value(0.0), Value((num(h4_59403) * num(lo_59406))), listed({listed({Value(0.0), TX(1974), Value(0.85)}), listed({Value(0.45), TX(1974), Value(0.4)}), listed({Value(1.0), TX(1974), Value(0.0)})})}; invoke(t129500, NM(127), SITE(80583), t129501, uint32_t(4)); }); });
(void)({ const Value t129502 = P15_59400; ({ const Value t129503[] = {d_59401, Value((num(h4_59403) * 0.5)), h4_59403, listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), top3_59407})})}; invoke(t129502, NM(127), SITE(80584), t129503, uint32_t(4)); }); });
(void)({ const Value t129504 = P15_59400; ({ const Value t129505[] = {d_59401, Value(0.5), TX(123), Value(0.5)}; invoke(t129504, NM(117), SITE(80585), t129505, uint32_t(4)); }); });
return undefined;
}
// X 30897
double f8981(double x_59676, Value s2_59673) { 
return (33.0 + (num(s2_59673) * x_59676));
}
// rear 30964
Value w8984(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59691 = c[0]; 
(void)({ const Value t131567 = P15_59691; ({ const Value t131568[] = {Value(73.6), Value(31.4), Value(23.2)}; invoke(t131567, NM(150), SITE(81376), t131568, uint32_t(3)); }); });
(void)({ const Value t131569 = P15_59691; ({ const Value t131570[] = {TX(9934), TX(70)}; invoke(t131569, NM(116), SITE(81377), t131570, uint32_t(2)); }); });
(void)({ const Value t131571[] = {P15_59691, ({ const Value t131572[] = {G.S32_860}; call(G.hull2_835, undefined, t131572, uint32_t(1)); }), Value(86.0), Value(134.2), made(SHAPE(1471), {Value(0.3)})}; call(G.shell2_839, undefined, t131571, uint32_t(5)); });
(void)({ const Value t131573[] = {P15_59691, ({ const Value t131574[] = {listed({listed({Value(0.0), Value(90.0)}), listed({Value(66.0), Value(89.0), Value(1.0)}), listed({Value(67.4), Value(91.4), Value(1.0)}), listed({Value(58.0), Value(115.6)}), listed({Value(54.0), Value(123.6)}), listed({Value(49.0), Value(126.4)}), listed({Value(0.0), Value(128.0)})})}; call(G.hull2_835, undefined, t131574, uint32_t(1)); }), ({ const Value t131575[] = {listed({listed({Value(0.0), Value(92.0)}), listed({Value(63.4), Value(91.0), Value(1.0)}), listed({Value(55.4), Value(113.4)}), listed({Value(51.4), Value(121.8)}), listed({Value(47.0), Value(124.4)}), listed({Value(0.0), Value(126.0)})})}; call(G.hull2_835, undefined, t131575, uint32_t(1)); }), Value(91.0), Value(126.0)}; call(G.pane4_840, undefined, t131573, uint32_t(5)); });
Value l_59692 = ({ const Value t131576[] = {listed({listed({Value(0.0), Value(120.4)}), listed({Value(40.0), Value(119.8)}), listed({Value(53.4), Value(118.6), Value(1.0)}), listed({Value(51.0), Value(125.0)}), listed({Value(47.0), Value(127.0)}), listed({Value(0.0), Value(128.4)})})}; call(G.hull2_835, undefined, t131576, uint32_t(1)); });
(void)({ const Value t131577 = P15_59691; ({ const Value t131578[] = {l_59692, TX(120)}; invoke(t131577, NM(116), SITE(81378), t131578, uint32_t(2)); }); });
(void)({ const Value t131579 = P15_59691; ({ const Value t131580[] = {l_59692, Value(118.0), Value(128.4), listed({listed({Value(0.0), TX(1974), Value(0.7)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t131579, NM(127), SITE(81379), t131580, uint32_t(4)); }); });
(void)({ const Value t131581 = P15_59691; ({ const Value t131582[] = {l_59692, Value(0.4), TX(123), Value(0.7)}; invoke(t131581, NM(117), SITE(81380), t131582, uint32_t(4)); }); });
(void)({ const Value t131583 = P15_59691; ({ const Value t131584[] = {({ const Value t131585[] = {listed({listed({Value(0.0), Value(72.8)}), listed({Value(79.0), Value(72.8), Value(1.0)}), listed({Value(77.4), Value(82.0)}), listed({Value(73.6), Value(88.6), Value(1.0)}), listed({Value(0.0), Value(90.0)})})}; call(G.hull2_835, undefined, t131585, uint32_t(1)); }), Value(72.8), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t131583, NM(127), SITE(81381), t131584, uint32_t(4)); }); });
(void)({ const Value t131586 = P15_59691; ({ const Value t131587[] = {TX(9935), Value(0.5), TX(123), Value(0.8)}; invoke(t131586, NM(128), SITE(81382), t131587, uint32_t(4)); }); });
(void)({ const Value t131588 = P15_59691; ({ const Value t131589[] = {TX(9936), Value(0.45), TX(123), Value(0.6)}; invoke(t131588, NM(117), SITE(81383), t131589, uint32_t(4)); }); });
(void)({ const Value t131590 = P15_59691; ({ const Value t131591[] = {({ const Value t131592[] = {Value(0.0), Value(77.4), Value(1.5)}; call(G.el_838, undefined, t131592, uint32_t(3)); }), TX(70)}; invoke(t131590, NM(116), SITE(81384), t131591, uint32_t(2)); }); });
(void)({ const Value t131593 = P15_59691; ({ const Value t131594[] = {({ const Value t131595[] = {Value(0.0), Value(77.4), Value(1.0)}; call(G.el_838, undefined, t131595, uint32_t(3)); }), TX(152)}; invoke(t131593, NM(116), SITE(81385), t131594, uint32_t(2)); }); });
(void)({ const Value t131596 = P15_59691; ({ const Value t131597[] = {({ const Value t131598[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(84.0), Value(50.6), Value(1.0)}), listed({Value(84.6), Value(57.0), Value(1.0)}), listed({Value(0.0), Value(57.0)})})}; call(G.hull2_835, undefined, t131598, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(1.0), TX(1974), Value(0.1)})})}; invoke(t131596, NM(127), SITE(81386), t131597, uint32_t(4)); }); });
(void)({ const Value t131599 = P15_59691; ({ const Value t131600[] = {TX(9937), TX(281)}; invoke(t131599, NM(116), SITE(81387), t131600, uint32_t(2)); }); });
(void)({ const Value t131601 = P15_59691; ({ const Value t131602[] = {TX(9937), Value(53.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(1974), Value(0.85)})})}; invoke(t131601, NM(127), SITE(81388), t131602, uint32_t(4)); }); });
(void)({ const Value t131603 = P15_59691; ({ const Value t131604[] = {TX(9938), Value(0.4), TX(123), Value(0.6)}; invoke(t131603, NM(128), SITE(81389), t131604, uint32_t(4)); }); });
(void)({ const Value t131605 = P15_59691; ({ const Value t131606[] = {Value(0.0), Value(62.6), Value(52.0), Value(11.0)}; invoke(t131605, NM(136), SITE(81390), t131606, uint32_t(4)); }); });
Value L5_59693 = TX(9939);
(void)({ const Value t131607 = P15_59691; ({ const Value t131608[] = {L5_59693, TX(70)}; invoke(t131607, NM(129), SITE(81391), t131608, uint32_t(2)); }); });
(void)({ const Value t131609 = P15_59691; ({ const Value t131610[] = {TX(9940), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t131609, NM(129), SITE(81392), t131610, uint32_t(2)); }); });
(void)({ const Value t131611 = P15_59691; ({ const Value t131612[] = {TX(279), TX(9941), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t131611, NM(133), SITE(81393), t131612, uint32_t(3)); }); });
(void)({ const Value t131613 = P15_59691; ({ const Value t131614[] = {TX(144), TX(9942), listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t131613, NM(133), SITE(81394), t131614, uint32_t(3)); }); });
(void)({ const Value t131615 = P15_59691; ({ const Value t131616[] = {TX(5218), TX(9943)}; invoke(t131615, NM(133), SITE(81395), t131616, uint32_t(2)); }); });
(void)({ const Value t131617 = P15_59691; ({ const Value t131618[] = {TX(143), TX(9944)}; invoke(t131617, NM(133), SITE(81396), t131618, uint32_t(2)); }); });
for (Walk t131619(listed({Value(60.5), Value(63.4), Value(66.3), Value(69.2)})); t131619.next();) { Value y_59695 = t131619.now();
{
(void)({ const Value t131620 = P15_59691; ({ const Value t131621[] = {glue({TX(9945), y_59695, TX(7205), y_59695}), Value(0.75), listed({Value(38.0), Value(14.0), Value(14.0)}), Value(0.85)}; invoke(t131620, NM(128), SITE(81397), t131621, uint32_t(4)); }); });
(void)({ const Value t131622 = P15_59691; ({ const Value t131623[] = {glue({TX(9945), add(y_59695, Value(0.55)), TX(7205), add(y_59695, Value(0.55))}), Value(0.25), TX(92), Value(0.22)}; invoke(t131622, NM(128), SITE(81398), t131623, uint32_t(4)); }); });
}
}
(void)({ const Value t131624 = P15_59691; ({ const Value t131625[] = {L5_59693, Value(0.4), TX(70), Value(0.8)}; invoke(t131624, NM(128), SITE(81399), t131625, uint32_t(4)); }); });
(void)({ const Value t131626 = P15_59691; ({ const Value t131627[] = {({ const Value t131628[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.4), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull2_835, undefined, t131628, uint32_t(1)); }), Value(40.0), Value(50.4), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.05)}), listed({Value(0.85), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t131626, NM(127), SITE(81400), t131627, uint32_t(4)); }); });
(void)({ const Value t131629 = P15_59691; ({ const Value t131630[] = {TX(9946), Value(0.8), TX(70), Value(0.8)}; invoke(t131629, NM(117), SITE(81401), t131630, uint32_t(4)); }); });
(void)({ const Value t131631 = P15_59691; ({ const Value t131632[] = {TX(9947), Value(0.7), TX(123), Value(0.8)}; invoke(t131631, NM(117), SITE(81402), t131632, uint32_t(4)); }); });
(void)({ const Value t131633 = P15_59691; ({ const Value t131634[] = {({ const Value t131635[] = {listed({listed({Value(0.0), Value(28.6)}), listed({Value(82.0), Value(28.6), Value(1.0)}), listed({Value(85.0), Value(39.4), Value(1.0)}), listed({Value(0.0), Value(39.4)})})}; call(G.hull2_835, undefined, t131635, uint32_t(1)); }), Value(28.6), Value(39.4), listed({listed({Value(0.0), TX(1974), Value(0.15)}), listed({Value(1.0), TX(1974), Value(0.75)})})}; invoke(t131633, NM(127), SITE(81403), t131634, uint32_t(4)); }); });
Value s2_59694 = TX(9948);
(void)({ const Value t131636 = P15_59691; ({ const Value t131637[] = {s2_59694, TX(281)}; invoke(t131636, NM(116), SITE(81404), t131637, uint32_t(2)); }); });
(void)({ const Value t131638 = P15_59691; ({ const Value t131639[] = {s2_59694, Value(21.6), Value(28.4), listed({listed({Value(0.0), TX(1974), Value(0.8)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t131638, NM(127), SITE(81405), t131639, uint32_t(4)); }); });
(void)({ const Value t131640 = P15_59691; ({ const Value t131641[] = {TX(9949), Value(0.4), TX(123), Value(0.6)}; invoke(t131640, NM(117), SITE(81406), t131641, uint32_t(4)); }); });
(void)({ const Value t131642 = P15_59691; ({ const Value t131643[] = {TX(9950), TX(70)}; invoke(t131642, NM(116), SITE(81407), t131643, uint32_t(2)); }); });
(void)({ const Value t131644 = P15_59691; ({ const Value t131645[] = {({ const Value t131646[] = {Value((-41.4)), Value(23.6), Value(7.4), Value(3.7)}; call(G.el_838, undefined, t131646, uint32_t(4)); }), listed({Value(58.0), Value(61.0), Value(64.0)})}; invoke(t131644, NM(116), SITE(81408), t131645, uint32_t(2)); }); });
(void)({ const Value t131647 = P15_59691; ({ const Value t131648[] = {({ const Value t131649[] = {Value((-41.4)), Value(23.6), Value(6.5), Value(2.9)}; call(G.el_838, undefined, t131649, uint32_t(4)); }), TX(70)}; invoke(t131647, NM(116), SITE(81409), t131648, uint32_t(2)); }); });
(void)({ const Value t131650 = P15_59691; ({ const Value t131651[] = {({ const Value t131652[] = {Value((-41.4)), Value(23.6), Value(7.0), Value(3.3)}; call(G.el_838, undefined, t131652, uint32_t(4)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t131650, NM(117), SITE(81410), t131651, uint32_t(4)); }); });
(void)({ const Value t131653 = P15_59691; ({ const Value t131654[] = {TX(9951), Value(0.4), TX(123), Value(0.4)}; invoke(t131653, NM(128), SITE(81411), t131654, uint32_t(4)); }); });
(void)({ const Value t131655[] = {P15_59691, TX(9952), Value(77.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.3)})})}; call(G.side3_843, undefined, t131655, uint32_t(5)); });
if (!truthy(get(get(P15_59691, NM(171), SITE(81412)), NM(1194), SITE(81413)))) {
{
Value u_59696 = TX(9953);
(void)({ const Value t131656 = P15_59691; ({ const Value t131657[] = {u_59696, TX(120)}; invoke(t131656, NM(129), SITE(81414), t131657, uint32_t(2)); }); });
(void)({ const Value t131658 = P15_59691; ({ const Value t131659[] = {u_59696, Value(88.0), Value(118.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.2), TX(281), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.4)})})}; invoke(t131658, NM(135), SITE(81415), t131659, uint32_t(4)); }); });
(void)({ const Value t131660 = P15_59691; ({ const Value t131661[] = {u_59696, Value(0.45), TX(123), Value(0.8)}; invoke(t131660, NM(128), SITE(81416), t131661, uint32_t(4)); }); });
(void)({ const Value t131662 = P15_59691; ({ const Value t131663[] = {TX(9954), Value(0.5), TX(113), Value(0.45)}; invoke(t131662, NM(128), SITE(81417), t131663, uint32_t(4)); }); });
Value b_59697 = TX(9955);
(void)({ const Value t131664 = P15_59691; ({ const Value t131665[] = {b_59697, TX(120)}; invoke(t131664, NM(116), SITE(81418), t131665, uint32_t(2)); }); });
(void)({ const Value t131666 = P15_59691; ({ const Value t131667[] = {b_59697, Value(113.6), Value(118.6), listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t131666, NM(127), SITE(81419), t131667, uint32_t(4)); }); });
(void)({ const Value t131668 = P15_59691; ({ const Value t131669[] = {b_59697, Value(0.45), TX(123), Value(0.8)}; invoke(t131668, NM(117), SITE(81420), t131669, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 34233
Value w9102(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60530 = c[0]; 
(void)({ const Value t137447[] = {P15_60530, Value(2.0), Value(25.0)}; call(G.stalks_751, undefined, t137447, uint32_t(3)); });
Value c2_60531 = listed({Value(36.0), Value(38.0), Value(40.0)});
for (Walk t137448(listed({Value((-1.0)), Value(1.0)})); t137448.next();) { Value k_60533 = t137448.now();
{
(void)({ const Value t137449[] = {P15_60530, listed({listed({Value((num(k_60533) * 6.0)), Value(1.8)}), listed({Value((num(k_60533) * 16.4)), Value(5.0)})}), Value(6.4), Value(5.4), c2_60531}; call(G.spoke2_749, undefined, t137449, uint32_t(5)); });
(void)({ const Value t137450 = P15_60530; ({ const Value t137451[] = {({ const Value t137452[] = {Value((num(k_60533) * 9.6)), Value(2.9), Value(0.9)}; call(G.ov4_741, undefined, t137452, uint32_t(3)); }), TX(70)}; invoke(t137450, NM(116), SITE(83577), t137451, uint32_t(2)); }); });
}
}
(void)({ const Value t137453[] = {P15_60530, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(5.4), c2_60531}; call(G.spoke2_749, undefined, t137453, uint32_t(5)); });
(void)({ const Value t137454 = P15_60530; ({ const Value t137455[] = {({ const Value t137456[] = {Value(0.0), Value((-10.4)), Value(0.9)}; call(G.ov4_741, undefined, t137456, uint32_t(3)); }), TX(70)}; invoke(t137454, NM(116), SITE(83578), t137455, uint32_t(2)); }); });
(void)({ const Value t137457[] = {P15_60530, Value(18.2), Value(3.4), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim_748, undefined, t137457, uint32_t(4)); });
Value h4_60532 = ({ const Value t137458[] = {TX(11059)}; call(G.shut_739, undefined, t137458, uint32_t(1)); });
(void)({ const Value t137459 = P15_60530; ({ const Value t137460[] = {h4_60532, listed({Value(38.0), Value(41.0), Value(43.0)})}; invoke(t137459, NM(116), SITE(83579), t137460, uint32_t(2)); }); });
(void)({ const Value t137461 = P15_60530; ({ const Value t137462[] = {h4_60532, Value((-8.6)), Value(6.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t137461, NM(127), SITE(83580), t137462, uint32_t(4)); }); });
(void)({ const Value t137463 = P15_60530; ({ const Value t137464[] = {h4_60532, Value(0.4), TX(70), Value(0.7)}; invoke(t137463, NM(117), SITE(83581), t137464, uint32_t(4)); }); });
(void)({ const Value t137465 = P15_60530; ({ const Value t137466[] = {({ const Value t137467[] = {Value(0.0), Value(0.8), Value(3.3)}; call(G.ov4_741, undefined, t137467, uint32_t(3)); }), TX(70)}; invoke(t137465, NM(116), SITE(83582), t137466, uint32_t(2)); }); });
(void)({ const Value t137468 = P15_60530; ({ const Value t137469[] = {({ const Value t137470[] = {Value(0.0), Value(0.8), Value(3.0)}; call(G.ov4_741, undefined, t137470, uint32_t(3)); }), Value(0.35), listed({Value(188.0), Value(156.0), Value(84.0)}), Value(0.9)}; invoke(t137468, NM(117), SITE(83583), t137469, uint32_t(4)); }); });
return undefined;
}
// pale 35070
Value w9140(const Call& c) { (void)c;     Value P15_60780 = c[0]; 
return Value(less(({ Value t138964 = ({ Value t138963 = element(get(get(P15_60780, NM(152), SITE(84123)), NM(6), SITE(84124)), 0.0); add(t138963, element(get(get(P15_60780, NM(152), SITE(84125)), NM(6), SITE(84126)), 1.0)); }); add(t138964, element(get(get(P15_60780, NM(152), SITE(84127)), NM(6), SITE(84128)), 2.0)); }), Value(540.0), 1));
}
// after 36536
Value w9310(const Call& c) { (void)c;     Value D11_61575 = c[0]; Value P15_61576 = c[1]; Value far8_61577 = c[2]; 
if (truthy(get(D11_61575, NM(294), SITE(84938)))) {
return undefined;
}
double m3_61578 = (truthy(far8_61577) ? 28.0 : 0.0); Value F6_61579 = ({ const Value t141194 = D11_61575; ({ const Value t141195[] = {({ const Value t141196 = listed({listed({Value(50.0), Value(48.0), Value(true)}), listed({Value(45.0), Value(24.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-8.0))}), listed({Value(46.0), Value((-16.0)), Value(true)}), listed({Value(52.0), Value((-20.0)), Value(true)}), listed({Value(60.0), Value((-20.4)), Value(true)}), listed({Value(60.0), Value((-17.0)), Value(true)}), listed({Value(57.0), Value((-9.0))}), listed({Value(57.0), Value(6.0)}), listed({Value(60.0), Value(20.0)}), listed({Value(69.0), Value(48.0), Value(true)})}); ({ const Value t141197[] = {Value(function(w9311, "", 1, {Value(m3_61578)}, 2))}; invoke(t141196, NM(16), SITE(84939), t141197, uint32_t(1)); }); })}; invoke(t141194, NM(124), SITE(84940), t141195, uint32_t(1)); }); });
(void)({ const Value t141198 = P15_61576; ({ const Value t141199[] = {F6_61579, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t141198, NM(116), SITE(84941), t141199, uint32_t(2)); }); });
(void)({ const Value t141200 = P15_61576; ({ const Value t141201[] = {F6_61579, Value((num(get(D11_61575, NM(103), SITE(84942))) * (42.0 + m3_61578))), Value((num(get(D11_61575, NM(103), SITE(84943))) * (62.0 + m3_61578))), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.2)})})}; invoke(t141200, NM(131), SITE(84944), t141201, uint32_t(4)); }); });
(void)({ const Value t141202 = P15_61576; ({ const Value t141203[] = {({ const Value t141204 = D11_61575; ({ const Value t141205[] = {listed({listed({Value((50.0 + m3_61578)), Value(46.0)}), listed({Value((45.0 + m3_61578)), Value(24.0)}), listed({Value((42.0 + m3_61578)), Value(6.0)}), listed({Value((42.0 + m3_61578)), Value((-8.0))}), listed({Value((46.0 + m3_61578)), Value((-16.0))})}), Value(false)}; invoke(t141204, NM(124), SITE(84945), t141205, uint32_t(2)); }); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t141202, NM(117), SITE(84946), t141203, uint32_t(4)); }); });
for (Walk t141206(listed({listed({Value(46.8), Value(24.0)}), listed({Value(44.6), Value(14.0)}), listed({Value(43.8), Value(4.0)}), listed({Value(44.0), Value((-6.0))})})); t141206.next();) { const Value t141207 = listOf(t141206.now()); Value x_61584 = element(t141207, 0.0); Value y_61585 = element(t141207, 1.0);
(void)({ const Value t141208 = P15_61576; ({ const Value t141209[] = {({ const Value t141210 = D11_61575; ({ const Value t141211[] = {({ const Value t141214 = ({ const Value t141212 = D11_61575; ({ const Value t141213[] = {Value(0.0), Value(0.0), Value(0.7)}; invoke(t141212, NM(15), SITE(84947), t141213, uint32_t(3)); }); }); ({ const Value t141215[] = {Value(function(w9312, "", 1, {x_61584, Value(m3_61578), y_61585}, 2))}; invoke(t141214, NM(16), SITE(84948), t141215, uint32_t(1)); }); })}; invoke(t141210, NM(124), SITE(84949), t141211, uint32_t(1)); }); }), TX(152)}; invoke(t141208, NM(116), SITE(84950), t141209, uint32_t(2)); }); });
}
if (truthy(far8_61577)) {
return undefined;
}

(void)f9313(listed({listed({Value(72.0), Value(48.0)}), listed({Value(63.0), Value(14.0)}), listed({Value(60.6), Value((-14.0))}), listed({Value(61.0), Value((-64.0))})}), 3.4, P15_61576, D11_61575);
(void)f9313(listed({({ const Value t141216 = D11_61575; ({ const Value t141217[] = {Value(12.0), Value(13.0), Value(8.0)}; invoke(t141216, NM(81), SITE(84951), t141217, uint32_t(3)); }); }), ({ const Value t141218 = D11_61575; ({ const Value t141219[] = {Value(56.0), Value(24.0), Value(8.0)}; invoke(t141218, NM(81), SITE(84952), t141219, uint32_t(3)); }); })}), 3.4, P15_61576, D11_61575);
(void)f9313(listed({({ const Value t141220 = D11_61575; ({ const Value t141221[] = {Value(12.0), Value(30.0), Value(8.0)}; invoke(t141220, NM(81), SITE(84953), t141221, uint32_t(3)); }); }), ({ const Value t141222 = D11_61575; ({ const Value t141223[] = {Value(50.0), Value(18.0), Value(8.0)}; invoke(t141222, NM(81), SITE(84954), t141223, uint32_t(3)); }); })}), 3.2, P15_61576, D11_61575);
return undefined;
}
// speaker3 36612
Value w9320(const Call& c) { (void)c;     Value D11_61611 = c[0]; Value b_61612 = c[1]; Value h4_61613 = c[2]; Value r4_61614 = c[3]; Value t141331 = c[4]; if (t141331.undef()) t141331 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61615 = t141331; 
(void)({ const Value t141332 = D11_61611; ({ const Value t141333[] = {({ const Value t141334 = D11_61611; ({ const Value t141335[] = {b_61612, h4_61613, r4_61614}; invoke(t141334, NM(15), SITE(85005), t141335, uint32_t(3)); }); }), col_61615}; invoke(t141332, NM(116), SITE(85006), t141333, uint32_t(2)); }); });
(void)({ const Value t141336 = D11_61611; ({ const Value t141337[] = {({ const Value t141338 = D11_61611; ({ const Value t141339[] = {b_61612, h4_61613, r4_61614}; invoke(t141338, NM(15), SITE(85007), t141339, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t141336, NM(48), SITE(85008), t141337, uint32_t(4)); }); });
(void)({ const Value t141340 = D11_61611; ({ const Value t141341[] = {({ const Value t141342 = D11_61611; ({ const Value t141343[] = {b_61612, h4_61613, Value((num(r4_61614) * 0.72))}; invoke(t141342, NM(15), SITE(85009), t141343, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t141340, NM(48), SITE(85010), t141341, uint32_t(4)); }); });
return undefined;
}
// door 36683
Value w9325(const Call& c) { (void)c;     Value D11_61630 = c[0]; 
(void)({ const Value t141416 = D11_61630; ({ const Value t141417[] = {({ const Value t141418 = D11_61630; ({ const Value t141419[] = {Value(0.0), Value(60.0)}; invoke(t141418, NM(1274), SITE(85044), t141419, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.6), TX(70), Value(0.34)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t141416, NM(127), SITE(85045), t141417, uint32_t(2)); }); });
Value I2_61631 = TX(11485);
(void)({ const Value t141420 = D11_61630; ({ const Value t141421[] = {I2_61631, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t141420, NM(116), SITE(85046), t141421, uint32_t(2)); }); });
(void)({ const Value t141422 = D11_61630; ({ const Value t141423[] = {I2_61631, listed({listed({Value(0.0), TX(92), Value(0.1)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t141422, NM(127), SITE(85047), t141423, uint32_t(2)); }); });
(void)({ const Value t141424 = D11_61630; ({ const Value t141425[] = {I2_61631, Value(0.5), listed({Value(160.0), Value(166.0), Value(170.0)}), Value(0.6)}; invoke(t141424, NM(48), SITE(85048), t141425, uint32_t(4)); }); });
(void)({ const Value t141426 = D11_61630; ({ const Value t141427[] = {TX(11486), Value(0.5), TX(70), Value(0.7)}; invoke(t141426, NM(117), SITE(85049), t141427, uint32_t(4)); }); });
(void)({ const Value t141428 = D11_61630; ({ const Value t141429[] = {TX(11487), Value(0.5), TX(70), Value(0.5)}; invoke(t141428, NM(117), SITE(85050), t141429, uint32_t(4)); }); });
(void)({ const Value t141430 = D11_61630; ({ const Value t141431[] = {TX(11488), Value(0.3), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}; invoke(t141430, NM(117), SITE(85051), t141431, uint32_t(4)); }); });
(void)({ const Value t141432 = D11_61630; ({ const Value t141433[] = {({ const Value t141434 = D11_61630; ({ const Value t141435[] = {Value(6.0), Value(11.0), Value(1.5)}; invoke(t141434, NM(15), SITE(85052), t141435, uint32_t(3)); }); }), TX(128), Value(1.0), Value(1.0)}; invoke(t141432, NM(116), SITE(85053), t141433, uint32_t(4)); }); });
(void)({ const Value t141436 = D11_61630; ({ const Value t141437[] = {TX(11489), Value(1.1), TX(128), Value(1.0), Value(2.0)}; invoke(t141436, NM(117), SITE(85054), t141437, uint32_t(5)); }); });
for (Walk t141438(listed({listed({Value(3.0), Value(5.0)}), listed({Value(4.0), Value(22.0)}), listed({Value(24.0), Value(24.0)}), listed({Value(44.0), Value(24.4)})})); t141438.next();) { const Value t141439 = listOf(t141438.now()); Value b_61632 = element(t141439, 0.0); Value h4_61633 = element(t141439, 1.0);
(void)({ const Value t141440 = D11_61630; ({ const Value t141441[] = {({ const Value t141442 = D11_61630; ({ const Value t141443[] = {b_61632, h4_61633, Value(0.55)}; invoke(t141442, NM(15), SITE(85055), t141443, uint32_t(3)); }); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t141440, NM(116), SITE(85056), t141441, uint32_t(2)); }); });
}
return undefined;
}
// door 37065
Value w9345(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61694 = c[0]; 
(void)({ const Value t141876 = D11_61694; ({ const Value t141877[] = {TX(11555), TX(120)}; invoke(t141876, NM(116), SITE(85262), t141877, uint32_t(2)); }); });
(void)({ const Value t141878 = D11_61694; ({ const Value t141879[] = {TX(11556), Value(0.5), TX(70), Value(0.7)}; invoke(t141878, NM(117), SITE(85263), t141879, uint32_t(4)); }); });
Value I2_61695 = TX(11557);
(void)({ const Value t141880 = D11_61694; ({ const Value t141881[] = {I2_61695, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t141880, NM(116), SITE(85264), t141881, uint32_t(2)); }); });
(void)({ const Value t141882 = D11_61694; ({ const Value t141883[] = {I2_61695, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t141882, NM(48), SITE(85265), t141883, uint32_t(4)); }); });
for (Walk t141884(listed({listed({Value(14.0), Value(22.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(48.0), Value(33.0)}), listed({Value(22.0), Value(33.0)})})); t141884.next();) { const Value t141885 = listOf(t141884.now()); Value b_61696 = element(t141885, 0.0); Value h4_61697 = element(t141885, 1.0);
{
(void)({ const Value t141886 = D11_61694; ({ const Value t141887[] = {({ const Value t141888 = D11_61694; ({ const Value t141889[] = {b_61696, h4_61697, Value(1.0)}; invoke(t141888, NM(15), SITE(85266), t141889, uint32_t(3)); }); }), TX(70), Value(1.0), Value(1.0)}; invoke(t141886, NM(116), SITE(85267), t141887, uint32_t(4)); }); });
(void)({ const Value t141890 = D11_61694; ({ const Value t141891[] = {({ const Value t141892 = D11_61694; ({ const Value t141893[] = {b_61696, h4_61697, Value(1.0)}; invoke(t141892, NM(15), SITE(85268), t141893, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.6), Value(1.0)}; invoke(t141890, NM(48), SITE(85269), t141891, uint32_t(5)); }); });
}
}
(void)({ const Value t141894[] = {D11_61694, Value(15.0), Value(26.0), Value(6.0), Value((-4.0)), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.crank5_969, undefined, t141894, uint32_t(6)); });
(void)({ const Value t141895 = D11_61694; ({ const Value t141896[] = {({ const Value t141897 = D11_61694; ({ const Value t141898[] = {Value(38.0), Value(5.0), Value(49.0), Value(7.4), Value(1.0)}; invoke(t141897, NM(488), SITE(85270), t141898, uint32_t(5)); }); }), TX(70)}; invoke(t141895, NM(116), SITE(85271), t141896, uint32_t(2)); }); });
(void)({ const Value t141899 = D11_61694; ({ const Value t141900[] = {({ const Value t141901 = D11_61694; ({ const Value t141902[] = {Value(39.0), Value(5.6), Value(48.0), Value(6.8), Value(0.6)}; invoke(t141901, NM(488), SITE(85272), t141902, uint32_t(5)); }); }), TX(152), Value(0.8), Value(1.0)}; invoke(t141899, NM(116), SITE(85273), t141900, uint32_t(4)); }); });
(void)({ const Value t141903 = D11_61694; ({ const Value t141904[] = {TX(11558), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t141903, NM(116), SITE(85274), t141904, uint32_t(2)); }); });
(void)({ const Value t141905 = D11_61694; ({ const Value t141906[] = {TX(11559), Value(0.8), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.9)}; invoke(t141905, NM(117), SITE(85275), t141906, uint32_t(4)); }); });
(void)({ const Value t141907 = D11_61694; ({ const Value t141908[] = {TX(11560), Value(0.4), TX(70), Value(0.6)}; invoke(t141907, NM(117), SITE(85276), t141908, uint32_t(4)); }); });
return undefined;
}
// paneOf 37575
Value w9375(const Call& c) { Globals& G = *now_; (void)c;     Value i_61836 = c[0]; 
Value p_61837 = ({ const Value t142347 = G.kept6_982; ({ const Value t142348[] = {i_61836}; invoke(t142347, NM(75), SITE(85516), t142348, uint32_t(1)); }); });
if (({ Value t142349 = p_61837; equal(t142349, ({ 0.0; undefined; })); })) {
(void)({ const Value t142350 = G.kept6_982; ({ const Value t142351[] = {i_61836, (p_61837 = (truthy(({ const Value t142357 = ({ const Value t142353 = element(G.PANES_978, i_61836); !truthy(t142353) ? t142353 : element(G.SIDES_971, i_61836); }); !truthy(t142357) ? t142357 : ({ Value t142355; t142355 = ({ const Value t142356 = element(G.ENDS_940, i_61836); if (t142356.none()) goto L142354; get(t142356, NM(1582), SITE(85517)); }); L142354: t142355; }); })) ? ({ const Value t142352[] = {i_61836, element(G.PANES_978, i_61836)}; construct(G.Pane_981, t142352, uint32_t(2)); }) : null))}; invoke(t142350, NM(76), SITE(85518), t142351, uint32_t(2)); }); });
}
return p_61837;
}
// hush 37739
Value w9396(const Call& c) { Globals& G = *now_; (void)c;     Value f3_61892 = c[0]; 
Value was_61893 = G.quiet2_1010;
(void)(G.quiet2_1010 = Value(true));
{ Finally fin_142463([&] {
(void)(G.quiet2_1010 = was_61893);
});
{
(void)call(f3_61892, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// mirrorPx 38457
Value w9412(const Call& c) { Globals& G = *now_; (void)c;     Value K2_61977 = c[0]; Value x02_61978 = c[1]; Value x12_61979 = c[2]; Value y02_61980 = c[3]; Value H7_61981 = c[4]; Value t142562 = c[5]; if (t142562.undef()) t142562 = Value(1.0); Value m3_61982 = t142562; 
const Value t142563 = K2_61977; needObject(t142563); Value c2_61983 = get(t142563, NM(186), SITE(85705)); Value css12_61984 = get(t142563, NM(479), SITE(85706)); Value mixc18_61985 = get(t142563, NM(480), SITE(85707)); Value L5_61986 = get(t142563, NM(207), SITE(85708)); Value q2_61987 = ({ const Value t142564[] = {get(L5_61986, NM(104), SITE(85709)), G.BLACK3_1032, Value(0.3)}; call(mixc18_61985, undefined, t142564, uint32_t(3)); }); double n3_61988 = 9.0;
(void)({ const Value t142565 = c2_61983; invoke(t142565, NM(119), SITE(85710), nullptr, uint32_t(0)); });
(void)({ const Value t142566 = c2_61983; ({ const Value t142567[] = {x02_61978, y02_61980}; invoke(t142566, NM(326), SITE(85711), t142567, uint32_t(2)); }); });
(void)({ const Value t142568 = c2_61983; ({ const Value t142569[] = {x12_61979, y02_61980}; invoke(t142568, NM(276), SITE(85712), t142569, uint32_t(2)); }); });
if (less(H7_61981, Value(4.0), 0)) {
{
(void)({ const Value t142570 = c2_61983; ({ const Value t142571[] = {x12_61979, add(y02_61980, H7_61981)}; invoke(t142570, NM(276), SITE(85713), t142571, uint32_t(2)); }); });
(void)({ const Value t142572 = c2_61983; ({ const Value t142573[] = {x02_61978, add(y02_61980, H7_61981)}; invoke(t142572, NM(276), SITE(85714), t142573, uint32_t(2)); }); });
}
} else {
{
{ double e_61990 = 0.0;
for (; (e_61990 <= n3_61988); (e_61990 = (e_61990 + 1.0))) {
{
double v_61991 = (e_61990 / n3_61988); double d_61992 = (((truthy(double(i32(e_61990) & i32(1.0))) ? 0.8 : 2.6) * v_61991) * num(m3_61982));
(void)({ const Value t142575 = c2_61983; ({ const Value t142576[] = {Value((num(x12_61979) - d_61992)), add(y02_61980, Value((num(H7_61981) * v_61991)))}; invoke(t142575, NM(276), SITE(85715), t142576, uint32_t(2)); }); });
}
} }
{ double e_61993 = n3_61988;
for (; (e_61993 >= 0.0); (e_61993 = (e_61993 - 1.0))) {
{
double v_61994 = (e_61993 / n3_61988); double d_61995 = (((truthy(double(i32(e_61993) & i32(1.0))) ? 0.8 : 2.6) * v_61994) * num(m3_61982));
(void)({ const Value t142578 = c2_61983; ({ const Value t142579[] = {add(x02_61978, Value(d_61995)), add(y02_61980, Value((num(H7_61981) * v_61994)))}; invoke(t142578, NM(276), SITE(85716), t142579, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t142580 = c2_61983; invoke(t142580, NM(277), SITE(85717), nullptr, uint32_t(0)); });
Value G23_61989 = ({ const Value t142581 = c2_61983; ({ const Value t142582[] = {Value(0.0), y02_61980, Value(0.0), add(y02_61980, H7_61981)}; invoke(t142581, NM(301), SITE(85718), t142582, uint32_t(4)); }); });
(void)({ const Value t142583 = G23_61989; ({ const Value t142584[] = {Value(0.0), ({ const Value t142585[] = {q2_61987, Value(0.34)}; call(css12_61984, undefined, t142585, uint32_t(2)); })}; invoke(t142583, NM(45), SITE(85719), t142584, uint32_t(2)); }); });
(void)({ const Value t142586 = G23_61989; ({ const Value t142587[] = {Value(1.0), ({ const Value t142588[] = {q2_61987, Value((less(H7_61981, Value(4.0), 0) ? 0.2 : 0.04))}; call(css12_61984, undefined, t142588, uint32_t(2)); })}; invoke(t142586, NM(45), SITE(85720), t142587, uint32_t(2)); }); });
(void)({ const Value t142589 = G23_61989; set(c2_61983, NM(27), t142589, SITE(85721)); t142589; });
(void)({ const Value t142590 = c2_61983; invoke(t142590, NM(204), SITE(85722), nullptr, uint32_t(0)); });
return undefined;
}
// VINES 39622
Value w9500(const Call& c) { Globals& G = *now_; (void)c;     Value doy_62442 = c[0]; 
Value go4_62443 = ({ const Value t143642[] = {doy_62442, Value(268.0), Value(292.0)}; call(G.ease_267, undefined, t143642, uint32_t(3)); }); Value off3_62444 = ({ const Value t143643[] = {doy_62442, Value(312.0), Value(326.0)}; call(G.ease_267, undefined, t143643, uint32_t(3)); }); double up6_62445 = ({ Value t143645 = ({ const Value t143644[] = {doy_62442, Value(112.0), Value(150.0)}; call(G.ease_267, undefined, t143644, uint32_t(3)); }); (num(t143645) * (1.0 - num(off3_62444))); }); Value l_62446 = listed({listed({Value(129.0), Value(149.0), Value(89.0)}), listed({Value(114.0), Value(134.0), Value(79.0)}), listed({Value(143.0), Value(156.0), Value(95.0)})}); Value g_62447 = listed({listed({Value(190.0), Value(154.0), Value(62.0)}), listed({Value(168.0), Value(128.0), Value(56.0)}), listed({Value(148.0), Value(145.0), Value(90.0)})});
return Value(function(w9501, "", 1, {l_62446, g_62447, go4_62443, Value(up6_62445)}, 2));
}
// before 40492
Value w9586(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62872 = c[0]; Value i_62873 = c[1]; Value z_62874 = c[2]; Value wide4_62875 = c[3]; Value more8_62876 = c[4]; 
double m3_62877 = ({ Value t144623 = get(K2_62872, NM(116), SITE(87110)); (num(t144623) / num(add(z_62874, get(K2_62872, NM(517), SITE(87111))))); }); Value mat5_62878 = ({ const Value t144624[] = {K2_62872, z_62874}; call(G.matAt_1150, undefined, t144624, uint32_t(2)); }); Value sd_62879 = get(i_62873, NM(516), SITE(87112));
{ Box* e_62880 = box(Value(0.0));
for (bool t144625 = false;; t144625 = true) { if (t144625) { e_62880 = box(e_62880->v); (e_62880->v = Value((num(e_62880->v) + 1.0)));
 } if (!({ Value t144626 = e_62880->v; less(t144626, Value((num(wide4_62875) / 13.0)), 0); })) break;
{
double X_62881 = ({ double t144630 = ({ double t144628 = ({ Value t144627 = get(i_62873, NM(103), SITE(87113)); (num(t144627) - (num(wide4_62875) / 2.0)); }); (t144628 + (num(add(e_62880->v, Value(0.5))) * 13.0)); }); (t144630 + (3.0 * num(({ const Value t144629[] = {sd_62879, e_62880->v, Value(41.0)}; call(G.hash_268, undefined, t144629, uint32_t(3)); })))); });
if (less(({ const Value t144631[] = {sd_62879, e_62880->v, Value(42.0)}; call(G.hash_268, undefined, t144631, uint32_t(3)); }), Value(0.3), 0)) {
continue;
}
Value P15_62882 = f419(K2_62872, made(SHAPE(76), {({ const Value t144632 = K2_62872; ({ const Value t144633[] = {Value(X_62881), z_62874}; invoke(t144632, NM(523), SITE(87114), t144633, uint32_t(2)); }); }), add(({ const Value t144634 = K2_62872; ({ const Value t144635[] = {({ const Value t144636 = get(K2_62872, NM(104), SITE(87115)); ({ const Value t144637[] = {Value(X_62881), z_62874}; invoke(t144636, NM(81), SITE(87116), t144637, uint32_t(2)); }); }), z_62874}; invoke(t144634, NM(524), SITE(87117), t144635, uint32_t(2)); }); }), Value(1.0)), Value(m3_62877), mat5_62878, ({ const Value t144638 = K2_62872; ({ const Value t144639[] = {get(K2_62872, NM(49), SITE(87118)), Value(0.5)}; invoke(t144638, NM(479), SITE(87119), t144639, uint32_t(2)); }); }), Value(function(w9587, "r", 1, {sd_62879, Value(reinterpret_cast<uint64_t>(e_62880), 0)}, 2))}), undefined);
if ((({ Value t144642 = ({ const Value t144640 = P15_62882; ({ const Value t144641[] = {Value(0.0)}; invoke(t144640, NM(481), SITE(87120), t144641, uint32_t(1)); }); }); less(t144642, Value((num(get(get(K2_62872, NM(488), SITE(87121)), NM(7), SITE(87122))) - 50.0)), 0); }) || ({ Value t144645 = ({ const Value t144643 = P15_62882; ({ const Value t144644[] = {Value(0.0)}; invoke(t144643, NM(481), SITE(87123), t144644, uint32_t(1)); }); }); less(t144645, add(get(K2_62872, NM(526), SITE(87124)), Value(50.0)), 1); }))) {
continue;
}
if (less(({ const Value t144646[] = {sd_62879, e_62880->v, Value(43.0)}; call(G.hash_268, undefined, t144646, uint32_t(3)); }), Value(0.72), 0)) {
(void)({ const Value t144647 = P15_62882; ({ const Value t144648[] = {Value(0.0), Value(0.0), Value((6.5 + (2.5 * num(({ const Value t144649[] = {sd_62879, e_62880->v, Value(44.0)}; call(G.hash_268, undefined, t144649, uint32_t(3)); }))))), TX(225), Value(double(i32(num(e_62880->v)) & i32(7.0)))}; invoke(t144647, NM(500), SITE(87125), t144648, uint32_t(5)); }); });
} else {
{
(void)({ const Value t144650 = P15_62882; ({ const Value t144651[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t144650, NM(210), SITE(87126), t144651, uint32_t(3)); }); });
(void)({ const Value t144652 = P15_62882; ({ const Value t144653[] = {Value((-0.3)), Value(4.3), Value(0.6), Value(0.8), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t144652, NM(488), SITE(87127), t144653, uint32_t(5)); }); });
(void)({ const Value t144654 = P15_62882; ({ const Value t144655[] = {Value(0.0), Value(4.7), Value(3.0), G.WARM3_1031, Value(1.0), Value(0.4)}; invoke(t144654, NM(133), SITE(87128), t144655, uint32_t(6)); }); });
(void)({ const Value t144656 = P15_62882; ({ const Value t144657[] = {Value(0.0), Value(4.4), Value(5.0), G.WARM3_1031, Value(0.3), Value(0.4)}; invoke(t144656, NM(498), SITE(87129), t144657, uint32_t(6)); }); });
}
}
}
} }
if ((less(get(get(K2_62872, NM(207), SITE(87130)), NM(577), SITE(87131)), Value((-16.0)), 1) || less(get(K2_62872, NM(633), SITE(87132)), Value(17.0), 1))) {
{ double e_62884 = 0.0;
for (; ({ double t144659 = e_62884; (t144659 < (num(wide4_62875) / 9.0)); }); (e_62884 = (e_62884 + 1.0))) {
{
Value v_62885 = ({ const Value t144660[] = {K2_62872, Value((14.0 + (8.0 * num(({ const Value t144661[] = {sd_62879, Value(e_62884), Value(45.0)}; call(G.hash_268, undefined, t144661, uint32_t(3)); }))))), Value(1.3), Value((num(({ const Value t144662[] = {sd_62879, Value(e_62884), Value(46.0)}; call(G.hash_268, undefined, t144662, uint32_t(3)); })) * 2.0))}; call(G.toFro_1038, undefined, t144660, uint32_t(4)); }); double go4_62886 = Jmod(e_62884, 3.0); Value X_62887 = ({ double t144665 = ({ double t144664 = ({ Value t144663 = get(i_62873, NM(103), SITE(87133)); (num(t144663) - (num(wide4_62875) / 2.0)); }); (t144664 + ((e_62884 + 0.5) * 9.0)); }); add(Value(t144665), (truthy(go4_62886) ? get(v_62885, NM(7), SITE(87134)) : Value(0.0))); });
(void)({ const Value t144666 = K2_62872; ({ const Value t144667[] = {X_62887, Value(({ double t144669 = (num(z_62874) - 2.0); (t144669 - (2.0 * num(({ const Value t144668[] = {sd_62879, Value(e_62884), Value(47.0)}; call(G.hash_268, undefined, t144668, uint32_t(3)); })))); })), ({ Obj* t144670 = object(4); copyInto(t144670, ({ const Value t144671 = K2_62872; ({ const Value t144672[] = {Value(double(i32(num(add(sd_62879, Value((e_62884 * 7.0))))) & i32(4095.0)))}; invoke(t144671, NM(578), SITE(87135), t144672, uint32_t(1)); }); })); t144670->put(NM(370), get(v_62885, NM(370), SITE(87136))); t144670->put(NM(784), (truthy(go4_62886) ? get(v_62885, NM(762), SITE(87137)) : ({ 0.0; undefined; }))); t144670->put(NM(84), ({ const Value t144674 = ({ Value t144673 = listed({Value(0.0), TX(784), TX(2288), Value(0.0), TX(1078)}); element(t144673, Jmod(e_62884, 5.0)); }); truthy(t144674) ? t144674 : ({ 0.0; undefined; }); })); Value{t144670}; })}; invoke(t144666, NM(579), SITE(87138), t144667, uint32_t(3)); }); });
}
} }
}
(void)({ Value t144676; t144676 = ({ const Value t144677 = more8_62876; if (t144677.none()) goto L144675; ({ const Value t144678[] = {Value((num(z_62874) - 5.0))}; call(t144677, undefined, t144678, uint32_t(1)); }); }); L144675: t144676; });
return undefined;
}
// function 42163
Value w9792(const Call& c) { (void)c;   const Value K2_63741 = c.fn->held_()[0]; const Value i_63742 = c.fn->held_()[1]; const Value P15_63744 = c.fn->held_()[2];  Value q2_63774 = c[0]; 
return Value(({ Value t146977 = element(q2_63774, 1.0); less(t146977, Value((f9789(element(q2_63774, 0.0), K2_63741, i_63742, P15_63744) + 24.0)), 1); }));
}
// function 42228
Value w9812(const Call& c) { (void)c;   const Value c2_63823 = c.fn->held_()[0];  Value p_63841 = c[0]; 
return ({ const Value t147112 = c2_63823; ({ const Value t147113[] = {({ Value t147114 = element(p_63841, 0.0); add(t147114, Value((num(element(p_63841, 2.0)) / 2.0))); }), element(p_63841, 1.0)}; invoke(t147112, NM(276), SITE(88693), t147113, uint32_t(2)); }); });
}
// bastion 44370
Value w9928(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64811 = c[0]; Value i_64812 = c[1]; Value T6_64813 = c[2]; 
Value P15_64814 = f419(K2_64811, T6_64813, made(SHAPE(1560), {Value((num(({ const Value t150166 = K2_64811; ({ const Value t150167[] = {Value(0.9), get(T6_64813, NM(302), SITE(90814))}; invoke(t150166, NM(34), SITE(90815), t150167, uint32_t(2)); }); })) * 1.1)), Value((less(({ const Value t150168 = T6_64813; ({ const Value t150169[] = {Value(1.0)}; invoke(t150168, NM(61), SITE(90816), t150169, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value rock3_64815 = listed({Value(178.0), Value(158.0), Value(128.0)});
(void)f9929((-62.0), 26.0, 66.0, 3.0, P15_64814, rock3_64815, K2_64811);
(void)f9929(54.0, 24.0, 58.0, 4.0, P15_64814, rock3_64815, K2_64811);
(void)f9929(84.0, 18.0, 38.0, 6.0, P15_64814, rock3_64815, K2_64811);
(void)({ const Value t150170 = P15_64814; ({ const Value t150171[] = {Value((-46.0)), Value(32.0), Value(88.0), Value(9.0), listed({Value(196.0), Value(168.0), Value(128.0)})}; invoke(t150170, NM(488), SITE(90817), t150171, uint32_t(5)); }); });
{ double e_64828 = 0.0;
for (; (e_64828 < 6.0); (e_64828 = (e_64828 + 1.0))) {
{
double a2_64829 = ((-40.0) + (e_64828 * 13.4));
(void)({ const Value t150173 = P15_64814; ({ const Value t150174[] = {listed({listed({Value(a2_64829), Value(32.0)}), listed({Value(a2_64829), Value(35.0)}), listed({Value((a2_64829 + 2.0)), Value(38.6)}), listed({Value((a2_64829 + 4.5)), Value(39.6)}), listed({Value((a2_64829 + 7.0)), Value(38.6)}), listed({Value((a2_64829 + 9.0)), Value(35.0)}), listed({Value((a2_64829 + 9.0)), Value(32.0)})}), ({ const Value t150175 = K2_64811; ({ const Value t150176[] = {({ const Value t150177 = K2_64811; ({ const Value t150178[] = {({ const Value t150179 = K2_64811; ({ const Value t150180[] = {get(i_64812, NM(522), SITE(90818))}; invoke(t150179, NM(372), SITE(90819), t150180, uint32_t(1)); }); }), get(get(K2_64811, NM(207), SITE(90820)), NM(104), SITE(90821)), Value(0.55)}; invoke(t150177, NM(480), SITE(90822), t150178, uint32_t(3)); }); })}; invoke(t150175, NM(479), SITE(90823), t150176, uint32_t(1)); }); }), Value(false)}; invoke(t150173, NM(487), SITE(90824), t150174, uint32_t(3)); }); });
(void)({ const Value t150181 = P15_64814; ({ const Value t150182[] = {Value((a2_64829 - 4.6)), Value((-8.0)), Value(4.8), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t150181, NM(488), SITE(90825), t150182, uint32_t(5)); }); });
}
} }
(void)({ const Value t150183 = P15_64814; ({ const Value t150184[] = {Value(37.0), Value((-8.0)), Value(5.0), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t150183, NM(488), SITE(90826), t150184, uint32_t(5)); }); });
(void)({ const Value t150185 = P15_64814; ({ const Value t150186[] = {Value((-47.0)), Value(41.0), Value(90.0), Value(1.3), listed({Value(206.0), Value(180.0), Value(140.0)})}; invoke(t150185, NM(488), SITE(90827), t150186, uint32_t(5)); }); });
if (less(get(get(K2_64811, NM(207), SITE(90828)), NM(577), SITE(90829)), Value((-2.0)), 1)) {
{ double e_64830 = 0.0;
for (; (e_64830 < 9.0); (e_64830 = (e_64830 + 1.0))) {
(void)({ const Value t150188 = P15_64814; ({ const Value t150189[] = {Value(({ double t150191 = ((-40.0) + (e_64830 * 9.0)); (t150191 + (4.0 * std::sin(({ double t150190 = (num(get(K2_64811, NM(507), SITE(90830))) * 0.06); (t150190 + (e_64830 * 1.7)); })))); })), Value(42.2), Value(0.8), Value(1.8), ({ Value t150192 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)}), listed({Value(214.0), Value(196.0), Value(140.0)})}); element(t150192, Jmod(e_64830, 3.0)); }), Value(false)}; invoke(t150188, NM(488), SITE(90831), t150189, uint32_t(6)); }); });
} }
}
(void)f9929((-34.0), 15.0, 27.0, 8.0, P15_64814, rock3_64815, K2_64811);
(void)f9929(20.0, 13.0, 22.0, 9.0, P15_64814, rock3_64815, K2_64811);
(void)f9929((-104.0), 28.0, 44.0, 11.0, P15_64814, rock3_64815, K2_64811);
(void)f9929(116.0, 26.0, 40.0, 12.0, P15_64814, rock3_64815, K2_64811);
(void)({ const Value t150193[] = {K2_64811, P15_64814, Value(150.0), Value(17.0), get(i_64812, NM(516), SITE(90832))}; call(G.skirt_1320, undefined, t150193, uint32_t(5)); });
return undefined;
}
// gate 45758
Value w10040(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65547 = c[0]; Value X_65548 = c[1]; Value z_65549 = c[2]; Value m3_65550 = c[3]; Value h4_65551 = c[4]; 
Value P15_65552 = f419(K2_65547, made(SHAPE(76), {({ const Value t152083 = K2_65547; ({ const Value t152084[] = {X_65548, z_65549}; invoke(t152083, NM(523), SITE(91962), t152084, uint32_t(2)); }); }), add(({ const Value t152085 = K2_65547; ({ const Value t152086[] = {({ const Value t152087 = get(K2_65547, NM(515), SITE(91963)); ({ const Value t152088[] = {add(X_65548, Value(20.0))}; invoke(t152087, NM(42), SITE(91964), t152088, uint32_t(1)); }); }), z_65549}; invoke(t152085, NM(524), SITE(91965), t152086, uint32_t(2)); }); }), Value(2.0)), m3_65550, ({ const Value t152089[] = {K2_65547}; call(G.near_1101, undefined, t152089, uint32_t(1)); }), get(K2_65547, NM(190), SITE(91966)), Value(function(w10041, "r", 1, {h4_65551}, 2))}), undefined); Value s2_65553 = listed({Value(184.0), Value(146.0), Value(118.0)});
(void)({ const Value t152090 = P15_65552; ({ const Value t152091[] = {Value((-4.0)), Value((-0.3)), Value(52.0), Value(6.4), s2_65553}; invoke(t152090, NM(488), SITE(91967), t152091, uint32_t(5)); }); });
(void)({ const Value t152092 = P15_65552; ({ const Value t152093[] = {listed({listed({Value((-4.4)), Value(6.0)}), listed({Value((-3.0)), Value(8.2)}), listed({Value(47.0), Value(8.2)}), listed({Value(48.4), Value(6.0)})}), ({ const Value t152094 = P15_65552; ({ const Value t152095[] = {G.TILE_1035}; invoke(t152094, NM(491), SITE(91968), t152095, uint32_t(1)); }); })}; invoke(t152092, NM(487), SITE(91969), t152093, uint32_t(2)); }); });
(void)({ const Value t152096 = P15_65552; ({ const Value t152097[] = {Value((-2.0)), Value(3.6), Value(13.0), Value(1.0), Value(3.8), Value(0.0), Value(0.35), Value(1.3), Value(1.0), made(SHAPE(1564), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t152096, NM(495), SITE(91970), t152097, uint32_t(10)); }); });
for (Walk t152098(listed({Value((-7.0)), Value(45.6)})); t152098.next();) { Value a2_65555 = t152098.now();
{
(void)({ const Value t152099 = P15_65552; ({ const Value t152100[] = {a2_65555, Value((-0.3)), Value(5.0), Value(9.4), s2_65553}; invoke(t152099, NM(496), SITE(91971), t152100, uint32_t(5)); }); });
(void)({ const Value t152101 = P15_65552; ({ const Value t152102[] = {listed({listed({Value((num(a2_65555) - 0.5)), Value(9.0)}), listed({add(a2_65555, Value(2.5)), Value(14.0)}), listed({add(a2_65555, Value(5.5)), Value(9.0)})}), ({ const Value t152103 = P15_65552; ({ const Value t152104[] = {G.TILE_1035}; invoke(t152103, NM(491), SITE(91972), t152104, uint32_t(1)); }); })}; invoke(t152101, NM(487), SITE(91973), t152102, uint32_t(2)); }); });
(void)({ const Value t152105 = P15_65552; ({ const Value t152106[] = {add(a2_65555, Value(2.2)), Value(5.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.5), Value(1.4), Value(7.0), made(SHAPE(1564), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t152105, NM(495), SITE(91974), t152106, uint32_t(10)); }); });
}
}
(void)({ const Value t152107 = P15_65552; ({ const Value t152108[] = {Value(15.0), Value((-0.3)), Value(11.0), Value(18.4), s2_65553}; invoke(t152107, NM(488), SITE(91975), t152108, uint32_t(5)); }); });
(void)({ const Value t152109 = P15_65552; ({ const Value t152110[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(26.0), Value(18.0)}), listed({Value(26.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t152109, NM(493), SITE(91976), t152110, uint32_t(3)); }); });
(void)({ const Value t152111 = P15_65552; ({ const Value t152112[] = {listed({listed({listed({Value(15.0), Value(12.0)}), listed({Value(26.0), Value(12.0)})})}), listed({Value(214.0), Value(184.0), Value(150.0)}), Value(1.4)}; invoke(t152111, NM(210), SITE(91977), t152112, uint32_t(3)); }); });
(void)({ const Value t152113 = P15_65552; ({ const Value t152114[] = {Value(17.0), Value(13.0), Value(3.0), Value(1.0), Value(3.1), Value(0.0), Value(1.1), Value(1.9), Value(5.0)}; invoke(t152113, NM(495), SITE(91978), t152114, uint32_t(9)); }); });
(void)({ const Value t152115 = P15_65552; ({ const Value t152116[] = {listed({listed({Value(14.2), Value(18.0)}), listed({Value(17.4), Value(27.0)}), listed({Value(23.6), Value(27.0)}), listed({Value(26.8), Value(18.0)})}), ({ const Value t152117 = P15_65552; ({ const Value t152118[] = {G.TILE_1035}; invoke(t152117, NM(491), SITE(91979), t152118, uint32_t(1)); }); })}; invoke(t152115, NM(487), SITE(91980), t152116, uint32_t(2)); }); });
(void)({ const Value t152119 = P15_65552; ({ const Value t152120[] = {Value(19.8), Value(26.8), Value(1.4), Value(2.4), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t152119, NM(488), SITE(91981), t152120, uint32_t(5)); }); });
(void)({ const Value t152121 = P15_65552; ({ const Value t152122[] = {listed({listed({Value(17.6), Value(0.0)}), listed({Value(17.6), Value(3.6)}), listed({Value(20.5), Value(6.0)}), listed({Value(23.4), Value(3.6)}), listed({Value(23.4), Value(0.0)})}), listed({Value(52.0), Value(44.0), Value(40.0)})}; invoke(t152121, NM(487), SITE(91982), t152122, uint32_t(2)); }); });
(void)({ const Value t152123 = P15_65552; ({ const Value t152124[] = {Value(20.5), Value(9.6), Value(1.1), listed({Value(222.0), Value(212.0), Value(188.0)})}; invoke(t152123, NM(349), SITE(91983), t152124, uint32_t(4)); }); });
(void)({ const Value t152125 = P15_65552; ({ const Value t152126[] = {listed({listed({listed({Value(20.5), Value(10.4)}), listed({Value(20.5), Value(9.6)}), listed({Value(21.1), Value(9.3)})})}), listed({Value(60.0), Value(52.0), Value(46.0)}), Value(Jmax(1.0, (0.12 * num(m3_65550))))}; invoke(t152125, NM(210), SITE(91984), t152126, uint32_t(3)); }); });
return undefined;
}
// pickers 46479
Value w10099(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65756 = c[0]; Value q2_65757 = c[1]; Value T6_65758 = c[2]; 
Value P15_65759 = f419(K2_65756, T6_65758, undefined); Value doy_65760 = ({ const Value t152532[] = {K2_65756}; call(G.doyOf_1039, undefined, t152532, uint32_t(1)); }); bool on14_65761 = (less(doy_65760, Value(236.0), 1) && less(doy_65760, Value(300.0), 0));
{ double e_65762 = 0.0;
for (; (e_65762 < 3.0); (e_65762 = (e_65762 + 1.0))) {
{
(void)({ const Value t152534 = P15_65759; ({ const Value t152535[] = {Value((3.0 + (e_65762 * 1.35))), Value(0.0), Value(1.2), Value(0.75), listed({Value(176.0), Value(146.0), Value(100.0)})}; invoke(t152534, NM(488), SITE(92276), t152535, uint32_t(5)); }); });
if (on14_65761) {
(void)({ const Value t152536[] = {({ Obj* t152537 = object(2); copyInto(t152537, P15_65759); t152537->put(NM(349), Value(function(w10100, "disc", 5, {P15_65759}, 2))); Value{t152537}; }), Value((3.1 + (e_65762 * 1.35))), Value(1.0), Value(7.0), listed({listed({Value(196.0), Value(60.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(60.0)})}), Value(0.15)}; call(G.heap_1395, undefined, t152536, uint32_t(6)); });
}
}
} }
if (!truthy(({ const Value t152538[] = {K2_65756}; call(G.out_1386, undefined, t152538, uint32_t(1)); }))) {
return undefined;
}
if (on14_65761) {
{
for (Walk t152539(listed({Value((-3.0)), Value(0.0)})); t152539.next();) { Value a2_65768 = t152539.now();
(void)({ const Value t152540 = P15_65759; ({ const Value t152541[] = {listed({listed({listed({a2_65768, Value(0.0)}), listed({add(a2_65768, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_65768, Value(1.4)), Value(0.0)}), listed({add(a2_65768, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_65768, Value(0.2)), Value(1.0)}), listed({add(a2_65768, Value(1.2)), Value(1.0)})}), listed({listed({add(a2_65768, Value(0.45)), Value(2.0)}), listed({add(a2_65768, Value(0.95)), Value(2.0)})})}), listed({Value(170.0), Value(134.0), Value(88.0)}), Value(1.1)}; invoke(t152540, NM(210), SITE(92277), t152541, uint32_t(3)); }); });
}
(void)({ const Value t152542[] = {K2_65756, q2_65757, Value(1.4), made(SHAPE(1580), {TX(1080), TX(510), Value(1.0)})}; call(G.one4_1388, undefined, t152542, uint32_t(4)); });
(void)({ const Value t152543[] = {K2_65756, q2_65757, Value((-1.4)), made(SHAPE(1577), {TX(1417), Value((-1.0)), Value(2.0), TX(11749)}), Value(1.0)}; call(G.one4_1388, undefined, t152543, uint32_t(5)); });
(void)({ const Value t152544[] = {K2_65756, q2_65757, Value(2.6), made(SHAPE(124), {TX(1080), Value(1.0)}), Value(2.0)}; call(G.one4_1388, undefined, t152544, uint32_t(5)); });
}
} else {
{
(void)({ const Value t152545[] = {K2_65756, q2_65757, Value(0.0), made(SHAPE(1580), {TX(1080), TX(1393), Value(1.0)})}; call(G.one4_1388, undefined, t152545, uint32_t(4)); });
}
}
(void)({ const Value t152546 = K2_65756; ({ const Value t152547[] = {made(SHAPE(521), {TX(180), add(get(q2_65757, NM(103), SITE(92278)), Value(10.0)), Value(1.0), Value(0.0), Value(3.6), TX(11750), Value(0.0), Value(1.0), Value(true)}), get(q2_65757, NM(522), SITE(92279)), get(T6_65758, NM(1567), SITE(92280))}; invoke(t152546, NM(1604), SITE(92281), t152547, uint32_t(3)); }); });
return undefined;
}
// tram 46693
Value w10118(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65883 = c[0]; Value q2_65884 = c[1]; Value T6_65885 = c[2]; 
Value g_65886 = ({ const Value t152847[] = {K2_65883, Value(190.0), Value(8.5), Value((num(({ const Value t152848 = T6_65885; ({ const Value t152849[] = {Value(1.0)}; invoke(t152848, NM(61), SITE(92447), t152849, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t152847, uint32_t(4)); }); Value X_65887 = ({ Value t152850 = get(q2_65884, NM(103), SITE(92448)); add(t152850, get(g_65886, NM(7), SITE(92449))); }); Value q1_65888 = ({ Value t152851 = listed({listed({Value(218.0), Value(180.0), Value(48.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(224.0), Value(214.0)})}); element(t152851, Jmod(std::fabs(num(get(q2_65884, NM(532), SITE(92450)))), 3.0)); }); const Value t152852 = K2_65883; needObject(t152852); Value c2_65889 = get(t152852, NM(186), SITE(92451)); double n3_65890 = 3.0; Value hold4_65891 = get(g_65886, NM(370), SITE(92452));
{ double e_65896 = 0.0;
for (; (e_65896 < n3_65890); (e_65896 = (e_65896 + 1.0))) {
{
double Xm_65897 = (num(X_65887) - ((e_65896 - 1.0) * 9.6)); const Value t152856 = listOf(({ const Value t152854 = T6_65885; ({ const Value t152855[] = {Value(Xm_65897)}; invoke(t152854, NM(81), SITE(92453), t152855, uint32_t(1)); }); })); Value x_65898 = element(t152856, 0.0); Value y_65899 = element(t152856, 1.0);
if ((less(x_65898, Value((num(get(get(K2_65883, NM(488), SITE(92454)), NM(7), SITE(92455))) - 60.0)), 0) || less(x_65898, add(get(K2_65883, NM(526), SITE(92456)), Value(60.0)), 1))) {
continue;
}
Value P15_65900 = ({ Value t152858 = ({ Obj* t152857 = object(3); copyInto(t152857, T6_65885); t152857->put(NM(7), x_65898); t152857->put(NM(8), y_65899); Value{t152857}; }); f419(K2_65883, t152858, made(SHAPE(273), {hold4_65891})); }); bool front7_65901 = (e_65896 == 0.0);
(void)({ const Value t152859 = P15_65900; ({ const Value t152860[] = {listed({listed({Value((-4.6)), Value(0.35)}), listed({Value((-4.6)), Value(3.3)}), listed({Value((front7_65901 ? 3.9 : 4.6)), Value(3.3)}), listed({Value((front7_65901 ? 4.7 : 4.6)), Value(1.8)}), listed({Value((front7_65901 ? 4.7 : 4.6)), Value(0.35)})}), q1_65888}; invoke(t152859, NM(487), SITE(92457), t152860, uint32_t(2)); }); });
(void)({ const Value t152861 = P15_65900; ({ const Value t152862[] = {Value((-4.6)), Value(0.35), Value(9.2), Value(0.5), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(false)}; invoke(t152861, NM(488), SITE(92458), t152862, uint32_t(6)); }); });
(void)({ const Value t152863 = P15_65900; ({ const Value t152864[] = {Value((-4.1)), Value(1.5), Value(5.0), Value(1.0), Value(1.68), Value(0.0), Value(1.4), Value(1.3), Value(7.0), made(SHAPE(514), {Value(1.0)})}; invoke(t152863, NM(495), SITE(92459), t152864, uint32_t(10)); }); });
if (front7_65901) {
{
(void)({ const Value t152865 = P15_65900; ({ const Value t152866[] = {listed({listed({Value(3.95), Value(3.0)}), listed({Value(4.5), Value(1.85)}), listed({Value(4.3), Value(1.7)}), listed({Value(3.7), Value(1.7)}), listed({Value(3.7), Value(3.0)})}), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t152865, NM(487), SITE(92460), t152866, uint32_t(2)); }); });
(void)({ const Value t152867 = P15_65900; ({ const Value t152868[] = {Value(4.6), Value(0.9), Value(2.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.5)}; invoke(t152867, NM(133), SITE(92461), t152868, uint32_t(6)); }); });
}
}
if ((e_65896 == 1.0)) {
(void)({ const Value t152869 = P15_65900; ({ const Value t152870[] = {listed({listed({listed({Value((-1.4)), Value(3.3)}), listed({Value(0.2), Value(4.4)}), listed({Value((-0.8)), Value(5.1)})})}), get(P15_65900, NM(190), SITE(92462)), Value(1.0)}; invoke(t152869, NM(210), SITE(92463), t152870, uint32_t(3)); }); });
}
}
} }
(void)({ c2_65889; undefined; });
const Value t152873 = listOf(({ const Value t152871 = T6_65885; ({ const Value t152872[] = {Value((num(get(q2_65884, NM(103), SITE(92464))) - 40.0))}; invoke(t152871, NM(81), SITE(92465), t152872, uint32_t(1)); }); })); Value a2_65892 = element(t152873, 0.0); Value y02_65893 = element(t152873, 1.0); const Value t152876 = listOf(({ const Value t152874 = T6_65885; ({ const Value t152875[] = {add(get(q2_65884, NM(103), SITE(92466)), Value(40.0))}; invoke(t152874, NM(81), SITE(92467), t152875, uint32_t(1)); }); })); Value b_65894 = element(t152876, 0.0); Value y12_65895 = element(t152876, 1.0);
(void)({ const Value t152877 = c2_65889; invoke(t152877, NM(119), SITE(92468), nullptr, uint32_t(0)); });
(void)({ const Value t152878 = c2_65889; ({ const Value t152879[] = {a2_65892, add(y02_65893, Value(0.5))}; invoke(t152878, NM(326), SITE(92469), t152879, uint32_t(2)); }); });
(void)({ const Value t152880 = c2_65889; ({ const Value t152881[] = {b_65894, add(y12_65895, Value(0.5))}; invoke(t152880, NM(276), SITE(92470), t152881, uint32_t(2)); }); });
(void)({ const Value t152884 = ({ const Value t152882 = T6_65885; ({ const Value t152883[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t152882, NM(204), SITE(92471), t152883, uint32_t(1)); }); }); set(c2_65889, NM(289), t152884, SITE(92472)); t152884; });
(void)({ const double t152885 = 1.0; set(c2_65889, NM(290), Value(t152885), SITE(92473)); t152885; });
(void)({ const Value t152886 = c2_65889; invoke(t152886, NM(291), SITE(92474), nullptr, uint32_t(0)); });
return undefined;
}
// function 46903
Value w10135(const Call& c) { (void)c;     Value e_66014 = c[0]; 
return listed({listed({Value(((-num(e_66014)) * 0.8)), Value(1.0)}), listed({Value(((-0.35) - (num(e_66014) * 0.8))), Value(0.05)})});
}
// species 47353
Value w10165(const Call& c) { (void)c;     Value r4_66160 = c[0]; 
return (less(r4_66160, Value(0.5), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : (less(r4_66160, Value(0.62), 0) ? listed({TX(1982), Value(13.0), Value(20.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// function 48622
Value w10205(const Call& c) { (void)c;     Value R6_66252 = c[0]; 
return Value((equal(get(R6_66252, NM(1641), SITE(93034)), TX(2140)) ? 1.0 : 0.0));
}
// postOff 48740
Value w10214(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66282 = c[0]; Value side8_66283 = c[1]; 
return Value(Jmax(0.8, (2.4 - num(({ const Value t153784[] = {q2_66282, side8_66283}; call(G.paved_1511, undefined, t153784, uint32_t(2)); })))));
}
// function 49702
Value w10322(const Call& c) { (void)c;     Value p2_66828 = c[0]; Value q2_66829 = c[1]; 
return Value(({ Value t154883 = get(p2_66828, NM(473), SITE(93769)); (num(t154883) - num(get(q2_66829, NM(473), SITE(93770)))); }));
}
// rings 50087
Value w10367(const Call& c) { Globals& G = *now_; (void)c;     Value wide4_67084 = c[0]; 
return ({ Value t155249 = G.RINGS_1586; element(t155249, Jmax(1.0, Jmin(8.0, std::ceil((num(wide4_67084) / 1.6))))); });
}
// lat 52285
Value w10540(const Call& c) { Globals& G = *now_; (void)c;     Value d_67674 = c[0]; Value u_67675 = c[1]; 
return Value(({ double t156678 = ({ Value t156674 = ({ const Value t156672[] = {d_67674}; call(G.slip_1428, undefined, t156672, uint32_t(1)); }); (num(t156674) * num(({ const Value t156673[] = {u_67675, get(G.STOP_1423, NM(442), SITE(95308))}; call(G.min2_1738, undefined, t156673, uint32_t(2)); }))); }); (t156678 + ({ Value t156677 = ({ const Value t156675[] = {Value(0.0), Value((num(u_67675) - num(get(G.STOP_1423, NM(442), SITE(95309)))))}; call(G.max2_1739, undefined, t156675, uint32_t(2)); }); (num(t156677) * num(({ const Value t156676[] = {d_67674}; call(G.beside2_1750, undefined, t156676, uint32_t(1)); }))); })); }));
}
// at19 52483
Value f10563(Value l_67761, Value q3_67751, double mid6_67738, Value T6_67750, double far8_67752) { Globals& G = *now_; 
return f920(q3_67751, element(G.YARD_1743, l_67761), Value(mid6_67738), T6_67750, Value(far8_67752), MISSING, undefined, undefined, undefined);
}
// lane 52534
Value w10573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67775 = c[0]; 
return (equal(o_67775, get(self, NM(807), SITE(95505))) ? Value(({ Value t156900 = get(o_67775, NM(143), SITE(95497)); Jmax(num(t156900), num((less(get(o_67775, NM(143), SITE(95499)), Value(0.0), 0) ? get(o_67775, NM(143), SITE(95498)) : Value(0.0)))); })) : (less(get(o_67775, NM(370), SITE(95504)), Value(0.0), 1) ? get(o_67775, NM(81), SITE(95500)) : ({ Value t156901 = get(o_67775, NM(81), SITE(95501)); add(t156901, get(get(o_67775, NM(779), SITE(95502)), NM(302), SITE(95503))); })));
}
// constructor 52879
Value w10603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67958 = c[0]; 
(void)({ const Value t157375 = T6_67958; set(self, NM(807), t157375, SITE(96051)); t157375; });
(void)({ const Value t157376 = construct(global(NM(653), SITE(96052)), nullptr, uint32_t(0)); set(self, NM(710), t157376, SITE(96053)); t157376; });
(void)({ const Value t157377 = Value(array()); set(self, NM(117), t157377, SITE(96054)); t157377; });
Value w_67959 = get(T6_67958, NM(4), SITE(96055));
(void)({ const Value t157378 = Value(function(w10604, "", 1, {w_67959, T6_67958}, 2)); set(w_67959, NM(1781), t157378, SITE(96056)); t157378; });
return self;
}
// rail 53766
Value w10689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68431 = c[0]; Value far8_68432 = c[1]; 
Value w_68433 = get(get(self, NM(807), SITE(97055)), NM(4), SITE(97056));
{ double i_68434 = std::floor(({ double t158413 = (num(s2_68431) - 4.0); (t158413 / G.CELL7_1813); })); double e_68435 = std::floor(({ Value t158414 = add(s2_68431, far8_68432); (num(t158414) / G.CELL7_1813); }));
for (; (i_68434 <= e_68435); (i_68434 = (i_68434 + 1.0))) {
{
Value r4_68436 = ({ const Value t158415 = get(self, NM(1848), SITE(97057)); ({ const Value t158416[] = {Value(i_68434)}; invoke(t158415, NM(75), SITE(97058), t158416, uint32_t(1)); }); });
if (({ Value t158417 = r4_68436; equal(t158417, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1848), SITE(97059)), NM(111), SITE(97060)), Value(900.0), 1)) {
(void)({ const Value t158418 = get(self, NM(1848), SITE(97061)); invoke(t158418, NM(478), SITE(97062), nullptr, uint32_t(0)); });
}
(void)(r4_68436 = Value((less(get(({ const Value t158419 = w_68433; ({ const Value t158420[] = {Value(({ double t158421 = i_68434; (t158421 * G.CELL7_1813); }))}; invoke(t158419, NM(661), SITE(97063), t158420, uint32_t(1)); }); }), NM(740), SITE(97064)), Value(0.02), 1) || less(get(({ const Value t158422 = w_68433; ({ const Value t158423[] = {Value((({ double t158425 = ({ double t158424 = i_68434; (t158424 * G.CELL7_1813); }); (t158425 + G.CELL7_1813); }) - 1.0))}; invoke(t158422, NM(661), SITE(97065), t158423, uint32_t(1)); }); }), NM(740), SITE(97066)), Value(0.02), 1))));
(void)({ const Value t158426 = get(self, NM(1848), SITE(97067)); ({ const Value t158427[] = {Value(i_68434), r4_68436}; invoke(t158426, NM(76), SITE(97068), t158427, uint32_t(2)); }); });
}
}
if (truthy(r4_68436)) {
return Value(Jmax(0.0, (({ double t158428 = i_68434; (t158428 * G.CELL7_1813); }) - num(s2_68431))));
}
}
} }
return null;
}
// constructor 54687
Value w10746(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_68863 = c[0]; 
(void)({ const Value t159815 = T6_68863; set(self, NM(807), t159815, SITE(98526)); t159815; });
(void)({ const Value t159816 = self; invoke(t159816, NM(1398), SITE(98527), nullptr, uint32_t(0)); });
(void)({ const Value t159817 = made(SHAPE(1672), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1973), t159817, SITE(98528)); t159817; });
return self;
}
// over 54716
Value w10750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68872 = c[0]; 
return Value((({ Value t159857 = ({ const Value t159855 = self; ({ const Value t159856[] = {o_68872, Value(0.02)}; invoke(t159855, NM(1328), SITE(98566), t159856, uint32_t(2)); }); }); less(t159857, get(o_68872, NM(81), SITE(98567)), 2); }) || ({ Value t159861 = ({ double t159860 = ({ Value t159858 = get(o_68872, NM(81), SITE(98568)); (num(t159858) * G.LANE4_1825); }); add(Value(t159860), ({ const Value t159859[] = {o_68872}; call(G.halfOf_1802, undefined, t159859, uint32_t(1)); })); }); less(t159861, get(self, NM(526), SITE(98569)), 0); })));
}
// within2 55016
Value w10773(const Call& c) { (void)c;     Value d_69000 = c[0]; Value l_69001 = c[1]; 
return Value((({ Value t160261 = element(l_69001, 0.0); less(t160261, element(l_69001, 1.0), 2); }) ? (less(d_69000, element(l_69001, 0.0), 3) && less(d_69000, element(l_69001, 1.0), 2)) : (less(d_69000, element(l_69001, 0.0), 3) || less(d_69000, element(l_69001, 1.0), 2))));
}
// function 55422
Value w10816(const Call& c) { (void)c;   Box* x_69175 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_69173 = c.fn->held_()[1];  Value q2_69180 = c[0]; 
return Value(((({ Value t160825 = get(q2_69180, NM(3100), SITE(99582)); equal(t160825, x_69175->v); }) && !equal(q2_69180, o_69173)) && ({ Value t160826 = get(q2_69180, NM(103), SITE(99583)); less(t160826, get(o_69173, NM(103), SITE(99584)), 1); })));
}
// end 56966
Value w10889(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_69655 = c[0]; 
return Value(({ Value t162497 = ({ const Value t162491[] = {Value(({ double t162496 = ({ Value t162495 = ({ Value t162494 = add(i_69655, Value(0.15)); add(t162494, Value((0.7 * num(({ const Value t162492 = self; ({ const Value t162493[] = {Value(0.0), i_69655}; invoke(t162492, NM(140), SITE(101717), t162493, uint32_t(2)); }); }))))); }); (num(t162495) * G.G7_1909); }); (t162496 / G.STEP5_1904); }))}; call(G.round7_1911, undefined, t162491, uint32_t(1)); }); (num(t162497) * G.STEP5_1904); }));
}
// section 56969
Value w10890(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69656 = c[0]; 
Value i_69657 = add(({ const Value t162498[] = {Value((num(s2_69656) / G.G7_1909))}; call(G.floor_1910, undefined, t162498, uint32_t(1)); }), Value(1.0));
while ((less(({ const Value t162499 = self; ({ const Value t162500[] = {i_69657}; invoke(t162499, NM(101), SITE(101718), t162500, uint32_t(1)); }); }), s2_69656, 1) || less(({ const Value t162501 = self; ({ const Value t162502[] = {Value(1.0), i_69657}; invoke(t162501, NM(140), SITE(101719), t162502, uint32_t(2)); }); }), Value(0.24), 0))) {
(i_69657 = Value((num(i_69657) - 1.0)));
}
return i_69657;
}
// function 56976
Value w10892(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_69660 = c.fn->held_()[0]; const Value side8_69659 = c.fn->held_()[1];   
double x_69662 = ({ double t162508 = (num(n3_69660) * G.STEP5_1904); (t162508 + (G.STEP5_1904 / 2.0)); }); Value w_69663 = get(self, NM(4), SITE(101722)); double q2_69664 = (less(side8_69659, Value(0.0), 0) ? 370.0 : 0.0); Value i_69665 = ({ const Value t162509 = self; ({ const Value t162510[] = {Value((x_69662 + q2_69664))}; invoke(t162509, NM(2870), SITE(101723), t162510, uint32_t(1)); }); }); Value h4_69666 = Value(function(w10893, "h4", 1, {side8_69659, i_69665, self}, 2)); Value N8_69667 = ({ const Value t162511 = self; ({ const Value t162512[] = {Value(x_69662)}; invoke(t162511, NM(1485), SITE(101724), t162512, uint32_t(1)); }); }); Value over25_69668 = ({ const Value t162513 = get(N8_69667, NM(1797), SITE(101725)); ({ const Value t162514[] = {Value(function(w10894, "", 1, {Value(x_69662)}, 2))}; invoke(t162513, NM(208), SITE(101726), t162514, uint32_t(1)); }); }); Value bri_69669 = ({ const bool t162517 = !truthy(over25_69668); !t162517 ? Value(t162517) : ({ const Value t162515 = get(N8_69667, NM(1813), SITE(101727)); ({ const Value t162516[] = {Value(function(w10895, "", 1, {Value(x_69662)}, 2))}; invoke(t162515, NM(208), SITE(101728), t162516, uint32_t(1)); }); }); }); Value t0_69670 = ({ const Value t162518 = w_69663; ({ const Value t162519[] = {Value(x_69662)}; invoke(t162518, NM(93), SITE(101729), t162519, uint32_t(1)); }); }); Value made5_69671 = (truthy(over25_69668) ? TX(43) : t0_69670);
Value kind3_69672 = undefined;
Value key7_69673 = ({ Value t162524 = add(add((truthy(over25_69668) ? add(TX(73), ({ const Value t162520[] = {get(over25_69668, NM(103), SITE(101730))}; call(G.round7_1911, undefined, t162520, uint32_t(1)); })) : (truthy(bri_69669) ? add(TX(74), ({ const Value t162521[] = {get(bri_69669, NM(103), SITE(101731))}; call(G.round7_1911, undefined, t162521, uint32_t(1)); })) : i_69665)), made5_69671), side8_69659); add(t162524, ((equal(made5_69671, TX(42)) || equal(made5_69671, TX(613))) ? get(({ const Value t162522 = w_69663; ({ const Value t162523[] = {Value(x_69662)}; invoke(t162522, NM(665), SITE(101732), t162523, uint32_t(1)); }); }), NM(91), SITE(101733)) : TX(2))); }); Value was_69674 = get(self, NM(1294), SITE(101734));
if (equal(({ Value t162526; t162526 = ({ const Value t162527 = was_69674; if (t162527.none()) goto L162525; get(t162527, NM(221), SITE(101735)); }); L162525: t162526; }), key7_69673)) {
return was_69674;
}
if (truthy(over25_69668)) {
(void)(kind3_69672 = TX(2304));
} else {
if ((equal(made5_69671, TX(42)) || equal(made5_69671, TX(613)))) {
(void)(kind3_69672 = made5_69671);
} else {
if (truthy(bri_69669)) {
(void)(kind3_69672 = TX(1806));
} else {
if (equal(made5_69671, TX(46))) {
(void)(kind3_69672 = TX(46));
} else {
if (equal(made5_69671, TX(44))) {
(void)(kind3_69672 = TX(1960));
} else {
{
Value u_69682 = ({ const Value t162528[] = {Value(2.0)}; call(h4_69666, undefined, t162528, uint32_t(1)); });
(void)(kind3_69672 = TX(287));
for (Walk t162529(({ const Value t162531 = global(NM(50), SITE(101736)); ({ const Value t162532[] = {({ const Value t162533 = element(G.LEAN2_1920, made5_69671); truthy(t162533) ? t162533 : get(get(self, NM(1204), SITE(101737)), NM(845), SITE(101738)); })}; invoke(t162531, NM(71), SITE(101739), t162532, uint32_t(1)); }); })); t162529.next();) { const Value t162530 = listOf(t162529.now()); Value a2_69683 = element(t162530, 0.0); Value p_69684 = element(t162530, 1.0);
if (less((u_69682 = Value((num(u_69682) - num(p_69684)))), Value(0.0), 0)) {
{
(void)(kind3_69672 = a2_69683);
break;
}
}
}
}
}
}
}
}
}
Value H7_69675 = ({ Value t162534 = G.HOW3_1919; element(t162534, kind3_69672); }); Value C7_69676 = ({ const Value t162536 = ({ Value t162535 = G.CONC_1917; element(t162535, get(self, NM(80), SITE(101740))); }); truthy(t162536) ? t162536 : get(G.CONC_1917, NM(816), SITE(101741)); }); Value tone3_69677 = ((equal(kind3_69672, TX(42)) || equal(kind3_69672, TX(613))) ? ({ const Value t162537[] = {({ const Value t162538[] = {get(w_69663, NM(104), SITE(101742)), ({ const Value t162539 = w_69663; ({ const Value t162540[] = {Value(x_69662)}; invoke(t162539, NM(665), SITE(101743), t162540, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t162538, uint32_t(2)); }), Value((0.93 + (0.12 * num(({ const Value t162541[] = {Value(3.0)}; call(h4_69666, undefined, t162541, uint32_t(1)); })))))}; call(G.times_1922, undefined, t162537, uint32_t(2)); }) : ((equal(kind3_69672, TX(46)) || equal(kind3_69672, TX(1960))) ? ({ const Value t162542[] = {C7_69676, ({ const Value t162543[] = {Value(3.0)}; call(h4_69666, undefined, t162543, uint32_t(1)); })}; call(G.pick3_1921, undefined, t162542, uint32_t(2)); }) : ({ const Value t162544[] = {({ const Value t162549 = ({ Value t162548 = get(self, NM(807), SITE(101744)); element(t162548, ({ const Value t162547 = ({ Value t162546 = made(SHAPE(1687), {TX(11866), TX(11866), TX(287), (less(({ const Value t162545[] = {Value(9.0)}; call(h4_69666, undefined, t162545, uint32_t(1)); }), Value(0.4), 0) ? TX(5259) : TX(287))}); element(t162546, kind3_69672); }); truthy(t162547) ? t162547 : kind3_69672; })); }); truthy(t162549) ? t162549 : get(get(self, NM(807), SITE(101745)), NM(704), SITE(101746)); }), ({ const Value t162550[] = {Value(3.0)}; call(h4_69666, undefined, t162550, uint32_t(1)); })}; call(G.pick3_1921, undefined, t162544, uint32_t(2)); }))); double k0_69678 = (equal(kind3_69672, TX(2304)) ? 0.9 : (0.97 + (0.06 * num(({ const Value t162551[] = {Value(4.0)}; call(h4_69666, undefined, t162551, uint32_t(1)); })))));
return ({ const Value t162559 = made(SHAPE(1688), {key7_69673, i_69665, made5_69671, kind3_69672, ({ const Value t162552[] = {tone3_69677, Value(k0_69678)}; call(G.times_1922, undefined, t162552, uint32_t(2)); }), ({ const Value t162553[] = {({ Value t162555 = get(H7_69675, NM(193), SITE(101747)); add(t162555, Value(((num(({ const Value t162554[] = {Value(5.0)}; call(h4_69666, undefined, t162554, uint32_t(1)); })) - 0.5) * 0.22))); }), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t162553, uint32_t(3)); }), Value(({ Value t162557 = get(H7_69675, NM(150), SITE(101748)); (num(t162557) * (0.8 + (0.4 * num(({ const Value t162556[] = {Value(6.0)}; call(h4_69666, undefined, t162556, uint32_t(1)); }))))); })), get(H7_69675, NM(1723), SITE(101749)), Value((truthy(get(get(self, NM(1204), SITE(101750)), NM(564), SITE(101751))) ? (0.5 + (0.5 * num(({ const Value t162558[] = {Value(7.0)}; call(h4_69666, undefined, t162558, uint32_t(1)); })))) : 0.0))}); set(self, NM(1294), t162559, SITE(101752)); t162559; });
}
// function 57309
Value w10960(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_70056 = c.fn->held_()[0]; const Value dirt2_70063 = c.fn->held_()[1]; const Value area6_70059 = c.fn->held_()[2]; const Value j_70055 = c.fn->held_()[3];  Value h4_70065 = c[0]; 
Value X_70066 = add(S03_70056, Value(({ Value t163231 = ({ const Value t163230[] = {Value(0.0)}; call(h4_70065, undefined, t163230, uint32_t(1)); }); (num(t163231) * G.CELL8_1903); }))); double l_70067 = (5.0 + (14.0 * num(({ const Value t163232[] = {Value(1.0)}; call(h4_70065, undefined, t163232, uint32_t(1)); })))); Value o_70068 = ({ Value t163234 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t163234, double(i32((num(({ const Value t163233[] = {Value(2.0)}; call(h4_70065, undefined, t163233, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
if (truthy(({ const Value t163237 = ({ const Value t163235[] = {X_70066}; call(dirt2_70063, undefined, t163235, uint32_t(1)); }); !truthy(t163237) ? t163237 : ({ const Value t163236[] = {add(X_70066, Value(l_70067))}; call(dirt2_70063, undefined, t163236, uint32_t(1)); }); }))) {
(void)({ const Value t163238[] = {({ const Value t163239 = self; ({ const Value t163240[] = {add(X_70066, Value((l_70067 / 2.0))), o_70068, Value((0.45 + (0.5 * num(({ const Value t163241[] = {Value(3.0)}; call(h4_70065, undefined, t163241, uint32_t(1)); }))))), Value((l_70067 / 1.6)), ({ double t163244 = (num(j_70055) * 3.0); add(Value(t163244), ({ const Value t163242[] = {Value((num(({ const Value t163243[] = {Value(4.0)}; call(h4_70065, undefined, t163243, uint32_t(1)); })) * 900.0))}; call(G.floor_1910, undefined, t163242, uint32_t(1)); })); })}; invoke(t163239, NM(1958), SITE(102007), t163240, uint32_t(5)); }); }), Value((less(({ const Value t163245[] = {Value(5.0)}; call(h4_70065, undefined, t163245, uint32_t(1)); }), Value(0.5), 0) ? 0.9 : 1.07)), made(SHAPE(287), {Value(3.0)})}; call(area6_70059, undefined, t163238, uint32_t(3)); });
}
return undefined;
}
// bumps 57401
Value w10980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_70158 = c[0]; Value b_70159 = c[1]; 
Value out10_70160 = Value(array());
{ Box* j_70161 = box(({ const Value t163429[] = {Value((num(a2_70158) / G.CELL8_1903))}; call(G.floor_1910, undefined, t163429, uint32_t(1)); }));
for (bool t163428 = false;; t163428 = true) { if (t163428) { j_70161 = box(j_70161->v); (j_70161->v = Value((num(j_70161->v) + 1.0)));
 } if (!less(Value(({ Value t163430 = j_70161->v; (num(t163430) * G.CELL8_1903); })), b_70159, 0)) break;
for (Walk t163431(({ const Value t163432 = self; ({ const Value t163433[] = {get(self, NM(365), SITE(102088)), j_70161->v, Value(function(w10981, "", 0, {Value(reinterpret_cast<uint64_t>(j_70161), 0), self}, 2)), Value(200.0)}; invoke(t163432, NM(400), SITE(102089), t163433, uint32_t(4)); }); })); t163431.next();) { Value s2_70169 = t163431.now();
if (((less(s2_70169, a2_70158, 3) && less(s2_70169, b_70159, 0)) && (!truthy(lengthOf(out10_70160, SITE(102090))) || ((num(s2_70169) - num(({ const Value t163434 = out10_70160; ({ const Value t163435[] = {Value((-1.0))}; invoke(t163434, NM(81), SITE(102091), t163435, uint32_t(1)); }); }))) > 70.0)))) {
(void)({ const Value t163436 = out10_70160; ({ const Value t163437[] = {s2_70169}; invoke(t163436, NM(2), SITE(102092), t163437, uint32_t(1)); }); });
}
}
} }
return out10_70160;
}
// aim 57563
Value w11054(const Call& c) { Globals& G = *now_; (void)c;     Value t_70275 = c[0]; 
return made(SHAPE(1728), {listed({Value(0.55), Value((-0.02))}), listed({Value(0.5), Value((-0.05))}), Value(0.06), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value((0.02 * num(({ const Value t163629[] = {Value((num(t_70275) * 3.0))}; call(G.sin4_1932, undefined, t163629, uint32_t(1)); }))))});
}
// creep 57642
Value w11108(const Call& c) { Globals& G = *now_; (void)c;     Value t_70332 = c[0]; 
return made(SHAPE(1748), {Value(0.2), Value(((-num(G.PI3_1937)) / 2.0)), Value(1.0), listed({Value(0.3), Value((0.16 + (0.05 * num(({ const Value t163720[] = {Value((num(t_70332) * 5.0))}; call(G.sin4_1932, undefined, t163720, uint32_t(1)); })))))}), listed({Value(0.26), Value(0.04)}), listed({listed({Value(0.12), Value((-0.74))}), listed({Value((-0.02)), Value((-0.72))})}), Value((-0.1))});
}
// function 63107
Value w11280(const Call& c) { Globals& G = *now_; (void)c;   const Value front7_71078 = c.fn->held_()[0]; const Value id_71076 = c.fn->held_()[1]; const Value i_71077 = c.fn->held_()[2];  Value x_71080 = c[0]; 
if (truthy(front7_71078)) {
return ({ const Value t165702 = element(G.AHEAD_2116, id_71076); !t165702.none() ? t165702 : Value(5.35); });
}
if (equal(id_71076, TX(487))) {
{
Value k_71081 = ({ const Value t165703[] = {get(i_71077, NM(623), SITE(103226)), get(i_71077, NM(716), SITE(103227))}; call(G.pumpsOf_1187, undefined, t165703, uint32_t(2)); });
if (!equal(k_71081, TX(1106))) {
return Value((equal(k_71081, TX(179)) ? 6.0 : 5.75));
}
double n3_71082 = 0.0;
while (((n3_71082 < 3.0) && less(x_71080, element(({ Value t165704 = G.THATCH3_2115; element(t165704, (n3_71082 + 1.0)); }), 0.0), 1))) {
(n3_71082 = (n3_71082 + 1.0));
}
const Value t165706 = listOf(({ Value t165705 = G.THATCH3_2115; element(t165705, n3_71082); })); Value a2_71083 = element(t165706, 0.0); Value h4_71084 = element(t165706, 1.0); const Value t165708 = listOf(({ Value t165707 = G.THATCH3_2115; element(t165707, (n3_71082 + 1.0)); })); Value b_71085 = element(t165708, 0.0); Value j_71086 = element(t165708, 1.0);
return Value((num(add(h4_71084, Value(({ double t165710 = ({ double t165709 = (num(j_71086) - num(h4_71084)); (t165709 * (num(x_71080) - num(a2_71083))); }); (t165710 / (num(b_71085) - num(a2_71083))); })))) - 0.08));
}
}
return ({ const Value t165713 = element(G.TOPS2_2113, id_71076); !t165713.none() ? t165713 : (equal(get(i_71077, NM(256), SITE(103230)), TX(608)) ? Value((5.25 + (num(x_71080) * 0.0136))) : ({ const Value t165712 = ({ Value t165711 = G.OWN3_2114; element(t165711, get(i_71077, NM(256), SITE(103228))); }); !t165712.none() ? t165712 : get(G.OWN3_2114, NM(756), SITE(103229)); })); });
}
// step 63193
Value w11291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_71120 = c[0]; 
(void)({ const Value t165840 = get(st6_71120, NM(219), SITE(103298)); set(self, NM(219), t165840, SITE(103299)); t165840; });
Value f3_71121 = get(st6_71120, NM(685), SITE(103300)); Value i_71122 = ({ Value t165842; t165842 = ({ const Value t165843 = f3_71121; if (t165843.none()) goto L165841; get(t165843, NM(756), SITE(103301)); }); L165841: t165842; }); Value dt_71123 = ({ const Value t165844[] = {Value(({ Value t165846 = get(st6_71120, NM(507), SITE(103302)); (num(t165846) - num(({ const Value t165845 = get(self, NM(507), SITE(103303)); !t165845.none() ? t165845 : get(st6_71120, NM(507), SITE(103304)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp4_264, undefined, t165844, uint32_t(3)); });
(void)({ const Value t165847 = get(st6_71120, NM(507), SITE(103305)); set(self, NM(507), t165847, SITE(103306)); t165847; });
if ((!truthy(i_71122) || (std::fabs(({ Value t165848 = get(st6_71120, NM(103), SITE(103307)); (num(t165848) - num(get(i_71122, NM(103), SITE(103308)))); })) > 420.0))) {
{
(void)({ const double t165849 = 0.0; set(get(self, NM(117), SITE(103309)), NM(82), Value(t165849), SITE(103310)); t165849; });
(void)({ const Value t165850 = null; set(self, NM(532), t165850, SITE(103311)); t165850; });
(void)({ const double t165851 = 0.0; set(self, NM(220), Value(t165851), SITE(103312)); t165851; });
return undefined;
}
}
if (!equal(i_71122, get(self, NM(532), SITE(103313)))) {
{
(void)({ const Value t165852 = i_71122; set(self, NM(532), t165852, SITE(103314)); t165852; });
(void)({ const double t165853 = 0.0; set(get(self, NM(117), SITE(103315)), NM(82), Value(t165853), SITE(103316)); t165853; });
(void)({ const double t165854 = 0.0; set(self, NM(220), Value(t165854), SITE(103317)); t165854; });
(void)({ const double t165855 = 0.0; set(self, NM(113), Value(t165855), SITE(103318)); t165855; });
(void)({ const double t165856 = Jmod(std::floor(num(get(st6_71120, NM(507), SITE(103319)))), 9973.0); set(self, NM(126), Value(t165856), SITE(103320)); t165856; });
(void)({ const Value t165859 = ({ Value t165857 = get(i_71122, NM(83), SITE(103321)); Value t165858 = get(i_71122, NM(103), SITE(103322)); f922(t165857, t165858, get(get(get(self, NM(4), SITE(103323)), NM(104), SITE(103324)), NM(80), SITE(103325))); }); set(self, NM(1001), t165859, SITE(103326)); t165859; });
if (equal(get(i_71122, NM(83), SITE(103327)), TX(55))) {
(void)({ const Value t165860 = self; invoke(t165860, NM(2643), SITE(103328), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t165862 = ({ const Value t165861 = get(f3_71121, NM(1107), SITE(103329)); !t165861.none() ? t165861 : Value((-1.0)); }); set(self, NM(1107), t165862, SITE(103330)); t165862; });
(void)({ const Value t165866 = (less(get(st6_71120, NM(442), SITE(103336)), Value(0.8), 1) ? made(SHAPE(1757), {get(st6_71120, NM(103), SITE(103331)), get(st6_71120, NM(442), SITE(103332)), ({ const Value t165863 = get(st6_71120, NM(85), SITE(103333)); truthy(t165863) ? t165863 : Value(4.5); }), Value(1.9), ({ const Value t165864 = get(st6_71120, NM(296), SITE(103334)); truthy(t165864) ? t165864 : Value(0.0); }), ({ const Value t165865 = get(st6_71120, NM(857), SITE(103335)); truthy(t165865) ? t165865 : Value(0.0); }), Value(true)}) : null); set(self, NM(1077), t165866, SITE(103337)); t165866; });
if (truthy(get(self, NM(1077), SITE(103338)))) {
(void)({ Value t165875 = get(self, NM(1077), SITE(103350)); ({ const Value t165874 = ({ const Value t165867[] = {get(st6_71120, NM(103), SITE(103339)), get(st6_71120, NM(442), SITE(103340)), get(get(self, NM(1077), SITE(103341)), NM(85), SITE(103342)), Value(1.9), ({ Value t165873 = get(get(self, NM(1077), SITE(103343)), NM(857), SITE(103344)); add(t165873, ({ const Value t165868[] = {Value(({ Value t165869 = get(st6_71120, NM(103), SITE(103345)); (num(t165869) - num(get(i_71122, NM(103), SITE(103346)))); })), Value(({ Value t165872 = get(st6_71120, NM(442), SITE(103347)); (num(t165872) / Jmax(0.05, num(({ const Value t165870[] = {Value(({ Value t165871 = get(st6_71120, NM(103), SITE(103348)); (num(t165871) - num(get(i_71122, NM(103), SITE(103349)))); }))}; call(G.slip_1428, undefined, t165870, uint32_t(1)); })))); }))}; call(G.slope_1756, undefined, t165868, uint32_t(2)); })); })}; call(G.box8_1759, undefined, t165867, uint32_t(5)); }); set(t165875, NM(488), t165874, SITE(103351)); t165874; }); });
}
if (truthy(get(st6_71120, NM(504), SITE(103352)))) {
{
(void)({ const Value t165876 = self; const Value t165878 = get(t165876, NM(220), SITE(103353)); const Value t165879 = add(t165878, dt_71123); set(t165876, NM(220), t165879, SITE(103354)); t165879; });
if (!truthy(get(self, NM(113), SITE(103355)))) {
(void)({ const double t165881 = (4.0 + (5.0 * num(({ const Value t165880 = self; invoke(t165880, NM(61), SITE(103356), nullptr, uint32_t(0)); })))); set(self, NM(113), Value(t165881), SITE(103357)); t165881; });
}
Value here3_71126 = lengthOf(({ const Value t165882 = get(self, NM(117), SITE(103358)); ({ const Value t165883[] = {Value(function(w11292, "", 1, {}, 2))}; invoke(t165882, NM(70), SITE(103359), t165883, uint32_t(1)); }); }), SITE(103360));
(void)({ const bool t165886 = (({ Value t165884 = get(self, NM(220), SITE(103361)); less(t165884, get(self, NM(113), SITE(103362)), 1); }) && less(here3_71126, ({ const Value t165885 = get(self, NM(3), SITE(103363)); truthy(t165885) ? t165885 : Value(5.0); }), 0)); set(self, NM(2989), Value(t165886), SITE(103364)); t165886; });
if (truthy(({ const Value t165887 = get(self, NM(2989), SITE(103365)); !truthy(t165887) ? t165887 : Value(!truthy(get(self, NM(2595), SITE(103366)))); }))) {
{
(void)({ const bool t165888 = false; set(self, NM(2989), Value(t165888), SITE(103367)); t165888; });
(void)({ const Value t165893 = ({ Value t165892 = get(self, NM(220), SITE(103368)); add(t165892, Value(({ double t165891 = (11.0 + (26.0 * Jpow(num(({ const Value t165889 = self; invoke(t165889, NM(61), SITE(103369), nullptr, uint32_t(0)); })), 2.0))); (t165891 * num(({ const Value t165890 = get(self, NM(1163), SITE(103370)); truthy(t165890) ? t165890 : Value(1.0); }))); }))); }); set(self, NM(113), t165893, SITE(103371)); t165893; });
(void)({ const Value t165894 = self; invoke(t165894, NM(3141), SITE(103372), nullptr, uint32_t(0)); });
}
}
}
}
Value walkers4_71124 = ({ const Value t165895 = self; invoke(t165895, NM(3142), SITE(103373), nullptr, uint32_t(0)); }); Value M7_71125 = get(self, NM(1077), SITE(103374));
if (truthy(({ const Value t165896 = M7_71125; !truthy(t165896) ? t165896 : Value((std::fabs(num(get(M7_71125, NM(296), SITE(103375)))) > 1.5)); }))) {
{
for (Walk t165897(get(self, NM(117), SITE(103376))); t165897.next();) { Value g_71128 = t165897.now();
if (truthy(({ const Value t165902 = ({ const Value t165900 = get(g_71128, NM(488), SITE(103377)); !truthy(t165900) ? t165900 : Value(!(({ Value t165899 = get(self, NM(507), SITE(103378)); (num(t165899) - num(({ const Value t165898 = get(g_71128, NM(860), SITE(103379)); !t165898.none() ? t165898 : Value((-9.0)); }))); }) < 4.0)); }); !truthy(t165902) ? t165902 : Value(({ Value t165901 = get(M7_71125, NM(488), SITE(103380)); f918(t165901, get(g_71128, NM(488), SITE(103381)), Value((-0.05)), undefined); })); }))) {
{
(void)({ const Value t165903 = get(self, NM(507), SITE(103382)); set(g_71128, NM(860), t165903, SITE(103383)); t165903; });
(void)({ const Value t165908 = made(SHAPE(1758), {({ const Value t165904[] = {Value((0.12 + (std::fabs(({ Value t165905 = get(M7_71125, NM(296), SITE(103384)); (num(t165905) - num(get(g_71128, NM(296), SITE(103385)))); })) * 0.02)))}; call(G.clamp4_264, undefined, t165904, uint32_t(1)); }), Value(({ const double t165907 = Jsign(({ Value t165906 = get(M7_71125, NM(442), SITE(103386)); (num(t165906) - num(get(g_71128, NM(442), SITE(103387)))); })); truthy(t165907) ? t165907 : 1.0; }))}); set(self, NM(1852), t165908, SITE(103388)); t165908; });
(void)({ Value t165910; t165910 = ({ const Value t165911 = self; const Value t165912 = get(t165911, NM(1028), SITE(103389)); if (t165912.none()) goto L165909; ({ const Value t165913[] = {g_71128, Value((30.0 - num(({ const Value t165914[] = {Value(({ Value t165915 = get(g_71128, NM(103), SITE(103390)); (num(t165915) - num(get(i_71122, NM(103), SITE(103391)))); })), get(g_71128, NM(442), SITE(103392))}; call(G.lat_1751, undefined, t165914, uint32_t(2)); }))))}; call(t165912, t165911, t165913, uint32_t(2)); }); }); L165909: t165910; });
}
}
}
}
}
for (Walk t165916(get(self, NM(117), SITE(103393))); t165916.next();) { Value g_71129 = t165916.now();
(void)({ const Value t165918 = ({ const Value t165917[] = {g_71129, get(i_71122, NM(103), SITE(103394))}; call(G.bodyOf2_1772, undefined, t165917, uint32_t(2)); }); set(g_71129, NM(488), t165918, SITE(103395)); t165918; });
}
{ double q2_71130 = 0.0; double n3_71131 = Jmax(1.0, std::ceil((num(dt_71123) / 0.12)));
for (; (q2_71130 < n3_71131); (q2_71130 = (q2_71130 + 1.0))) {
{ double q3_71132 = (num(lengthOf(get(self, NM(117), SITE(103396)), SITE(103397))) - 1.0);
for (; (q3_71132 >= 0.0); (q3_71132 = (q3_71132 - 1.0))) {
(void)({ const Value t165921 = self; ({ const Value t165922[] = {({ Value t165923 = get(self, NM(117), SITE(103398)); element(t165923, q3_71132); }), i_71122, st6_71120, f3_71121, Value((num(dt_71123) / n3_71131)), Value(q3_71132), walkers4_71124}; invoke(t165921, NM(2744), SITE(103399), t165922, uint32_t(7)); }); });
} }
} }
return undefined;
}
// move 63311
Value w11318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71208 = c[0]; Value i_71209 = c[1]; Value st6_71210 = c[2]; Value f3_71211 = c[3]; Value dt_71212 = c[4]; Value n3_71213 = c[5]; Value walkers4_71214 = c[6]; 
if (truthy(({ const Value t166148 = get(g_71208, NM(1594), SITE(103631)); truthy(t166148) ? t166148 : Value(!truthy(dt_71212)); }))) {
return undefined;
}
double hot3_71215 = (truthy(get(g_71208, NM(1164), SITE(103632))) ? 2.6 : 1.0); bool still13_71216 = (less(get(g_71208, NM(174), SITE(103633)), Value(0.0), 3) && !truthy(get(g_71208, NM(1144), SITE(103634)))); double d_71217 = ({ Value t166149 = get(g_71208, NM(103), SITE(103635)); (num(t166149) - num(get(i_71209, NM(103), SITE(103636)))); }); bool rest5_71218 = equal(get(i_71209, NM(83), SITE(103637)), TX(55)); Value home2_71219 = (rest5_71218 ? TX(17) : get(g_71208, NM(690), SITE(103638)));
if (still13_71216) {
{
(void)({ const Value t166150 = g_71208; const Value t166152 = get(t166150, NM(174), SITE(103639)); const Value t166153 = add(t166152, dt_71212); set(t166150, NM(174), t166153, SITE(103640)); t166153; });
(void)({ const bool t166154 = (!truthy(get(g_71208, NM(1175), SITE(103641))) && less(get(g_71208, NM(174), SITE(103642)), Value(0.8), 1)); set(g_71208, NM(172), Value(t166154), SITE(103643)); t166154; });
if ((!truthy(get(g_71208, NM(737), SITE(103644))) && ({ Value t166155 = get(g_71208, NM(174), SITE(103645)); less(t166155, get(g_71208, NM(101), SITE(103646)), 1); }))) {
{
(void)({ const bool t166156 = true; set(g_71208, NM(1144), Value(t166156), SITE(103647)); t166156; });
(void)({ const bool t166157 = false; set(g_71208, NM(172), Value(t166157), SITE(103648)); t166157; });
(void)({ const double t166161 = ({ const double t166160 = ({ const double t166159 = ({ const double t166158 = 0.0; set(g_71208, NM(858), Value(t166158), SITE(103649)); t166158; }); set(g_71208, NM(1877), Value(t166159), SITE(103650)); t166159; }); set(g_71208, NM(3145), Value(t166160), SITE(103651)); t166160; }); set(g_71208, NM(859), Value(t166161), SITE(103652)); t166161; });
}
}
(void)({ const double t166162 = 0.0; set(g_71208, NM(296), Value(t166162), SITE(103653)); t166162; });
(void)({ const double t166163 = (less(get(g_71208, NM(174), SITE(103654)), Value(0.8), 0) ? 1.0 : 0.0); set(g_71208, NM(392), Value(t166163), SITE(103655)); t166163; });
(void)({ const bool t166164 = false; set(g_71208, NM(626), Value(t166164), SITE(103656)); t166164; });
return undefined;
}
}
Value bodies8_71220 = ({ Arr* t166165 = array(1); spread(t166165, get(self, NM(1001), SITE(103657))); Value{t166165}; }); Value own9_71221 = Value(array());
double ahead3_71222 = 1000000000.0;
for (Walk t166166(get(self, NM(117), SITE(103658))); t166166.next();) { Value q2_71238 = t166166.now();
{
if (equal(q2_71238, g_71208)) {
continue;
}
Value same_71239 = ({ const bool t166167 = ((std::fabs(d_71217) > 60.0) && !truthy(get(q2_71238, NM(1594), SITE(103659)))); !t166167 ? Value(t166167) : ((d_71217 > 0.0) ? get(q2_71238, NM(1144), SITE(103660)) : Value((!truthy(get(q2_71238, NM(1144), SITE(103661))) && less(get(q2_71238, NM(174), SITE(103662)), Value(0.0), 0)))); }); bool first4_71240 = (({ Value t166168 = get(q2_71238, NM(103), SITE(103663)); less(t166168, get(g_71208, NM(103), SITE(103664)), 1); }) || (({ Value t166169 = get(q2_71238, NM(103), SITE(103665)); equal(t166169, get(g_71208, NM(103), SITE(103666))); }) && ({ Value t166170 = get(q2_71238, NM(516), SITE(103667)); less(t166170, get(g_71208, NM(516), SITE(103668)), 1); })));
if (truthy(({ const Value t166171 = same_71239; !truthy(t166171) ? t166171 : Value(first4_71240); }))) {
(void)(ahead3_71222 = ({ double t166175 = ahead3_71222; Jmin(t166175, (({ double t166174 = ({ Value t166172 = get(q2_71238, NM(103), SITE(103669)); (num(t166172) - num(get(g_71208, NM(103), SITE(103670)))); }); (t166174 - (num(({ Value t166173 = get(q2_71238, NM(85), SITE(103671)); add(t166173, get(g_71208, NM(85), SITE(103672))); })) / 2.0)); }) - 2.5)); }));
}
if (truthy(({ const Value t166177 = ({ const Value t166176 = same_71239; !truthy(t166176) ? t166176 : Value(!first4_71240); }); !truthy(t166177) ? t166177 : Value(!less(get(g_71208, NM(158), SITE(103673)), Value(0.0), 1)); }))) {
continue;
}
(void)({ const Value t166178 = bodies8_71220; ({ const Value t166179[] = {q2_71238}; invoke(t166178, NM(2), SITE(103674), t166179, uint32_t(1)); }); });
if (truthy(get(q2_71238, NM(610), SITE(103675)))) {
for (Walk t166180(get(get(q2_71238, NM(610), SITE(103676)), NM(117), SITE(103677))); t166180.next();) { Value e_71241 = t166180.now();
(void)({ const Value t166181 = own9_71221; ({ const Value t166182[] = {e_71241}; invoke(t166181, NM(2), SITE(103678), t166182, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(self, NM(1077), SITE(103679)))) {
(void)({ const Value t166183 = bodies8_71220; ({ const Value t166184[] = {get(self, NM(1077), SITE(103680))}; invoke(t166183, NM(2), SITE(103681), t166184, uint32_t(1)); }); });
}
Value all6_71223 = ({ Arr* t166185 = array(2); spread(t166185, bodies8_71220); spread(t166185, walkers4_71214); Value{t166185}; }); Value U2_71224 = ({ Value t166186 = G.YARD_1743; element(t166186, get(g_71208, NM(428), SITE(103682))); }); bool straight5_71225 = ((!truthy(get(g_71208, NM(610), SITE(103683))) && (std::fabs((num(get(g_71208, NM(442), SITE(103684))) - num(U2_71224))) < 0.21)) && (std::fabs(num(get(g_71208, NM(857), SITE(103685)))) < 0.065)); Value goal_71226 = (truthy(get(g_71208, NM(1144), SITE(103689))) ? add(({ Value t166187 = get(i_71209, NM(103), SITE(103686)); add(t166187, get(G.STOP_1423, NM(123), SITE(103687))); }), Value(300.0)) : get(g_71208, NM(1132), SITE(103688))); double near14_71227 = Jmax(0.0, (num(goal_71226) - num(get(g_71208, NM(103), SITE(103690)))));
if (less(get(g_71208, NM(158), SITE(103691)), Value(0.0), 1)) {
{
if (!truthy(({ const Value t166188 = self; ({ const Value t166189[] = {g_71208, i_71209, all6_71223, Value(0.7)}; invoke(t166188, NM(1507), SITE(103692), t166189, uint32_t(4)); }); }))) {
{
(void)({ const double t166190 = 0.0; set(g_71208, NM(158), Value(t166190), SITE(103693)); t166190; });
(void)({ const double t166191 = 0.0; set(g_71208, NM(296), Value(t166191), SITE(103694)); t166191; });
(void)({ const double t166192 = 0.3; set(g_71208, NM(3146), Value(t166192), SITE(103695)); t166192; });
}
} else {
{
(void)({ const double t166195 = ({ double t166194 = ({ Value t166193 = get(g_71208, NM(296), SITE(103696)); (num(t166193) - (1.2 * num(dt_71212))); }); Jmax(Jmax((-1.1), t166194), (-std::sqrt(((2.0 * 0.9) * num(get(g_71208, NM(158), SITE(103697))))))); }); set(g_71208, NM(296), Value(t166195), SITE(103698)); t166195; });
double q2_71242 = (num(get(g_71208, NM(296), SITE(103699))) * num(dt_71212));
(void)({ const Value t166196 = g_71208; const Value t166198 = get(t166196, NM(158), SITE(103700)); const Value t166199 = add(t166198, Value(q2_71242)); set(t166196, NM(158), t166199, SITE(103701)); t166199; });
(void)({ const double t166200 = 0.0; set(g_71208, NM(392), Value(t166200), SITE(103702)); t166200; });
if (!truthy(({ const Value t166201 = self; ({ const Value t166202[] = {g_71208, get(g_71208, NM(442), SITE(103703)), Value(q2_71242), Value(1.0), i_71209, all6_71223, dt_71212}; invoke(t166201, NM(691), SITE(103704), t166202, uint32_t(7)); }); }))) {
{
(void)({ const double t166203 = 0.0; set(g_71208, NM(158), Value(t166203), SITE(103705)); t166203; });
(void)({ const double t166204 = 0.0; set(g_71208, NM(296), Value(t166204), SITE(103706)); t166204; });
(void)({ const double t166205 = 0.4; set(g_71208, NM(3146), Value(t166205), SITE(103707)); t166205; });
return undefined;
}
}
if (less(get(g_71208, NM(158), SITE(103708)), Value(0.03), 0)) {
{
(void)({ const double t166206 = 0.0; set(g_71208, NM(158), Value(t166206), SITE(103709)); t166206; });
(void)({ const double t166207 = 0.0; set(g_71208, NM(296), Value(t166207), SITE(103710)); t166207; });
(void)({ const double t166208 = 0.0; set(g_71208, NM(3146), Value(t166208), SITE(103711)); t166208; });
}
}
return undefined;
}
}
}
}
Value p_71228 = (truthy(get(g_71208, NM(610), SITE(103720))) ? ({ Value t166209 = get(i_71209, NM(103), SITE(103712)); f920(g_71208, U2_71224, t166209, all6_71223, Value(9.0), 0.0, get(get(g_71208, NM(610), SITE(103713)), NM(2059), SITE(103714)), null, Value(true)); }) : (straight5_71225 ? ({ Value t166213 = get(i_71209, NM(103), SITE(103715)); Value t166214 = ({ Arr* t166210 = array(3); spread(t166210, bodies8_71220); spread(t166210, own9_71221); spread(t166210, walkers4_71214); Value{t166210}; }); Value t166215 = ({ const Value t166211[] = {Value(((({ Value t166212 = get(g_71208, NM(296), SITE(103716)); (num(t166212) * num(get(g_71208, NM(296), SITE(103717)))); }) / (3.0 * hot3_71215)) + 9.0)), Value(12.0), Value(95.0)}; call(G.clamp4_264, undefined, t166211, uint32_t(3)); }); Value t166216 = ({ 0.0; undefined; }); f920(g_71208, U2_71224, t166213, t166214, t166215, 0.0, t166216, null, Value(less(get(g_71208, NM(858), SITE(103718)), Value(3.0), 1))); }) : made(SHAPE(1763), {Value(0.0), ({ const Value t166217 = get(g_71208, NM(860), SITE(103719)); truthy(t166217) ? t166217 : null; })})));
Value hit3_71229 = get(p_71228, NM(860), SITE(103721)); Value stands5_71230 = ({ const Value t166219 = hit3_71229; !truthy(t166219) ? t166219 : Value((std::fabs(num(({ const Value t166218 = get(hit3_71229, NM(296), SITE(103722)); truthy(t166218) ? t166218 : Value(0.0); }))) < 0.3)); });
(void)({ const Value t166220 = get(p_71228, NM(710), SITE(103723)); set(g_71208, NM(710), t166220, SITE(103724)); t166220; });
(void)({ const Value t166221 = hit3_71229; set(g_71208, NM(860), t166221, SITE(103725)); t166221; });
(void)({ const Value t166226 = (truthy(({ const bool t166225 = !straight5_71225; t166225 ? Value(t166225) : ({ const Value t166224 = ({ const Value t166223 = hit3_71229; !truthy(t166223) ? t166223 : Value(less(get(p_71228, NM(710), SITE(103727)), Value(Jmin(near14_71227, 26.0)), 0)); }); !truthy(t166224) ? t166224 : stands5_71230; }); })) ? add(({ const Value t166222 = get(g_71208, NM(1877), SITE(103726)); truthy(t166222) ? t166222 : Value(0.0); }), dt_71212) : Value(0.0)); set(g_71208, NM(1877), t166226, SITE(103728)); t166226; });
(void)({ const double t166228 = (num(({ const Value t166227 = get(g_71208, NM(3146), SITE(103729)); truthy(t166227) ? t166227 : Value(0.0); })) - num(dt_71212)); set(g_71208, NM(3146), Value(t166228), SITE(103730)); t166228; });
if ((less(get(g_71208, NM(1877), SITE(103731)), Value(0.1), 1) && less(get(g_71208, NM(296), SITE(103732)), Value(0.5), 0))) {
{
(void)({ const Value t166230 = add(({ const Value t166229 = get(g_71208, NM(858), SITE(103733)); truthy(t166229) ? t166229 : Value(0.0); }), dt_71212); set(g_71208, NM(858), t166230, SITE(103734)); t166230; });
(void)({ const Value t166232 = g_71208; Value t166231 = get(t166232, NM(3147), SITE(103735)); if (t166231.none()) { t166231 = get(g_71208, NM(374), SITE(103737)); set(t166232, NM(3147), t166231, SITE(103736)); } t166231; });
}
} else {
if ((({ Value t166233 = get(g_71208, NM(3147), SITE(103738)); equal(t166233, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t166234 = get(g_71208, NM(374), SITE(103739)); (num(t166234) - num(get(g_71208, NM(3147), SITE(103740)))); })) > 3.0))) {
{
(void)({ const double t166235 = 0.0; set(g_71208, NM(858), Value(t166235), SITE(103741)); t166235; });
(void)({ const Value t166236 = ({ 0.0; undefined; }); set(g_71208, NM(3147), t166236, SITE(103742)); t166236; });
}
}
}
if (truthy(get(g_71208, NM(610), SITE(103743)))) {
{
if (truthy(({ const Value t166242 = ({ const Value t166238 = ({ const bool t166237 = less(get(g_71208, NM(296), SITE(103744)), Value(0.05), 0); !t166237 ? Value(t166237) : stands5_71230; }); !truthy(t166238) ? t166238 : Value(!truthy(get(hit3_71229, NM(211), SITE(103745)))); }); !truthy(t166242) ? t166242 : Value(less(({ Value t166241 = get(g_71208, NM(610), SITE(103748)); ({ const Value t166240 = add(({ const Value t166239 = get(get(g_71208, NM(610), SITE(103746)), NM(1576), SITE(103747)); truthy(t166239) ? t166239 : Value(0.0); }), dt_71212); set(t166241, NM(1576), t166240, SITE(103749)); t166240; }); }), Value(1.5), 1)); }))) {
{
(void)({ const Value t166243 = null; set(g_71208, NM(610), t166243, SITE(103750)); t166243; });
(void)({ const double t166244 = 0.0; set(g_71208, NM(3146), Value(t166244), SITE(103751)); t166244; });
}
}
}
} else {
if (((less(get(g_71208, NM(3146), SITE(103752)), Value(0.0), 2) && less(get(g_71208, NM(296), SITE(103753)), Value(3.4), 0)) && (std::fabs(d_71217) < 170.0))) {
{
(void)({ const double t166245 = 0.2; set(g_71208, NM(3146), Value(t166245), SITE(103754)); t166245; });
(void)({ const Value t166246 = null; set(g_71208, NM(1521), t166246, SITE(103755)); t166246; });
Value solid3_71243 = ({ Arr* t166247 = array(2); spread(t166247, bodies8_71220); spread(t166247, own9_71221); Value{t166247}; }); Value l_71244 = (rest5_71218 ? listed({TX(17), TX(89)}) : (equal(get(g_71208, NM(690), SITE(103758)), TX(11838)) ? listed({TX(11838), TX(392)}) : ((equal(get(g_71208, NM(690), SITE(103756)), TX(1391)) && !truthy(get(g_71208, NM(1144), SITE(103757)))) ? listed({TX(1391)}) : listed({TX(1565), TX(1391)}))));
if (truthy(({ const Value t166250 = ({ const Value t166249 = ({ const bool t166248 = (std::fabs(d_71217) > (num(get(G.STOP_1423, NM(428), SITE(103759))) - 20.0)); !t166248 ? Value(t166248) : get(g_71208, NM(1144), SITE(103760)); }); !truthy(t166249) ? t166249 : Value(!rest5_71218); }); truthy(t166250) ? t166250 : Value((rest5_71218 && (d_71217 > 30.0))); }))) {
(void)({ const Value t166251 = l_71244; ({ const Value t166252[] = {TX(11838), TX(392)}; invoke(t166251, NM(2), SITE(103761), t166252, uint32_t(2)); }); });
}
if ((less(get(g_71208, NM(3145), SITE(103762)), Value(11.0), 1) && (equal(get(g_71208, NM(690), SITE(103763)), TX(11838)) || (std::fabs(d_71217) > (num(get(G.STOP_1423, NM(428), SITE(103764))) - 20.0))))) {
(void)({ const bool t166253 = true; set(g_71208, NM(452), Value(t166253), SITE(103765)); t166253; });
}
if (truthy(get(g_71208, NM(452), SITE(103766)))) {
(void)({ const Value t166254 = l_71244; ({ const Value t166255[] = {TX(1848), TX(11912)}; invoke(t166254, NM(2), SITE(103767), t166255, uint32_t(2)); }); });
}

Box* plan9_71246 = box(null);
double far_2_71247 = Jmax(24.0, (3.5 * num(get(g_71208, NM(85), SITE(103768)))));
if ((!truthy(get(g_71208, NM(1144), SITE(103769))) && !equal(get(g_71208, NM(428), SITE(103770)), home2_71219))) {
{
Value q2_71254 = f11319(home2_71219, 40.0, 0.0, undefined, g_71208, i_71209, solid3_71243);
if (truthy(({ const Value t166262 = ({ const Value t166257 = q2_71254; !truthy(t166257) ? t166257 : Value(({ Value t166256 = get(get(q2_71254, NM(117), SITE(103771)), NM(101), SITE(103772)); less(t166256, add(get(g_71208, NM(1132), SITE(103773)), Value(1.2)), 2); })); }); !truthy(t166262) ? t166262 : Value(!truthy(({ const Value t166261 = get(q2_71254, NM(860), SITE(103774)); !truthy(t166261) ? t166261 : Value(({ Value t166260 = get(q2_71254, NM(710), SITE(103775)); less(t166260, Value(({ double t166259 = ({ Value t166258 = get(g_71208, NM(1132), SITE(103776)); Jmax(num(t166258), num(get(get(q2_71254, NM(117), SITE(103777)), NM(101), SITE(103778)))); }); (t166259 - num(get(g_71208, NM(103), SITE(103779)))); })), 0); })); }))); }))) {
{
(void)(plan9_71246->v = q2_71254);
(void)({ Value t166265 = plan9_71246->v; ({ const double t166264 = ({ Value t166263 = get(g_71208, NM(1132), SITE(103780)); Jmax(num(t166263), num(add(get(get(q2_71254, NM(117), SITE(103781)), NM(101), SITE(103782)), Value(0.1)))); }); set(t166265, NM(1132), Value(t166264), SITE(103783)); t166264; }); });
}
}
}
}
if ((!truthy(plan9_71246->v) && ((!straight5_71225 || less(get(g_71208, NM(1877), SITE(103784)), Value(0.5), 1)) || less(get(g_71208, NM(3145), SITE(103785)), Value(3.0), 1)))) {
{
Value tights_71256 = (less(get(g_71208, NM(858), SITE(103787)), Value(6.0), 1) ? listed({({ 0.0; undefined; }), Value((0.55 * num(({ const Value t166266[] = {get(g_71208, NM(85), SITE(103786))}; call(G.tight_1761, undefined, t166266, uint32_t(1)); }))))}) : listed({({ 0.0; undefined; })})); double reach9_71257 = (truthy(({ const bool t166270 = less(get(g_71208, NM(296), SITE(103788)), Value(0.1), 0); !t166270 ? Value(t166270) : ({ const Value t166269 = ({ const Value t166268 = ({ const Value t166267 = get(g_71208, NM(1144), SITE(103789)); truthy(t166267) ? t166267 : Value(!straight5_71225); }); truthy(t166268) ? t166268 : Value(!equal(get(g_71208, NM(428), SITE(103790)), home2_71219)); }); truthy(t166269) ? t166269 : Value(less(get(g_71208, NM(1877), SITE(103791)), Value(4.0), 1)); }); })) ? 4.0 : 0.1);
{ Box* r4_71259 = box(Value(0.0));
for (bool t166271 = false;; t166271 = true) { if (t166271) { r4_71259 = box(r4_71259->v); (void)(r4_71259->v = add(r4_71259->v, Value(0.4)));
 } if (!(less(r4_71259->v, Value(reach9_71257), 0) && !truthy(plan9_71246->v))) break;
{
if (truthy(({ const Value t166274 = r4_71259->v; !truthy(t166274) ? t166274 : Value(!truthy(({ const Value t166272 = self; ({ const Value t166273[] = {g_71208, i_71209, all6_71223, add(r4_71259->v, Value(0.5))}; invoke(t166272, NM(1507), SITE(103792), t166273, uint32_t(4)); }); }))); }))) {
{
Value q2_71260 = ({ const bool t166277 = (less(r4_71259->v, Value(2.0), 0) && less(get(g_71208, NM(858), SITE(103793)), Value(8.0), 1)); !t166277 ? Value(t166277) : ({ const Value t166275 = get(self, NM(117), SITE(103794)); ({ const Value t166276[] = {Value(function(w11321, "", 1, {g_71208, i_71209, Value(reinterpret_cast<uint64_t>(r4_71259), 0), self}, 2))}; invoke(t166275, NM(208), SITE(103795), t166276, uint32_t(1)); }); }); });
if (truthy(({ const Value t166283 = q2_71260; !truthy(t166283) ? t166283 : ({ const Value t166278 = self; ({ const Value t166279[] = {q2_71260, i_71209, ({ Arr* t166280 = array(4); spread(t166280, get(self, NM(1001), SITE(103796))); spread(t166280, ({ const Value t166281 = get(self, NM(117), SITE(103797)); ({ const Value t166282[] = {Value(function(w11322, "", 1, {q2_71260}, 2))}; invoke(t166281, NM(70), SITE(103798), t166282, uint32_t(1)); }); })); spread(t166280, walkers4_71214); spread(t166280, (truthy(get(self, NM(1077), SITE(103800))) ? listed({get(self, NM(1077), SITE(103799))}) : Value(array()))); Value{t166280}; }), Value(2.2)}; invoke(t166278, NM(1507), SITE(103801), t166279, uint32_t(4)); }); }); }))) {
{
(void)({ const double t166284 = 1.7; set(q2_71260, NM(158), Value(t166284), SITE(103802)); t166284; });
(void)({ const double t166285 = 0.0; set(q2_71260, NM(296), Value(t166285), SITE(103803)); t166285; });
}
}
break;
}
}
for (Walk t166286(({ const Value t166287[] = {l_71244}; construct(global(NM(306), SITE(103804)), t166287, uint32_t(1)); })); t166286.next();) { Value V5_71263 = t166286.now();
{
if ((equal(V5_71263, get(g_71208, NM(428), SITE(103805))) && straight5_71225)) {
continue;
}
for (Walk t166288(tights_71256); t166288.next();) { Value T6_71264 = t166288.now();
if (!truthy(plan9_71246->v)) {
{
Value q2_71265 = f11319(V5_71263, far_2_71247, num(r4_71259->v), T6_71264, g_71208, i_71209, solid3_71243);
if (truthy(({ const Value t166292 = ({ const Value t166289 = q2_71265; !truthy(t166289) ? t166289 : Value(f11320(q2_71265, hit3_71229, g_71208)); }); !truthy(t166292) ? t166292 : ({ const Value t166290 = self; ({ const Value t166291[] = {g_71208, element(G.YARD_1743, V5_71263)}; invoke(t166290, NM(359), SITE(103806), t166291, uint32_t(2)); }); }); }))) {
(void)(plan9_71246->v = q2_71265);
}
}
}
}
}
}
}
} }
if ((!truthy(plan9_71246->v) && !straight5_71225)) {
{
for (Walk t166293(({ const Value t166294[] = {l_71244}; construct(global(NM(306), SITE(103807)), t166294, uint32_t(1)); })); t166293.next();) { Value V5_71266 = t166293.now();
if (!truthy(plan9_71246->v)) {
{
Value q2_71267 = f11319(V5_71266, far_2_71247, 0.0, undefined, g_71208, i_71209, solid3_71243);
if (truthy(({ const Value t166300 = ({ const Value t166297 = q2_71267; !truthy(t166297) ? t166297 : Value((!truthy(get(q2_71267, NM(860), SITE(103808))) || ({ Value t166296 = get(q2_71267, NM(710), SITE(103809)); less(t166296, add(({ Value t166295 = get(q2_71267, NM(862), SITE(103810)); add(t166295, Value(G.KEEP2_1745)); }), Value(0.6)), 1); }))); }); !truthy(t166300) ? t166300 : ({ const Value t166298 = self; ({ const Value t166299[] = {g_71208, element(G.YARD_1743, V5_71266)}; invoke(t166298, NM(359), SITE(103811), t166299, uint32_t(2)); }); }); }))) {
(void)(plan9_71246->v = q2_71267);
}
}
}
}
}
}
}
}
if (truthy(plan9_71246->v)) {
{
Value on14_71268 = ({ const Value t166301 = walkers4_71214; ({ const Value t166302[] = {Value(function(w11323, "", 1, {Value(reinterpret_cast<uint64_t>(plan9_71246), 0), g_71208}, 2))}; invoke(t166301, NM(70), SITE(103812), t166302, uint32_t(1)); }); });
for (Walk t166303(on14_71268); t166303.next();) { Value t_71271 = t166303.now();
(void)({ Value t166305; t166305 = ({ const Value t166306 = self; const Value t166307 = get(t166306, NM(2467), SITE(103813)); if (t166307.none()) goto L166304; ({ const Value t166308[] = {get(t_71271, NM(60), SITE(103814)), Value((30.0 - num(({ const Value t166309[] = {Value(d_71217), ({ Value t166310 = G.YARD_1743; element(t166310, get(plan9_71246->v, NM(428), SITE(103815))); })}; call(G.lat_1751, undefined, t166309, uint32_t(2)); })))), Value(0.2), Value(less(get(g_71208, NM(858), SITE(103816)), Value(6.0), 1)), Value((30.0 - num(({ const Value t166311[] = {Value(d_71217), get(g_71208, NM(442), SITE(103817))}; call(G.lat_1751, undefined, t166311, uint32_t(2)); }))))}; call(t166307, t166306, t166308, uint32_t(5)); }); }); L166304: t166305; });
}
if (truthy(({ const Value t166312 = lengthOf(on14_71268, SITE(103818)); !truthy(t166312) ? t166312 : Value(less(get(g_71208, NM(858), SITE(103819)), Value(15.0), 0)); }))) {
{
(void)({ const Value t166313 = plan9_71246->v; set(g_71208, NM(1521), t166313, SITE(103820)); t166313; });
(void)({ const Value t166314 = element(on14_71268, 0.0); set(g_71208, NM(2399), t166314, SITE(103821)); t166314; });
}
} else {
if (truthy(get(plan9_71246->v, NM(158), SITE(103822)))) {
(void)({ const Value t166315 = get(plan9_71246->v, NM(158), SITE(103823)); set(g_71208, NM(158), t166315, SITE(103824)); t166315; });
} else {
{
(void)({ const Value t166316 = made(SHAPE(1764), {get(plan9_71246->v, NM(117), SITE(103825)), get(plan9_71246->v, NM(2059), SITE(103826)), get(g_71208, NM(374), SITE(103827))}); set(g_71208, NM(610), t166316, SITE(103828)); t166316; });
(void)({ const Value t166317 = get(plan9_71246->v, NM(428), SITE(103829)); set(g_71208, NM(428), t166317, SITE(103830)); t166317; });
if (truthy(get(plan9_71246->v, NM(1132), SITE(103831)))) {
(void)({ const Value t166318 = get(plan9_71246->v, NM(1132), SITE(103832)); set(g_71208, NM(1132), t166318, SITE(103833)); t166318; });
}
(void)({ const double t166319 = 0.0; set(g_71208, NM(1877), Value(t166319), SITE(103834)); t166319; });
(void)({ const double t166320 = 0.0; set(g_71208, NM(858), Value(t166320), SITE(103835)); t166320; });
(void)({ const Value t166321 = ({ 0.0; undefined; }); set(g_71208, NM(3147), t166321, SITE(103836)); t166321; });
(void)(p_71228 = ({ Value t166323 = ({ Value t166322 = G.YARD_1743; element(t166322, get(g_71208, NM(428), SITE(103837))); }); Value t166324 = get(i_71209, NM(103), SITE(103838)); f920(g_71208, t166323, t166324, all6_71223, Value(9.0), 0.0, get(plan9_71246->v, NM(2059), SITE(103839)), null, Value(true)); }));
}
}
}
}
}
}
}
}
double keep4_71231 = (!truthy(get(p_71228, NM(860), SITE(103856))) ? 0.0 : (truthy(get(get(p_71228, NM(860), SITE(103854)), NM(211), SITE(103855))) ? 0.6 : (truthy(({ const Value t166332 = get(g_71208, NM(610), SITE(103851)); truthy(t166332) ? t166332 : get(get(p_71228, NM(860), SITE(103852)), NM(568), SITE(103853)); })) ? 0.1 : (truthy(({ const Value t166331 = ({ const bool t166329 = less(get(get(p_71228, NM(860), SITE(103843)), NM(174), SITE(103844)), Value(0.0), 3); t166329 ? Value(t166329) : get(get(p_71228, NM(860), SITE(103845)), NM(1077), SITE(103846)); }); truthy(t166331) ? t166331 : Value((!truthy(get(get(p_71228, NM(860), SITE(103847)), NM(610), SITE(103848))) && (std::fabs(num(({ const Value t166330 = get(get(p_71228, NM(860), SITE(103849)), NM(296), SITE(103850)); truthy(t166330) ? t166330 : Value(0.0); }))) < 0.3))); })) ? ({ double t166328 = ({ double t166327 = ({ double t166326 = G.KEEP2_1745; Jmax(t166326, num(add(({ const Value t166325[] = {get(g_71208, NM(85), SITE(103840))}; call(G.need_1770, undefined, t166325, uint32_t(1)); }), Value(0.1)))); }); (t166327 + (truthy(get(g_71208, NM(1144), SITE(103841))) ? 0.5 : 0.0)); }); (t166328 + ((std::fabs(d_71217) > 60.0) ? (0.7 * num(get(g_71208, NM(85), SITE(103842)))) : 0.0)); }) : 1.6))));
double left_71232 = ({ double t166334 = (truthy(({ const Value t166333 = get(g_71208, NM(610), SITE(103857)); truthy(t166333) ? t166333 : Value(!equal(get(g_71208, NM(428), SITE(103858)), home2_71219)); })) ? 1000000000.0 : near14_71227); double t166335 = (num(get(p_71228, NM(710), SITE(103859))) - keep4_71231); Jmin(Jmin(t166334, t166335), ahead3_71222); });
if (truthy(({ const Value t166340 = ({ const Value t166339 = ({ const Value t166338 = ({ const Value t166337 = ({ const Value t166336 = get(g_71208, NM(1144), SITE(103860)); !truthy(t166336) ? t166336 : Value(!truthy(get(g_71208, NM(610), SITE(103861)))); }); !truthy(t166337) ? t166337 : Value(less(get(g_71208, NM(296), SITE(103862)), Value(0.1), 0)); }); !truthy(t166338) ? t166338 : stands5_71230; }); !truthy(t166339) ? t166339 : Value(!truthy(get(hit3_71229, NM(211), SITE(103863)))); }); !truthy(t166340) ? t166340 : Value((left_71232 < 2.0)); }))) {
(void)(left_71232 = 0.0);
}
if (truthy(({ const bool t166343 = !truthy(get(g_71208, NM(610), SITE(103864))); !t166343 ? Value(t166343) : ({ const bool t166342 = !straight5_71225; t166342 ? Value(t166342) : ({ const Value t166341 = get(g_71208, NM(1521), SITE(103865)); !truthy(t166341) ? t166341 : stands5_71230; }); }); }))) {
(void)(left_71232 = 0.0);
}
if (truthy(({ const Value t166347 = ({ const Value t166344 = get(g_71208, NM(1144), SITE(103866)); !truthy(t166344) ? t166344 : Value((d_71217 > 120.0)); }); !truthy(t166347) ? t166347 : Value(equal(({ const Value t166345 = self; ({ const Value t166346[] = {g_71208, i_71209, dt_71212}; invoke(t166345, NM(3123), SITE(103867), t166346, uint32_t(3)); }); }), Value(false))); }))) {
(void)(left_71232 = ({ double t166357 = left_71232; Jmin(t166357, ({ double t166356 = ({ Value t166355 = add(get(i_71209, NM(103), SITE(103868)), Value(152.0)); Jmin(num(t166355), (truthy(({ const Value t166354 = ({ const Value t166352 = get(self, NM(1077), SITE(103875)); !truthy(t166352) ? t166352 : Value(({ Value t166351 = get(get(self, NM(1077), SITE(103876)), NM(103), SITE(103877)); less(t166351, add(get(i_71209, NM(103), SITE(103878)), Value(100.0)), 1); })); }); !truthy(t166354) ? t166354 : Value(({ Value t166353 = get(get(self, NM(1077), SITE(103879)), NM(103), SITE(103880)); less(t166353, get(g_71208, NM(103), SITE(103881)), 1); })); })) ? (({ double t166350 = ({ Value t166349 = get(get(self, NM(1077), SITE(103869)), NM(103), SITE(103870)); (num(t166349) - (num(({ Value t166348 = get(get(self, NM(1077), SITE(103871)), NM(85), SITE(103872)); add(t166348, get(g_71208, NM(85), SITE(103873))); })) / 2.0)); }); (t166350 - (1.3 * num(get(g_71208, NM(85), SITE(103874))))); }) - 3.0) : 1000000000000.0)); }); (t166356 - num(get(g_71208, NM(103), SITE(103882)))); })); }));
}
Value slow5_71233 = ({ const Value t166362 = ({ const Value t166358 = get(g_71208, NM(610), SITE(103883)); truthy(t166358) ? t166358 : Value((!truthy(get(g_71208, NM(1144), SITE(103884))) && !equal(get(g_71208, NM(428), SITE(103885)), home2_71219))); }); truthy(t166362) ? t166362 : ({ const Value t166361 = ({ const Value t166360 = ({ const Value t166359 = hit3_71229; !truthy(t166359) ? t166359 : stands5_71230; }); !truthy(t166360) ? t166360 : Value(!truthy(get(hit3_71229, NM(211), SITE(103886)))); }); !truthy(t166361) ? t166361 : Value((d_71217 > (-num(get(G.STOP_1423, NM(428), SITE(103887)))))); }); }); double top3_71234 = ({ double t166368 = (truthy(({ const bool t166366 = (d_71217 < (-num(get(G.STOP_1423, NM(428), SITE(103890))))); t166366 ? Value(t166366) : ({ const Value t166365 = get(g_71208, NM(1144), SITE(103891)); !truthy(t166365) ? t166365 : Value((d_71217 > 20.0)); }); })) ? ({ double t166364 = (truthy(({ const Value t166363 = get(g_71208, NM(1144), SITE(103888)); !truthy(t166363) ? t166363 : Value((d_71217 > 150.0)); })) ? 24.0 : 15.0); (t166364 * (truthy(get(g_71208, NM(1164), SITE(103889))) ? 1.7 : 1.0)); }) : (5.5 * hot3_71215)); double t166369 = (truthy(({ const Value t166367 = slow5_71233; !truthy(t166367) ? t166367 : Value((std::fabs(d_71217) < 170.0)); })) ? Jmin(3.2, (0.68 * num(get(g_71208, NM(85), SITE(103892))))) : 99.0); Jmin(Jmin(t166368, t166369), std::sqrt((((2.0 * 1.6) * hot3_71215) * Jmax(0.0, left_71232)))); }); Value was_71235 = get(g_71208, NM(296), SITE(103893));
(void)({ const double t166375 = Jmax(0.0, num(({ Value t166374 = get(g_71208, NM(296), SITE(103894)); add(t166374, ({ const Value t166370[] = {Value((top3_71234 - num(get(g_71208, NM(296), SITE(103895))))), Value((((-(({ Value t166372 = get(p_71228, NM(710), SITE(103896)); less(t166372, Value((1.0 + (({ Value t166371 = get(g_71208, NM(296), SITE(103897)); (num(t166371) * num(get(g_71208, NM(296), SITE(103898)))); }) / 7.0))), 0); }) ? 7.0 : 3.4)) * hot3_71215) * num(dt_71212))), Value((((truthy(({ const Value t166373 = get(g_71208, NM(1144), SITE(103899)); !truthy(t166373) ? t166373 : Value((d_71217 > 150.0)); })) ? 2.6 : 1.7) * hot3_71215) * num(dt_71212)))}; call(G.clamp4_264, undefined, t166370, uint32_t(3)); })); }))); set(g_71208, NM(296), Value(t166375), SITE(103900)); t166375; });
if ((left_71232 < 0.05)) {
(void)({ const double t166376 = 0.0; set(g_71208, NM(296), Value(t166376), SITE(103901)); t166376; });
}
double go4_71236 = ({ double t166377 = (num(get(g_71208, NM(296), SITE(103902))) * num(dt_71212)); Jmin(t166377, Jmax(0.0, num(get(p_71228, NM(710), SITE(103903))))); });
if (((go4_71236 > 0.0) && !truthy(({ const Value t166378 = self; ({ const Value t166379[] = {g_71208, ({ Value t166380 = G.YARD_1743; element(t166380, get(g_71208, NM(428), SITE(103904))); }), Value(go4_71236), get(g_71208, NM(296), SITE(103905)), i_71209, all6_71223, dt_71212}; invoke(t166378, NM(691), SITE(103906), t166379, uint32_t(7)); }); })))) {
(void)({ const double t166381 = 0.0; set(g_71208, NM(296), Value(t166381), SITE(103907)); t166381; });
}
(void)({ const double t166383 = ((({ Value t166382 = get(g_71208, NM(296), SITE(103908)); less(t166382, Value((num(was_71235) - (0.4 * num(dt_71212)))), 0); }) || (!truthy(get(g_71208, NM(1144), SITE(103909))) && less(get(g_71208, NM(296), SITE(103910)), Value(0.1), 0))) ? 1.0 : 0.0); set(g_71208, NM(392), Value(t166383), SITE(103911)); t166383; });
(void)({ const Value t166387 = ({ const Value t166386 = ({ const bool t166385 = (d_71217 < ((-num(get(G.STOP_1423, NM(428), SITE(103912)))) - 20.0)); t166385 ? Value(t166385) : ({ const Value t166384 = get(g_71208, NM(1144), SITE(103913)); !truthy(t166384) ? t166384 : Value(less(Value(d_71217), get(G.STOP_1423, NM(428), SITE(103914)), 1)); }); }); truthy(t166386) ? t166386 : Value(!!truthy(get(g_71208, NM(610), SITE(103915)))); }); set(g_71208, NM(626), t166387, SITE(103916)); t166387; });
if (truthy(get(g_71208, NM(610), SITE(103917)))) {
{
double gone2_71272 = ({ Value t166388 = get(g_71208, NM(374), SITE(103918)); (num(t166388) - num(get(get(g_71208, NM(610), SITE(103919)), NM(123), SITE(103920)))); });
(void)({ Value t166392 = get(g_71208, NM(610), SITE(103924)); ({ const Value t166391 = ({ const Value t166389 = get(get(g_71208, NM(610), SITE(103921)), NM(117), SITE(103922)); ({ const Value t166390[] = {Value(function(w11325, "", 1, {Value(gone2_71272)}, 2))}; invoke(t166389, NM(70), SITE(103923), t166390, uint32_t(1)); }); }); set(t166392, NM(117), t166391, SITE(103925)); t166391; }); });
if (truthy(({ const Value t166393[] = {Value(({ Value t166395 = get(g_71208, NM(442), SITE(103926)); (num(t166395) - num(({ Value t166394 = G.YARD_1743; element(t166394, get(g_71208, NM(428), SITE(103927))); }))); })), get(g_71208, NM(857), SITE(103928))}; call(G.inLane_1766, undefined, t166393, uint32_t(2)); }))) {
(void)({ const Value t166396 = null; set(g_71208, NM(610), t166396, SITE(103929)); t166396; });
}
}
}
bool waits_71237 = less(get(g_71208, NM(296), SITE(103930)), Value(0.1), 0);
(void)({ const Value t166398 = (waits_71237 ? add(({ const Value t166397 = get(g_71208, NM(859), SITE(103931)); truthy(t166397) ? t166397 : Value(0.0); }), dt_71212) : Value(0.0)); set(g_71208, NM(859), t166398, SITE(103932)); t166398; });
(void)({ const Value t166407 = (truthy(({ const bool t166406 = waits_71237; !t166406 ? Value(t166406) : ({ Value t166404; t166404 = ({ const Value t166405 = get(p_71228, NM(860), SITE(103936)); if (t166405.none()) goto L166403; get(t166405, NM(1077), SITE(103937)); }); L166403: t166404; }); })) ? add(({ const Value t166399 = get(g_71208, NM(3145), SITE(103933)); truthy(t166399) ? t166399 : Value(0.0); }), dt_71212) : (waits_71237 ? ({ const Value t166400 = get(g_71208, NM(3145), SITE(103934)); truthy(t166400) ? t166400 : Value(0.0); }) : Value(Jmax(0.0, ({ Value t166402 = ({ const Value t166401 = get(g_71208, NM(3145), SITE(103935)); truthy(t166401) ? t166401 : Value(0.0); }); (num(t166402) - (num(dt_71212) * 0.5)); }))))); set(g_71208, NM(3145), t166407, SITE(103938)); t166407; });
if (truthy(({ const Value t166419 = ({ const Value t166418 = ({ const Value t166416 = ({ const Value t166412 = ({ const Value t166411 = ({ Value t166409; t166409 = ({ const Value t166410 = get(p_71228, NM(860), SITE(103939)); if (t166410.none()) goto L166408; get(t166410, NM(1077), SITE(103940)); }); L166408: t166409; }); !truthy(t166411) ? t166411 : Value(waits_71237); }); !truthy(t166412) ? t166412 : Value(!truthy(get(g_71208, NM(3148), SITE(103941)))); }); !truthy(t166416) ? t166416 : Value(({ Value t166415 = get(g_71208, NM(3145), SITE(103942)); less(t166415, ({ const Value t166414 = ({ Value t166413 = G.PATIENCE2_2124; element(t166413, get(get(get(self, NM(4), SITE(103943)), NM(104), SITE(103944)), NM(80), SITE(103945))); }); truthy(t166414) ? t166414 : Value(4.0); }), 1); })); }); !truthy(t166418) ? t166418 : Value(({ Value t166417 = get(self, NM(507), SITE(103946)); less(t166417, get(self, NM(2349), SITE(103947)), 1); })); }); !truthy(t166419) ? t166419 : Value((std::fabs(num(get(get(self, NM(1077), SITE(103948)), NM(296), SITE(103949)))) < 0.5)); }))) {
{
if (!equal(({ Value t166421; t166421 = ({ const Value t166422 = self; const Value t166423 = get(t166422, NM(1028), SITE(103950)); if (t166423.none()) goto L166420; ({ const Value t166424[] = {g_71208, Value((30.0 - num(({ const Value t166425[] = {Value(d_71217), get(g_71208, NM(442), SITE(103951))}; call(G.lat_1751, undefined, t166425, uint32_t(2)); }))))}; call(t166423, t166422, t166424, uint32_t(2)); }); }); L166420: t166421; }), Value(false))) {
{
(void)({ const bool t166426 = true; set(g_71208, NM(3148), Value(t166426), SITE(103952)); t166426; });
(void)({ const Value t166427 = add(get(self, NM(507), SITE(103953)), Value(9.0)); set(self, NM(2349), t166427, SITE(103954)); t166427; });
}
}
}
}
if (waits_71237) {
{
for (Walk t166428(walkers4_71214); t166428.next();) { Value t_71274 = t166428.now();
if (({ Value t166429 = get(g_71208, NM(488), SITE(103955)); f918(t166429, get(t_71274, NM(488), SITE(103956)), Value((-0.1)), undefined); })) {
(void)({ Value t166431; t166431 = ({ const Value t166432 = self; const Value t166433 = get(t166432, NM(2467), SITE(103957)); if (t166433.none()) goto L166430; ({ const Value t166434[] = {get(t_71274, NM(60), SITE(103958)), Value((30.0 - num(({ const Value t166435[] = {Value(d_71217), get(g_71208, NM(442), SITE(103959))}; call(G.lat_1751, undefined, t166435, uint32_t(2)); })))), dt_71212, Value(true)}; call(t166433, t166432, t166434, uint32_t(4)); }); }); L166430: t166431; });
}
}
if (truthy(({ const Value t166441 = ({ const Value t166440 = ({ Value t166437; t166437 = ({ const Value t166438 = get(p_71228, NM(860), SITE(103960)); if (t166438.none()) goto L166436; get(t166438, NM(211), SITE(103961)); }); L166436: t166437; }); !truthy(t166440) ? t166440 : Value(({ Value t166439 = get(g_71208, NM(859), SITE(103962)); less(t166439, Value((truthy(get(g_71208, NM(610), SITE(103963))) ? 0.3 : 2.5)), 1); })); }); !truthy(t166441) ? t166441 : get(get(p_71228, NM(860), SITE(103964)), NM(60), SITE(103965)); }))) {
(void)({ Value t166443; t166443 = ({ const Value t166444 = self; const Value t166445 = get(t166444, NM(2467), SITE(103966)); if (t166445.none()) goto L166442; ({ const Value t166446[] = {get(get(p_71228, NM(860), SITE(103967)), NM(60), SITE(103968)), Value((30.0 - num(({ const Value t166447[] = {Value(d_71217), ({ Value t166448 = G.YARD_1743; element(t166448, get(g_71208, NM(428), SITE(103969))); })}; call(G.lat_1751, undefined, t166447, uint32_t(2)); })))), dt_71212, Value(less(get(g_71208, NM(858), SITE(103970)), Value(8.0), 1)), Value((30.0 - num(({ const Value t166449[] = {Value(d_71217), get(g_71208, NM(442), SITE(103971))}; call(G.lat_1751, undefined, t166449, uint32_t(2)); }))))}; call(t166445, t166444, t166446, uint32_t(5)); }); }); L166442: t166443; });
}
}
}
if ((!truthy(get(g_71208, NM(1144), SITE(103972))) && !truthy(get(g_71208, NM(610), SITE(103973))))) {
{
bool row9_71275 = (equal(get(g_71208, NM(428), SITE(103974)), home2_71219) && straight5_71225);
if (((row9_71275 && less(get(g_71208, NM(296), SITE(103975)), Value(0.05), 0)) && (({ Value t166450 = get(g_71208, NM(1132), SITE(103976)); (num(t166450) - num(get(g_71208, NM(103), SITE(103977)))); }) < 0.4))) {
{
(void)({ const double t166451 = 0.0; set(g_71208, NM(174), Value(t166451), SITE(103978)); t166451; });
(void)({ const bool t166452 = false; set(g_71208, NM(1164), Value(t166452), SITE(103979)); t166452; });
(void)({ const double t166453 = 0.0; set(g_71208, NM(859), Value(t166453), SITE(103980)); t166453; });
}
} else {
if ((!equal(get(g_71208, NM(753), SITE(103981)), TX(1391)) && ((!equal(get(g_71208, NM(428), SITE(103982)), home2_71219) && (near14_71227 < 2.5)) || less(get(g_71208, NM(859), SITE(103983)), Value(3.0), 1)))) {
{
Value q2_71277 = ({ const Value t166454 = self; ({ const Value t166455[] = {get(g_71208, NM(753), SITE(103984)), get(g_71208, NM(85), SITE(103985)), Value(true), g_71208}; invoke(t166454, NM(3144), SITE(103986), t166455, uint32_t(4)); }); });
if ((row9_71275 && (std::fabs(({ Value t166456 = get(g_71208, NM(1132), SITE(103987)); (num(t166456) - num(get(g_71208, NM(103), SITE(103988)))); })) < 2.4))) {
(void)({ const Value t166457 = get(g_71208, NM(103), SITE(103989)); set(g_71208, NM(1132), t166457, SITE(103990)); t166457; });
} else {
if (truthy(({ const Value t166464 = ({ const Value t166462 = q2_71277; !truthy(t166462) ? t166462 : Value(({ Value t166461 = get(q2_71277, NM(1132), SITE(103991)); less(t166461, ({ Value t166460 = get(g_71208, NM(103), SITE(103992)); add(t166460, (row9_71275 ? Value((-0.3)) : ({ Value t166459 = get(g_71208, NM(85), SITE(103993)); add(t166459, ({ const Value t166458[] = {get(g_71208, NM(85), SITE(103994))}; call(G.into_1768, undefined, t166458, uint32_t(1)); })); }))); }), 1); })); }); !truthy(t166464) ? t166464 : Value((std::fabs(({ Value t166463 = get(q2_71277, NM(1132), SITE(103995)); (num(t166463) - num(get(g_71208, NM(1132), SITE(103996)))); })) > 0.3)); }))) {
{
(void)({ const Value t166465 = get(q2_71277, NM(1132), SITE(103997)); set(g_71208, NM(1132), t166465, SITE(103998)); t166465; });
(void)({ const Value t166466 = get(q2_71277, NM(1107), SITE(103999)); set(g_71208, NM(1107), t166466, SITE(104000)); t166466; });
}
} else {
if ((!equal(get(g_71208, NM(428), SITE(104001)), home2_71219) || less(get(g_71208, NM(859), SITE(104002)), Value(25.0), 1))) {
(void)f11326(g_71208);
}
}
}
}
} else {
if ((equal(get(g_71208, NM(753), SITE(104003)), TX(1391)) && less(get(g_71208, NM(859), SITE(104004)), Value(25.0), 1))) {
(void)({ const Value t166467 = get(g_71208, NM(103), SITE(104005)); set(g_71208, NM(1132), t166467, SITE(104006)); t166467; });
}
}
}
(void)({ const bool t166468 = false; set(g_71208, NM(172), Value(t166468), SITE(104007)); t166468; });
}
}
if (({ Value t166470 = get(g_71208, NM(103), SITE(104008)); less(t166470, add(({ Value t166469 = get(i_71209, NM(103), SITE(104009)); add(t166469, get(G.STOP_1423, NM(123), SITE(104010))); }), Value(90.0)), 1); })) {
(void)({ const Value t166471 = get(self, NM(117), SITE(104011)); ({ const Value t166472[] = {n3_71213, Value(1.0)}; invoke(t166471, NM(540), SITE(104012), t166472, uint32_t(2)); }); });
}
return undefined;
}
// function 63536
Value w11335(const Call& c) { (void)c;   const Value K2_71308 = c.fn->held_()[0]; const Value g_71310 = c.fn->held_()[1]; const Value z_71311 = c.fn->held_()[2]; const double k_71312 = num(c.fn->held_()[3]);   
Value X_71314 = ({ const Value t166563 = K2_71308; ({ const Value t166564[] = {get(g_71310, NM(103), SITE(104121)), z_71311}; invoke(t166563, NM(523), SITE(104122), t166564, uint32_t(2)); }); });
(void)({ const Value t166565 = get(K2_71308, NM(186), SITE(104123)); invoke(t166565, NM(35), SITE(104124), nullptr, uint32_t(0)); });
(void)({ const Value t166566 = get(K2_71308, NM(186), SITE(104125)); ({ const Value t166567[] = {X_71314, Value(0.0)}; invoke(t166566, NM(187), SITE(104126), t166567, uint32_t(2)); }); });
(void)({ const Value t166568 = get(K2_71308, NM(186), SITE(104127)); ({ const Value t166569[] = {Value(k_71312), Value(1.0)}; invoke(t166568, NM(188), SITE(104128), t166569, uint32_t(2)); }); });
(void)({ const Value t166570 = get(K2_71308, NM(186), SITE(104129)); ({ const Value t166571[] = {Value((-num(X_71314))), Value(0.0)}; invoke(t166570, NM(187), SITE(104130), t166571, uint32_t(2)); }); });
(void)({ const Value t166572 = K2_71308; ({ const Value t166573[] = {g_71310, z_71311}; invoke(t166572, NM(1603), SITE(104131), t166573, uint32_t(2)); }); });
(void)({ const Value t166574 = get(K2_71308, NM(186), SITE(104132)); invoke(t166574, NM(40), SITE(104133), nullptr, uint32_t(0)); });
return undefined;
}
// function 65302
Value w11384(const Call& c) { (void)c;   const Value S44_71460 = c.fn->held_()[0]; const Value who3_71461 = c.fn->held_()[1]; const Value from4_71463 = c.fn->held_()[2]; const Value gap3_71464 = c.fn->held_()[3];  Value __71465 = c[0]; Value i_71466 = c[1]; 
Value a2_71467 = ({ const Value t167210 = S44_71460; ({ const Value t167211[] = {(truthy(({ const Value t167215 = global(NM(122), SITE(104593)); ({ const Value t167216[] = {who3_71461}; invoke(t167215, NM(773), SITE(104594), t167216, uint32_t(1)); }); })) ? ({ const Value t167212 = S44_71460; ({ const Value t167213[] = {who3_71461}; invoke(t167212, NM(1137), SITE(104592), t167213, uint32_t(1)); }); }) : (equal(Value(kindOf(who3_71461)), TX(505)) ? ({ const Value t167214[] = {S44_71460, i_71466}; call(who3_71461, undefined, t167214, uint32_t(2)); }) : who3_71461)), from4_71463}; invoke(t167210, NM(1138), SITE(104595), t167211, uint32_t(2)); }); });
(void)({ const Value t167217 = a2_71467; const Value t167219 = get(t167217, NM(7), SITE(104596)); const double t167220 = (num(t167219) - ((num(get(a2_71467, NM(370), SITE(104597))) * num(i_71466)) * num(gap3_71464))); set(t167217, NM(7), Value(t167220), SITE(104598)); t167220; });
return a2_71467;
}
// q2 70084
Value w11543(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_71962 = c[0]; 
return element(l_71962, double(i32(({ Value t169985 = ({ const Value t169984 = self; invoke(t169984, NM(61), SITE(106642), nullptr, uint32_t(0)); }); (num(t169985) * num(lengthOf(l_71962, SITE(106643)))); })) | i32(0.0)));
}
// z 70231
double f11563(Value g_72017) { 
return (30.0 - num(get(g_72017, NM(442), SITE(106750))));
}
// cap 70580
Value w11612(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value M7_72157 = get(self, NM(2297), SITE(107305));
return (!truthy(M7_72157) ? Value(1.0) : (truthy(get(M7_72157, NM(1005), SITE(107307))) ? Value(1.0) : get(M7_72157, NM(3), SITE(107306))));
}
// vac 70612
Value w11616(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(get(self, NM(219), SITE(107339)), NM(104), SITE(107340)), TX(191)) && !truthy(get(get(self, NM(219), SITE(107341)), NM(732), SITE(107342)))));
}
// spot 70643
Value w11633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_72211 = c[0]; 
if ((({ Value t170811 = get(p_72211, NM(1180), SITE(107447)); !equal(t170811, ({ 0.0; undefined; })); }) && !(({ Value t170812 = get(p_72211, NM(1180), SITE(107448)); less(t170812, add(element(get(self, NM(545), SITE(107449)), 0.0), Value(1.0)), 1); }) && ({ Value t170813 = get(p_72211, NM(1180), SITE(107450)); less(t170813, Value((num(element(get(self, NM(545), SITE(107451)), 1.0)) - 1.0)), 0); })))) {
return null;
}
if (equal(get(p_72211, NM(1121), SITE(107452)), TX(1113))) {
{
Value F6_72226 = ({ const Value t170815 = ({ const Value t170814 = get(self, NM(1671), SITE(107453)); truthy(t170814) ? t170814 : Value(array()); }); ({ const Value t170816[] = {Value(function(w11634, "", 1, {self}, 2))}; invoke(t170815, NM(70), SITE(107454), t170816, uint32_t(1)); }); });
return (({ Value t170817 = lengthOf(F6_72226, SITE(107456)); less(t170817, Value((truthy(get(self, NM(1892), SITE(107457))) ? 0.0 : 1.0)), 1); }) ? made(SHAPE(1806), {get(element(F6_72226, 0.0), NM(7), SITE(107455)), Value(25.2), Value(0.0), TX(1113)}) : null);
}
}
Box* zn_72212 = box((truthy(({ const Value t170822 = global(NM(122), SITE(107463)); ({ const Value t170823[] = {get(p_72211, NM(1121), SITE(107464))}; invoke(t170822, NM(773), SITE(107465), t170823, uint32_t(1)); }); })) ? ({ Value t170820 = get(p_72211, NM(1121), SITE(107458)); element(t170820, double(i32(({ Value t170819 = ({ const Value t170818 = self; invoke(t170818, NM(1391), SITE(107459), nullptr, uint32_t(0)); }); (num(t170819) * num(lengthOf(get(p_72211, NM(1121), SITE(107460)), SITE(107461)))); })) | i32(0.0))); }) : ({ const Value t170821 = get(p_72211, NM(1121), SITE(107462)); truthy(t170821) ? t170821 : TX(638); })));
Value w_72213 = ({ const Value t170824 = get(p_72211, NM(4), SITE(107466)); truthy(t170824) ? t170824 : Value(2.4); });
if ((((equal(zn_72212->v, TX(272)) && !equal(get(get(self, NM(1145), SITE(107467)), NM(83), SITE(107468)), TX(55))) && ({ Value t170825 = element(get(self, NM(545), SITE(107469)), 0.0); less(t170825, Value(((-12.0) - num(w_72213))), 1); })) && ({ Value t170826 = element(get(self, NM(545), SITE(107470)), 1.0); less(t170826, add(Value(18.0), w_72213), 0); }))) {
(void)(zn_72212->v = TX(1120));
}
if (equal(zn_72212->v, TX(1129))) {
(void)(zn_72212->v = TX(1120));
}
if (truthy(({ const Value t170830 = ({ const Value t170829 = ({ const Value t170828 = ({ const bool t170827 = equal(zn_72212->v, TX(1120)); !t170827 ? Value(t170827) : get(self, NM(287), SITE(107471)); }); !truthy(t170828) ? t170828 : Value(!equal(get(get(self, NM(1145), SITE(107472)), NM(83), SITE(107473)), TX(55))); }); !truthy(t170829) ? t170829 : get(self, NM(1077), SITE(107474)); }); !truthy(t170830) ? t170830 : Value(less(get(get(self, NM(1077), SITE(107475)), NM(522), SITE(107476)), Value(17.0), 1)); }))) {
{
if ((!truthy(({ const Value t170831 = global(NM(122), SITE(107477)); ({ const Value t170832[] = {get(p_72211, NM(1121), SITE(107478))}; invoke(t170831, NM(773), SITE(107479), t170832, uint32_t(1)); }); })) || !truthy(({ const Value t170833 = get(p_72211, NM(1121), SITE(107480)); ({ const Value t170834[] = {TX(638)}; invoke(t170833, NM(443), SITE(107481), t170834, uint32_t(1)); }); })))) {
return null;
}
(void)(zn_72212->v = TX(638));
}
}
Value z_72214 = ((equal(zn_72212->v, TX(1149)) && equal(get(get(self, NM(1145), SITE(107483)), NM(83), SITE(107484)), TX(55))) ? Value(22.9) : ({ const Value t170836 = ({ Value t170835 = G.Z2_2220; element(t170835, zn_72212->v); }); !t170836.none() ? t170836 : get(G.Z2_2220, NM(784), SITE(107482)); })); Value E2_72215 = get(self, NM(287), SITE(107485)); double near14_72216 = (truthy(E2_72215) ? ({ Value t170837 = add(z_72214, get(E2_72215, NM(517), SITE(107486))); (num(t170837) / num(add(Value(21.5), get(E2_72215, NM(517), SITE(107487))))); }) : 1.0); const Value t170840 = listOf(({ const Value t170838 = get(self, NM(545), SITE(107488)); ({ const Value t170839[] = {Value(function(w11635, "", 1, {E2_72215, Value(near14_72216)}, 2))}; invoke(t170838, NM(16), SITE(107489), t170839, uint32_t(1)); }); })); Value a2_72217 = element(t170840, 0.0); Value b_72218 = element(t170840, 1.0); Value P15_72219 = get(self, NM(1145), SITE(107490)); Value R6_72220 = (equal(get(P15_72219, NM(83), SITE(107491)), TX(55)) ? made(SHAPE(1807), {listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)})}) : made(SHAPE(1808), {listed({Value((-55.0)), Value(55.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-40.0)), Value(40.0)}), listed({Value((-50.0)), Value(50.0)})})); const Value t170842 = listOf(({ const Value t170841 = element(R6_72220, zn_72212->v); truthy(t170841) ? t170841 : listed({Value((-50.0)), Value(50.0)}); })); Value lo_72221 = element(t170842, 0.0); Value hi_72222 = element(t170842, 1.0); Value A3_72223 = ({ const Value t170843[] = {lo_72221, add(add(a2_72217, Value((num(w_72213) / 2.0))), Value(0.6))}; call(G.max9_2213, undefined, t170843, uint32_t(2)); }); Value B14_72224 = ({ const Value t170844[] = {hi_72222, Value(((num(b_72218) - (num(w_72213) / 2.0)) - 0.6))}; call(G.min9_2212, undefined, t170844, uint32_t(2)); });
if (less(B14_72224, A3_72223, 0)) {
return (truthy(get(p_72211, NM(1124), SITE(107492))) ? made(SHAPE(1806), {({ const Value t170845[] = {Value((num(add(a2_72217, b_72218)) / 2.0)), lo_72221, hi_72222}; call(G.clamp8_2218, undefined, t170845, uint32_t(3)); }), z_72214, Value(0.0), zn_72212->v}) : null);
}
Value best2_72225 = null;
{ double n3_72229 = 0.0;
for (; (n3_72229 < 48.0); (n3_72229 = (n3_72229 + 1.0))) {
{
Value x_72230 = add(A3_72223, Value(({ double t170848 = (num(B14_72224) - num(A3_72223)); (t170848 * num(({ const Value t170847 = self; invoke(t170847, NM(1391), SITE(107493), nullptr, uint32_t(0)); }))); })));
if ((((equal(zn_72212->v, TX(272)) && !equal(get(P15_72219, NM(83), SITE(107494)), TX(55))) && less(x_72230, Value((-11.0)), 1)) && less(x_72230, Value(17.0), 0))) {
continue;
}
if (truthy(({ const Value t170853 = ({ const bool t170849 = equal(zn_72212->v, TX(1129)); !t170849 ? Value(t170849) : get(self, NM(1077), SITE(107495)); }); !truthy(t170853) ? t170853 : Value(({ Value t170852 = ({ const Value t170850[] = {Value((num(x_72230) - num(get(get(self, NM(1077), SITE(107496)), NM(7), SITE(107497)))))}; call(G.abs8_2214, undefined, t170850, uint32_t(1)); }); less(t170852, Value(({ double t170851 = (num(get(get(self, NM(1077), SITE(107498)), NM(85), SITE(107499))) / 2.0); (t170851 + (num(w_72213) / 2.0)); })), 0); })); }))) {
continue;
}
if (((equal(zn_72212->v, TX(1535)) || equal(zn_72212->v, TX(638))) && ({ Value t170856 = ({ const Value t170854[] = {Value((num(x_72230) - num(({ const Value t170855 = get(P15_72219, NM(1083), SITE(107500)); !t170855.none() ? t170855 : Value(99.0); }))))}; call(G.abs8_2214, undefined, t170854, uint32_t(1)); }); less(t170856, Value(((num(w_72213) / 2.0) + 0.5)), 0); }))) {
continue;
}
if (truthy(({ const Value t170857 = get(self, NM(3166), SITE(107501)); ({ const Value t170858[] = {Value(function(w11636, "", 1, {Value(reinterpret_cast<uint64_t>(zn_72212), 0), x_72230, w_72213}, 2))}; invoke(t170857, NM(73), SITE(107502), t170858, uint32_t(1)); }); }))) {
continue;
}
if (!truthy(({ const Value t170859 = self; ({ const Value t170860[] = {x_72230, z_72214, w_72213, Value((n3_72229 > 43.0))}; invoke(t170859, NM(1858), SITE(107503), t170860, uint32_t(4)); }); }))) {
continue;
}
Value cover3_72231 = ({ const Value t170861 = self; ({ const Value t170862[] = {x_72230, z_72214, Value(((equal(get(p_72211, NM(61), SITE(107504)), Value(0.0)) && less(w_72213, Value(3.0), 0)) ? 0.5 : 1.0))}; invoke(t170861, NM(3171), SITE(107505), t170862, uint32_t(3)); }); });
if (less(cover3_72231, Value(0.05), 1)) {
{
if ((!truthy(best2_72225) || less(cover3_72231, get(best2_72225, NM(1078), SITE(107506)), 0))) {
(void)(best2_72225 = made(SHAPE(1809), {x_72230, z_72214, w_72213, zn_72212->v, cover3_72231}));
}
continue;
}
}
return made(SHAPE(1806), {x_72230, z_72214, w_72213, zn_72212->v});
}
} }
if (truthy(best2_72225)) {
return best2_72225;
}
return (truthy(get(p_72211, NM(1124), SITE(107508))) ? made(SHAPE(1806), {add(A3_72223, Value(({ double t170864 = (num(B14_72224) - num(A3_72223)); (t170864 * num(({ const Value t170863 = self; invoke(t170863, NM(1391), SITE(107507), nullptr, uint32_t(0)); }))); }))), z_72214, Value(0.0), zn_72212->v}) : null);
}
// function 70712
Value w11647(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_72278 = c.fn->held_()[0]; const Value P15_72270 = c.fn->held_()[1]; const Value b_72279 = c.fn->held_()[2];  const Value t170955 = c[0]; needObject(t170955); Value e_72280 = get(t170955, NM(488), SITE(107608)); 
double X_72281 = ({ Value t170956 = add(a2_72278, P15_72270); (num(t170956) - num(get(e_72280, NM(7), SITE(107609)))); }); double Y_72282 = ({ double t170957 = (30.0 - num(b_72279)); (t170957 - num(get(e_72280, NM(8), SITE(107610)))); });
return Value((({ Value t170960 = ({ const Value t170958[] = {Value(({ double t170959 = (X_72281 * num(get(e_72280, NM(186), SITE(107611)))); (t170959 + (Y_72282 * num(get(e_72280, NM(103), SITE(107612))))); }))}; call(G.abs8_2214, undefined, t170958, uint32_t(1)); }); less(t170960, add(get(e_72280, NM(60), SITE(107613)), Value(0.25)), 0); }) && ({ Value t170963 = ({ const Value t170961[] = {Value(({ double t170962 = (Y_72282 * num(get(e_72280, NM(186), SITE(107614)))); (t170962 - (X_72281 * num(get(e_72280, NM(103), SITE(107615))))); }))}; call(G.abs8_2214, undefined, t170961, uint32_t(1)); }); less(t170963, add(get(e_72280, NM(129), SITE(107616)), Value(0.25)), 0); })));
}
// at19 70780
Value f11657(Value q2_72339, Box* x_72309, Value x12_72299, Box* z_72310, Value z1_72300) { Globals& G = *now_; 
return ({ Value t171093 = x_72309->v; add(t171093, Value(({ double t171092 = (num(x12_72299) - num(x_72309->v)); (t171092 * num(({ const Value t171089[] = {Value(({ double t171091 = (num(q2_72339) - num(z_72310->v)); (t171091 / ({ const double t171090 = (num(z1_72300) - num(z_72310->v)); truthy(t171090) ? t171090 : 0.000001; })); }))}; call(G.clamp8_2218, undefined, t171089, uint32_t(1)); }))); }))); });
}
// function 70829
Value w11674(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_72367 = c.fn->held_()[0]; const Value k_72368 = c.fn->held_()[1];  Value q2_72370 = c[0]; 
Value o_72371 = ({ const Value t171184[] = {q2_72370}; call(G.hx4_2219, undefined, t171184, uint32_t(1)); }); Value d_72372 = ({ const Value t171185 = K2_72367; ({ const Value t171186[] = {({ const Value t171187 = get(K2_72367, NM(207), SITE(107784)); ({ const Value t171188[] = {o_72371}; invoke(t171187, NM(193), SITE(107785), t171188, uint32_t(1)); }); }), get(get(K2_72367, NM(207), SITE(107786)), NM(104), SITE(107787)), Value((0.25 * num(get(get(K2_72367, NM(207), SITE(107788)), NM(65), SITE(107789)))))}; invoke(t171185, NM(480), SITE(107790), t171186, uint32_t(3)); }); });
return ({ const Value t171189 = K2_72367; ({ const Value t171190[] = {(truthy(k_72368) ? ({ const Value t171191 = K2_72367; ({ const Value t171192[] = {d_72372, listed({Value((num(element(o_72371, 0.0)) * 0.7)), Value((num(element(o_72371, 1.0)) * 0.63)), Value((num(element(o_72371, 2.0)) * 0.52))}), Value(({ double t171193 = (0.8 * num(k_72368)); (t171193 * num(get(get(K2_72367, NM(207), SITE(107791)), NM(65), SITE(107792)))); }))}; invoke(t171191, NM(480), SITE(107793), t171192, uint32_t(3)); }); }) : d_72372)}; invoke(t171189, NM(479), SITE(107794), t171190, uint32_t(1)); }); });
}
// function 73598
Value w11937(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73771 = c.fn->held_()[0]; const Value s1_73772 = c.fn->held_()[1]; const Value ph_73765 = c.fn->held_()[2]; const double ca_73768 = num(c.fn->held_()[3]); const double sa_73769 = num(c.fn->held_()[4]); const Value k_73770 = c.fn->held_()[5]; const Value s2_73764 = c.fn->held_()[6];  Value U2_73773 = c[0]; Value Z7_73774 = c[1]; Value lod_73775 = c[2]; 
Value m3_73776 = ({ const Value t173680[] = {add(Value((num(U2_73773) * 0.12)), s0_73771), ({ Value t173681 = add(Value((num(Z7_73774) * 0.12)), s1_73772); add(t173681, Value((num(ph_73765) * 0.003))); })}; call(G.fb_2288, undefined, t173680, uint32_t(2)); }); Value n3_73777 = ({ const Value t173682[] = {add(Value((num(U2_73773) * 0.5)), s1_73772), Value((num(Z7_73774) * 0.5))}; call(G.fb_2288, undefined, t173682, uint32_t(2)); }); double X_73778 = (({ double t173685 = ({ double t173684 = ({ double t173683 = (num(U2_73773) * ca_73768); (t173683 + (num(Z7_73774) * sa_73769)); }); (t173684 + (0.16 * num(m3_73776))); }); (t173685 + (0.06 * num(n3_73777))); }) * num(k_73770)); double Y_73779 = (({ double t173687 = (({ double t173686 = ((-num(U2_73773)) * sa_73769); (t173686 + (num(Z7_73774) * ca_73768)); }) * 0.62); (t173687 + (0.16 * num(m3_73776))); }) * num(k_73770));
double best2_73780 = 0.0; double foot8_73781 = 9.0;
double i_73782 = std::floor(X_73778); double j_73783 = std::floor(Y_73779);
{ double e_73785 = (-1.0);
for (; (e_73785 < 2.0); (e_73785 = (e_73785 + 1.0))) {
{ double q2_73786 = (-1.0);
for (; (q2_73786 < 2.0); (q2_73786 = (q2_73786 + 1.0))) {
{
double cx_73787 = ({ double t173691 = ((i_73782 + q2_73786) + 0.5); (t173691 + (0.62 * (num(({ const Value t173690[] = {s2_73764, Value(41.0), Value((i_73782 + q2_73786)), Value((j_73783 + e_73785))}; call(G.hash_268, undefined, t173690, uint32_t(4)); })) - 0.5))); }); double cy_73788 = ({ double t173693 = ((j_73783 + e_73785) + 0.5); (t173693 + (0.62 * (num(({ const Value t173692[] = {s2_73764, Value(42.0), Value((i_73782 + q2_73786)), Value((j_73783 + e_73785))}; call(G.hash_268, undefined, t173692, uint32_t(4)); })) - 0.5))); }); double R6_73789 = (0.46 + (0.22 * num(({ const Value t173694[] = {s2_73764, Value(43.0), Value((i_73782 + q2_73786)), Value((j_73783 + e_73785))}; call(G.hash_268, undefined, t173694, uint32_t(4)); })))); double d_73790 = ((Jpow((X_73778 - cx_73787), 2.0) + Jpow((Y_73779 - cy_73788), 2.0)) / (R6_73789 * R6_73789));
if ((d_73790 < foot8_73781)) {
(void)(foot8_73781 = d_73790);
}
double h4_73791 = (1.0 - d_73790);
if ((h4_73791 > 0.0)) {
(void)(best2_73780 = Jmax(best2_73780, (R6_73789 * std::sqrt(h4_73791))));
}
}
} }
} }
Value thick_73784 = ({ const Value t173695[] = {({ Value t173697 = ({ const Value t173696[] = {add(Value((num(U2_73773) * 0.1)), s1_73772), add(Value((num(Z7_73774) * 0.1)), s0_73771)}; call(G.fb_2288, undefined, t173696, uint32_t(2)); }); add(t173697, Value((0.3 * num(n3_73777)))); }), Value((-0.42)), Value(0.12)}; call(G.ease_267, undefined, t173695, uint32_t(3)); });
(void)(G.A_2290 = ({ const Value t173698[] = {Value((num(thick_73784) * (0.86 + (0.2 * num(m3_73776)))))}; call(G.clamp4_264, undefined, t173698, uint32_t(1)); }));
(void)(G.H3_2291 = Value((((0.42 * best2_73780) * num(lod_73775)) * num(thick_73784))));
(void)(G.O_2292 = ({ const Value t173699[] = {Value(({ double t173702 = ({ double t173701 = (0.3 + ((0.42 * num(({ const Value t173700[] = {Value(foot8_73781), Value(0.45), Value(1.5)}; call(G.ease_267, undefined, t173700, uint32_t(3)); }))) * num(lod_73775))); (t173701 - (0.16 * best2_73780)); }); (t173702 + (0.3 * num(m3_73776))); }))}; call(G.clamp4_264, undefined, t173699, uint32_t(1)); }));
return undefined;
}
// function 77197
Value w12164(const Call& c) { (void)c;     Value a2_75060 = c[0]; Value b_75061 = c[1]; 
return add(a2_75060, b_75061);
}
// stones 77711
Value w12197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75572 = c[0]; Value A3_75573 = c[1]; 
const Value t178388 = K2_75572; needObject(t178388); Value c2_75574 = get(t178388, NM(186), SITE(113145)); Value box11_75575 = get(t178388, NM(488), SITE(113146)); Value css12_75576 = get(t178388, NM(479), SITE(113147)); Value mixc18_75577 = get(t178388, NM(480), SITE(113148)); Value L5_75578 = get(t178388, NM(207), SITE(113149)); Value here3_75579 = get(t178388, NM(504), SITE(113150)); Value f3_75580 = get(t178388, NM(116), SITE(113151)); Value dz_75581 = get(t178388, NM(517), SITE(113152)); Value WHITE36_75582 = get(t178388, NM(1234), SITE(113153)); Value PX_75583 = get(t178388, NM(523), SITE(113154)); Value PY_75584 = get(t178388, NM(524), SITE(113155)); Value world_75585 = get(t178388, NM(515), SITE(113156)); Value time_75586 = get(t178388, NM(507), SITE(113157)); Value h4_75587 = get(here3_75579, NM(1376), SITE(113158)); Value own9_75588 = ({ const Value t178389 = get(get(K2_75572, NM(268), SITE(113159)), NM(296), SITE(113160)); truthy(t178389) ? t178389 : Value(0.0); }); Value speed_75589 = ({ Value t178392 = ({ const Value t178390 = self; ({ const Value t178391[] = {own9_75588}; invoke(t178390, NM(446), SITE(113161), t178391, uint32_t(1)); }); }); add(t178392, get(here3_75579, NM(505), SITE(113162))); }); double climb_75590 = (num(own9_75588) * num(({ const Value t178393 = get(here3_75579, NM(648), SITE(113163)); truthy(t178393) ? t178393 : Value(0.0); }))); Value sky3_75591 = ({ const Value t178394 = self; ({ const Value t178395[] = {K2_75572}; invoke(t178394, NM(3252), SITE(113164), t178395, uint32_t(1)); }); }); double big4_75592 = ({ double t178397 = std::sqrt((({ Value t178396 = get(box11_75575, NM(4), SITE(113165)); (num(t178396) * num(get(box11_75575, NM(140), SITE(113166)))); }) / 100000.0)); (t178397 * num(get(self, NM(819), SITE(113167)))); }); double fall3_75593 = 14.0; double fast_75594 = (fall3_75593 / 8.5); Value expo_75595 = ({ const Value t178398[] = {Value((1.15 * num(({ const Value t178399 = get(self, NM(1173), SITE(113168)); truthy(t178399) ? t178399 : Value(0.0); })))), Value(0.012), Value(0.02)}; call(G.clamp4_264, undefined, t178398, uint32_t(3)); }); Value ice_75596 = ({ const Value t178400[] = {get(L5_75578, NM(49), SITE(113169)), WHITE36_75582, Value(0.75)}; call(mixc18_75577, undefined, t178400, uint32_t(3)); });
(void)({ const Value t178401 = TX(225); set(c2_75574, NM(325), t178401, SITE(113170)); t178401; });
for (Walk t178402(listed({listed({Value(((120.0 * num(h4_75587)) * big4_75592)), Value(36.0), Value(80.0), Value(0.8), Value(0.55)}), listed({Value(((80.0 * num(h4_75587)) * big4_75592)), Value(14.0), Value(35.0), Value(1.35), Value(0.8)})})); t178402.next();) { const Value t178403 = listOf(t178402.now()); Value n3_75600 = element(t178403, 0.0); Value z0_75601 = element(t178403, 1.0); Value z1_75602 = element(t178403, 2.0); Value w_75603 = element(t178403, 3.0); Value al_75604 = element(t178403, 4.0);
{
(void)({ const Value t178404 = c2_75574; invoke(t178404, NM(119), SITE(113171), nullptr, uint32_t(0)); });
double N8_75605 = Jround((num(n3_75600) * num(({ const Value t178405 = sky3_75591; ({ const Value t178406[] = {Value((num(add(z0_75601, z1_75602)) / 2.0))}; invoke(t178405, NM(147), SITE(113172), t178406, uint32_t(1)); }); }))));
{ double i_75606 = 0.0;
for (; (i_75606 < N8_75605); (i_75606 = (i_75606 + 1.0))) {
{
double k_75607 = (0.75 + (0.5 * num(({ const Value t178408[] = {Value(63.0), Value(i_75606), z0_75601}; call(G.hash_268, undefined, t178408, uint32_t(3)); })))); Value p_75608 = ({ const Value t178409 = sky3_75591; ({ const Value t178410[] = {add(z0_75601, Value(({ double t178412 = (num(z1_75602) - num(z0_75601)); (t178412 * num(({ const Value t178411[] = {Value(61.0), Value(i_75606), z0_75601}; call(G.hash_268, undefined, t178411, uint32_t(3)); }))); }))), ({ const Value t178413[] = {Value(62.0), Value(i_75606), z0_75601}; call(G.hash_268, undefined, t178413, uint32_t(3)); }), add(add(Value((i_75606 * 200.0)), z0_75601), Value(13.0)), Value((fast_75594 * k_75607)), Value(0.0), Value(0.0)}; invoke(t178409, NM(81), SITE(113173), t178410, uint32_t(6)); }); });
if (!truthy(p_75608)) {
continue;
}
double dx_75609 = ({ double t178414 = (num(speed_75589) * num(expo_75595)); (t178414 * num(get(p_75608, NM(302), SITE(113174)))); }); double dy_75610 = ({ double t178415 = (((fall3_75593 * k_75607) + climb_75590) * num(expo_75595)); (t178415 * num(get(p_75608, NM(302), SITE(113175)))); }); Value l_75611 = ({ const Value t178416[] = {Value(dx_75609), Value(dy_75610), Value(34.0)}; call(G.cut2_2412, undefined, t178416, uint32_t(3)); });
(void)({ const Value t178417 = c2_75574; ({ const Value t178418[] = {get(p_75608, NM(7), SITE(113176)), get(p_75608, NM(8), SITE(113177))}; invoke(t178417, NM(326), SITE(113178), t178418, uint32_t(2)); }); });
(void)({ const Value t178419 = c2_75574; ({ const Value t178420[] = {({ Value t178421 = get(p_75608, NM(7), SITE(113179)); add(t178421, Value((dx_75609 * num(l_75611)))); }), Value(({ Value t178422 = get(p_75608, NM(8), SITE(113180)); (num(t178422) - (dy_75610 * num(l_75611))); }))}; invoke(t178419, NM(276), SITE(113181), t178420, uint32_t(2)); }); });
}
} }
(void)({ const Value t178424 = ({ const Value t178423[] = {ice_75596, Value((num(al_75604) * (0.5 + (0.5 * num(get(L5_75578, NM(502), SITE(113182)))))))}; call(css12_75576, undefined, t178423, uint32_t(2)); }); set(c2_75574, NM(289), t178424, SITE(113183)); t178424; });
(void)({ const Value t178425 = w_75603; set(c2_75574, NM(290), t178425, SITE(113184)); t178425; });
(void)({ const Value t178426 = c2_75574; invoke(t178426, NM(291), SITE(113185), nullptr, uint32_t(0)); });
}
}
double P15_75597 = (((num(get(box11_75575, NM(4), SITE(113186))) * 62.0) / num(f3_75580)) + 6.0);
(void)({ const Value t178427 = c2_75574; invoke(t178427, NM(119), SITE(113187), nullptr, uint32_t(0)); });
{ double i_75615 = 0.0; double n3_75616 = Jround(({ double t178430 = ((90.0 * num(h4_75587)) * big4_75592); (t178430 * Jmax(1.0, (P15_75597 / ({ Value t178429 = get(K2_75572, NM(614), SITE(113188)); (num(t178429) - num(get(K2_75572, NM(613), SITE(113189)))); })))); }));
for (; (i_75615 < n3_75616); (i_75615 = (i_75615 + 1.0))) {
{
double top3_75617 = (0.06 + (0.42 * Jpow(num(({ const Value t178431[] = {Value(64.0), Value(i_75615)}; call(G.hash_268, undefined, t178431, uint32_t(2)); })), 2.0))); double T6_75618 = (2.0 * std::sqrt(((2.0 * top3_75617) / 9.81))); Value u_75619 = ({ double t178433 = (num(time_75586) / (T6_75618 + 0.25)); add(Value(t178433), ({ const Value t178432[] = {Value(65.0), Value(i_75615)}; call(G.hash_268, undefined, t178432, uint32_t(2)); })); }); double j_75620 = std::floor(num(u_75619)); double t_75621 = ((num(u_75619) - j_75620) * (T6_75618 + 0.25));
if ((t_75621 > T6_75618)) {
continue;
}
double z_75622 = (23.0 + (16.0 * num(({ const Value t178434[] = {Value(66.0), Value(i_75615), Value(j_75620)}; call(G.hash_268, undefined, t178434, uint32_t(3)); })))); Value X_75623 = ({ Value t178440 = ({ Value t178437 = get(K2_75572, NM(613), SITE(113190)); add(t178437, Value(Jmod((Jmod(({ double t178436 = (num(({ const Value t178435[] = {Value(67.0), Value(i_75615), Value(j_75620)}; call(G.hash_268, undefined, t178435, uint32_t(3)); })) * P15_75597); (t178436 - num(get(K2_75572, NM(613), SITE(113191)))); }), P15_75597) + P15_75597), P15_75597))); }); add(t178440, Value((({ double t178439 = (num(({ const Value t178438[] = {Value(68.0), Value(i_75615), Value(j_75620)}; call(G.hash_268, undefined, t178438, uint32_t(3)); })) - 0.5); (t178439 + (num(get(here3_75579, NM(505), SITE(113192))) * 0.04)); }) * t_75621))); }); double m3_75624 = (num(f3_75580) / num(add(Value(z_75622), dz_75581)));
(void)({ Value t178445 = ({ const Value t178441[] = {X_75623, Value(z_75622)}; call(PX_75583, undefined, t178441, uint32_t(2)); }); f12198(t178445, ({ const Value t178442[] = {Value((num(add(({ const Value t178443 = world_75585; ({ const Value t178444[] = {X_75623}; invoke(t178443, NM(42), SITE(113193), t178444, uint32_t(1)); }); }), Value((std::sqrt(((2.0 * 9.81) * top3_75617)) * t_75621)))) - ((4.905 * t_75621) * t_75621))), Value(z_75622)}; call(PY_75584, undefined, t178442, uint32_t(2)); }), Jmax(0.55, (0.014 * m3_75624)), c2_75574); });
}
} }
Value B14_75599 = ({ Value t178446 = G.ART2_708; element(t178446, get(get(K2_75572, NM(268), SITE(113194)), NM(83), SITE(113195))); });
if (truthy(({ const Value t178447 = B14_75599; !truthy(t178447) ? t178447 : Value(less(lengthOf(B14_75599, SITE(113196)), Value(2.9), 1)); }))) {
{ double i_75625 = 0.0; double n3_75626 = Jround((16.0 * num(h4_75587)));
for (; (i_75625 < n3_75626); (i_75625 = (i_75625 + 1.0))) {
{
double top3_75627 = (0.1 + (0.5 * num(({ const Value t178449[] = {Value(71.0), Value(i_75625)}; call(G.hash_268, undefined, t178449, uint32_t(2)); })))); double vy_75628 = std::sqrt(((2.0 * 9.81) * top3_75627)); double T6_75629 = (0.42 + (0.2 * num(({ const Value t178450[] = {Value(72.0), Value(i_75625)}; call(G.hash_268, undefined, t178450, uint32_t(2)); })))); Value u_75630 = ({ double t178452 = (num(time_75586) / T6_75629); add(Value(t178452), ({ const Value t178451[] = {Value(73.0), Value(i_75625)}; call(G.hash_268, undefined, t178451, uint32_t(2)); })); }); double j_75631 = std::floor(num(u_75630)); double t_75632 = ((num(u_75630) - j_75631) * T6_75629); double q2_75633 = (num(({ const Value t178453[] = {Value(74.0), Value(i_75625), Value(j_75631)}; call(G.hash_268, undefined, t178453, uint32_t(3)); })) - 0.5); double y_75634 = ({ Value t178455 = get(B14_75599, NM(42), SITE(113197)); (num(t178455) * num(((q2_75633 > 0.2) ? ({ const Value t178454[] = {Value(0.7), Value(0.56), Value(((q2_75633 - 0.2) / 0.3))}; call(G.mix3_265, undefined, t178454, uint32_t(3)); }) : Value(((q2_75633 > 0.08) ? 0.84 : ((q2_75633 < (-0.4)) ? 0.72 : 0.97)))))); });
(void)({ Value t178462 = ({ Value t178460 = get(A3_75573, NM(1292), SITE(113198)); add(t178460, Value(({ double t178459 = ({ double t178458 = ({ double t178457 = (q2_75633 * num(get(A3_75573, NM(85), SITE(113199)))); (t178457 + (((num(({ const Value t178456[] = {Value(75.0), Value(i_75625), Value(j_75631)}; call(G.hash_268, undefined, t178456, uint32_t(3)); })) - 0.5) * 1.6) * t_75632)); }); (t178458 - (((num(speed_75589) * 0.35) * t_75632) * t_75632)); }); (t178459 * num(get(A3_75573, NM(1077), SITE(113200)))); }))); }); double t178463 = ({ Value t178461 = get(A3_75573, NM(1627), SITE(113201)); (num(t178461) - (Jmax(0.0, ((y_75634 + (vy_75628 * t_75632)) - ((4.905 * t_75632) * t_75632))) * num(get(A3_75573, NM(1077), SITE(113202))))); }); f12198(t178462, Value(t178463), Jmax(0.6, (0.015 * num(get(A3_75573, NM(1077), SITE(113203))))), c2_75574); });
}
} }
}
(void)({ const Value t178465 = ({ const Value t178464[] = {ice_75596, Value((0.9 * (0.45 + (0.55 * num(get(L5_75578, NM(502), SITE(113204)))))))}; call(css12_75576, undefined, t178464, uint32_t(2)); }); set(c2_75574, NM(27), t178465, SITE(113205)); t178465; });
(void)({ const Value t178466 = c2_75574; invoke(t178466, NM(204), SITE(113206), nullptr, uint32_t(0)); });
(void)({ const Value t178467 = c2_75574; invoke(t178467, NM(119), SITE(113207), nullptr, uint32_t(0)); });
for (Walk t178468(listed({Value(24.0), Value(26.0), Value(28.6), Value(31.9), Value(34.9), Value(37.0), Value(40.0)})); t178468.next();) { Value z_75635 = t178468.now();
{
double m3_75636 = (num(f3_75580) / num(add(z_75635, dz_75581))); double G23_75637 = 0.42;
if (less(get(K2_75572, NM(618), SITE(113208)), Value(14.0), 1)) {
break;
}
{ double i_75638 = std::floor((num(get(K2_75572, NM(613), SITE(113209))) / G23_75637));
for (; ({ double t178470 = i_75638; (t178470 <= (num(get(K2_75572, NM(614), SITE(113210))) / G23_75637)); }); (i_75638 = (i_75638 + 1.0))) {
{
Value q2_75639 = ({ const Value t178471[] = {get(world_75585, NM(516), SITE(113211)), Value(double(i32((2150.0 + (num(z_75635) * 10.0))) | i32(0.0))), Value(i_75638)}; call(G.hash_268, undefined, t178471, uint32_t(3)); });
if (less(q2_75639, Value((0.75 * num(h4_75587))), 1)) {
continue;
}
double X_75640 = ({ double t178472 = (i_75638 * G23_75637); (t178472 + ((G23_75637 * num(q2_75639)) * 1.3)); }); double r4_75641 = Jmax(0.45, (0.012 * m3_75636));
(void)({ const Value t178473 = c2_75574; ({ const Value t178474[] = {Value((num(({ const Value t178475[] = {Value(X_75640), z_75635}; call(PX_75583, undefined, t178475, uint32_t(2)); })) - r4_75641)), Value((num(({ const Value t178476[] = {({ const Value t178477 = world_75585; ({ const Value t178478[] = {Value(X_75640)}; invoke(t178477, NM(42), SITE(113212), t178478, uint32_t(1)); }); }), add(z_75635, Value((0.8 * (num(({ const Value t178479[] = {get(world_75585, NM(516), SITE(113213)), Value(2151.0), Value(i_75638), z_75635}; call(G.hash_268, undefined, t178479, uint32_t(4)); })) - 0.5))))}; call(PY_75584, undefined, t178476, uint32_t(2)); })) - r4_75641)), Value((2.0 * r4_75641)), Value((1.6 * r4_75641))}; invoke(t178473, NM(120), SITE(113214), t178474, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t178481 = ({ const Value t178480[] = {ice_75596, Value((0.55 * (0.45 + (0.55 * num(get(L5_75578, NM(502), SITE(113215)))))))}; call(css12_75576, undefined, t178480, uint32_t(2)); }); set(c2_75574, NM(27), t178481, SITE(113216)); t178481; });
(void)({ const Value t178482 = c2_75574; invoke(t178482, NM(204), SITE(113217), nullptr, uint32_t(0)); });
(void)({ const Value t178483 = TX(241); set(c2_75574, NM(325), t178483, SITE(113218)); t178483; });
return undefined;
}
// function 78863
Value w12320(const Call& c) { Globals& G = *now_; (void)c;     Value p2_76139 = c[0]; 
return ({ const Value t179722[] = {p2_76139}; call(G.gearbox_2450, undefined, t179722, uint32_t(1)); });
}
// plan 78919
Value w12338(const Call& c) { (void)c;     Value i_76189 = c[0]; Value wide4_76190 = c[1]; Value G23_76191 = c[2]; 
return made(SHAPE(1874), {Value(array()), Value(object()), get(G23_76191, NM(186), SITE(114004)), Value((num(get(G23_76191, NM(186), SITE(114005))) - 2.3)), add(get(G23_76191, NM(186), SITE(114006)), Value(2.3)), add(get(G23_76191, NM(186), SITE(114007)), Value(2.6)), add(get(G23_76191, NM(186), SITE(114008)), Value(0.5))});
}
// un 80634
Value w12439(const Call& c) { (void)c;     Value s2_76726 = c[0]; Value r4_76727 = c[1]; 
Value b_76728 = ({ const Value t180808[] = {s2_76726}; call(global(NM(3262), SITE(114671)), undefined, t180808, uint32_t(1)); }); Value n3_76729 = lengthOf(r4_76727, SITE(114672)); Value f3_76730 = ({ const Value t180809[] = {lengthOf(b_76728, SITE(114673))}; construct(global(NM(205), SITE(114674)), t180809, uint32_t(1)); });
{ double i_76731 = 0.0;
for (; ({ double t180811 = i_76731; less(Value(t180811), lengthOf(b_76728, SITE(114675)), 0); }); (i_76731 = (i_76731 + 1.0))) {
{
const Value t180812 = listOf(element(r4_76727, Jmod(i_76731, num(n3_76729)))); Value lo_76732 = element(t180812, 0.0); Value hi_76733 = element(t180812, 1.0);
(void)({ double t180817 = i_76731; ({ const Value t180816 = add(lo_76732, Value((({ double t180815 = (num(hi_76733) - num(lo_76732)); (t180815 * num(({ const Value t180813 = b_76728; ({ const Value t180814[] = {Value(i_76731)}; invoke(t180813, NM(738), SITE(114676), t180814, uint32_t(1)); }); }))); }) / 255.0))); put(f3_76730, Value(t180817), t180816); t180816; }); });
}
} }
return f3_76730;
}
// mixc3 80649
Value w12443(const Call& c) { Globals& G = *now_; (void)c;     Value a2_76738 = c[0]; Value b_76739 = c[1]; Value t_76740 = c[2]; 
return listed({({ const Value t180826[] = {element(a2_76738, 0.0), element(b_76739, 0.0), t_76740}; call(G.mix3_265, undefined, t180826, uint32_t(3)); }), ({ const Value t180827[] = {element(a2_76738, 1.0), element(b_76739, 1.0), t_76740}; call(G.mix3_265, undefined, t180827, uint32_t(3)); }), ({ const Value t180828[] = {element(a2_76738, 2.0), element(b_76739, 2.0), t_76740}; call(G.mix3_265, undefined, t180828, uint32_t(3)); })});
}
// firBig 81978
Value w12527(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77223 = c[0]; 
Value l_77224 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.014)), Value(0.06)})}); Value R6_77225 = Value(array()); double n3_77226 = (8.0 + double(i32((num(({ const Value t181874[] = {s2_77223, Value(1.0)}; call(G.hash_268, undefined, t181874, uint32_t(2)); })) * 3.0)) | i32(0.0))); double w_77227 = (0.17 + (0.06 * num(({ const Value t181875[] = {s2_77223, Value(2.0)}; call(G.hash_268, undefined, t181875, uint32_t(2)); }))));
(void)({ const Value t181876 = Value(array()); set(l_77224, NM(486), t181876, SITE(115322)); t181876; });
{ double i_77233 = 0.0;
for (; (i_77233 < n3_77226); (i_77233 = (i_77233 + 1.0))) {
{
const Value t181878 = listOf(f12528(i_77233, 3.0, n3_77226, w_77227, s2_77223)); Value q2_77234 = element(t181878, 0.0); Value y_77235 = element(t181878, 1.0); double g_77236 = (0.93 / n3_77226);
(void)({ const Value t181879 = l_77224; ({ const Value t181880[] = {listed({Value(((-num(q2_77234)) * 0.9)), add(y_77235, Value(0.012))}), listed({Value((-num(q2_77234))), Value((num(y_77235) - 0.006))}), listed({Value(((-num(q2_77234)) * 0.62)), add(y_77235, Value((g_77236 * 0.34)))}), listed({Value(((-num(q2_77234)) * 0.44)), add(y_77235, Value((g_77236 * 0.62)))})}; invoke(t181879, NM(2), SITE(115323), t181880, uint32_t(4)); }); });
if (truthy(i_77233)) {
(void)({ const Value t181881 = get(l_77224, NM(486), SITE(115324)); ({ const Value t181882[] = {listed({listed({Value(((-num(q2_77234)) * 0.98)), add(y_77235, Value(0.002))}), listed({Value(((-num(q2_77234)) * 0.6)), add(y_77235, Value((g_77236 * 0.36)))}), listed({Value(((-num(q2_77234)) * 0.12)), add(y_77235, Value((g_77236 * 0.5)))}), listed({Value(((-num(q2_77234)) * 0.3)), add(y_77235, Value((g_77236 * 0.16)))})})}; invoke(t181881, NM(2), SITE(115325), t181882, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t181883 = l_77224; ({ const Value t181884[] = {listed({Value(0.0), Value(1.0)})}; invoke(t181883, NM(2), SITE(115326), t181884, uint32_t(1)); }); });
{ double i_77237 = (n3_77226 - 1.0);
for (; (i_77237 >= 0.0); (i_77237 = (i_77237 - 1.0))) {
{
const Value t181886 = listOf(f12528(i_77237, 4.0, n3_77226, w_77227, s2_77223)); Value q2_77238 = element(t181886, 0.0); Value y_77239 = element(t181886, 1.0); double g_77240 = (0.93 / n3_77226);
(void)({ const Value t181887 = l_77224; ({ const Value t181888[] = {listed({Value((num(q2_77238) * 0.44)), add(y_77239, Value((g_77240 * 0.62)))}), listed({Value((num(q2_77238) * 0.62)), add(y_77239, Value((g_77240 * 0.34)))}), listed({q2_77238, Value((num(y_77239) - 0.006))}), listed({Value((num(q2_77238) * 0.9)), add(y_77239, Value(0.012))})}; invoke(t181887, NM(2), SITE(115327), t181888, uint32_t(4)); }); });
if (truthy(i_77237)) {
(void)({ const Value t181889 = get(l_77224, NM(486), SITE(115328)); ({ const Value t181890[] = {listed({listed({Value((num(q2_77238) * 0.98)), add(y_77239, Value(0.002))}), listed({Value((num(q2_77238) * 0.6)), add(y_77239, Value((g_77240 * 0.36)))}), listed({Value((num(q2_77238) * 0.06)), add(y_77239, Value((g_77240 * 0.5)))}), listed({Value((num(q2_77238) * 0.34)), add(y_77239, Value((g_77240 * 0.16)))})})}; invoke(t181889, NM(2), SITE(115329), t181890, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t181891 = l_77224; ({ const Value t181892[] = {listed({Value(0.014), Value(0.06)}), listed({Value(0.016), Value(0.0)})}; invoke(t181891, NM(2), SITE(115330), t181892, uint32_t(2)); }); });
(void)({ const Value t181893 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.013)), Value(0.066)}), listed({Value(0.013), Value(0.066)}), listed({Value(0.016), Value(0.0)})}); set(l_77224, NM(52), t181893, SITE(115331)); t181893; });
(void)({ R6_77225; undefined; });
return l_77224;
}
// function 88251
Value w12669(const Call& c) { (void)c;   const Value a2_78134 = c.fn->held_()[0];  Value __78135 = c[0]; Value e_78136 = c[1]; 
return listed({listed({({ Value t184221 = add(a2_78134, Value(0.3)); add(t184221, Value((num(e_78136) * 0.27))); }), Value(0.0)}), listed({({ Value t184222 = add(a2_78134, Value(0.2)); add(t184222, Value((num(e_78136) * 0.28))); }), Value(1.72)})});
}
// dolomites 88453
Value w12699(const Call& c) { Globals& G = *now_; (void)c;     Value X_78268 = c[0]; Value z_78269 = c[1]; Value base11_78270 = c[2]; Value k_78271 = c[3]; Value sd_78272 = c[4]; 
double off3_78273 = Jmax(0.0, (num(z_78269) - 36.0)); Value R6_78274 = ({ const Value t184489[] = {sd_78272, add(Value(1430.0), k_78271), Value((num(X_78268) / ((num(z_78269) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t184489, uint32_t(3)); }); Value q2_78275 = ({ const Value t184490[] = {sd_78272, add(Value(1440.0), k_78271), Value((num(X_78268) / ((num(z_78269) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t184490, uint32_t(3)); });
if (less(z_78269, Value(620.0), 0)) {
return Value(({ Value t184493 = add(base11_78270, Value((off3_78273 * ({ double t184491 = (0.018 + (0.034 * num(R6_78274))); (t184491 + (0.012 * num(q2_78275))); })))); (num(t184493) - (2.4 * num(({ const Value t184492[] = {Value(off3_78273), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t184492, uint32_t(3)); })))); }));
}
Value M7_78276 = ({ const Value t184494[] = {sd_78272, X_78268, z_78269}; call(G.crag_2773, undefined, t184494, uint32_t(3)); }); Value jag_78277 = ({ const Value t184495[] = {sd_78272, k_78271, X_78268, z_78269}; call(G.jags_2772, undefined, t184495, uint32_t(4)); });
return ({ Value t184498 = add(base11_78270, Value((less(z_78269, Value(1200.0), 0) ? ({ double t184496 = (16.0 + (26.0 * num(R6_78274))); (t184496 + (num(M7_78276) * (40.0 + (46.0 * num(jag_78277))))); }) : ({ double t184497 = (34.0 + (44.0 * num(R6_78274))); (t184497 + (num(M7_78276) * (84.0 + (116.0 * num(jag_78277))))); })))); add(t184498, Value((5.0 * num(q2_78275)))); });
}
// applecrates 89271
Value w12793(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78650 = c[0]; Value q2_78651 = c[1]; Value T6_78652 = c[2]; 
Value P15_78653 = f419(K2_78650, T6_78652, undefined);
{ double e_78654 = 0.0;
for (; (e_78654 < 5.0); (e_78654 = (e_78654 + 1.0))) {
{ double u_78655 = 0.0;
for (; ({ double t185194 = u_78655; (t185194 < ((e_78654 < 2.0) ? 3.0 : ((e_78654 < 4.0) ? 2.0 : 1.0))); }); (u_78655 = (u_78655 + 1.0))) {
{
(void)({ const Value t185195 = P15_78653; ({ const Value t185196[] = {Value(((-3.0) + (e_78654 * 1.35))), Value((u_78655 * 0.85)), Value(1.25), Value(0.8), listed({Value(176.0), Value(138.0), Value(92.0)})}; invoke(t185195, NM(488), SITE(117317), t185196, uint32_t(5)); }); });
(void)({ const Value t185197 = P15_78653; ({ const Value t185198[] = {Value(((-2.9) + (e_78654 * 1.35))), Value(((u_78655 * 0.85) + 0.62)), Value(1.05), Value(0.22), (truthy(double(i32(e_78654) & i32(1.0))) ? listed({Value(190.0), Value(56.0), Value(46.0)}) : listed({Value(170.0), Value(178.0), Value(74.0)})), Value(false)}; invoke(t185197, NM(488), SITE(117318), t185198, uint32_t(6)); }); });
}
} }
} }
if (truthy(({ const Value t185199[] = {K2_78650}; call(G.out4_2813, undefined, t185199, uint32_t(1)); }))) {
{
(void)({ const Value t185200[] = {K2_78650, q2_78651, Value((-4.4)), made(SHAPE(1911), {Value(1.0), TX(1080), Value(2.0), TX(11759)})}; call(G.one6_2816, undefined, t185200, uint32_t(4)); });
(void)({ const Value t185201 = K2_78650; ({ const Value t185202[] = {made(SHAPE(1912), {TX(180), add(get(q2_78651, NM(103), SITE(117319)), Value(7.5)), Value(1.0), Value(0.0), Value(3.6), Value(1.0), TX(12467), Value(0.0)}), get(q2_78651, NM(522), SITE(117320)), Value(function(w12794, "", 1, {K2_78650, q2_78651}, 2))}; invoke(t185201, NM(1604), SITE(117321), t185202, uint32_t(3)); }); });
}
}
return undefined;
}
// function 89362
Value w12804(const Call& c) { (void)c;   const Value P15_78706 = c.fn->held_()[0];  const Value t185305 = listOf(c[0]); Value t_78707 = element(t185305, 0.0); Value a2_78708 = element(t185305, 1.0); 
(void)({ const Value t185306 = P15_78706; ({ const Value t185307[] = {Value((num(a2_78708) - 0.08)), Value(0.0), Value(0.16), Value(1.9), listed({Value(206.0), Value(120.0), Value(60.0)})}; invoke(t185306, NM(488), SITE(117384), t185307, uint32_t(5)); }); });
(void)({ const Value t185308 = P15_78706; ({ const Value t185309[] = {Value((num(a2_78708) - 0.75)), Value(1.35), Value(1.5), Value(0.6), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t185308, NM(488), SITE(117385), t185309, uint32_t(5)); }); });
(void)({ const Value t185310 = P15_78706; ({ const Value t185311[] = {t_78707, a2_78708, Value(1.48), Value(0.5), listed({Value(60.0), Value(80.0), Value(110.0)})}; invoke(t185310, NM(39), SITE(117386), t185311, uint32_t(5)); }); });
return undefined;
}
// function 89819
Value w12841(const Call& c) { (void)c;   const Value h4_78851 = c.fn->held_()[0];  Value s2_78853 = c[0]; 
Value l_78854 = Value(array()); double n3_78855 = 9.0;
{ double e_78856 = 0.0;
for (; (e_78856 <= n3_78855); (e_78856 = (e_78856 + 1.0))) {
(void)({ const Value t185597 = l_78854; ({ const Value t185598[] = {listed({Value((-(0.03 + ({ double t185600 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_78856) / n3_78855))))); (t185600 * (0.85 + (0.3 * num(({ const Value t185599[] = {s2_78853, Value(e_78856)}; call(h4_78851, undefined, t185599, uint32_t(2)); }))))); })))), Value(((e_78856 / n3_78855) * 0.96))})}; invoke(t185597, NM(2), SITE(117566), t185598, uint32_t(1)); }); });
} }
(void)({ const Value t185601 = l_78854; ({ const Value t185602[] = {listed({Value(0.0), Value(1.0)})}; invoke(t185601, NM(2), SITE(117567), t185602, uint32_t(1)); }); });
{ double e_78857 = n3_78855;
for (; (e_78857 >= 0.0); (e_78857 = (e_78857 - 1.0))) {
(void)({ const Value t185604 = l_78854; ({ const Value t185605[] = {listed({Value((0.03 + ({ double t185607 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_78857) / n3_78855))))); (t185607 * (0.85 + (0.3 * num(({ const Value t185606[] = {s2_78853, Value(e_78857), Value(1.0)}; call(h4_78851, undefined, t185606, uint32_t(3)); }))))); }))), Value(((e_78857 / n3_78855) * 0.96))})}; invoke(t185604, NM(2), SITE(117568), t185605, uint32_t(1)); }); });
} }
(void)({ const Value t185610 = ({ const Value t185608 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t185609[] = {Value(function(w12842, "", 1, {h4_78851, s2_78853}, 2))}; invoke(t185608, NM(16), SITE(117569), t185609, uint32_t(1)); }); }); set(l_78854, NM(486), t185610, SITE(117570)); t185610; });
return l_78854;
}
// cottonwood 90210
Value w12902(const Call& c) { (void)c;     Value q2_79125 = c[0]; Value h4_79126 = c[1]; Value S44_79127 = c[2]; 
return get(S44_79127, NM(15), SITE(117819));
}
// function 91108
Value w12948(const Call& c) { (void)c;   const Value a2_79436 = c.fn->held_()[0]; const Value k_79437 = c.fn->held_()[1];  Value b_79438 = c[0]; 
return listed({listed({Value((num(a2_79436) - (3.3 * num(k_79437)))), Value((num(b_79438) * num(k_79437)))}), listed({add(a2_79436, Value((3.3 * num(k_79437)))), Value((num(b_79438) * num(k_79437)))})});
}
// function 91123
Value w12949(const Call& c) { (void)c;   const Value K2_79429 = c.fn->held_()[0]; const Value i_79430 = c.fn->held_()[1]; Box* e_79441 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r4_79432 = c.fn->held_()[3];   
return ({ const Value t187303 = K2_79429; ({ const Value t187304[] = {TX(1688), Value(({ double t187307 = ({ double t187305 = (num(get(i_79430, NM(103), SITE(118518))) - 26.0); (t187305 + (num(e_79441->v) * 3.0)); }); (t187307 + (1.4 * std::sin(num(({ double t187306 = (num(get(K2_79429, NM(507), SITE(118519))) * 0.07); add(Value(t187306), e_79441->v); }))))); })), Value(({ double t187308 = (num(get(i_79430, NM(522), SITE(118520))) - 2.0); (t187308 + double(i32(num(e_79441->v)) & i32(1.0))); })), made(SHAPE(1929), {Value((less(({ const Value t187309[] = {add(Value(20.0), e_79441->v)}; call(r4_79432, undefined, t187309, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0), TX(12520), TX(12521), get(K2_79429, NM(507), SITE(118521))})}; invoke(t187303, NM(1161), SITE(118522), t187304, uint32_t(4)); }); });
}
// longhorns 91288
Value w12972(const Call& c) { (void)c;     Value K2_79571 = c[0]; Value q2_79572 = c[1]; Value T6_79573 = c[2]; 
(void)({ const Value t187697 = K2_79571; ({ const Value t187698[] = {q2_79572, TX(1613), made(SHAPE(1516), {Value(double(i32((3.0 + (num(({ const Value t187699 = T6_79573; ({ const Value t187700[] = {Value(1.0)}; invoke(t187699, NM(61), SITE(118831), t187700, uint32_t(1)); }); })) * 6.0))) | i32(0.0))), Value(20.0), listed({listed({TX(12550), TX(12551)}), listed({TX(12552), TX(12553)}), listed({TX(12554), TX(12555)}), listed({TX(12556), TX(12557)})})})}; invoke(t187697, NM(1579), SITE(118832), t187698, uint32_t(3)); }); });
return undefined;
}
// function 94401
Value w13222(const Call& c) { Globals& G = *now_; (void)c;   const Value i_80735 = c.fn->held_()[0];  Value __80743 = c[0]; Value e_80744 = c[1]; 
return listed({Value(((-32.0) + (num(e_80744) * 8.6))), ({ Value t190264 = listed({TX(139), TX(1738), TX(186), TX(138)}); element(t190264, double(i32(num(add(e_80744, get(i_80735, NM(516), SITE(120366))))) & i32(3.0))); }), ({ Value t190266 = G.PAINT_3012; element(t190266, Jmod(num(({ double t190265 = (num(e_80744) * 3.0); add(Value(t190265), get(i_80735, NM(516), SITE(120367))); })), 7.0)); }), Value((truthy(double(i32(num(e_80744)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// boneyard 94789
Value w13256(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80954 = c[0]; Value i_80955 = c[1]; Value T6_80956 = c[2]; 
Value P15_80957 = ({ const Value t190908[] = {K2_80954, T6_80956, made(SHAPE(1560), {({ const Value t190909 = K2_80954; ({ const Value t190910[] = {Value(0.9), get(T6_80956, NM(302), SITE(120783))}; invoke(t190909, NM(34), SITE(120784), t190910, uint32_t(2)); }); }), Value((less(({ const Value t190911 = T6_80956; ({ const Value t190912[] = {Value(1.0)}; invoke(t190911, NM(61), SITE(120785), t190912, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t190908, uint32_t(3)); }); Value C7_80958 = listed({listed({Value(176.0), Value(60.0), Value(50.0)}), listed({Value(40.0), Value(84.0), Value(140.0)}), listed({Value(220.0), Value(160.0), Value(50.0)}), listed({Value(70.0), Value(130.0), Value(100.0)}), listed({Value(120.0), Value(70.0), Value(130.0)}), listed({Value(200.0), Value(110.0), Value(60.0)}), listed({Value(60.0), Value(66.0), Value(76.0)})});
{ double q2_80959 = 2.0;
for (; (q2_80959 >= 0.0); (q2_80959 = (q2_80959 - 1.0))) {
{ double e_80960 = 0.0;
for (; (e_80960 < 4.0); (e_80960 = (e_80960 + 1.0))) {
{
Value s2_80961 = ({ Value t190916 = ({ Value t190915 = get(i_80955, NM(516), SITE(120786)); add(t190915, Value((e_80960 * 3.0))); }); add(t190916, Value((q2_80959 * 7.0))); }); Value len3_80962 = ({ Value t190917 = listed({Value(38.0), Value(44.0), Value(56.0), Value(40.0)}); element(t190917, double(i32(double(i32(num(s2_80961)) >> (u32(1.0) & 31))) & i32(3.0))); });
(void)({ const Value t190918[] = {P15_80957, Value(({ double t190921 = ({ double t190919 = ((-118.0) + (e_80960 * 58.0)); (t190919 + (q2_80959 * 15.0)); }); (t190921 + (8.0 * num(({ const Value t190920[] = {s2_80961, Value(1.0)}; call(G.hash_268, undefined, t190920, uint32_t(2)); })))); })), Value(((q2_80959 * 5.4) - 1.0)), len3_80962, element(C7_80958, Jmod(num(s2_80961), 7.0)), s2_80961, made(SHAPE(1958), {Value(true)})}; call(G.liner_3016, undefined, t190918, uint32_t(7)); });
}
} }
} }
(void)({ const Value t190922[] = {K2_80954, i_80955, Value((num(get(i_80955, NM(522), SITE(120787))) - 1.0)), listed({listed({Value((-24.0)), TX(1738), TX(11775)})})}; call(G.cars2_3009, undefined, t190922, uint32_t(4)); });
return undefined;
}
// out5 95272
Value w13306(const Call& c) { (void)c;     Value K2_81258 = c[0]; 
return Value((less(get(get(K2_81258, NM(207), SITE(121281)), NM(577), SITE(121282)), Value((-4.0)), 1) && less(get(get(K2_81258, NM(504), SITE(121283)), NM(542), SITE(121284)), Value(0.3), 0)));
}
// redjeeps 95551
Value w13347(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81475 = c[0]; Value q2_81476 = c[1]; Value T6_81477 = c[2]; 
Value g_81478 = ({ const Value t192235[] = {K2_81475, Value(150.0), Value(2.6), Value((num(({ const Value t192236 = T6_81477; ({ const Value t192237[] = {Value(1.0)}; invoke(t192236, NM(61), SITE(121601), t192237, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t192235, uint32_t(4)); });
{ double e_81479 = 0.0;
for (; (e_81479 < 3.0); (e_81479 = (e_81479 + 1.0))) {
{
double X_81480 = ({ Value t192241 = ({ Value t192239 = get(q2_81476, NM(103), SITE(121602)); add(t192239, get(g_81478, NM(7), SITE(121603))); }); (num(t192241) - ({ double t192240 = (e_81479 * 9.0); (t192240 * num(get(g_81478, NM(370), SITE(121604)))); })); });
(void)({ const Value t192242 = K2_81475; ({ const Value t192243[] = {made(SHAPE(477), {TX(186), Value(X_81480), get(g_81478, NM(370), SITE(121605)), Value(2.6), Value(4.4), ({ Value t192244 = listed({TX(12890), TX(12890), TX(12891)}); element(t192244, e_81479); }), get(g_81478, NM(7), SITE(121606))}), get(q2_81476, NM(522), SITE(121607)), Value(function(w13348, "", 1, {K2_81475, q2_81476}, 2))}; invoke(t192242, NM(1604), SITE(121608), t192243, uint32_t(3)); }); });
}
} }
if (less(get(get(K2_81475, NM(504), SITE(121609)), NM(729), SITE(121610)), Value(0.3), 0)) {
(void)({ const Value t192245 = K2_81475; ({ const Value t192246[] = {Value(({ Value t192248 = ({ Value t192247 = get(q2_81476, NM(103), SITE(121611)); add(t192247, get(g_81478, NM(7), SITE(121612))); }); (num(t192248) - (22.0 * num(get(g_81478, NM(370), SITE(121613))))); })), Value(function(w13349, "", 1, {K2_81475, q2_81476}, 2)), get(q2_81476, NM(522), SITE(121614)), get(g_81478, NM(370), SITE(121615)), Value(5.0), Value(14.0), Value(1.4), Value(0.22), Value(2.6)}; invoke(t192245, NM(915), SITE(121616), t192246, uint32_t(9)); }); });
}
return undefined;
}
// boatramp 95852
Value w13379(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81658 = c[0]; Value q2_81659 = c[1]; Value T6_81660 = c[2]; 
if (!truthy(({ const Value t192687[] = {K2_81658, q2_81659}; call(G.byWater_3023, undefined, t192687, uint32_t(2)); }))) {
return undefined;
}
Value P15_81661 = f419(K2_81658, T6_81660, undefined);
(void)({ const Value t192688[] = {K2_81658, q2_81659, Value((-4.6)), TX(1738), Value(5.4), ({ Value t192689 = G.PAINT2_3032; element(t192689, Jmod(std::fabs(num(get(q2_81659, NM(532), SITE(121883)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3033, undefined, t192688, uint32_t(7)); });
(void)({ const Value t192690 = P15_81661; ({ const Value t192691[] = {listed({listed({listed({Value((-2.0)), Value(0.55)}), listed({Value(5.4), Value(0.5)})}), listed({listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.85)})}), listed({listed({Value(4.6), Value(0.5)}), listed({Value(4.6), Value(0.75)})})}), get(P15_81661, NM(190), SITE(121884)), Value(1.4)}; invoke(t192690, NM(210), SITE(121885), t192691, uint32_t(3)); }); });
(void)({ const Value t192692 = P15_81661; ({ const Value t192693[] = {Value(2.6), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192692, NM(349), SITE(121886), t192693, uint32_t(4)); }); });
(void)({ const Value t192694 = P15_81661; ({ const Value t192695[] = {Value(3.4), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192694, NM(349), SITE(121887), t192695, uint32_t(4)); }); });
(void)({ const Value t192696 = P15_81661; ({ const Value t192697[] = {listed({listed({Value(5.4), Value(0.7)}), listed({Value(5.6), Value(1.5)}), listed({Value(0.8), Value(1.55)}), listed({Value((-1.2)), Value(1.7)}), listed({Value(0.0), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t192696, NM(487), SITE(121888), t192697, uint32_t(2)); }); });
(void)({ const Value t192698 = P15_81661; ({ const Value t192699[] = {listed({listed({listed({Value(5.5), Value(1.15)}), listed({Value((-0.6)), Value(1.3)})})}), ({ Value t192700 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(50.0), Value(100.0), Value(150.0)})}); element(t192700, double(i32(num(get(q2_81659, NM(532), SITE(121889)))) & i32(1.0))); }), Value(Jmax(1.6, (0.2 * num(get(T6_81660, NM(302), SITE(121890))))))}; invoke(t192698, NM(210), SITE(121891), t192699, uint32_t(3)); }); });
(void)({ const Value t192701 = P15_81661; ({ const Value t192702[] = {listed({listed({Value(2.8), Value(1.55)}), listed({Value(2.5), Value(2.1)}), listed({Value(1.5), Value(1.6)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t192701, NM(487), SITE(121892), t192702, uint32_t(2)); }); });
(void)({ const Value t192703 = P15_81661; ({ const Value t192704[] = {Value(5.5), Value(0.8), Value(0.5), Value(0.9), listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t192703, NM(488), SITE(121893), t192704, uint32_t(5)); }); });
(void)({ const Value t192705[] = {K2_81658, q2_81659, Value(7.2), made(SHAPE(1574), {Value((-1.0)), TX(1417)})}; call(G.one7_3028, undefined, t192705, uint32_t(4)); });
(void)({ const Value t192706[] = {K2_81658, q2_81659, Value((-8.0)), made(SHAPE(1952), {Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one7_3028, undefined, t192706, uint32_t(5)); });
return undefined;
}
// aspencarving 95943
Value w13390(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81705 = c[0]; Value q2_81706 = c[1]; Value T6_81707 = c[2]; 
Value P15_81708 = f419(K2_81705, T6_81707, undefined); double q0_81709 = std::fabs(num(get(q2_81706, NM(532), SITE(121952)))); Value S44_81710 = get(get(K2_81705, NM(508), SITE(121953)), NM(1647), SITE(121954)); Value leafy_81711 = ({ const Value t192811 = K2_81705; ({ const Value t192812[] = {({ const Value t192813 = K2_81705; ({ const Value t192814[] = {({ const Value t192815 = K2_81705; ({ const Value t192816[] = {get(q2_81706, NM(522), SITE(121955)), ({ const Value t192817 = K2_81705; ({ const Value t192818[] = {({ const Value t192819 = get(K2_81705, NM(207), SITE(121956)); ({ const Value t192820[] = {get(({ Value t192822 = G.leaf2_2927; f2843(t192822, ({ const Value t192821[] = {K2_81705}; call(G.doyOf_1039, undefined, t192821, uint32_t(1)); })); }), NM(1647), SITE(121957))}; invoke(t192819, NM(193), SITE(121958), t192820, uint32_t(1)); }); }), Value(0.45)}; invoke(t192817, NM(512), SITE(121959), t192818, uint32_t(2)); }); })}; invoke(t192815, NM(372), SITE(121960), t192816, uint32_t(2)); }); }), get(get(K2_81705, NM(207), SITE(121961)), NM(104), SITE(121962)), Value((0.5 * (1.0 - num(get(get(K2_81705, NM(207), SITE(121963)), NM(502), SITE(121964))))))}; invoke(t192813, NM(480), SITE(121965), t192814, uint32_t(3)); }); })}; invoke(t192811, NM(479), SITE(121966), t192812, uint32_t(1)); }); });
for (Walk t192823(listed({listed({Value((-1.8)), Value(0.3), Value(12.0), Value(1.0)}), listed({Value(2.6), Value(0.28), Value(11.0), Value(2.0)}), listed({Value(0.4), Value(0.42), Value(14.0), Value(3.0)})})); t192823.next();) { const Value t192824 = listOf(t192823.now()); Value a2_81712 = element(t192824, 0.0); Value w_81713 = element(t192824, 1.0); Value h4_81714 = element(t192824, 2.0); Value j_81715 = element(t192824, 3.0);
{
(void)({ const Value t192825 = get(K2_81705, NM(186), SITE(121967)); invoke(t192825, NM(119), SITE(121968), nullptr, uint32_t(0)); });
(void)({ const Value t192826 = K2_81705; ({ const Value t192827[] = {get(K2_81705, NM(186), SITE(121969)), element(S44_81710, ({ Value t192828 = add(Value(q0_81709), j_81715); Jmod(num(t192828), num(lengthOf(S44_81710, SITE(121970)))); })), ({ const Value t192829 = P15_81708; ({ const Value t192830[] = {a2_81712}; invoke(t192829, NM(481), SITE(121971), t192830, uint32_t(1)); }); }), ({ const Value t192831 = P15_81708; ({ const Value t192832[] = {Value(0.0)}; invoke(t192831, NM(485), SITE(121972), t192832, uint32_t(1)); }); }), Value((num(h4_81714) * num(get(T6_81707, NM(302), SITE(121973)))))}; invoke(t192826, NM(509), SITE(121974), t192827, uint32_t(5)); }); });
(void)({ const Value t192833 = leafy_81711; set(get(K2_81705, NM(186), SITE(121975)), NM(27), t192833, SITE(121976)); t192833; });
(void)({ const Value t192834 = get(K2_81705, NM(186), SITE(121977)); invoke(t192834, NM(204), SITE(121978), nullptr, uint32_t(0)); });
(void)({ Value t192836 = get(K2_81705, NM(186), SITE(121980)); ({ const Value t192835 = get(P15_81708, NM(190), SITE(121979)); set(t192836, NM(289), t192835, SITE(121981)); t192835; }); });
(void)({ const double t192837 = 0.7; set(get(K2_81705, NM(186), SITE(121982)), NM(290), Value(t192837), SITE(121983)); t192837; });
(void)({ const Value t192838 = get(K2_81705, NM(186), SITE(121984)); invoke(t192838, NM(35), SITE(121985), nullptr, uint32_t(0)); });
(void)({ const Value t192839 = get(K2_81705, NM(186), SITE(121986)); const Value t192841 = get(t192839, NM(30), SITE(121987)); const double t192842 = (num(t192841) * 0.5); set(t192839, NM(30), Value(t192842), SITE(121988)); t192842; });
(void)({ const Value t192843 = get(K2_81705, NM(186), SITE(121989)); invoke(t192843, NM(291), SITE(121990), nullptr, uint32_t(0)); });
(void)({ const Value t192844 = get(K2_81705, NM(186), SITE(121991)); invoke(t192844, NM(40), SITE(121992), nullptr, uint32_t(0)); });
(void)({ const Value t192845 = P15_81708; ({ const Value t192846[] = {listed({listed({Value((num(a2_81712) - (num(w_81713) / 2.0))), Value(0.0)}), listed({Value((num(a2_81712) - (num(w_81713) * 0.34))), Value((num(h4_81714) * 0.46))}), listed({add(a2_81712, Value((num(w_81713) * 0.34))), Value((num(h4_81714) * 0.46))}), listed({add(a2_81712, Value((num(w_81713) / 2.0))), Value(0.0)})}), listed({Value(224.0), Value(220.0), Value(206.0)})}; invoke(t192845, NM(487), SITE(121993), t192846, uint32_t(2)); }); });
{ double e_81716 = 0.0;
for (; (e_81716 < 7.0); (e_81716 = (e_81716 + 1.0))) {
(void)({ const Value t192848 = P15_81708; ({ const Value t192849[] = {listed({listed({listed({Value((num(a2_81712) - (num(w_81713) * 0.36))), Value((0.7 + ((e_81716 * num(h4_81714)) * 0.06)))}), listed({Value(({ double t192850 = (num(a2_81712) - (num(w_81713) * 0.36)); (t192850 + (num(w_81713) * 0.4)); })), Value((0.74 + ((e_81716 * num(h4_81714)) * 0.06)))})})}), listed({Value(74.0), Value(68.0), Value(62.0)}), Value(1.2)}; invoke(t192848, NM(210), SITE(121994), t192849, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t192851 = P15_81708; ({ const Value t192852[] = {listed({listed({listed({Value(0.26), Value(1.5)}), listed({Value(0.26), Value(1.8)}), listed({Value(0.4), Value(1.65)}), listed({Value(0.5), Value(1.8)}), listed({Value(0.5), Value(1.5)})}), listed({listed({Value(0.26), Value(1.2)}), listed({Value(0.54), Value(1.2)})})}), listed({Value(60.0), Value(54.0), Value(50.0)}), Value(1.0)}; invoke(t192851, NM(210), SITE(121995), t192852, uint32_t(3)); }); });
if (truthy(({ const Value t192853[] = {K2_81705}; call(G.out5_3025, undefined, t192853, uint32_t(1)); }))) {
{
(void)({ const Value t192854[] = {K2_81705, q2_81706, Value((-3.0)), made(SHAPE(277), {Value(1.0), TX(1079)})}; call(G.one7_3028, undefined, t192854, uint32_t(4)); });
(void)({ const Value t192855[] = {K2_81705, q2_81706, Value(1.2), made(SHAPE(1574), {Value((-1.0)), TX(1417)}), Value(1.0)}; call(G.one7_3028, undefined, t192855, uint32_t(5)); });
}
}
return undefined;
}
// cars3 96508
Value w13458(const Call& c) { (void)c;     Value K2_82071 = c[0]; Value i_82072 = c[1]; Value z_82073 = c[2]; Value l_82074 = c[3]; 
for (Walk t193728(l_82074); t193728.next();) { const Value t193729 = listOf(t193728.now()); Value d_82075 = element(t193729, 0.0); Value k_82076 = element(t193729, 1.0); Value paint4_82077 = element(t193729, 2.0); Value t193730 = element(t193729, 3.0); if (t193730.undef()) t193730 = Value(1.0); Value dir_82078 = t193730; Value t193731 = element(t193729, 4.0); if (t193731.undef()) t193731 = Value(4.7); Value len3_82079 = t193731;
(void)({ const Value t193732 = K2_82071; ({ const Value t193733[] = {made(SHAPE(521), {k_82076, add(get(i_82072, NM(103), SITE(122543)), d_82075), dir_82078, Value(0.0), len3_82079, paint4_82077, Value(0.0), Value(1.0), Value(true)}), z_82073, Value(function(w13459, "", 1, {z_82073, K2_82071}, 2))}; invoke(t193732, NM(1604), SITE(122544), t193733, uint32_t(3)); }); });
}
return undefined;
}
// maizewomen 98605
Value w13681(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83186 = c[0]; Value q2_83187 = c[1]; Value T6_83188 = c[2]; 
{ double j_83189 = 0.0;
for (; (j_83189 < 3.0); (j_83189 = (j_83189 + 1.0))) {
{
double X_83190 = ({ double t195938 = (num(get(q2_83187, NM(103), SITE(123728))) - 3.0); (t195938 + (j_83189 * 3.0)); });
(void)({ Value t195940 = get(q2_83187, NM(522), SITE(123729)); Value t195941 = ({ Value t195939 = get(q2_83187, NM(532), SITE(123730)); add(t195939, Value(j_83189)); }); f3007(K2_83186, Value(X_83190), t195940, t195941, made(SHAPE(124), {TX(1080), Value((truthy(double(i32(j_83189) & i32(1.0))) ? (-1.0) : 1.0))})); });
Value P15_83191 = ({ const Value t195942[] = {K2_83186, Value(X_83190), get(q2_83187, NM(522), SITE(123731)), get(T6_83188, NM(190), SITE(123732)), Value((truthy(double(i32(j_83189) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.spot_3115, undefined, t195942, uint32_t(5)); }); double a2_83192 = (std::sin(({ double t195943 = (num(get(K2_83186, NM(507), SITE(123733))) * 2.2); (t195943 + (j_83189 * 2.0)); })) * 0.5);
(void)({ const Value t195944 = P15_83191; ({ const Value t195945[] = {listed({listed({listed({Value(0.3), Value(1.1)}), listed({Value(0.95), Value((0.7 + (a2_83192 * 0.6)))})})}), ({ const Value t195946 = T6_83188; ({ const Value t195947[] = {listed({Value(132.0), Value(100.0), Value(74.0)})}; invoke(t195946, NM(204), SITE(123734), t195947, uint32_t(1)); }); }), Value(Jmax(1.2, (0.06 * num(get(P15_83191, NM(302), SITE(123735))))))}; invoke(t195944, NM(210), SITE(123736), t195945, uint32_t(3)); }); });
(void)({ const Value t195948 = P15_83191; ({ const Value t195949[] = {listed({listed({listed({Value(0.95), Value((0.7 + (a2_83192 * 0.6)))}), listed({Value(0.82), Value((0.56 + (a2_83192 * 0.6)))})})}), ({ const Value t195950 = T6_83188; ({ const Value t195951[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t195950, NM(204), SITE(123737), t195951, uint32_t(1)); }); }), Value(2.0)}; invoke(t195948, NM(210), SITE(123738), t195949, uint32_t(3)); }); });
}
} }
(void)({ Value t195952 = add(get(q2_83187, NM(103), SITE(123739)), Value(8.0)); Value t195953 = get(q2_83187, NM(522), SITE(123740)); f3003(K2_83186, TX(13053), t195952, t195953, Value(2.0), Value(1.0), Value(function(w13682, "", 1, {T6_83188}, 2)), undefined, undefined); });
(void)({ double t195954 = (num(get(q2_83187, NM(103), SITE(123741))) - 8.0); Value t195955 = get(q2_83187, NM(522), SITE(123742)); f3003(K2_83186, TX(13053), Value(t195954), t195955, Value(1.9), Value(2.0), Value(function(w13683, "", 1, {T6_83188}, 2)), undefined, undefined); });
return undefined;
}
// function 99080
Value w13740(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_83513 = c.fn->held_()[0]; const Value T6_83506 = c.fn->held_()[1]; const Value i_83505 = c.fn->held_()[2];   
(void)({ const Value t196933 = W9_83513; ({ const Value t196934[] = {listed({listed({listed({Value((-2.0)), Value(1.5)}), listed({Value(2.0), Value(1.5)})})}), get(T6_83506, NM(49), SITE(124369)), Value(0.7)}; invoke(t196933, NM(210), SITE(124370), t196934, uint32_t(3)); }); });
{ double e_83522 = 0.0;
for (; (e_83522 < 5.0); (e_83522 = (e_83522 + 1.0))) {
(void)({ const Value t196936 = W9_83513; ({ const Value t196937[] = {Value(((-1.8) + (e_83522 * 0.72))), Value(0.85), Value(0.5), Value(0.65), ({ const Value t196938 = T6_83506; ({ const Value t196939[] = {({ Value t196941 = G.STRONG_3112; element(t196941, Jmod(num(({ Value t196940 = get(i_83505, NM(516), SITE(124371)); add(t196940, Value((e_83522 * 3.0))); })), 9.0)); })}; invoke(t196938, NM(484), SITE(124372), t196939, uint32_t(1)); }); }), Value(false)}; invoke(t196936, NM(488), SITE(124373), t196937, uint32_t(6)); }); });
} }
return undefined;
}
// function 100387
Value w13854(const Call& c) { (void)c;   const Value S44_84090 = c.fn->held_()[0];  Value x_84092 = c[0]; Value e_84093 = c[1]; 
if (less(({ const Value t198787 = S44_84090; ({ const Value t198788[] = {add(Value(80.0), e_84093)}; invoke(t198787, NM(61), SITE(125631), t198788, uint32_t(1)); }); }), Value(0.68), 1)) {
return undefined;
}
double d_84094 = (less(({ const Value t198789 = S44_84090; ({ const Value t198790[] = {add(Value(84.0), e_84093)}; invoke(t198789, NM(61), SITE(125632), t198790, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_84095 = ({ const Value t198791 = S44_84090; ({ const Value t198792[] = {add(Value(88.0), e_84093)}; invoke(t198791, NM(61), SITE(125633), t198792, uint32_t(1)); }); });
if (less(w_84095, Value(0.5), 0)) {
(void)({ Value t198794 = get(S44_84090, NM(1204), SITE(125634)); Value t198795 = add(get(S44_84090, NM(481), SITE(125635)), x_84092); double t198796 = ({ double t198793 = (num(get(S44_84090, NM(522), SITE(125636))) - 1.0); (t198793 - (0.3 * num(e_84093))); }); Value t198797 = add(Value((num(get(S44_84090, NM(532), SITE(125637))) * 5.0)), e_84093); f3007(t198794, t198795, Value(t198796), t198797, made(SHAPE(124), {TX(509), Value(d_84094)})); });
} else {
(void)({ const Value t198798 = S44_84090; ({ const Value t198799[] = {x_84092, made(SHAPE(2069), {Value((1.0 + (0.3 * num(e_84093)))), Value(d_84094), Value((less(w_84095, Value(0.93), 1) ? 0.66 : 1.0)), (less(w_84095, Value(0.8), 1) ? TX(636) : TX(509))}), add(Value(9.0), e_84093)}; invoke(t198798, NM(579), SITE(125638), t198799, uint32_t(3)); }); });
}
return undefined;
}
// tea 100581
Value w13885(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84187 = c[0]; 
const Value t199115 = S44_84187; needObject(t199115); Value P15_84188 = get(t199115, NM(892), SITE(125833)); Value mat5_84189 = get(t199115, NM(484), SITE(125834)); Value K2_84190 = get(t199115, NM(1204), SITE(125835));
(void)({ const Value t199116[] = {S44_84187, Value(0.0), Value(3.4), Value(2.15), ({ const Value t199117 = S44_84187; ({ const Value t199118[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t199117, NM(1137), SITE(125836), t199118, uint32_t(2)); }); })}; call(G.tarp_7732, undefined, t199116, uint32_t(5)); });
(void)({ const Value t199119[] = {S44_84187, Value((-0.7)), Value(1.5), Value(0.72)}; call(G.board5_3167, undefined, t199119, uint32_t(4)); });
(void)({ const Value t199120 = P15_84188; ({ const Value t199121[] = {listed({listed({Value((-1.0)), Value(0.73)}), listed({Value((-1.06)), Value(0.96)}), listed({Value((-0.9)), Value(1.06)}), listed({Value((-0.62)), Value(1.06)}), listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.56)), Value(0.73)})}), ({ const Value t199122[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_84189, undefined, t199122, uint32_t(1)); })}; invoke(t199120, NM(487), SITE(125837), t199121, uint32_t(2)); }); });
(void)({ const Value t199123 = S44_84187; ({ const Value t199124[] = {Value(function(w13886, "", 0, {P15_84188, S44_84187, K2_84190}, 2))}; invoke(t199123, NM(233), SITE(125838), t199124, uint32_t(1)); }); });
(void)f3073(S44_84187, (-0.7), 1.1, 2.0, 0.14);
(void)({ const Value t199125 = S44_84187; ({ const Value t199126[] = {Value((-0.3)), Value(2.0)}; invoke(t199125, NM(1672), SITE(125839), t199126, uint32_t(2)); }); });
return undefined;
}
// bikes 100742
Value w13906(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84258 = c[0]; 
const Value t199351 = S44_84258; needObject(t199351); Value P15_84259 = get(t199351, NM(892), SITE(125950)); Value mat5_84260 = get(t199351, NM(484), SITE(125951)); Value K2_84261 = get(t199351, NM(1204), SITE(125952));
(void)({ const Value t199352[] = {S44_84258, Value(0.0), Value(3.0), Value(2.1), listed({Value(150.0), Value(150.0), Value(146.0)})}; call(G.tarp_7732, undefined, t199352, uint32_t(5)); });
{ double e_84262 = 0.0;
for (; (e_84262 < 4.0); (e_84262 = (e_84262 + 1.0))) {
{
(void)({ const double t199354 = 1.2; set(get(K2_84261, NM(186), SITE(125953)), NM(290), Value(t199354), SITE(125954)); t199354; });
(void)({ const Value t199355 = P15_84259; ({ const Value t199356[] = {Value(((-2.2) + (e_84262 * 0.1))), Value((0.36 + (e_84262 * 0.02))), Value(0.34), ({ const Value t199357 = K2_84261; ({ const Value t199358[] = {({ const Value t199359 = get(K2_84261, NM(207), SITE(125955)); ({ const Value t199360[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t199359, NM(193), SITE(125956), t199360, uint32_t(1)); }); }), Value((truthy(e_84262) ? 0.5 : 0.9))}; invoke(t199357, NM(479), SITE(125957), t199358, uint32_t(2)); }); }), Value(false)}; invoke(t199355, NM(349), SITE(125958), t199356, uint32_t(5)); }); });
(void)({ const Value t199361 = P15_84259; ({ const Value t199362[] = {Value(((-2.2) + (e_84262 * 0.1))), Value((0.36 + (e_84262 * 0.02))), Value(0.26), ({ const Value t199363[] = {listed({Value(170.0), Value(140.0), Value(110.0)})}; call(mat5_84260, undefined, t199363, uint32_t(1)); }), Value(false)}; invoke(t199361, NM(349), SITE(125959), t199362, uint32_t(5)); }); });
}
} }
(void)({ const Value t199364 = S44_84258; ({ const Value t199365[] = {Value(function(w13907, "", 0, {K2_84261, S44_84258}, 2))}; invoke(t199364, NM(233), SITE(125960), t199365, uint32_t(1)); }); });
(void)({ const Value t199366 = P15_84259; ({ const Value t199367[] = {Value(1.9), Value(0.0), Value(0.7), Value(0.36), ({ const Value t199368[] = {listed({Value(176.0), Value(66.0), Value(52.0)})}; call(mat5_84260, undefined, t199368, uint32_t(1)); })}; invoke(t199366, NM(488), SITE(125961), t199367, uint32_t(5)); }); });
(void)({ const Value t199369[] = {S44_84258, listed({Value(2.6)})}; call(G.buyers_3177, undefined, t199369, uint32_t(2)); });
return undefined;
}
// rice 101013
Value w13939(const Call& c) { Globals& G = *now_; (void)c;     Value d_84389 = c[0]; Value t199670 = c[1]; if (t199670.undef()) t199670 = Value(0.0); Value shift_84390 = t199670; Value t199671 = c[2]; if (t199671.undef()) t199671 = Value(0.0); Value high4_84391 = t199671; 
Value a2_84392 = ({ Value t199672 = G.RICE2_3203; element(t199672, element(f3096(Value(((num(d_84389) - 9.0) - num(shift_84390))), high4_84391), 0.0)); }); Value b_84393 = ({ Value t199673 = G.RICE2_3203; element(t199673, element(f3096(Value((num(add(d_84389, Value(9.0))) - num(shift_84390))), high4_84391), 0.0)); }); Value m3_84394 = ({ const Value t199674 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t199675[] = {Value(function(w13940, "", 1, {a2_84392, b_84393}, 2))}; invoke(t199674, NM(16), SITE(126165), t199675, uint32_t(1)); }); });
return listed({({ const Value t199676[] = {element(m3_84394, 0.0), Value(98.0), Value(0.6)}; call(G.mix3_265, undefined, t199676, uint32_t(3)); }), ({ const Value t199677[] = {element(m3_84394, 1.0), Value(124.0), Value(0.6)}; call(G.mix3_265, undefined, t199677, uint32_t(3)); }), ({ const Value t199678[] = {element(m3_84394, 2.0), Value(62.0), Value(0.6)}; call(G.mix3_265, undefined, t199678, uint32_t(3)); })});
}
// put7 101229
Value f13969(double n3_84603, double w_84604, double y_84605, double rx_84606, double ry_84607, double k_84608, Value m3_84601, Value s2_84600) { Globals& G = *now_; 
{ double i_84609 = 0.0;
for (; (i_84609 < n3_84603); (i_84609 = (i_84609 + 1.0))) {
{
double u_84610 = ((n3_84603 > 1.0) ? (((i_84609 / (n3_84603 - 1.0)) * 2.0) - 1.0) : 0.0);
(void)({ const Value t199965 = m3_84601; ({ const Value t199966[] = {({ const Value t199967[] = {Value((({ double t199968 = (num(s2_84600) * 17.0); (t199968 + i_84609); }) + k_84608)), Value(((u_84610 * w_84604) + (0.06 * (num(({ const Value t199969[] = {s2_84600, Value(i_84609), Value(k_84608)}; call(G.hash_268, undefined, t199969, uint32_t(3)); })) - 0.5)))), Value((y_84605 + ((0.1 * (num(({ const Value t199970[] = {s2_84600, Value(i_84609), Value((k_84608 + 1.0))}; call(G.hash_268, undefined, t199970, uint32_t(3)); })) - 0.5)) * (truthy(k_84608) ? 1.0 : 0.4)))), Value((rx_84606 * (0.85 + (0.3 * num(({ const Value t199971[] = {s2_84600, Value(i_84609), Value((k_84608 + 2.0))}; call(G.hash_268, undefined, t199971, uint32_t(3)); })))))), Value(ry_84607), Value(13.0), Value(0.3)}; call(G.blob2_3211, undefined, t199967, uint32_t(7)); })}; invoke(t199965, NM(2), SITE(126237), t199966, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 101242
Value w13971(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_84611 = c.fn->held_()[0]; const double y02_84612 = num(c.fn->held_()[1]); const Value bark2_84614 = c.fn->held_()[2]; const Value m3_84615 = c.fn->held_()[3];  const Value t199981 = listOf(c[0]); Value a2_84617 = element(t199981, 0.0); Value b_84618 = element(t199981, 1.0); Value i_84619 = c[1]; 
Value x_84620 = add(a2_84617, Value((0.05 * (num(({ const Value t199982[] = {s2_84611, i_84619, Value(2.0)}; call(G.hash_268, undefined, t199982, uint32_t(3)); })) - 0.5)))); double y_84621 = Jmin(0.95, num(add(b_84618, Value((0.05 * (num(({ const Value t199983[] = {s2_84611, i_84619, Value(3.0)}; call(G.hash_268, undefined, t199983, uint32_t(3)); })) - 0.5)))))); double kx2_84622 = (num(x_84620) * 0.5); Value ky2_84623 = ({ const Value t199984[] = {Value(y02_84612), Value(y_84621), Value(0.55)}; call(G.mix3_265, undefined, t199984, uint32_t(3)); });
if ((!equal(i_84619, Value(4.0)) && !equal(i_84619, Value(5.0)))) {
(void)({ const Value t199985 = bark2_84614; ({ const Value t199986[] = {({ const Value t199987[] = {Value(0.0), Value(y02_84612), Value(kx2_84622), ky2_84623, Value(0.013), Value(0.009)}; call(G.stick3_3208, undefined, t199987, uint32_t(6)); }), ({ const Value t199988[] = {Value(kx2_84622), ky2_84623, x_84620, Value(y_84621), Value(0.009), Value(0.004)}; call(G.stick3_3208, undefined, t199988, uint32_t(6)); })}; invoke(t199985, NM(2), SITE(126242), t199986, uint32_t(2)); }); });
}
double r4_84624 = (0.085 + (0.035 * num(({ const Value t199989[] = {s2_84611, i_84619, Value(4.0)}; call(G.hash_268, undefined, t199989, uint32_t(3)); }))));
(void)({ const Value t199990 = m3_84615; ({ const Value t199991[] = {({ const Value t199992[] = {add(Value((num(s2_84611) * 9.0)), i_84619), x_84620, Value(y_84621), Value(r4_84624), Value((r4_84624 * 0.62)), Value(11.0), Value(0.3)}; call(G.blob2_3211, undefined, t199992, uint32_t(7)); }), ({ const Value t199993[] = {add(Value((num(s2_84611) * 5.0)), i_84619), add(x_84620, Value((((less(({ const Value t199994[] = {s2_84611, i_84619, Value(5.0)}; call(G.hash_268, undefined, t199994, uint32_t(3)); }), Value(0.5), 0) ? (-1.0) : 1.0) * r4_84624) * 0.9))), Value((y_84621 - 0.035)), Value((r4_84624 * 0.62)), Value((r4_84624 * 0.42)), Value(9.0), Value(0.3)}; call(G.blob2_3211, undefined, t199993, uint32_t(7)); })}; invoke(t199990, NM(2), SITE(126243), t199991, uint32_t(2)); }); });
return undefined;
}
// function 101273
Value w13991(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84635 = c[0]; 
return ({ const Value t200040[] = {add(s2_84635, Value(17.0))}; call(G.thicket_3225, undefined, t200040, uint32_t(1)); });
}
// plain5 103714
Value w14137(const Call& c) { Globals& G = *now_; (void)c;     Value X_85803 = c[0]; Value z_85804 = c[1]; Value base11_85805 = c[2]; Value k_85806 = c[3]; Value sd_85807 = c[4]; 
double n3_85808 = ({ double t203353 = (num(({ const Value t203351[] = {sd_85807, k_85806, Value((num(X_85803) / ((num(z_85804) * 0.4) + 220.0)))}; call(G.noise_269, undefined, t203351, uint32_t(3)); })) * 0.7); (t203353 + (num(({ const Value t203352[] = {sd_85807, add(k_85806, Value(40.0)), Value((num(X_85803) / ((num(z_85804) * 0.14) + 60.0)))}; call(G.noise_269, undefined, t203352, uint32_t(3)); })) * 0.3)); }); double r4_85809 = (1.06 - Jhypot(num(({ const Value t203354[] = {sd_85807, add(k_85806, Value(100.0)), Value((num(X_85803) / ((num(z_85804) * 0.3) + 800.0)))}; call(G.noise_269, undefined, t203354, uint32_t(3)); })), 0.16));
return Value(({ double t203355 = ((num(base11_85805) - 0.8) + ((Jmin(num(z_85804), 900.0) * 0.004) * n3_85808)); (t203355 + (less(z_85804, Value(5000.0), 0) ? 0.0 : ((less(z_85804, Value(9000.0), 0) ? 90.0 : (less(z_85804, Value(20000.0), 0) ? 330.0 : 720.0)) * ((0.2 + ((0.6 * r4_85809) * r4_85809)) + (0.3 * n3_85808))))); }));
}
// function 106403
Value w14310(const Call& c) { (void)c;   const Value K2_87125 = c.fn->held_()[0]; const Value i_87126 = c.fn->held_()[1];   
(void)({ const Value t207217 = K2_87125; ({ const Value t207218[] = {Value((num(get(i_87126, NM(103), SITE(130747))) - 3.0)), Value((num(get(i_87126, NM(522), SITE(130748))) - 1.2)), ({ Obj* t207219 = object(3); copyInto(t207219, ({ const Value t207220 = K2_87125; ({ const Value t207221[] = {get(i_87126, NM(516), SITE(130749))}; invoke(t207220, NM(578), SITE(130750), t207221, uint32_t(1)); }); })); t207219->put(NM(361), TX(1080)); t207219->put(NM(370), Value(1.0)); Value{t207219}; })}; invoke(t207217, NM(579), SITE(130751), t207218, uint32_t(3)); }); });
(void)({ const Value t207222 = K2_87125; ({ const Value t207223[] = {add(get(i_87126, NM(103), SITE(130752)), Value(4.6)), Value((num(get(i_87126, NM(522), SITE(130753))) - 1.2)), ({ Obj* t207224 = object(3); copyInto(t207224, ({ const Value t207225 = K2_87125; ({ const Value t207226[] = {add(get(i_87126, NM(516), SITE(130754)), Value(1.0))}; invoke(t207225, NM(578), SITE(130755), t207226, uint32_t(1)); }); })); t207224->put(NM(361), TX(1080)); t207224->put(NM(370), Value((-1.0))); Value{t207224}; })}; invoke(t207222, NM(579), SITE(130756), t207223, uint32_t(3)); }); });
(void)({ const Value t207227 = K2_87125; ({ const Value t207228[] = {add(get(i_87126, NM(103), SITE(130757)), Value(13.6)), Value((num(get(i_87126, NM(522), SITE(130758))) - 1.0)), ({ Obj* t207229 = object(4); copyInto(t207229, ({ const Value t207230 = K2_87125; ({ const Value t207231[] = {add(get(i_87126, NM(516), SITE(130759)), Value(2.0))}; invoke(t207230, NM(578), SITE(130760), t207231, uint32_t(1)); }); })); t207229->put(NM(361), TX(1324)); t207229->put(NM(818), TX(2173)); t207229->put(NM(370), Value((-1.0))); Value{t207229}; })}; invoke(t207227, NM(579), SITE(130761), t207228, uint32_t(3)); }); });
return undefined;
}
// species 107210
Value w14396(const Call& c) { (void)c;     Value r4_87602 = c[0]; 
return (less(r4_87602, Value(0.2), 0) ? listed({TX(13092), Value(7.0), Value(14.0)}) : (less(r4_87602, Value(0.36), 0) ? listed({TX(1984), Value(7.0), Value(13.0)}) : (less(r4_87602, Value(0.58), 0) ? listed({TX(13209), Value(7.0), Value(13.0)}) : (less(r4_87602, Value(0.72), 0) ? listed({TX(1983), Value(8.0), Value(15.0)}) : (less(r4_87602, Value(0.9), 0) ? listed({TX(2570), Value(1.8), Value(3.6)}) : listed({TX(2571), Value(2.0), Value(4.0)}))))));
}
// dry 107240
Value w14397(const Call& c) { Globals& G = *now_; (void)c;     Value d_87603 = c[0]; 
return Value(((0.3 * num(({ const Value t208357[] = {d_87603}; call(G.green3_3348, undefined, t208357, uint32_t(1)); }))) - 0.12));
}
// back2 108487
Value w14470(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87767 = c[0]; Value z_87768 = c[1]; 
if (!equal(z_87768, Value(95.0))) {
return undefined;
}
(void)({ const Value t208797[] = {K2_87767, Value(84.0), Value(6.4), Value(function(w14471, "", 3, {K2_87767}, 2))}; call(G.each2_3393, undefined, t208797, uint32_t(4)); });
return undefined;
}
// phsar 108545
Value w14486(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87819 = c[0]; Value i_87820 = c[1]; Value T6_87821 = c[2]; 
Value P15_87822 = ({ const Value t208906[] = {K2_87819, T6_87821, i_87820}; call(G.P03_3400, undefined, t208906, uint32_t(3)); }); Value mat5_87823 = ({ const Value t208907[] = {K2_87819}; call(G.near6_3195, undefined, t208907, uint32_t(1)); }); const Value t208908 = K2_87819; needObject(t208908); Value L5_87824 = get(t208908, NM(207), SITE(131763)); Value w_87825 = ({ const Value t208909[] = {listed({Value(228.0), Value(190.0), Value(98.0)})}; call(mat5_87823, undefined, t208909, uint32_t(1)); }); Value p_87826 = ({ const Value t208910[] = {listed({Value(240.0), Value(226.0), Value(186.0)})}; call(mat5_87823, undefined, t208910, uint32_t(1)); }); Value s2_87827 = ({ const Value t208911 = K2_87819; ({ const Value t208912[] = {G.BLACK11_3160, Value(0.34)}; invoke(t208911, NM(479), SITE(131764), t208912, uint32_t(2)); }); });
(void)({ const Value t208913 = P15_87822; ({ const Value t208914[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(6.5), w_87825}; invoke(t208913, NM(488), SITE(131765), t208914, uint32_t(5)); }); });
(void)({ const Value t208915 = P15_87822; ({ const Value t208916[] = {Value((-32.4)), Value(6.3), Value(64.8), Value(0.7), p_87826}; invoke(t208915, NM(488), SITE(131766), t208916, uint32_t(5)); }); });
{ double e_87829 = 0.0;
for (; (e_87829 < 20.0); (e_87829 = (e_87829 + 1.0))) {
{
double x_87830 = ((-30.8) + (e_87829 * 3.14));
if ((std::fabs((x_87830 + 1.0)) > 5.0)) {
{
(void)({ const Value t208918 = P15_87822; ({ const Value t208919[] = {Value(x_87830), Value(0.1), Value(2.2), Value(3.0), ({ const Value t208920 = K2_87819; ({ const Value t208921[] = {({ const Value t208922 = K2_87819; ({ const Value t208923[] = {({ const Value t208924 = L5_87824; ({ const Value t208925[] = {listed({Value(72.0), Value(62.0), Value(54.0)})}; invoke(t208924, NM(193), SITE(131767), t208925, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.7 * num(get(L5_87824, NM(65), SITE(131768)))))}; invoke(t208922, NM(480), SITE(131769), t208923, uint32_t(3)); }); })}; invoke(t208920, NM(479), SITE(131770), t208921, uint32_t(1)); }); })}; invoke(t208918, NM(488), SITE(131771), t208919, uint32_t(5)); }); });
(void)({ const Value t208926 = P15_87822; ({ const Value t208927[] = {({ const Value t208928 = global(NM(122), SITE(131772)); ({ const Value t208929[] = {made(SHAPE(6), {Value(4.0)}), Value(function(w14487, "", 2, {Value(x_87830)}, 2))}; invoke(t208928, NM(123), SITE(131773), t208929, uint32_t(2)); }); }), s2_87827, Value(1.0)}; invoke(t208926, NM(210), SITE(131774), t208927, uint32_t(3)); }); });
}
}
}
} }
Value y_87828 = Value(7.0);
for (Walk t208930(listed({listed({Value(15.0), Value(3.0)}), listed({Value(12.6), Value(3.0)}), listed({Value(10.0), Value(2.8)}), listed({Value(7.4), Value(2.6)}), listed({Value(4.8), Value(2.2)})})); t208930.next();) { const Value t208931 = listOf(t208930.now()); Value a2_87833 = element(t208931, 0.0); Value h4_87834 = element(t208931, 1.0);
{
(void)({ const Value t208932 = P15_87822; ({ const Value t208933[] = {Value((-num(a2_87833))), y_87828, Value((2.0 * num(a2_87833))), h4_87834, w_87825}; invoke(t208932, NM(488), SITE(131775), t208933, uint32_t(5)); }); });
(void)({ const Value t208934 = P15_87822; ({ const Value t208935[] = {Value(((-num(a2_87833)) - 0.3)), Value((num(add(y_87828, h4_87834)) - 0.45)), Value(((2.0 * num(a2_87833)) + 0.6)), Value(0.5), p_87826}; invoke(t208934, NM(488), SITE(131776), t208935, uint32_t(5)); }); });
{ double e_87835 = 0.0;
for (; ({ double t208937 = e_87835; (t208937 < (num(a2_87833) * 0.9)); }); (e_87835 = (e_87835 + 1.0))) {
{
double x_87836 = ({ double t208940 = ((-num(a2_87833)) + 1.0); (t208940 + ({ double t208939 = ({ double t208938 = e_87835; (t208938 * ((2.0 * num(a2_87833)) - 2.0)); }); (t208939 / (num(a2_87833) * 0.9)); })); });
(void)({ const Value t208941 = P15_87822; ({ const Value t208942[] = {Value((x_87836 - 0.32)), add(y_87828, Value(0.5)), Value(0.64), Value((num(h4_87834) - 1.2)), ({ const Value t208943 = K2_87819; ({ const Value t208944[] = {({ const Value t208945 = K2_87819; ({ const Value t208946[] = {({ const Value t208947 = L5_87824; ({ const Value t208948[] = {listed({Value(86.0), Value(74.0), Value(60.0)})}; invoke(t208947, NM(193), SITE(131777), t208948, uint32_t(1)); }); }), G.WARM14_3158, Value((0.65 * num(get(L5_87824, NM(65), SITE(131778)))))}; invoke(t208945, NM(480), SITE(131779), t208946, uint32_t(3)); }); })}; invoke(t208943, NM(479), SITE(131780), t208944, uint32_t(1)); }); }), Value(false)}; invoke(t208941, NM(488), SITE(131781), t208942, uint32_t(6)); }); });
}
} }
(void)(y_87828 = add(y_87828, h4_87834));
}
}
(void)({ const Value t208949 = P15_87822; ({ const Value t208950[] = {listed({listed({Value((-3.0)), y_87828}), listed({Value((-2.8)), add(y_87828, Value(2.4)), Value(0.0), add(y_87828, Value(3.0))}), listed({Value(2.8), add(y_87828, Value(2.4)), Value(3.0), y_87828})}), w_87825}; invoke(t208949, NM(722), SITE(131782), t208950, uint32_t(2)); }); });
(void)({ const Value t208951 = P15_87822; ({ const Value t208952[] = {listed({listed({listed({Value(0.0), add(y_87828, Value(2.8))}), listed({Value(0.0), add(y_87828, Value(5.6))})})}), p_87826, Value(1.6)}; invoke(t208951, NM(210), SITE(131783), t208952, uint32_t(3)); }); });
(void)({ const Value t208953 = P15_87822; ({ const Value t208954[] = {listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(4.4)}), listed({Value((-4.2)), Value(6.4), Value(0.0), Value(6.6)}), listed({Value(4.2), Value(6.4), Value(4.4), Value(4.4)}), listed({Value(4.4), Value(0.0)})}), p_87826}; invoke(t208953, NM(722), SITE(131784), t208954, uint32_t(2)); }); });
(void)({ const Value t208955 = P15_87822; ({ const Value t208956[] = {listed({listed({Value((-3.3)), Value(0.0)}), listed({Value((-3.3)), Value(4.2)}), listed({Value((-3.0)), Value(5.5), Value(0.0), Value(5.7)}), listed({Value(3.0), Value(5.5), Value(3.3), Value(4.2)}), listed({Value(3.3), Value(0.0)})}), ({ const Value t208957 = K2_87819; ({ const Value t208958[] = {({ const Value t208959 = K2_87819; ({ const Value t208960[] = {({ const Value t208961 = L5_87824; ({ const Value t208962[] = {listed({Value(66.0), Value(56.0), Value(50.0)})}; invoke(t208961, NM(193), SITE(131785), t208962, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.75 * num(get(L5_87824, NM(65), SITE(131786)))))}; invoke(t208959, NM(480), SITE(131787), t208960, uint32_t(3)); }); })}; invoke(t208957, NM(479), SITE(131788), t208958, uint32_t(1)); }); })}; invoke(t208955, NM(722), SITE(131789), t208956, uint32_t(2)); }); });
(void)({ const Value t208963 = P15_87822; ({ const Value t208964[] = {Value((-6.0)), Value(7.2), Value(12.0), Value(1.7), ({ const Value t208965[] = {listed({Value(62.0), Value(96.0), Value(132.0)})}; call(mat5_87823, undefined, t208965, uint32_t(1)); })}; invoke(t208963, NM(488), SITE(131790), t208964, uint32_t(5)); }); });
(void)({ const Value t208966 = P15_87822; ({ const Value t208967[] = {TX(13221), Value((-2.8)), Value(7.5), Value(1.0), ({ const Value t208968 = K2_87819; ({ const Value t208969[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t208968, NM(479), SITE(131791), t208969, uint32_t(1)); }); })}; invoke(t208966, NM(39), SITE(131792), t208967, uint32_t(5)); }); });
(void)({ const Value t208970 = P15_87822; ({ const Value t208971[] = {TX(13222), Value(2.4), Value(7.62), Value(0.8), ({ const Value t208972 = K2_87819; ({ const Value t208973[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t208972, NM(479), SITE(131793), t208973, uint32_t(1)); }); })}; invoke(t208970, NM(39), SITE(131794), t208971, uint32_t(5)); }); });
if (less(get(L5_87824, NM(65), SITE(131795)), Value(0.02), 1)) {
{
(void)({ const Value t208974[] = {K2_87819, ({ const Value t208975 = P15_87822; ({ const Value t208976[] = {Value(0.0)}; invoke(t208975, NM(481), SITE(131796), t208976, uint32_t(1)); }); }), ({ const Value t208977 = P15_87822; ({ const Value t208978[] = {Value(3.0)}; invoke(t208977, NM(485), SITE(131797), t208978, uint32_t(1)); }); }), Value((16.0 * num(get(T6_87821, NM(302), SITE(131798))))), G.WARM14_3158, Value((0.22 * num(get(L5_87824, NM(65), SITE(131799)))))}; call(G.glow3_3199, undefined, t208974, uint32_t(6)); });
(void)({ const Value t208979[] = {K2_87819, P15_87822, ({ const Value t208980 = global(NM(122), SITE(131800)); ({ const Value t208981[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14488, "", 2, {}, 2))}; invoke(t208980, NM(123), SITE(131801), t208981, uint32_t(2)); }); }), G.WARM14_3158, Value(1.0), Value(2.0)}; call(G.lampRow_3258, undefined, t208979, uint32_t(6)); });
}
}
{ double e_87839 = 0.0;
for (; (e_87839 < 9.0); (e_87839 = (e_87839 + 1.0))) {
{
double a2_87840 = ((-29.0) + (e_87839 * 6.4));
if ((std::fabs(a2_87840) < 6.0)) {
continue;
}
(void)({ const Value t208983 = P15_87822; ({ const Value t208984[] = {listed({listed({Value((a2_87840 - 2.4)), Value(2.3)}), listed({Value((a2_87840 - 1.8)), Value(3.0)}), listed({Value((a2_87840 + 1.8)), Value(3.0)}), listed({Value((a2_87840 + 2.4)), Value(2.3)})}), ({ const Value t208985[] = {({ Value t208987 = G.CLOTHS_3162; element(t208987, Jmod(num(({ double t208986 = (e_87839 * 3.0); add(Value(t208986), get(i_87820, NM(516), SITE(131802))); })), 10.0)); })}; call(mat5_87823, undefined, t208985, uint32_t(1)); })}; invoke(t208983, NM(487), SITE(131803), t208984, uint32_t(2)); }); });
(void)({ const Value t208988 = P15_87822; ({ const Value t208989[] = {Value((a2_87840 - 1.7)), Value(0.0), Value(3.4), Value(0.8), ({ const Value t208990[] = {listed({Value(176.0), Value(146.0), Value(108.0)})}; call(mat5_87823, undefined, t208990, uint32_t(1)); })}; invoke(t208988, NM(488), SITE(131804), t208989, uint32_t(5)); }); });
{ double k_87841 = 0.0;
for (; (k_87841 < 4.0); (k_87841 = (k_87841 + 1.0))) {
(void)({ const Value t208992 = P15_87822; ({ const Value t208993[] = {Value(((a2_87840 - 1.5) + (k_87841 * 0.8))), Value(0.8), Value(0.6), Value(0.36), ({ const Value t208994[] = {({ Value t208996 = G.FRUITS_3379; element(t208996, Jmod(({ double t208995 = k_87841; (t208995 + (e_87839 * 2.0)); }), 7.0)); })}; call(mat5_87823, undefined, t208994, uint32_t(1)); }), Value(false)}; invoke(t208992, NM(488), SITE(131805), t208993, uint32_t(6)); }); });
} }
if (less(({ const Value t208997[] = {get(i_87820, NM(516), SITE(131806)), Value(e_87839)}; call(G.hash_268, undefined, t208997, uint32_t(2)); }), Value(0.8), 0)) {
(void)({ const Value t208998 = K2_87819; ({ const Value t208999[] = {add(add(get(i_87820, NM(103), SITE(131807)), Value(a2_87840)), Value(0.4)), Value((num(get(i_87820, NM(522), SITE(131808))) - 0.6)), ({ Obj* t209000 = object(3); copyInto(t209000, ({ const Value t209001 = K2_87819; ({ const Value t209002[] = {Value(double(i32(num(({ Value t209003 = get(i_87820, NM(516), SITE(131809)); add(t209003, Value(e_87839)); }))) & i32(4095.0)))}; invoke(t209001, NM(578), SITE(131810), t209002, uint32_t(1)); }); })); t209000->put(NM(370), Value((truthy(double(i32(e_87839) & i32(1.0))) ? 1.0 : (-1.0)))); t209000->put(NM(361), TX(509)); Value{t209000}; })}; invoke(t208998, NM(579), SITE(131811), t208999, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// tapthe 108627
Value w14493(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87868 = c[0]; Value i_87869 = c[1]; Value T6_87870 = c[2]; 
Value P15_87871 = ({ const Value t209085[] = {K2_87868, T6_87870, i_87869}; call(G.P03_3400, undefined, t209085, uint32_t(3)); }); Value mat5_87872 = ({ const Value t209086[] = {K2_87868}; call(G.near6_3195, undefined, t209086, uint32_t(1)); }); const Value t209087 = K2_87868; needObject(t209087); Value L5_87873 = get(t209087, NM(207), SITE(131858)); Value sd_87874 = get(i_87869, NM(516), SITE(131859)); Value wall6_87875 = ({ const Value t209088[] = {listed({Value(204.0), Value(182.0), Value(124.0)})}; call(mat5_87872, undefined, t209088, uint32_t(1)); }); double W9_87876 = 46.0; double F6_87877 = 3.2;
(void)({ const Value t209089 = P15_87871; ({ const Value t209090[] = {Value(((-W9_87876) / 2.0)), Value(0.0), Value(W9_87876), Value(((F6_87877 * 5.0) + 1.0)), wall6_87875}; invoke(t209089, NM(488), SITE(131860), t209090, uint32_t(5)); }); });
(void)({ const Value t209091 = P15_87871; ({ const Value t209092[] = {Value((((-W9_87876) / 2.0) - 0.3)), Value(((F6_87877 * 5.0) + 0.8)), Value((W9_87876 + 0.6)), Value(0.5), ({ const Value t209093[] = {listed({Value(176.0), Value(166.0), Value(144.0)})}; call(mat5_87872, undefined, t209093, uint32_t(1)); })}; invoke(t209091, NM(488), SITE(131861), t209092, uint32_t(5)); }); });
for (Walk t209094(listed({Value((-8.0)), Value(8.0)})); t209094.next();) { Value a2_87878 = t209094.now();
{
(void)({ const Value t209095 = P15_87871; ({ const Value t209096[] = {Value((num(a2_87878) - 1.6)), Value(0.0), Value(3.2), Value(((F6_87877 * 5.0) + 3.0)), ({ const Value t209097[] = {listed({Value(188.0), Value(166.0), Value(112.0)})}; call(mat5_87872, undefined, t209097, uint32_t(1)); })}; invoke(t209095, NM(488), SITE(131862), t209096, uint32_t(5)); }); });
{ double f3_87879 = 0.0;
for (; (f3_87879 < 4.0); (f3_87879 = (f3_87879 + 1.0))) {
(void)({ const Value t209099 = P15_87871; ({ const Value t209100[] = {Value((num(a2_87878) - 0.8)), Value((3.4 + (f3_87879 * F6_87877))), Value(1.6), Value(1.5), ({ const Value t209101 = K2_87868; ({ const Value t209102[] = {({ const Value t209103 = K2_87868; ({ const Value t209104[] = {({ const Value t209105 = L5_87873; ({ const Value t209106[] = {listed({Value(92.0), Value(88.0), Value(80.0)})}; invoke(t209105, NM(193), SITE(131863), t209106, uint32_t(1)); }); }), G.WARM14_3158, Value((0.5 * num(get(L5_87873, NM(65), SITE(131864)))))}; invoke(t209103, NM(480), SITE(131865), t209104, uint32_t(3)); }); })}; invoke(t209101, NM(479), SITE(131866), t209102, uint32_t(1)); }); })}; invoke(t209099, NM(488), SITE(131867), t209100, uint32_t(5)); }); });
} }
(void)({ const Value t209107 = P15_87871; ({ const Value t209108[] = {Value((num(a2_87878) - 0.9)), Value(0.0), Value(1.8), Value(2.3), ({ const Value t209109 = K2_87868; ({ const Value t209110[] = {G.BLACK11_3160, Value(0.5)}; invoke(t209109, NM(479), SITE(131868), t209110, uint32_t(2)); }); })}; invoke(t209107, NM(488), SITE(131869), t209108, uint32_t(5)); }); });
}
}
{ Box* f3_87880 = box(Value(1.0));
for (bool t209111 = false;; t209111 = true) { if (t209111) { f3_87880 = box(f3_87880->v); (f3_87880->v = Value((num(f3_87880->v) + 1.0)));
 } if (!less(f3_87880->v, Value(5.0), 0)) break;
{ Box* e_87881 = box(Value(0.0));
for (bool t209112 = false;; t209112 = true) { if (t209112) { e_87881 = box(e_87881->v); (e_87881->v = Value((num(e_87881->v) + 1.0)));
 } if (!less(e_87881->v, Value(11.0), 0)) break;
{
double x_87882 = ((((-W9_87876) / 2.0) + 0.6) + (num(e_87881->v) * 4.12)); double y_87884 = (num(f3_87880->v) * F6_87877);
if ((std::fabs((std::fabs((x_87882 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t209113 = P15_87871; ({ const Value t209114[] = {Value(x_87882), Value((y_87884 + 0.4)), Value(3.4), Value(2.2), ({ const Value t209115[] = {K2_87868, f14494(1.0, sd_87874, f3_87880, e_87881)}; call(G.pane7_3197, undefined, t209115, uint32_t(2)); })}; invoke(t209113, NM(488), SITE(131870), t209114, uint32_t(5)); }); });
if (less(f14494(2.0, sd_87874, f3_87880, e_87881), Value(0.62), 0)) {
{
double o_87886 = (0.25 + (0.5 * num(f14494(3.0, sd_87874, f3_87880, e_87881))));
(void)({ const Value t209116 = P15_87871; ({ const Value t209117[] = {Value((x_87882 - 0.2)), Value((y_87884 - 0.15)), Value(3.8), Value(0.22), ({ const Value t209118[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; call(mat5_87872, undefined, t209118, uint32_t(1)); })}; invoke(t209116, NM(488), SITE(131871), t209117, uint32_t(5)); }); });
(void)({ const Value t209119 = P15_87871; ({ const Value t209120[] = {({ Arr* t209121 = array(3); t209121->push(listed({listed({Value((x_87882 - 0.2)), Value(y_87884)}), listed({Value((x_87882 - 0.2)), Value((y_87884 + 2.2))}), listed({Value((x_87882 + 3.6)), Value((y_87884 + 2.2))}), listed({Value((x_87882 + 3.6)), Value(y_87884)})})); spread(t209121, ({ const Value t209122 = global(NM(122), SITE(131872)); ({ const Value t209123[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14495, "", 2, {Value(x_87882), Value(y_87884)}, 2))}; invoke(t209122, NM(123), SITE(131873), t209123, uint32_t(2)); }); })); t209121->push(listed({listed({Value((x_87882 - 0.2)), Value((y_87884 + 1.1))}), listed({Value((x_87882 + 3.6)), Value((y_87884 + 1.1))})})); Value{t209121}; }), ({ const Value t209124[] = {({ Value t209125 = listed({listed({Value(176.0), Value(178.0), Value(172.0)}), listed({Value(92.0), Value(128.0), Value(108.0)}), listed({Value(150.0), Value(96.0), Value(72.0)})}); element(t209125, double(i32((num(f14494(4.0, sd_87874, f3_87880, e_87881)) * 3.0)) | i32(0.0))); })}; call(mat5_87872, undefined, t209124, uint32_t(1)); }), Value(0.9)}; invoke(t209119, NM(210), SITE(131874), t209120, uint32_t(3)); }); });
(void)({ const Value t209126 = P15_87871; ({ const Value t209127[] = {listed({listed({Value((x_87882 - 0.5)), Value((y_87884 + 2.5))}), listed({Value((x_87882 - 0.3)), Value((y_87884 + 2.75))}), listed({Value((x_87882 + 3.7)), Value((y_87884 + 2.75))}), listed({Value((x_87882 + 3.9)), Value((y_87884 + 2.5))})}), ({ const Value t209128[] = {({ Value t209129 = G.TIN3_3244; element(t209129, double(i32((num(f14494(5.0, sd_87874, f3_87880, e_87881)) * 5.0)) | i32(0.0))); })}; call(mat5_87872, undefined, t209128, uint32_t(1)); })}; invoke(t209126, NM(487), SITE(131875), t209127, uint32_t(2)); }); });
(void)({ o_87886; undefined; });
}
}
if (less(f14494(6.0, sd_87874, f3_87880, e_87881), Value(0.5), 0)) {
(void)({ const Value t209130 = P15_87871; ({ const Value t209131[] = {({ const Value t209132[] = {({ Value t209133 = e_87881->v; add(t209133, Value((num(f3_87880->v) * 9.0))); }), Value(((x_87882 + 0.6) + (2.0 * num(f14494(7.0, sd_87874, f3_87880, e_87881))))), Value((y_87884 + 0.35)), Value(0.7), Value(0.38), Value(9.0), Value(0.4)}; call(G.blob2_3211, undefined, t209132, uint32_t(7)); }), ({ const Value t209134[] = {listed({Value(104.0), Value(125.0), Value(77.0)})}; call(mat5_87872, undefined, t209134, uint32_t(1)); })}; invoke(t209130, NM(487), SITE(131876), t209131, uint32_t(2)); }); });
}
if (less(f14494(8.0, sd_87874, f3_87880, e_87881), Value(0.4), 0)) {
(void)({ Value t209136 = made(SHAPE(537), {K2_87868, P15_87871, mat5_87872, Value(double(i32(num(({ Value t209135 = add(sd_87874, Value((num(e_87881->v) * 5.0))); add(t209135, f3_87880->v); }))) & i32(4095.0)))}); f3072(t209136, (x_87882 + 1.7), (y_87884 + 1.9), 2.4, 4.0, G.CLOTHS_3162, 0.7); });
}
}
} }
} }
{ Box* e_87889 = box(Value(0.0));
for (bool t209137 = false;; t209137 = true) { if (t209137) { e_87889 = box(e_87889->v); (e_87889->v = Value((num(e_87889->v) + 1.0)));
 } if (!less(e_87889->v, Value(11.0), 0)) break;
{
double x_87890 = ((((-W9_87876) / 2.0) + 0.5) + (num(e_87889->v) * 4.12));
if ((std::fabs((std::fabs((x_87890 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t209138 = P15_87871; ({ const Value t209139[] = {Value(x_87890), Value(0.1), Value(3.6), Value(2.5), ({ const Value t209140 = K2_87868; ({ const Value t209141[] = {({ const Value t209142 = K2_87868; ({ const Value t209143[] = {({ const Value t209144 = L5_87873; ({ const Value t209145[] = {listed({Value(64.0), Value(58.0), Value(52.0)})}; invoke(t209144, NM(193), SITE(131877), t209145, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L5_87873, NM(65), SITE(131878)))))}; invoke(t209142, NM(480), SITE(131879), t209143, uint32_t(3)); }); })}; invoke(t209140, NM(479), SITE(131880), t209141, uint32_t(1)); }); })}; invoke(t209138, NM(488), SITE(131881), t209139, uint32_t(5)); }); });
{ double k_87893 = 0.0;
for (; (k_87893 < 4.0); (k_87893 = (k_87893 + 1.0))) {
(void)({ const Value t209147 = P15_87871; ({ const Value t209148[] = {Value(((x_87890 + 0.2) + (k_87893 * 0.84))), Value(0.1), Value(0.64), Value((0.5 + (1.1 * num(f14496(k_87893, sd_87874, e_87889))))), ({ const Value t209149[] = {({ Value t209151 = G.FRUITS_3379; element(t209151, Jmod(num(({ double t209150 = (k_87893 * 3.0); add(Value(t209150), e_87889->v); })), 7.0)); })}; call(mat5_87872, undefined, t209149, uint32_t(1)); }), Value(false)}; invoke(t209147, NM(488), SITE(131882), t209148, uint32_t(6)); }); });
} }
(void)({ const Value t209152 = P15_87871; ({ const Value t209153[] = {listed({listed({Value((x_87890 - 0.2)), Value(2.9)}), listed({Value((x_87890 - 0.4)), Value(2.3)}), listed({Value((x_87890 + 4.0)), Value(2.3)}), listed({Value((x_87890 + 3.8)), Value(2.9)})}), ({ const Value t209154[] = {({ Value t209155 = G.CLOTHS_3162; element(t209155, double(i32((num(f14496(9.0, sd_87874, e_87889)) * 10.0)) | i32(0.0))); })}; call(mat5_87872, undefined, t209154, uint32_t(1)); })}; invoke(t209152, NM(487), SITE(131883), t209153, uint32_t(2)); }); });
}
} }
{ double e_87894 = 0.0;
for (; (e_87894 < 4.0); (e_87894 = (e_87894 + 1.0))) {
{
double x_87895 = ((-18.0) + (e_87894 * 12.0));
(void)({ const Value t209157 = P15_87871; ({ const Value t209158[] = {Value(x_87895), Value(((F6_87877 * 5.0) + 2.4)), Value(0.75), ({ const Value t209159[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_87872, undefined, t209159, uint32_t(1)); })}; invoke(t209157, NM(349), SITE(131884), t209158, uint32_t(4)); }); });
(void)({ const Value t209160 = P15_87871; ({ const Value t209161[] = {Value((x_87895 - 0.75)), Value(((F6_87877 * 5.0) + 1.3)), Value(1.5), Value(1.1), ({ const Value t209162[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_87872, undefined, t209162, uint32_t(1)); })}; invoke(t209160, NM(488), SITE(131885), t209161, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 109536
Value w14553(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_88021 = c.fn->held_()[0];  Value K2_88022 = c[0]; Value i_88023 = c[1]; Value T6_88024 = c[2]; 
if ((({ Value t209294 = ({ const Value t209288 = get(K2_88022, NM(104), SITE(131938)); ({ const Value t209289[] = {Value((num(get(i_88023, NM(103), SITE(131939))) - 14.0)), get(i_88023, NM(522), SITE(131940))}; invoke(t209288, NM(81), SITE(131941), t209289, uint32_t(2)); }); }); Value t209295 = ({ const Value t209290 = get(K2_88022, NM(104), SITE(131942)); ({ const Value t209291[] = {get(i_88023, NM(103), SITE(131943)), get(i_88023, NM(522), SITE(131944))}; invoke(t209290, NM(81), SITE(131945), t209291, uint32_t(2)); }); }); Jmin(Jmin(num(t209294), num(t209295)), num(({ const Value t209292 = get(K2_88022, NM(104), SITE(131946)); ({ const Value t209293[] = {add(get(i_88023, NM(103), SITE(131947)), Value(14.0)), get(i_88023, NM(522), SITE(131948))}; invoke(t209292, NM(81), SITE(131949), t209293, uint32_t(2)); }); }))); }) > 0.5)) {
(void)({ const Value t209296 = f3_88021; ({ const Value t209297[] = {get(G.asia_3431, NM(1485), SITE(131950)), K2_88022, i_88023, T6_88024}; invoke(t209296, NM(467), SITE(131951), t209297, uint32_t(4)); }); });
}
return undefined;
}
// baldcypress 109712
Value w14581(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209510[] = {Value(5.0), ({ const Value t209511[] = {G.baldcypress_3456}; call(G.mid3_3228, undefined, t209511, uint32_t(1)); })}; call(G.set7_3205, undefined, t209510, uint32_t(2)); });
}
// function 110412
Value w14621(const Call& c) { (void)c;     Value __88443 = c[0]; Value e_88444 = c[1]; 
return listed({add(Value((-9.5)), e_88444), Value(3.35)});
}
// photographer 111199
Value w14688(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88988 = c[0]; Value q2_88989 = c[1]; Value T6_88990 = c[2]; 
(void)({ const Value t212131 = K2_88988; ({ const Value t212132[] = {Value((num(get(q2_88989, NM(103), SITE(133626))) - 2.6)), get(q2_88989, NM(522), SITE(133627)), ({ Obj* t212133 = object(3); copyInto(t212133, ({ const Value t212134 = K2_88988; ({ const Value t212135[] = {get(q2_88989, NM(532), SITE(133628))}; invoke(t212134, NM(578), SITE(133629), t212135, uint32_t(1)); }); })); t212133->put(NM(84), TX(1079)); t212133->put(NM(370), Value(1.0)); Value{t212133}; })}; invoke(t212131, NM(579), SITE(133630), t212132, uint32_t(3)); }); });
(void)({ const Value t212136 = K2_88988; ({ const Value t212137[] = {add(get(q2_88989, NM(103), SITE(133631)), Value(1.6)), get(q2_88989, NM(522), SITE(133632)), ({ Obj* t212138 = object(6); copyInto(t212138, ({ const Value t212139 = K2_88988; ({ const Value t212140[] = {add(get(q2_88989, NM(532), SITE(133633)), Value(3.0))}; invoke(t212139, NM(578), SITE(133634), t212140, uint32_t(1)); }); })); t212138->put(NM(588), TX(13412)); t212138->put(NM(258), TX(13412)); t212138->put(NM(361), TX(1417)); t212138->put(NM(507), Value((num(get(K2_88988, NM(507), SITE(133635))) * 0.3))); t212138->put(NM(370), Value((-1.0))); Value{t212138}; })}; invoke(t212136, NM(579), SITE(133636), t212137, uint32_t(3)); }); });
Value P15_88991 = ({ const Value t212141[] = {K2_88988, T6_88990}; call(G.small6_3446, undefined, t212141, uint32_t(2)); });
(void)({ const Value t212142 = P15_88991; ({ const Value t212143[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.0)), Value(2.0)}), listed({Value((-3.8)), Value(0.0)})})}), get(T6_88990, NM(190), SITE(133637)), Value(1.0)}; invoke(t212142, NM(210), SITE(133638), t212143, uint32_t(3)); }); });
(void)({ const Value t212144 = P15_88991; ({ const Value t212145[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-4.4)), Value(2.9)}), listed({Value((-3.4)), Value(2.7)}), listed({Value((-3.6)), Value(1.9)})}), ({ const Value t212146 = T6_88990; ({ const Value t212147[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t212146, NM(204), SITE(133639), t212147, uint32_t(1)); }); })}; invoke(t212144, NM(487), SITE(133640), t212145, uint32_t(2)); }); });
return undefined;
}
// room 111777
Value w14739(const Call& c) { (void)c;      
return made(SHAPE(2090), {Value((-7.8)), Value(8.8), Value(2.95), listed({listed({Value((-7.3)), Value(0.5), Value(6.2), Value(2.35), Value(3.0)}), listed({Value(2.5), Value(0.5), Value(6.0), Value(2.35), Value(3.0)})}), listed({Value((-0.75)), Value(2.7), Value(2.6), TX(1096)}), listed({Value(226.0), Value(232.0), Value(222.0)}), listed({Value(186.0), Value(178.0), Value(160.0)}), listed({Value(150.0), Value(176.0), Value(176.0)})});
}
// mat5 111803
Value f14745(Value q2_89316, Value K2_89305, Value T6_89308) { 
return ({ const Value t213198 = K2_89305; ({ const Value t213199[] = {({ const Value t213200 = T6_89308; ({ const Value t213201[] = {q2_89316}; invoke(t213200, NM(892), SITE(134372), t213201, uint32_t(1)); }); })}; invoke(t213198, NM(479), SITE(134373), t213199, uint32_t(1)); }); });
}
// launchcrowd 113995
Value w14921(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90499 = c[0]; Value q2_90500 = c[1]; Value T6_90501 = c[2]; 
Value P15_90502 = ({ const Value t216737[] = {K2_90499, T6_90501}; call(G.S02_3550, undefined, t216737, uint32_t(2)); }); Value f3_90503 = get(T6_90501, NM(204), SITE(136260));
{ double e_90505 = 0.0;
for (; (e_90505 < 5.0); (e_90505 = (e_90505 + 1.0))) {
{
double a2_90506 = ((-4.5) + (e_90505 * 2.1));
(void)({ const Value t216739 = P15_90502; ({ const Value t216740[] = {listed({listed({listed({Value((a2_90506 - 0.3)), Value(0.0)}), listed({Value((a2_90506 + 0.2)), Value(0.5)}), listed({Value((a2_90506 - 0.3)), Value(0.5)}), listed({Value((a2_90506 + 0.2)), Value(0.0)})}), listed({listed({Value((a2_90506 - 0.3)), Value(0.5)}), listed({Value((a2_90506 - 0.42)), Value(1.05)})})}), ({ const Value t216741[] = {({ Value t216743 = G.SHADE_3441; element(t216743, Jmod(double(i32(num(({ double t216742 = e_90505; add(Value(t216742), get(q2_90500, NM(532), SITE(136261))); }))) & i32(1023.0)), 6.0)); })}; call(f3_90503, undefined, t216741, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(T6_90501, NM(302), SITE(136262))))))}; invoke(t216739, NM(210), SITE(136263), t216740, uint32_t(3)); }); });
(void)({ const Value t216744 = K2_90499; ({ const Value t216745[] = {add(get(q2_90500, NM(103), SITE(136264)), Value(a2_90506)), get(q2_90500, NM(522), SITE(136265)), ({ Obj* t216746 = object(6); copyInto(t216746, ({ const Value t216747 = K2_90499; ({ const Value t216748[] = {({ Value t216749 = get(q2_90500, NM(532), SITE(136266)); add(t216749, Value(e_90505)); })}; invoke(t216747, NM(578), SITE(136267), t216748, uint32_t(1)); }); })); t216746->put(NM(361), ((e_90505 == 2.0) ? TX(509) : TX(1324))); t216746->put(NM(818), TX(1501)); t216746->put(NM(370), Value(1.0)); t216746->put(NM(84), ((e_90505 == 2.0) ? TX(1079) : ((e_90505 == 3.0) ? TX(1078) : ({ 0.0; undefined; })))); t216746->put(NM(152), Value(((e_90505 == 4.0) ? 0.7 : 1.0))); Value{t216746}; })}; invoke(t216744, NM(579), SITE(136268), t216745, uint32_t(3)); }); });
}
} }
(void)({ const Value t216750 = P15_90502; ({ const Value t216751[] = {Value(6.4), Value(0.0), Value(0.6), Value(0.42), ({ const Value t216752[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_90503, undefined, t216752, uint32_t(1)); })}; invoke(t216750, NM(488), SITE(136269), t216751, uint32_t(5)); }); });
(void)({ const Value t216753 = P15_90502; ({ const Value t216754[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.4), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(1.3)})})}), ({ const Value t216755[] = {listed({Value(72.0), Value(74.0), Value(74.0)})}; call(f3_90503, undefined, t216755, uint32_t(1)); }), Value(1.2)}; invoke(t216753, NM(210), SITE(136270), t216754, uint32_t(3)); }); });
(void)({ const Value t216756 = P15_90502; ({ const Value t216757[] = {listed({listed({listed({Value(7.6), Value(1.2)}), listed({Value(8.6), Value(1.66)})})}), ({ const Value t216758[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(f3_90503, undefined, t216758, uint32_t(1)); }), Value(Jmax(2.0, (0.18 * num(get(T6_90501, NM(302), SITE(136271))))))}; invoke(t216756, NM(210), SITE(136272), t216757, uint32_t(3)); }); });
(void)({ const Value t216759 = P15_90502; ({ const Value t216760[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.6)})})}), ({ const Value t216761[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_90503, undefined, t216761, uint32_t(1)); }), Value(1.3)}; invoke(t216759, NM(210), SITE(136273), t216760, uint32_t(3)); }); });
double s2_90504 = (0.1 * std::sin((num(get(K2_90499, NM(507), SITE(136274))) * 2.6)));
(void)({ const Value t216762 = P15_90502; ({ const Value t216763[] = {listed({listed({Value((-6.0)), Value(2.6)}), listed({Value((-5.0)), Value((2.5 + s2_90504))}), listed({Value((-5.0)), Value((2.0 + s2_90504))}), listed({Value((-6.0)), Value(2.0)})}), ({ const Value t216764[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(f3_90503, undefined, t216764, uint32_t(1)); })}; invoke(t216762, NM(487), SITE(136275), t216763, uint32_t(2)); }); });
return undefined;
}
// function 114652
Value w14986(const Call& c) { (void)c;     Value e_90736 = c[0]; 
return Value(less(get(e_90736, NM(65), SITE(136553)), Value(0.3), 1));
}
// domeAt 115710
Value w15057(const Call& c) { Globals& G = *now_; (void)c;     Value w_90895 = c[0]; Value s2_90896 = c[1]; 
Value d_90897 = get(({ const Value t217466[] = {w_90895, s2_90896}; call(G.chapter_3629, undefined, t217466, uint32_t(2)); }), NM(1075), SITE(136762));
return (truthy(({ const Value t217468 = ({ const Value t217467 = d_90897; !truthy(t217467) ? t217467 : Value(less(s2_90896, get(d_90897, NM(103), SITE(136763)), 3)); }); !truthy(t217468) ? t217468 : Value(less(s2_90896, get(d_90897, NM(101), SITE(136764)), 2)); })) ? d_90897 : null);
}
// step2 115926
Value w15089(const Call& c) { (void)c;     Value q2_91052 = c[0]; 
return Value(Jpow(1.22, std::ceil(((std::log(num(q2_91052)) / std::log(1.22)) - 0.02))));
}
// top 117135
Value w15234(const Call& c) { (void)c;   const Value h4_91734 = c.fn->held_()[0];  Value z_91741 = c[0]; 
return Value(({ Value t219238 = get(h4_91734, NM(227), SITE(137700)); (num(t219238) * (1.0 - (0.28 * Jpow((num(z_91741) / num(get(h4_91734, NM(64), SITE(137701)))), 2.0)))); }));
}
// PLAY2 117563
Value w15255(const Call& c) { (void)c;     Value B14_91790 = c[0]; 
(void)({ const Value t219326 = B14_91790; ({ const Value t219327[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)}), listed({Value(1.2), Value(2.2)}), listed({Value(1.8), Value(0.0)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.12)}; invoke(t219326, NM(49), SITE(137766), t219327, uint32_t(3)); }); });
(void)({ const Value t219328 = B14_91790; ({ const Value t219329[] = {listed({listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.2)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t219328, NM(49), SITE(137767), t219329, uint32_t(4)); }); });
(void)({ const Value t219330 = B14_91790; ({ const Value t219331[] = {listed({listed({Value((-0.5)), Value(2.2)}), listed({Value((-0.5)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t219330, NM(49), SITE(137768), t219331, uint32_t(4)); }); });
(void)({ const Value t219332 = B14_91790; ({ const Value t219333[] = {Value((-1.3)), Value(0.55), Value(0.9), Value(0.08), listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t219332, NM(488), SITE(137769), t219333, uint32_t(5)); }); });
(void)({ const Value t219334 = B14_91790; ({ const Value t219335[] = {listed({listed({Value(1.2), Value(2.2)}), listed({Value(3.4), Value(0.3)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.3)}; invoke(t219334, NM(49), SITE(137770), t219335, uint32_t(3)); }); });
return undefined;
}
// more 117814
Value w15260(const Call& c) { (void)c;     Value K2_91810 = c[0]; Value Q6_91811 = c[1]; Value U2_91812 = c[2]; 
return f3522(K2_91810, Q6_91811, 52.0, U2_91812);
}
// door 119369
Value w15318(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91980 = c[0]; 
(void)({ const Value t219685[] = {B14_91980, G.HULL2_3788, G.DADO_3789}; call(G.base5_3787, undefined, t219685, uint32_t(3)); });
(void)({ const Value t219686 = B14_91980; ({ const Value t219687[] = {({ const Value t219688 = listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.2)}), listed({Value((-1.5)), Value(2.7), Value((-1.0)), Value(2.7)}), listed({Value(1.0), Value(2.7), Value(1.5), Value(2.7), Value(1.5), Value(2.2)}), listed({Value(1.5), Value(0.0)})}); ({ const Value t219689[] = {Value(function(w15319, "", 1, {}, 2))}; invoke(t219688, NM(16), SITE(137994), t219689, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(60.0)}), Value(0.6)}; invoke(t219686, NM(487), SITE(137995), t219687, uint32_t(3)); }); });
(void)({ const Value t219690 = B14_91980; ({ const Value t219691[] = {Value((-1.1)), Value(0.1), Value(2.2), Value(2.25), listed({Value(186.0), Value(192.0), Value(194.0)}), Value(0.6)}; invoke(t219690, NM(488), SITE(137996), t219691, uint32_t(6)); }); });
(void)({ const Value t219692 = B14_91980; ({ const Value t219693[] = {Value(0.0), Value(1.7), Value(0.32), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(0.5)}; invoke(t219692, NM(349), SITE(137997), t219693, uint32_t(5)); }); });
(void)({ const Value t219694 = B14_91980; ({ const Value t219695[] = {Value(0.0), Value(0.95), Value(0.26), null, Value(0.8)}; invoke(t219694, NM(349), SITE(137998), t219695, uint32_t(5)); }); });
(void)({ const Value t219696 = B14_91980; ({ const Value t219697[] = {listed({listed({Value((-0.26)), Value(0.95)}), listed({Value(0.26), Value(0.95)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t219696, NM(49), SITE(137999), t219697, uint32_t(3)); }); });
(void)({ const Value t219698 = B14_91980; ({ const Value t219699[] = {listed({listed({Value(0.0), Value(0.69)}), listed({Value(0.0), Value(1.21)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t219698, NM(49), SITE(138000), t219699, uint32_t(3)); }); });
for (Walk t219700(listed({Value(0.4), Value(1.2), Value(2.0)})); t219700.next();) { Value y_91982 = t219700.now();
(void)({ const Value t219701 = B14_91980; ({ const Value t219702[] = {Value((-1.36)), y_91982, Value(0.26), Value(0.22), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t219701, NM(488), SITE(138001), t219702, uint32_t(5)); }); });
}
(void)({ const Value t219703 = B14_91980; ({ const Value t219704[] = {TX(13630), Value(0.0), Value(2.95), Value(0.42), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t219703, NM(39), SITE(138002), t219704, uint32_t(5)); }); });
(void)({ const Value t219705 = B14_91980; ({ const Value t219706[] = {Value(2.5), Value(1.5), Value(0.8), Value(1.5), listed({Value(196.0), Value(62.0), Value(52.0)}), Value(0.5)}; invoke(t219705, NM(488), SITE(138003), t219706, uint32_t(6)); }); });
(void)({ const Value t219707 = B14_91980; ({ const Value t219708[] = {TX(2385), Value(2.9), Value(2.05), Value(0.38), listed({Value(240.0), Value(240.0), Value(232.0)})}; invoke(t219707, NM(39), SITE(138004), t219708, uint32_t(5)); }); });
(void)({ const Value t219709 = B14_91980; ({ const Value t219710[] = {listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(G.H4_3773)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t219709, NM(49), SITE(138005), t219710, uint32_t(3)); }); });
(void)({ const Value t219711 = B14_91980; ({ const Value t219712[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(G.H4_3773)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t219711, NM(49), SITE(138006), t219712, uint32_t(3)); }); });
{ double y_91983 = 0.3;
for (; ({ double t219714 = y_91983; (t219714 < G.H4_3773); }); (void)(y_91983 = (y_91983 + 0.34))) {
(void)({ const Value t219715 = B14_91980; ({ const Value t219716[] = {listed({listed({Value(4.4), Value(y_91983)}), listed({Value(4.9), Value(y_91983)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.05)}; invoke(t219715, NM(49), SITE(138007), t219716, uint32_t(3)); }); });
} }
(void)({ const Value t219717 = B14_91980; ({ const Value t219718[] = {Value((-5.2)), Value(1.6), Value(2.6), Value(2.2), listed({Value(236.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t219717, NM(488), SITE(138008), t219718, uint32_t(6)); }); });
{ double e_91984 = 0.0;
for (; (e_91984 < 4.0); (e_91984 = (e_91984 + 1.0))) {
(void)({ const Value t219720 = B14_91980; ({ const Value t219721[] = {Value((-5.0)), Value((3.3 - (e_91984 * 0.42))), Value((2.2 - (0.4 * double(i32(e_91984) & i32(1.0))))), Value(0.12), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.0)}; invoke(t219720, NM(488), SITE(138009), t219721, uint32_t(6)); }); });
} }
(void)({ const Value t219722[] = {B14_91980, Value(5.5), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.3)}; call(G.pipe2_3790, undefined, t219722, uint32_t(4)); });
(void)({ const Value t219723[] = {B14_91980, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3786, undefined, t219723, uint32_t(2)); });
return undefined;
}
// printer 120029
Value w15359(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92148 = c[0]; Value i_92149 = c[1]; Value T6_92150 = c[2]; 
Value P15_92151 = ({ const Value t220057[] = {K2_92148, i_92149, T6_92150}; call(G.begin2_3862, undefined, t220057, uint32_t(3)); }); Value mat5_92152 = ({ const Value t220058[] = {K2_92148, T6_92150}; call(G.matOf_3879, undefined, t220058, uint32_t(2)); }); const Value t220059 = K2_92148; needObject(t220059); Value c2_92153 = get(t220059, NM(186), SITE(138185)); Value time_92154 = get(t220059, NM(507), SITE(138186)); Value L5_92155 = get(t220059, NM(207), SITE(138187)); Value wall6_92156 = ({ const Value t220060[] = {listed({Value(172.0), Value(170.0), Value(164.0)})}; call(mat5_92152, undefined, t220060, uint32_t(1)); }); double C7_92157 = 420.0; double u_92158 = (Jmod(num(add(time_92154, Value(Jmod(num(get(i_92149, NM(516), SITE(138188))), C7_92157)))), C7_92157) / C7_92157); double h4_92159 = (Jmin(1.0, (u_92158 * 1.15)) * 6.4);
for (Walk t220061(listed({Value((-34.0)), Value((-18.0))})); t220061.next();) { Value x_92167 = t220061.now();
{
(void)f15360(x_92167, 7.0, 9.0, c2_92153, P15_92151, wall6_92156, mat5_92152);
(void)({ const Value t220062 = P15_92151; ({ const Value t220063[] = {listed({listed({Value((num(x_92167) - 1.3)), Value(0.0)}), listed({Value((num(x_92167) - 1.3)), Value(2.4), x_92167, Value(2.5)}), listed({add(x_92167, Value(1.3)), Value(2.4), add(x_92167, Value(1.3)), Value(0.0)})}), ({ const Value t220064 = K2_92148; ({ const Value t220065[] = {({ const Value t220066 = K2_92148; ({ const Value t220067[] = {({ const Value t220068 = mat5_92152; ({ const Value t220069[] = {listed({Value(70.0), Value(78.0), Value(88.0)})}; invoke(t220068, NM(1757), SITE(138189), t220069, uint32_t(1)); }); }), G.WARM21_3648, Value((0.8 * num(get(L5_92155, NM(65), SITE(138190)))))}; invoke(t220066, NM(480), SITE(138191), t220067, uint32_t(3)); }); })}; invoke(t220064, NM(479), SITE(138192), t220065, uint32_t(1)); }); })}; invoke(t220062, NM(722), SITE(138193), t220063, uint32_t(2)); }); });
if (less(get(L5_92155, NM(65), SITE(138194)), Value(0.02), 1)) {
(void)({ const Value t220070[] = {K2_92148, ({ const Value t220071 = P15_92151; ({ const Value t220072[] = {x_92167}; invoke(t220071, NM(481), SITE(138195), t220072, uint32_t(1)); }); }), ({ const Value t220073 = P15_92151; ({ const Value t220074[] = {Value(1.4)}; invoke(t220073, NM(485), SITE(138196), t220074, uint32_t(1)); }); }), Value((5.0 * num(get(P15_92151, NM(302), SITE(138197))))), G.WARM21_3648, Value((0.5 * num(get(L5_92155, NM(65), SITE(138198)))))}; call(G.glow3_3199, undefined, t220070, uint32_t(6)); });
}
}
}
(void)f15360(Value(6.0), 8.0, h4_92159, c2_92153, P15_92151, wall6_92156, mat5_92152);
double X_92161 = (6.0 + ((7.0 * std::sin((num(time_92154) * 0.5))) * std::sqrt(Jmax(0.05, (1.0 - Jpow((h4_92159 / 7.6), 2.0))))));
(void)({ const Value t220075 = P15_92151; ({ const Value t220076[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(11.0)})}), listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(11.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(9.8)}), listed({Value(18.0), Value(9.8)})})}), ({ const Value t220077[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_92152, undefined, t220077, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P15_92151, NM(302), SITE(138199))))))}; invoke(t220075, NM(210), SITE(138200), t220076, uint32_t(3)); }); });
(void)({ const Value t220078 = P15_92151; ({ const Value t220079[] = {({ const Value t220080 = listed({Value((-6.0)), Value((-3.0)), Value(0.0), Value(3.0), Value(6.0), Value(9.0), Value(12.0), Value(15.0)}); ({ const Value t220081[] = {Value(function(w15362, "", 1, {}, 2))}; invoke(t220080, NM(16), SITE(138201), t220081, uint32_t(1)); }); }), null, Value(0.7)}; invoke(t220078, NM(210), SITE(138202), t220079, uint32_t(3)); }); });
(void)({ const Value t220082 = P15_92151; ({ const Value t220083[] = {Value((X_92161 - 0.9)), Value(9.4), Value(1.8), Value(2.0), ({ const Value t220084[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(mat5_92152, undefined, t220084, uint32_t(1)); })}; invoke(t220082, NM(488), SITE(138203), t220083, uint32_t(5)); }); });
(void)({ const Value t220085 = P15_92151; ({ const Value t220086[] = {listed({listed({listed({Value(X_92161), Value(9.4)}), listed({Value(X_92161), Value((h4_92159 + 0.3))})})}), ({ const Value t220087[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_92152, undefined, t220087, uint32_t(1)); }), Value(Jmax(1.2, (0.3 * num(get(P15_92151, NM(302), SITE(138204))))))}; invoke(t220085, NM(210), SITE(138205), t220086, uint32_t(3)); }); });
(void)({ const Value t220090 = ({ const Value t220088 = K2_92148; ({ const Value t220089[] = {listed({Value(255.0), Value(170.0), Value(90.0)})}; invoke(t220088, NM(479), SITE(138206), t220089, uint32_t(1)); }); }); set(c2_92153, NM(27), t220090, SITE(138207)); t220090; });
(void)({ const Value t220091 = c2_92153; ({ const Value t220092[] = {Value((num(({ const Value t220093 = P15_92151; ({ const Value t220094[] = {Value(X_92161)}; invoke(t220093, NM(481), SITE(138208), t220094, uint32_t(1)); }); })) - 1.4)), ({ const Value t220095 = P15_92151; ({ const Value t220096[] = {Value((h4_92159 + 0.3))}; invoke(t220095, NM(485), SITE(138209), t220096, uint32_t(1)); }); }), Value(2.8), Value(2.0)}; invoke(t220091, NM(46), SITE(138210), t220092, uint32_t(4)); }); });
(void)({ const Value t220097[] = {K2_92148, ({ const Value t220098 = P15_92151; ({ const Value t220099[] = {Value(X_92161)}; invoke(t220098, NM(481), SITE(138211), t220099, uint32_t(1)); }); }), ({ const Value t220100 = P15_92151; ({ const Value t220101[] = {Value(h4_92159)}; invoke(t220100, NM(485), SITE(138212), t220101, uint32_t(1)); }); }), Value((2.2 * num(get(P15_92151, NM(302), SITE(138213))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; call(G.glow3_3199, undefined, t220097, uint32_t(6)); });
(void)({ const Value t220102 = P15_92151; ({ const Value t220103[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(28.0), Value(5.0), Value(33.0), Value(0.0)})}), ({ const Value t220104[] = {listed({Value(150.0), Value(149.0), Value(146.0)})}; call(mat5_92152, undefined, t220104, uint32_t(1)); })}; invoke(t220102, NM(722), SITE(138214), t220103, uint32_t(2)); }); });
(void)({ const Value t220105[] = {K2_92148, P15_92151, Value(18.0), Value(11.4), listed({Value(255.0), Value(178.0), Value(84.0)}), Value(1.6)}; call(G.blinker_3880, undefined, t220105, uint32_t(6)); });
(void)({ const Value t220106[] = {K2_92148, add(get(i_92149, NM(103), SITE(138215)), Value(21.0)), Value((num(get(i_92149, NM(522), SITE(138216))) - 3.0)), made(SHAPE(2185), {Value((-1.0)), TX(1080), element(G.HUE2_3871, 2.0)})}; call(G.standing2_3811, undefined, t220106, uint32_t(4)); });
return undefined;
}
// function 120490
Value w15389(const Call& c) { (void)c;   const double v_92393 = num(c.fn->held_()[0]);  Value q2_92394 = c[0]; 
return Value((num(q2_92394) * v_92393));
}
// H7 120577
double f15394(Value u_92438) { 
return (5.1 + (0.7 * num(u_92438)));
}
Value w15394(const Call& c) { (void)c;  return Value(f15394(c[0])); }
// oldrover 121597
Value w15470(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92873 = c[0]; Value q2_92874 = c[1]; 
(void)({ const Value t222167 = K2_92873; ({ const Value t222168[] = {made(SHAPE(563), {TX(2386), get(q2_92874, NM(532), SITE(139430)), get(q2_92874, NM(103), SITE(139431)), Value((less(({ const Value t222169 = q2_92874; ({ const Value t222170[] = {Value(1.0)}; invoke(t222169, NM(61), SITE(139432), t222170, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.1), TX(13645), Value(0.0), Value(1.0), Value(true)}), get(q2_92874, NM(522), SITE(139433)), Value(function(w15471, "", 1, {q2_92874, K2_92873}, 2))}; invoke(t222167, NM(1604), SITE(139434), t222168, uint32_t(3)); }); });
if (less(({ const Value t222171 = q2_92874; ({ const Value t222172[] = {Value(2.0)}; invoke(t222171, NM(61), SITE(139435), t222172, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t222173[] = {K2_92873, add(get(q2_92874, NM(103), SITE(139436)), Value(3.4)), get(q2_92874, NM(522), SITE(139437)), made(SHAPE(1574), {Value((-1.0)), TX(1080)})}; call(G.who_3872, undefined, t222173, uint32_t(4)); });
}
return undefined;
}
// bon 122148
Value w15524(const Call& c) { (void)c;     Value d_93074 = c[0]; 
return Value((less(d_93074, Value(222.0), 1) && less(d_93074, Value(230.0), 0)));
}
// function 122264
Value w15544(const Call& c) { (void)c;   const Value c2_93165 = c.fn->held_()[0];   
return ({ const Value t222769 = c2_93165; invoke(t222769, NM(204), SITE(139782), nullptr, uint32_t(0)); });
}
// chochin 122336
Value w15553(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93259 = c[0]; Value P15_93260 = c[1]; Value x_93261 = c[2]; Value y_93262 = c[3]; Value w_93263 = c[4]; Value h4_93264 = c[5]; Value t_93265 = c[6]; Value t222909 = c[7]; if (t222909.undef()) t222909 = listed({Value(216.0), Value(48.0), Value(40.0)}); Value q2_93266 = t222909; Value t222910 = c[8]; if (t222910.undef()) t222910 = listed({Value(30.0), Value(20.0), Value(20.0)}); Value ink2_93267 = t222910; Value t222911 = c[9]; if (t222911.undef()) t222911 = Value(1.0); Value on14_93268 = t222911; 
double n3_93269 = (num(({ const Value t222912[] = {K2_93259}; call(G.eve3_3928, undefined, t222912, uint32_t(1)); })) * num(on14_93268));
if ((n3_93269 > 0.02)) {
(void)({ const Value t222913[] = {K2_93259, ({ const Value t222914 = P15_93260; ({ const Value t222915[] = {x_93261}; invoke(t222914, NM(481), SITE(139849), t222915, uint32_t(1)); }); }), ({ const Value t222916 = P15_93260; ({ const Value t222917[] = {y_93262}; invoke(t222916, NM(485), SITE(139850), t222917, uint32_t(1)); }); }), Value(((Jmax(num(w_93263), num(h4_93264)) * 1.5) * num(get(P15_93260, NM(302), SITE(139851))))), listed({Value(255.0), Value(120.0), Value(70.0)}), Value((0.34 * n3_93269))}; call(G.glow3_3199, undefined, t222913, uint32_t(6)); });
}
const Value t222918 = K2_93259; needObject(t222918); Value c2_93270 = get(t222918, NM(186), SITE(139852));
(void)({ const Value t222919 = c2_93270; invoke(t222919, NM(119), SITE(139853), nullptr, uint32_t(0)); });
(void)({ const Value t222920 = c2_93270; ({ const Value t222921[] = {({ const Value t222922 = P15_93260; ({ const Value t222923[] = {x_93261}; invoke(t222922, NM(481), SITE(139854), t222923, uint32_t(1)); }); }), ({ const Value t222924 = P15_93260; ({ const Value t222925[] = {y_93262}; invoke(t222924, NM(485), SITE(139855), t222925, uint32_t(1)); }); }), Value(({ double t222926 = (num(w_93263) / 2.0); (t222926 * num(get(P15_93260, NM(302), SITE(139856)))); })), Value(({ double t222927 = (num(h4_93264) / 2.0); (t222927 * num(get(P15_93260, NM(302), SITE(139857)))); })), Value(0.0), Value(0.0), Value(G.TAU54_3907)}; invoke(t222920, NM(324), SITE(139858), t222921, uint32_t(7)); }); });
(void)({ const Value t222931 = ({ const Value t222928[] = {K2_93259, ({ const Value t222929 = K2_93259; ({ const Value t222930[] = {q2_93266, listed({Value(255.0), Value(170.0), Value(90.0)}), Value((0.28 * n3_93269))}; invoke(t222929, NM(480), SITE(139859), t222930, uint32_t(3)); }); }), on14_93268}; call(G.lit6_3930, undefined, t222928, uint32_t(3)); }); set(c2_93270, NM(27), t222931, SITE(139860)); t222931; });
(void)({ const Value t222932 = c2_93270; invoke(t222932, NM(204), SITE(139861), nullptr, uint32_t(0)); });
if (((num(w_93263) * num(get(P15_93260, NM(302), SITE(139862)))) > 5.0)) {
{
(void)({ const Value t222934 = ({ const Value t222933[] = {K2_93259, Value(0.3)}; call(G.shade9_3936, undefined, t222933, uint32_t(2)); }); set(c2_93270, NM(289), t222934, SITE(139863)); t222934; });
(void)({ const Value t222935 = c2_93270; invoke(t222935, NM(291), SITE(139864), nullptr, uint32_t(0)); });
}
}
if (((num(h4_93264) * num(get(P15_93260, NM(302), SITE(139865)))) > 12.0)) {
(void)({ const Value t222936 = P15_93260; ({ const Value t222937[] = {({ const Value t222938 = listed({Value(0.3), Value(0.1), Value((-0.1)), Value((-0.3))}); ({ const Value t222939[] = {Value(function(w15554, "", 1, {x_93261, w_93263, y_93262, h4_93264}, 2))}; invoke(t222938, NM(16), SITE(139866), t222939, uint32_t(1)); }); }), ({ const Value t222940[] = {K2_93259, Value(0.16)}; call(G.shade9_3936, undefined, t222940, uint32_t(2)); }), Value(0.6)}; invoke(t222936, NM(210), SITE(139867), t222937, uint32_t(3)); }); });
}
for (Walk t222941(listed({Value((-1.0)), Value(1.0)})); t222941.next();) { Value d_93272 = t222941.now();
(void)({ const Value t222942 = P15_93260; ({ const Value t222943[] = {Value((num(x_93261) - (num(w_93263) * 0.3))), Value(({ Value t222944 = add(y_93262, Value(((num(d_93272) * num(h4_93264)) * 0.48))); (num(t222944) - (num(h4_93264) * 0.04)); })), Value((num(w_93263) * 0.6)), Value((num(h4_93264) * 0.08)), ({ const Value t222946 = ({ const Value t222945[] = {K2_93259}; call(G.near6_3195, undefined, t222945, uint32_t(1)); }); ({ const Value t222947[] = {listed({Value(38.0), Value(34.0), Value(34.0)})}; call(t222946, undefined, t222947, uint32_t(1)); }); }), Value(false)}; invoke(t222942, NM(488), SITE(139868), t222943, uint32_t(6)); }); });
}
if (truthy(t_93265)) {
(void)({ const Value t222948[] = {K2_93259, P15_93260, t_93265, x_93261, add(add(y_93262, Value(((num(lengthOf(({ Arr* t222949 = array(1); spread(t222949, t_93265); Value{t222949}; }), SITE(139869))) * num(h4_93264)) * 0.13))), Value(0.02)), Value((num(h4_93264) * 0.24)), ({ const Value t222950 = K2_93259; ({ const Value t222951[] = {ink2_93267, Value(0.92)}; invoke(t222950, NM(479), SITE(139870), t222951, uint32_t(2)); }); })}; call(G.down2_3927, undefined, t222948, uint32_t(7)); });
}
return undefined;
}
// sugi 122359
Value w15559(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93291 = c[0]; 
Value m3_93292 = listed({({ const Value t222976[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), Value(0.016), Value(0.013)}; call(G.stick3_3208, undefined, t222976, uint32_t(6)); })}); double n3_93293 = 9.0;
{ double i_93295 = 0.0;
for (; (i_93295 < n3_93293); (i_93295 = (i_93295 + 1.0))) {
{
double u_93296 = (i_93295 / (n3_93293 - 1.0)); double w_93297 = ((0.15 * Jpow((1.0 - u_93296), 0.72)) + 0.018);
for (Walk t222978(listed({Value((-1.0)), Value(1.0)})); t222978.next();) { Value d_93298 = t222978.now();
(void)({ const Value t222979 = m3_93292; ({ const Value t222980[] = {({ const Value t222981[] = {add(Value(({ double t222982 = (num(s2_93291) * 7.0); (t222982 + (i_93295 * 3.0)); })), d_93298), Value(({ double t222984 = (num(d_93298) * w_93297); (t222984 * (0.42 + (0.3 * num(({ const Value t222983[] = {s2_93291, Value(i_93295), add(d_93298, Value(2.0))}; call(G.hash_268, undefined, t222983, uint32_t(3)); }))))); })), Value((0.2 + (0.74 * u_93296))), Value((w_93297 * 0.74)), Value(0.062), Value(9.0), Value(0.26)}; call(G.blob2_3211, undefined, t222981, uint32_t(7)); })}; invoke(t222979, NM(2), SITE(139881), t222980, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t222985 = m3_93292; ({ const Value t222986[] = {({ const Value t222987[] = {s2_93291, Value(0.0), Value(0.95), Value(0.024), Value(0.055), Value(7.0), Value(0.2)}; call(G.blob2_3211, undefined, t222987, uint32_t(7)); })}; invoke(t222985, NM(2), SITE(139882), t222986, uint32_t(1)); }); });
Value g_93294 = ({ const Value t222988[] = {m3_93292}; call(G.many3_3207, undefined, t222988, uint32_t(1)); });
(void)({ const Value t222989 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.013)), Value(0.24)}), listed({Value(0.013), Value(0.24)}), listed({Value(0.017), Value(0.0)})}); set(g_93294, NM(52), t222989, SITE(139883)); t222989; });
(void)({ const double t222990 = 24.0; set(g_93294, NM(56), Value(t222990), SITE(139884)); t222990; });
(void)({ const Value t222991 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.13)), Value(0.36)}), listed({Value((-0.15)), Value(0.4)}), listed({Value((-0.1)), Value(0.62)}), listed({Value((-0.11)), Value(0.66)}), listed({Value((-0.05)), Value(0.86)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.055), Value(0.86)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.09), Value(0.6)}), listed({Value(0.15), Value(0.4)}), listed({Value(0.13), Value(0.34)}), listed({Value(0.165), Value(0.16)}), listed({Value(0.02), Value(0.0)})}); set(g_93294, NM(57), t222991, SITE(139885)); t222991; });
return g_93294;
}
// lookAt2 123031
Value w15600(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93526 = c[0]; Value X_93527 = c[1]; 
return ({ const Value t223393[] = {get(K2_93526, NM(515), SITE(140036)), X_93527}; call(G.lookOf_995, undefined, t223393, uint32_t(2)); });
}
// trees 124566
Value w15669(const Call& c) { (void)c;     Value K2_93867 = c[0]; Value P15_93868 = c[1]; Value l_93869 = c[2]; Value seed2_93870 = c[3]; 
return ({ const Value t223872 = l_93869; ({ const Value t223873[] = {Value(function(w15670, "", 2, {K2_93867, P15_93868, seed2_93870}, 2))}; invoke(t223872, NM(21), SITE(140272), t223873, uint32_t(1)); }); });
}
// function 125460
Value w15698(const Call& c) { (void)c;     Value __94094 = c[0]; Value e_94095 = c[1]; 
return listed({listed({Value(((-108.0) + (num(e_94095) * 18.0))), Value(70.0)}), listed({Value(((-88.0) + (num(e_94095) * 14.6))), Value(0.0)})});
}
// tetra 126123
Value w15756(const Call& c) { (void)c;     Value P15_94560 = c[0]; Value a2_94561 = c[1]; Value b_94562 = c[2]; Value q2_94563 = c[3]; Value t225988 = c[4]; if (t225988.undef()) t225988 = Value(1.0); Value k_94564 = t225988; 
(void)({ const Value t225989 = P15_94560; ({ const Value t225990[] = {listed({listed({Value((num(a2_94561) - (1.0 * num(k_94564)))), b_94562}), listed({Value((num(a2_94561) - (0.55 * num(k_94564)))), add(b_94562, Value((0.15 * num(k_94564))))}), listed({Value((num(a2_94561) - (0.25 * num(k_94564)))), add(b_94562, Value((0.8 * num(k_94564))))}), listed({Value((num(a2_94561) - (0.28 * num(k_94564)))), add(b_94562, Value((1.6 * num(k_94564))))}), listed({add(a2_94561, Value((0.28 * num(k_94564)))), add(b_94562, Value((1.6 * num(k_94564))))}), listed({add(a2_94561, Value((0.25 * num(k_94564)))), add(b_94562, Value((0.8 * num(k_94564))))}), listed({add(a2_94561, Value((0.55 * num(k_94564)))), add(b_94562, Value((0.15 * num(k_94564))))}), listed({add(a2_94561, Value((1.0 * num(k_94564)))), b_94562}), listed({add(a2_94561, Value((0.8 * num(k_94564)))), Value((num(b_94562) - (0.4 * num(k_94564))))}), listed({a2_94561, add(b_94562, Value((0.1 * num(k_94564))))}), listed({Value((num(a2_94561) - (0.8 * num(k_94564)))), Value((num(b_94562) - (0.4 * num(k_94564))))})}), q2_94563}; invoke(t225989, NM(487), SITE(141353), t225990, uint32_t(2)); }); });
return undefined;
}
// tree 129193
Value w16048(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_96092 = c[0]; Value pick7_96093 = c[1]; Value j_96094 = c[2]; Value dress9_96095 = c[3]; 
Value T6_96096 = get(self, NM(475), SITE(143498)); Value key7_96097 = add(add(add(name_96092, pick7_96093), j_96094), dress9_96095);
Value q2_96098 = ({ const Value t229645 = get(T6_96096, NM(16), SITE(143499)); ({ const Value t229646[] = {key7_96097}; invoke(t229645, NM(75), SITE(143500), t229646, uint32_t(1)); }); });
if (truthy(q2_96098)) {
{
(void)({ Value t229648 = q2_96098; ({ const Value t229647 = get(self, NM(1973), SITE(143501)); set(t229648, NM(3184), t229647, SITE(143502)); t229647; }); });
return q2_96098;
}
}
if (less(get(get(T6_96096, NM(16), SITE(143503)), NM(111), SITE(143504)), Value(40.0), 3)) {
{
Value l_96100 = ({ const Value t229651 = ({ Arr* t229649 = array(1); spread(t229649, ({ const Value t229650 = get(T6_96096, NM(16), SITE(143505)); invoke(t229650, NM(1419), SITE(143506), nullptr, uint32_t(0)); })); Value{t229649}; }); ({ const Value t229652[] = {Value(function(w16049, "", 1, {name_96092, dress9_96095}, 2))}; invoke(t229651, NM(70), SITE(143507), t229652, uint32_t(1)); }); });
if (({ Value t229653 = lengthOf(l_96100, SITE(143508)); less(t229653, Value((less(get(get(T6_96096, NM(16), SITE(143509)), NM(111), SITE(143510)), Value(64.0), 0) ? 4.0 : 1.0)), 3); })) {
{
(void)(q2_96098 = element(l_96100, ({ Value t229654 = add(Value((num(pick7_96093) * 2.0)), j_96094); Jmod(num(t229654), num(lengthOf(l_96100, SITE(143511)))); })));
(void)({ Value t229656 = q2_96098; ({ const Value t229655 = get(self, NM(1973), SITE(143512)); set(t229656, NM(3184), t229655, SITE(143513)); t229655; }); });
return q2_96098;
}
}
}
}
Value n3_96099 = undefined;
if (less(get(get(T6_96096, NM(16), SITE(143514)), NM(111), SITE(143515)), Value(64.0), 0)) {
(void)(n3_96099 = get(get(T6_96096, NM(16), SITE(143516)), NM(111), SITE(143517)));
} else {
{
Value old3_96102 = null;
for (Walk t229657(get(T6_96096, NM(16), SITE(143518))); t229657.next();) { const Value t229658 = listOf(t229657.now()); Value k_96103 = element(t229658, 0.0); Value e_96104 = element(t229658, 1.0);
if ((!truthy(old3_96102) || ({ Value t229659 = get(e_96104, NM(3184), SITE(143519)); less(t229659, get(element(old3_96102, 1.0), NM(3184), SITE(143520)), 0); }))) {
(void)(old3_96102 = listed({k_96103, e_96104}));
}
}
(void)(n3_96099 = get(element(old3_96102, 1.0), NM(126), SITE(143521)));
(void)({ const Value t229660 = get(T6_96096, NM(16), SITE(143522)); ({ const Value t229661[] = {element(old3_96102, 0.0)}; invoke(t229660, NM(115), SITE(143523), t229661, uint32_t(1)); }); });
(void)({ const bool t229662 = true; set(self, NM(110), Value(t229662), SITE(143524)); t229662; });
}
}
(void)(q2_96098 = made(SHAPE(2242), {n3_96099, Value((Jmod(num(n3_96099), 8.0) / 8.0)), Value((double(i32(num(n3_96099)) >> (u32(3.0) & 31)) / 8.0)), ({ const Value t229663 = self; ({ const Value t229664[] = {name_96092}; invoke(t229663, NM(3398), SITE(143525), t229664, uint32_t(1)); }); }), get(self, NM(1973), SITE(143526)), name_96092, pick7_96093, j_96094, dress9_96095}));
(void)({ const Value t229665 = get(T6_96096, NM(16), SITE(143527)); ({ const Value t229666[] = {key7_96097, q2_96098}; invoke(t229665, NM(76), SITE(143528), t229666, uint32_t(2)); }); });
(void)({ const Value t229667 = get(self, NM(3394), SITE(143529)); ({ const Value t229668[] = {q2_96098}; invoke(t229667, NM(2), SITE(143530), t229668, uint32_t(1)); }); });
return q2_96098;
}
// box 132976
Value w16270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97256 = c[0]; Value X1_97257 = c[1]; Value d0_97258 = c[2]; Value d1_97259 = c[3]; Value y02_97260 = c[4]; Value y12_97261 = c[5]; Value c2_97262 = c[6]; 
(void)({ const Value t231233 = self; ({ const Value t231234[] = {X0_97256, d0_97258, d1_97259, y02_97260, y12_97261, ({ const Value t231235[] = {c2_97262, Value(0.74)}; call(G.dim10_4391, undefined, t231235, uint32_t(2)); })}; invoke(t231233, NM(271), SITE(144513), t231234, uint32_t(6)); }); });
(void)({ const Value t231236 = self; ({ const Value t231237[] = {X1_97257, d0_97258, d1_97259, y02_97260, y12_97261, ({ const Value t231238[] = {c2_97262, Value(0.82)}; call(G.dim10_4391, undefined, t231238, uint32_t(2)); })}; invoke(t231236, NM(271), SITE(144514), t231237, uint32_t(6)); }); });
(void)({ const Value t231239 = self; ({ const Value t231240[] = {X0_97256, X1_97257, y02_97260, y12_97261, d0_97258, ({ const Value t231241[] = {c2_97262, Value(0.92)}; call(G.dim10_4391, undefined, t231241, uint32_t(2)); })}; invoke(t231239, NM(568), SITE(144515), t231240, uint32_t(6)); }); });
(void)({ const Value t231242 = self; ({ const Value t231243[] = {X0_97256, X1_97257, d0_97258, d1_97259, y12_97261, y12_97261, ({ const Value t231244[] = {c2_97262, Value(1.06)}; call(G.dim10_4391, undefined, t231244, uint32_t(2)); })}; invoke(t231242, NM(675), SITE(144516), t231243, uint32_t(7)); }); });
return undefined;
}
// mobile 133206
Value w16295(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97443 = c[0]; Value d_97444 = c[1]; 
(void)({ const Value t231613 = self; ({ const Value t231614[] = {X_97443, d_97444}; invoke(t231613, NM(81), SITE(144716), t231614, uint32_t(2)); }); });
(void)({ const Value t231615 = self; ({ const Value t231616[] = {Value((num(X_97443) - 1.0)), add(X_97443, Value(1.0)), Value((num(d_97444) - 0.5)), add(d_97444, Value(0.6)), Value(0.4), Value(1.5), get(G.C2_4392, NM(1841), SITE(144717))}; invoke(t231615, NM(488), SITE(144718), t231616, uint32_t(7)); }); });
(void)({ const Value t231617 = self; ({ const Value t231618[] = {listed({X_97443}), Value((num(d_97444) - 0.53)), Value(0.32)}; invoke(t231617, NM(1564), SITE(144719), t231618, uint32_t(3)); }); });
(void)({ const Value t231619 = self; ({ const Value t231620[] = {Value((num(X_97443) - 0.06)), add(X_97443, Value(0.06)), Value((num(d_97444) - 0.06)), add(d_97444, Value(0.06)), Value(1.5), Value(7.6), get(G.C2_4392, NM(1848), SITE(144720))}; invoke(t231619, NM(488), SITE(144721), t231620, uint32_t(7)); }); });
for (Walk t231621(listed({Value(7.1), Value(7.7)})); t231621.next();) { Value y_97445 = t231621.now();
(void)({ const Value t231622 = self; ({ const Value t231623[] = {Value((num(X_97443) - 0.75)), add(X_97443, Value(0.75)), Value((num(d_97444) - 0.3)), Value((num(d_97444) - 0.08)), y_97445, add(y_97445, Value(0.45)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t231622, NM(488), SITE(144722), t231623, uint32_t(7)); }); });
}
(void)({ const Value t231624 = self; ({ const Value t231625[] = {X_97443, Value((num(d_97444) - 0.4)), Value(7.7), made(SHAPE(2254), {Value(4.0), ({ const Value t231626 = get(get(self, NM(1903), SITE(144723)), NM(1452), SITE(144724)); truthy(t231626) ? t231626 : Value(0.8); }), Value(3.4)})}; invoke(t231624, NM(133), SITE(144725), t231625, uint32_t(4)); }); });
return undefined;
}
// power 133499
Value w16322(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97688 = c[0]; Value d_97689 = c[1]; 
(void)({ const Value t232085 = self; ({ const Value t232086[] = {X_97688, d_97689}; invoke(t232085, NM(81), SITE(144911), t232086, uint32_t(2)); }); });
(void)({ const Value t232087 = self; ({ const Value t232088[] = {X_97688, add(X_97688, Value(1.5)), d_97689, add(d_97689, Value(0.8)), Value(0.3), Value(1.05), listed({Value(84.0), Value(108.0), Value(82.0)})}; invoke(t232087, NM(488), SITE(144912), t232088, uint32_t(7)); }); });
(void)({ const Value t232089 = self; ({ const Value t232090[] = {add(X_97688, Value(0.15)), add(X_97688, Value(0.7)), add(d_97689, Value(0.1)), add(d_97689, Value(0.7)), Value(1.05), Value(1.3), listed({Value(70.0), Value(74.0), Value(74.0)})}; invoke(t232089, NM(488), SITE(144913), t232090, uint32_t(7)); }); });
(void)({ const Value t232091 = self; ({ const Value t232092[] = {add(X_97688, Value(0.82)), add(X_97688, Value(1.35)), Value(0.5), Value(0.9), Value((num(d_97689) - 0.015)), listed({Value(58.0), Value(62.0), Value(62.0)})}; invoke(t232091, NM(568), SITE(144914), t232092, uint32_t(6)); }); });
(void)({ const Value t232093 = self; ({ const Value t232094[] = {add(X_97688, Value(1.08)), Value(0.7), Value(0.17), Value((num(d_97689) - 0.02)), listed({Value(150.0), Value(146.0), Value(128.0)})}; invoke(t232093, NM(349), SITE(144915), t232094, uint32_t(5)); }); });
for (Walk t232095(listed({add(X_97688, Value(0.3)), add(X_97688, Value(1.2))})); t232095.next();) { Value q2_97690 = t232095.now();
(void)({ const Value t232096 = self; ({ const Value t232097[] = {q2_97690, Value(0.2), Value(0.2), add(d_97689, Value(0.05)), get(G.C2_4392, NM(995), SITE(144916))}; invoke(t232096, NM(349), SITE(144917), t232097, uint32_t(5)); }); });
}
(void)({ const Value t232098 = self; ({ const Value t232099[] = {add(X_97688, Value(0.35)), add(d_97689, Value(0.3)), Value(1.3), Value(1.95), Value(0.07), get(G.C2_4392, NM(2491), SITE(144918))}; invoke(t232098, NM(700), SITE(144919), t232099, uint32_t(6)); }); });
(void)({ const Value t232100 = self; ({ const Value t232101[] = {add(X_97688, Value(1.75)), add(X_97688, Value(2.1)), add(d_97689, Value(0.2)), add(d_97689, Value(0.5)), Value(0.0), Value(0.46), listed({Value(150.0), Value(60.0), Value(46.0)})}; invoke(t232100, NM(488), SITE(144920), t232101, uint32_t(7)); }); });
(void)({ const Value t232102 = get(self, NM(1920), SITE(144921)); ({ const Value t232103[] = {made(SHAPE(2255), {add(X_97688, Value(0.35)), add(d_97689, Value(0.3)), Value(1.95), listed({Value(86.0), Value(86.0), Value(88.0)}), Value(0.34), Value(0.16), Value(1.7)})}; invoke(t232102, NM(2), SITE(144922), t232103, uint32_t(1)); }); });
return undefined;
}
// sheet 133591
Value w16329(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97738 = c[0]; Value d_97739 = c[1]; Value w_97740 = c[2]; Value deep4_97741 = c[3]; Value c2_97742 = c[4]; Value t232219 = c[5]; if (t232219.undef()) t232219 = Value(2.3); Value y_97743 = t232219; 
(void)({ const Value t232220 = self; ({ const Value t232221[] = {add(X_97738, Value((num(w_97740) / 2.0))), d_97739}; invoke(t232220, NM(81), SITE(144983), t232221, uint32_t(2)); }); });
Value h4_97744 = listed({y_97743, add(y_97743, Value((0.25 * num(({ const Value t232222 = self; invoke(t232222, NM(61), SITE(144984), nullptr, uint32_t(0)); }))))), add(y_97743, Value(0.5)), add(y_97743, Value(0.35))}); Value bam_97745 = listed({Value(170.0), Value(142.0), Value(90.0)});
(void)({ const Value t232223 = self; ({ const Value t232224[] = {X_97738, d_97739, Value(0.0), element(h4_97744, 0.0), Value(0.07), bam_97745}; invoke(t232223, NM(700), SITE(144985), t232224, uint32_t(6)); }); });
(void)({ const Value t232225 = self; ({ const Value t232226[] = {add(X_97738, w_97740), d_97739, Value(0.0), element(h4_97744, 1.0), Value(0.07), bam_97745}; invoke(t232225, NM(700), SITE(144986), t232226, uint32_t(6)); }); });
(void)({ const Value t232227 = self; ({ const Value t232228[] = {X_97738, add(d_97739, deep4_97741), Value(0.0), element(h4_97744, 3.0), Value(0.07), bam_97745}; invoke(t232227, NM(700), SITE(144987), t232228, uint32_t(6)); }); });
(void)({ const Value t232229 = self; ({ const Value t232230[] = {add(X_97738, w_97740), add(d_97739, deep4_97741), Value(0.0), element(h4_97744, 2.0), Value(0.07), bam_97745}; invoke(t232229, NM(700), SITE(144988), t232230, uint32_t(6)); }); });
double m3_97746 = (({ Value t232231 = element(h4_97744, 0.0); Jmin(num(t232231), num(element(h4_97744, 1.0))); }) - 0.22);
(void)({ const Value t232232 = self; ({ const Value t232233[] = {listed({listed({Value((num(X_97738) - 0.15)), element(h4_97744, 0.0), Value((num(d_97739) - 0.1))}), listed({add(X_97738, Value((num(w_97740) / 2.0))), Value(m3_97746), Value((num(d_97739) - 0.15))}), listed({add(X_97738, Value((num(w_97740) / 2.0))), Value((m3_97746 + 0.3)), add(d_97739, deep4_97741)}), listed({Value((num(X_97738) - 0.15)), element(h4_97744, 3.0), add(d_97739, deep4_97741)})}), c2_97742, Value(3.0), Value(1.0)}; invoke(t232232, NM(169), SITE(144989), t232233, uint32_t(4)); }); });
(void)({ const Value t232234 = self; ({ const Value t232235[] = {listed({listed({add(X_97738, Value((num(w_97740) / 2.0))), Value(m3_97746), Value((num(d_97739) - 0.15))}), listed({add(add(X_97738, w_97740), Value(0.15)), element(h4_97744, 1.0), Value((num(d_97739) - 0.1))}), listed({add(add(X_97738, w_97740), Value(0.15)), element(h4_97744, 2.0), add(d_97739, deep4_97741)}), listed({add(X_97738, Value((num(w_97740) / 2.0))), Value((m3_97746 + 0.3)), add(d_97739, deep4_97741)})}), ({ const Value t232236[] = {c2_97742, Value(0.92)}; call(G.dim10_4391, undefined, t232236, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t232234, NM(169), SITE(144990), t232235, uint32_t(4)); }); });
(void)({ const Value t232237 = self; ({ const Value t232238[] = {listed({listed({Value((num(X_97738) - 0.15)), Value((num(element(h4_97744, 0.0)) - 0.22)), Value((num(d_97739) - 0.1))}), listed({add(X_97738, Value((num(w_97740) / 2.0))), Value((m3_97746 - 0.16)), Value((num(d_97739) - 0.15))}), listed({add(X_97738, Value((num(w_97740) / 2.0))), Value(m3_97746), Value((num(d_97739) - 0.15))}), listed({Value((num(X_97738) - 0.15)), element(h4_97744, 0.0), Value((num(d_97739) - 0.1))})}), ({ const Value t232239[] = {c2_97742, Value(0.8)}; call(G.dim10_4391, undefined, t232239, uint32_t(2)); })}; invoke(t232237, NM(169), SITE(144991), t232238, uint32_t(2)); }); });
(void)({ const Value t232240 = self; ({ const Value t232241[] = {listed({listed({add(X_97738, Value((num(w_97740) / 2.0))), Value((m3_97746 - 0.16)), Value((num(d_97739) - 0.15))}), listed({add(add(X_97738, w_97740), Value(0.15)), Value((num(element(h4_97744, 1.0)) - 0.2)), Value((num(d_97739) - 0.1))}), listed({add(add(X_97738, w_97740), Value(0.15)), element(h4_97744, 1.0), Value((num(d_97739) - 0.1))}), listed({add(X_97738, Value((num(w_97740) / 2.0))), Value(m3_97746), Value((num(d_97739) - 0.15))})}), ({ const Value t232242[] = {c2_97742, Value(0.76)}; call(G.dim10_4391, undefined, t232242, uint32_t(2)); })}; invoke(t232240, NM(169), SITE(144992), t232241, uint32_t(2)); }); });
return undefined;
}
// drums 133776
Value w16356(const Call& c) { (void)c;   const Value lime_97857 = c.fn->held_()[0]; const Value K2_97853 = c.fn->held_()[1]; const Value g_97856 = c.fn->held_()[2]; const Value a2_97854 = c.fn->held_()[3]; const Value b_97855 = c.fn->held_()[4]; const Value S44_97859 = c.fn->held_()[5];  Value A3_97914 = c[0]; Value B14_97915 = c[1]; 
return f16347(A3_97914, B14_97915, 1.7, Value(function(w16357, "", 3, {lime_97857, K2_97853, B14_97915, g_97856}, 2)), a2_97854, b_97855, g_97856, S44_97859);
}
// function 134317
Value w16396(const Call& c) { (void)c;   Box* X0_98166 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_98172 = c[0]; 
return Value(({ Value t233573 = element(q2_98172, 1.0); less(t233573, X0_98166->v, 1); }));
}
// function 136173
Value w16504(const Call& c) { (void)c;   Box* l_98662 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value what_98665 = c[0]; Value e_98666 = c[1]; 
if (equal(what_98665, TX(2304))) {
(void)({ const Value t234602 = get(l_98662->v, NM(308), SITE(146309)); ({ const Value t234603[] = {e_98666}; invoke(t234602, NM(2), SITE(146310), t234603, uint32_t(1)); }); });
} else {
if (equal(what_98665, TX(2004))) {
(void)({ Value t234605 = l_98662->v; ({ const Value t234604 = get(e_98666, NM(522), SITE(146311)); set(t234605, NM(1744), t234604, SITE(146312)); t234604; }); });
}
}
return undefined;
}
// leave 136284
Value w16525(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_98747 = c[0]; 
for (Walk t234754(({ const Value t234755 = get(out10_98747, NM(2810), SITE(146451)); truthy(t234755) ? t234755 : Value(array()); })); t234754.next();) { Value A3_98748 = t234754.now();
if (!truthy(({ const Value t234756 = A3_98748; const Value t234758 = get(t234756, NM(3443), SITE(146452)); const double t234759 = (num(t234758) - 1.0); set(t234756, NM(3443), Value(t234759), SITE(146453)); t234759; }))) {
{
(void)({ const Value t234760 = A3_98748; invoke(t234760, NM(1131), SITE(146454), nullptr, uint32_t(0)); });
(void)({ const Value t234761 = get(self, NM(2810), SITE(146455)); ({ const Value t234762[] = {get(A3_98748, NM(80), SITE(146456))}; invoke(t234761, NM(115), SITE(146457), t234762, uint32_t(1)); }); });
}
}
}
(void)({ const Value t234763 = null; set(out10_98747, NM(2810), t234763, SITE(146458)); t234763; });
return undefined;
}
// g 136305
Value f16531(Value v_98791, Value f3_98792) { 
return (equal(Value(kindOf(v_98791)), TX(505)) ? ({ const Value t234823[] = {f3_98792}; call(v_98791, undefined, t234823, uint32_t(1)); }) : v_98791);
}
// function 136827
Value w16658(const Call& c) { (void)c;   const Value o_99465 = c.fn->held_()[0];  Value f3_99481 = c[0]; 
return add(({ const Value t235827[] = {f3_99481}; call(o_99465, undefined, t235827, uint32_t(1)); }), Value(2.2));
}
// function 138495
Value w16825(const Call& c) { (void)c;     Value s2_100232 = c[0]; 
return Value((less(get(s2_100232, NM(4), SITE(147982)), Value(1.6), 1) && less(get(s2_100232, NM(140), SITE(147983)), Value(1.4), 1)));
}
// LANE 138805
Value w16828(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANE5_4617;
}
// boards10 140116
Value w16896(const Call& c) { (void)c;     Value m3_100449 = c[0]; Value a2_100450 = c[1]; Value b_100451 = c[2]; 
Value l_100452 = Value(array());
{ double X_100453 = 100.0;
for (; ({ double t237502 = X_100453; (t237502 < (num(get(m3_100449, NM(1853), SITE(148350))) - 20.0)); }); (void)(X_100453 = (X_100453 + 100.0))) {
(void)({ const Value t237503 = l_100452; ({ const Value t237504[] = {listed({Value(X_100453), add(Value(X_100453), TX(1967)), Value(0.0)})}; invoke(t237503, NM(2), SITE(148351), t237504, uint32_t(1)); }); });
} }
for (Walk t237505(listed({Value(100.0), Value(50.0)})); t237505.next();) { Value q2_100454 = t237505.now();
if (({ double t237506 = (num(get(m3_100449, NM(101), SITE(148352))) - num(q2_100454)); less(Value(t237506), add(get(m3_100449, NM(1853), SITE(148353)), Value(20.0)), 1); })) {
(void)({ const Value t237507 = l_100452; ({ const Value t237508[] = {listed({Value((num(get(m3_100449, NM(101), SITE(148354))) - num(q2_100454))), add(q2_100454, TX(1967)), Value(1.0)})}; invoke(t237507, NM(2), SITE(148355), t237508, uint32_t(1)); }); });
}
}
return ({ const Value t237509 = l_100452; ({ const Value t237510[] = {Value(function(w16897, "", 1, {m3_100449, a2_100450, b_100451}, 2))}; invoke(t237509, NM(70), SITE(148356), t237510, uint32_t(1)); }); });
}
// lowOf 141305
Value w16964(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100638 = c[0]; 
Value M7_100639 = ({ const Value t237971 = self; Value t237970 = get(t237971, NM(1374), SITE(148748)); if (t237970.none()) { t237970 = construct(global(NM(653), SITE(148750)), nullptr, uint32_t(0)); set(t237971, NM(1374), t237970, SITE(148749)); } t237970; });
Value v_100640 = ({ const Value t237972 = M7_100639; ({ const Value t237973[] = {s2_100638}; invoke(t237972, NM(75), SITE(148751), t237973, uint32_t(1)); }); });
if (({ Value t237974 = v_100640; equal(t237974, ({ 0.0; undefined; })); })) {
{
(void)(v_100640 = Value(1000000000.0));
{ double e_100641 = (-2400.0);
for (; (e_100641 <= 6400.0); (void)(e_100641 = (e_100641 + 400.0))) {
(void)(v_100640 = Value(({ Value t237978 = v_100640; Jmin(num(t237978), num(({ const Value t237976 = get(self, NM(4), SITE(148752)); ({ const Value t237977[] = {add(s2_100638, Value(e_100641))}; invoke(t237976, NM(42), SITE(148753), t237977, uint32_t(1)); }); }))); })));
} }
(void)(v_100640 = Value((num(v_100640) - 40.0)));
if (less(get(M7_100639, NM(111), SITE(148754)), Value(600.0), 1)) {
(void)({ const Value t237979 = M7_100639; invoke(t237979, NM(478), SITE(148755), nullptr, uint32_t(0)); });
}
(void)({ const Value t237980 = M7_100639; ({ const Value t237981[] = {s2_100638, v_100640}; invoke(t237980, NM(76), SITE(148756), t237981, uint32_t(2)); }); });
}
}
return v_100640;
}
// q42 142374
Value f17133(Value A3_101613, Value B14_101614, Value C7_101615, Value D11_101616, Value c3_101617, Value d_101605, Value L5_101554) { 
return (less(d_101605, Value(0.0), 1) ? ({ const Value t240028 = L5_101554; ({ const Value t240029[] = {A3_101613, B14_101614, C7_101615, D11_101616, c3_101617, Value(3.0)}; invoke(t240028, NM(767), SITE(150473), t240029, uint32_t(6)); }); }) : ({ const Value t240030 = L5_101554; ({ const Value t240031[] = {B14_101614, A3_101613, D11_101616, C7_101615, c3_101617, Value(3.0)}; invoke(t240030, NM(767), SITE(150474), t240031, uint32_t(6)); }); }));
}
// function 142579
Value w17179(const Call& c) { (void)c;   const Value X_101841 = c.fn->held_()[0]; const Value side8_101828 = c.fn->held_()[1]; const Value z_101831 = c.fn->held_()[2];  Value q3_101867 = c[0]; 
return Value(((((std::fabs((num(X_101841) - num(get(q3_101867, NM(103), SITE(150823))))) < 24.0) && less(side8_101828, Value(0.0), 1)) && less(z_101831, Value(110.0), 0)) && equal(get(q3_101867, NM(83), SITE(150824)), TX(54))));
}
// function 142953
Value w17233(const Call& c) { (void)c;     Value p2_102186 = c[0]; 
return get(p2_102186, NM(552), SITE(151880));
}
// function 143887
Value w17317(const Call& c) { (void)c;   const Value gl_102809 = c.fn->held_()[0];   
Value l_102834 = Value(array()); double n3_102835 = 14.0;
{ double i_102836 = 0.0;
for (; (i_102836 < n3_102835); (i_102836 = (i_102836 + 1.0))) {
(void)({ const Value t242731 = l_102834; ({ const Value t242732[] = {Value((i_102836 / n3_102835)), Value(0.0), Value(((i_102836 + 1.0) / n3_102835)), Value(0.0), Value(((i_102836 + 1.0) / n3_102835)), Value(1.0), Value((i_102836 / n3_102835)), Value(0.0), Value(((i_102836 + 1.0) / n3_102835)), Value(1.0), Value((i_102836 / n3_102835)), Value(1.0)}; invoke(t242731, NM(2), SITE(153378), t242732, uint32_t(12)); }); });
} }
return ({ const Value t242733 = gl_102809; ({ const Value t242734[] = {TX(12057), ({ const Value t242735[] = {l_102834}; construct(global(NM(205), SITE(153379)), t242735, uint32_t(1)); })}; invoke(t242733, NM(1890), SITE(153380), t242734, uint32_t(2)); }); });
}
// f 143977
Value w17333(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102888 = c[0]; Value t242810 = c[1]; if (t242810.undef()) t242810 = TX(120); Value col_102889 = t242810; Value t242811 = c[2]; if (t242811.undef()) t242811 = Value(1.0); Value a2_102890 = t242811; 
if (truthy(({ const Value t242812 = get(self, NM(775), SITE(153443)); !truthy(t242812) ? t242812 : Value(equal(col_102889, TX(120))); }))) {
(void)({ const Value t242814 = element(({ const Value t242813[] = {d_102888}; call(G.path3_4750, undefined, t242813, uint32_t(1)); }), 0.0); set(self, NM(284), t242814, SITE(153444)); t242814; });
}
(void)({ const Value t242815 = self; ({ const Value t242816[] = {element(({ const Value t242817[] = {d_102888}; call(G.path3_4750, undefined, t242817, uint32_t(1)); }), 0.0), col_102889, a2_102890}; invoke(t242815, NM(3563), SITE(153445), t242816, uint32_t(3)); }); });
return undefined;
}
// grad 144003
Value w17338(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102908 = c[0]; Value g_102909 = c[1]; Value stops2_102910 = c[2]; 
for (Walk t242850(stops2_102910); t242850.next();) { const Value t242851 = listOf(t242850.now()); Value t_102911 = element(t242851, 0.0); Value col_102912 = element(t242851, 1.0); Value t242852 = element(t242851, 2.0); if (t242852.undef()) t242852 = Value(1.0); Value a2_102913 = t242852;
(void)({ const Value t242853 = g_102909; ({ const Value t242854[] = {t_102911, ({ const Value t242855 = self; ({ const Value t242856[] = {col_102912, a2_102913}; invoke(t242855, NM(479), SITE(153462), t242856, uint32_t(2)); }); })}; invoke(t242853, NM(45), SITE(153463), t242854, uint32_t(2)); }); });
}
(void)({ const Value t242857 = g_102909; set(get(self, NM(186), SITE(153464)), NM(27), t242857, SITE(153465)); t242857; });
(void)({ const Value t242858 = get(self, NM(186), SITE(153466)); ({ const Value t242859[] = {p_102908}; invoke(t242858, NM(204), SITE(153467), t242859, uint32_t(1)); }); });
return undefined;
}
// nobody 145668
Value w17438(const Call& c) { Globals& G = *now_; (void)c;     Value o_103304 = c[0]; 
return ({ const bool t243456 = !!truthy(get(o_103304, NM(172), SITE(153808))); !t243456 ? Value(t243456) : ({ const Value t243455 = ({ const bool t243453 = !!truthy(get(o_103304, NM(1518), SITE(153809))); t243453 ? Value(t243453) : ({ const Value t243452[] = {get(o_103304, NM(152), SITE(153810))}; call(G.manned_1659, undefined, t243452, uint32_t(1)); }); }); truthy(t243455) ? t243455 : Value(({ Value t243454 = get(o_103304, NM(152), SITE(153811)); isIn(t243454, G.CLOSED_652); })); }); });
}
// function 147100
Value w17597(const Call& c) { (void)c;     Value a2_104070 = c[0]; Value b_104071 = c[1]; 
return Value(({ Value t245500 = get(b_104071, NM(57), SITE(155642)); (num(t245500) - num(get(a2_104070, NM(57), SITE(155643)))); }));
}
// past 147185
Value w17604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_104122 = c[0]; Value g_104123 = c[1]; Value st6_104124 = c[2]; Value s2_104125 = c[3]; 
Value off3_104126 = ({ const Value t245580 = get(st6_104124, NM(442), SITE(155748)); truthy(t245580) ? t245580 : Value(0.0); }); Value len3_104127 = ({ const Value t245581 = get(st6_104124, NM(85), SITE(155749)); truthy(t245581) ? t245581 : Value(4.5); });
if ((less(({ const Value t245582[] = {({ const Value t245583 = get(st6_104124, NM(296), SITE(155750)); truthy(t245583) ? t245583 : Value(0.0); })}; call(G.abs11_4844, undefined, t245582, uint32_t(1)); }), Value(0.3), 3) || less(off3_104126, Value(5.0), 0))) {
return g_104123;
}
double X_104128 = (num(s2_104125) - num(get(get(self, NM(81), SITE(155751)), NM(103), SITE(155752)))); double L5_104129 = ((num(len3_104127) / 2.0) + 0.45); double W9_104130 = 1.25; double e_104131 = (num(get(q2_104122, NM(7), SITE(155753))) - X_104128); double u_104132 = (num(get(q2_104122, NM(171), SITE(155754))) - num(off3_104126)); double side8_104133 = ((u_104132 < 0.0) ? (-1.0) : 1.0); const Value t245584 = listOf(g_104123); Value gx_104134 = element(t245584, 0.0); Value go4_104135 = element(t245584, 1.0);
if (((less(({ const Value t245585[] = {get(q2_104122, NM(7), SITE(155755)), gx_104134}; call(G.min11_4846, undefined, t245585, uint32_t(2)); }), Value((X_104128 + L5_104129)), 1) || less(({ const Value t245586[] = {get(q2_104122, NM(7), SITE(155756)), gx_104134}; call(G.max11_4847, undefined, t245586, uint32_t(2)); }), Value((X_104128 - L5_104129)), 0)) || (((num(go4_104135) - num(off3_104126)) * side8_104133) > W9_104130))) {
return g_104123;
}
if (less(({ const Value t245587[] = {Value(e_104131)}; call(G.abs11_4844, undefined, t245587, uint32_t(1)); }), Value(L5_104129), 0)) {
return ((less(({ const Value t245593[] = {Value((num(go4_104135) - num(off3_104126)))}; call(G.abs11_4844, undefined, t245593, uint32_t(1)); }), Value(W9_104130), 0) && less(({ const Value t245594[] = {Value((num(gx_104134) - X_104128))}; call(G.abs11_4844, undefined, t245594, uint32_t(1)); }), Value(L5_104129), 0)) ? listed({gx_104134, add(off3_104126, Value((side8_104133 * W9_104130)))}) : ((less(({ const Value t245588[] = {Value(u_104132)}; call(G.abs11_4844, undefined, t245588, uint32_t(1)); }), Value(W9_104130), 0) && ({ double t245592 = ({ double t245590 = ((num(len3_104127) / 2.0) + 0.1); (t245590 - num(({ const Value t245589[] = {Value(e_104131)}; call(G.abs11_4844, undefined, t245589, uint32_t(1)); }))); }); (t245592 > (W9_104130 - num(({ const Value t245591[] = {Value(u_104132)}; call(G.abs11_4844, undefined, t245591, uint32_t(1)); })))); })) ? listed({get(q2_104122, NM(7), SITE(155757)), add(off3_104126, Value((side8_104133 * W9_104130)))}) : listed({Value((X_104128 + ((((e_104131 + ((num(gx_104134) - X_104128) * 0.01)) < 0.0) ? (-1.0) : 1.0) * (L5_104129 + 0.05)))), get(q2_104122, NM(171), SITE(155758))})));
}
return listed({get(q2_104122, NM(7), SITE(155759)), ((less(({ const Value t245595[] = {Value((num(go4_104135) - num(off3_104126)))}; call(G.abs11_4844, undefined, t245595, uint32_t(1)); }), Value(W9_104130), 0) && less(({ const Value t245596[] = {Value((num(gx_104134) - X_104128))}; call(G.abs11_4844, undefined, t245596, uint32_t(1)); }), Value(L5_104129), 0)) ? add(off3_104126, Value((side8_104133 * W9_104130))) : go4_104135)});
}
// begin 148481
Value w17681(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104641 = c[0]; 
(void)({ const double t247021 = 0.0; set(self, NM(126), Value(t247021), SITE(157094)); t247021; });
(void)({ const Value t247022 = A3_104641; set(self, NM(1510), t247022, SITE(157095)); t247022; });
return undefined;
}
// function 149114
Value w17725(const Call& c) { (void)c;     Value v_104840 = c[0]; 
return Value((num(v_104840) / 255.0));
}
// function 150012
Value w17816(const Call& c) { (void)c;     Value l2_105435 = c[0]; 
return Value(equal(get(l2_105435, NM(83), SITE(159150)), TX(117)));
}
// constructor 151484
Value w17937(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t251125 = Value(array()); set(self, NM(117), t251125, SITE(160668)); t251125; });
(void)({ const double t251126 = 0.0; set(self, NM(585), Value(t251126), SITE(160669)); t251126; });
(void)({ const double t251127 = 0.0; set(self, NM(505), Value(t251127), SITE(160670)); t251127; });
(void)({ const double t251128 = 0.0; set(self, NM(859), Value(t251128), SITE(160671)); t251128; });
(void)({ const double t251129 = 0.0; set(self, NM(507), Value(t251129), SITE(160672)); t251129; });
(void)({ const double t251130 = (1.0 + double(i32((chance() * 900000.0)) | i32(0.0))); set(self, NM(126), Value(t251130), SITE(160673)); t251130; });
return self;
}
// rest 153015
Value w18057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106800 = c[0]; 
bool fun_106801 = less(get(self, NM(677), SITE(161918)), Value(1.0), 1);
if ((less(get(t_106800, NM(2001), SITE(161919)), Value(0.0), 2) || less(get(t_106800, NM(1326), SITE(161920)), Value(0.03), 1))) {
return ({ const Value t252870 = self; ({ const Value t252871[] = {TX(1567), t_106800}; invoke(t252870, NM(3241), SITE(161921), t252871, uint32_t(2)); }); });
}
if (less(get(t_106800, NM(2008), SITE(161922)), Value(0.0), 2)) {
return ({ const Value t252872 = self; ({ const Value t252873[] = {TX(178), t_106800}; invoke(t252872, NM(3241), SITE(161923), t252873, uint32_t(2)); }); });
}
if (less(get(t_106800, NM(2260), SITE(161924)), Value(0.0), 1)) {
return ({ const Value t252874 = self; ({ const Value t252875[] = {TX(11935), t_106800}; invoke(t252874, NM(3241), SITE(161925), t252875, uint32_t(2)); }); });
}
if (truthy(({ const Value t252876 = get(self, NM(575), SITE(161926)); truthy(t252876) ? t252876 : Value(less(get(t_106800, NM(2596), SITE(161927)), Value(0.0), 2)); }))) {
return ({ const Value t252877 = self; ({ const Value t252878[] = {TX(14048), t_106800}; invoke(t252877, NM(3241), SITE(161928), t252878, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2086), SITE(161929)))) {
(void)({ const Value t252879 = made(SHAPE(2463), {Value(0.0), TX(14036)}); set(self, NM(404), t252879, SITE(161930)); t252879; });
} else {
if (((less(get(self, NM(3778), SITE(161931)), Value(2.5), 0) && fun_106801) && less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.75), 0))) {
(void)({ const Value t252880 = self; ({ const Value t252881[] = {TX(5328), t_106800}; invoke(t252880, NM(3241), SITE(161932), t252881, uint32_t(2)); }); });
} else {
if (truthy(({ const bool t252883 = fun_106801; !t252883 ? Value(t252883) : ({ const Value t252882 = get(self, NM(2235), SITE(161933)); truthy(t252882) ? t252882 : Value(less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.25), 0)); }); }))) {
(void)({ const Value t252884 = made(SHAPE(2463), {Value(0.0), TX(1417)}); set(self, NM(404), t252884, SITE(161934)); t252884; });
}
}
}
return undefined;
}
// towing 153218
Value w18067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_106930 = c[0]; 
Value g_106931 = get(self, NM(3464), SITE(162341)); Value m3_106932 = get(self, NM(1785), SITE(162342));
if (!truthy(get(self, NM(2270), SITE(162343)))) {
{
if (((({ Value t253371 = get(m3_106932, NM(7), SITE(162344)); less(t253371, Value((num(({ Value t253370 = get(self, NM(321), SITE(162345)); add(t253370, get(g_106931, NM(394), SITE(162346))); })) - 6.0)), 1); }) || less(get(self, NM(1326), SITE(162347)), Value(0.02), 1)) || equal(get(self, NM(83), SITE(162348)), TX(529)))) {
return undefined;
}
(void)({ const Value t253373 = made(SHAPE(2478), {Value(0.0), Value((num(({ Value t253372 = get(self, NM(321), SITE(162349)); add(t253372, get(g_106931, NM(394), SITE(162350))); })) - 32.0)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2270), t253373, SITE(162351)); t253373; });
}
}
Value r4_106933 = get(self, NM(2270), SITE(162352)); double gap3_106934 = ({ double t253375 = (num(({ Value t253374 = get(self, NM(321), SITE(162353)); add(t253374, get(g_106931, NM(394), SITE(162354))); })) - 0.55); (t253375 - num(get(r4_106933, NM(7), SITE(162355)))); });
(void)({ const Value t253376 = r4_106933; const Value t253378 = get(t253376, NM(174), SITE(162356)); const Value t253379 = add(t253378, dt_106930); set(t253376, NM(174), t253379, SITE(162357)); t253379; });
(void)({ const Value t253380 = r4_106933; const Value t253382 = get(t253380, NM(186), SITE(162358)); const Value t253383 = add(t253382, dt_106930); set(t253380, NM(186), t253383, SITE(162359)); t253383; });
if (equal(get(r4_106933, NM(103), SITE(162360)), Value(0.0))) {
{
(void)({ const Value t253384 = r4_106933; const Value t253386 = get(t253384, NM(296), SITE(162361)); const Value t253387 = add(t253386, ({ const Value t253388[] = {Value((Jmin(5.5, std::sqrt(Jmax(0.0, (1.8 * gap3_106934)))) - num(get(r4_106933, NM(296), SITE(162362))))), Value(((-3.0) * num(dt_106930))), Value((1.4 * num(dt_106930)))}; call(G.clamp21_5037, undefined, t253388, uint32_t(3)); })); set(t253384, NM(296), t253387, SITE(162363)); t253387; });
if (((gap3_106934 < 0.03) || (less(get(r4_106933, NM(296), SITE(162364)), Value(0.02), 0) && less(get(r4_106933, NM(174), SITE(162365)), Value(3.0), 1)))) {
{
(void)({ const double t253389 = 1.0; set(r4_106933, NM(103), Value(t253389), SITE(162366)); t253389; });
(void)({ const double t253391 = ({ const double t253390 = 0.0; set(r4_106933, NM(296), Value(t253390), SITE(162367)); t253390; }); set(r4_106933, NM(186), Value(t253391), SITE(162368)); t253391; });
}
}
}
} else {
if (equal(get(r4_106933, NM(103), SITE(162369)), Value(1.0))) {
{
(void)({ const Value t253393 = ({ const Value t253392[] = {Value((num(get(r4_106933, NM(186), SITE(162370))) / 1.4))}; call(G.ease10_5039, undefined, t253392, uint32_t(1)); }); set(r4_106933, NM(3826), t253393, SITE(162371)); t253393; });
if (less(get(r4_106933, NM(186), SITE(162372)), Value(1.8), 1)) {
{
(void)({ const double t253394 = 2.0; set(r4_106933, NM(103), Value(t253394), SITE(162373)); t253394; });
(void)({ const double t253395 = 0.0; set(r4_106933, NM(186), Value(t253395), SITE(162374)); t253395; });
}
}
}
} else {
if (equal(get(r4_106933, NM(103), SITE(162375)), Value(2.0))) {
{
(void)({ const Value t253397 = ({ const Value t253396[] = {Value((num(get(r4_106933, NM(186), SITE(162376))) / 2.2))}; call(G.ease10_5039, undefined, t253396, uint32_t(1)); }); set(r4_106933, NM(145), t253397, SITE(162377)); t253397; });
if (less(get(r4_106933, NM(186), SITE(162378)), Value(2.8), 1)) {
(void)({ const double t253398 = 3.0; set(r4_106933, NM(103), Value(t253398), SITE(162379)); t253398; });
}
}
} else {
{
(void)({ const double t253400 = Jmax((-6.0), ({ Value t253399 = get(r4_106933, NM(296), SITE(162380)); (num(t253399) - (0.7 * num(dt_106930))); })); set(r4_106933, NM(296), Value(t253400), SITE(162381)); t253400; });
(void)({ const Value t253401 = r4_106933; const Value t253403 = get(t253401, NM(1580), SITE(162382)); const Value t253404 = add(t253403, Value((num(get(r4_106933, NM(296), SITE(162383))) * num(dt_106930)))); set(t253401, NM(1580), t253404, SITE(162384)); t253404; });
}
}
}
}
(void)({ const Value t253405 = r4_106933; const Value t253407 = get(t253405, NM(7), SITE(162385)); const Value t253408 = add(t253407, Value((num(get(r4_106933, NM(296), SITE(162386))) * num(dt_106930)))); set(t253405, NM(7), t253408, SITE(162387)); t253408; });
(void)({ const Value t253409 = r4_106933; const Value t253411 = get(t253409, NM(4), SITE(162388)); const Value t253412 = add(t253411, Value(((num(get(r4_106933, NM(296), SITE(162389))) * num(dt_106930)) / 0.42))); set(t253409, NM(4), t253412, SITE(162390)); t253412; });
return undefined;
}
// event 155335
Value w18217(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_108063 = c[0]; Value a2_108064 = c[1]; Value b_108065 = c[2]; 
(void)({ const Value t256362 = get(self, NM(2217), SITE(165162)); ({ const Value t256363[] = {e_108063, a2_108064, b_108065}; invoke(t256362, NM(2255), SITE(165163), t256363, uint32_t(3)); }); });
(void)({ const Value t256364 = get(self, NM(1460), SITE(165164)); ({ const Value t256365[] = {e_108063, a2_108064, b_108065}; invoke(t256364, NM(2255), SITE(165165), t256365, uint32_t(3)); }); });
return undefined;
}
// mine3 156157
Value w18285(const Call& c) { Globals& G = *now_; (void)c;     Value id_108425 = c[0]; Value k_108426 = c[1]; 
return ({ const Value t257677 = ({ const Value t257673 = ({ const Value t257672 = ({ const Value t257669 = k_108426; ({ const Value t257670[] = {({ const Value t257671[] = {id_108425}; call(G.pre_5165, undefined, t257671, uint32_t(1)); })}; invoke(t257669, NM(201), SITE(166497), t257670, uint32_t(1)); }); }); !truthy(t257672) ? t257672 : Value(!equal(k_108426, G.G18_5160)); }); !truthy(t257673) ? t257673 : Value(!equal(k_108426, G.HI_5161)); }); !truthy(t257677) ? t257677 : ({ const Value t257676 = id_108425; truthy(t257676) ? t257676 : Value(!truthy(({ const Value t257674 = regex(TX(14131), ""); ({ const Value t257675[] = {k_108426}; invoke(t257674, NM(72), SITE(166498), t257675, uint32_t(1)); }); }))); }); });
}
// called 156240
Value w18309(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108459 = c[0]; 
return ({ const Value t257805 = ({ const Value t257804[] = {get(c2_108459, NM(532), SITE(166602))}; call(G.own7_5177, undefined, t257804, uint32_t(1)); }); truthy(t257805) ? t257805 : get(get(c2_108459, NM(1274), SITE(166603)), NM(91), SITE(166604)); });
}
// again 156585
Value w18355(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t258272 = self; invoke(t258272, NM(271), SITE(167104), nullptr, uint32_t(0)); });
}
// recent 156959
Value w18392(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108683 = c[0]; Value b_108684 = c[1]; 
return Value(((equal(get(a2_108683, NM(2041), SITE(167289)), b_108684) && ({ double t258474 = ({ Value t258473 = G.T4_5224; (num(t258473) - num(get(a2_108683, NM(2042), SITE(167290)))); }); (t258474 < G.AGAIN_5212); })) || (equal(get(b_108684, NM(2041), SITE(167291)), a2_108683) && ({ double t258476 = ({ Value t258475 = G.T4_5224; (num(t258475) - num(get(b_108684, NM(2042), SITE(167292)))); }); (t258476 < G.AGAIN_5212); }))));
}
// choose 158852
Value w18537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109356 = c[0]; 
bool mine7_109357 = (equal(v_109356, TX(14308)) || equal(v_109356, TX(14310)));
if (equal(get(self, NM(2537), SITE(169111)), v_109356)) {
return Value(true);
}
if (truthy(get(self, NM(2537), SITE(169112)))) {
(void)({ const Value t260390 = self; invoke(t260390, NM(101), SITE(169113), nullptr, uint32_t(0)); });
}
if ((!mine7_109357 || !truthy(call(G.net3_5201, undefined, nullptr, uint32_t(0))))) {
return Value(false);
}
(void)({ const Value t260391 = v_109356; set(self, NM(2537), t260391, SITE(169114)); t260391; });
(void)({ const Value t260392 = self; invoke(t260392, NM(1148), SITE(169115), nullptr, uint32_t(0)); });
return Value(true);
}
// roar 159189
Value w18572(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109496 = c[0]; 
return ({ const bool t260802 = ({ Value t260799 = get(c2_109496, NM(2875), SITE(169690)); equal(t260799, Value(G.RUN5_5345)); }); t260802 ? Value(t260802) : ({ const bool t260801 = ({ Value t260800 = get(c2_109496, NM(2875), SITE(169691)); less(t260800, Value(G.RUN5_5345), 0); }); !t260801 ? Value(t260801) : get(get(get(c2_109496, NM(219), SITE(169692)), NM(2251), SITE(169693)), NM(4000), SITE(169694)); }); });
}
// function 159575
Value w18595(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_109550 = c[0]; 
return ({ const Value t261238 = get(v_109550, NM(51), SITE(170081)); !truthy(t261238) ? t261238 : Value((({ Value t261237 = get(self, NM(174), SITE(170082)); (num(t261237) - num(get(v_109550, NM(123), SITE(170083)))); }) < 1.6)); });
}
// stir 159785
Value w18611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_109607 = c[0]; 
(void)({ const Value t261556 = ({ const Value t261555[] = {add(get(self, NM(4006), SITE(170394)), x_109607)}; call(G.lim2_5359, undefined, t261555, uint32_t(1)); }); set(self, NM(4006), t261556, SITE(170395)); t261556; });
return undefined;
}
// function 160081
Value w18664(const Call& c) { (void)c;   Box* end2_109775 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_109770 = c.fn->held_()[1]; const Value f3_109769 = c.fn->held_()[2]; const Value s2_109768 = c.fn->held_()[3];   
{ try {
(void)({ const Value t262135 = end2_109775->v; invoke(t262135, NM(3908), SITE(170962), nullptr, uint32_t(0)); });
(void)({ const Value t262136 = g_109770; invoke(t262136, NM(3908), SITE(170963), nullptr, uint32_t(0)); });
(void)({ const Value t262137 = f3_109769; invoke(t262137, NM(3908), SITE(170964), nullptr, uint32_t(0)); });
(void)({ const Value t262138 = s2_109768; invoke(t262138, NM(3908), SITE(170965), nullptr, uint32_t(0)); });
}
 catch (Thrown& t262134) { (void)t262134; 
} }
return undefined;
}
// function 160461
Value w18894(const Call& c) { (void)c;     Value e_110048 = c[0]; 
return Value(1.0);
}
// function 160579
Value w18961(const Call& c) { (void)c;     Value e_110120 = c[0]; 
return Value(({ Value t264229 = ({ const Value t264225 = e_110120; ({ const Value t264226[] = {TX(24), TX(2103), TX(13074), TX(2057), TX(179)}; invoke(t264225, NM(81), SITE(172066), t264226, uint32_t(5)); }); }); (num(t264229) * ({ double t264228 = ({ double t264227 = (num(get(e_110120, NM(4086), SITE(172067))) * 1.6); (t264227 + (num(get(e_110120, NM(426), SITE(172068))) * 1.3)); }); (t264228 + (0.2 * num(get(e_110120, NM(502), SITE(172069))))); })); }));
}
// function 160605
Value w18986(const Call& c) { (void)c;     Value e_110145 = c[0]; 
return Value((({ Value t264368 = ({ Value t264365 = get(e_110145, NM(549), SITE(172150)); add(t264365, get(e_110145, NM(426), SITE(172151))); }); (num(t264368) * num(({ const Value t264366 = e_110145; ({ const Value t264367[] = {TX(3654), TX(34), TX(600)}; invoke(t264366, NM(81), SITE(172152), t264367, uint32_t(3)); }); }))); }) * 0.9));
}
// function 160648
Value w19033(const Call& c) { (void)c;     Value e_110192 = c[0]; 
return ({ const Value t264718 = e_110192; ({ const Value t264719[] = {TX(618)}; invoke(t264718, NM(81), SITE(172343), t264719, uint32_t(1)); }); });
}
// function 161107
Value w19109(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_110443 = c[0]; 
return Value((equal(get(i_110443, NM(603), SITE(173210)), TX(769)) && (({ double t265687 = ({ Value t265686 = get(i_110443, NM(103), SITE(173211)); (num(t265686) - num(get(self, NM(1912), SITE(173212)))); }); Jhypot(t265687, num(get(i_110443, NM(522), SITE(173213)))); }) < 1500.0)));
}
// function 161836
Value w19186(const Call& c) { (void)c;   const Value s2_110740 = c.fn->held_()[0]; const Value f3_110741 = c.fn->held_()[1]; const Value g_110742 = c.fn->held_()[2];   
for (Walk t266846(listed({s2_110740, f3_110741, g_110742})); t266846.next();) { Value q2_110745 = t266846.now();
{ try {
(void)({ const Value t266848 = q2_110745; invoke(t266848, NM(3908), SITE(174311), nullptr, uint32_t(0)); });
}
 catch (Thrown& t266847) { (void)t266847; 
} }
}
return undefined;
}
// function 162891
Value w19319(const Call& c) { (void)c;   Box* g_111240 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c3_111258 = c[0]; 
return Value(({ Value t268484 = get(c3_111258, NM(91), SITE(175798)); equal(t268484, g_111240->v); }));
}
// has 162916
Value w19330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_111273 = c[0]; 
return ({ const Value t268494 = ({ const Value t268492 = global(NM(50), SITE(175810)); ({ const Value t268493[] = {get(self, NM(219), SITE(175811))}; invoke(t268492, NM(1419), SITE(175812), t268493, uint32_t(1)); }); }); ({ const Value t268495[] = {Value(function(w19331, "", 1, {g_111273}, 2))}; invoke(t268494, NM(73), SITE(175813), t268495, uint32_t(1)); }); });
}
// function 162960
Value w19344(const Call& c) { (void)c;     Value c2_111305 = c[0]; 
return Value(!equal(Value(kindOf(c2_111305)), TX(1963)));
}
// function 162980
Value w19351(const Call& c) { (void)c;     Value c2_111323 = c[0]; 
return get(c2_111323, NM(80), SITE(175954));
}
// write 162993
Value w19356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_111329 = c[0]; Value w_111330 = c[1]; Value cut3_111331 = c[2]; 
if (truthy(cut3_111331)) {
(void)({ const Value t268681 = self; invoke(t268681, NM(180), SITE(175959), nullptr, uint32_t(0)); });
}
if (less(ms_111329, Value(20.0), 0)) {
(void)({ Value t268683; t268683 = ({ const Value t268684 = self; const Value t268685 = get(t268684, NM(4179), SITE(175960)); if (t268685.none()) goto L268682; ({ Arr* t268686 = array(1); spread(t268686, w_111330); const Value t268686r = call(t268685, t268684, t268686->a, uint32_t(t268686->n)); keep(t268686); t268686r; }); }); L268682: t268683; });
} else {
(void)({ const Value t268689 = ({ const Value t268688 = self; Value t268687 = get(t268688, NM(2425), SITE(175961)); if (!truthy(t268687)) { t268687 = Value(array()); set(t268688, NM(2425), t268687, SITE(175962)); } t268687; }); ({ const Value t268690[] = {({ const Value t268691[] = {Value(function(w19357, "", 0, {w_111330, self}, 2)), ms_111329}; call(global(NM(223), SITE(175963)), undefined, t268691, uint32_t(2)); })}; invoke(t268689, NM(2), SITE(175964), t268690, uint32_t(1)); }); });
}
return undefined;
}
// say6 163253
Value f19392(Value s3_111444) { 
return made(SHAPE(2673), {s3_111444});
}
// constructor 164301
Value w19456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_111891 = c[0]; 
(void)({ const Value t270414 = tour2_111891; set(self, NM(3870), t270414, SITE(177402)); t270414; });
(void)({ const double t270415 = 0.0; set(self, NM(507), Value(t270415), SITE(177403)); t270415; });
(void)({ const Value t270416 = null; set(self, NM(504), t270416, SITE(177404)); t270416; });
(void)({ const Value t270417 = construct(G.Lamp_2627, nullptr, uint32_t(0)); set(self, NM(133), t270417, SITE(177405)); t270417; });
(void)({ const double t270418 = 0.0; set(self, NM(126), Value(t270418), SITE(177406)); t270418; });
(void)({ const Value t270419 = null; set(self, NM(545), t270419, SITE(177407)); t270419; });
(void)({ const bool t270420 = true; set(self, NM(1268), Value(t270420), SITE(177408)); t270420; });
(void)({ const double t270421 = 1.0; set(self, NM(3141), Value(t270421), SITE(177409)); t270421; });
return self;
}
// to2 165256
Value w19593(const Call& c) { (void)c;   const Value X_112567 = c.fn->held_()[0]; const Value s2_112569 = c.fn->held_()[1]; const Value side8_112570 = c.fn->held_()[2]; const double x02_112587 = num(c.fn->held_()[3]); const double x12_112588 = num(c.fn->held_()[4]); const double k_112591 = num(c.fn->held_()[5]); const Value y_112568 = c.fn->held_()[6]; const double y02_112589 = num(c.fn->held_()[7]); const double y12_112590 = num(c.fn->held_()[8]);  const Value t271976 = listOf(c[0]); Value p_112601 = element(t271976, 0.0); Value q2_112602 = element(t271976, 1.0); 
return listed({({ Value t271977 = add(X_112567, Value((num(s2_112569) / 2.0))); add(t271977, Value(((num(side8_112570) * (num(p_112601) - ((x02_112587 + x12_112588) / 2.0))) * k_112591))); }), Value(({ double t271978 = (num(y_112568) - (num(s2_112569) / 2.0)); (t271978 - ((num(q2_112602) - ((y02_112589 + y12_112590) / 2.0)) * k_112591)); }))});
}
// space 166962
Value w19720(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_113180 = c[0]; Value v_113181 = c[1]; Value q2_113182 = c[2]; Value T6_113183 = c[3]; Value h4_113184 = c[4]; 
Value w_113185 = get(get(self, NM(3870), SITE(180620)), NM(515), SITE(180621)); Value y_113186 = get(get(self, NM(150), SITE(180622)), NM(8), SITE(180623)); double a2_113187 = std::fabs(num(v_113181)); Value C7_113188 = ({ Value t273788; t273788 = ({ const Value t273789 = get(get(self, NM(3870), SITE(180624)), NM(2540), SITE(180625)); if (t273789.none()) goto L273787; get(t273789, NM(1831), SITE(180626)); }); L273787: t273788; }); double n3_113189 = (5.0 + (0.6 * a2_113187)); double dir_113190 = (less(v_113181, Value(0.0), 0) ? (-1.0) : 1.0); double half6_113191 = ({ double t273791 = ({ double t273790 = G.LANE_288; (t273790 * (num(get(q2_113182, NM(126), SITE(180627))) - 1.0)); }); (t273791 + G.HALF_290); }); double L5_113192 = (num(get(get(self, NM(1077), SITE(180628)), NM(85), SITE(180629))) / 2.0); bool shut3_113194 = ((f19721(0.0, w_113185, s2_113180, dir_113190) || f19721((n3_113189 / 2.0), w_113185, s2_113180, dir_113190)) || f19721(n3_113189, w_113185, s2_113180, dir_113190)); bool over25_113195 = less(y_113186, Value((half6_113191 + (num(get(q2_113182, NM(1430), SITE(180630))) / 2.0))), 1); bool apart4_113196 = (!shut3_113194 && less(get(q2_113182, NM(1430), SITE(180631)), Value(1.0), 1));
Value r4_113197 = add(Value((-({ double t273793 = G.OURS_289; (t273793 - num(({ const Value t273792[] = {q2_113182}; call(G.nearOf_298, undefined, t273792, uint32_t(1)); }))); }))), h4_113184); double l_113198 = (({ Value t273795 = ({ const Value t273794[] = {q2_113182}; call(G.farOf_299, undefined, t273794, uint32_t(1)); }); (num(t273795) - G.OURS_289); }) - num(h4_113184));
if ((shut3_113194 || apart4_113196)) {
{
if (over25_113195) {
(void)(r4_113197 = Value((num(add(add(Value(half6_113191), get(q2_113182, NM(1430), SITE(180632))), h4_113184)) - (shut3_113194 ? 0.0 : 0.2))));
} else {
(void)(l_113198 = ((half6_113191 - num(h4_113184)) + (shut3_113194 ? 0.0 : 0.2)));
}
}
}
if (truthy(({ const Value t273799 = ({ Value t273797; t273797 = ({ const Value t273798 = C7_113188; if (t273798.none()) goto L273796; get(t273798, NM(81), SITE(180633)); }); L273796: t273797; }); !truthy(t273799) ? t273799 : Value(!apart4_113196); }))) {
{
Value m3_113209 = get(({ const Value t273800 = C7_113188; ({ const Value t273801[] = {s2_113180}; invoke(t273800, NM(81), SITE(180634), t273801, uint32_t(1)); }); }), NM(647), SITE(180635));
if (truthy(m3_113209)) {
{
(void)(r4_113197 = add(Value((-num(element(m3_113209, 0.0)))), h4_113184));
(void)(l_113198 = ({ double t273802 = l_113198; Jmax(t273802, (num(element(m3_113209, 1.0)) - num(h4_113184))); }));
}
}
}
}
Value wr_113199 = Value((truthy(get(T6_113183, NM(3111), SITE(180638))) ? ({ Value t273805 = add(Value(0.08), h4_113184); (num(t273805) - num(({ const Value t273803 = T6_113183; ({ const Value t273804[] = {s2_113180, Value(((dir_113190 * a2_113187) * 0.2)), Value(1.0)}; invoke(t273803, NM(3111), SITE(180636), t273804, uint32_t(3)); }); }))); }) : (2.4 * num(({ const Value t273806 = T6_113183; ({ const Value t273807[] = {s2_113180, Value(((dir_113190 * a2_113187) * 0.19))}; invoke(t273806, NM(611), SITE(180637), t273807, uint32_t(2)); }); }))))); Value wl_113200 = Value((truthy(get(T6_113183, NM(3111), SITE(180643))) ? ((num(({ const Value t273808 = T6_113183; ({ const Value t273809[] = {s2_113180, Value(((dir_113190 * a2_113187) * 0.2)), Value((-1.0))}; invoke(t273808, NM(3111), SITE(180639), t273809, uint32_t(3)); }); })) - 0.08) - num(h4_113184)) : ({ double t273817 = ({ double t273813 = ({ double t273812 = ({ Value t273811 = ({ const Value t273810[] = {q2_113182}; call(G.farOf_299, undefined, t273810, uint32_t(1)); }); (num(t273811) - G.OURS_289); }); (t273812 - G.HALF_290); }); (t273813 - num(get(q2_113182, NM(57), SITE(180640)))); }); (t273817 + ({ double t273816 = G.LANE_288; (t273816 * num(({ const Value t273814 = get(T6_113183, NM(1520), SITE(180641)); ({ const Value t273815[] = {s2_113180, Value(((dir_113190 * a2_113187) * 0.09))}; invoke(t273814, NM(611), SITE(180642), t273815, uint32_t(2)); }); }))); })); })));
Value mir2_113201 = ({ Value t273819; t273819 = ({ const Value t273821 = ({ const Value t273820 = get(get(self, NM(3870), SITE(180644)), NM(1603), SITE(180645)); if (t273820.none()) goto L273818; get(t273820, NM(1510), SITE(180646)); }); if (t273821.none()) goto L273818; get(t273821, NM(173), SITE(180647)); }); L273818: t273819; }); Value O2_113202 = (truthy(({ const Value t273825 = ({ const Value t273824 = mir2_113201; !truthy(t273824) ? t273824 : get(T6_113183, NM(518), SITE(180650)); }); !truthy(t273825) ? t273825 : Value(!truthy(get(w_113185, NM(457), SITE(180651)))); })) ? ({ const Value t273823 = self; Value t273822 = get(t273823, NM(104), SITE(180648)); if (!truthy(t273822)) { t273822 = construct(G.Open_1534, nullptr, uint32_t(0)); set(t273823, NM(104), t273822, SITE(180649)); } t273822; }) : null);
if (truthy(O2_113202)) {
{
Value e_113210 = ({ const Value t273826 = O2_113202; ({ const Value t273827[] = {T6_113183, mir2_113201, s2_113180, Value(((dir_113190 * a2_113187) * 0.2)), Value(1.0)}; invoke(t273826, NM(3111), SITE(180652), t273827, uint32_t(5)); }); }); Value f3_113211 = ({ const Value t273828 = O2_113202; ({ const Value t273829[] = {T6_113183, mir2_113201, s2_113180, Value(((dir_113190 * a2_113187) * 0.2)), Value((-1.0))}; invoke(t273828, NM(3111), SITE(180653), t273829, uint32_t(5)); }); });
if ((less(e_113210, Value(98.0), 0) && less(f3_113211, Value(98.0), 0))) {
{
(void)(wr_113199 = Value((num(add(Value(0.08), h4_113184)) - num(e_113210))));
(void)(wl_113200 = Value(((num(f3_113211) - 0.08) - num(h4_113184))));
}
}
}
}
Value ends4_113203 = listed({Value(false), Value(false)});
if (shut3_113194) {
{
if (over25_113195) {
{
(void)(wr_113199 = add(add(add(Value(half6_113191), get(q2_113182, NM(1430), SITE(180654))), h4_113184), Value(0.08)));
(void)({ const bool t273830 = true; put(ends4_113203, Value(0.0), Value(t273830)); t273830; });
}
} else {
{
(void)(wl_113200 = Value(((half6_113191 - num(h4_113184)) - 0.08)));
(void)({ const bool t273831 = true; put(ends4_113203, Value(1.0), Value(t273831)); t273831; });
}
}
}
}
Value M7_113204 = get(T6_113183, NM(762), SITE(180655));
if (truthy(({ const Value t273836 = get(({ const Value t273832 = M7_113204; ({ const Value t273833[] = {s2_113180}; invoke(t273832, NM(81), SITE(180656), t273833, uint32_t(1)); }); }), NM(695), SITE(180657)); truthy(t273836) ? t273836 : get(({ const Value t273834 = M7_113204; ({ const Value t273835[] = {add(s2_113180, Value((dir_113190 * (n3_113189 + 4.0))))}; invoke(t273834, NM(81), SITE(180658), t273835, uint32_t(1)); }); }), NM(695), SITE(180659)); }))) {
{
Value I2_113212 = ({ const Value t273837 = T6_113183; ({ const Value t273838[] = {s2_113180, v_113181, q2_113182}; invoke(t273837, NM(1986), SITE(180660), t273838, uint32_t(3)); }); });
if (truthy(I2_113212)) {
{
double b_113213 = (2.4 * num(element(I2_113212, 0.0))); Value c2_113214 = ({ const Value t273839[] = {q2_113182, element(I2_113212, 1.0)}; call(G.oursAt_297, undefined, t273839, uint32_t(2)); });
if (less(Value(b_113213), wr_113199, 3)) {
{
(void)(wr_113199 = Value(b_113213));
(void)({ const bool t273840 = true; put(ends4_113203, Value(0.0), Value(t273840)); t273840; });
}
}
if (less(c2_113214, wl_113200, 2)) {
{
(void)(wl_113200 = c2_113214);
(void)({ const bool t273841 = true; put(ends4_113203, Value(1.0), Value(t273841)); t273841; });
}
}
}
}
}
}
for (Walk t273842(listed({Value(0.0), Value(L5_113192), Value(n3_113189)})); t273842.next();) { Value x_113215 = t273842.now();
{
Value X_113216 = add(s2_113180, Value((dir_113190 * num(x_113215)))); Value p_113217 = ({ const Value t273843 = w_113185; ({ const Value t273844[] = {X_113216}; invoke(t273843, NM(661), SITE(180661), t273844, uint32_t(1)); }); }); Value b_113218 = ({ const Value t273845 = self; ({ const Value t273846[] = {X_113216, Value(1.0), T6_113183}; invoke(t273845, NM(1156), SITE(180662), t273846, uint32_t(3)); }); }); Value c2_113219 = ({ const Value t273847 = self; ({ const Value t273848[] = {X_113216, Value((-1.0)), T6_113183}; invoke(t273847, NM(1156), SITE(180663), t273848, uint32_t(3)); }); });
if (truthy(({ const Value t273849 = b_113218; !truthy(t273849) ? t273849 : Value(!(shut3_113194 && over25_113195)); }))) {
{
double e_113220 = ({ Value t273852 = add(Value((-({ double t273851 = G.OURS_289; (t273851 - num(({ const Value t273850[] = {p_113217}; call(G.nearOf_298, undefined, t273850, uint32_t(1)); }))); }))), h4_113184); (num(t273852) - num(get(b_113218, NM(8), SITE(180664)))); });
if (less(wr_113199, Value((e_113220 + 0.6)), 2)) {
{
(void)(wr_113199 = Value(Jmax(num(wr_113199), e_113220)));
(void)({ const bool t273853 = true; put(ends4_113203, Value(0.0), Value(t273853)); t273853; });
}
}
}
}
if (truthy(({ const Value t273854 = c2_113219; !truthy(t273854) ? t273854 : Value(!(shut3_113194 && !over25_113195)); }))) {
{
Value e_113221 = ({ double t273857 = (({ Value t273856 = ({ const Value t273855[] = {p_113217}; call(G.farOf_299, undefined, t273855, uint32_t(1)); }); (num(t273856) - G.OURS_289); }) - num(h4_113184)); add(Value(t273857), get(c2_113219, NM(8), SITE(180665))); });
if (({ Value t273858 = wl_113200; less(t273858, Value((num(e_113221) - 0.6)), 3); })) {
{
(void)(wl_113200 = Value(Jmin(num(wl_113200), num(e_113221))));
(void)({ const bool t273859 = true; put(ends4_113203, Value(1.0), Value(t273859)); t273859; });
}
}
}
}
}
}
{
Value D11_113222 = get(get(self, NM(3870), SITE(180666)), NM(1107), SITE(180667)); Value i_113223 = (truthy(C7_113188) ? null : ({ Value t273861; t273861 = ({ const Value t273862 = D11_113222; if (t273862.none()) goto L273860; get(t273862, NM(81), SITE(180668)); }); L273860: t273861; })); double d_113224 = (truthy(i_113223) ? (num(s2_113180) - num(get(i_113223, NM(103), SITE(180669)))) : 0.0);
if (truthy(({ const Value t273863 = i_113223; !truthy(t273863) ? t273863 : Value(less(Value(std::fabs(d_113224)), get(G.STOP_1423, NM(123), SITE(180670)), 0)); }))) {
{
Value e_113225 = add(Value(({ Value t273865 = ({ const Value t273864[] = {Value(d_113224)}; call(G.tarmac_1753, undefined, t273864, uint32_t(1)); }); (num(t273865) - G.OURS_289); })), h4_113184);
if (less(e_113225, wr_113199, 0)) {
{
(void)(wr_113199 = e_113225);
(void)({ const bool t273866 = false; put(ends4_113203, Value(0.0), Value(t273866)); t273866; });
}
}
(void)(r4_113197 = Value(Jmin(num(r4_113197), num(e_113225))));
}
}
}
Value wall6_113205 = listed({((shut3_113194 && over25_113195) ? wr_113199 : Value(({ Value t273867 = wr_113199; Jmin(Jmin(num(t273867), 0.0), num(add(r4_113197, Value(0.3)))); }))), wl_113200}); Value mild2_113206 = listed({Value(!truthy(element(ends4_113203, 0.0))), Value(!truthy(element(ends4_113203, 1.0)))});
Value struck_113207 = null;
if (truthy(O2_113202)) {
(void)({ const Value t273868 = self; ({ const Value t273869[] = {O2_113202, T6_113183, mir2_113201, s2_113180, Value(a2_113187), h4_113184, Value(L5_113192), y_113186, Value(dir_113190)}; invoke(t273868, NM(4217), SITE(180671), t273869, uint32_t(9)); }); });
}
if (truthy(O2_113202)) {
for (Walk t273870(({ const Value t273871 = self; ({ const Value t273872[] = {O2_113202, T6_113183, mir2_113201, Value(((num(s2_113180) - L5_113192) - 0.3)), add(add(add(s2_113180, Value(L5_113192)), Value(0.3)), Value((a2_113187 * 1.6)))}; invoke(t273871, NM(1851), SITE(180672), t273872, uint32_t(5)); }); })); t273870.next();) { Value b_113226 = t273870.now();
{
if ((less(element(b_113226, 4.0), Value(1.0), 1) || (!truthy(element(b_113226, 4.0)) && ({ Value t273873 = element(b_113226, 0.0); less(t273873, add(add(add(s2_113180, Value(L5_113192)), Value(0.3)), Value((a2_113187 * 0.05))), 1); })))) {
continue;
}
double lo_113227 = (num(element(b_113226, 2.0)) - num(h4_113184)); Value hi_113228 = add(element(b_113226, 3.0), h4_113184);
if ((less(y_113186, Value(lo_113227), 2) || less(y_113186, hi_113228, 3))) {
continue;
}
if (((!truthy(element(b_113226, 4.0)) && ({ double t273875 = ({ double t273874 = (num(hi_113228) - num(y_113186)); Jmin(t273874, (num(y_113186) - lo_113227)); }); (t273875 > G.GLANCE_5552); })) && !(({ Value t273876 = element(b_113226, 0.0); less(t273876, Value((num(add(s2_113180, Value(L5_113192))) - 0.7)), 0); }) && ({ Value t273877 = element(b_113226, 1.0); less(t273877, Value(((num(s2_113180) - L5_113192) + 0.7)), 1); })))) {
continue;
}
bool up6_113229 = less(y_113186, Value((num(({ Value t273878 = element(b_113226, 2.0); add(t273878, element(b_113226, 3.0)); })) / 2.0)), 1);
if ((up6_113229 ? less(hi_113228, Value((num(element(wall6_113205, 1.0)) - 0.1)), 1) : less(Value(lo_113227), add(element(wall6_113205, 0.0), Value(0.1)), 0))) {
{
if ((up6_113229 ? less(Value(lo_113227), add(element(wall6_113205, 0.0), Value(0.1)), 0) : less(hi_113228, Value((num(element(wall6_113205, 1.0)) - 0.1)), 1))) {
{
if (!truthy(element(b_113226, 4.0))) {
(void)(struck_113207 = listed({element(b_113226, 0.0), Value(1.0), Value((up6_113229 ? 1.0 : (-1.0))), Value(1.0)}));
}
continue;
}
}
}
}
bool left_113230 = (up6_113229 ? less(hi_113228, Value((num(element(wall6_113205, 1.0)) - 0.1)), 2) : less(Value(lo_113227), add(element(wall6_113205, 0.0), Value(0.1)), 0));
if (left_113230) {
(void)({ const Value t273879 = hi_113228; put(wall6_113205, Value(0.0), t273879); t273879; });
} else {
(void)({ const double t273880 = lo_113227; put(wall6_113205, Value(1.0), Value(t273880)); t273880; });
}
(void)({ const bool t273881 = true; put(ends4_113203, Value((left_113230 ? 0.0 : 1.0)), Value(t273881)); t273881; });
(void)({ const bool t273882 = !!truthy(element(b_113226, 4.0)); put(mild2_113206, Value((left_113230 ? 0.0 : 1.0)), Value(t273882)); t273882; });
if (truthy(element(b_113226, 4.0))) {
continue;
}
double into2_113231 = (left_113230 ? (num(hi_113228) - num(y_113186)) : (num(y_113186) - lo_113227));
(void)(struck_113207 = listed({element(b_113226, 0.0), ({ const Value t273883[] = {Value((into2_113231 / num(h4_113184)))}; call(G.clamp34_5549, undefined, t273883, uint32_t(1)); }), Value((left_113230 ? 1.0 : (-1.0))), Value(into2_113231)}));
}
}
}
(void)({ const Value t273884 = self; ({ const Value t273885[] = {struck_113207, Value(a2_113187)}; invoke(t273884, NM(4218), SITE(180673), t273885, uint32_t(2)); }); });
return made(SHAPE(2717), {listed({r4_113197, Value(l_113198)}), wall6_113205, ends4_113203, mild2_113206});
}
// rare 167843
Value w19777(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_113556 = ({ const Value t275136 = ({ Value t275133; t275133 = ({ const Value t275134 = get(self, NM(3876), SITE(181845)); const Value t275135 = get(t275134, NM(2444), SITE(181846)); if (t275135.none()) goto L275132; call(t275135, t275134, nullptr, uint32_t(0)); }); L275132: t275133; }); truthy(t275136) ? t275136 : Value(object()); });
return Value((less(({ const Value t275137 = get(c2_113556, NM(652), SITE(181847)); truthy(t275137) ? t275137 : Value(2010.0); }), Value(1990.0), 0) || less(({ const Value t275138 = get(c2_113556, NM(2003), SITE(181848)); truthy(t275138) ? t275138 : Value(0.0); }), Value(380.0), 1)));
}
// hard 168449
Value w19833(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(({ const Value t276114 = get(({ const Value t276113 = get(self, NM(3876), SITE(183019)); invoke(t276113, NM(4223), SITE(183020), nullptr, uint32_t(0)); }), NM(677), SITE(183021)); !t276114.none() ? t276114 : Value(0.0); }), Value(2.0), 1));
}
// function 168653
Value w19854(const Call& c) { (void)c;   const Value t_113847 = c.fn->held_()[0];  Value q2_113870 = c[0]; Value i2_113871 = c[1]; 
return ((equal(i2_113871, Value(3.0)) && less(get(t_113847, NM(924), SITE(183612)), Value(15.0), 1)) ? Value(0.0) : q2_113870);
}
// function 169000
Value w19896(const Call& c) { (void)c;     Value q3_114097 = c[0]; 
return element(q3_114097, 1.0);
}
// function 169572
Value w19947(const Call& c) { Globals& G = *now_; (void)c;   const Value N8_114329 = c.fn->held_()[0]; const Value o_114328 = c.fn->held_()[1];  Value p_114337 = c[0]; Value i_114338 = c[1]; 
return glue({TX(14829), (truthy(get(p_114337, NM(1962), SITE(185025))) ? (truthy(get(p_114337, NM(458), SITE(185024))) ? TX(14830) : TX(2)) : TX(14831)), TX(14832), (truthy(i_114338) ? TX(14833) : TX(2)), TX(5143), (truthy(get(p_114337, NM(1962), SITE(185027))) ? ({ const Value t277900[] = {get(p_114337, NM(1962), SITE(185026)), TX(2)}; call(G.pic2_5624, undefined, t277900, uint32_t(2)); }) : TX(2)), TX(14834), get(p_114337, NM(255), SITE(185028)), TX(14835), ({ const Value t277903 = ({ const Value t277901 = get(p_114337, NM(1182), SITE(185029)); ({ const Value t277902[] = {Value(function(w19948, "", 1, {}, 2))}; invoke(t277901, NM(16), SITE(185030), t277902, uint32_t(1)); }); }); ({ const Value t277904[] = {TX(2)}; invoke(t277903, NM(17), SITE(185031), t277904, uint32_t(1)); }); }), (equal(i_114338, Value((num(lengthOf(N8_114329, SITE(185033))) - 1.0))) ? glue({TX(14801), (truthy(get(o_114328, NM(1763), SITE(185032))) ? TX(3149) : TX(14802)), TX(5149)}) : TX(2)), TX(14836)});
}
// rumble 170372
Value w20045(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_114677 = c[0]; Value t278871 = c[1]; if (t278871.undef()) t278871 = Value(0.7); Value strong_114678 = t278871; Value t278872 = c[2]; if (t278872.undef()) t278872 = Value(0.5); Value weak2_114679 = t278872; 
if (!truthy(get(self, NM(220), SITE(185948)))) {
return undefined;
}
Value p_114680 = ({ const Value t278873 = self; invoke(t278873, NM(208), SITE(185949), nullptr, uint32_t(0)); });
{ try {
(void)({ Value t278876; t278876 = ({ const Value t278881 = ({ const Value t278878 = ({ const Value t278877 = p_114680; if (t278877.none()) goto L278875; get(t278877, NM(4319), SITE(185950)); }); if (t278878.none()) goto L278875; const Value t278879 = get(t278878, NM(4320), SITE(185951)); if (t278879.none()) goto L278875; ({ const Value t278880[] = {TX(14929), made(SHAPE(2785), {Value(Jmin(1500.0, num(ms_114677))), strong_114678, weak2_114679})}; call(t278879, t278878, t278880, uint32_t(2)); }); }); if (t278881.none()) goto L278875; const Value t278882 = get(t278881, NM(2830), SITE(185952)); if (t278882.none()) goto L278875; ({ const Value t278883[] = {Value(function(w20046, "", 0, {}, 2))}; call(t278882, t278881, t278883, uint32_t(1)); }); }); L278875: t278876; });
}
 catch (Thrown& t278874) { (void)t278874; 
} }
return undefined;
}
// still 170426
Value w20052(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t278914 = Value(array()); set(self, NM(1985), t278914, SITE(185983)); t278914; });
if (truthy(({ const Value t278915 = element(get(self, NM(2334), SITE(185984)), 0.0); truthy(t278915) ? t278915 : element(get(self, NM(2334), SITE(185985)), 1.0); }))) {
{
(void)({ const double t278916 = 0.0; set(self, NM(152), Value(t278916), SITE(185986)); t278916; });
(void)({ const Value t278917 = self; ({ const Value t278918[] = {Value(0.0), Value(0.0)}; invoke(t278917, NM(2539), SITE(185987), t278918, uint32_t(2)); }); });
}
}
return undefined;
}
// fill 170759
Value w20076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value front7_114787 = c[0]; 
Value X_114788 = get(self, NM(1565), SITE(186211)); Value to2_114789 = add(front7_114787, Value(G.AHEAD3_5659));
if (!less(get(self, NM(87), SITE(186212)), Value(0.0), 1)) {
return undefined;
}
while ((less(get(self, NM(113), SITE(186213)), to2_114789, 0) && ({ Value t279223 = lengthOf(get(self, NM(117), SITE(186214)), SITE(186215)); less(t279223, Value(G.MOST24_5661), 0); }))) {
{
double at19_114790 = 0.0;
for (Walk t279224(get(self, NM(117), SITE(186216))); t279224.next();) { Value o2_114799 = t279224.now();
if (({ double t279226 = std::fabs(({ Value t279225 = get(o2_114799, NM(103), SITE(186217)); (num(t279225) - num(get(self, NM(113), SITE(186218)))); })); (t279226 < (G.ROOM14_5664 + 10.0)); })) {
(void)(at19_114790 = ({ double t279227 = at19_114790; Jmax(t279227, num(get(o2_114799, NM(103), SITE(186219)))); }));
}
}
if (truthy(at19_114790)) {
{
(void)({ const double t279229 = (({ double t279228 = at19_114790; (t279228 + G.ROOM14_5664); }) + 12.0); set(self, NM(113), Value(t279229), SITE(186220)); t279229; });
continue;
}
}
Value s2_114791 = get(self, NM(113), SITE(186221)); const Value t279232 = listOf(({ const Value t279230 = self; ({ const Value t279231[] = {s2_114791}; invoke(t279230, NM(1931), SITE(186222), t279231, uint32_t(1)); }); })); Value p_114792 = element(t279232, 0.0); Value d_114793 = element(t279232, 1.0); double x_114794 = (num(s2_114791) - num(get(X_114788, NM(461), SITE(186223)))); Value N8_114795 = ({ Value t279235 = get(X_114788, NM(459), SITE(186224)); element(t279235, ({ const Value t279233 = X_114788; ({ const Value t279234[] = {Value(x_114794)}; invoke(t279233, NM(152), SITE(186225), t279234, uint32_t(1)); }); })); });
(void)({ const Value t279236 = self; const Value t279238 = get(t279236, NM(113), SITE(186226)); const Value t279239 = add(t279238, Value(({ double t279241 = G.ROOM14_5664; Jmax(t279241, (num(d_114793) * (0.35 + (1.3 * num(({ const Value t279240 = self; invoke(t279240, NM(1391), SITE(186227), nullptr, uint32_t(0)); })))))); }))); set(t279236, NM(113), t279239, SITE(186228)); t279239; });
if (truthy(({ const Value t279243 = get(p_114792, NM(462), SITE(186229)); !truthy(t279243) ? t279243 : Value(less(({ const Value t279242 = self; invoke(t279242, NM(1391), SITE(186230), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
continue;
}
double left_114796 = (((less(get(self, NM(677), SITE(186232)), Value(1.0), 1) && less(N8_114795, Value(1.0), 1)) && less(({ const Value t279245 = self; invoke(t279245, NM(1391), SITE(186233), nullptr, uint32_t(0)); }), Value(0.22), 0)) ? (1.0 + ((less(N8_114795, Value(2.0), 1) && less(({ const Value t279244 = self; invoke(t279244, NM(1391), SITE(186231), nullptr, uint32_t(0)); }), Value(0.35), 0)) ? 1.0 : 0.0)) : 0.0); Value T6_114797 = get(self, NM(807), SITE(186234));
(void)({ const Value t279246 = get(self, NM(117), SITE(186235)); set(T6_114797, NM(117), t279246, SITE(186236)); t279246; });
Value o_114798 = ({ const Value t279247 = T6_114797; ({ const Value t279248[] = {s2_114791, Value(1.0), p_114792, Value(0.0), null}; invoke(t279247, NM(307), SITE(186237), t279248, uint32_t(5)); }); });
if (!truthy(o_114798)) {
continue;
}
(void)({ const Value t279249 = global(NM(50), SITE(186238)); ({ const Value t279250[] = {o_114798, made(SHAPE(2787), {Value(0.0), Value(0.0), Value((2.0 * num(({ const Value t279251[] = {o_114798}; call(G.halfOf_1802, undefined, t279251, uint32_t(1)); })))), ({ const Value t279252[] = {o_114798}; call(G.weight_5667, undefined, t279252, uint32_t(1)); }), Value(0.0), s2_114791, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((20.0 + (60.0 * num(({ const Value t279253 = self; invoke(t279253, NM(1391), SITE(186239), nullptr, uint32_t(0)); }))))), null, null})}; invoke(t279249, NM(55), SITE(186240), t279250, uint32_t(2)); }); });
if (truthy(({ const double t279254 = left_114796; !truthy(t279254) ? Value(t279254) : Value(!truthy(get(o_114798, NM(850), SITE(186241)))); }))) {
{
(void)({ const double t279255 = left_114796; set(o_114798, NM(753), Value(t279255), SITE(186242)); t279255; });
(void)({ const Value t279256 = o_114798; const Value t279258 = get(t279256, NM(159), SITE(186243)); const double t279259 = (num(t279258) * 1.08); set(t279256, NM(159), Value(t279259), SITE(186244)); t279259; });
(void)({ const Value t279260 = o_114798; const Value t279262 = get(t279260, NM(116), SITE(186245)); const double t279263 = (num(t279262) * 1.12); set(t279260, NM(116), Value(t279263), SITE(186246)); t279263; });
(void)({ const Value t279264 = o_114798; const Value t279266 = get(t279264, NM(710), SITE(186247)); const double t279267 = (num(t279266) * 1.1); set(t279264, NM(710), Value(t279267), SITE(186248)); t279267; });
(void)({ const bool t279268 = true; set(o_114798, NM(4327), Value(t279268), SITE(186249)); t279268; });
(void)({ const double t279270 = (14.0 + (14.0 * num(({ const Value t279269 = self; invoke(t279269, NM(1391), SITE(186250), nullptr, uint32_t(0)); })))); set(o_114798, NM(605), Value(t279270), SITE(186251)); t279270; });
}
}
(void)({ const Value t279275 = ({ const Value t279274 = ({ const Value t279273 = ({ const Value t279271 = X_114788; ({ const Value t279272[] = {get(o_114798, NM(753), SITE(186252)), Value(x_114794)}; invoke(t279271, NM(8), SITE(186253), t279272, uint32_t(2)); }); }); set(o_114798, NM(881), t279273, SITE(186254)); t279273; }); set(o_114798, NM(8), t279274, SITE(186255)); t279274; }); set(o_114798, NM(428), t279275, SITE(186256)); t279275; });
(void)({ const double t279277 = ({ Value t279276 = get(o_114798, NM(8), SITE(186257)); (num(t279276) / G.LANE_288); }); set(o_114798, NM(81), Value(t279277), SITE(186258)); t279277; });
(void)({ const Value t279282 = ({ const Value t279278 = T6_114797; ({ const Value t279279[] = {o_114798, ({ const Value t279280 = get(T6_114797, NM(762), SITE(186259)); ({ const Value t279281[] = {s2_114791}; invoke(t279280, NM(81), SITE(186260), t279281, uint32_t(1)); }); })}; invoke(t279278, NM(1521), SITE(186261), t279279, uint32_t(2)); }); }); set(o_114798, NM(296), t279282, SITE(186262)); t279282; });
}
}
return undefined;
}
// then 172314
Value w20169(const Call& c) { (void)c;     Value x_115154 = c[0]; Value k_115155 = c[1]; 
return (equal(k_115155, TX(13892)) ? listed({listed({TX(2652), TX(15021), TX(14048)}), listed({TX(2652), TX(15022), TX(14048)}), listed({TX(2), TX(15023)})}) : listed({listed({TX(2), TX(15024)}), listed({TX(2652), TX(15025), TX(15026)}), listed({TX(2652), TX(15027), TX(15028)})}));
}
// lines 172589
Value w20254(const Call& c) { Globals& G = *now_; (void)c;     Value x_115231 = c[0]; 
return ({ Arr* t280450 = array(7); t280450->push(listed({TX(2652), TX(15008), TX(577)})); t280450->push(listed({TX(2), glue({TX(15386), ({ const Value t280451[] = {G.FOOT4_5710}; call(G.cap2_5712, undefined, t280451, uint32_t(1)); }), TX(2884)})})); t280450->push(listed({TX(2), TX(15387)})); t280450->push(listed({TX(2652), TX(15310), TX(15128)})); t280450->push(listed({TX(2652), TX(15388), TX(15128)})); spread(t280450, (equal(get(get(x_115231, NM(473), SITE(187739)), NM(1597), SITE(187740)), TX(15018)) ? listed({listed({TX(2652), TX(15389), TX(6779)})}) : listed({listed({TX(2652), TX(15390), TX(6779)})}))); t280450->push(listed({TX(2652), TX(15391), TX(6779)})); Value{t280450}; });
}
// act 172708
Value w20297(const Call& c) { (void)c;     Value x_115265 = c[0]; Value k_115266 = c[1]; 
if (equal(k_115266, TX(15493))) {
(void)({ Value t280477 = get(x_115265, NM(116), SITE(187768)); ({ const double t280476 = ({ const double t280475 = 1.0; set(get(x_115265, NM(116), SITE(187766)), NM(4339), Value(t280475), SITE(187767)); t280475; }); set(t280477, NM(2229), Value(t280476), SITE(187769)); t280476; }); });
}
(void)({ const Value t280478 = k_115266; set(get(x_115265, NM(116), SITE(187770)), NM(4342), t280478, SITE(187771)); t280478; });
return undefined;
}
// the 173730
Value w20462(const Call& c) { Globals& G = *now_; (void)c;     Value i_115465 = c[0]; Value lent2_115466 = c[1]; 
return ({ const Value t280650 = ({ const bool t280648 = !truthy(lent2_115466); !t280648 ? Value(t280648) : ({ const Value t280647[] = {i_115465}; call(G.given_5774, undefined, t280647, uint32_t(1)); }); }); truthy(t280650) ? t280650 : add(TX(3641), ({ const Value t280649[] = {i_115465}; call(G.carName_5773, undefined, t280649, uint32_t(1)); })); });
}
// wearOf 173921
Value w20499(const Call& c) { (void)c;     Value car3_115523 = c[0]; Value part3_115524 = c[1]; 
return ({ const Value t280757 = get(car3_115523, NM(2147), SITE(188110)); ({ const Value t280758[] = {Value(function(w20500, "", 2, {part3_115524}, 2)), Value(1.0)}; invoke(t280757, NM(132), SITE(188111), t280758, uint32_t(2)); }); });
}
// feelAt 174122
Value w20559(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115651 = c[0]; 
return ({ const Value t280989 = G.FEEL3_5887; ({ const Value t280990[] = {Value(function(w20560, "", 1, {car3_115651}, 2))}; invoke(t280989, NM(4351), SITE(188273), t280990, uint32_t(1)); }); });
}
// function 174384
Value w20596(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115703 = c[0]; 
return ({ const Value t281104 = G.LOWDOWN_5920; ({ const Value t281105[] = {get(q2_115703, NM(532), SITE(188357))}; invoke(t281104, NM(443), SITE(188358), t281105, uint32_t(1)); }); });
}
// function 174503
Value w20618(const Call& c) { (void)c;     Value c3_115742 = c[0]; 
return Value(f5781(c3_115742, undefined, undefined));
}
// text 174565
Value w20650(const Call& c) { (void)c;      
return TX(16001);
}
// title 174567
Value w20656(const Call& c) { (void)c;      
return TX(16004);
}
// broke 175109
Value w20760(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115985 = c[0]; 
(void)({ const Value t281970[] = {s2_115985}; call(G.free2_5944, undefined, t281970, uint32_t(1)); });
(void)({ const Value t281971[] = {({ const Value t281972[] = {s2_115985}; call(G.hopeless_5954, undefined, t281972, uint32_t(1)); }), TX(16129)}; call(G.need2_5943, undefined, t281971, uint32_t(2)); });
Value keep4_115986 = element(({ const Value t281975 = ({ const Value t281973 = get(s2_115985, NM(1516), SITE(188980)); ({ const Value t281974[] = {Value(function(w20761, "", 1, {}, 2))}; invoke(t281973, NM(70), SITE(188981), t281974, uint32_t(1)); }); }); ({ const Value t281976[] = {Value(function(w20762, "", 2, {}, 2))}; invoke(t281975, NM(78), SITE(188982), t281976, uint32_t(1)); }); }), 0.0);
(void)({ const Value t281979 = ({ const Value t281977 = get(s2_115985, NM(1516), SITE(188983)); ({ const Value t281978[] = {Value(function(w20763, "", 1, {keep4_115986}, 2))}; invoke(t281977, NM(70), SITE(188984), t281978, uint32_t(1)); }); }); set(s2_115985, NM(1516), t281979, SITE(188985)); t281979; });
(void)({ const Value t281980 = null; set(s2_115985, NM(2190), t281980, SITE(188986)); t281980; });
if (truthy(get(s2_115985, NM(364), SITE(188987)))) {
(void)({ Value t281982 = get(s2_115985, NM(364), SITE(188988)); ({ const Value t281981 = Value(array()); set(t281982, NM(2199), t281981, SITE(188989)); t281981; }); });
}
if (less(get(s2_115985, NM(2121), SITE(188990)), Value(0.0), 0)) {
(void)f5776(s2_115985, Value((-num(get(s2_115985, NM(2121), SITE(188991))))), TX(3354));
}
(void)({ const Value t281983[] = {s2_115985, Value((-20.0))}; call(G.known3_5837, undefined, t281983, uint32_t(2)); });
(void)({ Value t281986 = get(s2_115985, NM(2158), SITE(188992)); ({ const Value t281985 = add(({ const Value t281984[] = {s2_115985}; call(G.stamp2_5870, undefined, t281984, uint32_t(1)); }), Value(40.0)); set(t281986, NM(4366), t281985, SITE(188993)); t281985; }); });
(void)({ Value t281989 = get(s2_115985, NM(2158), SITE(188996)); ({ const Value t281988 = add(({ const Value t281987 = get(get(s2_115985, NM(2158), SITE(188994)), NM(2162), SITE(188995)); truthy(t281987) ? t281987 : Value(0.0); }), Value(1.0)); set(t281989, NM(2162), t281988, SITE(188997)); t281988; }); });
(void)({ const Value t281990[] = {s2_115985, TX(16130), TX(3031)}; call(G.note_5833, undefined, t281990, uint32_t(3)); });
return undefined;
}
// function 176834
Value w20998(const Call& c) { Globals& G = *now_; (void)c;   Box* i_116476 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_116477 = c.fn->held_()[1]; const Value s2_116475 = c.fn->held_()[2];  Value q2_116482 = c[0]; Value n3_116483 = c[1]; 
return ({ const Value t283949[] = {get(q2_116482, NM(126), SITE(190878)), listed({TX(16629), i_116476->v, n3_116483}), made(SHAPE(2901), {p_116477, n3_116483, (less(p_116477, get(s2_116475, NM(2121), SITE(190881)), 1) ? TX(3527) : (less(lengthOf(get(s2_116475, NM(1516), SITE(190879)), SITE(190880)), Value(3.0), 1) ? TX(16636) : TX(2)))})}; call(G.ch_6013, undefined, t283949, uint32_t(3)); });
}
// short 176909
Value w21046(const Call& c) { Globals& G = *now_; (void)c;     Value i_116562 = c[0]; 
return ({ const Value t284198[] = {i_116562}; call(G.shortK_5859, undefined, t284198, uint32_t(1)); });
}
// function 177891
Value w21147(const Call& c) { (void)c;     Value c2_116808 = c[0]; 
return ({ const Value t284939 = c2_116808; ({ const Value t284940[] = {TX(1246), Value(function(w21148, "", 1, {c2_116808}, 2))}; invoke(t284939, NM(2445), SITE(192125), t284940, uint32_t(2)); }); });
}
// function 177912
Value w21157(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116820 = c.fn->held_()[0];  Value p2_116822 = c[0]; 
return ({ const Value t284967[] = {p2_116822, made(SHAPE(2929), {get(c2_116820, NM(174), SITE(192148)), ({ const Value t284968[] = {get(c2_116820, NM(174), SITE(192149)), get(c2_116820, NM(103), SITE(192150))}; call(G.pumping_6055, undefined, t284968, uint32_t(2)); }), ({ const Value t284969 = get(get(c2_116820, NM(103), SITE(192151)), NM(146), SITE(192152)); !t284969.none() ? t284969 : Value((0.35 + (0.5 * (Jmod(num(get(c2_116820, NM(174), SITE(192153))), 53.0) / 53.0)))); })})}; call(G.compressor_2458, undefined, t284967, uint32_t(2)); });
}
// function 178092
Value w21186(const Call& c) { (void)c;   const Value B14_116916 = c.fn->held_()[0];  Value a2_116918 = c[0]; Value b_116919 = c[1]; Value i_116920 = c[2]; 
return (({ double t285277 = ({ double t285273 = ({ Value t285271 = element(b_116919, 2.0); (num(t285271) - num(element(b_116919, 0.0))); }); (t285273 * ({ Value t285272 = element(b_116919, 3.0); (num(t285272) - num(element(b_116919, 1.0))); })); }); (t285277 > ({ double t285276 = ({ Value t285274 = element(element(B14_116916, a2_116918), 2.0); (num(t285274) - num(element(element(B14_116916, a2_116918), 0.0))); }); (t285276 * ({ Value t285275 = element(element(B14_116916, a2_116918), 3.0); (num(t285275) - num(element(element(B14_116916, a2_116918), 1.0))); })); })); }) ? i_116920 : a2_116918);
}
// S35 178708
Value w21293(const Call& c) { Globals& G = *now_; (void)c;     Value t_117119 = c[0]; Value a2_117120 = c[1]; Value b_117121 = c[2]; 
return ({ const Value t285649[] = {Value(({ double t285650 = (num(t_117119) - num(a2_117120)); (t285650 / (num(b_117121) - num(a2_117120))); }))}; call(G.ease20_6102, undefined, t285649, uint32_t(1)); });
}
// rest3 178738
Value w21298(const Call& c) { Globals& G = *now_; (void)c;     Value G23_117127 = c[0]; 
return Value((truthy(({ const Value t285651[] = {G23_117127}; call(G.fits_6121, undefined, t285651, uint32_t(1)); })) ? G.DECK3_6112 : 0.0));
}
// function 179401
Value w21367(const Call& c) { (void)c;     Value c2_117328 = c[0]; 
double u_117329 = (0.5 + (0.5 * std::sin((num(get(c2_117328, NM(174), SITE(193232))) * 0.23)))); Value q2_117330 = get(get(get(c2_117328, NM(892), SITE(193233)), NM(81), SITE(193234)), NM(2228), SITE(193235));
(void)({ const Value t286269 = get(c2_117328, NM(124), SITE(193236)); ({ const Value t286270[] = {({ const Value t286271 = c2_117328; ({ const Value t286272[] = {add(get(q2_117330, NM(7), SITE(193237)), Value(0.93))}; invoke(t286271, NM(481), SITE(193238), t286272, uint32_t(1)); }); }), Value(({ Value t286273 = get(get(c2_117328, NM(806), SITE(193239)), NM(456), SITE(193240)); (num(t286273) - (2.95 * num(get(get(c2_117328, NM(806), SITE(193241)), NM(152), SITE(193242))))); })), Value(function(w21368, "", 1, {Value(u_117329)}, 2))}; invoke(t286269, NM(81), SITE(193243), t286270, uint32_t(3)); }); });
return undefined;
}
// function 179706
Value w21429(const Call& c) { (void)c;     Value p3_117502 = c[0]; 
return ({ const Value t286668 = p3_117502; ({ const Value t286669[] = {Value((-0.006)), Value(0.05), Value(0.012), Value(0.012), TX(1903), Value(0.0)}; invoke(t286668, NM(61), SITE(193524), t286669, uint32_t(6)); }); });
}
// function 179712
Value w21430(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117504 = c[0]; 
const Value t286670 = c2_117504; needObject(t286670); Value P15_117505 = get(t286670, NM(892), SITE(193525)); double a2_117506 = (num(get(P15_117505, NM(186), SITE(193526))) - 0.9); Value k_117507 = ({ const Value t286671[] = {TX(1403), Value((num(get(P15_117505, NM(12), SITE(193527))) - 0.5))}; construct(G.Way2_6083, t286671, uint32_t(2)); }); Value h4_117508 = ({ const Value t286672[] = {TX(3160), get(P15_117505, NM(690), SITE(193528))}; construct(G.Way2_6083, t286672, uint32_t(2)); });
(void)({ const Value t286675 = ({ const Value t286673 = k_117507; ({ const Value t286674[] = {add(get(P15_117505, NM(690), SITE(193529)), Value(0.85)), Value(1.2)}; invoke(t286673, NM(1136), SITE(193530), t286674, uint32_t(2)); }); }); ({ const Value t286676[] = {Value((-1.0))}; invoke(t286675, NM(169), SITE(193531), t286676, uint32_t(1)); }); });
Value t0_117509 = get(k_117507, NM(174), SITE(193532));
(void)({ const Value t286685 = ({ const Value t286683 = ({ const Value t286681 = ({ const Value t286679 = ({ const Value t286677 = k_117507; ({ const Value t286678[] = {TX(635), Value(2.2)}; invoke(t286677, NM(1140), SITE(193533), t286678, uint32_t(2)); }); }); ({ const Value t286680[] = {TX(637), Value(7.4)}; invoke(t286679, NM(1140), SITE(193534), t286680, uint32_t(2)); }); }); ({ const Value t286682[] = {TX(1386), Value(1.6)}; invoke(t286681, NM(1140), SITE(193535), t286682, uint32_t(2)); }); }); ({ const Value t286684[] = {Value((num(get(P15_117505, NM(12), SITE(193536))) - 0.5)), Value(1.5)}; invoke(t286683, NM(1136), SITE(193537), t286684, uint32_t(2)); }); }); ({ const Value t286686[] = {Value(1.0)}; invoke(t286685, NM(101), SITE(193538), t286686, uint32_t(1)); }); });
(void)({ const Value t286699 = ({ const Value t286697 = ({ const Value t286695 = ({ const Value t286693 = ({ const Value t286691 = ({ const Value t286689 = ({ const Value t286687 = h4_117508; ({ const Value t286688[] = {t0_117509}; invoke(t286687, NM(1151), SITE(193539), t286688, uint32_t(1)); }); }); ({ const Value t286690[] = {Value(1.0)}; invoke(t286689, NM(169), SITE(193540), t286690, uint32_t(1)); }); }); ({ const Value t286692[] = {TX(1400), Value(2.4)}; invoke(t286691, NM(1140), SITE(193541), t286692, uint32_t(2)); }); }); ({ const Value t286694[] = {TX(1125), Value(6.0), made(SHAPE(185), {TX(1078), TX(4383)})}; invoke(t286693, NM(1140), SITE(193542), t286694, uint32_t(3)); }); }); ({ const Value t286696[] = {TX(1265), Value(1.6)}; invoke(t286695, NM(1140), SITE(193543), t286696, uint32_t(2)); }); }); ({ const Value t286698[] = {TX(1213), Value(1.6)}; invoke(t286697, NM(1140), SITE(193544), t286698, uint32_t(2)); }); }); invoke(t286699, NM(101), SITE(193545), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {({ const Value t286700[] = {k_117507, h4_117508}; call(G.longest_6084, undefined, t286700, uint32_t(2)); }), listed({listed({add(t0_117509, Value(0.2)), TX(1403), TX(16967)}), listed({add(t0_117509, Value(2.6)), TX(3160), TX(16968)}), listed({add(t0_117509, Value(8.4)), TX(3160), TX(16969)})}), Value(array()), Value(function(w21431, "at", 1, {h4_117508, k_117507}, 2))});
}
// things 179804
Value w21486(const Call& c) { Globals& G = *now_; (void)c;      
return G.things18_6186;
}
// function 180339
Value w21538(const Call& c) { (void)c;   const Value k_117660 = c.fn->held_()[0];  Value q2_117661 = c[0]; 
return Value(equal(element(q2_117661, 1.0), k_117660));
}
// function 180999
Value w21601(const Call& c) { (void)c;   const Value c2_117818 = c.fn->held_()[0]; const double u_117819 = num(c.fn->held_()[1]);  Value p_117821 = c[0]; 
return ({ const Value t287610 = p_117821; ({ const Value t287611[] = {Value(0.0), Value(0.0), Value(function(w21602, "", 1, {c2_117818}, 2)), Value((num(get(c2_117818, NM(174), SITE(194235))) * ((u_117819 < 0.7) ? 2.0 : 0.0)))}; invoke(t287610, NM(638), SITE(194236), t287611, uint32_t(4)); }); });
}
// function 181709
Value w21722(const Call& c) { (void)c;   const double L5_118136 = num(c.fn->held_()[0]); const Value R6_118134 = c.fn->held_()[1];  Value p2_118140 = c[0]; 
{ double a2_118141 = (-0.3);
for (; (a2_118141 < L5_118136); (void)(a2_118141 = (a2_118141 + 0.7))) {
(void)({ const Value t288573 = p2_118140; ({ const Value t288574[] = {Value(a2_118141), Value((0.25 + (num(call(R6_118134, undefined, nullptr, uint32_t(0))) * 0.3))), Value(0.6), TX(17209), Value(0.0)}; invoke(t288573, NM(171), SITE(194868), t288574, uint32_t(5)); }); });
} }
(void)({ const Value t288575 = p2_118140; ({ const Value t288576[] = {Value(0.0), Value(0.0), Value(L5_118136), Value(0.45), TX(17210), Value(0.0)}; invoke(t288575, NM(61), SITE(194869), t288576, uint32_t(6)); }); });
{ double a2_118142 = 0.2;
for (; (a2_118142 < L5_118136); (void)(a2_118142 = (a2_118142 + 1.3))) {
(void)({ const Value t288578 = p2_118140; ({ const Value t288579[] = {Value(a2_118142), Value(0.3), Value(0.07), Value(0.62), TX(17211), Value(0.0)}; invoke(t288578, NM(61), SITE(194870), t288579, uint32_t(6)); }); });
} }
for (Walk t288580(listed({Value(0.5), Value(0.74)})); t288580.next();) { Value y_118143 = t288580.now();
(void)({ const Value t288581 = p2_118140; ({ const Value t288582[] = {listed({listed({Value(0.0), y_118143}), listed({Value(L5_118136), y_118143})}), TX(17163), Value(0.008)}; invoke(t288581, NM(117), SITE(194871), t288582, uint32_t(3)); }); });
}
(void)({ const Value t288583 = p2_118140; ({ const Value t288584[] = {Value((L5_118136 - 0.95)), Value(0.42), Value(function(w21723, "", 1, {}, 2))}; invoke(t288583, NM(638), SITE(194872), t288584, uint32_t(3)); }); });
return undefined;
}
// play 181839
Value w21757(const Call& c) { (void)c;   const Value d_118242 = c.fn->held_()[0];  Value c2_118244 = c[0]; 
return f6402(c2_118244, d_118242);
}
// function 181940
Value w21776(const Call& c) { Globals& G = *now_; (void)c;   const Value o_118275 = c.fn->held_()[0];  Value p2_118277 = c[0]; 
return ({ const Value t288879[] = {p2_118277, o_118275}; call(G.hung_2505, undefined, t288879, uint32_t(2)); });
}
// function 183621
Value w21926(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118704 = c[0]; 
const Value t289784 = c2_118704; needObject(t289784); Value P15_118705 = get(t289784, NM(892), SITE(195717)); Value x_118706 = add(get(get(get(P15_118705, NM(81), SITE(195718)), NM(891), SITE(195719)), NM(7), SITE(195720)), Value(0.5)); Value w_118707 = ({ const Value t289785[] = {TX(3161), get(P15_118705, NM(690), SITE(195721)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t289785, uint32_t(3)); });
(void)({ const Value t289788 = ({ const Value t289786 = w_118707; ({ const Value t289787[] = {add(x_118706, Value(0.4)), Value(1.15), made(SHAPE(182), {TX(3365)})}; invoke(t289786, NM(1136), SITE(195722), t289787, uint32_t(3)); }); }); ({ const Value t289789[] = {Value((-1.0))}; invoke(t289788, NM(169), SITE(195723), t289789, uint32_t(1)); }); });
Value t0_118708 = get(w_118707, NM(174), SITE(195724)); Value SHUT2_118709 = add(t0_118708, Value(1.9));
(void)({ const Value t289796 = ({ const Value t289794 = ({ const Value t289792 = ({ const Value t289790 = w_118707; ({ const Value t289791[] = {TX(1238), Value(2.6)}; invoke(t289790, NM(1140), SITE(195725), t289791, uint32_t(2)); }); }); ({ const Value t289793[] = {TX(1137), Value(1.4)}; invoke(t289792, NM(1140), SITE(195726), t289793, uint32_t(2)); }); }); ({ const Value t289795[] = {get(P15_118705, NM(690), SITE(195727)), Value(1.15)}; invoke(t289794, NM(1136), SITE(195728), t289795, uint32_t(2)); }); }); invoke(t289796, NM(101), SITE(195729), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118707, NM(174), SITE(195730)), Value(array()), listed({listed({SHUT2_118709, TX(568), Value(0.0), Value(0.2)})}), Value(function(w21927, "at", 1, {w_118707, SHUT2_118709, t0_118708, x_118706}, 2))});
}
// drift 184311
Value w22031(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_118971 = c[0]; 
return Value(({ double t290544 = ({ Value t290542 = ({ Value t290541 = ({ double t290538 = ({ Value t290537 = get(v_118971, NM(123), SITE(196374)); (num(t290537) - num(get(v_118971, NM(442), SITE(196375)))); }); add(Value(t290538), get(get(v_118971, NM(779), SITE(196376)), NM(140), SITE(196377))); }); add(t290541, ({ const Value t290540 = ({ const Value t290539 = get(get(v_118971, NM(2220), SITE(196378)), NM(4438), SITE(196379)); truthy(t290539) ? t290539 : get(get(v_118971, NM(2220), SITE(196380)), NM(4439), SITE(196381)); }); truthy(t290540) ? t290540 : Value(0.0); })); }); (num(t290542) - num(get(get(v_118971, NM(2220), SITE(196382)), NM(4048), SITE(196383)))); }); (t290544 - num(({ const Value t290543 = v_118971; invoke(t290543, NM(2989), SITE(196384), nullptr, uint32_t(0)); }))); }));
}
// function 184490
Value w22046(const Call& c) { (void)c;     Value id_119012 = c[0]; Value n3_119013 = c[1]; 
return made(SHAPE(3020), {id_119012, Value((truthy(n3_119013) ? 38.0 : 8.5))});
}
// buy 185543
Value w22243(const Call& c) { Globals& G = *now_; (void)c;     Value d_119550 = c[0]; 
return made(SHAPE(2974), {TX(15850), listed({({ const Value t292455[] = {d_119550, Value(function(w22244, "", 1, {d_119550}, 2)), Value(16.2)}; call(G.scene2_6399, undefined, t292455, uint32_t(3)); })})});
}
// hourOf2 185754
Value w22269(const Call& c) { (void)c;     Value e_119626 = c[0]; 
Value k_119627 = get(e_119626, NM(544), SITE(198377));
return (truthy(k_119627) ? Value(Jmod(num(({ Value t292597 = get(k_119627, NM(140), SITE(198378)); add(t292597, Value(({ Value t292596 = get(k_119627, NM(655), SITE(198379)); (num(t292596) * (truthy(get(e_119626, NM(1177), SITE(198383))) ? (Jmax(0.0, (num(get(e_119626, NM(15), SITE(198380))) - 1.0)) + 0.4) : Jmax(0.0, (num(lengthOf(get(e_119626, NM(2104), SITE(198381)), SITE(198382))) - 1.0)))); }))); })), 24.0)) : ({ 0.0; undefined; }));
}
// engine 185832
Value w22281(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value on14_119650 = c[0]; 
return ({ Value t292655; t292655 = ({ const Value t292656 = get(self, NM(4045), SITE(198449)); const Value t292657 = get(t292656, NM(2001), SITE(198450)); if (t292657.none()) goto L292654; ({ const Value t292658[] = {on14_119650}; call(t292657, t292656, t292658, uint32_t(1)); }); }); L292654: t292655; });
}
// function 186487
Value w22384(const Call& c) { (void)c;   const double o_120066 = num(c.fn->held_()[0]);  Value h4_120068 = c[0]; 
return ({ const Value t293671 = add(TX(10), ({ const Value t293669 = Value(double(i32((num(({ const Value t293668[] = {h4_120068, Value(16.0)}; call(global(NM(414), SITE(199024)), undefined, t293668, uint32_t(2)); })) * o_120066)) | i32(0.0))); ({ const Value t293670[] = {Value(16.0)}; invoke(t293669, NM(1202), SITE(199025), t293670, uint32_t(1)); }); })); ({ const Value t293672[] = {Value((-2.0))}; invoke(t293671, NM(74), SITE(199026), t293672, uint32_t(1)); }); });
}
// tap 186821
Value w22426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_120204 = c[0]; 
if (!truthy(element(get(self, NM(4458), SITE(199334)), id_120204))) {
return undefined;
}
if (!looseEqual(get(self, NM(1435), SITE(199335)), null)) {
return undefined;
}
if (equal(get(self, NM(220), SITE(199336)), id_120204)) {
{
if ((equal(id_120204, TX(3345)) && !truthy(get(self, NM(757), SITE(199337))))) {
{
(void)({ const double t294118 = 0.0; set(self, NM(1435), Value(t294118), SITE(199338)); t294118; });
(void)({ Value t294120; t294120 = ({ const Value t294121 = get(get(self, NM(3876), SITE(199339)), NM(1122), SITE(199340)); if (t294121.none()) goto L294119; invoke(t294121, NM(4436), SITE(199341), nullptr, uint32_t(0)); }); L294119: t294120; });
(void)({ const double t294122 = 99.0; set(self, NM(4045), Value(t294122), SITE(199342)); t294122; });
(void)({ Value t294124; t294124 = ({ const Value t294125 = get(get(self, NM(3876), SITE(199343)), NM(1122), SITE(199344)); if (t294125.none()) goto L294123; ({ const Value t294126[] = {TX(4825), Value((-7.0)), Value(0.8), Value(function(w22427, "", 0, {}, 2)), null, Value(object())}; invoke(t294125, NM(1112), SITE(199345), t294126, uint32_t(6)); }); }); L294123: t294124; });
return undefined;
}
}
(void)({ const Value t294127 = self; ({ const Value t294128[] = {id_120204}; invoke(t294127, NM(2038), SITE(199346), t294128, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t294129 = self; ({ const Value t294130[] = {id_120204}; invoke(t294129, NM(1591), SITE(199347), t294130, uint32_t(1)); }); });
return undefined;
}
// function 187090
Value w22455(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_120297 = c.fn->held_()[0]; const Value b_120298 = c.fn->held_()[1];  Value p2_120306 = c[0]; 
return ({ const Value t294489 = q2_120297; ({ const Value t294490[] = {p2_120306, b_120298, get(self, NM(473), SITE(199736))}; invoke(t294489, NM(456), SITE(199737), t294490, uint32_t(3)); }); });
}
// box11 187120
Value f22457(Value a2_120330, Value b_120331, Value c3_120332, Value d_120333, Value col_120334, Value x_120312) { Globals& G = *now_; 
(void)({ const Value t294597 = col_120334; set(x_120312, NM(27), t294597, SITE(199854)); t294597; });
(void)({ const Value t294598 = x_120312; ({ const Value t294599[] = {a2_120330, b_120331, c3_120332, d_120333}; invoke(t294598, NM(46), SITE(199855), t294599, uint32_t(4)); }); });
(void)({ const Value t294600 = G.INK18_6494; set(x_120312, NM(289), t294600, SITE(199856)); t294600; });
(void)({ const double t294601 = 1.0; set(x_120312, NM(290), Value(t294601), SITE(199857)); t294601; });
(void)({ const Value t294602 = x_120312; ({ const Value t294603[] = {a2_120330, b_120331, c3_120332, d_120333}; invoke(t294602, NM(607), SITE(199858), t294603, uint32_t(4)); }); });
return undefined;
}
// make6 187834
Value f22550(Value w_120753, double d_120752, double h4_120754) { 
Value c2_120756 = ({ const Value t295560 = global(NM(5), SITE(200610)); ({ const Value t295561[] = {TX(19)}; invoke(t295560, NM(41), SITE(200611), t295561, uint32_t(1)); }); });
(void)({ const double t295562 = Jround((num(w_120753) * d_120752)); set(c2_120756, NM(29), Value(t295562), SITE(200612)); t295562; });
(void)({ const double t295563 = Jround((h4_120754 * d_120752)); set(c2_120756, NM(42), Value(t295563), SITE(200613)); t295563; });
return c2_120756;
}
// arm 187869
Value w22553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_120767 = get(get(self, NM(892), SITE(200629)), NM(1520), SITE(200630)); Value t_120768 = get(self, NM(174), SITE(200631));
if (((!truthy(lengthOf(H7_120767, SITE(200632))) || less(t_120768, element(({ const Value t295591 = H7_120767; ({ const Value t295592[] = {Value((-1.0))}; invoke(t295591, NM(81), SITE(200633), t295592, uint32_t(1)); }); }), 0.0), 3)) || less(t_120768, element(element(H7_120767, 0.0), 0.0), 0))) {
return null;
}
double i_120769 = 0.0;
while ((({ double t295593 = i_120769; (t295593 < (num(lengthOf(H7_120767, SITE(200634))) - 2.0)); }) && less(element(element(H7_120767, (i_120769 + 1.0)), 0.0), t_120768, 2))) {
(i_120769 = (i_120769 + 1.0));
}
Value a2_120770 = element(H7_120767, i_120769); Value b_120771 = element(H7_120767, (i_120769 + 1.0)); Value u_120772 = ({ const Value t295594[] = {Value(({ double t295596 = (num(t_120768) - num(element(a2_120770, 0.0))); (t295596 / Jmax(0.001, ({ Value t295595 = element(b_120771, 0.0); (num(t295595) - num(element(a2_120770, 0.0))); }))); }))}; call(G.ease30_6523, undefined, t295594, uint32_t(1)); }); Value x_120773 = ({ const Value t295597[] = {element(a2_120770, 1.0), element(b_120771, 1.0), u_120772}; call(G.mix35_6522, undefined, t295597, uint32_t(3)); }); double arc2_120774 = ((((std::fabs(({ Value t295598 = element(a2_120770, 1.0); (num(t295598) - num(element(b_120771, 1.0))); })) > 0.1) && less(element(a2_120770, 1.0), Value(1.0), 0)) && less(element(b_120771, 1.0), Value(1.0), 0)) ? (0.1 * std::sin((num(u_120772) * M_PI))) : 0.0);
return made(SHAPE(3081), {x_120773, add(({ const Value t295599[] = {element(a2_120770, 2.0), element(b_120771, 2.0), u_120772}; call(G.mix35_6522, undefined, t295599, uint32_t(3)); }), Value(arc2_120774)), element(a2_120770, 3.0), element(({ const Value t295600[] = {get(get(self, NM(892), SITE(200635)), NM(425), SITE(200636)), t_120768}; call(G.last2_6540, undefined, t295600, uint32_t(2)); }), 1.0)});
}
// text 187877
Value w22554(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120775 = c[0]; Value s2_120776 = c[1]; Value a2_120777 = c[2]; Value b_120778 = c[3]; Value size2_120779 = c[4]; Value w_120780 = c[5]; Value col_120781 = c[6]; Value t295601 = c[7]; if (t295601.undef()) t295601 = Value(600.0); Value bold_120782 = t295601; 
Value x_120783 = get(p_120775, NM(7), SITE(200637));
(void)({ const Value t295602 = glue({bold_120782, TX(12071)}); set(x_120783, NM(26), t295602, SITE(200638)); t295602; });
double wide4_120784 = ((num(get(({ const Value t295603 = x_120783; ({ const Value t295604[] = {s2_120776}; invoke(t295603, NM(28), SITE(200639), t295604, uint32_t(1)); }); }), NM(29), SITE(200640))) / 20.0) * num(size2_120779));
(void)({ const Value t295605 = p_120775; ({ const Value t295606[] = {s2_120776, a2_120777, b_120778, (less(Value(wide4_120784), w_120780, 1) ? Value(((num(size2_120779) * num(w_120780)) / wide4_120784)) : size2_120779), col_120781, TX(11), bold_120782}; invoke(t295605, NM(174), SITE(200641), t295606, uint32_t(7)); }); });
return undefined;
}
// live 188972
Value w22704(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121390 = c.fn->held_()[0];  Value p_121398 = c[0]; Value t_121399 = c[1]; 
(void)({ const Value t297180 = p_121398; ({ const Value t297181[] = {Value(0.5), Value(0.02), Value(function(w22705, "", 1, {q2_121390}, 2))}; invoke(t297180, NM(638), SITE(201532), t297181, uint32_t(3)); }); });
(void)({ const Value t297182[] = {p_121398, Value(2.55), TX(3161), made(SHAPE(3100), {t_121399, (less(t_121399, Value(3.4), 0) ? TX(1080) : TX(635)), Value((less(t_121399, Value(3.4), 0) ? (-1.0) : 1.0))})}; call(G.man2_6577, undefined, t297182, uint32_t(4)); });
(void)({ const Value t297183[] = {p_121398, Value(3.75), TX(3155), made(SHAPE(3101), {add(t_121399, Value(1.0)), Value((-1.0)), TX(637)})}; call(G.man2_6577, undefined, t297183, uint32_t(4)); });
return undefined;
}
// oil 189260
Value w22753(const Call& c) { (void)c;     Value q2_121529 = c[0]; 
return made(SHAPE(3093), {Value(10.2), Value(8.6), listed({TX(3336), Value(6.6), Value(14.5)}), listed({Value(242.0), Value(238.0), Value(228.0)}), listed({listed({Value(0.1), TX(4683), Value((-4.0)), Value(0.1)}), listed({Value(3.2), TX(1442), Value((-3.0)), Value(0.3)}), listed({Value(4.6), TX(4825), Value((-2.0)), Value(0.3), Value(0.0), Value(5.6)}), listed({Value(0.0), TX(4705), Value((-14.0)), Value(0.8), Value(0.8)})}), Value(function(w22754, "live", 2, {q2_121529}, 2))});
}
// function 189583
Value w22808(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_121670 = c.fn->held_()[0];  Value p2_121671 = c[0]; 
return ({ const Value t297949[] = {p2_121671, made(SHAPE(1035), {c2_121670})}; call(G.mug_2465, undefined, t297949, uint32_t(2)); });
}
// at19 189805
Value f22846(double sx_121761, Value f3_121762, Value p_121738, double X_121740, double Y_121741) { 
return ({ const Value t298255 = p_121738; ({ const Value t298256[] = {Value(X_121740), Value(Y_121741), f3_121762, Value(0.0), Value(sx_121761), Value(1.0)}; invoke(t298255, NM(638), SITE(201939), t298256, uint32_t(6)); }); });
}
// function 190287
Value w22893(const Call& c) { Globals& G = *now_; (void)c;   const Value o_121964 = c.fn->held_()[0];  Value p2_121965 = c[0]; 
(void)({ const Value t298595 = p2_121965; ({ const Value t298596[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.7), TX(17470)}; invoke(t298595, NM(61), SITE(202179), t298596, uint32_t(5)); }); });
(void)({ const Value t298597[] = {p2_121965, Value((-1.1)), Value(2.2), Value(2.7), TX(18143), Value(0.22)}; call(G.planks3_6598, undefined, t298597, uint32_t(6)); });
(void)({ const Value t298598 = p2_121965; ({ const Value t298599[] = {Value((-1.35)), Value(2.7), Value(2.7), Value(1.5), TX(17858)}; invoke(t298598, NM(61), SITE(202180), t298599, uint32_t(5)); }); });
(void)({ const Value t298600 = p2_121965; ({ const Value t298601[] = {Value((-1.2)), Value(3.0), Value(2.4), Value(0.85), (truthy(get(o_121964, NM(66), SITE(202181))) ? TX(4427) : TX(18144))}; invoke(t298600, NM(61), SITE(202182), t298601, uint32_t(5)); }); });
for (Walk t298602(listed({Value((-0.6)), Value(0.0), Value(0.6)})); t298602.next();) { Value x_121966 = t298602.now();
(void)({ const Value t298603 = p2_121965; ({ const Value t298604[] = {Value((num(x_121966) - 0.03)), Value(3.0), Value(0.06), Value(0.85), TX(18145), Value(0.0)}; invoke(t298603, NM(61), SITE(202183), t298604, uint32_t(6)); }); });
}
(void)({ const Value t298605 = p2_121965; ({ const Value t298606[] = {listed({listed({Value((-1.55)), Value(4.2)}), listed({Value(1.55), Value(4.2)}), listed({Value(1.2), Value(4.6)}), listed({Value((-1.2)), Value(4.6)})}), TX(4785)}; invoke(t298605, NM(124), SITE(202184), t298606, uint32_t(2)); }); });
(void)({ const Value t298607 = p2_121965; ({ const Value t298608[] = {Value((-0.03)), Value(4.6), Value(0.06), Value(0.7), TX(1843)}; invoke(t298607, NM(61), SITE(202185), t298608, uint32_t(5)); }); });
(void)({ const Value t298609 = p2_121965; ({ const Value t298610[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(1.9), TX(1876)}; invoke(t298609, NM(61), SITE(202186), t298610, uint32_t(5)); }); });
if (!truthy(get(o_121964, NM(294), SITE(202187)))) {
{
(void)({ Arr* t298611 = array(5); t298611->push(p2_121965); t298611->push(Value(0.0)); t298611->push(Value(2.32)); t298611->push(Value(0.29)); spread(t298611, ({ const Value t298612 = get(o_121964, NM(507), SITE(202188)); truthy(t298612) ? t298612 : listed({Value(10.0), Value(0.0)}); })); const Value t298611r = call(G.clockface_6641, undefined, t298611->a, uint32_t(t298611->n)); keep(t298611); t298611r; });
}
}
(void)({ const Value t298613 = p2_121965; ({ const Value t298614[] = {TX(4462), Value(0.0), Value(2.78), Value(0.2), TX(18146)}; invoke(t298613, NM(174), SITE(202189), t298614, uint32_t(5)); }); });
return undefined;
}
// live 190474
Value w22928(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_122077 = c.fn->held_()[0];  Value p_122090 = c[0]; Value t_122091 = c[1]; Value q2_122092 = c[2]; 
if (truthy(kind3_122077)) {
{
double a2_122093 = 3.7;
(void)({ const Value t298902 = p_122090; ({ const Value t298903[] = {Value(a2_122093), Value(2.3), Value(0.5), Value(0.06)}; invoke(t298902, NM(239), SITE(202328), t298903, uint32_t(4)); }); });
(void)({ const Value t298904[] = {p_122090, made(SHAPE(1201), {Value(59.0), Value(0.0)}), Value(a2_122093), Value(1.0)}; call(G.auto_6581, undefined, t298904, uint32_t(4)); });
(void)({ const Value t298905[] = {p_122090, Value(a2_122093), t_122091}; call(G.chalk_6658, undefined, t298905, uint32_t(3)); });
}
} else {
{
Value c2_122094 = ({ const Value t298906[] = {q2_122092, made(SHAPE(1222), {Value(59.0)}), get(p_122090, NM(152), SITE(202329))}; call(G.sheeted_6602, undefined, t298906, uint32_t(3)); });
(void)({ const Value t298907 = p_122090; ({ const Value t298908[] = {Value(3.7), Value(2.4), Value(0.5), Value(0.06)}; invoke(t298907, NM(239), SITE(202330), t298908, uint32_t(4)); }); });
(void)({ const Value t298909 = get(p_122090, NM(7), SITE(202331)); invoke(t298909, NM(35), SITE(202332), nullptr, uint32_t(0)); });
(void)({ const Value t298910 = get(p_122090, NM(7), SITE(202333)); ({ const Value t298911[] = {Value(3.7), Value(0.0)}; invoke(t298910, NM(187), SITE(202334), t298911, uint32_t(2)); }); });
(void)({ const Value t298912 = get(p_122090, NM(7), SITE(202335)); ({ const Value t298913[] = {Value((1.0 / num(get(p_122090, NM(152), SITE(202336))))), Value(((-1.0) / num(get(p_122090, NM(152), SITE(202337)))))}; invoke(t298912, NM(188), SITE(202338), t298913, uint32_t(2)); }); });
(void)({ const Value t298914 = get(p_122090, NM(7), SITE(202339)); ({ const Value t298915[] = {c2_122094, Value(((-num(get(c2_122094, NM(29), SITE(202340)))) / 2.0)), Value(({ double t298916 = (-num(get(c2_122094, NM(42), SITE(202341)))); (t298916 + (0.06 * num(get(p_122090, NM(152), SITE(202342))))); }))}; invoke(t298914, NM(47), SITE(202343), t298915, uint32_t(3)); }); });
(void)({ const Value t298917 = get(p_122090, NM(7), SITE(202344)); invoke(t298917, NM(40), SITE(202345), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t298918 = q2_122092; ({ const Value t298919[] = {p_122090, t_122091, TX(3493), Value(5.95), made(SHAPE(1574), {Value((-1.0)), TX(637)})}; invoke(t298918, NM(2205), SITE(202346), t298919, uint32_t(5)); }); });
return undefined;
}
// FAR15 191478
Value w23090(const Call& c) { Globals& G = *now_; (void)c;     Value p_122478 = c[0]; Value w_122479 = c[1]; Value h4_122480 = c[2]; Value t300182 = c[3]; if (t300182.undef()) t300182 = Value(object()); Value o_122481 = t300182; 
double y_122482 = (num(h4_122480) * num(({ const Value t300183 = get(o_122481, NM(8), SITE(202892)); !t300183.none() ? t300183 : Value(0.4); }))); Value k_122483 = ({ const Value t300184 = get(o_122481, NM(152), SITE(202893)); truthy(t300184) ? t300184 : Value(0.36); });
(void)({ Arr* t300185 = array(4); t300185->push(p_122478); t300185->push(w_122479); t300185->push(h4_122480); spread(t300185, ({ const Value t300186 = get(o_122481, NM(544), SITE(202894)); truthy(t300186) ? t300186 : listed({TX(18200), TX(18201)}); })); const Value t300185r = call(G.night10_6586, undefined, t300185->a, uint32_t(t300185->n)); keep(t300185); t300185r; });
if (truthy(get(o_122481, NM(2525), SITE(202895)))) {
(void)({ const Value t300187[] = {p_122478, w_122479, h4_122480, Value((y_122482 + 0.3)), get(o_122481, NM(2525), SITE(202896))}; call(G.stars_6634, undefined, t300187, uint32_t(5)); });
}
if (truthy(get(o_122481, NM(501), SITE(202897)))) {
(void)({ const Value t300188 = p_122478; ({ const Value t300189[] = {Value((num(element(get(o_122481, NM(501), SITE(202898)), 0.0)) * num(w_122479))), add(Value(y_122482), element(get(o_122481, NM(501), SITE(202899)), 1.0)), Value(0.5), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8)}; invoke(t300188, NM(470), SITE(202900), t300189, uint32_t(5)); }); });
}
(void)({ const Value t300190 = p_122478; ({ const Value t300191[] = {Value(0.0), Value(y_122482), Value(function(w23091, "", 1, {w_122479, k_122483, o_122481}, 2)), Value(0.0), k_122483}; invoke(t300190, NM(638), SITE(202901), t300191, uint32_t(5)); }); });
(void)({ const Value t300192 = p_122478; ({ const Value t300193[] = {Value((-0.1)), Value((-0.2)), add(w_122479, Value(0.2)), Value((y_122482 + 0.22)), ({ const Value t300194 = get(o_122481, NM(57), SITE(202902)); truthy(t300194) ? t300194 : TX(17862); }), Value(0.0)}; invoke(t300192, NM(61), SITE(202903), t300193, uint32_t(6)); }); });
if (!equal(get(o_122481, NM(670), SITE(202904)), Value(0.0))) {
{
(void)({ const Value t300195 = p_122478; ({ const Value t300196[] = {listed({listed({Value((-0.1)), Value((y_122482 - 0.05))}), listed({add(w_122479, Value(0.1)), Value((y_122482 - 0.02))}), listed({add(w_122479, Value(0.1)), Value((y_122482 - 0.2))}), listed({Value((-0.1)), Value((y_122482 - 0.3))})}), ({ const Value t300197 = get(o_122481, NM(670), SITE(202905)); truthy(t300197) ? t300197 : TX(18202); }), Value(0.0)}; invoke(t300195, NM(124), SITE(202906), t300196, uint32_t(3)); }); });
(void)({ const Value t300198 = p_122478; ({ const Value t300199[] = {listed({listed({Value((-0.1)), Value((y_122482 - 0.05))}), listed({add(w_122479, Value(0.1)), Value((y_122482 - 0.02))})}), TX(18203), Value(0.008)}; invoke(t300198, NM(117), SITE(202907), t300199, uint32_t(3)); }); });
}
}
return undefined;
}
// function 191578
Value w23115(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122565 = c.fn->held_()[0];  Value p_122566 = c[0]; Value w_122567 = c[1]; Value h4_122568 = c[2]; 
(void)({ const Value t300357[] = {p_122566, w_122567, h4_122568, ({ Obj* t300358 = object(3); t300358->put(NM(8), Value(0.3)); t300358->put(NM(152), Value(0.34)); copyInto(t300358, (equal(get(q2_122565, NM(1137), SITE(202978)), TX(3232)) ? made(SHAPE(3190), {listed({TX(18434), TX(18435)}), TX(18436)}) : made(SHAPE(3191), {listed({TX(18437), TX(18438)}), listed({TX(18439), TX(18440)}), TX(18441), TX(18442), TX(18443), listed({Value(0.86), Value(0.1)})}))); Value{t300358}; })}; call(G.FAR15_6674, undefined, t300357, uint32_t(4)); });
return undefined;
}
// finger 191678
Value w23136(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122633 = c[0]; 
return ({ const Value t300522[] = {Value(0.78), Value(0.0), Value(function(w23137, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(214.0), Value(214.0), Value(216.0)}), listed({listed({Value(0.5), TX(4247), Value((-8.0)), Value(0.5)}), listed({Value(1.4), TX(4722), Value((-16.0)), Value(0.5)})}), Value(function(w23138, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300522, uint32_t(4)); });
}
// function 191823
Value w23166(const Call& c) { Globals& G = *now_; (void)c;   const Value t_122730 = c.fn->held_()[0];  Value p2_122734 = c[0]; Value h4_122735 = c[1]; 
return ({ const Value t300807[] = {p2_122734, add(element(h4_122735, 0.0), Value(0.1)), element(h4_122735, 1.0), Value(0.95), t_122730, Value(1.0)}; call(G.helmet2_6681, undefined, t300807, uint32_t(6)); });
}
// function 192154
Value w23237(const Call& c) { Globals& G = *now_; (void)c;     Value p_122950 = c[0]; Value w_122951 = c[1]; Value h4_122952 = c[2]; 
(void)({ const Value t301311[] = {p_122950, w_122951, h4_122952, made(SHAPE(3063), {Value(0.4)})}; call(G.FAR15_6674, undefined, t301311, uint32_t(4)); });
for (Walk t301312(listed({listed({TX(3160), Value(0.1), made(SHAPE(636), {TX(1400)})}), listed({TX(3637), Value(0.3), made(SHAPE(2115), {TX(18598), TX(18599), TX(18600)})}), listed({TX(3161), Value(0.5), made(SHAPE(636), {TX(1400)})}), listed({TX(15234), Value(0.7), made(SHAPE(230), {Value(0.86)})}), listed({TX(3637), Value(0.87), made(SHAPE(3211), {TX(18601), TX(2722), TX(17203), Value(1.0), Value(0.7)})}), listed({TX(14976), Value(1.05), made(SHAPE(636), {TX(4998)})}), listed({TX(3637), Value(1.23), made(SHAPE(481), {TX(18602), TX(18603), TX(18604), TX(18033)})}), listed({TX(15140), Value(1.41), Value(object())}), listed({TX(3248), Value(1.6), made(SHAPE(636), {TX(1400)})}), listed({TX(3637), Value(1.8), made(SHAPE(3212), {TX(18605), TX(18606), Value(1.0), TX(17858)})}), listed({TX(3637), Value(2.0), made(SHAPE(2115), {TX(18607), TX(18608), TX(4779)})})})); t301312.next();) { const Value t301313 = listOf(t301312.now()); Value who3_122953 = element(t301313, 0.0); Value a2_122954 = element(t301313, 1.0); Value o_122955 = element(t301313, 2.0);
(void)({ const Value t301314 = p_122950; ({ const Value t301315[] = {a2_122954, Value((num(h4_122952) * 0.225)), Value(function(w23238, "", 1, {who3_122953, a2_122954, o_122955}, 2)), Value(0.0), Value(0.235)}; invoke(t301314, NM(638), SITE(203424), t301315, uint32_t(5)); }); });
}
(void)({ const Value t301316 = p_122950; ({ const Value t301317[] = {Value((-0.1)), Value((num(h4_122952) * 0.2)), add(w_122951, Value(0.2)), Value((num(h4_122952) * 0.4)), TX(18609), Value(0.0)}; invoke(t301316, NM(61), SITE(203425), t301317, uint32_t(6)); }); });
(void)({ const Value t301318 = p_122950; ({ const Value t301319[] = {Value((-0.1)), Value((num(h4_122952) * 0.2)), add(w_122951, Value(0.2)), Value((num(h4_122952) * 0.12)), TX(17862), Value(0.0)}; invoke(t301318, NM(61), SITE(203426), t301319, uint32_t(6)); }); });
return undefined;
}
// LINE5 192760
Value w23332(const Call& c) { (void)c;     Value l_123211 = c[0]; Value w_123212 = c[1]; Value h4_123213 = c[2]; Value pad3_123214 = c[3]; Value flat12_123215 = c[4]; 
Value xs_123216 = ({ const Value t302143 = l_123211; ({ const Value t302144[] = {Value(function(w23333, "", 1, {}, 2))}; invoke(t302143, NM(16), SITE(204153), t302144, uint32_t(1)); }); }); Value ys_123217 = ({ const Value t302145 = l_123211; ({ const Value t302146[] = {Value(function(w23334, "", 1, {}, 2))}; invoke(t302145, NM(16), SITE(204154), t302146, uint32_t(1)); }); }); double x02_123218 = num(({ const Value t302147 = global(NM(14), SITE(204155)); ({ Arr* t302148 = array(1); spread(t302148, xs_123216); const Value t302148r = invoke(t302147, NM(134), SITE(204156), t302148->a, uint32_t(t302148->n)); keep(t302148); t302148r; }); })); double y02_123219 = num(({ const Value t302149 = global(NM(14), SITE(204157)); ({ Arr* t302150 = array(1); spread(t302150, ys_123217); const Value t302150r = invoke(t302149, NM(134), SITE(204158), t302150->a, uint32_t(t302150->n)); keep(t302150); t302150r; }); })); double k_123220 = (truthy(flat12_123215) ? 1.0 : ({ double t302157 = ({ double t302153 = (num(w_123212) - (2.0 * num(pad3_123214))); (t302153 / Jmax(0.000001, (num(({ const Value t302151 = global(NM(14), SITE(204159)); ({ Arr* t302152 = array(1); spread(t302152, xs_123216); const Value t302152r = invoke(t302151, NM(130), SITE(204160), t302152->a, uint32_t(t302152->n)); keep(t302152); t302152r; }); })) - x02_123218))); }); Jmin(t302157, ({ double t302156 = (num(h4_123213) - (2.0 * num(pad3_123214))); (t302156 / Jmax(0.000001, (num(({ const Value t302154 = global(NM(14), SITE(204161)); ({ Arr* t302155 = array(1); spread(t302155, ys_123217); const Value t302155r = invoke(t302154, NM(130), SITE(204162), t302155->a, uint32_t(t302155->n)); keep(t302155); t302155r; }); })) - y02_123219))); })); }));
return ({ const Value t302158 = l_123211; ({ const Value t302159[] = {Value(function(w23335, "", 1, {pad3_123214, Value(x02_123218), Value(k_123220), Value(y02_123219)}, 2))}; invoke(t302158, NM(16), SITE(204163), t302159, uint32_t(1)); }); });
}
// who 192831
Value w23364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_123309 = c[0]; Value k_123310 = c[1]; 
Value h4_123311 = get(self, NM(140), SITE(204373));
return glue({TX(18717), get(p_123309, NM(532), SITE(204374)), TX(18718), k_123310, TX(18719), ({ const Value t302377[] = {get(get(p_123309, NM(425), SITE(204375)), NM(91), SITE(204376))}; call(h4_123311, undefined, t302377, uint32_t(1)); }), TX(14839), ({ const Value t302378[] = {({ const Value t302379[] = {get(p_123309, NM(532), SITE(204377))}; call(G.carName_5773, undefined, t302379, uint32_t(1)); })}; call(h4_123311, undefined, t302378, uint32_t(1)); }), (truthy(get(p_123309, NM(717), SITE(204381))) ? glue({TX(2835), ({ const Value t302380[] = {({ const Value t302383 = ({ const Value t302381 = get(p_123309, NM(717), SITE(204378)); ({ const Value t302382[] = {TX(18720), TX(2)}; invoke(t302381, NM(1662), SITE(204379), t302382, uint32_t(2)); }); }); ({ const Value t302384[] = {TX(2877), TX(18721)}; invoke(t302383, NM(1662), SITE(204380), t302384, uint32_t(2)); }); })}; call(h4_123311, undefined, t302380, uint32_t(1)); })}) : TX(2)), TX(18722), ({ const Value t302385[] = {get(get(p_123309, NM(425), SITE(204382)), NM(49), SITE(204383))}; call(h4_123311, undefined, t302385, uint32_t(1)); }), TX(18723)});
}
// live 193334
Value w23460(const Call& c) { Globals& G = *now_; (void)c;   const double W9_123665 = num(c.fn->held_()[0]); const double b0_123668 = num(c.fn->held_()[1]); const double bed3_123664 = num(c.fn->held_()[2]); const double X_123669 = num(c.fn->held_()[3]); const Value q2_123662 = c.fn->held_()[4]; const Value l_123663 = c.fn->held_()[5]; const Value pull2_123667 = c.fn->held_()[6];  Value p_123670 = c[0]; Value t_123671 = c[1]; 
double s2_123672 = (num(t_123671) * 5.4);
{ double a2_123675 = ((2.0 - Jmod(s2_123672, 4.2)) - 4.2);
for (; (a2_123675 < (W9_123665 + 2.0)); (void)(a2_123675 = (a2_123675 + 4.2))) {
{
(void)({ const Value t303116 = p_123670; ({ const Value t303117[] = {Value(a2_123675), Value(G.FAR16_6711), Value(0.07), Value(0.62), TX(18858), Value(0.0)}; invoke(t303116, NM(61), SITE(204764), t303117, uint32_t(6)); }); });
(void)({ const Value t303118 = p_123670; ({ const Value t303119[] = {Value(a2_123675), Value((G.FAR16_6711 + 0.42)), Value(0.07), Value(0.1), TX(18789), Value(0.0)}; invoke(t303118, NM(61), SITE(204765), t303119, uint32_t(6)); }); });
}
} }

(void)({ const Value t303120 = p_123670; ({ const Value t303121[] = {Value((b0_123668 + (bed3_123664 / 2.0))), Value((bed3_123664 * 0.56)), Value(0.5), Value(0.07)}; invoke(t303120, NM(239), SITE(204766), t303121, uint32_t(4)); }); });

(void)({ const Value t303122 = p_123670; ({ const Value t303123[] = {Value(b0_123668), Value((0.5 + f23461(0.0, MISSING, t_123671))), Value(bed3_123664), Value(0.13), TX(1843), G.INK23_6705, Value(0.014)}; invoke(t303122, NM(61), SITE(204767), t303123, uint32_t(7)); }); });
(void)({ const Value t303124 = p_123670; ({ const Value t303125[] = {Value(b0_123668), Value((0.55 + f23461(0.0, MISSING, t_123671))), Value(0.07), Value(0.1), TX(6105), Value(0.0)}; invoke(t303124, NM(61), SITE(204768), t303125, uint32_t(6)); }); });
{ double a2_123682 = (b0_123668 + 0.3);
for (; (a2_123682 < X_123669); (void)(a2_123682 = (a2_123682 + 0.5))) {
(void)({ const Value t303127 = p_123670; ({ const Value t303128[] = {Value(a2_123682), Value((0.505 + f23461(0.0, MISSING, t_123671))), Value(0.25), Value(0.035), TX(18177), Value(0.0)}; invoke(t303127, NM(61), SITE(204769), t303128, uint32_t(6)); }); });
} }
for (Walk t303129(listed({Value((b0_123668 + (bed3_123664 * 0.36))), Value(((b0_123668 + (bed3_123664 * 0.36)) + 0.66))})); t303129.next();) { Value a2_123683 = t303129.now();
(void)f23462(a2_123683, 0.27, undefined, p_123670, s2_123672);
}
(void)({ const Value t303130 = p_123670; ({ const Value t303131[] = {Value((b0_123668 + (bed3_123664 / 2.0))), Value((0.63 + f23461(1.0, MISSING, t_123671))), Value(function(w23463, "", 1, {q2_123662}, 2))}; invoke(t303130, NM(638), SITE(204770), t303131, uint32_t(3)); }); });
for (Walk t303132(listed({Value(((b0_123668 + (bed3_123664 / 2.0)) - (num(l_123663) * 0.42))), Value(((b0_123668 + (bed3_123664 / 2.0)) + (num(l_123663) * 0.42)))})); t303132.next();) { Value a2_123685 = t303132.now();
(void)({ const Value t303133 = p_123670; ({ const Value t303134[] = {listed({listed({a2_123685, Value((0.63 + f23461(1.0, MISSING, t_123671)))}), listed({add(a2_123685, Value((less(a2_123685, Value((b0_123668 + (bed3_123664 / 2.0))), 0) ? (-0.15) : 0.15))), Value((0.6 + f23461(0.0, MISSING, t_123671)))})}), TX(18859), Value(0.03)}; invoke(t303133, NM(496), SITE(204771), t303134, uint32_t(3)); }); });
}
if (truthy(get(q2_123662, NM(2161), SITE(204772)))) {
(void)({ const Value t303135[] = {p_123670, t_123671, Value(((b0_123668 + (bed3_123664 / 2.0)) + (num(l_123663) * 0.3))), Value(1.35), Value(6.0), Value(0.5), Value(0.2), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.3), Value((-1.2)), Value(0.7)}; call(G.smoke5_6584, undefined, t303135, uint32_t(11)); });
}
(void)({ const Value t303136 = p_123670; ({ const Value t303137[] = {Value((X_123669 + 1.9)), Value(2.1), Value(0.5), Value(0.07)}; invoke(t303136, NM(239), SITE(204773), t303137, uint32_t(4)); }); });
(void)({ const Value t303138 = p_123670; ({ const Value t303139[] = {listed({listed({Value((X_123669 - 0.05)), Value((0.56 + f23461(0.0, MISSING, t_123671)))}), listed({Value((X_123669 + 0.55)), Value(0.52)})}), TX(5932), Value(0.07)}; invoke(t303138, NM(496), SITE(204774), t303139, uint32_t(3)); }); });
(void)({ const Value t303140 = p_123670; ({ const Value t303141[] = {Value((X_123669 + 0.45)), Value(f23461(5.0, MISSING, t_123671)), Value(function(w23464, "", 1, {pull2_123667, t_123671, q2_123662, p_123670, Value(s2_123672)}, 2))}; invoke(t303140, NM(638), SITE(204775), t303141, uint32_t(3)); }); });
return undefined;
}
// coatIn 193563
Value w23499(const Call& c) { (void)c;     Value v_123774 = c[0]; 
return (truthy(({ const Value t303413 = regex(TX(6775), ""); ({ const Value t303414[] = {v_123774}; invoke(t303413, NM(72), SITE(204932), t303414, uint32_t(1)); }); })) ? Value(num(v_123774)) : v_123774);
}
// function 194269
Value w23674(const Call& c) { Globals& G = *now_; (void)c;     Value x_124133 = c[0]; 
return glue({TX(19109), (truthy(get(x_124133, NM(2322), SITE(206456))) ? TX(14094) : TX(2)), TX(5098), ({ const Value t304846[] = {get(x_124133, NM(174), SITE(206457))}; call(G.h3_6769, undefined, t304846, uint32_t(1)); }), TX(2804)});
}
// function 194272
Value w23677(const Call& c) { Globals& G = *now_; (void)c;     const Value t304852 = listOf(c[0]); Value n3_124136 = element(t304852, 0.0); Value y_124137 = element(t304852, 1.0); 
return glue({TX(19111), (truthy(y_124137) ? TX(2613) : TX(2)), TX(5098), ({ const Value t304853[] = {n3_124136}; call(G.h3_6769, undefined, t304853, uint32_t(1)); }), TX(66)});
}
// function 194331
Value w23716(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_124203 = c.fn->held_()[0]; const Value main_124204 = c.fn->held_()[1]; const Value v_124201 = c.fn->held_()[2];  Value g_124209 = c[0]; Value k_124210 = c[1]; 
if (!looseEqual(get(g_124209, NM(1396), SITE(206740)), null)) {
{
(void)({ const Value t305118 = out10_124203; ({ const Value t305119[] = {glue({(truthy(get(g_124209, NM(107), SITE(206742))) ? glue({TX(19168), ({ const Value t305120[] = {get(g_124209, NM(107), SITE(206741))}; call(G.h3_6769, undefined, t305120, uint32_t(1)); }), TX(2849)}) : TX(2)), TX(19169), ({ const Value t305123 = ({ const Value t305121 = get(g_124209, NM(2183), SITE(206743)); ({ const Value t305122[] = {Value(function(w23717, "", 1, {g_124209, self}, 2))}; invoke(t305121, NM(16), SITE(206744), t305122, uint32_t(1)); }); }); ({ const Value t305124[] = {TX(2)}; invoke(t305123, NM(17), SITE(206745), t305124, uint32_t(1)); }); }), TX(2849)})}; invoke(t305118, NM(2), SITE(206746), t305119, uint32_t(1)); }); });
return undefined;
}
}
Value l_124211 = ({ const Value t305125 = get(g_124209, NM(2183), SITE(206747)); ({ const Value t305126[] = {Value(function(w23718, "", 1, {main_124204}, 2))}; invoke(t305125, NM(70), SITE(206748), t305126, uint32_t(1)); }); });
if (equal(get(g_124209, NM(83), SITE(206749)), TX(2744))) {
{
Value c2_124215 = element(l_124211, 0.0);
(void)({ const Value t305127 = out10_124203; ({ const Value t305128[] = {glue({TX(19170), Value((num(({ const Value t305129 = get(self, NM(100), SITE(206750)); ({ const Value t305130[] = {c2_124215}; invoke(t305129, NM(2), SITE(206751), t305130, uint32_t(1)); }); })) - 1.0)), TX(18649), ({ const Value t305131[] = {get(g_124209, NM(107), SITE(206752))}; call(G.h3_6769, undefined, t305131, uint32_t(1)); }), TX(6835), ({ const Value t305132[] = {g_124209}; call(G.pic3_6762, undefined, t305132, uint32_t(1)); }), TX(17624), ({ const Value t305133[] = {get(g_124209, NM(39), SITE(206753))}; call(G.h3_6769, undefined, t305133, uint32_t(1)); }), TX(66), (truthy(get(g_124209, NM(1070), SITE(206755))) ? ({ const Value t305134[] = {get(g_124209, NM(1070), SITE(206754))}; call(G.bars6_6775, undefined, t305134, uint32_t(1)); }) : TX(2)), TX(5149)})}; invoke(t305127, NM(2), SITE(206756), t305128, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(g_124209, NM(83), SITE(206757)), TX(4932))) {
{
(void)({ const Value t305135 = out10_124203; ({ const Value t305136[] = {glue({TX(19171), ({ const Value t305137[] = {get(g_124209, NM(107), SITE(206758))}; call(G.h3_6769, undefined, t305137, uint32_t(1)); }), TX(19172), ({ const Value t305138[] = {get(g_124209, NM(1146), SITE(206759))}; call(G.h3_6769, undefined, t305138, uint32_t(1)); }), TX(19173), ({ const Value t305139[] = {g_124209}; call(G.pic3_6762, undefined, t305139, uint32_t(1)); }), TX(19174), ({ const Value t305140[] = {get(g_124209, NM(39), SITE(206760))}; call(G.h3_6769, undefined, t305140, uint32_t(1)); }), TX(19045)})}; invoke(t305135, NM(2), SITE(206761), t305136, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(get(g_124209, NM(1991), SITE(206762)))) {
{
Value x_124216 = ({ const Value t305141 = self; ({ const Value t305142[] = {({ Value t305145 = ({ Value t305144 = get(v_124201, NM(2185), SITE(206763)); add(t305144, ({ const Value t305143 = get(v_124201, NM(532), SITE(206764)); !t305143.none() ? t305143 : TX(2); })); }); add(t305145, get(g_124209, NM(107), SITE(206765))); }), get(g_124209, NM(107), SITE(206766)), ({ const Value t305146 = get(g_124209, NM(526), SITE(206767)); truthy(t305146) ? t305146 : TX(2); }), get(g_124209, NM(39), SITE(206768)), Value(function(w23719, "", 0, {l_124211, self}, 2)), Value(true)}; invoke(t305141, NM(4511), SITE(206769), t305142, uint32_t(6)); }); });
if (truthy(({ Value t305148; t305148 = ({ const Value t305150 = ({ Value t305149 = get(v_124201, NM(2186), SITE(206770)); element(t305149, (num(k_124210) - 1.0)); }); if (t305150.none()) goto L305147; get(t305150, NM(1991), SITE(206771)); }); L305147: t305148; }))) {
(void)({ double t305156 = (num(lengthOf(out10_124203, SITE(206774))) - 1.0); ({ const Value t305155 = add(add(({ const Value t305153 = ({ const Value t305151 = out10_124203; ({ const Value t305152[] = {Value((-1.0))}; invoke(t305151, NM(81), SITE(206772), t305152, uint32_t(1)); }); }); ({ const Value t305154[] = {Value(0.0), Value((-6.0))}; invoke(t305153, NM(74), SITE(206773), t305154, uint32_t(2)); }); }), x_124216), TX(2849)); put(out10_124203, Value(t305156), t305155); t305155; }); });
} else {
(void)({ const Value t305157 = out10_124203; ({ const Value t305158[] = {glue({TX(18692), x_124216, TX(2849)})}; invoke(t305157, NM(2), SITE(206775), t305158, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t305160 = ({ const Value t305159 = get(g_124209, NM(39), SITE(206776)); truthy(t305159) ? t305159 : lengthOf(l_124211, SITE(206777)); }); truthy(t305160) ? t305160 : get(g_124209, NM(885), SITE(206778)); }))) {
(void)({ const Value t305161 = out10_124203; ({ const Value t305162[] = {({ const Value t305163 = self; ({ const Value t305164[] = {g_124209, l_124211}; invoke(t305163, NM(488), SITE(206779), t305164, uint32_t(2)); }); })}; invoke(t305161, NM(2), SITE(206780), t305162, uint32_t(1)); }); });
}
}
return undefined;
}
// function 195206
Value w23801(const Call& c) { Globals& G = *now_; (void)c;     Value e_124342 = c[0]; 
Value x_124343 = get(get(get(e_124342, NM(3895), SITE(207317)), NM(105), SITE(207318)), NM(7), SITE(207319));
if (truthy(({ Value t305745; t305745 = ({ const Value t305746 = x_124343; if (t305746.none()) goto L305744; ({ const Value t305747[] = {TX(19253)}; invoke(t305746, NM(201), SITE(207320), t305747, uint32_t(1)); }); }); L305744: t305745; }))) {
return ({ const Value t305748[] = {x_124343}; call(G.afterHeat_7161, undefined, t305748, uint32_t(1)); });
}
if (equal(x_124343, TX(5051))) {
{
(void)f6879(TX(609), undefined);
(void)({ const Value t305749 = G.garage2_7135; invoke(t305749, NM(4522), SITE(207321), nullptr, uint32_t(0)); });
}
}
if (equal(x_124343, TX(14255))) {
{
(void)f6832();
(void)f6852();
}
}
if (equal(x_124343, TX(5042))) {
(void)f6852();
}
if (equal(x_124343, TX(19254))) {
{
(void)({ const Value t305750 = G.evening2_7047; invoke(t305750, NM(101), SITE(207322), nullptr, uint32_t(0)); });
return f6852();
}
}
if (equal(x_124343, TX(5101))) {
(void)f6879(TX(5101), undefined);
}
if (equal(x_124343, TX(3302))) {
(void)f6879(TX(5101), Value(true));
}
if (equal(x_124343, TX(2613))) {
(void)({ const bool t305752 = true; set(({ const Value t305751[] = {TX(5066)}; call(G.__6783, undefined, t305751, uint32_t(1)); }), NM(1167), Value(t305752), SITE(207323)); t305752; });
}
return undefined;
}
// owe 195402
Value w23819(const Call& c) { Globals& G = *now_; (void)c;     Value b_124380 = c[0]; 
(void)(G.owed_6887 = b_124380);
(void)({ const Value t305903[] = {Value(function(w23820, "", 0, {}, 2)), Value(80.0)}; call(global(NM(223), SITE(207459)), undefined, t305903, uint32_t(2)); });
return undefined;
}
// upDown 195536
Value w23833(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t306032 = true; set(G.S43_6810, NM(1878), Value(t306032), SITE(207612)); t306032; });
(void)(G.footOnly_6896 = ({ const Value t306033 = call(G.pro_6895, undefined, nullptr, uint32_t(0)); !truthy(t306033) ? t306033 : call(G.starts_6898, undefined, nullptr, uint32_t(0)); }));
if (truthy(({ const Value t306034 = call(G.pro_6895, undefined, nullptr, uint32_t(0)); !truthy(t306034) ? t306034 : Value(less(get(get(G.host4_6791, NM(219), SITE(207613)), NM(38), SITE(207614)), Value(0.0), 3)); }))) {
{
(void)(G.byUp_6899 = 1.0);
(void)call(G.foot7_6903, undefined, nullptr, uint32_t(0));
Value t_124401 = get(G.host4_6791, NM(219), SITE(207615));
(void)({ const Value t306035[] = {G.inT_6897}; call(global(NM(1335), SITE(207616)), undefined, t306035, uint32_t(1)); });
if (((((equal(get(t_124401, NM(38), SITE(207617)), Value(0.0)) && !truthy(get(t_124401, NM(2608), SITE(207618)))) && less(get(t_124401, NM(2543), SITE(207619)), Value(0.0), 1)) && (std::fabs(num(get(t_124401, NM(1992), SITE(207620)))) < 3.0)) && !less(get(t_124401, NM(1913), SITE(207621)), Value(1.0), 1))) {
(void)(G.inT_6897 = ({ const Value t306036[] = {Value(function(w23834, "", 0, {}, 2)), Value(130.0)}; call(global(NM(223), SITE(207622)), undefined, t306036, uint32_t(2)); }));
}
}
} else {
(void)({ const Value t306037 = G.host4_6791; ({ const Value t306038[] = {TX(5200), made(SHAPE(107), {Value(1.0)})}; invoke(t306037, NM(2539), SITE(207623), t306038, uint32_t(2)); }); });
}
return undefined;
}
// showName 196343
Value w23956(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306627 = get(G.body2_6784, NM(18), SITE(208188)); ({ const Value t306628[] = {TX(14094)}; invoke(t306627, NM(307), SITE(208189), t306628, uint32_t(1)); }); });
(void)({ const Value t306629[] = {G.namedT_7027}; call(global(NM(1335), SITE(208190)), undefined, t306629, uint32_t(1)); });
(void)(G.namedT_7027 = ({ const Value t306630[] = {Value(function(w23957, "", 0, {}, 2)), Value(3000.0)}; call(global(NM(223), SITE(208191)), undefined, t306630, uint32_t(2)); }));
return undefined;
}
// function 196372
Value w23958(const Call& c) { Globals& G = *now_; (void)c;     Value side8_124506 = c[0]; 
return (truthy(G.hello_7031) ? ({ const Value t306633 = G.hello_7031; ({ const Value t306634[] = {side8_124506}; invoke(t306633, NM(2625), SITE(208194), t306634, uint32_t(1)); }); }) : ({ const Value t306635 = G.tour_7129; ({ const Value t306636[] = {side8_124506}; invoke(t306635, NM(2625), SITE(208195), t306636, uint32_t(1)); }); }));
}
// function 196441
Value w23989(const Call& c) { Globals& G = *now_; (void)c;   const Value v_124567 = c.fn->held_()[0];  Value e_124568 = c[0]; 
return ({ const Value t306761[] = {element(e_124568, 0.0), v_124567}; call(G.isOn_7052, undefined, t306761, uint32_t(2)); });
}
// function 196487
Value w24010(const Call& c) { Globals& G = *now_; (void)c;     Value d_124604 = c[0]; 
return glue({TX(19430), get(d_124604, NM(80), SITE(208413)), TX(5155), (truthy(get(d_124604, NM(219), SITE(208414))) ? TX(2613) : TX(2)), TX(18649), ({ const Value t306912[] = {get(d_124604, NM(91), SITE(208415))}; call(G.esc3_7071, undefined, t306912, uint32_t(1)); }), TX(14839), (truthy(get(d_124604, NM(2085), SITE(208423))) ? ({ const Value t306913[] = {({ const Value t306918 = ({ Value t306915; t306915 = ({ const Value t306917 = ({ const Value t306916[] = {get(d_124604, NM(2085), SITE(208416))}; call(G.summary2_6764, undefined, t306916, uint32_t(1)); }); if (t306917.none()) goto L306914; get(t306917, NM(49), SITE(208417)); }); L306914: t306915; }); truthy(t306918) ? t306918 : TX(2); })}; call(G.esc3_7071, undefined, t306913, uint32_t(1)); }) : (truthy(get(d_124604, NM(219), SITE(208422))) ? TX(19431) : add(TX(19432), (truthy(get(d_124604, NM(81), SITE(208421))) ? ({ const Value t306920 = ({ const Value t306919[] = {get(d_124604, NM(81), SITE(208418))}; construct(global(NM(745), SITE(208419)), t306919, uint32_t(1)); }); ({ const Value t306921[] = {TX(1820), made(SHAPE(3291), {TX(19433), TX(14292)})}; invoke(t306920, NM(4532), SITE(208420), t306921, uint32_t(2)); }); }) : TX(5077))))), TX(18996)});
}
// put6 196623
Value w24072(const Call& c) { Globals& G = *now_; (void)c;     Value o_124699 = c[0]; 
for (Walk t307325(({ const Value t307327 = global(NM(50), SITE(208770)); ({ const Value t307328[] = {o_124699}; invoke(t307327, NM(71), SITE(208771), t307328, uint32_t(1)); }); })); t307325.next();) { const Value t307326 = listOf(t307325.now()); Value k_124700 = element(t307326, 0.0); Value v_124701 = element(t307326, 1.0);
{
(void)({ const Value t307329 = v_124701; put(G.S43_6810, k_124700, t307329); t307329; });
(void)({ const Value t307330 = G.store4_5170; ({ const Value t307331[] = {k_124700, v_124701}; invoke(t307330, NM(76), SITE(208772), t307331, uint32_t(2)); }); });
}
}
return undefined;
}
// gauges 197223
Value w24148(const Call& c) { Globals& G = *now_; (void)c;      
return G.S43_6810;
}
// chosenIn 197350
Value w24195(const Call& c) { Globals& G = *now_; (void)c;     Value n3_124807 = c[0]; 
Value l_124808 = ({ const Value t307989[] = {n3_124807}; call(G.coursesIn_7142, undefined, t307989, uint32_t(1)); });
return ({ const Value t307992 = ({ const Value t307990 = l_124808; ({ const Value t307991[] = {Value(function(w24196, "", 1, {n3_124807}, 2))}; invoke(t307990, NM(208), SITE(209343), t307991, uint32_t(1)); }); }); truthy(t307992) ? t307992 : element(l_124808, 0.0); });
}
void endOf24() {}
extern const Place PLACES24[] = {{(const void*)f70, "loads.js:42 t"},
{(const void*)f154, "carlines.js:75 lean"},
{(const void*)w167, "carforms.js:385 function"},
{(const void*)f192, "bones.js:31 dir"},
{(const void*)f259, "carart.js:1393 opened"},
{(const void*)w357, "carart.js:1639 function"},
{(const void*)f379, "flow.js:8 stream"},
{(const void*)w408, "mould.js:37 ellipse"},
{(const void*)w427, "germanykit.js:12 lines"},
{(const void*)f575, "germanyland.js:81 hut2"}, {(const void*)w575, "germanyland.js:81 hut2"},
{(const void*)w686, "road.js:168 function"},
{(const void*)w809, "gallery.js:17 function"},
{(const void*)w838, "townfolk.js:50 function"},
{(const void*)f878, "roadfine.js:49 bust"},
{(const void*)w1029, "figure.js:211 paper"},
{(const void*)w1157, "wildkin.js:65 function"},
{(const void*)w1257, "roadstop.js:35 rect"},
{(const void*)w1372, "stationlocal.js:65 function"},
{(const void*)w1439, "stationlocal.js:110 function"},
{(const void*)g1471, "stationlocal.js:127 function"}, {(const void*)w1471, "stationlocal.js:127 function"},
{(const void*)w1492, "stationlocal.js:139 function"},
{(const void*)g1514, "stationlocal.js:154 moonhop"}, {(const void*)w1514, "stationlocal.js:154 moonhop"},
{(const void*)w1528, "stationlocal.js:163 function"},
{(const void*)g1721, "stationrest.js:58 function"}, {(const void*)w1721, "stationrest.js:58 function"},
{(const void*)g1821, "stationplays.js:25 poo"}, {(const void*)w1821, "stationplays.js:25 poo"},
{(const void*)g1822, "stationplays.js:26 pickup"}, {(const void*)w1822, "stationplays.js:26 pickup"},
{(const void*)g1835, "stationmoon.js:9 bound"}, {(const void*)w1835, "stationmoon.js:9 bound"},
{(const void*)g1874, "stationmoon.js:26 function"}, {(const void*)w1874, "stationmoon.js:26 function"},
{(const void*)f1941, "roadsky.js:54 col"}, {(const void*)w1941, "roadsky.js:54 col"},
{(const void*)f1950, "africabeasts.js:98 trunk3"},
{(const void*)f2001, "clouds.js:213 heaven"},
{(const void*)f2020, "clouds.js:294 flash"},
{(const void*)f2182, "roadpaint.js:68 rim1"}, {(const void*)w2182, "roadpaint.js:68 rim1"},
{(const void*)w2206, "roadpaint.js:79 function"},
{(const void*)f2293, "roadview.js:273 at19"},
{(const void*)f2326, "roadview.js:400 band7"},
{(const void*)w2380, "roadview.js:494 function"},
{(const void*)f2480, "roadview.js:671 jag"},
{(const void*)f2670, "roadview.js:340 open11"}, {(const void*)w2670, "roadview.js:340 open11"},
{(const void*)w2676, "roadview.js:344 function"},
{(const void*)w2678, "roadview.js:362 function"},
{(const void*)w2765, "alpsland.js:76 r"},
{(const void*)w2779, "tow.js:10 function"},
{(const void*)w2907, "nevadaland.js:145 function"},
{(const void*)f3122, "asiaview.js:146 h4"},
{(const void*)w3133, "asiaview.js:170 function"},
{(const void*)w3168, "asiaview.js:429 function"},
{(const void*)f3267, "africaplaces.js:108 r4"}, {(const void*)w3267, "africaplaces.js:108 r4"},
{(const void*)f3463, "mooncity.js:62 r4"},
{(const void*)w3830, "japantokyo.js:62 function"},
{(const void*)f3992, "japansights.js:75 commuter"},
{(const void*)w3995, "japansights.js:83 function"},
{(const void*)w4246, "gorge.js:62 function"},
{(const void*)w4247, "gorge.js:62 function"},
{(const void*)f4289, "sown.js:23 hang"},
{(const void*)f4322, "terraces.js:6 want"},
{(const void*)w4366, "roofs.js:156 wall3"},
{(const void*)w4382, "portal.js:37 function"},
{(const void*)w4614, "form3.js:102 function"},
{(const void*)w4625, "form3.js:113 function"},
{(const void*)f4640, "form3.js:152 hw"},
{(const void*)f4655, "form3.js:159 uv"},
{(const void*)f4676, "form3.js:134 uv"}, {(const void*)w4676, "form3.js:134 uv"},
{(const void*)f4733, "houses.js:15 settle"},
{(const void*)w4800, "storypeople.js:13 function"},
{(const void*)w4803, "storypeople.js:16 function"},
{(const void*)w4840, "meet.js:41 function"},
{(const void*)w4882, "meet.js:103 function"},
{(const void*)f4928, "lines.js:8 q2"},
{(const void*)f4974, "cliffs.js:15 Y"},
{(const void*)f4982, "wetland.js:24 clump"},
{(const void*)w5003, "wetland.js:27 function"},
{(const void*)w5046, "skin.js:30 function"},
{(const void*)w5148, "solid.js:73 f3"},
{(const void*)w5205, "solid.js:105 function"},
{(const void*)w5271, "solid.js:163 function"},
{(const void*)w5292, "rows.js:10 function"},
{(const void*)w5336, "rear.js:56 function"},
{(const void*)f5359, "fork.js:28 soft9"},
{(const void*)f5411, "names.js:8 rename"},
{(const void*)f5508, "board.js:79 at19"},
{(const void*)f5622, "builder.js:21 keepOld"},
{(const void*)w5629, "builder.js:40 engine"},
{(const void*)w5664, "builder.js:98 function"},
{(const void*)w5712, "story.js:588 keeps"},
{(const void*)w5785, "career.js:267 decide"},
{(const void*)w5838, "career.js:424 function"},
{(const void*)f5898, "career.js:731 nextRound"},
{(const void*)w6048, "shoprudy.js:31 function"},
{(const void*)w6070, "shoprudy.js:39 function"},
{(const void*)w6147, "shopunder.js:47 function"},
{(const void*)w6207, "shopollie.js:129 function"},
{(const void*)w6246, "shopdrive.js:36 function"},
{(const void*)w6299, "shophome.js:56 function"},
{(const void*)w6409, "shopshed.js:184 view"},
{(const void*)w6415, "shopshed.js:191 at"},
{(const void*)w6522, "shopshed.js:296 function"},
{(const void*)w6937, "shim.js:2 getContext"},
{(const void*)w7011, "draw.js:124 function"},
{(const void*)w7195, "dials2.js:64 function"},
{(const void*)w7213, "dials2.js:122 live"},
{(const void*)w7271, "dials2.js:280 max"},
{(const void*)w7411, "dials.js:111 zone"},
{(const void*)w7418, "dials.js:124 small"},
{(const void*)w7479, "dials.js:220 live"},
{(const void*)w7528, "dials.js:344 back"},
{(const void*)w7542, "dials.js:379 function"},
{(const void*)w7576, "dials.js:414 live"},
{(const void*)w7649, "dials.js:551 function"},
{(const void*)w7741, "clocks.js:215 function"},
{(const void*)w7790, "clocks.js:301 scale"},
{(const void*)w7878, "noise.js:2 S2"},
{(const void*)w7923, "motion.js:48 step"},
{(const void*)w7981, "paint.js:89 draw"},
{(const void*)w8273, "traffic.js:391 function"},
{(const void*)w8394, "traffic.js:606 lid"},
{(const void*)w8402, "traffic.js:612 front"},
{(const void*)w8403, "traffic.js:615 first"},
{(const void*)w8436, "traffic.js:658 first"},
{(const void*)w8437, "traffic.js:660 back"},
{(const void*)w8465, "eight.js:13 function"},
{(const void*)w8562, "bones.js:5 unit2"},
{(const void*)w8612, "dusk.js:32 function"},
{(const void*)w8614, "dusk.js:32 function"},
{(const void*)w8616, "dusk.js:32 function"},
{(const void*)w8655, "carart.js:1455 knobs"},
{(const void*)w8687, "carart.js:1498 vivid"},
{(const void*)f8709, "young.js:7 at19"},
{(const void*)w8741, "young.js:118 draw"},
{(const void*)w8919, "street.js:532 dash"},
{(const void*)w8930, "icons.js:9 shell2"},
{(const void*)f8981, "icons.js:495 X"},
{(const void*)w8984, "icons.js:520 rear"},
{(const void*)w9102, "cars2.js:385 draw"},
{(const void*)w9140, "hoods.js:11 pale"},
{(const void*)w9310, "eight.js:74 after"},
{(const void*)w9320, "icons.js:2 speaker3"},
{(const void*)w9325, "icons.js:22 door"},
{(const void*)w9345, "cars2.js:9 door"},
{(const void*)w9375, "blades.js:55 paneOf"},
{(const void*)w9396, "mould.js:11 hush"},
{(const void*)w9412, "germanykit.js:68 mirrorPx"},
{(const void*)w9500, "germanyview.js:86 VINES"},
{(const void*)w9586, "germanydom.js:54 before"},
{(const void*)w9792, "alpsview.js:61 function"},
{(const void*)w9812, "alpsview.js:80 function"},
{(const void*)w9928, "germanysights.js:102 bastion"},
{(const void*)w10040, "germanyland.js:164 gate"},
{(const void*)w10099, "germanylittles.js:41 pickers"},
{(const void*)w10118, "germanylittles.js:74 tram"},
{(const void*)w10135, "germanylittles.js:101 function"},
{(const void*)w10165, "europe.js:56 species"},
{(const void*)w10205, "groves.js:16 function"},
{(const void*)w10214, "roadside.js:18 postOff"},
{(const void*)w10322, "townside.js:49 function"},
{(const void*)w10367, "shadows.js:11 rings"},
{(const void*)w10540, "roadyard.js:20 lat"},
{(const void*)f10563, "roadyard.js:84 at19"},
{(const void*)w10573, "roadclose.js:13 lane"},
{(const void*)w10603, "roadclose.js:93 constructor"},
{(const void*)w10689, "roadhand.js:54 rail"},
{(const void*)w10746, "roadpast.js:11 constructor"},
{(const void*)w10750, "roadpast.js:19 over"},
{(const void*)w10773, "roadcount.js:30 within2"},
{(const void*)w10816, "traffic.js:94 function"},
{(const void*)w10889, "roadage.js:55 end"},
{(const void*)w10890, "roadage.js:56 section"},
{(const void*)w10892, "roadage.js:58 function"},
{(const void*)w10960, "roadage.js:152 function"},
{(const void*)w10980, "roadage.js:174 bumps"},
{(const void*)w11054, "figure.js:75 aim"},
{(const void*)w11108, "figure.js:130 creep"},
{(const void*)w11280, "roadstop.js:92 function"},
{(const void*)w11291, "roadstop.js:113 step"},
{(const void*)w11318, "roadstop.js:148 move"},
{(const void*)w11335, "roadstop.js:189 function"},
{(const void*)w11384, "stationwild.js:5 function"},
{(const void*)w11543, "stationlife.js:76 q2"},
{(const void*)f11563, "stationlife.js:106 z"},
{(const void*)w11612, "stationlife.js:165 cap"},
{(const void*)w11616, "stationlife.js:173 vac"},
{(const void*)w11633, "stationlife.js:183 spot"},
{(const void*)w11647, "stationlife.js:201 function"},
{(const void*)f11657, "stationlife.js:213 at19"},
{(const void*)w11674, "stationlife.js:229 function"},
{(const void*)w11937, "cloudpaint.js:188 function"},
{(const void*)w12164, "weatherview.js:84 function"},
{(const void*)w12197, "weatherview.js:177 stones"},
{(const void*)w12320, "shopwrecks.js:62 function"},
{(const void*)w12338, "shopwrecks.js:83 plan"},
{(const void*)w12439, "skytable.js:5 un"},
{(const void*)w12443, "light.js:10 mixc3"},
{(const void*)w12527, "roadview.js:137 firBig"},
{(const void*)w12669, "alpsvillage.js:57 function"},
{(const void*)w12699, "alpsland.js:19 dolomites"},
{(const void*)w12793, "alpslittles.js:40 applecrates"},
{(const void*)w12804, "alpslittles.js:56 function"},
{(const void*)w12841, "alps.js:65 function"},
{(const void*)w12902, "nevadaview.js:46 cottonwood"},
{(const void*)w12948, "nevadaview.js:235 function"},
{(const void*)w12949, "nevadaview.js:235 function"},
{(const void*)w12972, "nevadaview.js:271 longhorns"},
{(const void*)w13222, "nevadasights.js:79 function"},
{(const void*)w13256, "nevadasights.js:122 boneyard"},
{(const void*)w13306, "nevadalittles.js:12 out5"},
{(const void*)w13347, "nevadalittles.js:63 redjeeps"},
{(const void*)w13379, "nevadalittles.js:103 boatramp"},
{(const void*)w13390, "nevadalittles.js:116 aspencarving"},
{(const void*)w13458, "nevadacity.js:8 cars3"},
{(const void*)w13681, "africalittles.js:65 maizewomen"},
{(const void*)w13740, "africaview.js:27 function"},
{(const void*)w13854, "africamarket.js:6 function"},
{(const void*)w13885, "africamarket.js:31 tea"},
{(const void*)w13906, "africamarket.js:47 bikes"},
{(const void*)w13939, "asiaview.js:30 rice"},
{(const void*)f13969, "asiaview.js:59 put7"},
{(const void*)w13971, "asiaview.js:61 function"},
{(const void*)w13991, "asiaview.js:65 function"},
{(const void*)w14137, "asiaplaces.js:27 plain5"},
{(const void*)w14310, "africaplaces.js:172 function"},
{(const void*)w14396, "africa.js:70 species"},
{(const void*)w14397, "africa.js:72 dry"},
{(const void*)w14470, "asiabazaar.js:52 back2"},
{(const void*)w14486, "asiabazaar.js:66 phsar"},
{(const void*)w14493, "asiabazaar.js:75 tapthe"},
{(const void*)w14553, "asia.js:156 function"},
{(const void*)w14581, "floridaview.js:30 baldcypress"},
{(const void*)w14621, "floridaview.js:166 function"},
{(const void*)w14688, "floridaview.js:246 photographer"},
{(const void*)w14739, "floridaview.js:351 room"},
{(const void*)f14745, "floridaview.js:353 mat5"},
{(const void*)w14921, "floridaplaces.js:288 launchcrowd"},
{(const void*)w14986, "florida.js:46 function"},
{(const void*)w15057, "moonplace.js:27 domeAt"},
{(const void*)w15089, "moonstamp.js:35 step2"},
{(const void*)w15234, "mooncity.js:15 top"},
{(const void*)w15255, "mooncity.js:90 PLAY2"},
{(const void*)w15260, "mooncity.js:123 more"},
{(const void*)w15318, "moonlockview.js:25 door"},
{(const void*)w15359, "moonsights.js:15 printer"},
{(const void*)w15389, "moonstation.js:37 function"},
{(const void*)f15394, "moonstation.js:62 H7"}, {(const void*)w15394, "moonstation.js:62 H7"},
{(const void*)w15470, "dreamview.js:146 oldrover"},
{(const void*)w15524, "japankit.js:16 bon"},
{(const void*)w15544, "japankit.js:55 function"},
{(const void*)w15553, "japankit.js:82 chochin"},
{(const void*)w15559, "japankit.js:89 sugi"},
{(const void*)w15600, "japantokyo.js:10 lookAt2"},
{(const void*)w15669, "japansights.js:12 trees"},
{(const void*)w15698, "japanplaces.js:36 function"},
{(const void*)w15756, "japanplaces.js:94 tetra"},
{(const void*)w16048, "stamps.js:43 tree"},
{(const void*)w16270, "sites.js:27 box"},
{(const void*)w16295, "sites.js:63 mobile"},
{(const void*)w16322, "sites.js:102 power"},
{(const void*)w16329, "sites.js:113 sheet"},
{(const void*)w16356, "sites.js:142 drums"},
{(const void*)w16396, "sites.js:216 function"},
{(const void*)w16504, "moon.js:17 function"},
{(const void*)w16525, "moon.js:42 leave"},
{(const void*)f16531, "moon.js:48 g"},
{(const void*)w16658, "moon.js:152 function"},
{(const void*)w16825, "houses.js:8 function"},
{(const void*)w16828, "meet.js:1 LANE"},
{(const void*)w16896, "meet.js:76 boards10"},
{(const void*)w16964, "scene.js:69 lowOf"},
{(const void*)f17133, "scene.js:277 q42"},
{(const void*)w17179, "scene.js:312 function"},
{(const void*)w17233, "scene.js:384 function"},
{(const void*)w17317, "sky.js:73 function"},
{(const void*)w17333, "pen.js:25 f"},
{(const void*)w17338, "pen.js:29 grad"},
{(const void*)w17438, "fleet.js:16 nobody"},
{(const void*)w17597, "folk.js:30 function"},
{(const void*)w17604, "yard.js:24 past"},
{(const void*)w17681, "fall.js:33 begin"},
{(const void*)w17725, "view.js:19 function"},
{(const void*)w17816, "view.js:175 function"},
{(const void*)w17937, "heat.js:8 constructor"},
{(const void*)w18057, "scene.js:424 rest"},
{(const void*)w18067, "scene.js:495 towing"},
{(const void*)w18217, "strip.js:15 event"},
{(const void*)w18285, "profile.js:4 mine3"},
{(const void*)w18309, "names.js:6 called"},
{(const void*)w18355, "garage.js:76 again"},
{(const void*)w18392, "body.js:19 recent"},
{(const void*)w18537, "evening.js:30 choose"},
{(const void*)w18572, "crowd.js:28 roar"},
{(const void*)w18595, "crowd.js:140 function"},
{(const void*)w18611, "crowd.js:207 stir"},
{(const void*)w18664, "crowd.js:285 function"},
{(const void*)w18894, "surroundlife.js:211 function"},
{(const void*)w18961, "surround.js:94 function"},
{(const void*)w18986, "surround.js:120 function"},
{(const void*)w19033, "surround.js:163 function"},
{(const void*)w19109, "surround.js:262 function"},
{(const void*)w19186, "station.js:142 function"},
{(const void*)w19319, "announcer.js:78 function"},
{(const void*)w19330, "announcer.js:85 has"},
{(const void*)w19344, "announcer.js:98 function"},
{(const void*)w19351, "announcer.js:103 function"},
{(const void*)w19356, "announcer.js:107 write"},
{(const void*)f19392, "stage.js:45 say6"},
{(const void*)w19456, "venue.js:14 constructor"},
{(const void*)w19593, "board.js:39 to2"},
{(const void*)w19720, "reins.js:55 space"},
{(const void*)w19777, "tour.js:37 rare"},
{(const void*)w19833, "tour.js:162 hard"},
{(const void*)w19854, "tour.js:226 function"},
{(const void*)w19896, "tour.js:300 function"},
{(const void*)w19947, "hello.js:25 function"},
{(const void*)w20045, "pad.js:82 rumble"},
{(const void*)w20052, "rumble.js:12 still"},
{(const void*)w20076, "others.js:20 fill"},
{(const void*)w20169, "story.js:68 then"},
{(const void*)w20254, "story.js:229 lines"},
{(const void*)w20297, "story.js:294 act"},
{(const void*)w20462, "career.js:81 the"},
{(const void*)w20499, "career.js:204 wearOf"},
{(const void*)w20559, "career.js:314 feelAt"},
{(const void*)w20596, "career.js:409 function"},
{(const void*)w20618, "career.js:466 function"},
{(const void*)w20650, "career.js:494 text"},
{(const void*)w20656, "career.js:496 title"},
{(const void*)w20760, "career.js:593 broke"},
{(const void*)w20998, "career.js:1048 function"},
{(const void*)w21046, "career.js:1075 short"},
{(const void*)w21147, "shoprudy.js:67 function"},
{(const void*)w21157, "shoprudy.js:70 function"},
{(const void*)w21186, "shopcar.js:33 function"},
{(const void*)w21293, "shopollie.js:5 S35"},
{(const void*)w21298, "shopollie.js:13 rest3"},
{(const void*)w21367, "shopollie.js:112 function"},
{(const void*)w21429, "shopollie.js:184 function"},
{(const void*)w21430, "shopollie.js:185 function"},
{(const void*)w21486, "shopdrive.js:1 things"},
{(const void*)w21538, "shophome.js:12 function"},
{(const void*)w21601, "shophome.js:98 function"},
{(const void*)w21722, "shopshed.js:83 function"},
{(const void*)w21757, "shopshed.js:113 play"},
{(const void*)w21776, "shopshed.js:160 function"},
{(const void*)w21926, "shoplife.js:45 function"},
{(const void*)w22031, "shopsound.js:54 drift"},
{(const void*)w22046, "shop.js:22 function"},
{(const void*)w22243, "shopdeal.js:106 buy"},
{(const void*)w22269, "shopbig.js:61 hourOf2"},
{(const void*)w22281, "shopfilm.js:26 engine"},
{(const void*)w22384, "firstplaces.js:124 function"},
{(const void*)w22426, "firstevening.js:45 tap"},
{(const void*)w22455, "firstevening.js:97 function"},
{(const void*)f22457, "firstevening.js:105 box11"},
{(const void*)f22550, "tin.js:54 make6"},
{(const void*)w22553, "tin.js:58 arm"},
{(const void*)w22554, "tin.js:59 text"},
{(const void*)w22704, "weekcard.js:102 live"},
{(const void*)w22753, "weekcard.js:134 oil"},
{(const void*)w22808, "weekcard.js:173 function"},
{(const void*)f22846, "weekcard.js:193 at19"},
{(const void*)w22893, "storyart.js:36 function"},
{(const void*)w22928, "storyart.js:69 live"},
{(const void*)w23090, "storyart.js:160 FAR15"},
{(const void*)w23115, "storyart.js:176 function"},
{(const void*)w23136, "storyart.js:186 finger"},
{(const void*)w23166, "storyart.js:195 function"},
{(const void*)w23237, "storyart.js:219 function"},
{(const void*)w23332, "roadpages.js:19 LINE5"},
{(const void*)w23364, "roadpages.js:45 who"},
{(const void*)w23460, "roadcards.js:86 live"},
{(const void*)w23499, "careerview.js:8 coatIn"},
{(const void*)w23674, "careerview.js:252 function"},
{(const void*)w23677, "careerview.js:254 function"},
{(const void*)w23716, "careerview.js:280 function"},
{(const void*)w23801, "main.js:202 function"},
{(const void*)w23819, "main.js:239 owe"},
{(const void*)w23833, "main.js:266 upDown"},
{(const void*)w23956, "main.js:364 showName"},
{(const void*)w23958, "main.js:372 function"},
{(const void*)w23989, "main.js:399 function"},
{(const void*)w24010, "main.js:417 function"},
{(const void*)w24072, "main.js:463 put6"},
{(const void*)w24148, "main.js:539 gauges"},
{(const void*)w24195, "main.js:557 chosenIn"},
{(const void*)endOf24, nullptr}};
extern const size_t PLACED24 = sizeof PLACES24 / sizeof(Place);
