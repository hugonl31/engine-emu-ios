#include "game.hpp"
// strap 10755
Value f64(Value P15_9131, Value w_9132) { Globals& G = *now_; 
for (Walk t752(listed({Value(40.0), Value(118.0)})); t752.next();) { Value y_9133 = t752.now();
{
(void)({ const Value t753 = P15_9131; ({ const Value t754[] = {({ const Value t755[] = {Value((-4.0)), y_9133, add(w_9132, Value(4.0)), add(y_9133, Value(4.0))}; call(G.bx_400, undefined, t755, uint32_t(4)); }), listed({Value(40.0), Value(74.0), Value(128.0)})}; invoke(t753, NM(116), SITE(385), t754, uint32_t(2)); }); });
(void)({ const Value t756 = P15_9131; ({ const Value t757[] = {glue({TX(68), y_9133, TX(69), add(w_9132, Value(4.0)), TX(1), y_9133}), Value(0.6), TX(70), Value(0.5)}; invoke(t756, NM(117), SITE(386), t757, uint32_t(4)); }); });
}
}
return undefined;
}
// function 13542
Value w121(const Call& c) { (void)c;     Value v_9466 = c[0]; 
return Value((num(v_9466) * 0.45));
}
// function 13736
Value w126(const Call& c) { Globals& G = *now_; (void)c;   const double o_9471 = num(c.fn->held_()[0]); const Value P15_9470 = c.fn->held_()[1];  const Value t1486 = listOf(c[0]); Value y_9473 = element(t1486, 0.0); Value r4_9474 = element(t1486, 1.0); Value n3_9475 = element(t1486, 2.0); Value j_9476 = c[1]; 
{ double i_9477 = 0.0;
for (; less(Value(i_9477), n3_9475, 0); (i_9477 = (i_9477 + 1.0))) {
{
double h4_9478 = (Jmod((({ double t1488 = (i_9477 * 37.0); (t1488 + (num(j_9476) * 53.0)); }) + (o_9471 * 11.0)), 17.0) / 17.0); double w_9479 = (equal(n3_9475, Value(5.0)) ? 78.0 : 101.0);
(void)({ const Value t1489[] = {P15_9470, add(({ const Value t1490[] = {Value((-w_9479)), Value(w_9479), Value(({ double t1491 = i_9477; (t1491 / (num(n3_9475) - 1.0)); }))}; call(G.I_443, undefined, t1490, uint32_t(3)); }), Value((3.0 * (h4_9478 - 0.5)))), add(y_9473, Value((4.0 * (h4_9478 - 0.5)))), Value((num(r4_9474) * (0.84 + (0.2 * h4_9478)))), Value((({ double t1492 = i_9477; (t1492 + (num(j_9476) * 3.0)); }) + o_9471))}; call(G.LOG_528, undefined, t1489, uint32_t(5)); });
}
} }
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
// function 19255
Value w167(const Call& c) { (void)c;     Value a2_9741 = c[0]; Value b_9742 = c[1]; 
return Value((num(a2_9741) - num(b_9742)));
}
// meet2 23555
double f256(Value P15_10520, Value Q6_10521, Value U2_10522, Value V5_10523) { 
double ux_10524 = ({ Value t3526 = element(Q6_10521, 0.0); (num(t3526) - num(element(P15_10520, 0.0))); }); double uy_10525 = ({ Value t3527 = element(Q6_10521, 1.0); (num(t3527) - num(element(P15_10520, 1.0))); }); double vx_10526 = ({ Value t3528 = element(V5_10523, 0.0); (num(t3528) - num(element(U2_10522, 0.0))); }); double vy_10527 = ({ Value t3529 = element(V5_10523, 1.0); (num(t3529) - num(element(U2_10522, 1.0))); });
return (({ double t3532 = (({ Value t3530 = element(U2_10522, 0.0); (num(t3530) - num(element(P15_10520, 0.0))); }) * vy_10527); (t3532 - (({ Value t3531 = element(U2_10522, 1.0); (num(t3531) - num(element(P15_10520, 1.0))); }) * vx_10526)); }) / ((ux_10524 * vy_10527) - (uy_10525 * vx_10526)));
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
// Y 41842
double f545(double b_12606, Value y_12583, Value m3_12584) { 
return (num(y_12583) - (b_12606 * num(m3_12584)));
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
// function 45553
Value w591(const Call& c) { (void)c;   const double a2_12989 = num(c.fn->held_()[0]); const double g0_12939 = num(c.fn->held_()[1]); Box* f3_12988 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double f0_12940 = num(c.fn->held_()[3]);  Value e_12990 = c[0]; 
return listed({listed({Value(((a2_12989 + 0.1) + (num(e_12990) * 0.457))), Value(((g0_12939 + ((num(f3_12988->v) - 1.0) * f0_12940)) + 0.2))}), listed({Value(((a2_12989 + 0.1) + (num(e_12990) * 0.457))), Value(((g0_12939 + ((num(f3_12988->v) - 1.0) * f0_12940)) + 1.15))})});
}
// function 47491
Value w606(const Call& c) { Globals& G = *now_; (void)c;     Value i_13116 = c[0]; 
const Value t9422 = listOf(({ Value t9421 = G.CALM_1405; element(t9421, get(i_13116, NM(83), SITE(5762))); })); Value a2_13117 = element(t9422, 0.0); Value b_13118 = element(t9422, 1.0); Value r4_13119 = element(t9422, 2.0);
return listed({Value((num(get(i_13116, NM(7), SITE(5763))) - num(a2_13117))), add(({ Value t9424 = get(i_13116, NM(7), SITE(5764)); add(t9424, ({ const Value t9423 = get(i_13116, NM(85), SITE(5765)); truthy(t9423) ? t9423 : Value(0.0); })); }), b_13118), r4_13119});
}
// order3 47589
Value f695(double b_13579, Box* JOURNEYS_13156, Box* seed2_13152) { Globals& G = *now_; 
Value l_13580 = ({ const Value t10280 = JOURNEYS_13156->v; ({ const Value t10281[] = {Value(function(w696, "", 2, {}, 2))}; invoke(t10280, NM(16), SITE(6320), t10281, uint32_t(1)); }); });
{ double i_13583 = (num(lengthOf(l_13580, SITE(6321))) - 1.0);
for (; (i_13583 > 0.0); (i_13583 = (i_13583 - 1.0))) {
{
double k_13584 = std::floor(({ Value t10284 = ({ const Value t10283[] = {seed2_13152->v, Value(11.0), Value(b_13579), Value(i_13583)}; call(G.hash_268, undefined, t10283, uint32_t(4)); }); (num(t10284) * (i_13583 + 1.0)); }));
(void)({ const Value t10285 = listed({element(l_13580, k_13584), element(l_13580, i_13583)}); const Value t10286 = listOf(t10285); ({ const Value t10287 = element(t10286, 0.0); put(l_13580, Value(i_13583), t10287); t10287; }); ({ const Value t10288 = element(t10286, 1.0); put(l_13580, Value(k_13584), t10288); t10288; }); t10285; });
}
} }
return l_13580;
}
// function 48440
Value w792(const Call& c) { (void)c;   const Value q2_13947 = c.fn->held_()[0];  Value c3_13949 = c[0]; 
return Value((std::fabs(({ Value t10720 = get(c3_13949, NM(481), SITE(6664)); (num(t10720) - num(get(q2_13947, NM(481), SITE(6665)))); })) < 3.0));
}
// function 50838
Value w889(const Call& c) { (void)c;   const Value o_14721 = c.fn->held_()[0];  Value e_14723 = c[0]; 
return add(element(e_14723, 0.0), o_14721);
}
// put7 57717
Value f963(Value got_15444, Value c2_15417, bool big4_15430, double w_15424, Value line10_15427) { Globals& G = *now_; 
if (!truthy(lengthOf(got_15444, SITE(9012)))) {
return undefined;
}
Value l_15478 = ({ const Value t13797 = got_15444; ({ const Value t13798[] = {Value(0.0)}; invoke(t13797, NM(540), SITE(9013), t13798, uint32_t(1)); }); }); Value cols3_15479 = ({ const Value t13804 = ({ Arr* t13799 = array(1); spread(t13799, ({ const Value t13800[] = {({ const Value t13803 = ({ const Value t13801 = l_15478; ({ const Value t13802[] = {Value(function(w965, "", 1, {}, 2))}; invoke(t13801, NM(16), SITE(9014), t13802, uint32_t(1)); }); }); invoke(t13803, NM(59), SITE(9015), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(9016)), t13800, uint32_t(1)); })); Value{t13799}; }); invoke(t13804, NM(59), SITE(9017), nullptr, uint32_t(0)); });
(void)({ const Value t13805[] = {Value(function(w966, "", 0, {Value(big4_15430), l_15478, Value(w_15424), line10_15427, c2_15417, cols3_15479}, 2))}; call(G.plain2_1077, undefined, t13805, uint32_t(1)); });
return undefined;
}
// mic 58429
Value w1055(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value disc2_15589 = c.fn->held_()[3]; const Value line10_15586 = c.fn->held_()[4]; const Value c2_15582 = c.fn->held_()[5]; const Value w_15583 = c.fn->held_()[6];   
(void)({ Value t14520 = listed({listed({x_15593, Value((num(y_15594) - 0.06))}), listed({add(x_15593, Value(0.02)), add(y_15594, Value(0.05))})}); f992(t14520, 0.03, ({ const Value t14519[] = {TX(649)}; call(tint4_15585, undefined, t14519, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ const Value t14521[] = {add(x_15593, Value(0.02)), add(y_15594, Value(0.08)), Value(0.035), ({ const Value t14522[] = {TX(655)}; call(tint4_15585, undefined, t14522, uint32_t(1)); })}; call(disc2_15589, undefined, t14521, uint32_t(4)); });
return undefined;
}
// neck 58912
Value f1093(Value N8_15741, Value W9_15735, Value C7_15736, Value q2_15680, bool young2_15685, Value eat_15713, Value R6_15729, Value crest3_15743, Box* c2_15674) { Globals& G = *now_; 
double dx_15802 = ({ Value t15139 = element(N8_15741, 0.0); (num(t15139) - (num(({ Value t15138 = element(W9_15735, 0.0); add(t15138, element(C7_15736, 0.0)); })) / 2.0)); }); double dy_15803 = ({ Value t15141 = element(N8_15741, 1.0); (num(t15141) - (num(({ Value t15140 = element(W9_15735, 1.0); add(t15140, element(C7_15736, 1.0)); })) / 2.0)); }); Value d_15804 = ({ const Value t15143 = ({ const Value t15142[] = {Value(dx_15802), Value(dy_15803)}; call(G.hypot3_1961, undefined, t15142, uint32_t(2)); }); truthy(t15143) ? t15143 : Value(1.0); }); double ux_15805 = ((-dy_15803) / num(d_15804)); double uy_15806 = (dx_15802 / num(d_15804)); double w_15807 = (num(get(q2_15680, NM(1020), SITE(9651))) * (young2_15685 ? 1.05 : 1.0)); Value a2_15808 = listed({add(element(N8_15741, 0.0), Value((ux_15805 * w_15807))), add(element(N8_15741, 1.0), Value((uy_15806 * w_15807)))}); Value b_15809 = listed({Value((num(element(N8_15741, 0.0)) - (ux_15805 * w_15807))), Value((num(element(N8_15741, 1.0)) - (uy_15806 * w_15807)))}); double ar_15810 = (truthy(get(q2_15680, NM(831), SITE(9652))) ? ((-0.5) * (1.0 - num(eat_15713))) : (less(eat_15713, Value(0.5), 1) ? 0.1 : (-0.07))); Value W22_15811 = ({ const Value t15144[] = {Value((num(element(get(q2_15680, NM(1013), SITE(9653)), 0.0)) - 0.2)), Value((num(element(get(q2_15680, NM(1013), SITE(9654)), 1.0)) - 0.075))}; call(R6_15729, undefined, t15144, uint32_t(2)); }); Value I2_15812 = ({ const Value t15145[] = {Value((num(element(get(q2_15680, NM(1013), SITE(9655)), 0.0)) - 0.1)), element(get(q2_15680, NM(811), SITE(9656)), 1.0)}; call(R6_15729, undefined, t15145, uint32_t(2)); });
(void)({ const Value t15146 = element(W22_15811, 0.0); put(crest3_15743, Value(0.0), t15146); t15146; });
(void)({ const Value t15147 = element(W22_15811, 1.0); put(crest3_15743, Value(1.0), t15147); t15147; });
(void)({ const Value t15150 = ({ Value t15149 = ({ const Value t15148[] = {element(W9_15735, 0.0), element(a2_15808, 0.0), Value(0.42)}; call(G.mix3_265, undefined, t15148, uint32_t(3)); }); add(t15149, Value((((ux_15805 * ar_15810) * num(d_15804)) * 0.5))); }); put(crest3_15743, Value(2.0), t15150); t15150; });
(void)({ const Value t15154 = ({ Value t15153 = ({ Value t15152 = ({ const Value t15151[] = {element(W9_15735, 1.0), element(a2_15808, 1.0), Value(0.42)}; call(G.mix3_265, undefined, t15151, uint32_t(3)); }); add(t15152, Value((((uy_15806 * ar_15810) * num(d_15804)) * 0.5))); }); add(t15153, Value((truthy(get(q2_15680, NM(831), SITE(9657))) ? ((-0.28) * (1.0 - num(eat_15713))) : 0.0))); }); put(crest3_15743, Value(3.0), t15154); t15154; });
(void)({ const Value t15155 = element(a2_15808, 0.0); put(crest3_15743, Value(4.0), t15155); t15155; });
(void)({ const Value t15156 = element(a2_15808, 1.0); put(crest3_15743, Value(5.0), t15156); t15156; });
(void)({ const Value t15157 = c2_15674->v; ({ const Value t15158[] = {element(W22_15811, 0.0), element(W22_15811, 1.0)}; invoke(t15157, NM(326), SITE(9658), t15158, uint32_t(2)); }); });
(void)({ const Value t15159 = c2_15674->v; ({ const Value t15160[] = {element(crest3_15743, 2.0), element(crest3_15743, 3.0), element(a2_15808, 0.0), element(a2_15808, 1.0)}; invoke(t15159, NM(327), SITE(9659), t15160, uint32_t(4)); }); });
(void)({ const Value t15161 = c2_15674->v; ({ const Value t15162[] = {element(b_15809, 0.0), element(b_15809, 1.0)}; invoke(t15161, NM(276), SITE(9660), t15162, uint32_t(2)); }); });
(void)({ const Value t15163 = c2_15674->v; ({ const Value t15164[] = {Value((num(({ const Value t15165[] = {element(C7_15736, 0.0), element(b_15809, 0.0), Value(0.45)}; call(G.mix3_265, undefined, t15165, uint32_t(3)); })) - (ux_15805 * 0.03))), ({ Value t15167 = ({ const Value t15166[] = {element(C7_15736, 1.0), element(b_15809, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t15166, uint32_t(3)); }); add(t15167, Value((truthy(get(q2_15680, NM(831), SITE(9661))) ? ((-0.3) * (1.0 - num(eat_15713))) : 0.03))); }), element(C7_15736, 0.0), element(C7_15736, 1.0)}; invoke(t15163, NM(327), SITE(9662), t15164, uint32_t(4)); }); });
(void)({ const Value t15168 = c2_15674->v; ({ const Value t15169[] = {Value((num(element(C7_15736, 0.0)) - 0.02)), Value((num(element(C7_15736, 1.0)) - 0.12)), Value((num(element(C7_15736, 0.0)) - 0.16)), Value((num(element(C7_15736, 1.0)) - 0.15))}; invoke(t15168, NM(327), SITE(9663), t15169, uint32_t(4)); }); });
(void)({ const Value t15170 = c2_15674->v; ({ const Value t15171[] = {element(I2_15812, 0.0), element(I2_15812, 1.0)}; invoke(t15170, NM(276), SITE(9664), t15171, uint32_t(2)); }); });
(void)({ const Value t15172 = c2_15674->v; invoke(t15172, NM(277), SITE(9665), nullptr, uint32_t(0)); });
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
// see 62870
Value w1256(const Call& c) { (void)c;   const Value PX_17035 = c.fn->held_()[0]; const Value i_17028 = c.fn->held_()[1]; const Value z_17042 = c.fn->held_()[2]; const Value K2_17027 = c.fn->held_()[3];  Value a2_17047 = c[0]; Value b_17048 = c[1]; 
return Value((({ Value t19313 = ({ const Value t19312[] = {add(get(i_17028, NM(103), SITE(12254)), b_17048), z_17042}; call(PX_17035, undefined, t19312, uint32_t(2)); }); less(t19313, Value((num(get(get(K2_17027, NM(488), SITE(12255)), NM(7), SITE(12256))) - 5.0)), 1); }) && ({ Value t19315 = ({ const Value t19314[] = {add(get(i_17028, NM(103), SITE(12257)), a2_17047), z_17042}; call(PX_17035, undefined, t19314, uint32_t(2)); }); less(t19315, add(get(K2_17027, NM(526), SITE(12258)), Value(5.0)), 0); })));
}
// function 64150
static Sleeper g1342(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17488 = c[0]; 
Value o_17489 = ({ const Value t20456 = S44_17488; ({ const Value t20457[] = {({ Obj* t20458 = object(3); copyInto(t20458, ({ const Value t20459 = S44_17488; ({ const Value t20460[] = {TX(1122)}; invoke(t20459, NM(425), SITE(12897), t20460, uint32_t(1)); }); })); t20458->put(NM(297), Value(2.0)); t20458->put(NM(597), TX(1382)); Value{t20458}; }), ({ const Value t20461 = S44_17488; ({ const Value t20462[] = {TX(13), TX(9)}; invoke(t20461, NM(1137), SITE(12898), t20462, uint32_t(2)); }); })}; invoke(t20456, NM(1138), SITE(12899), t20457, uint32_t(2)); }); }); Value d_17490 = ({ const Value t20463 = S44_17488; ({ const Value t20464[] = {TX(1145), o_17489}; invoke(t20463, NM(1139), SITE(12900), t20464, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20465 = o_17489; ({ const Value t20466[] = {get(S44_17488, NM(7), SITE(12901)), get(S44_17488, NM(522), SITE(12902)), made(SHAPE(271), {Value(0.8)})}; invoke(t20465, NM(1136), SITE(12903), t20466, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20467[] = {S44_17488, d_17490, Value(2.0)}; call(G.sniff_7556, undefined, t20467, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20468[] = {S44_17488, d_17490, Value(true)}; call(G.pee_7557, undefined, t20468, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20469 = o_17489; ({ const Value t20470[] = {TX(1239), Value(3.0), made(SHAPE(182), {TX(1231)})}; invoke(t20469, NM(1140), SITE(12904), t20470, uint32_t(3)); }); })});
Value big4_17491 = ({ const Value t20471 = S44_17488; ({ const Value t20472[] = {TX(1135), TX(9)}; invoke(t20471, NM(1138), SITE(12905), t20472, uint32_t(2)); }); }); Value e_17492 = ({ const Value t20473 = S44_17488; ({ const Value t20474[] = {({ const Value t20475[] = {S44_17488}; call(G.breed_2178, undefined, t20475, uint32_t(1)); }), big4_17491}; invoke(t20473, NM(1139), SITE(12906), t20474, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20476 = big4_17491; ({ const Value t20477[] = {add(get(S44_17488, NM(7), SITE(12907)), Value(2.2)), get(S44_17488, NM(522), SITE(12908))}; invoke(t20476, NM(1136), SITE(12909), t20477, uint32_t(2)); }); })});
(void)({ const Value t20478[] = {S44_17488, d_17490, Value((-14.0))}; call(G.bark_2179, undefined, t20478, uint32_t(3)); });
(void)({ const bool t20479 = true; set(d_17490, NM(1141), Value(t20479), SITE(12910)); t20479; });
{ double i_17493 = 0.0;
for (; (i_17493 < 3.0); (i_17493 = (i_17493 + 1.0))) {
{
(void)(co_await Each{({ const Value t20481 = d_17490; ({ const Value t20482[] = {add(get(S44_17488, NM(7), SITE(12911)), Value(0.9)), Value((num(get(S44_17488, NM(522), SITE(12912))) - 0.1)), made(SHAPE(271), {Value(2.0)})}; invoke(t20481, NM(1136), SITE(12913), t20482, uint32_t(3)); }); })});
(void)({ const Value t20483[] = {S44_17488, d_17490, Value((-16.0))}; call(G.bark_2179, undefined, t20483, uint32_t(3)); });
(void)(co_await Each{({ const Value t20484 = d_17490; ({ const Value t20485[] = {add(get(S44_17488, NM(7), SITE(12914)), Value(0.5)), Value((num(get(S44_17488, NM(522), SITE(12915))) - 0.1))}; invoke(t20484, NM(1136), SITE(12916), t20485, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t20486 = S44_17488; ({ const Value t20487[] = {({ const Value t20488 = big4_17491; ({ const Value t20489[] = {TX(1241), Value(2.0)}; invoke(t20488, NM(1140), SITE(12917), t20489, uint32_t(2)); }); }), ({ const Value t20490 = o_17489; ({ const Value t20491[] = {TX(1383), Value(2.0)}; invoke(t20490, NM(1140), SITE(12918), t20491, uint32_t(2)); }); })}; invoke(t20486, NM(292), SITE(12919), t20487, uint32_t(2)); }); })});
(void)({ const bool t20492 = false; set(d_17490, NM(1141), Value(t20492), SITE(12920)); t20492; });
(void)({ const Value t20493 = S44_17488; ({ const Value t20494[] = {({ const Value t20495 = big4_17491; ({ const Value t20496[] = {Value(1.0)}; invoke(t20495, NM(143), SITE(12921), t20496, uint32_t(1)); }); })}; invoke(t20493, NM(453), SITE(12922), t20494, uint32_t(1)); }); });
(void)({ e_17492; undefined; });
(void)(co_await Each{({ const Value t20497 = o_17489; ({ const Value t20498[] = {Value((-1.0)), made(SHAPE(271), {Value(0.9)})}; invoke(t20497, NM(143), SITE(12923), t20498, uint32_t(2)); }); })});
co_return undefined;
}
Value w1342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 64387
Value w1376(const Call& c) { (void)c;     Value S44_17569 = c[0]; 
return ({ const Value t20968 = S44_17569; ({ const Value t20969[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t20968, NM(1137), SITE(13241), t20969, uint32_t(3)); }); });
}
// function 64809
static Sleeper g1447(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17711 = c[0]; 
const Value t21856 = listOf(({ const Value t21855[] = {S44_17711, TX(1135), Value(2.0)}; call(G.group2_2157, undefined, t21855, uint32_t(3)); })); Value a2_17712 = element(t21856, 0.0); Value b_17713 = element(t21856, 1.0);
(void)(co_await Each{({ const Value t21857 = S44_17711; ({ const Value t21858[] = {({ const Value t21859 = a2_17712; ({ const Value t21860[] = {add(get(S44_17711, NM(7), SITE(13856)), Value(0.5)), get(S44_17711, NM(522), SITE(13857))}; invoke(t21859, NM(1136), SITE(13858), t21860, uint32_t(2)); }); }), ({ const Value t21861 = b_17713; ({ const Value t21862[] = {Value((num(get(S44_17711, NM(7), SITE(13859))) - 0.5)), get(S44_17711, NM(522), SITE(13860))}; invoke(t21861, NM(1136), SITE(13861), t21862, uint32_t(2)); }); })}; invoke(t21857, NM(292), SITE(13862), t21858, uint32_t(2)); }); })});
(void)({ const double t21863 = (-1.0); set(a2_17712, NM(370), Value(t21863), SITE(13863)); t21863; });
(void)({ const double t21864 = 1.0; set(b_17713, NM(370), Value(t21864), SITE(13864)); t21864; });
(void)(co_await Each{({ const Value t21865 = a2_17712; ({ const Value t21866[] = {TX(929), Value(2.0)}; invoke(t21865, NM(1140), SITE(13865), t21866, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21867[] = {S44_17711, a2_17712, b_17713, Value(14.0)}; call(G.chat_7562, undefined, t21867, uint32_t(4)); })});
(void)(co_await Each{({ const Value t21868 = S44_17711; ({ const Value t21869[] = {({ const Value t21870 = a2_17712; ({ const Value t21871[] = {Value(1.0)}; invoke(t21870, NM(143), SITE(13866), t21871, uint32_t(1)); }); }), ({ const Value t21872 = b_17713; ({ const Value t21873[] = {Value((-1.0))}; invoke(t21872, NM(143), SITE(13867), t21873, uint32_t(1)); }); })}; invoke(t21868, NM(292), SITE(13868), t21869, uint32_t(2)); }); })});
co_return undefined;
}
Value w1447(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1447(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64876
Value w1465(const Call& c) { (void)c;     Value a2_17745 = c[0]; 
return ({ const Value t22026 = a2_17745; ({ const Value t22027[] = {Value(1.0)}; invoke(t22026, NM(143), SITE(13972), t22027, uint32_t(1)); }); });
}
// function 65441
Value w1560(const Call& c) { (void)c;   const Value S44_17938 = c.fn->held_()[0];  Value b_17944 = c[0]; 
return ({ const Value t23345 = b_17944; ({ const Value t23346[] = {({ const Value t23347 = S44_17938; ({ const Value t23348[] = {TX(1432), TX(637), TX(1408)}; invoke(t23347, NM(1137), SITE(14821), t23348, uint32_t(3)); }); }), Value(8.0)}; invoke(t23345, NM(1140), SITE(14822), t23346, uint32_t(2)); }); });
}
// function 65808
Value w1607(const Call& c) { (void)c;     Value a2_18063 = c[0]; 
return Value(({ const bool t24255 = true; set(a2_18063, NM(1167), Value(t24255), SITE(15462)); t24255; }));
}
// function 66388
Value w1661(const Call& c) { (void)c;     Value a2_18178 = c[0]; 
return ({ const Value t25361 = a2_18178; ({ const Value t25362[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t25361, NM(143), SITE(16260), t25362, uint32_t(2)); }); });
}
// function 69300
static Sleeper g1867(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18805 = c[0]; 
Value l_18806 = ({ const Value t29229[] = {S44_18805, listed({TX(53), TX(1122), TX(1346), TX(1123)}), Value(4.0)}; call(G.group5_2188, undefined, t29229, uint32_t(3)); });
(void)({ const Value t29230 = l_18806; ({ const Value t29231[] = {Value(function(w1868, "", 1, {}, 2))}; invoke(t29230, NM(21), SITE(18739), t29231, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29232 = S44_18805; ({ Arr* t29233 = array(1); spread(t29233, ({ const Value t29234 = l_18806; ({ const Value t29235[] = {Value(function(w1869, "", 2, {S44_18805}, 2))}; invoke(t29234, NM(16), SITE(18740), t29235, uint32_t(1)); }); })); const Value t29233r = invoke(t29232, NM(292), SITE(18741), t29233->a, uint32_t(t29233->n)); keep(t29233); t29233r; }); })});
(void)({ const Value t29236 = l_18806; ({ const Value t29237[] = {Value(function(w1870, "", 1, {}, 2))}; invoke(t29236, NM(21), SITE(18742), t29237, uint32_t(1)); }); });
for (Walk t29238(listed({TX(700), TX(1493), TX(286), TX(1264), TX(1182), TX(1493), TX(1368)})); t29238.next();) { Value p_18811 = t29238.now();
(void)(co_await Each{({ const Value t29239 = S44_18805; ({ Arr* t29240 = array(1); spread(t29240, ({ const Value t29241 = l_18806; ({ const Value t29242[] = {Value(function(w1871, "", 2, {S44_18805, p_18811}, 2))}; invoke(t29241, NM(16), SITE(18743), t29242, uint32_t(1)); }); })); const Value t29240r = invoke(t29239, NM(292), SITE(18744), t29240->a, uint32_t(t29240->n)); keep(t29240); t29240r; }); })});
}
(void)(co_await Each{({ const Value t29243 = S44_18805; ({ Arr* t29244 = array(1); spread(t29244, ({ const Value t29245 = l_18806; ({ const Value t29246[] = {Value(function(w1873, "", 2, {}, 2))}; invoke(t29245, NM(16), SITE(18745), t29246, uint32_t(1)); }); })); const Value t29244r = invoke(t29243, NM(292), SITE(18746), t29244->a, uint32_t(t29244->n)); keep(t29244); t29244r; }); })});
co_return undefined;
}
Value w1867(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1867(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69305
Value w1871(const Call& c) { (void)c;   const Value S44_18805 = c.fn->held_()[0]; const Value p_18811 = c.fn->held_()[1];  Value a2_18812 = c[0]; Value i_18813 = c[1]; 
return ({ const Value t29252 = Value(function(w1872, "", 0, {S44_18805, i_18813, a2_18812, p_18811}, 0)); call(t29252, undefined, nullptr, uint32_t(0)); });
}
// function 69421
Value w1890(const Call& c) { (void)c;   const Value S44_18851 = c.fn->held_()[0];  Value a2_18860 = c[0]; 
return ({ const Value t29533 = a2_18860; ({ const Value t29534[] = {({ const Value t29535 = S44_18851; ({ const Value t29536[] = {TX(1075), TX(1133), TX(929)}; invoke(t29535, NM(1137), SITE(18946), t29536, uint32_t(3)); }); }), Value(3.0), made(SHAPE(182), {TX(1079)})}; invoke(t29533, NM(1140), SITE(18947), t29534, uint32_t(3)); }); });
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
// hourAt 75813
Value f2034(Value tz_20421, Value when2_20422) { if (missing(when2_20422)) when2_20422 = construct(global(NM(745), SITE(21183)), nullptr, uint32_t(0)); 
{ try {
Value p_20423 = ({ const Value t32704 = global(NM(50), SITE(21184)); ({ const Value t32705[] = {({ const Value t32709 = ({ const Value t32707 = ({ const Value t32706[] = {TX(1820), made(SHAPE(398), {tz_20421, TX(1821), TX(1821), TX(1822)})}; construct(get(global(NM(1385), SITE(21185)), NM(1386), SITE(21186)), t32706, uint32_t(2)); }); ({ const Value t32708[] = {when2_20422}; invoke(t32707, NM(1387), SITE(21187), t32708, uint32_t(1)); }); }); ({ const Value t32710[] = {Value(function(w2035, "", 1, {}, 2))}; invoke(t32709, NM(16), SITE(21188), t32710, uint32_t(1)); }); })}; invoke(t32704, NM(1388), SITE(21189), t32705, uint32_t(1)); }); });
return Value(({ double t32711 = num(get(p_20423, NM(633), SITE(21190))); (t32711 + (num(get(p_20423, NM(1383), SITE(21191))) / 60.0)); }));
}
 catch (Thrown& t32703) { (void)t32703; 
return ({ Value t32714 = ({ const Value t32712 = when2_20422; invoke(t32712, NM(1389), SITE(21192), nullptr, uint32_t(0)); }); add(t32714, Value((num(({ const Value t32713 = when2_20422; invoke(t32713, NM(1390), SITE(21193), nullptr, uint32_t(0)); })) / 60.0))); });
} }
}
// put7 81024
Value f2253(Value o_21886, Value M7_21887, double grey2_21733, Value land3_21757, Value dusty2_21735, Value share__21742) { Globals& G = *now_; 
double g_21888 = (num(({ Value t35526 = ({ Value t35525 = element(o_21886, 0.0); add(t35525, element(o_21886, 1.0)); }); add(t35526, element(o_21886, 2.0)); })) / 3.0); double r4_21889 = ({ Value t35528 = ({ const Value t35527[] = {element(o_21886, 0.0), Value(g_21888), Value(grey2_21733)}; call(G.mix3_265, undefined, t35527, uint32_t(3)); }); (num(t35528) * num(element(M7_21887, 0.0))); }); double e_21890 = ({ Value t35530 = ({ const Value t35529[] = {element(o_21886, 1.0), Value(g_21888), Value(grey2_21733)}; call(G.mix3_265, undefined, t35529, uint32_t(3)); }); (num(t35530) * num(element(M7_21887, 1.0))); }); double b_21891 = ({ Value t35532 = ({ const Value t35531[] = {element(o_21886, 2.0), Value(g_21888), Value(grey2_21733)}; call(G.mix3_265, undefined, t35531, uint32_t(3)); }); (num(t35532) * num(element(M7_21887, 2.0))); });
return listed({({ const Value t35533[] = {element(land3_21757, 0.0), (truthy(dusty2_21735) ? ({ const Value t35534[] = {Value(r4_21889), Value((g_21888 * 0.8)), Value((num(dusty2_21735) * 0.5))}; call(G.mix3_265, undefined, t35534, uint32_t(3)); }) : Value(r4_21889)), share__21742}; call(G.mix3_265, undefined, t35533, uint32_t(3)); }), ({ const Value t35535[] = {element(land3_21757, 1.0), (truthy(dusty2_21735) ? ({ const Value t35536[] = {Value(e_21890), Value((g_21888 * 0.62)), Value((num(dusty2_21735) * 0.5))}; call(G.mix3_265, undefined, t35536, uint32_t(3)); }) : Value(e_21890)), share__21742}; call(G.mix3_265, undefined, t35535, uint32_t(3)); }), ({ const Value t35537[] = {element(land3_21757, 2.0), (truthy(dusty2_21735) ? ({ const Value t35538[] = {Value(b_21891), Value((g_21888 * 0.4)), Value((num(dusty2_21735) * 0.5))}; call(G.mix3_265, undefined, t35538, uint32_t(3)); }) : Value(b_21891)), share__21742}; call(G.mix3_265, undefined, t35537, uint32_t(3)); })});
}
// function 82312
Value w2616(const Call& c) { (void)c;   Box* moves_24853 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_24857 = c.fn->held_()[1];  Value a2_24858 = restArgs(c, 0); 
(void)(moves_24853->v = Value(true));
return ({ Arr* t43317 = array(1); spread(t43317, a2_24858); const Value t43317r = call(q2_24857, undefined, t43317->a, uint32_t(t43317->n)); keep(t43317); t43317r; });
}
// function 86991
Value w2729(const Call& c) { (void)c;   const Value q2_25435 = c.fn->held_()[0]; const double per_25388 = num(c.fn->held_()[1]);  Value o_25436 = c[0]; 
return ({ const Value t44147 = ({ const Value t44145 = ({ const bool t44143 = !equal(o_25436, q2_25435); !t44143 ? Value(t44143) : get(o_25436, NM(1630), SITE(27987)); }); !truthy(t44145) ? t44145 : Value((std::fabs(({ Value t44144 = get(o_25436, NM(103), SITE(27988)); (num(t44144) - num(get(q2_25435, NM(103), SITE(27989)))); })) < (13.5 * per_25388))); }); !truthy(t44147) ? t44147 : Value(({ Value t44146 = get(o_25436, NM(61), SITE(27990)); less(t44146, get(q2_25435, NM(61), SITE(27991)), 1); })); });
}
// G23 87104
double f2741(double i_25479, double D11_25369, Value H7_25374, double i0_25371, double R6_25370) { 
return (({ Value t44175 = f2719((i_25479 + 1.0), H7_25374, i0_25371, R6_25370); (num(t44175) - num(f2719((i_25479 - 1.0), H7_25374, i0_25371, R6_25370))); }) / (2.0 * D11_25369));
}
// function 88712
Value w2767(const Call& c) { Globals& G = *now_; (void)c;   const Value world_25609 = c.fn->held_()[0];  Value t_25622 = c[0]; 
return ({ const Value t44579[] = {world_25609, Value((num(({ Value t44580 = get(t_25622, NM(103), SITE(28284)); add(t44580, get(t_25622, NM(101), SITE(28285))); })) / 2.0))}; call(G.lookOf4_2788, undefined, t44579, uint32_t(2)); });
}
// h4 91563
Value f2826(double n3_26000, Value sd_25994, double b_25995) { Globals& G = *now_; 
return ({ const Value t45277[] = {sd_25994, Value(1902.0), Value(((b_25995 * 40.0) + n3_26000))}; call(G.hash_268, undefined, t45277, uint32_t(3)); });
}
// r4 92147
Value f2871(double q3_26377, Value sd_26364, Box* g_26368, Value n3_26354) { Globals& G = *now_; 
return ({ const Value t46038[] = {sd_26364, Value((1830.0 + q3_26377)), g_26368->v, n3_26354}; call(G.hash_268, undefined, t46038, uint32_t(4)); });
}
// function 97185
Value w2957(const Call& c) { (void)c;     Value a2_26954 = c[0]; Value b_26955 = c[1]; 
return Value(({ Value t47383 = lengthOf(b_26955, SITE(29908)); (num(t47383) - num(lengthOf(a2_26954, SITE(29909)))); }));
}
// hid 97361
Value f2978(Value X_27086, Value K2_27065) { 
return ({ const Value t47646 = get(K2_27065, NM(450), SITE(30129)); ({ const Value t47647[] = {Value(function(w2979, "", 1, {X_27086}, 2))}; invoke(t47646, NM(73), SITE(30130), t47647, uint32_t(1)); }); });
}
Value w2978(const Call& c) { (void)c; const Value K2_27065 = c.fn->held_()[0]; return Value(f2978(c[0], K2_27065)); }
// function 101860
Value w3152(const Call& c) { (void)c;     Value q2_28378 = c[0]; 
return Value((truthy(get(q2_28378, NM(342), SITE(31739))) ? 1.0 : 0.0));
}
// under13 103281
Value f3162(double w_28470, Value col_28471, double a2_28472, Value c2_28455, Value K2_28448, double m3_28453) { Globals& G = *now_; 
(void)({ const Value t50648 = c2_28455; invoke(t50648, NM(35), SITE(31920), nullptr, uint32_t(0)); });
(void)({ const Value t50649 = c2_28455; ({ const Value t50650[] = {Value(1.0), Value(0.22)}; invoke(t50649, NM(188), SITE(31921), t50650, uint32_t(2)); }); });
(void)({ const Value t50651[] = {K2_28448, Value(0.0), Value(0.0), Value((w_28470 * m3_28453)), col_28471, Value(a2_28472)}; call(G.glow3_3199, undefined, t50651, uint32_t(6)); });
(void)({ const Value t50652 = c2_28455; invoke(t50652, NM(40), SITE(31922), nullptr, uint32_t(0)); });
return undefined;
}
// r4 105866
Value f3265(Value n3_29481, Value world_29458, Box* i_29475) { Globals& G = *now_; 
return ({ const Value t52729[] = {get(world_29458, NM(516), SITE(33006)), add(Value(2550.0), n3_29481), i_29475->v}; call(G.hash_268, undefined, t52729, uint32_t(3)); });
}
Value w3265(const Call& c) { (void)c; const Value world_29458 = c.fn->held_()[0]; Box* i_29475 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3265(c[0], world_29458, i_29475)); }
// warmUp 118469
Value f3583() { Globals& G = *now_; 
(void)({ G.queue2_3743; undefined; });
(void)(G.queue2_3743 = Value(array()));
return undefined;
}
// function 119606
Value w3666(const Call& c) { Globals& G = *now_; (void)c;   Box* i_32565 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B14_32567 = c[0]; 
return ({ const Value t59703[] = {B14_32567, Value(12.0), Value(3.2), Value(Jmod((Jmod(num(i_32565->v), 6.0) + 6.0), 6.0))}; call(G.ROOF3_3798, undefined, t59703, uint32_t(4)); });
}
// edgeOf2 119830
Value f3684(Value K2_32700, Value q2_32701, Value S44_32702, double k_32703) { Globals& G = *now_; 
Value X_32704 = element(get(q2_32701, NM(1718), SITE(37417)), k_32703); Value o_32705 = element(get(S44_32702, NM(171), SITE(37418)), k_32703); double m3_32706 = ({ Value t60075 = get(K2_32700, NM(116), SITE(37419)); (num(t60075) / num(({ Value t60074 = G.Z0_3771; add(t60074, get(K2_32700, NM(517), SITE(37420))); }))); }); const Value t60077 = ({ const Value t60076[] = {K2_32700, X_32704}; call(G.quadOf_3799, undefined, t60076, uint32_t(2)); }); needObject(t60077); Value p_32707 = get(t60077, NM(124), SITE(37421)); Value P15_32708 = ({ Arr* t60078 = array(4); t60078->push(K2_32700); spread(t60078, ({ const Value t60079[] = {G.Z0_3771, Value(0.0)}; call(p_32707, undefined, t60079, uint32_t(2)); })); t60078->push(Value(m3_32706)); t60078->push(({ const Value t60080 = K2_32700; ({ const Value t60081[] = {G.BLACK18_3776, Value(0.7)}; invoke(t60080, NM(479), SITE(37422), t60081, uint32_t(2)); }); })); const Value t60078r = call(G.pen5_3198, undefined, t60078->a, uint32_t(t60078->n)); keep(t60078); t60078r; }); double up6_32709 = (G.HALF4_3774 * num(o_32705));
(void)({ const double t60082 = 0.9; set(get(K2_32700, NM(186), SITE(37423)), NM(290), Value(t60082), SITE(37424)); t60082; });
if (((G.HALF4_3774 - up6_32709) > 0.03)) {
(void)f3670(K2_32700, P15_32708, 0.0, (G.HALF4_3774 - up6_32709), 1.0);
}
if (({ double t60083 = (G.HALF4_3774 + up6_32709); (t60083 < G.H4_3773); })) {
(void)({ double t60085 = (G.HALF4_3774 + up6_32709); f3670(K2_32700, P15_32708, t60085, ({ double t60084 = G.H4_3773; Jmin(t60084, (G.GATE_3605 + up6_32709)); }), (-1.0)); });
}
return undefined;
}
// el2 120965
Value f3725(double k_33006, double ox_33007, double oy_33008, Value c2_32930, Value l_32988) { Globals& G = *now_; if (missing(ox_33007)) ox_33007 = 0.0; if (missing(oy_33008)) oy_33008 = 0.0; 
(void)({ const Value t60774 = c2_32930; invoke(t60774, NM(119), SITE(37850), nullptr, uint32_t(0)); });
for (Walk t60775(l_32988); t60775.next();) { const Value t60776 = listOf(t60775.now()); Value x_33009 = element(t60776, 0.0); Value y_33010 = element(t60776, 1.0); Value rx_33011 = element(t60776, 2.0); Value ry_33012 = element(t60776, 3.0);
{
(void)({ const Value t60777 = c2_32930; ({ const Value t60778[] = {({ Value t60779 = add(x_33009, Value((ox_33007 * num(rx_33011)))); add(t60779, Value((num(rx_33011) * k_33006))); }), add(y_33010, Value((oy_33008 * num(ry_33012))))}; invoke(t60777, NM(326), SITE(37851), t60778, uint32_t(2)); }); });
(void)({ const Value t60780 = c2_32930; ({ const Value t60781[] = {add(x_33009, Value((ox_33007 * num(rx_33011)))), add(y_33010, Value((oy_33008 * num(ry_33012)))), Value((num(rx_33011) * k_33006)), Value((num(ry_33012) * k_33006)), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t60780, NM(324), SITE(37852), t60781, uint32_t(7)); }); });
}
}
return undefined;
}
// lattice 121197
Value f3745(Value P15_33161, Value x_33162, double w0_33163, double w1_33164, Value h4_33165, double n3_33166) { 
Value l_33167 = listed({listed({listed({Value((num(x_33162) - w0_33163)), Value(0.0)}), listed({Value((num(x_33162) - w1_33164)), h4_33165})}), listed({listed({add(x_33162, Value(w0_33163)), Value(0.0)}), listed({add(x_33162, Value(w1_33164)), h4_33165})})});
{ double i_33168 = 0.0;
for (; (i_33168 < n3_33166); (i_33168 = (i_33168 + 1.0))) {
{
double a2_33169 = ((num(h4_33165) * i_33168) / n3_33166); double b_33170 = ((num(h4_33165) * (i_33168 + 1.0)) / n3_33166);
(void)({ const Value t61045 = l_33167; ({ const Value t61046[] = {listed({listed({Value((num(x_33162) - num(f3746(a2_33169, w0_33163, w1_33164, h4_33165)))), Value(a2_33169)}), listed({add(x_33162, f3746(b_33170, w0_33163, w1_33164, h4_33165)), Value(b_33170)})}), listed({listed({add(x_33162, f3746(a2_33169, w0_33163, w1_33164, h4_33165)), Value(a2_33169)}), listed({Value((num(x_33162) - num(f3746(b_33170, w0_33163, w1_33164, h4_33165)))), Value(b_33170)})}), listed({listed({Value((num(x_33162) - num(f3746(b_33170, w0_33163, w1_33164, h4_33165)))), Value(b_33170)}), listed({add(x_33162, f3746(b_33170, w0_33163, w1_33164, h4_33165)), Value(b_33170)})})}; invoke(t61045, NM(2), SITE(38051), t61046, uint32_t(3)); }); });
}
} }
return l_33167;
}
// function 123024
Value w3809(const Call& c) { (void)c;     Value q2_33670 = c[0]; 
return Value((equal(get(q2_33670, NM(83), SITE(38648)), TX(587)) && less(get(q2_33670, NM(522), SITE(38649)), Value(90.0), 0)));
}
// bathhouse 124508
Value f3960(Value K2_34691, Value P15_34692, double x_34693, double w_34694, Value s2_34695) { Globals& G = *now_; 
Value f3_34696 = ({ const Value t64617[] = {K2_34691}; call(G.near6_3195, undefined, t64617, uint32_t(1)); }); Value wood5_34697 = ({ const Value t64618[] = {element(G.WOOD5_4025, 1.0)}; call(f3_34696, undefined, t64618, uint32_t(1)); }); Value tile2_34698 = ({ const Value t64619[] = {({ Value t64621 = G.TILE5_4024; element(t64621, ({ const Value t64620[] = {s2_34695, Value(3.0)}; call(G.mod2_3982, undefined, t64620, uint32_t(2)); })); })}; call(f3_34696, undefined, t64619, uint32_t(1)); });
(void)({ const Value t64622 = P15_34692; ({ const Value t64623[] = {listed({listed({listed({Value((x_34693 + (w_34694 * 0.4))), Value(4.0)}), listed({Value((x_34693 + (w_34694 * 0.4))), Value(19.0)})})}), ({ const Value t64624[] = {listed({Value(176.0), Value(168.0), Value(156.0)})}; call(f3_34696, undefined, t64624, uint32_t(1)); }), Value(Jmax(2.0, (0.8 * num(get(P15_34692, NM(302), SITE(39896))))))}; invoke(t64622, NM(210), SITE(39897), t64623, uint32_t(3)); }); });
(void)({ const Value t64625 = P15_34692; ({ const Value t64626[] = {TX(2469), Value((x_34693 + (w_34694 * 0.4))), Value(15.0), Value(0.01), TX(2)}; invoke(t64625, NM(39), SITE(39898), t64626, uint32_t(5)); }); });
(void)({ const Value t64627 = P15_34692; ({ const Value t64628[] = {Value((x_34693 - (w_34694 / 2.0))), Value(0.0), Value(w_34694), Value(3.6), ({ const Value t64629[] = {G.PLASTER4_4026}; call(f3_34696, undefined, t64629, uint32_t(1)); })}; invoke(t64627, NM(488), SITE(39899), t64628, uint32_t(5)); }); });
(void)({ const Value t64630[] = {K2_34691, P15_34692, Value((x_34693 - (w_34694 * 0.44))), Value(0.8), Value((w_34694 * 0.22)), Value(1.8), Value(3.0), s2_34695, wood5_34697}; call(G.shoji_4028, undefined, t64630, uint32_t(9)); });
(void)({ const Value t64631[] = {K2_34691, P15_34692, Value((x_34693 + (w_34694 * 0.22))), Value(0.8), Value((w_34694 * 0.22)), Value(1.8), Value(3.0), add(s2_34695, Value(1.0)), wood5_34697}; call(G.shoji_4028, undefined, t64631, uint32_t(9)); });
(void)({ const Value t64632[] = {K2_34691, P15_34692, Value(x_34693), Value(w_34694), Value(3.5), Value(2.8), tile2_34698, made(SHAPE(623), {Value(1.0)})}; call(G.roof4_3937, undefined, t64632, uint32_t(8)); });
double y_34699 = 3.2;
(void)({ const Value t64633 = P15_34692; ({ const Value t64634[] = {Value((x_34693 - (w_34694 * 0.2))), Value(0.0), Value((w_34694 * 0.4)), Value(2.7), ({ const Value t64635 = K2_34691; ({ const Value t64636[] = {({ const Value t64637 = K2_34691; ({ const Value t64638[] = {({ const Value t64639 = get(K2_34691, NM(207), SITE(39900)); ({ const Value t64640[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; invoke(t64639, NM(193), SITE(39901), t64640, uint32_t(1)); }); }), G.WARM25_3909, Value((0.85 * num(({ const Value t64641[] = {K2_34691}; call(G.eve3_3928, undefined, t64641, uint32_t(1)); }))))}; invoke(t64637, NM(480), SITE(39902), t64638, uint32_t(3)); }); })}; invoke(t64635, NM(479), SITE(39903), t64636, uint32_t(1)); }); })}; invoke(t64633, NM(488), SITE(39904), t64634, uint32_t(5)); }); });
(void)({ const Value t64642 = P15_34692; ({ const Value t64643[] = {listed({listed({Value((x_34693 - (w_34694 * 0.3))), Value(y_34699)}), listed({Value((x_34693 - (w_34694 * 0.2))), Value(y_34699), Value((x_34693 - (w_34694 * 0.1))), Value((y_34699 + 1.0))}), listed({Value(x_34693), Value((y_34699 + 2.0)), Value((x_34693 + (w_34694 * 0.1))), Value((y_34699 + 1.0))}), listed({Value((x_34693 + (w_34694 * 0.2))), Value(y_34699), Value((x_34693 + (w_34694 * 0.3))), Value(y_34699)}), listed({Value((x_34693 + (w_34694 * 0.2))), Value((y_34699 - 0.6)), Value((x_34693 + (w_34694 * 0.1))), Value((y_34699 + 0.4))}), listed({Value(x_34693), Value((y_34699 + 1.0)), Value((x_34693 - (w_34694 * 0.1))), Value((y_34699 + 0.4))}), listed({Value((x_34693 - (w_34694 * 0.2))), Value((y_34699 - 0.6)), Value((x_34693 - (w_34694 * 0.3))), Value(y_34699)})}), tile2_34698}; invoke(t64642, NM(722), SITE(39905), t64643, uint32_t(2)); }); });
(void)({ const Value t64644[] = {K2_34691, P15_34692, Value((x_34693 - (w_34694 * 0.19))), Value(2.8), Value((w_34694 * 0.18)), Value(0.9), listed({Value(40.0), Value(70.0), Value(130.0)}), TX(2480)}; call(G.noren_3942, undefined, t64644, uint32_t(8)); });
(void)({ const Value t64645[] = {K2_34691, P15_34692, Value((x_34693 + (w_34694 * 0.01))), Value(2.8), Value((w_34694 * 0.18)), Value(0.9), listed({Value(170.0), Value(50.0), Value(56.0)}), TX(2481)}; call(G.noren_3942, undefined, t64645, uint32_t(8)); });
(void)({ const Value t64646[] = {K2_34691, P15_34692, Value((x_34693 + (w_34694 * 0.4))), Value(19.0), Value(1.4), Value(9.0), Value(0.6), s2_34695}; call(G.steam_3977, undefined, t64646, uint32_t(8)); });
return undefined;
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
// templegate 124864
Value f3982(Value K2_34886, Value i_34887, Value T6_34888) { Globals& G = *now_; 
Value P15_34889 = ({ const Value t65248[] = {K2_34886, T6_34888}; call(G.at10_4036, undefined, t65248, uint32_t(2)); }); Value f3_34890 = ({ const Value t65249[] = {K2_34886}; call(G.near6_3195, undefined, t65249, uint32_t(1)); }); Value s2_34891 = get(i_34887, NM(516), SITE(40166));
(void)({ const Value t65250[] = {K2_34886, P15_34889, listed({listed({Value((-13.0)), Value(12.0), TX(2389)}), listed({Value(12.0), Value(14.0), TX(2389)}), listed({Value((-18.0)), Value(9.0), TX(2479)}), listed({Value(18.0), Value(12.0), TX(2389)}), listed({Value(9.0), Value(7.0), TX(2479)})}), s2_34891}; call(G.trees_4041, undefined, t65250, uint32_t(4)); });
for (Walk t65251(listed({Value((-1.0)), Value(1.0)})); t65251.next();) { Value d_34892 = t65251.now();
{
(void)({ const Value t65252 = P15_34889; ({ const Value t65253[] = {Value(((num(d_34892) * 14.0) - 8.0)), Value(0.0), Value(16.0), Value(2.1), ({ const Value t65254[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(f3_34890, undefined, t65254, uint32_t(1)); })}; invoke(t65252, NM(488), SITE(40167), t65253, uint32_t(5)); }); });
(void)({ const Value t65255 = P15_34889; ({ const Value t65256[] = {listed({listed({Value(((num(d_34892) * 14.0) - 8.3)), Value(2.0)}), listed({Value(((num(d_34892) * 14.0) - 7.9)), Value(2.7)}), listed({Value(((num(d_34892) * 14.0) + 7.9)), Value(2.7)}), listed({Value(((num(d_34892) * 14.0) + 8.3)), Value(2.0)})}), ({ const Value t65257[] = {element(G.TILE5_4024, 1.0)}; call(f3_34890, undefined, t65257, uint32_t(1)); })}; invoke(t65255, NM(487), SITE(40168), t65256, uint32_t(2)); }); });
}
}
(void)({ double t65262 = (9.0 + (3.0 * num(({ const Value t65258 = T6_34888; ({ const Value t65259[] = {Value(1.0)}; invoke(t65258, NM(61), SITE(40169), t65259, uint32_t(1)); }); })))); f3942(K2_34886, P15_34889, 0.0, t65262, made(SHAPE(643), {s2_34891, ({ Value t65261 = listed({TX(2515), TX(2516), TX(2517)}); element(t65261, ({ const Value t65260[] = {s2_34891, Value(3.0)}; call(G.mod2_3982, undefined, t65260, uint32_t(2)); })); })})); });
for (Walk t65263(listed({Value((-1.0)), Value(1.0)})); t65263.next();) { Value d_34893 = t65263.now();
(void)({ const Value t65264[] = {K2_34886, P15_34889, Value((num(d_34893) * 8.0)), Value(2.0)}; call(G.lantern_4030, undefined, t65264, uint32_t(4)); });
}
(void)G.komainu_4031;
return undefined;
}
Value w3982(const Call& c) { (void)c;  return Value(f3982(c[0], c[1], c[2])); }
// marks2 129727
Value f4092(Value w_35859, Value land3_35860, Value a2_35861, Value b_35862, Value fine2_35863) { Globals& G = *now_; 
Value l_35864 = Value(array());
for (Walk t67360((truthy(get(w_35859, NM(457), SITE(41307))) ? G.NONE5_4202 : ({ const Value t67361 = w_35859; ({ const Value t67362[] = {Value((num(a2_35861) - 180.0)), add(b_35862, Value(180.0)), TX(592)}; invoke(t67361, NM(100), SITE(41306), t67362, uint32_t(3)); }); }))); t67360.next();) { Value q2_35865 = t67360.now();
{
for (Walk t67363(listed({listed({get(q2_35865, NM(103), SITE(41308)), Value(1.0)}), listed({get(q2_35865, NM(101), SITE(41309)), Value((-1.0))})})); t67363.next();) { const Value t67364 = listOf(t67363.now()); Value m3_35866 = element(t67364, 0.0); Value dir_35867 = element(t67364, 1.0);
for (Walk t67365(row({-14.0, -8.0, -3.5, -0.01, 0.01, 1.99, 2.01, 7.0, 15.0, 25.0})); t67365.next();) { Value e_35868 = t67365.now();
(void)({ const Value t67366 = l_35864; ({ const Value t67367[] = {add(m3_35866, Value((num(dir_35867) * num(e_35868))))}; invoke(t67366, NM(2), SITE(41310), t67367, uint32_t(1)); }); });
}
}
if ((!truthy(get(q2_35865, NM(137), SITE(41311))) && less(get(q2_35865, NM(693), SITE(41312)), Value(4.0), 1))) {
(void)({ const Value t67368 = l_35864; ({ Arr* t67369 = array(1); spread(t67369, ({ const Value t67370 = f4219(land3_35860, q2_35865); ({ const Value t67371[] = {Value(function(w4093, "", 2, {fine2_35863}, 2))}; invoke(t67370, NM(70), SITE(41313), t67371, uint32_t(1)); }); })); const Value t67369r = invoke(t67368, NM(2), SITE(41314), t67369->a, uint32_t(t67369->n)); keep(t67369); t67369r; }); });
}
}
}
return l_35864;
}
// function 130220
Value w4195(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36378 = c.fn->held_()[0];  Value e_36384 = c[0]; 
return ({ const Value t68295[] = {sc_36378, get(e_36384, NM(1204), SITE(42086))}; call(G.A__4232, undefined, t68295, uint32_t(2)); });
}
// r4 130481
Value f4232(Value e_36755, Value sd_36681, Box* i_36699, Box* j_36695, Value side8_36697) { Globals& G = *now_; 
return ({ const Value t68886[] = {sd_36681, add(Value(1650.0), e_36755), ({ double t68887 = (num(i_36699->v) * 128.0); add(Value(t68887), j_36695->v); }), side8_36697}; call(G.hash_268, undefined, t68886, uint32_t(4)); });
}
Value w4232(const Call& c) { (void)c; const Value sd_36681 = c.fn->held_()[0]; Box* i_36699 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36695 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36697 = c.fn->held_()[3]; return Value(f4232(c[0], sd_36681, i_36699, j_36695, side8_36697)); }
// function 130602
Value w4261(const Call& c) { (void)c;   const Value u_36959 = c.fn->held_()[0];  Value q2_36966 = c[0]; 
return Value(less(u_36959, element(q2_36966, 1.0), 0));
}
// function 131477
Value w4355(const Call& c) { (void)c;   const Value T6_37655 = c.fn->held_()[0]; const Value sc_37656 = c.fn->held_()[1]; const Value L5_37657 = c.fn->held_()[2]; const Value i_37658 = c.fn->held_()[3]; const Value S44_37662 = c.fn->held_()[4];   
return f4341(T6_37655, sc_37656, L5_37657, i_37658, S44_37662);
}
// frost 135719
Value f4563(Value q2_39447, Value sc_39416) { 
return ({ const Value t73149 = sc_39416; ({ const Value t73150[] = {q2_39447}; invoke(t73149, NM(512), SITE(44749), t73150, uint32_t(1)); }); });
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
// slope2 138578
Value f4738(double dx_40420, double dz_40421, Value swim2_40356, Value sc_40351, Value out10_40353, Value X_40376, Value ex_40382, Value eb_40383, Value Z7_40377, Value i_40352, Value sg_40359, double cs2_40368, double sn_40369) { Globals& G = *now_; 
return ({ const Value t74918[] = {Value((({ Value t74919 = f4736(Value(dx_40420), Value(dz_40421), swim2_40356, sc_40351, out10_40353, X_40376, ex_40382, eb_40383, Z7_40377, i_40352, sg_40359, cs2_40368, sn_40369); (num(t74919) - num(f4736(Value((-dx_40420)), Value((-dz_40421)), swim2_40356, sc_40351, out10_40353, X_40376, ex_40382, eb_40383, Z7_40377, i_40352, sg_40359, cs2_40368, sn_40369))); }) / 8.0)), Value((-0.3)), Value(0.3)}; call(G.clamp4_264, undefined, t74918, uint32_t(3)); });
}
// dim15 140144
Value f4866(Value q2_41222, double f3_41223) { 
return ({ const Value t76460 = q2_41222; ({ const Value t76461[] = {Value(function(w4867, "", 1, {Value(f3_41223)}, 2))}; invoke(t76460, NM(16), SITE(47488), t76461, uint32_t(1)); }); });
}
// t 140522
Value f4916(double x_41578, double y_41579, Value X_41574, Value o_41576, Value out10_41465, Value cache2_41470, Value sc_41463) { 
return ({ double t77120 = (num(X_41574) - 0.05); f4904(Value(t77120), add(o_41576, Value(x_41578)), Value((2.1 + y_41579)), out10_41465, cache2_41470, sc_41463); });
}
// horizon 140865
Value f4960(Value sc_41871, Value w_41872, Value s2_41873) { Globals& G = *now_; 
Value id_41874 = get(get(w_41872, NM(104), SITE(48188)), NM(80), SITE(48189)); Value rows6_41875 = element(G.ROWS10_4683, id_41874); Value marks5_41876 = element(G.MARKS3_4685, id_41874); Value out10_41877 = Value(array());
if (truthy(({ const Value t77453 = get(w_41872, NM(457), SITE(48190)); truthy(t77453) ? t77453 : Value((!truthy(rows6_41875) && !truthy(marks5_41876))); }))) {
return out10_41877;
}
{ Value X_41878 = Value((num(s2_41873) - 1500.0)); double n3_41879 = 0.0;
for (; (({ Value t77455 = X_41878; less(t77455, add(s2_41873, Value(14000.0)), 0); }) && (n3_41879 < 40.0)); (n3_41879 = (n3_41879 + 1.0))) {
{
Value c2_41880 = ({ const Value t77456 = w_41872; ({ const Value t77457[] = {X_41878}; invoke(t77456, NM(455), SITE(48191), t77457, uint32_t(1)); }); });
(void)(X_41878 = add(get(c2_41880, NM(101), SITE(48192)), Value(0.5)));
Value l_41881 = ({ const Value t77459 = c2_41880; Value t77458 = get(t77459, NM(1941), SITE(48193)); if (!truthy(t77458)) { t77458 = ({ Arr* t77460 = array(2); spread(t77460, ({ const Value t77466 = ({ const Value t77465 = ({ Value t77462; t77462 = ({ const Value t77463 = marks5_41876; if (t77463.none()) goto L77461; ({ const Value t77464[] = {c2_41880}; call(t77463, undefined, t77464, uint32_t(1)); }); }); L77461: t77462; }); truthy(t77465) ? t77465 : Value(array()); }); ({ const Value t77467[] = {Value(function(w4961, "", 1, {}, 2))}; invoke(t77466, NM(16), SITE(48195), t77467, uint32_t(1)); }); })); spread(t77460, ({ const Value t77473 = ({ const Value t77472 = ({ Value t77469; t77469 = ({ const Value t77470 = rows6_41875; if (t77470.none()) goto L77468; ({ const Value t77471[] = {get(c2_41880, NM(329), SITE(48196))}; call(t77470, undefined, t77471, uint32_t(1)); }); }); L77468: t77469; }); truthy(t77472) ? t77472 : Value(array()); }); ({ const Value t77474[] = {Value(function(w4962, "", 1, {c2_41880, id_41874}, 2))}; invoke(t77473, NM(206), SITE(48197), t77474, uint32_t(1)); }); })); Value{t77460}; }); set(t77459, NM(1941), t77458, SITE(48194)); } t77458; });
for (Walk t77475(l_41881); t77475.next();) { Value g_41896 = t77475.now();
{
(void)({ const bool t77476 = true; set(g_41896, NM(57), Value(t77476), SITE(48198)); t77476; });
(void)({ const Value t77477 = TX(2689); set(g_41896, NM(603), t77477, SITE(48199)); t77477; });
(void)({ const Value t77479 = ({ Value t77478 = add(add(TX(2689), get(g_41896, NM(522), SITE(48200))), TX(115)); add(t77478, Value(Jround(num(get(g_41896, NM(103), SITE(48201)))))); }); set(g_41896, NM(221), t77479, SITE(48202)); t77479; });
if ((({ Value t77481 = ({ Value t77480 = get(g_41896, NM(103), SITE(48203)); add(t77480, Value((num(element(get(g_41896, NM(111), SITE(48204)), 0.0)) / 2.0))); }); less(t77481, Value((num(s2_41873) - 60.0)), 1); }) && ({ double t77482 = (num(get(g_41896, NM(103), SITE(48205))) - num(s2_41873)); (t77482 < ((num(get(g_41896, NM(522), SITE(48206))) * 3.0) + 2500.0)); }))) {
(void)({ const Value t77483 = out10_41877; ({ const Value t77484[] = {g_41896}; invoke(t77483, NM(2), SITE(48207), t77484, uint32_t(1)); }); });
}
}
}
}
} }
return out10_41877;
}
// function 140871
Value w4961(const Call& c) { (void)c;     const Value t77485 = listOf(c[0]); Value s3_41882 = element(t77485, 0.0); Value z_41883 = element(t77485, 1.0); Value size2_41884 = element(t77485, 2.0); Value paint4_41885 = element(t77485, 3.0); Value H7_41886 = element(t77485, 4.0); 
return made(SHAPE(735), {s3_41882, z_41883, size2_41884, paint4_41885, H7_41886});
}
// wing 144376
Value w5056(const Call& c) { (void)c;   const Value A3_42448 = c.fn->held_()[0];  Value v_42451 = c[0]; 
return Value((num(v_42451) - (num(get(A3_42448, NM(394), SITE(48605))) * 100.0)));
}
// hub2 144830
Value f5138(double z_42902, double y_42903, Value open11_42826) { 
return ({ const Value t79473 = open11_42826; ({ const Value t79474[] = {Value(function(w5139, "", 1, {Value(z_42902), Value(y_42903)}, 2))}; invoke(t79473, NM(208), SITE(49347), t79474, uint32_t(1)); }); });
}
// function 145003
Value w5189(const Call& c) { (void)c;   const Value q2_43076 = c.fn->held_()[0]; const Value nor_42822 = c.fn->held_()[1];  const Value t79722 = listOf(c[0]); Value a2_43085 = element(t79722, 0.0); Value b_43086 = element(t79722, 1.0); 
return ({ const Value t79723[] = {element(element(nor_42822, a2_43085), b_43086)}; call(q2_43076, undefined, t79723, uint32_t(1)); });
}
// D11 156760
Value f5427(Value x2_44772, Value n3_44765, double hold4_44764) { 
Value o_44773 = ({ const Value t82407[] = {n3_44765}; construct(global(NM(213), SITE(51233)), t82407, uint32_t(1)); });
{ double i_44774 = 0.0;
for (; ({ double t82409 = i_44774; (t82409 < (num(n3_44765) - 3.0)); }); (i_44774 = (i_44774 + 1.0))) {
{
double e_44775 = (hold4_44764 * ({ double t82412 = ({ double t82411 = ({ Value t82410 = element(x2_44772, (i_44774 + 3.0)); (num(t82410) - (3.0 * num(element(x2_44772, (i_44774 + 2.0))))); }); (t82411 + (3.0 * num(element(x2_44772, (i_44774 + 1.0))))); }); (t82412 - num(element(x2_44772, i_44774))); }));
(void)({ const Value t82413 = o_44773; const Value t82414 = Value(i_44774); const Value t82415 = element(t82413, t82414); const double t82416 = (num(t82415) - e_44775); put(t82413, t82414, Value(t82416)); t82416; });
(void)({ const Value t82417 = o_44773; const Value t82418 = Value((i_44774 + 1.0)); const Value t82419 = element(t82417, t82418); const Value t82420 = add(t82419, Value((3.0 * e_44775))); put(t82417, t82418, t82420); t82420; });
(void)({ const Value t82421 = o_44773; const Value t82422 = Value((i_44774 + 2.0)); const Value t82423 = element(t82421, t82422); const double t82424 = (num(t82423) - (3.0 * e_44775)); put(t82421, t82422, Value(t82424)); t82424; });
(void)({ const Value t82425 = o_44773; const Value t82426 = Value((i_44774 + 3.0)); const Value t82427 = element(t82425, t82426); const Value t82428 = add(t82427, Value(e_44775)); put(t82425, t82426, t82428); t82428; });
}
} }
{ double i_44776 = 0.0;
for (; less(Value(i_44776), n3_44765, 0); (i_44776 = (i_44776 + 1.0))) {
(void)({ const Value t82430 = o_44773; const Value t82431 = Value(i_44776); const Value t82432 = element(t82430, t82431); const Value t82433 = add(t82432, element(x2_44772, i_44776)); put(t82430, t82431, t82433); t82433; });
} }
return o_44773;
}
// Y 165438
double f5507(Value s2_45416, double base11_45401, double lo_45402, double span7_45405, double T6_45404, Value c2_45395, double n3_45397, Value L5_45396) { 
return ((base11_45401 - 2.0) - (((num(f5506(s2_45416, c2_45395, n3_45397, L5_45396)) - lo_45402) / span7_45405) * T6_45404));
}
// function 165632
Value w5513(const Call& c) { (void)c;     Value q2_45465 = c[0]; 
return get(q2_45465, NM(1077), SITE(52265));
}
// function 171757
Value w5556(const Call& c) { (void)c;     Value id_45773 = c[0]; 
return Value((!equal(id_45773, TX(3021)) && !equal(id_45773, TX(3027))));
}
// function 172042
Value w5569(const Call& c) { (void)c;   const Value c2_45802 = c.fn->held_()[0];  Value g_45803 = c[0]; 
return Value(({ Value t84285 = get(g_45803, NM(1146), SITE(52876)); !equal(t84285, get(c2_45802, NM(80), SITE(52877))); }));
}
// next3 171723
Value f5603(Value c2_45913) { Globals& G = *now_; 
return ({ const Value t84601 = get(({ Value t84600 = G.KITS_130; element(t84600, get(get(c2_45913, NM(692), SITE(53223)), NM(152), SITE(53224))); }), NM(885), SITE(53225)); ({ const Value t84602[] = {Value(function(w5604, "", 1, {c2_45913}, 2))}; invoke(t84601, NM(208), SITE(53226), t84602, uint32_t(1)); }); });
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
// restOf 171973
Value f5649(Value c2_46031, Box* round53_45693, Box* HANDS3_45661) { Globals& G = *now_; 
Value l_46032 = ({ const Value t84956 = get(({ Value t84955 = G.KITS_130; element(t84955, get(get(c2_46031, NM(692), SITE(53523)), NM(152), SITE(53524))); }), NM(885), SITE(53525)); ({ const Value t84957[] = {Value(function(w5650, "", 1, {c2_46031}, 2))}; invoke(t84956, NM(70), SITE(53526), t84957, uint32_t(1)); }); });
return made(SHAPE(872), {({ const Value t84958[] = {({ const Value t84959 = l_46032; ({ const Value t84960[] = {Value(function(w5651, "", 2, {Value(reinterpret_cast<uint64_t>(HANDS3_45661), 0)}, 2)), Value(0.0)}; invoke(t84959, NM(132), SITE(53527), t84960, uint32_t(2)); }); })}; call(round53_45693->v, undefined, t84958, uint32_t(1)); }), Value((1.0 + std::ceil((num(({ const Value t84961 = l_46032; ({ const Value t84962[] = {Value(function(w5652, "", 2, {}, 2)), Value(0.0)}; invoke(t84961, NM(132), SITE(53528), t84962, uint32_t(2)); }); })) / 8.0))))});
}
// function 172165
Value w5668(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_45679 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap5_45690 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_45681 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_45693 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e2_46063 = c[0]; 
return ({ const Value t85031[] = {glue({TX(3228), get(({ Value t85032 = G.KITS_130; element(t85032, get(e2_46063, NM(152), SITE(53604))); }), NM(594), SITE(53605))}), listed({TX(3229), get(e2_46063, NM(80), SITE(53606))}), made(SHAPE(876), {f5617(e2_46063, round53_45693), glue({(truthy(get(e2_46063, NM(662), SITE(53608))) ? TX(3230) : ({ const Value t85033[] = {({ const Value t85034[] = {get(e2_46063, NM(2150), SITE(53607))}; call(cond2_45681->v, undefined, t85034, uint32_t(1)); })}; call(cap5_45690->v, undefined, t85033, uint32_t(1)); })), TX(3231)})})}; call(ch2_45679->v, undefined, t85031, uint32_t(3)); });
}
// week2 173238
Value f5682(Value s2_46134, Box* begin4_46088, Box* ctx_46080, Value D11_46078, Box* CATCH_46083, Box* SPARE2_46085, Box* TELL_46084, Box* FIXED_46086, Box* n3_46079) { 
(void)f5678(s2_46134, CATCH_46083, D11_46078, SPARE2_46085, TELL_46084, FIXED_46086);
Value x_46135 = f5695(s2_46134, n3_46079, D11_46078);
if (truthy(({ const Value t85153 = ({ const bool t85152 = (less(get(x_46135, NM(126), SITE(53729)), Value(8.0), 3) && less(get(x_46135, NM(126), SITE(53730)), Value(18.0), 0)); !t85152 ? Value(t85152) : get(get(x_46135, NM(116), SITE(53731)), NM(100), SITE(53732)); }); !truthy(t85153) ? t85153 : Value(!truthy(get(get(x_46135, NM(116), SITE(53733)), NM(1098), SITE(53734)))); }))) {
{
(void)({ const double t85154 = 1.0; set(get(x_46135, NM(116), SITE(53735)), NM(1098), Value(t85154), SITE(53736)); t85154; });
(void)({ const Value t85155 = D11_46078; ({ const Value t85156[] = {s2_46134, TX(3258)}; invoke(t85155, NM(717), SITE(53737), t85156, uint32_t(2)); }); });
}
}
return undefined;
}
Value w5682(const Call& c) { (void)c; Box* begin4_46088 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_46080 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46078 = c.fn->held_()[2]; Box* CATCH_46083 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* SPARE2_46085 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* TELL_46084 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* FIXED_46086 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* n3_46079 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f5682(c[0], begin4_46088, ctx_46080, D11_46078, CATCH_46083, SPARE2_46085, TELL_46084, FIXED_46086, n3_46079)); }
// known5 173279
Value f5692(Value s2_46163, Box* ctx_46080, Box* n3_46079, Value D11_46078) { Globals& G = *now_; 
Value x_46164 = f5695(s2_46163, n3_46079, D11_46078); Value l_46165 = Value(array()); Value f3_46167 = get(x_46164, NM(116), SITE(53790)); Value d_46168 = get(x_46164, NM(473), SITE(53791));
if (!truthy(get(s2_46163, NM(2212), SITE(53792)))) {
return l_46165;
}
(void)f5693(get(d_46168, NM(732), SITE(53793)), TX(3259), l_46165);
(void)({ Value t85224 = get(d_46168, NM(2227), SITE(53794)); f5693(t85224, (truthy(get(f3_46167, NM(765), SITE(53795))) ? TX(3260) : TX(3261)), l_46165); });
(void)f5693(get(d_46168, NM(1597), SITE(53796)), TX(3262), l_46165);
(void)f5693(({ const Value t85226 = get(d_46168, NM(505), SITE(53797)); truthy(t85226) ? t85226 : Value(({ Value t85225 = get(f3_46167, NM(90), SITE(53798)); !equal(t85225, ({ 0.0; undefined; })); })); }), TX(3263), l_46165);
(void)({ Value t85230 = ({ const Value t85227 = get(x_46164, NM(690), SITE(53799)); !truthy(t85227) ? t85227 : get(x_46164, NM(57), SITE(53800)); }); f5693(t85230, glue({TX(3264), ({ const Value t85228[] = {get(x_46164, NM(690), SITE(53801))}; call(G.sec4_5711, undefined, t85228, uint32_t(1)); }), TX(3265), ({ const Value t85229[] = {get(x_46164, NM(57), SITE(53802))}; call(G.sec4_5711, undefined, t85229, uint32_t(1)); }), TX(3266)}), l_46165); });
(void)f5693(get(d_46168, NM(740), SITE(53803)), TX(3267), l_46165);
(void)f5693(get(f3_46167, NM(2228), SITE(53804)), TX(3268), l_46165);
(void)f5693(({ const Value t85231 = get(f3_46167, NM(1717), SITE(53805)); !truthy(t85231) ? t85231 : Value(!truthy(get(f3_46167, NM(2228), SITE(53806)))); }), TX(3269), l_46165);
(void)({ Value t85232 = get(d_46168, NM(2221), SITE(53807)); f5693(t85232, (truthy(get(f3_46167, NM(150), SITE(53808))) ? TX(3270) : TX(3271)), l_46165); });
(void)f5693(get(d_46168, NM(677), SITE(53809)), TX(3272), l_46165);
(void)f5693(({ const Value t85233 = get(f3_46167, NM(2140), SITE(53810)); !truthy(t85233) ? t85233 : Value(!truthy(get(f3_46167, NM(2229), SITE(53811)))); }), TX(3273), l_46165);
(void)f5693(({ const Value t85234 = get(d_46168, NM(603), SITE(53812)); !truthy(t85234) ? t85234 : Value(!truthy(get(f3_46167, NM(2229), SITE(53813)))); }), TX(3274), l_46165);
(void)({ Value t85235 = get(f3_46167, NM(2229), SITE(53814)); f5693(t85235, glue({TX(3275), (truthy(get(get(get(x_46164, NM(103), SITE(53815)), NM(2212), SITE(53816)), NM(49), SITE(53817))) ? TX(3276) : TX(3277)), TX(67), G.FOOT4_5710, TX(3278)}), l_46165); });
(void)f5693(get(f3_46167, NM(2214), SITE(53818)), TX(3279), l_46165);
(void)f5693(({ const Value t85236 = get(f3_46167, NM(2230), SITE(53819)); !truthy(t85236) ? t85236 : get(f3_46167, NM(2229), SITE(53820)); }), TX(3280), l_46165);
(void)f5693(get(f3_46167, NM(2231), SITE(53821)), TX(3281), l_46165);
(void)f5693(get(f3_46167, NM(2232), SITE(53822)), TX(3282), l_46165);
(void)f5693(({ const Value t85237 = get(f3_46167, NM(2233), SITE(53823)); !truthy(t85237) ? t85237 : get(d_46168, NM(2234), SITE(53824)); }), TX(3283), l_46165);
(void)f5693(get(get(s2_46163, NM(2212), SITE(53825)), NM(49), SITE(53826)), TX(3284), l_46165);
return l_46165;
}
Value w5692(const Call& c) { (void)c; Box* ctx_46080 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_46079 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46078 = c.fn->held_()[2]; return Value(f5692(c[0], ctx_46080, n3_46079, D11_46078)); }
// ctx 173121
Value f5695(Value s2_46172, Box* n3_46079, Value D11_46078) { 
Value st6_46173 = ({ const Value t85243 = get(s2_46172, NM(2212), SITE(53832)); truthy(t85243) ? t85243 : made(SHAPE(881), {Value(object()), Value(object())}); }); Value bests_46174 = ({ const Value t85246 = ({ const Value t85244 = global(NM(50), SITE(53833)); ({ const Value t85245[] = {get(get(s2_46172, NM(2104), SITE(53834)), NM(2086), SITE(53835))}; invoke(t85244, NM(71), SITE(53836), t85245, uint32_t(1)); }); }); ({ const Value t85247[] = {Value(function(w5696, "", 1, {}, 2))}; invoke(t85246, NM(16), SITE(53837), t85247, uint32_t(1)); }); }); Value best2_46175 = element(({ const Value t85248 = bests_46174; ({ const Value t85249[] = {Value(function(w5697, "", 2, {}, 2))}; invoke(t85248, NM(78), SITE(53838), t85249, uint32_t(1)); }); }), 0.0); Value both2_46176 = ({ const Value t85253 = ({ const Value t85250 = global(NM(50), SITE(53839)); ({ const Value t85251[] = {({ const Value t85252 = get(get(s2_46172, NM(2104), SITE(53840)), NM(57), SITE(53841)); truthy(t85252) ? t85252 : Value(object()); })}; invoke(t85250, NM(112), SITE(53842), t85251, uint32_t(1)); }); }); ({ const Value t85254[] = {Value(function(w5698, "", 1, {s2_46172}, 2))}; invoke(t85253, NM(208), SITE(53843), t85254, uint32_t(1)); }); });
return made(SHAPE(882), {s2_46172, get(st6_46173, NM(116), SITE(53844)), get(st6_46173, NM(2138), SITE(53845)), Value(f5694(s2_46172, D11_46078)), ({ const Value t85255 = D11_46078; ({ const Value t85256[] = {s2_46172}; invoke(t85255, NM(1463), SITE(53846), t85256, uint32_t(1)); }); }), ({ const Value t85257 = best2_46175; !truthy(t85257) ? t85257 : element(best2_46175, 1.0); }), (truthy(both2_46176) ? element(get(get(s2_46172, NM(2104), SITE(53847)), NM(2086), SITE(53848)), both2_46176) : Value(0.0)), (truthy(both2_46176) ? element(get(get(s2_46172, NM(2104), SITE(53849)), NM(57), SITE(53850)), both2_46176) : Value(0.0)), ({ const Value t85259 = get(get(st6_46173, NM(116), SITE(53851)), NM(154), SITE(53852)); !t85259.none() ? t85259 : Value((less(get(get(s2_46172, NM(2104), SITE(53853)), NM(2235), SITE(53854)), Value(4.0), 1) && (({ Value t85258 = get(get(s2_46172, NM(2104), SITE(53855)), NM(2235), SITE(53856)); (num(t85258) / Jmax(1.0, num(get(get(s2_46172, NM(2104), SITE(53857)), NM(1177), SITE(53858))))); }) > 0.55))); })});
}
Value w5695(const Call& c) { (void)c; Box* n3_46079 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_46078 = c.fn->held_()[1]; return Value(f5695(c[0], n3_46079, D11_46078)); }
// waiting 173126
Value f5700(Value s2_46184, Box* n3_46079, Box* ctx_46080, Value D11_46078) { Globals& G = *now_; 
if ((!truthy(get(s2_46184, NM(2212), SITE(53865))) || (f5694(s2_46184, D11_46078) < 1.0))) {
return null;
}
Value x_46185 = f5695(s2_46184, n3_46079, D11_46078); Value p_46186 = ({ const bool t85265 = less(get(x_46185, NM(126), SITE(53866)), Value(18.0), 0); !t85265 ? Value(t85265) : get(get(s2_46184, NM(2212), SITE(53867)), NM(142), SITE(53868)); }); Value k_46187 = ({ const Value t85266 = G.ORDER2_5719; ({ const Value t85267[] = {Value(function(w5701, "", 1, {p_46186, x_46185}, 2))}; invoke(t85266, NM(208), SITE(53869), t85267, uint32_t(1)); }); });
return ({ const Value t85268 = k_46187; truthy(t85268) ? t85268 : null; });
}
Value w5700(const Call& c) { (void)c; Box* n3_46079 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_46080 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46078 = c.fn->held_()[2]; return Value(f5700(c[0], n3_46079, ctx_46080, D11_46078)); }
// enter 173423
Value w5739(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_46235 = c.fn->held_()[0]; const Value own9_46236 = c.fn->held_()[1]; const Value need3_46224 = c.fn->held_()[2]; const Value may_46246 = c.fn->held_()[3]; const Value terms_46249 = c.fn->held_()[4]; const Value cash3_46237 = c.fn->held_()[5]; const Value evening3_46234 = c.fn->held_()[6]; const Value day17_46251 = c.fn->held_()[7]; const Value pay3_46226 = c.fn->held_()[8]; const Value stamp3_46223 = c.fn->held_()[9]; const Value D11_46220 = c.fn->held_()[10]; const Value ready7_46233 = c.fn->held_()[11]; const Value round53_46230 = c.fn->held_()[12]; const Value speedOf_46243 = c.fn->held_()[13]; const Value wrecks_46247 = c.fn->held_()[14]; const Value worth3_46231 = c.fn->held_()[15]; const Value RIVALS2_46222 = c.fn->held_()[16]; const Value CARS7_46221 = c.fn->held_()[17];  Value s2_46314 = c[0]; Value id_46315 = c[1]; 
(void)({ const Value t85453[] = {s2_46314}; call(free4_46235, undefined, t85453, uint32_t(1)); });
Value q2_46316 = ({ Value t85455; t85455 = ({ const Value t85456 = get(s2_46314, NM(2090), SITE(54045)); if (t85456.none()) goto L85454; get(t85456, NM(219), SITE(54046)); }); L85454: t85455; }); Value c2_46317 = ({ const Value t85457[] = {s2_46314, id_46315}; call(own9_46236, undefined, t85457, uint32_t(2)); });
(void)({ const Value t85458[] = {q2_46316, TX(3296)}; call(need3_46224, undefined, t85458, uint32_t(2)); });
Value no_46318 = f5720(s2_46314, c2_46317, D11_46220, stamp3_46223, ready7_46233);
(void)({ const Value t85459[] = {Value(!truthy(no_46318)), no_46318}; call(need3_46224, undefined, t85459, uint32_t(2)); });
(void)({ const Value t85460[] = {Value(less(get(s2_46314, NM(2121), SITE(54047)), Value(0.0), 3)), TX(3297)}; call(need3_46224, undefined, t85460, uint32_t(2)); });
Value t_46319 = f5724(s2_46314, c2_46317, undefined, round53_46230, speedOf_46243, D11_46220, wrecks_46247, worth3_46231);
(void)({ const Value t85461[] = {s2_46314, get(t_46319, NM(2249), SITE(54048))}; call(cash3_46237, undefined, t85461, uint32_t(2)); });
(void)({ const Value t85462[] = {s2_46314}; call(evening3_46234, undefined, t85462, uint32_t(1)); });
Value k_46320 = ({ const Value t85463[] = {get(q2_46316, NM(80), SITE(54049))}; call(G.courseIn_5748, undefined, t85463, uint32_t(1)); }); Value rival_46321 = f5726(s2_46314, c2_46317, q2_46316, speedOf_46243, RIVALS2_46222, stamp3_46223, D11_46220, CARS7_46221);
(void)({ const Value t85466 = made(SHAPE(892), {TX(3298), TX(3298), get(k_46320, NM(91), SITE(54050)), f5728(s2_46314, stamp3_46223), get(q2_46316, NM(80), SITE(54051)), get(q2_46316, NM(104), SITE(54052)), get(c2_46317, NM(80), SITE(54053)), get(c2_46317, NM(532), SITE(54054)), TX(2398), TX(2), get(t_46319, NM(2249), SITE(54055)), get(t_46319, NM(2248), SITE(54056)), get(t_46319, NM(87), SITE(54057)), get(q2_46316, NM(2250), SITE(54058)), rival_46321, Value((1.0 + std::floor((num(({ const Value t85464[] = {({ const Value t85465 = get(s2_46314, NM(516), SITE(54059)); truthy(t85465) ? t85465 : Value(1.0); }), get(q2_46316, NM(4), SITE(54060)), Value(4160.0), get(c2_46317, NM(80), SITE(54061))}; call(G.hash_268, undefined, t85464, uint32_t(4)); })) * 1000000.0)))), Value(array()), Value(array()), Value(array()), Value(array())}); set(s2_46314, NM(2255), t85466, SITE(54062)); t85466; });
(void)({ const Value t85467[] = {s2_46314, Value((-num(get(t_46319, NM(2249), SITE(54063))))), TX(3299)}; call(pay3_46226, undefined, t85467, uint32_t(3)); });
(void)f5731(s2_46314, stamp3_46223);
Value b_46322 = f5729(s2_46314, TX(2398), made(SHAPE(893), {rival_46321}));
if (truthy(b_46322)) {
{
(void)({ const Value t85468 = b_46322; set(get(s2_46314, NM(2255), SITE(54064)), NM(2217), t85468, SITE(54065)); t85468; });
(void)({ Value t85471 = get(get(s2_46314, NM(2090), SITE(54066)), NM(2251), SITE(54067)); Value t85472 = get(b_46322, NM(152), SITE(54068)); ({ const Value t85470 = ({ const Value t85469[] = {s2_46314}; call(stamp3_46223, undefined, t85469, uint32_t(1)); }); put(t85471, t85472, t85470); t85470; }); });
}
}
return undefined;
}
// function 174202
Value w5817(const Call& c) { (void)c;     Value x_46615 = c[0]; 
return element(x_46615, 0.0);
}
// function 177618
Value w6038(const Call& c) { (void)c;   const Value w_47416 = c.fn->held_()[0]; const Value k_47413 = c.fn->held_()[1]; const double top3_47421 = num(c.fn->held_()[2]); const Value X_47414 = c.fn->held_()[3]; const Value P15_47411 = c.fn->held_()[4];  Value p2_47438 = c[0]; 
double L5_47439 = (num(w_47416) / num(k_47413)); double up6_47440 = (top3_47421 / num(k_47413));
{ double a2_47441 = (Jmod((num(({ const Value t89520[] = {get(P15_47411, NM(186), SITE(57802))}; call(X_47414, undefined, t89520, uint32_t(1)); })) / num(k_47413)), 1.4) - 1.4);
for (; (a2_47441 < L5_47439); (void)(a2_47441 = (a2_47441 + 1.4))) {
{
(void)({ const Value t89521 = p2_47438; ({ const Value t89522[] = {Value(a2_47441), Value(0.0), Value(0.1), Value(up6_47440), TX(4128), Value(0.0)}; invoke(t89521, NM(61), SITE(57803), t89522, uint32_t(6)); }); });
if ((up6_47440 > 0.5)) {
(void)({ const Value t89523 = p2_47438; ({ const Value t89524[] = {listed({listed({Value((a2_47441 + 0.05)), Value(0.0)}), listed({Value((a2_47441 + 0.75)), Value(Jmin(up6_47440, 0.75))}), listed({Value((a2_47441 + 1.45)), Value(0.0)})}), TX(4129), Value(0.05)}; invoke(t89523, NM(117), SITE(57804), t89524, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t89525 = p2_47438; ({ const Value t89526[] = {Value(0.0), Value(0.0), Value(L5_47439), Value(0.1), TX(4130)}; invoke(t89525, NM(61), SITE(57805), t89526, uint32_t(5)); }); });
return undefined;
}
// function 177662
Value w6044(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47412 = c.fn->held_()[0];  Value p2_47453 = c[0]; 
return ({ const Value t89543[] = {p2_47453, made(SHAPE(996), {Value(equal(get(s2_47412, NM(2410), SITE(57816)), TX(1112)))})}; call(G.pegboard_2464, undefined, t89543, uint32_t(2)); });
}
// function 177663
Value w6045(const Call& c) { (void)c;   const Value s2_47412 = c.fn->held_()[0];  Value p2_47454 = c[0]; 
return ({ const Value t89544 = p2_47454; ({ const Value t89545[] = {Value(0.21), Value(0.62), Value(function(w6046, "", 1, {s2_47412}, 2)), Value((-0.035))}; invoke(t89544, NM(638), SITE(57817), t89545, uint32_t(4)); }); });
}
// planks 177800
Value f6090(Value p_47536, Value P15_47537, Value open11_47538) { 
const Value t89746 = listOf(get(P15_47537, NM(621), SITE(57921))); Value a2_47539 = element(t89746, 0.0); Value b_47540 = element(t89746, 1.0); double L5_47541 = (num(b_47540) - num(a2_47539)); double n3_47542 = 11.0; double w_47543 = (L5_47541 / n3_47542);
{ double i_47544 = 0.0;
for (; (i_47544 < n3_47542); (i_47544 = (i_47544 + 1.0))) {
if (!truthy(open11_47538)) {
(void)({ const Value t89748 = p_47536; ({ const Value t89749[] = {Value(((i_47544 * w_47543) + 0.006)), Value((-0.055)), Value((w_47543 - 0.012)), Value(0.052), ({ Value t89750 = listed({TX(4196), TX(4145), TX(4197)}); element(t89750, Jmod(i_47544, 3.0)); })}; invoke(t89748, NM(61), SITE(57922), t89749, uint32_t(5)); }); });
}
} }
(void)({ const Value t89751 = p_47536; ({ const Value t89752[] = {Value((-0.05)), Value((-0.06)), Value(0.05), Value(0.06), TX(1843)}; invoke(t89751, NM(61), SITE(57923), t89752, uint32_t(5)); }); });
(void)({ const Value t89753 = p_47536; ({ const Value t89754[] = {Value(L5_47541), Value((-0.06)), Value(0.05), Value(0.06), TX(1843)}; invoke(t89753, NM(61), SITE(57924), t89754, uint32_t(5)); }); });
return undefined;
}
Value w6090(const Call& c) { (void)c;  return Value(f6090(c[0], c[1], c[2])); }
// function 178727
Value w6154(const Call& c) { (void)c;     Value q2_47808 = c[0]; 
return listed({get(q2_47808, NM(80), SITE(58262)), q2_47808});
}
// function 179470
Value w6207(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47975 = c.fn->held_()[0]; const Value s2_47974 = c.fn->held_()[1]; const Value r4_47983 = c.fn->held_()[2];  Value p2_47984 = c[0]; 
return ({ const Value t90731 = p2_47984; ({ const Value t90732[] = {Value(0.0), Value((-0.004)), Value(function(w6208, "", 1, {t_47975, s2_47974}, 2)), ({ const Value t90733[] = {r4_47983, Value((-0.3)), Value(0.3)}; call(G.clamp49_6100, undefined, t90733, uint32_t(3)); })}; invoke(t90731, NM(638), SITE(58525), t90732, uint32_t(4)); }); });
}
// act3 179555
Value f6227(Value id_48056, Value c2_48057, Value ACTS3_48058) { Globals& G = *now_; 
Value G23_48059 = get(c2_48057, NM(678), SITE(58586));
if (truthy(get(G23_48059, NM(589), SITE(58587)))) {
return null;
}
if (!truthy(({ const Value t90856[] = {G23_48059}; call(G.fits_6121, undefined, t90856, uint32_t(1)); }))) {
return f6117(id_48056, c2_48057, ACTS3_48058);
}
Value up6_48060 = ({ const Value t90857[] = {G23_48059}; call(G.raised_6154, undefined, t90857, uint32_t(1)); }); Value on__48061 = ({ Obj* t90858 = object(2); copyInto(t90858, c2_48057); t90858->put(NM(678), up6_48060); Value{t90858}; });
if ((equal(id_48056, TX(3006)) || equal(id_48056, TX(3007)))) {
return f6216(c2_48057, id_48056);
}
if ((equal(id_48056, TX(1567)) || equal(id_48056, TX(3020)))) {
return (truthy(get(G23_48059, NM(1934), SITE(58588))) ? ({ const Value t90859[] = {({ const Value t90860 = ACTS3_48058; const Value t90861 = element(t90860, id_48056); ({ const Value t90862[] = {({ Obj* t90863 = object(2); copyInto(t90863, c2_48057); t90863->put(NM(425), TX(3161)); Value{t90863}; })}; call(t90861, t90860, t90862, uint32_t(1)); }); })}; call(G.mine4_6155, undefined, t90859, uint32_t(1)); }) : ({ const Value t90864 = (equal(id_48056, TX(1567)) ? G.engine2_8399 : G.swap2_8400); ({ const Value t90865[] = {c2_48057}; call(t90864, undefined, t90865, uint32_t(1)); }); }));
}
if (equal(id_48056, TX(4240))) {
{
Value a2_48062 = ({ const Value t90866[] = {({ const Value t90867 = ACTS3_48058; ({ const Value t90868[] = {({ Obj* t90869 = object(3); copyInto(t90869, c2_48057); t90869->put(NM(425), TX(3161)); t90869->put(NM(678), ({ Obj* t90870 = object(2); copyInto(t90870, G23_48059); t90870->put(NM(2419), ({ Value t90871 = get(G23_48059, NM(2419), SITE(58589)); add(t90871, Value(G.DECK3_6112)); })); Value{t90870}; })); Value{t90869}; })}; invoke(t90867, NM(2430), SITE(58590), t90868, uint32_t(1)); }); })}; call(G.mine4_6155, undefined, t90866, uint32_t(1)); });
return a2_48062;
}
}
if (equal(id_48056, TX(4241))) {
return ({ const Value t90872[] = {({ const Value t90873 = ACTS3_48058; ({ const Value t90874[] = {({ Obj* t90875 = object(2); copyInto(t90875, c2_48057); t90875->put(NM(425), TX(3161)); Value{t90875}; })}; invoke(t90873, NM(313), SITE(58591), t90874, uint32_t(1)); }); })}; call(G.mine4_6155, undefined, t90872, uint32_t(1)); });
}
if ((equal(id_48056, TX(3303)) || equal(id_48056, TX(4395)))) {
return ({ const Value t90876[] = {({ const Value t90877 = ACTS3_48058; const Value t90878 = element(t90877, id_48056); ({ const Value t90879[] = {({ Obj* t90880 = object(3); copyInto(t90880, c2_48057); t90880->put(NM(425), TX(3161)); t90880->put(NM(145), Value(0.6)); Value{t90880}; })}; call(t90878, t90877, t90879, uint32_t(1)); }); }), made(SHAPE(1033), {Value(0.5)})}; call(G.mine4_6155, undefined, t90876, uint32_t(2)); });
}
if (equal(id_48056, TX(917))) {
{
double h4_48063 = 0.45; Value a2_48064 = ({ const Value t90881 = ACTS3_48058; ({ const Value t90882[] = {({ Obj* t90883 = object(2); copyInto(t90883, c2_48057); t90883->put(NM(678), ({ Obj* t90884 = object(2); copyInto(t90884, G23_48059); t90884->put(NM(813), add(get(G23_48059, NM(813), SITE(58592)), Value(h4_48063))); Value{t90884}; })); Value{t90883}; })}; invoke(t90881, NM(911), SITE(58593), t90882, uint32_t(1)); }); });
return ({ Obj* t90885 = object(2); copyInto(t90885, a2_48064); t90885->put(NM(81), Value(function(w6228, "at", 1, {a2_48064, Value(h4_48063)}, 2))); Value{t90885}; });
}
}
return (truthy(element(ACTS3_48058, id_48056)) ? ({ const Value t90886 = ACTS3_48058; const Value t90887 = element(t90886, id_48056); ({ const Value t90888[] = {on__48061}; call(t90887, t90886, t90888, uint32_t(1)); }); }) : null);
}
Value w6227(const Call& c) { (void)c;  return Value(f6227(c[0], c[1], c[2])); }
// x 182153
double f6454(Value t_48754) { Globals& G = *now_; 
return ((-9.0) * ({ double t92843 = (1.0 - (num(({ const Value t92841[] = {Value(Jmin(1.0, (num(t_48754) / 4.4)))}; call(G.ease22_6239, undefined, t92841, uint32_t(1)); })) * 0.2)); (t92843 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t92842[] = {Value((num(t_48754) / 4.4))}; call(G.clamp52_6238, undefined, t92842, uint32_t(1)); }))), 2.0)))); }));
}
// function 182364
Value w6526(const Call& c) { (void)c;   const Value d1_48948 = c.fn->held_()[0]; const Value d0_48947 = c.fn->held_()[1];  Value q2_48953 = c[0]; 
return Value(({ Value t93287 = get(q2_48953, NM(80), SITE(59975)); equal(t93287, ({ Value t93284; t93284 = ({ const Value t93286 = ({ const Value t93285 = d1_48948; truthy(t93285) ? t93285 : d0_48947; }); if (t93286.none()) goto L93283; get(t93286, NM(80), SITE(59976)); }); L93283: t93284; })); }));
}
// passes 182390
Value f6529(Value G23_48956, double a2_48957, double b_48958, double c2_48959, double d_48960) { 
Value x02_48961 = get(G23_48956, NM(394), SITE(59981)); Value x12_48962 = get(G23_48956, NM(166), SITE(59982)); double go4_48963 = Jmin((num(get(G23_48956, NM(85), SITE(59983))) * 0.74), (2.35 * (b_48958 - a2_48957))); double top3_48964 = Jmin(({ Value t93297 = get(G23_48956, NM(227), SITE(59984)); (num(t93297) - (truthy(get(G23_48956, NM(589), SITE(59985))) ? 0.3 : 0.2)); }), 1.72); double low9_48965 = Jmax(num(add(get(G23_48956, NM(813), SITE(59986)), Value(0.16))), 0.5); double m3_48966 = ((top3_48964 + low9_48965) / 2.0); Value tall2_48967 = (less(get(G23_48956, NM(227), SITE(59988)), Value(2.1), 1) ? Value(2.0) : add(get(G23_48956, NM(227), SITE(59987)), Value(0.3))); Value from4_48968 = add(x02_48961, Value((equal(get(G23_48956, NM(83), SITE(59991)), TX(770)) ? (num(get(G23_48956, NM(85), SITE(59989))) * 0.29) : ((num(get(G23_48956, NM(85), SITE(59990))) - go4_48963) * 0.1)))); double back6_48969 = (num(x12_48962) - (go4_48963 * 0.98));
return made(SHAPE(1097), {Value(top3_48964), Value(low9_48965), Value(function(w6530, "at", 1, {Value(b_48958), Value(a2_48957), from4_48968, Value(go4_48963), Value(top3_48964), G23_48956, x02_48961, x12_48962, tall2_48967, Value(m3_48966), Value(c2_48959), Value(d_48960), Value(back6_48969), Value(low9_48965)}, 0))});
}
// function 182653
Value w6569(const Call& c) { (void)c;   const double R6_49173 = num(c.fn->held_()[0]);  Value p2_49185 = c[0]; 
return ({ const Value t93682 = p2_49185; ({ const Value t93683[] = {Value(0.0), Value(R6_49173), Value(0.4)}; invoke(t93682, NM(239), SITE(60228), t93683, uint32_t(3)); }); });
}
// at 182922
Value w6639(const Call& c) { Globals& G = *now_; (void)c;   const double y02_49412 = num(c.fn->held_()[0]); const Value clear2_49413 = c.fn->held_()[1]; const Value c2_49407 = c.fn->held_()[2]; const Value G23_49408 = c.fn->held_()[3]; const Value H1_49411 = c.fn->held_()[4]; const Value H22_49415 = c.fn->held_()[5]; const Value d_49414 = c.fn->held_()[6]; const Value far8_49416 = c.fn->held_()[7]; const Value i1_49409 = c.fn->held_()[8]; const Value i2_49410 = c.fn->held_()[9];  Value t_49423 = c[0]; 
bool a2_49424 = less(t_49423, Value(3.75), 0); Value y_49425 = (a2_49424 ? ({ const Value t94057[] = {Value(y02_49412), clear2_49413, ({ const Value t94058[] = {t_49423, Value(0.3), Value(2.1)}; call(G.S39_6300, undefined, t94058, uint32_t(3)); })}; call(G.mix26_6296, undefined, t94057, uint32_t(3)); }) : ({ const Value t94059[] = {clear2_49413, Value(y02_49412), ({ const Value t94060[] = {t_49423, Value(5.4), Value(7.0)}; call(G.S39_6300, undefined, t94060, uint32_t(3)); })}; call(G.mix26_6296, undefined, t94059, uint32_t(3)); })); double dx_49426 = (a2_49424 ? (1.9 * num(({ const Value t94061[] = {t_49423, Value(2.3), Value(4.0)}; call(G.S39_6300, undefined, t94061, uint32_t(3)); }))) : (less(t_49423, Value(5.4), 0) ? (1.9 * (1.0 - num(({ const Value t94062[] = {t_49423, Value(3.6), Value(5.3)}; call(G.S39_6300, undefined, t94062, uint32_t(3)); })))) : (1.9 * num(({ const Value t94063[] = {t_49423, Value(7.4), Value(9.0)}; call(G.S39_6300, undefined, t94063, uint32_t(3)); }))))); Value h4_49427 = ({ Value t94068 = ({ Obj* t94064 = object(2); copyInto(t94064, G23_49408); t94064->put(NM(552), (a2_49424 ? H1_49411 : H22_49415)); Value{t94064}; }); f6590(c2_49407, t94068, y_49425, dx_49426, (truthy(({ const Value t94067 = ({ const Value t94065[] = {t_49423, Value(0.2), Value(2.1)}; call(G.on9_6301, undefined, t94065, uint32_t(3)); }); truthy(t94067) ? t94067 : ({ const Value t94066[] = {t_49423, Value(5.4), Value(7.0)}; call(G.on9_6301, undefined, t94066, uint32_t(3)); }); })) ? (0.5 + (0.5 * std::sin((num(t_49423) * 9.0)))) : 0.0)); }); Value stay_49428 = ({ Value t94069 = get(h4_49427, NM(481), SITE(60448)); add(t94069, Value((num(d_49414) * 0.66))); }); bool run9_49429 = less(t_49423, Value(10.6), 1); Value turn8_49430 = ({ const Value t94070[] = {t_49423, Value(9.7), Value(10.6)}; call(G.on9_6301, undefined, t94070, uint32_t(3)); });
Value m3_49431 = undefined;
if (less(t_49423, Value(8.7), 0)) {
{
(void)(m3_49431 = made(SHAPE(1012), {get(c2_49407, NM(425), SITE(60449)), stay_49428, Value((-num(d_49414))), t_49423, (truthy(({ const Value t94073 = ({ const Value t94071[] = {t_49423, Value(0.2), Value(2.1)}; call(G.on9_6301, undefined, t94071, uint32_t(3)); }); truthy(t94073) ? t94073 : ({ const Value t94072[] = {t_49423, Value(5.4), Value(7.0)}; call(G.on9_6301, undefined, t94072, uint32_t(3)); }); })) ? TX(622) : TX(1387))}));
if (equal(get(m3_49431, NM(361), SITE(60450)), TX(622))) {
(void)({ Value t94075 = m3_49431; Value t94076 = ({ Value t94074 = get(h4_49427, NM(481), SITE(60451)); add(t94074, Value((num(d_49414) * 0.42))); }); f6116(t94075, t94076, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_49423) * 9.0))))))), undefined); });
} else {
if (truthy(({ const Value t94078 = ({ const Value t94077[] = {t_49423, Value(2.3), Value(5.3)}; call(G.on9_6301, undefined, t94077, uint32_t(3)); }); truthy(t94078) ? t94078 : Value(less(t_49423, Value(7.4), 1)); }))) {
(void)({ Value t94080 = m3_49431; ({ const double t94079 = (((-num(d_49414)) * dx_49426) * 4.0); set(t94080, NM(784), Value(t94079), SITE(60452)); t94079; }); });
}
}
}
}
if (less(t_49423, Value(8.7), 3)) {
(void)(m3_49431 = ({ const Value t94081[] = {t_49423, c2_49407, far8_49416, d_49414}; call(G.standBack_6313, undefined, t94081, uint32_t(4)); }));
}
Value o_49432 = ({ const Value t94082[] = {t_49423, c2_49407, d_49414}; call(G.onlooker_6314, undefined, t94082, uint32_t(3)); });
double pulse_49433 = (truthy(turn8_49430) ? (std::sin((num(t_49423) * 24.0)) * 0.018) : (run9_49429 ? ({ double t94083 = (std::sin((num(t_49423) * 61.0)) * 0.012); (t94083 * (1.0 + (2.0 * std::exp(((-(num(t_49423) - 10.6)) * 1.2))))); }) : 0.0));
return ({ Obj* t94084 = object(7); t94084->put(NM(1146), made(SHAPE(1031), {Value(less(t_49423, Value(8.7), 0)), Value(less(t_49423, Value(7.15), 0)), Value(pulse_49433), Value(run9_49429)})); t94084->put(NM(2448), Value(less(t_49423, Value(8.7), 0))); t94084->put(NM(1577), listed({TX(1246)})); t94084->put(NM(2426), listed({m3_49431, o_49432})); { const Name k_ = nameOf(((std::fabs(dx_49426) > 1.25) ? TX(132) : TX(287))); t94084->put(k_, (less(t_49423, Value(8.7), 0) ? listed({Value(function(w6640, "", 1, {h4_49427, Value(a2_49424), i1_49409, t_49423, i2_49410, H1_49411, H22_49415, c2_49407, G23_49408}, 2))}) : Value(array()))); } t94084->put(NM(2477), Value(true)); t94084->put(NM(499), (run9_49429 ? made(SHAPE(929), {Value((num(t_49423) - 10.6))}) : null)); Value{t94084}; });
}
// function 183729
Value w6666(const Call& c) { (void)c;   const Value R6_49528 = c.fn->held_()[0];  Value v_49553 = c[0]; Value i_49554 = c[1]; 
return Value((num(v_49553) - num(element(get(R6_49528, NM(144), SITE(60573)), i_49554))));
}
// function 185427
Value w6693(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49679 = c.fn->held_()[0]; const Value t_49691 = c.fn->held_()[1]; const Value in__49689 = c.fn->held_()[2]; const Value d_49678 = c.fn->held_()[3];  Value p_49700 = c[0]; 
return ({ const Value t94576[] = {p_49700, Value(({ double t94578 = (num(get(P15_49679, NM(186), SITE(60811))) - 0.1); (t94578 + (0.3 * num(({ const Value t94577[] = {t_49691, add(in__49689, Value(3.0)), add(in__49689, Value(3.6))}; call(G.S41_6386, undefined, t94577, uint32_t(3)); })))); })), Value(0.02), Value(0.8), ({ const Value t94580 = ({ Value t94579 = listed({listed({TX(4869), TX(4870)}), listed({TX(4871), TX(4872)}), listed({TX(4873), TX(4874)})}); element(t94579, get(d_49678, NM(123), SITE(60812))); }); truthy(t94580) ? t94580 : listed({TX(4873), TX(4874)}); }), Value((-0.12))}; call(G.card3_6392, undefined, t94576, uint32_t(6)); });
}
// function 185934
Value w6768(const Call& c) { (void)c;   const Value f3_49968 = c.fn->held_()[0];  Value c3_49970 = c[0]; 
return Value(({ Value t95032 = get(c3_49970, NM(532), SITE(61184)); equal(t95032, get(get(f3_49968, NM(473), SITE(61185)), NM(532), SITE(61186))); }));
}
// at19 195278
Value f6854(Value e_50324, Value el2_50318, Value set8_50321, Value key7_50319) { Globals& G = *now_; 
Value r4_50325 = ({ const Value t96116 = el2_50318; invoke(t96116, NM(11), SITE(62207), nullptr, uint32_t(0)); }); Value z_50326 = call(G.over24_6874, undefined, nullptr, uint32_t(0));
if (truthy(z_50326)) {
{
double d_50330 = ({ Value t96117 = global(NM(10), SITE(62208)); (num(t96117) - num(get(e_50324, NM(2571), SITE(62209)))); });
(void)f6853(Value(Jmax(0.06, Jmin(1.0, (less(Value(d_50330), get(z_50326, NM(191), SITE(62214)), 0) ? ({ double t96120 = ({ double t96118 = G.FIRST6_6873; (t96118 * (d_50330 - G.LOW17_6869)); }); (t96120 / ({ Value t96119 = get(z_50326, NM(191), SITE(62210)); (num(t96119) - G.LOW17_6869); })); }) : ({ double t96125 = G.FIRST6_6873; (t96125 + ({ double t96124 = ({ double t96121 = (1.0 - G.FIRST6_6873); (t96121 * (d_50330 - num(get(z_50326, NM(191), SITE(62211))))); }); (t96124 / ({ double t96123 = ({ Value t96122 = get(z_50326, NM(13), SITE(62212)); (num(t96122) - num(get(z_50326, NM(191), SITE(62213)))); }); (t96123 - G.TOP16_6868); })); })); }))))), key7_50319, el2_50318);
return undefined;
}
}
Value low9_50327 = call(G.unseen_6872, undefined, nullptr, uint32_t(0)); Value y12_50328 = (truthy(low9_50327) ? Value(({ Value t96126 = global(NM(10), SITE(62215)); (num(t96126) - G.LOW17_6869); })) : get(r4_50325, NM(2096), SITE(62216))); Value h4_50329 = (truthy(low9_50327) ? Value(({ Value t96127 = call(G.far7_6871, undefined, nullptr, uint32_t(0)); (num(t96127) - G.LOW17_6869); })) : get(r4_50325, NM(42), SITE(62217)));
(void)f6853(Value(Jmax(0.06, Jmin(1.0, ({ double t96128 = (num(y12_50328) - num(get(e_50324, NM(2571), SITE(62218)))); (t96128 / (num(h4_50329) - G.TOP16_6868)); })))), key7_50319, el2_50318);
return undefined;
}
// suits 731
Value w7033(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50833 = c[0]; 
Value id_50834 = glue({get(G.U_21, NM(126), SITE(64979)), ({ const Value t98673 = G.U_21; ({ const Value t98674[] = {TX(5388)}; invoke(t98673, NM(91), SITE(64980), t98674, uint32_t(1)); }); }), ({ const Value t98675 = G.U_21; ({ const Value t98676[] = {TX(5297)}; invoke(t98675, NM(91), SITE(64981), t98676, uint32_t(1)); }); }), ({ const Value t98680 = ({ Value t98678; t98678 = ({ const Value t98679 = get(car3_50833, NM(2359), SITE(64982)); if (t98679.none()) goto L98677; get(t98679, NM(2304), SITE(64983)); }); L98677: t98678; }); truthy(t98680) ? t98680 : Value(0.0); })});
if ((equal(({ Value t98682; t98682 = ({ const Value t98683 = G.fit_86; if (t98683.none()) goto L98681; get(t98683, NM(1146), SITE(64984)); }); L98681: t98682; }), car3_50833) && equal(get(G.fit_86, NM(80), SITE(64985)), id_50834))) {
return get(G.fit_86, NM(207), SITE(64986));
}
Value all6_50835 = ({ const Value t98684[] = {car3_50833}; call(G.byKey_89, undefined, t98684, uint32_t(1)); }); Value air_50836 = ({ const bool t98685 = !equal(get(car3_50833, NM(2073), SITE(64987)), TX(1330)); !t98685 ? Value(t98685) : TX(5228); }); Value heat_50837 = (truthy(get(all6_50835, NM(2710), SITE(64988))) ? TX(5417) : TX(5413)); Value L5_50838 = listed({heat_50837, ({ const Value t98686 = air_50836; truthy(t98686) ? t98686 : (truthy(get(all6_50835, NM(2711), SITE(64989))) ? TX(5415) : TX(5413)); })});
if (({ Value t98687 = element(L5_50838, 0.0); equal(t98687, element(L5_50838, 1.0)); })) {
(void)({ const Value t98688 = TX(2864); put(L5_50838, Value(1.0), t98688); t98688; });
}
(void)(G.fit_86 = made(SHAPE(1264), {car3_50833, id_50834, ({ const Value t98693 = ({ const Value t98691 = ({ const Value t98689 = L5_50838; ({ const Value t98690[] = {Value(function(w7034, "", 1, {all6_50835}, 2))}; invoke(t98689, NM(16), SITE(64990), t98690, uint32_t(1)); }); }); ({ const Value t98692[] = {global(NM(332), SITE(64991))}; invoke(t98691, NM(70), SITE(64992), t98692, uint32_t(1)); }); }); ({ const Value t98694[] = {Value(function(w7035, "", 1, {}, 2))}; invoke(t98693, NM(16), SITE(64993), t98694, uint32_t(1)); }); })}));
return get(G.fit_86, NM(207), SITE(64994));
}
// live 1737
Value w7188(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_51406 = c.fn->held_()[0]; const Value water5_51407 = c.fn->held_()[1]; const Value fuel2_51408 = c.fn->held_()[2]; const Value oilP2_51405 = c.fn->held_()[3]; const Value volt2_51410 = c.fn->held_()[4]; const Value ITAL_51419 = c.fn->held_()[5];  Value p_51592 = c[0]; Value S44_51593 = c[1]; Value D11_51594 = c[2]; Value v_51595 = c[3]; 
Value t_51596 = get(v_51595, NM(174), SITE(66251));
(void)({ const Value t100244 = listed({({ const Value t100239[] = {t_51596}; call(oilT2_51406, undefined, t100239, uint32_t(1)); }), ({ const Value t100240[] = {t_51596}; call(water5_51407, undefined, t100240, uint32_t(1)); }), ({ const Value t100241[] = {t_51596, D11_51594}; call(fuel2_51408, undefined, t100241, uint32_t(2)); }), ({ const Value t100242[] = {t_51596}; call(oilP2_51405, undefined, t100242, uint32_t(1)); }), ({ const Value t100243[] = {t_51596}; call(volt2_51410, undefined, t100243, uint32_t(1)); })}); ({ const Value t100245[] = {Value(function(w7189, "", 2, {p_51592, self}, 2))}; invoke(t100244, NM(21), SITE(66252), t100245, uint32_t(1)); }); });
(void)({ const Value t100246 = p_51592; ({ const Value t100247[] = {get(v_51595, NM(38), SITE(66253)), Value((-61.0)), Value(58.0), Value(19.0), ({ const Value t100248 = v_51595; ({ const Value t100249[] = {TX(5599), TX(5612)}; invoke(t100248, NM(190), SITE(66254), t100249, uint32_t(2)); }); }), ({ Obj* t100250 = object(2); copyInto(t100250, ITAL_51419); t100250->put(NM(1961), Value(17.0)); Value{t100250}; })}; invoke(t100246, NM(2747), SITE(66255), t100247, uint32_t(6)); }); });
(void)({ const Value t100251 = p_51592; ({ const Value t100252[] = {get(v_51595, NM(1119), SITE(66256)), Value((-28.0)), Value(54.0), Value(14.5), TX(5599), ({ Obj* t100253 = object(2); copyInto(t100253, ITAL_51419); t100253->put(NM(1961), Value(36.0)); Value{t100253}; })}; invoke(t100251, NM(2747), SITE(66257), t100252, uint32_t(6)); }); });
(void)({ const Value t100254 = p_51592; ({ const Value t100255[] = {get(v_51595, NM(2755), SITE(66258)), Value((-28.0)), Value(66.6), Value(6.8), TX(5600), made(SHAPE(1303), {Value(1.0), Value(36.0)})}; invoke(t100254, NM(39), SITE(66259), t100255, uint32_t(6)); }); });
(void)({ const Value t100256 = p_51592; ({ const Value t100257[] = {Value((-40.0)), Value(0.0), ({ const Value t100258 = p_51592; ({ const Value t100259[] = {S44_51593, get(v_51595, NM(0), SITE(66260))}; invoke(t100258, NM(1510), SITE(66261), t100259, uint32_t(2)); }); }), TX(5613), Value(82.0), Value(5.4), TX(5599), Value(18.0)}; invoke(t100256, NM(1520), SITE(66262), t100257, uint32_t(8)); }); });
(void)({ const Value t100260 = p_51592; ({ const Value t100261[] = {Value((-40.0)), Value(0.0), Value(9.0), TX(5614)}; invoke(t100260, NM(349), SITE(66263), t100261, uint32_t(4)); }); });
(void)({ const Value t100262 = p_51592; ({ const Value t100263[] = {Value((-40.0)), Value(0.0), Value(9.0), Value(1.2), TX(5615)}; invoke(t100262, NM(48), SITE(66264), t100263, uint32_t(5)); }); });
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
// cut3 2235
Value f7221(Value X_51823, double y_51824, double w_51825, double h4_51826, double c2_51827) { 
return listed({Value(((num(X_51823) - (w_51825 / 2.0)) + c2_51827)), Value((y_51824 - (h4_51826 / 2.0))), Value((num(add(X_51823, Value((w_51825 / 2.0)))) - c2_51827)), Value((y_51824 - (h4_51826 / 2.0))), add(X_51823, Value((w_51825 / 2.0))), Value(((y_51824 - (h4_51826 / 2.0)) + c2_51827)), add(X_51823, Value((w_51825 / 2.0))), Value(((y_51824 + (h4_51826 / 2.0)) - c2_51827)), Value((num(add(X_51823, Value((w_51825 / 2.0)))) - c2_51827)), Value((y_51824 + (h4_51826 / 2.0))), Value(((num(X_51823) - (w_51825 / 2.0)) + c2_51827)), Value((y_51824 + (h4_51826 / 2.0))), Value((num(X_51823) - (w_51825 / 2.0))), Value(((y_51824 + (h4_51826 / 2.0)) - c2_51827)), Value((num(X_51823) - (w_51825 / 2.0))), Value(((y_51824 - (h4_51826 / 2.0)) + c2_51827))});
}
// live 2740
Value w7263(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_51406 = c.fn->held_()[0]; const Value volt2_51410 = c.fn->held_()[1]; const Value water5_51407 = c.fn->held_()[2]; const Value fuel2_51408 = c.fn->held_()[3]; const Value clk2_51402 = c.fn->held_()[4]; const Value clamp67_51404 = c.fn->held_()[5]; const Value SANS3_51416 = c.fn->held_()[6]; const Value TOP17_51424 = c.fn->held_()[7]; const Value bodyOf3_51414 = c.fn->held_()[8]; const Value U2_51413 = c.fn->held_()[9];  Value p_52128 = c[0]; Value S44_52129 = c[1]; Value D11_52130 = c[2]; Value v_52131 = c[3]; 
Value t_52132 = get(v_52131, NM(174), SITE(67110)); Value N8_52133 = TX(5933); Value hub2_52134 = TX(5934);
(void)({ const Value t101713 = listed({({ const Value t101709[] = {t_52132}; call(oilT2_51406, undefined, t101709, uint32_t(1)); }), ({ const Value t101710[] = {t_52132}; call(volt2_51410, undefined, t101710, uint32_t(1)); }), ({ const Value t101711[] = {t_52132}; call(water5_51407, undefined, t101711, uint32_t(1)); }), ({ const Value t101712[] = {t_52132, D11_52130}; call(fuel2_51408, undefined, t101712, uint32_t(2)); })}); ({ const Value t101714[] = {Value(function(w7264, "", 2, {p_52128, clk2_51402, clamp67_51404, N8_52133, hub2_52134, self}, 2))}; invoke(t101713, NM(21), SITE(67111), t101714, uint32_t(1)); }); });
(void)({ const Value t101715 = p_52128; ({ const Value t101716[] = {get(v_52131, NM(38), SITE(67112)), Value((-66.0)), Value(40.6), Value(11.0), ({ const Value t101717 = v_52131; ({ const Value t101718[] = {TX(5933), TX(5935)}; invoke(t101717, NM(190), SITE(67113), t101718, uint32_t(2)); }); }), ({ Obj* t101719 = object(2); copyInto(t101719, SANS3_51416); t101719->put(NM(1961), Value(14.0)); Value{t101719}; })}; invoke(t101715, NM(2747), SITE(67114), t101716, uint32_t(6)); }); });
(void)({ const Value t101720 = p_52128; ({ const Value t101721[] = {get(v_52131, NM(1119), SITE(67115)), Value(66.0), Value(40.6), Value(11.0), ({ const Value t101722 = v_52131; ({ const Value t101723[] = {TX(5933), TX(5935)}; invoke(t101722, NM(190), SITE(67116), t101723, uint32_t(2)); }); }), ({ Obj* t101724 = object(2); copyInto(t101724, SANS3_51416); t101724->put(NM(1961), Value(32.0)); Value{t101724}; })}; invoke(t101720, NM(2747), SITE(67117), t101721, uint32_t(6)); }); });
for (Walk t101725(listed({listed({Value(66.0), ({ const Value t101727[] = {Value(((-128.0) + (254.0 * num(f7165(v_52131, f7161(D11_52130, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t101727, uint32_t(1)); })}), listed({Value((-66.0)), ({ const Value t101728 = p_52128; ({ const Value t101729[] = {S44_52129, get(v_52131, NM(0), SITE(67118))}; invoke(t101728, NM(1510), SITE(67119), t101729, uint32_t(2)); }); })})})); t101725.next();) { const Value t101726 = listOf(t101725.now()); Value X_52140 = element(t101726, 0.0); Value w_52141 = element(t101726, 1.0);
{
(void)({ const Value t101730 = p_52128; ({ const Value t101731[] = {X_52140, Value(6.0), w_52141, TX(5566), Value(48.0), Value(3.0), N8_52133, Value(0.0)}; invoke(t101730, NM(1520), SITE(67120), t101731, uint32_t(8)); }); });
(void)({ const Value t101732 = p_52128; ({ const Value t101733[] = {X_52140, Value(6.0), Value(7.4), hub2_52134}; invoke(t101732, NM(349), SITE(67121), t101733, uint32_t(4)); }); });
(void)({ const Value t101734 = p_52128; ({ const Value t101735[] = {X_52140, Value(6.0), Value(7.4), Value(1.0), TX(5936)}; invoke(t101734, NM(48), SITE(67122), t101735, uint32_t(5)); }); });
}
}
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
// max 3130
Value w7296(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 3277
Value w7309(const Call& c) { (void)c;   const Value clk2_51402 = c.fn->held_()[0]; const Value p_52463 = c.fn->held_()[1]; const Value W9_52466 = c.fn->held_()[2];  const Value t102554 = listOf(c[0]); Value X_52472 = element(t102554, 0.0); Value y_52473 = element(t102554, 1.0); Value d_52474 = element(t102554, 2.0); Value a2_52475 = element(t102554, 3.0); Value b_52476 = element(t102554, 4.0); Value i_52477 = c[1]; 
{ double k_52478 = 0.0;
for (; (k_52478 <= 4.0); (k_52478 = (k_52478 + 1.0))) {
{
Value w_52479 = ({ const Value t102556[] = {Value((num(d_52474) * ((-52.0) + (20.0 * k_52478))))}; call(clk2_51402, undefined, t102556, uint32_t(1)); }); double c2_52480 = std::cos(num(w_52479)); double s2_52481 = std::sin(num(w_52479));
(void)({ const Value t102557 = p_52463; ({ const Value t102558[] = {((truthy(i_52477) ? (k_52478 == 4.0) : (k_52478 == 0.0)) ? TX(5839) : W9_52466), Value((truthy(Jmod(k_52478, 2.0)) ? 1.0 : 2.0)), add(X_52472, Value((c2_52480 * 20.5))), add(y_52473, Value((s2_52481 * 20.5))), add(X_52472, Value((c2_52480 * 15.8))), add(y_52473, Value((s2_52481 * 15.8)))}; invoke(t102557, NM(49), SITE(67588), t102558, uint32_t(6)); }); });
}
} }
(void)({ const Value t102559 = p_52463; ({ const Value t102560[] = {a2_52475, Value((num(X_52472) - (num(d_52474) * 11.0))), add(y_52473, Value(6.0)), Value(6.4), W9_52466, made(SHAPE(186), {Value(5.0)})}; invoke(t102559, NM(440), SITE(67589), t102560, uint32_t(6)); }); });
(void)({ const Value t102561 = p_52463; ({ const Value t102562[] = {b_52476, add(X_52472, Value((num(d_52474) * 11.0))), add(y_52473, Value(6.0)), Value(6.4), W9_52466, made(SHAPE(186), {Value(5.0)})}; invoke(t102561, NM(440), SITE(67590), t102562, uint32_t(6)); }); });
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
// clamp2 4318
Value w7357(const Call& c) { (void)c;     Value x_52759 = c[0]; Value t103250 = c[1]; if (t103250.undef()) t103250 = Value(0.0); Value a2_52760 = t103250; Value t103251 = c[2]; if (t103251.undef()) t103251 = Value(1.0); Value b_52761 = t103251; 
return (less(x_52759, a2_52760, 0) ? a2_52760 : (less(x_52759, b_52761, 1) ? b_52761 : x_52759));
}
// back 5027
Value w7451(const Call& c) { Globals& G = *now_; (void)c;     Value p_53301 = c[0]; Value S44_53302 = c[1]; 
(void)({ const Value t104143 = p_53301; ({ const Value t104144[] = {Value(0.0), Value(0.0), Value(100.0), TX(6165)}; invoke(t104143, NM(349), SITE(68613), t104144, uint32_t(4)); }); });
(void)({ const Value t104145 = p_53301; ({ const Value t104146[] = {Value(0.0), Value(0.0), Value(98.0), TX(376), TX(2928)}; invoke(t104145, NM(930), SITE(68614), t104146, uint32_t(5)); }); });
(void)({ const Value t104147 = p_53301; ({ const Value t104148[] = {S44_53302, get(S44_53302, NM(24), SITE(68615)), get(S44_53302, NM(130), SITE(68616)), Value(93.0), Value(5.0), TX(317)}; invoke(t104147, NM(1121), SITE(68617), t104148, uint32_t(6)); }); });
(void)({ const Value t104149 = p_53301; ({ const Value t104150[] = {S44_53302, Value(95.0), made(SHAPE(1035), {listed({TX(441), TX(6166), TX(6167)})})}; invoke(t104149, NM(2748), SITE(68618), t104150, uint32_t(3)); }); });
(void)({ const Value t104151 = p_53301; ({ const Value t104152[] = {S44_53302, Value(71.0), Value(13.0), TX(441), made(SHAPE(1298), {G.DIN_167, TX(317)})}; invoke(t104151, NM(2749), SITE(68619), t104152, uint32_t(5)); }); });
(void)({ const Value t104153 = p_53301; ({ const Value t104154[] = {add(TX(5796), get(S44_53302, NM(2750), SITE(68620))), Value(0.0), Value((-36.0)), Value(8.0), TX(6168)}; invoke(t104153, NM(440), SITE(68621), t104154, uint32_t(5)); }); });
return undefined;
}
// function 6336
Value w7555(const Call& c) { Globals& G = *now_; (void)c;   const Value p_53859 = c.fn->held_()[0];  Value f3_53864 = c[0]; Value i_53865 = c[1]; 
Value a2_53866 = ({ const Value t106141[] = {Value(((-76.0) + (num(i_53865) * 38.0)))}; call(G.clk_137, undefined, t106141, uint32_t(1)); });
(void)({ const Value t106142 = p_53859; ({ const Value t106143[] = {Value((std::cos(num(a2_53866)) * 68.0)), Value((4.0 + (std::sin(num(a2_53866)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), f3_53864, TX(5562), Value(0.12)}; invoke(t106142, NM(2753), SITE(69869), t106143, uint32_t(8)); }); });
return undefined;
}
// live 6428
Value w7565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53898 = c[0]; Value S44_53899 = c[1]; Value D11_53900 = c[2]; Value v_53901 = c[3]; 
(void)({ const Value t106269[] = {Value(46.0), Value(function(w7566, "", 2, {v_53901, S44_53899, p_53898, self}, 2))}; call(G.rowOf_175, undefined, t106269, uint32_t(2)); });
(void)({ const Value t106270 = p_53898; ({ const Value t106271[] = {get(v_53901, NM(1119), SITE(69950)), Value(24.0), Value(64.0), Value(30.0), TX(6569), TX(6568), made(SHAPE(1302), {Value(3.0), Value(78.0)})}; invoke(t106270, NM(2754), SITE(69951), t106271, uint32_t(7)); }); });
(void)({ const Value t106272 = p_53898; ({ const Value t106273[] = {get(v_53901, NM(2755), SITE(69952)), Value(75.0), Value(73.0), Value(8.6), TX(6565), made(SHAPE(1301), {Value(24.0)})}; invoke(t106272, NM(39), SITE(69953), t106273, uint32_t(6)); }); });
(void)({ const Value t106274 = p_53898; ({ const Value t106275[] = {get(v_53901, NM(38), SITE(69954)), Value((-105.0)), Value(64.0), Value(30.0), ({ const Value t106276 = v_53901; ({ const Value t106277[] = {TX(6569), TX(6570)}; invoke(t106276, NM(190), SITE(69955), t106277, uint32_t(2)); }); }), TX(6568), made(SHAPE(1301), {Value(32.0)})}; invoke(t106274, NM(2754), SITE(69956), t106275, uint32_t(7)); }); });
Value f3_53902 = (truthy(get(v_53901, NM(220), SITE(69958))) ? ({ const Value t106278[] = {get(v_53901, NM(174), SITE(69957)), D11_53900}; call(G.fuel_157, undefined, t106278, uint32_t(2)); }) : Value(0.0));
(void)({ const Value t106279[] = {Value(6.0), Value(function(w7567, "", 2, {p_53898, f3_53902, v_53901}, 2))}; call(G.rowOf_175, undefined, t106279, uint32_t(2)); });
return undefined;
}
// function 6458
Value w7569(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53907 = c.fn->held_()[0]; const Value S44_53908 = c.fn->held_()[1];  Value i_53913 = c[0]; Value f3_53914 = c[1]; 
(void)({ const Value t106320 = self; ({ const Value t106321[] = {p_53907, Value((-1.0)), f3_53914, (({ double t106322 = (num(f3_53914) * num(get(S44_53908, NM(130), SITE(69987)))); less(Value(t106322), get(S44_53908, NM(24), SITE(69988)), 3); }) ? TX(6583) : TX(6584))}; invoke(t106320, NM(1734), SITE(69989), t106321, uint32_t(4)); }); });
return undefined;
}
// constructor 6945
Value w7624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_54133 = c[0]; 
(void)({ const Value t106966 = ({ const Value t106965[] = {el2_54133}; construct(G.Surface_53, t106965, uint32_t(1)); }); set(self, NM(103), t106966, SITE(70430)); t106966; });
(void)({ const Value t106967 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(1005), t106967, SITE(70431)); t106967; });
(void)({ const Value t106968 = null; set(self, NM(830), t106968, SITE(70432)); t106968; });
(void)({ const double t106969 = 0.0; set(self, NM(34), Value(t106969), SITE(70433)); t106969; });
(void)({ const double t106977 = ({ const double t106976 = ({ const double t106975 = ({ const double t106974 = ({ const double t106973 = ({ const double t106972 = ({ const double t106971 = ({ const double t106970 = 0.0; set(self, NM(2227), Value(t106970), SITE(70434)); t106970; }); set(self, NM(1576), Value(t106971), SITE(70435)); t106971; }); set(self, NM(610), Value(t106972), SITE(70436)); t106972; }); set(self, NM(1066), Value(t106973), SITE(70437)); t106973; }); set(self, NM(2777), Value(t106974), SITE(70438)); t106974; }); set(self, NM(298), Value(t106975), SITE(70439)); t106975; }); set(self, NM(2778), Value(t106976), SITE(70440)); t106976; }); set(self, NM(126), Value(t106977), SITE(70441)); t106977; });
return self;
}
// quiet 6977
Value w7629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_54144 = get(self, NM(473), SITE(70474));
return ({ const bool t107029 = !truthy(get(self, NM(34), SITE(70475))); !t107029 ? Value(t107029) : ({ const Value t107028 = call(G.few_83, undefined, nullptr, uint32_t(0)); truthy(t107028) ? t107028 : Value(((((less(get(G.EYE_113, NM(34), SITE(70476)), Value(0.0), 1) && less(global(NM(10), SITE(70477)), Value(520.0), 2)) && !truthy(get(D11_54144, NM(2185), SITE(70478)))) && !truthy(get(D11_54144, NM(2772), SITE(70479)))) && !truthy(({ const Value t107024 = G.DIGITAL_182; ({ const Value t107025[] = {({ const Value t107026 = G.DIALS_174; ({ const Value t107027[] = {D11_54144}; invoke(t107026, NM(229), SITE(70480), t107027, uint32_t(1)); }); })}; invoke(t107024, NM(84), SITE(70481), t107025, uint32_t(1)); }); })))); }); });
}
// function 7186
Value w7646(const Call& c) { (void)c;     Value l_54287 = c[0]; 
return ({ Value t107408; t107408 = ({ const Value t107409 = l_54287; if (t107409.none()) goto L107407; lengthOf(t107409, SITE(70947)); }); L107407: t107408; });
}
// blend 7485
Value w7675(const Call& c) { Globals& G = *now_; (void)c;     Value a2_54462 = c[0]; Value b_54463 = c[1]; Value f3_54464 = c[2]; 
if (((equal(a2_54462, b_54463) || !truthy(a2_54462)) || !truthy(b_54463))) {
return ({ const Value t107751 = a2_54462; truthy(t107751) ? t107751 : b_54463; });
}
Value p_54465 = ({ const Value t107752[] = {a2_54462}; call(G.parts_195, undefined, t107752, uint32_t(1)); }); Value q2_54466 = ({ const Value t107753[] = {b_54463}; call(G.parts_195, undefined, t107753, uint32_t(1)); });
return (less(f3_54464, Value(0.996), 3) ? b_54463 : ({ const Value t107754[] = {({ const Value t107755 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t107756[] = {Value(function(w7676, "", 1, {p_54465, q2_54466, f3_54464}, 2))}; invoke(t107755, NM(16), SITE(71312), t107756, uint32_t(1)); }); }), ({ const Value t107757[] = {element(p_54465, 3.0), element(q2_54466, 3.0), f3_54464}; call(G.mix2_189, undefined, t107757, uint32_t(3)); })}; call(G.css_193, undefined, t107754, uint32_t(2)); }));
}
// function 8046
Value w7751(const Call& c) { (void)c;   const Value dial_54726 = c.fn->held_()[0]; Box* best2_54736 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_54730 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value c3_54737 = c[0]; Value j_54738 = c[1]; 
double d_54739 = ({ double t108206 = ({ Value t108204 = get(c3_54737, NM(7), SITE(71722)); (num(t108204) - num(element(dial_54726, 0.0))); }); Jhypot(t108206, ({ Value t108205 = get(c3_54737, NM(8), SITE(71723)); (num(t108205) - num(element(dial_54726, 1.0))); })); });
if (truthy(({ const Value t108210 = ({ const Value t108208 = ({ const Value t108207 = get(c3_54737, NM(2191), SITE(71724)); truthy(t108207) ? t108207 : Value((equal(get(c3_54737, NM(152), SITE(71725)), TX(6760)) && less(get(c3_54737, NM(4), SITE(71726)), Value(9.0), 1))); }); !truthy(t108208) ? t108208 : Value(less(Value(d_54739), best2_54736->v, 0)); }); !truthy(t108210) ? t108210 : Value(less(Value(d_54739), ({ const Value t108209 = get(c3_54737, NM(61), SITE(71727)); truthy(t108209) ? t108209 : Value((num(get(c3_54737, NM(4), SITE(71728))) / 2.0)); }), 0)); }))) {
{
(void)(best2_54736->v = Value(d_54739));
(void)(n3_54730->v = j_54738);
}
}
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
// over 11964
Value w8134(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56466 = c[0]; 
(void)({ const Value t112126[] = {P15_56466, Value(52.0), Value(150.0), Value(159.0), G.BLU_480}; call(G.beam_479, undefined, t112126, uint32_t(5)); });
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
// first 16170
Value w8452(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57253 = c[0]; 
(void)({ const Value t116735[] = {P15_57253, Value(108.0), Value(108.0)}; call(G.deck_529, undefined, t116735, uint32_t(3)); });
(void)({ const Value t116736[] = {P15_57253, Value(132.0), Value(248.0), Value(84.0)}; call(G.regolith_570, undefined, t116736, uint32_t(4)); });
return undefined;
}
// blur 19347
Value w8553(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57882 = c[0]; Value n3_57883 = c[1]; Value r4_57884 = c[2]; 
if (less(r4_57884, Value(1.0), 0)) {
return a2_57882;
}
Value b_57885 = ({ const Value t121324[] = {n3_57883}; construct(global(NM(205), SITE(77427)), t121324, uint32_t(1)); }); double w_57886 = ((2.0 * num(r4_57884)) + 1.0);
{ double p_57887 = 0.0;
for (; (p_57887 < 3.0); (p_57887 = (p_57887 + 1.0))) {
{
Value s2_57888 = Value(0.0);
{ double i_57889 = (-num(r4_57884));
for (; less(Value(i_57889), r4_57884, 2); (i_57889 = (i_57889 + 1.0))) {
(void)(s2_57888 = ({ Value t121328 = s2_57888; add(t121328, element(a2_57882, ({ const Value t121327[] = {Value(i_57889), Value(0.0), Value((num(n3_57883) - 1.0))}; call(G.clamp5_610, undefined, t121327, uint32_t(3)); }))); }));
} }
{ double i_57890 = 0.0;
for (; less(Value(i_57890), n3_57883, 0); (i_57890 = (i_57890 + 1.0))) {
{
(void)({ double t121331 = i_57890; ({ const double t121330 = (num(s2_57888) / w_57886); put(b_57885, Value(t121331), Value(t121330)); t121330; }); });
(void)(s2_57888 = ({ Value t121334 = s2_57888; add(t121334, Value(({ Value t121333 = element(a2_57882, ({ double t121332 = (num(n3_57883) - 1.0); Jmin(t121332, num(add(add(Value(i_57890), r4_57884), Value(1.0)))); })); (num(t121333) - num(element(a2_57882, Jmax(0.0, (i_57890 - num(r4_57884)))))); }))); }));
}
} }
(void)({ const Value t121335 = a2_57882; ({ const Value t121336[] = {b_57885}; invoke(t121335, NM(76), SITE(77428), t121336, uint32_t(1)); }); });
}
} }
return a2_57882;
}
// function 23956
Value w8658(const Call& c) { Globals& G = *now_; (void)c;     Value d_58213 = c[0]; Value i_58214 = c[1]; 
return made(SHAPE(1454), {i_58214, Value((num(get(d_58213, NM(85), SITE(77783))) / 100.0)), Value((num(get(d_58213, NM(227), SITE(77784))) / 100.0)), Value((num(get(d_58213, NM(435), SITE(77785))) / 100.0)), Value((num(element(get(d_58213, NM(225), SITE(77786)), 0.0)) / 100.0)), Value((num(element(get(d_58213, NM(225), SITE(77787)), 1.0)) / 100.0)), ({ const Value t121974 = get(d_58213, NM(236), SITE(77788)); ({ const Value t121975[] = {Value(function(w8659, "", 1, {}, 2))}; invoke(t121974, NM(16), SITE(77789), t121975, uint32_t(1)); }); }), ({ const Value t121976 = get(d_58213, NM(313), SITE(77790)); ({ const Value t121977[] = {Value(function(w8660, "", 1, {}, 2))}; invoke(t121976, NM(16), SITE(77791), t121977, uint32_t(1)); }); }), made(SHAPE(33), {Value((num(element(get(d_58213, NM(133), SITE(77792)), 0.0)) / 100.0)), Value((num(element(get(d_58213, NM(133), SITE(77793)), 1.0)) / 100.0))}), made(SHAPE(33), {Value((num(element(get(d_58213, NM(148), SITE(77794)), 0.0)) / 100.0)), Value((num(element(get(d_58213, NM(148), SITE(77795)), 1.0)) / 100.0))}), made(SHAPE(33), {Value((num(element(get(d_58213, NM(1930), SITE(77796)), 0.0)) / 100.0)), Value((num(element(get(d_58213, NM(1930), SITE(77797)), 1.0)) / 100.0))}), (truthy(get(d_58213, NM(411), SITE(77802))) ? made(SHAPE(1455), {Value((num(element(get(d_58213, NM(411), SITE(77798)), 0.0)) / 100.0)), Value((num(element(get(d_58213, NM(411), SITE(77799)), 1.0)) / 100.0)), Value((num(element(get(d_58213, NM(411), SITE(77800)), 2.0)) / 100.0)), element(get(d_58213, NM(411), SITE(77801)), 3.0)}) : null), ({ const Value t121978 = get(d_58213, NM(244), SITE(77803)); truthy(t121978) ? t121978 : Value(0.0); }), Value((truthy(get(d_58213, NM(244), SITE(77810))) ? (({ double t121982 = ({ Value t121979 = element(get(d_58213, NM(225), SITE(77804)), 1.0); (num(t121979) * std::cos(num(get(d_58213, NM(244), SITE(77805))))); }); (t121982 - ({ double t121981 = ({ Value t121980 = element(get(d_58213, NM(411), SITE(77806)), 1.0); (num(t121980) - num(element(element(get(d_58213, NM(236), SITE(77807)), 0.0), 1.0))); }); (t121981 * std::sin(num(get(d_58213, NM(244), SITE(77808))))); })); }) / 100.0) : (num(element(get(d_58213, NM(225), SITE(77809)), 1.0)) / 100.0))), Value((num(({ const Value t121983 = global(NM(14), SITE(77811)); ({ Arr* t121984 = array(2); t121984->push(element(get(d_58213, NM(225), SITE(77812)), 0.0)); spread(t121984, (truthy(get(d_58213, NM(244), SITE(77816))) ? ({ const Value t121988 = ({ Arr* t121985 = array(1); spread(t121985, ({ const Value t121986 = get(d_58213, NM(143), SITE(77813)); ({ const Value t121987[] = {regex(TX(4861), "g")}; invoke(t121986, NM(2501), SITE(77814), t121987, uint32_t(1)); }); })); Value{t121985}; }); ({ const Value t121989[] = {Value(function(w8661, "", 1, {d_58213}, 2))}; invoke(t121988, NM(16), SITE(77815), t121989, uint32_t(1)); }); }) : Value(array()))); const Value t121984r = invoke(t121983, NM(134), SITE(77817), t121984->a, uint32_t(t121984->n)); keep(t121984); t121984r; }); })) / 100.0)), Value(!!truthy(get(d_58213, NM(310), SITE(77818)))), (truthy(get(d_58213, NM(311), SITE(77821))) ? f185(({ Obj* t121990 = object(2); copyInto(t121990, get(d_58213, NM(311), SITE(77819))); t121990->put(NM(256), Value((num(({ const Value t121991 = element(get(d_58213, NM(310), SITE(77820)), 2.0); truthy(t121991) ? t121991 : Value(0.0); })) * (-57.3)))); Value{t121990}; })) : null), G.HELM_700, (truthy(get(d_58213, NM(310), SITE(77823))) ? ({ const Value t121992 = get(d_58213, NM(297), SITE(77822)); truthy(t121992) ? t121992 : G.HELM_700; }) : null), Value(!!truthy(get(d_58213, NM(311), SITE(77824)))), Value(equal(({ Value t121994; t121994 = ({ const Value t121995 = get(d_58213, NM(310), SITE(77825)); if (t121995.none()) goto L121993; element(t121995, 3.0); }); L121993: t121994; }), TX(8171))), Value(equal(({ Value t121997; t121997 = ({ const Value t121998 = get(d_58213, NM(310), SITE(77826)); if (t121998.none()) goto L121996; element(t121998, 3.0); }); L121996: t121997; }), TX(265))), Value(!!truthy(get(d_58213, NM(378), SITE(77827)))), (truthy(get(d_58213, NM(362), SITE(77829))) ? f185(get(d_58213, NM(362), SITE(77828))) : null), (truthy(get(d_58213, NM(378), SITE(77830))) ? ({ const Value t121999[] = {d_58213}; call(G.headOf_707, undefined, t121999, uint32_t(1)); }) : null), Value(({ double t122001 = (num(get(d_58213, NM(227), SITE(77831))) / 100.0); Jmax(t122001, num((truthy(get(d_58213, NM(310), SITE(77832))) ? add(element(({ const Value t122000[] = {d_58213}; call(G.headOf_707, undefined, t122000, uint32_t(1)); }), 1.0), Value(0.15)) : Value(0.0)))); })), (truthy(get(d_58213, NM(310), SITE(77833))) ? ({ const Value t122002[] = {d_58213}; call(G.headOf_707, undefined, t122002, uint32_t(1)); }) : null), get(d_58213, NM(228), SITE(77834)), made(SHAPE(33), {Value((num(element(element(G.SEAT_686, i_58214), 0.0)) / 100.0)), Value((num(element(element(G.SEAT_686, i_58214), 1.0)) / 100.0))}), (looseEqual(element(element(G.SEAT_686, i_58214), 2.0), null) ? null : made(SHAPE(1456), {Value((num(element(element(G.SEAT_686, i_58214), 2.0)) / 100.0)), Value((num(element(element(G.SEAT_686, i_58214), 3.0)) / 100.0))}))});
}
// lowOf 24024
Value w8682(const Call& c) { Globals& G = *now_; (void)c;     Value i_58263 = c[0]; 
return ({ const Value t122117 = G.LOW2_717; const Value t122118 = i_58263; Value t122116 = element(t122117, t122118); if (t122116.none()) { t122116 = ({ const Value t122119 = global(NM(14), SITE(77902)); ({ Arr* t122120 = array(1); spread(t122120, ({ const Value t122129 = ({ const Value t122127 = ({ const Value t122125 = ({ const Value t122123 = ({ const Value t122121 = Value(array()); ({ const Value t122122[] = {get(element(G.D_685, i_58263), NM(143), SITE(77903))}; invoke(t122121, NM(358), SITE(77904), t122122, uint32_t(1)); }); }); ({ const Value t122124[] = {TX(67)}; invoke(t122123, NM(17), SITE(77905), t122124, uint32_t(1)); }); }); ({ const Value t122126[] = {regex(TX(343), "")}; invoke(t122125, NM(20), SITE(77906), t122126, uint32_t(1)); }); }); ({ const Value t122128[] = {Value(function(w8683, "", 1, {}, 2))}; invoke(t122127, NM(70), SITE(77907), t122128, uint32_t(1)); }); }); ({ const Value t122130[] = {Value(function(w8684, "", 1, {}, 2))}; invoke(t122129, NM(16), SITE(77908), t122130, uint32_t(1)); }); })); const Value t122120r = invoke(t122119, NM(134), SITE(77909), t122120->a, uint32_t(t122120->n)); keep(t122120); t122120r; }); }); put(t122117, t122118, t122116); } t122116; });
}
// tube4 25498
Value w8734(const Call& c) { (void)c;     Value P15_58443 = c[0]; Value d_58444 = c[1]; Value w_58445 = c[2]; Value col_58446 = c[3]; Value t122414 = c[4]; if (t122414.undef()) t122414 = Value(0.35); Value a2_58447 = t122414; 
(void)({ const Value t122415 = P15_58443; ({ const Value t122416[] = {d_58444, add(w_58445, Value(0.5)), TX(70), Value(0.6)}; invoke(t122415, NM(128), SITE(78005), t122416, uint32_t(4)); }); });
(void)({ const Value t122417 = P15_58443; ({ const Value t122418[] = {d_58444, w_58445, col_58446, Value(1.0)}; invoke(t122417, NM(128), SITE(78006), t122418, uint32_t(4)); }); });
(void)({ const Value t122419 = P15_58443; ({ const Value t122420[] = {d_58444, Value((num(w_58445) * 0.3)), TX(92), a2_58447}; invoke(t122419, NM(128), SITE(78007), t122420, uint32_t(4)); }); });
return undefined;
}
// function 27552
Value w8827(const Call& c) { (void)c;   const Value q2_58874 = c.fn->held_()[0];  Value v_58888 = c[0]; 
return f8826(v_58888, Value((-1.0)), q2_58874);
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
// N3 35053
Value w9133(const Call& c) { (void)c;     Value v_60736 = c[0]; 
return Value(num(({ const Value t138894 = v_60736; ({ const Value t138895[] = {Value(2.0)}; invoke(t138894, NM(437), SITE(84092), t138895, uint32_t(1)); }); })));
}
// draw 35568
Value w9209(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61159 = c[0]; Value L5_61160 = c[1]; Value X_61161 = c[2]; 
const Value t139833 = listOf(({ const Value t139832[] = {P15_61159, L5_61160, X_61161, made(SHAPE(1493), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.74), Value(0.6), Value(0.28)})}; call(G.plain_938, undefined, t139832, uint32_t(4)); })); Value x_61162 = element(t139833, 0.0); Value y_61163 = element(t139833, 1.0);
(void)({ const Value t139834[] = {P15_61159, Value((num(x_61162) * 0.52)), Value(6.0), Value(13.0), Value((num(x_61162) * 0.26)), Value(3.0)}; call(G.slits_931, undefined, t139834, uint32_t(6)); });
(void)({ y_61163; undefined; });
return undefined;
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
// strandkorb 39903
Value w9523(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62578 = c[0]; Value q2_62579 = c[1]; Value T6_62580 = c[2]; 
if (less(get(get(K2_62578, NM(504), SITE(86690)), NM(608), SITE(86691)), Value(9.0), 0)) {
return undefined;
}
double n3_62581 = (5.0 + double(i32((num(({ const Value t143896 = T6_62580; ({ const Value t143897[] = {Value(1.0)}; invoke(t143896, NM(61), SITE(86692), t143897, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_62582 = 0.0;
for (; (e_62582 < n3_62581); (e_62582 = (e_62582 + 1.0))) {
{
Value X_62583 = ({ Value t143901 = ({ Value t143899 = get(T6_62580, NM(481), SITE(86693)); add(t143899, Value(((e_62582 - (n3_62581 / 2.0)) * 4.4))); }); add(t143901, Value((2.0 * num(({ const Value t143900[] = {get(q2_62579, NM(532), SITE(86694)), Value(e_62582)}; call(G.hash_268, undefined, t143900, uint32_t(2)); }))))); }); const Value t143904 = listOf(({ const Value t143902 = T6_62580; ({ const Value t143903[] = {X_62583}; invoke(t143902, NM(81), SITE(86695), t143903, uint32_t(1)); }); })); Value x_62584 = element(t143904, 0.0); Value y_62585 = element(t143904, 1.0); double m3_62586 = (num(get(T6_62580, NM(302), SITE(86696))) * 1.1); Value P15_62587 = ({ const Value t143905[] = {K2_62578, x_62584, y_62585, Value(m3_62586), get(T6_62580, NM(190), SITE(86697)), Value((less(({ const Value t143906[] = {get(q2_62579, NM(532), SITE(86698)), Value(e_62582), Value(1.0)}; call(G.hash_268, undefined, t143906, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_1102, undefined, t143905, uint32_t(6)); }); Value stripe_62588 = ({ Value t143908 = listed({listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(182.0), Value(70.0), Value(58.0)}), listed({Value(72.0), Value(128.0), Value(98.0)}), listed({Value(204.0), Value(164.0), Value(74.0)})}); element(t143908, double(i32((num(({ const Value t143907[] = {get(q2_62579, NM(532), SITE(86699)), Value(e_62582), Value(2.0)}; call(G.hash_268, undefined, t143907, uint32_t(3)); })) * 4.0)) | i32(0.0))); });
(void)({ const double t143909 = 0.8; set(get(K2_62578, NM(186), SITE(86700)), NM(290), Value(t143909), SITE(86701)); t143909; });
(void)({ const Value t143910 = P15_62587; ({ const Value t143911[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.75)), Value(0.8)}), listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value(0.4), Value(0.55)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t143912 = T6_62580; ({ const Value t143913[] = {listed({Value(222.0), Value(214.0), Value(190.0)})}; invoke(t143912, NM(204), SITE(86702), t143913, uint32_t(1)); }); })}; invoke(t143910, NM(487), SITE(86703), t143911, uint32_t(2)); }); });
(void)({ const Value t143914 = P15_62587; ({ const Value t143915[] = {listed({listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value((-0.3)), Value(1.2)})}), ({ const Value t143916 = T6_62580; ({ const Value t143917[] = {stripe_62588}; invoke(t143916, NM(204), SITE(86704), t143917, uint32_t(1)); }); })}; invoke(t143914, NM(487), SITE(86705), t143915, uint32_t(2)); }); });
}
} }
return undefined;
}
// age2 40196
Value f9553(Value k2_62739, Value used_62726) { 
return ({ const Value t144347 = used_62726; ({ const Value t144348[] = {k2_62739}; invoke(t144347, NM(230), SITE(86903), t144348, uint32_t(1)); }); });
}
// r 40497
Value w9585(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_62871 = c.fn->held_()[0]; Box* e_62872 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_62875 = c[0]; 
return ({ const Value t144669[] = {sd_62871, e_62872->v, add(q2_62875, Value(50.0))}; call(G.hash_268, undefined, t144669, uint32_t(3)); });
}
// function 41324
Value w9707(const Call& c) { (void)c;     Value __63346 = c[0]; Value e_63347 = c[1]; 
return listed({listed({Value(((-4.4) + (num(e_63347) * 0.4))), Value(0.0)}), listed({Value(((-4.4) + (num(e_63347) * 0.4))), Value(0.42)})});
}
// Y 41928
double f9766(Value b_63600, Value y_63589, Value m3_63590) { 
return (num(y_63589) - (num(b_63600) * num(m3_63590)));
}
// function 42227
Value w9809(const Call& c) { (void)c;   const Value c2_63815 = c.fn->held_()[0];  Value p_63831 = c[0]; Value e_63832 = c[1]; 
return ({ const Value t147098 = c2_63815; const Value t147099 = element(t147098, (truthy(e_63832) ? TX(257) : TX(258))); ({ const Value t147100[] = {Value(({ Value t147101 = element(p_63831, 0.0); (num(t147101) - (num(element(p_63831, 2.0)) / 2.0)); })), element(p_63831, 1.0)}; call(t147099, t147098, t147100, uint32_t(2)); }); });
}
// function 43546
Value w9877(const Call& c) { (void)c;   const Value name_64366 = c.fn->held_()[0];  Value q2_64368 = c[0]; 
return ({ const Value t148924 = element(q2_64368, 0.0); ({ const Value t148925[] = {({ const Value t148926 = name_64366; truthy(t148926) ? t148926 : TX(2); })}; invoke(t148924, NM(72), SITE(90068), t148925, uint32_t(1)); }); });
}
// chimney 43686
Value w9883(const Call& c) { (void)c;     Value P15_64387 = c[0]; Value a2_64388 = c[1]; Value h4_64389 = c[2]; Value w_64390 = c[3]; Value t148951 = c[4]; if (t148951.undef()) t148951 = listed({Value(184.0), Value(66.0), Value(56.0)}); Value bands_64391 = t148951; 
(void)({ const Value t148952 = P15_64387; ({ const Value t148953[] = {Value((num(a2_64388) - (num(w_64390) / 2.0))), Value(0.0), w_64390, h4_64389, listed({Value(190.0), Value(184.0), Value(174.0)}), Value((num(w_64390) * 0.62))}; invoke(t148952, NM(496), SITE(90084), t148953, uint32_t(6)); }); });
{ double e_64392 = 0.0;
for (; (e_64392 < 3.0); (e_64392 = (e_64392 + 1.0))) {
{
double u_64393 = (0.8 + (e_64392 * 0.072)); double q2_64394 = ((num(w_64390) * (1.0 - (0.38 * u_64393))) / 2.0);
(void)({ const Value t148955 = P15_64387; ({ const Value t148956[] = {Value((num(a2_64388) - q2_64394)), Value((num(h4_64389) * u_64393)), Value((q2_64394 * 2.0)), Value((num(h4_64389) * 0.036)), bands_64391, Value(false)}; invoke(t148955, NM(488), SITE(90085), t148956, uint32_t(6)); }); });
}
} }
(void)({ const Value t148957 = P15_64387; ({ const Value t148958[] = {a2_64388, add(h4_64389, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t148957, NM(133), SITE(90086), t148958, uint32_t(6)); }); });
return undefined;
}
// skirt 43712
Value w9887(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64418 = c[0]; Value P15_64419 = c[1]; Value w_64420 = c[2]; Value h4_64421 = c[3]; Value seed2_64422 = c[4]; 
Value wood5_64423 = listed({Value(54.0), Value(76.0), Value(52.0)}); Value l_64424 = listed({listed({Value((-num(w_64420))), Value((-8.0))})});
{ double e_64425 = 0.0;
for (; (e_64425 <= 22.0); (e_64425 = (e_64425 + 1.0))) {
{
double u_64426 = (e_64425 / 22.0); double a2_64427 = ({ double t148995 = (-num(w_64420)); (t148995 + ((2.0 * num(w_64420)) * u_64426)); }); double b_64428 = ({ double t148997 = (num(h4_64421) * Jpow(std::sin((M_PI * u_64426)), 0.6)); (t148997 * (0.8 + (0.4 * num(({ const Value t148996[] = {seed2_64422, Value(e_64425)}; call(G.hash_268, undefined, t148996, uint32_t(2)); }))))); });
(void)({ const Value t148998 = l_64424; ({ const Value t148999[] = {listed({Value(a2_64427), Value((b_64428 + (5.0 * double(i32(e_64425) & i32(1.0)))))}), listed({Value((a2_64427 + (num(w_64420) / 22.0))), Value(b_64428)})}; invoke(t148998, NM(2), SITE(90113), t148999, uint32_t(2)); }); });
}
} }
(void)({ const Value t149000 = l_64424; ({ const Value t149001[] = {listed({w_64420, Value((-8.0))})}; invoke(t149000, NM(2), SITE(90114), t149001, uint32_t(1)); }); });
(void)({ const Value t149002 = P15_64419; ({ const Value t149003[] = {l_64424, wood5_64423}; invoke(t149002, NM(487), SITE(90115), t149003, uint32_t(2)); }); });
{ double e_64429 = 0.0;
for (; (e_64429 < 9.0); (e_64429 = (e_64429 + 1.0))) {
(void)({ const Value t149005 = P15_64419; ({ const Value t149006[] = {Value(({ double t149010 = ({ double t149008 = ((-num(w_64420)) * 0.86); (t149008 + (({ double t149007 = (num(w_64420) * 1.72); (t149007 * e_64429); }) / 8.0)); }); (t149010 + (6.0 * num(({ const Value t149009[] = {seed2_64422, Value(e_64429), Value(3.0)}; call(G.hash_268, undefined, t149009, uint32_t(3)); })))); })), Value(({ double t149011 = (num(h4_64421) * 0.28); (t149011 * std::sin(((M_PI * (e_64429 + 0.5)) / 9.0))); })), Value((13.0 + (7.0 * num(({ const Value t149012[] = {seed2_64422, Value(e_64429), Value(4.0)}; call(G.hash_268, undefined, t149012, uint32_t(3)); }))))), TX(499), Value(e_64429)}; invoke(t149005, NM(500), SITE(90116), t149006, uint32_t(5)); }); });
} }
return undefined;
}
// quay 45288
Value w10006(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65404 = c[0]; Value l_65405 = c[1]; Value T6_65406 = c[2]; 
Value P15_65407 = f419(K2_65404, made(SHAPE(76), {get(element(l_65405, 0.0), NM(7), SITE(91791)), get(element(l_65405, 0.0), NM(8), SITE(91792)), get(T6_65406, NM(302), SITE(91793)), ({ const Value t151833[] = {K2_65404, get(T6_65406, NM(522), SITE(91794))}; call(G.near22_1344, undefined, t151833, uint32_t(2)); }), get(T6_65406, NM(190), SITE(91795)), get(T6_65406, NM(61), SITE(91796))}), undefined);
double a2_65408 = ({ get(element(l_65405, 0.0), NM(7), SITE(91797)); (0.0); }); double w_65409 = ({ double t151837 = ({ Value t151836 = get(({ const Value t151834 = l_65405; ({ const Value t151835[] = {Value((-1.0))}; invoke(t151834, NM(81), SITE(91798), t151835, uint32_t(1)); }); }), NM(7), SITE(91799)); (num(t151836) - num(get(element(l_65405, 0.0), NM(7), SITE(91800)))); }); (t151837 / num(get(T6_65406, NM(302), SITE(91801)))); });
(void)({ a2_65408; undefined; });
(void)({ const Value t151838 = P15_65407; ({ const Value t151839[] = {({ Arr* t151840 = array(3); t151840->push(listed({listed({Value(0.0), Value(1.0)}), listed({Value(w_65409), Value(1.0)})})); t151840->push(listed({listed({Value(0.0), Value(0.55)}), listed({Value(w_65409), Value(0.55)})})); spread(t151840, ({ const Value t151841 = l_65405; ({ const Value t151842[] = {Value(function(w10007, "", 1, {l_65405, T6_65406}, 2))}; invoke(t151841, NM(16), SITE(91802), t151842, uint32_t(1)); }); })); Value{t151840}; }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(1.0)}; invoke(t151838, NM(210), SITE(91803), t151839, uint32_t(3)); }); });
for (Walk t151843(l_65405); t151843.next();) { Value p_65411 = t151843.now();
if ((Jmod(num(get(p_65411, NM(532), SITE(91804))), 6.0) == 2.0)) {
{
double u_65412 = ({ double t151845 = ({ Value t151844 = get(p_65411, NM(7), SITE(91805)); (num(t151844) - num(get(element(l_65405, 0.0), NM(7), SITE(91806)))); }); (t151845 / num(get(T6_65406, NM(302), SITE(91807)))); });
(void)({ const Value t151846 = P15_65407; ({ const Value t151847[] = {listed({listed({listed({Value(u_65412), Value(0.0)}), listed({Value(u_65412), Value(6.0)})}), listed({listed({Value(u_65412), Value(6.0)}), listed({Value((u_65412 + 1.1)), Value(6.3)})})}), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.6)}; invoke(t151846, NM(210), SITE(91808), t151847, uint32_t(3)); }); });
(void)({ const Value t151848 = P15_65407; ({ const Value t151849[] = {Value((u_65412 + 0.8)), Value(6.0), Value(1.0), Value(0.3), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t151848, NM(488), SITE(91809), t151849, uint32_t(5)); }); });
(void)({ const Value t151850 = P15_65407; ({ const Value t151851[] = {Value((u_65412 + 1.3)), Value(5.9), Value(2.6), G.WARM3_1031, Value(1.0), Value(0.4)}; invoke(t151850, NM(133), SITE(91810), t151851, uint32_t(6)); }); });
(void)({ const Value t151852 = P15_65407; ({ const Value t151853[] = {Value((u_65412 + 1.3)), Value(5.9), Value(3.0), G.WARM3_1031, Value(0.26), Value(0.4)}; invoke(t151852, NM(498), SITE(91811), t151853, uint32_t(6)); }); });
}
}
}
return undefined;
}
// quayanglers 46404
Value w10091(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65710 = c[0]; Value q2_65711 = c[1]; Value T6_65712 = c[2]; 
Value P15_65713 = f419(K2_65710, T6_65712, undefined); Value R6_65714 = ({ const Value t152395 = get(({ Value t152393 = get(K2_65710, NM(619), SITE(92168)); element(t152393, get(K2_65710, NM(620), SITE(92169))); }), NM(676), SITE(92170)); truthy(t152395) ? t152395 : get(({ Value t152394 = get(K2_65710, NM(619), SITE(92171)); element(t152394, get(K2_65710, NM(622), SITE(92172))); }), NM(676), SITE(92173)); });
if (((!truthy(({ const Value t152396[] = {K2_65710}; call(G.out_1386, undefined, t152396, uint32_t(1)); })) || !truthy(R6_65714)) || ({ Value t152399 = ({ const Value t152397 = get(K2_65710, NM(104), SITE(92174)); ({ const Value t152398[] = {get(q2_65711, NM(103), SITE(92175)), Value(100.0)}; invoke(t152397, NM(81), SITE(92176), t152398, uint32_t(2)); }); }); less(t152399, add(get(R6_65714, NM(677), SITE(92177)), Value(1.0)), 1); }))) {
return undefined;
}
{ double e_65716 = 0.0;
for (; (e_65716 < 3.0); (e_65716 = (e_65716 + 1.0))) {
{
double a2_65717 = ((e_65716 - 1.0) * 4.4);
(void)({ const Value t152401[] = {K2_65710, q2_65711, Value(a2_65717), made(SHAPE(1578), {(truthy(double(i32(e_65716) & i32(1.0))) ? TX(490) : TX(1324)), TX(178), Value((-1.0)), Value((1.0 + double(i32(e_65716) & i32(1.0)))), ({ Value t152402 = listed({TX(843), TX(11745), TX(1515)}); element(t152402, e_65716); })}), Value(e_65716)}; call(G.one4_1388, undefined, t152401, uint32_t(5)); });
(void)({ const Value t152403 = P15_65713; ({ const Value t152404[] = {listed({listed({listed({Value((a2_65717 - 0.4)), Value(0.9)}), listed({Value((a2_65717 - 2.4)), Value(3.1)}), listed({Value((a2_65717 - 3.6)), Value(3.4)})})}), get(P15_65713, NM(190), SITE(92178)), Value(0.9)}; invoke(t152403, NM(210), SITE(92179), t152404, uint32_t(3)); }); });
(void)({ const Value t152405 = P15_65713; ({ const Value t152406[] = {Value((a2_65717 + 0.7)), Value(0.0), Value(0.5), Value(0.4), listed({Value(214.0), Value(216.0), Value(210.0)})}; invoke(t152405, NM(488), SITE(92180), t152406, uint32_t(5)); }); });
}
} }
const Value t152407 = K2_65710; needObject(t152407); Value c2_65715 = get(t152407, NM(186), SITE(92181));
(void)({ const Value t152408 = c2_65715; invoke(t152408, NM(119), SITE(92182), nullptr, uint32_t(0)); });
{ double e_65718 = 0.0;
for (; (e_65718 < 4.0); (e_65718 = (e_65718 + 1.0))) {
(void)({ const Value t152410 = K2_65710; ({ const Value t152411[] = {c2_65715, ({ const Value t152412 = P15_65713; ({ const Value t152413[] = {Value((std::sin(({ double t152414 = (num(get(K2_65710, NM(507), SITE(92183))) * 0.5); (t152414 + (e_65718 * 2.0)); })) * 6.0))}; invoke(t152412, NM(481), SITE(92184), t152413, uint32_t(1)); }); }), ({ const Value t152415 = P15_65713; ({ const Value t152416[] = {Value((6.0 + (1.5 * std::sin(({ double t152417 = (num(get(K2_65710, NM(507), SITE(92185))) * 0.8); (t152417 + e_65718); })))))}; invoke(t152415, NM(485), SITE(92186), t152416, uint32_t(1)); }); }), Value((0.55 * num(get(P15_65713, NM(302), SITE(92187))))), Value(({ double t152418 = (num(get(K2_65710, NM(507), SITE(92188))) * 19.0); (t152418 + e_65718); })), Value(0.7), Value(0.2), Value(1.0)}; invoke(t152410, NM(1612), SITE(92189), t152411, uint32_t(8)); }); });
} }
(void)({ const Value t152419 = get(T6_65712, NM(190), SITE(92190)); set(c2_65715, NM(289), t152419, SITE(92191)); t152419; });
(void)({ const double t152420 = 1.1; set(c2_65715, NM(290), Value(t152420), SITE(92192)); t152420; });
(void)({ const Value t152421 = c2_65715; invoke(t152421, NM(291), SITE(92193), nullptr, uint32_t(0)); });
return undefined;
}
// hayracks 46577
Value w10104(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65803 = c[0]; Value q2_65804 = c[1]; Value T6_65805 = c[2]; 
Value P15_65806 = f419(K2_65803, T6_65805, undefined);
(void)({ const Value t152658 = P15_65806; ({ const Value t152659[] = {Value((-8.0)), Value(0.0), Value(5.4), Value(2.8), Value(1.7), listed({Value(122.0), Value(92.0), Value(66.0)}), listed({Value(106.0), Value(84.0), Value(68.0)}), Value(0.5)}; invoke(t152658, NM(494), SITE(92347), t152659, uint32_t(8)); }); });
(void)({ const Value t152660 = P15_65806; ({ const Value t152661[] = {({ const Value t152662 = listed({Value(0.7), Value(1.4), Value(2.1)}); ({ const Value t152663[] = {Value(function(w10105, "", 1, {}, 2))}; invoke(t152662, NM(16), SITE(92348), t152663, uint32_t(1)); }); }), get(P15_65806, NM(190), SITE(92349)), Value(0.6)}; invoke(t152660, NM(210), SITE(92350), t152661, uint32_t(3)); }); });
(void)({ const Value t152664 = P15_65806; ({ const Value t152665[] = {Value((-6.3)), Value(0.0), Value(2.0), Value(2.2), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t152664, NM(488), SITE(92351), t152665, uint32_t(5)); }); });
(void)({ const Value t152666 = P15_65806; ({ const Value t152667[] = {listed({listed({listed({Value((-5.3)), Value(0.0)}), listed({Value((-5.3)), Value(2.2)})})}), get(P15_65806, NM(190), SITE(92352)), Value(0.7)}; invoke(t152666, NM(210), SITE(92353), t152667, uint32_t(3)); }); });
if ((less(get(K2_65803, NM(559), SITE(92354)), Value(0.5), 1) || less(get(K2_65803, NM(294), SITE(92355)), Value(0.7), 1))) {
return undefined;
}
{ double e_65808 = 0.0;
for (; (e_65808 < 5.0); (e_65808 = (e_65808 + 1.0))) {
{
double a2_65809 = (e_65808 * 2.6);
(void)({ const Value t152669 = P15_65806; ({ const Value t152670[] = {listed({listed({Value((a2_65809 - 0.95)), Value(0.25)}), listed({Value((a2_65809 - 0.8)), Value(1.2)}), listed({Value((a2_65809 - 0.1)), Value(2.0)}), listed({Value((a2_65809 + 0.6)), Value(1.3)}), listed({Value((a2_65809 + 0.95)), Value(0.3)})}), ({ Value t152671 = listed({listed({Value(166.0), Value(158.0), Value(92.0)}), listed({Value(150.0), Value(146.0), Value(84.0)})}); element(t152671, double(i32(e_65808) & i32(1.0))); })}; invoke(t152669, NM(487), SITE(92356), t152670, uint32_t(2)); }); });
(void)({ const Value t152672 = P15_65806; ({ const Value t152673[] = {listed({listed({listed({Value(a2_65809), Value(0.0)}), listed({Value(a2_65809), Value(2.3)})})}), listed({Value(120.0), Value(94.0), Value(66.0)}), Value(1.0)}; invoke(t152672, NM(210), SITE(92357), t152673, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t152676 = ({ const Value t152674[] = {K2_65803}; call(G.out_1386, undefined, t152674, uint32_t(1)); }); !truthy(t152676) ? t152676 : ({ const Value t152675[] = {K2_65803}; call(G.warm3_1387, undefined, t152675, uint32_t(1)); }); }))) {
(void)({ const Value t152677[] = {K2_65803, q2_65804, Value(12.4), made(SHAPE(1575), {TX(1080), TX(1393), Value(2.0), TX(11759)})}; call(G.one4_1388, undefined, t152677, uint32_t(4)); });
}
return undefined;
}
// function 46818
Value w10125(const Call& c) { Globals& G = *now_; (void)c;   const Value g_65944 = c.fn->held_()[0]; const Value r4_65952 = c.fn->held_()[1]; const Value a2_65951 = c.fn->held_()[2];  Value e_65953 = c[0]; 
double u_65954 = ({ double t153065 = ((num(get(g_65944, NM(762), SITE(92601))) / num(r4_65952)) * (-1.0)); (t153065 + ((num(e_65953) * G.TAU7_1029) / 6.0)); });
return listed({listed({Value((num(a2_65951) - (std::cos(u_65954) * num(r4_65952)))), Value((num(r4_65952) - (std::sin(u_65954) * num(r4_65952))))}), listed({add(a2_65951, Value((std::cos(u_65954) * num(r4_65952)))), add(r4_65952, Value((std::sin(u_65954) * num(r4_65952))))})});
}
// birch 47125
Value w10154(const Call& c) { (void)c;     Value set8_66124 = c[0]; Value h4_66125 = c[1]; 
return ({ const Value t153599[] = {Value(6.0), Value(function(w10155, "", 1, {h4_66125}, 2))}; call(set8_66124, undefined, t153599, uint32_t(2)); });
}
// two5 50271
Value w10374(const Call& c) { (void)c;     Value o_67129 = c[0]; 
return Value((truthy(get(o_67129, NM(1518), SITE(94080))) ? (((equal(get(o_67129, NM(152), SITE(94073)), Value(12.0)) || equal(get(o_67129, NM(152), SITE(94074)), Value(13.0))) || equal(get(o_67129, NM(152), SITE(94075)), Value(14.0))) || equal(get(o_67129, NM(152), SITE(94076)), Value(20.0))) : ((equal(get(o_67129, NM(152), SITE(94077)), TX(259)) || equal(get(o_67129, NM(152), SITE(94078)), TX(1618))) || equal(get(o_67129, NM(152), SITE(94079)), TX(2166)))));
}
// steers 50597
Value w10392(const Call& c) { Globals& G = *now_; (void)c;     Value x_67177 = c[0]; Value y_67178 = c[1]; 
return ({ const Value t155374[] = {get(({ const Value t155375[] = {Value(1.0), Value(0.0)}; call(G.sits_1647, undefined, t155375, uint32_t(2)); }), NM(817), SITE(94116)), x_67177, y_67178}; call(G.placed2_1648, undefined, t155374, uint32_t(3)); });
}
// soon2 51650
Value w10473(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* n3_67407 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value o_67412 = c[0]; Value f3_67413 = c[1]; 
return ({ const Value t155962 = get(self, NM(2177), SITE(94583)); ({ const Value t155963[] = {made(SHAPE(1623), {o_67412, Value(({ double t155965 = (0.45 + (1.3 * num(({ const Value t155964 = self; invoke(t155964, NM(1391), SITE(94584), nullptr, uint32_t(0)); })))); (t155965 + (num(n3_67407->v) * 0.5)); })), f3_67413})}; invoke(t155962, NM(2), SITE(94585), t155963, uint32_t(1)); }); });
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
// function 52491
Value w10562(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q5_67757 = c[0]; 
return Value(!equal(q5_67757, get(self, NM(753), SITE(95467))));
}
// same 55241
Value f10796(Value q2_69083, Value o_69081) { 
return ({ const bool t160585 = ({ Value t160581 = get(q2_69083, NM(152), SITE(99285)); equal(t160581, get(o_69081, NM(152), SITE(99286))); }); !t160585 ? Value(t160585) : ({ const Value t160584 = get(o_69081, NM(1518), SITE(99287)); truthy(t160584) ? t160584 : Value((({ Value t160582 = get(q2_69083, NM(193), SITE(99288)); equal(t160582, get(o_69081, NM(193), SITE(99289))); }) && ({ Value t160583 = get(q2_69083, NM(148), SITE(99290)); equal(t160583, get(o_69081, NM(148), SITE(99291))); }))); }); });
}
Value w10796(const Call& c) { (void)c; const Value o_69081 = c.fn->held_()[0]; return Value(f10796(c[0], o_69081)); }
// isMassif 56494
Value w10861(const Call& c) { (void)c;     Value land3_69588 = c[0]; Value z_69589 = c[1]; 
return ({ Value t162379; t162379 = element(({ const Value t162380 = get(land3_69588, NM(870), SITE(101625)); if (t162380.none()) goto L162378; get(t162380, NM(871), SITE(101626)); }), z_69589); L162378: t162379; });
}
// key_ 56820
Value w10866(const Call& c) { (void)c;     Value l_69607 = restArgs(c, 0); 
return ({ const Value t162423 = ({ const Value t162421 = l_69607; ({ const Value t162422[] = {Value(function(w10867, "", 1, {}, 2))}; invoke(t162421, NM(16), SITE(101645), t162422, uint32_t(1)); }); }); invoke(t162423, NM(17), SITE(101646), nullptr, uint32_t(0)); });
}
// shoulder 57571
Value w11060(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(714), {listed({Value(0.08), Value(0.2)}), G.E_1946, Value(0.06)});
}
// function 60474
Value w11145(const Call& c) { Globals& G = *now_; (void)c;   const Value b_70489 = c.fn->held_()[0]; const Value k_70490 = c.fn->held_()[1];  Value p_70491 = c[0]; Value i_70492 = c[1]; 
return listed({({ const Value t163965[] = {element(p_70491, 0.0), element(element(b_70489, i_70492), 0.0), k_70490}; call(G.mix3_265, undefined, t163965, uint32_t(3)); }), ({ const Value t163966[] = {element(p_70491, 1.0), element(element(b_70489, i_70492), 1.0), k_70490}; call(G.mix3_265, undefined, t163966, uint32_t(3)); })});
}
// furry 60475
Value w11146(const Call& c) { Globals& G = *now_; (void)c;     Value l_70493 = c[0]; Value i_70494 = c[1]; Value j_70495 = c[2]; Value len3_70496 = c[3]; Value gap3_70497 = c[4]; 
Value s2_70498 = Value(array());
{ double n3_70499 = 0.0;
for (; ({ double t163968 = n3_70499; less(Value(t163968), lengthOf(l_70493, SITE(102192)), 0); }); (n3_70499 = (n3_70499 + 1.0))) {
{
Value a2_70500 = element(l_70493, n3_70499); Value b_70501 = element(l_70493, ({ double t163969 = (n3_70499 + 1.0); Jmod(t163969, num(lengthOf(l_70493, SITE(102193)))); }));
if ((less(Value(n3_70499), i_70494, 0) || less(Value(n3_70499), j_70495, 3))) {
{
(void)({ const Value t163970 = s2_70498; ({ const Value t163971[] = {glue({TX(473), element(a2_70500, 0.0), TX(67), element(a2_70500, 1.0)})}; invoke(t163970, NM(2), SITE(102194), t163971, uint32_t(1)); }); });
continue;
}
}
double d_70502 = ({ double t163974 = ({ Value t163972 = element(b_70501, 0.0); (num(t163972) - num(element(a2_70500, 0.0))); }); Jhypot(t163974, ({ Value t163973 = element(b_70501, 1.0); (num(t163973) - num(element(a2_70500, 1.0))); })); }); Value k_70503 = ({ const Value t163975[] = {Value(1.0), Value(Jround((d_70502 / num(gap3_70497))))}; call(G.max6_2008, undefined, t163975, uint32_t(2)); }); double u_70504 = (({ Value t163976 = element(b_70501, 0.0); (num(t163976) - num(element(a2_70500, 0.0))); }) / d_70502); double v_70505 = (({ Value t163977 = element(b_70501, 1.0); (num(t163977) - num(element(a2_70500, 1.0))); }) / d_70502);
{ double e_70506 = 0.0;
for (; less(Value(e_70506), k_70503, 0); (e_70506 = (e_70506 + 1.0))) {
{
Value x_70507 = ({ const Value t163979[] = {element(a2_70500, 0.0), element(b_70501, 0.0), Value((e_70506 / num(k_70503)))}; call(G.mix3_265, undefined, t163979, uint32_t(3)); }); Value y_70508 = ({ const Value t163980[] = {element(a2_70500, 1.0), element(b_70501, 1.0), Value((e_70506 / num(k_70503)))}; call(G.mix3_265, undefined, t163980, uint32_t(3)); }); double h4_70509 = (num(len3_70496) * (0.7 + (0.6 * num(({ const Value t163981[] = {Value(n3_70499), Value(e_70506), Value(5.0)}; call(G.hash_268, undefined, t163981, uint32_t(3)); }))))); double r4_70510 = (d_70502 / num(k_70503));
(void)({ const Value t163982 = s2_70498; ({ const Value t163983[] = {glue({TX(473), ({ const Value t163984 = x_70507; ({ const Value t163985[] = {Value(4.0)}; invoke(t163984, NM(437), SITE(102195), t163985, uint32_t(1)); }); }), TX(67), ({ const Value t163986 = y_70508; ({ const Value t163987[] = {Value(4.0)}; invoke(t163986, NM(437), SITE(102196), t163987, uint32_t(1)); }); }), TX(393), ({ const Value t163988 = Value((num(add(x_70507, Value(((u_70504 * r4_70510) * 0.5)))) - ((v_70505 * h4_70509) * 0.6))); ({ const Value t163989[] = {Value(4.0)}; invoke(t163988, NM(437), SITE(102197), t163989, uint32_t(1)); }); }), TX(67), ({ const Value t163990 = add(add(y_70508, Value(((v_70505 * r4_70510) * 0.5))), Value(((u_70504 * h4_70509) * 0.6))); ({ const Value t163991[] = {Value(4.0)}; invoke(t163990, NM(437), SITE(102198), t163991, uint32_t(1)); }); }), TX(67), ({ const Value t163992 = Value((num(add(x_70507, Value(((u_70504 * r4_70510) * 1.15)))) - (v_70505 * h4_70509))); ({ const Value t163993[] = {Value(4.0)}; invoke(t163992, NM(437), SITE(102199), t163993, uint32_t(1)); }); }), TX(67), ({ const Value t163994 = add(add(y_70508, Value(((v_70505 * r4_70510) * 1.15))), Value((u_70504 * h4_70509))); ({ const Value t163995[] = {Value(4.0)}; invoke(t163994, NM(437), SITE(102200), t163995, uint32_t(1)); }); })})}; invoke(t163982, NM(2), SITE(102201), t163983, uint32_t(1)); }); });
}
} }
}
} }
return add(add(TX(89), ({ const Value t163998 = ({ const Value t163996 = s2_70498; ({ const Value t163997[] = {TX(2)}; invoke(t163996, NM(17), SITE(102202), t163997, uint32_t(1)); }); }); ({ const Value t163999[] = {Value(1.0)}; invoke(t163998, NM(74), SITE(102203), t163999, uint32_t(1)); }); })), TX(4008));
}
// at6 60889
Value w11150(const Call& c) { Globals& G = *now_; (void)c;     Value l_70517 = c[0]; Value x_70518 = c[1]; 
{ double i_70519 = 0.0;
for (; ({ double t164020 = (i_70519 + 1.0); less(Value(t164020), lengthOf(l_70517, SITE(102221)), 0); }); (i_70519 = (i_70519 + 1.0))) {
{
const Value t164021 = listOf(listed({element(l_70517, i_70519), element(l_70517, (i_70519 + 1.0))})); Value a2_70520 = element(t164021, 0.0); Value b_70521 = element(t164021, 1.0);
if (((({ double t164022 = (num(x_70518) - num(element(a2_70520, 0.0))); (t164022 * (num(x_70518) - num(element(b_70521, 0.0)))); }) <= 0.0) && ({ Value t164023 = element(a2_70520, 0.0); !equal(t164023, element(b_70521, 0.0)); }))) {
return ({ const Value t164024[] = {element(a2_70520, 1.0), element(b_70521, 1.0), Value(({ double t164026 = (num(x_70518) - num(element(a2_70520, 0.0))); (t164026 / ({ Value t164025 = element(b_70521, 0.0); (num(t164025) - num(element(a2_70520, 0.0))); })); }))}; call(G.mix3_265, undefined, t164024, uint32_t(3)); });
}
}
} }
return Value(0.02);
}
// own4 61551
Value w11174(const Call& c) { (void)c;     Value o_70609 = c[0]; 
Value q2_70610 = glue({({ const Value t164188 = get(o_70609, NM(80), SITE(102317)); !t164188.none() ? t164188 : TX(2); }), get(o_70609, NM(588), SITE(102318)), get(o_70609, NM(258), SITE(102319)), get(o_70609, NM(284), SITE(102320))});
double h4_70611 = 7.0;
{ double i_70612 = 0.0;
for (; ({ double t164190 = i_70612; less(Value(t164190), lengthOf(q2_70610, SITE(102321)), 0); }); (i_70612 = (i_70612 + 1.0))) {
(void)(h4_70611 = double(i32(num(({ double t164193 = (h4_70611 * 31.0); add(Value(t164193), ({ const Value t164191 = q2_70610; ({ const Value t164192[] = {Value(i_70612)}; invoke(t164191, NM(738), SITE(102322), t164192, uint32_t(1)); }); })); }))) | i32(0.0)));
} }
return Value(Jmod(double(u32(h4_70611) >> (u32(0.0) & 31)), 997.0));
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
// at19 63274
Value f11306(Value q2_71166, Value i_71148) { Globals& G = *now_; 
return ({ const Value t166039[] = {i_71148, q2_71166}; call(G.dockAt_1429, undefined, t166039, uint32_t(2)); });
}
// function 63274
Value w11308(const Call& c) { (void)c;   const Value x_71167 = c.fn->held_()[0]; const Value len3_71145 = c.fn->held_()[1]; const Value l_71152 = c.fn->held_()[2];  Value g_71168 = c[0]; 
return ({ const bool t166046 = (equal(get(g_71168, NM(753), SITE(103513)), TX(1391)) && !truthy(get(g_71168, NM(1144), SITE(103514)))); !t166046 ? Value(t166046) : ({ const bool t166045 = ({ double t166042 = std::fabs((num(get(g_71168, NM(1132), SITE(103515))) - num(x_71167))); (t166042 < ((num(add(get(g_71168, NM(85), SITE(103516)), len3_71145)) / 2.0) + 0.6)); }); t166045 ? Value(t166045) : ({ const Value t166043 = l_71152; ({ const Value t166044[] = {Value(function(w11309, "", 1, {x_71167}, 2))}; invoke(t166043, NM(73), SITE(103517), t166044, uint32_t(1)); }); }); }); });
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
// function 64121
Value w11373(const Call& c) { (void)c;   const Value S44_71420 = c.fn->held_()[0]; const Value o_71419 = c.fn->held_()[1];  Value a2_71434 = c[0]; 
const Value t167162 = listOf(({ const Value t167159 = S44_71420; ({ const Value t167160[] = {({ const Value t167161 = get(o_71419, NM(1178), SITE(104545)); truthy(t167161) ? t167161 : listed({listed({TX(1623), TX(1127)}), listed({TX(1467), TX(1078)}), listed({TX(1468), ({ 0.0; undefined; })}), listed({TX(1324), ({ 0.0; undefined; })}), listed({TX(1623), TX(1127)})}); })}; invoke(t167159, NM(1137), SITE(104546), t167160, uint32_t(1)); }); })); Value p_71435 = element(t167162, 0.0); Value h4_71436 = element(t167162, 1.0);
return ({ const Value t167163 = a2_71434; ({ const Value t167164[] = {p_71435, ({ const Value t167165 = S44_71420; ({ const Value t167166[] = {Value(4.0), Value(9.0)}; invoke(t167165, NM(126), SITE(104547), t167166, uint32_t(2)); }); }), made(SHAPE(185), {h4_71436, (equal(h4_71436, TX(1127)) ? TX(1624) : ({ 0.0; undefined; }))})}; invoke(t167163, NM(1140), SITE(104548), t167164, uint32_t(3)); }); });
}
// function 68088
static Sleeper g11410(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71521 = c[0]; 
Value a2_71522 = ({ const Value t167429 = S44_71521; ({ const Value t167430[] = {TX(1135), TX(78)}; invoke(t167429, NM(1138), SITE(104751), t167430, uint32_t(2)); }); });
(void)({ const Value t167431 = TX(1078); set(a2_71522, NM(84), t167431, SITE(104752)); t167431; });
(void)(co_await Each{({ const Value t167432 = a2_71522; ({ const Value t167433[] = {get(S44_71521, NM(7), SITE(104753)), get(S44_71521, NM(522), SITE(104754))}; invoke(t167432, NM(1136), SITE(104755), t167433, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167434 = a2_71522; ({ const Value t167435[] = {TX(1125), ({ const Value t167436 = S44_71521; ({ const Value t167437[] = {Value(14.0), Value(40.0)}; invoke(t167436, NM(126), SITE(104756), t167437, uint32_t(2)); }); })}; invoke(t167434, NM(1140), SITE(104757), t167435, uint32_t(2)); }); })});
if (truthy(({ const Value t167438 = S44_71521; ({ const Value t167439[] = {Value(0.4)}; invoke(t167438, NM(124), SITE(104758), t167439, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t167440[] = {S44_71521, a2_71522, Value(8.0)}; call(G.idle_7561, undefined, t167440, uint32_t(3)); })});
}
(void)({ const Value t167441 = ({ 0.0; undefined; }); set(a2_71522, NM(84), t167441, SITE(104759)); t167441; });
if (truthy(({ const Value t167442 = S44_71521; ({ const Value t167443[] = {Value(0.5)}; invoke(t167442, NM(124), SITE(104760), t167443, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t167444 = a2_71522; invoke(t167444, NM(690), SITE(104761), nullptr, uint32_t(0)); })});
} else {
(void)(co_await Each{({ const Value t167445 = a2_71522; invoke(t167445, NM(143), SITE(104762), nullptr, uint32_t(0)); })});
}
co_return undefined;
}
Value w11410(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11410(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68185
static Sleeper g11419(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71545 = c[0]; 
Value a2_71546 = ({ const Value t167579 = S44_71545; ({ const Value t167580[] = {({ const Value t167581 = S44_71545; ({ const Value t167582[] = {TX(53), TX(1123), TX(1372), TX(1122)}; invoke(t167581, NM(1137), SITE(104860), t167582, uint32_t(4)); }); })}; invoke(t167579, NM(1138), SITE(104861), t167580, uint32_t(1)); }); }); Value b_71547 = ({ const Value t167583 = S44_71545; ({ const Value t167584[] = {TX(2021), get(S44_71545, NM(7), SITE(104862)), add(get(S44_71545, NM(522), SITE(104863)), Value(0.1))}; invoke(t167583, NM(411), SITE(104864), t167584, uint32_t(3)); }); });
(void)({ const Value t167585 = TX(1143); set(a2_71546, NM(84), t167585, SITE(104865)); t167585; });
(void)(co_await Each{({ const Value t167586 = a2_71546; ({ const Value t167587[] = {Value((num(get(S44_71545, NM(7), SITE(104866))) - 0.1)), get(S44_71545, NM(522), SITE(104867))}; invoke(t167586, NM(1136), SITE(104868), t167587, uint32_t(2)); }); })});
(void)({ const double t167588 = 1.0; set(a2_71546, NM(370), Value(t167588), SITE(104869)); t167588; });
Value t_71548 = ({ const Value t167589 = S44_71545; ({ const Value t167590[] = {Value(25.0), Value(60.0)}; invoke(t167589, NM(126), SITE(104870), t167590, uint32_t(2)); }); });
(void)({ const Value t167591 = TX(1324); set(a2_71546, NM(698), t167591, SITE(104871)); t167591; });
{ double u_71549 = 0.0;
for (; less(Value(u_71549), t_71548, 0); (void)(u_71549 = (u_71549 + 8.0))) {
{
(void)(co_await Each{({ const Value t167593 = a2_71546; ({ const Value t167594[] = {TX(1468), Value(0.8), made(SHAPE(182), {TX(1143)})}; invoke(t167593, NM(1140), SITE(104872), t167594, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167595 = a2_71546; ({ const Value t167596[] = {TX(1324), Value(7.0), made(SHAPE(182), {TX(1143)})}; invoke(t167595, NM(1140), SITE(104873), t167596, uint32_t(3)); }); })});
}
} }
if (truthy(({ const Value t167597 = S44_71545; ({ const Value t167598[] = {Value(0.4)}; invoke(t167597, NM(124), SITE(104874), t167598, uint32_t(1)); }); }))) {
{
(void)({ const Value t167599 = a2_71546; ({ const Value t167600[] = {TX(1465), Value((-26.0))}; invoke(t167599, NM(1182), SITE(104875), t167600, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167601 = a2_71546; ({ const Value t167602[] = {TX(1469), ({ const Value t167603 = S44_71545; ({ const Value t167604[] = {Value(8.0), Value(20.0)}; invoke(t167603, NM(126), SITE(104876), t167604, uint32_t(2)); }); })}; invoke(t167601, NM(1140), SITE(104877), t167602, uint32_t(2)); }); })});
(void)({ const Value t167605 = S44_71545; ({ const Value t167606[] = {TX(1444), Value((-28.0)), a2_71546}; invoke(t167605, NM(1122), SITE(104878), t167606, uint32_t(3)); }); });
}
}
(void)({ const double t167607 = 0.0; set(a2_71546, NM(698), Value(t167607), SITE(104879)); t167607; });
(void)({ const Value t167608 = TX(509); set(a2_71546, NM(361), t167608, SITE(104880)); t167608; });
(void)(co_await Each{({ const Value t167609 = a2_71546; ({ const Value t167610[] = {TX(1182), Value(3.0)}; invoke(t167609, NM(1140), SITE(104881), t167610, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167611 = a2_71546; invoke(t167611, NM(143), SITE(104882), nullptr, uint32_t(0)); })});
(void)({ const bool t167612 = true; set(b_71547, NM(1144), Value(t167612), SITE(104883)); t167612; });
co_return undefined;
}
Value w11419(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11419(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// until 70197
static Sleeper g11553(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value f3_71996 = c[0]; Value t170064 = c[1]; if (t170064.undef()) t170064 = Value(60.0); Value most2_71997 = t170064; 
Value t_71998 = Value(0.0);
while ((!truthy(call(f3_71996, undefined, nullptr, uint32_t(0))) && less(t_71998, most2_71997, 0))) {
(void)(t_71998 = ({ Value t170065 = t_71998; add(t170065, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w11553(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11553(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shut3 70323
Value f11579(Value x_72046, Value z_72047, Value L5_72035, Value a2_72032, Value w_72036, Value h4_72037) { Globals& G = *now_; 
return ({ const Value t170311 = ({ const Value t170309[] = {L5_72035, a2_72032, x_72046, z_72047, made(SHAPE(1773), {Value(false)})}; call(G.touch_7575, undefined, t170309, uint32_t(5)); }); truthy(t170311) ? t170311 : ({ const Value t170310[] = {L5_72035, x_72046, z_72047, Value((num(w_72036) * 0.8)), h4_72037}; call(G.deepIn_2208, undefined, t170310, uint32_t(5)); }); });
}
// table 70494
Value w11593(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_72109 = c[0]; Value t170531 = c[1]; if (t170531.undef()) t170531 = Value(0.0); Value x_72110 = t170531; 
Value F6_72111 = ({ const Value t170533 = ({ const Value t170532 = get(self, NM(1671), SITE(107163)); truthy(t170532) ? t170532 : Value(array()); }); ({ const Value t170534[] = {Value(function(w11594, "", 1, {}, 2))}; invoke(t170533, NM(70), SITE(107164), t170534, uint32_t(1)); }); });
if ((!truthy(lengthOf(F6_72111, SITE(107165))) || ((!truthy(get(get(S44_72109, NM(1112), SITE(107166)), NM(459), SITE(107167))) && less(lengthOf(F6_72111, SITE(107168)), Value(2.0), 0)) && !truthy(get(self, NM(1892), SITE(107169)))))) {
return null;
}
Value t_72112 = element(({ const Value t170535 = F6_72111; ({ const Value t170536[] = {Value(function(w11595, "", 2, {x_72110}, 2))}; invoke(t170535, NM(78), SITE(107170), t170536, uint32_t(1)); }); }), 0.0);
(void)({ const Value t170537 = S44_72109; set(t_72112, NM(1633), t170537, SITE(107171)); t170537; });
return t_72112;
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
// ease 72940
Value w11844(const Call& c) { Globals& G = *now_; (void)c;      
return G.ease5_2424;
}
// pan 72959
Value w11863(const Call& c) { Globals& G = *now_; (void)c;      
return G.pan2_2486;
}
// function 73522
Value w11921(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73641 = c.fn->held_()[0]; const Value ph_73633 = c.fn->held_()[1]; const Value top3_73638 = c.fn->held_()[2]; const Value long4_73639 = c.fn->held_()[3]; const double x02_73636 = num(c.fn->held_()[4]); const double d_73635 = num(c.fn->held_()[5]); const Value slant_73640 = c.fn->held_()[6]; const double wide4_73637 = num(c.fn->held_()[7]);  Value x_73642 = c[0]; Value y_73643 = c[1]; 
Value m3_73644 = ({ const Value t173540[] = {add(Value((num(x_73642) * 0.12)), s2_73641), Value(({ double t173541 = (num(y_73643) * 0.12); (t173541 + (num(ph_73633) * 0.01)); }))}; call(G.fb_2288, undefined, t173540, uint32_t(2)); }); Value m22_73645 = ({ const Value t173542[] = {add(Value((num(x_73642) * 0.8)), s2_73641), Value((num(y_73643) * 0.8))}; call(G.fb_2288, undefined, t173542, uint32_t(2)); }); Value m32_73646 = ({ const Value t173543[] = {Value((num(x_73642) * 2.2)), add(Value((num(y_73643) * 2.2)), s2_73641)}; call(G.fb_2288, undefined, t173543, uint32_t(2)); }); double q2_73647 = (({ double t173544 = (num(top3_73638) - num(y_73643)); (t173544 + (0.1 * num(m3_73644))); }) / num(long4_73639)); Value p_73648 = ({ const Value t173545[] = {Value(q2_73647)}; call(G.clamp4_264, undefined, t173545, uint32_t(1)); }); double P15_73649 = Jmax(0.0, q2_73647); double X_73650 = (({ double t173546 = (num(x_73642) - x02_73636); (t173546 + (((d_73635 * num(slant_73640)) * num(long4_73639)) * ((0.25 * P15_73649) + ((0.75 * P15_73649) * P15_73649)))); }) / wide4_73637); Value reach9_73651 = ({ const Value t173547[] = {Value(({ double t173550 = (0.62 + (0.9 * num(({ const Value t173548[] = {add(Value((X_73650 * 0.16)), s2_73641), Value(0.3)}; call(G.fb_2288, undefined, t173548, uint32_t(2)); })))); (t173550 + (0.35 * num(({ const Value t173549[] = {add(Value((X_73650 * 0.6)), s2_73641), Value(0.7)}; call(G.fb_2288, undefined, t173549, uint32_t(2)); })))); })), Value(0.3), Value(1.0)}; call(G.clamp4_264, undefined, t173547, uint32_t(3)); });
Value th2_73652 = ({ const Value t173551[] = {add(Value((X_73650 * 0.24)), s2_73641), Value(({ double t173552 = (num(p_73648) * 0.05); (t173552 + (num(s2_73641) * 0.37)); }))}; call(G.fb_2288, undefined, t173551, uint32_t(2)); }); Value t2_73653 = ({ const Value t173553[] = {add(Value((X_73650 * 0.85)), s2_73641), Value(({ double t173554 = (num(p_73648) * 0.09); (t173554 + (0.01 * num(m22_73645))); }))}; call(G.fb_2288, undefined, t173553, uint32_t(2)); }); double t_73654 = ({ double t173560 = ({ double t173558 = (std::exp((((-X_73650) * X_73650) * 1.1)) * num(({ const Value t173555[] = {Value(({ double t173556 = (0.3 + (1.2 * num(th2_73652))); (t173556 + (0.9 * num(t2_73653))); }))}; call(G.clamp4_264, undefined, t173555, uint32_t(1)); }))); (t173558 * num(({ const Value t173557[] = {Value(q2_73647), Value((-0.06)), Value(0.1)}; call(G.ease_267, undefined, t173557, uint32_t(3)); }))); }); (t173560 * (1.0 - num(({ const Value t173559[] = {Value(q2_73647), Value((num(reach9_73651) * 0.35)), reach9_73651}; call(G.ease_267, undefined, t173559, uint32_t(3)); })))); }); double v_73655 = (({ double t173561 = (num(y_73643) - num(top3_73638)); (t173561 + (0.1 * num(m3_73644))); }) / 0.075); double cap5_73656 = (std::exp(((((-X_73650) * X_73650) * 0.8) - ((v_73655 * v_73655) * ((v_73655 > 0.0) ? 1.0 : 0.6)))) * num(({ const Value t173562[] = {Value(({ double t173563 = (0.55 + (1.3 * num(m22_73645))); (t173563 + (0.7 * num(m32_73646))); }))}; call(G.clamp4_264, undefined, t173562, uint32_t(1)); })));
(void)(G.A_2290 = Value((1.0 - std::exp(((-1.6) * (cap5_73656 + (t_73654 * 0.9)))))));
(void)(G.H3_2291 = Value(0.0));
(void)(G.O_2292 = Value((0.2 * (1.0 - num(G.A_2290)))));
return undefined;
}
// place2 73810
Value w11950(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73884 = c[0]; 
double d_73885 = ({ Value t173824 = get(get(get(K2_73884, NM(544), SITE(109088)), NM(501), SITE(109089)), NM(550), SITE(109090)); (num(t173824) - num(get(K2_73884, NM(545), SITE(109091)))); });
(void)(d_73885 = ({ double t173827 = d_73885; (t173827 - ({ double t173826 = G.TAU25_2315; (t173826 * Jround(({ double t173825 = d_73885; (t173825 / G.TAU25_2315); }))); })); }));
Value q2_73886 = ({ const Value t173828[] = {Value(d_73885), Value((-1.25)), Value(1.25)}; call(G.clamp4_264, undefined, t173828, uint32_t(3)); }); Value round14_73887 = get(get(K2_73884, NM(268), SITE(109092)), NM(15), SITE(109093));
return made(SHAPE(1833), {Value(d_73885), ({ Value t173832 = ({ Value t173830 = get(get(K2_73884, NM(488), SITE(109094)), NM(7), SITE(109095)); add(t173830, Value((({ Value t173829 = get(K2_73884, NM(526), SITE(109096)); (num(t173829) - num(get(get(K2_73884, NM(488), SITE(109097)), NM(7), SITE(109098)))); }) / 2.0))); }); add(t173832, Value(({ Value t173831 = get(K2_73884, NM(116), SITE(109099)); (num(t173831) * (truthy(round14_73887) ? d_73885 : std::tan(num(q2_73886)))); }))); }), Value(({ Value t173836 = get(K2_73884, NM(872), SITE(109100)); (num(t173836) - ({ double t173835 = ({ Value t173834 = get(K2_73884, NM(116), SITE(109101)); (num(t173834) * std::tan(num(({ const Value t173833[] = {get(get(get(K2_73884, NM(544), SITE(109102)), NM(501), SITE(109103)), NM(547), SITE(109104)), Value((-0.1)), Value(1.3)}; call(G.clamp4_264, undefined, t173833, uint32_t(3)); })))); }); (t173835 / (truthy(round14_73887) ? 1.0 : std::cos(num(q2_73886)))); })); })), Value((1.0 - num(({ const Value t173837[] = {Value(std::fabs(d_73885)), Value(0.8), Value(1.35)}; call(G.ease_267, undefined, t173837, uint32_t(3)); }))))});
}
// day_ 74073
Value w11953(const Call& c) { Globals& G = *now_; (void)c;     Value h4_73891 = c[0]; 
return Value(({ Value t173841 = ({ const Value t173839[] = {h4_73891, Value(8.4), Value(12.2)}; call(G.ease_267, undefined, t173839, uint32_t(3)); }); (num(t173841) * (1.0 - num(({ const Value t173840[] = {h4_73891, Value(17.6), Value(20.4)}; call(G.ease_267, undefined, t173840, uint32_t(3)); })))); }));
}
// course 75310
Value w12014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74165 = c[0]; Value rate_74166 = c[1]; 
double w_74167 = ({ double t174703 = (num(dt_74165) / 3600.0); (t174703 * num(({ const Value t174702[] = {rate_74166, Value(6.0), Value(16.0)}; call(G.clamp4_264, undefined, t174702, uint32_t(3)); }))); });
(void)({ const Value t174704 = self; const Value t174706 = get(t174704, NM(3199), SITE(110027)); const Value t174707 = add(t174706, Value(w_74167)); set(t174704, NM(3199), t174707, SITE(110028)); t174707; });
if (({ Value t174708 = get(self, NM(3199), SITE(110029)); less(t174708, get(self, NM(113), SITE(110030)), 0); })) {
{
if ((((equal(get(self, NM(219), SITE(110031)), TX(12034)) || equal(get(self, NM(219), SITE(110032)), TX(12035))) && !truthy(({ const Value t174709 = self; ({ const Value t174710[] = {get(self, NM(219), SITE(110033))}; invoke(t174709, NM(2941), SITE(110034), t174710, uint32_t(1)); }); }))) && less(get(self, NM(125), SITE(110035)), Value(1.0), 3))) {
(void)({ const double t174712 = ({ Value t174711 = get(self, NM(113), SITE(110036)); Jmin(num(t174711), num(add(get(self, NM(3199), SITE(110037)), Value(0.4)))); }); set(self, NM(113), Value(t174712), SITE(110038)); t174712; });
}
return undefined;
}
}
Value k_74168 = ({ const Value t174713 = self; invoke(t174713, NM(2707), SITE(110039), nullptr, uint32_t(0)); }); Value c2_74169 = ({ const Value t174714 = element(G.COURSE_2376, k_74168); truthy(t174714) ? t174714 : get(G.COURSE_2376, NM(3208), SITE(110040)); }); double come_74170 = ({ double t174717 = ({ Value t174716 = get(c2_74169, NM(3141), SITE(110041)); (num(t174716) * (0.8 + (0.5 * num(({ const Value t174715 = self; invoke(t174715, NM(1391), SITE(110042), nullptr, uint32_t(0)); }))))); }); (t174717 * ((equal(get(self, NM(219), SITE(110043)), TX(12034)) || equal(get(self, NM(219), SITE(110044)), TX(12035))) ? 0.8 : 1.0)); });
(void)({ const Value t174723 = ({ Value t174722 = ({ Value t174718 = add(get(self, NM(3199), SITE(110045)), Value(come_74170)); add(t174718, get(c2_74169, NM(60), SITE(110046))); }); add(t174722, Value(({ double t174721 = ({ Value t174719 = get(c2_74169, NM(129), SITE(110047)); (num(t174719) - num(get(c2_74169, NM(60), SITE(110048)))); }); (t174721 * num(({ const Value t174720 = self; invoke(t174720, NM(1391), SITE(110049), nullptr, uint32_t(0)); }))); }))); }); set(self, NM(113), t174723, SITE(110050)); t174723; });
(void)({ const Value t174724 = self; ({ const Value t174725[] = {k_74168, Value(((come_74170 * 3600.0) / num(({ const Value t174726[] = {rate_74166, Value(6.0), Value(16.0)}; call(G.clamp4_264, undefined, t174726, uint32_t(3)); }))))}; invoke(t174724, NM(610), SITE(110051), t174725, uint32_t(2)); }); });
return undefined;
}
// parasol 76216
Value w12079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74526 = c[0]; Value e_74527 = c[1]; Value c2_74528 = c[2]; Value P15_74529 = c[3]; Value t_74530 = c[4]; 
(void)({ const Value t176029 = c2_74528; ({ const Value t176030[] = {Value(((num(t_74530) * num(get(e_74527, NM(412), SITE(111160)))) * 0.6))}; invoke(t176029, NM(279), SITE(111161), t176030, uint32_t(1)); }); });
(void)({ const Value t176031 = c2_74528; const Value t176033 = get(t176031, NM(290), SITE(111162)); const double t176034 = (num(t176033) * 1.5); set(t176031, NM(290), Value(t176034), SITE(111163)); t176034; });
(void)({ const Value t176035 = c2_74528; invoke(t176035, NM(119), SITE(111164), nullptr, uint32_t(0)); });
(void)({ const Value t176036 = c2_74528; ({ const Value t176037[] = {Value(0.0), Value(0.4)}; invoke(t176036, NM(326), SITE(111165), t176037, uint32_t(2)); }); });
(void)({ const Value t176038 = c2_74528; ({ const Value t176039[] = {Value(0.0), Value((-1.7))}; invoke(t176038, NM(276), SITE(111166), t176039, uint32_t(2)); }); });
(void)({ const Value t176040 = c2_74528; invoke(t176040, NM(291), SITE(111167), nullptr, uint32_t(0)); });
(void)({ const Value t176041[] = {c2_74528, Value(1.25), Value(0.55)}; call(G.awning_2408, undefined, t176041, uint32_t(3)); });
(void)({ const Value t176043 = ({ const Value t176042[] = {(less(get(e_74527, NM(1206), SITE(111168)), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P15_74529, undefined, t176042, uint32_t(1)); }); set(c2_74528, NM(27), t176043, SITE(111169)); t176043; });
(void)({ const Value t176044 = c2_74528; invoke(t176044, NM(204), SITE(111170), nullptr, uint32_t(0)); });
(void)({ const Value t176045 = c2_74528; invoke(t176045, NM(291), SITE(111171), nullptr, uint32_t(0)); });
return undefined;
}
// h 76312
Value w12085(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_74555 = c.fn->held_()[0]; const Value i_74552 = c.fn->held_()[1];  Value n3_74561 = c[0]; 
return ({ const Value t176184[] = {S44_74555, add(Value(1310.0), n3_74561), i_74552}; call(G.hash_268, undefined, t176184, uint32_t(3)); });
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
// constructor 77886
Value w12204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_75731 = c[0]; Value k_75732 = c[1]; 
(void)({ const Value t178612 = x_75731; set(self, NM(7), t178612, SITE(113300)); t178612; });
(void)({ const Value t178613 = k_75732; set(self, NM(152), t178613, SITE(113301)); t178613; });
(void)({ const bool t178614 = less(k_75732, Value(74.0), 1); set(self, NM(285), Value(t178614), SITE(113302)); t178614; });
return self;
}
// function 78866
Value w12322(const Call& c) { (void)c;   const Value hx7_76136 = c.fn->held_()[0]; const Value G23_76132 = c.fn->held_()[1]; const Value hy2_76137 = c.fn->held_()[2]; const Value f3_76140 = c.fn->held_()[3];  Value p2_76141 = c[0]; 
return ({ const Value t179718 = p2_76141; ({ const Value t179719[] = {Value((-num(hx7_76136))), Value((num(get(G23_76132, NM(61), SITE(113932))) - num(hy2_76137))), f3_76140}; invoke(t179718, NM(638), SITE(113933), t179719, uint32_t(3)); }); });
}
// rgb7 80664
Value w12445(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76742 = c[0]; Value a2_76743 = c[1]; Value b_76744 = c[2]; 
double l_76745 = Jpow(num(({ Value t180822 = add(L5_76742, Value((0.3963377774 * num(a2_76743)))); add(t180822, Value((0.2158037573 * num(b_76744)))); })), 3.0); double m3_76746 = Jpow(({ double t180823 = (num(L5_76742) - (0.1055613458 * num(a2_76743))); (t180823 - (0.0638541728 * num(b_76744))); }), 3.0); double s2_76747 = Jpow(({ double t180824 = (num(L5_76742) - (0.0894841775 * num(a2_76743))); (t180824 - (1.291485548 * num(b_76744))); }), 3.0);
return listed({({ const Value t180825[] = {Value((((4.0767416621 * l_76745) - (3.3077115913 * m3_76746)) + (0.2309699292 * s2_76747)))}; call(G.s8_2588, undefined, t180825, uint32_t(1)); }), ({ const Value t180826[] = {Value(((((-1.2684380046) * l_76745) + (2.6097574011 * m3_76746)) - (0.3413193965 * s2_76747)))}; call(G.s8_2588, undefined, t180826, uint32_t(1)); }), ({ const Value t180827[] = {Value(((((-0.0041960863) * l_76745) - (0.7034186147 * m3_76746)) + (1.707614701 * s2_76747)))}; call(G.s8_2588, undefined, t180827, uint32_t(1)); })});
}
// firm 81704
Value w12500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77016 = c[0]; Value z_77017 = c[1]; Value t181445 = c[2]; if (t181445.undef()) t181445 = Value(0.0); Value side8_77018 = t181445; 
Value id_77019 = add(add(Value((num(add(Value((Jround((num(X_77016) * 2.0)) * 1024.0)), z_77017)) * 3.0)), side8_77018), Value(1.0)); Value was_77020 = ({ const Value t181446 = get(self, NM(3267), SITE(114981)); ({ const Value t181447[] = {id_77019}; invoke(t181446, NM(75), SITE(114982), t181447, uint32_t(1)); }); });
if (!equal(was_77020, ({ 0.0; undefined; }))) {
return was_77020;
}
bool ok2_77021 = true;
if (less(get(get(self, NM(3267), SITE(114983)), NM(111), SITE(114984)), Value(3000.0), 1)) {
(void)({ const Value t181448 = get(self, NM(3267), SITE(114985)); invoke(t181448, NM(478), SITE(114986), nullptr, uint32_t(0)); });
}
if (less(side8_77018, Value(0.0), 2)) {
{
(void)({ const Value t181449 = self; ({ const Value t181450[] = {X_77016, Value(1000000000.0), Value(0.0)}; invoke(t181449, NM(569), SITE(114987), t181450, uint32_t(3)); }); });
for (Walk t181451(get(self, NM(478), SITE(114988))); t181451.next();) { Value i_77022 = t181451.now();
if (((equal(get(i_77022, NM(603), SITE(114989)), TX(12330)) && less(z_77017, add(get(i_77022, NM(522), SITE(114990)), Value(30.0)), 0)) && (std::fabs((num(X_77016) - num(get(i_77022, NM(103), SITE(114991))))) < 78.0))) {
(void)(ok2_77021 = false);
}
}
}
}
for (Walk t181452(listed({listed({Value(0.0), Value(0.0)}), listed({Value((-26.0)), Value(0.0)}), listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value((-26.0))}), listed({Value(0.0), Value(26.0)})})); t181452.next();) { const Value t181453 = listOf(t181452.now()); Value a2_77023 = element(t181453, 0.0); Value b_77024 = element(t181453, 1.0);
if (truthy(({ const bool t181459 = (ok2_77021 && less(add(z_77017, b_77024), Value(30.0), 1)); !t181459 ? Value(t181459) : ({ const bool t181458 = less(({ const Value t181454 = self; ({ const Value t181455[] = {add(X_77016, a2_77023), add(z_77017, b_77024), side8_77018}; invoke(t181454, NM(531), SITE(114992), t181455, uint32_t(3)); }); }), Value(0.6), 1); t181458 ? Value(t181458) : ({ const Value t181456 = get(self, NM(561), SITE(114993)); ({ const Value t181457[] = {add(X_77016, a2_77023), add(z_77017, b_77024)}; invoke(t181456, NM(729), SITE(114994), t181457, uint32_t(2)); }); }); }); }))) {
(void)(ok2_77021 = false);
}
}
(void)({ const Value t181460 = get(self, NM(3267), SITE(114995)); ({ const Value t181461[] = {id_77019, Value(ok2_77021)}; invoke(t181460, NM(76), SITE(114996), t181461, uint32_t(2)); }); });
return Value(ok2_77021);
}
// function 81926
Value w12522(const Call& c) { (void)c;   const double X_77173 = num(c.fn->held_()[0]); const double half6_77177 = num(c.fn->held_()[1]);  Value b2_77179 = c[0]; 
return Value((less(get(b2_77179, NM(450), SITE(115287)), Value(1300.0), 0) && ({ double t181817 = std::fabs((num(get(b2_77179, NM(103), SITE(115288))) - X_77173)); less(Value(t181817), add(get(b2_77179, NM(295), SITE(115289)), Value(half6_77177)), 0); })));
}
// function 82082
Value w12543(const Call& c) { (void)c;   const Value l_77310 = c.fn->held_()[0];  Value a2_77311 = c[0]; Value p_77312 = c[1]; Value i_77313 = c[2]; 
Value q2_77314 = element(l_77310, ({ Value t181972 = add(i_77313, Value(1.0)); Jmod(num(t181972), num(lengthOf(l_77310, SITE(115341)))); }));
return Value(({ Value t181975 = add(a2_77311, Value(({ Value t181973 = element(p_77312, 0.0); (num(t181973) * num(element(q2_77314, 1.0))); }))); (num(t181975) - ({ Value t181974 = element(q2_77314, 0.0); (num(t181974) * num(element(p_77312, 1.0))); })); }));
}
// high4 88558
double f12721(double i_78382, double e_78383, Value d_78371, Value sd_78322, Value i0_78316, double m3_78325) { Globals& G = *now_; 
return (({ double t184709 = Jmin(1.0, (num(element(d_78371, i_78382)) * 5.0)); (t184709 * (5.0 + (8.0 * num(({ const Value t184708[] = {sd_78322, Value(1706.0), add(i0_78316, Value(i_78382)), Value(e_78383)}; call(G.hash_268, undefined, t184708, uint32_t(4)); }))))); }) * m3_78325);
}
// out4 89054
Value w12767(const Call& c) { (void)c;     Value K2_78505 = c[0]; 
return Value((less(get(get(K2_78505, NM(207), SITE(117132)), NM(577), SITE(117133)), Value((-4.0)), 1) && less(get(get(K2_78505, NM(504), SITE(117134)), NM(542), SITE(117135)), Value(0.3), 0)));
}
// cowfight 89317
Value w12797(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78673 = c[0]; Value q2_78674 = c[1]; Value T6_78675 = c[2]; 
if (!truthy(({ const Value t185244[] = {K2_78673}; call(G.out4_2813, undefined, t185244, uint32_t(1)); }))) {
return undefined;
}
Value P15_78676 = f419(K2_78673, T6_78675, undefined); double u_78677 = (0.5 * std::sin((num(get(K2_78673, NM(507), SITE(117336))) * 0.5)));
(void)({ const Value t185245 = K2_78673; ({ const Value t185246[] = {TX(910), Value(((num(get(q2_78674, NM(103), SITE(117337))) - 1.2) + u_78677)), get(q2_78674, NM(522), SITE(117338)), made(SHAPE(482), {Value(1.0), Value((num(get(K2_78673, NM(507), SITE(117339))) * 0.8)), TX(12472), get(K2_78673, NM(507), SITE(117340))})}; invoke(t185245, NM(1161), SITE(117341), t185246, uint32_t(4)); }); });
(void)({ const Value t185247 = K2_78673; ({ const Value t185248[] = {TX(910), add(add(get(q2_78674, NM(103), SITE(117342)), Value(1.9)), Value(u_78677)), get(q2_78674, NM(522), SITE(117343)), made(SHAPE(482), {Value((-1.0)), Value((num(get(K2_78673, NM(507), SITE(117344))) * 0.8)), TX(12473), get(K2_78673, NM(507), SITE(117345))})}; invoke(t185247, NM(1161), SITE(117346), t185248, uint32_t(4)); }); });
(void)({ const Value t185249 = P15_78676; ({ const Value t185250[] = {({ Arr* t185251 = array(3); t185251->push(listed({listed({Value((-11.0)), Value(0.9)}), listed({Value(11.0), Value(0.9)})})); t185251->push(listed({listed({Value((-11.0)), Value(0.45)}), listed({Value(11.0), Value(0.45)})})); spread(t185251, ({ const Value t185252 = listed({Value((-11.0)), Value((-7.0)), Value((-3.6)), Value(3.6), Value(7.0), Value(11.0)}); ({ const Value t185253[] = {Value(function(w12798, "", 1, {}, 2))}; invoke(t185252, NM(16), SITE(117347), t185253, uint32_t(1)); }); })); Value{t185251}; }), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(1.1)}; invoke(t185249, NM(210), SITE(117348), t185250, uint32_t(3)); }); });
{ double e_78679 = 0.0;
for (; (e_78679 < 10.0); (e_78679 = (e_78679 + 1.0))) {
(void)({ const Value t185255[] = {K2_78673, q2_78674, Value(((e_78679 < 5.0) ? ((-10.4) + (e_78679 * 1.1)) : (1.0 + (e_78679 * 1.05)))), made(SHAPE(1904), {Value(((e_78679 < 5.0) ? 1.0 : (-1.0))), Value(((Jmod(e_78679, 4.0) == 0.0) ? 2.0 : 0.0)), TX(12474)}), Value(e_78679)}; call(G.one6_2816, undefined, t185255, uint32_t(5)); });
} }
return undefined;
}
// kerbstones 89421
Value w12808(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78729 = c[0]; Value q2_78730 = c[1]; Value T6_78731 = c[2]; 
Value P15_78732 = f419(K2_78729, T6_78731, undefined);
{ double e_78733 = 0.0;
for (; (e_78733 < 12.0); (e_78733 = (e_78733 + 1.0))) {
{
const Value t185365 = listOf(({ const Value t185362 = T6_78731; ({ const Value t185363[] = {({ Value t185364 = get(q2_78730, NM(103), SITE(117405)); add(t185364, Value(((e_78733 - 5.5) * 3.2))); })}; invoke(t185362, NM(81), SITE(117406), t185363, uint32_t(1)); }); })); Value x_78734 = element(t185365, 0.0); Value y_78735 = element(t185365, 1.0); Value Q6_78736 = f419(K2_78729, ({ Obj* t185366 = object(3); copyInto(t185366, T6_78731); t185366->put(NM(7), x_78734); t185366->put(NM(8), y_78735); Value{t185366}; }), undefined); double h4_78737 = (0.75 + (0.2 * num(({ const Value t185367[] = {get(q2_78730, NM(532), SITE(117407)), Value(e_78733)}; call(G.hash_268, undefined, t185367, uint32_t(2)); }))));
(void)({ const Value t185368 = Q6_78736; ({ const Value t185369[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.22)), Value((h4_78737 * 0.8))}), listed({Value((-0.1)), Value(h4_78737)}), listed({Value(0.12), Value((h4_78737 * 0.98))}), listed({Value(0.22), Value((h4_78737 * 0.76))}), listed({Value(0.25), Value(0.0)})}), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t185368, NM(487), SITE(117408), t185369, uint32_t(2)); }); });
if (less(get(K2_78729, NM(559), SITE(117409)), Value(0.3), 1)) {
(void)({ const Value t185370 = Q6_78736; ({ const Value t185371[] = {Value((-0.2)), Value((h4_78737 * 0.9)), Value(0.4), Value(0.16), listed({Value(232.0), Value(236.0), Value(240.0)}), Value(false)}; invoke(t185370, NM(488), SITE(117410), t185371, uint32_t(6)); }); });
}
}
} }
(void)({ P15_78732; undefined; });
return undefined;
}
// tube5 90034
Value w12868(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78952 = c[0]; Value P15_78953 = c[1]; Value l_78954 = c[2]; Value col_78955 = c[3]; Value t185861 = c[4]; if (t185861.undef()) t185861 = Value(1.3); Value w_78956 = t185861; Value t185862 = c[5]; if (t185862.undef()) t185862 = Value(1.0); Value on14_78957 = t185862; 
for (Walk t185863(l_78954); t185863.next();) { Value q2_78960 = t185863.now();
(void)({ const Value t185864[] = {get(K2_78952, NM(186), SITE(117716)), ({ const Value t185865 = q2_78960; ({ const Value t185866[] = {Value(function(w12869, "", 1, {P15_78953}, 2))}; invoke(t185865, NM(16), SITE(117717), t185866, uint32_t(1)); }); })}; call(G.strung_1016, undefined, t185864, uint32_t(2)); });
}
double n3_78958 = (num(get(get(K2_78952, NM(207), SITE(117718)), NM(65), SITE(117719))) * num(on14_78957)); Value b_78959 = ({ const Value t185867[] = {Value(n3_78958), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t185867, uint32_t(3)); });
if ((n3_78958 > 0.02)) {
(void)({ const Value t185868 = P15_78953; ({ const Value t185869[] = {l_78954, ({ const Value t185870 = K2_78952; ({ const Value t185871[] = {col_78955, Value((0.26 * n3_78958))}; invoke(t185870, NM(479), SITE(117720), t185871, uint32_t(2)); }); }), Value((num(w_78956) * 3.4))}; invoke(t185868, NM(210), SITE(117721), t185869, uint32_t(3)); }); });
}
(void)({ const Value t185872 = P15_78953; ({ const Value t185873[] = {l_78954, ({ const Value t185874 = K2_78952; ({ const Value t185875[] = {({ const Value t185876 = K2_78952; ({ const Value t185877[] = {({ const Value t185878 = K2_78952; ({ const Value t185879[] = {({ const Value t185880 = get(K2_78952, NM(207), SITE(117722)); ({ const Value t185881[] = {col_78955}; invoke(t185880, NM(193), SITE(117723), t185881, uint32_t(1)); }); }), get(get(K2_78952, NM(207), SITE(117724)), NM(104), SITE(117725)), Value(0.28)}; invoke(t185878, NM(480), SITE(117726), t185879, uint32_t(3)); }); }), ({ const Value t185882 = K2_78952; ({ const Value t185883[] = {col_78955, G.WHITE11_2842, Value(0.35)}; invoke(t185882, NM(480), SITE(117727), t185883, uint32_t(3)); }); }), b_78959}; invoke(t185876, NM(480), SITE(117728), t185877, uint32_t(3)); }); }), Value((1.0 - ((num(b_78959) * 0.65) * (1.0 - n3_78958))))}; invoke(t185874, NM(479), SITE(117729), t185875, uint32_t(2)); }); }), w_78956}; invoke(t185872, NM(210), SITE(117730), t185873, uint32_t(3)); }); });
return undefined;
}
// function 90201
Value w12892(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79111 = c[0]; 
return ({ const Value t186083[] = {({ const Value t186084[] = {s2_79111}; call(G.sagebush_2868, undefined, t186084, uint32_t(1)); }), ({ const Value t186085[] = {s2_79111}; call(G.cushion_2866, undefined, t186085, uint32_t(1)); })}; call(G.plain3_2865, undefined, t186083, uint32_t(2)); });
}
// paloverde 90201
Value w12897(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t186092[] = {Value(5.0), G.paloverde_2861}; call(G.set4_2854, undefined, t186092, uint32_t(2)); });
}
// species 92736
Value w13108(const Call& c) { (void)c;     Value r4_80163 = c[0]; 
return (less(r4_80163, Value(0.7), 0) ? listed({TX(2017), Value(0.3), Value(0.8)}) : listed({TX(26), Value(0.3), Value(0.7)}));
}
// function 94396
Value w13222(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80733 = c.fn->held_()[0]; const Value T6_80735 = c.fn->held_()[1]; const Value i_80734 = c.fn->held_()[2];   
Value P15_80736 = ({ const Value t190253[] = {K2_80733, T6_80735}; call(G.kit3_3002, undefined, t190253, uint32_t(2)); });
(void)({ const Value t190254 = P15_80736; ({ const Value t190255[] = {listed({listed({Value((-36.0)), Value((-2.0))}), listed({Value((-36.0)), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value(30.0), Value(8.0)}), listed({Value(38.0), Value(6.0)}), listed({Value(38.0), Value((-2.0))})}), listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t190254, NM(487), SITE(120348), t190255, uint32_t(2)); }); });
(void)({ const Value t190256 = P15_80736; ({ const Value t190257[] = {listed({listed({Value((-37.0)), Value(6.0)}), listed({Value((-4.0)), Value(16.4)}), listed({Value(39.0), Value(6.8)}), listed({Value(39.0), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value((-37.0)), Value(5.0)})}), ({ const Value t190258 = P15_80736; ({ const Value t190259[] = {listed({Value(146.0), Value(132.0), Value(122.0)})}; invoke(t190258, NM(491), SITE(120349), t190259, uint32_t(1)); }); })}; invoke(t190256, NM(487), SITE(120350), t190257, uint32_t(2)); }); });
(void)({ const Value t190260 = P15_80736; ({ const Value t190261[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-10.0)), Value(11.0)}), listed({Value((-4.0)), Value(13.4)}), listed({Value(4.0), Value(11.6)}), listed({Value(4.0), Value((-1.0))})}), ({ const Value t190262 = K2_80733; ({ const Value t190263[] = {({ const Value t190264 = K2_80733; ({ const Value t190265[] = {({ const Value t190266 = get(K2_80733, NM(207), SITE(120351)); ({ const Value t190267[] = {listed({Value(96.0), Value(128.0), Value(144.0)})}; invoke(t190266, NM(193), SITE(120352), t190267, uint32_t(1)); }); }), G.WARM3_1031, Value((0.6 * num(({ const Value t190268 = get(K2_80733, NM(207), SITE(120353)); ({ const Value t190269[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.0)}; invoke(t190268, NM(220), SITE(120354), t190269, uint32_t(4)); }); }))))}; invoke(t190264, NM(480), SITE(120355), t190265, uint32_t(3)); }); })}; invoke(t190262, NM(479), SITE(120356), t190263, uint32_t(1)); }); })}; invoke(t190260, NM(487), SITE(120357), t190261, uint32_t(2)); }); });
(void)({ const Value t190270 = P15_80736; ({ const Value t190271[] = {({ const Value t190272 = listed({Value((-7.0)), Value((-4.0)), Value((-1.0)), Value(1.6)}); ({ const Value t190273[] = {Value(function(w13223, "", 1, {}, 2))}; invoke(t190272, NM(16), SITE(120358), t190273, uint32_t(1)); }); }), listed({Value(222.0), Value(214.0), Value(200.0)}), Value(1.0)}; invoke(t190270, NM(210), SITE(120359), t190271, uint32_t(3)); }); });
(void)({ const Value t190274 = P15_80736; ({ const Value t190275[] = {listed({listed({Value(20.0), Value((-1.0))}), listed({Value(21.0), Value(27.0)}), listed({Value(22.0), Value(27.0)}), listed({Value(23.0), Value((-1.0))})}), listed({Value(226.0), Value(220.0), Value(208.0)})}; invoke(t190274, NM(487), SITE(120360), t190275, uint32_t(2)); }); });
(void)({ const Value t190276 = P15_80736; ({ const Value t190277[] = {listed({listed({listed({Value(21.5), Value(27.0)}), listed({Value(21.5), Value(33.0)})}), listed({listed({Value(19.9), Value(31.0)}), listed({Value(23.1), Value(31.0)})})}), listed({Value(226.0), Value(220.0), Value(208.0)}), Value(1.8)}; invoke(t190276, NM(210), SITE(120361), t190277, uint32_t(3)); }); });
(void)({ const Value t190278 = P15_80736; ({ const Value t190279[] = {Value((-32.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.2), Value(0.0), Value(2.0), Value(2.4), get(i_80734, NM(516), SITE(120362))}; invoke(t190278, NM(495), SITE(120363), t190279, uint32_t(9)); }); });
for (Walk t190280(listed({Value((-40.0)), Value(10.0), Value(14.0), Value(30.0), Value(42.0)})); t190280.next();) { Value a2_80738 = t190280.now();
(void)({ const Value t190281[] = {P15_80736, a2_80738, Value((-1.0)), Value(8.0), Value(double(i32(num(a2_80738)) & i32(15.0)))}; call(G.palm2_2727, undefined, t190281, uint32_t(5)); });
}
return undefined;
}
// lakeanglers 95857
Value w13378(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81650 = c[0]; Value q2_81651 = c[1]; Value T6_81652 = c[2]; 
if (!truthy(({ const Value t192689[] = {K2_81650, q2_81651}; call(G.byWater_3023, undefined, t192689, uint32_t(2)); }))) {
return undefined;
}
Value P15_81653 = f419(K2_81650, T6_81652, undefined); double n3_81654 = (2.0 + double(i32((num(({ const Value t192690 = T6_81652; ({ const Value t192691[] = {Value(1.0)}; invoke(t192690, NM(61), SITE(121871), t192691, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double e_81655 = 0.0;
for (; (e_81655 < n3_81654); (e_81655 = (e_81655 + 1.0))) {
{
double a2_81656 = (((e_81655 - (n3_81654 / 2.0)) + 0.5) * 3.4);
if (truthy(double(i32(e_81655) & i32(1.0)))) {
(void)({ const Value t192693[] = {K2_81650, add(get(q2_81651, NM(103), SITE(121872)), Value(a2_81656)), get(q2_81651, NM(522), SITE(121873)), Value(1.0), ({ Value t192694 = get(q2_81651, NM(532), SITE(121874)); add(t192694, Value(e_81655)); })}; call(G.chair_3022, undefined, t192693, uint32_t(5)); });
}
double y12_81657 = (truthy(double(i32(e_81655) & i32(1.0))) ? 0.82 : 1.3);
(void)({ const Value t192695[] = {K2_81650, q2_81651, Value(a2_81656), ({ Obj* t192696 = object(5); t192696->put(NM(361), (truthy(double(i32(e_81655) & i32(1.0))) ? TX(2387) : TX(509))); t192696->put(NM(370), Value(1.0)); t192696->put(NM(297), Value(2.0)); t192696->put(NM(597), TX(12458)); copyInto(t192696, (truthy(double(i32(e_81655) & i32(1.0))) ? Value(object()) : made(SHAPE(1041), {made(SHAPE(165), {listed({Value(0.36), Value((-0.14))}), listed({Value(0.3), Value((-0.2))})})}))); Value{t192696}; }), Value(e_81655)}; call(G.doer_3030, undefined, t192695, uint32_t(5)); });
Value at19_81658 = ({ const Value t192697[] = {K2_81650, add(add(get(q2_81651, NM(103), SITE(121875)), Value(a2_81656)), Value(2.6)), T6_81652, P15_81653}; call(G.shore3_3024, undefined, t192697, uint32_t(4)); });
if (!truthy(at19_81658)) {
continue;
}
(void)({ const Value t192698 = P15_81653; ({ const Value t192699[] = {listed({listed({listed({Value((a2_81656 + 0.3)), Value(y12_81657)}), listed({Value((a2_81656 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t192700 = get(K2_81650, NM(507), SITE(121876)); add(t192700, Value(e_81655)); }))))))})}), listed({listed({Value((a2_81656 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t192701 = get(K2_81650, NM(507), SITE(121877)); add(t192701, Value(e_81655)); }))))))}), at19_81658})}), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(0.8)}; invoke(t192698, NM(210), SITE(121878), t192699, uint32_t(3)); }); });
}
} }
(void)({ const Value t192702 = P15_81653; ({ const Value t192703[] = {Value((-5.4)), Value(0.0), Value(0.8), Value(0.5), listed({Value(206.0), Value(60.0), Value(50.0)})}; invoke(t192702, NM(488), SITE(121879), t192703, uint32_t(5)); }); });
return undefined;
}
// many2 97802
Value w13538(const Call& c) { (void)c;     Value l_82541 = c[0]; Value wood5_82542 = c[1]; 
return ({ const Value t194947 = global(NM(50), SITE(123264)); ({ const Value t194948[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(1877), {l_82541, wood5_82542})}; invoke(t194947, NM(55), SITE(123265), t194948, uint32_t(2)); }); });
}
// camel 98028
Value w13576(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195238[] = {Value(6.0), G.camel_3088}; call(G.set6_3077, undefined, t195238, uint32_t(2)); });
}
// function 98028
Value w13586(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82807 = c[0]; 
return ({ const Value t195248[] = {add(s2_82807, Value(80.0)), made(SHAPE(2019), {Value(0.3), Value(0.56), Value(7.0), Value(0.06)})}; call(G.round9_3086, undefined, t195248, uint32_t(2)); });
}
// at9 98941
Value w13721(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83386 = c[0]; Value i_83387 = c[1]; Value T6_83388 = c[2]; Value t196644 = c[3]; if (t196644.undef()) t196644 = Value(0.0); Value a2_83389 = t196644; 
Value P15_83390 = ({ const Value t196645[] = {K2_83386, add(get(i_83387, NM(103), SITE(124162)), a2_83389), get(i_83387, NM(522), SITE(124163)), get(T6_83388, NM(49), SITE(124164))}; call(G.spot_3115, undefined, t196645, uint32_t(4)); });
(void)({ const double t196646 = 0.9; set(get(K2_83386, NM(186), SITE(124165)), NM(290), Value(t196646), SITE(124166)); t196646; });
(void)({ Value t196648 = get(K2_83386, NM(186), SITE(124168)); ({ const Value t196647 = get(T6_83388, NM(49), SITE(124167)); set(t196648, NM(289), t196647, SITE(124169)); t196647; }); });
return P15_83390;
}
// flatWater 98985
Value w13727(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83432 = c[0]; Value i_83433 = c[1]; Value a2_83434 = c[2]; Value b_83435 = c[3]; Value z0_83436 = c[4]; Value z1_83437 = c[5]; Value y_83438 = c[6]; Value t196725 = c[7]; if (t196725.undef()) t196725 = Value(0.92); Value al_83439 = t196725; 
const Value t196726 = K2_83432; needObject(t196726); Value c2_83440 = get(t196726, NM(186), SITE(124227)); Value L5_83441 = get(t196726, NM(207), SITE(124228)); Value PX_83442 = get(t196726, NM(523), SITE(124229)); Value PY_83443 = get(t196726, NM(524), SITE(124230)); Value h4_83444 = ({ const Value t196729 = y_83438; !t196729.none() ? t196729 : ({ const Value t196727 = get(K2_83432, NM(104), SITE(124231)); ({ const Value t196728[] = {get(i_83433, NM(103), SITE(124232)), get(i_83433, NM(522), SITE(124233))}; invoke(t196727, NM(81), SITE(124234), t196728, uint32_t(2)); }); }); });
(void)({ const Value t196730 = c2_83440; invoke(t196730, NM(119), SITE(124235), nullptr, uint32_t(0)); });
{ double e_83445 = 0.0;
for (; (e_83445 <= 14.0); (e_83445 = (e_83445 + 1.0))) {
(void)({ const Value t196732 = c2_83440; ({ const Value t196733[] = {({ const Value t196734[] = {({ Value t196736 = get(i_83433, NM(103), SITE(124236)); add(t196736, ({ const Value t196735[] = {a2_83434, b_83435, Value((e_83445 / 14.0))}; call(G.mix3_265, undefined, t196735, uint32_t(3)); })); }), ({ const Value t196737[] = {Value((num(add(z0_83436, z1_83437)) / 2.0)), z1_83437, Value(std::sin(((e_83445 / 14.0) * M_PI)))}; call(G.mix3_265, undefined, t196737, uint32_t(3)); })}; call(PX_83442, undefined, t196734, uint32_t(2)); }), ({ const Value t196738[] = {h4_83444, ({ const Value t196739[] = {Value((num(add(z0_83436, z1_83437)) / 2.0)), z1_83437, Value(std::sin(((e_83445 / 14.0) * M_PI)))}; call(G.mix3_265, undefined, t196739, uint32_t(3)); })}; call(PY_83443, undefined, t196738, uint32_t(2)); })}; invoke(t196732, NM(276), SITE(124237), t196733, uint32_t(2)); }); });
} }
{ double e_83446 = 14.0;
for (; (e_83446 >= 0.0); (e_83446 = (e_83446 - 1.0))) {
{
Value z_83447 = ({ const Value t196741[] = {Value((num(add(z0_83436, z1_83437)) / 2.0)), z0_83436, Value(std::sin(((e_83446 / 14.0) * M_PI)))}; call(G.mix3_265, undefined, t196741, uint32_t(3)); });
(void)({ const Value t196742 = c2_83440; ({ const Value t196743[] = {({ const Value t196744[] = {({ Value t196746 = get(i_83433, NM(103), SITE(124238)); add(t196746, ({ const Value t196745[] = {a2_83434, b_83435, Value((e_83446 / 14.0))}; call(G.mix3_265, undefined, t196745, uint32_t(3)); })); }), z_83447}; call(PX_83442, undefined, t196744, uint32_t(2)); }), ({ const Value t196747[] = {h4_83444, z_83447}; call(PY_83443, undefined, t196747, uint32_t(2)); })}; invoke(t196742, NM(276), SITE(124239), t196743, uint32_t(2)); }); });
}
} }
(void)({ const Value t196748 = c2_83440; invoke(t196748, NM(277), SITE(124240), nullptr, uint32_t(0)); });
(void)({ const Value t196753 = ({ const Value t196749 = K2_83432; ({ const Value t196750[] = {({ const Value t196751 = K2_83432; ({ const Value t196752[] = {get(L5_83441, NM(506), SITE(124241)), get(L5_83441, NM(13), SITE(124242)), Value(0.42)}; invoke(t196751, NM(480), SITE(124243), t196752, uint32_t(3)); }); }), al_83439}; invoke(t196749, NM(479), SITE(124244), t196750, uint32_t(2)); }); }); set(c2_83440, NM(27), t196753, SITE(124245)); t196753; });
(void)({ const Value t196754 = c2_83440; invoke(t196754, NM(204), SITE(124246), nullptr, uint32_t(0)); });
return undefined;
}
// function 99103
Value w13744(const Call& c) { (void)c;   const Value T6_83516 = c.fn->held_()[0]; const Value K2_83514 = c.fn->held_()[1]; const Value i_83515 = c.fn->held_()[2];   
return f13742(listed({listed({TX(13039), Value((-20.0)), Value(1.0)}), listed({TX(13039), Value((-15.0)), Value(1.0)}), listed({TX(1608), Value(20.0), Value((-1.0))}), listed({TX(1554), Value(32.0), Value((-1.0))})}), T6_83516, K2_83514, i_83515);
}
// function 100238
Value w13842(const Call& c) { (void)c;   const Value K2_84031 = c.fn->held_()[0];  Value key7_84049 = c[0]; Value x_84050 = c[1]; Value y_84051 = c[2]; Value m3_84052 = c[3]; Value box11_84053 = c[4]; Value paint4_84054 = c[5]; Value mk_84055 = c[6]; 
return ({ const Value t198690 = K2_84031; ({ const Value t198691[] = {key7_84049, x_84050, y_84051, m3_84052, box11_84053, Value(function(w13843, "", 2, {paint4_84054}, 2)), mk_84055}; invoke(t198690, NM(400), SITE(125573), t198691, uint32_t(7)); }); });
}
// bananas 100404
Value w13856(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84092 = c[0]; 
const Value t198811 = S44_84092; needObject(t198811); Value P15_84093 = get(t198811, NM(892), SITE(125627)); Value mat5_84094 = get(t198811, NM(484), SITE(125628));
(void)({ const Value t198812 = P15_84093; ({ const Value t198813[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.7), Value(2.1)})}), listed({listed({Value((-1.9)), Value(1.95)}), listed({Value(1.95), Value(2.0)})})}), get(S44_84092, NM(53), SITE(125629)), Value((num(get(S44_84092, NM(407), SITE(125630))) * 1.2))}; invoke(t198812, NM(210), SITE(125631), t198813, uint32_t(3)); }); });
(void)({ const Value t198814 = S44_84092; ({ const Value t198815[] = {Value(function(w13857, "", 0, {P15_84093, S44_84092, mat5_84094}, 2))}; invoke(t198814, NM(233), SITE(125632), t198815, uint32_t(1)); }); });
(void)({ const Value t198816[] = {S44_84092, Value(0.4)}; call(G.seller_3176, undefined, t198816, uint32_t(2)); });
(void)({ const Value t198817[] = {S44_84092, listed({Value(2.4)})}; call(G.buyers_3177, undefined, t198817, uint32_t(2)); });
return undefined;
}
// fern 101264
Value w13979(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200007[] = {Value(5.0), ({ const Value t200008[] = {G.fern_3221}; call(G.mid3_3228, undefined, t200008, uint32_t(1)); })}; call(G.set7_3205, undefined, t200007, uint32_t(2)); });
}
// w 102067
double f14017(Value v_84793, double full_84753) { 
return (({ double t200375 = ({ double t200374 = (1.3 + (1.5 * num(v_84793))); (t200374 + (less(v_84793, Value(0.36), 1) ? 0.7 : 0.0)); }); (t200375 + (less(v_84793, Value(0.7), 1) ? 0.9 : 0.0)); }) * full_84753);
}
// up6 106703
Value f14342(Value a2_87338, Value b_87339, Value k_87340, Value j_87341, Value K2_87330, Value q2_87331) { 
Value w_87342 = add(get(K2_87330, NM(507), SITE(131152)), j_87341);
(void)({ const Value t207881 = K2_87330; ({ const Value t207882[] = {TX(1146), add(get(q2_87331, NM(103), SITE(131153)), a2_87338), get(q2_87331, NM(522), SITE(131154)), made(SHAPE(2107), {Value((truthy(double(i32(num(j_87341)) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.3), w_87342, k_87340, ({ Value t207883 = listed({TX(2025), TX(12541), TX(13205), TX(12598)}); element(t207883, Jmod(num(j_87341), 4.0)); }), b_87339})}; invoke(t207881, NM(1161), SITE(131155), t207882, uint32_t(4)); }); });
return undefined;
}
// backhouse 106858
Value w14357(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87455 = c[0]; Value P15_87456 = c[1]; Value mat5_87457 = c[2]; Value look7_87458 = c[3]; Value i_87459 = c[4]; Value r4_87460 = c[5]; 
if (equal(look7_87458, TX(2181))) {
{
(void)({ Value t208201 = ({ const Value t208192[] = {K2_87455, ({ const Value t208193 = P15_87456; ({ const Value t208194[] = {Value(4.0)}; invoke(t208193, NM(481), SITE(131380), t208194, uint32_t(1)); }); }), ({ const Value t208195 = P15_87456; ({ const Value t208196[] = {Value(0.0)}; invoke(t208195, NM(485), SITE(131381), t208196, uint32_t(1)); }); }), get(P15_87456, NM(302), SITE(131382)), get(P15_87456, NM(190), SITE(131383))}; call(G.pen5_3198, undefined, t208192, uint32_t(5)); }); double t208202 = (6.0 + (4.0 * num(({ const Value t208197[] = {Value(5.0)}; call(r4_87460, undefined, t208197, uint32_t(1)); })))); double t208203 = (3.0 + (2.4 * num(({ const Value t208198[] = {Value(6.0)}; call(r4_87460, undefined, t208198, uint32_t(1)); })))); Value t208204 = ({ Value t208200 = G.MUD_3331; element(t208200, double(i32((num(({ const Value t208199[] = {Value(20.0)}; call(r4_87460, undefined, t208199, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f3248(K2_87455, t208201, mat5_87457, r4_87460, Value(t208202), Value(t208203), t208204, less(get(P15_87456, NM(302), SITE(131384)), Value(3.0), 1)); });
return undefined;
}
}
(void)({ const Value t208205[] = {K2_87455, P15_87456, mat5_87457, i_87459, made(SHAPE(2112), {Value(0.0), Value((6.0 + (4.0 * num(({ const Value t208206[] = {Value(5.0)}; call(r4_87460, undefined, t208206, uint32_t(1)); }))))), Value((2.6 + (0.5 * num(({ const Value t208207[] = {Value(6.0)}; call(r4_87460, undefined, t208207, uint32_t(1)); }))))), get(get(K2_87455, NM(207), SITE(131385)), NM(65), SITE(131386)), Value(false)})}; call(G.tinhouse_7711, undefined, t208205, uint32_t(5)); });
return undefined;
}
// function 108309
Value w14446(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_87686 = c.fn->held_()[0]; const Value S44_87685 = c.fn->held_()[1]; const Value mat5_87687 = c.fn->held_()[2];   
(void)({ const Value t208585 = P15_87686; ({ const Value t208586[] = {({ const Value t208587 = global(NM(122), SITE(131549)); ({ const Value t208588[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14447, "", 2, {S44_87685}, 2))}; invoke(t208587, NM(123), SITE(131550), t208588, uint32_t(2)); }); }), ({ const Value t208589[] = {listed({Value(157.0), Value(159.0), Value(101.0)})}; call(mat5_87687, undefined, t208589, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(S44_87685, NM(302), SITE(131551))))))}; invoke(t208585, NM(210), SITE(131552), t208586, uint32_t(3)); }); });
(void)({ const Value t208590 = P15_87686; ({ const Value t208591[] = {Value(0.2), Value(1.12), Value(0.5), Value(0.4), ({ const Value t208592[] = {listed({Value(206.0), Value(72.0), Value(60.0)})}; call(mat5_87687, undefined, t208592, uint32_t(1)); })}; invoke(t208590, NM(488), SITE(131553), t208591, uint32_t(5)); }); });
(void)({ const Value t208593 = S44_87685; ({ const Value t208594[] = {Value((-1.3)), made(SHAPE(2072), {Value(0.1), TX(1080), Value(1.0)})}; invoke(t208593, NM(579), SITE(131554), t208594, uint32_t(2)); }); });
(void)({ const Value t208595[] = {S44_87685, Value(2.6), Value(2.0), made(SHAPE(277), {Value((-1.0)), TX(1078)})}; call(G.sit_3381, undefined, t208595, uint32_t(4)); });
return undefined;
}
// function 108500
Value w14473(const Call& c) { (void)c;     Value e_87775 = c[0]; 
return Value(!equal(e_87775, TX(13218)));
}
// P03 108530
Value w14483(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87804 = c[0]; Value T6_87805 = c[1]; Value i_87806 = c[2]; 
(void)({ const double t208882 = 0.9; set(get(K2_87804, NM(186), SITE(131730)), NM(290), Value(t208882), SITE(131731)); t208882; });
return ({ const Value t208883[] = {K2_87804, get(T6_87805, NM(481), SITE(131732)), add(({ const Value t208884 = K2_87804; ({ const Value t208885[] = {({ const Value t208886 = get(K2_87804, NM(515), SITE(131733)); ({ const Value t208887[] = {get(i_87806, NM(103), SITE(131734))}; invoke(t208886, NM(42), SITE(131735), t208887, uint32_t(1)); }); }), get(i_87806, NM(522), SITE(131736))}; invoke(t208884, NM(524), SITE(131737), t208885, uint32_t(2)); }); }), Value(1.0)), get(T6_87805, NM(302), SITE(131738)), get(T6_87805, NM(49), SITE(131739))}; call(G.pen5_3198, undefined, t208883, uint32_t(5)); });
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
// in 108732
Value w14521(const Call& c) { (void)c;      
return listed({listed({TX(13297), TX(13298), TX(13299), TX(13300), TX(13301)}), listed({TX(13302), TX(13303), TX(13304), TX(13305)})});
}
// function 109703
Value w14576(const Call& c) { (void)c;     Value s2_88140 = c[0]; 
return f9(s2_88140, 0.22, 0.018, 3.0, undefined);
}
// add5 109714
Value w14585(const Call& c) { Globals& G = *now_; (void)c;     Value name_88143 = c[0]; Value q2_88144 = c[1]; Value can5_88145 = c[2]; 
for (Walk t209501(listed({TX(74), TX(11818), TX(199), TX(2564), TX(2399), TX(11819), TX(11820)})); t209501.next();) { Value k_88146 = t209501.now();
if (equal(Value(kindOf(element(q2_88144, k_88146))), TX(495))) {
(void)({ const Value t209503 = ({ const Value t209502[] = {element(q2_88144, k_88146)}; call(G.P27_3437, undefined, t209502, uint32_t(1)); }); put(q2_88144, k_88146, t209503); t209503; });
}
}
(void)({ const Value t209505 = G.CARS_1682; const Value t209506 = name_88143; Value t209504 = element(t209505, t209506); if (!truthy(t209504)) { t209504 = q2_88144; put(t209505, t209506, t209504); } t209504; });
(void)({ const Value t209508 = G.CAN_1716; const Value t209509 = name_88143; Value t209507 = element(t209508, t209509); if (!truthy(t209507)) { t209507 = can5_88145; put(t209508, t209509, t209507); } t209507; });
return undefined;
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
// watertank 110690
Value w14643(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88603 = c[0]; Value i_88604 = c[1]; Value T6_88605 = c[2]; 
Value P15_88606 = ({ const Value t211050[] = {K2_88603, i_88604, T6_88605}; call(G.begin_3445, undefined, t211050, uint32_t(3)); }); Value q2_88607 = ({ const Value t211051 = T6_88605; ({ const Value t211052[] = {(truthy(double(i32(num(get(i_88604, NM(516), SITE(132948)))) & i32(1.0))) ? listed({Value(206.0), Value(220.0), Value(222.0)}) : listed({Value(232.0), Value(214.0), Value(180.0)}))}; invoke(t211051, NM(484), SITE(132949), t211052, uint32_t(1)); }); }); const Value t211053 = K2_88603; needObject(t211053); Value c2_88608 = get(t211053, NM(186), SITE(132950));
(void)({ const Value t211054 = P15_88606; ({ const Value t211055[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-4.4)), Value(26.0)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(4.4), Value(26.0)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-1.6)), Value(26.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(1.6), Value(26.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(6.2), Value(8.0)})}), listed({listed({Value((-5.4)), Value(17.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value(6.2), Value(8.0)}), listed({Value((-5.4)), Value(17.0)})})}), ({ const Value t211056 = T6_88605; ({ const Value t211057[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t211056, NM(484), SITE(132951), t211057, uint32_t(1)); }); }), Value(Jmax(1.0, (0.4 * num(get(P15_88606, NM(302), SITE(132952))))))}; invoke(t211054, NM(210), SITE(132953), t211055, uint32_t(3)); }); });
(void)({ const Value t211058 = P15_88606; ({ const Value t211059[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value((-7.0)), Value(24.4), Value(0.0), Value(24.0)}), listed({Value(7.0), Value(24.4), Value(7.0), Value(28.0)}), listed({Value(7.0), Value(34.0)}), listed({Value(6.0), Value(38.4), Value(0.0), Value(39.0)}), listed({Value((-6.0)), Value(38.4), Value((-7.0)), Value(34.0)})}), q2_88607}; invoke(t211058, NM(722), SITE(132954), t211059, uint32_t(2)); }); });
(void)({ const Value t211060 = P15_88606; ({ const Value t211061[] = {listed({listed({listed({Value((-7.6)), Value(28.4)}), listed({Value(7.6), Value(28.4)})})}), get(P15_88606, NM(190), SITE(132955)), Value(1.1)}; invoke(t211060, NM(210), SITE(132956), t211061, uint32_t(3)); }); });
(void)({ const Value t211062 = P15_88606; ({ const Value t211063[] = {({ const Value t211066 = ({ const Value t211065 = get(i_88604, NM(91), SITE(132957)); truthy(t211065) ? t211065 : ({ Value t211064 = listed({TX(13367), TX(13368), TX(13369)}); element(t211064, Jmod(num(get(i_88604, NM(516), SITE(132958))), 3.0)); }); }); invoke(t211066, NM(1697), SITE(132959), nullptr, uint32_t(0)); }), Value(0.0), Value(30.6), Value(2.0), ({ const Value t211067 = K2_88603; ({ const Value t211068[] = {({ const Value t211069 = K2_88603; ({ const Value t211070[] = {({ const Value t211071 = get(K2_88603, NM(207), SITE(132960)); ({ const Value t211072[] = {listed({Value(54.0), Value(104.0), Value(130.0)})}; invoke(t211071, NM(193), SITE(132961), t211072, uint32_t(1)); }); }), get(get(K2_88603, NM(207), SITE(132962)), NM(104), SITE(132963)), Value(0.1)}; invoke(t211069, NM(480), SITE(132964), t211070, uint32_t(3)); }); })}; invoke(t211067, NM(479), SITE(132965), t211068, uint32_t(1)); }); })}; invoke(t211062, NM(39), SITE(132966), t211063, uint32_t(5)); }); });
if ((Jmod(num(get(i_88604, NM(516), SITE(132967))), 5.0) < 2.0)) {
{
(void)({ const Value t211073 = P15_88606; ({ const Value t211074[] = {Value(0.0), Value(35.0), Value(1.5), ({ const Value t211075 = T6_88605; ({ const Value t211076[] = {listed({Value(228.0), Value(146.0), Value(66.0)})}; invoke(t211075, NM(484), SITE(132968), t211076, uint32_t(1)); }); })}; invoke(t211073, NM(349), SITE(132969), t211074, uint32_t(4)); }); });
}
}
(void)({ const Value t211077[] = {K2_88603, P15_88606, listed({listed({Value(0.0), Value(39.6)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K2_88603, NM(507), SITE(132970))) * 1.9)))))}; call(G.lampRow_3258, undefined, t211077, uint32_t(5)); });
(void)({ c2_88608; undefined; });
return undefined;
}
// gatorswim 111339
Value w14703(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89074 = c[0]; Value q2_89075 = c[1]; Value T6_89076 = c[2]; 
Value lev_89077 = ({ const Value t212451[] = {K2_89074, get(q2_89075, NM(103), SITE(133834))}; call(G.lev__3484, undefined, t212451, uint32_t(2)); }); Value z_89078 = get(q2_89075, NM(522), SITE(133835)); double m3_89079 = ({ Value t212452 = get(K2_89074, NM(116), SITE(133836)); (num(t212452) / num(add(z_89078, get(K2_89074, NM(517), SITE(133837))))); }); const Value t212457 = listOf(({ const Value t212453[] = {({ Value t212456 = get(K2_89074, NM(507), SITE(133838)); add(t212456, Value((num(({ const Value t212454 = T6_89076; ({ const Value t212455[] = {Value(2.0)}; invoke(t212454, NM(61), SITE(133839), t212455, uint32_t(1)); }); })) * 80.0))); }), Value(0.5), Value(20.0)}; call(G.turn_3477, undefined, t212453, uint32_t(3)); })); Value at19_89080 = element(t212457, 0.0); Value dir_89081 = element(t212457, 1.0); Value P15_89082 = ({ const Value t212458[] = {K2_89074, ({ const Value t212459 = K2_89074; ({ const Value t212460[] = {add(get(q2_89075, NM(103), SITE(133840)), at19_89080), z_89078}; invoke(t212459, NM(523), SITE(133841), t212460, uint32_t(2)); }); }), ({ const Value t212461 = K2_89074; ({ const Value t212462[] = {lev_89077, z_89078}; invoke(t212461, NM(524), SITE(133842), t212462, uint32_t(2)); }); }), Value(m3_89079), get(T6_89076, NM(190), SITE(133843)), dir_89081}; call(G.pen5_3198, undefined, t212458, uint32_t(6)); });
(void)({ const Value t212463 = P15_89082; ({ const Value t212464[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.8), Value(0.2)}), listed({Value(0.66), Value(0.2)}), listed({Value(0.6), Value(0.06)}), listed({Value((-0.2)), Value(0.12)}), listed({Value((-1.4)), Value(0.04)}), listed({Value((-1.4)), Value(0.0)})}), ({ const Value t212465 = T6_89076; ({ const Value t212466[] = {listed({Value(62.0), Value(68.0), Value(56.0)})}; invoke(t212465, NM(204), SITE(133844), t212466, uint32_t(1)); }); })}; invoke(t212463, NM(487), SITE(133845), t212464, uint32_t(2)); }); });
(void)({ const Value t212467 = P15_89082; ({ const Value t212468[] = {listed({listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value((-0.3))}), listed({Value((-5.0)), Value((-0.5))})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value(0.1)}), listed({Value((-6.0)), Value(0.16)})})}), ({ const Value t212469 = K2_89074; ({ const Value t212470[] = {({ const Value t212471 = K2_89074; ({ const Value t212472[] = {get(get(K2_89074, NM(207), SITE(133846)), NM(506), SITE(133847)), G.WHITE17_3434, Value(0.3)}; invoke(t212471, NM(480), SITE(133848), t212472, uint32_t(3)); }); }), Value(0.5)}; invoke(t212469, NM(479), SITE(133849), t212470, uint32_t(2)); }); }), Value(0.8)}; invoke(t212467, NM(210), SITE(133850), t212468, uint32_t(3)); }); });
return undefined;
}
// turtlelog 111344
Value w14704(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89083 = c[0]; Value q2_89084 = c[1]; Value T6_89085 = c[2]; 
Value lev_89086 = ({ const Value t212473[] = {K2_89083, get(q2_89084, NM(103), SITE(133851))}; call(G.lev__3484, undefined, t212473, uint32_t(2)); }); Value P15_89087 = ({ const Value t212474[] = {K2_89083, get(T6_89085, NM(7), SITE(133852)), ({ const Value t212475 = K2_89083; ({ const Value t212476[] = {lev_89086, get(q2_89084, NM(522), SITE(133853))}; invoke(t212475, NM(524), SITE(133854), t212476, uint32_t(2)); }); }), get(T6_89085, NM(302), SITE(133855)), get(T6_89085, NM(190), SITE(133856))}; call(G.pen5_3198, undefined, t212474, uint32_t(5)); });
(void)({ const Value t212477 = P15_89087; ({ const Value t212478[] = {listed({listed({Value((-2.4)), Value((-0.1))}), listed({Value((-2.6)), Value(0.2)}), listed({Value(2.2), Value(0.5)}), listed({Value(2.8), Value(0.3)}), listed({Value(2.6), Value(0.1)})}), ({ const Value t212479 = T6_89085; ({ const Value t212480[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; invoke(t212479, NM(204), SITE(133857), t212480, uint32_t(1)); }); })}; invoke(t212477, NM(487), SITE(133858), t212478, uint32_t(2)); }); });
double n3_89088 = (3.0 + double(i32((num(({ const Value t212481 = T6_89085; ({ const Value t212482[] = {Value(1.0)}; invoke(t212481, NM(61), SITE(133859), t212482, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_89089 = 0.0;
for (; (j_89089 < n3_89088); (j_89089 = (j_89089 + 1.0))) {
(void)({ const Value t212484 = K2_89083; ({ const Value t212485[] = {TX(1477), Value(({ double t212486 = (num(get(q2_89084, NM(103), SITE(133860))) - 1.8); (t212486 + (j_89089 * 0.85)); })), get(q2_89084, NM(522), SITE(133861)), made(SHAPE(2127), {({ const Value t212487 = P15_89087; ({ const Value t212488[] = {Value((0.24 + (j_89089 * 0.05)))}; invoke(t212487, NM(485), SITE(133862), t212488, uint32_t(1)); }); }), Value(1.0), TX(13427), Value(1.3)})}; invoke(t212484, NM(1161), SITE(133863), t212485, uint32_t(4)); }); });
} }
return undefined;
}
// whitebirds 111350
Value w14705(const Call& c) { (void)c;     Value K2_89090 = c[0]; Value q2_89091 = c[1]; Value T6_89092 = c[2]; 
double n3_89093 = (5.0 + double(i32((num(({ const Value t212489 = T6_89092; ({ const Value t212490[] = {Value(1.0)}; invoke(t212489, NM(61), SITE(133864), t212490, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_89094 = 0.0;
for (; (j_89094 < n3_89093); (j_89094 = (j_89094 + 1.0))) {
(void)({ const Value t212492 = K2_89090; ({ const Value t212493[] = {(less(({ const Value t212494 = T6_89092; ({ const Value t212495[] = {Value((40.0 + j_89094))}; invoke(t212494, NM(61), SITE(133865), t212495, uint32_t(1)); }); }), Value(0.7), 0) ? TX(13142) : TX(1019)), ({ Value t212498 = get(q2_89091, NM(103), SITE(133866)); add(t212498, Value(((num(({ const Value t212496 = T6_89092; ({ const Value t212497[] = {Value((3.0 + j_89094))}; invoke(t212496, NM(61), SITE(133867), t212497, uint32_t(1)); }); })) - 0.5) * 24.0))); }), Value(({ Value t212501 = get(q2_89091, NM(522), SITE(133868)); (num(t212501) - (3.0 * num(({ const Value t212499 = T6_89092; ({ const Value t212500[] = {Value((14.0 + j_89094))}; invoke(t212499, NM(61), SITE(133869), t212500, uint32_t(1)); }); })))); })), made(SHAPE(1933), {Value((less(({ const Value t212502 = T6_89092; ({ const Value t212503[] = {Value((24.0 + j_89094))}; invoke(t212502, NM(61), SITE(133870), t212503, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13428)})}; invoke(t212492, NM(1161), SITE(133871), t212493, uint32_t(4)); }); });
} }
return undefined;
}
// function 112826
Value w14801(const Call& c) { (void)c;     Value __89653 = c[0]; Value e_89654 = c[1]; 
return listed({Value(((-11.0) + (num(e_89654) * 1.8))), Value(3.3)});
}
// function 113271
Value w14845(const Call& c) { (void)c;     const Value t215080 = listOf(c[0]); Value x_89974 = element(t215080, 0.0); Value y_89975 = element(t215080, 1.0); 
return listed({x_89974, Value((num(y_89975) - 3.0))});
}
// function 113570
Value w14869(const Call& c) { (void)c;   const Value x_90173 = c.fn->held_()[0];  Value __90174 = c[0]; Value e_90175 = c[1]; 
return listed({listed({(truthy(double(i32(num(e_90175)) & i32(1.0))) ? add(Value((-12.0)), x_90173) : Value((num(x_90173) - 4.0))), Value((11.0 + (num(e_90175) * 9.0)))}), listed({Value((truthy(double(i32(num(e_90175)) & i32(1.0))) ? (num(x_90173) - 4.0) : (num(x_90173) - 12.0))), Value((20.0 + (num(e_90175) * 9.0)))})});
}
// kindOf6 114152
Value w14929(const Call& c) { Globals& G = *now_; (void)c;     Value sd_90556 = c[0]; Value b_90557 = c[1]; 
Value h4_90558 = ({ const Value t216901[] = {sd_90556, Value(2700.0), b_90557}; call(G.hash_268, undefined, t216901, uint32_t(3)); });
return ((f14930(b_90557, sd_90556) && !f14930(Value((num(b_90557) - 1.0)), sd_90556)) ? TX(13492) : (less(h4_90558, Value(0.5), 0) ? TX(2248) : ((less(h4_90558, Value(0.74), 0) || f14930(b_90557, sd_90556)) ? TX(32) : TX(2248))));
}
// park4 114153
bool f14930(Value q2_90560, Value sd_90556) { Globals& G = *now_; 
return less(({ const Value t216902[] = {sd_90556, Value(2700.0), q2_90560}; call(G.hash_268, undefined, t216902, uint32_t(3)); }), Value(0.74), 1);
}
// function 114919
Value w15000(const Call& c) { Globals& G = *now_; (void)c;     Value e_90740 = c[0]; 
return ({ const Value t217248 = ({ const Value t217247 = ({ const Value t217246[] = {e_90740}; call(G.night6_3584, undefined, t217246, uint32_t(1)); }); !truthy(t217247) ? t217247 : Value(less(get(e_90740, NM(560), SITE(136547)), Value(70.0), 1)); }); !truthy(t217248) ? t217248 : Value(less(get(e_90740, NM(560), SITE(136548)), Value(170.0), 0)); });
}
// ends3 115409
Value w15035(const Call& c) { (void)c;     Value q2_90816 = c[0]; 
return (less(get(q2_90816, NM(271), SITE(136632)), Value(0.0), 1) ? listed({Value(0.0), Value(1.0)}) : (less(get(q2_90816, NM(271), SITE(136631)), Value(0.0), 0) ? listed({Value(1.0), Value(0.0)}) : listed({Value(1.0), Value(1.0)})));
}
// box 115816
Value w15077(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90960 = c[0]; Value y_90961 = c[1]; Value w_90962 = c[2]; Value h4_90963 = c[3]; Value v_90964 = c[4]; Value t217572 = c[5]; if (t217572.undef()) t217572 = Value(0.34); Value s2_90965 = t217572; 
const Value t217573 = self; needObject(t217573); Value c2_90966 = get(t217573, NM(186), SITE(136827));
if (truthy(v_90964)) {
{
(void)({ const Value t217578 = (!truthy(({ const Value t217576 = global(NM(122), SITE(136829)); ({ const Value t217577[] = {v_90964}; invoke(t217576, NM(773), SITE(136830), t217577, uint32_t(1)); }); })) ? v_90964 : ({ const Value t217574 = self; ({ const Value t217575[] = {v_90964}; invoke(t217574, NM(779), SITE(136828), t217575, uint32_t(1)); }); })); set(c2_90966, NM(27), t217578, SITE(136831)); t217578; });
(void)({ const Value t217579 = c2_90966; ({ const Value t217580[] = {x_90960, y_90961, w_90962, h4_90963}; invoke(t217579, NM(46), SITE(136832), t217580, uint32_t(4)); }); });
}
}
if (truthy(s2_90965)) {
{
(void)({ const Value t217581 = self; ({ const Value t217582[] = {(equal(s2_90965, Value(true)) ? Value(0.34) : s2_90965)}; invoke(t217581, NM(190), SITE(136833), t217582, uint32_t(1)); }); });
(void)({ const Value t217583 = c2_90966; ({ const Value t217584[] = {x_90960, y_90961, w_90962, h4_90963}; invoke(t217583, NM(607), SITE(136834), t217584, uint32_t(4)); }); });
}
}
return undefined;
}
// tank 116136
Value w15111(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91161 = c[0]; Value w_91162 = c[1]; Value h4_91163 = c[2]; Value sd_91164 = c[3]; 
double n3_91165 = (2.0 + Jmod(num(sd_91164), 2.0)); double W9_91166 = (num(w_91162) / n3_91165);
{ double i_91167 = 0.0;
for (; (i_91167 < n3_91165); (i_91167 = (i_91167 + 1.0))) {
{
double x_91168 = ({ double t217933 = ((-num(w_91162)) / 2.0); (t217933 + (W9_91166 * (i_91167 + 0.5))); }); double H7_91169 = (num(h4_91163) * (0.7 + (0.3 * num(({ const Value t217934[] = {sd_91164, Value(i_91167)}; call(G.hash_268, undefined, t217934, uint32_t(2)); }))))); Value q2_91170 = ({ Value t217935 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(158.0), Value(164.0)}), listed({Value(176.0), Value(150.0), Value(116.0)})}); element(t217935, Jmod(num(add(sd_91164, Value(i_91167))), 3.0)); }); double R6_91171 = (W9_91166 * 0.44);
(void)({ const Value t217936 = B14_91161; ({ const Value t217937[] = {listed({listed({Value((x_91168 - R6_91171)), Value(0.0)}), listed({Value((x_91168 - R6_91171)), Value((H7_91169 - (R6_91171 * 0.5)))}), listed({Value((x_91168 - R6_91171)), Value(H7_91169), Value(x_91168), Value(H7_91169)}), listed({Value((x_91168 + R6_91171)), Value(H7_91169), Value((x_91168 + R6_91171)), Value((H7_91169 - (R6_91171 * 0.5)))}), listed({Value((x_91168 + R6_91171)), Value(0.0)})}), q2_91170}; invoke(t217936, NM(487), SITE(136998), t217937, uint32_t(2)); }); });
(void)({ const Value t217938 = B14_91161; ({ const Value t217939[] = {Value((x_91168 - R6_91171)), Value(0.0), Value((2.0 * R6_91171)), Value((H7_91169 - (R6_91171 * 0.3))), Value(0.4)}; invoke(t217938, NM(15), SITE(136999), t217939, uint32_t(5)); }); });
{ double y_91172 = (H7_91169 * 0.2);
for (; (y_91172 < (H7_91169 * 0.9)); (void)(y_91172 = (y_91172 + (H7_91169 * 0.22)))) {
(void)({ const Value t217941 = B14_91161; ({ const Value t217942[] = {listed({listed({Value((x_91168 - R6_91171)), Value(y_91172)}), listed({Value((x_91168 + R6_91171)), Value(y_91172)})}), null, Value(0.0), Value(0.5)}; invoke(t217941, NM(49), SITE(137000), t217942, uint32_t(4)); }); });
} }
(void)({ const Value t217943 = B14_91161; ({ const Value t217944[] = {listed({listed({Value(((x_91168 + R6_91171) + 0.6)), Value(0.0)}), listed({Value(((x_91168 + R6_91171) + 0.6)), Value((H7_91169 * 0.9))})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}; invoke(t217943, NM(49), SITE(137001), t217944, uint32_t(3)); }); });
(void)({ const Value t217945 = B14_91161; ({ const Value t217946[] = {Value((x_91168 - (R6_91171 * 0.7))), Value((H7_91169 * 0.52)), Value((R6_91171 * 1.4)), Value((H7_91169 * 0.07)), (truthy(Jmod(num(sd_91164), 2.0)) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(92.0), Value(128.0), Value(148.0)})), Value(0.0)}; invoke(t217945, NM(488), SITE(137002), t217946, uint32_t(6)); }); });
}
} }
(void)({ const Value t217947 = B14_91161; ({ const Value t217948[] = {listed({listed({Value(((-num(w_91162)) / 2.0)), Value((num(h4_91163) * 0.3))}), listed({Value((num(w_91162) / 2.0)), Value((num(h4_91163) * 0.3))})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(1.0)}; invoke(t217947, NM(49), SITE(137003), t217948, uint32_t(3)); }); });
return undefined;
}
// chess 116750
Value w15187(const Call& c) { (void)c;     Value E2_91571 = c[0]; 
(void)({ const Value t218864 = E2_91571; ({ const Value t218865[] = {TX(13600), Value(0.0), Value(0.0), Value(3.0), Value(1.2)}; invoke(t218864, NM(691), SITE(137419), t218865, uint32_t(5)); }); });
if (less(get(E2_91571, NM(1141), SITE(137420)), Value(0.2), 1)) {
{
(void)({ const Value t218866 = E2_91571; ({ const Value t218867[] = {Value(1.0), Value((-0.95)), made(SHAPE(2153), {TX(1324), Value(1.0), TX(13601), Value(0.0), Value(0.0)})}; invoke(t218866, NM(425), SITE(137421), t218867, uint32_t(3)); }); });
(void)({ const Value t218868 = E2_91571; ({ const Value t218869[] = {Value(2.0), Value(0.95), made(SHAPE(2154), {(truthy(double(i32(num(get(E2_91571, NM(532), SITE(137422)))) & i32(1.0))) ? TX(1468) : TX(1324)), Value((-1.0)), Value(0.0), Value(1.0)})}; invoke(t218868, NM(425), SITE(137423), t218869, uint32_t(3)); }); });
if (less(({ const Value t218870 = E2_91571; ({ const Value t218871[] = {Value(3.0)}; invoke(t218870, NM(61), SITE(137424), t218871, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t218872 = E2_91571; ({ const Value t218873[] = {Value(3.0), Value(1.9), made(SHAPE(124), {TX(1400), Value((-1.0))})}; invoke(t218872, NM(425), SITE(137425), t218873, uint32_t(3)); }); });
}
}
}
return undefined;
}
// painter 116773
Value w15190(const Call& c) { (void)c;     Value E2_91577 = c[0]; 
if ((less(get(E2_91577, NM(1141), SITE(137440)), Value(0.35), 0) || !truthy(get(E2_91577, NM(502), SITE(137441))))) {
return undefined;
}
(void)({ const Value t218897 = E2_91577; ({ const Value t218898[] = {TX(13602), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t218897, NM(691), SITE(137442), t218898, uint32_t(5)); }); });
(void)({ const Value t218899 = E2_91577; ({ const Value t218900[] = {Value(1.0), Value((-0.95)), made(SHAPE(2156), {TX(1380), Value(1.0), Value(2.0), TX(13603), Value(0.0)})}; invoke(t218899, NM(425), SITE(137443), t218900, uint32_t(3)); }); });
if (less(({ const Value t218901 = E2_91577; ({ const Value t218902[] = {Value(4.0)}; invoke(t218901, NM(61), SITE(137444), t218902, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t218903 = E2_91577; ({ const Value t218904[] = {Value(2.0), Value((-2.0)), made(SHAPE(124), {TX(1213), Value(1.0)})}; invoke(t218903, NM(425), SITE(137445), t218904, uint32_t(3)); }); });
}
return undefined;
}
// tramsAt 117097
Value w15223(const Call& c) { Globals& G = *now_; (void)c;     Value Q6_91693 = c[0]; Value z_91694 = c[1]; Value time_91695 = c[2]; 
Value a2_91696 = ({ const Value t219179 = Q6_91693; ({ const Value t219180[] = {z_91694}; invoke(t219179, NM(60), SITE(137649), t219180, uint32_t(1)); }); }); Value b_91697 = ({ const Value t219181 = Q6_91693; ({ const Value t219182[] = {z_91694}; invoke(t219181, NM(129), SITE(137650), t219182, uint32_t(1)); }); }); double T6_91698 = Jmax(900.0, ((num(b_91697) - num(a2_91696)) + 80.0)); double n3_91699 = Jmax(1.0, Jround((T6_91698 / 700.0))); Value l_91700 = Value(array());
{ double j_91701 = 0.0;
for (; (j_91701 < 2.0); (j_91701 = (j_91701 + 1.0))) {
{ double i_91702 = 0.0;
for (; (i_91702 < n3_91699); (i_91702 = (i_91702 + 1.0))) {
{
double u_91703 = (num(({ const Value t219185[] = {({ Value t219187 = ({ Value t219186 = add(time_91695, Value(((j_91701 * T6_91698) / 21.0))); add(t219186, Value(Jmod(num(get(Q6_91693, NM(516), SITE(137651))), 60.0))); }); add(t219187, Value((((i_91702 * T6_91698) / n3_91699) / 10.5))); }), Value(10.5), Value(T6_91698)}; call(G.flow_3707, undefined, t219185, uint32_t(3)); })) - 40.0);
(void)({ const Value t219188 = l_91700; ({ const Value t219189[] = {made(SHAPE(2173), {(truthy(j_91701) ? Value((num(b_91697) - u_91703)) : add(a2_91696, Value(u_91703))), Value((truthy(j_91701) ? (-1.0) : 1.0)), Value(j_91701)})}; invoke(t219188, NM(2), SITE(137652), t219189, uint32_t(1)); }); });
}
} }
} }
return l_91700;
}
// PLANTER 117529
Value w15250(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91767 = c[0]; Value w_91768 = c[1]; Value h4_91769 = c[2]; Value sd_91770 = c[3]; 
(void)({ const Value t219271 = B14_91767; ({ const Value t219272[] = {Value(((-num(w_91768)) / 2.0)), Value(0.0), w_91768, Value(0.5), element(G.STONE3_3655, 2.0)}; invoke(t219271, NM(488), SITE(137725), t219272, uint32_t(5)); }); });
(void)({ const Value t219273 = B14_91767; ({ const Value t219274[] = {Value(((-num(w_91768)) / 2.0)), Value(0.5), w_91768, h4_91769, sd_91770, Value(1.1)}; invoke(t219273, NM(97), SITE(137726), t219274, uint32_t(6)); }); });
Value c2_91771 = get(B14_91767, NM(186), SITE(137727));
(void)({ const Value t219275 = c2_91771; invoke(t219275, NM(119), SITE(137728), nullptr, uint32_t(0)); });
{ double i_91772 = 0.0;
for (; ({ double t219277 = i_91772; (t219277 < (num(w_91768) * 4.0)); }); (i_91772 = (i_91772 + 1.0))) {
{
double x_91773 = ({ double t219279 = ((-num(w_91768)) / 2.0); (t219279 + (num(w_91768) * num(({ const Value t219278[] = {sd_91770, Value(i_91772)}; call(G.hash_268, undefined, t219278, uint32_t(2)); })))); }); double y_91774 = (0.6 + (num(h4_91769) * num(({ const Value t219280[] = {sd_91770, Value(i_91772), Value(2.0)}; call(G.hash_268, undefined, t219280, uint32_t(3)); }))));
(void)({ const Value t219281 = c2_91771; ({ const Value t219282[] = {Value((x_91773 + 0.09)), Value(y_91774)}; invoke(t219281, NM(326), SITE(137729), t219282, uint32_t(2)); }); });
(void)({ const Value t219283 = c2_91771; ({ const Value t219284[] = {Value(x_91773), Value(y_91774), Value(0.09), Value(0.0), Value(G.TAU49_3701)}; invoke(t219283, NM(275), SITE(137730), t219284, uint32_t(5)); }); });
}
} }
(void)({ const Value t219288 = ({ const Value t219285 = B14_91767; ({ const Value t219286[] = {({ Value t219287 = listed({listed({Value(232.0), Value(120.0), Value(110.0)}), listed({Value(240.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(140.0), Value(220.0)})}); element(t219287, double(i32(num(sd_91770)) & i32(3.0))); })}; invoke(t219285, NM(779), SITE(137731), t219286, uint32_t(1)); }); }); set(c2_91771, NM(27), t219288, SITE(137732)); t219288; });
(void)({ const Value t219289 = c2_91771; invoke(t219289, NM(204), SITE(137733), nullptr, uint32_t(0)); });
return undefined;
}
// ribs 119250
Value w15307(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91909 = c[0]; Value col_91910 = c[1]; 
for (Walk t219524(listed({Value((-6.0)), Value(5.66)})); t219524.next();) { Value x_91911 = t219524.now();
{
(void)({ const Value t219525 = B14_91909; ({ const Value t219526[] = {x_91911, Value(0.0), Value(0.34), Value(G.H4_3773), col_91910, Value(0.3)}; invoke(t219525, NM(488), SITE(137917), t219526, uint32_t(6)); }); });
{ double y_91912 = 0.5;
for (; ({ double t219528 = y_91912; (t219528 < G.H4_3773); }); (void)(y_91912 = (y_91912 + 0.8))) {
(void)({ const Value t219529 = B14_91909; ({ const Value t219530[] = {add(x_91911, Value(0.17)), Value(y_91912), Value(0.05), listed({Value(70.0), Value(74.0), Value(80.0)})}; invoke(t219529, NM(349), SITE(137918), t219530, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// vents 119280
Value w15311(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91929 = c[0]; 
(void)({ const Value t219563[] = {B14_91929, G.HULL2_3788, G.DADO_3789}; call(G.base5_3787, undefined, t219563, uint32_t(3)); });
for (Walk t219564(listed({Value((-4.4)), Value(0.6)})); t219564.next();) { Value x_91930 = t219564.now();
{
(void)({ const Value t219565 = B14_91929; ({ const Value t219566[] = {x_91930, Value(1.7), Value(3.6), Value(2.5), listed({Value(84.0), Value(90.0), Value(96.0)}), Value(0.5)}; invoke(t219565, NM(488), SITE(137934), t219566, uint32_t(6)); }); });
{ double y_91931 = 1.85;
for (; (y_91931 < 4.1); (void)(y_91931 = (y_91931 + 0.26))) {
(void)({ const Value t219568 = B14_91929; ({ const Value t219569[] = {add(x_91930, Value(0.14)), Value(y_91931), Value(3.32), Value(0.13), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.0)}; invoke(t219568, NM(488), SITE(137935), t219569, uint32_t(6)); }); });
} }
(void)({ const Value t219570[] = {B14_91929, x_91930, Value(4.24), Value(3.6), Value(0.2)}; call(G.hazard_3791, undefined, t219570, uint32_t(5)); });
}
}
(void)({ const Value t219571[] = {B14_91929, Value(5.3), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; call(G.pipe2_3790, undefined, t219571, uint32_t(4)); });
(void)({ const Value t219572[] = {B14_91929, Value(5.75), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe2_3790, undefined, t219572, uint32_t(4)); });
(void)({ const Value t219573[] = {B14_91929, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3786, undefined, t219573, uint32_t(2)); });
return undefined;
}
// crop2 122144
Value w15526(const Call& c) { (void)c;     Value d_93066 = c[0]; 
(void)(d_93066 = Value(Jmod((Jmod(num(d_93066), 365.0) + 365.0), 365.0)));
for (Walk t222552(listed({listed({Value(108.0), Value(128.0), TX(634)}), listed({Value(128.0), Value(156.0), TX(50)}), listed({Value(156.0), Value(230.0), TX(57)}), listed({Value(230.0), Value(268.0), TX(2182)})})); t222552.next();) { const Value t222553 = listOf(t222552.now()); Value a2_93067 = element(t222553, 0.0); Value b_93068 = element(t222553, 1.0); Value k_93069 = element(t222553, 2.0);
if ((less(d_93066, a2_93067, 3) && less(d_93066, b_93068, 0))) {
return listed({k_93069, Value(({ double t222554 = (num(d_93066) - num(a2_93067)); (t222554 / (num(b_93068) - num(a2_93067))); }))});
}
}
return listed({TX(2183), Value((less(d_93066, Value(268.0), 1) ? ((num(d_93066) - 268.0) / 205.0) : (num(add(d_93066, Value(97.0))) / 205.0)))});
}
// function 122488
Value w15577(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_93403 = c.fn->held_()[0]; const Value b_93404 = c.fn->held_()[1]; const Value k_93402 = c.fn->held_()[2];  Value set__93405 = c[0]; Value h4_93406 = c[1]; Value all6_93407 = c[2]; 
(void)(G.POOL3_3962 = all6_93407);
(void)({ Value t223126 = G.HELD_3961; ({ const Value t223125 = listed({({ const Value t223122[] = {Value(6.0), ({ const Value t223123[] = {a2_93403}; call(G.mid3_3228, undefined, t223123, uint32_t(1)); })}; call(set__93405, undefined, t223122, uint32_t(2)); }), ({ const Value t223124[] = {Value(6.0), b_93404}; call(set__93405, undefined, t223124, uint32_t(2)); })}); put(t223126, k_93402, t223125); t223125; }); });
return element(element(G.HELD_3961, k_93402), 0.0);
}
// function 125491
Value w15702(const Call& c) { (void)c;   const double dir_94113 = num(c.fn->held_()[0]);  Value __94116 = c[0]; Value e_94117 = c[1]; 
return f15701(Value((num(e_94117) / 12.0)), dir_94113);
}
// brewery 125823
Value w15729(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94360 = c[0]; Value i_94361 = c[1]; Value T6_94362 = c[2]; 
Value P15_94363 = ({ const Value t225328[] = {K2_94360, T6_94362}; call(G.at10_4036, undefined, t225328, uint32_t(2)); }); Value f3_94364 = ({ const Value t225329[] = {K2_94360}; call(G.near6_3195, undefined, t225329, uint32_t(1)); }); Value s2_94365 = get(i_94361, NM(516), SITE(141023));
(void)({ const Value t225330[] = {K2_94360, P15_94363, Value((-14.0)), Value(9.0), s2_94365}; call(G.storehouse_4035, undefined, t225330, uint32_t(5)); });
(void)({ const Value t225331[] = {K2_94360, P15_94363, Value(6.0), Value(9.0), add(s2_94365, Value(1.0))}; call(G.storehouse_4035, undefined, t225331, uint32_t(5)); });
(void)({ const Value t225332 = P15_94363; ({ const Value t225333[] = {Value((-5.0)), Value(0.0), Value(11.0), Value(4.4), ({ const Value t225334[] = {G.PLASTER4_4026}; call(f3_94364, undefined, t225334, uint32_t(1)); })}; invoke(t225332, NM(488), SITE(141024), t225333, uint32_t(5)); }); });
(void)({ const Value t225335[] = {K2_94360, P15_94363, Value((-4.6)), Value(0.5), Value(4.0), Value(2.0), ({ const Value t225336[] = {element(G.WOOD5_4025, 1.0)}; call(f3_94364, undefined, t225336, uint32_t(1)); }), s2_94365}; call(G.lattice2_4029, undefined, t225335, uint32_t(8)); });
(void)({ const Value t225337 = P15_94363; ({ const Value t225338[] = {Value(0.6), Value(0.0), Value(2.6), Value(2.5), ({ const Value t225339 = K2_94360; ({ const Value t225340[] = {({ const Value t225341 = K2_94360; ({ const Value t225342[] = {({ const Value t225343 = get(K2_94360, NM(207), SITE(141025)); ({ const Value t225344[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t225343, NM(193), SITE(141026), t225344, uint32_t(1)); }); }), G.WARM25_3909, Value((0.8 * num(({ const Value t225345[] = {K2_94360}; call(G.eve3_3928, undefined, t225345, uint32_t(1)); }))))}; invoke(t225341, NM(480), SITE(141027), t225342, uint32_t(3)); }); })}; invoke(t225339, NM(479), SITE(141028), t225340, uint32_t(1)); }); })}; invoke(t225337, NM(488), SITE(141029), t225338, uint32_t(5)); }); });
(void)({ const Value t225346[] = {K2_94360, P15_94363, Value(0.4), Value(2.7), Value(3.0), Value(0.9), listed({Value(44.0), Value(62.0), Value(110.0)}), TX(2428)}; call(G.noren_3942, undefined, t225346, uint32_t(8)); });
(void)({ const Value t225347[] = {K2_94360, P15_94363, Value(0.5), Value(11.0), Value(4.3), Value(2.6), ({ const Value t225348[] = {element(G.TILE5_4024, 0.0)}; call(f3_94364, undefined, t225348, uint32_t(1)); }), made(SHAPE(622), {TX(574), Value(0.8), Value(0.6)})}; call(G.roof4_3937, undefined, t225347, uint32_t(8)); });
(void)({ const Value t225349 = P15_94363; ({ const Value t225350[] = {Value(4.4), Value(3.4), Value(0.55), ({ const Value t225351[] = {listed({Value(112.0), Value(96.0), Value(58.0)})}; call(f3_94364, undefined, t225351, uint32_t(1)); })}; invoke(t225349, NM(349), SITE(141030), t225350, uint32_t(4)); }); });
(void)({ const Value t225352 = P15_94363; ({ const Value t225353[] = {listed({listed({listed({Value(4.4), Value(3.9)}), listed({Value(4.4), Value(4.5)})})}), ({ const Value t225354[] = {listed({Value(90.0), Value(78.0), Value(60.0)})}; call(f3_94364, undefined, t225354, uint32_t(1)); }), Value(1.0)}; invoke(t225352, NM(210), SITE(141031), t225353, uint32_t(3)); }); });
(void)({ const Value t225355 = P15_94363; ({ const Value t225356[] = {Value(17.0), Value(0.0), Value(1.8), Value(17.0), ({ const Value t225357[] = {listed({Value(168.0), Value(94.0), Value(70.0)})}; call(f3_94364, undefined, t225357, uint32_t(1)); })}; invoke(t225355, NM(488), SITE(141032), t225356, uint32_t(5)); }); });
(void)({ const Value t225358[] = {K2_94360, P15_94363, ({ Value t225360 = listed({TX(13712), TX(13713), TX(13714)}); element(t225360, ({ const Value t225359[] = {s2_94365, Value(3.0)}; call(G.mod2_3982, undefined, t225359, uint32_t(2)); })); }), Value(17.9), Value(15.4), Value(1.5), ({ const Value t225361[] = {listed({Value(238.0), Value(234.0), Value(224.0)})}; call(f3_94364, undefined, t225361, uint32_t(1)); })}; call(G.down2_3927, undefined, t225358, uint32_t(7)); });
if (less(({ const Value t225362 = T6_94362; ({ const Value t225363[] = {Value(2.0)}; invoke(t225362, NM(61), SITE(141033), t225363, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t225364[] = {K2_94360, P15_94363, Value(17.9), Value(17.0), Value(1.0), Value(9.0), Value(0.5), s2_94365}; call(G.steam_3977, undefined, t225364, uint32_t(8)); });
}
{ double e_94366 = 0.0;
for (; (e_94366 < 4.0); (e_94366 = (e_94366 + 1.0))) {
{ double y_94367 = 0.0;
for (; ({ double t225367 = y_94367; (t225367 < (3.0 - ((e_94366 > 1.0) ? 1.0 : 0.0))); }); (y_94367 = (y_94367 + 1.0))) {
{
(void)({ const Value t225368 = P15_94363; ({ const Value t225369[] = {Value((((-4.4) + (e_94366 * 1.1)) + 7.4)), Value((y_94367 * 0.8)), Value(1.0), Value(0.78), ({ const Value t225370[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_94364, undefined, t225370, uint32_t(1)); })}; invoke(t225368, NM(488), SITE(141034), t225369, uint32_t(5)); }); });
(void)({ const Value t225371 = P15_94363; ({ const Value t225372[] = {listed({listed({listed({Value((3.0 + (e_94366 * 1.1))), Value(((y_94367 * 0.8) + 0.4))}), listed({Value((4.0 + (e_94366 * 1.1))), Value(((y_94367 * 0.8) + 0.4))})})}), ({ const Value t225373[] = {listed({Value(120.0), Value(90.0), Value(60.0)})}; call(f3_94364, undefined, t225373, uint32_t(1)); }), Value(1.0)}; invoke(t225371, NM(210), SITE(141035), t225372, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// tint 126397
Value w15773(const Call& c) { (void)c;   const Value f3_94662 = c.fn->held_()[0];  Value q2_94667 = c[0]; 
return (((equal(Value(kindOf(q2_94667)), TX(495)) && equal(element(q2_94667, 0.0), TX(1791))) && equal(lengthOf(q2_94667, SITE(141446)), Value(7.0))) ? ({ const Value t226166[] = {f15771(q2_94667)}; call(f3_94662, undefined, t226166, uint32_t(1)); }) : q2_94667);
}
// function 126921
Value w15836(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_95059 = c.fn->held_()[0]; const Value q2_95060 = c.fn->held_()[1]; const Value T6_95061 = c.fn->held_()[2];  Value X_95063 = c[0]; Value j_95064 = c[1]; Value dir_95065 = c[2]; Value u_95066 = c[3]; 
(void)({ Value t227282 = get(q2_95060, NM(522), SITE(142078)); Value t227283 = add(Value((num(get(q2_95060, NM(532), SITE(142079))) * 3.0)), j_95064); f4031(K2_95059, X_95063, t227282, t227283, made(SHAPE(2228), {Value(1.0), Value(double(i32(num(j_95064)) & i32(1.0))), dir_95065, add(Value((num(({ const Value t227281[] = {u_95066}; call(G.step3_4080, undefined, t227281, uint32_t(1)); })) * 1.2)), j_95064)})); });
Value P15_95067 = ({ const Value t227284[] = {K2_95059, ({ const Value t227285 = K2_95059; ({ const Value t227286[] = {X_95063, get(q2_95060, NM(522), SITE(142080))}; invoke(t227285, NM(523), SITE(142081), t227286, uint32_t(2)); }); }), ({ const Value t227287 = K2_95059; ({ const Value t227288[] = {({ const Value t227289 = get(K2_95059, NM(515), SITE(142082)); ({ const Value t227290[] = {X_95063}; invoke(t227289, NM(42), SITE(142083), t227290, uint32_t(1)); }); }), get(q2_95060, NM(522), SITE(142084))}; invoke(t227287, NM(524), SITE(142085), t227288, uint32_t(2)); }); }), get(T6_95061, NM(302), SITE(142086)), get(T6_95061, NM(190), SITE(142087)), dir_95065}; call(G.pen6_3919, undefined, t227284, uint32_t(6)); });
if (less(get(get(K2_95059, NM(504), SITE(142088)), NM(608), SITE(142089)), Value(12.0), 0)) {
(void)({ const Value t227291 = P15_95067; ({ const Value t227292[] = {listed({listed({Value((-0.17)), Value(1.42)}), listed({Value((-0.19)), Value(0.92)}), listed({Value(0.17), Value(0.92)}), listed({Value(0.15), Value(1.42)})}), ({ const Value t227294 = ({ const Value t227293[] = {K2_95059}; call(G.near6_3195, undefined, t227293, uint32_t(1)); }); ({ const Value t227295[] = {listed({Value(70.0), Value(50.0), Value(60.0)})}; call(t227294, undefined, t227295, uint32_t(1)); }); }), Value(false)}; invoke(t227291, NM(487), SITE(142090), t227292, uint32_t(3)); }); });
}
if (!truthy(j_95064)) {
{
(void)({ const Value t227296 = P15_95067; ({ const Value t227297[] = {Value((-0.3)), Value(0.6), Value(0.2), Value(0.2), ({ const Value t227299 = ({ const Value t227298[] = {K2_95059}; call(G.near6_3195, undefined, t227298, uint32_t(1)); }); ({ const Value t227300[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; call(t227299, undefined, t227300, uint32_t(1)); }); })}; invoke(t227296, NM(488), SITE(142091), t227297, uint32_t(5)); }); });
}
}
return undefined;
}
// greensign 127239
Value w15870(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95285 = c[0]; Value q2_95286 = c[1]; Value T6_95287 = c[2]; 
Value P15_95288 = ({ const Value t228005[] = {K2_95285, T6_95287}; call(G.at11_4075, undefined, t228005, uint32_t(2)); }); Value f3_95289 = ({ const Value t228006[] = {K2_95285}; call(G.near6_3195, undefined, t228006, uint32_t(1)); }); Value W9_95290 = ({ const Value t228007[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_95289, undefined, t228007, uint32_t(1)); }); Value k_95291 = ({ const Value t228008[] = {get(q2_95286, NM(532), SITE(142514)), Value(3.0)}; call(G.mod2_3982, undefined, t228008, uint32_t(2)); }); const Value t228011 = listOf(({ Value t228010 = G.ROUTES_4089; element(t228010, ({ const Value t228009[] = {get(q2_95286, NM(532), SITE(142515)), Value(8.0)}; call(G.mod2_3982, undefined, t228009, uint32_t(2)); })); })); Value near1_95292 = element(t228011, 0.0); Value far1_95293 = element(t228011, 1.0); Value gap3_95294 = element(t228011, 2.0); double w_95295 = 4.6;
(void)({ const Value t228012 = P15_95288; ({ const Value t228013[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(5.4)})}), listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(5.4)})})}), ({ const Value t228014[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(f3_95289, undefined, t228014, uint32_t(1)); }), Value(Jmax(1.6, (0.14 * num(get(P15_95288, NM(302), SITE(142516))))))}; invoke(t228012, NM(210), SITE(142517), t228013, uint32_t(3)); }); });
(void)({ const Value t228015 = P15_95288; ({ const Value t228016[] = {Value(((-w_95295) / 2.0)), Value(2.7), Value(w_95295), Value(2.7), W9_95290}; invoke(t228015, NM(488), SITE(142518), t228016, uint32_t(5)); }); });
(void)({ const Value t228017 = P15_95288; ({ const Value t228018[] = {Value((((-w_95295) / 2.0) + 0.07)), Value(2.77), Value((w_95295 - 0.14)), Value(2.56), ({ const Value t228019 = K2_95285; ({ const Value t228020[] = {({ const Value t228021 = K2_95285; ({ const Value t228022[] = {({ const Value t228023 = get(K2_95285, NM(207), SITE(142519)); ({ const Value t228024[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; invoke(t228023, NM(193), SITE(142520), t228024, uint32_t(1)); }); }), listed({Value(30.0), Value(150.0), Value(96.0)}), Value((0.5 * num(({ const Value t228025[] = {K2_95285}; call(G.eve3_3928, undefined, t228025, uint32_t(1)); }))))}; invoke(t228021, NM(480), SITE(142521), t228022, uint32_t(3)); }); })}; invoke(t228019, NM(479), SITE(142522), t228020, uint32_t(1)); }); }), Value(false)}; invoke(t228017, NM(488), SITE(142523), t228018, uint32_t(6)); }); });
if (equal(k_95291, Value(2.0))) {
{
(void)({ const Value t228026 = P15_95288; ({ const Value t228027[] = {TX(13795), Value(0.0), Value(4.6), Value(0.46), W9_95290}; invoke(t228026, NM(39), SITE(142524), t228027, uint32_t(5)); }); });
(void)({ const Value t228028 = P15_95288; ({ const Value t228029[] = {TX(13796), Value(0.0), Value(3.9), Value(0.5), W9_95290}; invoke(t228028, NM(39), SITE(142525), t228029, uint32_t(5)); }); });
(void)({ const Value t228030 = listed({listed({TX(304), Value(0.0)}), listed({TX(13797), Value(1.0)}), listed({TX(13798), Value(2.0)})}); ({ const Value t228031[] = {Value(function(w15871, "", 1, {P15_95288, W9_95290, f3_95289}, 2))}; invoke(t228030, NM(21), SITE(142526), t228031, uint32_t(1)); }); });
}
} else {
{ double e_95298 = 0.0;
for (; (e_95298 < 2.0); (e_95298 = (e_95298 + 1.0))) {
{
const Value t228034 = listOf(({ Value t228033 = G.PLACES4_4088; element(t228033, (truthy(e_95298) ? far1_95293 : near1_95292)); })); Value jp_95299 = element(t228034, 0.0); Value en_95300 = element(t228034, 1.0); double y_95301 = (4.36 - (e_95298 * 1.24));
(void)({ const Value t228035 = P15_95288; ({ const Value t228036[] = {jp_95299, Value((-2.0)), Value(y_95301), Value(0.66), W9_95290, TX(13)}; invoke(t228035, NM(39), SITE(142527), t228036, uint32_t(6)); }); });
(void)({ const Value t228037 = P15_95288; ({ const Value t228038[] = {en_95300, Value((-2.0)), Value((y_95301 - 0.34)), Value(0.26), W9_95290, TX(13)}; invoke(t228037, NM(39), SITE(142528), t228038, uint32_t(6)); }); });
(void)({ const Value t228039 = P15_95288; ({ const Value t228040[] = {add(Value(({ double t228042 = (8.0 + double(i32((num(({ const Value t228041[] = {get(q2_95286, NM(532), SITE(142529)), Value(8.0)}; call(G.hash_268, undefined, t228041, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t228042 + (e_95298 * num(gap3_95294))); })), TX(627)), Value(2.05), Value(y_95301), Value(0.54), W9_95290, TX(9)}; invoke(t228039, NM(39), SITE(142530), t228040, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// bay2 127907
Value w15942(const Call& c) { Globals& G = *now_; (void)c;     Value X_95628 = c[0]; Value z_95629 = c[1]; Value base11_95630 = c[2]; Value k_95631 = c[3]; Value sd_95632 = c[4]; 
return Value((less(z_95629, Value(72.0), 0) ? (num(base11_95630) - 1.2) : (less(z_95629, Value(800.0), 0) ? (-8.0) : (less(z_95629, Value(9000.0), 0) ? 3.0 : (3.0 + (300.0 * num(({ const Value t228781[] = {sd_95632, add(k_95631, Value(100.0)), X_95628, Value((num(z_95629) * 0.3))}; call(G.ribs2_4127, undefined, t228781, uint32_t(4)); }))))))));
}
// function 128497
Value w15971(const Call& c) { Globals& G = *now_; (void)c;     Value e_95721 = c[0]; 
return ({ const Value t228884 = ({ const Value t228882[] = {e_95721}; call(G.night8_4119, undefined, t228882, uint32_t(1)); }); !truthy(t228884) ? t228884 : Value(!truthy(({ const Value t228883[] = {e_95721}; call(G.white_4122, undefined, t228883, uint32_t(1)); }))); });
}
// true 128666
Value w15981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95748 = c[0]; 
if (truthy(get(get(self, NM(4), SITE(142970)), NM(3389), SITE(142971)))) {
return ({ const Value t228937[] = {get(get(self, NM(4), SITE(142972)), NM(3389), SITE(142973)), s2_95748}; call(G.curved_4174, undefined, t228937, uint32_t(2)); });
}
if (({ Value t228938 = get(get(self, NM(4), SITE(142974)), NM(682), SITE(142975)); !equal(t228938, ({ 0.0; undefined; })); })) {
return get(get(self, NM(4), SITE(142976)), NM(682), SITE(142977));
}
Value c2_95749 = ({ const Value t228939 = get(self, NM(4), SITE(142978)); ({ const Value t228940[] = {s2_95748}; invoke(t228939, NM(455), SITE(142979), t228940, uint32_t(1)); }); });
return element(({ const Value t228941 = c2_95749; ({ const Value t228942[] = {Value((num(s2_95748) - num(get(c2_95749, NM(461), SITE(142980)))))}; invoke(t228941, NM(683), SITE(142981), t228942, uint32_t(1)); }); }), 1.0);
}
// function 129083
Value w16034(const Call& c) { (void)c;   const double q2_96037 = num(c.fn->held_()[0]);  Value n3_96038 = c[0]; 
return Value(less(n3_96038, Value(q2_96037), 3));
}
// far_ 129955
Value w16093(const Call& c) { (void)c;     Value a2_96239 = c[0]; Value b_96240 = c[1]; 
return Value(({ double t229885 = ({ Value t229883 = element(get(a2_96239, NM(124), SITE(143729)), 0.0); (num(t229883) - num(element(get(b_96240, NM(124), SITE(143730)), 0.0))); }); Jhypot(t229885, ({ Value t229884 = element(get(a2_96239, NM(124), SITE(143731)), 2.0); (num(t229884) - num(element(get(b_96240, NM(124), SITE(143732)), 2.0))); })); }));
}
// young 130470
Value w16110(const Call& c) { (void)c;     Value name_96293 = c[0]; Value at19_96294 = c[1]; Value low9_96295 = c[2]; Value D11_96296 = c[3]; Value drop4_96297 = c[4]; 
return ((equal(name_96293, TX(13317)) && (less(at19_96294, Value(42.0), 0) || (less(D11_96296, Value(48.0), 0) && less(drop4_96297, Value(30.0), 0)))) ? (less(at19_96294, Value(26.0), 0) ? low9_96295 : TX(13319)) : (((less(at19_96294, Value(26.0), 0) && !equal(name_96293, TX(2389))) && !equal(name_96293, TX(2566))) ? low9_96295 : name_96293));
}
// function 131252
Value w16156(const Call& c) { (void)c;   const Value S44_96604 = c.fn->held_()[0];  Value x2_96629 = c[0]; Value o2_96630 = c[1]; 
return ({ const Value t230440 = S44_96604; ({ const Value t230441[] = {x2_96629, o2_96630}; invoke(t230440, NM(140), SITE(144019), t230441, uint32_t(2)); }); });
}
// mixc9 132296
Value w16251(const Call& c) { Globals& G = *now_; (void)c;     Value a2_97192 = c[0]; Value b_97193 = c[1]; Value t_97194 = c[2]; 
return listed({({ const Value t231155[] = {element(a2_97192, 0.0), element(b_97193, 0.0), t_97194}; call(G.mix3_265, undefined, t231155, uint32_t(3)); }), ({ const Value t231156[] = {element(a2_97192, 1.0), element(b_97193, 1.0), t_97194}; call(G.mix3_265, undefined, t231156, uint32_t(3)); }), ({ const Value t231157[] = {element(a2_97192, 2.0), element(b_97193, 2.0), t_97194}; call(G.mix3_265, undefined, t231157, uint32_t(3)); })});
}
// side 132964
Value w16267(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97237 = c[0]; Value d0_97238 = c[1]; Value d1_97239 = c[2]; Value y02_97240 = c[3]; Value y12_97241 = c[4]; Value c2_97242 = c[5]; Value t231212 = c[6]; if (t231212.undef()) t231212 = y12_97241; Value y2_97243 = t231212; 
(void)({ const Value t231213 = self; ({ const Value t231214[] = {listed({listed({X_97237, y02_97240, d0_97238}), listed({X_97237, y02_97240, d1_97239}), listed({X_97237, y2_97243, d1_97239}), listed({X_97237, y12_97241, d0_97238})}), c2_97242}; invoke(t231213, NM(169), SITE(144489), t231214, uint32_t(2)); }); });
return undefined;
}
// function 133235
Value w16299(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* i_97476 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_97477 = restArgs(c, 0); 
return ({ Arr* t231654 = array(3); t231654->push(i_97476->v); t231654->push(Value((670.0 + (less(get(self, NM(103), SITE(144719)), Value(0.0), 1) ? 1.0 : 0.0)))); spread(t231654, q2_97477); const Value t231654r = call(G.hash_268, undefined, t231654->a, uint32_t(t231654->n)); keep(t231654); t231654r; });
}
// cloth 133818
Value w16364(const Call& c) { (void)c;   const Value K2_97841 = c.fn->held_()[0]; const Value a2_97842 = c.fn->held_()[1]; const Value b_97843 = c.fn->held_()[2]; const Value g_97844 = c.fn->held_()[3]; const Value S44_97847 = c.fn->held_()[4]; const Value bam_97846 = c.fn->held_()[5];  Value A3_97951 = c[0]; Value B14_97952 = c[1]; 
return f16345(A3_97951, B14_97952, 1.9, Value(function(w16365, "", 3, {K2_97841, bam_97846}, 2)), a2_97842, b_97843, g_97844, S44_97847);
}
// florida 135844
Value w16457(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98425 = c[0]; 
return ({ Arr* t234103 = array(2); spread(t234103, (truthy(get(R6_98425, NM(3347), SITE(145944))) ? listed({listed({Value(95.0), Value(88.0), Value(108.0), Value(120.0)})}) : Value(array()))); spread(t234103, (truthy(get(R6_98425, NM(1703), SITE(145945))) ? G.FARS_4472 : Value(array()))); Value{t234103}; });
}
// shade 135902
Value w16468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_98448 = c[0]; Value t234168 = c[1]; if (t234168.undef()) t234168 = Value(1.0); Value h4_98449 = t234168; 
Value g_98450 = ({ const Value t234169 = c2_98448; ({ const Value t234170[] = {Value(0.0), Value(0.0), Value(0.0), h4_98449}; invoke(t234169, NM(301), SITE(146001), t234170, uint32_t(4)); }); });
(void)({ const Value t234171 = g_98450; ({ const Value t234172[] = {Value(0.0), TX(13870)}; invoke(t234171, NM(45), SITE(146002), t234172, uint32_t(2)); }); });
(void)({ const Value t234173 = g_98450; ({ const Value t234174[] = {Value(0.45), TX(13871)}; invoke(t234173, NM(45), SITE(146003), t234174, uint32_t(2)); }); });
(void)({ const Value t234175 = g_98450; ({ const Value t234176[] = {Value(1.0), TX(200)}; invoke(t234175, NM(45), SITE(146004), t234176, uint32_t(2)); }); });
return g_98450;
}
// ARC 136362
Value w16542(const Call& c) { (void)c;     Value f3_98839 = c[0]; Value u_98840 = c[1]; Value t234863 = c[2]; if (t234863.undef()) t234863 = Value(0.0); Value d_98841 = t234863; 
double a2_98842 = (-8.3); Value b_98843 = add(get(f3_98839, NM(770), SITE(146534)), Value(1.4)); double r4_98844 = ((num(b_98843) - a2_98842) / 2.0); double t_98845 = (M_PI * num(u_98840));
return listed({Value(({ double t234864 = (num(add(Value(a2_98842), b_98843)) / 2.0); (t234864 - ((r4_98844 - num(d_98841)) * std::cos(t_98845))); })), Value((3.2 + ((3.7 - num(d_98841)) * Jpow(Jmax(0.0, std::sin(t_98845)), 0.92))))});
}
// stopNear 136673
Value f16612(Value s2_99264, Value stops2_99251) { 
return ({ const Value t235573 = stops2_99251; ({ const Value t235574[] = {Value(function(w16613, "", 1, {s2_99264}, 2))}; invoke(t235573, NM(73), SITE(146830), t235574, uint32_t(1)); }); });
}
Value w16612(const Call& c) { (void)c; const Value stops2_99251 = c.fn->held_()[0]; return Value(f16612(c[0], stops2_99251)); }
// ground 136741
Value w16634(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99364 = c[0]; Value l_99365 = c[1]; Value st6_99366 = c[2]; Value rows6_99367 = c[3]; Value deep4_99368 = c[4]; Value U2_99369 = c[5]; Value stopNear_99370 = c[6]; Value clip2_99371 = c[7]; 
const Value t235625 = k_99364; needObject(t235625); Value band7_99372 = get(t235625, NM(417), SITE(146855)); Value F6_99373 = get(t235625, NM(514), SITE(146856)); Value fine2_99374 = get(t235625, NM(285), SITE(146857));
for (Walk t235626(listed({Value((-1.0)), Value(1.0)})); t235626.next();) { Value side8_99375 = t235626.now();
{
Value o_99376 = Value(function(w16635, "o", 1, {clip2_99371, side8_99375, k_99364}, 2)); Value pave2_99377 = get(st6_99366, NM(1741), SITE(146858)); Value lawn_99378 = ({ const Value t235627 = get(st6_99366, NM(1109), SITE(146859)); truthy(t235627) ? t235627 : listed({Value(120.0), Value(120.0), Value(116.0)}); }); Value two11_99379 = ({ const Value t235628 = get(st6_99366, NM(1740), SITE(146860)); truthy(t235628) ? t235628 : lawn_99378; });
(void)({ const Value t235629[] = {l_99365, f16635(Value(35.6), clip2_99371, side8_99375, k_99364), Value(0.0), f16635(Value(36.0), clip2_99371, side8_99375, k_99364), Value(0.0), f16638(listed({Value(96.0), Value(96.0), Value(94.0)}), side8_99375, stopNear_99370), add(U2_99369, Value(3.0))}; call(band7_99372, undefined, t235629, uint32_t(7)); });
(void)({ const Value t235630[] = {l_99365, f16635(Value(36.0), clip2_99371, side8_99375, k_99364), Value(0.0), f16635(Value(36.0), clip2_99371, side8_99375, k_99364), Value(0.1), listed({Value(150.0), Value(148.0), Value(142.0)}), add(U2_99369, Value(3.0))}; call(band7_99372, undefined, t235630, uint32_t(7)); });
(void)({ const Value t235631[] = {l_99365, f16635(Value(36.0), clip2_99371, side8_99375, k_99364), Value(0.1), f16635(Value(43.0), clip2_99371, side8_99375, k_99364), Value(0.1), f16638(pave2_99377, side8_99375, stopNear_99370), add(U2_99369, Value(5.0))}; call(band7_99372, undefined, t235631, uint32_t(7)); });
(void)({ const Value t235632[] = {l_99365, f16635(Value(43.0), clip2_99371, side8_99375, k_99364), Value(0.1), f16635(Value(50.5), clip2_99371, side8_99375, k_99364), Value(0.1), f16638(pave2_99377, side8_99375, stopNear_99370), add(U2_99369, Value(5.0))}; call(band7_99372, undefined, t235632, uint32_t(7)); });
(void)({ const Value t235633[] = {l_99365, f16635(Value(50.5), clip2_99371, side8_99375, k_99364), Value(0.1), f16635(Value(53.0), clip2_99371, side8_99375, k_99364), Value(0.08), f16638(two11_99379, side8_99375, stopNear_99370), add(U2_99369, Value((truthy(get(st6_99366, NM(1740), SITE(146861))) ? 5.0 : 0.0)))}; call(band7_99372, undefined, t235633, uint32_t(7)); });
(void)({ const Value t235634[] = {l_99365, f16635(Value(53.0), clip2_99371, side8_99375, k_99364), Value(0.08), f16635(Value(61.5), clip2_99371, side8_99375, k_99364), Value(0.02), f16638(lawn_99378, side8_99375, stopNear_99370), add(U2_99369, Value(((({ Value t235639 = ({ const Value t235635 = global(NM(14), SITE(146862)); ({ Arr* t235636 = array(1); spread(t235636, lawn_99378); const Value t235636r = invoke(t235635, NM(130), SITE(146863), t235636->a, uint32_t(t235636->n)); keep(t235636); t235636r; }); }); (num(t235639) - num(({ const Value t235637 = global(NM(14), SITE(146864)); ({ Arr* t235638 = array(1); spread(t235638, lawn_99378); const Value t235638r = invoke(t235637, NM(134), SITE(146865), t235638->a, uint32_t(t235638->n)); keep(t235638); t235638r; }); }))); }) < 16.0) ? 5.0 : 0.0)))}; call(band7_99372, undefined, t235634, uint32_t(7)); });
(void)({ const Value t235640[] = {l_99365, f16635(Value(61.5), clip2_99371, side8_99375, k_99364), Value(0.02), f16635(Value(62.0), clip2_99371, side8_99375, k_99364), Value((-0.3)), lawn_99378, U2_99369}; call(band7_99372, undefined, t235640, uint32_t(7)); });
Value z_99381 = Value(62.0);
for (Walk t235641(rows6_99367); t235641.next();) { const Value t235642 = listOf(t235641.now()); Value z1_99390 = element(t235642, 0.0); Value q2_99391 = element(t235642, 1.0);
{
if (less(z1_99390, z_99381, 2)) {
continue;
}
double n3_99392 = (truthy(fine2_99374) ? Jmax(1.0, Jround(((num(z1_99390) - num(z_99381)) / 60.0))) : 1.0);
if (truthy(q2_99391)) {
{ double e_99393 = 0.0;
for (; (e_99393 < n3_99392); (e_99393 = (e_99393 + 1.0))) {
(void)({ const Value t235644[] = {l_99365, f16635(({ const Value t235645[] = {z_99381, z1_99390, Value((e_99393 / n3_99392))}; call(G.mix3_265, undefined, t235645, uint32_t(3)); }), clip2_99371, side8_99375, k_99364), Value((-0.3)), f16635(({ const Value t235646[] = {z_99381, z1_99390, Value(((e_99393 + 1.0) / n3_99392))}; call(G.mix3_265, undefined, t235646, uint32_t(3)); }), clip2_99371, side8_99375, k_99364), Value((-0.3)), q2_99391, U2_99369}; call(band7_99372, undefined, t235644, uint32_t(7)); });
} }
} else {
(void)({ const Value t235647 = self; ({ const Value t235648[] = {k_99364, l_99365, o_99376, z_99381, z1_99390, U2_99369}; invoke(t235647, NM(1751), SITE(146866), t235648, uint32_t(6)); }); });
}
(void)(z_99381 = z1_99390);
if (less(z1_99390, deep4_99368, 3)) {
break;
}
}
}
(void)({ F6_99373; undefined; });
}
}
return undefined;
}
// area5 137377
Value w16776(const Call& c) { (void)c;     Value p_100054 = c[0]; 
double a2_100055 = 0.0;
{ double i_100056 = 0.0; double j_100057 = (num(lengthOf(p_100054, SITE(147722))) - 1.0);
for (; ({ double t236590 = i_100056; less(Value(t236590), lengthOf(p_100054, SITE(147723)), 0); }); (void)(j_100057 = ({ const double t236588 = i_100056; i_100056 = (t236588 + 1.0); t236588; }))) {
(void)(a2_100055 = ({ double t236594 = a2_100055; (t236594 + ({ double t236593 = ({ Value t236591 = element(element(p_100054, j_100057), 0.0); (num(t236591) * num(element(element(p_100054, i_100056), 1.0))); }); (t236593 - ({ Value t236592 = element(element(p_100054, i_100056), 0.0); (num(t236592) * num(element(element(p_100054, j_100057), 1.0))); })); })); }));
} }
return Value((a2_100055 / 2.0));
}
// function 137401
Value w16779(const Call& c) { (void)c;     Value q2_100072 = c[0]; 
return listed({element(q2_100072, 1.0), element(q2_100072, 0.0)});
}
// hull5 137869
Value w16798(const Call& c) { Globals& G = *now_; (void)c;     Value q2_100143 = c[0]; 
Value p_100144 = ({ const Value t236738[] = {get(q2_100143, NM(124), SITE(147815))}; call(G.ccw_4525, undefined, t236738, uint32_t(1)); });
return (truthy(({ const Value t236739[] = {p_100144}; call(G.convex_4526, undefined, t236739, uint32_t(1)); })) ? p_100144 : listed({listed({get(q2_100143, NM(321), SITE(147816)), get(q2_100143, NM(368), SITE(147817))}), listed({get(q2_100143, NM(322), SITE(147818)), get(q2_100143, NM(368), SITE(147819))}), listed({get(q2_100143, NM(322), SITE(147820)), get(q2_100143, NM(369), SITE(147821))}), listed({get(q2_100143, NM(321), SITE(147822)), get(q2_100143, NM(369), SITE(147823))})}));
}
// function 138485
Value w16822(const Call& c) { (void)c;     Value s2_100219 = c[0]; 
return Value(!f16821(s2_100219));
}
// constructor 139204
Value w16870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t236987 = ({ const Value t236986[] = {Value((G.NS2_4580 * 9.0))}; construct(global(NM(205), SITE(148030)), t236986, uint32_t(1)); }); set(self, NM(863), t236987, SITE(148031)); t236987; });
(void)({ const Value t236989 = ({ const Value t236988[] = {Value((G.NK_4581 * 6.0))}; construct(global(NM(205), SITE(148032)), t236988, uint32_t(1)); }); set(self, NM(1204), t236989, SITE(148033)); t236989; });
(void)({ const Value t236991 = ({ const Value t236990[] = {Value((G.NB_4582 * 11.0))}; construct(global(NM(205), SITE(148034)), t236990, uint32_t(1)); }); set(self, NM(365), t236991, SITE(148035)); t236991; });
(void)({ const Value t236993 = ({ const Value t236992[] = {Value((G.NB_4582 * 3.0))}; construct(global(NM(205), SITE(148036)), t236992, uint32_t(1)); }); set(self, NM(883), t236993, SITE(148037)); t236993; });
(void)({ const Value t236995 = ({ const Value t236994[] = {Value((G.NM3_4583 * 4.0))}; construct(global(NM(205), SITE(148038)), t236994, uint32_t(1)); }); set(self, NM(1424), t236995, SITE(148039)); t236995; });
(void)({ const Value t236997 = ({ const Value t236996[] = {Value((G.NM3_4583 * 2.0))}; construct(global(NM(205), SITE(148040)), t236996, uint32_t(1)); }); set(self, NM(1510), t236997, SITE(148041)); t236997; });
(void)({ const double t236998 = 0.0; set(self, NM(522), Value(t236998), SITE(148042)); t236998; });
(void)({ const double t236999 = 0.0; set(self, NM(1), Value(t236999), SITE(148043)); t236999; });
(void)({ const double t237002 = ({ const double t237001 = ({ const double t237000 = 0.0; set(self, NM(3460), Value(t237000), SITE(148044)); t237000; }); set(self, NM(3461), Value(t237001), SITE(148045)); t237001; }); set(self, NM(2790), Value(t237002), SITE(148046)); t237002; });
(void)({ const Value t237004 = ({ const Value t237003[] = {Value(12.0)}; construct(global(NM(205), SITE(148047)), t237003, uint32_t(1)); }); set(self, NM(808), t237004, SITE(148048)); t237004; });
(void)({ const double t237005 = (-0.5); set(self, NM(505), Value(t237005), SITE(148049)); t237005; });
(void)({ const double t237006 = 0.0; set(self, NM(482), Value(t237006), SITE(148050)); t237006; });
return self;
}
// stake 141348
Value w16967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100678 = c[0]; Value side8_100679 = c[1]; Value o_100680 = c[2]; 
double O2_100681 = Jround(num(o_100680)); double k_100682 = (((num(i_100678) * 4096.0) + O2_100681) * num(side8_100679)); Value M7_100683 = ({ const Value t238038 = self; Value t238037 = get(t238038, NM(2947), SITE(148788)); if (t238037.none()) { t238037 = construct(global(NM(653), SITE(148790)), nullptr, uint32_t(0)); set(t238038, NM(2947), t238037, SITE(148789)); } t238037; });
Value v_100684 = ({ const Value t238039 = M7_100683; ({ const Value t238040[] = {Value(k_100682)}; invoke(t238039, NM(75), SITE(148791), t238040, uint32_t(1)); }); });
if (({ Value t238041 = v_100684; equal(t238041, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_100683, NM(111), SITE(148792)), Value(6000.0), 1)) {
(void)({ const Value t238042 = M7_100683; invoke(t238042, NM(478), SITE(148793), nullptr, uint32_t(0)); });
}
Value p_100685 = ({ const Value t238043 = self; ({ const Value t238044[] = {i_100678}; invoke(t238043, NM(3484), SITE(148794), t238044, uint32_t(1)); }); }); Value c2_100686 = ({ const Value t238045 = get(self, NM(174), SITE(148795)); ({ const Value t238046[] = {Value((num(i_100678) * 40.0)), ({ const Value t238047[] = {p_100685, Value((num(side8_100679) * O2_100681))}; call(G.bow2_4175, undefined, t238047, uint32_t(2)); })}; invoke(t238045, NM(1059), SITE(148796), t238046, uint32_t(2)); }); });
(void)({ const Value t238048 = M7_100683; ({ const Value t238049[] = {Value(k_100682), (v_100684 = listed({({ const Value t238050 = self; ({ const Value t238051[] = {p_100685, side8_100679, Value(O2_100681), ({ const Value t238052 = self; ({ const Value t238053[] = {p_100685, Value((num(side8_100679) * O2_100681))}; invoke(t238052, NM(776), SITE(148797), t238053, uint32_t(2)); }); })}; invoke(t238050, NM(1469), SITE(148798), t238051, uint32_t(4)); }); }), element(c2_100686, 0.0), element(c2_100686, 2.0), null, null}))}; invoke(t238048, NM(76), SITE(148799), t238049, uint32_t(2)); }); });
}
}
return v_100684;
}
// function 141819
Value w17029(const Call& c) { (void)c;   const Value s2_101146 = c.fn->held_()[0];  Value i_101147 = c[0]; 
return Value((less(s2_101146, get(i_101147, NM(103), SITE(149795)), 1) && less(s2_101146, get(i_101147, NM(101), SITE(149796)), 0)));
}
// function 141836
Value w17037(const Call& c) { (void)c;     Value i_101164 = c[0]; 
return Value(equal(get(i_101164, NM(83), SITE(149817)), TX(587)));
}
// back 142439
Value w17142(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101658 = c[0]; Value m3_101659 = c[1]; 
return ({ Obj* t240044 = object(3); copyInto(t240044, p_101658); t240044->put(NM(7), Value(({ Value t240045 = get(p_101658, NM(7), SITE(150481)); (num(t240045) - (num(get(p_101658, NM(126), SITE(150482))) * num(m3_101659))); }))); t240044->put(NM(522), ({ Value t240046 = get(p_101658, NM(522), SITE(150483)); add(t240046, Value((num(get(p_101658, NM(186), SITE(150484))) * num(m3_101659)))); })); Value{t240044}; });
}
// crowned 142677
Value w17190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101971 = c[0]; Value z_101972 = c[1]; Value side8_101973 = c[2]; Value half6_101974 = c[3]; Value out10_101975 = c[4]; 
if (truthy(({ const Value t240540 = get(self, NM(548), SITE(150919)); truthy(t240540) ? t240540 : get(get(self, NM(4), SITE(150920)), NM(457), SITE(150921)); }))) {
return Value(0.0);
}
Value w_101976 = get(self, NM(4), SITE(150922)); Value M7_101977 = construct(global(NM(653), SITE(150923)), nullptr, uint32_t(0)); Value tops2_101978 = Value(function(w17191, "tops2", 3, {M7_101977, out10_101975, side8_101973, w_101976, self}, 2));
double most2_101979 = 0.0;
for (Walk t240541(listed({Value((num(X_101971) - num(half6_101974))), X_101971, add(X_101971, half6_101974)})); t240541.next();) { Value x_101989 = t240541.now();
{
Value D11_101990 = ({ const Value t240542 = self; ({ const Value t240543[] = {Value(std::floor((num(x_101989) / G.PIECE_4692)))}; invoke(t240542, NM(3490), SITE(150924), t240543, uint32_t(1)); }); }); Value p_101991 = ({ const Value t240544 = self; ({ const Value t240545[] = {x_101989, out10_101975}; invoke(t240544, NM(178), SITE(150925), t240545, uint32_t(2)); }); }); double a2_101992 = (std::floor((num(x_101989) / 10.0)) * 10.0); double u_101993 = ((num(x_101989) - a2_101992) / 10.0); double d0_101994 = ({ double t240546 = (num(z_101972) - num((less(side8_101973, Value(0.0), 0) ? add(Value(30.0), get(p_101991, NM(768), SITE(150926))) : Value(35.6)))); Jmax(t240546, num(add(half6_101974, Value(3.0)))); });
for (Walk t240547(listed({Value(d0_101994), Value((d0_101994 + 10.0))})); t240547.next();) { Value d_101995 = t240547.now();
{
double j_101996 = 0.0;
while ((({ double t240548 = j_101996; (t240548 < (num(lengthOf(D11_101990, SITE(150927))) - 2.0)); }) && less(element(D11_101990, (j_101996 + 1.0)), d_101995, 0))) {
(j_101996 = (j_101996 + 1.0));
}
Value v_101997 = ({ const Value t240549[] = {Value(({ double t240551 = (num(d_101995) - num(element(D11_101990, j_101996))); (t240551 / ({ Value t240550 = element(D11_101990, (j_101996 + 1.0)); (num(t240550) - num(element(D11_101990, j_101996))); })); }))}; call(G.clamp4_264, undefined, t240549, uint32_t(1)); }); Value A3_101998 = ({ const Value t240552[] = {Value(a2_101992), Value(j_101996), D11_101990}; call(tops2_101978, undefined, t240552, uint32_t(3)); }); Value B14_101999 = ({ const Value t240553[] = {Value(a2_101992), Value((j_101996 + 1.0)), D11_101990}; call(tops2_101978, undefined, t240553, uint32_t(3)); }); Value C7_102000 = ({ const Value t240554[] = {Value((a2_101992 + 10.0)), Value(j_101996), D11_101990}; call(tops2_101978, undefined, t240554, uint32_t(3)); }); Value E2_102001 = ({ const Value t240555[] = {Value((a2_101992 + 10.0)), Value((j_101996 + 1.0)), D11_101990}; call(tops2_101978, undefined, t240555, uint32_t(3)); });
(void)(most2_101979 = ({ double t240559 = most2_101979; Jmax(t240559, num(({ const Value t240556[] = {({ const Value t240557[] = {A3_101998, B14_101999, v_101997}; call(G.mix3_265, undefined, t240557, uint32_t(3)); }), ({ const Value t240558[] = {C7_102000, E2_102001, v_101997}; call(G.mix3_265, undefined, t240558, uint32_t(3)); }), Value(u_101993)}; call(G.mix3_265, undefined, t240556, uint32_t(3)); }))); }));
}
}
}
}
return Value(most2_101979);
}
// function 142707
Value w17195(const Call& c) { (void)c;   const Value X_102021 = c.fn->held_()[0]; const Value r4_102022 = c.fn->held_()[1];  Value q2_102023 = c[0]; 
return Value((less(X_102021, Value((num(get(q2_102023, NM(103), SITE(151123))) - num(r4_102022))), 1) && less(X_102021, add(get(q2_102023, NM(101), SITE(151124)), r4_102022), 0)));
}
// function 142812
Value w17207(const Call& c) { (void)c;     Value i_102094 = c[0]; 
return Value(((equal(get(i_102094, NM(83), SITE(151213)), TX(61)) || equal(get(i_102094, NM(83), SITE(151214)), TX(779))) || equal(get(i_102094, NM(83), SITE(151215)), TX(62))));
}
// function 142872
Value w17221(const Call& c) { (void)c;      
return Value(0.0);
}
// hex8 144367
Value w17364(const Call& c) { (void)c;     Value s2_103009 = c[0]; 
return ({ const Value t243042 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t243043[] = {Value(function(w17365, "", 1, {s2_103009}, 2))}; invoke(t243042, NM(16), SITE(153589), t243043, uint32_t(1)); }); });
}
// loft 145438
Value w17393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rings4_103103 = c[0]; Value col_103104 = c[1]; Value t243175 = c[2]; if (t243175.undef()) t243175 = Value(object()); const Value t243176 = t243175; needObject(t243176); Value t243177 = get(t243176, NM(15), SITE(153667)); if (t243177.undef()) t243177 = Value(false); Value round14_103105 = t243177; Value t243178 = get(t243176, NM(225), SITE(153668)); if (t243178.undef()) t243178 = Value(true); Value ends4_103106 = t243178; 
Value m3_103107 = lengthOf(element(rings4_103103, 0.0), SITE(153669)); Value mid6_103108 = ({ const Value t243179 = rings4_103103; ({ const Value t243180[] = {Value(function(w17394, "", 1, {m3_103107}, 2))}; invoke(t243179, NM(16), SITE(153670), t243180, uint32_t(1)); }); });
{ double i_103112 = 0.0;
for (; ({ double t243182 = i_103112; (t243182 < (num(lengthOf(rings4_103103, SITE(153671))) - 1.0)); }); (i_103112 = (i_103112 + 1.0))) {
{ double j_103113 = 0.0;
for (; less(Value(j_103113), m3_103107, 0); (j_103113 = (j_103113 + 1.0))) {
{
double k_103114 = Jmod((j_103113 + 1.0), num(m3_103107)); Value q2_103115 = listed({({ Value t243184 = element(rings4_103103, i_103112); element(t243184, j_103113); }), element(element(rings4_103103, i_103112), k_103114), element(element(rings4_103103, (i_103112 + 1.0)), k_103114), ({ Value t243185 = element(rings4_103103, (i_103112 + 1.0)); element(t243185, j_103113); })}); Value c2_103116 = ({ const Value t243187 = ({ const Value t243186[] = {element(mid6_103108, i_103112), element(mid6_103108, (i_103112 + 1.0))}; call(G.add10_4770, undefined, t243186, uint32_t(2)); }); ({ const Value t243188[] = {Value(function(w17396, "", 1, {}, 2))}; invoke(t243187, NM(16), SITE(153672), t243188, uint32_t(1)); }); });
Value f3_103117 = ({ const Value t243189[] = {({ const Value t243190[] = {({ const Value t243191[] = {element(q2_103115, 2.0), element(q2_103115, 0.0)}; call(G.sub2_4771, undefined, t243191, uint32_t(2)); }), ({ const Value t243192[] = {element(q2_103115, 3.0), element(q2_103115, 1.0)}; call(G.sub2_4771, undefined, t243192, uint32_t(2)); })}; call(G.cross5_4773, undefined, t243190, uint32_t(2)); })}; call(G.unit3_4774, undefined, t243189, uint32_t(1)); });
if (less(({ const Value t243193[] = {f3_103117, ({ const Value t243194[] = {({ const Value t243196 = ({ const Value t243195[] = {element(q2_103115, 0.0), element(q2_103115, 2.0)}; call(G.add10_4770, undefined, t243195, uint32_t(2)); }); ({ const Value t243197[] = {Value(function(w17397, "", 1, {}, 2))}; invoke(t243196, NM(16), SITE(153673), t243197, uint32_t(1)); }); }), c2_103116}; call(G.sub2_4771, undefined, t243194, uint32_t(2)); })}; call(G.dot3_4772, undefined, t243193, uint32_t(2)); }), Value(0.0), 0)) {
(void)(f3_103117 = ({ const Value t243198 = f3_103117; ({ const Value t243199[] = {Value(function(w17398, "", 1, {}, 2))}; invoke(t243198, NM(16), SITE(153674), t243199, uint32_t(1)); }); }));
}
(void)({ const Value t243200 = self; ({ const Value t243201[] = {q2_103115, (truthy(round14_103105) ? listed({({ const Value t243202[] = {element(q2_103115, 0.0), element(mid6_103108, i_103112)}; call(G.sub2_4771, undefined, t243202, uint32_t(2)); }), ({ const Value t243203[] = {element(q2_103115, 1.0), element(mid6_103108, i_103112)}; call(G.sub2_4771, undefined, t243203, uint32_t(2)); }), ({ const Value t243204[] = {element(q2_103115, 2.0), element(mid6_103108, (i_103112 + 1.0))}; call(G.sub2_4771, undefined, t243204, uint32_t(2)); }), ({ const Value t243205[] = {element(q2_103115, 3.0), element(mid6_103108, (i_103112 + 1.0))}; call(G.sub2_4771, undefined, t243205, uint32_t(2)); })}) : f3_103117), col_103104}; invoke(t243200, NM(767), SITE(153675), t243201, uint32_t(3)); }); });
}
} }
} }
if (truthy(ends4_103106)) {
for (Walk t243206(listed({listed({Value(0.0), Value(1.0)}), listed({Value((num(lengthOf(rings4_103103, SITE(153676))) - 1.0)), Value((num(lengthOf(rings4_103103, SITE(153677))) - 2.0))})})); t243206.next();) { const Value t243207 = listOf(t243206.now()); Value i_103121 = element(t243207, 0.0); Value o_103122 = element(t243207, 1.0);
{
Value f3_103123 = ({ const Value t243208[] = {({ const Value t243209[] = {element(mid6_103108, i_103121), element(mid6_103108, o_103122)}; call(G.sub2_4771, undefined, t243209, uint32_t(2)); })}; call(G.unit3_4774, undefined, t243208, uint32_t(1)); });
{ double j_103124 = 1.0;
for (; ({ double t243211 = j_103124; (t243211 < (num(m3_103107) - 1.0)); }); (j_103124 = (j_103124 + 1.0))) {
(void)({ const Value t243212 = self; ({ const Value t243213[] = {listed({element(element(rings4_103103, i_103121), 0.0), ({ Value t243214 = element(rings4_103103, i_103121); element(t243214, j_103124); }), ({ Value t243215 = element(rings4_103103, i_103121); element(t243215, (j_103124 + 1.0)); })}), listed({f3_103123, f3_103123, f3_103123}), col_103104}; invoke(t243212, NM(3566), SITE(153678), t243213, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t243216 = self; invoke(t243216, NM(913), SITE(153679), nullptr, uint32_t(0)); });
return undefined;
}
// box 145452
Value w17399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_103125 = c[0]; Value x12_103126 = c[1]; Value y02_103127 = c[2]; Value y12_103128 = c[3]; Value z0_103129 = c[4]; Value z1_103130 = c[5]; Value col_103131 = c[6]; 

(void)({ const Value t243220 = self; ({ const Value t243221[] = {listed({f17400(z0_103129, x02_103125, y02_103127, x12_103126, y12_103128), f17400(z1_103130, x02_103125, y02_103127, x12_103126, y12_103128)}), col_103131}; invoke(t243220, NM(3567), SITE(153681), t243221, uint32_t(2)); }); });
return undefined;
}
// hump 145483
Value w17410(const Call& c) { (void)c;     Value s2_103172 = c[0]; const Value t243280 = c[1]; needObject(t243280); Value top3_103173 = get(t243280, NM(13), SITE(153729)); Value tail4_103174 = c[2]; 
Value Z7_103175 = ({ const Value t243281 = listed({Value(1.84), Value(1.9), Value(1.98), Value(2.17), Value(2.25), Value(2.33)}); ({ const Value t243282[] = {Value(function(w17411, "", 1, {tail4_103174}, 2))}; invoke(t243281, NM(16), SITE(153730), t243282, uint32_t(1)); }); }); Value H7_103176 = listed({Value(1.0), Value(8.5), Value(9.6), Value(10.4), Value(9.6), Value(1.0)}); Value W9_103177 = listed({Value(31.0), Value(30.5), Value(30.0), Value(28.5), Value(27.5), Value(27.0)});
(void)({ const Value t243283 = s2_103172; ({ const Value t243284[] = {({ const Value t243285 = Z7_103175; ({ const Value t243286[] = {Value(function(w17412, "", 2, {W9_103177, top3_103173, H7_103176}, 2))}; invoke(t243285, NM(16), SITE(153731), t243286, uint32_t(1)); }); }), TX(13929)}; invoke(t243283, NM(3567), SITE(153732), t243284, uint32_t(2)); }); });
for (Walk t243287(listed({Value((-15.0)), Value(0.0), Value(15.0)})); t243287.next();) { Value x_103181 = t243287.now();
(void)({ const Value t243288 = s2_103172; ({ const Value t243289[] = {Value((num(x_103181) - 5.0)), add(x_103181, Value(5.0)), add(({ const Value t243290[] = {element(Z7_103175, 3.0)}; call(top3_103173, undefined, t243290, uint32_t(1)); }), Value(9.0)), add(({ const Value t243291[] = {element(Z7_103175, 3.0)}; call(top3_103173, undefined, t243291, uint32_t(1)); }), Value(11.2)), add(element(Z7_103175, 2.0), Value(2.0)), Value((num(element(Z7_103175, 3.0)) - 1.0)), TX(70)}; invoke(t243288, NM(488), SITE(153733), t243289, uint32_t(7)); }); });
}
return undefined;
}
// on14 147197
Value w17605(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value s2_104131 = c.fn->held_()[0]; const Value st6_104130 = c.fn->held_()[1]; const Value len3_104136 = c.fn->held_()[2]; const Value v_104134 = c.fn->held_()[3];  Value x_104138 = c[0]; Value o_104139 = c[1]; 
double e_104140 = (num(x_104138) - num(s2_104131)); double g_104141 = (less(get(st6_104130, NM(296), SITE(155754)), Value(0.0), 0) ? (-e_104140) : e_104140);
(void)({ const double t245612 = ({ double t245611 = ({ Value t245604 = ({ const Value t245596 = get(st6_104130, NM(442), SITE(155755)); truthy(t245596) ? t245596 : Value(0.0); }); (num(t245604) * ((({ Value t245602 = ({ const Value t245601[] = {Value(e_104140)}; call(G.abs11_4844, undefined, t245601, uint32_t(1)); }); less(t245602, Value((num(len3_104136) / 2.0)), 0); }) || less(({ const Value t245603 = get(st6_104130, NM(442), SITE(155760)); truthy(t245603) ? t245603 : Value(0.0); }), Value(5.0), 0)) ? 1.0 : ({ Value t245600 = ({ const Value t245597[] = {Value((num(x_104138) - num(get(get(self, NM(81), SITE(155756)), NM(103), SITE(155757))))), Value(14.1)}; call(G.lat_1751, undefined, t245597, uint32_t(2)); }); (num(t245600) / num(({ const Value t245598[] = {Value(1.0), ({ const Value t245599[] = {Value((num(s2_104131) - num(get(get(self, NM(81), SITE(155758)), NM(103), SITE(155759))))), Value(14.1)}; call(G.lat_1751, undefined, t245599, uint32_t(2)); })}; call(G.max11_4847, undefined, t245598, uint32_t(2)); }))); }))); }); (t245611 + ((({ Value t245609 = ({ const Value t245608[] = {Value(e_104140)}; call(G.abs11_4844, undefined, t245608, uint32_t(1)); }); less(t245609, Value((num(len3_104136) / 2.0)), 0); }) || less(({ const Value t245610 = get(st6_104130, NM(442), SITE(155765)); truthy(t245610) ? t245610 : Value(0.0); }), Value(5.0), 3)) ? 0.0 : ({ Value t245607 = ({ const Value t245605[] = {Value((num(x_104138) - num(get(get(self, NM(81), SITE(155761)), NM(103), SITE(155762))))), Value(14.1)}; call(G.lat_1751, undefined, t245605, uint32_t(2)); }); (num(t245607) - num(({ const Value t245606[] = {Value((num(s2_104131) - num(get(get(self, NM(81), SITE(155763)), NM(103), SITE(155764))))), Value(14.1)}; call(G.lat_1751, undefined, t245606, uint32_t(2)); }))); }))); }); set(self, NM(753), Value(t245612), SITE(155766)); t245612; });
return Value((((g_104141 > (((-num(len3_104136)) / 2.0) - 0.4)) && (g_104141 < ({ double t245613 = ((num(len3_104136) / 2.0) + 1.2); (t245613 + (num(v_104134) * 2.5)); }))) && less(({ const Value t245614[] = {Value((num(o_104139) - num(get(self, NM(753), SITE(155767)))))}; call(G.abs11_4844, undefined, t245614, uint32_t(1)); }), Value(1.4), 0)));
}
// function 149015
Value w17706(const Call& c) { Globals& G = *now_; (void)c;     Value o_104784 = c[0]; 
return ({ const Value t247333[] = {o_104784, Value(0.7)}; call(G.put5_4965, undefined, t247333, uint32_t(2)); });
}
// constructor 149049
Value w17713(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_104791 = c[0]; Value opt_104792 = c[1]; 
(void)({ const Value t247343 = ({ const Value t247342[] = {world_104791}; call(G.leftHand_4181, undefined, t247342, uint32_t(1)); }); set(self, NM(12), t247343, SITE(157297)); t247343; });
(void)({ const Value t247350 = ({ const Value t247344 = G.GL2_4867; ({ const Value t247345[] = {Value(!truthy(({ const bool t247349 = equal(get(get(world_104791, NM(104), SITE(157298)), NM(80), SITE(157299)), TX(191)); t247349 ? Value(t247349) : ({ Value t247347; t247347 = ({ const Value t247348 = opt_104792; if (t247348.none()) goto L247346; get(t247348, NM(203), SITE(157300)); }); L247346: t247347; }); })))}; invoke(t247344, NM(304), SITE(157301), t247345, uint32_t(1)); }); }); set(self, NM(537), t247350, SITE(157302)); t247350; });
(void)({ const Value t247351 = get(get(self, NM(537), SITE(157303)), NM(888), SITE(157304)); set(self, NM(888), t247351, SITE(157305)); t247351; });
(void)({ const Value t247352 = world_104791; set(self, NM(4), t247352, SITE(157306)); t247352; });
(void)({ const Value t247354 = ({ const Value t247353[] = {world_104791}; construct(G.Track_4167, t247353, uint32_t(1)); }); set(self, NM(1565), t247354, SITE(157307)); t247354; });
(void)({ const Value t247356 = ({ const Value t247355[] = {get(self, NM(537), SITE(157308)), world_104791, opt_104792}; construct(G.Mirror_4799, t247355, uint32_t(3)); }); set(self, NM(173), t247356, SITE(157309)); t247356; });
(void)({ const Value t247360 = ({ Value t247359 = get(self, NM(173), SITE(157310)); ({ const Value t247358 = ({ const Value t247357[] = {Value(function(w17714, "", 1, {self}, 2))}; construct(G.Sky_4745, t247357, uint32_t(1)); }); set(t247359, NM(544), t247358, SITE(157311)); t247358; }); }); set(self, NM(544), t247360, SITE(157312)); t247360; });
(void)({ Value t247362 = get(self, NM(544), SITE(157315)); ({ const bool t247361 = !!truthy(get(get(self, NM(173), SITE(157313)), NM(152), SITE(157314))); set(t247362, NM(1445), Value(t247361), SITE(157316)); t247361; }); });
(void)({ const double t247363 = 0.0; set(self, NM(126), Value(t247363), SITE(157317)); t247363; });
(void)({ const double t247364 = 0.0; set(self, NM(1294), Value(t247364), SITE(157318)); t247364; });
(void)({ const Value t247365 = construct(G.Others_4929, nullptr, uint32_t(0)); set(self, NM(1195), t247365, SITE(157319)); t247365; });
(void)({ const Value t247367 = ({ const Value t247366[] = {get(self, NM(537), SITE(157320))}; construct(G.Fall_4934, t247366, uint32_t(1)); }); set(self, NM(1800), t247367, SITE(157321)); t247367; });
(void)({ const Value t247368 = construct(G.Clouds_4935, nullptr, uint32_t(0)); set(self, NM(3181), t247368, SITE(157322)); t247368; });
(void)({ const Value t247370 = ({ const Value t247369[] = {get(self, NM(537), SITE(157323))}; construct(G.Herd_4827, t247369, uint32_t(1)); }); set(self, NM(1579), t247370, SITE(157324)); t247370; });
(void)({ const Value t247372 = ({ const Value t247371[] = {get(self, NM(537), SITE(157325))}; construct(G.Folk_4843, t247371, uint32_t(1)); }); set(self, NM(579), t247372, SITE(157326)); t247372; });
(void)({ const Value t247374 = ((equal(get(get(world_104791, NM(104), SITE(157327)), NM(80), SITE(157328)), TX(191)) && !truthy(get(world_104791, NM(457), SITE(157329)))) ? ({ const Value t247373[] = {self}; construct(G.MoonView_4834, t247373, uint32_t(1)); }) : null); set(self, NM(548), t247374, SITE(157330)); t247374; });
(void)({ const Value t247375 = construct(G.Yard_4850, nullptr, uint32_t(0)); set(self, NM(1533), t247375, SITE(157331)); t247375; });
(void)({ const Value t247376 = construct(G.Alive_4434, nullptr, uint32_t(0)); set(self, NM(2348), t247376, SITE(157332)); t247376; });
(void)({ const Value t247378 = ({ const Value t247377[] = {G.Heap_4727}; construct(G.Trains_4345, t247377, uint32_t(1)); }); set(self, NM(3623), t247378, SITE(157333)); t247378; });
(void)({ const Value t247380 = ({ const Value t247379[] = {get(self, NM(537), SITE(157334))}; construct(G.SunMap_4872, t247379, uint32_t(1)); }); set(self, NM(501), t247380, SITE(157335)); t247380; });
(void)({ const Value t247382 = ({ const Value t247381[] = {Value(48000.0)}; construct(global(NM(205), SITE(157336)), t247381, uint32_t(1)); }); set(self, NM(3641), t247382, SITE(157337)); t247382; });
(void)({ const Value t247384 = ({ const Value t247383[] = {Value(16384.0)}; construct(global(NM(205), SITE(157338)), t247383, uint32_t(1)); }); set(self, NM(3642), t247384, SITE(157339)); t247384; });
(void)({ const Value t247385 = null; set(self, NM(857), t247385, SITE(157340)); t247385; });
(void)({ const Value t247390 = ({ const Value t247388 = ({ const Value t247386 = global(NM(5), SITE(157341)); ({ const Value t247387[] = {TX(19)}; invoke(t247386, NM(41), SITE(157342), t247387, uint32_t(1)); }); }); ({ const Value t247389[] = {TX(20)}; invoke(t247388, NM(43), SITE(157343), t247389, uint32_t(1)); }); }); set(self, NM(3590), t247390, SITE(157344)); t247390; });
(void)({ const double t247391 = 64.0; set(get(get(self, NM(3590), SITE(157345)), NM(1626), SITE(157346)), NM(29), Value(t247391), SITE(157347)); t247391; });
(void)({ const double t247392 = 64.0; set(get(get(self, NM(3590), SITE(157348)), NM(1626), SITE(157349)), NM(42), Value(t247392), SITE(157350)); t247392; });
return self;
}
// function 149448
Value w17754(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st6_104942 = c.fn->held_()[0];   
return f4886(self, st6_104942);
}
// function 149485
Value w17761(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value gl_104947 = c.fn->held_()[0]; const Value sc_104991 = c.fn->held_()[1]; const Value s2_104946 = c.fn->held_()[2]; const Value eye5_104974 = c.fn->held_()[3]; const Value lit8_104992 = c.fn->held_()[4];  Value w2_105073 = c[0]; 
(void)({ const Value t248495 = gl_104947; ({ const Value t248496[] = {TX(13956), listed({Value(0.0), Value(0.0), Value(1000000.0), w2_105073})}; invoke(t248495, NM(76), SITE(158342), t248496, uint32_t(2)); }); });
for (Walk t248497(({ const Value t248502 = ({ const Value t248500 = ({ Arr* t248498 = array(1); spread(t248498, ({ const Value t248499 = get(sc_104991, NM(57), SITE(158343)); invoke(t248499, NM(1419), SITE(158344), nullptr, uint32_t(0)); })); Value{t248498}; }); ({ const Value t248501[] = {Value(function(w17762, "", 1, {s2_104946}, 2))}; invoke(t248500, NM(70), SITE(158345), t248501, uint32_t(1)); }); }); ({ const Value t248503[] = {Value(function(w17763, "", 2, {}, 2))}; invoke(t248502, NM(78), SITE(158346), t248503, uint32_t(1)); }); })); t248497.next();) { Value q2_105077 = t248497.now();
{
(void)({ const Value t248504 = gl_104947; ({ const Value t248505[] = {get(q2_105077, NM(174), SITE(158347))}; invoke(t248504, NM(1137), SITE(158348), t248505, uint32_t(1)); }); });
(void)f17758(q2_105077, gl_104947, lit8_104992);
Value e_105078 = ({ const Value t248506 = self; ({ const Value t248507[] = {q2_105077, eye5_104974}; invoke(t248506, NM(3685), SITE(158349), t248507, uint32_t(2)); }); }); double d_105079 = ({ const double t248509 = ({ Value t248508 = element(e_105078, 0.0); Jhypot(num(t248508), num(element(e_105078, 2.0))); }); truthy(t248509) ? t248509 : 1.0; });
(void)({ const Value t248510 = gl_104947; ({ const Value t248511[] = {TX(624), e_105078}; invoke(t248510, NM(76), SITE(158350), t248511, uint32_t(2)); }); });
(void)({ const Value t248512 = gl_104947; ({ const Value t248513[] = {TX(965), (truthy(get(q2_105077, NM(1194), SITE(158354))) ? listed({Value(0.0), Value(0.0)}) : (truthy(get(q2_105077, NM(212), SITE(158353))) ? listed({Value(std::sin(num(get(q2_105077, NM(60), SITE(158351))))), Value((-std::cos(num(get(q2_105077, NM(60), SITE(158352))))))}) : listed({Value(((-num(element(e_105078, 2.0))) / d_105079)), Value((num(element(e_105078, 0.0)) / d_105079))})))}; invoke(t248512, NM(76), SITE(158355), t248513, uint32_t(2)); }); });
(void)({ const Value t248514 = gl_104947; ({ const Value t248515[] = {get(q2_105077, NM(302), SITE(158356))}; invoke(t248514, NM(451), SITE(158357), t248515, uint32_t(1)); }); });
}
}
return undefined;
}
// flake 150854
Value w17896(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105925 = c[0]; Value w_105926 = c[1]; Value r4_105927 = c[2]; Value life_105928 = c[3]; 
Value D11_105929 = get(self, NM(1084), SITE(160242)); Value c2_105930 = ({ const Value t250613 = self; ({ const Value t250614[] = {u_105925, w_105926}; invoke(t250613, NM(1734), SITE(160243), t250614, uint32_t(2)); }); });
double last4_105931 = (-1.0); double many4_105932 = 0.0;
{ Value j_105933 = (truthy(get(self, NM(126), SITE(160246))) ? element(get(self, NM(255), SITE(160245)), c2_105930) : Value((-1.0))); double k_105934 = 0.0;
for (; ((less(j_105933, Value(0.0), 3) && ({ Value t250617 = j_105933; less(t250617, get(self, NM(126), SITE(160247)), 0); })) && (k_105934 < 12.0)); (void)(j_105933 = ({ Value t250615 = get(self, NM(113), SITE(160244)); element(t250615, j_105933); })), (k_105934 = (k_105934 + 1.0))) {
{
double e_105935 = ({ Value t250618 = j_105933; (num(t250618) * G.S21_5010); });
if ((!equal(element(D11_105929, (e_105935 + 7.0)), Value(1.0)) || less(element(D11_105929, (e_105935 + 2.0)), Value(0.0), 2))) {
continue;
}
(many4_105932 = (many4_105932 + 1.0));
if (((last4_105931 < 0.0) || ({ Value t250619 = element(D11_105929, (e_105935 + 2.0)); less(t250619, element(D11_105929, (last4_105931 + 2.0)), 0); }))) {
(void)(last4_105931 = e_105935);
}
}
} }
if ((({ double t250620 = many4_105932; (t250620 >= G.MANY4_5014); }) && !truthy(life_105928))) {
{
Value m3_105936 = element(D11_105929, (last4_105931 + 2.0));
(void)({ double t250623 = (last4_105931 + 2.0); ({ const double t250622 = Jmin(1.1, std::sqrt(({ double t250621 = (num(m3_105936) * num(m3_105936)); (t250621 + (num(r4_105927) * num(r4_105927))); }))); put(D11_105929, Value(t250623), Value(t250622)); t250622; }); });
return undefined;
}
}
(void)({ const Value t250624 = self; ({ const Value t250625[] = {u_105925, w_105926, r4_105927, Value(1.0), life_105928}; invoke(t250624, NM(307), SITE(160248), t250625, uint32_t(5)); }); });
return undefined;
}
// pane 151386
Value w17927(const Call& c) { Globals& G = *now_; (void)c;      
return G.pane9_8228;
}
// clip 152078
Value w17992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_106472 = c[0]; Value u_106473 = c[1]; 
Value K2_106474 = get(p_106472, NM(112), SITE(160973)); Value n3_106475 = lengthOf(K2_106474, SITE(160974));
double i_106476 = 0.0;
while ((({ double t251700 = i_106476; (t251700 < (num(n3_106475) - 2.0)); }) && less(get(element(K2_106474, (i_106476 + 1.0)), NM(174), SITE(160975)), u_106473, 2))) {
(i_106476 = (i_106476 + 1.0));
}
Value a2_106477 = element(K2_106474, i_106476); Value b_106478 = element(K2_106474, (i_106476 + 1.0)); double h4_106479 = ({ Value t251701 = get(b_106478, NM(174), SITE(160976)); (num(t251701) - num(get(a2_106477, NM(174), SITE(160977)))); }); Value f3_106480 = ({ const Value t251702[] = {Value(((num(u_106473) - num(get(a2_106477, NM(174), SITE(160978)))) / h4_106479))}; call(G.clamp21_5037, undefined, t251702, uint32_t(1)); }); Value z_106481 = element(K2_106474, (i_106476 - 1.0)); Value e_106482 = element(K2_106474, (i_106476 + 2.0)); double f22_106483 = (num(f3_106480) * num(f3_106480)); double f32_106484 = (f22_106483 * num(f3_106480));
{ double j_106485 = 0.0;
for (; (j_106485 < 15.0); (j_106485 = (j_106485 + 1.0))) {
{
Value v0_106486 = ({ Value t251704 = get(a2_106477, NM(296), SITE(160979)); element(t251704, j_106485); }); Value v1_106487 = ({ Value t251705 = get(b_106478, NM(296), SITE(160980)); element(t251705, j_106485); }); double d_106488 = ((num(v1_106487) - num(v0_106486)) / h4_106479);
double m0_106489 = 0.0; double m1_106490 = 0.0;
if (truthy(z_106481)) {
{
double q2_106492 = ({ double t251708 = (num(v0_106486) - num(({ Value t251706 = get(z_106481, NM(296), SITE(160981)); element(t251706, j_106485); }))); (t251708 / ({ Value t251707 = get(a2_106477, NM(174), SITE(160982)); (num(t251707) - num(get(z_106481, NM(174), SITE(160983)))); })); });
if (((q2_106492 * d_106488) > 0.0)) {
(void)(m0_106489 = (((2.0 * q2_106492) * d_106488) / (q2_106492 + d_106488)));
}
}
}
if (truthy(e_106482)) {
{
double q2_106493 = ({ double t251711 = (num(({ Value t251709 = get(e_106482, NM(296), SITE(160984)); element(t251709, j_106485); })) - num(v1_106487)); (t251711 / ({ Value t251710 = get(e_106482, NM(174), SITE(160985)); (num(t251710) - num(get(b_106478, NM(174), SITE(160986)))); })); });
if (((q2_106493 * d_106488) > 0.0)) {
(void)(m1_106490 = (((2.0 * q2_106493) * d_106488) / (q2_106493 + d_106488)));
}
}
}
double v_106491 = ({ double t251715 = ({ double t251714 = ({ double t251713 = ((((2.0 * f32_106484) - (3.0 * f22_106483)) + 1.0) * num(v0_106486)); (t251713 + ({ double t251712 = (num(add(Value((f32_106484 - (2.0 * f22_106483))), f3_106480)) * h4_106479); (t251712 * m0_106489); })); }); (t251714 + (((3.0 * f22_106483) - (2.0 * f32_106484)) * num(v1_106487))); }); (t251715 + (((f32_106484 - f22_106483) * h4_106479) * m1_106490)); });
if (({ double t251716 = j_106485; (t251716 < G.N6_5069); })) {
(void)({ Value t251718 = get(self, NM(126), SITE(160987)); ({ const double t251717 = v_106491; put(t251718, Value(j_106485), Value(t251717)); t251717; }); });
} else {
if ((j_106485 == 13.0)) {
(void)({ const Value t251719 = add(get(p_106472, NM(7), SITE(160988)), Value(v_106491)); set(self, NM(7), t251719, SITE(160989)); t251719; });
} else {
(void)({ const double t251720 = v_106491; set(self, NM(169), Value(t251720), SITE(160990)); t251720; });
}
}
}
} }
(void)({ Value t251722 = get(self, NM(126), SITE(160991)); ({ const double t251721 = 0.0; put(t251722, Value(G.N6_5069), Value(t251721)); t251721; }); });
if (truthy(get(p_106472, NM(177), SITE(160992)))) {
(void)({ const Value t251723 = get(self, NM(103), SITE(160993)); ({ const Value t251724[] = {get(self, NM(126), SITE(160994))}; invoke(t251723, NM(76), SITE(160995), t251724, uint32_t(1)); }); });
} else {
(void)({ const Value t251725 = self; ({ const Value t251726[] = {Value((num(u_106473) / 0.25))}; invoke(t251725, NM(658), SITE(160996), t251726, uint32_t(1)); }); });
}
(void)({ const Value t251727 = (less(f3_106480, Value(0.5), 0) ? get(a2_106477, NM(1964), SITE(160997)) : get(b_106478, NM(1964), SITE(160998))); set(self, NM(1964), t251727, SITE(160999)); t251727; });
return undefined;
}
// function 152431
Value w18007(const Call& c) { (void)c;   const double up6_106543 = num(c.fn->held_()[0]);  Value v_106546 = c[0]; 
return Value(double(i32(Jmin(255.0, (num(v_106546) * up6_106543))) | i32(0.0)));
}
// busy 152546
Value w18016(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(lengthOf(get(self, NM(200), SITE(161207)), SITE(161208)), Value(0.0), 1) || !!truthy(get(self, NM(2270), SITE(161209)))) || (!!truthy(get(self, NM(2210), SITE(161210))) && less(get(get(self, NM(2210), SITE(161211)), NM(174), SITE(161212)), Value(3.0), 0))));
}
// fetchCap 152895
Value w18050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_106761 = c[0]; 
Value i_106762 = (truthy(get(self, NM(2210), SITE(161707))) ? get(get(self, NM(2210), SITE(161705)), NM(440), SITE(161706)) : Value((-1.0))); Value x_106763 = (less(i_106762, Value(0.0), 3) ? element(get(self, NM(365), SITE(161708)), i_106762) : Value(NAN)); Value more8_106764 = ((std::fabs((num(x_106763) - num(get(s2_106761, NM(7), SITE(161710))))) < 14.0) ? listed({({ const Value t252645[] = {add(x_106763, Value((less(x_106763, get(s2_106761, NM(7), SITE(161709)), 1) ? (-0.3) : 0.3)))}; call(G.walk3_5087, undefined, t252645, uint32_t(1)); }), ({ const Value t252646[] = {TX(1738), Value(1.2)}; call(G.act_5091, undefined, t252646, uint32_t(2)); }), ({ const Value t252647[] = {Value(function(w18051, "", 1, {i_106762, self}, 2))}; call(G.call2_5092, undefined, t252647, uint32_t(1)); }), ({ const Value t252648[] = {Value(90.0), Value(0.4)}; call(G.turn5_5090, undefined, t252648, uint32_t(2)); }), ({ const Value t252649[] = {TX(597), Value(1.2)}; call(G.act_5091, undefined, t252649, uint32_t(2)); }), ({ const Value t252650[] = {Value(180.0), Value(0.4)}; call(G.turn5_5090, undefined, t252650, uint32_t(2)); })}) : listed({({ const Value t252651[] = {Value(90.0), Value(0.4)}; call(G.turn5_5090, undefined, t252651, uint32_t(2)); }), ({ const Value t252652[] = {TX(1241), Value(1.4)}; call(G.act_5091, undefined, t252652, uint32_t(2)); }), ({ const Value t252653[] = {Value(180.0), Value(0.4)}; call(G.turn5_5090, undefined, t252653, uint32_t(2)); })}));
(void)({ const Value t252654 = get(s2_106761, NM(779), SITE(161711)); ({ Arr* t252655 = array(3); t252655->push(add(get(s2_106761, NM(152), SITE(161712)), Value(1.0))); t252655->push(Value(0.0)); spread(t252655, more8_106764); const Value t252655r = invoke(t252654, NM(540), SITE(161713), t252655->a, uint32_t(t252655->n)); keep(t252655); t252655r; }); });
return undefined;
}
// scaleOf 154972
Value w18168(const Call& c) { Globals& G = *now_; (void)c;     Value box11_107867 = c[0]; 
return Value((({ double t255751 = (num(get(box11_107867, NM(4), SITE(164511))) * 1.08); Jmin(t255751, ({ Value t255750 = get(box11_107867, NM(140), SITE(164512)); (num(t255750) * (1.35 - ({ double t255749 = (1.35 - (0.86 * (truthy(({ const Value t255746[] = {box11_107867}; call(G.upright3_4988, undefined, t255746, uint32_t(1)); })) ? 1.0 : G.ZOOM_5128))); (t255749 * num(({ const Value t255747[] = {Value(((({ Value t255748 = get(box11_107867, NM(4), SITE(164513)); (num(t255748) / num(get(box11_107867, NM(140), SITE(164514)))); }) - 1.0) / 1.1)), Value(0.0), Value(1.0)}; call(G.clamp23_5125, undefined, t255747, uint32_t(3)); }))); }))); })); }) / 70.0));
}
// function 155380
Value w18224(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_108054 = c.fn->held_()[0];  Value o_108064 = c[0]; 
Value h4_108065 = get(ve_108054, NM(504), SITE(165218));
if (truthy(h4_108065)) {
{
for (Keys t256402(h4_108065); t256402.next();) { Value k_108066 = t256402.now();
if (!truthy(({ const Value t256403 = G.PLACE2_5138; ({ const Value t256404[] = {k_108066}; invoke(t256403, NM(84), SITE(165219), t256404, uint32_t(1)); }); }))) {
(void)({ const Value t256405 = element(h4_108065, k_108066); put(o_108064, k_108066, t256405); t256405; });
}
}
}
}
return o_108064;
}
// function 156158
Value w18293(const Call& c) { Globals& G = *now_; (void)c;     Value p_108424 = c[0]; 
return Value(({ Value t257684 = get(p_108424, NM(80), SITE(166491)); equal(t257684, get(G.D8_5169, NM(219), SITE(166492))); }));
}
// n3 156578
Value f18354(Value m3_108581, bool ft_108574) { 
return (ft_108574 ? add(({ const Value t258255 = Value((num(m3_108581) * 3.2808)); ({ const Value t258256[] = {Value(1.0)}; invoke(t258255, NM(437), SITE(167082), t258256, uint32_t(1)); }); }), TX(2045)) : add(({ const Value t258257 = m3_108581; ({ const Value t258258[] = {Value(2.0)}; invoke(t258257, NM(437), SITE(167083), t258258, uint32_t(1)); }); }), TX(1967)));
}
// function 156635
Value w18360(const Call& c) { Globals& G = *now_; (void)c;   const Value o_108588 = c.fn->held_()[0]; const Value s2_108586 = c.fn->held_()[1];  Value r4_108600 = c[0]; Value g_108601 = c[1]; 
return ({ const Value t258332[] = {add(TX(199), g_108601), glue({({ const Value t258333 = G.U_21; ({ const Value t258334[] = {Value(((((num(get(s2_108586, NM(2006), SITE(167175))) * M_PI) / 30.0) / num(r4_108600)) * 3.6))}; invoke(t258333, NM(296), SITE(167176), t258334, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(167177))})}; call(o_108588, undefined, t258332, uint32_t(2)); });
}
// crossing 156809
Value w18376(const Call& c) { (void)c;     Value g_108644 = c[0]; Value finish2_108645 = c[1]; 
{ double k_108646 = 1.0;
for (; ({ double t258396 = k_108646; less(Value(t258396), lengthOf(g_108644, SITE(167240)), 0); }); (k_108646 = (k_108646 + 1.0))) {
if (less(element(g_108644, k_108646), finish2_108645, 3)) {
return Value((({ double t258399 = (k_108646 - 1.0); (t258399 + ({ double t258398 = (num(finish2_108645) - num(element(g_108644, (k_108646 - 1.0)))); (t258398 / ({ Value t258397 = element(g_108644, k_108646); (num(t258397) - num(element(g_108644, (k_108646 - 1.0)))); })); })); }) / 10.0));
}
} }
return null;
}
// tyre3 157532
Value w18422(const Call& c) { (void)c;     Value x_108803 = c[0]; 
return Value(std::sin((1.35 * std::atan((2.32 * num(x_108803))))));
}
// reach 158403
Value w18486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_109168 = c[0]; Value l_109169 = c[1]; Value y_109170 = c[2]; Value x_109171 = c[3]; Value t0_109172 = c[4]; Value d0_109173 = c[5]; Value u_109174 = c[6]; Value T6_109175 = c[7]; Value N8_109176 = c[8]; Value deeper_109177 = c[9]; 
Value tb_109178 = Value(1000000000.0); Value slow5_109179 = Value(0.0); Value free4_109180 = add(d0_109173, Value((num(u_109174) * (num(T6_109175) - num(t0_109172)))));
{ double i_109182 = 0.0;
for (; ({ double t259893 = i_109182; less(Value(t259893), get(H7_109168, NM(126), SITE(168596)), 0); }); (i_109182 = (i_109182 + 1.0))) {
{
Value b_109183 = ({ Value t259894 = get(H7_109168, NM(292), SITE(168597)); element(t259894, i_109182); });
if (equal(b_109183, self)) {
continue;
}
double ds_109184 = ({ Value t259895 = get(b_109183, NM(103), SITE(168598)); (num(t259895) - num(get(self, NM(103), SITE(168599)))); }); double L5_109185 = ((num(({ Value t259896 = get(b_109183, NM(85), SITE(168600)); add(t259896, get(self, NM(85), SITE(168601))); })) / 2.0) + 1.0);
if (((ds_109184 > 700.0) || (ds_109184 < (-40.0)))) {
continue;
}
Value by3_109186 = (truthy(({ const Value t259899 = get(b_109183, NM(3936), SITE(168605)); !truthy(t259899) ? t259899 : Value(!truthy(({ const Value t259898 = get(b_109183, NM(1077), SITE(168606)); truthy(t259898) ? t259898 : get(b_109183, NM(1614), SITE(168607)); }))); })) ? get(b_109183, NM(809), SITE(168602)) : ({ const Value t259897 = get(b_109183, NM(428), SITE(168603)); !t259897.none() ? t259897 : get(b_109183, NM(8), SITE(168604)); }));
if (({ double t259901 = std::fabs((num(by3_109186) - num(y_109170))); (t259901 > ((num(({ Value t259900 = get(b_109183, NM(4), SITE(168608)); add(t259900, get(self, NM(4), SITE(168609))); })) / 2.0) + 0.2)); })) {
continue;
}
Value w_109187 = ({ const Value t259902[] = {b_109183, u_109174}; call(G.paceOf_5314, undefined, t259902, uint32_t(2)); }); double g_109188 = (((ds_109184 - L5_109185) + (num(w_109187) * num(t0_109172))) - num(d0_109173));
if (((g_109188 < (((-2.0) * L5_109185) + 2.0)) || (((g_109188 < 0.0) && !truthy(t0_109172)) && (ds_109184 < (L5_109185 * 0.5))))) {
continue;
}
if (less(w_109187, u_109174, 3)) {
{
if ((!truthy(get(b_109183, NM(3936), SITE(168610))) || (g_109188 > 0.0))) {
continue;
}
}
}
Value tc_109189 = add(t0_109172, Value((Jmax(0.0, g_109188) / Jmax(0.1, (num(u_109174) - num(w_109187))))));
if (less(tc_109189, tb_109178, 0)) {
{
(void)(tb_109178 = tc_109189);
(void)(slow5_109179 = w_109187);
}
}
}
} }
if (equal(deeper_109177, Value(2.0))) {
(void)({ const Value t259903 = tb_109178; set(self, NM(1151), t259903, SITE(168611)); t259903; });
}
if (less(tb_109178, T6_109175, 3)) {
return free4_109180;
}
if (((equal(deeper_109177, Value(2.0)) && equal(l_109169, get(self, NM(753), SITE(168612)))) && ({ Value t259904 = tb_109178; less(t259904, Value(G.SOON4_5318), 0); }))) {
(void)(deeper_109177 = Value(0.0));
}
Value best2_109181 = ({ Value t259906 = add(d0_109173, Value((num(u_109174) * (num(tb_109178) - num(t0_109172))))); add(t259906, Value(({ Value t259905 = slow5_109179; (num(t259905) * (num(T6_109175) - num(tb_109178))); }))); });
if (less(deeper_109177, Value(0.0), 1)) {
{ double m3_109190 = Jmax(0.0, (num(l_109169) - 1.0));
for (; ({ double t259909 = m3_109190; (t259909 <= ({ double t259908 = (num(N8_109176) - 1.0); Jmin(t259908, num(add(l_109169, Value(1.0)))); })); }); (m3_109190 = (m3_109190 + 1.0))) {
{
if (equal(Value(m3_109190), l_109169)) {
continue;
}
double t_109191 = Jmax(num(t0_109172), (num(tb_109178) - 1.3)); Value d_109192 = add(d0_109173, Value((num(u_109174) * (t_109191 - num(t0_109172))))); Value ym_109193 = ({ const Value t259910 = get(self, NM(1565), SITE(168613)); ({ const Value t259911[] = {Value(m3_109190), add(x_109171, d_109192)}; invoke(t259910, NM(8), SITE(168614), t259911, uint32_t(2)); }); });
if (!truthy(({ const Value t259912 = self; ({ const Value t259913[] = {H7_109168, ym_109193, Value(t_109191), d_109192, u_109174}; invoke(t259912, NM(359), SITE(168615), t259913, uint32_t(5)); }); }))) {
continue;
}
double q2_109194 = (num(({ const Value t259914 = self; ({ const Value t259915[] = {H7_109168, Value(m3_109190), ym_109193, x_109171, Value(t_109191), d_109192, u_109174, T6_109175, N8_109176, Value((num(deeper_109177) - 1.0))}; invoke(t259914, NM(214), SITE(168616), t259915, uint32_t(10)); }); })) - 2.0);
if (less(Value(q2_109194), best2_109181, 1)) {
(void)(best2_109181 = Value(q2_109194));
}
}
} }
}
return best2_109181;
}
// slip 159109
Value w18561(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109459 = c[0]; Value more8_109460 = c[1]; 
Value r4_109461 = get(get(get(self, NM(60), SITE(169584)), NM(863), SITE(169585)), NM(563), SITE(169586));
(void)({ const Value t260736 = made(SHAPE(2560), {made(SHAPE(2561), {get(t_109459, NM(1600), SITE(169587)), Value(less(get(t_109459, NM(1911), SITE(169588)), Value(0.0), 1))}), r4_109461, more8_109460, Value(false)}); set(self, NM(778), t260736, SITE(169589)); t260736; });
if (equal(({ Value t260738; t260738 = ({ const Value t260739 = get(self, NM(2569), SITE(169590)); if (t260739.none()) goto L260737; get(t260739, NM(61), SITE(169591)); }); L260737: t260738; }), r4_109461)) {
(void)({ const Value t260740 = global(NM(50), SITE(169592)); ({ const Value t260741[] = {get(self, NM(778), SITE(169593)), get(get(self, NM(2569), SITE(169594)), NM(186), SITE(169595))}; invoke(t260740, NM(55), SITE(169596), t260741, uint32_t(2)); }); });
}
(void)({ const Value t260742 = null; set(self, NM(2569), t260742, SITE(169597)); t260742; });
(void)({ const Value t260743 = self; invoke(t260743, NM(233), SITE(169598), nullptr, uint32_t(0)); });
return undefined;
}
// db 159179
Value w18567(const Call& c) { (void)c;     Value x_109481 = c[0]; 
return Value(Jpow(10.0, (num(x_109481) / 20.0)));
}
// fresh 159218
Value w18572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t260822 = made(SHAPE(2565), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(false), Value(object()), get(self, NM(174), SITE(169710)), get(self, NM(174), SITE(169711))}); set(self, NM(219), t260822, SITE(169712)); t260822; });
(void)({ const double t260823 = G.READY2_5343; set(self, NM(2875), Value(t260823), SITE(169713)); t260823; });
return undefined;
}
// function 160219
Value w18681(const Call& c) { (void)c;     Value e_109822 = c[0]; 
return Value(({ double t262331 = (({ double t262330 = ({ Value t262327 = ({ const Value t262323 = e_109822; ({ const Value t262324[] = {TX(2057), TX(179), TX(634)}; invoke(t262323, NM(81), SITE(171134), t262324, uint32_t(3)); }); }); (num(t262327) * num(({ const Value t262325 = e_109822; ({ const Value t262326[] = {Value((-4.0)), Value(2.0)}; invoke(t262325, NM(624), SITE(171135), t262326, uint32_t(2)); }); }))); }); (t262330 * num(add(({ const Value t262328 = e_109822; ({ const Value t262329[] = {Value(60.0), Value(200.0)}; invoke(t262328, NM(652), SITE(171136), t262329, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8); (t262331 * double(less(get(e_109822, NM(140), SITE(171137)), Value(2000.0), 0))); }));
}
// function 160297
Value w18755(const Call& c) { Globals& G = *now_; (void)c;     Value e_109896 = c[0]; 
return Value(({ double t262900 = ({ Value t262899 = ({ const Value t262898[] = {e_109896, TX(14462), TX(2103), TX(14465), TX(14463)}; call(G.at16_5367, undefined, t262898, uint32_t(5)); }); (num(t262899) * num(get(e_109896, NM(549), SITE(171416)))); }); (t262900 * (equal(get(e_109896, NM(623), SITE(171417)), TX(14465)) ? 0.6 : 1.0)); }));
}
// function 160411
Value w18865(const Call& c) { Globals& G = *now_; (void)c;     Value e_110006 = c[0]; 
return Value((({ double t263699 = ({ Value t263698 = ({ const Value t263696 = get(e_110006, NM(1751), SITE(171783)); truthy(t263696) ? t263696 : ({ const Value t263695[] = {e_110006, TX(2077), TX(14447)}; call(G.at16_5367, undefined, t263695, uint32_t(3)); }); }); (num(t263698) * num(({ const Value t263697[] = {get(e_110006, NM(505), SITE(171784)), Value(1.0), Value(4.0)}; call(G.up3_5365, undefined, t263697, uint32_t(3)); }))); }); (t263699 * double(less(get(e_110006, NM(608), SITE(171785)), Value((-2.0)), 1))); }) * 0.9));
}
// function 160453
Value w18893(const Call& c) { (void)c;     Value e_110037 = c[0]; 
return Value(1.0);
}
// function 160547
Value w18938(const Call& c) { (void)c;     Value e_110087 = c[0]; 
return Value(({ double t264066 = ({ double t264065 = ({ double t264062 = ({ Value t264061 = ({ const Value t264057 = e_110087; ({ const Value t264058[] = {TX(14451), TX(608)}; invoke(t264057, NM(81), SITE(171966), t264058, uint32_t(2)); }); }); (num(t264061) * num(({ const Value t264059 = e_110087; ({ const Value t264060[] = {Value(0.0), Value(5.0)}; invoke(t264059, NM(624), SITE(171967), t264060, uint32_t(2)); }); }))); }); (t264062 * (equal(get(e_110087, NM(623), SITE(171968)), TX(11895)) ? 1.5 : 0.5)); }); (t264065 * num(add(Value(0.5), ({ const Value t264063 = e_110087; ({ const Value t264064[] = {Value(50.0), Value(210.0)}; invoke(t264063, NM(652), SITE(171969), t264064, uint32_t(2)); }); })))); }); (t264066 * (truthy(get(e_110087, NM(1886), SITE(171970))) ? 0.5 : 1.0)); }));
}
// warm 161473
Value w19147(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_110586 = c[0]; 
if (truthy(({ const Value t266284 = ({ const bool t266283 = less(get(self, NM(515), SITE(173766)), Value(0.004), 1); !t266283 ? Value(t266283) : ({ const Value t266282 = self; invoke(t266282, NM(4052), SITE(173767), nullptr, uint32_t(0)); }); }); !truthy(t266284) ? t266284 : Value(equal(get(get(get(self, NM(140), SITE(173768)), NM(2220), SITE(173769)), NM(754), SITE(173770)), TX(14443))); }))) {
for (Walk t266285(({ const Value t266286 = L5_110586; ({ const Value t266287[] = {Value(0.0), Value(6.0)}; invoke(t266286, NM(74), SITE(173771), t266287, uint32_t(2)); }); })); t266285.next();) { Value k_110587 = t266285.now();
(void)({ const Value t266288 = self; ({ const Value t266289[] = {k_110587}; invoke(t266288, NM(1329), SITE(173772), t266289, uint32_t(1)); }); });
}
}
return undefined;
}
// fadeOut 161578
Value w19157(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_110634 = c[0]; Value s2_110635 = c[1]; 
if (truthy(get(b_110634, NM(886), SITE(173939)))) {
{ try {
Value a2_110636 = get(get(self, NM(2220), SITE(173940)), NM(4048), SITE(173941));
(void)({ const Value t266471 = get(get(b_110634, NM(886), SITE(173942)), NM(886), SITE(173943)); ({ const Value t266472[] = {Value(0.0), a2_110636, Value((num(s2_110635) / 3.0))}; invoke(t266471, NM(4050), SITE(173944), t266472, uint32_t(3)); }); });
(void)({ const Value t266473 = get(b_110634, NM(1076), SITE(173945)); ({ const Value t266474[] = {add(a2_110636, Value((num(s2_110635) * 1.6)))}; invoke(t266473, NM(1159), SITE(173946), t266474, uint32_t(1)); }); });
}
 catch (Thrown& t266470) { (void)t266470; 
} }
}
return undefined;
}
// whereabouts 162028
Value w19209(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110795 = c[0]; 
Value p_110796 = get(v_110795, NM(124), SITE(174584)); Value e_110797 = ({ const Value t267085 = get(get(self, NM(4128), SITE(174585)), NM(472), SITE(174586)); truthy(t267085) ? t267085 : made(SHAPE(2641), {Value(15.0), TX(49), TX(265)}); }); double dx_110798 = ({ Value t267086 = get(get(p_110796, NM(81), SITE(174587)), NM(7), SITE(174588)); (num(t267086) - num(get(get(self, NM(4128), SITE(174589)), NM(1912), SITE(174590)))); }); double d_110799 = Jmax(5.0, ({ Value t267087 = get(get(p_110796, NM(81), SITE(174591)), NM(522), SITE(174592)); Jhypot({dx_110798, num(t267087), num(get(get(p_110796, NM(81), SITE(174593)), NM(140), SITE(174594)))}); })); Value t_110800 = get(self, NM(174), SITE(174595)); double sway2_110801 = (Jmin(3.2, (d_110799 / 260.0)) * ({ double t267092 = ({ double t267090 = (std::sin(num(({ double t267088 = (num(t_110800) * 0.83); add(Value(t267088), get(p_110796, NM(516), SITE(174596))); }))) * 0.5); (t267090 + (std::sin(({ double t267089 = (num(t_110800) * 2.1); (t267089 + (num(get(p_110796, NM(516), SITE(174597))) * 3.0)); })) * 0.3)); }); (t267092 + (std::sin(({ double t267091 = (num(t_110800) * 0.31); (t267091 + (num(get(p_110796, NM(516), SITE(174598))) * 7.0)); })) * 0.5)); }));
return made(SHAPE(2642), {Value(d_110799), ({ const Value t267093[] = {Value(({ double t267099 = (num(({ const Value t267094 = self; ({ const Value t267095[] = {Value(dx_110798), get(get(p_110796, NM(81), SITE(174599)), NM(522), SITE(174600)), get(p_110796, NM(123), SITE(174601))}; invoke(t267094, NM(4156), SITE(174602), t267095, uint32_t(3)); }); })) * 0.85); (t267099 * (1.0 - ({ Value t267098 = ({ const Value t267096 = get(p_110796, NM(62), SITE(174603)); truthy(t267096) ? t267096 : Value(0.0); }); (num(t267098) / num(add(add(Value(d_110799), ({ const Value t267097 = get(p_110796, NM(62), SITE(174604)); truthy(t267097) ? t267097 : Value(0.0); })), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_5399, undefined, t267093, uint32_t(3)); }), Value(({ double t267101 = (({ Value t267100 = get(p_110796, NM(1123), SITE(174605)); (num(t267100) - (14.0 * std::log10((d_110799 / num(get(p_110796, NM(536), SITE(174606))))))); }) + (sway2_110801 * 0.8)); (t267101 + (8.0 * num(get(get(self, NM(4128), SITE(174607)), NM(144), SITE(174608))))); })), Value(({ double t267108 = ({ Value t267105 = get(e_110797, NM(608), SITE(174609)); f5460(Value(d_110799), t267105, ({ Value t267104 = ({ Value t267102 = G.HUMID_5410; element(t267102, get(self, NM(104), SITE(174610))); }); add(t267104, Value((20.0 * num(({ const Value t267103[] = {Value((num(get(self, NM(542), SITE(174611))) * 2.0))}; call(G.lim5_5399, undefined, t267103, uint32_t(1)); }))))); })); }); (t267108 * num(({ const Value t267106 = self; ({ const Value t267107[] = {Value(d_110799), get(p_110796, NM(516), SITE(174612))}; invoke(t267106, NM(4157), SITE(174613), t267107, uint32_t(2)); }); }))); })), ({ const Value t267109 = self; ({ const Value t267110[] = {Value(d_110799), get(get(p_110796, NM(81), SITE(174614)), NM(140), SITE(174615))}; invoke(t267109, NM(611), SITE(174616), t267110, uint32_t(2)); }); }), Value(({ Value t267112 = add(get(({ Value t267111 = G.ECHO_5391; element(t267111, get(e_110797, NM(4098), SITE(174617))); }), NM(729), SITE(174618)), Value((7.0 * std::log10((d_110799 / 300.0))))); (num(t267112) - (truthy(get(e_110797, NM(4097), SITE(174619))) ? 9.0 : 0.0)); })), (truthy(get(p_110796, NM(2877), SITE(174623))) ? Value(({ double t267115 = ({ Value t267113 = get(p_110796, NM(1723), SITE(174620)); (num(t267113) * G.SOUND_5402); }); (t267115 / ({ double t267114 = G.SOUND_5402; (t267114 + ((dx_110798 * num(get(p_110796, NM(2877), SITE(174621)))) / d_110799)); })); })) : get(p_110796, NM(1723), SITE(174622)))});
}
// function 162758
Value w19286(const Call& c) { (void)c;   const Value lim9_111132 = c.fn->held_()[0];  Value c3_111139 = c[0]; 
return Value(({ Value t268162 = get(c3_111139, NM(110), SITE(175590)); less(t268162, add(lim9_111132, Value(0.001)), 2); }));
}
// function 162943
Value w19340(const Call& c) { (void)c;   const Value N8_111276 = c.fn->held_()[0]; const Value q2_111288 = c.fn->held_()[1];  Value c2_111289 = c[0]; 
return element(element(N8_111276, q2_111288), c2_111289);
}
// function 163025
Value w19368(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c3_111357 = c[0]; 
return Value(({ Value t268795 = get(c3_111357, NM(110), SITE(176032)); less(t268795, add(({ Value t268794 = G.LIMIT_5432; element(t268794, get(get(self, NM(76), SITE(176033)), NM(110), SITE(176034))); }), Value(0.001)), 2); }));
}
// function 163026
Value w19369(const Call& c) { (void)c;     Value a2_111358 = c[0]; Value b_111359 = c[1]; 
return add(a2_111358, b_111359);
}
// P15 163701
Value w19417(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_111621 = c.fn->held_()[0]; const Value w_111613 = c.fn->held_()[1]; const double max13_111619 = num(c.fn->held_()[2]); const double y12_111622 = num(c.fn->held_()[3]); const double H7_111623 = num(c.fn->held_()[4]); const Value tops2_111618 = c.fn->held_()[5];  Value r4_111634 = c[0]; Value v_111635 = c[1]; Value n3_111636 = c[2]; 
return listed({add(x02_111621, Value(({ double t269665 = (num(w_111613) - 12.0); (t269665 * num(({ const Value t269664[] = {Value((num(r4_111634) / max13_111619))}; call(G.clamp29_5442, undefined, t269664, uint32_t(1)); }))); }))), Value((y12_111622 - (H7_111623 * num(({ const Value t269666[] = {Value(({ Value t269669 = ({ const Value t269667 = G.U_21; ({ const Value t269668[] = {(truthy(n3_111636) ? TX(2827) : TX(2824)), v_111635}; invoke(t269667, NM(267), SITE(176799), t269668, uint32_t(2)); }); }); (num(t269669) / num(element(tops2_111618, n3_111636))); }))}; call(G.clamp29_5442, undefined, t269666, uint32_t(1)); })))))});
}
// rings 164376
Value w19458(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ const bool t270546 = !equal(get(self, NM(1274), SITE(177522)), Value(false)); !t270546 ? Value(t270546) : get(self, NM(4190), SITE(177523)); })) ? listed({Value(1.0), Value(2.8), Value(40.0), Value(3.6)}) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}));
}
// list 164434
Value w19478(const Call& c) { (void)c;   const Value w_111915 = c.fn->held_()[0];  Value p_111922 = c[0]; Value q2_111923 = c[1]; Value kind3_111924 = c[2]; 
return (truthy(({ const Value t270640 = kind3_111924; !truthy(t270640) ? t270640 : Value(!equal(kind3_111924, TX(587))); })) ? Value(array()) : ({ const Value t270638 = w_111915; ({ const Value t270639[] = {p_111922, q2_111923, TX(587)}; invoke(t270638, NM(100), SITE(177598), t270639, uint32_t(3)); }); }));
}
// function 164862
Value w19535(const Call& c) { (void)c;     Value v_112310 = c[0]; 
return Value((num(v_112310) * 255.0));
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
// visit 167841
Value w19776(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_113545 = c[0]; 
(void)({ const Value t275121 = self; invoke(t275121, NM(137), SITE(181826), nullptr, uint32_t(0)); });
(void)({ const Value t275123 = self; Value t275122 = get(t275123, NM(690), SITE(181827)); if (t275122.none()) { t275122 = made(SHAPE(2742), {get(self, NM(76), SITE(181829)), get(self, NM(400), SITE(181830)), get(self, NM(1316), SITE(181831)), get(self, NM(1912), SITE(181832)), get(self, NM(2603), SITE(181833)), get(self, NM(1124), SITE(181834)), made(SHAPE(2743), {get(self, NM(502), SITE(181835)), get(self, NM(633), SITE(181836)), get(get(self, NM(76), SITE(181837)), NM(668), SITE(181838)), get(get(self, NM(2475), SITE(181839)), NM(219), SITE(181840))})}); set(t275123, NM(690), t275122, SITE(181828)); } t275122; });
Value H7_113546 = get(self, NM(690), SITE(181841)); Value land3_113547 = ({ const Value t275124 = get(o_113545, NM(104), SITE(181842)); !t275124.none() ? t275124 : get(get(H7_113546, NM(76), SITE(181843)), NM(104), SITE(181844)); });
Box* n3_113548 = box(Value(0.0));
(void)({ const Value t275127 = ({ Obj* t275125 = object(3); copyInto(t275125, get(H7_113546, NM(76), SITE(181845))); t275125->put(NM(104), land3_113547); t275125->put(NM(668), ({ const Value t275126 = get(o_113545, NM(4), SITE(181846)); !t275126.none() ? t275126 : get(get(H7_113546, NM(76), SITE(181847)), NM(668), SITE(181848)); })); Value{t275125}; }); set(self, NM(76), t275127, SITE(181849)); t275127; });
(void)({ const Value t275130 = ({ Obj* t275128 = object(1); copyInto(t275128, (truthy(get(o_113545, NM(81), SITE(181855))) ? Value(object()) : (equal(land3_113547, get(get(H7_113546, NM(76), SITE(181853)), NM(104), SITE(181854))) ? get(H7_113546, NM(400), SITE(181850)) : ({ Value t275129 = get(H7_113546, NM(1316), SITE(181851)); element(t275129, get(element(G.LANDS2_4153, land3_113547), NM(80), SITE(181852))); })))); Value{t275128}; }); set(self, NM(400), t275130, SITE(181856)); t275130; });
if (truthy(get(o_113545, NM(81), SITE(181857)))) {
(void)({ Value t275132 = get(self, NM(400), SITE(181859)); ({ const Value t275131 = get(o_113545, NM(516), SITE(181858)); set(t275132, NM(516), t275131, SITE(181860)); t275131; }); });
} else {
(void)({ const Value t275134 = get(self, NM(400), SITE(181863)); Value t275133 = get(t275134, NM(516), SITE(181861)); if (t275133.none()) { t275133 = get(o_113545, NM(516), SITE(181864)); set(t275134, NM(516), t275133, SITE(181862)); } t275133; });
}
(void)({ const Value t275136 = (truthy(get(o_113545, NM(81), SITE(181870))) ? Value(5000.0) : (equal(land3_113547, get(get(H7_113546, NM(76), SITE(181868)), NM(104), SITE(181869))) ? get(H7_113546, NM(1912), SITE(181865)) : ({ const Value t275135 = get(get(self, NM(400), SITE(181866)), NM(103), SITE(181867)); !t275135.none() ? t275135 : Value(1200.0); }))); set(self, NM(1912), t275136, SITE(181871)); t275136; });
(void)({ const Value t275138 = (equal(land3_113547, get(get(H7_113546, NM(76), SITE(181875)), NM(104), SITE(181876))) ? get(H7_113546, NM(2603), SITE(181872)) : ({ const Value t275137 = get(get(self, NM(400), SITE(181873)), NM(2603), SITE(181874)); !t275137.none() ? t275137 : Value(0.0); })); set(self, NM(2603), t275138, SITE(181877)); t275138; });
(void)({ const Value t275139 = made(SHAPE(2744), {get(o_113545, NM(654), SITE(181878)), get(o_113545, NM(502), SITE(181879)), Value(function(w19777, "rnd", 0, {o_113545, Value(reinterpret_cast<uint64_t>(n3_113548), 0)}, 2))}); set(self, NM(1128), t275139, SITE(181880)); t275139; });
(void)({ const Value t275140 = null; set(self, NM(515), t275140, SITE(181881)); t275140; });
(void)({ const Value t275141 = self; invoke(t275141, NM(137), SITE(181882), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_113545, NM(140), SITE(181883)), null)) {
(void)({ const Value t275142 = get(o_113545, NM(140), SITE(181884)); set(self, NM(633), t275142, SITE(181885)); t275142; });
}
return undefined;
}
// function 168857
Value w19879(const Call& c) { (void)c;   const Value x_113866 = c.fn->held_()[0]; const Value X_114025 = c.fn->held_()[1]; const Value Y_114026 = c.fn->held_()[2];  const Value t277262 = listOf(c[0]); Value a2_114027 = element(t277262, 0.0); Value b_114028 = element(t277262, 1.0); Value k_114029 = c[1]; 
return (truthy(k_114029) ? ({ const Value t277263 = x_113866; ({ const Value t277264[] = {add(X_114025, a2_114027), add(Y_114026, b_114028)}; invoke(t277263, NM(276), SITE(184497), t277264, uint32_t(2)); }); }) : ({ const Value t277265 = x_113866; ({ const Value t277266[] = {add(X_114025, a2_114027), add(Y_114026, b_114028)}; invoke(t277265, NM(326), SITE(184498), t277266, uint32_t(2)); }); }));
}
// function 168971
Value w19896(const Call& c) { (void)c;   Box* L5_114075 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* k_114083 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q3_114084 = c[0]; Value i2_114085 = c[1]; 
if (({ Value t277343 = element(q3_114084, 2.0); less(t277343, element(({ Value t277342 = L5_114075->v; element(t277342, k_114083->v); }), 2.0), 3); })) {
(void)(k_114083->v = i2_114085);
}
return undefined;
}
// function 169028
Value w19906(const Call& c) { Globals& G = *now_; (void)c;   const Value soft9_113891 = c.fn->held_()[0]; const Value x_113866 = c.fn->held_()[1]; const double n3_114107 = num(c.fn->held_()[2]); const Value range3_113927 = c.fn->held_()[3]; const double e_113893 = num(c.fn->held_()[4]); const double y2_114100 = num(c.fn->held_()[5]); Box* X_114109 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* pour_113908 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_113909 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_113911 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value L5_114101 = c.fn->held_()[10]; const double gap3_114108 = num(c.fn->held_()[11]);  const Value t277376 = listOf(c[0]); Value s2_114118 = element(t277376, 0.0); Value c2_114119 = element(t277376, 3.0); Value sign4_114120 = element(t277376, 4.0); Value k_114121 = c[1]; 
(void)({ const Value t277378 = ({ const Value t277377 = c2_114119; truthy(t277377) ? t277377 : soft9_113891; }); set(x_113866, NM(27), t277378, SITE(184575)); t277378; });
if (truthy(({ const bool t277380 = equal(k_114121, Value(n3_114107)); !t277380 ? Value(t277380) : ({ const double t277379 = n3_114107; truthy(t277379) ? Value(t277379) : Value(equal(s2_114118, range3_113927)); }); }))) {
{
(void)({ const Value t277381 = TX(9); set(x_113866, NM(31), t277381, SITE(184576)); t277381; });
(void)({ const Value t277382[] = {x_113866, s2_114118, Value(e_113893), Value(y2_114100), Value((equal(c2_114119, get(G.C_30, NM(32), SITE(184577))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t277382, uint32_t(5)); });
(void)({ const Value t277383 = TX(13); set(x_113866, NM(31), t277383, SITE(184578)); t277383; });
}
} else {
{
if (truthy(({ const Value t277384 = sign4_114120; !truthy(t277384) ? t277384 : s2_114118; }))) {
(void)({ const Value t277385[] = {X_114109->v, Value(y2_114100)}; call(sign4_114120, undefined, t277385, uint32_t(2)); });
}
if (truthy(({ const Value t277386 = pour_113908->v; !truthy(t277386) ? t277386 : Value(equal(s2_114118, fuel2_113909->v)); }))) {
{
(void)({ const Value t277387[] = {X_114109->v, Value(y2_114100)}; call(level2_113911->v, undefined, t277387, uint32_t(2)); });
(void)({ const Value t277388 = TX(12); set(x_113866, NM(27), t277388, SITE(184579)); t277388; });
}
}
(void)({ const Value t277389[] = {x_113866, s2_114118, ({ Value t277390 = X_114109->v; add(t277390, Value((truthy(sign4_114120) ? 16.0 : 0.0))); }), Value(y2_114100), Value((equal(c2_114119, get(G.C_30, NM(32), SITE(184580))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t277389, uint32_t(5)); });
}
}
(void)(X_114109->v = ({ Value t277391 = X_114109->v; add(t277391, add(f19901(element(L5_114101, k_114121), x_113866), Value(gap3_114108))); }));
return undefined;
}
// lies3 169079
Value f19909(Value L5_114131) { 
return ({ const Value t277393 = L5_114131; ({ const Value t277394[] = {Value(function(w19910, "", 1, {}, 2))}; invoke(t277393, NM(16), SITE(184581), t277394, uint32_t(1)); }); });
}
// function 170244
Value w20036(const Call& c) { Globals& G = *now_; (void)c;     Value b_114632 = c[0]; 
return ({ const Value t278712 = get(b_114632, NM(3047), SITE(185774)); truthy(t278712) ? t278712 : Value(({ Value t278711 = get(b_114632, NM(114), SITE(185775)); less(t278711, Value(G.ON2_5641), 1); })); });
}
// listsOf 171672
Value w20134(const Call& c) { Globals& G = *now_; (void)c;     Value i_115102 = c[0]; 
Value v_115103 = ({ const Value t280310 = ({ Value t280308; t280308 = ({ const Value t280309 = element(G.RETUNED_5701, i_115102); if (t280309.none()) goto L280307; element(t280309, 0.0); }); L280307: t280308; }); truthy(t280310) ? t280310 : Value(0.0); });
return ({ Arr* t280311 = array(3); spread(t280311, ({ const Value t280312 = global(NM(122), SITE(187536)); ({ const Value t280313[] = {made(SHAPE(6), {v_115103}), Value(function(w20135, "", 2, {v_115103}, 2))}; invoke(t280312, NM(123), SITE(187537), t280313, uint32_t(2)); }); })); t280311->push(TX(14937)); t280311->push(TX(14938)); Value{t280311}; });
}
// tease 172288
Value w20169(const Call& c) { (void)c;      
return TX(15029);
}
// log 172326
Value w20181(const Call& c) { (void)c;     Value x_115151 = c[0]; Value k_115152 = c[1]; 
return (equal(k_115152, TX(3556)) ? TX(15079) : TX(15080));
}
// hornAt 174077
Value w20550(const Call& c) { Globals& G = *now_; (void)c;     Value n3_115628 = c[0]; 
return ({ const Value t280895 = ({ const Value t280893 = G.HORNS2_5880; ({ const Value t280894[] = {Value(function(w20551, "", 1, {n3_115628}, 2))}; invoke(t280893, NM(208), SITE(188173), t280894, uint32_t(1)); }); }); truthy(t280895) ? t280895 : null; });
}
// told4 174095
Value w20561(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115640 = c[0]; 
return ({ const Value t280932[] = {Value(((num(({ const Value t280933 = get(car3_115640, NM(2201), SITE(188198)); truthy(t280933) ? t280933 : Value(0.0); })) - 20.0) / 70.0))}; call(G.clamp43_5752, undefined, t280932, uint32_t(1)); });
}
// sellerOf 174353
Value w20598(const Call& c) { Globals& G = *now_; (void)c;     Value line10_115691 = c[0]; 
return ({ const Value t281048 = ({ Value t281041; t281041 = ({ const Value t281047 = ({ const Value t281045 = ({ const Value t281044 = ({ const Value t281042 = global(NM(50), SITE(188278)); ({ const Value t281043[] = {G.SELLER_5923}; invoke(t281042, NM(1419), SITE(188279), t281043, uint32_t(1)); }); }); invoke(t281044, NM(212), SITE(188280), nullptr, uint32_t(0)); }); ({ const Value t281046[] = {Value(function(w20599, "", 1, {line10_115691}, 2))}; invoke(t281045, NM(208), SITE(188281), t281046, uint32_t(1)); }); }); if (t281047.none()) goto L281040; element(t281047, 1.0); }); L281040: t281041; }); !t281048.none() ? t281048 : Value(2.0); });
}
// function 174353
Value w20599(const Call& c) { (void)c;   const Value line10_115691 = c.fn->held_()[0];  Value l_115692 = c[0]; 
return Value(equal(element(l_115692, 0.0), line10_115691));
}
// ok 174536
Value w20663(const Call& c) { (void)c;     Value s2_115758 = c[0]; 
return ({ const Value t281154 = get(s2_115758, NM(1516), SITE(188373)); ({ const Value t281155[] = {Value(function(w20664, "", 1, {s2_115758}, 2))}; invoke(t281154, NM(73), SITE(188374), t281155, uint32_t(1)); }); });
}
// shift 174664
Value w20704(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115793 = c[0]; 
(void)({ const Value t281215[] = {s2_115793}; call(G.free2_5944, undefined, t281215, uint32_t(1)); });
(void)({ const Value t281216[] = {Value(less(get(s2_115793, NM(2283), SITE(188430)), Value(3.0), 0)), TX(16024)}; call(G.need2_5943, undefined, t281216, uint32_t(2)); });
(void)({ const Value t281217[] = {s2_115793}; call(G.evening_5945, undefined, t281217, uint32_t(1)); });
({ const Value t281218 = s2_115793; const Value t281220 = get(t281218, NM(2283), SITE(188431)); const double t281221 = (num(t281220) + 1.0); set(t281218, NM(2283), Value(t281221), SITE(188432)); t281221; });
(void)f5774(s2_115793, ({ const Value t281222[] = {s2_115793}; call(G.shiftPay_5869, undefined, t281222, uint32_t(1)); }), TX(3916));
return undefined;
}
// function 175107
Value w20764(const Call& c) { (void)c;   const Value k_115980 = c.fn->held_()[0];  Value c3_115983 = c[0]; 
return Value(equal(get(c3_115983, NM(152), SITE(188942)), k_115980));
}
// function 175270
Value w20776(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115986 = c.fn->held_()[0];  Value c3_116014 = c[0]; 
return ({ const Value t282227 = ({ const Value t282224[] = {s2_115986, c3_116014}; call(G.fit2_5935, undefined, t282224, uint32_t(2)); }); !truthy(t282227) ? t282227 : ({ const Value t282225 = get(c3_116014, NM(2147), SITE(189157)); ({ const Value t282226[] = {Value(function(w20777, "", 1, {}, 2))}; invoke(t282225, NM(73), SITE(189158), t282226, uint32_t(1)); }); }); });
}
// landSeed 175518
Value w20819(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116106 = c[0]; 
return Value((1.0 + std::floor((num(({ const Value t282456[] = {({ const Value t282457 = get(s2_116106, NM(516), SITE(189378)); truthy(t282457) ? t282457 : Value(1.0); }), Value(881.0)}; call(G.hash_268, undefined, t282456, uint32_t(2)); })) * 999999.0))));
}
// whoHas 176624
Value w20883(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116242 = c[0]; Value c2_116243 = c[1]; 
return (({ Value t282732 = ({ Value t282730; t282730 = ({ const Value t282731 = get(c2_116243, NM(81), SITE(189648)); if (t282731.none()) goto L282729; element(t282731, 1.0); }); L282729: t282730; }); equal(t282732, get(c2_116243, NM(143), SITE(189649))); }) ? glue({get(({ Value t282728 = G.HANDS_5801; element(t282728, element(get(c2_116243, NM(81), SITE(189646)), 0.0)); }), NM(91), SITE(189647)), TX(16303)}) : TX(16304));
}
// function 176758
Value w20971(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116380 = c.fn->held_()[0];  Value p_116423 = c[0]; 
return ({ const bool t283763 = !truthy(element(get(c2_116380, NM(815), SITE(190685)), p_116423)); !t283763 ? Value(t283763) : ({ const Value t283761 = element(G.PARTS2_5948, p_116423); ({ const Value t283762[] = {get(c2_116380, NM(532), SITE(190686))}; invoke(t283761, NM(2941), SITE(190687), t283762, uint32_t(1)); }); }); });
}
// engine 176787
Value w20985(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116444 = c[0]; Value arg_116445 = c[1]; 
return ({ const Value t283825 = ({ const Value t283821 = G.W8_6022; ({ const Value t283822[] = {s2_116444, arg_116445}; invoke(t283821, NM(2140), SITE(190753), t283822, uint32_t(2)); }); }); truthy(t283825) ? t283825 : ({ const Value t283823 = G.V4_6021; ({ const Value t283824[] = {s2_116444}; invoke(t283823, NM(2343), SITE(190754), t283824, uint32_t(1)); }); }); });
}
// function 176815
Value w21010(const Call& c) { Globals& G = *now_; (void)c;     Value t_116491 = c[0]; 
return glue({get(({ Value t284016 = G.CLASSES_5803; element(t284016, get(t_116491, NM(186), SITE(190977))); }), NM(91), SITE(190978)), TX(16691), get(t_116491, NM(8), SITE(190979))});
}
// lifting 177932
Value w21171(const Call& c) { Globals& G = *now_; (void)c;      
return G.lifting_6070;
}
// function 178100
Value w21188(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_116919 = c.fn->held_()[0]; const Value i_116918 = c.fn->held_()[1]; const Value w_116917 = c.fn->held_()[2]; const Value paper2_116881 = c.fn->held_()[3];  Value p2_116920 = c[0]; 
(void)({ const Value t285216 = get(p2_116920, NM(7), SITE(192390)); invoke(t285216, NM(119), SITE(192391), nullptr, uint32_t(0)); });
{ double q2_116921 = 0.0;
for (; (q2_116921 <= 22.0); (q2_116921 = (q2_116921 + 1.0))) {
{
double e_116922 = ({ double t285218 = (q2_116921 / 22.0); (t285218 * num(G.TAU71_6059)); }); double m3_116923 = (num(r4_116919) * ({ double t285219 = (1.0 + (0.022 * std::sin(num(add(Value((q2_116921 * 5.1)), i_116918))))); (t285219 + (truthy(double(i32(q2_116921) & i32(1.0))) ? 0.012 : 0.0)); }));
(void)({ const Value t285220 = get(p2_116920, NM(7), SITE(192392)); ({ const Value t285221[] = {Value((std::cos(e_116922) * m3_116923)), Value(Jmax(((-num(get(w_116917, NM(61), SITE(192393)))) + 0.004), (std::sin(e_116922) * m3_116923)))}; invoke(t285220, NM(276), SITE(192394), t285221, uint32_t(2)); }); });
}
} }
(void)({ const Value t285222 = get(p2_116920, NM(7), SITE(192395)); invoke(t285222, NM(277), SITE(192396), nullptr, uint32_t(0)); });
(void)({ Value t285226 = get(p2_116920, NM(7), SITE(192398)); ({ const Value t285225 = ({ const Value t285223 = p2_116920; ({ Arr* t285224 = array(5); t285224->push(Value((-num(r4_116919)))); t285224->push(r4_116919); t285224->push(r4_116919); t285224->push(Value((-num(r4_116919)))); spread(t285224, (truthy(paper2_116881) ? listed({listed({Value(0.0), TX(16810)}), listed({Value(0.35), TX(661)}), listed({Value(1.0), TX(6160)})}) : listed({listed({Value(0.0), TX(6083)}), listed({Value(0.6), TX(4783)}), listed({Value(1.0), TX(435)})}))); const Value t285224r = invoke(t285223, NM(127), SITE(192397), t285224->a, uint32_t(t285224->n)); keep(t285224); t285224r; }); }); set(t285226, NM(27), t285225, SITE(192399)); t285225; }); });
(void)({ const Value t285227 = get(p2_116920, NM(7), SITE(192400)); invoke(t285227, NM(204), SITE(192401), nullptr, uint32_t(0)); });
(void)({ const Value t285228 = p2_116920; ({ const Value t285229[] = {Value(1.0), Value(0.008)}; invoke(t285228, NM(190), SITE(192402), t285229, uint32_t(2)); }); });
{ double q2_116924 = 0.0;
for (; (q2_116924 < 7.0); (q2_116924 = (q2_116924 + 1.0))) {
{
Value e_116925 = add(Value((q2_116924 * 0.9)), i_116918);
(void)({ const Value t285231 = p2_116920; ({ const Value t285232[] = {listed({listed({Value(((std::cos(num(e_116925)) * num(r4_116919)) * 0.25)), Value(((std::sin(num(e_116925)) * num(r4_116919)) * 0.25))}), listed({Value(((std::cos(num(add(e_116925, Value(0.25)))) * num(r4_116919)) * 0.82)), Value(((std::sin(num(add(e_116925, Value(0.25)))) * num(r4_116919)) * 0.82))})}), (truthy(paper2_116881) ? TX(16811) : TX(16812)), Value(0.009)}; invoke(t285231, NM(117), SITE(192403), t285232, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 179821
Value w21494(const Call& c) { (void)c;   const Value lamps4_117526 = c.fn->held_()[0]; const Value d_117527 = c.fn->held_()[1]; const Value dusk5_117528 = c.fn->held_()[2];  Value q2_117532 = c[0]; Value n3_117533 = c[1]; 
return Value(double(i32((num(q2_117532) * ({ double t286733 = Jmax(num(lamps4_117526), (0.24 + (0.76 * num(d_117527)))); (t286733 + (truthy(n3_117533) ? 0.0 : (0.05 * num(dusk5_117528)))); }))) | i32(0.0)));
}
// mowed 180518
Value w21559(const Call& c) { (void)c;     Value p_117711 = c[0]; Value t_117712 = c[1]; Value run9_117713 = c[2]; 
(void)({ const Value t287311 = p_117711; ({ const Value t287312[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t287311, NM(239), SITE(193967), t287312, uint32_t(3)); }); });
double j_117714 = (truthy(run9_117713) ? (std::sin((num(t_117712) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t287313 = p_117711; ({ const Value t287314[] = {Value(0.0), Value(j_117714), Value(function(w21560, "", 1, {}, 2))}; invoke(t287313, NM(638), SITE(193968), t287314, uint32_t(3)); }); });
return undefined;
}
// function 181480
Value w21686(const Call& c) { (void)c;     Value p4_118022 = c[0]; 
return ({ const Value t288249 = p4_118022; ({ const Value t288250[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(0.03), TX(4304)}; invoke(t288249, NM(61), SITE(194609), t288250, uint32_t(5)); }); });
}
// loader 181740
Value w21725(const Call& c) { Globals& G = *now_; (void)c;     Value p_118152 = c[0]; Value t_118153 = c[1]; Value u_118154 = c[2]; Value load_118155 = c[3]; Value t288588 = c[4]; if (t288588.undef()) t288588 = Value(function(w21726, "what", 1, {}, 2)); Value what_118156 = t288588; 
double hy2_118158 = (0.5 + (num(u_118154) * 1.5)); Value lamp8_118159 = TX(12236);
(void)({ const Value t288589 = p_118152; ({ const Value t288590[] = {Value(0.6), Value(1.7), Value(0.5)}; invoke(t288589, NM(239), SITE(194828), t288590, uint32_t(3)); }); });
(void)({ const Value t288591 = p_118152; ({ const Value t288592[] = {listed({listed({Value(0.2), Value(1.15)}), listed({Value((-1.25)), Value((hy2_118158 + 0.22))})}), TX(17219), Value(0.13)}; invoke(t288591, NM(496), SITE(194829), t288592, uint32_t(3)); }); });
(void)({ const Value t288593 = p_118152; ({ const Value t288594[] = {listed({listed({Value(0.35), Value(0.8)}), listed({Value((-0.45)), Value((num(({ const Value t288595[] = {Value(1.15), Value((hy2_118158 + 0.22)), Value(0.5)}; call(G.mix24_6237, undefined, t288595, uint32_t(3)); })) - 0.06))})}), TX(4471), Value(0.07)}; invoke(t288593, NM(496), SITE(194830), t288594, uint32_t(3)); }); });
(void)({ const Value t288596 = p_118152; ({ const Value t288597[] = {Value((-1.5)), Value((hy2_118158 + 0.1)), Value(0.32), Value(0.3), TX(17220)}; invoke(t288596, NM(61), SITE(194831), t288597, uint32_t(5)); }); });
for (Walk t288598(listed({Value(0.0)})); t288598.next();) { Value a2_118160 = t288598.now();
(void)({ const Value t288599 = p_118152; ({ const Value t288600[] = {listed({listed({Value((-1.45)), Value((hy2_118158 + 0.1))}), listed({Value((-2.35)), Value((hy2_118158 + 0.02))}), listed({Value((-2.35)), Value((hy2_118158 - 0.03))}), listed({Value((-1.45)), Value((hy2_118158 - 0.03))})}), TX(1843)}; invoke(t288599, NM(124), SITE(194832), t288600, uint32_t(2)); }); });
}
if (truthy(load_118155)) {
(void)({ const Value t288601 = p_118152; ({ const Value t288602[] = {Value((-1.95)), Value((hy2_118158 - 0.02)), Value(function(w21727, "", 1, {what_118156, t_118153}, 2))}; invoke(t288601, NM(638), SITE(194833), t288602, uint32_t(3)); }); });
}
(void)({ const Value t288603 = p_118152; ({ const Value t288604[] = {Value((-0.1)), Value(0.72), Value(1.3), Value(0.42), TX(17221), G.INK14_6241, Value(0.06)}; invoke(t288603, NM(61), SITE(194834), t288604, uint32_t(7)); }); });
(void)({ const Value t288605 = p_118152; ({ const Value t288606[] = {Value(0.75), Value(0.95), Value(1.0), Value(0.85), Value(0.0), TX(661), Value(0.07)}; invoke(t288605, NM(61), SITE(194835), t288606, uint32_t(7)); }); });
(void)({ const Value t288607 = p_118152; ({ const Value t288608[] = {listed({listed({Value(0.72), Value(0.9)}), listed({Value(1.85), Value(0.9)}), listed({Value(1.75), Value(2.35)}), listed({Value(0.86), Value(2.35)})}), TX(17222), G.INK14_6241, Value(0.02)}; invoke(t288607, NM(124), SITE(194836), t288608, uint32_t(4)); }); });
(void)({ const Value t288609 = p_118152; ({ const Value t288610[] = {Value(0.72), Value(2.33), Value(1.16), Value(0.1), TX(17221), G.INK14_6241, Value(0.03)}; invoke(t288609, NM(61), SITE(194837), t288610, uint32_t(7)); }); });
(void)({ const Value t288611 = p_118152; ({ const Value t288612[] = {listed({listed({Value(0.42), Value(1.14)}), listed({Value(0.42), Value(1.75)})}), TX(661), Value(0.06)}; invoke(t288611, NM(496), SITE(194838), t288612, uint32_t(3)); }); });
(void)({ const Value t288613 = p_118152; ({ const Value t288614[] = {Value((-0.02)), Value(0.95), Value(0.07), lamp8_118159}; invoke(t288613, NM(171), SITE(194839), t288614, uint32_t(4)); }); });
(void)({ const Value t288615 = p_118152; ({ const Value t288616[] = {Value((-0.4)), Value(0.9), Value(1.4), listed({Value(255.0), Value(230.0), Value(160.0)}), Value(0.3)}; invoke(t288615, NM(470), SITE(194840), t288616, uint32_t(5)); }); });
for (Walk t288617(listed({listed({Value(0.08), Value(0.46)}), listed({Value(1.45), Value(0.8)})})); t288617.next();) { const Value t288618 = listOf(t288617.now()); Value x_118163 = element(t288618, 0.0); Value r4_118164 = element(t288618, 1.0);
(void)({ const Value t288619 = p_118152; ({ const Value t288620[] = {x_118163, r4_118164, Value(function(w21729, "", 1, {r4_118164, t_118153}, 2))}; invoke(t288619, NM(638), SITE(194841), t288620, uint32_t(3)); }); });
}
return undefined;
}
// function 183623
Value w21933(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118712 = c[0]; 
const Value t289766 = c2_118712; needObject(t289766); Value P15_118713 = get(t289766, NM(892), SITE(195675)); Value G23_118714 = get(t289766, NM(678), SITE(195676)); double d_118715 = (truthy(get(G23_118714, NM(148), SITE(195677))) ? 1.0 : (-1.0)); Value x_118716 = add(get(G23_118714, NM(186), SITE(195678)), Value((d_118715 * 0.95))); double b_118717 = 1.0; double UP3_118718 = 3.62; double t1_118719 = (b_118717 + UP3_118718); Value w_118720 = ({ const Value t289767[] = {TX(3161), get(P15_118713, NM(690), SITE(195679))}; construct(G.Way2_6083, t289767, uint32_t(2)); });
(void)({ const Value t289774 = ({ const Value t289772 = ({ const Value t289770 = ({ const Value t289768 = w_118720; ({ const Value t289769[] = {Value((-1.0))}; invoke(t289768, NM(169), SITE(195680), t289769, uint32_t(1)); }); }); ({ const Value t289771[] = {TX(4392), Value((t1_118719 + 0.3)), made(SHAPE(182), {TX(31)})}; invoke(t289770, NM(1140), SITE(195681), t289771, uint32_t(3)); }); }); ({ const Value t289773[] = {add(x_118716, Value(0.5)), Value(1.2)}; invoke(t289772, NM(1136), SITE(195682), t289773, uint32_t(2)); }); }); ({ const Value t289775[] = {Value((-1.0))}; invoke(t289774, NM(169), SITE(195683), t289775, uint32_t(1)); }); });
(void)({ const Value t289782 = ({ const Value t289780 = ({ const Value t289778 = ({ const Value t289776 = w_118720; ({ const Value t289777[] = {TX(117), Value(2.8), made(SHAPE(182), {TX(11938)})}; invoke(t289776, NM(1140), SITE(195684), t289777, uint32_t(3)); }); }); ({ const Value t289779[] = {TX(1213), Value(0.6)}; invoke(t289778, NM(1140), SITE(195685), t289779, uint32_t(2)); }); }); ({ const Value t289781[] = {get(P15_118713, NM(690), SITE(195686)), Value(1.2)}; invoke(t289780, NM(1136), SITE(195687), t289781, uint32_t(2)); }); }); ({ const Value t289783[] = {Value((-1.0))}; invoke(t289782, NM(169), SITE(195688), t289783, uint32_t(1)); }); });
Value t3_118721 = add(get(w_118720, NM(174), SITE(195689)), Value(0.3)); double DOWN4_118722 = 2.4;
(void)({ const Value t289786 = ({ const Value t289784 = w_118720; ({ const Value t289785[] = {TX(4392), Value((DOWN4_118722 + 1.1)), made(SHAPE(182), {TX(31)})}; invoke(t289784, NM(1140), SITE(195690), t289785, uint32_t(3)); }); }); invoke(t289786, NM(101), SITE(195691), nullptr, uint32_t(0)); });

return made(SHAPE(2942), {get(w_118720, NM(174), SITE(195692)), Value(array()), listed({listed({Value(b_118717), TX(4728), Value(0.0), Value(0.5)}), listed({add(t3_118721, Value(0.15)), TX(4243), Value(0.0), Value(0.5), Value((num(add(t3_118721, Value(DOWN4_118722))) - 0.08))})}), Value(function(w21935, "at", 1, {w_118720, Value(b_118717), Value(UP3_118718), t3_118721, Value(DOWN4_118722)}, 2))});
}
// function 183661
Value w21957(const Call& c) { (void)c;      
return Value(1.0);
}
// function 184403
Value w22040(const Call& c) { (void)c;   const Value x_118979 = c.fn->held_()[0];   
(void)eraseName(x_118979, NM(33));
return undefined;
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
// function 184842
Value w22115(const Call& c) { Globals& G = *now_; (void)c;   const double up6_119149 = num(c.fn->held_()[0]); const Value G23_119141 = c.fn->held_()[1];  Value p3_119200 = c[0]; 
return ({ const Value t291614[] = {p3_119200, add(Value(up6_119149), get(G23_119141, NM(813), SITE(197448)))}; call(G.stand2_2442, undefined, t291614, uint32_t(2)); });
}
// function 184891
Value w22119(const Call& c) { (void)c;   const Value f3_119218 = c.fn->held_()[0];  Value p2_119219 = c[0]; 
return ({ const Value t291625 = p2_119219; ({ const Value t291626[] = {TX(247), Value(0.0), Value(0.0), Value((0.13 + (0.07 * num(f3_119218)))), glue({TX(17096), Value((1.0 - num(f3_119218))), TX(22)})}; invoke(t291625, NM(174), SITE(197468), t291626, uint32_t(5)); }); });
}
// function 185003
Value w22138(const Call& c) { Globals& G = *now_; (void)c;   const Value t_119286 = c.fn->held_()[0];  Value p2_119303 = c[0]; 
(void)({ const Value t291821[] = {p2_119303}; call(G.creeper_2444, undefined, t291821, uint32_t(1)); });
(void)({ const Value t291822 = p2_119303; ({ const Value t291823[] = {Value(0.12), Value(0.125), Value(function(w22139, "", 1, {t_119286}, 2))}; invoke(t291822, NM(638), SITE(197691), t291823, uint32_t(3)); }); });
return undefined;
}
// function 185089
Value w22163(const Call& c) { (void)c;   const Value c2_119333 = c.fn->held_()[0];  Value q2_119340 = c[0]; 
return Value(({ Value t291975 = get(q2_119340, NM(532), SITE(197828)); equal(t291975, get(c2_119333, NM(532), SITE(197829))); }));
}
// scene2 185393
Value w22225(const Call& c) { Globals& G = *now_; (void)c;     Value d_119505 = c[0]; Value play_119506 = c[1]; Value t292356 = c[2]; if (t292356.undef()) t292356 = Value(15.4); Value hour_119507 = t292356; 
return made(SHAPE(3048), {TX(2387), (equal(get(d_119505, NM(101), SITE(198179)), TX(4862)) ? TX(628) : get(({ Value t292357 = G.SELLERS_6394; element(t292357, get(d_119505, NM(123), SITE(198177))); }), NM(1145), SITE(198178))), get(d_119505, NM(532), SITE(198180)), get(d_119505, NM(1232), SITE(198181)), get(d_119505, NM(2136), SITE(198182)), get(d_119505, NM(1463), SITE(198183)), Value(0.0), hour_119507, play_119506});
}
// kept16 185953
Value w22305(const Call& c) { Globals& G = *now_; (void)c;     Value store5_119678 = c[0]; Value s2_119679 = c[1]; Value l_119680 = c[2]; 
return ({ const Value t292841 = ({ Value t292840 = ({ const Value t292837 = store5_119678; ({ const Value t292838[] = {TX(4926), Value(object())}; invoke(t292837, NM(75), SITE(198570), t292838, uint32_t(2)); }); }); element(t292840, ({ const Value t292839[] = {s2_119679, l_119680}; call(G.line7_6435, undefined, t292839, uint32_t(2)); })); }); truthy(t292841) ? t292841 : Value(array()); });
}
// live 186419
Value w22373(const Call& c) { (void)c;      
return undefined;
}
// rag 187517
Value f22495(double i_120595) { Globals& G = *now_; 
return listed({Value(((num(({ const Value t295211[] = {Value(7.0), Value(i_120595)}; call(G.hash_268, undefined, t295211, uint32_t(2)); })) - 0.5) * 0.13)), Value(((num(({ const Value t295212[] = {Value(8.0), Value(i_120595)}; call(G.hash_268, undefined, t295212, uint32_t(2)); })) - 0.5) * 0.006)), Value(((num(({ const Value t295213[] = {Value(9.0), Value(i_120595)}; call(G.hash_268, undefined, t295213, uint32_t(2)); })) - 0.5) * 0.006))});
}
// lit8 188308
Value f22613(Value u_121017, Value v_121018, Value rx_121019, Value ry_121020, Value col_121021, double al_121022, Value y_121009, double X0_121002, Value g_120990, double X_120997, double n3_121005, double Y0_121003, double Y_120998) { 
return ({ double t296322 = ((((X0_121002 + (num(u_121017) * num(g_120990))) - X_120997) / n3_121005) + 1.0); double t296323 = ((((Y0_121003 - (num(v_121018) * num(g_120990))) - Y_120998) / n3_121005) + 1.0); double t296324 = ((num(rx_121019) * num(g_120990)) / n3_121005); f2046(y_121009, Value(t296322), Value(t296323), Value(t296324), Value(((num(ry_121020) * num(g_120990)) / n3_121005)), col_121021, Value(al_121022)); });
}
// doomshed 189617
Value w22818(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121681 = c[0]; 
bool T6_121682 = equal(get(q2_121681, NM(2161), SITE(201770)), TX(770)); const Value t297976 = listOf(({ const Value t297975 = ({ Value t297974 = made(SHAPE(3123), {listed({G.star_7623, Value(0.74), Value(1.0), Value(0.62), Value(1.42)}), listed({G.blown_7625, Value(0.13), Value(1.3), Value(0.42), Value(0.96)})}); element(t297974, get(q2_121681, NM(2161), SITE(201771))); }); truthy(t297975) ? t297975 : listed({G.v10_8409, Value(0.13), Value(1.35), Value(0.42), Value(0.62)}); })); Value draw5_121683 = element(t297976, 0.0); Value y02_121684 = element(t297976, 1.0); Value big4_121685 = element(t297976, 2.0); Value bw_121686 = element(t297976, 3.0); Value bh_121687 = element(t297976, 4.0); double foot8_121688 = (equal(get(q2_121681, NM(2161), SITE(201772)), TX(2748)) ? 0.02 : 0.13);
return made(SHAPE(3124), {Value(7.6), Value(0.22), Value(8.8), listed({Value(124.0), Value(116.0), Value(116.0)}), listed({listed({Value(3.5), Value(1.4), Value(3.4), Value(2.2), listed({Value(255.0), Value(218.0), Value(158.0)}), Value(0.9)})}), (T6_121682 ? listed({listed({Value(0.6), TX(12013), Value((-15.0)), Value(0.1), Value(0.8)}), listed({Value(3.2), TX(4247), Value((-8.0)), Value(0.5)}), listed({Value(5.0), TX(4710), Value((-8.0)), Value(0.2)})}) : listed({listed({Value(0.8), TX(4710), Value((-8.0)), Value(0.2)}), listed({Value(2.6), TX(927), Value((-2.0)), Value(0.5)}), listed({Value(3.6), TX(927), Value((-5.0)), Value(0.6)})})), Value(function(w22819, "back", 3, {Value(T6_121682)}, 2)), Value(function(w22820, "live", 2, {q2_121681, Value(T6_121682), y02_121684, draw5_121683, big4_121685, Value(foot8_121688), bw_121686, bh_121687}, 2)), Value(function(w22826, "over", 1, {}, 2))});
}
// at19 189771
Value f22843(double sx_121744, Value f3_121745, Value p_121721, double X_121723, double Y_121724) { 
return ({ const Value t298184 = p_121721; ({ const Value t298185[] = {Value(X_121723), Value(Y_121724), f3_121745, Value(0.0), Value(sx_121744), Value(1.0)}; invoke(t298184, NM(638), SITE(201853), t298185, uint32_t(6)); }); });
}
// hold 189819
Value w22853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t298228 = ({ const Value t298226 = ({ const Value t298225 = get(self, NM(473), SITE(201887)); !truthy(t298225) ? t298225 : get(get(self, NM(488), SITE(201888)), NM(2017), SITE(201889)); }); !truthy(t298226) ? t298226 : get(get(self, NM(186), SITE(201890)), NM(3865), SITE(201891)); }); !truthy(t298228) ? t298228 : Value((!truthy(get(self, NM(456), SITE(201892))) || ({ Value t298227 = get(self, NM(4), SITE(201893)); !equal(t298227, get(get(self, NM(186), SITE(201894)), NM(3865), SITE(201895))); }))); }))) {
{
(void)({ const Value t298229 = get(get(self, NM(186), SITE(201896)), NM(3865), SITE(201897)); set(self, NM(4), t298229, SITE(201898)); t298229; });
(void)({ const Value t298230 = global(NM(422), SITE(201899)); set(self, NM(2825), t298230, SITE(201900)); t298230; });
(void)({ const Value t298231 = null; set(self, NM(456), t298231, SITE(201901)); t298231; });
(void)({ const Value t298232 = self; invoke(t298232, NM(451), SITE(201902), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// SHED 190389
Value w22915(const Call& c) { (void)c;     Value wet7_122046 = c[0]; 
return made(SHAPE(3131), {listed({Value(3.3), Value(2.46), Value(0.26), Value(2.0)}), Value(6.1), Value(0.5), (truthy(wet7_122046) ? listed({Value(142.0), Value(140.0), Value(146.0)}) : listed({Value(176.0), Value(166.0), Value(152.0)})), listed({listed({Value(3.3), Value(1.7), Value(2.9), Value(2.1), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.55)}), listed({Value(0.95), Value(1.1), Value(1.2), Value(1.4), (truthy(wet7_122046) ? listed({Value(160.0), Value(180.0), Value(200.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)})), Value(0.3)})}), (truthy(wet7_122046) ? listed({listed({Value(0.0), TX(12055), Value((-12.0)), Value(0.2), Value(0.6)}), listed({Value(5.0), TX(1968), Value((-18.0)), Value(0.2), Value(0.9)})}) : listed({listed({Value(0.8), TX(4709), Value((-10.0)), Value(0.6)}), listed({Value(3.0), TX(18188), Value((-18.0)), Value(0.1), Value(0.8)})})), Value(function(w22916, "back", 3, {wet7_122046}, 2)), Value(function(w22917, "live", 3, {wet7_122046}, 2)), Value(function(w22919, "over", 1, {}, 2))});
}
// function 190730
Value w22973(const Call& c) { (void)c;   const Value q3_122190 = c.fn->held_()[0];  Value p2_122192 = c[0]; 
(void)({ const Value t299245 = p2_122192; ({ const Value t299246[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(18261)}; invoke(t299245, NM(61), SITE(202440), t299246, uint32_t(5)); }); });
if (!equal(get(q3_122190, NM(1137), SITE(202441)), TX(4247))) {
(void)({ const Value t299247 = p2_122192; ({ const Value t299248[] = {Value(0.5), Value(1.05), Value(function(w22974, "", 1, {}, 2))}; invoke(t299247, NM(638), SITE(202442), t299248, uint32_t(3)); }); });
}
if (equal(get(q3_122190, NM(1137), SITE(202443)), TX(2330))) {
{
(void)({ const Value t299249 = p2_122192; ({ const Value t299250[] = {Value(0.09), Value(1.42), Value(0.68), Value(0.28), TX(18142)}; invoke(t299249, NM(61), SITE(202444), t299250, uint32_t(5)); }); });
(void)({ const Value t299251 = p2_122192; ({ const Value t299252[] = {TX(18268), Value(0.43), Value(1.49), Value(0.17), TX(4133)}; invoke(t299251, NM(174), SITE(202445), t299252, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t299255 = ({ const Value t299253 = q3_122190; ({ const Value t299254[] = {TX(2300), TX(2330)}; invoke(t299253, NM(4479), SITE(202446), t299254, uint32_t(2)); }); }); !truthy(t299255) ? t299255 : Value(!equal(get(q3_122190, NM(1137), SITE(202447)), TX(2330))); }))) {
(void)({ const Value t299256 = p2_122192; ({ const Value t299257[] = {Value(1.55), Value(1.05), Value(function(w22975, "", 1, {}, 2))}; invoke(t299256, NM(638), SITE(202448), t299257, uint32_t(3)); }); });
}
return undefined;
}
// over 190788
Value w22985(const Call& c) { (void)c;     Value p_122214 = c[0]; 
return ({ const Value t299310 = p_122214; ({ const Value t299311[] = {Value(4.25), Value(2.3), Value(1.0), listed({Value(255.0), Value(170.0), Value(60.0)}), Value(0.25)}; invoke(t299310, NM(470), SITE(202470), t299311, uint32_t(5)); }); });
}
// over 191259
Value w23064(const Call& c) { (void)c;     Value p_122396 = c[0]; 
for (Walk t299938(listed({Value(4.4), Value(6.6)})); t299938.next();) { Value a2_122397 = t299938.now();
(void)({ const Value t299939 = p_122396; ({ const Value t299940[] = {add(a2_122397, Value(0.53)), Value(2.95), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.6)}; invoke(t299939, NM(470), SITE(202729), t299940, uint32_t(5)); }); });
}
(void)({ const Value t299941 = p_122396; ({ const Value t299942[] = {Value(1.75), Value(2.8), Value(1.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.35)}; invoke(t299941, NM(470), SITE(202730), t299942, uint32_t(5)); }); });
return undefined;
}
// live 191930
Value w23198(const Call& c) { Globals& G = *now_; (void)c;     Value p_122818 = c[0]; Value t_122819 = c[1]; Value q3_122820 = c[2]; 
double y_122821 = (num(get(q3_122820, NM(552), SITE(203209))) / 2.0);
{ double i_122822 = 0.0;
for (; (i_122822 < 16.0); (i_122822 = (i_122822 + 1.0))) {
{
double a2_122823 = ((-0.04) + (i_122822 * 0.062)); double b_122824 = (((y_122821 + 0.22) + (0.012 * num(({ const Value t300960[] = {Value((i_122822 * 1.7))}; call(G.sin12_6625, undefined, t300960, uint32_t(1)); })))) - (((a2_122823 > 0.4) && (a2_122823 < 0.56)) ? 0.0 : 0.0));
(void)({ const Value t300961 = p_122818; ({ const Value t300962[] = {Value(a2_122823), Value(b_122824), Value(0.036), Value((truthy(Jmod(i_122822, 2.0)) ? 0.008 : 0.015)), Value(0.0), G.INK22_6622, Value(0.013)}; invoke(t300961, NM(472), SITE(203210), t300962, uint32_t(7)); }); });
(void)({ const Value t300963 = p_122818; ({ const Value t300964[] = {Value(a2_122823), Value(b_122824), Value(0.036), Value((truthy(Jmod(i_122822, 2.0)) ? 0.008 : 0.015)), Value(0.0), TX(4354), Value(0.008)}; invoke(t300963, NM(472), SITE(203211), t300964, uint32_t(7)); }); });
}
} }
(void)({ double t300967 = (0.72 - (0.02 * num(({ const Value t300965[] = {q3_122820, t_122819, Value(0.4), Value(1.2)}; call(G.since2_6671, undefined, t300965, uint32_t(4)); })))); f6786(p_122818, TX(929), Value(t300967), Value((y_122821 - 0.09)), Value((-0.42)), 1.0, ({ Obj* t300966 = object(2); copyInto(t300966, get(G.CUFF_6675, NM(4341), SITE(203212))); t300966->put(NM(370), Value((-1.0))); Value{t300966}; })); });
(void)({ const Value t300968 = p_122818; ({ const Value t300969[] = {Value((0.18 + (0.02 * num(({ const Value t300970[] = {Value((num(t_122819) * 0.4))}; call(G.sin12_6625, undefined, t300970, uint32_t(1)); }))))), Value((y_122821 - 0.2)), Value(0.008), Value(0.005), TX(5700), Value(0.0)}; invoke(t300968, NM(472), SITE(203213), t300969, uint32_t(6)); }); });
return undefined;
}
// live 192031
Value w23216(const Call& c) { Globals& G = *now_; (void)c;     Value p_122877 = c[0]; Value t_122878 = c[1]; Value q3_122879 = c[2]; 
double y_122880 = (num(get(q3_122879, NM(552), SITE(203274))) / 2.0); double d_122881 = (0.005 * num(({ const Value t301098[] = {Value((num(t_122878) * 1.1))}; call(G.sin12_6625, undefined, t301098, uint32_t(1)); }))); double out10_122882 = (equal(get(q3_122879, NM(1137), SITE(203275)), TX(3059)) ? (num(({ const Value t301099[] = {({ const Value t301100[] = {q3_122879, t_122878}; call(G.now4_6672, undefined, t301100, uint32_t(2)); }), Value(0.1), Value(0.8)}; call(G.st5_6524, undefined, t301099, uint32_t(3)); })) * 0.12) : 0.0);
(void)f6786(p_122877, TX(929), Value((0.1 - out10_122882)), Value(((y_122880 - 0.08) + d_122881)), Value(0.3), 1.0, get(G.CUFF_6675, NM(2231), SITE(203276)));
(void)f6786(p_122877, TX(577), Value((0.78 + out10_122882)), Value((y_122880 + 0.1)), Value(0.25), 0.95, ({ Obj* t301101 = object(2); copyInto(t301101, get(G.CUFF_6675, NM(3748), SITE(203277))); t301101->put(NM(370), Value((-1.0))); Value{t301101}; }));
(void)f6786(p_122877, TX(4985), Value((0.76 + out10_122882)), Value((y_122880 - 0.19)), Value((-0.1)), 0.95, ({ Obj* t301102 = object(2); copyInto(t301102, get(G.CUFF_6675, NM(2495), SITE(203278))); t301102->put(NM(370), Value((-1.0))); Value{t301102}; }));
(void)({ const Value t301103[] = {p_122877, Value((0.665 + (out10_122882 * 0.8))), Value((y_122880 - 0.24)), TX(4166), Value(0.8)}; call(G.MUG_6683, undefined, t301103, uint32_t(5)); });
(void)({ const Value t301104 = p_122877; ({ const Value t301105[] = {Value((0.4 + (0.11 * num(({ const Value t301106[] = {Value((num(t_122878) * 1.7))}; call(G.cos11_6626, undefined, t301106, uint32_t(1)); }))))), Value((y_122880 + (0.1 * num(({ const Value t301107[] = {Value((num(t_122878) * 2.3))}; call(G.sin12_6625, undefined, t301107, uint32_t(1)); }))))), Value(0.02), Value(0.012), TX(18578), Value(0.0)}; invoke(t301104, NM(472), SITE(203279), t301105, uint32_t(6)); }); });
(void)({ const Value t301108[] = {p_122877, t_122878, Value(0.42), Value((y_122880 + 0.05)), Value(0.11), Value(0.7)}; call(G.moth_6619, undefined, t301108, uint32_t(6)); });
return undefined;
}
// function 192265
Value w23271(const Call& c) { Globals& G = *now_; (void)c;     Value p3_123045 = c[0]; 
(void)({ const Value t301464 = p3_123045; ({ const Value t301465[] = {Value(0.0), Value((-0.022)), Value(0.024), TX(17395), G.INK22_6622, Value(0.002)}; invoke(t301464, NM(171), SITE(203450), t301465, uint32_t(6)); }); });
(void)({ const Value t301466 = p3_123045; ({ const Value t301467[] = {Value(0.0), Value((-0.016)), Value(0.007), TX(18628), G.INK22_6622, Value(0.001)}; invoke(t301466, NM(171), SITE(203451), t301467, uint32_t(6)); }); });
(void)({ const Value t301468 = p3_123045; ({ const Value t301469[] = {listed({listed({Value((-0.008)), Value((-0.044))}), listed({Value(0.008), Value((-0.044))}), listed({Value(0.008), Value((-0.118))}), listed({Value(0.0), Value((-0.126))}), listed({Value((-0.008)), Value((-0.118))})}), TX(17395), G.INK22_6622, Value(0.0018)}; invoke(t301468, NM(124), SITE(203452), t301469, uint32_t(4)); }); });
for (Walk t301470(listed({Value((-0.075)), Value((-0.092)), Value((-0.106))})); t301470.next();) { Value b_123046 = t301470.now();
(void)({ const Value t301471 = p3_123045; ({ const Value t301472[] = {listed({listed({Value(0.008), b_123046}), listed({Value(0.016), Value((num(b_123046) - 0.004))}), listed({Value(0.008), Value((num(b_123046) - 0.009))})}), TX(17395), G.INK22_6622, Value(0.0014)}; invoke(t301471, NM(124), SITE(203453), t301472, uint32_t(4)); }); });
}
return undefined;
}
// who 192797
Value w23361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_123292 = c[0]; Value k_123293 = c[1]; 
Value h4_123294 = get(self, NM(140), SITE(204287));
return glue({TX(18713), get(p_123292, NM(532), SITE(204288)), TX(18714), k_123293, TX(18715), ({ const Value t302306[] = {get(get(p_123292, NM(425), SITE(204289)), NM(91), SITE(204290))}; call(h4_123294, undefined, t302306, uint32_t(1)); }), TX(14835), ({ const Value t302307[] = {({ const Value t302308[] = {get(p_123292, NM(532), SITE(204291))}; call(G.carName_5773, undefined, t302308, uint32_t(1)); })}; call(h4_123294, undefined, t302307, uint32_t(1)); }), (truthy(get(p_123292, NM(717), SITE(204295))) ? glue({TX(2835), ({ const Value t302309[] = {({ const Value t302312 = ({ const Value t302310 = get(p_123292, NM(717), SITE(204292)); ({ const Value t302311[] = {TX(18716), TX(2)}; invoke(t302310, NM(1662), SITE(204293), t302311, uint32_t(2)); }); }); ({ const Value t302313[] = {TX(2877), TX(18717)}; invoke(t302312, NM(1662), SITE(204294), t302313, uint32_t(2)); }); })}; call(h4_123294, undefined, t302309, uint32_t(1)); })}) : TX(2)), TX(18718), ({ const Value t302314[] = {get(get(p_123292, NM(425), SITE(204296)), NM(49), SITE(204297))}; call(h4_123294, undefined, t302314, uint32_t(1)); }), TX(18719)});
}
// frame 194012
Value w23565(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_123868 = c[0]; 
if (truthy(get(get(self, NM(547), SITE(205562)), NM(1167), SITE(205563)))) {
return undefined;
}
if (truthy(get(get(self, NM(744), SITE(205564)), NM(220), SITE(205565)))) {
(void)({ const Value t303979 = get(self, NM(744), SITE(205566)); ({ const Value t303980[] = {dt_123868}; invoke(t303979, NM(386), SITE(205567), t303980, uint32_t(1)); }); });
} else {
if (truthy(get(get(self, NM(2251), SITE(205568)), NM(220), SITE(205569)))) {
(void)({ const Value t303981 = get(self, NM(2251), SITE(205570)); ({ const Value t303982[] = {dt_123868}; invoke(t303981, NM(386), SITE(205571), t303982, uint32_t(1)); }); });
} else {
if (!truthy(get(self, NM(103), SITE(205572)))) {
(void)({ const Value t303983 = get(self, NM(4493), SITE(205573)); ({ const Value t303984[] = {dt_123868}; invoke(t303983, NM(386), SITE(205574), t303984, uint32_t(1)); }); });
} else {
{
(void)({ const Value t303985 = get(self, NM(1899), SITE(205575)); ({ const Value t303986[] = {dt_123868}; invoke(t303985, NM(386), SITE(205576), t303986, uint32_t(1)); }); });
(void)({ const Value t303987 = get(self, NM(101), SITE(205577)); ({ const Value t303988[] = {dt_123868}; invoke(t303987, NM(386), SITE(205578), t303988, uint32_t(1)); }); });
if (truthy(({ const Value t303989 = get(get(self, NM(1899), SITE(205579)), NM(1141), SITE(205580)); !truthy(t303989) ? t303989 : get(get(get(self, NM(1899), SITE(205581)), NM(488), SITE(205582)), NM(2017), SITE(205583)); }))) {
(void)({ const Value t303990 = get(self, NM(219), SITE(205584)); invoke(t303990, NM(737), SITE(205585), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t303991 = get(self, NM(219), SITE(205586)); ({ const Value t303992[] = {dt_123868}; invoke(t303991, NM(386), SITE(205587), t303992, uint32_t(1)); }); });
}
(void)({ const Value t303993 = get(self, NM(778), SITE(205588)); ({ const Value t303994[] = {dt_123868}; invoke(t303993, NM(386), SITE(205589), t303994, uint32_t(1)); }); });
(void)({ const Value t303995 = get(self, NM(2251), SITE(205590)); ({ const Value t303996[] = {dt_123868}; invoke(t303995, NM(386), SITE(205591), t303996, uint32_t(1)); }); });
(void)({ const Value t303997 = get(self, NM(606), SITE(205592)); ({ const Value t303998[] = {dt_123868}; invoke(t303997, NM(386), SITE(205593), t303998, uint32_t(1)); }); });
}
}
}
}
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
// function 194163
Value w23642(const Call& c) { (void)c;     Value c2_124037 = c[0]; 
return get(c2_124037, NM(2191), SITE(206199));
}
// side8 194191
Value w23654(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_124053 = c.fn->held_()[0];  const Value t304654 = c[0]; needObject(t304654); Value i_124060 = get(t304654, NM(532), SITE(206252)); Value coat3_124061 = get(t304654, NM(1232), SITE(206253)); Value by3_124062 = get(t304654, NM(1633), SITE(206254)); Value name_124063 = c[1]; Value dial_124064 = c[2]; Value wait_124065 = c[3]; Value note2_124066 = c[4]; 
return glue({TX(14833), ({ const Value t304655[] = {made(SHAPE(3273), {i_124060, coat3_124061, by3_124062})}; call(G.pic3_6762, undefined, t304655, uint32_t(1)); }), TX(14165), ({ const Value t304656[] = {name_124063}; call(G.h3_6769, undefined, t304656, uint32_t(1)); }), TX(14835), ({ const Value t304657[] = {note2_124066}; call(G.h3_6769, undefined, t304657, uint32_t(1)); }), TX(66), (truthy(({ const Value t304660 = dial_124064; !truthy(t304660) ? t304660 : get(r4_124053, NM(2305), SITE(206256)); })) ? glue({TX(19039), ({ const Value t304658 = dial_124064; ({ const Value t304659[] = {Value(2.0)}; invoke(t304658, NM(437), SITE(206255), t304659, uint32_t(1)); }); }), TX(19040)}) : TX(2)), TX(17620), ({ const Value t304661[] = {wait_124065}; call(G.h3_6769, undefined, t304661, uint32_t(1)); }), TX(19041)});
}
// lasts2 194537
Value w23752(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(get(get(G.S43_6810, NM(2548), SITE(206869)), NM(685), SITE(206870))) ? (num(get(get(get(G.S43_6810, NM(1146), SITE(206866)), NM(1565), SITE(206867)), NM(1439), SITE(206868))) * 1.6) : 0.0));
}
// togLights 195724
Value w23868(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.noLamps_6949, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
(void)({ Value t306145 = G.lamps3_6948; ({ const bool t306144 = !truthy(get(G.lamps3_6948, NM(433), SITE(207683))); set(t306145, NM(2537), Value(t306144), SITE(207684)); t306144; }); });
(void)({ Value t306147 = G.lamps3_6948; ({ const double t306146 = num(get(G.lamps3_6948, NM(2537), SITE(207685))); set(t306147, NM(433), Value(t306146), SITE(207686)); t306146; }); });
(void)({ Value t306150 = G.lamps3_6948; ({ const bool t306149 = (!truthy(call(G.byHand_6941, undefined, nullptr, uint32_t(0))) && ({ Value t306148 = get(G.lamps3_6948, NM(2537), SITE(207687)); equal(t306148, get(G.lamps3_6948, NM(65), SITE(207688))); })); set(t306150, NM(1495), Value(t306149), SITE(207689)); t306149; }); });
(void)({ const Value t306151[] = {Value(15.0)}; call(G.buzz_6849, undefined, t306151, uint32_t(1)); });
(void)({ const Value t306152[] = {(truthy(get(G.lamps3_6948, NM(2537), SITE(207690))) ? TX(19269) : TX(19270)), TX(2), Value(1200.0)}; call(G.say4_8514, undefined, t306152, uint32_t(3)); });
return undefined;
}
// sound 196487
Value w24023(const Call& c) { Globals& G = *now_; (void)c;      

return glue({({ const Value t306959[] = {({ const Value t306960[] = {TX(19486), f24024(listed({listed({TX(5324), TX(19487)}), listed({TX(195), TX(19488)}), listed({TX(14436), TX(19489)}), listed({TX(1196), TX(19490)})})), (truthy(({ const Value t306962 = G.more7_7044; ({ const Value t306963[] = {TX(19505)}; invoke(t306962, NM(84), SITE(208445), t306963, uint32_t(1)); }); })) ? f24024(listed({listed({TX(3246), TX(19472)}), listed({TX(3063), TX(19491)}), listed({TX(3303), TX(19492)}), listed({TX(2785), TX(19493)}), listed({TX(1246), TX(19494)}), listed({TX(3077), TX(19495)}), listed({TX(19496), TX(19497)}), listed({TX(4898), TX(19498)}), listed({TX(594), TX(19499)}), listed({TX(778), TX(19500)}), listed({TX(4092), TX(19501)}), listed({TX(19502), TX(19503)}), listed({TX(1593), TX(19504)})})) : ({ const Value t306961[] = {TX(19505), TX(19506)}; call(G.unfold_7061, undefined, t306961, uint32_t(2)); }))}; call(G.group7_7062, undefined, t306960, uint32_t(3)); }), ({ Value t306967 = ({ const Value t306964[] = {TX(19507), call(G.talks_7070, undefined, nullptr, uint32_t(0))}; call(G.group7_7062, undefined, t306964, uint32_t(2)); }); add(t306967, ({ const Value t306965[] = {TX(16533), ({ const Value t306966[] = {TX(19508), TX(19509), listed({TX(19328), TX(19329)}), get(G.S43_6810, NM(2557), SITE(208446)), TX(19510)}; call(G.ask_7059, undefined, t306966, uint32_t(5)); })}; call(G.group7_7062, undefined, t306965, uint32_t(2)); })); })}; call(G.cols2_7063, undefined, t306959, uint32_t(2)); })});
}
// function 196493
Value w24027(const Call& c) { (void)c;     const Value t307015 = listOf(c[0]); Value k_124617 = element(t307015, 0.0); Value n3_124618 = element(t307015, 1.0); 
return listed({k_124617, n3_124618});
}
// doing 196501
Value w24033(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124623 = c[0]; 
return ({ Arr* t307027 = array(2); spread(t307027, ({ const Value t307030 = ({ const Value t307028 = G.ACTIONS_5629; ({ const Value t307029[] = {Value(function(w24034, "", 1, {c2_124623}, 2))}; invoke(t307028, NM(70), SITE(208519), t307029, uint32_t(1)); }); }); ({ const Value t307031[] = {Value(function(w24035, "", 1, {}, 2))}; invoke(t307030, NM(16), SITE(208520), t307031, uint32_t(1)); }); })); spread(t307027, ({ const Value t307034 = ({ const Value t307032 = G.ACTIONS_5629; ({ const Value t307033[] = {Value(function(w24036, "", 1, {c2_124623}, 2))}; invoke(t307032, NM(70), SITE(208521), t307033, uint32_t(1)); }); }); ({ const Value t307035[] = {Value(function(w24037, "", 1, {}, 2))}; invoke(t307034, NM(16), SITE(208522), t307035, uint32_t(1)); }); })); Value{t307027}; });
}
// function 196837
Value w24117(const Call& c) { Globals& G = *now_; (void)c;     const Value t307757 = listOf(c[0]); Value a2_124731 = element(t307757, 0.0); Value c2_124732 = element(t307757, 1.0); 
return listed({a2_124731, ({ const Value t307761 = ({ const Value t307759 = ({ const Value t307758[] = {c2_124732}; call(G.codes_5630, undefined, t307758, uint32_t(1)); }); ({ const Value t307760[] = {Value(function(w24118, "", 1, {}, 2))}; invoke(t307759, NM(70), SITE(209083), t307760, uint32_t(1)); }); }); invoke(t307761, NM(17), SITE(209084), nullptr, uint32_t(0)); })});
}
// function 197047
Value w24130(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t307782 = TX(5140); set(G.pick6_7139, NM(603), t307782, SITE(209121)); t307782; });
(void)call(G.keepPick_7140, undefined, nullptr, uint32_t(0));
(void)f6869(TX(3027), undefined);
return undefined;
}
// function 197301
Value w24185(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307898 = ({ const Value t307897 = get(G.S43_6810, NM(2558), SITE(209239)); !truthy(t307897) ? t307897 : get(G.host4_6791, NM(2220), SITE(209240)); }); truthy(t307898) ? t307898 : null; });
}
// aBoost 197958
Value w24314(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.off2_6962, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if ((equal(get(G.S43_6810, NM(1230), SITE(209696)), TX(52)) && equal(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(0.0)))) {
(void)call(G.aDown_6966, undefined, nullptr, uint32_t(0));
} else {
(void)f6858(Value(true));
}
return undefined;
}
// stuckIn 198161
Value w24323(const Call& c) { Globals& G = *now_; (void)c;     Value g_124944 = c[0]; 
return (truthy(({ const bool t308602 = ((!truthy(g_124944) || !truthy(get(G.S43_6810, NM(1878), SITE(209774)))) || !truthy(get(get(G.S43_6810, NM(2548), SITE(209775)), NM(4525), SITE(209776)))); t308602 ? Value(t308602) : get(get(G.S43_6810, NM(1146), SITE(209777)), NM(411), SITE(209778)); })) ? TX(2) : (truthy(({ const bool t308601 = equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(0.0)); t308601 ? Value(t308601) : ({ const Value t308600 = ({ const bool t308599 = equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(1.0)); !t308599 ? Value(t308599) : get(get(G.S43_6810, NM(2548), SITE(209770)), NM(1840), SITE(209771)); }); !truthy(t308600) ? t308600 : Value(!equal(get(get(G.S43_6810, NM(1146), SITE(209772)), NM(4550), SITE(209773)), TX(14676))); }); })) ? TX(2) : ((equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(1.0)) || equal(get(get(G.S43_6810, NM(1146), SITE(209768)), NM(4550), SITE(209769)), TX(14676))) ? TX(19831) : (less(get(G.S43_6810, NM(2152), SITE(209767)), Value(0.6), 0) ? TX(19832) : TX(2)))));
}
// function 198594
Value w24334(const Call& c) { Globals& G = *now_; (void)c;     Value e_124971 = c[0]; 
Value l_124972 = ({ const Value t308705 = get(e_124971, NM(677), SITE(209891)); truthy(t308705) ? t308705 : Value(0.0); }); Value k_124973 = element(listed({Value(1.0), Value(0.86), Value(0.74), Value(0.62)}), l_124972);
(void)({ const Value t308706[] = {get(G.WARM_37, NM(2177), SITE(209893))}; call(global(NM(1335), SITE(209892)), undefined, t308706, uint32_t(1)); });
if (less(k_124973, get(G.WARM_37, NM(152), SITE(209894)), 2)) {
(void)({ const Value t308707 = k_124973; set(G.WARM_37, NM(152), t308707, SITE(209895)); t308707; });
} else {
(void)({ Value t308710 = G.WARM_37; ({ const Value t308709 = ({ const Value t308708[] = {Value(function(w24335, "", 0, {k_124973}, 2)), Value(60000.0)}; call(global(NM(223), SITE(209896)), undefined, t308708, uint32_t(2)); }); set(t308710, NM(2177), t308709, SITE(209897)); t308709; }); });
}
return undefined;
}
// coat 198948
Value w24352(const Call& c) { Globals& G = *now_; (void)c;     Value i_124994 = c[0]; 
return ({ const Value t308792 = element(({ const Value t308789 = G.store4_5170; ({ const Value t308790[] = {TX(528), Value(object())}; invoke(t308789, NM(75), SITE(210000), t308790, uint32_t(2)); }); }), i_124994); !t308792.none() ? t308792 : ({ const Value t308791[] = {i_124994}; call(G.first_380, undefined, t308791, uint32_t(1)); }); });
}
void endOf24() {}
extern const Place PLACES24[] = {{(const void*)f64, "loads.js:32 strap"},
{(const void*)w121, "traffic.js:350 function"},
{(const void*)w126, "traffic.js:376 function"},
{(const void*)f154, "carlines.js:75 lean"},
{(const void*)w167, "carforms.js:385 function"},
{(const void*)f256, "carart.js:1381 meet2"},
{(const void*)f259, "carart.js:1393 opened"},
{(const void*)f545, "alpsview.js:27 Y"},
{(const void*)f575, "germanyland.js:81 hut2"}, {(const void*)w575, "germanyland.js:81 hut2"},
{(const void*)w591, "germanyland.js:128 function"},
{(const void*)w606, "bends.js:12 function"},
{(const void*)f695, "road.js:23 order3"},
{(const void*)w792, "roadkit.js:58 function"},
{(const void*)w889, "roadcars.js:75 function"},
{(const void*)f963, "figure.js:156 put7"},
{(const void*)w1055, "figure.js:212 mic"},
{(const void*)f1093, "fauna.js:154 neck"},
{(const void*)w1157, "wildkin.js:65 function"},
{(const void*)w1256, "roadstop.js:34 see"},
{(const void*)g1342, "stationlocal.js:50 function"}, {(const void*)w1342, "stationlocal.js:50 function"},
{(const void*)w1376, "stationlocal.js:69 n"},
{(const void*)g1447, "stationlocal.js:116 function"}, {(const void*)w1447, "stationlocal.js:116 function"},
{(const void*)w1465, "stationlocal.js:125 function"},
{(const void*)w1560, "stationwild.js:19 function"},
{(const void*)w1607, "stationwild.js:39 function"},
{(const void*)w1661, "stationwild.js:60 function"},
{(const void*)g1867, "stationmoon.js:25 function"}, {(const void*)w1867, "stationmoon.js:25 function"},
{(const void*)w1871, "stationmoon.js:25 function"},
{(const void*)w1890, "stationmoon.js:31 function"},
{(const void*)f2001, "clouds.js:213 heaven"},
{(const void*)f2034, "weather.js:249 hourAt"},
{(const void*)f2253, "light.js:126 put7"},
{(const void*)w2616, "roadview.js:218 function"},
{(const void*)w2729, "roadview.js:949 function"},
{(const void*)f2741, "roadview.js:967 G23"},
{(const void*)w2767, "alpsland.js:78 function"},
{(const void*)f2826, "nevadaview.js:314 h4"},
{(const void*)f2871, "nevadaland.js:70 r4"},
{(const void*)w2957, "nevadacity.js:132 function"},
{(const void*)f2978, "nevadacity.js:160 hid"}, {(const void*)w2978, "nevadacity.js:160 hid"},
{(const void*)w3152, "asiaview.js:197 function"},
{(const void*)f3162, "asiaview.js:419 under13"},
{(const void*)f3265, "africaplaces.js:108 r4"}, {(const void*)w3265, "africaplaces.js:108 r4"},
{(const void*)f3583, "mooncity.js:197 warmUp"},
{(const void*)w3666, "moonlockview.js:67 function"},
{(const void*)f3684, "moonlockview.js:105 edgeOf2"},
{(const void*)f3725, "dreamview.js:39 el2"},
{(const void*)f3745, "dreamview.js:98 lattice"},
{(const void*)w3809, "japantokyo.js:13 function"},
{(const void*)f3960, "japantowns.js:45 bathhouse"},
{(const void*)f3970, "japansights.js:42 plaza"}, {(const void*)w3970, "japansights.js:42 plaza"},
{(const void*)f3982, "japansights.js:59 templegate"}, {(const void*)w3982, "japansights.js:59 templegate"},
{(const void*)f4092, "bridges.js:10 marks2"},
{(const void*)w4195, "earth.js:93 function"},
{(const void*)f4232, "gorge.js:41 r4"}, {(const void*)w4232, "gorge.js:41 r4"},
{(const void*)w4261, "gorge.js:84 function"},
{(const void*)w4355, "roofs.js:129 function"},
{(const void*)f4563, "stop.js:61 frost"},
{(const void*)f4731, "houses.js:15 settle"},
{(const void*)f4738, "houses.js:22 slope2"},
{(const void*)f4866, "meet.js:82 dim15"},
{(const void*)f4916, "gate.js:40 t"},
{(const void*)f4960, "skyline.js:12 horizon"},
{(const void*)w4961, "skyline.js:14 function"},
{(const void*)w5056, "solid.js:8 wing"},
{(const void*)f5138, "solid.js:71 hub2"},
{(const void*)w5189, "solid.js:88 function"},
{(const void*)f5427, "rival.js:12 D11"},
{(const void*)f5507, "board.js:79 Y"},
{(const void*)w5513, "board.js:122 function"},
{(const void*)w5556, "builder.js:28 function"},
{(const void*)w5569, "builder.js:76 function"},
{(const void*)f5603, "builder.js:14 next3"},
{(const void*)w5627, "builder.js:40 engine"},
{(const void*)f5649, "builder.js:59 restOf"},
{(const void*)w5668, "builder.js:135 function"},
{(const void*)f5682, "story.js:564 week2"}, {(const void*)w5682, "story.js:564 week2"},
{(const void*)f5692, "story.js:577 known5"}, {(const void*)w5692, "story.js:577 known5"},
{(const void*)f5695, "story.js:531 ctx"}, {(const void*)w5695, "story.js:531 ctx"},
{(const void*)f5700, "story.js:537 waiting"}, {(const void*)w5700, "story.js:537 waiting"},
{(const void*)w5739, "careerroad.js:37 enter"},
{(const void*)w5817, "career.js:371 function"},
{(const void*)w6038, "shoprudy.js:25 function"},
{(const void*)w6044, "shoprudy.js:31 function"},
{(const void*)w6045, "shoprudy.js:31 function"},
{(const void*)f6090, "shoprudy.js:56 planks"}, {(const void*)w6090, "shoprudy.js:56 planks"},
{(const void*)w6154, "shopollie.js:20 function"},
{(const void*)w6207, "shopollie.js:131 function"},
{(const void*)f6227, "shopollie.js:168 act3"}, {(const void*)w6227, "shopollie.js:168 act3"},
{(const void*)f6454, "shopshed.js:237 x"},
{(const void*)w6526, "shopshed.js:301 function"},
{(const void*)f6529, "shoppaint.js:10 passes"},
{(const void*)w6569, "shopacts.js:39 function"},
{(const void*)w6639, "shopacts.js:147 at"},
{(const void*)w6666, "shopvoice.js:22 function"},
{(const void*)w6693, "shopdeal.js:77 function"},
{(const void*)w6768, "shopfilm.js:52 function"},
{(const void*)f6854, "main.js:224 at19"},
{(const void*)w7033, "draw.js:193 suits"},
{(const void*)w7188, "dials2.js:57 live"},
{(const void*)w7207, "dials2.js:105 back"},
{(const void*)f7221, "dials2.js:152 cut3"},
{(const void*)w7263, "dials2.js:264 live"},
{(const void*)w7271, "dials2.js:287 live"},
{(const void*)w7296, "dials2.js:344 max"},
{(const void*)w7309, "dials2.js:374 function"},
{(const void*)w7331, "dials2.js:418 back"},
{(const void*)w7357, "dials.js:6 clamp2"},
{(const void*)w7451, "dials.js:161 back"},
{(const void*)w7555, "dials.js:396 function"},
{(const void*)w7565, "dials.js:408 live"},
{(const void*)w7569, "dials.js:411 function"},
{(const void*)w7624, "dials.js:486 constructor"},
{(const void*)w7629, "dials.js:499 quiet"},
{(const void*)w7646, "dials.js:551 function"},
{(const void*)w7675, "clocks.js:8 blend"},
{(const void*)w7751, "clocks.js:227 function"},
{(const void*)w7921, "motion.js:48 step"},
{(const void*)w8134, "traffic.js:132 over"},
{(const void*)w8434, "traffic.js:658 first"},
{(const void*)w8452, "traffic.js:672 first"},
{(const void*)w8553, "bodylight.js:11 blur"},
{(const void*)w8658, "carart.js:1470 function"},
{(const void*)w8682, "carart.js:1497 lowOf"},
{(const void*)w8734, "young.js:35 tube4"},
{(const void*)w8827, "bikes.js:98 function"},
{(const void*)w8917, "street.js:532 dash"},
{(const void*)w8982, "icons.js:520 rear"},
{(const void*)w9133, "hoods.js:5 N3"},
{(const void*)w9209, "hoods.js:107 draw"},
{(const void*)w9360, "blades.js:29 constructor"},
{(const void*)w9523, "germanyview.js:128 strandkorb"},
{(const void*)f9553, "germanchurches.js:62 age2"},
{(const void*)w9585, "germanydom.js:54 r"},
{(const void*)w9707, "germanystation.js:26 function"},
{(const void*)f9766, "alpsview.js:33 Y"},
{(const void*)w9809, "alpsview.js:80 function"},
{(const void*)w9877, "window.js:6 function"},
{(const void*)w9883, "germanysights.js:7 chimney"},
{(const void*)w9887, "germanysights.js:14 skirt"},
{(const void*)w10006, "germanyland.js:59 quay"},
{(const void*)w10091, "germanylittles.js:28 quayanglers"},
{(const void*)w10104, "germanylittles.js:54 hayracks"},
{(const void*)w10125, "germanylittles.js:91 function"},
{(const void*)w10154, "europe.js:23 birch"},
{(const void*)w10374, "roadlean.js:8 two5"},
{(const void*)w10392, "roadfine.js:42 steers"},
{(const void*)w10473, "roadhorn.js:66 soon2"},
{(const void*)w10500, "roadfast.js:46 hunt"},
{(const void*)w10562, "roadyard.js:86 function"},
{(const void*)f10796, "traffic.js:49 same"}, {(const void*)w10796, "traffic.js:49 same"},
{(const void*)w10861, "massif.js:17 isMassif"},
{(const void*)w10866, "townlight.js:17 key_"},
{(const void*)w11060, "figure.js:83 shoulder"},
{(const void*)w11145, "wildkin.js:9 function"},
{(const void*)w11146, "wildkin.js:11 furry"},
{(const void*)w11150, "wildkin.js:89 at6"},
{(const void*)w11174, "roadbeasts.js:63 own4"},
{(const void*)w11289, "roadstop.js:113 step"},
{(const void*)f11306, "roadstop.js:134 at19"},
{(const void*)w11308, "roadstop.js:134 function"},
{(const void*)w11316, "roadstop.js:148 move"},
{(const void*)w11373, "stationlocal.js:37 function"},
{(const void*)g11410, "stationplays.js:75 function"}, {(const void*)w11410, "stationplays.js:75 function"},
{(const void*)g11419, "stationplays.js:82 function"}, {(const void*)w11419, "stationplays.js:82 function"},
{(const void*)g11553, "stationlife.js:100 until"}, {(const void*)w11553, "stationlife.js:100 until"},
{(const void*)f11579, "stationlife.js:115 shut3"},
{(const void*)w11593, "stationlife.js:145 table"},
{(const void*)w11631, "stationlife.js:183 spot"},
{(const void*)w11844, "shopthings.js:1 ease"},
{(const void*)w11863, "shopthings.js:1 pan"},
{(const void*)w11921, "cloudpaint.js:168 function"},
{(const void*)w11950, "skylight.js:7 place2"},
{(const void*)w11953, "clouds.js:50 day_"},
{(const void*)w12014, "weather.js:92 course"},
{(const void*)w12079, "wild.js:69 parasol"},
{(const void*)w12085, "wild.js:77 h"},
{(const void*)w12131, "wild.js:149 swarm"},
{(const void*)w12195, "weatherview.js:177 stones"},
{(const void*)w12204, "shopthings.js:19 constructor"},
{(const void*)w12322, "shopwrecks.js:67 function"},
{(const void*)w12445, "light.js:18 rgb7"},
{(const void*)w12500, "roadview.js:70 firm"},
{(const void*)w12522, "roadview.js:128 function"},
{(const void*)w12543, "roadview.js:153 function"},
{(const void*)f12721, "alpsland.js:41 high4"},
{(const void*)w12767, "alpslittles.js:4 out4"},
{(const void*)w12797, "alpslittles.js:49 cowfight"},
{(const void*)w12808, "alpslittles.js:66 kerbstones"},
{(const void*)w12868, "nevadaview.js:20 tube5"},
{(const void*)w12892, "nevadaview.js:46 function"},
{(const void*)w12897, "nevadaview.js:46 paloverde"},
{(const void*)w13108, "nevadaregions.js:12 species"},
{(const void*)w13222, "nevadasights.js:81 function"},
{(const void*)w13378, "nevadalittles.js:104 lakeanglers"},
{(const void*)w13538, "africaplants.js:3 many2"},
{(const void*)w13576, "africaplants.js:35 camel"},
{(const void*)w13586, "africaplants.js:35 function"},
{(const void*)w13721, "africaview.js:7 at9"},
{(const void*)w13727, "africaview.js:13 flatWater"},
{(const void*)w13744, "africaview.js:30 function"},
{(const void*)w13842, "stalls.js:23 function"},
{(const void*)w13856, "africamarket.js:12 bananas"},
{(const void*)w13979, "asiaview.js:65 fern"},
{(const void*)f14017, "asiaview.js:249 w"},
{(const void*)f14342, "africaplaces.js:215 up6"},
{(const void*)w14357, "africaplaces.js:237 backhouse"},
{(const void*)w14446, "asiabazaar.js:23 function"},
{(const void*)w14473, "asiabazaar.js:53 function"},
{(const void*)w14483, "asiabazaar.js:63 P03"},
{(const void*)w14484, "asiabazaar.js:66 phsar"},
{(const void*)w14491, "asiabazaar.js:75 tapthe"},
{(const void*)w14521, "asia.js:34 in"},
{(const void*)w14576, "floridaview.js:30 function"},
{(const void*)w14585, "floridaview.js:45 add5"},
{(const void*)w14632, "floridaview.js:184 chickees"},
{(const void*)w14643, "floridaview.js:196 watertank"},
{(const void*)w14703, "floridaview.js:264 gatorswim"},
{(const void*)w14704, "floridaview.js:265 turtlelog"},
{(const void*)w14705, "floridaview.js:266 whitebirds"},
{(const void*)w14801, "floridaplaces.js:165 function"},
{(const void*)w14845, "floridaplaces.js:209 function"},
{(const void*)w14869, "floridaplaces.js:233 function"},
{(const void*)w14929, "floridacity.js:7 kindOf6"},
{(const void*)f14930, "floridacity.js:7 park4"},
{(const void*)w15000, "florida.js:76 function"},
{(const void*)w15035, "moonlock.js:24 ends3"},
{(const void*)w15077, "moonstamp.js:16 box"},
{(const void*)w15111, "moonstamp.js:72 tank"},
{(const void*)w15187, "moontown.js:90 chess"},
{(const void*)w15190, "moontown.js:93 painter"},
{(const void*)w15223, "mooncity.js:10 tramsAt"},
{(const void*)w15250, "mooncity.js:87 PLANTER"},
{(const void*)w15307, "moonlockview.js:15 ribs"},
{(const void*)w15311, "moonlockview.js:20 vents"},
{(const void*)w15526, "japankit.js:19 crop2"},
{(const void*)w15577, "japankit.js:105 function"},
{(const void*)w15702, "japanplaces.js:40 function"},
{(const void*)w15729, "japanplaces.js:68 brewery"},
{(const void*)w15773, "japanlittles.js:18 tint"},
{(const void*)w15836, "japanlittles.js:90 function"},
{(const void*)w15870, "japanlittles.js:126 greensign"},
{(const void*)w15942, "japan.js:15 bay2"},
{(const void*)w15971, "japan.js:91 function"},
{(const void*)w15981, "track.js:15 true"},
{(const void*)w16034, "stamps.js:27 function"},
{(const void*)w16093, "earth.js:35 far_"},
{(const void*)w16110, "gorge.js:34 young"},
{(const void*)w16156, "roofs.js:65 function"},
{(const void*)w16251, "borewall.js:4 mixc9"},
{(const void*)w16267, "sites.js:26 side"},
{(const void*)w16299, "sites.js:69 function"},
{(const void*)w16364, "sites.js:147 cloth"},
{(const void*)w16457, "backs.js:7 florida"},
{(const void*)w16468, "close.js:13 shade"},
{(const void*)w16542, "moon.js:65 ARC"},
{(const void*)f16612, "moon.js:126 stopNear"}, {(const void*)w16612, "moon.js:126 stopNear"},
{(const void*)w16634, "moon.js:138 ground"},
{(const void*)w16776, "form3.js:7 area5"},
{(const void*)w16779, "form3.js:9 function"},
{(const void*)w16798, "form3.js:93 hull5"},
{(const void*)w16822, "houses.js:8 function"},
{(const void*)w16870, "loose.js:40 constructor"},
{(const void*)w16967, "scene.js:83 stake"},
{(const void*)w17029, "scene.js:191 function"},
{(const void*)w17037, "scene.js:196 function"},
{(const void*)w17142, "scene.js:288 back"},
{(const void*)w17190, "scene.js:342 crowned"},
{(const void*)w17195, "scene.js:348 function"},
{(const void*)w17207, "scene.js:367 function"},
{(const void*)w17221, "scene.js:376 function"},
{(const void*)w17364, "solid.js:4 hex8"},
{(const void*)w17393, "out.js:20 loft"},
{(const void*)w17399, "out.js:26 box"},
{(const void*)w17410, "out.js:40 hump"},
{(const void*)w17605, "yard.js:31 on14"},
{(const void*)w17706, "hall.js:10 function"},
{(const void*)w17713, "view.js:8 constructor"},
{(const void*)w17754, "view.js:71 function"},
{(const void*)w17761, "view.js:80 function"},
{(const void*)w17896, "glass.js:48 flake"},
{(const void*)w17927, "crash.js:1 pane"},
{(const void*)w17992, "scene.js:182 clip"},
{(const void*)w18007, "scene.js:258 function"},
{(const void*)w18016, "scene.js:287 busy"},
{(const void*)w18050, "scene.js:405 fetchCap"},
{(const void*)w18168, "ride.js:6 scaleOf"},
{(const void*)w18224, "strip.js:24 function"},
{(const void*)w18293, "profile.js:13 function"},
{(const void*)f18354, "garage.js:76 n3"},
{(const void*)w18360, "garage.js:86 function"},
{(const void*)w18376, "rival.js:19 crossing"},
{(const void*)w18422, "manual.js:10 tyre3"},
{(const void*)w18486, "rivals.js:132 reach"},
{(const void*)w18561, "evening.js:115 slip"},
{(const void*)w18567, "crowd.js:24 db"},
{(const void*)w18572, "crowd.js:39 fresh"},
{(const void*)w18681, "surroundlife.js:13 function"},
{(const void*)w18755, "surroundlife.js:90 function"},
{(const void*)w18865, "surroundlife.js:200 function"},
{(const void*)w18893, "surroundlife.js:211 function"},
{(const void*)w18938, "surround.js:72 function"},
{(const void*)w19147, "station.js:68 warm"},
{(const void*)w19157, "station.js:88 fadeOut"},
{(const void*)w19209, "station.js:178 whereabouts"},
{(const void*)w19286, "announcer.js:48 function"},
{(const void*)w19340, "announcer.js:95 function"},
{(const void*)w19368, "announcer.js:117 function"},
{(const void*)w19369, "announcer.js:117 function"},
{(const void*)w19417, "stage.js:117 P15"},
{(const void*)w19458, "venue.js:33 rings"},
{(const void*)w19478, "venue.js:54 list"},
{(const void*)w19535, "venue.js:139 function"},
{(const void*)w19718, "reins.js:55 space"},
{(const void*)w19776, "tour.js:40 visit"},
{(const void*)w19879, "tour.js:264 function"},
{(const void*)w19896, "tour.js:299 function"},
{(const void*)w19906, "tour.js:312 function"},
{(const void*)f19909, "tour.js:323 lies3"},
{(const void*)w20036, "pad.js:64 function"},
{(const void*)w20134, "retuned.js:35 listsOf"},
{(const void*)w20169, "story.js:74 tease"},
{(const void*)w20181, "story.js:95 log"},
{(const void*)w20550, "career.js:301 hornAt"},
{(const void*)w20561, "career.js:317 told4"},
{(const void*)w20598, "career.js:412 sellerOf"},
{(const void*)w20599, "career.js:412 function"},
{(const void*)w20663, "career.js:499 ok"},
{(const void*)w20704, "career.js:550 shift"},
{(const void*)w20764, "career.js:597 function"},
{(const void*)w20776, "career.js:615 function"},
{(const void*)w20819, "career.js:669 landSeed"},
{(const void*)w20883, "career.js:966 whoHas"},
{(const void*)w20971, "career.js:1028 function"},
{(const void*)w20985, "career.js:1041 engine"},
{(const void*)w21010, "career.js:1055 function"},
{(const void*)w21171, "shopmarta.js:1 lifting"},
{(const void*)w21188, "shopcar.js:35 function"},
{(const void*)w21494, "shopdrive.js:27 function"},
{(const void*)w21559, "shophome.js:39 mowed"},
{(const void*)w21686, "shopshed.js:52 function"},
{(const void*)w21725, "shopshed.js:94 loader"},
{(const void*)w21933, "shoplife.js:48 function"},
{(const void*)w21957, "shoplife.js:57 function"},
{(const void*)w22040, "shop.js:14 function"},
{(const void*)w22091, "shop.js:67 layout"},
{(const void*)w22115, "shop.js:92 function"},
{(const void*)w22119, "shop.js:96 function"},
{(const void*)w22138, "shop.js:114 function"},
{(const void*)w22163, "shopview.js:26 function"},
{(const void*)w22225, "shopdeal.js:59 scene2"},
{(const void*)w22305, "shopfilm.js:59 kept16"},
{(const void*)w22373, "firstplaces.js:118 live"},
{(const void*)f22495, "firstevening.js:176 rag"},
{(const void*)f22613, "lastweek.js:65 lit8"},
{(const void*)w22818, "weekcard.js:180 doomshed"},
{(const void*)f22843, "weekcard.js:193 at19"},
{(const void*)w22853, "weekcard.js:205 hold"},
{(const void*)w22915, "storyart.js:62 SHED"},
{(const void*)w22973, "storyart.js:100 function"},
{(const void*)w22985, "storyart.js:105 over"},
{(const void*)w23064, "storyart.js:142 over"},
{(const void*)w23198, "storyart.js:207 live"},
{(const void*)w23216, "storyart.js:212 live"},
{(const void*)w23271, "storyart.js:231 function"},
{(const void*)w23361, "roadpages.js:45 who"},
{(const void*)w23565, "careerview.js:141 frame"},
{(const void*)w23570, "careerview.js:145 event_"},
{(const void*)w23642, "careerview.js:211 function"},
{(const void*)w23654, "careerview.js:221 side8"},
{(const void*)w23752, "main.js:48 lasts2"},
{(const void*)w23868, "main.js:288 togLights"},
{(const void*)w24023, "main.js:429 sound"},
{(const void*)w24027, "main.js:431 function"},
{(const void*)w24033, "main.js:435 doing"},
{(const void*)w24117, "main.js:497 function"},
{(const void*)w24130, "main.js:519 function"},
{(const void*)w24185, "main.js:553 function"},
{(const void*)w24314, "main.js:647 aBoost"},
{(const void*)w24323, "main.js:686 stuckIn"},
{(const void*)w24334, "main.js:781 function"},
{(const void*)w24352, "main.js:831 coat"},
{(const void*)endOf24, nullptr}};
extern const size_t PLACED24 = sizeof PLACES24 / sizeof(Place);
